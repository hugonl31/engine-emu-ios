#include "game.hpp"
// function 8560
Value w16(const Call& c) { (void)c;   const Value seed2_7127 = c.fn->held_()[0]; const Value id_7128 = c.fn->held_()[1]; const Value top2_7123 = c.fn->held_()[2]; const Value L3_7129 = c.fn->held_()[3]; const Value out10_7131 = c.fn->held_()[4]; const Value land_7124 = c.fn->held_()[5];  Value q2_7134 = c[0]; Value i_7135 = c[1]; 
Value end_7137 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top2_7123, add(i_7135, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7129; });
if (((!equal(get(q2_7134, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7134, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7134, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7131; ({ const Value t195[] = {q2_7134}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7138 = (equal(get(q2_7134, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land_7124, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land_7124, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land_7124, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land_7124, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7134, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7139 = f17(0.0, seed2_7127, id_7128, i_7135); Value made4_7140 = (equal(get(q2_7134, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7138); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7142 = element(t198, 0.0); Value p_7143 = element(t198, 1.0);
if (less((u_7139 = Value((num(u_7139) - num(p_7143)))), Value(0.0), 0)) {
{
(void)(made4_7140 = k_7142);
break;
}
}
}
(void)({ const Value t199 = out10_7131; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7134); t201->put(NM(66), made4_7140); t201->put(NM(65), ({ Value t202 = get(q2_7134, NM(65), SITE(128)); add(t202, Value((equal(made4_7140, TX(32)) ? 0.15 : (equal(made4_7140, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7134, NM(64), SITE(130)), TX(29))) {
{ Value x_7144 = ({ Value t204 = add(get(q2_7134, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7127, id_7128, i_7135))))); }); double k_7145 = 0.0;
for (; ({ Value t205 = x_7144; less(t205, Value((num(end_7137) - 900.0)), 0); }); (k_7145 = (k_7145 + 1.0))) {
{
double len2_7146 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135))));
if (less(f17((11.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7131; ({ const Value t207[] = {made(SHAPE(1), {x_7144, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7144, Value(len2_7146))); copyInto(t208, q2_7134); t208->put(NM(7), add(x_7144, Value(len2_7146))); t208->put(NM(66), made4_7140); t208->put(NM(65), get(q2_7134, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7144 = ({ Value t209 = x_7144; add(t209, Value(((len2_7146 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135)))))); }));
}
} }
}
return undefined;
}
// function 8584
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7150 = num(c.fn->held_()[0]); const double a2_7149 = num(c.fn->held_()[1]);  Value i_7155 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_250; ({ const Value t213[] = {get(i_7155, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7155, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7155, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7155, NM(7), SITE(138)), Value((b_7150 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7155, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7155, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7149 - 320.0)), 1)); });
}
// at14 8585
Value f20(double x_7156, Value out10_7131) { 
Value q2_7157 = element(out10_7131, 0.0);
for (Walk t220(out10_7131); t220.next();) { Value o_7158 = t220.now();
if (less(get(o_7158, NM(7), SITE(141)), Value(x_7156), 2)) {
(void)(q2_7157 = o_7158);
}
}
return q2_7157;
}
// function 9806
Value w73(const Call& c) { (void)c;   const Value sh3_7495 = c.fn->held_()[0];  Value u_7497 = c[0]; 
double w_7498 = 0.016;
double y_7499 = Jmax(0.012, num(u_7497));
{ double i_7500 = 0.0;
for (; ({ double t664 = i_7500; less(Value(t664), lengthOf(sh3_7495, SITE(520)), 0); }); (i_7500 = (i_7500 + 1.0))) {
{
const Value t665 = listOf(element(sh3_7495, i_7500)); Value a2_7501 = element(t665, 0.0); Value b_7502 = element(t665, 1.0); const Value t667 = listOf(element(sh3_7495, ({ double t666 = (i_7500 + 1.0); Jmod(t666, num(lengthOf(sh3_7495, SITE(521)))); }))); Value p_7503 = element(t667, 0.0); Value q2_7504 = element(t667, 1.0);
if (({ bool t668 = less(b_7502, Value(y_7499), 2); (t668 == less(q2_7504, Value(y_7499), 2)); })) {
continue;
}
(void)(w_7498 = ({ double t671 = w_7498; Jmax(t671, std::fabs(num(add(a2_7501, Value(({ double t670 = ({ double t669 = (num(p_7503) - num(a2_7501)); (t669 * (y_7499 - num(b_7502))); }); (t670 / (num(q2_7504) - num(b_7502))); })))))); }));
}
} }
return Value(w_7498);
}
// P14 10059
Value f96(double a2_7685, double b_7686, Value x_7673, double ax2_7678, double w_7677, Box* nx_7680, double z_7676, Value y_7674, double ay2_7679, Box* ny_7681) { 
return listed({({ Value t952 = add(x_7673, Value(((ax2_7678 * a2_7685) * w_7677))); add(t952, Value(((num(nx_7680->v) * b_7686) * z_7676))); }), ({ Value t953 = add(y_7674, Value(((ay2_7679 * a2_7685) * w_7677))); add(t953, Value(((num(ny_7681->v) * b_7686) * z_7676))); })});
}
// function 11077
Value w168(const Call& c) { (void)c;     Value v_8259 = c[0]; 
return Value(double(i32(num(v_8259)) | i32(0.0)));
}
// driftOf 11378
Value f174(Value K_8292) { Globals& G = *now_; 
if (!truthy(get(K_8292, NM(119), SITE(1239)))) {
return Value(0.0);
}
Value d_8293 = ({ const Value t1895 = G.DRIFT_454; ({ const Value t1896[] = {get(K_8292, NM(119), SITE(1240))}; invoke(t1895, NM(176), SITE(1241), t1896, uint32_t(1)); }); });
if (!truthy(d_8293)) {
(void)({ const Value t1897 = G.DRIFT_454; ({ const Value t1898[] = {get(K_8292, NM(119), SITE(1242)), (d_8293 = made(SHAPE(26), {get(K_8292, NM(123), SITE(1243)), Value(0.0)}))}; invoke(t1897, NM(179), SITE(1244), t1898, uint32_t(2)); }); });
}
if (({ Value t1899 = get(K_8292, NM(123), SITE(1245)); !equal(t1899, get(d_8293, NM(122), SITE(1246))); })) {
{
(void)({ const Value t1900 = d_8293; const Value t1902 = get(t1900, NM(7), SITE(1247)); const double t1903 = (num(t1902) - ({ double t1907 = (num(({ const Value t1904 = get(get(K_8292, NM(120), SITE(1248)), NM(273), SITE(1249)); truthy(t1904) ? t1904 : Value(0.0); })) * 0.22); (t1907 * num(({ const Value t1905[] = {Value(({ Value t1906 = get(K_8292, NM(123), SITE(1250)); (num(t1906) - num(get(d_8293, NM(122), SITE(1251)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t1905, uint32_t(3)); }))); })); set(t1900, NM(7), Value(t1903), SITE(1252)); t1903; });
(void)({ Value t1909 = d_8293; ({ const Value t1908 = get(K_8292, NM(123), SITE(1253)); set(t1909, NM(122), t1908, SITE(1254)); t1908; }); });
}
}
return get(d_8293, NM(7), SITE(1255));
}
// put6 11413
Value f176(Value l_8355, Value col_8356, double al_8357, Value c2_8302, Value css12_8303) { 
if ((!truthy(lengthOf(l_8355, SITE(1294))) || (al_8357 < 0.01))) {
return undefined;
}
(void)({ const Value t1982 = c2_8302; invoke(t1982, NM(159), SITE(1295), nullptr, uint32_t(0)); });
for (Walk t1983(l_8355); t1983.next();) { const Value t1984 = listOf(t1983.now()); Value x_8358 = element(t1984, 0.0); Value y_8359 = element(t1984, 1.0); Value w_8360 = element(t1984, 2.0); Value h4_8361 = element(t1984, 3.0);
{
(void)({ const Value t1985 = c2_8302; ({ const Value t1986[] = {x_8358, y_8359}; invoke(t1985, NM(166), SITE(1296), t1986, uint32_t(2)); }); });
(void)({ const Value t1987 = c2_8302; ({ const Value t1988[] = {add(x_8358, Value((num(w_8360) * 0.3))), Value((num(y_8359) - (num(h4_8361) * 0.5)))}; invoke(t1987, NM(165), SITE(1297), t1988, uint32_t(2)); }); });
(void)({ const Value t1989 = c2_8302; ({ const Value t1990[] = {add(x_8358, Value((num(w_8360) * 0.72))), Value((num(y_8359) - (num(h4_8361) * 0.4)))}; invoke(t1989, NM(165), SITE(1298), t1990, uint32_t(2)); }); });
(void)({ const Value t1991 = c2_8302; ({ const Value t1992[] = {add(x_8358, w_8360), y_8359}; invoke(t1991, NM(165), SITE(1299), t1992, uint32_t(2)); }); });
(void)({ const Value t1993 = c2_8302; ({ const Value t1994[] = {add(x_8358, Value((num(w_8360) * 0.5))), add(y_8359, Value((num(h4_8361) * 0.5)))}; invoke(t1993, NM(165), SITE(1300), t1994, uint32_t(2)); }); });
}
}
(void)({ const Value t1996 = ({ const Value t1995[] = {col_8356, Value(al_8357)}; call(css12_8303, undefined, t1995, uint32_t(2)); }); set(c2_8302, NM(25), t1996, SITE(1301)); t1996; });
(void)({ const Value t1997 = c2_8302; invoke(t1997, NM(161), SITE(1302), nullptr, uint32_t(0)); });
return undefined;
}
// r 12744
Value f227(double n4_8807, double i_8798) { Globals& G = *now_; 
return ({ const Value t2852[] = {Value(i_8798), Value(n4_8807), Value(71.0)}; call(G.hash_224, undefined, t2852, uint32_t(3)); });
}
// function 12748
Value w228(const Call& c) { (void)c;     Value v_8808 = c[0]; 
return Value((num(v_8808) * 0.88));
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
// drawn2 19043
Value f396(Value j_9881, Value key7_9882, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
if (truthy(({ const Value t5123 = ({ const Value t5120 = G.ONE_364; ({ const Value t5121[] = {key7_9882}; invoke(t5120, NM(57), SITE(3236), t5121, uint32_t(1)); }); }); !truthy(t5123) ? t5123 : Value(Jmod((Jmod(num(add(j_9881, Value(std::floor((num(({ const Value t5122[] = {seed2_9420->v, Value(61.0), f390(key7_9882)}; call(G.hash_224, undefined, t5122, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9883 = f393(j_9881, key7_9882, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420);
return (truthy(lengthOf(l_9883, SITE(3238))) ? element(l_9883, std::floor(({ Value t5125 = ({ const Value t5124[] = {seed2_9420->v, Value(62.0), j_9881, f390(key7_9882)}; call(G.hash_224, undefined, t5124, uint32_t(4)); }); (num(t5125) * num(lengthOf(l_9883, SITE(3237)))); }))) : null);
}
// laneEnds 19481
Value f413(Value a2_9940, Value b_9941, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { 
Value out10_9942 = Value(array());
Box* c2_9943 = box(f405(a2_9940, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
{ double n3_9944 = 0.0;
for (; truthy(({ const bool t5206 = (n3_9944 < 9.0); !t5206 ? Value(t5206) : c2_9943->v; })); (n3_9944 = (n3_9944 + 1.0))) {
{
Value l_9945 = ({ const Value t5208 = c2_9943->v; Value t5207 = get(t5208, NM(503), SITE(3325)); if (!truthy(t5207)) { t5207 = ({ const Value t5209 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9943), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)); call(t5209, undefined, nullptr, uint32_t(0)); }); set(t5208, NM(503), t5207, SITE(3326)); } t5207; });
for (Walk t5210(l_9945); t5210.next();) { Value q2_9955 = t5210.now();
if ((less(get(q2_9955, NM(77), SITE(3327)), a2_9940, 3) && less(get(q2_9955, NM(77), SITE(3328)), b_9941, 2))) {
(void)({ const Value t5211 = out10_9942; ({ const Value t5212[] = {q2_9955}; invoke(t5211, NM(2), SITE(3329), t5212, uint32_t(1)); }); });
}
}
if (less(get(c2_9943->v, NM(75), SITE(3330)), b_9941, 3)) {
break;
}
(void)(c2_9943->v = f405(add(get(c2_9943->v, NM(75), SITE(3331)), Value(1.0)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
} }
return out10_9942;
}
Value w413(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f413(c[0], c[1], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// steer 22092
Value f501(Value g_10533, Value S37_10534, Value Y_10535, Value dir_10536, double b_10537, Value dt_10538, double pull2_10539, Value a2_10540, Value two7_10541, Value trailer2_10542) { Globals& G = *now_; if (missing(pull2_10539)) pull2_10539 = 0.0; if (missing(a2_10540)) a2_10540 = Value(0.0); if (missing(two7_10541)) two7_10541 = Value(false); if (missing(trailer2_10542)) trailer2_10542 = null; 
double ds_10543 = ((num(S37_10534) - num(get(g_10533, NM(601), SITE(4361)))) * num(dir_10536)); double dy_10544 = ((num(Y_10535) - num(get(g_10533, NM(241), SITE(4362)))) * num(dir_10536));
if (!((std::fabs(ds_10543) < 8.0) && (std::fabs(dy_10544) < 1.6))) {
(void)({ const Value t6510 = global(NM(50), SITE(4363)); ({ const Value t6511[] = {g_10533, made(SHAPE(80), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6510, NM(427), SITE(4364), t6511, uint32_t(2)); }); });
} else {
if (less(dt_10538, Value(0.0), 1)) {
{
if ((ds_10543 >= 0.0)) {
(void)({ const Value t6514 = ({ const Value t6512[] = {Value(({ double t6513 = ((b_10537 * std::sin(num(get(g_10533, NM(602), SITE(4365))))) + dy_10544); std::atan2(t6513, ((b_10537 * std::cos(num(get(g_10533, NM(602), SITE(4366))))) + ds_10543)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6512, uint32_t(3)); }); set(g_10533, NM(602), t6514, SITE(4367)); t6514; });
} else {
(void)({ const Value t6515 = g_10533; const Value t6517 = get(t6515, NM(602), SITE(4368)); const double t6518 = (num(t6517) * std::exp((ds_10543 / 2.0))); set(t6515, NM(602), Value(t6518), SITE(4369)); t6518; });
}
Value vy_10545 = ({ const Value t6519[] = {Value((dy_10544 / num(dt_10538))), Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t6519, uint32_t(3)); }); Value v2_10546 = ({ Value t6521 = get(g_10533, NM(605), SITE(4370)); add(t6521, Value(({ double t6520 = (num(vy_10545) - num(get(g_10533, NM(605), SITE(4371)))); (t6520 * Jmin(1.0, (num(dt_10538) * 12.0))); }))); });
(void)({ const Value t6522 = g_10533; const Value t6524 = get(t6522, NM(606), SITE(4372)); const Value t6525 = add(t6524, Value(({ double t6528 = ({ Value t6527 = ({ const Value t6526[] = {Value(((num(v2_10546) - num(get(g_10533, NM(605), SITE(4373)))) / num(dt_10538))), Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t6526, uint32_t(3)); }); (num(t6527) - num(get(g_10533, NM(606), SITE(4374)))); }); (t6528 * Jmin(1.0, (num(dt_10538) * 10.0))); }))); set(t6522, NM(606), t6525, SITE(4375)); t6525; });
(void)({ const Value t6529 = v2_10546; set(g_10533, NM(605), t6529, SITE(4376)); t6529; });
Value side7_10547 = ({ Value t6531 = get(g_10533, NM(606), SITE(4377)); add(t6531, ({ const Value t6530[] = {Value(pull2_10539), Value((-8.0)), Value(8.0)}; call(G.clamp4_220, undefined, t6530, uint32_t(3)); })); });
(void)({ const Value t6532 = g_10533; const Value t6534 = get(t6532, NM(544), SITE(4378)); const Value t6535 = add(t6534, Value(({ double t6539 = ({ Value t6538 = (truthy(two7_10541) ? Value((-num(({ const Value t6536[] = {Value(std::atan((num(side7_10547) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6536, uint32_t(3)); })))) : ({ const Value t6537[] = {Value((num(side7_10547) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_220, undefined, t6537, uint32_t(3)); })); (num(t6538) - num(get(g_10533, NM(544), SITE(4379)))); }); (t6539 * Jmin(1.0, (num(dt_10538) * (truthy(two7_10541) ? 9.0 : 7.0)))); }))); set(t6532, NM(544), t6535, SITE(4380)); t6535; });
(void)({ const Value t6540 = g_10533; const Value t6542 = get(t6540, NM(604), SITE(4381)); const Value t6543 = add(t6542, Value(({ double t6547 = ({ double t6546 = ({ Value t6545 = ({ const Value t6544[] = {Value((num(a2_10540) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_220, undefined, t6544, uint32_t(3)); }); (num(t6545) * (truthy(two7_10541) ? 0.6 : 1.0)); }); (t6546 - num(get(g_10533, NM(604), SITE(4382)))); }); (t6547 * Jmin(1.0, (num(dt_10538) * 6.0))); }))); set(t6540, NM(604), t6543, SITE(4383)); t6543; });
if (truthy(trailer2_10542)) {
{
double h4_10548 = Jmax(1.0, (b_10537 * 1.8)); double L3_10549 = (num(get(trailer2_10542, NM(58), SITE(4384))) * 0.75); double y12_10550 = ((-std::sin(num(get(g_10533, NM(602), SITE(4385))))) * h4_10548); Value y02_10551 = ({ const Value t6548 = get(g_10533, NM(607), SITE(4386)); !t6548.none() ? t6548 : Value(y12_10550); }); double dh_10552 = ((dy_10544 + y12_10550) - num(y02_10551));
(void)({ const double t6549 = y12_10550; set(g_10533, NM(607), Value(t6549), SITE(4387)); t6549; });
if ((ds_10543 >= 0.0)) {
(void)({ const Value t6552 = ({ const Value t6550[] = {Value(({ double t6551 = ((L3_10549 * std::sin(num(get(g_10533, NM(603), SITE(4388))))) + dh_10552); std::atan2(t6551, ((L3_10549 * std::cos(num(get(g_10533, NM(603), SITE(4389))))) + ds_10543)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6550, uint32_t(3)); }); set(g_10533, NM(603), t6552, SITE(4390)); t6552; });
} else {
(void)({ const Value t6553 = g_10533; const Value t6555 = get(t6553, NM(603), SITE(4391)); const double t6556 = (num(t6555) * std::exp((ds_10543 / 4.0))); set(t6553, NM(603), Value(t6556), SITE(4392)); t6556; });
}
(void)({ const double t6558 = (y12_10550 - (({ double t6557 = std::sin(num(get(g_10533, NM(603), SITE(4393)))); (t6557 * num(get(trailer2_10542, NM(58), SITE(4394)))); }) / 2.0)); set(g_10533, NM(534), Value(t6558), SITE(4395)); t6558; });
}
}
}
}
}
(void)({ const Value t6559 = S37_10534; set(g_10533, NM(601), t6559, SITE(4396)); t6559; });
(void)({ const Value t6560 = Y_10535; set(g_10533, NM(241), t6560, SITE(4397)); t6560; });
return g_10533;
}
// massif 24548
Value f511(Value K_10609, double n3_10610, Value z_10611, Value row7_10612, double i0_10613, double N8_10614, Value x02_10615, double SP_10616, Value Y_10617, Value bot_10618) { Globals& G = *now_; 
const Value t6668 = K_10609; needObject(t6668); Value c2_10619 = get(t6668, NM(128), SITE(4515)); Value css12_10620 = get(t6668, NM(233), SITE(4516)); Value mixc16_10621 = get(t6668, NM(234), SITE(4517)); Value L3_10622 = get(t6668, NM(171), SITE(4518)); Value world_10623 = get(t6668, NM(119), SITE(4519)); Value M7_10624 = get(get(world_10623, NM(78), SITE(4520)), NM(610), SITE(4521)); Value R3_10625 = get(row7_10612, NM(90), SITE(4522)); double g_10626 = ({ double t6670 = ({ Value t6669 = get(R3_10625, NM(236), SITE(4523)); (num(t6669) * num(get(K_10609, NM(181), SITE(4524)))); }); (t6670 / num(add(z_10611, get(K_10609, NM(285), SITE(4525))))); }); Value sd_10627 = get(world_10623, NM(106), SITE(4526)); Value air_10630 = ({ const Value t6671[] = {Value(({ double t6679 = (num(({ const Value t6672 = K_10609; ({ const Value t6673[] = {Value(({ double t6676 = (num(z_10611) * num(({ const Value t6674 = get(M7_10624, NM(178), SITE(4527)); truthy(t6674) ? t6674 : Value(0.5); }))); (t6676 * (1.0 - (0.55 * num(({ const Value t6675[] = {get(get(K_10609, NM(120), SITE(4528)), NM(40), SITE(4529)), Value(1100.0), Value(2100.0)}; call(G.ease_223, undefined, t6675, uint32_t(3)); }))))); }))}; invoke(t6672, NM(292), SITE(4530), t6673, uint32_t(1)); }); })) * 0.9); (t6679 + ({ double t6678 = (0.08 + (0.1 * num(get(L3_10622, NM(263), SITE(4531))))); (t6678 * num(({ const Value t6677[] = {z_10611, Value(1000.0), Value(20000.0)}; call(G.ease_223, undefined, t6677, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t6671, uint32_t(1)); });
Value snow2_10633 = get(K_10609, NM(243), SITE(4532)); double cap4_10634 = Jmin(num(snow2_10633), num(({ const Value t6680 = get(get(world_10623, NM(78), SITE(4533)), NM(614), SITE(4534)); truthy(t6680) ? t6680 : Value(9000000000.0); }))); Value rockc_10635 = (truthy(get(M7_10624, NM(339), SITE(4537))) ? ({ const Value t6681 = M7_10624; ({ const Value t6682[] = {({ const Value t6683[] = {sd_10627, Value(1300.0), Value(std::floor((num(get(K_10609, NM(77), SITE(4535))) / 30000.0)))}; call(G.hash_224, undefined, t6683, uint32_t(3)); })}; invoke(t6681, NM(339), SITE(4536), t6682, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_10636 = ({ const Value t6684[] = {({ const Value t6685[] = {get(L3_10622, NM(78), SITE(4538)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6686 = (0.22 + (0.16 * num(get(L3_10622, NM(325), SITE(4539))))); (t6686 + (0.62 * num(get(L3_10622, NM(263), SITE(4540))))); }))}; call(mixc16_10621, undefined, t6685, uint32_t(3)); }), get(L3_10622, NM(337), SITE(4541)), Value((num(air_10630) * 0.8))}; call(mixc16_10621, undefined, t6684, uint32_t(3)); }); double low9_10637 = (num(get(get(get(K_10609, NM(321), SITE(4542)), NM(262), SITE(4543)), NM(324), SITE(4544))) / 0.01745); double glow3_10638 = ({ Value t6696 = get(L3_10622, NM(615), SITE(4545)); (num(t6696) * num(({ const Value t6687[] = {Value(0.64), Value(1.0), ({ const Value t6688[] = {Value(std::fabs(({ double t6695 = std::sin((({ Value t6691 = get(get(get(K_10609, NM(321), SITE(4546)), NM(262), SITE(4547)), NM(327), SITE(4548)); (num(t6691) - num(({ const Value t6689 = world_10623; ({ const Value t6690[] = {get(K_10609, NM(77), SITE(4549))}; invoke(t6689, NM(411), SITE(4550), t6690, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6695, std::cos((({ Value t6694 = get(get(get(K_10609, NM(321), SITE(4551)), NM(262), SITE(4552)), NM(327), SITE(4553)); (num(t6694) - num(({ const Value t6692 = world_10623; ({ const Value t6693[] = {get(K_10609, NM(77), SITE(4554))}; invoke(t6692, NM(411), SITE(4555), t6693, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_223, undefined, t6688, uint32_t(3)); })}; call(G.mix3_221, undefined, t6687, uint32_t(3)); }))); }); double rimG_10639 = (num(get(L3_10622, NM(615), SITE(4556))) - glow3_10638); Value fire4_10640 = get(L3_10622, NM(616), SITE(4557)); Value line8_10641 = ({ const Value t6697[] = {Value((num(get(M7_10624, NM(261), SITE(4558))) - 900.0)), add(get(R3_10625, NM(428), SITE(4559)), Value(250.0)), ({ const Value t6698[] = {Value((-low9_10637)), Value((-4.5)), Value(4.4)}; call(G.ease_223, undefined, t6698, uint32_t(3)); })}; call(G.mix3_221, undefined, t6697, uint32_t(3)); });
(void)f515(c2_10619, Y_10617, N8_10614, bot_10618, x02_10615, SP_10616);
(void)({ const Value t6700 = ({ const Value t6699[] = {f514(rockc_10635, mixc16_10621, L3_10622, air_10630)}; call(css12_10620, undefined, t6699, uint32_t(1)); }); set(c2_10619, NM(25), t6700, SITE(4560)); t6700; });
(void)({ const Value t6701 = c2_10619; invoke(t6701, NM(161), SITE(4561), nullptr, uint32_t(0)); });

if (less(snow2_10633, Value(900.0), 1)) {
{
if (!equal(get(M7_10624, NM(617), SITE(4562)), Value(false))) {
(void)({ Value t6702 = add(get(M7_10624, NM(261), SITE(4563)), Value(420.0)); f517(t6702, 190.0, 1320.0, f514(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc16_10621, L3_10622, air_10630), MISSING, bot_10618, K_10609, c2_10619, N8_10614, i0_10613, sd_10627, n3_10610, Y_10617, SP_10616, css12_10620, g_10626, x02_10615); });
}
(void)({ Value t6704 = add(get(M7_10624, NM(261), SITE(4564)), Value(190.0)); f517(t6704, 170.0, 1350.0, f514(({ const Value t6703 = get(M7_10624, NM(618), SITE(4565)); truthy(t6703) ? t6703 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc16_10621, L3_10622, air_10630), MISSING, bot_10618, K_10609, c2_10619, N8_10614, i0_10613, sd_10627, n3_10610, Y_10617, SP_10616, css12_10620, g_10626, x02_10615); });
}
}
if (less(get(R3_10625, NM(428), SITE(4566)), Value((cap4_10634 - 200.0)), 1)) {
{
(void)({ const Value t6705 = c2_10619; invoke(t6705, NM(159), SITE(4567), nullptr, uint32_t(0)); });
(void)({ const Value t6706 = c2_10619; ({ const Value t6707[] = {f513(0.0, x02_10615, SP_10616), element(Y_10617, 0.0)}; invoke(t6706, NM(166), SITE(4568), t6707, uint32_t(2)); }); });
{ double i_10679 = 1.0;
for (; (i_10679 < N8_10614); (i_10679 = (i_10679 + 1.0))) {
(void)({ const Value t6709 = c2_10619; ({ const Value t6710[] = {f513(i_10679, x02_10615, SP_10616), element(Y_10617, i_10679)}; invoke(t6709, NM(165), SITE(4569), t6710, uint32_t(2)); }); });
} }
bool deep4_10678 = less(snow2_10633, Value(1700.0), 0);
{ double i_10680 = (N8_10614 - 1.0);
for (; (i_10680 >= 0.0); (i_10680 = (i_10680 - 1.0))) {
{
double j_10681 = (i0_10613 + i_10680); double l_10682 = f512(Value(({ double t6714 = (cap4_10634 + (170.0 * num(({ const Value t6712[] = {sd_10627, Value((1380.0 + n3_10610)), Value((j_10681 / 5.1))}; call(G.noise_225, undefined, t6712, uint32_t(3)); })))); (t6714 + ((num(({ const Value t6713[] = {sd_10627, Value((1400.0 + n3_10610)), Value(j_10681)}; call(G.hash_224, undefined, t6713, uint32_t(3)); })) - 0.55) * (deep4_10678 ? 160.0 : 420.0))); })), K_10609, g_10626);
(void)({ const Value t6715 = c2_10619; ({ const Value t6716[] = {f513(i_10680, x02_10615, SP_10616), Value(({ Value t6717 = element(Y_10617, i_10680); Jmax(num(t6717), (deep4_10678 ? l_10682 : Jmin(l_10682, num(add(element(Y_10617, i_10680), Value(30.0)))))); }))}; invoke(t6715, NM(165), SITE(4570), t6716, uint32_t(2)); }); });
}
} }
(void)({ const Value t6718 = c2_10619; invoke(t6718, NM(164), SITE(4571), nullptr, uint32_t(0)); });
(void)({ const Value t6725 = ({ const Value t6719[] = {({ const Value t6720[] = {({ const Value t6721[] = {white2_10636, ({ const Value t6722[] = {({ const Value t6723 = L3_10622; ({ const Value t6724[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6723, NM(315), SITE(4572), t6724, uint32_t(1)); }); }), get(L3_10622, NM(337), SITE(4573)), air_10630}; call(mixc16_10621, undefined, t6722, uint32_t(3)); }), Value((0.5 * num(get(L3_10622, NM(619), SITE(4574)))))}; call(mixc16_10621, undefined, t6721, uint32_t(3)); }), get(L3_10622, NM(274), SITE(4575)), Value((0.2 * num(get(L3_10622, NM(619), SITE(4576)))))}; call(mixc16_10621, undefined, t6720, uint32_t(3)); }), Value(0.96)}; call(css12_10620, undefined, t6719, uint32_t(2)); }); set(c2_10619, NM(25), t6725, SITE(4577)); t6725; });
(void)({ const Value t6726 = c2_10619; invoke(t6726, NM(161), SITE(4578), nullptr, uint32_t(0)); });
if ((glow3_10638 > 0.002)) {
{
(void)({ const Value t6727 = f516(((0.8 * glow3_10638) * (1.0 - (0.45 * num(air_10630)))), undefined, fire4_10640, line8_10641, c2_10619, css12_10620, K_10609, g_10626); set(c2_10619, NM(25), t6727, SITE(4579)); t6727; });
(void)({ const Value t6728 = c2_10619; invoke(t6728, NM(161), SITE(4580), nullptr, uint32_t(0)); });
}
}
if ((rimG_10639 > 0.01)) {
{
Value q2_10683 = ({ const Value t6729 = c2_10619; ({ const Value t6730[] = {get(get(K_10609, NM(82), SITE(4581)), NM(7), SITE(4582)), Value(0.0), get(K_10609, NM(300), SITE(4583)), Value(0.0)}; invoke(t6729, NM(265), SITE(4584), t6730, uint32_t(4)); }); }); Value col_10684 = ({ const Value t6731[] = {({ const Value t6732 = L3_10622; ({ const Value t6733[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6732, NM(315), SITE(4585), t6733, uint32_t(1)); }); }), get(L3_10622, NM(337), SITE(4586)), Value((0.25 + (0.5 * num(air_10630))))}; call(mixc16_10621, undefined, t6731, uint32_t(3)); });
{ double i_10685 = 0.0;
for (; (i_10685 <= 8.0); (i_10685 = (i_10685 + 1.0))) {
{
double d2_10686 = (({ double t6738 = ({ Value t6736 = ({ const Value t6735[] = {get(get(K_10609, NM(82), SITE(4587)), NM(7), SITE(4588)), get(K_10609, NM(300), SITE(4589)), Value((i_10685 / 8.0))}; call(G.mix3_221, undefined, t6735, uint32_t(3)); }); (num(t6736) - num(get(K_10609, NM(620), SITE(4590)))); }); (t6738 / ({ Value t6737 = get(K_10609, NM(300), SITE(4591)); (num(t6737) - num(get(get(K_10609, NM(82), SITE(4592)), NM(7), SITE(4593)))); })); }) / 0.26);
(void)({ const Value t6739 = q2_10683; ({ const Value t6740[] = {Value((i_10685 / 8.0)), ({ const Value t6741[] = {col_10684, Value((Jmin(0.62, (1.9 * rimG_10639)) * std::exp(((-d2_10686) * d2_10686))))}; call(css12_10620, undefined, t6741, uint32_t(2)); })}; invoke(t6739, NM(43), SITE(4594), t6740, uint32_t(2)); }); });
}
} }
(void)({ const Value t6742 = q2_10683; set(c2_10619, NM(25), t6742, SITE(4595)); t6742; });
(void)({ const Value t6743 = c2_10619; invoke(t6743, NM(161), SITE(4596), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_10638 > 0.002)) {
{
(void)f515(c2_10619, Y_10617, N8_10614, bot_10618, x02_10615, SP_10616);
(void)({ const Value t6744 = f516(((glow3_10638 * 0.27) * (1.0 - (0.5 * num(air_10630)))), undefined, fire4_10640, line8_10641, c2_10619, css12_10620, K_10609, g_10626); set(c2_10619, NM(25), t6744, SITE(4597)); t6744; });
(void)({ const Value t6745 = c2_10619; invoke(t6745, NM(161), SITE(4598), nullptr, uint32_t(0)); });
}
}
double d_10644 = ({ Value t6748 = get(get(get(K_10609, NM(321), SITE(4599)), NM(262), SITE(4600)), NM(327), SITE(4601)); (num(t6748) - (num(({ const Value t6746 = world_10623; ({ const Value t6747[] = {get(K_10609, NM(77), SITE(4602))}; invoke(t6746, NM(411), SITE(4603), t6747, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_10645 = ((std::sin(d_10644) >= 0.0) ? (-1.0) : 1.0); double hard_10646 = ({ double t6750 = ({ double t6749 = (0.22 + ((0.78 * num(get(L3_10622, NM(262), SITE(4604)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_10644)))))); (t6749 * (0.25 + (0.75 * num(get(L3_10622, NM(263), SITE(4605)))))); }); Jmax(t6750, (0.95 * num(get(L3_10622, NM(615), SITE(4606))))); }); Value dark5_10647 = ({ const Value t6751[] = {({ const Value t6752[] = {get(L3_10622, NM(78), SITE(4607)), get(L3_10622, NM(13), SITE(4608)), Value(0.35)}; call(mixc16_10621, undefined, t6752, uint32_t(3)); }), get(L3_10622, NM(337), SITE(4609)), air_10630}; call(mixc16_10621, undefined, t6751, uint32_t(3)); }); Value S110_10648 = Value(array()); Value G16_10649 = get(R3_10625, NM(303), SITE(4610)); double a2_10650 = (std::floor(((i0_10613 * num(get(row7_10612, NM(237), SITE(4611)))) / num(G16_10649))) - 1.0); double b_10651 = (std::ceil((((i0_10613 + N8_10614) * num(get(row7_10612, NM(237), SITE(4612)))) / num(G16_10649))) + 1.0);
(void)({ const Value t6753 = c2_10619; invoke(t6753, NM(159), SITE(4613), nullptr, uint32_t(0)); });
{ double e_10687 = a2_10650;
for (; (e_10687 <= b_10651); (e_10687 = (e_10687 + 1.0))) {
{
Value p_10688 = ({ const Value t6755 = row7_10612; ({ const Value t6756[] = {Value(e_10687)}; invoke(t6755, NM(420), SITE(4614), t6756, uint32_t(1)); }); }); double j_10689 = (Jround(({ Value t6757 = get(p_10688, NM(83), SITE(4615)); (num(t6757) / num(get(row7_10612, NM(237), SITE(4616)))); })) - i0_10613);
if (((j_10689 < 1.0) || (j_10689 > (N8_10614 - 2.0)))) {
{
if (((j_10689 < (-14.0)) || (j_10689 > (N8_10614 + 14.0)))) {
continue;
}
}
}
Value px3_10690 = f513(j_10689, x02_10615, SP_10616); double py2_10691 = ({ Value t6761 = get(K_10609, NM(612), SITE(4617)); (num(t6761) - (({ Value t6760 = ({ const Value t6758 = row7_10612; ({ const Value t6759[] = {Value((i0_10613 + j_10689))}; invoke(t6758, NM(53), SITE(4618), t6759, uint32_t(1)); }); }); (num(t6760) - num(get(K_10609, NM(613), SITE(4619)))); }) * g_10626)); }); double len2_10692 = Jmax(9.0, ({ double t6763 = ((({ Value t6762 = get(p_10688, NM(182), SITE(4620)); (num(t6762) - num(get(R3_10625, NM(188), SITE(4621)))); }) * g_10626) * 0.8); Jmin(t6763, (num(bot_10618) - py2_10691)); })); double w_10693 = (({ Value t6764 = ((side7_10645 < 0.0) ? get(p_10688, NM(183), SITE(4622)) : get(p_10688, NM(126), SITE(4623))); (num(t6764) / num(get(row7_10612, NM(237), SITE(4624)))); }) * SP_10616);
double end_10694 = 1.0;
double reach7_10695 = Jmax(2.0, Jround(((w_10693 * 0.62) / SP_10616)));
(void)({ const Value t6765 = c2_10619; ({ const Value t6766[] = {px3_10690, Value(py2_10691)}; invoke(t6765, NM(166), SITE(4625), t6766, uint32_t(2)); }); });
while (((end_10694 < reach7_10695) && ({ double t6767 = f518((end_10694 + 1.0), K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626); (t6767 >= (f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626) - 1.2)); }))) {
{
(void)({ const Value t6768 = c2_10619; ({ const Value t6769[] = {add(px3_10690, Value(((side7_10645 * end_10694) * SP_10616))), Value(f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626))}; invoke(t6768, NM(165), SITE(4626), t6769, uint32_t(2)); }); });
(end_10694 = (end_10694 + 1.0));
}
}
(void)({ const Value t6770 = c2_10619; ({ const Value t6771[] = {add(px3_10690, Value(((side7_10645 * end_10694) * SP_10616))), Value(f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626))}; invoke(t6770, NM(165), SITE(4627), t6771, uint32_t(2)); }); });
(void)({ const Value t6772 = c2_10619; ({ const Value t6773[] = {add(px3_10690, Value((((side7_10645 * end_10694) * SP_10616) * 0.86))), Value((f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626) + (len2_10692 * 0.34)))}; invoke(t6772, NM(165), SITE(4628), t6773, uint32_t(2)); }); });
double lean5_10697 = (((num(({ const Value t6774[] = {sd_10627, Value((1420.0 + n3_10610)), Value(e_10687)}; call(G.hash_224, undefined, t6774, uint32_t(3)); })) - 0.5) * w_10693) * 0.34);
{ double q2_10699 = 5.0;
for (; (q2_10699 >= 1.0); (q2_10699 = (q2_10699 - 1.0))) {
{
double u_10700 = (q2_10699 / 5.0);
(void)({ const Value t6776 = c2_10619; ({ const Value t6777[] = {add(({ Value t6778 = add(px3_10690, Value((lean5_10697 * u_10700))); add(t6778, Value((((side7_10645 * (truthy(double(i32(q2_10699) & i32(1.0))) ? 0.05 : (-0.03))) * w_10693) * (1.2 - u_10700)))); }), Value((((side7_10645 * w_10693) * 0.1) * u_10700))), Value((py2_10691 + ((len2_10692 * u_10700) * (0.93 + (0.1 * num(({ const Value t6779[] = {sd_10627, Value((1430.0 + q2_10699)), Value(e_10687)}; call(G.hash_224, undefined, t6779, uint32_t(3)); })))))))}; invoke(t6776, NM(165), SITE(4629), t6777, uint32_t(2)); }); });
}
} }
(void)({ const Value t6780 = c2_10619; invoke(t6780, NM(164), SITE(4630), nullptr, uint32_t(0)); });
(void)({ const Value t6781 = S110_10648; ({ const Value t6782[] = {px3_10690, Value(py2_10691), Value(len2_10692), Value(w_10693), Value(lean5_10697), Value(e_10687), Value(f518(2.0, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626))}; invoke(t6781, NM(2), SITE(4631), t6782, uint32_t(7)); }); });
}
} }
(void)({ const Value t6784 = ({ const Value t6783[] = {dark5_10647, Value((0.62 * hard_10646))}; call(css12_10620, undefined, t6783, uint32_t(2)); }); set(c2_10619, NM(25), t6784, SITE(4632)); t6784; });
(void)({ const Value t6785 = c2_10619; invoke(t6785, NM(161), SITE(4633), nullptr, uint32_t(0)); });
if (less(z_10611, Value(20000.0), 0)) {
{
(void)({ const Value t6786 = c2_10619; invoke(t6786, NM(159), SITE(4634), nullptr, uint32_t(0)); });
{ double i_10701 = 0.0;
for (; ({ double t6788 = i_10701; less(Value(t6788), lengthOf(S110_10648, SITE(4635)), 0); }); (void)(i_10701 = (i_10701 + 7.0))) {
{
const Value t6791 = listOf(({ const Value t6789 = S110_10648; ({ const Value t6790[] = {Value(i_10701), Value((i_10701 + 7.0))}; invoke(t6789, NM(211), SITE(4636), t6790, uint32_t(2)); }); })); Value px3_10702 = element(t6791, 0.0); Value py2_10703 = element(t6791, 1.0); Value len2_10704 = element(t6791, 2.0); Value w_10705 = element(t6791, 3.0); Value lean5_10706 = element(t6791, 4.0); Value e_10707 = element(t6791, 5.0);
{ double q2_10708 = 0.0;
for (; (q2_10708 < 5.0); (q2_10708 = (q2_10708 + 1.0))) {
{
Value r_10709 = ({ const Value t6793[] = {sd_10627, Value((1440.0 + q2_10708)), e_10707, Value(n3_10610)}; call(G.hash_224, undefined, t6793, uint32_t(4)); }); double o_10710 = ({ double t6794 = (((q2_10708 - 2.0) * num(w_10705)) * 0.17); (t6794 + (((num(r_10709) - 0.5) * num(w_10705)) * 0.08)); }); double k_10711 = Jround(((num(add(px3_10702, Value(o_10710))) - num(x02_10615)) / SP_10616));
if ((((k_10711 < 1.0) || (k_10711 > (N8_10614 - 2.0))) || !truthy(q2_10708))) {
continue;
}
double Y02_10712 = ({ double t6795 = (Jmax(num(element(Y_10617, k_10711)), num(py2_10703)) + 1.0); (t6795 + (3.0 * num(r_10709))); }); double l_10713 = (num(len2_10704) * (0.22 + (0.3 * num(r_10709)))); double s1_10714 = ((Jsign((o_10710 + 0.01)) * 0.16) * l_10713);
(void)({ const Value t6796 = c2_10619; ({ const Value t6797[] = {add(px3_10702, Value(o_10710)), Value(Y02_10712)}; invoke(t6796, NM(166), SITE(4637), t6797, uint32_t(2)); }); });
(void)({ const Value t6798 = c2_10619; ({ const Value t6799[] = {add(add(add(px3_10702, Value(o_10710)), Value(s1_10714)), Value(((l_10713 * 0.1) * side7_10645))), Value((Y02_10712 + (l_10713 * 0.55)))}; invoke(t6798, NM(165), SITE(4638), t6799, uint32_t(2)); }); });
(void)({ const Value t6800 = c2_10619; ({ const Value t6801[] = {add(add(px3_10702, Value(o_10710)), Value((s1_10714 * 1.6))), Value((Y02_10712 + l_10713))}; invoke(t6800, NM(165), SITE(4639), t6801, uint32_t(2)); }); });
(void)({ const Value t6802 = c2_10619; ({ const Value t6803[] = {add(add(add(px3_10702, Value(o_10710)), Value((s1_10714 * 1.1))), Value(((side7_10645 * l_10713) * 0.3))), Value((Y02_10712 + (l_10713 * 0.62)))}; invoke(t6802, NM(165), SITE(4640), t6803, uint32_t(2)); }); });
(void)({ const Value t6804 = c2_10619; invoke(t6804, NM(164), SITE(4641), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6806 = ({ const Value t6805[] = {dark5_10647, Value((0.42 * hard_10646))}; call(css12_10620, undefined, t6805, uint32_t(2)); }); set(c2_10619, NM(25), t6806, SITE(4642)); t6806; });
(void)({ const Value t6807 = c2_10619; invoke(t6807, NM(161), SITE(4643), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_10633, Value(2400.0), 0) && less(z_10611, Value(20000.0), 0))) {
{
(void)({ const Value t6808 = c2_10619; invoke(t6808, NM(159), SITE(4644), nullptr, uint32_t(0)); });
{ double i_10715 = 0.0;
for (; ({ double t6810 = i_10715; less(Value(t6810), lengthOf(S110_10648, SITE(4645)), 0); }); (void)(i_10715 = (i_10715 + 7.0))) {
{
const Value t6813 = listOf(({ const Value t6811 = S110_10648; ({ const Value t6812[] = {Value(i_10715), Value((i_10715 + 7.0))}; invoke(t6811, NM(211), SITE(4646), t6812, uint32_t(2)); }); })); Value px3_10716 = element(t6813, 0.0); Value py2_10717 = element(t6813, 1.0); Value len2_10718 = element(t6813, 2.0); Value w_10719 = element(t6813, 3.0); Value e_10720 = element(t6813, 5.0);
{ double q2_10721 = 0.0;
for (; (q2_10721 < 7.0); (q2_10721 = (q2_10721 + 1.0))) {
{
Value r_10722 = ({ const Value t6815[] = {sd_10627, Value((1460.0 + q2_10721)), e_10720, Value(n3_10610)}; call(G.hash_224, undefined, t6815, uint32_t(4)); }); double o_10723 = ({ double t6816 = ((((num(r_10722) - 0.42) * num(w_10719)) * 0.5) * side7_10645); (t6816 + (((q2_10721 - 3.0) * num(w_10719)) * 0.1)); }); double k_10724 = Jround(((num(add(px3_10716, Value(o_10723))) - num(x02_10615)) / SP_10616));
if (((k_10724 < 1.0) || (k_10724 > (N8_10614 - 2.0)))) {
continue;
}
Value h22_10725 = ({ const Value t6817[] = {sd_10627, Value((1470.0 + q2_10721)), e_10720, Value(n3_10610)}; call(G.hash_224, undefined, t6817, uint32_t(4)); }); double Y02_10726 = ({ double t6818 = Jmax(num(element(Y_10617, k_10724)), num(py2_10717)); (t6818 + (num(len2_10718) * (0.05 + (0.3 * num(h22_10725))))); }); double l_10727 = (num(len2_10718) * (0.16 + (0.26 * num(r_10722)))); double a3_10728 = (Jsign((o_10723 + 0.01)) * (0.25 + (0.5 * num(h22_10725)))); double b2_10729 = (0.8 + (1.5 * num(({ const Value t6819[] = {sd_10627, Value((1475.0 + q2_10721)), e_10720, Value(n3_10610)}; call(G.hash_224, undefined, t6819, uint32_t(4)); })))); Value x_10730 = add(px3_10716, Value(o_10723));
(void)({ const Value t6820 = c2_10619; ({ const Value t6821[] = {x_10730, Value(Y02_10726)}; invoke(t6820, NM(166), SITE(4647), t6821, uint32_t(2)); }); });
(void)({ const Value t6822 = c2_10619; ({ const Value t6823[] = {add(add(x_10730, Value(((a3_10728 * l_10727) * 0.45))), Value(b2_10729)), Value((Y02_10726 + (l_10727 * 0.4)))}; invoke(t6822, NM(165), SITE(4648), t6823, uint32_t(2)); }); });
(void)({ const Value t6824 = c2_10619; ({ const Value t6825[] = {add(add(x_10730, Value(((a3_10728 * l_10727) * 0.5))), Value((b2_10729 * 0.3))), Value((Y02_10726 + (l_10727 * 0.62)))}; invoke(t6824, NM(165), SITE(4649), t6825, uint32_t(2)); }); });
(void)({ const Value t6826 = c2_10619; ({ const Value t6827[] = {add(add(x_10730, Value(((a3_10728 * l_10727) * 0.95))), Value((b2_10729 * 0.6))), Value((Y02_10726 + l_10727))}; invoke(t6826, NM(165), SITE(4650), t6827, uint32_t(2)); }); });
(void)({ const Value t6828 = c2_10619; ({ const Value t6829[] = {Value((num(add(x_10730, Value(((a3_10728 * l_10727) * 0.42)))) - (b2_10729 * 0.5))), Value((Y02_10726 + (l_10727 * 0.72)))}; invoke(t6828, NM(165), SITE(4651), t6829, uint32_t(2)); }); });
(void)({ const Value t6830 = c2_10619; ({ const Value t6831[] = {Value((num(add(x_10730, Value(((a3_10728 * l_10727) * 0.2)))) - (b2_10729 * 0.4))), Value((Y02_10726 + (l_10727 * 0.35)))}; invoke(t6830, NM(165), SITE(4652), t6831, uint32_t(2)); }); });
(void)({ const Value t6832 = c2_10619; invoke(t6832, NM(164), SITE(4653), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6834 = ({ const Value t6833[] = {f514(rockc_10635, mixc16_10621, L3_10622, air_10630), Value(0.8)}; call(css12_10620, undefined, t6833, uint32_t(2)); }); set(c2_10619, NM(25), t6834, SITE(4654)); t6834; });
(void)({ const Value t6835 = c2_10619; invoke(t6835, NM(161), SITE(4655), nullptr, uint32_t(0)); });
}
}
if (less(z_10611, Value(12000.0), 0)) {
{
Value w_10731 = ({ const Value t6836 = get(M7_10624, NM(621), SITE(4656)); truthy(t6836) ? t6836 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6838 = get(M7_10624, NM(261), SITE(4657)); f517(t6838, 150.0, 1500.0, f514((less(snow2_10633, Value(1500.0), 0) ? ({ const Value t6837[] = {w_10731, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc16_10621, undefined, t6837, uint32_t(3)); }) : w_10731), mixc16_10621, L3_10622, air_10630), 0.42, bot_10618, K_10609, c2_10619, N8_10614, i0_10613, sd_10627, n3_10610, Y_10617, SP_10616, css12_10620, g_10626, x02_10615); });
}
}
(void)({ const Value t6839 = c2_10619; invoke(t6839, NM(159), SITE(4658), nullptr, uint32_t(0)); });
(void)({ const Value t6840 = c2_10619; ({ const Value t6841[] = {f513(0.0, x02_10615, SP_10616), element(Y_10617, 0.0)}; invoke(t6840, NM(166), SITE(4659), t6841, uint32_t(2)); }); });
{ double i_10732 = 1.0;
for (; (i_10732 < N8_10614); (i_10732 = (i_10732 + 1.0))) {
(void)({ const Value t6843 = c2_10619; ({ const Value t6844[] = {f513(i_10732, x02_10615, SP_10616), element(Y_10617, i_10732)}; invoke(t6843, NM(165), SITE(4660), t6844, uint32_t(2)); }); });
} }
(void)({ const Value t6847 = ({ const Value t6845[] = {({ const Value t6846[] = {get(K_10609, NM(48), SITE(4661)), get(L3_10622, NM(337), SITE(4662)), Value(Jmin(0.9, num(add(air_10630, Value(0.08)))))}; call(mixc16_10621, undefined, t6846, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_10622, NM(203), SITE(4663))))))}; call(css12_10620, undefined, t6845, uint32_t(2)); }); set(c2_10619, NM(158), t6847, SITE(4664)); t6847; });
(void)({ const double t6848 = 0.8; set(c2_10619, NM(162), Value(t6848), SITE(4665)); t6848; });
(void)({ const Value t6849 = c2_10619; invoke(t6849, NM(163), SITE(4666), nullptr, uint32_t(0)); });
if (((rimG_10639 > 0.01) && less(get(R3_10625, NM(428), SITE(4667)), Value((cap4_10634 - 200.0)), 1))) {
{
Value q2_10733 = ({ const Value t6850 = c2_10619; ({ const Value t6851[] = {get(get(K_10609, NM(82), SITE(4668)), NM(7), SITE(4669)), Value(0.0), get(K_10609, NM(300), SITE(4670)), Value(0.0)}; invoke(t6850, NM(265), SITE(4671), t6851, uint32_t(4)); }); });
{ double i_10734 = 0.0;
for (; (i_10734 <= 6.0); (i_10734 = (i_10734 + 1.0))) {
{
double d2_10735 = (({ double t6856 = ({ Value t6854 = ({ const Value t6853[] = {get(get(K_10609, NM(82), SITE(4672)), NM(7), SITE(4673)), get(K_10609, NM(300), SITE(4674)), Value((i_10734 / 6.0))}; call(G.mix3_221, undefined, t6853, uint32_t(3)); }); (num(t6854) - num(get(K_10609, NM(620), SITE(4675)))); }); (t6856 / ({ Value t6855 = get(K_10609, NM(300), SITE(4676)); (num(t6855) - num(get(get(K_10609, NM(82), SITE(4677)), NM(7), SITE(4678)))); })); }) / 0.38);
(void)({ const Value t6857 = q2_10733; ({ const Value t6858[] = {Value((i_10734 / 6.0)), ({ const Value t6859[] = {({ const Value t6860[] = {fire4_10640, get(L3_10622, NM(231), SITE(4679)), Value(0.6)}; call(mixc16_10621, undefined, t6860, uint32_t(3)); }), Value((((2.0 * rimG_10639) * (1.0 - (0.4 * num(air_10630)))) * (0.12 + (0.88 * std::exp(((-d2_10735) * d2_10735))))))}; call(css12_10620, undefined, t6859, uint32_t(2)); })}; invoke(t6857, NM(43), SITE(4680), t6858, uint32_t(2)); }); });
}
} }
(void)({ const Value t6861 = q2_10733; set(c2_10619, NM(158), t6861, SITE(4681)); t6861; });
(void)({ const double t6862 = 1.2; set(c2_10619, NM(162), Value(t6862), SITE(4682)); t6862; });
(void)({ const Value t6863 = c2_10619; invoke(t6863, NM(163), SITE(4683), nullptr, uint32_t(0)); });
}
}
{
double y02_10736 = Jmin(num(bot_10618), ({ double t6864 = f512(Value((num(get(M7_10624, NM(261), SITE(4684))) - 300.0)), K_10609, g_10626); Jmax(t6864, (num(get(K_10609, NM(612), SITE(4685))) - 14.0)); })); double y12_10737 = Jmax((y02_10736 + 10.0), num(add(get(K_10609, NM(612), SITE(4686)), Value(6.0)))); Value q2_10738 = ({ const Value t6865 = c2_10619; ({ const Value t6866[] = {Value(0.0), Value(y02_10736), Value(0.0), Value(y12_10737)}; invoke(t6865, NM(265), SITE(4687), t6866, uint32_t(4)); }); }); double a3_10739 = ({ Value t6869 = ({ const Value t6867[] = {Value(({ double t6868 = (0.1 + (0.5 * num(air_10630))); (t6868 + (0.4 * num(get(get(K_10609, NM(120), SITE(4688)), NM(365), SITE(4689))))); }))}; call(G.clamp4_220, undefined, t6867, uint32_t(1)); }); (num(t6869) * (less(z_10611, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6870 = q2_10738; ({ const Value t6871[] = {Value(0.0), ({ const Value t6872[] = {get(L3_10622, NM(337), SITE(4690)), Value(0.0)}; call(css12_10620, undefined, t6872, uint32_t(2)); })}; invoke(t6870, NM(43), SITE(4691), t6871, uint32_t(2)); }); });
(void)({ const Value t6873 = q2_10738; ({ const Value t6874[] = {Value(1.0), ({ const Value t6875[] = {get(L3_10622, NM(337), SITE(4692)), Value(a3_10739)}; call(css12_10620, undefined, t6875, uint32_t(2)); })}; invoke(t6873, NM(43), SITE(4693), t6874, uint32_t(2)); }); });
(void)f515(c2_10619, Y_10617, N8_10614, bot_10618, x02_10615, SP_10616);
(void)({ const Value t6876 = q2_10738; set(c2_10619, NM(25), t6876, SITE(4694)); t6876; });
(void)({ const Value t6877 = c2_10619; invoke(t6877, NM(161), SITE(4695), nullptr, uint32_t(0)); });
}
double day17_10652 = std::floor(num(({ Value t6878 = get(world_10623, NM(351), SITE(4696)); add(t6878, Value((num(get(get(K_10609, NM(121), SITE(4697)), NM(122), SITE(4698))) / 24.0))); }))); bool calm2_10653 = (({ Value t6880 = ({ const Value t6879[] = {sd_10627, Value(1520.0), Value(day17_10652)}; call(G.hash_224, undefined, t6879, uint32_t(3)); }); less(t6880, Value((less(snow2_10633, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_10609, NM(120), SITE(4699)), NM(186), SITE(4700)), Value(0.55), 0));
if (((calm2_10653 && less(get(get(K_10609, NM(120), SITE(4701)), NM(40), SITE(4702)), Value(1500.0), 1)) && less(z_10611, Value(20000.0), 0))) {
{
double l_10740 = f512(Value(1180.0), K_10609, g_10626); Value f3_10741 = ({ const Value t6881[] = {get(get(K_10609, NM(120), SITE(4703)), NM(40), SITE(4704)), Value(1500.0), Value(1720.0)}; call(G.ease_223, undefined, t6881, uint32_t(3)); });
if (less(Value(l_10740), bot_10618, 0)) {
{
(void)({ const Value t6882 = c2_10619; invoke(t6882, NM(159), SITE(4705), nullptr, uint32_t(0)); });
(void)({ const Value t6883 = c2_10619; ({ const Value t6884[] = {f513(0.0, x02_10615, SP_10616), bot_10618}; invoke(t6883, NM(166), SITE(4706), t6884, uint32_t(2)); }); });
{ double i_10742 = 0.0;
for (; (i_10742 < N8_10614); (i_10742 = (i_10742 + 1.0))) {
{
double j_10743 = (i0_10613 + i_10742);
(void)({ const Value t6886 = c2_10619; ({ const Value t6887[] = {f513(i_10742, x02_10615, SP_10616), Value(({ double t6890 = (l_10740 - (1.6 * num(({ const Value t6888[] = {sd_10627, Value((1530.0 + n3_10610)), Value((j_10743 / 3.7))}; call(G.noise_225, undefined, t6888, uint32_t(3)); })))); (t6890 - (2.4 * num(({ const Value t6889[] = {sd_10627, Value((1534.0 + n3_10610)), Value((j_10743 / 13.0))}; call(G.noise_225, undefined, t6889, uint32_t(3)); })))); }))}; invoke(t6886, NM(165), SITE(4707), t6887, uint32_t(2)); }); });
}
} }
(void)({ const Value t6891 = c2_10619; ({ const Value t6892[] = {f513((N8_10614 - 1.0), x02_10615, SP_10616), bot_10618}; invoke(t6891, NM(165), SITE(4708), t6892, uint32_t(2)); }); });
(void)({ const Value t6893 = c2_10619; invoke(t6893, NM(164), SITE(4709), nullptr, uint32_t(0)); });
(void)({ const Value t6897 = ({ const Value t6894[] = {({ const Value t6895[] = {get(L3_10622, NM(337), SITE(4710)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6896 = (0.18 + (0.5 * num(get(L3_10622, NM(263), SITE(4711))))); (t6896 + (0.1 * num(get(L3_10622, NM(325), SITE(4712))))); }))}; call(mixc16_10621, undefined, t6895, uint32_t(3)); }), Value((0.8 * num(f3_10741)))}; call(css12_10620, undefined, t6894, uint32_t(2)); }); set(c2_10619, NM(25), t6897, SITE(4713)); t6897; });
(void)({ const Value t6898 = c2_10619; invoke(t6898, NM(161), SITE(4714), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_10622, NM(352), SITE(4715)), Value(1.0), 0) && less(z_10611, Value(12000.0), 0))) {
{
{ double e_10744 = a2_10650;
for (; (e_10744 <= b_10651); (e_10744 = (e_10744 + 1.0))) {
if (less(({ const Value t6900[] = {sd_10627, Value((1540.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6900, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_10745 = (std::floor(({ double t6904 = ({ double t6902 = (num(({ const Value t6901[] = {sd_10627, Value((1541.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6901, uint32_t(3)); })) * num(G16_10649)); (t6902 / num(get(row7_10612, NM(237), SITE(4716)))); }); (t6904 + ({ double t6903 = (e_10744 * num(G16_10649)); (t6903 / num(get(row7_10612, NM(237), SITE(4717)))); })); })) - i0_10613);
if (((j_10745 < 1.0) || (j_10745 > (N8_10614 - 2.0)))) {
continue;
}
Value q2_10746 = ({ Value t6906 = add(element(Y_10617, j_10745), Value(4.0)); add(t6906, Value((9.0 * num(({ const Value t6905[] = {sd_10627, Value((1542.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6905, uint32_t(3)); }))))); });
if (less(q2_10746, add(get(K_10609, NM(612), SITE(4718)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6911 = ({ const Value t6907[] = {get(K_10609, NM(622), SITE(4719)), Value((0.8 * num(({ const Value t6908 = L3_10622; ({ const Value t6909[] = {({ const Value t6910[] = {sd_10627, Value((1545.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6910, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6908, NM(101), SITE(4720), t6909, uint32_t(4)); }); }))))}; call(css12_10620, undefined, t6907, uint32_t(2)); }); set(c2_10619, NM(25), t6911, SITE(4721)); t6911; });
(void)({ const Value t6912 = c2_10619; ({ const Value t6913[] = {f513(j_10745, x02_10615, SP_10616), q2_10746, Value(1.3), Value(1.3)}; invoke(t6912, NM(44), SITE(4722), t6913, uint32_t(4)); }); });
if ((less(snow2_10633, Value(1500.0), 0) && less(({ const Value t6914[] = {sd_10627, Value(1543.0), Value(e_10744), Value(n3_10610)}; call(G.hash_224, undefined, t6914, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_10747 = Jmod(num(({ double t6916 = (num(get(K_10609, NM(123), SITE(4723))) * 0.012); add(Value(t6916), ({ const Value t6915[] = {sd_10627, Value(1544.0), Value(e_10744)}; call(G.hash_224, undefined, t6915, uint32_t(3)); })); })), 1.0); double v_10748 = ((u_10747 < 0.5) ? (u_10747 * 2.0) : (2.0 - (u_10747 * 2.0)));
(void)({ const Value t6918 = ({ const Value t6917[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_10622, NM(326), SITE(4724)))))}; call(css12_10620, undefined, t6917, uint32_t(2)); }); set(c2_10619, NM(25), t6918, SITE(4725)); t6918; });
(void)({ const Value t6919 = c2_10619; ({ const Value t6920[] = {add(add(f513(j_10745, x02_10615, SP_10616), Value(12.0)), Value((16.0 * v_10748))), Value((num(add(q2_10746, Value(8.0))) - (9.0 * v_10748))), Value(1.8), Value(1.3)}; invoke(t6919, NM(44), SITE(4726), t6920, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// restFront 30929
Value f849(Value K_12620, Value i_12621) { Globals& G = *now_; 
const Value t13247 = K_12620; needObject(t13247); Value c2_12622 = get(t13247, NM(128), SITE(8523)); Value world_12623 = get(t13247, NM(119), SITE(8524)); Value css12_12624 = get(t13247, NM(233), SITE(8525)); Value mixc16_12625 = get(t13247, NM(234), SITE(8526)); Value L3_12626 = get(t13247, NM(171), SITE(8527)); Value dz_12627 = get(t13247, NM(285), SITE(8528)); Value line8_12628 = get(t13247, NM(48), SITE(8529)); Value ink_12629 = ({ const Value t13248[] = {({ const Value t13249[] = {line8_12628, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12625, undefined, t13249, uint32_t(3)); }), Value(0.9)}; call(css12_12624, undefined, t13248, uint32_t(2)); }); Value box10_12630 = f807(K_12620, i_12621, ink_12629, undefined); Value out10_12631 = Value(array()); Value look7_12632 = ({ Obj* t13250 = object(3); copyInto(t13250, ({ const Value t13251[] = {world_12623, i_12621}; call(G.lookOf3_1089, undefined, t13251, uint32_t(2)); })); t13250->put(NM(243), get(K_12620, NM(332), SITE(8530))); t13250->put(NM(889), ({ const Value t13252[] = {get(L3_12626, NM(78), SITE(8531)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13253 = (0.2 + (0.16 * num(get(L3_12626, NM(325), SITE(8532))))); (t13253 + (0.64 * num(get(L3_12626, NM(263), SITE(8533))))); }))}; call(mixc16_12625, undefined, t13252, uint32_t(3)); })); Value{t13250}; }); Value P14_12633 = ({ const Value t13254[] = {K_12620}; call(G.paintOf_1092, undefined, t13254, uint32_t(1)); }); Value r_12634 = Value(function(w850, "r", 1, {i_12621}, 2)); Value n3_12635 = get(L3_12626, NM(203), SITE(8534));
Value warm15_12638 = Value(function(w857, "warm15", 0, {css12_12624, n3_12635}, 2));
(void)({ Value t13255 = get(G.WC_1083, NM(108), SITE(8535)); double t13256 = (num(get(G.WC_1083, NM(95), SITE(8536))) - 1.0); Value t13257 = add(get(G.WC_1083, NM(96), SITE(8537)), Value(1.0)); f853(TX(660), t13255, t13256, t13257, 8.0, Value(function(w858, "", 2, {look7_12632, P14_12633, warm15_12638, i_12621}, 2)), 3.2, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
(void)({ const Value t13258 = G.TABLES_1080; ({ const Value t13259[] = {Value(function(w859, "", 2, {look7_12632, P14_12633, r_12634, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629}, 2))}; invoke(t13258, NM(21), SITE(8538), t13259, uint32_t(1)); }); });
(void)({ const Value t13260 = G.LAMPS3_1084; ({ const Value t13261[] = {Value(function(w863, "", 2, {P14_12633, css12_12624, mixc16_12625, n3_12635, c2_12622, look7_12632, K_12620, box10_12630, out10_12631}, 2))}; invoke(t13260, NM(21), SITE(8539), t13261, uint32_t(1)); }); });
(void)({ double t13262 = (G.BIN_1085 - 0.4); double t13263 = (G.BIN_1085 + 1.2); f851(24.5, t13262, Value(t13263), Value(function(w865, "", 1, {P14_12633}, 2)), box10_12630, out10_12631, c2_12622); });
(void)({ double t13264 = (G.BOARD_1086 - 1.4); double t13265 = (G.BOARD_1086 + 1.4); f853(TX(661), Value(25.4), t13264, Value(t13265), 4.0, Value(function(w866, "", 2, {look7_12632, P14_12633, r_12634}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
(void)({ double t13266 = (G.SCOPE_1087 - 0.6); double t13267 = (G.SCOPE_1087 + 0.6); f851(27.4, t13266, Value(t13267), Value(function(w867, "", 1, {P14_12633}, 2)), box10_12630, out10_12631, c2_12622); });
if (truthy(get(look7_12632, NM(890), SITE(8540)))) {
(void)f851(26.6, (-24.5), Value((-17.0)), Value(function(w868, "", 1, {K_12620, P14_12633, r_12634}, 2)), box10_12630, out10_12631, c2_12622);
}
if (truthy(get(look7_12632, NM(565), SITE(8541)))) {
(void)f851(26.6, (-25.0), Value((-16.8)), Value(function(w869, "", 1, {look7_12632, K_12620, P14_12633, r_12634}, 2)), box10_12630, out10_12631, c2_12622);
}
if (truthy(get(look7_12632, NM(891), SITE(8542)))) {
(void)f851(27.6, (-16.0), Value(6.0), Value(function(w870, "", 1, {P14_12633}, 2)), box10_12630, out10_12631, c2_12622);
}
Value kinds4_12639 = (truthy(get(look7_12632, NM(219), SITE(8550))) ? ({ const Value t13268 = get(look7_12632, NM(219), SITE(8543)); ({ const Value t13269[] = {Value(function(w871, "", 1, {K_12620}, 2))}; invoke(t13268, NM(52), SITE(8544), t13269, uint32_t(1)); }); }) : (truthy(({ Value t13275; t13275 = ({ const Value t13277 = ({ Value t13276 = get(K_12620, NM(372), SITE(8547)); element(t13276, get(K_12620, NM(373), SITE(8548))); }); if (t13277.none()) goto L13274; get(t13277, NM(892), SITE(8549)); }); L13274: t13275; })) ? ({ const Value t13272 = ({ const Value t13270 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t13271[] = {Value(function(w872, "", 2, {K_12620, r_12634, i_12621}, 2))}; invoke(t13270, NM(16), SITE(8545), t13271, uint32_t(1)); }); }); ({ const Value t13273[] = {Value(function(w873, "", 1, {K_12620}, 2))}; invoke(t13272, NM(52), SITE(8546), t13273, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12639, SITE(8551)))) {
(void)({ const Value t13278 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t13279[] = {Value(function(w874, "", 2, {r_12634, look7_12632, kinds4_12639, K_12620, i_12621, box10_12630, out10_12631, c2_12622, ink_12629}, 2))}; invoke(t13278, NM(21), SITE(8552), t13279, uint32_t(1)); }); });
}
return out10_12631;
}
// function 30933
Value w852(const Call& c) { (void)c;   const Value c2_12622 = c.fn->held_()[0]; const Value draw4_12644 = c.fn->held_()[1]; const Value B12_12645 = c.fn->held_()[2];   
(void)({ const Value t13287 = c2_12622; invoke(t13287, NM(31), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13288[] = {B12_12645}; call(draw4_12644, undefined, t13288, uint32_t(1)); });
(void)({ const Value t13289 = c2_12622; invoke(t13289, NM(38), SITE(8557), nullptr, uint32_t(0)); });
return undefined;
}
// function 30984
Value w869(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value K_12620 = c.fn->held_()[1]; const Value P14_12633 = c.fn->held_()[2]; const Value r_12634 = c.fn->held_()[3];  Value B12_12685 = c[0]; 
return ({ const Value t13377 = look7_12632; ({ const Value t13378[] = {K_12620, B12_12685, P14_12633, r_12634}; invoke(t13377, NM(565), SITE(8594), t13378, uint32_t(4)); }); });
}
// function 31529
Value w909(const Call& c) { (void)c;     Value a2_12885 = c[0]; 
return ({ const Value t14164 = TX(934); set(a2_12885, NM(57), t14164, SITE(8991)); t14164; });
}
// function 31650
Value w934(const Call& c) { (void)c;   const Value S37_12932 = c.fn->held_()[0];  Value a2_12939 = c[0]; 
return ({ const Value t14440 = a2_12939; ({ const Value t14441[] = {TX(789), ({ const Value t14442 = S37_12932; ({ const Value t14443[] = {Value(6.0), Value(11.0)}; invoke(t14442, NM(115), SITE(9179), t14443, uint32_t(2)); }); })}; invoke(t14440, NM(922), SITE(9180), t14441, uint32_t(2)); }); });
}
// function 31807
Value w965(const Call& c) { (void)c;     Value a2_12998 = c[0]; 
return ({ const Value t14761 = a2_12998; ({ const Value t14762[] = {Value(1.0)}; invoke(t14761, NM(924), SITE(9394), t14762, uint32_t(1)); }); });
}
// function 33557
Value w1206(const Call& c) { (void)c;   const Value g_13517 = c.fn->held_()[0];   
return Value(({ Value t18643 = get(g_13517, NM(111), SITE(12049)); equal(t18643, ({ 0.0; undefined; })); }));
}
// function 33678
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13541 = c[0]; 
Value c2_13542 = ({ const Value t18830 = S37_13541; ({ const Value t18831[] = {TX(1159), add(get(S37_13541, NM(7), SITE(12196)), Value(0.6)), add(get(S37_13541, NM(108), SITE(12197)), Value(0.06)), made(SHAPE(244), {TX(835), Value(2.0), listed({TX(837), TX(838), TX(839)})})}; invoke(t18830, NM(927), SITE(12198), t18831, uint32_t(4)); }); }); Value a2_13543 = ({ const Value t18832 = S37_13541; ({ const Value t18833[] = {TX(671), TX(12)}; invoke(t18832, NM(920), SITE(12199), t18833, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18834 = a2_13543; ({ const Value t18835[] = {Value((num(get(S37_13541, NM(7), SITE(12200))) - 0.8)), get(S37_13541, NM(108), SITE(12201))}; invoke(t18834, NM(918), SITE(12202), t18835, uint32_t(2)); }); })});
(void)({ const double t18836 = 1.0; set(a2_13543, NM(114), Value(t18836), SITE(12203)); t18836; });
(void)(co_await Each{({ const Value t18837 = a2_13543; ({ const Value t18838[] = {TX(180), Value(4.0)}; invoke(t18837, NM(922), SITE(12204), t18838, uint32_t(2)); }); })});
Value l_13544 = Value(array());
{ double i_13545 = 0.0;
for (; (i_13545 < 6.0); (i_13545 = (i_13545 + 1.0))) {
(void)({ const Value t18840 = l_13544; ({ const Value t18841[] = {({ const Value t18842 = S37_13541; ({ const Value t18843[] = {TX(1037), null, made(SHAPE(185), {({ Value t18844 = add(element(get(S37_13541, NM(322), SITE(12205)), 1.0), Value(1.0)); add(t18844, Value((i_13545 * 0.9))); }), Value(({ double t18845 = (num(get(S37_13541, NM(108), SITE(12206))) - 0.2); (t18845 + (i_13545 * 0.06)); })), ({ const Value t18846 = S37_13541; ({ const Value t18847[] = {Value(0.8), Value(1.15)}; invoke(t18846, NM(115), SITE(12207), t18847, uint32_t(2)); }); })})}; invoke(t18842, NM(921), SITE(12208), t18843, uint32_t(3)); }); })}; invoke(t18840, NM(2), SITE(12209), t18841, uint32_t(1)); }); });
} }
(void)({ const Value t18848 = S37_13541; ({ const Value t18849[] = {TX(580), Value((-6.0)), element(l_13544, 0.0)}; invoke(t18848, NM(902), SITE(12210), t18849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18850 = S37_13541; ({ Arr* t18851 = array(1); spread(t18851, ({ const Value t18852 = l_13544; ({ const Value t18853[] = {Value(function(w1218, "", 2, {S37_13541}, 2))}; invoke(t18852, NM(16), SITE(12211), t18853, uint32_t(1)); }); })); const Value t18851r = invoke(t18850, NM(270), SITE(12212), t18851->a, uint32_t(t18851->n)); keep(t18851); t18851r; }); })});
(void)({ const Value t18854 = l_13544; ({ const Value t18855[] = {Value(function(w1219, "", 2, {S37_13541}, 2))}; invoke(t18854, NM(21), SITE(12213), t18855, uint32_t(1)); }); });
(void)({ const Value t18856 = S37_13541; ({ const Value t18857[] = {TX(986), Value((-10.0)), a2_13543}; invoke(t18856, NM(902), SITE(12214), t18857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18858 = a2_13543; ({ const Value t18859[] = {TX(926), Value(1.5)}; invoke(t18858, NM(922), SITE(12215), t18859, uint32_t(2)); }); })});
(void)({ const Value t18860 = TX(626); set(a2_13543, NM(57), t18860, SITE(12216)); t18860; });
{ double i_13550 = 0.0;
for (; (i_13550 < 3.0); (i_13550 = (i_13550 + 1.0))) {
{
(void)(co_await Each{({ const Value t18862 = a2_13543; ({ const Value t18863[] = {Value(({ double t18864 = (num(get(S37_13541, NM(7), SITE(12217))) - 0.8); (t18864 + (i_13550 * 0.9)); })), get(S37_13541, NM(108), SITE(12218)), made(SHAPE(191), {Value(true)})}; invoke(t18862, NM(918), SITE(12219), t18863, uint32_t(3)); }); })});
(void)({ const Value t18865 = S37_13541; ({ const Value t18866[] = {TX(580), Value((-8.0)), element(l_13544, i_13550)}; invoke(t18865, NM(902), SITE(12220), t18866, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18867 = a2_13543; ({ const Value t18868[] = {TX(627), Value(1.6)}; invoke(t18867, NM(922), SITE(12221), t18868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = S37_13541; ({ const Value t18870[] = {Value(1.0)}; invoke(t18869, NM(856), SITE(12222), t18870, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18871 = l_13544; ({ const Value t18872[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18871, NM(21), SITE(12223), t18872, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18873 = S37_13541; ({ Arr* t18874 = array(1); spread(t18874, ({ const Value t18875 = l_13544; ({ const Value t18876[] = {Value(function(w1221, "", 2, {S37_13541}, 2))}; invoke(t18875, NM(16), SITE(12224), t18876, uint32_t(1)); }); })); const Value t18874r = invoke(t18873, NM(270), SITE(12225), t18874->a, uint32_t(t18874->n)); keep(t18874); t18874r; }); })});
(void)({ const Value t18877 = ({ 0.0; undefined; }); set(a2_13543, NM(57), t18877, SITE(12226)); t18877; });
(void)(co_await Each{({ const Value t18878 = a2_13543; ({ const Value t18879[] = {TX(762), Value(3.0)}; invoke(t18878, NM(922), SITE(12227), t18879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18880 = a2_13543; ({ const Value t18881[] = {TX(731), Value(2.0)}; invoke(t18880, NM(922), SITE(12228), t18881, uint32_t(2)); }); })});
(void)({ const bool t18882 = true; set(c2_13542, NM(928), Value(t18882), SITE(12229)); t18882; });
(void)(co_await Each{({ const Value t18883 = a2_13543; ({ const Value t18884[] = {Value((-1.0))}; invoke(t18883, NM(924), SITE(12230), t18884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33745
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13561 = c[0]; 
Value b_13562 = ({ const Value t18948 = S37_13561; ({ const Value t18949[] = {TX(1106), null, made(SHAPE(242), {Value((num(element(get(S37_13561, NM(322), SITE(12276)), 0.0)) - 3.0)), get(S37_13561, NM(108), SITE(12277)), Value(3.0)})}; invoke(t18948, NM(921), SITE(12278), t18949, uint32_t(3)); }); }); Value k_13563 = ({ const Value t18950 = S37_13561; ({ const Value t18951[] = {TX(944), TX(12)}; invoke(t18950, NM(920), SITE(12279), t18951, uint32_t(2)); }); });
(void)({ const Value t18952 = k_13563; const Value t18954 = get(t18952, NM(7), SITE(12280)); const double t18955 = (num(t18954) - 5.0); set(t18952, NM(7), Value(t18955), SITE(12281)); t18955; });
(void)({ const Value t18956 = TX(934); set(k_13563, NM(57), t18956, SITE(12282)); t18956; });
(void)({ const Value t18957 = S37_13561; ({ const Value t18958[] = {TX(451), Value((-12.0)), b_13562}; invoke(t18957, NM(902), SITE(12283), t18958, uint32_t(3)); }); });
(void)({ const Value t18959 = S37_13561; ({ const Value t18960[] = {({ const Value t18961 = k_13563; ({ const Value t18962[] = {Value((num(get(S37_13561, NM(7), SITE(12284))) - 3.0)), get(S37_13561, NM(108), SITE(12285)), made(SHAPE(191), {Value(true)})}; invoke(t18961, NM(918), SITE(12286), t18962, uint32_t(3)); }); })}; invoke(t18959, NM(317), SITE(12287), t18960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18963 = b_13562; ({ const Value t18964[] = {get(S37_13561, NM(7), SITE(12288)), get(S37_13561, NM(108), SITE(12289)), made(SHAPE(181), {Value(1.6)})}; invoke(t18963, NM(918), SITE(12290), t18964, uint32_t(3)); }); })});
(void)({ const double t18965 = 1.0; set(b_13562, NM(761), Value(t18965), SITE(12291)); t18965; });
Value a2_13564 = ({ const Value t18966 = S37_13561; ({ const Value t18967[] = {TX(907), TX(9)}; invoke(t18966, NM(920), SITE(12292), t18967, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18968 = a2_13564; ({ const Value t18969[] = {add(get(S37_13561, NM(7), SITE(12293)), Value(3.0)), get(S37_13561, NM(108), SITE(12294))}; invoke(t18968, NM(918), SITE(12295), t18969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18970 = a2_13564; ({ const Value t18971[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18970, NM(922), SITE(12296), t18971, uint32_t(3)); }); })});
(void)({ const double t18972 = 0.0; set(b_13562, NM(761), Value(t18972), SITE(12297)); t18972; });
Value p_13565 = ({ const Value t18973 = S37_13561; ({ const Value t18974[] = {TX(28), Value((num(get(b_13562, NM(7), SITE(12298))) - 1.2)), get(S37_13561, NM(108), SITE(12299)), Value(200.0), made(SHAPE(196), {Value(2.6)})}; invoke(t18973, NM(933), SITE(12300), t18974, uint32_t(5)); }); });
(void)({ p_13565; undefined; });
(void)({ const Value t18975 = S37_13561; ({ const Value t18976[] = {TX(958), Value((-14.0)), k_13563}; invoke(t18975, NM(902), SITE(12301), t18976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18977 = S37_13561; ({ const Value t18978[] = {({ const Value t18979 = a2_13564; ({ const Value t18980[] = {TX(923), Value(3.0)}; invoke(t18979, NM(922), SITE(12302), t18980, uint32_t(2)); }); }), ({ const Value t18981 = k_13563; ({ const Value t18982[] = {TX(792), Value(3.0)}; invoke(t18981, NM(922), SITE(12303), t18982, uint32_t(2)); }); })}; invoke(t18977, NM(270), SITE(12304), t18978, uint32_t(2)); }); })});
(void)({ const Value t18983 = S37_13561; ({ const Value t18984[] = {({ const Value t18985 = a2_13564; ({ const Value t18986[] = {Value(1.0)}; invoke(t18985, NM(924), SITE(12305), t18986, uint32_t(1)); }); })}; invoke(t18983, NM(317), SITE(12306), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18987 = S37_13561; ({ const Value t18988[] = {({ const Value t18989 = Value(function(w1229, "", 0, {b_13562, S37_13561}, 0)); call(t18989, undefined, nullptr, uint32_t(0)); }), ({ const Value t18990 = Value(function(w1230, "", 0, {S37_13561, k_13563}, 0)); call(t18990, undefined, nullptr, uint32_t(0)); })}; invoke(t18987, NM(270), SITE(12307), t18988, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33964
Value w1251(const Call& c) { (void)c;   const Value S37_13617 = c.fn->held_()[0]; const Value k_13620 = c.fn->held_()[1]; const Value T4_13619 = c.fn->held_()[2];  Value q2_13623 = c[0]; Value i_13624 = c[1]; 
return ({ const Value t19325 = S37_13617; ({ const Value t19326[] = {({ const Value t19327 = Value(function(w1252, "", 0, {k_13620, q2_13623, i_13624, S37_13617, T4_13619}, 0)); call(t19327, undefined, nullptr, uint32_t(0)); })}; invoke(t19325, NM(317), SITE(12492), t19326, uint32_t(1)); }); });
}
// function 34840
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13928 = c[0]; 
Value a2_13929 = ({ const Value t21269 = S37_13928; ({ const Value t21270[] = {({ const Value t21271 = S37_13928; ({ const Value t21272[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t21271, NM(919), SITE(13732), t21272, uint32_t(4)); }); }), ({ const Value t21273 = S37_13928; ({ const Value t21274[] = {TX(12), TX(9)}; invoke(t21273, NM(919), SITE(13733), t21274, uint32_t(2)); }); })}; invoke(t21269, NM(920), SITE(13734), t21270, uint32_t(2)); }); });
(void)({ const Value t21275 = ({ 0.0; undefined; }); set(a2_13929, NM(57), t21275, SITE(13735)); t21275; });
(void)(co_await Each{({ const Value t21276 = a2_13929; ({ const Value t21277[] = {get(S37_13928, NM(7), SITE(13736)), get(S37_13928, NM(108), SITE(13737)), G.slow2_1119}; invoke(t21276, NM(918), SITE(13738), t21277, uint32_t(3)); }); })});
Value b_13930 = ({ const Value t21278 = S37_13928; ({ const Value t21279[] = {TX(939), get(S37_13928, NM(7), SITE(13739)), add(get(S37_13928, NM(108), SITE(13740)), Value(0.1)), made(SHAPE(189), {({ const Value t21280 = S37_13928; ({ const Value t21281[] = {TX(1279), TX(350), TX(1280)}; invoke(t21280, NM(919), SITE(13741), t21281, uint32_t(3)); }); })})}; invoke(t21278, NM(927), SITE(13742), t21279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21282 = a2_13929; ({ const Value t21283[] = {TX(180), Value(1.8)}; invoke(t21282, NM(922), SITE(13743), t21283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21284 = a2_13929; ({ const Value t21285[] = {TX(629), Value(5.0)}; invoke(t21284, NM(922), SITE(13744), t21285, uint32_t(2)); }); })});
Value t0_13931 = get(S37_13928, NM(122), SITE(13745)); Value T4_13932 = ({ const Value t21286 = S37_13928; ({ const Value t21287[] = {Value(30.0), Value(60.0)}; invoke(t21286, NM(115), SITE(13746), t21287, uint32_t(2)); }); });
while (less(Value((num(get(S37_13928, NM(122), SITE(13747))) - num(t0_13931))), T4_13932, 0)) {
(void)(co_await Each{({ const Value t21288 = a2_13929; ({ const Value t21289[] = {TX(1216), Value(8.0)}; invoke(t21288, NM(922), SITE(13748), t21289, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21290 = a2_13929; ({ const Value t21291[] = {TX(629), Value(3.0)}; invoke(t21290, NM(922), SITE(13749), t21291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21292 = a2_13929; ({ const Value t21293[] = {TX(730), Value(3.3)}; invoke(t21292, NM(922), SITE(13750), t21293, uint32_t(2)); }); })});
(void)({ const bool t21294 = true; set(b_13930, NM(928), Value(t21294), SITE(13751)); t21294; });
(void)(co_await Each{({ const Value t21295 = a2_13929; ({ const Value t21296[] = {Value(0.0), G.slow2_1119}; invoke(t21295, NM(924), SITE(13752), t21296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36477
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14147 = c[0]; 
const Value t22555 = listOf(({ const Value t22554[] = {S37_14147, TX(679), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1136, undefined, t22554, uint32_t(5)); })); Value a2_14148 = element(t22555, 0.0); Value b_14149 = element(t22555, 1.0); Value c2_14150 = ({ const Value t22556 = S37_14147; ({ const Value t22557[] = {TX(672), TX(12)}; invoke(t22556, NM(920), SITE(14562), t22557, uint32_t(2)); }); }); Value g_14151 = ({ const Value t22558 = S37_14147; ({ const Value t22559[] = {TX(1324), Value((num(get(a2_14148, NM(7), SITE(14563))) - 0.85)), get(S37_14147, NM(108), SITE(14564)), made(SHAPE(247), {Value(0.5)})}; invoke(t22558, NM(927), SITE(14565), t22559, uint32_t(4)); }); });
(void)({ const Value t22563 = ({ const Value t22562 = ({ const Value t22561 = ({ const Value t22560 = TX(919); set(b_14149, NM(113), t22560, SITE(14566)); t22560; }); set(a2_14148, NM(113), t22561, SITE(14567)); t22561; }); set(b_14149, NM(458), t22562, SITE(14568)); t22562; }); set(a2_14148, NM(458), t22563, SITE(14569)); t22563; });
(void)({ const Value t22564 = c2_14150; const Value t22566 = get(t22564, NM(7), SITE(14570)); const double t22567 = (num(t22566) - 5.0); set(t22564, NM(7), Value(t22567), SITE(14571)); t22567; });
Value tie_14152 = ({ const Value t22568 = S37_14147; ({ const Value t22569[] = {({ const Value t22570 = Value(function(w1417, "", 0, {g_14151, a2_14148, b_14149}, 0)); call(t22570, undefined, nullptr, uint32_t(0)); })}; invoke(t22568, NM(317), SITE(14572), t22569, uint32_t(1)); }); });
(void)({ tie_14152; undefined; });
(void)(co_await Each{({ const Value t22571 = S37_14147; ({ const Value t22572[] = {({ const Value t22573 = a2_14148; ({ const Value t22574[] = {add(get(S37_14147, NM(7), SITE(14573)), Value(0.85)), get(S37_14147, NM(108), SITE(14574)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22573, NM(918), SITE(14575), t22574, uint32_t(3)); }); }), ({ const Value t22575 = b_14149; ({ const Value t22576[] = {Value((num(get(S37_14147, NM(7), SITE(14576))) - 0.85)), get(S37_14147, NM(108), SITE(14577)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22575, NM(918), SITE(14578), t22576, uint32_t(3)); }); })}; invoke(t22571, NM(270), SITE(14579), t22572, uint32_t(2)); }); })});
(void)({ const double t22577 = 0.02; set(g_14151, NM(635), Value(t22577), SITE(14580)); t22577; });
(void)({ const double t22579 = ({ const double t22578 = 0.0; set(b_14149, NM(458), Value(t22578), SITE(14581)); t22578; }); set(a2_14148, NM(458), Value(t22579), SITE(14582)); t22579; });
(void)(co_await Each{({ const Value t22580 = S37_14147; ({ const Value t22581[] = {({ const Value t22582 = a2_14148; ({ const Value t22583[] = {TX(1054), Value(3.0)}; invoke(t22582, NM(922), SITE(14583), t22583, uint32_t(2)); }); }), ({ const Value t22584 = b_14149; ({ const Value t22585[] = {TX(682), Value(3.0)}; invoke(t22584, NM(922), SITE(14584), t22585, uint32_t(2)); }); })}; invoke(t22580, NM(270), SITE(14585), t22581, uint32_t(2)); }); })});
(void)({ const Value t22586 = S37_14147; ({ const Value t22587[] = {({ const Value t22588 = c2_14150; ({ const Value t22589[] = {Value((num(get(S37_14147, NM(7), SITE(14586))) - 2.4)), get(S37_14147, NM(108), SITE(14587)), G.slow3_1135}; invoke(t22588, NM(918), SITE(14588), t22589, uint32_t(3)); }); })}; invoke(t22586, NM(317), SITE(14589), t22587, uint32_t(1)); }); });
(void)({ const double t22590 = 1.0; set(g_14151, NM(204), Value(t22590), SITE(14590)); t22590; });
(void)({ const Value t22591 = S37_14147; ({ const Value t22592[] = {TX(1130), Value((-20.0)), g_14151}; invoke(t22591, NM(902), SITE(14591), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = S37_14147; ({ const Value t22594[] = {({ const Value t22595 = a2_14148; ({ const Value t22596[] = {TX(790), Value(1.6)}; invoke(t22595, NM(922), SITE(14592), t22596, uint32_t(2)); }); }), ({ const Value t22597 = b_14149; ({ const Value t22598[] = {TX(790), Value(1.6)}; invoke(t22597, NM(922), SITE(14593), t22598, uint32_t(2)); }); })}; invoke(t22593, NM(270), SITE(14594), t22594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22599 = c2_14150; ({ const Value t22600[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22599, NM(922), SITE(14595), t22600, uint32_t(3)); }); })});
(void)({ const double t22601 = 0.0; set(g_14151, NM(204), Value(t22601), SITE(14596)); t22601; });
(void)({ const double t22602 = 0.5; set(g_14151, NM(635), Value(t22602), SITE(14597)); t22602; });
(void)({ const Value t22604 = ({ const Value t22603 = TX(919); set(b_14149, NM(458), t22603, SITE(14598)); t22603; }); set(a2_14148, NM(458), t22604, SITE(14599)); t22604; });
(void)(co_await Each{({ const Value t22605 = S37_14147; ({ const Value t22606[] = {({ const Value t22607 = a2_14148; ({ const Value t22608[] = {add(element(get(S37_14147, NM(322), SITE(14600)), 1.0), Value(4.0)), get(S37_14147, NM(108), SITE(14601)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22607, NM(918), SITE(14602), t22608, uint32_t(3)); }); }), ({ const Value t22609 = b_14149; ({ const Value t22610[] = {add(element(get(S37_14147, NM(322), SITE(14603)), 1.0), Value(2.3)), get(S37_14147, NM(108), SITE(14604)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22609, NM(918), SITE(14605), t22610, uint32_t(3)); }); }), ({ const Value t22611 = Value(function(w1418, "", 0, {S37_14147, c2_14150}, 0)); call(t22611, undefined, nullptr, uint32_t(0)); })}; invoke(t22605, NM(270), SITE(14606), t22606, uint32_t(3)); }); })});
(void)({ const bool t22614 = ({ const bool t22613 = ({ const bool t22612 = true; set(b_14149, NM(928), Value(t22612), SITE(14607)); t22612; }); set(a2_14148, NM(928), Value(t22613), SITE(14608)); t22613; }); set(g_14151, NM(928), Value(t22614), SITE(14609)); t22614; });
(void)(co_await Each{({ const Value t22615 = c2_14150; ({ const Value t22616[] = {Value(1.0), G.slow3_1135}; invoke(t22615, NM(924), SITE(14610), t22616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36591
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14179 = c[0]; 
const Value t22824 = listOf(({ const Value t22823[] = {S37_14179, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group4_1136, undefined, t22823, uint32_t(3)); })); Value a2_14180 = element(t22824, 0.0); Value b_14181 = element(t22824, 1.0);
(void)(co_await Each{({ const Value t22825 = S37_14179; ({ const Value t22826[] = {({ const Value t22827 = a2_14180; ({ const Value t22828[] = {Value((num(get(S37_14179, NM(7), SITE(14758))) - 2.4)), get(S37_14179, NM(108), SITE(14759))}; invoke(t22827, NM(918), SITE(14760), t22828, uint32_t(2)); }); }), ({ const Value t22829 = b_14181; ({ const Value t22830[] = {add(get(S37_14179, NM(7), SITE(14761)), Value(2.4)), get(S37_14179, NM(108), SITE(14762))}; invoke(t22829, NM(918), SITE(14763), t22830, uint32_t(2)); }); })}; invoke(t22825, NM(270), SITE(14764), t22826, uint32_t(2)); }); })});
(void)({ const double t22831 = 1.0; set(a2_14180, NM(114), Value(t22831), SITE(14765)); t22831; });
(void)({ const double t22832 = (-1.0); set(b_14181, NM(114), Value(t22832), SITE(14766)); t22832; });
Value p_14182 = ({ const Value t22833 = S37_14179; ({ const Value t22834[] = {TX(1329), add(get(a2_14180, NM(7), SITE(14767)), Value(0.3)), get(S37_14179, NM(108), SITE(14768)), made(SHAPE(247), {Value(0.9)})}; invoke(t22833, NM(927), SITE(14769), t22834, uint32_t(4)); }); });
Value from3_14183 = a2_14180; Value to_14184 = b_14181;
{ double i_14185 = 0.0;
for (; ({ double t22838 = i_14185; less(Value(t22838), ({ const Value t22836 = S37_14179; ({ const Value t22837[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22836, NM(919), SITE(14770), t22837, uint32_t(3)); }); }), 0); }); (i_14185 = (i_14185 + 1.0))) {
{
(void)({ const Value t22839 = get(from3_14183, NM(114), SITE(14771)); set(p_14182, NM(114), t22839, SITE(14772)); t22839; });
(void)(co_await Each{({ const Value t22840 = from3_14183; ({ const Value t22841[] = {TX(935), Value(0.5)}; invoke(t22840, NM(922), SITE(14773), t22841, uint32_t(2)); }); })});
Value x02_14186 = ({ Value t22842 = get(from3_14183, NM(7), SITE(14774)); add(t22842, Value((0.3 * num(get(from3_14183, NM(114), SITE(14775)))))); }); double x12_14187 = ({ Value t22843 = get(to_14184, NM(7), SITE(14776)); (num(t22843) - (0.3 * num(get(from3_14183, NM(114), SITE(14777))))); }); double T4_14188 = 5.0;
double t_14189 = 0.0;
while ((t_14189 < 1.0)) {
{
(void)(t_14189 = Jmin(1.0, ({ double t22844 = t_14189; (t22844 + (num((co_await Rest{undefined})) / T4_14188)); })));
(void)({ const Value t22846 = add(x02_14186, Value(({ double t22845 = (x12_14187 - num(x02_14186)); (t22845 * t_14189); }))); set(p_14182, NM(7), t22846, SITE(14778)); t22846; });
(void)({ const double t22849 = ({ double t22848 = (0.9 + ({ double t22847 = (2.6 * t_14189); (t22847 * (1.0 - t_14189)); })); (t22848 + (0.12 * std::sin((t_14189 * 9.0)))); }); set(p_14182, NM(635), Value(t22849), SITE(14779)); t22849; });
}
}
(void)(co_await Each{({ const Value t22850 = to_14184; ({ const Value t22851[] = {TX(1032), Value(0.6)}; invoke(t22850, NM(922), SITE(14780), t22851, uint32_t(2)); }); })});
(void)({ const Value t22852 = listed({to_14184, from3_14183}); const Value t22853 = listOf(t22852); from3_14183 = element(t22853, 0.0); to_14184 = element(t22853, 1.0); t22852; });
}
} }
(void)({ const Value t22854 = S37_14179; ({ const Value t22855[] = {TX(958), Value((-18.0)), a2_14180}; invoke(t22854, NM(902), SITE(14781), t22855, uint32_t(3)); }); });
(void)({ const bool t22856 = true; set(p_14182, NM(928), Value(t22856), SITE(14782)); t22856; });
(void)(co_await Each{({ const Value t22857 = S37_14179; ({ const Value t22858[] = {({ const Value t22859 = a2_14180; ({ const Value t22860[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22859, NM(924), SITE(14783), t22860, uint32_t(2)); }); }), ({ const Value t22861 = b_14181; ({ const Value t22862[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22861, NM(924), SITE(14784), t22862, uint32_t(2)); }); })}; invoke(t22857, NM(270), SITE(14785), t22858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41722
Value w1562(const Call& c) { (void)c;   const double x12_15066 = num(c.fn->held_()[0]); const double yc_15079 = num(c.fn->held_()[1]);  Value e_15097 = c[0]; 
return listed({listed({Value((x12_15066 - 1.5)), Value(yc_15079)}), listed({Value((x12_15066 + (num(e_15097) / 3.0))), Value((yc_15079 + 0.6))}), listed({add(Value(x12_15066), e_15097), Value((yc_15079 + (num(e_15097) / 3.0)))})});
}
// valley2 48422
Value f1742(Value K_16858, Value H6_16859, Value a2_16860, Value was_16861, Value z_16862) { Globals& G = *now_; 
if ((less(z_16862, Value(480.0), 0) || less(was_16861, Value(16000.0), 1))) {
return undefined;
}
const Value t28985 = K_16858; needObject(t28985); Value c2_16863 = get(t28985, NM(128), SITE(18948)); Value css12_16864 = get(t28985, NM(233), SITE(18949)); Value mixc16_16865 = get(t28985, NM(234), SITE(18950)); Value L3_16866 = get(t28985, NM(171), SITE(18951)); Value box10_16867 = get(t28985, NM(82), SITE(18952)); Value right_16868 = get(t28985, NM(300), SITE(18953)); Value s2_16869 = get(t28985, NM(77), SITE(18954)); Value PX_16870 = get(t28985, NM(296), SITE(18955)); Value PY_16871 = get(t28985, NM(297), SITE(18956)); Value f3_16872 = get(t28985, NM(181), SITE(18957)); Value dz_16873 = get(t28985, NM(285), SITE(18958)); Value world_16874 = get(t28985, NM(119), SITE(18959)); Value land_16875 = get(t28985, NM(78), SITE(18960)); Value here3_16876 = get(t28985, NM(120), SITE(18961)); Value bot_16877 = get(t28985, NM(294), SITE(18962)); double zz_16878 = std::sqrt((num(was_16861) * num(z_16862))); double m3_16879 = (num(f3_16872) / num(add(Value(zz_16878), dz_16873))); double G16_16880 = 2600.0; Value eye4_16881 = ({ const Value t28986 = get(K_16858, NM(613), SITE(18963)); !t28986.none() ? t28986 : get(here3_16876, NM(40), SITE(18964)); }); Value x02_16882 = ({ const Value t28987[] = {s2_16869, Value(zz_16878)}; call(PX_16870, undefined, t28987, uint32_t(2)); });

Value P14_16885 = Value(array());
double y02_16886 = 1000000000.0; double y12_16887 = (-1000000000.0);
{ double x_16902 = (num(get(box10_16867, NM(7), SITE(18965))) - 20.0);
for (; ({ double t28989 = x_16902; less(Value(t28989), add(right_16868, Value(40.0)), 2); }); (void)(x_16902 = (x_16902 + 20.0))) {
{
Value X_16903 = add(s2_16869, Value(((x_16902 - num(x02_16882)) / m3_16879))); Value y_16904 = ({ const Value t28990[] = {Value(({ double t28992 = f1744(X_16903, G16_16880, zz_16878, H6_16859, z_16862, eye4_16881, land_16875); (t28992 + ((2.2 + (zz_16878 * 0.0006)) * num(({ const Value t28991[] = {get(H6_16859, NM(106), SITE(18966)), Value(3451.0), Value((num(X_16903) / 170.0)), z_16862}; call(G.noise_225, undefined, t28991, uint32_t(4)); })))); })), Value(zz_16878)}; call(PY_16871, undefined, t28990, uint32_t(2)); });
(void)({ const Value t28993 = P14_16885; ({ const Value t28994[] = {Value(x_16902), y_16904}; invoke(t28993, NM(2), SITE(18967), t28994, uint32_t(2)); }); });
(void)(y02_16886 = Jmin(y02_16886, num(y_16904)));
(void)(y12_16887 = Jmax(y12_16887, num(y_16904)));
}
} }
if (({ double t28996 = y02_16886; less(Value(t28996), ({ const Value t28995 = bot_16877; !t28995.none() ? t28995 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16888 = ({ const Value t28997[] = {({ const Value t28998[] = {get(L3_16866, NM(274), SITE(18968)), get(L3_16866, NM(337), SITE(18969)), Value(0.3)}; call(mixc16_16865, undefined, t28998, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16866, NM(263), SITE(18970))))))}; call(mixc16_16865, undefined, t28997, uint32_t(3)); }); double soft9_16889 = Jmax(3.0, (16.0 * m3_16879)); Value g_16890 = ({ const Value t28999 = c2_16863; ({ const Value t29000[] = {Value(0.0), Value(y02_16886), Value(0.0), Value((y12_16887 + soft9_16889))}; invoke(t28999, NM(265), SITE(18971), t29000, uint32_t(4)); }); }); double k_16891 = ({ double t29004 = (0.9 * num(({ const Value t29001[] = {a2_16860, Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t29001, uint32_t(3)); }))); (t29004 * (1.0 - num(({ const Value t29002[] = {({ const Value t29003 = get(here3_16876, NM(1147), SITE(18972)); truthy(t29003) ? t29003 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t29002, uint32_t(3)); })))); });
(void)({ const Value t29005 = g_16890; ({ const Value t29006[] = {Value(0.0), ({ const Value t29007[] = {({ const Value t29008[] = {col_16888, element(({ const Value t29009 = L3_16866; ({ const Value t29010[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29009, NM(186), SITE(18973), t29010, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc16_16865, undefined, t29008, uint32_t(3)); }), Value((0.55 * k_16891))}; call(css12_16864, undefined, t29007, uint32_t(2)); })}; invoke(t29005, NM(43), SITE(18974), t29006, uint32_t(2)); }); });
(void)({ const Value t29011 = g_16890; ({ const Value t29012[] = {Value(1.0), ({ const Value t29013[] = {col_16888, Value(k_16891)}; call(css12_16864, undefined, t29013, uint32_t(2)); })}; invoke(t29011, NM(43), SITE(18975), t29012, uint32_t(2)); }); });
(void)({ const Value t29014 = g_16890; set(c2_16863, NM(25), t29014, SITE(18976)); t29014; });
(void)({ const Value t29015 = c2_16863; invoke(t29015, NM(159), SITE(18977), nullptr, uint32_t(0)); });
(void)({ const Value t29016 = c2_16863; ({ const Value t29017[] = {element(P14_16885, 0.0), element(P14_16885, 1.0)}; invoke(t29016, NM(166), SITE(18978), t29017, uint32_t(2)); }); });
{ double i_16905 = 2.0;
for (; ({ double t29019 = i_16905; less(Value(t29019), lengthOf(P14_16885, SITE(18979)), 0); }); (void)(i_16905 = (i_16905 + 2.0))) {
(void)({ const Value t29020 = c2_16863; ({ const Value t29021[] = {element(P14_16885, i_16905), element(P14_16885, (i_16905 + 1.0))}; invoke(t29020, NM(165), SITE(18980), t29021, uint32_t(2)); }); });
} }
double foot8_16892 = ({ Value t29023 = ({ const Value t29022 = bot_16877; !t29022.none() ? t29022 : Value(1000000000.0); }); Jmin(num(t29023), ((y12_16887 + (90.0 * m3_16879)) + 12.0)); });
(void)({ const Value t29024 = c2_16863; ({ const Value t29025[] = {add(right_16868, Value(40.0)), Value(foot8_16892)}; invoke(t29024, NM(165), SITE(18981), t29025, uint32_t(2)); }); });
(void)({ const Value t29026 = c2_16863; ({ const Value t29027[] = {Value((num(get(box10_16867, NM(7), SITE(18982))) - 20.0)), Value(foot8_16892)}; invoke(t29026, NM(165), SITE(18983), t29027, uint32_t(2)); }); });
(void)({ const Value t29028 = c2_16863; invoke(t29028, NM(164), SITE(18984), nullptr, uint32_t(0)); });
(void)({ const Value t29029 = c2_16863; invoke(t29029, NM(161), SITE(18985), nullptr, uint32_t(0)); });
return undefined;
}
// function 51948
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17059 = c[0]; 
return ({ const Value t29422[] = {p2_17059, Value(0.04)}; call(G.spud_1567, undefined, t29422, uint32_t(2)); });
}
// function 52386
Value w1806(const Call& c) { (void)c;   const double w_17222 = num(c.fn->held_()[0]); const Value c2_17126 = c.fn->held_()[1]; const Value PX_17130 = c.fn->held_()[2]; const Value z_17136 = c.fn->held_()[3]; const Value m3_17137 = c.fn->held_()[4]; const Value PY_17131 = c.fn->held_()[5]; const Value world_17132 = c.fn->held_()[6];  const Value t29951 = listOf(c[0]); Value x_17226 = element(t29951, 0.0); Value v_17227 = element(t29951, 1.0); Value e_17228 = c[1]; 
Value g_17229 = f1799(Value((num(x_17226) - ((w_17222 * num(e_17228)) / 4.0))), v_17227, PX_17130, z_17136, m3_17137, PY_17131, world_17132);
(void)({ const Value t29952 = c2_17126; const Value t29953 = element(t29952, (truthy(e_17228) ? TX(102) : TX(103))); ({ const Value t29954[] = {element(g_17229, 0.0), element(g_17229, 1.0)}; call(t29953, t29952, t29954, uint32_t(2)); }); });
return undefined;
}
// function 53243
Value w1909(const Call& c) { (void)c;     Value q2_17865 = c[0]; 
return Value(less(get(q2_17865, NM(505), SITE(20047)), Value(0.3), 1));
}
// grass3 53265
bool f1913(Value q2_17879) { 
return (less(get(q2_17879, NM(505), SITE(20055)), Value(0.55), 1) && less(get(q2_17879, NM(1308), SITE(20056)), Value(3.4), 1));
}
Value w1913(const Call& c) { (void)c;  return Value(f1913(c[0])); }
// yard3 56217
Value f2025(Box* near13_18709, Box* X12_18702, Box* X02_18701, Box* FARS2_18696, Value world_18569, Box* along3_18778, Box* frost_18656, Box* L3_18624, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* smear_18667, Box* line8_18662, Value box10_18568, Box* right_18602, Box* tone3_18666, Box* airy2_18664, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618, Box* ground5_18659, Value st4_18570, Box* here3_18595) { 
for (Walk t34453(near13_18709->v); t34453.next();) { Value t_19262 = t34453.now();
if ((((equal(get(t_19262, NM(56), SITE(22190)), TX(52)) && !truthy(get(t_19262, NM(94), SITE(22191)))) && ({ Value t34454 = add(get(t_19262, NM(77), SITE(22192)), Value(60.0)); less(t34454, add(X12_18702->v, Value(12.0)), 0); })) && ({ double t34455 = (num(get(t_19262, NM(75), SITE(22193))) - 80.0); (t34455 > (num(X02_18701->v) - 12.0)); }))) {
(void)f2026(t_19262, X02_18701, X12_18702, along3_18778, world_18569, frost_18656, L3_18624, FARS2_18696, c2_18567, PX_18603, PY_18604, smear_18667, line8_18662, snowy7_18655, white2_18618, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
(void)({ Value t34456 = add(FARS2_18696->v, Value(0.3)); Value t34457 = get(world_18569, NM(40), SITE(22194)); f2001(Value(60.5), t34456, t34457, get(world_18569, NM(40), SITE(22195)), near13_18709, box10_18568, right_18602, c2_18567, tone3_18666, line8_18662, L3_18624, airy2_18664, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, frost_18656, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595); });
return undefined;
}
// function 56672
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19561 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19582 = c[0]; 
return ({ const Value t35802[] = {({ const Value t35803[] = {({ Value t35806 = get(i_19561, NM(108), SITE(22994)); f2236(t35806, ({ const Value t35804 = L3_18624->v; ({ const Value t35805[] = {q2_19582}; invoke(t35804, NM(377), SITE(22995), t35805, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), get(L3_18624->v, NM(78), SITE(22996)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22997))))))}; call(G.mixc2_1626, undefined, t35803, uint32_t(3)); })}; call(G.css2_1625, undefined, t35802, uint32_t(1)); });
}
// dim12 57381
Value f2098(Value q2_19861, Box* tone3_18666, Value z_19855, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ const Value t36308 = q2_19861; !truthy(t36308) ? t36308 : ({ const Value t36303[] = {({ const Value t36304[] = {f2236(z_19855, ({ const Value t36305 = L3_18624->v; ({ const Value t36306[] = {({ const Value t36307[] = {q2_19861}; call(G.hex3_1624, undefined, t36307, uint32_t(1)); })}; invoke(t36305, NM(267), SITE(23283), t36306, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23284)), Value((0.3 * num(get(L3_18624->v, NM(203), SITE(23285)))))}; call(G.mixc2_1626, undefined, t36304, uint32_t(3)); })}; call(G.css2_1625, undefined, t36303, uint32_t(1)); }); });
}
// function 57773
Value w2121(const Call& c) { (void)c;   const double X_20013 = num(c.fn->held_()[0]);  Value g_20016 = c[0]; 
return Value(((equal(get(g_20016, NM(56), SITE(23505)), TX(48)) && (X_20013 > (num(get(g_20016, NM(77), SITE(23506))) - 3.0))) && less(Value(X_20013), add(get(g_20016, NM(75), SITE(23507)), Value(3.0)), 0)));
}
// function 57884
Value w2137(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_20087 = c[0]; Value i_20088 = c[1]; 
return ({ const Value t36858 = c2_18567->v; const Value t36859 = element(t36858, (truthy(i_20088) ? TX(102) : TX(103))); ({ const Value t36860[] = {f2216(X_20087, Value(f2135(X_20087, world_18569)), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36863 = ({ const Value t36861 = world_18569; ({ const Value t36862[] = {X_20087}; invoke(t36861, NM(40), SITE(23602), t36862, uint32_t(1)); }); }); f2217(t36863, Value(f2135(X_20087, world_18569)), yh_18600, H0_18597, f3_18588, dz_18580); }))}; call(t36859, t36858, t36860, uint32_t(2)); }); });
}
// function 55508
Value w2262(const Call& c) { (void)c;   Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20872 = c[0]; 
return Value(((equal(get(i_20872, NM(56), SITE(24710)), TX(56)) && less(get(i_20872, NM(77), SITE(24711)), X12_18702->v, 0)) && less(get(i_20872, NM(75), SITE(24712)), X02_18701->v, 1)));
}
// function 60242
Value w2361(const Call& c) { (void)c;   const Value K_21354 = c.fn->held_()[0]; const Value R3_21360 = c.fn->held_()[1]; const double d_21371 = num(c.fn->held_()[2]);  Value z_21372 = c[0]; 
return listed({({ const Value t39544 = K_21354; ({ const Value t39545[] = {({ Value t39550 = ({ const Value t39546 = R3_21360; ({ const Value t39547[] = {z_21372}; invoke(t39546, NM(83), SITE(25321), t39547, uint32_t(1)); }); }); add(t39550, Value(((d_21371 * num(({ const Value t39548 = R3_21360; ({ const Value t39549[] = {z_21372}; invoke(t39548, NM(4), SITE(25322), t39549, uint32_t(1)); }); }))) / 2.0))); }), z_21372}; invoke(t39544, NM(296), SITE(25323), t39545, uint32_t(2)); }); }), ({ const Value t39551 = K_21354; ({ const Value t39552[] = {({ const Value t39553 = get(K_21354, NM(78), SITE(25324)); ({ const Value t39554[] = {({ Value t39559 = ({ const Value t39555 = R3_21360; ({ const Value t39556[] = {z_21372}; invoke(t39555, NM(83), SITE(25325), t39556, uint32_t(1)); }); }); add(t39559, Value(((d_21371 * num(({ const Value t39557 = R3_21360; ({ const Value t39558[] = {z_21372}; invoke(t39557, NM(4), SITE(25326), t39558, uint32_t(1)); }); }))) / 2.0))); }), z_21372}; invoke(t39553, NM(53), SITE(25327), t39554, uint32_t(2)); }); }), z_21372}; invoke(t39551, NM(297), SITE(25328), t39552, uint32_t(2)); }); })});
}
// hotel 64327
Value f2491(Value K_22277, Value P14_22278, Value W8_22279, Value H6_22280, Value k_22281, double s2_22282, Value name_22283) { Globals& G = *now_; if (missing(name_22283)) name_22283 = TX(2); 
Value q2_22285 = ({ Value t41272 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t41272, double(i32((num(f2492(1.0, s2_22282)) * 7.0)) | i32(0.0))); }); Value q22_22286 = ({ const Value t41273 = q2_22285; ({ const Value t41274[] = {Value(function(w2493, "", 1, {}, 2))}; invoke(t41273, NM(16), SITE(26401), t41274, uint32_t(1)); }); }); double C5_22287 = Jmod(s2_22282, 17.0); double low9_22288 = (-30.0);
if (equal(k_22281, Value(0.0))) {
{
(void)({ const Value t41275 = P14_22278; ({ const Value t41276[] = {listed({listed({Value(0.0), Value(low9_22288)}), listed({Value(0.0), Value((num(H6_22280) * 0.94))}), listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value((num(H6_22280) * 0.94))}), listed({W8_22279, Value(low9_22288)})}), q2_22285}; invoke(t41275, NM(245), SITE(26402), t41276, uint32_t(2)); }); });
(void)({ const Value t41277 = P14_22278; ({ const Value t41278[] = {listed({listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value((num(H6_22280) * 0.94))}), listed({W8_22279, Value(low9_22288)}), listed({Value((num(W8_22279) * 0.5)), Value(low9_22288)})}), Value(0.16)}; invoke(t41277, NM(250), SITE(26403), t41278, uint32_t(2)); }); });
(void)({ const Value t41279[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.93))}; call(G.floors_1975, undefined, t41279, uint32_t(6)); });
(void)({ const Value t41280[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.9)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41280, uint32_t(7)); });
(void)({ const Value t41281[] = {K_22277, P14_22278, listed({listed({listed({Value(0.0), Value((num(H6_22280) * 0.94))}), listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value((num(H6_22280) * 0.94))})})}), Value(C5_22287)}; call(G.lightLine_1974, undefined, t41281, uint32_t(4)); });
if (truthy(name_22283)) {
(void)({ const Value t41282 = P14_22278; ({ const Value t41283[] = {name_22283, Value((num(W8_22279) * 0.5)), Value((num(H6_22280) * 0.86)), Value((num(W8_22279) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_22277, NM(171), SITE(26404)), NM(203), SITE(26405))))))}; invoke(t41282, NM(37), SITE(26406), t41283, uint32_t(7)); }); });
}
}
} else {
if (equal(k_22281, Value(1.0))) {
{
double n3_22294 = 3.0;
{ double e_22295 = 0.0;
for (; (e_22295 < n3_22294); (e_22295 = (e_22295 + 1.0))) {
{
double a2_22296 = ((num(W8_22279) * e_22295) / n3_22294); double h4_22297 = (num(H6_22280) * (0.8 + (0.1 * e_22295)));
(void)({ const Value t41285 = P14_22278; ({ const Value t41286[] = {Value(a2_22296), Value(low9_22288), Value(((num(W8_22279) / n3_22294) + 0.4)), Value((h4_22297 - low9_22288)), (truthy(double(i32(e_22295) & i32(1.0))) ? q22_22286 : q2_22285)}; invoke(t41285, NM(82), SITE(26407), t41286, uint32_t(5)); }); });
(void)({ const Value t41287[] = {K_22277, P14_22278, Value(a2_22296), Value(0.0), Value((num(W8_22279) / n3_22294)), Value(h4_22297)}; call(G.floors_1975, undefined, t41287, uint32_t(6)); });
(void)({ const Value t41288[] = {K_22277, P14_22278, Value(a2_22296), Value(0.0), Value((num(W8_22279) / n3_22294)), Value((h4_22297 - 4.0)), Value((s2_22282 + e_22295))}; call(G.rooms_1976, undefined, t41288, uint32_t(7)); });
(void)({ const Value t41289[] = {K_22277, P14_22278, listed({listed({listed({Value(a2_22296), Value(h4_22297)}), listed({Value((a2_22296 + (num(W8_22279) / n3_22294))), Value(h4_22297)})})}), Value(double(i32((s2_22282 + e_22295)) & i32(15.0)))}; call(G.lightLine_1974, undefined, t41289, uint32_t(4)); });
}
} }
(void)({ const Value t41290 = P14_22278; ({ const Value t41291[] = {Value((num(W8_22279) * 0.92)), Value(0.0), Value((num(W8_22279) * 0.08)), H6_22280, Value(0.2)}; invoke(t41290, NM(251), SITE(26408), t41291, uint32_t(5)); }); });
}
} else {
if (equal(k_22281, Value(2.0))) {
{
Value g_22298 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_22299 = listed({listed({Value(0.0), Value(low9_22288)}), listed({Value(0.0), Value((num(H6_22280) * 0.9))})});
{ double e_22300 = 0.0;
for (; (e_22300 <= 10.0); (e_22300 = (e_22300 + 1.0))) {
(void)({ const Value t41293 = l_22299; ({ const Value t41294[] = {listed({Value(((num(W8_22279) * e_22300) / 10.0)), Value((num(H6_22280) * (0.9 + (0.1 * std::sin(((M_PI * e_22300) / 10.0))))))})}; invoke(t41293, NM(2), SITE(26409), t41294, uint32_t(1)); }); });
} }
(void)({ const Value t41295 = l_22299; ({ const Value t41296[] = {listed({W8_22279, Value(low9_22288)})}; invoke(t41295, NM(2), SITE(26410), t41296, uint32_t(1)); }); });
(void)({ const Value t41297 = P14_22278; ({ const Value t41298[] = {l_22299, (less(f2492(2.0, s2_22282), Value(0.5), 0) ? g_22298 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t41297, NM(245), SITE(26411), t41298, uint32_t(2)); }); });
(void)({ const Value t41299 = P14_22278; ({ const Value t41300[] = {listed({listed({Value((num(W8_22279) * 0.7)), Value((num(H6_22280) * 0.98))}), listed({W8_22279, Value((num(H6_22280) * 0.9))}), listed({W8_22279, Value(low9_22288)}), listed({Value((num(W8_22279) * 0.7)), Value(low9_22288)})}), Value(0.2)}; invoke(t41299, NM(250), SITE(26412), t41300, uint32_t(2)); }); });
(void)({ const Value t41301[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.9))}; call(G.floors_1975, undefined, t41301, uint32_t(6)); });
(void)({ const Value t41302 = P14_22278; ({ const Value t41303[] = {({ const Value t41304 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t41305[] = {Value(function(w2494, "", 1, {W8_22279, H6_22280}, 2))}; invoke(t41304, NM(16), SITE(26413), t41305, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t41302, NM(246), SITE(26414), t41303, uint32_t(3)); }); });
(void)({ const Value t41306[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.88)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41306, uint32_t(7)); });
(void)({ const Value t41307[] = {K_22277, P14_22278, listed({({ const Value t41308 = l_22299; ({ const Value t41309[] = {Value(1.0), Value((-1.0))}; invoke(t41308, NM(211), SITE(26415), t41309, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1974, undefined, t41307, uint32_t(4)); });
}
} else {
if (equal(k_22281, Value(3.0))) {
{
(void)({ const Value t41310 = P14_22278; ({ const Value t41311[] = {Value(0.0), Value(low9_22288), W8_22279, Value(((num(H6_22280) * 0.7) - low9_22288)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t41310, NM(82), SITE(26416), t41311, uint32_t(5)); }); });
(void)({ const Value t41312[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.7))}; call(G.floors_1975, undefined, t41312, uint32_t(6)); });
(void)({ const Value t41313[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.66)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41313, uint32_t(7)); });
for (Walk t41314(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t41314.next();) { const Value t41315 = listOf(t41314.now()); Value u_22302 = element(t41315, 0.0); Value h4_22303 = element(t41315, 1.0); Value w_22304 = element(t41315, 2.0);
{
double a2_22305 = (num(W8_22279) * num(u_22302)); double w__22306 = (num(W8_22279) * num(w_22304)); Value t_22307 = ({ Value t41316 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t41316, Jmod(double(i32((s2_22282 + (num(u_22302) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t41317 = P14_22278; ({ const Value t41318[] = {Value(a2_22305), Value((num(H6_22280) * 0.6)), Value(w__22306), Value((num(H6_22280) * (num(h4_22303) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t41317, NM(82), SITE(26417), t41318, uint32_t(5)); }); });
(void)({ const Value t41319 = P14_22278; ({ const Value t41320[] = {Value((a2_22305 + (w__22306 * 0.3))), Value((num(H6_22280) * (num(h4_22303) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__22306 * 0.4)), Value((num(H6_22280) * 0.04)), Value((s2_22282 + (num(u_22302) * 30.0))), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41319, NM(254), SITE(26418), t41320, uint32_t(10)); }); });
(void)({ const Value t41321 = P14_22278; ({ const Value t41322[] = {listed({listed({Value((a2_22305 - (w__22306 * 0.1))), Value((num(H6_22280) * (num(h4_22303) - 0.14)))}), listed({Value((a2_22305 + (w__22306 / 2.0))), Value((num(H6_22280) * num(h4_22303)))}), listed({Value((a2_22305 + (w__22306 * 1.1))), Value((num(H6_22280) * (num(h4_22303) - 0.14)))})}), t_22307}; invoke(t41321, NM(245), SITE(26419), t41322, uint32_t(2)); }); });
}
}
(void)({ const Value t41323 = P14_22278; ({ const Value t41324[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_22280) * 0.7))}), listed({W8_22279, Value((num(H6_22280) * 0.7))}), listed({W8_22279, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t41323, NM(252), SITE(26420), t41324, uint32_t(3)); }); });
}
} else {
if (equal(k_22281, Value(4.0))) {
{
double n3_22308 = 6.0; double st4_22309 = (num(H6_22280) / n3_22308);
{ double e_22310 = 0.0;
for (; (e_22310 < n3_22308); (e_22310 = (e_22310 + 1.0))) {
{
double u_22311 = ((e_22310 / n3_22308) * 0.44);
(void)({ const Value t41326 = P14_22278; ({ const Value t41327[] = {Value((num(W8_22279) * u_22311)), Value(({ double t41328 = (e_22310 * st4_22309); (t41328 + (truthy(e_22310) ? 0.0 : low9_22288)); })), Value((num(W8_22279) * (1.0 - (2.0 * u_22311)))), Value(((st4_22309 + 1.0) - (truthy(e_22310) ? 0.0 : low9_22288))), listed({Value((74.0 - (e_22310 * 3.0))), Value((82.0 - (e_22310 * 3.0))), Value((92.0 - (e_22310 * 3.0)))})}; invoke(t41326, NM(82), SITE(26421), t41327, uint32_t(5)); }); });
(void)({ const Value t41329[] = {K_22277, P14_22278, listed({listed({listed({Value((num(W8_22279) * u_22311)), Value(((e_22310 + 1.0) * st4_22309))}), listed({Value((num(W8_22279) * (1.0 - u_22311))), Value(((e_22310 + 1.0) * st4_22309))})})}), Value(Jmod((s2_22282 + e_22310), 13.0))}; call(G.lightLine_1974, undefined, t41329, uint32_t(4)); });
(void)({ const Value t41330[] = {K_22277, P14_22278, Value((num(W8_22279) * u_22311)), Value((e_22310 * st4_22309)), Value((num(W8_22279) * (1.0 - (2.0 * u_22311)))), Value(st4_22309), Value((s2_22282 + e_22310))}; call(G.rooms_1976, undefined, t41330, uint32_t(7)); });
}
} }
(void)({ const Value t41331 = P14_22278; ({ const Value t41332[] = {listed({listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value(0.0)}), listed({Value((num(W8_22279) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t41331, NM(250), SITE(26422), t41332, uint32_t(2)); }); });
}
} else {
if (equal(k_22281, Value(5.0))) {
{
(void)({ const Value t41333 = P14_22278; ({ const Value t41334[] = {Value(0.0), Value(low9_22288), W8_22279, Value((num(H6_22280) - low9_22288)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t41333, NM(82), SITE(26423), t41334, uint32_t(5)); }); });
(void)({ const Value t41335[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, H6_22280}; call(G.floors_1975, undefined, t41335, uint32_t(6)); });
(void)({ const Value t41336[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) - 6.0)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41336, uint32_t(7)); });
(void)({ const Value t41337 = P14_22278; ({ const Value t41338[] = {Value((-1.0)), Value((num(H6_22280) - 5.0)), add(W8_22279, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t41337, NM(82), SITE(26424), t41338, uint32_t(5)); }); });
(void)({ const Value t41339 = P14_22278; ({ const Value t41340[] = {Value((num(W8_22279) * 0.82)), Value(0.0), Value((num(W8_22279) * 0.18)), H6_22280, Value(0.2)}; invoke(t41339, NM(251), SITE(26425), t41340, uint32_t(5)); }); });
Value c1_22312 = ({ Value t41341 = G.NEON2_1886; element(t41341, element(G.COLS2_1919, Jmod(s2_22282, 6.0))); });
{ double e_22313 = 0.0;
for (; (e_22313 < 5.0); (e_22313 = (e_22313 + 1.0))) {
(void)({ const Value t41343[] = {K_22277, P14_22278, listed({listed({listed({Value((num(W8_22279) * (0.14 + (0.18 * e_22313)))), Value(8.0)}), listed({Value((num(W8_22279) * (0.14 + (0.18 * e_22313)))), Value((num(H6_22280) - 8.0))})})}), c1_22312, Value(1.2)}; call(G.lightLine_1974, undefined, t41343, uint32_t(5)); });
} }
}
} else {
{
Value t_22314 = listed({listed({Value(0.0), Value((num(H6_22280) * 0.82))}), listed({Value((num(W8_22279) * 0.36)), H6_22280}), listed({Value((num(W8_22279) * 0.7)), Value((num(H6_22280) * 0.9))})});
for (Walk t41344(t_22314); t41344.next();) { const Value t41345 = listOf(t41344.now()); Value a2_22315 = element(t41345, 0.0); Value h4_22316 = element(t41345, 1.0);
{
double w_22317 = (num(W8_22279) * 0.32);
(void)({ const Value t41346 = P14_22278; ({ const Value t41347[] = {listed({listed({a2_22315, Value(low9_22288)}), listed({a2_22315, Value((num(h4_22316) - (w_22317 * 0.3)))}), listed({add(a2_22315, Value((w_22317 * 0.2))), h4_22316}), listed({add(a2_22315, Value((w_22317 * 0.8))), h4_22316}), listed({add(a2_22315, Value(w_22317)), Value((num(h4_22316) - (w_22317 * 0.3)))}), listed({add(a2_22315, Value(w_22317)), Value(low9_22288)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t41346, NM(245), SITE(26426), t41347, uint32_t(2)); }); });
(void)({ const Value t41348 = P14_22278; ({ const Value t41349[] = {listed({listed({add(a2_22315, Value((w_22317 * 0.6))), Value(0.0)}), listed({add(a2_22315, Value((w_22317 * 0.6))), h4_22316}), listed({add(a2_22315, Value((w_22317 * 0.8))), h4_22316}), listed({add(a2_22315, Value(w_22317)), Value((num(h4_22316) - (w_22317 * 0.3)))}), listed({add(a2_22315, Value(w_22317)), Value(0.0)})}), Value(0.18)}; invoke(t41348, NM(250), SITE(26427), t41349, uint32_t(2)); }); });
(void)({ const Value t41350[] = {K_22277, P14_22278, a2_22315, Value(0.0), Value(w_22317), Value((num(h4_22316) - (w_22317 * 0.3)))}; call(G.floors_1975, undefined, t41350, uint32_t(6)); });
(void)({ const Value t41351[] = {K_22277, P14_22278, a2_22315, Value(0.0), Value(w_22317), Value((num(h4_22316) - (w_22317 * 0.4))), add(Value(s2_22282), a2_22315)}; call(G.rooms_1976, undefined, t41351, uint32_t(7)); });
(void)({ const Value t41352[] = {K_22277, P14_22278, listed({listed({listed({add(a2_22315, Value((w_22317 * 0.2))), h4_22316}), listed({add(a2_22315, Value((w_22317 * 0.8))), h4_22316})})}), Value(Jmod(double(i32(num(add(Value(s2_22282), a2_22315))) | i32(0.0)), 11.0))}; call(G.lightLine_1974, undefined, t41352, uint32_t(4)); });
}
}
for (Walk t41353(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t41353.next();) { const Value t41354 = listOf(t41353.now()); Value a2_22318 = element(t41354, 0.0); Value w_22319 = element(t41354, 1.0);
(void)({ const Value t41355 = P14_22278; ({ const Value t41356[] = {Value((num(W8_22279) * num(a2_22318))), Value((num(H6_22280) * 0.5)), Value((num(W8_22279) * num(w_22319))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t41355, NM(82), SITE(26428), t41356, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_22289 = ({ const Value t41357 = element(made(SHAPE(425), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_22281); truthy(t41357) ? t41357 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__22290 = (less(f2492(8.0, s2_22282), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__22290)) {
(void)f2495(K_22277, P14_22278, glow__22290, k_22281, W8_22279, H6_22280, tops2_22289);
} else {
(void)({ const Value t41358[] = {K_22277, P14_22278, Value(function(w2497, "", 2, {Value(C5_22287), k_22281, W8_22279, H6_22280, tops2_22289}, 2))}; call(G.alive_1679, undefined, t41358, uint32_t(3)); });
}
if (less(H6_22280, Value(60.0), 1)) {
{
(void)({ const Value t41359 = P14_22278; ({ const Value t41360[] = {Value((num(W8_22279) * 0.3)), add(H6_22280, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t41359, NM(257), SITE(26429), t41360, uint32_t(6)); }); });
(void)({ const Value t41361 = P14_22278; ({ const Value t41362[] = {Value((num(W8_22279) * 0.7)), add(H6_22280, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t41361, NM(257), SITE(26430), t41362, uint32_t(6)); }); });
}
}
return undefined;
}
// podium 64453
Value f2510(Value K_22381, Value P14_22382, Value W8_22383, Value H6_22384, double s2_22385) { Globals& G = *now_; 
double k_22386 = Jmod(s2_22385, 5.0); Value wall4_22387 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_22386);
(void)({ const Value t41461 = P14_22382; ({ const Value t41462[] = {Value(0.0), Value((-8.0)), W8_22383, add(H6_22384, Value(8.0)), wall4_22387}; invoke(t41461, NM(82), SITE(26515), t41462, uint32_t(5)); }); });
if ((k_22386 == 0.0)) {
{
{ double a3_22390 = 2.0;
for (; ({ double t41464 = a3_22390; (t41464 < (num(W8_22383) - 1.0)); }); (void)(a3_22390 = (a3_22390 + 4.6))) {
{
(void)({ const Value t41465 = P14_22382; ({ const Value t41466[] = {Value(a3_22390), Value(0.0), Value(1.3), Value((num(H6_22384) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t41465, NM(82), SITE(26516), t41466, uint32_t(6)); }); });
(void)({ const Value t41467 = P14_22382; ({ const Value t41468[] = {Value((a3_22390 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_22384) - 2.6)), Value(0.2)}; invoke(t41467, NM(251), SITE(26517), t41468, uint32_t(5)); }); });
}
} }
(void)({ const Value t41469 = P14_22382; ({ const Value t41470[] = {Value((-1.0)), Value((num(H6_22384) - 2.6)), add(W8_22383, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41469, NM(82), SITE(26518), t41470, uint32_t(5)); }); });
(void)({ const Value t41471 = P14_22382; ({ const Value t41472[] = {listed({listed({Value((num(W8_22383) * 0.3)), H6_22384}), listed({Value((num(W8_22383) * 0.5)), add(H6_22384, Value(4.6))}), listed({Value((num(W8_22383) * 0.7)), H6_22384})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41471, NM(245), SITE(26519), t41472, uint32_t(2)); }); });
(void)({ const Value t41473 = P14_22382; ({ const Value t41474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_22384}), listed({W8_22383, H6_22384}), listed({W8_22383, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t41473, NM(252), SITE(26520), t41474, uint32_t(3)); }); });
}
} else {
if (((k_22386 == 1.0) || (k_22386 == 3.0))) {
(void)({ const Value t41475[] = {K_22381, P14_22382, Value(function(w2511, "", 2, {W8_22383, H6_22384, Value(s2_22385)}, 2))}; call(G.alive_1679, undefined, t41475, uint32_t(3)); });
} else {
{
(void)({ const Value t41476 = P14_22382; ({ const Value t41477[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_22383) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_22384) * 0.5)), Value(s2_22385), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41476, NM(254), SITE(26521), t41477, uint32_t(10)); }); });
(void)({ const Value t41478 = P14_22382; ({ const Value t41479[] = {Value((-0.6)), Value((num(H6_22384) - 1.4)), add(W8_22383, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t41478, NM(82), SITE(26522), t41479, uint32_t(5)); }); });
(void)({ const Value t41480[] = {K_22381, P14_22382, listed({listed({listed({Value(0.0), H6_22384}), listed({W8_22383, H6_22384})}), listed({listed({Value(0.0), Value((num(H6_22384) - 1.6))}), listed({W8_22383, Value((num(H6_22384) - 1.6))})})}), ({ Value t41481 = G.NEON2_1886; element(t41481, element(G.COLS2_1919, Jmod(s2_22385, 6.0))); })}; call(G.lightLine_1974, undefined, t41480, uint32_t(4)); });
}
}
}
double a2_22388 = (num(W8_22383) * 0.68); double w_22389 = (num(W8_22383) * 0.3);
(void)({ const Value t41482 = P14_22382; ({ const Value t41483[] = {Value(a2_22388), Value(4.6), Value(w_22389), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t41482, NM(82), SITE(26523), t41483, uint32_t(5)); }); });
for (Walk t41484(listed({Value(0.06), Value(0.94)})); t41484.next();) { Value u_22407 = t41484.now();
(void)({ const Value t41485 = P14_22382; ({ const Value t41486[] = {Value(((a2_22388 + (w_22389 * num(u_22407))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t41485, NM(82), SITE(26524), t41486, uint32_t(6)); }); });
}
if (less(get(get(K_22381, NM(171), SITE(26525)), NM(203), SITE(26526)), Value(0.02), 1)) {
(void)({ const Value t41487[] = {K_22381, P14_22382, Value(function(w2512, "", 2, {Value(a2_22388), Value(w_22389)}, 2))}; call(G.alive_1679, undefined, t41487, uint32_t(3)); });
}
return undefined;
}
// door4 71606
Value f2628(double a2_23148, Value P14_23125, Value mat5_23127, Value col_23131) { 
return ({ const Value t43336 = P14_23125; ({ const Value t43337[] = {Value(a2_23148), Value(0.0), Value(1.0), Value(2.1), ({ const Value t43338[] = {(f2625(col_23131) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_23127, undefined, t43338, uint32_t(1)); })}; invoke(t43336, NM(82), SITE(27622), t43337, uint32_t(5)); }); });
}
// bank7 71685
Value f2640(Value X_23225, Value sd_23213, Value world_23211) { Globals& G = *now_; 
double bend3_23226 = (34.0 * num(({ const Value t43499[] = {sd_23213, Value(615.0), Value((num(X_23225) / 1500.0))}; call(G.noise_225, undefined, t43499, uint32_t(3)); }))); Value on13_23227 = ({ const Value t43500[] = {({ const Value t43501 = world_23211; ({ const Value t43502[] = {X_23225, Value(function(w2641, "", 1, {}, 2))}; invoke(t43501, NM(302), SITE(27737), t43502, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_223, undefined, t43500, uint32_t(3)); }); double a2_23228 = (84.0 + (bend3_23226 * 0.4));
return listed({Value(a2_23228), ({ const Value t43503[] = {Value(a2_23228), Value((330.0 + (bend3_23226 * 2.4))), on13_23227}; call(G.mix3_221, undefined, t43503, uint32_t(3)); })});
}
// function 71832
Value w2652(const Call& c) { (void)c;     Value R3_23352 = c[0]; 
return ({ const Value t43784 = get(R3_23352, NM(420), SITE(27911)); truthy(t43784) ? t43784 : Value(0.0); });
}
// function 71837
Value w2654(const Call& c) { (void)c;   const Value c2_23324 = c.fn->held_()[0]; const Value x_23343 = c.fn->held_()[1]; const double m3_23344 = num(c.fn->held_()[2]); const Value PY_23336 = c.fn->held_()[3]; const Value base10_23345 = c.fn->held_()[4]; const double z_23339 = num(c.fn->held_()[5]);  const Value t43787 = listOf(c[0]); Value a2_23354 = element(t43787, 0.0); Value h4_23355 = element(t43787, 1.0); Value i_23356 = c[1]; 
return ({ const Value t43788 = c2_23324; const Value t43789 = element(t43788, (truthy(i_23356) ? TX(102) : TX(103))); ({ const Value t43790[] = {add(x_23343, Value(((num(a2_23354) * 1000.0) * m3_23344))), ({ const Value t43791[] = {add(base10_23345, Value(((num(h4_23355) - 1000.0) * 1.12))), Value(z_23339)}; call(PY_23336, undefined, t43791, uint32_t(2)); })}; call(t43789, t43788, t43790, uint32_t(2)); }); });
}
// paddies 73111
Value f2701(Value K_23709, Value n3_23710, Value z_23711, Value i0_23712, Value N8_23713, Value x02_23714, Value dx_23715, Value SP_23716, Value Y_23717) { Globals& G = *now_; 
const Value t44387 = K_23709; needObject(t44387); Value c2_23718 = get(t44387, NM(128), SITE(28321)); Value L3_23719 = get(t44387, NM(171), SITE(28322)); Value css12_23720 = get(t44387, NM(233), SITE(28323)); Value mixc16_23721 = get(t44387, NM(234), SITE(28324)); Value world_23722 = get(t44387, NM(119), SITE(28325)); Value land_23723 = get(t44387, NM(78), SITE(28326)); Value PX_23724 = get(t44387, NM(296), SITE(28327)); Value PY_23725 = get(t44387, NM(297), SITE(28328)); Value tone3_23726 = get(t44387, NM(284), SITE(28329)); Value W8_23727 = element(G.PLOT_2268, z_23711); Value z2_23728 = ({ Value t44388 = G.ROWS4_2232; element(t44388, add(n3_23710, Value(1.0))); }); Value sd_23729 = get(world_23722, NM(106), SITE(28330)); Value d0_23730 = ({ const Value t44389[] = {K_23709}; call(G.dayOf_2236, undefined, t44389, uint32_t(1)); }); double dx2_23731 = ({ double t44390 = (num(get(K_23709, NM(1468), SITE(28331))) * num(z2_23728)); (t44390 / num(get(K_23709, NM(181), SITE(28332)))); }); Value bunds_23734 = Value(array()); Value row7_23735 = Value(object()); double m3_23736 = ({ Value t44391 = get(K_23709, NM(181), SITE(28333)); (num(t44391) / num(add(z2_23728, get(K_23709, NM(285), SITE(28334))))); });
{ Box* i_23742 = box(Value((std::floor(((num(i0_23712) * num(dx_23715)) / num(W8_23727))) - 1.0))); double b_23743 = (std::ceil(((num(add(i0_23712, N8_23713)) * num(dx_23715)) / num(W8_23727))) + 1.0);
for (bool t44392 = false;; t44392 = true) { if (t44392) { i_23742 = box(i_23742->v); (i_23742->v = Value((num(i_23742->v) + 1.0)));
 } if (!less(i_23742->v, Value(b_23743), 2)) break;
{
double X_23745 = (num(({ Value t44393 = i_23742->v; add(t44393, Value((0.22 * num(f2704(9.0, sd_23729, i_23742, n3_23710))))); })) * num(W8_23727)); double xb_23746 = (num(({ Value t44395 = add(i_23742->v, Value(1.0)); add(t44395, Value((0.22 * num(({ const Value t44394[] = {sd_23729, Value(1409.0), add(i_23742->v, Value(1.0)), n3_23710}; call(G.hash_224, undefined, t44394, uint32_t(4)); }))))); })) * num(W8_23727));
if (((less(({ const Value t44396 = world_23722; ({ const Value t44397[] = {Value(((X_23745 + xb_23746) / 2.0)), Value(function(w2705, "", 1, {}, 2))}; invoke(t44396, NM(302), SITE(28335), t44397, uint32_t(2)); }); }), Value(0.75), 0) || less(f2704(0.0, sd_23729, i_23742, n3_23710), Value(0.93), 1)) || less(({ const Value t44398 = land_23723; ({ const Value t44399[] = {Value(X_23745), z_23711}; invoke(t44398, NM(306), SITE(28336), t44399, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_23747 = ({ const Value t44400[] = {Value(X_23745), z_23711}; call(PX_23724, undefined, t44400, uint32_t(2)); }); Value r12_23748 = ({ const Value t44401[] = {Value(xb_23746), z_23711}; call(PX_23724, undefined, t44401, uint32_t(2)); }); Value l2_23749 = ({ const Value t44402[] = {Value(X_23745), z2_23728}; call(PX_23724, undefined, t44402, uint32_t(2)); }); Value r22_23750 = ({ const Value t44403[] = {Value(xb_23746), z2_23728}; call(PX_23724, undefined, t44403, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_23748), num(r22_23750))), get(get(K_23709, NM(82), SITE(28337)), NM(7), SITE(28338)), 0) || less(Value(Jmin(num(l1_23747), num(l2_23749))), get(K_23709, NM(300), SITE(28339)), 1))) {
continue;
}
Value ya_23751 = f2702(X_23745, dx_23715, i0_23712, N8_23713, Y_23717); Value yb_23752 = f2702(xb_23746, dx_23715, i0_23712, N8_23713, Y_23717); Value yc_23753 = f2703(X_23745, PY_23725, land_23723, n3_23710, K_23709, dx2_23731, z2_23728); Value yd_23754 = f2703(xb_23746, PY_23725, land_23723, n3_23710, K_23709, dx2_23731, z2_23728);
if ((less(yc_23753, add(ya_23751, Value(0.8)), 0) && less(yd_23754, add(yb_23752, Value(0.8)), 0))) {
continue;
}
const Value t44404 = listOf(f2700(add(d0_23730, Value(((num(f2704(1.0, sd_23729, i_23742, n3_23710)) - 0.5) * 34.0))), undefined)); Value k_23755 = element(t44404, 0.0); Value u_23756 = element(t44404, 1.0);
bool wet7_23759 = ((equal(k_23755, TX(57)) || equal(k_23755, TX(36))) || ((equal(k_23755, TX(1984)) && less(get(get(K_23709, NM(120), SITE(28340)), NM(488), SITE(28341)), Value(0.4), 1)) && less(f2704(2.0, sd_23729, i_23742, n3_23710), Value(0.6), 0)));
(void)f2707(0.0, 1.0, 0.0, 1.0, c2_23718, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754);
if (wet7_23759) {
{
(void)({ const Value t44406 = ({ const Value t44405[] = {K_23709}; call(G.sheen_2267, undefined, t44405, uint32_t(1)); }); set(c2_23718, NM(25), t44406, SITE(28342)); t44406; });
(void)({ const Value t44407[] = {Value(function(w2708, "", 0, {c2_23718}, 2))}; call(G.plain_438, undefined, t44407, uint32_t(1)); });
if (equal(k_23755, TX(36))) {
{
(void)({ const Value t44412 = ({ const Value t44408[] = {({ const Value t44409[] = {z_23711, ({ const Value t44410 = L3_23719; ({ const Value t44411[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t44410, NM(267), SITE(28343), t44411, uint32_t(1)); }); })}; call(tone3_23726, undefined, t44409, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_23756))))}; call(css12_23720, undefined, t44408, uint32_t(2)); }); set(c2_23718, NM(25), t44412, SITE(28344)); t44412; });
(void)({ const Value t44413[] = {Value(function(w2709, "", 0, {c2_23718}, 2))}; call(G.plain_438, undefined, t44413, uint32_t(1)); });
}
}
}
} else {
{
Value q2_23768 = (equal(k_23755, TX(43)) ? ({ const Value t44414[] = {({ const Value t44415[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_23756}; call(mixc16_23721, undefined, t44415, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2704(3.0, sd_23729, i_23742, n3_23710)) * 0.5))}; call(mixc16_23721, undefined, t44414, uint32_t(3)); }) : (equal(k_23755, TX(1983)) ? ({ const Value t44416[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t44417[] = {add(u_23756, Value((0.3 * (num(f2704(3.0, sd_23729, i_23742, n3_23710)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t44417, uint32_t(3)); })}; call(mixc16_23721, undefined, t44416, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t44424 = ({ const Value t44418[] = {({ const Value t44419[] = {z_23711, ({ const Value t44420 = L3_23719; ({ const Value t44421[] = {({ const Value t44422 = K_23709; ({ const Value t44423[] = {q2_23768}; invoke(t44422, NM(350), SITE(28345), t44423, uint32_t(1)); }); })}; invoke(t44420, NM(267), SITE(28346), t44421, uint32_t(1)); }); })}; call(tone3_23726, undefined, t44419, uint32_t(2)); })}; call(css12_23720, undefined, t44418, uint32_t(1)); }); set(c2_23718, NM(25), t44424, SITE(28347)); t44424; });
(void)({ const Value t44425[] = {Value(function(w2710, "", 0, {c2_23718}, 2))}; call(G.plain_438, undefined, t44425, uint32_t(1)); });
}
}
if ((less(z_23711, Value(260.0), 2) && less(get(L3_23719, NM(263), SITE(28348)), Value(0.05), 1))) {
{
Value e1_23769 = ({ const Value t44426[] = {Value(Jround(({ double t44427 = (num(r22_23750) - num(l2_23749)); (t44427 / (equal(k_23755, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_220, undefined, t44426, uint32_t(3)); }); Value col_23770 = (equal(k_23755, TX(36)) ? ({ const Value t44428 = L3_23719; ({ const Value t44429[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t44428, NM(267), SITE(28349), t44429, uint32_t(1)); }); }) : (equal(k_23755, TX(57)) ? ({ const Value t44430 = L3_23719; ({ const Value t44431[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t44430, NM(267), SITE(28350), t44431, uint32_t(1)); }); }) : (equal(k_23755, TX(1984)) ? ({ const Value t44432 = L3_23719; ({ const Value t44433[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t44432, NM(267), SITE(28351), t44433, uint32_t(1)); }); }) : (equal(k_23755, TX(1983)) ? ({ const Value t44434 = L3_23719; ({ const Value t44435[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t44434, NM(267), SITE(28352), t44435, uint32_t(1)); }); }) : ({ const Value t44436 = L3_23719; ({ const Value t44437[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t44436, NM(267), SITE(28353), t44437, uint32_t(1)); }); }))))); Value key7_23771 = k_23755;
Value G16_23772 = ({ const Value t44439 = row7_23735; const Value t44440 = key7_23771; Value t44438 = element(t44439, t44440); if (!truthy(t44438)) { t44438 = made(SHAPE(442), {col_23770, Value(array())}); put(t44439, t44440, t44438); } t44438; });
{ double e_23773 = 1.0;
for (; less(Value(e_23773), e1_23769, 0); (e_23773 = (e_23773 + 1.0))) {
if ((!equal(k_23755, TX(57)) || (Jmod(e_23773, 4.0) == 0.0))) {
(void)({ const Value t44442 = get(G16_23772, NM(183), SITE(28354)); ({ const Value t44443[] = {listed({f2706((e_23773 / num(e1_23769)), 0.04, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(({ double t44444 = (e_23773 / num(e1_23769)); (t44444 + (0.012 * (num(f2704(4.0, sd_23729, i_23742, n3_23710)) - 0.5))); }), 0.97, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)})}; invoke(t44442, NM(2), SITE(28355), t44443, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t44445 = bunds_23734; ({ const Value t44446[] = {listed({f2706(0.0, 0.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(0.0, 1.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)}), listed({f2706(0.0, 1.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(1.0, 1.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)})}; invoke(t44445, NM(2), SITE(28356), t44446, uint32_t(2)); }); });
if ((less(f2704(5.0, sd_23729, i_23742, n3_23710), Value(0.5), 0) && less(z_23711, Value(400.0), 0))) {
(void)({ const Value t44447 = bunds_23734; ({ const Value t44448[] = {listed({f2706(0.0, 0.5, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(1.0, (0.46 + (0.1 * num(f2704(6.0, sd_23729, i_23742, n3_23710)))), l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)})}; invoke(t44447, NM(2), SITE(28357), t44448, uint32_t(1)); }); });
}
}
} }
for (Keys t44449(row7_23735); t44449.next();) { Value k_23774 = t44449.now();
{
Value q2_23775 = element(row7_23735, k_23774);
(void)({ const Value t44450 = c2_23718; invoke(t44450, NM(159), SITE(28358), nullptr, uint32_t(0)); });
for (Walk t44451(get(q2_23775, NM(183), SITE(28359))); t44451.next();) { const Value t44452 = listOf(t44451.now()); Value a2_23776 = element(t44452, 0.0); Value b_23777 = element(t44452, 1.0);
{
(void)({ const Value t44453 = c2_23718; ({ const Value t44454[] = {element(a2_23776, 0.0), element(a2_23776, 1.0)}; invoke(t44453, NM(166), SITE(28360), t44454, uint32_t(2)); }); });
(void)({ const Value t44455 = c2_23718; ({ const Value t44456[] = {element(b_23777, 0.0), element(b_23777, 1.0)}; invoke(t44455, NM(165), SITE(28361), t44456, uint32_t(2)); }); });
}
}
if (equal(k_23774, TX(36))) {
(void)({ const Value t44457 = c2_23718; ({ const Value t44458[] = {listed({Value(1.4), Value(2.6)})}; invoke(t44457, NM(1124), SITE(28362), t44458, uint32_t(1)); }); });
}
(void)({ const Value t44460 = ({ const Value t44459[] = {get(q2_23775, NM(173), SITE(28363)), Value((equal(k_23774, TX(36)) ? 0.8 : 0.3))}; call(css12_23720, undefined, t44459, uint32_t(2)); }); set(c2_23718, NM(158), t44460, SITE(28364)); t44460; });
(void)({ const double t44461 = (equal(k_23774, TX(36)) ? 1.1 : 0.7); set(c2_23718, NM(162), Value(t44461), SITE(28365)); t44461; });
(void)({ const Value t44462 = c2_23718; invoke(t44462, NM(163), SITE(28366), nullptr, uint32_t(0)); });
(void)({ const Value t44463 = c2_23718; ({ const Value t44464[] = {Value(array())}; invoke(t44463, NM(1124), SITE(28367), t44464, uint32_t(1)); }); });
}
}
(void)({ const Value t44465 = c2_23718; invoke(t44465, NM(159), SITE(28368), nullptr, uint32_t(0)); });
for (Walk t44466(bunds_23734); t44466.next();) { const Value t44467 = listOf(t44466.now()); Value a2_23778 = element(t44467, 0.0); Value b_23779 = element(t44467, 1.0);
{
(void)({ const Value t44468 = c2_23718; ({ const Value t44469[] = {element(a2_23778, 0.0), element(a2_23778, 1.0)}; invoke(t44468, NM(166), SITE(28369), t44469, uint32_t(2)); }); });
(void)({ const Value t44470 = c2_23718; ({ const Value t44471[] = {element(b_23779, 0.0), element(b_23779, 1.0)}; invoke(t44470, NM(165), SITE(28370), t44471, uint32_t(2)); }); });
}
}
Value w_23737 = ({ const Value t44472[] = {Value((0.34 * m3_23736)), Value(0.8), Value(2.6)}; call(G.clamp4_220, undefined, t44472, uint32_t(3)); });
(void)({ const Value t44478 = ({ const Value t44473[] = {({ const Value t44474[] = {({ const Value t44475[] = {z_23711, ({ const Value t44476 = L3_23719; ({ const Value t44477[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t44476, NM(267), SITE(28371), t44477, uint32_t(1)); }); })}; call(tone3_23726, undefined, t44475, uint32_t(2)); }), get(L3_23719, NM(78), SITE(28372)), Value(0.25)}; call(mixc16_23721, undefined, t44474, uint32_t(3)); }), Value(0.95)}; call(css12_23720, undefined, t44473, uint32_t(2)); }); set(c2_23718, NM(158), t44478, SITE(28373)); t44478; });
(void)({ const Value t44479 = w_23737; set(c2_23718, NM(162), t44479, SITE(28374)); t44479; });
(void)({ const Value t44480 = c2_23718; invoke(t44480, NM(163), SITE(28375), nullptr, uint32_t(0)); });
if (less(z_23711, Value(200.0), 0)) {
{
(void)({ const Value t44482 = ({ const Value t44481[] = {get(K_23709, NM(48), SITE(28376)), Value(0.22)}; call(css12_23720, undefined, t44481, uint32_t(2)); }); set(c2_23718, NM(158), t44482, SITE(28377)); t44482; });
(void)({ const double t44483 = 0.7; set(c2_23718, NM(162), Value(t44483), SITE(28378)); t44483; });
(void)({ const Value t44484 = c2_23718; invoke(t44484, NM(163), SITE(28379), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hi 73112
Value f2702(double X_23738, Value dx_23715, Value i0_23712, Value N8_23713, Value Y_23717) { Globals& G = *now_; 
Value u_23739 = ({ const Value t44485[] = {Value(((X_23738 / num(dx_23715)) - num(i0_23712))), Value(0.0), Value((num(N8_23713) - 1.001))}; call(G.clamp4_220, undefined, t44485, uint32_t(3)); }); double j_23740 = double(i32(num(u_23739)) | i32(0.0));
return ({ const Value t44486[] = {element(Y_23717, j_23740), element(Y_23717, (j_23740 + 1.0)), Value((num(u_23739) - j_23740))}; call(G.mix3_221, undefined, t44486, uint32_t(3)); });
}
// function 73266
Value w2719(const Call& c) { (void)c;   const Value stacks2_23833 = c.fn->held_()[0]; const bool isles2_23832 = truthy(c.fn->held_()[1]);  Value q2_23850 = c[0]; 
return ({ const Value t44665 = (truthy(stacks2_23833) ? get(q2_23850, NM(1552), SITE(28489)) : (isles2_23832 ? get(q2_23850, NM(1292), SITE(28490)) : get(q2_23850, NM(1553), SITE(28491)))); truthy(t44665) ? t44665 : Value(0.0); });
}
// rr2 75963
Value f2820(Value n3_24813, Value K_24732, double i_24736, Box* e_24810) { Globals& G = *now_; 
return ({ const Value t46852[] = {get(get(K_24732, NM(119), SITE(29690)), NM(106), SITE(29691)), add(Value(2100.0), n3_24813), add(Value((i_24736 * 5.0)), e_24810->v)}; call(G.hash_224, undefined, t46852, uint32_t(3)); });
}
Value w2820(const Call& c) { (void)c; const Value K_24732 = c.fn->held_()[0]; const double i_24736 = num(c.fn->held_()[1]); Box* e_24810 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2820(c[0], K_24732, i_24736, e_24810)); }
// function 83496
Value w2937(const Call& c) { (void)c;     Value x_25894 = c[0]; 
return listed({listed({x_25894, Value(0.0)}), listed({x_25894, Value(0.8)})});
}
// mover 84271
Value f2978(Value K_26288, Value t_26289) { Globals& G = *now_; 
const Value t49924 = K_26288; needObject(t49924); Value PX_26290 = get(t49924, NM(296), SITE(31338)); Value PY_26291 = get(t49924, NM(297), SITE(31339)); Value f3_26292 = get(t49924, NM(181), SITE(31340)); Value dz_26293 = get(t49924, NM(285), SITE(31341)); Value s2_26294 = get(t49924, NM(77), SITE(31342)); Value box10_26295 = get(t49924, NM(82), SITE(31343)); Value right_26296 = get(t49924, NM(300), SITE(31344)); Value world_26297 = get(t49924, NM(119), SITE(31345)); double z_26298 = 58.0; double m3_26299 = (num(f3_26292) / num(add(Value(z_26298), dz_26293))); Value a2_26300 = add(get(t_26289, NM(77), SITE(31346)), Value(160.0)); double b_26301 = (num(get(t_26289, NM(75), SITE(31347))) - 180.0);
if (((b_26301 - num(a2_26300)) < 200.0)) {
return undefined;
}
Value mat5_26302 = ({ const Value t49925[] = {K_26288}; call(G.near6_2235, undefined, t49925, uint32_t(1)); }); Value con_26304 = ({ const Value t49926[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_26302, undefined, t49926, uint32_t(1)); }); double x02_26305 = Jmax(num(a2_26300), (num(add(s2_26294, Value((({ Value t49928 = get(box10_26295, NM(7), SITE(31348)); (num(t49928) - num(({ const Value t49927[] = {s2_26294, Value(z_26298)}; call(PX_26290, undefined, t49927, uint32_t(2)); }))); }) / m3_26299)))) - 10.0)); double x12_26306 = Jmin(b_26301, num(add(add(s2_26294, Value(((num(right_26296) - num(({ const Value t49929[] = {s2_26294, Value(z_26298)}; call(PX_26290, undefined, t49929, uint32_t(2)); }))) / m3_26299))), Value(10.0))));
if ((x12_26306 <= x02_26305)) {
return undefined;
}
(void)({ const double t49930 = 0.9; set(get(K_26288, NM(128), SITE(31349)), NM(162), Value(t49930), SITE(31350)); t49930; });
{ double i_26311 = std::ceil(((x02_26305 - 4.0) / 27.0));
for (; ((i_26311 * 27.0) < (x12_26306 + 4.0)); (i_26311 = (i_26311 + 1.0))) {
{
double X_26312 = (i_26311 * 27.0);
if (((less(Value(X_26312), a2_26300, 0) || (X_26312 > b_26301)) || !truthy(({ const Value t49932 = K_26288; ({ const Value t49933[] = {Value(X_26312), Value(6.0)}; invoke(t49932, NM(305), SITE(31351), t49933, uint32_t(2)); }); })))) {
continue;
}
Value P14_26313 = ({ const Value t49934[] = {K_26288, ({ const Value t49935[] = {Value(X_26312), Value(z_26298)}; call(PX_26290, undefined, t49935, uint32_t(2)); }), f2979(Value(X_26312), PY_26291, world_26297, z_26298), Value(m3_26299), ({ const Value t49936 = K_26288; ({ const Value t49937[] = {get(K_26288, NM(48), SITE(31352)), Value(0.7)}; invoke(t49936, NM(233), SITE(31353), t49937, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t49934, uint32_t(5)); });
(void)({ const Value t49938 = P14_26313; ({ const Value t49939[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2576 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2576 - 0.2))}), listed({Value(1.3), Value((G.LINE_2576 - 0.2))}), listed({Value(0.45), Value((G.LINE_2576 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_26304}; invoke(t49938, NM(245), SITE(31354), t49939, uint32_t(2)); }); });
(void)({ const Value t49940 = P14_26313; ({ const Value t49941[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2576 - 1.2))}), listed({Value(0.45), Value((G.LINE_2576 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49942[] = {K_26288, Value(0.13)}; call(G.dark2_2542, undefined, t49942, uint32_t(2)); }), Value(false)}; invoke(t49940, NM(245), SITE(31355), t49941, uint32_t(3)); }); });
}
} }
Value go4_26307 = ({ const Value t49943 = K_26288; ({ const Value t49944[] = {Value(x02_26305), Value(x12_26306), Value(12.0)}; invoke(t49943, NM(366), SITE(31356), t49944, uint32_t(3)); }); }); const Value t49945 = K_26288; needObject(t49945); Value c2_26308 = get(t49945, NM(128), SITE(31357));
for (Walk t49946(listed({Value(0.0), Value(1.0)})); t49946.next();) { Value k_26321 = t49946.now();
{
double L__26322 = ((b_26301 - num(a2_26300)) - 60.0); double u_26323 = Jmod(({ double t49948 = ({ double t49947 = (num(get(K_26288, NM(123), SITE(31358))) * 9.0); (t49947 + (Jmod(num(get(t_26289, NM(77), SITE(31359))), 97.0) * 7.0)); }); (t49948 + (num(k_26321) * L__26322)); }), (2.0 * L__26322)); Value on13_26324 = ({ const Value t49949[] = {Value(((Jmin(u_26323, ((2.0 * L__26322) - u_26323)) > L__26322) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t49949, uint32_t(3)); }); Value X_26325 = add(add(a2_26300, Value(30.0)), Value(((u_26323 < L__26322) ? u_26323 : (-1000000.0)))); Value ends4_26326 = ({ const Value t49950[] = {Value(({ double t49951 = ((num(X_26325) - num(a2_26300)) - 30.0); Jmin(t49951, ((b_26301 - 30.0) - num(X_26325))); })), Value(0.0), Value(60.0)}; call(G.ease_223, undefined, t49950, uint32_t(3)); });
if (((u_26323 > L__26322) || less(ends4_26326, Value(0.0), 2))) {
continue;
}
Value g_26327 = get(c2_26308, NM(45), SITE(31360));
(void)({ const double t49952 = ((num(g_26327) * num(ends4_26326)) * num(on13_26324)); set(c2_26308, NM(45), Value(t49952), SITE(31361)); t49952; });
for (Walk t49953(listed({Value((-6.1)), Value(6.1)})); t49953.next();) { Value d_26328 = t49953.now();
{
Value P14_26329 = ({ const Value t49954[] = {K_26288, ({ const Value t49955[] = {add(X_26325, d_26328), Value(z_26298)}; call(PX_26290, undefined, t49955, uint32_t(2)); }), f2979(add(X_26325, d_26328), PY_26291, world_26297, z_26298), Value(m3_26299), ({ const Value t49956 = K_26288; ({ const Value t49957[] = {get(K_26288, NM(48), SITE(31362)), Value(0.7)}; invoke(t49956, NM(233), SITE(31363), t49957, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t49954, uint32_t(5)); });
(void)({ const Value t49958 = P14_26329; ({ const Value t49959[] = {listed({listed({Value((-5.8)), Value((G.LINE_2576 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2576 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2576 + 3.5)), Value((-5.0)), Value((G.LINE_2576 + 3.5))}), listed({Value(5.0), Value((G.LINE_2576 + 3.5))}), listed({Value(5.6), Value((G.LINE_2576 + 3.5)), Value(5.8), Value((G.LINE_2576 + 2.9))}), listed({Value(5.8), Value((G.LINE_2576 + 0.3))})}), ({ const Value t49960[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_26302, undefined, t49960, uint32_t(1)); })}; invoke(t49958, NM(481), SITE(31364), t49959, uint32_t(2)); }); });
(void)({ const Value t49961 = P14_26329; ({ const Value t49962[] = {Value((-5.4)), Value((G.LINE_2576 + 1.4)), Value(10.8), Value(1.4), ({ const Value t49963 = K_26288; ({ const Value t49964[] = {({ const Value t49965 = K_26288; ({ const Value t49966[] = {({ const Value t49967 = get(K_26288, NM(171), SITE(31365)); ({ const Value t49968[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t49967, NM(267), SITE(31366), t49968, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_26288, NM(171), SITE(31367)), NM(203), SITE(31368)))))}; invoke(t49965, NM(234), SITE(31369), t49966, uint32_t(3)); }); })}; invoke(t49963, NM(233), SITE(31370), t49964, uint32_t(1)); }); })}; invoke(t49961, NM(82), SITE(31371), t49962, uint32_t(5)); }); });
(void)({ const Value t49969 = P14_26329; ({ const Value t49970[] = {Value((-5.8)), Value((G.LINE_2576 + 0.6)), Value(11.6), Value(0.35), ({ const Value t49971[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_26321)}; call(mat5_26302, undefined, t49971, uint32_t(1)); }), Value(false)}; invoke(t49969, NM(82), SITE(31372), t49970, uint32_t(6)); }); });
{ double e_26330 = 0.0;
for (; (e_26330 < 4.0); (e_26330 = (e_26330 + 1.0))) {
if (less(({ const Value t49973[] = {Value(double(i32(num(get(t_26289, NM(77), SITE(31373)))) | i32(0.0))), k_26321, add(Value(e_26330), d_26328)}; call(G.hash_224, undefined, t49973, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t49974[] = {K_26288, P14_26329, Value(((-4.0) + (e_26330 * 2.5))), Value((G.LINE_2576 + 1.3)), ({ const Value t49975[] = {({ Value t49977 = G.SHADE_2472; element(t49977, Jmod(({ double t49976 = e_26330; (t49976 + (num(k_26321) * 2.0)); }), 6.0)); })}; call(mat5_26302, undefined, t49975, uint32_t(1)); }), ({ const Value t49978[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26302, undefined, t49978, uint32_t(1)); }), Value(true)}; call(G.body_2550, undefined, t49974, uint32_t(7)); });
}
} }
(void)({ const Value t49979 = P14_26329; ({ const Value t49980[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2576 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2576 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2576 + 0.5))}), listed({Value(1.8), Value((G.LINE_2576 + 3.3))})})}), ({ const Value t49981[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_26302, undefined, t49981, uint32_t(1)); }), Value(1.4)}; invoke(t49979, NM(246), SITE(31374), t49980, uint32_t(3)); }); });
}
}
(void)({ const Value t49982 = g_26327; set(c2_26308, NM(45), t49982, SITE(31375)); t49982; });
}
}
(void)({ double t49983 = (G.LINE_2576 - 0.3); f2980(t49983, (G.LINE_2576 + 0.5), con_26304, Value(1.0), c2_26308, go4_26307, PX_26290, z_26298, m3_26299, K_26288, PY_26291, world_26297); });
(void)({ double t49985 = (G.LINE_2576 - 0.3); double t49986 = (G.LINE_2576 - 0.05); f2980(t49985, t49986, ({ const Value t49984[] = {K_26288, Value(0.16)}; call(G.dark2_2542, undefined, t49984, uint32_t(2)); }), undefined, c2_26308, go4_26307, PX_26290, z_26298, m3_26299, K_26288, PY_26291, world_26297); });
return undefined;
}
// r 88932
Value f3044(double n3_26806, Value Q2_26791, Value z_26792, Box* i_26800) { Globals& G = *now_; 
return ({ const Value t51177[] = {get(Q2_26791, NM(106), SITE(32205)), Value((7120.0 + n3_26806)), Value(double(i32(num(z_26792)) | i32(0.0))), i_26800->v}; call(G.hash_224, undefined, t51177, uint32_t(4)); });
}
// function 89533
Value w3118(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27220 = c.fn->held_()[0]; const double n3_27234 = num(c.fn->held_()[1]);  Value q2_27237 = c[0]; 
Value h4_27238 = ({ const Value t52156[] = {q2_27237}; call(G.hx5_2736, undefined, t52156, uint32_t(1)); });
return ({ const Value t52157 = K_27220; ({ const Value t52158[] = {({ const Value t52159 = K_27220; ({ const Value t52160[] = {({ const Value t52161 = K_27220; ({ const Value t52162[] = {({ const Value t52163 = get(K_27220, NM(171), SITE(32828)); ({ const Value t52164[] = {h4_27238}; invoke(t52163, NM(267), SITE(32829), t52164, uint32_t(1)); }); }), listed({Value(((num(element(h4_27238, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_27238, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_27238, 2.0)) * 0.68) + 3.0))}), Value(n3_27234)}; invoke(t52161, NM(234), SITE(32830), t52162, uint32_t(3)); }); }), get(get(K_27220, NM(171), SITE(32831)), NM(78), SITE(32832)), Value(0.06)}; invoke(t52159, NM(234), SITE(32833), t52160, uint32_t(3)); }); })}; invoke(t52157, NM(233), SITE(32834), t52158, uint32_t(1)); }); });
}
// flood 89709
Value f3142(Value K_27360, Value Q2_27361, Value U2_27362, Value X_27363, Value r_27364) { Globals& G = *now_; 
if (truthy(get(K_27360, NM(1594), SITE(32982)))) {
return ({ const Value t52479[] = {K_27360, Q2_27361, TX(2142), G.flood_6390, X_27363, Value(57.6), Value((less(r_27364, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2770, undefined, t52479, uint32_t(9)); });
}
const Value t52481 = listOf(({ const Value t52480[] = {K_27360, Q2_27361, U2_27362, X_27363, Value(57.6)}; call(G.spot3_2771, undefined, t52480, uint32_t(5)); })); Value P14_27365 = element(t52481, 0.0); Value m3_27366 = element(t52481, 1.0); Value t_27367 = element(t52481, 2.0); const Value t52482 = K_27360; needObject(t52482); Value c2_27368 = get(t52482, NM(128), SITE(32983)); Value time_27369 = get(t52482, NM(123), SITE(32984)); double d_27370 = (less(r_27364, Value(0.5), 0) ? 1.0 : (-1.0)); double y_27371 = 11.0;
(void)({ const Value t52483 = P14_27365; ({ const Value t52484[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_27371)})})}), ({ const Value t52485[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_27367, undefined, t52485, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_27366))))}; invoke(t52483, NM(246), SITE(32985), t52484, uint32_t(3)); }); });
(void)({ const Value t52486 = P14_27365; ({ const Value t52487[] = {Value((-1.1)), Value((y_27371 - 0.1)), Value(2.2), Value(0.7), ({ const Value t52488[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27367, undefined, t52488, uint32_t(1)); }), Value(true)}; invoke(t52486, NM(82), SITE(32986), t52487, uint32_t(6)); }); });
Value g_27372 = ({ const Value t52489 = c2_27368; ({ const Value t52490[] = {({ const Value t52491 = P14_27365; ({ const Value t52492[] = {Value(0.0)}; invoke(t52491, NM(83), SITE(32987), t52492, uint32_t(1)); }); }), ({ const Value t52493 = P14_27365; ({ const Value t52494[] = {Value(y_27371)}; invoke(t52493, NM(241), SITE(32988), t52494, uint32_t(1)); }); }), ({ const Value t52495 = P14_27365; ({ const Value t52496[] = {Value((d_27370 * 8.0))}; invoke(t52495, NM(83), SITE(32989), t52496, uint32_t(1)); }); }), ({ const Value t52497 = P14_27365; ({ const Value t52498[] = {Value(0.0)}; invoke(t52497, NM(241), SITE(32990), t52498, uint32_t(1)); }); })}; invoke(t52489, NM(265), SITE(32991), t52490, uint32_t(4)); }); });
(void)({ const Value t52499 = g_27372; ({ const Value t52500[] = {Value(0.0), ({ const Value t52501 = K_27360; ({ const Value t52502[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t52501, NM(233), SITE(32992), t52502, uint32_t(2)); }); })}; invoke(t52499, NM(43), SITE(32993), t52500, uint32_t(2)); }); });
(void)({ const Value t52503 = g_27372; ({ const Value t52504[] = {Value(1.0), ({ const Value t52505 = K_27360; ({ const Value t52506[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t52505, NM(233), SITE(32994), t52506, uint32_t(2)); }); })}; invoke(t52503, NM(43), SITE(32995), t52504, uint32_t(2)); }); });
(void)({ const Value t52507 = g_27372; set(c2_27368, NM(25), t52507, SITE(32996)); t52507; });
(void)({ const Value t52508 = c2_27368; invoke(t52508, NM(159), SITE(32997), nullptr, uint32_t(0)); });
(void)({ const Value t52509 = c2_27368; ({ const Value t52510[] = {({ const Value t52511 = P14_27365; ({ const Value t52512[] = {Value((-0.9))}; invoke(t52511, NM(83), SITE(32998), t52512, uint32_t(1)); }); }), ({ const Value t52513 = P14_27365; ({ const Value t52514[] = {Value(y_27371)}; invoke(t52513, NM(241), SITE(32999), t52514, uint32_t(1)); }); })}; invoke(t52509, NM(166), SITE(33000), t52510, uint32_t(2)); }); });
(void)({ const Value t52515 = c2_27368; ({ const Value t52516[] = {({ const Value t52517 = P14_27365; ({ const Value t52518[] = {Value(0.9)}; invoke(t52517, NM(83), SITE(33001), t52518, uint32_t(1)); }); }), ({ const Value t52519 = P14_27365; ({ const Value t52520[] = {Value(y_27371)}; invoke(t52519, NM(241), SITE(33002), t52520, uint32_t(1)); }); })}; invoke(t52515, NM(165), SITE(33003), t52516, uint32_t(2)); }); });
(void)({ const Value t52521 = c2_27368; ({ const Value t52522[] = {({ const Value t52523 = P14_27365; ({ const Value t52524[] = {Value(((d_27370 * 8.0) + 5.0))}; invoke(t52523, NM(83), SITE(33004), t52524, uint32_t(1)); }); }), ({ const Value t52525 = P14_27365; ({ const Value t52526[] = {Value(0.0)}; invoke(t52525, NM(241), SITE(33005), t52526, uint32_t(1)); }); })}; invoke(t52521, NM(165), SITE(33006), t52522, uint32_t(2)); }); });
(void)({ const Value t52527 = c2_27368; ({ const Value t52528[] = {({ const Value t52529 = P14_27365; ({ const Value t52530[] = {Value(((d_27370 * 8.0) - 5.0))}; invoke(t52529, NM(83), SITE(33007), t52530, uint32_t(1)); }); }), ({ const Value t52531 = P14_27365; ({ const Value t52532[] = {Value(0.0)}; invoke(t52531, NM(241), SITE(33008), t52532, uint32_t(1)); }); })}; invoke(t52527, NM(165), SITE(33009), t52528, uint32_t(2)); }); });
(void)({ const Value t52533 = c2_27368; invoke(t52533, NM(161), SITE(33010), nullptr, uint32_t(0)); });
(void)({ const Value t52534 = TX(2143); set(c2_27368, NM(25), t52534, SITE(33011)); t52534; });
for (Walk t52535(listed({Value((-0.7)), Value(0.1)})); t52535.next();) { Value x_27373 = t52535.now();
(void)({ const Value t52536 = c2_27368; ({ const Value t52537[] = {({ const Value t52538 = P14_27365; ({ const Value t52539[] = {x_27373}; invoke(t52538, NM(83), SITE(33012), t52539, uint32_t(1)); }); }), ({ const Value t52540 = P14_27365; ({ const Value t52541[] = {Value((y_27371 + 0.4))}; invoke(t52540, NM(241), SITE(33013), t52541, uint32_t(1)); }); }), Value((0.6 * num(m3_27366))), Value((0.32 * num(m3_27366)))}; invoke(t52536, NM(44), SITE(33014), t52537, uint32_t(4)); }); });
}
(void)({ const Value t52542[] = {K_27360, ({ const Value t52543 = P14_27365; ({ const Value t52544[] = {Value(0.0)}; invoke(t52543, NM(83), SITE(33015), t52544, uint32_t(1)); }); }), ({ const Value t52545 = P14_27365; ({ const Value t52546[] = {Value((y_27371 + 0.2))}; invoke(t52545, NM(241), SITE(33016), t52546, uint32_t(1)); }); }), Value((3.4 * num(m3_27366))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2239, undefined, t52542, uint32_t(6)); });
(void)({ const Value t52549 = ({ const Value t52547 = K_27360; ({ const Value t52548[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t52547, NM(233), SITE(33017), t52548, uint32_t(2)); }); }); set(c2_27368, NM(25), t52549, SITE(33018)); t52549; });
{ double i_27374 = 0.0;
for (; (i_27374 < 16.0); (i_27374 = (i_27374 + 1.0))) {
{
const Value t52551 = listOf(f59(time_27369, Value(0.03), Value(i_27374), Value(19.0))); Value u_27375 = element(t52551, 0.0); Value r4_27376 = element(t52551, 1.0); double Y_27377 = (y_27371 * (1.0 - num(u_27375))); double w_27378 = (1.0 + ((1.0 - (Y_27377 / y_27371)) * 5.0));
(void)({ const Value t52552 = c2_27368; ({ const Value t52553[] = {({ const Value t52554 = P14_27365; ({ const Value t52555[] = {Value(({ double t52557 = ((d_27370 * 8.0) * num(u_27375)); (t52557 + (((num(({ const Value t52556[] = {Value(1.0)}; call(r4_27376, undefined, t52556, uint32_t(1)); })) - 0.5) * 1.6) * w_27378)); }))}; invoke(t52554, NM(83), SITE(33019), t52555, uint32_t(1)); }); }), ({ const Value t52558 = P14_27365; ({ const Value t52559[] = {Value(Y_27377)}; invoke(t52558, NM(241), SITE(33020), t52559, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t52552, NM(44), SITE(33021), t52553, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3142(const Call& c) { (void)c;  return Value(f3142(c[0], c[1], c[2], c[3], c[4])); }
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
// fit3 91321
Value f3267(Value t_28332, double h5_28333, Value q__28334, Value P14_28318, Value K_28307) { Globals& G = *now_; 
return ({ const Value t54694 = P14_28318; ({ const Value t54695[] = {t_28332, Value((-1.65)), Value(3.7), Value(Jmin(h5_28333, (4.5 / (num(lengthOf(t_28332, SITE(34384))) * 0.44)))), ({ const Value t54696[] = {K_28307, q__28334, Value(0.95)}; call(G.lit4_2813, undefined, t54696, uint32_t(3)); })}; invoke(t54694, NM(37), SITE(34385), t54695, uint32_t(5)); }); });
}
// seen2 94955
Value f3423(double a2_29502, double b_29503, Value K_29485, double L0_29492, double nb_29493, Value hide_29494) { Globals& G = *now_; 
if (truthy(get(K_29485, NM(388), SITE(35926)))) {
return Value(100000.0);
}
Value t_29504 = Value((-100000.0));
{ Value q2_29505 = ({ const Value t57210[] = {Value(std::floor(((a2_29502 - L0_29492) / G.BIN2_3035))), Value(0.0), Value((nb_29493 - 1.0))}; call(G.clamp4_220, undefined, t57210, uint32_t(3)); });
for (; ({ Value t57212 = q2_29505; less(t57212, ({ const Value t57211[] = {Value(std::floor(((b_29503 - L0_29492) / G.BIN2_3035))), Value(0.0), Value((nb_29493 - 1.0))}; call(G.clamp4_220, undefined, t57211, uint32_t(3)); }), 2); }); (q2_29505 = Value((num(q2_29505) + 1.0)))) {
if (({ Value t57213 = element(hide_29494, q2_29505); less(t57213, t_29504, 1); })) {
(void)(t_29504 = element(hide_29494, q2_29505));
}
} }
return t_29504;
}
// function 95572
Value w3491(const Call& c) { (void)c;   const Value K_29974 = c.fn->held_()[0];  Value q2_29983 = c[0]; 
return ({ const Value t58433 = get(K_29974, NM(119), SITE(36477)); ({ const Value t58434[] = {q2_29983}; invoke(t58433, NM(40), SITE(36478), t58434, uint32_t(1)); }); });
}
// function 95967
Value w3536(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30301 = c.fn->held_()[0];  Value X_30310 = c[0]; 
return ({ const Value t59211[] = {K_30301, X_30310}; call(G.deckAt_3052, undefined, t59211, uint32_t(2)); });
}
// stationfront 96557
Value f3580(Value K_30611, Value i_30612, Value T4_30613) { Globals& G = *now_; 
Value P14_30614 = ({ const Value t60122[] = {K_30611, T4_30613}; call(G.at6_3069, undefined, t60122, uint32_t(2)); }); Value f3_30615 = ({ const Value t60123[] = {K_30611}; call(G.near6_2235, undefined, t60123, uint32_t(1)); }); const Value t60124 = K_30611; needObject(t60124); Value L3_30616 = get(t60124, NM(171), SITE(37301)); Value s2_30617 = get(i_30612, NM(106), SITE(37302)); Value wall4_30618 = ({ const Value t60125[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30615, undefined, t60125, uint32_t(1)); }); Value band5_30619 = ({ const Value t60126[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30615, undefined, t60126, uint32_t(1)); }); Value slate_30620 = ({ const Value t60127[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30615, undefined, t60127, uint32_t(1)); });
(void)({ const Value t60128 = P14_30614; ({ const Value t60129[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30618}; invoke(t60128, NM(82), SITE(37303), t60129, uint32_t(5)); }); });
for (Walk t60130(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t60130.next();) { Value y_30622 = t60130.now();
(void)({ const Value t60131 = P14_30614; ({ const Value t60132[] = {Value((-26.0)), y_30622, Value(52.0), Value(0.4), band5_30619, Value(false)}; invoke(t60131, NM(82), SITE(37304), t60132, uint32_t(6)); }); });
}
(void)({ const Value t60133[] = {K_30611, P14_30614, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30617, made(SHAPE(534), {Value(0.4), Value(0.7)})}; call(G.panes4_2969, undefined, t60133, uint32_t(10)); });
(void)({ const Value t60134 = P14_30614; ({ const Value t60135[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30620}; invoke(t60134, NM(245), SITE(37305), t60135, uint32_t(2)); }); });
for (Walk t60136(listed({Value((-19.0)), Value(19.0)})); t60136.next();) { Value x_30623 = t60136.now();
{
(void)({ const Value t60137 = P14_30614; ({ const Value t60138[] = {Value((num(x_30623) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30618}; invoke(t60137, NM(82), SITE(37306), t60138, uint32_t(5)); }); });
for (Walk t60139(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t60139.next();) { Value y_30624 = t60139.now();
(void)({ const Value t60140 = P14_30614; ({ const Value t60141[] = {Value((num(x_30623) - 5.6)), y_30624, Value(11.2), Value(0.4), band5_30619, Value(false)}; invoke(t60140, NM(82), SITE(37307), t60141, uint32_t(6)); }); });
}
(void)({ const Value t60142[] = {K_30611, P14_30614, Value((num(x_30623) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30617, x_30623), made(SHAPE(534), {Value(0.5), Value(0.66)})}; call(G.panes4_2969, undefined, t60142, uint32_t(10)); });
(void)({ const Value t60143 = P14_30614; ({ const Value t60144[] = {listed({listed({Value((num(x_30623) - 5.8)), Value(15.0)}), listed({Value((num(x_30623) - 5.4)), Value(19.0), Value((num(x_30623) - 1.6)), Value(20.6)}), listed({add(x_30623, Value(1.6)), Value(20.6)}), listed({add(x_30623, Value(5.4)), Value(19.0), add(x_30623, Value(5.8)), Value(15.0)})}), slate_30620}; invoke(t60143, NM(481), SITE(37308), t60144, uint32_t(2)); }); });
(void)({ const Value t60145 = P14_30614; ({ const Value t60146[] = {Value((num(x_30623) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30619}; invoke(t60145, NM(82), SITE(37309), t60146, uint32_t(5)); }); });
(void)({ const Value t60147 = P14_30614; ({ const Value t60148[] = {listed({listed({Value((num(x_30623) - 1.6)), Value(22.0)}), listed({x_30623, Value(24.4)}), listed({add(x_30623, Value(1.6)), Value(22.0)})}), slate_30620}; invoke(t60147, NM(245), SITE(37310), t60148, uint32_t(2)); }); });
}
}
(void)({ const Value t60149 = P14_30614; ({ const Value t60150[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30618}; invoke(t60149, NM(82), SITE(37311), t60150, uint32_t(5)); }); });
(void)({ const Value t60151 = P14_30614; ({ const Value t60152[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30620}; invoke(t60151, NM(245), SITE(37312), t60152, uint32_t(2)); }); });
(void)({ const Value t60153 = P14_30614; ({ const Value t60154[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t60155 = K_30611; ({ const Value t60156[] = {({ const Value t60157 = K_30611; ({ const Value t60158[] = {({ const Value t60159 = L3_30616; ({ const Value t60160[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t60159, NM(267), SITE(37313), t60160, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t60161[] = {K_30611}; call(G.eve3_2962, undefined, t60161, uint32_t(1)); })}; invoke(t60157, NM(234), SITE(37314), t60158, uint32_t(3)); }); })}; invoke(t60155, NM(233), SITE(37315), t60156, uint32_t(1)); }); })}; invoke(t60153, NM(231), SITE(37316), t60154, uint32_t(4)); }); });
Value h4_30621 = ({ const Value t60162[] = {K_30611}; call(G.hourOf_2951, undefined, t60162, uint32_t(1)); });
(void)({ const Value t60163 = P14_30614; ({ const Value t60164[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60165 = (num(h4_30621) / 12.0); (t60165 * G.TAU53_2941); })) * 0.6)), Value((11.0 + (std::cos(({ double t60166 = (num(h4_30621) / 12.0); (t60166 * G.TAU53_2941); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60167 = Jmod(num(h4_30621), 1.0); (t60167 * G.TAU53_2941); })) * 0.95)), Value((11.0 + (std::cos(({ double t60168 = Jmod(num(h4_30621), 1.0); (t60168 * G.TAU53_2941); })) * 0.95)))})})}), ({ const Value t60169[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30615, undefined, t60169, uint32_t(1)); }), Value(1.4)}; invoke(t60163, NM(246), SITE(37317), t60164, uint32_t(3)); }); });
(void)({ const Value t60170 = P14_30614; ({ const Value t60171[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t60172[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30615, undefined, t60172, uint32_t(1)); })}; invoke(t60170, NM(82), SITE(37318), t60171, uint32_t(5)); }); });
(void)({ const Value t60173 = P14_30614; ({ const Value t60174[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t60175 = K_30611; ({ const Value t60176[] = {({ const Value t60177 = K_30611; ({ const Value t60178[] = {({ const Value t60179 = L3_30616; ({ const Value t60180[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t60179, NM(267), SITE(37319), t60180, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t60181[] = {K_30611}; call(G.eve3_2962, undefined, t60181, uint32_t(1)); })))))}; invoke(t60177, NM(234), SITE(37320), t60178, uint32_t(3)); }); })}; invoke(t60175, NM(233), SITE(37321), t60176, uint32_t(1)); }); })}; invoke(t60173, NM(82), SITE(37322), t60174, uint32_t(5)); }); });
(void)({ const Value t60182[] = {K_30611, P14_30614, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t60184 = listed({TX(2306), TX(2307), TX(2308)}); element(t60184, ({ const Value t60183[] = {s2_30617, Value(3.0)}; call(G.mod2_3016, undefined, t60183, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(528), {Value(0.9)})}; call(G.plate3_2968, undefined, t60182, uint32_t(9)); });
if (less(({ const Value t60185[] = {K_30611}; call(G.eve3_2962, undefined, t60185, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t60186(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t60186.next();) { Value x_30625 = t60186.now();
(void)({ const Value t60187[] = {K_30611, P14_30614, Value((num(x_30625) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2967, undefined, t60187, uint32_t(8)); });
}
}
{ double e_30626 = 0.0;
for (; (e_30626 < 3.0); (e_30626 = (e_30626 + 1.0))) {
(void)({ const Value t60189[] = {K_30611, Value(({ double t60190 = (num(get(i_30612, NM(77), SITE(37323))) - 14.0); (t60190 - (e_30626 * 5.4)); })), Value((num(get(i_30612, NM(108), SITE(37324))) - 3.4)), TX(2309), Value(1.0), add(s2_30617, Value(e_30626))}; call(G.park3_3072, undefined, t60189, uint32_t(6)); });
} }
if ((less(h4_30621, Value(5.0), 1) || less(h4_30621, Value(1.0), 0))) {
{ double e_30627 = 0.0;
for (; (e_30627 < 5.0); (e_30627 = (e_30627 + 1.0))) {
(void)({ const Value t60192[] = {K_30611, add(get(i_30612, NM(77), SITE(37325)), Value(6.0)), Value((num(get(i_30612, NM(108), SITE(37326))) - 0.8)), Value(({ double t60193 = (num(s2_30617) * 7.0); (t60193 + e_30627); })), Value(40.0), Value((1.1 + (0.08 * e_30627))), made(SHAPE(104), {(truthy(double(i32(e_30627) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))})}; call(G.goes_3073, undefined, t60192, uint32_t(7)); });
} }
}
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2])); }
// r 100963
Value f3664(double e_31350, Value sd_31329, Value n3_31342, double j_31344) { Globals& G = *now_; 
return ({ const Value t61992[] = {sd_31329, Value(((1920.0 + (num(n3_31342) * 20.0)) + e_31350)), Value(j_31344)}; call(G.hash_224, undefined, t61992, uint32_t(3)); });
}
// high4 101838
double f3719(Value o_31781, Value B12_31737, double mid5_31750, double wide4_31751) { Globals& G = *now_; 
return ({ double t62682 = (G.TOP5_3248 + 0.75); (t62682 + (truthy(({ const Value t62681 = get(B12_31737, NM(626), SITE(38564)); !truthy(t62681) ? t62681 : Value((std::fabs((num(o_31781) - mid5_31750)) < Jmin((wide4_31751 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// slab2 101897
Value f3724(double x02_31832, Value x12_31833, double y_31834, double h4_31835, Value col_31836, double e0_31837, double e1_31838, Value at14_31743, Value sc_31730, Value L3_31731) { Globals& G = *now_; if (missing(e0_31837)) e0_31837 = (-0.75); if (missing(e1_31838)) e1_31838 = 0.35; 
(void)({ Value t62725 = ({ const Value t62721[] = {Value(x02_31832), Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62721, uint32_t(3)); }); Value t62726 = ({ const Value t62722[] = {x12_31833, Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62722, uint32_t(3)); }); Value t62727 = ({ const Value t62723[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62723, uint32_t(3)); }); f3718(t62725, t62726, t62727, ({ const Value t62724[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62724, uint32_t(3)); }), col_31836, L3_31731); });
(void)({ Value t62735 = ({ const Value t62728[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62728, uint32_t(3)); }); Value t62736 = ({ const Value t62729[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62729, uint32_t(3)); }); Value t62737 = ({ const Value t62730[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62730, uint32_t(3)); }); Value t62738 = ({ const Value t62731[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62731, uint32_t(3)); }); f3718(t62735, t62736, t62737, t62738, ({ const Value t62732 = sc_31730; ({ const Value t62733[] = {({ const Value t62734[] = {col_31836, Value(1.06)}; call(G.dim3_3253, undefined, t62734, uint32_t(2)); })}; invoke(t62732, NM(281), SITE(38572), t62733, uint32_t(1)); }); }), L3_31731); });
(void)({ Value t62744 = ({ const Value t62739[] = {Value(x02_31832), Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62739, uint32_t(3)); }); Value t62745 = ({ const Value t62740[] = {x12_31833, Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62740, uint32_t(3)); }); Value t62746 = ({ const Value t62741[] = {x12_31833, Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62741, uint32_t(3)); }); Value t62747 = ({ const Value t62742[] = {Value(x02_31832), Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62742, uint32_t(3)); }); f3718(t62744, t62745, t62746, t62747, ({ const Value t62743[] = {col_31836, Value(0.55)}; call(G.dim3_3253, undefined, t62743, uint32_t(2)); }), L3_31731); });
(void)({ Value t62753 = ({ const Value t62748[] = {Value(x02_31832), Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62748, uint32_t(3)); }); Value t62754 = ({ const Value t62749[] = {Value(x02_31832), Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62749, uint32_t(3)); }); Value t62755 = ({ const Value t62750[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62750, uint32_t(3)); }); Value t62756 = ({ const Value t62751[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62751, uint32_t(3)); }); f3718(t62753, t62754, t62755, t62756, ({ const Value t62752[] = {col_31836, Value(0.82)}; call(G.dim3_3253, undefined, t62752, uint32_t(2)); }), L3_31731); });
(void)({ Value t62762 = ({ const Value t62757[] = {x12_31833, Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62757, uint32_t(3)); }); Value t62763 = ({ const Value t62758[] = {x12_31833, Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62758, uint32_t(3)); }); Value t62764 = ({ const Value t62759[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62759, uint32_t(3)); }); Value t62765 = ({ const Value t62760[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62760, uint32_t(3)); }); f3718(t62762, t62763, t62764, t62765, ({ const Value t62761[] = {col_31836, Value(0.74)}; call(G.dim3_3253, undefined, t62761, uint32_t(2)); }), L3_31731); });
return undefined;
}
// P14 102503
Value f3809(double u_32522, double v_32523, double x02_32517, double d_32475, double y12_32519, Box* frame5_32453) { 
return listed({Value((x02_32517 - ((d_32475 * u_32522) * 0.52))), Value((((y12_32519 - 0.02) - (v_32523 * 0.32)) + (0.05 * std::sin(num(add(Value((u_32522 * 5.0)), frame5_32453->v))))))});
}
// each4 104677
Value f3825(double d_32665, double e_32666, Value fn_32667, Value a2_32648, Value b_32649) { 
{ Box* i_32668 = box(Value((std::floor((num(a2_32648) / d_32665)) - 1.0)));
for (bool t64016 = false;; t64016 = true) { if (t64016) { i_32668 = box(i_32668->v); (i_32668->v = Value((num(i_32668->v) + 1.0)));
 } if (!less(Value((num(i_32668->v) * d_32665)), b_32649, 0)) break;
(void)({ const Value t64017[] = {i_32668->v, Value((num(i_32668->v) * d_32665)), Value(function(w3826, "", 0, {Value(reinterpret_cast<uint64_t>(i_32668), 0), Value(e_32666)}, 2))}; call(fn_32667, undefined, t64017, uint32_t(3)); });
} }
return undefined;
}
// stroke 104718
Value f3835(Value a3_32716, Value b2_32717, double w_32718, Value c2_32719, double z_32720, double v_32721, Value out10_32651) { if (missing(v_32721)) v_32721 = w_32718; 
return f3834(listed({listed({element(a3_32716, 0.0), Value((num(element(a3_32716, 1.0)) - (w_32718 / 2.0)))}), listed({element(b2_32717, 0.0), Value((num(element(b2_32717, 1.0)) - (v_32721 / 2.0)))}), listed({element(b2_32717, 0.0), add(element(b2_32717, 1.0), Value((v_32721 / 2.0)))}), listed({element(a3_32716, 0.0), add(element(a3_32716, 1.0), Value((w_32718 / 2.0)))})}), c2_32719, z_32720, undefined, out10_32651);
}
// function 105009
Value w3883(const Call& c) { (void)c;     Value x_33003 = c[0]; Value y_33004 = c[1]; 
return Value((num(x_33003) - num(y_33004)));
}
// hold2 107811
Value f4029(Value f3_33958, Value lumps_33959, double near13_33960, double near24_33961) { Globals& G = *now_; 

Value all6_33965 = ({ Arr* t66195 = array(2); spread(t66195, ({ const Value t66196 = get(f3_33958, NM(183), SITE(40805)); ({ const Value t66197[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t66196, NM(16), SITE(40806), t66197, uint32_t(1)); }); })); spread(t66195, ({ const Value t66198 = lumps_33959; ({ const Value t66199[] = {Value(function(w4035, "", 1, {}, 2))}; invoke(t66198, NM(16), SITE(40807), t66199, uint32_t(1)); }); })); Value{t66195}; });



Value free4_33973 = ({ const Value t66200 = all6_33965; ({ const Value t66201[] = {Value(function(w4043, "", 1, {}, 2))}; invoke(t66200, NM(52), SITE(40808), t66201, uint32_t(1)); }); }); Value T4_33974 = construct(global(NM(396), SITE(40809)), nullptr, uint32_t(0));
for (Walk t66202(free4_33973); t66202.next();) { Value p_34001 = t66202.now();
(void)({ const Value t66203 = T4_33974; ({ const Value t66204[] = {p_34001, Value(array())}; invoke(t66203, NM(179), SITE(40810), t66204, uint32_t(2)); }); });
}
for (Walk t66205(free4_33973); t66205.next();) { Value p_34002 = t66205.now();
for (Walk t66206(all6_33965); t66206.next();) { Value q2_34003 = t66206.now();
if ((!equal(p_34002, q2_34003) && !truthy(({ const Value t66213 = ({ const Value t66207 = T4_33974; ({ const Value t66208[] = {q2_34003}; invoke(t66207, NM(57), SITE(40811), t66208, uint32_t(1)); }); }); !truthy(t66213) ? t66213 : ({ const Value t66211 = ({ const Value t66209 = T4_33974; ({ const Value t66210[] = {q2_34003}; invoke(t66209, NM(176), SITE(40812), t66210, uint32_t(1)); }); }); ({ const Value t66212[] = {Value(function(w4044, "", 1, {p_34002}, 2))}; invoke(t66211, NM(55), SITE(40813), t66212, uint32_t(1)); }); }); })))) {
{
double g_34005 = f4039(p_34002, q2_34003, near24_33961, near13_33960);
if ((g_34005 < 1000000000.0)) {
{
(void)({ const Value t66216 = ({ const Value t66214 = T4_33974; ({ const Value t66215[] = {p_34002}; invoke(t66214, NM(176), SITE(40814), t66215, uint32_t(1)); }); }); ({ const Value t66217[] = {listed({q2_34003, Value(g_34005)})}; invoke(t66216, NM(2), SITE(40815), t66217, uint32_t(1)); }); });
(void)({ Value t66219; t66219 = ({ const Value t66222 = ({ const Value t66220 = T4_33974; ({ const Value t66221[] = {q2_34003}; invoke(t66220, NM(176), SITE(40816), t66221, uint32_t(1)); }); }); if (t66222.none()) goto L66218; ({ const Value t66223[] = {listed({p_34002, Value(g_34005)})}; invoke(t66222, NM(2), SITE(40817), t66223, uint32_t(1)); }); }); L66218: t66219; });
}
}
}
}
}
}
for (Walk t66224(({ const Value t66225 = T4_33974; invoke(t66225, NM(1296), SITE(40818), nullptr, uint32_t(0)); })); t66224.next();) { Value l_34006 = t66224.now();
{
double g_34007 = num(add(({ const Value t66226 = global(NM(14), SITE(40819)); ({ Arr* t66227 = array(1); spread(t66227, ({ const Value t66228 = l_34006; ({ const Value t66229[] = {Value(function(w4045, "", 1, {}, 2))}; invoke(t66228, NM(16), SITE(40820), t66229, uint32_t(1)); }); })); const Value t66227r = invoke(t66226, NM(287), SITE(40821), t66227->a, uint32_t(t66227->n)); keep(t66227); t66227r; }); }), Value(0.8)));
for (Walk t66230(l_34006); t66230.next();) { Value e_34009 = t66230.now();
(void)({ const bool t66231 = less(element(e_34009, 1.0), Value(g_34007), 2); put(e_34009, Value(2.0), Value(t66231)); t66231; });
}
}
}

{ (void)f4046(free4_33973, T4_33974);
for (; ; ) {
{
Value best2_34014 = null;
for (Walk t66233(free4_33973); t66233.next();) { Value p2_34023 = t66233.now();
if (!truthy(get(p2_34023, NM(1215), SITE(40822)))) {
{
for (Walk t66234(({ const Value t66236 = T4_33974; ({ const Value t66237[] = {p2_34023}; invoke(t66236, NM(176), SITE(40823), t66237, uint32_t(1)); }); })); t66234.next();) { const Value t66235 = listOf(t66234.now()); Value q3_34024 = element(t66235, 0.0); Value g_34025 = element(t66235, 1.0);
if (truthy(get(q3_34024, NM(1215), SITE(40824)))) {
{
double k_34026 = ({ Value t66239 = add(g_34025, Value((f4042(p2_34023, q3_34024) * 0.002))); (num(t66239) - Jmin(0.05, (({ Value t66238 = element(get(q3_34024, NM(7), SITE(40825)), 2.0); (num(t66238) - num(element(get(q3_34024, NM(7), SITE(40826)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_34014) || less(Value(k_34026), element(best2_34014, 0.0), 0))) {
(void)(best2_34014 = listed({Value(k_34026), p2_34023, q3_34024}));
}
}
}
}
}
}
}
if (!truthy(best2_34014)) {
break;
}
const Value t66240 = listOf(best2_34014); Value p_34015 = element(t66240, 1.0); Value q2_34016 = element(t66240, 2.0); Value D9_34017 = (truthy(get(p_34015, NM(77), SITE(40829))) ? get(get(p_34015, NM(77), SITE(40827)), NM(862), SITE(40828)) : Value(0.0)); double y_34018 = (num(({ Value t66241 = element(get(p_34015, NM(7), SITE(40830)), 1.0); add(t66241, element(get(p_34015, NM(7), SITE(40831)), 3.0)); })) / 2.0); Value s2_34019 = get(q2_34016, NM(77), SITE(40832));
Value to_34020 = undefined;
if (!truthy(s2_34019)) {
(void)(to_34020 = Value(({ Value t66242 = get(get(q2_34016, NM(235), SITE(40833)), NM(96), SITE(40834)); (num(t66242) - (num(D9_34017) / 2.0)); })));
} else {
if (((equal(get(s2_34019, NM(56), SITE(40835)), TX(1857)) || equal(get(s2_34019, NM(56), SITE(40836)), TX(2417))) || ({ Value t66243 = element(get(p_34015, NM(7), SITE(40837)), 1.0); less(t66243, Value((num(element(get(q2_34016, NM(7), SITE(40838)), 3.0)) - near13_33960)), 1); }))) {
(void)(to_34020 = ({ Value t66244 = get(s2_34019, NM(96), SITE(40839)); add(t66244, Value(((num(get(s2_34019, NM(862), SITE(40840))) - num(D9_34017)) / 2.0))); }));
} else {
{
Value face4_34027 = ({ const Value t66245[] = {s2_34019, ({ const Value t66246[] = {Value(y_34018), element(get(q2_34016, NM(7), SITE(40841)), 1.0), element(get(q2_34016, NM(7), SITE(40842)), 3.0)}; call(G.clamp4_220, undefined, t66246, uint32_t(3)); })}; call(G.lean2_3416, undefined, t66245, uint32_t(2)); });
(void)(to_34020 = (truthy(({ const Value t66250 = D9_34017; !truthy(t66250) ? t66250 : Value(({ Value t66249 = ({ const Value t66247[] = {element(get(p_34015, NM(7), SITE(40843)), 0.0), element(get(p_34015, NM(7), SITE(40844)), 2.0), get(s2_34019, NM(222), SITE(40845)), get(s2_34019, NM(223), SITE(40846))}; call(G.cross3_3410, undefined, t66247, uint32_t(4)); }); less(t66249, Value((0.5 * ({ Value t66248 = element(get(p_34015, NM(7), SITE(40847)), 2.0); (num(t66248) - num(element(get(p_34015, NM(7), SITE(40848)), 0.0))); }))), 0); })); })) ? add(face4_34027, Value(0.07)) : Value((num(face4_34027) - (truthy(D9_34017) ? (num(D9_34017) - 0.02) : 0.1)))));
}
}
}
double by3_34021 = ({ Value t66251 = to_34020; (num(t66251) - num(f4037(p_34015))); }); Value group6_34022 = ({ const Value t66252[] = {listed({p_34015})}; construct(global(NM(454), SITE(40849)), t66252, uint32_t(1)); });
for (Walk t66253(group6_34022); t66253.next();) { Value e_34028 = t66253.now();
for (Walk t66254(({ const Value t66256 = T4_33974; ({ const Value t66257[] = {e_34028}; invoke(t66256, NM(176), SITE(40850), t66257, uint32_t(1)); }); })); t66254.next();) { const Value t66255 = listOf(t66254.now()); Value o_34029 = element(t66255, 0.0);
if ((!truthy(get(o_34029, NM(1215), SITE(40851))) && (f4042(e_34028, o_34029) < 0.7))) {
(void)({ const Value t66258 = group6_34022; ({ const Value t66259[] = {o_34029}; invoke(t66258, NM(232), SITE(40852), t66259, uint32_t(1)); }); });
}
}
}
for (Walk t66260(group6_34022); t66260.next();) { Value e_34030 = t66260.now();
{
(void)({ const bool t66261 = true; set(e_34030, NM(1215), Value(t66261), SITE(40853)); t66261; });
if (truthy(get(e_34030, NM(77), SITE(40854)))) {
{
(void)({ const Value t66262 = get(e_34030, NM(77), SITE(40855)); const Value t66264 = get(t66262, NM(96), SITE(40856)); const Value t66265 = add(t66264, Value(by3_34021)); set(t66262, NM(96), t66265, SITE(40857)); t66265; });
}
} else {
{
(void)({ const Value t66266 = get(e_34030, NM(235), SITE(40858)); const Value t66268 = get(t66266, NM(96), SITE(40859)); const Value t66269 = add(t66268, Value(by3_34021)); set(t66266, NM(96), t66269, SITE(40860)); t66269; });
for (Walk t66270(get(get(e_34030, NM(235), SITE(40861)), NM(183), SITE(40862))); t66270.next();) { Value l_34031 = t66270.now();
(void)({ const Value t66271 = l_34031; const Value t66272 = Value(4.0); const Value t66273 = element(t66271, t66272); const Value t66274 = add(t66273, Value(by3_34021)); put(t66271, t66272, t66274); t66274; });
}
}
}
}
}
(void)f4046(free4_33973, T4_33974);
}
} }
for (Walk t66275(free4_33973); t66275.next();) { Value p_34032 = t66275.now();
if (truthy(({ const Value t66277 = ({ const bool t66276 = !truthy(get(p_34032, NM(1215), SITE(40863))); !t66276 ? Value(t66276) : get(p_34032, NM(77), SITE(40864)); }); !truthy(t66277) ? t66277 : Value(less(get(get(p_34032, NM(77), SITE(40865)), NM(224), SITE(40866)), Value(4.0), 1)); }))) {
(void)({ const bool t66278 = true; set(get(p_34032, NM(77), SITE(40867)), NM(1725), Value(t66278), SITE(40868)); t66278; });
}
}
for (Walk t66279(all6_33965); t66279.next();) { Value p_34033 = t66279.now();
if (truthy(get(p_34033, NM(235), SITE(40869)))) {
{
for (Walk t66280(all6_33965); t66280.next();) { Value q2_34034 = t66280.now();
if (truthy(({ const Value t66283 = ({ const Value t66282 = get(q2_34034, NM(77), SITE(40870)); !truthy(t66282) ? t66282 : Value(less(({ const Value t66281[] = {get(p_34033, NM(7), SITE(40871)), get(q2_34034, NM(7), SITE(40872))}; call(G.apartX_3433, undefined, t66281, uint32_t(2)); }), Value(near13_33960), 0)); }); !truthy(t66283) ? t66283 : Value((f4042(p_34033, q2_34034) < 1.0)); }))) {
for (Walk t66284(get(get(p_34033, NM(235), SITE(40873)), NM(183), SITE(40874))); t66284.next();) { Value l_34035 = t66284.now();
for (Walk t66285(listed({get(get(q2_34034, NM(77), SITE(40875)), NM(221), SITE(40876)), ({ Value t66287; t66287 = ({ const Value t66288 = get(get(q2_34034, NM(77), SITE(40877)), NM(249), SITE(40878)); if (t66288.none()) goto L66286; get(t66288, NM(221), SITE(40879)); }); L66286: t66287; })})); t66285.next();) { Value e_34036 = t66285.now();
{
if (!truthy(e_34036)) {
continue;
}
Value g_34037 = ({ const bool t66291 = equal(element(l_34035, 5.0), null); !t66291 ? Value(t66291) : ({ const Value t66289[] = {e_34036, Value((num(({ Value t66290 = element(l_34035, 1.0); add(t66290, element(l_34035, 3.0)); })) / 2.0))}; call(G.span5_3403, undefined, t66289, uint32_t(2)); }); });
if (truthy(g_34037)) {
{
if ((({ Value t66292 = element(l_34035, 0.0); less(t66292, element(g_34037, 1.0), 3); }) && (({ Value t66293 = element(l_34035, 0.0); (num(t66293) - num(element(g_34037, 1.0))); }) < near13_33960))) {
(void)({ const double t66294 = (num(element(g_34037, 1.0)) - 0.03); put(l_34035, Value(0.0), Value(t66294)); t66294; });
} else {
if ((({ Value t66295 = element(l_34035, 2.0); less(t66295, element(g_34037, 0.0), 2); }) && (({ Value t66296 = element(g_34037, 0.0); (num(t66296) - num(element(l_34035, 2.0))); }) < near13_33960))) {
(void)({ const Value t66297 = add(element(g_34037, 0.0), Value(0.03)); put(l_34035, Value(2.0), t66297); t66297; });
}
}
}
}
Value h4_34038 = ({ const Value t66298[] = {e_34036, ({ const Value t66299[] = {Value((num(({ Value t66300 = element(l_34035, 0.0); add(t66300, element(l_34035, 2.0)); })) / 2.0)), add(element(get(q2_34034, NM(7), SITE(40880)), 0.0), Value(0.02)), Value((num(element(get(q2_34034, NM(7), SITE(40881)), 2.0)) - 0.02))}; call(G.clamp4_220, undefined, t66299, uint32_t(3)); })}; call(G.span22_3404, undefined, t66298, uint32_t(2)); });
if (truthy(h4_34038)) {
{
if ((({ Value t66301 = element(l_34035, 1.0); less(t66301, element(h4_34038, 1.0), 3); }) && (({ Value t66302 = element(l_34035, 1.0); (num(t66302) - num(element(h4_34038, 1.0))); }) < near13_33960))) {
(void)({ const double t66303 = (num(element(h4_34038, 1.0)) - 0.05); put(l_34035, Value(1.0), Value(t66303)); t66303; });
} else {
if ((({ Value t66304 = element(l_34035, 3.0); less(t66304, element(h4_34038, 0.0), 2); }) && (({ Value t66305 = element(h4_34038, 0.0); (num(t66305) - num(element(l_34035, 3.0))); }) < near13_33960))) {
(void)({ const Value t66306 = add(element(h4_34038, 0.0), Value(0.05)); put(l_34035, Value(3.0), t66306); t66306; });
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
(void)({ const Value t66311 = ({ const Value t66307 = global(NM(14), SITE(40882)); ({ Arr* t66308 = array(2); t66308->push(Value(0.0)); spread(t66308, ({ const Value t66309 = get(f3_33958, NM(183), SITE(40883)); ({ const Value t66310[] = {Value(function(w4048, "", 1, {}, 2))}; invoke(t66309, NM(16), SITE(40884), t66310, uint32_t(1)); }); })); const Value t66308r = invoke(t66307, NM(287), SITE(40885), t66308->a, uint32_t(t66308->n)); keep(t66308); t66308r; }); }); set(f3_33958, NM(1715), t66311, SITE(40886)); t66311; });
(void)({ const Value t66316 = ({ const Value t66312 = global(NM(14), SITE(40887)); ({ Arr* t66313 = array(2); t66313->push(Value(0.0)); spread(t66313, ({ const Value t66314 = get(f3_33958, NM(183), SITE(40888)); ({ const Value t66315[] = {Value(function(w4049, "", 1, {}, 2))}; invoke(t66314, NM(16), SITE(40889), t66315, uint32_t(1)); }); })); const Value t66313r = invoke(t66312, NM(288), SITE(40890), t66313->a, uint32_t(t66313->n)); keep(t66313); t66313r; }); }); set(f3_33958, NM(1716), t66316, SITE(40891)); t66316; });
return undefined;
}
// function 108701
Value w4126(const Call& c) { (void)c;     Value a2_34562 = c[0]; Value b_34563 = c[1]; 
return Value(({ Value t67238 = element(b_34563, 0.0); (num(t67238) - num(element(a2_34562, 0.0))); }));
}
// function 109898
Value w4230(const Call& c) { Globals& G = *now_; (void)c;     Value v_35221 = c[0]; 
return ({ const Value t68575[] = {v_35221, Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t68575, uint32_t(3)); });
}
// function 110262
Value w4301(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_35620 = c.fn->held_()[0];  Value v_35634 = c[0]; Value e_35635 = c[1]; 
return ({ const Value t69135[] = {v_35634, element(far7_35620, e_35635), Value(0.7)}; call(G.mix3_221, undefined, t69135, uint32_t(3)); });
}
// function 113655
Value w4509(const Call& c) { (void)c;     Value q2_36826 = c[0]; 
return Value((({ Value t71051 = element(q2_36826, 0.0); (num(t71051) - (num(element(q2_36826, 2.0)) / 2.0)); }) - 1.0));
}
// function 113728
Value w4519(const Call& c) { (void)c;     Value v_36906 = c[0]; 
return Value((num(v_36906) * 0.001));
}
// wallfront 116126
Value f4588(Value P14_37213, Value s2_37214, Value unit3_37215) { Globals& G = *now_; 
Value w_37216 = element(element(s2_37214, 1.0), 0.0); Value h4_37217 = element(element(s2_37214, (num(lengthOf(s2_37214, SITE(44177))) - 1.0)), 1.0);
(void)({ const Value t71703 = P14_37213; ({ const Value t71704[] = {({ const Value t71705[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t71705, uint32_t(4)); }), TX(2510)}; invoke(t71703, NM(96), SITE(44178), t71704, uint32_t(2)); }); });
for (Walk t71706(listed({Value(40.0), Value(80.0)})); t71706.next();) { Value x_37218 = t71706.now();
(void)({ const Value t71707 = P14_37213; ({ const Value t71708[] = {glue({TX(1643), x_37218, TX(2534), x_37218, TX(1), Value((num(h4_37217) - 12.0))}), Value(0.8), TX(2505), Value(0.4)}; invoke(t71707, NM(1804), SITE(44179), t71708, uint32_t(4)); }); });
}
(void)({ const Value t71709[] = {P14_37213, Value((num(w_37216) - 12.0)), Value((num(h4_37217) - 9.0)), TX(1596)}; call(G.tops_3704, undefined, t71709, uint32_t(4)); });
if (truthy(unit3_37215)) {
{
Value d_37219 = ({ const Value t71710[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t71710, uint32_t(7)); });
(void)({ const Value t71711 = P14_37213; ({ const Value t71712[] = {d_37219, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t71711, NM(181), SITE(44180), t71712, uint32_t(2)); }); });
(void)({ const Value t71713 = P14_37213; ({ const Value t71714[] = {d_37219, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71713, NM(236), SITE(44181), t71714, uint32_t(4)); }); });
(void)({ const Value t71715 = P14_37213; ({ const Value t71716[] = {d_37219, Value(0.7), TX(1424), Value(0.7)}; invoke(t71715, NM(183), SITE(44182), t71716, uint32_t(4)); }); });
(void)({ const Value t71717[] = {P14_37213, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3688, undefined, t71717, uint32_t(6)); });
(void)({ const Value t71718[] = {P14_37213, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3688, undefined, t71718, uint32_t(6)); });
}
}
return undefined;
}
// up6 133724
Value f4671(double d_37688, double h4_37689, Value Y_37678, double F6_37679) { 
return add(({ const Value t72796[] = {Value(d_37688)}; call(Y_37678, undefined, t72796, uint32_t(1)); }), Value(((h4_37689 * F6_37679) / d_37688)));
}
// corner2 143938
double f4781(Value d_38445, Value T4_38446, Value hum2_38447) { 
double a2_38448 = 200.0; double b_38449 = 20000.0;
if (((f4780(b_38449, T4_38446, hum2_38447) * num(d_38445)) < 12.0)) {
return b_38449;
}
{ double i_38450 = 0.0;
for (; (i_38450 < 18.0); (i_38450 = (i_38450 + 1.0))) {
{
double m3_38451 = std::sqrt(({ double t74356 = a2_38448; (t74356 * b_38449); }));
if (((f4780(m3_38451, T4_38446, hum2_38447) * num(d_38445)) < 12.0)) {
(void)(a2_38448 = m3_38451);
} else {
(void)(b_38449 = m3_38451);
}
}
} }
return a2_38448;
}
// function 151336
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38712 = c.fn->held_()[0];  Value c2_38721 = c[0]; 
return Value((({ Value t74831 = get(c2_38721, NM(110), SITE(46260)); equal(t74831, get(element(G.KITS_90, k_38712), NM(6), SITE(46261))); }) && !truthy(get(c2_38721, NM(1914), SITE(46262)))));
}
// R3 153007
Value f4990(bool win3_39216, Value why_39217, double margin_39218) { Globals& G = *now_; if (missing(margin_39218)) margin_39218 = 0.0; 
return made(SHAPE(758), {Value(win3_39216), why_39217, Value((truthy(margin_39218) ? Jmax(0.001, num(({ const Value t76125[] = {Value(std::fabs(margin_39218))}; call(G.r3_4597, undefined, t76125, uint32_t(1)); }))) : 0.0))});
}
// pcar 153192
Value w5017(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39281 = c.fn->held_()[0];   
return glue({({ const Value t76366[] = {({ const Value t76367[] = {get(get(get(q2_39281, NM(183), SITE(47664)), NM(930), SITE(47665)), NM(110), SITE(47666))}; call(G.a_4628, undefined, t76367, uint32_t(1)); })}; call(G.cap3_4673, undefined, t76366, uint32_t(1)); }), TX(2680), get(({ Value t76368 = G.CARS4_4610; element(t76368, get(get(get(q2_39281, NM(183), SITE(47667)), NM(930), SITE(47668)), NM(110), SITE(47669))); }), NM(395), SITE(47670)), TX(3088), ({ const Value t76369[] = {get(get(q2_39281, NM(183), SITE(47671)), NM(517), SITE(47672))}; call(G.money_4599, undefined, t76369, uint32_t(1)); }), TX(3089)});
}
// function 153200
Value w5023(const Call& c) { (void)c;   const Value trip3_39295 = c.fn->held_()[0];  Value k2_39328 = c[0]; 
return ({ const Value t76607 = ({ const Value t76606 = get(trip3_39295, NM(1902), SITE(47887)); truthy(t76606) ? t76606 : Value(array()); }); ({ const Value t76608[] = {k2_39328}; invoke(t76607, NM(277), SITE(47888), t76608, uint32_t(1)); }); });
}
// nextRound 154715
Value f5101(Value s2_39587) { Globals& G = *now_; 
Value e_39588 = get(s2_39587, NM(2034), SITE(48669));
if (truthy(({ const Value t77461 = ({ const Value t77460 = get(e_39588, NM(15), SITE(48670)); !truthy(t77460) ? t77460 : Value(!equal(get(e_39588, NM(56), SITE(48671)), TX(3229))); }); !truthy(t77461) ? t77461 : Value(!equal(get(e_39588, NM(56), SITE(48672)), TX(3172))); }))) {
{
(void)({ const Value t77462 = f5106(s2_39587, e_39588, (truthy(get(e_39588, NM(2108), SITE(48674))) ? get(e_39588, NM(2099), SITE(48673)) : TX(2880))); set(e_39588, NM(2100), t77462, SITE(48675)); t77462; });
if (truthy(get(e_39588, NM(2108), SITE(48676)))) {
{
Value k2_39590 = ({ const Value t77468 = ({ const Value t77466 = ({ const Value t77463[] = {s2_39587, ({ const Value t77464 = get(e_39588, NM(2100), SITE(48677)); ({ const Value t77465[] = {Value(function(w5102, "", 2, {}, 2))}; invoke(t77464, NM(16), SITE(48678), t77465, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77463, uint32_t(2)); }); ({ const Value t77467[] = {Value(function(w5103, "", 2, {e_39588}, 2))}; invoke(t77466, NM(67), SITE(48679), t77467, uint32_t(1)); }); }); ({ const Value t77469[] = {Value(function(w5104, "", 1, {e_39588}, 2))}; invoke(t77468, NM(52), SITE(48680), t77469, uint32_t(1)); }); }); Value at14_39591 = ({ const Value t77472 = ({ const Value t77470 = k2_39590; ({ const Value t77471[] = {Value(function(w5105, "", 1, {e_39588}, 2))}; invoke(t77470, NM(355), SITE(48681), t77471, uint32_t(1)); }); }); !t77472.none() ? t77472 : element(k2_39590, 0.0); });
(void)({ const Value t77473 = TX(2880); put(get(e_39588, NM(2100), SITE(48682)), at14_39591, t77473); t77473; });
(void)({ const bool t77474 = false; set(e_39588, NM(2108), Value(t77474), SITE(48683)); t77474; });
}
}
}
}
({ const Value t77475 = e_39588; const Value t77477 = get(t77475, NM(15), SITE(48684)); const double t77478 = (num(t77477) + 1.0); set(t77475, NM(15), Value(t77478), SITE(48685)); t77478; });
Value k_39589 = ({ const Value t77479 = get(e_39588, NM(2100), SITE(48686)); ({ const Value t77480[] = {TX(2880)}; invoke(t77479, NM(357), SITE(48687), t77480, uint32_t(1)); }); });
if (!equal(get(e_39588, NM(56), SITE(48688)), TX(3229))) {
(void)({ const Value t77483 = ({ const Value t77482 = ({ Value t77481 = get(e_39588, NM(2100), SITE(48689)); element(t77481, double(i32(num(k_39589)) ^ i32(1.0))); }); !t77482.none() ? t77482 : null; }); set(e_39588, NM(2099), t77483, SITE(48690)); t77483; });
}
(void)({ const Value t77484 = TX(3316); set(e_39588, NM(1755), t77484, SITE(48691)); t77484; });
(void)({ const Value t77485 = TX(2); set(e_39588, NM(1019), t77485, SITE(48692)); t77485; });
(void)({ const Value t77486 = null; set(e_39588, NM(1902), t77486, SITE(48693)); t77486; });
(void)({ const Value t77490 = ({ const Value t77489 = ({ const Value t77488 = ({ const Value t77487 = null; set(e_39588, NM(2047), t77487, SITE(48694)); t77487; }); set(e_39588, NM(2109), t77488, SITE(48695)); t77488; }); set(e_39588, NM(2110), t77489, SITE(48696)); t77489; }); set(e_39588, NM(2111), t77490, SITE(48697)); t77490; });
(void)({ const Value t77491 = (truthy(get(e_39588, NM(2099), SITE(48698))) ? f5109(s2_39587, e_39588, undefined) : null); set(e_39588, NM(1982), t77491, SITE(48699)); t77491; });
(void)({ const Value t77498 = (truthy(({ const Value t77497 = ({ const Value t77496[] = {get(e_39588, NM(2099), SITE(48705))}; call(G.isRival_4717, undefined, t77496, uint32_t(1)); }); !truthy(t77497) ? t77497 : Value(!truthy(get(e_39588, NM(2107), SITE(48706)))); })) ? ({ const Value t77492 = G.TALE_4866; ({ const Value t77493[] = {s2_39587, get(e_39588, NM(2099), SITE(48700)), TX(572), ({ Obj* t77494 = object(2); copyInto(t77494, ({ Value t77495 = get(s2_39587, NM(1950), SITE(48701)); element(t77495, get(e_39588, NM(2099), SITE(48702))); })); t77494->put(NM(1337), get(e_39588, NM(1337), SITE(48703))); Value{t77494}; })}; invoke(t77492, NM(207), SITE(48704), t77493, uint32_t(4)); }); }) : TX(2)); set(e_39588, NM(2112), t77498, SITE(48707)); t77498; });
(void)({ const Value t77499 = TX(2); set(e_39588, NM(2113), t77499, SITE(48708)); t77499; });
return undefined;
}
// wearRun 154952
Value f5124(Value s2_39678, Value e_39679, Value car3_39680, Value res_39681, Value start3_39682, Value notes_39683) { Globals& G = *now_; 
Value c2_39684 = ({ const Value t77877 = ({ Value t77876 = G.CARS4_4610; element(t77876, get(car3_39680, NM(110), SITE(49170))); }); truthy(t77877) ? t77877 : made(SHAPE(811), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_39685 = ({ double t77886 = ({ double t77885 = ({ double t77883 = Jpow(({ Value t77881 = ({ Value t77879 = get(({ Value t77878 = G.T3_4615; element(t77878, get(car3_39680, NM(110), SITE(49171))); }), NM(1860), SITE(49172)); element(t77879, get(e_39679, NM(1337), SITE(49173))); }); (num(t77881) / num(element(get(({ Value t77880 = G.T3_4615; element(t77880, get(car3_39680, NM(110), SITE(49174))); }), NM(1860), SITE(49175)), 2.0))); }), 0.7); (t77883 * num(({ Value t77882 = G.LEVELWEAR_4650; element(t77882, get(s2_39678, NM(422), SITE(49176))); }))); }); (t77885 * num(({ const Value t77884[] = {car3_39680}; call(G.spare3_4735, undefined, t77884, uint32_t(1)); }))); }); (t77886 * (truthy(get(e_39679, NM(2047), SITE(49177))) ? 0.8 : 1.0)); }); Value ty_39686 = ({ Value t77887 = G.TYRES2_4629; element(t77887, get(get(car3_39680, NM(1695), SITE(49178)), NM(56), SITE(49179))); }); Value out10_39688 = made(SHAPE(812), {Value(false), TX(2)}); double newEng_39689 = (less(get(car3_39680, NM(1500), SITE(49180)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_39690 = f5125(TX(1110), get(res_39681, NM(1839), SITE(49181)), start3_39682); double dB_39691 = f5125(TX(2727), get(res_39681, NM(1846), SITE(49182)), start3_39682); double dT_39692 = f5125(TX(3094), get(res_39681, NM(1695), SITE(49183)), start3_39682);
(void)({ const double t77897 = Jmax(0.0, ({ double t77896 = (num(get(car3_39680, NM(1839), SITE(49184))) - dE_39690); (t77896 - ({ double t77895 = (({ double t77893 = ({ double t77891 = ({ double t77889 = (num(get(c2_39684, NM(543), SITE(49185))) * k_39685); (t77889 * num(({ const Value t77888[] = {car3_39680, TX(2751)}; call(G.wearOf_4682, undefined, t77888, uint32_t(2)); }))); }); (t77891 * num(({ const Value t77890[] = {car3_39680}; call(G.mixWear_4695, undefined, t77890, uint32_t(1)); }))); }); (t77893 * num(({ const Value t77892 = get(car3_39680, NM(1919), SITE(49186)); truthy(t77892) ? t77892 : Value(1.0); }))); }) * newEng_39689); (t77895 * (truthy(({ const Value t77894 = get(e_39679, NM(1324), SITE(49187)); !truthy(t77894) ? t77894 : Value(!truthy(get(e_39679, NM(2110), SITE(49188)))); })) ? 1.5 : 1.0)); })); })); set(car3_39680, NM(1839), Value(t77897), SITE(49189)); t77897; });
(void)({ const double t77901 = Jmax(0.0, ({ double t77900 = (num(get(car3_39680, NM(1846), SITE(49190))) - dB_39691); (t77900 - ({ double t77899 = ((0.38 * k_39685) * num(get(ty_39686, NM(2137), SITE(49191)))); (t77899 * num(({ const Value t77898[] = {car3_39680, TX(51)}; call(G.wearOf_4682, undefined, t77898, uint32_t(2)); }))); })); })); set(car3_39680, NM(1846), Value(t77901), SITE(49192)); t77901; });
(void)({ const double t77903 = Jmax(0.0, ({ Value t77902 = get(car3_39680, NM(1918), SITE(49193)); (num(t77902) - ((0.85 * k_39685) * num(get(ty_39686, NM(2137), SITE(49194))))); })); set(car3_39680, NM(1918), Value(t77903), SITE(49195)); t77903; });
if (truthy(get(c2_39684, NM(1917), SITE(49196)))) {
(void)({ const double t77904 = Jmax(0.0, (num(get(car3_39680, NM(1920), SITE(49197))) - (0.35 * k_39685))); set(car3_39680, NM(1920), Value(t77904), SITE(49198)); t77904; });
}
if (truthy(get(res_39681, NM(1920), SITE(49199)))) {
(void)({ const double t77905 = 0.0; set(car3_39680, NM(1920), Value(t77905), SITE(49200)); t77905; });
}
(void)({ Value t77908 = get(car3_39680, NM(1695), SITE(49205)); ({ const double t77907 = (truthy(get(res_39681, NM(2070), SITE(49204))) ? 0.0 : Jmax(0.0, ({ Value t77906 = get(get(car3_39680, NM(1695), SITE(49201)), NM(12), SITE(49202)); (num(t77906) - Jmax((dT_39692 * 0.5), (100.0 / num(get(ty_39686, NM(873), SITE(49203)))))); }))); set(t77908, NM(12), Value(t77907), SITE(49206)); t77907; }); });
if (less(get(res_39681, NM(2050), SITE(49207)), Value(0.0), 1)) {
{
(void)({ const double t77912 = Jmax(0.0, num(({ const Value t77909[] = {Value(({ Value t77911 = ({ const Value t77910 = get(car3_39680, NM(676), SITE(49208)); truthy(t77910) ? t77910 : Value(0.0); }); (num(t77911) - (num(get(res_39681, NM(2050), SITE(49209))) / 0.3)); }))}; call(G.r2_4596, undefined, t77909, uint32_t(1)); }))); set(car3_39680, NM(676), Value(t77912), SITE(49210)); t77912; });
(void)({ const bool t77913 = true; set(e_39679, NM(2138), Value(t77913), SITE(49211)); t77913; });
}
}
if (less(get(car3_39680, NM(1500), SITE(49212)), Value(800.0), 0)) {
(void)({ const bool t77914 = true; set(car3_39680, NM(2139), Value(t77914), SITE(49213)); t77914; });
}
if (((dE_39690 > 4.0) && !truthy(get(car3_39680, NM(1928), SITE(49214))))) {
{
(void)({ const Value t77915 = notes_39683; ({ const Value t77916[] = {TX(3346)}; invoke(t77915, NM(2), SITE(49215), t77916, uint32_t(1)); }); });
}
}
if (((dB_39691 > 4.0) && !truthy(get(car3_39680, NM(1928), SITE(49216))))) {
(void)({ const Value t77917 = notes_39683; ({ const Value t77918[] = {TX(3347)}; invoke(t77917, NM(2), SITE(49217), t77918, uint32_t(1)); }); });
}
if (truthy(({ const bool t77920 = (less(get(car3_39680, NM(1839), SITE(49218)), Value(0.0), 1) && less(get(car3_39680, NM(1839), SITE(49219)), Value(22.0), 0)); !t77920 ? Value(t77920) : ({ const Value t77919[] = {s2_39678, Value(((22.0 - num(get(car3_39680, NM(1839), SITE(49220)))) / 130.0))}; call(G.hit_4606, undefined, t77919, uint32_t(2)); }); }))) {
(void)({ const double t77921 = 0.0; set(car3_39680, NM(1839), Value(t77921), SITE(49221)); t77921; });
}
if (truthy(get(car3_39680, NM(1928), SITE(49222)))) {
{
Value t_39695 = ({ const Value t77922 = G.W7_4865; ({ const Value t77923[] = {s2_39678, car3_39680, TX(38)}; invoke(t77922, NM(1903), SITE(49223), t77923, uint32_t(3)); }); });
(void)({ const Value t77927 = glue({TX(3320), ({ const Value t77926 = get(({ Value t77924 = G.DOOMED_91; element(t77924, get(car3_39680, NM(1928), SITE(49224))); }), NM(1785), SITE(49225)); truthy(t77926) ? t77926 : get(({ Value t77925 = G.DOOMED_91; element(t77925, get(car3_39680, NM(1928), SITE(49226))); }), NM(503), SITE(49227)); }), TX(3348)}); set(out10_39688, NM(2131), t77927, SITE(49228)); t77927; });
(void)({ const bool t77928 = true; set(out10_39688, NM(904), Value(t77928), SITE(49229)); t77928; });
(void)({ const Value t77929 = notes_39683; ({ const Value t77930[] = {t_39695}; invoke(t77929, NM(2), SITE(49230), t77930, uint32_t(1)); }); });
return out10_39688;
}
}
{
Value t_39696 = ({ const Value t77931 = G.W7_4865; ({ const Value t77932[] = {s2_39678, car3_39680}; invoke(t77931, NM(1125), SITE(49231), t77932, uint32_t(2)); }); });
if (truthy(t_39696)) {
(void)({ const Value t77933 = notes_39683; ({ const Value t77934[] = {t_39696}; invoke(t77933, NM(2), SITE(49232), t77934, uint32_t(1)); }); });
}
}
for (Walk t77935(listed({listed({TX(1110), TX(1110), listed({TX(3349), TX(3350), TX(3351)})}), listed({TX(2727), TX(2727), listed({TX(3352), TX(3353)})}), listed({TX(2728), TX(2728), listed({TX(3354), TX(3355)})})})); t77935.next();) { const Value t77936 = listOf(t77935.now()); Value f3_39697 = element(t77936, 0.0); Value name_39698 = element(t77936, 1.0); Value what_39699 = element(t77936, 2.0);
if ((less(element(car3_39680, f3_39697), Value(0.0), 2) && !truthy(get(out10_39688, NM(2131), SITE(49233))))) {
{
(void)({ const Value t77937 = glue({TX(3320), name_39698, TX(3348)}); set(out10_39688, NM(2131), t77937, SITE(49234)); t77937; });
(void)({ const bool t77938 = true; set(out10_39688, NM(904), Value(t77938), SITE(49235)); t77938; });
(void)({ const Value t77939 = notes_39683; ({ const Value t77940[] = {({ const Value t77941[] = {s2_39678, add(TX(3356), f3_39697), what_39699}; call(G.say2_4608, undefined, t77941, uint32_t(3)); })}; invoke(t77939, NM(2), SITE(49236), t77940, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_39680, NM(1839), SITE(49237)), Value(0.0), 1) && less(get(car3_39680, NM(1839), SITE(49238)), Value(15.0), 0)) && !truthy(get(car3_39680, NM(1403), SITE(49239))))) {
{
(void)({ const bool t77942 = true; set(car3_39680, NM(1403), Value(t77942), SITE(49240)); t77942; });
(void)({ const Value t77943 = notes_39683; ({ const Value t77944[] = {TX(3357)}; invoke(t77943, NM(2), SITE(49241), t77944, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77946 = ({ const bool t77945 = less(get(car3_39680, NM(1920), SITE(49242)), Value(0.0), 2); !t77945 ? Value(t77945) : get(c2_39684, NM(1917), SITE(49243)); }); !truthy(t77946) ? t77946 : Value(!truthy(get(car3_39680, NM(2140), SITE(49244)))); }))) {
{
(void)({ const bool t77947 = true; set(car3_39680, NM(2140), Value(t77947), SITE(49245)); t77947; });
(void)({ const Value t77948 = notes_39683; ({ const Value t77949[] = {TX(3358)}; invoke(t77948, NM(2), SITE(49246), t77949, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77950 = get(c2_39684, NM(1917), SITE(49247)); !truthy(t77950) ? t77950 : Value(less(get(car3_39680, NM(1920), SITE(49248)), Value(0.0), 1)); }))) {
(void)({ const bool t77951 = false; set(car3_39680, NM(2140), Value(t77951), SITE(49249)); t77951; });
}
if (less(get(car3_39680, NM(1839), SITE(49250)), Value(30.0), 1)) {
(void)({ const bool t77952 = false; set(car3_39680, NM(1403), Value(t77952), SITE(49251)); t77952; });
}
if (less(get(res_39681, NM(1981), SITE(49252)), Value(0.0), 1)) {
{
(void)({ const bool t77953 = true; set(out10_39688, NM(904), Value(t77953), SITE(49253)); t77953; });
Value l_39700 = Value(array());
(void)f5127(s2_39678, e_39679, car3_39680, num(get(res_39681, NM(1981), SITE(49254))), l_39700, out10_39688);
if (truthy(get(out10_39688, NM(2130), SITE(49255)))) {
(void)({ const double t77954 = 0.0; set(notes_39683, NM(54), Value(t77954), SITE(49256)); t77954; });
}
(void)({ const Value t77955 = l_39700; ({ const Value t77956[] = {glue({TX(3359), Value(Jround(num(get(res_39681, NM(1981), SITE(49257))))), TX(3360)})}; invoke(t77955, NM(974), SITE(49258), t77956, uint32_t(1)); }); });
(void)({ const Value t77959 = made(SHAPE(813), {Value(Jround(num(get(res_39681, NM(1981), SITE(49259))))), Value(!!truthy(get(out10_39688, NM(2131), SITE(49260)))), ({ const Value t77957 = l_39700; ({ const Value t77958[] = {TX(197)}; invoke(t77957, NM(17), SITE(49261), t77958, uint32_t(1)); }); })}); set(e_39679, NM(1981), t77959, SITE(49262)); t77959; });
(void)({ const Value t77960 = notes_39683; ({ Arr* t77961 = array(1); spread(t77961, l_39700); const Value t77961r = invoke(t77960, NM(974), SITE(49263), t77961->a, uint32_t(t77961->n)); keep(t77961); t77961r; }); });
}
}
return out10_39688;
}
// build 155386
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];   
Value c2_39841 = element(({ const Value t78669 = ({ const Value t78667 = get(s2_39838, NM(1391), SITE(49998)); ({ const Value t78668[] = {Value(function(w5161, "", 1, {}, 2))}; invoke(t78667, NM(52), SITE(49999), t78668, uint32_t(1)); }); }); ({ const Value t78670[] = {Value(function(w5162, "", 2, {}, 2))}; invoke(t78669, NM(67), SITE(50000), t78670, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78671[] = {c2_39841, TX(3610)}; call(G.need2_4786, undefined, t78671, uint32_t(2)); });
Value p_39842 = ({ const Value t78672[] = {c2_39841}; call(G.buildPrice_4836, undefined, t78672, uint32_t(1)); });
(void)({ const Value t78673[] = {s2_39838, p_39842}; call(G.cash_4789, undefined, t78673, uint32_t(2)); });
(void)f4979(s2_39838, Value((-num(p_39842))), TX(2919));
(void)({ const double t78674 = Jmax(num(get(c2_39841, NM(1839), SITE(50001))), 95.0); set(c2_39841, NM(1839), Value(t78674), SITE(50002)); t78674; });
(void)({ const double t78675 = Jmax(num(get(c2_39841, NM(1846), SITE(50003))), 90.0); set(c2_39841, NM(1846), Value(t78675), SITE(50004)); t78675; });
(void)({ const double t78676 = Jmax(num(get(c2_39841, NM(1918), SITE(50005))), 90.0); set(c2_39841, NM(1918), Value(t78676), SITE(50006)); t78676; });
(void)({ const double t78678 = ({ Value t78677 = get(c2_39841, NM(6), SITE(50007)); Jmax(num(t78677), Jmin(92.0, num(add(get(c2_39841, NM(6), SITE(50008)), Value(20.0))))); }); set(c2_39841, NM(6), Value(t78678), SITE(50009)); t78678; });
(void)({ const Value t78679 = Value(array()); set(c2_39841, NM(1911), t78679, SITE(50010)); t78679; });
(void)eraseName(c2_39841, NM(403));
(void)({ const double t78680 = 0.8; set(c2_39841, NM(1919), Value(t78680), SITE(50011)); t78680; });
(void)({ const double t78681 = 0.0; set(c2_39841, NM(1056), Value(t78681), SITE(50012)); t78681; });
(void)({ const Value t78682 = null; set(c2_39841, NM(588), t78682, SITE(50013)); t78682; });
(void)({ const double t78683 = 9999.0; set(c2_39841, NM(1500), Value(t78683), SITE(50014)); t78683; });
(void)({ const Value t78684 = null; set(c2_39841, NM(1914), t78684, SITE(50015)); t78684; });
(void)({ const Value t78685[] = {c2_39841, Value(0.35)}; call(G.learn_4732, undefined, t78685, uint32_t(2)); });
(void)({ const Value t78688 = ({ const Value t78686[] = {({ Value t78687 = get(s2_39838, NM(1971), SITE(50016)); add(t78687, Value(((100.0 - num(get(s2_39838, NM(1971), SITE(50017)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t78686, uint32_t(3)); }); set(s2_39838, NM(1971), t78688, SITE(50018)); t78688; });
(void)({ const Value t78689[] = {s2_39838, glue({TX(3611), ({ const Value t78690[] = {get(c2_39841, NM(110), SITE(50019))}; call(G.the_4620, undefined, t78690, uint32_t(1)); }), TX(3612)})}; call(G.note_4676, undefined, t78689, uint32_t(2)); });
return undefined;
}
// function 155387
Value w5162(const Call& c) { (void)c;     Value x_39844 = c[0]; Value y_39845 = c[1]; 
return Value(({ double t78692 = f4983(y_39845); (t78692 - f4983(x_39844)); }));
}
// function 155808
Value w5216(const Call& c) { (void)c;     Value l_39957 = c[0]; 
return get(l_39957, NM(930), SITE(50394));
}
// frame3 156638
Value f5283(Value p_40204) { 
(void)({ const Value t79669 = p_40204; ({ const Value t79670[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3857)}; invoke(t79669, NM(126), SITE(50719), t79670, uint32_t(5)); }); });
(void)({ const Value t79671 = p_40204; ({ const Value t79672[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3769)}; invoke(t79671, NM(126), SITE(50720), t79672, uint32_t(5)); }); });
return undefined;
}
// function 158830
Value w5454(const Call& c) { (void)c;   const Value d_40809 = c.fn->held_()[0]; const Value dim12_40810 = c.fn->held_()[1];  Value p2_40868 = c[0]; 
(void)({ const Value t81208 = p2_40868; ({ const Value t81209[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(210)}; invoke(t81208, NM(126), SITE(51626), t81209, uint32_t(5)); }); });
(void)({ const Value t81210 = p2_40868; ({ const Value t81211[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_40809, Value(0.4), 0) ? TX(4118) : ({ const Value t81212[] = {TX(4119)}; call(dim12_40810, undefined, t81212, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t81210, NM(126), SITE(51627), t81211, uint32_t(7)); }); });
if (less(d_40809, Value(0.4), 0)) {
(void)({ const Value t81213 = p2_40868; ({ const Value t81214[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t81213, NM(314), SITE(51628), t81214, uint32_t(5)); }); });
}
return undefined;
}
// function 159647
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41038 = c[0]; 
(void)({ const Value t81909 = p2_41038; ({ const Value t81910[] = {TX(4274), TX(4263)}; invoke(t81909, NM(217), SITE(51967), t81910, uint32_t(2)); }); });
(void)({ const Value t81911 = p2_41038; ({ const Value t81912[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK12_5033, Value(0.005)}; invoke(t81911, NM(183), SITE(51968), t81912, uint32_t(3)); }); });
(void)({ const Value t81913 = p2_41038; ({ const Value t81914[] = {TX(4275), Value(0.15), Value(0.003), Value(0.017), TX(4245)}; invoke(t81913, NM(122), SITE(51969), t81914, uint32_t(5)); }); });
return undefined;
}
// function 159690
Value w5524(const Call& c) { (void)c;     Value p3_41056 = c[0]; 
(void)({ const Value t81979 = p3_41056; ({ const Value t81980[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4263), Value(0.0)}; invoke(t81979, NM(126), SITE(51998), t81980, uint32_t(6)); }); });
(void)({ const Value t81981 = p3_41056; ({ const Value t81982[] = {TX(4283), Value(0.095), Value(0.19), Value(0.03), TX(4245)}; invoke(t81981, NM(122), SITE(51999), t81982, uint32_t(5)); }); });
(void)({ const Value t81983 = p3_41056; ({ const Value t81984[] = {TX(4284), Value(0.095), Value(0.13), Value(0.03), TX(4245)}; invoke(t81983, NM(122), SITE(52000), t81984, uint32_t(5)); }); });
(void)({ const Value t81985 = p3_41056; ({ const Value t81986[] = {TX(4285), Value(0.095), Value(0.09), Value(0.03), TX(4245)}; invoke(t81985, NM(122), SITE(52001), t81986, uint32_t(5)); }); });
(void)({ const Value t81987 = p3_41056; ({ const Value t81988[] = {TX(4286), Value(0.095), Value(0.05), Value(0.03), TX(4245)}; invoke(t81987, NM(122), SITE(52002), t81988, uint32_t(5)); }); });
return undefined;
}
// function 159705
Value w5526(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40959 = c.fn->held_()[0]; const Value H6_40969 = c.fn->held_()[1];  Value p2_41058 = c[0]; 
(void)({ const Value t81997 = p2_41058; ({ const Value t81998[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81997, NM(315), SITE(52007), t81998, uint32_t(3)); }); });
for (Walk t81999(listed({Value(0.02), Value(0.36), Value(0.7)})); t81999.next();) { Value a2_41063 = t81999.now();
(void)({ const Value t82000 = p2_41058; ({ const Value t82001[] = {a2_41063, Value(0.0), Value(0.08), Value(0.09), TX(3988)}; invoke(t82000, NM(126), SITE(52008), t82001, uint32_t(5)); }); });
}
(void)({ const Value t82002 = p2_41058; ({ const Value t82003[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4052)}; invoke(t82002, NM(126), SITE(52009), t82003, uint32_t(5)); }); });
Value e_41059 = ({ const Value t82004 = get(s2_40959, NM(2225), SITE(52010)); !t82004.none() ? t82004 : Value(7.0); }); const Value t82006 = listOf(({ const Value t82005[] = {e_41059}; call(G.engineSize_1513, undefined, t82005, uint32_t(1)); })); Value W8_41060 = element(t82006, 0.0); Value Hh_41061 = element(t82006, 1.0); double z_41062 = ({ double t82007 = (0.72 / num(W8_41060)); Jmin(Jmin(1.0, t82007), (0.72 / num(Hh_41061))); });
(void)({ const Value t82008 = p2_41058; ({ const Value t82009[] = {Value(0.4), Value(0.12), Value(function(w5527, "", 1, {e_41059}, 2)), Value(0.0), Value(z_41062)}; invoke(t82008, NM(431), SITE(52011), t82009, uint32_t(5)); }); });
(void)({ const Value t82010 = p2_41058; ({ const Value t82011[] = {glue({TX(4291), Value((0.2 + (num(Hh_41061) * z_41062))), TX(3701), Value((0.22 + (num(Hh_41061) * z_41062))), TX(4292), Value((0.2 + (num(Hh_41061) * z_41062))), TX(4293)}), TX(4294), TX(4295), Value(0.006)}; invoke(t82010, NM(217), SITE(52012), t82011, uint32_t(4)); }); });
(void)({ const Value t82012 = p2_41058; ({ const Value t82013[] = {Value(0.62), Value(0.3), Value(function(w5528, "", 1, {}, 2)), Value((-0.08))}; invoke(t82012, NM(431), SITE(52013), t82013, uint32_t(4)); }); });
if (less(lengthOf(get(H6_40969, NM(1969), SITE(52014)), SITE(52015)), Value(1.0), 1)) {
(void)({ const Value t82014 = p2_41058; ({ const Value t82015[] = {glue({TX(4296), Value((num(lengthOf(get(H6_40969, NM(1969), SITE(52016)), SITE(52017))) - 1.0)), TX(4297)}), Value(0.4), Value(0.025), Value(0.036), TX(4000)}; invoke(t82014, NM(122), SITE(52018), t82015, uint32_t(5)); }); });
}
return undefined;
}
// function 160204
Value w5555(const Call& c) { Globals& G = *now_; (void)c;     Value i_41144 = c[0]; 
return listed({Value((std::cos(((num(i_41144) * num(G.TAU74_5081)) / 6.0)) * 0.016)), Value((std::sin(((num(i_41144) * num(G.TAU74_5081)) / 6.0)) * 0.016))});
}
// view 161353
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const double A3_41704 = num(c.fn->held_()[0]); const Value px3_41710 = c.fn->held_()[1]; const Value G16_41702 = c.fn->held_()[2]; const double D9_41707 = num(c.fn->held_()[3]); const Value drip2_41711 = c.fn->held_()[4]; const double dy_41712 = num(c.fn->held_()[5]);  Value t_41713 = c[0]; 
return (less(t_41713, Value(A3_41704), 0) ? listed({Value((num(px3_41710) - 0.62)), Value(Jmin(1.15, (num(get(G16_41702, NM(428), SITE(52883))) * 0.8))), Value(1.7)}) : (less(t_41713, Value(D9_41707), 0) ? listed({get(G16_41702, NM(128), SITE(52884)), Value(1.15), ({ const Value t83350[] = {G16_41702}; call(G.close2_5130, undefined, t83350, uint32_t(1)); })}) : listed({add(drip2_41711, Value(0.35)), Value((dy_41712 + (truthy(get(G16_41702, NM(1133), SITE(52885))) ? 0.3 : 0.05))), Value((truthy(get(G16_41702, NM(1133), SITE(52886))) ? 1.75 : 2.1))})));
}
// function 161677
Value w5804(const Call& c) { (void)c;   const Value X_41989 = c.fn->held_()[0]; const double F6_41987 = num(c.fn->held_()[1]); const Value y_41997 = c.fn->held_()[2]; const bool engine3_41988 = truthy(c.fn->held_()[3]); const Value G16_41984 = c.fn->held_()[4]; const double down5_41996 = num(c.fn->held_()[5]); const Value show4_41998 = c.fn->held_()[6]; const Value mx_41992 = c.fn->held_()[7]; const double dir_41993 = num(c.fn->held_()[8]); const bool fresh4_41999 = truthy(c.fn->held_()[9]);  Value p_42002 = c[0]; 
(void)({ const Value t83871 = p_42002; ({ const Value t83872[] = {X_41989, Value(F6_41987), Value(function(w5805, "", 1, {y_41997, Value(F6_41987)}, 2))}; invoke(t83871, NM(431), SITE(53167), t83872, uint32_t(3)); }); });
(void)({ const Value t83873 = p_42002; ({ const Value t83874[] = {X_41989, y_41997, Value(function(w5806, "", 1, {Value(engine3_41988), G16_41984, Value(down5_41996)}, 2))}; invoke(t83873, NM(431), SITE(53168), t83874, uint32_t(3)); }); });
if (truthy(show4_41998)) {
(void)({ const Value t83875 = p_42002; ({ const Value t83876[] = {add(mx_41992, Value((dir_41993 * 0.36))), Value((F6_41987 + 1.46)), Value(function(w5808, "", 1, {Value(fresh4_41999)}, 2)), Value(0.0), Value(1.15)}; invoke(t83875, NM(431), SITE(53169), t83876, uint32_t(5)); }); });
}
return undefined;
}
// buy 164359
Value f5901(Value c2_42422, Value d_42423) { Globals& G = *now_; 
const Value t84622 = c2_42422; needObject(t84622); Value P14_42424 = get(t84622, NM(633), SITE(53671)); Value G16_42425 = get(t84622, NM(425), SITE(53672)); Value q2_42426 = ({ Value t84623 = G.SELLERS_5235; element(t84623, get(d_42423, NM(100), SITE(53673))); }); Value a2_42427 = ({ const Value t84624[] = {P14_42424}; call(G.spot4_5237, undefined, t84624, uint32_t(1)); }); double bank7_42428 = (truthy(get(d_42423, NM(340), SITE(53674))) ? 1.0 : 0.0); double t1_42429 = (1.0 + (bank7_42428 * 3.0)); double t2_42430 = (t1_42429 + 3.8); double walk5_42431 = (t2_42430 + 3.1); Value w_42432 = ({ const Value t84625[] = {TX(2880), add(a2_42427, Value(0.1)), made(SHAPE(248), {Value(walk5_42431)})}; construct(G.Way2_4924, t84625, uint32_t(3)); });
(void)({ const Value t84631 = ({ const Value t84629 = ({ const Value t84626 = w_42432; ({ const Value t84627[] = {(truthy(({ const Value t84628[] = {G16_42425}; call(G.pushed2_5242, undefined, t84628, uint32_t(1)); })) ? Value((num(get(get(G16_42425, NM(359), SITE(53675)), NM(7), SITE(53676))) - 0.25)) : get(G16_42425, NM(128), SITE(53677))), Value(1.7)}; invoke(t84626, NM(918), SITE(53678), t84627, uint32_t(2)); }); }); ({ const Value t84630[] = {Value((-1.0))}; invoke(t84629, NM(644), SITE(53679), t84630, uint32_t(1)); }); }); ({ const Value t84632[] = {Value(1.0)}; invoke(t84631, NM(75), SITE(53680), t84632, uint32_t(1)); }); });
Value go4_42433 = add(get(w_42432, NM(122), SITE(53681)), Value(0.5)); Value len2_42434 = add(go4_42433, Value(3.6)); Value foot8_42435 = ({ const Value t84633[] = {G16_42425}; call(G.pushed2_5242, undefined, t84633, uint32_t(1)); });

return made(SHAPE(1008), {len2_42434, ({ const Value t84634[] = {P14_42424, G16_42425}; call(G.look5_5238, undefined, t84634, uint32_t(2)); }), (truthy(foot8_42435) ? null : listed({add(go4_42433, Value(0.1))})), Value((truthy(foot8_42435) ? 0.0 : (num(len2_42434) - 0.1))), ({ Arr* t84635 = array(2); spread(t84635, (truthy(bank7_42428) ? listed({listed({Value(0.6), TX(4570), TX(4571)})}) : Value(array()))); t84635->push(listed({Value((t2_42430 + 0.5)), get(q2_42426, NM(909), SITE(53682)), (truthy(({ const double t84638 = Jmod(num(get(d_42423, NM(49), SITE(53683))), 2.0); truthy(t84638) ? Value(t84638) : ({ const Value t84636 = listed({TX(1226), TX(3025)}); ({ const Value t84637[] = {get(G16_42425, NM(56), SITE(53684))}; invoke(t84636, NM(277), SITE(53685), t84637, uint32_t(1)); }); }); })) ? TX(4572) : TX(4573))})); Value{t84635}; }), ({ Arr* t84639 = array(3); t84639->push(listed({Value(t1_42429), TX(693), Value(2.0), Value(0.7)})); t84639->push(listed({Value(t2_42430), TX(951), Value(0.0), Value(0.7)})); spread(t84639, (truthy(foot8_42435) ? Value(array()) : listed({listed({get(w_42432, NM(122), SITE(53686)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84639}; }), Value(function(w5903, "at", 1, {Value(walk5_42431), a2_42427, w_42432, q2_42426, c2_42422, G16_42425, d_42423, Value(t1_42429), Value(t2_42430), go4_42433, Value(bank7_42428), P14_42424, foot8_42435}, 0))});
}
// function 164412
Value w5913(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42471 = c.fn->held_()[0];  Value p_42479 = c[0]; 
return ({ const Value t84734[] = {p_42479, Value((num(get(y_42471, NM(7), SITE(53767))) - 0.36)), Value(1.72), TX(4574)}; call(G.over20_5245, undefined, t84734, uint32_t(4)); });
}
// function 168951
Value w5989(const Call& c) { (void)c;   const Value f3_42775 = c.fn->held_()[0]; const Value o_42774 = c.fn->held_()[1]; const Value old3_42779 = c.fn->held_()[2]; const double sway2_42784 = num(c.fn->held_()[3]);  Value p3_42796 = c[0]; 
return ({ const Value t85388 = p3_42796; ({ const Value t85389[] = {Value(0.0), Value(0.0), Value(function(w5990, "", 1, {f3_42775, o_42774}, 2)), Value((({ double t85391 = (-num(({ const Value t85390 = get(o_42774, NM(604), SITE(54302)); truthy(t85390) ? t85390 : Value(0.0); }))); (t85391 - (0.05 * num(old3_42779))); }) + sway2_42784)), Value(0.245), Value(0.245)}; invoke(t85388, NM(431), SITE(54303), t85389, uint32_t(6)); }); });
}
// sets 172687
Value f6023() { Globals& G = *now_; 
(void)({ Value t85693 = G.strip4_5571; ({ const Value t85692 = get(get(G.S36_5579, NM(2327), SITE(54566)), NM(1451), SITE(54567)); set(t85693, NM(1451), t85692, SITE(54568)); t85692; }); });
Value mic_42899 = (truthy(({ const bool t85699 = G.afoot_5591; t85699 ? Value(t85699) : ({ const bool t85698 = equal(get(G.S36_5579, NM(726), SITE(54570)), Value(2.0)); !t85698 ? Value(t85698) : ({ Value t85695; t85695 = ({ const Value t85697 = ({ Value t85696 = G.ART_1313; element(t85696, get(G.S36_5579, NM(110), SITE(54571))); }); if (t85697.none()) goto L85694; get(t85697, NM(1092), SITE(54572)); }); L85694: t85695; }); }); })) ? Value(0.0) : get(G.S36_5579, NM(726), SITE(54569)));
(void)({ const Value t85700 = G.voice2_5189; ({ const Value t85701[] = {made(SHAPE(1054), {get(get(G.S36_5579, NM(588), SITE(54573)), NM(360), SITE(54574)), Value((num(get(G.S36_5579, NM(2330), SITE(54575))) / 0.9))})}; invoke(t85700, NM(179), SITE(54576), t85701, uint32_t(1)); }); });
(void)({ const Value t85702 = G.tale2_5551; ({ const Value t85703[] = {made(SHAPE(1054), {get(get(G.S36_5579, NM(588), SITE(54577)), NM(360), SITE(54578)), Value((num(get(G.S36_5579, NM(2330), SITE(54579))) / 0.9))})}; invoke(t85702, NM(179), SITE(54580), t85703, uint32_t(1)); }); });
(void)({ const Value t85704 = G.station4_5563; ({ const Value t85705[] = {made(SHAPE(1055), {get(get(G.S36_5579, NM(588), SITE(54581)), NM(2331), SITE(54582)), get(get(G.S36_5579, NM(588), SITE(54583)), NM(119), SITE(54584)), Value((num(get(G.S36_5579, NM(2330), SITE(54585))) / 0.9)), mic_42899})}; invoke(t85704, NM(179), SITE(54586), t85705, uint32_t(1)); }); });
(void)({ const Value t85706 = G.radio2_5564; ({ const Value t85707[] = {made(SHAPE(1056), {get(get(G.S36_5579, NM(588), SITE(54587)), NM(2332), SITE(54588)), Value((num(get(G.S36_5579, NM(2330), SITE(54589))) / 0.9)), (truthy(({ const bool t85712 = equal(mic_42899, Value(2.0)); !t85712 ? Value(t85712) : ({ Value t85709; t85709 = ({ const Value t85711 = ({ Value t85710 = G.ART_1313; element(t85710, get(G.S36_5579, NM(110), SITE(54590))); }); if (t85711.none()) goto L85708; get(t85711, NM(371), SITE(54591)); }); L85708: t85709; }); })) ? Value(3.0) : mic_42899)})}; invoke(t85706, NM(179), SITE(54592), t85707, uint32_t(1)); }); });
(void)({ const Value t85713 = G.stand7_5562; ({ const Value t85714[] = {made(SHAPE(1057), {Value((({ Value t85715 = get(get(G.S36_5579, NM(588), SITE(54593)), NM(1688), SITE(54594)); (num(t85715) * num(get(G.S36_5579, NM(2330), SITE(54595)))); }) / 0.9)), get(get(G.S36_5579, NM(2285), SITE(54596)), NM(1688), SITE(54597)), mic_42899})}; invoke(t85713, NM(179), SITE(54598), t85714, uint32_t(1)); }); });
(void)({ Value t85717 = G.pa_5561; ({ const bool t85716 = equal(get(get(G.S36_5579, NM(588), SITE(54599)), NM(2333), SITE(54600)), Value(0.0)); set(t85717, NM(854), Value(t85716), SITE(54601)); t85716; }); });
(void)({ const Value t85726 = ({ Arr* t85718 = array(24); spread(t85718, ({ const Value t85719[] = {call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.toSim_4013, undefined, t85719, uint32_t(1)); })); spread(t85718, (truthy(({ const bool t85720 = equal(get(G.S36_5579, NM(1019), SITE(54602)), TX(2787)); !t85720 ? Value(t85720) : get(G.S36_5579, NM(422), SITE(54603)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t85718->push(listed({Value(39.0), get(G.S36_5579, NM(1737), SITE(54604))})); t85718->push(listed({Value(26.0), get(get(G.S36_5579, NM(588), SITE(54605)), NM(94), SITE(54606))})); t85718->push(listed({Value(27.0), get(get(G.S36_5579, NM(588), SITE(54607)), NM(2334), SITE(54608))})); t85718->push(listed({Value(15.0), get(get(G.S36_5579, NM(588), SITE(54609)), NM(1756), SITE(54610))})); t85718->push(listed({Value(18.0), get(get(G.S36_5579, NM(588), SITE(54611)), NM(1695), SITE(54612))})); t85718->push(listed({Value(25.0), Value(((equal(get(G.S36_5579, NM(1019), SITE(54615)), TX(2201)) || G.airless_5592) ? 0.0 : ({ Value t85721 = get(get(G.S36_5579, NM(588), SITE(54613)), NM(273), SITE(54614)); (num(t85721) * num(G.thin_5593)); })))})); t85718->push(listed({Value(45.0), (equal(get(G.S36_5579, NM(1019), SITE(54618)), TX(2201)) ? Value(0.0) : get(get(G.S36_5579, NM(588), SITE(54616)), NM(412), SITE(54617)))})); t85718->push(listed({Value(84.0), Value(equal(get(G.S36_5579, NM(1019), SITE(54619)), TX(2201)))})); t85718->push(listed({Value(85.0), get(get(G.S36_5579, NM(588), SITE(54620)), NM(412), SITE(54621))})); t85718->push(listed({Value(80.0), get(get(G.S36_5579, NM(588), SITE(54622)), NM(35), SITE(54623))})); t85718->push(listed({Value(81.0), get(get(G.S36_5579, NM(588), SITE(54624)), NM(35), SITE(54625))})); t85718->push(listed({Value(82.0), get(get(G.S36_5579, NM(588), SITE(54626)), NM(787), SITE(54627))})); t85718->push(listed({Value(98.0), (equal(get(G.S36_5579, NM(1019), SITE(54630)), TX(2201)) ? Value(0.0) : get(get(G.S36_5579, NM(588), SITE(54628)), NM(119), SITE(54629)))})); t85718->push(listed({Value(79.0), Value((G.airless_5592 ? 0.0 : ({ Value t85722 = get(get(G.S36_5579, NM(588), SITE(54631)), NM(417), SITE(54632)); (num(t85722) * num(G.thin_5593)); })))})); t85718->push(listed({Value(87.0), Value(G.aside5_5590)})); t85718->push(listed({Value(78.0), get(get(G.S36_5579, NM(588), SITE(54633)), NM(2155), SITE(54634))})); t85718->push(listed({Value(21.0), (truthy(({ const Value t85724 = ({ const Value t85723 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t85723) ? t85723 : get(get(G.S36_5579, NM(2285), SITE(54637)), NM(1688), SITE(54638)); }); !truthy(t85724) ? t85724 : Value(!truthy(get(G.stand7_5562, NM(1878), SITE(54639)))); })) ? get(get(G.S36_5579, NM(588), SITE(54635)), NM(1688), SITE(54636)) : Value(0.0))})); t85718->push(listed({Value(22.0), (truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5579, NM(588), SITE(54640)), NM(2333), SITE(54641)) : Value(0.0))})); t85718->push(listed({Value(4.0), (truthy(({ const bool t85725 = G.afoot_5591; t85725 ? Value(t85725) : get(G.host3_5560, NM(1278), SITE(54643)); })) ? Value(0.0) : get(G.S36_5579, NM(726), SITE(54642)))})); t85718->push(listed({Value(5.0), get(G.S36_5579, NM(2330), SITE(54644))})); t85718->push(listed({Value(2.0), Value((truthy(get(G.S36_5579, NM(2324), SITE(54645))) ? 1.0 : 0.0))})); t85718->push(listed({Value(12.0), get(get(get(G.S36_5579, NM(930), SITE(54646)), NM(2116), SITE(54647)), NM(2050), SITE(54648))})); Value{t85718}; }); ({ const Value t85727[] = {Value(function(w6024, "", 1, {}, 2))}; invoke(t85726, NM(21), SITE(54649), t85727, uint32_t(1)); }); });
return undefined;
}
Value w6023(const Call& c) { (void)c;  return Value(f6023()); }
// constructor 891
Value w6224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43569 = c[0]; 
(void)({ const Value t88344 = ({ const Value t88343[] = {el2_43569}; construct(G.Surface_48, t88343, uint32_t(1)); }); set(self, NM(77), t88344, SITE(57424)); t88344; });
(void)({ const double t88345 = 60.0; set(self, NM(13), Value(t88345), SITE(57425)); t88345; });
(void)({ const Value t88346 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88346, SITE(57426)); t88346; });
return self;
}
// part 1518
Value f6296(double m3_43959, Value n3_43960, double hot3_43961, Value clk2_43684, Value p_43951, Value W8_43954, Value dim12_43955) { 
{ double k_43963 = 0.0;
for (; (k_43963 <= 4.0); (k_43963 = (k_43963 + 1.0))) {
{
Value w2_43964 = ({ const Value t89268[] = {Value(((m3_43959 - 34.0) + (k_43963 * 17.0)))}; call(clk2_43684, undefined, t89268, uint32_t(1)); }); double c2_43965 = std::cos(num(w2_43964)); double s2_43966 = std::sin(num(w2_43964));
(void)({ const Value t89269 = p_43951; ({ const Value t89270[] = {((k_43963 == hot3_43961) ? TX(5344) : W8_43954), Value((truthy(Jmod(k_43963, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_43965 * 37.0))), Value(((-38.0) + (s2_43966 * 37.0))), Value(((-108.0) + (c2_43965 * 31.5))), Value(((-38.0) + (s2_43966 * 31.5)))}; invoke(t89269, NM(48), SITE(58033), t89270, uint32_t(6)); }); });
}
} }
Value w_43962 = ({ const Value t89271[] = {Value(m3_43959)}; call(clk2_43684, undefined, t89271, uint32_t(1)); });
(void)({ const Value t89272 = p_43951; ({ const Value t89273[] = {n3_43960, Value(((-108.0) + (std::cos(num(w_43962)) * 17.0))), Value(((-38.0) + (std::sin(num(w_43962)) * 17.0))), Value(6.6), dim12_43955, made(SHAPE(1123), {Value(5.2), Value(20.0)})}; invoke(t89272, NM(596), SITE(58034), t89273, uint32_t(6)); }); });
return undefined;
}
// back 1680
Value w6305(const Call& c) { (void)c;   const Value LEAN4_43700 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44034 = c[0]; Value S37_44035 = c[1]; Value D9_44036 = c[2]; 
Value K_44037 = TX(5394); Value B12_44038 = TX(5395);
(void)({ const Value t89482 = p_44034; ({ const Value t89483[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5341), TX(5338), Value(1.4)}; invoke(t89482, NM(278), SITE(58151), t89483, uint32_t(5)); }); });
(void)({ const Value t89484 = p_44034; ({ const Value t89485[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5396), TX(5185)}; invoke(t89484, NM(82), SITE(58152), t89485, uint32_t(7)); }); });

(void)f6306((-89.0), (-4.0), 58.0, 0.9, p_44034);
(void)f6306(28.0, (-2.0), 58.0, (-0.8), p_44034);
(void)({ const Value t89486 = p_44034; ({ const Value t89487[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t89488 = p_44034; ({ const Value t89489[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5397), TX(5398)}; invoke(t89488, NM(1062), SITE(58153), t89489, uint32_t(6)); }); }), TX(5399), Value(0.8)}; invoke(t89486, NM(82), SITE(58154), t89487, uint32_t(8)); }); });
(void)({ const Value t89490 = p_44034; ({ const Value t89491[] = {S37_44035, get(S37_44035, NM(1097), SITE(58155)), get(S37_44035, NM(288), SITE(58156)), Value(51.6), Value(5.0), TX(5400)}; invoke(t89490, NM(901), SITE(58157), t89491, uint32_t(6)); }); });
(void)({ const Value t89492 = p_44034; ({ const Value t89493[] = {S37_44035, Value(54.0), made(SHAPE(1114), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_44037, K_44037, K_44037})})}; invoke(t89492, NM(2508), SITE(58158), t89493, uint32_t(3)); }); });
(void)({ const Value t89494 = p_44034; ({ const Value t89495[] = {S37_44035, Value(37.0), Value(12.5), B12_44038, made(SHAPE(1112), {LEAN4_43700, TX(5401)})}; invoke(t89494, NM(2509), SITE(58159), t89495, uint32_t(5)); }); });
(void)({ const Value t89496 = p_44034; ({ const Value t89497[] = {add(add(TX(5175), get(S37_44035, NM(2510), SITE(58160))), TX(2674)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3980), made(SHAPE(1115), {Value(38.0)})}; invoke(t89496, NM(596), SITE(58161), t89497, uint32_t(6)); }); });
(void)({ Value t89498 = f6255(D9_44036, TOP13_43706, bodyOf3_43696); f6266(p_44034, 28.0, (-2.0), 58.0, t89498, made(SHAPE(1132), {K_44037, Value((-126.0)), Value(126.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89499 = p_44034; ({ const Value t89500[] = {get(U2_43695, NM(115), SITE(58162)), Value(28.0), Value((-22.0)), Value(8.0), TX(3980)}; invoke(t89499, NM(596), SITE(58163), t89500, uint32_t(5)); }); });
for (Walk t89501(listed({listed({Value((-28.0)), TX(5132)}), listed({Value(25.0), TX(5131)})})); t89501.next();) { const Value t89502 = listOf(t89501.now()); Value y_44044 = element(t89502, 0.0); Value n3_44045 = element(t89502, 1.0);
{
{ double i_44046 = 0.0;
for (; (i_44046 <= 4.0); (i_44046 = (i_44046 + 1.0))) {
{
Value a2_44047 = ({ const Value t89504[] = {Value(((-52.0) + (i_44046 * 26.0)))}; call(clk2_43684, undefined, t89504, uint32_t(1)); }); double c2_44048 = std::cos(num(a2_44047)); double s2_44049 = std::sin(num(a2_44047));
(void)({ const Value t89505 = p_44034; ({ const Value t89506[] = {((less(y_44044, Value(0.0), 0) ? (i_44046 == 4.0) : (i_44046 == 0.0)) ? TX(5401) : K_44037), Value((truthy(Jmod(i_44046, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_44048 * 27.0))), add(add(y_44044, Value(11.0)), Value((s2_44049 * 27.0))), Value((120.0 + (c2_44048 * 21.0))), add(add(y_44044, Value(11.0)), Value((s2_44049 * 21.0)))}; invoke(t89505, NM(48), SITE(58164), t89506, uint32_t(6)); }); });
}
} }
(void)({ const Value t89507 = p_44034; ({ const Value t89508[] = {n3_44045, Value(120.0), add(y_44044, Value(19.5)), Value(7.0), TX(3980), made(SHAPE(1123), {Value(5.4), Value(34.0)})}; invoke(t89507, NM(596), SITE(58165), t89508, uint32_t(6)); }); });
}
}
{ double i_44050 = 0.0;
for (; (i_44050 < 7.0); (i_44050 = (i_44050 + 1.0))) {
(void)({ const Value t89510 = p_44034; ({ const Value t89511[] = {Value(((-146.0) + (i_44050 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1710), TX(5402), Value(0.8)}; invoke(t89510, NM(82), SITE(58166), t89511, uint32_t(8)); }); });
} }
(void)({ const Value t89512 = p_44034; ({ const Value t89513[] = {TX(5403), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t89512, NM(48), SITE(58167), t89513, uint32_t(12)); }); });
(void)({ const Value t89514 = p_44034; ({ const Value t89515[] = {TX(5404), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t89514, NM(48), SITE(58168), t89515, uint32_t(8)); }); });
return undefined;
}
// function 1837
Value w6317(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44114 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44119 = c.fn->held_()[3]; const Value hub2_44120 = c.fn->held_()[4];  Value f3_44121 = c[0]; Value i_44122 = c[1]; 
const Value t89712 = listOf(element(get(self, NM(1154), SITE(58291)), i_44122)); Value X_44123 = element(t89712, 0.0); Value y_44124 = element(t89712, 1.0);
(void)({ const Value t89713 = p_44114; ({ const Value t89714[] = {X_44123, add(y_44124, Value(8.0)), ({ const Value t89715[] = {Value(((-56.0) + (112.0 * num(({ const Value t89716[] = {f3_44121, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t89716, uint32_t(3)); })))))}; call(clk2_43684, undefined, t89715, uint32_t(1)); }), TX(934), Value(18.0), Value(2.0), N8_44119, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89713, NM(552), SITE(58292), t89714, uint32_t(9)); }); });
(void)({ const Value t89717 = p_44114; ({ const Value t89718[] = {X_44123, add(y_44124, Value(8.0)), Value(3.6), hub2_44120}; invoke(t89717, NM(231), SITE(58293), t89718, uint32_t(4)); }); });
return undefined;
}
// function 2262
Value w6352(const Call& c) { (void)c;   const Value p_44365 = c.fn->held_()[0];  const Value t90366 = listOf(c[0]); Value c2_44381 = element(t90366, 0.0); Value on13_44382 = element(t90366, 1.0); Value i_44383 = c[1]; 
return ({ const Value t90367 = p_44365; ({ const Value t90368[] = {Value(((-8.0) + (num(i_44383) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_44382) ? c2_44381 : TX(210))}; invoke(t90367, NM(231), SITE(58683), t90368, uint32_t(4)); }); });
}
// ring 4424
Value w6518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45479 = c[0]; Value py2_45480 = c[1]; Value r_45481 = c[2]; Value w_45482 = c[3]; Value c2_45483 = c[4]; Value t92602 = c[5]; if (t92602.undef()) t92602 = Value(0.0); Value a2_45484 = t92602; Value t92603 = c[6]; if (t92603.undef()) t92603 = Value(G.TAU2_95); Value b_45485 = t92603; 
if ((equal(Value(kindOf(c2_45483)), TX(100)) && (less(get(({ const Value t92604[] = {c2_45483}; call(G.hue_109, undefined, t92604, uint32_t(1)); }), NM(77), SITE(60044)), Value(0.4), 1) || (((num(b_45485) - num(a2_45484)) < 6.2) && less(get(({ const Value t92605[] = {c2_45483}; call(G.hue_109, undefined, t92605, uint32_t(1)); }), NM(183), SITE(60045)), Value(0.4), 1))))) {
(void)({ const Value t92606[] = {px3_45479, py2_45480, r_45481, w_45482, c2_45483, a2_45484, b_45485}; call(superGet(HOMECLASS, NM(47), false, self), self, t92606, uint32_t(7)); });
}
return undefined;
}
// live 4514
Value w6539(const Call& c) { Globals& G = *now_; (void)c;     Value p_45542 = c[0]; Value S37_45543 = c[1]; Value D9_45544 = c[2]; Value v_45545 = c[3]; 
(void)({ const Value t92715 = p_45542; ({ const Value t92716[] = {Value(0.0), Value(0.0), ({ const Value t92717 = p_45542; ({ const Value t92718[] = {S37_45543, get(v_45545, NM(0), SITE(60126))}; invoke(t92717, NM(1385), SITE(60127), t92718, uint32_t(2)); }); }), TX(5178), Value(88.0), Value(6.0), TX(5789), Value(16.0)}; invoke(t92715, NM(552), SITE(60128), t92716, uint32_t(8)); }); });
(void)({ const Value t92719 = p_45542; ({ const Value t92720[] = {Value(0.0), Value(0.0), Value(9.0), TX(5790)}; invoke(t92719, NM(231), SITE(60129), t92720, uint32_t(4)); }); });
(void)({ const Value t92721 = p_45542; ({ const Value t92722[] = {get(v_45545, NM(35), SITE(60130)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t92723 = v_45545; ({ const Value t92724[] = {TX(1568), TX(5787)}; invoke(t92723, NM(239), SITE(60131), t92724, uint32_t(2)); }); }), G.DIN_127}; invoke(t92721, NM(2507), SITE(60132), t92722, uint32_t(6)); }); });
(void)({ const Value t92725[] = {p_45542, get(v_45545, NM(899), SITE(60133)), Value(0.0), Value(72.0), Value(24.0), TX(1568), Value(54.0)}; call(G.num2_133, undefined, t92725, uint32_t(7)); });
(void)({ const Value t92726 = p_45542; ({ const Value t92727[] = {get(v_45545, NM(2516), SITE(60134)), Value(0.0), Value(90.0), Value(8.0), TX(5788)}; invoke(t92726, NM(37), SITE(60135), t92727, uint32_t(5)); }); });
return undefined;
}
// k 4778
Value f6563(double cx_45653, double cy_45654, double r_45655, double a0_45656, double a1_45657, double n3_45658, Value red_45659, Value p_45650) { Globals& G = *now_; 
(void)({ const Value t93157 = p_45650; ({ const Value t93158[] = {Value(cx_45653), Value(cy_45654), Value(r_45655), TX(5158)}; invoke(t93157, NM(231), SITE(60401), t93158, uint32_t(4)); }); });
(void)({ const Value t93159 = p_45650; ({ const Value t93160[] = {Value(cx_45653), Value(cy_45654), Value((r_45655 - 0.8)), Value(1.2), TX(5523)}; invoke(t93159, NM(47), SITE(60402), t93160, uint32_t(5)); }); });
(void)({ const Value t93161 = p_45650; ({ const Value t93162[] = {Value(cx_45653), Value(cy_45654), Value((r_45655 - 3.4)), TX(5446), TX(5339)}; invoke(t93161, NM(683), SITE(60403), t93162, uint32_t(5)); }); });
{ double i_45660 = 0.0;
for (; (i_45660 <= n3_45658); (i_45660 = (i_45660 + 1.0))) {
{
Value a2_45661 = ({ const Value t93164[] = {({ const Value t93165[] = {Value(a0_45656), Value(a1_45657), Value((i_45660 / n3_45658))}; call(G.mix_98, undefined, t93165, uint32_t(3)); })}; call(G.clk_97, undefined, t93164, uint32_t(1)); }); double c2_45662 = std::cos(num(a2_45661)); double q2_45663 = std::sin(num(a2_45661)); double l_45664 = (truthy(Jmod(i_45660, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t93166 = p_45650; ({ const Value t93167[] = {(truthy(({ const Value t93168 = red_45659; !truthy(t93168) ? t93168 : Value((i_45660 >= (n3_45658 - 1.0))); })) ? TX(5286) : TX(5888)), Value((truthy(Jmod(i_45660, 2.0)) ? 1.3 : 2.4)), Value((cx_45653 + (c2_45662 * (r_45655 - 5.0)))), Value((cy_45654 + (q2_45663 * (r_45655 - 5.0)))), Value((cx_45653 + (c2_45662 * ((r_45655 - 5.0) - l_45664)))), Value((cy_45654 + (q2_45663 * ((r_45655 - 5.0) - l_45664))))}; invoke(t93166, NM(48), SITE(60404), t93167, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 5723
Value w6633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46059 = c[0]; Value S37_46060 = c[1]; Value D9_46061 = c[2]; Value v_46062 = c[3]; 
(void)({ const Value t94556[] = {Value(34.0), Value(function(w6634, "", 2, {v_46062, S37_46060, p_46059, self}, 2))}; call(G.rowOf_135, undefined, t94556, uint32_t(2)); });
double k_46063 = (truthy(get(v_46062, NM(210), SITE(61274))) ? 1.0 : (truthy(get(v_46062, NM(101), SITE(61273))) ? ({ Value t94557 = get(v_46062, NM(1829), SITE(61270)); (num(t94557) / num(get(get(D9_46061, NM(930), SITE(61271)), NM(2310), SITE(61272)))); }) : 0.0));
(void)({ const Value t94558[] = {Value(20.0), Value(function(w6635, "", 2, {Value(k_46063), p_46059, self}, 2))}; call(G.rowOf_135, undefined, t94558, uint32_t(2)); });
(void)({ const Value t94559 = p_46059; ({ const Value t94560[] = {get(v_46062, NM(899), SITE(61275)), Value(38.0), Value(30.0), Value(29.0), TX(6151), TX(6149), made(SHAPE(1145), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t94559, NM(2515), SITE(61276), t94560, uint32_t(7)); }); });
(void)({ const Value t94561 = p_46059; ({ const Value t94562[] = {get(v_46062, NM(2516), SITE(61277)), Value(32.0), Value(55.0), Value(9.0), TX(6147)}; invoke(t94561, NM(37), SITE(61278), t94562, uint32_t(5)); }); });
(void)({ const Value t94563 = p_46059; ({ const Value t94564[] = {get(v_46062, NM(35), SITE(61279)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t94565 = v_46062; ({ const Value t94566[] = {TX(6151), TX(6152)}; invoke(t94565, NM(239), SITE(61280), t94566, uint32_t(2)); }); }), TX(6149), made(SHAPE(1180), {Value(0.2)})}; invoke(t94563, NM(2515), SITE(61281), t94564, uint32_t(7)); }); });
return undefined;
}
// pos 6141
Value w6686(const Call& c) { (void)c; Value self = c.self;    Value S37_46258 = c[0]; Value r_46259 = c[1]; Value now4_46260 = c[2]; 
const Value t95167 = listOf(({ const Value t95165 = self; ({ const Value t95166[] = {S37_46258, r_46259, now4_46260}; invoke(t95165, NM(241), SITE(61673), t95166, uint32_t(3)); }); })); Value a2_46261 = element(t95167, 0.0); Value y_46262 = element(t95167, 1.0);
return ((std::fabs(num(a2_46261)) > 1.3) ? null : listed({Value(6.0), y_46262, Value(1.0), Value(0.0)}));
}
// mid5 6460
double f6719(double half6_46405, Value edge5_46396, Value sl_46387, Value w_46383, Value sr_46388) { 
return (truthy(edge5_46396) ? (half6_46405 + 2.0) : ({ double t95612 = ((num(add(sl_46387, w_46383)) - num(sr_46388)) / 2.0); (t95612 + (truthy(({ const Value t95611 = sl_46387; !truthy(t95611) ? t95611 : Value(!truthy(sr_46388)); })) ? 4.0 : 0.0)); }));
}
// V 6928
Value w6770(const Call& c) { (void)c;     Value x_46663 = c[0]; Value y_46664 = c[1]; Value r_46665 = c[2]; Value o_46666 = c[3]; 
return ({ Obj* t96204 = object(5); t96204->put(NM(135), TX(5104)); t96204->put(NM(7), x_46663); t96204->put(NM(8), y_46664); t96204->put(NM(126), r_46665); copyInto(t96204, o_46666); Value{t96204}; });
}
// streak 8614
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47489 = c[0]; Value l_47490 = c[1]; Value e_47491 = c[2]; Value n3_47492 = c[3]; 
return (less(l_47490, n3_47492, 0) ? add(Value(({ double t98176 = G.OURS_228; (t98176 + ({ double t98175 = G.LANE_227; (t98175 * Jmin(num(l_47490), (num(get(q2_47489, NM(115), SITE(64471))) - 1.0))); })); })), e_47491) : add(({ Value t98180 = ({ const Value t98177[] = {q2_47489}; call(G.base_234, undefined, t98177, uint32_t(1)); }); add(t98180, Value(({ double t98179 = G.LANE_227; (t98179 * ({ double t98178 = (num(l_47490) - num(n3_47492)); Jmin(t98178, Jmax(0.0, (num(get(q2_47489, NM(235), SITE(64472))) - 1.0))); })); }))); }), e_47491));
}
// make 9575
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value r_47960 = c[0]; Value g_47961 = c[1]; Value b_47962 = c[2]; Value n3_47963 = c[3]; 
Value cv_47964 = ({ const Value t99047 = global(NM(5), SITE(65212)); ({ const Value t99048[] = {TX(18)}; invoke(t99047, NM(39), SITE(65213), t99048, uint32_t(1)); }); });
(void)({ const double t99050 = ({ const double t99049 = G.S3_339; set(cv_47964, NM(40), Value(t99049), SITE(65214)); t99049; }); set(cv_47964, NM(27), Value(t99050), SITE(65215)); t99050; });
Value c2_47965 = ({ const Value t99051 = cv_47964; ({ const Value t99052[] = {TX(19)}; invoke(t99051, NM(41), SITE(65216), t99052, uint32_t(1)); }); });
if (!truthy(({ Value t99054; t99054 = ({ const Value t99055 = c2_47965; if (t99055.none()) goto L99053; get(t99055, NM(42), SITE(65217)); }); L99053: t99054; }))) {
return null;
}
double turn5_47966 = (num(n3_47963) * 2.1); double q2_47967 = (1.0 + (0.12 * (num(n3_47963) - 1.0)));
for (Walk t99056(({ const Value t99059 = G.LOBES_340; invoke(t99059, NM(51), SITE(65218), nullptr, uint32_t(0)); })); t99056.next();) { const Value t99057 = listOf(t99056.now()); Value i_47968 = element(t99057, 0.0); const Value t99058 = listOf(element(t99057, 1.0)); Value x_47969 = element(t99058, 0.0); Value y_47970 = element(t99058, 1.0); Value w_47971 = element(t99058, 2.0);
{
double X_47972 = ({ double t99062 = (G.S3_339 / 2.0); (t99062 + ((({ double t99061 = ({ double t99060 = (num(x_47969) * std::cos(turn5_47966)); (t99060 - (num(y_47970) * std::sin(turn5_47966))); }); (t99061 * G.S3_339); }) / 2.0) * q2_47967)); }); double Y_47973 = ({ double t99065 = (G.S3_339 / 2.0); (t99065 + (({ double t99064 = ({ double t99063 = (num(x_47969) * std::sin(turn5_47966)); (t99063 + (num(y_47970) * std::cos(turn5_47966))); }); (t99064 * G.S3_339); }) / 2.0)); }); double R3_47974 = ({ double t99067 = ((num(w_47971) * G.S3_339) / 2.0); (t99067 * (1.0 + (0.1 * (Jmod(({ double t99066 = (num(i_47968) * 7.0); (t99066 + (num(n3_47963) * 3.0)); }), 3.0) - 1.0)))); }); Value t_47975 = ({ const Value t99068 = c2_47965; ({ const Value t99069[] = {Value(X_47972), Value(Y_47973), Value(0.0), Value(X_47972), Value(Y_47973), Value(R3_47974)}; invoke(t99068, NM(42), SITE(65219), t99069, uint32_t(6)); }); });
(void)({ const Value t99070 = t_47975; ({ const Value t99071[] = {Value(0.0), glue({TX(85), r_47960, TX(1), g_47961, TX(1), b_47962, TX(6457)})}; invoke(t99070, NM(43), SITE(65220), t99071, uint32_t(2)); }); });
(void)({ const Value t99072 = t_47975; ({ const Value t99073[] = {Value(0.55), glue({TX(85), r_47960, TX(1), g_47961, TX(1), b_47962, TX(1364)})}; invoke(t99072, NM(43), SITE(65221), t99073, uint32_t(2)); }); });
(void)({ const Value t99074 = t_47975; ({ const Value t99075[] = {Value(1.0), glue({TX(85), r_47960, TX(1), g_47961, TX(1), b_47962, TX(254)})}; invoke(t99074, NM(43), SITE(65222), t99075, uint32_t(2)); }); });
(void)({ const Value t99076 = t_47975; set(c2_47965, NM(25), t99076, SITE(65223)); t99076; });
(void)({ const Value t99077 = c2_47965; ({ const Value t99078[] = {Value(0.0), Value(0.0), Value(G.S3_339), Value(G.S3_339)}; invoke(t99077, NM(44), SITE(65224), t99078, uint32_t(4)); }); });
}
}
return cv_47964;
}
// function 12502
Value w7223(const Call& c) { (void)c;   const Value l_48888 = c.fn->held_()[0]; const double at14_48889 = num(c.fn->held_()[1]);  Value __48893 = c[0]; Value e_48894 = c[1]; 
return element(l_48888, ({ Value t101047 = add(Value(at14_48889), e_48894); Jmod(num(t101047), num(lengthOf(l_48888, SITE(66535)))); }));
}
// langlauf 14351
Value w7362(const Call& c) { Globals& G = *now_; (void)c;     Value K_49754 = c[0]; Value q2_49755 = c[1]; Value T4_49756 = c[2]; 
const Value t103331 = K_49754; needObject(t103331); Value c2_49757 = get(t103331, NM(128), SITE(68148)); Value css12_49758 = get(t103331, NM(233), SITE(68149)); Value L3_49759 = get(t103331, NM(171), SITE(68150));
{ double j_49760 = 0.0;
for (; ({ double t103335 = j_49760; (t103335 < (2.0 + (num(({ const Value t103333 = T4_49756; ({ const Value t103334[] = {Value(1.0)}; invoke(t103333, NM(126), SITE(68151), t103334, uint32_t(1)); }); })) * 3.0))); }); (j_49760 = (j_49760 + 1.0))) {
{
Value a2_49761 = ({ const Value t103336[] = {K_49754, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t103337 = T4_49756; ({ const Value t103338[] = {Value(j_49760)}; invoke(t103337, NM(126), SITE(68152), t103338, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t103339 = T4_49756; ({ const Value t103340[] = {Value((j_49760 + 4.0))}; invoke(t103339, NM(126), SITE(68153), t103340, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103336, uint32_t(5)); }); Value X_49762 = ({ Value t103341 = get(q2_49755, NM(77), SITE(68154)); add(t103341, get(a2_49761, NM(7), SITE(68155))); }); const Value t103344 = listOf(({ const Value t103342 = T4_49756; ({ const Value t103343[] = {X_49762}; invoke(t103342, NM(53), SITE(68156), t103343, uint32_t(1)); }); })); Value x_49763 = element(t103344, 0.0); Value y_49764 = element(t103344, 1.0); Value m3_49765 = get(T4_49756, NM(235), SITE(68157));
(void)({ const Value t103345 = K_49754; ({ const Value t103346[] = {X_49762, get(q2_49755, NM(108), SITE(68158)), ({ Obj* t103347 = object(7); copyInto(t103347, ({ const Value t103348 = K_49754; ({ const Value t103349[] = {({ Value t103350 = get(q2_49755, NM(110), SITE(68159)); add(t103350, Value(j_49760)); })}; invoke(t103348, NM(353), SITE(68160), t103349, uint32_t(1)); }); })); t103347->put(NM(111), Value((num(get(a2_49761, NM(80), SITE(68161))) * 1.15))); t103347->put(NM(114), get(a2_49761, NM(114), SITE(68162))); t103347->put(NM(57), TX(619)); t103347->put(NM(143), Value(3.0)); t103347->put(NM(144), ({ Value t103352 = G.HATS_554; element(t103352, Jmod(double(i32(num(({ Value t103351 = get(q2_49755, NM(110), SITE(68163)); add(t103351, Value(j_49760)); }))) & i32(7.0)), 5.0)); })); t103347->put(NM(147), get(({ const Value t103353 = K_49754; ({ const Value t103354[] = {({ Value t103355 = get(q2_49755, NM(110), SITE(68164)); add(t103355, Value(j_49760)); })}; invoke(t103353, NM(353), SITE(68165), t103354, uint32_t(1)); }); }), NM(130), SITE(68166))); Value{t103347}; })}; invoke(t103345, NM(125), SITE(68167), t103346, uint32_t(3)); }); });
(void)({ const Value t103361 = ({ const Value t103356[] = {({ const Value t103357 = K_49754; ({ const Value t103358[] = {({ const Value t103359 = L3_49759; ({ const Value t103360[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t103359, NM(267), SITE(68168), t103360, uint32_t(1)); }); }), get(L3_49759, NM(48), SITE(68169)), Value(0.2)}; invoke(t103357, NM(234), SITE(68170), t103358, uint32_t(3)); }); })}; call(css12_49758, undefined, t103356, uint32_t(1)); }); set(c2_49757, NM(158), t103361, SITE(68171)); t103361; });
(void)({ const double t103362 = Jmax(1.0, (0.06 * num(m3_49765))); set(c2_49757, NM(162), Value(t103362), SITE(68172)); t103362; });
(void)({ const Value t103363 = c2_49757; invoke(t103363, NM(159), SITE(68173), nullptr, uint32_t(0)); });
(void)({ const Value t103364 = c2_49757; ({ const Value t103365[] = {Value((num(x_49763) - (0.9 * num(m3_49765)))), add(y_49764, Value(0.5))}; invoke(t103364, NM(166), SITE(68174), t103365, uint32_t(2)); }); });
(void)({ const Value t103366 = c2_49757; ({ const Value t103367[] = {add(x_49763, Value((0.9 * num(m3_49765)))), add(y_49764, Value(0.5))}; invoke(t103366, NM(165), SITE(68175), t103367, uint32_t(2)); }); });
(void)({ const Value t103368 = c2_49757; invoke(t103368, NM(163), SITE(68176), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// onionchurch 15612
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value K_50323 = c[0]; Value i_50324 = c[1]; Value T4_50325 = c[2]; 
(void)({ Value t105154 = get(T4_50325, NM(83), SITE(69417)); Value t105155 = add(get(T4_50325, NM(8), SITE(69418)), Value(1.0)); double t105156 = (num(get(T4_50325, NM(235), SITE(69419))) * 1.16); f237(K_50323, t105154, t105155, Value(t105156), made(SHAPE(1272), {get(i_50324, NM(106), SITE(69420)), Value(true), get(T4_50325, NM(240), SITE(69421)), get(T4_50325, NM(48), SITE(69422))})); });
Value P14_50326 = f126(K_50323, T4_50325, made(SHAPE(1240), {Value(1.0)}));
(void)({ const Value t105157 = P14_50326; ({ const Value t105158[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_396, Value(1.5)}; invoke(t105157, NM(151), SITE(69423), t105158, uint32_t(8)); }); });
(void)({ const Value t105159 = P14_50326; ({ const Value t105160[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_50324, NM(106), SITE(69424))}; invoke(t105159, NM(254), SITE(69425), t105160, uint32_t(9)); }); });
(void)({ const Value t105161 = P14_50326; ({ const Value t105162[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t105161, NM(82), SITE(69426), t105162, uint32_t(5)); }); });
(void)({ const Value t105163 = P14_50326; ({ const Value t105164[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(82), Value(Jmod(num(get(i_50324, NM(106), SITE(69427))), 5.0))}; invoke(t105163, NM(261), SITE(69428), t105164, uint32_t(5)); }); });
(void)({ const Value t105165 = P14_50326; ({ const Value t105166[] = {Value(46.0), Value(0.0), Value(13.0), TX(82), Value(2.0)}; invoke(t105165, NM(261), SITE(69429), t105166, uint32_t(5)); }); });
return undefined;
}
// species 17506
Value w7579(const Call& c) { (void)c;     Value r_51268 = c[0]; 
return (less(r_51268, Value(0.55), 0) ? listed({TX(105), Value(12.0), Value(22.0)}) : (less(r_51268, Value(0.85), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// fleamarket 18264
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_51585 = c[0]; Value q2_51586 = c[1]; Value T4_51587 = c[2]; 
Value P14_51588 = f126(K_51585, T4_51587, undefined);
{ double e_51589 = 0.0;
for (; (e_51589 < 4.0); (e_51589 = (e_51589 + 1.0))) {
{
double a2_51590 = ((e_51589 - 1.5) * 4.0);
(void)({ const Value t108447[] = {P14_51588, Value((a2_51590 - 1.4)), Value(2.8)}; call(G.table_646, undefined, t108447, uint32_t(3)); });
{ double u_51591 = 0.0;
for (; (u_51591 < 6.0); (u_51591 = (u_51591 + 1.0))) {
(void)({ const Value t108449 = P14_51588; ({ const Value t108450[] = {Value(((a2_51590 - 1.3) + (u_51591 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t108451[] = {get(q2_51586, NM(110), SITE(71430)), Value(e_51589), Value(u_51591)}; call(G.hash_224, undefined, t108451, uint32_t(3)); }))))), ({ Value t108453 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t108453, double(i32((num(({ const Value t108452[] = {get(q2_51586, NM(110), SITE(71431)), Value(u_51591), Value(e_51589)}; call(G.hash_224, undefined, t108452, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t108449, NM(82), SITE(71432), t108450, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_51589) & i32(1.0)))) {
(void)({ const Value t108454[] = {P14_51588, Value(a2_51590), Value(2.6), Value(1.5), ({ Value t108455 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t108455, double(i32(e_51589) >> (u32(1.0) & 31))); })}; call(G.umbrella_645, undefined, t108454, uint32_t(5)); });
}
(void)({ const Value t108456 = P14_51588; ({ const Value t108457[] = {listed({listed({listed({Value((a2_51590 + 1.8)), Value(0.0)}), listed({Value((a2_51590 + 1.8)), Value(1.7)}), listed({Value((a2_51590 + 3.0)), Value(1.7)}), listed({Value((a2_51590 + 3.0)), Value(0.0)})})}), get(P14_51588, NM(239), SITE(71433)), Value(0.9)}; invoke(t108456, NM(246), SITE(71434), t108457, uint32_t(3)); }); });
{ double u_51592 = 0.0;
for (; (u_51592 < 4.0); (u_51592 = (u_51592 + 1.0))) {
(void)({ const Value t108459 = P14_51588; ({ const Value t108460[] = {Value(((a2_51590 + 1.9) + (u_51592 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t108461 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t108461, u_51592); }), Value(false)}; invoke(t108459, NM(82), SITE(71435), t108460, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t108462[] = {K_51585}; call(G.out_640, undefined, t108462, uint32_t(1)); }))) {
{ double e_51593 = 0.0;
for (; (e_51593 < 7.0); (e_51593 = (e_51593 + 1.0))) {
(void)({ const Value t108464[] = {K_51585, q2_51586, Value(((-7.0) + (e_51593 * 2.3))), made(SHAPE(187), {Value((truthy(double(i32(e_51593) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51593 == 3.0) ? TX(72) : ({ 0.0; undefined; }))}), Value(e_51593)}; call(G.one2_642, undefined, t108464, uint32_t(5)); });
} }
}
return undefined;
}
// do 20969
Value w7754(const Call& c) { (void)c;     Value q2_52037 = c[0]; 
(void)({ const double t109613 = 0.7; set(q2_52037, NM(204), Value(t109613), SITE(72247)); t109613; });
return undefined;
}
// rnd 21239
Value w7771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109694 = get(self, NM(830), SITE(72353)); invoke(t109694, NM(1269), SITE(72354), nullptr, uint32_t(0)); });
}
// W0 21312
double f7782(Value moto2_52123, Box* free4_52125, Value T4_52113, Value here3_52111, double wild3_52126, double lim9_52122, Box* over21_52124, double cap4_52119) { 
return ({ Value t109847 = (truthy(moto2_52123) ? free4_52125->v : Value((num(({ const Value t109845 = T4_52113; ({ const Value t109846[] = {here3_52111}; invoke(t109845, NM(480), SITE(72487), t109846, uint32_t(1)); }); })) * wild3_52126))); Jmin(Jmin(num(t109847), (truthy(lim9_52122) ? (lim9_52122 * num(over21_52124->v)) : 1000000000.0)), cap4_52119); });
}
// fresh 21620
Value w7819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110333 = null; set(self, NM(1146), t110333, SITE(72988)); t110333; });
(void)({ const Value t110334 = null; set(self, NM(2727), t110334, SITE(72989)); t110334; });
(void)({ const Value t110335 = null; set(self, NM(1700), t110335, SITE(72990)); t110335; });
(void)({ const double t110336 = 0.0; set(self, NM(1291), Value(t110336), SITE(72991)); t110336; });
(void)({ const Value t110337 = construct(global(NM(396), SITE(72992)), nullptr, uint32_t(0)); set(self, NM(2341), t110337, SITE(72993)); t110337; });
return undefined;
}
// dirt 22475
Value w7898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52743 = c[0]; Value t_52744 = c[1]; Value me_52745 = c[2]; Value W8_52746 = c[3]; Value t111359 = c[4]; if (t111359.undef()) t111359 = ({ const Value t111360 = self; ({ const Value t111361[] = {o_52743, t_52744, me_52745, W8_52746}; invoke(t111360, NM(74), SITE(74084), t111361, uint32_t(4)); }); }); Value list5_52747 = t111359; 
Value E2_52748 = ({ const Value t111362 = self; ({ const Value t111363[] = {o_52743, W8_52746}; invoke(t111362, NM(1305), SITE(74085), t111363, uint32_t(2)); }); }); Value h4_52749 = ({ const Value t111364[] = {o_52743}; call(G.halfOf_798, undefined, t111364, uint32_t(1)); }); Value z0_52750 = ({ const Value t111365 = self; ({ const Value t111366[] = {o_52743}; invoke(t111365, NM(108), SITE(74086), t111366, uint32_t(1)); }); });
Value best2_52751 = null;
for (Walk t111367(listed({Value(1.0), Value((-1.0))})); t111367.next();) { Value side7_52752 = t111367.now();
{
if (truthy(({ const Value t111368 = get(E2_52748, NM(505), SITE(74087)); !truthy(t111368) ? t111368 : Value(!equal(side7_52752, get(o_52743, NM(114), SITE(74088)))); }))) {
continue;
}
Value end_52753 = ({ const Value t111369 = self; ({ const Value t111370[] = {o_52743, side7_52752}; invoke(t111369, NM(187), SITE(74089), t111370, uint32_t(2)); }); });
for (Walk t111371(listed({Value(0.5), Value(0.3), Value(G.TIGHT_800)})); t111371.next();) { Value air_52754 = t111371.now();
{
Value want_52755 = (less(side7_52752, Value(0.0), 1) ? Value(((num(get(me_52745, NM(95), SITE(74090))) - num(h4_52749)) - num(air_52754))) : add(add(get(me_52745, NM(96), SITE(74091)), h4_52749), air_52754)); double z_52756 = (less(side7_52752, Value(0.0), 1) ? Jmin(num(want_52755), num(add(get(E2_52748, NM(1054), SITE(74092)), h4_52749))) : Jmax(num(want_52755), (num(get(E2_52748, NM(624), SITE(74093))) - num(h4_52749))));
if ((less(side7_52752, Value(0.0), 1) ? less(Value(z_52756), end_52753, 0) : less(Value(z_52756), end_52753, 1))) {
continue;
}
Value slack_52757 = ({ const Value t111372 = self; ({ const Value t111373[] = {o_52743, z0_52750, Value(z_52756), h4_52749, list5_52747, Value(Jmin(num(air_52754), G.GAP_799))}; invoke(t111372, NM(210), SITE(74094), t111373, uint32_t(6)); }); });
if (truthy(({ const bool t111376 = equal(slack_52757, null); t111376 ? Value(t111376) : ({ const Value t111374 = self; ({ const Value t111375[] = {o_52743, Value(z_52756), get(E2_52748, NM(553), SITE(74095))}; invoke(t111374, NM(2758), SITE(74096), t111375, uint32_t(3)); }); }); }))) {
continue;
}
Value u_52758 = ({ Value t111379 = ({ const Value t111377 = self; ({ const Value t111378[] = {o_52743, Value((z_52756 - num(z0_52750)))}; invoke(t111377, NM(2520), SITE(74097), t111378, uint32_t(2)); }); }); add(t111379, Value((!equal(side7_52752, get(o_52743, NM(114), SITE(74098))) ? 1.0 : 0.0))); });
if ((!truthy(best2_52751) || less(u_52758, get(best2_52751, NM(853), SITE(74099)), 0))) {
(void)(best2_52751 = made(SHAPE(1342), {Value(z_52756), slack_52757, u_52758, Value(true), Value(!equal(side7_52752, get(o_52743, NM(114), SITE(74100)))), get(self, NM(457), SITE(74101))}));
}
break;
}
}
}
}
return best2_52751;
}
// plan 22706
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52848 = get(self, NM(830), SITE(74356)); Value q2_52849 = get(T4_52848, NM(467), SITE(74357)); Value a2_52850 = get(self, NM(1432), SITE(74358)); Value fast_52851 = get(T4_52848, NM(949), SITE(74359)); double top2_52852 = ({ double t111642 = (truthy(fast_52851) ? 1.55 : 0.95); Jmin(t111642, (std::fabs(num(get(T4_52848, NM(167), SITE(74360)))) * 0.11)); }); double acc_52853 = (truthy(fast_52851) ? 2.6 : 1.05);
Value x_52854 = get(T4_52848, NM(924), SITE(74361)); Value u_52855 = get(T4_52848, NM(1461), SITE(74362));
{ double i_52856 = 0.0;
for (; ({ double t111644 = i_52856; (t111644 <= G.SEE_807); }); (i_52856 = (i_52856 + 1.0))) {
{
(void)({ double t111648 = i_52856; ({ const Value t111647 = ({ const Value t111645 = self; ({ const Value t111646[] = {x_52854, q2_52849}; invoke(t111645, NM(8), SITE(74363), t111646, uint32_t(2)); }); }); put(a2_52850, Value(t111648), t111647); t111647; }); });
{ double j_52857 = 0.0;
for (; (j_52857 < 2.0); (j_52857 = (j_52857 + 1.0))) {
{
double d_52858 = ({ Value t111650 = get(self, NM(2736), SITE(74364)); (num(t111650) - num(x_52854)); }); Value w_52859 = ({ const Value t111651[] = {Value((Jsign(d_52858) * Jmin((4.5 * std::fabs(d_52858)), std::sqrt(((1.7 * acc_52853) * std::fabs(d_52858)))))), Value((-top2_52852)), Value(top2_52852)}; call(G.clamp4_220, undefined, t111651, uint32_t(3)); });
double b_52860 = (({ double t111652 = (((std::fabs(num(w_52859)) < std::fabs(num(u_52855))) || ((num(w_52859) * num(u_52855)) < 0.0)) ? Jmax(acc_52853, 2.2) : acc_52853); (t111652 * G.STEP2_806); }) / 2.0);
(void)(u_52855 = ({ Value t111654 = u_52855; add(t111654, ({ const Value t111653[] = {Value((num(w_52859) - num(u_52855))), Value((-b_52860)), Value(b_52860)}; call(G.clamp4_220, undefined, t111653, uint32_t(3)); })); }));
(void)(x_52854 = ({ Value t111656 = x_52854; add(t111656, Value((({ Value t111655 = u_52855; (num(t111655) * G.STEP2_806); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// want 22753
Value w7931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52885 = c[0]; Value s2_52886 = c[1]; Value v_52887 = c[2]; Value N8_52888 = c[3]; 
Value T4_52889 = get(self, NM(830), SITE(74410));
(void)({ const Value t111706 = self; ({ const Value t111707[] = {s2_52886, v_52887, N8_52888}; invoke(t111706, NM(412), SITE(74411), t111707, uint32_t(3)); }); });
(void)({ const Value t111708 = self; invoke(t111708, NM(445), SITE(74412), nullptr, uint32_t(0)); });
(void)({ const Value t111709 = self; ({ const Value t111710[] = {dt_52885, s2_52886, v_52887, N8_52888}; invoke(t111709, NM(2767), SITE(74413), t111710, uint32_t(4)); }); });
Value q2_52890 = get(T4_52889, NM(467), SITE(74414)); Value me_52891 = ({ const Value t111711 = self; ({ const Value t111712[] = {get(T4_52889, NM(924), SITE(74415))}; invoke(t111711, NM(8), SITE(74416), t111712, uint32_t(1)); }); }); Value goal_52892 = ({ const Value t111713 = self; ({ const Value t111714[] = {get(self, NM(519), SITE(74417))}; invoke(t111713, NM(8), SITE(74418), t111714, uint32_t(1)); }); });
Value to_52893 = goal_52892;
Value G16_52894 = get(self, NM(303), SITE(74419));
if (truthy(({ const Value t111721 = G16_52894; !truthy(t111721) ? t111721 : Value((((({ Value t111715 = get(T4_52889, NM(123), SITE(74420)); less(t111715, get(G16_52894, NM(871), SITE(74421)), 1); }) || !truthy(({ const Value t111716 = get(T4_52889, NM(183), SITE(74422)); ({ const Value t111717[] = {get(G16_52894, NM(112), SITE(74423))}; invoke(t111716, NM(277), SITE(74424), t111717, uint32_t(1)); }); }))) || ({ Value t111719 = get(get(G16_52894, NM(112), SITE(74425)), NM(77), SITE(74426)); less(t111719, Value(((num(s2_52886) - (num(({ Value t111718 = get(get(G16_52894, NM(112), SITE(74427)), NM(58), SITE(74428)); add(t111718, get(T4_52889, NM(58), SITE(74429))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t111720 = get(self, NM(519), SITE(74430)); !equal(t111720, get(G16_52894, NM(519), SITE(74431))); }))); }))) {
(void)({ const Value t111722 = null; set(self, NM(303), t111722, SITE(74432)); t111722; });
}
if (truthy(get(self, NM(303), SITE(74433)))) {
{
(void)(to_52893 = Value(({ Value t111723 = to_52893; Jmax(num(t111723), num(get(G16_52894, NM(53), SITE(74434)))); })));
(void)({ const bool t111724 = true; set(T4_52889, NM(949), Value(t111724), SITE(74435)); t111724; });
(void)({ const double t111725 = 0.0; set(self, NM(2766), Value(t111725), SITE(74436)); t111725; });
}
}
if (less(get(self, NM(2766), SITE(74437)), Value(0.0), 1)) {
{
(void)({ const Value t111726 = self; const Value t111728 = get(t111726, NM(2766), SITE(74438)); const double t111729 = (num(t111728) - num(dt_52885)); set(t111726, NM(2766), Value(t111729), SITE(74439)); t111729; });
if (!truthy(get(self, NM(135), SITE(74440)))) {
(void)(to_52893 = Value(({ Value t111730 = to_52893; Jmin(num(t111730), (num(get(q2_52890, NM(115), SITE(74441))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(576), SITE(74442)), null) && equal(get(self, NM(135), SITE(74443)), null)) && ({ Value t111731 = get(T4_52889, NM(924), SITE(74444)); less(t111731, Value((num(get(q2_52890, NM(115), SITE(74445))) - 0.5)), 1); }))) {
(void)({ const bool t111732 = true; set(T4_52889, NM(949), Value(t111732), SITE(74446)); t111732; });
}
for (Walk t111733(get(T4_52889, NM(183), SITE(74447))); t111733.next();) { Value o_52897 = t111733.now();
if (((less(get(o_52897, NM(114), SITE(74448)), Value(0.0), 1) && !truthy(get(o_52897, NM(523), SITE(74449)))) && (std::fabs((num(to_52893) - num(me_52891))) > 0.05))) {
{
Value NEAR5_52898 = ({ const Value t111734 = self; ({ const Value t111735[] = {o_52897}; invoke(t111734, NM(197), SITE(74450), t111735, uint32_t(1)); }); }); double d_52899 = (num(get(o_52897, NM(77), SITE(74451))) - num(s2_52886)); double half5_52900 = (num(({ Value t111736 = get(o_52897, NM(58), SITE(74452)); add(t111736, get(T4_52889, NM(58), SITE(74453))); })) / 2.0); double g_52901 = (d_52899 - half5_52900); double rel_52902 = (num(v_52887) - num(get(o_52897, NM(167), SITE(74454)))); double lat2_52903 = std::fabs((num(get(o_52897, NM(53), SITE(74455))) - num(me_52891)));
if (((((d_52899 < 0.0) || (rel_52902 < 4.0)) || (less(Value(std::fabs(({ Value t111738 = ({ const Value t111737 = get(o_52897, NM(2730), SITE(74456)); !t111737.none() ? t111737 : get(o_52897, NM(53), SITE(74457)); }); (num(t111738) - num(to_52893)); }))), NEAR5_52898, 1) && ((({ Value t111739 = get(o_52897, NM(2730), SITE(74458)); equal(t111739, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t111740 = get(o_52897, NM(53), SITE(74459)); (num(t111740) - num(to_52893)); }))), NEAR5_52898, 3)) || less(({ const Value t111741 = get(self, NM(601), SITE(74460)); ({ const Value t111742[] = {o_52897, Value(({ double t111744 = (num(NEAR5_52898) - std::fabs(({ Value t111743 = get(o_52897, NM(53), SITE(74461)); (num(t111743) - num(to_52893)); }))); (t111744 * G.LANE_227); }))}; invoke(t111741, NM(2520), SITE(74462), t111742, uint32_t(2)); }); }), Value((Jmax(0.0, g_52901) / rel_52902)), 0)))) || ((lat2_52903 < (num(NEAR5_52898) - 0.1)) && ({ Value t111745 = get(o_52897, NM(2730), SITE(74463)); equal(t111745, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_52904 = (((Jmax(0.0, g_52901) + (2.0 * half5_52900)) + 1.0) / rel_52902);
if ((((pass2_52904 > 3.0) || ((g_52901 / rel_52902) > 1.2)) || (({ Value t111746 = get(o_52897, NM(2730), SITE(74464)); equal(t111746, ({ 0.0; undefined; })); }) && (((lat2_52903 - num(NEAR5_52898)) / 1.2) > pass2_52904)))) {
continue;
}
(void)(to_52893 = Value((less(to_52893, me_52891, 1) ? ({ Value t111747 = to_52893; Jmin(num(t111747), Jmax(num(me_52891), ((num(get(o_52897, NM(53), SITE(74465))) - num(NEAR5_52898)) - 0.04))); }) : ({ Value t111748 = to_52893; Jmax(num(t111748), Jmin(num(me_52891), num(add(add(get(o_52897, NM(53), SITE(74466)), NEAR5_52898), Value(0.04))))); }))));
if (less(Value(lat2_52903), NEAR5_52898, 0)) {
(void)(to_52893 = me_52891);
}
}
}
}
bool gives_52895 = false;
for (Walk t111749(get(T4_52889, NM(183), SITE(74467))); t111749.next();) { Value o_52905 = t111749.now();
if ((less(get(o_52905, NM(114), SITE(74468)), Value(0.0), 0) && ({ Value t111750 = get(o_52905, NM(2768), SITE(74469)); !equal(t111750, ({ 0.0; undefined; })); }))) {
{
if (({ Value t111752 = get(o_52905, NM(77), SITE(74470)); less(t111752, Value((num(s2_52886) - (num(({ Value t111751 = get(o_52905, NM(58), SITE(74471)); add(t111751, get(T4_52889, NM(58), SITE(74472))); })) / 2.0))), 0); })) {
(void)({ const Value t111753 = ({ 0.0; undefined; }); set(o_52905, NM(2768), t111753, SITE(74473)); t111753; });
} else {
if (({ double t111756 = (num(get(o_52905, NM(77), SITE(74474))) - num(s2_52886)); (t111756 < ({ double t111755 = (num(({ Value t111754 = get(o_52905, NM(58), SITE(74475)); add(t111754, get(T4_52889, NM(58), SITE(74476))); })) / 2.0); (t111755 + (num(add(v_52887, get(o_52905, NM(167), SITE(74477)))) * 2.2)); })); })) {
(void)(gives_52895 = true);
}
}
}
}
}
{ double pass2_52906 = 0.0; bool found2_52907 = false;
for (; ((gives_52895 && !found2_52907) && (pass2_52906 < 3.0)); (pass2_52906 = (pass2_52906 + 1.0))) {
{
Value no_52908 = Value(array());
for (Walk t111758(get(T4_52889, NM(183), SITE(74478))); t111758.next();) { Value o_52912 = t111758.now();
{
if (truthy(({ const Value t111761 = ({ const Value t111760 = get(o_52912, NM(523), SITE(74479)); truthy(t111760) ? t111760 : Value((((pass2_52906 > 0.0) && less(get(o_52912, NM(114), SITE(74480)), Value(0.0), 0)) && ({ Value t111759 = get(o_52912, NM(2768), SITE(74481)); equal(t111759, ({ 0.0; undefined; })); }))); }); truthy(t111761) ? t111761 : Value(((pass2_52906 > 1.0) && less(get(o_52912, NM(114), SITE(74482)), Value(0.0), 1))); }))) {
continue;
}
double d_52913 = (num(get(o_52912, NM(77), SITE(74483))) - num(s2_52886)); double half5_52914 = (num(({ Value t111762 = get(o_52912, NM(58), SITE(74484)); add(t111762, get(T4_52889, NM(58), SITE(74485))); })) / 2.0); double u_52915 = (num(v_52887) - ({ Value t111763 = get(o_52912, NM(167), SITE(74486)); (num(t111763) * num(get(o_52912, NM(114), SITE(74487)))); }));
if (((d_52913 < ((-half5_52914) - 0.5)) || (d_52913 > (half5_52914 + (less(get(o_52912, NM(114), SITE(74488)), Value(0.0), 0) ? (u_52915 * 2.2) : Jmax(1.0, (u_52915 * 1.4))))))) {
continue;
}
double n3_52916 = (num(({ const Value t111764 = self; ({ const Value t111765[] = {o_52912}; invoke(t111764, NM(197), SITE(74489), t111765, uint32_t(1)); }); })) - 0.03); Value y_52917 = ({ const Value t111766 = self; ({ const Value t111767[] = {o_52912}; invoke(t111766, NM(929), SITE(74490), t111767, uint32_t(1)); }); }); Value w_52918 = (less(get(o_52912, NM(114), SITE(74504)), Value(0.0), 1) ? ({ const Value t111768 = get(o_52912, NM(2730), SITE(74491)); !t111768.none() ? t111768 : y_52917; }) : Value(({ double t111777 = ({ Value t111776 = ({ const Value t111775 = get(o_52912, NM(2768), SITE(74492)); !t111775.none() ? t111775 : (({ Value t111774 = get(o_52912, NM(2730), SITE(74503)); equal(t111774, ({ 0.0; undefined; })); }) ? ({ const Value t111769 = get(T4_52889, NM(4), SITE(74493)); ({ const Value t111770[] = {get(o_52912, NM(77), SITE(74494)), get(o_52912, NM(53), SITE(74495)), Value((-1.0))}; invoke(t111769, NM(108), SITE(74496), t111770, uint32_t(3)); }); }) : ({ const Value t111771 = get(T4_52889, NM(4), SITE(74497)); ({ const Value t111772[] = {get(o_52912, NM(77), SITE(74498)), Value(({ Value t111773 = get(o_52912, NM(2730), SITE(74499)); (num(t111773) - num(get(get(o_52912, NM(554), SITE(74500)), NM(235), SITE(74501)))); })), Value((-1.0))}; invoke(t111771, NM(108), SITE(74502), t111772, uint32_t(3)); }); })); }); (num(t111776) - G.OURS_228); }); (t111777 / G.LANE_227); })));
(void)({ const Value t111778 = no_52908; ({ const Value t111779[] = {Value((Jmin(num(y_52917), num(w_52918)) - n3_52916)), Value((Jmax(num(y_52917), num(w_52918)) + n3_52916)), Value((Jmax(0.0, (d_52913 - half5_52914)) / Jmax(1.0, u_52915)))}; invoke(t111778, NM(2), SITE(74505), t111779, uint32_t(3)); }); });
}
}
double top2_52909 = (equal(get(self, NM(576), SITE(74507)), null) ? ({ double t111784 = ({ double t111783 = (({ Value t111782 = ({ const Value t111780[] = {q2_52890}; call(G.farOf_238, undefined, t111780, uint32_t(1)); }); (num(t111782) - num(({ const Value t111781[] = {T4_52889}; call(G.halfOf_798, undefined, t111781, uint32_t(1)); }))); }) - 0.1); (t111783 - G.OURS_228); }); (t111784 / G.LANE_227); }) : Jmax(0.0, (num(get(q2_52890, NM(115), SITE(74506))) - 1.0)));
Value c2_52911 = null;
for (Walk t111785(({ Arr* t111786 = array(4); t111786->push(to_52893); t111786->push(me_52891); t111786->push(Value(0.0)); spread(t111786, ({ const Value t111787 = no_52908; ({ const Value t111788[] = {Value(function(w7933, "", 2, {}, 2))}; invoke(t111787, NM(52), SITE(74508), t111788, uint32_t(1)); }); })); Value{t111786}; })); t111785.next();) { Value x2_52923 = t111785.now();
if ((f7932(x2_52923, top2_52909, no_52908, me_52891) && (equal(c2_52911, null) || ({ double t111791 = std::fabs((num(x2_52923) - num(me_52891))); (t111791 < ({ double t111790 = std::fabs((num(c2_52911) - num(me_52891))); (t111790 - (({ Value t111789 = c2_52911; equal(t111789, to_52893); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_52911 = x2_52923);
}
}
if (!equal(c2_52911, null)) {
{
(void)(to_52893 = c2_52911);
(void)({ const bool t111792 = (found2_52907 = true); set(T4_52889, NM(949), Value(t111792), SITE(74509)); t111792; });
}
} else {
if ((pass2_52906 == 2.0)) {
(void)(gives_52895 = false);
}
}
}
} }
if (!gives_52895) {
{
for (Walk t111793(get(T4_52889, NM(183), SITE(74510))); t111793.next();) { Value o_52924 = t111793.now();
if (((less(get(o_52924, NM(114), SITE(74511)), Value(0.0), 0) && !truthy(get(o_52924, NM(523), SITE(74512)))) && (std::fabs((num(to_52893) - num(me_52891))) > 0.05))) {
{
double d_52925 = (num(get(o_52924, NM(77), SITE(74513))) - num(s2_52886)); double half5_52926 = (num(({ Value t111794 = get(o_52924, NM(58), SITE(74514)); add(t111794, get(T4_52889, NM(58), SITE(74515))); })) / 2.0);
if (((d_52925 < ((-half5_52926) - 0.5)) || (d_52925 > (half5_52926 + (num(add(v_52887, get(o_52924, NM(167), SITE(74516)))) * 2.6))))) {
continue;
}
double t_52927 = (Jmax(0.0, (d_52925 - half5_52926)) / Jmax(2.0, num(add(v_52887, get(o_52924, NM(167), SITE(74517)))))); Value NEAR5_52928 = add(({ const Value t111795 = self; ({ const Value t111796[] = {o_52924}; invoke(t111795, NM(197), SITE(74518), t111796, uint32_t(1)); }); }), Value(0.03)); Value y_52929 = ({ const Value t111797 = self; ({ const Value t111798[] = {o_52924}; invoke(t111797, NM(929), SITE(74519), t111798, uint32_t(1)); }); }); Value f3_52930 = (({ Value t111803 = get(o_52924, NM(2730), SITE(74524)); equal(t111803, ({ 0.0; undefined; })); }) ? y_52929 : Value(({ double t111802 = ({ Value t111801 = ({ const Value t111799 = get(T4_52889, NM(4), SITE(74520)); ({ const Value t111800[] = {get(o_52924, NM(77), SITE(74521)), get(o_52924, NM(504), SITE(74522)), Value((-1.0))}; invoke(t111799, NM(108), SITE(74523), t111800, uint32_t(3)); }); }); (num(t111801) - G.OURS_228); }); (t111802 / G.LANE_227); }))); double lo_52931 = (Jmin(num(y_52929), num(f3_52930)) - num(NEAR5_52928)); Value hi_52932 = add(Value(Jmax(num(y_52929), num(f3_52930))), NEAR5_52928);
if ((less(me_52891, Value(lo_52931), 1) && less(me_52891, hi_52932, 0))) {
{
if ((((({ Value t111804 = get(o_52924, NM(2730), SITE(74525)); !equal(t111804, ({ 0.0; undefined; })); }) && (({ double t111805 = (num(f3_52930) - num(me_52891)); (t111805 * (num(to_52893) - num(me_52891))); }) > 0.0)) && ({ double t111806 = std::fabs((num(f3_52930) - num(me_52891))); less(Value(t111806), add(Value(std::fabs((num(to_52893) - num(me_52891)))), NEAR5_52928), 0); })) && (t_52927 < 1.5))) {
(void)(to_52893 = me_52891);
}
continue;
}
}
if ((less(to_52893, me_52891, 1) ? (less(to_52893, Value(lo_52931), 2) || less(me_52891, hi_52932, 3)) : (less(to_52893, hi_52932, 3) || less(me_52891, Value(lo_52931), 2)))) {
continue;
}
if ((({ Value t111807 = get(o_52924, NM(2730), SITE(74526)); equal(t111807, ({ 0.0; undefined; })); }) || (t_52927 > 1.4))) {
{
Value h4_52933 = ({ const Value t111808[] = {T4_52889}; call(G.halfOf_798, undefined, t111808, uint32_t(1)); }); Value B12_52934 = made(SHAPE(1343), {Value((({ double t111810 = G.OURS_228; (t111810 + ({ double t111809 = G.LANE_227; (t111809 * Jmin(num(to_52893), num(me_52891))); })); }) - num(h4_52933))), add(Value(({ double t111812 = G.OURS_228; (t111812 + ({ double t111811 = G.LANE_227; (t111811 * Jmax(num(to_52893), num(me_52891))); })); })), h4_52933)}); Value r_52935 = ({ const Value t111813 = self; ({ const Value t111814[] = {o_52924, Value(t_52927), B12_52934, Value((t_52927 + 1.8)), Value(true)}; invoke(t111813, NM(80), SITE(74527), t111814, uint32_t(5)); }); });
if (truthy(({ const Value t111815 = r_52935; !truthy(t111815) ? t111815 : Value(less(get(r_52935, NM(2759), SITE(74528)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_52893 = Value((less(to_52893, me_52891, 1) ? Jmax(num(me_52891), lo_52931) : Jmin(num(me_52891), num(hi_52932)))));
}
}
}
}
}
for (Walk t111816(get(T4_52889, NM(183), SITE(74529))); t111816.next();) { Value o_52936 = t111816.now();
if (((less(get(o_52936, NM(114), SITE(74530)), Value(0.0), 0) && !truthy(get(o_52936, NM(523), SITE(74531)))) && (std::fabs((num(to_52893) - num(me_52891))) > 0.05))) {
{
double d_52937 = (num(get(o_52936, NM(77), SITE(74532))) - num(s2_52886)); double half5_52938 = (num(({ Value t111817 = get(o_52936, NM(58), SITE(74533)); add(t111817, get(T4_52889, NM(58), SITE(74534))); })) / 2.0); double t_52939 = (Jmax(0.0, (d_52937 - half5_52938)) / Jmax(2.0, num(add(v_52887, get(o_52936, NM(167), SITE(74535))))));
if (((d_52937 < ((-half5_52938) - 0.5)) || (t_52939 > 1.5))) {
continue;
}
Value NEAR5_52940 = add(({ const Value t111818 = self; ({ const Value t111819[] = {o_52936}; invoke(t111818, NM(197), SITE(74536), t111819, uint32_t(1)); }); }), Value(0.03)); Value y_52941 = ({ const Value t111820 = self; ({ const Value t111821[] = {o_52936}; invoke(t111820, NM(929), SITE(74537), t111821, uint32_t(1)); }); }); Value f3_52942 = (({ Value t111826 = get(o_52936, NM(2730), SITE(74542)); equal(t111826, ({ 0.0; undefined; })); }) ? y_52941 : Value(({ double t111825 = ({ Value t111824 = ({ const Value t111822 = get(T4_52889, NM(4), SITE(74538)); ({ const Value t111823[] = {get(o_52936, NM(77), SITE(74539)), get(o_52936, NM(504), SITE(74540)), Value((-1.0))}; invoke(t111822, NM(108), SITE(74541), t111823, uint32_t(3)); }); }); (num(t111824) - G.OURS_228); }); (t111825 / G.LANE_227); }))); Value y12_52943 = ({ const Value t111827[] = {y_52941, Value((-num(({ const Value t111828 = get(o_52936, NM(2751), SITE(74543)); truthy(t111828) ? t111828 : Value(0.0); })))), f3_52942, ({ const Value t111829 = get(self, NM(601), SITE(74544)); ({ const Value t111830[] = {o_52936}; invoke(t111829, NM(1589), SITE(74545), t111830, uint32_t(1)); }); }), Value(t_52939)}; call(G.soonAt_811, undefined, t111827, uint32_t(5)); }); double go4_52944 = std::fabs((num(y12_52943) - num(({ const Value t111831[] = {me_52891, get(T4_52889, NM(1461), SITE(74546)), to_52893, Value(1.5), Value(t_52939)}; call(G.soonAt_811, undefined, t111831, uint32_t(5)); })))); double stay_52945 = std::fabs((num(y12_52943) - num(({ const Value t111832[] = {me_52891, get(T4_52889, NM(1461), SITE(74547)), me_52891, Value(1.5), Value(t_52939)}; call(G.soonAt_811, undefined, t111832, uint32_t(5)); }))));
if ((less(Value(go4_52944), NEAR5_52940, 0) && (stay_52945 > (go4_52944 + 0.05)))) {
(void)(to_52893 = me_52891);
}
}
}
}
for (Walk t111833(get(T4_52889, NM(183), SITE(74548))); t111833.next();) { Value o_52946 = t111833.now();
if (((less(get(o_52946, NM(114), SITE(74549)), Value(0.0), 1) && !truthy(get(o_52946, NM(523), SITE(74550)))) && ({ double t111836 = std::fabs((num(get(o_52946, NM(77), SITE(74551))) - num(s2_52886))); (t111836 < ({ double t111835 = (num(({ Value t111834 = get(o_52946, NM(58), SITE(74552)); add(t111834, get(T4_52889, NM(58), SITE(74553))); })) / 2.0); (t111835 + (less(get(o_52946, NM(77), SITE(74555)), s2_52886, 0) ? (1.4 + (Jmax(0.0, (num(get(o_52946, NM(167), SITE(74554))) - num(v_52887))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR5_52947 = ({ const Value t111837 = self; ({ const Value t111838[] = {o_52946}; invoke(t111837, NM(197), SITE(74556), t111838, uint32_t(1)); }); }); double d_52948 = (num(get(o_52946, NM(53), SITE(74557))) - num(me_52891));
if ((std::fabs(d_52948) < 0.02)) {
continue;
}
if (((d_52948 > 0.0) && ({ Value t111839 = to_52893; less(t111839, Value((num(get(o_52946, NM(53), SITE(74558))) - num(NEAR5_52947))), 1); }))) {
(void)(to_52893 = Value(({ Value t111841 = to_52893; Jmin(num(t111841), ({ double t111840 = (num(me_52891) - 0.1); Jmax(t111840, (num(get(o_52946, NM(53), SITE(74559))) - num(NEAR5_52947))); })); })));
} else {
if (((d_52948 < 0.0) && ({ Value t111842 = to_52893; less(t111842, add(get(o_52946, NM(53), SITE(74560)), NEAR5_52947), 0); }))) {
(void)(to_52893 = Value(({ Value t111844 = to_52893; Jmax(num(t111844), ({ Value t111843 = add(me_52891, Value(0.1)); Jmin(num(t111843), num(add(get(o_52946, NM(53), SITE(74561)), NEAR5_52947))); })); })));
}
}
}
}
}
Value x_52896 = Value(({ Value t111847 = ({ const Value t111845 = self; ({ const Value t111846[] = {to_52893, q2_52890}; invoke(t111845, NM(924), SITE(74562), t111846, uint32_t(2)); }); }); Jmax(num(t111847), Jmin(num(get(self, NM(519), SITE(74563))), (-0.15))); }));
{
Value e_52949 = ({ const Value t111848 = self; ({ const Value t111849[] = {Value(({ double t111854 = ({ double t111853 = (({ Value t111852 = ({ const Value t111850[] = {q2_52890}; call(G.farOf_238, undefined, t111850, uint32_t(1)); }); (num(t111852) - num(({ const Value t111851[] = {T4_52889}; call(G.halfOf_798, undefined, t111851, uint32_t(1)); }))); }) - 0.1); (t111853 - G.OURS_228); }); (t111854 / G.LANE_227); })), q2_52890}; invoke(t111848, NM(924), SITE(74564), t111849, uint32_t(2)); }); });
if ((less(x_52896, e_52949, 1) && less(x_52896, Value(0.3), 1))) {
(void)(x_52896 = e_52949);
}
}
if (!equal(({ const Value t111855 = self; ({ const Value t111856[] = {s2_52886, Value(Jmax(4.0, (num(v_52887) * 0.35)))}; invoke(t111855, NM(505), SITE(74565), t111856, uint32_t(2)); }); }), null)) {
(void)(x_52896 = Value((({ Value t111859 = get(T4_52889, NM(924), SITE(74568)); less(t111859, Value((num(get(q2_52890, NM(115), SITE(74569))) - 0.5)), 1); }) ? ({ Value t111857 = x_52896; Jmax(num(t111857), num(get(q2_52890, NM(115), SITE(74566)))); }) : ({ Value t111858 = x_52896; Jmin(num(t111858), Jmax(0.0, (num(get(q2_52890, NM(115), SITE(74567))) - 1.0))); }))));
}
{
Value r_52950 = ({ const Value t111860 = get(T4_52889, NM(15), SITE(74570)); ({ const Value t111861[] = {s2_52886, v_52887, ((((less(get(q2_52890, NM(115), SITE(74572)), Value(1.5), 0) && equal(get(self, NM(135), SITE(74573)), null)) && equal(get(self, NM(183), SITE(74574)), Value(0.0))) && !truthy(get(T4_52889, NM(933), SITE(74575)))) ? get(T4_52889, NM(2769), SITE(74571)) : Value(0.0))}; invoke(t111860, NM(105), SITE(74576), t111861, uint32_t(3)); }); });
if (!equal(r_52950, null)) {
(void)(x_52896 = Value(({ Value t111864 = x_52896; Jmax(num(t111864), num(({ const Value t111862 = self; ({ const Value t111863[] = {r_52950, q2_52890}; invoke(t111862, NM(924), SITE(74577), t111863, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t111865 = x_52896; set(self, NM(2736), t111865, SITE(74578)); t111865; });
}
// twin 23523
Value w7989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53273 = c[0]; 
Value same_53274 = Value(function(w7990, "same", 1, {o_53273}, 2));
return ({ const Value t112971 = ({ const Value t112967 = get(self, NM(183), SITE(75740)); ({ const Value t112968[] = {same_53274}; invoke(t112967, NM(55), SITE(75741), t112968, uint32_t(1)); }); }); truthy(t112971) ? t112971 : ({ const Value t112969 = get(self, NM(928), SITE(75742)); ({ const Value t112970[] = {same_53274}; invoke(t112969, NM(55), SITE(75743), t112970, uint32_t(1)); }); }); });
}
// eat 24840
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value t_53713 = c[0]; 
Value u_53714 = ({ const Value t114519[] = {t_53713, Value(3.4), Value(0.5)}; call(G.tog_855, undefined, t114519, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114520[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_53714}; call(G.mid2_856, undefined, t114520, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t114522 = (0.05 * num(({ const Value t114521[] = {Value((num(t_53713) * 9.0))}; call(G.sin2_844, undefined, t114521, uint32_t(1)); }))); (t114522 * (1.0 - num(u_53714))); })))});
}
// engine 24875
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value t_53733 = c[0]; 
return made(SHAPE(1372), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t114552[] = {Value((num(t_53733) * 4.0))}; call(G.sin2_844, undefined, t114552, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t114553[] = {Value((num(t_53733) * 5.0))}; call(G.sin2_844, undefined, t114553, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t114554[] = {Value((num(t_53733) * 1.4))}; call(G.sin2_844, undefined, t114554, uint32_t(1)); })))))});
}
// tree 24990
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value t_53813 = c[0]; 
return made(SHAPE(1395), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t114685[] = {Value((num(t_53813) * 1.7))}; call(G.sin2_844, undefined, t114685, uint32_t(1)); }))))});
}
// dustoff 25011
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value t_53827 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t114716[] = {Value((num(t_53827) * 12.0))}; call(G.sin2_844, undefined, t114716, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t114717[] = {Value(((num(t_53827) * 12.0) + 2.0))}; call(G.sin2_844, undefined, t114717, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// skate 25013
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value t_53829 = c[0]; 
return made(SHAPE(1401), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t114721[] = {Value((num(t_53829) * 2.0))}; call(G.sin2_844, undefined, t114721, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// function 29610
Value w8314(const Call& c) { (void)c;     Value a2_54462 = c[0]; 
return Value((equal(get(a2_54462, NM(977), SITE(78390)), Value(2.0)) && !truthy(get(a2_54462, NM(928), SITE(78391)))));
}
// roof 30436
Value w8357(const Call& c) { (void)c;     Value K_54606 = c[0]; Value i_54607 = c[1]; Value B12_54608 = c[2]; Value T4_54609 = c[3]; 
(void)({ const Value t116522 = B12_54608; ({ const Value t116523[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t116524 = T4_54609; ({ const Value t116525[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t116524, NM(633), SITE(78853), t116525, uint32_t(1)); }); })}; invoke(t116522, NM(278), SITE(78854), t116523, uint32_t(2)); }); });
return undefined;
}
// function 30494
Value w8362(const Call& c) { (void)c;     Value g_54622 = c[0]; 
return Value(!truthy(get(g_54622, NM(2823), SITE(78966))));
}
// function 36124
static Sleeper g8551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55232 = c[0]; 
Value a2_55233 = ({ const Value t119718 = S37_55232; ({ const Value t119719[] = {TX(684)}; invoke(t119718, NM(920), SITE(81426), t119719, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119720 = a2_55233; ({ const Value t119721[] = {get(S37_55232, NM(7), SITE(81427)), get(S37_55232, NM(108), SITE(81428))}; invoke(t119720, NM(918), SITE(81429), t119721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119722 = a2_55233; ({ const Value t119723[] = {TX(682), Value(6.0)}; invoke(t119722, NM(922), SITE(81430), t119723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119724 = a2_55233; ({ const Value t119725[] = {TX(797), ({ const Value t119726 = S37_55232; ({ const Value t119727[] = {Value(6.0), Value(12.0)}; invoke(t119726, NM(115), SITE(81431), t119727, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t119730 = S37_55232; ({ const Value t119731[] = {Value(0.4)}; invoke(t119730, NM(221), SITE(81433), t119731, uint32_t(1)); }); })) ? TX(1012) : (truthy(({ const Value t119728 = S37_55232; ({ const Value t119729[] = {Value(0.5)}; invoke(t119728, NM(221), SITE(81432), t119729, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; })))})}; invoke(t119724, NM(922), SITE(81434), t119725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119732 = a2_55233; ({ const Value t119733[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t119732, NM(922), SITE(81435), t119733, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119734 = a2_55233; invoke(t119734, NM(924), SITE(81436), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36223
static Sleeper g8560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55256 = c[0]; 
Value a2_55257 = ({ const Value t119916 = S37_55256; ({ const Value t119917[] = {TX(684)}; invoke(t119916, NM(920), SITE(81571), t119917, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119918 = a2_55257; ({ const Value t119919[] = {get(S37_55256, NM(7), SITE(81572)), get(S37_55256, NM(108), SITE(81573))}; invoke(t119918, NM(918), SITE(81574), t119919, uint32_t(2)); }); })});
(void)({ const Value t119920 = S37_55256; ({ const Value t119921[] = {TX(951), Value((-22.0)), a2_55257}; invoke(t119920, NM(902), SITE(81575), t119921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119922 = a2_55257; ({ const Value t119923[] = {TX(926), Value(1.4)}; invoke(t119922, NM(922), SITE(81576), t119923, uint32_t(2)); }); })});
{ double i_55258 = 0.0;
for (; (i_55258 < 4.0); (i_55258 = (i_55258 + 1.0))) {
{
(void)(co_await Each{({ const Value t119925 = a2_55257; ({ const Value t119926[] = {({ Value t119929 = get(S37_55256, NM(7), SITE(81577)); add(t119929, ({ const Value t119927 = S37_55256; ({ const Value t119928[] = {Value((-1.2)), Value(1.2)}; invoke(t119927, NM(115), SITE(81578), t119928, uint32_t(2)); }); })); }), get(S37_55256, NM(108), SITE(81579)), made(SHAPE(181), {Value(0.6)})}; invoke(t119925, NM(918), SITE(81580), t119926, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119930 = a2_55257; ({ const Value t119931[] = {TX(788), ({ const Value t119932 = S37_55256; ({ const Value t119933[] = {Value(1.0), Value(2.4)}; invoke(t119932, NM(115), SITE(81581), t119933, uint32_t(2)); }); })}; invoke(t119930, NM(922), SITE(81582), t119931, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119934 = S37_55256; ({ const Value t119935[] = {Value(0.4)}; invoke(t119934, NM(221), SITE(81583), t119935, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119936 = a2_55257; ({ const Value t119937[] = {TX(1115), Value(3.0)}; invoke(t119936, NM(922), SITE(81584), t119937, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119938 = a2_55257; ({ const Value t119939[] = {(truthy(({ const Value t119940 = S37_55256; ({ const Value t119941[] = {Value(0.6)}; invoke(t119940, NM(221), SITE(81585), t119941, uint32_t(1)); }); })) ? TX(816) : TX(792)), Value(2.0)}; invoke(t119938, NM(922), SITE(81586), t119939, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119942 = a2_55257; invoke(t119942, NM(924), SITE(81587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 37197
static Sleeper g8596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_55394 = c[0]; 
Value P14_55395 = get(get(self, NM(873), SITE(81976)), NM(929), SITE(81977)); Value R3_55396 = get(get(self, NM(873), SITE(81978)), NM(419), SITE(81979));
(void)(co_await Each{({ const Value t120412 = self; ({ const Value t120413[] = {({ const Value t120414 = get(P14_55395, NM(861), SITE(81980)); !t120414.none() ? t120414 : Value(0.0); }), get(G.Z2_1168, NM(341), SITE(81981)), o_55394}; invoke(t120412, NM(918), SITE(81982), t120413, uint32_t(3)); }); })});
if (truthy(R3_55396)) {
{
(void)({ const Value t120415 = get(self, NM(601), SITE(81983)); ({ const Value t120416[] = {TX(1136), Value((-22.0)), self}; invoke(t120415, NM(902), SITE(81984), t120416, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120417 = self; ({ const Value t120418[] = {get(get(R3_55396, NM(221), SITE(81985)), NM(79), SITE(81986)), add(get(G.IN_1049, NM(533), SITE(81987)), Value(0.1)), ({ Obj* t120419 = object(2); copyInto(t120419, o_55394); t120419->put(NM(431), Value(true)); Value{t120419}; })}; invoke(t120417, NM(918), SITE(81988), t120418, uint32_t(3)); }); })});
}
}
(void)({ const bool t120420 = true; set(self, NM(928), Value(t120420), SITE(81989)); t120420; });
co_return undefined;
}
Value w8596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 37385
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55465 = c[0]; Value owner_55466 = c[1]; Value t120698 = c[2]; if (t120698.undef()) t120698 = Value(object()); Value o_55467 = t120698; 
Value c2_55468 = element(G.COATS_1139, kind3_55465); Value a2_55469 = ({ const Value t120699 = self; ({ const Value t120700[] = {({ Obj* t120701 = object(10); t120701->put(NM(946), kind3_55465); t120701->put(NM(173), (truthy(c2_55468) ? element(c2_55468, double(i32(({ Value t120703 = ({ const Value t120702 = self; invoke(t120702, NM(126), SITE(82194), nullptr, uint32_t(0)); }); (num(t120703) * num(lengthOf(c2_55468, SITE(82195)))); })) | i32(0.0))) : TX(382))); t120701->put(NM(757), element(G.MARKS2_1140, kind3_55465)); t120701->put(NM(135), ({ const Value t120704 = self; ({ const Value t120705[] = {Value(0.92), Value(1.08)}; invoke(t120704, NM(115), SITE(82196), t120705, uint32_t(2)); }); })); t120701->put(NM(957), owner_55466); t120701->put(NM(926), ({ const Value t120706 = get(o_55467, NM(926), SITE(82197)); !t120706.none() ? t120706 : Value(!!truthy(owner_55466)); })); t120701->put(NM(938), (truthy(owner_55466) ? ({ const Value t120707 = self; ({ const Value t120708[] = {Value(0.8), Value(1.15)}; invoke(t120707, NM(115), SITE(82198), t120708, uint32_t(2)); }); }) : Value(0.0))); t120701->put(NM(899), Value(1.25)); t120701->put(NM(756), Value(!!truthy(get(o_55467, NM(173), SITE(82199))))); copyInto(t120701, o_55467); Value{t120701}; }), ({ const Value t120710 = get(o_55467, NM(7), SITE(82200)); !t120710.none() ? t120710 : (truthy(owner_55466) ? Value(({ Value t120709 = get(owner_55466, NM(7), SITE(82201)); (num(t120709) - (num(get(owner_55466, NM(114), SITE(82202))) * 0.9)); })) : get(self, NM(7), SITE(82203))); }), ({ const Value t120712 = get(o_55467, NM(108), SITE(82204)); !t120712.none() ? t120712 : (truthy(owner_55466) ? ({ const Value t120711[] = {Value(10.0), Value((num(get(owner_55466, NM(108), SITE(82205))) - 0.12))}; call(G.max8_1161, undefined, t120711, uint32_t(2)); }) : get(self, NM(108), SITE(82206))); })}; invoke(t120699, NM(448), SITE(82207), t120700, uint32_t(3)); }); });
(void)({ const Value t120714 = a2_55469; Value t120713 = get(t120714, NM(173), SITE(82208)); if (!truthy(t120713)) { t120713 = (truthy(c2_55468) ? element(c2_55468, 0.0) : TX(382)); set(t120714, NM(173), t120713, SITE(82209)); } t120713; });
if (truthy(owner_55466)) {
(void)({ const Value t120715 = get(owner_55466, NM(114), SITE(82210)); set(a2_55469, NM(114), t120715, SITE(82211)); t120715; });
}
return a2_55469;
}
// start 37763
Value w8675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_55629 = get(self, NM(1269), SITE(82764));
(void)({ const Value t121282 = self; Value t121281 = get(t121282, NM(494), SITE(82765)); if (!truthy(t121281)) { t121281 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0))))))}); set(t121282, NM(494), t121281, SITE(82766)); } t121281; });
(void)({ const double t121283 = (5.0 + (12.0 * num(call(R3_55629, undefined, nullptr, uint32_t(0))))); set(self, NM(303), Value(t121283), SITE(82767)); t121283; });
(void)({ const Value t121284 = null; set(self, NM(2041), t121284, SITE(82768)); t121284; });
Value P14_55630 = get(self, NM(929), SITE(82769));
(void)({ const Value t121287 = (equal(get(P14_55630, NM(56), SITE(82771)), TX(41)) ? ({ const Value t121285 = G.TABLES_1080; ({ const Value t121286[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121285, NM(16), SITE(82770), t121286, uint32_t(1)); }); }) : Value(array())); set(self, NM(1546), t121287, SITE(82772)); t121287; });
if (truthy(get(P14_55630, NM(419), SITE(82773)))) {
{
(void)({ const Value t121290 = ({ const Value t121288[] = {self, get(P14_55630, NM(419), SITE(82774)), ({ const Value t121289 = get(P14_55630, NM(106), SITE(82775)); truthy(t121289) ? t121289 : Value(1.0); })}; construct(G.Room_1051, t121288, uint32_t(3)); }); set(self, NM(419), t121290, SITE(82776)); t121290; });
Value S37_55633 = ({ const Value t121292 = ({ const Value t121291[] = {self, made(SHAPE(1467), {TX(1136), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(P14_55630, NM(861), SITE(82777)), Value(24.0)})}; construct(G.Scene_1176, t121291, uint32_t(3)); }); set(self, NM(2851), t121292, SITE(82778)); t121292; });
(void)({ const Value t121293 = S37_55633; ({ const Value t121294[] = {({ const Value t121295 = get(self, NM(419), SITE(82779)); ({ const Value t121296[] = {S37_55633}; invoke(t121295, NM(1188), SITE(82780), t121296, uint32_t(1)); }); })}; invoke(t121293, NM(317), SITE(82781), t121294, uint32_t(1)); }); });
}
}
Value E2_55631 = get(self, NM(480), SITE(82782));
if (({ Value t121297 = call(R3_55629, undefined, nullptr, uint32_t(0)); less(t121297, Value((0.5 + (0.45 * num(E2_55631)))), 0); })) {
(void)({ const Value t121298 = self; invoke(t121298, NM(1316), SITE(82783), nullptr, uint32_t(0)); });
}
if (({ Value t121299 = call(R3_55629, undefined, nullptr, uint32_t(0)); less(t121299, Value(((0.4 * num(E2_55631)) - 0.1)), 0); })) {
(void)({ const Value t121300 = self; invoke(t121300, NM(1316), SITE(82784), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 38032
Value w8736(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_55837 = c.fn->held_()[0]; const Value a2_55841 = c.fn->held_()[1]; const Value x_55844 = c.fn->held_()[2]; const Value y_55845 = c.fn->held_()[3]; const double m3_55843 = num(c.fn->held_()[4]);   
return f1487(({ Obj* t121826 = object(2); copyInto(t121826, K_55837); t121826->put(NM(873), self); Value{t121826}; }), a2_55841, x_55844, y_55845, m3_55843);
}
// function 38084
Value w8744(const Call& c) { (void)c;     Value v_55860 = c[0]; 
return ({ const Value t121860 = ({ const Value t121858 = Value(Jround((num(v_55860) * 0.62))); ({ const Value t121859[] = {Value(16.0)}; invoke(t121858, NM(986), SITE(83287), t121859, uint32_t(1)); }); }); ({ const Value t121861[] = {Value(2.0), TX(10)}; invoke(t121860, NM(987), SITE(83288), t121861, uint32_t(2)); }); });
}
// function 38623
Value w8824(const Call& c) { (void)c;     Value q2_56451 = c[0]; Value r_56452 = c[1]; 
return add(q2_56451, element(r_56452, 1.0));
}
// bars 39007
Value w8840(const Call& c) { (void)c;     Value l_56549 = c[0]; 
return ({ const Value t123259 = ({ const Value t123257 = l_56549; ({ const Value t123258[] = {Value(function(w8841, "", 1, {}, 2))}; invoke(t123257, NM(16), SITE(84154), t123258, uint32_t(1)); }); }); ({ const Value t123260[] = {TX(2)}; invoke(t123259, NM(17), SITE(84155), t123260, uint32_t(1)); }); });
}
// formsOf 40772
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value i_56758 = c[0]; 
return ({ const Value t123657 = G.kept2_1228; const Value t123658 = i_56758; Value t123656 = element(t123657, t123658); if (t123656.none()) { t123656 = ({ const Value t123660 = ({ const Value t123659 = element(G.FORMS_1227, i_56758); truthy(t123659) ? t123659 : Value(array()); }); ({ const Value t123661[] = {Value(function(w8887, "", 1, {i_56758}, 2))}; invoke(t123660, NM(16), SITE(84564), t123661, uint32_t(1)); }); }); put(t123657, t123658, t123656); } t123656; });
}
// cloudy 41294
Value w8899(const Call& c) { (void)c;     Value x_56813 = c[0]; Value w_56814 = c[1]; Value h4_56815 = c[2]; Value r_56816 = c[3]; Value cols_56817 = c[4]; Value n3_56818 = c[5]; Value s2_56819 = c[6]; 
{ double i_56820 = 0.0;
for (; less(Value(i_56820), n3_56818, 0); (i_56820 = (i_56820 + 1.0))) {
{
double X_56821 = (num(call(r_56816, undefined, nullptr, uint32_t(0))) * num(w_56814)); double Y_56822 = (num(call(r_56816, undefined, nullptr, uint32_t(0))) * num(h4_56815)); double R3_56823 = (num(add(s2_56819, Value((num(call(r_56816, undefined, nullptr, uint32_t(0))) * num(s2_56819))))) * num(h4_56815)); Value g_56824 = ({ const Value t123757 = x_56813; ({ const Value t123758[] = {Value(X_56821), Value(Y_56822), Value(0.0), Value(X_56821), Value(Y_56822), Value(R3_56823)}; invoke(t123757, NM(42), SITE(84602), t123758, uint32_t(6)); }); }); Value c2_56825 = element(cols_56817, ({ double t123759 = i_56820; Jmod(t123759, num(lengthOf(cols_56817, SITE(84603)))); }));
(void)({ const Value t123760 = g_56824; ({ const Value t123761[] = {Value(0.0), add(c2_56825, TX(6847))}; invoke(t123760, NM(43), SITE(84604), t123761, uint32_t(2)); }); });
(void)({ const Value t123762 = g_56824; ({ const Value t123763[] = {Value(1.0), add(c2_56825, TX(2433))}; invoke(t123762, NM(43), SITE(84605), t123763, uint32_t(2)); }); });
(void)({ const Value t123764 = g_56824; set(x_56813, NM(25), t123764, SITE(84606)); t123764; });
(void)({ const Value t123765 = x_56813; ({ const Value t123766[] = {Value((X_56821 - R3_56823)), Value((Y_56822 - R3_56823)), Value((2.0 * R3_56823)), Value((2.0 * R3_56823))}; invoke(t123765, NM(44), SITE(84607), t123766, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 41478
Value w8919(const Call& c) { (void)c;   const Value v_56942 = c.fn->held_()[0];  Value p_56943 = c[0]; 
return Value(equal(get(p_56943, NM(128), SITE(84720)), v_56942));
}
// line8 46373
Value f9133(Value p_57391, Value wide4_57392, Value f3_57393, Value o_57394, Value out10_57358) { Globals& G = *now_; if (missing(o_57394)) o_57394 = Value(object()); 
if (less(lengthOf(p_57391, SITE(85275)), Value(1.0), 1)) {
{
Value a2_57395 = Value(1000000000000.0); Value b_57396 = Value((-1000000000000.0));
for (Walk t124951(p_57391); t124951.next();) { Value q2_57397 = t124951.now();
{
(void)(a2_57395 = ({ const Value t124952[] = {a2_57395, element(q2_57397, 0.0)}; call(G.min9_1344, undefined, t124952, uint32_t(2)); }));
(void)(b_57396 = ({ const Value t124953[] = {b_57396, element(q2_57397, 0.0)}; call(G.max9_1345, undefined, t124953, uint32_t(2)); }));
}
}
(void)({ const Value t124954 = out10_57358; ({ const Value t124955[] = {({ Obj* t124956 = object(8); t124956->put(NM(122), TX(512)); t124956->put(NM(221), p_57391); t124956->put(NM(4), wide4_57392); t124956->put(NM(181), (equal(Value(kindOf(f3_57393)), TX(1754)) ? listed({f3_57393, f3_57393, f3_57393}) : f3_57393)); t124956->put(NM(95), a2_57395); t124956->put(NM(96), b_57396); t124956->put(NM(467), Value(0.0)); copyInto(t124956, o_57394); Value{t124956}; })}; invoke(t124954, NM(2), SITE(85276), t124955, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9133(const Call& c) { (void)c; const Value out10_57358 = c.fn->held_()[0]; return Value(f9133(c[0], c[1], c[2], c[3], out10_57358)); }
// function 46738
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57736 = c.fn->held_()[0]; const Value k_57737 = c.fn->held_()[1]; Box* n3_57738 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t125501 = c[0]; if (t125501.undef()) t125501 = Value(0.0); Value a2_57739 = t125501; Value t125502 = c[1]; if (t125502.undef()) t125502 = Value(1.0); Value b_57740 = t125502; 
return add(a2_57739, Value(({ double t125504 = (num(b_57740) - num(a2_57739)); (t125504 * num(({ const Value t125503[] = {seed2_57736, k_57737, (n3_57738->v = Value((num(n3_57738->v) + 1.0)))}; call(G.hash_224, undefined, t125503, uint32_t(3)); }))); })));
}
// follow 48633
Value w9299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_58500 = ({ const Value t126863 = global(NM(50), SITE(86138)); ({ const Value t126864[] = {get(({ const Value t126866 = ({ Value t126865 = G.COURSE_1454; element(t126865, get(self, NM(939), SITE(86139))); }); truthy(t126866) ? t126866 : get(G.COURSE_1454, NM(2899), SITE(86140)); }), NM(1219), SITE(86141))}; invoke(t126863, NM(51), SITE(86142), t126864, uint32_t(1)); }); }); Value n3_58502 = get(self, NM(939), SITE(86143));
if ((equal(n3_58502, TX(3221)) || equal(n3_58502, TX(6931)))) {
{
(void)f9300(TX(6933), 6.0, l_58500);
(void)f9300(TX(6934), 5.0, l_58500);
(void)f9300(TX(3225), 5.0, l_58500);
}
}
if (equal(n3_58502, TX(3225))) {
(void)f9300(TX(6935), 6.0, l_58500);
}
if (((equal(n3_58502, TX(6931)) || equal(n3_58502, TX(3222))) || equal(n3_58502, TX(6943)))) {
(void)f9300(TX(6935), 1.2, l_58500);
}
if (equal(n3_58502, TX(6935))) {
{
(void)f9300(TX(6936), 2.0, l_58500);
(void)f9300(TX(6937), 0.8, l_58500);
}
}
if (equal(n3_58502, TX(6942))) {
{
(void)f9300(TX(6938), 0.8, l_58500);
(void)f9300(TX(6939), 2.0, l_58500);
}
}
if (equal(n3_58502, TX(3224))) {
(void)f9300(TX(6940), 4.0, l_58500);
}
Value f3_58503 = ({ const Value t126869 = ({ const Value t126867 = l_58500; ({ const Value t126868[] = {Value(function(w9301, "", 1, {self}, 2))}; invoke(t126867, NM(16), SITE(86144), t126868, uint32_t(1)); }); }); ({ const Value t126870[] = {Value(function(w9302, "", 1, {}, 2))}; invoke(t126869, NM(52), SITE(86145), t126870, uint32_t(1)); }); });
return ({ const Value t126871 = self; ({ const Value t126872[] = {(truthy(lengthOf(f3_58503, SITE(86146))) ? f3_58503 : listed({listed({TX(6931), Value(1.0)})}))}; invoke(t126871, NM(919), SITE(86147), t126872, uint32_t(1)); }); });
}
// when 49143
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58679 = c[0]; 
return ({ const Value t127632[] = {get(q2_58679, NM(121), SITE(86842)), Value(0.7), Value(0.95)}; call(G.ease_223, undefined, t127632, uint32_t(3)); });
}
// xAt 50032
Value f9406(Value h4_59082, Value K_59050, Value q2_59051, Value time_59057, Value z_59059) { Globals& G = *now_; 
return ({ const Value t129061 = K_59050; ({ const Value t129062[] = {({ Value t129072 = ({ Value t129068 = ({ Value t129063 = get(q2_59051, NM(83), SITE(87974)); add(t129063, Value(((num(get(q2_59051, NM(1798), SITE(87975))) * num(h4_59082)) * 0.55))); }); add(t129068, Value(({ double t129067 = (22.0 * num(({ const Value t129064[] = {Value(7.0), Value(1.0), Value(({ double t129065 = (num(h4_59082) / 120.0); (t129065 + (num(time_59057) * 0.16)); }))}; call(G.noise_225, undefined, t129064, uint32_t(3)); }))); (t129067 * num(({ const Value t129066[] = {h4_59082, Value(0.0), Value(80.0)}; call(G.ease_223, undefined, t129066, uint32_t(3)); }))); }))); }); add(t129072, Value(({ double t129071 = (6.0 * std::sin(({ double t129069 = (num(h4_59082) / 38.0); (t129069 - (num(time_59057) * 1.3)); }))); (t129071 * num(({ const Value t129070[] = {h4_59082, Value(0.0), Value(40.0)}; call(G.ease_223, undefined, t129070, uint32_t(3)); }))); }))); }), z_59059}; invoke(t129061, NM(296), SITE(87976), t129062, uint32_t(2)); }); });
}
// W 50187
Value w9421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(88035)), NM(410), SITE(88036));
}
// held 50300
Value w9430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59224 = c[0]; Value x_59225 = c[1]; Value y_59226 = c[2]; Value m3_59227 = c[3]; Value o_59228 = c[4]; 
(void)({ const Value t129323 = get(self, NM(1041), SITE(88204)); ({ const Value t129324[] = {K_59224, x_59225, y_59226, m3_59227, o_59228}; invoke(t129323, NM(1443), SITE(88205), t129324, uint32_t(5)); }); });
return undefined;
}
// s8 53497
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value v_60791 = c[0]; 
if (less(v_60791, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_60791, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_60791, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_60791)));
}
double q2_60792 = (num(v_60791) * 4096.0); double i_60793 = double(i32(q2_60792) | i32(0.0));
return ({ Value t132433 = element(G.TO8_1634, i_60793); add(t132433, Value((({ Value t132432 = element(G.TO8_1634, (i_60793 + 1.0)); (num(t132432) - num(element(G.TO8_1634, i_60793))); }) * (q2_60792 - i_60793)))); });
}
// lampAt 53918
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value e_60871 = c[0]; Value r_60872 = c[1]; Value from3_60873 = c[2]; Value to_60874 = c[3]; Value t132571 = c[4]; if (t132571.undef()) t132571 = Value(0.16); Value soft9_60875 = t132571; 
Value u_60876 = ({ const Value t132572[] = {Value(((num(({ const Value t132573[] = {from3_60873, to_60874, r_60872}; call(G.mix3_221, undefined, t132573, uint32_t(3)); })) - num(e_60871)) / num(soft9_60875)))}; call(G.clamp4_220, undefined, t132572, uint32_t(1)); });
return (less(u_60876, Value(0.0), 2) ? Value(0.0) : (less(u_60876, Value(1.0), 3) ? Value(1.0) : ({ const Value t132574[] = {u_60876}; call(G.S6_1662, undefined, t132574, uint32_t(1)); })));
}
// scree 59370
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value K_61483 = c[0]; Value P14_61484 = c[1]; Value w_61485 = c[2]; Value h4_61486 = c[3]; Value s2_61487 = c[4]; Value t133819 = c[5]; if (t133819.undef()) t133819 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_61488 = t133819; 
Value l_61489 = listed({listed({Value((((-num(w_61485)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_61485)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_61485))), Value((-8.0))})});
{ double e_61490 = 0.0;
for (; (e_61490 <= 16.0); (e_61490 = (e_61490 + 1.0))) {
{
double u_61491 = (e_61490 / 16.0);
(void)({ const Value t133821 = l_61489; ({ const Value t133822[] = {listed({Value(({ double t133823 = (-num(w_61485)); (t133823 + ((2.0 * num(w_61485)) * u_61491)); })), Value(({ double t133825 = (num(h4_61486) * Jpow(std::sin((M_PI * u_61491)), 0.7)); (t133825 * (0.7 + (0.5 * num(({ const Value t133824[] = {s2_61487, Value((70.0 + e_61490))}; call(G.hash_224, undefined, t133824, uint32_t(2)); }))))); }))})}; invoke(t133821, NM(2), SITE(91233), t133822, uint32_t(1)); }); });
}
} }
(void)({ const Value t133826 = l_61489; ({ const Value t133827[] = {listed({w_61485, Value((-8.0))}), listed({add(w_61485, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_61485) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t133826, NM(2), SITE(91234), t133827, uint32_t(3)); }); });
(void)({ const Value t133828 = P14_61484; ({ const Value t133829[] = {l_61489, ({ const Value t133830 = K_61483; ({ const Value t133831[] = {col_61488, Value(0.7)}; invoke(t133830, NM(281), SITE(91235), t133831, uint32_t(2)); }); }), Value(false)}; invoke(t133828, NM(245), SITE(91236), t133829, uint32_t(3)); }); });
return undefined;
}
// cograil 59585
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value K_61591 = c[0]; Value i_61592 = c[1]; Value T4_61593 = c[2]; 
Value R3_61594 = ({ const Value t134222[] = {K_61591}; call(G.river3_1760, undefined, t134222, uint32_t(1)); }); Value z0_61595 = (truthy(R3_61594) ? Value(Jmax(300.0, num(add(({ const Value t134223[] = {get(K_61591, NM(119), SITE(91471)), get(i_61592, NM(77), SITE(91472))}; call(G.far2_475, undefined, t134223, uint32_t(2)); }), Value(26.0))))) : get(i_61592, NM(108), SITE(91473))); double d_61596 = (less(({ const Value t134224 = T4_61593; ({ const Value t134225[] = {Value(1.0)}; invoke(t134224, NM(126), SITE(91474), t134225, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61597 = 26.0; Value l_61599 = Value(array());
Value head6_61600 = null;
{ double e_61609 = 0.0;
for (; (e_61609 <= n3_61597); (e_61609 = (e_61609 + 1.0))) {
(void)({ const Value t134227 = l_61599; ({ const Value t134228[] = {f9828(Value((e_61609 / n3_61597)), z0_61595, i_61592, d_61596, K_61591)}; invoke(t134227, NM(2), SITE(91475), t134228, uint32_t(1)); }); });
} }
const Value t134229 = K_61591; needObject(t134229); Value c2_61601 = get(t134229, NM(128), SITE(91476));
double top2_61602 = 1000000000.0; bool on13_61603 = false;
(void)({ const Value t134230 = c2_61601; invoke(t134230, NM(159), SITE(91477), nullptr, uint32_t(0)); });
for (Walk t134231(l_61599); t134231.next();) { const Value t134232 = listOf(t134231.now()); Value x_61610 = element(t134232, 0.0); Value y_61611 = element(t134232, 1.0);
{
if (less(y_61611, Value((top2_61602 + 0.5)), 0)) {
{
(void)({ const Value t134233 = c2_61601; const Value t134234 = element(t134233, (on13_61603 ? TX(102) : TX(103))); ({ const Value t134235[] = {x_61610, y_61611}; call(t134234, t134233, t134235, uint32_t(2)); }); });
(void)(on13_61603 = true);
(void)(head6_61600 = ({ const Value t134236 = l_61599; ({ const Value t134237[] = {Value(function(w9829, "", 1, {x_61610}, 2))}; invoke(t134236, NM(355), SITE(91478), t134237, uint32_t(1)); }); }));
(void)(top2_61602 = Jmin(top2_61602, num(y_61611)));
}
} else {
(void)(on13_61603 = false);
}
}
}
if ((({ Value t134238 = element(element(l_61599, 0.0), 1.0); (num(t134238) - top2_61602); }) < 14.0)) {
return undefined;
}
(void)({ const Value t134241 = ({ const Value t134239 = T4_61593; ({ const Value t134240[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t134239, NM(240), SITE(91479), t134240, uint32_t(1)); }); }); set(c2_61601, NM(158), t134241, SITE(91480)); t134241; });
(void)({ const double t134242 = 1.6; set(c2_61601, NM(162), Value(t134242), SITE(91481)); t134242; });
(void)({ const Value t134243 = c2_61601; invoke(t134243, NM(163), SITE(91482), nullptr, uint32_t(0)); });
if (truthy(head6_61600)) {
{
Value P14_61613 = ({ Value t134245 = ({ Obj* t134244 = object(4); copyInto(t134244, T4_61593); t134244->put(NM(83), element(head6_61600, 0.0)); t134244->put(NM(8), element(head6_61600, 1.0)); t134244->put(NM(235), Value(Jmax(num(element(head6_61600, 2.0)), 0.5))); Value{t134244}; }); f126(K_61591, t134245, made(SHAPE(183), {Value(d_61596)})); });
(void)({ const Value t134246 = P14_61613; ({ const Value t134247[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t134246, NM(151), SITE(91483), t134247, uint32_t(9)); }); });
(void)({ const Value t134248 = P14_61613; ({ const Value t134249[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_61592, NM(106), SITE(91484))}; invoke(t134248, NM(254), SITE(91485), t134249, uint32_t(9)); }); });
}
}
double u_61604 = ((std::sin(num(({ double t134250 = (num(get(K_61591, NM(123), SITE(91486))) * 0.035); add(Value(t134250), get(i_61592, NM(106), SITE(91487))); }))) + 1.0) / 2.0);
if ((less(get(K_61591, NM(102), SITE(91488)), Value(7.0), 1) && less(get(K_61591, NM(102), SITE(91489)), Value(21.0), 0))) {
for (Walk t134251(listed({Value((0.04 + (0.92 * u_61604))), Value((0.96 - (0.92 * u_61604)))})); t134251.next();) { Value v_61614 = t134251.now();
{
const Value t134252 = listOf(f9828(v_61614, z0_61595, i_61592, d_61596, K_61591)); Value x_61615 = element(t134252, 0.0); Value y_61616 = element(t134252, 1.0); Value m3_61617 = element(t134252, 2.0); const Value t134253 = listOf(f9828(Value(Jmin(1.0, num(add(v_61614, Value(0.03))))), z0_61595, i_61592, d_61596, K_61591)); Value x2_61618 = element(t134253, 0.0); Value y2_61619 = element(t134253, 1.0);
bool hid_61620 = false;
{ double q2_61624 = 0.0;
for (; ({ double t134255 = q2_61624; (t134255 < (num(v_61614) * n3_61597)); }); (q2_61624 = (q2_61624 + 1.0))) {
if (({ Value t134256 = element(element(l_61599, q2_61624), 1.0); less(t134256, Value((num(y_61616) - 1.0)), 0); })) {
(void)(hid_61620 = true);
}
} }
if (hid_61620) {
continue;
}
double a2_61621 = ({ double t134257 = (num(y2_61619) - num(y_61616)); std::atan2(t134257, (num(x2_61618) - num(x_61615))); }); double W8_61622 = Jmax(6.0, (17.0 * num(m3_61617))); double H6_61623 = Jmax(2.4, (4.0 * num(m3_61617)));
(void)({ const Value t134258 = c2_61601; invoke(t134258, NM(31), SITE(91490), nullptr, uint32_t(0)); });
(void)({ const Value t134259 = c2_61601; ({ const Value t134260[] = {x_61615, Value((num(y_61616) - 0.5))}; invoke(t134259, NM(180), SITE(91491), t134260, uint32_t(2)); }); });
(void)({ const Value t134261 = c2_61601; ({ const Value t134262[] = {Value(((std::fabs(a2_61621) > (M_PI / 2.0)) ? (a2_61621 + M_PI) : a2_61621))}; invoke(t134261, NM(556), SITE(91492), t134262, uint32_t(1)); }); });
(void)({ const Value t134265 = ({ const Value t134263 = T4_61593; ({ const Value t134264[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134263, NM(240), SITE(91493), t134264, uint32_t(1)); }); }); set(c2_61601, NM(25), t134265, SITE(91494)); t134265; });
(void)({ const Value t134266 = c2_61601; ({ const Value t134267[] = {Value(((-W8_61622) / 2.0)), Value((-H6_61623)), Value(W8_61622), Value(H6_61623)}; invoke(t134266, NM(44), SITE(91495), t134267, uint32_t(4)); }); });
(void)({ const Value t134276 = ({ const Value t134268 = K_61591; ({ const Value t134269[] = {({ const Value t134270 = K_61591; ({ const Value t134271[] = {({ const Value t134272 = get(K_61591, NM(171), SITE(91496)); ({ const Value t134273[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134272, NM(267), SITE(91497), t134273, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t134274 = get(K_61591, NM(171), SITE(91498)); ({ const Value t134275[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134274, NM(101), SITE(91499), t134275, uint32_t(4)); }); }))))}; invoke(t134270, NM(234), SITE(91500), t134271, uint32_t(3)); }); })}; invoke(t134268, NM(233), SITE(91501), t134269, uint32_t(1)); }); }); set(c2_61601, NM(25), t134276, SITE(91502)); t134276; });
{ double e_61625 = 0.0;
for (; (e_61625 < 7.0); (e_61625 = (e_61625 + 1.0))) {
(void)({ const Value t134278 = c2_61601; ({ const Value t134279[] = {Value((((-0.45) + (e_61625 * 0.13)) * W8_61622)), Value(((-H6_61623) * 0.8)), Value((W8_61622 * 0.1)), Value((H6_61623 * 0.38))}; invoke(t134278, NM(44), SITE(91503), t134279, uint32_t(4)); }); });
} }
(void)({ const Value t134280 = get(T4_61593, NM(48), SITE(91504)); set(c2_61601, NM(158), t134280, SITE(91505)); t134280; });
(void)({ const double t134281 = 0.7; set(c2_61601, NM(162), Value(t134281), SITE(91506)); t134281; });
(void)({ const Value t134282 = c2_61601; ({ const Value t134283[] = {Value(((-W8_61622) / 2.0)), Value((-H6_61623)), Value(W8_61622), Value(H6_61623)}; invoke(t134282, NM(361), SITE(91507), t134283, uint32_t(4)); }); });
(void)({ const Value t134284 = c2_61601; invoke(t134284, NM(38), SITE(91508), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tube3 62113
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K_62893 = c[0]; Value P14_62894 = c[1]; Value l_62895 = c[2]; Value col_62896 = c[3]; Value t137225 = c[4]; if (t137225.undef()) t137225 = Value(1.3); Value w_62897 = t137225; Value t137226 = c[5]; if (t137226.undef()) t137226 = Value(1.0); Value on13_62898 = t137226; 
double n3_62899 = (num(get(get(K_62893, NM(171), SITE(93356)), NM(203), SITE(93357))) * num(on13_62898)); Value b_62900 = ({ const Value t137227[] = {Value(n3_62899), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t137227, uint32_t(3)); });
if ((n3_62899 > 0.02)) {
(void)({ const Value t137228 = P14_62894; ({ const Value t137229[] = {l_62895, ({ const Value t137230 = K_62893; ({ const Value t137231[] = {col_62896, Value((0.26 * n3_62899))}; invoke(t137230, NM(233), SITE(93358), t137231, uint32_t(2)); }); }), Value((num(w_62897) * 3.4))}; invoke(t137228, NM(246), SITE(93359), t137229, uint32_t(3)); }); });
}
(void)({ const Value t137232 = P14_62894; ({ const Value t137233[] = {l_62895, ({ const Value t137234 = K_62893; ({ const Value t137235[] = {({ const Value t137236 = K_62893; ({ const Value t137237[] = {({ const Value t137238 = K_62893; ({ const Value t137239[] = {({ const Value t137240 = get(K_62893, NM(171), SITE(93360)); ({ const Value t137241[] = {col_62896}; invoke(t137240, NM(267), SITE(93361), t137241, uint32_t(1)); }); }), get(get(K_62893, NM(171), SITE(93362)), NM(78), SITE(93363)), Value(0.28)}; invoke(t137238, NM(234), SITE(93364), t137239, uint32_t(3)); }); }), ({ const Value t137242 = K_62893; ({ const Value t137243[] = {col_62896, G.WHITE9_1882, Value(0.35)}; invoke(t137242, NM(234), SITE(93365), t137243, uint32_t(3)); }); }), b_62900}; invoke(t137236, NM(234), SITE(93366), t137237, uint32_t(3)); }); }), Value((1.0 - ((num(b_62900) * 0.65) * (1.0 - n3_62899))))}; invoke(t137234, NM(233), SITE(93367), t137235, uint32_t(2)); }); }), w_62897}; invoke(t137232, NM(246), SITE(93368), t137233, uint32_t(3)); }); });
return undefined;
}
// function 62264
Value w10128(const Call& c) { (void)c;   const Value a2_63024 = c.fn->held_()[0]; const Value b_63025 = c.fn->held_()[1]; const Value n3_63026 = c.fn->held_()[2]; const Value y02_63027 = c.fn->held_()[3]; const Value y12_63028 = c.fn->held_()[4];  Value __63029 = c[0]; Value i_63030 = c[1]; 
return glue({TX(1643), ({ const Value t137423 = add(a2_63024, Value(({ double t137422 = ({ double t137421 = (num(b_63025) - num(a2_63024)); (t137421 * num(add(i_63030, Value(1.0)))); }); (t137422 / num(add(n3_63026, Value(1.0)))); }))); ({ const Value t137424[] = {Value(2.0)}; invoke(t137423, NM(174), SITE(93429), t137424, uint32_t(1)); }); }), TX(197), y02_63027, TX(1622), y12_63028});
}
// reservoir 63824
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63739 = c[0]; Value X_63740 = c[1]; 
return Value(({ double t139776 = (520.0 + (300.0 * num(({ const Value t139774[] = {sd_63739, Value(1426.0), Value((num(X_63740) / 2600.0))}; call(G.noise_225, undefined, t139774, uint32_t(3)); })))); (t139776 + (60.0 * num(({ const Value t139775[] = {sd_63739, Value(1427.0), Value((num(X_63740) / 500.0))}; call(G.noise_225, undefined, t139775, uint32_t(3)); })))); }));
}
// species 64936
Value w10335(const Call& c) { (void)c;     Value r_64068 = c[0]; 
return (less(r_64068, Value(0.7), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_64068, Value(0.84), 0) ? listed({TX(7720), Value(2.4), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.6)})));
}
// dry2 65475
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value e_64129 = c[0]; 
return ({ const Value t140298 = ({ const Value t140297[] = {e_64129}; call(G.day5_2021, undefined, t140297, uint32_t(1)); }); !truthy(t140298) ? t140298 : Value(less(get(get(e_64129, NM(120), SITE(95225)), NM(103), SITE(95226)), Value(0.1), 0)); });
}
// function 66008
Value w10414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64434 = c.fn->held_()[0];  Value __64437 = c[0]; Value e_64438 = c[1]; 
return listed({Value(({ double t140978 = ((-26.0) + (num(e_64438) * 5.2)); (t140978 + (2.4 * num(({ const Value t140977[] = {s2_64434, e_64438}; call(G.hash_224, undefined, t140977, uint32_t(2)); })))); })), Value((9.0 + ({ double t140980 = (13.0 * num(({ const Value t140979[] = {s2_64434, e_64438, Value(1.0)}; call(G.hash_224, undefined, t140979, uint32_t(3)); }))); (t140980 * (1.0 - (std::fabs((num(e_64438) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t140981[] = {s2_64434, e_64438, Value(2.0)}; call(G.hash_224, undefined, t140981, uint32_t(3)); }))))), e_64438});
}
// oldlodge 66601
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64761 = c[0]; Value i_64762 = c[1]; Value T4_64763 = c[2]; 
Value o_64764 = ({ const Value t141990[] = {K_64761, i_64762, T4_64763, Value(18.0)}; call(G.across_1766, undefined, t141990, uint32_t(4)); });
if (!truthy(o_64764)) {
return undefined;
}
Value P14_64765 = ({ const Value t141991[] = {K_64761, get(o_64764, NM(830), SITE(96264)), made(SHAPE(1274), {Value(Jmax(1.0, (0.9 / num(get(get(o_64764, NM(830), SITE(96265)), NM(235), SITE(96266)))))), Value((less(({ const Value t141992 = T4_64763; ({ const Value t141993[] = {Value(1.0)}; invoke(t141992, NM(126), SITE(96267), t141993, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141991, uint32_t(3)); }); Value wood4_64766 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t141994(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t141994.next();) { const Value t141995 = listOf(t141994.now()); Value a2_64767 = element(t141995, 0.0); Value w_64768 = element(t141995, 1.0); Value h4_64769 = element(t141995, 2.0);
{
(void)({ const Value t141996 = P14_64765; ({ const Value t141997[] = {a2_64767, Value((-1.0)), w_64768, h4_64769, Value(8.0), wood4_64766, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t141996, NM(151), SITE(96268), t141997, uint32_t(9)); }); });
(void)({ const Value t141998 = P14_64765; ({ const Value t141999[] = {add(a2_64767, Value(2.0)), Value(1.4), Value(double(i32((num(w_64768) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_64762, NM(106), SITE(96269)), a2_64767)}; invoke(t141998, NM(254), SITE(96270), t141999, uint32_t(9)); }); });
}
}
for (Walk t142000(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t142000.next();) { Value a2_64770 = t142000.now();
{
(void)({ const Value t142001 = P14_64765; ({ const Value t142002[] = {a2_64770, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t142001, NM(82), SITE(96271), t142002, uint32_t(5)); }); });
if (less(get(get(K_64761, NM(120), SITE(96272)), NM(104), SITE(96273)), Value(8.0), 0)) {
(void)({ const Value t142003 = P14_64765; ({ const Value t142004[] = {add(a2_64770, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t142003, NM(260), SITE(96274), t142004, uint32_t(7)); }); });
}
}
}
(void)({ const Value t142005 = P14_64765; ({ const Value t142006[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t142005, NM(82), SITE(96275), t142006, uint32_t(5)); }); });
{ double e_64771 = 0.0;
for (; (e_64771 < 9.0); (e_64771 = (e_64771 + 1.0))) {
(void)({ const Value t142008 = P14_64765; ({ const Value t142009[] = {Value(((-66.0) + (e_64771 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t142010[] = {get(i_64762, NM(106), SITE(96276)), Value(e_64771)}; call(G.hash_224, undefined, t142010, uint32_t(2)); }))))), TX(105), Value(e_64771)}; invoke(t142008, NM(261), SITE(96277), t142009, uint32_t(5)); }); });
} }
(void)({ const Value t142011 = P14_64765; ({ const Value t142012[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142011, NM(82), SITE(96278), t142012, uint32_t(5)); }); });
(void)({ const Value t142013[] = {K_64761, P14_64765, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_403, undefined, t142013, uint32_t(6)); });
return undefined;
}
// haulroad 66886
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64945 = c[0]; Value i_64946 = c[1]; Value T4_64947 = c[2]; 
Value P14_64948 = ({ const Value t142479[] = {K_64945, T4_64947, made(SHAPE(183), {Value((less(({ const Value t142480 = T4_64947; ({ const Value t142481[] = {Value(1.0)}; invoke(t142480, NM(126), SITE(96530), t142481, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142479, uint32_t(3)); });
(void)({ const Value t142482 = P14_64948; ({ const Value t142483[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142484 = K_64945; ({ const Value t142485[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t142484, NM(281), SITE(96531), t142485, uint32_t(2)); }); })}; invoke(t142482, NM(245), SITE(96532), t142483, uint32_t(2)); }); });
(void)({ const Value t142486 = P14_64948; ({ const Value t142487[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t142488 = K_64945; ({ const Value t142489[] = {({ const Value t142490 = get(K_64945, NM(171), SITE(96533)); ({ const Value t142491[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t142490, NM(267), SITE(96534), t142491, uint32_t(1)); }); }), Value(0.6)}; invoke(t142488, NM(233), SITE(96535), t142489, uint32_t(2)); }); }), Value(1.0)}; invoke(t142486, NM(246), SITE(96536), t142487, uint32_t(3)); }); });
{ double e_64949 = 0.0;
for (; (e_64949 < 2.0); (e_64949 = (e_64949 + 1.0))) {
{
double d_64950 = (truthy(e_64949) ? (-1.0) : 1.0); Value x_64951 = ({ const Value t142493[] = {K_64945, Value(250.0), Value(6.0), ({ const Value t142494 = T4_64947; ({ const Value t142495[] = {Value((3.0 + e_64949))}; invoke(t142494, NM(126), SITE(96537), t142495, uint32_t(1)); }); }), Value(d_64950)}; call(G.run_398, undefined, t142493, uint32_t(5)); });
if ((std::fabs(num(x_64951)) > 82.0)) {
continue;
}
double al_64952 = (1.0 - num(({ const Value t142496[] = {Value(std::fabs(num(x_64951))), Value(66.0), Value(82.0)}; call(G.ease_223, undefined, t142496, uint32_t(3)); })));
(void)({ const Value t142497 = get(K_64945, NM(128), SITE(96538)); const Value t142499 = get(t142497, NM(45), SITE(96539)); const double t142500 = (num(t142499) * al_64952); set(t142497, NM(45), Value(t142500), SITE(96540)); t142500; });
(void)({ double t142501 = (4.6 + (num(x_64951) * 0.012)); f2552(P14_64948, x_64951, t142501, d_64950, !truthy(e_64949)); });
(void)({ const Value t142502 = get(K_64945, NM(128), SITE(96541)); const Value t142504 = get(t142502, NM(45), SITE(96542)); const double t142505 = (num(t142504) / ({ const double t142506 = al_64952; truthy(t142506) ? t142506 : 1.0; })); set(t142502, NM(45), Value(t142505), SITE(96543)); t142505; });
}
} }
(void)({ const Value t142507 = P14_64948; ({ const Value t142508[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t142507, NM(82), SITE(96544), t142508, uint32_t(5)); }); });
(void)({ const Value t142509 = P14_64948; ({ const Value t142510[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t142509, NM(257), SITE(96545), t142510, uint32_t(4)); }); });
return undefined;
}
// L3 67162
Value f10518(Value l_65114, double w_65115, Value k_65116, Value c2_65108, Value x_65110, Value d_65106, double m3_65109, Value y_65111, Value K_65103) { 
(void)({ const Value t142993 = c2_65108; invoke(t142993, NM(159), SITE(96832), nullptr, uint32_t(0)); });
(void)({ const Value t142994 = l_65114; ({ const Value t142995[] = {Value(function(w10519, "", 2, {c2_65108, x_65110, d_65106, Value(m3_65109), y_65111}, 2))}; invoke(t142994, NM(21), SITE(96833), t142995, uint32_t(1)); }); });
(void)({ const double t142996 = w_65115; set(c2_65108, NM(162), Value(t142996), SITE(96834)); t142996; });
(void)({ const Value t143001 = ({ const Value t142997 = K_65103; ({ const Value t142998[] = {({ const Value t142999 = get(K_65103, NM(171), SITE(96835)); ({ const Value t143000[] = {k_65116}; invoke(t142999, NM(267), SITE(96836), t143000, uint32_t(1)); }); })}; invoke(t142997, NM(233), SITE(96837), t142998, uint32_t(1)); }); }); set(c2_65108, NM(158), t143001, SITE(96838)); t143001; });
(void)({ const Value t143002 = c2_65108; invoke(t143002, NM(163), SITE(96839), nullptr, uint32_t(0)); });
return undefined;
}
// cottontail 67414
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65319 = c[0]; Value q2_65320 = c[1]; 
(void)({ const Value t143428[] = {K_65319, q2_65320, TX(720), Value(2.0), Value(2.4), made(SHAPE(1659), {listed({TX(7795), TX(7796)}), Value(0.8), Value(1.0)})}; call(G.flock_2075, undefined, t143428, uint32_t(6)); });
return undefined;
}
// limo 67573
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65421 = c[0]; Value q2_65422 = c[1]; Value T4_65423 = c[2]; 
Value P14_65424 = f126(K_65421, T4_65423, made(SHAPE(183), {Value((less(({ const Value t143621 = T4_65423; ({ const Value t143622[] = {Value(1.0)}; invoke(t143621, NM(126), SITE(97279), t143622, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143623 = T4_65423; ({ const Value t143624[] = {get(T4_65423, NM(7), SITE(97280)), get(T4_65423, NM(8), SITE(97281)), Value(4.6)}; invoke(t143623, NM(315), SITE(97282), t143624, uint32_t(3)); }); });
(void)({ const Value t143625[] = {P14_65424, Value(0.0), Value(9.2), (less(({ const Value t143626 = T4_65423; ({ const Value t143627[] = {Value(2.0)}; invoke(t143626, NM(126), SITE(97283), t143627, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(756), {Value(0.28)})}; call(G.car_2078, undefined, t143625, uint32_t(6)); });
(void)({ const Value t143628 = P14_65424; ({ const Value t143629[] = {({ const Value t143630 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t143631[] = {Value(function(w10576, "", 1, {}, 2))}; invoke(t143630, NM(16), SITE(97284), t143631, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t143628, NM(246), SITE(97285), t143629, uint32_t(3)); }); });
(void)({ const Value t143632[] = {K_65421, q2_65422, Value((5.8 * num(get(P14_65424, NM(114), SITE(97286))))), made(SHAPE(1667), {Value((-num(get(P14_65424, NM(114), SITE(97287))))), TX(7809), TX(7809), Value(1.0), TX(7809)})}; call(G.one4_2065, undefined, t143632, uint32_t(4)); });
if ((less(get(get(K_65421, NM(120), SITE(97288)), NM(103), SITE(97289)), Value(0.4), 0) && less(({ const Value t143633 = T4_65423; ({ const Value t143634[] = {Value(4.0)}; invoke(t143633, NM(126), SITE(97290), t143634, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t143635[] = {K_65421, q2_65422, Value(((-5.8) * num(get(P14_65424, NM(114), SITE(97291))))), made(SHAPE(1288), {get(P14_65424, NM(114), SITE(97292)), TX(959)}), Value(1.0)}; call(G.one4_2065, undefined, t143635, uint32_t(5)); });
(void)({ const Value t143636[] = {K_65421, q2_65422, Value(((-6.8) * num(get(P14_65424, NM(114), SITE(97293))))), made(SHAPE(187), {get(P14_65424, NM(114), SITE(97294)), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t143636, uint32_t(5)); });
}
}
return undefined;
}
// function 67748
Value w10593(const Call& c) { (void)c;     const Value t143910 = listOf(c[0]); Value a2_65520 = element(t143910, 0.0); Value b_65521 = element(t143910, 1.0); 
return listed({a2_65520, Value((5.6 - num(b_65521)))});
}
// flyfisher 67892
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65602 = c[0]; Value q2_65603 = c[1]; Value T4_65604 = c[2]; 
Value P14_65605 = f126(K_65602, T4_65604, undefined); double u_65606 = std::sin((num(get(K_65602, NM(123), SITE(97591))) * 1.6)); Value l_65607 = Value(array());
(void)({ const Value t144126[] = {K_65602, P14_65605, Value((-7.0)), Value(7.0), get(q2_65603, NM(110), SITE(97592))}; call(G.creek_2068, undefined, t144126, uint32_t(5)); });
(void)({ const Value t144127[] = {K_65602, q2_65603, Value(0.0), made(SHAPE(1665), {TX(625), Value(1.0), Value(2.0), TX(304), TX(7834)})}; call(G.one4_2065, undefined, t144127, uint32_t(4)); });
(void)({ const Value t144128 = P14_65605; ({ const Value t144129[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_65606))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t144128, NM(246), SITE(97593), t144129, uint32_t(3)); }); });
{ double e_65608 = 0.0;
for (; (e_65608 <= 10.0); (e_65608 = (e_65608 + 1.0))) {
(void)({ const Value t144131 = l_65607; ({ const Value t144132[] = {listed({Value(((1.0 + (0.5 * u_65606)) + ((e_65608 * 0.55) * ((u_65606 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t144133 = (3.4 + ((0.7 * std::sin((e_65608 * 0.5))) * u_65606)); (t144133 - (e_65608 * 0.02)); }))})}; invoke(t144131, NM(2), SITE(97594), t144132, uint32_t(1)); }); });
} }
(void)({ const Value t144134 = P14_65605; ({ const Value t144135[] = {listed({l_65607}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t144134, NM(246), SITE(97595), t144135, uint32_t(3)); }); });
return undefined;
}
// function 67946
Value w10616(const Call& c) { (void)c;     Value a2_65641 = c[0]; 
return listed({listed({a2_65641, Value(0.0)}), listed({a2_65641, Value(0.96)})});
}
// over32 69186
Value w10729(const Call& c) { (void)c;     Value first3_66361 = c[0]; 
return Value(function(w10730, "", 9, {first3_66361}, 2));
}
// palm2 69830
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66556 = c[0]; 
double lean5_66558 = (0.2 * (num(f10774(1.0, s2_66556)) - 0.5)); Value L3_66559 = Value(array()); Value W8_66560 = listed({({ const Value t146370[] = {Value(0.0), Value(0.0), Value((lean5_66558 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2116, undefined, t146370, uint32_t(6)); }), ({ const Value t146371[] = {Value((lean5_66558 * 0.5)), Value(0.5), Value(lean5_66558), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2116, undefined, t146371, uint32_t(6)); })}); double n3_66561 = 9.0;
{ double i_66563 = 0.0;
for (; (i_66563 < n3_66561); (i_66563 = (i_66563 + 1.0))) {
{
double a2_66564 = ({ double t146373 = ((-1.9) + ((3.8 * i_66563) / (n3_66561 - 1.0))); (t146373 + (0.16 * (num(f10774((3.0 + i_66563), s2_66556)) - 0.5))); }); double r_66565 = (0.26 + (0.05 * num(f10774((20.0 + i_66563), s2_66556)))); double x_66566 = (lean5_66558 + (std::sin(a2_66564) * r_66565)); double y_66567 = ((0.84 + ((std::cos(a2_66564) * r_66565) * 0.62)) - (0.03 * std::fabs(a2_66564))); double cx_66568 = (lean5_66558 + ((std::sin(a2_66564) * r_66565) * 0.55)); double cy_66569 = ((0.84 + ((std::cos(a2_66564) * r_66565) * 0.62)) + 0.05);
(void)({ const Value t146374 = L3_66559; ({ const Value t146375[] = {listed({listed({Value(lean5_66558), Value(0.84)}), listed({Value(cx_66568), Value(cy_66569)}), listed({Value(x_66566), Value(y_66567)}), listed({Value((((cx_66568 * 0.96) + (lean5_66558 * 0.04)) + (std::cos(a2_66564) * 0.03))), Value((cy_66569 - 0.06))})})}; invoke(t146374, NM(2), SITE(98902), t146375, uint32_t(1)); }); });
}
} }
return ({ const Value t146376[] = {({ const Value t146377[] = {L3_66559, W8_66560}; call(G.many2_2115, undefined, t146377, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2119, undefined, t146376, uint32_t(2)); });
}
// floor5 69973
Value w10818(const Call& c) { (void)c;     Value K_66683 = c[0]; Value X_66684 = c[1]; Value z_66685 = c[2]; 
return ({ Value t146534 = ({ const Value t146528 = K_66683; ({ const Value t146529[] = {(less(z_66685, Value(52.0), 0) ? ({ const Value t146530 = get(K_66683, NM(119), SITE(98936)); ({ const Value t146531[] = {X_66684}; invoke(t146530, NM(40), SITE(98937), t146531, uint32_t(1)); }); }) : ({ const Value t146532 = get(K_66683, NM(78), SITE(98938)); ({ const Value t146533[] = {X_66684, z_66685}; invoke(t146532, NM(53), SITE(98939), t146533, uint32_t(2)); }); })), z_66685}; invoke(t146528, NM(297), SITE(98940), t146529, uint32_t(2)); }); }); add(t146534, Value((less(z_66685, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// bakkie 70621
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67113 = c[0]; Value q2_67114 = c[1]; Value T4_67115 = c[2]; 
(void)({ const Value t147473[] = {K_67113, q2_67114, made(SHAPE(1743), {TX(1287), get(q2_67114, NM(77), SITE(99502)), Value((less(({ const Value t147474 = T4_67115; ({ const Value t147475[] = {Value(1.0)}; invoke(t147474, NM(126), SITE(99503), t147475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t147478 = listed({TX(362), TX(7973), TX(7974)}); element(t147478, double(i32((num(({ const Value t147476 = T4_67115; ({ const Value t147477[] = {Value(2.0)}; invoke(t147476, NM(126), SITE(99504), t147477, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t147481 = listed({TX(7345), TX(7975), TX(3647)}); element(t147481, double(i32((num(({ const Value t147479 = T4_67115; ({ const Value t147480[] = {Value(3.0)}; invoke(t147479, NM(126), SITE(99505), t147480, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2172, undefined, t147473, uint32_t(3)); });
(void)({ const Value t147482 = K_67113; ({ const Value t147483[] = {add(get(q2_67114, NM(77), SITE(99506)), Value(3.4)), get(q2_67114, NM(108), SITE(99507)), ({ Obj* t147484 = object(3); copyInto(t147484, ({ const Value t147485 = K_67113; ({ const Value t147486[] = {get(q2_67114, NM(110), SITE(99508))}; invoke(t147485, NM(353), SITE(99509), t147486, uint32_t(1)); }); })); t147484->put(NM(143), Value(2.0)); t147484->put(NM(144), TX(7976)); Value{t147484}; })}; invoke(t147482, NM(125), SITE(99510), t147483, uint32_t(3)); }); });
return undefined;
}
// function 71168
Value w10979(const Call& c) { (void)c;     Value __67477 = c[0]; Value e_67478 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_67478) * 1.07))), Value((truthy(double(i32(num(e_67478)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_67478) * 1.07))), Value((truthy(double(i32(num(e_67478)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// under12 72030
Value f11031(double a2_67807, Value col_67808, Value c2_67801, Value B12_67793, double y_67799, Value F6_67798, Value K_67791, Value T4_67794, Value L3_67802) { 
(void)({ const Value t149712 = c2_67801; invoke(t149712, NM(159), SITE(101016), nullptr, uint32_t(0)); });
(void)({ const Value t149713 = c2_67801; ({ const Value t149714[] = {({ const Value t149715 = B12_67793; ({ const Value t149716[] = {Value((-a2_67807))}; invoke(t149715, NM(83), SITE(101017), t149716, uint32_t(1)); }); }), ({ const Value t149717 = B12_67793; ({ const Value t149718[] = {Value(y_67799)}; invoke(t149717, NM(241), SITE(101018), t149718, uint32_t(1)); }); })}; invoke(t149713, NM(166), SITE(101019), t149714, uint32_t(2)); }); });
(void)({ const Value t149719 = c2_67801; ({ const Value t149720[] = {({ const Value t149721 = B12_67793; ({ const Value t149722[] = {Value(a2_67807)}; invoke(t149721, NM(83), SITE(101020), t149722, uint32_t(1)); }); }), ({ const Value t149723 = B12_67793; ({ const Value t149724[] = {Value(y_67799)}; invoke(t149723, NM(241), SITE(101021), t149724, uint32_t(1)); }); })}; invoke(t149719, NM(165), SITE(101022), t149720, uint32_t(2)); }); });
(void)({ const Value t149725 = c2_67801; ({ const Value t149726[] = {({ const Value t149727 = F6_67798; ({ const Value t149728[] = {Value(a2_67807)}; invoke(t149727, NM(83), SITE(101023), t149728, uint32_t(1)); }); }), ({ const Value t149729 = F6_67798; ({ const Value t149730[] = {Value(y_67799)}; invoke(t149729, NM(241), SITE(101024), t149730, uint32_t(1)); }); })}; invoke(t149725, NM(165), SITE(101025), t149726, uint32_t(2)); }); });
(void)({ const Value t149731 = c2_67801; ({ const Value t149732[] = {({ const Value t149733 = F6_67798; ({ const Value t149734[] = {Value((-a2_67807))}; invoke(t149733, NM(83), SITE(101026), t149734, uint32_t(1)); }); }), ({ const Value t149735 = F6_67798; ({ const Value t149736[] = {Value(y_67799)}; invoke(t149735, NM(241), SITE(101027), t149736, uint32_t(1)); }); })}; invoke(t149731, NM(165), SITE(101028), t149732, uint32_t(2)); }); });
(void)({ const Value t149737 = c2_67801; invoke(t149737, NM(164), SITE(101029), nullptr, uint32_t(0)); });
(void)({ const Value t149738 = f11030(col_67808, K_67791, T4_67794, L3_67802); set(c2_67801, NM(25), t149738, SITE(101030)); t149738; });
(void)({ const Value t149739 = c2_67801; invoke(t149739, NM(161), SITE(101031), nullptr, uint32_t(0)); });
return undefined;
}
// goats 72409
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67991 = c[0]; 
const Value t150148 = S37_67991; needObject(t150148); Value P14_67992 = get(t150148, NM(633), SITE(101284)); Value mat5_67993 = get(t150148, NM(240), SITE(101285)); Value K_67994 = get(t150148, NM(988), SITE(101286));
if (less(({ const Value t150149 = S37_67991; ({ const Value t150150[] = {Value(1.0)}; invoke(t150149, NM(126), SITE(101287), t150150, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t150151 = (num(get(S37_67991, NM(83), SITE(101288))) - 0.4); Value t150152 = add(get(S37_67991, NM(108), SITE(101289)), Value(1.6)); f2606(K_67994, TX(2037), Value(t150151), t150152, Value(4.6), Value(double(i32(num(get(S37_67991, NM(110), SITE(101290)))) & i32(15.0))), mat5_67993, undefined, undefined); });
} else {
(void)({ const Value t150153[] = {S37_67991, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6257, undefined, t150153, uint32_t(5)); });
}
(void)({ const Value t150154 = S37_67991; ({ const Value t150155[] = {Value(function(w11089, "", 0, {K_67994, S37_67991, P14_67992, mat5_67993}, 2))}; invoke(t150154, NM(1034), SITE(101291), t150155, uint32_t(1)); }); });
(void)({ const Value t150156[] = {S37_67991, listed({Value((-2.8))})}; call(G.buyers_2216, undefined, t150156, uint32_t(2)); });
return undefined;
}
// behind4 72651
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_68091 = c[0]; 
return f2678(K_68091, made(SHAPE(1768), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11121, "kinds", 1, {}, 2)), G.draw2_2218}));
}
// jungle 73074
Value w11177(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151044[] = {Value(8.0), ({ const Value t151045[] = {G.jungle_2258}; call(G.mid3_2263, undefined, t151045, uint32_t(1)); })}; call(G.set6_2246, undefined, t151044, uint32_t(2)); });
}
// tw 74013
Value f11213(double a2_68618, double w_68619, double h4_68620, double u_68621, Value r_68610, Value P14_68612, Value st4_68613, Value K_68607, Value T4_68609) { Globals& G = *now_; 
Value l_68622 = listed({listed({Value((a2_68618 - w_68619)), Value(0.0)})}); double n3_68623 = 6.0;
{ double e_68625 = 0.0;
for (; (e_68625 <= n3_68623); (e_68625 = (e_68625 + 1.0))) {
{
double v_68626 = (e_68625 / n3_68623); double x_68627 = ((w_68619 * Jpow((1.0 - v_68626), 0.55)) * (1.0 - (0.06 * num(({ const Value t151775[] = {Value((u_68621 + e_68625))}; call(r_68610, undefined, t151775, uint32_t(1)); })))));
(void)({ const Value t151776 = l_68622; ({ const Value t151777[] = {listed({Value(((a2_68618 - x_68627) - 0.25)), Value(((h4_68620 * (0.3 + (0.7 * v_68626))) - 0.5))}), listed({Value((a2_68618 - x_68627)), Value((h4_68620 * (0.3 + (0.7 * v_68626))))})}; invoke(t151776, NM(2), SITE(102257), t151777, uint32_t(2)); }); });
}
} }
{ double e_68628 = n3_68623;
for (; (e_68628 >= 0.0); (e_68628 = (e_68628 - 1.0))) {
{
double v_68629 = (e_68628 / n3_68623); double x_68630 = ((w_68619 * Jpow((1.0 - v_68629), 0.55)) * (1.0 - (0.06 * num(({ const Value t151779[] = {Value(((u_68621 + 9.0) + e_68628))}; call(r_68610, undefined, t151779, uint32_t(1)); })))));
(void)({ const Value t151780 = l_68622; ({ const Value t151781[] = {listed({Value((a2_68618 + x_68630)), Value((h4_68620 * (0.3 + (0.7 * v_68629))))}), listed({Value(((a2_68618 + x_68630) + 0.25)), Value(((h4_68620 * (0.3 + (0.7 * v_68629))) - 0.5))})}; invoke(t151780, NM(2), SITE(102258), t151781, uint32_t(2)); }); });
}
} }
(void)({ const Value t151782 = l_68622; ({ const Value t151783[] = {listed({Value((a2_68618 + w_68619)), Value(0.0)})}; invoke(t151782, NM(2), SITE(102259), t151783, uint32_t(1)); }); });
(void)({ const Value t151784 = P14_68612; ({ const Value t151785[] = {l_68622, st4_68613}; invoke(t151784, NM(245), SITE(102260), t151785, uint32_t(2)); }); });
Value b_68624 = Value(array());
{ double e_68631 = 1.0;
for (; (e_68631 < 9.0); (e_68631 = (e_68631 + 1.0))) {
(void)({ const Value t151787 = b_68624; ({ const Value t151788[] = {listed({listed({Value((a2_68618 - ((w_68619 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68631 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68620 * e_68631) / 9.0))}), listed({Value((a2_68618 + ((w_68619 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68631 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68620 * e_68631) / 9.0))})})}; invoke(t151787, NM(2), SITE(102261), t151788, uint32_t(1)); }); });
} }
(void)({ const Value t151789 = P14_68612; ({ const Value t151790[] = {b_68624, ({ const Value t151791 = K_68607; ({ const Value t151792[] = {G.BLACK11_2230, Value(0.2)}; invoke(t151791, NM(233), SITE(102262), t151792, uint32_t(2)); }); }), Value(0.7)}; invoke(t151789, NM(246), SITE(102263), t151790, uint32_t(3)); }); });
if (((h4_68620 > 11.0) && less(get(T4_68609, NM(235), SITE(102264)), Value(1.6), 1))) {
{
(void)({ const Value t151793 = P14_68612; ({ const Value t151794[] = {listed({listed({Value((a2_68618 - 1.5)), Value((h4_68620 * 0.62))}), listed({Value((a2_68618 - 1.0)), Value((h4_68620 * 0.56)), Value((a2_68618 - 0.5)), Value((h4_68620 * 0.6))})}), null, ({ const Value t151795 = K_68607; ({ const Value t151796[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151795, NM(233), SITE(102265), t151796, uint32_t(2)); }); })}; invoke(t151793, NM(481), SITE(102266), t151794, uint32_t(3)); }); });
(void)({ const Value t151797 = P14_68612; ({ const Value t151798[] = {listed({listed({Value((a2_68618 + 0.5)), Value((h4_68620 * 0.6))}), listed({Value((a2_68618 + 1.0)), Value((h4_68620 * 0.56)), Value((a2_68618 + 1.5)), Value((h4_68620 * 0.62))})}), null, ({ const Value t151799 = K_68607; ({ const Value t151800[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151799, NM(233), SITE(102267), t151800, uint32_t(2)); }); })}; invoke(t151797, NM(481), SITE(102268), t151798, uint32_t(3)); }); });
(void)({ const Value t151801 = P14_68612; ({ const Value t151802[] = {listed({listed({Value((a2_68618 - 1.1)), Value((h4_68620 * 0.45))}), listed({Value(a2_68618), Value((h4_68620 * 0.41)), Value((a2_68618 + 1.1)), Value((h4_68620 * 0.45))})}), null, ({ const Value t151803 = K_68607; ({ const Value t151804[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151803, NM(233), SITE(102269), t151804, uint32_t(2)); }); })}; invoke(t151801, NM(481), SITE(102270), t151802, uint32_t(3)); }); });
(void)({ const Value t151805 = P14_68612; ({ const Value t151806[] = {listed({listed({listed({Value((a2_68618 - 0.1)), Value((h4_68620 * 0.58))}), listed({Value((a2_68618 - 0.35)), Value((h4_68620 * 0.5))}), listed({Value((a2_68618 + 0.3)), Value((h4_68620 * 0.5))})})}), ({ const Value t151807 = K_68607; ({ const Value t151808[] = {G.BLACK11_2230, Value(0.4)}; invoke(t151807, NM(233), SITE(102271), t151808, uint32_t(2)); }); }), Value(0.8)}; invoke(t151805, NM(246), SITE(102272), t151806, uint32_t(3)); }); });
}
}
return undefined;
}
// buffaloking 74703
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_69122 = c[0]; Value q2_69123 = c[1]; Value T4_69124 = c[2]; 
(void)({ const Value t153335 = K_69122; ({ const Value t153336[] = {TX(1106), get(q2_69123, NM(77), SITE(103268)), get(q2_69123, NM(108), SITE(103269)), made(SHAPE(1775), {Value(1.0), Value(0.1), TX(8061), get(K_69122, NM(123), SITE(103270)), TX(8062)})}; invoke(t153335, NM(946), SITE(103271), t153336, uint32_t(4)); }); });
Value P14_69125 = ({ const Value t153337[] = {K_69122, get(T4_69124, NM(7), SITE(103272)), get(T4_69124, NM(8), SITE(103273)), get(T4_69124, NM(235), SITE(103274)), get(T4_69124, NM(239), SITE(103275))}; call(G.pen5_2238, undefined, t153337, uint32_t(5)); });
(void)({ const Value t153338 = P14_69125; ({ const Value t153339[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t153340 = T4_69124; ({ const Value t153341[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t153340, NM(161), SITE(103276), t153341, uint32_t(1)); }); })}; invoke(t153338, NM(481), SITE(103277), t153339, uint32_t(2)); }); });
(void)({ const Value t153342 = P14_69125; ({ const Value t153343[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t153344 = T4_69124; ({ const Value t153345[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t153344, NM(161), SITE(103278), t153345, uint32_t(1)); }); })}; invoke(t153342, NM(481), SITE(103279), t153343, uint32_t(3)); }); });
{ double e_69126 = 0.0;
for (; (e_69126 < 5.0); (e_69126 = (e_69126 + 1.0))) {
(void)({ const Value t153347 = K_69122; ({ const Value t153348[] = {({ Value t153350 = get(q2_69123, NM(77), SITE(103280)); add(t153350, ({ Value t153349 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t153349, e_69126); })); }), Value((num(get(q2_69123, NM(108), SITE(103281))) - 0.5)), ({ Obj* t153351 = object(5); copyInto(t153351, ({ const Value t153352 = K_69122; ({ const Value t153353[] = {({ Value t153354 = get(q2_69123, NM(110), SITE(103282)); add(t153354, Value(e_69126)); })}; invoke(t153352, NM(353), SITE(103283), t153353, uint32_t(1)); }); })); t153351->put(NM(114), Value(((e_69126 < 2.0) ? 1.0 : (-1.0)))); t153351->put(NM(113), ((e_69126 == 3.0) ? TX(61) : TX(959))); t153351->put(NM(57), ((e_69126 == 3.0) ? TX(624) : ({ 0.0; undefined; }))); t153351->put(NM(135), Value(((e_69126 == 4.0) ? 0.66 : 1.0))); Value{t153351}; })}; invoke(t153347, NM(125), SITE(103284), t153348, uint32_t(3)); }); });
} }
return undefined;
}
// noviceride 77069
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70280 = c[0]; Value q2_70281 = c[1]; Value T4_70282 = c[2]; 
double dir_70283 = (less(({ const Value t156718 = T4_70282; ({ const Value t156719[] = {Value(1.0)}; invoke(t156718, NM(126), SITE(105418), t156719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70284 = (Jmod((Jmod(({ double t156722 = (num(get(K_70280, NM(123), SITE(105419))) * 0.7); (t156722 + (num(({ const Value t156720 = T4_70282; ({ const Value t156721[] = {Value(2.0)}; invoke(t156720, NM(126), SITE(105420), t156721, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_70285 = get(T4_70282, NM(161), SITE(105421)); Value a2_70286 = get(get(K_70280, NM(128), SITE(105422)), NM(45), SITE(105423));
(void)({ Value t156725 = get(K_70280, NM(128), SITE(105424)); ({ const double t156724 = (num(a2_70286) * num(({ const Value t156723[] = {Value(std::fabs(u_70284)), Value(35.0), Value(30.0)}; call(G.ease_223, undefined, t156723, uint32_t(3)); }))); set(t156725, NM(45), Value(t156724), SITE(105425)); t156724; }); });
{ double j_70287 = 0.0;
for (; (j_70287 < 3.0); (j_70287 = (j_70287 + 1.0))) {
{
Value X_70288 = ({ Value t156727 = get(q2_70281, NM(77), SITE(105426)); add(t156727, Value((dir_70283 * (u_70284 - (j_70287 * 4.0))))); }); const Value t156729 = listOf(({ const Value t156728[] = {K_70280, X_70288, get(q2_70281, NM(108), SITE(105427))}; call(G.foot4_2280, undefined, t156728, uint32_t(3)); })); Value x_70289 = element(t156729, 0.0); Value y_70290 = element(t156729, 1.0); Value m3_70291 = element(t156729, 2.0); Value P14_70292 = ({ const Value t156730[] = {K_70280, x_70289, y_70290, m3_70291, get(T4_70282, NM(239), SITE(105428)), Value(dir_70283)}; call(G.pen5_2238, undefined, t156730, uint32_t(6)); });
(void)({ const Value t156731 = K_70280; ({ const Value t156732[] = {TX(977), X_70288, get(q2_70281, NM(108), SITE(105429)), made(SHAPE(1789), {Value(dir_70283), Value(((u_70284 * 1.5) + j_70287)), ({ Value t156733 = listed({TX(1033), TX(7441), TX(8100)}); element(t156733, j_70287); }), ({ Value t156734 = get(K_70280, NM(123), SITE(105430)); add(t156734, Value(j_70287)); }), Value(0.84)})}; invoke(t156731, NM(946), SITE(105431), t156732, uint32_t(4)); }); });
(void)({ const Value t156735 = P14_70292; ({ const Value t156736[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t156737[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_70285, undefined, t156737, uint32_t(1)); })}; invoke(t156735, NM(481), SITE(105432), t156736, uint32_t(2)); }); });
(void)({ const Value t156738 = P14_70292; ({ const Value t156739[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t156740[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70285, undefined, t156740, uint32_t(1)); })}; invoke(t156738, NM(245), SITE(105433), t156739, uint32_t(2)); }); });
(void)({ const Value t156741 = P14_70292; ({ const Value t156742[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t156743[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_70285, undefined, t156743, uint32_t(1)); })}; invoke(t156741, NM(231), SITE(105434), t156742, uint32_t(4)); }); });
(void)({ const Value t156744 = P14_70292; ({ const Value t156745[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t156746[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70285, undefined, t156746, uint32_t(1)); })}; invoke(t156744, NM(245), SITE(105435), t156745, uint32_t(2)); }); });
(void)({ const Value t156747 = K_70280; ({ const Value t156748[] = {Value((num(X_70288) - (dir_70283 * 0.9))), Value((num(get(q2_70281, NM(108), SITE(105436))) - 0.3)), ({ Obj* t156749 = object(3); copyInto(t156749, ({ const Value t156750 = K_70280; ({ const Value t156751[] = {({ Value t156752 = get(q2_70281, NM(110), SITE(105437)); add(t156752, Value(j_70287)); })}; invoke(t156750, NM(353), SITE(105438), t156751, uint32_t(1)); }); })); t156749->put(NM(111), Value(((u_70284 * 4.2) + j_70287))); t156749->put(NM(114), Value(dir_70283)); Value{t156749}; })}; invoke(t156747, NM(125), SITE(105439), t156748, uint32_t(3)); }); });
(void)({ const Value t156753 = P14_70292; ({ const Value t156754[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_70282, NM(239), SITE(105440)), Value(1.2)}; invoke(t156753, NM(246), SITE(105441), t156754, uint32_t(3)); }); });
(void)({ const Value t156755 = P14_70292; ({ const Value t156756[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t156757[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_70285, undefined, t156757, uint32_t(1)); })}; invoke(t156755, NM(481), SITE(105442), t156756, uint32_t(2)); }); });
}
} }
{ double j_70293 = 0.0;
for (; (j_70293 < 3.0); (j_70293 = (j_70293 + 1.0))) {
{
(void)({ const Value t156759 = K_70280; ({ const Value t156760[] = {({ Value t156761 = get(q2_70281, NM(77), SITE(105443)); add(t156761, Value((dir_70283 * ((u_70284 + 3.4) + (j_70293 * 1.2))))); }), get(q2_70281, NM(108), SITE(105444)), ({ Obj* t156762 = object(3); copyInto(t156762, ({ const Value t156763 = K_70280; ({ const Value t156764[] = {({ Value t156765 = add(get(q2_70281, NM(110), SITE(105445)), Value(5.0)); add(t156765, Value(j_70293)); })}; invoke(t156763, NM(353), SITE(105446), t156764, uint32_t(1)); }); })); t156762->put(NM(111), Value(((u_70284 * 4.2) + j_70293))); t156762->put(NM(114), Value(dir_70283)); Value{t156762}; })}; invoke(t156759, NM(125), SITE(105447), t156760, uint32_t(3)); }); });
const Value t156768 = listOf(({ const Value t156766[] = {K_70280, ({ Value t156767 = get(q2_70281, NM(77), SITE(105448)); add(t156767, Value((dir_70283 * ((u_70284 + 3.4) + (j_70293 * 1.2))))); }), get(q2_70281, NM(108), SITE(105449))}; call(G.foot4_2280, undefined, t156766, uint32_t(3)); })); Value x_70294 = element(t156768, 0.0); Value y_70295 = element(t156768, 1.0); Value m3_70296 = element(t156768, 2.0); Value P14_70297 = ({ const Value t156769[] = {K_70280, x_70294, y_70295, m3_70296, get(T4_70282, NM(239), SITE(105450)), Value(dir_70283)}; call(G.pen5_2238, undefined, t156769, uint32_t(6)); });
if ((j_70293 < 2.0)) {
(void)({ const Value t156770 = P14_70297; ({ const Value t156771[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t156772[] = {(truthy(j_70293) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_70285, undefined, t156772, uint32_t(1)); })}; invoke(t156770, NM(231), SITE(105451), t156771, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156773 = a2_70286; set(get(K_70280, NM(128), SITE(105452)), NM(45), t156773, SITE(105453)); t156773; });
return undefined;
}
// surfers 77788
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70535 = c[0]; Value i_70536 = c[1]; Value T4_70537 = c[2]; 
Value m3_70538 = get(T4_70537, NM(235), SITE(105704)); Value y_70539 = ({ const Value t157244 = K_70535; ({ const Value t157245[] = {Value(0.0), get(i_70536, NM(108), SITE(105705))}; invoke(t157244, NM(297), SITE(105706), t157245, uint32_t(2)); }); });
{ double j_70540 = 0.0;
for (; (j_70540 < 5.0); (j_70540 = (j_70540 + 1.0))) {
{
double u_70541 = Jmod(({ double t157247 = (num(get(K_70535, NM(123), SITE(105707))) / 14.0); (t157247 + (j_70540 * 0.31)); }), 1.0); bool ride5_70542 = ((j_70540 < 2.0) && (u_70541 < 0.5)); Value X_70543 = ({ Value t157249 = ({ Value t157248 = get(i_70536, NM(77), SITE(105708)); add(t157248, Value(((j_70540 - 2.0) * 16.0))); }); add(t157249, Value((ride5_70542 ? ((((u_70541 * 2.0) - 0.5) * 34.0) * (truthy(j_70540) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70544 = ({ const Value t157250[] = {K_70535, ({ const Value t157251 = K_70535; ({ const Value t157252[] = {X_70543, get(i_70536, NM(108), SITE(105709))}; invoke(t157251, NM(296), SITE(105710), t157252, uint32_t(2)); }); }), add(y_70539, Value((ride5_70542 ? 0.0 : (0.6 * std::sin(num(({ Value t157253 = get(K_70535, NM(123), SITE(105711)); add(t157253, Value(j_70540)); }))))))), m3_70538, get(T4_70537, NM(48), SITE(105712)), Value((truthy(j_70540) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157250, uint32_t(6)); }); Value a2_70545 = get(get(K_70535, NM(128), SITE(105713)), NM(45), SITE(105714));
if (ride5_70542) {
(void)({ Value t157258 = get(K_70535, NM(128), SITE(105715)); ({ const double t157257 = ({ double t157256 = (num(a2_70545) * num(({ const Value t157254[] = {Value(u_70541), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t157254, uint32_t(3)); }))); (t157256 * num(({ const Value t157255[] = {Value(u_70541), Value(0.5), Value(0.45)}; call(G.ease_223, undefined, t157255, uint32_t(3)); }))); }); set(t157258, NM(45), Value(t157257), SITE(105716)); t157257; }); });
}
(void)({ const Value t157259 = P14_70544; ({ const Value t157260[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157261 = T4_70537; ({ const Value t157262[] = {({ Value t157263 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157263, Jmod(j_70540, 3.0)); })}; invoke(t157261, NM(240), SITE(105717), t157262, uint32_t(1)); }); })}; invoke(t157259, NM(481), SITE(105718), t157260, uint32_t(2)); }); });
Value q2_70546 = ({ const Value t157264 = T4_70537; ({ const Value t157265[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157264, NM(240), SITE(105719), t157265, uint32_t(1)); }); });
if (ride5_70542) {
{
(void)({ const Value t157266 = P14_70544; ({ const Value t157267[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70546, Value(Jmax(1.2, (0.2 * num(m3_70538))))}; invoke(t157266, NM(246), SITE(105720), t157267, uint32_t(3)); }); });
(void)({ const Value t157268 = P14_70544; ({ const Value t157269[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157270 = T4_70537; ({ const Value t157271[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157270, NM(240), SITE(105721), t157271, uint32_t(1)); }); }), Value(false)}; invoke(t157268, NM(231), SITE(105722), t157269, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157272 = P14_70544; ({ const Value t157273[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70546, Value(Jmax(1.4, (0.3 * num(m3_70538))))}; invoke(t157272, NM(246), SITE(105723), t157273, uint32_t(3)); }); });
(void)({ const Value t157274 = P14_70544; ({ const Value t157275[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157276 = T4_70537; ({ const Value t157277[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157276, NM(240), SITE(105724), t157277, uint32_t(1)); }); }), Value(false)}; invoke(t157274, NM(231), SITE(105725), t157275, uint32_t(5)); }); });
}
}
(void)({ const Value t157278 = a2_70545; set(get(K_70535, NM(128), SITE(105726)), NM(45), t157278, SITE(105727)); t157278; });
}
} }
return undefined;
}
// minaret 78034
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70729 = c[0]; Value i_70730 = c[1]; Value T4_70731 = c[2]; 
Value P14_70732 = ({ const Value t157846[] = {K_70729, i_70730, T4_70731}; call(G.PT2_2348, undefined, t157846, uint32_t(3)); }); Value col_70733 = ({ const Value t157847 = T4_70731; ({ const Value t157848[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t157847, NM(240), SITE(106034), t157848, uint32_t(1)); }); }); Value g_70734 = ({ const Value t157849 = T4_70731; ({ const Value t157850[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t157849, NM(240), SITE(106035), t157850, uint32_t(1)); }); }); Value pale2_70735 = ({ const Value t157851 = T4_70731; ({ const Value t157852[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t157851, NM(240), SITE(106036), t157852, uint32_t(1)); }); });
(void)({ const Value t157853 = P14_70732; ({ const Value t157854[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t157855 = T4_70731; ({ const Value t157856[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t157855, NM(240), SITE(106037), t157856, uint32_t(1)); }); })}; invoke(t157853, NM(82), SITE(106038), t157854, uint32_t(5)); }); });
(void)({ const Value t157857 = P14_70732; ({ const Value t157858[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70734}; invoke(t157857, NM(82), SITE(106039), t157858, uint32_t(5)); }); });
{ double e_70736 = 0.0;
for (; (e_70736 < 4.0); (e_70736 = (e_70736 + 1.0))) {
(void)({ const Value t157860 = P14_70732; ({ const Value t157861[] = {listed({listed({Value(((-8.8) + (e_70736 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70736 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70736 * 3.3))), Value(4.0), Value(((-7.8) + (e_70736 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70736 * 3.3))), Value(4.0), Value(((-6.8) + (e_70736 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70736 * 3.3))), Value(0.0)})}), ((e_70736 == 2.0) ? ({ const Value t157862 = T4_70731; ({ const Value t157863[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t157862, NM(240), SITE(106040), t157863, uint32_t(1)); }); }) : ({ const Value t157864[] = {K_70729, Value((0.1 + (0.15 * e_70736))), G.OIL_2346}; call(G.pane3_2237, undefined, t157864, uint32_t(3)); }))}; invoke(t157860, NM(481), SITE(106041), t157861, uint32_t(2)); }); });
} }
(void)({ const Value t157865 = P14_70732; ({ const Value t157866[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70733}; invoke(t157865, NM(82), SITE(106042), t157866, uint32_t(5)); }); });
{ double y_70737 = 0.0;
for (; (y_70737 < 3.0); (y_70737 = (y_70737 + 1.0))) {
for (Walk t157868(listed({Value(0.0), Value(1.0)})); t157868.next();) { Value d_70738 = t157868.now();
(void)({ const Value t157869 = P14_70732; ({ const Value t157870[] = {listed({listed({Value((5.0 + (num(d_70738) * 2.5))), Value((8.0 + (y_70737 * 6.0)))}), listed({Value((5.0 + (num(d_70738) * 2.5))), Value((9.6 + (y_70737 * 6.0)))}), listed({Value((4.8 + (num(d_70738) * 2.5))), Value((10.8 + (y_70737 * 6.0))), Value((5.9 + (num(d_70738) * 2.5))), Value((11.0 + (y_70737 * 6.0)))}), listed({Value((7.0 + (num(d_70738) * 2.5))), Value((10.8 + (y_70737 * 6.0))), Value((6.8 + (num(d_70738) * 2.5))), Value((9.6 + (y_70737 * 6.0)))}), listed({Value((6.8 + (num(d_70738) * 2.5))), Value((8.0 + (y_70737 * 6.0)))})}), ({ const Value t157871[] = {K_70729, Value((0.2 + (0.1 * y_70737))), G.OIL_2346}; call(G.pane3_2237, undefined, t157871, uint32_t(3)); })}; invoke(t157869, NM(481), SITE(106043), t157870, uint32_t(2)); }); });
}
} }
(void)({ const Value t157872 = P14_70732; ({ const Value t157873[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70734}; invoke(t157872, NM(82), SITE(106044), t157873, uint32_t(5)); }); });
{ double e_70739 = 0.0;
for (; (e_70739 < 5.0); (e_70739 = (e_70739 + 1.0))) {
(void)({ const Value t157875 = P14_70732; ({ const Value t157876[] = {Value((4.1 + (e_70739 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70733}; invoke(t157875, NM(82), SITE(106045), t157876, uint32_t(5)); }); });
} }
(void)({ const Value t157877 = P14_70732; ({ const Value t157878[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70733}; invoke(t157877, NM(82), SITE(106046), t157878, uint32_t(5)); }); });
(void)({ const Value t157879 = P14_70732; ({ const Value t157880[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70734}; invoke(t157879, NM(82), SITE(106047), t157880, uint32_t(5)); }); });
(void)({ const Value t157881 = P14_70732; ({ const Value t157882[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70735}; invoke(t157881, NM(481), SITE(106048), t157882, uint32_t(2)); }); });
(void)({ const Value t157883 = P14_70732; ({ const Value t157884[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t157885 = T4_70731; ({ const Value t157886[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t157885, NM(240), SITE(106049), t157886, uint32_t(1)); }); }), Value(1.2)}; invoke(t157883, NM(246), SITE(106050), t157884, uint32_t(3)); }); });
for (Walk t157887(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t157887.next();) { const Value t157888 = listOf(t157887.now()); Value y_70740 = element(t157888, 0.0); Value s2_70741 = element(t157888, 1.0);
(void)({ const Value t157889 = P14_70732; ({ const Value t157890[] = {Value(7.2), y_70740, s2_70741, ({ const Value t157891 = T4_70731; ({ const Value t157892[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t157891, NM(240), SITE(106051), t157892, uint32_t(1)); }); })}; invoke(t157889, NM(231), SITE(106052), t157890, uint32_t(4)); }); });
}
if (less(get(get(K_70729, NM(171), SITE(106053)), NM(203), SITE(106054)), Value(0.01), 1)) {
(void)({ const Value t157893[] = {K_70729, ({ const Value t157894 = P14_70732; ({ const Value t157895[] = {Value(7.2)}; invoke(t157894, NM(83), SITE(106055), t157895, uint32_t(1)); }); }), ({ const Value t157896 = P14_70732; ({ const Value t157897[] = {Value(26.0)}; invoke(t157896, NM(241), SITE(106056), t157897, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70731, NM(235), SITE(106057))))), G.OIL_2346, Value((0.34 * num(get(get(K_70729, NM(171), SITE(106058)), NM(203), SITE(106059)))))}; call(G.glow2_2239, undefined, t157893, uint32_t(6)); });
}
return undefined;
}
// wat 80344
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_71536 = c[0]; Value i_71537 = c[1]; Value T4_71538 = c[2]; 
Value P14_71539 = ({ const Value t159977[] = {K_71536, T4_71538, i_71537}; call(G.P03_2433, undefined, t159977, uint32_t(3)); }); Value mat5_71540 = ({ const Value t159978[] = {K_71536}; call(G.near6_2235, undefined, t159978, uint32_t(1)); }); const Value t159979 = K_71536; needObject(t159979); Value L3_71541 = get(t159979, NM(171), SITE(107303)); Value gold_71542 = ({ const Value t159980[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71540, undefined, t159980, uint32_t(1)); }); Value red_71543 = ({ const Value t159981[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71540, undefined, t159981, uint32_t(1)); }); Value rim4_71544 = ({ const Value t159982[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_71540, undefined, t159982, uint32_t(1)); }); Value w_71545 = ({ const Value t159983[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71540, undefined, t159983, uint32_t(1)); });
(void)({ const Value t159984 = P14_71539; ({ const Value t159985[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t159986[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71540, undefined, t159986, uint32_t(1)); })}; invoke(t159984, NM(82), SITE(107304), t159985, uint32_t(5)); }); });
(void)({ const Value t159987 = P14_71539; ({ const Value t159988[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71545}; invoke(t159987, NM(82), SITE(107305), t159988, uint32_t(5)); }); });
(void)({ const Value t159989 = P14_71539; ({ const Value t159990[] = {({ const Value t159993 = ({ const Value t159991 = global(NM(154), SITE(107306)); ({ const Value t159992[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11670, "", 2, {}, 2))}; invoke(t159991, NM(100), SITE(107307), t159992, uint32_t(2)); }); }); ({ const Value t159994[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t159993, NM(386), SITE(107308), t159994, uint32_t(1)); }); }), gold_71542, Value(1.4)}; invoke(t159989, NM(246), SITE(107309), t159990, uint32_t(3)); }); });
(void)({ const Value t159995 = P14_71539; ({ const Value t159996[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71545}; invoke(t159995, NM(82), SITE(107310), t159996, uint32_t(5)); }); });
{ double e_71549 = 0.0;
for (; (e_71549 < 8.0); (e_71549 = (e_71549 + 1.0))) {
{
double x_71550 = ((-13.8) + (e_71549 * 3.94));
(void)({ const Value t159998 = P14_71539; ({ const Value t159999[] = {Value((x_71550 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71542}; invoke(t159998, NM(82), SITE(107311), t159999, uint32_t(5)); }); });
(void)({ const Value t160000 = P14_71539; ({ const Value t160001[] = {listed({listed({Value((x_71550 - 0.7)), Value(8.9)}), listed({Value(x_71550), Value(7.7)}), listed({Value((x_71550 + 0.7)), Value(8.9)})}), gold_71542, Value(false)}; invoke(t160000, NM(245), SITE(107312), t160001, uint32_t(3)); }); });
}
} }
for (Walk t160002(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t160002.next();) { Value x_71551 = t160002.now();
{
(void)({ const Value t160003 = P14_71539; ({ const Value t160004[] = {Value((num(x_71551) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t160005[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71540, undefined, t160005, uint32_t(1)); })}; invoke(t160003, NM(82), SITE(107313), t160004, uint32_t(5)); }); });
(void)({ const Value t160006 = P14_71539; ({ const Value t160007[] = {listed({listed({Value((num(x_71551) - 0.95)), Value(6.6)}), listed({x_71551, Value(8.2)}), listed({add(x_71551, Value(0.95)), Value(6.6)})}), gold_71542}; invoke(t160006, NM(245), SITE(107314), t160007, uint32_t(2)); }); });
}
}
(void)({ const Value t160008 = P14_71539; ({ const Value t160009[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160010 = K_71536; ({ const Value t160011[] = {({ const Value t160012 = K_71536; ({ const Value t160013[] = {({ const Value t160014 = L3_71541; ({ const Value t160015[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160014, NM(267), SITE(107315), t160015, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_71541, NM(203), SITE(107316)))))}; invoke(t160012, NM(234), SITE(107317), t160013, uint32_t(3)); }); })}; invoke(t160010, NM(233), SITE(107318), t160011, uint32_t(1)); }); })}; invoke(t160008, NM(82), SITE(107319), t160009, uint32_t(5)); }); });
(void)({ const Value t160016 = P14_71539; ({ const Value t160017[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71542}; invoke(t160016, NM(245), SITE(107320), t160017, uint32_t(2)); }); });

(void)f11671(17.6, 8.6, 3.0, 0.55, P14_71539, red_71543, rim4_71544, T4_71538, gold_71542);
(void)f11671(14.0, 11.0, 3.2, 0.5, P14_71539, red_71543, rim4_71544, T4_71538, gold_71542);
(void)({ const Value t160018 = P14_71539; ({ const Value t160019[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71542}; invoke(t160018, NM(245), SITE(107321), t160019, uint32_t(2)); }); });
(void)({ const Value t160020 = P14_71539; ({ const Value t160021[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71543}; invoke(t160020, NM(245), SITE(107322), t160021, uint32_t(2)); }); });
(void)({ const Value t160022 = P14_71539; ({ const Value t160023[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71542, Value(false)}; invoke(t160022, NM(245), SITE(107323), t160023, uint32_t(3)); }); });
for (Walk t160024(listed({Value((-1.0)), Value(1.0)})); t160024.next();) { Value d_71557 = t160024.now();
(void)({ const Value t160025 = P14_71539; ({ const Value t160026[] = {listed({listed({Value((num(d_71557) * 7.4)), Value(11.4)}), listed({Value((num(d_71557) * 8.8)), Value(11.6), Value((num(d_71557) * 9.1)), Value(13.6)})}), null, gold_71542, Value(Jmax(1.4, (0.24 * num(get(T4_71538, NM(235), SITE(107324))))))}; invoke(t160025, NM(481), SITE(107325), t160026, uint32_t(4)); }); });
}
(void)({ const Value t160027 = P14_71539; ({ const Value t160028[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71542}; invoke(t160027, NM(245), SITE(107326), t160028, uint32_t(2)); }); });
if (less(get(L3_71541, NM(203), SITE(107327)), Value(0.02), 1)) {
{
(void)({ const Value t160029[] = {K_71536, ({ const Value t160030 = P14_71539; ({ const Value t160031[] = {Value(0.0)}; invoke(t160030, NM(83), SITE(107328), t160031, uint32_t(1)); }); }), ({ const Value t160032 = P14_71539; ({ const Value t160033[] = {Value(9.0)}; invoke(t160032, NM(241), SITE(107329), t160033, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71538, NM(235), SITE(107330))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_71541, NM(203), SITE(107331)))))}; call(G.glow2_2239, undefined, t160029, uint32_t(6)); });
(void)({ const Value t160034[] = {K_71536, P14_71539, ({ const Value t160035 = global(NM(154), SITE(107332)); ({ const Value t160036[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11672, "", 2, {}, 2))}; invoke(t160035, NM(100), SITE(107333), t160036, uint32_t(2)); }); }), G.WARM11_2197, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t160034, uint32_t(6)); });
}
}
for (Walk t160037(listed({Value((-1.0)), Value(1.0)})); t160037.next();) { Value d_71560 = t160037.now();
{
(void)({ const Value t160038 = P14_71539; ({ const Value t160039[] = {listed({listed({listed({Value((num(d_71560) * 19.0)), Value(0.0)}), listed({Value((num(d_71560) * 19.0)), Value(8.0)})})}), gold_71542, Value(1.6)}; invoke(t160038, NM(246), SITE(107334), t160039, uint32_t(3)); }); });
(void)({ const Value t160040 = P14_71539; ({ const Value t160041[] = {listed({listed({Value((num(d_71560) * 19.0)), Value(8.0)}), listed({Value(((num(d_71560) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71536, NM(123), SITE(107335))) * 2.6)))))}), listed({Value(((num(d_71560) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71560) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71560) * 19.0)), Value(5.6)})}), ({ const Value t160042[] = {(less(d_71560, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71540, undefined, t160042, uint32_t(1)); })}; invoke(t160040, NM(245), SITE(107336), t160041, uint32_t(2)); }); });
}
}
if ((less(get(K_71536, NM(102), SITE(107337)), Value(5.5), 1) && less(get(K_71536, NM(102), SITE(107338)), Value(18.5), 0))) {
{ double e_71561 = 0.0;
for (; (e_71561 < 4.0); (e_71561 = (e_71561 + 1.0))) {
(void)({ const Value t160044 = K_71536; ({ const Value t160045[] = {Value(({ double t160046 = (num(get(i_71537, NM(77), SITE(107339))) - 6.0); (t160046 + (e_71561 * 3.4)); })), Value((num(get(i_71537, NM(108), SITE(107340))) - 1.2)), ({ Obj* t160047 = object(3); copyInto(t160047, ({ const Value t160048 = K_71536; ({ const Value t160049[] = {Value(double(i32(num(({ Value t160050 = get(i_71537, NM(106), SITE(107341)); add(t160050, Value(e_71561)); }))) & i32(4095.0)))}; invoke(t160048, NM(353), SITE(107342), t160049, uint32_t(1)); }); })); copyInto(t160047, ((e_71561 < 3.0) ? made(SHAPE(1806), {TX(8054), TX(8054), TX(7798)}) : Value(object()))); t160047->put(NM(114), Value((truthy(double(i32(e_71561) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160047}; })}; invoke(t160044, NM(125), SITE(107343), t160045, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 80348
Value w11670(const Call& c) { (void)c;     Value __71547 = c[0]; Value e_71548 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71548) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71548) * 2.0))), Value(2.2)})});
}
// palmetto 81446
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71829 = c[0]; 
Value m3_71830 = Value(array());
{ double i_71831 = 0.0;
for (; (i_71831 < 6.0); (i_71831 = (i_71831 + 1.0))) {
{
Value a2_71832 = ({ Value t160449 = ({ const Value t160447[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71831 / 5.0))}; call(G.mix3_221, undefined, t160447, uint32_t(3)); }); add(t160449, Value((0.2 * (num(({ const Value t160448[] = {s2_71829, Value(i_71831)}; call(G.hash_224, undefined, t160448, uint32_t(2)); })) - 0.5)))); }); double L3_71833 = (0.5 + (0.24 * num(({ const Value t160450[] = {s2_71829, Value(i_71831), Value(2.0)}; call(G.hash_224, undefined, t160450, uint32_t(3)); })))); double x_71834 = ((std::cos(num(a2_71832)) * L3_71833) * 0.9); double y_71835 = (std::sin(num(a2_71832)) * L3_71833); Value fan3_71836 = listed({listed({Value((x_71834 * 0.9)), Value((y_71835 * 0.9))})});
(void)({ const Value t160451 = m3_71830; ({ const Value t160452[] = {({ const Value t160453[] = {Value(0.0), Value(0.0), Value(x_71834), Value(y_71835), Value(0.012), Value(0.008)}; call(G.stick3_2249, undefined, t160453, uint32_t(6)); })}; invoke(t160451, NM(2), SITE(107550), t160452, uint32_t(1)); }); });
{ double e_71837 = 0.0;
for (; (e_71837 <= 8.0); (e_71837 = (e_71837 + 1.0))) {
{
Value b_71838 = add(a2_71832, Value(((e_71837 - 4.0) * 0.32))); double r_71839 = (truthy(double(i32(e_71837) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160455 = fan3_71836; ({ const Value t160456[] = {listed({Value((x_71834 + (std::cos(num(b_71838)) * r_71839))), Value(Jmax(0.01, (y_71835 + ((std::sin(num(b_71838)) * r_71839) * 0.9))))})}; invoke(t160455, NM(2), SITE(107551), t160456, uint32_t(1)); }); });
}
} }
(void)({ const Value t160457 = m3_71830; ({ const Value t160458[] = {fan3_71836}; invoke(t160457, NM(2), SITE(107552), t160458, uint32_t(1)); }); });
}
} }
return ({ const Value t160459[] = {m3_71830}; call(G.many3_2248, undefined, t160459, uint32_t(1)); });
}
// function 83541
Value w11912(const Call& c) { (void)c;   const Value g_72995 = c.fn->held_()[0];   
return call(g_72995, undefined, nullptr, uint32_t(0));
}
// S9 83595
Value w11921(const Call& c) { (void)c;     Value w_73027 = c[0]; Value d_73028 = c[1]; Value h4_73029 = c[2]; Value at14_73030 = c[3]; Value m3_73031 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_73027, d_73028, h4_73029}), at14_73030, m3_73031});
}
// function 84530
Value w11969(const Call& c) { (void)c;     Value __73322 = c[0]; Value e_73323 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73323), 4.0) * 5.5))), Value(((num(e_73323) * 3.4) + 2.0))});
}
// spongeboats 85089
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_73718 = c[0]; Value i_73719 = c[1]; Value T4_73720 = c[2]; 
Value F6_73721 = ({ const Value t166135[] = {K_73718, i_73719, T4_73720}; call(G.float_2478, undefined, t166135, uint32_t(3)); }); Value P14_73722 = ({ const Value t166136[] = {K_73718, ({ const Value t166137 = F6_73721; ({ const Value t166138[] = {Value(0.0)}; invoke(t166137, NM(83), SITE(110905), t166138, uint32_t(1)); }); }), ({ const Value t166139 = F6_73721; ({ const Value t166140[] = {Value(1.0)}; invoke(t166139, NM(241), SITE(110906), t166140, uint32_t(1)); }); }), get(F6_73721, NM(235), SITE(110907)), get(T4_73720, NM(48), SITE(110908))}; call(G.pen5_2238, undefined, t166136, uint32_t(5)); }); const Value t166141 = T4_73720; needObject(t166141); Value mat5_73723 = get(t166141, NM(240), SITE(110909)); Value r_73724 = get(t166141, NM(126), SITE(110910));
(void)({ const Value t166142 = P14_73722; ({ const Value t166143[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166144[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73723, undefined, t166144, uint32_t(1)); })}; invoke(t166142, NM(82), SITE(110911), t166143, uint32_t(5)); }); });
(void)({ const Value t166145 = P14_73722; ({ const Value t166146[] = {({ const Value t166147[] = {P14_73722, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2580, undefined, t166147, uint32_t(6)); }), ({ const Value t166148[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73723, undefined, t166148, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73722, NM(235), SITE(110912))))))}; invoke(t166145, NM(246), SITE(110913), t166146, uint32_t(3)); }); });
{ double e_73725 = 0.0;
for (; (e_73725 < 3.0); (e_73725 = (e_73725 + 1.0))) {
{
Value z_73726 = add(get(i_73719, NM(108), SITE(110914)), Value(5.0)); double X_73727 = ({ double t166150 = (num(get(i_73719, NM(77), SITE(110915))) - 17.0); (t166150 + (e_73725 * 16.5)); }); Value Q2_73728 = ({ const Value t166151[] = {K_73718, ({ const Value t166152 = K_73718; ({ const Value t166153[] = {Value(X_73727), z_73726}; invoke(t166152, NM(296), SITE(110916), t166153, uint32_t(2)); }); }), ({ const Value t166154 = K_73718; ({ const Value t166155[] = {Value((0.07 * std::sin(({ double t166156 = (num(get(K_73718, NM(123), SITE(110917))) * 0.9); (t166156 + e_73725); })))), z_73726}; invoke(t166154, NM(297), SITE(110918), t166155, uint32_t(2)); }); }), Value(({ Value t166157 = get(K_73718, NM(181), SITE(110919)); (num(t166157) / num(add(z_73726, get(K_73718, NM(285), SITE(110920))))); })), get(T4_73720, NM(48), SITE(110921)), Value((truthy(double(i32(e_73725) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t166151, uint32_t(6)); }); Value blue2_73729 = ({ const Value t166158[] = {({ Value t166160 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166160, Jmod(num(({ double t166159 = e_73725; add(Value(t166159), get(i_73719, NM(106), SITE(110922))); })), 3.0)); })}; call(mat5_73723, undefined, t166158, uint32_t(1)); });
(void)({ const Value t166161 = Q2_73728; ({ const Value t166162[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166163[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73723, undefined, t166163, uint32_t(1)); })}; invoke(t166161, NM(481), SITE(110923), t166162, uint32_t(2)); }); });
(void)({ const Value t166164 = Q2_73728; ({ const Value t166165[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73729, Value(false)}; invoke(t166164, NM(481), SITE(110924), t166165, uint32_t(3)); }); });
(void)({ const Value t166166 = Q2_73728; ({ const Value t166167[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166168[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73723, undefined, t166168, uint32_t(1)); })}; invoke(t166166, NM(82), SITE(110925), t166167, uint32_t(5)); }); });
(void)({ const Value t166169 = Q2_73728; ({ const Value t166170[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73729}; invoke(t166169, NM(82), SITE(110926), t166170, uint32_t(5)); }); });
(void)({ const Value t166171 = Q2_73728; ({ const Value t166172[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166173[] = {K_73718, Value(0.3)}; call(G.glass_2548, undefined, t166173, uint32_t(2)); })}; invoke(t166171, NM(82), SITE(110927), t166172, uint32_t(5)); }); });
(void)({ const Value t166174 = Q2_73728; ({ const Value t166175[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166176[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73723, undefined, t166176, uint32_t(1)); }), Value(1.7)}; invoke(t166174, NM(246), SITE(110928), t166175, uint32_t(3)); }); });
(void)({ const Value t166177 = Q2_73728; ({ const Value t166178[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166179[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73723, undefined, t166179, uint32_t(1)); }), Value(0.9)}; invoke(t166177, NM(246), SITE(110929), t166178, uint32_t(3)); }); });
{ double k_73730 = 0.0;
for (; (k_73730 < 9.0); (k_73730 = (k_73730 + 1.0))) {
(void)({ const Value t166181 = Q2_73728; ({ const Value t166182[] = {({ const Value t166183[] = {Value(double(i32(num(({ Value t166184 = get(i_73719, NM(106), SITE(110930)); add(t166184, Value(k_73730)); }))) & i32(1023.0))), Value(((-4.2) + (k_73730 * 0.66))), Value((5.3 + (k_73730 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t166183, uint32_t(7)); }), ({ const Value t166185[] = {(truthy(double(i32(k_73730) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73723, undefined, t166185, uint32_t(1)); }), Value(false)}; invoke(t166181, NM(245), SITE(110931), t166182, uint32_t(3)); }); });
} }
}
} }
{ double e_73731 = 0.0;
for (; (e_73731 < 10.0); (e_73731 = (e_73731 + 1.0))) {
(void)({ const Value t166187 = P14_73722; ({ const Value t166188[] = {({ const Value t166189[] = {Value(e_73731), Value((18.0 + (Jmod(e_73731, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73731) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t166189, uint32_t(7)); }), ({ const Value t166190[] = {(truthy(double(i32(e_73731) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73723, undefined, t166190, uint32_t(1)); })}; invoke(t166187, NM(245), SITE(110932), t166188, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166191[] = {K_73718}; call(G.day13_2545, undefined, t166191, uint32_t(1)); }))) {
{
(void)({ const Value t166192[] = {K_73718, P14_73722, Value(16.0), Value(1.1), ({ const Value t166193[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73723, undefined, t166193, uint32_t(1)); }), ({ const Value t166194[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73723, undefined, t166194, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t166192, uint32_t(7)); });
(void)({ const Value t166195[] = {K_73718, P14_73722, Value((-22.0)), Value(1.1), ({ const Value t166196[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73723, undefined, t166196, uint32_t(1)); }), ({ const Value t166197[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73723, undefined, t166197, uint32_t(1)); }), Value(1.0)}; call(G.body_2550, undefined, t166195, uint32_t(7)); });
}
}
(void)({ const Value t166198[] = {K_73718, P14_73722, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t166198, uint32_t(6)); });
return undefined;
}
// plain5 86230
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value X_74422 = c[0]; Value z_74423 = c[1]; Value base10_74424 = c[2]; Value k_74425 = c[3]; Value sd_74426 = c[4]; 
Value n3_74427 = ({ const Value t168221[] = {sd_74426, k_74425, X_74422, Value(((num(z_74423) * 0.42) + 230.0)), Value(((num(z_74423) * 0.15) + 70.0)), Value(((num(z_74423) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168221, uint32_t(6)); });
return Value(({ double t168224 = ({ double t168222 = (num(base10_74424) - 0.8); (t168222 + ((Jmin(num(z_74423), 1400.0) * 0.0011) * num(n3_74427))); }); (t168224 + (less(z_74423, Value(1500.0), 1) ? (4.0 + ({ double t168223 = (0.0009 * num(z_74423)); (t168223 * num(add(Value(1.0), n3_74427))); })) : 0.0)); }));
}
// function 86458
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value e_74442 = c[0]; 
return ({ const Value t168235 = ({ const Value t168234 = ({ const Value t168233[] = {e_74442}; call(G.night6_2616, undefined, t168233, uint32_t(1)); }); !truthy(t168234) ? t168234 : Value(less(get(e_74442, NM(333), SITE(112049)), Value(80.0), 1)); }); !truthy(t168235) ? t168235 : Value(less(get(e_74442, NM(333), SITE(112050)), Value(170.0), 0)); });
}
// function 86577
Value w12168(const Call& c) { (void)c;     Value e_74448 = c[0]; 
return Value(less(get(get(e_74448, NM(120), SITE(112055)), NM(103), SITE(112056)), Value(0.3), 0));
}
// species 86738
Value w12177(const Call& c) { (void)c;     Value r_74457 = c[0]; 
return (less(r_74457, Value(0.4), 0) ? listed({TX(8400), Value(6.0), Value(13.0)}) : (less(r_74457, Value(0.62), 0) ? listed({TX(2050), Value(3.4), Value(6.0)}) : (less(r_74457, Value(0.84), 0) ? listed({TX(2059), Value(5.0), Value(9.0)}) : listed({TX(8396), Value(1.0), Value(2.0)}))));
}
// function 86819
Value w12183(const Call& c) { Globals& G = *now_; (void)c;     Value e_74463 = c[0]; 
return ({ const Value t168247 = ({ const Value t168246[] = {e_74463}; call(G.day15_2615, undefined, t168246, uint32_t(1)); }); !truthy(t168247) ? t168247 : Value(less(get(get(e_74463, NM(120), SITE(112071)), NM(103), SITE(112072)), Value(0.3), 0)); });
}
// lampOf 87494
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value w_74616 = c[0]; Value s2_74617 = c[1]; 
Value t_74618 = get(({ const Value t168467[] = {w_74616, s2_74617}; call(G.chapter_2661, undefined, t168467, uint32_t(2)); }), NM(1290), SITE(112271));
if (!truthy(t_74618)) {
return Value(0.0);
}
double v_74619 = 0.1;
for (Walk t168468(get(t_74618, NM(76), SITE(112272))); t168468.next();) { Value h4_74620 = t168468.now();
(void)(v_74619 = ({ double t168474 = v_74619; Jmax(t168474, num(({ const Value t168469[] = {Value(0.1), ({ Value t168470 = G.LAMP4_2669; element(t168470, get(h4_74620, NM(56), SITE(112273))); }), Value(({ Value t168473 = ({ const Value t168471[] = {Value((num(s2_74617) - num(get(h4_74620, NM(95), SITE(112274))))), Value((-30.0)), Value(170.0)}; call(G.ease_223, undefined, t168471, uint32_t(3)); }); (num(t168473) * num(({ const Value t168472[] = {Value((num(get(h4_74620, NM(96), SITE(112275))) - num(s2_74617))), Value((-30.0)), Value(170.0)}; call(G.ease_223, undefined, t168472, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t168469, uint32_t(3)); }))); }));
}
return Value(v_74619);
}
// a 90530
Value w12460(const Call& c) { (void)c;   const Value q2_75562 = c.fn->held_()[0];  Value z_75579 = c[0]; 
return Value((({ Value t170447 = get(q2_75562, NM(1058), SITE(113382)); (num(t170447) - f12459(z_75579, q2_75562)); }) + 14.0));
}
// function 92353
Value w12564(const Call& c) { (void)c;     Value v_76122 = c[0]; 
return Value((num(v_76122) * 0.86));
}
// park3 96330
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value K_77525 = c[0]; Value X_77526 = c[1]; Value z_77527 = c[2]; Value k_77528 = c[3]; Value dir_77529 = c[4]; Value seed2_77530 = c[5]; 
Value P14_77531 = get(get(get(get(K_77525, NM(119), SITE(115737)), NM(78), SITE(115738)), NM(586), SITE(115739)), NM(267), SITE(115740)); Value H6_77532 = (less(z_77527, Value(52.0), 0) ? get(get(K_77525, NM(119), SITE(115741)), NM(40), SITE(115742)) : Value(function(w12834, "", 1, {K_77525, z_77527}, 2)));
(void)({ const Value t174805 = K_77525; ({ const Value t174806[] = {made(SHAPE(477), {k_77528, add(Value(900.0), ({ const Value t174807[] = {seed2_77530, Value(500.0)}; call(G.mod2_3016, undefined, t174807, uint32_t(2)); })), X_77526, dir_77529, Value(0.0), ({ const Value t174812 = ({ const Value t174811 = ({ Value t174809; t174809 = ({ const Value t174810 = get(get(get(K_77525, NM(119), SITE(115743)), NM(78), SITE(115744)), NM(3066), SITE(115745)); if (t174810.none()) goto L174808; element(t174810, k_77528); }); L174808: t174809; }); truthy(t174811) ? t174811 : element(made(SHAPE(1904), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_77528); }); truthy(t174812) ? t174812 : Value(4.4); }), element(P14_77531, ({ const Value t174813[] = {Value((num(seed2_77530) * 7.0)), lengthOf(P14_77531, SITE(115746))}; call(G.mod2_3016, undefined, t174813, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_77527, H6_77532}; invoke(t174805, NM(1475), SITE(115747), t174806, uint32_t(3)); }); });
return undefined;
}
// spa 98204
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value t_78427 = c[0]; 
return Value(Jmin(1.0, ({ double t177263 = (0.06 + (0.4 * num(({ const Value t177261[] = {t_78427, Value(10.0), Value(2.0)}; call(G.bump_3125, undefined, t177261, uint32_t(3)); })))); (t177263 + (0.9 * num(({ const Value t177262[] = {t_78427, Value(19.0), Value(2.2)}; call(G.bump_3125, undefined, t177262, uint32_t(3)); })))); })));
}
// fieldshrine 98482
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K_78601 = c[0]; Value q2_78602 = c[1]; Value T4_78603 = c[2]; 
Value P14_78604 = ({ const Value t177862[] = {K_78601, T4_78603}; call(G.at7_3108, undefined, t177862, uint32_t(2)); }); Value f3_78605 = ({ const Value t177863[] = {K_78601}; call(G.near6_2235, undefined, t177863, uint32_t(1)); });
(void)({ const Value t177864[] = {K_78601, P14_78604, Value((-1.6)), Value(8.0), TX(2261), ({ const Value t177865[] = {get(q2_78602, NM(110), SITE(117356)), Value(6.0)}; call(G.mod2_3016, undefined, t177865, uint32_t(2)); })}; call(G.grow2_3003, undefined, t177864, uint32_t(6)); });
(void)({ const Value t177866[] = {K_78601, P14_78604, Value(2.4), Value(6.0), TX(8544), ({ const Value t177867[] = {add(get(q2_78602, NM(110), SITE(117357)), Value(1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t177867, uint32_t(2)); })}; call(G.grow2_3003, undefined, t177866, uint32_t(6)); });
(void)({ const Value t177868[] = {K_78601, P14_78604, Value((-0.6)), Value(2.4), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t177868, uint32_t(6)); });
(void)({ const Value t177869 = P14_78604; ({ const Value t177870[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t177871[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_78605, undefined, t177871, uint32_t(1)); })}; invoke(t177869, NM(82), SITE(117358), t177870, uint32_t(5)); }); });
(void)({ const Value t177872 = P14_78604; ({ const Value t177873[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t177874[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_78605, undefined, t177874, uint32_t(1)); })}; invoke(t177872, NM(82), SITE(117359), t177873, uint32_t(5)); }); });
(void)({ const Value t177875 = P14_78604; ({ const Value t177876[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t177877[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_78605, undefined, t177877, uint32_t(1)); })}; invoke(t177875, NM(245), SITE(117360), t177876, uint32_t(2)); }); });
return undefined;
}
// nanohana 99078
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K_79051 = c[0]; Value q2_79052 = c[1]; Value T4_79053 = c[2]; 
(void)({ const Value t179188[] = {K_79051, q2_79052, T4_79053, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t179189 = G.WHEN_2955; ({ const Value t179190[] = {({ const Value t179191[] = {K_79051}; call(G.dayOf2_2950, undefined, t179191, uint32_t(1)); })}; invoke(t179189, NM(3079), SITE(118124), t179190, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3129, undefined, t179188, uint32_t(6)); });
return undefined;
}
// price 99381
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K_79217 = c[0]; Value i_79218 = c[1]; Value B12_79219 = c[2]; Value T4_79220 = c[3]; Value x_79221 = c[4]; 
Value P14_79222 = ({ const Value t179652[] = {K_79217, ({ const Value t179653 = B12_79219; ({ const Value t179654[] = {x_79221}; invoke(t179653, NM(83), SITE(118380), t179654, uint32_t(1)); }); }), ({ const Value t179655 = B12_79219; ({ const Value t179656[] = {Value(0.0), x_79221}; invoke(t179655, NM(241), SITE(118381), t179656, uint32_t(2)); }); }), get(B12_79219, NM(235), SITE(118382)), get(T4_79220, NM(239), SITE(118383))}; call(G.pen6_2953, undefined, t179652, uint32_t(5)); }); Value n3_79224 = ({ const Value t179657 = get(i_79218, NM(477), SITE(118384)); truthy(t179657) ? t179657 : Value(1.7); });
(void)({ const Value t179658 = P14_79222; ({ const Value t179659[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13080(listed({Value(170.0), Value(174.0), Value(176.0)}), K_79217, T4_79220), Value(Jmax(1.6, (0.16 * num(get(P14_79222, NM(235), SITE(118385))))))}; invoke(t179658, NM(246), SITE(118386), t179659, uint32_t(3)); }); });
(void)({ const Value t179660[] = {K_79217, P14_79222, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8700), get(T4_79220, NM(867), SITE(118387)), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t179660, uint32_t(9)); });
(void)({ const Value t179661 = listed({listed({TX(8707), n3_79224, element(G.HOSE_3135, 0.0)}), listed({TX(8708), add(n3_79224, Value(0.11)), element(G.HOSE_3135, 1.0)}), listed({TX(8709), Value((num(n3_79224) - 0.2)), element(G.HOSE_3135, 2.0)})}); ({ const Value t179662[] = {Value(function(w13082, "", 2, {P14_79222, K_79217, T4_79220}, 2))}; invoke(t179661, NM(21), SITE(118388), t179662, uint32_t(1)); }); });
return undefined;
}
// clip 100671
Value w13183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_79608 = c[0]; 
for (Walk t180220(({ Arr* t180221 = array(2); t180221->push(get(self, NM(91), SITE(118756))); spread(t180221, ({ const Value t180225 = ({ Value t180223; t180223 = ({ const Value t180224 = get(self, NM(2576), SITE(118757)); if (t180224.none()) goto L180222; invoke(t180224, NM(1296), SITE(118758), nullptr, uint32_t(0)); }); L180222: t180223; }); truthy(t180225) ? t180225 : Value(array()); })); Value{t180221}; })); t180220.next();) { Value c2_79609 = t180220.now();
if (truthy(on13_79608)) {
(void)({ const Value t180226 = Value(function(w13184, "", 0, {}, 2)); set(c2_79609, NM(290), t180226, SITE(118759)); t180226; });
} else {
(void)eraseName(c2_79609, NM(290));
}
}
return undefined;
}
// camper 102945
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80280 = c[0]; Value d_80281 = c[1]; Value t181193 = c[2]; if (t181193.undef()) t181193 = get(G.C2_3305, NM(332), SITE(119424)); Value c2_80282 = t181193; 
(void)({ const Value t181194 = self; ({ const Value t181195[] = {X_80280, d_80281}; invoke(t181194, NM(53), SITE(119425), t181195, uint32_t(2)); }); });
Value D9_80283 = add(d_80281, Value(2.2));
(void)({ const Value t181196 = self; ({ const Value t181197[] = {X_80280, add(X_80280, Value(6.4)), d_80281, D9_80283, Value(0.45), Value(2.95), c2_80282}; invoke(t181196, NM(82), SITE(119426), t181197, uint32_t(7)); }); });
(void)({ const Value t181198 = self; ({ const Value t181199[] = {X_80280, add(X_80280, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_80281) - 0.015)), ({ const Value t181200[] = {({ const Value t181201 = self; ({ const Value t181202[] = {G.TENTS_3306}; invoke(t181201, NM(919), SITE(119427), t181202, uint32_t(1)); }); }), Value(0.95)}; call(G.dim6_3304, undefined, t181200, uint32_t(2)); })}; invoke(t181198, NM(341), SITE(119428), t181199, uint32_t(6)); }); });
for (Walk t181203(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t181203.next();) { const Value t181204 = listOf(t181203.now()); Value a2_80284 = element(t181204, 0.0); Value b_80285 = element(t181204, 1.0);
(void)({ const Value t181205 = self; ({ const Value t181206[] = {add(X_80280, a2_80284), add(X_80280, b_80285), Value(1.65), Value(2.3), Value((num(d_80281) - 0.02)), get(G.C2_3305, NM(266), SITE(119429))}; invoke(t181205, NM(341), SITE(119430), t181206, uint32_t(6)); }); });
}
(void)({ const Value t181207 = self; ({ const Value t181208[] = {add(X_80280, Value(2.2)), add(X_80280, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_80281) - 0.02)), ({ const Value t181209[] = {c2_80282, Value(0.84)}; call(G.dim6_3304, undefined, t181209, uint32_t(2)); })}; invoke(t181207, NM(341), SITE(119431), t181208, uint32_t(6)); }); });
(void)({ const Value t181210 = self; ({ const Value t181211[] = {listed({add(X_80280, Value(1.5)), add(X_80280, Value(5.2))}), Value((num(d_80281) - 0.03)), Value(0.36)}; invoke(t181210, NM(1431), SITE(119432), t181211, uint32_t(3)); }); });
return undefined;
}
// cart 103250
Value w13342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80543 = c[0]; Value d_80544 = c[1]; Value t181698 = c[2]; if (t181698.undef()) t181698 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_80545 = t181698; 
(void)({ const Value t181699 = self; ({ const Value t181700[] = {add(X_80543, Value(2.0)), d_80544}; invoke(t181699, NM(53), SITE(119652), t181700, uint32_t(2)); }); });
Value D9_80546 = add(d_80544, Value(1.5)); Value w_80547 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t181701 = self; ({ const Value t181702[] = {X_80543, add(X_80543, Value(2.9)), add(d_80544, Value(0.1)), Value((num(D9_80546) - 0.1)), Value(0.92), Value(1.02), w_80547}; invoke(t181701, NM(82), SITE(119653), t181702, uint32_t(7)); }); });
for (Walk t181703(listed({add(d_80544, Value(0.12)), Value((num(D9_80546) - 0.12))})); t181703.next();) { Value e_80548 = t181703.now();
{
(void)({ const Value t181704 = self; ({ const Value t181705[] = {X_80543, Value(1.42), e_80548, add(X_80543, Value(2.9)), Value(1.42), e_80548, Value(0.07), w_80547}; invoke(t181704, NM(576), SITE(119654), t181705, uint32_t(8)); }); });
{ double i_80549 = 0.0;
for (; (i_80549 < 6.0); (i_80549 = (i_80549 + 1.0))) {
(void)({ const Value t181707 = self; ({ const Value t181708[] = {({ Value t181709 = add(X_80543, Value(0.1)); add(t181709, Value((i_80549 * 0.54))); }), e_80548, Value(1.02), Value(1.45), Value(0.05), ({ const Value t181710[] = {w_80547, Value(0.9)}; call(G.dim6_3304, undefined, t181710, uint32_t(2)); })}; invoke(t181707, NM(460), SITE(119655), t181708, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181711 = self; ({ const Value t181712[] = {add(X_80543, Value(2.9)), Value(0.95), add(d_80544, Value(0.5)), add(X_80543, Value(5.2)), Value(0.16), add(d_80544, Value(0.72)), Value(0.1), w_80547}; invoke(t181711, NM(576), SITE(119656), t181712, uint32_t(8)); }); });
(void)({ const Value t181713 = self; ({ const Value t181714[] = {add(X_80543, Value(2.9)), Value(0.95), Value((num(D9_80546) - 0.5)), add(X_80543, Value(5.2)), Value(0.16), Value((num(D9_80546) - 0.72)), Value(0.1), ({ const Value t181715[] = {w_80547, Value(0.9)}; call(G.dim6_3304, undefined, t181715, uint32_t(2)); })}; invoke(t181713, NM(576), SITE(119657), t181714, uint32_t(8)); }); });
(void)({ const Value t181716 = self; ({ const Value t181717[] = {add(X_80543, Value(5.1)), Value(0.14), add(d_80544, Value(0.1)), add(X_80543, Value(5.22)), Value(0.14), Value((num(D9_80546) - 0.1)), Value(0.1), ({ const Value t181718[] = {w_80547, Value(1.1)}; call(G.dim6_3304, undefined, t181718, uint32_t(2)); })}; invoke(t181716, NM(576), SITE(119658), t181717, uint32_t(8)); }); });
for (Walk t181719(listed({d_80544, D9_80546})); t181719.next();) { Value e_80550 = t181719.now();
{
{ double i_80551 = 0.0;
for (; (i_80551 < 10.0); (i_80551 = (i_80551 + 1.0))) {
{
double a2_80552 = (((i_80551 / 10.0) * M_PI) * 2.0); double b_80553 = (a2_80552 + (M_PI / 5.0)); double r_80554 = 0.74;
(void)({ const Value t181721 = self; ({ const Value t181722[] = {add(add(X_80543, Value(1.4)), Value((std::cos(a2_80552) * r_80554))), Value((0.72 + (std::sin(a2_80552) * r_80554))), e_80550, add(add(X_80543, Value(1.4)), Value((std::cos(b_80553) * r_80554))), Value((0.72 + (std::sin(b_80553) * r_80554))), e_80550, Value(0.1), ({ const Value t181723[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim6_3304, undefined, t181723, uint32_t(2)); })}; invoke(t181721, NM(576), SITE(119659), t181722, uint32_t(8)); }); });
if ((i_80551 < 5.0)) {
(void)({ const Value t181724 = self; ({ const Value t181725[] = {Value((num(add(X_80543, Value(1.4))) - (std::cos(a2_80552) * r_80554))), Value((0.74 - (std::sin(a2_80552) * r_80554))), e_80550, add(add(X_80543, Value(1.4)), Value((std::cos(a2_80552) * r_80554))), Value((0.74 + (std::sin(a2_80552) * r_80554))), e_80550, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t181724, NM(576), SITE(119660), t181725, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t181726 = self; ({ const Value t181727[] = {add(X_80543, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_80550) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t181726, NM(231), SITE(119661), t181727, uint32_t(5)); }); });
}
}
if (truthy(load_80545)) {
{
(void)({ const Value t181728 = self; ({ const Value t181729[] = {add(X_80543, Value(0.9)), Value(1.45), add(d_80544, Value(0.75)), Value(0.72), load_80545, Value(0.8)}; invoke(t181728, NM(709), SITE(119662), t181729, uint32_t(6)); }); });
(void)({ const Value t181730 = self; ({ const Value t181731[] = {add(X_80543, Value(1.95)), Value(1.5), add(d_80544, Value(0.75)), Value(0.78), ({ const Value t181732[] = {load_80545, Value(1.05)}; call(G.dim6_3304, undefined, t181732, uint32_t(2)); }), Value(0.8)}; invoke(t181730, NM(709), SITE(119663), t181731, uint32_t(6)); }); });
}
}
return undefined;
}
// plant 105579
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81356 = c[0]; Value name_81357 = c[1]; Value pick7_81358 = c[2]; 
Value G16_81359 = element(get(K_81356, NM(275), SITE(120836)), name_81357);
if (!truthy(G16_81359)) {
return null;
}
return ({ const Value t183971 = ({ const Value t183967 = self; ({ const Value t183968[] = {add(TX(2396), name_81357), pick7_81358, Value(function(w13492, "", 1, {G16_81359, pick7_81358, K_81356, name_81357, self}, 2))}; invoke(t183967, NM(1601), SITE(120837), t183968, uint32_t(3)); }); }); !truthy(t183971) ? t183971 : ({ const Value t183969 = self; ({ const Value t183970[] = {name_81357, pick7_81358}; invoke(t183969, NM(2114), SITE(120838), t183970, uint32_t(2)); }); }); });
}
// band5 105887
Value f13541(Value l_81629, Value oa_81630, Value ua_81631, Value ob_81632, Value ub_81633, Value col_81634, Value k_81635, Value F6_81611, Value L3_81602, Value pt_81613, Value W8_81614, Value cache2_81610, Value sc_81601, Value out10_81603, Value S03_81608) { 
{ double i_81636 = 0.0;
for (; ({ double t184451 = (i_81636 + 1.0); less(Value(t184451), lengthOf(l_81629, SITE(121258)), 0); }); (i_81636 = (i_81636 + 1.0))) {
{
Value a2_81637 = f13538(element(l_81629, i_81636), cache2_81610, sc_81601, out10_81603); Value b_81638 = f13538(element(l_81629, (i_81636 + 1.0)), cache2_81610, sc_81601, out10_81603); Value c2_81640 = (equal(Value(kindOf(col_81634)), TX(111)) ? ({ const Value t184452[] = {a2_81637, b_81638}; call(col_81634, undefined, t184452, uint32_t(2)); }) : col_81634);
if (!truthy(c2_81640)) {
continue;
}
Value va_81641 = ({ Value t184453 = f13542(oa_81630, a2_81637); add(t184453, Value((num(f13542(ua_81631, a2_81637)) * 0.7))); }); Value vb_81642 = ({ Value t184454 = f13542(ob_81632, a2_81637); add(t184454, Value((num(f13542(ub_81633, a2_81637)) * 0.7))); });
(void)({ const Value t184455 = L3_81602; ({ Arr* t184456 = array(7); t184456->push(({ Value t184457 = f13542(oa_81630, a2_81637); f13539(a2_81637, t184457, f13542(ua_81631, a2_81637), out10_81603); })); t184456->push(({ Value t184458 = f13542(oa_81630, b_81638); f13539(b_81638, t184458, f13542(ua_81631, b_81638), out10_81603); })); t184456->push(({ Value t184459 = f13542(ob_81632, b_81638); f13539(b_81638, t184459, f13542(ub_81633, b_81638), out10_81603); })); t184456->push(({ Value t184460 = f13542(ob_81632, a2_81637); f13539(a2_81637, t184460, f13542(ub_81633, a2_81637), out10_81603); })); t184456->push(c2_81640); t184456->push(k_81635); spread(t184456, (equal(k_81635, Value(18.0)) ? Value(array()) : listed({f13540(a2_81637, va_81641, S03_81608), f13540(b_81638, va_81641, S03_81608), f13540(b_81638, vb_81642, S03_81608), f13540(a2_81637, vb_81642, S03_81608)}))); const Value t184456r = invoke(t184455, NM(1625), SITE(121259), t184456->a, uint32_t(t184456->n)); keep(t184456); t184456r; }); });
}
} }
return undefined;
}
Value w13541(const Call& c) { (void)c; const Value F6_81611 = c.fn->held_()[0]; const Value L3_81602 = c.fn->held_()[1]; const Value pt_81613 = c.fn->held_()[2]; const Value W8_81614 = c.fn->held_()[3]; const Value cache2_81610 = c.fn->held_()[4]; const Value sc_81601 = c.fn->held_()[5]; const Value out10_81603 = c.fn->held_()[6]; const Value S03_81608 = c.fn->held_()[7]; return Value(f13541(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_81611, L3_81602, pt_81613, W8_81614, cache2_81610, sc_81601, out10_81603, S03_81608)); }
// glowed 105970
Value f13561(Value f3_81739, Value q2_81740, Value fine_81727) { Globals& G = *now_; 
return ({ const Value t184653[] = {q2_81740, Value(({ double t184654 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_81739, NM(77), SITE(121347))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t184654 + (truthy(fine_81727) ? 0.0 : 0.1)); }))}; call(G.dim7_3381, undefined, t184653, uint32_t(2)); });
}
// stopNear 106266
Value f13625(Value s2_82128, Value stops2_82115) { 
return ({ const Value t185229 = stops2_82115; ({ const Value t185230[] = {Value(function(w13626, "", 1, {s2_82128}, 2))}; invoke(t185229, NM(55), SITE(121591), t185230, uint32_t(1)); }); });
}
Value w13625(const Call& c) { (void)c; const Value stops2_82115 = c.fn->held_()[0]; return Value(f13625(c[0], stops2_82115)); }
// function 106457
Value w13698(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82428 = c[0]; 
return add(({ const Value t185571[] = {f3_82428}; call(o_82417, undefined, t185571, uint32_t(1)); }), e_82425);
}
// function 106488
Value w13711(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0]; const Value x_82474 = c.fn->held_()[1];  Value f3_82475 = c[0]; 
return Value((num(add(({ const Value t185603[] = {f3_82475}; call(o_82468, undefined, t185603, uint32_t(1)); }), x_82474)) - 0.06));
}
// feet 108349
Value w13848(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6637;
}
// function 111194
Value w14090(const Call& c) { (void)c;   const double k_84113 = num(c.fn->held_()[0]);  Value v_84114 = c[0]; 
return Value((num(v_84114) * k_84113));
}
// step 112426
Value w14243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85148 = c[0]; Value a2_85149 = c[1]; Value dt_85150 = c[2]; 
(void)({ const Value t191087 = self; ({ const Value t191088[] = {get(st4_85148, NM(77), SITE(127077)), a2_85149, dt_85150}; invoke(t191087, NM(1847), SITE(127078), t191088, uint32_t(3)); }); });
Value p_85151 = element(get(self, NM(135), SITE(127079)), 0.0); double far7_85152 = (truthy(p_85151) ? std::fabs(num(({ const Value t191089[] = {Value((num(a2_85149) - num(get(p_85151, NM(95), SITE(127080)))))}; call(G.wrap_3590, undefined, t191089, uint32_t(1)); }))) : 9.0); double room8_85153 = (truthy(p_85151) ? Jmax(0.12, (({ double t191091 = ({ double t191090 = (num(get(p_85151, NM(770), SITE(127081))) / 2.0); (t191090 / num(get(p_85151, NM(283), SITE(127082)))); }); (t191091 - num(get(self, NM(345), SITE(127083)))); }) * 0.7)) : 0.0);
(void)({ const Value t191092 = self; const Value t191094 = get(t191092, NM(1136), SITE(127084)); const Value t191095 = add(t191094, dt_85150); set(t191092, NM(1136), t191095, SITE(127085)); t191095; });
bool jump_85154 = ((({ Value t191096 = get(self, NM(1139), SITE(127086)); !equal(t191096, ({ 0.0; undefined; })); }) && ({ Value t191097 = get(st4_85148, NM(122), SITE(127087)); !equal(t191097, ({ 0.0; undefined; })); })) && ({ double t191101 = std::fabs(({ double t191100 = ({ Value t191098 = get(st4_85148, NM(122), SITE(127088)); (num(t191098) - num(get(self, NM(1139), SITE(127089)))); }); (t191100 - (24.0 * Jround((({ Value t191099 = get(st4_85148, NM(122), SITE(127090)); (num(t191099) - num(get(self, NM(1139), SITE(127091)))); }) / 24.0)))); })); (t191101 > (0.15 + (num(dt_85150) * 0.2))); }));
(void)({ const Value t191102 = get(st4_85148, NM(122), SITE(127092)); set(self, NM(1139), t191102, SITE(127093)); t191102; });
if (jump_85154) {
(void)({ const bool t191103 = true; set(self, NM(3216), Value(t191103), SITE(127094)); t191103; });
}
if (truthy(({ const Value t191104 = get(self, NM(3216), SITE(127095)); !truthy(t191104) ? t191104 : Value(less(get(self, NM(122), SITE(127096)), Value(1.0), 0)); }))) {
(void)({ const double t191105 = Jmin(num(get(self, NM(479), SITE(127097))), 1.0); set(self, NM(479), Value(t191105), SITE(127098)); t191105; });
}
if (less(get(self, NM(122), SITE(127099)), Value(1.0), 0)) {
{
(void)({ const double t191107 = Jmin(1.0, num(({ Value t191106 = get(self, NM(122), SITE(127100)); add(t191106, Value((num(dt_85150) / num(get(self, NM(479), SITE(127101)))))); }))); set(self, NM(122), Value(t191107), SITE(127102)); t191107; });
if (less(get(self, NM(122), SITE(127103)), Value(1.0), 3)) {
{
(void)({ const Value t191108 = listed({element(get(self, NM(135), SITE(127104)), 1.0), null}); set(self, NM(135), t191108, SITE(127105)); t191108; });
}
}
return undefined;
}
}
Value soon2_85155 = ({ const Value t191110 = p_85151; !truthy(t191110) ? t191110 : ({ const Value t191109 = get(self, NM(3216), SITE(127106)); truthy(t191109) ? t191109 : Value((far7_85152 > room8_85153)); }); }); Value late3_85156 = ({ const Value t191116 = ({ const Value t191114 = ({ const Value t191112 = p_85151; !truthy(t191112) ? t191112 : Value(({ Value t191111 = get(st4_85148, NM(122), SITE(127107)); !equal(t191111, ({ 0.0; undefined; })); })); }); !truthy(t191114) ? t191114 : Value(({ Value t191113 = get(self, NM(1138), SITE(127108)); !equal(t191113, ({ 0.0; undefined; })); })); }); !truthy(t191116) ? t191116 : Value((std::fabs((Jmod((({ Value t191115 = get(st4_85148, NM(122), SITE(127109)); (num(t191115) - num(get(self, NM(1138), SITE(127110)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_85157 = ({ const Value t191122 = ({ const Value t191119 = ({ const Value t191117 = p_85151; !truthy(t191117) ? t191117 : Value(less(get(self, NM(2302), SITE(127111)), Value(4.0), 1)); }); !truthy(t191119) ? t191119 : Value(({ Value t191118 = get(st4_85148, NM(186), SITE(127112)); !equal(t191118, ({ 0.0; undefined; })); })); }); !truthy(t191122) ? t191122 : Value((std::fabs(({ Value t191121 = get(st4_85148, NM(186), SITE(127113)); (num(t191121) - num(({ const Value t191120 = get(self, NM(186), SITE(127114)); !t191120.none() ? t191120 : get(st4_85148, NM(186), SITE(127115)); }))); })) > 0.2)); }); double way3_85158 = std::fabs(({ Value t191124 = get(st4_85148, NM(77), SITE(127116)); (num(t191124) - num(({ const Value t191123 = get(self, NM(77), SITE(127117)); !t191123.none() ? t191123 : get(st4_85148, NM(77), SITE(127118)); }))); })); bool on13_85159 = (({ Value t191125 = get(self, NM(1136), SITE(127119)); less(t191125, Value(G.GO2_3591), 1); }) || ((way3_85158 > G.WAY4_3592) && ({ Value t191126 = get(self, NM(2302), SITE(127120)); less(t191126, Value(G.SOON3_3593), 1); })));
(void)({ const Value t191128 = add(({ const Value t191127 = get(self, NM(2302), SITE(127121)); !t191127.none() ? t191127 : Value(0.0); }), dt_85150); set(self, NM(2302), t191128, SITE(127122)); t191128; });
if (truthy(({ const bool t191133 = !truthy(get(self, NM(2710), SITE(127123))); !t191133 ? Value(t191133) : ({ const Value t191132 = ({ const Value t191131 = ({ const Value t191130 = ({ const bool t191129 = !truthy(p_85151); t191129 ? Value(t191129) : soon2_85155; }); truthy(t191130) ? t191130 : swift_85157; }); truthy(t191131) ? t191131 : late3_85156; }); truthy(t191132) ? t191132 : Value(on13_85159); }); }))) {
{
(void)({ const Value t191134 = get(st4_85148, NM(186), SITE(127124)); set(self, NM(186), t191134, SITE(127125)); t191134; });
(void)({ const Value t191135 = get(st4_85148, NM(122), SITE(127126)); set(self, NM(1138), t191135, SITE(127127)); t191135; });
double pace5_85160 = (way3_85158 / Jmax(0.1, num(get(self, NM(2302), SITE(127128)))));
(void)({ const double t191137 = (truthy(soon2_85155) ? 1.2 : (truthy(late3_85156) ? 2.5 : (truthy(swift_85157) ? 4.0 : ({ double t191136 = (G.SOON3_3593 - 0.5); Jmax(t191136, Jmin(14.0, (G.WAY4_3592 / Jmax(1.0, pace5_85160)))); })))); set(self, NM(479), Value(t191137), SITE(127129)); t191137; });
(void)({ const double t191138 = 0.0; set(self, NM(2302), Value(t191138), SITE(127130)); t191138; });
(void)({ const Value t191139 = get(st4_85148, NM(77), SITE(127131)); set(self, NM(77), t191139, SITE(127132)); t191139; });
(void)({ const double t191144 = ({ const Value t191140 = self; const Value t191142 = get(t191140, NM(115), SITE(127133)); const double t191143 = (num(t191142) + 1.0); set(t191140, NM(115), Value(t191143), SITE(127134)); t191143; }); set(self, NM(2710), Value(t191144), SITE(127135)); t191144; });
(void)({ const bool t191145 = false; set(self, NM(3216), Value(t191145), SITE(127136)); t191145; });
Value k_85161 = ({ const Value t191147 = ({ const bool t191146 = !truthy(p_85151); !t191146 ? Value(t191146) : get(self, NM(1324), SITE(127137)); }); set(self, NM(3227), t191147, SITE(127138)); t191147; });
(void)({ const Value t191148 = self; ({ const Value t191149[] = {made(SHAPE(2046), {get(self, NM(2710), SITE(127139)), a2_85149, (truthy(k_85161) ? Value(double(i32(num(get(self, NM(770), SITE(127140)))) >> (u32(1.0) & 31))) : get(self, NM(770), SITE(127141))), (truthy(k_85161) ? Value(double(i32(num(get(self, NM(200), SITE(127142)))) >> (u32(1.0) & 31))) : get(self, NM(200), SITE(127143))), (truthy(k_85161) ? Value(({ double t191151 = ({ Value t191150 = get(self, NM(283), SITE(127144)); (num(t191150) * double(i32(num(get(self, NM(770), SITE(127145)))) >> (u32(1.0) & 31))); }); (t191151 / num(get(self, NM(770), SITE(127146)))); })) : get(self, NM(283), SITE(127147))), get(self, NM(1273), SITE(127148)), ({ const Value t191157 = ({ Arr* t191152 = array(1); spread(t191152, ({ const Value t191156 = ({ Value t191154; t191154 = ({ const Value t191155 = get(self, NM(3215), SITE(127149)); if (t191155.none()) goto L191153; invoke(t191155, NM(1296), SITE(127150), nullptr, uint32_t(0)); }); L191153: t191154; }); truthy(t191156) ? t191156 : Value(array()); })); Value{t191152}; }); ({ const Value t191158[] = {Value(function(w14244, "", 1, {}, 2))}; invoke(t191157, NM(472), SITE(127151), t191158, uint32_t(1)); }); }), st4_85148})}; invoke(t191148, NM(517), SITE(127152), t191149, uint32_t(1)); }); });
(void)({ const bool t191159 = false; set(self, NM(1273), Value(t191159), SITE(127153)); t191159; });
}
}
return undefined;
}
// over 114306
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85539 = c[0]; 
(void)({ const Value t191914 = P14_85539; ({ const Value t191915[] = {({ const Value t191916[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3625, undefined, t191916, uint32_t(5)); }), TX(2510)}; invoke(t191914, NM(96), SITE(127554), t191915, uint32_t(2)); }); });
return undefined;
}
// function 115282
Value w14414(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85717 = c.fn->held_()[0];   
(void)({ const Value t193016 = P14_85717; ({ const Value t193017[] = {({ const Value t193018[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3625, undefined, t193018, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193016, NM(181), SITE(127861), t193017, uint32_t(2)); }); });
for (Walk t193019(listed({Value(22.0), Value(70.0)})); t193019.next();) { Value x_85719 = t193019.now();
for (Walk t193020(listed({Value((-1.0)), Value(1.0)})); t193020.next();) { Value k_85720 = t193020.now();
(void)({ const Value t193021 = P14_85717; ({ const Value t193022[] = {({ const Value t193023[] = {Value(((num(k_85720) * num(x_85719)) - 13.0)), Value(232.0), Value(((num(k_85720) * num(x_85719)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3625, undefined, t193023, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t193021, NM(181), SITE(127862), t193022, uint32_t(3)); }); });
}
}
(void)({ const Value t193024 = P14_85717; ({ const Value t193025[] = {({ const Value t193026[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3625, undefined, t193026, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t193024, NM(181), SITE(127863), t193025, uint32_t(3)); }); });
return undefined;
}
// back 115424
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85735 = c[0]; 
(void)({ const Value t193111 = P14_85735; ({ const Value t193112[] = {({ const Value t193113[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3625, undefined, t193113, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t193111, NM(183), SITE(127885), t193112, uint32_t(4)); }); });
(void)({ const Value t193114[] = {P14_85735, ({ const Value t193115[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3625, undefined, t193115, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3668, undefined, t193114, uint32_t(5)); });
(void)({ const Value t193116 = P14_85735; ({ const Value t193117[] = {({ const Value t193118[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3625, undefined, t193118, uint32_t(5)); }), TX(1575), Value(0.14)}; invoke(t193116, NM(181), SITE(127886), t193117, uint32_t(3)); }); });
for (Walk t193119(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t193119.next();) { const Value t193120 = listOf(t193119.now()); Value x_85736 = element(t193120, 0.0); Value c2_85737 = element(t193120, 1.0);
{
(void)({ const Value t193121 = P14_85735; ({ const Value t193122[] = {({ const Value t193123[] = {listed({x_85736, Value(112.0), Value(0.0)}), listed({add(x_85736, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_85736) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3624, undefined, t193123, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193121, NM(181), SITE(127887), t193122, uint32_t(2)); }); });
(void)({ const Value t193124 = P14_85735; ({ const Value t193125[] = {({ const Value t193126[] = {x_85736, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3626, undefined, t193126, uint32_t(4)); }), c2_85737}; invoke(t193124, NM(181), SITE(127888), t193125, uint32_t(2)); }); });
}
}
(void)({ const Value t193127[] = {P14_85735, Value(40.0), Value(58.0), TX(1423), Value(98.0), Value(88.0)}; call(G.bump2_6670, undefined, t193127, uint32_t(6)); });
(void)({ const Value t193128[] = {P14_85735, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8927), Value(true), Value(1.4), TX(2510)}; call(G.lam_6667, undefined, t193128, uint32_t(6)); });
(void)({ const Value t193129 = P14_85735; ({ const Value t193130[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t193129, NM(573), SITE(127889), t193130, uint32_t(4)); }); });
(void)({ const Value t193131 = P14_85735; ({ const Value t193132[] = {({ const Value t193133[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3625, undefined, t193133, uint32_t(5)); }), TX(45)}; invoke(t193131, NM(96), SITE(127890), t193132, uint32_t(2)); }); });
(void)({ const Value t193134 = P14_85735; ({ const Value t193135[] = {({ const Value t193136[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3625, undefined, t193136, uint32_t(5)); }), TX(2510)}; invoke(t193134, NM(181), SITE(127891), t193135, uint32_t(2)); }); });
(void)({ const Value t193137[] = {P14_85735, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3640, undefined, t193137, uint32_t(4)); });
return undefined;
}
// nose 116339
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85896 = c[0]; 
(void)f4597(P14_85896, 0.0);
(void)({ const Value t194109 = P14_85896; ({ const Value t194110[] = {({ const Value t194111[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3625, undefined, t194111, uint32_t(4)); }), TX(2510)}; invoke(t194109, NM(96), SITE(128165), t194110, uint32_t(2)); }); });
return undefined;
}
// back 116773
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85965 = c[0]; 
(void)({ const Value t194464 = P14_85965; ({ const Value t194465[] = {({ const Value t194466[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3626, undefined, t194466, uint32_t(4)); }), Value(1.0), TX(2505), Value(0.5)}; invoke(t194464, NM(183), SITE(128276), t194465, uint32_t(4)); }); });
(void)({ const Value t194467 = P14_85965; ({ const Value t194468[] = {({ const Value t194469[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3626, undefined, t194469, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194467, NM(181), SITE(128277), t194468, uint32_t(2)); }); });
Value f3_85966 = ({ const Value t194470[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3624, undefined, t194470, uint32_t(4)); });
(void)({ const Value t194471 = P14_85965; ({ const Value t194472[] = {f3_85966, TX(2532)}; invoke(t194471, NM(181), SITE(128278), t194472, uint32_t(2)); }); });
(void)({ const Value t194473 = P14_85965; ({ const Value t194474[] = {f3_85966, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t194473, NM(236), SITE(128279), t194474, uint32_t(4)); }); });
(void)({ const Value t194475 = P14_85965; ({ const Value t194476[] = {f3_85966, Value(0.8), TX(1424), Value(0.7)}; invoke(t194475, NM(183), SITE(128280), t194476, uint32_t(4)); }); });
(void)({ const Value t194477 = P14_85965; ({ const Value t194478[] = {({ const Value t194479[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3625, undefined, t194479, uint32_t(5)); }), TX(2531)}; invoke(t194477, NM(181), SITE(128281), t194478, uint32_t(2)); }); });
(void)({ const Value t194480 = P14_85965; ({ const Value t194481[] = {TX(9005), Value(6.0), TX(2562), Value(1.0)}; invoke(t194480, NM(1804), SITE(128282), t194481, uint32_t(4)); }); });
(void)({ const Value t194482 = P14_85965; ({ const Value t194483[] = {TX(9005), Value(0.8), TX(1424), Value(0.5)}; invoke(t194482, NM(1804), SITE(128283), t194483, uint32_t(4)); }); });
(void)({ const Value t194484 = P14_85965; ({ const Value t194485[] = {TX(9006), Value(4.0), TX(2562), Value(1.0)}; invoke(t194484, NM(1804), SITE(128284), t194485, uint32_t(4)); }); });
Value g_85967 = ({ const Value t194486[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3624, undefined, t194486, uint32_t(4)); });
(void)({ const Value t194487 = P14_85965; ({ const Value t194488[] = {g_85967, TX(2531)}; invoke(t194487, NM(181), SITE(128285), t194488, uint32_t(2)); }); });
(void)({ const Value t194489 = P14_85965; ({ const Value t194490[] = {g_85967, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t194489, NM(236), SITE(128286), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_85965; ({ const Value t194492[] = {g_85967, Value(0.8), TX(1424), Value(0.7)}; invoke(t194491, NM(183), SITE(128287), t194492, uint32_t(4)); }); });
Value h4_85968 = ({ const Value t194493[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3624, undefined, t194493, uint32_t(4)); });
(void)({ const Value t194494 = P14_85965; ({ const Value t194495[] = {h4_85968, TX(2532)}; invoke(t194494, NM(181), SITE(128288), t194495, uint32_t(2)); }); });
(void)({ const Value t194496 = P14_85965; ({ const Value t194497[] = {h4_85968, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194496, NM(236), SITE(128289), t194497, uint32_t(4)); }); });
(void)({ const Value t194498 = P14_85965; ({ const Value t194499[] = {h4_85968, Value(0.8), TX(1424), Value(0.7)}; invoke(t194498, NM(183), SITE(128290), t194499, uint32_t(4)); }); });
(void)({ const Value t194500[] = {P14_85965, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2531)}; call(G.rungs_3669, undefined, t194500, uint32_t(7)); });
(void)f4600(P14_85965, 98.0, made(SHAPE(2067), {TX(2529), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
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
// rim2 121147
Value w14796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87034 = c[0]; Value r_87035 = c[1]; Value w_87036 = c[2]; Value col_87037 = c[3]; Value t201524 = c[4]; if (t201524.undef()) t201524 = Value(1.0); Value a2_87038 = t201524; 
Value e_87039 = ({ const Value t201525[] = {Value(0.0), Value(0.0), r_87035}; call(G.ov2_3783, undefined, t201525, uint32_t(3)); });
(void)({ const Value t201526 = P14_87034; ({ const Value t201527[] = {e_87039, w_87036, col_87037, Value(1.0)}; invoke(t201526, NM(183), SITE(130652), t201527, uint32_t(4)); }); });
(void)({ const Value t201528 = P14_87034; ({ const Value t201529[] = {e_87039, Value((num(w_87036) * 0.5)), TX(1575), Value((0.035 * num(a2_87038)))}; invoke(t201528, NM(183), SITE(130653), t201529, uint32_t(4)); }); });
(void)({ const Value t201530 = P14_87034; ({ const Value t201531[] = {glue({TX(1643), ({ const Value t201532[] = {Value(((-num(r_87035)) * 0.94))}; call(G.R_3775, undefined, t201532, uint32_t(1)); }), TX(1), ({ const Value t201533[] = {Value((num(r_87035) * 0.42))}; call(G.R_3775, undefined, t201533, uint32_t(1)); }), TX(10054), Value((num(r_87035) * 1.03)), TX(1), Value((num(r_87035) * 1.03)), TX(6696), ({ const Value t201534[] = {Value((num(r_87035) * 0.94))}; call(G.R_3775, undefined, t201534, uint32_t(1)); }), TX(1), ({ const Value t201535[] = {Value((num(r_87035) * 0.42))}; call(G.R_3775, undefined, t201535, uint32_t(1)); })}), Value((num(w_87036) * 0.22)), TX(1575), Value((0.2 * num(a2_87038)))}; invoke(t201530, NM(183), SITE(130654), t201531, uint32_t(4)); }); });
(void)({ const Value t201536 = P14_87034; ({ const Value t201537[] = {({ const Value t201538[] = {Value(0.0), Value(0.0), Value((num(r_87035) - (num(w_87036) / 2.0)))}; call(G.ov2_3783, undefined, t201538, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201536, NM(183), SITE(130655), t201537, uint32_t(4)); }); });
(void)({ const Value t201539 = P14_87034; ({ const Value t201540[] = {({ const Value t201541[] = {Value(0.0), Value(0.0), add(r_87035, Value((num(w_87036) / 2.0)))}; call(G.ov2_3783, undefined, t201541, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201539, NM(183), SITE(130656), t201540, uint32_t(4)); }); });
return undefined;
}
// ring6 122812
Value f14861(Value x_87379, double y_87380, double r_87381, Value a2_87382, Value P14_87371) { Globals& G = *now_; 
(void)({ const Value t205073 = P14_87371; ({ const Value t205074[] = {({ const Value t205075[] = {x_87379, Value(y_87380), Value(r_87381)}; call(G.ov2_3783, undefined, t205075, uint32_t(3)); }), TX(1423)}; invoke(t205073, NM(181), SITE(131840), t205074, uint32_t(2)); }); });
(void)({ const Value t205076 = P14_87371; ({ const Value t205077[] = {({ const Value t205078[] = {x_87379, Value(y_87380), Value(r_87381)}; call(G.ov2_3783, undefined, t205078, uint32_t(3)); }), Value((y_87380 - r_87381)), Value((y_87380 + r_87381)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205076, NM(236), SITE(131841), t205077, uint32_t(4)); }); });
(void)({ const Value t205079 = P14_87371; ({ const Value t205080[] = {({ const Value t205081[] = {x_87379, Value(y_87380), Value((r_87381 * 0.82))}; call(G.ov2_3783, undefined, t205081, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t205079, NM(181), SITE(131842), t205080, uint32_t(2)); }); });
return undefined;
}
// dash 123274
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87463 = c[0]; 
(void)({ const Value t205908 = P14_87463; ({ const Value t205909[] = {({ const Value t205910[] = {TX(10886)}; call(G.run4_3782, undefined, t205910, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t205908, NM(1804), SITE(132113), t205909, uint32_t(4)); }); });
Value m3_87464 = ({ const Value t205911[] = {TX(10887)}; call(G.half2_3779, undefined, t205911, uint32_t(1)); });
(void)({ const Value t205912 = P14_87463; ({ const Value t205913[] = {m3_87464}; invoke(t205912, NM(181), SITE(132114), t205913, uint32_t(1)); }); });
(void)({ const Value t205914 = P14_87463; ({ const Value t205915[] = {m3_87464, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205914, NM(236), SITE(132115), t205915, uint32_t(4)); }); });
(void)({ const Value t205916 = P14_87463; ({ const Value t205917[] = {m3_87464, Value(0.45), TX(2505), Value(0.7)}; invoke(t205916, NM(183), SITE(132116), t205917, uint32_t(4)); }); });
Value h4_87465 = ({ const Value t205918[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3784, undefined, t205918, uint32_t(5)); });
(void)({ const Value t205919 = P14_87463; ({ const Value t205920[] = {h4_87465, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205919, NM(181), SITE(132117), t205920, uint32_t(2)); }); });
(void)({ const Value t205921 = P14_87463; ({ const Value t205922[] = {h4_87465, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205921, NM(236), SITE(132118), t205922, uint32_t(4)); }); });
(void)({ const Value t205923 = P14_87463; ({ const Value t205924[] = {h4_87465, Value(0.4), TX(1424), Value(0.8)}; invoke(t205923, NM(183), SITE(132119), t205924, uint32_t(4)); }); });
for (Walk t205925(listed({Value((-7.4)), Value(7.4)})); t205925.next();) { Value x_87468 = t205925.now();
(void)({ const Value t205926 = P14_87463; ({ const Value t205927[] = {({ const Value t205928[] = {x_87468, Value((-36.6)), Value(0.8)}; call(G.ov2_3783, undefined, t205928, uint32_t(3)); }), TX(2531)}; invoke(t205926, NM(181), SITE(132120), t205927, uint32_t(2)); }); });
}
Value y_87466 = ({ const Value t205929[] = {TX(10888)}; call(G.half2_3779, undefined, t205929, uint32_t(1)); });
(void)({ const Value t205930 = P14_87463; ({ const Value t205931[] = {y_87466, TX(2531)}; invoke(t205930, NM(181), SITE(132121), t205931, uint32_t(2)); }); });
(void)({ const Value t205932 = P14_87463; ({ const Value t205933[] = {y_87466, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205932, NM(236), SITE(132122), t205933, uint32_t(4)); }); });
(void)({ const Value t205934 = P14_87463; ({ const Value t205935[] = {y_87466, Value(0.4), TX(1424), Value(0.7)}; invoke(t205934, NM(183), SITE(132123), t205935, uint32_t(4)); }); });
(void)({ const Value t205936 = P14_87463; ({ const Value t205937[] = {({ const Value t205938[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3783, undefined, t205938, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t205936, NM(96), SITE(132124), t205937, uint32_t(2)); }); });
(void)({ const Value t205939 = P14_87463; ({ const Value t205940[] = {({ const Value t205941[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3783, undefined, t205941, uint32_t(3)); }), TX(2549)}; invoke(t205939, NM(96), SITE(132125), t205940, uint32_t(2)); }); });
Value t_87467 = ({ const Value t205942[] = {TX(10889)}; call(G.half2_3779, undefined, t205942, uint32_t(1)); });
(void)({ const Value t205943 = P14_87463; ({ const Value t205944[] = {t_87467}; invoke(t205943, NM(181), SITE(132126), t205944, uint32_t(1)); }); });
(void)({ const Value t205945 = P14_87463; ({ const Value t205946[] = {t_87467, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205945, NM(236), SITE(132127), t205946, uint32_t(4)); }); });
(void)({ const Value t205947 = P14_87463; ({ const Value t205948[] = {t_87467, Value(0.45), TX(2505), Value(0.7)}; invoke(t205947, NM(183), SITE(132128), t205948, uint32_t(4)); }); });
return undefined;
}
// function 123499
Value w14888(const Call& c) { (void)c;   const Value p_87512 = c.fn->held_()[0]; const Value j_87519 = c.fn->held_()[1];  Value a2_87520 = c[0]; Value v_87521 = c[1]; Value m3_87522 = c[2]; 
return add(a2_87520, Value((num(v_87521) * num(element(p_87512, add(Value((num(m3_87522) * 2.0)), j_87519))))));
}
// function 124903
Value w14949(const Call& c) { (void)c;     const Value t208730 = listOf(c[0]); Value q2_87859 = element(t208730, 0.0); Value a2_87860 = element(t208730, 1.0); 
return listed({q2_87859, (less(a2_87860, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87860)))});
}
// scales 126902
Value w15046(const Call& c) { (void)c;     Value P14_88413 = c[0]; Value d_88414 = c[1]; Value x02_88415 = c[2]; Value x12_88416 = c[3]; Value y02_88417 = c[4]; Value y12_88418 = c[5]; Value w_88419 = c[6]; Value h4_88420 = c[7]; Value col_88421 = c[8]; Value t212014 = c[9]; if (t212014.undef()) t212014 = Value(0.8); Value a2_88422 = t212014; 
Value c2_88423 = get(P14_88413, NM(128), SITE(134500));
(void)({ const Value t212015 = c2_88423; invoke(t212015, NM(31), SITE(134501), nullptr, uint32_t(0)); });
(void)({ const Value t212016 = c2_88423; ({ const Value t212017[] = {({ const Value t212018[] = {d_88414}; construct(global(NM(369), SITE(134502)), t212018, uint32_t(1)); })}; invoke(t212016, NM(290), SITE(134503), t212017, uint32_t(1)); }); });
{ Value y_88424 = y02_88417; double i_88425 = 0.0;
for (; less(y_88424, y12_88418, 0); (void)(y_88424 = add(y_88424, h4_88420)), (i_88425 = (i_88425 + 1.0))) {
{ Value x_88426 = Value((num(x02_88415) - ((Jmod(i_88425, 2.0) * num(w_88419)) / 2.0)));
for (; less(x_88426, x12_88416, 0); (void)(x_88426 = add(x_88426, w_88419))) {
(void)({ const Value t212021 = P14_88413; ({ const Value t212022[] = {glue({TX(1643), x_88426, TX(1), ({ Value t212023 = y_88424; add(t212023, Value((num(h4_88420) * 0.5))); }), TX(8817), ({ Value t212024 = x_88426; add(t212024, Value((num(w_88419) * 0.5))); }), TX(1), Value(({ Value t212025 = y_88424; (num(t212025) - (num(h4_88420) * 0.55)); })), TX(197), add(x_88426, w_88419), TX(1), ({ Value t212026 = y_88424; add(t212026, Value((num(h4_88420) * 0.5))); })}), Value(0.55), col_88421, a2_88422}; invoke(t212021, NM(183), SITE(134504), t212022, uint32_t(4)); }); });
} }
} }
(void)({ const Value t212027 = c2_88423; invoke(t212027, NM(38), SITE(134505), nullptr, uint32_t(0)); });
return undefined;
}
// dash 128382
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88826 = c[0]; 
Value T4_88827 = TX(12643);
(void)({ const Value t214626 = P14_88826; ({ const Value t214627[] = {T4_88827, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t214626, NM(181), SITE(135531), t214627, uint32_t(2)); }); });
(void)({ const Value t214628 = P14_88826; ({ const Value t214629[] = {TX(12644), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t214628, NM(236), SITE(135532), t214629, uint32_t(4)); }); });
Value B12_88828 = TX(12645);
(void)({ const Value t214630 = P14_88826; ({ const Value t214631[] = {B12_88828, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t214630, NM(236), SITE(135533), t214631, uint32_t(4)); }); });
(void)({ const Value t214632 = P14_88826; ({ const Value t214633[] = {B12_88828, Value(0.4), TX(1424), Value(0.9)}; invoke(t214632, NM(183), SITE(135534), t214633, uint32_t(4)); }); });
for (Walk t214634(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t214634.next();) { const Value t214635 = listOf(t214634.now()); Value x_88831 = element(t214635, 0.0); Value w_88832 = element(t214635, 1.0);
{
(void)({ const Value t214636 = P14_88826; ({ const Value t214637[] = {({ const Value t214638[] = {x_88831, Value((-28.0)), w_88832, Value(3.8), Value(0.8)}; call(G.box7_3833, undefined, t214638, uint32_t(5)); }), TX(1424)}; invoke(t214636, NM(181), SITE(135535), t214637, uint32_t(2)); }); });
{ double i_88833 = 1.0;
for (; (i_88833 < 6.0); (i_88833 = (i_88833 + 1.0))) {
(void)({ const Value t214640 = P14_88826; ({ const Value t214641[] = {glue({TX(1643), Value(({ double t214642 = (num(x_88831) - (num(w_88832) / 2.0)); (t214642 + ((num(w_88832) * i_88833) / 6.0)); })), TX(12646), Value(({ double t214643 = (num(x_88831) - (num(w_88832) / 2.0)); (t214643 + ((num(w_88832) * i_88833) / 6.0)); })), TX(12647)}), Value(0.3), TX(2532), Value(0.6)}; invoke(t214640, NM(183), SITE(135536), t214641, uint32_t(4)); }); });
} }
(void)({ const Value t214644 = P14_88826; ({ const Value t214645[] = {glue({TX(1643), Value(((num(x_88831) - (num(w_88832) / 2.0)) + 0.6)), TX(12648), Value((num(add(x_88831, Value((num(w_88832) / 2.0)))) - 0.6)), TX(12649)}), Value(0.35), TX(2549), Value(0.5)}; invoke(t214644, NM(183), SITE(135537), t214645, uint32_t(4)); }); });
}
}
(void)({ const Value t214646 = P14_88826; ({ const Value t214647[] = {({ const Value t214648[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3832, undefined, t214648, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t214646, NM(181), SITE(135538), t214647, uint32_t(2)); }); });
(void)({ const Value t214649 = P14_88826; ({ const Value t214650[] = {({ const Value t214651[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3832, undefined, t214651, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t214649, NM(183), SITE(135539), t214650, uint32_t(4)); }); });
(void)({ const Value t214652 = P14_88826; ({ const Value t214653[] = {({ const Value t214654[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3833, undefined, t214654, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t214652, NM(181), SITE(135540), t214653, uint32_t(2)); }); });
(void)({ const Value t214655 = P14_88826; ({ const Value t214656[] = {({ const Value t214657[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3833, undefined, t214657, uint32_t(5)); }), TX(1424)}; invoke(t214655, NM(181), SITE(135541), t214656, uint32_t(2)); }); });
{ double k_88834 = (-1.0);
for (; (k_88834 < 2.0); (k_88834 = (k_88834 + 1.0))) {
(void)({ const Value t214659 = P14_88826; ({ const Value t214660[] = {glue({TX(12650), Value(((-30.4) + (k_88834 * 1.7))), TX(12651), Value(((-30.4) + (k_88834 * 1.7)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t214659, NM(183), SITE(135542), t214660, uint32_t(4)); }); });
} }
(void)({ const Value t214661 = P14_88826; ({ const Value t214662[] = {TX(12652), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t214661, NM(181), SITE(135543), t214662, uint32_t(2)); }); });
(void)({ const Value t214663 = P14_88826; ({ const Value t214664[] = {TX(12652), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t214663, NM(236), SITE(135544), t214664, uint32_t(4)); }); });
(void)({ const Value t214665 = P14_88826; ({ const Value t214666[] = {TX(12653), Value(0.5), TX(1424), Value(0.8)}; invoke(t214665, NM(183), SITE(135545), t214666, uint32_t(4)); }); });
Value C5_88829 = TX(12654);
(void)({ const Value t214667 = P14_88826; ({ const Value t214668[] = {C5_88829, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t214667, NM(181), SITE(135546), t214668, uint32_t(2)); }); });
(void)({ const Value t214669 = P14_88826; ({ const Value t214670[] = {C5_88829, Value(0.4), TX(1424), Value(0.8)}; invoke(t214669, NM(183), SITE(135547), t214670, uint32_t(4)); }); });
for (Walk t214671(listed({TX(12655), TX(12656)})); t214671.next();) { Value d_88835 = t214671.now();
{
(void)({ const Value t214672 = P14_88826; ({ const Value t214673[] = {d_88835, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t214672, NM(236), SITE(135548), t214673, uint32_t(4)); }); });
(void)({ const Value t214674 = P14_88826; ({ const Value t214675[] = {d_88835, Value(0.3), TX(1424), Value(0.8)}; invoke(t214674, NM(183), SITE(135549), t214675, uint32_t(4)); }); });
}
}
for (Walk t214676(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t214676.next();) { const Value t214677 = listOf(t214676.now()); Value x_88836 = element(t214677, 0.0); Value y_88837 = element(t214677, 1.0);
{
(void)({ const Value t214678 = P14_88826; ({ const Value t214679[] = {({ const Value t214680[] = {x_88836, y_88837, Value(1.2), Value(0.95)}; call(G.ell_3832, undefined, t214680, uint32_t(4)); }), TX(1424)}; invoke(t214678, NM(181), SITE(135550), t214679, uint32_t(2)); }); });
(void)({ const Value t214681 = P14_88826; ({ const Value t214682[] = {({ const Value t214683[] = {x_88836, add(y_88837, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3832, undefined, t214683, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t214681, NM(181), SITE(135551), t214682, uint32_t(3)); }); });
}
}
(void)({ const Value t214684 = P14_88826; ({ const Value t214685[] = {({ const Value t214686[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3833, undefined, t214686, uint32_t(5)); }), TX(1424)}; invoke(t214684, NM(181), SITE(135552), t214685, uint32_t(2)); }); });
(void)({ const Value t214687 = P14_88826; ({ const Value t214688[] = {({ const Value t214689[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3833, undefined, t214689, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t214687, NM(181), SITE(135553), t214688, uint32_t(2)); }); });
(void)({ const Value t214690 = P14_88826; ({ const Value t214691[] = {({ const Value t214692[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t214692, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214690, NM(181), SITE(135554), t214691, uint32_t(2)); }); });
(void)({ const Value t214693 = P14_88826; ({ const Value t214694[] = {({ const Value t214695[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t214695, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214693, NM(181), SITE(135555), t214694, uint32_t(2)); }); });
(void)({ const Value t214696 = P14_88826; ({ const Value t214697[] = {({ const Value t214698[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3832, undefined, t214698, uint32_t(4)); }), TX(2549)}; invoke(t214696, NM(181), SITE(135556), t214697, uint32_t(2)); }); });
(void)({ const Value t214699 = P14_88826; ({ const Value t214700[] = {({ const Value t214701[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3832, undefined, t214701, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214699, NM(181), SITE(135557), t214700, uint32_t(2)); }); });
(void)({ const Value t214702[] = {P14_88826, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3859, undefined, t214702, uint32_t(6)); });
Value H6_88830 = TX(12657);
(void)({ const Value t214703 = P14_88826; ({ const Value t214704[] = {H6_88830, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t214703, NM(181), SITE(135558), t214704, uint32_t(2)); }); });
(void)({ const Value t214705 = P14_88826; ({ const Value t214706[] = {H6_88830, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t214705, NM(236), SITE(135559), t214706, uint32_t(4)); }); });
(void)({ const Value t214707 = P14_88826; ({ const Value t214708[] = {TX(12658), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t214707, NM(181), SITE(135560), t214708, uint32_t(2)); }); });
(void)({ const Value t214709[] = {P14_88826, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3838, undefined, t214709, uint32_t(5)); });
(void)({ const Value t214710 = P14_88826; ({ const Value t214711[] = {({ const Value t214712[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3833, undefined, t214712, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t214710, NM(181), SITE(135561), t214711, uint32_t(2)); }); });
(void)({ const Value t214713 = P14_88826; ({ const Value t214714[] = {({ const Value t214715[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3833, undefined, t214715, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t214713, NM(183), SITE(135562), t214714, uint32_t(4)); }); });
{ double i_88838 = (-1.0);
for (; (i_88838 < 2.0); (i_88838 = (i_88838 + 1.0))) {
(void)({ const Value t214717 = P14_88826; ({ const Value t214718[] = {glue({TX(1643), Value((23.6 + i_88838)), TX(12659), Value((23.6 + i_88838)), TX(12444)}), Value(0.25), TX(1424), Value(0.6)}; invoke(t214717, NM(183), SITE(135563), t214718, uint32_t(4)); }); });
} }
return undefined;
}
// dash 129926
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89164 = c[0]; 
(void)({ const Value t217679 = P14_89164; ({ const Value t217680[] = {TX(13222), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t217679, NM(181), SITE(136587), t217680, uint32_t(2)); }); });
Value A3_89165 = ({ const Value t217681[] = {TX(13223)}; call(G.shut_3781, undefined, t217681, uint32_t(1)); });
(void)({ const Value t217682 = P14_89164; ({ const Value t217683[] = {A3_89165, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t217682, NM(181), SITE(136588), t217683, uint32_t(2)); }); });
(void)({ const Value t217684 = P14_89164; ({ const Value t217685[] = {A3_89165, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217684, NM(236), SITE(136589), t217685, uint32_t(4)); }); });
{ double x_89169 = (-108.0);
for (; (x_89169 < (-72.0)); (void)(x_89169 = (x_89169 + 5.0))) {
(void)({ const Value t217687 = P14_89164; ({ const Value t217688[] = {({ const Value t217689[] = {Value(x_89169), Value(((-42.6) + ((x_89169 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3783, undefined, t217689, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217687, NM(181), SITE(136590), t217688, uint32_t(2)); }); });
} }
Value Z6_89166 = ({ const Value t217690[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3784, undefined, t217690, uint32_t(5)); });
(void)({ const Value t217691 = P14_89164; ({ const Value t217692[] = {Z6_89166, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t217691, NM(181), SITE(136591), t217692, uint32_t(2)); }); });
(void)({ const Value t217693 = P14_89164; ({ const Value t217694[] = {Z6_89166, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217693, NM(236), SITE(136592), t217694, uint32_t(4)); }); });
(void)({ const Value t217695 = P14_89164; ({ const Value t217696[] = {({ const Value t217697[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3784, undefined, t217697, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217695, NM(181), SITE(136593), t217696, uint32_t(2)); }); });
for (Walk t217698(listed({Value((-90.0)), Value((-68.0))})); t217698.next();) { Value x_89170 = t217698.now();
(void)({ const Value t217699 = P14_89164; ({ const Value t217700[] = {({ const Value t217701[] = {x_89170, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3784, undefined, t217701, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217699, NM(181), SITE(136594), t217700, uint32_t(2)); }); });
}
(void)({ const Value t217702 = P14_89164; ({ const Value t217703[] = {TX(13224), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t217702, NM(181), SITE(136595), t217703, uint32_t(2)); }); });
Value H6_89167 = ({ const Value t217704[] = {TX(13225)}; call(G.shut_3781, undefined, t217704, uint32_t(1)); });
(void)({ const Value t217705 = P14_89164; ({ const Value t217706[] = {H6_89167, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217705, NM(181), SITE(136596), t217706, uint32_t(2)); }); });
(void)({ const Value t217707 = P14_89164; ({ const Value t217708[] = {H6_89167, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t217707, NM(236), SITE(136597), t217708, uint32_t(4)); }); });
(void)({ const Value t217709 = P14_89164; ({ const Value t217710[] = {({ const Value t217711[] = {TX(13226)}; call(G.run4_3782, undefined, t217711, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217709, NM(183), SITE(136598), t217710, uint32_t(4)); }); });
Value R3_89168 = ({ const Value t217712[] = {TX(13227)}; call(G.shut_3781, undefined, t217712, uint32_t(1)); });
(void)({ const Value t217713 = P14_89164; ({ const Value t217714[] = {R3_89168, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t217713, NM(181), SITE(136599), t217714, uint32_t(2)); }); });
(void)({ const Value t217715 = P14_89164; ({ const Value t217716[] = {R3_89168, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t217715, NM(236), SITE(136600), t217716, uint32_t(4)); }); });
(void)({ const Value t217717[] = {P14_89164, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3938, undefined, t217717, uint32_t(5)); });
(void)({ const Value t217718[] = {P14_89164, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3938, undefined, t217718, uint32_t(5)); });
(void)({ const Value t217719[] = {P14_89164, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3938, undefined, t217719, uint32_t(5)); });
(void)({ const Value t217720[] = {P14_89164, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217720, uint32_t(5)); });
(void)({ const Value t217721[] = {P14_89164, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217721, uint32_t(5)); });
(void)({ const Value t217722[] = {P14_89164, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217722, uint32_t(5)); });
(void)({ const Value t217723 = P14_89164; ({ const Value t217724[] = {({ const Value t217725[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3783, undefined, t217725, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t217723, NM(181), SITE(136601), t217724, uint32_t(2)); }); });
(void)({ const Value t217726 = P14_89164; ({ const Value t217727[] = {({ const Value t217728[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3783, undefined, t217728, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217726, NM(236), SITE(136602), t217727, uint32_t(4)); }); });
(void)({ const Value t217729 = P14_89164; ({ const Value t217730[] = {({ const Value t217731[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3783, undefined, t217731, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217729, NM(181), SITE(136603), t217730, uint32_t(2)); }); });
(void)({ const Value t217732 = P14_89164; ({ const Value t217733[] = {({ const Value t217734[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3783, undefined, t217734, uint32_t(3)); }), TX(1424)}; invoke(t217732, NM(181), SITE(136604), t217733, uint32_t(2)); }); });
(void)({ const Value t217735 = P14_89164; ({ const Value t217736[] = {({ const Value t217737[] = {TX(13228)}; call(G.shut_3781, undefined, t217737, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t217735, NM(181), SITE(136605), t217736, uint32_t(2)); }); });
for (Walk t217738(listed({Value((-60.0)), Value((-56.4))})); t217738.next();) { Value x_89171 = t217738.now();
(void)({ const Value t217739[] = {P14_89164, x_89171, Value((-33.6))}; call(G.flick2_3939, undefined, t217739, uint32_t(3)); });
}
(void)({ const Value t217740[] = {P14_89164, Value((-24.6)), Value((-36.6))}; call(G.flick2_3939, undefined, t217740, uint32_t(3)); });
(void)({ const Value t217741[] = {P14_89164, Value((-20.6)), Value((-36.8))}; call(G.flick2_3939, undefined, t217741, uint32_t(3)); });
for (Walk t217742(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t217742.next();) { const Value t217743 = listOf(t217742.now()); Value x_89172 = element(t217743, 0.0); Value y_89173 = element(t217743, 1.0); Value w_89174 = element(t217743, 2.0);
{
(void)({ const Value t217744 = P14_89164; ({ const Value t217745[] = {({ const Value t217746[] = {Value((num(x_89172) - (num(w_89174) / 2.0))), Value((num(y_89173) - 0.6)), w_89174, Value(1.2), Value(0.2)}; call(G.box6_3784, undefined, t217746, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217744, NM(181), SITE(136606), t217745, uint32_t(2)); }); });
(void)({ const Value t217747 = P14_89164; ({ const Value t217748[] = {glue({TX(1643), Value(((num(x_89172) - (num(w_89174) / 2.0)) + 0.8)), TX(1), y_89173, TX(9241), Value((num(add(x_89172, Value((num(w_89174) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t217747, NM(183), SITE(136607), t217748, uint32_t(4)); }); });
}
}
(void)({ const Value t217749[] = {P14_89164, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3937, undefined, t217749, uint32_t(2)); });
(void)({ const Value t217750 = P14_89164; ({ const Value t217751[] = {({ const Value t217752[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3783, undefined, t217752, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t217750, NM(181), SITE(136608), t217751, uint32_t(2)); }); });
(void)({ const Value t217753 = P14_89164; ({ const Value t217754[] = {({ const Value t217755[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3783, undefined, t217755, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217753, NM(236), SITE(136609), t217754, uint32_t(4)); }); });
(void)({ const Value t217756 = P14_89164; ({ const Value t217757[] = {({ const Value t217758[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3783, undefined, t217758, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217756, NM(181), SITE(136610), t217757, uint32_t(2)); }); });
(void)({ const Value t217759 = P14_89164; ({ const Value t217760[] = {TX(13229), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t217759, NM(183), SITE(136611), t217760, uint32_t(3)); }); });
(void)({ const Value t217761 = P14_89164; ({ const Value t217762[] = {TX(13230), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t217761, NM(183), SITE(136612), t217762, uint32_t(4)); }); });
(void)({ const Value t217763 = P14_89164; ({ const Value t217764[] = {TX(13231), Value(0.5), TX(1575), Value(0.3)}; invoke(t217763, NM(183), SITE(136613), t217764, uint32_t(4)); }); });
(void)({ const Value t217765 = P14_89164; ({ const Value t217766[] = {({ const Value t217767[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3783, undefined, t217767, uint32_t(3)); }), TX(1424)}; invoke(t217765, NM(181), SITE(136614), t217766, uint32_t(2)); }); });
(void)({ const Value t217768 = P14_89164; ({ const Value t217769[] = {({ const Value t217770[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3783, undefined, t217770, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t217768, NM(236), SITE(136615), t217769, uint32_t(4)); }); });
(void)({ const Value t217771 = P14_89164; ({ const Value t217772[] = {TX(13232), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217771, NM(183), SITE(136616), t217772, uint32_t(3)); }); });
return undefined;
}
// function 131045
Value w15264(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89770 = c.fn->held_()[0];  Value q2_89773 = c[0]; 
return Value(less(({ const Value t219538[] = {q2_89773, n3_89770}; call(G.dot2_3974, undefined, t219538, uint32_t(2)); }), Value(0.98), 0));
}
// blown 131158
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89925 = c[0]; const Value t219746 = c[1]; needObject(t219746); Value top2_89926 = get(t219746, NM(13), SITE(137200)); Value tail3_89927 = c[2]; 
(void)({ top2_89926; undefined; });
double y_89928 = 38.0;
(void)f15301((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13377), s2_89925, y_89928);
(void)f15301((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(151), s2_89925, y_89928);
for (Walk t219747(listed({Value((-1.0)), Value(1.0)})); t219747.next();) { Value d_89943 = t219747.now();
{
double C5_89944 = std::cos((M_PI / 4.0));
(void)({ const Value t219748 = s2_89925; ({ const Value t219749[] = {listed({f15303((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_89943, C5_89944, y_89928), f15303((-9.0), 9.0, (-12.0), 7.0, 0.28, d_89943, C5_89944, y_89928)}), TX(2531)}; invoke(t219748, NM(3248), SITE(137201), t219749, uint32_t(2)); }); });
(void)({ const Value t219750 = s2_89925; ({ const Value t219751[] = {listed({f15303((-7.0), 7.0, 7.0, 14.0, (-0.31), d_89943, C5_89944, y_89928), f15303((-7.0), 7.0, 7.0, 14.0, 0.26, d_89943, C5_89944, y_89928)}), TX(2549)}; invoke(t219750, NM(3248), SITE(137202), t219751, uint32_t(2)); }); });
{ double q3_89955 = 0.0;
for (; (q3_89955 < 4.0); (q3_89955 = (q3_89955 + 1.0))) {
{
double u_89956 = ((-0.24) + (q3_89955 * 0.13));
(void)({ const Value t219753 = s2_89925; ({ const Value t219754[] = {listed({listed({Value((num(d_89943) * 30.0)), Value((y_89928 + 30.0)), Value(f15300(Value(u_89956)))}), listed({Value((num(d_89943) * 40.0)), Value((y_89928 + 24.0)), Value(f15300(Value((u_89956 + 0.03))))}), listed({Value((num(d_89943) * 48.0)), Value((y_89928 + 28.0)), Value(f15300(Value((u_89956 + 0.08))))}), listed({Value((num(d_89943) * 53.0)), Value((y_89928 + 46.0)), Value(f15300(Value((u_89956 + 0.13))))})}), Value(2.5), TX(2549), made(SHAPE(2111), {TX(1416)})}; invoke(t219753, NM(715), SITE(137203), t219754, uint32_t(4)); }); });
}
} }
}
}
(void)f15301((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(151), s2_89925, y_89928);
(void)f15301((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2549), s2_89925, y_89928);
{ double e_89957 = 0.0;
for (; (e_89957 < 8.0); (e_89957 = (e_89957 + 1.0))) {
for (Walk t219756(listed({Value((-1.0)), Value(1.0)})); t219756.next();) { Value d_89958 = t219756.now();
(void)({ double t219757 = ((num(d_89958) * 15.6) - 0.7); double t219758 = ((num(d_89958) * 15.6) + 0.7); double t219759 = ((-0.27) + (e_89957 * 0.062)); f15301(t219757, t219758, 52.0, 68.0, t219759, ((-0.25) + (e_89957 * 0.062)), TX(13377), s2_89925, y_89928); });
}
} }
(void)f15301((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13377), s2_89925, y_89928);
(void)({ const Value t219760 = s2_89925; ({ const Value t219761[] = {({ const Value t219762 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t219763[] = {Value(function(w15304, "", 1, {Value(y_89928)}, 2))}; invoke(t219762, NM(16), SITE(137204), t219763, uint32_t(1)); }); }), TX(45)}; invoke(t219760, NM(3248), SITE(137205), t219761, uint32_t(2)); }); });
for (Walk t219764(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t219764.next();) { Value x_89960 = t219764.now();
(void)({ const Value t219765 = s2_89925; ({ const Value t219766[] = {listed({listed({x_89960, Value((y_89928 + 85.0)), Value(f15300(Value(0.19)))}), listed({x_89960, Value((y_89928 + 85.0)), Value(f15300(Value(0.215)))})}), Value(3.6), TX(1416), made(SHAPE(959), {Value(10.0)})}; invoke(t219765, NM(715), SITE(137206), t219766, uint32_t(4)); }); });
}
for (Walk t219767(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t219767.next();) { const Value t219768 = listOf(t219767.now()); Value h4_89961 = element(t219768, 0.0); Value r_89962 = element(t219768, 1.0);
(void)({ const Value t219769 = s2_89925; ({ const Value t219770[] = {listed({listed({Value(0.0), add(Value(y_89928), h4_89961), Value(f15300(Value(0.3)))}), listed({Value(0.0), add(Value(y_89928), h4_89961), Value(f15300(Value(0.42)))})}), r_89962, TX(2549), made(SHAPE(959), {Value(14.0)})}; invoke(t219769, NM(715), SITE(137207), t219770, uint32_t(4)); }); });
}
for (Walk t219771(listed({Value((-1.0)), Value(1.0)})); t219771.next();) { Value d_89963 = t219771.now();
(void)({ const Value t219772 = s2_89925; ({ const Value t219773[] = {Value(((num(d_89963) * 6.8) - 0.6)), Value(((num(d_89963) * 6.8) + 0.6)), Value((y_89928 + 17.0)), Value((y_89928 + 60.0)), Value(f15300(Value(0.41))), Value(f15300(Value(0.345))), TX(1424)}; invoke(t219772, NM(82), SITE(137208), t219773, uint32_t(7)); }); });
}
(void)({ const Value t219774 = s2_89925; ({ const Value t219775[] = {listed({listed({Value((-14.0)), Value((y_89928 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_89928 + 22.0)), Value(f15300(Value((-0.36))))})}), Value(9.0), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219774, NM(715), SITE(137209), t219775, uint32_t(4)); }); });
Value a2_89931 = listed({Value(2.0), Value(118.0)}); Value b_89932 = listed({Value((-50.0)), Value(152.0)}); Value N8_89933 = ({ const Value t219776[] = {listed({Value(0.0), Value(({ Value t219777 = element(a2_89931, 0.0); (num(t219777) - num(element(b_89932, 0.0))); })), Value(({ Value t219778 = element(b_89932, 1.0); (num(t219778) - num(element(a2_89931, 1.0))); }))})}; call(G.unit_3976, undefined, t219776, uint32_t(1)); });
(void)({ const Value t219779 = s2_89925; ({ const Value t219780[] = {listed({listed({f15305((-50.0), a2_89931, 0.0, N8_89933), f15305(50.0, a2_89931, 0.0, N8_89933), f15305(50.0, a2_89931, 3.4, N8_89933), f15305((-50.0), a2_89931, 3.4, N8_89933)}), listed({f15305((-47.0), b_89932, 0.0, N8_89933), f15305(47.0, b_89932, 0.0, N8_89933), f15305(47.0, b_89932, 3.4, N8_89933), f15305((-47.0), b_89932, 3.4, N8_89933)})}), TX(1446)}; invoke(t219779, NM(3248), SITE(137210), t219780, uint32_t(2)); }); });
return undefined;
}
// widthOf 131776
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90135 = c[0]; 
Value w_90136 = ({ const Value t220403 = G.wide3_4000; ({ const Value t220404[] = {s2_90135}; invoke(t220403, NM(176), SITE(137894), t220404, uint32_t(1)); }); });
if (({ Value t220405 = w_90136; equal(t220405, ({ 0.0; undefined; })); })) {
{
(void)({ Value t220406 = G.ruler_3999; if (!truthy(t220406)) { t220406 = ({ const Value t220409 = ({ const Value t220407 = global(NM(5), SITE(137895)); ({ const Value t220408[] = {TX(18)}; invoke(t220407, NM(39), SITE(137896), t220408, uint32_t(1)); }); }); ({ const Value t220410[] = {TX(19)}; invoke(t220409, NM(41), SITE(137897), t220410, uint32_t(1)); }); }); G.ruler_3999 = t220406; } t220406; });
(void)({ const Value t220411 = TX(13395); set(G.ruler_3999, NM(24), t220411, SITE(137898)); t220411; });
(void)({ const Value t220412 = G.wide3_4000; ({ const Value t220413[] = {s2_90135, (w_90136 = get(({ const Value t220414 = G.ruler_3999; ({ const Value t220415[] = {s2_90135}; invoke(t220414, NM(26), SITE(137899), t220415, uint32_t(1)); }); }), NM(27), SITE(137900)))}; invoke(t220412, NM(179), SITE(137901), t220413, uint32_t(2)); }); });
}
}
return w_90136;
}
// function 132011
Value w15394(const Call& c) { (void)c;   const Value x_90258 = c.fn->held_()[0]; const Value PX_90262 = c.fn->held_()[1]; const double r_90260 = num(c.fn->held_()[2]);  Value X__90264 = c[0]; Value z__90265 = c[1]; 
return add(x_90258, Value(((num(({ const Value t220717[] = {X__90264, z__90265}; call(PX_90262, undefined, t220717, uint32_t(2)); })) - num(x_90258)) * r_90260)));
}
// stamp 132159
Value w15416(const Call& c) { (void)c;   Box* L3_90390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_90394 = c[0]; 
(void)(L3_90390->v = get(K_90394, NM(171), SITE(138307)));
return K_90394;
}
// glows 132377
Value w15441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3275), SITE(138574)))) {
for (Walk t221275(get(get(self, NM(3275), SITE(138575)), NM(258), SITE(138576))); t221275.next();) { const Value t221276 = listOf(t221275.now()); Value p_90568 = element(t221276, 0.0); Value c2_90569 = element(t221276, 1.0); Value r_90570 = element(t221276, 2.0);
(void)({ const Value t221277 = get(self, NM(1385), SITE(138577)); ({ const Value t221278[] = {listed({({ Value t221279 = element(p_90568, 0.0); add(t221279, element(get(get(self, NM(1385), SITE(138578)), NM(805), SITE(138579)), 0.0)); }), ({ Value t221280 = element(p_90568, 1.0); add(t221280, element(get(get(self, NM(1385), SITE(138580)), NM(805), SITE(138581)), 1.0)); }), ({ Value t221281 = element(p_90568, 2.0); add(t221281, element(get(get(self, NM(1385), SITE(138582)), NM(805), SITE(138583)), 2.0)); })}), r_90570, c2_90569, Value(0.5)}; invoke(t221277, NM(826), SITE(138584), t221278, uint32_t(4)); }); });
}
}
Value A3_90562 = get(self, NM(1385), SITE(138585)); Value s2_90563 = get(A3_90562, NM(1200), SITE(138586)); Value w_90564 = get(self, NM(4), SITE(138587)); Value e_90565 = get(A3_90562, NM(805), SITE(138588)); Value time_90566 = get(A3_90562, NM(1271), SITE(138589)); Value spot6_90567 = Value(function(w15442, "spot6", 6, {A3_90562, e_90565, self}, 2));
for (Walk t221282(get(self, NM(74), SITE(138590))); t221282.next();) { Value q2_90578 = t221282.now();
{
Value S37_90579 = ({ const Value t221283[] = {w_90564, q2_90578}; call(G.lockState_2653, undefined, t221283, uint32_t(2)); }); double jr_90580 = ((30.0 - num(({ const Value t221284[] = {({ const Value t221285 = w_90564; ({ const Value t221286[] = {get(q2_90578, NM(95), SITE(138591))}; invoke(t221285, NM(116), SITE(138592), t221286, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221284, uint32_t(1)); }))) + 0.7);
(void)({ const Value t221287 = get(q2_90578, NM(1584), SITE(138593)); ({ const Value t221288[] = {Value(function(w15443, "", 2, {s2_90563, S37_90579, time_90566, spot6_90567, Value(jr_90580)}, 2))}; invoke(t221287, NM(21), SITE(138594), t221288, uint32_t(1)); }); });
{ double i_90592 = 0.0;
for (; ({ double t221290 = i_90592; less(Value(t221290), get(q2_90578, NM(1585), SITE(138595)), 0); }); (i_90592 = (i_90592 + 1.0))) {
{
Value a2_90593 = ({ Value t221291 = get(q2_90578, NM(1584), SITE(138596)); element(t221291, i_90592); }); Value b_90594 = ({ Value t221292 = get(q2_90578, NM(1584), SITE(138597)); element(t221292, (i_90592 + 1.0)); });
if ((less(b_90594, s2_90563, 0) || less(a2_90593, add(s2_90563, Value(260.0)), 1))) {
continue;
}
Value T4_90595 = (truthy(get(q2_90578, NM(84), SITE(138599))) ? ({ const Value t221293[] = {({ Value t221294 = get(S37_90579, NM(221), SITE(138598)); element(t221294, i_90592); })}; call(G.tone_2814, undefined, t221293, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_90598 = (std::ceil((num(add(a2_90593, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t221296 = x_90598; (t221296 < (num(b_90594) - 3.0)); }); (void)(x_90598 = (x_90598 + 6.0))) {
if (less(Value(x_90598), s2_90563, 1)) {
(void)({ const Value t221297[] = {Value(x_90598), Value((-2.95)), Value(5.95), Value(1.9), T4_90595, Value(0.3)}; call(spot6_90567, undefined, t221297, uint32_t(6)); });
}
} }
if (((({ double t221298 = std::fabs((num(a2_90593) - num(s2_90563))); Jmin(t221298, std::fabs((num(b_90594) - num(s2_90563)))); }) > 90.0) && ({ Value t221300 = ({ const Value t221299[] = {q2_90578, s2_90563}; call(G.roomAt_2649, undefined, t221299, uint32_t(2)); }); !equal(t221300, Value(i_90592)); }))) {
continue;
}
double d_90596 = std::fabs(num(({ Value t221301 = get(S37_90579, NM(217), SITE(138600)); element(t221301, i_90592); }))); double m3_90597 = (truthy(get(q2_90578, NM(84), SITE(138603))) ? ({ double t221305 = (0.3 * num(({ const Value t221302[] = {Value((d_90596 / 0.12))}; call(G.clamp4_220, undefined, t221302, uint32_t(1)); }))); (t221305 * num(({ const Value t221303[] = {({ Value t221304 = get(S37_90579, NM(221), SITE(138601)); element(t221304, i_90592); }), Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t221303, uint32_t(3)); }))); }) : (0.34 * num(({ Value t221306 = get(S37_90579, NM(1591), SITE(138602)); element(t221306, i_90592); }))));
if ((m3_90597 > 0.02)) {
{
{ double x_90599 = (std::ceil((num(add(a2_90593, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t221308 = x_90599; (t221308 < (num(b_90594) - 2.0)); }); (void)(x_90599 = (x_90599 + 6.0))) {
if ((({ double t221309 = x_90599; less(Value(t221309), add(s2_90563, Value(1.0)), 1); }) && ({ double t221310 = x_90599; less(Value(t221310), add(s2_90563, Value(90.0)), 0); }))) {
for (Walk t221311(listed({listed({Value((jr_90580 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t221311.next();) { const Value t221312 = listOf(t221311.now()); Value o_90600 = element(t221312, 0.0); Value z_90601 = element(t221312, 1.0);
{ double n3_90602 = 0.0;
for (; (n3_90602 < 2.0); (n3_90602 = (n3_90602 + 1.0))) {
{
double u_90603 = Jmod(({ double t221315 = ({ double t221314 = (num(time_90566) * (truthy(get(q2_90578, NM(84), SITE(138604))) ? 0.42 : 1.3)); (t221314 + (n3_90602 / 2.0)); }); (t221315 + std::fabs(std::sin(num(add(Value((x_90599 * 7.3)), z_90601))))); }), 1.0);
(void)({ const Value t221316[] = {Value((x_90599 + (u_90603 * 0.8))), Value((num(o_90600) - (num(z_90601) * (1.2 + (1.2 * u_90603))))), Value((truthy(n3_90602) ? (5.6 - (2.4 * u_90603)) : (0.3 + (1.8 * u_90603)))), Value((1.3 + (2.4 * u_90603))), (truthy(get(q2_90578, NM(84), SITE(138605))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_90597) * std::sin((M_PI * Jmin(1.0, ((u_90603 * 1.1) + 0.06))))))}; call(spot6_90567, undefined, t221316, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// bare6 133547
Value f15530(double X_91235, Value shut3_91227) { 
return ({ const Value t223062 = shut3_91227; ({ const Value t223063[] = {Value(function(w15531, "", 1, {Value(X_91235)}, 2))}; invoke(t223062, NM(55), SITE(140189), t223063, uint32_t(1)); }); });
}
// wall4 133649
Value f15539(Value h4_91276, double lo_91277, Value hi_91278, double u0_91279, double u1_91280, double near13_91269, Value X_91263, Value Y_91264, Value x_91261, Value F6_91265, Value R3_91262) { Globals& G = *now_; if (missing(u0_91279)) u0_91279 = 0.0; if (missing(u1_91280)) u1_91280 = 1.0; 
double d1_91281 = f15537(element(h4_91276, 0.0), R3_91262); double d0_91282 = Jmax(near13_91269, f15537(element(h4_91276, 1.0), R3_91262));
if ((d1_91281 <= (d0_91282 + 0.2))) {
return undefined;
}
Value p_91283 = ({ const Value t223170[] = {Value(d0_91282), Value(d1_91281), Value(u0_91279)}; call(G.mix3_221, undefined, t223170, uint32_t(3)); }); Value q2_91284 = ({ const Value t223171[] = {Value(d0_91282), Value(d1_91281), Value(u1_91280)}; call(G.mix3_221, undefined, t223171, uint32_t(3)); }); Value Z6_91285 = ({ Value t223172 = f15538(element(h4_91276, 2.0), R3_91262); add(t223172, Value((num(element(h4_91276, 2.0)) * 6.4))); }); Value x02_91286 = ({ const Value t223173[] = {Z6_91285, p_91283}; call(X_91263, undefined, t223173, uint32_t(2)); }); Value x12_91287 = ({ const Value t223174[] = {Z6_91285, q2_91284}; call(X_91263, undefined, t223174, uint32_t(2)); }); Value y02_91288 = ({ const Value t223175[] = {p_91283}; call(Y_91264, undefined, t223175, uint32_t(1)); }); Value y12_91289 = ({ const Value t223176[] = {q2_91284}; call(Y_91264, undefined, t223176, uint32_t(1)); });
(void)({ const Value t223177 = x_91261; ({ const Value t223178[] = {x02_91286, add(y02_91288, Value(((lo_91277 * num(F6_91265)) / num(p_91283))))}; invoke(t223177, NM(166), SITE(140260), t223178, uint32_t(2)); }); });
(void)({ const Value t223179 = x_91261; ({ const Value t223180[] = {x12_91287, add(y12_91289, Value(((lo_91277 * num(F6_91265)) / num(q2_91284))))}; invoke(t223179, NM(165), SITE(140261), t223180, uint32_t(2)); }); });
(void)({ const Value t223181 = x_91261; ({ const Value t223182[] = {x12_91287, add(y12_91289, Value(((num(hi_91278) * num(F6_91265)) / num(q2_91284))))}; invoke(t223181, NM(165), SITE(140262), t223182, uint32_t(2)); }); });
(void)({ const Value t223183 = x_91261; ({ const Value t223184[] = {x02_91286, add(y02_91288, Value(((num(hi_91278) * num(F6_91265)) / num(p_91283))))}; invoke(t223183, NM(165), SITE(140263), t223184, uint32_t(2)); }); });
(void)({ const Value t223185 = x_91261; invoke(t223185, NM(164), SITE(140264), nullptr, uint32_t(0)); });
return undefined;
}
// function 134296
Value w15587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91456 = c.fn->held_()[0];   
return f4219(self, st4_91456);
}
// function 134335
Value w15596(const Call& c) { (void)c;     Value a2_91576 = c[0]; Value b_91577 = c[1]; 
return Value(({ Value t224255 = get(b_91577, NM(108), SITE(141237)); (num(t224255) - num(get(a2_91576, NM(108), SITE(141238)))); }));
}
// top 134900
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_91947 = c[0]; 
const Value t225075 = listOf(get(self, NM(48), SITE(141939))); Value a2_91948 = element(t225075, 0.0); Value b_91949 = element(t225075, 1.0); Value c2_91950 = element(t225075, 2.0);
if ((({ Value t225076 = element(b_91949, 0.0); (num(t225076) - num(element(a2_91948, 0.0))); }) < 1.0)) {
return ({ const Value t225077[] = {element(b_91949, 1.0), element(c2_91950, 1.0), Value(({ double t225079 = (num(u_91947) - num(element(b_91949, 0.0))); (t225079 / ({ Value t225078 = element(c2_91950, 0.0); (num(t225078) - num(element(b_91949, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225077, uint32_t(3)); });
}
return (less(u_91947, element(b_91949, 0.0), 0) ? ({ const Value t225080[] = {element(a2_91948, 1.0), element(b_91949, 1.0), Value(({ double t225082 = (num(u_91947) - num(element(a2_91948, 0.0))); (t225082 / ({ Value t225081 = element(b_91949, 0.0); (num(t225081) - num(element(a2_91948, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225080, uint32_t(3)); }) : ({ const Value t225083[] = {element(b_91949, 1.0), element(c2_91950, 1.0), Value(({ double t225085 = (num(u_91947) - num(element(b_91949, 0.0))); (t225085 / ({ Value t225084 = element(c2_91950, 0.0); (num(t225084) - num(element(b_91949, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225083, uint32_t(3)); }));
}
// function 143426
Value w16387(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t236230 = false; set(self, NM(3631), Value(t236230), SITE(151094)); t236230; });
return undefined;
}
// sound 143506
static Sleeper g16397(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_95384 = c[0]; 
if (!truthy(({ const Value t236327 = self; invoke(t236327, NM(3629), SITE(151190), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t236328 = self; invoke(t236328, NM(3449), SITE(151191), nullptr, uint32_t(0)); });
Value c2_95385 = get(self, NM(1991), SITE(151192)); Value p_95386 = get(v_95384, NM(221), SITE(151193)); Value t0_95387 = get(self, NM(122), SITE(151194)); Value buf2_95388 = (co_await Wait{({ const Value t236329 = self; ({ const Value t236330[] = {get(v_95384, NM(49), SITE(151195))}; invoke(t236329, NM(3647), SITE(151196), t236330, uint32_t(1)); }); })});
if (truthy(({ const Value t236335 = ({ const Value t236334 = ({ const Value t236332 = ({ const bool t236331 = (!truthy(buf2_95388) || !equal(c2_95385, get(self, NM(1991), SITE(151197)))); t236331 ? Value(t236331) : get(v_95384, NM(2131), SITE(151198)); }); truthy(t236332) ? t236332 : Value(((num(get(self, NM(122), SITE(151199))) - num(t0_95387)) > 1.3)); }); truthy(t236334) ? t236334 : Value(!truthy(({ const Value t236333 = self; invoke(t236333, NM(3592), SITE(151200), nullptr, uint32_t(0)); }))); }); truthy(t236335) ? t236335 : Value(!equal(get(c2_95385, NM(520), SITE(151201)), TX(13998))); }))) {
co_return undefined;
}
Value over21_95389 = ({ const Value t236338 = get(get(p_95386, NM(128), SITE(151202)), NM(909), SITE(151203)); !truthy(t236338) ? t236338 : ({ const Value t236336 = get(self, NM(1358), SITE(151204)); ({ const Value t236337[] = {Value(function(w16398, "", 1, {}, 2))}; invoke(t236336, NM(55), SITE(151205), t236337, uint32_t(1)); }); }); });
Value s2_95390 = ({ const Value t236339 = c2_95385; invoke(t236339, NM(3648), SITE(151206), nullptr, uint32_t(0)); }); Value f3_95391 = ({ const Value t236340 = c2_95385; invoke(t236340, NM(3644), SITE(151207), nullptr, uint32_t(0)); }); Value g_95392 = ({ const Value t236341 = c2_95385; invoke(t236341, NM(3643), SITE(151208), nullptr, uint32_t(0)); }); Value at14_95393 = add(get(c2_95385, NM(3625), SITE(151209)), Value(0.01));
(void)({ const Value t236342 = buf2_95388; set(s2_95390, NM(1661), t236342, SITE(151210)); t236342; });
(void)({ Value t236344 = get(s2_95390, NM(3649), SITE(151212)); ({ const Value t236343 = get(p_95386, NM(1589), SITE(151211)); set(t236344, NM(495), t236343, SITE(151213)); t236343; }); });
(void)({ const Value t236345 = TX(13996); set(f3_95391, NM(89), t236345, SITE(151214)); t236345; });
(void)({ Value t236348 = get(f3_95391, NM(3645), SITE(151219)); ({ const double t236347 = (truthy(get(get(p_95386, NM(128), SITE(151217)), NM(909), SITE(151218))) ? ({ double t236346 = (2600.0 * (1.0 - num(get(p_95386, NM(337), SITE(151215))))); (t236346 + (truthy(over21_95389) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_95386, NM(337), SITE(151216)))), 1.5)) + 1700.0)); set(t236348, NM(495), Value(t236347), SITE(151220)); t236347; }); });
(void)({ const Value t236349 = get(g_95392, NM(627), SITE(151221)); ({ const Value t236350[] = {Value(0.0), at14_95393}; invoke(t236349, NM(3650), SITE(151222), t236350, uint32_t(2)); }); });
(void)({ const Value t236351 = get(g_95392, NM(627), SITE(151223)); ({ const Value t236352[] = {({ const Value t236353[] = {({ Value t236354 = get(p_95386, NM(903), SITE(151224)); add(t236354, Value((truthy(over21_95389) ? 12.0 : 0.0))); })}; call(G.db_4381, undefined, t236353, uint32_t(1)); }), add(at14_95393, Value(0.008))}; invoke(t236351, NM(3651), SITE(151225), t236352, uint32_t(2)); }); });
(void)({ const Value t236355 = s2_95390; ({ const Value t236356[] = {f3_95391}; invoke(t236355, NM(3635), SITE(151226), t236356, uint32_t(1)); }); });
(void)({ const Value t236357 = f3_95391; ({ const Value t236358[] = {g_95392}; invoke(t236357, NM(3635), SITE(151227), t236358, uint32_t(1)); }); });
(void)({ const Value t236359 = s2_95390; set(v_95384, NM(845), t236359, SITE(151228)); t236359; });
(void)({ const Value t236360 = g_95392; set(v_95384, NM(627), t236360, SITE(151229)); t236360; });
double len2_95394 = ({ Value t236361 = get(buf2_95388, NM(3652), SITE(151230)); (num(t236361) / num(get(p_95386, NM(1589), SITE(151231)))); }); double held5_95395 = Jmin(len2_95394, num(get(p_95386, NM(914), SITE(151232))));
(void)({ const Value t236362 = add(get(self, NM(122), SITE(151233)), Value(held5_95395)); set(v_95384, NM(504), t236362, SITE(151234)); t236362; });
Value till2_95396 = add(at14_95393, Value(held5_95395));
Box* end_95397 = box(g_95392);
if (truthy(({ const Value t236363 = get(c2_95385, NM(3653), SITE(151235)); !truthy(t236363) ? t236363 : Value((std::fabs(num(get(p_95386, NM(741), SITE(151236)))) > 0.05)); }))) {
{
(void)(end_95397->v = ({ const Value t236364 = c2_95385; invoke(t236364, NM(3653), SITE(151237), nullptr, uint32_t(0)); }));
(void)({ Value t236366 = get(end_95397->v, NM(741), SITE(151239)); ({ const Value t236365 = get(p_95386, NM(741), SITE(151238)); set(t236366, NM(495), t236365, SITE(151240)); t236365; }); });
(void)({ const Value t236367 = g_95392; ({ const Value t236368[] = {end_95397->v}; invoke(t236367, NM(3635), SITE(151241), t236368, uint32_t(1)); }); });
}
}
(void)({ const Value t236369 = end_95397->v; ({ const Value t236370[] = {(truthy(({ const Value t236372 = ({ const Value t236371 = get(v_95384, NM(208), SITE(151244)); !truthy(t236371) ? t236371 : Value(equal(get(buf2_95388, NM(3654), SITE(151245)), Value(1.0))); }); !truthy(t236372) ? t236372 : Value(less(get(get(p_95386, NM(128), SITE(151246)), NM(177), SITE(151247)), Value(1.0), 1)); })) ? get(self, NM(299), SITE(151242)) : get(self, NM(197), SITE(151243)))}; invoke(t236369, NM(3635), SITE(151248), t236370, uint32_t(1)); }); });
(void)({ const Value t236373 = Value(function(w16399, "", 0, {Value(reinterpret_cast<uint64_t>(end_95397), 0), g_95392, f3_95391, s2_95390}, 2)); set(s2_95390, NM(3655), t236373, SITE(151249)); t236373; });
(void)({ const Value t236374 = s2_95390; ({ const Value t236375[] = {at14_95393}; invoke(t236374, NM(932), SITE(151250), t236375, uint32_t(1)); }); });
if ((held5_95395 < (len2_95394 - 0.3))) {
{
(void)({ const Value t236376 = get(g_95392, NM(627), SITE(151251)); ({ const Value t236377[] = {Value(0.0), Value((num(till2_95396) - 1.8)), Value(0.5)}; invoke(t236376, NM(3627), SITE(151252), t236377, uint32_t(3)); }); });
(void)({ const Value t236378 = s2_95390; ({ const Value t236379[] = {add(till2_95396, Value(0.3))}; invoke(t236378, NM(944), SITE(151253), t236379, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236380 = get(g_95392, NM(627), SITE(151254)); ({ const Value t236381[] = {Value(0.0), Value((num(add(at14_95393, Value(len2_95394))) - 0.025)), Value(0.006)}; invoke(t236380, NM(3627), SITE(151255), t236381, uint32_t(3)); }); });
}
co_return undefined;
}
Value w16397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143700
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value e_95476 = c[0]; 
return Value((({ double t236779 = ({ Value t236776 = ({ Value t236772 = ({ const Value t236769 = e_95476; ({ const Value t236770[] = {TX(155)}; invoke(t236769, NM(53), SITE(151545), t236770, uint32_t(1)); }); }); add(t236772, Value((0.35 * num(({ const Value t236771[] = {e_95476, TX(6407), TX(2022)}; call(G.at12_4388, undefined, t236771, uint32_t(3)); }))))); }); (num(t236776) * num(({ Value t236775 = ({ const Value t236773 = e_95476; ({ const Value t236774[] = {Value((-6.0)), Value(0.0)}; invoke(t236773, NM(377), SITE(151546), t236774, uint32_t(2)); }); }); add(t236775, Value((0.2 * num(get(e_95476, NM(326), SITE(151547)))))); }))); }); (t236779 * num(({ const Value t236777 = e_95476; ({ const Value t236778[] = {Value(60.0), Value(165.0)}; invoke(t236777, NM(395), SITE(151548), t236778, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143738
Value w16473(const Call& c) { (void)c;     Value e_95511 = c[0]; 
return Value((({ Value t237051 = ({ const Value t237047 = e_95511; ({ const Value t237048[] = {TX(2047), TX(52), TX(14017)}; invoke(t237047, NM(53), SITE(151680), t237048, uint32_t(3)); }); }); (num(t237051) * num(({ const Value t237049 = e_95511; ({ const Value t237050[] = {Value(0.0), Value(5.0)}; invoke(t237049, NM(377), SITE(151681), t237050, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143812
Value w16541(const Call& c) { Globals& G = *now_; (void)c;     Value e_95579 = c[0]; 
return Value((({ Value t237498 = (equal(get(e_95579, NM(78), SITE(151893)), TX(33)) ? ({ const Value t237490 = e_95579; ({ const Value t237491[] = {TX(199), TX(52)}; invoke(t237490, NM(53), SITE(151890), t237491, uint32_t(2)); }); }) : (equal(get(e_95579, NM(78), SITE(151892)), TX(2403)) ? ({ const Value t237495 = ({ const Value t237492 = e_95579; ({ const Value t237493[] = {TX(199)}; invoke(t237492, NM(53), SITE(151891), t237493, uint32_t(1)); }); }); truthy(t237495) ? t237495 : ({ const Value t237494[] = {e_95579, TX(14034)}; call(G.at12_4388, undefined, t237494, uint32_t(2)); }); }) : ({ const Value t237496[] = {e_95579, TX(14024), TX(14041), TX(2039)}; call(G.at12_4388, undefined, t237496, uint32_t(4)); }))); (num(t237498) * num(({ const Value t237497[] = {e_95579, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237497, uint32_t(3)); }))); }) * 0.8));
}
// function 143840
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value e_95606 = c[0]; 
return Value((({ double t237747 = ({ Value t237745 = ({ const Value t237743[] = {e_95606, TX(52), TX(1906), TX(54), TX(2024), TX(14021)}; call(G.at12_4388, undefined, t237743, uint32_t(6)); }); (num(t237745) * num(({ const Value t237744[] = {e_95606, Value(13.5), Value(19.0)}; call(G.hours_4389, undefined, t237744, uint32_t(3)); }))); }); (t237747 * num(({ const Value t237746[] = {get(e_95606, NM(104), SITE(151991)), Value(20.0), Value(26.0)}; call(G.up3_4386, undefined, t237746, uint32_t(3)); }))); }) * 0.4));
}
// function 143846
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value e_95612 = c[0]; 
return Value((({ double t237800 = ({ Value t237798 = ({ Value t237794 = ({ const Value t237788[] = {e_95612, TX(1906), TX(52), TX(8427), TX(14013)}; call(G.at12_4388, undefined, t237788, uint32_t(5)); }); add(t237794, ({ const Value t237793 = ({ const Value t237789 = e_95612; ({ const Value t237790[] = {TX(7589), Value(700.0)}; invoke(t237789, NM(2192), SITE(152012), t237790, uint32_t(2)); }); }); truthy(t237793) ? t237793 : ({ const Value t237791 = e_95612; ({ const Value t237792[] = {TX(1014), Value(700.0)}; invoke(t237791, NM(2192), SITE(152013), t237792, uint32_t(2)); }); }); })); }); (num(t237798) * num(({ Value t237797 = ({ const Value t237795[] = {e_95612, Value(4.8), Value(8.2)}; call(G.hours_4389, undefined, t237795, uint32_t(3)); }); add(t237797, ({ const Value t237796[] = {e_95612, Value(19.0), Value(22.0)}; call(G.hours_4389, undefined, t237796, uint32_t(3)); })); }))); }); (t237800 * num(({ const Value t237799[] = {get(e_95612, NM(104), SITE(152014)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t237799, uint32_t(3)); }))); }) * 0.6));
}
// function 143871
Value w16595(const Call& c) { Globals& G = *now_; (void)c;     Value e_95633 = c[0]; 
return Value(({ double t237902 = ({ double t237899 = ({ double t237896 = ({ Value t237894 = ({ const Value t237890 = e_95633; ({ const Value t237891[] = {Value(186.0), Value(276.0)}; invoke(t237890, NM(395), SITE(152072), t237891, uint32_t(2)); }); }); (num(t237894) * num(({ const Value t237892 = e_95633; ({ const Value t237893[] = {Value(14.0), Value(28.0)}; invoke(t237892, NM(377), SITE(152073), t237893, uint32_t(2)); }); }))); }); (t237896 * num(({ const Value t237895[] = {get(e_95633, NM(104), SITE(152074)), Value(17.0), Value(22.0)}; call(G.up3_4386, undefined, t237895, uint32_t(3)); }))); }); (t237899 * num(({ const Value t237897 = e_95633; ({ const Value t237898[] = {TX(205), TX(14004), TX(14000), TX(1799)}; invoke(t237897, NM(53), SITE(152075), t237898, uint32_t(4)); }); }))); }); (t237902 * (0.4 + (0.6 * num(({ const Value t237900 = e_95633; ({ const Value t237901[] = {Value(37.0)}; invoke(t237900, NM(70), SITE(152076), t237901, uint32_t(1)); }); }))))); }));
}
// function 143919
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value e_95674 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t238020[] = {e_95674}; call(G.warm14_4403, undefined, t238020, uint32_t(1)); })))));
}
// function 144051
Value w16715(const Call& c) { (void)c;     Value e_95761 = c[0]; 
return Value((({ Value t238586 = ({ const Value t238582 = e_95761; ({ const Value t238583[] = {TX(8153), TX(182), TX(52), TX(3334)}; invoke(t238582, NM(53), SITE(152428), t238583, uint32_t(4)); }); }); (num(t238586) * num(({ const Value t238584 = e_95761; ({ const Value t238585[] = {Value(3.0), Value(9.0)}; invoke(t238584, NM(377), SITE(152429), t238585, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144333
Value w16809(const Call& c) { (void)c;   const Value v_95916 = c.fn->held_()[0];  Value r_95921 = c[0]; 
return Value(equal(get(r_95921, NM(167), SITE(153061)), v_95916));
}
// call 144938
Value w16885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96222 = c[0]; 
if ((less(get(self, NM(119), SITE(154091)), Value(0.004), 0) || !truthy(({ Value t240556 = get(self, NM(3577), SITE(154092)); element(t240556, get(q2_96222, NM(135), SITE(154093))); })))) {
return null;
}
double from3_96223 = ({ double t240559 = ({ Value t240557 = get(q2_96222, NM(7), SITE(154094)); (num(t240557) - num(get(get(self, NM(3711), SITE(154095)), NM(1754), SITE(154096)))); }); Value t240560 = get(q2_96222, NM(108), SITE(154097)); Jhypot({t240559, num(t240560), num(({ const Value t240558 = get(q2_96222, NM(182), SITE(154098)); truthy(t240558) ? t240558 : Value(0.0); }))}); });
return ({ const Value t240561 = self; ({ const Value t240562[] = {made(SHAPE(2324), {get(q2_96222, NM(135), SITE(154099)), get(q2_96222, NM(167), SITE(154100)), made(SHAPE(578), {get(q2_96222, NM(7), SITE(154101)), get(q2_96222, NM(108), SITE(154102)), ({ const Value t240563 = get(q2_96222, NM(182), SITE(154103)); truthy(t240563) ? t240563 : Value(0.0); })}), ({ const Value t240564 = get(q2_96222, NM(2648), SITE(154104)); truthy(t240564) ? t240564 : Value(0.0); }), get(q2_96222, NM(3691), SITE(154105)), Value(Jmax(5.0, from3_96223)), Value(((-18.0) + (0.7 * (({ Value t240565 = get(q2_96222, NM(3691), SITE(154106)); Jmin(num(t240565), (46.0 + (0.5 * (num(get(q2_96222, NM(3691), SITE(154107))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t240566 = get(q2_96222, NM(1589), SITE(154108)); truthy(t240566) ? t240566 : Value(1.0); }), TX(1763), ({ const Value t240567 = get(q2_96222, NM(3609), SITE(154109)); truthy(t240567) ? t240567 : Value(1.0); }), ({ const Value t240568 = get(q2_96222, NM(467), SITE(154110)); truthy(t240568) ? t240568 : Value(0.0); }), Value((num(({ const Value t240569 = self; invoke(t240569, NM(1269), SITE(154111), nullptr, uint32_t(0)); })) * 99.0)), get(q2_96222, NM(100), SITE(154112))})}; invoke(t240561, NM(932), SITE(154113), t240562, uint32_t(1)); }); });
}
// function 145734
Value w16961(const Call& c) { (void)c;   const Value g_96526 = c.fn->held_()[0]; const Value f3_96527 = c.fn->held_()[1]; const Value f22_96528 = c.fn->held_()[2]; const Value n3_96532 = c.fn->held_()[3]; Box* h4_96533 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t241751(listed({g_96526, f3_96527, f22_96528, n3_96532, h4_96533->v})); t241751.next();) { Value q2_96540 = t241751.now();
{ try {
(void)({ Value t241754; t241754 = ({ const Value t241755 = q2_96540; if (t241755.none()) goto L241753; invoke(t241755, NM(3562), SITE(155274), nullptr, uint32_t(0)); }); L241753: t241754; });
}
 catch (Thrown& t241752) { (void)t241752; 
} }
}
return undefined;
}
// level2 145826
Value w16975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_96616 = num(c.fn->held_()[0]);  Value spl_96624 = c[0]; 
return Value(({ Value t242009 = ({ const Value t242008[] = {Value(((((-18.0) + (0.7 * (num(spl_96624) - 45.0))) + 8.0) + ear_96616))}; call(G.db2_4421, undefined, t242008, uint32_t(1)); }); (num(t242009) * num(get(self, NM(847), SITE(155512)))); }));
}
// F6 146053
Value f16999(Value type_96701, Value f3_96702, double q2_96703, double dB_96704, Value c2_96691) { if (missing(q2_96703)) q2_96703 = 0.7; if (missing(dB_96704)) dB_96704 = 0.0; 
Value b_96705 = ({ const Value t242225 = c2_96691; invoke(t242225, NM(3644), SITE(155719), nullptr, uint32_t(0)); });
(void)({ const Value t242226 = type_96701; set(b_96705, NM(89), t242226, SITE(155720)); t242226; });
(void)({ const Value t242227 = f3_96702; set(get(b_96705, NM(3645), SITE(155721)), NM(495), t242227, SITE(155722)); t242227; });
(void)({ const double t242228 = q2_96703; set(get(b_96705, NM(1154), SITE(155723)), NM(495), Value(t242228), SITE(155724)); t242228; });
(void)({ const double t242229 = dB_96704; set(get(b_96705, NM(627), SITE(155725)), NM(495), Value(t242229), SITE(155726)); t242229; });
return b_96705;
}
// function 146354
Value w17058(const Call& c) { (void)c;   const double low9_96867 = num(c.fn->held_()[0]);  Value c2_96885 = c[0]; 
return Value(less(get(c2_96885, NM(1041), SITE(156098)), Value((low9_96867 + 0.101)), 2));
}
// function 146358
Value w17061(const Call& c) { (void)c;     Value a2_96889 = c[0]; Value b_96890 = c[1]; 
return Value((num(b_96890) - num(a2_96889)));
}
// go4 146705
Value f17128(Value to_97067, double v_97068) { if (missing(v_97068)) v_97068 = 1.25; 
return made(SHAPE(2362), {to_97067, Value(v_97068)});
}
// seen 147886
Value w17208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244890 = ({ Value t244888; t244888 = ({ const Value t244889 = get(self, NM(119), SITE(157904)); if (t244889.none()) goto L244887; get(t244889, NM(981), SITE(157905)); }); L244887: t244888; }); truthy(t244890) ? t244890 : get(self, NM(119), SITE(157906)); });
}
// lay 147914
Value w17218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97568 = c[0]; 
Value G16_97569 = get(self, NM(364), SITE(157932)); Value S37_97570 = ({ const Value t244924 = self; Value t244923 = get(t244924, NM(2038), SITE(157933)); if (!truthy(t244923)) { t244923 = Value(object()); set(t244924, NM(2038), t244923, SITE(157934)); } t244923; });
for (Walk t244925(listed({listed({Value(110.0), get(G16_97569, NM(1290), SITE(157935))}), listed({Value(111.0), get(G16_97569, NM(293), SITE(157936))}), listed({Value(118.0), get(G16_97569, NM(642), SITE(157937))}), listed({Value(119.0), get(G16_97569, NM(1859), SITE(157938))}), listed({Value(120.0), get(G16_97569, NM(1858), SITE(157939))}), listed({Value(121.0), get(G16_97569, NM(3575), SITE(157940))}), listed({Value(123.0), ({ const Value t244930 = ({ Value t244928; t244928 = ({ const Value t244929 = get(G16_97569, NM(1702), SITE(157941)); if (t244929.none()) goto L244927; element(t244929, 0.0); }); L244927: t244928; }); truthy(t244930) ? t244930 : Value(0.0); })}), listed({Value(124.0), ({ const Value t244934 = ({ Value t244932; t244932 = ({ const Value t244933 = get(G16_97569, NM(1702), SITE(157942)); if (t244933.none()) goto L244931; element(t244933, 1.0); }); L244931: t244932; }); truthy(t244934) ? t244934 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t244936; t244936 = ({ const Value t244937 = get(self, NM(1035), SITE(157943)); if (t244937.none()) goto L244935; get(t244937, NM(923), SITE(157944)); }); L244935: t244936; })) ? 1.0 : 0.0))})})); t244925.next();) { const Value t244926 = listOf(t244925.now()); Value k_97571 = element(t244926, 0.0); Value v_97572 = element(t244926, 1.0);
if (!equal(element(S37_97570, k_97571), v_97572)) {
{
(void)({ const Value t244938 = v_97572; put(S37_97570, k_97571, t244938); t244938; });
(void)({ const Value t244939[] = {k_97571, v_97572}; call(send2_97568, undefined, t244939, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t244941 = get(G16_97569, NM(293), SITE(157945)); !truthy(t244941) ? t244941 : Value((std::fabs(num(({ const Value t244940 = get(self, NM(899), SITE(157946)); truthy(t244940) ? t244940 : Value(0.0); }))) > 2.0)); }))) {
{
double x_97573 = (num(({ const Value t244942 = get(self, NM(53), SITE(157947)); truthy(t244942) ? t244942 : Value(0.0); })) - 0.9);
(void)({ const Value t244943[] = {Value(112.0), Value(({ Value t244946 = get(G16_97569, NM(293), SITE(157948)); (num(t244946) - ({ Value t244945 = ({ double t244944 = Jmod(x_97573, num(get(G16_97569, NM(293), SITE(157949)))); add(Value(t244944), get(G16_97569, NM(293), SITE(157950))); }); Jmod(num(t244945), num(get(G16_97569, NM(293), SITE(157951)))); })); }))}; call(send2_97568, undefined, t244943, uint32_t(2)); });
}
}
return undefined;
}
// need3 150148
Value f17457(Value L3_98803, double air_98807, Value x_98639) { 
return ({ const Value t248448 = L3_98803; ({ const Value t248449[] = {Value(function(w17458, "", 2, {Value(air_98807), x_98639}, 2)), Value((-air_98807))}; invoke(t248448, NM(498), SITE(161681), t248449, uint32_t(2)); }); });
}
// still12 150332
Value w17473(const Call& c) { (void)c;      
return Value(false);
}
// function 150541
Value w17496(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98920 = c.fn->held_()[0];  Value c2_98925 = c[0]; 
return ({ const Value t248821 = self; ({ const Value t248822[] = {p_98920, c2_98925}; invoke(t248821, NM(1630), SITE(161955), t248822, uint32_t(2)); }); });
}
// only 151616
Value w17588(const Call& c) { (void)c;     Value x_99086 = c[0]; 
return get(x_99086, NM(269), SITE(162328));
}
// ask 151653
Value w17599(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13450), TX(14562), TX(14563)}), listed({TX(7985), TX(14564), TX(14565)})})});
}
// worded 152748
Value w17861(const Call& c) { Globals& G = *now_; (void)c;     Value x_99388 = c[0]; Value i_99389 = c[1]; 
return ({ const Value t249501 = x_99388; !truthy(t249501) ? t249501 : ({ Obj* t249494 = object(2); copyInto(t249494, x_99388); copyInto(t249494, ({ const Value t249500 = element(x_99388, ({ const Value t249495[] = {i_99389}; call(G.kindOf6_4623, undefined, t249495, uint32_t(1)); })); truthy(t249500) ? t249500 : (truthy(({ const Value t249499 = get(x_99388, NM(2793), SITE(162718)); !truthy(t249499) ? t249499 : ({ const Value t249496 = G.TWIN_4640; ({ const Value t249497[] = {({ const Value t249498[] = {i_99389}; call(G.bodyOf_87, undefined, t249498, uint32_t(1)); })}; invoke(t249496, NM(277), SITE(162719), t249497, uint32_t(1)); }); }); })) ? get(x_99388, NM(2793), SITE(162717)) : Value(object())); })); Value{t249494}; }); });
}
// beats 153037
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99522 = c[0]; Value x_99523 = c[1]; Value y_99524 = c[2]; Value bracket_99525 = c[3]; 
return (truthy(get(({ const Value t249727[] = {({ const Value t249728[] = {s2_99522, x_99523, Value(2.0), made(SHAPE(2463), {bracket_99525})}; call(G.theirRun_6768, undefined, t249728, uint32_t(4)); }), ({ const Value t249729[] = {s2_99522, y_99524, Value(2.0), made(SHAPE(2463), {bracket_99525})}; call(G.theirRun_6768, undefined, t249729, uint32_t(4)); }), made(SHAPE(2463), {bracket_99525})}; call(G.decide_6767, undefined, t249727, uint32_t(3)); }), NM(269), SITE(162887))) ? x_99523 : y_99524);
}
// dealer 153094
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99557 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t249795[] = {car3_99557}; call(G.told3_4736, undefined, t249795, uint32_t(1)); })))));
}
// function 153103
Value w17958(const Call& c) { (void)c;     Value q2_99574 = c[0]; 
return get(q2_99574, NM(525), SITE(162952));
}
// tier 153362
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99613 = c[0]; 
return Value((truthy(({ const Value t249925 = ({ const Value t249924 = ({ const Value t249923 = get(get(s2_99613, NM(2037), SITE(163024)), NM(2104), SITE(163025)); truthy(t249923) ? t249923 : get(get(s2_99613, NM(2037), SITE(163026)), NM(2712), SITE(163027)); }); truthy(t249924) ? t249924 : get(get(s2_99613, NM(2037), SITE(163028)), NM(371), SITE(163029)); }); truthy(t249925) ? t249925 : Value(less(get(s2_99613, NM(64), SITE(163030)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t249922 = ({ const Value t249921 = ({ const Value t249920 = ({ const Value t249919 = get(get(s2_99613, NM(2037), SITE(163015)), NM(1737), SITE(163016)); truthy(t249919) ? t249919 : get(get(s2_99613, NM(2037), SITE(163017)), NM(3142), SITE(163018)); }); truthy(t249920) ? t249920 : get(get(s2_99613, NM(2037), SITE(163019)), NM(1615), SITE(163020)); }); truthy(t249921) ? t249921 : get(get(s2_99613, NM(2037), SITE(163021)), NM(30), SITE(163022)); }); truthy(t249922) ? t249922 : Value(less(get(s2_99613, NM(64), SITE(163023)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t249918 = ({ const Value t249915[] = {({ const Value t249916 = global(NM(50), SITE(163011)); ({ const Value t249917[] = {get(s2_99613, NM(2037), SITE(163012))}; invoke(t249916, NM(1296), SITE(163013), t249917, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t249915, uint32_t(1)); }); truthy(t249918) ? t249918 : Value(less(get(s2_99613, NM(64), SITE(163014)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// ok 153541
Value w18079(const Call& c) { (void)c;      
return Value(true);
}
// function 155619
Value w18287(const Call& c) { (void)c;     Value x_100188 = c[0]; 
return element(x_100188, 1.0);
}
// function 155787
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     const Value t252853 = listOf(c[0]); Value k_100401 = element(t252853, 0.0); Value m3_100402 = element(t252853, 1.0); 
const Value t252856 = listOf(({ const Value t252854 = k_100401; ({ const Value t252855[] = {TX(2801)}; invoke(t252854, NM(20), SITE(165682), t252855, uint32_t(1)); }); })); Value i_100403 = element(t252856, 0.0); Value d_100404 = element(t252856, 1.0);
return glue({({ const Value t252857[] = {Value(num(i_100403))}; call(G.carName_4616, undefined, t252857, uint32_t(1)); }), TX(2680), (equal(d_100404, TX(1408)) ? TX(3471) : TX(3472)), TX(2680), ({ const Value t252858[] = {get(m3_100402, NM(2051), SITE(165683)), Value(3.0)}; call(G.sec5_4601, undefined, t252858, uint32_t(2)); })});
}
// thing 155829
Value w18407(const Call& c) { (void)c;     Value s2_100426 = c[0]; Value n3_100427 = c[1]; Value t_100428 = c[2]; 
(void)({ const Value t252927 = ({ const Value t252926 = get(s2_100426, NM(1983), SITE(165747)); Value t252925 = get(t252926, NM(1361), SITE(165745)); if (!truthy(t252925)) { t252925 = Value(array()); set(t252926, NM(1361), t252925, SITE(165746)); } t252925; }); ({ const Value t252928[] = {made(SHAPE(1205), {n3_100427, t_100428})}; invoke(t252927, NM(2), SITE(165748), t252928, uint32_t(1)); }); });
return undefined;
}
// place 155885
Value w18431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100469 = c[0]; 
Value t_100470 = ({ const Value t253010 = get(self, NM(3526), SITE(165842)); invoke(t253010, NM(3519), SITE(165843), nullptr, uint32_t(0)); }); Value v_100471 = ({ Value t253012; t253012 = ({ const Value t253013 = get(self, NM(3526), SITE(165844)); const Value t253014 = get(t253013, NM(3518), SITE(165845)); if (t253014.none()) goto L253011; call(t253014, t253013, nullptr, uint32_t(0)); }); L253011: t253012; }); Value k_100472 = get(self, NM(1379), SITE(165846));
if (!truthy(v_100471)) {
return undefined;
}
(void)({ const Value t253015 = t_100470; invoke(t253015, NM(371), SITE(165847), nullptr, uint32_t(0)); });
(void)({ const bool t253016 = true; set(k_100472, NM(321), Value(t253016), SITE(165848)); t253016; });
(void)({ const Value t253017 = v_100471; ({ const Value t253018[] = {({ const Value t253022 = ({ Value t253020; t253020 = ({ const Value t253021 = get(run9_100469, NM(929), SITE(165849)); if (t253021.none()) goto L253019; get(t253021, NM(1745), SITE(165850)); }); L253019: t253020; }); truthy(t253022) ? t253022 : null; })}; invoke(t253017, NM(1745), SITE(165851), t253018, uint32_t(1)); }); });
(void)({ const bool t253023 = !!truthy(get(run9_100469, NM(2127), SITE(165852))); set(v_100471, NM(2127), Value(t253023), SITE(165853)); t253023; });
(void)({ const Value t253025 = ({ const Value t253024 = get(run9_100469, NM(909), SITE(165854)); truthy(t253024) ? t253024 : TX(2); }); set(v_100471, NM(909), t253025, SITE(165855)); t253025; });
(void)({ const Value t253026 = t_100470; ({ const Value t253027[] = {({ Obj* t253028 = object(3); copyInto(t253028, get(run9_100469, NM(321), SITE(165856))); t253028->put(NM(4), Value(3.0)); t253028->put(NM(78), ({ const Value t253029 = self; ({ const Value t253030[] = {({ Value t253032; t253032 = ({ const Value t253033 = get(run9_100469, NM(929), SITE(165857)); if (t253033.none()) goto L253031; get(t253033, NM(78), SITE(165858)); }); L253031: t253032; })}; invoke(t253029, NM(504), SITE(165859), t253030, uint32_t(1)); }); })); Value{t253028}; })}; invoke(t253026, NM(2821), SITE(165860), t253027, uint32_t(1)); }); });
if (!truthy(({ Value t253035; t253035 = ({ const Value t253036 = get(run9_100469, NM(321), SITE(165861)); if (t253036.none()) goto L253034; get(t253036, NM(4), SITE(165862)); }); L253034: t253035; }))) {
return undefined;
}
Value warm15_100473 = get(({ const Value t253037 = get(t_100470, NM(119), SITE(165863)); ({ const Value t253038[] = {get(t_100470, NM(1754), SITE(165864)), Value(14.0)}; invoke(t253037, NM(53), SITE(165865), t253038, uint32_t(2)); }); }), NM(104), SITE(165866)); Value w_100474 = ((equal(get(get(run9_100469, NM(321), SITE(165869)), NM(4), SITE(165870)), TX(3225)) && !less(warm15_100473, Value(16.0), 1)) ? TX(3221) : get(get(run9_100469, NM(321), SITE(165867)), NM(4), SITE(165868))); Value n3_100475 = ({ const Value t253039 = G.WEATHERS_1440; ({ const Value t253040[] = {w_100474}; invoke(t253039, NM(357), SITE(165871), t253040, uint32_t(1)); }); });
if (less(n3_100475, Value(0.0), 3)) {
{
(void)({ const Value t253041 = t_100470; ({ const Value t253042[] = {TX(14221), n3_100475}; invoke(t253041, NM(448), SITE(165872), t253042, uint32_t(2)); }); });
(void)({ const Value t253043 = get(t_100470, NM(2241), SITE(165873)); ({ const Value t253044[] = {n3_100475, Value(true)}; invoke(t253043, NM(448), SITE(165874), t253044, uint32_t(2)); }); });
}
}
return undefined;
}
// asks 155941
Value w18440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253119 = get(self, NM(3526), SITE(165964)); needObject(t253119); Value S37_100496 = get(t253119, NM(601), SITE(165965)); Value r_100497 = get(S37_100496, NM(1783), SITE(165966));
if (truthy(({ const Value t253128 = ({ const Value t253127 = ({ const bool t253123 = !truthy(({ Value t253121; t253121 = ({ const Value t253122 = r_100497; if (t253122.none()) goto L253120; get(t253122, NM(412), SITE(165967)); }); L253120: t253121; })); t253123 ? Value(t253123) : get(r_100497, NM(1964), SITE(165968)); }); truthy(t253127) ? t253127 : Value(!truthy(({ Value t253125; t253125 = ({ const Value t253126 = get(r_100497, NM(1614), SITE(165969)); if (t253126.none()) goto L253124; get(t253126, NM(1500), SITE(165970)); }); L253124: t253125; }))); }); truthy(t253128) ? t253128 : get(r_100497, NM(2074), SITE(165971)); }))) {
return TX(2);
}
Value km_100498 = ({ const Value t253129 = self; ({ const Value t253130[] = {r_100497}; invoke(t253129, NM(337), SITE(165972), t253130, uint32_t(1)); }); }); double left_100499 = (num(get(get(r_100497, NM(1614), SITE(165973)), NM(1500), SITE(165974))) - num(km_100498));
if ((less(km_100498, Value(0.3), 2) || (left_100499 <= 0.0))) {
return TX(2);
}
Value l_100500 = (truthy(get(get(r_100497, NM(1614), SITE(165977)), NM(78), SITE(165978))) ? listed({TX(16156)}) : listed({glue({TX(16157), get(get(r_100497, NM(1614), SITE(165975)), NM(863), SITE(165976)), TX(16158)})}));
if (less(km_100498, Value(2.0), 3)) {
(void)({ const Value t253131 = l_100500; ({ const Value t253132[] = {TX(16159)}; invoke(t253131, NM(2), SITE(165979), t253132, uint32_t(1)); }); });
}
return glue({TX(4777), ({ const Value t253133 = G.U_21; ({ const Value t253134[] = {TX(2787), Value(left_100499), Value(1.0)}; invoke(t253133, NM(77), SITE(165980), t253134, uint32_t(3)); }); }), TX(16160), ({ const Value t253135 = l_100500; ({ const Value t253136[] = {TX(197)}; invoke(t253135, NM(17), SITE(165981), t253136, uint32_t(1)); }); }), TX(16161)});
}
// HIGH 156201
Value w18479(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4890);
}
// function 156778
Value w18517(const Call& c) { (void)c;   const Value c2_100672 = c.fn->held_()[0];  Value p_100673 = c[0]; 
double u_100674 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100672, NM(122), SITE(166610))) / 17.0)) * 1.9))));
(void)({ const Value t253624 = p_100673; ({ const Value t253625[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_100672, NM(77), SITE(166611)), NM(2332), SITE(166612)), Value(false)) ? TX(16204) : TX(7060)), Value(0.0)}; invoke(t253624, NM(126), SITE(166613), t253625, uint32_t(6)); }); });
(void)({ const Value t253626 = p_100673; ({ const Value t253627[] = {listed({listed({Value((0.18 + (0.06 * u_100674))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_100674))), Value(0.143)})}), TX(1628), Value(0.006)}; invoke(t253626, NM(183), SITE(166614), t253627, uint32_t(3)); }); });
if (!equal(get(get(c2_100672, NM(77), SITE(166615)), NM(2332), SITE(166616)), Value(false))) {
{
double f3_100675 = Jmod((num(get(c2_100672, NM(122), SITE(166617))) * 0.8), 1.0);
(void)({ const Value t253628 = p_100673; ({ const Value t253629[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_100675 * 0.1))), Value(1.9), Value(2.7), glue({TX(16205), Value((0.5 * (1.0 - f3_100675))), TX(21)}), Value(0.008)}; invoke(t253628, NM(175), SITE(166618), t253629, uint32_t(7)); }); });
}
}
return undefined;
}
// function 156791
Value w18523(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100679 = c.fn->held_()[0];  Value p2_100681 = c[0]; 
return ({ const Value t253649[] = {p2_100681, made(SHAPE(2567), {get(c2_100679, NM(122), SITE(166644)), ({ const Value t253650 = get(get(c2_100679, NM(77), SITE(166645)), NM(3916), SITE(166646)); truthy(t253650) ? t253650 : Value((Jmod(num(get(c2_100679, NM(122), SITE(166647))), 14.0) > 12.6)); }), ({ const Value t253651 = get(get(c2_100679, NM(77), SITE(166648)), NM(3917), SITE(166649)); truthy(t253651) ? t253651 : Value(0.0); }), (truthy(get(get(c2_100679, NM(77), SITE(166650)), NM(3918), SITE(166651))) ? TX(790) : ({ 0.0; undefined; })), get(get(c2_100679, NM(77), SITE(166652)), NM(3916), SITE(166653)), Value(equal(get(get(c2_100679, NM(77), SITE(166654)), NM(2171), SITE(166655)), TX(513)))})}; call(G.dog_1543, undefined, t253649, uint32_t(2)); });
}
// function 157009
Value w18554(const Call& c) { Globals& G = *now_; (void)c;   const Value r_100792 = c.fn->held_()[0]; const Value i_100791 = c.fn->held_()[1]; const Value w_100790 = c.fn->held_()[2]; const Value paper2_100754 = c.fn->held_()[3];  Value p2_100793 = c[0]; 
(void)({ const Value t253954 = get(p2_100793, NM(7), SITE(166949)); invoke(t253954, NM(159), SITE(166950), nullptr, uint32_t(0)); });
{ double q2_100794 = 0.0;
for (; (q2_100794 <= 22.0); (q2_100794 = (q2_100794 + 1.0))) {
{
double e_100795 = ({ double t253956 = (q2_100794 / 22.0); (t253956 * num(G.TAU69_4900)); }); double m3_100796 = (num(r_100792) * ({ double t253957 = (1.0 + (0.022 * std::sin(num(add(Value((q2_100794 * 5.1)), i_100791))))); (t253957 + (truthy(double(i32(q2_100794) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t253958 = get(p2_100793, NM(7), SITE(166951)); ({ const Value t253959[] = {Value((std::cos(e_100795) * m3_100796)), Value(Jmax(((-num(get(w_100790, NM(126), SITE(166952)))) + 0.004), (std::sin(e_100795) * m3_100796)))}; invoke(t253958, NM(165), SITE(166953), t253959, uint32_t(2)); }); });
}
} }
(void)({ const Value t253960 = get(p2_100793, NM(7), SITE(166954)); invoke(t253960, NM(164), SITE(166955), nullptr, uint32_t(0)); });
(void)({ Value t253964 = get(p2_100793, NM(7), SITE(166957)); ({ const Value t253963 = ({ const Value t253961 = p2_100793; ({ Arr* t253962 = array(5); t253962->push(Value((-num(r_100792)))); t253962->push(r_100792); t253962->push(r_100792); t253962->push(Value((-num(r_100792)))); spread(t253962, (truthy(paper2_100754) ? listed({listed({Value(0.0), TX(16227)}), listed({Value(0.35), TX(210)}), listed({Value(1.0), TX(5779)})}) : listed({listed({Value(0.0), TX(5722)}), listed({Value(0.6), TX(4477)}), listed({Value(1.0), TX(1562)})}))); const Value t253962r = invoke(t253961, NM(236), SITE(166956), t253962->a, uint32_t(t253962->n)); keep(t253962); t253962r; }); }); set(t253964, NM(25), t253963, SITE(166958)); t253963; }); });
(void)({ const Value t253965 = get(p2_100793, NM(7), SITE(166959)); invoke(t253965, NM(161), SITE(166960), nullptr, uint32_t(0)); });
(void)({ const Value t253966 = p2_100793; ({ const Value t253967[] = {Value(1.0), Value(0.008)}; invoke(t253966, NM(239), SITE(166961), t253967, uint32_t(2)); }); });
{ double q2_100797 = 0.0;
for (; (q2_100797 < 7.0); (q2_100797 = (q2_100797 + 1.0))) {
{
Value e_100798 = add(Value((q2_100797 * 0.9)), i_100791);
(void)({ const Value t253969 = p2_100793; ({ const Value t253970[] = {listed({listed({Value(((std::cos(num(e_100798)) * num(r_100792)) * 0.25)), Value(((std::sin(num(e_100798)) * num(r_100792)) * 0.25))}), listed({Value(((std::cos(num(add(e_100798, Value(0.25)))) * num(r_100792)) * 0.82)), Value(((std::sin(num(add(e_100798, Value(0.25)))) * num(r_100792)) * 0.82))})}), (truthy(paper2_100754) ? TX(16228) : TX(16229)), Value(0.009)}; invoke(t253969, NM(183), SITE(166962), t253970, uint32_t(3)); }); });
}
} }
return undefined;
}
// LOW 157421
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4950);
}
// kettle 157433
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4967;
}
// function 158261
Value w18728(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101175 = c.fn->held_()[0];  Value p2_101181 = c[0]; 
(void)({ const Value t254931[] = {p2_101181, made(SHAPE(771), {get(c2_101175, NM(122), SITE(167695))})}; call(G.mouse_1545, undefined, t254931, uint32_t(2)); });
(void)({ const Value t254932 = p2_101181; ({ const Value t254933[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4263), TX(3987), Value(0.003)}; invoke(t254932, NM(126), SITE(167696), t254933, uint32_t(7)); }); });
return undefined;
}
// function 158621
Value w18802(const Call& c) { (void)c;      
return Value(1.0);
}
// key5 158727
Value w18857(const Call& c) { (void)c;     Value s2_101397 = c[0]; 
return ({ const Value t255452 = listed({TX(2743), Value(Jround((num(({ const Value t255451 = get(s2_101397, NM(102), SITE(168081)); !t255451.none() ? t255451 : Value(14.0); })) * 3.0))), get(s2_101397, NM(488), SITE(168082)), get(s2_101397, NM(1346), SITE(168083)), get(s2_101397, NM(72), SITE(168084))}); invoke(t255452, NM(17), SITE(168085), nullptr, uint32_t(0)); });
}
// extras2 159194
Value w18888(const Call& c) { (void)c;      
return undefined;
}
// function 159332
Value w18911(const Call& c) { (void)c;   const Value p_101546 = c.fn->held_()[0];  const Value t255887 = listOf(c[0]); Value a2_101548 = element(t255887, 0.0); Value c2_101549 = element(t255887, 1.0); Value q2_101550 = element(t255887, 2.0); Value n3_101551 = c[1]; 
(void)({ const Value t255888 = p_101546; ({ const Value t255889[] = {a2_101548, Value(0.0), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t255888, NM(126), SITE(168444), t255889, uint32_t(7)); }); });
(void)({ const Value t255890 = p_101546; ({ const Value t255891[] = {a2_101548, Value(0.05), Value(0.18), Value(0.09), c2_101549, Value(0.0)}; invoke(t255890, NM(126), SITE(168445), t255891, uint32_t(6)); }); });
(void)({ const Value t255892 = p_101546; ({ const Value t255893[] = {q2_101550, add(a2_101548, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_101551, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t255892, NM(122), SITE(168446), t255893, uint32_t(5)); }); });
(void)({ const Value t255894 = p_101546; ({ const Value t255895[] = {listed({listed({add(a2_101548, Value(0.02)), Value(0.19)}), listed({add(a2_101548, Value(0.03)), Value(0.15)})}), c2_101549, Value(0.012)}; invoke(t255894, NM(183), SITE(168447), t255895, uint32_t(3)); }); });
return undefined;
}
// piston 159375
Value w18919(const Call& c) { (void)c;     Value p_101567 = c[0]; 
(void)({ const Value t255956 = p_101567; ({ const Value t255957[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255956, NM(126), SITE(168476), t255957, uint32_t(5)); }); });
(void)({ const Value t255958 = p_101567; ({ const Value t255959[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t255960 = p_101567; ({ const Value t255961[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3980)}), listed({Value(0.4), TX(4151)}), listed({Value(1.0), TX(16472)})}; invoke(t255960, NM(236), SITE(168477), t255961, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t255958, NM(126), SITE(168478), t255959, uint32_t(7)); }); });
for (Walk t255962(listed({Value(0.1), Value(0.088), Value(0.076)})); t255962.next();) { Value y_101568 = t255962.now();
(void)({ const Value t255963 = p_101567; ({ const Value t255964[] = {listed({listed({Value(0.02), y_101568}), listed({Value(0.176), y_101568})}), TX(222), Value(0.004)}; invoke(t255963, NM(183), SITE(168479), t255964, uint32_t(3)); }); });
}
(void)({ const Value t255965 = p_101567; ({ const Value t255966[] = {Value(0.098), Value(0.052), Value(0.018), TX(222)}; invoke(t255965, NM(112), SITE(168480), t255966, uint32_t(4)); }); });
(void)({ const Value t255967 = p_101567; ({ const Value t255968[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16473), Value(0.008)}; invoke(t255967, NM(183), SITE(168481), t255968, uint32_t(3)); }); });
(void)({ const Value t255969 = p_101567; ({ const Value t255970[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16473), Value(0.006)}; invoke(t255969, NM(183), SITE(168482), t255970, uint32_t(3)); }); });
(void)({ const Value t255971 = p_101567; ({ const Value t255972[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4117)}; invoke(t255971, NM(216), SITE(168483), t255972, uint32_t(5)); }); });
(void)({ const Value t255973 = p_101567; ({ const Value t255974[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4140), Value(1.0), Value(0.008)}; invoke(t255973, NM(126), SITE(168484), t255974, uint32_t(7)); }); });
(void)({ const Value t255975 = p_101567; ({ const Value t255976[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4140), Value(0.007)}; invoke(t255975, NM(175), SITE(168485), t255976, uint32_t(7)); }); });
(void)({ const Value t255977 = p_101567; ({ const Value t255978[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255977, NM(126), SITE(168486), t255978, uint32_t(7)); }); });
(void)({ const Value t255979 = p_101567; ({ const Value t255980[] = {TX(16474), Value(0.26), Value(0.063), Value(0.026), TX(4311)}; invoke(t255979, NM(122), SITE(168487), t255980, uint32_t(5)); }); });
(void)({ const Value t255981 = p_101567; ({ const Value t255982[] = {TX(16475), Value(0.26), Value(0.034), Value(0.026), TX(4311)}; invoke(t255981, NM(122), SITE(168488), t255982, uint32_t(5)); }); });
return undefined;
}
// function 159805
Value w18942(const Call& c) { (void)c;   const double o_101636 = num(c.fn->held_()[0]);  Value p_101638 = c[0]; 
(void)({ const Value t256167 = p_101638; ({ const Value t256168[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5974)}; invoke(t256167, NM(126), SITE(168601), t256168, uint32_t(5)); }); });
(void)({ const Value t256169 = p_101638; ({ const Value t256170[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_101636 > 0.5) ? TX(16504) : TX(4230)), Value(0.0)}; invoke(t256169, NM(126), SITE(168602), t256170, uint32_t(6)); }); });
if ((o_101636 > 0.3)) {
{
(void)({ const Value t256171 = p_101638; ({ const Value t256172[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_101636)), Value(0.5)}; invoke(t256171, NM(314), SITE(168603), t256172, uint32_t(6)); }); });
(void)({ const Value t256173 = p_101638; ({ const Value t256174[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_101636)), Value(1.2)}; invoke(t256173, NM(314), SITE(168604), t256174, uint32_t(6)); }); });
}
}
return undefined;
}
// function 160025
Value w18981(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101720 = c[0]; 
const Value t256383 = c2_101720; needObject(t256383); Value P14_101721 = get(t256383, NM(633), SITE(168809)); double x_101722 = (num(get(P14_101721, NM(447), SITE(168810))) - 0.9); Value g_101723 = ({ const Value t256384[] = {TX(4339), ({ const Value t256385[] = {P14_101721}; call(G.door3_5074, undefined, t256385, uint32_t(1)); })}; construct(G.Way2_4924, t256384, uint32_t(2)); }); Value h4_101724 = ({ const Value t256386[] = {TX(2880), get(P14_101721, NM(447), SITE(168811))}; construct(G.Way2_4924, t256386, uint32_t(2)); });
(void)({ const Value t256389 = ({ const Value t256387 = g_101723; ({ const Value t256388[] = {Value(Jmax((x_101722 - 0.35), num(add(get(P14_101721, NM(12), SITE(168812)), Value(0.42))))), Value(0.8), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t256387, NM(918), SITE(168813), t256388, uint32_t(3)); }); }); ({ const Value t256390[] = {Value(1.0)}; invoke(t256389, NM(644), SITE(168814), t256390, uint32_t(1)); }); });
Value t0_101725 = get(g_101723, NM(122), SITE(168815));
(void)({ const Value t256397 = ({ const Value t256395 = ({ const Value t256393 = ({ const Value t256391 = g_101723; ({ const Value t256392[] = {TX(58), Value(3.0)}; invoke(t256391, NM(922), SITE(168816), t256392, uint32_t(2)); }); }); ({ const Value t256394[] = {TX(762), Value(3.4)}; invoke(t256393, NM(922), SITE(168817), t256394, uint32_t(2)); }); }); ({ const Value t256396[] = {TX(662), Value(1.6)}; invoke(t256395, NM(922), SITE(168818), t256396, uint32_t(2)); }); }); ({ const Value t256398[] = {TX(816), Value(1.6)}; invoke(t256397, NM(922), SITE(168819), t256398, uint32_t(2)); }); });
Value t1_101726 = get(g_101723, NM(122), SITE(168820));
(void)({ const Value t256402 = ({ const Value t256399 = g_101723; ({ const Value t256400[] = {({ const Value t256401[] = {P14_101721}; call(G.door3_5074, undefined, t256401, uint32_t(1)); }), Value(1.0), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t256399, NM(918), SITE(168821), t256400, uint32_t(3)); }); }); ({ const Value t256403[] = {Value(1.0)}; invoke(t256402, NM(75), SITE(168822), t256403, uint32_t(1)); }); });
(void)({ const Value t256416 = ({ const Value t256414 = ({ const Value t256412 = ({ const Value t256410 = ({ const Value t256408 = ({ const Value t256406 = ({ const Value t256404 = h4_101724; ({ const Value t256405[] = {Value((num(t0_101725) - 0.2))}; invoke(t256404, NM(935), SITE(168823), t256405, uint32_t(1)); }); }); ({ const Value t256407[] = {Value((-1.0))}; invoke(t256406, NM(644), SITE(168824), t256407, uint32_t(1)); }); }); ({ const Value t256409[] = {TX(941), Value(3.0)}; invoke(t256408, NM(922), SITE(168825), t256409, uint32_t(2)); }); }); ({ const Value t256411[] = {TX(180), Value(1.6)}; invoke(t256410, NM(922), SITE(168826), t256411, uint32_t(2)); }); }); ({ const Value t256413[] = {TX(927), Value(1.8)}; invoke(t256412, NM(922), SITE(168827), t256413, uint32_t(2)); }); }); ({ const Value t256415[] = {TX(762), Value(2.4)}; invoke(t256414, NM(922), SITE(168828), t256415, uint32_t(2)); }); }); invoke(t256416, NM(75), SITE(168829), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256417[] = {g_101723, h4_101724}; call(G.longest_4925, undefined, t256417, uint32_t(2)); }), listed({listed({add(t0_101725, Value(0.3)), TX(4339), TX(16531)}), listed({add(t0_101725, Value(6.8)), TX(4339), TX(16532)})}), listed({listed({add(t0_101725, Value(5.9)), TX(16533), Value(0.0), Value(0.2), add(t0_101725, Value(10.0))})}), Value(function(w18982, "at", 1, {g_101723, t0_101725, t1_101726, Value(x_101722), P14_101721, h4_101724}, 0))});
}
// function 160440
Value w19059(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101908 = c[0]; 
return ({ const Value t257044[] = {p3_101908, Value(1.0)}; call(G.lying_1502, undefined, t257044, uint32_t(2)); });
}
// backseat 160906
Value w19146(const Call& c) { (void)c;     Value p_102147 = c[0]; Value x_102148 = c[1]; Value y_102149 = c[2]; 
(void)({ const Value t257594 = p_102147; ({ const Value t257595[] = {Value((num(x_102148) - 0.9)), Value((num(y_102149) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257594, NM(126), SITE(169533), t257595, uint32_t(6)); }); });
(void)({ const Value t257596 = p_102147; ({ const Value t257597[] = {x_102148, y_102149, Value(function(w19147, "", 1, {}, 2))}; invoke(t257596, NM(431), SITE(169534), t257597, uint32_t(3)); }); });
return undefined;
}
// S20 161292
Value w19158(const Call& c) { Globals& G = *now_; (void)c;     Value t_102189 = c[0]; Value a2_102190 = c[1]; Value b_102191 = c[2]; 
return ({ const Value t257656[] = {Value(({ double t257657 = (num(t_102189) - num(a2_102190)); (t257657 / (num(b_102191) - num(a2_102190))); }))}; call(G.ease5_1488, undefined, t257656, uint32_t(1)); });
}
// function 162167
Value w19193(const Call& c) { (void)c;     Value l_102293 = c[0]; 
return listed({element(l_102293, 0.0), l_102293});
}
// function 162282
Value w19228(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102368 = c.fn->held_()[0]; const bool sit2_102372 = truthy(c.fn->held_()[1]); const Value u_102370 = c.fn->held_()[2];  Value p2_102374 = c[0]; 
(void)({ const Value t257941 = p2_102374; ({ const Value t257942[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t257941, NM(315), SITE(169778), t257942, uint32_t(3)); }); });
(void)({ const Value t257943[] = {p2_102374, made(SHAPE(2629), {t_102368, (sit2_102372 ? TX(866) : TX(62)), Value(((less(u_102370, Value(0.0), 1) && less(u_102370, Value(1.0), 0)) ? (num(t_102368) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_102368), 3.0) < 1.5))})}; call(G.dog_1543, undefined, t257943, uint32_t(2)); });
return undefined;
}
// function 163030
Value w19368(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102729 = c.fn->held_()[0];  Value e_102730 = c[0]; 
(void)({ const Value t258934 = get(self, NM(524), SITE(170632)); ({ const Value t258935[] = {id_102729}; invoke(t258934, NM(496), SITE(170633), t258935, uint32_t(1)); }); });
(void)({ const Value t258937 = add(({ const Value t258936 = global(NM(511), SITE(170634)); invoke(t258936, NM(939), SITE(170635), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1558), t258937, SITE(170636)); t258937; });
(void)({ const Value t258938 = global(NM(2280), SITE(170637)); ({ const Value t258939[] = {TX(16717), e_102730}; invoke(t258938, NM(36), SITE(170638), t258939, uint32_t(2)); }); });
return undefined;
}
// due2 163132
Value w19390(const Call& c) { (void)c;      
return Value(0.0);
}
// hold 163261
Value w19398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102838 = c[0]; Value on13_102839 = c[1]; Value t259286 = c[2]; if (t259286.undef()) t259286 = Value(0.5); Value at14_102840 = t259286; 
Value h4_102841 = element(get(self, NM(1443), SITE(170961)), k_102838);
if (truthy(({ const Value t259291 = on13_102839; !truthy(t259291) ? t259291 : Value(!truthy(({ const Value t259290 = ({ const Value t259287 = h4_102841; !truthy(t259287) ? t259287 : Value(!truthy(get(h4_102841, NM(928), SITE(170962)))); }); !truthy(t259290) ? t259290 : ({ const Value t259288 = get(self, NM(1358), SITE(170963)); ({ const Value t259289[] = {h4_102841}; invoke(t259288, NM(57), SITE(170964), t259289, uint32_t(1)); }); }); }))); }))) {
{
Value v_102842 = ({ const Value t259292 = self; ({ const Value t259293[] = {k_102838, Value(0.0), at14_102840}; invoke(t259292, NM(890), SITE(170965), t259293, uint32_t(3)); }); });
if (truthy(v_102842)) {
{
(void)({ const double t259294 = 1.0; set(get(v_102842, NM(112), SITE(170966)), NM(1379), Value(t259294), SITE(170967)); t259294; });
(void)({ const Value t259295 = v_102842; put(get(self, NM(1443), SITE(170968)), k_102838, t259295); t259295; });
}
}
}
} else {
if (truthy(({ const bool t259296 = !truthy(on13_102839); !t259296 ? Value(t259296) : h4_102841; }))) {
{
(void)eraseAt(get(self, NM(1443), SITE(170969)), k_102838);
if (truthy(({ const Value t259297 = get(self, NM(1358), SITE(170970)); ({ const Value t259298[] = {h4_102841}; invoke(t259297, NM(57), SITE(170971), t259298, uint32_t(1)); }); }))) {
{
(void)({ const Value t259299 = self; ({ const Value t259300[] = {h4_102841, Value(0.05)}; invoke(t259299, NM(913), SITE(170972), t259300, uint32_t(2)); }); });
if (equal(on13_102839, null)) {
return undefined;
}
(void)({ const Value t259301 = self; ({ const Value t259302[] = {add(k_102838, TX(3235)), Value(0.0), at14_102840}; invoke(t259301, NM(890), SITE(170973), t259302, uint32_t(3)); }); });
(void)({ const Value t259303 = self; ({ const Value t259304[] = {TX(1132), Value((-2.0)), at14_102840, Value(function(w19399, "", 0, {}, 2))}; invoke(t259303, NM(890), SITE(170974), t259304, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// floor9 163699
Value f19468(Value f3_103041, Value p_103024, Value X_103025, Value V3_103004) { 
return ({ const Value t260326 = p_103024; ({ const Value t260327[] = {({ const Value t260328[] = {Value(0.0)}; call(X_103025, undefined, t260328, uint32_t(1)); }), get(V3_103004, NM(8), SITE(171989)), f3_103041}; invoke(t260326, NM(53), SITE(171990), t260327, uint32_t(3)); }); });
}
Value w19468(const Call& c) { (void)c; const Value p_103024 = c.fn->held_()[0]; const Value X_103025 = c.fn->held_()[1]; const Value V3_103004 = c.fn->held_()[2]; return Value(f19468(c[0], p_103024, X_103025, V3_103004)); }
// into 164007
Value w19531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_103215 = c[0]; 
(void)({ const Value t260717 = room8_103215; set(get(get(self, NM(360), SITE(172392)), NM(2625), SITE(172393)), NM(419), t260717, SITE(172394)); t260717; });
(void)({ const Value t260718 = get(self, NM(360), SITE(172395)); invoke(t260718, NM(31), SITE(172396), nullptr, uint32_t(0)); });
(void)({ Value t260720; t260720 = ({ const Value t260724 = ({ const Value t260721 = get(get(self, NM(82), SITE(172397)), NM(3995), SITE(172398)); if (t260721.none()) goto L260719; const Value t260722 = get(t260721, NM(2373), SITE(172399)); if (t260722.none()) goto L260719; ({ const Value t260723[] = {TX(16765)}; call(t260722, t260721, t260723, uint32_t(1)); }); }); ({ const Value t260725[] = {Value(function(w19532, "", 1, {room8_103215}, 2))}; invoke(t260724, NM(21), SITE(172400), t260725, uint32_t(1)); }); }); L260719: t260720; });
return undefined;
}
// scene2 164302
Value w19591(const Call& c) { Globals& G = *now_; (void)c;     Value d_103378 = c[0]; Value play_103379 = c[1]; Value t261094 = c[2]; if (t261094.undef()) t261094 = Value(15.4); Value hour_103380 = t261094; 
return made(SHAPE(2685), {TX(2201), (equal(get(d_103378, NM(75), SITE(172738)), TX(4557)) ? TX(1966) : get(({ Value t261095 = G.SELLERS_5235; element(t261095, get(d_103378, NM(100), SITE(172736))); }), NM(929), SITE(172737))), get(d_103378, NM(110), SITE(172739)), get(d_103378, NM(1021), SITE(172740)), get(d_103378, NM(1900), SITE(172741)), get(d_103378, NM(1342), SITE(172742)), Value(0.0), hour_103380, play_103379});
}
// function 164418
Value w19607(const Call& c) { (void)c;   const Value d_103406 = c.fn->held_()[0];  Value c2_103407 = c[0]; 
return f5901(c2_103407, d_103406);
}
// go 164707
Value w19645(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261326 = null; set(self, NM(336), t261326, SITE(172924)); t261326; });
(void)({ const double t261327 = 1.0; set(self, NM(860), Value(t261327), SITE(172925)); t261327; });
(void)({ Value t261329; t261329 = ({ const Value t261330 = get(self, NM(3622), SITE(172926)); const Value t261331 = get(t261330, NM(860), SITE(172927)); if (t261331.none()) goto L261328; call(t261331, t261330, nullptr, uint32_t(0)); }); L261328: t261329; });
return undefined;
}
// who3 164882
Value w19678(const Call& c) { Globals& G = *now_; (void)c;     Value p_103569 = c[0]; Value m3_103570 = c[1]; Value look7_103571 = c[2]; Value T4_103572 = c[3]; 
return ({ const Value t261591[] = {p_103569, get(m3_103570, NM(7), SITE(173138)), ({ const Value t261592 = get(m3_103570, NM(8), SITE(173139)); truthy(t261592) ? t261592 : Value(0.0); }), Value(function(w19679, "", 2, {look7_103571, m3_103570, T4_103572}, 2))}; call(G.px2_5290, undefined, t261591, uint32_t(4)); });
}
// function 165066
Value w19702(const Call& c) { Globals& G = *now_; (void)c;   const Value col_103700 = c.fn->held_()[0];  Value p2_103714 = c[0]; 
return ({ const Value t261839 = p2_103714; ({ const Value t261840[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5314, col_103700), 1.0), Value(0.0)}; invoke(t261839, NM(216), SITE(173235), t261840, uint32_t(6)); }); });
}
// function 165669
Value w19785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104056 = c[0]; 
(void)({ const Value t262760 = e_104056; invoke(t262760, NM(3572), SITE(173775), nullptr, uint32_t(0)); });
Value q2_104057 = ({ const Value t262761 = get(e_104056, NM(3548), SITE(173776)); ({ const Value t262762[] = {TX(13837)}; invoke(t262761, NM(3549), SITE(173777), t262762, uint32_t(1)); }); });
if (truthy(q2_104057)) {
(void)({ const Value t262763 = self; ({ const Value t262764[] = {get(get(q2_104057, NM(2363), SITE(173778)), NM(1188), SITE(173779))}; invoke(t262763, NM(3993), SITE(173780), t262764, uint32_t(1)); }); });
} else {
(void)({ const Value t262765 = self; invoke(t262765, NM(1637), SITE(173781), nullptr, uint32_t(0)); });
}
return undefined;
}
// block 166921
Value w19940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104712 = c[0]; Value a2_104713 = c[1]; Value b_104714 = c[2]; 
(void)({ const Value t264556 = p_104712; ({ const Value t264557[] = {Value((num(a2_104713) - 0.08)), b_104714, Value(0.16), Value(0.07), ({ const Value t264558 = p_104712; ({ const Value t264559[] = {Value(0.0), b_104714, Value(0.0), add(b_104714, Value(0.07)), listed({Value(0.0), TX(4238)}), listed({Value(1.0), TX(17215)})}; invoke(t264558, NM(236), SITE(175321), t264559, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t264556, NM(126), SITE(175322), t264557, uint32_t(8)); }); });
(void)({ const Value t264560 = p_104712; ({ const Value t264561[] = {listed({listed({Value((num(a2_104713) - 0.08)), add(b_104714, Value(0.055))}), listed({Value((num(a2_104713) - 0.03)), add(b_104714, Value(0.07))})}), TX(17136), Value(0.0014)}; invoke(t264560, NM(183), SITE(175323), t264561, uint32_t(3)); }); });
(void)({ const Value t264562 = p_104712; ({ const Value t264563[] = {listed({listed({add(a2_104713, Value(0.08)), add(b_104714, Value(0.055))}), listed({add(a2_104713, Value(0.03)), add(b_104714, Value(0.07))})}), TX(17136), Value(0.0014)}; invoke(t264562, NM(183), SITE(175324), t264563, uint32_t(3)); }); });
for (Walk t264564(listed({Value((-0.042)), Value(0.042)})); t264564.next();) { Value d_104715 = t264564.now();
(void)({ const Value t264565 = p_104712; ({ const Value t264566[] = {Value((num(add(a2_104713, d_104715)) - 0.003)), b_104714, Value(0.006), Value(0.07), TX(3823), Value(0.0)}; invoke(t264565, NM(126), SITE(175325), t264566, uint32_t(6)); }); });
}
(void)({ const Value t264567 = self; ({ const Value t264568[] = {p_104712, TX(17216), a2_104713, add(b_104714, Value(0.024)), Value(0.024), Value(0.07), TX(4615), Value(700.0)}; invoke(t264567, NM(37), SITE(175326), t264568, uint32_t(8)); }); });
return undefined;
}
// function 166931
Value w19942(const Call& c) { (void)c;     Value p2_104721 = c[0]; 
return ({ const Value t264583 = p2_104721; ({ const Value t264584[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264583, NM(315), SITE(175333), t264584, uint32_t(4)); }); });
}
// function 166960
Value w19952(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104750 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_104751 = c[0]; 
return ({ const Value t264677 = self; ({ const Value t264678[] = {p6_104751, i_104750->v}; invoke(t264677, NM(818), SITE(175404), t264678, uint32_t(2)); }); });
}
// function 167218
Value w19978(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104878 = c.fn->held_()[0];  const Value t265057 = listOf(c[0]); Value q2_104883 = element(t265057, 0.0); Value r_104884 = element(t265057, 1.0); 
return Value(Jround(num(({ const Value t265058[] = {q2_104883, r_104884, e_104878}; call(G.mix37_5388, undefined, t265058, uint32_t(3)); }))));
}
// smoke5 167427
Value w20006(const Call& c) { Globals& G = *now_; (void)c;     Value p_105020 = c[0]; Value t_105021 = c[1]; Value a2_105022 = c[2]; Value y_105023 = c[3]; Value n3_105024 = c[4]; Value rate_105025 = c[5]; Value size2_105026 = c[6]; Value col_105027 = c[7]; Value al_105028 = c[8]; Value t265252 = c[9]; if (t265252.undef()) t265252 = Value(0.4); Value way3_105029 = t265252; Value t265253 = c[10]; if (t265253.undef()) t265253 = Value(0.5); Value up6_105030 = t265253; Value t265254 = c[11]; if (t265254.undef()) t265254 = Value(3.0); Value seed2_105031 = t265254; 
return ({ const Value t265255[] = {p_105020, a2_105022, y_105023, Value(function(w20007, "", 2, {n3_105024, t_105021, rate_105025, seed2_105031, way3_105029, up6_105030, size2_105026, col_105027, al_105028}, 2))}; call(G.px2_5290, undefined, t265255, uint32_t(4)); });
}
// clock 167701
Value w20040(const Call& c) { (void)c;     Value q2_105197 = c[0]; 
return made(SHAPE(2728), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3316), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14113), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4408), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1132), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3937), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(693), Value((-2.0)), Value(0.7)})}), Value(function(w20041, "back", 1, {}, 2)), Value(function(w20042, "live", 2, {}, 2))});
}
// function 167905
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105275 = c.fn->held_()[0]; const double r_105279 = num(c.fn->held_()[1]); const double l_105278 = num(c.fn->held_()[2]);  Value p2_105282 = c[0]; 
return ({ const Value t265908[] = {p2_105282, t_105275, TX(4575), listed({listed({Value(2.7), Value(r_105279)}), listed({Value(4.9), Value(l_105278)}), listed({Value(9.0), Value(l_105278)})}), Value(object())}; call(G.walk3_5419, undefined, t265908, uint32_t(5)); });
}
// function 167988
Value w20095(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105313 = c.fn->held_()[0];  Value p2_105322 = c[0]; 
(void)({ const Value t265977 = p2_105322; ({ const Value t265978[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17375), Value(0.0)}; invoke(t265977, NM(126), SITE(176048), t265978, uint32_t(6)); }); });
(void)({ const Value t265979 = p2_105322; ({ const Value t265980[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17376), G.INK20_5408, Value(0.002), Value(0.003)}; invoke(t265979, NM(126), SITE(176049), t265980, uint32_t(8)); }); });
{ double i_105323 = 1.0;
for (; (i_105323 < 6.0); (i_105323 = (i_105323 + 1.0))) {
(void)({ const Value t265982 = p2_105322; ({ const Value t265983[] = {Value(0.0), Value((0.045 * i_105323)), Value(0.36), Value(0.0012), TX(17377), Value(0.0)}; invoke(t265982, NM(126), SITE(176050), t265983, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t265985; t265985 = ({ const Value t265986 = get(q2_105313, NM(1486), SITE(176051)); if (t265986.none()) goto L265984; get(t265986, NM(110), SITE(176052)); }); L265984: t265985; }), null)) {
{
Value L3_105324 = ({ const Value t265987[] = {get(q2_105313, NM(1486), SITE(176053))}; call(G.long3_5420, undefined, t265987, uint32_t(1)); });
(void)({ const Value t265988 = p2_105322; ({ const Value t265989[] = {get(get(q2_105313, NM(1486), SITE(176054)), NM(110), SITE(176055)), Value((0.18 - ((num(({ const Value t265990[] = {get(q2_105313, NM(1486), SITE(176056))}; call(G.mid4_5421, undefined, t265990, uint32_t(1)); })) * 0.27) / num(L3_105324)))), Value(0.1), Value((0.27 / num(L3_105324))), made(SHAPE(2749), {TX(1443), TX(4396), Value(1.0), Value(0.0)})}; invoke(t265988, NM(930), SITE(176057), t265989, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t265991 = p2_105322; ({ const Value t265992[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t265991, NM(221), SITE(176058), t265992, uint32_t(4)); }); });
(void)({ const Value t265993 = p2_105322; ({ const Value t265994[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t265993, NM(221), SITE(176059), t265994, uint32_t(4)); }); });
(void)({ const Value t265995 = p2_105322; ({ const Value t265996[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4396), Value(0.004)}; invoke(t265995, NM(183), SITE(176060), t265996, uint32_t(3)); }); });
(void)({ const Value t265997 = p2_105322; ({ const Value t265998[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4396), Value(0.003)}; invoke(t265997, NM(183), SITE(176061), t265998, uint32_t(3)); }); });
}
}
(void)({ const Value t265999 = p2_105322; ({ const Value t266000[] = {({ const Value t266004 = ({ Value t266002; t266002 = ({ const Value t266003 = get(q2_105313, NM(1486), SITE(176062)); if (t266003.none()) goto L266001; get(t266003, NM(863), SITE(176063)); }); L266001: t266002; }); truthy(t266004) ? t266004 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(16854), TX(11), Value(600.0)}; invoke(t265999, NM(122), SITE(176064), t266000, uint32_t(7)); }); });
(void)({ const Value t266005 = p2_105322; ({ const Value t266006[] = {({ const Value t266010 = ({ Value t266008; t266008 = ({ const Value t266009 = get(q2_105313, NM(1486), SITE(176065)); if (t266009.none()) goto L266007; get(t266009, NM(541), SITE(176066)); }); L266007: t266008; }); truthy(t266010) ? t266010 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4396), TX(11), Value(600.0)}; invoke(t266005, NM(122), SITE(176067), t266006, uint32_t(7)); }); });
return undefined;
}
// count 168723
Value w20217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t266958 = get(self, NM(82), SITE(176430)); ({ const bool t266957 = !truthy(get(self, NM(923), SITE(176429))); set(t266958, NM(2390), Value(t266957), SITE(176431)); t266957; }); });
return undefined;
}
// KITCHEN 169241
Value w20269(const Call& c) { (void)c;     Value t267397 = c[0]; if (t267397.undef()) t267397 = Value(object()); const Value t267398 = t267397; needObject(t267398); Value stop2_105888 = get(t267398, NM(944), SITE(176708)); Value morning_105889 = get(t267398, NM(4015), SITE(176709)); 
return made(SHAPE(2769), {(truthy(morning_105889) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_105889) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_105889) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_105888) ? listed({listed({Value(1.4), TX(4399), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4408), Value((-18.0)), Value(0.7)})})), Value(function(w20270, "back", 3, {morning_105889, stop2_105888}, 2)), Value(function(w20273, "live", 3, {stop2_105888, morning_105889}, 2)), (truthy(morning_105889) ? null : Value(function(w20276, "", 1, {}, 2)))});
}
// function 169560
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p_106024 = c[0]; Value w_106025 = c[1]; Value h4_106026 = c[2]; Value q2_106027 = c[3]; 
(void)({ const Value t267847 = p_106024; ({ const Value t267848[] = {Value((-0.1)), Value((-0.2)), add(w_106025, Value(0.2)), add(h4_106026, Value(0.3)), TX(5691), Value(0.0)}; invoke(t267847, NM(126), SITE(176939), t267848, uint32_t(6)); }); });
{ double i_106028 = 0.0;
for (; (i_106028 < 700.0); (i_106028 = (i_106028 + 1.0))) {
(void)({ const Value t267850 = p_106024; ({ const Value t267851[] = {Value((num(({ const Value t267852[] = {Value(1.0), Value(i_106028)}; call(G.hash_224, undefined, t267852, uint32_t(2)); })) * num(w_106025))), Value(((-0.1) + ({ Value t267854 = ({ const Value t267853[] = {Value(2.0), Value(i_106028)}; call(G.hash_224, undefined, t267853, uint32_t(2)); }); (num(t267854) * num(add(h4_106026, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_106028, 2.0)) ? TX(17663) : TX(17664)), Value(0.0)}; invoke(t267850, NM(126), SITE(176940), t267851, uint32_t(6)); }); });
} }
(void)({ const Value t267855 = p_106024; ({ const Value t267856[] = {Value((-0.1)), Value(0.41), add(w_106025, Value(0.2)), Value(0.1), TX(17665), Value(0.0)}; invoke(t267855, NM(126), SITE(176941), t267856, uint32_t(6)); }); });
{ double i_106029 = 0.0;
for (; (i_106029 < 30.0); (i_106029 = (i_106029 + 1.0))) {
(void)({ const Value t267858 = p_106024; ({ const Value t267859[] = {Value((num(({ const Value t267860[] = {Value(i_106029), Value(3.0)}; call(G.hash_224, undefined, t267860, uint32_t(2)); })) * num(w_106025))), Value((0.41 + (0.1 * num(({ const Value t267861[] = {Value(i_106029), Value(4.0)}; call(G.hash_224, undefined, t267861, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5691), Value(0.0)}; invoke(t267858, NM(216), SITE(176942), t267859, uint32_t(6)); }); });
} }
if (truthy(({ const Value t267862 = q2_106027; ({ const Value t267863[] = {TX(2970), TX(182)}; invoke(t267862, NM(4016), SITE(176943), t267863, uint32_t(2)); }); }))) {
(void)({ const Value t267864 = p_106024; ({ const Value t267865[] = {Value((-0.1)), Value(0.13), Value(function(w20328, "", 1, {}, 2)), Value(0.012)}; invoke(t267864, NM(431), SITE(176944), t267865, uint32_t(4)); }); });
} else {
(void)({ const Value t267866 = p_106024; ({ const Value t267867[] = {Value((-0.1)), Value(0.13), Value(function(w20329, "", 1, {}, 2)), Value(0.012)}; invoke(t267866, NM(431), SITE(176945), t267867, uint32_t(4)); }); });
}
(void)({ const Value t267868 = p_106024; ({ const Value t267869[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4023), Value(0.016)}; invoke(t267868, NM(183), SITE(176946), t267869, uint32_t(3)); }); });
(void)({ const Value t267870[] = {p_106024, TX(17666), Value(0.8), Value(0.25), Value(0.11), TX(4023), Value(0.06)}; call(G.hand5_5507, undefined, t267870, uint32_t(7)); });
for (Walk t267871(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t267871.next();) { const Value t267872 = listOf(t267871.now()); Value a2_106037 = element(t267872, 0.0); Value b_106038 = element(t267872, 1.0);
{
(void)({ const Value t267873 = p_106024; ({ const Value t267874[] = {a2_106037, b_106038, Value(0.03), TX(17568), G.INK21_5463, Value(0.003)}; invoke(t267873, NM(112), SITE(176947), t267874, uint32_t(6)); }); });
(void)({ const Value t267875 = p_106024; ({ const Value t267876[] = {a2_106037, b_106038, Value(0.02), TX(17569), Value(0.0)}; invoke(t267875, NM(112), SITE(176948), t267876, uint32_t(5)); }); });
}
}
(void)({ const Value t267877 = p_106024; ({ const Value t267878[] = {Value(1.36), Value(0.6), Value(function(w20330, "", 1, {}, 2))}; invoke(t267877, NM(431), SITE(176949), t267878, uint32_t(3)); }); });
return undefined;
}
// back 169669
Value w20345(const Call& c) { Globals& G = *now_; (void)c;     Value p_106069 = c[0]; Value w_106070 = c[1]; Value h4_106071 = c[2]; 
(void)({ const Value t268016[] = {p_106069, w_106070, h4_106071, made(SHAPE(2785), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17694), TX(17695)})})}; call(G.strip3_5500, undefined, t268016, uint32_t(4)); });
(void)({ const Value t268017[] = {p_106069, w_106070, Value((-0.36)), TX(17622), TX(17623), Value(30.0)}; call(G.grass2_5471, undefined, t268017, uint32_t(6)); });
return undefined;
}
// sitdown 170493
Value w20487(const Call& c) { (void)c;     Value q2_106449 = c[0]; 
return made(SHAPE(1036), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17662), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20488, "back", 3, {}, 2)), Value(function(w20489, "live", 3, {}, 2)), Value(function(w20491, "over", 1, {}, 2))});
}
// function 170556
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106485 = c[0]; Value w_106486 = c[1]; Value h4_106487 = c[2]; 
(void)({ const Value t269189[] = {p_106485, w_106486, h4_106487, TX(17714), TX(17899)}; call(G.night10_5427, undefined, t269189, uint32_t(5)); });
(void)({ const Value t269190 = p_106485; ({ const Value t269191[] = {Value((-0.1)), Value((-0.1)), add(w_106486, Value(0.2)), Value((num(h4_106487) * 0.3)), TX(16805), Value(0.0)}; invoke(t269190, NM(126), SITE(177523), t269191, uint32_t(6)); }); });
{ double i_106488 = 0.0;
for (; (i_106488 < 40.0); (i_106488 = (i_106488 + 1.0))) {
(void)({ const Value t269193 = p_106485; ({ const Value t269194[] = {listed({listed({Value((num(({ const Value t269195[] = {Value(1.0), Value(i_106488)}; call(G.hash_224, undefined, t269195, uint32_t(2)); })) * num(w_106486))), Value((-0.02))}), listed({Value(((num(({ const Value t269196[] = {Value(1.0), Value(i_106488)}; call(G.hash_224, undefined, t269196, uint32_t(2)); })) * num(w_106486)) + 0.02)), Value((num(h4_106487) * (0.15 + (0.2 * num(({ const Value t269197[] = {Value(2.0), Value(i_106488)}; call(G.hash_224, undefined, t269197, uint32_t(2)); }))))))})}), (truthy(Jmod(i_106488, 2.0)) ? TX(17900) : TX(17901)), Value(0.005)}; invoke(t269193, NM(183), SITE(177524), t269194, uint32_t(3)); }); });
} }
(void)({ const Value t269198 = p_106485; ({ const Value t269199[] = {Value((-0.1)), Value((num(h4_106487) * 0.24)), add(w_106486, Value(0.2)), Value((num(h4_106487) * 0.56)), ({ const Value t269200 = p_106485; ({ const Value t269201[] = {Value(0.0), Value((num(h4_106487) * 0.24)), Value(0.0), Value((num(h4_106487) * 0.8)), listed({Value(0.0), TX(4725)}), listed({Value(0.3), TX(4724)}), listed({Value(0.5), TX(17902)}), listed({Value(0.7), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269200, NM(236), SITE(177525), t269201, uint32_t(9)); }); }), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269198, NM(126), SITE(177526), t269199, uint32_t(8)); }); });
{ double i_106489 = 0.0;
for (; (i_106489 < 60.0); (i_106489 = (i_106489 + 1.0))) {
(void)({ const Value t269203 = p_106485; ({ const Value t269204[] = {Value((num(({ const Value t269205[] = {Value(i_106489), Value(3.0)}; call(G.hash_224, undefined, t269205, uint32_t(2)); })) * num(w_106486))), Value((num(h4_106487) * (0.27 + (0.5 * num(({ const Value t269206[] = {Value(i_106489), Value(4.0)}; call(G.hash_224, undefined, t269206, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t269207[] = {Value(i_106489), Value(5.0)}; call(G.hash_224, undefined, t269207, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t269208[] = {Value(i_106489), Value(6.0)}; call(G.hash_224, undefined, t269208, uint32_t(2)); }))))), (truthy(Jmod(i_106489, 3.0)) ? TX(17903) : TX(17555)), Value(0.0)}; invoke(t269203, NM(216), SITE(177527), t269204, uint32_t(6)); }); });
} }
(void)({ const Value t269209 = p_106485; ({ const Value t269210[] = {Value(0.47), Value((num(h4_106487) * 0.52)), Value(0.06), Value(0.045), TX(17904), Value(0.0)}; invoke(t269209, NM(216), SITE(177528), t269210, uint32_t(6)); }); });
(void)({ const Value t269211 = p_106485; ({ const Value t269212[] = {listed({listed({Value(0.44), Value(((num(h4_106487) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_106487) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_106487) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_106487) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_106487) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_106487) * 0.52) - 0.016))})}), TX(17905), TX(17906), Value(0.004)}; invoke(t269211, NM(221), SITE(177529), t269212, uint32_t(4)); }); });
return undefined;
}
// function 170739
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106617 = c[0]; 
(void)({ const Value t269526 = p2_106617; ({ const Value t269527[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17952), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269526, NM(126), SITE(177667), t269527, uint32_t(8)); }); });
(void)({ const Value t269528 = p2_106617; ({ const Value t269529[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17956), Value(0.0)}; invoke(t269528, NM(216), SITE(177668), t269529, uint32_t(6)); }); });
return undefined;
}
// what 170757
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106634 = c[0]; Value h4_106635 = c[1]; 
(void)({ const Value t269560 = p2_106634; ({ const Value t269561[] = {TX(17960), TX(17595), G.INK21_5463, Value(0.003)}; invoke(t269560, NM(217), SITE(177690), t269561, uint32_t(4)); }); });
{ double i_106636 = 0.0;
for (; (i_106636 < 4.0); (i_106636 = (i_106636 + 1.0))) {
(void)({ const Value t269563 = p2_106634; ({ const Value t269564[] = {listed({listed({Value((0.12 + (i_106636 * 0.01))), Value(((-0.58) + (i_106636 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_106636 * 0.06)))})}), TX(17961), Value(0.004)}; invoke(t269563, NM(183), SITE(177691), t269564, uint32_t(3)); }); });
} }
(void)({ const Value t269565 = p2_106634; ({ const Value t269566[] = {listed({listed({add(element(h4_106635, 0.0), Value(0.02)), Value((num(element(h4_106635, 1.0)) - 0.06))}), listed({add(element(h4_106635, 0.0), Value(0.24)), add(element(h4_106635, 1.0), Value(0.1))})}), TX(1661), Value(0.008)}; invoke(t269565, NM(255), SITE(177692), t269566, uint32_t(3)); }); });
(void)({ const Value t269567 = p2_106634; ({ const Value t269568[] = {listed({listed({add(element(h4_106635, 0.0), Value(0.06)), add(element(h4_106635, 1.0), Value(0.08))}), listed({add(element(h4_106635, 0.0), Value(0.28)), Value((num(element(h4_106635, 1.0)) - 0.04))})}), TX(1661), Value(0.008)}; invoke(t269567, NM(255), SITE(177693), t269568, uint32_t(3)); }); });
return undefined;
}
// live 170895
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value p_106723 = c[0]; Value t_106724 = c[1]; Value q3_106725 = c[2]; 
bool laugh_106726 = (equal(get(q3_106725, NM(919), SITE(177794)), TX(2957)) && less(({ const Value t269770[] = {q3_106725, t_106724}; call(G.now3_5512, undefined, t269770, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t269775 = (num(({ const Value t269771[] = {q3_106725, Value(1.25)}; call(G.pit2_5510, undefined, t269771, uint32_t(2)); })) - 0.06); f5983(p_106723, TX(2973), 0.62, Value(t269775), 1.25, made(SHAPE(2848), {t_106724, TX(919), listed({Value(0.16), Value((-0.46))}), TX(4680), Value(function(w20576, "what", 1, {}, 2)), ({ const Value t269772 = q3_106725; ({ const Value t269773[] = {TX(2973), t_106724}; invoke(t269772, NM(2285), SITE(177795), t269773, uint32_t(2)); }); }), (truthy(({ const Value t269774 = get(q3_106725, NM(919), SITE(177796)); !truthy(t269774) ? t269774 : Value(!laugh_106726); })) ? TX(2724) : TX(2)), (laugh_106726 ? TX(4653) : TX(4652)), Value(1.0)})); });
(void)({ const Value t269776[] = {p_106723, t_106724, Value(1.0), Value((num(get(q3_106725, NM(200), SITE(177797))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5460, undefined, t269776, uint32_t(6)); });
return undefined;
}
// function 171102
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value p_106848 = c[0]; Value w_106849 = c[1]; Value h4_106850 = c[2]; 
(void)({ const Value t270082[] = {p_106848, w_106849, h4_106850, TX(18046)}; call(G.speck2_5517, undefined, t270082, uint32_t(4)); });
return undefined;
}
// function 172219
Value w20840(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_107345 = c.fn->held_()[0];  Value x_107351 = c[0]; 
return glue({TX(18294), ({ const Value t272018[] = {element(keys4_107345, x_107351)}; call(G.h3_5539, undefined, t272018, uint32_t(1)); }), TX(18295)});
}
// function 172251
Value w20854(const Call& c) { Globals& G = *now_; (void)c;     const Value t272101 = listOf(c[0]); Value n3_107388 = element(t272101, 0.0); Value y_107389 = element(t272101, 1.0); 
return glue({TX(18321), (truthy(y_107389) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272102[] = {n3_107388}; call(G.h3_5539, undefined, t272102, uint32_t(1)); }), TX(4801)});
}
// function 172472
Value w20920(const Call& c) { (void)c;     Value t_107511 = c[0]; 
return ({ Obj* t272532 = object(2); copyInto(t272532, t_107511); t272532->put(NM(909), Value(double(equal(get(t_107511, NM(909), SITE(180400)), Value(1.0))))); Value{t272532}; });
}
// function 172766
Value w20955(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107549 = c.fn->held_()[0]; const Value k_107550 = c.fn->held_()[1];  Value __107551 = c[0]; Value n3_107552 = c[1]; 
return ({ const Value t272683[] = {g_107549, Value((num(n3_107552) * num(k_107550)))}; call(G.along2_4361, undefined, t272683, uint32_t(2)); });
}
// function 173855
Value w21089(const Call& c) { (void)c;   const Value e_107693 = c.fn->held_()[0];   
return ({ const Value t273561 = get(e_107693, NM(18), SITE(181393)); ({ const Value t273562[] = {TX(3172)}; invoke(t273561, NM(2376), SITE(181394), t273562, uint32_t(1)); }); });
}
// flip3 173953
Value w21096(const Call& c) { Globals& G = *now_; (void)c;     Value k_107705 = c[0]; Value t273607 = c[1]; if (t273607.undef()) t273607 = Value(2.0); Value n3_107706 = t273607; 
return f6055(k_107705, Value(Jmod(num(add(element(get(G.S36_5579, NM(2327), SITE(181461)), k_107705), Value(1.0))), num(n3_107706))));
}
// sound 174269
Value w21202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274180 = ({ const bool t274175 = ((equal(get(G.S36_5579, NM(2330), SITE(181989)), Value(0.9)) && !truthy(get(G.S36_5579, NM(726), SITE(181990)))) && !truthy(get(G.S36_5579, NM(2336), SITE(181991)))); !t274175 ? Value(t274175) : ({ const Value t274173 = ({ const Value t274171 = global(NM(50), SITE(181992)); ({ const Value t274172[] = {G.TALKS_5578}; invoke(t274171, NM(442), SITE(181993), t274172, uint32_t(1)); }); }); ({ const Value t274174[] = {Value(function(w21203, "", 1, {}, 2))}; invoke(t274173, NM(304), SITE(181994), t274174, uint32_t(1)); }); }); }); !truthy(t274180) ? t274180 : ({ const Value t274178 = ({ const Value t274176 = global(NM(50), SITE(181995)); ({ const Value t274177[] = {G.MIX3_5575}; invoke(t274176, NM(442), SITE(181996), t274177, uint32_t(1)); }); }); ({ const Value t274179[] = {Value(function(w21204, "", 1, {}, 2))}; invoke(t274178, NM(304), SITE(181997), t274179, uint32_t(1)); }); }); });
}
// function 174525
Value w21229(const Call& c) { (void)c;      
return f6059(TX(4414), undefined);
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w16, "roadshape.js:70 function"},
{(const void*)w19, "roadshape.js:73 function"},
{(const void*)f20, "roadshape.js:74 at14"},
{(const void*)w73, "shadows.js:18 function"},
{(const void*)f96, "leafwork.js:28 P14"},
{(const void*)w168, "form.js:50 function"},
{(const void*)f174, "waterface.js:10 driftOf"},
{(const void*)f176, "waterface.js:21 put6"},
{(const void*)f227, "germanydom.js:38 r"},
{(const void*)w228, "germanydom.js:38 function"},
{(const void*)f230, "alpsview.js:10 flag"},
{(const void*)w256, "window.js:7 goods"},
{(const void*)f396, "road.js:49 drawn2"},
{(const void*)f413, "road.js:181 laneEnds"}, {(const void*)w413, "road.js:181 laneEnds"},
{(const void*)f501, "roadsolid.js:9 steer"},
{(const void*)f511, "massif.js:21 massif"},
{(const void*)f849, "restplace.js:33 restFront"},
{(const void*)w852, "restplace.js:36 function"},
{(const void*)w869, "restplace.js:46 function"},
{(const void*)w909, "stationlocal.js:57 function"},
{(const void*)w934, "stationlocal.js:69 function"},
{(const void*)w965, "stationlocal.js:91 function"},
{(const void*)w1206, "stationwild.js:57 function"},
{(const void*)g1217, "stationwild.js:61 function"}, {(const void*)w1217, "stationwild.js:61 function"},
{(const void*)g1228, "stationwild.js:63 function"}, {(const void*)w1228, "stationwild.js:63 function"},
{(const void*)w1251, "stationrest.js:45 function"},
{(const void*)g1353, "stationmoonrest.js:37 function"}, {(const void*)w1353, "stationmoonrest.js:37 function"},
{(const void*)g1416, "stationmoon.js:21 function"}, {(const void*)w1416, "stationmoon.js:21 function"},
{(const void*)g1430, "stationmoon.js:29 function"}, {(const void*)w1430, "stationmoon.js:29 function"},
{(const void*)w1562, "carpipes.js:26 function"},
{(const void*)f1742, "clouds.js:255 valley2"},
{(const void*)w1776, "shopwrecks.js:31 function"},
{(const void*)w1806, "roadcut.js:30 function"},
{(const void*)w1909, "roadpaint.js:81 function"},
{(const void*)f1913, "roadpaint.js:83 grass3"}, {(const void*)w1913, "roadpaint.js:83 grass3"},
{(const void*)f2025, "roadview.js:374 yard3"},
{(const void*)w2068, "roadview.js:445 function"},
{(const void*)f2098, "roadview.js:509 dim12"},
{(const void*)w2121, "roadview.js:580 function"},
{(const void*)w2137, "roadview.js:600 function"},
{(const void*)w2262, "roadview.js:263 function"},
{(const void*)w2361, "alpsvillage.js:34 function"},
{(const void*)f2491, "nevadaland.js:107 hotel"},
{(const void*)f2510, "nevadaland.js:134 podium"},
{(const void*)f2628, "africaview.js:87 door4"},
{(const void*)f2640, "africaview.js:107 bank7"},
{(const void*)w2652, "africaview.js:133 function"},
{(const void*)w2654, "africaview.js:134 function"},
{(const void*)f2701, "asiaview.js:80 paddies"},
{(const void*)f2702, "asiaview.js:81 hi"},
{(const void*)w2719, "asiaview.js:109 function"},
{(const void*)f2820, "asiaplaces.js:122 rr2"}, {(const void*)w2820, "asiaplaces.js:122 rr2"},
{(const void*)w2937, "floridaview.js:342 function"},
{(const void*)f2978, "floridaplaces.js:125 mover"},
{(const void*)f3044, "mooncity.js:31 r"},
{(const void*)w3118, "mooncity.js:115 function"},
{(const void*)f3142, "mooncity.js:140 flood"}, {(const void*)w3142, "mooncity.js:140 flood"},
{(const void*)f3209, "mooncity.js:228 streetGlass"},
{(const void*)f3267, "moonlockview.js:54 fit3"},
{(const void*)f3423, "japantokyo.js:47 seen2"},
{(const void*)w3491, "japantokyo.js:167 function"},
{(const void*)w3536, "japantokyo.js:231 function"},
{(const void*)f3580, "japansights.js:46 stationfront"}, {(const void*)w3580, "japansights.js:46 stationfront"},
{(const void*)f3664, "coarse.js:42 r"},
{(const void*)f3719, "portal.js:34 high4"},
{(const void*)f3724, "portal.js:49 slab2"},
{(const void*)f3809, "fans.js:34 P14"},
{(const void*)f3825, "sites.js:312 each4"},
{(const void*)f3835, "sites.js:317 stroke"},
{(const void*)w3883, "mend.js:20 function"},
{(const void*)f4029, "form3.js:164 hold2"},
{(const void*)w4126, "loose.js:34 function"},
{(const void*)w4230, "meet.js:129 function"},
{(const void*)w4301, "wetland.js:14 function"},
{(const void*)w4509, "solid.js:117 function"},
{(const void*)w4519, "solid.js:131 function"},
{(const void*)f4588, "traffic.js:347 wallfront"},
{(const void*)f4671, "rear.js:49 up6"},
{(const void*)f4781, "surround.js:15 corner2"},
{(const void*)w4827, "builder.js:89 function"},
{(const void*)f4990, "career.js:266 R3"},
{(const void*)w5017, "career.js:363 pcar"},
{(const void*)w5023, "career.js:369 function"},
{(const void*)f5101, "career.js:726 nextRound"},
{(const void*)f5124, "career.js:782 wearRun"},
{(const void*)w5160, "career.js:886 build"},
{(const void*)w5162, "career.js:886 function"},
{(const void*)w5216, "career.js:1058 function"},
{(const void*)f5283, "shoprudy.js:43 frame3"},
{(const void*)w5454, "shopdrive.js:38 function"},
{(const void*)w5512, "shophome.js:63 function"},
{(const void*)w5524, "shophome.js:64 function"},
{(const void*)w5526, "shophome.js:67 function"},
{(const void*)w5555, "shopshed.js:17 function"},
{(const void*)w5739, "shoppaint.js:31 view"},
{(const void*)w5804, "shopacts.js:76 function"},
{(const void*)f5901, "shopdeal.js:86 buy"},
{(const void*)w5913, "shopdeal.js:100 function"},
{(const void*)w5989, "storynear.js:75 function"},
{(const void*)f6023, "main.js:93 sets"}, {(const void*)w6023, "main.js:93 sets"},
{(const void*)w6224, "draw.js:231 constructor"},
{(const void*)f6296, "dials2.js:98 part"},
{(const void*)w6305, "dials2.js:127 back"},
{(const void*)w6317, "dials2.js:159 function"},
{(const void*)w6352, "dials2.js:254 function"},
{(const void*)w6518, "dials.js:140 ring"},
{(const void*)w6539, "dials.js:162 live"},
{(const void*)f6563, "dials.js:217 k"},
{(const void*)w6633, "dials.js:383 live"},
{(const void*)w6686, "dials.js:438 pos"},
{(const void*)f6719, "dials.js:502 mid5"},
{(const void*)w6770, "clocks.js:27 V"},
{(const void*)w6975, "motion.js:14 streak"},
{(const void*)w7046, "puff.js:3 make"},
{(const void*)w7223, "germanchurches.js:62 function"},
{(const void*)w7362, "alpsview.js:136 langlauf"},
{(const void*)w7425, "germanysights.js:75 onionchurch"},
{(const void*)w7579, "germanyregions.js:33 species"},
{(const void*)w7635, "germanylittles.js:87 fleamarket"},
{(const void*)w7754, "roadhorn.js:63 do"},
{(const void*)w7771, "roadfast.js:11 rnd"},
{(const void*)f7782, "roadfast.js:29 W0"},
{(const void*)w7819, "roadclose.js:10 fresh"},
{(const void*)w7898, "roadroom.js:53 dirt"},
{(const void*)w7925, "roadhand.js:37 plan"},
{(const void*)w7931, "roadhand.js:44 want"},
{(const void*)w7989, "traffic.js:41 twin"},
{(const void*)w8049, "figure.js:24 eat"},
{(const void*)w8060, "figure.js:35 engine"},
{(const void*)w8129, "figure.js:105 tree"},
{(const void*)w8141, "figure.js:117 dustoff"},
{(const void*)w8143, "figure.js:119 skate"},
{(const void*)w8314, "stationroom.js:24 function"},
{(const void*)w8357, "roadstop.js:99 roof"},
{(const void*)w8362, "roadstop.js:115 function"},
{(const void*)g8551, "stationplays.js:113 function"}, {(const void*)w8551, "stationplays.js:113 function"},
{(const void*)g8560, "stationplays.js:120 function"}, {(const void*)w8560, "stationplays.js:120 function"},
{(const void*)g8596, "stationlife.js:55 home"}, {(const void*)w8596, "stationlife.js:55 home"},
{(const void*)w8615, "stationlife.js:89 pet"},
{(const void*)w8675, "stationlife.js:158 start"},
{(const void*)w8736, "stationlife.js:223 function"},
{(const void*)w8744, "stationlife.js:241 function"},
{(const void*)w8824, "roadsky.js:42 function"},
{(const void*)w8840, "africabeasts.js:10 bars"},
{(const void*)w8886, "carforms.js:378 formsOf"},
{(const void*)w8899, "paint.js:73 cloudy"},
{(const void*)w8919, "paint.js:92 function"},
{(const void*)f9133, "roadage.js:88 line8"}, {(const void*)w9133, "roadage.js:88 line8"},
{(const void*)w9200, "cloudpaint.js:24 function"},
{(const void*)w9299, "weather.js:77 follow"},
{(const void*)w9326, "wild.js:8 when"},
{(const void*)f9406, "wild.js:145 xAt"},
{(const void*)w9421, "weatherview.js:30 W"},
{(const void*)w9430, "weatherview.js:57 held"},
{(const void*)w9687, "light.js:16 s8"},
{(const void*)w9704, "light.js:147 lampAt"},
{(const void*)w9813, "alpssights.js:25 scree"},
{(const void*)w9827, "alpssights.js:46 cograil"},
{(const void*)w10099, "nevadaview.js:19 tube3"},
{(const void*)w10128, "nevadaview.js:59 function"},
{(const void*)w10245, "nevadaland.js:4 reservoir"},
{(const void*)w10335, "nevadaregions.js:35 species"},
{(const void*)w10358, "nevadathird.js:4 dry2"},
{(const void*)w10414, "nevadasights.js:49 function"},
{(const void*)w10463, "nevadasights.js:110 oldlodge"},
{(const void*)w10491, "nevadasights.js:139 haulroad"},
{(const void*)f10518, "nevadalittles.js:9 L3"},
{(const void*)w10556, "nevadalittles.js:52 cottontail"},
{(const void*)w10575, "nevadalittles.js:80 limo"},
{(const void*)w10593, "nevadalittles.js:100 function"},
{(const void*)w10609, "nevadalittles.js:120 flyfisher"},
{(const void*)w10616, "nevadalittles.js:127 function"},
{(const void*)w10729, "nevadacity.js:144 over32"},
{(const void*)w10773, "africaplants.js:20 palm2"},
{(const void*)w10818, "africahouses.js:10 floor5"},
{(const void*)w10912, "africalittles.js:78 bakkie"},
{(const void*)w10979, "africaview.js:45 function"},
{(const void*)f11031, "africaview.js:164 under12"},
{(const void*)w11088, "africamarket.js:25 goats"},
{(const void*)w11120, "africamarket.js:56 behind4"},
{(const void*)w11177, "asiaview.js:53 jungle"},
{(const void*)f11213, "asiaview.js:239 tw"},
{(const void*)w11262, "asiaview.js:329 buffaloking"},
{(const void*)w11411, "asiaplaces.js:250 noviceride"},
{(const void*)w11450, "africaplaces.js:132 surfers"},
{(const void*)w11478, "africaplaces.js:160 minaret"},
{(const void*)w11669, "asiabazaar.js:71 wat"},
{(const void*)w11670, "asiabazaar.js:71 function"},
{(const void*)w11746, "floridaview.js:27 palmetto"},
{(const void*)w11912, "floridaview.js:350 function"},
{(const void*)w11921, "floridaview.js:359 S9"},
{(const void*)w11969, "floridaplaces.js:158 function"},
{(const void*)w12027, "floridaplaces.js:213 spongeboats"},
{(const void*)w12146, "florida.js:18 plain5"},
{(const void*)w12162, "florida.js:51 function"},
{(const void*)w12168, "florida.js:65 function"},
{(const void*)w12177, "florida.js:80 species"},
{(const void*)w12183, "florida.js:89 function"},
{(const void*)w12237, "moonplace.js:39 lampOf"},
{(const void*)w12460, "mooncity.js:242 a"},
{(const void*)w12564, "moonstation.js:52 function"},
{(const void*)w12833, "japansights.js:9 park3"},
{(const void*)w12959, "japanlittles.js:40 spa"},
{(const void*)w12984, "japanlittles.js:72 fieldshrine"},
{(const void*)w13051, "japanlittles.js:139 nanohana"},
{(const void*)w13079, "japancars.js:40 price"},
{(const void*)w13183, "stamps.js:39 clip"},
{(const void*)w13309, "sites.js:50 camper"},
{(const void*)w13342, "sites.js:96 cart"},
{(const void*)w13491, "close.js:19 plant"},
{(const void*)f13541, "moon.js:48 band5"}, {(const void*)w13541, "moon.js:48 band5"},
{(const void*)f13561, "moon.js:69 glowed"},
{(const void*)f13625, "moon.js:126 stopNear"}, {(const void*)w13625, "moon.js:126 stopNear"},
{(const void*)w13698, "moon.js:158 function"},
{(const void*)w13711, "moon.js:161 function"},
{(const void*)w13848, "meet.js:1 feet"},
{(const void*)w14090, "scene.js:177 function"},
{(const void*)w14243, "sky.js:55 step"},
{(const void*)w14343, "traffic.js:93 over"},
{(const void*)w14414, "traffic.js:237 function"},
{(const void*)w14426, "traffic.js:259 back"},
{(const void*)w14503, "traffic.js:374 nose"},
{(const void*)w14529, "traffic.js:430 back"},
{(const void*)w14742, "eight.js:423 bonnet"},
{(const void*)w14796, "young.js:24 rim2"},
{(const void*)f14861, "young.js:592 ring6"},
{(const void*)w14877, "young.js:715 dash"},
{(const void*)w14888, "street.js:5 function"},
{(const void*)w14949, "street.js:505 function"},
{(const void*)w15046, "cars3.js:37 scales"},
{(const void*)w15093, "cars3.js:441 dash"},
{(const void*)w15155, "groupc.js:60 dash"},
{(const void*)w15264, "out.js:17 function"},
{(const void*)w15299, "out.js:59 blown"},
{(const void*)w15362, "rows.js:4 widthOf"},
{(const void*)w15394, "herd.js:36 function"},
{(const void*)w15416, "moonview.js:47 stamp"},
{(const void*)w15441, "moonview.js:93 glows"},
{(const void*)f15530, "rear.js:13 bare6"},
{(const void*)f15539, "rear.js:39 wall4"},
{(const void*)w15587, "view.js:61 function"},
{(const void*)w15596, "view.js:70 function"},
{(const void*)w15655, "room.js:22 top"},
{(const void*)w16387, "crowd.js:264 function"},
{(const void*)g16397, "crowd.js:280 sound"}, {(const void*)w16397, "crowd.js:280 sound"},
{(const void*)w16438, "surroundlife.js:33 function"},
{(const void*)w16473, "surroundlife.js:70 function"},
{(const void*)w16541, "surroundlife.js:142 function"},
{(const void*)w16568, "surroundlife.js:170 function"},
{(const void*)w16574, "surroundlife.js:176 function"},
{(const void*)w16595, "surroundlife.js:199 function"},
{(const void*)w16633, "surroundlife.js:211 function"},
{(const void*)w16715, "surround.js:114 function"},
{(const void*)w16809, "surround.js:218 function"},
{(const void*)w16885, "station.js:70 call"},
{(const void*)w16961, "station.js:213 function"},
{(const void*)w16975, "station.js:233 level2"},
{(const void*)f16999, "radio.js:53 F6"},
{(const void*)w17058, "announcer.js:79 function"},
{(const void*)w17061, "announcer.js:82 function"},
{(const void*)f17128, "stage.js:45 go4"},
{(const void*)w17208, "venue.js:50 seen"},
{(const void*)w17218, "venue.js:61 lay"},
{(const void*)f17457, "tour.js:230 need3"},
{(const void*)w17473, "hello.js:16 still12"},
{(const void*)w17496, "pad.js:32 function"},
{(const void*)w17588, "story.js:115 only"},
{(const void*)w17599, "story.js:132 ask"},
{(const void*)w17861, "career.js:118 worded"},
{(const void*)w17928, "career.js:285 beats"},
{(const void*)w17948, "career.js:315 dealer"},
{(const void*)w17958, "career.js:320 function"},
{(const void*)w17987, "career.js:415 tier"},
{(const void*)w18079, "career.js:503 ok"},
{(const void*)w18287, "career.js:969 function"},
{(const void*)w18393, "career.js:1047 function"},
{(const void*)w18407, "career.js:1064 thing"},
{(const void*)w18431, "careerrun.js:30 place"},
{(const void*)w18440, "careerrun.js:48 asks"},
{(const void*)w18479, "shoprudy.js:1 HIGH"},
{(const void*)w18517, "shoprudy.js:69 function"},
{(const void*)w18523, "shoprudy.js:71 function"},
{(const void*)w18554, "shopcar.js:35 function"},
{(const void*)w18617, "shopollie.js:1 LOW"},
{(const void*)w18629, "shopollie.js:1 kettle"},
{(const void*)w18728, "shopollie.js:110 function"},
{(const void*)w18802, "shopollie.js:191 function"},
{(const void*)w18857, "shopdrive.js:25 key5"},
{(const void*)w18888, "shopdrive.js:70 extras2"},
{(const void*)w18911, "shophome.js:29 function"},
{(const void*)w18919, "shophome.js:34 piston"},
{(const void*)w18942, "shophome.js:89 function"},
{(const void*)w18981, "shophome.js:130 function"},
{(const void*)w19059, "shopshed.js:54 function"},
{(const void*)w19146, "shopshed.js:178 backseat"},
{(const void*)w19158, "shoppaint.js:5 S20"},
{(const void*)w19193, "shoplines.js:36 function"},
{(const void*)w19228, "shoplife.js:25 function"},
{(const void*)w19368, "shopsound.js:27 function"},
{(const void*)w19390, "shopsound.js:45 due2"},
{(const void*)w19398, "shopsound.js:66 hold"},
{(const void*)f19468, "shop.js:84 floor9"}, {(const void*)w19468, "shop.js:84 floor9"},
{(const void*)w19531, "shopview.js:30 into"},
{(const void*)w19591, "shopdeal.js:59 scene2"},
{(const void*)w19607, "shopdeal.js:106 function"},
{(const void*)w19645, "shopfilm.js:26 go"},
{(const void*)w19678, "firstplaces.js:12 who3"},
{(const void*)w19702, "firstplaces.js:57 function"},
{(const void*)w19785, "firstevening.js:40 function"},
{(const void*)w19940, "tin.js:103 block"},
{(const void*)w19942, "tin.js:104 function"},
{(const void*)w19952, "tin.js:110 function"},
{(const void*)w19978, "lastweek.js:65 function"},
{(const void*)w20006, "weekcard.js:30 smoke5"},
{(const void*)w20040, "weekcard.js:80 clock"},
{(const void*)w20080, "weekcard.js:111 function"},
{(const void*)w20095, "weekcard.js:120 function"},
{(const void*)w20217, "weekcard.js:201 count"},
{(const void*)w20269, "storyart.js:51 KITCHEN"},
{(const void*)w20327, "storyart.js:94 function"},
{(const void*)w20345, "storyart.js:101 back"},
{(const void*)w20487, "storyart.js:180 sitdown"},
{(const void*)w20500, "storyart.js:185 function"},
{(const void*)w20539, "storyart.js:196 function"},
{(const void*)w20544, "storyart.js:198 what"},
{(const void*)w20575, "storyart.js:209 live"},
{(const void*)w20617, "storyart.js:225 function"},
{(const void*)w20840, "careerview.js:217 function"},
{(const void*)w20854, "careerview.js:241 function"},
{(const void*)w20920, "main.js:33 function"},
{(const void*)w20955, "main.js:110 function"},
{(const void*)w21089, "main.js:304 function"},
{(const void*)w21096, "main.js:322 flip3"},
{(const void*)w21202, "main.js:411 sound"},
{(const void*)w21229, "main.js:444 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
