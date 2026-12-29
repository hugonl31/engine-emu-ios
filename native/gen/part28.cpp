#include "game.hpp"
// poly2 7417
Value f40(Value p_6458, Value col_6459, Value L2_6436) { 
return ({ const Value t390 = L2_6436; ({ const Value t391[] = {listed({Value(2.0), p_6458, Value(0.0), col_6459})}; invoke(t390, NM(5), SITE(321), t391, uint32_t(1)); }); });
}
// function 7956
Value w79(const Call& c) { (void)c;   const Value cx_6699 = c.fn->held_()[0]; const Value cy_6700 = c.fn->held_()[1]; Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_6680 = c.fn->held_()[3];  const Value t781 = listOf(c[0]); Value x_6702 = element(t781, 0.0); Value y_6703 = element(t781, 1.0); 
{ double q2_6704 = 1.0;
for (; (q2_6704 > 0.3); (void)(q2_6704 = (q2_6704 - 0.22))) {
{
Value u_6705 = add(cx_6699, Value(({ double t783 = (num(x_6702) - num(cx_6699)); (t783 * q2_6704); }))); Value v_6706 = add(cy_6700, Value(({ double t784 = (num(y_6703) - num(cy_6700)); (t784 * q2_6704); })));
if (truthy(f75(u_6705, v_6706, y02_6684, leafy_6680))) {
return listed({u_6705, v_6706});
}
}
} }
return listed({cx_6699, cy_6700});
}
// tube 8285
Value w108(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]); const Value css11_6865 = c.fn->held_()[2]; const Value L2_6867 = c.fn->held_()[3]; const Value c2_6864 = c.fn->held_()[4];  Value a2_6982 = c[0]; Value b_6983 = c[1]; Value w_6984 = c[2]; Value h4_6985 = c[3]; Value q2_6986 = c[4]; Value t1033 = c[5]; if (t1033.undef()) t1033 = w_6984; Value w1_6987 = t1033; 
double e_6988 = ((num(w_6984) - num(w1_6987)) / 2.0);
(void)({ const Value t1034 = P14_6882->v; ({ const Value t1035[] = {f109(0.0, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), q2_6986, Value(false)}; invoke(t1034, NM(203), SITE(682), t1035, uint32_t(3)); }); });
if (((m3_6869 * num(w_6984)) > 2.0)) {
{
(void)({ const Value t1036 = P14_6882->v; ({ const Value t1037[] = {f109(0.62, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), Value(0.16)}; invoke(t1036, NM(210), SITE(683), t1037, uint32_t(2)); }); });
(void)({ const Value t1038 = P14_6882->v; ({ const Value t1039[] = {f109(0.84, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), Value(0.16)}; invoke(t1038, NM(210), SITE(684), t1039, uint32_t(2)); }); });
(void)({ const Value t1040 = P14_6882->v; ({ const Value t1041[] = {f109(0.1, 0.28, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985)}; invoke(t1040, NM(202), SITE(685), t1041, uint32_t(1)); }); });
(void)({ const Value t1043 = ({ const Value t1042[] = {G.WHITE2_261, Value((0.12 * num(get(L2_6867, NM(223), SITE(686)))))}; call(css11_6865, undefined, t1042, uint32_t(2)); }); set(c2_6864, NM(49), t1043, SITE(687)); t1043; });
(void)({ const Value t1044 = c2_6864; invoke(t1044, NM(134), SITE(688), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1045 = P14_6882->v; ({ const Value t1046[] = {listed({listed({listed({a2_6982, b_6983}), listed({add(a2_6982, Value(e_6988)), add(b_6983, h4_6985)}), listed({Value((num(add(a2_6982, w_6984)) - e_6988)), add(b_6983, h4_6985)}), listed({add(a2_6982, w_6984), b_6983})})})}; invoke(t1045, NM(205), SITE(689), t1046, uint32_t(1)); }); });
return undefined;
}
// fill 8519
Value w127(const Call& c) { (void)c;   const Value K_7148 = c.fn->held_()[0]; const Value o_7149 = c.fn->held_()[1];  Value q2_7177 = c[0]; 
return ({ const Value t1461 = K_7148; ({ const Value t1462[] = {({ const Value t1463 = K_7148; ({ const Value t1464[] = {({ const Value t1465 = K_7148; ({ const Value t1466[] = {get(o_7149, NM(74), SITE(939)), ({ const Value t1467 = get(K_7148, NM(190), SITE(940)); ({ const Value t1468[] = {q2_7177}; invoke(t1467, NM(229), SITE(941), t1468, uint32_t(1)); }); })}; invoke(t1465, NM(248), SITE(942), t1466, uint32_t(2)); }); }), get(get(K_7148, NM(190), SITE(943)), NM(62), SITE(944)), Value((0.35 * num(get(get(K_7148, NM(190), SITE(945)), NM(179), SITE(946)))))}; invoke(t1463, NM(189), SITE(947), t1464, uint32_t(3)); }); })}; invoke(t1461, NM(188), SITE(948), t1462, uint32_t(1)); }); });
}
// ride 11733
Value f205(Value K_7878, Value i_7879, Value T4_7880, double chair2_7881) { Globals& G = *now_; 
const Value t2904 = K_7878; needObject(t2904); Value c2_7882 = get(t2904, NM(99), SITE(1859)); Value css11_7883 = get(t2904, NM(188), SITE(1860)); Value L2_7884 = get(t2904, NM(190), SITE(1861)); const Value t2905 = T4_7880; needObject(t2905); Value m3_7885 = get(t2905, NM(191), SITE(1862)); Value X_7886 = get(t2905, NM(76), SITE(1863)); Value y_7887 = get(t2905, NM(33), SITE(1864)); Value r_7888 = get(t2905, NM(97), SITE(1865)); double d_7889 = (less(({ const Value t2906[] = {Value(1.0)}; call(r_7888, undefined, t2906, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_7890 = 5.0; double W6_7891 = 430.0; double H5_7892 = (95.0 + (55.0 * num(({ const Value t2907[] = {Value(2.0)}; call(r_7888, undefined, t2907, uint32_t(1)); })))); bool stop2_7894 = less(get(L2_7884, NM(321), SITE(1866)), Value((-4.0)), 0); Value ti_7895 = ({ const Value t2908 = K_7878; ({ const Value t2909[] = {TX(107), Value((stop2_7894 ? 0.0 : 1.0))}; invoke(t2908, NM(335), SITE(1867), t2909, uint32_t(2)); }); });
Value base9_7898 = ({ const Value t2910 = K_7878; ({ const Value t2911[] = {Value((num(({ const Value t2912 = get(K_7878, NM(62), SITE(1868)); ({ const Value t2913[] = {get(i_7879, NM(81), SITE(1869)), get(i_7879, NM(74), SITE(1870))}; invoke(t2912, NM(6), SITE(1871), t2913, uint32_t(2)); }); })) - 14.0)), get(i_7879, NM(74), SITE(1872))}; invoke(t2910, NM(261), SITE(1873), t2911, uint32_t(2)); }); });
(void)({ const Value t2914 = c2_7882; invoke(t2914, NM(132), SITE(1874), nullptr, uint32_t(0)); });
(void)f208((-0.02), 2.5, Value(function(w209, "", 0, {}, 2)), c2_7882, X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892, i_7879);
(void)({ const Value t2915 = c2_7882; ({ const Value t2916[] = {add(X_7886, Value((((d_7889 * W6_7891) * 2.5) * num(m3_7885)))), base9_7898}; invoke(t2915, NM(138), SITE(1875), t2916, uint32_t(2)); }); });
(void)({ const Value t2917 = c2_7882; ({ const Value t2918[] = {Value((num(X_7886) - (((d_7889 * W6_7891) * 0.02) * num(m3_7885)))), base9_7898}; invoke(t2917, NM(138), SITE(1876), t2918, uint32_t(2)); }); });
(void)({ const Value t2919 = c2_7882; invoke(t2919, NM(137), SITE(1877), nullptr, uint32_t(0)); });
(void)({ const Value t2923 = ({ const Value t2920[] = {({ const Value t2921 = K_7878; ({ const Value t2922[] = {get(K_7878, NM(336), SITE(1878)), get(L2_7884, NM(238), SITE(1879)), get(T4_7880, NM(337), SITE(1880))}; invoke(t2921, NM(189), SITE(1881), t2922, uint32_t(3)); }); })}; call(css11_7883, undefined, t2920, uint32_t(1)); }); set(c2_7882, NM(49), t2923, SITE(1882)); t2923; });
(void)({ const Value t2924 = c2_7882; invoke(t2924, NM(134), SITE(1883), nullptr, uint32_t(0)); });
(void)({ const Value t2925 = get(T4_7880, NM(195), SITE(1884)); set(c2_7882, NM(131), t2925, SITE(1885)); t2925; });
(void)({ const double t2926 = 0.7; set(c2_7882, NM(135), Value(t2926), SITE(1886)); t2926; });
(void)({ const Value t2927 = c2_7882; invoke(t2927, NM(136), SITE(1887), nullptr, uint32_t(0)); });
Value wood4_7899 = ({ const Value t2928 = T4_7880; ({ const Value t2929[] = {(less(get(K_7878, NM(300), SITE(1888)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(48.0), Value(74.0), Value(54.0)}))}; invoke(t2928, NM(197), SITE(1889), t2929, uint32_t(1)); }); });
(void)({ const Value t2930 = wood4_7899; set(c2_7882, NM(49), t2930, SITE(1890)); t2930; });
(void)({ const Value t2931 = c2_7882; invoke(t2931, NM(132), SITE(1891), nullptr, uint32_t(0)); });
{ double e_7910 = 0.0;
for (; (e_7910 < 70.0); (e_7910 = (e_7910 + 1.0))) {
{
double u_7911 = (0.1 + (2.1 * num(({ const Value t2933[] = {Value(31.0), Value(e_7910)}; call(r_7888, undefined, t2933, uint32_t(2)); })))); double v_7912 = ((u_7911 < 1.04) ? (0.1 + (0.56 * num(({ const Value t2934[] = {Value(32.0), Value(e_7910)}; call(r_7888, undefined, t2934, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t2935[] = {Value(32.0), Value(e_7910)}; call(r_7888, undefined, t2935, uint32_t(2)); }))))); double hh_7913 = (11.0 + (8.0 * num(({ const Value t2936[] = {Value(33.0), Value(e_7910)}; call(r_7888, undefined, t2936, uint32_t(2)); })))); Value x_7914 = add(X_7886, Value((((d_7889 * W6_7891) * u_7911) * num(m3_7885)))); double yy_7915 = (num(y_7887) - ((f207(u_7911, H5_7892, i_7879) * v_7912) * num(m3_7885)));
if ((((f207(u_7911, H5_7892, i_7879) * (1.0 - v_7912)) < 14.0) && (u_7911 < 1.05))) {
continue;
}
(void)({ const Value t2937 = c2_7882; ({ const Value t2938[] = {Value((num(x_7914) - ((hh_7913 * 0.2) * num(m3_7885)))), Value(yy_7915)}; invoke(t2937, NM(139), SITE(1892), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_7882; ({ const Value t2940[] = {x_7914, Value((yy_7915 - (hh_7913 * num(m3_7885))))}; invoke(t2939, NM(138), SITE(1893), t2940, uint32_t(2)); }); });
(void)({ const Value t2941 = c2_7882; ({ const Value t2942[] = {add(x_7914, Value(((hh_7913 * 0.2) * num(m3_7885)))), Value(yy_7915)}; invoke(t2941, NM(138), SITE(1894), t2942, uint32_t(2)); }); });
}
} }
(void)({ const Value t2943 = c2_7882; invoke(t2943, NM(134), SITE(1895), nullptr, uint32_t(0)); });
(void)({ const Value t2944 = get(T4_7880, NM(195), SITE(1896)); set(c2_7882, NM(131), t2944, SITE(1897)); t2944; });
(void)({ const double t2945 = 0.7; set(c2_7882, NM(135), Value(t2945), SITE(1898)); t2945; });
(void)({ const Value t2946 = c2_7882; invoke(t2946, NM(132), SITE(1899), nullptr, uint32_t(0)); });
{ double e_7916 = 0.0;
for (; (e_7916 < n3_7890); (e_7916 = (e_7916 + 1.0))) {
{
Value a2_7917 = f206((e_7916 / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); Value b_7918 = f206(((e_7916 + 1.0) / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892);
for (Walk t2948(listed({Value(0.0), Value((2.2 * num(m3_7885)))})); t2948.next();) { Value o_7919 = t2948.now();
{
(void)({ const Value t2949 = c2_7882; ({ const Value t2950[] = {element(a2_7917, 0.0), add(element(a2_7917, 1.0), o_7919)}; invoke(t2949, NM(139), SITE(1900), t2950, uint32_t(2)); }); });
(void)({ const Value t2951 = c2_7882; ({ const Value t2952[] = {Value((num(({ Value t2953 = element(a2_7917, 0.0); add(t2953, element(b_7918, 0.0)); })) / 2.0)), add(Value(({ double t2955 = (num(({ Value t2954 = element(a2_7917, 1.0); add(t2954, element(b_7918, 1.0)); })) / 2.0); (t2955 + (5.0 * num(m3_7885))); })), o_7919), element(b_7918, 0.0), add(element(b_7918, 1.0), o_7919)}; invoke(t2951, NM(322), SITE(1901), t2952, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t2956 = c2_7882; invoke(t2956, NM(136), SITE(1902), nullptr, uint32_t(0)); });
(void)({ const double t2957 = Jmax(1.0, (0.8 * num(m3_7885))); set(c2_7882, NM(135), Value(t2957), SITE(1903)); t2957; });
(void)({ const Value t2958 = c2_7882; invoke(t2958, NM(132), SITE(1904), nullptr, uint32_t(0)); });
{ double e_7920 = 1.0;
for (; (e_7920 <= n3_7890); (e_7920 = (e_7920 + 1.0))) {
{
Value a2_7921 = f206((e_7920 / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892);
(void)({ const Value t2960 = c2_7882; ({ const Value t2961[] = {element(a2_7921, 0.0), ({ Value t2962 = element(a2_7921, 1.0); add(t2962, Value((12.5 * num(m3_7885)))); })}; invoke(t2960, NM(139), SITE(1905), t2961, uint32_t(2)); }); });
(void)({ const Value t2963 = c2_7882; ({ const Value t2964[] = {element(a2_7921, 0.0), Value((num(element(a2_7921, 1.0)) - num(m3_7885)))}; invoke(t2963, NM(138), SITE(1906), t2964, uint32_t(2)); }); });
(void)({ const Value t2965 = c2_7882; ({ const Value t2966[] = {Value(({ Value t2967 = element(a2_7921, 0.0); (num(t2967) - (2.2 * num(m3_7885))); })), Value(({ Value t2968 = element(a2_7921, 1.0); (num(t2968) - (0.6 * num(m3_7885))); }))}; invoke(t2965, NM(139), SITE(1907), t2966, uint32_t(2)); }); });
(void)({ const Value t2969 = c2_7882; ({ const Value t2970[] = {({ Value t2971 = element(a2_7921, 0.0); add(t2971, Value((2.2 * num(m3_7885)))); }), Value(({ Value t2972 = element(a2_7921, 1.0); (num(t2972) - (0.6 * num(m3_7885))); }))}; invoke(t2969, NM(138), SITE(1908), t2970, uint32_t(2)); }); });
}
} }
(void)({ const Value t2973 = c2_7882; invoke(t2973, NM(136), SITE(1909), nullptr, uint32_t(0)); });
Value col_7900 = ({ const Value t2974 = T4_7880; ({ const Value t2975[] = {({ Value t2978 = ({ const Value t2976 = listed({TX(108), TX(109), TX(110), TX(111)}); ({ const Value t2977[] = {G.hex_415}; invoke(t2976, NM(41), SITE(1910), t2977, uint32_t(1)); }); }); element(t2978, Jmod(num(get(i_7879, NM(72), SITE(1911))), 4.0)); })}; invoke(t2974, NM(197), SITE(1912), t2975, uint32_t(1)); }); }); double N8_7901 = 11.0;
{ double j_7922 = 0.0;
for (; (j_7922 < (N8_7901 * 2.0)); (j_7922 = (j_7922 + 1.0))) {
{
bool back4_7923 = (j_7922 >= N8_7901); double t_7924 = Jmod(({ double t2980 = ((num(ti_7895) * 5.0) / W6_7891); (t2980 + (Jmod(j_7922, N8_7901) / N8_7901)); }), 1.0); double q2_7925 = (back4_7923 ? (1.0 - t_7924) : t_7924); double e_7926 = Jmin((n3_7890 - 1.0), double(i32((q2_7925 * n3_7890)) | i32(0.0))); double g_7927 = ((q2_7925 * n3_7890) - e_7926); Value a2_7928 = f206((e_7926 / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); Value b_7929 = f206(((e_7926 + 1.0) / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); double x_7930 = ({ double t2983 = ({ double t2982 = (Jpow((1.0 - g_7927), 2.0) * num(element(a2_7928, 0.0))); (t2982 + ((((2.0 * g_7927) * (1.0 - g_7927)) * num(({ Value t2981 = element(a2_7928, 0.0); add(t2981, element(b_7929, 0.0)); }))) / 2.0)); }); (t2983 + ((g_7927 * g_7927) * num(element(b_7929, 0.0)))); }); double yy_7931 = ({ double t2988 = ({ double t2987 = ({ double t2986 = (Jpow((1.0 - g_7927), 2.0) * num(element(a2_7928, 1.0))); (t2986 + (((2.0 * g_7927) * (1.0 - g_7927)) * ({ double t2985 = (num(({ Value t2984 = element(a2_7928, 1.0); add(t2984, element(b_7929, 1.0)); })) / 2.0); (t2985 + (5.0 * num(m3_7885))); }))); }); (t2987 + ((g_7927 * g_7927) * num(element(b_7929, 1.0)))); }); (t2988 + (back4_7923 ? (2.2 * num(m3_7885)) : 0.0)); }); double k_7932 = Jmax(num(m3_7885), 0.8);
if (((x_7930 < (num(get(get(K_7878, NM(204), SITE(1913)), NM(0), SITE(1914))) - 5.0)) || less(Value(x_7930), add(get(K_7878, NM(264), SITE(1915)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t2989 = 0.7; set(c2_7882, NM(135), Value(t2989), SITE(1916)); t2989; });
(void)({ const Value t2990 = get(T4_7880, NM(195), SITE(1917)); set(c2_7882, NM(131), t2990, SITE(1918)); t2990; });
(void)({ const Value t2991 = c2_7882; invoke(t2991, NM(132), SITE(1919), nullptr, uint32_t(0)); });
(void)({ const Value t2992 = c2_7882; ({ const Value t2993[] = {Value(x_7930), Value(yy_7931)}; invoke(t2992, NM(139), SITE(1920), t2993, uint32_t(2)); }); });
(void)({ const Value t2994 = c2_7882; ({ const Value t2995[] = {Value(x_7930), Value((yy_7931 + (1.6 * k_7932)))}; invoke(t2994, NM(138), SITE(1921), t2995, uint32_t(2)); }); });
(void)({ const Value t2996 = c2_7882; invoke(t2996, NM(136), SITE(1922), nullptr, uint32_t(0)); });
if (truthy(chair2_7881)) {
{
(void)({ const Value t2997 = c2_7882; invoke(t2997, NM(132), SITE(1923), nullptr, uint32_t(0)); });
(void)({ const Value t2998 = c2_7882; ({ const Value t2999[] = {Value((x_7930 - (1.2 * k_7932))), Value((yy_7931 + (1.6 * k_7932)))}; invoke(t2998, NM(139), SITE(1924), t2999, uint32_t(2)); }); });
(void)({ const Value t3000 = c2_7882; ({ const Value t3001[] = {Value((x_7930 - (1.2 * k_7932))), Value((yy_7931 + (2.9 * k_7932)))}; invoke(t3000, NM(138), SITE(1925), t3001, uint32_t(2)); }); });
(void)({ const Value t3002 = c2_7882; ({ const Value t3003[] = {Value((x_7930 + (1.0 * k_7932))), Value((yy_7931 + (2.9 * k_7932)))}; invoke(t3002, NM(138), SITE(1926), t3003, uint32_t(2)); }); });
(void)({ const Value t3004 = c2_7882; invoke(t3004, NM(136), SITE(1927), nullptr, uint32_t(0)); });
if (((!back4_7923 && less(get(K_7878, NM(300), SITE(1928)), Value(0.3), 1)) || less(({ const Value t3005[] = {Value(5.0), Value(j_7922)}; call(r_7888, undefined, t3005, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3006 = col_7900; set(c2_7882, NM(49), t3006, SITE(1929)); t3006; });
(void)({ const Value t3007 = c2_7882; ({ const Value t3008[] = {Value((x_7930 - (0.8 * k_7932))), Value((yy_7931 + (1.7 * k_7932))), Value((1.3 * k_7932)), Value((1.2 * k_7932))}; invoke(t3007, NM(235), SITE(1930), t3008, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3009 = col_7900; set(c2_7882, NM(49), t3009, SITE(1931)); t3009; });
(void)({ const Value t3010 = c2_7882; invoke(t3010, NM(132), SITE(1932), nullptr, uint32_t(0)); });
(void)({ const Value t3011 = c2_7882; ({ const Value t3012[] = {Value((x_7930 - (1.1 * k_7932))), Value((yy_7931 + (1.6 * k_7932))), Value((2.2 * k_7932)), Value((2.1 * k_7932))}; invoke(t3011, NM(227), SITE(1933), t3012, uint32_t(4)); }); });
(void)({ const Value t3013 = c2_7882; invoke(t3013, NM(134), SITE(1934), nullptr, uint32_t(0)); });
(void)({ const Value t3014 = c2_7882; invoke(t3014, NM(136), SITE(1935), nullptr, uint32_t(0)); });
(void)({ const Value t3019 = ({ const Value t3015[] = {({ const Value t3016[] = {K_7878, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3017 = L2_7884; ({ const Value t3018[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3017, NM(171), SITE(1936), t3018, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3016, uint32_t(3)); })}; call(css11_7883, undefined, t3015, uint32_t(1)); }); set(c2_7882, NM(49), t3019, SITE(1937)); t3019; });
(void)({ const Value t3020 = c2_7882; ({ const Value t3021[] = {Value((x_7930 - (0.8 * k_7932))), Value((yy_7931 + (1.9 * k_7932))), Value((1.6 * k_7932)), Value((0.8 * k_7932))}; invoke(t3020, NM(235), SITE(1938), t3021, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_7933 = f206(1.0, X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); Value at11_7934 = Value(function(w210, "at11", 2, {a2_7933, Value(d_7889), m3_7885}, 2));
(void)({ const Value t3022 = get(T4_7880, NM(195), SITE(1939)); set(c2_7882, NM(131), t3022, SITE(1940)); t3022; });
(void)({ const double t3023 = 0.8; set(c2_7882, NM(135), Value(t3023), SITE(1941)); t3023; });
(void)({ Value t3026 = listed({listed({Value((-3.0)), Value(f211((-3.0), a2_7933, y_7887, W6_7891, m3_7885, H5_7892, i_7879))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f211(19.0, a2_7933, y_7887, W6_7891, m3_7885, H5_7892, i_7879))}), listed({Value(8.0), Value(f211(8.0, a2_7933, y_7887, W6_7891, m3_7885, H5_7892, i_7879))})}); f212(t3026, ({ const Value t3024 = T4_7880; ({ const Value t3025[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3024, NM(197), SITE(1942), t3025, uint32_t(1)); }); }), c2_7882, at11_7934); });
(void)({ const Value t3027 = c2_7882; invoke(t3027, NM(136), SITE(1943), nullptr, uint32_t(0)); });
(void)({ Value t3030 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f212(t3030, ({ const Value t3028 = T4_7880; ({ const Value t3029[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3028, NM(197), SITE(1944), t3029, uint32_t(1)); }); }), c2_7882, at11_7934); });
(void)({ Value t3033 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f212(t3033, ({ const Value t3031 = T4_7880; ({ const Value t3032[] = {(less(get(K_7878, NM(300), SITE(1945)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3031, NM(197), SITE(1946), t3032, uint32_t(1)); }); }), c2_7882, at11_7934); });
(void)({ const Value t3034 = c2_7882; invoke(t3034, NM(136), SITE(1947), nullptr, uint32_t(0)); });
(void)({ const Value t3039 = ({ const Value t3035[] = {({ const Value t3036[] = {K_7878, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3037 = L2_7884; ({ const Value t3038[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3037, NM(171), SITE(1948), t3038, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3036, uint32_t(3)); })}; call(css11_7883, undefined, t3035, uint32_t(1)); }); set(c2_7882, NM(49), t3039, SITE(1949)); t3039; });
{ double e_7943 = 0.0;
for (; (e_7943 < 4.0); (e_7943 = (e_7943 + 1.0))) {
{
Value p_7944 = ({ const Value t3041[] = {Value(((d_7889 > 0.0) ? (4.4 + (e_7943 * 3.5)) : (6.9 + (e_7943 * 3.5)))), Value((-1.0))}; call(at11_7934, undefined, t3041, uint32_t(2)); });
(void)({ const Value t3042 = c2_7882; ({ const Value t3043[] = {element(p_7944, 0.0), element(p_7944, 1.0), Value((2.5 * num(m3_7885))), Value((2.2 * num(m3_7885)))}; invoke(t3042, NM(235), SITE(1950), t3043, uint32_t(4)); }); });
}
} }
}
double w_7902 = 15.0;
(void)({ const Value t3044 = get(T4_7880, NM(195), SITE(1951)); set(c2_7882, NM(131), t3044, SITE(1952)); t3044; });
(void)({ const double t3045 = 0.8; set(c2_7882, NM(135), Value(t3045), SITE(1953)); t3045; });
(void)({ const Value t3046 = c2_7882; invoke(t3046, NM(132), SITE(1954), nullptr, uint32_t(0)); });
(void)({ const Value t3047 = c2_7882; ({ const Value t3048[] = {Value((num(X_7886) - ((d_7889 * w_7902) * num(m3_7885)))), add(y_7887, Value(1.0))}; invoke(t3047, NM(139), SITE(1955), t3048, uint32_t(2)); }); });
(void)({ const Value t3049 = c2_7882; ({ const Value t3050[] = {Value((num(X_7886) - ((d_7889 * w_7902) * num(m3_7885)))), Value((num(y_7887) - (7.0 * num(m3_7885))))}; invoke(t3049, NM(138), SITE(1956), t3050, uint32_t(2)); }); });
(void)({ const Value t3051 = c2_7882; ({ const Value t3052[] = {add(X_7886, Value(((d_7889 * 4.0) * num(m3_7885)))), Value((num(y_7887) - (12.0 * num(m3_7885))))}; invoke(t3051, NM(138), SITE(1957), t3052, uint32_t(2)); }); });
(void)({ const Value t3053 = c2_7882; ({ const Value t3054[] = {add(X_7886, Value(((d_7889 * 4.0) * num(m3_7885)))), add(y_7887, Value(1.0))}; invoke(t3053, NM(138), SITE(1958), t3054, uint32_t(2)); }); });
(void)({ const Value t3055 = c2_7882; invoke(t3055, NM(137), SITE(1959), nullptr, uint32_t(0)); });
(void)({ const Value t3058 = ({ const Value t3056 = T4_7880; ({ const Value t3057[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3056, NM(197), SITE(1960), t3057, uint32_t(1)); }); }); set(c2_7882, NM(49), t3058, SITE(1961)); t3058; });
(void)({ const Value t3059 = c2_7882; invoke(t3059, NM(134), SITE(1962), nullptr, uint32_t(0)); });
(void)({ const Value t3060 = c2_7882; invoke(t3060, NM(136), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3065 = ({ const Value t3061[] = {({ const Value t3062[] = {K_7878, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3063 = L2_7884; ({ const Value t3064[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3063, NM(171), SITE(1964), t3064, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3062, uint32_t(3)); })}; call(css11_7883, undefined, t3061, uint32_t(1)); }); set(c2_7882, NM(49), t3065, SITE(1965)); t3065; });
(void)({ const Value t3066 = c2_7882; ({ const Value t3067[] = {Value(({ double t3068 = (num(X_7886) - ((d_7889 * (w_7902 - 2.0)) * num(m3_7885))); Jmin(t3068, (num(X_7886) - ((d_7889 * 2.0) * num(m3_7885)))); })), Value((num(y_7887) - (5.0 * num(m3_7885)))), Value(((w_7902 - 4.0) * num(m3_7885))), Value((2.6 * num(m3_7885)))}; invoke(t3066, NM(235), SITE(1966), t3067, uint32_t(4)); }); });
return undefined;
}
// function 16824
Value w276(const Call& c) { (void)c;   Box* a2_8508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_8511 = c[0]; 
return Value((({ Value t4361 = add(a2_8508->v, Value(900.0)); less(t4361, element(t_8511, 0.0), 1); }) && ({ double t4362 = (num(a2_8508->v) - 900.0); less(Value(t4362), element(t_8511, 1.0), 0); })));
}
// function 16632
Value w349(const Call& c) { (void)c;   const Value j_8720 = c.fn->held_()[0]; const Value key7_8721 = c.fn->held_()[1]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4604 = ({ Value t4601; t4601 = ({ const Value t4603 = f345(j_8720, key7_8721, listed({f344(Value((num(j_8720) - 1.0)), key7_8721, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254), ({ double t4602 = (num(j_8720) - 1.0); f345(Value(t4602), key7_8721, listed({f344(Value((num(j_8720) - 2.0)), key7_8721, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)}), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); })}), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); if (t4603.none()) goto L4600; get(t4603, NM(78), SITE(2971)); }); L4600: t4601; }); !t4604.none() ? t4604 : Value((-1.0)); });
}
// lower2 17561
Value f415(double e_9072, Value far6_9073, Value R3_9053, Value leg3_9058, Value sk_9056, Value foot7_9059, double turn4_9055, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
Value f3_9074 = f414(e_9072, R3_9053, turn4_9055); const Value t5225 = listOf(({ const Value t5224[] = {get(R3_9053, NM(518), SITE(3430)), listed({Value((num(element(f3_9074, 0.0)) - 0.03)), add(element(f3_9074, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_557, undefined, t5224, uint32_t(5)); })); Value a2_9075 = element(t5225, 0.0); Value k_9076 = element(t5225, 1.0); Value b_9077 = element(t5225, 2.0);
(void)f413(listed({a2_9075, k_9076}), 0.13, leg3_9058, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ Value t5226 = listed({k_9076, b_9077}); f413(t5226, 0.1, (truthy(get(R3_9053, NM(240), SITE(3431))) ? sk_9056 : leg3_9058), c2_9047, big3_9060, ink_9050, w_9051); });
(void)f413(listed({listed({Value((num(element(b_9077, 0.0)) - 0.03)), Value((num(element(b_9077, 1.0)) - 0.03))}), listed({add(element(b_9077, 0.0), Value(0.14)), Value((num(element(b_9077, 1.0)) - 0.04))})}), 0.07, foot7_9059, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ far6_9073; undefined; });
return undefined;
}
// function 17736
Value w419(const Call& c) { (void)c;     Value e_9104 = c[0]; 
return get(e_9104, NM(401), SITE(3454));
}
// lit6 21371
Value f458(double a3_9439, Value col_9440, Value fire4_9421, Value line8_9422, Value c2_9400, Value css11_9401, Value K_9390, double g_9407) { if (missing(col_9440)) col_9440 = fire4_9421; 
double y02_9441 = f454(add(line8_9422, Value(420.0)), K_9390, g_9407); double y12_9442 = Jmax((y02_9441 + 3.0), f454(Value((num(line8_9422) - 420.0)), K_9390, g_9407)); Value q2_9443 = ({ const Value t6261 = c2_9400; ({ const Value t6262[] = {Value(0.0), Value(y02_9441), Value(0.0), Value(y12_9442)}; invoke(t6261, NM(225), SITE(4329), t6262, uint32_t(4)); }); });
(void)({ const Value t6263 = q2_9443; ({ const Value t6264[] = {Value(0.0), ({ const Value t6265[] = {col_9440, Value(a3_9439)}; call(css11_9401, undefined, t6265, uint32_t(2)); })}; invoke(t6263, NM(226), SITE(4330), t6264, uint32_t(2)); }); });
(void)({ const Value t6266 = q2_9443; ({ const Value t6267[] = {Value(1.0), ({ const Value t6268[] = {col_9440, Value(0.0)}; call(css11_9401, undefined, t6268, uint32_t(2)); })}; invoke(t6266, NM(226), SITE(4331), t6267, uint32_t(2)); }); });
return q2_9443;
}
// disc 21973
Value f482(Value X_9686, Value Y_9687, Value R4_9688, Value col_9689, Value ink_9690, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597) { Globals& G = *now_; if (missing(ink_9690)) ink_9690 = Value(true); 
if (truthy(({ const Value t6682 = few_9616->v; !truthy(t6682) ? t6682 : Value(!truthy(ink_9690)); }))) {
return ({ ({ const Value t6683 = got_9617; ({ const Value t6684[] = {listed({listed({listed({X_9686, Y_9687})}), Value((2.0 * num(R4_9688))), col_9689, Value(false)})}; invoke(t6683, NM(5), SITE(4582), t6684, uint32_t(1)); }); }); undefined; });
}
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6685 = c2_9590; invoke(t6685, NM(132), SITE(4583), nullptr, uint32_t(0)); });
(void)({ const Value t6686 = c2_9590; ({ const Value t6687[] = {X_9686, Y_9687, R4_9688, Value(0.0), Value(G.TAU14_667)}; invoke(t6686, NM(146), SITE(4584), t6687, uint32_t(5)); }); });
(void)({ const Value t6688 = col_9689; set(c2_9590, NM(49), t6688, SITE(4585)); t6688; });
(void)({ const Value t6689 = c2_9590; invoke(t6689, NM(134), SITE(4586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6690 = ink_9690; !truthy(t6690) ? t6690 : Value(big3_9603); }))) {
{
(void)({ const Value t6691 = line8_9600; set(c2_9590, NM(131), t6691, SITE(4587)); t6691; });
(void)({ const double t6692 = (0.7 * w_9597); set(c2_9590, NM(135), Value(t6692), SITE(4588)); t6692; });
(void)({ const Value t6693 = c2_9590; invoke(t6693, NM(136), SITE(4589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w482(const Call& c) { (void)c; Box* few_9616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9617 = c.fn->held_()[1]; const Value c2_9590 = c.fn->held_()[2]; const bool big3_9603 = truthy(c.fn->held_()[3]); const Value line8_9600 = c.fn->held_()[4]; const double w_9597 = num(c.fn->held_()[5]); return Value(f482(c[0], c[1], c[2], c[3], c[4], few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597)); }
// melon 22337
Value w509(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7030[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.06))})}), ({ const Value t7031[] = {TX(337)}; call(tint4_9742, undefined, t7031, uint32_t(1)); })}; call(area5_9745, undefined, t7030, uint32_t(2)); });
}
// eye 24618
Value w648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10368 = num(c.fn->held_()[0]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10378 = truthy(c.fn->held_()[2]);  Value X_10389 = c[0]; Value Y_10390 = c[1]; Value r_10391 = c[2]; Value iris_10392 = c[3]; 
if (((num(r_10391) * m3_10368) < 0.2)) {
return undefined;
}
Value R3_10393 = ({ const Value t9757[] = {Value((num(r_10391) * 1.5)), ({ const Value t9758[] = {r_10391, Value((0.5 / m3_10368))}; call(G.max4_742, undefined, t9758, uint32_t(2)); })}; call(G.min4_743, undefined, t9757, uint32_t(2)); });
(void)({ const Value t9759 = c2_10363->v; invoke(t9759, NM(132), SITE(6300), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(804), SITE(6301)))) {
{
(void)({ const Value t9760 = c2_10363->v; ({ const Value t9761[] = {Value((num(X_10389) - num(R3_10393))), Y_10390}; invoke(t9760, NM(139), SITE(6302), t9761, uint32_t(2)); }); });
(void)({ const Value t9762 = c2_10363->v; ({ const Value t9763[] = {X_10389, Value((num(Y_10390) - (num(R3_10393) * 0.7))), add(X_10389, R3_10393), Y_10390}; invoke(t9762, NM(322), SITE(6303), t9763, uint32_t(4)); }); });
(void)({ const Value t9764 = self; ({ const Value t9765[] = {TX(551), Value((num(R3_10393) * 0.5))}; invoke(t9764, NM(271), SITE(6304), t9765, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t9766 = c2_10363->v; ({ const Value t9767[] = {X_10389, Y_10390, R3_10393, Value(0.0), Value(G.TAU16_739)}; invoke(t9766, NM(146), SITE(6305), t9767, uint32_t(5)); }); });
if (truthy(({ const Value t9768 = iris_10392; !truthy(t9768) ? t9768 : Value(close3_10378); }))) {
{
(void)({ const Value t9769 = self; ({ const Value t9770[] = {iris_10392}; invoke(t9769, NM(134), SITE(6306), t9770, uint32_t(1)); }); });
(void)({ const Value t9771 = c2_10363->v; invoke(t9771, NM(132), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9772 = c2_10363->v; ({ const Value t9773[] = {add(X_10389, Value((num(r_10391) * 0.12))), Y_10390, Value((num(r_10391) * 0.62)), Value(0.0), Value(G.TAU16_739)}; invoke(t9772, NM(146), SITE(6308), t9773, uint32_t(5)); }); });
}
}
(void)({ const Value t9774 = self; ({ const Value t9775[] = {TX(551)}; invoke(t9774, NM(134), SITE(6309), t9775, uint32_t(1)); }); });
if (((num(r_10391) * m3_10368) > 1.1)) {
{
(void)({ const Value t9776 = c2_10363->v; invoke(t9776, NM(132), SITE(6310), nullptr, uint32_t(0)); });
(void)({ const Value t9777 = c2_10363->v; ({ const Value t9778[] = {add(X_10389, Value((num(r_10391) * 0.3))), add(Y_10390, Value((num(r_10391) * 0.36))), Value((num(r_10391) * 0.28)), Value(0.0), Value(G.TAU16_739)}; invoke(t9777, NM(146), SITE(6311), t9778, uint32_t(5)); }); });
(void)({ const Value t9779 = self; ({ const Value t9780[] = {TX(552)}; invoke(t9779, NM(134), SITE(6312), t9780, uint32_t(1)); }); });
}
}
return undefined;
}
// run9 25155
Value f668(double off3_10603, double a2_10604, double b_10605, double x02_10606, double x12_10607, double lift6_10608, double f3_10582, double big3_10583) { Globals& G = *now_; 
double u_10609 = Jmod((Jmod((f3_10582 - off3_10603), 1.0) + 1.0), 1.0);
if (((u_10609 >= a2_10604) && (u_10609 < b_10605))) {
return listed({Value((num(({ const Value t10575[] = {Value(x02_10606), Value(x12_10607), Value(((u_10609 - a2_10604) / (b_10605 - a2_10604)))}; call(G.mix_26, undefined, t10575, uint32_t(3)); })) * big3_10583)), Value(0.0), Value(((u_10609 - a2_10604) / (b_10605 - a2_10604)))});
}
double v_10610 = (((u_10609 < a2_10604) ? ((u_10609 + 1.0) - b_10605) : (u_10609 - b_10605)) / ((1.0 - b_10605) + a2_10604)); double e_10611 = ((v_10610 * v_10610) * (3.0 - (2.0 * v_10610)));
return listed({Value((num(({ const Value t10576[] = {Value(x12_10607), Value(x02_10606), Value(e_10611)}; call(G.mix_26, undefined, t10576, uint32_t(3)); })) * big3_10583)), Value(((lift6_10608 * num(({ const Value t10577[] = {Value((v_10610 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10577, uint32_t(1)); }))) * big3_10583)), Value((1.0 - v_10610))});
}
// function 28231
Value w858(const Call& c) { (void)c;     Value a2_11636 = c[0]; 
return Value(({ const double t13548 = (-1.0); set(a2_11636, NM(85), Value(t13548), SITE(8615)); t13548; }));
}
// function 28310
Value w881(const Call& c) { (void)c;     Value a2_11674 = c[0]; 
return ({ const Value t13722 = a2_11674; ({ const Value t13723[] = {Value((-1.0))}; invoke(t13722, NM(892), SITE(8727), t13723, uint32_t(1)); }); });
}
// function 28762
static Sleeper g956(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11826 = c.fn->held_()[0]; const Value s2_11817 = c.fn->held_()[1]; const Value S37_11816 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14678 = c2_11826; ({ const Value t14679[] = {(less(s2_11817, Value(0.0), 1) ? add(element(get(S37_11816, NM(288), SITE(9397)), 1.0), Value(2.0)) : Value((num(element(get(S37_11816, NM(288), SITE(9398)), 0.0)) - 2.0))), get(c2_11826, NM(74), SITE(9399)), made(SHAPE(169), {Value((less(get(get(S37_11816, NM(907), SITE(9400)), NM(915), SITE(9401)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t14678, NM(886), SITE(9402), t14679, uint32_t(3)); }); })});
(void)({ const bool t14680 = true; set(c2_11826, NM(896), Value(t14680), SITE(9403)); t14680; });
co_return undefined;
}
Value w956(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g956(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 29199
static Sleeper g1022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11971 = c[0]; Value c2_11972 = c[1]; Value l_11973 = c[2]; Value v_11974 = c[3]; 
(void)(co_await Each{({ const Value t15614 = S37_11971; ({ Arr* t15615 = array(2); spread(t15615, ({ const Value t15616 = l_11973; ({ const Value t15617[] = {Value(function(w1023, "", 2, {S37_11971, v_11974}, 2))}; invoke(t15616, NM(41), SITE(10022), t15617, uint32_t(1)); }); })); t15615->push(({ const Value t15618 = Value(function(w1025, "", 0, {c2_11972, v_11974}, 0)); call(t15618, undefined, nullptr, uint32_t(0)); })); const Value t15615r = invoke(t15614, NM(232), SITE(10023), t15615->a, uint32_t(t15615->n)); keep(t15615); t15615r; }); })});
(void)({ const Value t15619 = S37_11971; ({ const Value t15620[] = {TX(1047), Value((-12.0)), v_11974}; invoke(t15619, NM(870), SITE(10024), t15620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15621 = c2_11972; ({ const Value t15622[] = {TX(716), Value(3.5), made(SHAPE(92), {TX(46)})}; invoke(t15621, NM(890), SITE(10025), t15622, uint32_t(3)); }); })});
(void)({ const Value t15623 = S37_11971; ({ const Value t15624[] = {TX(1048), Value((-18.0)), c2_11972}; invoke(t15623, NM(870), SITE(10026), t15624, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15625 = v_11974; ({ const Value t15626[] = {c2_11972, Value(0.2)}; invoke(t15625, NM(899), SITE(10027), t15626, uint32_t(2)); }); })});
(void)({ const Value t15627 = v_11974; invoke(t15627, NM(900), SITE(10028), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15628 = S37_11971; ({ const Value t15629[] = {Value(1.4)}; invoke(t15628, NM(822), SITE(10029), t15629, uint32_t(1)); }); })});
if (!truthy(get(v_11974, NM(26), SITE(10030)))) {
(void)({ const Value t15631 = ({ const Value t15630[] = {S37_11971, TX(1043), v_11974, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15630, uint32_t(4)); }); set(v_11974, NM(26), t15631, SITE(10031)); t15631; });
}
(void)({ const Value t15632 = S37_11971; ({ const Value t15633[] = {TX(718), Value((-12.0)), v_11974}; invoke(t15632, NM(870), SITE(10032), t15633, uint32_t(3)); }); });
(void)({ const Value t15634 = v_11974; invoke(t15634, NM(901), SITE(10033), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29702
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; Box* c2_12105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12103 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16849 = S37_12101; ({ const Value t16850[] = {Value(0.4)}; invoke(t16849, NM(822), SITE(10846), t16850, uint32_t(1)); }); })});
(void)({ const bool t16851 = false; set(c2_12105->v, NM(919), Value(t16851), SITE(10847)); t16851; });
if (truthy(get(c2_12105->v, NM(404), SITE(10848)))) {
(void)(co_await Each{({ const Value t16852 = c2_12105->v; ({ const Value t16853[] = {D9_12103, get(G.Z_938, NM(79), SITE(10849)), made(SHAPE(179), {Value(true)})}; invoke(t16852, NM(886), SITE(10850), t16853, uint32_t(3)); }); })});
}
(void)({ const Value t16854 = D9_12103; set(c2_12105->v, NM(0), t16854, SITE(10851)); t16854; });
(void)({ Value t16856 = c2_12105->v; ({ const Value t16855 = get(G.Z_938, NM(79), SITE(10852)); set(t16856, NM(74), t16855, SITE(10853)); t16855; }); });
(void)({ const double t16857 = (-1.0); set(c2_12105->v, NM(85), Value(t16857), SITE(10854)); t16857; });
co_return undefined;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31105
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12502 = c.fn->held_()[0]; const Value k_12503 = c.fn->held_()[1]; const Value l_12506 = c.fn->held_()[2];  
{ double i_12509 = 0.0;
for (; (i_12509 < 4.0); (i_12509 = (i_12509 + 1.0))) {
{
(void)(co_await Each{({ const Value t19662 = S37_12502; ({ const Value t19663[] = {({ const Value t19664 = S37_12502; ({ const Value t19665[] = {Value(4.0), Value(8.0)}; invoke(t19664, NM(86), SITE(12735), t19665, uint32_t(2)); }); })}; invoke(t19662, NM(822), SITE(12736), t19663, uint32_t(1)); }); })});
(void)({ const Value t19666 = S37_12502; ({ const Value t19667[] = {k_12503, Value((-18.0)), ({ const Value t19668 = S37_12502; ({ const Value t19669[] = {l_12506}; invoke(t19668, NM(887), SITE(12737), t19669, uint32_t(1)); }); })}; invoke(t19666, NM(870), SITE(12738), t19667, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31474
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12650 = c[0]; 
Value l_12651 = ({ const Value t20508[] = {S37_12650, listed({TX(16), TX(652), TX(867), TX(653)}), Value(3.0)}; call(G.group3_934, undefined, t20508, uint32_t(3)); });
(void)(co_await Each{({ const Value t20509 = S37_12650; ({ Arr* t20510 = array(1); spread(t20510, ({ const Value t20511 = l_12651; ({ const Value t20512[] = {Value(function(w1289, "", 2, {S37_12650}, 2))}; invoke(t20511, NM(41), SITE(13254), t20512, uint32_t(1)); }); })); const Value t20510r = invoke(t20509, NM(232), SITE(13255), t20510->a, uint32_t(t20510->n)); keep(t20510); t20510r; }); })});
for (Walk t20513(listed({TX(711), TX(1021), TX(243), TX(1016)})); t20513.next();) { Value p_12654 = t20513.now();
(void)(co_await Each{({ const Value t20514 = S37_12650; ({ Arr* t20515 = array(1); spread(t20515, ({ const Value t20516 = l_12651; ({ const Value t20517[] = {Value(function(w1290, "", 2, {p_12654}, 2))}; invoke(t20516, NM(41), SITE(13256), t20517, uint32_t(1)); }); })); const Value t20515r = invoke(t20514, NM(232), SITE(13257), t20515->a, uint32_t(t20515->n)); keep(t20515); t20515r; }); })});
}
(void)(co_await Each{({ const Value t20518 = S37_12650; ({ Arr* t20519 = array(1); spread(t20519, ({ const Value t20520 = l_12651; ({ const Value t20521[] = {Value(function(w1291, "", 1, {S37_12650}, 2))}; invoke(t20520, NM(41), SITE(13258), t20521, uint32_t(1)); }); })); const Value t20519r = invoke(t20518, NM(232), SITE(13259), t20519->a, uint32_t(t20519->n)); keep(t20519); t20519r; }); })});
(void)({ const Value t20522 = S37_12650; ({ const Value t20523[] = {TX(1015), Value((-23.0)), element(l_12651, 1.0)}; invoke(t20522, NM(870), SITE(13260), t20523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20524 = S37_12650; ({ Arr* t20525 = array(1); spread(t20525, ({ const Value t20526 = l_12651; ({ const Value t20527[] = {Value(function(w1292, "", 1, {}, 2))}; invoke(t20526, NM(41), SITE(13261), t20527, uint32_t(1)); }); })); const Value t20525r = invoke(t20524, NM(232), SITE(13262), t20525->a, uint32_t(t20525->n)); keep(t20525); t20525r; }); })});
(void)(co_await Each{({ const Value t20528 = S37_12650; ({ Arr* t20529 = array(1); spread(t20529, ({ const Value t20530 = l_12651; ({ const Value t20531[] = {Value(function(w1293, "", 1, {}, 2))}; invoke(t20530, NM(41), SITE(13263), t20531, uint32_t(1)); }); })); const Value t20529r = invoke(t20528, NM(232), SITE(13264), t20529->a, uint32_t(t20529->n)); keep(t20529); t20529r; }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31478
Value w1291(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12650 = c.fn->held_()[0];  Value a2_12657 = c[0]; 
return ({ const Value t20537[] = {S37_12650, a2_12657, add(get(a2_12657, NM(0), SITE(13269)), Value(0.1)), Value(0.8)}; call(G.leap_5340, undefined, t20537, uint32_t(4)); });
}
// pee 31591
static Sleeper g1298(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12681 = c[0]; Value d_12682 = c[1]; Value t20726 = c[2]; if (t20726.undef()) t20726 = ({ const Value t20727 = S37_12681; ({ const Value t20728[] = {Value(0.4)}; invoke(t20727, NM(571), SITE(13394), t20728, uint32_t(1)); }); }); Value girl_12683 = t20726; 
(void)({ const bool t20729 = true; set(d_12682, NM(891), Value(t20729), SITE(13395)); t20729; });
if (truthy(girl_12683)) {
(void)({ const double t20730 = 0.8; set(d_12682, NM(728), Value(t20730), SITE(13396)); t20730; });
} else {
(void)({ const bool t20731 = true; set(d_12682, NM(939), Value(t20731), SITE(13397)); t20731; });
}
(void)({ const Value t20732 = S37_12681; ({ const Value t20733[] = {TX(1187), Value((-30.0)), d_12682, Value(0.4)}; invoke(t20732, NM(870), SITE(13398), t20733, uint32_t(4)); }); });
Value secs_12684 = ({ const Value t20734 = S37_12681; ({ const Value t20735[] = {Value(2.2), Value(5.0)}; invoke(t20734, NM(86), SITE(13399), t20735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20736 = S37_12681; ({ const Value t20737[] = {Value((num(secs_12684) * 0.4))}; invoke(t20736, NM(822), SITE(13400), t20737, uint32_t(1)); }); })});
(void)({ const Value t20738 = S37_12681; ({ const Value t20739[] = {TX(976), Value(({ Value t20740 = get(d_12682, NM(0), SITE(13401)); (num(t20740) - (num(get(d_12682, NM(85), SITE(13402))) * 0.3)); })), add(get(d_12682, NM(74), SITE(13403)), Value(0.05)), Value(90.0), made(SHAPE(184), {({ const Value t20741 = S37_12681; ({ const Value t20742[] = {Value(0.18), Value(0.4)}; invoke(t20741, NM(86), SITE(13404), t20742, uint32_t(2)); }); })})}; invoke(t20738, NM(901), SITE(13405), t20739, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20743 = S37_12681; ({ const Value t20744[] = {Value((num(secs_12684) * 0.6))}; invoke(t20743, NM(822), SITE(13406), t20744, uint32_t(1)); }); })});
(void)({ const double t20745 = 0.0; set(d_12682, NM(728), Value(t20745), SITE(13407)); t20745; });
(void)({ const bool t20746 = false; set(d_12682, NM(939), Value(t20746), SITE(13408)); t20746; });
(void)({ const bool t20747 = false; set(d_12682, NM(891), Value(t20747), SITE(13409)); t20747; });
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// next 37506
Value f1464() { Globals& G = *now_; 
Value q2_13521 = ({ const Value t23554 = G.queue_1053; invoke(t23554, NM(200), SITE(15553), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23557 = q2_13521; !truthy(t23557) ? t23557 : Value(!truthy(({ const Value t23555 = G.kept3_1052; ({ const Value t23556[] = {get(q2_13521, NM(167), SITE(15554))}; invoke(t23555, NM(10), SITE(15555), t23556, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23558 = q2_13521; ({ const Value t23559[] = {Value(true)}; invoke(t23558, NM(998), SITE(15556), t23559, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1053, SITE(15557)))) {
(void)({ const Value t23560[] = {G.next_5375, Value(60.0)}; call(global(NM(999), SITE(15558)), undefined, t23560, uint32_t(2)); });
} else {
(void)(G.busy2_1057 = false);
}
return undefined;
}
Value w1464(const Call& c) { (void)c;  return Value(f1464()); }
// through 41964
Value f1594(Value sp_14516, double r_14517, Value blur3_14518, double turn4_14519, Value ctx_14255, Value tone3_14273, double u_14281, Value base9_14283, Value lv_14268, double fin2_14270, Value P14_14272) { Globals& G = *now_; 
Value m3_14520 = get(sp_14516, NM(1041), SITE(17291)); Value line8_14524 = TX(1504); bool fine_14525 = ((r_14517 * u_14281) > 9.0);

if (truthy(blur3_14518)) {
{
(void)({ const Value t26080 = ctx_14255; invoke(t26080, NM(132), SITE(17292), nullptr, uint32_t(0)); });
(void)({ const Value t26081 = ctx_14255; ({ const Value t26082[] = {Value(0.0), Value(0.0), Value((r_14517 - num(get(m3_14520, NM(182), SITE(17293))))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26081, NM(146), SITE(17294), t26082, uint32_t(5)); }); });
(void)({ const Value t26084 = ({ const Value t26083[] = {(truthy(get(m3_14520, NM(1042), SITE(17295))) ? TX(1523) : f1606(P14_14272))}; call(tone3_14273, undefined, t26083, uint32_t(1)); }); set(ctx_14255, NM(49), t26084, SITE(17296)); t26084; });
(void)({ const double t26085 = ((num(base9_14283) * (truthy(get(m3_14520, NM(1042), SITE(17297))) ? 0.16 : 0.42)) * num(blur3_14518)); set(ctx_14255, NM(151), Value(t26085), SITE(17298)); t26085; });
(void)({ const Value t26086 = ctx_14255; invoke(t26086, NM(134), SITE(17299), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26087 = get(m3_14520, NM(207), SITE(17300)); !truthy(t26087) ? t26087 : Value(!truthy(element(get(m3_14520, NM(207), SITE(17301)), 2.0))); }))) {
(void)f1599(m3_14520, fine_14525, base9_14283, ctx_14255, line8_14524, lv_14268, tone3_14273, fin2_14270, blur3_14518, turn4_14519, u_14281);
}
if (truthy(get(m3_14520, NM(1042), SITE(17302)))) {
{
(void)({ const Value t26088 = ctx_14255; invoke(t26088, NM(54), SITE(17303), nullptr, uint32_t(0)); });
(void)({ const Value t26089 = ctx_14255; ({ const Value t26090[] = {Value(r_14517), Value(r_14517)}; invoke(t26089, NM(128), SITE(17304), t26090, uint32_t(2)); }); });
(void)({ const Value t26092 = ({ const Value t26091[] = {TX(1524)}; call(tone3_14273, undefined, t26091, uint32_t(1)); }); set(ctx_14255, NM(131), t26092, SITE(17305)); t26092; });
(void)({ const double t26094 = ({ double t26093 = (num(base9_14283) * (fine_14525 ? 0.95 : 0.7)); (t26093 * (1.0 - (num(blur3_14518) * 0.9))); }); set(ctx_14255, NM(151), Value(t26094), SITE(17306)); t26094; });
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26096 = ({ const Value t26095[] = {TX(1525)}; call(tone3_14273, undefined, t26095, uint32_t(1)); }); set(ctx_14255, NM(131), t26096, SITE(17307)); t26096; });
(void)({ const double t26097 = (Jmax(0.62, (1.1 / u_14281)) / r_14517); set(ctx_14255, NM(135), Value(t26097), SITE(17308)); t26097; });
(void)({ const Value t26098 = ctx_14255; ({ const Value t26099[] = {element(sp_14516, 0.0)}; invoke(t26098, NM(136), SITE(17309), t26099, uint32_t(1)); }); });
(void)({ const Value t26101 = ({ const Value t26100[] = {TX(1524)}; call(tone3_14273, undefined, t26100, uint32_t(1)); }); set(ctx_14255, NM(131), t26101, SITE(17310)); t26101; });
}
}
(void)({ const double t26102 = (Jmax(0.3, (0.55 / u_14281)) / r_14517); set(ctx_14255, NM(135), Value(t26102), SITE(17311)); t26102; });
(void)({ const Value t26103 = ctx_14255; ({ const Value t26104[] = {element(sp_14516, (fine_14525 ? 0.0 : 1.0))}; invoke(t26103, NM(136), SITE(17312), t26104, uint32_t(1)); }); });
(void)({ const Value t26105 = ctx_14255; invoke(t26105, NM(61), SITE(17313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26106 = ctx_14255; invoke(t26106, NM(54), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const Value t26107 = ctx_14255; ({ const Value t26108[] = {Value(r_14517), Value(r_14517)}; invoke(t26107, NM(128), SITE(17315), t26108, uint32_t(2)); }); });
(void)({ const Value t26111 = f1597(listed({({ const Value t26109[] = {f1606(P14_14272), TX(252), Value(0.3)}; call(G.mix4_1122, undefined, t26109, uint32_t(3)); }), f1606(P14_14272), ({ const Value t26110[] = {f1606(P14_14272), TX(1476), Value(0.35)}; call(G.mix4_1122, undefined, t26110, uint32_t(3)); })}), Value(1.0), ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26111, SITE(17316)); t26111; });
(void)({ const double t26112 = (num(base9_14283) * (1.0 - (num(blur3_14518) * 0.85))); set(ctx_14255, NM(151), Value(t26112), SITE(17317)); t26112; });
(void)({ const Value t26113 = ctx_14255; ({ const Value t26114[] = {get(m3_14520, NM(542), SITE(17318)), TX(194)}; invoke(t26113, NM(134), SITE(17319), t26114, uint32_t(2)); }); });
(void)({ const Value t26117 = (less(({ const Value t26116[] = {f1606(P14_14272)}; call(G.lumOf_1130, undefined, t26116, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26115[] = {TX(1526)}; call(tone3_14273, undefined, t26115, uint32_t(1)); }) : line8_14524); set(ctx_14255, NM(131), t26117, SITE(17320)); t26117; });
(void)({ const double t26118 = ((equal(lv_14268, Value(2.0)) ? 0.8 : 0.6) / (u_14281 * r_14517)); set(ctx_14255, NM(135), Value(t26118), SITE(17321)); t26118; });
(void)({ const double t26120 = ({ double t26119 = (num(base9_14283) * 0.8); (t26119 * (1.0 - num(blur3_14518))); }); set(ctx_14255, NM(151), Value(t26120), SITE(17322)); t26120; });
(void)({ const Value t26121 = ctx_14255; ({ const Value t26122[] = {get(m3_14520, NM(542), SITE(17323))}; invoke(t26121, NM(136), SITE(17324), t26122, uint32_t(1)); }); });
(void)({ const Value t26123 = ctx_14255; invoke(t26123, NM(61), SITE(17325), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26124 = get(m3_14520, NM(207), SITE(17326)); !truthy(t26124) ? t26124 : element(get(m3_14520, NM(207), SITE(17327)), 2.0); }))) {
(void)f1599(m3_14520, fine_14525, base9_14283, ctx_14255, line8_14524, lv_14268, tone3_14273, fin2_14270, blur3_14518, turn4_14519, u_14281);
}
(void)f1595(Value(function(w1601, "", 0, {m3_14520, Value(r_14517), base9_14283, ctx_14255, lv_14268, tone3_14273, line8_14524, Value(fine_14525), P14_14272, Value(u_14281)}, 2)), ctx_14255, turn4_14519);
return undefined;
}
// Y 42869
Value f1655(Value u_14974, Value y_14968, Value y2_14970) { Globals& G = *now_; 
return ({ const Value t27114[] = {y_14968, y2_14970, u_14974}; call(G.mix_26, undefined, t27114, uint32_t(3)); });
}
// arrows 44021
Value f1753(Value K_15442, Value R3_15443, Value col_15444, Value at11_15445) { Globals& G = *now_; 
const Value t27794 = K_15442; needObject(t27794); Value c2_15446 = get(t27794, NM(99), SITE(18400)); Value PX_15447 = get(t27794, NM(260), SITE(18401)); Value PY_15448 = get(t27794, NM(261), SITE(18402)); Value world_15449 = get(t27794, NM(90), SITE(18403)); Value css11_15450 = get(t27794, NM(188), SITE(18404)); Value smear_15451 = get(t27794, NM(343), SITE(18405)); Value H5_15452 = get(world_15449, NM(338), SITE(18406));
if (less(smear_15451, Value(6.0), 1)) {
return undefined;
}
for (Walk t27795(({ const Value t27796 = world_15449; ({ const Value t27797[] = {Value((num(get(R3_15443, NM(88), SITE(18407))) - 200.0)), add(get(R3_15443, NM(89), SITE(18408)), Value(60.0))}; invoke(t27796, NM(378), SITE(18409), t27797, uint32_t(2)); }); })); t27795.next();) { Value e_15453 = t27795.now();
{
if ((less(get(e_15453, NM(85), SITE(18410)), Value(0.0), 0) || !({ Value t27798 = get(e_15453, NM(479), SITE(18411)); less(t27798, get(e_15453, NM(127), SITE(18412)), 0); }))) {
continue;
}
for (Walk t27799(listed({Value(150.0), Value(100.0), Value(55.0)})); t27799.next();) { Value d_15454 = t27799.now();
{
double X_15455 = (num(get(e_15453, NM(81), SITE(18413))) - num(d_15454));
if (((X_15455 < (num(get(R3_15443, NM(88), SITE(18414))) - 8.0)) || less(Value(X_15455), add(get(R3_15443, NM(89), SITE(18415)), Value(2.0)), 1))) {
continue;
}
double z_15456 = ({ double t27801 = G.OURS_33; (t27801 + ({ double t27800 = G.LANE_32; (t27800 * (num(get(e_15453, NM(127), SITE(18416))) - 1.0)); })); }); Value p_15457 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at11_15445; undefined; });
(void)({ const Value t27802 = c2_15446; invoke(t27802, NM(132), SITE(18417), nullptr, uint32_t(0)); });
(void)({ const Value t27803 = p_15457; ({ const Value t27804[] = {Value(function(w1754, "", 2, {c2_15446, PX_15447, Value(X_15455), Value(z_15456), PY_15448, H5_15452}, 2))}; invoke(t27803, NM(12), SITE(18418), t27804, uint32_t(1)); }); });
(void)({ const Value t27805 = c2_15446; invoke(t27805, NM(137), SITE(18419), nullptr, uint32_t(0)); });
(void)({ const Value t27807 = ({ const Value t27806[] = {col_15444, Value((0.8 / (1.0 + (num(smear_15451) * 0.4))))}; call(css11_15450, undefined, t27806, uint32_t(2)); }); set(c2_15446, NM(49), t27807, SITE(18420)); t27807; });
(void)({ const Value t27808 = c2_15446; invoke(t27808, NM(134), SITE(18421), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// level2 45745
double f1792(double q2_16233) { 
return ((q2_16233 < 0.86) ? 0.0 : ((q2_16233 < 1.2) ? 1.2 : ((q2_16233 < 1.7) ? 1.7 : 2.4)));
}
// find 46493
Value f1820(double a2_16524, double b_16525, Value world_16518, double day17_16519, double el2_16520) { 
if ((({ double t29588 = f1819(a2_16524, world_16518, day17_16519, el2_16520); (t29588 * f1819(b_16525, world_16518, day17_16519, el2_16520)); }) > 0.0)) {
return null;
}
bool up6_16526 = (f1819(b_16525, world_16518, day17_16519, el2_16520) > 0.0);
{ double i_16527 = 0.0;
for (; (i_16527 < 24.0); (i_16527 = (i_16527 + 1.0))) {
{
double m3_16528 = (({ double t29590 = a2_16524; (t29590 + b_16525); }) / 2.0);
if (((f1819(m3_16528, world_16518, day17_16519, el2_16520) > 0.0) == up6_16526)) {
(void)(b_16525 = m3_16528);
} else {
(void)(a2_16524 = m3_16528);
}
}
} }
return Value((({ double t29591 = a2_16524; (t29591 + b_16525); }) / 2.0));
}
// soft3 47512
Value f1825(Value c2_16548, Value x_16549, Value y_16550, Value rx_16551, Value ry_16552, Value col_16553, Value a2_16554) { Globals& G = *now_; 
if ((less(a2_16554, Value(0.006), 0) || !G.DOM9_1297)) {
return undefined;
}
Value q2_16555 = listed({Value(double(i32(num(element(col_16553, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16553, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16553, 2.0))) >> (u32(3.0) & 31)))}); double id_16556 = ({ double t29619 = ({ double t29618 = double(int32_t(u32(num(element(q2_16555, 0.0))) << (u32(10.0) & 31))); double(i32(t29618) | i32(double(int32_t(u32(num(element(q2_16555, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29619) | i32(num(element(q2_16555, 2.0)))); });
Value p_16557 = ({ const Value t29620 = G.puffs_1298; ({ const Value t29621[] = {Value(id_16556)}; invoke(t29620, NM(147), SITE(19382), t29621, uint32_t(1)); }); });
if (!truthy(p_16557)) {
{
if (less(get(G.puffs_1298, NM(148), SITE(19383)), Value(40.0), 1)) {
(void)({ const Value t29622 = G.puffs_1298; invoke(t29622, NM(149), SITE(19384), nullptr, uint32_t(0)); });
}
(void)(p_16557 = ({ const Value t29623 = global(NM(30), SITE(19385)); ({ const Value t29624[] = {TX(303)}; invoke(t29623, NM(591), SITE(19386), t29624, uint32_t(1)); }); }));
(void)({ Value t29627 = p_16557; ({ const double t29626 = ({ const double t29625 = 48.0; set(p_16557, NM(338), Value(t29625), SITE(19387)); t29625; }); set(t29627, NM(51), Value(t29626), SITE(19388)); t29626; }); });
Value g_16559 = ({ const Value t29628 = p_16557; ({ const Value t29629[] = {TX(304)}; invoke(t29628, NM(592), SITE(19389), t29629, uint32_t(1)); }); }); Value r_16560 = ({ const Value t29630 = g_16559; ({ const Value t29631[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29630, NM(236), SITE(19390), t29631, uint32_t(6)); }); }); Value t_16561 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16555, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16555, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16555, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29632 = r_16560; ({ const Value t29633[] = {Value(0.0), glue({TX(73), t_16561, TX(1613)})}; invoke(t29632, NM(226), SITE(19391), t29633, uint32_t(2)); }); });
(void)({ const Value t29634 = r_16560; ({ const Value t29635[] = {Value(0.35), glue({TX(73), t_16561, TX(1614)})}; invoke(t29634, NM(226), SITE(19392), t29635, uint32_t(2)); }); });
(void)({ const Value t29636 = r_16560; ({ const Value t29637[] = {Value(0.7), glue({TX(73), t_16561, TX(1615)})}; invoke(t29636, NM(226), SITE(19393), t29637, uint32_t(2)); }); });
(void)({ const Value t29638 = r_16560; ({ const Value t29639[] = {Value(1.0), glue({TX(73), t_16561, TX(241)})}; invoke(t29638, NM(226), SITE(19394), t29639, uint32_t(2)); }); });
(void)({ const Value t29640 = r_16560; set(g_16559, NM(49), t29640, SITE(19395)); t29640; });
(void)({ const Value t29641 = g_16559; ({ const Value t29642[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29641, NM(235), SITE(19396), t29642, uint32_t(4)); }); });
(void)({ const Value t29643 = G.puffs_1298; ({ const Value t29644[] = {Value(id_16556), p_16557}; invoke(t29643, NM(150), SITE(19397), t29644, uint32_t(2)); }); });
}
}
Value was_16558 = get(c2_16548, NM(151), SITE(19398));
(void)({ const double t29645 = (num(was_16558) * Jmin(1.0, num(a2_16554))); set(c2_16548, NM(151), Value(t29645), SITE(19399)); t29645; });
(void)({ const Value t29646 = c2_16548; ({ const Value t29647[] = {p_16557, Value((num(x_16549) - num(rx_16551))), Value((num(y_16550) - num(ry_16552))), Value((num(rx_16551) * 2.0)), Value((num(ry_16552) * 2.0))}; invoke(t29646, NM(152), SITE(19400), t29647, uint32_t(5)); }); });
(void)({ const Value t29648 = was_16558; set(c2_16548, NM(151), t29648, SITE(19401)); t29648; });
return undefined;
}
Value w1825(const Call& c) { (void)c;  return Value(f1825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// sunLines 49131
Value f1860(Value K_16954) { Globals& G = *now_; 
double d_16955 = ({ Value t30429 = get(get(get(K_16954, NM(287), SITE(19635)), NM(222), SITE(19636)), NM(293), SITE(19637)); (num(t30429) - num(get(K_16954, NM(288), SITE(19638)))); });
(void)(d_16955 = ({ double t30432 = d_16955; (t30432 - ({ double t30431 = G.TAU29_1372; (t30431 * Jround(({ double t30430 = d_16955; (t30430 / G.TAU29_1372); }))); })); }));
Value el2_16956 = get(get(get(K_16954, NM(287), SITE(19639)), NM(222), SITE(19640)), NM(290), SITE(19641)); double co_16957 = std::cos(d_16955); double near11_16958 = (Jsign(({ const double t30433 = co_16957; truthy(t30433) ? t30433 : 1.0; })) * Jmax(0.04, std::fabs(co_16957)));
return made(SHAPE(329), {({ Value t30437 = ({ Value t30435 = get(get(K_16954, NM(204), SITE(19642)), NM(0), SITE(19643)); add(t30435, Value((({ Value t30434 = get(K_16954, NM(264), SITE(19644)); (num(t30434) - num(get(get(K_16954, NM(204), SITE(19645)), NM(0), SITE(19646)))); }) / 2.0))); }); add(t30437, Value((({ Value t30436 = get(K_16954, NM(154), SITE(19647)); (num(t30436) * std::sin(d_16955)); }) / near11_16958))); }), Value(({ Value t30440 = get(K_16954, NM(574), SITE(19648)); (num(t30440) - (({ Value t30439 = get(K_16954, NM(154), SITE(19649)); (num(t30439) * std::tan(num(({ const Value t30438[] = {el2_16956, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t30438, uint32_t(3)); })))); }) / near11_16958)); })), Value((near11_16958 * std::cos(num(el2_16956)))), el2_16956});
}
// function 51907
Value w1975(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W6_18200 = num(c.fn->held_()[2]); const double m3_18049 = num(c.fn->held_()[3]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18201 = num(c.fn->held_()[5]);  const Value t34340 = listOf(c[0]); Value a2_18203 = element(t34340, 0.0); Value b_18204 = element(t34340, 1.0); Value j_18205 = c[1]; 
return ({ const Value t34341 = c2_17093->v; const Value t34342 = element(t34341, (truthy(j_18205) ? TX(87) : TX(88))); ({ const Value t34343[] = {({ Value t34344 = X_18050->v; add(t34344, Value((((num(a2_18203) * W6_18200) * 0.5) * m3_18049))); }), Value(({ Value t34345 = y_18051->v; (num(t34345) - ((num(b_18204) * T5_18201) * m3_18049)); }))}; call(t34342, t34341, t34343, uint32_t(2)); }); });
}
// fill 52019
Value f1986(Value o_18265, Value a2_18266, Box* tone3_17186, Value z_18250, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18266)) a2_18266 = Value(1.0); 
return ({ const Value t34697[] = {({ const Value t34698[] = {f2114(z_18250, ({ const Value t34699 = L2_17146->v; ({ const Value t34700[] = {o_18265}; invoke(t34699, NM(229), SITE(22356), t34700, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22357)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22358)))))}; call(G.mixc_1313, undefined, t34698, uint32_t(3)); }), a2_18266}; call(G.css_1312, undefined, t34697, uint32_t(2)); });
}
Value w1986(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18250 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1986(c[0], c[1], tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// at11 52610
Value f2023(Value X_18525, Box* PX_17125, Value zf_18517, Box* PY_17126, Value world_17095, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(X_18525, ({ const Value t35265[] = {X_18525}; call(zf_18517, undefined, t35265, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35269 = ({ const Value t35266 = world_17095; ({ const Value t35267[] = {X_18525}; invoke(t35266, NM(338), SITE(22697), t35267, uint32_t(1)); }); }); f2095(t35269, ({ const Value t35268[] = {X_18525}; call(zf_18517, undefined, t35268, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))});
}
// function 52487
Value w2179(const Call& c) { (void)c;   const double X_19417 = num(c.fn->held_()[0]);  Value q2_19418 = c[0]; 
return Value(((equal(get(q2_19418, NM(20), SITE(23735)), TX(5)) && less(Value(X_19417), get(q2_19418, NM(100), SITE(23736)), 1)) && less(Value(X_19417), get(q2_19418, NM(169), SITE(23737)), 0)));
}
// function 63758
Value w2442(const Call& c) { (void)c;   const Value K_21092 = c.fn->held_()[0];  Value X_21120 = c[0]; 
return listed({Value((num(X_21120) - num(get(K_21092, NM(81), SITE(26079))))), Value((({ double t40666 = f2439(X_21120, K_21092); (t40666 + f2437(X_21120, K_21092)); }) - 1.5))});
}
// plant 64536
Value f2458(Value K_21224, Value name_21225, Value X_21226, Value z_21227, Value h4_21228, Value i_21229, Value mat5_21230, Value wood4_21231, Value y_21232) { Globals& G = *now_; 
Value l_21233 = element(get(K_21224, NM(239), SITE(26182)), name_21225); Value g_21234 = ({ Value t40890; t40890 = ({ const Value t40891 = l_21233; if (t40891.none()) goto L40889; element(t40891, Jmod(std::floor(num(i_21229)), num(lengthOf(l_21233, SITE(26183))))); }); L40889: t40890; });
if (!truthy(g_21234)) {
return undefined;
}
const Value t40892 = K_21224; needObject(t40892); Value c2_21235 = get(t40892, NM(99), SITE(26184)); Value x_21236 = ({ const Value t40893 = K_21224; ({ const Value t40894[] = {X_21226, z_21227}; invoke(t40893, NM(260), SITE(26185), t40894, uint32_t(2)); }); }); double m3_21237 = (({ Value t40895 = get(K_21224, NM(154), SITE(26186)); (num(t40895) / num(add(z_21227, get(K_21224, NM(249), SITE(26187))))); }) * num(h4_21228)); Value Y_21238 = ({ const Value t40897 = y_21232; !t40897.none() ? t40897 : ({ const Value t40896[] = {K_21224, X_21226, z_21227}; call(G.floor5_1829, undefined, t40896, uint32_t(3)); }); });
if (truthy(get(g_21234, NM(583), SITE(26188)))) {
{
(void)({ const Value t40898 = c2_21235; invoke(t40898, NM(132), SITE(26189), nullptr, uint32_t(0)); });
for (Walk t40899(get(g_21234, NM(583), SITE(26190))); t40899.next();) { Value q2_21239 = t40899.now();
(void)({ const Value t40900 = K_21224; ({ const Value t40901[] = {c2_21235, q2_21239, x_21236, Y_21238, Value(m3_21237)}; invoke(t40900, NM(242), SITE(26191), t40901, uint32_t(5)); }); });
}
(void)({ const Value t40905 = ({ const Value t40902[] = {({ const Value t40904 = ({ const Value t40903 = wood4_21231; truthy(t40903) ? t40903 : element(get(get(get(K_21224, NM(90), SITE(26192)), NM(62), SITE(26193)), NM(866), SITE(26194)), name_21225); }); truthy(t40904) ? t40904 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_21230, undefined, t40902, uint32_t(1)); }); set(c2_21235, NM(49), t40905, SITE(26195)); t40905; });
(void)({ const Value t40906 = c2_21235; invoke(t40906, NM(134), SITE(26196), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40907 = c2_21235; invoke(t40907, NM(132), SITE(26197), nullptr, uint32_t(0)); });
(void)({ const Value t40908 = K_21224; ({ const Value t40909[] = {c2_21235, g_21234, x_21236, Y_21238, Value(m3_21237)}; invoke(t40908, NM(242), SITE(26198), t40909, uint32_t(5)); }); });
(void)({ const Value t40910 = get(K_21224, NM(196), SITE(26199)); set(c2_21235, NM(131), t40910, SITE(26200)); t40910; });
(void)({ const double t40911 = 1.4; set(c2_21235, NM(135), Value(t40911), SITE(26201)); t40911; });
(void)({ const Value t40912 = c2_21235; invoke(t40912, NM(54), SITE(26202), nullptr, uint32_t(0)); });
(void)({ const Value t40913 = c2_21235; const Value t40915 = get(t40913, NM(151), SITE(26203)); const double t40916 = (num(t40915) * 0.5); set(t40913, NM(151), Value(t40916), SITE(26204)); t40916; });
(void)({ const Value t40917 = c2_21235; invoke(t40917, NM(136), SITE(26205), nullptr, uint32_t(0)); });
(void)({ const Value t40918 = c2_21235; invoke(t40918, NM(61), SITE(26206), nullptr, uint32_t(0)); });
(void)({ const Value t40921 = ({ const Value t40919[] = {({ const Value t40920 = element(get(get(get(K_21224, NM(90), SITE(26207)), NM(62), SITE(26208)), NM(841), SITE(26209)), name_21225); truthy(t40920) ? t40920 : listed({Value(110.0), Value(120.0), Value(70.0)}); })}; call(mat5_21230, undefined, t40919, uint32_t(1)); }); set(c2_21235, NM(49), t40921, SITE(26210)); t40921; });
(void)({ const Value t40922 = c2_21235; invoke(t40922, NM(134), SITE(26211), nullptr, uint32_t(0)); });
if (truthy(({ const Value t40923 = get(g_21234, NM(184), SITE(26212)); !truthy(t40923) ? t40923 : Value((m3_21237 > 12.0)); }))) {
{
(void)({ const Value t40924 = c2_21235; invoke(t40924, NM(132), SITE(26213), nullptr, uint32_t(0)); });
for (Walk t40925(get(g_21234, NM(184), SITE(26214))); t40925.next();) { Value q2_21240 = t40925.now();
if (less(lengthOf(q2_21240, SITE(26215)), Value(14.0), 0)) {
{
const Value t40926 = listOf(element(q2_21240, 0.0)); Value a2_21241 = element(t40926, 0.0); Value b_21242 = element(t40926, 1.0); double n3_21243 = double(i32(num(lengthOf(q2_21240, SITE(26216)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t40927 = element(element(q2_21240, 1.0), 0.0); (num(t40927) - num(element(element(q2_21240, (num(lengthOf(q2_21240, SITE(26217))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t40928 = element(element(q2_21240, 1.0), 1.0); (num(t40928) - num(element(element(q2_21240, (num(lengthOf(q2_21240, SITE(26218))) - 1.0)), 1.0))); })) < 0.02)) && (n3_21243 > 4.0))) {
{
(void)({ const Value t40929 = c2_21235; ({ const Value t40930[] = {add(x_21236, Value((num(a2_21241) * m3_21237))), Value((num(Y_21238) - (num(b_21242) * m3_21237)))}; invoke(t40929, NM(139), SITE(26219), t40930, uint32_t(2)); }); });
{ double e_21244 = 1.0;
for (; (e_21244 <= n3_21243); (e_21244 = (e_21244 + 1.0))) {
(void)({ const Value t40932 = c2_21235; ({ const Value t40933[] = {add(x_21236, Value((num(element(element(q2_21240, e_21244), 0.0)) * m3_21237))), Value((num(Y_21238) - (num(element(element(q2_21240, e_21244), 1.0)) * m3_21237)))}; invoke(t40932, NM(138), SITE(26220), t40933, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t40936 = ({ const Value t40934 = K_21224; ({ const Value t40935[] = {G.BLACK8_1826, Value(0.22)}; invoke(t40934, NM(188), SITE(26221), t40935, uint32_t(2)); }); }); set(c2_21235, NM(131), t40936, SITE(26222)); t40936; });
(void)({ const double t40937 = 1.0; set(c2_21235, NM(135), Value(t40937), SITE(26223)); t40937; });
(void)({ const Value t40938 = c2_21235; invoke(t40938, NM(136), SITE(26224), nullptr, uint32_t(0)); });
(void)({ const Value t40939 = c2_21235; invoke(t40939, NM(54), SITE(26225), nullptr, uint32_t(0)); });
(void)({ const Value t40940 = c2_21235; invoke(t40940, NM(254), SITE(26226), nullptr, uint32_t(0)); });
(void)({ const Value t40943 = ({ const Value t40941 = K_21224; ({ const Value t40942[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40941, NM(188), SITE(26227), t40942, uint32_t(2)); }); }); set(c2_21235, NM(49), t40943, SITE(26228)); t40943; });
for (Walk t40944(get(g_21234, NM(184), SITE(26229))); t40944.next();) { Value q2_21245 = t40944.now();
{
double lo_21246 = 9.0; double hi_21247 = (-9.0); double l2_21248 = 9.0; double r_21249 = (-9.0); double A3_21250 = 0.0;
{ double e_21251 = 0.0;
for (; ({ double t40946 = e_21251; less(Value(t40946), lengthOf(q2_21245, SITE(26230)), 0); }); (e_21251 = (e_21251 + 1.0))) {
{
const Value t40947 = listOf(element(q2_21245, e_21251)); Value a2_21252 = element(t40947, 0.0); Value b_21253 = element(t40947, 1.0); const Value t40949 = listOf(element(q2_21245, ({ double t40948 = (e_21251 + 1.0); Jmod(t40948, num(lengthOf(q2_21245, SITE(26231)))); }))); Value u_21254 = element(t40949, 0.0); Value v_21255 = element(t40949, 1.0);
(void)(A3_21250 = ({ double t40951 = A3_21250; (t40951 + ({ double t40950 = (num(a2_21252) * num(v_21255)); (t40950 - (num(u_21254) * num(b_21253))); })); }));
(void)(lo_21246 = Jmin(lo_21246, num(b_21253)));
(void)(hi_21247 = Jmax(hi_21247, num(b_21253)));
(void)(l2_21248 = Jmin(l2_21248, num(a2_21252)));
(void)(r_21249 = Jmax(r_21249, num(a2_21252)));
}
} }
if ((((({ double t40952 = r_21249; (t40952 - l2_21248); }) < 0.09) || (({ double t40953 = hi_21247; (t40953 - lo_21246); }) < 0.05)) || ({ double t40957 = std::fabs(A3_21250); (t40957 < (({ double t40956 = ({ double t40954 = r_21249; (t40954 - l2_21248); }); (t40956 * ({ double t40955 = hi_21247; (t40955 - lo_21246); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t40958 = c2_21235; invoke(t40958, NM(132), SITE(26232), nullptr, uint32_t(0)); });
(void)({ const Value t40959 = c2_21235; ({ const Value t40960[] = {add(x_21236, Value(((({ double t40961 = l2_21248; (t40961 + r_21249); }) / 2.0) * m3_21237))), Value((num(Y_21238) - (({ double t40963 = lo_21246; (t40963 + (({ double t40962 = hi_21247; (t40962 - lo_21246); }) * 0.12)); }) * m3_21237))), Value(((({ double t40964 = r_21249; (t40964 - l2_21248); }) * 0.5) * m3_21237)), Value(((({ double t40965 = hi_21247; (t40965 - lo_21246); }) * 0.3) * m3_21237)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t40959, NM(133), SITE(26233), t40960, uint32_t(7)); }); });
(void)({ const Value t40966 = c2_21235; invoke(t40966, NM(134), SITE(26234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40967 = c2_21235; invoke(t40967, NM(61), SITE(26235), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stilt 68193
Value f2614(Value K_22450, Value P14_22451, double a2_22452, double w_22453, double up6_22454, Value r_22455, double u_22456, Value mat5_22457, Value o_22458) { Globals& G = *now_; if (missing(o_22458)) o_22458 = Value(object()); 
Value wood4_22459 = ({ const Value t43318[] = {({ Value t43320 = G.TEAK_1955; element(t43320, double(i32((num(({ const Value t43319[] = {Value(u_22456)}; call(r_22455, undefined, t43319, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22457, undefined, t43318, uint32_t(1)); }); Value old2_22460 = ({ const Value t43321[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_22457, undefined, t43321, uint32_t(1)); }); Value roof4_22461 = ({ const Value t43322[] = {(less(({ const Value t43326[] = {Value((u_22456 + 1.0))}; call(r_22455, undefined, t43326, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t43324 = G.TIN2_1954; element(t43324, double(i32((num(({ const Value t43323[] = {Value((u_22456 + 2.0))}; call(r_22455, undefined, t43323, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t43325[] = {Value((u_22456 + 1.0))}; call(r_22455, undefined, t43325, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_22457, undefined, t43322, uint32_t(1)); }); double h4_22462 = (2.3 + (0.4 * num(({ const Value t43327[] = {Value((u_22456 + 3.0))}; call(r_22455, undefined, t43327, uint32_t(1)); })))); Value paint4_22463 = (less(({ const Value t43331[] = {Value((u_22456 + 4.0))}; call(r_22455, undefined, t43331, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t43328[] = {({ Value t43330 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t43330, double(i32((num(({ const Value t43329[] = {Value((u_22456 + 5.0))}; call(r_22455, undefined, t43329, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22457, undefined, t43328, uint32_t(1)); }) : wood4_22459); Value down5_22464 = ({ const Value t43332 = get(o_22458, NM(730), SITE(27725)); truthy(t43332) ? t43332 : Value(0.0); }); Value l_22465 = Value(array()); double n3_22466 = Jmax(2.0, Jround((w_22453 / 2.2)));
{ double e_22467 = 0.0;
for (; (e_22467 <= n3_22466); (e_22467 = (e_22467 + 1.0))) {
(void)({ const Value t43334 = l_22465; ({ const Value t43335[] = {listed({listed({Value((a2_22452 + ((w_22453 * e_22467) / n3_22466))), Value((-num(down5_22464)))}), listed({Value(({ double t43337 = (a2_22452 + ((w_22453 * e_22467) / n3_22466)); (t43337 + (0.05 * (num(({ const Value t43336[] = {Value(((u_22456 + 6.0) + e_22467))}; call(r_22455, undefined, t43336, uint32_t(1)); })) - 0.5))); })), Value(up6_22454)})})}; invoke(t43334, NM(5), SITE(27726), t43335, uint32_t(1)); }); });
} }
(void)({ const Value t43338 = P14_22451; ({ const Value t43339[] = {l_22465, old2_22460, Value(Jmax(1.0, (0.16 * num(get(P14_22451, NM(191), SITE(27727))))))}; invoke(t43338, NM(205), SITE(27728), t43339, uint32_t(3)); }); });
if (((up6_22454 > 1.6) && less(get(P14_22451, NM(191), SITE(27729)), Value(2.0), 1))) {
(void)({ const Value t43340 = P14_22451; ({ const Value t43341[] = {listed({listed({listed({Value(a2_22452), Value((up6_22454 * 0.3))}), listed({Value((a2_22452 + (w_22453 / n3_22466))), Value((up6_22454 * 0.95))})}), listed({listed({Value((a2_22452 + w_22453)), Value((up6_22454 * 0.3))}), listed({Value(((a2_22452 + w_22453) - (w_22453 / n3_22466))), Value((up6_22454 * 0.95))})})}), old2_22460, Value(0.8)}; invoke(t43340, NM(205), SITE(27730), t43341, uint32_t(3)); }); });
}
(void)({ const Value t43342 = P14_22451; ({ const Value t43343[] = {Value((a2_22452 - 0.5)), Value((up6_22454 - 0.16)), Value((w_22453 + 1.0)), Value(0.26), old2_22460}; invoke(t43342, NM(204), SITE(27731), t43343, uint32_t(5)); }); });
(void)({ const Value t43344 = P14_22451; ({ const Value t43345[] = {add(Value(a2_22452), ({ const Value t43346 = get(o_22458, NM(1521), SITE(27732)); !t43346.none() ? t43346 : Value(1.6); })), Value((up6_22454 + 0.1)), Value((w_22453 - num(({ const Value t43347 = get(o_22458, NM(1521), SITE(27733)); !t43347.none() ? t43347 : Value(1.6); })))), Value(h4_22462), paint4_22463}; invoke(t43344, NM(204), SITE(27734), t43345, uint32_t(5)); }); });
if (less(get(P14_22451, NM(191), SITE(27735)), Value(3.0), 1)) {
{
Value b_22468 = Value(array());
{ double y_22469 = (up6_22454 + 0.5);
for (; (y_22469 < (up6_22454 + h4_22462)); (void)(y_22469 = (y_22469 + 0.42))) {
(void)({ const Value t43349 = b_22468; ({ const Value t43350[] = {listed({listed({Value((a2_22452 + 1.6)), Value(y_22469)}), listed({Value((a2_22452 + w_22453)), Value(y_22469)})})}; invoke(t43349, NM(5), SITE(27736), t43350, uint32_t(1)); }); });
} }
(void)({ const Value t43351 = P14_22451; ({ const Value t43352[] = {b_22468, ({ const Value t43353 = K_22450; ({ const Value t43354[] = {G.BLACK10_1908, Value(0.15)}; invoke(t43353, NM(188), SITE(27737), t43354, uint32_t(2)); }); }), Value(0.6)}; invoke(t43351, NM(205), SITE(27738), t43352, uint32_t(3)); }); });
}
}
(void)({ const Value t43355 = P14_22451; ({ const Value t43356[] = {Value((a2_22452 + (w_22453 * 0.44))), Value((up6_22454 + 0.1)), Value(0.8), Value(1.8), ({ const Value t43357[] = {K_22450, ({ const Value t43358[] = {Value((u_22456 + 12.0))}; call(r_22455, undefined, t43358, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t43357, uint32_t(3)); })}; invoke(t43355, NM(204), SITE(27739), t43356, uint32_t(5)); }); });
(void)({ const Value t43359 = P14_22451; ({ const Value t43360[] = {Value((a2_22452 + (w_22453 * 0.7))), Value((up6_22454 + 0.9)), Value(0.9), Value(0.9), ({ const Value t43361[] = {K_22450, ({ const Value t43362[] = {Value((u_22456 + 13.0))}; call(r_22455, undefined, t43362, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t43361, uint32_t(3)); })}; invoke(t43359, NM(204), SITE(27740), t43360, uint32_t(5)); }); });
(void)({ const Value t43363 = P14_22451; ({ const Value t43364[] = {listed({listed({listed({Value((a2_22452 - 0.4)), Value((up6_22454 + 0.95))}), listed({Value((a2_22452 + 1.6)), Value((up6_22454 + 0.95))})}), listed({listed({Value((a2_22452 - 0.3)), Value(up6_22454)}), listed({Value((a2_22452 - 0.3)), Value((up6_22454 + h4_22462))})}), listed({listed({Value((a2_22452 + 0.6)), Value(up6_22454)}), listed({Value((a2_22452 + 0.6)), Value((up6_22454 + 0.95))})})}), old2_22460, Value(Jmax(0.8, (0.09 * num(get(P14_22451, NM(191), SITE(27741))))))}; invoke(t43363, NM(205), SITE(27742), t43364, uint32_t(3)); }); });
if (less(({ const Value t43365[] = {Value((u_22456 + 7.0))}; call(r_22455, undefined, t43365, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43366 = P14_22451; ({ const Value t43367[] = {listed({listed({Value((a2_22452 - 0.9)), Value(((up6_22454 + h4_22462) - 0.1))}), listed({Value((a2_22452 - 0.1)), Value(((up6_22454 + h4_22462) + 1.5))}), listed({Value(((a2_22452 + w_22453) + 0.1)), Value(((up6_22454 + h4_22462) + 1.5))}), listed({Value(((a2_22452 + w_22453) + 0.9)), Value(((up6_22454 + h4_22462) - 0.1))})}), roof4_22461}; invoke(t43366, NM(203), SITE(27743), t43367, uint32_t(2)); }); });
} else {
(void)({ const Value t43368 = P14_22451; ({ const Value t43369[] = {listed({listed({Value((a2_22452 - 0.8)), Value(((up6_22454 + h4_22462) - 0.2))}), listed({Value((a2_22452 + (w_22453 / 2.0))), Value(((up6_22454 + h4_22462) + 1.9))}), listed({Value(((a2_22452 + w_22453) + 0.8)), Value(((up6_22454 + h4_22462) - 0.2))})}), roof4_22461}; invoke(t43368, NM(203), SITE(27744), t43369, uint32_t(2)); }); });
}
if (less(get(P14_22451, NM(191), SITE(27745)), Value(3.0), 1)) {
{
Value b_22470 = Value(array());
{ double e_22471 = 1.0;
for (; (e_22471 < 8.0); (e_22471 = (e_22471 + 1.0))) {
(void)({ const Value t43371 = b_22470; ({ const Value t43372[] = {listed({listed({({ const Value t43373[] = {Value((a2_22452 - 0.8)), Value(((a2_22452 + w_22453) + 0.8)), Value((e_22471 / 8.0))}; call(G.mix_26, undefined, t43373, uint32_t(3)); }), Value((up6_22454 + h4_22462))}), listed({({ const Value t43374[] = {Value((a2_22452 - 0.1)), Value(((a2_22452 + w_22453) + 0.1)), Value((e_22471 / 8.0))}; call(G.mix_26, undefined, t43374, uint32_t(3)); }), Value(((up6_22454 + h4_22462) + 1.3))})})}; invoke(t43371, NM(5), SITE(27746), t43372, uint32_t(1)); }); });
} }
if (less(({ const Value t43375[] = {Value((u_22456 + 7.0))}; call(r_22455, undefined, t43375, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43376 = P14_22451; ({ const Value t43377[] = {b_22470, ({ const Value t43378 = K_22450; ({ const Value t43379[] = {G.BLACK10_1908, Value(0.14)}; invoke(t43378, NM(188), SITE(27747), t43379, uint32_t(2)); }); }), Value(0.6)}; invoke(t43376, NM(205), SITE(27748), t43377, uint32_t(3)); }); });
}
}
}
if (((up6_22454 > 1.0) && !truthy(down5_22464))) {
{
(void)({ const Value t43380 = P14_22451; ({ const Value t43381[] = {listed({listed({listed({Value((a2_22452 - 0.4)), Value(0.0)}), listed({Value((a2_22452 + 0.5)), Value(up6_22454)})}), listed({listed({Value((a2_22452 + 0.1)), Value(0.0)}), listed({Value((a2_22452 + 1.0)), Value(up6_22454)})}), listed({listed({Value((a2_22452 - 0.15)), Value((up6_22454 * 0.3))}), listed({Value((a2_22452 + 0.35)), Value((up6_22454 * 0.3))})}), listed({listed({Value((a2_22452 + 0.15)), Value((up6_22454 * 0.62))}), listed({Value((a2_22452 + 0.68)), Value((up6_22454 * 0.62))})})}), old2_22460, Value(1.0)}; invoke(t43380, NM(205), SITE(27749), t43381, uint32_t(3)); }); });
}
}
return undefined;
}
// function 70292
Value w2664(const Call& c) { (void)c;   const double X_22933 = num(c.fn->held_()[0]);  Value q2_22934 = c[0]; 
return Value(((equal(get(q2_22934, NM(9), SITE(28347)), TX(97)) && less(Value(X_22933), add(get(q2_22934, NM(81), SITE(28348)), Value(61.0)), 1)) && (X_22933 < (num(get(q2_22934, NM(82), SITE(28349))) - 87.0))));
}
// r 75934
Value f2739(double n3_23583, Value sd_23568, Box* e_23571, Box* i_23576) { Globals& G = *now_; 
return ({ const Value t45874[] = {sd_23568, add(Value((1630.0 + (n3_23583 * 9.0))), e_23571->v), i_23576->v}; call(G.hash_29, undefined, t45874, uint32_t(3)); });
}
// function 78653
Value w2828(const Call& c) { (void)c;   const Value w_24444 = c.fn->held_()[0];  Value __24473 = c[0]; Value e_24474 = c[1]; 
return listed({listed({Value(((num(e_24474) * num(w_24444)) / 16.0)), Value(4.2)}), listed({Value(((num(e_24474) * num(w_24444)) / 16.0)), Value(5.0)})});
}
// function 81521
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_24639 = c.fn->held_()[0]; const Value X_24637 = c.fn->held_()[1]; const Value back4_24642 = c.fn->held_()[2];  Value g_24660 = c[0]; 
double q2_24661 = (num(t_24639) - num(get(g_24660, NM(93), SITE(30386))));
return Value(((({ double t48221 = (num(get(g_24660, NM(33), SITE(30387))) * q2_24661); (t48221 - (((G.G5_2310 / 2.0) * q2_24661) * q2_24661)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t48222 = get(g_24660, NM(76), SITE(30388)); add(t48222, Value((num(get(g_24660, NM(0), SITE(30389))) * q2_24661))); })) - num(X_24637)))), back4_24642, 0)));
}
// down5 81713
bool f2862(Value k_24770, Box* S37_24693) { 
return ((equal(element(get(S37_24693->v, NM(80), SITE(30696)), k_24770), Value(0.0)) && equal(element(get(S37_24693->v, NM(141), SITE(30697)), k_24770), Value(0.0))) && !truthy(element(get(S37_24693->v, NM(265), SITE(30698)), k_24770)));
}
// t 83583
Value f2920(Value q2_25214, Value K_25204, Value n3_25212) { Globals& G = *now_; 
Value v_25215 = ({ const Value t49460[] = {q2_25214}; call(G.hx5_2413, undefined, t49460, uint32_t(1)); });
return ({ const Value t49461 = K_25204; ({ const Value t49462[] = {({ const Value t49463 = K_25204; ({ const Value t49464[] = {({ const Value t49465 = K_25204; ({ const Value t49466[] = {({ const Value t49467 = get(K_25204, NM(190), SITE(31291)); ({ const Value t49468[] = {v_25215}; invoke(t49467, NM(229), SITE(31292), t49468, uint32_t(1)); }); }), listed({Value(((num(element(v_25215, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_25215, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_25215, 2.0)) * 0.68) + 3.0))}), n3_25212}; invoke(t49465, NM(189), SITE(31293), t49466, uint32_t(3)); }); }), get(get(K_25204, NM(190), SITE(31294)), NM(62), SITE(31295)), Value(0.06)}; invoke(t49463, NM(189), SITE(31296), t49464, uint32_t(3)); }); })}; invoke(t49461, NM(188), SITE(31297), t49462, uint32_t(1)); }); });
}
Value w2920(const Call& c) { (void)c; const Value K_25204 = c.fn->held_()[0]; const Value n3_25212 = c.fn->held_()[1]; return Value(f2920(c[0], K_25204, n3_25212)); }
// pussy 83603
Value f2924(Value K_25230, Value x_25231, double y_25232, double m3_25233, Value id_25234) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_772, NM(1565), SITE(31322)))) {
(void)({ Value t49499 = get(K_25230, NM(99), SITE(31323)); f673(t49499, TX(891), x_25231, Value(y_25232), Value(m3_25233), made(SHAPE(453), {Value((truthy(Jmod(num(id_25234), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t49495 = K_25230; ({ const Value t49496[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t49495, NM(188), SITE(31324), t49496, uint32_t(2)); }); }), add(Value((num(get(K_25230, NM(94), SITE(31325))) * 2.0)), id_25234), get(K_25230, NM(94), SITE(31326)), ({ Value t49497 = listed({TX(1974), TX(1975), TX(1014), TX(1976)}); element(t49497, Jmod(num(id_25234), 4.0)); }), ({ Value t49498 = listed({TX(1977), TX(1978), TX(1979), TX(1980)}); element(t49498, Jmod(num(id_25234), 4.0)); })})); });
}
return undefined;
}
// r 86552
Value f3161(double n3_26804, Value o_26780, Box* i_26798) { Globals& G = *now_; 
return ({ const Value t53155[] = {Value(Jmod(std::fabs(num(({ const Value t53156 = get(o_26780, NM(1), SITE(33521)); truthy(t53156) ? t53156 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_26804)), i_26798->v}; call(G.hash_29, undefined, t53155, uint32_t(3)); });
}
// function 86920
Value w3164(const Call& c) { (void)c;   const double N8_26822 = num(c.fn->held_()[0]); const Value a2_26816 = c.fn->held_()[1]; const Value b_26817 = c.fn->held_()[2]; const double H5_26821 = num(c.fn->held_()[3]);  Value __26825 = c[0]; Value q2_26826 = c[1]; 
double u_26827 = (num(q2_26826) / (N8_26822 - 1.0));
return listed({Value(({ double t53273 = (num(a2_26816) - 0.35); (t53273 + (((num(b_26817) - num(a2_26816)) + 0.7) * u_26827)); })), Value(((H5_26821 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_26827) - 1.0)), 3.0))))});
}
// function 86961
Value w3167(const Call& c) { (void)c;   const double N8_26853 = num(c.fn->held_()[0]); const Value x_26849 = c.fn->held_()[1];  Value __26856 = c[0]; Value q2_26857 = c[1]; 
double u_26858 = (((num(q2_26857) / (N8_26853 - 1.0)) * 2.0) - 1.0);
return listed({add(x_26849, Value((u_26858 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_26858 * u_26858)))))});
}
// function 88979
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27457 = c.fn->held_()[0];  Value e_27458 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_27457, Value(((num(e_27458) * G.TAU50_2618) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_27457, Value(((num(e_27458) * G.TAU50_2618) / 3.0))))))))})});
}
// mist3 89100
Value f3261(Value K_27572, Value n3_27573, Value z_27574, Value i0_27575, Value N8_27576, Value x02_27577, Value dx_27578, Value SP_27579, Value Y_27580) { Globals& G = *now_; 
const Value t54782 = K_27572; needObject(t54782); Value c2_27581 = get(t54782, NM(99), SITE(34526)); Value L2_27582 = get(t54782, NM(190), SITE(34527)); Value css11_27583 = get(t54782, NM(188), SITE(34528)); Value mixc12_27584 = get(t54782, NM(189), SITE(34529)); Value here3_27585 = get(t54782, NM(91), SITE(34530)); Value t_27586 = ({ const Value t54783[] = {K_27572}; call(G.hourOf_2628, undefined, t54783, uint32_t(1)); }); double dawn_27587 = ({ Value t54786 = ({ const Value t54784[] = {t_27586, Value(3.5), Value(5.8)}; call(G.ease_28, undefined, t54784, uint32_t(3)); }); (num(t54786) * (1.0 - num(({ const Value t54785[] = {t_27586, Value(7.6), Value(10.0)}; call(G.ease_28, undefined, t54785, uint32_t(3)); })))); }); Value sd_27588 = get(get(K_27572, NM(90), SITE(34531)), NM(72), SITE(34532)); double G14_27589 = (num(z_27574) * 0.6); Value T4_27590 = ({ const Value t54787 = K_27572; ({ const Value t54788[] = {add(TX(2062), n3_27573), Value(1.2)}; invoke(t54787, NM(335), SITE(34533), t54788, uint32_t(2)); }); });
(void)({ const Value t54789 = c2_27581; invoke(t54789, NM(54), SITE(34534), nullptr, uint32_t(0)); });
(void)({ const Value t54793 = ({ const Value t54790[] = {({ const Value t54791[] = {get(L2_27582, NM(238), SITE(34535)), ({ const Value t54792[] = {get(L2_27582, NM(195), SITE(34536)), G.WHITE23_2619, Value((0.8 * num(get(L2_27582, NM(223), SITE(34537)))))}; call(mixc12_27584, undefined, t54792, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L2_27582, NM(223), SITE(34538))))))}; call(mixc12_27584, undefined, t54791, uint32_t(3)); })}; call(css11_27583, undefined, t54790, uint32_t(1)); }); set(c2_27581, NM(49), t54793, SITE(34539)); t54793; });
{ Box* i_27591 = box(Value((std::floor((((num(i0_27575) * num(dx_27578)) - num(T4_27590)) / G14_27589)) - 1.0)));
for (bool t54794 = false;; t54794 = true) { if (t54794) { i_27591 = box(i_27591->v); (i_27591->v = Value((num(i_27591->v) + 1.0)));
 } if (!({ Value t54795 = i_27591->v; less(t54795, Value((std::ceil((((num(add(i0_27575, N8_27576)) * num(dx_27578)) - num(T4_27590)) / G14_27589)) + 1.0)), 2); })) break;
{
Value X_27593 = add(Value((num(({ Value t54796 = i_27591->v; add(t54796, f3262(1.0, sd_27588, n3_27573, i_27591)); })) * G14_27589)), T4_27590); double a2_27594 = ({ double t54803 = ({ double t54802 = ({ Value t54800 = ({ const Value t54797 = get(K_27572, NM(90), SITE(34540)); ({ const Value t54798[] = {X_27593, Value(function(w3263, "", 1, {}, 2))}; invoke(t54797, NM(266), SITE(34541), t54798, uint32_t(2)); }); }); (num(t54800) * ({ double t54799 = ((0.06 + (0.6 * dawn_27587)) + (0.42 * num(get(here3_27585, NM(463), SITE(34542))))); (t54799 + (0.2 * num(get(here3_27585, NM(159), SITE(34543))))); })); }); (t54802 * ({ double t54801 = (0.4 + (0.6 * num(get(L2_27582, NM(223), SITE(34544))))); (t54801 + (0.2 * num(get(L2_27582, NM(291), SITE(34545))))); })); }); (t54803 - (num(f3262(0.0, sd_27588, n3_27573, i_27591)) * 0.5)); });
if ((a2_27594 < 0.04)) {
continue;
}
Value x_27595 = ({ const Value t54804 = K_27572; ({ const Value t54805[] = {X_27593, z_27574}; invoke(t54804, NM(260), SITE(34546), t54805, uint32_t(2)); }); }); Value j_27596 = ({ const Value t54806[] = {Value(Jround(((num(x_27595) - num(x02_27577)) / num(SP_27579)))), Value(0.0), Value((num(N8_27576) - 1.0))}; call(G.clamp_25, undefined, t54806, uint32_t(3)); }); double foot7_27597 = ({ Value t54811 = get(K_27572, NM(258), SITE(34547)); Jmin(num(t54811), num(({ const Value t54807 = K_27572; ({ const Value t54808[] = {Value((num(({ const Value t54809 = get(K_27572, NM(90), SITE(34548)); ({ const Value t54810[] = {X_27593}; invoke(t54809, NM(338), SITE(34549), t54810, uint32_t(1)); }); })) - 1.0)), z_27574}; invoke(t54807, NM(261), SITE(34550), t54808, uint32_t(2)); }); }))); }); Value y_27598 = ({ const Value t54812[] = {Value(foot7_27597), element(Y_27580, j_27596), Value((0.15 + (0.4 * num(f3262(2.0, sd_27588, n3_27573, i_27591)))))}; call(G.mix_26, undefined, t54812, uint32_t(3)); }); double w_27599 = (50.0 + (100.0 * num(f3262(3.0, sd_27588, n3_27573, i_27591)))); double h4_27600 = (4.0 + (6.0 * num(f3262(4.0, sd_27588, n3_27573, i_27591))));
if ((less(x_27595, Value((num(get(get(K_27572, NM(204), SITE(34551)), NM(0), SITE(34552))) - w_27599)), 0) || less(x_27595, add(get(K_27572, NM(264), SITE(34553)), Value(w_27599)), 1))) {
continue;
}
for (Walk t54813(listed({Value(1.0), Value(0.7), Value(0.44)})); t54813.next();) { Value q2_27603 = t54813.now();
{
(void)({ const double t54814 = (Jmin(0.5, a2_27594) * 0.4); set(c2_27581, NM(151), Value(t54814), SITE(34554)); t54814; });
(void)({ const Value t54815 = c2_27581; invoke(t54815, NM(132), SITE(34555), nullptr, uint32_t(0)); });
(void)({ const Value t54816 = c2_27581; ({ const Value t54817[] = {Value((num(x_27595) - (w_27599 * num(q2_27603)))), y_27598}; invoke(t54816, NM(139), SITE(34556), t54817, uint32_t(2)); }); });
(void)({ const Value t54818 = c2_27581; ({ const Value t54819[] = {Value((num(x_27595) - ((w_27599 * 0.5) * num(q2_27603)))), Value((num(y_27598) - ((h4_27600 * num(q2_27603)) * 1.3))), add(x_27595, Value(((w_27599 * 0.1) * num(q2_27603)))), Value((num(y_27598) - (h4_27600 * num(q2_27603)))), add(x_27595, Value((w_27599 * num(q2_27603)))), add(y_27598, Value((h4_27600 * 0.15)))}; invoke(t54818, NM(334), SITE(34557), t54819, uint32_t(6)); }); });
(void)({ const Value t54820 = c2_27581; ({ const Value t54821[] = {add(x_27595, Value(((w_27599 * 0.4) * num(q2_27603)))), add(y_27598, Value(((h4_27600 * 0.7) * num(q2_27603)))), Value((num(x_27595) - ((w_27599 * 0.5) * num(q2_27603)))), add(y_27598, Value(((h4_27600 * 0.6) * num(q2_27603)))), Value((num(x_27595) - (w_27599 * num(q2_27603)))), y_27598}; invoke(t54820, NM(334), SITE(34558), t54821, uint32_t(6)); }); });
(void)({ const Value t54822 = c2_27581; invoke(t54822, NM(134), SITE(34559), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54823 = c2_27581; invoke(t54823, NM(61), SITE(34560), nullptr, uint32_t(0)); });
return undefined;
}
// half5 89423
Value f3283(double h4_27788) { Globals& G = *now_; 
return ((h4_27788 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_27788 / 145.0)), 1.7)) + 11.0)) : ((h4_27788 < 250.0) ? ({ const Value t55184[] = {Value(9.0), Value(3.6), Value(((h4_27788 - 145.0) / 105.0))}; call(G.mix_26, undefined, t55184, uint32_t(3)); }) : ({ const Value t55185[] = {Value(2.6), Value(0.8), Value(((h4_27788 - 250.0) / 83.0))}; call(G.mix_26, undefined, t55185, uint32_t(3)); })));
}
// function 89710
Value w3313(const Call& c) { (void)c;     Value v_28010 = c[0]; 
return Value((num(v_28010) * 0.8));
}
// frontsCity 90338
Value f3379(Value K_28460) { Globals& G = *now_; 
Value l_28461 = ({ const Value t56979 = listed({Value((num(get(K_28460, NM(88), SITE(35644))) - 40.0)), get(K_28460, NM(81), SITE(35645)), add(get(K_28460, NM(89), SITE(35646)), Value(40.0))}); ({ const Value t56980[] = {Value(function(w3380, "", 1, {K_28460}, 2))}; invoke(t56979, NM(41), SITE(35647), t56980, uint32_t(1)); }); });
if (truthy(({ const Value t56981 = l_28461; ({ const Value t56982[] = {TX(2064)}; invoke(t56981, NM(241), SITE(35648), t56982, uint32_t(1)); }); }))) {
(void)({ Value t56983 = listed({TX(2064)}); Value t56984 = get(G.cellOf_2721, NM(480), SITE(35649)); f3264(K_28460, 62.0, 16.0, t56983, t56984, made(SHAPE(408), {Value(true)})); });
}
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0])); }
// templegate 91012
Value f3430(Value K_28835, Value i_28836, Value T4_28837) { Globals& G = *now_; 
Value P14_28838 = ({ const Value t58069[] = {K_28835, T4_28837}; call(G.at6_2743, undefined, t58069, uint32_t(2)); }); Value f3_28839 = ({ const Value t58070[] = {K_28835}; call(G.near6_1913, undefined, t58070, uint32_t(1)); }); Value s2_28840 = get(i_28836, NM(72), SITE(36124));
(void)({ const Value t58071[] = {K_28835, P14_28838, listed({listed({Value((-13.0)), Value(12.0), TX(2187)}), listed({Value(12.0), Value(14.0), TX(2187)}), listed({Value((-18.0)), Value(9.0), TX(2150)}), listed({Value(18.0), Value(12.0), TX(2187)}), listed({Value(9.0), Value(7.0), TX(2150)})}), s2_28840}; call(G.trees_2748, undefined, t58071, uint32_t(4)); });
for (Walk t58072(listed({Value((-1.0)), Value(1.0)})); t58072.next();) { Value d_28841 = t58072.now();
{
(void)({ const Value t58073 = P14_28838; ({ const Value t58074[] = {Value(((num(d_28841) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t58075[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_28839, undefined, t58075, uint32_t(1)); })}; invoke(t58073, NM(204), SITE(36125), t58074, uint32_t(5)); }); });
(void)({ const Value t58076 = P14_28838; ({ const Value t58077[] = {listed({listed({Value(((num(d_28841) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_28841) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_28841) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_28841) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t58078[] = {element(G.TILE5_2731, 1.0)}; call(f3_28839, undefined, t58078, uint32_t(1)); })}; invoke(t58076, NM(203), SITE(36126), t58077, uint32_t(2)); }); });
}
}
(void)({ double t58083 = (9.0 + (3.0 * num(({ const Value t58079 = T4_28837; ({ const Value t58080[] = {Value(1.0)}; invoke(t58079, NM(97), SITE(36127), t58080, uint32_t(1)); }); })))); f3390(K_28835, P14_28838, 0.0, t58083, made(SHAPE(539), {s2_28840, ({ Value t58082 = listed({TX(2188), TX(2189), TX(2190)}); element(t58082, ({ const Value t58081[] = {s2_28840, Value(3.0)}; call(G.mod2_2693, undefined, t58081, uint32_t(2)); })); })})); });
for (Walk t58084(listed({Value((-1.0)), Value(1.0)})); t58084.next();) { Value d_28842 = t58084.now();
(void)({ const Value t58085[] = {K_28835, P14_28838, Value((num(d_28842) * 8.0)), Value(2.0)}; call(G.lantern_2737, undefined, t58085, uint32_t(4)); });
}
(void)G.komainu_2738;
return undefined;
}
Value w3430(const Call& c) { (void)c;  return Value(f3430(c[0], c[1], c[2])); }
// levelcrossing 91094
Value f3436(Value K_28901, Value i_28902, Value T4_28903) { Globals& G = *now_; 
Value P14_28904 = ({ const Value t58279[] = {K_28901, T4_28903}; call(G.at6_2743, undefined, t58279, uint32_t(2)); }); Value f3_28905 = ({ const Value t58280[] = {K_28901}; call(G.near6_1913, undefined, t58280, uint32_t(1)); }); const Value t58281 = K_28901; needObject(t58281); Value L2_28906 = get(t58281, NM(190), SITE(36207)); Value c2_28907 = get(t58281, NM(99), SITE(36208)); Value s2_28908 = get(i_28902, NM(72), SITE(36209)); Value z2_28909 = add(get(i_28902, NM(74), SITE(36210)), Value(7.0)); double m22_28910 = ({ Value t58282 = get(K_28901, NM(154), SITE(36211)); (num(t58282) / num(add(z2_28909, get(K_28901, NM(249), SITE(36212))))); }); Value Q_28911 = ({ const Value t58283[] = {K_28901, ({ const Value t58284 = K_28901; ({ const Value t58285[] = {get(i_28902, NM(81), SITE(36213)), z2_28909}; invoke(t58284, NM(260), SITE(36214), t58285, uint32_t(2)); }); }), Value(({ Value t58286 = get(T4_28903, NM(33), SITE(36215)); (num(t58286) - ((0.4 * num(get(T4_28903, NM(191), SITE(36216)))) * 1.0)); })), Value(m22_28910), get(T4_28903, NM(195), SITE(36217))}; call(G.pen5_2630, undefined, t58283, uint32_t(5)); }); const Value t58288 = ({ const Value t58287[] = {i_28902, get(K_28901, NM(94), SITE(36218))}; call(G.gateAt_225, undefined, t58287, uint32_t(2)); }); needObject(t58288); Value t_28912 = get(t58288, NM(93), SITE(36219)); Value on13_28913 = get(t58288, NM(171), SITE(36220)); double dir_28914 = (truthy(double(i32(num(s2_28908)) & i32(1.0))) ? 1.0 : (-1.0)); double v_28915 = 17.0; double x_28916 = (((num(t_28912) - 20.0) * v_28915) * dir_28914); double low9_28917 = ({ Value t58291 = ({ const Value t58289[] = {t_28912, Value(6.0), Value(11.0)}; call(G.ease_28, undefined, t58289, uint32_t(3)); }); (num(t58291) * (1.0 - num(({ const Value t58290[] = {t_28912, Value((20.0 + (num(add(get(G.GATE2_2754, NM(11), SITE(36221)), Value(60.0))) / v_28915))), Value((23.0 + (num(add(get(G.GATE2_2754, NM(11), SITE(36222)), Value(60.0))) / v_28915)))}; call(G.ease_28, undefined, t58290, uint32_t(3)); })))); });
(void)({ const Value t58292 = P14_28904; ({ const Value t58293[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t58294[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_28905, undefined, t58294, uint32_t(1)); }), Value(false)}; invoke(t58292, NM(203), SITE(36223), t58293, uint32_t(3)); }); });
(void)({ const Value t58295 = P14_28904; ({ const Value t58296[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t58297[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_28905, undefined, t58297, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_28904, NM(191), SITE(36224))))))}; invoke(t58295, NM(205), SITE(36225), t58296, uint32_t(3)); }); });
(void)({ const Value t58298 = P14_28904; ({ const Value t58299[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t58300[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_28905, undefined, t58300, uint32_t(1)); }), Value(false)}; invoke(t58298, NM(203), SITE(36226), t58299, uint32_t(3)); }); });
(void)({ const Value t58301 = P14_28904; ({ const Value t58302[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t58303[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_28905, undefined, t58303, uint32_t(1)); }), Value(false)}; invoke(t58301, NM(203), SITE(36227), t58302, uint32_t(3)); }); });
{
Value l_28919 = Value(array());
{ double e_28920 = 0.0;
for (; (e_28920 < 150.0); (e_28920 = (e_28920 + 1.0))) {
{
double a2_28921 = ((-60.0) + (e_28920 * 0.8));
if ((std::fabs(a2_28921) > 4.8)) {
(void)({ const Value t58305 = l_28919; ({ const Value t58306[] = {listed({listed({Value(a2_28921), Value(0.5)}), listed({Value((a2_28921 - (0.04 * Jsign(a2_28921)))), Value(0.02)})})}; invoke(t58305, NM(5), SITE(36228), t58306, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58307 = P14_28904; ({ const Value t58308[] = {l_28919, ({ const Value t58309[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_28905, undefined, t58309, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_28904, NM(191), SITE(36229))))))}; invoke(t58307, NM(205), SITE(36230), t58308, uint32_t(3)); }); });
}
(void)({ const Value t58310 = P14_28904; ({ const Value t58311[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t58312[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_28905, undefined, t58312, uint32_t(1)); }), Value(false)}; invoke(t58310, NM(203), SITE(36231), t58311, uint32_t(3)); }); });
(void)({ const Value t58313 = P14_28904; ({ const Value t58314[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t58315[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_28905, undefined, t58315, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_28904, NM(191), SITE(36232))))))}; invoke(t58313, NM(205), SITE(36233), t58314, uint32_t(3)); }); });
if ((std::fabs(x_28916) < 160.0)) {
{ double e_28922 = 0.0;
for (; (e_28922 < 4.0); (e_28922 = (e_28922 + 1.0))) {
(void)({ double t58318 = (x_28916 - ((dir_28914 * e_28922) * 20.2)); bool t58319 = (e_28922 == 0.0); bool t58320 = (e_28922 == 3.0); f3438(K_28901, Q_28911, t58318, dir_28914, t58319, t58320, ({ const Value t58317[] = {s2_28908, Value(4.0)}; call(G.mod2_2693, undefined, t58317, uint32_t(2)); })); });
} }
}
Value poles2_28918 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t58321 = P14_28904; ({ const Value t58322[] = {({ Arr* t58323 = array(3); spread(t58323, ({ const Value t58324 = poles2_28918; ({ const Value t58325[] = {Value(function(w3437, "", 1, {}, 2))}; invoke(t58324, NM(41), SITE(36234), t58325, uint32_t(1)); }); })); t58323->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t58323->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t58323}; }), ({ const Value t58326[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_28905, undefined, t58326, uint32_t(1)); }), Value(1.0)}; invoke(t58321, NM(205), SITE(36235), t58322, uint32_t(3)); }); });
for (Walk t58327(listed({Value((-1.0)), Value(1.0)})); t58327.next();) { Value d_28924 = t58327.now();
{
double a2_28925 = (num(d_28924) * 5.4);
(void)({ const Value t58328 = P14_28904; ({ const Value t58329[] = {Value((a2_28925 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t58330[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28905, undefined, t58330, uint32_t(1)); })}; invoke(t58328, NM(204), SITE(36236), t58329, uint32_t(5)); }); });
{ double e_28932 = 0.0;
for (; (e_28932 < 4.0); (e_28932 = (e_28932 + 1.0))) {
(void)({ const Value t58332 = P14_28904; ({ const Value t58333[] = {Value((a2_28925 - 0.09)), Value((0.4 + (e_28932 * 0.9))), Value(0.18), Value(0.42), ({ const Value t58334[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_28905, undefined, t58334, uint32_t(1)); }), Value(false)}; invoke(t58332, NM(204), SITE(36237), t58333, uint32_t(6)); }); });
} }
(void)({ const Value t58335 = P14_28904; ({ const Value t58336[] = {listed({listed({listed({Value((a2_28925 - 0.8)), Value(4.4)}), listed({Value((a2_28925 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_28925 - 0.8)), Value(3.4)}), listed({Value((a2_28925 + 0.8)), Value(4.4)})})}), ({ const Value t58337[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28905, undefined, t58337, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_28904, NM(191), SITE(36238))))))}; invoke(t58335, NM(205), SITE(36239), t58336, uint32_t(3)); }); });
(void)({ const Value t58338 = P14_28904; ({ const Value t58339[] = {Value((a2_28925 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t58340[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_28905, undefined, t58340, uint32_t(1)); })}; invoke(t58338, NM(204), SITE(36240), t58339, uint32_t(5)); }); });
for (Walk t58341(listed({Value((-0.5)), Value(0.5)})); t58341.next();) { Value u_28933 = t58341.now();
{
Value hot3_28934 = ({ const Value t58343 = on13_28913; !truthy(t58343) ? t58343 : Value(({ double t58342 = double(i32(std::floor((num(get(K_28901, NM(94), SITE(36241))) * 1.7))) & i32(1.0)); (t58342 == (less(u_28933, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t58344 = P14_28904; ({ const Value t58345[] = {add(Value(a2_28925), u_28933), Value(2.75), Value(0.18), (truthy(hot3_28934) ? ({ const Value t58346 = K_28901; ({ const Value t58347[] = {G.RED12_2623}; invoke(t58346, NM(188), SITE(36242), t58347, uint32_t(1)); }); }) : ({ const Value t58348[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_28905, undefined, t58348, uint32_t(1)); })), Value(false)}; invoke(t58344, NM(207), SITE(36243), t58345, uint32_t(5)); }); });
if (truthy(hot3_28934)) {
(void)({ const Value t58349[] = {K_28901, ({ const Value t58350 = P14_28904; ({ const Value t58351[] = {add(Value(a2_28925), u_28933)}; invoke(t58350, NM(76), SITE(36244), t58351, uint32_t(1)); }); }), ({ const Value t58352 = P14_28904; ({ const Value t58353[] = {Value(2.75)}; invoke(t58352, NM(198), SITE(36245), t58353, uint32_t(1)); }); }), Value((2.2 * num(get(P14_28904, NM(191), SITE(36246))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t58349, uint32_t(6)); });
}
}
}
double an2_28926 = ((1.0 - low9_28917) * 1.45); double L__28927 = 4.8; double px3_28928 = (a2_28925 - (num(d_28924) * 0.1)); double ex_28929 = (px3_28928 - ((num(d_28924) * L__28927) * std::cos(an2_28926))); double ey_28930 = (1.0 + (L__28927 * std::sin(an2_28926)));
(void)({ const Value t58354 = P14_28904; ({ const Value t58355[] = {listed({listed({listed({Value(px3_28928), Value(1.0)}), listed({Value(ex_28929), Value(ey_28930)})})}), ({ const Value t58356[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28905, undefined, t58356, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_28904, NM(191), SITE(36247))))))}; invoke(t58354, NM(205), SITE(36248), t58355, uint32_t(3)); }); });
Value l_28931 = Value(array());
{ double e_28935 = 0.0;
for (; (e_28935 < 5.0); (e_28935 = (e_28935 + 1.0))) {
(void)({ const Value t58358 = l_28931; ({ const Value t58359[] = {listed({listed({({ const Value t58360[] = {Value(px3_28928), Value(ex_28929), Value(((e_28935 / 5.0) + 0.02))}; call(G.mix_26, undefined, t58360, uint32_t(3)); }), ({ const Value t58361[] = {Value(1.0), Value(ey_28930), Value(((e_28935 / 5.0) + 0.02))}; call(G.mix_26, undefined, t58361, uint32_t(3)); })}), listed({({ const Value t58362[] = {Value(px3_28928), Value(ex_28929), Value(((e_28935 / 5.0) + 0.11))}; call(G.mix_26, undefined, t58362, uint32_t(3)); }), ({ const Value t58363[] = {Value(1.0), Value(ey_28930), Value(((e_28935 / 5.0) + 0.11))}; call(G.mix_26, undefined, t58363, uint32_t(3)); })})})}; invoke(t58358, NM(5), SITE(36249), t58359, uint32_t(1)); }); });
} }
(void)({ const Value t58364 = P14_28904; ({ const Value t58365[] = {l_28931, ({ const Value t58366[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_28905, undefined, t58366, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_28904, NM(191), SITE(36250))))))}; invoke(t58364, NM(205), SITE(36251), t58365, uint32_t(3)); }); });
}
}
(void)({ const Value t58367 = P14_28904; ({ const Value t58368[] = {TX(2207), Value(0.0), Value(4.9), Value(0.01), TX(26)}; invoke(t58367, NM(60), SITE(36252), t58368, uint32_t(5)); }); });
if (truthy(({ const Value t58371 = on13_28913; !truthy(t58371) ? t58371 : Value(less(({ const Value t58369 = T4_28903; ({ const Value t58370[] = {Value(6.0)}; invoke(t58369, NM(97), SITE(36253), t58370, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t58372[] = {K_28901, add(get(i_28902, NM(81), SITE(36254)), Value(3.0)), Value((num(get(i_28902, NM(74), SITE(36255))) - 1.0)), Value(2.0), s2_28908, Value(3.0)}; call(G.crowd_2745, undefined, t58372, uint32_t(6)); });
(void)G.goes_2747;
}
}
return undefined;
}
Value w3436(const Call& c) { (void)c;  return Value(f3436(c[0], c[1], c[2])); }
// mine4 96071
bool f3547(Value s2_29742, Value S03_29731, Value S110_29732) { 
return (less(s2_29742, S03_29731, 3) && less(s2_29742, S110_29732, 0));
}
// clear 97947
bool f3579(Value i_30034, Value j_30035, Value box10_30028) { Globals& G = *now_; 
return less(({ const Value t60870[] = {element(element(box10_30028, i_30034), 0.0), element(element(box10_30028, i_30034), 1.0), element(element(box10_30028, j_30035), 0.0), element(element(box10_30028, j_30035), 1.0)}; call(G.cross2_2987, undefined, t60870, uint32_t(4)); }), Value(0.15), 1);
}
// function 98187
Value w3598(const Call& c) { (void)c;     Value q2_30107 = c[0]; 
return element(q2_30107, 0.0);
}
// function 98257
Value w3620(const Call& c) { (void)c;     Value v_30246 = c[0]; 
return element(v_30246, 1.0);
}
// cuts 98290
Value f3634(Value b_30297, Box* over18_30130, Value f3_30090, Value s2_30112) { Globals& G = *now_; 
if (truthy(({ const Value t61407 = lengthOf(over18_30130->v, SITE(38297)); truthy(t61407) ? t61407 : get(over18_30130->v, NM(825), SITE(38298)); }))) {
return over18_30130->v;
}
for (Walk t61408(get(f3_30090, NM(156), SITE(38299))); t61408.next();) { Value q2_30298 = t61408.now();
{
if (((equal(q2_30298, s2_30112) || ({ Value t61409 = get(q2_30298, NM(86), SITE(38300)); less(t61409, get(s2_30112, NM(86), SITE(38301)), 0); })) || equal(get(q2_30298, NM(1640), SITE(38302)), TX(2240)))) {
continue;
}
Value bs_30299 = ({ const Value t61410[] = {Value(({ Value t61411 = get(q2_30298, NM(598), SITE(38303)); Jmax(num(t61411), num(get(s2_30112, NM(598), SITE(38304)))); }))}; call(b_30297, undefined, t61410, uint32_t(1)); });
bool level2_30300 = (less(({ const Value t61412[] = {Value((num(get(q2_30298, NM(169), SITE(38305))) - num(bs_30299)))}; call(G.abs10_2978, undefined, t61412, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t61413[] = {get(q2_30298, NM(599), SITE(38306))}; call(b_30297, undefined, t61413, uint32_t(1)); }), bs_30299));
for (Walk t61414(listed({(level2_30300 ? null : q2_30298), get(q2_30298, NM(209), SITE(38307))})); t61414.next();) { Value e_30301 = t61414.now();
if (truthy(({ const Value t61416 = e_30301; !truthy(t61416) ? t61416 : Value(less(({ const Value t61415[] = {get(e_30301, NM(297), SITE(38308)), get(e_30301, NM(597), SITE(38309)), Value((num(get(s2_30112, NM(297), SITE(38310))) - 2.0)), add(get(s2_30112, NM(597), SITE(38311)), Value(2.0))}; call(G.cross2_2987, undefined, t61415, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t61417 = over18_30130->v; ({ const Value t61418[] = {({ const Value t61419[] = {e_30301}; call(G.hull3_2998, undefined, t61419, uint32_t(1)); })}; invoke(t61417, NM(5), SITE(38312), t61418, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t61420 = 1.0; set(over18_30130->v, NM(825), Value(t61420), SITE(38313)); t61420; });
return over18_30130->v;
}
// function 98335
Value w3645(const Call& c) { (void)c;   const Value ys_30332 = c.fn->held_()[0];  Value y_30343 = c[0]; Value i_30344 = c[1]; 
return Value((!truthy(i_30344) || ((num(y_30343) - num(element(ys_30332, (num(i_30344) - 1.0)))) > 1.6)));
}
// function 98335
Value w3646(const Call& c) { (void)c;     Value q2_30345 = c[0]; 
return get(q2_30345, NM(297), SITE(38331));
}
// M6 98561
Value f3686(Value v_30571, Value card2_30510, double q2_30522, double k_30516) { 
return ({ Value t61775 = get(card2_30510, NM(297), SITE(38613)); add(t61775, Value(((num(v_30571) * q2_30522) / k_30516))); });
}
// hub2 102340
Value f3932(double z_32051, double y_32052, Value open10_31988) { 
return ({ const Value t64304 = open10_31988; ({ const Value t64305[] = {Value(function(w3933, "", 1, {Value(z_32051), Value(y_32052)}, 2))}; invoke(t64304, NM(326), SITE(40113), t64305, uint32_t(1)); }); });
}
// function 102346
Value w3935(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32076 = c[0]; 
return ({ Value t64372 = element(p_32076, 0.0); f3916(t64372, element(p_32076, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// edge5 102438
Value f3960(Value z_32156, Value n3_31982, Value us_32144, Value kind3_31994, Value Hd_31783, double zH_31785, Value bay4_31974, Value skin2_31993, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755) { 
double i_32157 = 0.0;
while ((({ double t64444 = i_32157; (t64444 < (num(n3_31982) - 2.0)); }) && less(element(us_32144, (i_32157 + 1.0)), z_32156, 0))) {
(i_32157 = (i_32157 + 1.0));
}
return (truthy(({ const Value t64450 = ({ const Value t64447 = ({ const bool t64445 = less(z_32156, element(us_32144, 0.0), 0); t64445 ? Value(t64445) : element(kind3_31994, i_32157); }); truthy(t64447) ? t64447 : ({ const Value t64446 = Hd_31783; !truthy(t64446) ? t64446 : Value(less(z_32156, Value(zH_31785), 1)); }); }); truthy(t64450) ? t64450 : ({ const Value t64449 = ({ const Value t64448 = bay4_31974; !truthy(t64448) ? t64448 : Value(less(z_32156, Value((num(element(bay4_31974, 0.0)) - 2.0)), 1)); }); !truthy(t64449) ? t64449 : Value(less(z_32156, element(bay4_31974, 1.0), 0)); }); })) ? null : Value(f3958(z_32156, skin2_31993, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)));
}
Value w3960(const Call& c) { (void)c; const Value n3_31982 = c.fn->held_()[0]; const Value us_32144 = c.fn->held_()[1]; const Value kind3_31994 = c.fn->held_()[2]; const Value Hd_31783 = c.fn->held_()[3]; const double zH_31785 = num(c.fn->held_()[4]); const Value bay4_31974 = c.fn->held_()[5]; const Value skin2_31993 = c.fn->held_()[6]; const Value O2_31970 = c.fn->held_()[7]; const Value len_31766 = c.fn->held_()[8]; Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value base9_31972 = c.fn->held_()[10]; const Value roof4_31973 = c.fn->held_()[11]; const Value E2_31755 = c.fn->held_()[12]; return Value(f3960(c[0], n3_31982, us_32144, kind3_31994, Hd_31783, zH_31785, bay4_31974, skin2_31993, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755)); }
// nt 102638
Value f4006(Value t2_32446, Value i_32447, Value s2_32438, double N8_32423) { Globals& G = *now_; 
return ({ const Value t64564[] = {listed({Value((num(s2_32438) * std::cos((((num(t2_32446) / N8_32423) * 2.0) * M_PI)))), Value(std::sin((((num(t2_32446) / N8_32423) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_32447)})}; call(G.norm_3156, undefined, t64564, uint32_t(1)); });
}
// function 102643
Value w4009(const Call& c) { (void)c;   const Value s2_32438 = c.fn->held_()[0]; const Value M__32422 = c.fn->held_()[1]; const double S37_31760 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32457 = c[0]; 
return listed({Value(((6.0 + (({ double t64569 = ({ double t64568 = (num(element(p_32457, 0.0)) * num(s2_32438)); (t64568 - num(get(M__32422, NM(0), SITE(40209)))); }); (t64569 / num(get(M__32422, NM(32), SITE(40210)))); }) * 6.0)) / S37_31760)), Value((((S37_31760 - 6.0) - (({ double t64571 = ({ Value t64570 = element(p_32457, 1.0); (num(t64570) - num(get(M__32422, NM(33), SITE(40211)))); }); (t64571 / num(get(M__32422, NM(155), SITE(40212)))); }) * 6.0)) / TT_31762))});
}
// who2 102772
Value f4025(Value P14_32518, Value x_32519, Value y_32520, Value s2_32521, double a2_32522) { Globals& G = *now_; if (missing(s2_32521)) s2_32521 = Value(1.0); if (missing(a2_32522)) a2_32522 = 0.5; 
if (truthy(get(get(P14_32518, NM(80), SITE(40240)), NM(514), SITE(40241)))) {
return undefined;
}
(void)({ const Value t64611 = P14_32518; ({ const Value t64612[] = {glue({TX(2295), ({ const Value t64613[] = {Value((num(x_32519) - (21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64613, uint32_t(1)); }), TX(25), ({ const Value t64614[] = {Value((num(y_32520) - (33.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64614, uint32_t(1)); }), TX(2312), ({ const Value t64615[] = {Value((num(x_32519) - (21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64615, uint32_t(1)); }), TX(25), ({ const Value t64616[] = {Value((num(y_32520) - (17.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64616, uint32_t(1)); }), TX(183), ({ const Value t64617[] = {Value((num(x_32519) - (10.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64617, uint32_t(1)); }), TX(25), ({ const Value t64618[] = {Value((num(y_32520) - (15.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64618, uint32_t(1)); }), TX(183), x_32519, TX(25), ({ const Value t64619[] = {Value((num(y_32520) - (14.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64619, uint32_t(1)); }), TX(2312), ({ const Value t64620[] = {add(x_32519, Value((10.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64620, uint32_t(1)); }), TX(25), ({ const Value t64621[] = {Value((num(y_32520) - (15.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64621, uint32_t(1)); }), TX(183), ({ const Value t64622[] = {add(x_32519, Value((21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64622, uint32_t(1)); }), TX(25), ({ const Value t64623[] = {Value((num(y_32520) - (17.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64623, uint32_t(1)); }), TX(183), ({ const Value t64624[] = {add(x_32519, Value((21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64624, uint32_t(1)); }), TX(25), ({ const Value t64625[] = {Value((num(y_32520) - (33.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64625, uint32_t(1)); }), TX(2297)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32522)}; invoke(t64611, NM(154), SITE(40242), t64612, uint32_t(3)); }); });
(void)({ const Value t64626 = P14_32518; ({ const Value t64627[] = {({ const Value t64628[] = {x_32519, y_32520, Value((8.6 * num(s2_32521))), Value((11.0 * num(s2_32521)))}; call(G.ov_3163, undefined, t64628, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32522)}; invoke(t64626, NM(154), SITE(40243), t64627, uint32_t(3)); }); });
return undefined;
}
// bump2 102813
Value w4037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32570 = c[0]; Value y02_32571 = c[1]; Value y12_32572 = c[2]; Value kind3_32573 = c[3]; Value w_32574 = c[4]; Value t64705 = c[5]; if (t64705.undef()) t64705 = Value((num(w_32574) - 3.0)); Value w0_32575 = t64705; Value t64706 = c[6]; if (t64706.undef()) t64706 = Value(0.0); Value b_32576 = t64706; 
Value d_32577 = ({ const Value t64707[] = {y02_32571, w0_32575, y12_32572, w_32574, Value(Jmin(4.0, ((num(y12_32572) - num(y02_32571)) / 3.0))), Value(0.0), b_32576}; call(G.pan_3164, undefined, t64707, uint32_t(7)); }); const Value t64708 = listOf(element(G.COLB_3175, kind3_32573)); Value lo_32578 = element(t64708, 0.0); Value hi_32579 = element(t64708, 1.0);
if (!equal(kind3_32573, TX(1430))) {
(void)({ const Value t64709 = P14_32570; ({ const Value t64710[] = {d_32577, lo_32578}; invoke(t64709, NM(154), SITE(40270), t64710, uint32_t(2)); }); });
}
(void)({ const Value t64711 = P14_32570; ({ const Value t64712[] = {d_32577, y02_32571, add(y12_32572, b_32576), (equal(kind3_32573, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32579, Value(0.9)}), listed({Value(0.8), hi_32579, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.6), hi_32579, Value(0.0)}), listed({Value(1.0), hi_32579, Value((equal(kind3_32573, TX(1430)) ? 0.3 : 0.75))})}))}; invoke(t64711, NM(192), SITE(40271), t64712, uint32_t(4)); }); });
if (!equal(kind3_32573, TX(1430))) {
(void)({ const Value t64713 = P14_32570; ({ const Value t64714[] = {d_32577, Value((-num(w_32574))), w_32574, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.1), TX(1408), Value(0.0)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t64713, NM(1708), SITE(40272), t64714, uint32_t(4)); }); });
}
(void)({ const Value t64715 = P14_32570; ({ const Value t64716[] = {d_32577, Value(0.45), TX(1408), Value(0.5)}; invoke(t64715, NM(156), SITE(40273), t64716, uint32_t(4)); }); });
return undefined;
}
// plate3 102840
Value w4038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32580 = c[0]; Value y_32581 = c[1]; Value t64717 = c[2]; if (t64717.undef()) t64717 = TX(1685); Value t_32582 = t64717; Value t64718 = c[3]; if (t64718.undef()) t64718 = Value(0.0); Value x_32583 = t64718; Value col_32584 = c[4]; 
const Value t64719 = listOf(element(G.plateOf_3180, t_32582)); Value w_32585 = element(t64719, 0.0); Value h4_32586 = element(t64719, 1.0);
(void)({ const Value t64720 = P14_32580; ({ const Value t64721[] = {x_32583, y_32581, w_32585, h4_32586}; invoke(t64720, NM(542), SITE(40274), t64721, uint32_t(4)); }); });
if (truthy(col_32584)) {
(void)({ const Value t64722 = P14_32580; ({ const Value t64723[] = {({ const Value t64724[] = {Value(((num(x_32583) - (num(w_32585) / 2.0)) + 0.6)), Value(((num(y_32581) - (num(h4_32586) / 2.0)) + 0.6)), Value((num(add(x_32583, Value((num(w_32585) / 2.0)))) - 0.6)), Value((num(add(y_32581, Value((num(h4_32586) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3162, undefined, t64724, uint32_t(5)); }), col_32584}; invoke(t64722, NM(154), SITE(40275), t64723, uint32_t(2)); }); });
}
(void)({ const Value t64725 = P14_32580; ({ const Value t64726[] = {({ const Value t64727[] = {Value((num(x_32583) - (num(w_32585) / 2.0))), Value((num(y_32581) - (num(h4_32586) / 2.0))), add(x_32583, Value((num(w_32585) / 2.0))), add(y_32581, Value((num(h4_32586) / 2.0)))}; call(G.bx_3162, undefined, t64727, uint32_t(4)); }), Value((num(y_32581) - (num(h4_32586) / 2.0))), add(y_32581, Value((num(h4_32586) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t64725, NM(192), SITE(40276), t64726, uint32_t(4)); }); });
return undefined;
}
// build5 119842
Value f4096(Value gl_32863, Value q2_32864) { Globals& G = *now_; 
Value out7_32865 = Value(array());

if (({ Value t65776 = get(q2_32864, NM(1365), SITE(40741)); !equal(t65776, ({ 0.0; undefined; })); })) {
{
Value p_32880 = ({ const Value t65779 = get(q2_32864, NM(229), SITE(40742)); truthy(t65779) ? t65779 : ({ const Value t65777[] = {get(q2_32864, NM(1365), SITE(40743)), ({ const Value t65778 = get(q2_32864, NM(1), SITE(40744)); truthy(t65778) ? t65778 : Value(0.0); })}; call(G.other_1080, undefined, t65777, uint32_t(2)); }); }); Value side7_32881 = f3858(made(SHAPE(597), {get(q2_32864, NM(1365), SITE(40745)), p_32880, get(q2_32864, NM(514), SITE(40746))})); Value A3_32882 = ({ Value t65780 = G.ART_1119; element(t65780, get(q2_32864, NM(1365), SITE(40747))); });
(void)({ A3_32882; undefined; });
Value E2_32883 = ({ const Value t65783 = ({ Value t65782 = G.ENDS_3497; element(t65782, ({ const Value t65781[] = {get(q2_32864, NM(1365), SITE(40748))}; call(G.bodyOf_158, undefined, t65781, uint32_t(1)); })); }); truthy(t65783) ? t65783 : f3882(185.0, 132.0, 88.0, undefined); });
(void)({ Value t65787 = ({ const Value t65784[] = {get(p_32880, NM(99), SITE(40749))}; call(G.hex7_3500, undefined, t65784, uint32_t(1)); }); Value t65788 = (truthy(get(p_32880, NM(38), SITE(40753))) ? ({ const Value t65785[] = {get(p_32880, NM(38), SITE(40750))}; call(G.hex7_3500, undefined, t65785, uint32_t(1)); }) : (truthy(get(p_32880, NM(472), SITE(40752))) ? ({ const Value t65786[] = {get(p_32880, NM(472), SITE(40751))}; call(G.hex7_3500, undefined, t65786, uint32_t(1)); }) : null)); f4097(side7_32881, E2_32883, t65787, t65788, made(SHAPE(595), {get(q2_32864, NM(514), SITE(40754))}), 0.0, Value(0.0), gl_32863, q2_32864, out7_32865); });
return out7_32865;
}
}
Value K_32867 = ({ Value t65789 = get(q2_32864, NM(9), SITE(40755)); f418(t65789, get(q2_32864, NM(525), SITE(40756))); }); Value names6_32868 = ({ Value t65790 = get(q2_32864, NM(9), SITE(40757)); Value t65791 = get(q2_32864, NM(525), SITE(40758)); f4091(t65790, t65791, get(q2_32864, NM(62), SITE(40759))); }); Value more7_32869 = made(SHAPE(598), {get(q2_32864, NM(533), SITE(40760)), get(q2_32864, NM(537), SITE(40761))}); Value body3_32870 = ({ const Value t65792[] = {get(q2_32864, NM(1057), SITE(40762))}; call(G.hex7_3500, undefined, t65792, uint32_t(1)); }); Value two6_32871 = (truthy(get(q2_32864, NM(1694), SITE(40764))) ? ({ const Value t65793[] = {get(q2_32864, NM(1694), SITE(40763))}; call(G.hex7_3500, undefined, t65793, uint32_t(1)); }) : null);
(void)({ const Value t65794 = get(K_32867, NM(506), SITE(40765)); ({ const Value t65795[] = {Value(function(w4098, "", 2, {q2_32864, K_32867, more7_32869, names6_32868, two6_32871, body3_32870, gl_32863, out7_32865}, 2))}; invoke(t65794, NM(12), SITE(40766), t65795, uint32_t(1)); }); });
return out7_32865;
}
// function 120662
Value w4107(const Call& c) { (void)c;     Value i_32938 = c[0]; 
return Value((equal(get(i_32938, NM(9), SITE(40838)), TX(17)) || equal(get(i_32938, NM(9), SITE(40839)), TX(18))));
}
// sides 125421
Value f4118(Value i_33011, Value C3_33012, Value P14_33013, Value O2_33014) { Globals& G = *now_; 
Value q2_33015 = element(G.SIDES2_3664, i_33011);
if (!truthy(q2_33015)) {
return null;
}
double s2_33016 = (equal(get(C3_33012, NM(77), SITE(40897)), TX(32)) ? 1.0 : (-1.0)); Value near11_33017 = ({ const Value t65990[] = {P14_33013, O2_33014, Value(s2_33016), get(q2_33015, NM(173), SITE(40898))}; construct(G.Wall_3643, t65990, uint32_t(4)); }); Value far6_33018 = ({ const Value t65992 = get(q2_33015, NM(305), SITE(40899)); !truthy(t65992) ? t65992 : ({ const Value t65991[] = {P14_33013, O2_33014, Value((-s2_33016)), (equal(get(q2_33015, NM(305), SITE(40902)), TX(2369)) ? get(q2_33015, NM(173), SITE(40900)) : get(q2_33015, NM(305), SITE(40901)))}; construct(G.Wall_3643, t65991, uint32_t(4)); }); });
return made(SHAPE(604), {near11_33017, far6_33018, Value(function(w4123, "clip", 2, {q2_33015, C3_33012, i_33011, Value(s2_33016), near11_33017, far6_33018}, 0)), Value(function(w4125, "draw", 1, {near11_33017, far6_33018, q2_33015, P14_33013}, 0))});
}
// leg2 128102
Value f4165(Value c2_33350, Value a2_33351, double i_33352, Value tint4_33353) { Globals& G = *now_; 
Value cloth4_33354 = (({ Value t66779 = tint4_33353; equal(t66779, get(get(a2_33351, NM(351), SITE(41286)), NM(195), SITE(41287))); }) ? get(get(a2_33351, NM(351), SITE(41282)), NM(134), SITE(41283)) : get(get(a2_33351, NM(351), SITE(41284)), NM(305), SITE(41285)));
(void)(tint4_33353 = get(get(a2_33351, NM(351), SITE(41288)), NM(195), SITE(41289)));
Value s2_33355 = get(a2_33351, NM(81), SITE(41290)); double r_33356 = (truthy(i_33352) ? 1.0 : (-1.0)); double b_33357 = (3.0 + (i_33352 * 3.0)); Value f3_33358 = element(s2_33355, (b_33357 + 2.0)); double C1_33359 = std::cos(num(f3_33358)); double S110_33360 = std::sin(num(f3_33358)); double sp_33361 = (r_33356 * 0.1);
(void)({ Value t66780 = element(s2_33355, 0.0); Value t66781 = element(s2_33355, b_33357); Value t66782 = element(s2_33355, (b_33357 + 1.0)); double t66783 = G.TH_3823; f4162(Value(0.0), t66780, t66781, t66782, Value(t66783), Value(G.SH2_3824), Value(1.0)); });
(void)({ Value t66790 = ({ const Value t66784[] = {Value(0.0), Value((r_33356 * 0.08))}; call(G.fx_3861, undefined, t66784, uint32_t(2)); }); Value t66791 = ({ const Value t66785[] = {Value((num(element(s2_33355, 0.0)) - 0.02))}; call(G.fy_3862, undefined, t66785, uint32_t(1)); }); Value t66792 = ({ const Value t66786[] = {element(G.J3_3855, 0.0), Value(sp_33361)}; call(G.fx_3861, undefined, t66786, uint32_t(2)); }); Value t66793 = ({ const Value t66787[] = {element(G.J3_3855, 1.0)}; call(G.fy_3862, undefined, t66787, uint32_t(1)); }); Value t66794 = ({ const Value t66788[] = {element(G.J3_3855, 2.0), Value(sp_33361)}; call(G.fx_3861, undefined, t66788, uint32_t(2)); }); Value t66795 = ({ const Value t66789[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66789, uint32_t(1)); }); f4163(c2_33350, 0.125, t66790, t66791, t66792, t66793, t66794, t66795, tint4_33353, cloth4_33354); });
double q2_33362 = (G.AN_3825 * 0.55); Value bx2_33363 = add(({ Value t66796 = element(G.J3_3855, 2.0); add(t66796, Value((G.BALL_3834 * C1_33359))); }), Value((q2_33362 * S110_33360))); double by2_33364 = (num(({ Value t66797 = element(G.J3_3855, 3.0); add(t66797, Value((G.BALL_3834 * S110_33360))); })) - (q2_33362 * C1_33359)); Value bend3_33365 = ((less(f3_33358, Value((-0.05)), 0) && (by2_33364 < 0.07)) ? Value(0.0) : f3_33358);
(void)({ const Value t66798 = c2_33350; invoke(t66798, NM(132), SITE(41291), nullptr, uint32_t(0)); });
(void)({ const Value t66799 = c2_33350; ({ const Value t66800[] = {({ const Value t66801[] = {add(({ Value t66802 = element(G.J3_3855, 2.0); add(t66802, Value((G.HEEL_3830 * C1_33359))); }), Value((q2_33362 * S110_33360))), Value(sp_33361)}; call(G.fx_3861, undefined, t66801, uint32_t(2)); }), ({ const Value t66803[] = {Value((num(({ Value t66804 = element(G.J3_3855, 3.0); add(t66804, Value((G.HEEL_3830 * S110_33360))); })) - (q2_33362 * C1_33359)))}; call(G.fy_3862, undefined, t66803, uint32_t(1)); })}; invoke(t66799, NM(139), SITE(41292), t66800, uint32_t(2)); }); });
(void)({ const Value t66805 = c2_33350; ({ const Value t66806[] = {({ const Value t66807[] = {bx2_33363, Value((sp_33361 + (r_33356 * 0.02)))}; call(G.fx_3861, undefined, t66807, uint32_t(2)); }), ({ const Value t66808[] = {Value(by2_33364)}; call(G.fy_3862, undefined, t66808, uint32_t(1)); })}; invoke(t66805, NM(138), SITE(41293), t66806, uint32_t(2)); }); });
(void)({ const Value t66809 = c2_33350; ({ const Value t66810[] = {({ const Value t66811[] = {add(bx2_33363, Value((({ double t66812 = G.TOE_3831; (t66812 - G.BALL_3834); }) * std::cos(num(bend3_33365))))), Value((sp_33361 + (r_33356 * 0.03)))}; call(G.fx_3861, undefined, t66811, uint32_t(2)); }), ({ const Value t66813[] = {Value((by2_33364 + (({ double t66814 = G.TOE_3831; (t66814 - G.BALL_3834); }) * std::sin(num(bend3_33365)))))}; call(G.fy_3862, undefined, t66813, uint32_t(1)); })}; invoke(t66809, NM(138), SITE(41294), t66810, uint32_t(2)); }); });
(void)({ const double t66817 = ({ double t66816 = ({ double t66815 = (less(G.Fk_3858, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t66815, (0.075 * num(G.Fk_3858))); }); (t66816 + (less(G.Fk_3858, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_33350, NM(135), Value(t66817), SITE(41295)); t66817; });
(void)({ const Value t66818 = (less(G.Fk_3858, Value(14.0), 0) ? get(get(a2_33351, NM(351), SITE(41296)), NM(1737), SITE(41297)) : tint4_33353); set(c2_33350, NM(131), t66818, SITE(41298)); t66818; });
(void)({ const Value t66819 = c2_33350; invoke(t66819, NM(136), SITE(41299), nullptr, uint32_t(0)); });
if (less(G.Fk_3858, Value(14.0), 3)) {
{
(void)({ const double t66820 = (0.075 * num(G.Fk_3858)); set(c2_33350, NM(135), Value(t66820), SITE(41300)); t66820; });
(void)({ const Value t66821 = get(get(a2_33351, NM(351), SITE(41301)), NM(1737), SITE(41302)); set(c2_33350, NM(131), t66821, SITE(41303)); t66821; });
(void)({ const Value t66822 = c2_33350; invoke(t66822, NM(136), SITE(41304), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 130728
Value w4178(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33476 = c[0]; Value n4_33477 = c[1]; 
return ({ const Value t67128 = x_33444; const Value t67129 = element(t67128, (truthy(n4_33477) ? TX(87) : TX(88))); ({ Arr* t67130 = array(1); spread(t67130, ({ Arr* t67131 = array(1); spread(t67131, p_33476); const Value t67131r = call(P14_33459, undefined, t67131->a, uint32_t(t67131->n)); keep(t67131); t67131r; })); const Value t67130r = call(t67129, t67128, t67130->a, uint32_t(t67130->n)); keep(t67130); t67130r; }); });
}
// wide3 131647
Value f4206(double cx_33618, double cy_33619, double rx_33620, double ry_33621, Value list4_33622, Value x_33601) { 
(void)({ const Value t67392 = x_33601; invoke(t67392, NM(54), SITE(41662), nullptr, uint32_t(0)); });
(void)({ const Value t67393 = x_33601; ({ const Value t67394[] = {Value(cx_33618), Value(cy_33619)}; invoke(t67393, NM(153), SITE(41663), t67394, uint32_t(2)); }); });
(void)({ const Value t67395 = x_33601; ({ const Value t67396[] = {Value(1.0), Value((ry_33621 / rx_33620))}; invoke(t67395, NM(128), SITE(41664), t67396, uint32_t(2)); }); });
Value g2_33623 = ({ const Value t67397 = x_33601; ({ const Value t67398[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_33620)}; invoke(t67397, NM(236), SITE(41665), t67398, uint32_t(6)); }); });
for (Walk t67399(list4_33622); t67399.next();) { const Value t67400 = listOf(t67399.now()); Value t_33624 = element(t67400, 0.0); Value c3_33625 = element(t67400, 1.0);
(void)({ const Value t67401 = g2_33623; ({ const Value t67402[] = {t_33624, c3_33625}; invoke(t67401, NM(226), SITE(41666), t67402, uint32_t(2)); }); });
}
(void)({ const Value t67403 = g2_33623; set(x_33601, NM(49), t67403, SITE(41667)); t67403; });
(void)({ const Value t67404 = x_33601; ({ const Value t67405[] = {Value((-rx_33620)), Value((-rx_33620)), Value((2.0 * rx_33620)), Value((2.0 * rx_33620))}; invoke(t67404, NM(235), SITE(41668), t67405, uint32_t(4)); }); });
(void)({ const Value t67406 = x_33601; invoke(t67406, NM(61), SITE(41669), nullptr, uint32_t(0)); });
return undefined;
}
// knows 139070
Value f4295(Value s2_34072, Value k_34073, double v_34074) { if (missing(v_34074)) v_34074 = 1.0; 
(void)({ const double t68276 = v_34074; put(({ const Value t68275 = get(s2_34072, NM(1815), SITE(42532)); Value t68274 = get(t68275, NM(1763), SITE(42530)); if (!truthy(t68274)) { t68274 = Value(object()); set(t68275, NM(1763), t68274, SITE(42531)); } t68274; }), k_34073, Value(t68276)); t68276; });
return undefined;
}
// function 139072
Value w4298(const Call& c) { (void)c;   const Value c2_34077 = c.fn->held_()[0];  Value x_34078 = c[0]; 
return Value(!truthy(({ const Value t68285 = get(get(c2_34077, NM(422), SITE(42540)), NM(825), SITE(42541)); ({ const Value t68286[] = {get(x_34078, NM(1), SITE(42542))}; invoke(t68285, NM(241), SITE(42543), t68286, uint32_t(1)); }); })));
}
// function 140047
Value w4405(const Call& c) { (void)c;   const Value i2_34388 = c.fn->held_()[0];  Value c2_34389 = c[0]; 
return Value(equal(get(c2_34389, NM(78), SITE(43284)), i2_34388));
}
// settleIn 141619
Value f4510(Value s2_34735, Value res_34736) { Globals& G = *now_; 
Value e_34737 = get(s2_34735, NM(1899), SITE(44526));
(void)({ const Value t70454[] = {({ const Value t70455 = e_34737; !truthy(t70455) ? t70455 : Value(equal(get(e_34737, NM(1681), SITE(44527)), TX(494))); }), TX(3080)}; call(G.need2_4289, undefined, t70454, uint32_t(2)); });
(void)({ const Value t70456 = Value(array()); set(s2_34735, NM(1914), t70456, SITE(44528)); t70456; });
Value car3_34738 = ({ const Value t70457[] = {s2_34735}; call(G.carOf_4303, undefined, t70457, uint32_t(1)); }); Value start3_34739 = f4499(s2_34735, car3_34738); Value notes_34740 = Value(array()); Value me_34741 = made(SHAPE(675), {Value(({ const double t70458 = num(get(res_34736, NM(1438), SITE(44529))); truthy(t70458) ? t70458 : 0.0; })), (looseEqual(get(res_34736, NM(1919), SITE(44531)), null) ? null : Value(num(get(res_34736, NM(1919), SITE(44530))))), get(e_34737, NM(1921), SITE(44532))});
(void)({ const double t70459 = 0.0; set(e_34737, NM(1276), Value(t70459), SITE(44533)); t70459; });
(void)({ const Value t70460 = get(e_34737, NM(1802), SITE(44534)); ({ const Value t70461[] = {({ Obj* t70462 = object(3); copyInto(t70462, me_34741); t70462->put(NM(1871), ({ const Value t70463 = get(res_34736, NM(1871), SITE(44535)); !t70463.none() ? t70463 : null; })); t70462->put(NM(988), get(e_34737, NM(988), SITE(44536))); Value{t70462}; })}; invoke(t70460, NM(5), SITE(44537), t70461, uint32_t(1)); }); });
({ const Value t70464 = get(s2_34735, NM(1802), SITE(44538)); const Value t70466 = get(t70464, NM(1423), SITE(44539)); const double t70467 = (num(t70466) + 1.0); set(t70464, NM(1423), Value(t70467), SITE(44540)); t70467; });
({ const Value t70468 = car3_34738; const Value t70470 = get(t70468, NM(1423), SITE(44541)); const double t70471 = (num(t70470) + 1.0); set(t70468, NM(1423), Value(t70471), SITE(44542)); t70471; });
(void)({ const Value t70472[] = {car3_34738, Value(0.005)}; call(G.learn_4244, undefined, t70472, uint32_t(2)); });
if (truthy(get(car3_34738, NM(1822), SITE(44543)))) {
({ const Value t70473 = car3_34738; const Value t70475 = get(t70473, NM(1822), SITE(44544)); const double t70476 = (num(t70475) + 1.0); set(t70473, NM(1822), Value(t70476), SITE(44545)); t70476; });
}
bool race_34742 = equal(get(e_34737, NM(988), SITE(44546)), TX(2795));
if (race_34742) {
(void)({ const bool t70477 = (!equal(get(e_34737, NM(1808), SITE(44547)), Value(false)) && equal(get(res_34736, NM(204), SITE(44548)), Value(2.0))); set(e_34737, NM(1808), Value(t70477), SITE(44549)); t70477; });
}
Value hurt_34743 = f4511(s2_34735, e_34737, car3_34738, res_34736, start3_34739, notes_34740);
if (!looseEqual(get(me_34741, NM(1919), SITE(44550)), null)) {
{
(void)({ const Value t70478 = get(car3_34738, NM(1802), SITE(44551)); ({ const Value t70479[] = {made(SHAPE(718), {get(e_34737, NM(1300), SITE(44552)), ({ const Value t70480[] = {get(me_34741, NM(1919), SITE(44553))}; call(G.r3_4130, undefined, t70480, uint32_t(1)); }), ({ const Value t70481[] = {get(me_34741, NM(1438), SITE(44554))}; call(G.r3_4130, undefined, t70481, uint32_t(1)); }), ({ const Value t70482[] = {s2_34735}; call(G.stamp2_4225, undefined, t70482, uint32_t(1)); }), Value((truthy(get(hurt_34743, NM(872), SITE(44555))) ? 1.0 : 0.0)), get(start3_34739, NM(167), SITE(44556))})}; invoke(t70478, NM(5), SITE(44557), t70479, uint32_t(1)); }); });
if (less(lengthOf(get(car3_34738, NM(1802), SITE(44558)), SITE(44559)), Value(14.0), 1)) {
(void)({ const Value t70483 = get(car3_34738, NM(1802), SITE(44560)); invoke(t70483, NM(200), SITE(44561), nullptr, uint32_t(0)); });
}
if (((!truthy(get(e_34737, NM(1971), SITE(44562))) && equal(get(e_34737, NM(1300), SITE(44563)), Value(2.0))) && !truthy(get(e_34737, NM(878), SITE(44564))))) {
(void)({ Value t70488 = get(s2_34735, NM(295), SITE(44568)); Value t70489 = get(car3_34738, NM(78), SITE(44569)); ({ const double t70487 = ({ Value t70486 = ({ const Value t70485 = ({ Value t70484 = get(s2_34735, NM(295), SITE(44565)); element(t70484, get(car3_34738, NM(78), SITE(44566))); }); !t70485.none() ? t70485 : Value(99.0); }); Jmin(num(t70486), num(get(me_34741, NM(1919), SITE(44567)))); }); put(t70488, t70489, Value(t70487)); t70487; }); });
}
if (equal(get(e_34737, NM(1300), SITE(44570)), Value(2.0))) {
{
Value b_34747 = ({ Value t70490 = get(get(s2_34735, NM(1802), SITE(44571)), NM(1908), SITE(44572)); element(t70490, get(car3_34738, NM(78), SITE(44573))); });
if ((!truthy(b_34747) || less(get(me_34741, NM(1919), SITE(44574)), b_34747, 0))) {
(void)({ Value t70493 = get(get(s2_34735, NM(1802), SITE(44576)), NM(1908), SITE(44577)); Value t70494 = get(car3_34738, NM(78), SITE(44578)); ({ const Value t70492 = ({ const Value t70491[] = {get(me_34741, NM(1919), SITE(44575))}; call(G.r3_4130, undefined, t70491, uint32_t(1)); }); put(t70493, t70494, t70492); t70492; }); });
}
(void)f4451(s2_34735, TX(2939), made(SHAPE(719), {get(car3_34738, NM(78), SITE(44579)), get(me_34741, NM(1919), SITE(44580))}));
}
}
}
}
if (truthy(({ const bool t70495 = less(get(e_34737, NM(1300), SITE(44581)), Value(0.0), 1); t70495 ? Value(t70495) : get(e_34737, NM(1286), SITE(44582)); }))) {
{
for (Walk t70496(get(car3_34738, NM(1801), SITE(44583))); t70496.next();) { Value x_34748 = t70496.now();
if (truthy(({ const Value t70506 = ({ const Value t70504 = ({ const bool t70502 = !truthy(get(x_34748, NM(1784), SITE(44584))); !t70502 ? Value(t70502) : ({ const bool t70501 = less(({ const Value t70497 = get(x_34748, NM(192), SITE(44585)); !t70497.none() ? t70497 : Value(1.0); }), Value(0.6), 3); t70501 ? Value(t70501) : ({ const bool t70500 = less(({ const Value t70498 = get(car3_34738, NM(1863), SITE(44586)); truthy(t70498) ? t70498 : Value(0.0); }), Value(20.0), 3); !t70500 ? Value(t70500) : ({ const Value t70499[] = {car3_34738, x_34748}; call(G.plain10_4253, undefined, t70499, uint32_t(2)); }); }); }); }); !truthy(t70504) ? t70504 : Value(equal(get(({ Value t70503 = G.FAULTS_4159; element(t70503, get(x_34748, NM(154), SITE(44587))); }), NM(1640), SITE(44588)), TX(2058))); }); !truthy(t70506) ? t70506 : ({ const Value t70505[] = {s2_34735, Value(0.5)}; call(G.hit_4139, undefined, t70505, uint32_t(2)); }); }))) {
{
(void)({ const bool t70507 = true; set(x_34748, NM(1784), Value(t70507), SITE(44589)); t70507; });
(void)({ const Value t70508 = notes_34740; ({ const Value t70509[] = {get(({ Value t70510 = G.FAULTS_4159; element(t70510, get(x_34748, NM(154), SITE(44590))); }), NM(99), SITE(44591))}; invoke(t70508, NM(5), SITE(44592), t70509, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_34737, NM(878), SITE(44593)))) {
(void)f4400(s2_34735, car3_34738, 1.0);
}
if (equal(get(e_34737, NM(9), SITE(44594)), TX(2981))) {
(void)({ Value t70513 = get(s2_34735, NM(1815), SITE(44595)); ({ const Value t70512 = ({ const Value t70511[] = {s2_34735}; call(G.stamp2_4225, undefined, t70511, uint32_t(1)); }); set(t70513, NM(1094), t70512, SITE(44596)); t70512; }); });
}
Value dead2_34744 = get(hurt_34743, NM(1993), SITE(44597));
(void)({ const Value t70514 = notes_34740; set(e_34737, NM(1948), t70514, SITE(44598)); t70514; });
if (equal(get(e_34737, NM(988), SITE(44599)), TX(3081))) {
{
({ const Value t70515 = e_34737; const Value t70517 = get(t70515, NM(1958), SITE(44600)); const double t70518 = (num(t70517) - 1.0); set(t70515, NM(1958), Value(t70518), SITE(44601)); t70518; });
(void)({ const Value t70519 = TX(3061); set(e_34737, NM(1681), t70519, SITE(44602)); t70519; });
(void)({ const Value t70523 = (looseEqual(get(me_34741, NM(1919), SITE(44608)), null) ? TX(3082) : glue({({ const Value t70520[] = {get(me_34741, NM(1919), SITE(44603)), Value(3.0)}; call(G.sec4_4134, undefined, t70520, uint32_t(2)); }), (truthy(get(res_34736, NM(1871), SITE(44604))) ? TX(26) : TX(26)), TX(3083), (less(get(me_34741, NM(1438), SITE(44607)), Value(0.0), 0) ? add(TX(3084), ({ const Value t70521[] = {Value((-num(get(me_34741, NM(1438), SITE(44605))))), Value(3.0)}; call(G.sec4_4134, undefined, t70521, uint32_t(2)); })) : ({ const Value t70522[] = {get(me_34741, NM(1438), SITE(44606)), Value(3.0)}; call(G.sec4_4134, undefined, t70522, uint32_t(2)); })), TX(2621)})); set(e_34737, NM(1994), t70523, SITE(44609)); t70523; });
if (truthy(({ const Value t70524 = get(e_34737, NM(1920), SITE(44610)); !truthy(t70524) ? t70524 : Value(!looseEqual(get(me_34741, NM(1919), SITE(44611)), null)); }))) {
(void)({ const Value t70527 = ({ const Value t70525[] = {e_34737, ({ const Value t70526[] = {car3_34738, get(e_34737, NM(1300), SITE(44612))}; call(G.expected_4222, undefined, t70526, uint32_t(2)); })}; call(G.clampDial_4318, undefined, t70525, uint32_t(2)); }); set(e_34737, NM(1921), t70527, SITE(44613)); t70527; });
}
if (truthy(dead2_34744)) {
{
(void)({ const Value t70528 = get(e_34737, NM(1904), SITE(44614)); ({ const Value t70529[] = {dead2_34744}; invoke(t70528, NM(5), SITE(44615), t70529, uint32_t(1)); }); });
(void)({ const Value t70530 = TX(3085); set(e_34737, NM(1681), t70530, SITE(44616)); t70530; });
(void)({ const bool t70531 = false; set(e_34737, NM(1995), Value(t70531), SITE(44617)); t70531; });
(void)({ const bool t70532 = true; set(e_34737, NM(1820), Value(t70532), SITE(44618)); t70532; });
}
} else {
if ((equal(get(e_34737, NM(9), SITE(44619)), TX(2981)) && less(get(e_34737, NM(1958), SITE(44620)), Value(0.0), 2))) {
(void)f4520(s2_34735);
}
}
return undefined;
}
}
if (equal(get(e_34737, NM(9), SITE(44621)), TX(3009))) {
{
(void)f4519(s2_34735, e_34737, car3_34738, me_34741, dead2_34744);
return undefined;
}
}
Value o_34745 = ({ const Value t70533[] = {me_34741, get(e_34737, NM(1968), SITE(44622)), made(SHAPE(720), {get(e_34737, NM(1920), SITE(44623)), get(e_34737, NM(894), SITE(44624)), get(e_34737, NM(59), SITE(44625))})}; call(G.decide_5968, undefined, t70533, uint32_t(3)); });
if (truthy(({ const Value t70535 = ({ const Value t70534 = get(e_34737, NM(722), SITE(44626)); !truthy(t70534) ? t70534 : Value(equal(get(e_34737, NM(1967), SITE(44627)), TX(3067))); }); !truthy(t70535) ? t70535 : get(o_34745, NM(231), SITE(44628)); }))) {
{
(void)({ const bool t70536 = true; set(e_34737, NM(1996), Value(t70536), SITE(44629)); t70536; });
}
}
({ const Value t70537 = get(s2_34735, NM(1802), SITE(44630)); const Value t70539 = get(t70537, NM(930), SITE(44631)); const double t70540 = (num(t70539) + 1.0); set(t70537, NM(930), Value(t70540), SITE(44632)); t70540; });
if (less(get(me_34741, NM(1438), SITE(44633)), Value(0.0), 0)) {
({ const Value t70541 = get(s2_34735, NM(1802), SITE(44634)); const Value t70543 = get(t70541, NM(1906), SITE(44635)); const double t70544 = (num(t70543) + 1.0); set(t70541, NM(1906), Value(t70544), SITE(44636)); t70544; });
}
if ((!truthy(get(o_34745, NM(231), SITE(44637))) && (equal(get(o_34745, NM(1922), SITE(44638)), TX(2810)) || equal(get(o_34745, NM(1922), SITE(44639)), TX(2809))))) {
({ const Value t70545 = get(s2_34735, NM(1802), SITE(44640)); const Value t70547 = get(t70545, NM(1907), SITE(44641)); const double t70548 = (num(t70547) + 1.0); set(t70545, NM(1907), Value(t70548), SITE(44642)); t70548; });
}
(void)f4451(s2_34735, ((less(get(me_34741, NM(1438), SITE(44643)), Value(0.0), 0) || (!truthy(get(o_34745, NM(231), SITE(44644))) && equal(get(o_34745, NM(1922), SITE(44645)), TX(2810)))) ? TX(2940) : TX(2935)), undefined);
if (equal(get(e_34737, NM(9), SITE(44646)), TX(511))) {
{
(void)({ Value t70550 = get(s2_34735, NM(1815), SITE(44648)); ({ const Value t70549 = get(e_34737, NM(1925), SITE(44647)); set(t70550, NM(1987), t70549, SITE(44649)); t70549; }); });
(void)({ Value t70558 = get(s2_34735, NM(1815), SITE(44656)); ({ const double t70557 = ({ Value t70556 = ({ const Value t70551 = get(get(s2_34735, NM(1815), SITE(44650)), NM(1988), SITE(44651)); !t70551.none() ? t70551 : Value(0.0); }); Jmax(num(t70556), num(({ const Value t70554 = ({ const Value t70552 = global(NM(2), SITE(44652)); ({ const Value t70553[] = {G.CLASSES_4169}; invoke(t70552, NM(415), SITE(44653), t70553, uint32_t(1)); }); }); ({ const Value t70555[] = {get(e_34737, NM(1925), SITE(44654))}; invoke(t70554, NM(328), SITE(44655), t70555, uint32_t(1)); }); }))); }); set(t70558, NM(1988), Value(t70557), SITE(44657)); t70557; }); });
}
}
if (truthy(({ const Value t70559[] = {get(e_34737, NM(1967), SITE(44658))}; call(G.isRival_4229, undefined, t70559, uint32_t(1)); }))) {
(void)({ Value t70560 = get(e_34737, NM(1967), SITE(44659)); f4516(s2_34735, t70560, get(o_34745, NM(231), SITE(44660)), car3_34738, e_34737); });
}
(void)({ const Value t70561 = o_34745; set(e_34737, NM(1206), t70561, SITE(44661)); t70561; });
(void)({ const Value t70562 = get(e_34737, NM(40), SITE(44662)); set(e_34737, NM(1997), t70562, SITE(44663)); t70562; });
(void)({ const Value t70563 = f4517(s2_34735, e_34737, me_34741, o_34745); set(e_34737, NM(1994), t70563, SITE(44664)); t70563; });
if (truthy(get(o_34745, NM(231), SITE(44665)))) {
{
({ const Value t70564 = get(s2_34735, NM(1802), SITE(44666)); const Value t70566 = get(t70564, NM(1905), SITE(44667)); const double t70567 = (num(t70566) + 1.0); set(t70564, NM(1905), Value(t70567), SITE(44668)); t70567; });
({ const Value t70568 = e_34737; const Value t70570 = get(t70568, NM(1905), SITE(44669)); const double t70571 = (num(t70570) + 1.0); set(t70568, NM(1905), Value(t70571), SITE(44670)); t70571; });
(void)({ const Value t70572 = get(e_34737, NM(788), SITE(44671)); ({ const Value t70573[] = {get(e_34737, NM(1967), SITE(44672))}; invoke(t70572, NM(5), SITE(44673), t70573, uint32_t(1)); }); });
(void)f4451(s2_34735, TX(2937), undefined);
if (truthy(({ const Value t70574[] = {get(e_34737, NM(1967), SITE(44674))}; call(G.isRival_4229, undefined, t70574, uint32_t(1)); }))) {
(void)f4451(s2_34735, TX(2938), made(SHAPE(721), {get(e_34737, NM(1967), SITE(44675))}));
}
(void)({ const Value t70575[] = {s2_34735, Value((less(get(s2_34735, NM(18), SITE(44676)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4203, undefined, t70575, uint32_t(2)); });
if (equal(get(e_34737, NM(9), SITE(44677)), TX(511))) {
(void)({ const Value t70576[] = {s2_34735, e_34737, TX(2701), Value(10.0)}; call(G.gain_4315, undefined, t70576, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t70577 = get(o_34745, NM(1922), SITE(44678)); set(e_34737, NM(1640), t70577, SITE(44679)); t70577; });
if (equal(get(e_34737, NM(9), SITE(44680)), TX(511))) {
(void)({ const Value t70578[] = {s2_34735, e_34737, get(e_34737, NM(1967), SITE(44681)), Value(10.0)}; call(G.gain_4315, undefined, t70578, uint32_t(4)); });
}
}
}
if (truthy(dead2_34744)) {
{
(void)({ const Value t70579 = get(e_34737, NM(1904), SITE(44682)); ({ const Value t70580[] = {dead2_34744}; invoke(t70579, NM(5), SITE(44683), t70580, uint32_t(1)); }); });
(void)({ const bool t70581 = true; set(e_34737, NM(1820), Value(t70581), SITE(44684)); t70581; });
}
}
bool last3_34746 = ({ Value t70582 = get(e_34737, NM(40), SITE(44685)); less(t70582, get(e_34737, NM(930), SITE(44686)), 3); });
if (truthy(({ const Value t70584 = ({ const Value t70583 = get(o_34745, NM(231), SITE(44687)); !truthy(t70583) ? t70583 : Value(!last3_34746); }); !truthy(t70584) ? t70584 : Value(!truthy(dead2_34744)); }))) {
{
(void)({ const Value t70585 = TX(3078); set(e_34737, NM(1681), t70585, SITE(44688)); t70585; });
return undefined;
}
}
if (truthy(({ const Value t70586 = get(o_34745, NM(231), SITE(44689)); !truthy(t70586) ? t70586 : Value(last3_34746); }))) {
{
(void)({ const bool t70587 = true; set(e_34737, NM(1989), Value(t70587), SITE(44690)); t70587; });
(void)({ const Value t70588 = TX(3086); set(e_34737, NM(1681), t70588, SITE(44691)); t70588; });
}
} else {
if (truthy(get(o_34745, NM(231), SITE(44692)))) {
{
(void)({ const Value t70589 = TX(3086); set(e_34737, NM(1681), t70589, SITE(44693)); t70589; });
(void)({ const Value t70590 = get(e_34737, NM(1904), SITE(44694)); ({ const Value t70591[] = {TX(3087)}; invoke(t70590, NM(5), SITE(44695), t70591, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t70592 = TX(3085); set(e_34737, NM(1681), t70592, SITE(44696)); t70592; });
(void)({ const bool t70594 = ((((!!truthy(get(e_34737, NM(1959), SITE(44697))) && equal(get(e_34737, NM(40), SITE(44698)), Value(1.0))) && !truthy(get(e_34737, NM(1986), SITE(44699)))) && !truthy(dead2_34744)) && ({ Value t70593 = get(s2_34735, NM(852), SITE(44700)); less(t70593, get(e_34737, NM(1959), SITE(44701)), 3); })); set(e_34737, NM(1995), Value(t70594), SITE(44702)); t70594; });
if (last3_34746) {
(void)({ const bool t70595 = true; set(e_34737, NM(1998), Value(t70595), SITE(44703)); t70595; });
}
}
}
}
if ((equal(get(e_34737, NM(1681), SITE(44704)), TX(3086)) || !truthy(get(e_34737, NM(1995), SITE(44705))))) {
(void)({ const bool t70596 = false; set(e_34737, NM(1995), Value(t70596), SITE(44706)); t70596; });
}
return undefined;
}
// function 142001
Value w4530(const Call& c) { (void)c;   const Value e_34812 = c.fn->held_()[0];  Value l_34842 = c[0]; 
return (truthy(get(e_34812, NM(59), SITE(45176))) ? ({ Obj* t71055 = object(2); copyInto(t71055, l_34842); t71055->put(NM(1921), null); Value{t71055}; }) : l_34842);
}
// function 145854
Value w4857(const Call& c) { (void)c;   const double c2_35972 = num(c.fn->held_()[0]); const Value W6_35976 = c.fn->held_()[1];  Value n3_35987 = c[0]; Value k_35988 = c[1]; 
return ({ Value t74118 = add(TX(3903), k_35988); double t74119 = ((c2_35972 - 0.3) + (num(k_35988) * 0.38)); f4856(t74118, t74119, 1.93, TX(622), made(SHAPE(184), {listed({Value(0.34), Value(0.2)})}), W6_35976); });
}
// view 147347
Value w4943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36226 = c.fn->held_()[0];  Value t_36230 = c[0]; 
return (less(t_36230, Value(7.6), 0) ? listed({X_36226, Value(0.95), ({ const Value t74895[] = {Value(1.55), Value(1.85), ({ const Value t74896[] = {t_36230, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t74896, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74895, uint32_t(3)); })}) : (less(t_36230, Value(12.9), 0) ? listed({({ const Value t74897[] = {add(X_36226, Value(0.02)), Value((num(X_36226) - 0.28)), ({ const Value t74898[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74898, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74897, uint32_t(3)); }), ({ const Value t74899[] = {Value(0.66), Value(0.36), ({ const Value t74900[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74900, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74899, uint32_t(3)); }), ({ const Value t74901[] = {Value(6.0), Value(8.0), ({ const Value t74902[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74902, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74901, uint32_t(3)); })}) : listed({Value((num(X_36226) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 147377
Value w4955(const Call& c) { (void)c;   const Value t_36244 = c.fn->held_()[0]; const Value X_36240 = c.fn->held_()[1]; const Value u_36245 = c.fn->held_()[2];  Value p_36249 = c[0]; 
if (less(t_36244, Value(10.6), 1)) {
(void)({ const Value t74979 = p_36249; ({ const Value t74980[] = {add(X_36240, Value(1.62)), Value(0.0), Value(function(w4956, "", 1, {}, 2))}; invoke(t74979, NM(404), SITE(47598), t74980, uint32_t(3)); }); });
} else {
(void)({ const Value t74981 = p_36249; ({ const Value t74982[] = {X_36240, Value(0.12), Value(function(w4957, "", 1, {u_36245, t_36244}, 2))}; invoke(t74981, NM(404), SITE(47599), t74982, uint32_t(3)); }); });
}
return undefined;
}
// round12 150926
Value f5267(Value c2_37398, Value d_37399) { Globals& G = *now_; 
const Value t77038 = c2_37398; needObject(t77038); Value P14_37400 = get(t77038, NM(601), SITE(48935)); Value G14_37401 = get(t77038, NM(398), SITE(48936)); Value q2_37402 = ({ Value t77039 = G.SELLERS_4716; element(t77039, get(d_37399, NM(127), SITE(48937))); }); Value a2_37403 = ({ const Value t77040[] = {P14_37400}; call(G.spot4_4718, undefined, t77040, uint32_t(1)); }); Value f3_37404 = get(G14_37401, NM(330), SITE(48938)); Value e_37405 = ({ const Value t77041[] = {G14_37401}; call(G.pipe5_4711, undefined, t77041, uint32_t(1)); }); Value y_37406 = ({ const Value t77042[] = {TX(2701), add(a2_37403, Value(0.1))}; construct(G.Way2_4405, t77042, uint32_t(2)); }); Value X_37407 = add(({ Value t77043 = get(f3_37404, NM(0), SITE(48939)); add(t77043, get(f3_37404, NM(97), SITE(48940))); }), Value(0.2));
(void)({ const Value t77050 = ({ const Value t77048 = ({ const Value t77046 = ({ const Value t77044 = y_37406; ({ const Value t77045[] = {Value((-1.0))}; invoke(t77044, NM(613), SITE(48941), t77045, uint32_t(1)); }); }); ({ const Value t77047[] = {TX(743), Value(0.7)}; invoke(t77046, NM(890), SITE(48942), t77047, uint32_t(2)); }); }); ({ const Value t77049[] = {X_37407, Value(1.1)}; invoke(t77048, NM(886), SITE(48943), t77049, uint32_t(2)); }); }); ({ const Value t77051[] = {Value((-1.0))}; invoke(t77050, NM(613), SITE(48944), t77051, uint32_t(1)); }); });
Value kick_37408 = add(get(y_37406, NM(93), SITE(48945)), Value(0.45));
(void)({ const Value t77068 = ({ const Value t77066 = ({ const Value t77064 = ({ const Value t77062 = ({ const Value t77060 = ({ const Value t77058 = ({ const Value t77056 = ({ const Value t77054 = ({ const Value t77052 = y_37406; ({ const Value t77053[] = {TX(746), Value(1.2)}; invoke(t77052, NM(890), SITE(48946), t77053, uint32_t(2)); }); }); ({ const Value t77055[] = {TX(48), Value(0.5)}; invoke(t77054, NM(890), SITE(48947), t77055, uint32_t(2)); }); }); ({ const Value t77057[] = {TX(770), Value(2.2)}; invoke(t77056, NM(890), SITE(48948), t77057, uint32_t(2)); }); }); ({ const Value t77059[] = {get(G14_37401, NM(99), SITE(48949)), Value(1.2)}; invoke(t77058, NM(886), SITE(48950), t77059, uint32_t(2)); }); }); ({ const Value t77061[] = {Value((-1.0))}; invoke(t77060, NM(613), SITE(48951), t77061, uint32_t(1)); }); }); ({ const Value t77063[] = {TX(769), Value(1.7)}; invoke(t77062, NM(890), SITE(48952), t77063, uint32_t(2)); }); }); ({ const Value t77065[] = {add(get(e_37405, NM(0), SITE(48953)), Value(0.35)), Value(1.3)}; invoke(t77064, NM(886), SITE(48954), t77065, uint32_t(2)); }); }); ({ const Value t77067[] = {Value((-1.0))}; invoke(t77066, NM(613), SITE(48955), t77067, uint32_t(1)); }); }); ({ const Value t77069[] = {TX(770), Value(2.3)}; invoke(t77068, NM(890), SITE(48956), t77069, uint32_t(2)); }); });
Value back4_37409 = get(y_37406, NM(93), SITE(48957));
(void)({ const Value t77078 = ({ const Value t77076 = ({ const Value t77074 = ({ const Value t77072 = ({ const Value t77070 = y_37406; ({ const Value t77071[] = {TX(48), Value(0.6)}; invoke(t77070, NM(890), SITE(48958), t77071, uint32_t(2)); }); }); ({ const Value t77073[] = {a2_37403, Value(1.6)}; invoke(t77072, NM(886), SITE(48959), t77073, uint32_t(2)); }); }); ({ const Value t77075[] = {Value(1.0)}; invoke(t77074, NM(613), SITE(48960), t77075, uint32_t(1)); }); }); ({ const Value t77077[] = {TX(922), Value(3.4)}; invoke(t77076, NM(890), SITE(48961), t77077, uint32_t(2)); }); }); invoke(t77078, NM(82), SITE(48962), nullptr, uint32_t(0)); });
Value A3_37410 = add(kick_37408, Value(1.6)); Value B8_37411 = add(A3_37410, Value(3.0)); Value C3_37412 = add(B8_37411, Value(2.7)); Value D9_37413 = add(C3_37412, Value(2.7)); Value len_37414 = add(D9_37413, Value(3.2)); double sill3_37415 = Jmax(0.5, num(add(get(G14_37401, NM(503), SITE(48963)), Value(0.28))));
return made(SHAPE(795), {len_37414, listed({A3_37410, B8_37411, C3_37412, D9_37413}), Value(function(w5268, "view", 1, {A3_37410, B8_37411, f3_37404, G14_37401, C3_37412, Value(sill3_37415), D9_37413, e_37405, P14_37400}, 2)), listed({listed({add(kick_37408, Value(0.5)), get(q2_37402, NM(877), SITE(48964)), get(q2_37402, NM(1), SITE(48965))})}), ({ Arr* t77079 = array(4); t77079->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), len_37414})); t77079->push(listed({kick_37408, TX(4129), Value(0.0), Value(0.6)})); spread(t77079, (truthy(get(q2_37402, NM(2139), SITE(48966))) ? listed({listed({kick_37408, TX(1205), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t77079, (truthy(get(q2_37402, NM(1690), SITE(48967))) ? listed({listed({kick_37408, TX(948), Value(0.0), Value(0.5), add(kick_37408, Value(1.2))})}) : Value(array()))); Value{t77079}; }), Value(function(w5269, "at", 1, {D9_37413, y_37406, back4_37409, a2_37403, q2_37402, kick_37408, c2_37398, G14_37401, d_37399, A3_37410, B8_37411, f3_37404}, 0))});
}
// at 151140
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double run9_37627 = num(c.fn->held_()[0]); const Value d_37622 = c.fn->held_()[1];  Value t_37628 = c[0]; 
return made(SHAPE(934), {Value(1.0), Value(array()), made(SHAPE(928), {(less(t_37628, Value(run9_37627), 0) ? ({ const Value t77431[] = {Value(({ Value t77432 = get(d_37622, NM(1919), SITE(49244)); (num(t77432) * Jmin(1.0, (num(t_37628) / run9_37627))); }))}; call(G.sec5_4742, undefined, t77431, uint32_t(1)); }) : (truthy(({ const Value t77434[] = {Value(Jmod((num(t_37628) - run9_37627), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4735, undefined, t77434, uint32_t(3)); })) ? TX(26) : ({ const Value t77433[] = {get(d_37622, NM(1919), SITE(49245))}; call(G.sec5_4742, undefined, t77433, uint32_t(1)); }))), Value((less(t_37628, Value(run9_37627), 1) ? 1.0 : 0.0))})});
}
// function 151466
Value w5353(const Call& c) { (void)c;   const Value f3_37721 = c.fn->held_()[0];  Value o_37727 = c[0]; 
return Value(({ Value t77619 = get(o_37727, NM(1), SITE(49409)); equal(t77619, get(f3_37721, NM(1), SITE(49410))); }));
}
// rulesChanged 157114
Value f5400(Value tuning_37905) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(50076)))) {
{
(void)({ Value t78242 = get(G.runs3_5135, NM(1344), SITE(50088)); ({ const Value t78241 = ({ Obj* t78236 = object(5); copyInto(t78236, get(get(G.runs3_5135, NM(1344), SITE(50077)), NM(2184), SITE(50078))); t78236->put(NM(204), get(get(G.S36_4966, NM(2184), SITE(50079)), NM(204), SITE(50080))); t78236->put(NM(233), get(get(G.S36_4966, NM(2184), SITE(50081)), NM(233), SITE(50082))); t78236->put(NM(1017), get(get(G.S36_4966, NM(2184), SITE(50083)), NM(1017), SITE(50084))); copyInto(t78236, ({ const Value t78237 = global(NM(2), SITE(50085)); ({ const Value t78238[] = {({ const Value t78239 = G.TASTE_3518; ({ const Value t78240[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t78239, NM(41), SITE(50086), t78240, uint32_t(1)); }); })}; invoke(t78237, NM(1053), SITE(50087), t78238, uint32_t(1)); }); })); Value{t78236}; }); set(t78242, NM(2184), t78241, SITE(50089)); t78241; }); });
(void)({ const Value t78243 = G.store4_3934; ({ const Value t78244[] = {TX(4432), get(get(G.runs3_5135, NM(1344), SITE(50090)), NM(2184), SITE(50091))}; invoke(t78243, NM(150), SITE(50092), t78244, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)({ const Value t78245 = G.store4_3934; ({ const Value t78246[] = {TX(4433), get(G.S36_4966, NM(395), SITE(50093))}; invoke(t78245, NM(150), SITE(50094), t78246, uint32_t(2)); }); });
(void)({ const Value t78247 = G.store4_3934; ({ const Value t78248[] = {TX(4432), get(G.S36_4966, NM(2184), SITE(50095))}; invoke(t78247, NM(150), SITE(50096), t78248, uint32_t(2)); }); });
if (truthy(({ const bool t78251 = less(get(get(G.S36_4966, NM(2184), SITE(50097)), NM(2185), SITE(50098)), Value(2.0), 0); !t78251 ? Value(t78251) : lengthOf(({ const Value t78249 = global(NM(2), SITE(50099)); ({ const Value t78250[] = {get(G.S36_4966, NM(1880), SITE(50100))}; invoke(t78249, NM(415), SITE(50101), t78250, uint32_t(1)); }); }), SITE(50102)); }))) {
{
(void)({ Value t78253 = G.S36_4966; ({ const Value t78252 = Value(object()); set(t78253, NM(1880), t78252, SITE(50103)); t78252; }); });
(void)({ const Value t78254 = G.store4_3934; ({ const Value t78255[] = {TX(4352), Value(object())}; invoke(t78254, NM(150), SITE(50104), t78255, uint32_t(2)); }); });
}
}
(void)f5373();
if (equal(get(G.S36_4966, NM(988), SITE(50105)), TX(15))) {
{
(void)({ const Value t78256 = G.host3_4947; ({ const Value t78257[] = {TX(4415)}; invoke(t78256, NM(2174), SITE(50106), t78257, uint32_t(1)); }); });
if (less(get(get(G.S36_4966, NM(2184), SITE(50107)), NM(2185), SITE(50108)), Value(2.0), 0)) {
(void)({ const Value t78258 = G.host3_4947; ({ const Value t78259[] = {TX(2955)}; invoke(t78258, NM(2174), SITE(50109), t78259, uint32_t(1)); }); });
}
}
}
(void)f5365(Value(false));
(void)({ const Value t78260 = G.host3_4947; ({ const Value t78261[] = {TX(2552), made(SHAPE(946), {Value(13.0), ((equal(get(G.S36_4966, NM(988), SITE(50114)), TX(2607)) && !truthy(get(G.S36_4966, NM(2158), SITE(50115)))) ? get(G.S36_4966, NM(2180), SITE(50110)) : get(get(get(G.S36_4966, NM(898), SITE(50111)), NM(1983), SITE(50112)), NM(414), SITE(50113)))})}; invoke(t78260, NM(2174), SITE(50116), t78261, uint32_t(2)); }); });
if (equal(get(G.S36_4966, NM(288), SITE(50117)), TX(178))) {
(void)({ const Value t78262 = G.garage2_5133; ({ const Value t78263[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78262, NM(425), SITE(50118), t78263, uint32_t(1)); }); });
}
return undefined;
}
// begin3 158617
static Sleeper g5437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t79261 = c[0]; if (t79261.undef()) t79261 = Value(true); Value sound_38029 = t79261; 
if (truthy(get(G.S36_4966, NM(2198), SITE(51263)))) {
co_return undefined;
}
(void)({ const bool t79262 = true; set(G.S36_4966, NM(2198), Value(t79262), SITE(51264)); t79262; });
(void)({ const bool t79264 = true; set(({ const Value t79263[] = {TX(4608)}; call(G.__4939, undefined, t79263, uint32_t(1)); }), NM(919), Value(t79264), SITE(51265)); t79264; });
(void)({ const Value t79265 = get(G.body2_4940, NM(43), SITE(51266)); ({ const Value t79266[] = {TX(2984)}; invoke(t79265, NM(2240), SITE(51267), t79266, uint32_t(1)); }); });
(void)({ const Value t79267 = G.host3_4947; ({ const Value t79268[] = {TX(4609), made(SHAPE(55), {Value(false)})}; invoke(t79267, NM(2174), SITE(51268), t79268, uint32_t(2)); }); });
if (truthy(sound_38029)) {
{
(void)(co_await Wait{({ const Value t79269 = G.host3_4947; invoke(t79269, NM(2282), SITE(51269), nullptr, uint32_t(0)); })});
(void)({ const bool t79270 = true; set(G.pa_4948, NM(1560), Value(t79270), SITE(51270)); t79270; });
(void)({ const Value t79272 = ({ const Value t79271 = G.stand6_4949; invoke(t79271, NM(539), SITE(51271), nullptr, uint32_t(0)); }); ({ const Value t79273[] = {G.sets_6148}; invoke(t79272, NM(1224), SITE(51272), t79273, uint32_t(1)); }); });
}
}
{ bool t79276 = false; Value t79275; try {
(void)({ Value t79282 = G.S36_4966; ({ const Value t79281 = (co_await Wait{({ Value t79278; t79278 = ({ const Value t79279 = get(global(NM(2283), SITE(51273)), NM(2284), SITE(51274)); if (t79279.none()) goto L79277; ({ const Value t79280[] = {TX(1503)}; invoke(t79279, NM(2285), SITE(51275), t79280, uint32_t(1)); }); }); L79277: t79278; })}); set(t79282, NM(945), t79281, SITE(51276)); t79281; }); });
}
 catch (Thrown& t79274) { t79276 = true; t79275 = t79274.v; } if (t79276) { 
} }
co_return undefined;
}
Value w5437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ease 414
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value x_38181 = c[0]; Value a2_38182 = c[1]; Value b_38183 = c[2]; 
return ({ const Value t79812[] = {({ const Value t79813[] = {Value(({ double t79814 = (num(x_38181) - num(a2_38182)); (t79814 / (num(b_38183) - num(a2_38182))); }))}; call(G.clamp_25, undefined, t79813, uint32_t(1)); })}; call(G.S_27, undefined, t79812, uint32_t(1)); });
}
// tankOf 1199
Value w5583(const Call& c) { (void)c;     Value v_38671 = c[0]; 
double max13_38672 = (less(get(v_38671, NM(2382), SITE(52495)), Value(7000.0), 1) ? 300.0 : (less(get(v_38671, NM(495), SITE(52494)), Value(25.0), 1) ? 180.0 : (less(get(v_38671, NM(2382), SITE(52493)), Value(140.0), 0) ? 6.0 : (less(get(v_38671, NM(2382), SITE(52492)), Value(420.0), 0) ? 17.0 : (less(get(v_38671, NM(2382), SITE(52491)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(989), {({ const Value t80715 = get(v_38671, NM(1938), SITE(52496)); truthy(t80715) ? t80715 : Value(max13_38672); }), Value(Jmin(num(({ const Value t80716 = get(v_38671, NM(1938), SITE(52497)); truthy(t80716) ? t80716 : Value(max13_38672); })), Jround((max13_38672 * 0.25))))});
}
// F 1222
Value w5584(const Call& c) { (void)c;     Value px3_38673 = c[0]; Value t80717 = c[1]; if (t80717.undef()) t80717 = Value(500.0); Value w_38674 = t80717; 
return glue({w_38674, TX(183), px3_38673, TX(4649)});
}
// function 3046
Value w5774(const Call& c) { (void)c;   const Value p_39676 = c.fn->held_()[0];  const Value t83269 = listOf(c[0]); Value c2_39688 = element(t83269, 0.0); Value on13_39689 = element(t83269, 1.0); Value i_39690 = c[1]; 
return ({ const Value t83270 = p_39676; ({ const Value t83271[] = {Value(((-24.0) + (num(i_39690) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_39689) ? c2_39688 : TX(1515))}; invoke(t83270, NM(207), SITE(54366), t83271, uint32_t(4)); }); });
}
// live 3346
Value w5798(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value volt2_39118 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value press3_39117 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39866 = c[0]; Value S37_39867 = c[1]; Value D9_39868 = c[2]; Value v_39869 = c[3]; 
Value t_39870 = get(v_39869, NM(93), SITE(54609)); Value N8_39871 = TX(5214); Value hub2_39872 = TX(4828);
(void)({ const Value t83707 = listed({listed({({ const Value t83703[] = {t_39870}; call(water5_39115, undefined, t83703, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t83704[] = {t_39870, D9_39868}; call(fuel2_39116, undefined, t83704, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t83705[] = {t_39870}; call(oilP2_39113, undefined, t83705, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t83706[] = {t_39870}; call(volt2_39118, undefined, t83706, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t83708[] = {Value(function(w5799, "", 1, {clk2_39110, clamp50_39112, p_39866, N8_39871, self}, 2))}; invoke(t83707, NM(12), SITE(54610), t83708, uint32_t(1)); }); });
for (Walk t83709(get(self, NM(1121), SITE(54611))); t83709.next();) { const Value t83710 = listOf(t83709.now()); Value X_39880 = element(t83710, 0.0); Value y_39881 = element(t83710, 1.0);
{
(void)({ const Value t83711 = p_39866; ({ const Value t83712[] = {X_39880, y_39881, Value(6.0), hub2_39872}; invoke(t83711, NM(207), SITE(54612), t83712, uint32_t(4)); }); });
(void)({ const Value t83713 = p_39866; ({ const Value t83714[] = {X_39880, y_39881, Value(6.0), Value(0.7), TX(5215)}; invoke(t83713, NM(306), SITE(54613), t83714, uint32_t(5)); }); });
}
}
Value b_39873 = ({ const Value t83715[] = {({ const Value t83716[] = {t_39870, D9_39868}; call(press3_39117, undefined, t83716, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39112, undefined, t83715, uint32_t(3)); });
{ double k_39882 = 0.0;
for (; (k_39882 < 8.0); (k_39882 = (k_39882 + 1.0))) {
{
Value w_39883 = ({ const Value t83718[] = {Value((210.0 - (7.6 * k_39882)))}; call(clk2_39110, undefined, t83718, uint32_t(1)); }); double c2_39884 = std::cos(num(w_39883)); double s2_39885 = std::sin(num(w_39883));
(void)({ const Value t83719 = p_39866; ({ const Value t83720[] = {(({ double t83721 = (num(b_39873) * 8.0); (t83721 > (k_39882 + 0.5)); }) ? TX(4818) : TX(4961)), Value(3.0), Value((58.0 + (c2_39884 * 48.5))), Value((2.0 + (s2_39885 * 48.5))), Value((58.0 + (c2_39884 * 44.5))), Value((2.0 + (s2_39885 * 44.5)))}; invoke(t83719, NM(195), SITE(54614), t83720, uint32_t(6)); }); });
}
} }
(void)({ const Value t83727 = listed({listed({TX(5092), ({ const Value t83722 = get(v_39869, NM(171), SITE(54615)); !truthy(t83722) ? t83722 : Value(!truthy(get(t_39870, NM(2178), SITE(54616)))); })}), listed({TX(5092), ({ const Value t83725 = ({ const Value t83723 = get(v_39869, NM(171), SITE(54617)); !truthy(t83723) ? t83723 : get(t_39870, NM(2178), SITE(54618)); }); !truthy(t83725) ? t83725 : Value(less(({ const Value t83724 = get(t_39870, NM(2419), SITE(54619)); truthy(t83724) ? t83724 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83726 = get(v_39869, NM(171), SITE(54620)); !truthy(t83726) ? t83726 : Value(!!truthy(get(t_39870, NM(2445), SITE(54621)))); })}), listed({TX(5092), Value(!!truthy(get(t_39870, NM(522), SITE(54622))))})}); ({ const Value t83728[] = {Value(function(w5800, "", 2, {p_39866}, 2))}; invoke(t83727, NM(12), SITE(54623), t83728, uint32_t(1)); }); });
(void)f5693(p_39866, get(v_39869, NM(867), SITE(54624)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83729 = p_39866; ({ const Value t83730[] = {get(v_39869, NM(57), SITE(54625)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t83731 = v_39869; ({ const Value t83732[] = {TX(5207), TX(5216)}; invoke(t83731, NM(196), SITE(54626), t83732, uint32_t(2)); }); }), ({ Obj* t83733 = object(2); copyInto(t83733, SANS3_39123); t83733->put(NM(2400), Value(15.0)); Value{t83733}; })}; invoke(t83729, NM(2430), SITE(54627), t83730, uint32_t(6)); }); });
for (Walk t83734(listed({listed({Value((-58.0)), ({ const Value t83736[] = {Value(((-132.0) + (264.0 * num(f5698(v_39869, f5694(D9_39868), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83736, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t83737 = p_39866; ({ const Value t83738[] = {S37_39867, get(v_39869, NM(28), SITE(54628))}; invoke(t83737, NM(1353), SITE(54629), t83738, uint32_t(2)); }); })})})); t83734.next();) { const Value t83735 = listOf(t83734.now()); Value X_39889 = element(t83735, 0.0); Value w_39890 = element(t83735, 1.0);
{
(void)({ const Value t83739 = p_39866; ({ const Value t83740[] = {X_39889, Value(2.0), w_39890, TX(4797), Value(51.0), Value(3.6), N8_39871, Value(0.0)}; invoke(t83739, NM(522), SITE(54630), t83740, uint32_t(8)); }); });
(void)({ const Value t83741 = p_39866; ({ const Value t83742[] = {X_39889, Value(2.0), Value(10.4), hub2_39872}; invoke(t83741, NM(207), SITE(54631), t83742, uint32_t(4)); }); });
(void)({ const Value t83743 = p_39866; ({ const Value t83744[] = {X_39889, Value(2.0), Value(10.4), Value(0.9), TX(5215)}; invoke(t83743, NM(306), SITE(54632), t83744, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3959
Value w5858(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0];  Value p_40264 = c[0]; Value S37_40265 = c[1]; Value D9_40266 = c[2]; 
Value W6_40267 = TX(5348); Value R3_40268 = TX(5349); Value Y_40269 = TX(5350); Value st4_40270 = made(SHAPE(995), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t84668 = p_40264; ({ const Value t84669[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t84670 = p_40264; ({ const Value t84671[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5351), TX(5352), TX(4985)}; invoke(t84670, NM(1031), SITE(55158), t84671, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84668, NM(204), SITE(55159), t84669, uint32_t(8)); }); });
(void)({ const Value t84672 = p_40264; ({ const Value t84673[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(4959), TX(4778), Value(1.2)}; invoke(t84672, NM(204), SITE(55160), t84673, uint32_t(8)); }); });
for (Walk t84674(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t84674.next();) { const Value t84675 = listOf(t84674.now()); Value l_40272 = element(t84675, 0.0); Value w_40273 = element(t84675, 1.0);
(void)({ const Value t84676 = p_40264; ({ const Value t84677[] = {l_40272, Value((-75.0)), w_40273, Value(150.0), Value(2.0), (equal(l_40272, Value((-5.0))) ? TX(4857) : ({ const Value t84678 = p_40264; ({ const Value t84679[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5353), TX(5164)}; invoke(t84678, NM(1031), SITE(55161), t84679, uint32_t(6)); }); })), TX(2477), Value(0.8)}; invoke(t84676, NM(204), SITE(55162), t84677, uint32_t(8)); }); });
}
(void)({ const Value t84680 = p_40264; ({ const Value t84681[] = {S37_40265, Value(58.0), made(SHAPE(1023), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W6_40267, W6_40267, W6_40267})})}; invoke(t84680, NM(2431), SITE(55163), t84681, uint32_t(3)); }); });

(void)({ double t84682 = (num(get(S37_40265, NM(1067), SITE(55164))) - 1000.0); f5859(Value(t84682), get(S37_40265, NM(1067), SITE(55165)), Y_40269, p_40264, S37_40265); });
(void)({ Value t84683 = get(S37_40265, NM(1067), SITE(55166)); f5859(t84683, get(S37_40265, NM(252), SITE(55167)), R3_40268, p_40264, S37_40265); });
(void)({ const Value t84684 = p_40264; ({ const Value t84685[] = {S37_40265, Value(42.5), Value(10.0), W6_40267, made(SHAPE(1034), {st4_40270})}; invoke(t84684, NM(2432), SITE(55168), t84685, uint32_t(5)); }); });
(void)({ const Value t84686 = p_40264; ({ const Value t84687[] = {TX(4792), Value((-67.0)), Value((-15.0)), Value(6.8), W6_40267}; invoke(t84686, NM(565), SITE(55169), t84687, uint32_t(5)); }); });
(void)({ const Value t84688 = p_40264; ({ const Value t84689[] = {add(TX(4794), get(S37_40265, NM(2433), SITE(55170))), Value((-67.0)), Value((-7.0)), Value(6.2), W6_40267}; invoke(t84688, NM(565), SITE(55171), t84689, uint32_t(5)); }); });
(void)({ const Value t84690 = p_40264; ({ const Value t84691[] = {TX(5354), Value((-67.0)), Value(52.0), Value(6.4), W6_40267, made(SHAPE(1038), {Value(88.0), Value(5.6)})}; invoke(t84690, NM(565), SITE(55172), t84691, uint32_t(6)); }); });
{ double i_40278 = 1.0;
for (; (i_40278 <= 17.0); (i_40278 = (i_40278 + 1.0))) {
{
Value a2_40279 = ({ const Value t84693[] = {Value(((-110.0) + ((i_40278 - 1.0) * 13.75)))}; call(clk2_39110, undefined, t84693, uint32_t(1)); }); double c2_40280 = std::cos(num(a2_40279)); double s2_40281 = std::sin(num(a2_40279)); double h4_40282 = Jmod(i_40278, 2.0); Value q2_40283 = ((i_40278 == 11.0) ? R3_40268 : W6_40267);
(void)({ const Value t84694 = p_40264; ({ const Value t84695[] = {q2_40283, Value((truthy(h4_40282) ? 2.8 : 1.5)), Value((67.0 + (c2_40280 * 58.0))), Value((6.0 + (s2_40281 * 58.0))), Value((67.0 + (c2_40280 * (truthy(h4_40282) ? 51.0 : 53.5)))), Value((6.0 + (s2_40281 * (truthy(h4_40282) ? 51.0 : 53.5))))}; invoke(t84694, NM(195), SITE(55173), t84695, uint32_t(6)); }); });
if (truthy(h4_40282)) {
(void)({ const Value t84696 = p_40264; ({ const Value t84697[] = {Value(toStr(Value((i_40278 * 5.0)))), Value((67.0 + (c2_40280 * 42.0))), Value((6.0 + (s2_40281 * 42.0))), Value(9.0), q2_40283, st4_40270}; invoke(t84696, NM(2430), SITE(55174), t84697, uint32_t(6)); }); });
}
}
} }
{ double k_40284 = 20.0;
for (; (k_40284 <= 140.0); (void)(k_40284 = (k_40284 + 20.0))) {
{
Value a2_40285 = ({ const Value t84699[] = {Value(((-110.0) + (((k_40284 / 1.609) - 5.0) * 2.75)))}; call(clk2_39110, undefined, t84699, uint32_t(1)); }); double c2_40286 = std::cos(num(a2_40285)); double s2_40287 = std::sin(num(a2_40285));
(void)({ const Value t84700 = p_40264; ({ const Value t84701[] = {TX(5355), Value(1.0), Value((67.0 + (c2_40286 * 32.0))), Value((6.0 + (s2_40287 * 32.0))), Value((67.0 + (c2_40286 * 29.5))), Value((6.0 + (s2_40287 * 29.5)))}; invoke(t84700, NM(195), SITE(55175), t84701, uint32_t(6)); }); });
if (((Jmod(k_40284, 40.0) == 0.0) || (k_40284 == 140.0))) {
(void)({ const Value t84702 = p_40264; ({ const Value t84703[] = {Value(toStr(Value(k_40284))), Value((67.0 + (c2_40286 * 23.5))), Value((6.0 + (s2_40287 * 23.5))), Value(5.4), TX(5355), made(SHAPE(96), {Value(5.0)})}; invoke(t84702, NM(565), SITE(55176), t84703, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84704 = p_40264; ({ const Value t84705[] = {TX(5356), Value(104.0), Value(44.0), Value(6.4), W6_40267}; invoke(t84704, NM(565), SITE(55177), t84705, uint32_t(5)); }); });
for (Walk t84706(get(self, NM(1121), SITE(55178))); t84706.next();) { const Value t84707 = listOf(t84706.now()); Value X_40288 = element(t84707, 0.0); Value y_40289 = element(t84707, 1.0); Value d_40290 = element(t84707, 2.0); Value hi_40291 = element(t84707, 3.0); Value lo_40292 = element(t84707, 4.0); Value n3_40293 = element(t84707, 5.0);
{
{ double k_40294 = 0.0;
for (; (k_40294 <= 8.0); (k_40294 = (k_40294 + 1.0))) {
{
Value w_40295 = ({ const Value t84709[] = {Value((num(d_40290) * (46.0 + (11.0 * k_40294))))}; call(clk2_39110, undefined, t84709, uint32_t(1)); }); double c2_40296 = std::cos(num(w_40295)); double s2_40297 = std::sin(num(w_40295)); bool e_40298 = ((k_40294 == 0.0) || (k_40294 == 8.0)); bool hot3_40299 = (equal(n3_40293, TX(2390)) ? ((k_40294 == 8.0) || (k_40294 == 0.0)) : (equal(n3_40293, TX(4775)) ? (k_40294 == 0.0) : (k_40294 == 8.0)));
(void)({ const Value t84710 = p_40264; ({ const Value t84711[] = {(hot3_40299 ? R3_40268 : W6_40267), Value((e_40298 ? 2.4 : 1.2)), add(X_40288, Value((c2_40296 * 33.0))), add(y_40289, Value((s2_40297 * 33.0))), add(X_40288, Value((c2_40296 * (e_40298 ? 27.5 : (truthy(Jmod(k_40294, 4.0)) ? 30.5 : 28.5))))), add(y_40289, Value((s2_40297 * (e_40298 ? 27.5 : (truthy(Jmod(k_40294, 4.0)) ? 30.5 : 28.5)))))}; invoke(t84710, NM(195), SITE(55179), t84711, uint32_t(6)); }); });
}
} }
(void)({ const Value t84712 = p_40264; ({ const Value t84713[] = {hi_40291, add(X_40288, Value((num(d_40290) * 32.0))), Value((num(y_40289) - 29.0)), Value(5.2), W6_40267, st4_40270}; invoke(t84712, NM(2430), SITE(55180), t84713, uint32_t(6)); }); });
(void)({ const Value t84714 = p_40264; ({ const Value t84715[] = {lo_40292, add(X_40288, Value((num(d_40290) * 32.0))), add(y_40289, Value(29.0)), Value(5.2), W6_40267, st4_40270}; invoke(t84714, NM(2430), SITE(55181), t84715, uint32_t(6)); }); });
(void)({ const Value t84716 = p_40264; ({ const Value t84717[] = {n3_40293, add(X_40288, Value((num(d_40290) * 40.0))), add(y_40289, Value(2.0)), Value(5.2), TX(5357), made(SHAPE(1038), {Value(12.0), Value(5.0)})}; invoke(t84716, NM(565), SITE(55182), t84717, uint32_t(6)); }); });
}
}
return undefined;
}
// wood 4941
Value w5908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40619 = c[0]; Value t_40620 = c[1]; Value w_40621 = c[2]; Value h4_40622 = c[3]; Value r_40623 = c[4]; Value dark4_40624 = c[5]; Value light4_40625 = c[6]; Value t85260 = c[7]; if (t85260.undef()) t85260 = Value(5.0); Value seed2_40626 = t85260; 
Value x_40627 = get(self, NM(0), SITE(55532));
(void)({ const Value t85261 = self; ({ const Value t85262[] = {l_40619, t_40620, w_40621, h4_40622, r_40623, ({ const Value t85263 = self; ({ const Value t85264[] = {l_40619, t_40620, add(l_40619, Value((num(w_40621) * 0.3))), add(t_40620, h4_40622), light4_40625, dark4_40624, light4_40625, dark4_40624}; invoke(t85263, NM(1031), SITE(55533), t85264, uint32_t(8)); }); })}; invoke(t85261, NM(204), SITE(55534), t85262, uint32_t(6)); }); });
(void)({ const Value t85265 = x_40627; invoke(t85265, NM(54), SITE(55535), nullptr, uint32_t(0)); });
(void)({ const Value t85266 = x_40627; invoke(t85266, NM(254), SITE(55536), nullptr, uint32_t(0)); });
Box* s2_40628 = box(seed2_40626);

{ double i_40630 = 0.0;
for (; (i_40630 < 46.0); (i_40630 = (i_40630 + 1.0))) {
{
Value y_40631 = add(t_40620, Value(((num(h4_40622) * i_40630) / 45.0))); double a2_40632 = (2.0 + (f5909(s2_40628) * 5.0)); double f3_40633 = (0.02 + (f5909(s2_40628) * 0.03)); double p_40634 = (f5909(s2_40628) * 9.0);
(void)({ const Value t85268 = (truthy(double(i32(i_40630) & i32(1.0))) ? TX(5389) : TX(5390)); set(x_40627, NM(131), t85268, SITE(55537)); t85268; });
(void)({ const double t85269 = (0.5 + (f5909(s2_40628) * 1.6)); set(x_40627, NM(135), Value(t85269), SITE(55538)); t85269; });
(void)({ const Value t85270 = x_40627; invoke(t85270, NM(132), SITE(55539), nullptr, uint32_t(0)); });
{ Value q2_40635 = l_40619;
for (; ({ Value t85272 = q2_40635; less(t85272, add(l_40619, w_40621), 2); }); (void)(q2_40635 = add(q2_40635, Value(5.0)))) {
(void)({ const Value t85273 = x_40627; ({ const Value t85274[] = {q2_40635, ({ Value t85275 = add(y_40631, Value((std::sin(((num(q2_40635) * f3_40633) + p_40634)) * a2_40632))); add(t85275, Value(((std::sin((((num(q2_40635) * f3_40633) * 2.7) + (p_40634 * 2.0))) * a2_40632) * 0.4))); })}; invoke(t85273, NM(138), SITE(55540), t85274, uint32_t(2)); }); });
} }
(void)({ const Value t85276 = x_40627; invoke(t85276, NM(136), SITE(55541), nullptr, uint32_t(0)); });
}
} }
{ double i_40636 = 0.0;
for (; (i_40636 < 9.0); (i_40636 = (i_40636 + 1.0))) {
{
Value px3_40637 = add(l_40619, Value((f5909(s2_40628) * num(w_40621)))); Value py2_40638 = add(t_40620, Value((f5909(s2_40628) * num(h4_40622)))); double q2_40639 = (2.0 + (f5909(s2_40628) * 4.0));
{ double j_40640 = 3.0;
for (; (j_40640 > 0.0); (j_40640 = (j_40640 - 1.0))) {
(void)({ const Value t85279 = self; ({ const Value t85280[] = {px3_40637, py2_40638, Value(((q2_40639 * j_40640) * 0.7)), Value(0.8), glue({TX(5391), Value((0.5 - (j_40640 * 0.1))), TX(74)})}; invoke(t85279, NM(306), SITE(55542), t85280, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t85281 = x_40627; invoke(t85281, NM(61), SITE(55543), nullptr, uint32_t(0)); });
return undefined;
}
// function 6266
Value w6011(const Call& c) { (void)c;      
return TX(5756);
}
// n 7563
Value w6133(const Call& c) { (void)c;     Value r_41756 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t88740[] = {Value(4.0)}; call(r_41756, undefined, t88740, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// see 8563
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     Value x_41901 = c[0]; Value y_41902 = c[1]; 
if (less(x_41901, G.x0_277, 0)) {
(void)(G.x0_277 = x_41901);
}
if (less(x_41901, G.x1_279, 1)) {
(void)(G.x1_279 = x_41901);
}
if (less(y_41902, G.y0_278, 0)) {
(void)(G.y0_278 = y_41902);
}
if (less(y_41902, G.y1_280, 1)) {
(void)(G.y1_280 = y_41902);
}
return undefined;
}
// function 9682
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42347 = c.fn->held_()[0]; const double up6_42340 = num(c.fn->held_()[1]);  Value q2_42349 = c[0]; Value e_42350 = c[1]; 
return ({ const Value t89952[] = {element(n3_42347, e_42350), q2_42349, Value(up6_42340)}; call(G.mix_26, undefined, t89952, uint32_t(3)); });
}
// woodpile 11932
Value w6434(const Call& c) { Globals& G = *now_; (void)c;     Value K_43429 = c[0]; Value q2_43430 = c[1]; Value T4_43431 = c[2]; 
const Value t92669 = K_43429; needObject(t92669); Value c2_43432 = get(t92669, NM(99), SITE(60577)); const Value t92670 = T4_43431; needObject(t92670); Value x_43433 = get(t92670, NM(0), SITE(60578)); Value y_43434 = get(t92670, NM(33), SITE(60579)); Value m3_43435 = get(t92670, NM(191), SITE(60580)); Value fill_43436 = get(t92670, NM(134), SITE(60581)); Value ink_43437 = get(t92670, NM(196), SITE(60582)); double w_43438 = (3.0 + (2.4 * num(({ const Value t92671 = T4_43431; ({ const Value t92672[] = {Value(1.0)}; invoke(t92671, NM(97), SITE(60583), t92672, uint32_t(1)); }); }))));
(void)({ const Value t92673 = T4_43431; ({ const Value t92674[] = {x_43433, y_43434, Value((w_43438 * 0.55))}; invoke(t92673, NM(281), SITE(60584), t92674, uint32_t(3)); }); });
(void)({ const Value t92676 = ({ const Value t92675[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_43436, undefined, t92675, uint32_t(1)); }); set(c2_43432, NM(49), t92676, SITE(60585)); t92676; });
(void)({ const Value t92677 = c2_43432; invoke(t92677, NM(132), SITE(60586), nullptr, uint32_t(0)); });
(void)({ const Value t92678 = c2_43432; ({ const Value t92679[] = {Value((num(x_43433) - ((w_43438 / 2.0) * num(m3_43435)))), y_43434}; invoke(t92678, NM(139), SITE(60587), t92679, uint32_t(2)); }); });
(void)({ const Value t92680 = c2_43432; ({ const Value t92681[] = {Value((num(x_43433) - ((w_43438 / 2.0) * num(m3_43435)))), Value((num(y_43434) - (1.52 * num(m3_43435))))}; invoke(t92680, NM(138), SITE(60588), t92681, uint32_t(2)); }); });
(void)({ const Value t92682 = c2_43432; ({ const Value t92683[] = {add(x_43433, Value(((w_43438 / 2.0) * num(m3_43435)))), Value((num(y_43434) - (1.7 * num(m3_43435))))}; invoke(t92682, NM(138), SITE(60589), t92683, uint32_t(2)); }); });
(void)({ const Value t92684 = c2_43432; ({ const Value t92685[] = {add(x_43433, Value(((w_43438 / 2.0) * num(m3_43435)))), y_43434}; invoke(t92684, NM(138), SITE(60590), t92685, uint32_t(2)); }); });
(void)({ const Value t92686 = c2_43432; invoke(t92686, NM(134), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t92688 = ({ const Value t92687[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_43436, undefined, t92687, uint32_t(1)); }); set(c2_43432, NM(49), t92688, SITE(60592)); t92688; });
(void)({ const Value t92689 = ink_43437; set(c2_43432, NM(131), t92689, SITE(60593)); t92689; });
(void)({ const double t92690 = 0.5; set(c2_43432, NM(135), Value(t92690), SITE(60594)); t92690; });
{ double b_43439 = 0.0;
for (; (b_43439 < 5.0); (b_43439 = (b_43439 + 1.0))) {
{ double e_43440 = 0.0;
for (; (e_43440 < ((w_43438 / 0.3) - 1.35)); (e_43440 = (e_43440 + 1.0))) {
{
(void)({ const Value t92693 = c2_43432; invoke(t92693, NM(132), SITE(60595), nullptr, uint32_t(0)); });
(void)({ const Value t92694 = c2_43432; ({ const Value t92695[] = {add(x_43433, Value((({ double t92696 = ((((-w_43438) / 2.0) + 0.17) + (e_43440 * 0.3)); (t92696 + (double(i32(b_43439) & i32(1.0)) * 0.12)); }) * num(m3_43435)))), Value((num(y_43434) - ((0.16 + (b_43439 * 0.28)) * num(m3_43435)))), Value((0.13 * num(m3_43435))), Value(0.0), Value(G.TAU10_407)}; invoke(t92694, NM(146), SITE(60596), t92695, uint32_t(5)); }); });
(void)({ const Value t92697 = c2_43432; invoke(t92697, NM(134), SITE(60597), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92699 = ({ const Value t92698[] = {(less(get(K_43429, NM(300), SITE(60598)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_43436, undefined, t92698, uint32_t(1)); }); set(c2_43432, NM(49), t92699, SITE(60599)); t92699; });
(void)({ const Value t92700 = c2_43432; invoke(t92700, NM(132), SITE(60600), nullptr, uint32_t(0)); });
(void)({ const Value t92701 = c2_43432; ({ const Value t92702[] = {Value((num(x_43433) - (((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.5 * num(m3_43435))))}; invoke(t92701, NM(139), SITE(60601), t92702, uint32_t(2)); }); });
(void)({ const Value t92703 = c2_43432; ({ const Value t92704[] = {add(x_43433, Value((((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.7 * num(m3_43435))))}; invoke(t92703, NM(138), SITE(60602), t92704, uint32_t(2)); }); });
(void)({ const Value t92705 = c2_43432; ({ const Value t92706[] = {add(x_43433, Value((((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.86 * num(m3_43435))))}; invoke(t92705, NM(138), SITE(60603), t92706, uint32_t(2)); }); });
(void)({ const Value t92707 = c2_43432; ({ const Value t92708[] = {Value((num(x_43433) - (((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.68 * num(m3_43435))))}; invoke(t92707, NM(138), SITE(60604), t92708, uint32_t(2)); }); });
(void)({ const Value t92709 = c2_43432; invoke(t92709, NM(137), SITE(60605), nullptr, uint32_t(0)); });
(void)({ const Value t92710 = c2_43432; invoke(t92710, NM(134), SITE(60606), nullptr, uint32_t(0)); });
(void)({ const double t92711 = 0.8; set(c2_43432, NM(135), Value(t92711), SITE(60607)); t92711; });
(void)({ const Value t92712 = c2_43432; invoke(t92712, NM(136), SITE(60608), nullptr, uint32_t(0)); });
return undefined;
}
// tallship 13134
Value w6498(const Call& c) { Globals& G = *now_; (void)c;     Value K_44011 = c[0]; Value i_44012 = c[1]; Value T4_44013 = c[2]; 
Value R3_44014 = ({ const Value t94605[] = {K_44011}; call(G.river2_428, undefined, t94605, uint32_t(1)); }); Value y_44015 = (truthy(R3_44014) ? ({ const Value t94606 = K_44011; ({ const Value t94607[] = {get(R3_44014, NM(395), SITE(61970)), get(i_44012, NM(74), SITE(61971))}; invoke(t94606, NM(261), SITE(61972), t94607, uint32_t(2)); }); }) : get(T4_44013, NM(33), SITE(61973))); Value P14_44016 = ({ Value t94611 = ({ Obj* t94608 = object(2); copyInto(t94608, T4_44013); t94608->put(NM(33), y_44015); Value{t94608}; }); f89(K_44011, t94611, made(SHAPE(171), {Value((less(({ const Value t94609 = T4_44013; ({ const Value t94610[] = {Value(1.0)}; invoke(t94609, NM(97), SITE(61974), t94610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_44017 = (3.0 + (less(({ const Value t94612 = T4_44013; ({ const Value t94613[] = {Value(2.0)}; invoke(t94612, NM(97), SITE(61975), t94613, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__44018 = 46.0; Value q2_44019 = (less(({ const Value t94614 = T4_44013; ({ const Value t94615[] = {Value(3.0)}; invoke(t94614, NM(97), SITE(61976), t94615, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t94616 = P14_44016; ({ const Value t94617[] = {listed({listed({Value((-L__44018)), Value(5.6)}), listed({Value(((-L__44018) + 4.0)), Value(0.0)}), listed({Value((L__44018 - 7.0)), Value(0.0)}), listed({Value((L__44018 + 1.0)), Value(6.0)}), listed({Value((L__44018 + 1.0)), Value(7.0)}), listed({Value((-L__44018)), Value(6.6)})}), q2_44019}; invoke(t94616, NM(203), SITE(61977), t94617, uint32_t(2)); }); });
(void)({ const Value t94618 = P14_44016; ({ const Value t94619[] = {listed({listed({Value(((-L__44018) + 3.4)), Value(1.4)}), listed({Value(((-L__44018) + 4.0)), Value(0.0)}), listed({Value((L__44018 - 7.0)), Value(0.0)}), listed({Value((L__44018 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t94618, NM(203), SITE(61978), t94619, uint32_t(3)); }); });
(void)({ const Value t94620 = P14_44016; ({ const Value t94621[] = {listed({listed({listed({Value(L__44018), Value(6.6)}), listed({Value((L__44018 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_44013, NM(191), SITE(61979))))))}; invoke(t94620, NM(205), SITE(61980), t94621, uint32_t(3)); }); });
Value l_44020 = Value(array()); Value y__44021 = Value(array());
{ double e_44022 = 0.0;
for (; (e_44022 < n3_44017); (e_44022 = (e_44022 + 1.0))) {
{
double a2_44023 = ((L__44018 - 22.0) - ({ double t94624 = (e_44022 * ((L__44018 * 2.0) - 32.0)); (t94624 / ({ const double t94623 = (n3_44017 - 1.0); truthy(t94623) ? t94623 : 1.0; })); })); double h4_44024 = (44.0 - (5.0 * double((e_44022 == (n3_44017 - 1.0)))));
(void)({ const Value t94625 = l_44020; ({ const Value t94626[] = {listed({listed({Value(a2_44023), Value(6.0)}), listed({Value(a2_44023), Value(h4_44024)})})}; invoke(t94625, NM(5), SITE(61981), t94626, uint32_t(1)); }); });
if (((e_44022 < (n3_44017 - 1.0)) || (n3_44017 == 3.0))) {
for (Walk t94627(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t94627.next();) { Value b_44025 = t94627.now();
(void)({ const Value t94628 = y__44021; ({ const Value t94629[] = {listed({listed({Value(((a2_44023 - 10.0) + (num(b_44025) * 0.17))), b_44025}), listed({Value(((a2_44023 + 10.0) - (num(b_44025) * 0.17))), b_44025})})}; invoke(t94628, NM(5), SITE(61982), t94629, uint32_t(1)); }); });
}
}
(void)({ const Value t94630 = P14_44016; ({ const Value t94631[] = {listed({listed({listed({Value(a2_44023), Value(h4_44024)}), listed({Value((a2_44023 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_44023), Value(h4_44024)}), listed({Value((a2_44023 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_44023), Value((h4_44024 - 14.0))}), listed({Value((a2_44023 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_44023), Value((h4_44024 - 14.0))}), listed({Value((a2_44023 - 8.0)), Value(7.0)})})}), get(P14_44016, NM(196), SITE(61983)), Value(0.55)}; invoke(t94630, NM(205), SITE(61984), t94631, uint32_t(3)); }); });
}
} }
(void)({ const Value t94632 = P14_44016; ({ const Value t94633[] = {l_44020, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_44013, NM(191), SITE(61985))))))}; invoke(t94632, NM(205), SITE(61986), t94633, uint32_t(3)); }); });
(void)({ const Value t94634 = P14_44016; ({ const Value t94635[] = {y__44021, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_44013, NM(191), SITE(61987))))))}; invoke(t94634, NM(205), SITE(61988), t94635, uint32_t(3)); }); });
(void)({ const Value t94636 = P14_44016; ({ const Value t94637[] = {Value(((-L__44018) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94636, NM(204), SITE(61989), t94637, uint32_t(5)); }); });
(void)({ const Value t94638 = P14_44016; ({ const Value t94639[] = {Value(((-L__44018) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_44012, NM(72), SITE(61990)), made(SHAPE(408), {Value(1.0)})}; invoke(t94638, NM(214), SITE(61991), t94639, uint32_t(10)); }); });
{ double e_44026 = 0.0;
for (; (e_44026 <= 22.0); (e_44026 = (e_44026 + 1.0))) {
{
double u_44027 = (e_44026 / 22.0);
(void)({ const Value t94641 = P14_44016; ({ const Value t94642[] = {({ const Value t94643[] = {Value((-L__44018)), Value((L__44018 + 15.0)), Value(u_44027)}; call(G.mix_26, undefined, t94643, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_44027 - 0.5)))) + (3.0 * std::sin((e_44026 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t94644 = T4_44013; ({ const Value t94645[] = {Value(4.0)}; invoke(t94644, NM(97), SITE(61992), t94645, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t94641, NM(217), SITE(61993), t94642, uint32_t(5)); }); });
}
} }
(void)({ const Value t94646[] = {K_44011, P14_44016, Value((-L__44018)), Value(L__44018), Value(2.0)}; call(G.mirror_273, undefined, t94646, uint32_t(5)); });
return undefined;
}
// sandstone 14050
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44537 = c[0]; Value X_44538 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t96353[] = {sd_44537, Value(1424.0), Value((num(X_44538) / 1800.0))}; call(G.noise_30, undefined, t96353, uint32_t(3)); })))));
}
// lignite 14094
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value X_44588 = c[0]; Value z_44589 = c[1]; Value base9_44590 = c[2]; Value k_44591 = c[3]; Value sd_44592 = c[4]; 
Value P14_44593 = ({ const Value t96421[] = {sd_44592, X_44588}; call(G.pit_445, undefined, t96421, uint32_t(2)); }); Value R3_44594 = ({ const Value t96422[] = {sd_44592, add(Value(1430.0), k_44591), Value((num(X_44588) / ((num(z_44589) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96422, uint32_t(3)); }); Value q2_44595 = ({ const Value t96423[] = {sd_44592, add(Value(1440.0), k_44591), Value((num(X_44588) / ((num(z_44589) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t96423, uint32_t(3)); }); Value flat9_44596 = ({ Value t96425 = ({ Value t96424 = add(base9_44590, Value((5.0 * num(R3_44594)))); add(t96424, Value((1.6 * num(q2_44595)))); }); add(t96425, Value((less(z_44589, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_44589, Value(62.0), 0)) {
return Value(({ double t96426 = (num(base9_44590) - (2.0 * num(P14_44593))); (t96426 + (0.5 * num(q2_44595))); }));
}
if (less(z_44589, Value(80.0), 0)) {
return Value(({ double t96427 = (num(base9_44590) - (6.0 * num(P14_44593))); (t96427 + (0.5 * num(q2_44595))); }));
}
double d_44597 = (less(z_44589, Value(100.0), 0) ? (-9.0) : (less(z_44589, Value(160.0), 0) ? (-14.0) : (less(z_44589, Value(300.0), 0) ? (-26.0) : (less(z_44589, Value(500.0), 0) ? (-50.0) : (less(z_44589, Value(1000.0), 0) ? (-98.0) : (less(z_44589, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_44594))) : (14.0 + (20.0 * num(R3_44594)))))))));
return ({ const Value t96428[] = {flat9_44596, ({ Value t96429 = add(base9_44590, Value(d_44597)); add(t96429, Value((1.4 * num(q2_44595)))); }), P14_44593}; call(G.mix_26, undefined, t96428, uint32_t(3)); });
}
// move 14831
Value w6628(const Call& c) { Globals& G = *now_; (void)c;     Value K_44932 = c[0]; Value i_44933 = c[1]; Value T4_44934 = c[2]; Value z_44935 = c[3]; 
double m3_44936 = ({ Value t97156 = get(K_44932, NM(154), SITE(63488)); (num(t97156) / num(add(z_44935, get(K_44932, NM(249), SITE(63489))))); });
return listed({({ Obj* t97157 = object(2); copyInto(t97157, i_44933); t97157->put(NM(74), z_44935); Value{t97157}; }), ({ Obj* t97158 = object(5); copyInto(t97158, T4_44934); t97158->put(NM(76), ({ const Value t97159 = K_44932; ({ const Value t97160[] = {get(i_44933, NM(81), SITE(63490)), z_44935}; invoke(t97159, NM(260), SITE(63491), t97160, uint32_t(2)); }); })); t97158->put(NM(33), ({ const Value t97161 = K_44932; ({ const Value t97162[] = {({ const Value t97163 = get(K_44932, NM(62), SITE(63492)); ({ const Value t97164[] = {get(i_44933, NM(81), SITE(63493)), z_44935}; invoke(t97163, NM(6), SITE(63494), t97164, uint32_t(2)); }); }), z_44935}; invoke(t97161, NM(261), SITE(63495), t97162, uint32_t(2)); }); })); t97158->put(NM(191), Value(m3_44936)); t97158->put(NM(197), ({ const Value t97165[] = {K_44932, z_44935}; call(G.near22_458, undefined, t97165, uint32_t(2)); })); Value{t97158}; })});
}
// heap 15378
Value w6674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45058 = c[0]; Value a2_45059 = c[1]; Value b_45060 = c[2]; Value n3_45061 = c[3]; Value cols_45062 = c[4]; Value t97318 = c[5]; if (t97318.undef()) t97318 = Value(0.16); Value s2_45063 = t97318; 
{ double e_45064 = 0.0;
for (; less(Value(e_45064), n3_45061, 0); (e_45064 = (e_45064 + 1.0))) {
(void)({ const Value t97320 = P14_45058; ({ const Value t97321[] = {add(a2_45059, Value((num(({ const Value t97322[] = {Value(e_45064), n3_45061}; call(G.hash_29, undefined, t97322, uint32_t(2)); })) * num(b_45060)))), Value((0.35 + (0.35 * num(({ const Value t97323[] = {Value(e_45064), n3_45061, Value(2.0)}; call(G.hash_29, undefined, t97323, uint32_t(3)); }))))), s2_45063, element(cols_45062, ({ double t97324 = e_45064; Jmod(t97324, num(lengthOf(cols_45062, SITE(63620)))); })), Value(false)}; invoke(t97320, NM(207), SITE(63621), t97321, uint32_t(5)); }); });
} }
return undefined;
}
// scots 16187
Value w6744(const Call& c) { (void)c;     Value set7_45518 = c[0]; Value h4_45519 = c[1]; 
return ({ const Value t98648[] = {Value(6.0), Value(function(w6745, "", 1, {h4_45519}, 2))}; call(set7_45518, undefined, t98648, uint32_t(2)); });
}
// bikes 17774
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45637 = c[0]; Value a2_45638 = c[1]; Value b_45639 = c[2]; Value y_45640 = c[3]; 
double m3_45641 = (num(add(a2_45638, b_45639)) / 2.0); double r_45642 = 0.3;
for (Walk t98808(listed({Value((m3_45641 - 0.48)), Value((m3_45641 + 0.48))})); t98808.next();) { Value x_45643 = t98808.now();
{
(void)({ const Value t98809 = c2_45637; ({ const Value t98810[] = {add(x_45643, Value(r_45642)), add(y_45640, Value(0.38))}; invoke(t98809, NM(139), SITE(64510), t98810, uint32_t(2)); }); });
(void)({ const Value t98811 = c2_45637; ({ const Value t98812[] = {x_45643, add(y_45640, Value(0.38)), Value(r_45642), Value(0.0), Value(G.TAU12_561)}; invoke(t98811, NM(146), SITE(64511), t98812, uint32_t(5)); }); });
}
}
(void)({ const Value t98813 = c2_45637; ({ const Value t98814[] = {Value((m3_45641 - 0.48)), add(y_45640, Value(0.38))}; invoke(t98813, NM(139), SITE(64512), t98814, uint32_t(2)); }); });
(void)({ const Value t98815 = c2_45637; ({ const Value t98816[] = {Value((m3_45641 - 0.15)), add(y_45640, Value(0.82))}; invoke(t98815, NM(138), SITE(64513), t98816, uint32_t(2)); }); });
(void)({ const Value t98817 = c2_45637; ({ const Value t98818[] = {Value((m3_45641 + 0.36)), add(y_45640, Value(0.86))}; invoke(t98817, NM(138), SITE(64514), t98818, uint32_t(2)); }); });
(void)({ const Value t98819 = c2_45637; ({ const Value t98820[] = {Value(m3_45641), add(y_45640, Value(0.36))}; invoke(t98819, NM(138), SITE(64515), t98820, uint32_t(2)); }); });
(void)({ const Value t98821 = c2_45637; invoke(t98821, NM(137), SITE(64516), nullptr, uint32_t(0)); });
(void)({ const Value t98822 = c2_45637; ({ const Value t98823[] = {Value((m3_45641 - 0.18)), add(y_45640, Value(0.92))}; invoke(t98822, NM(139), SITE(64517), t98823, uint32_t(2)); }); });
(void)({ const Value t98824 = c2_45637; ({ const Value t98825[] = {Value(m3_45641), add(y_45640, Value(0.36))}; invoke(t98824, NM(138), SITE(64518), t98825, uint32_t(2)); }); });
(void)({ const Value t98826 = c2_45637; ({ const Value t98827[] = {Value((m3_45641 + 0.3)), add(y_45640, Value(0.98))}; invoke(t98826, NM(139), SITE(64519), t98827, uint32_t(2)); }); });
(void)({ const Value t98828 = c2_45637; ({ const Value t98829[] = {Value((m3_45641 + 0.48)), add(y_45640, Value(0.38))}; invoke(t98828, NM(138), SITE(64520), t98829, uint32_t(2)); }); });
(void)({ const Value t98830 = c2_45637; ({ const Value t98831[] = {Value((m3_45641 - 0.28)), add(y_45640, Value(0.92))}; invoke(t98830, NM(139), SITE(64521), t98831, uint32_t(2)); }); });
(void)({ const Value t98832 = c2_45637; ({ const Value t98833[] = {Value((m3_45641 - 0.06)), add(y_45640, Value(0.92))}; invoke(t98832, NM(138), SITE(64522), t98833, uint32_t(2)); }); });
(void)({ const Value t98834 = c2_45637; ({ const Value t98835[] = {a2_45638, add(y_45640, Value(0.06))}; invoke(t98834, NM(139), SITE(64523), t98835, uint32_t(2)); }); });
(void)({ const Value t98836 = c2_45637; ({ const Value t98837[] = {add(b_45639, Value(0.1)), add(y_45640, Value(0.06))}; invoke(t98836, NM(138), SITE(64524), t98837, uint32_t(2)); }); });
return undefined;
}
// meets 20362
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46646 = c[0]; Value dt_46647 = c[1]; Value s2_46648 = c[2]; Value v_46649 = c[3]; Value d_46650 = c[4]; Value half5_46651 = c[5]; 
Value T4_46652 = get(self, NM(798), SITE(67319));
if (less(d_46650, Value((-num(half5_46651))), 0)) {
{
if (({ Value t101523 = get(o_46646, NM(2546), SITE(67320)); !equal(t101523, ({ 0.0; undefined; })); })) {
(void)({ const Value t101524 = self; ({ const Value t101525[] = {o_46646}; invoke(t101524, NM(420), SITE(67321), t101525, uint32_t(1)); }); });
}
return undefined;
}
}
double t_46653 = ({ double t101526 = Jmax(0.0, (num(d_46650) - num(half5_46651))); (t101526 / Jmax(2.0, num(add(v_46649, get(o_46646, NM(141), SITE(67322)))))); });
if ((t_46653 > 4.6)) {
return undefined;
}
double far6_46654 = ({ double t101527 = (2.0 * num(half5_46651)); (t101527 / Jmax(2.0, num(add(v_46649, get(o_46646, NM(141), SITE(67323)))))); }); Value B8_46655 = ({ const Value t101528 = self; ({ const Value t101529[] = {Value(t_46653), Value((t_46653 + far6_46654)), o_46646}; invoke(t101528, NM(1175), SITE(67324), t101529, uint32_t(3)); }); }); Value z_46656 = ({ const Value t101530 = get(T4_46652, NM(32), SITE(67325)); ({ const Value t101531[] = {get(o_46646, NM(81), SITE(67326)), get(o_46646, NM(6), SITE(67327)), Value((-1.0))}; invoke(t101530, NM(74), SITE(67328), t101531, uint32_t(3)); }); }); double y_46657 = ({ double t101532 = (num(z_46656) - G.OURS_33); (t101532 / G.LANE_32); }); bool mine4_46658 = ({ double t101537 = std::fabs((y_46657 - num(({ const Value t101533 = self; ({ const Value t101534[] = {get(T4_46652, NM(892), SITE(67329))}; invoke(t101533, NM(33), SITE(67330), t101534, uint32_t(1)); }); })))); less(Value(t101537), ({ const Value t101535 = self; ({ const Value t101536[] = {o_46646}; invoke(t101535, NM(173), SITE(67331), t101536, uint32_t(1)); }); }), 0); }); Value hit2_46659 = ({ const Value t101538 = self; ({ const Value t101539[] = {o_46646, B8_46655, z_46656}; invoke(t101538, NM(2586), SITE(67332), t101539, uint32_t(3)); }); });
if (truthy(({ const Value t101543 = ({ const bool t101540 = mine4_46658; t101540 ? Value(t101540) : hit2_46659; }); !truthy(t101543) ? t101543 : ({ const Value t101541 = T4_46652; ({ const Value t101542[] = {o_46646, Value(t_46653)}; invoke(t101541, NM(2558), SITE(67333), t101542, uint32_t(2)); }); }); }))) {
{
(void)({ const double t101545 = Jmax(num(({ const Value t101544 = get(o_46646, NM(180), SITE(67334)); truthy(t101544) ? t101544 : Value(0.0); })), 0.3); set(o_46646, NM(180), Value(t101545), SITE(67335)); t101545; });
if (!truthy(get(o_46646, NM(2590), SITE(67336)))) {
{
(void)({ const double t101546 = 1.0; set(o_46646, NM(2590), Value(t101546), SITE(67337)); t101546; });
(void)({ const Value t101547 = self; ({ const Value t101548[] = {o_46646, Value(G.LONG_600), TX(6166), Value(0.2)}; invoke(t101547, NM(1980), SITE(67338), t101548, uint32_t(4)); }); });
}
}
}
}
if (({ Value t101549 = get(o_46646, NM(2546), SITE(67339)); !equal(t101549, ({ 0.0; undefined; })); })) {
{
Value to_46665 = ({ const Value t101550 = get(T4_46652, NM(32), SITE(67340)); ({ const Value t101551[] = {get(o_46646, NM(81), SITE(67341)), Value(({ Value t101552 = get(o_46646, NM(2546), SITE(67342)); (num(t101552) - num(get(get(o_46646, NM(524), SITE(67343)), NM(191), SITE(67344)))); })), Value((-1.0))}; invoke(t101550, NM(74), SITE(67345), t101551, uint32_t(3)); }); });
if (truthy(({ const Value t101556 = ({ const Value t101553 = self; ({ const Value t101554[] = {o_46646, B8_46655, to_46665, Value(0.05)}; invoke(t101553, NM(2586), SITE(67346), t101554, uint32_t(4)); }); }); !truthy(t101556) ? t101556 : Value(!({ Value t101555 = get(o_46646, NM(1599), SITE(67347)); less(t101555, get(T4_46652, NM(94), SITE(67348)), 1); })); }))) {
{
Value r4_46666 = ({ const Value t101557 = self; ({ const Value t101558[] = {o_46646, Value(t_46653), B8_46655, Value(((t_46653 + far6_46654) + 1.6))}; invoke(t101557, NM(1204), SITE(67349), t101558, uint32_t(4)); }); });
if (truthy(r4_46666)) {
{
(void)({ const Value t101559 = add(get(T4_46652, NM(94), SITE(67350)), Value(0.2)); set(o_46646, NM(1599), t101559, SITE(67351)); t101559; });
(void)({ const Value t101560 = self; ({ const Value t101561[] = {o_46646, r4_46666, Value(t_46653), (truthy(get(r4_46666, NM(820), SITE(67352))) ? TX(6169) : TX(6170))}; invoke(t101560, NM(2583), SITE(67353), t101561, uint32_t(4)); }); });
}
}
}
}
if ((t_46653 < 1.9)) {
{
double step3_46667 = (({ Value t101564 = ({ const Value t101562 = get(self, NM(616), SITE(67354)); ({ const Value t101563[] = {o_46646}; invoke(t101562, NM(1552), SITE(67355), t101563, uint32_t(1)); }); }); (num(t101564) * G.LANE_32); }) * t_46653); Value z1_46668 = add(z_46656, ({ const Value t101565[] = {Value((num(to_46665) - num(z_46656))), Value((-step3_46667)), Value(step3_46667)}; call(G.clamp_25, undefined, t101565, uint32_t(3)); }));
(void)({ const Value t101569 = (truthy(({ const Value t101567 = self; ({ const Value t101568[] = {o_46646, B8_46655, z1_46668, Value(0.0)}; invoke(t101567, NM(2586), SITE(67357), t101568, uint32_t(4)); }); })) ? z1_46668 : ({ const Value t101566 = get(o_46646, NM(2578), SITE(67356)); !truthy(t101566) ? t101566 : Value(Jmax(num(z1_46668), num(z_46656))); })); set(o_46646, NM(2578), t101569, SITE(67358)); t101569; });
}
}
(void)({ const Value t101570 = get(T4_46652, NM(802), SITE(67359)); ({ const Value t101571[] = {o_46646, get(o_46646, NM(2546), SITE(67360)), Value(0.5), Value(true)}; invoke(t101570, NM(1900), SITE(67361), t101571, uint32_t(4)); }); });
if (truthy(get(o_46646, NM(2582), SITE(67362)))) {
(void)({ const double t101573 = Jmax(num(({ const Value t101572 = get(o_46646, NM(1809), SITE(67363)); truthy(t101572) ? t101572 : Value(0.0); })), 0.2); set(o_46646, NM(1809), Value(t101573), SITE(67364)); t101573; });
}
if (((({ double t101578 = std::fabs((y_46657 - num(({ const Value t101574 = self; ({ const Value t101575[] = {get(T4_46652, NM(892), SITE(67365))}; invoke(t101574, NM(33), SITE(67366), t101575, uint32_t(1)); }); })))); (t101578 < (num(({ const Value t101576 = self; ({ const Value t101577[] = {o_46646}; invoke(t101576, NM(173), SITE(67367), t101577, uint32_t(1)); }); })) - 0.1)); }) && (t_46653 < 0.3)) && less(get(o_46646, NM(141), SITE(67368)), Value(3.0), 1))) {
(void)({ const Value t101579 = o_46646; const Value t101581 = get(t101579, NM(6), SITE(67369)); const Value t101582 = add(t101581, Value((((less(Value(y_46657), ({ const Value t101583 = self; ({ const Value t101584[] = {get(T4_46652, NM(892), SITE(67370))}; invoke(t101583, NM(33), SITE(67371), t101584, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_46647)))); set(t101579, NM(6), t101582, SITE(67372)); t101582; });
}
return undefined;
}
}
if (!truthy(hit2_46659)) {
return undefined;
}
double nerve_46660 = (0.2 + (1.5 * num(({ const Value t101585 = self; ({ const Value t101586[] = {o_46646}; invoke(t101585, NM(2580), SITE(67373), t101586, uint32_t(1)); }); })))); Value r_46661 = ({ const Value t101587 = self; ({ const Value t101588[] = {o_46646, Value(t_46653), B8_46655, Value(((t_46653 + far6_46654) + 1.6))}; invoke(t101587, NM(1204), SITE(67374), t101588, uint32_t(4)); }); });
if (truthy(r_46661)) {
{
if ((less(get(r_46661, NM(2569), SITE(67375)), Value(nerve_46660), 1) || less(get(r_46661, NM(822), SITE(67376)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101589 = self; ({ const Value t101590[] = {o_46646, r_46661, Value(t_46653), (truthy(get(r_46661, NM(820), SITE(67377))) ? TX(6169) : TX(6170))}; invoke(t101589, NM(2583), SITE(67378), t101590, uint32_t(4)); }); });
if (truthy(get(r_46661, NM(820), SITE(67379)))) {
({ const Value t101591 = get(self, NM(2147), SITE(67380)); const Value t101593 = get(t101591, NM(63), SITE(67381)); const double t101594 = (num(t101593) + 1.0); set(t101591, NM(63), Value(t101594), SITE(67382)); t101594; });
}
return undefined;
}
}
if ((std::fabs(num(v_46649)) < 4.0)) {
{
(void)({ const Value t101595 = add(get(T4_46652, NM(94), SITE(67383)), Value(0.2)); set(o_46646, NM(310), t101595, SITE(67384)); t101595; });
return undefined;
}
}
if ((t_46653 > 1.9)) {
return undefined;
}
Value E2_46662 = ({ const Value t101596 = get(self, NM(616), SITE(67385)); ({ const Value t101597[] = {o_46646, Value(1.0)}; invoke(t101596, NM(1125), SITE(67386), t101597, uint32_t(2)); }); }); Value h4_46663 = ({ const Value t101598[] = {o_46646}; call(G.halfOf_635, undefined, t101598, uint32_t(1)); }); Value up6_46664 = ({ const Value t101599 = get(self, NM(616), SITE(67387)); ({ const Value t101600[] = {o_46646, ((less(z_46656, Value((num(({ Value t101601 = get(B8_46655, NM(100), SITE(67390)); add(t101601, get(B8_46655, NM(169), SITE(67391))); })) / 2.0)), 1) || less(get(get(T4_46652, NM(442), SITE(67392)), NM(86), SITE(67393)), Value(1.5), 0)) ? Value(((num(get(E2_46662, NM(587), SITE(67388))) - num(h4_46663)) - 0.05)) : add(add(get(E2_46662, NM(1023), SITE(67389)), h4_46663), Value(0.05)))}; invoke(t101599, NM(929), SITE(67394), t101600, uint32_t(2)); }); });
({ const Value t101602 = get(self, NM(2147), SITE(67395)); const Value t101604 = get(t101602, NM(63), SITE(67396)); const double t101605 = (num(t101604) + 1.0); set(t101602, NM(63), Value(t101605), SITE(67397)); t101605; });
(void)({ const double t101606 = 1.0; set(self, NM(2078), Value(t101606), SITE(67398)); t101606; });
(void)({ const Value t101607 = TX(6170); set(self, NM(1276), t101607, SITE(67399)); t101607; });
(void)({ const double t101609 = Jmax(num(({ const Value t101608 = get(o_46646, NM(1809), SITE(67400)); truthy(t101608) ? t101608 : Value(0.0); })), 0.5); set(o_46646, NM(1809), Value(t101609), SITE(67401)); t101609; });
(void)({ const Value t101610 = self; ({ const Value t101611[] = {o_46646, made(SHAPE(1221), {up6_46664, Value(false), Value(true)}), Value(t_46653), TX(6170)}; invoke(t101610, NM(2583), SITE(67402), t101611, uint32_t(4)); }); });
if ((!truthy(get(self, NM(267), SITE(67403))) && less(get(get(T4_46652, NM(442), SITE(67404)), NM(86), SITE(67405)), Value(1.5), 0))) {
{
(void)({ const double t101612 = 0.5; set(self, NM(2576), Value(t101612), SITE(67406)); t101612; });
for (Walk t101613(get(T4_46652, NM(156), SITE(67407))); t101613.next();) { Value q2_46669 = t101613.now();
if ((((less(get(q2_46669, NM(85), SITE(67408)), Value(0.0), 1) && !truthy(get(q2_46669, NM(497), SITE(67409)))) && ({ double t101615 = std::fabs((num(get(q2_46669, NM(81), SITE(67410))) - num(s2_46648))); (t101615 < ((num(({ Value t101614 = get(q2_46669, NM(11), SITE(67411)); add(t101614, get(T4_46652, NM(11), SITE(67412))); })) / 2.0) + 12.0)); })) && less(get(q2_46669, NM(6), SITE(67413)), Value(0.5), 0))) {
(void)({ const Value t101616 = get(T4_46652, NM(802), SITE(67414)); ({ const Value t101617[] = {q2_46669, Value((-0.22)), Value(0.5), Value(true)}; invoke(t101616, NM(1900), SITE(67415), t101617, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// yawn 21667
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value t_47088 = c[0]; 
double a2_47089 = ({ Value t102984 = ({ const Value t102982[] = {t_47088, Value(0.2), Value(0.9)}; call(G.ease2_678, undefined, t102982, uint32_t(3)); }); (num(t102984) * (1.0 - num(({ const Value t102983[] = {t_47088, Value(2.4), Value(3.2)}; call(G.ease2_678, undefined, t102983, uint32_t(3)); })))); });
return made(SHAPE(1231), {Value(((-0.1) * a2_47089)), ({ const Value t102985[] = {G.D2_681, listed({Value(0.13), Value(0.08)}), Value(a2_47089)}; call(G.mid2_680, undefined, t102985, uint32_t(3)); }), ({ const Value t102986[] = {G.E_682, listed({Value((-0.22)), Value(0.4)}), Value(a2_47089)}; call(G.mid2_680, undefined, t102986, uint32_t(3)); }), Value(((-0.35) * a2_47089))});
}
// rake 21778
Value w7124(const Call& c) { Globals& G = *now_; (void)c;     Value t_47160 = c[0]; 
return made(SHAPE(1244), {listed({Value((0.3 + (0.16 * num(({ const Value t103108[] = {Value((num(t_47160) * 2.0))}; call(G.sin2_668, undefined, t103108, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t103109[] = {Value((num(t_47160) * 2.0))}; call(G.sin2_668, undefined, t103109, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// skate 21822
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value t_47193 = c[0]; 
return made(SHAPE(1267), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t103166[] = {Value((num(t_47193) * 2.0))}; call(G.sin2_668, undefined, t103166, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// overone 21838
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value t_47204 = c[0]; 
return made(SHAPE(1231), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t103182[] = {Value((num(t_47204) * 5.0))}; call(G.sin2_668, undefined, t103182, uint32_t(1)); }))))), Value(0.47)}), G.E_682, Value((-0.4))});
}
// weld 21840
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value t_47206 = c[0]; 
return made(SHAPE(1240), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t103184[] = {Value((num(t_47206) * 21.0))}; call(G.sin2_668, undefined, t103184, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// build 22869
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47330 = c[0]; 
if (truthy(get(q2_47330, NM(1220), SITE(69181)))) {
return q2_47330;
}
(void)({ const Value t103383 = ({ const Value t103381[] = {({ const Value t103382[] = {get(q2_47330, NM(31), SITE(69182)), Value(0.55)}; call(G.smooth_703, undefined, t103382, uint32_t(2)); })}; call(G.P4_704, undefined, t103381, uint32_t(1)); }); set(q2_47330, NM(766), t103383, SITE(69183)); t103383; });
if (truthy(get(q2_47330, NM(744), SITE(69184)))) {
{
Value l_47331 = Value(array()); Value n3_47332 = lengthOf(get(q2_47330, NM(31), SITE(69185)), SITE(69186));
{ double i_47334 = 0.0;
for (; less(Value(i_47334), n3_47332, 0); (i_47334 = (i_47334 + 1.0))) {
{
Value a2_47335 = ({ Value t103385 = get(q2_47330, NM(31), SITE(69187)); element(t103385, i_47334); }); Value b_47336 = ({ Value t103386 = get(q2_47330, NM(31), SITE(69188)); element(t103386, Jmod((i_47334 + 1.0), num(n3_47332))); }); Value d_47337 = ({ const Value t103387[] = {Value(({ Value t103388 = element(b_47336, 0.0); (num(t103388) - num(element(a2_47335, 0.0))); })), Value(({ Value t103389 = element(b_47336, 1.0); (num(t103389) - num(element(a2_47335, 1.0))); }))}; call(G.hypot3_695, undefined, t103387, uint32_t(2)); }); Value k_47338 = ({ const Value t103390[] = {Value(1.0), Value(Jround((num(d_47337) / (0.115 / (less(get(q2_47330, NM(744), SITE(69189)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_691, undefined, t103390, uint32_t(2)); });
{ double e_47339 = 0.0;
for (; less(Value(e_47339), k_47338, 0); (e_47339 = (e_47339 + 1.0))) {
(void)({ const Value t103392 = l_47331; ({ const Value t103393[] = {listed({({ const Value t103394[] = {element(a2_47335, 0.0), element(b_47336, 0.0), Value((e_47339 / num(k_47338)))}; call(G.mix_26, undefined, t103394, uint32_t(3)); }), ({ const Value t103395[] = {element(a2_47335, 1.0), element(b_47336, 1.0), Value((e_47339 / num(k_47338)))}; call(G.mix_26, undefined, t103395, uint32_t(3)); })})}; invoke(t103392, NM(5), SITE(69190), t103393, uint32_t(1)); }); });
} }
}
} }
Value s2_47333 = glue({TX(2295), ({ const Value t103396 = element(element(l_47331, 0.0), 0.0); ({ const Value t103397[] = {Value(3.0)}; invoke(t103396, NM(145), SITE(69191), t103397, uint32_t(1)); }); }), TX(183), ({ const Value t103398 = element(element(l_47331, 0.0), 1.0); ({ const Value t103399[] = {Value(3.0)}; invoke(t103398, NM(145), SITE(69192), t103399, uint32_t(1)); }); })});
{ double i_47340 = 0.0;
for (; ({ double t103401 = i_47340; less(Value(t103401), lengthOf(l_47331, SITE(69193)), 0); }); (i_47340 = (i_47340 + 1.0))) {
{
Value a2_47341 = element(l_47331, i_47340); Value b_47342 = element(l_47331, ({ double t103402 = (i_47340 + 1.0); Jmod(t103402, num(lengthOf(l_47331, SITE(69194)))); })); double r_47343 = (num(({ const Value t103403[] = {Value(({ Value t103404 = element(b_47342, 0.0); (num(t103404) - num(element(a2_47341, 0.0))); })), Value(({ Value t103405 = element(b_47342, 1.0); (num(t103405) - num(element(a2_47341, 1.0))); }))}; call(G.hypot3_695, undefined, t103403, uint32_t(2)); })) * 0.62);
(void)(s2_47333 = ({ Value t103414 = s2_47333; add(t103414, glue({TX(6188), ({ const Value t103406 = Value(r_47343); ({ const Value t103407[] = {Value(3.0)}; invoke(t103406, NM(145), SITE(69195), t103407, uint32_t(1)); }); }), TX(183), ({ const Value t103408 = Value(r_47343); ({ const Value t103409[] = {Value(3.0)}; invoke(t103408, NM(145), SITE(69196), t103409, uint32_t(1)); }); }), TX(6189), ({ const Value t103410 = element(b_47342, 0.0); ({ const Value t103411[] = {Value(3.0)}; invoke(t103410, NM(145), SITE(69197), t103411, uint32_t(1)); }); }), TX(183), ({ const Value t103412 = element(b_47342, 1.0); ({ const Value t103413[] = {Value(3.0)}; invoke(t103412, NM(145), SITE(69198), t103413, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t103416 = ({ const Value t103415[] = {add(s2_47333, TX(3404))}; call(G.P4_704, undefined, t103415, uint32_t(1)); }); set(q2_47330, NM(766), t103416, SITE(69199)); t103416; });
}
}
(void)({ const Value t103419 = ({ const Value t103417[] = {({ const Value t103418[] = {get(q2_47330, NM(156), SITE(69200)), Value(0.55)}; call(G.smooth_703, undefined, t103418, uint32_t(2)); })}; call(G.P4_704, undefined, t103417, uint32_t(1)); }); set(q2_47330, NM(176), t103419, SITE(69201)); t103419; });
return ({ ({ const bool t103420 = true; set(q2_47330, NM(1220), Value(t103420), SITE(69202)); t103420; }); (q2_47330); });
}
// clamp01 26107
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value x_47767 = c[0]; 
return ({ const Value t104213[] = {Value(0.0), ({ const Value t104214[] = {Value(1.0), x_47767}; call(G.min5_811, undefined, t104214, uint32_t(2)); })}; call(G.max5_812, undefined, t104213, uint32_t(2)); });
}
// shop 27010
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value K_47937 = c[0]; Value i_47938 = c[1]; Value B8_47939 = c[2]; Value T4_47940 = c[3]; 
(void)({ const Value t104871 = B8_47939; ({ const Value t104872[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t104873 = T4_47940; ({ const Value t104874[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t104873, NM(601), SITE(70254), t104874, uint32_t(1)); }); })}; invoke(t104871, NM(227), SITE(70255), t104872, uint32_t(5)); }); });
(void)({ const Value t104875 = B8_47939; ({ const Value t104876[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t104877 = T4_47940; ({ const Value t104878[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t104877, NM(601), SITE(70256), t104878, uint32_t(1)); }); })}; invoke(t104875, NM(227), SITE(70257), t104876, uint32_t(5)); }); });
(void)({ const Value t104879 = T4_47940; ({ const Value t104880[] = {B8_47939}; invoke(t104879, NM(392), SITE(70258), t104880, uint32_t(1)); }); });
(void)({ const Value t104881 = B8_47939; ({ const Value t104882[] = {TX(6211), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t104883 = K_47937; ({ const Value t104884[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t104883, NM(188), SITE(70259), t104884, uint32_t(2)); }); })}; invoke(t104881, NM(60), SITE(70260), t104882, uint32_t(5)); }); });
(void)({ const Value t104885[] = {B8_47939, T4_47940, listed({listed({TX(4426), Value((-8.8))}), listed({TX(621), Value(5.1)}), listed({TX(911), Value(7.95)}), listed({TX(6209), Value(8.6)}), listed({TX(6210), Value(12.9)})})}; call(G.front_877, undefined, t104885, uint32_t(3)); });
return undefined;
}
// at11 27137
Value f7379(Value q2_48011, Value i_47994) { Globals& G = *now_; 
return ({ const Value t105175[] = {i_47994, q2_48011}; call(G.dockAt_529, undefined, t105175, uint32_t(2)); });
}
// function 27149
Value w7385(const Call& c) { (void)c;     Value g2_48032 = c[0]; 
return Value(equal(get(g2_48032, NM(493), SITE(70580)), TX(913)));
}
// push 31982
static Sleeper g7487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48373 = c.fn->held_()[0]; const Value S37_48372 = c.fn->held_()[1]; const Value c2_48374 = c.fn->held_()[2]; Value x_48376 = c[0]; 
(void)({ const Value t106664 = TX(900); set(a2_48373, NM(84), t106664, SITE(71819)); t106664; });
double dir_48377 = (less(x_48376, get(a2_48373, NM(0), SITE(71820)), 0) ? (-1.0) : 1.0);
(void)({ const Value t106665 = S37_48372; ({ const Value t106666[] = {({ const Value t106667 = Value(function(w7488, "", 0, {a2_48373, c2_48374}, 0)); call(t106667, undefined, nullptr, uint32_t(0)); })}; invoke(t106665, NM(283), SITE(71821), t106666, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106668 = a2_48373; ({ const Value t106669[] = {x_48376, get(S37_48372, NM(74), SITE(71822)), made(SHAPE(174), {Value(true), Value(0.95)})}; invoke(t106668, NM(886), SITE(71823), t106669, uint32_t(3)); }); })});
co_return undefined;
}
Value w7487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32640
static Sleeper g7546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48551 = c[0]; 
Value a2_48552 = ({ const Value t107997 = S37_48551; ({ const Value t107998[] = {TX(665)}; invoke(t107997, NM(888), SITE(72765), t107998, uint32_t(1)); }); });
(void)({ const Value t107999 = TX(61); set(a2_48552, NM(10), t107999, SITE(72766)); t107999; });
(void)({ const Value t108002 = ({ const Value t108000 = S37_48551; ({ const Value t108001[] = {TX(62), TX(6236), TX(371), TX(6237)}; invoke(t108000, NM(887), SITE(72767), t108001, uint32_t(4)); }); }); set(a2_48552, NM(121), t108002, SITE(72768)); t108002; });
(void)({ const Value t108003 = TX(900); set(a2_48552, NM(433), t108003, SITE(72769)); t108003; });
(void)(co_await Each{({ const Value t108004 = a2_48552; ({ const Value t108005[] = {get(S37_48551, NM(0), SITE(72770)), get(S37_48551, NM(74), SITE(72771))}; invoke(t108004, NM(886), SITE(72772), t108005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108006 = a2_48552; ({ const Value t108007[] = {({ const Value t108008 = S37_48551; ({ const Value t108009[] = {TX(47), TX(900)}; invoke(t108008, NM(887), SITE(72773), t108009, uint32_t(2)); }); }), ({ const Value t108010 = S37_48551; ({ const Value t108011[] = {Value(6.0), Value(14.0)}; invoke(t108010, NM(86), SITE(72774), t108011, uint32_t(2)); }); })}; invoke(t108006, NM(890), SITE(72775), t108007, uint32_t(2)); }); })});
if (truthy(({ const bool t108014 = less(get(get(S37_48551, NM(907), SITE(72776)), NM(237), SITE(72777)), Value(9.0), 1); !t108014 ? Value(t108014) : ({ const Value t108012 = S37_48551; ({ const Value t108013[] = {Value(0.5)}; invoke(t108012, NM(571), SITE(72778), t108013, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t108015 = a2_48552; ({ const Value t108016[] = {TX(908), Value(3.0)}; invoke(t108015, NM(890), SITE(72779), t108016, uint32_t(2)); }); })});
(void)({ const Value t108017 = ({ 0.0; undefined; }); set(a2_48552, NM(10), t108017, SITE(72780)); t108017; });
(void)({ const Value t108018 = S37_48551; ({ const Value t108019[] = {TX(967), Value((-20.0)), a2_48552}; invoke(t108018, NM(870), SITE(72781), t108019, uint32_t(3)); }); });
(void)({ const double t108020 = 0.0; set(a2_48552, NM(433), Value(t108020), SITE(72782)); t108020; });
(void)(co_await Each{({ const Value t108021 = a2_48552; ({ const Value t108022[] = {TX(907), Value(1.5)}; invoke(t108021, NM(890), SITE(72783), t108022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108023 = a2_48552; ({ const Value t108024[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108023, NM(892), SITE(72784), t108024, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t108025 = a2_48552; invoke(t108025, NM(892), SITE(72785), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 33995
static Sleeper g7621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48820 = c[0]; Value x_48821 = c[1]; Value t109144 = c[2]; if (t109144.undef()) t109144 = Value(1.2); Value v_48822 = t109144; Value t109145 = c[3]; if (t109145.undef()) t109145 = Value(false); Value back4_48823 = t109145; 
double d_48824 = (less(x_48821, get(a2_48820, NM(0), SITE(73660)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_48823)) {
(void)({ const double t109146 = d_48824; set(a2_48820, NM(85), Value(t109146), SITE(73661)); t109146; });
}
while ((((num(x_48821) - num(get(a2_48820, NM(0), SITE(73662)))) * d_48824) > 0.01)) {
{
(void)({ const Value t109147 = a2_48820; const Value t109149 = get(t109147, NM(0), SITE(73663)); const Value t109150 = add(t109149, Value((d_48824 * ({ double t109151 = (num(v_48822) * num((co_await Rest{undefined}))); Jmin(t109151, ((num(x_48821) - num(get(a2_48820, NM(0), SITE(73664)))) * d_48824)); })))); set(t109147, NM(0), t109150, SITE(73665)); t109150; });
(void)({ const Value t109152 = get(a2_48820, NM(0), SITE(73666)); set(a2_48820, NM(516), t109152, SITE(73667)); t109152; });
}
}
co_return undefined;
}
Value w7621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// direct 34367
Value w7680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48969 = c[0]; 
Value N8_48970 = get(self, NM(469), SITE(74188)); Value R3_48971 = get(self, NM(1274), SITE(74189)); Value E2_48972 = get(self, NM(455), SITE(74190)); Value G14_48973 = get(self, NM(1370), SITE(74191)); double k_48975 = std::sqrt(num(E2_48972));
Value M6_48976 = get(self, NM(1909), SITE(74192));
if ((!truthy(M6_48976) || (({ const Value t109681 = M6_48976; const Value t109683 = get(t109681, NM(93), SITE(74193)); const double t109684 = (num(t109683) - num(dt_48969)); set(t109681, NM(93), Value(t109684), SITE(74194)); t109684; }) < 0.0))) {
(void)(M6_48976 = ({ const Value t109686 = (truthy(({ const Value t109685 = M6_48976; !truthy(t109685) ? t109685 : Value(!truthy(get(M6_48976, NM(726), SITE(74195)))); })) ? made(SHAPE(1335), {Value(true), Value((f7681(35.0, 100.0, R3_48971) / k_48975))}) : made(SHAPE(1336), {Value(false), Value((f7681(60.0, 150.0, R3_48971) * k_48975)), Value((less(E2_48972, Value(0.3), 0) ? 1.0 : ((less(E2_48972, Value(0.8), 1) && less(call(R3_48971, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1909), t109686, SITE(74196)); t109686; }));
}
{ double i_48982 = 1.0;
for (; (i_48982 < 4.0); (i_48982 = (i_48982 + 1.0))) {
(void)({ const Value t109688 = N8_48970; const Value t109689 = Value(i_48982); const Value t109690 = element(t109688, t109689); const double t109691 = (num(t109690) - (num(dt_48969) * (0.4 + (0.6 * num(E2_48972))))); put(t109688, t109689, Value(t109691)); t109691; });
} }
Value on13_48977 = ({ const Value t109692 = self; invoke(t109692, NM(2131), SITE(74197), nullptr, uint32_t(0)); }); bool full_48978 = (less(on13_48977, get(self, NM(565), SITE(74198)), 3) || ({ Value t109694 = ({ const Value t109693 = self; invoke(t109693, NM(1747), SITE(74199), nullptr, uint32_t(0)); }); less(t109694, Value((2.0 + (5.0 * num(E2_48972)))), 1); }));
(void)({ const Value t109695 = self; const Value t109697 = get(t109695, NM(267), SITE(74200)); const double t109698 = (num(t109697) - (num(dt_48969) * (truthy(on13_48977) ? 1.0 : 1.7))); set(t109695, NM(267), Value(t109698), SITE(74201)); t109698; });
(void)({ const double t109699 = (3.1 / Jpow(num(E2_48972), 0.8)); set(G14_48973, NM(498), Value(t109699), SITE(74202)); t109699; });
(void)({ const double t109700 = (less(E2_48972, Value(0.7), 1) ? 3.0 : 2.0); set(G14_48973, NM(929), Value(t109700), SITE(74203)); t109700; });
(void)({ const bool t109701 = (full_48978 || less(get(self, NM(267), SITE(74204)), Value(0.0), 1)); set(G14_48973, NM(2242), Value(t109701), SITE(74205)); t109701; });
if (truthy(({ const Value t109702 = get(G14_48973, NM(2242), SITE(74206)); truthy(t109702) ? t109702 : get(G14_48973, NM(2524), SITE(74207)); }))) {
return undefined;
}
Value odd3_48979 = ({ const Value t109703 = get(self, NM(2645), SITE(74208)); ({ const Value t109704[] = {Value(function(w7682, "", 1, {}, 2))}; invoke(t109703, NM(8), SITE(74209), t109704, uint32_t(1)); }); });
{ double r_48984 = 3.0;
for (; (r_48984 >= 0.0); (r_48984 = (r_48984 - 1.0))) {
{
if (truthy(({ const Value t109708 = ({ const double t109706 = r_48984; !truthy(t109706) ? Value(t109706) : Value(less(element(N8_48970, r_48984), Value(0.0), 1)); }); truthy(t109708) ? t109708 : ({ const bool t109707 = (r_48984 > 1.0); !t109707 ? Value(t109707) : odd3_48979; }); }))) {
continue;
}
Value p_48985 = ({ const Value t109709 = self; ({ const Value t109710[] = {Value(r_48984)}; invoke(t109709, NM(887), SITE(74210), t109710, uint32_t(1)); }); });
if (!truthy(p_48985)) {
{
if (truthy(r_48984)) {
(void)({ const double t109711 = 6.0; put(N8_48970, Value(r_48984), Value(t109711)); t109711; });
}
continue;
}
}
if (truthy(r_48984)) {
(void)({ double t109714 = r_48984; ({ const Value t109713 = ({ Value t109712 = listed({Value(0.0), Value(f7681(110.0, 230.0, R3_48971)), Value(f7681(290.0, 560.0, R3_48971)), Value(f7681(760.0, 1300.0, R3_48971))}); element(t109712, r_48984); }); put(N8_48970, Value(t109714), t109713); t109713; }); });
}
(void)({ const double t109715 = ((truthy(get(M6_48976, NM(726), SITE(74211))) ? f7681(25.0, 65.0, R3_48971) : f7681(13.0, 40.0, R3_48971)) / k_48975); set(self, NM(267), Value(t109715), SITE(74212)); t109715; });
(void)({ const bool t109716 = true; set(G14_48973, NM(2242), Value(t109716), SITE(74213)); t109716; });
(void)({ const Value t109717 = self; ({ const Value t109718[] = {p_48985, get(p_48985, NM(794), SITE(74214))}; invoke(t109717, NM(857), SITE(74215), t109718, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t109719 = 5.0; set(self, NM(267), Value(t109719), SITE(74216)); t109719; });
return undefined;
}
// function 34562
Value w7724(const Call& c) { (void)c;     Value a2_49148 = c[0]; 
return ({ const Value t110086 = ({ const Value t110085 = get(a2_49148, NM(404), SITE(74550)); !truthy(t110085) ? t110085 : Value(!truthy(get(a2_49148, NM(919), SITE(74551)))); }); !truthy(t110086) ? t110086 : Value(!truthy(get(a2_49148, NM(896), SITE(74552)))); });
}
// hang 35308
Value w7830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49801 = c[0]; Value x_49802 = c[1]; Value y_49803 = c[2]; Value m3_49804 = c[3]; Value d_49805 = c[4]; Value o_49806 = c[5]; 
double k_49807 = Jmax(num(m3_49804), 0.55);
(void)({ const Value t111215 = ({ const Value t111212 = o_49806; ({ const Value t111213[] = {({ Value t111214 = G.HUES_1004; element(t111214, double(i32((num(get(o_49806, NM(958), SITE(75283))) * 5.0)) | i32(0.0))); })}; invoke(t111212, NM(199), SITE(75284), t111213, uint32_t(1)); }); }); set(c2_49801, NM(49), t111215, SITE(75285)); t111215; });
(void)({ const Value t111216 = c2_49801; invoke(t111216, NM(132), SITE(75286), nullptr, uint32_t(0)); });
(void)({ const Value t111217 = c2_49801; ({ const Value t111218[] = {add(x_49802, Value(((num(d_49805) * 2.0) * k_49807))), Value((num(y_49803) - (2.3 * k_49807)))}; invoke(t111217, NM(139), SITE(75287), t111218, uint32_t(2)); }); });
(void)({ const Value t111219 = c2_49801; ({ const Value t111220[] = {Value((num(x_49802) - ((num(d_49805) * 2.6) * k_49807))), Value((num(y_49803) - (3.5 * k_49807)))}; invoke(t111219, NM(138), SITE(75288), t111220, uint32_t(2)); }); });
(void)({ const Value t111221 = c2_49801; ({ const Value t111222[] = {Value((num(x_49802) - ((num(d_49805) * 1.5) * k_49807))), Value((num(y_49803) - (2.3 * k_49807)))}; invoke(t111221, NM(138), SITE(75289), t111222, uint32_t(2)); }); });
(void)({ const Value t111223 = c2_49801; invoke(t111223, NM(137), SITE(75290), nullptr, uint32_t(0)); });
(void)({ const Value t111224 = c2_49801; invoke(t111224, NM(134), SITE(75291), nullptr, uint32_t(0)); });
(void)({ const Value t111225 = get(o_49806, NM(196), SITE(75292)); set(c2_49801, NM(131), t111225, SITE(75293)); t111225; });
(void)({ const double t111226 = 0.7; set(c2_49801, NM(135), Value(t111226), SITE(75294)); t111226; });
(void)({ const Value t111227 = c2_49801; invoke(t111227, NM(132), SITE(75295), nullptr, uint32_t(0)); });
(void)({ const Value t111228 = c2_49801; ({ const Value t111229[] = {add(x_49802, Value(((num(d_49805) * 0.3) * k_49807))), Value((num(y_49803) - (2.4 * k_49807)))}; invoke(t111228, NM(139), SITE(75296), t111229, uint32_t(2)); }); });
(void)({ const Value t111230 = c2_49801; ({ const Value t111231[] = {add(x_49802, Value(((num(d_49805) * 0.5) * k_49807))), Value((num(y_49803) - (0.3 * k_49807)))}; invoke(t111230, NM(138), SITE(75297), t111231, uint32_t(2)); }); });
(void)({ const Value t111232 = c2_49801; ({ const Value t111233[] = {Value((num(x_49802) - ((num(d_49805) * 0.1) * k_49807))), Value((num(y_49803) - (0.2 * k_49807)))}; invoke(t111232, NM(138), SITE(75298), t111233, uint32_t(2)); }); });
(void)({ const Value t111234 = c2_49801; ({ const Value t111235[] = {add(x_49802, Value(((num(d_49805) * 0.1) * k_49807))), Value((num(y_49803) - (2.4 * k_49807)))}; invoke(t111234, NM(138), SITE(75299), t111235, uint32_t(2)); }); });
(void)({ const Value t111236 = c2_49801; invoke(t111236, NM(136), SITE(75300), nullptr, uint32_t(0)); });
(void)({ const double t111237 = Jmax(1.0, (0.32 * k_49807)); set(c2_49801, NM(135), Value(t111237), SITE(75301)); t111237; });
(void)({ const Value t111238 = c2_49801; invoke(t111238, NM(132), SITE(75302), nullptr, uint32_t(0)); });
(void)({ const Value t111239 = c2_49801; ({ const Value t111240[] = {Value((num(x_49802) - ((num(d_49805) * 1.2) * k_49807))), Value((num(y_49803) - (0.55 * k_49807)))}; invoke(t111239, NM(139), SITE(75303), t111240, uint32_t(2)); }); });
(void)({ const Value t111241 = c2_49801; ({ const Value t111242[] = {add(x_49802, Value(((num(d_49805) * 0.5) * k_49807))), Value((num(y_49803) - (0.75 * k_49807)))}; invoke(t111241, NM(138), SITE(75304), t111242, uint32_t(2)); }); });
(void)({ const Value t111243 = c2_49801; invoke(t111243, NM(136), SITE(75305), nullptr, uint32_t(0)); });
return undefined;
}
// biplane 35388
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49816 = c[0]; Value x_49817 = c[1]; Value y_49818 = c[2]; Value m3_49819 = c[3]; Value d_49820 = c[4]; Value o_49821 = c[5]; 
double k_49822 = Jmax(num(m3_49819), 0.8);
(void)({ const Value t111329 = c2_49816; invoke(t111329, NM(54), SITE(75362), nullptr, uint32_t(0)); });
(void)({ const Value t111330 = c2_49816; ({ const Value t111331[] = {x_49817, y_49818}; invoke(t111330, NM(153), SITE(75363), t111331, uint32_t(2)); }); });
(void)({ const Value t111332 = c2_49816; ({ const Value t111333[] = {Value((num(d_49820) * k_49822)), Value(k_49822)}; invoke(t111332, NM(128), SITE(75364), t111333, uint32_t(2)); }); });
(void)({ const Value t111334 = get(o_49821, NM(196), SITE(75365)); set(c2_49816, NM(131), t111334, SITE(75366)); t111334; });
(void)({ const double t111335 = (0.7 / k_49822); set(c2_49816, NM(135), Value(t111335), SITE(75367)); t111335; });
(void)({ const Value t111336 = get(o_49821, NM(196), SITE(75368)); set(c2_49816, NM(49), t111336, SITE(75369)); t111336; });
(void)({ const Value t111337 = c2_49816; invoke(t111337, NM(132), SITE(75370), nullptr, uint32_t(0)); });
(void)({ const Value t111338 = c2_49816; ({ const Value t111339[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU19_1003)}; invoke(t111338, NM(146), SITE(75371), t111339, uint32_t(5)); }); });
(void)({ const Value t111340 = c2_49816; invoke(t111340, NM(134), SITE(75372), nullptr, uint32_t(0)); });
(void)({ const Value t111341 = c2_49816; invoke(t111341, NM(132), SITE(75373), nullptr, uint32_t(0)); });
(void)({ const Value t111342 = c2_49816; ({ const Value t111343[] = {Value(1.9), Value(0.5)}; invoke(t111342, NM(139), SITE(75374), t111343, uint32_t(2)); }); });
(void)({ const Value t111344 = c2_49816; ({ const Value t111345[] = {Value(1.5), Value(1.5)}; invoke(t111344, NM(138), SITE(75375), t111345, uint32_t(2)); }); });
(void)({ const Value t111346 = c2_49816; ({ const Value t111347[] = {Value(1.0), Value(0.5)}; invoke(t111346, NM(138), SITE(75376), t111347, uint32_t(2)); }); });
(void)({ const Value t111348 = c2_49816; invoke(t111348, NM(136), SITE(75377), nullptr, uint32_t(0)); });
(void)({ const Value t111351 = ({ const Value t111349 = o_49821; ({ const Value t111350[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111349, NM(199), SITE(75378), t111350, uint32_t(1)); }); }); set(c2_49816, NM(49), t111351, SITE(75379)); t111351; });
(void)({ const Value t111352 = c2_49816; invoke(t111352, NM(132), SITE(75380), nullptr, uint32_t(0)); });
(void)({ const Value t111353 = c2_49816; ({ const Value t111354[] = {Value(2.9), Value((-0.5))}; invoke(t111353, NM(139), SITE(75381), t111354, uint32_t(2)); }); });
(void)({ const Value t111355 = c2_49816; ({ const Value t111356[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t111355, NM(322), SITE(75382), t111356, uint32_t(4)); }); });
(void)({ const Value t111357 = c2_49816; ({ const Value t111358[] = {Value(0.5), Value(0.6)}; invoke(t111357, NM(138), SITE(75383), t111358, uint32_t(2)); }); });
(void)({ const Value t111359 = c2_49816; ({ const Value t111360[] = {Value((-3.5)), Value(0.1)}; invoke(t111359, NM(138), SITE(75384), t111360, uint32_t(2)); }); });
(void)({ const Value t111361 = c2_49816; ({ const Value t111362[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t111361, NM(322), SITE(75385), t111362, uint32_t(4)); }); });
(void)({ const Value t111363 = c2_49816; ({ const Value t111364[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t111363, NM(322), SITE(75386), t111364, uint32_t(4)); }); });
(void)({ const Value t111365 = c2_49816; ({ const Value t111366[] = {Value((-0.7)), Value((-0.5))}; invoke(t111365, NM(138), SITE(75387), t111366, uint32_t(2)); }); });
(void)({ const Value t111367 = c2_49816; ({ const Value t111368[] = {Value((-0.4)), Value((-0.35))}; invoke(t111367, NM(138), SITE(75388), t111368, uint32_t(2)); }); });
(void)({ const Value t111369 = c2_49816; ({ const Value t111370[] = {Value(0.1), Value((-0.5))}; invoke(t111369, NM(138), SITE(75389), t111370, uint32_t(2)); }); });
(void)({ const Value t111371 = c2_49816; invoke(t111371, NM(137), SITE(75390), nullptr, uint32_t(0)); });
(void)({ const Value t111372 = c2_49816; invoke(t111372, NM(134), SITE(75391), nullptr, uint32_t(0)); });
(void)({ const Value t111373 = c2_49816; invoke(t111373, NM(136), SITE(75392), nullptr, uint32_t(0)); });
(void)({ const Value t111374 = c2_49816; invoke(t111374, NM(132), SITE(75393), nullptr, uint32_t(0)); });
(void)({ const Value t111375 = c2_49816; ({ const Value t111376[] = {Value(0.9), Value((-1.6))}; invoke(t111375, NM(139), SITE(75394), t111376, uint32_t(2)); }); });
(void)({ const Value t111377 = c2_49816; ({ const Value t111378[] = {Value(0.8), Value(0.5)}; invoke(t111377, NM(138), SITE(75395), t111378, uint32_t(2)); }); });
(void)({ const Value t111379 = c2_49816; ({ const Value t111380[] = {Value(2.0), Value((-1.6))}; invoke(t111379, NM(139), SITE(75396), t111380, uint32_t(2)); }); });
(void)({ const Value t111381 = c2_49816; ({ const Value t111382[] = {Value(1.7), Value(0.5)}; invoke(t111381, NM(138), SITE(75397), t111382, uint32_t(2)); }); });
(void)({ const Value t111383 = c2_49816; ({ const Value t111384[] = {Value(2.0), Value((-1.6))}; invoke(t111383, NM(139), SITE(75398), t111384, uint32_t(2)); }); });
(void)({ const Value t111385 = c2_49816; ({ const Value t111386[] = {Value(0.8), Value(0.5)}; invoke(t111385, NM(138), SITE(75399), t111386, uint32_t(2)); }); });
(void)({ const Value t111387 = c2_49816; invoke(t111387, NM(136), SITE(75400), nullptr, uint32_t(0)); });
(void)({ const Value t111388 = c2_49816; ({ const Value t111389[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t111388, NM(235), SITE(75401), t111389, uint32_t(4)); }); });
(void)({ const Value t111390 = c2_49816; ({ const Value t111391[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t111390, NM(235), SITE(75402), t111391, uint32_t(4)); }); });
(void)({ const Value t111392 = get(o_49821, NM(196), SITE(75403)); set(c2_49816, NM(49), t111392, SITE(75404)); t111392; });
(void)({ const Value t111393 = c2_49816; invoke(t111393, NM(132), SITE(75405), nullptr, uint32_t(0)); });
(void)({ const Value t111394 = c2_49816; ({ const Value t111395[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU19_1003)}; invoke(t111394, NM(146), SITE(75406), t111395, uint32_t(5)); }); });
(void)({ const Value t111396 = c2_49816; invoke(t111396, NM(134), SITE(75407), nullptr, uint32_t(0)); });
(void)({ const double t111397 = 0.5; set(c2_49816, NM(151), Value(t111397), SITE(75408)); t111397; });
(void)({ const Value t111398 = c2_49816; invoke(t111398, NM(132), SITE(75409), nullptr, uint32_t(0)); });
(void)({ const Value t111399 = c2_49816; ({ const Value t111400[] = {Value(3.15), Value((-1.1))}; invoke(t111399, NM(139), SITE(75410), t111400, uint32_t(2)); }); });
(void)({ const Value t111401 = c2_49816; ({ const Value t111402[] = {Value(3.15), Value(1.1)}; invoke(t111401, NM(138), SITE(75411), t111402, uint32_t(2)); }); });
(void)({ const Value t111403 = c2_49816; invoke(t111403, NM(136), SITE(75412), nullptr, uint32_t(0)); });
(void)({ const double t111404 = 1.0; set(c2_49816, NM(151), Value(t111404), SITE(75413)); t111404; });
(void)({ const Value t111405 = c2_49816; invoke(t111405, NM(61), SITE(75414), nullptr, uint32_t(0)); });
return undefined;
}
// step 36327
Value w7858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t111712 = c[0]; needObject(t111712); Value s2_49947 = get(t111712, NM(81), SITE(75637)); Value v_49948 = get(t111712, NM(141), SITE(75638)); Value time_49949 = get(t111712, NM(94), SITE(75639)); Value t111713 = get(t111712, NM(11), SITE(75640)); if (t111713.undef()) t111713 = Value(4.6); Value len_49950 = t111713; Value t111714 = get(t111712, NM(179), SITE(75641)); if (t111714.undef()) t111714 = Value(0.0); Value dark4_49951 = t111714; Value here3_49952 = get(t111712, NM(91), SITE(75642)); Value doy_49953 = get(t111712, NM(301), SITE(75643)); Value t111715 = get(t111712, NM(1363), SITE(75644)); if (t111715.undef()) t111715 = Value(array()); Value cars6_49954 = t111715; Value t111716 = get(t111712, NM(1297), SITE(75645)); if (t111716.undef()) t111716 = Value((-99.0)); Value alarm_49955 = t111716; Value t111717 = get(t111712, NM(454), SITE(75646)); if (t111717.undef()) t111717 = Value(false); Value over18_49956 = t111717; 
(void)({ const Value t111718 = over18_49956; set(self, NM(454), t111718, SITE(75647)); t111718; });
Value dt_49957 = (looseEqual(get(self, NM(93), SITE(75649)), null) ? Value(0.0) : ({ const Value t111719[] = {Value((num(time_49949) - num(get(self, NM(93), SITE(75648))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t111719, uint32_t(3)); })); bool jump_49958 = (looseEqual(get(self, NM(93), SITE(75650)), null) || (std::fabs((num(s2_49947) - num(get(self, NM(81), SITE(75651))))) > 400.0));
(void)({ const Value t111720 = time_49949; set(self, NM(93), t111720, SITE(75652)); t111720; });
(void)({ const Value t111721 = s2_49947; set(self, NM(81), t111721, SITE(75653)); t111721; });
(void)({ const Value t111722 = v_49948; set(self, NM(141), t111722, SITE(75654)); t111722; });
(void)({ const Value t111723 = dark4_49951; set(self, NM(179), t111723, SITE(75655)); t111723; });
(void)({ const Value t111724 = here3_49952; set(self, NM(91), t111724, SITE(75656)); t111724; });
(void)({ const Value t111725 = doy_49953; set(self, NM(301), t111725, SITE(75657)); t111725; });
if (!truthy(get(get(get(self, NM(32), SITE(75658)), NM(62), SITE(75659)), NM(2545), SITE(75660)))) {
return undefined;
}
Value R3_49959 = get(self, NM(174), SITE(75661)); double a2_49960 = std::floor(({ double t111726 = (num(s2_49947) - 900.0); (t111726 / G.CELL5_1022); })); double b_49961 = std::floor(({ Value t111727 = add(s2_49947, R3_49959); (num(t111727) / G.CELL5_1022); }));
{ double n3_49962 = a2_49960;
for (; (n3_49962 <= b_49961); (n3_49962 = (n3_49962 + 1.0))) {
{
Value p_49963 = ({ const Value t111729 = self; ({ const Value t111730[] = {Value(n3_49962)}; invoke(t111729, NM(794), SITE(75662), t111730, uint32_t(1)); }); });
if (truthy(({ const Value t111736 = ({ const bool t111733 = !truthy(p_49963); t111733 ? Value(t111733) : ({ const Value t111731 = get(self, NM(757), SITE(75663)); ({ const Value t111732[] = {Value(n3_49962)}; invoke(t111731, NM(10), SITE(75664), t111732, uint32_t(1)); }); }); }); truthy(t111736) ? t111736 : ({ const Value t111734 = get(self, NM(825), SITE(75665)); ({ const Value t111735[] = {Value(n3_49962)}; invoke(t111734, NM(10), SITE(75666), t111735, uint32_t(1)); }); }); }))) {
continue;
}
double d_49964 = (num(get(p_49963, NM(81), SITE(75667))) - num(s2_49947));
if ((less(Value(d_49964), R3_49959, 1) || ((d_49964 < (-60.0)) && !jump_49958))) {
continue;
}
if ((d_49964 < Jmin(400.0, (num(R3_49959) * 0.6)))) {
{
(void)({ const Value t111737 = get(self, NM(825), SITE(75668)); ({ const Value t111738[] = {Value(n3_49962), Value(1.0)}; invoke(t111737, NM(150), SITE(75669), t111738, uint32_t(2)); }); });
continue;
}
}
Value g_49965 = ({ const Value t111739 = self; ({ const Value t111740[] = {p_49963}; invoke(t111739, NM(1193), SITE(75670), t111740, uint32_t(1)); }); });
if (truthy(g_49965)) {
(void)({ const Value t111741 = get(self, NM(757), SITE(75671)); ({ const Value t111742[] = {Value(n3_49962), g_49965}; invoke(t111741, NM(150), SITE(75672), t111742, uint32_t(2)); }); });
} else {
(void)({ const Value t111743 = get(self, NM(825), SITE(75673)); ({ const Value t111744[] = {Value(n3_49962), Value(1.0)}; invoke(t111743, NM(150), SITE(75674), t111744, uint32_t(2)); }); });
}
}
} }
for (Walk t111745(({ const Value t111746 = get(self, NM(825), SITE(75675)); invoke(t111746, NM(415), SITE(75676), nullptr, uint32_t(0)); })); t111745.next();) { Value n3_49966 = t111745.now();
if (({ double t111748 = std::fabs((({ Value t111747 = add(n3_49966, Value(0.5)); (num(t111747) * G.CELL5_1022); }) - num(s2_49947))); (t111748 > (G.CELL5_1022 * 1.5)); })) {
(void)({ const Value t111749 = get(self, NM(825), SITE(75677)); ({ const Value t111750[] = {n3_49966}; invoke(t111749, NM(471), SITE(75678), t111750, uint32_t(1)); }); });
}
}
for (Walk t111751(get(self, NM(757), SITE(75679))); t111751.next();) { const Value t111752 = listOf(t111751.now()); Value n3_49967 = element(t111752, 0.0); Value g_49968 = element(t111752, 1.0);
{
if (({ double t111753 = std::fabs((num(get(g_49968, NM(81), SITE(75680))) - num(s2_49947))); less(Value(t111753), add(R3_49959, Value(900.0)), 1); })) {
{
(void)({ const Value t111754 = get(self, NM(757), SITE(75681)); ({ const Value t111755[] = {n3_49967}; invoke(t111754, NM(471), SITE(75682), t111755, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t111756 = self; ({ const Value t111757[] = {g_49968, dt_49957, s2_49947, v_49948, len_49950, cars6_49954, Value(((num(time_49949) - num(alarm_49955)) < 4.0))}; invoke(t111756, NM(1419), SITE(75683), t111757, uint32_t(7)); }); });
}
}
return undefined;
}
// function 41272
Value w7972(const Call& c) { (void)c;     Value q2_50448 = c[0]; 
return ({ const Value t112721 = ({ const Value t112719 = q2_50448; ({ const Value t112720[] = {TX(25)}; invoke(t112719, NM(45), SITE(76298), t112720, uint32_t(1)); }); }); ({ const Value t112722[] = {global(NM(1012), SITE(76299))}; invoke(t112721, NM(41), SITE(76300), t112722, uint32_t(1)); }); });
}
// function 44538
Value w8133(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51289 = c.fn->held_()[0]; const Value s2_51288 = c.fn->held_()[1]; const Value ph_51286 = c.fn->held_()[2]; const Value C3_51291 = c.fn->held_()[3]; const double reach5_51292 = num(c.fn->held_()[4]);  Value x_51294 = c[0]; Value y_51295 = c[1]; 
Value X_51296 = add(x_51294, Value((num(lean5_51289) * (num(y_51295) - 0.82)))); Value m3_51297 = ({ const Value t114203[] = {add(Value((num(X_51296) * 0.7)), s2_51288), Value(({ double t114204 = (num(y_51295) * 0.22); (t114204 + (num(ph_51286) * 0.05)); }))}; call(G.fb_1196, undefined, t114203, uint32_t(2)); }); Value n1_51298 = ({ const Value t114205[] = {add(Value((num(X_51296) * 1.6)), s2_51288), Value(({ double t114206 = (num(y_51295) * 0.13); (t114206 + (num(ph_51286) * 0.09)); }))}; call(G.fb_1196, undefined, t114205, uint32_t(2)); }); Value n22_51299 = ({ const Value t114207[] = {add(Value((num(X_51296) * 4.1)), s2_51288), Value(({ double t114208 = (num(y_51295) * 0.18); (t114208 + (num(ph_51286) * 0.14)); }))}; call(G.fb_1196, undefined, t114207, uint32_t(2)); }); Value b_51300 = ({ const Value t114209[] = {Value(({ double t114210 = (num(x_51294) * 1.9); (t114210 + (num(s2_51288) * 3.0)); })), Value(({ double t114211 = (num(y_51295) * 3.1); (t114211 + (num(ph_51286) * 0.04)); }))}; call(G.fb_1196, undefined, t114209, uint32_t(2)); }); Value b2_51301 = ({ const Value t114212[] = {add(Value((num(x_51294) * 5.2)), s2_51288), Value(({ double t114213 = (num(y_51295) * 7.3); (t114213 + (num(ph_51286) * 0.06)); }))}; call(G.fb_1196, undefined, t114212, uint32_t(2)); });
double v_51302 = 0.0; double cap3_51303 = 0.0;
for (Walk t114214(C3_51291); t114214.next();) { const Value t114215 = listOf(t114214.now()); Value c2_51306 = element(t114215, 0.0); Value w_51307 = element(t114215, 1.0); Value k_51308 = element(t114215, 2.0);
{
double d_51309 = ({ double t114216 = (num(X_51296) - num(c2_51306)); (t114216 / (num(w_51307) * (1.45 - (0.45 * num(y_51295))))); }); double e_51310 = ({ double t114217 = (num(x_51294) - num(c2_51306)); (t114217 / (num(w_51307) * 2.3)); }); double h4_51311 = ({ double t114219 = ({ double t114218 = (num(y_51295) - 0.845); (t114218 - (0.03 * num(b_51300))); }); (t114219 / (less(y_51295, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_51301))))); });
(void)(v_51302 = ({ double t114220 = v_51302; Jmax(t114220, (num(k_51308) * std::exp((((-d_51309) * d_51309) * 1.2)))); }));
(void)(cap3_51303 = ({ double t114221 = cap3_51303; Jmax(t114221, (num(k_51308) * std::exp(((((-e_51310) * e_51310) * 1.6) - (h4_51311 * h4_51311))))); }));
}
}
(void)(v_51302 = ({ double t114225 = v_51302; (t114225 * num(({ const Value t114222[] = {Value(({ double t114224 = ({ double t114223 = (1.0 + (0.55 * num(m3_51297))); (t114223 + (0.3 * num(n1_51298))); }); (t114224 + (0.1 * num(n22_51299))); }))}; call(G.clamp_25, undefined, t114222, uint32_t(1)); }))); }));
Value foot7_51304 = ((reach5_51292 > 0.0) ? ({ const Value t114226[] = {y_51295, Value((reach5_51292 * (0.6 + (0.8 * num(add(Value(0.5), n1_51298)))))), Value((reach5_51292 + 0.34))}; call(G.ease_28, undefined, t114226, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t114227[] = {y_51295, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t114227, uint32_t(3)); })))))); double up6_51305 = (1.0 - num(({ const Value t114228[] = {y_51295, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t114228, uint32_t(3)); })));
(void)(cap3_51303 = ({ Value t114233 = ({ const Value t114229[] = {Value(({ double t114231 = ({ double t114230 = cap3_51303; (t114230 + (0.35 * num(b_51300))); }); (t114231 + (0.14 * num(b2_51301))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t114229, uint32_t(3)); }); (num(t114233) * num(({ const Value t114232[] = {Value(cap3_51303), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t114232, uint32_t(3)); }))); }));
(void)(G.A_1198 = Value(({ double t114235 = (((0.62 * num(({ const Value t114234[] = {Value(v_51302), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t114234, uint32_t(3)); }))) * num(foot7_51304)) * up6_51305); Jmax(t114235, (0.92 * cap3_51303)); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114236[] = {Value(({ double t114238 = ({ double t114237 = (0.1 + ((0.62 * v_51302) * up6_51305)); (t114237 + (0.55 * cap3_51303)); }); (t114238 + (0.08 * num(n22_51299))); }))}; call(G.clamp_25, undefined, t114236, uint32_t(1)); }));
return undefined;
}
// hook 44642
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51440 = c[0]; Value seed2_51441 = c[1]; Value ph_51442 = c[2]; 
Value r_51443 = ({ const Value t114410[] = {seed2_51441, Value(19.0)}; call(G.dice4_1202, undefined, t114410, uint32_t(2)); }); Value l_51444 = Value(array()); double n3_51445 = Jround(((num(W6_51440) * 1.6) + 1.5)); double d_51446 = ({ call(r_51443, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_51447 = 0.0;
for (; (i_51447 < n3_51445); (i_51447 = (i_51447 + 1.0))) {
{
Value L2_51448 = ({ const Value t114412[] = {Value(0.5), Value(1.05)}; call(r_51443, undefined, t114412, uint32_t(2)); }); double hx7_51449 = (num(W6_51440) * (0.1 + ((0.62 * num(({ double t114414 = i_51447; add(Value(t114414), ({ const Value t114413[] = {Value(0.1), Value(0.9)}; call(r_51443, undefined, t114413, uint32_t(2)); })); }))) / n3_51445)));
(void)({ const Value t114415 = l_51444; ({ const Value t114416[] = {listed({Value(((d_51446 > 0.0) ? hx7_51449 : (num(W6_51440) - hx7_51449))), ({ const Value t114417[] = {Value(0.52), Value(0.82)}; call(r_51443, undefined, t114417, uint32_t(2)); }), L2_51448, Value(({ Value t114419 = ({ const Value t114418[] = {Value(0.26), Value(0.44)}; call(r_51443, undefined, t114418, uint32_t(2)); }); (num(t114419) * (0.5 + (0.5 * num(L2_51448)))); })), ({ const Value t114420[] = {Value(0.045), Value(0.085)}; call(r_51443, undefined, t114420, uint32_t(2)); }), ({ const Value t114421[] = {Value(0.0), Value(9.0)}; call(r_51443, undefined, t114421, uint32_t(2)); }), ({ const Value t114422[] = {Value(0.7), Value(1.0)}; call(r_51443, undefined, t114422, uint32_t(2)); })})}; invoke(t114415, NM(5), SITE(76995), t114416, uint32_t(1)); }); });
}
} }
return Value(function(w8144, "", 2, {l_51444, ph_51442, Value(d_51446)}, 2));
}
// draw 46922
Value w8278(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52244 = c.fn->held_()[0]; const Value e_52247 = c.fn->held_()[1];   
return ({ const Value t116609 = self; ({ const Value t116610[] = {K_52244, e_52247}; invoke(t116609, NM(908), SITE(78778), t116610, uint32_t(2)); }); });
}
// function 47363
Value w8313(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52410 = c.fn->held_()[0]; const Value z_52417 = c.fn->held_()[1];  Value col_52420 = c[0]; Value a2_52421 = c[1]; 
return ({ const Value t117268 = self; ({ const Value t117269[] = {K_52410, z_52417, col_52420, a2_52421}; invoke(t117268, NM(229), SITE(79300), t117269, uint32_t(4)); }); });
}
// held 47680
Value w8340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52613 = c[0]; Value x_52614 = c[1]; Value y_52615 = c[2]; Value m3_52616 = c[3]; Value o_52617 = c[4]; 
(void)({ const Value t117680 = get(self, NM(1010), SITE(79647)); ({ const Value t117681[] = {K_52613, x_52614, y_52615, m3_52616, o_52617}; invoke(t117680, NM(1416), SITE(79648), t117681, uint32_t(5)); }); });
return undefined;
}
// high4 48172
double f8379(Value z_53084, Value box10_53068, double E2_53074, Value f3_53069) { 
return ((({ Value t118539 = get(box10_53068, NM(155), SITE(80423)); (num(t118539) * num(add(z_53084, Value(E2_53074)))); }) / num(f3_53069)) + 4.0);
}
// S5 48823
Value w8414(const Call& c) { (void)c;     Value u_53482 = c[0]; 
return Value(({ double t119125 = (num(u_53482) * num(u_53482)); (t119125 * (3.0 - (2.0 * num(u_53482)))); }));
}
// clear 49021
Value w8436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t119288(get(self, NM(191), SITE(80854))); t119288.next();) { const Value t119289 = listOf(t119288.now()); Value k_53546 = element(t119289, 0.0); Value e_53547 = element(t119289, 1.0);
(void)({ const Value t119290 = self; ({ const Value t119291[] = {k_53546, e_53547}; invoke(t119290, NM(881), SITE(80855), t119291, uint32_t(2)); }); });
}
return undefined;
}
// one 49406
Value w8453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53629 = c[0]; Value X_53630 = c[1]; Value z_53631 = c[2]; Value base9_53632 = c[3]; Value k_53633 = c[4]; 
Value sd_53634 = get(get(self, NM(32), SITE(81054)), NM(72), SITE(81055)); Value R3_53635 = element(get(self, NM(344), SITE(81056)), kind3_53629);
if (truthy(get(R3_53635, NM(1724), SITE(81057)))) {
return ({ const Value t119488 = R3_53635; ({ const Value t119489[] = {X_53630, z_53631, base9_53632, k_53633, sd_53634, get(self, NM(32), SITE(81058)), self}; invoke(t119488, NM(1724), SITE(81059), t119489, uint32_t(7)); }); });
}
const Value t119490 = listOf(get(R3_53635, NM(62), SITE(81060))); Value a2_53636 = element(t119490, 0.0); Value M6_53637 = element(t119490, 1.0); double off3_53638 = Jmax(0.0, (num(z_53631) - 36.0)); double n3_53639 = ({ double t119495 = ({ double t119493 = (num(({ const Value t119491[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t119491, uint32_t(3)); })) * 0.62); (t119493 + (num(({ const Value t119492[] = {sd_53634, add(k_53633, Value(40.0)), Value((num(X_53630) / ((num(z_53631) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t119492, uint32_t(3)); })) * 0.25)); }); (t119495 + (num(({ const Value t119494[] = {sd_53634, add(k_53633, Value(80.0)), Value((num(X_53630) / ((num(z_53631) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t119494, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_53635, NM(390), SITE(81061)))) {
{
Value side7_53641 = ({ const Value t119496[] = {sd_53634, Value(610.0), Value((num(X_53630) / 2300.0))}; call(G.noise_30, undefined, t119496, uint32_t(3)); }); Value near11_53642 = add(add(base9_53632, Value((Jmin(off3_53638, 700.0) * (less(side7_53641, Value(0.0), 1) ? (0.22 * num(side7_53641)) : (0.75 * num(side7_53641)))))), Value(((off3_53638 * 0.05) * n3_53639))); double r_53643 = (1.0 - std::fabs(num(({ const Value t119497[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t119497, uint32_t(3)); })))); double r22_53644 = (1.0 - std::fabs(num(({ const Value t119498[] = {sd_53634, add(k_53633, Value(40.0)), Value((num(X_53630) / ((num(z_53631) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t119498, uint32_t(3)); })))); double r32_53645 = (1.0 - std::fabs(num(({ const Value t119499[] = {sd_53634, add(k_53633, Value(60.0)), Value((num(X_53630) / ((num(z_53631) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t119499, uint32_t(3)); })))); double peaks_53646 = ((((1380.0 + ((1250.0 * r_53643) * r_53643)) + ((520.0 * r22_53644) * r22_53644)) + ((170.0 * r32_53645) * r32_53645)) + (120.0 * n3_53639));
return ({ const Value t119500[] = {near11_53642, Value((Jmax(peaks_53646, 700.0) + (less(z_53631, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t119501[] = {Value(std::log(num(z_53631))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t119501, uint32_t(3)); })}; call(G.mix_26, undefined, t119500, uint32_t(3)); });
}
}
double rise_53640 = (num(M6_53637) * (1.0 - std::exp((((-num(a2_53636)) * Jmax(4.0, off3_53638)) / num(M6_53637)))));
if (truthy(get(R3_53635, NM(453), SITE(81062)))) {
{
double q2_53647 = (1.0 - std::fabs(num(({ const Value t119502[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t119502, uint32_t(3)); }))));
return Value(({ double t119514 = ({ Value t119505 = add(base9_53632, Value(({ double t119504 = (rise_53640 * ((1.5 * num(({ const Value t119503[] = {Value(q2_53647), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t119503, uint32_t(3)); }))) + (0.12 * n3_53639))); (t119504 * (less(z_53631, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t119505) - ((off3_53638 * 0.0016) * (less(z_53631, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t119514 + ((less(z_53631, Value(1500.0), 1) && less(z_53631, Value(20000.0), 0)) ? ({ double t119513 = ({ double t119507 = (90.0 + (190.0 * num(({ const Value t119506[] = {k_53633, Value(3.0)}; call(G.hash_29, undefined, t119506, uint32_t(2)); })))); (t119507 * (less(z_53631, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t119513 * ({ double t119512 = (0.72 * num(({ const Value t119508[] = {({ const Value t119509[] = {sd_53634, add(k_53633, Value(300.0)), Value((num(X_53630) / ((num(z_53631) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119509, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t119508, uint32_t(3)); }))); (t119512 + (0.28 * num(({ const Value t119510[] = {({ const Value t119511[] = {sd_53634, add(k_53633, Value(300.0)), Value((num(X_53630) / ((num(z_53631) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119511, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t119510, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t119515 = add(base9_53632, Value((rise_53640 * ((n3_53639 * 0.85) + 0.28)))); (num(t119515) - (num(z_53631) * 0.0006)); }));
}
// pine 49628
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53796 = c[0]; 
double b_53797 = (0.06 * (num(({ const Value t119826[] = {s2_53796, Value(1.0)}; call(G.hash_29, undefined, t119826, uint32_t(2)); })) - 0.3)); Value l_53798 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53797)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_53797)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t119827 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53797)), Value(0.66)}), listed({Value((0.018 + b_53797)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_53798, NM(185), t119827, SITE(81264)); t119827; });
return l_53798;
}
// squares2 54996
Value w8620(const Call& c) { Globals& G = *now_; (void)c;     Value K_54721 = c[0]; 
for (Walk t122259(get(K_54721, NM(173), SITE(82717))); t122259.next();) { Value i_54722 = t122259.now();
if ((equal(get(i_54722, NM(9), SITE(82718)), TX(159)) && equal(get(i_54722, NM(140), SITE(82719)), TX(6462)))) {
{
Value x_54723 = ({ const Value t122260 = K_54721; ({ const Value t122261[] = {get(i_54722, NM(81), SITE(82720)), Value(66.0)}; invoke(t122260, NM(260), SITE(82721), t122261, uint32_t(2)); }); });
if ((less(x_54723, Value((num(get(get(K_54721, NM(204), SITE(82722)), NM(0), SITE(82723))) - 260.0)), 1) && less(x_54723, add(get(K_54721, NM(264), SITE(82724)), Value(260.0)), 0))) {
(void)({ const Value t122262[] = {K_54721, i_54722}; call(G.foot3_1483, undefined, t122262, uint32_t(2)); });
}
}
}
}
return undefined;
}
// trailerRibs 56780
Value w8827(const Call& c) { (void)c;     Value a2_55575 = c[0]; Value b_55576 = c[1]; Value n3_55577 = c[2]; Value y02_55578 = c[3]; Value y12_55579 = c[4]; 
return ({ const Value t123880 = ({ const Value t123878 = global(NM(126), SITE(83683)); ({ const Value t123879[] = {made(SHAPE(9), {n3_55577}), Value(function(w8828, "", 2, {a2_55575, b_55576, n3_55577, y02_55578, y12_55579}, 2))}; invoke(t123878, NM(127), SITE(83684), t123879, uint32_t(2)); }); }); ({ const Value t123881[] = {TX(26)}; invoke(t123880, NM(42), SITE(83685), t123881, uint32_t(1)); }); });
}
// dino 58013
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value K_56171 = c[0]; Value q2_56172 = c[1]; Value T4_56173 = c[2]; 
Value P14_56174 = ({ const Value t125871[] = {K_56171, q2_56172, T4_56173}; call(G.straight_1605, undefined, t125871, uint32_t(3)); }); Value g_56175 = ({ const Value t125872 = T4_56173; ({ const Value t125873[] = {listed({Value(124.0), Value(142.0), Value(92.0)})}; invoke(t125872, NM(134), SITE(84998), t125873, uint32_t(1)); }); }); Value d_56176 = ({ const Value t125874 = T4_56173; ({ const Value t125875[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t125874, NM(134), SITE(84999), t125875, uint32_t(1)); }); });
(void)({ const Value t125876 = T4_56173; ({ const Value t125877[] = {get(T4_56173, NM(0), SITE(85000)), get(T4_56173, NM(33), SITE(85001)), Value(5.0)}; invoke(t125876, NM(281), SITE(85002), t125877, uint32_t(3)); }); });
(void)({ const Value t125878 = P14_56174; ({ const Value t125879[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_56176}; invoke(t125878, NM(203), SITE(85003), t125879, uint32_t(2)); }); });
(void)({ const Value t125880 = P14_56174; ({ const Value t125881[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_56176}; invoke(t125880, NM(203), SITE(85004), t125881, uint32_t(2)); }); });
(void)({ const Value t125882 = P14_56174; ({ const Value t125883[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_56175}; invoke(t125882, NM(203), SITE(85005), t125883, uint32_t(2)); }); });
(void)({ const Value t125884 = P14_56174; ({ const Value t125885[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_56175}; invoke(t125884, NM(203), SITE(85006), t125885, uint32_t(2)); }); });
(void)({ const Value t125886 = P14_56174; ({ const Value t125887[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_56175}; invoke(t125886, NM(203), SITE(85007), t125887, uint32_t(2)); }); });
(void)({ const Value t125888 = P14_56174; ({ const Value t125889[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t125890 = K_56171; ({ const Value t125891[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125890, NM(188), SITE(85008), t125891, uint32_t(2)); }); })}; invoke(t125888, NM(207), SITE(85009), t125889, uint32_t(4)); }); });
(void)({ const Value t125892 = P14_56174; ({ const Value t125893[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t125894 = K_56171; ({ const Value t125895[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125894, NM(188), SITE(85010), t125895, uint32_t(2)); }); }), Value(0.9)}; invoke(t125892, NM(205), SITE(85011), t125893, uint32_t(3)); }); });
(void)({ const Value t125896 = P14_56174; ({ const Value t125897[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_56176}; invoke(t125896, NM(204), SITE(85012), t125897, uint32_t(5)); }); });
(void)({ const Value t125898 = P14_56174; ({ const Value t125899[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t125900 = T4_56173; ({ const Value t125901[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t125900, NM(134), SITE(85013), t125901, uint32_t(1)); }); })}; invoke(t125898, NM(204), SITE(85014), t125899, uint32_t(5)); }); });
(void)({ const Value t125902 = P14_56174; ({ const Value t125903[] = {TX(6725), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t125904 = K_56171; ({ const Value t125905[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125904, NM(188), SITE(85015), t125905, uint32_t(2)); }); })}; invoke(t125902, NM(60), SITE(85016), t125903, uint32_t(5)); }); });
(void)({ const Value t125906 = K_56171; ({ const Value t125907[] = {add(get(q2_56172, NM(81), SITE(85017)), Value(7.6)), Value((num(get(q2_56172, NM(74), SITE(85018))) - 1.0)), ({ Obj* t125908 = object(3); copyInto(t125908, ({ const Value t125909 = K_56171; ({ const Value t125910[] = {get(q2_56172, NM(78), SITE(85019))}; invoke(t125909, NM(323), SITE(85020), t125910, uint32_t(1)); }); })); t125908->put(NM(84), TX(940)); t125908->put(NM(85), Value((-1.0))); Value{t125908}; })}; invoke(t125906, NM(96), SITE(85021), t125907, uint32_t(3)); }); });
return undefined;
}
// palmtree 58432
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56428 = c[0]; 
double lean5_56429 = ((num(({ const Value t126350[] = {s2_56428, Value(1.0)}; call(G.hash_29, undefined, t126350, uint32_t(2)); })) - 0.5) * 0.06); Value m3_56430 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_56429 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_56429 - 0.009)), Value(0.9)}), listed({Value((lean5_56429 + 0.009)), Value(0.9)}), listed({Value(((lean5_56429 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t126351[] = {s2_56428, Value(lean5_56429), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1634, undefined, t126351, uint32_t(7)); })});
{ double e_56432 = 0.0;
for (; (e_56432 < 13.0); (e_56432 = (e_56432 + 1.0))) {
{
double a2_56433 = ((-2.05) + ((4.1 * e_56432) / 12.0)); double L2_56434 = (0.115 * (0.86 + (0.28 * num(({ const Value t126353[] = {s2_56428, Value(e_56432), Value(4.0)}; call(G.hash_29, undefined, t126353, uint32_t(3)); }))))); double x_56435 = (lean5_56429 + (std::sin(a2_56433) * L2_56434)); double y_56436 = (0.915 + ((std::cos(a2_56433) * L2_56434) * 0.8));
(void)({ const Value t126354 = m3_56430; ({ const Value t126355[] = {listed({listed({Value(lean5_56429), Value(0.925)}), listed({add(({ const Value t126356[] = {Value(lean5_56429), Value(x_56435), Value(0.55)}; call(G.mix_26, undefined, t126356, uint32_t(3)); }), Value(0.012)), add(({ const Value t126357[] = {Value(0.925), Value(y_56436), Value(0.5)}; call(G.mix_26, undefined, t126357, uint32_t(3)); }), Value(0.016))}), listed({Value(x_56435), Value(y_56436)}), listed({Value((num(({ const Value t126358[] = {Value(lean5_56429), Value(x_56435), Value(0.55)}; call(G.mix_26, undefined, t126358, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t126359[] = {Value(0.925), Value(y_56436), Value(0.5)}; call(G.mix_26, undefined, t126359, uint32_t(3)); })) - 0.012))})})}; invoke(t126354, NM(5), SITE(85250), t126355, uint32_t(1)); }); });
}
} }
Value g_56431 = ({ const Value t126360[] = {m3_56430}; call(G.group5_1636, undefined, t126360, uint32_t(1)); });
(void)({ const Value t126361 = listed({element(m3_56430, 0.0)}); set(g_56431, NM(583), t126361, SITE(85251)); t126361; });
return g_56431;
}
// over8 58685
Value w8983(const Call& c) { (void)c;     Value first3_56452 = c[0]; Value water5_56453 = c[1]; 
return Value(function(w8984, "", 9, {first3_56452, water5_56453}, 2));
}
// function 62050
Value w9275(const Call& c) { (void)c;     Value a2_57963 = c[0]; 
return listed({listed({a2_57963, Value(1.02)}), listed({a2_57963, Value(1.36)})});
}
// cropduster 62787
Value w9359(const Call& c) { Globals& G = *now_; (void)c;     Value K_58418 = c[0]; Value q2_58419 = c[1]; Value T4_58420 = c[2]; 
Value D9_58421 = ({ const Value t131199[] = {({ Value t131202 = get(K_58418, NM(94), SITE(88215)); add(t131202, Value((num(({ const Value t131200 = T4_58420; ({ const Value t131201[] = {Value(1.0)}; invoke(t131200, NM(97), SITE(88216), t131201, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t131199, uint32_t(1)); }); Value z_58422 = ({ Value t131203 = get(q2_58419, NM(74), SITE(88217)); add(t131203, get(D9_58421, NM(820), SITE(88218))); }); Value x_58423 = ({ const Value t131204 = K_58418; ({ const Value t131205[] = {({ Value t131206 = get(q2_58419, NM(81), SITE(88219)); add(t131206, get(D9_58421, NM(0), SITE(88220))); }), z_58422}; invoke(t131204, NM(260), SITE(88221), t131205, uint32_t(2)); }); }); Value y_58424 = ({ const Value t131207 = K_58418; ({ const Value t131208[] = {({ Value t131210 = ({ const Value t131209[] = {K_58418, get(q2_58419, NM(81), SITE(88222)), z_58422}; call(G.floorOf_1715, undefined, t131209, uint32_t(3)); }); add(t131210, get(D9_58421, NM(603), SITE(88223))); }), z_58422}; invoke(t131207, NM(261), SITE(88224), t131208, uint32_t(2)); }); }); Value k_58425 = ({ const Value t131211[] = {get(D9_58421, NM(155), SITE(88225)), Value(0.3)}; call(G.broad_1713, undefined, t131211, uint32_t(2)); }); Value P14_58426 = ({ Value t131213 = ({ Obj* t131212 = object(3); copyInto(t131212, T4_58420); t131212->put(NM(0), Value(0.0)); t131212->put(NM(33), Value(0.0)); Value{t131212}; }); f89(K_58418, t131213, made(SHAPE(171), {k_58425})); });
if ((less(x_58423, Value(({ Value t131214 = get(get(K_58418, NM(204), SITE(88226)), NM(0), SITE(88227)); (num(t131214) - (60.0 * num(get(T4_58420, NM(191), SITE(88228))))); })), 0) || less(x_58423, ({ Value t131215 = get(K_58418, NM(264), SITE(88229)); add(t131215, Value((60.0 * num(get(T4_58420, NM(191), SITE(88230)))))); }), 1))) {
return undefined;
}
(void)({ const Value t131216 = get(K_58418, NM(99), SITE(88231)); invoke(t131216, NM(54), SITE(88232), nullptr, uint32_t(0)); });
(void)({ const Value t131217 = get(K_58418, NM(99), SITE(88233)); ({ const Value t131218[] = {x_58423, y_58424}; invoke(t131217, NM(153), SITE(88234), t131218, uint32_t(2)); }); });
(void)({ const Value t131219 = get(K_58418, NM(99), SITE(88235)); ({ const Value t131220[] = {Value(({ double t131221 = (less(k_58425, Value(0.0), 0) ? 1.0 : (-1.0)); (t131221 * num(get(D9_58421, NM(2798), SITE(88236)))); }))}; invoke(t131219, NM(526), SITE(88237), t131220, uint32_t(1)); }); });
if (less(get(D9_58421, NM(1194), SITE(88238)), Value(0.02), 1)) {
{ double e_58427 = 12.0;
for (; (e_58427 > 0.0); (e_58427 = (e_58427 - 1.0))) {
(void)({ Value t131231 = get(K_58418, NM(99), SITE(88239)); Value t131232 = ({ const Value t131223 = P14_58426; ({ const Value t131224[] = {Value(((-4.0) - (e_58427 * 3.4)))}; invoke(t131223, NM(76), SITE(88240), t131224, uint32_t(1)); }); }); Value t131233 = ({ const Value t131225 = P14_58426; ({ const Value t131226[] = {Value(((-0.6) - (e_58427 * 0.06)))}; invoke(t131225, NM(198), SITE(88241), t131226, uint32_t(1)); }); }); double t131234 = ({ double t131227 = (1.0 + (e_58427 * 0.22)); (t131227 * num(get(P14_58426, NM(191), SITE(88242)))); }); Value t131235 = ({ const Value t131228 = K_58418; ({ const Value t131229[] = {get(get(K_58418, NM(190), SITE(88243)), NM(238), SITE(88244)), G.WHITE2_261, Value((0.3 * num(get(get(K_58418, NM(190), SITE(88245)), NM(223), SITE(88246)))))}; invoke(t131228, NM(189), SITE(88247), t131229, uint32_t(3)); }); }); double t131236 = ({ double t131230 = (0.3 * num(get(D9_58421, NM(1194), SITE(88248)))); (t131230 * (1.0 - (e_58427 / 13.0))); }); f52(t131231, t131232, t131233, t131234, t131235, Value(t131236), Value(e_58427)); });
} }
}
(void)({ const Value t131237 = P14_58426; ({ const Value t131238[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131237, NM(203), SITE(88249), t131238, uint32_t(2)); }); });
(void)({ const Value t131239 = P14_58426; ({ const Value t131240[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131239, NM(203), SITE(88250), t131240, uint32_t(2)); }); });
(void)({ const Value t131241 = P14_58426; ({ const Value t131242[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131241, NM(203), SITE(88251), t131242, uint32_t(2)); }); });
(void)({ const Value t131243 = P14_58426; ({ const Value t131244[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t131243, NM(204), SITE(88252), t131244, uint32_t(5)); }); });
(void)({ const Value t131245 = P14_58426; ({ const Value t131246[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131245, NM(207), SITE(88253), t131246, uint32_t(4)); }); });
(void)({ const Value t131247 = P14_58426; ({ const Value t131248[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t131249 = K_58418; ({ const Value t131250[] = {get(get(K_58418, NM(190), SITE(88254)), NM(62), SITE(88255)), Value(0.35)}; invoke(t131249, NM(188), SITE(88256), t131250, uint32_t(2)); }); }), Value(false)}; invoke(t131247, NM(208), SITE(88257), t131248, uint32_t(6)); }); });
(void)({ const Value t131251 = get(K_58418, NM(99), SITE(88258)); invoke(t131251, NM(61), SITE(88259), nullptr, uint32_t(0)); });
return undefined;
}
// blackpyramid 62935
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value K_58542 = c[0]; Value i_58543 = c[1]; Value T4_58544 = c[2]; 
Value P14_58545 = ({ const Value t131459[] = {K_58542, T4_58544}; call(G.kit4_1759, undefined, t131459, uint32_t(2)); }); double H5_58546 = 107.0; double W6_58547 = 98.0; Value c2_58548 = get(K_58542, NM(99), SITE(88409)); Value d_58549 = get(get(K_58542, NM(190), SITE(88410)), NM(179), SITE(88411)); Value L2_58550 = get(K_58542, NM(190), SITE(88412)); double sun_58551 = ({ Value t131461 = ({ const Value t131460[] = {K_58542}; call(G.sunSide_1594, undefined, t131460, uint32_t(1)); }); (num(t131461) * num(get(P14_58545, NM(85), SITE(88413)))); });
if (less(d_58549, Value(0.1), 1)) {
{
Value g_58554 = ({ const Value t131462 = c2_58548; ({ const Value t131463[] = {Value(0.0), ({ const Value t131464 = P14_58545; ({ const Value t131465[] = {Value(H5_58546)}; invoke(t131464, NM(198), SITE(88414), t131465, uint32_t(1)); }); }), Value(0.0), ({ const Value t131466 = P14_58545; ({ const Value t131467[] = {Value((H5_58546 + 420.0))}; invoke(t131466, NM(198), SITE(88415), t131467, uint32_t(1)); }); })}; invoke(t131462, NM(225), SITE(88416), t131463, uint32_t(4)); }); });
(void)({ const Value t131468 = g_58554; ({ const Value t131469[] = {Value(0.0), ({ const Value t131470 = K_58542; ({ const Value t131471[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_58549)))}; invoke(t131470, NM(188), SITE(88417), t131471, uint32_t(2)); }); })}; invoke(t131468, NM(226), SITE(88418), t131469, uint32_t(2)); }); });
(void)({ const Value t131472 = g_58554; ({ const Value t131473[] = {Value(0.35), ({ const Value t131474 = K_58542; ({ const Value t131475[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_58549)))}; invoke(t131474, NM(188), SITE(88419), t131475, uint32_t(2)); }); })}; invoke(t131472, NM(226), SITE(88420), t131473, uint32_t(2)); }); });
(void)({ const Value t131476 = g_58554; ({ const Value t131477[] = {Value(1.0), ({ const Value t131478 = K_58542; ({ const Value t131479[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t131478, NM(188), SITE(88421), t131479, uint32_t(2)); }); })}; invoke(t131476, NM(226), SITE(88422), t131477, uint32_t(2)); }); });
for (Walk t131480(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t131480.next();) { const Value t131481 = listOf(t131480.now()); Value w0_58555 = element(t131481, 0.0); Value w1_58556 = element(t131481, 1.0);
{
(void)({ const Value t131482 = P14_58545; ({ const Value t131483[] = {listed({listed({Value((-num(w0_58555))), Value((H5_58546 - 1.0))}), listed({Value((-num(w1_58556))), Value((H5_58546 + 420.0))}), listed({w1_58556, Value((H5_58546 + 420.0))}), listed({w0_58555, Value((H5_58546 - 1.0))})})}; invoke(t131482, NM(202), SITE(88423), t131483, uint32_t(1)); }); });
(void)({ const Value t131484 = g_58554; set(c2_58548, NM(49), t131484, SITE(88424)); t131484; });
(void)({ const double t131485 = (less(w0_58555, Value(1.0), 1) ? 0.4 : 1.0); set(c2_58548, NM(151), Value(t131485), SITE(88425)); t131485; });
(void)({ const Value t131486 = c2_58548; invoke(t131486, NM(134), SITE(88426), nullptr, uint32_t(0)); });
}
}
(void)({ const double t131487 = 1.0; set(c2_58548, NM(151), Value(t131487), SITE(88427)); t131487; });
}
}
(void)({ const Value t131488 = P14_58545; ({ const Value t131489[] = {listed({listed({Value((-W6_58547)), Value((-30.0))}), listed({Value((-W6_58547)), Value(0.0)}), listed({Value(0.0), Value(H5_58546)}), listed({Value(W6_58547), Value(0.0)}), listed({Value(W6_58547), Value((-30.0))})}), ({ const Value t131490 = K_58542; ({ const Value t131491[] = {({ const Value t131492 = K_58542; ({ const Value t131493[] = {({ const Value t131494 = K_58542; ({ const Value t131495[] = {get(i_58543, NM(74), SITE(88428)), ({ const Value t131496 = L2_58550; ({ const Value t131497[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t131496, NM(229), SITE(88429), t131497, uint32_t(1)); }); })}; invoke(t131494, NM(248), SITE(88430), t131495, uint32_t(2)); }); }), get(L2_58550, NM(238), SITE(88431)), Value(0.16)}; invoke(t131492, NM(189), SITE(88432), t131493, uint32_t(3)); }); })}; invoke(t131490, NM(188), SITE(88433), t131491, uint32_t(1)); }); })}; invoke(t131488, NM(203), SITE(88434), t131489, uint32_t(2)); }); });
(void)({ const Value t131498 = P14_58545; ({ const Value t131499[] = {((sun_58551 > 0.0) ? listed({listed({Value(0.0), Value(H5_58546)}), listed({Value((-W6_58547)), Value(0.0)}), listed({Value(((-W6_58547) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H5_58546)}), listed({Value(W6_58547), Value(0.0)}), listed({Value((W6_58547 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t131498, NM(210), SITE(88435), t131499, uint32_t(2)); }); });
(void)({ const Value t131500 = P14_58545; ({ const Value t131501[] = {listed({listed({Value(0.0), Value(H5_58546)}), listed({Value((sun_58551 * W6_58547)), Value(0.0)}), listed({Value(((sun_58551 * W6_58547) * 0.72)), Value(0.0)})})}; invoke(t131500, NM(202), SITE(88436), t131501, uint32_t(1)); }); });
(void)({ const Value t131506 = ({ const Value t131502 = K_58542; ({ const Value t131503[] = {({ const Value t131504 = K_58542; ({ const Value t131505[] = {get(L2_58550, NM(238), SITE(88437)), G.WHITE2_261, Value(0.5)}; invoke(t131504, NM(189), SITE(88438), t131505, uint32_t(3)); }); }), Value((0.16 * num(get(L2_58550, NM(223), SITE(88439)))))}; invoke(t131502, NM(188), SITE(88440), t131503, uint32_t(2)); }); }); set(c2_58548, NM(49), t131506, SITE(88441)); t131506; });
(void)({ const Value t131507 = c2_58548; invoke(t131507, NM(134), SITE(88442), nullptr, uint32_t(0)); });
Value l_58552 = Value(array());
{ double y_58557 = 5.0;
for (; (y_58557 < (H5_58546 - 4.0)); (void)(y_58557 = (y_58557 + 7.0))) {
(void)({ const Value t131509 = l_58552; ({ const Value t131510[] = {listed({listed({Value(((-W6_58547) * (1.0 - (y_58557 / H5_58546)))), Value(y_58557)}), listed({Value((W6_58547 * (1.0 - (y_58557 / H5_58546)))), Value(y_58557)})})}; invoke(t131509, NM(5), SITE(88443), t131510, uint32_t(1)); }); });
} }
{ double e_58558 = (-5.0);
for (; (e_58558 <= 5.0); (e_58558 = (e_58558 + 1.0))) {
(void)({ const Value t131512 = l_58552; ({ const Value t131513[] = {listed({listed({Value(((e_58558 * W6_58547) / 5.5)), Value(0.0)}), listed({Value((((e_58558 * W6_58547) / 5.5) * 0.12)), Value((H5_58546 * 0.88))})})}; invoke(t131512, NM(5), SITE(88444), t131513, uint32_t(1)); }); });
} }
(void)({ const Value t131514 = P14_58545; ({ const Value t131515[] = {l_58552, ({ const Value t131516 = K_58542; ({ const Value t131517[] = {({ const Value t131518 = K_58542; ({ const Value t131519[] = {get(L2_58550, NM(238), SITE(88445)), G.BLACK2_263, Value(0.3)}; invoke(t131518, NM(189), SITE(88446), t131519, uint32_t(3)); }); }), Value(0.3)}; invoke(t131516, NM(188), SITE(88447), t131517, uint32_t(2)); }); }), Value(0.7)}; invoke(t131514, NM(205), SITE(88448), t131515, uint32_t(3)); }); });
if (less(d_58549, Value(0.02), 1)) {
{
{ double f3_58560 = 0.0;
for (; (f3_58560 < 13.0); (f3_58560 = (f3_58560 + 1.0))) {
{
double y_58561 = (5.0 + (f3_58560 * 7.0)); double w_58562 = ((W6_58547 * (1.0 - (y_58561 / H5_58546))) - 4.0); double n3_58563 = std::floor((w_58562 / 5.0));
{ double e_58564 = (-n3_58563);
for (; (e_58564 <= n3_58563); (e_58564 = (e_58564 + 1.0))) {
{
Value h4_58565 = ({ const Value t131522[] = {get(i_58543, NM(72), SITE(88449)), Value(f3_58560), Value(e_58564)}; call(G.hash_29, undefined, t131522, uint32_t(3)); });
if (less(h4_58565, Value(0.3), 0)) {
(void)({ const Value t131523 = P14_58545; ({ const Value t131524[] = {Value(((e_58564 * 5.0) + 1.2)), Value((y_58561 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_58545, NM(191), SITE(88450)))))), G.WARM3_262, Value(0.75), ({ const Value t131525[] = {Value(f3_58560), Value(e_58564)}; call(G.hash_29, undefined, t131525, uint32_t(2)); })}; invoke(t131523, NM(217), SITE(88451), t131524, uint32_t(6)); }); });
}
}
} }
}
} }
double u_58559 = Jmod((num(get(K_58542, NM(94), SITE(88452))) * 0.35), 1.0);
for (Walk t131526(listed({Value((-1.0)), Value(1.0)})); t131526.next();) { Value s2_58566 = t131526.now();
{
(void)({ const Value t131527[] = {K_58542, P14_58545, listed({listed({listed({Value((num(s2_58566) * W6_58547)), Value(0.0)}), listed({Value(0.0), Value(H5_58546)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1571, undefined, t131527, uint32_t(5)); });
{ double e_58567 = 0.0;
for (; (e_58567 < 9.0); (e_58567 = (e_58567 + 1.0))) {
{
double v_58568 = ((e_58567 + u_58559) / 9.0);
(void)({ const Value t131529 = P14_58545; ({ const Value t131530[] = {Value(((num(s2_58566) * W6_58547) * (1.0 - v_58568))), Value((H5_58546 * v_58568)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t131529, NM(217), SITE(88453), t131530, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t131531 = P14_58545; ({ const Value t131532[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t131531, NM(203), SITE(88454), t131532, uint32_t(2)); }); });
(void)({ const Value t131533 = P14_58545; ({ const Value t131534[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t131533, NM(210), SITE(88455), t131534, uint32_t(2)); }); });
{ double e_58569 = 0.0;
for (; (e_58569 < 7.0); (e_58569 = (e_58569 + 1.0))) {
(void)({ const Value t131536 = P14_58545; ({ const Value t131537[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_58569 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_58569 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t131536, NM(205), SITE(88456), t131537, uint32_t(3)); }); });
} }
(void)({ const Value t131538[] = {K_58542, P14_58545, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_1764, undefined, t131538, uint32_t(5)); });
Value S37_58553 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t131539 = P14_58545; ({ const Value t131540[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_58553}; invoke(t131539, NM(203), SITE(88457), t131540, uint32_t(2)); }); });
(void)({ const Value t131541 = P14_58545; ({ const Value t131542[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_58553}; invoke(t131541, NM(203), SITE(88458), t131542, uint32_t(2)); }); });
(void)({ const Value t131543 = P14_58545; ({ const Value t131544[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t131543, NM(203), SITE(88459), t131544, uint32_t(2)); }); });
(void)({ const Value t131545 = P14_58545; ({ const Value t131546[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_58553}; invoke(t131545, NM(203), SITE(88460), t131546, uint32_t(2)); }); });
(void)({ const Value t131547 = P14_58545; ({ const Value t131548[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t131547, NM(205), SITE(88461), t131548, uint32_t(3)); }); });
{ double e_58570 = 0.0;
for (; (e_58570 < 4.0); (e_58570 = (e_58570 + 1.0))) {
(void)({ const Value t131550 = P14_58545; ({ const Value t131551[] = {listed({listed({listed({Value((29.0 + e_58570)), Value((28.0 - (e_58570 * 2.4)))}), listed({Value((31.4 + (e_58570 * 0.6))), Value((17.0 + e_58570))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t131550, NM(205), SITE(88462), t131551, uint32_t(3)); }); });
} }
(void)({ const Value t131552 = P14_58545; ({ const Value t131553[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t131552, NM(210), SITE(88463), t131553, uint32_t(2)); }); });
(void)({ const Value t131554[] = {K_58542, P14_58545, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131554, uint32_t(5)); });
(void)({ const Value t131555 = P14_58545; ({ const Value t131556[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t131555, NM(204), SITE(88464), t131556, uint32_t(5)); }); });
(void)({ const Value t131557 = P14_58545; ({ const Value t131558[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_58543, NM(72), SITE(88465)), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t131557, NM(214), SITE(88466), t131558, uint32_t(10)); }); });
for (Walk t131559(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t131559.next();) { Value a2_58571 = t131559.now();
(void)({ const Value t131560[] = {P14_58545, a2_58571, Value(0.0), Value((12.0 + double(i32(num(a2_58571)) & i32(3.0)))), Value(double(i32(num(a2_58571)) & i32(15.0)))}; call(G.palm_1452, undefined, t131560, uint32_t(5)); });
}
return undefined;
}
// day9 63780
Value w9433(const Call& c) { (void)c;     Value e_58912 = c[0]; 
return Value(less(get(e_58912, NM(179), SITE(89091)), Value(0.6), 0));
}
// marula 64404
Value w9491(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132907[] = {Value(5.0), Value(function(w9492, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132907, uint32_t(2)); });
}
// some 64671
Value w9529(const Call& c) { (void)c;     Value T4_59289 = c[0]; Value n3_59290 = c[1]; Value a2_59291 = c[2]; Value b_59292 = c[3]; 
return Value(double(i32(num(add(a2_59291, Value(({ Value t133077 = ({ const Value t133075 = T4_59289; ({ const Value t133076[] = {n3_59290}; invoke(t133075, NM(97), SITE(89240), t133076, uint32_t(1)); }); }); (num(t133077) * ((num(b_59292) - num(a2_59291)) + 0.99)); }))))) | i32(0.0)));
}
// giraffes 64760
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value K_59365 = c[0]; Value q2_59366 = c[1]; Value T4_59367 = c[2]; 
Value n3_59368 = ({ const Value t133152[] = {T4_59367, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133152, uint32_t(4)); });
if (less(({ const Value t133153 = T4_59367; ({ const Value t133154[] = {Value(3.0)}; invoke(t133153, NM(97), SITE(89289), t133154, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2461(K_59365, q2_59366, T4_59367, TX(1328), n3_59368, 6.5, 1.3, 120.0, made(SHAPE(1563), {Value(function(w9548, "each", 1, {}, 2))}));
} else {
(void)({ double t133155 = (7.0 * num(n3_59368)); f2459(K_59365, q2_59366, T4_59367, TX(1328), n3_59368, t133155, made(SHAPE(1568), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// nest 65534
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value K_59952 = c[0]; Value i_59953 = c[1]; Value T4_59954 = c[2]; 
if (!truthy(({ const Value t134786[] = {K_59952, i_59953, Value((-9.0)), Value(9.0)}; call(G.wide2_1857, undefined, t134786, uint32_t(4)); }))) {
return undefined;
}
Value P14_59955 = ({ const Value t134787[] = {K_59952, i_59953, T4_59954}; call(G.at5_1856, undefined, t134787, uint32_t(3)); });
(void)({ Value t134790 = get(i_59953, NM(81), SITE(90335)); Value t134791 = get(i_59953, NM(74), SITE(90336)); double t134792 = (10.0 + (2.0 * num(({ const Value t134788 = T4_59954; ({ const Value t134789[] = {Value(1.0)}; invoke(t134788, NM(97), SITE(90337), t134789, uint32_t(1)); }); })))); Value t134793 = get(i_59953, NM(72), SITE(90338)); f2458(K_59952, TX(1829), t134790, t134791, Value(t134792), t134793, get(T4_59954, NM(197), SITE(90339)), undefined, undefined); });
(void)({ Value t134794 = get(T4_59954, NM(197), SITE(90340)); f2468(K_59952, P14_59955, t134794, (-0.9), 4.4, 2.7, 2.0, get(i_59953, NM(72), SITE(90341))); });
if (less(({ const Value t134795 = T4_59954; ({ const Value t134796[] = {Value(2.0)}; invoke(t134795, NM(97), SITE(90342), t134796, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t134797 = get(T4_59954, NM(197), SITE(90343)); f2468(K_59952, P14_59955, t134797, 3.0, 4.9, 1.3, 1.1, add(get(i_59953, NM(72), SITE(90344)), Value(1.0))); });
}
if (less(({ const Value t134798 = T4_59954; ({ const Value t134799[] = {Value(3.0)}; invoke(t134798, NM(97), SITE(90345), t134799, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134800[] = {K_59952, ({ const Value t134801[] = {K_59952, get(i_59953, NM(72), SITE(90346)), Value(0.0)}; call(G.day10_1819, undefined, t134801, uint32_t(3)); }), Value(function(w9668, "", 0, {K_59952, i_59953}, 2))}; call(G.show_1821, undefined, t134800, uint32_t(3)); });
}
return undefined;
}
// domes 65614
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value K_59995 = c[0]; Value i_59996 = c[1]; Value T4_59997 = c[2]; 
Value P14_59998 = ({ const Value t134963[] = {K_59995, i_59996, T4_59997}; call(G.at5_1856, undefined, t134963, uint32_t(3)); }); double n3_59999 = (3.0 + double(i32((num(({ const Value t134964 = T4_59997; ({ const Value t134965[] = {Value(1.0)}; invoke(t134964, NM(97), SITE(90469), t134965, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_60000 = 1.5;
{ double e_60001 = 0.0;
for (; (e_60001 < n3_59999); (e_60001 = (e_60001 + 1.0))) {
{
double x_60002 = ({ double t134969 = ((e_60001 - (n3_59999 / 2.0)) * 34.0); (t134969 + (10.0 * num(({ const Value t134967 = T4_59997; ({ const Value t134968[] = {Value((e_60001 + 4.0))}; invoke(t134967, NM(97), SITE(90470), t134968, uint32_t(1)); }); })))); }); double R3_60003 = ((6.0 + (5.0 * num(({ const Value t134970 = T4_59997; ({ const Value t134971[] = {Value((e_60001 + 9.0))}; invoke(t134970, NM(97), SITE(90471), t134971, uint32_t(1)); }); })))) * k_60000); Value l_60004 = Value(array());
{ double q2_60005 = 0.0;
for (; (q2_60005 <= 10.0); (q2_60005 = (q2_60005 + 1.0))) {
{
double a2_60006 = (M_PI * (1.0 - (q2_60005 / 10.0)));
(void)({ const Value t134973 = l_60004; ({ const Value t134974[] = {listed({Value((x_60002 + (std::cos(a2_60006) * R3_60003))), Value(((R3_60003 * 0.7) + (std::sin(a2_60006) * R3_60003)))})}; invoke(t134973, NM(5), SITE(90472), t134974, uint32_t(1)); }); });
}
} }
(void)({ const Value t134975 = P14_59998; ({ const Value t134976[] = {Value((x_60002 - (R3_60003 * 0.96))), Value((-4.0)), Value((R3_60003 * 1.92)), Value(((R3_60003 * 0.7) + 4.0)), ({ const Value t134977 = T4_59997; ({ const Value t134978[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t134977, NM(197), SITE(90473), t134978, uint32_t(1)); }); }), Value(false)}; invoke(t134975, NM(204), SITE(90474), t134976, uint32_t(6)); }); });
(void)({ const Value t134979 = P14_59998; ({ const Value t134980[] = {l_60004, ({ const Value t134981 = T4_59997; ({ const Value t134982[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t134981, NM(197), SITE(90475), t134982, uint32_t(1)); }); }), Value(false)}; invoke(t134979, NM(203), SITE(90476), t134980, uint32_t(3)); }); });
(void)({ const Value t134983 = P14_59998; ({ const Value t134984[] = {({ Arr* t134985 = array(4); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.3))), Value((-4.0))})); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.3))), Value((R3_60003 * 0.7))})); spread(t134985, ({ const Value t134986 = l_60004; ({ const Value t134987[] = {Value(function(w9675, "", 1, {Value(x_60002), Value(R3_60003)}, 2))}; invoke(t134986, NM(4), SITE(90477), t134987, uint32_t(1)); }); })); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.96))), Value((-4.0))})); Value{t134985}; }), ({ const Value t134988[] = {K_59995}; call(G.SKIRT_1853, undefined, t134988, uint32_t(1)); }), Value(false)}; invoke(t134983, NM(203), SITE(90478), t134984, uint32_t(3)); }); });
(void)({ const Value t134989 = P14_59998; ({ const Value t134990[] = {listed({listed({listed({Value(x_60002), Value((R3_60003 * 0.75))}), listed({Value(x_60002), Value((R3_60003 * 1.7))})})}), ({ const Value t134991[] = {K_59995}; call(G.SKIRT_1853, undefined, t134991, uint32_t(1)); }), Value(0.8)}; invoke(t134989, NM(205), SITE(90479), t134990, uint32_t(3)); }); });
(void)({ const Value t134992[] = {K_59995, ({ const Value t134993 = get(K_59995, NM(190), SITE(90480)); ({ const Value t134994[] = {({ const Value t134995 = T4_59997; ({ const Value t134996[] = {Value((e_60001 + 30.0))}; invoke(t134995, NM(97), SITE(90481), t134996, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t134993, NM(171), SITE(90482), t134994, uint32_t(4)); }); }), Value(function(w9676, "", 0, {P14_59998, Value(x_60002), Value(R3_60003), K_59995}, 2))}; call(G.show_1821, undefined, t134992, uint32_t(3)); });
}
} }
return undefined;
}
// onPavement 66580
Value w9747(const Call& c) { (void)c;     Value K_60409 = c[0]; 
Value Q_60410 = ({ const Value t136264 = global(NM(2), SITE(91364)); ({ const Value t136265[] = {K_60409}; invoke(t136264, NM(1454), SITE(91365), t136265, uint32_t(1)); }); });
(void)({ const Value t136266 = Value(function(w9749, "", 3, {K_60409}, 2)); set(Q_60410, NM(96), t136266, SITE(91366)); t136266; });
(void)({ const Value t136267 = Value(function(w9752, "", 4, {K_60409}, 2)); set(Q_60410, NM(914), t136267, SITE(91367)); t136267; });
if (truthy(get(K_60409, NM(606), SITE(91368)))) {
(void)({ const Value t136268 = Value(function(w9755, "", 7, {K_60409}, 2)); set(Q_60410, NM(606), t136268, SITE(91369)); t136268; });
}
return Q_60410;
}
// function 66724
Value w9765(const Call& c) { (void)c;   const Value S37_60456 = c.fn->held_()[0];  Value x_60458 = c[0]; Value e_60459 = c[1]; 
if (less(({ const Value t136368 = S37_60456; ({ const Value t136369[] = {add(Value(80.0), e_60459)}; invoke(t136368, NM(97), SITE(91417), t136369, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_60460 = (less(({ const Value t136370 = S37_60456; ({ const Value t136371[] = {add(Value(84.0), e_60459)}; invoke(t136370, NM(97), SITE(91418), t136371, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_60461 = ({ const Value t136372 = S37_60456; ({ const Value t136373[] = {add(Value(88.0), e_60459)}; invoke(t136372, NM(97), SITE(91419), t136373, uint32_t(1)); }); });
if (less(w_60461, Value(0.5), 0)) {
(void)({ Value t136375 = get(S37_60456, NM(956), SITE(91420)); Value t136376 = add(get(S37_60456, NM(76), SITE(91421)), x_60458); double t136377 = ({ double t136374 = (num(get(S37_60456, NM(74), SITE(91422))) - 1.0); (t136374 - (0.3 * num(e_60459))); }); Value t136378 = add(Value((num(get(S37_60456, NM(78), SITE(91423))) * 5.0)), e_60459); f2462(t136375, t136376, Value(t136377), t136378, made(SHAPE(2), {TX(48), Value(d_60460)})); });
} else {
(void)({ const Value t136379 = S37_60456; ({ const Value t136380[] = {x_60458, made(SHAPE(1612), {Value((1.0 + (0.3 * num(e_60459)))), Value(d_60460), Value((less(w_60461, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_60461, Value(0.8), 1) ? TX(46) : TX(48))}), add(Value(9.0), e_60459)}; invoke(t136379, NM(96), SITE(91424), t136380, uint32_t(3)); }); });
}
return undefined;
}
// mat5 69731
Value f9995(Value q2_61939, Value K_61927, Value T4_61930) { 
return ({ const Value t140565 = K_61927; ({ const Value t140566[] = {({ const Value t140567 = T4_61930; ({ const Value t140568[] = {q2_61939}; invoke(t140567, NM(601), SITE(94122), t140568, uint32_t(1)); }); })}; invoke(t140565, NM(188), SITE(94123), t140566, uint32_t(1)); }); });
}
Value w9995(const Call& c) { (void)c; const Value K_61927 = c.fn->held_()[0]; const Value T4_61930 = c.fn->held_()[1]; return Value(f9995(c[0], K_61927, T4_61930)); }
// teakhall 70998
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value K_62437 = c[0]; Value i_62438 = c[1]; Value T4_62439 = c[2]; 
Value P14_62440 = ({ const Value t142011[] = {K_62437, T4_62439}; call(G.P0_1986, undefined, t142011, uint32_t(2)); }); const Value t142012 = T4_62439; needObject(t142012); Value r_62441 = get(t142012, NM(97), SITE(94957)); Value wood4_62442 = ({ const Value t142013 = T4_62439; ({ const Value t142014[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t142013, NM(197), SITE(94958), t142014, uint32_t(1)); }); }); Value dark4_62443 = ({ const Value t142015 = T4_62439; ({ const Value t142016[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t142015, NM(197), SITE(94959), t142016, uint32_t(1)); }); }); Value roof4_62444 = ({ const Value t142017 = T4_62439; ({ const Value t142018[] = {({ Value t142020 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t142020, double(i32((num(({ const Value t142019[] = {Value(1.0)}; call(r_62441, undefined, t142019, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t142017, NM(197), SITE(94960), t142018, uint32_t(1)); }); }); Value gold_62445 = ({ const Value t142021 = T4_62439; ({ const Value t142022[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t142021, NM(197), SITE(94961), t142022, uint32_t(1)); }); });
(void)({ const Value t142023 = P14_62440; ({ const Value t142024[] = {({ const Value t142025 = global(NM(126), SITE(94962)); ({ const Value t142026[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w10066, "", 2, {}, 2))}; invoke(t142025, NM(127), SITE(94963), t142026, uint32_t(2)); }); }), dark4_62443, Value(Jmax(1.2, (0.4 * num(get(T4_62439, NM(191), SITE(94964))))))}; invoke(t142023, NM(205), SITE(94965), t142024, uint32_t(3)); }); });
(void)({ const Value t142027 = P14_62440; ({ const Value t142028[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_62442}; invoke(t142027, NM(204), SITE(94966), t142028, uint32_t(5)); }); });
(void)({ const Value t142029 = P14_62440; ({ const Value t142030[] = {({ Arr* t142031 = array(2); t142031->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t142031, ({ const Value t142032 = global(NM(126), SITE(94967)); ({ const Value t142033[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10067, "", 2, {}, 2))}; invoke(t142032, NM(127), SITE(94968), t142033, uint32_t(2)); }); })); Value{t142031}; }), wood4_62442, Value(1.0)}; invoke(t142029, NM(205), SITE(94969), t142030, uint32_t(3)); }); });
(void)({ const Value t142034 = P14_62440; ({ const Value t142035[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_62442}; invoke(t142034, NM(204), SITE(94970), t142035, uint32_t(5)); }); });
{ double e_62453 = 0.0;
for (; (e_62453 < 7.0); (e_62453 = (e_62453 + 1.0))) {
{
(void)({ const Value t142037 = P14_62440; ({ const Value t142038[] = {Value(((-14.4) + (e_62453 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_62453 == 3.0) ? ({ const Value t142039[] = {K_62437, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t142039, uint32_t(3)); }) : dark4_62443)}; invoke(t142037, NM(204), SITE(94971), t142038, uint32_t(5)); }); });
(void)({ const Value t142040 = P14_62440; ({ const Value t142041[] = {listed({listed({Value(((-14.8) + (e_62453 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_62453 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_62453 * 4.4))), Value(5.9)})}), gold_62445, Value(false)}; invoke(t142040, NM(203), SITE(94972), t142041, uint32_t(3)); }); });
}
} }

(void)f10068(0.0, 19.0, 6.8, 2.6, P14_62440, roof4_62444, gold_62445, T4_62439);
(void)({ const Value t142042 = P14_62440; ({ const Value t142043[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_62442}; invoke(t142042, NM(204), SITE(94973), t142043, uint32_t(5)); }); });
(void)f10068(0.0, 12.0, 10.6, 2.2, P14_62440, roof4_62444, gold_62445, T4_62439);
double y_62447 = 12.8; double w_62448 = 5.0;
{ double e_62461 = 0.0;
for (; (e_62461 < 4.0); (e_62461 = (e_62461 + 1.0))) {
{
(void)({ const Value t142045 = P14_62440; ({ const Value t142046[] = {Value(((-w_62448) * 0.7)), Value(y_62447), Value((w_62448 * 1.4)), Value(1.0), wood4_62442}; invoke(t142045, NM(204), SITE(94974), t142046, uint32_t(5)); }); });
(void)({ double t142047 = w_62448; f10068(0.0, t142047, (y_62447 + 0.9), 1.6, P14_62440, roof4_62444, gold_62445, T4_62439); });
(void)(y_62447 = (y_62447 + 2.4));
(void)(w_62448 = (w_62448 * 0.74));
}
} }
(void)({ const Value t142048 = P14_62440; ({ const Value t142049[] = {listed({listed({listed({Value(0.0), Value(y_62447)}), listed({Value(0.0), Value((y_62447 + 3.0))})})}), gold_62445, Value(Jmax(1.2, (0.24 * num(get(T4_62439, NM(191), SITE(94975))))))}; invoke(t142048, NM(205), SITE(94976), t142049, uint32_t(3)); }); });
(void)({ const Value t142050 = P14_62440; ({ const Value t142051[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t142052 = T4_62439; ({ const Value t142053[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t142052, NM(197), SITE(94977), t142053, uint32_t(1)); }); })}; invoke(t142050, NM(203), SITE(94978), t142051, uint32_t(2)); }); });
(void)({ const Value t142054 = P14_62440; ({ const Value t142055[] = {({ const Value t142056 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142057[] = {Value(function(w10070, "", 1, {}, 2))}; invoke(t142056, NM(41), SITE(94979), t142057, uint32_t(1)); }); }), ({ const Value t142058[] = {K_62437, Value(0.2)}; call(G.shade5_1987, undefined, t142058, uint32_t(2)); }), Value(0.8)}; invoke(t142054, NM(205), SITE(94980), t142055, uint32_t(3)); }); });
(void)({ const Value t142059 = P14_62440; ({ const Value t142060[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_62442, Value(1.2)}; invoke(t142059, NM(205), SITE(94981), t142060, uint32_t(3)); }); });
if (less(get(T4_62439, NM(191), SITE(94982)), Value(3.0), 1)) {
{ double e_62463 = 0.0;
for (; (e_62463 < 2.0); (e_62463 = (e_62463 + 1.0))) {
(void)({ const Value t142062 = K_62437; ({ const Value t142063[] = {Value(({ double t142064 = (num(get(i_62438, NM(81), SITE(94983))) - 24.0); (t142064 - (e_62463 * 1.4)); })), Value((num(get(i_62438, NM(74), SITE(94984))) - 1.0)), made(SHAPE(1638), {TX(7318), TX(7318), TX(7283), Value((truthy(e_62463) ? 1.0 : (-1.0))), Value((truthy(e_62463) ? 0.7 : 1.0))})}; invoke(t142062, NM(96), SITE(94985), t142063, uint32_t(3)); }); });
} }
}
if (less(get(get(K_62437, NM(190), SITE(94986)), NM(179), SITE(94987)), Value(0.01), 1)) {
(void)({ const Value t142065[] = {K_62437, P14_62440, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_1953, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t142065, uint32_t(6)); });
}
return undefined;
}
// flip 71634
Value w10117(const Call& c) { (void)c;     Value T4_62882 = c[0]; Value t143277 = c[1]; if (t143277.undef()) t143277 = Value(1.0); Value n3_62883 = t143277; 
return Value((less(({ const Value t143278 = T4_62882; ({ const Value t143279[] = {n3_62883}; invoke(t143278, NM(97), SITE(95764), t143279, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// minaret 72440
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K_63265 = c[0]; Value i_63266 = c[1]; Value T4_63267 = c[2]; 
Value P14_63268 = ({ const Value t144269[] = {K_63265, i_63266, T4_63267}; call(G.PT2_2025, undefined, t144269, uint32_t(3)); }); Value col_63269 = ({ const Value t144270 = T4_63267; ({ const Value t144271[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t144270, NM(197), SITE(96277), t144271, uint32_t(1)); }); }); Value g_63270 = ({ const Value t144272 = T4_63267; ({ const Value t144273[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t144272, NM(197), SITE(96278), t144273, uint32_t(1)); }); }); Value pale2_63271 = ({ const Value t144274 = T4_63267; ({ const Value t144275[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t144274, NM(197), SITE(96279), t144275, uint32_t(1)); }); });
(void)({ const Value t144276 = P14_63268; ({ const Value t144277[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t144278 = T4_63267; ({ const Value t144279[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t144278, NM(197), SITE(96280), t144279, uint32_t(1)); }); })}; invoke(t144276, NM(204), SITE(96281), t144277, uint32_t(5)); }); });
(void)({ const Value t144280 = P14_63268; ({ const Value t144281[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_63270}; invoke(t144280, NM(204), SITE(96282), t144281, uint32_t(5)); }); });
{ double e_63272 = 0.0;
for (; (e_63272 < 4.0); (e_63272 = (e_63272 + 1.0))) {
(void)({ const Value t144283 = P14_63268; ({ const Value t144284[] = {listed({listed({Value(((-8.8) + (e_63272 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_63272 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_63272 * 3.3))), Value(4.0), Value(((-7.8) + (e_63272 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_63272 * 3.3))), Value(4.0), Value(((-6.8) + (e_63272 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_63272 * 3.3))), Value(0.0)})}), ((e_63272 == 2.0) ? ({ const Value t144285 = T4_63267; ({ const Value t144286[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t144285, NM(197), SITE(96283), t144286, uint32_t(1)); }); }) : ({ const Value t144287[] = {K_63265, Value((0.1 + (0.15 * e_63272))), G.OIL_2023}; call(G.pane3_1915, undefined, t144287, uint32_t(3)); }))}; invoke(t144283, NM(456), SITE(96284), t144284, uint32_t(2)); }); });
} }
(void)({ const Value t144288 = P14_63268; ({ const Value t144289[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_63269}; invoke(t144288, NM(204), SITE(96285), t144289, uint32_t(5)); }); });
{ double y_63273 = 0.0;
for (; (y_63273 < 3.0); (y_63273 = (y_63273 + 1.0))) {
for (Walk t144291(listed({Value(0.0), Value(1.0)})); t144291.next();) { Value d_63274 = t144291.now();
(void)({ const Value t144292 = P14_63268; ({ const Value t144293[] = {listed({listed({Value((5.0 + (num(d_63274) * 2.5))), Value((8.0 + (y_63273 * 6.0)))}), listed({Value((5.0 + (num(d_63274) * 2.5))), Value((9.6 + (y_63273 * 6.0)))}), listed({Value((4.8 + (num(d_63274) * 2.5))), Value((10.8 + (y_63273 * 6.0))), Value((5.9 + (num(d_63274) * 2.5))), Value((11.0 + (y_63273 * 6.0)))}), listed({Value((7.0 + (num(d_63274) * 2.5))), Value((10.8 + (y_63273 * 6.0))), Value((6.8 + (num(d_63274) * 2.5))), Value((9.6 + (y_63273 * 6.0)))}), listed({Value((6.8 + (num(d_63274) * 2.5))), Value((8.0 + (y_63273 * 6.0)))})}), ({ const Value t144294[] = {K_63265, Value((0.2 + (0.1 * y_63273))), G.OIL_2023}; call(G.pane3_1915, undefined, t144294, uint32_t(3)); })}; invoke(t144292, NM(456), SITE(96286), t144293, uint32_t(2)); }); });
}
} }
(void)({ const Value t144295 = P14_63268; ({ const Value t144296[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_63270}; invoke(t144295, NM(204), SITE(96287), t144296, uint32_t(5)); }); });
{ double e_63275 = 0.0;
for (; (e_63275 < 5.0); (e_63275 = (e_63275 + 1.0))) {
(void)({ const Value t144298 = P14_63268; ({ const Value t144299[] = {Value((4.1 + (e_63275 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_63269}; invoke(t144298, NM(204), SITE(96288), t144299, uint32_t(5)); }); });
} }
(void)({ const Value t144300 = P14_63268; ({ const Value t144301[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_63269}; invoke(t144300, NM(204), SITE(96289), t144301, uint32_t(5)); }); });
(void)({ const Value t144302 = P14_63268; ({ const Value t144303[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_63270}; invoke(t144302, NM(204), SITE(96290), t144303, uint32_t(5)); }); });
(void)({ const Value t144304 = P14_63268; ({ const Value t144305[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_63271}; invoke(t144304, NM(456), SITE(96291), t144305, uint32_t(2)); }); });
(void)({ const Value t144306 = P14_63268; ({ const Value t144307[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t144308 = T4_63267; ({ const Value t144309[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t144308, NM(197), SITE(96292), t144309, uint32_t(1)); }); }), Value(1.2)}; invoke(t144306, NM(205), SITE(96293), t144307, uint32_t(3)); }); });
for (Walk t144310(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t144310.next();) { const Value t144311 = listOf(t144310.now()); Value y_63276 = element(t144311, 0.0); Value s2_63277 = element(t144311, 1.0);
(void)({ const Value t144312 = P14_63268; ({ const Value t144313[] = {Value(7.2), y_63276, s2_63277, ({ const Value t144314 = T4_63267; ({ const Value t144315[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t144314, NM(197), SITE(96294), t144315, uint32_t(1)); }); })}; invoke(t144312, NM(207), SITE(96295), t144313, uint32_t(4)); }); });
}
if (less(get(get(K_63265, NM(190), SITE(96296)), NM(179), SITE(96297)), Value(0.01), 1)) {
(void)({ const Value t144316[] = {K_63265, ({ const Value t144317 = P14_63268; ({ const Value t144318[] = {Value(7.2)}; invoke(t144317, NM(76), SITE(96298), t144318, uint32_t(1)); }); }), ({ const Value t144319 = P14_63268; ({ const Value t144320[] = {Value(26.0)}; invoke(t144319, NM(198), SITE(96299), t144320, uint32_t(1)); }); }), Value((11.0 * num(get(T4_63267, NM(191), SITE(96300))))), G.OIL_2023, Value((0.34 * num(get(get(K_63265, NM(190), SITE(96301)), NM(179), SITE(96302)))))}; call(G.glow2_1917, undefined, t144316, uint32_t(6)); });
}
return undefined;
}
// seafort 72629
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K_63400 = c[0]; Value i_63401 = c[1]; Value T4_63402 = c[2]; 
Value P14_63403 = ({ const Value t144756[] = {K_63400, i_63401, T4_63402}; call(G.PT2_2025, undefined, t144756, uint32_t(3)); }); Value st4_63404 = ({ const Value t144757 = T4_63402; ({ const Value t144758[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t144757, NM(197), SITE(96569), t144758, uint32_t(1)); }); }); Value dk_63405 = ({ const Value t144759 = T4_63402; ({ const Value t144760[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t144759, NM(197), SITE(96570), t144760, uint32_t(1)); }); });
(void)({ const Value t144761 = P14_63403; ({ const Value t144762[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_63404}; invoke(t144761, NM(204), SITE(96571), t144762, uint32_t(5)); }); });

(void)f10193((-26.0), Value(26.0), Value(9.0), st4_63404, P14_63403);
for (Walk t144763(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t144763.next();) { const Value t144764 = listOf(t144763.now()); Value a2_63412 = element(t144764, 0.0); Value w_63413 = element(t144764, 1.0); Value h4_63414 = element(t144764, 2.0);
{
(void)({ const Value t144765 = P14_63403; ({ const Value t144766[] = {listed({listed({Value(((num(a2_63412) - num(w_63413)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_63412) - num(w_63413))), h4_63414}), listed({add(a2_63412, w_63413), h4_63414}), listed({add(add(a2_63412, w_63413), Value(0.5)), Value((-1.4))})}), dk_63405}; invoke(t144765, NM(203), SITE(96572), t144766, uint32_t(2)); }); });
(void)({ double t144767 = (num(a2_63412) - num(w_63413)); f10193(t144767, add(a2_63412, w_63413), h4_63414, dk_63405, P14_63403); });
(void)({ const Value t144768 = P14_63403; ({ const Value t144769[] = {Value((num(a2_63412) - 0.3)), Value((num(h4_63414) * 0.6)), Value(0.6), Value(1.4), ({ const Value t144770[] = {K_63400, Value(0.5)}; call(G.shade6_2026, undefined, t144770, uint32_t(2)); })}; invoke(t144768, NM(204), SITE(96573), t144769, uint32_t(5)); }); });
}
}
(void)({ const Value t144771 = P14_63403; ({ const Value t144772[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t144773 = T4_63402; ({ const Value t144774[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144773, NM(197), SITE(96574), t144774, uint32_t(1)); }); })}; invoke(t144771, NM(456), SITE(96575), t144772, uint32_t(2)); }); });
(void)({ const Value t144775 = P14_63403; ({ const Value t144776[] = {({ const Value t144777[] = {get(i_63401, NM(72), SITE(96576)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t144777, uint32_t(7)); }), ({ const Value t144778 = T4_63402; ({ const Value t144779[] = {listed({Value(96.0), Value(122.0), Value(66.0)})}; invoke(t144778, NM(197), SITE(96577), t144779, uint32_t(1)); }); }), Value(false)}; invoke(t144775, NM(203), SITE(96578), t144776, uint32_t(3)); }); });
if (less(get(get(K_63400, NM(190), SITE(96579)), NM(179), SITE(96580)), Value(0.01), 1)) {
(void)({ const Value t144780[] = {K_63400, P14_63403, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144780, uint32_t(6)); });
}
for (Walk t144781(listed({Value((-17.0)), Value(12.0)})); t144781.next();) { Value a2_63415 = t144781.now();
(void)({ Value t144784 = add(get(i_63401, NM(81), SITE(96581)), a2_63415); double t144785 = (num(get(i_63401, NM(74), SITE(96582))) - 0.3); double t144786 = double(i32(num(a2_63415)) & i32(7.0)); Value t144787 = get(T4_63402, NM(197), SITE(96583)); Value t144788 = ({ 0.0; undefined; }); f2458(K_63400, TX(1905), t144784, Value(t144785), Value(9.0), Value(t144786), t144787, t144788, ({ const Value t144782 = P14_63403; ({ const Value t144783[] = {Value(0.0)}; invoke(t144782, NM(198), SITE(96584), t144783, uint32_t(1)); }); })); });
}
return undefined;
}
// species 74192
Value w10299(const Call& c) { (void)c;     Value r_63856 = c[0]; 
return (less(r_63856, Value(0.8), 0) ? listed({TX(1905), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(6.0), Value(9.0)}));
}
// function 74359
Value w10311(const Call& c) { (void)c;   const Value S37_63877 = c.fn->held_()[0];  Value x_63879 = c[0]; Value e_63880 = c[1]; 
if (less(({ const Value t145789 = S37_63877; ({ const Value t145790[] = {add(Value(80.0), e_63880)}; invoke(t145789, NM(97), SITE(97190), t145790, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t145791 = S37_63877; ({ const Value t145792[] = {x_63879, made(SHAPE(1655), {Value((1.0 + (0.3 * num(e_63880)))), Value((less(({ const Value t145793 = S37_63877; ({ const Value t145794[] = {add(Value(84.0), e_63880)}; invoke(t145793, NM(97), SITE(97191), t145794, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145795 = S37_63877; ({ const Value t145796[] = {add(Value(88.0), e_63880)}; invoke(t145795, NM(97), SITE(97192), t145796, uint32_t(1)); }); }), Value(0.8), 1) ? TX(46) : TX(48)), (less(({ const Value t145797 = S37_63877; ({ const Value t145798[] = {add(Value(92.0), e_63880)}; invoke(t145797, NM(97), SITE(97193), t145798, uint32_t(1)); }); }), Value(0.3), 0) ? TX(308) : ({ 0.0; undefined; }))}), add(Value(9.0), e_63880)}; invoke(t145791, NM(96), SITE(97194), t145792, uint32_t(3)); }); });
}
return undefined;
}
// function 76956
Value w10526(const Call& c) { (void)c;   const Value time_64911 = c.fn->held_()[0]; const double R3_64919 = num(c.fn->held_()[1]);  Value __64929 = c[0]; Value e_64930 = c[1]; 
double a2_64931 = ({ double t148766 = ((num(e_64930) / 8.0) * M_PI); (t148766 + (num(time_64911) * 0.06)); });
return listed({listed({Value((50.0 - (R3_64919 * std::cos(a2_64931)))), Value((27.0 - (R3_64919 * std::sin(a2_64931))))}), listed({Value((50.0 + (R3_64919 * std::cos(a2_64931)))), Value((27.0 + (R3_64919 * std::sin(a2_64931))))})});
}
// function 77334
Value w10556(const Call& c) { (void)c;   const Value K_65184 = c.fn->held_()[0]; const Value q2_65185 = c.fn->held_()[1];  Value __65188 = c[0]; Value e_65189 = c[1]; 
const Value t149449 = listOf(({ Value t149448 = get(K_65184, NM(94), SITE(99318)); f46(t149448, Value(2.0), e_65189, get(q2_65185, NM(78), SITE(99319))); })); Value u_65190 = element(t149449, 0.0); Value r_65191 = element(t149449, 1.0); Value a2_65192 = ({ const Value t149450[] = {Value(1.0)}; call(r_65191, undefined, t149450, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_65192) * 0.24))), Value((2.2 - (0.5 * num(u_65190))))}), listed({Value((0.24 + (num(a2_65192) * 0.4))), Value((1.8 - (0.9 * num(u_65190))))})});
}
// shop 77954
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65532 = c[0]; Value i_65533 = c[1]; Value B8_65534 = c[2]; Value T4_65535 = c[3]; 
Value P14_65536 = ({ const Value t150474[] = {K_65532, ({ const Value t150475 = B8_65534; ({ const Value t150476[] = {Value(0.0)}; invoke(t150475, NM(76), SITE(100039), t150476, uint32_t(1)); }); }), ({ const Value t150477 = B8_65534; ({ const Value t150478[] = {Value(0.0)}; invoke(t150477, NM(198), SITE(100040), t150478, uint32_t(1)); }); }), get(B8_65534, NM(191), SITE(100041)), get(T4_65535, NM(196), SITE(100042))}; call(G.pen4_1916, undefined, t150474, uint32_t(5)); }); const Value t150479 = K_65532; needObject(t150479); Value c2_65537 = get(t150479, NM(99), SITE(100043)); Value L2_65538 = get(t150479, NM(190), SITE(100044)); Value mat5_65539 = Value(function(w10614, "mat5", 1, {K_65532, T4_65535}, 2)); Value acc_65540 = f10614(get(T4_65535, NM(833), SITE(100045)), K_65532, T4_65535); Value r_65541 = Value(function(w10615, "r", 1, {i_65533}, 2));
(void)({ const double t150480 = 1.0; set(c2_65537, NM(135), Value(t150480), SITE(100046)); t150480; });
(void)({ const Value t150481 = P14_65536; ({ const Value t150482[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f10614(listed({Value(240.0), Value(234.0), Value(218.0)}), K_65532, T4_65535)}; invoke(t150481, NM(204), SITE(100047), t150482, uint32_t(5)); }); });
(void)({ const Value t150483 = P14_65536; ({ const Value t150484[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f10614(listed({Value(240.0), Value(234.0), Value(218.0)}), K_65532, T4_65535)}; invoke(t150483, NM(203), SITE(100048), t150484, uint32_t(2)); }); });
(void)({ const Value t150485 = P14_65536; ({ const Value t150486[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_65540, Value(1.5)}; invoke(t150485, NM(205), SITE(100049), t150486, uint32_t(3)); }); });
(void)({ const Value t150487 = P14_65536; ({ const Value t150488[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_65540}; invoke(t150487, NM(204), SITE(100050), t150488, uint32_t(5)); }); });
(void)({ const Value t150489 = T4_65535; ({ const Value t150490[] = {B8_65534}; invoke(t150489, NM(392), SITE(100051), t150490, uint32_t(1)); }); });
(void)({ const Value t150491 = P14_65536; ({ const Value t150492[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f10614(listed({Value(210.0), Value(226.0), Value(232.0)}), K_65532, T4_65535)}; invoke(t150491, NM(204), SITE(100052), t150492, uint32_t(5)); }); });
(void)({ const Value t150493 = P14_65536; ({ const Value t150494[] = {TX(6207), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t150495 = K_65532; ({ const Value t150496[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t150495, NM(188), SITE(100053), t150496, uint32_t(1)); }); })}; invoke(t150493, NM(60), SITE(100054), t150494, uint32_t(5)); }); });
(void)({ const Value t150497 = P14_65536; ({ const Value t150498[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f10614(listed({Value(200.0), Value(62.0), Value(54.0)}), K_65532, T4_65535)}; invoke(t150497, NM(204), SITE(100055), t150498, uint32_t(5)); }); });
(void)({ const Value t150499 = P14_65536; ({ const Value t150500[] = {TX(7510), Value(10.0), Value(1.3), Value(0.32), ({ const Value t150501 = K_65532; ({ const Value t150502[] = {G.WHITE15_2142, Value(0.95)}; invoke(t150501, NM(188), SITE(100056), t150502, uint32_t(2)); }); })}; invoke(t150499, NM(60), SITE(100057), t150500, uint32_t(5)); }); });
(void)({ const Value t150503 = P14_65536; ({ const Value t150504[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f10614(listed({Value(150.0), Value(116.0), Value(78.0)}), K_65532, T4_65535)}; invoke(t150503, NM(204), SITE(100058), t150504, uint32_t(5)); }); });
{ double e_65544 = 0.0;
for (; (e_65544 < 8.0); (e_65544 = (e_65544 + 1.0))) {
(void)({ const Value t150506 = P14_65536; ({ const Value t150507[] = {Value((3.36 + (e_65544 * 0.32))), Value(0.5), Value(0.15), f10614((truthy(double(i32(e_65544) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_65532, T4_65535), Value(false)}; invoke(t150506, NM(207), SITE(100059), t150507, uint32_t(5)); }); });
} }
(void)({ const Value t150508 = P14_65536; ({ const Value t150509[] = {({ Value t150510 = listed({TX(7561), TX(7562), TX(7563)}); element(t150510, Jmod(num(get(i_65533, NM(72), SITE(100060))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t150511 = K_65532; ({ const Value t150512[] = {G.BLACK13_2144, Value(0.0)}; invoke(t150511, NM(188), SITE(100061), t150512, uint32_t(2)); }); })}; invoke(t150508, NM(60), SITE(100062), t150509, uint32_t(5)); }); });
(void)({ const Value t150513[] = {K_65532, P14_65536, ({ Value t150514 = listed({TX(7564), TX(7562), TX(7563)}); element(t150514, Jmod(num(get(i_65533, NM(72), SITE(100063))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t150516 = G.NEON3_1911; element(t150516, ({ Value t150515 = G.TUBES_2148; element(t150515, Jmod(num(get(i_65533, NM(72), SITE(100064))), 3.0)); })); })}; call(G.neonText2_1919, undefined, t150513, uint32_t(7)); });
(void)({ Value t150517 = get(i_65533, NM(72), SITE(100065)); f2761(K_65532, P14_65536, Value((-12.0)), Value(8.6), t150517, f10614(listed({Value(92.0), Value(124.0), Value(64.0)}), K_65532, T4_65535), undefined); });
(void)({ Value t150518 = add(get(i_65533, NM(72), SITE(100066)), Value(1.0)); f2761(K_65532, P14_65536, Value(13.0), Value(7.0), t150518, f10614(listed({Value(92.0), Value(124.0), Value(64.0)}), K_65532, T4_65535), undefined); });
(void)({ const Value t150519 = G.littles9_2192; ({ const Value t150520[] = {K_65532, made(SHAPE(1634), {get(i_65533, NM(72), SITE(100067)), add(get(i_65533, NM(81), SITE(100068)), Value(11.4)), Value(45.0)}), made(SHAPE(1635), {({ const Value t150521 = P14_65536; ({ const Value t150522[] = {Value(11.6)}; invoke(t150521, NM(76), SITE(100069), t150522, uint32_t(1)); }); }), ({ const Value t150523 = P14_65536; ({ const Value t150524[] = {Value(0.0)}; invoke(t150523, NM(198), SITE(100070), t150524, uint32_t(1)); }); }), get(B8_65534, NM(191), SITE(100071)), get(T4_65535, NM(196), SITE(100072)), mat5_65539, Value(function(w10616, "shade", 0, {}, 0)), r_65541})}; invoke(t150519, NM(2822), SITE(100073), t150520, uint32_t(3)); }); });
return undefined;
}
// function 79725
Value w10741(const Call& c) { (void)c;     Value __66411 = c[0]; Value e_66412 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_66412) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_66412) * 8.0)))})});
}
// dockers 80235
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value K_66785 = c[0]; Value q2_66786 = c[1]; Value T4_66787 = c[2]; 
Value P14_66788 = ({ const Value t154288[] = {K_66785, T4_66787}; call(G.S0_2259, undefined, t154288, uint32_t(2)); }); Value f3_66789 = get(T4_66787, NM(134), SITE(102088)); double u_66790 = (2.4 * std::sin((num(get(K_66785, NM(94), SITE(102089))) * 0.3)));
(void)({ const Value t154289 = P14_66788; ({ const Value t154290[] = {Value((u_66790 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t154291[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_66789, undefined, t154291, uint32_t(1)); })}; invoke(t154289, NM(204), SITE(102090), t154290, uint32_t(5)); }); });
(void)({ const Value t154292 = P14_66788; ({ const Value t154293[] = {listed({listed({listed({Value((u_66790 - 1.0)), Value(1.2)}), listed({Value((u_66790 - 0.9)), Value(2.2)}), listed({Value((u_66790 + 0.3)), Value(2.2)}), listed({Value((u_66790 + 0.5)), Value(1.2)})})}), ({ const Value t154294[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_66789, undefined, t154294, uint32_t(1)); }), Value(1.4)}; invoke(t154292, NM(205), SITE(102091), t154293, uint32_t(3)); }); });
(void)({ const Value t154295[] = {K_66785, P14_66788, Value((u_66790 - 0.3)), Value(0.95), ({ const Value t154296[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_66789, undefined, t154296, uint32_t(1)); }), ({ const Value t154297[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66789, undefined, t154297, uint32_t(1)); })}; call(G.body_2227, undefined, t154295, uint32_t(6)); });
(void)({ const Value t154298 = P14_66788; ({ const Value t154299[] = {listed({listed({listed({Value((u_66790 + 1.0)), Value(0.1)}), listed({Value((u_66790 + 1.0)), Value(2.4)})})}), ({ const Value t154300[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_66789, undefined, t154300, uint32_t(1)); }), Value(1.7)}; invoke(t154298, NM(205), SITE(102092), t154299, uint32_t(3)); }); });
(void)({ const Value t154301 = P14_66788; ({ const Value t154302[] = {Value((u_66790 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t154303[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_66789, undefined, t154303, uint32_t(1)); })}; invoke(t154301, NM(204), SITE(102093), t154302, uint32_t(5)); }); });
(void)({ const Value t154304 = P14_66788; ({ const Value t154305[] = {({ const Value t154306[] = {Value(double(i32(num(get(q2_66786, NM(78), SITE(102094)))) & i32(255.0))), Value((u_66790 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t154306, uint32_t(7)); }), ({ const Value t154307[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_66789, undefined, t154307, uint32_t(1)); })}; invoke(t154304, NM(203), SITE(102095), t154305, uint32_t(2)); }); });
for (Walk t154308(listed({Value((-0.7)), Value(0.5)})); t154308.next();) { Value a2_66791 = t154308.now();
(void)({ const Value t154309 = P14_66788; ({ const Value t154310[] = {add(Value(u_66790), a2_66791), Value(0.3), Value(0.3), ({ const Value t154311[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66789, undefined, t154311, uint32_t(1)); })}; invoke(t154309, NM(207), SITE(102096), t154310, uint32_t(4)); }); });
}
{ double e_66792 = 0.0;
for (; (e_66792 < 3.0); (e_66792 = (e_66792 + 1.0))) {
(void)({ const Value t154313 = K_66785; ({ const Value t154314[] = {({ Value t154315 = add(get(q2_66786, NM(81), SITE(102097)), Value(5.0)); add(t154315, Value((e_66792 * 1.4))); }), get(q2_66786, NM(74), SITE(102098)), ({ Obj* t154316 = object(5); copyInto(t154316, ({ const Value t154317 = K_66785; ({ const Value t154318[] = {({ Value t154319 = get(q2_66786, NM(78), SITE(102099)); add(t154319, Value(e_66792)); })}; invoke(t154317, NM(323), SITE(102100), t154318, uint32_t(1)); }); })); t154316->put(NM(85), Value((truthy(double(i32(e_66792) & i32(1.0))) ? (-1.0) : 1.0))); t154316->put(NM(115), Value(1.0)); t154316->put(NM(116), ({ Value t154320 = listed({TX(7341), TX(7067), TX(7340)}); element(t154320, e_66792); })); t154316->put(NM(84), ((e_66792 == 1.0) ? TX(608) : TX(48))); Value{t154316}; })}; invoke(t154313, NM(96), SITE(102101), t154314, uint32_t(3)); }); });
} }
return undefined;
}
// inTown 80335
Value w10806(const Call& c) { (void)c;     Value K_66813 = c[0]; Value X_66814 = c[1]; Value t154330 = c[2]; if (t154330.undef()) t154330 = Value(60.0); Value e_66815 = t154330; 
return ({ const Value t154331 = get(K_66813, NM(173), SITE(102102)); ({ const Value t154332[] = {Value(function(w10807, "", 1, {X_66814, e_66815}, 2))}; invoke(t154331, NM(8), SITE(102103), t154332, uint32_t(1)); }); });
}
// function 80494
Value w10827(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66868 = c.fn->held_()[0]; const Value i_66872 = c.fn->held_()[1];  Value n3_66877 = c[0]; 
return (equal(n3_66877, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t154473[] = {sd_66868, Value(2302.0), i_66872}; call(G.hash_29, undefined, t154473, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t154474[] = {sd_66868, add(Value(2300.0), n3_66877), i_66872}; call(G.hash_29, undefined, t154474, uint32_t(3)); }));
}
// species 80815
Value w10855(const Call& c) { (void)c;     Value r_66972 = c[0]; 
return (less(r_66972, Value(0.34), 0) ? listed({TX(7593), Value(6.0), Value(13.0)}) : (less(r_66972, Value(0.6), 0) ? listed({TX(1916), Value(4.0), Value(9.0)}) : (less(r_66972, Value(0.84), 0) ? listed({TX(7628), Value(1.4), Value(2.4)}) : listed({TX(1952), Value(2.0), Value(4.0)}))));
}
// twin 82220
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67351 = c[0]; Value w_67352 = c[1]; Value h4_67353 = c[2]; Value sd_67354 = c[3]; 
Value st4_67356 = ({ Value t155242 = G.STONE3_2364; element(t155242, Jmod(num(add(sd_67354, Value(1.0))), 5.0)); }); double W6_67357 = (num(w_67352) * 0.36); double k_67358 = (0.78 + (0.18 * num(f10976(1.0, sd_67354))));
for (Walk t155243(listed({listed({Value(((-num(w_67352)) * 0.32)), h4_67353, st4_67356}), listed({Value((num(w_67352) * 0.32)), Value((num(h4_67353) * k_67358)), ({ const Value t155245[] = {st4_67356, element(G.METAL2_2365, 0.0), Value(0.4)}; call(G.mixc2_2356, undefined, t155245, uint32_t(3)); })})})); t155243.next();) { const Value t155244 = listOf(t155243.now()); Value x_67360 = element(t155244, 0.0); Value hh_67361 = element(t155244, 1.0); Value q2_67362 = element(t155244, 2.0);
{
(void)({ const Value t155246 = B8_67351; ({ const Value t155247[] = {Value((num(x_67360) - (W6_67357 / 2.0))), Value(0.0), Value(W6_67357), hh_67361, q2_67362}; invoke(t155246, NM(204), SITE(102724), t155247, uint32_t(5)); }); });
(void)({ const Value t155248 = B8_67351; ({ const Value t155249[] = {Value(((num(x_67360) - (W6_67357 / 2.0)) + 0.8)), Value((num(add(x_67360, Value((W6_67357 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_67361) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67354, Value(double(i32(num(x_67360)) | i32(0.0))))}; invoke(t155248, NM(1568), SITE(102725), t155249, uint32_t(9)); }); });
(void)({ const Value t155250 = B8_67351; ({ const Value t155251[] = {Value((num(x_67360) - (W6_67357 / 2.0))), Value(0.0), Value(W6_67357), hh_67361, Value(0.26)}; invoke(t155250, NM(40), SITE(102726), t155251, uint32_t(5)); }); });
(void)({ const Value t155252 = B8_67351; ({ const Value t155253[] = {Value((num(x_67360) - (W6_67357 / 2.0))), hh_67361, Value(W6_67357), Value(2.0), add(sd_67354, Value(4.0))}; invoke(t155252, NM(25), SITE(102727), t155253, uint32_t(5)); }); });
}
}
{ double y_67363 = (22.0 + (12.0 * num(f10976(2.0, sd_67354))));
for (; ({ double t155256 = y_67363; (t155256 < ((num(h4_67353) * k_67358) - 8.0)); }); (void)(y_67363 = ({ double t155254 = y_67363; (t155254 + (30.0 + (14.0 * num(f10976(double(i32(y_67363) | i32(0.0)), sd_67354))))); }))) {
{
(void)({ const Value t155257 = B8_67351; ({ const Value t155258[] = {Value(((-num(w_67352)) * 0.16)), Value(y_67363), Value((num(w_67352) * 0.32)), Value(4.0), element(G.STONE3_2364, 2.0)}; invoke(t155257, NM(204), SITE(102728), t155258, uint32_t(5)); }); });
(void)({ const Value t155259 = B8_67351; ({ const Value t155260[] = {Value(((-num(w_67352)) * 0.16)), Value((y_67363 + 1.0)), Value((num(w_67352) * 0.32)), Value(1.7), ({ const Value t155261 = B8_67351; ({ const Value t155262[] = {G.WARM17_2357, Value(0.95), Value(0.35)}; invoke(t155261, NM(171), SITE(102729), t155262, uint32_t(3)); }); }), Value(0.0)}; invoke(t155259, NM(204), SITE(102730), t155260, uint32_t(6)); }); });
(void)({ const Value t155263 = B8_67351; ({ const Value t155264[] = {Value(((-num(w_67352)) * 0.15)), Value((y_67363 + 4.0)), Value((num(w_67352) * 0.3)), Value(1.4), sd_67354}; invoke(t155263, NM(25), SITE(102731), t155264, uint32_t(5)); }); });
}
} }
return undefined;
}
// old 82658
Value w11021(const Call& c) { (void)c;     Value r_67672 = c[0]; 
return Value((9.6 + (5.4 * num(r_67672))));
}
// crates 82782
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67728 = c[0]; Value w_67729 = c[1]; Value h4_67730 = c[2]; Value sd_67731 = c[3]; 
{ double i_67732 = 0.0;
for (; (i_67732 < 5.0); (i_67732 = (i_67732 + 1.0))) {
{
double x_67733 = ({ double t156074 = ((-1.4) + (Jmod(i_67732, 3.0) * 0.95)); (t156074 + ((i_67732 > 2.0) ? 0.45 : 0.0)); }); double y_67734 = ((i_67732 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t156075 = B8_67728; ({ const Value t156076[] = {Value(x_67733), Value(y_67734), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t156075, NM(204), SITE(103051), t156076, uint32_t(5)); }); });
{ double k_67735 = 0.0;
for (; (k_67735 < 4.0); (k_67735 = (k_67735 + 1.0))) {
(void)({ const Value t156078 = B8_67728; ({ const Value t156079[] = {Value(((x_67733 + 0.14) + (k_67735 * 0.2))), Value((y_67734 + 0.52)), Value(0.12), ({ const Value t156080[] = {B8_67728, ({ Value t156081 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t156081, double(i32(num(add(Value(i_67732), sd_67731))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2383, undefined, t156080, uint32_t(3)); })}; invoke(t156078, NM(207), SITE(103052), t156079, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// span 84004
Value w11139(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// may 84922
Value w11162(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value X_68118 = c[0]; Value z_68119 = c[1]; 
return Value(({ double t156878 = (num(get(q2_68098, NM(401), SITE(103642))) * 0.8); (t156878 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156877 = ({ double t156876 = Jpow((num(X_68118) - num(get(q2_68098, NM(1027), SITE(103643)))), 2.0); (t156876 + Jpow(({ double t156875 = (60.0 - num(z_68119)); (t156875 - num(get(q2_68098, NM(1584), SITE(103644)))); }), 2.0)); }); (t156877 / Jpow(num(get(q2_68098, NM(65), SITE(103645))), 2.0)); }))))); }));
}
// function 86866
Value w11274(const Call& c) { (void)c;   const Value T4_68729 = c.fn->held_()[0];  Value q2_68733 = c[0]; 
return ({ const Value t158670 = T4_68729; ({ const Value t158671[] = {q2_68733}; invoke(t158670, NM(601), SITE(104628), t158671, uint32_t(1)); }); });
}
// samples 87843
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; Value q2_69155 = c[1]; Value T4_69156 = c[2]; 
Value P14_69157 = ({ const Value t159687[] = {K_69154, T4_69156}; call(G.small7_2575, undefined, t159687, uint32_t(2)); }); Value f3_69158 = get(T4_69156, NM(134), SITE(105270));
(void)({ const Value t159688 = T4_69156; ({ const Value t159689[] = {get(T4_69156, NM(0), SITE(105271)), get(T4_69156, NM(33), SITE(105272)), Value(1.0)}; invoke(t159688, NM(281), SITE(105273), t159689, uint32_t(3)); }); });
(void)({ const Value t159690 = P14_69157; ({ const Value t159691[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t159692[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_69158, undefined, t159692, uint32_t(1)); })}; invoke(t159690, NM(204), SITE(105274), t159691, uint32_t(5)); }); });
(void)({ const Value t159693 = P14_69157; ({ const Value t159694[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t159693, NM(205), SITE(105275), t159694, uint32_t(1)); }); });
(void)({ const Value t159695 = P14_69157; ({ const Value t159696[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t159697[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_69158, undefined, t159697, uint32_t(1)); })}; invoke(t159695, NM(456), SITE(105276), t159696, uint32_t(2)); }); });
(void)({ const Value t159698[] = {K_69154, get(q2_69155, NM(81), SITE(105277)), get(q2_69155, NM(74), SITE(105278)), made(SHAPE(1746), {Value(1.0), TX(608), Value((-0.24)), ({ Value t159699 = G.HUE_2583; element(t159699, double(i32(num(get(q2_69155, NM(78), SITE(105279)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t159698, uint32_t(4)); });
if (less(({ const Value t159700 = q2_69155; ({ const Value t159701[] = {Value(2.0)}; invoke(t159700, NM(97), SITE(105280), t159701, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159702[] = {K_69154, add(get(q2_69155, NM(81), SITE(105281)), Value(5.0)), get(q2_69155, NM(74), SITE(105282)), made(SHAPE(1161), {Value((-1.0)), TX(940)})}; call(G.who_2584, undefined, t159702, uint32_t(4)); });
}
return undefined;
}
// hourOf 88293
Value w11375(const Call& c) { (void)c;     Value K_69269 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_69269, NM(92), SITE(105395)), NM(93), SITE(105396))), 24.0) + 24.0), 24.0));
}
// ginkgo 88318
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value d_69300 = c[0]; 
return ({ const Value t159957[] = {d_69300, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2631, undefined, t159957, uint32_t(5)); });
}
// rope 88501
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_69477 = c[0]; Value P14_69478 = c[1]; Value a2_69479 = c[2]; Value b_69480 = c[3]; Value y_69481 = c[4]; Value sag_69482 = c[5]; Value t160286 = c[6]; if (t160286.undef()) t160286 = y_69481; Value y2_69483 = t160286; 
Value f3_69484 = ({ const Value t160287[] = {K_69477}; call(G.near6_1913, undefined, t160287, uint32_t(1)); });
(void)({ const Value t160288 = P14_69478; ({ const Value t160289[] = {listed({listed({a2_69479, y_69481}), listed({Value((num(add(a2_69479, b_69480)) / 2.0)), Value(({ double t160290 = (num(add(y_69481, y2_69483)) / 2.0); (t160290 - (num(sag_69482) * 2.0)); })), b_69480, y2_69483})}), null, ({ const Value t160291[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_69484, undefined, t160291, uint32_t(1)); })}; invoke(t160288, NM(456), SITE(105581), t160289, uint32_t(3)); }); });
Value l_69485 = Value(array());
{ double i_69486 = 1.0;
for (; (i_69486 < 4.0); (i_69486 = (i_69486 + 1.0))) {
{
double u_69487 = (i_69486 / 4.0); Value x_69488 = ({ const Value t160293[] = {a2_69479, b_69480, Value(u_69487)}; call(G.mix_26, undefined, t160293, uint32_t(3)); }); double t_69489 = ({ Value t160295 = ({ const Value t160294[] = {y_69481, y2_69483, Value(u_69487)}; call(G.mix_26, undefined, t160294, uint32_t(3)); }); (num(t160295) - (((num(sag_69482) * 4.0) * u_69487) * (1.0 - u_69487))); }); double k_69490 = Jmin(0.5, ((num(b_69480) - num(a2_69479)) * 0.07));
(void)({ const Value t160296 = l_69485; ({ const Value t160297[] = {listed({listed({x_69488, Value(t_69489)}), listed({add(x_69488, Value((k_69490 * 0.4))), Value((t_69489 - (k_69490 * 0.5)))}), listed({Value((num(x_69488) - (k_69490 * 0.1))), Value((t_69489 - (k_69490 * 0.6)))}), listed({add(x_69488, Value((k_69490 * 0.4))), Value((t_69489 - (k_69490 * 1.2)))})})}; invoke(t160296, NM(5), SITE(105582), t160297, uint32_t(1)); }); });
}
} }
(void)({ const Value t160298 = P14_69478; ({ const Value t160299[] = {l_69485, ({ const Value t160300[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_69484, undefined, t160300, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69478, NM(191), SITE(105583))))))}; invoke(t160298, NM(205), SITE(105584), t160299, uint32_t(3)); }); });
return undefined;
}
// function 90284
Value w11511(const Call& c) { (void)c;   const Value X_69946 = c.fn->held_()[0]; const Value q2_69947 = c.fn->held_()[1]; const Value k_69948 = c.fn->held_()[2];  Value K2_69949 = c[0]; 
return ({ const Value t161010 = ({ const Value t161009 = K2_69949; Value t161008 = get(t161009, NM(1608), SITE(105901)); if (!truthy(t161008)) { t161008 = Value(array()); set(t161009, NM(1608), t161008, SITE(105902)); } t161008; }); ({ const Value t161011[] = {listed({X_69946, q2_69947, k_69948})}; invoke(t161010, NM(5), SITE(105903), t161011, uint32_t(1)); }); });
}
// lantern 90394
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value K_69977 = c[0]; Value P14_69978 = c[1]; Value x_69979 = c[2]; Value t161050 = c[3]; if (t161050.undef()) t161050 = Value(1.9); Value h4_69980 = t161050; Value t161051 = c[4]; if (t161051.undef()) t161051 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_69981 = t161051; 
Value f3_69982 = ({ const Value t161053 = ({ const Value t161052[] = {K_69977}; call(G.near6_1913, undefined, t161052, uint32_t(1)); }); ({ const Value t161054[] = {q2_69981}; call(t161053, undefined, t161054, uint32_t(1)); }); }); double k_69983 = (num(h4_69980) / 1.9); Value n3_69984 = ({ const Value t161055[] = {K_69977}; call(G.eve3_2639, undefined, t161055, uint32_t(1)); });
(void)({ const Value t161056 = P14_69978; ({ const Value t161057[] = {Value((num(x_69979) - (0.34 * k_69983))), Value(0.0), Value((0.68 * k_69983)), Value((0.2 * k_69983)), f3_69982}; invoke(t161056, NM(204), SITE(105924), t161057, uint32_t(5)); }); });
(void)({ const Value t161058 = P14_69978; ({ const Value t161059[] = {Value((num(x_69979) - (0.11 * k_69983))), Value((0.2 * k_69983)), Value((0.22 * k_69983)), Value((0.8 * k_69983)), f3_69982}; invoke(t161058, NM(204), SITE(105925), t161059, uint32_t(5)); }); });
(void)({ const Value t161060 = P14_69978; ({ const Value t161061[] = {Value((num(x_69979) - (0.28 * k_69983))), Value((1.0 * k_69983)), Value((0.56 * k_69983)), Value((0.14 * k_69983)), f3_69982}; invoke(t161060, NM(204), SITE(105926), t161061, uint32_t(5)); }); });
(void)({ const Value t161062 = P14_69978; ({ const Value t161063[] = {Value((num(x_69979) - (0.2 * k_69983))), Value((1.14 * k_69983)), Value((0.4 * k_69983)), Value((0.34 * k_69983)), ({ const Value t161064 = K_69977; ({ const Value t161065[] = {({ const Value t161066 = K_69977; ({ const Value t161067[] = {({ const Value t161068 = get(K_69977, NM(190), SITE(105927)); ({ const Value t161069[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t161068, NM(229), SITE(105928), t161069, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_69984}; invoke(t161066, NM(189), SITE(105929), t161067, uint32_t(3)); }); })}; invoke(t161064, NM(188), SITE(105930), t161065, uint32_t(1)); }); })}; invoke(t161062, NM(204), SITE(105931), t161063, uint32_t(5)); }); });
(void)({ const Value t161070 = P14_69978; ({ const Value t161071[] = {listed({listed({Value((num(x_69979) - (0.46 * k_69983))), Value((1.5 * k_69983))}), listed({Value((num(x_69979) - (0.34 * k_69983))), Value((1.5 * k_69983))}), listed({Value((num(x_69979) - (0.08 * k_69983))), Value((1.74 * k_69983))}), listed({x_69979, Value((1.94 * k_69983))}), listed({add(x_69979, Value((0.08 * k_69983))), Value((1.74 * k_69983))}), listed({add(x_69979, Value((0.34 * k_69983))), Value((1.5 * k_69983))}), listed({add(x_69979, Value((0.46 * k_69983))), Value((1.5 * k_69983))}), listed({add(x_69979, Value((0.42 * k_69983))), Value((1.44 * k_69983))}), listed({Value((num(x_69979) - (0.42 * k_69983))), Value((1.44 * k_69983))})}), f3_69982}; invoke(t161070, NM(203), SITE(105932), t161071, uint32_t(2)); }); });
if (less(n3_69984, Value(0.04), 1)) {
(void)({ const Value t161072[] = {K_69977, ({ const Value t161073 = P14_69978; ({ const Value t161074[] = {x_69979}; invoke(t161073, NM(76), SITE(105933), t161074, uint32_t(1)); }); }), ({ const Value t161075 = P14_69978; ({ const Value t161076[] = {Value((1.3 * k_69983))}; invoke(t161075, NM(198), SITE(105934), t161076, uint32_t(1)); }); }), Value((1.6 * num(get(P14_69978, NM(191), SITE(105935))))), G.WARM21_2620, Value((0.4 * num(n3_69984)))}; call(G.glow2_1917, undefined, t161072, uint32_t(6)); });
}
return undefined;
}
// trees 90705
Value w11531(const Call& c) { (void)c;     Value K_70081 = c[0]; Value P14_70082 = c[1]; Value l_70083 = c[2]; Value seed2_70084 = c[3]; 
return ({ const Value t161237 = l_70083; ({ const Value t161238[] = {Value(function(w11532, "", 2, {K_70081, P14_70082, seed2_70084}, 2))}; invoke(t161237, NM(12), SITE(106012), t161238, uint32_t(1)); }); });
}
// limitOf 92553
Value w11648(const Call& c) { (void)c;     Value K_70944 = c[0]; Value X_70945 = c[1]; 
Value w_70946 = get(K_70944, NM(90), SITE(107253)); Value t_70947 = ({ const Value t163642 = w_70946; ({ const Value t163643[] = {X_70945}; invoke(t163642, NM(64), SITE(107254), t163643, uint32_t(1)); }); }); Value R3_70948 = get(t_70947, NM(65), SITE(107255));
return ({ const Value t163647 = get(R3_70948, NM(443), SITE(107256)); truthy(t163647) ? t163647 : (truthy(get(R3_70948, NM(66), SITE(107267))) ? get(get(get(w_70946, NM(62), SITE(107257)), NM(443), SITE(107258)), NM(66), SITE(107259)) : (equal(({ Value t163645; t163645 = ({ const Value t163646 = get(R3_70948, NM(385), SITE(107266)); if (t163646.none()) goto L163644; element(t163646, 0.0); }); L163644: t163645; }), TX(161)) ? get(get(get(w_70946, NM(62), SITE(107260)), NM(443), SITE(107261)), NM(444), SITE(107262)) : get(get(get(w_70946, NM(62), SITE(107263)), NM(443), SITE(107264)), NM(446), SITE(107265)))); });
}
// function 92720
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71048 = c.fn->held_()[0]; const Value q2_71049 = c.fn->held_()[1]; const Value T4_71050 = c.fn->held_()[2];  Value X_71051 = c[0]; Value d_71052 = c[1]; Value u_71053 = c[2]; 
(void)({ const Value t163970 = K_71048; ({ const Value t163971[] = {X_71051, get(q2_71049, NM(74), SITE(107443)), ({ Obj* t163972 = object(9); copyInto(t163972, ({ const Value t163973 = K_71048; ({ const Value t163974[] = {get(q2_71049, NM(78), SITE(107444))}; invoke(t163973, NM(323), SITE(107445), t163974, uint32_t(1)); }); })); t163972->put(NM(107), Value(0.84)); t163972->put(NM(84), TX(49)); t163972->put(NM(79), ({ const Value t163975[] = {u_71053}; call(G.step2_2787, undefined, t163975, uint32_t(1)); })); t163972->put(NM(85), d_71052); t163972->put(NM(104), TX(7862)); t163972->put(NM(115), Value(2.0)); t163972->put(NM(116), TX(7863)); t163972->put(NM(102), ({ Value t163976 = listed({TX(7864), TX(7865), TX(7866)}); element(t163976, double(i32(Jmod(num(get(q2_71049, NM(78), SITE(107446))), 3.0)) | i32(0.0))); })); Value{t163972}; })}; invoke(t163970, NM(96), SITE(107447), t163971, uint32_t(3)); }); });
Value P14_71054 = ({ const Value t163977[] = {K_71048, ({ const Value t163978 = K_71048; ({ const Value t163979[] = {X_71051, get(q2_71049, NM(74), SITE(107448))}; invoke(t163978, NM(260), SITE(107449), t163979, uint32_t(2)); }); }), ({ const Value t163980 = K_71048; ({ const Value t163981[] = {({ const Value t163982 = get(K_71048, NM(90), SITE(107450)); ({ const Value t163983[] = {X_71051}; invoke(t163982, NM(338), SITE(107451), t163983, uint32_t(1)); }); }), get(q2_71049, NM(74), SITE(107452))}; invoke(t163980, NM(261), SITE(107453), t163981, uint32_t(2)); }); }), get(T4_71050, NM(191), SITE(107454)), get(T4_71050, NM(196), SITE(107455)), d_71052}; call(G.pen5_2630, undefined, t163977, uint32_t(6)); }); Value f3_71055 = ({ const Value t163984[] = {K_71048}; call(G.near6_1913, undefined, t163984, uint32_t(1)); });
(void)({ const Value t163985 = P14_71054; ({ const Value t163986[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t163987[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_71055, undefined, t163987, uint32_t(1)); })}; invoke(t163985, NM(204), SITE(107456), t163986, uint32_t(5)); }); });
(void)({ const Value t163988 = P14_71054; ({ const Value t163989[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t163990[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_71055, undefined, t163990, uint32_t(1)); }), Value(1.0)}; invoke(t163988, NM(205), SITE(107457), t163989, uint32_t(3)); }); });
(void)({ const Value t163991 = P14_71054; ({ const Value t163992[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t163993[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71055, undefined, t163993, uint32_t(1)); }), Value(false)}; invoke(t163991, NM(207), SITE(107458), t163992, uint32_t(5)); }); });
(void)({ const Value t163994 = P14_71054; ({ const Value t163995[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t163996[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71055, undefined, t163996, uint32_t(1)); }), Value(false)}; invoke(t163994, NM(207), SITE(107459), t163995, uint32_t(5)); }); });
return undefined;
}
// greensign 93334
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71504 = c[0]; Value q2_71505 = c[1]; Value T4_71506 = c[2]; 
Value P14_71507 = ({ const Value t165373[] = {K_71504, T4_71506}; call(G.at7_2782, undefined, t165373, uint32_t(2)); }); Value f3_71508 = ({ const Value t165374[] = {K_71504}; call(G.near6_1913, undefined, t165374, uint32_t(1)); }); Value W6_71509 = ({ const Value t165375[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71508, undefined, t165375, uint32_t(1)); }); Value k_71510 = ({ const Value t165376[] = {get(q2_71505, NM(78), SITE(108277)), Value(3.0)}; call(G.mod2_2693, undefined, t165376, uint32_t(2)); }); const Value t165379 = listOf(({ Value t165378 = G.ROUTES_2796; element(t165378, ({ const Value t165377[] = {get(q2_71505, NM(78), SITE(108278)), Value(8.0)}; call(G.mod2_2693, undefined, t165377, uint32_t(2)); })); })); Value near1_71511 = element(t165379, 0.0); Value far1_71512 = element(t165379, 1.0); Value gap3_71513 = element(t165379, 2.0); double w_71514 = 4.6;
(void)({ const Value t165380 = P14_71507; ({ const Value t165381[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t165382[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_71508, undefined, t165382, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_71507, NM(191), SITE(108279))))))}; invoke(t165380, NM(205), SITE(108280), t165381, uint32_t(3)); }); });
(void)({ const Value t165383 = P14_71507; ({ const Value t165384[] = {Value(((-w_71514) / 2.0)), Value(2.7), Value(w_71514), Value(2.7), W6_71509}; invoke(t165383, NM(204), SITE(108281), t165384, uint32_t(5)); }); });
(void)({ const Value t165385 = P14_71507; ({ const Value t165386[] = {Value((((-w_71514) / 2.0) + 0.07)), Value(2.77), Value((w_71514 - 0.14)), Value(2.56), ({ const Value t165387 = K_71504; ({ const Value t165388[] = {({ const Value t165389 = K_71504; ({ const Value t165390[] = {({ const Value t165391 = get(K_71504, NM(190), SITE(108282)); ({ const Value t165392[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t165391, NM(229), SITE(108283), t165392, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t165393[] = {K_71504}; call(G.eve3_2639, undefined, t165393, uint32_t(1)); }))))}; invoke(t165389, NM(189), SITE(108284), t165390, uint32_t(3)); }); })}; invoke(t165387, NM(188), SITE(108285), t165388, uint32_t(1)); }); }), Value(false)}; invoke(t165385, NM(204), SITE(108286), t165386, uint32_t(6)); }); });
if (equal(k_71510, Value(2.0))) {
{
(void)({ const Value t165394 = P14_71507; ({ const Value t165395[] = {TX(7913), Value(0.0), Value(4.6), Value(0.46), W6_71509}; invoke(t165394, NM(60), SITE(108287), t165395, uint32_t(5)); }); });
(void)({ const Value t165396 = P14_71507; ({ const Value t165397[] = {TX(7914), Value(0.0), Value(3.9), Value(0.5), W6_71509}; invoke(t165396, NM(60), SITE(108288), t165397, uint32_t(5)); }); });
(void)({ const Value t165398 = listed({listed({TX(1424), Value(0.0)}), listed({TX(7915), Value(1.0)}), listed({TX(7916), Value(2.0)})}); ({ const Value t165399[] = {Value(function(w11734, "", 1, {P14_71507, W6_71509, f3_71508}, 2))}; invoke(t165398, NM(12), SITE(108289), t165399, uint32_t(1)); }); });
}
} else {
{ double e_71517 = 0.0;
for (; (e_71517 < 2.0); (e_71517 = (e_71517 + 1.0))) {
{
const Value t165402 = listOf(({ Value t165401 = G.PLACES4_2795; element(t165401, (truthy(e_71517) ? far1_71512 : near1_71511)); })); Value jp_71518 = element(t165402, 0.0); Value en_71519 = element(t165402, 1.0); double y_71520 = (4.36 - (e_71517 * 1.24));
(void)({ const Value t165403 = P14_71507; ({ const Value t165404[] = {jp_71518, Value((-2.0)), Value(y_71520), Value(0.66), W6_71509, TX(35)}; invoke(t165403, NM(60), SITE(108290), t165404, uint32_t(6)); }); });
(void)({ const Value t165405 = P14_71507; ({ const Value t165406[] = {en_71519, Value((-2.0)), Value((y_71520 - 0.34)), Value(0.26), W6_71509, TX(35)}; invoke(t165405, NM(60), SITE(108291), t165406, uint32_t(6)); }); });
(void)({ const Value t165407 = P14_71507; ({ const Value t165408[] = {add(Value(({ double t165410 = (8.0 + double(i32((num(({ const Value t165409[] = {get(q2_71505, NM(78), SITE(108292)), Value(8.0)}; call(G.hash_29, undefined, t165409, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t165410 + (e_71517 * num(gap3_71513))); })), TX(2549)), Value(2.05), Value(y_71520), Value(0.54), W6_71509, TX(32)}; invoke(t165407, NM(60), SITE(108293), t165408, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 93746
Value w11777(const Call& c) { (void)c;   const Value P14_71755 = c.fn->held_()[0]; const Value K_71750 = c.fn->held_()[1]; const Value T4_71753 = c.fn->held_()[2];  const Value t166075 = listOf(c[0]); Value t_71761 = element(t166075, 0.0); Value p_71762 = element(t166075, 1.0); Value q2_71763 = element(t166075, 2.0); Value e_71764 = c[1]; 
double y_71765 = (4.9 - (num(e_71764) * 1.14));
(void)({ const Value t166076 = P14_71755; ({ const Value t166077[] = {Value((-1.7)), Value(y_71765), Value(3.4), Value(1.06), f11775(listed({Value(24.0), Value(26.0), Value(30.0)}), K_71750, T4_71753)}; invoke(t166076, NM(204), SITE(108645), t166077, uint32_t(5)); }); });
(void)({ const Value t166078 = P14_71755; ({ const Value t166079[] = {t_71761, Value((-1.55)), Value((y_71765 + 0.34)), Value(0.32), ({ const Value t166080 = K_71750; ({ const Value t166081[] = {q2_71763, Value(1.0)}; invoke(t166080, NM(188), SITE(108646), t166081, uint32_t(2)); }); }), TX(35)}; invoke(t166078, NM(60), SITE(108647), t166079, uint32_t(6)); }); });
(void)({ const Value t166082 = P14_71755; ({ const Value t166083[] = {f11776(p_71762), Value(1.55), Value((y_71765 + 0.18)), Value(0.78), ({ const Value t166084 = K_71750; ({ const Value t166085[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t166084, NM(188), SITE(108648), t166085, uint32_t(2)); }); }), TX(32)}; invoke(t166082, NM(60), SITE(108649), t166083, uint32_t(6)); }); });
return undefined;
}
// snow 94065
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value d_71904 = c[0]; 
Value l_71905 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_71906 = 1.0;
for (; ({ double t166214 = i_71906; less(Value(t166214), lengthOf(l_71905, SITE(108681)), 0); }); (i_71906 = (i_71906 + 1.0))) {
if (less(d_71904, element(element(l_71905, i_71906), 0.0), 2)) {
return ({ const Value t166215[] = {element(element(l_71905, (i_71906 - 1.0)), 1.0), element(element(l_71905, i_71906), 1.0), Value(({ double t166217 = (num(d_71904) - num(element(element(l_71905, (i_71906 - 1.0)), 0.0))); (t166217 / ({ Value t166216 = element(element(l_71905, i_71906), 0.0); (num(t166216) - num(element(element(l_71905, (i_71906 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t166215, uint32_t(3)); });
}
} }
return Value(320.0);
}
// species 94395
Value w11823(const Call& c) { (void)c;     Value r_71914 = c[0]; 
return (less(r_71914, Value(0.74), 0) ? listed({TX(2111), Value(5.0), Value(12.0)}) : (less(r_71914, Value(0.88), 0) ? listed({TX(2118), Value(5.0), Value(9.0)}) : listed({TX(7775), Value(5.0), Value(9.0)})));
}
// grow 94724
Value w11837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_71935 = c[0]; 
while (less(get(self, NM(86), SITE(108710)), n3_71935, 2)) {
{
if (({ Value t166259 = get(self, NM(86), SITE(108711)); less(t166259, lengthOf(get(self, NM(76), SITE(108712)), SITE(108713)), 3); })) {
for (Walk t166260(listed({TX(6215), TX(3404), TX(6188), TX(7943)})); t166260.next();) { Value k2_71944 = t166260.now();
{
Value b_71945 = ({ const Value t166261[] = {(({ Value t166264 = ({ Value t166263 = lengthOf(get(self, NM(76), SITE(108716)), SITE(108717)); add(t166263, Value((G.BLOCK2_2860 * 4.0))); }); less(t166264, lengthOf(element(self, k2_71944), SITE(108718)), 1); }) ? ({ Value t166262 = lengthOf(element(self, k2_71944), SITE(108714)); add(t166262, Value((G.BLOCK2_2860 * 4.0))); }) : lengthOf(element(self, k2_71944), SITE(108715)))}; construct(global(NM(397), SITE(108719)), t166261, uint32_t(1)); });
(void)({ const Value t166265 = b_71945; ({ const Value t166266[] = {element(self, k2_71944)}; invoke(t166265, NM(150), SITE(108720), t166266, uint32_t(1)); }); });
(void)({ const Value t166267 = b_71945; put(self, k2_71944, t166267); t166267; });
}
}
}
Value i_71936 = get(self, NM(86), SITE(108721)); Value s2_71937 = ({ Value t166268 = get(self, NM(324), SITE(108722)); add(t166268, Value((num(i_71936) * G.STEP9_2859))); }); Value a0_71938 = ({ Value t166269 = get(self, NM(1353), SITE(108723)); element(t166269, (num(i_71936) - 1.0)); }); Value want_71939 = ({ const Value t166270 = self; ({ const Value t166271[] = {s2_71937}; invoke(t166270, NM(2870), SITE(108724), t166271, uint32_t(1)); }); }); Value was_71940 = ({ const Value t166272 = self; ({ const Value t166273[] = {Value((num(s2_71937) - G.STEP9_2859))}; invoke(t166272, NM(2870), SITE(108725), t166273, uint32_t(1)); }); }); Value k_71941 = ({ const Value t166274[] = {({ double t166277 = ({ double t166275 = (num(want_71939) - num(was_71940)); (t166275 / G.STEP9_2859); }); add(Value(t166277), ({ const Value t166276[] = {Value(((num(want_71939) - num(a0_71938)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t166276, uint32_t(3)); })); }), Value((-G.BEND2_2861)), Value(G.BEND2_2861)}; call(G.clamp_25, undefined, t166274, uint32_t(3)); }); Value k1_71942 = ({ Value t166281 = ({ Value t166278 = get(self, NM(956), SITE(108726)); element(t166278, (num(i_71936) - 1.0)); }); add(t166281, ({ const Value t166279[] = {Value((num(k_71941) - num(({ Value t166280 = get(self, NM(956), SITE(108727)); element(t166280, (num(i_71936) - 1.0)); })))), Value(((-0.000022) * G.STEP9_2859)), Value((0.000022 * G.STEP9_2859))}; call(G.clamp_25, undefined, t166279, uint32_t(3)); })); }); Value a2_71943 = add(a0_71938, Value((num(k1_71942) * G.STEP9_2859)));
(void)({ const Value t166282 = k1_71942; put(get(self, NM(956), SITE(108728)), i_71936, t166282); t166282; });
(void)({ const Value t166283 = a2_71943; put(get(self, NM(1353), SITE(108729)), i_71936, t166283); t166283; });
(void)({ Value t166288 = get(self, NM(76), SITE(108731)); ({ const Value t166287 = ({ Value t166286 = ({ Value t166284 = get(self, NM(76), SITE(108730)); element(t166284, (num(i_71936) - 1.0)); }); add(t166286, Value(({ double t166285 = std::sin((num(add(a2_71943, a0_71938)) / 2.0)); (t166285 * G.STEP9_2859); }))); }); put(t166288, i_71936, t166287); t166287; }); });
(void)({ Value t166293 = get(self, NM(585), SITE(108733)); ({ const double t166292 = ({ Value t166291 = ({ Value t166289 = get(self, NM(585), SITE(108732)); element(t166289, (num(i_71936) - 1.0)); }); (num(t166291) - ({ double t166290 = std::cos((num(add(a2_71943, a0_71938)) / 2.0)); (t166290 * G.STEP9_2859); })); }); put(t166293, i_71936, Value(t166292)); t166292; }); });
({ const Value t166294 = self; const Value t166296 = get(t166294, NM(86), SITE(108734)); const double t166297 = (num(t166296) + 1.0); set(t166294, NM(86), Value(t166297), SITE(108735)); t166297; });
}
}
return undefined;
}
// r 95725
Value f11924(Value n3_72354, Value i_72355, Value l_72346) { Globals& G = *now_; if (missing(i_72355)) i_72355 = Value(0.0); 
return ({ const Value t167028[] = {get(l_72346, NM(72), SITE(109351)), n3_72354, i_72355}; call(G.hash_29, undefined, t167028, uint32_t(3)); });
}
Value w11924(const Call& c) { (void)c; const Value l_72346 = c.fn->held_()[0]; return Value(f11924(c[0], c[1], l_72346)); }
// function 95743
Value w11928(const Call& c) { (void)c;   const Value f3_72370 = c.fn->held_()[0]; const Value b_72371 = c.fn->held_()[1];  Value i_72401 = c[0]; 
return Value((num(({ Value t167093 = element(f3_72370, i_72401); add(t167093, element(b_72371, i_72401)); })) / 2.0));
}
// function 96818
Value w12080(const Call& c) { (void)c;     Value p_73099 = c[0]; Value q2_73100 = c[1]; 
return Value((num(p_73099) - num(q2_73100)));
}
// ground 97099
Value w12142(const Call& c) { (void)c;   const Value g_73487 = c.fn->held_()[0];   
return Value((num(g_73487) - 0.3));
}
// function 97113
Value w12147(const Call& c) { (void)c;   const Value h4_73491 = c.fn->held_()[0];  Value s2_73509 = c[0]; 
return Value((less(s2_73509, add(get(h4_73491, NM(100), SITE(110415)), Value(12.0)), 1) && less(s2_73509, Value((num(get(h4_73491, NM(169), SITE(110416))) - 12.0)), 0)));
}
// MID 98865
Value w12314(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3077);
}
// Q 100587
Value f12481(Value X_74954, double off3_74955, double h4_74956, Value C3_74934, Value g_74947, Value at11_74926, Value o_74950, Value side7_74946) { 
Value p_74957 = ({ const Value t171436[] = {X_74954}; call(C3_74934, undefined, t171436, uint32_t(1)); }); Value u_74958 = ({ const Value t171437 = g_74947; ({ const Value t171438[] = {X_74954}; invoke(t171437, NM(603), SITE(112597), t171438, uint32_t(1)); }); });
return ({ const Value t171439[] = {p_74957, ({ Value t171441 = ({ const Value t171440[] = {p_74957}; call(o_74950, undefined, t171440, uint32_t(1)); }); add(t171441, Value((num(side7_74946) * off3_74955))); }), Value(({ Value t171443 = ({ Value t171442 = get(p_74957, NM(176), SITE(112598)); add(t171442, Value((h4_74956 * num(u_74958)))); }); (num(t171443) - (less(u_74958, Value(0.999), 0) ? (0.3 * (1.0 - num(u_74958))) : 0.0)); }))}; call(at11_74926, undefined, t171439, uint32_t(3)); });
}
// e 100633
Value f12485(Value p_75000, Value side7_74946) { 
return (less(side7_74946, Value(0.0), 0) ? get(p_75000, NM(1628), SITE(112610)) : get(p_75000, NM(1630), SITE(112611)));
}
// function 100881
Value w12532(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value t_75260 = c[0]; 
return Value((((equal(get(t_75260, NM(9), SITE(113374)), TX(97)) && !truthy(get(t_75260, NM(1115), SITE(113375)))) && ({ Value t172094 = get(i_75174, NM(76), SITE(113376)); less(t172094, add(get(t_75260, NM(81), SITE(113377)), Value(70.0)), 1); })) && ({ Value t172095 = get(i_75174, NM(76), SITE(113378)); less(t172095, Value((num(get(t_75260, NM(82), SITE(113379))) - 120.0)), 0); })));
}
// map 101543
Value f12600(Value e_75754, Value yaw_75734) { Globals& G = *now_; 
return listed({({ const Value t173161[] = {Value((num(yaw_75734) - num(get(e_75754, NM(100), SITE(114508)))))}; call(G.wrap_3129, undefined, t173161, uint32_t(1)); }), Value(0.0), Value(({ Value t173162 = get(e_75754, NM(247), SITE(114509)); (num(t173162) / num(get(e_75754, NM(736), SITE(114510)))); })), Value(({ Value t173163 = get(e_75754, NM(247), SITE(114511)); (num(t173163) / num(get(e_75754, NM(176), SITE(114512)))); }))});
}
// over 103414
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76127 = c[0]; 
(void)({ Arr* t174045 = array(5); t174045->push(P14_76127); t174045->push(Value(56.0)); t174045->push(Value(151.0)); t174045->push(Value(160.0)); spread(t174045, get(G.LTS_3199, NM(2774), SITE(114840))); const Value t174045r = call(G.beam_3196, undefined, t174045->a, uint32_t(t174045->n)); keep(t174045); t174045r; });
return undefined;
}
// back 103919
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76235 = c[0]; 
(void)({ const Value t174572 = P14_76235; ({ const Value t174573[] = {({ const Value t174574[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3162, undefined, t174574, uint32_t(4)); }), TX(1408), Value(0.35)}; invoke(t174572, NM(154), SITE(114985), t174573, uint32_t(3)); }); });
(void)({ const Value t174575[] = {P14_76235, ({ const Value t174576[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_3164, undefined, t174576, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3205, undefined, t174575, uint32_t(5)); });
(void)({ const Value t174577 = P14_76235; ({ const Value t174578[] = {({ const Value t174579[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_3164, undefined, t174579, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t174577, NM(154), SITE(114986), t174578, uint32_t(3)); }); });
(void)({ const Value t174580[] = {P14_76235, ({ const Value t174581[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3162, undefined, t174581, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3205, undefined, t174580, uint32_t(5)); });
(void)({ const Value t174582[] = {P14_76235, ({ const Value t174583[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3162, undefined, t174583, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3205, undefined, t174582, uint32_t(5)); });
(void)({ const Value t174584 = P14_76235; ({ const Value t174585[] = {({ const Value t174586[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3162, undefined, t174586, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t174584, NM(156), SITE(114987), t174585, uint32_t(4)); }); });
(void)({ const Value t174587 = P14_76235; ({ const Value t174588[] = {({ const Value t174589[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3162, undefined, t174589, uint32_t(5)); }), TX(2304)}; invoke(t174587, NM(154), SITE(114988), t174588, uint32_t(2)); }); });
(void)({ const Value t174590[] = {P14_76235, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8092), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t174590, uint32_t(5)); });
(void)({ const Value t174591[] = {P14_76235, Value(34.0), Value(47.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t174591, uint32_t(6)); });
(void)({ const Value t174592 = P14_76235; ({ const Value t174593[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t174592, NM(542), SITE(114989), t174593, uint32_t(4)); }); });
(void)({ const Value t174594 = P14_76235; ({ const Value t174595[] = {({ const Value t174596[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3162, undefined, t174596, uint32_t(5)); }), G.KEI_3181}; invoke(t174594, NM(154), SITE(114990), t174595, uint32_t(2)); }); });
(void)({ const Value t174597 = P14_76235; ({ const Value t174598[] = {TX(1405), ({ const Value t174599[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3162, undefined, t174599, uint32_t(5)); })}; invoke(t174597, NM(217), SITE(114991), t174598, uint32_t(2)); }); });
return undefined;
}
// function 104477
Value w12790(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76322 = c.fn->held_()[0];   
for (Walk t175290(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t175290.next();) { Value x_76324 = t175290.now();
(void)({ const Value t175291 = P14_76322; ({ const Value t175292[] = {({ const Value t175293[] = {x_76324, Value(210.0), add(x_76324, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t175293, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t175291, NM(154), SITE(115186), t175292, uint32_t(3)); }); });
}
return undefined;
}
// back 105823
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76554 = c[0]; 
(void)({ const Value t176519 = P14_76554; ({ const Value t176520[] = {({ const Value t176521[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3162, undefined, t176521, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176519, NM(156), SITE(115550), t176520, uint32_t(4)); }); });
(void)({ const Value t176522[] = {P14_76554, ({ const Value t176523[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3162, undefined, t176523, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one5_3205, undefined, t176522, uint32_t(5)); });
for (Walk t176524(listed({Value(60.0)})); t176524.next();) { Value x_76555 = t176524.now();
(void)({ const Value t176525 = P14_76554; ({ const Value t176526[] = {glue({TX(2295), x_76555, TX(8162), x_76555, TX(8201)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t176525, NM(1709), SITE(115551), t176526, uint32_t(4)); }); });
}
(void)({ const Value t176527[] = {P14_76554}; call(G.bare2_3254, undefined, t176527, uint32_t(1)); });
(void)({ const Value t176528[] = {P14_76554, Value(92.0), Value(390.0)}; call(G.tops_3241, undefined, t176528, uint32_t(3)); });
(void)({ const Value t176529 = P14_76554; ({ const Value t176530[] = {TX(8164), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t176529, NM(156), SITE(115552), t176530, uint32_t(4)); }); });
return undefined;
}
// s 107737
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value t_76931 = c[0]; 
return ({ const Value t178808[] = {t_76931, Value(function(w13045, "", 0, {t_76931}, 2))}; call(G.memo_3288, undefined, t178808, uint32_t(2)); });
}
// dash 108888
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77219 = c[0]; 
(void)({ const Value t181242 = P14_77219; ({ const Value t181243[] = {({ const Value t181244[] = {TX(8890)}; call(G.s_3291, undefined, t181244, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t181242, NM(154), SITE(117115), t181243, uint32_t(2)); }); });
(void)({ const Value t181245 = P14_77219; ({ const Value t181246[] = {({ const Value t181247[] = {TX(8891)}; call(G.s_3291, undefined, t181247, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t181245, NM(192), SITE(117116), t181246, uint32_t(4)); }); });
Value H5_77220 = ({ const Value t181248[] = {TX(8892)}; call(G.s_3291, undefined, t181248, uint32_t(1)); });
(void)({ const Value t181249 = P14_77219; ({ const Value t181250[] = {H5_77220, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181249, NM(154), SITE(117117), t181250, uint32_t(2)); }); });
(void)({ const Value t181251 = P14_77219; ({ const Value t181252[] = {H5_77220, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t181251, NM(192), SITE(117118), t181252, uint32_t(4)); }); });
Value I2_77221 = ({ const Value t181253[] = {TX(8893)}; call(G.s_3291, undefined, t181253, uint32_t(1)); });
(void)({ const Value t181254 = P14_77219; ({ const Value t181255[] = {I2_77221, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t181254, NM(154), SITE(117119), t181255, uint32_t(2)); }); });
(void)({ const Value t181256 = P14_77219; ({ const Value t181257[] = {I2_77221, Value(0.4), TX(1408), Value(0.8)}; invoke(t181256, NM(156), SITE(117120), t181257, uint32_t(4)); }); });
(void)({ const Value t181258 = P14_77219; ({ const Value t181259[] = {({ const Value t181260[] = {TX(8894)}; call(G.s_3291, undefined, t181260, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t181258, NM(154), SITE(117121), t181259, uint32_t(3)); }); });
(void)({ const Value t181261 = P14_77219; ({ const Value t181262[] = {({ const Value t181263[] = {TX(8895)}; call(G.s_3291, undefined, t181263, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t181261, NM(154), SITE(117122), t181262, uint32_t(3)); }); });
(void)({ const Value t181264 = P14_77219; ({ const Value t181265[] = {({ const Value t181266[] = {TX(8896)}; call(G.s_3291, undefined, t181266, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181264, NM(154), SITE(117123), t181265, uint32_t(2)); }); });
(void)({ const Value t181267 = P14_77219; ({ const Value t181268[] = {({ const Value t181269[] = {TX(8897)}; call(G.s_3291, undefined, t181269, uint32_t(1)); }), TX(1408)}; invoke(t181267, NM(154), SITE(117124), t181268, uint32_t(2)); }); });
{ double i_77222 = 0.0;
for (; (i_77222 < 5.0); (i_77222 = (i_77222 + 1.0))) {
(void)({ const Value t181271 = P14_77219; ({ const Value t181272[] = {({ const Value t181273[] = {Value(((-46.6) + (i_77222 * 1.5))), Value(((-23.4) + (i_77222 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box4_3295, undefined, t181273, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t181271, NM(154), SITE(117125), t181272, uint32_t(3)); }); });
} }
(void)({ const Value t181274 = P14_77219; ({ const Value t181275[] = {({ const Value t181276[] = {TX(8898)}; call(G.s_3291, undefined, t181276, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181274, NM(154), SITE(117126), t181275, uint32_t(2)); }); });
(void)({ const Value t181277 = P14_77219; ({ const Value t181278[] = {({ const Value t181279[] = {TX(8899)}; call(G.s_3291, undefined, t181279, uint32_t(1)); }), TX(1408)}; invoke(t181277, NM(154), SITE(117127), t181278, uint32_t(2)); }); });
(void)({ const Value t181280 = P14_77219; ({ const Value t181281[] = {({ const Value t181282[] = {TX(8900)}; call(G.s_3291, undefined, t181282, uint32_t(1)); }), TX(1408)}; invoke(t181280, NM(154), SITE(117128), t181281, uint32_t(2)); }); });
for (Walk t181283(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t181283.next();) { const Value t181284 = listOf(t181283.now()); Value x_77223 = element(t181284, 0.0); Value y_77224 = element(t181284, 1.0); Value q2_77225 = element(t181284, 2.0);
{
(void)({ const Value t181285 = P14_77219; ({ const Value t181286[] = {({ const Value t181287[] = {x_77223, y_77224, Value(7.1)}; call(G.ring3_3294, undefined, t181287, uint32_t(3)); }), TX(1408)}; invoke(t181285, NM(154), SITE(117129), t181286, uint32_t(2)); }); });
(void)({ const Value t181288 = P14_77219; ({ const Value t181289[] = {({ const Value t181290[] = {x_77223, y_77224, Value(6.8)}; call(G.ring3_3294, undefined, t181290, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t181288, NM(156), SITE(117130), t181289, uint32_t(4)); }); });
(void)({ const Value t181291 = P14_77219; ({ const Value t181292[] = {({ const Value t181293[] = {x_77223, y_77224, Value(4.1)}; call(G.ring3_3294, undefined, t181293, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t181291, NM(156), SITE(117131), t181292, uint32_t(4)); }); });
{ double i_77226 = 0.0;
for (; (i_77226 < 3.0); (i_77226 = (i_77226 + 1.0))) {
{
Value v_77227 = add(q2_77225, Value((i_77226 * 2.094)));
(void)({ const Value t181295 = P14_77219; ({ const Value t181296[] = {glue({TX(2295), x_77223, TX(25), y_77224, TX(2296), add(x_77223, Value((std::cos(num(v_77227)) * 6.4))), TX(25), add(y_77224, Value((std::sin(num(v_77227)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t181295, NM(156), SITE(117132), t181296, uint32_t(4)); }); });
}
} }
(void)({ const Value t181297 = P14_77219; ({ const Value t181298[] = {({ const Value t181299[] = {x_77223, y_77224, Value(1.7)}; call(G.ring3_3294, undefined, t181299, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t181297, NM(154), SITE(117133), t181298, uint32_t(2)); }); });
}
}
{ double i_77228 = 0.0;
for (; (i_77228 < 4.0); (i_77228 = (i_77228 + 1.0))) {
(void)({ const Value t181301 = P14_77219; ({ const Value t181302[] = {({ const Value t181303[] = {Value(((-61.6) + (i_77228 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box4_3295, undefined, t181303, uint32_t(5)); }), TX(1408)}; invoke(t181301, NM(154), SITE(117134), t181302, uint32_t(2)); }); });
} }
(void)({ const Value t181304 = P14_77219; ({ const Value t181305[] = {({ const Value t181306[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box4_3295, undefined, t181306, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t181304, NM(156), SITE(117135), t181305, uint32_t(4)); }); });
for (Walk t181307(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t181307.next();) { const Value t181308 = listOf(t181307.now()); Value x_77229 = element(t181308, 0.0); Value y_77230 = element(t181308, 1.0);
{
(void)({ const Value t181309 = P14_77219; ({ const Value t181310[] = {({ const Value t181311[] = {x_77229, y_77230, Value(4.0)}; call(G.ring3_3294, undefined, t181311, uint32_t(3)); }), TX(1408)}; invoke(t181309, NM(154), SITE(117136), t181310, uint32_t(2)); }); });
(void)({ const Value t181312 = P14_77219; ({ const Value t181313[] = {({ const Value t181314[] = {x_77229, y_77230, Value(3.7)}; call(G.ring3_3294, undefined, t181314, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t181312, NM(156), SITE(117137), t181313, uint32_t(4)); }); });
}
}
(void)({ const Value t181315 = P14_77219; ({ const Value t181316[] = {({ const Value t181317[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box4_3295, undefined, t181317, uint32_t(5)); }), TX(1408)}; invoke(t181315, NM(154), SITE(117138), t181316, uint32_t(2)); }); });
(void)({ const Value t181318 = P14_77219; ({ const Value t181319[] = {({ const Value t181320[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3294, undefined, t181320, uint32_t(3)); }), TX(1408)}; invoke(t181318, NM(154), SITE(117139), t181319, uint32_t(2)); }); });
(void)({ const Value t181321 = P14_77219; ({ const Value t181322[] = {({ const Value t181323[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3294, undefined, t181323, uint32_t(3)); }), TX(1408)}; invoke(t181321, NM(154), SITE(117140), t181322, uint32_t(2)); }); });
(void)({ const Value t181324 = P14_77219; ({ const Value t181325[] = {({ const Value t181326[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3294, undefined, t181326, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t181324, NM(156), SITE(117141), t181325, uint32_t(4)); }); });
(void)({ const Value t181327 = P14_77219; ({ const Value t181328[] = {({ const Value t181329[] = {TX(8901)}; call(G.s_3291, undefined, t181329, uint32_t(1)); }), TX(1408)}; invoke(t181327, NM(154), SITE(117142), t181328, uint32_t(2)); }); });
{ double q2_77231 = 0.0;
for (; (q2_77231 < 4.0); (q2_77231 = (q2_77231 + 1.0))) {
(void)({ const Value t181331 = P14_77219; ({ const Value t181332[] = {glue({TX(2295), Value(((-78.6) - (q2_77231 * 0.5))), TX(25), Value(((-30.4) - (q2_77231 * 1.9))), TX(2296), Value(((-83.8) - (q2_77231 * 0.1))), TX(25), Value(((-30.9) - (q2_77231 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t181331, NM(156), SITE(117143), t181332, uint32_t(4)); }); });
} }
(void)({ const Value t181333 = P14_77219; ({ const Value t181334[] = {({ const Value t181335[] = {TX(8902)}; call(G.s_3291, undefined, t181335, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.8)}; invoke(t181333, NM(156), SITE(117144), t181334, uint32_t(4)); }); });
(void)({ const Value t181336 = P14_77219; ({ const Value t181337[] = {({ const Value t181338[] = {TX(8903)}; call(G.s_3291, undefined, t181338, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t181336, NM(156), SITE(117145), t181337, uint32_t(4)); }); });
(void)({ const Value t181339 = P14_77219; ({ const Value t181340[] = {({ const Value t181341[] = {TX(8904)}; call(G.s_3291, undefined, t181341, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t181339, NM(154), SITE(117146), t181340, uint32_t(2)); }); });
(void)({ const Value t181342 = P14_77219; ({ const Value t181343[] = {({ const Value t181344[] = {TX(8905)}; call(G.s_3291, undefined, t181344, uint32_t(1)); }), TX(1408)}; invoke(t181342, NM(154), SITE(117147), t181343, uint32_t(2)); }); });
(void)({ const Value t181345 = P14_77219; ({ const Value t181346[] = {({ const Value t181347[] = {TX(8906)}; call(G.s_3291, undefined, t181347, uint32_t(1)); }), TX(1408)}; invoke(t181345, NM(154), SITE(117148), t181346, uint32_t(2)); }); });
(void)({ const Value t181348 = P14_77219; ({ const Value t181349[] = {({ const Value t181350[] = {TX(8907)}; call(G.s_3291, undefined, t181350, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181348, NM(154), SITE(117149), t181349, uint32_t(2)); }); });
return undefined;
}
// bonnet 110508
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77758 = c[0]; 
Value b_77759 = ({ const Value t184503[] = {TX(9449)}; call(G.shut_3318, undefined, t184503, uint32_t(1)); });
(void)({ const Value t184504 = P14_77758; ({ const Value t184505[] = {b_77759, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184504, NM(192), SITE(118241), t184505, uint32_t(4)); }); });
(void)({ const Value t184506 = P14_77758; ({ const Value t184507[] = {({ const Value t184508[] = {TX(9450)}; call(G.run4_3319, undefined, t184508, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184506, NM(156), SITE(118242), t184507, uint32_t(4)); }); });
(void)({ const Value t184509 = P14_77758; ({ const Value t184510[] = {({ const Value t184511[] = {TX(9451)}; call(G.run4_3319, undefined, t184511, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184509, NM(156), SITE(118243), t184510, uint32_t(4)); }); });
(void)({ const Value t184512 = P14_77758; ({ const Value t184513[] = {({ const Value t184514[] = {TX(9452)}; call(G.run4_3319, undefined, t184514, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184512, NM(156), SITE(118244), t184513, uint32_t(4)); }); });
for (Walk t184515(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t184515.next();) { Value y_77760 = t184515.now();
(void)({ const Value t184516 = P14_77758; ({ const Value t184517[] = {glue({TX(9453), y_77760, TX(9454)}), Value(0.45), TX(1408), Value(0.8)}; invoke(t184516, NM(156), SITE(118245), t184517, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 111423
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77888 = c[0]; 
Value b_77889 = ({ const Value t186492[] = {TX(9857)}; call(G.shut_3318, undefined, t186492, uint32_t(1)); });
(void)({ const Value t186493 = P14_77888; ({ const Value t186494[] = {b_77889, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186493, NM(192), SITE(118889), t186494, uint32_t(4)); }); });
(void)({ const Value t186495 = P14_77888; ({ const Value t186496[] = {({ const Value t186497[] = {TX(9858)}; call(G.run4_3319, undefined, t186497, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186495, NM(156), SITE(118890), t186496, uint32_t(4)); }); });
(void)({ const Value t186498 = P14_77888; ({ const Value t186499[] = {({ const Value t186500[] = {TX(9859)}; call(G.run4_3319, undefined, t186500, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186498, NM(156), SITE(118891), t186499, uint32_t(4)); }); });
(void)({ const Value t186501 = P14_77888; ({ const Value t186502[] = {({ const Value t186503[] = {TX(9860)}; call(G.run4_3319, undefined, t186503, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186501, NM(156), SITE(118892), t186502, uint32_t(4)); }); });
return undefined;
}
// under5 112371
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78102 = c[0]; Value w_78103 = c[1]; Value y02_78104 = c[2]; Value y12_78105 = c[3]; 
return ({ const Value t188250 = P14_78102; ({ const Value t188251[] = {({ const Value t188252[] = {Value(0.0), Value((num(add(y02_78104, y12_78105)) / 2.0)), w_78103, Value((num(y12_78105) - num(y02_78104))), Value(2.0)}; call(G.box6_3371, undefined, t188252, uint32_t(5)); }), y02_78104, y12_78105, listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1408), Value(0.85)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t188250, NM(192), SITE(119479), t188251, uint32_t(4)); }); });
}
// draw 113526
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78349 = c[0]; 
(void)({ const Value t190166 = P14_78349; ({ const Value t190167[] = {({ const Value t190168[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3370, undefined, t190168, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190166, NM(156), SITE(120244), t190167, uint32_t(4)); }); });
(void)({ const Value t190169 = P14_78349; ({ const Value t190170[] = {({ const Value t190171[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190171, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t190169, NM(156), SITE(120245), t190170, uint32_t(4)); }); });
for (Walk t190172(listed({Value(1.0), Value((-1.0))})); t190172.next();) { Value s2_78350 = t190172.now();
{
Value S37_78351 = glue({TX(2295), Value((num(s2_78350) * 3.0)), TX(10570), Value((num(s2_78350) * 7.0)), TX(10571), Value((num(s2_78350) * 12.0)), TX(10572), Value((num(s2_78350) * 18.4)), TX(10573), Value((num(s2_78350) * 18.8)), TX(10574), Value((num(s2_78350) * 12.0)), TX(10575), Value((num(s2_78350) * 7.0)), TX(10576), Value((num(s2_78350) * 3.0)), TX(10577)});
(void)({ const Value t190173 = P14_78349; ({ const Value t190174[] = {S37_78351, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t190173, NM(154), SITE(120246), t190174, uint32_t(2)); }); });
(void)({ const Value t190175 = P14_78349; ({ const Value t190176[] = {glue({TX(2295), Value((num(s2_78350) * 4.0)), TX(10578), Value((num(s2_78350) * 8.0)), TX(10579), Value((num(s2_78350) * 12.0)), TX(10580), Value((num(s2_78350) * 17.6)), TX(10581)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t190175, NM(156), SITE(120247), t190176, uint32_t(4)); }); });
(void)({ const Value t190177 = P14_78349; ({ const Value t190178[] = {S37_78351, Value(0.3), TX(1408), Value(0.7)}; invoke(t190177, NM(156), SITE(120248), t190178, uint32_t(4)); }); });
}
}
(void)({ const Value t190179 = P14_78349; ({ const Value t190180[] = {({ const Value t190181[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190181, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t190179, NM(154), SITE(120249), t190180, uint32_t(2)); }); });
(void)({ const Value t190182 = P14_78349; ({ const Value t190183[] = {({ const Value t190184[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190184, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190182, NM(156), SITE(120250), t190183, uint32_t(4)); }); });
(void)({ const Value t190185 = P14_78349; ({ const Value t190186[] = {({ const Value t190187[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3370, undefined, t190187, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t190185, NM(156), SITE(120251), t190186, uint32_t(4)); }); });
(void)({ const Value t190188 = P14_78349; ({ const Value t190189[] = {({ const Value t190190[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3370, undefined, t190190, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t190188, NM(192), SITE(120252), t190189, uint32_t(4)); }); });
return undefined;
}
// oct 115722
Value w13386(const Call& c) { (void)c;     Value x_78936 = c[0]; Value y_78937 = c[1]; Value w_78938 = c[2]; Value h4_78939 = c[3]; Value c2_78940 = c[4]; 
return glue({TX(2295), add(Value((num(x_78936) - (num(w_78938) / 2.0))), c2_78940), TX(25), Value((num(y_78937) - (num(h4_78939) / 2.0))), TX(2300), Value((num(w_78938) - (2.0 * num(c2_78940)))), TX(2339), c2_78940, TX(25), c2_78940, TX(2301), Value((num(h4_78939) - (2.0 * num(c2_78940)))), TX(2339), Value((-num(c2_78940))), TX(25), c2_78940, TX(2300), Value(((2.0 * num(c2_78940)) - num(w_78938))), TX(2339), Value((-num(c2_78940))), TX(25), Value((-num(c2_78940))), TX(2301), Value(((2.0 * num(c2_78940)) - num(h4_78939))), TX(2297)});
}
// T4 115792
Value f13393(double d_78986) { 
return glue({TX(2295), Value((14.4 - d_78986)), TX(25), Value((77.0 + d_78986)), TX(2312), Value((13.8 - d_78986)), TX(25), Value(74.6), TX(183), Value((13.8 - d_78986)), TX(25), Value(72.6), TX(183), Value((14.4 - d_78986)), TX(25), Value((71.6 - d_78986)), TX(11338), Value((71.4 - d_78986)), TX(11339), Value((71.2 - d_78986)), TX(11340), Value((69.6 - d_78986)), TX(11333), Value((69.4 - d_78986)), TX(2296), Value((79.6 + d_78986)), TX(25), Value((69.6 - d_78986)), TX(2312), Value((80.8 + d_78986)), TX(11341), Value((81.4 + d_78986)), TX(10429), Value((81.2 + d_78986)), TX(25), Value((77.4 + d_78986)), TX(10449), Value((78.0 + d_78986)), TX(11342), Value((78.0 + d_78986)), TX(2377), Value((77.2 + d_78986)), TX(11343), Value((77.1 + d_78986)), TX(2297)});
}
// bonnet 116560
Value w13416(const Call& c) { (void)c;     Value P14_79182 = c[0]; 
Value N8_79183 = TX(11635);
(void)({ const Value t195452 = P14_79182; ({ const Value t195453[] = {N8_79183, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195452, NM(192), SITE(122311), t195453, uint32_t(4)); }); });
(void)({ const Value t195454 = P14_79182; ({ const Value t195455[] = {TX(11636), Value(0.4), TX(2299), Value(0.6)}; invoke(t195454, NM(156), SITE(122312), t195455, uint32_t(4)); }); });
(void)({ const Value t195456 = P14_79182; ({ const Value t195457[] = {TX(11637), Value(0.5), TX(1400), Value(0.5)}; invoke(t195456, NM(156), SITE(122313), t195457, uint32_t(4)); }); });
for (Walk t195458(listed({Value(14.6), Value(35.4)})); t195458.next();) { Value x_79184 = t195458.now();
{
Value V3_79185 = glue({TX(2295), Value((num(x_79184) - 6.4)), TX(11476), add(x_79184, Value(6.4)), TX(11476), add(x_79184, Value(7.6)), TX(11378), Value((num(x_79184) - 7.6)), TX(11379)});
(void)({ const Value t195459 = P14_79182; ({ const Value t195460[] = {V3_79185, TX(1400)}; invoke(t195459, NM(154), SITE(122314), t195460, uint32_t(2)); }); });
(void)({ const Value t195461 = P14_79182; ({ const Value t195462[] = {glue({TX(2295), Value((num(x_79184) - 6.0)), TX(11638), add(x_79184, Value(6.0)), TX(11638), add(x_79184, Value(7.0)), TX(11378), Value((num(x_79184) - 7.0)), TX(11379)}), TX(1408)}; invoke(t195461, NM(154), SITE(122315), t195462, uint32_t(2)); }); });
}
}
(void)({ const Value t195463 = P14_79182; ({ const Value t195464[] = {TX(11639), TX(1408), Value(0.85)}; invoke(t195463, NM(154), SITE(122316), t195464, uint32_t(3)); }); });
(void)({ const Value t195465 = P14_79182; ({ const Value t195466[] = {TX(11640), Value(0.9), TX(1408), Value(0.95)}; invoke(t195465, NM(156), SITE(122317), t195466, uint32_t(4)); }); });
return undefined;
}
// lens 117323
Value w13441(const Call& c) { (void)c;     Value P14_79406 = c[0]; Value d_79407 = c[1]; Value y02_79408 = c[2]; Value y12_79409 = c[3]; 
return ({ const Value t196761 = P14_79406; ({ const Value t196762[] = {d_79407, y02_79408, y12_79409, listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t196761, NM(1710), SITE(122822), t196762, uint32_t(4)); }); });
}
// draw 119540
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80078 = c[0]; Value L2_80079 = c[1]; Value X_80080 = c[2]; 
const Value t201028 = listOf(({ const Value t201027[] = {P14_80078, L2_80079, X_80080, made(SHAPE(1895), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201027, uint32_t(4)); })); Value x_80081 = element(t201028, 0.0); Value y_80082 = element(t201028, 1.0);
(void)({ const Value t201029[] = {P14_80078, ({ const Value t201030[] = {Value((num(x_80081) * 0.66)), Value(0.0), Value((num(x_80081) * 0.6)), Value((num(y_80082) - 8.0))}; call(G.two5_3491, undefined, t201030, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3485, undefined, t201029, uint32_t(4)); });
(void)({ const Value t201031[] = {P14_80078, Value((num(x_80081) * 0.66)), Value((num(x_80081) * 0.6)), Value(0.0), Value((num(y_80082) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3480, undefined, t201031, uint32_t(7)); });
(void)({ const Value t201032[] = {P14_80078, Value((num(x_80081) * 0.33)), Value((num(x_80081) * 0.31)), Value((num(L2_80079) * 0.22)), Value((num(L2_80079) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1900), {Value(14.0), Value(12.0)})}; call(G.swell_3480, undefined, t201032, uint32_t(8)); });
if (!truthy(get(get(P14_80078, NM(80), SITE(124207)), NM(355), SITE(124208)))) {
(void)({ const Value t201033[] = {P14_80078, ({ const Value t201034[] = {Value((num(x_80081) * 0.33)), Value((num(L2_80079) * 0.22)), Value((num(x_80081) * 0.31)), Value((num(L2_80079) * 0.8))}; call(G.between4_3493, undefined, t201034, uint32_t(4)); }), Value(0.0), y_80082, Value(0.13)}; call(G.raise_3486, undefined, t201033, uint32_t(5)); });
}
double a2_80083 = (num(x_80081) * 0.2); double b_80084 = (num(L2_80079) * 0.42); double c2_80085 = (num(L2_80079) * 0.64);
(void)({ const Value t201035 = P14_80078; ({ const Value t201036[] = {({ const Value t201037[] = {Value((-a2_80083)), Value(b_80084), Value(a2_80083), Value(c2_80085), Value(1.5)}; call(G.box7_3488, undefined, t201037, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t201035, NM(154), SITE(124209), t201036, uint32_t(3)); }); });
{ double i_80086 = 1.0;
for (; (i_80086 < 7.0); (i_80086 = (i_80086 + 1.0))) {
(void)({ const Value t201039 = P14_80078; ({ const Value t201040[] = {glue({TX(2295), ({ const Value t201041[] = {Value(((-a2_80083) + 1.0))}; call(G.N5_3479, undefined, t201041, uint32_t(1)); }), TX(25), ({ const Value t201042[] = {Value((b_80084 + (((c2_80085 - b_80084) * i_80086) / 7.0)))}; call(G.N5_3479, undefined, t201042, uint32_t(1)); }), TX(2296), ({ const Value t201043[] = {Value((a2_80083 - 1.0))}; call(G.N5_3479, undefined, t201043, uint32_t(1)); }), TX(25), ({ const Value t201044[] = {Value((b_80084 + (((c2_80085 - b_80084) * i_80086) / 7.0)))}; call(G.N5_3479, undefined, t201044, uint32_t(1)); })}), Value(0.7), TX(1551), Value(0.16)}; invoke(t201039, NM(156), SITE(124210), t201040, uint32_t(4)); }); });
} }
(void)({ const Value t201045 = P14_80078; ({ const Value t201046[] = {({ const Value t201047[] = {Value((-a2_80083)), Value(b_80084), Value(a2_80083), Value(c2_80085), Value(1.5)}; call(G.box7_3488, undefined, t201047, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t201045, NM(156), SITE(124211), t201046, uint32_t(4)); }); });
(void)({ const Value t201048 = P14_80078; ({ const Value t201049[] = {({ const Value t201050[] = {Value(((-num(x_80081)) * 0.74)), Value(1.0), Value((num(x_80081) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201050, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201048, NM(154), SITE(124212), t201049, uint32_t(3)); }); });
return undefined;
}
// id 120034
Value f13604(Value m3_80320) { 
return ({ const Value t201705 = ({ Value t201703; t201703 = ({ const Value t201704 = m3_80320; if (t201704.none()) goto L201702; get(t201704, NM(1), SITE(124561)); }); L201702: t201703; }); truthy(t201705) ? t201705 : Value(0.0); });
}
// A_ 120571
Value w13663(const Call& c) { (void)c;     Value K_80522 = c[0]; Value X_80523 = c[1]; 
return ({ const Value t202352 = get(K_80522, NM(90), SITE(125201)); ({ const Value t202353[] = {X_80523}; invoke(t202352, NM(338), SITE(125202), t202353, uint32_t(1)); }); });
}
// wagon 120618
Value w13673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_80584 = c[0]; Value f3_80585 = c[1]; Value r_80586 = c[2]; Value e_80587 = c[3]; Value j_80588 = c[4]; Value m3_80589 = c[5]; 
Value L2_80590 = get(self, NM(190), SITE(125254)); Value d_80591 = listed({Value(({ Value t202428 = element(f3_80585, 0.0); (num(t202428) - num(element(r_80586, 0.0))); })), Value(({ Value t202429 = element(f3_80585, 1.0); (num(t202429) - num(element(r_80586, 1.0))); })), Value(({ Value t202430 = element(f3_80585, 2.0); (num(t202430) - num(element(r_80586, 2.0))); }))}); double len_80592 = ({ const double t202432 = ({ Value t202431 = element(d_80591, 0.0); Jhypot(num(t202431), num(element(d_80591, 2.0))); }); truthy(t202432) ? t202432 : 1.0; }); Value U2_80593 = ({ const Value t202433 = d_80591; ({ const Value t202434[] = {Value(function(w13674, "", 1, {Value(len_80592)}, 2))}; invoke(t202433, NM(41), SITE(125255), t202434, uint32_t(1)); }); }); Value V3_80594 = listed({Value((-num(element(U2_80593, 2.0)))), Value(0.0), element(U2_80593, 0.0)}); Value C3_80595 = ({ const Value t202435 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202436[] = {Value(function(w13675, "", 1, {f3_80585, r_80586}, 2))}; invoke(t202435, NM(41), SITE(125256), t202436, uint32_t(1)); }); }); double h4_80596 = (len_80592 / 2.0); double near11_80598 = ((({ double t202439 = ({ Value t202437 = element(C3_80595, 0.0); (num(t202437) * num(element(V3_80594, 0.0))); }); (t202439 + ({ Value t202438 = element(C3_80595, 2.0); (num(t202438) * num(element(V3_80594, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_80599 = get(self, NM(2491), SITE(125257)); double back4_80600 = ((({ double t202442 = ({ Value t202440 = element(C3_80595, 0.0); (num(t202440) * num(element(U2_80593, 0.0))); }); (t202442 + ({ Value t202441 = element(C3_80595, 2.0); (num(t202441) * num(element(U2_80593, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W6_80601 = get(S37_80584, NM(32), SITE(125258)); bool tram2_80602 = equal(S37_80584, G.TRAM_3532); Value body3_80603 = (tram2_80602 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_80604 = (tram2_80602 ? (truthy(j_80588) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_80605 = add(Value(3.0), m3_80589); bool far6_80606 = (({ Value t202443 = element(C3_80595, 0.0); Jhypot(num(t202443), num(element(C3_80595, 2.0))); }) > 420.0);
double end_80608 = (equal(e_80587, Value(0.0)) ? 1.0 : (equal(e_80587, Value((num(get(S37_80584, NM(86), SITE(125259))) - 1.0))) ? (-1.0) : 0.0)); double y2_80609 = (num(get(S37_80584, NM(599), SITE(125260))) - 0.55);
(void)f13677((-h4_80596), h4_80596, get(S37_80584, NM(598), SITE(125261)), Value(y2_80609), body3_80603, undefined, MISSING, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594);
(void)({ const Value t202444 = L2_80590; ({ const Value t202445[] = {f13676((-h4_80596), Value(y2_80609), Value((near11_80598 * num(W6_80601))), C3_80595, U2_80593, V3_80594), f13676(h4_80596, Value(y2_80609), Value((near11_80598 * num(W6_80601))), C3_80595, U2_80593, V3_80594), ({ Value t202446 = get(S37_80584, NM(599), SITE(125262)); f13676(h4_80596, t202446, Value(((near11_80598 * num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202447 = get(S37_80584, NM(599), SITE(125263)); f13676((-h4_80596), t202447, Value(((near11_80598 * num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202448[] = {body3_80603, Value(1.05)}; call(G.sh_3530, undefined, t202448, uint32_t(2)); }), k_80605}; invoke(t202444, NM(1588), SITE(125264), t202445, uint32_t(6)); }); });
(void)({ const Value t202449 = L2_80590; ({ const Value t202450[] = {({ Value t202451 = get(S37_80584, NM(599), SITE(125265)); f13676((-h4_80596), t202451, Value(((-num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202452 = get(S37_80584, NM(599), SITE(125266)); f13676(h4_80596, t202452, Value(((-num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202453 = get(S37_80584, NM(599), SITE(125267)); f13676(h4_80596, t202453, Value((num(W6_80601) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202454 = get(S37_80584, NM(599), SITE(125268)); f13676((-h4_80596), t202454, Value((num(W6_80601) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202455[] = {body3_80603, Value(0.92)}; call(G.sh_3530, undefined, t202455, uint32_t(2)); }), k_80605}; invoke(t202449, NM(1588), SITE(125269), t202450, uint32_t(6)); }); });
(void)({ Value t202456 = add(get(S37_80584, NM(598), SITE(125270)), Value(0.1)); f13677((-h4_80596), h4_80596, t202456, add(get(S37_80584, NM(598), SITE(125271)), Value(0.62)), band5_80604, k_80605, 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594); });
Value y02_80610 = add(get(S37_80584, NM(598), SITE(125272)), Value(1.0)); double y12_80611 = (y2_80609 - 0.08);
if (far6_80606) {
(void)f13677(((-h4_80596) + 0.5), (h4_80596 - 0.5), y02_80610, Value(y12_80611), PANE3_80599, Value(2.0), 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594);
} else {
{ double u_80626 = ((-h4_80596) + 0.5);
for (; ((u_80626 + 1.5) < h4_80596); (void)(u_80626 = (u_80626 + 1.75))) {
(void)({ double t202458 = u_80626; f13677(t202458, Jmin((h4_80596 - 0.4), (u_80626 + 1.55)), y02_80610, Value(y12_80611), PANE3_80599, Value(2.0), 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594); });
} }
}
double g_80612 = (back4_80600 * h4_80596);
(void)({ Value t202460 = get(S37_80584, NM(598), SITE(125273)); f13678(t202460, Value(y2_80609), W6_80601, W6_80601, ({ const Value t202459[] = {body3_80603, Value(0.86)}; call(G.sh_3530, undefined, t202459, uint32_t(2)); }), k_80605, MISSING, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
(void)({ Value t202462 = get(S37_80584, NM(599), SITE(125274)); double t202463 = (num(W6_80601) * 0.72); f13678(Value(y2_80609), t202462, W6_80601, Value(t202463), ({ const Value t202461[] = {body3_80603, Value(0.86)}; call(G.sh_3530, undefined, t202461, uint32_t(2)); }), k_80605, MISSING, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
if ((end_80608 == back4_80600)) {
{
(void)({ Value t202465 = add(get(S37_80584, NM(598), SITE(125275)), Value(0.1)); Value t202466 = add(get(S37_80584, NM(598), SITE(125276)), Value(0.62)); f13678(t202465, t202466, W6_80601, W6_80601, ({ const Value t202464[] = {band5_80604, Value(0.86)}; call(G.sh_3530, undefined, t202464, uint32_t(2)); }), k_80605, 0.015, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
(void)({ Value t202467 = add(y02_80610, Value(0.1)); double t202468 = (num(W6_80601) * 0.82); double t202469 = (num(W6_80601) * 0.82); f13678(t202467, Value(y12_80611), Value(t202468), Value(t202469), listed({Value(70.0), Value(82.0), Value(92.0)}), k_80605, 0.015, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
Value lit6_80634 = ((back4_80600 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t202470(listed({Value((-1.0)), Value(1.0)})); t202470.next();) { Value v_80635 = t202470.now();
{
(void)({ const Value t202471 = L2_80590; ({ const Value t202472[] = {({ Value t202473 = add(get(S37_80584, NM(598), SITE(125277)), Value(0.68)); f13676((g_80612 + (back4_80600 * 0.03)), t202473, Value(((num(v_80635) * num(W6_80601)) * 0.5)), C3_80595, U2_80593, V3_80594); }), ({ Value t202474 = add(get(S37_80584, NM(598), SITE(125278)), Value(0.68)); f13676((g_80612 + (back4_80600 * 0.03)), t202474, Value(((num(v_80635) * num(W6_80601)) * 0.82)), C3_80595, U2_80593, V3_80594); }), ({ Value t202475 = add(get(S37_80584, NM(598), SITE(125279)), Value(0.9)); f13676((g_80612 + (back4_80600 * 0.03)), t202475, Value(((num(v_80635) * num(W6_80601)) * 0.82)), C3_80595, U2_80593, V3_80594); }), ({ Value t202476 = add(get(S37_80584, NM(598), SITE(125280)), Value(0.9)); f13676((g_80612 + (back4_80600 * 0.03)), t202476, Value(((num(v_80635) * num(W6_80601)) * 0.5)), C3_80595, U2_80593, V3_80594); }), lit6_80634, Value(2.0)}; invoke(t202471, NM(1588), SITE(125281), t202472, uint32_t(6)); }); });
(void)({ const Value t202477 = get(self, NM(218), SITE(125282)); ({ const Value t202478[] = {listed({({ Value t202479 = add(get(S37_80584, NM(598), SITE(125283)), Value(0.79)); f13676((g_80612 + (back4_80600 * 0.06)), t202479, Value(((num(v_80635) * num(W6_80601)) * 0.66)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202480 = lit6_80634; ({ const Value t202481[] = {Value(function(w13679, "", 1, {}, 2))}; invoke(t202480, NM(41), SITE(125284), t202481, uint32_t(1)); }); }), Value(((back4_80600 > 0.0) ? 0.8 : 0.45))})}; invoke(t202477, NM(5), SITE(125285), t202478, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// all 121509
Value w13734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81069 = c[0]; Value s2_81070 = c[1]; Value box10_81071 = c[2]; Value from3_81072 = c[3]; Value to_81073 = c[4]; Value wide3_81074 = c[5]; Value thin2_81075 = c[6]; 
const Value t203561 = self; needObject(t203561); Value gl_81076 = get(t203561, NM(278), SITE(126165)); Value S37_81077 = get(t203561, NM(616), SITE(126166)); Value sc_81078 = get(A3_81069, NM(1698), SITE(126167)); Value e_81079 = get(A3_81069, NM(772), SITE(126168)); Value use_81081 = Value(function(w13736, "use", 2, {gl_81076, box10_81071, S37_81077, self}, 2)); Value near11_81082 = ({ const Value t203564 = ({ Arr* t203562 = array(1); spread(t203562, ({ const Value t203563 = get(sc_81078, NM(173), SITE(126169)); invoke(t203563, NM(1114), SITE(126170), nullptr, uint32_t(0)); })); Value{t203562}; }); ({ const Value t203565[] = {Value(function(w13737, "", 1, {from3_81072, to_81073}, 2))}; invoke(t203564, NM(4), SITE(126171), t203565, uint32_t(1)); }); });
(void)({ const Value t203566[] = {TX(12627), made(SHAPE(408), {Value(0.0)})}; call(use_81081, undefined, t203566, uint32_t(2)); });
for (Walk t203567(near11_81082); t203567.next();) { Value q2_81089 = t203567.now();
{
(void)({ const Value t203568 = gl_81076; ({ const Value t203569[] = {TX(2292), f13735(q2_81089, e_81079)}; invoke(t203568, NM(150), SITE(126172), t203569, uint32_t(2)); }); });
(void)({ const Value t203570 = gl_81076; ({ const Value t203571[] = {get(q2_81089, NM(62), SITE(126173))}; invoke(t203570, NM(271), SITE(126174), t203571, uint32_t(1)); }); });
for (Walk t203572(get(q2_81089, NM(413), SITE(126175))); t203572.next();) { Value i_81090 = t203572.now();
if (truthy(({ Value t203574; t203574 = ({ const Value t203575 = i_81090; if (t203575.none()) goto L203573; get(t203575, NM(213), SITE(126176)); }); L203573: t203574; }))) {
(void)({ const Value t203576 = gl_81076; ({ const Value t203577[] = {get(i_81090, NM(213), SITE(126177))}; invoke(t203576, NM(271), SITE(126178), t203577, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_81069, NM(3056), SITE(126179)), NM(772), SITE(126180)))) {
{
(void)({ const Value t203578 = gl_81076; ({ const Value t203579[] = {TX(2292), ({ const Value t203580 = get(get(A3_81069, NM(3056), SITE(126181)), NM(772), SITE(126182)); ({ const Value t203581[] = {Value(function(w13738, "", 2, {e_81079}, 2))}; invoke(t203580, NM(41), SITE(126183), t203581, uint32_t(1)); }); })}; invoke(t203578, NM(150), SITE(126184), t203579, uint32_t(2)); }); });
(void)({ const Value t203582 = gl_81076; ({ const Value t203583[] = {TX(2289), get(get(get(A3_81069, NM(3056), SITE(126185)), NM(190), SITE(126186)), NM(154), SITE(126187)), Value((num(get(get(get(A3_81069, NM(3056), SITE(126188)), NM(190), SITE(126189)), NM(86), SITE(126190))) * 6.0))}; invoke(t203582, NM(757), SITE(126191), t203583, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_81069, NM(32), SITE(126192)), NM(63), SITE(126193)))) {
(void)f3797(A3_81069);
}
(void)({ const Value t203584[] = {TX(12628), made(SHAPE(1934), {Value(0.0)})}; call(use_81081, undefined, t203584, uint32_t(2)); });
for (Walk t203585(near11_81082); t203585.next();) { Value q2_81093 = t203585.now();
{
(void)({ const Value t203586 = gl_81076; ({ const Value t203587[] = {TX(2292), f13735(q2_81093, e_81079)}; invoke(t203586, NM(150), SITE(126194), t203587, uint32_t(2)); }); });
for (Walk t203588(get(q2_81093, NM(413), SITE(126195))); t203588.next();) { Value i_81094 = t203588.now();
if (truthy(({ Value t203590; t203590 = ({ const Value t203591 = i_81094; if (t203591.none()) goto L203589; get(t203591, NM(417), SITE(126196)); }); L203589: t203590; }))) {
(void)({ const Value t203592 = gl_81076; ({ const Value t203593[] = {get(i_81094, NM(417), SITE(126197))}; invoke(t203592, NM(271), SITE(126198), t203593, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t203594 = gl_81076; ({ const Value t203595[] = {TX(2607), Value(1.0)}; invoke(t203594, NM(150), SITE(126199), t203595, uint32_t(2)); }); });
for (Walk t203596(near11_81082); t203596.next();) { Value q2_81095 = t203596.now();
if (truthy(({ const Value t203605 = get(q2_81095, NM(385), SITE(126200)); !truthy(t203605) ? t203605 : ({ const Value t203598 = q2_81095; Value t203597 = get(t203598, NM(1152), SITE(126201)); if (t203597.none()) { t203597 = ({ const Value t203603 = ({ const Value t203599 = get(A3_81069, NM(32), SITE(126203)); ({ const Value t203600[] = {get(q2_81095, NM(81), SITE(126204)), ({ Value t203602 = get(q2_81095, NM(81), SITE(126205)); add(t203602, ({ const Value t203601 = get(q2_81095, NM(11), SITE(126206)); truthy(t203601) ? t203601 : Value(100.0); })); }), TX(41)}; invoke(t203599, NM(83), SITE(126207), t203600, uint32_t(3)); }); }); ({ const Value t203604[] = {Value(function(w13739, "", 1, {}, 2))}; invoke(t203603, NM(8), SITE(126208), t203604, uint32_t(1)); }); }); set(t203598, NM(1152), t203597, SITE(126202)); } t203597; }); }))) {
{
Value o2_81097 = f13735(q2_81095, e_81079);
(void)({ const Value t203606 = gl_81076; ({ const Value t203607[] = {TX(2292), listed({element(o2_81097, 0.0), Value(({ Value t203608 = element(o2_81097, 1.0); (num(t203608) - (truthy(get(gl_81076, NM(314), SITE(126209))) ? 1.2 : 0.35)); })), element(o2_81097, 2.0)})}; invoke(t203606, NM(150), SITE(126210), t203607, uint32_t(2)); }); });
(void)({ const Value t203609 = gl_81076; ({ const Value t203610[] = {get(q2_81095, NM(385), SITE(126211))}; invoke(t203609, NM(271), SITE(126212), t203610, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203611[] = {TX(12629)}; call(use_81081, undefined, t203611, uint32_t(1)); });
for (Walk t203612(near11_81082); t203612.next();) { Value q2_81098 = t203612.now();
{
bool on13_81099 = false;
for (Walk t203613(get(q2_81098, NM(413), SITE(126213))); t203613.next();) { Value i_81100 = t203613.now();
if (truthy(({ const Value t203617 = ({ Value t203615; t203615 = ({ const Value t203616 = i_81100; if (t203616.none()) goto L203614; get(t203616, NM(3057), SITE(126214)); }); L203614: t203615; }); !truthy(t203617) ? t203617 : get(i_81100, NM(93), SITE(126215)); }))) {
{
if (!on13_81099) {
{
(void)({ const Value t203618 = gl_81076; ({ const Value t203619[] = {TX(2292), f13735(q2_81098, e_81079)}; invoke(t203618, NM(150), SITE(126216), t203619, uint32_t(2)); }); });
(void)(on13_81099 = true);
}
}
(void)({ const Value t203620 = gl_81076; ({ const Value t203621[] = {get(i_81100, NM(93), SITE(126217))}; invoke(t203620, NM(887), SITE(126218), t203621, uint32_t(1)); }); });
(void)({ const Value t203622 = gl_81076; ({ const Value t203623[] = {get(i_81100, NM(3057), SITE(126219))}; invoke(t203622, NM(271), SITE(126220), t203623, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide3_81074)) {
{
for (Walk t203624(near11_81082); t203624.next();) { Value q2_81101 = t203624.now();
if (truthy(({ const Value t203627 = ({ const Value t203625 = get(q2_81101, NM(802), SITE(126221)); !truthy(t203625) ? t203625 : get(q2_81101, NM(3017), SITE(126222)); }); !truthy(t203627) ? t203627 : Value(({ Value t203626 = get(q2_81101, NM(81), SITE(126223)); less(t203626, add(s2_81070, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t203628 = gl_81076; ({ const Value t203629[] = {get(q2_81101, NM(3017), SITE(126224))}; invoke(t203628, NM(887), SITE(126225), t203629, uint32_t(1)); }); });
(void)({ const Value t203630 = gl_81076; ({ const Value t203631[] = {TX(2292), f13735(q2_81101, e_81079)}; invoke(t203630, NM(150), SITE(126226), t203631, uint32_t(2)); }); });
(void)({ const Value t203632 = gl_81076; ({ const Value t203633[] = {get(q2_81101, NM(802), SITE(126227))}; invoke(t203632, NM(271), SITE(126228), t203633, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203634[] = {TX(12630), made(SHAPE(1307), {thin2_81075})}; call(use_81081, undefined, t203634, uint32_t(2)); });
for (Walk t203635(near11_81082); t203635.next();) { Value q2_81102 = t203635.now();
{
(void)({ const Value t203636 = gl_81076; ({ const Value t203637[] = {TX(2292), f13735(q2_81102, e_81079)}; invoke(t203636, NM(150), SITE(126229), t203637, uint32_t(2)); }); });
if (truthy(get(q2_81102, NM(2934), SITE(126230)))) {
(void)({ const Value t203638 = gl_81076; ({ const Value t203639[] = {get(q2_81102, NM(2934), SITE(126231))}; invoke(t203638, NM(271), SITE(126232), t203639, uint32_t(1)); }); });
}
for (Walk t203640(get(q2_81102, NM(413), SITE(126233))); t203640.next();) { Value i_81103 = t203640.now();
if (truthy(({ Value t203642; t203642 = ({ const Value t203643 = i_81103; if (t203643.none()) goto L203641; get(t203643, NM(1004), SITE(126234)); }); L203641: t203642; }))) {
{
if (truthy(get(i_81103, NM(93), SITE(126235)))) {
(void)({ const Value t203644 = gl_81076; ({ const Value t203645[] = {get(i_81103, NM(93), SITE(126236))}; invoke(t203644, NM(887), SITE(126237), t203645, uint32_t(1)); }); });
}
(void)({ const Value t203646 = gl_81076; ({ const Value t203647[] = {get(i_81103, NM(1004), SITE(126238))}; invoke(t203646, NM(271), SITE(126239), t203647, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_81078, NM(2352), SITE(126240)))) {
{
(void)({ const Value t203648 = gl_81076; ({ const Value t203649[] = {({ const Value t203650 = get(sc_81078, NM(1283), SITE(126241)); ({ const Value t203651[] = {get(sc_81078, NM(2352), SITE(126242))}; invoke(t203650, NM(147), SITE(126243), t203651, uint32_t(1)); }); })}; invoke(t203648, NM(887), SITE(126244), t203649, uint32_t(1)); }); });
for (Walk t203652(({ const Value t203653 = get(sc_81078, NM(583), SITE(126245)); invoke(t203653, NM(1114), SITE(126246), nullptr, uint32_t(0)); })); t203652.next();) { Value q2_81104 = t203652.now();
if (truthy(({ const Value t203655 = ({ const Value t203654 = get(q2_81104, NM(2934), SITE(126247)); !truthy(t203654) ? t203654 : Value(less(add(get(q2_81104, NM(81), SITE(126248)), Value(200.0)), from3_81072, 1)); }); !truthy(t203655) ? t203655 : Value(less(get(q2_81104, NM(81), SITE(126249)), to_81073, 0)); }))) {
{
(void)({ const Value t203656 = gl_81076; ({ const Value t203657[] = {TX(2292), f13735(q2_81104, e_81079)}; invoke(t203656, NM(150), SITE(126250), t203657, uint32_t(2)); }); });
(void)({ const Value t203658 = gl_81076; ({ const Value t203659[] = {get(q2_81104, NM(2934), SITE(126251))}; invoke(t203658, NM(271), SITE(126252), t203659, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203660 = get(A3_81069, NM(1419), SITE(126253)); ({ const Value t203661[] = {e_81079, Value((truthy(wide3_81074) ? 200.0 : 70.0))}; invoke(t203660, NM(2958), SITE(126254), t203661, uint32_t(2)); }); });
(void)({ const Value t203662 = get(A3_81069, NM(96), SITE(126255)); ({ const Value t203663[] = {e_81079}; invoke(t203662, NM(2958), SITE(126256), t203663, uint32_t(1)); }); });
Value o_81083 = get(A3_81069, NM(947), SITE(126257)); Value l_81084 = (truthy(get(o_81083, NM(815), SITE(126261))) ? ({ Arr* t203664 = array(2); spread(t203664, get(o_81083, NM(156), SITE(126258))); t203664->push(get(o_81083, NM(815), SITE(126259))); Value{t203664}; }) : get(o_81083, NM(156), SITE(126260)));
if (truthy(lengthOf(l_81084, SITE(126262)))) {
{
(void)({ const Value t203665[] = {TX(12631)}; call(use_81081, undefined, t203665, uint32_t(1)); });
for (Walk t203666(l_81084); t203666.next();) { Value q2_81105 = t203666.now();
{
if ((({ Value t203667 = get(q2_81105, NM(755), SITE(126263)); less(t203667, Value((num(from3_81072) - num(s2_81070))), 0); }) || ({ Value t203668 = get(q2_81105, NM(755), SITE(126264)); less(t203668, Value((num(to_81073) - num(s2_81070))), 1); }))) {
continue;
}
Value turn4_81106 = ({ const Value t203669[] = {get(q2_81105, NM(100), SITE(126265)), get(q2_81105, NM(143), SITE(126266)), get(q2_81105, NM(516), SITE(126267))}; call(G.turnOf2_3158, undefined, t203669, uint32_t(3)); });
if (truthy(get(A3_81069, NM(37), SITE(126268)))) {
{ double i_81107 = 0.0;
for (; (i_81107 < 3.0); (i_81107 = (i_81107 + 1.0))) {
(void)({ const Value t203671 = turn4_81106; const Value t203672 = Value(i_81107); const Value t203673 = element(t203671, t203672); const double t203674 = (num(t203673) * (-1.0)); put(t203671, t203672, Value(t203674)); t203674; });
} }
}
(void)({ const Value t203675 = gl_81076; ({ const Value t203676[] = {get(get(q2_81105, NM(571), SITE(126269)), NM(1283), SITE(126270))}; invoke(t203675, NM(887), SITE(126271), t203676, uint32_t(1)); }); });
(void)({ const Value t203677 = gl_81076; ({ const Value t203678[] = {TX(1711), turn4_81106}; invoke(t203677, NM(150), SITE(126272), t203678, uint32_t(2)); }); });
(void)({ const Value t203679 = gl_81076; ({ const Value t203680[] = {TX(12632), ({ const Value t203684 = ({ Value t203682; t203682 = ({ const Value t203683 = get(q2_81105, NM(2877), SITE(126273)); if (t203683.none()) goto L203681; get(t203683, NM(100), SITE(126274)); }); L203681: t203682; }); truthy(t203684) ? t203684 : G.NONE3_3562; })}; invoke(t203679, NM(150), SITE(126275), t203680, uint32_t(2)); }); });
(void)({ const Value t203685 = gl_81076; ({ const Value t203686[] = {TX(12633), ({ const Value t203690 = ({ Value t203688; t203688 = ({ const Value t203689 = get(q2_81105, NM(2877), SITE(126276)); if (t203689.none()) goto L203687; get(t203689, NM(169), SITE(126277)); }); L203687: t203688; }); truthy(t203690) ? t203690 : G.NONE3_3562; })}; invoke(t203685, NM(150), SITE(126278), t203686, uint32_t(2)); }); });
(void)({ const Value t203691 = gl_81076; ({ const Value t203692[] = {TX(2292), f13735(q2_81105, e_81079)}; invoke(t203691, NM(150), SITE(126279), t203692, uint32_t(2)); }); });
(void)({ const Value t203693 = gl_81076; ({ const Value t203694[] = {get(get(q2_81105, NM(571), SITE(126280)), NM(1659), SITE(126281))}; invoke(t203693, NM(271), SITE(126282), t203694, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 121713
Value w13751(const Call& c) { (void)c;     Value q2_81172 = c[0]; 
return Value((equal(get(q2_81172, NM(9), SITE(126605)), TX(17)) || equal(get(q2_81172, NM(9), SITE(126606)), TX(18))));
}
// function 122212
Value w13805(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value st4_81503 = c.fn->held_()[2];   
return ({ const Value t205289 = get(self, NM(947), SITE(127725)); ({ const Value t205290[] = {self, K_81537, s2_81506, get(st4_81503, NM(898), SITE(127726))}; invoke(t205289, NM(897), SITE(127727), t205290, uint32_t(4)); }); });
}
// on 123194
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value p_82068 = c[0]; Value v_82069 = c[1]; 
Value I2_82070 = TX(12700); Value f3_82071 = ({ const Value t206222[] = {Value(((({ Value t206223 = get(v_82069, NM(28), SITE(128568)); (num(t206223) / num(get(v_82069, NM(1067), SITE(128569)))); }) - 0.72) / 0.26))}; call(G.clamp11_3597, undefined, t206222, uint32_t(1)); });
{ double i_82072 = 0.0;
for (; (i_82072 < 9.0); (i_82072 = (i_82072 + 1.0))) {
{
double a2_82073 = (M_PI * (0.12 + (0.095 * i_82072)));
if (({ double t206225 = (num(f3_82071) * 9.0); (t206225 > i_82072); })) {
(void)({ const Value t206226 = p_82068; ({ const Value t206227[] = {Value(((-std::cos(a2_82073)) * 9.0)), Value((1.6 - (std::sin(a2_82073) * 7.6))), Value(0.46), ((i_82072 < 4.0) ? TX(12703) : ((i_82072 < 7.0) ? TX(12704) : TX(5092)))}; invoke(t206226, NM(207), SITE(128570), t206227, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t206228[] = {p_82068, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t206229 = get(v_82069, NM(28), SITE(128571)); (num(t206229) / num(get(v_82069, NM(252), SITE(128572)))); })), I2_82070, TX(12705)}; call(G.bar_3620, undefined, t206228, uint32_t(8)); });
(void)({ const Value t206230 = p_82068; ({ const Value t206231[] = {get(v_82069, NM(57), SITE(128573)), Value(0.0), Value(1.0), Value(2.9), I2_82070}; invoke(t206230, NM(2380), SITE(128574), t206231, uint32_t(5)); }); });
(void)({ const Value t206232 = p_82068; ({ const Value t206233[] = {({ const Value t206234 = G.U_107; ({ const Value t206235[] = {TX(4561), get(v_82069, NM(1439), SITE(128575))}; invoke(t206234, NM(2380), SITE(128576), t206235, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_82070}; invoke(t206232, NM(2380), SITE(128577), t206233, uint32_t(5)); }); });
(void)({ const Value t206236 = p_82068; ({ const Value t206237[] = {TX(4755), Value((-4.9)), Value(2.4), Value(0.8), I2_82070}; invoke(t206236, NM(3037), SITE(128578), t206237, uint32_t(5)); }); });
(void)({ const Value t206238 = p_82068; ({ const Value t206239[] = {({ const Value t206240 = G.U_107; ({ const Value t206241[] = {TX(4561), get(v_82069, NM(2179), SITE(128579))}; invoke(t206240, NM(2380), SITE(128580), t206241, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_82070}; invoke(t206238, NM(2380), SITE(128581), t206239, uint32_t(5)); }); });
(void)({ const Value t206242 = p_82068; ({ const Value t206243[] = {TX(3546), Value(4.9), Value(2.4), Value(0.8), I2_82070}; invoke(t206242, NM(3037), SITE(128582), t206243, uint32_t(5)); }); });
return undefined;
}
// function 123817
Value w13982(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82480 = c.fn->held_()[0];  const Value t207156 = listOf(c[0]); Value b_82481 = element(t207156, 0.0); Value h4_82482 = element(t207156, 1.0); Value c2_82483 = element(t207156, 2.0); 
return ({ Arr* t207157 = array(2); spread(t207157, ({ const Value t207158 = self; ({ const Value t207159[] = {b_82481, h4_82482, o_82480}; invoke(t207158, NM(6), SITE(129435), t207159, uint32_t(3)); }); })); t207157->push(c2_82483); Value{t207157}; });
}
// l 123826
Value w13986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82493 = c[0]; Value t207176 = c[1]; if (t207176.undef()) t207176 = Value(0.4); Value w_82494 = t207176; Value t207177 = c[2]; if (t207177.undef()) t207177 = TX(1408); Value col_82495 = t207177; Value t207178 = c[3]; if (t207178.undef()) t207178 = Value(0.8); Value a2_82496 = t207178; Value t207179 = c[4]; if (t207179.undef()) t207179 = Value(0.0); Value o_82497 = t207179; 
(void)({ const Value t207180 = get(self, NM(601), SITE(129445)); ({ const Value t207181[] = {({ const Value t207182 = self; ({ const Value t207183[] = {t_82493, Value(false), o_82497}; invoke(t207182, NM(755), SITE(129446), t207183, uint32_t(3)); }); }), w_82494, col_82495, a2_82496}; invoke(t207180, NM(156), SITE(129447), t207181, uint32_t(4)); }); });
return undefined;
}
// door 124264
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82726 = c[0]; 
Value I2_82727 = TX(12791);
(void)({ const Value t207848 = D9_82726; ({ const Value t207849[] = {I2_82727, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t207848, NM(154), SITE(129796), t207849, uint32_t(2)); }); });
(void)({ const Value t207850 = D9_82726; ({ const Value t207851[] = {I2_82727, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207850, NM(192), SITE(129797), t207851, uint32_t(2)); }); });
(void)({ const Value t207852 = D9_82726; ({ const Value t207853[] = {I2_82727, Value(0.4), TX(1408), Value(0.8)}; invoke(t207852, NM(306), SITE(129798), t207853, uint32_t(4)); }); });
(void)({ const Value t207854 = D9_82726; ({ const Value t207855[] = {({ const Value t207856 = D9_82726; ({ const Value t207857[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207856, NM(204), SITE(129799), t207857, uint32_t(5)); }); }), TX(1408)}; invoke(t207854, NM(154), SITE(129800), t207855, uint32_t(2)); }); });
(void)({ const Value t207858 = D9_82726; ({ const Value t207859[] = {({ const Value t207860 = D9_82726; ({ const Value t207861[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207860, NM(204), SITE(129801), t207861, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t207858, NM(306), SITE(129802), t207859, uint32_t(4)); }); });
(void)({ const Value t207862 = D9_82726; ({ const Value t207863[] = {({ const Value t207864 = D9_82726; ({ const Value t207865[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t207864, NM(204), SITE(129803), t207865, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t207862, NM(154), SITE(129804), t207863, uint32_t(4)); }); });
(void)({ const Value t207866 = D9_82726; ({ const Value t207867[] = {TX(12792), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t207866, NM(154), SITE(129805), t207867, uint32_t(4)); }); });
(void)({ const Value t207868 = D9_82726; ({ const Value t207869[] = {TX(12793), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t207868, NM(156), SITE(129806), t207869, uint32_t(5)); }); });
for (Walk t207870(listed({Value(14.0), Value(18.0), Value(22.0)})); t207870.next();) { Value b_82728 = t207870.now();
(void)({ const Value t207871 = D9_82726; ({ const Value t207872[] = {({ const Value t207873 = D9_82726; ({ const Value t207874[] = {b_82728, Value(17.3), add(b_82728, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t207873, NM(204), SITE(129807), t207874, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t207871, NM(154), SITE(129808), t207872, uint32_t(4)); }); });
}
(void)({ const Value t207875 = D9_82726; ({ const Value t207876[] = {TX(12794), Value(0.45), TX(1408), Value(0.7)}; invoke(t207875, NM(156), SITE(129809), t207876, uint32_t(4)); }); });
(void)({ const Value t207877[] = {D9_82726, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3649, undefined, t207877, uint32_t(4)); });
return undefined;
}
// layers 125554
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W6_82999 = c[0]; Value H5_83000 = c[1]; Value k_83001 = c[2]; Value hy2_83002 = c[3]; Value i_83003 = c[4]; Value paint4_83004 = c[5]; Value L2_83005 = c[6]; Value own8_83006 = c[7]; Value t209377 = c[8]; if (t209377.undef()) t209377 = Value((num(W6_82999) / 2.0)); Value cx_83007 = t209377; 
Value E2_83008 = element(G.ENDS_3497, i_83003); Value C3_83009 = get(E2_83008, NM(3150), SITE(130561)); Value drawn_83010 = (truthy(get(C3_83009, NM(3156), SITE(130562))) ? ({ Obj* t209378 = object(2); copyInto(t209378, C3_83009); t209378->put(NM(77), TX(32)); Value{t209378}; }) : C3_83009); Value f3_83011 = ({ const Value t209379 = self; ({ const Value t209380[] = {L2_83005}; invoke(t209379, NM(248), SITE(130563), t209380, uint32_t(1)); }); }); Value out7_83012 = Value(function(w14133, "out7", 1, {L2_83005}, 2)); const Value t209384 = listOf((truthy(lengthOf(G.COLOUR_3499, SITE(130569))) ? listed({({ const Value t209381[] = {get(paint4_83004, NM(99), SITE(130564))}; call(G.hex8_3668, undefined, t209381, uint32_t(1)); }), (truthy(get(paint4_83004, NM(38), SITE(130568))) ? ({ const Value t209382[] = {get(paint4_83004, NM(38), SITE(130565))}; call(G.hex8_3668, undefined, t209382, uint32_t(1)); }) : (truthy(get(paint4_83004, NM(472), SITE(130567))) ? ({ const Value t209383[] = {get(paint4_83004, NM(472), SITE(130566))}; call(G.hex8_3668, undefined, t209383, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_83013 = element(t209384, 0.0); Value trim_83014 = element(t209384, 1.0); Value o_83015 = made(SHAPE(1975), {body3_83013, trim_83014});
(void)({ const Value t209385 = W6_82999; set(get(self, NM(508), SITE(130570)), NM(51), t209385, SITE(130571)); t209385; });
(void)({ const Value t209386 = H5_83000; set(get(self, NM(508), SITE(130572)), NM(338), t209386, SITE(130573)); t209386; });
Value c2_83016 = ({ const Value t209387 = get(self, NM(508), SITE(130574)); ({ const Value t209388[] = {TX(304)}; invoke(t209387, NM(592), SITE(130575), t209388, uint32_t(1)); }); });
(void)({ const Value t209389 = c2_83016; ({ const Value t209390[] = {(truthy(get(C3_83009, NM(3156), SITE(130576))) ? Value((-num(k_83001))) : k_83001), Value(0.0), Value(0.0), Value((-num(k_83001))), cx_83007, hy2_83002}; invoke(t209389, NM(1008), SITE(130577), t209390, uint32_t(6)); }); });
Value tall_83017 = ({ const Value t209391[] = {made(SHAPE(515), {W6_82999, H5_83000})}; call(G.upright2_3669, undefined, t209391, uint32_t(1)); }); Value P14_83018 = ({ const Value t209392[] = {c2_83016, o_83015, f3_83011}; construct(G.Tinted_3677, t209392, uint32_t(3)); }); Value O2_83019 = ({ const Value t209393[] = {c2_83016, o_83015, out7_83012}; construct(G.Tinted_3677, t209393, uint32_t(3)); }); Value S37_83020 = (truthy(get(E2_83008, NM(605), SITE(130578))) ? null : f4118(i_83003, drawn_83010, P14_83018, O2_83019));
(void)({ const Value t209394 = c2_83016; invoke(t209394, NM(54), SITE(130579), nullptr, uint32_t(0)); });
(void)({ Value t209396; t209396 = ({ const Value t209397 = S37_83020; if (t209397.none()) goto L209395; ({ const Value t209398[] = {c2_83016, TX(1090)}; invoke(t209397, NM(254), SITE(130580), t209398, uint32_t(2)); }); }); L209395: t209396; });
if (truthy(get(C3_83009, NM(2076), SITE(130581)))) {
(void)({ const Value t209399 = C3_83009; ({ const Value t209400[] = {O2_83019}; invoke(t209399, NM(2076), SITE(130582), t209400, uint32_t(1)); }); });
}
(void)({ const Value t209401 = c2_83016; invoke(t209401, NM(61), SITE(130583), nullptr, uint32_t(0)); });
if (!truthy(get(E2_83008, NM(605), SITE(130584)))) {
(void)({ const Value t209402 = P14_83018; ({ const Value t209403[] = {TX(12995), TX(1408)}; invoke(t209402, NM(154), SITE(130585), t209403, uint32_t(2)); }); });
}
(void)({ const Value t209404 = c2_83016; invoke(t209404, NM(54), SITE(130586), nullptr, uint32_t(0)); });
(void)({ Value t209406; t209406 = ({ const Value t209407 = S37_83020; if (t209407.none()) goto L209405; ({ const Value t209408[] = {c2_83016, TX(2370)}; invoke(t209407, NM(254), SITE(130587), t209408, uint32_t(2)); }); }); L209405: t209406; });
{
Value up6_83024 = (truthy(({ const Value t209412 = ({ const Value t209410 = G.OWN6_3672; ({ const Value t209411[] = {i_83003}; invoke(t209410, NM(10), SITE(130588), t209411, uint32_t(1)); }); }); truthy(t209412) ? t209412 : get(E2_83008, NM(605), SITE(130589)); })) ? (truthy(tall_83017) ? ({ const Value t209409 = element(G.TOP7_3673, i_83003); !t209409.none() ? t209409 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t209413 = c2_83016; invoke(t209413, NM(132), SITE(130590), nullptr, uint32_t(0)); });
(void)({ const Value t209414 = c2_83016; ({ const Value t209415[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_83024)}; invoke(t209414, NM(227), SITE(130591), t209415, uint32_t(4)); }); });
(void)({ const Value t209416 = c2_83016; invoke(t209416, NM(254), SITE(130592), nullptr, uint32_t(0)); });
}
(void)({ const Value t209417 = C3_83009; ({ const Value t209418[] = {P14_83018}; invoke(t209417, NM(922), SITE(130593), t209418, uint32_t(1)); }); });
(void)({ const Value t209419 = c2_83016; invoke(t209419, NM(61), SITE(130594), nullptr, uint32_t(0)); });
if (truthy(get(E2_83008, NM(605), SITE(130595)))) {
(void)({ const Value t209420[] = {P14_83018, i_83003}; call(G.seatOf_3679, undefined, t209420, uint32_t(2)); });
} else {
(void)({ const Value t209421[] = {P14_83018, i_83003, C3_83009}; call(G.foot5_3678, undefined, t209421, uint32_t(3)); });
}
(void)({ Value t209423; t209423 = ({ const Value t209424 = S37_83020; if (t209424.none()) goto L209422; ({ const Value t209425[] = {tall_83017}; invoke(t209424, NM(271), SITE(130596), t209425, uint32_t(1)); }); }); L209422: t209423; });
if ((((!truthy(tall_83017) && !truthy(get(E2_83008, NM(605), SITE(130597)))) && !truthy(({ Value t209427; t209427 = ({ const Value t209428 = element(G.ART_1119, i_83003); if (t209428.none()) goto L209426; get(t209428, NM(425), SITE(130598)); }); L209426: t209427; }))) && !truthy(get(C3_83009, NM(425), SITE(130599))))) {
(void)({ double t209429 = (num(hy2_83002) / num(k_83001)); f4126(P14_83018, i_83003, t209429, get(drawn_83010, NM(77), SITE(130600))); });
}
(void)({ const Value t209430 = c2_83016; ({ const Value t209431[] = {k_83001, Value(0.0), Value(0.0), k_83001, cx_83007, hy2_83002}; invoke(t209430, NM(1008), SITE(130601), t209431, uint32_t(6)); }); });
(void)({ const Value t209432 = get(self, NM(1992), SITE(130602)); ({ const Value t209433[] = {c2_83016, ({ Obj* t209434 = object(3); t209434->put(NM(248), f3_83011); t209434->put(NM(107), k_83001); copyInto(t209434, own8_83006); Value{t209434}; })}; invoke(t209432, NM(229), SITE(130603), t209433, uint32_t(2)); }); });
double R3_83021 = ({ const double t209435 = std::ceil((num((truthy(get(E2_83008, NM(605), SITE(130606))) ? Value(92.0) : add(get(get(C3_83009, NM(513), SITE(130604)), NM(97), SITE(130605)), Value(3.0)))) * num(k_83001))); set(self, NM(65), Value(t209435), SITE(130607)); t209435; });
(void)({ Value t209438 = get(self, NM(182), SITE(130610)); ({ const double t209437 = ({ const double t209436 = (R3_83021 * 2.0); set(get(self, NM(182), SITE(130608)), NM(338), Value(t209436), SITE(130609)); t209436; }); set(t209438, NM(51), Value(t209437), SITE(130611)); t209437; }); });
Value r_83022 = ({ const Value t209439 = get(self, NM(182), SITE(130612)); ({ const Value t209440[] = {TX(304)}; invoke(t209439, NM(592), SITE(130613), t209440, uint32_t(1)); }); });
(void)({ const Value t209441 = r_83022; ({ const Value t209442[] = {k_83001, Value(0.0), Value(0.0), Value((-num(k_83001))), Value(R3_83021), Value(R3_83021)}; invoke(t209441, NM(1008), SITE(130614), t209442, uint32_t(6)); }); });
(void)({ const Value t209443 = get(C3_83009, NM(513), SITE(130615)); ({ const Value t209444[] = {({ const Value t209445[] = {r_83022, o_83015, f3_83011}; construct(G.Tinted_3677, t209445, uint32_t(3)); })}; invoke(t209443, NM(271), SITE(130616), t209444, uint32_t(1)); }); });
return undefined;
}
// Y 125816
double f14159(Value d_83173, Value cy_83137, Value fy2_83163, double w_83169, Value k_83135) { 
return (num(cy_83137) - (num(add(fy2_83163, Value((std::sin(w_83169) * num(d_83173))))) * num(k_83135)));
}
// lamp 126056
Value w14216(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp6_3768;
}
// hubclock 126803
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value p_83492 = c[0]; Value d_83493 = c[1]; Value t210665 = c[2]; if (t210665.undef()) t210665 = Value(object()); Value s2_83494 = t210665; 
(void)({ const Value t210666 = p_83492; ({ const Value t210667[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t210668 = p_83492; ({ const Value t210669[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(13108)}), listed({Value(0.5), TX(2464)}), listed({Value(1.0), TX(2452)})}; invoke(t210668, NM(192), SITE(131462), t210669, uint32_t(7)); }); })}; invoke(t210666, NM(80), SITE(131463), t210667, uint32_t(4)); }); });
(void)({ const Value t210670 = p_83492; ({ const Value t210671[] = {Value(0.0), Value(0.0), Value(0.14), TX(2275)}; invoke(t210670, NM(80), SITE(131464), t210671, uint32_t(4)); }); });
double h4_83495 = ({ double t210674 = Jmod(num(({ const Value t210672 = d_83493; invoke(t210672, NM(1272), SITE(131465), nullptr, uint32_t(0)); })), 12.0); (t210674 + (num(({ const Value t210673 = d_83493; invoke(t210673, NM(1273), SITE(131466), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_83496 = ({ const Value t210675 = d_83493; invoke(t210675, NM(1273), SITE(131467), nullptr, uint32_t(0)); });
{ double n3_83502 = 0.0;
for (; (n3_83502 < 12.0); (n3_83502 = (n3_83502 + 1.0))) {
(void)({ const Value t210677 = p_83492; ({ const Value t210678[] = {listed({listed({Value((std::sin((({ double t210679 = n3_83502; (t210679 * G.TAU58_3700); }) / 12.0)) * 0.115)), Value((std::cos((({ double t210680 = n3_83502; (t210680 * G.TAU58_3700); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t210681 = n3_83502; (t210681 * G.TAU58_3700); }) / 12.0)) * 0.13)), Value((std::cos((({ double t210682 = n3_83502; (t210682 * G.TAU58_3700); }) / 12.0)) * 0.13))})}), G.INK5_3704, Value(0.008)}; invoke(t210677, NM(156), SITE(131468), t210678, uint32_t(3)); }); });
} }
(void)f14320((h4_83495 / 12.0), 0.07, 0.014, undefined, p_83492);
(void)f14320((num(m3_83496) / 60.0), 0.105, 0.01, undefined, p_83492);
(void)({ double t210683 = (num(get(s2_83494, NM(1695), SITE(131469))) / 60.0); f14320(t210683, 0.11, 0.005, G.RED16_3715, p_83492); });
return undefined;
}
// facepalm 127713
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value o_83872 = c[0]; Value u_83873 = c[1]; 
return ({ const Value t211450[] = {o_83872, Value(G.STAND2_3829), Value(5.0), Value((18.0 * num(({ const Value t211451[] = {Value((num(u_83873) * 2.0))}; call(G.ease9_3812, undefined, t211451, uint32_t(1)); })))), TX(1968), (less(u_83873, Value(0.25), 1) ? TX(490) : TX(1968))}; call(G.pose2_3845, undefined, t211450, uint32_t(6)); });
}
// step 127911
Value w14455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83949 = c[0]; 
Value p_83950 = get(self, NM(571), SITE(131987));
if (!truthy(p_83950)) {
{
(void)({ const bool t211688 = true; set(self, NM(825), Value(t211688), SITE(131988)); t211688; });
return undefined;
}
}
(void)({ const Value t211689 = self; const Value t211691 = get(t211689, NM(93), SITE(131989)); const Value t211692 = add(t211691, dt_83949); set(t211689, NM(93), t211692, SITE(131990)); t211692; });
Value u_83951 = get(self, NM(93), SITE(131991)); Value n3_83952 = get(self, NM(86), SITE(131992)); Value s2_83953 = get(self, NM(81), SITE(131993));
(void)({ const double t211693 = 0.0; put(n3_83952, Value(13.0), Value(t211693)); t211693; });
if (equal(get(p_83950, NM(886), SITE(131994)), TX(716))) {
{
(void)({ const Value t211694 = p_83950; ({ const Value t211695[] = {self}; invoke(t211694, NM(154), SITE(131995), t211695, uint32_t(1)); }); });
(void)({ const Value t211696 = self; invoke(t211696, NM(469), SITE(131996), nullptr, uint32_t(0)); });
return ({ const Value t211697 = self; ({ const Value t211698[] = {Value(0.0)}; invoke(t211697, NM(370), SITE(131997), t211698, uint32_t(1)); }); });
}
}
if (equal(get(p_83950, NM(886), SITE(131998)), TX(1711))) {
{
(void)({ const Value t211702 = ({ const Value t211699[] = {get(self, NM(3171), SITE(131999)), Value(({ Value t211700 = get(p_83950, NM(479), SITE(132000)); (num(t211700) * G.D5_3805); })), ({ const Value t211701[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132001)))))}; call(G.ease9_3812, undefined, t211701, uint32_t(1)); })}; call(G.mix13_3811, undefined, t211699, uint32_t(3)); }); set(self, NM(613), t211702, SITE(132002)); t211702; });
(void)({ const Value t211703 = s2_83953; ({ const Value t211704[] = {get(self, NM(80), SITE(132003))}; invoke(t211703, NM(150), SITE(132004), t211704, uint32_t(1)); }); });
(void)({ const double t211705 = 0.0; put(s2_83953, Value(13.0), Value(t211705)); t211705; });
double l_83954 = (std::sin(({ Value t211707 = ({ const Value t211706[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132005)))))}; call(G.clamp18_3810, undefined, t211706, uint32_t(1)); }); (num(t211707) * G.TAU60_3804); })) * 0.05);
(void)({ const Value t211708 = add(element(get(self, NM(80), SITE(132006)), 4.0), Value(Jmax(0.0, l_83954))); put(s2_83953, Value(4.0), t211708); t211708; });
(void)({ const Value t211709 = add(element(get(self, NM(80), SITE(132007)), 7.0), Value(Jmax(0.0, (-l_83954)))); put(s2_83953, Value(7.0), t211709); t211709; });
if (less(u_83951, get(p_83950, NM(755), SITE(132008)), 3)) {
(void)({ const Value t211710 = self; invoke(t211710, NM(469), SITE(132009), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132010)), TX(13230))) {
{
(void)({ const Value t211711 = G.DO_3847; const Value t211712 = element(t211711, get(p_83950, NM(86), SITE(132011))); ({ const Value t211713[] = {n3_83952, u_83951, get(p_83950, NM(755), SITE(132012))}; call(t211712, t211711, t211713, uint32_t(3)); }); });
(void)({ const Value t211714 = self; ({ const Value t211715[] = {n3_83952, get(p_83950, NM(86), SITE(132013))}; invoke(t211714, NM(474), SITE(132014), t211715, uint32_t(2)); }); });
(void)({ const Value t211716 = self; ({ const Value t211717[] = {Value((num(u_83951) / 0.3))}; invoke(t211716, NM(373), SITE(132015), t211717, uint32_t(1)); }); });
if (less(u_83951, get(p_83950, NM(755), SITE(132016)), 3)) {
(void)({ const Value t211718 = self; invoke(t211718, NM(469), SITE(132017), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132018)), TX(49))) {
{
double want_83955 = (less(get(p_83950, NM(85), SITE(132019)), Value(0.0), 1) ? 0.0 : 180.0); Value turn4_83956 = ({ const Value t211721 = get(p_83950, NM(3172), SITE(132020)); truthy(t211721) ? t211721 : Value(({ const double t211720 = ((std::fabs(({ Value t211719 = get(self, NM(3171), SITE(132021)); (num(t211719) - (want_83955 * G.D5_3805)); })) > 1.0) ? 0.4 : 0.2); set(p_83950, NM(3172), Value(t211720), SITE(132022)); t211720; })); });
(void)({ const Value t211724 = (less(u_83951, turn4_83956, 0) ? ({ const Value t211722[] = {get(self, NM(3171), SITE(132023)), Value((want_83955 * G.D5_3805)), ({ const Value t211723[] = {Value((num(u_83951) / num(turn4_83956)))}; call(G.ease9_3812, undefined, t211723, uint32_t(1)); })}; call(G.mix13_3811, undefined, t211722, uint32_t(3)); }) : Value((want_83955 * G.D5_3805))); set(self, NM(613), t211724, SITE(132024)); t211724; });
if (less(u_83951, Value((num(turn4_83956) * 0.5)), 0)) {
{
(void)({ const Value t211725 = self; ({ const Value t211726[] = {Value(0.0)}; invoke(t211725, NM(373), SITE(132025), t211726, uint32_t(1)); }); });
return undefined;
}
}
double dp_83957 = (truthy(get(p_83950, NM(304), SITE(132029))) ? ({ double t211729 = ({ double t211727 = (num(get(p_83950, NM(141), SITE(132026))) * num(dt_83949)); (t211727 / G.RUNLONG_3833); }); (t211729 * num(({ const Value t211728[] = {Value((0.25 + ((num(u_83951) - (num(turn4_83956) * 0.5)) * 1.6)))}; call(G.clamp18_3810, undefined, t211728, uint32_t(1)); }))); }) : ({ double t211730 = (num(get(p_83950, NM(141), SITE(132027))) * num(dt_83949)); (t211730 / num(get(p_83950, NM(190), SITE(132028)))); })); double go4_83958 = (truthy(get(p_83950, NM(304), SITE(132031))) ? (G.RUNLONG_3833 * dp_83957) : (num(get(p_83950, NM(190), SITE(132030))) * dp_83957));
(void)({ const Value t211731 = p_83950; const Value t211733 = get(t211731, NM(571), SITE(132032)); const Value t211734 = add(t211733, Value(dp_83957)); set(t211731, NM(571), t211734, SITE(132033)); t211734; });
(void)({ const Value t211735 = p_83950; const Value t211737 = get(t211735, NM(896), SITE(132034)); const Value t211738 = add(t211737, Value(go4_83958)); set(t211735, NM(896), t211738, SITE(132035)); t211738; });
(void)({ const Value t211739 = self; const Value t211741 = get(t211739, NM(0), SITE(132036)); const Value t211742 = add(t211741, Value((go4_83958 * num(get(p_83950, NM(85), SITE(132037)))))); set(t211739, NM(0), t211742, SITE(132038)); t211742; });
(void)({ Value t211743 = get(p_83950, NM(571), SITE(132039)); Value t211744 = get(p_83950, NM(449), SITE(132040)); f4161(t211743, t211744, get(p_83950, NM(304), SITE(132041)), n3_83952); });
(void)({ const Value t211745 = self; ({ const Value t211746[] = {n3_83952, TX(49)}; invoke(t211745, NM(474), SITE(132042), t211746, uint32_t(2)); }); });
(void)({ const Value t211747 = self; ({ const Value t211748[] = {Value(((num(u_83951) - (num(turn4_83956) * 0.5)) / 0.28))}; invoke(t211747, NM(373), SITE(132043), t211748, uint32_t(1)); }); });
if ((truthy(get(p_83950, NM(304), SITE(132049))) ? (({ Value t211749 = get(p_83950, NM(896), SITE(132044)); less(t211749, Value((num(get(p_83950, NM(11), SITE(132045))) - 0.35)), 3); }) && (Jmod((num(get(p_83950, NM(571), SITE(132046))) * 2.0), 1.0) < 0.24)) : ({ Value t211750 = get(p_83950, NM(571), SITE(132047)); less(t211750, Value((0.13 + (num(get(p_83950, NM(589), SITE(132048))) * 0.5))), 3); }))) {
{
double c2_83959 = ({ Value t211751 = get(p_83950, NM(571), SITE(132050)); (num(t211751) - std::floor(num(get(p_83950, NM(571), SITE(132051))))); });
(void)({ const Value t211754 = made(SHAPE(1988), {TX(4585), Value(0.42), ({ Value t211753 = get(self, NM(0), SITE(132052)); add(t211753, Value(({ Value t211752 = get(p_83950, NM(85), SITE(132053)); (num(t211752) * num(element(n3_83952, ((c2_83959 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(571), t211754, SITE(132054)); t211754; });
(void)({ const Value t211755 = get(self, NM(80), SITE(132055)); ({ const Value t211756[] = {s2_83953}; invoke(t211755, NM(150), SITE(132056), t211756, uint32_t(1)); }); });
(void)({ const Value t211757 = get(self, NM(0), SITE(132057)); set(self, NM(297), t211757, SITE(132058)); t211757; });
(void)({ const double t211758 = 0.0; set(self, NM(93), Value(t211758), SITE(132059)); t211758; });
}
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132060)), TX(4585))) {
{
(void)({ const Value t211759 = G.DO_3847; ({ const Value t211760[] = {n3_83952, Value(0.0)}; invoke(t211759, NM(600), SITE(132061), t211760, uint32_t(2)); }); });
(void)({ const Value t211761 = self; ({ const Value t211762[] = {n3_83952, TX(48)}; invoke(t211761, NM(474), SITE(132062), t211762, uint32_t(2)); }); });
(void)({ const Value t211765 = ({ const Value t211763[] = {get(self, NM(297), SITE(132063)), get(p_83950, NM(0), SITE(132064)), ({ const Value t211764[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132065)))))}; call(G.ease9_3812, undefined, t211764, uint32_t(1)); })}; call(G.mix13_3811, undefined, t211763, uint32_t(3)); }); set(self, NM(0), t211765, SITE(132066)); t211765; });
(void)({ const Value t211766 = self; ({ const Value t211767[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132067)))))}; invoke(t211766, NM(373), SITE(132068), t211767, uint32_t(1)); }); });
(void)({ const Value t211768 = s2_83953; const Value t211769 = Value((({ Value t211772 = element(get(self, NM(80), SITE(132069)), 3.0); less(t211772, element(get(self, NM(80), SITE(132070)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t211770 = element(t211768, t211769); const Value t211771 = add(t211770, Value((std::sin((num(({ const Value t211773[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132071)))))}; call(G.clamp18_3810, undefined, t211773, uint32_t(1)); })) * M_PI)) * 0.045))); put(t211768, t211769, t211771); t211771; });
if (less(u_83951, get(p_83950, NM(755), SITE(132072)), 3)) {
(void)({ const Value t211774 = self; invoke(t211774, NM(469), SITE(132073), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132074)), TX(13231))) {
{
(void)({ const Value t211775 = self; ({ const Value t211776[] = {p_83950, u_83951}; invoke(t211775, NM(254), SITE(132075), t211776, uint32_t(2)); }); });
if (less(u_83951, get(p_83950, NM(82), SITE(132076)), 3)) {
(void)({ const Value t211777 = self; invoke(t211777, NM(469), SITE(132077), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hold 127979
Value w14456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83960 = c[0]; Value what_83961 = c[1]; 
if (((((equal(what_83961, TX(675)) || equal(what_83961, TX(46))) || equal(what_83961, TX(1267))) || equal(what_83961, TX(747))) || equal(what_83961, TX(610)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(132078)), TX(675))) {
{
(void)({ const double t211778 = ((num(element(n3_83960, 11.0)) * 0.2) + 0.02); put(n3_83960, Value(11.0), Value(t211778)); t211778; });
(void)({ const double t211779 = (-0.655); put(n3_83960, Value(12.0), Value(t211779)); t211779; });
if (equal(what_83961, TX(49))) {
(void)({ const double t211780 = ((-3.0) * G.D5_3805); put(n3_83960, Value(1.0), Value(t211780)); t211780; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(132079)), TX(2510)) || equal(get(self, NM(10), SITE(132080)), TX(1389)))) {
{
if ((!equal(what_83961, TX(940)) && !equal(what_83961, TX(773)))) {
{
(void)({ const double t211781 = ((num(element(n3_83960, 9.0)) * 0.25) + 0.02); put(n3_83960, Value(9.0), Value(t211781)); t211781; });
(void)({ const double t211782 = (-0.6); put(n3_83960, Value(10.0), Value(t211782)); t211782; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(132081)), TX(2521))) {
{
(void)({ const Value t211783[] = {n3_83960, Value(0.0), TX(900)}; call(G.hand_3846, undefined, t211783, uint32_t(3)); });
(void)({ const Value t211784[] = {n3_83960, Value(1.0), TX(900)}; call(G.hand_3846, undefined, t211784, uint32_t(3)); });
}
}
}
}
return undefined;
}
// hole 129610
Value w14548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84642 = c[0]; Value ox_84643 = c[1]; Value y_84644 = c[2]; Value k_84645 = c[3]; 
Value q2_84646 = get(self, NM(841), SITE(134020));
for (Walk t214018(get(q2_84646, NM(156), SITE(134021))); t214018.next();) { Value p_84647 = t214018.now();
(void)({ const Value t214019 = x_84642; ({ const Value t214020[] = {add(ox_84643, Value((num(element(p_84647, 0.0)) * num(k_84645)))), Value((num(y_84644) - (num(element(p_84647, 1.0)) * num(k_84645))))}; invoke(t214019, NM(138), SITE(134022), t214020, uint32_t(2)); }); });
}
{ Value i_84648 = lengthOf(get(q2_84646, NM(97), SITE(134023)), SITE(134024));
for (; truthy(({ const double t214022 = num(i_84648); i_84648 = Value((t214022 - 1.0)); t214022; })); ) {
(void)({ const Value t214023 = x_84642; ({ const Value t214024[] = {add(ox_84643, Value((num(element(({ Value t214025 = get(q2_84646, NM(97), SITE(134025)); element(t214025, i_84648); }), 0.0)) * num(k_84645)))), Value((num(y_84644) - (num(element(({ Value t214026 = get(q2_84646, NM(97), SITE(134026)); element(t214026, i_84648); }), 1.0)) * num(k_84645))))}; invoke(t214023, NM(138), SITE(134027), t214024, uint32_t(2)); }); });
} }
(void)({ const Value t214027 = x_84642; invoke(t214027, NM(137), SITE(134028), nullptr, uint32_t(0)); });
return undefined;
}
// inPlay 131514
Value w14691(const Call& c) { (void)c;     Value cars6_85641 = c[0]; 
return ({ const Value t216828 = ({ Arr* t216827 = array(1); spread(t216827, cars6_85641); Value{t216827}; }); ({ const Value t216829[] = {Value(function(w14692, "", 1, {}, 2))}; invoke(t216828, NM(4), SITE(136698), t216829, uint32_t(1)); }); });
}
// function 131563
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value p_85672 = c[0]; 
return Value(({ Value t216892 = get(p_85672, NM(1), SITE(136749)); equal(t216892, get(G.D7_3933, NM(907), SITE(136750))); }));
}
// function 132890
Value w14857(const Call& c) { (void)c;     Value a2_86067 = c[0]; Value b_86068 = c[1]; 
return Value(({ const double t218567 = ({ Value t218565 = get(a2_86067, NM(3359), SITE(138423)); (num(t218565) - num(get(b_86068, NM(3359), SITE(138424)))); }); truthy(t218567) ? t218567 : ({ Value t218566 = get(a2_86067, NM(479), SITE(138425)); (num(t218566) - num(get(b_86068, NM(479), SITE(138426)))); }); }));
}
// function 132973
Value w14872(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_86104 = c.fn->held_()[0];  Value x_86107 = c[0]; 
if (!truthy(x_86107)) {
(void)({ const Value t218668 = get(self, NM(2742), SITE(138522)); ({ const Value t218669[] = {id_86104}; invoke(t218668, NM(471), SITE(138523), t218669, uint32_t(1)); }); });
}
return x_86107;
}
// function 133285
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value e_86250 = c[0]; 
return Value((({ double t219385 = ({ Value t219382 = ({ const Value t219379[] = {e_86250, TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219379, uint32_t(3)); }); (num(t219382) * num(({ Value t219381 = ({ Value t219380 = get(e_86250, NM(3415), SITE(139070)); add(t219380, get(e_86250, NM(3414), SITE(139071))); }); add(t219381, Value((0.8 * num(get(e_86250, NM(292), SITE(139072)))))); }))); }); (t219385 * num(({ const Value t219383 = e_86250; ({ const Value t219384[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t219383, NM(368), SITE(139073), t219384, uint32_t(3)); }); }))); }) * 1.5));
}
// function 133329
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_86291 = c[0]; 
return Value((({ Value t219669 = ({ const Value t219666[] = {e_86291, TX(13512)}; call(G.at9_3975, undefined, t219666, uint32_t(2)); }); (num(t219669) * num(({ const Value t219667 = e_86291; ({ const Value t219668[] = {Value(0.0), Value(5.0)}; invoke(t219667, NM(350), SITE(139206), t219668, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133421
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value e_86376 = c[0]; 
return Value(({ double t220314 = ({ double t220311 = ({ double t220310 = ({ Value t220308 = (equal(get(e_86376, NM(62), SITE(139494)), TX(19)) ? Value(1.0) : ({ const Value t220305[] = {e_86376, TX(13491), TX(13547), TX(162), TX(6067)}; call(G.at9_3975, undefined, t220305, uint32_t(5)); })); (num(t220308) * num(({ const Value t220306 = e_86376; ({ const Value t220307[] = {Value(2000.0)}; invoke(t220306, NM(173), SITE(139495), t220307, uint32_t(1)); }); }))); }); (t220310 * num(({ const Value t220309[] = {e_86376, Value(19.4), Value(21.6)}; call(G.hours_3976, undefined, t220309, uint32_t(3)); }))); }); (t220311 * (((equal(get(e_86376, NM(1789), SITE(139496)), Value(2.0)) || equal(get(e_86376, NM(1789), SITE(139497)), Value(5.0))) || equal(get(e_86376, NM(1789), SITE(139498)), Value(6.0))) ? 1.0 : 0.0)); }); (t220314 * num(({ const Value t220312 = e_86376; ({ const Value t220313[] = {Value(60.0), Value(330.0)}; invoke(t220312, NM(368), SITE(139499), t220313, uint32_t(2)); }); }))); }));
}
// function 133444
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value e_86399 = c[0]; 
return Value((({ double t220460 = ({ Value t220459 = ({ const Value t220457 = get(e_86399, NM(1582), SITE(139573)); truthy(t220457) ? t220457 : ({ const Value t220456[] = {e_86399, TX(1879)}; call(G.at9_3975, undefined, t220456, uint32_t(2)); }); }); (num(t220459) * num(({ const Value t220458[] = {get(e_86399, NM(237), SITE(139574)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220458, uint32_t(3)); }))); }); (t220460 * double(less(get(e_86399, NM(70), SITE(139575)), Value((-2.0)), 1))); }) * 0.9));
}
// warm13 133449
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value e_86406 = c[0]; 
return ({ const Value t220468[] = {get(e_86406, NM(70), SITE(139584)), Value(25.0), Value(30.0)}; call(G.up3_3973, undefined, t220468, uint32_t(3)); });
}
// function 133576
Value w15164(const Call& c) { (void)c;     Value e_86479 = c[0]; 
return Value(({ double t220816 = ({ double t220815 = ({ Value t220812 = ({ const Value t220810 = e_86479; ({ const Value t220811[] = {TX(13493), TX(177)}; invoke(t220810, NM(6), SITE(139753), t220811, uint32_t(2)); }); }); (num(t220812) * (equal(get(e_86479, NM(348), SITE(139754)), TX(13501)) ? 0.4 : 1.0)); }); (t220815 * num(({ const Value t220813 = e_86479; ({ const Value t220814[] = {Value((-2.0)), Value(3.0)}; invoke(t220813, NM(350), SITE(139755), t220814, uint32_t(2)); }); }))); }); (t220816 * (truthy(get(e_86479, NM(2879), SITE(139756))) ? 0.4 : 1.2)); }));
}
// function 133582
Value w15170(const Call& c) { (void)c;     Value e_86485 = c[0]; 
return Value((({ double t220861 = ({ Value t220858 = ({ const Value t220854 = e_86485; ({ const Value t220855[] = {TX(1684)}; invoke(t220854, NM(6), SITE(139773), t220855, uint32_t(1)); }); }); (num(t220858) * num(({ const Value t220856 = e_86485; ({ const Value t220857[] = {Value((-3.0)), Value(2.0)}; invoke(t220856, NM(350), SITE(139774), t220857, uint32_t(2)); }); }))); }); (t220861 * num(add(Value(0.25), ({ const Value t220859 = e_86485; ({ const Value t220860[] = {Value(55.0), Value(210.0)}; invoke(t220859, NM(368), SITE(139775), t220860, uint32_t(2)); }); })))); }) * 1.6));
}
// function 133603
Value w15189(const Call& c) { (void)c;     Value e_86504 = c[0]; 
return Value((({ Value t220980 = ({ const Value t220978 = e_86504; ({ const Value t220979[] = {TX(77), TX(97), TX(1654), TX(1760)}; invoke(t220978, NM(6), SITE(139838), t220979, uint32_t(4)); }); }); (num(t220980) * num(get(e_86504, NM(292), SITE(139839)))); }) * 1.0));
}
// stop 135577
Value w15482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_87432 = get(self, NM(907), SITE(143102));
(void)({ const Value t224612 = null; set(self, NM(907), t224612, SITE(143103)); t224612; });
if (!truthy(n3_87432)) {
return undefined;
}
(void)({ const bool t224613 = true; set(n3_87432, NM(1993), Value(t224613), SITE(143104)); t224613; });
{ try {
(void)({ Value t224616; t224616 = ({ const Value t224617 = get(n3_87432, NM(814), SITE(143105)); if (t224617.none()) goto L224615; invoke(t224617, NM(912), SITE(143106), nullptr, uint32_t(0)); }); L224615: t224616; });
(void)({ Value t224619; t224619 = ({ const Value t224620 = get(n3_87432, NM(814), SITE(143107)); if (t224620.none()) goto L224618; invoke(t224620, NM(3313), SITE(143108), nullptr, uint32_t(0)); }); L224618: t224619; });
}
 catch (Thrown& t224614) { (void)t224614; 
} }
return undefined;
}
// grade 137138
Value w15629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(319), SITE(144908))) ? 0.0 : ({ double t226712 = (1.0 + Jround((num(({ const Value t226709 = self; ({ const Value t226710[] = {Value(12.0)}; invoke(t226709, NM(14), SITE(144905), t226710, uint32_t(1)); }); })) * 12.0))); (t226712 + (100.0 * Jround((num(({ const Value t226711 = get(get(self, NM(91), SITE(144906)), NM(237), SITE(144907)); truthy(t226711) ? t226711 : Value(0.0); })) / 3.0)))); })));
}
// watch 137954
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88527 = c[0]; 
(void)({ const double t227784 = ({ const double t227783 = ({ const double t227782 = ({ const double t227781 = 0.0; set(self, NM(1066), Value(t227781), SITE(145984)); t227781; }); set(self, NM(3533), Value(t227782), SITE(145985)); t227782; }); set(self, NM(351), Value(t227783), SITE(145986)); t227783; }); set(self, NM(802), Value(t227784), SITE(145987)); t227784; });
Box* at11_88528 = box(null); Box* tap_88529 = box(Value(0.0));
(void)({ const Value t227785 = TX(189); set(get(el2_88527, NM(46), SITE(145988)), NM(3534), t227785, SITE(145989)); t227785; });
Value end_88530 = Value(function(w15697, "end", 1, {Value(reinterpret_cast<uint64_t>(at11_88528), 0), Value(reinterpret_cast<uint64_t>(tap_88529), 0), self}, 2));
Box* go4_88531 = box(null);
(void)({ const Value t227786 = el2_88527; ({ const Value t227787[] = {TX(4418), Value(function(w15698, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88531), 0), Value(reinterpret_cast<uint64_t>(at11_88528), 0), el2_88527, self}, 2))}; invoke(t227786, NM(2215), SITE(145990), t227787, uint32_t(2)); }); });
(void)({ const Value t227788 = el2_88527; ({ const Value t227789[] = {TX(4419), Value(function(w15699, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88531), 0), Value(reinterpret_cast<uint64_t>(at11_88528), 0), self}, 2))}; invoke(t227788, NM(2215), SITE(145991), t227789, uint32_t(2)); }); });
(void)({ const Value t227790 = el2_88527; ({ const Value t227791[] = {TX(4420), end_88530}; invoke(t227790, NM(2215), SITE(145992), t227791, uint32_t(2)); }); });
(void)({ const Value t227792 = el2_88527; ({ const Value t227793[] = {TX(4421), end_88530}; invoke(t227792, NM(2215), SITE(145993), t227793, uint32_t(2)); }); });
return undefined;
}
// function 138718
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value b_88850 = c[0]; 
return ({ const Value t228932 = get(b_88850, NM(3546), SITE(147393)); truthy(t228932) ? t228932 : Value(({ Value t228931 = get(b_88850, NM(470), SITE(147394)); less(t228931, Value(G.ON_4112), 1); })); });
}
// hit 138859
Value w15809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88885 = c[0]; Value s2_88886 = c[1]; Value w_88887 = c[2]; Value t229026 = c[3]; if (t229026.undef()) t229026 = Value(0.0); Value after_88888 = t229026; 
(void)({ const Value t229027 = get(self, NM(2586), SITE(147485)); ({ const Value t229028[] = {made(SHAPE(2219), {({ Value t229029 = get(self, NM(798), SITE(147486)); add(t229029, Value((num(after_88888) / 1000.0))); }), ({ Value t229030 = get(self, NM(798), SITE(147487)); add(t229030, Value((num(add(after_88888, ms_88885)) / 1000.0))); }), s2_88886, w_88887})}; invoke(t229027, NM(5), SITE(147488), t229028, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2586), SITE(147489)), SITE(147490)), Value(12.0), 1)) {
(void)({ const Value t229031 = get(self, NM(2586), SITE(147491)); invoke(t229031, NM(200), SITE(147492), nullptr, uint32_t(0)); });
}
return undefined;
}
// test 138871
Value w15811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229037 = Value(array()); set(self, NM(2586), t229037, SITE(147498)); t229037; });
(void)({ const Value t229038 = self; ({ const Value t229039[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t229038, NM(823), SITE(147499), t229039, uint32_t(3)); }); });
(void)({ const Value t229040 = self; ({ const Value t229041[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t229040, NM(823), SITE(147500), t229041, uint32_t(4)); }); });
(void)({ const Value t229042 = self; ({ const Value t229043[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t229042, NM(823), SITE(147501), t229043, uint32_t(4)); }); });
(void)({ const Value t229044 = self; ({ const Value t229045[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t229044, NM(823), SITE(147502), t229045, uint32_t(4)); }); });
{ double i_88889 = 0.0;
for (; (i_88889 < 9.0); (i_88889 = (i_88889 + 1.0))) {
(void)({ const Value t229047 = self; ({ const Value t229048[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_88889 * 75.0)))}; invoke(t229047, NM(823), SITE(147503), t229048, uint32_t(4)); }); });
} }
return undefined;
}
// lasting 138880
Value w15812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88890 = c[0]; Value dt_88891 = c[1]; Value road6_88892 = c[2]; 
Box* s2_88893 = box(Value(0.0)); Box* w_88894 = box(Value(0.0));
double v_88896 = std::fabs(num(({ const Value t229049 = get(t_88890, NM(1739), SITE(147504)); truthy(t229049) ? t229049 : Value(0.0); }))); Value beat3_88897 = Value(function(w15814, "beat3", 1, {self}, 2));
if ((less(get(t_88890, NM(2252), SITE(147505)), Value(0.0), 1) && !less(get(t_88890, NM(2178), SITE(147506)), Value(0.0), 1))) {
(void)f15813((truthy(({ const Value t229050[] = {Value(5.0)}; call(beat3_88897, undefined, t229050, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_88893, w_88894);
}
double slip3_88898 = std::fabs(num(({ const Value t229051 = get(t_88890, NM(1900), SITE(147507)); truthy(t229051) ? t229051 : Value(0.0); })));
if ((((slip3_88898 > 0.12) && (std::fabs(num(({ const Value t229052 = get(t_88890, NM(2364), SITE(147508)); truthy(t229052) ? t229052 : Value(0.0); }))) > (v_88896 + 4.0))) && less(get(t_88890, NM(2362), SITE(147509)), Value(0.1), 1))) {
(void)({ double t229055 = (0.1 + (0.22 * num(({ const Value t229053[] = {Value(slip3_88898)}; call(G.clamp27_4115, undefined, t229053, uint32_t(1)); })))); f15813(t229055, (0.22 + (0.5 * num(({ const Value t229054[] = {Value(slip3_88898)}; call(G.clamp27_4115, undefined, t229054, uint32_t(1)); })))), s2_88893, w_88894); });
}
if (less(get(t_88890, NM(2259), SITE(147510)), Value(0.0), 1)) {
(void)({ double t229058 = (truthy(({ const Value t229056[] = {Value(12.0)}; call(beat3_88897, undefined, t229056, uint32_t(1)); })) ? 0.42 : 0.08); f15813(t229058, (truthy(({ const Value t229057[] = {Value(12.0)}; call(beat3_88897, undefined, t229057, uint32_t(1)); })) ? 0.5 : 0.1), s2_88893, w_88894); });
} else {
if ((less(get(t_88890, NM(945), SITE(147511)), Value(0.0), 1) && (v_88896 > 5.0))) {
(void)f15813(0.38, 0.3, s2_88893, w_88894);
}
}
if ((less(get(t_88890, NM(2160), SITE(147512)), Value(0.0), 1) && less(get(t_88890, NM(2178), SITE(147513)), Value(0.0), 1))) {
(void)f15813(0.1, (truthy(({ const Value t229059[] = {Value(14.0)}; call(beat3_88897, undefined, t229059, uint32_t(1)); })) ? 0.42 : 0.1), s2_88893, w_88894);
}
if ((less(get(t_88890, NM(1939), SITE(147514)), Value(0.0), 1) && (v_88896 > 4.0))) {
{
Value f3_88902 = ({ const Value t229060[] = {Value((v_88896 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp27_4115, undefined, t229060, uint32_t(3)); });
(void)f15813((truthy(({ const Value t229061[] = {f3_88902}; call(beat3_88897, undefined, t229061, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_88893, w_88894);
}
}
if (truthy(road6_88892)) {
{
double q2_88903 = ({ Value t229065 = ({ const Value t229062[] = {({ const Value t229063 = get(road6_88892, NM(2078), SITE(147515)); truthy(t229063) ? t229063 : Value(0.0); })}; call(G.clamp27_4115, undefined, t229062, uint32_t(1)); }); (num(t229065) * num(({ const Value t229064[] = {Value((v_88896 / 35.0))}; call(G.clamp27_4115, undefined, t229064, uint32_t(1)); }))); });
if ((q2_88903 > 0.04)) {
{
double r_88904 = (0.7 + ({ double t229066 = (0.3 * std::sin((num(get(self, NM(798), SITE(147516))) * 41.0))); (t229066 * std::sin((num(get(self, NM(798), SITE(147517))) * 27.3))); }));
(void)f15813(((0.42 * q2_88903) * r_88904), ((0.3 * q2_88903) * r_88904), s2_88893, w_88894);
}
}
if (truthy(({ const Value t229068 = ({ const Value t229067 = get(road6_88892, NM(257), SITE(147518)); !truthy(t229067) ? t229067 : Value((v_88896 > 15.0)); }); !truthy(t229068) ? t229068 : Value((v_88896 < 150.0)); }))) {
(void)({ const Value t229069 = self; ({ const Value t229070[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t229069, NM(823), SITE(147519), t229070, uint32_t(3)); }); });
}
}
}
return listed({s2_88893->v, w_88894->v});
}
// pick4 139538
Value w15834(const Call& c) { (void)c;     Value s2_88945 = c[0]; Value a2_88946 = c[1]; 
return element(a2_88946, std::floor(({ double t229170 = f4367(s2_88945); (t229170 * num(lengthOf(a2_88946, SITE(147592)))); })));
}
// he 139726
Value w15858(const Call& c) { (void)c;     Value r_89001 = c[0]; 
return (equal(get(r_89001, NM(3593), SITE(147629)), TX(1330)) ? TX(13794) : TX(13795));
}
// wayOf 140031
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value km_89149 = c[0]; 
return Value(Jmax(num(km_89149), ({ double t229536 = G.EVENINGKM_4260; Jmin(t229536, (num(km_89149) * G.STAND3_4261)); })));
}
// title 140385
Value w15986(const Call& c) { (void)c;      
return TX(13843);
}
// carOf 141308
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89533 = c[0]; 
Value e_89534 = get(s2_89533, NM(1899), SITE(148863));
return (equal(get(e_89534, NM(1965), SITE(148867)), TX(3037)) ? get(s2_89533, NM(1890), SITE(148864)) : ({ const Value t230853 = get(e_89534, NM(878), SITE(148865)); truthy(t230853) ? t230853 : ({ const Value t230852[] = {s2_89533, get(e_89534, NM(1965), SITE(148866))}; call(G.own7_4226, undefined, t230852, uint32_t(2)); }); }));
}
// dials 142196
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89590 = c[0]; Value c2_89591 = c[1]; 
Value l_89592 = ({ const Value t230952[] = {c2_89591}; call(G.tuneLimits_4317, undefined, t230952, uint32_t(1)); }); Value o_89593 = Value(array());
for (Walk t230953(listed({listed({TX(4230), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4538)}), listed({TX(4501), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4674)})})); t230953.next();) { const Value t230954 = listOf(t230953.now()); Value k_89594 = element(t230954, 0.0); Value list4_89595 = element(t230954, 1.0); Value name_89596 = element(t230954, 2.0);
if (({ Value t230955 = element(element(l_89592, k_89594), 1.0); less(t230955, Value((equal(k_89594, TX(4230)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t230956(list4_89595); t230956.next();) { Value v_89597 = t230956.now();
if (!equal(({ const Value t230960 = ({ Value t230958; t230958 = ({ const Value t230959 = get(c2_89591, NM(150), SITE(148964)); if (t230959.none()) goto L230957; element(t230959, k_89594); }); L230957: t230958; }); !t230960.none() ? t230960 : Value((equal(k_89594, TX(4230)) ? 0.0 : 1.0)); }), v_89597)) {
(void)({ const Value t230961 = o_89593; ({ const Value t230962[] = {({ const Value t230963[] = {glue({name_89596, TX(183), ((equal(k_89594, TX(4230)) && !truthy(v_89597)) ? TX(2984) : add(Value(Jround((num(v_89597) * 100.0))), TX(4424)))}), listed({TX(2552), get(c2_89591, NM(1), SITE(148965)), k_89594, v_89597}), made(SHAPE(636), {(equal(k_89594, TX(4230)) ? (less(v_89597, Value(0.2), 1) ? TX(14082) : (truthy(v_89597) ? TX(14083) : TX(26))) : (less(v_89597, Value(1.1), 1) ? TX(14084) : TX(26)))})}; call(G.ch_4341, undefined, t230963, uint32_t(3)); })}; invoke(t230961, NM(5), SITE(148966), t230962, uint32_t(1)); }); });
}
}
}
}
}
return o_89593;
}
// constructor 142516
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_89891 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_89892 = c[0]; 
(void)({ const Value t232216 = app_89892; set(self, NM(3283), t232216, SITE(150312)); t232216; });
(void)({ const Value t232217 = self; set(_Runs_89891->v, NM(907), t232217, SITE(150313)); t232217; });
(void)({ const Value t232218[] = {Value(function(w16329, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2199), SITE(150314)), undefined, t232218, uint32_t(2)); });
return self;
}
// first 142725
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89976 = c[0]; 
Value d_89977 = ({ const Value t232505 = self; ({ const Value t232506[] = {run9_89976}; invoke(t232505, NM(822), SITE(150715), t232506, uint32_t(1)); }); });
return ((std::fabs(num(d_89977)) < 0.05) ? TX(26) : (less(d_89977, Value(0.0), 1) ? glue({TX(14515), ({ const Value t232507 = d_89977; ({ const Value t232508[] = {Value(2.0)}; invoke(t232507, NM(145), SITE(150716), t232508, uint32_t(1)); }); }), TX(14516)}) : glue({TX(14517), ({ const Value t232509 = Value((-num(d_89977))); ({ const Value t232510[] = {Value(2.0)}; invoke(t232509, NM(145), SITE(150717), t232510, uint32_t(1)); }); }), TX(14516)})));
}
// function 143447
Value w16431(const Call& c) { (void)c;     Value c2_90126 = c[0]; 
double u_90127 = Jmod(num(get(c2_90126, NM(93), SITE(151164))), 3.4); Value a2_90128 = add(element(get(get(c2_90126, NM(601), SITE(151165)), NM(346), SITE(151166)), 0.0), Value((3.3 * 0.28))); Value k_90129 = get(get(c2_90126, NM(2067), SITE(151167)), NM(107), SITE(151168));
if (!truthy(({ Value t232854; t232854 = ({ const Value t232855 = get(get(c2_90126, NM(81), SITE(151169)), NM(898), SITE(151170)); if (t232855.none()) goto L232853; get(t232855, NM(3654), SITE(151171)); }); L232853: t232854; }))) {
(void)({ const Value t232856 = get(c2_90126, NM(571), SITE(151172)); ({ const Value t232857[] = {({ const Value t232858 = c2_90126; ({ const Value t232859[] = {a2_90128}; invoke(t232858, NM(76), SITE(151173), t232859, uint32_t(1)); }); }), get(get(c2_90126, NM(2067), SITE(151174)), NM(33), SITE(151175)), Value(function(w16432, "", 1, {Value(u_90127)}, 2))}; invoke(t232856, NM(6), SITE(151176), t232857, uint32_t(3)); }); });
}
return undefined;
}
// function 143989
Value w16501(const Call& c) { (void)c;   const Value k_90342 = c.fn->held_()[0]; const Value dB_90343 = c.fn->held_()[1]; const Value at11_90344 = c.fn->held_()[2];  Value t_90345 = c[0]; 
return listed({t_90345, k_90342, dB_90343, at11_90344});
}
// S16 144074
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value t_90362 = c[0]; Value a2_90363 = c[1]; Value b_90364 = c[2]; 
return ({ const Value t233446[] = {Value(({ double t233447 = (num(t_90362) - num(a2_90363)); (t233447 / (num(b_90364) - num(a2_90363))); }))}; call(G.ease13_4410, undefined, t233446, uint32_t(1)); });
}
// mine3 145019
Value w16645(const Call& c) { (void)c;     Value a2_90674 = c[0]; Value more7_90675 = c[1]; 
return ({ Obj* t234226 = object(3); copyInto(t234226, a2_90674); t234226->put(NM(205), ({ const Value t234227 = get(a2_90674, NM(205), SITE(152275)); ({ const Value t234228[] = {Value(function(w16646, "", 1, {}, 2))}; invoke(t234227, NM(41), SITE(152276), t234228, uint32_t(1)); }); })); t234226->put(NM(6), Value(function(w16647, "at", 1, {a2_90674, more7_90675}, 2))); Value{t234226}; });
}
// at 145225
Value w16697(const Call& c) { (void)c;   const Value h4_90793 = c.fn->held_()[0]; const Value r_90792 = c.fn->held_()[1];  Value t_90796 = c[0]; 
return made(SHAPE(2351), {({ const Value t234564 = h4_90793; ({ const Value t234565[] = {t_90796}; invoke(t234564, NM(6), SITE(152496), t234565, uint32_t(1)); }); }), listed({({ const Value t234566 = r_90792; ({ const Value t234567[] = {t_90796}; invoke(t234566, NM(6), SITE(152497), t234567, uint32_t(1)); }); })})});
}
// function 145247
Value w16706(const Call& c) { (void)c;     Value c2_90808 = c[0]; 
return Value(!less(get(c2_90808, NM(463), SITE(152530)), Value(0.0), 1));
}
// mist4 147940
Value w17064(const Call& c) { (void)c;     Value q2_91620 = c[0]; Value col_91621 = c[1]; Value down5_91622 = c[2]; 
return Value(function(w17065, "", 3, {col_91621, q2_91620, down5_91622}, 2));
}
// at 148861
Value w17110(const Call& c) { (void)c;   const Value w_91746 = c.fn->held_()[0]; const double way2_91745 = num(c.fn->held_()[1]); const Value t1_91747 = c.fn->held_()[2]; const Value P14_91744 = c.fn->held_()[3]; const Value c2_91743 = c.fn->held_()[4];  Value t_91748 = c[0]; 
Value m3_91749 = ({ const Value t237007 = w_91746; ({ const Value t237008[] = {t_91748}; invoke(t237007, NM(6), SITE(154154), t237008, uint32_t(1)); }); }); bool got_91750 = ((way2_91745 == 0.0) ? less(t_91748, add(t1_91747, Value(4.4)), 1) : ((way2_91745 == 1.0) ? less(t_91748, ({ Value t237010 = add(t1_91747, Value(5.4)); add(t237010, Value((({ Value t237009 = add(get(P14_91744, NM(97), SITE(154155)), Value(0.52)); (num(t237009) - num(get(P14_91744, NM(420), SITE(154156)))); }) / 1.15))); }), 1) : less(t_91748, ({ Value t237012 = add(t1_91747, Value(4.0)); add(t237012, Value((({ double t237011 = (num(get(P14_91744, NM(99), SITE(154157))) - 0.4); (t237011 - num(get(P14_91744, NM(420), SITE(154158)))); }) / 1.15))); }), 1)));
if (got_91750) {
(void)({ const Value t237013 = TX(1107); set(m3_91749, NM(10), t237013, SITE(154159)); t237013; });
}
return made(SHAPE(2341), {m3_91749, ({ Obj* t237014 = object(3); t237014->put(NM(3650), Value(((way2_91745 == 1.0) && less(t_91748, Value(5.0), 1)))); t237014->put(NM(3652), Value((((way2_91745 == 1.0) && less(t_91748, add(t1_91747, Value(5.0)), 1)) && less(t_91748, add(t1_91747, Value(12.0)), 0)))); copyInto(t237014, (((way2_91745 == 1.0) && !got_91750) ? made(SHAPE(749), {TX(495)}) : Value(0.0))); Value{t237014}; }), (((way2_91745 == 2.0) && !got_91750) ? listed({Value(function(w17111, "", 1, {P14_91744, c2_91743}, 2))}) : Value(array()))});
}
// function 149100
Value w17186(const Call& c) { (void)c;     Value c2_91967 = c[0]; 
return get(get(c2_91967, NM(398), SITE(154617)), NM(898), SITE(154618));
}
// at 149108
Value w17188(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91973 = c.fn->held_()[0]; const Value t0_91974 = c.fn->held_()[1]; const Value t1_91975 = c.fn->held_()[2]; const double a2_91971 = num(c.fn->held_()[3]);  Value t_91976 = c[0]; 
Value m3_91977 = ({ const Value t237596 = k_91973; ({ const Value t237597[] = {t_91976}; invoke(t237596, NM(6), SITE(154636), t237597, uint32_t(1)); }); });
return made(SHAPE(767), {listed({m3_91977}), (truthy(({ const Value t237599 = ({ const Value t237598[] = {t_91976, Value((num(t0_91974) - 0.5)), add(t1_91975, Value(2.6))}; call(G.on9_4650, undefined, t237598, uint32_t(3)); }); !truthy(t237599) ? t237599 : m3_91977; })) ? listed({Value(function(w17189, "", 1, {m3_91977, Value(a2_91971)}, 2))}) : Value(array()))});
}
// paint 150288
Value w17367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92423 = c[0]; Value w_92424 = c[1]; Value h4_92425 = c[2]; Value t239206 = c[3]; if (t239206.undef()) t239206 = Value(1.0); Value d_92426 = t239206; 
(void)({ const Value t239207 = self; ({ const Value t239208[] = {w_92424, h4_92425}; invoke(t239207, NM(3576), SITE(156206), t239208, uint32_t(2)); }); });
Value V3_92427 = get(self, NM(2067), SITE(156207)); Value P14_92428 = get(self, NM(418), SITE(156208)); Value k_92429 = get(V3_92427, NM(107), SITE(156209)); Value run9_92430 = get(self, NM(304), SITE(156210)); Value tell_92431 = get(self, NM(1980), SITE(156211)); Value cam_92432 = get(self, NM(1305), SITE(156212)); Value z_92433 = get(cam_92432, NM(74), SITE(156213)); double ox_92434 = ({ double t239209 = (num(w_92424) / 2.0); (t239209 - (num(get(cam_92432, NM(0), SITE(156214))) * num(z_92433))); }); double oy_92435 = ({ double t239210 = (num(h4_92425) / 2.0); (t239210 - (num(get(cam_92432, NM(33), SITE(156215))) * num(z_92433))); }); Value s2_92436 = ({ const Value t239211 = self; invoke(t239211, NM(494), SITE(156216), nullptr, uint32_t(0)); }); Value G14_92437 = get(self, NM(398), SITE(156217)); bool rudy_92438 = equal(get(self, NM(392), SITE(156218)), TX(2705)); Value R3_92439 = ({ Value t239212 = G.PLACE3_4605; element(t239212, get(self, NM(392), SITE(156219))); }); bool marta_92440 = equal(get(self, NM(392), SITE(156220)), TX(2707)); Value a2_92441 = (truthy(run9_92430) ? ({ const Value t239213 = run9_92430; ({ const Value t239214[] = {get(run9_92430, NM(818), SITE(156221))}; invoke(t239213, NM(6), SITE(156222), t239214, uint32_t(1)); }); }) : ({ const Value t239215 = self; ({ const Value t239216[] = {(truthy(tell_92431) ? ({ const Value t239217 = tell_92431; ({ const Value t239218[] = {get(tell_92431, NM(93), SITE(156223))}; invoke(t239217, NM(6), SITE(156224), t239218, uint32_t(1)); }); }) : Value(object()))}; invoke(t239215, NM(3728), SITE(156225), t239216, uint32_t(1)); }); })); bool busy3_92442 = !!truthy(run9_92430);
(void)({ const Value t239219 = global(NM(2), SITE(156226)); ({ const Value t239220[] = {s2_92436, get(a2_92441, NM(150), SITE(156227))}; invoke(t239219, NM(400), SITE(156228), t239220, uint32_t(2)); }); });
(void)({ const Value t239221 = get(a2_92441, NM(1417), SITE(156229)); set(s2_92436, NM(1417), t239221, SITE(156230)); t239221; });
(void)({ const Value t239222 = s2_92436; set(self, NM(150), t239222, SITE(156231)); t239222; });
(void)({ const Value t239223 = z_92433; set(G.Pen4_3708, NM(74), t239223, SITE(156232)); t239223; });
Value part_92443 = get(get(self, NM(524), SITE(156233)), NM(425), SITE(156234)); Value car3_92444 = ({ Obj* t239224 = object(3); copyInto(t239224, (truthy(({ const bool t239227 = !busy3_92442; !t239227 ? Value(t239227) : part_92443; })) ? (truthy(({ const Value t239225 = listed({TX(2571), TX(2572)}); ({ const Value t239226[] = {part_92443}; invoke(t239225, NM(241), SITE(156236), t239226, uint32_t(1)); }); })) ? made(SHAPE(880), {Value(1.0)}) : made(SHAPE(235), {Value((truthy(get(G14_92437, NM(898), SITE(156235))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t239224, (truthy(({ Value t239229; t239229 = ({ const Value t239230 = tell_92431; if (t239230.none()) goto L239228; get(t239230, NM(603), SITE(156238)); }); L239228: t239229; })) ? made(SHAPE(235), {get(tell_92431, NM(603), SITE(156237))}) : Value(0.0))); copyInto(t239224, get(a2_92441, NM(898), SITE(156239))); Value{t239224}; }); double up6_92445 = ({ Value t239238 = ({ const Value t239231 = get(car3_92444, NM(603), SITE(156240)); truthy(t239231) ? t239231 : Value(0.0); }); Jmax(num(t239238), num(({ const Value t239237 = ({ Value t239233; t239233 = ({ const Value t239234 = R3_92439; if (t239234.none()) goto L239232; const Value t239235 = get(t239234, NM(433), SITE(156241)); if (t239235.none()) goto L239232; ({ const Value t239236[] = {G14_92437}; call(t239235, t239234, t239236, uint32_t(1)); }); }); L239232: t239233; }); truthy(t239237) ? t239237 : Value(0.0); }))); }); Value B8_92446 = get(V3_92427, NM(799), SITE(156242)); Value p_92447 = ({ const Value t239239[] = {x_92423, k_92429}; construct(G.Pen4_3708, t239239, uint32_t(2)); }); Value X_92448 = get(V3_92427, NM(76), SITE(156243));
(void)({ const double t239240 = up6_92445; set(car3_92444, NM(603), Value(t239240), SITE(156244)); t239240; });
(void)({ const Value t239241 = made(SHAPE(2433), {get(a2_92441, NM(346), SITE(156245)), get(a2_92441, NM(1152), SITE(156246))}); set(s2_92436, NM(898), t239241, SITE(156247)); t239241; });
Value april_92449 = get(s2_92436, NM(2031), SITE(156248)); Value plain11_92450 = ({ const Value t239243 = april_92449; !truthy(t239243) ? t239243 : ({ const Value t239242[] = {x_92423}; call(G.readable_4698, undefined, t239242, uint32_t(1)); }); });
(void)({ const Value t239244 = x_92423; invoke(t239244, NM(54), SITE(156249), nullptr, uint32_t(0)); });
if (truthy(april_92449)) {
{
(void)({ const Value t239245 = x_92423; ({ const Value t239246[] = {w_92424, Value(0.0)}; invoke(t239245, NM(153), SITE(156250), t239246, uint32_t(2)); }); });
(void)({ const Value t239247 = x_92423; ({ const Value t239248[] = {Value((-1.0)), Value(1.0)}; invoke(t239247, NM(128), SITE(156251), t239248, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_92441, NM(2108), SITE(156252)))) {
(void)({ const Value t239249 = self; ({ const Value t239250[] = {x_92423, w_92424, h4_92425, d_92426, z_92433, Value(ox_92434), Value(oy_92435), s2_92436, a2_92441}; invoke(t239249, NM(497), SITE(156253), t239250, uint32_t(9)); }); });
}
if (!equal(z_92433, Value(1.0))) {
{
(void)({ const Value t239251 = x_92423; ({ const Value t239252[] = {Value(ox_92434), Value(oy_92435)}; invoke(t239251, NM(153), SITE(156254), t239252, uint32_t(2)); }); });
(void)({ const Value t239253 = x_92423; ({ const Value t239254[] = {z_92433, z_92433}; invoke(t239253, NM(128), SITE(156255), t239254, uint32_t(2)); }); });
}
}
Value live3_92451 = get(({ const Value t239255 = R3_92439; truthy(t239255) ? t239255 : (rudy_92438 ? G.shoprudy_exports_4358 : G.shopmarta_exports_4378); }), NM(3729), SITE(156256)); Value c2_92452 = made(SHAPE(2434), {x_92423, V3_92427, P14_92428, p_92447, get(self, NM(93), SITE(156257)), s2_92436, X_92448, get(self, NM(1546), SITE(156258)), G14_92437, run9_92430, Value(up6_92445), a2_92441, self, Value(function(w17368, "hang", 2, {P14_92428, p_92447, X_92448, B8_92446, k_92429}, 2))});
(void)({ Value t239257 = get(self, NM(1546), SITE(156260)); ({ const Value t239256 = get(self, NM(93), SITE(156259)); set(t239257, NM(94), t239256, SITE(156261)); t239256; }); });
(void)({ Value t239259 = get(get(self, NM(1546), SITE(156265)), NM(141), SITE(156266)); ({ const Value t239258 = get(get(get(self, NM(1546), SITE(156262)), NM(141), SITE(156263)), NM(76), SITE(156264)); set(t239259, NM(76), t239258, SITE(156267)); t239258; }); });
if (marta_92440) {
(void)({ Value t239261 = get(self, NM(1546), SITE(156269)); ({ const Value t239260 = get(V3_92427, NM(1027), SITE(156268)); set(t239261, NM(1027), t239260, SITE(156270)); t239260; }); });
}
(void)f17369(TX(1059), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
if (truthy(get(a2_92441, NM(2108), SITE(156271)))) {
(void)({ const Value t239262 = a2_92441; ({ const Value t239263[] = {x_92423, V3_92427, X_92448, w_92424, h4_92425, get(self, NM(93), SITE(156272)), ({ Value t239264 = G.LOOKS4_4651; element(t239264, get(self, NM(392), SITE(156273))); })}; invoke(t239262, NM(2108), SITE(156274), t239263, uint32_t(7)); }); });
} else {
(void)({ const Value t239265 = self; ({ const Value t239266[] = {c2_92452, TX(1059)}; invoke(t239265, NM(3242), SITE(156275), t239266, uint32_t(2)); }); });
}
Value floor9_92454 = Value(function(w17370, "floor9", 1, {p_92447, X_92448, V3_92427}, 2));
if (((rudy_92438 && !truthy(get(a2_92441, NM(2108), SITE(156276)))) && !(less(get(s2_92436, NM(68), SITE(156277)), Value(6.6), 1) && less(get(s2_92436, NM(68), SITE(156278)), Value(19.0), 0)))) {
{
(void)({ const Value t239267 = TX(15097); set(x_92423, NM(49), t239267, SITE(156279)); t239267; });
(void)({ const Value t239268 = x_92423; ({ const Value t239269[] = {Value(0.0), Value(0.0), w_92424, get(V3_92427, NM(33), SITE(156280))}; invoke(t239268, NM(235), SITE(156281), t239269, uint32_t(4)); }); });
}
}
if ((rudy_92438 && !truthy(get(a2_92441, NM(2108), SITE(156282))))) {
{
const Value t239271 = listOf(({ const Value t239270[] = {get(self, NM(93), SITE(156283)), s2_92436}; call(G.lampOf2_4375, undefined, t239270, uint32_t(2)); })); Value la_92466 = element(t239271, 0.0); Value lb_92467 = element(t239271, 1.0); double dk_92468 = (0.24 * (1.0 - (num(add(la_92466, lb_92467)) / 2.0)));
if ((dk_92468 > 0.01)) {
{
(void)({ const Value t239272 = glue({TX(15098), Value(dk_92468), TX(74)}); set(x_92423, NM(49), t239272, SITE(156284)); t239272; });
(void)({ const Value t239273 = x_92423; ({ const Value t239274[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239273, NM(235), SITE(156285), t239274, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_92441, NM(346), SITE(156286)))) {
(void)({ const Value t239275 = p_92447; ({ const Value t239276[] = {({ const Value t239277[] = {element(get(P14_92428, NM(346), SITE(156287)), 0.0)}; call(X_92448, undefined, t239277, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156288)), Value(function(w17372, "", 1, {P14_92428}, 2))}; invoke(t239275, NM(6), SITE(156289), t239276, uint32_t(3)); }); });
} else {
(void)({ const Value t239278 = p_92447; ({ const Value t239279[] = {({ const Value t239280[] = {element(get(P14_92428, NM(346), SITE(156290)), 0.0)}; call(X_92448, undefined, t239280, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156291)), Value(function(w17373, "", 1, {P14_92428}, 2))}; invoke(t239278, NM(6), SITE(156292), t239279, uint32_t(3)); }); });
}
(void)f17369(TX(6075), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
}
}
if (truthy(get(a2_92441, NM(3690), SITE(156293)))) {
for (Walk t239281(get(a2_92441, NM(3690), SITE(156294))); t239281.next();) { const Value t239282 = listOf(t239281.now()); Value m3_92471 = element(t239282, 0.0); Value dir_92472 = element(t239282, 1.0); Value side7_92473 = element(t239282, 2.0); Value wet6_92474 = element(t239282, 3.0);
(void)({ Value t239285 = ({ const Value t239283[] = {m3_92471}; call(X_92448, undefined, t239283, uint32_t(1)); }); f4237(x_92423, t239285, ({ Value t239284 = get(V3_92427, NM(33), SITE(156295)); (num(t239284) - ((truthy(side7_92473) ? 0.1 : 0.17) * num(k_92429))); }), k_92429, dir_92472, wet6_92474, undefined); });
}
}
(void)f17369(TX(3488), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
(void)f17369(TX(643), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
Value men_92456 = ({ const Value t239291 = ({ Arr* t239286 = array(2); spread(t239286, ({ const Value t239287 = get(a2_92441, NM(2050), SITE(156296)); truthy(t239287) ? t239287 : Value(array()); })); t239286->push(((({ Value t239290 = get(a2_92441, NM(2052), SITE(156299)); equal(t239290, ({ 0.0; undefined; })); }) && !busy3_92442) ? ({ const Value t239288 = self; ({ const Value t239289[] = {s2_92436}; invoke(t239288, NM(2501), SITE(156297), t239289, uint32_t(1)); }); }) : get(a2_92441, NM(2052), SITE(156298)))); Value{t239286}; }); ({ const Value t239292[] = {global(NM(476), SITE(156300))}; invoke(t239291, NM(4), SITE(156301), t239292, uint32_t(1)); }); });
(void)({ const Value t239293 = men_92456; set(self, NM(2050), t239293, SITE(156302)); t239293; });
if (truthy(({ Value t239295; t239295 = ({ const Value t239296 = run9_92430; if (t239296.none()) goto L239294; get(t239296, NM(522), SITE(156303)); }); L239294: t239295; }))) {
{
for (Walk t239297(men_92456); t239297.next();) { Value m3_92475 = t239297.now();
if (({ Value t239298 = get(m3_92475, NM(877), SITE(156304)); equal(t239298, get(self, NM(392), SITE(156305))); })) {
(void)({ const Value t239299 = get(run9_92430, NM(522), SITE(156306)); set(m3_92475, NM(351), t239299, SITE(156307)); t239299; });
}
}
}
}
for (Walk t239300(({ const Value t239301 = get(a2_92441, NM(310), SITE(156308)); truthy(t239301) ? t239301 : Value(array()); })); t239300.next();) { Value f3_92476 = t239300.now();
(void)f17371(f3_92476, p_92447, X_92448, V3_92427, marta_92440, k_92429);
}
for (Walk t239302(men_92456); t239302.next();) { Value m3_92477 = t239302.now();
if (truthy(({ const Value t239303 = get(m3_92477, NM(74), SITE(156309)); !truthy(t239303) ? t239303 : Value(!truthy(get(m3_92477, NM(1094), SITE(156310)))); }))) {
(void)({ const Value t239304 = self; ({ const Value t239305[] = {x_92423, m3_92477, s2_92436}; invoke(t239304, NM(1452), SITE(156311), t239305, uint32_t(3)); }); });
}
}
for (Walk t239306(({ const Value t239307 = get(a2_92441, NM(508), SITE(156312)); truthy(t239307) ? t239307 : Value(array()); })); t239306.next();) { Value f3_92478 = t239306.now();
(void)f17371(f3_92478, p_92447, X_92448, V3_92427, marta_92440, k_92429);
}
Value nocar_92457 = ({ const Value t239311 = ({ Value t239309; t239309 = ({ const Value t239310 = R3_92439; if (t239310.none()) goto L239308; get(t239310, NM(2095), SITE(156313)); }); L239308: t239309; }); truthy(t239311) ? t239311 : get(a2_92441, NM(2095), SITE(156314)); });
if (!truthy(nocar_92457)) {
(void)({ Value t239316 = ({ const Value t239312[] = {({ double t239315 = (num(({ Value t239313 = get(G14_92437, NM(509), SITE(156315)); add(t239313, get(G14_92437, NM(507), SITE(156316))); })) / 2.0); add(Value(t239315), ({ const Value t239314 = get(car3_92444, NM(193), SITE(156317)); truthy(t239314) ? t239314 : Value(0.0); })); })}; call(X_92448, undefined, t239312, uint32_t(1)); }); double t239317 = (num(get(V3_92427, NM(33), SITE(156318))) - 1.0); double t239318 = ((num(get(G14_92437, NM(11), SITE(156319))) * (0.56 + (0.06 * up6_92445))) * num(k_92429)); double t239319 = ((0.12 + (0.05 * up6_92445)) * num(k_92429)); f1825(x_92423, t239316, Value(t239317), Value(t239318), Value(t239319), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_92445 * 0.9))))); });
}
if (truthy(({ const bool t239320 = marta_92440; !t239320 ? Value(t239320) : get(a2_92441, NM(614), SITE(156320)); }))) {
(void)f17370(Value(function(w17374, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
(void)({ Value t239322; t239322 = ({ const Value t239323 = R3_92439; if (t239323.none()) goto L239321; const Value t239324 = get(t239323, NM(614), SITE(156321)); if (t239324.none()) goto L239321; ({ const Value t239325[] = {floor9_92454, G14_92437, Value(up6_92445), Value(false), P14_92428, s2_92436}; call(t239324, t239323, t239325, uint32_t(6)); }); }); L239321: t239322; });
for (Walk t239326(({ const Value t239327 = get(a2_92441, NM(423), SITE(156322)); truthy(t239327) ? t239327 : Value(array()); })); t239326.next();) { Value f3_92480 = t239326.now();
(void)f17370(f3_92480, p_92447, X_92448, V3_92427);
}
for (Walk t239328(({ const Value t239329 = get(a2_92441, NM(523), SITE(156323)); truthy(t239329) ? t239329 : Value(array()); })); t239328.next();) { Value f3_92481 = t239328.now();
(void)f17370(f3_92481, p_92447, X_92448, V3_92427);
}
for (Walk t239330(({ const Value t239331 = get(a2_92441, NM(1351), SITE(156324)); truthy(t239331) ? t239331 : Value(array()); })); t239330.next();) { Value f3_92482 = t239330.now();
(void)f17370(f3_92482, p_92447, X_92448, V3_92427);
}
for (Walk t239332(men_92456); t239332.next();) { Value m3_92483 = t239332.now();
if (truthy(({ const bool t239334 = !truthy(get(m3_92483, NM(74), SITE(156325))); !t239334 ? Value(t239334) : ({ const bool t239333 = less(get(m3_92483, NM(33), SITE(156326)), Value((-0.1)), 0); t239333 ? Value(t239333) : get(m3_92483, NM(1108), SITE(156327)); }); }))) {
(void)({ const Value t239335 = self; ({ const Value t239336[] = {x_92423, m3_92483, s2_92436}; invoke(t239335, NM(1452), SITE(156328), t239336, uint32_t(3)); }); });
}
}
if (truthy(get(a2_92441, NM(346), SITE(156329)))) {
for (Walk t239337(({ const Value t239338 = get(a2_92441, NM(1108), SITE(156330)); truthy(t239338) ? t239338 : Value(array()); })); t239337.next();) { Value f3_92484 = t239337.now();
(void)f17370(f3_92484, p_92447, X_92448, V3_92427);
}
} else {
for (Walk t239339(({ const Value t239340 = get(a2_92441, NM(1108), SITE(156331)); truthy(t239340) ? t239340 : Value(array()); })); t239339.next();) { Value f3_92485 = t239339.now();
(void)f17370(f3_92485, p_92447, X_92448, V3_92427);
}
}
if (!truthy(nocar_92457)) {
{
(void)({ const Value t239341 = get(self, NM(898), SITE(156332)); ({ const Value t239342[] = {x_92423, V3_92427, ({ Obj* t239343 = object(2); copyInto(t239343, car3_92444); t239343->put(NM(280), ({ Value t239345; t239345 = ({ const Value t239346 = get(a2_92441, NM(633), SITE(156333)); if (t239346.none()) goto L239344; get(t239346, NM(100), SITE(156334)); }); L239344: t239345; })); Value{t239343}; })}; invoke(t239341, NM(271), SITE(156335), t239342, uint32_t(3)); }); });
if (truthy(({ Value t239348; t239348 = ({ const Value t239349 = R3_92439; if (t239349.none()) goto L239347; get(t239349, NM(2039), SITE(156336)); }); L239347: t239348; }))) {
{
if ((up6_92445 > 0.02)) {
(void)f17370(Value(function(w17375, "", 1, {R3_92439, G14_92437, Value(up6_92445), a2_92441}, 2)), p_92447, X_92448, V3_92427);
}
}
} else {
if ((((up6_92445 > 0.02) && (!truthy(get(a2_92441, NM(614), SITE(156337))) || ((!marta_92440 && !truthy(({ Value t239351; t239351 = ({ const Value t239352 = R3_92439; if (t239352.none()) goto L239350; get(t239352, NM(614), SITE(156338)); }); L239350: t239351; }))) && !rudy_92438))) && equal(get(G14_92437, NM(9), SITE(156339)), TX(1209)))) {
(void)f17370(Value(function(w17376, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if (((up6_92445 > 0.02) && (!truthy(get(a2_92441, NM(614), SITE(156340))) || ((!marta_92440 && !truthy(({ Value t239354; t239354 = ({ const Value t239355 = R3_92439; if (t239355.none()) goto L239353; get(t239355, NM(614), SITE(156341)); }); L239353: t239354; }))) && !rudy_92438)))) {
(void)f17370(Value(function(w17378, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if (((rudy_92438 && (up6_92445 > 0.02)) && equal(get(G14_92437, NM(9), SITE(156342)), TX(1209)))) {
(void)f17370(Value(function(w17380, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if ((rudy_92438 && (up6_92445 > 0.02))) {
(void)f17370(Value(function(w17382, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
}
}
}
}
if (truthy(({ const bool t239356 = marta_92440; !t239356 ? Value(t239356) : get(a2_92441, NM(614), SITE(156343)); }))) {
(void)f17370(Value(function(w17384, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
}
}
(void)({ Value t239358; t239358 = ({ const Value t239359 = R3_92439; if (t239359.none()) goto L239357; const Value t239360 = get(t239359, NM(614), SITE(156344)); if (t239360.none()) goto L239357; ({ const Value t239361[] = {floor9_92454, G14_92437, Value(up6_92445), Value(true), P14_92428, s2_92436}; call(t239360, t239359, t239361, uint32_t(6)); }); }); L239357: t239358; });
if (((!truthy(nocar_92457) && equal(get(G14_92437, NM(9), SITE(156345)), TX(1209))) && !(up6_92445 > 0.02))) {
(void)f17370(Value(function(w17385, "", 1, {G14_92437, car3_92444, self}, 2)), p_92447, X_92448, V3_92427);
}
if (truthy(({ const Value t239362 = get(s2_92436, NM(3725), SITE(156346)); !truthy(t239362) ? t239362 : Value(!busy3_92442); }))) {
(void)({ const Value t239363 = p_92447; ({ const Value t239364[] = {({ const Value t239365[] = {Value((num(get(get(self, NM(398), SITE(156347)), NM(99), SITE(156348))) - 0.3))}; call(X_92448, undefined, t239365, uint32_t(1)); }), Value(({ Value t239366 = get(V3_92427, NM(33), SITE(156349)); (num(t239366) - (num(add(get(G14_92437, NM(401), SITE(156350)), Value(up6_92445))) * num(k_92429))); })), Value(function(w17386, "", 1, {s2_92436, self}, 2))}; invoke(t239363, NM(6), SITE(156351), t239364, uint32_t(3)); }); });
}
if (truthy(get(a2_92441, NM(2076), SITE(156352)))) {
(void)({ const Value t239367 = self; ({ const Value t239368[] = {p_92447, V3_92427, G14_92437, Value(rudy_92438), R3_92439}; invoke(t239367, NM(2076), SITE(156353), t239368, uint32_t(5)); }); });
}
(void)f17369(TX(645), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
if (truthy(({ Value t239370; t239370 = ({ const Value t239371 = get(a2_92441, NM(633), SITE(156354)); if (t239371.none()) goto L239369; get(t239371, NM(100), SITE(156355)); }); L239369: t239370; }))) {
{
Value f3_92502 = get(get(a2_92441, NM(633), SITE(156356)), NM(100), SITE(156357)); const Value t239374 = listOf(listed({({ const Value t239372[] = {get(get(a2_92441, NM(633), SITE(156358)), NM(0), SITE(156359))}; call(X_92448, undefined, t239372, uint32_t(1)); }), Value(({ Value t239373 = get(V3_92427, NM(33), SITE(156360)); (num(t239373) - (num(get(get(a2_92441, NM(633), SITE(156361)), NM(33), SITE(156362))) * num(k_92429))); }))})); Value wx_92503 = element(t239374, 0.0); Value wy_92504 = element(t239374, 1.0);
(void)({ const Value t239375 = glue({TX(100), Value((0.42 * num(f3_92502))), TX(74)}); set(x_92423, NM(49), t239375, SITE(156363)); t239375; });
(void)({ const Value t239376 = x_92423; ({ const Value t239377[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239376, NM(235), SITE(156364), t239377, uint32_t(4)); }); });
(void)({ const Value t239378 = x_92423; invoke(t239378, NM(54), SITE(156365), nullptr, uint32_t(0)); });
(void)({ const Value t239379 = TX(283); set(x_92423, NM(273), t239379, SITE(156366)); t239379; });
(void)({ double t239380 = (2.9 * num(k_92429)); double t239381 = (2.1 * num(k_92429)); Value t239382 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1825(x_92423, wx_92503, wy_92504, Value(t239380), Value(t239381), t239382, Value((0.42 * num(f3_92502)))); });
(void)({ Value t239383 = get(V3_92427, NM(33), SITE(156367)); double t239384 = (1.7 * num(k_92429)); double t239385 = (0.16 * num(k_92429)); Value t239386 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1825(x_92423, wx_92503, t239383, Value(t239384), Value(t239385), t239386, Value((0.5 * num(f3_92502)))); });
(void)({ double t239387 = (0.5 * num(k_92429)); double t239388 = (0.5 * num(k_92429)); f1825(x_92423, wx_92503, wy_92504, Value(t239387), Value(t239388), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_92502); });
(void)({ double t239389 = (0.13 * num(k_92429)); double t239390 = (0.13 * num(k_92429)); f1825(x_92423, wx_92503, wy_92504, Value(t239389), Value(t239390), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t239391 = x_92423; invoke(t239391, NM(61), SITE(156368), nullptr, uint32_t(0)); });
{ double n3_92505 = 0.0;
for (; (n3_92505 < 3.0); (n3_92505 = (n3_92505 + 1.0))) {
{
Value u_92506 = ({ Value t239393 = get(self, NM(93), SITE(156369)); f45(t239393, 0.7, n3_92505, Value(3.0), undefined); });
(void)({ Value t239395 = add(wx_92503, Value(((0.1 * std::sin(({ double t239394 = (num(u_92506) * 7.0); (t239394 + n3_92505); }))) * num(k_92429)))); double t239396 = (num(wy_92504) - ((num(u_92506) * 0.9) * num(k_92429))); double t239397 = ((0.08 + (0.2 * num(u_92506))) * num(k_92429)); double t239398 = ((0.08 + (0.2 * num(u_92506))) * num(k_92429)); Value t239399 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1825(x_92423, t239395, Value(t239396), Value(t239397), Value(t239398), t239399, Value((0.16 * (1.0 - num(u_92506))))); });
}
} }
}
}
(void)({ Value t239401; t239401 = ({ const Value t239402 = a2_92441; const Value t239403 = get(t239402, NM(933), SITE(156370)); if (t239403.none()) goto L239400; ({ const Value t239404[] = {x_92423, V3_92427, X_92448}; call(t239403, t239402, t239404, uint32_t(3)); }); }); L239400: t239401; });
for (Walk t239405(({ const Value t239406 = get(a2_92441, NM(330), SITE(156371)); truthy(t239406) ? t239406 : Value(array()); })); t239405.next();) { Value f3_92507 = t239405.now();
(void)f17370(f3_92507, p_92447, X_92448, V3_92427);
}
for (Walk t239407(men_92456); t239407.next();) { Value m3_92508 = t239407.now();
if (((!truthy(get(m3_92508, NM(74), SITE(156372))) && !less(get(m3_92508, NM(33), SITE(156373)), Value((-0.1)), 0)) && !truthy(get(m3_92508, NM(1108), SITE(156374))))) {
(void)({ const Value t239408 = self; ({ const Value t239409[] = {x_92423, m3_92508, s2_92436}; invoke(t239408, NM(1452), SITE(156375), t239409, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_92441, NM(2108), SITE(156376)))) {
(void)({ const Value t239410 = self; ({ const Value t239411[] = {c2_92452, TX(645)}; invoke(t239410, NM(3242), SITE(156377), t239411, uint32_t(2)); }); });
}
if (truthy(get(a2_92441, NM(220), SITE(156378)))) {
(void)({ const Value t239412 = self; ({ const Value t239413[] = {x_92423, V3_92427, get(a2_92441, NM(220), SITE(156379))}; invoke(t239412, NM(220), SITE(156380), t239413, uint32_t(3)); }); });
}
if (truthy(get(a2_92441, NM(2112), SITE(156381)))) {
{
const Value t239414 = listOf(get(a2_92441, NM(2112), SITE(156382))); Value q2_92509 = element(t239414, 0.0); Value b_92510 = element(t239414, 1.0); Value e_92511 = element(t239414, 2.0); Value f3_92512 = element(t239414, 3.0);
(void)({ const Value t239415 = TX(3487); set(x_92423, NM(131), t239415, SITE(156383)); t239415; });
(void)({ const double t239416 = Jmax(1.0, (0.012 * num(k_92429))); set(x_92423, NM(135), Value(t239416), SITE(156384)); t239416; });
(void)({ const Value t239417 = x_92423; invoke(t239417, NM(132), SITE(156385), nullptr, uint32_t(0)); });
(void)({ const Value t239418 = x_92423; ({ const Value t239419[] = {({ const Value t239420[] = {q2_92509}; call(X_92448, undefined, t239420, uint32_t(1)); }), Value(({ Value t239421 = get(V3_92427, NM(33), SITE(156386)); (num(t239421) - (num(b_92510) * num(k_92429))); }))}; invoke(t239418, NM(139), SITE(156387), t239419, uint32_t(2)); }); });
(void)({ const Value t239422 = x_92423; ({ const Value t239423[] = {({ const Value t239424[] = {Value((num(add(q2_92509, e_92511)) / 2.0))}; call(X_92448, undefined, t239424, uint32_t(1)); }), Value(({ double t239426 = ({ Value t239425 = get(V3_92427, NM(33), SITE(156388)); (num(t239425) - (Jmin(num(b_92510), num(f3_92512)) * num(k_92429))); }); (t239426 + (0.4 * num(k_92429))); })), ({ const Value t239427[] = {e_92511}; call(X_92448, undefined, t239427, uint32_t(1)); }), Value(({ Value t239428 = get(V3_92427, NM(33), SITE(156389)); (num(t239428) - (num(f3_92512) * num(k_92429))); }))}; invoke(t239422, NM(322), SITE(156390), t239423, uint32_t(4)); }); });
(void)({ const Value t239429 = x_92423; invoke(t239429, NM(136), SITE(156391), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_92441, NM(74), SITE(156392)))) {
{ double n3_92513 = 0.0;
for (; (n3_92513 < 2.0); (n3_92513 = (n3_92513 + 1.0))) {
{
const Value t239432 = listOf(({ Value t239431 = get(self, NM(93), SITE(156393)); f46(t239431, Value(0.5), Value(n3_92513), Value(3.0)); })); Value f3_92514 = element(t239432, 0.0);
(void)({ const Value t239433 = p_92447; ({ const Value t239434[] = {({ const Value t239435[] = {({ Value t239436 = element(get(a2_92441, NM(74), SITE(156394)), 0.0); add(t239436, Value((num(f3_92514) * 0.2))); })}; call(X_92448, undefined, t239435, uint32_t(1)); }), Value(({ Value t239438 = get(V3_92427, NM(33), SITE(156395)); (num(t239438) - (num(({ Value t239437 = element(get(a2_92441, NM(74), SITE(156396)), 1.0); add(t239437, Value((num(f3_92514) * 0.4))); })) * num(k_92429))); })), Value(function(w17387, "", 1, {f3_92514}, 2))}; invoke(t239433, NM(6), SITE(156397), t239434, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t239439 = x_92423; invoke(t239439, NM(61), SITE(156398), nullptr, uint32_t(0)); });
if (truthy(plain11_92450)) { (void)call(plain11_92450, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_92430)) {
{
double e_92516 = num(({ const Value t239440 = global(NM(39), SITE(156399)); ({ Arr* t239441 = array(3); t239441->push(Value(({ Value t239442 = get(run9_92430, NM(818), SITE(156400)); (num(t239442) - num(get(run9_92430, NM(127), SITE(156401)))); }))); t239441->push(Value(({ Value t239443 = get(run9_92430, NM(479), SITE(156402)); (num(t239443) - num(get(run9_92430, NM(818), SITE(156403)))); }))); spread(t239441, ({ const Value t239445 = ({ const Value t239444 = get(run9_92430, NM(2051), SITE(156404)); truthy(t239444) ? t239444 : Value(array()); }); ({ const Value t239446[] = {Value(function(w17388, "", 1, {run9_92430}, 2))}; invoke(t239445, NM(41), SITE(156405), t239446, uint32_t(1)); }); })); const Value t239441r = invoke(t239440, NM(251), SITE(156406), t239441->a, uint32_t(t239441->n)); keep(t239441); t239441r; }); }));
if ((e_92516 < G.BLINK_4691)) {
{
(void)({ const Value t239448 = glue({TX(15099), Value((0.9 * (1.0 - num(({ const Value t239447[] = {Value((e_92516 / G.BLINK_4691))}; call(G.clamp41_4687, undefined, t239447, uint32_t(1)); }))))), TX(74)}); set(x_92423, NM(49), t239448, SITE(156407)); t239448; });
(void)({ const Value t239449 = x_92423; ({ const Value t239450[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239449, NM(235), SITE(156408), t239450, uint32_t(4)); }); });
}
}
}
}
Value S37_92458 = get(self, NM(1904), SITE(156409));
if (truthy(({ const Value t239452 = ({ const Value t239451 = S37_92458; !truthy(t239451) ? t239451 : Value(less(get(S37_92458, NM(93), SITE(156410)), Value(0.0), 1)); }); !truthy(t239452) ? t239452 : get(self, NM(2230), SITE(156411)); }))) {
{
Value m3_92518 = ({ const Value t239455 = ({ const Value t239453 = men_92456; ({ const Value t239454[] = {Value(function(w17389, "", 1, {S37_92458}, 2))}; invoke(t239453, NM(326), SITE(156412), t239454, uint32_t(1)); }); }); truthy(t239455) ? t239455 : made(SHAPE(70), {(equal(get(S37_92458, NM(877), SITE(156415)), TX(2705)) ? get(P14_92428, NM(420), SITE(156413)) : get(P14_92428, NM(420), SITE(156414))), Value(0.0)}); }); Value top2_92519 = (less(get(m3_92518, NM(33), SITE(156421)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_92518, NM(33), SITE(156416))) : Value((truthy(({ const Value t239460 = ({ const Value t239458 = get(m3_92518, NM(84), SITE(156417)); !truthy(t239458) ? t239458 : ({ const Value t239456 = listed({TX(4210), TX(166), TX(3644), TX(1996), TX(4212), TX(770), TX(1096)}); ({ const Value t239457[] = {get(m3_92518, NM(84), SITE(156418))}; invoke(t239456, NM(241), SITE(156419), t239457, uint32_t(1)); }); }); }); !truthy(t239460) ? t239460 : Value(({ Value t239459 = get(m3_92518, NM(79), SITE(156420)); equal(t239459, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t239475 = ({ Value t239471 = get(S37_92458, NM(60), SITE(156422)); double t239472 = (truthy(april_92449) ? ((num(w_92424) - (num(({ const Value t239461[] = {get(m3_92518, NM(0), SITE(156423))}; call(X_92448, undefined, t239461, uint32_t(1)); })) * num(z_92433))) - ox_92434) : ((num(({ const Value t239462[] = {get(m3_92518, NM(0), SITE(156424))}; call(X_92448, undefined, t239462, uint32_t(1)); })) * num(z_92433)) + ox_92434)); double t239473 = ((({ Value t239463 = get(V3_92427, NM(33), SITE(156425)); (num(t239463) - (num(top2_92519) * num(k_92429))); }) * num(z_92433)) + oy_92435); double t239474 = ({ Value t239467 = ({ const Value t239464[] = {Value((num(get(S37_92458, NM(93), SITE(156426))) * 6.0))}; call(G.clamp41_4687, undefined, t239464, uint32_t(1)); }); (num(t239467) * num(({ const Value t239465[] = {Value((({ Value t239466 = get(S37_92458, NM(81), SITE(156427)); (num(t239466) - num(get(S37_92458, NM(93), SITE(156428)))); }) * 5.0))}; call(G.clamp41_4687, undefined, t239465, uint32_t(1)); }))); }); f4234(x_92423, t239471, Value(t239472), t239473, w_92424, t239474, ({ const Value t239469 = S37_92458; Value t239468 = get(t239469, NM(263), SITE(156429)); if (!truthy(t239468)) { t239468 = ({ const Value t239470[] = {x_92423, get(S37_92458, NM(60), SITE(156431))}; call(G.wideOf_4697, undefined, t239470, uint32_t(2)); }); set(t239469, NM(263), t239468, SITE(156430)); } t239468; })); }); set(self, NM(204), t239475, SITE(156432)); t239475; });
}
}
return undefined;
}
// function 150335
Value w17373(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0];  Value p2_92470 = c[0]; 
return f4672(p2_92470, P14_92428, Value(true));
}
// function 150831
Value w17466(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92727 = c.fn->held_()[0]; const Value l_92728 = c.fn->held_()[1];  Value p2_92730 = c[0]; 
(void)({ const Value t240125 = p2_92730; ({ const Value t240126[] = {Value(((-num(w_92727)) / 2.0)), Value(0.0), w_92727, Value(0.3), TX(15139), G.INK15_4707, Value(0.01)}; invoke(t240125, NM(97), SITE(157094), t240126, uint32_t(7)); }); });
(void)({ const Value t240127 = l_92728; ({ const Value t240128[] = {Value(function(w17467, "", 2, {p2_92730}, 2))}; invoke(t240127, NM(12), SITE(157095), t240128, uint32_t(1)); }); });
return undefined;
}
// begin 151305
Value w17542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t240432 = ({ const Value t240431 = get(self, NM(304), SITE(157313)); truthy(t240431) ? t240431 : Value(!truthy(get(self, NM(524), SITE(157314)))); }); truthy(t240432) ? t240432 : get(self, NM(825), SITE(157315)); }))) {
return Value(!!truthy(get(self, NM(304), SITE(157316))));
}
if (!truthy(get(self, NM(418), SITE(157317)))) {
{
if (!truthy(get(self, NM(32), SITE(157318)))) {
{
(void)({ Value t240434; t240434 = ({ const Value t240435 = get(self, NM(81), SITE(157319)); if (t240435.none()) goto L240433; invoke(t240435, NM(1193), SITE(157320), nullptr, uint32_t(0)); }); L240433: t240434; });
}
}
if (!truthy(get(self, NM(32), SITE(157321)))) {
return Value(false);
}
(void)({ const Value t240436 = self; ({ const Value t240437[] = {get(self, NM(32), SITE(157322)), get(self, NM(155), SITE(157323))}; invoke(t240436, NM(3576), SITE(157324), t240437, uint32_t(2)); }); });
}
}
Value a2_92912 = ({ const Value t240438 = get(self, NM(524), SITE(157325)); ({ const Value t240439[] = {({ Obj* t240440 = object(3); copyInto(t240440, ({ const Value t240441 = self; invoke(t240441, NM(3375), SITE(157326), nullptr, uint32_t(0)); })); t240440->put(NM(392), get(self, NM(392), SITE(157327))); t240440->put(NM(524), get(self, NM(524), SITE(157328))); Value{t240440}; })}; invoke(t240438, NM(857), SITE(157329), t240439, uint32_t(1)); }); });
(void)({ const Value t240443 = ({ Obj* t240442 = object(10); t240442->put(NM(349), Value(1.0)); t240442->put(NM(1657), listed({Value(0.0), get(a2_92912, NM(11), SITE(157330))})); t240442->put(NM(205), Value(array())); t240442->put(NM(2049), Value(array())); copyInto(t240442, a2_92912); t240442->put(NM(127), Value(0.0)); t240442->put(NM(479), get(a2_92912, NM(11), SITE(157331))); t240442->put(NM(818), Value(0.0)); t240442->put(NM(80), made(SHAPE(714), {Value(function(w17543, "engine", 1, {self}, 2))})); t240442->put(NM(886), Value(function(w17544, "go", 0, {self}, 2))); Value{t240442}; }); set(self, NM(304), t240443, SITE(157332)); t240443; });
if (truthy(get(a2_92912, NM(288), SITE(157333)))) {
(void)({ const Value t240444 = global(NM(2), SITE(157334)); ({ const Value t240445[] = {get(self, NM(1305), SITE(157335)), ({ const Value t240446 = self; ({ const Value t240447[] = {get(self, NM(288), SITE(157336))}; invoke(t240446, NM(230), SITE(157337), t240447, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t240444, NM(400), SITE(157338), t240445, uint32_t(3)); }); });
}
return Value(true);
}
// go 151315
Value w17544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240453 = null; set(self, NM(304), t240453, SITE(157341)); t240453; });
(void)({ const double t240454 = 1.0; set(self, NM(825), Value(t240454), SITE(157342)); t240454; });
(void)({ Value t240456; t240456 = ({ const Value t240457 = get(self, NM(3372), SITE(157343)); const Value t240458 = get(t240457, NM(825), SITE(157344)); if (t240458.none()) goto L240455; call(t240458, t240457, nullptr, uint32_t(0)); }); L240455: t240456; });
return undefined;
}
// last 153211
Value w17797(const Call& c) { (void)c;     Value l_93984 = c[0]; Value t_93985 = c[1]; 
Value q2_93986 = element(l_93984, 0.0);
for (Walk t243228(l_93984); t243228.next();) { Value e_93987 = t243228.now();
if (less(element(e_93987, 0.0), t_93985, 2)) {
(void)(q2_93986 = e_93987);
}
}
return q2_93986;
}
// function 153477
Value w17830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_94086 = c.fn->held_()[0]; const Value t_94087 = c.fn->held_()[1];  Value p2_94089 = c[0]; 
(void)({ const Value t243608 = self; ({ const Value t243609[] = {p2_94089}; invoke(t243608, NM(3754), SITE(159682), t243609, uint32_t(1)); }); });
Value v_94090 = element(({ const Value t243610[] = {get(P14_94086, NM(494), SITE(159683)), t_94087}; call(G.last_4859, undefined, t243610, uint32_t(2)); }), 1.0);
(void)({ const Value t243611 = self; ({ const Value t243612[] = {p2_94089, ({ const Value t243613[] = {v_94090}; call(G.heapOf_4857, undefined, t243613, uint32_t(1)); })}; invoke(t243611, NM(1514), SITE(159684), t243612, uint32_t(2)); }); });
(void)({ const Value t243614 = self; ({ const Value t243615[] = {p2_94089, ({ const Value t243616[] = {v_94090}; call(G.heapOf_4857, undefined, t243616, uint32_t(1)); }), ({ const Value t243617 = self; invoke(t243617, NM(967), SITE(159685), nullptr, uint32_t(0)); })}; invoke(t243614, NM(3755), SITE(159686), t243615, uint32_t(3)); }); });
if (truthy(({ const Value t243618 = get(P14_94086, NM(2154), SITE(159687)); !truthy(t243618) ? t243618 : Value(!truthy(get(self, NM(497), SITE(159688)))); }))) {
(void)({ const Value t243619 = self; ({ const Value t243620[] = {p2_94089}; invoke(t243619, NM(2154), SITE(159689), t243620, uint32_t(1)); }); });
}
return undefined;
}
// function 153758
Value w17871(const Call& c) { (void)c;     Value m3_94245 = c[0]; Value n3_94246 = c[1]; 
return Value((num(m3_94245) - num(n3_94246)));
}
// throw 154321
Value w17943(const Call& c) { (void)c;     Value q2_94610 = c[0]; 
return made(SHAPE(2494), {Value(9.4), Value(8.0), listed({TX(3061), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4115), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(674), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6318), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4307), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w17944, "live", 2, {q2_94610}, 2))});
}
// function 154379
Value w17954(const Call& c) { (void)c;      
return Value(0.0);
}
// live 154398
Value w17958(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94639 = c.fn->held_()[0];  Value p_94640 = c[0]; Value t_94641 = c[1]; 
if (!truthy(get(q2_94639, NM(1660), SITE(160379)))) {
(void)({ const Value t244920[] = {p_94640, get(q2_94639, NM(815), SITE(160380)), Value(6.6), Value(1.0)}; call(G.auto_4900, undefined, t244920, uint32_t(4)); });
}
(void)({ const Value t244921[] = {p_94640, Value(1.9), ({ const Value t244922 = get(q2_94639, NM(1), SITE(160381)); truthy(t244922) ? t244922 : TX(15719); }), made(SHAPE(2499), {t_94641, TX(45)})}; call(G.man2_4896, undefined, t244921, uint32_t(4)); });
(void)({ const Value t244923[] = {p_94640, Value(3.1), TX(2701), made(SHAPE(2500), {add(t_94641, Value(2.0)), Value((-1.0)), TX(655), TX(606), TX(3783)})}; call(G.man2_4896, undefined, t244923, uint32_t(4)); });
return undefined;
}
// lock 154746
Value w18019(const Call& c) { (void)c;     Value q2_94791 = c[0]; 
return made(SHAPE(2516), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4120), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4128), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4090), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18020, "torch", 1, {}, 2)), Value(function(w18021, "back", 3, {}, 2)), Value(function(w18024, "live", 0, {}, 2))});
}
// live 154825
Value w18030(const Call& c) { Globals& G = *now_; (void)c;     Value p_94828 = c[0]; Value t_94829 = c[1]; 
(void)({ const Value t245393 = p_94828; ({ const Value t245394[] = {Value(0.55), Value(0.02), Value(function(w18031, "", 1, {}, 2))}; invoke(t245393, NM(404), SITE(160576), t245394, uint32_t(3)); }); });
Value u_94830 = ({ const Value t245395[] = {t_94829, Value(3.9), Value(4.9)}; call(G.st3_4843, undefined, t245395, uint32_t(3)); }); double x_94831 = 3.35;
(void)({ const Value t245396 = p_94828; ({ const Value t245397[] = {Value(x_94831), Value(0.02), Value(function(w18032, "", 1, {u_94830}, 2))}; invoke(t245396, NM(404), SITE(160577), t245397, uint32_t(3)); }); });
(void)({ const Value t245398[] = {p_94828, t_94829, TX(15772), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_94829, Value(1.5), 0) ? made(SHAPE(1161), {Value((-1.0)), TX(922)}) : made(SHAPE(2517), {Value((-1.0)), made(SHAPE(1244), {listed({({ const Value t245399[] = {Value(0.3), Value(0.2), u_94830}; call(G.mix37_4888, undefined, t245399, uint32_t(3)); }), ({ Value t245401 = ({ const Value t245400[] = {Value((-0.5)), Value((-0.56)), u_94830}; call(G.mix37_4888, undefined, t245400, uint32_t(3)); }); add(t245401, Value((less(t_94829, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t245402[] = {Value(0.3), Value((-0.02)), u_94830}; call(G.mix37_4888, undefined, t245402, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_4897, undefined, t245398, uint32_t(5)); });
return undefined;
}
// tint 154993
Value w18062(const Call& c) { (void)c;     Value c2_94905 = c[0]; 
return c2_94905;
}
// function 155121
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94942 = c.fn->held_()[0]; const bool T4_94943 = truthy(c.fn->held_()[1]); const Value y02_94945 = c.fn->held_()[2]; const Value draw4_94944 = c.fn->held_()[3]; const Value big3_94946 = c.fn->held_()[4]; const Value t_94960 = c.fn->held_()[5]; const double foot7_94949 = num(c.fn->held_()[6]); const Value bw_94947 = c.fn->held_()[7]; const Value bh_94948 = c.fn->held_()[8];  Value p2_94961 = c[0]; 
(void)({ const Value t245839 = p2_94961; ({ const Value t245840[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t245839, NM(281), SITE(160720), t245840, uint32_t(3)); }); });
if (equal(get(q2_94942, NM(1818), SITE(160721)), TX(4092))) {
{
(void)({ const Value t245841 = p2_94961; ({ const Value t245842[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15815)}; invoke(t245841, NM(571), SITE(160722), t245842, uint32_t(2)); }); });
(void)({ const Value t245843 = p2_94961; ({ const Value t245844[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15815)}; invoke(t245843, NM(571), SITE(160723), t245844, uint32_t(2)); }); });
}
} else {
{
for (Walk t245845(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t245845.next();) { Value a2_94962 = t245845.now();
(void)({ const Value t245846 = p2_94961; ({ const Value t245847[] = {a2_94962, Value(0.0), Value(0.14), Value(0.09), TX(15815)}; invoke(t245846, NM(97), SITE(160724), t245847, uint32_t(5)); }); });
}
(void)({ const Value t245848 = p2_94961; ({ const Value t245849[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(14947)}; invoke(t245848, NM(97), SITE(160725), t245849, uint32_t(5)); }); });
}
}
if (T4_94943) {
(void)({ const Value t245850 = p2_94961; ({ const Value t245851[] = {Value(0.0), Value(0.13), Value(function(w18082, "", 1, {}, 2))}; invoke(t245850, NM(404), SITE(160726), t245851, uint32_t(3)); }); });
} else {
{
(void)({ const Value t245852 = p2_94961; ({ const Value t245853[] = {Value(0.0), y02_94945, Value(function(w18083, "", 1, {draw4_94944}, 2)), Value(0.0), big3_94946}; invoke(t245852, NM(404), SITE(160727), t245853, uint32_t(5)); }); });
Value u_94964 = ({ const Value t245854[] = {Value(((num(t_94960) - 2.4) / 2.0))}; call(G.clamp49_4887, undefined, t245854, uint32_t(1)); });
if (less(u_94964, Value(1.0), 0)) {
(void)({ const Value t245855 = p2_94961; ({ const Value t245856[] = {Value(0.0), Value(foot7_94949), Value(function(w18084, "", 1, {bw_94947, bh_94948, u_94964, big3_94946, t_94960}, 2)), Value(0.0), big3_94946}; invoke(t245855, NM(404), SITE(160728), t245856, uint32_t(5)); }); });
} else {
(void)({ const Value t245857 = p2_94961; ({ const Value t245858[] = {Value(1.35), Value(0.0), Value(function(w18085, "", 1, {}, 2))}; invoke(t245857, NM(404), SITE(160729), t245858, uint32_t(3)); }); });
}
}
}
return undefined;
}
// coatIn 155333
Value w18124(const Call& c) { (void)c;     Value v_95065 = c[0]; 
return (truthy(({ const Value t246109 = regex(TX(12719), ""); ({ const Value t246110[] = {v_95065}; invoke(t246109, NM(186), SITE(160929), t246110, uint32_t(1)); }); })) ? Value(num(v_95065)) : v_95065);
}
// function 155952
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value r_95396 = c[0]; 
return glue({TX(16100), (truthy(element(r_95396, 3.0)) ? TX(613) : TX(26)), TX(16112), element(r_95396, 0.0), TX(4404), ({ const Value t247343[] = {element(r_95396, 1.0)}; call(G.h3_4931, undefined, t247343, uint32_t(1)); }), TX(4404), element(r_95396, 2.0), TX(4407)});
}
// function 157250
Value w18472(const Call& c) { (void)c;     Value d_95596 = c[0]; 
return get(d_95596, NM(18), SITE(163242));
}
// onScreen 157287
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248509[] = {TX(16469), TX(16470), G.MUCH_5070, get(get(G.S36_4966, NM(1003), SITE(163379)), NM(3784), SITE(163380)), ({ Value t248510 = G.MUCHLINE_5110; element(t248510, get(get(G.S36_4966, NM(1003), SITE(163381)), NM(3784), SITE(163382))); })}; call(G.ask_5098, undefined, t248509, uint32_t(5)); }), ({ const Value t248511[] = {TX(16471), TX(16472), G.MUCH_5070, get(get(G.S36_4966, NM(1003), SITE(163383)), NM(3785), SITE(163384)), add(({ Value t248512 = G.MUCHLINE_5110; element(t248512, get(get(G.S36_4966, NM(1003), SITE(163385)), NM(3785), SITE(163386))); }), TX(16473))}; call(G.ask_5098, undefined, t248511, uint32_t(5)); }), TX(16474), (truthy(get(G.pad_5152, NM(171), SITE(163390))) ? glue({TX(16475), ({ const Value t248513 = G.pad_5152; ({ const Value t248514[] = {element(({ const Value t248515[] = {get(get(G.pad_5152, NM(41), SITE(163387)), NM(692), SITE(163388))}; call(G.codes_4108, undefined, t248515, uint32_t(1)); }), 0.0)}; invoke(t248513, NM(18), SITE(163389), t248514, uint32_t(1)); }); }), TX(2621)}) : TX(26)), TX(15914), ({ const Value t248516[] = {TX(16476), TX(16477), listed({TX(16478), TX(16479), TX(16480)}), get(get(G.S36_4966, NM(2222), SITE(163391)), NM(843), SITE(163392)), ({ Value t248517 = listed({TX(26), TX(16481), TX(16482)}); element(t248517, get(get(G.S36_4966, NM(2222), SITE(163393)), NM(843), SITE(163394))); })}; call(G.ask_5098, undefined, t248516, uint32_t(5)); }), ({ const Value t248518[] = {TX(16483), TX(16484), listed({TX(16443), TX(16267), TX(16444)}), get(get(G.S36_4966, NM(2222), SITE(163395)), NM(148), SITE(163396))}; call(G.ask_5098, undefined, t248518, uint32_t(4)); }), ({ const Value t248519[] = {TX(16485), TX(16486), listed({TX(16487), TX(16267), TX(16488)}), get(get(G.S36_4966, NM(2222), SITE(163397)), NM(263), SITE(163398)), (equal(get(get(G.S36_4966, NM(2222), SITE(163399)), NM(263), SITE(163400)), Value(2.0)) ? TX(16489) : TX(26))}; call(G.ask_5098, undefined, t248519, uint32_t(5)); })});
}
// runs 157798
Value w18593(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t249008; t249008 = ({ const Value t249009 = get(G.S36_4966, NM(2158), SITE(163815)); if (t249009.none()) goto L249007; get(t249009, NM(1855), SITE(163816)); }); L249007: t249008; })) && less(get(get(G.host3_4947, NM(907), SITE(163817)), NM(2178), SITE(163818)), Value(0.0), 1)));
}
// function 157916
Value w18621(const Call& c) { (void)c;   const Value l_95745 = c.fn->held_()[0];  Value b_95746 = c[0]; 
return ({ const Value t249139 = get(b_95746, NM(43), SITE(163905)); ({ const Value t249140[] = {TX(4547), ({ const Value t249141 = l_95745; ({ const Value t249142[] = {({ const Value t249143 = get(get(b_95746, NM(2224), SITE(163906)), NM(141), SITE(163907)); ({ const Value t249144[] = {Value(1.0)}; invoke(t249143, NM(187), SITE(163908), t249144, uint32_t(1)); }); })}; invoke(t249141, NM(241), SITE(163909), t249142, uint32_t(1)); }); })}; invoke(t249139, NM(44), SITE(163910), t249140, uint32_t(2)); }); });
}
// function 157945
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5077, undefined, nullptr, uint32_t(0));
}
// function 157953
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249166 = 0.0; set(G.S36_4966, NM(1808), Value(t249166), SITE(163923)); t249166; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f40, "townfolk.js:62 poly2"},
{(const void*)w79, "leafwork.js:18 function"},
{(const void*)w108, "germanykit.js:26 tube"},
{(const void*)w127, "germanykit.js:65 fill"},
{(const void*)f205, "alpsview.js:105 ride"},
{(const void*)w276, "road.js:125 function"},
{(const void*)w349, "road.js:51 function"},
{(const void*)f415, "roadfine.js:66 lower2"},
{(const void*)w419, "roadcars.js:72 function"},
{(const void*)f458, "massif.js:23 lit6"},
{(const void*)f482, "figure.js:154 disc"}, {(const void*)w482, "figure.js:154 disc"},
{(const void*)w509, "figure.js:192 melon"},
{(const void*)w648, "wildkin.js:21 eye"},
{(const void*)f668, "wildkin.js:118 run9"},
{(const void*)w858, "stationlocal.js:69 function"},
{(const void*)w881, "stationlocal.js:80 function"},
{(const void*)g956, "stationlocal.js:125 function"}, {(const void*)w956, "stationlocal.js:125 function"},
{(const void*)g1022, "stationwild.js:12 takeAway"}, {(const void*)w1022, "stationwild.js:12 takeAway"},
{(const void*)g1093, "stationwild.js:42 function"}, {(const void*)w1093, "stationwild.js:42 function"},
{(const void*)g1244, "stationrest.js:74 function"}, {(const void*)w1244, "stationrest.js:74 function"},
{(const void*)g1288, "stationmoonrest.js:41 function"}, {(const void*)w1288, "stationmoonrest.js:41 function"},
{(const void*)w1291, "stationmoonrest.js:41 function"},
{(const void*)g1298, "stationplays.js:18 pee"}, {(const void*)w1298, "stationplays.js:18 pee"},
{(const void*)f1464, "bodylight.js:21 next"}, {(const void*)w1464, "bodylight.js:21 next"},
{(const void*)f1594, "carart.js:1411 through"},
{(const void*)f1655, "groundwork.js:16 Y"},
{(const void*)f1753, "roadpaint.js:92 arrows"},
{(const void*)f1792, "clouds.js:189 level2"},
{(const void*)f1820, "weather.js:182 find"},
{(const void*)f1825, "weatherview.js:14 soft3"}, {(const void*)w1825, "weatherview.js:14 soft3"},
{(const void*)f1860, "lightview.js:16 sunLines"},
{(const void*)w1975, "roadview.js:443 function"},
{(const void*)f1986, "roadview.js:466 fill"}, {(const void*)w1986, "roadview.js:466 fill"},
{(const void*)f2023, "roadview.js:562 at11"},
{(const void*)w2179, "roadview.js:538 function"},
{(const void*)w2442, "nevadacity.js:161 function"},
{(const void*)f2458, "africahouses.js:36 plant"},
{(const void*)f2614, "asiaview.js:188 stilt"},
{(const void*)w2664, "asiaplaces.js:103 function"},
{(const void*)f2739, "floridaview.js:67 r"},
{(const void*)w2828, "floridaplaces.js:118 function"},
{(const void*)w2848, "grains.js:13 function"},
{(const void*)f2862, "moonlock.js:58 down5"},
{(const void*)f2920, "mooncity.js:63 t"}, {(const void*)w2920, "mooncity.js:63 t"},
{(const void*)f2924, "mooncity.js:68 pussy"},
{(const void*)f3161, "mooncars.js:31 r"},
{(const void*)w3164, "moonrest.js:16 function"},
{(const void*)w3167, "moonrest.js:31 function"},
{(const void*)w3246, "japankit.js:158 function"},
{(const void*)f3261, "japankit.js:181 mist3"},
{(const void*)f3283, "japantokyo.js:71 half5"},
{(const void*)w3313, "japantokyo.js:134 function"},
{(const void*)f3379, "japantokyo.js:224 frontsCity"}, {(const void*)w3379, "japantokyo.js:224 frontsCity"},
{(const void*)f3430, "japansights.js:59 templegate"}, {(const void*)w3430, "japansights.js:59 templegate"},
{(const void*)f3436, "japansights.js:71 levelcrossing"}, {(const void*)w3436, "japansights.js:71 levelcrossing"},
{(const void*)f3547, "stop.js:15 mine4"},
{(const void*)f3579, "form3.js:62 clear"},
{(const void*)w3598, "form3.js:100 function"},
{(const void*)w3620, "form3.js:137 function"},
{(const void*)f3634, "form3.js:105 cuts"},
{(const void*)w3645, "form3.js:114 function"},
{(const void*)w3646, "form3.js:114 function"},
{(const void*)f3686, "form3.js:178 M6"},
{(const void*)f3932, "solid.js:62 hub2"},
{(const void*)w3935, "solid.js:64 function"},
{(const void*)f3960, "solid.js:72 edge5"}, {(const void*)w3960, "solid.js:72 edge5"},
{(const void*)f4006, "solid.js:115 nt"},
{(const void*)w4009, "solid.js:115 function"},
{(const void*)f4025, "traffic.js:22 who2"},
{(const void*)w4037, "traffic.js:35 bump2"},
{(const void*)w4038, "traffic.js:43 plate3"},
{(const void*)f4096, "fleet.js:6 build5"},
{(const void*)w4107, "moonview.js:38 function"},
{(const void*)f4118, "sides.js:9 sides"},
{(const void*)f4165, "scene.js:208 leg2"},
{(const void*)w4178, "crash.js:131 function"},
{(const void*)f4206, "garage.js:5 wide3"},
{(const void*)f4295, "builder.js:14 knows"},
{(const void*)w4298, "builder.js:14 function"},
{(const void*)w4405, "career.js:328 function"},
{(const void*)f4510, "career.js:702 settleIn"},
{(const void*)w4530, "career.js:775 function"},
{(const void*)w4857, "shophome.js:17 function"},
{(const void*)w4943, "shopshed.js:121 view"},
{(const void*)w4955, "shopshed.js:130 function"},
{(const void*)f5267, "shopdeal.js:63 round12"},
{(const void*)w5324, "shopbig.js:39 at"},
{(const void*)w5353, "shopfilm.js:59 function"},
{(const void*)f5400, "main.js:262 rulesChanged"},
{(const void*)g5437, "main.js:569 begin3"}, {(const void*)w5437, "main.js:569 begin3"},
{(const void*)w5514, "noise.js:2 ease"},
{(const void*)w5583, "tune.js:27 tankOf"},
{(const void*)w5584, "draw.js:6 F"},
{(const void*)w5774, "dials2.js:211 function"},
{(const void*)w5798, "dials2.js:278 live"},
{(const void*)w5858, "dials2.js:409 back"},
{(const void*)w5908, "dials.js:73 wood"},
{(const void*)w6011, "dials.js:319 function"},
{(const void*)w6133, "trains.js:8 n"},
{(const void*)w6164, "form.js:6 see"},
{(const void*)w6252, "germanyview.js:86 function"},
{(const void*)w6434, "alpsview.js:128 woodpile"},
{(const void*)w6498, "germanysights.js:66 tallship"},
{(const void*)w6562, "germanyland.js:6 sandstone"},
{(const void*)w6570, "germanyland.js:15 lignite"},
{(const void*)w6628, "germanyland.js:156 move"},
{(const void*)w6674, "germanylittles.js:13 heap"},
{(const void*)w6744, "europe.js:24 scots"},
{(const void*)w6795, "roadcars.js:82 bikes"},
{(const void*)w6997, "roadhand.js:121 meets"},
{(const void*)w7065, "figure.js:28 yawn"},
{(const void*)w7124, "figure.js:88 rake"},
{(const void*)w7153, "figure.js:117 skate"},
{(const void*)w7162, "figure.js:127 overone"},
{(const void*)w7164, "figure.js:129 weld"},
{(const void*)w7196, "fauna.js:122 build"},
{(const void*)w7298, "roadyard.js:72 clamp01"},
{(const void*)w7356, "roadstop.js:95 shop"},
{(const void*)f7379, "roadstop.js:128 at11"},
{(const void*)w7385, "roadstop.js:134 function"},
{(const void*)g7487, "stationplays.js:75 push"}, {(const void*)w7487, "stationplays.js:75 push"},
{(const void*)g7546, "stationplays.js:108 function"}, {(const void*)w7546, "stationplays.js:108 function"},
{(const void*)g7621, "stationlife.js:98 slide"}, {(const void*)w7621, "stationlife.js:98 slide"},
{(const void*)w7680, "stationlife.js:163 direct"},
{(const void*)w7724, "stationlife.js:210 function"},
{(const void*)w7830, "roadsky.js:71 hang"},
{(const void*)w7832, "roadsky.js:74 biplane"},
{(const void*)w7858, "roadherd.js:29 step"},
{(const void*)w7972, "carart.js:1329 function"},
{(const void*)w8133, "cloudpaint.js:117 function"},
{(const void*)w8143, "cloudpaint.js:142 hook"},
{(const void*)w8278, "wild.js:79 draw"},
{(const void*)w8313, "wild.js:139 function"},
{(const void*)w8340, "weatherview.js:57 held"},
{(const void*)f8379, "weatherview.js:144 high4"},
{(const void*)w8414, "light.js:142 S5"},
{(const void*)w8436, "stills.js:20 clear"},
{(const void*)w8453, "roadview.js:56 one"},
{(const void*)w8472, "roadview.js:100 pine"},
{(const void*)w8620, "alpsvillage.js:80 squares2"},
{(const void*)w8827, "nevadaview.js:57 trailerRibs"},
{(const void*)w8922, "nevadaview.js:291 dino"},
{(const void*)w8973, "nevadaland.js:29 palmtree"},
{(const void*)w8983, "nevadaland.js:68 over8"},
{(const void*)w9275, "nevadalittles.js:80 function"},
{(const void*)w9359, "nevadalittles.js:178 cropduster"},
{(const void*)w9384, "nevadacity.js:19 blackpyramid"},
{(const void*)w9433, "nevada.js:4 day9"},
{(const void*)w9491, "africaplants.js:32 marula"},
{(const void*)w9529, "africalittles.js:4 some"},
{(const void*)w9547, "africalittles.js:34 giraffes"},
{(const void*)w9667, "africaview.js:35 nest"},
{(const void*)w9674, "africaview.js:44 domes"},
{(const void*)w9747, "stalls.js:22 onPavement"},
{(const void*)w9765, "africamarket.js:6 function"},
{(const void*)f9995, "asiaview.js:418 mat5"}, {(const void*)w9995, "asiaview.js:418 mat5"},
{(const void*)w10065, "asiaplaces.js:199 teakhall"},
{(const void*)w10117, "africaplaces.js:7 flip"},
{(const void*)w10176, "africaplaces.js:156 minaret"},
{(const void*)w10192, "africaplaces.js:176 seafort"},
{(const void*)w10299, "africa.js:166 species"},
{(const void*)w10311, "asiabazaar.js:9 function"},
{(const void*)w10526, "floridaview.js:202 function"},
{(const void*)w10556, "floridaview.js:239 function"},
{(const void*)w10613, "floridaview.js:350 shop"},
{(const void*)w10741, "floridaplaces.js:231 function"},
{(const void*)w10800, "floridaplaces.js:296 dockers"},
{(const void*)w10806, "floridacity.js:8 inTown"},
{(const void*)w10827, "floridacity.js:44 function"},
{(const void*)w10855, "florida.js:45 species"},
{(const void*)w10975, "moonstamp.js:62 twin"},
{(const void*)w11021, "moontown.js:45 old"},
{(const void*)w11041, "moontown.js:64 crates"},
{(const void*)w11139, "mooncity.js:127 span"},
{(const void*)w11162, "mooncity.js:242 may"},
{(const void*)w11274, "moonstation.js:71 function"},
{(const void*)w11347, "dreamview.js:155 samples"},
{(const void*)w11375, "japankit.js:7 hourOf"},
{(const void*)w11388, "japankit.js:16 ginkgo"},
{(const void*)w11422, "japankit.js:80 rope"},
{(const void*)w11511, "japantokyo.js:216 function"},
{(const void*)w11515, "japantowns.js:8 lantern"},
{(const void*)w11531, "japansights.js:12 trees"},
{(const void*)w11648, "japanlittles.js:33 limitOf"},
{(const void*)w11670, "japanlittles.js:62 function"},
{(const void*)w11733, "japanlittles.js:126 greensign"},
{(const void*)w11777, "japancars.js:40 function"},
{(const void*)w11815, "japan.js:43 snow"},
{(const void*)w11823, "japan.js:77 species"},
{(const void*)w11837, "track.js:9 grow"},
{(const void*)f11924, "rails.js:61 r"}, {(const void*)w11924, "rails.js:61 r"},
{(const void*)w11928, "rails.js:68 function"},
{(const void*)w12080, "moon.js:84 function"},
{(const void*)w12142, "moon.js:138 ground"},
{(const void*)w12147, "moon.js:140 function"},
{(const void*)w12314, "meet.js:1 MID"},
{(const void*)f12481, "scene.js:128 Q"},
{(const void*)f12485, "scene.js:137 e"},
{(const void*)w12532, "scene.js:184 function"},
{(const void*)f12600, "sky.js:62 map"},
{(const void*)w12713, "traffic.js:138 over"},
{(const void*)w12749, "traffic.js:222 back"},
{(const void*)w12790, "traffic.js:279 function"},
{(const void*)w12889, "traffic.js:464 back"},
{(const void*)w13044, "eight.js:12 s"},
{(const void*)w13090, "eight.js:424 dash"},
{(const void*)w13170, "young.js:188 bonnet"},
{(const void*)w13203, "young.js:528 bonnet"},
{(const void*)w13243, "street.js:13 under5"},
{(const void*)w13288, "street.js:422 draw"},
{(const void*)w13386, "cars3.js:13 oct"},
{(const void*)f13393, "cars3.js:55 T4"},
{(const void*)w13416, "cars3.js:258 bonnet"},
{(const void*)w13441, "cars2.js:3 lens"},
{(const void*)w13551, "hoods.js:72 draw"},
{(const void*)f13604, "maker.js:31 id"},
{(const void*)w13663, "herd.js:38 A_"},
{(const void*)w13673, "moonview.js:17 wagon"},
{(const void*)w13734, "sunmap.js:21 all"},
{(const void*)w13751, "others.js:44 function"},
{(const void*)w13805, "view.js:42 function"},
{(const void*)w13910, "clocks.js:185 on"},
{(const void*)w13982, "room.js:26 function"},
{(const void*)w13986, "room.js:28 l"},
{(const void*)w14039, "street.js:18 door"},
{(const void*)w14132, "cab.js:32 layers"},
{(const void*)f14159, "glass.js:23 Y"},
{(const void*)w14216, "shopthings.js:1 lamp"},
{(const void*)w14319, "shopthings.js:120 hubclock"},
{(const void*)w14426, "scene.js:132 facepalm"},
{(const void*)w14455, "scene.js:165 step"},
{(const void*)w14456, "scene.js:178 hold"},
{(const void*)w14548, "scene.js:580 hole"},
{(const void*)w14691, "order.js:3 inPlay"},
{(const void*)w14718, "profile.js:11 function"},
{(const void*)w14857, "crowd.js:241 function"},
{(const void*)w14872, "crowd.js:260 function"},
{(const void*)w14943, "surroundlife.js:51 function"},
{(const void*)w14984, "surroundlife.js:94 function"},
{(const void*)w15069, "surroundlife.js:184 function"},
{(const void*)w15092, "surroundlife.js:202 function"},
{(const void*)w15097, "surroundlife.js:206 warm13"},
{(const void*)w15164, "surround.js:73 function"},
{(const void*)w15170, "surround.js:79 function"},
{(const void*)w15189, "surround.js:99 function"},
{(const void*)w15482, "radio.js:46 stop"},
{(const void*)w15629, "venue.js:25 grade"},
{(const void*)w15696, "tour.js:41 watch"},
{(const void*)w15794, "pad.js:37 function"},
{(const void*)w15809, "rumble.js:11 hit"},
{(const void*)w15811, "rumble.js:14 test"},
{(const void*)w15812, "rumble.js:16 lasting"},
{(const void*)w15834, "career.js:19 pick4"},
{(const void*)w15858, "career.js:160 he"},
{(const void*)w15939, "career.js:321 wayOf"},
{(const void*)w15986, "career.js:452 title"},
{(const void*)w16145, "career.js:608 carOf"},
{(const void*)w16171, "career.js:820 dials"},
{(const void*)w16328, "careerrun.js:18 constructor"},
{(const void*)w16361, "careerrun.js:74 first"},
{(const void*)w16431, "shoprudy.js:74 function"},
{(const void*)w16501, "shopway.js:18 function"},
{(const void*)w16544, "shopunder.js:4 S16"},
{(const void*)w16645, "shopollie.js:137 mine3"},
{(const void*)w16697, "shopollie.js:186 at"},
{(const void*)w16706, "shopollie.js:191 function"},
{(const void*)w17064, "shoppaint.js:22 mist4"},
{(const void*)w17110, "shoplife.js:21 at"},
{(const void*)w17186, "shoplife.js:43 function"},
{(const void*)w17188, "shoplife.js:44 at"},
{(const void*)w17367, "shop.js:79 paint"},
{(const void*)w17373, "shop.js:86 function"},
{(const void*)w17466, "shopdeal.js:38 function"},
{(const void*)w17542, "shopfilm.js:26 begin"},
{(const void*)w17544, "shopfilm.js:26 go"},
{(const void*)w17797, "tin.js:34 last"},
{(const void*)w17830, "tin.js:91 function"},
{(const void*)w17871, "lastweek.js:54 function"},
{(const void*)w17943, "weekcard.js:84 throw"},
{(const void*)w17954, "weekcard.js:92 function"},
{(const void*)w17958, "weekcard.js:95 live"},
{(const void*)w18019, "weekcard.js:133 lock"},
{(const void*)w18030, "weekcard.js:140 live"},
{(const void*)w18062, "weekcard.js:163 tint"},
{(const void*)w18081, "weekcard.js:175 function"},
{(const void*)w18124, "careerview.js:8 coatIn"},
{(const void*)w18290, "careerview.js:240 function"},
{(const void*)w18472, "main.js:298 function"},
{(const void*)w18496, "main.js:318 onScreen"},
{(const void*)w18593, "main.js:407 runs"},
{(const void*)w18621, "main.js:428 function"},
{(const void*)w18640, "main.js:429 function"},
{(const void*)w18644, "main.js:429 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
