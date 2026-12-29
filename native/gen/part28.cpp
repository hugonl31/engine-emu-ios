#include "game.hpp"
// poly2 7417
Value f40(Value p_6458, Value col_6459, Value L2_6436) { 
return ({ const Value t390 = L2_6436; ({ const Value t391[] = {listed({Value(2.0), p_6458, Value(0.0), col_6459})}; invoke(t390, NM(5), SITE(321), t391, uint32_t(1)); }); });
}
// lamp 8306
Value w112(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value css11_6865 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value x_6871 = c.fn->held_()[5]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6869 = num(c.fn->held_()[7]); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value a2_7004 = c[0]; Value b_7005 = c[1]; Value t1058 = c[2]; if (t1058.undef()) t1058 = Value(1.5); Value r_7006 = t1058; Value t1059 = c[3]; if (t1059.undef()) t1059 = G.WARM3_262; Value q2_7007 = t1059; Value t1060 = c[4]; if (t1060.undef()) t1060 = Value(0.9); Value al_7008 = t1060; Value t1061 = c[5]; if (t1061.undef()) t1061 = Value(0.4); Value p_7009 = t1061; 
double v_7010 = (num(({ const Value t1062 = L2_6867; ({ const Value t1063[] = {p_7009, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1062, NM(171), SITE(695), t1063, uint32_t(4)); }); })) * num(al_7008));
if ((v_7010 < 0.02)) {
return undefined;
}
(void)({ const Value t1065 = ({ const Value t1064[] = {q2_7007, Value(v_7010)}; call(css11_6865, undefined, t1064, uint32_t(2)); }); set(c2_6864, NM(49), t1065, SITE(696)); t1065; });
(void)({ const Value t1066 = c2_6864; ({ const Value t1067[] = {Value(({ Value t1068 = f90(a2_7004, x_6871, ox_6881, m3_6869, dir_6870); (num(t1068) - (num(r_7006) / 2.0)); })), Value(({ double t1069 = f91(b_7005, y_6872, m3_6869); (t1069 - (num(r_7006) / 2.0)); })), r_7006, r_7006}; invoke(t1066, NM(235), SITE(697), t1067, uint32_t(4)); }); });
return undefined;
}
// lamps 8313
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3]; const Value css11_6865 = c.fn->held_()[4]; const Value x_6871 = c.fn->held_()[5]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6869 = num(c.fn->held_()[7]); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value n3_7011 = c[0]; Value at11_7012 = c[1]; Value t1070 = c[2]; if (t1070.undef()) t1070 = Value(1.5); Value r_7013 = t1070; Value t1071 = c[3]; if (t1071.undef()) t1071 = G.WARM3_262; Value q2_7014 = t1071; Value t1072 = c[4]; if (t1072.undef()) t1072 = Value(0.4); Value p_7015 = t1072; 
Value v_7016 = ({ const Value t1073 = L2_6867; ({ const Value t1074[] = {p_7015, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1073, NM(171), SITE(698), t1074, uint32_t(4)); }); }); Value l_7017 = Value(array());
{ double k_7018 = 0.0;
for (; less(Value(k_7018), n3_7011, 0); (k_7018 = (k_7018 + 1.0))) {
{
const Value t1077 = listOf(({ const Value t1076[] = {Value(k_7018)}; call(at11_7012, undefined, t1076, uint32_t(1)); })); Value a2_7019 = element(t1077, 0.0); Value b_7020 = element(t1077, 1.0); Value al_7021 = element(t1077, 2.0); double e_7022 = Jround((num(({ const Value t1078[] = {Value((num(v_7016) * num(al_7021)))}; call(G.clamp_25, undefined, t1078, uint32_t(1)); })) * 20.0));
if (truthy(e_7022)) {
(void)({ const Value t1082 = ({ const Value t1080 = l_7017; const Value t1081 = Value(e_7022); Value t1079 = element(t1080, t1081); if (!truthy(t1079)) { t1079 = Value(array()); put(t1080, t1081, t1079); } t1079; }); ({ const Value t1083[] = {Value(({ Value t1084 = f90(a2_7019, x_6871, ox_6881, m3_6869, dir_6870); (num(t1084) - (num(r_7013) / 2.0)); })), Value(({ double t1085 = f91(b_7020, y_6872, m3_6869); (t1085 - (num(r_7013) / 2.0)); }))}; invoke(t1082, NM(5), SITE(699), t1083, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1086 = l_7017; ({ const Value t1087[] = {Value(function(w114, "", 2, {c2_6864, r_7013, css11_6865, q2_7014}, 2))}; invoke(t1086, NM(12), SITE(700), t1087, uint32_t(1)); }); });
return undefined;
}
// function 9280
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7428 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value c2_7350 = c.fn->held_()[2];  Value p_7429 = c[0]; Value i_7430 = c[1]; 
Value y_7431 = ({ Value t1959 = ({ const Value t1956[] = {element(p_7429, 3.0), element(p_7429, 1.0), u_7428}; call(G.mix_26, undefined, t1956, uint32_t(3)); }); add(t1959, Value((1.2 * num(({ const Value t1957[] = {get(b_7349, NM(78), SITE(1320)), Value(3110.0), Value(({ Value t1958 = element(p_7429, 4.0); (num(t1958) / (num(get(b_7349, NM(173), SITE(1321))) * 0.3)); }))}; call(G.noise_30, undefined, t1957, uint32_t(3)); }))))); }); Value x_7432 = ({ const Value t1960[] = {element(p_7429, 2.0), element(p_7429, 0.0), u_7428}; call(G.mix_26, undefined, t1960, uint32_t(3)); });
(void)({ const Value t1961 = c2_7350; const Value t1962 = element(t1961, (truthy(i_7430) ? TX(87) : TX(88))); ({ const Value t1963[] = {x_7432, y_7431}; call(t1962, t1961, t1963, uint32_t(2)); }); });
return undefined;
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
// function 17736
Value w419(const Call& c) { (void)c;     Value e_9104 = c[0]; 
return get(e_9104, NM(401), SITE(3454));
}
// fixed 26056
Value f687(Value kind3_10820, Value mid6_10821, Value land_10822) { Globals& G = *now_; 
if (equal(kind3_10820, TX(18))) {
return Value(array());
}
Value l_10823 = listed({made(SHAPE(80), {({ const Value t11159[] = {mid6_10821, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_828, undefined, t11159, uint32_t(4)); }), Value(true)})});
for (Walk t11160((equal(land_10822, TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_10822, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11160.next();) { Value x_10824 = t11160.now();
(void)({ const Value t11161 = l_10823; ({ const Value t11162[] = {made(SHAPE(80), {({ const Value t11163[] = {add(mid6_10821, x_10824), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_828, undefined, t11163, uint32_t(4)); }), Value(true)})}; invoke(t11161, NM(5), SITE(7185), t11162, uint32_t(1)); }); });
}
return l_10823;
}
// function 28231
Value w858(const Call& c) { (void)c;     Value a2_11636 = c[0]; 
return Value(({ const double t13548 = (-1.0); set(a2_11636, NM(85), Value(t13548), SITE(8615)); t13548; }));
}
// function 28310
Value w881(const Call& c) { (void)c;     Value a2_11674 = c[0]; 
return ({ const Value t13722 = a2_11674; ({ const Value t13723[] = {Value((-1.0))}; invoke(t13722, NM(892), SITE(8727), t13723, uint32_t(1)); }); });
}
// function 28586
static Sleeper g920(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11758 = c[0]; 
Value a2_11759 = ({ const Value t14271 = S37_11758; ({ const Value t14272[] = {TX(867), TX(35)}; invoke(t14271, NM(888), SITE(9107), t14272, uint32_t(2)); }); }); Value b_11760 = ({ const Value t14273 = S37_11758; ({ const Value t14274[] = {({ const Value t14275 = S37_11758; ({ const Value t14276[] = {TX(925), TX(702), TX(653)}; invoke(t14275, NM(887), SITE(9108), t14276, uint32_t(3)); }); }), TX(35)}; invoke(t14273, NM(888), SITE(9109), t14274, uint32_t(2)); }); });
(void)({ const Value t14277 = b_11760; const Value t14279 = get(t14277, NM(0), SITE(9110)); const double t14280 = (num(t14279) - 0.8); set(t14277, NM(0), Value(t14280), SITE(9111)); t14280; });
(void)(co_await Each{({ const Value t14281 = S37_11758; ({ const Value t14282[] = {({ const Value t14283 = a2_11759; ({ const Value t14284[] = {Value((num(get(S37_11758, NM(0), SITE(9112))) - 0.4)), get(S37_11758, NM(74), SITE(9113))}; invoke(t14283, NM(886), SITE(9114), t14284, uint32_t(2)); }); }), ({ const Value t14285 = b_11760; ({ const Value t14286[] = {add(get(S37_11758, NM(0), SITE(9115)), Value(0.3)), get(S37_11758, NM(74), SITE(9116))}; invoke(t14285, NM(886), SITE(9117), t14286, uint32_t(2)); }); })}; invoke(t14281, NM(232), SITE(9118), t14282, uint32_t(2)); }); })});
(void)({ const double t14287 = 1.0; set(a2_11759, NM(85), Value(t14287), SITE(9119)); t14287; });
(void)({ const double t14288 = 1.0; set(b_11760, NM(85), Value(t14288), SITE(9120)); t14288; });
(void)(co_await Each{({ const Value t14289 = S37_11758; ({ const Value t14290[] = {({ const Value t14291 = a2_11759; ({ const Value t14292[] = {TX(673), Value(6.0)}; invoke(t14291, NM(890), SITE(9121), t14292, uint32_t(2)); }); }), ({ const Value t14293 = b_11760; ({ const Value t14294[] = {TX(773), Value(6.0)}; invoke(t14293, NM(890), SITE(9122), t14294, uint32_t(2)); }); })}; invoke(t14289, NM(232), SITE(9123), t14290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14295 = S37_11758; ({ const Value t14296[] = {({ const Value t14297 = b_11760; ({ const Value t14298[] = {TX(997), Value(2.0)}; invoke(t14297, NM(890), SITE(9124), t14298, uint32_t(2)); }); }), ({ const Value t14299 = a2_11759; ({ const Value t14300[] = {TX(712), Value(2.0)}; invoke(t14299, NM(890), SITE(9125), t14300, uint32_t(2)); }); })}; invoke(t14295, NM(232), SITE(9126), t14296, uint32_t(2)); }); })});
(void)({ const Value t14301 = S37_11758; ({ const Value t14302[] = {TX(997), Value((-18.0)), b_11760}; invoke(t14301, NM(870), SITE(9127), t14302, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14303 = S37_11758; ({ const Value t14304[] = {({ const Value t14305 = a2_11759; ({ const Value t14306[] = {Value(1.0)}; invoke(t14305, NM(892), SITE(9128), t14306, uint32_t(1)); }); }), ({ const Value t14307 = b_11760; ({ const Value t14308[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t14307, NM(892), SITE(9129), t14308, uint32_t(2)); }); })}; invoke(t14303, NM(232), SITE(9130), t14304, uint32_t(2)); }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28866
static Sleeper g969(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11854 = c[0]; 
Value l_11855 = ({ const Value t14889[] = {S37_11854, Value(function(w970, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_920, undefined, t14889, uint32_t(5)); }); Value d_11856 = ({ const Value t14890 = S37_11854; ({ const Value t14891[] = {({ Obj* t14892 = object(2); copyInto(t14892, ({ const Value t14893 = S37_11854; ({ const Value t14894[] = {TX(653)}; invoke(t14893, NM(877), SITE(9549), t14894, uint32_t(1)); }); })); t14892->put(NM(102), TX(694)); Value{t14892}; }), TX(32)}; invoke(t14890, NM(888), SITE(9550), t14891, uint32_t(2)); }); });
(void)({ const Value t14895 = TX(790); set(d_11856, NM(10), t14895, SITE(9551)); t14895; });
(void)(co_await Each{({ const Value t14896 = S37_11854; ({ Arr* t14897 = array(2); t14897->push(({ const Value t14898 = d_11856; ({ const Value t14899[] = {add(get(S37_11854, NM(0), SITE(9552)), Value(2.6)), get(S37_11854, NM(74), SITE(9553))}; invoke(t14898, NM(886), SITE(9554), t14899, uint32_t(2)); }); })); spread(t14897, ({ const Value t14900 = l_11855; ({ const Value t14901[] = {Value(function(w971, "", 2, {S37_11854}, 2))}; invoke(t14900, NM(41), SITE(9555), t14901, uint32_t(1)); }); })); const Value t14897r = invoke(t14896, NM(232), SITE(9556), t14897->a, uint32_t(t14897->n)); keep(t14897); t14897r; }); })});
Value t_11857 = ({ const Value t14902 = S37_11854; ({ const Value t14903[] = {TX(1025), get(d_11856, NM(0), SITE(9557)), add(get(d_11856, NM(74), SITE(9558)), Value(0.05))}; invoke(t14902, NM(895), SITE(9559), t14903, uint32_t(3)); }); });
(void)({ const double t14904 = (-1.0); set(d_11856, NM(85), Value(t14904), SITE(9560)); t14904; });
(void)({ const Value t14906 = ({ const Value t14905 = TX(790); set(d_11856, NM(84), t14905, SITE(9561)); t14905; }); set(d_11856, NM(433), t14906, SITE(9562)); t14906; });
Value o_11858 = ({ const Value t14907 = S37_11854; ({ const Value t14908[] = {TX(844), d_11856, Value((-12.0))}; invoke(t14907, NM(905), SITE(9563), t14908, uint32_t(3)); }); });
{ Box* i_11862 = box(Value(0.0));
for (bool t14909 = false;; t14909 = true) { if (t14909) { i_11862 = box(i_11862->v); (i_11862->v = Value((num(i_11862->v) + 1.0)));
 } if (!less(i_11862->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t14910 = S37_11854; ({ Arr* t14911 = array(1); spread(t14911, ({ const Value t14912 = l_11855; ({ const Value t14913[] = {Value(function(w972, "", 1, {Value(reinterpret_cast<uint64_t>(i_11862), 0)}, 2))}; invoke(t14912, NM(41), SITE(9564), t14913, uint32_t(1)); }); })); const Value t14911r = invoke(t14910, NM(232), SITE(9565), t14911->a, uint32_t(t14911->n)); keep(t14911); t14911r; }); })});
} }
(void)call(o_11858, undefined, nullptr, uint32_t(0));
(void)({ const double t14914 = 0.0; set(d_11856, NM(433), Value(t14914), SITE(9566)); t14914; });
(void)({ const Value t14915 = TX(48); set(d_11856, NM(84), t14915, SITE(9567)); t14915; });
(void)({ const bool t14916 = true; set(t_11857, NM(896), Value(t14916), SITE(9568)); t14916; });
(void)({ const Value t14917 = S37_11854; ({ const Value t14918[] = {TX(772), Value((-16.0)), element(l_11855, 1.0)}; invoke(t14917, NM(870), SITE(9569), t14918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14919 = S37_11854; ({ Arr* t14920 = array(1); spread(t14920, ({ const Value t14921 = l_11855; ({ const Value t14922[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14921, NM(41), SITE(9570), t14922, uint32_t(1)); }); })); const Value t14920r = invoke(t14919, NM(232), SITE(9571), t14920->a, uint32_t(t14920->n)); keep(t14920); t14920r; }); })});
(void)(co_await Each{({ const Value t14923 = S37_11854; ({ Arr* t14924 = array(2); t14924->push(({ const Value t14925 = d_11856; ({ const Value t14926[] = {Value(1.0)}; invoke(t14925, NM(892), SITE(9572), t14926, uint32_t(1)); }); })); spread(t14924, ({ const Value t14927 = l_11855; ({ const Value t14928[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14927, NM(41), SITE(9573), t14928, uint32_t(1)); }); })); const Value t14924r = invoke(t14923, NM(232), SITE(9574), t14924->a, uint32_t(t14924->n)); keep(t14924); t14924r; }); })});
co_return undefined;
}
Value w969(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g969(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29260
static Sleeper g1035(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11994 = c[0]; 
const Value t15811 = listOf(({ const Value t15810[] = {S37_11994, Value(function(w1036, "", 2, {}, 2)), Value(2.0)}; call(G.group2_923, undefined, t15810, uint32_t(3)); })); Value w_11995 = element(t15811, 0.0); Value m3_11996 = element(t15811, 1.0);
(void)(co_await Each{({ const Value t15812 = S37_11994; ({ const Value t15813[] = {({ const Value t15814 = w_11995; ({ const Value t15815[] = {add(get(S37_11994, NM(0), SITE(10122)), Value(0.5)), get(S37_11994, NM(74), SITE(10123))}; invoke(t15814, NM(886), SITE(10124), t15815, uint32_t(2)); }); }), ({ const Value t15816 = m3_11996; ({ const Value t15817[] = {Value((num(get(S37_11994, NM(0), SITE(10125))) - 0.5)), get(S37_11994, NM(74), SITE(10126))}; invoke(t15816, NM(886), SITE(10127), t15817, uint32_t(2)); }); })}; invoke(t15812, NM(232), SITE(10128), t15813, uint32_t(2)); }); })});
(void)({ const double t15818 = (-1.0); set(w_11995, NM(85), Value(t15818), SITE(10129)); t15818; });
(void)({ const double t15819 = 1.0; set(m3_11996, NM(85), Value(t15819), SITE(10130)); t15819; });
(void)(co_await Each{({ const Value t15820 = m3_11996; ({ const Value t15821[] = {TX(969), Value(2.0)}; invoke(t15820, NM(890), SITE(10131), t15821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15822 = S37_11994; ({ const Value t15823[] = {({ const Value t15824 = m3_11996; ({ const Value t15825[] = {TX(1096), Value(5.0), made(SHAPE(92), {TX(1024)})}; invoke(t15824, NM(890), SITE(10132), t15825, uint32_t(3)); }); }), ({ const Value t15826 = w_11995; ({ const Value t15827[] = {TX(907), Value(5.0)}; invoke(t15826, NM(890), SITE(10133), t15827, uint32_t(2)); }); })}; invoke(t15822, NM(232), SITE(10134), t15823, uint32_t(2)); }); })});
if (truthy(({ const Value t15828 = S37_11994; ({ const Value t15829[] = {Value(0.8)}; invoke(t15828, NM(571), SITE(10135), t15829, uint32_t(1)); }); }))) {
{
(void)({ const Value t15830 = S37_11994; ({ const Value t15831[] = {TX(772), Value((-16.0)), w_11995}; invoke(t15830, NM(870), SITE(10136), t15831, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15832 = S37_11994; ({ const Value t15833[] = {({ const Value t15834 = m3_11996; ({ const Value t15835[] = {TX(772), Value(2.0)}; invoke(t15834, NM(890), SITE(10137), t15835, uint32_t(2)); }); }), ({ const Value t15836 = w_11995; ({ const Value t15837[] = {TX(931), Value(2.0)}; invoke(t15836, NM(890), SITE(10138), t15837, uint32_t(2)); }); })}; invoke(t15832, NM(232), SITE(10139), t15833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15838 = w_11995; ({ const Value t15839[] = {Value((num(get(S37_11994, NM(0), SITE(10140))) - 0.1)), get(S37_11994, NM(74), SITE(10141)), made(SHAPE(179), {Value(true)})}; invoke(t15838, NM(886), SITE(10142), t15839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15840 = S37_11994; ({ const Value t15841[] = {({ const Value t15842 = m3_11996; ({ const Value t15843[] = {TX(1097), Value(4.0)}; invoke(t15842, NM(890), SITE(10143), t15843, uint32_t(2)); }); }), ({ const Value t15844 = w_11995; ({ const Value t15845[] = {TX(1097), Value(4.0)}; invoke(t15844, NM(890), SITE(10144), t15845, uint32_t(2)); }); })}; invoke(t15840, NM(232), SITE(10145), t15841, uint32_t(2)); }); })});
(void)({ const Value t15846 = S37_11994; ({ const Value t15847[] = {TX(946), Value((-18.0)), m3_11996}; invoke(t15846, NM(870), SITE(10146), t15847, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15848 = S37_11994; ({ const Value t15849[] = {({ const Value t15850 = w_11995; ({ const Value t15851[] = {Value(1.0)}; invoke(t15850, NM(892), SITE(10147), t15851, uint32_t(1)); }); }), ({ const Value t15852 = m3_11996; ({ const Value t15853[] = {Value(1.0)}; invoke(t15852, NM(892), SITE(10148), t15853, uint32_t(1)); }); })}; invoke(t15848, NM(232), SITE(10149), t15849, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15854 = w_11995; ({ const Value t15855[] = {TX(773), Value(2.4)}; invoke(t15854, NM(890), SITE(10150), t15855, uint32_t(2)); }); })});
(void)({ const Value t15856 = S37_11994; ({ const Value t15857[] = {({ const Value t15858 = w_11995; ({ const Value t15859[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t15858, NM(892), SITE(10151), t15859, uint32_t(2)); }); })}; invoke(t15856, NM(283), SITE(10152), t15857, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15860 = m3_11996; ({ const Value t15861[] = {TX(1096), Value(3.0)}; invoke(t15860, NM(890), SITE(10153), t15861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15862 = m3_11996; ({ const Value t15863[] = {TX(847), Value(0.1)}; invoke(t15862, NM(890), SITE(10154), t15863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15864 = m3_11996; ({ const Value t15865[] = {TX(1098), Value(4.0)}; invoke(t15864, NM(890), SITE(10155), t15865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15866 = m3_11996; ({ const Value t15867[] = {TX(667), Value(2.0)}; invoke(t15866, NM(890), SITE(10156), t15867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15868 = m3_11996; ({ const Value t15869[] = {Value(12.0)}; invoke(t15868, NM(331), SITE(10157), t15869, uint32_t(1)); }); })});
(void)({ const Value t15870 = TX(675); set(m3_11996, NM(10), t15870, SITE(10158)); t15870; });
(void)(co_await Each{({ const Value t15871 = m3_11996; ({ const Value t15872[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(675)})}; invoke(t15871, NM(890), SITE(10159), t15872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15873 = m3_11996; ({ const Value t15874[] = {Value((-1.0))}; invoke(t15873, NM(892), SITE(10160), t15874, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 30348
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12259 = c.fn->held_()[0]; const Value k_12261 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18103 = S37_12259; ({ const Value t18104[] = {Value(1.6)}; invoke(t18103, NM(822), SITE(11749), t18104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18105 = k_12261; ({ const Value t18106[] = {Value(1.0), made(SHAPE(169), {Value(1.2)})}; invoke(t18105, NM(892), SITE(11750), t18106, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31414
static Sleeper g1277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12623 = c[0]; 
Value a2_12624 = ({ const Value t20354 = S37_12623; ({ const Value t20355[] = {({ const Value t20356 = S37_12623; ({ const Value t20357[] = {TX(670), TX(653), TX(867), TX(660)}; invoke(t20356, NM(887), SITE(13155), t20357, uint32_t(4)); }); }), ({ const Value t20358 = S37_12623; ({ const Value t20359[] = {TX(35), TX(32)}; invoke(t20358, NM(887), SITE(13156), t20359, uint32_t(2)); }); })}; invoke(t20354, NM(888), SITE(13157), t20355, uint32_t(2)); }); });
(void)({ const Value t20360 = ({ 0.0; undefined; }); set(a2_12624, NM(10), t20360, SITE(13158)); t20360; });
(void)(co_await Each{({ const Value t20361 = a2_12624; ({ const Value t20362[] = {get(S37_12623, NM(0), SITE(13159)), get(S37_12623, NM(74), SITE(13160)), G.slow_932}; invoke(t20361, NM(886), SITE(13161), t20362, uint32_t(3)); }); })});
for (Walk t20363(listed({TX(711), TX(1021), ({ const Value t20364 = S37_12623; ({ const Value t20365[] = {TX(956), TX(1035)}; invoke(t20364, NM(887), SITE(13162), t20365, uint32_t(2)); }); }), TX(711)})); t20363.next();) { Value p_12625 = t20363.now();
(void)(co_await Each{({ const Value t20366 = a2_12624; ({ const Value t20367[] = {p_12625, ({ const Value t20368 = S37_12623; ({ const Value t20369[] = {Value(3.0), Value(4.5)}; invoke(t20368, NM(86), SITE(13163), t20369, uint32_t(2)); }); })}; invoke(t20366, NM(890), SITE(13164), t20367, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20370 = S37_12623; ({ const Value t20371[] = {Value(0.5)}; invoke(t20370, NM(571), SITE(13165), t20371, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20372[] = {S37_12623, a2_12624, add(get(S37_12623, NM(0), SITE(13166)), Value(1.5)), Value(0.4)}; call(G.leap_5340, undefined, t20372, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20373[] = {S37_12623, a2_12624, ({ const Value t20374 = S37_12623; ({ const Value t20375[] = {Value(6.0), Value(14.0)}; invoke(t20374, NM(86), SITE(13167), t20375, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t20373, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20376 = a2_12624; ({ const Value t20377[] = {Value(0.0), G.slow_932}; invoke(t20376, NM(892), SITE(13168), t20377, uint32_t(2)); }); })});
co_return undefined;
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31478
Value w1291(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12650 = c.fn->held_()[0];  Value a2_12657 = c[0]; 
return ({ const Value t20537[] = {S37_12650, a2_12657, add(get(a2_12657, NM(0), SITE(13269)), Value(0.1)), Value(0.8)}; call(G.leap_5340, undefined, t20537, uint32_t(4)); });
}
// limb6 36016
Value f1434(Value i_13275, Value l_13276, bool far6_13277, Value q2_13193, Value C3_13196, Value c2_13187, bool big3_13198) { 
Value f3_13278 = (truthy(get(q2_13193, NM(240), SITE(15081))) ? (far6_13277 ? get(C3_13196, NM(976), SITE(15077)) : get(C3_13196, NM(240), SITE(15078))) : (far6_13277 ? get(C3_13196, NM(281), SITE(15079)) : get(C3_13196, NM(154), SITE(15080))));
(void)f1423(l_13276, c2_13187);
(void)({ const Value t23030 = f3_13278; set(c2_13187, NM(49), t23030, SITE(15082)); t23030; });
(void)({ const Value t23031 = c2_13187; invoke(t23031, NM(134), SITE(15083), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23033 = ({ const Value t23032 = get(q2_13193, NM(977), SITE(15084)); truthy(t23032) ? t23032 : get(q2_13193, NM(978), SITE(15085)); }); truthy(t23033) ? t23033 : get(q2_13193, NM(807), SITE(15086)); }))) {
{
(void)({ const Value t23034 = c2_13187; invoke(t23034, NM(54), SITE(15087), nullptr, uint32_t(0)); });
(void)({ const Value t23035 = c2_13187; invoke(t23035, NM(254), SITE(15088), nullptr, uint32_t(0)); });
Value H5_13279 = element(element(get(q2_13193, NM(103), SITE(15089)), i_13275), 1.0);
if (truthy(get(q2_13193, NM(977), SITE(15090)))) {
{
(void)({ const Value t23036 = (far6_13277 ? get(C3_13196, NM(979), SITE(15091)) : element(C3_13196, element(get(q2_13193, NM(977), SITE(15092)), 0.0))); set(c2_13187, NM(49), t23036, SITE(15093)); t23036; });
(void)({ const Value t23037 = c2_13187; ({ const Value t23038[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H5_13279) * num(element(get(q2_13193, NM(977), SITE(15094)), 1.0))) + 0.1))}; invoke(t23037, NM(235), SITE(15095), t23038, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13193, NM(978), SITE(15096)))) {
{
(void)({ const Value t23039 = get(C3_13196, NM(755), SITE(15097)); set(c2_13187, NM(49), t23039, SITE(15098)); t23039; });
(void)({ const Value t23040 = c2_13187; ({ const Value t23041[] = {Value((-3.0)), Value((num(H5_13279) * 0.42)), Value(6.0), Value((num(H5_13279) * 0.16))}; invoke(t23040, NM(235), SITE(15099), t23041, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23042 = get(q2_13193, NM(807), SITE(15100)); !truthy(t23042) ? t23042 : Value(big3_13198); }))) {
{
(void)({ const Value t23043 = get(C3_13196, NM(755), SITE(15101)); set(c2_13187, NM(131), t23043, SITE(15102)); t23043; });
(void)({ const double t23044 = (num(get(q2_13193, NM(807), SITE(15103))) * 0.5); set(c2_13187, NM(135), Value(t23044), SITE(15104)); t23044; });
(void)({ const Value t23045 = c2_13187; invoke(t23045, NM(132), SITE(15105), nullptr, uint32_t(0)); });
{ Value h4_13280 = Value(0.08);
for (; ({ Value t23048 = h4_13280; less(t23048, Value((num(H5_13279) * 0.95)), 0); }); (void)(h4_13280 = ({ Value t23046 = h4_13280; add(t23046, get(q2_13193, NM(807), SITE(15106))); }))) {
{
(void)({ const Value t23049 = c2_13187; ({ const Value t23050[] = {Value((-3.0)), h4_13280}; invoke(t23049, NM(139), SITE(15107), t23050, uint32_t(2)); }); });
(void)({ const Value t23051 = c2_13187; ({ const Value t23052[] = {Value(3.0), h4_13280}; invoke(t23051, NM(138), SITE(15108), t23052, uint32_t(2)); }); });
}
} }
(void)({ const Value t23053 = c2_13187; invoke(t23053, NM(136), SITE(15109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23054 = c2_13187; invoke(t23054, NM(61), SITE(15110), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 40852
Value f1514(Value P14_14030, Value Q_14031, double d2_14032) { 
double l_14033 = ({ const double t24582 = ({ double t24581 = ({ Value t24579 = element(Q_14031, 0.0); (num(t24579) - num(element(P14_14030, 0.0))); }); Jhypot(t24581, ({ Value t24580 = element(Q_14031, 1.0); (num(t24580) - num(element(P14_14030, 1.0))); })); }); truthy(t24582) ? t24582 : 1.0; }); double m3_14034 = (Jmin(d2_14032, (l_14033 * 0.4)) / l_14033);
return listed({({ Value t24584 = element(P14_14030, 0.0); add(t24584, Value((({ Value t24583 = element(Q_14031, 0.0); (num(t24583) - num(element(P14_14030, 0.0))); }) * m3_14034))); }), ({ Value t24586 = element(P14_14030, 1.0); add(t24586, Value((({ Value t24585 = element(Q_14031, 1.0); (num(t24585) - num(element(P14_14030, 1.0))); }) * m3_14034))); })});
}
// function 40917
Value w1527(const Call& c) { (void)c;   const Value star3_14052 = c.fn->held_()[0]; const Value f3_14092 = c.fn->held_()[1];  Value v_14095 = c[0]; Value k_14096 = c[1]; 
return ({ const Value t24688 = get(star3_14052, NM(1035), SITE(16202)); const Value t24689 = element(t24688, (truthy(k_14096) ? TX(87) : TX(88))); ({ Arr* t24690 = array(1); spread(t24690, ({ const Value t24691[] = {v_14095}; call(f3_14092, undefined, t24691, uint32_t(1)); })); const Value t24690r = call(t24689, t24688, t24690->a, uint32_t(t24690->n)); keep(t24690); t24690r; }); });
}
// lorry 42083
Value f1602(bool deep4_14546, double l_14547, double turn4_14548, Value blur3_14549, Value ctx_14255, Value tone3_14273, Value base9_14283) { 

(void)({ const Value t26214 = base9_14283; set(ctx_14255, NM(151), t26214, SITE(17392)); t26214; });
(void)({ const Value t26215 = TX(1533); set(ctx_14255, NM(131), t26215, SITE(17393)); t26215; });
(void)({ const double t26216 = (0.8 * l_14547); set(ctx_14255, NM(135), Value(t26216), SITE(17394)); t26216; });
Value C3_14552 = listed({TX(1534), TX(1535), TX(1536), TX(1537), TX(1538)});
(void)f1603(1.0, C3_14552, ctx_14255, turn4_14548, tone3_14273);
if (deep4_14546) {
{
(void)f1603(0.88, listed({TX(1474), TX(204), TX(1526), TX(1538)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.68, 0.1, TX(1510), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.63, listed({TX(1523), TX(1524), TX(1538)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(8.0, 0.5, 0.06, TX(1539), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.33, listed({TX(1540), TX(1538), TX(1526)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1603(0.2, C3_14552, ctx_14255, turn4_14548, tone3_14273);
}
} else {
{
(void)f1603(0.9, listed({TX(1538), TX(1541), TX(1532), TX(1542), TX(1535)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.7, 0.095, TX(1474), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.54, listed({TX(1535), TX(1538), TX(1543)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.42, 0.055, TX(1544), 0.5, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.29, C3_14552, ctx_14255, turn4_14548, tone3_14273);
}
}
return undefined;
}
// Y 42869
Value f1655(Value u_14974, Value y_14968, Value y2_14970) { Globals& G = *now_; 
return ({ const Value t27114[] = {y_14968, y2_14970, u_14974}; call(G.mix_26, undefined, t27114, uint32_t(3)); });
}
// level2 45745
double f1792(double q2_16233) { 
return ((q2_16233 < 0.86) ? 0.0 : ((q2_16233 < 1.2) ? 1.2 : ((q2_16233 < 1.7) ? 1.7 : 2.4)));
}
// sunLines 49131
Value f1860(Value K_16954) { Globals& G = *now_; 
double d_16955 = ({ Value t30429 = get(get(get(K_16954, NM(287), SITE(19635)), NM(222), SITE(19636)), NM(293), SITE(19637)); (num(t30429) - num(get(K_16954, NM(288), SITE(19638)))); });
(void)(d_16955 = ({ double t30432 = d_16955; (t30432 - ({ double t30431 = G.TAU29_1372; (t30431 * Jround(({ double t30430 = d_16955; (t30430 / G.TAU29_1372); }))); })); }));
Value el2_16956 = get(get(get(K_16954, NM(287), SITE(19639)), NM(222), SITE(19640)), NM(290), SITE(19641)); double co_16957 = std::cos(d_16955); double near11_16958 = (Jsign(({ const double t30433 = co_16957; truthy(t30433) ? t30433 : 1.0; })) * Jmax(0.04, std::fabs(co_16957)));
return made(SHAPE(329), {({ Value t30437 = ({ Value t30435 = get(get(K_16954, NM(204), SITE(19642)), NM(0), SITE(19643)); add(t30435, Value((({ Value t30434 = get(K_16954, NM(264), SITE(19644)); (num(t30434) - num(get(get(K_16954, NM(204), SITE(19645)), NM(0), SITE(19646)))); }) / 2.0))); }); add(t30437, Value((({ Value t30436 = get(K_16954, NM(154), SITE(19647)); (num(t30436) * std::sin(d_16955)); }) / near11_16958))); }), Value(({ Value t30440 = get(K_16954, NM(574), SITE(19648)); (num(t30440) - (({ Value t30439 = get(K_16954, NM(154), SITE(19649)); (num(t30439) * std::tan(num(({ const Value t30438[] = {el2_16956, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t30438, uint32_t(3)); })))); }) / near11_16958)); })), Value((near11_16958 * std::cos(num(el2_16956)))), el2_16956});
}
// box_ 51470
Value f1967(Value x_18072, Value yy_18073, Value ww_18074, Value hh_18075, Box* c2_17093, Box* X_18050, double m3_18049, Box* y_18051) { 
return ({ const Value t34305 = c2_17093->v; ({ const Value t34306[] = {({ Value t34307 = X_18050->v; add(t34307, Value((num(x_18072) * m3_18049))); }), Value(({ Value t34308 = y_18051->v; (num(t34308) - (num(add(yy_18073, hh_18075)) * m3_18049)); })), Value((num(ww_18074) * m3_18049)), Value((num(hh_18075) * m3_18049))}; invoke(t34305, NM(227), SITE(22143), t34306, uint32_t(4)); }); });
}
Value w1967(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18049 = num(c.fn->held_()[2]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f1967(c[0], c[1], c[2], c[3], c2_17093, X_18050, m3_18049, y_18051)); }
// ok2 52557
bool f2014(double X_18495, Box* near11_17229, Box* blocked_17235, Value bridges_17230, Box* stop2_17233, Box* tunnels_17231, Box* stations_17232) { Globals& G = *now_; 
return ((((!truthy(({ const Value t35143 = near11_17229->v; ({ const Value t35144[] = {Value(function(w2015, "", 1, {Value(X_18495)}, 2))}; invoke(t35143, NM(8), SITE(22627), t35144, uint32_t(1)); }); })) && !f2145(Value(X_18495), tunnels_17231, stations_17232)) && !truthy(({ const Value t35145 = bridges_17230; ({ const Value t35146[] = {Value(function(w2016, "", 1, {Value(X_18495)}, 2))}; invoke(t35145, NM(8), SITE(22628), t35146, uint32_t(1)); }); }))) && !truthy(({ const Value t35148 = stop2_17233->v; !truthy(t35148) ? t35148 : Value(({ double t35147 = std::fabs((X_18495 - num(get(stop2_17233->v, NM(81), SITE(22629))))); less(Value(t35147), add(get(G.STOP_527, NM(127), SITE(22630)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t35149 = near11_17229->v; ({ const Value t35150[] = {Value(function(w2017, "", 1, {Value(X_18495)}, 2))}; invoke(t35149, NM(8), SITE(22631), t35150, uint32_t(1)); }); })));
}
// function 52614
Value w2025(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18517 = c.fn->held_()[2]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18516 = c.fn->held_()[11]; const double m3_18520 = num(c.fn->held_()[12]);  Value X_18528 = c[0]; Value i_18529 = c[1]; 
const Value t35272 = listOf(f2023(X_18528, PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18530 = element(t35272, 0.0); Value y_18531 = element(t35272, 1.0);
(void)({ const Value t35273 = c2_17093->v; const Value t35274 = element(t35273, (truthy(i_18529) ? TX(87) : TX(88))); ({ const Value t35275[] = {x_18530, Value((num(y_18531) - f2024(X_18528, g_18516, m3_18520)))}; call(t35274, t35273, t35275, uint32_t(2)); }); });
return undefined;
}
// kit5 49898
Value f2116(Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* c2_17093, Value box10_17094, Box* right_17124, Value world_17095, Box* land_17111, Value st4_17096, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
return ({ Value t36721 = kit__17193->v; if (!truthy(t36721)) { t36721 = made(SHAPE(390), {keep4_17197->v, big3_17190->v, turn4_17110->v, sunX_17131->v, view10_17127->v, along3_17294->v, inTunnel_17203->v, Value(G.STEP7_1381), c2_17093->v, box10_17094, right_17124->v, world_17095, land_17111->v, st4_17096, s2_17116->v, v_17103->v, vel_17102->v, f3_17114->v, k_17113->v, dz_17106->v, PX_17125->v, PY_17126->v, H0_17119->v, yh_17122->v, bot_17123->v, X02_17221->v, X12_17222->v, L2_17146->v, line8_17182->v, pale2_17181->v, white2_17140->v, here3_17117->v, time_17108->v, sky2_17128->v, lamps3_17159->v, lampK_17156->v, Value(true), glare_17161->v, thick_17163->v, win3_17166->v, hour_17162->v, dew_17189->v, doy_17135->v, sunEl_17129->v, bare6_17137->v, autumn2_17136->v, snow2_17138->v, ra_17141->v, rb_17142->v, rt_17143->v, RG_17107->v, now3_17168->v, own8_17101->v, len_17112->v, water5_17202->v, seaNow_17211->v, FARS2_17216->v, motor_17217->v, G.css_1312, G.mixc_1313, G.hex2_1311, G.F_114, tone3_17186->v, across2_17255->v, airy2_17184->v, frost_17176->v, dry6_17177->v, ground4_17179->v, rock2_17180->v, smear_17187->v, ({ const Value t36722[] = {line8_17182->v, Value(0.7)}; call(G.css_1312, undefined, t36722, uint32_t(2)); }), ride4_17329->v, veh_17331->v, folk3_17287->v, lives_17283->v, herd_17291->v, animal_17289->v, stroll2_17288->v, looks_17286->v, dust2_17292->v, blinkOn_17293->v, headlamp_17333->v, near11_17229->v, clearOf_17236->v, world_17095, G.hash_29, G.noise_30, G.clamp_25, G.mix_26, G.ease_28, G.SHAPES2_1415, G.poly_1424, G.bird_5302, G.beast_5300, G.person_5301, G.sketch_5281, G.WARM7_1385, G.WHITE8_1386, G.LAMP_1388, G.RED4_1387, G.BLACK6_1389}); kit__17193->v = t36721; } t36721; });
}
// seaRaw 49944
bool f2131(Value X_19146, Value world_17095, Box* RG_17107) { 
const Value t36781 = listOf(({ const Value t36779 = world_17095; ({ const Value t36780[] = {X_19146}; invoke(t36779, NM(373), SITE(23555), t36780, uint32_t(1)); }); })); Value a2_19147 = element(t36781, 0.0); Value b_19148 = element(t36781, 1.0); Value t_19149 = element(t36781, 2.0);
return !!truthy(({ const Value t36784 = ({ const Value t36782 = get(element(RG_17107->v, a2_19147), NM(434), SITE(23556)); !truthy(t36782) ? t36782 : Value(less(t_19149, Value(0.985), 0)); }); truthy(t36784) ? t36784 : ({ const Value t36783 = get(element(RG_17107->v, b_19148), NM(434), SITE(23557)); !truthy(t36783) ? t36783 : Value(less(t_19149, Value(0.015), 1)); }); }));
}
// function 52487
Value w2179(const Call& c) { (void)c;   const double X_19417 = num(c.fn->held_()[0]);  Value q2_19418 = c[0]; 
return Value(((equal(get(q2_19418, NM(20), SITE(23735)), TX(5)) && less(Value(X_19417), get(q2_19418, NM(100), SITE(23736)), 1)) && less(Value(X_19417), get(q2_19418, NM(169), SITE(23737)), 0)));
}
// area5 55202
Value f2230(Value l_19713, Value q2_19714, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37686 = c2_19690; invoke(t37686, NM(132), SITE(24225), nullptr, uint32_t(0)); });
{ double i_19715 = 0.0;
for (; ({ double t37688 = i_19715; less(Value(t37688), lengthOf(l_19713, SITE(24226)), 0); }); (i_19715 = (i_19715 + 1.0))) {
(void)({ const Value t37689 = c2_19690; const Value t37690 = element(t37689, (truthy(i_19715) ? TX(87) : TX(88))); ({ const Value t37691[] = {f2228(element(element(l_19713, i_19715), 0.0), x_19686, m3_19688), Value(f2229(element(element(l_19713, i_19715), 1.0), y_19687, m3_19688))}; call(t37690, t37689, t37691, uint32_t(2)); }); });
} }
(void)({ const Value t37692 = c2_19690; invoke(t37692, NM(137), SITE(24227), nullptr, uint32_t(0)); });
(void)({ const Value t37693 = q2_19714; set(c2_19690, NM(49), t37693, SITE(24228)); t37693; });
(void)({ const Value t37694 = c2_19690; invoke(t37694, NM(134), SITE(24229), nullptr, uint32_t(0)); });
(void)({ const Value t37695 = c2_19690; invoke(t37695, NM(136), SITE(24230), nullptr, uint32_t(0)); });
return undefined;
}
// joint2 56536
Value f2247(Value name_19791, Value front5_19792, Value tow_19793, Value can5_19794) { Globals& G = *now_; 
const Value t37827 = listOf(get(front5_19792, NM(409), SITE(24327))); Value x_19795 = element(t37827, 0.0); Value t_19796 = ({ Obj* t37828 = object(5); copyInto(t37828, tow_19793); t37828->put(NM(507), Value((num(get(tow_19793, NM(507), SITE(24328))) - num(x_19795)))); t37828->put(NM(508), Value((num(get(tow_19793, NM(508), SITE(24329))) - num(x_19795)))); t37828->put(NM(32), ({ const Value t37829 = get(tow_19793, NM(32), SITE(24330)); ({ const Value t37830[] = {Value(function(w2248, "", 1, {x_19795}, 2))}; invoke(t37829, NM(41), SITE(24331), t37830, uint32_t(1)); }); })); t37828->put(NM(509), listed({Value((num(element(get(tow_19793, NM(509), SITE(24332)), 0.0)) - num(x_19795))), element(get(tow_19793, NM(509), SITE(24333)), 1.0)})); Value{t37828}; });
for (Walk t37831(G.KEYS2_1558); t37831.next();) { Value k_19799 = t37831.now();
if (equal(Value(kindOf(element(t_19796, k_19799))), TX(86))) {
(void)({ const Value t37833 = ({ const Value t37832[] = {element(t_19796, k_19799), Value((-num(x_19795)))}; call(G.slide_1557, undefined, t37832, uint32_t(2)); }); put(t_19796, k_19799, t37833); t37833; });
}
}
(void)({ const Value t37834[] = {front5_19792}; call(G.ready4_1559, undefined, t37834, uint32_t(1)); });
(void)({ const Value t37835[] = {t_19796}; call(G.ready4_1559, undefined, t37835, uint32_t(1)); });
(void)({ const Value t37837 = G.JOINT_577; const Value t37838 = name_19791; Value t37836 = element(t37837, t37838); if (!truthy(t37836)) { t37836 = Value(function(w2249, "", 0, {front5_19792, t_19796}, 2)); put(t37837, t37838, t37836); } t37836; });
if (truthy(can5_19794)) {
(void)({ const Value t37840 = G.CAN_606; const Value t37841 = name_19791; Value t37839 = element(t37840, t37841); if (!truthy(t37839)) { t37839 = can5_19794; put(t37840, t37841, t37839); } t37839; });
}
return undefined;
}
// path4 57036
Value f2276(double up6_20010, Box* pen__20006, Value N8_19975, Value i0_19974, Value dx_19977, Value c2_19982, Value x02_19976, Value SP_19978, Value Y_19979, double m3_20004, Value K_19971) { 
(void)(pen__20006->v = Value(false));
{ double i_20011 = 0.0;
for (; less(Value(i_20011), N8_19975, 0); (i_20011 = (i_20011 + 1.0))) {
{
if (!f2274((num(add(i0_19974, Value(i_20011))) * num(dx_19977)), K_19971)) {
{
(void)(pen__20006->v = Value(false));
continue;
}
}
(void)({ const Value t38286 = c2_19982; const Value t38287 = element(t38286, (truthy(pen__20006->v) ? TX(87) : TX(88))); ({ const Value t38288[] = {add(x02_19976, Value((i_20011 * num(SP_19978)))), Value((num(element(Y_19979, i_20011)) - (up6_20010 * m3_20004)))}; call(t38287, t38286, t38288, uint32_t(2)); }); });
(void)(pen__20006->v = Value(true));
}
} }
return undefined;
}
// function 58926
Value w2361(const Call& c) { Globals& G = *now_; (void)c;   const Value x_20612 = c.fn->held_()[0]; const Value y_20613 = c.fn->held_()[1]; const double m3_20603 = num(c.fn->held_()[2]); const Value z_20596 = c.fn->held_()[3]; const Value r_20608 = c.fn->held_()[4];  Value K2_20621 = c[0]; 
return f89(K2_20621, made(SHAPE(29), {x_20612, y_20613, Value(m3_20603), ({ const Value t39428[] = {K2_20621, z_20596}; call(G.near23_1502, undefined, t39428, uint32_t(2)); }), ({ const Value t39429 = K2_20621; ({ const Value t39430[] = {({ const Value t39431 = K2_20621; ({ const Value t39432[] = {get(K2_20621, NM(195), SITE(25310)), get(get(K2_20621, NM(190), SITE(25311)), NM(238), SITE(25312)), ({ const Value t39433 = K2_20621; ({ const Value t39434[] = {z_20596}; invoke(t39433, NM(256), SITE(25313), t39434, uint32_t(1)); }); })}; invoke(t39431, NM(189), SITE(25314), t39432, uint32_t(3)); }); }), Value(0.6)}; invoke(t39429, NM(188), SITE(25315), t39430, uint32_t(2)); }); }), r_20608}), undefined);
}
// function 59107
Value w2376(const Call& c) { Globals& G = *now_; (void)c;   const Value i_20661 = c.fn->held_()[0];  Value K3_20705 = c[0]; Value P15_20706 = c[1]; 
return ({ const Value t39720 = P15_20706; ({ const Value t39721[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t39722 = K3_20705; ({ const Value t39723[] = {({ const Value t39724 = K3_20705; ({ const Value t39725[] = {({ const Value t39726 = get(K3_20705, NM(190), SITE(25458)); ({ const Value t39727[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t39726, NM(229), SITE(25459), t39727, uint32_t(1)); }); }), ({ const Value t39728[] = {K3_20705, Value(double(i32(num(i_20661)) & i32(7.0))), Value(11.0)}; call(G.hue_1652, undefined, t39728, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_20705, NM(190), SITE(25460)), NM(179), SITE(25461))))))}; invoke(t39724, NM(189), SITE(25462), t39725, uint32_t(3)); }); })}; invoke(t39722, NM(188), SITE(25463), t39723, uint32_t(1)); }); })}; invoke(t39720, NM(204), SITE(25464), t39721, uint32_t(5)); }); });
}
// stucco 59114
Value f2378(Value P14_20708, double w_20709, double s2_20710, bool big3_20711) { Globals& G = *now_; 
Value q2_20713 = ({ Value t39729 = G.STUCCO_1672; element(t39729, double(i32((num(f2379(1.0, s2_20710)) * 5.0)) | i32(0.0))); }); Value t_20714 = ({ Value t39730 = G.ROOFS3_1673; element(t39730, double(i32((num(f2379(2.0, s2_20710)) * 4.0)) | i32(0.0))); }); bool two6_20715 = (big3_20711 || less(f2379(3.0, s2_20710), Value(0.5), 0)); double H5_20716 = (two6_20715 ? 6.0 : 3.1); double g_20717 = 5.6;
(void)({ const Value t39731 = P14_20708; ({ const Value t39732[] = {Value(0.0), Value((-0.3)), Value((w_20709 - g_20717)), Value((H5_20716 + 0.3)), q2_20713}; invoke(t39731, NM(204), SITE(25466), t39732, uint32_t(5)); }); });
(void)f2380(0.0, H5_20716, (w_20709 - g_20717), 1.5, 2.0, P14_20708, t_20714);
(void)({ const Value t39733 = P14_20708; ({ const Value t39734[] = {Value((w_20709 - g_20717)), Value((-0.3)), Value(g_20717), Value(3.2), q2_20713}; invoke(t39733, NM(204), SITE(25467), t39734, uint32_t(5)); }); });
(void)f2380(((w_20709 - g_20717) - 0.2), 2.9, (g_20717 + 0.2), 1.2, 1.5, P14_20708, t_20714);
(void)({ const Value t39735 = P14_20708; ({ const Value t39736[] = {Value(((w_20709 - g_20717) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t39735, NM(204), SITE(25468), t39736, uint32_t(5)); }); });
(void)({ const Value t39737 = P14_20708; ({ const Value t39738[] = {({ const Value t39739 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t39740[] = {Value(function(w2383, "", 1, {Value(w_20709), Value(g_20717)}, 2))}; invoke(t39739, NM(41), SITE(25469), t39740, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t39737, NM(205), SITE(25470), t39738, uint32_t(3)); }); });
(void)({ const Value t39741 = P14_20708; ({ const Value t39742[] = {Value((w_20709 - 0.4)), Value(2.4), Value(2.0)}; invoke(t39741, NM(217), SITE(25471), t39742, uint32_t(3)); }); });
double n3_20719 = Jmax(1.0, double(i32((((w_20709 - g_20717) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_20730 = 0.0;
for (; (f3_20730 < (two6_20715 ? 2.0 : 1.0)); (f3_20730 = (f3_20730 + 1.0))) {
(void)({ const Value t39744 = P14_20708; ({ const Value t39745[] = {Value((0.9 + (truthy(f3_20730) ? 0.0 : 2.2))), Value((0.9 + (f3_20730 * 2.9))), Value((truthy(f3_20730) ? (n3_20719 + 1.0) : n3_20719)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_20710 * 3.0) + f3_20730)), made(SHAPE(25), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t39744, NM(214), SITE(25472), t39745, uint32_t(10)); }); });
} }
(void)({ const Value t39746 = P14_20708; ({ const Value t39747[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t39748 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t39748, double(i32((num(f2379(5.0, s2_20710)) * 2.0)) | i32(0.0))); })}; invoke(t39746, NM(203), SITE(25473), t39747, uint32_t(2)); }); });
if (less(f2379(6.0, s2_20710), Value(0.4), 0)) {
(void)({ const Value t39749 = P14_20708; ({ const Value t39750[] = {listed({listed({listed({Value(((w_20709 - g_20717) - 1.2)), Value((H5_20716 + 1.4))}), listed({Value(((w_20709 - g_20717) - 1.2)), Value((H5_20716 + 2.0))})})}), get(P14_20708, NM(196), SITE(25474)), Value(1.0)}; invoke(t39749, NM(205), SITE(25475), t39750, uint32_t(3)); }); });
}
return undefined;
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
// eyes 65257
Value f2467(Value K_21324, Value q2_21325, Value T4_21326, double r_21327, double h4_21328) { Globals& G = *now_; 
Value see3_21329 = ({ const Value t41076 = get(K_21324, NM(190), SITE(26304)); ({ const Value t41077[] = {({ const Value t41078 = T4_21326; ({ const Value t41079[] = {Value(89.0)}; invoke(t41078, NM(97), SITE(26305), t41079, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t41076, NM(171), SITE(26306), t41077, uint32_t(4)); }); });
if (less(see3_21329, Value(0.01), 0)) {
return undefined;
}
{ double j_21330 = 0.0;
for (; (j_21330 < 2.0); (j_21330 = (j_21330 + 1.0))) {
{
Value P14_21331 = ({ const Value t41081[] = {K_21324, ({ Value t41084 = get(q2_21325, NM(81), SITE(26307)); add(t41084, Value(((r_21327 * (num(({ const Value t41082 = T4_21326; ({ const Value t41083[] = {Value((90.0 + j_21330))}; invoke(t41082, NM(97), SITE(26308), t41083, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_21325, NM(74), SITE(26309))}; call(G.spot_1830, undefined, t41081, uint32_t(3)); });
if ((std::sin(({ double t41085 = (num(get(K_21324, NM(94), SITE(26310))) * 0.7); (t41085 + (j_21330 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t41086(listed({Value(0.0), Value(0.14)})); t41086.next();) { Value a2_21332 = t41086.now();
{
(void)({ Value t41090 = get(K_21324, NM(99), SITE(26312)); ({ const Value t41089 = ({ const Value t41087 = K_21324; ({ const Value t41088[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_21329)))}; invoke(t41087, NM(188), SITE(26311), t41088, uint32_t(2)); }); }); set(t41090, NM(49), t41089, SITE(26313)); t41089; }); });
(void)({ const Value t41091 = get(K_21324, NM(99), SITE(26314)); ({ const Value t41092[] = {({ const Value t41093 = P14_21331; ({ const Value t41094[] = {a2_21332}; invoke(t41093, NM(76), SITE(26315), t41094, uint32_t(1)); }); }), ({ const Value t41095 = P14_21331; ({ const Value t41096[] = {Value(h4_21328)}; invoke(t41095, NM(198), SITE(26316), t41096, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t41091, NM(235), SITE(26317), t41092, uint32_t(4)); }); });
}
}
}
} }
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
// fronts11 77801
Value f2773(Value K_23959) { Globals& G = *now_; 
const Value t46557 = K_23959; needObject(t46557); Value world_23960 = get(t46557, NM(90), SITE(29563)); Value right_23961 = get(t46557, NM(264), SITE(29564)); Value box10_23962 = get(t46557, NM(204), SITE(29565)); Value PX_23963 = get(t46557, NM(260), SITE(29566)); Value PY_23964 = get(t46557, NM(261), SITE(29567)); Value f3_23965 = get(t46557, NM(154), SITE(29568)); Value dz_23966 = get(t46557, NM(249), SITE(29569)); Value s2_23967 = get(t46557, NM(81), SITE(29570)); Value around_23968 = get(t46557, NM(173), SITE(29571)); Value clearOf_23969 = get(t46557, NM(269), SITE(29572)); Value c2_23970 = get(t46557, NM(99), SITE(29573)); double z_23971 = 60.0; double m3_23972 = (num(f3_23965) / num(add(Value(z_23971), dz_23966))); Value mat5_23973 = ({ const Value t46558[] = {K_23959}; call(G.near6_1913, undefined, t46558, uint32_t(1)); }); Value ink_23974 = ({ const Value t46559 = K_23959; ({ const Value t46560[] = {get(K_23959, NM(195), SITE(29574)), Value(0.7)}; invoke(t46559, NM(188), SITE(29575), t46560, uint32_t(2)); }); }); Value wide3_23976 = made(SHAPE(432), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t46561[] = {K_23959, TX(97)}; call(G.either_2177, undefined, t46561, uint32_t(2)); }))) {
{
if ((({ Value t46563 = ({ Value t46562 = get(K_23959, NM(344), SITE(29576)); element(t46562, get(K_23959, NM(345), SITE(29577))); }); equal(t46563, get(get(get(world_23960, NM(62), SITE(29578)), NM(365), SITE(29579)), NM(1544), SITE(29580))); }) || ({ Value t46565 = ({ Value t46564 = get(K_23959, NM(344), SITE(29581)); element(t46564, get(K_23959, NM(347), SITE(29582))); }); equal(t46565, get(get(get(world_23960, NM(62), SITE(29583)), NM(365), SITE(29584)), NM(1544), SITE(29585))); }))) {
(void)f2775(18.0, true, G.hotel2_5595, s2_23967, PX_23963, z_23971, box10_23962, m3_23972, right_23961, world_23960, around_23968, c2_23970, ink_23974, clearOf_23969, wide3_23976, K_23959, PY_23964, mat5_23973);
}
if ((({ Value t46567 = ({ Value t46566 = get(K_23959, NM(344), SITE(29586)); element(t46566, get(K_23959, NM(345), SITE(29587))); }); equal(t46567, get(get(get(world_23960, NM(62), SITE(29588)), NM(365), SITE(29589)), NM(66), SITE(29590))); }) || ({ Value t46569 = ({ Value t46568 = get(K_23959, NM(344), SITE(29591)); element(t46568, get(K_23959, NM(347), SITE(29592))); }); equal(t46569, get(get(get(world_23960, NM(62), SITE(29593)), NM(365), SITE(29594)), NM(66), SITE(29595))); }))) {
(void)f2775(12.5, false, G.conch_5596, s2_23967, PX_23963, z_23971, box10_23962, m3_23972, right_23961, world_23960, around_23968, c2_23970, ink_23974, clearOf_23969, wide3_23976, K_23959, PY_23964, mat5_23973);
}
}
}
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// function 78653
Value w2828(const Call& c) { (void)c;   const Value w_24444 = c.fn->held_()[0];  Value __24473 = c[0]; Value e_24474 = c[1]; 
return listed({listed({Value(((num(e_24474) * num(w_24444)) / 16.0)), Value(4.2)}), listed({Value(((num(e_24474) * num(w_24444)) / 16.0)), Value(5.0)})});
}
// down5 81713
bool f2862(Value k_24770, Box* S37_24693) { 
return ((equal(element(get(S37_24693->v, NM(80), SITE(30696)), k_24770), Value(0.0)) && equal(element(get(S37_24693->v, NM(141), SITE(30697)), k_24770), Value(0.0))) && !truthy(element(get(S37_24693->v, NM(265), SITE(30698)), k_24770)));
}
// function 84886
Value w3068(const Call& c) { (void)c;     Value B8_26105 = c[0]; 
(void)({ const Value t51703 = B8_26105; ({ const Value t51704[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t51703, NM(204), SITE(32639), t51704, uint32_t(5)); }); });
(void)({ const Value t51705 = B8_26105; ({ const Value t51706[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t51705, NM(204), SITE(32640), t51706, uint32_t(6)); }); });
return undefined;
}
// r 86552
Value f3161(double n3_26804, Value o_26780, Box* i_26798) { Globals& G = *now_; 
return ({ const Value t53155[] = {Value(Jmod(std::fabs(num(({ const Value t53156 = get(o_26780, NM(1), SITE(33521)); truthy(t53156) ? t53156 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_26804)), i_26798->v}; call(G.hash_29, undefined, t53155, uint32_t(3)); });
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
// street5 89159
Value f3264(Value K_27604, double Z5_27605, double G14_27606, Value looks_27607, Value draw4_27608, Value o_27609) { Globals& G = *now_; if (missing(o_27609)) o_27609 = Value(object()); 
const Value t54826 = K_27604; needObject(t54826); Value world_27610 = get(t54826, NM(90), SITE(34562)); Value box10_27611 = get(t54826, NM(204), SITE(34563)); Value right_27612 = get(t54826, NM(264), SITE(34564)); Value PX_27613 = get(t54826, NM(260), SITE(34565)); Value PY_27614 = get(t54826, NM(261), SITE(34566)); Value f3_27615 = get(t54826, NM(154), SITE(34567)); Value dz_27616 = get(t54826, NM(249), SITE(34568)); Value s2_27617 = get(t54826, NM(81), SITE(34569)); Value around_27618 = get(t54826, NM(173), SITE(34570)); Value clearOf_27619 = get(t54826, NM(269), SITE(34571)); Value c2_27620 = get(t54826, NM(99), SITE(34572)); double m3_27621 = (num(f3_27615) / num(add(Value(Z5_27605), dz_27616))); double a2_27622 = (std::floor(((num(s2_27617) - ((({ Value t54828 = ({ const Value t54827[] = {s2_27617, Value(Z5_27605)}; call(PX_27613, undefined, t54827, uint32_t(2)); }); (num(t54828) - num(get(box10_27611, NM(0), SITE(34573)))); }) + 30.0) / m3_27621)) / G14_27606)) - 1.0); double b_27623 = std::ceil((num(add(s2_27617, Value((((num(right_27612) - num(({ const Value t54829[] = {s2_27617, Value(Z5_27605)}; call(PX_27613, undefined, t54829, uint32_t(2)); }))) + 30.0) / m3_27621)))) / G14_27606)); Value ink_27624 = ({ const Value t54830 = K_27604; ({ const Value t54831[] = {get(K_27604, NM(195), SITE(34574)), Value(0.5)}; invoke(t54830, NM(188), SITE(34575), t54831, uint32_t(2)); }); }); Value B8_27625 = get(get(get(K_27604, NM(90), SITE(34576)), NM(62), SITE(34577)), NM(944), SITE(34578)); Value sights8_27626 = ({ const Value t54832 = around_27618; ({ const Value t54833[] = {Value(function(w3265, "", 1, {}, 2))}; invoke(t54832, NM(4), SITE(34579), t54833, uint32_t(1)); }); });
(void)({ const double t54834 = 0.8; set(c2_27620, NM(135), Value(t54834), SITE(34580)); t54834; });
for (Walk t54835(({ const Value t54838 = ({ const Value t54836 = global(NM(126), SITE(34581)); ({ const Value t54837[] = {made(SHAPE(9), {Value(((b_27623 - a2_27622) + 1.0))}), Value(function(w3266, "", 2, {Value(a2_27622)}, 2))}; invoke(t54836, NM(127), SITE(34582), t54837, uint32_t(2)); }); }); ({ const Value t54839[] = {Value(function(w3267, "", 2, {Value(G14_27606), s2_27617}, 2))}; invoke(t54838, NM(21), SITE(34583), t54839, uint32_t(1)); }); })); t54835.next();) { Value i_27632 = t54835.now();
{
double X_27633 = (num(i_27632) * G14_27606); double mid6_27634 = (X_27633 + (G14_27606 / 2.0)); Value l_27635 = ({ const Value t54840[] = {K_27604, Value(mid6_27634)}; call(G.lookAt2_2696, undefined, t54840, uint32_t(2)); });
if (truthy(({ const Value t54853 = ({ const bool t54847 = ((!truthy(l_27635) || !truthy(({ const Value t54841 = looks_27607; ({ const Value t54842[] = {get(l_27635, NM(351), SITE(34584))}; invoke(t54841, NM(241), SITE(34585), t54842, uint32_t(1)); }); }))) || !truthy(({ const Value t54843[] = {Value(mid6_27634), Value(((G14_27606 / 2.0) + 9.0))}; call(clearOf_27619, undefined, t54843, uint32_t(2)); }))); t54847 ? Value(t54847) : ({ const bool t54846 = !truthy(get(o_27609, NM(232), SITE(34586))); !t54846 ? Value(t54846) : ({ const Value t54844 = sights8_27626; ({ const Value t54845[] = {Value(function(w3268, "", 1, {Value(mid6_27634), B8_27625, Value(G14_27606)}, 2))}; invoke(t54844, NM(8), SITE(34587), t54845, uint32_t(1)); }); }); }); }); truthy(t54853) ? t54853 : ({ Value t54849; t54849 = ({ const Value t54850 = o_27609; const Value t54851 = get(t54850, NM(1600), SITE(34588)); if (t54851.none()) goto L54848; ({ const Value t54852[] = {Value(mid6_27634), l_27635}; call(t54851, t54850, t54852, uint32_t(2)); }); }); L54848: t54849; }); }))) {
continue;
}
Value H5_27636 = ((Z5_27605 < 52.0) ? ({ const Value t54854 = world_27610; ({ const Value t54855[] = {Value(mid6_27634)}; invoke(t54854, NM(338), SITE(34589), t54855, uint32_t(1)); }); }) : Value(({ Value t54860 = ({ const Value t54856 = world_27610; ({ const Value t54857[] = {Value(mid6_27634)}; invoke(t54856, NM(338), SITE(34590), t54857, uint32_t(1)); }); }); Jmin(num(t54860), num(add(({ const Value t54858 = get(K_27604, NM(62), SITE(34591)); ({ const Value t54859[] = {Value(mid6_27634), Value(Z5_27605)}; invoke(t54858, NM(6), SITE(34592), t54859, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t54861[] = {K_27604, ({ const Value t54862[] = {K_27604, ({ const Value t54863[] = {Value(X_27633), Value(Z5_27605)}; call(PX_27613, undefined, t54863, uint32_t(2)); }), add(({ const Value t54864[] = {H5_27636, Value(Z5_27605)}; call(PY_27614, undefined, t54864, uint32_t(2)); }), Value(1.0)), Value(m3_27621), ink_27624}; call(G.pen5_2630, undefined, t54862, uint32_t(5)); }), Value(function(w3269, "", 1, {world_27610, Value(Z5_27605), i_27632}, 2)), i_27632, Value(G14_27606), Value(X_27633), l_27635}; call(draw4_27608, undefined, t54861, uint32_t(7)); });
}
}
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
// parkedAt 96233
Value f3558(Value w_29897, Value i_29898) { Globals& G = *now_; 
Value l_29899 = ({ const Value t60391 = G.kept7_2940; ({ const Value t60392[] = {i_29898}; invoke(t60391, NM(147), SITE(37251), t60392, uint32_t(1)); }); });
if (truthy(l_29899)) {
return l_29899;
}
(void)({ const Value t60393 = G.kept7_2940; ({ const Value t60394[] = {i_29898, (l_29899 = Value(array()))}; invoke(t60393, NM(150), SITE(37252), t60394, uint32_t(2)); }); });
if (!equal(get(i_29898, NM(9), SITE(37253)), TX(17))) {
return l_29899;
}
Value land_29900 = get(get(w_29897, NM(62), SITE(37254)), NM(555), SITE(37255)); Value kinds3_29901 = ({ const Value t60403 = ({ const Value t60402 = ({ const Value t60401 = ({ const Value t60400 = ({ Value t60396; t60396 = ({ const Value t60397 = get(w_29897, NM(62), SITE(37256)); const Value t60398 = get(t60397, NM(853), SITE(37257)); if (t60398.none()) goto L60395; ({ const Value t60399[] = {w_29897, get(i_29898, NM(81), SITE(37258))}; call(t60398, t60397, t60399, uint32_t(2)); }); }); L60395: t60396; }); !truthy(t60400) ? t60400 : get(land_29900, NM(1632), SITE(37259)); }); truthy(t60401) ? t60401 : get(land_29900, NM(1370), SITE(37260)); }); truthy(t60402) ? t60402 : listed({listed({TX(1914), Value(2.0)}), listed({TX(2112), Value(2.0)}), listed({TX(1915), Value(2.0)}), listed({TX(1816), Value(1.4)}), listed({TX(1913), Value(1.6)})}); }); ({ const Value t60404[] = {Value(function(w3559, "", 1, {}, 2))}; invoke(t60403, NM(4), SITE(37261), t60404, uint32_t(1)); }); });
double n3_29903 = 0.0; Value last3_29904 = TX(26);
for (Walk t60405(G.BAYS_2931); t60405.next();) { const Value t60406 = listOf(t60405.now()); Value b0_29907 = element(t60406, 0.0); Value b1_29908 = element(t60406, 1.0);
{ Value q2_29909 = b0_29907; double e_29910 = 0.0;
for (; ({ Value t60410 = ({ Value t60409 = q2_29909; add(t60409, Value(G.BAY3_2928)); }); less(t60410, add(b1_29908, Value(0.1)), 2); }); (void)(q2_29909 = ({ Value t60407 = q2_29909; add(t60407, Value(G.BAY3_2928)); })), (e_29910 = (e_29910 + 1.0))) {
{
if ((less(f3560(({ double t60411 = e_29910; (t60411 + (less(b0_29907, Value(0.0), 1) ? 40.0 : 0.0)); }), w_29897, i_29898), Value(0.3), 1) || (n3_29903 > 5.0))) {
continue;
}
Value k_29911 = element(({ const Value t60412[] = {kinds3_29901, f3560(({ double t60413 = (100.0 + e_29910); (t60413 + (n3_29903 * 7.0)); }), w_29897, i_29898)}; call(G.pick2_588, undefined, t60412, uint32_t(2)); }), 0.0); Value paint4_29912 = ({ Value t60416 = get(land_29900, NM(229), SITE(37262)); element(t60416, double(i32(({ Value t60415 = f3560(({ double t60414 = (200.0 + e_29910); (t60414 + (n3_29903 * 5.0)); }), w_29897, i_29898); (num(t60415) * num(lengthOf(get(land_29900, NM(229), SITE(37263)), SITE(37264)))); })) | i32(0.0))); });
if (({ Value t60417 = add(k_29911, paint4_29912); equal(t60417, last3_29904); })) {
continue;
}
(void)(last3_29904 = add(k_29911, paint4_29912));
(n3_29903 = (n3_29903 + 1.0));
(void)({ const Value t60418 = l_29899; ({ const Value t60419[] = {made(SHAPE(555), {k_29911, TX(26), Value(1.0), ({ Value t60421 = ({ Value t60420 = get(i_29898, NM(81), SITE(37265)); add(t60420, q2_29909); }); add(t60421, Value((G.BAY3_2928 / 2.0))); }), Value(21.7), Value((less(f3560((300.0 + n3_29903), w_29897, i_29898), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_29912, TX(2239), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_29903))})}; invoke(t60418, NM(5), SITE(37266), t60419, uint32_t(1)); }); });
}
} }
}
return l_29899;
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
// function 98335
Value w3645(const Call& c) { (void)c;   const Value ys_30332 = c.fn->held_()[0];  Value y_30343 = c[0]; Value i_30344 = c[1]; 
return Value((!truthy(i_30344) || ((num(y_30343) - num(element(ys_30332, (num(i_30344) - 1.0)))) > 1.6)));
}
// function 98335
Value w3646(const Call& c) { (void)c;     Value q2_30345 = c[0]; 
return get(q2_30345, NM(297), SITE(38331));
}
// spread2 98458
Value f3680(Value free4_30442, Value T4_30443) { 
{ bool go4_30479 = true;
for (; go4_30479; ) {
{
(void)(go4_30479 = false);
for (Walk t61637(free4_30442); t61637.next();) { Value p_30480 = t61637.now();
if (truthy(({ const bool t61642 = !truthy(get(p_30480, NM(1220), SITE(38520))); !t61642 ? Value(t61642) : ({ const Value t61640 = ({ const Value t61638 = T4_30443; ({ const Value t61639[] = {p_30480}; invoke(t61638, NM(147), SITE(38521), t61639, uint32_t(1)); }); }); ({ const Value t61641[] = {Value(function(w3681, "", 1, {p_30480}, 2))}; invoke(t61640, NM(8), SITE(38522), t61641, uint32_t(1)); }); }); }))) {
(void)({ const bool t61643 = (go4_30479 = true); set(p_30480, NM(1220), Value(t61643), SITE(38523)); t61643; });
}
}
}
} }
return undefined;
}
// M6 98561
Value f3686(Value v_30571, Value card2_30510, double q2_30522, double k_30516) { 
return ({ Value t61775 = get(card2_30510, NM(297), SITE(38613)); add(t61775, Value(((num(v_30571) * q2_30522) / k_30516))); });
}
// lid7 102247
Value f3912(double z_31919, Value E2_31755, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return (truthy(({ const Value t64215 = get(E2_31755, NM(1152), SITE(40077)); !truthy(t64215) ? t64215 : Value(less(Value(z_31919), element(({ const Value t64213 = get(E2_31755, NM(1152), SITE(40078)); ({ const Value t64214[] = {Value((-1.0))}; invoke(t64213, NM(6), SITE(40079), t64214, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t64212[] = {get(E2_31755, NM(1152), SITE(40076)), Value(z_31919)}; call(G.line4_3155, undefined, t64212, uint32_t(2)); }) : f3902(Value(z_31919), Ol_31774, len_31766));
}
// hub2 102340
Value f3932(double z_32051, double y_32052, Value open10_31988) { 
return ({ const Value t64304 = open10_31988; ({ const Value t64305[] = {Value(function(w3933, "", 1, {Value(z_32051), Value(y_32052)}, 2))}; invoke(t64304, NM(326), SITE(40113), t64305, uint32_t(1)); }); });
}
// function 102346
Value w3935(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32076 = c[0]; 
return ({ Value t64372 = element(p_32076, 0.0); f3916(t64372, element(p_32076, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// nt 102638
Value f4006(Value t2_32446, Value i_32447, Value s2_32438, double N8_32423) { Globals& G = *now_; 
return ({ const Value t64564[] = {listed({Value((num(s2_32438) * std::cos((((num(t2_32446) / N8_32423) * 2.0) * M_PI)))), Value(std::sin((((num(t2_32446) / N8_32423) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_32447)})}; call(G.norm_3156, undefined, t64564, uint32_t(1)); });
}
// function 119862
Value w4098(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32864 = c.fn->held_()[0]; const Value K_32867 = c.fn->held_()[1]; const Value more7_32869 = c.fn->held_()[2]; const Value names6_32868 = c.fn->held_()[3]; const Value two6_32871 = c.fn->held_()[4]; const Value body3_32870 = c.fn->held_()[5]; const Value gl_32863 = c.fn->held_()[6]; const Value out7_32865 = c.fn->held_()[7];  Value p_32884 = c[0]; Value n3_32885 = c[1]; 
Value side7_32886 = f3858(made(SHAPE(600), {get(q2_32864, NM(9), SITE(40781)), get(q2_32864, NM(525), SITE(40782)), get(q2_32864, NM(1057), SITE(40783)), get(q2_32864, NM(1694), SITE(40784)), (less(lengthOf(get(K_32867, NM(506), SITE(40785)), SITE(40786)), Value(1.0), 1) ? n3_32885 : ({ 0.0; undefined; })), more7_32869})); double h4_32887 = (num(get(p_32884, NM(401), SITE(40787))) * 100.0); Value E2_32888 = ({ const Value t65807 = ({ Value t65806 = G.KINDS7_3188; element(t65806, element(names6_32868, n3_32885)); }); truthy(t65807) ? t65807 : f3882(((h4_32887 > 220.0) ? 245.0 : 180.0), h4_32887, ((h4_32887 > 220.0) ? 200.0 : 95.0), Value((h4_32887 > 220.0))); });
(void)({ const Value t65812 = ({ const bool t65811 = !!truthy(get(side7_32886, NM(240), SITE(40788))); !t65811 ? Value(t65811) : ({ const Value t65808 = regex(TX(2367), ""); ({ const Value t65809[] = {({ const Value t65810 = element(names6_32868, n3_32885); truthy(t65810) ? t65810 : TX(26); })}; invoke(t65808, NM(186), SITE(40789), t65809, uint32_t(1)); }); }); }); set(side7_32886, NM(240), t65812, SITE(40790)); t65812; });
(void)({ Value t65815 = (truthy(({ const Value t65813 = n3_32885; !truthy(t65813) ? t65813 : two6_32871; })) ? two6_32871 : body3_32870); Value t65816 = (truthy(n3_32885) ? null : two6_32871); f4097(side7_32886, E2_32888, t65815, t65816, more7_32869, (num(({ Value t65814 = get(p_32884, NM(507), SITE(40791)); add(t65814, get(p_32884, NM(508), SITE(40792))); })) / 2.0), n3_32885, gl_32863, q2_32864, out7_32865); });
return undefined;
}
// function 120662
Value w4107(const Call& c) { (void)c;     Value i_32938 = c[0]; 
return Value((equal(get(i_32938, NM(9), SITE(40838)), TX(17)) || equal(get(i_32938, NM(9), SITE(40839)), TX(18))));
}
// draw 125434
Value w4125(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_33017 = c.fn->held_()[0]; const Value far6_33018 = c.fn->held_()[1]; const Value q2_33015 = c.fn->held_()[2]; const Value P14_33013 = c.fn->held_()[3];  Value tall_33040 = c[0]; 
(void)({ const Value t66030 = tall_33040; set(near11_33017, NM(240), t66030, SITE(40926)); t66030; });
if (truthy(far6_33018)) {
(void)({ const Value t66031 = tall_33040; set(far6_33018, NM(240), t66031, SITE(40927)); t66031; });
}
(void)({ Value t66033; t66033 = ({ const Value t66034 = q2_33015; const Value t66035 = get(t66034, NM(283), SITE(40928)); if (t66035.none()) goto L66032; ({ const Value t66036[] = {P14_33013, near11_33017, far6_33018}; call(t66035, t66034, t66036, uint32_t(3)); }); }); L66032: t66033; });
if (truthy(far6_33018)) {
(void)({ const Value t66037[] = {far6_33018, q2_33015, P14_33013, Value(true)}; call(G.wall3_3665, undefined, t66037, uint32_t(4)); });
}
(void)({ const Value t66038[] = {near11_33017, q2_33015, P14_33013, Value(false)}; call(G.wall3_3665, undefined, t66038, uint32_t(4)); });
return undefined;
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
// function 139497
Value w4288(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34038 = c.fn->held_()[2]; const Value x_34041 = c.fn->held_()[3]; const Value off3_34048 = c.fn->held_()[4]; const Value s2_34037 = c.fn->held_()[5]; Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_34049 = c[0]; 
return ({ const Value t68236[] = {(equal(h4_34049, TX(2701)) ? TX(2700) : get(element(HANDS2_33825->v, h4_34049), NM(18), SITE(42486))), listed({TX(141), get(c2_34038, NM(1), SITE(42487)), get(x_34041, NM(1), SITE(42488)), h4_34049}), made(SHAPE(643), {f4310(x_34041, h4_34049, round53_33857, HANDS2_33825), (equal(h4_34049, TX(2701)) ? get(x_34041, NM(1849), SITE(42489)) : Value(0.0)), Value(1.0), off3_34048, (equal(h4_34049, TX(2701)) ? glue({TX(2648), Value(Jround((num(f4309(s2_34037, c2_34038, x_34041, h4_34049, clamp50_33858, HANDS2_33825)) * 100.0))), TX(2702)}) : (equal(h4_34049, TX(2705)) ? TX(2703) : TX(2704)))})}; call(ch2_33843->v, undefined, t68236, uint32_t(3)); });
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
// makeCar 139787
Value f4381(Value s2_34281, Value i_34282, Value wear3_34283) { Globals& G = *now_; if (missing(wear3_34283)) wear3_34283 = Value(0.5); 
Value c2_34284 = element(G.CARS3_4143, i_34282); Value car3_34286 = made(SHAPE(672), {Value(({ const Value t68885 = s2_34281; const double t68887 = num(get(t68885, NM(1), SITE(43067))); const double t68888 = (t68887 + 1.0); set(t68885, NM(1), Value(t68888), SITE(43068)); t68887; })), i_34282, f4382(wear3_34283, s2_34281), f4382(wear3_34283, s2_34281), f4382(wear3_34283, s2_34281), (truthy(get(c2_34284, NM(1807), SITE(43069))) ? f4382(wear3_34283, s2_34281) : Value(100.0)), ({ const Value t68889[] = {Value((100.0 - (num(wear3_34283) * num(({ const Value t68890[] = {s2_34281, Value(20.0), Value(60.0)}; call(G.between5_4138, undefined, t68890, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp28_4128, undefined, t68889, uint32_t(3)); }), made(SHAPE(669), {get(c2_34284, NM(1115), SITE(43070)), ({ const Value t68891[] = {Value((100.0 - (70.0 * f4367(s2_34281)))), Value(8.0), Value(95.0)}; call(G.clamp28_4128, undefined, t68891, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_34284, NM(9), SITE(43071)), TX(2795))) {
(void)({ const Value t68892 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_34286, NM(1915), t68892, SITE(43072)); t68892; });
}
(void)({ const double t68899 = ({ const double t68898 = (Jround((({ double t68897 = ({ Value t68895 = ({ const Value t68894 = element(G.ODO_4207, i_34282); !t68894.none() ? t68894 : Value((9000.0 * num(({ const Value t68893[] = {Value((2026.0 - num(get(c2_34284, NM(368), SITE(43073))))), Value(2.0), Value(18.0)}; call(G.clamp28_4128, undefined, t68893, uint32_t(3)); })))); }); (num(t68895) * (0.65 + (0.7 * num(wear3_34283)))); }); (t68897 * num(({ const Value t68896[] = {s2_34281, Value(0.85), Value(1.15)}; call(G.between5_4138, undefined, t68896, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_34286, NM(1205), Value(t68898), SITE(43074)); t68898; }); set(car3_34286, NM(1822), Value(t68899), SITE(43075)); t68899; });
(void)({ const double t68900 = 0.0; set(car3_34286, NM(1863), Value(t68900), SITE(43076)); t68900; });
for (Walk t68901(({ const Value t68902[] = {s2_34281, ({ const Value t68903[] = {i_34282}; call(G.canHave_4164, undefined, t68903, uint32_t(1)); })}; call(G.shuffle_4140, undefined, t68902, uint32_t(2)); })); t68901.next();) { Value f3_34287 = t68901.now();
if (truthy(({ const bool t68905 = less(lengthOf(get(car3_34286, NM(1801), SITE(43077)), SITE(43078)), Value(3.0), 0); !t68905 ? Value(t68905) : ({ const Value t68904[] = {s2_34281, Value((0.1 + (0.16 * num(wear3_34283))))}; call(G.hit_4139, undefined, t68904, uint32_t(2)); }); }))) {
{
(void)({ const Value t68906 = get(car3_34286, NM(1801), SITE(43079)); ({ const Value t68907[] = {made(SHAPE(622), {f3_34287, Value(false)})}; invoke(t68906, NM(5), SITE(43080), t68907, uint32_t(1)); }); });
if (equal(f3_34287, TX(2568))) {
(void)({ const double t68908 = Jmin(num(get(car3_34286, NM(1808), SITE(43081))), 18.0); set(car3_34286, NM(1808), Value(t68908), SITE(43082)); t68908; });
}
if (equal(f3_34287, TX(1203))) {
(void)({ const double t68909 = Jmin(num(get(car3_34286, NM(1810), SITE(43083))), 24.0); set(car3_34286, NM(1810), Value(t68909), SITE(43084)); t68909; });
}
if (equal(f3_34287, TX(2796))) {
(void)({ const double t68910 = Jmin(num(get(car3_34286, NM(1780), SITE(43085))), 40.0); set(car3_34286, NM(1780), Value(t68910), SITE(43086)); t68910; });
}
}
}
}
for (Walk t68911(listed({TX(1091), TX(2547), TX(2548), TX(2546), TX(1430)})); t68911.next();) { Value k_34288 = t68911.now();
(void)({ const double t68912 = Jround(num(element(car3_34286, k_34288))); put(car3_34286, k_34288, Value(t68912)); t68912; });
}
(void)({ Value t68914 = get(car3_34286, NM(1824), SITE(43089)); ({ const double t68913 = Jround(num(get(get(car3_34286, NM(1824), SITE(43087)), NM(37), SITE(43088)))); set(t68914, NM(37), Value(t68913), SITE(43090)); t68913; }); });
(void)({ const Value t68917 = ({ const Value t68915[] = {({ const Value t68916 = get(s2_34281, NM(72), SITE(43091)); truthy(t68916) ? t68916 : Value(1.0); }), i_34282, get(car3_34286, NM(1), SITE(43092))}; call(G.coatFor_4211, undefined, t68915, uint32_t(3)); }); set(car3_34286, NM(990), t68917, SITE(43093)); t68917; });
return car3_34286;
}
Value w4381(const Call& c) { (void)c;  return Value(f4381(c[0], c[1], c[2])); }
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
// hang 143192
Value f4624(Value id_35194, Value f3_35195, Value o_35196, Value p_35165, Value X_35160, Value B8_35164, Value k_35159, Value P14_35157) { if (missing(o_35196)) o_35196 = Value(object()); 
Value q2_35197 = f4623(id_35194, P14_35157);
if (truthy(q2_35197)) {
(void)({ const Value t72121 = p_35165; ({ const Value t72122[] = {({ const Value t72123[] = {get(q2_35197, NM(0), SITE(46035))}; call(X_35160, undefined, t72123, uint32_t(1)); }), Value((num(B8_35164) - (num(get(q2_35197, NM(33), SITE(46036))) * num(k_35159)))), f3_35195, o_35196}; invoke(t72121, NM(6), SITE(46037), t72122, uint32_t(4)); }); });
}
return undefined;
}
// function 143790
Value w4686(const Call& c) { (void)c;   const Value P14_35360 = c.fn->held_()[0];  Value p2_35373 = c[0]; 
const Value t72498 = listOf(listed({get(get(get(P14_35360, NM(6), SITE(46298)), NM(2043), SITE(46299)), NM(32), SITE(46300)), get(get(get(P14_35360, NM(6), SITE(46301)), NM(2043), SITE(46302)), NM(155), SITE(46303))})); Value w_35374 = element(t72498, 0.0); Value h4_35375 = element(t72498, 1.0);
(void)({ const Value t72499 = p2_35373; ({ const Value t72500[] = {Value((-0.04)), Value((-0.04)), add(w_35374, Value(0.08)), add(h4_35375, Value(0.08)), TX(2397)}; invoke(t72499, NM(97), SITE(46304), t72500, uint32_t(5)); }); });
return undefined;
}
// function 144773
Value w4782(const Call& c) { (void)c;     Value p3_35696 = c[0]; 
(void)({ const Value t73271 = p3_35696; ({ const Value t73272[] = {Value(0.0), Value(0.08), Value(0.08), TX(3781), TX(3754), Value(0.005)}; invoke(t73271, NM(80), SITE(46700), t73272, uint32_t(6)); }); });
(void)({ const Value t73273 = p3_35696; ({ const Value t73274[] = {Value(0.0), Value(0.2), Value(0.055), TX(3781), TX(3754), Value(0.005)}; invoke(t73273, NM(80), SITE(46701), t73274, uint32_t(6)); }); });
(void)({ const Value t73275 = p3_35696; ({ const Value t73276[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3695), Value(0.0)}; invoke(t73275, NM(97), SITE(46702), t73276, uint32_t(6)); }); });
(void)({ const Value t73277 = p3_35696; ({ const Value t73278[] = {Value(0.02), Value(0.2), Value(function(w4783, "", 1, {}, 2)), Value((-1.5))}; invoke(t73277, NM(404), SITE(46703), t73278, uint32_t(4)); }); });
return undefined;
}
// function 145583
Value w4848(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35952 = c[0]; 
(void)({ const Value t74005 = p3_35952; ({ const Value t74006[] = {Value(0.0), Value(0.0), Value(0.31), TX(2477)}; invoke(t74005, NM(80), SITE(47083), t74006, uint32_t(4)); }); });
(void)({ const Value t74007 = p3_35952; ({ const Value t74008[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t74009[] = {TX(2464)}; call(dim6_35845, undefined, t74009, uint32_t(1)); })}; invoke(t74007, NM(80), SITE(47084), t74008, uint32_t(4)); }); });
return undefined;
}
// function 145854
Value w4857(const Call& c) { (void)c;   const double c2_35972 = num(c.fn->held_()[0]); const Value W6_35976 = c.fn->held_()[1];  Value n3_35987 = c[0]; Value k_35988 = c[1]; 
return ({ Value t74118 = add(TX(3903), k_35988); double t74119 = ((c2_35972 - 0.3) + (num(k_35988) * 0.38)); f4856(t74118, t74119, 1.93, TX(622), made(SHAPE(184), {listed({Value(0.34), Value(0.2)})}), W6_35976); });
}
// function 146571
Value w4918(const Call& c) { (void)c;   const Value p2_36132 = c.fn->held_()[0];  const Value t74648 = listOf(c[0]); Value a2_36133 = element(t74648, 0.0); Value b_36134 = element(t74648, 1.0); Value h4_36135 = element(t74648, 2.0); 
(void)({ const Value t74649 = p2_36132; ({ const Value t74650[] = {Value((num(b_36134) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_36133, Value(0.0)}; invoke(t74649, NM(97), SITE(47454), t74650, uint32_t(6)); }); });
(void)({ const Value t74651 = p2_36132; ({ const Value t74652[] = {b_36134, Value(0.15), Value(0.022), TX(3983), Value(0.0)}; invoke(t74651, NM(80), SITE(47455), t74652, uint32_t(5)); }); });
(void)({ const Value t74653 = p2_36132; ({ const Value t74654[] = {Value((num(b_36134) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_36135, Value(0.0)}; invoke(t74653, NM(97), SITE(47456), t74654, uint32_t(6)); }); });
return undefined;
}
// function 146825
Value w4931(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36175 = c.fn->held_()[0];  Value p2_36178 = c[0]; 
if (equal(n3_36175, Value(0.0))) {
{
(void)({ const Value t74760 = p2_36178; ({ const Value t74761[] = {({ const Value t74762 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74763[] = {Value(function(w4932, "", 1, {}, 2))}; invoke(t74762, NM(41), SITE(47505), t74763, uint32_t(1)); }); }), TX(2428), G.INK14_4563, Value(0.003)}; invoke(t74760, NM(571), SITE(47506), t74761, uint32_t(4)); }); });
}
}
if (equal(n3_36175, Value(1.0))) {
{
(void)({ const Value t74764 = p2_36178; ({ const Value t74765[] = {Value(0.0), Value(0.0), Value(0.015), TX(2403), G.INK14_4563, Value(0.003)}; invoke(t74764, NM(80), SITE(47507), t74765, uint32_t(6)); }); });
(void)({ const Value t74766 = p2_36178; ({ const Value t74767[] = {({ const Value t74768 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74769[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t74768, NM(41), SITE(47508), t74769, uint32_t(1)); }); }), TX(4060), Value(0.0)}; invoke(t74766, NM(571), SITE(47509), t74767, uint32_t(3)); }); });
}
}
if (equal(n3_36175, Value(2.0))) {
{
(void)({ const Value t74770 = p2_36178; ({ const Value t74771[] = {Value(0.0), Value(0.0), Value(0.015), TX(2427), G.INK14_4563, Value(0.003)}; invoke(t74770, NM(80), SITE(47510), t74771, uint32_t(6)); }); });
(void)({ const Value t74772 = p2_36178; ({ const Value t74773[] = {Value(0.0), Value(0.0), Value(function(w4934, "", 1, {}, 2)), Value(0.5)}; invoke(t74772, NM(404), SITE(47511), t74773, uint32_t(4)); }); });
}
}
if (equal(n3_36175, Value(3.0))) {
{
(void)({ const Value t74774 = p2_36178; ({ const Value t74775[] = {Value(0.0), Value(0.0), Value(0.009), TX(4061), G.INK14_4563, Value(0.003)}; invoke(t74774, NM(80), SITE(47512), t74775, uint32_t(6)); }); });
for (Walk t74776(listed({Value((-1.0)), Value(1.0)})); t74776.next();) { Value d_36182 = t74776.now();
(void)({ const Value t74777 = p2_36178; ({ const Value t74778[] = {Value((num(d_36182) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4062), G.INK14_4563, Value(0.003)}; invoke(t74777, NM(586), SITE(47513), t74778, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147395
Value w4963(const Call& c) { (void)c;   const Value t_36259 = c.fn->held_()[0]; const Value X_36253 = c.fn->held_()[1]; const Value u_36260 = c.fn->held_()[2];  Value p_36264 = c[0]; 
if (less(t_36259, Value(13.1), 1)) {
(void)({ const Value t75047 = p_36264; ({ const Value t75048[] = {add(X_36253, Value(1.65)), Value(0.0), Value(function(w4964, "", 1, {}, 2))}; invoke(t75047, NM(404), SITE(47625), t75048, uint32_t(3)); }); });
} else {
(void)({ const Value t75049 = p_36264; ({ const Value t75050[] = {X_36253, Value(0.02), Value(function(w4965, "", 1, {u_36260, t_36259}, 2))}; invoke(t75049, NM(404), SITE(47626), t75050, uint32_t(3)); }); });
}
return undefined;
}
// function 148049
Value w5132(const Call& c) { (void)c;   const double l_36837 = num(c.fn->held_()[0]); const double W6_36839 = num(c.fn->held_()[1]); const Value high4_36829 = c.fn->held_()[2]; const double r_36838 = num(c.fn->held_()[3]); const Value V3_36824 = c.fn->held_()[4]; const Value G14_36828 = c.fn->held_()[5]; const Value k_36834 = c.fn->held_()[6]; const Value wx_36830 = c.fn->held_()[7];  Value p2_36840 = c[0]; 
(void)({ const Value t76054 = p2_36840; ({ const Value t76055[] = {Value(l_36837), Value(0.42), Value(W6_36839), Value((num(high4_36829) - 0.42)), ({ const Value t76056 = p2_36840; ({ const Value t76057[] = {Value(0.0), Value(0.42), Value(0.0), high4_36829, listed({Value(0.0), TX(2429)}), listed({Value(0.5), TX(2424)}), listed({Value(1.0), TX(1535)})}; invoke(t76056, NM(192), SITE(48350), t76057, uint32_t(7)); }); }), Value(0.0)}; invoke(t76054, NM(97), SITE(48351), t76055, uint32_t(6)); }); });
{ double a2_36844 = (std::ceil((l_36837 / 1.15)) * 1.15);
for (; (a2_36844 < r_36838); (void)(a2_36844 = (a2_36844 + 1.15))) {
{
(void)({ const Value t76059 = p2_36840; ({ const Value t76060[] = {listed({listed({Value(a2_36844), Value(0.42)}), listed({Value(a2_36844), high4_36829})}), TX(4195), Value(0.012)}; invoke(t76059, NM(156), SITE(48352), t76060, uint32_t(3)); }); });
(void)({ const Value t76061 = p2_36840; ({ const Value t76062[] = {listed({listed({Value((a2_36844 + 0.014)), Value(0.42)}), listed({Value((a2_36844 + 0.014)), high4_36829})}), TX(2416), Value(0.008)}; invoke(t76061, NM(156), SITE(48353), t76062, uint32_t(3)); }); });
}
} }
(void)({ const Value t76063 = p2_36840; ({ const Value t76064[] = {Value(l_36837), Value(0.0), Value(W6_36839), Value(0.42), ({ const Value t76065 = p2_36840; ({ const Value t76066[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4196)}), listed({Value(1.0), TX(4197)})}; invoke(t76065, NM(192), SITE(48354), t76066, uint32_t(6)); }); }), Value(0.0)}; invoke(t76063, NM(97), SITE(48355), t76064, uint32_t(6)); }); });
(void)({ const Value t76067 = p2_36840; ({ const Value t76068[] = {listed({listed({Value(l_36837), Value(0.42)}), listed({Value(r_36838), Value(0.42)})}), TX(3988), Value(0.014)}; invoke(t76067, NM(156), SITE(48356), t76068, uint32_t(3)); }); });
double u_36841 = 2.3;
{ double a2_36845 = (std::floor((l_36837 / u_36841)) * u_36841);
for (; (a2_36845 < r_36838); (void)(a2_36845 = (a2_36845 + u_36841))) {
{
(void)({ const Value t76070 = p2_36840; ({ const Value t76071[] = {Value((a2_36845 + 0.08)), Value((num(high4_36829) - 0.62)), Value((u_36841 - 0.16)), Value(0.44), TX(4198), Value(1.0), Value(0.02)}; invoke(t76070, NM(97), SITE(48357), t76071, uint32_t(7)); }); });
for (Walk t76072(listed({Value(0.1), Value(0.2), Value(0.3)})); t76072.next();) { Value q2_36846 = t76072.now();
(void)({ const Value t76073 = p2_36840; ({ const Value t76074[] = {Value((a2_36845 + 0.16)), add(add(Value((num(high4_36829) - 0.62)), q2_36846), Value(0.01)), Value((u_36841 - 0.32)), Value(0.035), TX(252), Value(0.0), Value(0.017)}; invoke(t76073, NM(97), SITE(48358), t76074, uint32_t(7)); }); });
}
(void)({ const Value t76075 = p2_36840; ({ const Value t76076[] = {Value((a2_36845 + 0.08)), Value((num(high4_36829) - 0.62)), Value((u_36841 - 0.16)), Value(0.44), null, TX(4199), Value(0.02), Value(0.02)}; invoke(t76075, NM(97), SITE(48359), t76076, uint32_t(8)); }); });
}
} }
(void)({ const Value t76077 = p2_36840; ({ const Value t76078[] = {Value(l_36837), Value((num(high4_36829) - 0.12)), Value(W6_36839), Value(0.12), TX(4200), Value(1.0)}; invoke(t76077, NM(97), SITE(48360), t76078, uint32_t(6)); }); });
{ double a2_36847 = (std::floor((l_36837 / 0.6)) * 0.6);
for (; (a2_36847 < r_36838); (void)(a2_36847 = (a2_36847 + 0.6))) {
(void)({ const Value t76080 = p2_36840; ({ const Value t76081[] = {listed({listed({Value(a2_36847), Value((num(high4_36829) - 0.12))}), listed({Value(a2_36847), high4_36829})}), TX(4201), Value(0.012)}; invoke(t76080, NM(156), SITE(48361), t76081, uint32_t(3)); }); });
} }
(void)({ const Value t76082 = p2_36840; ({ const Value t76083[] = {Value(l_36837), high4_36829, Value(W6_36839), Value(3.0), TX(2397), Value(1.0)}; invoke(t76082, NM(97), SITE(48362), t76083, uint32_t(6)); }); });
(void)({ const Value t76084 = p2_36840; ({ const Value t76085[] = {Value(l_36837), add(high4_36829, Value(0.16)), Value(W6_36839), Value(0.03), TX(349), Value(0.0)}; invoke(t76084, NM(97), SITE(48363), t76085, uint32_t(6)); }); });
Value mid6_36842 = (({ Value t76086 = get(V3_36824, NM(1027), SITE(48365)); equal(t76086, ({ 0.0; undefined; })); }) ? get(G14_36828, NM(99), SITE(48364)) : Value((l_36837 + (W6_36839 / 2.0)))); double s2_36843 = 0.3;
if (({ Value t76087 = add(high4_36829, Value(0.95)); less(t76087, Value(((num(get(V3_36824, NM(33), SITE(48366))) / num(k_36834)) + 0.1)), 0); })) {
{
(void)({ const Value t76088 = p2_36840; ({ const Value t76089[] = {Value((num(mid6_36842) - 1.35)), add(high4_36829, Value(0.3)), Value(2.7), Value(0.46), TX(3869), Value(1.0), Value(0.02)}; invoke(t76088, NM(97), SITE(48367), t76089, uint32_t(7)); }); });
(void)({ const Value t76090 = p2_36840; ({ const Value t76091[] = {TX(4202), mid6_36842, add(high4_36829, Value(0.43)), Value(s2_36843), TX(3392)}; invoke(t76090, NM(93), SITE(48368), t76091, uint32_t(5)); }); });
}
}
(void)({ const Value t76092 = p2_36840; ({ const Value t76093[] = {Value((num(wx_36830) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(2404), Value(1.0), Value(0.03)}; invoke(t76092, NM(97), SITE(48369), t76093, uint32_t(7)); }); });
(void)({ const Value t76094 = p2_36840; ({ const Value t76095[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), TX(4203), Value(0.0)}; invoke(t76094, NM(97), SITE(48370), t76095, uint32_t(6)); }); });
(void)({ const Value t76096 = p2_36840; ({ const Value t76097[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), Value(function(w5133, "", 1, {wx_36830}, 2))}; invoke(t76096, NM(254), SITE(48371), t76097, uint32_t(5)); }); });
return undefined;
}
// function 151466
Value w5353(const Call& c) { (void)c;   const Value f3_37721 = c.fn->held_()[0];  Value o_37727 = c[0]; 
return Value(({ Value t77619 = get(o_37727, NM(1), SITE(49409)); equal(t77619, get(f3_37721, NM(1), SITE(49410))); }));
}
// ease 414
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value x_38181 = c[0]; Value a2_38182 = c[1]; Value b_38183 = c[2]; 
return ({ const Value t79812[] = {({ const Value t79813[] = {Value(({ double t79814 = (num(x_38181) - num(a2_38182)); (t79814 / (num(b_38183) - num(a2_38182))); }))}; call(G.clamp_25, undefined, t79813, uint32_t(1)); })}; call(G.S_27, undefined, t79812, uint32_t(1)); });
}
// F 1222
Value w5584(const Call& c) { (void)c;     Value px3_38673 = c[0]; Value t80717 = c[1]; if (t80717.undef()) t80717 = Value(500.0); Value w_38674 = t80717; 
return glue({w_38674, TX(183), px3_38673, TX(4649)});
}
// function 1372
Value w5592(const Call& c) { (void)c;   const Value F6_38693 = c.fn->held_()[0]; const Value k_38694 = c.fn->held_()[1];  Value e_38695 = c[0]; 
Value o_38696 = ({ Value t80889; t80889 = ({ const Value t80890 = get(F6_38693, NM(2052), SITE(52668)); if (t80890.none()) goto L80888; get(t80890, NM(1115), SITE(52669)); }); L80888: t80889; });
if (!truthy(o_38696)) {
return undefined;
}
(void)({ const Value t80891 = Value(function(w5593, "", 1, {F6_38693}, 2)); set(o_38696, NM(2221), t80891, SITE(52670)); t80891; });
(void)({ const Value t80892 = o_38696; ({ const Value t80893[] = {({ const Value t80894[] = {k_38694, made(SHAPE(991), {Value(false), Value(true), get(e_38695, NM(2220), SITE(52671)), get(e_38695, NM(2389), SITE(52672)), get(e_38695, NM(2390), SITE(52673)), get(e_38695, NM(2391), SITE(52674)), get(e_38695, NM(2218), SITE(52675)), get(e_38695, NM(2392), SITE(52676)), get(e_38695, NM(2393), SITE(52677))})}; construct((truthy(({ const Value t80895 = k_38694; ({ const Value t80896[] = {TX(4653)}; invoke(t80895, NM(325), SITE(52680), t80896, uint32_t(1)); }); })) ? global(NM(2394), SITE(52678)) : global(NM(2395), SITE(52679))), t80894, uint32_t(2)); })}; invoke(t80892, NM(2396), SITE(52681), t80893, uint32_t(1)); }); });
return undefined;
}
// drums 2051
Value f5693(Value p_39140, Value s2_39141, Value x_39142, Value y_39143, double h4_39144, double n3_39145, Value ink_39146, Value bed3_39147, Value SOFT7_39127) { if (missing(ink_39146)) ink_39146 = TX(4776); if (missing(bed3_39147)) bed3_39147 = TX(4777); 
(void)(s2_39141 = ({ const Value t81788 = Value(toStr(s2_39141)); ({ const Value t81789[] = {Value(n3_39145), TX(183)}; invoke(t81788, NM(955), SITE(53496), t81789, uint32_t(2)); }); }));
double w_39148 = (h4_39144 * 0.82); double W6_39149 = (n3_39145 * w_39148);
(void)({ const Value t81790 = p_39140; ({ const Value t81791[] = {Value(((num(x_39142) - (W6_39149 / 2.0)) - 2.0)), Value((num(y_39143) - (h4_39144 * 0.68))), Value((W6_39149 + 4.0)), Value((h4_39144 * 1.36)), Value(2.0), TX(4778), TX(4779)}; invoke(t81790, NM(204), SITE(53497), t81791, uint32_t(7)); }); });
{ double i_39150 = 0.0;
for (; (i_39150 < n3_39145); (i_39150 = (i_39150 + 1.0))) {
{
double l_39151 = ({ double t81793 = (num(x_39142) - (W6_39149 / 2.0)); (t81793 + (i_39150 * w_39148)); });
(void)({ const Value t81794 = p_39140; ({ const Value t81795[] = {Value((l_39151 + 0.6)), Value((num(y_39143) - (h4_39144 * 0.62))), Value((w_39148 - 1.2)), Value((h4_39144 * 1.24)), bed3_39147}; invoke(t81794, NM(227), SITE(53498), t81795, uint32_t(5)); }); });
(void)({ const Value t81796 = p_39140; ({ const Value t81797[] = {Value((l_39151 + 0.6)), Value((num(y_39143) - (h4_39144 * 0.62))), Value((w_39148 - 1.2)), Value((h4_39144 * 0.22)), TX(1467)}; invoke(t81796, NM(227), SITE(53499), t81797, uint32_t(5)); }); });
(void)({ const Value t81798 = p_39140; ({ const Value t81799[] = {Value((l_39151 + 0.6)), add(y_39143, Value((h4_39144 * 0.4))), Value((w_39148 - 1.2)), Value((h4_39144 * 0.22)), TX(1467)}; invoke(t81798, NM(227), SITE(53500), t81799, uint32_t(5)); }); });
if (!equal(({ Value t81800 = s2_39141; element(t81800, i_39150); }), TX(183))) {
(void)({ const Value t81801 = p_39140; ({ const Value t81802[] = {({ Value t81803 = s2_39141; element(t81803, i_39150); }), Value((l_39151 + (w_39148 / 2.0))), y_39143, Value((h4_39144 * 0.8)), ink_39146, SOFT7_39127}; invoke(t81801, NM(2430), SITE(53501), t81802, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2532
Value w5735(const Call& c) { (void)c;   const Value U2_39121 = c.fn->held_()[0]; const Value oilT2_39114 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value num22_39119 = c.fn->held_()[5];  Value p_39387 = c[0]; Value S37_39388 = c[1]; Value D9_39389 = c[2]; Value v_39390 = c[3]; 
Value t_39391 = get(v_39390, NM(93), SITE(53912)); Value W6_39392 = TX(2516); Value dim6_39393 = TX(4991);
if (truthy(get(v_39390, NM(171), SITE(53913)))) {
{
(void)({ const Value t82517 = listed({listed({TX(3546), glue({Value(Jround(num(({ const Value t82507 = U2_39121; ({ const Value t82508[] = {TX(4561), ({ const Value t82509 = get(t_39391, NM(2179), SITE(53914)); !t82509.none() ? t82509 : Value(20.0); })}; invoke(t82507, NM(266), SITE(53915), t82508, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82510[] = {t_39391}; call(oilT2_39114, undefined, t82510, uint32_t(1)); })}), listed({TX(4755), glue({Value(Jround(num(({ const Value t82511 = U2_39121; ({ const Value t82512[] = {TX(4561), ({ const Value t82513 = get(t_39391, NM(2437), SITE(53916)); !t82513.none() ? t82513 : Value(20.0); })}; invoke(t82511, NM(266), SITE(53917), t82512, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82514[] = {t_39391}; call(water5_39115, undefined, t82514, uint32_t(1)); })}), listed({TX(4751), glue({Value(Jround((100.0 * num(({ const Value t82515[] = {t_39391, D9_39389}; call(fuel2_39116, undefined, t82515, uint32_t(2)); }))))), TX(4424)}), ({ const Value t82516[] = {t_39391, D9_39389}; call(fuel2_39116, undefined, t82516, uint32_t(2)); })})}); ({ const Value t82518[] = {Value(function(w5736, "", 2, {p_39387, dim6_39393, W6_39392, clamp50_39112}, 2))}; invoke(t82517, NM(12), SITE(53918), t82518, uint32_t(1)); }); });
(void)({ const Value t82519 = p_39387; ({ const Value t82520[] = {TX(4992), Value(115.5), Value((-32.0)), Value(7.0), dim6_39393, made(SHAPE(1038), {Value(32.0), Value(9.0)})}; invoke(t82519, NM(565), SITE(53919), t82520, uint32_t(6)); }); });
}
}
(void)({ const Value t82521 = p_39387; ({ const Value t82522[] = {get(v_39390, NM(57), SITE(53920)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t82523 = v_39390; ({ const Value t82524[] = {W6_39392, TX(4993)}; invoke(t82523, NM(196), SITE(53921), t82524, uint32_t(2)); }); }), made(SHAPE(1039), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t82521, NM(2430), SITE(53922), t82522, uint32_t(6)); }); });
(void)({ const Value t82525[] = {p_39387, get(v_39390, NM(867), SITE(53923)), Value(115.5), Value(27.0), Value(17.0), W6_39392, Value(32.0)}; call(num22_39119, undefined, t82525, uint32_t(7)); });
(void)({ const Value t82526 = p_39387; ({ const Value t82527[] = {get(v_39390, NM(2439), SITE(53924)), Value(115.5), Value(42.0), Value(7.0), dim6_39393, made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t82526, NM(60), SITE(53925), t82527, uint32_t(6)); }); });
(void)({ const Value t82528 = p_39387; ({ const Value t82529[] = {Value(0.0), Value((-2.0)), ({ const Value t82530 = p_39387; ({ const Value t82531[] = {S37_39388, get(v_39390, NM(28), SITE(53926))}; invoke(t82530, NM(1353), SITE(53927), t82531, uint32_t(2)); }); }), TX(4797), Value(77.0), Value(5.0), ({ const Value t82532 = p_39387; ({ const Value t82533[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(252), TX(4994)}; invoke(t82532, NM(1031), SITE(53928), t82533, uint32_t(6)); }); }), Value(13.0)}; invoke(t82528, NM(522), SITE(53929), t82529, uint32_t(8)); }); });
(void)({ const Value t82534 = p_39387; ({ const Value t82535[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(4995)}; invoke(t82534, NM(207), SITE(53930), t82535, uint32_t(4)); }); });
(void)({ const Value t82536 = p_39387; ({ const Value t82537[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(4996)}; invoke(t82536, NM(306), SITE(53931), t82537, uint32_t(5)); }); });
return undefined;
}
// live 2768
Value w5750(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39505 = c[0]; Value S37_39506 = c[1]; Value D9_39507 = c[2]; Value v_39508 = c[3]; 
Value t_39509 = get(v_39508, NM(93), SITE(54107)); Value N8_39510 = TX(5059); Value hub2_39511 = TX(5060);
(void)({ const Value t82846 = listed({({ const Value t82843[] = {t_39509, D9_39507}; call(fuel2_39116, undefined, t82843, uint32_t(2)); }), ({ const Value t82844[] = {t_39509}; call(water5_39115, undefined, t82844, uint32_t(1)); }), ({ const Value t82845[] = {t_39509}; call(oilP2_39113, undefined, t82845, uint32_t(1)); })}); ({ const Value t82847[] = {Value(function(w5751, "", 2, {p_39505, clk2_39110, clamp50_39112, N8_39510, hub2_39511, self}, 2))}; invoke(t82846, NM(12), SITE(54108), t82847, uint32_t(1)); }); });
(void)f5693(p_39505, get(v_39508, NM(867), SITE(54109)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82850 = get(v_39508, NM(57), SITE(54110)); f5693(p_39505, t82850, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t82848 = v_39508; ({ const Value t82849[] = {TX(4776), TX(4796)}; invoke(t82848, NM(196), SITE(54111), t82849, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t82851(listed({listed({Value((-96.0)), ({ const Value t82853[] = {Value(((-132.0) + (264.0 * num(f5698(v_39508, f5694(D9_39507), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82853, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t82854 = p_39505; ({ const Value t82855[] = {S37_39506, get(v_39508, NM(28), SITE(54112))}; invoke(t82854, NM(1353), SITE(54113), t82855, uint32_t(2)); }); })})})); t82851.next();) { const Value t82852 = listOf(t82851.now()); Value X_39516 = element(t82852, 0.0); Value w_39517 = element(t82852, 1.0);
{
(void)({ const Value t82856 = p_39505; ({ const Value t82857[] = {X_39516, Value((-6.0)), w_39517, TX(4797), Value(52.0), Value(3.8), N8_39510, Value(8.0)}; invoke(t82856, NM(522), SITE(54114), t82857, uint32_t(8)); }); });
(void)({ const Value t82858 = p_39505; ({ const Value t82859[] = {X_39516, Value((-6.0)), Value(7.4), hub2_39511}; invoke(t82858, NM(207), SITE(54115), t82859, uint32_t(4)); }); });
(void)({ const Value t82860 = p_39505; ({ const Value t82861[] = {X_39516, Value((-6.0)), Value(7.4), Value(1.0), TX(5061)}; invoke(t82860, NM(306), SITE(54116), t82861, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3046
Value w5774(const Call& c) { (void)c;   const Value p_39676 = c.fn->held_()[0];  const Value t83269 = listOf(c[0]); Value c2_39688 = element(t83269, 0.0); Value on13_39689 = element(t83269, 1.0); Value i_39690 = c[1]; 
return ({ const Value t83270 = p_39676; ({ const Value t83271[] = {Value(((-24.0) + (num(i_39690) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_39689) ? c2_39688 : TX(1515))}; invoke(t83270, NM(207), SITE(54366), t83271, uint32_t(4)); }); });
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
// function 4053
Value w5867(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40349 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40354 = c.fn->held_()[3]; const Value hub2_40355 = c.fn->held_()[4];  Value f3_40356 = c[0]; Value i_40357 = c[1]; 
const Value t84830 = listOf(element(get(self, NM(1121), SITE(55253)), i_40357)); Value X_40358 = element(t84830, 0.0); Value y_40359 = element(t84830, 1.0); Value d_40360 = element(t84830, 2.0);
(void)({ const Value t84831 = p_40349; ({ const Value t84832[] = {X_40358, y_40359, ({ const Value t84833[] = {Value((num(d_40360) * (90.0 - (96.0 * num(({ const Value t84834[] = {f3_40356, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84834, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84833, uint32_t(1)); }), TX(4826), Value(26.0), Value(2.2), N8_40354, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84831, NM(522), SITE(55254), t84832, uint32_t(9)); }); });
(void)({ const Value t84835 = p_40349; ({ const Value t84836[] = {X_40358, y_40359, Value(7.0), hub2_40355}; invoke(t84835, NM(207), SITE(55255), t84836, uint32_t(4)); }); });
return undefined;
}
// live 5438
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value p_40893 = c[0]; Value S37_40894 = c[1]; Value D9_40895 = c[2]; Value v_40896 = c[3]; 
Value x_40897 = get(p_40893, NM(0), SITE(56013));
(void)({ const Value t86001 = x_40897; invoke(t86001, NM(54), SITE(56014), nullptr, uint32_t(0)); });
(void)({ const Value t86002 = x_40897; invoke(t86002, NM(132), SITE(56015), nullptr, uint32_t(0)); });
(void)({ const Value t86003 = x_40897; ({ const Value t86004[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t86003, NM(227), SITE(56016), t86004, uint32_t(4)); }); });
(void)({ const Value t86005 = x_40897; ({ const Value t86006[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_166), Value(true)}; invoke(t86005, NM(146), SITE(56017), t86006, uint32_t(6)); }); });
(void)({ const Value t86007 = x_40897; invoke(t86007, NM(254), SITE(56018), nullptr, uint32_t(0)); });
for (Walk t86008(listed({listed({Value((-1.0)), ({ const Value t86010[] = {get(v_40896, NM(93), SITE(56019))}; call(G.oilT_178, undefined, t86010, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t86011 = get(v_40896, NM(1739), SITE(56020)); (num(t86011) / num(get(get(D9_40895, NM(898), SITE(56021)), NM(2165), SITE(56022)))); })))})})); t86008.next();) { const Value t86009 = listOf(t86008.now()); Value m3_40898 = element(t86009, 0.0); Value f3_40899 = element(t86009, 1.0);
(void)({ const Value t86012 = p_40893; ({ const Value t86013[] = {Value((num(m3_40898) * 89.0)), Value(5.0), ({ const Value t86014[] = {Value((less(m3_40898, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t86015[] = {f3_40899}; call(G.clamp3_167, undefined, t86015, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t86016[] = {f3_40899}; call(G.clamp3_167, undefined, t86016, uint32_t(1)); })))))))}; call(G.clk_168, undefined, t86014, uint32_t(1)); }), TX(4826), Value(50.0), Value(3.6), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86012, NM(522), SITE(56023), t86013, uint32_t(9)); }); });
}
(void)({ const Value t86017 = x_40897; invoke(t86017, NM(61), SITE(56024), nullptr, uint32_t(0)); });
(void)({ const Value t86018 = p_40893; ({ const Value t86019[] = {get(v_40896, NM(57), SITE(56025)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t86020 = v_40896; ({ const Value t86021[] = {TX(5505), TX(5506)}; invoke(t86020, NM(196), SITE(56026), t86021, uint32_t(2)); }); }), TX(5507), made(SHAPE(1024), {Value(18.0)})}; invoke(t86018, NM(2438), SITE(56027), t86019, uint32_t(7)); }); });
(void)({ const Value t86022 = p_40893; ({ const Value t86023[] = {get(v_40896, NM(867), SITE(56028)), Value(12.0), Value(60.0), Value(14.0), TX(5505), TX(5507), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86022, NM(2438), SITE(56029), t86023, uint32_t(7)); }); });
(void)({ const Value t86024 = p_40893; ({ const Value t86025[] = {get(v_40896, NM(2439), SITE(56030)), Value(12.0), Value(72.4), Value(6.4), TX(5508), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86024, NM(60), SITE(56031), t86025, uint32_t(6)); }); });
(void)({ const Value t86026 = p_40893; ({ const Value t86027[] = {Value(0.0), Value(0.0), ({ const Value t86028 = p_40893; ({ const Value t86029[] = {S37_40894, get(v_40896, NM(28), SITE(56032))}; invoke(t86028, NM(1353), SITE(56033), t86029, uint32_t(2)); }); }), TX(4826), Value(85.0), Value(5.0), TX(5504), Value(0.0)}; invoke(t86026, NM(522), SITE(56034), t86027, uint32_t(8)); }); });
(void)({ const Value t86030 = p_40893; ({ const Value t86031[] = {Value(0.0), Value(0.0), Value(17.0), TX(4803)}; invoke(t86030, NM(207), SITE(56035), t86031, uint32_t(4)); }); });
(void)({ const Value t86032 = p_40893; ({ const Value t86033[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4946)}; invoke(t86032, NM(306), SITE(56036), t86033, uint32_t(5)); }); });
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
// pen 9354
Value w6223(const Call& c) { (void)c;     Value K_42107 = c[0]; Value x_42108 = c[1]; Value y_42109 = c[2]; Value m3_42110 = c[3]; Value ink_42111 = c[4]; Value t89279 = c[5]; if (t89279.undef()) t89279 = Value(1.0); Value dir_42112 = t89279; 
const Value t89280 = K_42107; needObject(t89280); Value c2_42113 = get(t89280, NM(99), SITE(58348)); Value X_42114 = Value(function(w6224, "X", 1, {x_42108, m3_42110, dir_42112}, 2)); Value Y_42115 = Value(function(w6225, "Y", 1, {y_42109, m3_42110}, 2));
return made(SHAPE(1103), {X_42114, Y_42115, Value(function(w6226, "area", 2, {c2_42113, X_42114, Y_42115, ink_42111, x_42108, m3_42110, dir_42112, y_42109}, 0)), Value(function(w6228, "lines", 3, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 0)), Value(function(w6230, "box", 6, {}, 0))});
}
// function 9682
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42347 = c.fn->held_()[0]; const double up6_42340 = num(c.fn->held_()[1]);  Value q2_42349 = c[0]; Value e_42350 = c[1]; 
return ({ const Value t89952[] = {element(n3_42347, e_42350), q2_42349, Value(up6_42340)}; call(G.mix_26, undefined, t89952, uint32_t(3)); });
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
// bastion 13481
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value K_44214 = c[0]; Value i_44215 = c[1]; Value T4_44216 = c[2]; 
Value P14_44217 = f89(K_44214, T4_44216, made(SHAPE(1148), {Value((num(({ const Value t95236 = K_44214; ({ const Value t95237[] = {Value(0.9), get(T4_44216, NM(191), SITE(62352))}; invoke(t95236, NM(349), SITE(62353), t95237, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t95238 = T4_44216; ({ const Value t95239[] = {Value(1.0)}; invoke(t95238, NM(97), SITE(62354), t95239, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock2_44218 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6522((-62.0), 26.0, 66.0, 3.0, P14_44217, rock2_44218, K_44214);
(void)f6522(54.0, 24.0, 58.0, 4.0, P14_44217, rock2_44218, K_44214);
(void)f6522(84.0, 18.0, 38.0, 6.0, P14_44217, rock2_44218, K_44214);
(void)({ const Value t95240 = P14_44217; ({ const Value t95241[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t95240, NM(204), SITE(62355), t95241, uint32_t(5)); }); });
{ double e_44231 = 0.0;
for (; (e_44231 < 6.0); (e_44231 = (e_44231 + 1.0))) {
{
double a2_44232 = ((-40.0) + (e_44231 * 13.4));
(void)({ const Value t95243 = P14_44217; ({ const Value t95244[] = {listed({listed({Value(a2_44232), Value(32.0)}), listed({Value(a2_44232), Value(35.0)}), listed({Value((a2_44232 + 2.0)), Value(38.6)}), listed({Value((a2_44232 + 4.5)), Value(39.6)}), listed({Value((a2_44232 + 7.0)), Value(38.6)}), listed({Value((a2_44232 + 9.0)), Value(35.0)}), listed({Value((a2_44232 + 9.0)), Value(32.0)})}), ({ const Value t95245 = K_44214; ({ const Value t95246[] = {({ const Value t95247 = K_44214; ({ const Value t95248[] = {({ const Value t95249 = K_44214; ({ const Value t95250[] = {get(i_44215, NM(74), SITE(62356))}; invoke(t95249, NM(248), SITE(62357), t95250, uint32_t(1)); }); }), get(get(K_44214, NM(190), SITE(62358)), NM(62), SITE(62359)), Value(0.55)}; invoke(t95247, NM(189), SITE(62360), t95248, uint32_t(3)); }); })}; invoke(t95245, NM(188), SITE(62361), t95246, uint32_t(1)); }); }), Value(false)}; invoke(t95243, NM(203), SITE(62362), t95244, uint32_t(3)); }); });
(void)({ const Value t95251 = P14_44217; ({ const Value t95252[] = {Value((a2_44232 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95251, NM(204), SITE(62363), t95252, uint32_t(5)); }); });
}
} }
(void)({ const Value t95253 = P14_44217; ({ const Value t95254[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95253, NM(204), SITE(62364), t95254, uint32_t(5)); }); });
(void)({ const Value t95255 = P14_44217; ({ const Value t95256[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t95255, NM(204), SITE(62365), t95256, uint32_t(5)); }); });
if (less(get(get(K_44214, NM(190), SITE(62366)), NM(321), SITE(62367)), Value((-2.0)), 1)) {
{ double e_44233 = 0.0;
for (; (e_44233 < 9.0); (e_44233 = (e_44233 + 1.0))) {
(void)({ const Value t95258 = P14_44217; ({ const Value t95259[] = {Value(({ double t95261 = ((-40.0) + (e_44233 * 9.0)); (t95261 + (4.0 * std::sin(({ double t95260 = (num(get(K_44214, NM(94), SITE(62368))) * 0.06); (t95260 + (e_44233 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t95262 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t95262, Jmod(e_44233, 3.0)); }), Value(false)}; invoke(t95258, NM(204), SITE(62369), t95259, uint32_t(6)); }); });
} }
}
(void)f6522((-34.0), 15.0, 27.0, 8.0, P14_44217, rock2_44218, K_44214);
(void)f6522(20.0, 13.0, 22.0, 9.0, P14_44217, rock2_44218, K_44214);
(void)f6522((-104.0), 28.0, 44.0, 11.0, P14_44217, rock2_44218, K_44214);
(void)f6522(116.0, 26.0, 40.0, 12.0, P14_44217, rock2_44218, K_44214);
(void)({ const Value t95263[] = {K_44214, P14_44217, Value(150.0), Value(17.0), get(i_44215, NM(72), SITE(62370))}; call(G.skirt_435, undefined, t95263, uint32_t(5)); });
return undefined;
}
// sandstone 14050
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44537 = c[0]; Value X_44538 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t96353[] = {sd_44537, Value(1424.0), Value((num(X_44538) / 1800.0))}; call(G.noise_30, undefined, t96353, uint32_t(3)); })))));
}
// stripes 15349
Value w6667(const Call& c) { (void)c;     Value P14_45016 = c[0]; Value a2_45017 = c[1]; Value b_45018 = c[2]; Value w_45019 = c[3]; Value d_45020 = c[4]; Value h4_45021 = c[5]; Value n3_45022 = c[6]; Value q1_45023 = c[7]; Value q2_45024 = c[8]; 
{ double e_45025 = 0.0;
for (; less(Value(e_45025), n3_45022, 0); (e_45025 = (e_45025 + 1.0))) {
(void)({ const Value t97262 = P14_45016; ({ const Value t97263[] = {listed({listed({add(a2_45017, Value(((num(w_45019) * e_45025) / num(n3_45022)))), add(b_45018, h4_45021)}), listed({add(a2_45017, Value(((num(w_45019) * (e_45025 + 1.0)) / num(n3_45022)))), add(b_45018, h4_45021)}), listed({Value(({ double t97265 = (num(a2_45017) - num(d_45020)); (t97265 + (({ Value t97264 = add(w_45019, Value((2.0 * num(d_45020)))); (num(t97264) * (e_45025 + 1.0)); }) / num(n3_45022))); })), b_45018}), listed({Value(({ double t97267 = (num(a2_45017) - num(d_45020)); (t97267 + (({ Value t97266 = add(w_45019, Value((2.0 * num(d_45020)))); (num(t97266) * e_45025); }) / num(n3_45022))); })), b_45018})}), (truthy(double(i32(e_45025) & i32(1.0))) ? q1_45023 : q2_45024), Value(false)}; invoke(t97262, NM(203), SITE(63597), t97263, uint32_t(3)); }); });
} }
return undefined;
}
// beergarden 15598
Value w6690(const Call& c) { Globals& G = *now_; (void)c;     Value K_45169 = c[0]; Value q2_45170 = c[1]; Value T4_45171 = c[2]; 
Value P14_45172 = f89(K_45169, T4_45171, undefined);
(void)({ const Value t97651 = P14_45172; ({ const Value t97652[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(70), Value(2.0)}; invoke(t97651, NM(221), SITE(63833), t97652, uint32_t(5)); }); });
(void)({ const Value t97653 = P14_45172; ({ const Value t97654[] = {Value(9.4), Value(0.0), Value(10.5), TX(70), Value(4.0)}; invoke(t97653, NM(221), SITE(63834), t97654, uint32_t(5)); }); });
{ double e_45173 = 0.0;
for (; (e_45173 < 4.0); (e_45173 = (e_45173 + 1.0))) {
(void)({ const Value t97656[] = {P14_45172, Value(((-6.6) + (e_45173 * 3.6))), Value(2.2)}; call(G.table_502, undefined, t97656, uint32_t(3)); });
} }
if ((!truthy(({ const Value t97657[] = {K_45169}; call(G.warm2_497, undefined, t97657, uint32_t(1)); })) || less(get(get(K_45169, NM(91), SITE(63835)), NM(69), SITE(63836)), Value(0.2), 1))) {
return undefined;
}
for (Walk t97658(listed({Value((-3.6)), Value(3.6)})); t97658.next();) { Value a2_45174 = t97658.now();
(void)({ const Value t97659[] = {P14_45172, a2_45174, Value(2.9), Value(1.7), ({ Value t97660 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t97660, (less(a2_45174, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_501, undefined, t97659, uint32_t(5)); });
}
if (less(get(get(K_45169, NM(190), SITE(63837)), NM(321), SITE(63838)), Value((-9.0)), 1)) {
{
{ double e_45176 = 0.0;
for (; (e_45176 < 8.0); (e_45176 = (e_45176 + 1.0))) {
if (less(({ const Value t97662 = T4_45171; ({ const Value t97663[] = {Value((e_45176 + 3.0))}; invoke(t97662, NM(97), SITE(63839), t97663, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t97664[] = {K_45169, q2_45170, Value(((-7.0) + (e_45176 * 1.85))), made(SHAPE(1168), {TX(847), Value((truthy(double(i32(e_45176) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_45176, 3.0) == 0.0) ? TX(606) : ({ 0.0; undefined; })), Value(((e_45176 == 4.0) ? 2.0 : 0.0)), TX(6096)}), Value(e_45176)}; call(G.one2_498, undefined, t97664, uint32_t(5)); });
}
} }
Value g_45175 = ({ const Value t97665[] = {K_45169, Value(6.0), Value(0.9), ({ const Value t97666 = T4_45171; ({ const Value t97667[] = {Value(1.0)}; invoke(t97666, NM(97), SITE(63840), t97667, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97665, uint32_t(4)); });
(void)({ const Value t97668 = K_45169; ({ const Value t97669[] = {({ Value t97670 = get(q2_45170, NM(81), SITE(63841)); add(t97670, get(g_45175, NM(0), SITE(63842))); }), get(q2_45170, NM(74), SITE(63843)), made(SHAPE(1169), {TX(338), TX(6097), TX(72), TX(606), Value((num(get(g_45175, NM(1204), SITE(63844))) * 4.4)), get(g_45175, NM(85), SITE(63845))})}; invoke(t97668, NM(96), SITE(63846), t97669, uint32_t(3)); }); });
{ double e_45177 = 0.0;
for (; (e_45177 < 4.0); (e_45177 = (e_45177 + 1.0))) {
(void)({ const Value t97672 = P14_45172; ({ const Value t97673[] = {Value(((-6.0) + (e_45177 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t97672, NM(208), SITE(63847), t97673, uint32_t(6)); }); });
} }
}
}
{ double e_45178 = 0.0;
for (; (e_45178 <= 16.0); (e_45178 = (e_45178 + 1.0))) {
(void)({ const Value t97675 = P14_45172; ({ const Value t97676[] = {Value(((-8.0) + e_45178)), Value((3.7 + (0.5 * std::cos((e_45178 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t97675, NM(217), SITE(63848), t97676, uint32_t(6)); }); });
} }
return undefined;
}
// scots 16187
Value w6744(const Call& c) { (void)c;     Value set7_45518 = c[0]; Value h4_45519 = c[1]; 
return ({ const Value t98648[] = {Value(6.0), Value(function(w6745, "", 1, {h4_45519}, 2))}; call(set7_45518, undefined, t98648, uint32_t(2)); });
}
// caravan 17726
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value r_45625 = c[0]; 
return listed({({ Value t98779 = G.CARS_574; element(t98779, (truthy(({ const Value t98777 = r_45625; ({ const Value t98778[] = {TX(1913)}; invoke(t98777, NM(325), SITE(64494), t98778, uint32_t(1)); }); })) ? TX(1913) : TX(1915))); }), ({ Value t98782 = G.TOW_575; element(t98782, (truthy(({ const Value t98780 = r_45625; ({ const Value t98781[] = {TX(2365)}; invoke(t98780, NM(1028), SITE(64495), t98781, uint32_t(1)); }); })) ? TX(2364) : TX(300))); })});
}
// road 19931
Value w6968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46420 = c[0]; Value v_46421 = c[1]; Value N8_46422 = c[2]; 
Value T4_46423 = get(self, NM(798), SITE(66591)); Value q2_46424 = get(T4_46423, NM(442), SITE(66592)); Value p_46425 = ((({ Value t100852 = get(T4_46423, NM(94), SITE(66594)); (num(t100852) - num(({ const Value t100851 = get(self, NM(6), SITE(66595)); !t100851.none() ? t100851 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(524), SITE(66593)) : null);
(void)({ const Value t100853 = get(T4_46423, NM(94), SITE(66596)); set(self, NM(6), t100853, SITE(66597)); t100853; });
(void)({ const Value t100854 = q2_46424; set(self, NM(524), t100854, SITE(66598)); t100854; });
if (truthy(({ const Value t100858 = ({ const Value t100856 = p_46425; !truthy(t100856) ? t100856 : Value((std::fabs(({ Value t100855 = get(q2_46424, NM(86), SITE(66599)); (num(t100855) - num(get(p_46425, NM(86), SITE(66600)))); })) > 0.000001)); }); !truthy(t100858) ? t100858 : Value((std::fabs(({ Value t100857 = get(q2_46424, NM(86), SITE(66601)); (num(t100857) - num(get(p_46425, NM(86), SITE(66602)))); })) < 0.9)); }))) {
{
double d2_46428 = ({ Value t100859 = get(q2_46424, NM(86), SITE(66603)); (num(t100859) - num(get(p_46425, NM(86), SITE(66604)))); });
if ((d2_46428 < 0.0)) {
{
Value f3_46429 = ({ const Value t100860[] = {Value((({ Value t100861 = get(T4_46423, NM(892), SITE(66605)); (num(t100861) - num(get(p_46425, NM(86), SITE(66606)))); }) + 1.0))}; call(G.clamp_25, undefined, t100860, uint32_t(1)); });
(void)({ const Value t100862 = T4_46423; const Value t100864 = get(t100862, NM(892), SITE(66607)); const Value t100865 = add(t100864, Value((d2_46428 * num(f3_46429)))); set(t100862, NM(892), t100865, SITE(66608)); t100865; });
}
} else {
if ((equal(get(self, NM(107), SITE(66609)), Value(0.0)) && !truthy(get(self, NM(356), SITE(66610))))) {
{
(void)({ const Value t100866 = null; set(self, NM(107), t100866, SITE(66611)); t100866; });
(void)({ const double t100867 = Jround((num(get(p_46425, NM(86), SITE(66612))) - 0.01)); set(self, NM(156), Value(t100867), SITE(66613)); t100867; });
}
}
}
}
}
if (!equal(N8_46422, get(self, NM(86), SITE(66614)))) {
{
if (((equal(get(self, NM(107), SITE(66615)), null) && ({ Value t100868 = get(self, NM(156), SITE(66616)); less(t100868, Value((num(N8_46422) - 1.0)), 1); })) && less(N8_46422, get(self, NM(86), SITE(66617)), 0))) {
(void)({ const double t100869 = (num(N8_46422) - 1.0); set(self, NM(156), Value(t100869), SITE(66618)); t100869; });
}
(void)({ const Value t100870 = N8_46422; set(self, NM(86), t100870, SITE(66619)); t100870; });
}
}
if ((equal(get(self, NM(107), SITE(66620)), null) && ({ Value t100871 = get(self, NM(156), SITE(66621)); less(t100871, Value((num(get(q2_46424, NM(86), SITE(66622))) - 0.5)), 1); }))) {
(void)({ const double t100872 = Jmax(0.0, (std::floor(num(add(get(q2_46424, NM(86), SITE(66623)), Value(0.02)))) - 1.0)); set(self, NM(156), Value(t100872), SITE(66624)); t100872; });
}
if (!equal(get(self, NM(107), SITE(66625)), null)) {
{
(void)({ const double t100876 = ({ Value t100875 = get(self, NM(107), SITE(66626)); Jmin(num(t100875), (num(({ const Value t100873 = self; ({ const Value t100874[] = {s2_46420, v_46421}; invoke(t100873, NM(1662), SITE(66627), t100874, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(107), Value(t100876), SITE(66628)); t100876; });
}
}
Value over18_46426 = get(self, NM(2570), SITE(66629)); Value d_46427 = (truthy(over18_46426) ? ({ const Value t100877 = self; ({ const Value t100878[] = {s2_46420, ({ const Value t100879 = self; ({ const Value t100880[] = {v_46421, Value(1.8)}; invoke(t100879, NM(371), SITE(66630), t100880, uint32_t(2)); }); })}; invoke(t100877, NM(480), SITE(66631), t100878, uint32_t(2)); }); }) : null);
(void)({ const Value t100881 = d_46427; set(self, NM(545), t100881, SITE(66632)); t100881; });
if (truthy(get(self, NM(356), SITE(66633)))) {
{
if ((equal(d_46427, null) || less(d_46427, ({ const Value t100882 = self; ({ const Value t100883[] = {v_46421}; invoke(t100882, NM(371), SITE(66634), t100883, uint32_t(1)); }); }), 1))) {
(void)({ const bool t100884 = false; set(self, NM(356), Value(t100884), SITE(66635)); t100884; });
} else {
if (equal(get(self, NM(107), SITE(66636)), null)) {
(void)({ const double t100885 = 0.0; set(self, NM(107), Value(t100885), SITE(66637)); t100885; });
}
}
}
} else {
if ((!equal(d_46427, null) && less(d_46427, ({ const Value t100886 = self; ({ const Value t100887[] = {v_46421}; invoke(t100886, NM(371), SITE(66638), t100887, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t100888 = get(T4_46423, NM(892), SITE(66639)); less(t100888, Value((num(get(q2_46424, NM(86), SITE(66640))) - 0.5)), 1); }) && less(d_46427, Value(Jmax(3.0, (num(v_46421) * 0.3))), 0))) {
{
(void)({ const bool t100889 = true; set(self, NM(356), Value(t100889), SITE(66641)); t100889; });
(void)({ const double t100891 = Jround(Jmax(0.0, ({ Value t100890 = get(T4_46423, NM(892), SITE(66642)); (num(t100890) - num(get(q2_46424, NM(86), SITE(66643)))); }))); set(self, NM(107), Value(t100891), SITE(66644)); t100891; });
}
} else {
if (!equal(get(self, NM(107), SITE(66645)), null)) {
{
(void)({ const Value t100892 = null; set(self, NM(107), t100892, SITE(66646)); t100892; });
(void)({ const double t100894 = Jmax(0.0, (Jmin(num(N8_46422), num(({ const Value t100893[] = {q2_46424, Value(1.0)}; call(G.lanesOf_44, undefined, t100893, uint32_t(2)); }))) - 1.0)); set(self, NM(156), Value(t100894), SITE(66647)); t100894; });
}
}
}
}
}
}
return undefined;
}
// strip 19997
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_46450 = c[0]; Value t1_46451 = c[1]; Value o_46452 = c[2]; 
Value a2_46453 = get(self, NM(1405), SITE(66678)); Value i_46454 = ({ const Value t100919[] = {Value(Jround((num(t0_46450) / G.STEP2_639))), Value(0.0), Value(G.SEE_640)}; call(G.clamp_25, undefined, t100919, uint32_t(3)); }); Value j_46455 = ({ const Value t100920[] = {Value(std::ceil((num(t1_46451) / G.STEP2_639))), i_46454, Value(G.SEE_640)}; call(G.clamp_25, undefined, t100920, uint32_t(3)); });
double lo_46456 = 99.0; double hi_46457 = (-99.0);
{ Value k_46462 = i_46454;
for (; less(k_46462, j_46455, 2); (k_46462 = Value((num(k_46462) + 1.0)))) {
{
(void)(lo_46456 = ({ double t100922 = lo_46456; Jmin(t100922, num(element(a2_46453, k_46462))); }));
(void)(hi_46457 = ({ double t100923 = hi_46457; Jmax(t100923, num(element(a2_46453, k_46462))); }));
}
} }
if (truthy(({ const Value t100925 = ({ const Value t100924 = o_46452; !truthy(t100924) ? t100924 : Value(less(get(o_46452, NM(85), SITE(66679)), Value(0.0), 1)); }); !truthy(t100925) ? t100925 : Value(less(t0_46450, Value(1.2), 0)); }))) {
{
Value g_46463 = ({ const Value t100926 = self; ({ const Value t100927[] = {get(self, NM(493), SITE(66680))}; invoke(t100926, NM(33), SITE(66681), t100927, uint32_t(1)); }); });
(void)(lo_46456 = ({ double t100928 = lo_46456; Jmin(Jmin(t100928, num(g_46463)), Jmax(num(element(a2_46453, 0.0)), num(g_46463))); }));
(void)(hi_46457 = ({ double t100929 = hi_46457; Jmax(Jmax(t100929, num(g_46463)), Jmin(num(element(a2_46453, 0.0)), num(g_46463))); }));
}
}
Value h4_46458 = ({ const Value t100930[] = {get(self, NM(798), SITE(66682))}; call(G.halfOf_635, undefined, t100930, uint32_t(1)); }); Value q2_46459 = get(get(self, NM(798), SITE(66683)), NM(442), SITE(66684)); Value z_46460 = ({ const Value t100931 = get(get(self, NM(798), SITE(66685)), NM(32), SITE(66686)); ({ const Value t100932[] = {(truthy(o_46452) ? get(o_46452, NM(81), SITE(66687)) : get(get(self, NM(798), SITE(66688)), NM(81), SITE(66689)))}; invoke(t100931, NM(87), SITE(66690), t100932, uint32_t(1)); }); }); double e_46461 = (truthy(({ const Value t100939 = ({ const Value t100937 = o_46452; !truthy(t100937) ? t100937 : Value(!equal(get(self, NM(107), SITE(66695)), null)); }); !truthy(t100939) ? t100939 : Value(({ double t100938 = lo_46456; (t100938 > (num(get(q2_46459, NM(86), SITE(66696))) - 0.5)); })); })) ? ({ Value t100936 = ({ double t100935 = ({ double t100934 = G.LANE_32; (t100934 * ({ Value t100933 = get(z_46460, NM(86), SITE(66691)); (num(t100933) - num(get(q2_46459, NM(86), SITE(66692)))); })); }); add(Value(t100935), get(z_46460, NM(1128), SITE(66693))); }); (num(t100936) - num(get(q2_46459, NM(1128), SITE(66694)))); }) : 0.0);
return made(SHAPE(1216), {Value(((({ double t100941 = G.OURS_33; (t100941 + ({ double t100940 = G.LANE_32; (t100940 * lo_46456); })); }) - num(h4_46458)) + e_46461)), add(add(Value(({ double t100943 = G.OURS_33; (t100943 + ({ double t100942 = G.LANE_32; (t100942 * hi_46457); })); })), h4_46458), Value(e_46461)), t1_46451});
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
// shut 25725
Value w7240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47522 = c[0]; Value side7_47523 = c[1]; Value t103704 = c[2]; if (t103704.undef()) t103704 = Value(0.0); Value r_47524 = t103704; 
Value w_47525 = get(self, NM(32), SITE(69380)); Value l_47526 = ({ const Value t103705 = w_47525; ({ const Value t103706[] = {Value((({ double t103707 = (num(X_47522) - num(r_47524)); (t103707 - num(get(G.STOP_527, NM(127), SITE(69381)))); }) - 60.0)), add(({ Value t103708 = add(X_47522, r_47524); add(t103708, get(G.STOP_527, NM(127), SITE(69382))); }), Value(60.0))}; invoke(t103705, NM(83), SITE(69383), t103706, uint32_t(2)); }); });
for (Walk t103709(l_47526); t103709.next();) { Value i_47528 = t103709.now();
{
Value k_47529 = get(i_47528, NM(9), SITE(69384));
if (((((equal(k_47529, TX(41)) || equal(k_47529, TX(42))) || equal(k_47529, TX(43))) || equal(k_47529, TX(152))) || equal(k_47529, TX(636)))) {
{
if ((({ Value t103710 = add(X_47522, r_47524); less(t103710, get(i_47528, NM(81), SITE(69385)), 1); }) && ({ double t103711 = (num(X_47522) - num(r_47524)); less(Value(t103711), get(i_47528, NM(82), SITE(69386)), 0); }))) {
return k_47529;
}
}
} else {
if (equal(k_47529, TX(97))) {
{
if ((({ Value t103712 = add(X_47522, r_47524); less(t103712, get(i_47528, NM(81), SITE(69387)), 1); }) && ({ double t103714 = (num(X_47522) - num(r_47524)); less(Value(t103714), ({ const Value t103713 = get(i_47528, NM(82), SITE(69388)); !t103713.none() ? t103713 : get(i_47528, NM(81), SITE(69389)); }), 0); }))) {
return k_47529;
}
}
} else {
if ((equal(k_47529, TX(17)) || equal(k_47529, TX(18)))) {
{
if (truthy((less(side7_47523, Value(0.0), 1) ? Value(({ double t103715 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69390))))); less(Value(t103715), add(add(get(G.STOP_527, NM(127), SITE(69391)), Value(45.0)), r_47524), 0); })) : ({ const Value t103717 = get(i_47528, NM(454), SITE(69392)); !truthy(t103717) ? t103717 : Value(({ double t103716 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69393))))); less(Value(t103716), add(Value(60.0), r_47524), 0); })); })))) {
return k_47529;
}
}
} else {
if (equal(k_47529, TX(182))) {
{
if (({ double t103718 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69394))))); less(Value(t103718), add(Value(30.0), r_47524), 0); })) {
return k_47529;
}
}
}
}
}
}
}
}
Value C3_47527 = get(w_47525, NM(1362), SITE(69395));
if (truthy(({ Value t103720; t103720 = ({ const Value t103721 = C3_47527; if (t103721.none()) goto L103719; get(t103721, NM(794), SITE(69396)); }); L103719: t103720; }))) {
{
double n3_47530 = std::floor((num(X_47522) / 6000.0));
{ double j_47531 = (n3_47530 - 1.0);
for (; (j_47531 <= (n3_47530 + 1.0)); (j_47531 = (j_47531 + 1.0))) {
{
Value q2_47532 = ({ const Value t103723 = C3_47527; ({ const Value t103724[] = {Value(j_47531)}; invoke(t103723, NM(794), SITE(69397), t103724, uint32_t(1)); }); });
if (truthy(({ const Value t103726 = q2_47532; !truthy(t103726) ? t103726 : Value(({ double t103725 = std::fabs((num(get(q2_47532, NM(81), SITE(69398))) - num(X_47522))); less(Value(t103725), add(Value(34.0), r_47524), 0); })); }))) {
return TX(6200);
}
}
} }
}
}
if (truthy(({ const Value t103727 = lengthOf(l_47526, SITE(69399)); !truthy(t103727) ? t103727 : Value(equal(r_47524, Value(0.0))); }))) {
{
for (Walk t103728(l_47526); t103728.next();) { Value i_47533 = t103728.now();
if ((((equal(get(i_47533, NM(9), SITE(69400)), TX(159)) && less(side7_47523, Value(0.0), 0)) && less(get(i_47533, NM(74), SITE(69401)), Value(130.0), 0)) && (std::fabs((num(get(i_47533, NM(81), SITE(69402))) - num(X_47522))) < 26.0))) {
return TX(159);
}
}
}
}
return TX(26);
}
// into 26028
Value w7287(const Call& c) { Globals& G = *now_; (void)c;     Value len_47716 = c[0]; Value t104112 = c[1]; if (t104112.undef()) t104112 = Value(3.0); Value shift_47717 = t104112; 
Value k_47718 = add(add(Value(Jround((num(len_47716) * 5.0))), TX(183)), shift_47717);
Value n3_47719 = ({ const Value t104113 = G.into__836; ({ const Value t104114[] = {k_47718}; invoke(t104113, NM(147), SITE(69651), t104114, uint32_t(1)); }); });
if (({ Value t104115 = n3_47719; equal(t104115, ({ 0.0; undefined; })); })) {
{
(void)(n3_47719 = Value(99.0));
double w_47720 = (less(len_47716, Value(5.4), 0) ? 1.8 : (less(len_47716, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_47721 = listed({made(SHAPE(1279), {({ const Value t104116[] = {Value(0.0), get(G.STOP_527, NM(820), SITE(69652)), Value(4.6), Value(1.9)}; call(G.box3_828, undefined, t104116, uint32_t(4)); })})});
{ double s2_47722 = (-4.0);
for (; (s2_47722 < 14.0); (void)(s2_47722 = (s2_47722 + 0.25))) {
{
Value rec_47723 = Value(array()); Value q2_47724 = ({ Value t104118 = made(SHAPE(1280), {Value(s2_47722), add(get(G.STOP_527, NM(820), SITE(69653)), shift_47717), Value(0.0), len_47716, Value(0.0), Value(w_47720)}); Value t104119 = get(G.STOP_527, NM(820), SITE(69654)); f685(t104118, t104119, Value(0.0), T4_47721, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_47723, undefined); });
if (({ Value t104120 = get(q2_47724, NM(825), SITE(69655)); !equal(t104120, ({ 0.0; undefined; })); })) {
{
(void)(n3_47719 = Value(({ double t104121 = (num(get(rec_47723, NM(82), SITE(69656))) - 2.3); (t104121 - (num(len_47716) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t104122 = G.into__836; ({ const Value t104123[] = {k_47718, n3_47719}; invoke(t104122, NM(150), SITE(69657), t104123, uint32_t(2)); }); });
}
}
return n3_47719;
}
// clamp01 26107
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value x_47767 = c[0]; 
return ({ const Value t104213[] = {Value(0.0), ({ const Value t104214[] = {Value(1.0), x_47767}; call(G.min5_811, undefined, t104214, uint32_t(2)); })}; call(G.max5_812, undefined, t104213, uint32_t(2)); });
}
// at11 27137
Value f7379(Value q2_48011, Value i_47994) { Globals& G = *now_; 
return ({ const Value t105175[] = {i_47994, q2_48011}; call(G.dockAt_529, undefined, t105175, uint32_t(2)); });
}
// function 27149
Value w7385(const Call& c) { (void)c;     Value g2_48032 = c[0]; 
return Value(equal(get(g2_48032, NM(493), SITE(70580)), TX(913)));
}
// function 32098
static Sleeper g7495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48406 = c[0]; 
Value o_48407 = ({ const Value t106903 = S37_48406; ({ const Value t106904[] = {TX(665)}; invoke(t106903, NM(888), SITE(71998), t106904, uint32_t(1)); }); }); Value k_48408 = ({ const Value t106905[] = {S37_48406}; call(G.breed_941, undefined, t106905, uint32_t(1)); }); Value d_48409 = ({ const Value t106906 = S37_48406; ({ const Value t106907[] = {k_48408, o_48407}; invoke(t106906, NM(889), SITE(71999), t106907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106908 = o_48407; ({ const Value t106909[] = {get(S37_48406, NM(0), SITE(72000)), get(S37_48406, NM(74), SITE(72001))}; invoke(t106908, NM(886), SITE(72002), t106909, uint32_t(2)); }); })});
(void)({ const bool t106910 = true; set(d_48409, NM(891), Value(t106910), SITE(72003)); t106910; });
(void)(co_await Each{({ const Value t106911 = o_48407; ({ const Value t106912[] = {TX(770), Value(2.2)}; invoke(t106911, NM(890), SITE(72004), t106912, uint32_t(2)); }); })});
(void)({ const bool t106913 = true; set(d_48409, NM(445), Value(t106913), SITE(72005)); t106913; });
(void)({ const bool t106914 = false; set(d_48409, NM(894), Value(t106914), SITE(72006)); t106914; });
double t_48410 = 90.0;
Value buy2_48411 = ({ const Value t106915 = S37_48406; ({ const Value t106916[] = {({ const Value t106917 = o_48407; ({ const Value t106918[] = {({ const Value t106919 = S37_48406; ({ const Value t106920[] = {Value(16.0), Value(40.0)}; invoke(t106919, NM(86), SITE(72007), t106920, uint32_t(2)); }); })}; invoke(t106917, NM(331), SITE(72008), t106918, uint32_t(1)); }); })}; invoke(t106915, NM(283), SITE(72009), t106916, uint32_t(1)); }); });
while (((t_48410 > 0.0) && !truthy(get(buy2_48411, NM(825), SITE(72010))))) {
{
Value s2_48412 = ({ const Value t106921 = S37_48406; ({ const Value t106922[] = {Value(2.0), Value(6.0)}; invoke(t106921, NM(86), SITE(72011), t106922, uint32_t(2)); }); });
(void)(t_48410 = (t_48410 - num(s2_48412)));
Value m3_48413 = ({ const Value t106923 = S37_48406; ({ const Value t106924[] = {TX(1278), TX(6224), TX(2544), TX(4121), TX(2575), (truthy(({ const Value t106925 = S37_48406; ({ const Value t106926[] = {Value(0.3)}; invoke(t106925, NM(571), SITE(72012), t106926, uint32_t(1)); }); })) ? TX(6225) : TX(1278))}; invoke(t106923, NM(887), SITE(72013), t106924, uint32_t(6)); }); });
(void)({ const bool t106927 = equal(m3_48413, TX(2544)); set(d_48409, NM(730), Value(t106927), SITE(72014)); t106927; });
(void)({ const double t106928 = (equal(m3_48413, TX(4121)) ? 1.0 : 0.0); set(d_48409, NM(727), Value(t106928), SITE(72015)); t106928; });
if (equal(m3_48413, TX(6224))) {
(void)({ const Value t106929[] = {S37_48406, d_48409}; call(G.bark_942, undefined, t106929, uint32_t(2)); });
}
if (equal(m3_48413, TX(2575))) {
(void)({ const Value t106930 = S37_48406; ({ const Value t106931[] = {TX(1127), Value((-24.0)), d_48409}; invoke(t106930, NM(870), SITE(72016), t106931, uint32_t(3)); }); });
}
if (equal(m3_48413, TX(6225))) {
(void)({ const Value t106932 = S37_48406; ({ const Value t106933[] = {TX(6225), Value((-18.0)), d_48409}; invoke(t106932, NM(870), SITE(72017), t106933, uint32_t(3)); }); });
}
if (truthy(({ const Value t106934 = S37_48406; ({ const Value t106935[] = {Value(0.4)}; invoke(t106934, NM(571), SITE(72018), t106935, uint32_t(1)); }); }))) {
(void)({ const double t106936 = (-num(get(d_48409, NM(85), SITE(72019)))); set(d_48409, NM(85), Value(t106936), SITE(72020)); t106936; });
}
(void)(co_await Each{({ const Value t106937 = S37_48406; ({ const Value t106938[] = {s2_48412}; invoke(t106937, NM(822), SITE(72021), t106938, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t106939 = S37_48406; ({ const Value t106940[] = {Value(function(w7496, "", 0, {buy2_48411}, 2)), Value(60.0)}; invoke(t106939, NM(903), SITE(72022), t106940, uint32_t(2)); }); })});
(void)({ const bool t106941 = false; set(d_48409, NM(730), Value(t106941), SITE(72023)); t106941; });
(void)({ const double t106942 = 0.0; set(d_48409, NM(727), Value(t106942), SITE(72024)); t106942; });
(void)({ const double t106943 = 14.0; set(d_48409, NM(720), Value(t106943), SITE(72025)); t106943; });
(void)({ const Value t106944[] = {S37_48406, d_48409, Value((-20.0))}; call(G.bark_942, undefined, t106944, uint32_t(3)); });
(void)({ const Value t106945 = S37_48406; ({ const Value t106946[] = {TX(6226), Value((-28.0)), d_48409, Value(1.2)}; invoke(t106945, NM(870), SITE(72026), t106946, uint32_t(4)); }); });
(void)({ const double t106947 = 1.0; set(o_48407, NM(117), Value(t106947), SITE(72027)); t106947; });
(void)(co_await Each{({ const Value t106948 = o_48407; ({ const Value t106949[] = {get(S37_48406, NM(0), SITE(72028)), get(S37_48406, NM(74), SITE(72029))}; invoke(t106948, NM(886), SITE(72030), t106949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106950 = o_48407; ({ const Value t106951[] = {TX(770), Value(2.0)}; invoke(t106950, NM(890), SITE(72031), t106951, uint32_t(2)); }); })});
(void)({ const bool t106953 = ({ const bool t106952 = false; set(d_48409, NM(891), Value(t106952), SITE(72032)); t106952; }); set(d_48409, NM(445), Value(t106953), SITE(72033)); t106953; });
(void)({ const bool t106954 = true; set(d_48409, NM(894), Value(t106954), SITE(72034)); t106954; });
(void)(co_await Each{({ const Value t106955 = o_48407; invoke(t106955, NM(892), SITE(72035), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32593
static Sleeper g7535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48523 = c[0]; 
Value L2_48524 = get(get(S37_48523, NM(907), SITE(72682)), NM(62), SITE(72683)); Value k_48525 = (equal(L2_48524, TX(10)) ? TX(978) : (equal(L2_48524, TX(57)) ? TX(852) : (equal(L2_48524, TX(58)) ? TX(1009) : (truthy(({ const Value t107878 = S37_48523; ({ const Value t107879[] = {Value(0.5)}; invoke(t107878, NM(571), SITE(72684), t107879, uint32_t(1)); }); })) ? TX(6233) : TX(6234))))); bool walks_48526 = equal(k_48525, TX(1009)); Value n3_48527 = ({ const Value t107880 = S37_48523; ({ const Value t107881[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t107880, NM(887), SITE(72685), t107881, uint32_t(3)); }); }); Value l_48528 = Value(array()); Value c2_48529 = ({ const Value t107882 = S37_48523; ({ const Value t107883[] = {TX(675), get(S37_48523, NM(0), SITE(72686)), get(S37_48523, NM(74), SITE(72687)), Value(30.0)}; invoke(t107882, NM(901), SITE(72688), t107883, uint32_t(4)); }); }); Value side7_48530 = ({ const Value t107884 = S37_48523; ({ const Value t107885[] = {Value((-1.0)), Value(1.0)}; invoke(t107884, NM(887), SITE(72689), t107885, uint32_t(2)); }); });
(void)({ c2_48529; undefined; });
{ double i_48534 = 0.0;
for (; less(Value(i_48534), n3_48527, 0); (i_48534 = (i_48534 + 1.0))) {
(void)({ const Value t107887 = l_48528; ({ const Value t107888[] = {({ const Value t107889 = S37_48523; ({ const Value t107890[] = {k_48525, null, made(SHAPE(1302), {(walks_48526 ? (less(side7_48530, Value(0.0), 1) ? Value(({ double t107891 = (num(element(get(S37_48523, NM(288), SITE(72690)), 0.0)) - 1.0); (t107891 - (i_48534 * 0.6)); })) : ({ Value t107892 = add(element(get(S37_48523, NM(288), SITE(72691)), 1.0), Value(1.0)); add(t107892, Value((i_48534 * 0.6))); })) : Value(({ Value t107893 = get(S37_48523, NM(0), SITE(72692)); (num(t107893) - (num(side7_48530) * (9.0 + (i_48534 * 1.3)))); }))), ({ Value t107896 = get(S37_48523, NM(74), SITE(72693)); add(t107896, ({ const Value t107894 = S37_48523; ({ const Value t107895[] = {Value((-0.3)), Value(0.3)}; invoke(t107894, NM(86), SITE(72694), t107895, uint32_t(2)); }); })); }), (walks_48526 ? Value(0.0) : ({ const Value t107897 = S37_48523; ({ const Value t107898[] = {Value(4.0), Value(6.0)}; invoke(t107897, NM(86), SITE(72695), t107898, uint32_t(2)); }); })), (equal(k_48525, TX(6234)) ? ({ const Value t107899 = S37_48523; ({ const Value t107900[] = {Value(1.15), Value(1.3)}; invoke(t107899, NM(86), SITE(72696), t107900, uint32_t(2)); }); }) : Value(1.0)), side7_48530})}; invoke(t107889, NM(889), SITE(72697), t107890, uint32_t(3)); }); })}; invoke(t107887, NM(5), SITE(72698), t107888, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t107901 = S37_48523; ({ Arr* t107902 = array(1); spread(t107902, ({ const Value t107903 = l_48528; ({ const Value t107904[] = {Value(function(w7536, "", 2, {S37_48523, n3_48527, Value(walks_48526)}, 2))}; invoke(t107903, NM(41), SITE(72699), t107904, uint32_t(1)); }); })); const Value t107902r = invoke(t107901, NM(232), SITE(72700), t107902->a, uint32_t(t107902->n)); keep(t107902); t107902r; }); })});
Value jobs_48531 = ({ const Value t107905 = l_48528; ({ const Value t107906[] = {Value(function(w7538, "", 1, {S37_48523}, 2))}; invoke(t107905, NM(41), SITE(72701), t107906, uint32_t(1)); }); });
Value q2_48532 = ({ const Value t107907 = jobs_48531; ({ const Value t107908[] = {Value(function(w7540, "", 1, {S37_48523}, 2))}; invoke(t107907, NM(41), SITE(72702), t107908, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107909 = S37_48523; ({ const Value t107910[] = {Value(function(w7541, "", 0, {q2_48532, S37_48523}, 2)), Value(40.0)}; invoke(t107909, NM(903), SITE(72703), t107910, uint32_t(2)); }); })});
for (Walk t107911(q2_48532); t107911.next();) { Value j_48542 = t107911.now();
(void)({ const bool t107912 = true; set(j_48542, NM(825), Value(t107912), SITE(72704)); t107912; });
}
Value to_48533 = ({ const Value t107913 = S37_48523; ({ const Value t107914[] = {Value((-1.0)), Value(1.0)}; invoke(t107913, NM(887), SITE(72705), t107914, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107915 = S37_48523; ({ Arr* t107916 = array(1); spread(t107916, ({ const Value t107917 = l_48528; ({ const Value t107918[] = {Value(function(w7543, "", 2, {S37_48523, Value(walks_48526), to_48533}, 2))}; invoke(t107917, NM(41), SITE(72706), t107918, uint32_t(1)); }); })); const Value t107916r = invoke(t107915, NM(232), SITE(72707), t107916->a, uint32_t(t107916->n)); keep(t107916); t107916r; }); })});
co_return undefined;
}
Value w7535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 34287
Value w7665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48937 = c[0]; 
if (equal(S37_48937, get(self, NM(1661), SITE(74078)))) {
(void)({ const Value t109573 = null; set(self, NM(1661), t109573, SITE(74079)); t109573; });
}
for (Walk t109574(({ const Value t109575 = get(self, NM(1508), SITE(74080)); truthy(t109575) ? t109575 : Value(array()); })); t109574.next();) { Value t_48939 = t109574.now();
if (equal(get(t_48939, NM(1752), SITE(74081)), S37_48937)) {
(void)({ const Value t109576 = null; set(t_48939, NM(1752), t109576, SITE(74082)); t109576; });
}
}
Value i_48938 = ({ const Value t109577 = get(self, NM(2645), SITE(74083)); ({ const Value t109578[] = {S37_48937}; invoke(t109577, NM(328), SITE(74084), t109578, uint32_t(1)); }); });
if (less(i_48938, Value(0.0), 3)) {
(void)({ const Value t109579 = get(self, NM(2645), SITE(74085)); ({ const Value t109580[] = {i_48938, Value(1.0)}; invoke(t109579, NM(284), SITE(74086), t109580, uint32_t(2)); }); });
}
for (Walk t109581(get(S37_48937, NM(1363), SITE(74087))); t109581.next();) { Value g_48940 = t109581.now();
if (truthy(get(g_48940, NM(474), SITE(74088)))) {
{
(void)({ const bool t109582 = false; set(g_48940, NM(474), Value(t109582), SITE(74089)); t109582; });
(void)({ const Value t109585 = ({ const Value t109583[] = {({ const Value t109584 = get(g_48940, NM(82), SITE(74090)); !t109584.none() ? t109584 : Value(0.0); }), get(g_48940, NM(93), SITE(74091))}; call(G.min8_973, undefined, t109583, uint32_t(2)); }); set(g_48940, NM(82), t109585, SITE(74092)); t109585; });
}
}
}
for (Walk t109586(({ Arr* t109587 = array(1); spread(t109587, get(self, NM(2643), SITE(74093))); Value{t109587}; })); t109586.next();) { Value q2_48941 = t109586.now();
if (equal(get(q2_48941, NM(2108), SITE(74094)), S37_48937)) {
(void)({ const Value t109588 = get(self, NM(2643), SITE(74095)); ({ const Value t109589[] = {q2_48941}; invoke(t109588, NM(471), SITE(74096), t109589, uint32_t(1)); }); });
}
}
(void)({ Value t109591; t109591 = ({ const Value t109592 = self; const Value t109593 = get(t109592, NM(1802), SITE(74097)); if (t109593.none()) goto L109590; ({ const Value t109594[] = {made(SHAPE(1331), {get(self, NM(93), SITE(74098)), get(get(S37_48937, NM(857), SITE(74099)), NM(1), SITE(74100)), get(S37_48937, NM(93), SITE(74101))})}; call(t109593, t109592, t109594, uint32_t(1)); }); }); L109590: t109591; });
return undefined;
}
// pick 34406
Value w7687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_48990 = c[0]; Value only2_48991 = c[1]; 
Value H5_48992 = get(self, NM(1784), SITE(74259)); Value all6_48993 = ({ const Value t109750 = G.PLAYS_936; ({ const Value t109751[] = {Value(function(w7688, "", 1, {r_48990, only2_48991, self}, 2))}; invoke(t109750, NM(4), SITE(74260), t109751, uint32_t(1)); }); }); Value known4_48994 = ({ const Value t109752 = all6_48993; ({ const Value t109753[] = {Value(function(w7690, "", 1, {H5_48992}, 2))}; invoke(t109752, NM(4), SITE(74261), t109753, uint32_t(1)); }); }); Value base9_48995 = (truthy(lengthOf(known4_48994, SITE(74263))) ? ({ Arr* t109754 = array(1); spread(t109754, ({ const Value t109755 = known4_48994; ({ const Value t109756[] = {Value(function(w7691, "", 1, {H5_48992}, 2))}; invoke(t109755, NM(41), SITE(74262), t109756, uint32_t(1)); }); })); const Value t109754r = call(G.min8_973, undefined, t109754->a, uint32_t(t109754->n)); keep(t109754); t109754r; }) : Value(0.0)); Value L2_48996 = ({ const Value t109759 = ({ const Value t109757 = all6_48993; ({ const Value t109758[] = {Value(function(w7692, "", 1, {H5_48992, base9_48995}, 2))}; invoke(t109757, NM(41), SITE(74264), t109758, uint32_t(1)); }); }); ({ const Value t109760[] = {Value(function(w7693, "", 2, {}, 2))}; invoke(t109759, NM(21), SITE(74265), t109760, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_48996, SITE(74266)))) {
return null;
}
Value few_48997 = ({ const Value t109761 = L2_48996; ({ const Value t109762[] = {Value(function(w7694, "", 1, {L2_48996}, 2))}; invoke(t109761, NM(4), SITE(74267), t109762, uint32_t(1)); }); }); Value late_48998 = ({ const Value t109763[] = {({ const Value t109769 = ({ const Value t109767 = ({ const Value t109765 = ({ Arr* t109764 = array(1); spread(t109764, L2_48996); Value{t109764}; }); ({ const Value t109766[] = {Value(function(w7695, "", 1, {}, 2))}; invoke(t109765, NM(4), SITE(74268), t109766, uint32_t(1)); }); }); ({ const Value t109768[] = {Value(function(w7696, "", 2, {}, 2))}; invoke(t109767, NM(21), SITE(74269), t109768, uint32_t(1)); }); }); ({ const Value t109770[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_48996, SITE(74270))) * 0.55)) | i32(0.0)))}; invoke(t109769, NM(187), SITE(74271), t109770, uint32_t(2)); }); })}; construct(global(NM(428), SITE(74272)), t109763, uint32_t(1)); }); Value F6_48999 = ({ const Value t109771 = few_48997; ({ const Value t109772[] = {Value(function(w7697, "", 1, {late_48998}, 2))}; invoke(t109771, NM(4), SITE(74273), t109772, uint32_t(1)); }); }); Value from3_49000 = (truthy(lengthOf(F6_48999, SITE(74274))) ? F6_48999 : few_48997);
Value like_49001 = Value(function(w7698, "like", 1, {self}, 2));
if (!truthy(only2_48991)) {
(void)({ const Value t109773 = from3_49000; ({ const Value t109774[] = {Value(function(w7699, "", 2, {like_49001}, 2))}; invoke(t109773, NM(21), SITE(74275), t109774, uint32_t(1)); }); });
}
{ double n3_49019 = 0.0;
for (; truthy(({ const bool t109776 = (n3_49019 < 6.0); !t109776 ? Value(t109776) : lengthOf(from3_49000, SITE(74276)); })); (n3_49019 = (n3_49019 + 1.0))) {
{
const Value t109782 = listOf(({ const Value t109777 = from3_49000; ({ const Value t109778[] = {Value(double(i32(({ Value t109781 = (truthy(only2_48991) ? ({ const Value t109779 = self; invoke(t109779, NM(1274), SITE(74277), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t109780 = self; invoke(t109780, NM(1274), SITE(74278), nullptr, uint32_t(0)); })), 1.7))); (num(t109781) * num(lengthOf(from3_49000, SITE(74279)))); })) | i32(0.0))), Value(1.0)}; invoke(t109777, NM(284), SITE(74280), t109778, uint32_t(2)); }); })); Value q2_49020 = element(t109782, 0.0); Value spot6_49021 = ({ const Value t109783 = self; ({ const Value t109784[] = {get(q2_49020, NM(571), SITE(74281))}; invoke(t109783, NM(794), SITE(74282), t109784, uint32_t(1)); }); });
if (!truthy(spot6_49021)) {
continue;
}
(void)({ Value t109788 = get(get(q2_49020, NM(571), SITE(74286)), NM(1), SITE(74287)); ({ const Value t109787 = listed({add(element(get(q2_49020, NM(155), SITE(74283)), 0.0), Value(1.0)), ({ const Value t109786 = add(({ const Value t109785 = get(H5_48992, NM(6), SITE(74284)); truthy(t109785) ? t109785 : Value(0.0); }), Value(1.0)); set(H5_48992, NM(6), t109786, SITE(74285)); t109786; })}); put(H5_48992, t109788, t109787); t109787; }); });
(void)({ Value t109790; t109790 = ({ const Value t109791 = self; const Value t109792 = get(t109791, NM(2650), SITE(74288)); if (t109792.none()) goto L109789; ({ const Value t109793[] = {H5_48992}; call(t109792, t109791, t109793, uint32_t(1)); }); }); L109789: t109790; });
return ({ Obj* t109794 = object(2); copyInto(t109794, get(q2_49020, NM(571), SITE(74289))); t109794->put(NM(794), spot6_49021); Value{t109794}; });
}
} }
return null;
}
// room_ 34456
Value w7704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49044 = c[0]; Value z_49045 = c[1]; Value w_49046 = c[2]; Value crowd4_49047 = c[3]; 
Value h4_49048 = ({ const Value t109880[] = {Value(0.4), Value(((num(w_49046) / 2.0) - 0.2))}; call(G.max8_974, undefined, t109880, uint32_t(2)); });
return ({ const bool t109887 = !truthy(({ const Value t109882 = ({ const Value t109881 = self; invoke(t109881, NM(948), SITE(74388), nullptr, uint32_t(0)); }); ({ const Value t109883[] = {Value(function(w7705, "", 1, {x_49044, h4_49048, z_49045}, 2))}; invoke(t109882, NM(8), SITE(74389), t109883, uint32_t(1)); }); })); !t109887 ? Value(t109887) : ({ const Value t109886 = crowd4_49047; truthy(t109886) ? t109886 : Value(!truthy(({ const Value t109884 = f1399(self); ({ const Value t109885[] = {Value(function(w7706, "", 1, {x_49044, h4_49048, z_49045}, 2))}; invoke(t109884, NM(8), SITE(74390), t109885, uint32_t(1)); }); }))); }); });
}
// indoors 34560
Value w7723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49147 = get(self, NM(897), SITE(74546));
return (!truthy(P14_49147) ? Value(array()) : ({ const Value t110083 = ({ const Value t110081 = ({ const Value t110080 = self; invoke(t110080, NM(232), SITE(74547), nullptr, uint32_t(0)); }); ({ const Value t110082[] = {Value(function(w7724, "", 1, {}, 2))}; invoke(t110081, NM(4), SITE(74548), t110082, uint32_t(1)); }); }); ({ const Value t110084[] = {Value(function(w7725, "", 1, {self}, 2))}; invoke(t110083, NM(41), SITE(74549), t110084, uint32_t(1)); }); }));
}
// function 34562
Value w7724(const Call& c) { (void)c;     Value a2_49148 = c[0]; 
return ({ const Value t110086 = ({ const Value t110085 = get(a2_49148, NM(404), SITE(74550)); !truthy(t110085) ? t110085 : Value(!truthy(get(a2_49148, NM(919), SITE(74551)))); }); !truthy(t110086) ? t110086 : Value(!truthy(get(a2_49148, NM(896), SITE(74552)))); });
}
// oval 34701
Value w7753(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  Value u_49219 = c[0]; Value v_49220 = c[1]; Value w_49221 = c[2]; Value h4_49222 = c[3]; Value col_49223 = c[4]; 
(void)({ const Value t110247 = c2_49190; invoke(t110247, NM(132), SITE(74685), nullptr, uint32_t(0)); });
(void)({ const Value t110248 = c2_49190; ({ const Value t110249[] = {f7745(u_49219, x_49186, m3_49188, d_49191), Value(f7746(v_49220, y_49187, m3_49188)), Value((num(w_49221) * num(m3_49188))), Value((num(h4_49222) * num(m3_49188))), Value(0.0), Value(0.0), Value(G.TAU18_978)}; invoke(t110248, NM(133), SITE(74686), t110249, uint32_t(7)); }); });
(void)({ const Value t110250 = col_49223; set(c2_49190, NM(49), t110250, SITE(74687)); t110250; });
(void)({ const Value t110251 = c2_49190; invoke(t110251, NM(134), SITE(74688), nullptr, uint32_t(0)); });
return undefined;
}
// paraglider 35283
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49792 = c[0]; Value x_49793 = c[1]; Value y_49794 = c[2]; Value m3_49795 = c[3]; Value d_49796 = c[4]; Value o_49797 = c[5]; 
double k_49798 = Jmax(num(m3_49795), 0.55); double R3_49799 = (5.0 * k_49798);
(void)({ const Value t111183 = ({ const Value t111180 = o_49797; ({ const Value t111181[] = {({ Value t111182 = G.HUES_1004; element(t111182, double(i32((num(get(o_49797, NM(958), SITE(75259))) * 5.0)) | i32(0.0))); })}; invoke(t111180, NM(199), SITE(75260), t111181, uint32_t(1)); }); }); set(c2_49792, NM(49), t111183, SITE(75261)); t111183; });
(void)({ const Value t111184 = get(o_49797, NM(196), SITE(75262)); set(c2_49792, NM(131), t111184, SITE(75263)); t111184; });
(void)({ const double t111185 = 0.6; set(c2_49792, NM(135), Value(t111185), SITE(75264)); t111185; });
(void)({ const Value t111186 = c2_49792; invoke(t111186, NM(132), SITE(75265), nullptr, uint32_t(0)); });
(void)({ const Value t111187 = c2_49792; ({ const Value t111188[] = {Value((num(x_49793) - R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111187, NM(139), SITE(75266), t111188, uint32_t(2)); }); });
(void)({ const Value t111189 = c2_49792; ({ const Value t111190[] = {x_49793, Value((num(y_49794) - (10.4 * k_49798))), add(x_49793, Value(R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111189, NM(322), SITE(75267), t111190, uint32_t(4)); }); });
(void)({ const Value t111191 = c2_49792; ({ const Value t111192[] = {x_49793, Value((num(y_49794) - (8.4 * k_49798))), Value((num(x_49793) - R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111191, NM(322), SITE(75268), t111192, uint32_t(4)); }); });
(void)({ const Value t111193 = c2_49792; invoke(t111193, NM(134), SITE(75269), nullptr, uint32_t(0)); });
(void)({ const Value t111194 = c2_49792; invoke(t111194, NM(132), SITE(75270), nullptr, uint32_t(0)); });
for (Walk t111195(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t111195.next();) { Value e_49800 = t111195.now();
{
(void)({ const Value t111196 = c2_49792; ({ const Value t111197[] = {add(x_49793, Value((num(e_49800) * R3_49799))), Value((num(y_49794) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_49800))))) * k_49798)))}; invoke(t111196, NM(139), SITE(75271), t111197, uint32_t(2)); }); });
(void)({ const Value t111198 = c2_49792; ({ const Value t111199[] = {x_49793, y_49794}; invoke(t111198, NM(138), SITE(75272), t111199, uint32_t(2)); }); });
}
}
(void)({ const double t111200 = 0.5; set(c2_49792, NM(151), Value(t111200), SITE(75273)); t111200; });
(void)({ const Value t111201 = c2_49792; invoke(t111201, NM(136), SITE(75274), nullptr, uint32_t(0)); });
(void)({ const double t111202 = 1.0; set(c2_49792, NM(151), Value(t111202), SITE(75275)); t111202; });
(void)({ const Value t111203 = get(o_49797, NM(196), SITE(75276)); set(c2_49792, NM(49), t111203, SITE(75277)); t111203; });
(void)({ const Value t111204 = c2_49792; invoke(t111204, NM(132), SITE(75278), nullptr, uint32_t(0)); });
(void)({ const Value t111205 = c2_49792; ({ const Value t111206[] = {x_49793, Value((num(y_49794) - (0.3 * k_49798))), Value(Jmax(0.6, (0.17 * k_49798))), Value(0.0), Value(G.TAU19_1003)}; invoke(t111205, NM(146), SITE(75279), t111206, uint32_t(5)); }); });
(void)({ const Value t111207 = c2_49792; ({ const Value t111208[] = {Value((num(x_49793) - ((num(d_49796) * 0.1) * k_49798))), add(y_49794, Value((0.25 * k_49798))), Value(Jmax(0.7, (0.28 * k_49798))), Value(Jmax(1.0, (0.42 * k_49798))), Value(0.0), Value(0.0), Value(G.TAU19_1003)}; invoke(t111207, NM(133), SITE(75280), t111208, uint32_t(7)); }); });
(void)({ const Value t111209 = c2_49792; ({ const Value t111210[] = {x_49793, add(y_49794, Value((0.35 * k_49798))), Value(((num(d_49796) * 0.75) * k_49798)), Value(Jmax(0.6, (0.18 * k_49798)))}; invoke(t111209, NM(227), SITE(75281), t111210, uint32_t(4)); }); });
(void)({ const Value t111211 = c2_49792; invoke(t111211, NM(134), SITE(75282), nullptr, uint32_t(0)); });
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
// draw 37977
Value w7913(const Call& c) { (void)c;     Value x_50238 = c[0]; Value w_50239 = c[1]; Value h4_50240 = c[2]; 
Value g_50241 = ({ const Value t112252 = x_50238; ({ const Value t112253[] = {Value(0.0), Value(0.0), Value(0.0), h4_50240}; invoke(t112252, NM(225), SITE(76049), t112253, uint32_t(4)); }); });
(void)({ const Value t112254 = g_50241; ({ const Value t112255[] = {Value(0.0), TX(6394)}; invoke(t112254, NM(226), SITE(76050), t112255, uint32_t(2)); }); });
(void)({ const Value t112256 = g_50241; ({ const Value t112257[] = {Value(1.0), TX(6395)}; invoke(t112256, NM(226), SITE(76051), t112257, uint32_t(2)); }); });
(void)({ const Value t112258 = g_50241; set(x_50238, NM(49), t112258, SITE(76052)); t112258; });
(void)({ const Value t112259 = x_50238; ({ const Value t112260[] = {Value(0.0), Value(0.0), w_50239, h4_50240}; invoke(t112259, NM(235), SITE(76053), t112260, uint32_t(4)); }); });
(void)({ const double t112261 = 1.6; set(x_50238, NM(135), Value(t112261), SITE(76054)); t112261; });
(void)({ const Value t112262 = TX(6396); set(x_50238, NM(131), t112262, SITE(76055)); t112262; });
(void)({ const Value t112263 = x_50238; invoke(t112263, NM(132), SITE(76056), nullptr, uint32_t(0)); });
{ double i_50242 = (-14.0);
for (; (i_50242 <= 28.0); (i_50242 = (i_50242 + 1.0))) {
{
(void)({ const Value t112265 = x_50238; ({ const Value t112266[] = {Value(({ double t112267 = (num(w_50239) * 0.5); (t112267 + (((i_50242 - 7.0) * num(w_50239)) * 0.03)); })), Value((num(h4_50240) * 0.5))}; invoke(t112265, NM(139), SITE(76057), t112266, uint32_t(2)); }); });
(void)({ const Value t112268 = x_50238; ({ const Value t112269[] = {Value(({ double t112270 = (num(w_50239) * 0.5); (t112270 + (((i_50242 - 7.0) * num(w_50239)) * 0.13)); })), h4_50240}; invoke(t112268, NM(138), SITE(76058), t112269, uint32_t(2)); }); });
}
} }
{ double i_50243 = 0.0;
for (; (i_50243 < 9.0); (i_50243 = (i_50243 + 1.0))) {
{
double y_50244 = (num(h4_50240) * (0.5 + (0.5 * Jpow((i_50243 / 8.0), 1.8))));
(void)({ const Value t112272 = x_50238; ({ const Value t112273[] = {Value(0.0), Value(y_50244)}; invoke(t112272, NM(139), SITE(76059), t112273, uint32_t(2)); }); });
(void)({ const Value t112274 = x_50238; ({ const Value t112275[] = {w_50239, Value(y_50244)}; invoke(t112274, NM(138), SITE(76060), t112275, uint32_t(2)); }); });
}
} }
(void)({ const Value t112276 = x_50238; invoke(t112276, NM(136), SITE(76061), nullptr, uint32_t(0)); });
(void)({ const Value t112277 = TX(6397); set(x_50238, NM(131), t112277, SITE(76062)); t112277; });
(void)({ const double t112278 = 2.4; set(x_50238, NM(135), Value(t112278), SITE(76063)); t112278; });
(void)({ const Value t112279 = x_50238; invoke(t112279, NM(132), SITE(76064), nullptr, uint32_t(0)); });
(void)({ const Value t112280 = x_50238; ({ const Value t112281[] = {Value(0.0), Value((num(h4_50240) * 0.5))}; invoke(t112280, NM(139), SITE(76065), t112281, uint32_t(2)); }); });
(void)({ const Value t112282 = x_50238; ({ const Value t112283[] = {w_50239, Value((num(h4_50240) * 0.5))}; invoke(t112282, NM(138), SITE(76066), t112283, uint32_t(2)); }); });
(void)({ const Value t112284 = x_50238; invoke(t112284, NM(136), SITE(76067), nullptr, uint32_t(0)); });
return undefined;
}
// f3 41258
Value f7968(Value c2_50436) { 
return (equal(element(c2_50436, 0.0), TX(1325)) ? ({ const Value t112678 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t112679[] = {Value(function(w7969, "", 1, {c2_50436}, 2))}; invoke(t112678, NM(41), SITE(76276), t112679, uint32_t(1)); }); }) : ({ const Value t112684 = ({ const Value t112682 = ({ const Value t112680 = c2_50436; ({ const Value t112681[] = {regex(TX(6179), "g")}; invoke(t112680, NM(1014), SITE(76277), t112681, uint32_t(1)); }); }); ({ const Value t112683[] = {Value(0.0), Value(3.0)}; invoke(t112682, NM(187), SITE(76278), t112683, uint32_t(2)); }); }); ({ const Value t112685[] = {global(NM(1012), SITE(76279))}; invoke(t112684, NM(41), SITE(76280), t112685, uint32_t(1)); }); }));
}
// function 41272
Value w7972(const Call& c) { (void)c;     Value q2_50448 = c[0]; 
return ({ const Value t112721 = ({ const Value t112719 = q2_50448; ({ const Value t112720[] = {TX(25)}; invoke(t112719, NM(45), SITE(76298), t112720, uint32_t(1)); }); }); ({ const Value t112722[] = {global(NM(1012), SITE(76299))}; invoke(t112721, NM(41), SITE(76300), t112722, uint32_t(1)); }); });
}
// draw 46922
Value w8278(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52244 = c.fn->held_()[0]; const Value e_52247 = c.fn->held_()[1];   
return ({ const Value t116609 = self; ({ const Value t116610[] = {K_52244, e_52247}; invoke(t116609, NM(908), SITE(78778), t116610, uint32_t(2)); }); });
}
// function 47363
Value w8313(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52410 = c.fn->held_()[0]; const Value z_52417 = c.fn->held_()[1];  Value col_52420 = c[0]; Value a2_52421 = c[1]; 
return ({ const Value t117268 = self; ({ const Value t117269[] = {K_52410, z_52417, col_52420, a2_52421}; invoke(t117268, NM(229), SITE(79300), t117269, uint32_t(4)); }); });
}
// heavyOf 47554
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value o_52537 = c[0]; 
return (({ Value t117516 = get(o_52537, NM(423), SITE(79468)); equal(t117516, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t117508[] = {Value(({ double t117515 = ({ double t117514 = ({ double t117513 = ({ double t117511 = (1.05 * num(({ const Value t117509[] = {Value(({ Value t117510 = get(o_52537, NM(69), SITE(79461)); (num(t117510) * (1.0 - num(get(o_52537, NM(856), SITE(79462))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t117509, uint32_t(3)); }))); (t117511 + (0.3 * num(get(o_52537, NM(423), SITE(79463))))); }); (t117513 + ({ double t117512 = (0.42 * num(get(o_52537, NM(1170), SITE(79464)))); (t117512 * (1.0 - num(get(o_52537, NM(1307), SITE(79465))))); })); }); (t117514 + (0.5 * num(get(o_52537, NM(1260), SITE(79466))))); }); (t117515 + (0.4 * num(get(o_52537, NM(1307), SITE(79467))))); }))}; call(G.clamp_25, undefined, t117508, uint32_t(1)); }));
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
// begin 49009
Value w8435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_53542 = c[0]; Value sig_53543 = c[1]; 
if (!equal(d_53542, get(self, NM(755), SITE(80835)))) {
(void)({ const Value t119270 = self; invoke(t119270, NM(149), SITE(80836), nullptr, uint32_t(0)); });
}
(void)({ const Value t119271 = d_53542; set(self, NM(755), t119271, SITE(80837)); t119271; });
(void)({ const Value t119272 = sig_53543; set(self, NM(2743), t119272, SITE(80838)); t119272; });
({ const Value t119273 = self; const Value t119275 = get(t119273, NM(86), SITE(80839)); const double t119276 = (num(t119275) + 1.0); set(t119273, NM(86), Value(t119276), SITE(80840)); t119276; });
(void)({ const double t119277 = 320000.0; set(self, NM(37), Value(t119277), SITE(80841)); t119277; });
(void)({ const double t119279 = ({ const double t119278 = 0.0; set(self, NM(295), Value(t119278), SITE(80842)); t119278; }); set(self, NM(20), Value(t119279), SITE(80843)); t119279; });
if ((Jmod(num(get(self, NM(86), SITE(80844))), 40.0) == 0.0)) {
{
for (Walk t119280(get(self, NM(191), SITE(80845))); t119280.next();) { const Value t119281 = listOf(t119280.now()); Value k_53544 = element(t119281, 0.0); Value e_53545 = element(t119281, 1.0);
if (({ double t119284 = ({ Value t119282 = get(self, NM(86), SITE(80846)); (num(t119282) - num(get(e_53545, NM(2676), SITE(80847)))); }); (t119284 > (({ Value t119283 = get(self, NM(2742), SITE(80848)); less(t119283, Value((G.MOST7_1369 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t119285 = self; ({ const Value t119286[] = {k_53544, e_53545}; invoke(t119285, NM(881), SITE(80849), t119286, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1914), SITE(80850)), NM(148), SITE(80851)), Value(4000.0), 1)) {
(void)({ const Value t119287 = get(self, NM(1914), SITE(80852)); invoke(t119287, NM(149), SITE(80853), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// clear 49021
Value w8436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t119288(get(self, NM(191), SITE(80854))); t119288.next();) { const Value t119289 = listOf(t119288.now()); Value k_53546 = element(t119289, 0.0); Value e_53547 = element(t119289, 1.0);
(void)({ const Value t119290 = self; ({ const Value t119291[] = {k_53546, e_53547}; invoke(t119290, NM(881), SITE(80855), t119291, uint32_t(2)); }); });
}
return undefined;
}
// drop 49024
Value w8437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53548 = c[0]; Value e_53549 = c[1]; 
(void)({ const Value t119292 = get(self, NM(191), SITE(80856)); ({ const Value t119293[] = {k_53548}; invoke(t119292, NM(471), SITE(80857), t119293, uint32_t(1)); }); });
(void)({ const Value t119294 = self; const Value t119296 = get(t119294, NM(2742), SITE(80858)); const double t119297 = (num(t119296) - (({ Value t119298 = get(e_53549, NM(736), SITE(80859)); (num(t119298) * num(get(e_53549, NM(176), SITE(80860)))); }) * 4.0)); set(t119294, NM(2742), Value(t119297), SITE(80861)); t119297; });
(void)({ Value t119301 = get(e_53549, NM(290), SITE(80864)); ({ const double t119300 = ({ const double t119299 = 0.0; set(get(e_53549, NM(290), SITE(80862)), NM(338), Value(t119299), SITE(80863)); t119299; }); set(t119301, NM(51), Value(t119300), SITE(80865)); t119300; }); });
return undefined;
}
// scale 49517
Value w8461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_53710 = c[0]; 
if (!equal(f3_53710, get(self, NM(154), SITE(81185)))) {
{
(void)({ const Value t119689 = f3_53710; set(self, NM(154), t119689, SITE(81186)); t119689; });
for (Walk t119690(get(self, NM(573), SITE(81187))); t119690.next();) { Value r_53711 = t119690.now();
(void)({ const Value t119691 = get(r_53711, NM(78), SITE(81188)); ({ const Value t119692[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119691, NM(134), SITE(81189), t119692, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 55050
Value w8632(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_54754 = c.fn->held_()[0]; const Value soft9_54757 = c.fn->held_()[1]; const Value low9_54755 = c.fn->held_()[2]; const Value more7_54756 = c.fn->held_()[3];  Value X_54758 = c[0]; Value z_54759 = c[1]; Value base9_54760 = c[2]; Value k_54761 = c[3]; Value sd_54762 = c[4]; Value w_54763 = c[5]; 
Value B8_54764 = ({ const Value t122325[] = {w_54763, X_54758}; call(G.far2_345, undefined, t122325, uint32_t(2)); }); double R3_54765 = (0.5 + (0.5 * num(({ const Value t122326[] = {sd_54762, add(Value(1430.0), k_54761), Value((num(X_54758) / ((num(z_54759) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t122326, uint32_t(3)); })))); Value q2_54766 = ({ const Value t122327[] = {sd_54762, add(Value(1440.0), k_54761), Value((num(X_54758) / ((num(z_54759) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t122327, uint32_t(3)); });
if (less(z_54759, Value(62.0), 0)) {
return Value(({ Value t122329 = add(V3_54754, Value(1.6)); Jmax(num(t122329), ({ double t122328 = (num(base9_54760) - 1.4); (t122328 + (0.3 * num(q2_54766))); })); }));
}
if (less(z_54759, Value(78.0), 0)) {
return Value((less(B8_54764, Value(90.0), 0) ? ({ Value t122330 = add(V3_54754, Value(1.4)); Jmax(num(t122330), (num(base9_54760) - 2.0)); }) : ({ Value t122331 = add(V3_54754, Value(0.9)); Jmax(num(t122331), (num(base9_54760) - 3.4)); })));
}
double d_54767 = Jmax(0.0, ((num(z_54759) - Jmax(70.0, num(B8_54764))) - 20.0)); Value up6_54768 = ({ Value t122336 = ({ Value t122335 = ({ const Value t122332[] = {Value((num(base9_54760) - 1.5)), add(V3_54754, Value(3.0)), ({ const Value t122333[] = {B8_54764, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t122333, uint32_t(3)); })}; call(G.mix_26, undefined, t122332, uint32_t(3)); }); add(t122335, Value(({ double t122334 = (1.0 - std::exp(((-d_54767) / num(soft9_54757)))); (t122334 * num(add(low9_54755, Value((num(more7_54756) * R3_54765))))); }))); }); add(t122336, Value(((2.0 + (num(z_54759) * 0.003)) * num(q2_54766)))); });
return ({ const Value t122337[] = {Value((num(V3_54754) - 3.0)), up6_54768, ({ const Value t122338[] = {Value((num(z_54759) - num(B8_54764))), Value(((-12.0) - (num(z_54759) * 0.05))), Value((8.0 + (num(z_54759) * 0.05)))}; call(G.ease_28, undefined, t122338, uint32_t(3)); })}; call(G.mix_26, undefined, t122337, uint32_t(3)); });
}
// function 55373
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54951 = c.fn->held_()[0];  Value K_54952 = c[0]; Value i_54953 = c[1]; Value T4_54954 = c[2]; 
if (!truthy(({ const Value t122675[] = {K_54952, i_54953}; call(G.wet3_1513, undefined, t122675, uint32_t(2)); }))) {
return ({ const Value t122676[] = {K_54952, i_54953, T4_54954}; call(f3_54951, undefined, t122676, uint32_t(3)); });
}
Value z_54955 = add(({ const Value t122677[] = {get(K_54952, NM(90), SITE(82974)), get(i_54953, NM(81), SITE(82975))}; call(G.far2_345, undefined, t122677, uint32_t(2)); }), Value(24.0));
if (less(z_54955, Value(200.0), 0)) {
return undefined;
}
double m3_54956 = ({ Value t122678 = get(K_54952, NM(154), SITE(82976)); (num(t122678) / num(add(z_54955, get(K_54952, NM(249), SITE(82977))))); });
(void)({ const Value t122679[] = {K_54952, ({ Obj* t122680 = object(2); copyInto(t122680, i_54953); t122680->put(NM(74), z_54955); Value{t122680}; }), ({ Obj* t122681 = object(5); copyInto(t122681, T4_54954); t122681->put(NM(76), ({ const Value t122682 = K_54952; ({ const Value t122683[] = {get(i_54953, NM(81), SITE(82978)), z_54955}; invoke(t122682, NM(260), SITE(82979), t122683, uint32_t(2)); }); })); t122681->put(NM(33), add(({ const Value t122684 = K_54952; ({ const Value t122685[] = {({ const Value t122686 = get(K_54952, NM(62), SITE(82980)); ({ const Value t122687[] = {get(i_54953, NM(81), SITE(82981)), z_54955}; invoke(t122686, NM(6), SITE(82982), t122687, uint32_t(2)); }); }), z_54955}; invoke(t122684, NM(261), SITE(82983), t122685, uint32_t(2)); }); }), Value(1.0))); t122681->put(NM(191), Value(m3_54956)); t122681->put(NM(197), ({ const Value t122688[] = {K_54952, z_54955}; call(G.near23_1502, undefined, t122688, uint32_t(2)); })); Value{t122681}; })}; call(f3_54951, undefined, t122679, uint32_t(3)); });
return undefined;
}
// over8 58685
Value w8983(const Call& c) { (void)c;     Value first3_56452 = c[0]; Value water5_56453 = c[1]; 
return Value(function(w8984, "", 9, {first3_56452, water5_56453}, 2));
}
// cells2 58990
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value K_56549 = c[0]; Value type_56550 = c[1]; Value z_56551 = c[2]; Value G14_56552 = c[3]; Value key7_56553 = c[4]; Value f3_56554 = c[5]; 
double m3_56555 = ({ Value t126557 = get(K_56549, NM(154), SITE(85374)); (num(t126557) / num(add(z_56551, get(K_56549, NM(249), SITE(85375))))); }); Value sd_56556 = get(get(K_56549, NM(90), SITE(85376)), NM(72), SITE(85377)); Value xl_56557 = ({ const Value t126558 = K_56549; ({ const Value t126559[] = {get(K_56549, NM(81), SITE(85378)), z_56551}; invoke(t126558, NM(260), SITE(85379), t126559, uint32_t(2)); }); }); double a2_56558 = (std::floor((({ Value t126560 = get(K_56549, NM(81), SITE(85380)); (num(t126560) - ((num(xl_56557) - num(get(get(K_56549, NM(204), SITE(85381)), NM(0), SITE(85382)))) / m3_56555)); }) / num(G14_56552))) - 1.0); double b_56559 = std::ceil((num(({ Value t126561 = get(K_56549, NM(81), SITE(85383)); add(t126561, Value(((num(get(K_56549, NM(264), SITE(85384))) - num(xl_56557)) / m3_56555))); })) / num(G14_56552))); Value ink_56560 = ({ const Value t126562 = K_56549; ({ const Value t126563[] = {get(K_56549, NM(195), SITE(85385)), Value(0.75)}; invoke(t126562, NM(188), SITE(85386), t126563, uint32_t(2)); }); });
{ Box* i_56561 = box(Value(a2_56558));
for (bool t126564 = false;; t126564 = true) { if (t126564) { i_56561 = box(i_56561->v); (i_56561->v = Value((num(i_56561->v) + 1.0)));
 } if (!less(i_56561->v, Value(b_56559), 2)) break;
{
double X_56562 = (num(i_56561->v) * num(G14_56552)); Value t_56563 = ({ const Value t126565 = get(K_56549, NM(173), SITE(85387)); ({ const Value t126566[] = {Value(function(w9009, "", 1, {Value(X_56562), G14_56552}, 2))}; invoke(t126565, NM(326), SITE(85388), t126566, uint32_t(1)); }); });
if (truthy(({ const bool t126572 = ((!truthy(t_56563) || !equal(({ const Value t126567[] = {K_56549, t_56563}; call(G.typeOf_1662, undefined, t126567, uint32_t(2)); }), type_56550)) || !truthy(({ const Value t126568 = K_56549; ({ const Value t126569[] = {Value((X_56562 + (num(G14_56552) / 2.0))), Value(((num(G14_56552) / 2.0) + 18.0))}; invoke(t126568, NM(269), SITE(85389), t126569, uint32_t(2)); }); }))); t126572 ? Value(t126572) : ({ const Value t126570 = get(K_56549, NM(173), SITE(85390)); ({ const Value t126571[] = {Value(function(w9010, "", 1, {Value(X_56562), G14_56552}, 2))}; invoke(t126570, NM(8), SITE(85391), t126571, uint32_t(1)); }); }); }))) {
continue;
}
Value r_56564 = Value(function(w9011, "r", 1, {sd_56556, key7_56553, Value(reinterpret_cast<uint64_t>(i_56561), 0)}, 2)); Value x_56565 = ({ const Value t126573 = K_56549; ({ const Value t126574[] = {Value(X_56562), z_56551}; invoke(t126573, NM(260), SITE(85392), t126574, uint32_t(2)); }); }); Value y_56566 = add(({ const Value t126575 = K_56549; ({ const Value t126576[] = {({ const Value t126577 = get(K_56549, NM(90), SITE(85393)); ({ const Value t126578[] = {Value((X_56562 + (num(G14_56552) / 2.0)))}; invoke(t126577, NM(338), SITE(85394), t126578, uint32_t(1)); }); }), z_56551}; invoke(t126575, NM(261), SITE(85395), t126576, uint32_t(2)); }); }), Value(2.0));
Value on13_56567 = ({ const Value t126579[] = {K_56549, i_56561->v}; call(G.flick_1573, undefined, t126579, uint32_t(2)); });
(void)({ const Value t126580 = K_56549; ({ const Value t126581[] = {glue({type_56550, on13_56567, TX(102), i_56561->v}), x_56565, y_56566, Value(m3_56555), listed({Value((-4.0)), Value(26.0), add(G14_56552, Value(5.0)), Value(2.5)}), Value(function(w9012, "", 2, {f3_56554, r_56564, Value(reinterpret_cast<uint64_t>(i_56561), 0), Value(X_56562), on13_56567}, 2)), Value(function(w9013, "", 1, {x_56565, y_56566, Value(m3_56555), ink_56560, r_56564}, 2))}; invoke(t126580, NM(606), SITE(85396), t126581, uint32_t(7)); }); });
}
} }
return undefined;
}
// floorOf 60149
Value w9071(const Call& c) { (void)c;     Value K_56713 = c[0]; Value X_56714 = c[1]; Value z_56715 = c[2]; 
double h4_56716 = (-1000000000.0);
{ double e_56717 = (-3.0);
for (; (e_56717 <= 3.0); (e_56717 = (e_56717 + 1.0))) {
(void)(h4_56716 = ({ double t126762 = h4_56716; Jmax(t126762, num(({ const Value t126760 = get(K_56713, NM(62), SITE(85495)); ({ const Value t126761[] = {add(X_56714, Value((e_56717 * 60.0))), z_56715}; invoke(t126760, NM(6), SITE(85496), t126761, uint32_t(2)); }); }))); }));
} }
return Value(h4_56716);
}
// lowjets 61830
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value K_57818 = c[0]; Value q2_57819 = c[1]; Value T4_57820 = c[2]; 
double w_57821 = 900.0; double t_57822 = Jmod(({ double t129745 = (num(get(K_57818, NM(94), SITE(87340))) * 150.0); (t129745 + (num(({ const Value t129743 = T4_57820; ({ const Value t129744[] = {Value(1.0)}; invoke(t129743, NM(97), SITE(87341), t129744, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_57823 = (less(({ const Value t129746 = T4_57820; ({ const Value t129747[] = {Value(2.0)}; invoke(t129746, NM(97), SITE(87342), t129747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_57824 = 0.0;
for (; (e_57824 < 2.0); (e_57824 = (e_57824 + 1.0))) {
{
Value X_57825 = ({ Value t129749 = get(q2_57819, NM(81), SITE(87343)); add(t129749, Value((d_57823 * ((t_57822 - w_57821) - (e_57824 * 46.0))))); }); double a2_57826 = std::fabs((num(X_57825) - num(get(q2_57819, NM(81), SITE(87344)))));
if ((a2_57826 > w_57821)) {
continue;
}
const Value t129758 = listOf(listed({({ const Value t129750 = K_57818; ({ const Value t129751[] = {X_57825, get(q2_57819, NM(74), SITE(87345))}; invoke(t129750, NM(260), SITE(87346), t129751, uint32_t(2)); }); }), ({ const Value t129752 = K_57818; ({ const Value t129753[] = {({ Value t129757 = ({ Value t129756 = add(({ const Value t129754 = get(K_57818, NM(62), SITE(87347)); ({ const Value t129755[] = {X_57825, get(q2_57819, NM(74), SITE(87348))}; invoke(t129754, NM(6), SITE(87349), t129755, uint32_t(2)); }); }), Value(46.0)); add(t129756, Value((6.0 * std::sin((num(X_57825) / 160.0))))); }); add(t129757, Value((e_57824 * 7.0))); }), get(q2_57819, NM(74), SITE(87350))}; invoke(t129752, NM(261), SITE(87351), t129753, uint32_t(2)); }); })})); Value x_57827 = element(t129758, 0.0); Value y_57828 = element(t129758, 1.0); Value P14_57829 = ({ Value t129760 = ({ Obj* t129759 = object(3); copyInto(t129759, T4_57820); t129759->put(NM(0), x_57827); t129759->put(NM(33), y_57828); Value{t129759}; }); f89(K_57818, t129760, made(SHAPE(171), {Value(d_57823)})); });
(void)({ const Value t129761 = get(K_57818, NM(99), SITE(87352)); const Value t129763 = get(t129761, NM(151), SITE(87353)); const double t129764 = (num(t129763) * (1.0 - num(({ const Value t129765[] = {Value(a2_57826), Value((w_57821 * 0.8)), Value(w_57821)}; call(G.ease_28, undefined, t129765, uint32_t(3)); })))); set(t129761, NM(151), Value(t129764), SITE(87354)); t129764; });
(void)({ const Value t129766 = P14_57829; ({ const Value t129767[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t129766, NM(203), SITE(87355), t129767, uint32_t(2)); }); });
(void)({ const Value t129768 = P14_57829; ({ const Value t129769[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t129768, NM(203), SITE(87356), t129769, uint32_t(2)); }); });
(void)({ const Value t129770 = P14_57829; ({ const Value t129771[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t129770, NM(203), SITE(87357), t129771, uint32_t(3)); }); });
if (less(get(get(K_57818, NM(190), SITE(87358)), NM(179), SITE(87359)), Value(0.2), 1)) {
{
(void)({ const Value t129772 = P14_57829; ({ const Value t129773[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t129772, NM(217), SITE(87360), t129773, uint32_t(5)); }); });
(void)({ const Value t129774 = P14_57829; ({ const Value t129775[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t129774, NM(217), SITE(87361), t129775, uint32_t(5)); }); });
}
}
(void)({ const Value t129776 = get(K_57818, NM(99), SITE(87362)); const Value t129778 = get(t129776, NM(151), SITE(87363)); const double t129779 = (num(t129778) / Jmax(0.001, (1.0 - num(({ const Value t129780[] = {Value(a2_57826), Value((w_57821 * 0.8)), Value(w_57821)}; call(G.ease_28, undefined, t129780, uint32_t(3)); }))))); set(t129776, NM(151), Value(t129779), SITE(87364)); t129779; });
}
} }
return undefined;
}
// function 62050
Value w9275(const Call& c) { (void)c;     Value a2_57963 = c[0]; 
return listed({listed({a2_57963, Value(1.02)}), listed({a2_57963, Value(1.36)})});
}
// goldcar 62140
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value K_58003 = c[0]; Value q2_58004 = c[1]; Value T4_58005 = c[2]; 
Value P14_58006 = f89(K_58003, T4_58005, made(SHAPE(171), {Value((less(({ const Value t130170 = T4_58005; ({ const Value t130171[] = {Value(1.0)}; invoke(t130170, NM(97), SITE(87611), t130171, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130172 = T4_58005; ({ const Value t130173[] = {get(T4_58005, NM(0), SITE(87612)), get(T4_58005, NM(33), SITE(87613)), Value(2.4)}; invoke(t130172, NM(281), SITE(87614), t130173, uint32_t(3)); }); });
(void)({ const Value t130174 = P14_58006; ({ const Value t130175[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t130174, NM(203), SITE(87615), t130175, uint32_t(2)); }); });
(void)({ const Value t130176 = P14_58006; ({ const Value t130177[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t130176, NM(203), SITE(87616), t130177, uint32_t(2)); }); });
for (Walk t130178(listed({Value((-1.4)), Value(1.4)})); t130178.next();) { Value a2_58007 = t130178.now();
(void)({ const Value t130179 = P14_58006; ({ const Value t130180[] = {a2_58007, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t130179, NM(207), SITE(87617), t130180, uint32_t(4)); }); });
}
{ double e_58008 = 0.0;
for (; (e_58008 < 5.0); (e_58008 = (e_58008 + 1.0))) {
(void)({ const Value t130182[] = {K_58003, q2_58004, Value(((e_58008 < 3.0) ? ((-4.4) + (e_58008 * 0.8)) : (1.2 + (e_58008 * 0.8)))), made(SHAPE(1526), {Value(((e_58008 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_58008) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; })), ((e_58008 == 2.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58008)}; call(G.one4_1743, undefined, t130182, uint32_t(5)); });
} }
return undefined;
}
// snowboarders 62433
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58182 = c[0]; Value q2_58183 = c[1]; Value T4_58184 = c[2]; 
Value P14_58185 = f89(K_58182, T4_58184, undefined);
(void)({ const Value t130641[] = {K_58182, q2_58183, Value((-5.0)), TX(1913), Value(4.8), ({ Value t130642 = G.PAINT2_1747; element(t130642, Jmod((std::fabs(num(get(q2_58183, NM(78), SITE(87880)))) + 3.0), 7.0)); })}; call(G.lying_1748, undefined, t130641, uint32_t(6)); });
{ double e_58186 = 0.0;
for (; (e_58186 < 3.0); (e_58186 = (e_58186 + 1.0))) {
{
(void)({ const Value t130644[] = {K_58182, q2_58183, Value((e_58186 * 1.6)), made(SHAPE(1445), {Value((truthy(double(i32(e_58186) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t130645 = listed({TX(7070), TX(6281), TX(7071)}); element(t130645, e_58186); })}), Value(e_58186)}; call(G.one4_1743, undefined, t130644, uint32_t(5)); });
(void)({ const Value t130646 = P14_58185; ({ const Value t130647[] = {Value(((e_58186 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t130648 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t130648, e_58186); })}; invoke(t130646, NM(204), SITE(87881), t130647, uint32_t(5)); }); });
}
} }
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
// wide2 65321
Value w9636(const Call& c) { (void)c;     Value K_59783 = c[0]; Value i_59784 = c[1]; Value a2_59785 = c[2]; Value b_59786 = c[3]; 
return Value((({ Value t134319 = ({ const Value t134317 = K_59783; ({ const Value t134318[] = {add(get(i_59784, NM(81), SITE(90015)), b_59786), get(i_59784, NM(74), SITE(90016))}; invoke(t134317, NM(260), SITE(90017), t134318, uint32_t(2)); }); }); less(t134319, Value((num(get(get(K_59783, NM(204), SITE(90018)), NM(0), SITE(90019))) - 40.0)), 1); }) && ({ Value t134322 = ({ const Value t134320 = K_59783; ({ const Value t134321[] = {add(get(i_59784, NM(81), SITE(90020)), a2_59785), get(i_59784, NM(74), SITE(90021))}; invoke(t134320, NM(260), SITE(90022), t134321, uint32_t(2)); }); }); less(t134322, add(get(K_59783, NM(264), SITE(90023)), Value(40.0)), 0); })));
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
// function 72818
Value w10214(const Call& c) { (void)c;   const double n3_63536 = num(c.fn->held_()[0]); const Value K_63530 = c.fn->held_()[1]; const Value q2_63531 = c.fn->held_()[2]; const double dir_63533 = num(c.fn->held_()[3]); const Value u_63534 = c.fn->held_()[4];   
{ double j_63537 = 0.0;
for (; (j_63537 < n3_63536); (j_63537 = (j_63537 + 1.0))) {
(void)({ const Value t145160 = K_63530; ({ const Value t145161[] = {((j_63537 == (n3_63536 - 1.0)) ? TX(1681) : TX(1139)), ({ Value t145162 = get(q2_63531, NM(81), SITE(96819)); add(t145162, Value((dir_63533 * (num(u_63534) - (j_63537 * 2.7))))); }), ({ Value t145163 = get(q2_63531, NM(74), SITE(96820)); add(t145163, Value((Jmod(j_63537, 3.0) * 0.9))); }), made(SHAPE(1647), {Value(dir_63533), Value(({ double t145164 = (num(u_63534) * 1.6); (t145164 + j_63537); })), ({ Value t145165 = get(K_63530, NM(94), SITE(96821)); add(t145165, Value(j_63537)); }), TX(6647), Value(double(i32(j_63537) & i32(3.0)))})}; invoke(t145160, NM(914), SITE(96822), t145161, uint32_t(4)); }); });
} }
(void)({ Value t145167 = ({ Value t145166 = get(q2_63531, NM(81), SITE(96823)); add(t145166, Value((dir_63533 * num(add(u_63534, Value(3.0)))))); }); Value t145168 = get(q2_63531, NM(74), SITE(96824)); Value t145169 = get(q2_63531, NM(78), SITE(96825)); f2731(K_63530, t145167, t145168, t145169, dir_63533, Value((num(u_63534) * 4.2))); });
(void)({ Value t145171 = ({ Value t145170 = get(q2_63531, NM(81), SITE(96826)); add(t145170, Value((dir_63533 * ((num(u_63534) - (n3_63536 * 2.7)) - 0.6)))); }); double t145172 = (num(get(q2_63531, NM(74), SITE(96827))) - 0.3); Value t145173 = add(get(q2_63531, NM(78), SITE(96828)), Value(1.0)); f2731(K_63530, t145171, Value(t145172), t145173, dir_63533, Value(((num(u_63534) * 4.2) + 1.0))); });
return undefined;
}
// species 73411
Value w10275(const Call& c) { (void)c;     Value r_63830 = c[0]; 
return (less(r_63830, Value(0.22), 0) ? listed({TX(7354), Value(2.4), Value(4.4)}) : (less(r_63830, Value(0.4), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63830, Value(0.56), 0) ? listed({TX(7224), Value(9.0), Value(17.0)}) : (less(r_63830, Value(0.7), 0) ? listed({TX(7192), Value(1.4), Value(2.3)}) : (less(r_63830, Value(0.8), 0) ? listed({TX(61), Value(4.0), Value(7.0)}) : (less(r_63830, Value(0.88), 0) ? listed({TX(7214), Value(1.4), Value(3.0)}) : listed({TX(7349), Value(1.8), Value(3.6)})))))));
}
// species 74192
Value w10299(const Call& c) { (void)c;     Value r_63856 = c[0]; 
return (less(r_63856, Value(0.8), 0) ? listed({TX(1905), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(6.0), Value(9.0)}));
}
// bread 74485
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63932 = c[0]; 
const Value t145995 = S37_63932; needObject(t145995); Value P14_63933 = get(t145995, NM(601), SITE(97305)); Value mat5_63934 = get(t145995, NM(197), SITE(97306)); Value K_63935 = get(t145995, NM(956), SITE(97307)); Value q2_63936 = ({ Value t145996 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t145996, Jmod(num(get(S37_63932, NM(78), SITE(97308))), 3.0)); });
(void)({ const Value t145997[] = {S37_63932, Value(0.0), Value(1.7), q2_63936}; call(G.cart_2095, undefined, t145997, uint32_t(4)); });
(void)({ const Value t145998 = P14_63933; ({ const Value t145999[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t146000 = K_63935; ({ const Value t146001[] = {({ const Value t146002 = K_63935; ({ const Value t146003[] = {({ const Value t146004 = get(K_63935, NM(190), SITE(97309)); ({ const Value t146005[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t146004, NM(229), SITE(97310), t146005, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t146006 = (0.75 * num(get(S37_63932, NM(180), SITE(97311)))); (t146006 * num(get(S37_63932, NM(892), SITE(97312)))); }))}; invoke(t146002, NM(189), SITE(97313), t146003, uint32_t(3)); }); }), Value(0.75)}; invoke(t146000, NM(188), SITE(97314), t146001, uint32_t(2)); }); })}; invoke(t145998, NM(204), SITE(97315), t145999, uint32_t(5)); }); });
(void)({ const Value t146007 = P14_63933; ({ const Value t146008[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t146009[] = {q2_63936}; call(mat5_63934, undefined, t146009, uint32_t(1)); })}; invoke(t146007, NM(204), SITE(97316), t146008, uint32_t(5)); }); });
(void)({ const Value t146010 = P14_63933; ({ const Value t146011[] = {(truthy(get(S37_63932, NM(2818), SITE(97317))) ? TX(7356) : TX(7357)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t146012 = K_63935; ({ const Value t146013[] = {G.WHITE11_1876, Value(0.95)}; invoke(t146012, NM(188), SITE(97318), t146013, uint32_t(2)); }); })}; invoke(t146010, NM(60), SITE(97319), t146011, uint32_t(5)); }); });
(void)({ const Value t146014 = S37_63932; ({ const Value t146015[] = {Value(function(w10329, "", 0, {P14_63933, mat5_63934, S37_63932}, 2))}; invoke(t146014, NM(1003), SITE(97320), t146015, uint32_t(1)); }); });
(void)({ const Value t146016[] = {S37_63932, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2093, undefined, t146016, uint32_t(2)); });
(void)({ const Value t146017 = S37_63932; ({ const Value t146018[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t146017, NM(1509), SITE(97321), t146018, uint32_t(3)); }); });
return undefined;
}
// P03 74696
Value w10363(const Call& c) { Globals& G = *now_; (void)c;     Value K_64043 = c[0]; Value T4_64044 = c[1]; Value i_64045 = c[2]; 
(void)({ const double t146281 = 0.9; set(get(K_64043, NM(99), SITE(97484)), NM(135), Value(t146281), SITE(97485)); t146281; });
return ({ const Value t146282[] = {K_64043, get(T4_64044, NM(76), SITE(97486)), add(({ const Value t146283 = K_64043; ({ const Value t146284[] = {({ const Value t146285 = get(K_64043, NM(90), SITE(97487)); ({ const Value t146286[] = {get(i_64045, NM(81), SITE(97488))}; invoke(t146285, NM(338), SITE(97489), t146286, uint32_t(1)); }); }), get(i_64045, NM(74), SITE(97490))}; invoke(t146283, NM(261), SITE(97491), t146284, uint32_t(2)); }); }), Value(1.0)), get(T4_64044, NM(191), SITE(97492)), get(T4_64044, NM(195), SITE(97493))}; call(G.pen4_1916, undefined, t146282, uint32_t(5)); });
}
// function 75621
Value w10418(const Call& c) { (void)c;     Value k_64229 = c[0]; 
return listed({k_64229, listed({listed({TX(7386), TX(7387), TX(7388), TX(7389), TX(7390), TX(7391), TX(7392), TX(7393), TX(7394), TX(7395), TX(7396), TX(7397), TX(7398), TX(7399), TX(7400), TX(7401)}), (equal(k_64229, TX(1760)) ? listed({TX(7402), TX(7403), TX(7404), TX(7405), TX(7406), TX(7407), TX(7408)}) : ((equal(k_64229, TX(137)) || equal(k_64229, TX(7432))) ? listed({TX(7409), TX(7410), TX(7411), TX(7412), TX(7413), TX(7414)}) : ((((equal(k_64229, TX(7431)) || equal(k_64229, TX(7380))) || equal(k_64229, TX(1842))) || equal(k_64229, TX(6801))) ? listed({TX(7415), TX(7416), TX(7417), TX(7418), TX(7419), TX(7420), TX(7421)}) : listed({TX(7422), TX(7423), TX(7424), TX(7425), TX(7426), TX(7417), TX(7427), TX(7428), TX(7429), TX(7430)}))))})});
}
// function 76956
Value w10526(const Call& c) { (void)c;   const Value time_64911 = c.fn->held_()[0]; const double R3_64919 = num(c.fn->held_()[1]);  Value __64929 = c[0]; Value e_64930 = c[1]; 
double a2_64931 = ({ double t148766 = ((num(e_64930) / 8.0) * M_PI); (t148766 + (num(time_64911) * 0.06)); });
return listed({listed({Value((50.0 - (R3_64919 * std::cos(a2_64931)))), Value((27.0 - (R3_64919 * std::sin(a2_64931))))}), listed({Value((50.0 + (R3_64919 * std::cos(a2_64931)))), Value((27.0 + (R3_64919 * std::sin(a2_64931))))})});
}
// rocketpark 77026
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_64971 = c[0]; Value i_64972 = c[1]; Value T4_64973 = c[2]; 
Value P14_64974 = ({ const Value t148856[] = {K_64971, i_64972, T4_64973}; call(G.begin_2153, undefined, t148856, uint32_t(3)); }); Value w_64975 = ({ const Value t148857 = T4_64973; ({ const Value t148858[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t148857, NM(197), SITE(98944), t148858, uint32_t(1)); }); }); Value b_64976 = ({ const Value t148859 = T4_64973; ({ const Value t148860[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t148859, NM(197), SITE(98945), t148860, uint32_t(1)); }); }); Value o_64977 = ({ const Value t148861 = T4_64973; ({ const Value t148862[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t148861, NM(197), SITE(98946), t148862, uint32_t(1)); }); });

(void)f10529((-26.0), 1.7, 34.0, w_64975, P14_64974, b_64976);
(void)f10529((-13.0), 1.5, 28.0, w_64975, P14_64974, b_64976);
(void)f10529((-2.0), 1.2, 22.0, o_64977, P14_64974, b_64976);
(void)f10529(8.0, 2.0, 40.0, w_64975, P14_64974, b_64976);
(void)f10529(19.0, 1.1, 18.0, w_64975, P14_64974, b_64976);
(void)({ const Value t148863 = P14_64974; ({ const Value t148864[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t148865 = T4_64973; ({ const Value t148866[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t148865, NM(197), SITE(98947), t148866, uint32_t(1)); }); })}; invoke(t148863, NM(204), SITE(98948), t148864, uint32_t(5)); }); });
(void)({ const Value t148867 = P14_64974; ({ const Value t148868[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t148869 = T4_64973; ({ const Value t148870[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t148869, NM(197), SITE(98949), t148870, uint32_t(1)); }); })}; invoke(t148867, NM(203), SITE(98950), t148868, uint32_t(2)); }); });
(void)({ const Value t148871 = P14_64974; ({ const Value t148872[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t148873 = T4_64973; ({ const Value t148874[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t148873, NM(197), SITE(98951), t148874, uint32_t(1)); }); })}; invoke(t148871, NM(204), SITE(98952), t148872, uint32_t(5)); }); });
(void)({ const Value t148875 = P14_64974; ({ const Value t148876[] = {TX(7500), Value(50.0), Value(5.0), Value(3.0), ({ const Value t148877 = K_64971; ({ const Value t148878[] = {({ const Value t148879 = K_64971; ({ const Value t148880[] = {({ const Value t148881 = get(K_64971, NM(190), SITE(98953)); ({ const Value t148882[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t148881, NM(229), SITE(98954), t148882, uint32_t(1)); }); }), get(get(K_64971, NM(190), SITE(98955)), NM(62), SITE(98956)), Value(0.1)}; invoke(t148879, NM(189), SITE(98957), t148880, uint32_t(3)); }); })}; invoke(t148877, NM(188), SITE(98958), t148878, uint32_t(1)); }); })}; invoke(t148875, NM(60), SITE(98959), t148876, uint32_t(5)); }); });
(void)({ const Value t148883[] = {K_64971, P14_64974, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2142, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t148883, uint32_t(6)); });
return undefined;
}
// fruitstand 77598
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65406 = c[0]; Value q2_65407 = c[1]; Value T4_65408 = c[2]; 
Value P14_65409 = ({ const Value t150071[] = {K_65406, T4_65408}; call(G.small5_2154, undefined, t150071, uint32_t(2)); }); Value f3_65410 = get(T4_65408, NM(134), SITE(99756)); const Value t150072 = T4_65408; needObject(t150072); Value r_65411 = get(t150072, NM(97), SITE(99757));
(void)({ const Value t150073 = T4_65408; ({ const Value t150074[] = {get(T4_65408, NM(0), SITE(99758)), get(T4_65408, NM(33), SITE(99759)), Value(3.0)}; invoke(t150073, NM(281), SITE(99760), t150074, uint32_t(3)); }); });
(void)({ const Value t150075 = P14_65409; ({ const Value t150076[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t150077[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_65410, undefined, t150077, uint32_t(1)); }), Value(1.6)}; invoke(t150075, NM(205), SITE(99761), t150076, uint32_t(3)); }); });
(void)({ const Value t150078 = P14_65409; ({ const Value t150079[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t150080[] = {listed({Value(92.0), Value(146.0), Value(104.0)})}; call(f3_65410, undefined, t150080, uint32_t(1)); })}; invoke(t150078, NM(203), SITE(99762), t150079, uint32_t(2)); }); });
{ double e_65412 = 0.0;
for (; (e_65412 < 6.0); (e_65412 = (e_65412 + 1.0))) {
if (truthy(double(i32(e_65412) & i32(1.0)))) {
(void)({ const Value t150082 = P14_65409; ({ const Value t150083[] = {listed({listed({Value(((-2.9) + (e_65412 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_65412 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_65412 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_65412 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t150084[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65410, undefined, t150084, uint32_t(1)); }), Value(false)}; invoke(t150082, NM(203), SITE(99763), t150083, uint32_t(3)); }); });
}
} }
(void)({ const Value t150085 = K_65406; ({ const Value t150086[] = {add(get(q2_65407, NM(81), SITE(99764)), Value(0.4)), add(get(q2_65407, NM(74), SITE(99765)), Value(0.6)), ({ Obj* t150087 = object(3); copyInto(t150087, ({ const Value t150088 = K_65406; ({ const Value t150089[] = {get(q2_65407, NM(78), SITE(99766))}; invoke(t150088, NM(323), SITE(99767), t150089, uint32_t(1)); }); })); t150087->put(NM(115), Value(2.0)); t150087->put(NM(116), TX(7545)); Value{t150087}; })}; invoke(t150085, NM(96), SITE(99768), t150086, uint32_t(3)); }); });
(void)({ const Value t150090 = P14_65409; ({ const Value t150091[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t150092[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_65410, undefined, t150092, uint32_t(1)); })}; invoke(t150090, NM(204), SITE(99769), t150091, uint32_t(5)); }); });
{ double e_65413 = 0.0;
for (; (e_65413 < 11.0); (e_65413 = (e_65413 + 1.0))) {
(void)({ const Value t150094 = P14_65409; ({ const Value t150095[] = {Value(((-2.05) + (e_65413 * 0.41))), Value((1.08 + (double(i32(e_65413) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t150096[] = {({ Value t150097 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(128.0), Value(156.0), Value(78.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t150097, Jmod(double(i32((e_65413 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_65410, undefined, t150096, uint32_t(1)); }), Value(false)}; invoke(t150094, NM(207), SITE(99770), t150095, uint32_t(5)); }); });
} }
(void)({ const Value t150098 = P14_65409; ({ const Value t150099[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t150100[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_65410, undefined, t150100, uint32_t(1)); })}; invoke(t150098, NM(204), SITE(99771), t150099, uint32_t(5)); }); });
(void)({ const Value t150101 = P14_65409; ({ const Value t150102[] = {({ Value t150104 = listed({TX(7546), TX(7547), TX(7548), TX(7549)}); element(t150104, double(i32((num(({ const Value t150103[] = {Value(1.0)}; call(r_65411, undefined, t150103, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t150105 = K_65406; ({ const Value t150106[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t150105, NM(188), SITE(99772), t150106, uint32_t(1)); }); })}; invoke(t150101, NM(60), SITE(99773), t150102, uint32_t(5)); }); });
(void)({ const Value t150107[] = {K_65406, made(SHAPE(415), {TX(1267), Value((num(get(q2_65407, NM(81), SITE(99774))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t150108 = G.COATS4_2158; element(t150108, double(i32(num(get(q2_65407, NM(78), SITE(99775)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65407, NM(74), SITE(99776))) - 0.4)), (less(get(q2_65407, NM(74), SITE(99779)), Value(52.0), 0) ? get(get(K_65406, NM(90), SITE(99777)), NM(338), SITE(99778)) : Value(function(w10591, "", 1, {K_65406, q2_65407}, 2)))}; call(G.park_2157, undefined, t150107, uint32_t(4)); });
return undefined;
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
// dominopark 78936
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_65860 = c[0]; Value i_65861 = c[1]; Value T4_65862 = c[2]; 
Value P14_65863 = ({ const Value t151264[] = {K_65860, i_65861, T4_65862}; call(G.PT3_2218, undefined, t151264, uint32_t(3)); }); Value mat5_65864 = ({ const Value t151265[] = {K_65860}; call(G.near6_1913, undefined, t151265, uint32_t(1)); }); Value post2_65865 = ({ const Value t151266[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_65864, undefined, t151266, uint32_t(1)); }); Value tile_65866 = ({ const Value t151267[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65864, undefined, t151267, uint32_t(1)); });
(void)({ const Value t151268 = P14_65863; ({ const Value t151269[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t151270[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_65864, undefined, t151270, uint32_t(1)); })}; invoke(t151268, NM(204), SITE(100480), t151269, uint32_t(5)); }); });
(void)({ const Value t151271 = P14_65863; ({ const Value t151272[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t151273[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_65864, undefined, t151273, uint32_t(1)); })}; invoke(t151271, NM(204), SITE(100481), t151272, uint32_t(5)); }); });
(void)({ const Value t151274 = P14_65863; ({ const Value t151275[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t151276[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65864, undefined, t151276, uint32_t(1)); }), Value(false)}; invoke(t151274, NM(207), SITE(100482), t151275, uint32_t(5)); }); });
(void)({ const Value t151277 = P14_65863; ({ const Value t151278[] = {({ const Value t151279 = global(NM(126), SITE(100483)); ({ const Value t151280[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w10670, "", 2, {}, 2))}; invoke(t151279, NM(127), SITE(100484), t151280, uint32_t(2)); }); }), ({ const Value t151281[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65864, undefined, t151281, uint32_t(1)); }), Value(1.4)}; invoke(t151277, NM(205), SITE(100485), t151278, uint32_t(3)); }); });
(void)({ const Value t151282 = P14_65863; ({ const Value t151283[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t151284[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_65864, undefined, t151284, uint32_t(1)); })}; invoke(t151282, NM(456), SITE(100486), t151283, uint32_t(2)); }); });
(void)({ const Value t151285 = P14_65863; ({ const Value t151286[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t151287[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_65864, undefined, t151287, uint32_t(1)); }), Value(2.4)}; invoke(t151285, NM(205), SITE(100487), t151286, uint32_t(3)); }); });
{ double e_65872 = 0.0;
for (; (e_65872 < 6.0); (e_65872 = (e_65872 + 1.0))) {
(void)({ const Value t151289 = P14_65863; ({ const Value t151290[] = {listed({listed({Value((2.0 + (e_65872 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_65872 * 2.4))), Value((2.2 + double(i32(e_65872) & i32(1.0)))), Value((4.4 + (e_65872 * 2.4))), Value(0.5)})}), ({ const Value t151291[] = {({ Value t151292 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(112.0), Value(168.0), Value(116.0)})}); element(t151292, double(i32(e_65872) & i32(1.0))); })}; call(mat5_65864, undefined, t151291, uint32_t(1)); }), Value(false)}; invoke(t151289, NM(456), SITE(100488), t151290, uint32_t(3)); }); });
} }
for (Walk t151293(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t151293.next();) { Value a2_65873 = t151293.now();
(void)({ const Value t151294 = P14_65863; ({ const Value t151295[] = {listed({listed({listed({a2_65873, Value(0.3)}), listed({a2_65873, Value(4.0)})})}), post2_65865, Value(Jmax(1.6, (0.34 * num(get(P14_65863, NM(191), SITE(100489))))))}; invoke(t151294, NM(205), SITE(100490), t151295, uint32_t(3)); }); });
}
(void)({ const Value t151296 = P14_65863; ({ const Value t151297[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_65866}; invoke(t151296, NM(203), SITE(100491), t151297, uint32_t(2)); }); });
if (less(get(P14_65863, NM(191), SITE(100492)), Value(3.0), 1)) {
(void)({ const Value t151298 = P14_65863; ({ const Value t151299[] = {({ const Value t151300 = global(NM(126), SITE(100493)); ({ const Value t151301[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10671, "", 2, {}, 2))}; invoke(t151300, NM(127), SITE(100494), t151301, uint32_t(2)); }); }), ({ const Value t151302[] = {K_65860, Value(0.14)}; call(G.dark2_2219, undefined, t151302, uint32_t(2)); }), Value(0.8)}; invoke(t151298, NM(205), SITE(100495), t151299, uint32_t(3)); }); });
}
double H5_65867 = 58.4; bool on13_65868 = ((less(get(get(K_65860, NM(92), SITE(100496)), NM(93), SITE(100497)), Value(8.0), 1) && less(get(get(K_65860, NM(92), SITE(100498)), NM(93), SITE(100499)), Value(21.0), 0)) && less(get(get(K_65860, NM(91), SITE(100500)), NM(69), SITE(100501)), Value(0.4), 0));
{ double e_65876 = 0.0;
for (; (e_65876 < 5.0); (e_65876 = (e_65876 + 1.0))) {
{
double a2_65877 = ((-16.0) + (e_65876 * 8.0));
(void)({ const Value t151304 = P14_65863; ({ const Value t151305[] = {Value((a2_65877 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t151306[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_65864, undefined, t151306, uint32_t(1)); })}; invoke(t151304, NM(204), SITE(100502), t151305, uint32_t(5)); }); });
(void)({ const Value t151307 = P14_65863; ({ const Value t151308[] = {listed({listed({listed({Value(a2_65877), Value(0.2)}), listed({Value(a2_65877), Value(0.9)})})}), post2_65865, Value(2.0)}; invoke(t151307, NM(205), SITE(100503), t151308, uint32_t(3)); }); });
if (on13_65868) {
{
(void)({ const Value t151309[] = {K_65860, P14_65863, Value((num(add(get(i_65861, NM(81), SITE(100504)), Value(a2_65877))) - 1.15)), Value(H5_65867), ({ Obj* t151310 = object(6); copyInto(t151310, ({ const Value t151311 = K_65860; ({ const Value t151312[] = {({ Value t151313 = get(i_65861, NM(72), SITE(100505)); add(t151313, Value((e_65876 * 4.0))); })}; invoke(t151311, NM(323), SITE(100506), t151312, uint32_t(1)); }); })); t151310->put(NM(84), TX(847)); t151310->put(NM(512), TX(909)); t151310->put(NM(85), Value(1.0)); t151310->put(NM(115), Value(double(i32(e_65876) & i32(1.0)))); t151310->put(NM(116), TX(7569)); Value{t151310}; })}; call(G.folkAt_2224, undefined, t151309, uint32_t(5)); });
(void)({ const Value t151314[] = {K_65860, P14_65863, add(add(get(i_65861, NM(81), SITE(100507)), Value(a2_65877)), Value(1.15)), Value(H5_65867), ({ Obj* t151315 = object(6); copyInto(t151315, ({ const Value t151316 = K_65860; ({ const Value t151317[] = {add(({ Value t151318 = get(i_65861, NM(72), SITE(100508)); add(t151318, Value((e_65876 * 4.0))); }), Value(1.0))}; invoke(t151316, NM(323), SITE(100509), t151317, uint32_t(1)); }); })); t151315->put(NM(84), TX(847)); t151315->put(NM(512), TX(909)); t151315->put(NM(85), Value((-1.0))); t151315->put(NM(115), Value(1.0)); t151315->put(NM(116), TX(7033)); Value{t151315}; })}; call(G.folkAt_2224, undefined, t151314, uint32_t(5)); });
if (truthy(Jmod(e_65876, 2.0))) {
(void)({ const Value t151319[] = {K_65860, P14_65863, add(add(get(i_65861, NM(81), SITE(100510)), Value(a2_65877)), Value(2.6)), Value((H5_65867 + 0.4)), ({ Obj* t151320 = object(2); copyInto(t151320, ({ const Value t151321 = K_65860; ({ const Value t151322[] = {add(({ Value t151323 = get(i_65861, NM(72), SITE(100511)); add(t151323, Value((e_65876 * 4.0))); }), Value(2.0))}; invoke(t151321, NM(323), SITE(100512), t151322, uint32_t(1)); }); })); t151320->put(NM(85), Value((-1.0))); Value{t151320}; })}; call(G.folkAt_2224, undefined, t151319, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t151324 = P14_65863; ({ const Value t151325[] = {TX(7570), Value(0.0), Value(4.5), Value(0.8), ({ const Value t151326 = K_65860; ({ const Value t151327[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t151326, NM(188), SITE(100513), t151327, uint32_t(2)); }); })}; invoke(t151324, NM(60), SITE(100514), t151325, uint32_t(5)); }); });
(void)({ const Value t151328[] = {K_65860, P14_65863, ({ const Value t151329 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t151330[] = {Value(function(w10672, "", 1, {}, 2))}; invoke(t151329, NM(41), SITE(100515), t151330, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151328, uint32_t(6)); });
return undefined;
}
// function 79725
Value w10741(const Call& c) { (void)c;     Value __66411 = c[0]; Value e_66412 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_66412) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_66412) * 8.0)))})});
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
// domeAt 81868
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value w_67134 = c[0]; Value s2_67135 = c[1]; 
Value d_67136 = get(({ const Value t154866[] = {w_67134, s2_67135}; call(G.chapter_2338, undefined, t154866, uint32_t(2)); }), NM(813), SITE(102510));
return (truthy(({ const Value t154868 = ({ const Value t154867 = d_67136; !truthy(t154867) ? t154867 : Value(less(s2_67135, get(d_67136, NM(81), SITE(102511)), 3)); }); !truthy(t154868) ? t154868 : Value(less(s2_67135, get(d_67136, NM(82), SITE(102512)), 2)); })) ? d_67136 : null);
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
// place32 84913
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value w_68097 = c[0]; Value q2_68098 = c[1]; Value side7_68099 = c[2]; 
return ({ const Value t156848[] = {w_68097, ({ Value t156850 = (less(side7_68099, Value(0.0), 1) ? TX(38) : TX(1751)); add(t156850, Value(Jround(num(({ const Value t156849 = get(q2_68098, NM(100), SITE(103610)); !t156849.none() ? t156849 : get(q2_68098, NM(81), SITE(103611)); }))))); }), Value(function(w11152, "", 0, {q2_68098, w_68097, side7_68099}, 2))}; call(G.remember_2420, undefined, t156848, uint32_t(3)); });
}
// function 86866
Value w11274(const Call& c) { (void)c;   const Value T4_68729 = c.fn->held_()[0];  Value q2_68733 = c[0]; 
return ({ const Value t158670 = T4_68729; ({ const Value t158671[] = {q2_68733}; invoke(t158670, NM(601), SITE(104628), t158671, uint32_t(1)); }); });
}
// hourOf 88293
Value w11375(const Call& c) { (void)c;     Value K_69269 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_69269, NM(92), SITE(105395)), NM(93), SITE(105396))), 24.0) + 24.0), 24.0));
}
// ginkgo 88318
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value d_69300 = c[0]; 
return ({ const Value t159957[] = {d_69300, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2631, undefined, t159957, uint32_t(5)); });
}
// function 90605
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70023 = c.fn->held_()[0]; const Value K_70022 = c.fn->held_()[1];  Value X_70024 = c[0]; 
return ({ const Value t161126 = l_70023; ({ const Value t161127[] = {({ Value t161129; t161129 = ({ const Value t161131 = ({ const Value t161130[] = {K_70022, X_70024}; call(G.lookAt2_2696, undefined, t161130, uint32_t(2)); }); if (t161131.none()) goto L161128; get(t161131, NM(351), SITE(105959)); }); L161128: t161129; })}; invoke(t161126, NM(241), SITE(105960), t161127, uint32_t(1)); }); });
}
// trees 90705
Value w11531(const Call& c) { (void)c;     Value K_70081 = c[0]; Value P14_70082 = c[1]; Value l_70083 = c[2]; Value seed2_70084 = c[3]; 
return ({ const Value t161237 = l_70083; ({ const Value t161238[] = {Value(function(w11532, "", 2, {K_70081, P14_70082, seed2_70084}, 2))}; invoke(t161237, NM(12), SITE(106012), t161238, uint32_t(1)); }); });
}
// shovellers 93508
Value w11756(const Call& c) { Globals& G = *now_; (void)c;     Value K_71644 = c[0]; Value q2_71645 = c[1]; Value T4_71646 = c[2]; 
Value P14_71647 = ({ const Value t165754[] = {K_71644, T4_71646}; call(G.at7_2782, undefined, t165754, uint32_t(2)); }); Value w_71648 = ({ const Value t165755 = K_71644; ({ const Value t165756[] = {({ const Value t165757 = K_71644; ({ const Value t165758[] = {({ const Value t165759 = get(K_71644, NM(190), SITE(108468)); ({ const Value t165760[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165759, NM(229), SITE(108469), t165760, uint32_t(1)); }); }), get(get(K_71644, NM(190), SITE(108470)), NM(62), SITE(108471)), Value(0.1)}; invoke(t165757, NM(189), SITE(108472), t165758, uint32_t(3)); }); })}; invoke(t165755, NM(188), SITE(108473), t165756, uint32_t(1)); }); }); Value f3_71649 = ({ const Value t165761[] = {K_71644}; call(G.near6_1913, undefined, t165761, uint32_t(1)); });
(void)({ const Value t165762 = P14_71647; ({ const Value t165763[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_71648}; invoke(t165762, NM(456), SITE(108474), t165763, uint32_t(2)); }); });
{ double j_71650 = 0.0;
for (; (j_71650 < 2.0); (j_71650 = (j_71650 + 1.0))) {
{
(void)({ const Value t165765 = K_71644; ({ const Value t165766[] = {({ Value t165767 = get(q2_71645, NM(81), SITE(108475)); add(t165767, Value((j_71650 * (-1.8)))); }), get(q2_71645, NM(74), SITE(108476)), ({ Obj* t165768 = object(6); copyInto(t165768, ({ const Value t165769 = K_71644; ({ const Value t165770[] = {({ Value t165771 = get(q2_71645, NM(78), SITE(108477)); add(t165771, Value(j_71650)); })}; invoke(t165769, NM(323), SITE(108478), t165770, uint32_t(1)); }); })); t165768->put(NM(84), TX(608)); t165768->put(NM(94), Value(({ double t165772 = (num(get(K_71644, NM(94), SITE(108479))) * 0.5); (t165772 + (j_71650 * 1.6)); }))); t165768->put(NM(85), Value(1.0)); t165768->put(NM(115), Value(3.0)); t165768->put(NM(116), ({ Value t165773 = listed({TX(7868), TX(7930)}); element(t165773, j_71650); })); Value{t165768}; })}; invoke(t165765, NM(96), SITE(108480), t165766, uint32_t(3)); }); });
(void)({ const Value t165774 = P14_71647; ({ const Value t165775[] = {listed({listed({listed({Value(((j_71650 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_71650 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t165776[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_71649, undefined, t165776, uint32_t(1)); }), Value(1.3)}; invoke(t165774, NM(205), SITE(108481), t165775, uint32_t(3)); }); });
(void)({ const Value t165777 = P14_71647; ({ const Value t165778[] = {Value(((j_71650 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t165779[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71649, undefined, t165779, uint32_t(1)); })}; invoke(t165777, NM(204), SITE(108482), t165778, uint32_t(5)); }); });
}
} }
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
// species 94395
Value w11823(const Call& c) { (void)c;     Value r_71914 = c[0]; 
return (less(r_71914, Value(0.74), 0) ? listed({TX(2111), Value(5.0), Value(12.0)}) : (less(r_71914, Value(0.88), 0) ? listed({TX(2118), Value(5.0), Value(9.0)}) : listed({TX(7775), Value(5.0), Value(9.0)})));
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
// plain 96608
Value w12014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_72814 = c[0]; 
if (truthy(get(t_72814, NM(1348), SITE(109843)))) {
return t_72814;
}
Value q2_72815 = ({ const Value t167720 = ({ const Value t167719 = self; Value t167718 = get(t167719, NM(112), SITE(109844)); if (!truthy(t167718)) { t167718 = construct(global(NM(2899), SITE(109846)), nullptr, uint32_t(0)); set(t167719, NM(112), t167718, SITE(109845)); } t167718; }); ({ const Value t167721[] = {t_72814}; invoke(t167720, NM(147), SITE(109847), t167721, uint32_t(1)); }); });
if (!truthy(q2_72815)) {
(void)({ const Value t167722 = get(self, NM(112), SITE(109848)); ({ const Value t167723[] = {t_72814, (q2_72815 = ({ const Value t167724 = global(NM(2), SITE(109849)); ({ const Value t167725[] = {({ const Value t167726 = global(NM(2), SITE(109850)); ({ const Value t167727[] = {t_72814}; invoke(t167726, NM(1454), SITE(109851), t167727, uint32_t(1)); }); }), made(SHAPE(1799), {Value(array()), Value(Jmod(Jround(num(get(t_72814, NM(81), SITE(109852)))), 3.0))})}; invoke(t167724, NM(400), SITE(109853), t167725, uint32_t(2)); }); }))}; invoke(t167722, NM(150), SITE(109854), t167723, uint32_t(2)); }); });
}
return q2_72815;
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
// mark 99460
Value w12359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74361 = c[0]; Value x_74362 = c[1]; Value dark4_74363 = c[2]; Value kind3_74364 = c[3]; 
Value M6_74365 = get(self, NM(1122), SITE(111447));
if (((((less(n3_74361, Value(0.0), 3) && ({ Value t169982 = element(M6_74365, ((num(n3_74361) * 4.0) + 3.0)); equal(t169982, add(kind3_74364, Value(1.0))); })) && (std::fabs((num(element(M6_74365, ((num(n3_74361) * 4.0) + 2.0))) - num(dark4_74363))) < 0.12)) && less(x_74362, Value((num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_74362) - num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t169984 = ((num(n3_74361) * 4.0) + 1.0); ({ const double t169983 = Jmax(num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0))), num(x_74362)); put(M6_74365, Value(t169984), Value(t169983)); t169983; }); });
return n3_74361;
}
}
Value from3_74366 = (((less(n3_74361, Value(0.0), 3) && ({ Value t169985 = element(M6_74365, ((num(n3_74361) * 4.0) + 3.0)); equal(t169985, add(kind3_74364, Value(1.0))); })) && ((num(x_74362) - num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)))) < 6.0)) ? element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)) : Value((num(x_74362) - 0.12)));
(void)(n3_74361 = get(self, NM(29), SITE(111448)));
(void)({ const double t169987 = ({ Value t169986 = add(get(self, NM(29), SITE(111449)), Value(1.0)); Jmod(num(t169986), G.NM3_3058); }); set(self, NM(29), Value(t169987), SITE(111450)); t169987; });
(void)({ const Value t169988 = from3_74366; put(M6_74365, Value((num(n3_74361) * 4.0)), t169988); t169988; });
(void)({ const Value t169989 = x_74362; put(M6_74365, Value(((num(n3_74361) * 4.0) + 1.0)), t169989); t169989; });
(void)({ const Value t169990 = dark4_74363; put(M6_74365, Value(((num(n3_74361) * 4.0) + 2.0)), t169990); t169990; });
(void)({ double t169992 = ((num(n3_74361) * 4.0) + 3.0); ({ const Value t169991 = add(kind3_74364, Value(1.0)); put(M6_74365, Value(t169992), t169991); t169991; }); });
return n3_74361;
}
// signal 100555
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74910 = c[0]; Value i_74911 = c[1]; Value at11_74912 = c[2]; Value out7_74913 = c[3]; 
Value p_74914 = ({ const Value t171301 = self; ({ const Value t171302[] = {Value((num(get(i_74911, NM(81), SITE(112485))) - 1.0)), out7_74913}; invoke(t171301, NM(199), SITE(112486), t171302, uint32_t(2)); }); });
for (Walk t171303(listed({listed({add(({ Value t171305 = get(p_74914, NM(1655), SITE(112487)); add(t171305, Value(G.KERB_795)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t171306 = (-num(get(p_74914, NM(1628), SITE(112488)))); (t171306 - G.KERB_795); }) - 0.07)), Value((-1.0))})})); t171303.next();) { const Value t171304 = listOf(t171303.now()); Value o_74915 = element(t171304, 0.0); Value dir_74916 = element(t171304, 1.0);
{
(void)({ const Value t171307 = self; ({ const Value t171308[] = {L2_74910, p_74914, at11_74912, o_74915, Value(0.14), Value(5.4), Value(0.14), G.DARK7_3117}; invoke(t171307, NM(849), SITE(112489), t171308, uint32_t(8)); }); });
(void)({ const Value t171309 = self; ({ const Value t171310[] = {L2_74910, p_74914, at11_74912, Value((num(o_74915) - (Jsign(num(o_74915)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK7_3117, Value(5.3)}; invoke(t171309, NM(849), SITE(112490), t171310, uint32_t(9)); }); });
(void)({ const Value t171311 = self; ({ const Value t171312[] = {L2_74910, p_74914, at11_74912, Value((num(o_74915) - (Jsign(num(o_74915)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t171311, NM(849), SITE(112491), t171312, uint32_t(9)); }); });
if (less(dir_74916, Value(0.0), 1)) {
(void)({ const Value t171315 = ({ const Value t171314 = out7_74913; Value t171313 = get(t171314, NM(2945), SITE(112492)); if (!truthy(t171313)) { t171313 = Value(array()); set(t171314, NM(2945), t171313, SITE(112493)); } t171313; }); ({ const Value t171316[] = {made(SHAPE(1829), {i_74911, listed({({ const Value t171317[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112494)), Value(5.6))}; call(at11_74912, undefined, t171317, uint32_t(3)); }), ({ const Value t171318[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112495)), Value(5.27))}; call(at11_74912, undefined, t171318, uint32_t(3)); }), ({ const Value t171319[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112496)), Value(4.94))}; call(at11_74912, undefined, t171319, uint32_t(3)); })})})}; invoke(t171315, NM(5), SITE(112497), t171316, uint32_t(1)); }); });
}
}
}
return undefined;
}
// e 100633
Value f12485(Value p_75000, Value side7_74946) { 
return (less(side7_74946, Value(0.0), 0) ? get(p_75000, NM(1628), SITE(112610)) : get(p_75000, NM(1630), SITE(112611)));
}
// sg 100686
Value w12500(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_75094 = c.fn->held_()[0]; const Value b_75095 = c.fn->held_()[1]; const Value i_75107 = c.fn->held_()[2]; const Value out7_75085 = c.fn->held_()[3];  Value X_75109 = c[0]; 
if (((less(X_75109, a2_75094, 3) && less(X_75109, b_75095, 0)) && !truthy(({ const Value t171717 = get(self, NM(291), SITE(112853)); !truthy(t171717) ? t171717 : ({ const Value t171715 = get(self, NM(291), SITE(112854)); ({ const Value t171716[] = {X_75109}; invoke(t171715, NM(2949), SITE(112855), t171716, uint32_t(1)); }); }); })))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75107, X_75109, Value(1.0)}), out7_75085);
}
return undefined;
}
// function 100881
Value w12532(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value t_75260 = c[0]; 
return Value((((equal(get(t_75260, NM(9), SITE(113374)), TX(97)) && !truthy(get(t_75260, NM(1115), SITE(113375)))) && ({ Value t172094 = get(i_75174, NM(76), SITE(113376)); less(t172094, add(get(t_75260, NM(81), SITE(113377)), Value(70.0)), 1); })) && ({ Value t172095 = get(i_75174, NM(76), SITE(113378)); less(t172095, Value((num(get(t_75260, NM(82), SITE(113379))) - 120.0)), 0); })));
}
// function 101449
Value w12595(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_75699 = c.fn->held_()[0]; const Value q2_75697 = c.fn->held_()[1]; const bool first3_75698 = truthy(c.fn->held_()[2]);  Value n3_75701 = c[0]; Value i_75702 = c[1]; 
Value t_75703 = ({ const Value t172912 = get(self, NM(1283), SITE(114260)); ({ const Value t172913[] = {get(n3_75701, NM(93), SITE(114261))}; invoke(t172912, NM(147), SITE(114262), t172913, uint32_t(1)); }); });
if (!truthy(t_75703)) {
return undefined;
}
Value e_75704 = ({ const Value t172914 = F6_75699; ({ const Value t172915[] = {get(n3_75701, NM(1), SITE(114263))}; invoke(t172914, NM(147), SITE(114264), t172915, uint32_t(1)); }); });
if (!truthy(e_75704)) {
(void)({ const Value t172916 = F6_75699; ({ const Value t172917[] = {get(n3_75701, NM(1), SITE(114265)), (e_75704 = made(SHAPE(1856), {({ Value t172918 = get(q2_75697, NM(100), SITE(114266)); add(t172918, get(n3_75701, NM(1208), SITE(114267))); }), get(n3_75701, NM(74), SITE(114268)), get(q2_75697, NM(81), SITE(114269)), t_75703, null, Value(0.0), (first3_75698 ? get(n3_75701, NM(234), SITE(114270)) : Value(0.0)), get(n3_75701, NM(571), SITE(114271)), ({ const Value t172919[] = {get(n3_75701, NM(571), SITE(114272))}; call(G.lifeOf_3134, undefined, t172919, uint32_t(1)); }), get(n3_75701, NM(32), SITE(114273)), get(n3_75701, NM(155), SITE(114274)), get(n3_75701, NM(1202), SITE(114275)), Value(0.0), Value(0.0)}))}; invoke(t172916, NM(150), SITE(114276), t172917, uint32_t(2)); }); });
} else {
{
(void)({ const Value t172920 = self; ({ const Value t172921[] = {e_75704, Value(({ Value t172922 = get(self, NM(6), SITE(114277)); (num(t172922) - num(get(e_75704, NM(81), SITE(114278)))); })), Value(0.0), get(self, NM(1204), SITE(114279))}; invoke(t172920, NM(2425), SITE(114280), t172921, uint32_t(4)); }); });
double Z5_75705 = Jmax(600.0, ({ Value t172924 = get(n3_75701, NM(74), SITE(114281)); (num(t172924) - ({ Value t172923 = get(e_75704, NM(81), SITE(114282)); (num(t172923) - num(get(q2_75697, NM(81), SITE(114283)))); })); })); Value A3_75706 = ({ Value t172929 = get(self, NM(1204), SITE(114284)); add(t172929, Value((({ Value t172928 = ({ const Value t172925[] = {Value(({ Value t172927 = ({ Value t172926 = get(q2_75697, NM(100), SITE(114285)); add(t172926, get(n3_75701, NM(1208), SITE(114286))); }); (num(t172927) - num(get(self, NM(1204), SITE(114287)))); }))}; call(G.wrap_3129, undefined, t172925, uint32_t(1)); }); (num(t172928) * num(get(n3_75701, NM(74), SITE(114288)))); }) / Z5_75705))); });
(void)({ Value t172932 = e_75704; ({ const Value t172931 = ({ const Value t172930[] = {Value((num(A3_75706) - num(get(e_75704, NM(1353), SITE(114289)))))}; call(G.wrap_3129, undefined, t172930, uint32_t(1)); }); set(t172932, NM(894), t172931, SITE(114290)); t172931; }); });
(void)({ Value t172934 = e_75704; ({ const double t172933 = (Z5_75705 - num(get(e_75704, NM(74), SITE(114291)))); set(t172934, NM(508), Value(t172933), SITE(114292)); t172933; }); });
if (!equal(t_75703, ({ const Value t172935 = get(e_75704, NM(2984), SITE(114293)); truthy(t172935) ? t172935 : get(e_75704, NM(93), SITE(114294)); }))) {
{
if (truthy(get(e_75704, NM(2984), SITE(114295)))) {
(void)({ Value t172937 = e_75704; ({ const Value t172936 = get(e_75704, NM(2984), SITE(114296)); set(t172937, NM(93), t172936, SITE(114297)); t172936; }); });
}
(void)({ const Value t172938 = t_75703; set(e_75704, NM(2984), t172938, SITE(114298)); t172938; });
(void)({ const double t172939 = 0.0; set(e_75704, NM(191), Value(t172939), SITE(114299)); t172939; });
}
}
}
}
(void)({ const Value t172940 = i_75702; set(e_75704, NM(86), t172940, SITE(114300)); t172940; });
(void)({ Value t172942 = e_75704; ({ const Value t172941 = get(n3_75701, NM(234), SITE(114301)); set(t172942, NM(171), t172941, SITE(114302)); t172941; }); });
(void)({ Value t172947 = e_75704; ({ const Value t172946 = ({ Value t172945 = get(n3_75701, NM(571), SITE(114303)); add(t172945, Value(({ double t172944 = ({ Value t172943 = get(e_75704, NM(81), SITE(114304)); (num(t172943) - num(get(q2_75697, NM(81), SITE(114305)))); }); (t172944 / num(get(n3_75701, NM(142), SITE(114306)))); }))); }); set(t172947, NM(571), t172946, SITE(114307)); t172946; }); });
(void)({ Value t172949 = e_75704; ({ const Value t172948 = get(n3_75701, NM(142), SITE(114308)); set(t172949, NM(142), t172948, SITE(114309)); t172948; }); });
(void)({ Value t172951 = e_75704; ({ const Value t172950 = get(n3_75701, NM(32), SITE(114310)); set(t172951, NM(2985), t172950, SITE(114311)); t172950; }); });
(void)({ Value t172953 = e_75704; ({ const Value t172952 = get(n3_75701, NM(155), SITE(114312)); set(t172953, NM(2714), t172952, SITE(114313)); t172952; }); });
(void)({ Value t172955 = e_75704; ({ const Value t172954 = get(n3_75701, NM(1202), SITE(114314)); set(t172955, NM(2986), t172954, SITE(114315)); t172954; }); });
(void)({ Value t172957 = e_75704; ({ const Value t172956 = get(n3_75701, NM(1181), SITE(114316)); set(t172957, NM(1181), t172956, SITE(114317)); t172956; }); });
return undefined;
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
// bonnet 109083
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77257 = c[0]; 
(void)({ const Value t181653 = P14_77257; ({ const Value t181654[] = {({ const Value t181655[] = {TX(8962)}; call(G.s_3291, undefined, t181655, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t181653, NM(154), SITE(117263), t181654, uint32_t(2)); }); });
(void)({ const Value t181656 = P14_77257; ({ const Value t181657[] = {({ const Value t181658[] = {TX(8962)}; call(G.s_3291, undefined, t181658, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t181656, NM(192), SITE(117264), t181657, uint32_t(4)); }); });
{ double x_77260 = 6.0;
for (; (x_77260 < 31.0); (void)(x_77260 = (x_77260 + 3.2))) {
(void)({ const Value t181660 = P14_77257; ({ const Value t181661[] = {glue({TX(2295), Value(x_77260), TX(8963)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t181660, NM(156), SITE(117265), t181661, uint32_t(4)); }); });
} }
Value Z5_77258 = ({ const Value t181662[] = {TX(8964)}; call(G.s_3291, undefined, t181662, uint32_t(1)); });
(void)({ const Value t181663 = P14_77257; ({ const Value t181664[] = {Z5_77258}; invoke(t181663, NM(154), SITE(117266), t181664, uint32_t(1)); }); });
(void)({ const Value t181665 = P14_77257; ({ const Value t181666[] = {Z5_77258, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.5), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181665, NM(192), SITE(117267), t181666, uint32_t(4)); }); });
(void)({ const Value t181667 = P14_77257; ({ const Value t181668[] = {Z5_77258, Value(0.35), TX(2299), Value(0.7)}; invoke(t181667, NM(156), SITE(117268), t181668, uint32_t(4)); }); });
(void)({ const Value t181669 = P14_77257; ({ const Value t181670[] = {TX(8965), Value(0.8), TX(2336), Value(0.9)}; invoke(t181669, NM(156), SITE(117269), t181670, uint32_t(4)); }); });
Value d_77259 = ({ const Value t181671[] = {TX(8966)}; call(G.s_3291, undefined, t181671, uint32_t(1)); });
(void)({ const Value t181672 = P14_77257; ({ const Value t181673[] = {d_77259}; invoke(t181672, NM(154), SITE(117270), t181673, uint32_t(1)); }); });
(void)({ const Value t181674 = P14_77257; ({ const Value t181675[] = {d_77259, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181674, NM(192), SITE(117271), t181675, uint32_t(4)); }); });
(void)({ const Value t181676 = P14_77257; ({ const Value t181677[] = {({ const Value t181678[] = {TX(8967)}; call(G.s_3291, undefined, t181678, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t181676, NM(156), SITE(117272), t181677, uint32_t(4)); }); });
return undefined;
}
// dash 112869
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78220 = c[0]; 
(void)({ const Value t189023 = P14_78220; ({ const Value t189024[] = {TX(10324), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t189023, NM(154), SITE(119793), t189024, uint32_t(2)); }); });
(void)({ const Value t189025 = P14_78220; ({ const Value t189026[] = {TX(10325), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t189025, NM(192), SITE(119794), t189026, uint32_t(4)); }); });
(void)({ const Value t189027 = P14_78220; ({ const Value t189028[] = {TX(10326), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t189027, NM(154), SITE(119795), t189028, uint32_t(2)); }); });
(void)({ const Value t189029 = P14_78220; ({ const Value t189030[] = {TX(10327), Value(0.6), TX(1408), Value(0.7)}; invoke(t189029, NM(156), SITE(119796), t189030, uint32_t(4)); }); });
(void)({ const Value t189031 = P14_78220; ({ const Value t189032[] = {TX(10328), TX(1408)}; invoke(t189031, NM(154), SITE(119797), t189032, uint32_t(2)); }); });
(void)({ const Value t189033 = P14_78220; ({ const Value t189034[] = {TX(10329), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t189033, NM(156), SITE(119798), t189034, uint32_t(4)); }); });
(void)({ const Value t189035[] = {P14_78220, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3397, undefined, t189035, uint32_t(6)); });
(void)({ const Value t189036[] = {P14_78220, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189036, uint32_t(6)); });
(void)({ const Value t189037[] = {P14_78220, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189037, uint32_t(6)); });
for (Walk t189038(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t189038.next();) { Value x_78221 = t189038.now();
(void)({ const Value t189039 = P14_78220; ({ const Value t189040[] = {({ const Value t189041[] = {x_78221, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box6_3371, undefined, t189041, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t189039, NM(154), SITE(119799), t189040, uint32_t(3)); }); });
}
(void)({ const Value t189042 = P14_78220; ({ const Value t189043[] = {TX(10330), TX(22)}; invoke(t189042, NM(154), SITE(119800), t189043, uint32_t(2)); }); });
(void)({ const Value t189044 = P14_78220; ({ const Value t189045[] = {TX(10331), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t189044, NM(154), SITE(119801), t189045, uint32_t(2)); }); });
(void)({ const Value t189046 = P14_78220; ({ const Value t189047[] = {({ const Value t189048[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box6_3371, undefined, t189048, uint32_t(5)); }), TX(1408)}; invoke(t189046, NM(154), SITE(119802), t189047, uint32_t(2)); }); });
(void)({ const Value t189049 = P14_78220; ({ const Value t189050[] = {({ const Value t189051[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189051, uint32_t(5)); }), TX(1408)}; invoke(t189049, NM(154), SITE(119803), t189050, uint32_t(2)); }); });
(void)({ const Value t189052 = P14_78220; ({ const Value t189053[] = {({ const Value t189054[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189054, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189052, NM(154), SITE(119804), t189053, uint32_t(2)); }); });
(void)({ const Value t189055 = P14_78220; ({ const Value t189056[] = {({ const Value t189057[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189057, uint32_t(5)); }), TX(1408)}; invoke(t189055, NM(154), SITE(119805), t189056, uint32_t(2)); }); });
(void)({ const Value t189058 = P14_78220; ({ const Value t189059[] = {({ const Value t189060[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189060, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189058, NM(154), SITE(119806), t189059, uint32_t(2)); }); });
(void)({ const Value t189061 = P14_78220; ({ const Value t189062[] = {TX(10332), Value(0.5), TX(1408), Value(0.5)}; invoke(t189061, NM(156), SITE(119807), t189062, uint32_t(4)); }); });
(void)({ const Value t189063[] = {P14_78220, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189063, uint32_t(6)); });
(void)({ const Value t189064 = P14_78220; ({ const Value t189065[] = {TX(10333), Value(0.4), TX(1408), Value(0.5)}; invoke(t189064, NM(156), SITE(119808), t189065, uint32_t(4)); }); });
(void)({ const Value t189066 = P14_78220; ({ const Value t189067[] = {({ const Value t189068[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t189068, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t189066, NM(154), SITE(119809), t189067, uint32_t(3)); }); });
(void)({ const Value t189069[] = {P14_78220, Value(51.0), Value(20.0)}; call(G.mirror7_3376, undefined, t189069, uint32_t(3)); });
return undefined;
}
// f3 113105
Value f13271(double d_78263, Value x_78261) { 
return glue({TX(2295), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(2296), add(add(x_78261, Value(6.2)), Value(d_78263)), TX(25), Value((66.6 - d_78263)), TX(2312), add(add(x_78261, Value(6.8)), Value(d_78263)), TX(25), Value((66.6 - d_78263)), TX(183), add(add(x_78261, Value(7.0)), Value(d_78263)), TX(25), Value((67.0 - d_78263)), TX(183), add(add(x_78261, Value(7.0)), Value(d_78263)), TX(25), Value(67.6), TX(2312), add(add(x_78261, Value(6.8)), Value(d_78263)), TX(10428), add(add(x_78261, Value(7.6)), Value(d_78263)), TX(10429), add(add(x_78261, Value(8.6)), Value(d_78263)), TX(25), Value(78.6), TX(2312), add(add(x_78261, Value(8.8)), Value(d_78263)), TX(25), Value((79.4 + d_78263)), TX(183), add(add(x_78261, Value(8.4)), Value(d_78263)), TX(25), Value((79.8 + d_78263)), TX(183), add(add(x_78261, Value(7.6)), Value(d_78263)), TX(25), Value((79.8 + d_78263)), TX(2296), Value((num(add(x_78261, Value(2.6))) - d_78263)), TX(25), Value((79.8 + d_78263)), TX(2312), Value((num(add(x_78261, Value(1.8))) - d_78263)), TX(25), Value((79.8 + d_78263)), TX(183), Value((num(add(x_78261, Value(1.4))) - d_78263)), TX(25), Value((79.4 + d_78263)), TX(183), Value((num(add(x_78261, Value(1.2))) - d_78263)), TX(10430), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(10429), Value(((num(x_78261) - 0.6) - d_78263)), TX(10428), Value(((num(x_78261) - 0.6) - d_78263)), TX(10431), Value(((num(x_78261) - 0.6) - d_78263)), TX(25), Value((67.0 - d_78263)), TX(183), Value(((num(x_78261) - 0.4) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(183), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(2297)});
}
// function 115353
Value w13374(const Call& c) { (void)c;   Box* x_78850 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_78851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t193419 = listOf(c[0]); Value a3_78853 = element(t193419, 0.0); Value b_78854 = element(t193419, 1.0); 
return glue({({ const Value t193420 = add(x_78850->v, a3_78853); ({ const Value t193421[] = {Value(1.0)}; invoke(t193420, NM(145), SITE(121511), t193421, uint32_t(1)); }); }), TX(25), ({ const Value t193422 = add(y_78851->v, b_78854); ({ const Value t193423[] = {Value(1.0)}; invoke(t193422, NM(145), SITE(121512), t193423, uint32_t(1)); }); })});
}
// g 115836
Value f13395(double d_78997) { Globals& G = *now_; 
return ({ const Value t194209[] = {glue({TX(2313), Value((61.0 - d_78997)), TX(11334), Value((61.4 - d_78997)), TX(2312), Value((88.0 + d_78997)), TX(25), Value((61.5 - d_78997)), TX(183), Value((90.0 + d_78997)), TX(25), Value((62.6 - d_78997)), TX(183), Value((90.6 + d_78997)), TX(11366), Value((90.4 + d_78997)), TX(11367), Value((90.0 + d_78997)), TX(25), Value((78.6 + d_78997)), TX(183), Value((88.0 + d_78997)), TX(25), Value((79.6 + d_78997)), TX(11337), Value((79.8 + d_78997)), TX(11368), Value((80.6 + d_78997)), TX(8189), Value((80.8 + d_78997)), TX(2344), Value((80.8 + d_78997))})}; call(G.sym_3368, undefined, t194209, uint32_t(1)); });
}
// lens 117323
Value w13441(const Call& c) { (void)c;     Value P14_79406 = c[0]; Value d_79407 = c[1]; Value y02_79408 = c[2]; Value y12_79409 = c[3]; 
return ({ const Value t196761 = P14_79406; ({ const Value t196762[] = {d_79407, y02_79408, y12_79409, listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t196761, NM(1710), SITE(122822), t196762, uint32_t(4)); }); });
}
// id 120034
Value f13604(Value m3_80320) { 
return ({ const Value t201705 = ({ Value t201703; t201703 = ({ const Value t201704 = m3_80320; if (t201704.none()) goto L201702; get(t201704, NM(1), SITE(124561)); }); L201702: t201703; }); truthy(t201705) ? t201705 : Value(0.0); });
}
// A_ 120571
Value w13663(const Call& c) { (void)c;     Value K_80522 = c[0]; Value X_80523 = c[1]; 
return ({ const Value t202352 = get(K_80522, NM(90), SITE(125201)); ({ const Value t202353[] = {X_80523}; invoke(t202352, NM(338), SITE(125202), t202353, uint32_t(1)); }); });
}
// function 120699
Value w13684(const Call& c) { (void)c;   Box* L2_80643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_80644 = c.fn->held_()[1]; const Value m3_80645 = c.fn->held_()[2];  Value e_80648 = c[0]; Value i_80649 = c[1]; 
Value q2_80650 = ({ const Value t202521 = L2_80643->v; ({ const Value t202522[] = {e_80648}; invoke(t202521, NM(229), SITE(125321), t202522, uint32_t(1)); }); });
{ double k_80651 = 0.0;
for (; (k_80651 < 3.0); (k_80651 = (k_80651 + 1.0))) {
(void)({ double t202527 = ({ double t202525 = (num(i_80649) * 4.0); (t202525 + k_80651); }); ({ const double t202526 = (({ Value t202524 = element(q2_80650, k_80651); (num(t202524) - num(element(z_80644, k_80651))); }) / 255.0); put(m3_80645, Value(t202527), Value(t202526)); t202526; }); });
} }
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
// sure 122131
Value w13803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_81401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_81495 = c[0]; Value f3_81496 = c[1]; 
{ try {
return call(f3_81496, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t204675) { (void)t204675; Value e_81497 = t204675.v;
Value T4_81498 = ({ const Value t204677 = _Ahead_81401->v; Value t204676 = get(t204677, NM(2201), SITE(127112)); if (!truthy(t204676)) { t204676 = construct(global(NM(369), SITE(127114)), nullptr, uint32_t(0)); set(t204677, NM(2201), t204676, SITE(127113)); } t204676; }); Value k_81499 = ({ Value t204678 = add(name_81495, TX(2585)); add(t204678, get(e_81497, NM(2312), SITE(127115))); }); Value n3_81500 = ({ const Value t204681 = ({ const Value t204679 = T4_81498; ({ const Value t204680[] = {k_81499}; invoke(t204679, NM(147), SITE(127116), t204680, uint32_t(1)); }); }); truthy(t204681) ? t204681 : Value(0.0); });
(void)({ const Value t204682 = T4_81498; ({ const Value t204683[] = {k_81499, add(n3_81500, Value(1.0))}; invoke(t204682, NM(150), SITE(127117), t204683, uint32_t(2)); }); });
if (!truthy(n3_81500)) {
(void)({ const Value t204684 = global(NM(2151), SITE(127118)); ({ const Value t204685[] = {TX(4466), k_81499, ({ const Value t204691 = ({ const Value t204689 = ({ const Value t204687 = ({ const Value t204686 = get(e_81497, NM(1458), SITE(127119)); truthy(t204686) ? t204686 : TX(26); }); ({ const Value t204688[] = {TX(1718)}; invoke(t204687, NM(45), SITE(127120), t204688, uint32_t(1)); }); }); ({ const Value t204690[] = {Value(1.0), Value(4.0)}; invoke(t204689, NM(187), SITE(127121), t204690, uint32_t(2)); }); }); ({ const Value t204692[] = {TX(183)}; invoke(t204691, NM(42), SITE(127122), t204692, uint32_t(1)); }); })}; invoke(t204684, NM(58), SITE(127123), t204685, uint32_t(3)); }); });
}
return null;
} }
}
// function 122212
Value w13805(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value st4_81503 = c.fn->held_()[2];   
return ({ const Value t205289 = get(self, NM(947), SITE(127725)); ({ const Value t205290[] = {self, K_81537, s2_81506, get(st4_81503, NM(898), SITE(127726))}; invoke(t205289, NM(897), SITE(127727), t205290, uint32_t(4)); }); });
}
// function 123817
Value w13982(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82480 = c.fn->held_()[0];  const Value t207156 = listOf(c[0]); Value b_82481 = element(t207156, 0.0); Value h4_82482 = element(t207156, 1.0); Value c2_82483 = element(t207156, 2.0); 
return ({ Arr* t207157 = array(2); spread(t207157, ({ const Value t207158 = self; ({ const Value t207159[] = {b_82481, h4_82482, o_82480}; invoke(t207158, NM(6), SITE(129435), t207159, uint32_t(3)); }); })); t207157->push(c2_82483); Value{t207157}; });
}
// door 124595
Value w14057(const Call& c) { (void)c;     Value D9_82777 = c[0]; 
(void)({ const Value t208229 = D9_82777; ({ const Value t208230[] = {TX(12859), Value(0.5), TX(1408), Value(0.75)}; invoke(t208229, NM(156), SITE(129973), t208230, uint32_t(4)); }); });
(void)({ const Value t208231 = D9_82777; ({ const Value t208232[] = {({ const Value t208233 = D9_82777; ({ const Value t208234[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t208233, NM(204), SITE(129974), t208234, uint32_t(5)); }); }), TX(1408)}; invoke(t208231, NM(154), SITE(129975), t208232, uint32_t(2)); }); });
(void)({ const Value t208235 = D9_82777; ({ const Value t208236[] = {TX(12860), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t208235, NM(192), SITE(129976), t208236, uint32_t(3)); }); });
(void)({ const Value t208237 = D9_82777; ({ const Value t208238[] = {({ const Value t208239 = D9_82777; ({ const Value t208240[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208239, NM(40), SITE(129977), t208240, uint32_t(3)); }); }), TX(1408)}; invoke(t208237, NM(154), SITE(129978), t208238, uint32_t(2)); }); });
(void)({ const Value t208241 = D9_82777; ({ const Value t208242[] = {({ const Value t208243 = D9_82777; ({ const Value t208244[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208243, NM(40), SITE(129979), t208244, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t208241, NM(306), SITE(129980), t208242, uint32_t(4)); }); });
(void)({ const Value t208245 = D9_82777; ({ const Value t208246[] = {TX(12861), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t208245, NM(154), SITE(129981), t208246, uint32_t(4)); }); });
(void)({ const Value t208247 = D9_82777; ({ const Value t208248[] = {TX(12861), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(5.0)}; invoke(t208247, NM(192), SITE(129982), t208248, uint32_t(3)); }); });
(void)({ const Value t208249 = D9_82777; ({ const Value t208250[] = {TX(12862), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208249, NM(154), SITE(129983), t208250, uint32_t(4)); }); });
(void)({ const Value t208251 = D9_82777; ({ const Value t208252[] = {TX(12863), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t208251, NM(156), SITE(129984), t208252, uint32_t(5)); }); });
(void)({ const Value t208253 = D9_82777; ({ const Value t208254[] = {({ const Value t208255 = D9_82777; ({ const Value t208256[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t208255, NM(40), SITE(129985), t208256, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208253, NM(154), SITE(129986), t208254, uint32_t(2)); }); });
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
// paper 127385
Value w14397(const Call& c) { (void)c;     Value c2_83711 = c[0]; Value w_83712 = c[1]; Value h4_83713 = c[2]; 
(void)(c2_83711 = ({ const Value t211187 = c2_83711; truthy(t211187) ? t211187 : ({ const Value t211185 = global(NM(30), SITE(131747)); ({ const Value t211186[] = {TX(303)}; invoke(t211185, NM(591), SITE(131748), t211186, uint32_t(1)); }); }); }));
if ((less(get(c2_83711, NM(51), SITE(131749)), w_83712, 0) || less(get(c2_83711, NM(338), SITE(131750)), h4_83713, 0))) {
{
(void)({ Value t211189 = c2_83711; ({ const double t211188 = Jmax(num(get(c2_83711, NM(51), SITE(131751))), num(w_83712)); set(t211189, NM(51), Value(t211188), SITE(131752)); t211188; }); });
(void)({ Value t211191 = c2_83711; ({ const double t211190 = Jmax(num(get(c2_83711, NM(338), SITE(131753))), num(h4_83713)); set(t211191, NM(338), Value(t211190), SITE(131754)); t211190; }); });
}
}
return c2_83711;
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
// at 130487
Value w14608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85096 = c[0]; Value q2_85097 = c[1]; Value x_85098 = c[2]; Value side7_85099 = c[3]; Value up6_85100 = c[4]; 
return ({ const Value t215337 = get(A3_85096, NM(1405), SITE(135184)); ({ const Value t215338[] = {add(get(q2_85097, NM(6), SITE(135185)), x_85098), add(({ const Value t215339 = get(q2_85097, NM(77), SITE(135186)); truthy(t215339) ? t215339 : Value(0.0); }), side7_85099), up6_85100}; invoke(t215337, NM(794), SITE(135187), t215338, uint32_t(3)); }); });
}
// inPlay 131514
Value w14691(const Call& c) { (void)c;     Value cars6_85641 = c[0]; 
return ({ const Value t216828 = ({ Arr* t216827 = array(1); spread(t216827, cars6_85641); Value{t216827}; }); ({ const Value t216829[] = {Value(function(w14692, "", 1, {}, 2))}; invoke(t216828, NM(4), SITE(136698), t216829, uint32_t(1)); }); });
}
// function 131563
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value p_85672 = c[0]; 
return Value(({ Value t216892 = get(p_85672, NM(1), SITE(136749)); equal(t216892, get(G.D7_3933, NM(907), SITE(136750))); }));
}
// function 131812
Value w14749(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_85727 = c.fn->held_()[1]; Box* x02_85712 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85713 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85721 = c.fn->held_()[9]; Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_85746 = c[0]; 
if (truthy(({ const Value t217108 = ({ const bool t217105 = !equal(id_85711->v, null); t217105 ? Value(t217105) : get(e_85746, NM(2392), SITE(136968)); }); truthy(t217108) ? t217108 : Value(!truthy(({ const Value t217106 = get(e_85746, NM(3299), SITE(136969)); ({ const Value t217107[] = {TX(13333)}; invoke(t217106, NM(3300), SITE(136970), t217107, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f14746(land_85720);
(void)(id_85711->v = get(e_85746, NM(2220), SITE(136971)));
(void)(x02_85712->v = get(e_85746, NM(2391), SITE(136972)));
(void)(y02_85713->v = get(e_85746, NM(2218), SITE(136973)));
(void)(dx_85714->v = (vx_85715->v = (way2_85719->v = Value(0.0))));
(void)(on13_85717->v = Value(false));
(void)(last3_85716->v = get(e_85746, NM(3306), SITE(136974)));
(void)(W6_85718->v = ({ const Value t217109 = get(call(at11_85721, undefined, nullptr, uint32_t(0)), NM(3272), SITE(136975)); truthy(t217109) ? t217109 : Value(1.0); }));
return undefined;
}
// often 132857
Value w14842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86021 = c[0]; 
(void)({ const Value t218399 = ({ const Value t218397 = get(self, NM(3331), SITE(138225)); ({ const Value t218398[] = {Value(function(w14843, "", 1, {self}, 2))}; invoke(t218397, NM(4), SITE(138226), t218398, uint32_t(1)); }); }); set(self, NM(3331), t218399, SITE(138227)); t218399; });
return ({ const Value t218405 = ({ const Value t218400 = G.FEW3_3962; ({ const Value t218401[] = {Value(function(w14844, "", 1, {self}, 2))}; invoke(t218400, NM(8), SITE(138228), t218401, uint32_t(1)); }); }); truthy(t218405) ? t218405 : Value((({ Value t218404 = get(self, NM(93), SITE(138229)); (num(t218404) - num(({ const Value t218403 = ({ Value t218402 = get(self, NM(1904), SITE(138230)); element(t218402, get(c2_86021, NM(935), SITE(138231))); }); !t218403.none() ? t218403 : Value((-99.0)); }))); }) < 30.0)); });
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
// function 133252
Value w14911(const Call& c) { (void)c;     Value e_86218 = c[0]; 
return Value((({ double t219118 = ({ Value t219115 = ({ const Value t219111 = e_86218; ({ const Value t219112[] = {TX(1654), TX(13486), TX(1708)}; invoke(t219111, NM(6), SITE(138938), t219112, uint32_t(3)); }); }); (num(t219115) * num(({ const Value t219113 = e_86218; ({ const Value t219114[] = {Value(0.0), Value(5.0)}; invoke(t219113, NM(350), SITE(138939), t219114, uint32_t(2)); }); }))); }); (t219118 * num(add(Value(0.1), ({ const Value t219116 = e_86218; ({ const Value t219117[] = {Value(55.0), Value(165.0)}; invoke(t219116, NM(368), SITE(138940), t219117, uint32_t(2)); }); })))); }) * 0.6));
}
// function 133329
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_86291 = c[0]; 
return Value((({ Value t219669 = ({ const Value t219666[] = {e_86291, TX(13512)}; call(G.at9_3975, undefined, t219666, uint32_t(2)); }); (num(t219669) * num(({ const Value t219667 = e_86291; ({ const Value t219668[] = {Value(0.0), Value(5.0)}; invoke(t219667, NM(350), SITE(139206), t219668, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133338
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value e_86299 = c[0]; 
return Value((({ double t219716 = ({ Value t219713 = ({ const Value t219710[] = {e_86299, TX(13514), TX(13511), TX(162), TX(13515)}; call(G.at9_3975, undefined, t219710, uint32_t(5)); }); (num(t219713) * num(({ Value t219712 = ({ Value t219711 = get(e_86299, NM(292), SITE(139232)); add(t219711, Value((0.7 * num(get(e_86299, NM(3415), SITE(139233)))))); }); add(t219712, Value((truthy(get(e_86299, NM(1290), SITE(139235))) ? (0.4 * num(get(e_86299, NM(223), SITE(139234)))) : 0.0))); }))); }); (t219716 * num(({ const Value t219714 = e_86299; ({ const Value t219715[] = {Value(95.0), Value(300.0)}; invoke(t219714, NM(368), SITE(139236), t219715, uint32_t(2)); }); }))); }) * 0.9));
}
// warm13 133449
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value e_86406 = c[0]; 
return ({ const Value t220468[] = {get(e_86406, NM(70), SITE(139584)), Value(25.0), Value(30.0)}; call(G.up3_3973, undefined, t220468, uint32_t(3)); });
}
// function 133603
Value w15189(const Call& c) { (void)c;     Value e_86504 = c[0]; 
return Value((({ Value t220980 = ({ const Value t220978 = e_86504; ({ const Value t220979[] = {TX(77), TX(97), TX(1654), TX(1760)}; invoke(t220978, NM(6), SITE(139838), t220979, uint32_t(4)); }); }); (num(t220980) * num(get(e_86504, NM(292), SITE(139839)))); }) * 1.0));
}
// function 133633
Value w15216(const Call& c) { (void)c;     Value e_86531 = c[0]; 
return Value(({ double t221136 = ({ double t221135 = ({ Value t221132 = ({ const Value t221128 = e_86531; ({ const Value t221129[] = {TX(1708), TX(13171), TX(168), TX(44)}; invoke(t221128, NM(6), SITE(139936), t221129, uint32_t(4)); }); }); (num(t221132) * num(({ const Value t221130 = e_86531; ({ const Value t221131[] = {Value((-4.0)), Value(2.0)}; invoke(t221130, NM(350), SITE(139937), t221131, uint32_t(2)); }); }))); }); (t221135 * num(({ const Value t221133 = e_86531; ({ const Value t221134[] = {Value(52.0), Value(225.0)}; invoke(t221133, NM(368), SITE(139938), t221134, uint32_t(2)); }); }))); }); (t221136 * (truthy(get(e_86531, NM(2879), SITE(139939))) ? 1.0 : 2.0)); }));
}
// function 133640
Value w15223(const Call& c) { (void)c;     Value e_86538 = c[0]; 
return Value((({ double t221192 = ({ Value t221189 = ({ const Value t221186 = e_86538; ({ const Value t221187[] = {TX(1708), TX(168), TX(44)}; invoke(t221186, NM(6), SITE(139964), t221187, uint32_t(3)); }); }); (num(t221189) * num(({ Value t221188 = get(e_86538, NM(292), SITE(139965)); add(t221188, Value((0.6 * num(get(e_86538, NM(3415), SITE(139966)))))); }))); }); (t221192 * num(({ const Value t221190 = e_86538; ({ const Value t221191[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t221190, NM(368), SITE(139967), t221191, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133665
Value w15249(const Call& c) { (void)c;     Value e_86564 = c[0]; 
return Value(({ double t221390 = ({ double t221389 = ({ Value t221386 = ({ const Value t221382 = e_86564; ({ const Value t221383[] = {Value(90.0), Value(195.0)}; invoke(t221382, NM(368), SITE(140071), t221383, uint32_t(2)); }); }); (num(t221386) * num(({ const Value t221384 = e_86564; ({ const Value t221385[] = {Value((-3.0)), Value(3.0)}; invoke(t221384, NM(350), SITE(140072), t221385, uint32_t(2)); }); }))); }); (t221389 * num(({ const Value t221387 = e_86564; ({ const Value t221388[] = {TX(1708)}; invoke(t221387, NM(6), SITE(140073), t221388, uint32_t(1)); }); }))); }); (t221390 * double(less(get(e_86564, NM(155), SITE(140074)), Value(1700.0), 0))); }));
}
// clouds 137218
Value w15637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_88217 = c[0]; 
const Value t226893 = K_88217; needObject(t226893); Value c2_88218 = get(t226893, NM(99), SITE(145066)); Value box10_88219 = get(t226893, NM(204), SITE(145067)); Value right_88220 = get(t226893, NM(264), SITE(145068)); Value L2_88221 = get(t226893, NM(190), SITE(145069)); Value yh_88222 = get(t226893, NM(574), SITE(145070)); Value here3_88223 = get(t226893, NM(91), SITE(145071)); double H5_88224 = (num(yh_88222) - num(get(box10_88219, NM(33), SITE(145072)))); double n3_88225 = 9.0; Value body3_88226 = ({ const Value t226894[] = {({ const Value t226895[] = {get(L2_88221, NM(238), SITE(145073)), get(L2_88221, NM(38), SITE(145074)), Value(0.35)}; call(G.mixc_1313, undefined, t226895, uint32_t(3)); }), G.WHITE28_4059, Value((0.3 * num(get(L2_88221, NM(223), SITE(145075)))))}; call(G.mixc_1313, undefined, t226894, uint32_t(3)); }); double a2_88227 = ({ double t226898 = (0.55 * num(({ const Value t226896[] = {get(here3_88223, NM(159), SITE(145076)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t226896, uint32_t(3)); }))); (t226898 * (1.0 - (0.6 * num(({ const Value t226897[] = {get(here3_88223, NM(159), SITE(145077)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226897, uint32_t(3)); }))))); });
if ((a2_88227 < 0.02)) {
return undefined;
}
{ double i_88228 = 0.0;
for (; (i_88228 < n3_88225); (i_88228 = (i_88228 + 1.0))) {
{
if (({ Value t226901 = ({ const Value t226900[] = {Value(5.0), Value(31.0), Value(i_88228)}; call(G.hash_29, undefined, t226900, uint32_t(3)); }); less(t226901, add(Value(0.25), get(here3_88223, NM(159), SITE(145078))), 1); })) {
continue;
}
double G14_88229 = (num(get(box10_88219, NM(32), SITE(145079))) * 1.9); double sp_88230 = (0.4 + (0.6 * num(({ const Value t226902[] = {Value(5.0), Value(32.0), Value(i_88228)}; call(G.hash_29, undefined, t226902, uint32_t(3)); })))); Value x_88231 = ({ double t226911 = ({ double t226910 = Jmod((Jmod(({ double t226909 = ({ double t226908 = (num(({ const Value t226903[] = {Value(5.0), Value(33.0), Value(i_88228)}; call(G.hash_29, undefined, t226903, uint32_t(3)); })) * G14_88229); (t226908 + (num(({ const Value t226906 = ({ const Value t226905 = self; Value t226904 = get(t226905, NM(896), SITE(145080)); if (!truthy(t226904)) { t226904 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226905, NM(896), t226904, SITE(145081)); } t226904; }); ({ const Value t226907[] = {TX(1251), Value((num(get(here3_88223, NM(285), SITE(145082))) * 0.5))}; invoke(t226906, NM(335), SITE(145083), t226907, uint32_t(2)); }); })) * sp_88230)); }); (t226909 - ((num(get(K_88217, NM(81), SITE(145084))) * 0.02) * sp_88230)); }), G14_88229) + G14_88229), G14_88229); (t226910 - (num(get(box10_88219, NM(32), SITE(145085))) * 0.45)); }); add(Value(t226911), get(box10_88219, NM(0), SITE(145086))); }); Value y_88232 = ({ Value t226913 = get(box10_88219, NM(33), SITE(145087)); add(t226913, Value((H5_88224 * (0.12 + (0.6 * num(({ const Value t226912[] = {Value(5.0), Value(34.0), Value(i_88228)}; call(G.hash_29, undefined, t226912, uint32_t(3)); }))))))); }); double r_88233 = ({ Value t226915 = get(box10_88219, NM(32), SITE(145088)); (num(t226915) * (0.09 + (0.13 * num(({ const Value t226914[] = {Value(5.0), Value(35.0), Value(i_88228)}; call(G.hash_29, undefined, t226914, uint32_t(3)); }))))); });
{ double e_88234 = 0.0;
for (; (e_88234 < 5.0); (e_88234 = (e_88234 + 1.0))) {
{
Value q2_88235 = ({ const Value t226917[] = {Value(i_88228), Value(36.0), Value(e_88234)}; call(G.hash_29, undefined, t226917, uint32_t(3)); });
(void)({ Value t226918 = add(x_88231, Value((((e_88234 - 2.0) * r_88233) * 0.5))); double t226919 = (num(y_88232) - ((r_88233 * 0.1) * num(q2_88235))); double t226920 = (r_88233 * (0.45 + (0.4 * num(q2_88235)))); double t226921 = (r_88233 * (0.1 + (0.1 * num(q2_88235)))); f1825(c2_88218, t226918, Value(t226919), Value(t226920), Value(t226921), body3_88226, Value((a2_88227 * (0.5 + (0.4 * num(q2_88235)))))); });
}
} }
}
} }
(void)({ right_88220; undefined; });
return undefined;
}
// function 138464
Value w15756(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0]; const Value X_88768 = c.fn->held_()[1]; const Value Y_88769 = c.fn->held_()[2];  const Value t228651 = listOf(c[0]); Value a2_88770 = element(t228651, 0.0); Value b_88771 = element(t228651, 1.0); Value k_88772 = c[1]; 
return (truthy(k_88772) ? ({ const Value t228652 = x_88694; ({ const Value t228653[] = {add(X_88768, a2_88770), add(Y_88769, b_88771)}; invoke(t228652, NM(138), SITE(147140), t228653, uint32_t(2)); }); }) : ({ const Value t228654 = x_88694; ({ const Value t228655[] = {add(X_88768, a2_88770), add(Y_88769, b_88771)}; invoke(t228654, NM(139), SITE(147141), t228655, uint32_t(2)); }); }));
}
// function 138718
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value b_88850 = c[0]; 
return ({ const Value t228930 = get(b_88850, NM(3546), SITE(147393)); truthy(t228930) ? t228930 : Value(({ Value t228929 = get(b_88850, NM(470), SITE(147394)); less(t228929, Value(G.ON_4112), 1); })); });
}
// pick4 139538
Value w15834(const Call& c) { (void)c;     Value s2_88945 = c[0]; Value a2_88946 = c[1]; 
return element(a2_88946, std::floor(({ double t229168 = f4367(s2_88945); (t229168 * num(lengthOf(a2_88946, SITE(147592)))); })));
}
// he 139726
Value w15858(const Call& c) { (void)c;     Value r_89001 = c[0]; 
return (equal(get(r_89001, NM(3593), SITE(147629)), TX(1330)) ? TX(13794) : TX(13795));
}
// wayOf 140031
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value km_89149 = c[0]; 
return Value(Jmax(num(km_89149), ({ double t229534 = G.EVENINGKM_4260; Jmin(t229534, (num(km_89149) * G.STAND3_4261)); })));
}
// title 140385
Value w15986(const Call& c) { (void)c;      
return TX(13843);
}
// carOf 141308
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89533 = c[0]; 
Value e_89534 = get(s2_89533, NM(1899), SITE(148863));
return (equal(get(e_89534, NM(1965), SITE(148867)), TX(3037)) ? get(s2_89533, NM(1890), SITE(148864)) : ({ const Value t230851 = get(e_89534, NM(878), SITE(148865)); truthy(t230851) ? t230851 : ({ const Value t230850[] = {s2_89533, get(e_89534, NM(1965), SITE(148866))}; call(G.own7_4226, undefined, t230850, uint32_t(2)); }); }));
}
// function 142439
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value off3_89797 = c.fn->held_()[2];  Value h4_89801 = c[0]; 
Value have2_89802 = ({ const Value t231913 = ({ const Value t231912 = get(s2_89764, NM(3596), SITE(149982)); truthy(t231912) ? t231912 : Value(array()); }); ({ const Value t231914[] = {get(h4_89801, NM(86), SITE(149983))}; invoke(t231913, NM(241), SITE(149984), t231914, uint32_t(1)); }); });
return ({ const Value t231915[] = {get(h4_89801, NM(18), SITE(149985)), listed({TX(302), get(c2_89767, NM(1), SITE(149986)), get(h4_89801, NM(86), SITE(149987))}), made(SHAPE(2295), {get(h4_89801, NM(86), SITE(149988)), (truthy(have2_89802) ? Value(0.0) : get(h4_89801, NM(452), SITE(149989))), ({ const Value t231917 = glue({({ const Value t231916 = get(h4_89801, NM(451), SITE(149990)); truthy(t231916) ? t231916 : TX(26); }), (truthy(have2_89802) ? TX(14385) : TX(26))}); invoke(t231917, NM(1025), SITE(149991), nullptr, uint32_t(0)); }), off3_89797})}; call(G.ch_4341, undefined, t231915, uint32_t(3)); });
}
// paint 142460
Value w16285(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89817 = c[0]; Value id_89818 = c[1]; 
Value c2_89819 = ({ const Value t231956[] = {s2_89817, id_89818}; call(G.own7_4226, undefined, t231956, uint32_t(2)); });
if (!truthy(c2_89819)) {
return ({ const Value t231957 = G.V2_4347; ({ const Value t231958[] = {s2_89817}; invoke(t231957, NM(2079), SITE(150031), t231958, uint32_t(1)); }); });
}
Value now3_89820 = ({ const Value t231959[] = {c2_89819}; call(G.coatOf_4212, undefined, t231959, uint32_t(1)); });
return made(SHAPE(2297), {TX(3894), TX(14398), glue({({ const Value t231960[] = {get(c2_89819, NM(78), SITE(150032))}; call(G.The_4154, undefined, t231960, uint32_t(1)); }), TX(13893), ({ const Value t231962 = get(({ const Value t231961[] = {get(c2_89819, NM(78), SITE(150033)), now3_89820}; call(G.paintOf2_1073, undefined, t231961, uint32_t(2)); }), NM(86), SITE(150034)); invoke(t231962, NM(1872), SITE(150035), nullptr, uint32_t(0)); }), TX(14399)}), get(c2_89819, NM(78), SITE(150036)), now3_89820, listed({TX(178), get(c2_89819, NM(1), SITE(150037))}), listed({made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150038)), TX(14400), ({ const Value t231964 = ({ Value t231963 = G.PAINTS_1068; element(t231963, get(c2_89819, NM(78), SITE(150039))); }); ({ const Value t231965[] = {Value(function(w16287, "", 2, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231964, NM(41), SITE(150040), t231965, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150041)), TX(14401), ({ const Value t231968 = ({ const Value t231966 = global(NM(2), SITE(150042)); ({ const Value t231967[] = {G.WILD3_1071}; invoke(t231966, NM(3), SITE(150043), t231967, uint32_t(1)); }); }); ({ const Value t231969[] = {Value(function(w16288, "", 1, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231968, NM(41), SITE(150044), t231969, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150045)), TX(14402), ({ const Value t231970 = G.PLAIN3_1072; ({ const Value t231971[] = {Value(function(w16289, "", 1, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231970, NM(41), SITE(150046), t231971, uint32_t(1)); }); })})})});
}
// function 142492
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89873 = c[0]; 
return ({ const Value t232192[] = {(less(v_89873, get(get(s2_89867, NM(1851), SITE(150291)), NM(37), SITE(150292)), 3) ? TX(14488) : glue({TX(14489), ({ const Value t232193[] = {v_89873}; call(G.money_4132, undefined, t232193, uint32_t(1)); })})), listed({TX(14490), v_89873}), made(SHAPE(2294), {v_89873, (less(v_89873, get(get(s2_89867, NM(1851), SITE(150293)), NM(37), SITE(150294)), 3) ? TX(14491) : TX(14492))})}; call(G.ch_4341, undefined, t232192, uint32_t(3)); });
}
// function 143989
Value w16501(const Call& c) { (void)c;   const Value k_90342 = c.fn->held_()[0]; const Value dB_90343 = c.fn->held_()[1]; const Value at11_90344 = c.fn->held_()[2];  Value t_90345 = c[0]; 
return listed({t_90345, k_90342, dB_90343, at11_90344});
}
// S16 144074
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value t_90362 = c[0]; Value a2_90363 = c[1]; Value b_90364 = c[2]; 
return ({ const Value t233444[] = {Value(({ double t233445 = (num(t_90362) - num(a2_90363)); (t233445 / (num(b_90364) - num(a2_90363))); }))}; call(G.ease13_4410, undefined, t233444, uint32_t(1)); });
}
// mine3 145019
Value w16645(const Call& c) { (void)c;     Value a2_90674 = c[0]; Value more7_90675 = c[1]; 
return ({ Obj* t234224 = object(3); copyInto(t234224, a2_90674); t234224->put(NM(205), ({ const Value t234225 = get(a2_90674, NM(205), SITE(152275)); ({ const Value t234226[] = {Value(function(w16646, "", 1, {}, 2))}; invoke(t234225, NM(41), SITE(152276), t234226, uint32_t(1)); }); })); t234224->put(NM(6), Value(function(w16647, "at", 1, {a2_90674, more7_90675}, 2))); Value{t234224}; });
}
// at 145225
Value w16697(const Call& c) { (void)c;   const Value h4_90793 = c.fn->held_()[0]; const Value r_90792 = c.fn->held_()[1];  Value t_90796 = c[0]; 
return made(SHAPE(2351), {({ const Value t234562 = h4_90793; ({ const Value t234563[] = {t_90796}; invoke(t234562, NM(6), SITE(152496), t234563, uint32_t(1)); }); }), listed({({ const Value t234564 = r_90792; ({ const Value t234565[] = {t_90796}; invoke(t234564, NM(6), SITE(152497), t234565, uint32_t(1)); }); })})});
}
// function 145234
Value w16700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90801 = c[0]; 
const Value t234581 = c2_90801; needObject(t234581); Value P14_90802 = get(t234581, NM(601), SITE(152508)); Value w_90803 = ({ const Value t234582[] = {TX(2706), get(P14_90802, NM(420), SITE(152509))}; construct(G.Way2_4405, t234582, uint32_t(2)); });
(void)({ const Value t234587 = ({ const Value t234585 = ({ const Value t234583 = w_90803; ({ const Value t234584[] = {TX(48), Value(0.6)}; invoke(t234583, NM(890), SITE(152510), t234584, uint32_t(2)); }); }); ({ const Value t234586[] = {Value((num(get(get(get(P14_90802, NM(6), SITE(152511)), NM(483), SITE(152512)), NM(0), SITE(152513))) - 0.3)), Value(1.05)}; invoke(t234585, NM(886), SITE(152514), t234586, uint32_t(2)); }); }); ({ const Value t234588[] = {Value(1.0)}; invoke(t234587, NM(613), SITE(152515), t234588, uint32_t(1)); }); });
Value t0_90804 = get(w_90803, NM(93), SITE(152516));
(void)({ const Value t234597 = ({ const Value t234595 = ({ const Value t234593 = ({ const Value t234591 = ({ const Value t234589 = w_90803; ({ const Value t234590[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t234589, NM(890), SITE(152517), t234590, uint32_t(3)); }); }); ({ const Value t234592[] = {TX(643), Value(1.2)}; invoke(t234591, NM(890), SITE(152518), t234592, uint32_t(2)); }); }); ({ const Value t234594[] = {TX(889), Value(2.4)}; invoke(t234593, NM(890), SITE(152519), t234594, uint32_t(2)); }); }); ({ const Value t234596[] = {get(P14_90802, NM(420), SITE(152520)), Value(1.05)}; invoke(t234595, NM(886), SITE(152521), t234596, uint32_t(2)); }); }); invoke(t234597, NM(82), SITE(152522), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90803, NM(93), SITE(152523)), listed({listed({add(t0_90804, Value(2.2)), TX(2706), TX(14716)})}), listed({listed({add(t0_90804, Value(1.2)), TX(6235), Value(0.0), Value(0.9)})}), Value(function(w16701, "at", 1, {w_90803, t0_90804}, 2))});
}
// function 145247
Value w16706(const Call& c) { (void)c;     Value c2_90808 = c[0]; 
return Value(!less(get(c2_90808, NM(463), SITE(152530)), Value(0.0), 1));
}
// function 147427
Value w17034(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91534 = c.fn->held_()[0]; const Value o_91539 = c.fn->held_()[1]; const Value dx_91537 = c.fn->held_()[2]; const Value G14_91535 = c.fn->held_()[3]; const Value pitch_91536 = c.fn->held_()[4]; const Value j_91538 = c.fn->held_()[5];  Value p_91540 = c[0]; 
if (truthy(({ const Value t236678 = ({ Value t236676 = G.outside3_3785; element(t236676, get(d_91534, NM(107), SITE(153939))); }); !truthy(t236678) ? t236678 : Value(!truthy(({ const Value t236677 = get(o_91539, NM(896), SITE(153940)); !truthy(t236677) ? t236677 : Value(equal(get(d_91534, NM(107), SITE(153941)), TX(4106))); }))); }))) {
(void)({ const Value t236679 = p_91540; ({ const Value t236680[] = {dx_91537, Value(0.0), Value(function(w17035, "", 1, {d_91534, G14_91535, pitch_91536, j_91538, o_91539}, 2))}; invoke(t236679, NM(404), SITE(153942), t236680, uint32_t(3)); }); });
}
if (equal(get(d_91534, NM(107), SITE(153943)), TX(1268))) {
(void)({ const Value t236681 = p_91540; ({ const Value t236682[] = {dx_91537, get(get(G14_91535, NM(508), SITE(153944)), NM(97), SITE(153945)), Value(function(w17036, "", 1, {G14_91535, j_91538}, 2)), pitch_91536}; invoke(t236681, NM(404), SITE(153946), t236682, uint32_t(4)); }); });
}
return undefined;
}
// mist4 147940
Value w17064(const Call& c) { (void)c;     Value q2_91620 = c[0]; Value col_91621 = c[1]; Value down5_91622 = c[2]; 
return Value(function(w17065, "", 3, {col_91621, q2_91620, down5_91622}, 2));
}
// onlooker 148487
Value w17078(const Call& c) { (void)c;     Value t_91690 = c[0]; Value c2_91691 = c[1]; Value d_91692 = c[2]; Value t236907 = c[3]; if (t236907.undef()) t236907 = Value(({ Value t236908 = get(get(c2_91691, NM(398), SITE(154089)), NM(99), SITE(154090)); (num(t236908) - (num(d_91692) * 0.9)); })); Value x_91693 = t236907; 
return ({ Value t236909 = (equal(get(c2_91691, NM(877), SITE(154091)), TX(2707)) ? TX(925) : TX(3060)); Value t236910 = (less(t_91690, Value(7.1), 0) ? listed({listed({Value(0.0), x_91693, TX(922)})}) : listed({listed({Value(7.1), x_91693, TX(922)}), listed({Value(8.9), x_91693, TX(48), Value(object())}), listed({Value(9.6), Value((num(x_91693) - (num(d_91692) * 0.6))), TX(643)}), listed({Value(11.3), Value((num(x_91693) - (num(d_91692) * 0.6))), TX(955)})})); f4697(t_91690, t236909, t236910, made(SHAPE(781), {d_91692, Value(1.0)})); });
}
// function 149100
Value w17186(const Call& c) { (void)c;     Value c2_91967 = c[0]; 
return get(get(c2_91967, NM(398), SITE(154617)), NM(898), SITE(154618));
}
// paint 150288
Value w17367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92423 = c[0]; Value w_92424 = c[1]; Value h4_92425 = c[2]; Value t239204 = c[3]; if (t239204.undef()) t239204 = Value(1.0); Value d_92426 = t239204; 
(void)({ const Value t239205 = self; ({ const Value t239206[] = {w_92424, h4_92425}; invoke(t239205, NM(3576), SITE(156206), t239206, uint32_t(2)); }); });
Value V3_92427 = get(self, NM(2067), SITE(156207)); Value P14_92428 = get(self, NM(418), SITE(156208)); Value k_92429 = get(V3_92427, NM(107), SITE(156209)); Value run9_92430 = get(self, NM(304), SITE(156210)); Value tell_92431 = get(self, NM(1980), SITE(156211)); Value cam_92432 = get(self, NM(1305), SITE(156212)); Value z_92433 = get(cam_92432, NM(74), SITE(156213)); double ox_92434 = ({ double t239207 = (num(w_92424) / 2.0); (t239207 - (num(get(cam_92432, NM(0), SITE(156214))) * num(z_92433))); }); double oy_92435 = ({ double t239208 = (num(h4_92425) / 2.0); (t239208 - (num(get(cam_92432, NM(33), SITE(156215))) * num(z_92433))); }); Value s2_92436 = ({ const Value t239209 = self; invoke(t239209, NM(494), SITE(156216), nullptr, uint32_t(0)); }); Value G14_92437 = get(self, NM(398), SITE(156217)); bool rudy_92438 = equal(get(self, NM(392), SITE(156218)), TX(2705)); Value R3_92439 = ({ Value t239210 = G.PLACE3_4605; element(t239210, get(self, NM(392), SITE(156219))); }); bool marta_92440 = equal(get(self, NM(392), SITE(156220)), TX(2707)); Value a2_92441 = (truthy(run9_92430) ? ({ const Value t239211 = run9_92430; ({ const Value t239212[] = {get(run9_92430, NM(818), SITE(156221))}; invoke(t239211, NM(6), SITE(156222), t239212, uint32_t(1)); }); }) : ({ const Value t239213 = self; ({ const Value t239214[] = {(truthy(tell_92431) ? ({ const Value t239215 = tell_92431; ({ const Value t239216[] = {get(tell_92431, NM(93), SITE(156223))}; invoke(t239215, NM(6), SITE(156224), t239216, uint32_t(1)); }); }) : Value(object()))}; invoke(t239213, NM(3728), SITE(156225), t239214, uint32_t(1)); }); })); bool busy3_92442 = !!truthy(run9_92430);
(void)({ const Value t239217 = global(NM(2), SITE(156226)); ({ const Value t239218[] = {s2_92436, get(a2_92441, NM(150), SITE(156227))}; invoke(t239217, NM(400), SITE(156228), t239218, uint32_t(2)); }); });
(void)({ const Value t239219 = get(a2_92441, NM(1417), SITE(156229)); set(s2_92436, NM(1417), t239219, SITE(156230)); t239219; });
(void)({ const Value t239220 = s2_92436; set(self, NM(150), t239220, SITE(156231)); t239220; });
(void)({ const Value t239221 = z_92433; set(G.Pen4_3708, NM(74), t239221, SITE(156232)); t239221; });
Value part_92443 = get(get(self, NM(524), SITE(156233)), NM(425), SITE(156234)); Value car3_92444 = ({ Obj* t239222 = object(3); copyInto(t239222, (truthy(({ const bool t239225 = !busy3_92442; !t239225 ? Value(t239225) : part_92443; })) ? (truthy(({ const Value t239223 = listed({TX(2571), TX(2572)}); ({ const Value t239224[] = {part_92443}; invoke(t239223, NM(241), SITE(156236), t239224, uint32_t(1)); }); })) ? made(SHAPE(880), {Value(1.0)}) : made(SHAPE(235), {Value((truthy(get(G14_92437, NM(898), SITE(156235))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t239222, (truthy(({ Value t239227; t239227 = ({ const Value t239228 = tell_92431; if (t239228.none()) goto L239226; get(t239228, NM(603), SITE(156238)); }); L239226: t239227; })) ? made(SHAPE(235), {get(tell_92431, NM(603), SITE(156237))}) : Value(0.0))); copyInto(t239222, get(a2_92441, NM(898), SITE(156239))); Value{t239222}; }); double up6_92445 = ({ Value t239236 = ({ const Value t239229 = get(car3_92444, NM(603), SITE(156240)); truthy(t239229) ? t239229 : Value(0.0); }); Jmax(num(t239236), num(({ const Value t239235 = ({ Value t239231; t239231 = ({ const Value t239232 = R3_92439; if (t239232.none()) goto L239230; const Value t239233 = get(t239232, NM(433), SITE(156241)); if (t239233.none()) goto L239230; ({ const Value t239234[] = {G14_92437}; call(t239233, t239232, t239234, uint32_t(1)); }); }); L239230: t239231; }); truthy(t239235) ? t239235 : Value(0.0); }))); }); Value B8_92446 = get(V3_92427, NM(799), SITE(156242)); Value p_92447 = ({ const Value t239237[] = {x_92423, k_92429}; construct(G.Pen4_3708, t239237, uint32_t(2)); }); Value X_92448 = get(V3_92427, NM(76), SITE(156243));
(void)({ const double t239238 = up6_92445; set(car3_92444, NM(603), Value(t239238), SITE(156244)); t239238; });
(void)({ const Value t239239 = made(SHAPE(2433), {get(a2_92441, NM(346), SITE(156245)), get(a2_92441, NM(1152), SITE(156246))}); set(s2_92436, NM(898), t239239, SITE(156247)); t239239; });
Value april_92449 = get(s2_92436, NM(2031), SITE(156248)); Value plain11_92450 = ({ const Value t239241 = april_92449; !truthy(t239241) ? t239241 : ({ const Value t239240[] = {x_92423}; call(G.readable_4698, undefined, t239240, uint32_t(1)); }); });
(void)({ const Value t239242 = x_92423; invoke(t239242, NM(54), SITE(156249), nullptr, uint32_t(0)); });
if (truthy(april_92449)) {
{
(void)({ const Value t239243 = x_92423; ({ const Value t239244[] = {w_92424, Value(0.0)}; invoke(t239243, NM(153), SITE(156250), t239244, uint32_t(2)); }); });
(void)({ const Value t239245 = x_92423; ({ const Value t239246[] = {Value((-1.0)), Value(1.0)}; invoke(t239245, NM(128), SITE(156251), t239246, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_92441, NM(2108), SITE(156252)))) {
(void)({ const Value t239247 = self; ({ const Value t239248[] = {x_92423, w_92424, h4_92425, d_92426, z_92433, Value(ox_92434), Value(oy_92435), s2_92436, a2_92441}; invoke(t239247, NM(497), SITE(156253), t239248, uint32_t(9)); }); });
}
if (!equal(z_92433, Value(1.0))) {
{
(void)({ const Value t239249 = x_92423; ({ const Value t239250[] = {Value(ox_92434), Value(oy_92435)}; invoke(t239249, NM(153), SITE(156254), t239250, uint32_t(2)); }); });
(void)({ const Value t239251 = x_92423; ({ const Value t239252[] = {z_92433, z_92433}; invoke(t239251, NM(128), SITE(156255), t239252, uint32_t(2)); }); });
}
}
Value live3_92451 = get(({ const Value t239253 = R3_92439; truthy(t239253) ? t239253 : (rudy_92438 ? G.shoprudy_exports_4358 : G.shopmarta_exports_4378); }), NM(3729), SITE(156256)); Value c2_92452 = made(SHAPE(2434), {x_92423, V3_92427, P14_92428, p_92447, get(self, NM(93), SITE(156257)), s2_92436, X_92448, get(self, NM(1546), SITE(156258)), G14_92437, run9_92430, Value(up6_92445), a2_92441, self, Value(function(w17368, "hang", 2, {P14_92428, p_92447, X_92448, B8_92446, k_92429}, 2))});
(void)({ Value t239255 = get(self, NM(1546), SITE(156260)); ({ const Value t239254 = get(self, NM(93), SITE(156259)); set(t239255, NM(94), t239254, SITE(156261)); t239254; }); });
(void)({ Value t239257 = get(get(self, NM(1546), SITE(156265)), NM(141), SITE(156266)); ({ const Value t239256 = get(get(get(self, NM(1546), SITE(156262)), NM(141), SITE(156263)), NM(76), SITE(156264)); set(t239257, NM(76), t239256, SITE(156267)); t239256; }); });
if (marta_92440) {
(void)({ Value t239259 = get(self, NM(1546), SITE(156269)); ({ const Value t239258 = get(V3_92427, NM(1027), SITE(156268)); set(t239259, NM(1027), t239258, SITE(156270)); t239258; }); });
}
(void)f17369(TX(1059), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
if (truthy(get(a2_92441, NM(2108), SITE(156271)))) {
(void)({ const Value t239260 = a2_92441; ({ const Value t239261[] = {x_92423, V3_92427, X_92448, w_92424, h4_92425, get(self, NM(93), SITE(156272)), ({ Value t239262 = G.LOOKS4_4651; element(t239262, get(self, NM(392), SITE(156273))); })}; invoke(t239260, NM(2108), SITE(156274), t239261, uint32_t(7)); }); });
} else {
(void)({ const Value t239263 = self; ({ const Value t239264[] = {c2_92452, TX(1059)}; invoke(t239263, NM(3242), SITE(156275), t239264, uint32_t(2)); }); });
}
Value floor9_92454 = Value(function(w17370, "floor9", 1, {p_92447, X_92448, V3_92427}, 2));
if (((rudy_92438 && !truthy(get(a2_92441, NM(2108), SITE(156276)))) && !(less(get(s2_92436, NM(68), SITE(156277)), Value(6.6), 1) && less(get(s2_92436, NM(68), SITE(156278)), Value(19.0), 0)))) {
{
(void)({ const Value t239265 = TX(15097); set(x_92423, NM(49), t239265, SITE(156279)); t239265; });
(void)({ const Value t239266 = x_92423; ({ const Value t239267[] = {Value(0.0), Value(0.0), w_92424, get(V3_92427, NM(33), SITE(156280))}; invoke(t239266, NM(235), SITE(156281), t239267, uint32_t(4)); }); });
}
}
if ((rudy_92438 && !truthy(get(a2_92441, NM(2108), SITE(156282))))) {
{
const Value t239269 = listOf(({ const Value t239268[] = {get(self, NM(93), SITE(156283)), s2_92436}; call(G.lampOf2_4375, undefined, t239268, uint32_t(2)); })); Value la_92466 = element(t239269, 0.0); Value lb_92467 = element(t239269, 1.0); double dk_92468 = (0.24 * (1.0 - (num(add(la_92466, lb_92467)) / 2.0)));
if ((dk_92468 > 0.01)) {
{
(void)({ const Value t239270 = glue({TX(15098), Value(dk_92468), TX(74)}); set(x_92423, NM(49), t239270, SITE(156284)); t239270; });
(void)({ const Value t239271 = x_92423; ({ const Value t239272[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239271, NM(235), SITE(156285), t239272, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_92441, NM(346), SITE(156286)))) {
(void)({ const Value t239273 = p_92447; ({ const Value t239274[] = {({ const Value t239275[] = {element(get(P14_92428, NM(346), SITE(156287)), 0.0)}; call(X_92448, undefined, t239275, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156288)), Value(function(w17372, "", 1, {P14_92428}, 2))}; invoke(t239273, NM(6), SITE(156289), t239274, uint32_t(3)); }); });
} else {
(void)({ const Value t239276 = p_92447; ({ const Value t239277[] = {({ const Value t239278[] = {element(get(P14_92428, NM(346), SITE(156290)), 0.0)}; call(X_92448, undefined, t239278, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156291)), Value(function(w17373, "", 1, {P14_92428}, 2))}; invoke(t239276, NM(6), SITE(156292), t239277, uint32_t(3)); }); });
}
(void)f17369(TX(6075), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
}
}
if (truthy(get(a2_92441, NM(3690), SITE(156293)))) {
for (Walk t239279(get(a2_92441, NM(3690), SITE(156294))); t239279.next();) { const Value t239280 = listOf(t239279.now()); Value m3_92471 = element(t239280, 0.0); Value dir_92472 = element(t239280, 1.0); Value side7_92473 = element(t239280, 2.0); Value wet6_92474 = element(t239280, 3.0);
(void)({ Value t239283 = ({ const Value t239281[] = {m3_92471}; call(X_92448, undefined, t239281, uint32_t(1)); }); f4237(x_92423, t239283, ({ Value t239282 = get(V3_92427, NM(33), SITE(156295)); (num(t239282) - ((truthy(side7_92473) ? 0.1 : 0.17) * num(k_92429))); }), k_92429, dir_92472, wet6_92474, undefined); });
}
}
(void)f17369(TX(3488), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
(void)f17369(TX(643), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
Value men_92456 = ({ const Value t239289 = ({ Arr* t239284 = array(2); spread(t239284, ({ const Value t239285 = get(a2_92441, NM(2050), SITE(156296)); truthy(t239285) ? t239285 : Value(array()); })); t239284->push(((({ Value t239288 = get(a2_92441, NM(2052), SITE(156299)); equal(t239288, ({ 0.0; undefined; })); }) && !busy3_92442) ? ({ const Value t239286 = self; ({ const Value t239287[] = {s2_92436}; invoke(t239286, NM(2501), SITE(156297), t239287, uint32_t(1)); }); }) : get(a2_92441, NM(2052), SITE(156298)))); Value{t239284}; }); ({ const Value t239290[] = {global(NM(476), SITE(156300))}; invoke(t239289, NM(4), SITE(156301), t239290, uint32_t(1)); }); });
(void)({ const Value t239291 = men_92456; set(self, NM(2050), t239291, SITE(156302)); t239291; });
if (truthy(({ Value t239293; t239293 = ({ const Value t239294 = run9_92430; if (t239294.none()) goto L239292; get(t239294, NM(522), SITE(156303)); }); L239292: t239293; }))) {
{
for (Walk t239295(men_92456); t239295.next();) { Value m3_92475 = t239295.now();
if (({ Value t239296 = get(m3_92475, NM(877), SITE(156304)); equal(t239296, get(self, NM(392), SITE(156305))); })) {
(void)({ const Value t239297 = get(run9_92430, NM(522), SITE(156306)); set(m3_92475, NM(351), t239297, SITE(156307)); t239297; });
}
}
}
}
for (Walk t239298(({ const Value t239299 = get(a2_92441, NM(310), SITE(156308)); truthy(t239299) ? t239299 : Value(array()); })); t239298.next();) { Value f3_92476 = t239298.now();
(void)f17371(f3_92476, p_92447, X_92448, V3_92427, marta_92440, k_92429);
}
for (Walk t239300(men_92456); t239300.next();) { Value m3_92477 = t239300.now();
if (truthy(({ const Value t239301 = get(m3_92477, NM(74), SITE(156309)); !truthy(t239301) ? t239301 : Value(!truthy(get(m3_92477, NM(1094), SITE(156310)))); }))) {
(void)({ const Value t239302 = self; ({ const Value t239303[] = {x_92423, m3_92477, s2_92436}; invoke(t239302, NM(1452), SITE(156311), t239303, uint32_t(3)); }); });
}
}
for (Walk t239304(({ const Value t239305 = get(a2_92441, NM(508), SITE(156312)); truthy(t239305) ? t239305 : Value(array()); })); t239304.next();) { Value f3_92478 = t239304.now();
(void)f17371(f3_92478, p_92447, X_92448, V3_92427, marta_92440, k_92429);
}
Value nocar_92457 = ({ const Value t239309 = ({ Value t239307; t239307 = ({ const Value t239308 = R3_92439; if (t239308.none()) goto L239306; get(t239308, NM(2095), SITE(156313)); }); L239306: t239307; }); truthy(t239309) ? t239309 : get(a2_92441, NM(2095), SITE(156314)); });
if (!truthy(nocar_92457)) {
(void)({ Value t239314 = ({ const Value t239310[] = {({ double t239313 = (num(({ Value t239311 = get(G14_92437, NM(509), SITE(156315)); add(t239311, get(G14_92437, NM(507), SITE(156316))); })) / 2.0); add(Value(t239313), ({ const Value t239312 = get(car3_92444, NM(193), SITE(156317)); truthy(t239312) ? t239312 : Value(0.0); })); })}; call(X_92448, undefined, t239310, uint32_t(1)); }); double t239315 = (num(get(V3_92427, NM(33), SITE(156318))) - 1.0); double t239316 = ((num(get(G14_92437, NM(11), SITE(156319))) * (0.56 + (0.06 * up6_92445))) * num(k_92429)); double t239317 = ((0.12 + (0.05 * up6_92445)) * num(k_92429)); f1825(x_92423, t239314, Value(t239315), Value(t239316), Value(t239317), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_92445 * 0.9))))); });
}
if (truthy(({ const bool t239318 = marta_92440; !t239318 ? Value(t239318) : get(a2_92441, NM(614), SITE(156320)); }))) {
(void)f17370(Value(function(w17374, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
(void)({ Value t239320; t239320 = ({ const Value t239321 = R3_92439; if (t239321.none()) goto L239319; const Value t239322 = get(t239321, NM(614), SITE(156321)); if (t239322.none()) goto L239319; ({ const Value t239323[] = {floor9_92454, G14_92437, Value(up6_92445), Value(false), P14_92428, s2_92436}; call(t239322, t239321, t239323, uint32_t(6)); }); }); L239319: t239320; });
for (Walk t239324(({ const Value t239325 = get(a2_92441, NM(423), SITE(156322)); truthy(t239325) ? t239325 : Value(array()); })); t239324.next();) { Value f3_92480 = t239324.now();
(void)f17370(f3_92480, p_92447, X_92448, V3_92427);
}
for (Walk t239326(({ const Value t239327 = get(a2_92441, NM(523), SITE(156323)); truthy(t239327) ? t239327 : Value(array()); })); t239326.next();) { Value f3_92481 = t239326.now();
(void)f17370(f3_92481, p_92447, X_92448, V3_92427);
}
for (Walk t239328(({ const Value t239329 = get(a2_92441, NM(1351), SITE(156324)); truthy(t239329) ? t239329 : Value(array()); })); t239328.next();) { Value f3_92482 = t239328.now();
(void)f17370(f3_92482, p_92447, X_92448, V3_92427);
}
for (Walk t239330(men_92456); t239330.next();) { Value m3_92483 = t239330.now();
if (truthy(({ const bool t239332 = !truthy(get(m3_92483, NM(74), SITE(156325))); !t239332 ? Value(t239332) : ({ const bool t239331 = less(get(m3_92483, NM(33), SITE(156326)), Value((-0.1)), 0); t239331 ? Value(t239331) : get(m3_92483, NM(1108), SITE(156327)); }); }))) {
(void)({ const Value t239333 = self; ({ const Value t239334[] = {x_92423, m3_92483, s2_92436}; invoke(t239333, NM(1452), SITE(156328), t239334, uint32_t(3)); }); });
}
}
if (truthy(get(a2_92441, NM(346), SITE(156329)))) {
for (Walk t239335(({ const Value t239336 = get(a2_92441, NM(1108), SITE(156330)); truthy(t239336) ? t239336 : Value(array()); })); t239335.next();) { Value f3_92484 = t239335.now();
(void)f17370(f3_92484, p_92447, X_92448, V3_92427);
}
} else {
for (Walk t239337(({ const Value t239338 = get(a2_92441, NM(1108), SITE(156331)); truthy(t239338) ? t239338 : Value(array()); })); t239337.next();) { Value f3_92485 = t239337.now();
(void)f17370(f3_92485, p_92447, X_92448, V3_92427);
}
}
if (!truthy(nocar_92457)) {
{
(void)({ const Value t239339 = get(self, NM(898), SITE(156332)); ({ const Value t239340[] = {x_92423, V3_92427, ({ Obj* t239341 = object(2); copyInto(t239341, car3_92444); t239341->put(NM(280), ({ Value t239343; t239343 = ({ const Value t239344 = get(a2_92441, NM(633), SITE(156333)); if (t239344.none()) goto L239342; get(t239344, NM(100), SITE(156334)); }); L239342: t239343; })); Value{t239341}; })}; invoke(t239339, NM(271), SITE(156335), t239340, uint32_t(3)); }); });
if (truthy(({ Value t239346; t239346 = ({ const Value t239347 = R3_92439; if (t239347.none()) goto L239345; get(t239347, NM(2039), SITE(156336)); }); L239345: t239346; }))) {
{
if ((up6_92445 > 0.02)) {
(void)f17370(Value(function(w17375, "", 1, {R3_92439, G14_92437, Value(up6_92445), a2_92441}, 2)), p_92447, X_92448, V3_92427);
}
}
} else {
if ((((up6_92445 > 0.02) && (!truthy(get(a2_92441, NM(614), SITE(156337))) || ((!marta_92440 && !truthy(({ Value t239349; t239349 = ({ const Value t239350 = R3_92439; if (t239350.none()) goto L239348; get(t239350, NM(614), SITE(156338)); }); L239348: t239349; }))) && !rudy_92438))) && equal(get(G14_92437, NM(9), SITE(156339)), TX(1209)))) {
(void)f17370(Value(function(w17376, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if (((up6_92445 > 0.02) && (!truthy(get(a2_92441, NM(614), SITE(156340))) || ((!marta_92440 && !truthy(({ Value t239352; t239352 = ({ const Value t239353 = R3_92439; if (t239353.none()) goto L239351; get(t239353, NM(614), SITE(156341)); }); L239351: t239352; }))) && !rudy_92438)))) {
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
if (truthy(({ const bool t239354 = marta_92440; !t239354 ? Value(t239354) : get(a2_92441, NM(614), SITE(156343)); }))) {
(void)f17370(Value(function(w17384, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
}
}
(void)({ Value t239356; t239356 = ({ const Value t239357 = R3_92439; if (t239357.none()) goto L239355; const Value t239358 = get(t239357, NM(614), SITE(156344)); if (t239358.none()) goto L239355; ({ const Value t239359[] = {floor9_92454, G14_92437, Value(up6_92445), Value(true), P14_92428, s2_92436}; call(t239358, t239357, t239359, uint32_t(6)); }); }); L239355: t239356; });
if (((!truthy(nocar_92457) && equal(get(G14_92437, NM(9), SITE(156345)), TX(1209))) && !(up6_92445 > 0.02))) {
(void)f17370(Value(function(w17385, "", 1, {G14_92437, car3_92444, self}, 2)), p_92447, X_92448, V3_92427);
}
if (truthy(({ const Value t239360 = get(s2_92436, NM(3725), SITE(156346)); !truthy(t239360) ? t239360 : Value(!busy3_92442); }))) {
(void)({ const Value t239361 = p_92447; ({ const Value t239362[] = {({ const Value t239363[] = {Value((num(get(get(self, NM(398), SITE(156347)), NM(99), SITE(156348))) - 0.3))}; call(X_92448, undefined, t239363, uint32_t(1)); }), Value(({ Value t239364 = get(V3_92427, NM(33), SITE(156349)); (num(t239364) - (num(add(get(G14_92437, NM(401), SITE(156350)), Value(up6_92445))) * num(k_92429))); })), Value(function(w17386, "", 1, {s2_92436, self}, 2))}; invoke(t239361, NM(6), SITE(156351), t239362, uint32_t(3)); }); });
}
if (truthy(get(a2_92441, NM(2076), SITE(156352)))) {
(void)({ const Value t239365 = self; ({ const Value t239366[] = {p_92447, V3_92427, G14_92437, Value(rudy_92438), R3_92439}; invoke(t239365, NM(2076), SITE(156353), t239366, uint32_t(5)); }); });
}
(void)f17369(TX(645), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
if (truthy(({ Value t239368; t239368 = ({ const Value t239369 = get(a2_92441, NM(633), SITE(156354)); if (t239369.none()) goto L239367; get(t239369, NM(100), SITE(156355)); }); L239367: t239368; }))) {
{
Value f3_92502 = get(get(a2_92441, NM(633), SITE(156356)), NM(100), SITE(156357)); const Value t239372 = listOf(listed({({ const Value t239370[] = {get(get(a2_92441, NM(633), SITE(156358)), NM(0), SITE(156359))}; call(X_92448, undefined, t239370, uint32_t(1)); }), Value(({ Value t239371 = get(V3_92427, NM(33), SITE(156360)); (num(t239371) - (num(get(get(a2_92441, NM(633), SITE(156361)), NM(33), SITE(156362))) * num(k_92429))); }))})); Value wx_92503 = element(t239372, 0.0); Value wy_92504 = element(t239372, 1.0);
(void)({ const Value t239373 = glue({TX(100), Value((0.42 * num(f3_92502))), TX(74)}); set(x_92423, NM(49), t239373, SITE(156363)); t239373; });
(void)({ const Value t239374 = x_92423; ({ const Value t239375[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239374, NM(235), SITE(156364), t239375, uint32_t(4)); }); });
(void)({ const Value t239376 = x_92423; invoke(t239376, NM(54), SITE(156365), nullptr, uint32_t(0)); });
(void)({ const Value t239377 = TX(283); set(x_92423, NM(273), t239377, SITE(156366)); t239377; });
(void)({ double t239378 = (2.9 * num(k_92429)); double t239379 = (2.1 * num(k_92429)); Value t239380 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1825(x_92423, wx_92503, wy_92504, Value(t239378), Value(t239379), t239380, Value((0.42 * num(f3_92502)))); });
(void)({ Value t239381 = get(V3_92427, NM(33), SITE(156367)); double t239382 = (1.7 * num(k_92429)); double t239383 = (0.16 * num(k_92429)); Value t239384 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1825(x_92423, wx_92503, t239381, Value(t239382), Value(t239383), t239384, Value((0.5 * num(f3_92502)))); });
(void)({ double t239385 = (0.5 * num(k_92429)); double t239386 = (0.5 * num(k_92429)); f1825(x_92423, wx_92503, wy_92504, Value(t239385), Value(t239386), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_92502); });
(void)({ double t239387 = (0.13 * num(k_92429)); double t239388 = (0.13 * num(k_92429)); f1825(x_92423, wx_92503, wy_92504, Value(t239387), Value(t239388), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t239389 = x_92423; invoke(t239389, NM(61), SITE(156368), nullptr, uint32_t(0)); });
{ double n3_92505 = 0.0;
for (; (n3_92505 < 3.0); (n3_92505 = (n3_92505 + 1.0))) {
{
Value u_92506 = ({ Value t239391 = get(self, NM(93), SITE(156369)); f45(t239391, 0.7, n3_92505, Value(3.0), undefined); });
(void)({ Value t239393 = add(wx_92503, Value(((0.1 * std::sin(({ double t239392 = (num(u_92506) * 7.0); (t239392 + n3_92505); }))) * num(k_92429)))); double t239394 = (num(wy_92504) - ((num(u_92506) * 0.9) * num(k_92429))); double t239395 = ((0.08 + (0.2 * num(u_92506))) * num(k_92429)); double t239396 = ((0.08 + (0.2 * num(u_92506))) * num(k_92429)); Value t239397 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1825(x_92423, t239393, Value(t239394), Value(t239395), Value(t239396), t239397, Value((0.16 * (1.0 - num(u_92506))))); });
}
} }
}
}
(void)({ Value t239399; t239399 = ({ const Value t239400 = a2_92441; const Value t239401 = get(t239400, NM(933), SITE(156370)); if (t239401.none()) goto L239398; ({ const Value t239402[] = {x_92423, V3_92427, X_92448}; call(t239401, t239400, t239402, uint32_t(3)); }); }); L239398: t239399; });
for (Walk t239403(({ const Value t239404 = get(a2_92441, NM(330), SITE(156371)); truthy(t239404) ? t239404 : Value(array()); })); t239403.next();) { Value f3_92507 = t239403.now();
(void)f17370(f3_92507, p_92447, X_92448, V3_92427);
}
for (Walk t239405(men_92456); t239405.next();) { Value m3_92508 = t239405.now();
if (((!truthy(get(m3_92508, NM(74), SITE(156372))) && !less(get(m3_92508, NM(33), SITE(156373)), Value((-0.1)), 0)) && !truthy(get(m3_92508, NM(1108), SITE(156374))))) {
(void)({ const Value t239406 = self; ({ const Value t239407[] = {x_92423, m3_92508, s2_92436}; invoke(t239406, NM(1452), SITE(156375), t239407, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_92441, NM(2108), SITE(156376)))) {
(void)({ const Value t239408 = self; ({ const Value t239409[] = {c2_92452, TX(645)}; invoke(t239408, NM(3242), SITE(156377), t239409, uint32_t(2)); }); });
}
if (truthy(get(a2_92441, NM(220), SITE(156378)))) {
(void)({ const Value t239410 = self; ({ const Value t239411[] = {x_92423, V3_92427, get(a2_92441, NM(220), SITE(156379))}; invoke(t239410, NM(220), SITE(156380), t239411, uint32_t(3)); }); });
}
if (truthy(get(a2_92441, NM(2112), SITE(156381)))) {
{
const Value t239412 = listOf(get(a2_92441, NM(2112), SITE(156382))); Value q2_92509 = element(t239412, 0.0); Value b_92510 = element(t239412, 1.0); Value e_92511 = element(t239412, 2.0); Value f3_92512 = element(t239412, 3.0);
(void)({ const Value t239413 = TX(3487); set(x_92423, NM(131), t239413, SITE(156383)); t239413; });
(void)({ const double t239414 = Jmax(1.0, (0.012 * num(k_92429))); set(x_92423, NM(135), Value(t239414), SITE(156384)); t239414; });
(void)({ const Value t239415 = x_92423; invoke(t239415, NM(132), SITE(156385), nullptr, uint32_t(0)); });
(void)({ const Value t239416 = x_92423; ({ const Value t239417[] = {({ const Value t239418[] = {q2_92509}; call(X_92448, undefined, t239418, uint32_t(1)); }), Value(({ Value t239419 = get(V3_92427, NM(33), SITE(156386)); (num(t239419) - (num(b_92510) * num(k_92429))); }))}; invoke(t239416, NM(139), SITE(156387), t239417, uint32_t(2)); }); });
(void)({ const Value t239420 = x_92423; ({ const Value t239421[] = {({ const Value t239422[] = {Value((num(add(q2_92509, e_92511)) / 2.0))}; call(X_92448, undefined, t239422, uint32_t(1)); }), Value(({ double t239424 = ({ Value t239423 = get(V3_92427, NM(33), SITE(156388)); (num(t239423) - (Jmin(num(b_92510), num(f3_92512)) * num(k_92429))); }); (t239424 + (0.4 * num(k_92429))); })), ({ const Value t239425[] = {e_92511}; call(X_92448, undefined, t239425, uint32_t(1)); }), Value(({ Value t239426 = get(V3_92427, NM(33), SITE(156389)); (num(t239426) - (num(f3_92512) * num(k_92429))); }))}; invoke(t239420, NM(322), SITE(156390), t239421, uint32_t(4)); }); });
(void)({ const Value t239427 = x_92423; invoke(t239427, NM(136), SITE(156391), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_92441, NM(74), SITE(156392)))) {
{ double n3_92513 = 0.0;
for (; (n3_92513 < 2.0); (n3_92513 = (n3_92513 + 1.0))) {
{
const Value t239430 = listOf(({ Value t239429 = get(self, NM(93), SITE(156393)); f46(t239429, Value(0.5), Value(n3_92513), Value(3.0)); })); Value f3_92514 = element(t239430, 0.0);
(void)({ const Value t239431 = p_92447; ({ const Value t239432[] = {({ const Value t239433[] = {({ Value t239434 = element(get(a2_92441, NM(74), SITE(156394)), 0.0); add(t239434, Value((num(f3_92514) * 0.2))); })}; call(X_92448, undefined, t239433, uint32_t(1)); }), Value(({ Value t239436 = get(V3_92427, NM(33), SITE(156395)); (num(t239436) - (num(({ Value t239435 = element(get(a2_92441, NM(74), SITE(156396)), 1.0); add(t239435, Value((num(f3_92514) * 0.4))); })) * num(k_92429))); })), Value(function(w17387, "", 1, {f3_92514}, 2))}; invoke(t239431, NM(6), SITE(156397), t239432, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t239437 = x_92423; invoke(t239437, NM(61), SITE(156398), nullptr, uint32_t(0)); });
if (truthy(plain11_92450)) { (void)call(plain11_92450, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_92430)) {
{
double e_92516 = num(({ const Value t239438 = global(NM(39), SITE(156399)); ({ Arr* t239439 = array(3); t239439->push(Value(({ Value t239440 = get(run9_92430, NM(818), SITE(156400)); (num(t239440) - num(get(run9_92430, NM(127), SITE(156401)))); }))); t239439->push(Value(({ Value t239441 = get(run9_92430, NM(479), SITE(156402)); (num(t239441) - num(get(run9_92430, NM(818), SITE(156403)))); }))); spread(t239439, ({ const Value t239443 = ({ const Value t239442 = get(run9_92430, NM(2051), SITE(156404)); truthy(t239442) ? t239442 : Value(array()); }); ({ const Value t239444[] = {Value(function(w17388, "", 1, {run9_92430}, 2))}; invoke(t239443, NM(41), SITE(156405), t239444, uint32_t(1)); }); })); const Value t239439r = invoke(t239438, NM(251), SITE(156406), t239439->a, uint32_t(t239439->n)); keep(t239439); t239439r; }); }));
if ((e_92516 < G.BLINK_4691)) {
{
(void)({ const Value t239446 = glue({TX(15099), Value((0.9 * (1.0 - num(({ const Value t239445[] = {Value((e_92516 / G.BLINK_4691))}; call(G.clamp41_4687, undefined, t239445, uint32_t(1)); }))))), TX(74)}); set(x_92423, NM(49), t239446, SITE(156407)); t239446; });
(void)({ const Value t239447 = x_92423; ({ const Value t239448[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239447, NM(235), SITE(156408), t239448, uint32_t(4)); }); });
}
}
}
}
Value S37_92458 = get(self, NM(1904), SITE(156409));
if (truthy(({ const Value t239450 = ({ const Value t239449 = S37_92458; !truthy(t239449) ? t239449 : Value(less(get(S37_92458, NM(93), SITE(156410)), Value(0.0), 1)); }); !truthy(t239450) ? t239450 : get(self, NM(2230), SITE(156411)); }))) {
{
Value m3_92518 = ({ const Value t239453 = ({ const Value t239451 = men_92456; ({ const Value t239452[] = {Value(function(w17389, "", 1, {S37_92458}, 2))}; invoke(t239451, NM(326), SITE(156412), t239452, uint32_t(1)); }); }); truthy(t239453) ? t239453 : made(SHAPE(70), {(equal(get(S37_92458, NM(877), SITE(156415)), TX(2705)) ? get(P14_92428, NM(420), SITE(156413)) : get(P14_92428, NM(420), SITE(156414))), Value(0.0)}); }); Value top2_92519 = (less(get(m3_92518, NM(33), SITE(156421)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_92518, NM(33), SITE(156416))) : Value((truthy(({ const Value t239458 = ({ const Value t239456 = get(m3_92518, NM(84), SITE(156417)); !truthy(t239456) ? t239456 : ({ const Value t239454 = listed({TX(4210), TX(166), TX(3644), TX(1996), TX(4212), TX(770), TX(1096)}); ({ const Value t239455[] = {get(m3_92518, NM(84), SITE(156418))}; invoke(t239454, NM(241), SITE(156419), t239455, uint32_t(1)); }); }); }); !truthy(t239458) ? t239458 : Value(({ Value t239457 = get(m3_92518, NM(79), SITE(156420)); equal(t239457, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t239473 = ({ Value t239469 = get(S37_92458, NM(60), SITE(156422)); double t239470 = (truthy(april_92449) ? ((num(w_92424) - (num(({ const Value t239459[] = {get(m3_92518, NM(0), SITE(156423))}; call(X_92448, undefined, t239459, uint32_t(1)); })) * num(z_92433))) - ox_92434) : ((num(({ const Value t239460[] = {get(m3_92518, NM(0), SITE(156424))}; call(X_92448, undefined, t239460, uint32_t(1)); })) * num(z_92433)) + ox_92434)); double t239471 = ((({ Value t239461 = get(V3_92427, NM(33), SITE(156425)); (num(t239461) - (num(top2_92519) * num(k_92429))); }) * num(z_92433)) + oy_92435); double t239472 = ({ Value t239465 = ({ const Value t239462[] = {Value((num(get(S37_92458, NM(93), SITE(156426))) * 6.0))}; call(G.clamp41_4687, undefined, t239462, uint32_t(1)); }); (num(t239465) * num(({ const Value t239463[] = {Value((({ Value t239464 = get(S37_92458, NM(81), SITE(156427)); (num(t239464) - num(get(S37_92458, NM(93), SITE(156428)))); }) * 5.0))}; call(G.clamp41_4687, undefined, t239463, uint32_t(1)); }))); }); f4234(x_92423, t239469, Value(t239470), t239471, w_92424, t239472, ({ const Value t239467 = S37_92458; Value t239466 = get(t239467, NM(263), SITE(156429)); if (!truthy(t239466)) { t239466 = ({ const Value t239468[] = {x_92423, get(S37_92458, NM(60), SITE(156431))}; call(G.wideOf_4697, undefined, t239468, uint32_t(2)); }); set(t239467, NM(263), t239466, SITE(156430)); } t239466; })); }); set(self, NM(204), t239473, SITE(156432)); t239473; });
}
}
return undefined;
}
// function 150335
Value w17373(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0];  Value p2_92470 = c[0]; 
return f4672(p2_92470, P14_92428, Value(true));
}
// shows 150603
Value w17426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92622 = c[0]; 
return ({ const Value t239808 = ({ const bool t239807 = equal(({ Value t239802; t239802 = ({ const Value t239803 = v_92622; if (t239803.none()) goto L239801; get(t239803, NM(1845), SITE(156763)); }); L239801: t239802; }), TX(178)); t239807 ? Value(t239807) : ({ Value t239805; t239805 = ({ const Value t239806 = v_92622; if (t239806.none()) goto L239804; get(t239806, NM(392), SITE(156764)); }); L239804: t239805; }); }); !truthy(t239808) ? t239808 : Value(!looseEqual(get(v_92622, NM(78), SITE(156765)), null)); });
}
// leave 150700
Value w17454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(331), SITE(156984)), NM(167), SITE(156985)), null)) {
(void)({ Value t240031; t240031 = ({ const Value t240032 = get(self, NM(3283), SITE(156986)); const Value t240033 = get(t240032, NM(1971), SITE(156987)); if (t240033.none()) goto L240030; call(t240033, t240032, nullptr, uint32_t(0)); }); L240030: t240031; });
}
if (truthy(get(get(self, NM(331), SITE(156988)), NM(304), SITE(156989)))) {
(void)({ const Value t240034 = get(self, NM(331), SITE(156990)); invoke(t240034, NM(1600), SITE(156991), nullptr, uint32_t(0)); });
}
(void)({ const Value t240035 = null; set(get(self, NM(331), SITE(156992)), NM(167), t240035, SITE(156993)); t240035; });
(void)({ const Value t240036 = get(self, NM(870), SITE(156994)); invoke(t240036, NM(3701), SITE(156995), nullptr, uint32_t(0)); });
return undefined;
}
// way 152131
Value w17656(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93376 = c[0]; 
Value t_93377 = get(c2_93376, NM(93), SITE(158044)); Value A3_93378 = ({ Value t241683 = G.ART_1119; element(t241683, get(get(get(c2_93376, NM(755), SITE(158045)), NM(1851), SITE(158046)), NM(78), SITE(158047))); }); double wb_93379 = ({ Value t241684 = get(element(get(A3_93378, NM(552), SITE(158048)), 1.0), NM(0), SITE(158049)); (num(t241684) - num(get(element(get(A3_93378, NM(552), SITE(158050)), 0.0), NM(0), SITE(158051)))); }); double X12_93380 = ({ Value t241687 = ({ Value t241685 = add(get(G.TRUCK2_4806, NM(967), SITE(158052)), Value(wb_93379)); add(t241685, get(element(get(A3_93378, NM(552), SITE(158053)), 0.0), NM(0), SITE(158054))); }); (num(t241687) - (num(({ Value t241686 = get(A3_93378, NM(509), SITE(158055)); add(t241686, get(A3_93378, NM(507), SITE(158056))); })) / 2.0)); }); double X02_93381 = ((X12_93380 - (num(get(c2_93376, NM(141), SITE(158057))) / 2.0)) - 9.0); Value u_93382 = ({ const Value t241688[] = {Value(({ double t241690 = (num(t_93377) - G.COME_4801); (t241690 / ({ double t241689 = G.STOP2_4802; (t241689 - G.COME_4801); })); }))}; call(G.clamp45_4759, undefined, t241688, uint32_t(1)); }); Value v_93383 = ({ const Value t241691[] = {Value(({ double t241693 = (num(t_93377) - G.GO4_4804); (t241693 / ({ double t241692 = G.OFF2_4805; (t241692 - G.GO4_4804); })); }))}; call(G.clamp45_4759, undefined, t241691, uint32_t(1)); }); Value X_93384 = (less(t_93377, Value(G.GO4_4804), 0) ? ({ const Value t241694[] = {Value(X02_93381), Value(X12_93380), Value((1.0 - Jpow((1.0 - num(u_93382)), 2.3)))}; call(G.mix31_4760, undefined, t241694, uint32_t(3)); }) : Value((X12_93380 + ({ double t241695 = ((num(get(c2_93376, NM(141), SITE(158058))) / 2.0) + 6.0); (t241695 * Jpow(num(v_93383), 2.1)); })))); double lift6_93385 = ((0.34 * (1.0 - num(({ const Value t241696[] = {t_93377, Value((G.STOP2_4802 + 0.35)), Value(G.DOWN2_4803)}; call(G.st_4762, undefined, t241696, uint32_t(3)); })))) + 0.09); double arm3_93386 = ({ double t241698 = (lift6_93385 * (less(t_93377, Value(G.DOWN2_4803), 0) ? 1.0 : 1.0)); (t241698 + (0.12 * num(({ const Value t241697[] = {t_93377, Value((G.GO4_4804 - 0.5)), Value((G.GO4_4804 + 0.3))}; call(G.st_4762, undefined, t241697, uint32_t(3)); })))); });
return made(SHAPE(2466), {A3_93378, Value(wb_93379), X_93384, Value(X12_93380), Value(X02_93381), Value(arm3_93386), Value(Jmax(0.0, (lift6_93385 - 0.09))), Value(less(t_93377, Value(G.DOWN2_4803), 1)), Value((less(t_93377, Value(G.COME_4801), 1) && less(t_93377, Value((G.OFF2_4805 + 0.2)), 0)))});
}
// inked 152210
Value w17674(const Call& c) { (void)c;     Value p_93427 = c[0]; Value L2_93428 = c[1]; Value u_93429 = c[2]; Value col_93430 = c[3]; Value w_93431 = c[4]; 
double all6_93432 = 0.0; Box* was_93433 = box(null);
Value len_93434 = Value(array());
for (Walk t241786(L2_93428); t241786.next();) { Value q2_93437 = t241786.now();
{
double d_93438 = (truthy(({ const Value t241790 = q2_93437; !truthy(t241790) ? t241790 : was_93433->v; })) ? ({ double t241789 = ({ Value t241787 = element(q2_93437, 0.0); (num(t241787) - num(element(was_93433->v, 0.0))); }); Jhypot(t241789, ({ Value t241788 = element(q2_93437, 1.0); (num(t241788) - num(element(was_93433->v, 1.0))); })); }) : 0.0);
(void)({ const Value t241791 = len_93434; ({ const Value t241792[] = {Value(d_93438)}; invoke(t241791, NM(5), SITE(158126), t241792, uint32_t(1)); }); });
(void)(all6_93432 = (all6_93432 + d_93438));
(void)(was_93433->v = ({ const Value t241793 = q2_93437; truthy(t241793) ? t241793 : null; }));
}
}
Box* left_93435 = box(Value((all6_93432 * num(u_93429)))); Box* tip2_93436 = box(element(L2_93428, 0.0));
(void)(was_93433->v = null);
(void)({ const Value t241794 = get(p_93427, NM(0), SITE(158127)); invoke(t241794, NM(132), SITE(158128), nullptr, uint32_t(0)); });
(void)({ const Value t241795 = L2_93428; ({ const Value t241796[] = {Value(function(w17675, "", 2, {Value(reinterpret_cast<uint64_t>(was_93433), 0), Value(reinterpret_cast<uint64_t>(left_93435), 0), p_93427, len_93434, Value(reinterpret_cast<uint64_t>(tip2_93436), 0)}, 2))}; invoke(t241795, NM(12), SITE(158129), t241796, uint32_t(1)); }); });
(void)({ const Value t241797 = col_93430; set(get(p_93427, NM(0), SITE(158130)), NM(131), t241797, SITE(158131)); t241797; });
(void)({ Value t241799 = get(p_93427, NM(0), SITE(158133)); ({ const double t241798 = Jmax(num(w_93431), (0.8 / num(get(p_93427, NM(107), SITE(158132))))); set(t241799, NM(135), Value(t241798), SITE(158134)); t241798; }); });
(void)({ Value t241802 = get(p_93427, NM(0), SITE(158137)); ({ const Value t241801 = ({ const Value t241800 = TX(70); set(get(p_93427, NM(0), SITE(158135)), NM(130), t241800, SITE(158136)); t241800; }); set(t241802, NM(129), t241801, SITE(158138)); t241801; }); });
if (less(u_93429, Value(0.0), 1)) {
(void)({ const Value t241803 = get(p_93427, NM(0), SITE(158139)); invoke(t241803, NM(136), SITE(158140), nullptr, uint32_t(0)); });
}
return tip2_93436->v;
}
// last 153211
Value w17797(const Call& c) { (void)c;     Value l_93984 = c[0]; Value t_93985 = c[1]; 
Value q2_93986 = element(l_93984, 0.0);
for (Walk t243226(l_93984); t243226.next();) { Value e_93987 = t243226.now();
if (less(element(e_93987, 0.0), t_93985, 2)) {
(void)(q2_93986 = e_93987);
}
}
return q2_93986;
}
// function 153477
Value w17830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_94086 = c.fn->held_()[0]; const Value t_94087 = c.fn->held_()[1];  Value p2_94089 = c[0]; 
(void)({ const Value t243606 = self; ({ const Value t243607[] = {p2_94089}; invoke(t243606, NM(3754), SITE(159682), t243607, uint32_t(1)); }); });
Value v_94090 = element(({ const Value t243608[] = {get(P14_94086, NM(494), SITE(159683)), t_94087}; call(G.last_4859, undefined, t243608, uint32_t(2)); }), 1.0);
(void)({ const Value t243609 = self; ({ const Value t243610[] = {p2_94089, ({ const Value t243611[] = {v_94090}; call(G.heapOf_4857, undefined, t243611, uint32_t(1)); })}; invoke(t243609, NM(1514), SITE(159684), t243610, uint32_t(2)); }); });
(void)({ const Value t243612 = self; ({ const Value t243613[] = {p2_94089, ({ const Value t243614[] = {v_94090}; call(G.heapOf_4857, undefined, t243614, uint32_t(1)); }), ({ const Value t243615 = self; invoke(t243615, NM(967), SITE(159685), nullptr, uint32_t(0)); })}; invoke(t243612, NM(3755), SITE(159686), t243613, uint32_t(3)); }); });
if (truthy(({ const Value t243616 = get(P14_94086, NM(2154), SITE(159687)); !truthy(t243616) ? t243616 : Value(!truthy(get(self, NM(497), SITE(159688)))); }))) {
(void)({ const Value t243617 = self; ({ const Value t243618[] = {p2_94089}; invoke(t243617, NM(2154), SITE(159689), t243618, uint32_t(1)); }); });
}
return undefined;
}
// bake 153683
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243848 = listOf(({ const Value t243846 = self; ({ const Value t243847[] = {Value(G.HIGH10_4867), Value(G.LOW14_4868)}; invoke(t243846, NM(2291), SITE(159854), t243847, uint32_t(2)); }); })); Value b_94180 = element(t243848, 0.0); Value l_94181 = element(t243848, 1.0); Value d_94182 = element(t243848, 2.0); Value k_94183 = get(self, NM(107), SITE(159855)); Value x_94184 = ({ const Value t243849 = b_94180; ({ const Value t243850[] = {TX(304)}; invoke(t243849, NM(592), SITE(159856), t243850, uint32_t(1)); }); }); Value p_94185 = ({ const Value t243851[] = {x_94184, k_94183}; construct(G.Pen7_4862, t243851, uint32_t(2)); }); const Value t243852 = listOf(G.PANE2_4869); Value a2_94186 = element(t243852, 0.0); Value y02_94187 = element(t243852, 1.0); Value w_94188 = element(t243852, 2.0); Value h4_94189 = element(t243852, 3.0); double f3_94190 = 0.026; double g_94191 = 0.018;
(void)({ const bool t243853 = true; set(p_94185, NM(801), Value(t243853), SITE(159857)); t243853; });
(void)({ const Value t243854 = self; ({ const Value t243855[] = {x_94184, b_94180, d_94182}; invoke(t243854, NM(310), SITE(159858), t243855, uint32_t(3)); }); });
(void)({ const Value t243856 = p_94185; ({ const Value t243857[] = {Value(0.0), get(self, NM(598), SITE(159859)), Value(function(w17860, "", 1, {a2_94186, Value(f3_94190), Value(g_94191), y02_94187, w_94188, h4_94189, self}, 2))}; invoke(t243856, NM(6), SITE(159860), t243857, uint32_t(3)); }); });
(void)({ const Value t243858 = x_94184; ({ const Value t243859[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243858, NM(1008), SITE(159861), t243859, uint32_t(6)); }); });
(void)({ const Value t243860 = x_94184; ({ const Value t243861[] = {Value((num(a2_94186) * num(k_94183))), Value(({ Value t243862 = get(self, NM(598), SITE(159862)); (num(t243862) - (num(add(y02_94187, h4_94189)) * num(k_94183))); })), Value((num(w_94188) * num(k_94183))), Value((num(h4_94189) * num(k_94183)))}; invoke(t243860, NM(1687), SITE(159863), t243861, uint32_t(4)); }); });
Value y_94192 = ({ const Value t243863 = l_94181; ({ const Value t243864[] = {TX(304)}; invoke(t243863, NM(592), SITE(159864), t243864, uint32_t(1)); }); });
(void)({ const Value t243865 = TX(15591); set(y_94192, NM(49), t243865, SITE(159865)); t243865; });
(void)({ const Value t243866 = y_94192; ({ const Value t243867[] = {Value(0.0), Value(0.0), get(l_94181, NM(51), SITE(159866)), get(l_94181, NM(338), SITE(159867))}; invoke(t243866, NM(235), SITE(159868), t243867, uint32_t(4)); }); });
(void)({ const Value t243868 = TX(283); set(y_94192, NM(273), t243868, SITE(159869)); t243868; });
(void)({ double t243869 = (num(get(l_94181, NM(51), SITE(159870))) * 0.66); double t243870 = (num(get(l_94181, NM(338), SITE(159871))) * 0.1); double t243871 = (num(get(l_94181, NM(51), SITE(159872))) * 0.72); double t243872 = (num(get(l_94181, NM(338), SITE(159873))) * 1.1); f1825(y_94192, Value(t243869), Value(t243870), Value(t243871), Value(t243872), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t243873 = (num(get(l_94181, NM(51), SITE(159874))) * 0.74); double t243874 = (num(get(l_94181, NM(338), SITE(159875))) * 0.4); double t243875 = (num(get(l_94181, NM(51), SITE(159876))) * 0.4); double t243876 = (num(get(l_94181, NM(338), SITE(159877))) * 0.7); f1825(y_94192, Value(t243873), Value(t243874), Value(t243875), Value(t243876), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t243877 = TX(98); set(y_94192, NM(273), t243877, SITE(159878)); t243877; });
(void)({ const Value t243878 = TX(15592); set(y_94192, NM(49), t243878, SITE(159879)); t243878; });
(void)({ const Value t243879 = y_94192; ({ const Value t243880[] = {Value((num(a2_94186) * num(k_94183))), Value(({ Value t243881 = get(self, NM(598), SITE(159880)); (num(t243881) - (num(add(y02_94187, h4_94189)) * num(k_94183))); })), Value((num(w_94188) * num(k_94183))), Value((num(h4_94189) * num(k_94183)))}; invoke(t243879, NM(235), SITE(159881), t243880, uint32_t(4)); }); });
(void)({ const Value t243882 = self; invoke(t243882, NM(2718), SITE(159882), nullptr, uint32_t(0)); });
return undefined;
}
// function 153758
Value w17871(const Call& c) { (void)c;     Value m3_94245 = c[0]; Value n3_94246 = c[1]; 
return Value((num(m3_94245) - num(n3_94246)));
}
// function 154379
Value w17954(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154644
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94751 = c[0]; 
(void)({ const Value t245175 = p2_94751; ({ const Value t245176[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15633), G.INK21_4886, Value(0.01)}; invoke(t245175, NM(97), SITE(160502), t245176, uint32_t(7)); }); });
{ double i_94752 = 0.0;
for (; (i_94752 < 5.0); (i_94752 = (i_94752 + 1.0))) {
{
(void)({ const Value t245178 = p2_94751; ({ const Value t245179[] = {listed({listed({Value(((-0.07) + (i_94752 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_94752 * 0.04))), Value(0.27)})}), TX(15627), Value(0.008)}; invoke(t245178, NM(156), SITE(160503), t245179, uint32_t(3)); }); });
(void)({ const Value t245180 = p2_94751; ({ const Value t245181[] = {Value(((-0.08) + (i_94752 * 0.04))), Value(0.28), Value(0.022), ({ Value t245182 = listed({TX(14892), TX(15207), TX(15635), TX(15742), TX(15634)}); element(t245182, i_94752); }), G.INK21_4886, Value(0.003)}; invoke(t245180, NM(80), SITE(160504), t245181, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 154825
Value w18030(const Call& c) { Globals& G = *now_; (void)c;     Value p_94828 = c[0]; Value t_94829 = c[1]; 
(void)({ const Value t245391 = p_94828; ({ const Value t245392[] = {Value(0.55), Value(0.02), Value(function(w18031, "", 1, {}, 2))}; invoke(t245391, NM(404), SITE(160576), t245392, uint32_t(3)); }); });
Value u_94830 = ({ const Value t245393[] = {t_94829, Value(3.9), Value(4.9)}; call(G.st3_4843, undefined, t245393, uint32_t(3)); }); double x_94831 = 3.35;
(void)({ const Value t245394 = p_94828; ({ const Value t245395[] = {Value(x_94831), Value(0.02), Value(function(w18032, "", 1, {u_94830}, 2))}; invoke(t245394, NM(404), SITE(160577), t245395, uint32_t(3)); }); });
(void)({ const Value t245396[] = {p_94828, t_94829, TX(15772), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_94829, Value(1.5), 0) ? made(SHAPE(1161), {Value((-1.0)), TX(922)}) : made(SHAPE(2517), {Value((-1.0)), made(SHAPE(1244), {listed({({ const Value t245397[] = {Value(0.3), Value(0.2), u_94830}; call(G.mix37_4888, undefined, t245397, uint32_t(3)); }), ({ Value t245399 = ({ const Value t245398[] = {Value((-0.5)), Value((-0.56)), u_94830}; call(G.mix37_4888, undefined, t245398, uint32_t(3)); }); add(t245399, Value((less(t_94829, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t245400[] = {Value(0.3), Value((-0.02)), u_94830}; call(G.mix37_4888, undefined, t245400, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_4897, undefined, t245396, uint32_t(5)); });
return undefined;
}
// tint 154993
Value w18062(const Call& c) { (void)c;     Value c2_94905 = c[0]; 
return c2_94905;
}
// back 155065
Value w18074(const Call& c) { Globals& G = *now_; (void)c;     Value p_94933 = c[0]; Value w_94934 = c[1]; Value h4_94935 = c[2]; 
(void)({ const Value t245750[] = {p_94933, Value((-0.1)), add(w_94934, Value(0.2)), h4_94935, TX(15829)}; call(G.block5_4908, undefined, t245750, uint32_t(5)); });
(void)({ const Value t245751 = p_94933; ({ const Value t245752[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t245753 = p_94933; ({ const Value t245754[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15830)}), listed({Value(0.45), TX(15831)}), listed({Value(1.0), TX(2497)})}; invoke(t245753, NM(192), SITE(160691), t245754, uint32_t(7)); }); }), G.INK21_4886}; invoke(t245751, NM(97), SITE(160692), t245752, uint32_t(6)); }); });
(void)({ const Value t245755 = p_94933; ({ const Value t245756[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15832), Value(0.0)}; invoke(t245755, NM(571), SITE(160693), t245756, uint32_t(3)); }); });
(void)({ const Value t245757 = p_94933; ({ const Value t245758[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15833), Value(0.0)}; invoke(t245757, NM(97), SITE(160694), t245758, uint32_t(6)); }); });
(void)({ const Value t245759 = p_94933; ({ const Value t245760[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245759, NM(97), SITE(160695), t245760, uint32_t(5)); }); });
(void)({ const Value t245761 = p_94933; ({ const Value t245762[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245761, NM(97), SITE(160696), t245762, uint32_t(5)); }); });
(void)({ const Value t245763[] = {p_94933, Value(0.2), Value(1.16), Value(2.05), TX(4331), Value(0.23), Value(0.02)}; call(G.planks3_4915, undefined, t245763, uint32_t(7)); });
(void)({ const Value t245764 = p_94933; ({ const Value t245765[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15834), Value(0.1)}; invoke(t245764, NM(156), SITE(160697), t245765, uint32_t(3)); }); });
(void)({ const Value t245766[] = {p_94933, w_94934, TX(15769), Value(0.08)}; call(G.tarmac2_4907, undefined, t245766, uint32_t(4)); });
(void)({ const Value t245767 = p_94933; ({ const Value t245768[] = {Value(4.0), Value(1.08), Value(function(w18075, "", 1, {}, 2))}; invoke(t245767, NM(404), SITE(160698), t245768, uint32_t(3)); }); });
return undefined;
}
// function 155183
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94978 = c[0]; 
(void)({ const Value t245894 = p2_94978; ({ const Value t245895[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t245894, NM(281), SITE(160742), t245895, uint32_t(4)); }); });
(void)({ const Value t245896 = p2_94978; ({ const Value t245897[] = {Value(0.0), Value(0.0), Value(0.058), TX(3783), G.INK21_4886, Value(0.004)}; invoke(t245896, NM(80), SITE(160743), t245897, uint32_t(6)); }); });
(void)({ const Value t245898 = p2_94978; ({ const Value t245899[] = {Value(0.0), Value(0.0), Value(0.047), TX(15843), G.INK21_4886, Value(0.002)}; invoke(t245898, NM(80), SITE(160744), t245899, uint32_t(6)); }); });
(void)({ const Value t245900 = p2_94978; ({ const Value t245901[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3783), Value(0.013)}; invoke(t245900, NM(146), SITE(160745), t245901, uint32_t(7)); }); });
(void)({ const Value t245902 = p2_94978; ({ const Value t245903[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15844), Value(0.004)}; invoke(t245902, NM(146), SITE(160746), t245903, uint32_t(7)); }); });
return undefined;
}
// coatIn 155333
Value w18124(const Call& c) { (void)c;     Value v_95065 = c[0]; 
return (truthy(({ const Value t246107 = regex(TX(12719), ""); ({ const Value t246108[] = {v_95065}; invoke(t246107, NM(186), SITE(160929), t246108, uint32_t(1)); }); })) ? Value(num(v_95065)) : v_95065);
}
// function 155752
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95158 = c[0]; 
double i_95159 = num(get(get(c2_95158, NM(2224), SITE(161537)), NM(78), SITE(161538))); Value d_95160 = get(c2_95158, NM(2224), SITE(161539));
(void)f4207(c2_95158, Value(i_95159), made(SHAPE(2539), {get(G.C_113, NM(60), SITE(161540)), (truthy(get(d_95160, NM(1752), SITE(161543))) ? ({ const Value t246660[] = {Value(i_95159), Value(num(get(d_95160, NM(1752), SITE(161541)))), null}; call(G.other_1080, undefined, t246660, uint32_t(3)); }) : ({ const Value t246661[] = {Value(i_95159), ({ const Value t246662[] = {({ const Value t246663 = get(d_95160, NM(990), SITE(161542)); truthy(t246663) ? t246663 : TX(33); })}; call(G.coatIn_4925, undefined, t246662, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t246661, uint32_t(2)); }))}));
return undefined;
}
// function 155952
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value r_95396 = c[0]; 
return glue({TX(16100), (truthy(element(r_95396, 3.0)) ? TX(613) : TX(26)), TX(16112), element(r_95396, 0.0), TX(4404), ({ const Value t247341[] = {element(r_95396, 1.0)}; call(G.h3_4931, undefined, t247341, uint32_t(1)); }), TX(4404), element(r_95396, 2.0), TX(4407)});
}
// helped 156629
Value w18349(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95482 = c[0]; 
if ((!truthy(a2_95482) && !truthy(G.aided_4998))) {
return undefined;
}
Value was_95483 = G.aided_4998;
(void)(G.aided_4998 = (truthy(({ Value t247858; t247858 = ({ const Value t247859 = a2_95482; if (t247859.none()) goto L247857; get(t247859, NM(1657), SITE(162712)); }); L247857: t247858; })) ? a2_95482 : null));
if (truthy(({ const Value t247860 = G.aided_4998; truthy(t247860) ? t247860 : was_95483; }))) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
for (Walk t247861(({ const Value t247865 = ({ Value t247863; t247863 = ({ const Value t247864 = a2_95482; if (t247864.none()) goto L247862; get(t247864, NM(1868), SITE(162713)); }); L247862: t247863; }); truthy(t247865) ? t247865 : Value(array()); })); t247861.next();) { Value k_95484 = t247861.now();
if (equal(k_95484, TX(7604))) { if (!truthy(G.handOn_5017)) { (void)(G.handSelf_5020 = true);
(void)({ const Value t247866[] = {Value(true)}; call(G.hand4_5021, undefined, t247866, uint32_t(1)); });
 }
 } else { if (((equal(k_95484, TX(2689)) || equal(k_95484, TX(4494))) || equal(k_95484, TX(4492)))) { (void)({ const Value t247867 = G.host3_4947; ({ const Value t247868[] = {TX(4494), made(SHAPE(55), {(equal(k_95484, TX(2689)) ? Value(Jmax(50.0, num(get(get(G.host3_4947, NM(907), SITE(162714)), NM(1739), SITE(162715))))) : ({ const Value t247869 = get(a2_95482, NM(1739), SITE(162716)); truthy(t247869) ? t247869 : Value(0.0); }))})}; invoke(t247867, NM(2174), SITE(162717), t247868, uint32_t(2)); }); });
 } else { (void)({ const Value t247870 = G.host3_4947; ({ const Value t247871[] = {TX(4526), made(SHAPE(55), {Value((equal(k_95484, TX(2544)) ? (-1.0) : 0.0))})}; invoke(t247870, NM(2174), SITE(162718), t247871, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 157250
Value w18472(const Call& c) { (void)c;     Value d_95596 = c[0]; 
return get(d_95596, NM(18), SITE(163242));
}
// runs 157798
Value w18593(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t249006; t249006 = ({ const Value t249007 = get(G.S36_4966, NM(2158), SITE(163815)); if (t249007.none()) goto L249005; get(t249007, NM(1855), SITE(163816)); }); L249005: t249006; })) && less(get(get(G.host3_4947, NM(907), SITE(163817)), NM(2178), SITE(163818)), Value(0.0), 1)));
}
// function 157945
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5077, undefined, nullptr, uint32_t(0));
}
// function 157953
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249164 = 0.0; set(G.S36_4966, NM(1808), Value(t249164), SITE(163923)); t249164; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f40, "townfolk.js:62 poly2"},
{(const void*)w112, "germanykit.js:29 lamp"},
{(const void*)w113, "germanykit.js:31 lamps"},
{(const void*)w151, "waterface.js:43 function"},
{(const void*)f205, "alpsview.js:105 ride"},
{(const void*)w276, "road.js:125 function"},
{(const void*)w419, "roadcars.js:72 function"},
{(const void*)f687, "roadyard.js:53 fixed"},
{(const void*)w858, "stationlocal.js:69 function"},
{(const void*)w881, "stationlocal.js:80 function"},
{(const void*)g920, "stationlocal.js:111 function"}, {(const void*)w920, "stationlocal.js:111 function"},
{(const void*)g969, "stationlocal.js:137 function"}, {(const void*)w969, "stationlocal.js:137 function"},
{(const void*)g1035, "stationwild.js:18 function"}, {(const void*)w1035, "stationwild.js:18 function"},
{(const void*)g1093, "stationwild.js:42 function"}, {(const void*)w1093, "stationwild.js:42 function"},
{(const void*)g1155, "stationwild.js:63 function"}, {(const void*)w1155, "stationwild.js:63 function"},
{(const void*)g1277, "stationmoonrest.js:36 function"}, {(const void*)w1277, "stationmoonrest.js:36 function"},
{(const void*)w1291, "stationmoonrest.js:41 function"},
{(const void*)f1434, "africabeasts.js:103 limb6"},
{(const void*)f1514, "carart.js:1223 go4"},
{(const void*)w1527, "carart.js:1236 function"},
{(const void*)f1602, "carart.js:1419 lorry"},
{(const void*)f1655, "groundwork.js:16 Y"},
{(const void*)f1792, "clouds.js:189 level2"},
{(const void*)f1860, "lightview.js:16 sunLines"},
{(const void*)f1967, "roadview.js:421 box_"}, {(const void*)w1967, "roadview.js:421 box_"},
{(const void*)f2014, "roadview.js:554 ok2"},
{(const void*)w2025, "roadview.js:563 function"},
{(const void*)f2116, "roadview.js:168 kit5"},
{(const void*)f2131, "roadview.js:177 seaRaw"},
{(const void*)w2179, "roadview.js:538 function"},
{(const void*)f2230, "alpsland.js:41 area5"},
{(const void*)f2247, "tow.js:8 joint2"},
{(const void*)f2276, "nevadaview.js:113 path4"},
{(const void*)w2361, "nevadaland.js:127 function"},
{(const void*)w2376, "nevadaland.js:160 function"},
{(const void*)f2378, "nevadaland.js:164 stucco"},
{(const void*)w2442, "nevadacity.js:161 function"},
{(const void*)f2458, "africahouses.js:36 plant"},
{(const void*)f2467, "africalittles.js:102 eyes"},
{(const void*)f2614, "asiaview.js:188 stilt"},
{(const void*)w2664, "asiaplaces.js:103 function"},
{(const void*)f2739, "floridaview.js:67 r"},
{(const void*)f2773, "floridaview.js:312 fronts11"}, {(const void*)w2773, "floridaview.js:312 fronts11"},
{(const void*)w2828, "floridaplaces.js:118 function"},
{(const void*)f2862, "moonlock.js:58 down5"},
{(const void*)w3068, "mooncity.js:231 function"},
{(const void*)f3161, "mooncars.js:31 r"},
{(const void*)w3167, "moonrest.js:31 function"},
{(const void*)w3246, "japankit.js:158 function"},
{(const void*)f3261, "japankit.js:181 mist3"},
{(const void*)f3264, "japantokyo.js:12 street5"},
{(const void*)f3283, "japantokyo.js:71 half5"},
{(const void*)w3313, "japantokyo.js:134 function"},
{(const void*)f3436, "japansights.js:71 levelcrossing"}, {(const void*)w3436, "japansights.js:71 levelcrossing"},
{(const void*)f3547, "stop.js:15 mine4"},
{(const void*)f3558, "stop.js:54 parkedAt"},
{(const void*)f3579, "form3.js:62 clear"},
{(const void*)w3598, "form3.js:100 function"},
{(const void*)w3620, "form3.js:137 function"},
{(const void*)w3645, "form3.js:114 function"},
{(const void*)w3646, "form3.js:114 function"},
{(const void*)f3680, "form3.js:158 spread2"},
{(const void*)f3686, "form3.js:178 M6"},
{(const void*)f3912, "solid.js:49 lid7"},
{(const void*)f3932, "solid.js:62 hub2"},
{(const void*)w3935, "solid.js:64 function"},
{(const void*)f4006, "solid.js:115 nt"},
{(const void*)w4098, "fleet.js:10 function"},
{(const void*)w4107, "moonview.js:38 function"},
{(const void*)w4125, "sides.js:11 draw"},
{(const void*)f4206, "garage.js:5 wide3"},
{(const void*)w4288, "builder.js:125 function"},
{(const void*)f4295, "builder.js:14 knows"},
{(const void*)w4298, "builder.js:14 function"},
{(const void*)f4381, "career.js:185 makeCar"}, {(const void*)w4381, "career.js:185 makeCar"},
{(const void*)w4405, "career.js:328 function"},
{(const void*)f4510, "career.js:702 settleIn"},
{(const void*)w4530, "career.js:775 function"},
{(const void*)f4624, "shoprudy.js:30 hang"},
{(const void*)w4686, "shopmarta.js:19 function"},
{(const void*)w4782, "shopollie.js:94 function"},
{(const void*)w4848, "shopdrive.js:47 function"},
{(const void*)w4857, "shophome.js:17 function"},
{(const void*)w4918, "shophome.js:109 function"},
{(const void*)w4931, "shopshed.js:17 function"},
{(const void*)w4963, "shopshed.js:138 function"},
{(const void*)w5132, "shoppaint.js:58 function"},
{(const void*)w5353, "shopfilm.js:59 function"},
{(const void*)w5514, "noise.js:2 ease"},
{(const void*)w5584, "draw.js:6 F"},
{(const void*)w5592, "draw.js:38 function"},
{(const void*)f5693, "dials2.js:6 drums"},
{(const void*)w5735, "dials2.js:103 live"},
{(const void*)w5750, "dials2.js:152 live"},
{(const void*)w5774, "dials2.js:211 function"},
{(const void*)w5858, "dials2.js:409 back"},
{(const void*)w5867, "dials2.js:429 function"},
{(const void*)w5957, "dials.js:180 live"},
{(const void*)w6011, "dials.js:319 function"},
{(const void*)w6133, "trains.js:8 n"},
{(const void*)w6164, "form.js:6 see"},
{(const void*)w6223, "germanyview.js:6 pen"},
{(const void*)w6252, "germanyview.js:86 function"},
{(const void*)w6498, "germanysights.js:66 tallship"},
{(const void*)w6521, "germanysights.js:102 bastion"},
{(const void*)w6562, "germanyland.js:6 sandstone"},
{(const void*)w6667, "germanylittles.js:6 stripes"},
{(const void*)w6690, "germanylittles.js:50 beergarden"},
{(const void*)w6744, "europe.js:24 scots"},
{(const void*)w6790, "roadcars.js:68 caravan"},
{(const void*)w6968, "roadhand.js:27 road"},
{(const void*)w6972, "roadhand.js:39 strip"},
{(const void*)w6997, "roadhand.js:121 meets"},
{(const void*)w7124, "figure.js:88 rake"},
{(const void*)w7153, "figure.js:117 skate"},
{(const void*)w7162, "figure.js:127 overone"},
{(const void*)w7164, "figure.js:129 weld"},
{(const void*)w7240, "roadside.js:33 shut"},
{(const void*)w7287, "roadyard.js:48 into"},
{(const void*)w7298, "roadyard.js:72 clamp01"},
{(const void*)f7379, "roadstop.js:128 at11"},
{(const void*)w7385, "roadstop.js:134 function"},
{(const void*)g7495, "stationplays.js:81 function"}, {(const void*)w7495, "stationplays.js:81 function"},
{(const void*)g7535, "stationplays.js:105 function"}, {(const void*)w7535, "stationplays.js:105 function"},
{(const void*)w7665, "stationlife.js:143 end"},
{(const void*)w7687, "stationlife.js:173 pick"},
{(const void*)w7704, "stationlife.js:187 room_"},
{(const void*)w7723, "stationlife.js:210 indoors"},
{(const void*)w7724, "stationlife.js:210 function"},
{(const void*)w7753, "stationlife.js:241 oval"},
{(const void*)w7829, "roadsky.js:70 paraglider"},
{(const void*)w7832, "roadsky.js:74 biplane"},
{(const void*)w7913, "paint.js:84 draw"},
{(const void*)f7968, "carart.js:1321 f3"},
{(const void*)w7972, "carart.js:1329 function"},
{(const void*)w8278, "wild.js:79 draw"},
{(const void*)w8313, "wild.js:139 function"},
{(const void*)w8329, "weatherview.js:27 heavyOf"},
{(const void*)w8340, "weatherview.js:57 held"},
{(const void*)f8379, "weatherview.js:144 high4"},
{(const void*)w8414, "light.js:142 S5"},
{(const void*)w8435, "stills.js:16 begin"},
{(const void*)w8436, "stills.js:20 clear"},
{(const void*)w8437, "stills.js:21 drop"},
{(const void*)w8461, "roadview.js:85 scale"},
{(const void*)w8632, "alpsland.js:10 function"},
{(const void*)w8669, "alpsland.js:81 function"},
{(const void*)w8983, "nevadaland.js:68 over8"},
{(const void*)w9008, "nevadaland.js:144 cells2"},
{(const void*)w9071, "lap.js:16 floorOf"},
{(const void*)w9250, "nevadalittles.js:44 lowjets"},
{(const void*)w9275, "nevadalittles.js:80 function"},
{(const void*)w9282, "nevadalittles.js:90 goldcar"},
{(const void*)w9316, "nevadalittles.js:128 snowboarders"},
{(const void*)w9384, "nevadacity.js:19 blackpyramid"},
{(const void*)w9433, "nevada.js:4 day9"},
{(const void*)w9491, "africaplants.js:32 marula"},
{(const void*)w9529, "africalittles.js:4 some"},
{(const void*)w9636, "africaview.js:6 wide2"},
{(const void*)w9765, "africamarket.js:6 function"},
{(const void*)f9995, "asiaview.js:418 mat5"}, {(const void*)w9995, "asiaview.js:418 mat5"},
{(const void*)w10065, "asiaplaces.js:199 teakhall"},
{(const void*)w10117, "africaplaces.js:7 flip"},
{(const void*)w10176, "africaplaces.js:156 minaret"},
{(const void*)w10214, "africaplaces.js:203 function"},
{(const void*)w10275, "africa.js:75 species"},
{(const void*)w10299, "africa.js:166 species"},
{(const void*)w10328, "asiabazaar.js:25 bread"},
{(const void*)w10363, "asiabazaar.js:63 P03"},
{(const void*)w10418, "asia.js:120 function"},
{(const void*)w10526, "floridaview.js:202 function"},
{(const void*)w10528, "floridaview.js:208 rocketpark"},
{(const void*)w10590, "floridaview.js:276 fruitstand"},
{(const void*)w10613, "floridaview.js:350 shop"},
{(const void*)w10669, "floridaplaces.js:161 dominopark"},
{(const void*)w10741, "floridaplaces.js:231 function"},
{(const void*)w10806, "floridacity.js:8 inTown"},
{(const void*)w10827, "floridacity.js:44 function"},
{(const void*)w10855, "florida.js:45 species"},
{(const void*)w10929, "moonplace.js:27 domeAt"},
{(const void*)w11021, "moontown.js:45 old"},
{(const void*)w11041, "moontown.js:64 crates"},
{(const void*)w11139, "mooncity.js:127 span"},
{(const void*)w11151, "mooncity.js:239 place32"},
{(const void*)w11274, "moonstation.js:71 function"},
{(const void*)w11375, "japankit.js:7 hourOf"},
{(const void*)w11388, "japankit.js:16 ginkgo"},
{(const void*)w11522, "japantowns.js:37 function"},
{(const void*)w11531, "japansights.js:12 trees"},
{(const void*)w11756, "japanlittles.js:148 shovellers"},
{(const void*)w11777, "japancars.js:40 function"},
{(const void*)w11823, "japan.js:77 species"},
{(const void*)f11924, "rails.js:61 r"}, {(const void*)w11924, "rails.js:61 r"},
{(const void*)w11928, "rails.js:68 function"},
{(const void*)w12014, "moon.js:30 plain"},
{(const void*)w12080, "moon.js:84 function"},
{(const void*)w12142, "moon.js:138 ground"},
{(const void*)w12147, "moon.js:140 function"},
{(const void*)w12314, "meet.js:1 MID"},
{(const void*)w12359, "loose.js:46 mark"},
{(const void*)w12471, "scene.js:120 signal"},
{(const void*)f12485, "scene.js:137 e"},
{(const void*)w12500, "scene.js:153 sg"},
{(const void*)w12532, "scene.js:184 function"},
{(const void*)w12595, "sky.js:45 function"},
{(const void*)f12600, "sky.js:62 map"},
{(const void*)w12713, "traffic.js:138 over"},
{(const void*)w12889, "traffic.js:464 back"},
{(const void*)w13044, "eight.js:12 s"},
{(const void*)w13090, "eight.js:424 dash"},
{(const void*)w13094, "eight.js:489 bonnet"},
{(const void*)w13263, "street.js:198 dash"},
{(const void*)f13271, "street.js:277 f3"},
{(const void*)w13374, "icons.js:599 function"},
{(const void*)f13395, "cars3.js:68 g"},
{(const void*)w13441, "cars2.js:3 lens"},
{(const void*)f13604, "maker.js:31 id"},
{(const void*)w13663, "herd.js:38 A_"},
{(const void*)w13684, "moonview.js:48 function"},
{(const void*)w13734, "sunmap.js:21 all"},
{(const void*)w13751, "others.js:44 function"},
{(const void*)w13803, "view.js:27 sure"},
{(const void*)w13805, "view.js:42 function"},
{(const void*)w13982, "room.js:26 function"},
{(const void*)w14057, "eight.js:57 door"},
{(const void*)w14132, "cab.js:32 layers"},
{(const void*)f14159, "glass.js:23 Y"},
{(const void*)w14216, "shopthings.js:1 lamp"},
{(const void*)w14397, "heat.js:6 paper"},
{(const void*)w14426, "scene.js:132 facepalm"},
{(const void*)w14455, "scene.js:165 step"},
{(const void*)w14456, "scene.js:178 hold"},
{(const void*)w14548, "scene.js:580 hole"},
{(const void*)w14608, "crash.js:82 at"},
{(const void*)w14691, "order.js:3 inPlay"},
{(const void*)w14718, "profile.js:11 function"},
{(const void*)w14749, "garage.js:40 function"},
{(const void*)w14842, "crowd.js:227 often"},
{(const void*)w14857, "crowd.js:241 function"},
{(const void*)w14872, "crowd.js:260 function"},
{(const void*)w14911, "surroundlife.js:18 function"},
{(const void*)w14984, "surroundlife.js:94 function"},
{(const void*)w14992, "surroundlife.js:102 function"},
{(const void*)w15097, "surroundlife.js:206 warm13"},
{(const void*)w15189, "surround.js:99 function"},
{(const void*)w15216, "surround.js:128 function"},
{(const void*)w15223, "surround.js:135 function"},
{(const void*)w15249, "surround.js:161 function"},
{(const void*)w15637, "venue.js:48 clouds"},
{(const void*)w15756, "tour.js:170 function"},
{(const void*)w15794, "pad.js:37 function"},
{(const void*)w15834, "career.js:19 pick4"},
{(const void*)w15858, "career.js:160 he"},
{(const void*)w15939, "career.js:321 wayOf"},
{(const void*)w15986, "career.js:452 title"},
{(const void*)w16145, "career.js:608 carOf"},
{(const void*)w16272, "career.js:927 function"},
{(const void*)w16285, "career.js:937 paint"},
{(const void*)w16315, "career.js:951 function"},
{(const void*)w16501, "shopway.js:18 function"},
{(const void*)w16544, "shopunder.js:4 S16"},
{(const void*)w16645, "shopollie.js:137 mine3"},
{(const void*)w16697, "shopollie.js:186 at"},
{(const void*)w16700, "shopollie.js:188 function"},
{(const void*)w16706, "shopollie.js:191 function"},
{(const void*)w17034, "shopshed.js:154 function"},
{(const void*)w17064, "shoppaint.js:22 mist4"},
{(const void*)w17078, "shopacts.js:167 onlooker"},
{(const void*)w17186, "shoplife.js:43 function"},
{(const void*)w17367, "shop.js:79 paint"},
{(const void*)w17373, "shop.js:86 function"},
{(const void*)w17426, "shopview.js:21 shows"},
{(const void*)w17454, "shopview.js:51 leave"},
{(const void*)w17656, "firstplaces.js:154 way"},
{(const void*)w17674, "firstevening.js:28 inked"},
{(const void*)w17797, "tin.js:34 last"},
{(const void*)w17830, "tin.js:91 function"},
{(const void*)w17859, "lastweek.js:28 bake"},
{(const void*)w17871, "lastweek.js:54 function"},
{(const void*)w17954, "weekcard.js:92 function"},
{(const void*)w18000, "weekcard.js:120 function"},
{(const void*)w18030, "weekcard.js:140 live"},
{(const void*)w18062, "weekcard.js:163 tint"},
{(const void*)w18074, "weekcard.js:171 back"},
{(const void*)w18093, "weekcard.js:182 function"},
{(const void*)w18124, "careerview.js:8 coatIn"},
{(const void*)w18183, "careerview.js:134 function"},
{(const void*)w18290, "careerview.js:240 function"},
{(const void*)w18349, "main.js:185 helped"},
{(const void*)w18472, "main.js:298 function"},
{(const void*)w18593, "main.js:407 runs"},
{(const void*)w18640, "main.js:429 function"},
{(const void*)w18644, "main.js:429 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
