#include "game.hpp"
// r 7573
Value f51(Value n4_6548, Value i_6540) { Globals& G = *now_; 
return ({ const Value t437[] = {get(i_6540, NM(72), SITE(354)), n4_6548, Value(0.0)}; call(G.hash_29, undefined, t437, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value i_6540 = c.fn->held_()[0]; return Value(f51(c[0], i_6540)); }
// h4 7809
Value f63(double u_6638, double t0_6630, Value H5_6617, Value memo2_6623) { 
double q2_6639 = Jmin(1.2, (u_6638 / t0_6630));
return ((q2_6639 < 0.5) ? add(H5_6617, Value((((num(get(memo2_6623, NM(100), SITE(442))) - num(H5_6617)) * q2_6639) * 2.0))) : ({ Value t561 = get(memo2_6623, NM(100), SITE(443)); add(t561, Value((({ Value t560 = get(memo2_6623, NM(169), SITE(444)); (num(t560) - num(get(memo2_6623, NM(100), SITE(445)))); }) * ((q2_6639 * 2.0) - 1.0)))); }));
}
// panes 8264
Value w107(const Call& c) { Globals& G = *now_; (void)c;   const double m3_6894 = num(c.fn->held_()[0]); const Value X_6900 = c.fn->held_()[1]; const Value dir_6895 = c.fn->held_()[2]; const Value Y_6901 = c.fn->held_()[3]; const Value c2_6889 = c.fn->held_()[4]; const Value css11_6890 = c.fn->held_()[5]; const Value mixc12_6891 = c.fn->held_()[6]; const Value L2_6892 = c.fn->held_()[7]; const Value col_6905 = c.fn->held_()[8]; const Value x_6896 = c.fn->held_()[9]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_6897 = num(c.fn->held_()[11]); const Value mat5_6899 = c.fn->held_()[12];  Value a2_6984 = c[0]; Value b_6985 = c[1]; Value nx_6986 = c[2]; Value ny_6987 = c[3]; Value dx_6988 = c[4]; Value dy_6989 = c[5]; Value w_6990 = c[6]; Value h4_6991 = c[7]; Value t989 = c[8]; if (t989.undef()) t989 = Value(1.0); Value seed2_6992 = t989; Value t990 = c[9]; if (t990.undef()) t990 = Value(object()); Value q2_6993 = t990; 
if (((m3_6894 * num(w_6990)) < 0.34)) {
return undefined;
}
bool big3_6994 = ((num(nx_6986) * num(ny_6987)) > 14.0); double G14_6995 = (big3_6994 ? 7.0 : (num(nx_6986) * num(ny_6987))); double W6_6996 = Jmax(0.9, (num(w_6990) * m3_6894)); double H5_6997 = Jmax(0.9, (num(h4_6991) * m3_6894)); Value at11_6998 = Value(array());
{ double e_6999 = 0.0;
for (; ({ double t992 = e_6999; (t992 < (num(nx_6986) * num(ny_6987))); }); (e_6999 = (e_6999 + 1.0))) {
if ((!truthy(get(q2_6993, NM(14), SITE(656))) || ({ Value t994 = ({ const Value t993[] = {seed2_6992, Value(500.0), Value(e_6999)}; call(G.hash_29, undefined, t993, uint32_t(3)); }); less(t994, get(q2_6993, NM(14), SITE(657)), 0); }))) {
(void)({ const Value t995 = at11_6998; ({ const Value t996[] = {listed({f90(({ Value t997 = add(a2_6984, Value((Jmod(e_6999, num(nx_6986)) * num(dx_6988)))); add(t997, (less(dir_6895, Value(0.0), 0) ? w_6990 : Value(0.0))); }), x_6896, ox_6906, m3_6894, dir_6895), Value(f91(add(add(b_6985, Value((double(i32((e_6999 / num(nx_6986))) | i32(0.0)) * num(dy_6989)))), h4_6991), y_6897, m3_6894)), Value((big3_6994 ? double(i32((num(({ const Value t998[] = {seed2_6992, Value(501.0), Value(e_6999)}; call(G.hash_29, undefined, t998, uint32_t(3)); })) * G14_6995)) | i32(0.0)) : e_6999))})}; invoke(t995, NM(5), SITE(658), t996, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at11_6998, SITE(659)))) {
return undefined;
}
(void)({ const Value t999 = c2_6889; invoke(t999, NM(132), SITE(660), nullptr, uint32_t(0)); });
for (Walk t1000(at11_6998); t1000.next();) { const Value t1001 = listOf(t1000.now()); Value u_7000 = element(t1001, 0.0); Value v_7001 = element(t1001, 1.0);
(void)({ const Value t1002 = c2_6889; ({ const Value t1003[] = {u_7000, v_7001, Value(W6_6996), Value(H5_6997)}; invoke(t1002, NM(227), SITE(661), t1003, uint32_t(4)); }); });
}
(void)({ const Value t1009 = ({ const Value t1004[] = {({ const Value t1005[] = {({ const Value t1006 = L2_6892; ({ const Value t1007[] = {({ const Value t1008 = get(q2_6993, NM(228), SITE(662)); truthy(t1008) ? t1008 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1006, NM(229), SITE(663), t1007, uint32_t(1)); }); }), get(L2_6892, NM(62), SITE(664)), Value(0.3)}; call(mixc12_6891, undefined, t1005, uint32_t(3)); })}; call(css11_6890, undefined, t1004, uint32_t(1)); }); set(c2_6889, NM(49), t1009, SITE(665)); t1009; });
(void)({ const Value t1010 = c2_6889; invoke(t1010, NM(134), SITE(666), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1011 = get(q2_6993, NM(230), SITE(667)); !truthy(t1011) ? t1011 : Value(((m3_6894 * num(w_6990)) > 5.0)); }))) {
{
(void)({ const Value t1012 = f92(get(q2_6993, NM(230), SITE(668)), mat5_6899); set(c2_6889, NM(131), t1012, SITE(669)); t1012; });
(void)({ const double t1013 = Jmax(0.7, (0.09 * m3_6894)); set(c2_6889, NM(135), Value(t1013), SITE(670)); t1013; });
(void)({ const Value t1014 = c2_6889; invoke(t1014, NM(136), SITE(671), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_6892, NM(179), SITE(672)), Value(0.01), 0)) {
return undefined;
}
{ double g_7002 = 0.0;
for (; (g_7002 < G14_6995); (g_7002 = (g_7002 + 1.0))) {
{
Value on13_7003 = (truthy(get(q2_6993, NM(232), SITE(675))) ? ({ const Value t1016 = L2_6892; ({ const Value t1017[] = {({ const Value t1018[] = {seed2_6992, Value(502.0)}; call(G.hash_29, undefined, t1018, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1016, NM(171), SITE(673), t1017, uint32_t(4)); }); }) : ({ const Value t1019 = L2_6892; ({ const Value t1020[] = {({ const Value t1021[] = {seed2_6992, Value(503.0), Value(g_7002)}; call(G.hash_29, undefined, t1021, uint32_t(3)); }), ({ const Value t1022[] = {seed2_6992, Value(504.0), Value(g_7002)}; call(G.hash_29, undefined, t1022, uint32_t(3)); })}; invoke(t1019, NM(231), SITE(674), t1020, uint32_t(2)); }); }));
if (less(on13_7003, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1023 = c2_6889; invoke(t1023, NM(132), SITE(676), nullptr, uint32_t(0)); });
for (Walk t1024(at11_6998); t1024.next();) { const Value t1025 = listOf(t1024.now()); Value u_7004 = element(t1025, 0.0); Value v_7005 = element(t1025, 1.0); Value e_7006 = element(t1025, 2.0);
if (equal(e_7006, Value(g_7002))) {
(void)({ const Value t1026 = c2_6889; ({ const Value t1027[] = {u_7004, v_7005, Value(W6_6996), Value(H5_6997)}; invoke(t1026, NM(227), SITE(677), t1027, uint32_t(4)); }); });
}
}
(void)({ const Value t1031 = ({ const Value t1028[] = {({ const Value t1029 = get(q2_6993, NM(233), SITE(678)); truthy(t1029) ? t1029 : G.WARM3_262; }), Value((num(({ const Value t1030 = get(q2_6993, NM(234), SITE(679)); truthy(t1030) ? t1030 : Value(0.9); })) * num(on13_7003)))}; call(css11_6890, undefined, t1028, uint32_t(2)); }); set(c2_6889, NM(49), t1031, SITE(680)); t1031; });
(void)({ const Value t1032 = c2_6889; invoke(t1032, NM(134), SITE(681), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ride 11737
Value f205(Value K_7903, Value i_7904, Value T4_7905, double chair2_7906) { Globals& G = *now_; 
const Value t2904 = K_7903; needObject(t2904); Value c2_7907 = get(t2904, NM(99), SITE(1859)); Value css11_7908 = get(t2904, NM(188), SITE(1860)); Value L2_7909 = get(t2904, NM(190), SITE(1861)); const Value t2905 = T4_7905; needObject(t2905); Value m3_7910 = get(t2905, NM(191), SITE(1862)); Value X_7911 = get(t2905, NM(76), SITE(1863)); Value y_7912 = get(t2905, NM(33), SITE(1864)); Value r_7913 = get(t2905, NM(97), SITE(1865)); double d_7914 = (less(({ const Value t2906[] = {Value(1.0)}; call(r_7913, undefined, t2906, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_7915 = 5.0; double W6_7916 = 430.0; double H5_7917 = (95.0 + (55.0 * num(({ const Value t2907[] = {Value(2.0)}; call(r_7913, undefined, t2907, uint32_t(1)); })))); bool stop2_7919 = less(get(L2_7909, NM(321), SITE(1866)), Value((-4.0)), 0); Value ti_7920 = ({ const Value t2908 = K_7903; ({ const Value t2909[] = {TX(107), Value((stop2_7919 ? 0.0 : 1.0))}; invoke(t2908, NM(335), SITE(1867), t2909, uint32_t(2)); }); });
Value base9_7923 = ({ const Value t2910 = K_7903; ({ const Value t2911[] = {Value((num(({ const Value t2912 = get(K_7903, NM(62), SITE(1868)); ({ const Value t2913[] = {get(i_7904, NM(81), SITE(1869)), get(i_7904, NM(74), SITE(1870))}; invoke(t2912, NM(6), SITE(1871), t2913, uint32_t(2)); }); })) - 14.0)), get(i_7904, NM(74), SITE(1872))}; invoke(t2910, NM(261), SITE(1873), t2911, uint32_t(2)); }); });
(void)({ const Value t2914 = c2_7907; invoke(t2914, NM(132), SITE(1874), nullptr, uint32_t(0)); });
(void)f208((-0.02), 2.5, Value(function(w209, "", 0, {}, 2)), c2_7907, X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917, i_7904);
(void)({ const Value t2915 = c2_7907; ({ const Value t2916[] = {add(X_7911, Value((((d_7914 * W6_7916) * 2.5) * num(m3_7910)))), base9_7923}; invoke(t2915, NM(138), SITE(1875), t2916, uint32_t(2)); }); });
(void)({ const Value t2917 = c2_7907; ({ const Value t2918[] = {Value((num(X_7911) - (((d_7914 * W6_7916) * 0.02) * num(m3_7910)))), base9_7923}; invoke(t2917, NM(138), SITE(1876), t2918, uint32_t(2)); }); });
(void)({ const Value t2919 = c2_7907; invoke(t2919, NM(137), SITE(1877), nullptr, uint32_t(0)); });
(void)({ const Value t2923 = ({ const Value t2920[] = {({ const Value t2921 = K_7903; ({ const Value t2922[] = {get(K_7903, NM(336), SITE(1878)), get(L2_7909, NM(238), SITE(1879)), get(T4_7905, NM(337), SITE(1880))}; invoke(t2921, NM(189), SITE(1881), t2922, uint32_t(3)); }); })}; call(css11_7908, undefined, t2920, uint32_t(1)); }); set(c2_7907, NM(49), t2923, SITE(1882)); t2923; });
(void)({ const Value t2924 = c2_7907; invoke(t2924, NM(134), SITE(1883), nullptr, uint32_t(0)); });
(void)({ const Value t2925 = get(T4_7905, NM(195), SITE(1884)); set(c2_7907, NM(131), t2925, SITE(1885)); t2925; });
(void)({ const double t2926 = 0.7; set(c2_7907, NM(135), Value(t2926), SITE(1886)); t2926; });
(void)({ const Value t2927 = c2_7907; invoke(t2927, NM(136), SITE(1887), nullptr, uint32_t(0)); });
Value wood4_7924 = ({ const Value t2928 = T4_7905; ({ const Value t2929[] = {(less(get(K_7903, NM(300), SITE(1888)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(48.0), Value(74.0), Value(54.0)}))}; invoke(t2928, NM(197), SITE(1889), t2929, uint32_t(1)); }); });
(void)({ const Value t2930 = wood4_7924; set(c2_7907, NM(49), t2930, SITE(1890)); t2930; });
(void)({ const Value t2931 = c2_7907; invoke(t2931, NM(132), SITE(1891), nullptr, uint32_t(0)); });
{ double e_7935 = 0.0;
for (; (e_7935 < 70.0); (e_7935 = (e_7935 + 1.0))) {
{
double u_7936 = (0.1 + (2.1 * num(({ const Value t2933[] = {Value(31.0), Value(e_7935)}; call(r_7913, undefined, t2933, uint32_t(2)); })))); double v_7937 = ((u_7936 < 1.04) ? (0.1 + (0.56 * num(({ const Value t2934[] = {Value(32.0), Value(e_7935)}; call(r_7913, undefined, t2934, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t2935[] = {Value(32.0), Value(e_7935)}; call(r_7913, undefined, t2935, uint32_t(2)); }))))); double hh_7938 = (11.0 + (8.0 * num(({ const Value t2936[] = {Value(33.0), Value(e_7935)}; call(r_7913, undefined, t2936, uint32_t(2)); })))); Value x_7939 = add(X_7911, Value((((d_7914 * W6_7916) * u_7936) * num(m3_7910)))); double yy_7940 = (num(y_7912) - ((f207(u_7936, H5_7917, i_7904) * v_7937) * num(m3_7910)));
if ((((f207(u_7936, H5_7917, i_7904) * (1.0 - v_7937)) < 14.0) && (u_7936 < 1.05))) {
continue;
}
(void)({ const Value t2937 = c2_7907; ({ const Value t2938[] = {Value((num(x_7939) - ((hh_7938 * 0.2) * num(m3_7910)))), Value(yy_7940)}; invoke(t2937, NM(139), SITE(1892), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_7907; ({ const Value t2940[] = {x_7939, Value((yy_7940 - (hh_7938 * num(m3_7910))))}; invoke(t2939, NM(138), SITE(1893), t2940, uint32_t(2)); }); });
(void)({ const Value t2941 = c2_7907; ({ const Value t2942[] = {add(x_7939, Value(((hh_7938 * 0.2) * num(m3_7910)))), Value(yy_7940)}; invoke(t2941, NM(138), SITE(1894), t2942, uint32_t(2)); }); });
}
} }
(void)({ const Value t2943 = c2_7907; invoke(t2943, NM(134), SITE(1895), nullptr, uint32_t(0)); });
(void)({ const Value t2944 = get(T4_7905, NM(195), SITE(1896)); set(c2_7907, NM(131), t2944, SITE(1897)); t2944; });
(void)({ const double t2945 = 0.7; set(c2_7907, NM(135), Value(t2945), SITE(1898)); t2945; });
(void)({ const Value t2946 = c2_7907; invoke(t2946, NM(132), SITE(1899), nullptr, uint32_t(0)); });
{ double e_7941 = 0.0;
for (; (e_7941 < n3_7915); (e_7941 = (e_7941 + 1.0))) {
{
Value a2_7942 = f206((e_7941 / n3_7915), X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917); Value b_7943 = f206(((e_7941 + 1.0) / n3_7915), X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917);
for (Walk t2948(listed({Value(0.0), Value((2.2 * num(m3_7910)))})); t2948.next();) { Value o_7944 = t2948.now();
{
(void)({ const Value t2949 = c2_7907; ({ const Value t2950[] = {element(a2_7942, 0.0), add(element(a2_7942, 1.0), o_7944)}; invoke(t2949, NM(139), SITE(1900), t2950, uint32_t(2)); }); });
(void)({ const Value t2951 = c2_7907; ({ const Value t2952[] = {Value((num(({ Value t2953 = element(a2_7942, 0.0); add(t2953, element(b_7943, 0.0)); })) / 2.0)), add(Value(({ double t2955 = (num(({ Value t2954 = element(a2_7942, 1.0); add(t2954, element(b_7943, 1.0)); })) / 2.0); (t2955 + (5.0 * num(m3_7910))); })), o_7944), element(b_7943, 0.0), add(element(b_7943, 1.0), o_7944)}; invoke(t2951, NM(322), SITE(1901), t2952, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t2956 = c2_7907; invoke(t2956, NM(136), SITE(1902), nullptr, uint32_t(0)); });
(void)({ const double t2957 = Jmax(1.0, (0.8 * num(m3_7910))); set(c2_7907, NM(135), Value(t2957), SITE(1903)); t2957; });
(void)({ const Value t2958 = c2_7907; invoke(t2958, NM(132), SITE(1904), nullptr, uint32_t(0)); });
{ double e_7945 = 1.0;
for (; (e_7945 <= n3_7915); (e_7945 = (e_7945 + 1.0))) {
{
Value a2_7946 = f206((e_7945 / n3_7915), X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917);
(void)({ const Value t2960 = c2_7907; ({ const Value t2961[] = {element(a2_7946, 0.0), ({ Value t2962 = element(a2_7946, 1.0); add(t2962, Value((12.5 * num(m3_7910)))); })}; invoke(t2960, NM(139), SITE(1905), t2961, uint32_t(2)); }); });
(void)({ const Value t2963 = c2_7907; ({ const Value t2964[] = {element(a2_7946, 0.0), Value((num(element(a2_7946, 1.0)) - num(m3_7910)))}; invoke(t2963, NM(138), SITE(1906), t2964, uint32_t(2)); }); });
(void)({ const Value t2965 = c2_7907; ({ const Value t2966[] = {Value(({ Value t2967 = element(a2_7946, 0.0); (num(t2967) - (2.2 * num(m3_7910))); })), Value(({ Value t2968 = element(a2_7946, 1.0); (num(t2968) - (0.6 * num(m3_7910))); }))}; invoke(t2965, NM(139), SITE(1907), t2966, uint32_t(2)); }); });
(void)({ const Value t2969 = c2_7907; ({ const Value t2970[] = {({ Value t2971 = element(a2_7946, 0.0); add(t2971, Value((2.2 * num(m3_7910)))); }), Value(({ Value t2972 = element(a2_7946, 1.0); (num(t2972) - (0.6 * num(m3_7910))); }))}; invoke(t2969, NM(138), SITE(1908), t2970, uint32_t(2)); }); });
}
} }
(void)({ const Value t2973 = c2_7907; invoke(t2973, NM(136), SITE(1909), nullptr, uint32_t(0)); });
Value col_7925 = ({ const Value t2974 = T4_7905; ({ const Value t2975[] = {({ Value t2978 = ({ const Value t2976 = listed({TX(108), TX(109), TX(110), TX(111)}); ({ const Value t2977[] = {G.hex_415}; invoke(t2976, NM(41), SITE(1910), t2977, uint32_t(1)); }); }); element(t2978, Jmod(num(get(i_7904, NM(72), SITE(1911))), 4.0)); })}; invoke(t2974, NM(197), SITE(1912), t2975, uint32_t(1)); }); }); double N8_7926 = 11.0;
{ double j_7947 = 0.0;
for (; (j_7947 < (N8_7926 * 2.0)); (j_7947 = (j_7947 + 1.0))) {
{
bool back4_7948 = (j_7947 >= N8_7926); double t_7949 = Jmod(({ double t2980 = ((num(ti_7920) * 5.0) / W6_7916); (t2980 + (Jmod(j_7947, N8_7926) / N8_7926)); }), 1.0); double q2_7950 = (back4_7948 ? (1.0 - t_7949) : t_7949); double e_7951 = Jmin((n3_7915 - 1.0), double(i32((q2_7950 * n3_7915)) | i32(0.0))); double g_7952 = ((q2_7950 * n3_7915) - e_7951); Value a2_7953 = f206((e_7951 / n3_7915), X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917); Value b_7954 = f206(((e_7951 + 1.0) / n3_7915), X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917); double x_7955 = ({ double t2983 = ({ double t2982 = (Jpow((1.0 - g_7952), 2.0) * num(element(a2_7953, 0.0))); (t2982 + ((((2.0 * g_7952) * (1.0 - g_7952)) * num(({ Value t2981 = element(a2_7953, 0.0); add(t2981, element(b_7954, 0.0)); }))) / 2.0)); }); (t2983 + ((g_7952 * g_7952) * num(element(b_7954, 0.0)))); }); double yy_7956 = ({ double t2988 = ({ double t2987 = ({ double t2986 = (Jpow((1.0 - g_7952), 2.0) * num(element(a2_7953, 1.0))); (t2986 + (((2.0 * g_7952) * (1.0 - g_7952)) * ({ double t2985 = (num(({ Value t2984 = element(a2_7953, 1.0); add(t2984, element(b_7954, 1.0)); })) / 2.0); (t2985 + (5.0 * num(m3_7910))); }))); }); (t2987 + ((g_7952 * g_7952) * num(element(b_7954, 1.0)))); }); (t2988 + (back4_7948 ? (2.2 * num(m3_7910)) : 0.0)); }); double k_7957 = Jmax(num(m3_7910), 0.8);
if (((x_7955 < (num(get(get(K_7903, NM(204), SITE(1913)), NM(0), SITE(1914))) - 5.0)) || less(Value(x_7955), add(get(K_7903, NM(264), SITE(1915)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t2989 = 0.7; set(c2_7907, NM(135), Value(t2989), SITE(1916)); t2989; });
(void)({ const Value t2990 = get(T4_7905, NM(195), SITE(1917)); set(c2_7907, NM(131), t2990, SITE(1918)); t2990; });
(void)({ const Value t2991 = c2_7907; invoke(t2991, NM(132), SITE(1919), nullptr, uint32_t(0)); });
(void)({ const Value t2992 = c2_7907; ({ const Value t2993[] = {Value(x_7955), Value(yy_7956)}; invoke(t2992, NM(139), SITE(1920), t2993, uint32_t(2)); }); });
(void)({ const Value t2994 = c2_7907; ({ const Value t2995[] = {Value(x_7955), Value((yy_7956 + (1.6 * k_7957)))}; invoke(t2994, NM(138), SITE(1921), t2995, uint32_t(2)); }); });
(void)({ const Value t2996 = c2_7907; invoke(t2996, NM(136), SITE(1922), nullptr, uint32_t(0)); });
if (truthy(chair2_7906)) {
{
(void)({ const Value t2997 = c2_7907; invoke(t2997, NM(132), SITE(1923), nullptr, uint32_t(0)); });
(void)({ const Value t2998 = c2_7907; ({ const Value t2999[] = {Value((x_7955 - (1.2 * k_7957))), Value((yy_7956 + (1.6 * k_7957)))}; invoke(t2998, NM(139), SITE(1924), t2999, uint32_t(2)); }); });
(void)({ const Value t3000 = c2_7907; ({ const Value t3001[] = {Value((x_7955 - (1.2 * k_7957))), Value((yy_7956 + (2.9 * k_7957)))}; invoke(t3000, NM(138), SITE(1925), t3001, uint32_t(2)); }); });
(void)({ const Value t3002 = c2_7907; ({ const Value t3003[] = {Value((x_7955 + (1.0 * k_7957))), Value((yy_7956 + (2.9 * k_7957)))}; invoke(t3002, NM(138), SITE(1926), t3003, uint32_t(2)); }); });
(void)({ const Value t3004 = c2_7907; invoke(t3004, NM(136), SITE(1927), nullptr, uint32_t(0)); });
if (((!back4_7948 && less(get(K_7903, NM(300), SITE(1928)), Value(0.3), 1)) || less(({ const Value t3005[] = {Value(5.0), Value(j_7947)}; call(r_7913, undefined, t3005, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3006 = col_7925; set(c2_7907, NM(49), t3006, SITE(1929)); t3006; });
(void)({ const Value t3007 = c2_7907; ({ const Value t3008[] = {Value((x_7955 - (0.8 * k_7957))), Value((yy_7956 + (1.7 * k_7957))), Value((1.3 * k_7957)), Value((1.2 * k_7957))}; invoke(t3007, NM(235), SITE(1930), t3008, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3009 = col_7925; set(c2_7907, NM(49), t3009, SITE(1931)); t3009; });
(void)({ const Value t3010 = c2_7907; invoke(t3010, NM(132), SITE(1932), nullptr, uint32_t(0)); });
(void)({ const Value t3011 = c2_7907; ({ const Value t3012[] = {Value((x_7955 - (1.1 * k_7957))), Value((yy_7956 + (1.6 * k_7957))), Value((2.2 * k_7957)), Value((2.1 * k_7957))}; invoke(t3011, NM(227), SITE(1933), t3012, uint32_t(4)); }); });
(void)({ const Value t3013 = c2_7907; invoke(t3013, NM(134), SITE(1934), nullptr, uint32_t(0)); });
(void)({ const Value t3014 = c2_7907; invoke(t3014, NM(136), SITE(1935), nullptr, uint32_t(0)); });
(void)({ const Value t3019 = ({ const Value t3015[] = {({ const Value t3016[] = {K_7903, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3017 = L2_7909; ({ const Value t3018[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3017, NM(171), SITE(1936), t3018, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3016, uint32_t(3)); })}; call(css11_7908, undefined, t3015, uint32_t(1)); }); set(c2_7907, NM(49), t3019, SITE(1937)); t3019; });
(void)({ const Value t3020 = c2_7907; ({ const Value t3021[] = {Value((x_7955 - (0.8 * k_7957))), Value((yy_7956 + (1.9 * k_7957))), Value((1.6 * k_7957)), Value((0.8 * k_7957))}; invoke(t3020, NM(235), SITE(1938), t3021, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_7958 = f206(1.0, X_7911, d_7914, W6_7916, m3_7910, y_7912, H5_7917); Value at11_7959 = Value(function(w210, "at11", 2, {a2_7958, Value(d_7914), m3_7910}, 2));
(void)({ const Value t3022 = get(T4_7905, NM(195), SITE(1939)); set(c2_7907, NM(131), t3022, SITE(1940)); t3022; });
(void)({ const double t3023 = 0.8; set(c2_7907, NM(135), Value(t3023), SITE(1941)); t3023; });
(void)({ Value t3026 = listed({listed({Value((-3.0)), Value(f211((-3.0), a2_7958, y_7912, W6_7916, m3_7910, H5_7917, i_7904))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f211(19.0, a2_7958, y_7912, W6_7916, m3_7910, H5_7917, i_7904))}), listed({Value(8.0), Value(f211(8.0, a2_7958, y_7912, W6_7916, m3_7910, H5_7917, i_7904))})}); f212(t3026, ({ const Value t3024 = T4_7905; ({ const Value t3025[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3024, NM(197), SITE(1942), t3025, uint32_t(1)); }); }), c2_7907, at11_7959); });
(void)({ const Value t3027 = c2_7907; invoke(t3027, NM(136), SITE(1943), nullptr, uint32_t(0)); });
(void)({ Value t3030 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f212(t3030, ({ const Value t3028 = T4_7905; ({ const Value t3029[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3028, NM(197), SITE(1944), t3029, uint32_t(1)); }); }), c2_7907, at11_7959); });
(void)({ Value t3033 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f212(t3033, ({ const Value t3031 = T4_7905; ({ const Value t3032[] = {(less(get(K_7903, NM(300), SITE(1945)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3031, NM(197), SITE(1946), t3032, uint32_t(1)); }); }), c2_7907, at11_7959); });
(void)({ const Value t3034 = c2_7907; invoke(t3034, NM(136), SITE(1947), nullptr, uint32_t(0)); });
(void)({ const Value t3039 = ({ const Value t3035[] = {({ const Value t3036[] = {K_7903, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3037 = L2_7909; ({ const Value t3038[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3037, NM(171), SITE(1948), t3038, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3036, uint32_t(3)); })}; call(css11_7908, undefined, t3035, uint32_t(1)); }); set(c2_7907, NM(49), t3039, SITE(1949)); t3039; });
{ double e_7968 = 0.0;
for (; (e_7968 < 4.0); (e_7968 = (e_7968 + 1.0))) {
{
Value p_7969 = ({ const Value t3041[] = {Value(((d_7914 > 0.0) ? (4.4 + (e_7968 * 3.5)) : (6.9 + (e_7968 * 3.5)))), Value((-1.0))}; call(at11_7959, undefined, t3041, uint32_t(2)); });
(void)({ const Value t3042 = c2_7907; ({ const Value t3043[] = {element(p_7969, 0.0), element(p_7969, 1.0), Value((2.5 * num(m3_7910))), Value((2.2 * num(m3_7910)))}; invoke(t3042, NM(235), SITE(1950), t3043, uint32_t(4)); }); });
}
} }
}
double w_7927 = 15.0;
(void)({ const Value t3044 = get(T4_7905, NM(195), SITE(1951)); set(c2_7907, NM(131), t3044, SITE(1952)); t3044; });
(void)({ const double t3045 = 0.8; set(c2_7907, NM(135), Value(t3045), SITE(1953)); t3045; });
(void)({ const Value t3046 = c2_7907; invoke(t3046, NM(132), SITE(1954), nullptr, uint32_t(0)); });
(void)({ const Value t3047 = c2_7907; ({ const Value t3048[] = {Value((num(X_7911) - ((d_7914 * w_7927) * num(m3_7910)))), add(y_7912, Value(1.0))}; invoke(t3047, NM(139), SITE(1955), t3048, uint32_t(2)); }); });
(void)({ const Value t3049 = c2_7907; ({ const Value t3050[] = {Value((num(X_7911) - ((d_7914 * w_7927) * num(m3_7910)))), Value((num(y_7912) - (7.0 * num(m3_7910))))}; invoke(t3049, NM(138), SITE(1956), t3050, uint32_t(2)); }); });
(void)({ const Value t3051 = c2_7907; ({ const Value t3052[] = {add(X_7911, Value(((d_7914 * 4.0) * num(m3_7910)))), Value((num(y_7912) - (12.0 * num(m3_7910))))}; invoke(t3051, NM(138), SITE(1957), t3052, uint32_t(2)); }); });
(void)({ const Value t3053 = c2_7907; ({ const Value t3054[] = {add(X_7911, Value(((d_7914 * 4.0) * num(m3_7910)))), add(y_7912, Value(1.0))}; invoke(t3053, NM(138), SITE(1958), t3054, uint32_t(2)); }); });
(void)({ const Value t3055 = c2_7907; invoke(t3055, NM(137), SITE(1959), nullptr, uint32_t(0)); });
(void)({ const Value t3058 = ({ const Value t3056 = T4_7905; ({ const Value t3057[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3056, NM(197), SITE(1960), t3057, uint32_t(1)); }); }); set(c2_7907, NM(49), t3058, SITE(1961)); t3058; });
(void)({ const Value t3059 = c2_7907; invoke(t3059, NM(134), SITE(1962), nullptr, uint32_t(0)); });
(void)({ const Value t3060 = c2_7907; invoke(t3060, NM(136), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3065 = ({ const Value t3061[] = {({ const Value t3062[] = {K_7903, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3063 = L2_7909; ({ const Value t3064[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3063, NM(171), SITE(1964), t3064, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3062, uint32_t(3)); })}; call(css11_7908, undefined, t3061, uint32_t(1)); }); set(c2_7907, NM(49), t3065, SITE(1965)); t3065; });
(void)({ const Value t3066 = c2_7907; ({ const Value t3067[] = {Value(({ double t3068 = (num(X_7911) - ((d_7914 * (w_7927 - 2.0)) * num(m3_7910))); Jmin(t3068, (num(X_7911) - ((d_7914 * 2.0) * num(m3_7910)))); })), Value((num(y_7912) - (5.0 * num(m3_7910)))), Value(((w_7927 - 4.0) * num(m3_7910))), Value((2.6 * num(m3_7910)))}; invoke(t3066, NM(235), SITE(1966), t3067, uint32_t(4)); }); });
return undefined;
}
// function 16951
Value w298(const Call& c) { (void)c;     Value i_8602 = c[0]; 
return Value(equal(get(i_8602, NM(9), SITE(2809)), TX(42)));
}
// kind3 16581
Value f314(Value j_8666, Box* JOURNEYS_8279, Box* seed2_8275) { 
Value n3_8667 = lengthOf(JOURNEYS_8279->v, SITE(2888)); double b_8668 = std::floor((num(j_8666) / num(n3_8667))); Value l_8669 = f312(b_8668, JOURNEYS_8279, seed2_8275); Value last3_8670 = ({ Value t4480 = f312((b_8668 - 1.0), JOURNEYS_8279, seed2_8275); element(t4480, (num(n3_8667) - 1.0)); });
if ((less(n3_8667, Value(2.0), 1) && equal(element(l_8669, 0.0), last3_8670))) {
(void)({ const Value t4481 = listed({element(l_8669, 1.0), element(l_8669, 0.0)}); const Value t4482 = listOf(t4481); ({ const Value t4483 = element(t4482, 0.0); put(l_8669, Value(0.0), t4483); t4483; }); ({ const Value t4484 = element(t4482, 1.0); put(l_8669, Value(1.0), t4484); t4484; }); t4481; });
}
return element(l_8669, (num(j_8666) - (b_8668 * num(n3_8667))));
}
// classOf2 17017
Value f357(Value c2_8764, Box* REG_8278, Box* seed2_8275) { Globals& G = *now_; 
Value R3_8765 = element(REG_8278->v, get(c2_8764, NM(67), SITE(2993)));
return (truthy(get(R3_8765, NM(387), SITE(2998))) ? TX(161) : ({ const Value t4621 = ({ const Value t4620[] = {seed2_8275->v, add(Value(100.0), get(c2_8764, NM(78), SITE(2994))), get(c2_8764, NM(327), SITE(2995))}; call(G.dice2_516, undefined, t4620, uint32_t(3)); }); ({ const Value t4622[] = {get(R3_8765, NM(385), SITE(2996))}; invoke(t4621, NM(266), SITE(2997), t4622, uint32_t(1)); }); }));
}
// box10 18035
Value f435(Value x02_9261, Value x12_9262, double y02_9263, double y12_9264, Value col_9265, double A3_9266, Value al_9250, Value c2_9247, Value T4_9252) { if (missing(A3_9266)) A3_9266 = 1.0; 
(void)({ const double t5584 = (num(al_9250) * A3_9266); set(c2_9247, NM(151), Value(t5584), SITE(3776)); t5584; });
(void)({ const Value t5586 = ({ const Value t5585[] = {col_9265}; call(T4_9252, undefined, t5585, uint32_t(1)); }); set(c2_9247, NM(49), t5586, SITE(3777)); t5586; });
(void)({ const Value t5587 = c2_9247; ({ const Value t5588[] = {x02_9261, Value(y02_9263), Value((num(x12_9262) - num(x02_9261))), Value((y12_9264 - y02_9263))}; invoke(t5587, NM(235), SITE(3778), t5588, uint32_t(4)); }); });
return undefined;
}
// thing 22263
Value f493(Value K_9759, Value name_9760, Value R3_9761, bool far6_9762, Value L2_9763) { 
const Value t6930 = K_9759; needObject(t6930); Value c2_9764 = get(t6930, NM(99), SITE(4767)); Value w_9765 = get(t6930, NM(32), SITE(4768)); Value t_9766 = get(t6930, NM(93), SITE(4769)); Value tint4_9767 = get(t6930, NM(255), SITE(4770)); Value line8_9768 = get(t6930, NM(195), SITE(4771)); Value bone2_9769 = get(t6930, NM(615), SITE(4772)); Value area5_9770 = get(t6930, NM(203), SITE(4773)); Value disc_9771 = get(t6930, NM(207), SITE(4774)); Value S37_9772 = get(t6930, NM(616), SITE(4775)); Value o_9773 = get(t6930, NM(80), SITE(4776)); Value time_9774 = get(t6930, NM(94), SITE(4777)); const Value t6931 = listOf(R3_9761); Value x_9775 = element(t6931, 0.0); Value y_9776 = element(t6931, 1.0); Value it_9777 = ({ const Value t6932[] = {({ const Value t6933 = get(o_9773, NM(121), SITE(4778)); truthy(t6933) ? t6933 : TX(322); })}; call(tint4_9767, undefined, t6932, uint32_t(1)); });

Value T4_9781 = element(({ Obj* t6934 = object(90); t6934->put(NM(638), Value(function(w498, "carton", 0, {x_9775, y_9776, it_9777, tint4_9767, area5_9770, S37_9772, c2_9764, w_9765, line8_9768}, 2))); t6934->put(NM(639), Value(function(w499, "pouch", 0, {area5_9770, x_9775, y_9776, it_9777, S37_9772, tint4_9767, c2_9764, w_9765, line8_9768}, 2))); t6934->put(NM(640), Value(function(w500, "foil", 0, {area5_9770, x_9775, y_9776, tint4_9767, it_9777, S37_9772, c2_9764, w_9765, line8_9768}, 2))); t6934->put(NM(641), Value(function(w501, "cup", 0, {x_9775, y_9776, tint4_9767, o_9773, area5_9770}, 2))); t6934->put(NM(642), Value(function(w502, "can", 0, {x_9775, y_9776, it_9777, area5_9770}, 2))); t6934->put(NM(643), Value(function(w503, "bottle", 0, {x_9775, y_9776, tint4_9767, o_9773, t_9766, c2_9764, w_9765, time_9774, S37_9772, area5_9770}, 2))); t6934->put(NM(644), Value(function(w504, "beer", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(645), Value(function(w505, "cone", 0, {area5_9770, x_9775, y_9776, tint4_9767, disc_9771, o_9773}, 2))); t6934->put(NM(646), Value(function(w506, "bread", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(647), Value(function(w507, "pretzel", 0, {tint4_9767, c2_9764, x_9775, y_9776}, 2))); t6934->put(NM(648), Value(function(w508, "banana", 0, {tint4_9767, c2_9764, x_9775, y_9776}, 2))); t6934->put(NM(649), Value(function(w509, "melon", 0, {area5_9770, x_9775, y_9776, tint4_9767}, 2))); t6934->put(NM(650), Value(function(w510, "bowl", 0, {area5_9770, x_9775, y_9776, tint4_9767}, 2))); t6934->put(NM(651), Value(function(w511, "corn", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(652), Value(function(w512, "cig", 0, {x_9775, y_9776, tint4_9767, c2_9764, time_9774, disc_9771, line8_9768, w_9765}, 2))); t6934->put(NM(653), Value(function(w513, "phone", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(654), Value(function(w514, "camera", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(655), Value(function(w515, "binoc", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(117), Value(function(w516, "bag", 0, {x_9775, y_9776, tint4_9767, o_9773, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(656), Value(function(w517, "case", 0, {x_9775, y_9776, tint4_9767, o_9773, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(657), Value(function(w518, "gascan", 0, {x_9775, y_9776, tint4_9767, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(658), Value(function(w519, "bucket", 0, {area5_9770, x_9775, y_9776, tint4_9767, o_9773, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(659), Value(function(w520, "ext", 0, {x_9775, y_9776, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(660), Value(function(w521, "broom", 0, {x_9775, y_9776, tint4_9767, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(661), Value(function(w522, "rake", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(662), Value(function(w523, "squeegee", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(663), Value(function(w524, "rag", 0, {area5_9770, x_9775, y_9776, tint4_9767, o_9773}, 2))); t6934->put(NM(664), Value(function(w525, "hose", 0, {x_9775, y_9776, tint4_9767, c2_9764, w_9765, time_9774, line8_9768}, 2))); t6934->put(NM(665), Value(function(w526, "nozzle", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(120), Value(function(w527, "umbrella", 0, {x_9775, y_9776, S37_9772, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(41), Value(function(w528, "map", 0, {area5_9770, x_9775, y_9776, tint4_9767}, 2))); t6934->put(NM(666), Value(function(w529, "paper", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(667), Value(function(w530, "book", 0, {x_9775, y_9776, it_9777, area5_9770}, 2))); t6934->put(NM(668), Value(function(w531, "pistol", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(669), Value(function(w532, "loot", 0, {disc_9771, x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(670), Value(function(w533, "cash", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(671), Value(function(w534, "sticks", 0, {L2_9763, x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(672), Value(function(w535, "skis", 0, {S37_9772, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(673), Value(function(w536, "stick", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(674), Value(function(w537, "cane", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(675), Value(function(w538, "ball", 0, {disc_9771, x_9775, y_9776, tint4_9767, o_9773}, 2))); t6934->put(NM(676), Value(function(w539, "bigball", 0, {disc_9771, x_9775, y_9776, it_9777}, 2))); t6934->put(NM(677), Value(function(w540, "club", 0, {K_9759, x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(678), Value(function(w541, "balloon", 0, {time_9774, x_9775, y_9776, c2_9764, it_9777, tint4_9767, line8_9768, w_9765}, 2))); t6934->put(NM(679), Value(function(w542, "flowers", 0, {x_9775, y_9776, tint4_9767, disc_9771, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(680), Value(function(w543, "fish", 0, {c2_9764, x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(681), Value(function(w544, "rod", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(682), Value(function(w545, "handfan", 0, {area5_9770, x_9775, y_9776, it_9777}, 2))); t6934->put(NM(683), Value(function(w546, "hammer", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(684), Value(function(w547, "wrench", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(685), Value(function(w548, "ratchet", 0, {x_9775, y_9776, tint4_9767, disc_9771, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(686), Value(function(w549, "grinder", 0, {bone2_9769, x_9775, y_9776, tint4_9767, disc_9771, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(687), Value(function(w550, "torch", 0, {x_9775, y_9776, tint4_9767, c2_9764, area5_9770, line8_9768, w_9765}, 2))); t6934->put(NM(688), Value(function(w551, "jack", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(689), Value(function(w552, "knife", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(690), Value(function(w553, "cuffs", 0, {disc_9771, x_9775, y_9776, tint4_9767}, 2))); t6934->put(NM(691), Value(function(w554, "ticket", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(692), Value(function(w555, "mic", 0, {x_9775, y_9776, tint4_9767, disc_9771, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(115), Value(function(w556, "hat", 0, {area5_9770, x_9775, y_9776, tint4_9767, o_9773}, 2))); t6934->put(NM(693), Value(function(w557, "tray", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(694), Value(function(w558, "basket", 0, {area5_9770, x_9775, y_9776, tint4_9767, disc_9771}, 2))); t6934->put(NM(695), Value(function(w559, "guitar", 0, {S37_9772, L2_9763, tint4_9767, disc_9771, o_9773, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(696), Value(function(w560, "accordion", 0, {S37_9772, L2_9763, tint4_9767, area5_9770}, 2))); t6934->put(NM(697), Value(function(w561, "fiddle", 0, {S37_9772, L2_9763, tint4_9767, disc_9771, x_9775, y_9776, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(698), Value(function(w562, "trumpet", 0, {S37_9772, tint4_9767, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(699), Value(function(w563, "flute", 0, {S37_9772, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(700), Value(function(w564, "harp", 0, {S37_9772, tint4_9767, area5_9770}, 2))); t6934->put(NM(701), Value(function(w565, "gun", 0, {x_9775, y_9776, tint4_9767, it_9777, line8_9768, c2_9764, w_9765, area5_9770}, 2))); t6934->put(NM(702), Value(function(w566, "spraygun", 0, {x_9775, y_9776, tint4_9767, area5_9770, it_9777, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(703), Value(function(w567, "stinger", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(545), Value(function(w568, "bar", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(704), Value(function(w569, "probe", 0, {x_9775, y_9776, tint4_9767, disc_9771, it_9777, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(705), Value(function(w570, "pad", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(706), Value(function(w571, "plug", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(707), Value(function(w572, "pan", 0, {tint4_9767, area5_9770, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(708), Value(function(w573, "gongs", 0, {tint4_9767, disc_9771, line8_9768, c2_9764, w_9765, area5_9770}, 2))); t6934->put(NM(709), Value(function(w574, "pipe", 0, {x_9775, y_9776, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(700), Value(function(w575, "harp", 0, {x_9775, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(710), Value(function(w576, "drum", 0, {area5_9770, tint4_9767}, 2))); t6934->put(NM(204), Value(function(w577, "box", 0, {S37_9772, y_9776, tint4_9767, o_9773, area5_9770}, 2))); t6934->put(NM(711), Value(function(w578, "crate", 0, {S37_9772, y_9776, tint4_9767, disc_9771, o_9773, area5_9770}, 2))); t6934->put(NM(712), Value(function(w579, "baby", 0, {bone2_9769, x_9775, y_9776, tint4_9767, o_9773, disc_9771}, 2))); t6934->put(NM(713), Value(function(w580, "case2", 0, {S37_9772, y_9776, tint4_9767, area5_9770}, 2))); t6934->put(NM(714), Value(function(w581, "sack", 0, {c2_9764, S37_9772, tint4_9767, w_9765, line8_9768}, 2))); t6934->put(NM(672), Value(function(w582, "skis", 0, {x_9775, y_9776, it_9777, tint4_9767, line8_9768, c2_9764, w_9765}, 2))); t6934->put(NM(715), Value(function(w583, "surf", 0, {c2_9764, x_9775, y_9776, it_9777, line8_9768, w_9765}, 2))); t6934->put(NM(716), Value(function(w584, "tyre", 0, {disc_9771, x_9775, y_9776, tint4_9767}, 2))); t6934->put(NM(717), Value(function(w585, "headload", 0, {area5_9770, S37_9772, tint4_9767, disc_9771}, 2))); t6934->put(NM(718), Value(function(w586, "jerry", 0, {S37_9772, tint4_9767, area5_9770}, 2))); t6934->put(NM(719), Value(function(w587, "balls", 0, {time_9774, disc_9771, S37_9772, tint4_9767}, 2))); Value{t6934}; }), name_9760);
(void)({ Value t6936; t6936 = ({ const Value t6937 = T4_9781; if (t6937.none()) goto L6935; call(t6937, undefined, nullptr, uint32_t(0)); }); L6935: t6936; });
return undefined;
}
// function 26446
Value w699(const Call& c) { (void)c;   const Value o2_10925 = c.fn->held_()[0]; const double k_10926 = num(c.fn->held_()[1]); const Value v_10924 = c.fn->held_()[2]; const Value n3_10908 = c.fn->held_()[3];  Value e_10927 = c[0]; 
return Value(({ double t11697 = ((num(element(o2_10925, e_10927)) * 0.62) * (1.0 - k_10926)); (t11697 + ({ double t11696 = (({ Value t11695 = element(v_10924, e_10927); (num(t11695) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_10927))); }) * k_10926); (t11696 * (0.86 + (0.1 * num(n3_10908)))); })); }));
}
// boxes 26784
Value f735(Value K_11149, Value i_11150, Value ink_11151) { 
const Value t11917 = K_11149; needObject(t11917); Value c2_11152 = get(t11917, NM(99), SITE(7639)); Value world_11153 = get(t11917, NM(90), SITE(7640)); Value css11_11154 = get(t11917, NM(188), SITE(7641)); Value mixc12_11155 = get(t11917, NM(189), SITE(7642)); Value PX_11156 = get(t11917, NM(260), SITE(7643)); Value PY_11157 = get(t11917, NM(261), SITE(7644)); Value f3_11158 = get(t11917, NM(154), SITE(7645)); Value dz_11159 = get(t11917, NM(249), SITE(7646)); Value line8_11160 = get(t11917, NM(195), SITE(7647));
return Value(function(w737, "", 1, {f3_11158, dz_11159, PX_11156, i_11150, PY_11157, K_11149, c2_11152, css11_11154, ink_11151, mixc12_11155, line8_11160, world_11153}, 2));
}
// function 27576
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11370 = c.fn->held_()[0];  Value B8_11415 = c[0]; 
for (Walk t12490(listed({listed({Value((G.BIN_900 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_900 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12490.next();) { const Value t12491 = listOf(t12490.now()); Value x_11416 = element(t12491, 0.0); Value col_11417 = element(t12491, 1.0);
{
(void)({ const Value t12492 = B8_11415; ({ const Value t12493[] = {x_11416, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12494[] = {col_11417}; call(P14_11370, undefined, t12494, uint32_t(1)); })}; invoke(t12492, NM(227), SITE(8043), t12493, uint32_t(5)); }); });
(void)({ const Value t12495 = B8_11415; ({ const Value t12496[] = {listed({listed({Value((num(x_11416) - 0.04)), Value(0.84)}), listed({add(x_11416, Value(0.04)), Value(1.0)}), listed({add(x_11416, Value(0.38)), Value(1.0)}), listed({add(x_11416, Value(0.46)), Value(0.84)})}), ({ const Value t12497[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11370, undefined, t12497, uint32_t(1)); })}; invoke(t12495, NM(242), SITE(8044), t12496, uint32_t(2)); }); });
}
}
return undefined;
}
// function 28409
Value w895(const Call& c) { (void)c;     Value S37_11729 = c[0]; 
return ({ Obj* t13919 = object(5); copyInto(t13919, ({ const Value t13920 = S37_11729; ({ const Value t13921[] = {TX(16)}; invoke(t13920, NM(877), SITE(8859), t13921, uint32_t(1)); }); })); t13919->put(NM(111), Value(2.0)); t13919->put(NM(115), Value(2.0)); t13919->put(NM(116), TX(973)); t13919->put(NM(10), ({ 0.0; undefined; })); Value{t13919}; });
}
// function 28669
Value w932(const Call& c) { (void)c;     Value a2_11807 = c[0]; 
return ({ const Value t14453 = a2_11807; ({ const Value t14454[] = {TX(889), Value(3.0)}; invoke(t14453, NM(890), SITE(9242), t14454, uint32_t(2)); }); });
}
// function 28821
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11870 = c.fn->held_()[0]; const Value S37_11864 = c.fn->held_()[1];  
(void)({ const double t14799 = 1.0; set(d_11870, NM(727), Value(t14799), SITE(9482)); t14799; });
(void)(co_await Each{({ const Value t14800 = S37_11864; ({ const Value t14801[] = {({ const Value t14802 = S37_11864; ({ const Value t14803[] = {Value(3.0), Value(5.0)}; invoke(t14802, NM(86), SITE(9483), t14803, uint32_t(2)); }); })}; invoke(t14800, NM(822), SITE(9484), t14801, uint32_t(1)); }); })});
(void)({ const double t14804 = 0.0; set(d_11870, NM(727), Value(t14804), SITE(9485)); t14804; });
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30364
Value w1157(const Call& c) { (void)c;   const Value S37_12289 = c.fn->held_()[0];  Value q2_12293 = c[0]; Value i_12294 = c[1]; 
return ({ const Value t18191 = q2_12293; ({ const Value t18192[] = {Value((num(add(get(S37_12289, NM(0), SITE(11800)), Value(4.0))) - num(i_12294))), get(S37_12289, NM(74), SITE(11801)), made(SHAPE(179), {Value(true)})}; invoke(t18191, NM(886), SITE(11802), t18192, uint32_t(3)); }); });
}
// each 30547
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12340 = c[0]; Value l_12341 = c[1]; Value T4_12342 = c[2]; 
if (truthy(get(S37_12340, NM(934), SITE(11916)))) {
co_return undefined;
}
(void)({ const bool t18423 = true; set(S37_12340, NM(934), Value(t18423), SITE(11917)); t18423; });
Value k_12343 = (equal(get(get(S37_12340, NM(907), SITE(11922)), NM(62), SITE(11923)), TX(10)) ? TX(546) : (equal(get(get(S37_12340, NM(907), SITE(11920)), NM(62), SITE(11921)), TX(57)) ? TX(852) : (equal(get(get(S37_12340, NM(907), SITE(11918)), NM(62), SITE(11919)), TX(58)) ? TX(1009) : TX(978)))); Value b_12344 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18425[] = {Value(function(w1175, "", 1, {S37_12340, k_12343, T4_12342}, 2))}; invoke(t18424, NM(41), SITE(11924), t18425, uint32_t(1)); }); });
(void)({ const Value t18426 = b_12344; ({ const Value t18427[] = {Value(function(w1176, "", 2, {S37_12340, k_12343, T4_12342}, 2))}; invoke(t18426, NM(12), SITE(11925), t18427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18428 = element(l_12341, 0.0); ({ const Value t18429[] = {TX(916), Value(1.6), made(SHAPE(92), {TX(657)})}; invoke(t18428, NM(890), SITE(11926), t18429, uint32_t(3)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30660
static Sleeper g1189(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12383 = c[0]; 
Value a2_12384 = ({ const Value t18636 = S37_12383; ({ const Value t18637[] = {TX(665), ({ const Value t18638 = S37_12383; ({ const Value t18639[] = {TX(35), TX(32)}; invoke(t18638, NM(887), SITE(12060), t18639, uint32_t(2)); }); })}; invoke(t18636, NM(888), SITE(12061), t18637, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18640 = a2_12384; ({ const Value t18641[] = {({ Value t18644 = get(G.WC_898, NM(826), SITE(12062)); add(t18644, Value((num(({ const Value t18642 = S37_12383; ({ const Value t18643[] = {Value((-1.0)), Value(1.0)}; invoke(t18642, NM(887), SITE(12063), t18643, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_938, NM(310), SITE(12064)), made(SHAPE(179), {({ const Value t18645 = S37_12383; ({ const Value t18646[] = {Value(0.4)}; invoke(t18645, NM(571), SITE(12065), t18646, uint32_t(1)); }); })})}; invoke(t18640, NM(886), SITE(12066), t18641, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18647[] = {S37_12383, a2_12384}; call(G.toilet_5359, undefined, t18647, uint32_t(2)); })});
if (truthy(({ const Value t18648 = S37_12383; ({ const Value t18649[] = {Value(0.4)}; invoke(t18648, NM(571), SITE(12067), t18649, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18650 = a2_12384; ({ const Value t18651[] = {TX(711), Value(3.0)}; invoke(t18650, NM(890), SITE(12068), t18651, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t18652 = a2_12384; invoke(t18652, NM(892), SITE(12069), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30845
Value w1216(const Call& c) { (void)c;   const Value S37_12450 = c.fn->held_()[0];  Value a2_12456 = c[0]; Value i_12457 = c[1]; 
return ({ const Value t19116 = S37_12450; ({ const Value t19117[] = {TX(1209), get(a2_12456, NM(0), SITE(12355)), Value((num(get(S37_12450, NM(74), SITE(12356))) - 0.04)), made(SHAPE(245), {(truthy(i_12457) ? TX(810) : TX(921)), ({ const Value t19118 = S37_12450; ({ const Value t19119[] = {Value(0.6)}; invoke(t19118, NM(571), SITE(12357), t19119, uint32_t(1)); }); })})}; invoke(t19116, NM(895), SITE(12358), t19117, uint32_t(4)); }); });
}
// chat 31669
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12727 = c[0]; Value a2_12728 = c[1]; Value b_12729 = c[2]; Value secs_12730 = c[3]; 
(void)({ const Value t20813 = a2_12728; ({ const Value t20814[] = {b_12729}; invoke(t20813, NM(351), SITE(13460), t20814, uint32_t(1)); }); });
(void)({ const Value t20815 = b_12729; ({ const Value t20816[] = {a2_12728}; invoke(t20815, NM(351), SITE(13461), t20816, uint32_t(1)); }); });
Value t_12731 = secs_12730; Value who4_12732 = Value(0.0);
while (less(t_12731, Value(0.0), 1)) {
{
Value s2_12733 = ({ const Value t20817 = S37_12727; ({ const Value t20818[] = {Value(2.0), Value(5.0)}; invoke(t20817, NM(86), SITE(13462), t20818, uint32_t(2)); }); });
(void)(t_12731 = Value((num(t_12731) - num(s2_12733))));
const Value t20819 = listOf((truthy(who4_12732) ? listed({a2_12728, b_12729}) : listed({b_12729, a2_12728}))); Value p_12734 = element(t20819, 0.0); Value q2_12735 = element(t20819, 1.0);
(void)(who4_12732 = Value(!truthy(who4_12732)));
(void)({ const Value t20820 = TX(45); set(p_12734, NM(84), t20820, SITE(13463)); t20820; });
(void)({ const Value t20823 = ({ const Value t20821 = S37_12727; ({ const Value t20822[] = {TX(47), TX(922), TX(743), TX(48)}; invoke(t20821, NM(887), SITE(13464), t20822, uint32_t(4)); }); }); set(q2_12735, NM(84), t20823, SITE(13465)); t20823; });
(void)({ const double t20825 = ({ const double t20824 = 0.0; set(q2_12735, NM(93), Value(t20824), SITE(13466)); t20824; }); set(p_12734, NM(93), Value(t20825), SITE(13467)); t20825; });
if (truthy(({ const Value t20826 = S37_12727; ({ const Value t20827[] = {Value(0.18)}; invoke(t20826, NM(571), SITE(13468), t20827, uint32_t(1)); }); }))) {
{
(void)({ const Value t20828 = TX(712); set(q2_12735, NM(84), t20828, SITE(13469)); t20828; });
(void)({ const Value t20829 = S37_12727; ({ const Value t20830[] = {(truthy(get(q2_12735, NM(108), SITE(13470))) ? TX(1015) : TX(713)), Value((-20.0)), q2_12735}; invoke(t20829, NM(870), SITE(13471), t20830, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t20831 = S37_12727; ({ const Value t20832[] = {s2_12733}; invoke(t20831, NM(822), SITE(13472), t20832, uint32_t(1)); }); })});
}
}
(void)({ const Value t20834 = ({ const Value t20833 = TX(48); set(b_12729, NM(84), t20833, SITE(13473)); t20833; }); set(a2_12728, NM(84), t20834, SITE(13474)); t20834; });
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33014
Value w1331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12854 = c[0]; 
return ({ const Value t21543 = a2_12854; ({ const Value t21544[] = {Value(1.0), G.slow2_948}; invoke(t21543, NM(892), SITE(13915), t21544, uint32_t(2)); }); });
}
// function 33030
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12859 = c[0]; 
Value r_12860 = ({ const Value t21591 = S37_12859; ({ const Value t21592[] = {TX(1260), Value((num(element(get(S37_12859, NM(288), SITE(13948)), 0.0)) - 2.0)), get(S37_12859, NM(74), SITE(13949)), made(SHAPE(171), {Value(1.0)})}; invoke(t21591, NM(895), SITE(13950), t21592, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21593 = S37_12859; ({ const Value t21594[] = {r_12860, get(S37_12859, NM(0), SITE(13951)), Value(0.9)}; invoke(t21593, NM(937), SITE(13952), t21594, uint32_t(3)); }); })});
Box* t_12861 = box(Value(0.0));
(void)({ const Value t21595 = S37_12859; ({ const Value t21596[] = {({ const Value t21597 = Value(function(w1334, "", 0, {r_12860, Value(reinterpret_cast<uint64_t>(t_12861), 0), S37_12859}, 0)); call(t21597, undefined, nullptr, uint32_t(0)); })}; invoke(t21595, NM(283), SITE(13953), t21596, uint32_t(1)); }); });
Value a2_12862 = ({ const Value t21598 = S37_12859; ({ const Value t21599[] = {TX(660), TX(32)}; invoke(t21598, NM(888), SITE(13954), t21599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21600 = a2_12862; ({ const Value t21601[] = {add(get(S37_12859, NM(0), SITE(13955)), Value(0.9)), get(S37_12859, NM(74), SITE(13956)), G.slow2_948}; invoke(t21600, NM(886), SITE(13957), t21601, uint32_t(3)); }); })});
(void)({ const double t21602 = (-1.0); set(a2_12862, NM(85), Value(t21602), SITE(13958)); t21602; });
(void)(co_await Each{({ const Value t21603 = a2_12862; ({ const Value t21604[] = {TX(743), Value(2.5)}; invoke(t21603, NM(890), SITE(13959), t21604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21605 = a2_12862; ({ const Value t21606[] = {TX(1096), Value(5.0)}; invoke(t21605, NM(890), SITE(13960), t21606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21607 = a2_12862; ({ const Value t21608[] = {TX(969), Value(2.0)}; invoke(t21607, NM(890), SITE(13961), t21608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21609 = a2_12862; ({ const Value t21610[] = {TX(1128), Value(1.6)}; invoke(t21609, NM(890), SITE(13962), t21610, uint32_t(2)); }); })});
(void)({ const bool t21611 = true; set(r_12860, NM(445), Value(t21611), SITE(13963)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_12859; ({ const Value t21613[] = {({ const Value t21614 = S37_12859; ({ const Value t21615[] = {r_12860, add(element(get(S37_12859, NM(288), SITE(13964)), 1.0), Value(2.0)), Value(1.5)}; invoke(t21614, NM(937), SITE(13965), t21615, uint32_t(3)); }); }), ({ const Value t21616 = Value(function(w1335, "", 0, {a2_12862}, 0)); call(t21616, undefined, nullptr, uint32_t(0)); })}; invoke(t21612, NM(232), SITE(13966), t21613, uint32_t(2)); }); })});
(void)({ const bool t21617 = true; set(r_12860, NM(896), Value(t21617), SITE(13967)); t21617; });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 34645
Value f1417(Value K_13161, Value P14_13162, Value a2_13163) { Globals& G = *now_; 
Value o_13164 = get(a2_13163, NM(924), SITE(14738)); double m3_13165 = ({ Value t22678 = get(K_13161, NM(154), SITE(14739)); (num(t22678) / num(({ Value t22677 = get(o_13164, NM(74), SITE(14740)); add(t22677, get(K_13161, NM(249), SITE(14741))); }))); }); Value B8_13166 = ({ Value t22679 = G.BEASTS_772; element(t22679, get(a2_13163, NM(914), SITE(14742))); }); Value k_13167 = ({ const Value t22680 = get(o_13164, NM(107), SITE(14743)); truthy(t22680) ? t22680 : Value(1.0); }); Value x02_13168 = ({ Value t22684 = ({ const Value t22681 = K_13161; ({ const Value t22682[] = {({ Value t22683 = get(P14_13162, NM(81), SITE(14744)); add(t22683, get(o_13164, NM(0), SITE(14745))); }), get(o_13164, NM(74), SITE(14746))}; invoke(t22681, NM(260), SITE(14747), t22682, uint32_t(2)); }); }); add(t22684, Value((((num(get(o_13164, NM(85), SITE(14748))) * 0.12) * m3_13165) * num(k_13167)))); }); double y02_13169 = ({ Value t22690 = ({ const Value t22685 = K_13161; ({ const Value t22686[] = {({ const Value t22687 = get(K_13161, NM(90), SITE(14749)); ({ const Value t22688[] = {({ Value t22689 = get(P14_13162, NM(81), SITE(14750)); add(t22689, get(o_13164, NM(0), SITE(14751))); })}; invoke(t22687, NM(338), SITE(14752), t22688, uint32_t(1)); }); }), get(o_13164, NM(74), SITE(14753))}; invoke(t22685, NM(261), SITE(14754), t22686, uint32_t(2)); }); }); (num(t22690) - ((0.92 * m3_13165) * num(k_13167))); }); Value x12_13170 = ({ Value t22695 = ({ const Value t22691 = K_13161; ({ const Value t22692[] = {({ Value t22693 = get(P14_13162, NM(81), SITE(14755)); add(t22693, get(a2_13163, NM(0), SITE(14756))); }), get(a2_13163, NM(74), SITE(14757))}; invoke(t22691, NM(260), SITE(14758), t22692, uint32_t(2)); }); }); add(t22695, Value(((({ Value t22694 = get(a2_13163, NM(85), SITE(14759)); (num(t22694) * num(get(B8_13166, NM(401), SITE(14760)))); }) * 0.4) * m3_13165))); }); double y12_13171 = ({ Value t22701 = ({ const Value t22696 = K_13161; ({ const Value t22697[] = {({ const Value t22698 = get(K_13161, NM(90), SITE(14761)); ({ const Value t22699[] = {({ Value t22700 = get(P14_13162, NM(81), SITE(14762)); add(t22700, get(a2_13163, NM(0), SITE(14763))); })}; invoke(t22698, NM(338), SITE(14764), t22699, uint32_t(1)); }); }), get(a2_13163, NM(74), SITE(14765))}; invoke(t22696, NM(261), SITE(14766), t22697, uint32_t(2)); }); }); (num(t22701) - ((num(get(B8_13166, NM(401), SITE(14767))) * 0.74) * m3_13165)); });
(void)({ const Value t22702 = get(K_13161, NM(99), SITE(14768)); invoke(t22702, NM(132), SITE(14769), nullptr, uint32_t(0)); });
(void)({ const Value t22703 = get(K_13161, NM(99), SITE(14770)); ({ const Value t22704[] = {x02_13168, Value(y02_13169)}; invoke(t22703, NM(139), SITE(14771), t22704, uint32_t(2)); }); });
(void)({ const Value t22705 = get(K_13161, NM(99), SITE(14772)); ({ const Value t22706[] = {Value((num(add(x02_13168, x12_13170)) / 2.0)), add(({ const Value t22707[] = {Value(y02_13169), Value(y12_13171)}; call(G.max8_974, undefined, t22707, uint32_t(2)); }), Value((0.1 * m3_13165))), x12_13170, Value(y12_13171)}; invoke(t22705, NM(322), SITE(14773), t22706, uint32_t(4)); }); });
(void)({ Value t22713 = get(K_13161, NM(99), SITE(14775)); ({ const Value t22712 = ({ const Value t22709 = ({ const Value t22708[] = {K_13161}; call(G.toner_993, undefined, t22708, uint32_t(1)); }); ({ const Value t22710[] = {({ const Value t22711 = get(a2_13163, NM(893), SITE(14774)); truthy(t22711) ? t22711 : TX(692); })}; call(t22709, undefined, t22710, uint32_t(1)); }); }); set(t22713, NM(131), t22712, SITE(14776)); t22712; }); });
(void)({ Value t22716 = get(K_13161, NM(99), SITE(14777)); ({ const Value t22715 = ({ const Value t22714[] = {Value(1.0), Value((0.022 * m3_13165))}; call(G.max8_974, undefined, t22714, uint32_t(2)); }); set(t22716, NM(135), t22715, SITE(14778)); t22715; }); });
(void)({ const Value t22717 = get(K_13161, NM(99), SITE(14779)); invoke(t22717, NM(136), SITE(14780), nullptr, uint32_t(0)); });
return undefined;
}
// disc 42088
Value f1603(double R3_14578, Value S37_14579, Value ctx_14280, double turn4_14573, Value tone3_14298) { Globals& G = *now_; 
(void)({ const Value t26217 = ctx_14280; invoke(t26217, NM(54), SITE(17395), nullptr, uint32_t(0)); });
(void)({ const Value t26218 = ctx_14280; ({ const Value t26219[] = {Value(turn4_14573)}; invoke(t26218, NM(526), SITE(17396), t26219, uint32_t(1)); }); });
Value g_14580 = ({ const Value t26220 = ctx_14280; ({ const Value t26221[] = {Value(0.0), Value(R3_14578), Value(0.0), Value((-R3_14578))}; invoke(t26220, NM(225), SITE(17397), t26221, uint32_t(4)); }); });
(void)({ const Value t26222 = S37_14579; ({ const Value t26223[] = {Value(function(w1604, "", 2, {g_14580, S37_14579, tone3_14298}, 2))}; invoke(t26222, NM(12), SITE(17398), t26223, uint32_t(1)); }); });
(void)({ const Value t26224 = ctx_14280; invoke(t26224, NM(132), SITE(17399), nullptr, uint32_t(0)); });
(void)({ const Value t26225 = ctx_14280; ({ const Value t26226[] = {Value(0.0), Value(0.0), Value(R3_14578), Value(0.0), Value(G.TAU21_1091)}; invoke(t26225, NM(146), SITE(17400), t26226, uint32_t(5)); }); });
(void)({ const Value t26227 = g_14580; set(ctx_14280, NM(49), t26227, SITE(17401)); t26227; });
(void)({ const Value t26228 = ctx_14280; invoke(t26228, NM(134), SITE(17402), nullptr, uint32_t(0)); });
(void)({ const Value t26229 = ctx_14280; invoke(t26229, NM(136), SITE(17403), nullptr, uint32_t(0)); });
(void)({ const Value t26230 = ctx_14280; invoke(t26230, NM(61), SITE(17404), nullptr, uint32_t(0)); });
return undefined;
}
// grow3 42838
Value f1651(double i_14963, Value sd_14944, double n3_14916, Value G14_14943, Value world_14926, Value RG_14934, Value z_14917, Value z2_14918, Value land_14927, Value seaNow_14941, Value rill_14942) { Globals& G = *now_; 
double X_14964 = (num(add(Value(i_14963), ({ const Value t27047[] = {sd_14944, Value((1200.0 + n3_14916)), Value(i_14963)}; call(G.hash_29, undefined, t27047, uint32_t(3)); }))) * num(G14_14943)); const Value t27050 = listOf(({ const Value t27048 = world_14926; ({ const Value t27049[] = {Value(X_14964)}; invoke(t27048, NM(373), SITE(17859), t27049, uint32_t(1)); }); })); Value ka_14965 = element(t27050, 0.0); Value kb_14966 = element(t27050, 1.0); Value t_14967 = element(t27050, 2.0); Value R3_14968 = element(RG_14934, (less(({ const Value t27051[] = {sd_14944, Value((1220.0 + n3_14916)), Value(i_14963)}; call(G.hash_29, undefined, t27051, uint32_t(3)); }), t_14967, 0) ? kb_14966 : ka_14965));
if (truthy(({ const Value t27052 = get(R3_14968, NM(66), SITE(17860)); truthy(t27052) ? t27052 : get(R3_14968, NM(1108), SITE(17861)); }))) {
return null;
}
double u_14969 = (0.06 + (0.88 * num(({ const Value t27053[] = {sd_14944, Value((1240.0 + n3_14916)), Value(i_14963)}; call(G.hash_29, undefined, t27053, uint32_t(3)); })))); Value zz_14970 = ({ const Value t27054[] = {z_14917, z2_14918, Value(u_14969)}; call(G.mix_26, undefined, t27054, uint32_t(3)); });
if (truthy(({ const Value t27059 = ({ const Value t27055 = get(land_14927, NM(302), SITE(17862)); ({ const Value t27056[] = {Value(X_14964), zz_14970}; invoke(t27055, NM(463), SITE(17863), t27056, uint32_t(2)); }); }); truthy(t27059) ? t27059 : Value(less(({ const Value t27057 = land_14927; ({ const Value t27058[] = {Value(X_14964), zz_14970}; invoke(t27057, NM(270), SITE(17864), t27058, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_14972 = ({ const Value t27060 = land_14927; ({ const Value t27061[] = {Value(X_14964), z_14917}; invoke(t27060, NM(6), SITE(17865), t27061, uint32_t(2)); }); }); Value h22_14973 = f1652(X_14964, z2_14918, world_14926, land_14927);
if (truthy(({ const Value t27064 = ({ const Value t27062 = seaNow_14941; !truthy(t27062) ? t27062 : Value((Jmin(num(h1_14972), num(h22_14973)) < 2.0)); }); truthy(t27064) ? t27064 : ({ const Value t27063 = rill_14942; !truthy(t27063) ? t27063 : Value(less(Value(Jmin(num(h1_14972), num(h22_14973))), add(rill_14942, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_14974 = ({ const Value t27065[] = {R3_14968}; call(G.bears_1136, undefined, t27065, uint32_t(1)); }); Value r_14975 = ({ const Value t27066[] = {sd_14944, Value((1260.0 + n3_14916)), Value(i_14963)}; call(G.hash_29, undefined, t27066, uint32_t(3)); }); Value k_14976 = (less(r_14975, element(q2_14974, 0.0), 0) ? TX(1568) : (less(r_14975, ({ Value t27072 = element(q2_14974, 0.0); add(t27072, element(q2_14974, 1.0)); }), 0) ? TX(78) : (less(r_14975, ({ Value t27071 = ({ Value t27070 = element(q2_14974, 0.0); add(t27070, element(q2_14974, 1.0)); }); add(t27071, element(q2_14974, 2.0)); }), 0) ? TX(1569) : (less(r_14975, ({ Value t27069 = ({ Value t27068 = ({ Value t27067 = element(q2_14974, 0.0); add(t27067, element(q2_14974, 1.0)); }); add(t27068, element(q2_14974, 2.0)); }); add(t27069, element(q2_14974, 3.0)); }), 0) ? TX(1570) : null)))); double W6_14977 = (5.0 + (15.0 * Jpow(num(({ const Value t27073[] = {sd_14944, Value((1280.0 + n3_14916)), Value(i_14963)}; call(G.hash_29, undefined, t27073, uint32_t(3)); })), 2.0))); Value e_14978 = ({ const Value t27074 = land_14927; ({ const Value t27075[] = {Value((X_14964 + W6_14977)), z_14917}; invoke(t27074, NM(6), SITE(17866), t27075, uint32_t(2)); }); }); Value e2_14979 = f1652((X_14964 + W6_14977), z2_14918, world_14926, land_14927);
return made(SHAPE(300), {Value(X_14964), Value(u_14969), zz_14970, listed({h1_14972, h22_14973}), listed({e_14978, e2_14979}), k_14976, Value(W6_14977), Value((less(({ const Value t27076[] = {sd_14944, Value(1300.0), Value(((X_14964 / 60.0) + (n3_14916 * 5.0)))}; call(G.noise_30, undefined, t27076, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t27077[] = {sd_14944, Value((1310.0 + n3_14916)), Value(i_14963)}; call(G.hash_29, undefined, t27077, uint32_t(3)); }), Value(i_14963)});
}
// put5 43647
Value f1672(Value x_15104, Value o_15105, Value PY_15078, Value H5_15086) { Globals& G = *now_; 
return ({ const Value t27353[] = {({ const Value t27354[] = {x_15104}; call(H5_15086, undefined, t27354, uint32_t(1)); }), add(Value(G.OURS_33), o_15105)}; call(PY_15078, undefined, t27353, uint32_t(2)); });
}
// slabs 43757
Value f1688(Value K_15185, Value R3_15186, Value a2_15187, Value b_15188, Value calm2_15189, Value near11_15190, Value far6_15191) { Globals& G = *now_; 
const Value t27399 = K_15185; needObject(t27399); Value c2_15192 = get(t27399, NM(99), SITE(18148)); Value PX_15193 = get(t27399, NM(260), SITE(18149)); Value PY_15194 = get(t27399, NM(261), SITE(18150)); Value world_15195 = get(t27399, NM(90), SITE(18151)); Value css11_15196 = get(t27399, NM(188), SITE(18152)); Value BLACK22_15197 = get(t27399, NM(993), SITE(18153)); Value H5_15198 = get(world_15195, NM(338), SITE(18154)); Value Q_15199 = ({ const Value t27400 = world_15195; ({ const Value t27401[] = {Value((num(add(a2_15187, b_15188)) / 2.0))}; invoke(t27400, NM(87), SITE(18155), t27401, uint32_t(1)); }); });
(void)({ const Value t27402 = c2_15192; invoke(t27402, NM(132), SITE(18156), nullptr, uint32_t(0)); });
{ double l_15200 = 1.0;
for (; ({ double t27404 = l_15200; less(Value(t27404), add(get(Q_15199, NM(86), SITE(18157)), Value(0.5)), 0); }); (l_15200 = (l_15200 + 1.0))) {
(void)({ const Value t27405[] = {K_15185, R3_15186, Value(({ double t27407 = G.OURS_33; (t27407 + ({ double t27406 = G.LANE_32; (t27406 * (l_15200 - 0.5)); })); })), Value(function(w1689, "", 1, {R3_15186, a2_15187, b_15188}, 2))}; call(G.path2_1174, undefined, t27405, uint32_t(4)); });
} }
(void)({ const Value t27409 = ({ const Value t27408[] = {BLACK22_15197, Value(0.28)}; call(css11_15196, undefined, t27408, uint32_t(2)); }); set(c2_15192, NM(131), t27409, SITE(18158)); t27409; });
(void)({ const double t27410 = 0.8; set(c2_15192, NM(135), Value(t27410), SITE(18159)); t27410; });
(void)({ const Value t27411 = c2_15192; invoke(t27411, NM(136), SITE(18160), nullptr, uint32_t(0)); });
if (less(calm2_15189, Value(0.03), 1)) {
{
(void)({ const Value t27412 = c2_15192; invoke(t27412, NM(132), SITE(18161), nullptr, uint32_t(0)); });
{ double X_15203 = (std::ceil((num(a2_15187) / 5.0)) * 5.0);
for (; less(Value(X_15203), b_15188, 2); (void)(X_15203 = (X_15203 + 5.0))) {
{
Value n3_15204 = ({ const Value t27414[] = {Value(X_15203)}; call(near11_15190, undefined, t27414, uint32_t(1)); }); Value e_15205 = ({ const Value t27415[] = {Value(X_15203)}; call(far6_15191, undefined, t27415, uint32_t(1)); }); Value y_15206 = ({ const Value t27416[] = {Value(X_15203)}; call(H5_15198, undefined, t27416, uint32_t(1)); });
(void)({ const Value t27417 = c2_15192; ({ const Value t27418[] = {({ const Value t27419[] = {Value(X_15203), n3_15204}; call(PX_15193, undefined, t27419, uint32_t(2)); }), ({ const Value t27420[] = {y_15206, n3_15204}; call(PY_15194, undefined, t27420, uint32_t(2)); })}; invoke(t27417, NM(139), SITE(18162), t27418, uint32_t(2)); }); });
(void)({ const Value t27421 = c2_15192; ({ const Value t27422[] = {({ const Value t27423[] = {Value(X_15203), e_15205}; call(PX_15193, undefined, t27423, uint32_t(2)); }), ({ const Value t27424[] = {y_15206, e_15205}; call(PY_15194, undefined, t27424, uint32_t(2)); })}; invoke(t27421, NM(138), SITE(18163), t27422, uint32_t(2)); }); });
}
} }
(void)({ const Value t27426 = ({ const Value t27425[] = {BLACK22_15197, Value((0.52 * num(calm2_15189)))}; call(css11_15196, undefined, t27425, uint32_t(2)); }); set(c2_15192, NM(131), t27426, SITE(18164)); t27426; });
(void)({ const double t27427 = 1.15; set(c2_15192, NM(135), Value(t27427), SITE(18165)); t27427; });
(void)({ const Value t27428 = c2_15192; invoke(t27428, NM(136), SITE(18166), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43804
Value w1695(const Call& c) { (void)c;   const Value z_15251 = c.fn->held_()[0]; const Value w_15252 = c.fn->held_()[1]; const Value noise3_15224 = c.fn->held_()[2]; const Value sd_15228 = c.fn->held_()[3];  Value X_15254 = c[0]; 
return Value(({ double t27548 = (num(z_15251) - num(w_15252)); (t27548 + (0.16 * num(({ const Value t27547[] = {sd_15228, Value((1746.0 + double(i32(num(z_15251)) | i32(0.0)))), Value((num(X_15254) / 23.0))}; call(noise3_15224, undefined, t27547, uint32_t(3)); })))); }));
}
// wide4 43919
bool f1725(Value q2_15391) { 
return less(({ Value t27746 = get(q2_15391, NM(86), SITE(18361)); add(t27746, get(q2_15391, NM(191), SITE(18362))); }), Value(2.1), 1);
}
// function 43926
Value w1732(const Call& c) { (void)c;   const Value K0_15394 = c.fn->held_()[0]; const Value S37_15294 = c.fn->held_()[1];  Value q2_15406 = c[0]; 
return Value((f1727(q2_15406, K0_15394, S37_15294) && f1725(q2_15406)));
}
// function 43951
Value w1742(const Call& c) { (void)c;   const Value z0_15427 = c.fn->held_()[0]; const Value Q_15287 = c.fn->held_()[1]; const Value c2_15275 = c.fn->held_()[2]; const Value PX_15276 = c.fn->held_()[3]; const Value X02_15289 = c.fn->held_()[4]; const Value dX_15291 = c.fn->held_()[5]; const Value PY_15277 = c.fn->held_()[6]; const Value P14_15292 = c.fn->held_()[7]; const double a2_15429 = num(c.fn->held_()[8]);  Value i_15433 = c[0]; Value n3_15434 = c[1]; 
Value z_15435 = ({ const Value t27768[] = {element(Q_15287, i_15433)}; call(z0_15427, undefined, t27768, uint32_t(1)); });
(void)({ const Value t27769 = c2_15275; const Value t27770 = element(t27769, (truthy(n3_15434) ? TX(87) : TX(88))); ({ const Value t27771[] = {({ const Value t27772[] = {add(X02_15289, Value((num(i_15433) * num(dX_15291)))), z_15435}; call(PX_15276, undefined, t27772, uint32_t(2)); }), ({ const Value t27773[] = {add(element(P14_15292, i_15433), Value(a2_15429)), z_15435}; call(PY_15277, undefined, t27773, uint32_t(2)); })}; call(t27770, t27769, t27771, uint32_t(2)); }); });
return undefined;
}
// die2 48551
Value f1834(double k_16710, Value seed2_16613, Value t_16612) { Globals& G = *now_; 
return ({ const Value t30138[] = {seed2_16613, Value((2100.0 + k_16710)), Value((((num(t_16612) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t30138, uint32_t(3)); });
}
// edge6 50299
Value f1886(double dir_17497, Value own__17492, Box* s2_17141, double wide4_17491) { 
double q2_17498 = 0.0;
{ double i_17501 = 1.0;
for (; (i_17501 <= 8.0); (i_17501 = (i_17501 + 1.0))) {
if (({ Value t32231 = ({ const Value t32229[] = {add(s2_17141->v, Value((((dir_17497 * wide4_17491) * i_17501) / 8.0)))}; call(own__17492, undefined, t32229, uint32_t(1)); }); !equal(t32231, ({ const Value t32230[] = {s2_17141->v}; call(own__17492, undefined, t32230, uint32_t(1)); })); })) {
{
(void)(q2_17498 = i_17501);
break;
}
}
} }
if (!truthy(q2_17498)) {
return null;
}
double lo_17499 = ((wide4_17491 * (q2_17498 - 1.0)) / 8.0); double hi_17500 = ((wide4_17491 * q2_17498) / 8.0);
{ double i_17502 = 0.0;
for (; (i_17502 < 9.0); (i_17502 = (i_17502 + 1.0))) {
{
double m3_17503 = (({ double t32233 = lo_17499; (t32233 + hi_17500); }) / 2.0);
if (({ Value t32236 = ({ const Value t32234[] = {add(s2_17141->v, Value((dir_17497 * m3_17503)))}; call(own__17492, undefined, t32234, uint32_t(1)); }); !equal(t32236, ({ const Value t32235[] = {s2_17141->v}; call(own__17492, undefined, t32235, uint32_t(1)); })); })) { (void)(hi_17500 = m3_17503);
 } else { (void)(lo_17499 = m3_17503);
 }
}
} }
return add(s2_17141->v, Value((dir_17497 * hi_17500)));
}
// parcels 50790
Value f1901(double n3_17613, Value z_17614, double i0_17615, double N8_17616, Value x02_17617, double dx_17618, Box* FARS2_17241, Value world_17120, Box* f3_17139, Box* Y_17270, Box* land_17136, Box* RG_17132, Box* PX_17150, Value box10_17119, Box* right_17149, Box* seaNow_17236, Value rill_17192, Box* PY_17151, Box* frost_17201, Box* L2_17171, Box* dry6_17202, Box* now3_17193, Box* across2_17280, Box* c2_17118, Box* tone3_17211, Box* carX_17145, Box* s2_17141, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* doy_17160, Box* bare6_17162, Box* snowy7_17200, Box* white2_17165, Box* ground4_17204, Box* w_17123, Box* sunX_17156, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
Value z2_17619 = element(G.Z3_1380, (n3_17613 + 1.0));
if ((!truthy(z2_17619) || less(z2_17619, FARS2_17241->v, 0))) {
return undefined;
}
double W6_17620 = ((num(z_17614) * 0.42) + 26.0); double off4_17621 = (W6_17620 * num(({ const Value t32531[] = {get(world_17120, NM(72), SITE(21137)), Value(949.0), Value(n3_17613)}; call(G.hash_29, undefined, t32531, uint32_t(3)); }))); double a2_17622 = (std::floor((((i0_17615 * dx_17618) - off4_17621) / W6_17620)) - 1.0); double b_17623 = (std::ceil(((((i0_17615 + N8_17616) * dx_17618) - off4_17621) / W6_17620)) + 1.0); double dx2_17624 = ((G.STEP7_1381 * num(z2_17619)) / num(f3_17139->v));
{ double i_17630 = a2_17622;
for (; (i_17630 <= b_17623); (i_17630 = (i_17630 + 1.0))) {
{
double X_17631 = ((i_17630 * W6_17620) + off4_17621); const Value t32535 = listOf(({ const Value t32533 = world_17120; ({ const Value t32534[] = {Value(X_17631)}; invoke(t32533, NM(373), SITE(21138), t32534, uint32_t(1)); }); })); Value ka_17632 = element(t32535, 0.0); Value kb_17633 = element(t32535, 1.0); Value t_17634 = element(t32535, 2.0); Value R3_17635 = (less(({ const Value t32536[] = {get(world_17120, NM(72), SITE(21139)), Value(951.0), Value(i_17630), Value(n3_17613)}; call(G.hash_29, undefined, t32536, uint32_t(4)); }), t_17634, 0) ? kb_17633 : ka_17632); Value l_17636 = get(element(RG_17132->v, R3_17635), NM(1347), SITE(21140));
if ((!truthy(lengthOf(l_17636, SITE(21141))) || ({ Value t32538 = ({ const Value t32537[] = {get(world_17120, NM(72), SITE(21142)), Value((950.0 + n3_17613)), Value(i_17630)}; call(G.hash_29, undefined, t32537, uint32_t(3)); }); less(t32538, get(element(RG_17132->v, R3_17635), NM(1381), SITE(21143)), 1); }))) {
continue;
}
double xb_17637 = (X_17631 + (W6_17620 * (less(({ const Value t32539[] = {get(world_17120, NM(72), SITE(21144)), Value(955.0), Value(i_17630), Value(n3_17613)}; call(G.hash_29, undefined, t32539, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_17638 = listed({f2094(Value(X_17631), z_17614, carX_17145, s2_17141, f3_17139, dz_17131), f2094(Value(xb_17637), z_17614, carX_17145, s2_17141, f3_17139, dz_17131), f2094(Value(xb_17637), z2_17619, carX_17145, s2_17141, f3_17139, dz_17131), f2094(Value(X_17631), z2_17619, carX_17145, s2_17141, f3_17139, dz_17131)});
if ((({ double t32541 = ({ Value t32540 = element(p_17638, 1.0); Jmax(num(t32540), num(element(p_17638, 2.0))); }); less(Value(t32541), get(box10_17119, NM(0), SITE(21145)), 0); }) || less(Value(({ Value t32542 = element(p_17638, 0.0); Jmin(num(t32542), num(element(p_17638, 3.0))); })), right_17149->v, 1))) {
continue;
}
if (truthy(({ const Value t32547 = ({ const Value t32543 = seaNow_17236->v; !truthy(t32543) ? t32543 : Value((less(f1903(X_17631, land_17136, n3_17613, f3_17139, dx2_17624), Value(2.0), 0) || less(f1903(xb_17637, land_17136, n3_17613, f3_17139, dx2_17624), Value(2.0), 0))); }); truthy(t32547) ? t32547 : ({ const Value t32546 = rill_17192; !truthy(t32546) ? t32546 : Value(((less(f1903(X_17631, land_17136, n3_17613, f3_17139, dx2_17624), rill_17192, 0) || less(f1903(xb_17637, land_17136, n3_17613, f3_17139, dx2_17624), rill_17192, 0)) || less(({ const Value t32544 = land_17136->v; ({ const Value t32545[] = {Value(X_17631), z_17614}; invoke(t32544, NM(6), SITE(21146), t32545, uint32_t(2)); }); }), rill_17192, 0))); }); }))) {
continue;
}
Value y_17639 = listed({f1902(Value(X_17631), dx_17618, i0_17615, N8_17616, Y_17270), f1902(Value(xb_17637), dx_17618, i0_17615, N8_17616, Y_17270), Value(f2095(f1903(xb_17637, land_17136, n3_17613, f3_17139, dx2_17624), z2_17619, yh_17147, H0_17144, f3_17139, dz_17131)), Value(f2095(f1903(X_17631, land_17136, n3_17613, f3_17139, dx2_17624), z2_17619, yh_17147, H0_17144, f3_17139, dz_17131))});
if ((({ Value t32548 = element(y_17639, 2.0); less(t32548, add(element(y_17639, 1.0), Value(1.5)), 0); }) && ({ Value t32549 = element(y_17639, 3.0); less(t32549, add(element(y_17639, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_17640 = f2110(({ const Value t32550 = L2_17171->v; ({ const Value t32551[] = {f2111(f2106(element(l_17636, double(i32(({ Value t32553 = ({ const Value t32552[] = {get(world_17120, NM(72), SITE(21147)), Value(952.0), Value(i_17630), Value(n3_17613)}; call(G.hash_29, undefined, t32552, uint32_t(4)); }); (num(t32553) * num(lengthOf(l_17636, SITE(21148)))); })) | i32(0.0))), doy_17160), world_17120, bare6_17162)}; invoke(t32550, NM(229), SITE(21149), t32551, uint32_t(1)); }); }), undefined, snowy7_17200, white2_17165);
if (less(get(L2_17171->v, NM(581), SITE(21150)), Value(0.002), 1)) {
(void)({ Value t32555 = c2_17118->v; ({ const Value t32554 = f1892(z_17614, q2_17640, Value(less(z_17614, Value(400.0), 2)), Value(0.85), ground4_17204, c2_17118, box10_17119, right_17149, L2_17171, w_17123, sunX_17156, airy2_17209, st4_17121, here3_17142); set(t32555, NM(49), t32554, SITE(21151)); t32554; }); });
} else {
(void)({ Value t32558 = c2_17118->v; ({ const Value t32557 = ({ const Value t32556[] = {f2114(z_17614, q2_17640, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), Value(0.85)}; call(G.css_1312, undefined, t32556, uint32_t(2)); }); set(t32558, NM(49), t32557, SITE(21152)); t32557; }); });
}
(void)({ const Value t32559 = c2_17118->v; invoke(t32559, NM(132), SITE(21153), nullptr, uint32_t(0)); });
(void)({ const Value t32560 = c2_17118->v; ({ const Value t32561[] = {element(p_17638, 0.0), add(element(y_17639, 0.0), Value(0.5))}; invoke(t32560, NM(139), SITE(21154), t32561, uint32_t(2)); }); });
(void)({ const Value t32562 = c2_17118->v; ({ const Value t32563[] = {Value((num(({ Value t32564 = element(p_17638, 0.0); add(t32564, element(p_17638, 1.0)); })) / 2.0)), add(f1902(Value(((X_17631 + xb_17637) / 2.0)), dx_17618, i0_17615, N8_17616, Y_17270), Value(0.5))}; invoke(t32562, NM(138), SITE(21155), t32563, uint32_t(2)); }); });
(void)({ const Value t32565 = c2_17118->v; ({ const Value t32566[] = {element(p_17638, 1.0), add(element(y_17639, 1.0), Value(0.5))}; invoke(t32565, NM(138), SITE(21156), t32566, uint32_t(2)); }); });
(void)({ const Value t32567 = c2_17118->v; ({ const Value t32568[] = {element(p_17638, 2.0), Value(({ Value t32569 = element(y_17639, 1.0); Jmax(num(t32569), num(element(y_17639, 2.0))); }))}; invoke(t32567, NM(138), SITE(21157), t32568, uint32_t(2)); }); });
(void)({ const Value t32570 = c2_17118->v; ({ const Value t32571[] = {element(p_17638, 3.0), Value(({ Value t32572 = element(y_17639, 0.0); Jmax(num(t32572), num(element(y_17639, 3.0))); }))}; invoke(t32570, NM(138), SITE(21158), t32571, uint32_t(2)); }); });
(void)({ const Value t32573[] = {Value(function(w1904, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t32573, uint32_t(1)); });
if (((less(z_17614, Value(500.0), 0) && !truthy(get(element(RG_17132->v, R3_17635), NM(1379), SITE(21159)))) && less(({ const Value t32574[] = {get(world_17120, NM(72), SITE(21160)), Value(953.0), Value(i_17630), Value(n3_17613)}; call(G.hash_29, undefined, t32574, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t32575 = c2_17118->v; invoke(t32575, NM(132), SITE(21161), nullptr, uint32_t(0)); });
{ double e_17641 = 1.0;
for (; (e_17641 < 7.0); (e_17641 = (e_17641 + 1.0))) {
{
double u_17642 = (e_17641 / 7.0);
(void)({ const Value t32577 = c2_17118->v; ({ const Value t32578[] = {({ const Value t32579[] = {element(p_17638, 0.0), element(p_17638, 1.0), Value(u_17642)}; call(G.mix_26, undefined, t32579, uint32_t(3)); }), add(f1902(({ const Value t32580[] = {Value(X_17631), Value(xb_17637), Value(u_17642)}; call(G.mix_26, undefined, t32580, uint32_t(3)); }), dx_17618, i0_17615, N8_17616, Y_17270), Value(1.0))}; invoke(t32577, NM(139), SITE(21162), t32578, uint32_t(2)); }); });
(void)({ const Value t32581 = c2_17118->v; ({ const Value t32582[] = {({ const Value t32583[] = {element(p_17638, 3.0), element(p_17638, 2.0), Value(u_17642)}; call(G.mix_26, undefined, t32583, uint32_t(3)); }), Value(({ Value t32585 = element(y_17639, 0.0); Jmax(num(t32585), num(({ const Value t32584[] = {element(y_17639, 3.0), element(y_17639, 2.0), Value(u_17642)}; call(G.mix_26, undefined, t32584, uint32_t(3)); }))); }))}; invoke(t32581, NM(138), SITE(21163), t32582, uint32_t(2)); }); });
}
} }
(void)({ Value t32589 = c2_17118->v; ({ const Value t32588 = ({ const Value t32586[] = {({ const Value t32587[] = {q2_17640, get(L2_17171->v, NM(62), SITE(21164)), Value(0.6)}; call(G.mixc_1313, undefined, t32587, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32586, uint32_t(2)); }); set(t32589, NM(131), t32588, SITE(21165)); t32588; }); });
(void)({ const double t32590 = 0.7; set(c2_17118->v, NM(135), Value(t32590), SITE(21166)); t32590; });
(void)({ const Value t32591 = c2_17118->v; invoke(t32591, NM(136), SITE(21167), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// stroll2 52211
Value f1995(Value q2_18371, Value reach5_18372, Value speed_18373, Value look7_18374, Value pet2_18375, Value friend_18376, Box* time_17133, Box* folk3_17312, Box* animal_17314, Box* note2_17216, Box* c2_17118, Box* PX_17150, Value box10_17119, Box* right_17149, Box* WX_17172, Box* f3_17139, Box* dz_17131, Box* PY_17151, Value world_17120, Box* land_17136, Box* tone3_17211, Box* L2_17171, Box* line8_17207, Box* airy2_17209, Box* carX_17145, Box* s2_17141, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* lives_17308, Box* herd_17316, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { 
double T5_18377 = ((num(reach5_18372) * 2.0) / num(speed_18373)); double u_18378 = Jmod(num(({ double t34789 = (num(time_17133->v) / T5_18377); add(Value(t34789), ({ const Value t34787 = q2_18371; ({ const Value t34788[] = {Value(1.0)}; invoke(t34787, NM(97), SITE(22419), t34788, uint32_t(1)); }); })); })), 2.0); double go4_18379 = ((u_18378 < 1.0) ? u_18378 : (2.0 - u_18378)); double dir_18380 = ((u_18378 < 1.0) ? 1.0 : (-1.0)); Value X13_18381 = ({ Value t34790 = get(q2_18371, NM(81), SITE(22420)); add(t34790, Value((((go4_18379 - 0.5) * 2.0) * num(reach5_18372)))); }); double walk4_18382 = ({ double t34791 = ((((go4_18379 * num(reach5_18372)) * 2.0) / 0.72) * M_PI); (t34791 * (truthy(get(look7_18374, NM(107), SITE(22422))) ? (1.0 / num(get(look7_18374, NM(107), SITE(22421)))) : 1.0)); });
(void)({ Value t34793 = get(q2_18371, NM(74), SITE(22423)); f1993(X13_18381, t34793, ({ Obj* t34792 = object(5); copyInto(t34792, look7_18374); t34792->put(NM(79), Value(walk4_18382)); t34792->put(NM(85), Value(dir_18380)); t34792->put(NM(889), pet2_18375); t34792->put(NM(1), add(Value(700000.0), get(q2_18371, NM(78), SITE(22424)))); Value{t34792}; }), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, time_17133, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
if (truthy(friend_18376)) {
(void)({ double t34795 = (num(X13_18381) - (dir_18380 * 1.1)); Value t34796 = get(q2_18371, NM(74), SITE(22425)); f1993(Value(t34795), t34796, ({ Obj* t34794 = object(5); copyInto(t34794, friend_18376); t34794->put(NM(79), Value((walk4_18382 + 1.0))); t34794->put(NM(85), Value(dir_18380)); t34794->put(NM(107), Value(0.97)); t34794->put(NM(1), add(Value(800000.0), get(q2_18371, NM(78), SITE(22426)))); Value{t34794}; }), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, time_17133, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
}
if (truthy(pet2_18375)) {
(void)({ Value t34800 = add(X13_18381, Value((dir_18380 * 1.5))); Value t34801 = get(q2_18371, NM(74), SITE(22427)); f1996(pet2_18375, t34800, t34801, made(SHAPE(383), {Value(dir_18380), Value((walk4_18382 * 1.8)), ({ Value t34799 = listed({TX(1672), TX(1673), TX(1674)}); element(t34799, double(i32((num(({ const Value t34797 = q2_18371; ({ const Value t34798[] = {Value(6.0)}; invoke(t34797, NM(97), SITE(22428), t34798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17133->v) * 5.0))}), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, airy2_17209, time_17133, line8_17207, WX_17172, here3_17142, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
}
return undefined;
}
Value w1995(const Call& c) { (void)c; Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17119 = c.fn->held_()[6]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17120 = c.fn->held_()[12]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17121 = c.fn->held_()[27]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1995(c[0], c[1], c[2], c[3], c[4], c[5], time_17133, folk3_17312, animal_17314, note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, lives_17308, herd_17316, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); }
// function 52748
Value w2041(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35549 = c2_17118->v; invoke(t35549, NM(134), SITE(22830), nullptr, uint32_t(0)); });
}
// function 52944
Value w2056(const Call& c) { (void)c;   Box* X_18754 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18759 = c[0]; 
return Value((equal(get(q2_18759, NM(9), SITE(23053)), TX(97)) && (std::fabs(({ Value t35898 = get(q2_18759, NM(81), SITE(23054)); (num(t35898) - num(X_18754->v)); })) < 14.0)));
}
// go4 49953
Value f2128(Value K_19165, Value paint4_19162, Value mk_19163) { 
return ({ const Value t36767[] = {K_19165, ({ Value t36769; t36769 = ({ const Value t36770 = mk_19163; if (t36770.none()) goto L36768; ({ const Value t36771[] = {K_19165}; call(t36770, undefined, t36771, uint32_t(1)); }); }); L36768: t36769; })}; call(paint4_19162, undefined, t36767, uint32_t(2)); });
}
// at11 53668
Value f2204(double i_19605, Value H5_19582, double i0_19579, double R3_19578) { 
return element(H5_19582, ((i_19605 - i0_19579) + R3_19578));
}
// function 54806
Value w2220(const Call& c) { (void)c;   const Value c2_19650 = c.fn->held_()[0];  Value p_19670 = c[0]; Value n3_19671 = c[1]; 
return ({ const Value t37607 = c2_19650; const Value t37608 = element(t37607, (truthy(n3_19671) ? TX(87) : TX(88))); ({ Arr* t37609 = array(1); spread(t37609, p_19670); const Value t37609r = call(t37608, t37607, t37609->a, uint32_t(t37609->n)); keep(t37609); t37609r; }); });
}
// dim6 56562
Value f2251(Value v_19837, Value K_19825, Value L2_19832) { 
return ({ const Value t37867 = K_19825; ({ const Value t37868[] = {({ const Value t37869 = K_19825; ({ const Value t37870[] = {({ const Value t37871 = K_19825; ({ const Value t37872[] = {({ const Value t37873 = L2_19832; ({ const Value t37874[] = {v_19837}; invoke(t37873, NM(229), SITE(24361), t37874, uint32_t(1)); }); }), get(L2_19832, NM(62), SITE(24362)), Value(0.1)}; invoke(t37871, NM(189), SITE(24363), t37872, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_19832, NM(179), SITE(24364)))))}; invoke(t37869, NM(189), SITE(24365), t37870, uint32_t(3)); }); })}; invoke(t37867, NM(188), SITE(24366), t37868, uint32_t(1)); }); });
}
Value w2251(const Call& c) { (void)c; const Value K_19825 = c.fn->held_()[0]; const Value L2_19832 = c.fn->held_()[1]; return Value(f2251(c[0], K_19825, L2_19832)); }
// boards10 58166
Value f2302(double a2_20204, double b_20205, double h0_20206, double h1_20207, bool all6_20199, Value P14_20188, Value K_20187) { Globals& G = *now_; 
if (!all6_20199) {
return undefined;
}
Value l_20208 = Value(array());
{ double y_20209 = (h0_20206 + 0.4);
for (; (y_20209 < h1_20207); (void)(y_20209 = (y_20209 + 0.5))) {
(void)({ const Value t38754 = l_20208; ({ const Value t38755[] = {listed({listed({Value(a2_20204), Value(y_20209)}), listed({Value(b_20205), Value(y_20209)})})}; invoke(t38754, NM(5), SITE(24887), t38755, uint32_t(1)); }); });
} }
(void)({ const Value t38756 = P14_20188; ({ const Value t38757[] = {l_20208, ({ const Value t38758 = K_20187; ({ const Value t38759[] = {G.BLACK7_1564, Value(0.13)}; invoke(t38758, NM(188), SITE(24888), t38759, uint32_t(2)); }); }), Value(0.6)}; invoke(t38756, NM(205), SITE(24889), t38757, uint32_t(3)); }); });
return undefined;
}
// has 59125
Value w2377(const Call& c) { (void)c;     Value R3_20732 = c[0]; 
return get(R3_20732, NM(546), SITE(25465));
}
// function 59132
Value w2382(const Call& c) { (void)c;     Value v_20753 = c[0]; 
return Value((num(v_20753) * 0.8));
}
// function 63557
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_20969 = c.fn->held_()[0]; const double w_20964 = num(c.fn->held_()[1]); const double a2_20963 = num(c.fn->held_()[2]);  Value K2_20972 = c[0]; Value P15_20973 = c[1]; 
const Value t40213 = K2_20972; needObject(t40213); Value c2_20974 = get(t40213, NM(99), SITE(25763)); Value L3_20975 = get(t40213, NM(190), SITE(25764)); double w9_20976 = (0.9 * num(get(P15_20973, NM(191), SITE(25765)))); double h9_20977 = (1.7 * num(get(P15_20973, NM(191), SITE(25766))));
{ double j_20978 = 0.0;
for (; (j_20978 < 7.0); (j_20978 = (j_20978 + 1.0))) {
{
(void)({ const Value t40215 = c2_20974; invoke(t40215, NM(132), SITE(25767), nullptr, uint32_t(0)); });
{ double e_20979 = Jmod((({ double t40217 = j_20978; (t40217 - Jmod(num(s2_20969), 7.0)); }) + 7.0), 7.0);
for (; (e_20979 < (w_20964 / 1.7)); (void)(e_20979 = (e_20979 + 7.0))) {
(void)({ const Value t40218 = c2_20974; ({ const Value t40219[] = {({ const Value t40220 = P15_20973; ({ const Value t40221[] = {Value(((a2_20963 + 0.5) + (e_20979 * 1.7)))}; invoke(t40220, NM(76), SITE(25768), t40221, uint32_t(1)); }); }), ({ const Value t40222 = P15_20973; ({ const Value t40223[] = {Value(2.0)}; invoke(t40222, NM(198), SITE(25769), t40223, uint32_t(1)); }); }), Value(w9_20976), Value(h9_20977)}; invoke(t40218, NM(227), SITE(25770), t40219, uint32_t(4)); }); });
} }
(void)({ const Value t40231 = ({ const Value t40224 = K2_20972; ({ const Value t40225[] = {({ const Value t40226 = K2_20972; ({ const Value t40227[] = {({ const Value t40228 = L3_20975; ({ const Value t40229[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t40228, NM(229), SITE(25771), t40229, uint32_t(1)); }); }), ({ const Value t40230[] = {K2_20972, Value(j_20978), Value(9.0)}; call(G.hue_1652, undefined, t40230, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_20975, NM(179), SITE(25772))))))}; invoke(t40226, NM(189), SITE(25773), t40227, uint32_t(3)); }); })}; invoke(t40224, NM(188), SITE(25774), t40225, uint32_t(1)); }); }); set(c2_20974, NM(49), t40231, SITE(25775)); t40231; });
(void)({ const Value t40232 = c2_20974; invoke(t40232, NM(134), SITE(25776), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// graze 64688
Value f2459(Value K_21281, Value q2_21282, Value T4_21283, Value kind3_21284, Value n3_21285, double wide4_21286, Value o_21287) { Globals& G = *now_; if (missing(o_21287)) o_21287 = Value(object()); 
double dir_21288 = (less(({ const Value t40968 = T4_21283; ({ const Value t40969[] = {Value(31.0)}; invoke(t40968, NM(97), SITE(26236), t40969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_21289 = box(Value(0.0));
for (bool t40970 = false;; t40970 = true) { if (t40970) { j_21289 = box(j_21289->v); (j_21289->v = Value((num(j_21289->v) + 1.0)));
 } if (!less(j_21289->v, n3_21285, 0)) break;
{
Value r_21290 = Value(function(w2460, "r", 1, {q2_21282, Value(reinterpret_cast<uint64_t>(j_21289), 0)}, 2)); Value k_21291 = (truthy(({ const Value t40972 = global(NM(126), SITE(26238)); ({ const Value t40973[] = {kind3_21284}; invoke(t40972, NM(1505), SITE(26239), t40973, uint32_t(1)); }); })) ? element(kind3_21284, ({ Value t40971 = j_21289->v; Jmod(num(t40971), num(lengthOf(kind3_21284, SITE(26237)))); })) : kind3_21284); Value X02_21292 = ({ Value t40975 = ({ Value t40974 = get(q2_21282, NM(81), SITE(26240)); add(t40974, Value((((num(add(j_21289->v, Value(0.5))) / num(n3_21285)) - 0.5) * wide4_21286))); }); add(t40975, Value(((((num(f2460(Value(1.0), q2_21282, j_21289)) - 0.5) * wide4_21286) / num(n3_21285)) * 0.7))); }); Value z_21293 = ({ Value t40977 = get(q2_21282, NM(74), SITE(26241)); add(t40977, Value(({ double t40976 = (num(f2460(Value(2.0), q2_21282, j_21289)) - 0.5); (t40976 * (less(get(q2_21282, NM(74), SITE(26243)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_21282, NM(74), SITE(26242))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_21294 = (13.0 + (12.0 * num(f2460(Value(3.0), q2_21282, j_21289)))); Value u_21295 = ({ double t40978 = (num(get(K_21281, NM(94), SITE(26244))) / P14_21294); add(Value(t40978), f2460(Value(4.0), q2_21282, j_21289)); }); double i_21296 = std::floor(num(u_21295)); double t_21297 = (num(u_21295) - i_21296); double W6_21298 = 0.34; Value st4_21299 = ({ const Value t40979 = get(o_21287, NM(370), SITE(26245)); !t40979.none() ? t40979 : Value(2.4); }); double dn_21300 = ((Jmod(i_21296, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_21301 = ({ double t40980 = (((Jmod(i_21296, 8.0) < 4.0) ? Jmod(i_21296, 8.0) : (8.0 - Jmod(i_21296, 8.0))) * num(st4_21299)); (t40980 - (2.0 * num(st4_21299))); }); Value go4_21302 = ({ const Value t40981[] = {Value(t_21297), Value(0.0), Value(W6_21298)}; call(G.ease_28, undefined, t40981, uint32_t(3)); }); Value X_21303 = add(X02_21292, Value((dir_21288 * (base9_21301 + ((dn_21300 * num(go4_21302)) * num(st4_21299)))))); bool on13_21304 = (t_21297 < W6_21298);
double d_21305 = ((dir_21288 * dn_21300) * ((less(f2460(Value(5.0), q2_21282, j_21289), Value(0.22), 0) && !truthy(get(o_21287, NM(1506), SITE(26246)))) ? (-1.0) : 1.0)); bool back4_21306 = !(d_21305 == (dir_21288 * dn_21300));
if (!truthy(({ const Value t40982[] = {K_21281, X_21303, z_21293}; call(G.sees_1839, undefined, t40982, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t40983 = K_21281; ({ const Value t40984[] = {k_21291, X_21303, z_21293, ({ Obj* t40985 = object(6); t40985->put(NM(85), Value(d_21305)); t40985->put(NM(79), (on13_21304 ? Value(((num(go4_21302) * num(st4_21299)) * (back4_21306 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t40985->put(NM(727), Value((on13_21304 ? 0.12 : (truthy(get(o_21287, NM(603), SITE(26247))) ? 0.0 : (less(f2460(Value((6.0 + Jmod(i_21296, 5.0))), q2_21282, j_21289), Value(0.72), 0) ? ({ Value t40988 = ({ const Value t40986[] = {Value(t_21297), Value(W6_21298), Value((W6_21298 + 0.14))}; call(G.ease_28, undefined, t40986, uint32_t(3)); }); (num(t40988) * num(({ const Value t40987[] = {Value(t_21297), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t40987, uint32_t(3)); }))); }) : 0.06))))); t40985->put(NM(720), Value(({ double t40989 = (num(get(K_21281, NM(94), SITE(26248))) * 1.3); (t40989 + (num(j_21289->v) * 2.0)); }))); t40985->put(NM(107), Value(({ Value t40993 = ({ const Value t40990 = get(o_21287, NM(107), SITE(26249)); truthy(t40990) ? t40990 : Value(1.0); }); (num(t40993) * (({ Value t40992 = f2460(Value(9.0), q2_21282, j_21289); less(t40992, ({ const Value t40991 = get(o_21287, NM(803), SITE(26250)); !t40991.none() ? t40991 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2460(Value(10.0), q2_21282, j_21289)))))); }))); copyInto(t40985, ({ const Value t40999 = ({ Value t40995; t40995 = ({ const Value t40996 = o_21287; const Value t40997 = get(t40996, NM(932), SITE(26251)); if (t40997.none()) goto L40994; ({ const Value t40998[] = {j_21289->v, r_21290}; call(t40997, t40996, t40998, uint32_t(2)); }); }); L40994: t40995; }); truthy(t40999) ? t40999 : Value(object()); })); Value{t40985}; })}; invoke(t40983, NM(914), SITE(26252), t40984, uint32_t(4)); }); });
}
} }
return undefined;
}
// road2 66351
Value w2505(const Call& c) { Globals& G = *now_; (void)c;     Value K_21612 = c[0]; const Value t41702 = c[1]; needObject(t41702); Value A3_21613 = get(t41702, NM(1353), SITE(26697)); Value N8_21614 = get(t41702, NM(296), SITE(26698)); Value M6_21615 = get(t41702, NM(1122), SITE(26699)); Value X02_21616 = get(t41702, NM(88), SITE(26700)); Value dX_21617 = get(t41702, NM(1118), SITE(26701)); Value P14_21618 = get(t41702, NM(601), SITE(26702)); 
const Value t41703 = K_21612; needObject(t41703); Value c2_21619 = get(t41703, NM(99), SITE(26703)); Value css11_21620 = get(t41703, NM(188), SITE(26704)); Value mixc12_21621 = get(t41703, NM(189), SITE(26705)); Value L2_21622 = get(t41703, NM(190), SITE(26706)); Value PX_21623 = get(t41703, NM(260), SITE(26707)); Value PY_21624 = get(t41703, NM(261), SITE(26708)); Value world_21625 = get(t41703, NM(90), SITE(26709)); Value sandy2_21626 = get(K_21612, NM(336), SITE(26710)); Value wet6_21627 = get(get(K_21612, NM(91), SITE(26711)), NM(463), SITE(26712)); Value base9_21628 = ({ const Value t41704[] = {sandy2_21626, get(L2_21622, NM(62), SITE(26713)), Value((0.25 * num(get(L2_21622, NM(179), SITE(26714)))))}; call(mixc12_21621, undefined, t41704, uint32_t(3)); }); Value X12_21629 = add(X02_21616, Value((num(M6_21615) * num(dX_21617)))); Value sd_21630 = get(world_21625, NM(72), SITE(26715));
(void)({ N8_21614; undefined; });
Value has8_21632 = ({ const Value t41707 = get(({ Value t41705 = get(K_21612, NM(344), SITE(26716)); element(t41705, get(K_21612, NM(345), SITE(26717))); }), NM(441), SITE(26718)); truthy(t41707) ? t41707 : get(({ Value t41706 = get(K_21612, NM(344), SITE(26719)); element(t41706, get(K_21612, NM(347), SITE(26720))); }), NM(441), SITE(26721)); });
if (truthy(has8_21632)) {
{
Value a2_21639 = null;

{ double i_21655 = 0.0;
for (; less(Value(i_21655), M6_21615, 2); (void)(i_21655 = (i_21655 + 2.0))) {
{
Value X_21656 = add(X02_21616, Value((i_21655 * num(dX_21617)))); bool g_21657 = f2506(X_21656, world_21625, K_21612);
if ((g_21657 && equal(a2_21639, null))) {
(void)(a2_21639 = X_21656);
}
if ((!g_21657 && !equal(a2_21639, null))) {
{
(void)f2508(a2_21639, X_21656, dX_21617, c2_21619, X02_21616, M6_21615, PX_21623, A3_21613, K_21612, css11_21620, mixc12_21621, base9_21628, L2_21622, sd_21630, PY_21624, world_21625);
(void)(a2_21639 = null);
}
}
}
} }
if (!equal(a2_21639, null)) {
(void)f2508(a2_21639, X12_21629, dX_21617, c2_21619, X02_21616, M6_21615, PX_21623, A3_21613, K_21612, css11_21620, mixc12_21621, base9_21628, L2_21622, sd_21630, PY_21624, world_21625);
}
}
}
double dryness_21634 = ({ double t41712 = (truthy(({ const Value t41711 = get(({ Value t41709 = get(K_21612, NM(344), SITE(26722)); element(t41709, get(K_21612, NM(345), SITE(26723))); }), NM(453), SITE(26724)); truthy(t41711) ? t41711 : get(({ Value t41710 = get(K_21612, NM(344), SITE(26725)); element(t41710, get(K_21612, NM(347), SITE(26726))); }), NM(453), SITE(26727)); })) ? 1.0 : 0.55); (t41712 * (1.0 - (0.7 * num(wet6_21627)))); });
for (Walk t41713(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t41713.next();) { const Value t41714 = listOf(t41713.now()); Value side7_21658 = element(t41714, 0.0); Value off3_21659 = element(t41714, 1.0); Value w0_21660 = element(t41714, 2.0);
{
(void)({ const Value t41715 = c2_21619; invoke(t41715, NM(132), SITE(26728), nullptr, uint32_t(0)); });
Value l_21661 = Value(array());
{ double X_21662 = (std::floor((num(X02_21616) / 3.0)) * 3.0);
for (; ({ double t41717 = X_21662; less(Value(t41717), add(X12_21629, Value(3.0)), 2); }); (void)(X_21662 = (X_21662 + 3.0))) {
{
double k_21663 = double(i32(num(({ const Value t41718[] = {Value(((X_21662 - num(X02_21616)) / num(dX_21617))), Value(0.0), M6_21615}; call(G.clamp_25, undefined, t41718, uint32_t(3)); }))) | i32(0.0)); double q2_21664 = (Jmax(0.0, ({ double t41721 = (0.35 + (0.9 * num(({ const Value t41719[] = {sd_21630, Value((less(side7_21658, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_21662 / 26.0))}; call(G.noise_30, undefined, t41719, uint32_t(3)); })))); (t41721 + (0.8 * Jmax(0.0, num(({ const Value t41720[] = {sd_21630, Value(1835.0), Value((X_21662 / 210.0))}; call(G.noise_30, undefined, t41720, uint32_t(3)); }))))); })) * dryness_21634); Value z_21665 = (less(side7_21658, Value(0.0), 1) ? add(element(A3_21613, k_21663), w0_21660) : off3_21659);
(void)({ const Value t41722 = l_21661; ({ const Value t41723[] = {listed({Value(X_21662), z_21665, Value(q2_21664)})}; invoke(t41722, NM(5), SITE(26729), t41723, uint32_t(1)); }); });
}
} }
(void)({ const Value t41724 = l_21661; ({ const Value t41725[] = {Value(function(w2509, "", 2, {c2_21619, PX_21623, PY_21624, world_21625}, 2))}; invoke(t41724, NM(12), SITE(26730), t41725, uint32_t(1)); }); });
{ double i_21669 = (num(lengthOf(l_21661, SITE(26731))) - 1.0);
for (; (i_21669 >= 0.0); (i_21669 = (i_21669 - 1.0))) {
{
const Value t41727 = listOf(element(l_21661, i_21669)); Value X_21670 = element(t41727, 0.0); Value z_21671 = element(t41727, 1.0); Value q2_21672 = element(t41727, 2.0);
(void)({ const Value t41728 = c2_21619; ({ const Value t41729[] = {({ const Value t41730[] = {X_21670, Value((num(z_21671) - (num(side7_21658) * num(add(Value((num(q2_21672) * 1.3)), w0_21660)))))}; call(PX_21623, undefined, t41730, uint32_t(2)); }), f2507(X_21670, Value((num(z_21671) - (num(side7_21658) * num(add(Value((num(q2_21672) * 1.3)), w0_21660))))), PY_21624, world_21625)}; invoke(t41728, NM(138), SITE(26732), t41729, uint32_t(2)); }); });
}
} }
(void)({ const Value t41731 = c2_21619; invoke(t41731, NM(137), SITE(26733), nullptr, uint32_t(0)); });
(void)({ const Value t41733 = ({ const Value t41732[] = {base9_21628, Value(0.82)}; call(css11_21620, undefined, t41732, uint32_t(2)); }); set(c2_21619, NM(49), t41733, SITE(26734)); t41733; });
(void)({ const Value t41734 = c2_21619; invoke(t41734, NM(134), SITE(26735), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41737 = ({ const Value t41736 = get(({ Value t41735 = get(K_21612, NM(344), SITE(26736)); element(t41735, get(K_21612, NM(345), SITE(26737))); }), NM(453), SITE(26738)); !truthy(t41736) ? t41736 : Value(less(get(get(K_21612, NM(91), SITE(26739)), NM(285), SITE(26740)), Value(4.4), 1)); }); !truthy(t41737) ? t41737 : Value(less(wet6_21627, Value(0.2), 0)); }))) {
{
(void)({ const Value t41741 = ({ const Value t41738[] = {({ const Value t41739[] = {base9_21628, G.WHITE10_1824, Value(0.2)}; call(mixc12_21621, undefined, t41739, uint32_t(3)); }), Value((0.16 * num(({ const Value t41740[] = {Value(((num(get(get(K_21612, NM(91), SITE(26741)), NM(285), SITE(26742))) - 4.0) / 4.0))}; call(G.clamp_25, undefined, t41740, uint32_t(1)); }))))}; call(css11_21620, undefined, t41738, uint32_t(2)); }); set(c2_21619, NM(131), t41741, SITE(26743)); t41741; });
(void)({ const double t41742 = 1.6; set(c2_21619, NM(135), Value(t41742), SITE(26744)); t41742; });
(void)({ const Value t41743 = c2_21619; invoke(t41743, NM(132), SITE(26745), nullptr, uint32_t(0)); });
{ double e_21673 = 0.0;
for (; (e_21673 < 14.0); (e_21673 = (e_21673 + 1.0))) {
{
double v_21674 = (({ double t41746 = Jsign(({ const double t41745 = (-num(get(get(K_21612, NM(91), SITE(26746)), NM(237), SITE(26747)))); truthy(t41745) ? t41745 : (-1.0); })); (t41746 * num(get(get(K_21612, NM(91), SITE(26748)), NM(285), SITE(26749)))); }) * 1.6); double L__21675 = (num(X12_21629) - num(X02_21616)); Value X_21676 = add(X02_21616, Value(Jmod((Jmod(({ double t41747 = ((e_21673 * 7.77) * 13.0); (t41747 + (num(get(K_21612, NM(94), SITE(26750))) * v_21674)); }), L__21675) + L__21675), L__21675))); double z_21677 = (25.5 + (9.0 * num(({ const Value t41748[] = {Value(e_21673), Value(5.0)}; call(G.hash_29, undefined, t41748, uint32_t(2)); }))));
{ double q2_21678 = 0.0;
for (; (q2_21678 <= 6.0); (q2_21678 = (q2_21678 + 1.0))) {
(void)({ const Value t41750 = c2_21619; const Value t41751 = element(t41750, (truthy(q2_21678) ? TX(87) : TX(88))); ({ const Value t41752[] = {({ const Value t41753[] = {add(X_21676, Value((q2_21678 * 1.2))), Value((z_21677 + (0.5 * std::sin(({ double t41755 = ({ double t41754 = q2_21678; (t41754 + e_21673); }); (t41755 + (num(get(K_21612, NM(94), SITE(26751))) * 2.0)); })))))}; call(PX_21623, undefined, t41753, uint32_t(2)); }), Value((num(f2507(X_21676, Value(z_21677), PY_21624, world_21625)) - 1.0))}; call(t41751, t41750, t41752, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41756 = c2_21619; invoke(t41756, NM(136), SITE(26752), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 67732
Value w2568(const Call& c) { (void)c;   const Value stacks2_22075 = c.fn->held_()[0]; const bool isles2_22074 = truthy(c.fn->held_()[1]);  Value q2_22092 = c[0]; 
return ({ const Value t42566 = (truthy(stacks2_22075) ? get(q2_22092, NM(1514), SITE(27257)) : (isles2_22074 ? get(q2_22092, NM(1110), SITE(27258)) : get(q2_22092, NM(1515), SITE(27259)))); truthy(t42566) ? t42566 : Value(0.0); });
}
// function 77880
Value w2787(const Call& c) { (void)c;   const double a2_24052 = num(c.fn->held_()[0]); const double w_24053 = num(c.fn->held_()[1]); const double top2_24051 = num(c.fn->held_()[2]);  Value e_24085 = c[0]; 
return listed({listed({Value(((a2_24052 + 1.0) + ((num(e_24085) * (w_24053 - 4.0)) / 4.0))), Value((top2_24051 + 0.3))}), listed({Value(((a2_24052 + 1.0) + ((num(e_24085) * (w_24053 - 4.0)) / 4.0))), Value((top2_24051 + 1.1))})});
}
// spanishhouse 78567
Value f2821(Value K_24425, Value P14_24426, Value r_24427, Value mat5_24428, Value i_24429, Value W6_24430, Value X_24431) { Globals& G = *now_; 
const Value t47469 = K_24425; needObject(t47469); Value L2_24432 = get(t47469, NM(190), SITE(30025)); Value w_24433 = add(W6_24430, Value(0.03)); double kind3_24434 = double(i32((num(({ const Value t47470[] = {Value(1.0)}; call(r_24427, undefined, t47470, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_24435 = (!(kind3_24434 == 3.0) && less(({ const Value t47471[] = {Value(2.0)}; call(r_24427, undefined, t47471, uint32_t(1)); }), Value(0.72), 0)); double h4_24436 = (two6_24435 ? 6.6 : 3.8); Value wall4_24437 = ({ const Value t47472[] = {({ Value t47474 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t47474, double(i32((num(({ const Value t47473[] = {Value(3.0)}; call(r_24427, undefined, t47473, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24428, undefined, t47472, uint32_t(1)); }); Value wood4_24438 = ({ const Value t47475[] = {({ Value t47477 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t47477, double(i32((num(({ const Value t47476[] = {Value(4.0)}; call(r_24427, undefined, t47476, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24428, undefined, t47475, uint32_t(1)); }); Value tile_24439 = ({ const Value t47478[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24428, undefined, t47478, uint32_t(1)); }); bool big3_24440 = less(get(P14_24426, NM(191), SITE(30026)), Value(4.0), 1); Value sh2_24441 = ({ const Value t47479[] = {({ Value t47481 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t47481, double(i32((num(({ const Value t47480[] = {Value(5.0)}; call(r_24427, undefined, t47480, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24428, undefined, t47479, uint32_t(1)); });
if ((kind3_24434 == 4.0)) {
{
(void)({ const Value t47482 = P14_24426; ({ const Value t47483[] = {Value(0.0), Value(0.0), w_24433, Value(3.0), wall4_24437}; invoke(t47482, NM(204), SITE(30027), t47483, uint32_t(5)); }); });
(void)({ const Value t47484 = P14_24426; ({ const Value t47485[] = {Value((-0.05)), Value(2.9), add(w_24433, Value(0.1)), Value(0.35), tile_24439}; invoke(t47484, NM(204), SITE(30028), t47485, uint32_t(5)); }); });
double x_24442 = (num(w_24433) * 0.5);
(void)({ const Value t47486 = P14_24426; ({ const Value t47487[] = {listed({listed({Value((x_24442 - 1.3)), Value(0.0)}), listed({Value((x_24442 - 1.3)), Value(2.3)}), listed({Value((x_24442 - 1.2)), Value(3.6), Value(x_24442), Value(3.7)}), listed({Value((x_24442 + 1.2)), Value(3.6), Value((x_24442 + 1.3)), Value(2.3)}), listed({Value((x_24442 + 1.3)), Value(0.0)})}), wall4_24437}; invoke(t47486, NM(456), SITE(30029), t47487, uint32_t(2)); }); });
(void)({ const Value t47488 = P14_24426; ({ const Value t47489[] = {listed({listed({Value((x_24442 - 0.95)), Value(0.0)}), listed({Value((x_24442 - 0.95)), Value(2.2)}), listed({Value((x_24442 - 0.9)), Value(3.1), Value(x_24442), Value(3.15)}), listed({Value((x_24442 + 0.9)), Value(3.1), Value((x_24442 + 0.95)), Value(2.2)}), listed({Value((x_24442 + 0.95)), Value(0.0)})}), ({ const Value t47490[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_24428, undefined, t47490, uint32_t(1)); })}; invoke(t47488, NM(456), SITE(30030), t47489, uint32_t(2)); }); });
(void)({ const Value t47491 = P14_24426; ({ const Value t47492[] = {({ const Value t47493 = global(NM(126), SITE(30031)); ({ const Value t47494[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2822, "", 2, {Value(x_24442)}, 2))}; invoke(t47493, NM(127), SITE(30032), t47494, uint32_t(2)); }); }), ({ const Value t47495[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_24428, undefined, t47495, uint32_t(1)); }), Value(1.0)}; invoke(t47491, NM(205), SITE(30033), t47492, uint32_t(3)); }); });
{ double e_24445 = 0.0;
for (; (e_24445 < 7.0); (e_24445 = (e_24445 + 1.0))) {
(void)({ const Value t47497 = P14_24426; ({ const Value t47498[] = {({ const Value t47499[] = {Value(({ double t47500 = (num(i_24429) * 7.0); (t47500 + e_24445); })), Value((0.7 + ((e_24445 * num(w_24433)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t47501[] = {Value((30.0 + e_24445))}; call(r_24427, undefined, t47501, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t47499, uint32_t(7)); }), ({ const Value t47502[] = {(truthy(Jmod(e_24445, 3.0)) ? listed({Value(98.0), Value(124.0), Value(72.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_24428, undefined, t47502, uint32_t(1)); }), Value(false)}; invoke(t47497, NM(203), SITE(30034), t47498, uint32_t(3)); }); });
} }
(void)({ double t47504 = (num(w_24433) * 0.16); f2761(K_24425, P14_24426, Value(t47504), Value(8.0), i_24429, ({ const Value t47503[] = {G.LEAF2_2213}; call(mat5_24428, undefined, t47503, uint32_t(1)); }), TX(1916)); });
}
} else {
{
(void)({ const Value t47505 = P14_24426; ({ const Value t47506[] = {Value(0.0), Value(0.0), w_24433, Value(h4_24436), wall4_24437}; invoke(t47505, NM(204), SITE(30035), t47506, uint32_t(5)); }); });
if (less(({ const Value t47507[] = {Value(6.0)}; call(r_24427, undefined, t47507, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_24446 = 0.0;
for (; ({ double t47509 = e_24446; (t47509 < ((num(w_24433) / 1.6) - 1.0)); }); (e_24446 = (e_24446 + 1.0))) {
(void)({ const Value t47510 = P14_24426; ({ const Value t47511[] = {Value((0.2 + (e_24446 * 1.6))), Value(h4_24436), Value(0.8), Value(0.6), wall4_24437}; invoke(t47510, NM(204), SITE(30036), t47511, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t47512 = P14_24426; ({ const Value t47513[] = {listed({listed({Value((-0.4)), Value((h4_24436 - 0.1))}), listed({Value(0.8), Value((h4_24436 + 1.9))}), listed({Value((num(w_24433) - 0.8)), Value((h4_24436 + 1.9))}), listed({add(w_24433, Value(0.4)), Value((h4_24436 - 0.1))})}), (less(({ const Value t47515[] = {Value(7.0)}; call(r_24427, undefined, t47515, uint32_t(1)); }), Value(0.6), 0) ? tile_24439 : ({ const Value t47514[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_24428, undefined, t47514, uint32_t(1)); }))}; invoke(t47512, NM(203), SITE(30037), t47513, uint32_t(2)); }); });
}
if (big3_24440) {
{ double e_24447 = 0.0;
for (; (e_24447 < 5.0); (e_24447 = (e_24447 + 1.0))) {
(void)({ const Value t47517 = P14_24426; ({ const Value t47518[] = {({ const Value t47519[] = {Value(({ double t47520 = (num(i_24429) * 9.0); (t47520 + e_24447); })), Value((num(w_24433) * num(({ const Value t47521[] = {Value((40.0 + e_24447))}; call(r_24427, undefined, t47521, uint32_t(1)); })))), Value((h4_24436 * num(({ const Value t47522[] = {Value((45.0 + e_24447))}; call(r_24427, undefined, t47522, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t47519, uint32_t(7)); }), ({ const Value t47523[] = {K_24425, Value(0.06)}; call(G.dark2_2219, undefined, t47523, uint32_t(2)); }), Value(false)}; invoke(t47517, NM(203), SITE(30038), t47518, uint32_t(3)); }); });
} }
}
if ((kind3_24434 == 1.0)) {
{ double e_24448 = 0.0;
for (; (e_24448 < 3.0); (e_24448 = (e_24448 + 1.0))) {
{
double x_24449 = ((num(w_24433) * (e_24448 + 0.5)) / 3.0);
(void)({ const Value t47525 = P14_24426; ({ const Value t47526[] = {listed({listed({Value((x_24449 - 1.0)), Value(0.0)}), listed({Value((x_24449 - 1.0)), Value(1.9)}), listed({Value((x_24449 - 1.0)), Value(2.8), Value(x_24449), Value(2.85)}), listed({Value((x_24449 + 1.0)), Value(2.8), Value((x_24449 + 1.0)), Value(1.9)}), listed({Value((x_24449 + 1.0)), Value(0.0)})}), ({ const Value t47527 = K_24425; ({ const Value t47528[] = {({ const Value t47529 = K_24425; ({ const Value t47530[] = {({ const Value t47531 = L2_24432; ({ const Value t47532[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t47531, NM(229), SITE(30039), t47532, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(L2_24432, NM(179), SITE(30040)))))}; invoke(t47529, NM(189), SITE(30041), t47530, uint32_t(3)); }); })}; invoke(t47527, NM(188), SITE(30042), t47528, uint32_t(1)); }); })}; invoke(t47525, NM(456), SITE(30043), t47526, uint32_t(2)); }); });
}
} }
} else {
{
double x_24450 = (num(w_24433) * (0.2 + (0.1 * num(({ const Value t47533[] = {Value(8.0)}; call(r_24427, undefined, t47533, uint32_t(1)); })))));
(void)({ const Value t47534 = P14_24426; ({ const Value t47535[] = {Value((x_24450 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_24438}; invoke(t47534, NM(204), SITE(30044), t47535, uint32_t(5)); }); });
if (less(({ const Value t47536[] = {Value(9.0)}; call(r_24427, undefined, t47536, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24451 = (num(w_24433) * 0.5); double b_24452 = (num(w_24433) * 0.4);
(void)({ const Value t47537 = P14_24426; ({ const Value t47538[] = {Value(a2_24451), Value(0.5), Value(b_24452), Value(1.8), ({ const Value t47539[] = {K_24425, ({ const Value t47540[] = {Value(10.0)}; call(r_24427, undefined, t47540, uint32_t(1)); })}; call(G.glass_2225, undefined, t47539, uint32_t(2)); })}; invoke(t47537, NM(204), SITE(30045), t47538, uint32_t(5)); }); });
(void)({ const Value t47541 = P14_24426; ({ const Value t47542[] = {listed({listed({Value((a2_24451 - 0.2)), Value(2.5)}), listed({Value((a2_24451 - 0.5)), Value(2.0)}), listed({Value(((a2_24451 + b_24452) + 0.5)), Value(2.0)}), listed({Value(((a2_24451 + b_24452) + 0.2)), Value(2.5)})}), ({ const Value t47543[] = {({ Value t47545 = G.SHADE_2149; element(t47545, double(i32((num(({ const Value t47544[] = {Value(11.0)}; call(r_24427, undefined, t47544, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24428, undefined, t47543, uint32_t(1)); })}; invoke(t47541, NM(203), SITE(30046), t47542, uint32_t(2)); }); });
(void)({ const Value t47546 = P14_24426; ({ const Value t47547[] = {({ Value t47549 = listed({TX(1934), TX(1935), TX(1936), TX(1937), TX(1938), TX(1939), TX(1940)}); element(t47549, double(i32((num(({ const Value t47548[] = {Value(12.0)}; call(r_24427, undefined, t47548, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_24451 + (b_24452 / 2.0))), Value(2.66), Value(0.5), ({ const Value t47550[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_24428, undefined, t47550, uint32_t(1)); })}; invoke(t47546, NM(60), SITE(30047), t47547, uint32_t(5)); }); });
}
} else {
for (Walk t47551(listed({Value(0.52), Value(0.78)})); t47551.next();) { Value q2_24453 = t47551.now();
{
(void)({ const Value t47552 = P14_24426; ({ const Value t47553[] = {Value((num(w_24433) * num(q2_24453))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t47554[] = {K_24425, ({ const Value t47555[] = {i_24429, Value(double(i32((num(q2_24453) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47555, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47554, uint32_t(2)); })}; invoke(t47552, NM(204), SITE(30048), t47553, uint32_t(5)); }); });
(void)({ const Value t47556 = P14_24426; ({ const Value t47557[] = {Value(((num(w_24433) * num(q2_24453)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh2_24441}; invoke(t47556, NM(204), SITE(30049), t47557, uint32_t(5)); }); });
(void)({ const Value t47558 = P14_24426; ({ const Value t47559[] = {Value(((num(w_24433) * num(q2_24453)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh2_24441}; invoke(t47558, NM(204), SITE(30050), t47559, uint32_t(5)); }); });
}
}
}
}
}
if (two6_24435) {
{
for (Walk t47560(listed({Value(0.18), Value(0.46), Value(0.74)})); t47560.next();) { Value q2_24454 = t47560.now();
{
(void)({ const Value t47561 = P14_24426; ({ const Value t47562[] = {Value((num(w_24433) * num(q2_24454))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t47563[] = {K_24425, ({ const Value t47564[] = {i_24429, Value(double(i32((num(q2_24454) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47564, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47563, uint32_t(2)); })}; invoke(t47561, NM(204), SITE(30051), t47562, uint32_t(5)); }); });
if (big3_24440) {
{
(void)({ const Value t47565 = P14_24426; ({ const Value t47566[] = {Value(((num(w_24433) * num(q2_24454)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh2_24441}; invoke(t47565, NM(204), SITE(30052), t47566, uint32_t(5)); }); });
(void)({ const Value t47567 = P14_24426; ({ const Value t47568[] = {Value(((num(w_24433) * num(q2_24454)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh2_24441}; invoke(t47567, NM(204), SITE(30053), t47568, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t47569[] = {Value(13.0)}; call(r_24427, undefined, t47569, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_24455 = 0.3; double b_24456 = (num(w_24433) - 0.3);
(void)({ const Value t47570 = P14_24426; ({ const Value t47571[] = {listed({listed({listed({Value(a2_24455), Value(3.3)}), listed({Value(a2_24455), Value(3.0)})}), listed({listed({Value(b_24456), Value(3.3)}), listed({Value(b_24456), Value(3.0)})})}), wood4_24438, Value(2.0)}; invoke(t47570, NM(205), SITE(30054), t47571, uint32_t(3)); }); });
(void)({ const Value t47572 = P14_24426; ({ const Value t47573[] = {Value(a2_24455), Value(3.1), Value((b_24456 - a2_24455)), Value(0.24), wood4_24438}; invoke(t47572, NM(204), SITE(30055), t47573, uint32_t(5)); }); });
(void)({ const Value t47574 = P14_24426; ({ const Value t47575[] = {({ Arr* t47576 = array(2); t47576->push(listed({listed({Value(a2_24455), Value(4.2)}), listed({Value(b_24456), Value(4.2)})})); spread(t47576, ({ const Value t47577 = global(NM(126), SITE(30056)); ({ const Value t47578[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w2823, "", 2, {Value(a2_24455), Value(b_24456)}, 2))}; invoke(t47577, NM(127), SITE(30057), t47578, uint32_t(2)); }); })); Value{t47576}; }), wood4_24438, Value(1.0)}; invoke(t47574, NM(205), SITE(30058), t47575, uint32_t(3)); }); });
(void)({ const Value t47579 = P14_24426; ({ const Value t47580[] = {({ const Value t47581 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t47582[] = {Value(function(w2824, "", 1, {Value(a2_24455), Value(b_24456)}, 2))}; invoke(t47581, NM(41), SITE(30059), t47582, uint32_t(1)); }); }), wood4_24438, Value(Jmax(1.2, (0.13 * num(get(P14_24426, NM(191), SITE(30060))))))}; invoke(t47579, NM(205), SITE(30061), t47580, uint32_t(3)); }); });
(void)({ const Value t47583 = P14_24426; ({ const Value t47584[] = {listed({listed({Value((a2_24455 - 0.3)), Value(5.9)}), listed({Value(a2_24455), Value(6.5)}), listed({Value(b_24456), Value(6.5)}), listed({Value((b_24456 + 0.3)), Value(5.9)})}), wood4_24438}; invoke(t47583, NM(203), SITE(30062), t47584, uint32_t(2)); }); });
if (less(({ const Value t47585[] = {Value(14.0)}; call(r_24427, undefined, t47585, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_24460 = 0.0;
for (; (e_24460 < 4.0); (e_24460 = (e_24460 + 1.0))) {
(void)({ const Value t47587 = P14_24426; ({ const Value t47588[] = {({ const Value t47589[] = {add(i_24429, Value(e_24460)), Value(((a2_24455 + 1.0) + ((e_24460 * ((b_24456 - a2_24455) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t47589, uint32_t(7)); }), ({ const Value t47590[] = {(truthy(double(i32(e_24460) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(104.0), Value(132.0), Value(78.0)}))}; call(mat5_24428, undefined, t47590, uint32_t(1)); }), Value(false)}; invoke(t47587, NM(203), SITE(30063), t47588, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t47591[] = {Value(15.0)}; call(r_24427, undefined, t47591, uint32_t(1)); }), Value(0.4), 0) && less(get(L2_24432, NM(179), SITE(30064)), Value(0.8), 0))) {
(void)({ const Value t47592[] = {K_24425, add(X_24431, Value((num(w_24433) * 0.4))), i_24429, made(SHAPE(2), {(less(({ const Value t47593[] = {Value(16.0)}; call(r_24427, undefined, t47593, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48)), Value((less(({ const Value t47594[] = {Value(17.0)}; call(r_24427, undefined, t47594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2250, undefined, t47592, uint32_t(4)); });
}
(void)({ const Value t47595[] = {K_24425, P14_24426, listed({listed({Value((num(w_24433) * 0.34)), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.2)}; call(G.lampRow_1966, undefined, t47595, uint32_t(6)); });
return undefined;
}
Value w2821(const Call& c) { (void)c;  return Value(f2821(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 78668
Value w2828(const Call& c) { (void)c;   const Value w_24469 = c.fn->held_()[0];  Value __24498 = c[0]; Value e_24499 = c[1]; 
return listed({listed({Value(((num(e_24499) * num(w_24469)) / 16.0)), Value(4.2)}), listed({Value(((num(e_24499) * num(w_24469)) / 16.0)), Value(5.0)})});
}
// function 83334
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_24997 = c.fn->held_()[0];  Value B8_25005 = c[0]; 
return ({ const Value t48949 = G.TOWER2_2374; const Value t48950 = element(t48949, get(D9_24997, NM(9), SITE(30939))); ({ const Value t48951[] = {B8_25005, get(D9_24997, NM(32), SITE(30940)), get(D9_24997, NM(155), SITE(30941)), get(D9_24997, NM(1561), SITE(30942))}; call(t48950, t48949, t48951, uint32_t(4)); }); });
}
// y 83499
Value f2912(double X_25170, double h4_25171, Value K_25152, Value Q_25153, double H5_25155, double z_25154) { 
return ({ const Value t49323 = K_25152; ({ const Value t49324[] = {add(add(({ const Value t49325 = Q_25153; ({ const Value t49326[] = {Value(X_25170)}; invoke(t49325, NM(336), SITE(31184), t49326, uint32_t(1)); }); }), Value(H5_25155)), Value(h4_25171)), Value(z_25154)}; invoke(t49323, NM(261), SITE(31185), t49324, uint32_t(2)); }); });
}
// function 83922
Value w2960(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const Value st4_25322 = c.fn->held_()[2];   
return f2974(K_25320, Q_25321, 40.4, get(st4_25322, NM(1576), SITE(31568)));
}
// t 84147
Value f2996(Value q2_25611, Value K_25595, Value U2_25597) { 
return ({ const Value t50443 = K_25595; ({ const Value t50444[] = {({ const Value t50445 = U2_25597; ({ const Value t50446[] = {q2_25611}; invoke(t50445, NM(601), SITE(31823), t50446, uint32_t(1)); }); })}; invoke(t50443, NM(188), SITE(31824), t50444, uint32_t(1)); }); });
}
// before 84972
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_26185 = c.fn->held_()[0]; const double v_26182 = num(c.fn->held_()[1]);  Value q2_26186 = c[0]; 
return ({ Obj* t51761 = object(13); copyInto(t51761, q2_26186); t51761->put(NM(411), ({ 0.0; undefined; })); t51761->put(NM(1585), get(q2_26186, NM(290), SITE(32681))); t51761->put(NM(290), ({ const Value t51762[] = {({ const Value t51763[] = {Value((-12.0)), Value(Jmax(num(get(q2_26186, NM(290), SITE(32682))), 34.0)), ({ const Value t51764[] = {get(q2_26186, NM(290), SITE(32683)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t51764, uint32_t(3)); })}; call(G.mix_26, undefined, t51763, uint32_t(3)); }), sun_26185, Value(v_26182)}; call(G.mix_26, undefined, t51762, uint32_t(3)); })); t51761->put(NM(159), Value((0.9 * v_26182))); t51761->put(NM(337), Value(0.1)); t51761->put(NM(69), Value(0.0)); t51761->put(NM(463), Value(0.0)); t51761->put(NM(1154), Value(0.0)); t51761->put(NM(163), Value(0.0)); t51761->put(NM(401), Value(0.0)); t51761->put(NM(291), ({ const Value t51765[] = {Value(Jmax(num(({ const Value t51766 = get(q2_26186, NM(291), SITE(32684)); truthy(t51766) ? t51766 : Value(0.0); })), 0.85)), Value(0.7), Value(v_26182)}; call(G.mix_26, undefined, t51765, uint32_t(3)); })); t51761->put(NM(157), get(q2_26186, NM(157), SITE(32685))); Value{t51761}; });
}
// heaven3 85227
Value f3104(Value E2_26329) { Globals& G = *now_; 
const Value t52043 = E2_26329; needObject(t52043); Value w_26330 = get(t52043, NM(90), SITE(32859)); Value s2_26331 = get(t52043, NM(81), SITE(32860)); Value c2_26332 = get(t52043, NM(99), SITE(32861)); Value L2_26333 = get(t52043, NM(190), SITE(32862)); Value box10_26334 = get(t52043, NM(204), SITE(32863)); Value right_26335 = get(t52043, NM(264), SITE(32864)); Value yh_26336 = get(t52043, NM(574), SITE(32865)); Value turn4_26337 = get(t52043, NM(335), SITE(32866)); Value f3_26338 = get(t52043, NM(154), SITE(32867)); Value time_26339 = get(t52043, NM(94), SITE(32868)); double view10_26340 = (num(({ const Value t52044 = w_26330; ({ const Value t52045[] = {s2_26331}; invoke(t52044, NM(384), SITE(32869), t52045, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_26341 = (num(f3_26338) / 444.0); double near11_26342 = M_PI;
if (less(get(L2_26333, NM(292), SITE(32870)), Value(0.02), 1)) {
{
Value el2_26348 = f3102(get(w_26330, NM(72), SITE(32871))); double px3_26349 = (truthy(get(get(E2_26329, NM(92), SITE(32874)), NM(40), SITE(32875))) ? Jmin((M_PI * 0.99), (((num(right_26335) - num(get(box10_26334, NM(0), SITE(32872)))) / 2.0) / num(f3_26338))) : std::atan((((num(right_26335) - num(get(box10_26334, NM(0), SITE(32873)))) / 2.0) / num(f3_26338)))); double top2_26350 = std::atan(((num(yh_26336) - num(get(box10_26334, NM(33), SITE(32876)))) / num(f3_26338)));
if (truthy(el2_26348)) {
{
double X02_26351 = ({ double t52046 = Jmod((Jmod(((view10_26340 - px3_26349) / G.TAU45_2459), 1.0) + 1.0), 1.0); (t52046 * G.NW_2473); }); double W6_26352 = ({ double t52047 = ((2.0 * px3_26349) / G.TAU45_2459); (t52047 * G.NW_2473); }); double y02_26353 = Jmax(0.0, ((0.5 - (top2_26350 / 2.2)) * G.NH_2474)); double y12_26354 = (0.5 * G.NH_2474); double one7_26355 = Jmin(W6_26352, (G.NW_2473 - X02_26351)); double cut3_26356 = ((one7_26355 / W6_26352) * (num(right_26335) - num(get(box10_26334, NM(0), SITE(32877)))));
(void)({ const double t52048 = (0.8 * num(get(L2_26333, NM(292), SITE(32878)))); set(c2_26332, NM(151), Value(t52048), SITE(32879)); t52048; });
(void)({ const Value t52049 = TX(283); set(c2_26332, NM(273), t52049, SITE(32880)); t52049; });
(void)({ const bool t52050 = true; set(c2_26332, NM(1161), Value(t52050), SITE(32881)); t52050; });
(void)({ const Value t52051 = c2_26332; ({ const Value t52052[] = {el2_26348, Value(X02_26351), Value(y02_26353), Value(one7_26355), Value((y12_26354 - y02_26353)), get(box10_26334, NM(0), SITE(32882)), get(box10_26334, NM(33), SITE(32883)), Value(cut3_26356), Value((num(yh_26336) - num(get(box10_26334, NM(33), SITE(32884)))))}; invoke(t52051, NM(152), SITE(32885), t52052, uint32_t(9)); }); });
if ((one7_26355 < (W6_26352 - 0.01))) {
(void)({ const Value t52053 = c2_26332; ({ const Value t52054[] = {el2_26348, Value(0.0), Value(y02_26353), Value((W6_26352 - one7_26355)), Value((y12_26354 - y02_26353)), add(get(box10_26334, NM(0), SITE(32886)), Value(cut3_26356)), get(box10_26334, NM(33), SITE(32887)), Value(((num(right_26335) - num(get(box10_26334, NM(0), SITE(32888)))) - cut3_26356)), Value((num(yh_26336) - num(get(box10_26334, NM(33), SITE(32889)))))}; invoke(t52053, NM(152), SITE(32890), t52054, uint32_t(9)); }); });
}
(void)({ const double t52055 = 1.0; set(c2_26332, NM(151), Value(t52055), SITE(32891)); t52055; });
(void)({ const Value t52056 = TX(98); set(c2_26332, NM(273), t52056, SITE(32892)); t52056; });
}
}
}
}
{
double sway_26357 = ({ double t52059 = ({ double t52057 = ((num(get(get(E2_26329, NM(92), SITE(32893)), NM(93), SITE(32894))) / 24.0) / 27.3); (t52057 * G.TAU45_2459); }); (t52059 + (6.0 * num(({ const Value t52058[] = {get(w_26330, NM(72), SITE(32895)), Value(1.0)}; call(G.hash_29, undefined, t52058, uint32_t(2)); })))); }); double az_26358 = (f3105((near11_26342 + (0.06 * std::sin(sway_26357))), MISSING, view10_26340) - 0.1); double el2_26359 = (0.245 + (0.035 * std::cos(sway_26357))); Value p_26360 = ({ const Value t52060[] = {Value(az_26358), Value(el2_26359)}; call(turn4_26337, undefined, t52060, uint32_t(2)); }); double r_26361 = (19.0 * big3_26341);
if (truthy(p_26360)) {
{
Value sun_26362 = get(get(E2_26329, NM(287), SITE(32896)), NM(222), SITE(32897)); Value li_26363 = f3097(made(SHAPE(481), {made(SHAPE(482), {({ Obj* t52061 = object(2); copyInto(t52061, sun_26362); t52061->put(NM(293), Value((view10_26340 + (1.35 * std::atan((1.5 * ({ double t52064 = (num(get(sun_26362, NM(293), SITE(32898))) - view10_26340); (t52064 - ({ double t52063 = G.TAU45_2459; (t52063 * Jround(({ double t52062 = (num(get(sun_26362, NM(293), SITE(32899))) - view10_26340); (t52062 / G.TAU45_2459); }))); })); }))))))); Value{t52061}; })})}), az_26358, el2_26359, undefined);
(void)({ const double t52065 = Jmax(0.2, num(element(li_26363, 1.0))); put(li_26363, Value(1.0), Value(t52065)); t52065; });
(void)({ Value t52068 = glue({TX(2018), Value(Jround((r_26361 * 4.0))), TX(470), ({ const Value t52066 = element(li_26363, 0.0); ({ const Value t52067[] = {Value(2.0)}; invoke(t52066, NM(145), SITE(32900), t52067, uint32_t(1)); }); }), TX(470), element(li_26363, 1.0)}); Value t52069 = element(p_26360, 0.0); Value t52070 = element(p_26360, 1.0); f3096(E2_26329, t52068, t52069, t52070, (56.0 * big3_26341), (56.0 * big3_26341), 1.0, Value(function(w3106, "", 1, {Value(r_26361), li_26363}, 2))); });
}
}
}
Value C3_26344 = f3094(w_26330, s2_26331);
if (truthy(C3_26344)) {
{
double az_26366 = f3105((near11_26342 + ({ double t52071 = (less(f3107(2.0, C3_26344), Value(0.5), 0) ? (-1.0) : 1.0); (t52071 * (0.5 + (0.4 * num(f3107(3.0, C3_26344))))); })), MISSING, view10_26340); double el2_26367 = (0.2 + (0.14 * num(f3107(4.0, C3_26344)))); Value p_26368 = ({ const Value t52072[] = {Value(az_26366), Value(el2_26367)}; call(turn4_26337, undefined, t52072, uint32_t(2)); }); Value q2_26369 = ({ const Value t52073[] = {get(get(get(E2_26329, NM(287), SITE(32901)), NM(222), SITE(32902)), NM(293), SITE(32903)), get(get(get(E2_26329, NM(287), SITE(32904)), NM(222), SITE(32905)), NM(290), SITE(32906))}; call(turn4_26337, undefined, t52073, uint32_t(2)); }); const Value t52074 = listOf(f3097(E2_26329, az_26366, el2_26367, undefined)); Value a2_26370 = element(t52074, 0.0);
if (truthy(p_26368)) {
{
Value away3_26372 = (truthy(q2_26369) ? Value(({ double t52077 = ({ Value t52075 = element(p_26368, 1.0); (num(t52075) - num(element(q2_26369, 1.0))); }); std::atan2(t52077, ({ Value t52076 = element(p_26368, 0.0); (num(t52076) - num(element(q2_26369, 0.0))); })); })) : add(a2_26370, Value(M_PI)));
(void)({ const Value t52078 = c2_26332; invoke(t52078, NM(54), SITE(32907), nullptr, uint32_t(0)); });
(void)({ const Value t52079 = c2_26332; ({ const Value t52080[] = {element(p_26368, 0.0), element(p_26368, 1.0)}; invoke(t52079, NM(153), SITE(32908), t52080, uint32_t(2)); }); });
(void)({ const Value t52081 = c2_26332; ({ const Value t52082[] = {away3_26372}; invoke(t52081, NM(526), SITE(32909), t52082, uint32_t(1)); }); });
double W6_26373 = ((110.0 + (70.0 * num(f3107(5.0, C3_26344)))) * big3_26341);
(void)({ const Value t52084 = ({ const Value t52083[] = {Value(0.7), Value(1.0), get(L2_26333, NM(292), SITE(32910))}; call(G.mix_26, undefined, t52083, uint32_t(3)); }); set(c2_26332, NM(151), t52084, SITE(32911)); t52084; });
if (less(f3107(6.0, C3_26344), Value(0.5), 0)) {
(void)({ const Value t52085 = c2_26332; ({ const Value t52086[] = {Value(1.0), Value((-1.0))}; invoke(t52085, NM(128), SITE(32912), t52086, uint32_t(2)); }); });
}
(void)f3100(c2_26332, W6_26373);
(void)({ const Value t52087 = c2_26332; invoke(t52087, NM(61), SITE(32913), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3108(E2_26329, view10_26340, turn4_26337, big3_26341);
return undefined;
}
Value w3104(const Call& c) { (void)c;  return Value(f3104(c[0])); }
// function 85902
Value w3130(const Call& c) { (void)c;   const Value K_26634 = c.fn->held_()[0]; const Value q2_26638 = c.fn->held_()[1]; const Value S37_26639 = c.fn->held_()[2]; Box* k_26640 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3140(K_26634, q2_26638, S37_26639, num(k_26640->v));
}
// function 87109
Value w3175(const Call& c) { (void)c;     Value v_26941 = c[0]; 
return Value((num(v_26941) * 0.62));
}
// r 87158
Value f3180(double q2_27007, Value sd_26970, Value n3_26943, Box* e_26995, Box* i_26994) { Globals& G = *now_; 
return ({ const Value t53633[] = {sd_26970, add(({ double t53634 = (3020.0 + (num(n3_26943) * 4.0)); add(Value(t53634), e_26995->v); }), Value((q2_27007 * 50.0))), i_26994->v}; call(G.hash_29, undefined, t53633, uint32_t(3)); });
}
// function 89175
Value w3265(const Call& c) { (void)c;     Value q2_27652 = c[0]; 
return Value((equal(get(q2_27652, NM(9), SITE(34593)), TX(159)) && less(get(q2_27652, NM(74), SITE(34594)), Value(90.0), 0)));
}
// hh 89951
double f3339(Value X_28199, double H5_28164, Value a0_28187, Value b0_28188) { Globals& G = *now_; 
return (H5_28164 * num(({ const Value t56316[] = {Value(({ double t56317 = (num(X_28199) - num(a0_28187)); Jmin(t56317, (num(b0_28188) - num(X_28199))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t56316, uint32_t(3)); })));
}
// strip4 89963
Value f3344(Value za_28211, Value ha_28212, Value zb_28213, Value hb_28214, Value col_28215, Value c2_28165, Value l_28193, Value PX_28170, Value PY_28171, Value world_28169) { 
(void)({ const Value t56322 = c2_28165; invoke(t56322, NM(132), SITE(35280), nullptr, uint32_t(0)); });
(void)({ const Value t56323 = l_28193; ({ const Value t56324[] = {Value(function(w3345, "", 2, {c2_28165, PX_28170, za_28211, ha_28212, PY_28171, world_28169}, 2))}; invoke(t56323, NM(12), SITE(35281), t56324, uint32_t(1)); }); });
{ double i_28218 = (num(lengthOf(l_28193, SITE(35282))) - 1.0);
for (; (i_28218 >= 0.0); (i_28218 = (i_28218 - 1.0))) {
(void)({ const Value t56326 = c2_28165; ({ const Value t56327[] = {({ const Value t56328[] = {element(l_28193, i_28218), ({ const Value t56329[] = {element(l_28193, i_28218)}; call(zb_28213, undefined, t56329, uint32_t(1)); })}; call(PX_28170, undefined, t56328, uint32_t(2)); }), ({ Value t56332 = element(l_28193, i_28218); Value t56333 = ({ const Value t56330[] = {element(l_28193, i_28218)}; call(zb_28213, undefined, t56330, uint32_t(1)); }); f3341(t56332, t56333, ({ const Value t56331[] = {element(l_28193, i_28218)}; call(hb_28214, undefined, t56331, uint32_t(1)); }), PY_28171, world_28169); })}; invoke(t56326, NM(138), SITE(35283), t56327, uint32_t(2)); }); });
} }
(void)({ const Value t56334 = c2_28165; invoke(t56334, NM(137), SITE(35284), nullptr, uint32_t(0)); });
(void)({ const Value t56335 = col_28215; set(c2_28165, NM(49), t56335, SITE(35285)); t56335; });
(void)({ const Value t56336 = c2_28165; invoke(t56336, NM(134), SITE(35286), nullptr, uint32_t(0)); });
return undefined;
}
// wetlight 90300
Value f3370(Value K_28441) { Globals& G = *now_; 
Value l_28442 = get(K_28441, NM(1608), SITE(35588)); const Value t56878 = K_28441; needObject(t56878); Value c2_28443 = get(t56878, NM(99), SITE(35589)); Value L2_28444 = get(t56878, NM(190), SITE(35590)); Value PX_28445 = get(t56878, NM(260), SITE(35591)); Value PY_28446 = get(t56878, NM(261), SITE(35592)); Value world_28447 = get(t56878, NM(90), SITE(35593)); Value f3_28448 = get(t56878, NM(154), SITE(35594)); Value dz_28449 = get(t56878, NM(249), SITE(35595));
if ((!truthy(l_28442) || less(({ const Value t56879[] = {K_28441}; call(G.eve3_2639, undefined, t56879, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_28450 = ({ const Value t56880[] = {Value((num(get(get(K_28441, NM(91), SITE(35596)), NM(463), SITE(35597))) * 1.3))}; call(G.clamp_25, undefined, t56880, uint32_t(1)); }); Value sm_28451 = ({ const Value t56881[] = {get(K_28441, NM(343), SITE(35598)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t56881, uint32_t(3)); });
(void)({ const Value t56882 = c2_28443; invoke(t56882, NM(54), SITE(35599), nullptr, uint32_t(0)); });
(void)({ const Value t56883 = TX(283); set(c2_28443, NM(273), t56883, SITE(35600)); t56883; });
Value seen2_28453 = ({ const Value t56886 = ({ const Value t56884 = l_28442; ({ const Value t56885[] = {Value(function(w3372, "", 1, {PX_28445, K_28441}, 2))}; invoke(t56884, NM(4), SITE(35601), t56885, uint32_t(1)); }); }); ({ const Value t56887[] = {Value(0.0), Value(26.0)}; invoke(t56886, NM(187), SITE(35602), t56887, uint32_t(2)); }); });
for (Walk t56888(seen2_28453); t56888.next();) { const Value t56889 = listOf(t56888.now()); Value X_28457 = element(t56889, 0.0); Value q2_28458 = element(t56889, 1.0); Value k_28459 = element(t56889, 2.0);
{
double z_28460 = 40.5; double m3_28461 = (num(f3_28448) / num(add(Value(z_28460), dz_28449))); Value x_28462 = ({ const Value t56890[] = {X_28457, Value(z_28460)}; call(PX_28445, undefined, t56890, uint32_t(2)); }); Value y_28463 = ({ const Value t56891[] = {f3371(X_28457, world_28447), Value(z_28460)}; call(PY_28446, undefined, t56891, uint32_t(2)); }); double R3_28464 = (5.4 * m3_28461);
(void)({ const Value t56892 = c2_28443; invoke(t56892, NM(54), SITE(35603), nullptr, uint32_t(0)); });
(void)({ const Value t56893 = c2_28443; ({ const Value t56894[] = {x_28462, y_28463}; invoke(t56893, NM(153), SITE(35604), t56894, uint32_t(2)); }); });
(void)({ const Value t56895 = c2_28443; ({ const Value t56896[] = {Value((1.0 + (0.5 * num(sm_28451)))), Value(0.2)}; invoke(t56895, NM(128), SITE(35605), t56896, uint32_t(2)); }); });
(void)({ const Value t56897[] = {K_28441, Value(0.0), Value(0.0), Value(R3_28464), q2_28458, Value(({ double t56899 = (0.3 * num(k_28459)); (t56899 * num(({ const Value t56898[] = {K_28441}; call(G.eve3_2639, undefined, t56898, uint32_t(1)); }))); }))}; call(G.glow2_1917, undefined, t56897, uint32_t(6)); });
(void)({ const Value t56900 = c2_28443; invoke(t56900, NM(61), SITE(35606), nullptr, uint32_t(0)); });
if (less(wet6_28450, Value(0.08), 1)) {
{
Value y02_28465 = ({ const Value t56901[] = {f3371(X_28457, world_28447), Value(45.0)}; call(PY_28446, undefined, t56901, uint32_t(2)); }); Value y12_28466 = ({ const Value t56902[] = {f3371(X_28457, world_28447), Value(27.6)}; call(PY_28446, undefined, t56902, uint32_t(2)); }); double w_28467 = ({ double t56903 = ((1.5 * m3_28461) * (1.0 + (0.4 * num(sm_28451)))); (t56903 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_28441, NM(94), SITE(35607))) * 1.3)), X_28457)))))); }); Value xx_28468 = ({ const Value t56904[] = {X_28457, Value(34.0)}; call(PX_28445, undefined, t56904, uint32_t(2)); }); Value g_28469 = ({ const Value t56905 = c2_28443; ({ const Value t56906[] = {Value(0.0), y02_28465, Value(0.0), y12_28466}; invoke(t56905, NM(225), SITE(35608), t56906, uint32_t(4)); }); }); double a2_28470 = ({ double t56908 = ((0.5 * num(k_28459)) * num(wet6_28450)); (t56908 * num(({ const Value t56907[] = {K_28441}; call(G.eve3_2639, undefined, t56907, uint32_t(1)); }))); });
(void)({ const Value t56909 = g_28469; ({ const Value t56910[] = {Value(0.0), ({ const Value t56911 = K_28441; ({ const Value t56912[] = {q2_28458, Value(a2_28470)}; invoke(t56911, NM(188), SITE(35609), t56912, uint32_t(2)); }); })}; invoke(t56909, NM(226), SITE(35610), t56910, uint32_t(2)); }); });
(void)({ const Value t56913 = g_28469; ({ const Value t56914[] = {Value(0.5), ({ const Value t56915 = K_28441; ({ const Value t56916[] = {q2_28458, Value((a2_28470 * 0.55))}; invoke(t56915, NM(188), SITE(35611), t56916, uint32_t(2)); }); })}; invoke(t56913, NM(226), SITE(35612), t56914, uint32_t(2)); }); });
(void)({ const Value t56917 = g_28469; ({ const Value t56918[] = {Value(1.0), ({ const Value t56919 = K_28441; ({ const Value t56920[] = {q2_28458, Value(0.0)}; invoke(t56919, NM(188), SITE(35613), t56920, uint32_t(2)); }); })}; invoke(t56917, NM(226), SITE(35614), t56918, uint32_t(2)); }); });
(void)({ const Value t56921 = g_28469; set(c2_28443, NM(49), t56921, SITE(35615)); t56921; });
(void)({ const Value t56922 = c2_28443; invoke(t56922, NM(132), SITE(35616), nullptr, uint32_t(0)); });
(void)({ const Value t56923 = c2_28443; ({ const Value t56924[] = {Value((num(xx_28468) - (w_28467 * 0.5))), y02_28465}; invoke(t56923, NM(139), SITE(35617), t56924, uint32_t(2)); }); });
double n3_28471 = 7.0;
{ double e_28472 = 1.0;
for (; (e_28472 <= n3_28471); (e_28472 = (e_28472 + 1.0))) {
(void)({ const Value t56926 = c2_28443; ({ const Value t56927[] = {add(xx_28468, Value((w_28467 * (0.5 + (0.22 * std::sin(num(({ Value t56928 = add(Value((e_28472 * 2.3)), X_28457); add(t56928, Value((num(get(K_28441, NM(94), SITE(35618))) * 0.9))); })))))))), ({ const Value t56929[] = {y02_28465, y12_28466, Value((e_28472 / n3_28471))}; call(G.mix_26, undefined, t56929, uint32_t(3)); })}; invoke(t56926, NM(138), SITE(35619), t56927, uint32_t(2)); }); });
} }
{ double e_28473 = n3_28471;
for (; (e_28473 >= 0.0); (e_28473 = (e_28473 - 1.0))) {
(void)({ const Value t56931 = c2_28443; ({ const Value t56932[] = {Value((num(xx_28468) - (w_28467 * (0.5 + (0.22 * std::sin(({ double t56934 = ({ double t56933 = (e_28473 * 1.9); (t56933 + (num(X_28457) * 2.0)); }); (t56934 + (num(get(K_28441, NM(94), SITE(35620))) * 0.8)); }))))))), ({ const Value t56935[] = {y02_28465, y12_28466, Value((e_28473 / n3_28471))}; call(G.mix_26, undefined, t56935, uint32_t(3)); })}; invoke(t56931, NM(138), SITE(35621), t56932, uint32_t(2)); }); });
} }
(void)({ const Value t56936 = c2_28443; invoke(t56936, NM(137), SITE(35622), nullptr, uint32_t(0)); });
(void)({ const Value t56937 = c2_28443; invoke(t56937, NM(134), SITE(35623), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t56938 = c2_28443; invoke(t56938, NM(61), SITE(35624), nullptr, uint32_t(0)); });
return undefined;
}
// function 90882
Value w3417(const Call& c) { (void)c;     Value w_28751 = c[0]; 
return Value(less(lengthOf(w_28751, SITE(36006)), Value(4.0), 0));
}
// function 98350
Value w3640(const Call& c) { (void)c;     Value q2_30362 = c[0]; 
return get(q2_30362, NM(32), SITE(38327));
}
// X 98915
double f3740(double y_30913, double lean5_30892, double hip_30889) { 
return ((lean5_30892 * (y_30913 - hip_30889)) / 0.8);
}
// height 99616
Value f3765(Value X_31098, Value H0_31093, Value w_31090, Value m3_31091) { Globals& G = *now_; 
Value u_31099 = f3764(X_31098, m3_31091);
return (less(u_31099, Value(0.0), 2) ? H0_31093 : ({ const Value t62492[] = {H0_31093, ({ const Value t62493 = w_31090; ({ const Value t62494[] = {X_31098}; invoke(t62493, NM(338), SITE(39135), t62494, uint32_t(1)); }); }), u_31099}; call(G.mix_26, undefined, t62492, uint32_t(3)); }));
}
Value w3765(const Call& c) { (void)c; const Value H0_31093 = c.fn->held_()[0]; const Value w_31090 = c.fn->held_()[1]; const Value m3_31091 = c.fn->held_()[2]; return Value(f3765(c[0], H0_31093, w_31090, m3_31091)); }
// lights2 99871
Value f3798(Value A3_31315, Value st4_31316) { Globals& G = *now_; 
Value q2_31317 = get(st4_31316, NM(63), SITE(39275)); Value w_31318 = get(A3_31315, NM(32), SITE(39276)); Value m3_31319 = get(w_31318, NM(63), SITE(39277));
if ((!truthy(q2_31317) || !truthy(m3_31319))) {
return undefined;
}
double X_31320 = (num(({ Value t62854 = get(m3_31319, NM(81), SITE(39278)); add(t62854, Value(G.TREE2_3078)); })) - 0.16); Value amber_31323 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_31324 = ({ const Value t62855 = get(q2_31317, NM(221), SITE(39279)); truthy(t62855) ? t62855 : Value(0.0); }); bool foul_31325 = less(get(q2_31317, NM(1679), SITE(39280)), Value(0.0), 1);
Value mine4_31326 = ({ const Value t62856[] = {get(q2_31317, NM(1680), SITE(39281)), get(q2_31317, NM(1681), SITE(39282)), get(q2_31317, NM(1679), SITE(39283))}; call(G.beams2_3036, undefined, t62856, uint32_t(3)); }); Value theirs_31327 = ({ const Value t62858 = get(q2_31317, NM(1682), SITE(39284)); !truthy(t62858) ? t62858 : ({ const Value t62857[] = {get(get(q2_31317, NM(1682), SITE(39285)), NM(1680), SITE(39286)), get(q2_31317, NM(1681), SITE(39287))}; call(G.beams2_3036, undefined, t62857, uint32_t(2)); }); }); Value E2_31328 = (truthy(get(q2_31317, NM(1682), SITE(39288))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_31329 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t62859(listed({listed({Value(0.145), mine4_31326}), listed({Value((-0.145)), theirs_31327})})); t62859.next();) { const Value t62860 = listOf(t62859.now()); Value e_31336 = element(t62860, 0.0); Value l_31337 = element(t62860, 1.0);
if (truthy(l_31337)) {
{
if (truthy(get(l_31337, NM(1663), SITE(39289)))) {
(void)f3800(e_31336, 0.0, pale2_31329, A3_31315, X_31320);
}
if (truthy(get(l_31337, NM(1459), SITE(39290)))) {
(void)f3800(e_31336, 1.0, pale2_31329, A3_31315, X_31320);
}
}
}
}
{ double i_31338 = 1.0;
for (; (i_31338 < 4.0); (i_31338 = (i_31338 + 1.0))) {
if ((truthy(get(q2_31317, NM(1664), SITE(39291))) ? equal(n3_31324, Value(3.0)) : equal(n3_31324, Value(i_31338)))) {
for (Walk t62862(E2_31328); t62862.next();) { Value e_31339 = t62862.now();
(void)f3800(e_31339, (i_31338 + 1.0), amber_31323, A3_31315, X_31320);
}
}
} }
if (less(n3_31324, Value(4.0), 3)) {
{
if (truthy(theirs_31327)) {
(void)f3800(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_31315, X_31320);
}
if (!foul_31325) {
(void)f3800(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_31315, X_31320);
}
}
}
if (truthy(get(mine4_31326, NM(454), SITE(39292)))) {
(void)f3800(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_31315, X_31320);
}
return undefined;
}
Value w3798(const Call& c) { (void)c;  return Value(f3798(c[0], c[1])); }
// function 102008
Value w3872(const Call& c) { (void)c;   const Value k_31711 = c.fn->held_()[0];  Value h4_31714 = c[0]; 
return Value((((-num(h4_31714)) * 100.0) * num(k_31711)));
}
// function 102134
Value w3897(const Call& c) { (void)c;   const Value c2_31798 = c.fn->held_()[0]; const double x_31839 = num(c.fn->held_()[1]); const double tw_31795 = num(c.fn->held_()[2]); const double kE_31797 = num(c.fn->held_()[3]); const double y_31840 = num(c.fn->held_()[4]); const double th_31796 = num(c.fn->held_()[5]);  const Value t64145 = listOf(c[0]); Value a2_31852 = element(t64145, 0.0); Value b_31853 = element(t64145, 1.0); Value i_31854 = c[1]; 
return ({ const Value t64146 = c2_31798; const Value t64147 = element(t64146, (truthy(i_31854) ? TX(87) : TX(88))); ({ const Value t64148[] = {Value(f3894(a2_31852, x_31839, tw_31795, kE_31797)), Value(f3895(b_31853, y_31840, th_31796, kE_31797))}; call(t64147, t64146, t64148, uint32_t(2)); }); });
}
// function 102530
Value w3984(const Call& c) { (void)c;   const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value v_32296 = c[0]; 
return ({ double t64517 = (-num(element(v_32296, 0.0))); f3916(Value(t64517), element(v_32296, 1.0), Value(1.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// see3 102677
double f4015(double a3_32520, double m3_32515, double y02_32516, Box* hood_31807, Value len_31791, Value Ol_31799) { 
double q2_32521 = 9.0;
{ double d_32522 = 0.15;
for (; (d_32522 < (m3_32515 - 0.02)); (void)(d_32522 = (d_32522 + 0.05))) {
(void)(q2_32521 = ({ double t64585 = q2_32521; Jmin(t64585, ({ double t64584 = ((y02_32516 + a3_32520) - f4014(Value(({ Value t64583 = get(hood_31807->v, NM(191), SITE(40218)); (num(t64583) - (d_32522 * 100.0)); })), len_31791, Ol_31799)); (t64584 / d_32522); })); }));
} }
return q2_32521;
}
// glass2 102783
Value f4024(Value P14_32538, Value d_32539, Value y02_32540, Value y12_32541, Value f3_32542) { Globals& G = *now_; if (missing(f3_32542)) f3_32542 = Value(1.6); 
(void)({ const Value t64607 = P14_32538; ({ const Value t64608[] = {d_32539, Value((2.0 * num(f3_32542))), TX(1408), Value(1.0)}; invoke(t64607, NM(156), SITE(40238), t64608, uint32_t(4)); }); });
(void)({ const Value t64609 = P14_32538; ({ const Value t64610[] = {d_32539, y02_32540, y12_32541, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t64609, NM(192), SITE(40239), t64610, uint32_t(4)); }); });
return undefined;
}
// who2 102787
Value f4025(Value P14_32543, Value x_32544, Value y_32545, Value s2_32546, double a2_32547) { Globals& G = *now_; if (missing(s2_32546)) s2_32546 = Value(1.0); if (missing(a2_32547)) a2_32547 = 0.5; 
if (truthy(get(get(P14_32543, NM(80), SITE(40240)), NM(514), SITE(40241)))) {
return undefined;
}
(void)({ const Value t64611 = P14_32543; ({ const Value t64612[] = {glue({TX(2295), ({ const Value t64613[] = {Value((num(x_32544) - (21.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64613, uint32_t(1)); }), TX(25), ({ const Value t64614[] = {Value((num(y_32545) - (33.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64614, uint32_t(1)); }), TX(2312), ({ const Value t64615[] = {Value((num(x_32544) - (21.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64615, uint32_t(1)); }), TX(25), ({ const Value t64616[] = {Value((num(y_32545) - (17.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64616, uint32_t(1)); }), TX(183), ({ const Value t64617[] = {Value((num(x_32544) - (10.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64617, uint32_t(1)); }), TX(25), ({ const Value t64618[] = {Value((num(y_32545) - (15.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64618, uint32_t(1)); }), TX(183), x_32544, TX(25), ({ const Value t64619[] = {Value((num(y_32545) - (14.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64619, uint32_t(1)); }), TX(2312), ({ const Value t64620[] = {add(x_32544, Value((10.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64620, uint32_t(1)); }), TX(25), ({ const Value t64621[] = {Value((num(y_32545) - (15.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64621, uint32_t(1)); }), TX(183), ({ const Value t64622[] = {add(x_32544, Value((21.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64622, uint32_t(1)); }), TX(25), ({ const Value t64623[] = {Value((num(y_32545) - (17.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64623, uint32_t(1)); }), TX(183), ({ const Value t64624[] = {add(x_32544, Value((21.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64624, uint32_t(1)); }), TX(25), ({ const Value t64625[] = {Value((num(y_32545) - (33.0 * num(s2_32546))))}; call(G.N4_3159, undefined, t64625, uint32_t(1)); }), TX(2297)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32547)}; invoke(t64611, NM(154), SITE(40242), t64612, uint32_t(3)); }); });
(void)({ const Value t64626 = P14_32543; ({ const Value t64627[] = {({ const Value t64628[] = {x_32544, y_32545, Value((8.6 * num(s2_32546))), Value((11.0 * num(s2_32546)))}; call(G.ov_3163, undefined, t64628, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32547)}; invoke(t64626, NM(154), SITE(40243), t64627, uint32_t(3)); }); });
return undefined;
}
// function 103489
Value w4051(const Call& c) { (void)c;     Value p_32653 = c[0]; 
return element(p_32653, 0.0);
}
// bone 128098
Value f4173(Value ax2_33357, Value ay2_33358, Value bx2_33359, Value by2_33360, Value l1_33361, Value l2_33362, Value side7_33363) { Globals& G = *now_; 
double dx_33364 = (num(bx2_33359) - num(ax2_33357)); double dy_33365 = (num(by2_33360) - num(ay2_33358)); double d_33366 = ({ double t66739 = dx_33364; Jhypot(t66739, dy_33365); });
double top2_33367 = (num(add(l1_33361, l2_33362)) - 0.003);
if ((d_33366 > top2_33367)) {
{
double f3_33370 = (top2_33367 / d_33366);
(void)(dx_33364 = (dx_33364 * f3_33370));
(void)(dy_33365 = (dy_33365 * f3_33370));
(void)(d_33366 = top2_33367);
}
}
if ((d_33366 < 0.08)) {
{
(void)(d_33366 = 0.08);
(void)(dy_33365 = (-d_33366));
(void)(dx_33364 = 0.0);
}
}
double a2_33368 = ({ double t66743 = ({ double t66742 = ({ double t66740 = (num(l1_33361) * num(l1_33361)); (t66740 - (num(l2_33362) * num(l2_33362))); }); (t66742 + ({ double t66741 = d_33366; (t66741 * d_33366); })); }); (t66743 / (2.0 * d_33366)); }); double h4_33369 = (std::sqrt(Jmax(0.0, ((num(l1_33361) * num(l1_33361)) - (a2_33368 * a2_33368)))) * num(side7_33363));
(void)({ Value t66747 = G.J3_3861; ({ const Value t66746 = add(ax2_33357, Value(({ double t66745 = ({ double t66744 = (dx_33364 * a2_33368); (t66744 - (dy_33365 * h4_33369)); }); (t66745 / d_33366); }))); put(t66747, Value(0.0), t66746); t66746; }); });
(void)({ Value t66751 = G.J3_3861; ({ const Value t66750 = add(ay2_33358, Value(({ double t66749 = ({ double t66748 = (dy_33365 * a2_33368); (t66748 + (dx_33364 * h4_33369)); }); (t66749 / d_33366); }))); put(t66751, Value(1.0), t66750); t66750; }); });
(void)({ Value t66753 = G.J3_3861; ({ const Value t66752 = add(ax2_33357, Value(dx_33364)); put(t66753, Value(2.0), t66752); t66752; }); });
(void)({ Value t66755 = G.J3_3861; ({ const Value t66754 = add(ay2_33358, Value(dy_33365)); put(t66755, Value(3.0), t66754); t66754; }); });
return undefined;
}
Value w4173(const Call& c) { (void)c;  return Value(f4173(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// over18 139653
Value f4270(Value s2_34002, Value k_34003) { 
(void)({ const Value t67925 = ({ const Value t67924 = get(s2_34002, NM(1815), SITE(42120)); Value t67923 = get(t67924, NM(1821), SITE(42118)); if (!truthy(t67923)) { t67923 = Value(array()); set(t67924, NM(1821), t67923, SITE(42119)); } t67923; }); ({ const Value t67926[] = {k_34003}; invoke(t67925, NM(5), SITE(42121), t67926, uint32_t(1)); }); });
(void)({ const Value t67927 = null; set(get(s2_34002, NM(1815), SITE(42122)), NM(1818), t67927, SITE(42123)); t67927; });
return undefined;
}
// function 139460
Value w4329(const Call& c) { (void)c;   const Value c2_34164 = c.fn->held_()[0];  Value g_34166 = c[0]; 
return Value(({ Value t68388 = get(g_34166, NM(898), SITE(42630)); !equal(t68388, get(c2_34164, NM(1), SITE(42631))); }));
}
// makeCar 140106
Value f4393(Value s2_34334, Value i_34335, Value wear3_34336) { Globals& G = *now_; if (missing(wear3_34336)) wear3_34336 = Value(0.5); 
Value c2_34337 = element(G.CARS3_4161, i_34335); Value car3_34339 = made(SHAPE(674), {Value(({ const Value t68923 = s2_34334; const double t68925 = num(get(t68923, NM(1), SITE(43084))); const double t68926 = (t68925 + 1.0); set(t68923, NM(1), Value(t68926), SITE(43085)); t68925; })), i_34335, f4394(wear3_34336, s2_34334), f4394(wear3_34336, s2_34334), f4394(wear3_34336, s2_34334), (truthy(get(c2_34337, NM(1807), SITE(43086))) ? f4394(wear3_34336, s2_34334) : Value(100.0)), ({ const Value t68927[] = {Value((100.0 - (num(wear3_34336) * num(({ const Value t68928[] = {s2_34334, Value(20.0), Value(60.0)}; call(G.between5_4156, undefined, t68928, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp28_4146, undefined, t68927, uint32_t(3)); }), made(SHAPE(671), {get(c2_34337, NM(1115), SITE(43087)), ({ const Value t68929[] = {Value((100.0 - (70.0 * f4379(s2_34334)))), Value(8.0), Value(95.0)}; call(G.clamp28_4146, undefined, t68929, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_34337, NM(9), SITE(43088)), TX(2798))) {
(void)({ const Value t68930 = made(SHAPE(675), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_34339, NM(1915), t68930, SITE(43089)); t68930; });
}
(void)({ const double t68937 = ({ const double t68936 = (Jround((({ double t68935 = ({ Value t68933 = ({ const Value t68932 = element(G.ODO_4225, i_34335); !t68932.none() ? t68932 : Value((9000.0 * num(({ const Value t68931[] = {Value((2026.0 - num(get(c2_34337, NM(368), SITE(43090))))), Value(2.0), Value(18.0)}; call(G.clamp28_4146, undefined, t68931, uint32_t(3)); })))); }); (num(t68933) * (0.65 + (0.7 * num(wear3_34336)))); }); (t68935 * num(({ const Value t68934[] = {s2_34334, Value(0.85), Value(1.15)}; call(G.between5_4156, undefined, t68934, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_34339, NM(1205), Value(t68936), SITE(43091)); t68936; }); set(car3_34339, NM(1822), Value(t68937), SITE(43092)); t68937; });
(void)({ const double t68938 = 0.0; set(car3_34339, NM(1863), Value(t68938), SITE(43093)); t68938; });
for (Walk t68939(({ const Value t68940[] = {s2_34334, ({ const Value t68941[] = {i_34335}; call(G.canHave_4182, undefined, t68941, uint32_t(1)); })}; call(G.shuffle_4158, undefined, t68940, uint32_t(2)); })); t68939.next();) { Value f3_34340 = t68939.now();
if (truthy(({ const bool t68943 = less(lengthOf(get(car3_34339, NM(1801), SITE(43094)), SITE(43095)), Value(3.0), 0); !t68943 ? Value(t68943) : ({ const Value t68942[] = {s2_34334, Value((0.1 + (0.16 * num(wear3_34336))))}; call(G.hit_4157, undefined, t68942, uint32_t(2)); }); }))) {
{
(void)({ const Value t68944 = get(car3_34339, NM(1801), SITE(43096)); ({ const Value t68945[] = {made(SHAPE(624), {f3_34340, Value(false)})}; invoke(t68944, NM(5), SITE(43097), t68945, uint32_t(1)); }); });
if (equal(f3_34340, TX(2571))) {
(void)({ const double t68946 = Jmin(num(get(car3_34339, NM(1808), SITE(43098))), 18.0); set(car3_34339, NM(1808), Value(t68946), SITE(43099)); t68946; });
}
if (equal(f3_34340, TX(1203))) {
(void)({ const double t68947 = Jmin(num(get(car3_34339, NM(1810), SITE(43100))), 24.0); set(car3_34339, NM(1810), Value(t68947), SITE(43101)); t68947; });
}
if (equal(f3_34340, TX(2799))) {
(void)({ const double t68948 = Jmin(num(get(car3_34339, NM(1780), SITE(43102))), 40.0); set(car3_34339, NM(1780), Value(t68948), SITE(43103)); t68948; });
}
}
}
}
for (Walk t68949(listed({TX(1091), TX(2550), TX(2551), TX(2549), TX(1430)})); t68949.next();) { Value k_34341 = t68949.now();
(void)({ const double t68950 = Jround(num(element(car3_34339, k_34341))); put(car3_34339, k_34341, Value(t68950)); t68950; });
}
(void)({ Value t68952 = get(car3_34339, NM(1824), SITE(43106)); ({ const double t68951 = Jround(num(get(get(car3_34339, NM(1824), SITE(43104)), NM(37), SITE(43105)))); set(t68952, NM(37), Value(t68951), SITE(43107)); t68951; }); });
(void)({ const Value t68955 = ({ const Value t68953[] = {({ const Value t68954 = get(s2_34334, NM(72), SITE(43108)); truthy(t68954) ? t68954 : Value(1.0); }), i_34335, get(car3_34339, NM(1), SITE(43109))}; call(G.coatFor_4229, undefined, t68953, uint32_t(3)); }); set(car3_34339, NM(990), t68955, SITE(43110)); t68955; });
return car3_34339;
}
Value w4393(const Call& c) { (void)c;  return Value(f4393(c[0], c[1], c[2])); }
// function 141827
Value w4504(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34719 = c.fn->held_()[0];  Value x_34725 = c[0]; Value y_34726 = c[1]; 
return Value(({ Value t70331 = ({ const Value t70329[] = {element(get(e_34719, NM(1969), SITE(44325)), x_34725)}; call(G.isRival_4247, undefined, t70329, uint32_t(1)); }); (num(t70331) - num(({ const Value t70330[] = {element(get(e_34719, NM(1969), SITE(44326)), y_34726)}; call(G.isRival_4247, undefined, t70330, uint32_t(1)); }))); }));
}
// function 143471
Value w4632(const Call& c) { (void)c;   const Value w_35215 = c.fn->held_()[0]; const Value k_35212 = c.fn->held_()[1]; const double top2_35220 = num(c.fn->held_()[2]); const Value X_35213 = c.fn->held_()[3]; const Value P14_35210 = c.fn->held_()[4];  Value p2_35237 = c[0]; 
double L2_35238 = (num(w_35215) / num(k_35212)); double up6_35239 = (top2_35220 / num(k_35212));
{ double a2_35240 = (Jmod((num(({ const Value t72139[] = {get(P14_35210, NM(99), SITE(46041))}; call(X_35213, undefined, t72139, uint32_t(1)); })) / num(k_35212)), 1.4) - 1.4);
for (; (a2_35240 < L2_35238); (void)(a2_35240 = (a2_35240 + 1.4))) {
{
(void)({ const Value t72140 = p2_35237; ({ const Value t72141[] = {Value(a2_35240), Value(0.0), Value(0.1), Value(up6_35239), TX(3530), Value(0.0)}; invoke(t72140, NM(97), SITE(46042), t72141, uint32_t(6)); }); });
if ((up6_35239 > 0.5)) {
(void)({ const Value t72142 = p2_35237; ({ const Value t72143[] = {listed({listed({Value((a2_35240 + 0.05)), Value(0.0)}), listed({Value((a2_35240 + 0.75)), Value(Jmin(up6_35239, 0.75))}), listed({Value((a2_35240 + 1.45)), Value(0.0)})}), TX(3531), Value(0.05)}; invoke(t72142, NM(156), SITE(46043), t72143, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t72144 = p2_35237; ({ const Value t72145[] = {Value(0.0), Value(0.0), Value(L2_35238), Value(0.1), TX(3532)}; invoke(t72144, NM(97), SITE(46044), t72145, uint32_t(5)); }); });
return undefined;
}
// bury 143605
Value f4674(Value m3_35311, double y_35312, Value f3_35313, double rot_35314, double sc_35315, Value p_35297, Value X_35300, Value g_35301, Value k_35299) { if (missing(rot_35314)) rot_35314 = 0.0; if (missing(sc_35315)) sc_35315 = 1.0; 
return ({ const Value t72313 = p_35297; ({ const Value t72314[] = {({ const Value t72315[] = {m3_35311}; call(X_35300, undefined, t72315, uint32_t(1)); }), add(g_35301, Value((y_35312 * num(k_35299)))), Value(function(w4675, "", 1, {f3_35313, Value(rot_35314), Value(sc_35315)}, 2))}; invoke(t72313, NM(6), SITE(46138), t72314, uint32_t(3)); }); });
}
// function 144764
Value w4751(const Call& c) { (void)c;   const Value w_35615 = c.fn->held_()[0]; const Value k_35612 = c.fn->held_()[1]; const double top2_35620 = num(c.fn->held_()[2]); const Value X_35613 = c.fn->held_()[3]; const Value P14_35610 = c.fn->held_()[4];  Value p2_35633 = c[0]; 
double L2_35634 = (num(w_35615) / num(k_35612)); double up6_35635 = (top2_35620 / num(k_35612));
{ double a2_35636 = (Jmod((num(({ const Value t72963[] = {get(P14_35610, NM(99), SITE(46563))}; call(X_35613, undefined, t72963, uint32_t(1)); })) / num(k_35612)), 1.5) - 1.5);
for (; (a2_35636 < L2_35634); (void)(a2_35636 = (a2_35636 + 1.5))) {
{
(void)({ const Value t72964 = p2_35633; ({ const Value t72965[] = {Value(a2_35636), Value(0.0), Value(0.12), Value(up6_35635), TX(3682), Value(0.0)}; invoke(t72964, NM(97), SITE(46564), t72965, uint32_t(6)); }); });
if ((up6_35635 > 0.5)) {
(void)({ const Value t72966 = p2_35633; ({ const Value t72967[] = {listed({listed({Value((a2_35636 + 0.06)), Value(0.0)}), listed({Value((a2_35636 + 0.8)), Value(Jmin(up6_35635, 0.8))}), listed({Value((a2_35636 + 1.56)), Value(0.0)})}), TX(3683), Value(0.06)}; invoke(t72966, NM(156), SITE(46565), t72967, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// view 145394
Value w4819(const Call& c) { (void)c;   const Value near11_35841 = c.fn->held_()[0]; const Value all6_35842 = c.fn->held_()[1];  Value t_35843 = c[0]; 
return (less(t_35843, Value(8.7), 0) ? near11_35841 : all6_35842);
}
// function 145703
Value w4831(const Call& c) { (void)c;   const Value R3_35895 = c.fn->held_()[0];  Value q2_35926 = c[0]; 
return Value((num(q2_35926) * (0.68 + (0.4 * num(call(R3_35895, undefined, nullptr, uint32_t(0)))))));
}
// hang 145706
Value f4833(Value id_35929, Value f3_35930, Value p_35894, Value X_35889, Value B8_35893, Value k_35888, Value P14_35886) { 
Value q2_35931 = f4832(id_35929, P14_35886);
if (truthy(q2_35931)) {
(void)({ const Value t73672 = p_35894; ({ const Value t73673[] = {({ const Value t73674[] = {get(q2_35931, NM(0), SITE(46943))}; call(X_35889, undefined, t73674, uint32_t(1)); }), Value((num(B8_35893) - (num(get(q2_35931, NM(33), SITE(46944))) * num(k_35888)))), f3_35930}; invoke(t73672, NM(6), SITE(46945), t73673, uint32_t(3)); }); });
}
return undefined;
}
// function 145792
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35968 = c[0]; 
(void)({ const Value t73831 = p2_35968; ({ const Value t73832[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU70_4508), ({ const Value t73833[] = {TX(3826)}; call(dim6_35898, undefined, t73833, uint32_t(1)); }), Value(0.02)}; invoke(t73831, NM(146), SITE(47028), t73832, uint32_t(7)); }); });
(void)({ const Value t73834 = p2_35968; ({ const Value t73835[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t73836[] = {TX(3826)}; call(dim6_35898, undefined, t73836, uint32_t(1)); }), Value(0.02)}; invoke(t73834, NM(156), SITE(47029), t73835, uint32_t(3)); }); });
return undefined;
}
// function 146543
Value w4892(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36112 = c[0]; 
return ({ const Value t74435[] = {p2_36112, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(3933), TX(3566)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(3939), TX(3964)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(3965), TX(3720)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(3887), TX(3966)})})}; call(G.tins_3761, undefined, t74435, uint32_t(2)); });
}
// function 148042
Value w5064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36596 = c[0]; 
return ({ const Value t75560[] = {p2_36596, Value(1.0)}; call(G.shadesOn_4589, undefined, t75560, uint32_t(2)); });
}
// function 148097
Value w5086(const Call& c) { (void)c;   const Value P14_36638 = c.fn->held_()[0];  Value m3_36655 = c[0]; 
return ({ const Value t75658 = ({ const Value t75656 = m3_36655; !truthy(t75656) ? t75656 : Value(({ Value t75655 = get(m3_36655, NM(0), SITE(48064)); less(t75655, Value((num(get(P14_36638, NM(37), SITE(48065))) - 0.5)), 1); })); }); !truthy(t75658) ? t75658 : Value(({ Value t75657 = get(m3_36655, NM(0), SITE(48066)); less(t75657, add(get(P14_36638, NM(264), SITE(48067)), Value(0.4)), 0); })); });
}
// filmOf 148213
Value f5119(Value a2_36742, Value s2_36743, Value n3_36744, Value coat3_36745) { Globals& G = *now_; 
Value d0_36746 = ({ Value t75835; t75835 = ({ const Value t75836 = get(s2_36743, NM(1815), SITE(48174)); if (t75836.none()) goto L75834; get(t75836, NM(1818), SITE(48175)); }); L75834: t75835; }); Value d1_36747 = ({ Value t75838; t75838 = ({ const Value t75839 = get(n3_36744, NM(1815), SITE(48176)); if (t75839.none()) goto L75837; get(t75839, NM(1818), SITE(48177)); }); L75837: t75838; }); Value k_36748 = ({ const Value t75846 = ({ Value t75841; t75841 = ({ const Value t75842 = d1_36747; if (t75842.none()) goto L75840; get(t75842, NM(107), SITE(48178)); }); L75840: t75841; }); truthy(t75846) ? t75846 : ({ Value t75844; t75844 = ({ const Value t75845 = d0_36746; if (t75845.none()) goto L75843; get(t75845, NM(107), SITE(48179)); }); L75843: t75844; }); }); Value c2_36749 = ({ const Value t75851 = ({ const Value t75847 = get(n3_36744, NM(1363), SITE(48180)); ({ const Value t75848[] = {Value(function(w5120, "", 1, {d1_36747, d0_36746}, 2))}; invoke(t75847, NM(326), SITE(48181), t75848, uint32_t(1)); }); }); truthy(t75851) ? t75851 : ({ const Value t75849 = get(s2_36743, NM(1363), SITE(48182)); ({ const Value t75850[] = {Value(function(w5121, "", 1, {d1_36747, d0_36746}, 2))}; invoke(t75849, NM(326), SITE(48183), t75850, uint32_t(1)); }); }); }); Value was_36750 = ({ const Value t75852 = get(s2_36743, NM(1363), SITE(48184)); ({ const Value t75853[] = {Value(function(w5122, "", 1, {c2_36749}, 2))}; invoke(t75852, NM(326), SITE(48185), t75853, uint32_t(1)); }); }); Value base9_36751 = ({ const Value t75856 = c2_36749; !truthy(t75856) ? t75856 : made(SHAPE(849), {k_36748, get(c2_36749, NM(78), SITE(48186)), ({ const Value t75854[] = {c2_36749}; call(coat3_36745, undefined, t75854, uint32_t(1)); }), get(n3_36744, NM(1789), SITE(48187)), ({ double t75855 = ((num(get(n3_36744, NM(368), SITE(48188))) - 1.0) * 20.0); add(Value(t75855), get(n3_36744, NM(1789), SITE(48189))); })}); });
if (!truthy(k_36748)) {
return null;
}
if ((equal(({ Value t75858; t75858 = ({ const Value t75859 = get(n3_36744, NM(735), SITE(48190)); if (t75859.none()) goto L75857; get(t75859, NM(107), SITE(48191)); }); L75857: t75858; }), TX(2590)) && !equal(({ Value t75861; t75861 = ({ const Value t75862 = get(s2_36743, NM(735), SITE(48192)); if (t75862.none()) goto L75860; get(t75862, NM(107), SITE(48193)); }); L75860: t75861; }), TX(2590)))) {
return made(SHAPE(850), {TX(3647), base9_36751});
}
if ((equal(({ Value t75864; t75864 = ({ const Value t75865 = get(s2_36743, NM(735), SITE(48194)); if (t75865.none()) goto L75863; get(t75865, NM(107), SITE(48195)); }); L75863: t75864; }), TX(2590)) && equal(({ Value t75867; t75867 = ({ const Value t75868 = d1_36747; if (t75868.none()) goto L75866; get(t75868, NM(1459), SITE(48196)); }); L75866: t75867; }), TX(2606)))) {
return (truthy(({ const Value t75869[] = {made(SHAPE(137), {k_36748})}; call(G.kin2_4586, undefined, t75869, uint32_t(1)); })) ? made(SHAPE(850), {TX(2606), base9_36751}) : null);
}
if ((equal(({ Value t75871; t75871 = ({ const Value t75872 = get(n3_36744, NM(735), SITE(48197)); if (t75872.none()) goto L75870; get(t75872, NM(107), SITE(48198)); }); L75870: t75871; }), TX(2592)) && !equal(({ Value t75874; t75874 = ({ const Value t75875 = get(s2_36743, NM(735), SITE(48199)); if (t75875.none()) goto L75873; get(t75875, NM(107), SITE(48200)); }); L75873: t75874; }), TX(2592)))) {
return made(SHAPE(850), {TX(4171), base9_36751});
}
if (truthy(({ const Value t75884 = ({ const Value t75883 = ({ const Value t75882 = ({ Value t75877; t75877 = ({ const Value t75878 = c2_36749; if (t75878.none()) goto L75876; get(t75878, NM(1818), SITE(48201)); }); L75876: t75877; }); !truthy(t75882) ? t75882 : ({ Value t75880; t75880 = ({ const Value t75881 = was_36750; if (t75881.none()) goto L75879; get(t75881, NM(1818), SITE(48202)); }); L75879: t75880; }); }); !truthy(t75883) ? t75883 : get(was_36750, NM(892), SITE(48203)); }); !truthy(t75884) ? t75884 : Value(!truthy(get(c2_36749, NM(892), SITE(48204)))); }))) {
return made(SHAPE(850), {TX(4172), base9_36751});
}
if ((equal(({ Value t75886; t75886 = ({ const Value t75887 = d0_36746; if (t75887.none()) goto L75885; get(t75887, NM(1459), SITE(48205)); }); L75885: t75886; }), TX(643)) && equal(({ Value t75889; t75889 = ({ const Value t75890 = d1_36747; if (t75890.none()) goto L75888; get(t75890, NM(1459), SITE(48206)); }); L75888: t75889; }), TX(2576)))) {
return made(SHAPE(850), {TX(2576), ({ Obj* t75891 = object(2); copyInto(t75891, base9_36751); t75891->put(NM(2105), (equal(a2_36742, TX(4173)) ? TX(2610) : (equal(a2_36742, TX(2556)) ? TX(2556) : (truthy(({ const Value t75892 = listed({TX(2730), TX(1278)}); ({ const Value t75893[] = {a2_36742}; invoke(t75892, NM(241), SITE(48207), t75893, uint32_t(1)); }); })) ? TX(2730) : (equal(a2_36742, TX(2798)) ? TX(15) : TX(2610)))))); Value{t75891}; })});
}
if ((equal(({ Value t75895; t75895 = ({ const Value t75896 = get(n3_36744, NM(735), SITE(48208)); if (t75896.none()) goto L75894; get(t75896, NM(107), SITE(48209)); }); L75894: t75895; }), TX(2605)) && !equal(({ Value t75898; t75898 = ({ const Value t75899 = get(s2_36743, NM(735), SITE(48210)); if (t75899.none()) goto L75897; get(t75899, NM(107), SITE(48211)); }); L75897: t75898; }), TX(2605)))) {
return made(SHAPE(850), {TX(4174), base9_36751});
}
if (truthy(({ const Value t75901 = ({ const Value t75900 = d0_36746; !truthy(t75900) ? t75900 : Value(!truthy(d1_36747)); }); !truthy(t75901) ? t75901 : Value(equal(get(d0_36746, NM(1459), SITE(48212)), TX(2576))); }))) {
return made(SHAPE(850), {TX(4175), base9_36751});
}
return null;
}
// function 148484
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36959 = c.fn->held_()[0]; const Value y_36960 = c.fn->held_()[1]; const double u_36958 = num(c.fn->held_()[2]); const Value t_36957 = c.fn->held_()[3]; const Value f3_36961 = c.fn->held_()[4];  Value p_36963 = c[0]; 
(void)({ const Value t76245[] = {p_36963, x_36959, y_36960, Value((0.5 + (0.5 * u_36958)))}; call(G.caliper_3724, undefined, t76245, uint32_t(4)); });
if (less(t_36957, Value(1.4), 1)) {
for (Walk t76246(listed({Value(0.0), Value(1.0)})); t76246.next();) { Value n3_36964 = t76246.now();
(void)({ const Value t76247 = p_36963; ({ const Value t76248[] = {Value(({ double t76250 = (num(x_36959) - 0.02); (t76250 + ({ double t76249 = (num(n3_36964) * 0.07); (t76249 * num(add(Value(1.0), f3_36961))); })); })), ({ const Value t76251[] = {Value((num(y_36960) - 0.04)), Value(0.0), Value((num(f3_36961) * num(f3_36961)))}; call(G.mix27_4636, undefined, t76251, uint32_t(3)); }), Value(0.045), Value((less(f3_36961, Value(1.0), 0) ? 0.03 : 0.008)), TX(4218), Value(0.6)}; invoke(t76247, NM(97), SITE(48440), t76248, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76252[] = {t_36957, Value(2.0), Value(2.6)}; call(G.on8_4641, undefined, t76252, uint32_t(3)); }))) {
(void)({ const Value t76253 = p_36963; ({ const Value t76254[] = {({ const Value t76255[] = {add(x_36959, Value(0.12)), Value((num(x_36959) - 0.02)), ({ const Value t76256[] = {t_36957, Value(2.0), Value(2.5)}; call(G.S21_4640, undefined, t76256, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76255, uint32_t(3)); }), Value((num(y_36960) - 0.02)), Value(0.04), Value(0.045), TX(4219), Value(0.8)}; invoke(t76253, NM(97), SITE(48441), t76254, uint32_t(6)); }); });
}
return undefined;
}
// pipe4 148640
Value f5202(Value c2_37110) { Globals& G = *now_; 
const Value t76500 = c2_37110; needObject(t76500); Value G14_37111 = get(t76500, NM(398), SITE(48568)); bool lift6_37112 = equal(get(c2_37110, NM(877), SITE(48569)), TX(2710)); double up6_37113 = (lift6_37112 ? 1.55 : 0.0); double F6_37114 = (lift6_37112 ? 0.0 : (-G.DEEP4_4388)); double X_37115 = (lift6_37112 ? (({ Value t76501 = get(get(G14_37111, NM(508), SITE(48570)), NM(0), SITE(48571)); (num(t76501) - num(get(get(G14_37111, NM(508), SITE(48572)), NM(97), SITE(48573)))); }) - 0.02) : (num(get(G14_37111, NM(99), SITE(48574))) - 1.25)); double y02_37116 = (num(add(Value(up6_37113), get(G14_37111, NM(503), SITE(48575)))) - 0.08); double mx_37117 = (X_37115 + 0.75); Value HITS_37118 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(760), {TX(3644), listed({Value((X_37115 + 0.3)), Value((lift6_37112 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_37110, NM(877), SITE(48576)), TX(3644)})}), ({ Arr* t76502 = array(3); spread(t76502, ({ const Value t76503[] = {HITS_37118, TX(3649)}; call(G.cue_4422, undefined, t76503, uint32_t(2)); })); t76502->push(listed({Value(1.28), TX(3650)})); spread(t76502, ({ const Value t76504[] = {({ const Value t76505[] = {Value(2.82), Value(4.6)}; call(G.backs2_4418, undefined, t76505, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76504, uint32_t(2)); })); Value{t76502}; }), Value(function(w5203, "at", 1, {c2_37110, Value(mx_37117), Value(F6_37114), Value(y02_37116), Value(X_37115), HITS_37118, Value(up6_37113), Value(lift6_37112)}, 0))});
}
Value w5202(const Call& c) { (void)c;  return Value(f5202(c[0])); }
// function 149112
Value w5251(const Call& c) { (void)c;   const Value mem_37280 = c.fn->held_()[0];  Value a2_37290 = c[0]; Value b_37291 = c[1]; 
return Value(({ Value t76804 = ({ const Value t76802 = element(mem_37280, a2_37290); !t76802.none() ? t76802 : Value((-99.0)); }); (num(t76804) - num(({ const Value t76803 = element(mem_37280, b_37291); !t76803.none() ? t76803 : Value((-99.0)); }))); }));
}
// function 151365
Value w5308(const Call& c) { (void)c;   const Value q2_37578 = c.fn->held_()[0];  Value o2_37582 = c[0]; 
return Value(({ Value t77370 = get(o2_37582, NM(1), SITE(49189)); equal(t77370, get(q2_37578, NM(1), SITE(49190))); }));
}
// start2 151404
Value f5313(Value c2_37588, Value d_37589) { Globals& G = *now_; 
Value a2_37590 = f5241(TX(2565), ({ Obj* t77375 = object(8); copyInto(t77375, c2_37588); t77375->put(NM(877), ({ const Value t77376[] = {get(d_37589, NM(392), SITE(49199))}; call(G.HOST_4713, undefined, t77376, uint32_t(1)); })); t77375->put(NM(392), get(d_37589, NM(392), SITE(49200))); t77375->put(NM(990), get(d_37589, NM(990), SITE(49201))); t77375->put(NM(2057), get(d_37589, NM(2057), SITE(49202))); t77375->put(NM(2058), get(d_37589, NM(2058), SITE(49203))); t77375->put(NM(314), Value(1.0)); t77375->put(NM(522), get(d_37589, NM(522), SITE(49204))); Value{t77375}; })); Value said_37591 = Value(object());
return ({ Obj* t77377 = object(4); copyInto(t77377, a2_37590); t77377->put(NM(522), get(d_37589, NM(522), SITE(49205))); t77377->put(NM(205), ({ const Value t77380 = ({ const Value t77378 = get(a2_37590, NM(205), SITE(49206)); ({ const Value t77379[] = {Value(function(w5314, "", 1, {said_37591, d_37589}, 2))}; invoke(t77378, NM(41), SITE(49207), t77379, uint32_t(1)); }); }); ({ const Value t77381[] = {Value(function(w5316, "", 1, {d_37589}, 2))}; invoke(t77380, NM(4), SITE(49208), t77381, uint32_t(1)); }); })); t77377->put(NM(912), Value((num(get(a2_37590, NM(11), SITE(49209))) - 0.05))); Value{t77377}; });
}
// function 158004
Value w5423(const Call& c) { Globals& G = *now_; (void)c;     Value b_37979 = c[0]; 
return ({ const Value t78501 = get(b_37979, NM(43), SITE(50330)); ({ const Value t78502[] = {TX(2241), Value(({ Value t78503 = get(get(b_37979, NM(2223), SITE(50331)), NM(886), SITE(50332)); equal(t78503, (truthy(get(G.S36_4984, NM(2158), SITE(50334))) ? TX(4415) : get(G.S36_4984, NM(288), SITE(50333)))); }))}; invoke(t78501, NM(44), SITE(50335), t78502, uint32_t(2)); }); });
}
// function 272
Value w5506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t79724 = false; set(self, NM(891), Value(t79724), SITE(51685)); t79724; });
return undefined;
}
// mix 412
Value w5526(const Call& c) { (void)c;     Value a2_38240 = c[0]; Value b_38241 = c[1]; Value t_38242 = c[2]; 
return add(a2_38240, Value(((num(b_38241) - num(a2_38240)) * num(t_38242))));
}
// spring 625
Value w5552(const Call& c) { (void)c;     Value q2_38315 = c[0]; Value to_38316 = c[1]; Value w_38317 = c[2]; Value dt_38318 = c[3]; 
double e_38319 = std::exp(((-num(w_38317)) * num(dt_38318))); double d_38320 = (num(get(q2_38315, NM(0), SITE(51858))) - num(to_38316)); double j_38321 = (num(({ Value t79966 = get(q2_38315, NM(141), SITE(51859)); add(t79966, Value((num(w_38317) * d_38320))); })) * num(dt_38318));
(void)({ const double t79968 = (({ Value t79967 = get(q2_38315, NM(141), SITE(51860)); (num(t79967) - (num(w_38317) * j_38321)); }) * e_38319); set(q2_38315, NM(141), Value(t79968), SITE(51861)); t79968; });
(void)({ const Value t79969 = add(to_38316, Value(((d_38320 + j_38321) * e_38319))); set(q2_38315, NM(0), t79969, SITE(51862)); t79969; });
return undefined;
}
// thing2 1004
Value f5580(double X_38592, double z_38593, double W6_38594, double H5_38595, Value col_38596, bool round13_38597, Value k_38598, Value f3_38543, Value dz_38544, double sm_38559, Value PX_38545, Value PY_38546, Value world_38547, Value q2_38557, Value box10_38553, Value right_38554, Value open10_38560, Value c2_38542, Value css11_38550) { Globals& G = *now_; if (missing(k_38598)) k_38598 = Value(1.0); 
double m3_38599 = (num(f3_38543) / num(add(Value(z_38593), dz_38544))); double sx_38600 = (sm_38559 * m3_38599); double w_38601 = (W6_38594 * m3_38599); Value x_38602 = ({ const Value t80590[] = {Value(X_38592), Value(z_38593)}; call(PX_38545, undefined, t80590, uint32_t(2)); }); Value y_38603 = ({ const Value t80591[] = {({ const Value t80592 = world_38547; ({ const Value t80593[] = {Value(X_38592)}; invoke(t80592, NM(338), SITE(52381), t80593, uint32_t(1)); }); }), Value(z_38593)}; call(PY_38546, undefined, t80591, uint32_t(2)); }); double a2_38604 = (((w_38601 / (w_38601 + sx_38600)) * num(q2_38557)) * num(k_38598));
if (((({ Value t80594 = add(add(x_38602, Value(w_38601)), Value(sx_38600)); less(t80594, get(box10_38553, NM(0), SITE(52382)), 0); }) || less(Value(((num(x_38602) - w_38601) - sx_38600)), right_38554, 1)) || !truthy(({ const Value t80595[] = {Value(X_38592)}; call(open10_38560, undefined, t80595, uint32_t(1)); })))) {
return undefined;
}
double h4_38605 = (H5_38595 * m3_38599); double x02_38606 = (num(x_38602) - ((w_38601 + sx_38600) / 2.0)); Value x12_38607 = add(x_38602, Value(((w_38601 + sx_38600) / 2.0))); Value g_38608 = ({ const Value t80596 = c2_38542; ({ const Value t80597[] = {Value(x02_38606), Value(0.0), x12_38607, Value(0.0)}; invoke(t80596, NM(225), SITE(52383), t80597, uint32_t(4)); }); }); Value e_38609 = ({ const Value t80598[] = {Value((sx_38600 / (w_38601 + sx_38600))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t80598, uint32_t(3)); });
(void)({ const Value t80599 = g_38608; ({ const Value t80600[] = {Value(0.0), ({ const Value t80601[] = {col_38596, Value(0.0)}; call(css11_38550, undefined, t80601, uint32_t(2)); })}; invoke(t80599, NM(226), SITE(52384), t80600, uint32_t(2)); }); });
(void)({ const Value t80602 = g_38608; ({ const Value t80603[] = {e_38609, ({ const Value t80604[] = {col_38596, Value(a2_38604)}; call(css11_38550, undefined, t80604, uint32_t(2)); })}; invoke(t80602, NM(226), SITE(52385), t80603, uint32_t(2)); }); });
(void)({ const Value t80605 = g_38608; ({ const Value t80606[] = {Value((1.0 - num(e_38609))), ({ const Value t80607[] = {col_38596, Value(a2_38604)}; call(css11_38550, undefined, t80607, uint32_t(2)); })}; invoke(t80605, NM(226), SITE(52386), t80606, uint32_t(2)); }); });
(void)({ const Value t80608 = g_38608; ({ const Value t80609[] = {Value(1.0), ({ const Value t80610[] = {col_38596, Value(0.0)}; call(css11_38550, undefined, t80610, uint32_t(2)); })}; invoke(t80608, NM(226), SITE(52387), t80609, uint32_t(2)); }); });
(void)({ const Value t80611 = g_38608; set(c2_38542, NM(49), t80611, SITE(52388)); t80611; });
if (round13_38597) {
{
(void)({ const Value t80612 = c2_38542; invoke(t80612, NM(132), SITE(52389), nullptr, uint32_t(0)); });
(void)({ const Value t80613 = c2_38542; ({ const Value t80614[] = {x_38602, y_38603, Value(((w_38601 + sx_38600) / 2.0)), Value(h4_38605), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t80613, NM(133), SITE(52390), t80614, uint32_t(7)); }); });
(void)({ const Value t80615 = c2_38542; invoke(t80615, NM(134), SITE(52391), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t80616 = c2_38542; ({ const Value t80617[] = {Value(x02_38606), Value((num(y_38603) - h4_38605)), Value((num(x12_38607) - x02_38606)), Value((h4_38605 + 4.0))}; invoke(t80616, NM(235), SITE(52392), t80617, uint32_t(4)); }); });
}
return undefined;
}
// setCar 1823
Value w5671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39021 = c[0]; 
(void)({ const Value t81523 = car3_39021; set(self, NM(898), t81523, SITE(53246)); t81523; });
(void)({ const Value t81531 = listed({listed({TX(4732), TX(4735), Value((num(get(car3_39021, NM(1749), SITE(53247))) * 1.1)), get(G.C_113, NM(59), SITE(53248)), Value(0.0), Value(1.0), TX(4713)}), listed({TX(4733), TX(4736), get(car3_39021, NM(2165), SITE(53249)), get(G.C_113, NM(867), SITE(53250)), Value(0.0), get(G.U_107, NM(107), SITE(53251)), get(G.U_107, NM(86), SITE(53252))}), listed({TX(4734), TX(4562), Value(1.0), get(G.C_113, NM(1751), SITE(53253)), Value(0.0), Value(100.0), TX(4425)}), listed({TX(4499), TX(4737), Value(1.0), get(G.C_113, NM(510), SITE(53254)), Value(0.0), Value(100.0), TX(4425)}), (equal(get(car3_39021, NM(1884), SITE(53270)), TX(2801)) ? (truthy(get(car3_39021, NM(1414), SITE(53261))) ? listed({TX(4668), TX(4669), get(car3_39021, NM(2162), SITE(53255)), get(G.C_113, NM(1803), SITE(53256)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53257)), NM(2376), SITE(53258)), 0.0), ({ const Value t81524 = G.U_107; ({ const Value t81525[] = {TX(4215)}; invoke(t81524, NM(18), SITE(53259), t81525, uint32_t(1)); }); })}) : listed({TX(1340), TX(4738), Value(1.6), get(G.C_113, NM(1803), SITE(53260)), Value((-1.6)), Value(1.0), TX(1340)})) : listed({TX(4510), TX(4685), Value((num(get(car3_39021, NM(1803), SITE(53262))) * 1.8)), get(G.C_113, NM(1803), SITE(53263)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53264)), NM(1803), SITE(53265)), 0.0), ({ const Value t81526 = G.U_107; ({ const Value t81527[] = {TX(4510)}; invoke(t81526, NM(18), SITE(53266), t81527, uint32_t(1)); }); }), ({ const Value t81528 = element(get(get(G.U_107, NM(524), SITE(53267)), NM(1803), SITE(53268)), 2.0); truthy(t81528) ? t81528 : Value(0.0); }), ({ const Value t81529 = G.U_107; ({ const Value t81530[] = {TX(4510), Value(2.0)}; invoke(t81529, NM(2381), SITE(53269), t81530, uint32_t(2)); }); })}))}); set(self, NM(374), t81531, SITE(53271)); t81531; });
(void)({ const Value t81532 = self; invoke(t81532, NM(149), SITE(53272), nullptr, uint32_t(0)); });
(void)({ const bool t81533 = true; set(get(self, NM(81), SITE(53273)), NM(2227), Value(t81533), SITE(53274)); t81533; });
return undefined;
}
// function 1975
Value w5697(const Call& c) { (void)c;   const Value ys_39116 = c.fn->held_()[0]; Box* m3_39117 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39129 = c[0]; Value i_39130 = c[1]; 
if (less(v_39129, element(ys_39116, m3_39117->v), 1)) {
(void)(m3_39117->v = i_39130);
}
return undefined;
}
// function 3771
Value w5850(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_40190 = c.fn->held_()[1]; const Value W6_40193 = c.fn->held_()[2];  const Value t84434 = listOf(c[0]); Value X_40199 = element(t84434, 0.0); Value y_40200 = element(t84434, 1.0); Value d_40201 = element(t84434, 2.0); Value a2_40202 = element(t84434, 3.0); Value b_40203 = element(t84434, 4.0); Value i_40204 = c[1]; 
{ double k_40205 = 0.0;
for (; (k_40205 <= 4.0); (k_40205 = (k_40205 + 1.0))) {
{
Value w_40206 = ({ const Value t84436[] = {Value((num(d_40201) * ((-52.0) + (20.0 * k_40205))))}; call(clk2_39174, undefined, t84436, uint32_t(1)); }); double c2_40207 = std::cos(num(w_40206)); double s2_40208 = std::sin(num(w_40206));
(void)({ const Value t84437 = p_40190; ({ const Value t84438[] = {((truthy(i_40204) ? (k_40205 == 4.0) : (k_40205 == 0.0)) ? TX(5109) : W6_40193), Value((truthy(Jmod(k_40205, 2.0)) ? 1.0 : 2.0)), add(X_40199, Value((c2_40207 * 20.5))), add(y_40200, Value((s2_40208 * 20.5))), add(X_40199, Value((c2_40207 * 15.8))), add(y_40200, Value((s2_40208 * 15.8)))}; invoke(t84437, NM(195), SITE(55022), t84438, uint32_t(6)); }); });
}
} }
(void)({ const Value t84439 = p_40190; ({ const Value t84440[] = {a2_40202, Value((num(X_40199) - (num(d_40201) * 11.0))), add(y_40200, Value(6.0)), Value(6.4), W6_40193, made(SHAPE(96), {Value(5.0)})}; invoke(t84439, NM(565), SITE(55023), t84440, uint32_t(6)); }); });
(void)({ const Value t84441 = p_40190; ({ const Value t84442[] = {b_40203, add(X_40199, Value((num(d_40201) * 11.0))), add(y_40200, Value(6.0)), Value(6.4), W6_40193, made(SHAPE(96), {Value(5.0)})}; invoke(t84441, NM(565), SITE(55024), t84442, uint32_t(6)); }); });
return undefined;
}
// crackle 4966
Value w5924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40705 = c[0]; Value t_40706 = c[1]; Value w_40707 = c[2]; Value h4_40708 = c[3]; Value c2_40709 = c[4]; 
Value x_40710 = get(self, NM(0), SITE(55580));
Box* s2_40711 = box(Value(11.0));

(void)({ const Value t85337 = x_40710; invoke(t85337, NM(54), SITE(55581), nullptr, uint32_t(0)); });
(void)({ const Value t85338 = x_40710; invoke(t85338, NM(254), SITE(55582), nullptr, uint32_t(0)); });
(void)({ const Value t85339 = c2_40709; set(x_40710, NM(49), t85339, SITE(55583)); t85339; });
{ double i_40713 = 0.0;
for (; ({ double t85341 = i_40713; (t85341 < ((num(w_40707) * num(h4_40708)) / 9.0)); }); (i_40713 = (i_40713 + 1.0))) {
(void)({ const Value t85342 = x_40710; ({ const Value t85343[] = {add(l_40705, Value((f5925(s2_40711) * num(w_40707)))), add(t_40706, Value((f5925(s2_40711) * num(h4_40708)))), Value(0.7), Value(0.7)}; invoke(t85342, NM(235), SITE(55584), t85343, uint32_t(4)); }); });
} }
(void)({ const Value t85344 = x_40710; invoke(t85344, NM(61), SITE(55585), nullptr, uint32_t(0)); });
return undefined;
}
// band 5742
Value w5988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41061 = c[0]; Value f0_41062 = c[1]; Value f1_41063 = c[2]; Value c2_41064 = c[3]; 
Value x_41065 = get(p_41061, NM(0), SITE(56343));
if (less(f1_41063, f0_41062, 2)) {
return undefined;
}
(void)({ const Value t86543 = x_41065; invoke(t86543, NM(132), SITE(56344), nullptr, uint32_t(0)); });
double n3_41066 = Jmax(2.0, std::ceil(((num(f1_41063) - num(f0_41062)) * 34.0)));
{ double i_41067 = 0.0;
for (; (i_41067 <= n3_41066); (i_41067 = (i_41067 + 1.0))) {
{
Value f3_41068 = ({ const Value t86545[] = {f0_41062, f1_41063, Value((i_41067 / n3_41066))}; call(G.mix2_169, undefined, t86545, uint32_t(3)); });
(void)({ const Value t86546 = x_41065; ({ const Value t86547[] = {({ const Value t86548 = self; ({ const Value t86549[] = {f3_41068}; invoke(t86548, NM(76), SITE(56345), t86549, uint32_t(1)); }); }), ({ const Value t86550 = self; ({ const Value t86551[] = {f3_41068}; invoke(t86550, NM(38), SITE(56346), t86551, uint32_t(1)); }); })}; invoke(t86546, NM(138), SITE(56347), t86547, uint32_t(2)); }); });
}
} }
{ double i_41069 = n3_41066;
for (; (i_41069 >= 0.0); (i_41069 = (i_41069 - 1.0))) {
{
Value f3_41070 = ({ const Value t86553[] = {f0_41062, f1_41063, Value((i_41069 / n3_41066))}; call(G.mix2_169, undefined, t86553, uint32_t(3)); });
(void)({ const Value t86554 = x_41065; ({ const Value t86555[] = {Value((num(({ const Value t86556 = self; ({ const Value t86557[] = {f3_41070}; invoke(t86556, NM(76), SITE(56348), t86557, uint32_t(1)); }); })) - 3.0)), ({ Value t86561 = add(({ const Value t86558 = self; ({ const Value t86559[] = {f3_41070}; invoke(t86558, NM(38), SITE(56349), t86559, uint32_t(1)); }); }), Value(11.0)); add(t86561, Value((9.0 * num(({ const Value t86560[] = {Value((num(f3_41070) * 3.0))}; call(G.clamp3_167, undefined, t86560, uint32_t(1)); }))))); })}; invoke(t86554, NM(138), SITE(56350), t86555, uint32_t(2)); }); });
}
} }
(void)({ const Value t86562 = x_41065; invoke(t86562, NM(137), SITE(56351), nullptr, uint32_t(0)); });
(void)({ const Value t86563 = c2_41064; set(x_41065, NM(49), t86563, SITE(56352)); t86563; });
(void)({ const Value t86564 = x_41065; invoke(t86564, NM(134), SITE(56353), nullptr, uint32_t(0)); });
return undefined;
}
// live 6476
Value w6050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41387 = c[0]; Value S37_41388 = c[1]; Value D9_41389 = c[2]; Value v_41390 = c[3]; 
(void)({ const Value t87581 = p_41387; ({ const Value t87582[] = {get(v_41390, NM(867), SITE(56996)), Value(78.0), Value(30.5), Value(13.0), TX(5807), ({ Obj* t87583 = object(2); copyInto(t87583, G.SANS_189); t87583->put(NM(2402), Value(37.0)); Value{t87583}; })}; invoke(t87581, NM(2432), SITE(56997), t87582, uint32_t(6)); }); });
(void)({ const Value t87584 = p_41387; ({ const Value t87585[] = {get(v_41390, NM(2441), SITE(56998)), Value(78.0), Value(48.0), Value(7.6), TX(5809), made(SHAPE(1026), {Value(30.0)})}; invoke(t87584, NM(60), SITE(56999), t87585, uint32_t(6)); }); });
(void)({ const Value t87586 = p_41387; ({ const Value t87587[] = {get(v_41390, NM(57), SITE(57000)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t87588 = v_41390; ({ const Value t87589[] = {TX(5807), TX(5811)}; invoke(t87588, NM(196), SITE(57001), t87589, uint32_t(2)); }); }), ({ Obj* t87590 = object(2); copyInto(t87590, G.SANS_189); t87590->put(NM(2402), Value(24.0)); Value{t87590}; })}; invoke(t87586, NM(2432), SITE(57002), t87587, uint32_t(6)); }); });
(void)({ const Value t87591 = p_41387; ({ const Value t87592[] = {Value(78.0), Value(0.0), ({ const Value t87593 = p_41387; ({ const Value t87594[] = {get(self, NM(2067), SITE(57003)), Value(({ Value t87595 = get(v_41390, NM(1739), SITE(57004)); (num(t87595) * num(get(G.U_107, NM(107), SITE(57005)))); }))}; invoke(t87593, NM(1353), SITE(57006), t87594, uint32_t(2)); }); }), TX(4808), Value(61.0), Value(5.0), TX(4833), Value(10.0)}; invoke(t87591, NM(522), SITE(57007), t87592, uint32_t(8)); }); });
(void)({ const Value t87596 = p_41387; ({ const Value t87597[] = {Value(78.0), Value(0.0), Value(11.0), TX(4848)}; invoke(t87596, NM(207), SITE(57008), t87597, uint32_t(4)); }); });
(void)({ const Value t87598 = p_41387; ({ const Value t87599[] = {Value((-78.0)), Value(0.0), ({ const Value t87600 = p_41387; ({ const Value t87601[] = {S37_41388, get(v_41390, NM(28), SITE(57009))}; invoke(t87600, NM(1353), SITE(57010), t87601, uint32_t(2)); }); }), TX(4808), Value(61.0), Value(5.0), TX(4833), Value(10.0)}; invoke(t87598, NM(522), SITE(57011), t87599, uint32_t(8)); }); });
(void)({ const Value t87602 = p_41387; ({ const Value t87603[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4848)}; invoke(t87602, NM(207), SITE(57012), t87603, uint32_t(4)); }); });
return undefined;
}
// pos 6766
Value w6091(const Call& c) { (void)c; Value self = c.self;    Value S37_41533 = c[0]; Value r_41534 = c[1]; Value now3_41535 = c[2]; 
const Value t88015 = listOf(({ const Value t88013 = self; ({ const Value t88014[] = {S37_41533, r_41534, now3_41535}; invoke(t88013, NM(198), SITE(57289), t88014, uint32_t(3)); }); })); Value a2_41536 = element(t88015, 0.0); Value y_41537 = element(t88015, 1.0);
return ((std::fabs(num(a2_41536)) > 1.3) ? null : listed({Value(6.0), y_41537, Value(1.0), Value(0.0)}));
}
// sun 9357
Value w6236(const Call& c) { (void)c;   const Value K_42168 = c.fn->held_()[0];  Value q2_42170 = c[0]; 
return ({ const Value t89328 = K_42168; ({ const Value t89329[] = {({ const Value t89330 = K_42168; ({ const Value t89331[] = {({ const Value t89332 = get(K_42168, NM(190), SITE(58378)); ({ const Value t89333[] = {q2_42170}; invoke(t89332, NM(350), SITE(58379), t89333, uint32_t(1)); }); }), get(get(K_42168, NM(190), SITE(58380)), NM(62), SITE(58381)), Value(0.14)}; invoke(t89330, NM(189), SITE(58382), t89331, uint32_t(3)); }); })}; invoke(t89328, NM(188), SITE(58383), t89329, uint32_t(1)); }); });
}
// strandkorb 9962
Value w6288(const Call& c) { Globals& G = *now_; (void)c;     Value K_42544 = c[0]; Value q2_42545 = c[1]; Value T4_42546 = c[2]; 
if (less(get(get(K_42544, NM(91), SITE(59009)), NM(70), SITE(59010)), Value(9.0), 0)) {
return undefined;
}
double n3_42547 = (5.0 + double(i32((num(({ const Value t90261 = T4_42546; ({ const Value t90262[] = {Value(1.0)}; invoke(t90261, NM(97), SITE(59011), t90262, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42548 = 0.0;
for (; (e_42548 < n3_42547); (e_42548 = (e_42548 + 1.0))) {
{
Value X_42549 = ({ Value t90266 = ({ Value t90264 = get(T4_42546, NM(76), SITE(59012)); add(t90264, Value(((e_42548 - (n3_42547 / 2.0)) * 4.4))); }); add(t90266, Value((2.0 * num(({ const Value t90265[] = {get(q2_42545, NM(78), SITE(59013)), Value(e_42548)}; call(G.hash_29, undefined, t90265, uint32_t(2)); }))))); }); const Value t90269 = listOf(({ const Value t90267 = T4_42546; ({ const Value t90268[] = {X_42549}; invoke(t90267, NM(6), SITE(59014), t90268, uint32_t(1)); }); })); Value x_42550 = element(t90269, 0.0); Value y_42551 = element(t90269, 1.0); double m3_42552 = (num(get(T4_42546, NM(191), SITE(59015))) * 1.1); Value P14_42553 = ({ const Value t90270[] = {K_42544, x_42550, y_42551, Value(m3_42552), get(T4_42546, NM(196), SITE(59016)), Value((less(({ const Value t90271[] = {get(q2_42545, NM(78), SITE(59017)), Value(e_42548), Value(1.0)}; call(G.hash_29, undefined, t90271, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t90270, uint32_t(6)); }); Value stripe_42554 = ({ Value t90273 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t90273, double(i32((num(({ const Value t90272[] = {get(q2_42545, NM(78), SITE(59018)), Value(e_42548), Value(2.0)}; call(G.hash_29, undefined, t90272, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t90274 = 0.8; set(get(K_42544, NM(99), SITE(59019)), NM(135), Value(t90274), SITE(59020)); t90274; });
(void)({ const Value t90275 = P14_42553; ({ const Value t90276[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t90277 = T4_42546; ({ const Value t90278[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t90277, NM(134), SITE(59021), t90278, uint32_t(1)); }); })}; invoke(t90275, NM(203), SITE(59022), t90276, uint32_t(2)); }); });
(void)({ const Value t90279 = P14_42553; ({ const Value t90280[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t90281 = T4_42546; ({ const Value t90282[] = {stripe_42554}; invoke(t90281, NM(134), SITE(59023), t90282, uint32_t(1)); }); })}; invoke(t90279, NM(203), SITE(59024), t90280, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 10135
Value w6307(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42646 = c[0]; Value r_42647 = c[1]; Value s2_42648 = c[2]; 
Value q2_42649 = (less(({ const Value t90545[] = {Value(1.0)}; call(r_42647, undefined, t90545, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_42650 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t90546 = P14_42646; ({ const Value t90547[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_42649}; invoke(t90546, NM(204), SITE(59141), t90547, uint32_t(5)); }); });
(void)({ const Value t90548 = P14_42646; ({ const Value t90549[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t90550 = P14_42646; ({ const Value t90551[] = {G.TILE2_356}; invoke(t90550, NM(209), SITE(59142), t90551, uint32_t(1)); }); })}; invoke(t90548, NM(203), SITE(59143), t90549, uint32_t(2)); }); });
(void)({ const Value t90552[] = {P14_42646, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_42648, Value(0.3)}; call(G.win_359, undefined, t90552, uint32_t(9)); });
(void)({ const Value t90553 = P14_42646; ({ const Value t90554[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_42649}; invoke(t90553, NM(204), SITE(59144), t90554, uint32_t(5)); }); });
(void)({ const Value t90555 = P14_42646; ({ const Value t90556[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_42649}; invoke(t90555, NM(203), SITE(59145), t90556, uint32_t(2)); }); });
(void)({ const Value t90557 = P14_42646; ({ const Value t90558[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_365}; invoke(t90557, NM(207), SITE(59146), t90558, uint32_t(4)); }); });
(void)({ const Value t90559 = P14_42646; ({ const Value t90560[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90559, NM(204), SITE(59147), t90560, uint32_t(5)); }); });
(void)({ const Value t90561[] = {P14_42646, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_42648, Value(1.0)), Value(0.3)}; call(G.win_359, undefined, t90561, uint32_t(9)); });
for (Walk t90562(listed({Value(0.0), Value(19.0)})); t90562.next();) { Value a2_42651 = t90562.now();
{
(void)({ const Value t90563 = P14_42646; ({ const Value t90564[] = {a2_42651, Value((-2.0)), Value(7.6), Value(34.0), q2_42649}; invoke(t90563, NM(204), SITE(59148), t90564, uint32_t(5)); }); });
for (Walk t90565(listed({Value(11.0), Value(22.0), Value(31.0)})); t90565.next();) { Value b_42652 = t90565.now();
(void)({ const Value t90566 = P14_42646; ({ const Value t90567[] = {Value((num(a2_42651) - 0.3)), b_42652, Value(8.2), Value(0.8), w_42650}; invoke(t90566, NM(204), SITE(59149), t90567, uint32_t(5)); }); });
}
(void)({ const Value t90568[] = {P14_42646, add(a2_42651, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_42648, a2_42651), Value(0.2)}; call(G.win_359, undefined, t90568, uint32_t(9)); });
(void)({ const Value t90569[] = {P14_42646, add(a2_42651, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_42648, a2_42651), Value(1.0)), Value(0.2)}; call(G.win_359, undefined, t90569, uint32_t(9)); });
(void)({ const Value t90570[] = {P14_42646, add(a2_42651, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_361, undefined, t90570, uint32_t(4)); });
(void)({ const Value t90571[] = {P14_42646, a2_42651, Value(32.0), Value(7.6), G.COPPER_354}; call(G.onion_363, undefined, t90571, uint32_t(5)); });
}
}
return undefined;
}
// draw 10206
Value w6311(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42669 = c[0]; Value r_42670 = c[1]; Value s2_42671 = c[2]; 
Value q2_42672 = (less(({ const Value t90655[] = {Value(1.0)}; call(r_42670, undefined, t90655, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : G.SAND_349);
(void)({ const Value t90656 = P14_42669; ({ const Value t90657[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_42672}; invoke(t90656, NM(204), SITE(59186), t90657, uint32_t(5)); }); });
(void)({ const Value t90658 = P14_42669; ({ const Value t90659[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t90660 = P14_42669; ({ const Value t90661[] = {G.TILE2_356}; invoke(t90660, NM(209), SITE(59187), t90661, uint32_t(1)); }); })}; invoke(t90658, NM(203), SITE(59188), t90659, uint32_t(2)); }); });
(void)({ const Value t90662[] = {P14_42669, ({ const Value t90663 = global(NM(126), SITE(59189)); ({ const Value t90664[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w6312, "", 2, {}, 2))}; invoke(t90663, NM(127), SITE(59190), t90664, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90662, uint32_t(3)); });
(void)({ const Value t90665[] = {P14_42669, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_42671, Value(0.3)}; call(G.win_359, undefined, t90665, uint32_t(9)); });
(void)({ const Value t90666 = P14_42669; ({ const Value t90667[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_42672}; invoke(t90666, NM(203), SITE(59191), t90667, uint32_t(2)); }); });
(void)({ const Value t90668 = P14_42669; ({ const Value t90669[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t90670 = P14_42669; ({ const Value t90671[] = {G.TILE2_356}; invoke(t90670, NM(209), SITE(59192), t90671, uint32_t(1)); }); })}; invoke(t90668, NM(203), SITE(59193), t90669, uint32_t(2)); }); });
(void)({ const Value t90672 = P14_42669; ({ const Value t90673[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90672, NM(204), SITE(59194), t90673, uint32_t(5)); }); });
(void)({ const Value t90674 = P14_42669; ({ const Value t90675[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t90674, NM(204), SITE(59195), t90675, uint32_t(5)); }); });
(void)({ const Value t90676[] = {P14_42669, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90676, uint32_t(7)); });
(void)({ const Value t90677[] = {P14_42669, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_360, undefined, t90677, uint32_t(4)); });
return undefined;
}
// skislope 11467
Value w6415(const Call& c) { Globals& G = *now_; (void)c;     Value K_43290 = c[0]; Value i_43291 = c[1]; Value T4_43292 = c[2]; 
const Value t92165 = K_43290; needObject(t92165); Value c2_43293 = get(t92165, NM(99), SITE(60207)); Value css11_43294 = get(t92165, NM(188), SITE(60208)); Value L2_43295 = get(t92165, NM(190), SITE(60209)); Value z_43296 = get(i_43291, NM(74), SITE(60210)); double up6_43297 = (less(({ const Value t92166 = T4_43292; ({ const Value t92167[] = {Value(1.0)}; invoke(t92166, NM(97), SITE(60211), t92167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_43298 = (num(z_43296) * 2.1); double w_43299 = 26.0; Value pts3_43301 = ({ const Value t92171 = ({ Arr* t92168 = array(1); spread(t92168, ({ const Value t92170 = ({ const Value t92169[] = {Value(13.0)}; call(global(NM(126), SITE(60212)), undefined, t92169, uint32_t(1)); }); invoke(t92170, NM(415), SITE(60213), nullptr, uint32_t(0)); })); Value{t92168}; }); ({ const Value t92172[] = {Value(function(w6417, "", 1, {z_43296, Value(z2_43298), i_43291, Value(up6_43297), K_43290, Value(w_43299)}, 2))}; invoke(t92171, NM(41), SITE(60214), t92172, uint32_t(1)); }); });
if ((({ Value t92177 = ({ const Value t92173 = global(NM(39), SITE(60215)); ({ Arr* t92174 = array(1); spread(t92174, ({ const Value t92175 = pts3_43301; ({ const Value t92176[] = {Value(function(w6418, "", 1, {}, 2))}; invoke(t92175, NM(41), SITE(60216), t92176, uint32_t(1)); }); })); const Value t92174r = invoke(t92173, NM(251), SITE(60217), t92174->a, uint32_t(t92174->n)); keep(t92174); t92174r; }); }); less(t92177, add(get(K_43290, NM(264), SITE(60218)), Value(40.0)), 1); }) || ({ Value t92182 = ({ const Value t92178 = global(NM(39), SITE(60219)); ({ Arr* t92179 = array(1); spread(t92179, ({ const Value t92180 = pts3_43301; ({ const Value t92181[] = {Value(function(w6419, "", 1, {}, 2))}; invoke(t92180, NM(41), SITE(60220), t92181, uint32_t(1)); }); })); const Value t92179r = invoke(t92178, NM(252), SITE(60221), t92179->a, uint32_t(t92179->n)); keep(t92179); t92179r; }); }); less(t92182, Value((num(get(get(K_43290, NM(204), SITE(60222)), NM(0), SITE(60223))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_43308 = 1.0;
for (; (e_43308 < 13.0); (e_43308 = (e_43308 + 1.0))) {
(void)({ Value t92187 = element(pts3_43301, e_43308); ({ const double t92186 = ({ Value t92185 = element(element(pts3_43301, e_43308), 1.0); Jmin(num(t92185), ({ Value t92184 = element(element(pts3_43301, (e_43308 - 1.0)), 1.0); (num(t92184) - (1.2 * num(get(T4_43292, NM(191), SITE(60224))))); })); }); put(t92187, Value(1.0), Value(t92186)); t92186; }); });
} }
(void)({ const Value t92188 = c2_43293; invoke(t92188, NM(132), SITE(60225), nullptr, uint32_t(0)); });
(void)({ const Value t92189 = pts3_43301; ({ const Value t92190[] = {Value(function(w6420, "", 2, {c2_43293}, 2))}; invoke(t92189, NM(12), SITE(60226), t92190, uint32_t(1)); }); });
(void)({ const Value t92193 = ({ const Value t92192 = ({ const Value t92191 = pts3_43301; invoke(t92191, NM(187), SITE(60227), nullptr, uint32_t(0)); }); invoke(t92192, NM(177), SITE(60228), nullptr, uint32_t(0)); }); ({ const Value t92194[] = {Value(function(w6421, "", 1, {c2_43293}, 2))}; invoke(t92193, NM(12), SITE(60229), t92194, uint32_t(1)); }); });
(void)({ const Value t92195 = c2_43293; invoke(t92195, NM(137), SITE(60230), nullptr, uint32_t(0)); });
(void)({ const Value t92201 = (less(get(K_43290, NM(300), SITE(60235)), Value(0.3), 1) ? ({ const Value t92196[] = {({ const Value t92197 = K_43290; ({ const Value t92198[] = {get(L2_43295, NM(62), SITE(60231)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_43295, NM(223), SITE(60232))))))}; invoke(t92197, NM(189), SITE(60233), t92198, uint32_t(3)); }); }), Value(0.95)}; call(css11_43294, undefined, t92196, uint32_t(2)); }) : ({ const Value t92199 = T4_43292; ({ const Value t92200[] = {listed({Value(112.0), Value(138.0), Value(72.0)}), Value(0.7)}; invoke(t92199, NM(197), SITE(60234), t92200, uint32_t(2)); }); })); set(c2_43293, NM(49), t92201, SITE(60236)); t92201; });
(void)({ const Value t92202 = c2_43293; invoke(t92202, NM(134), SITE(60237), nullptr, uint32_t(0)); });
if ((less(get(K_43290, NM(300), SITE(60238)), Value(0.3), 0) && ({ Value t92203 = get(K_43290, NM(201), SITE(60239)); less(t92203, add(get(get(K_43290, NM(91), SITE(60240)), NM(338), SITE(60241)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_43290, NM(300), SITE(60242)), Value(0.3), 1)) {
{
{ double j_43312 = 0.0;
for (; (j_43312 < 9.0); (j_43312 = (j_43312 + 1.0))) {
if (({ Value t92207 = get(L2_43295, NM(321), SITE(60243)); less(t92207, Value((1.0 - (5.0 * num(({ const Value t92205 = T4_43292; ({ const Value t92206[] = {Value(6.0), Value(j_43312)}; invoke(t92205, NM(97), SITE(60244), t92206, uint32_t(2)); }); }))))), 1); })) {
{
double u_43313 = (1.0 - Jmod(num(({ double t92213 = ({ Value t92210 = get(K_43290, NM(94), SITE(60245)); (num(t92210) / (26.0 + (14.0 * num(({ const Value t92208 = T4_43292; ({ const Value t92209[] = {Value(3.0), Value(j_43312)}; invoke(t92208, NM(97), SITE(60246), t92209, uint32_t(2)); }); }))))); }); add(Value(t92213), ({ const Value t92211 = T4_43292; ({ const Value t92212[] = {Value(4.0), Value(j_43312)}; invoke(t92211, NM(97), SITE(60247), t92212, uint32_t(2)); }); })); })), 1.0)); double e_43314 = Jmin(11.0, double(i32((u_43313 * 12.0)) | i32(0.0))); double g_43315 = ((u_43313 * 12.0) - e_43314); Value a2_43316 = element(pts3_43301, e_43314); Value b_43317 = element(pts3_43301, (e_43314 + 1.0)); double wob_43318 = (std::sin(({ double t92214 = (num(get(K_43290, NM(94), SITE(60248))) * 2.2); (t92214 + (j_43312 * 2.0)); })) * 0.34); Value x_43319 = ({ Value t92217 = ({ const Value t92215[] = {element(a2_43316, 0.0), element(b_43317, 0.0), Value(g_43315)}; call(G.mix_26, undefined, t92215, uint32_t(3)); }); add(t92217, Value((wob_43318 * num(({ const Value t92216[] = {element(a2_43316, 2.0), element(b_43317, 2.0), Value(g_43315)}; call(G.mix_26, undefined, t92216, uint32_t(3)); }))))); }); Value y_43320 = ({ const Value t92218[] = {element(a2_43316, 1.0), element(b_43317, 1.0), Value(g_43315)}; call(G.mix_26, undefined, t92218, uint32_t(3)); }); double s2_43321 = Jmax(1.4, ((1.7 * num(get(T4_43292, NM(191), SITE(60249)))) * (1.0 - (0.45 * u_43313))));
(void)({ const Value t92224 = ({ const Value t92219[] = {({ const Value t92220 = L2_43295; ({ const Value t92221[] = {({ const Value t92222[] = {({ Value t92223 = get(get(get(get(K_43290, NM(90), SITE(60250)), NM(62), SITE(60251)), NM(101), SITE(60252)), NM(109), SITE(60253)); element(t92223, Jmod(j_43312, 9.0)); })}; call(G.hex_415, undefined, t92222, uint32_t(1)); })}; invoke(t92220, NM(229), SITE(60254), t92221, uint32_t(1)); }); })}; call(css11_43294, undefined, t92219, uint32_t(1)); }); set(c2_43293, NM(49), t92224, SITE(60255)); t92224; });
(void)({ const Value t92225 = c2_43293; ({ const Value t92226[] = {Value((num(x_43319) - (s2_43321 * 0.25))), Value((num(y_43320) - s2_43321)), Value((s2_43321 * 0.5)), Value((s2_43321 * 0.8))}; invoke(t92225, NM(235), SITE(60256), t92226, uint32_t(4)); }); });
(void)({ const Value t92228 = ({ const Value t92227[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_43294, undefined, t92227, uint32_t(1)); }); set(c2_43293, NM(131), t92228, SITE(60257)); t92228; });
(void)({ const double t92229 = 0.7; set(c2_43293, NM(135), Value(t92229), SITE(60258)); t92229; });
(void)({ const Value t92230 = c2_43293; invoke(t92230, NM(132), SITE(60259), nullptr, uint32_t(0)); });
(void)({ const Value t92231 = c2_43293; ({ const Value t92232[] = {Value((num(x_43319) - (s2_43321 * 0.6))), add(y_43320, Value(((wob_43318 * s2_43321) * 0.5)))}; invoke(t92231, NM(139), SITE(60260), t92232, uint32_t(2)); }); });
(void)({ const Value t92233 = c2_43293; ({ const Value t92234[] = {add(x_43319, Value((s2_43321 * 0.6))), Value((num(y_43320) - ((wob_43318 * s2_43321) * 0.5)))}; invoke(t92233, NM(138), SITE(60261), t92234, uint32_t(2)); }); });
(void)({ const Value t92235 = c2_43293; invoke(t92235, NM(136), SITE(60262), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// high4 11690
double f6436(double u_43434, Value i_43426) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_43434)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t92584[] = {get(i_43426, NM(72), SITE(60506)), Value(4.0), Value((u_43434 * 5.0))}; call(G.noise_30, undefined, t92584, uint32_t(3)); }))) * (1.0 - (u_43434 * u_43434))));
}
// football 12082
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_43552 = c[0]; Value q2_43553 = c[1]; Value T4_43554 = c[2]; 
const Value t92960 = K_43552; needObject(t92960); Value c2_43555 = get(t92960, NM(99), SITE(60803));
{ double j_43559 = 0.0;
for (; (j_43559 < 7.0); (j_43559 = (j_43559 + 1.0))) {
{
Value a2_43560 = ({ const Value t92962[] = {K_43552, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t92963 = T4_43554; ({ const Value t92964[] = {Value(j_43559)}; invoke(t92963, NM(97), SITE(60804), t92964, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t92965 = T4_43554; ({ const Value t92966[] = {Value((j_43559 + 9.0))}; invoke(t92965, NM(97), SITE(60805), t92966, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92962, uint32_t(5)); });
(void)({ const Value t92967 = K_43552; ({ const Value t92968[] = {({ Value t92970 = ({ Value t92969 = get(q2_43553, NM(81), SITE(60806)); add(t92969, Value(((j_43559 - 3.0) * 5.0))); }); add(t92970, get(a2_43560, NM(0), SITE(60807))); }), get(q2_43553, NM(74), SITE(60808)), ({ const Value t92971[] = {K_43552, ({ Value t92972 = get(q2_43553, NM(78), SITE(60809)); add(t92972, Value(j_43559)); }), made(SHAPE(1131), {Value((num(get(a2_43560, NM(1204), SITE(60810))) * 6.0)), get(a2_43560, NM(85), SITE(60811)), (truthy(double(i32(j_43559) & i32(1.0))) ? TX(6045) : TX(6046)), Value(0.72)})}; call(G.kid_425, undefined, t92971, uint32_t(3)); })}; invoke(t92967, NM(96), SITE(60812), t92968, uint32_t(3)); }); });
}
} }
double u_43556 = Jmod((num(get(K_43552, NM(94), SITE(60813))) * 0.35), 1.0); const Value t92976 = listOf(({ const Value t92973 = T4_43554; ({ const Value t92974[] = {({ Value t92975 = get(q2_43553, NM(81), SITE(60814)); add(t92975, Value((std::sin((num(get(K_43552, NM(94), SITE(60815))) * 0.5)) * 13.0))); })}; invoke(t92973, NM(6), SITE(60816), t92974, uint32_t(1)); }); })); Value x_43557 = element(t92976, 0.0); Value y_43558 = element(t92976, 1.0);
(void)({ const Value t92979 = ({ const Value t92977 = T4_43554; ({ const Value t92978[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t92977, NM(134), SITE(60817), t92978, uint32_t(1)); }); }); set(c2_43555, NM(49), t92979, SITE(60818)); t92979; });
(void)({ const Value t92980 = c2_43555; invoke(t92980, NM(132), SITE(60819), nullptr, uint32_t(0)); });
(void)({ const Value t92981 = c2_43555; ({ const Value t92982[] = {x_43557, Value((num(y_43558) - ((0.12 + ((2.2 * u_43556) * (1.0 - u_43556))) * num(get(T4_43554, NM(191), SITE(60820)))))), Value(Jmax(1.0, (0.13 * num(get(T4_43554, NM(191), SITE(60821)))))), Value(0.0), Value(G.TAU10_407)}; invoke(t92981, NM(146), SITE(60822), t92982, uint32_t(5)); }); });
(void)({ const Value t92983 = c2_43555; invoke(t92983, NM(134), SITE(60823), nullptr, uint32_t(0)); });
for (Walk t92984(listed({Value((-20.0)), Value(20.0)})); t92984.next();) { Value e_43561 = t92984.now();
{
const Value t92987 = listOf(({ const Value t92985 = T4_43554; ({ const Value t92986[] = {add(get(q2_43553, NM(81), SITE(60824)), e_43561)}; invoke(t92985, NM(6), SITE(60825), t92986, uint32_t(1)); }); })); Value gx_43562 = element(t92987, 0.0); Value gy_43563 = element(t92987, 1.0);
(void)({ const Value t92990 = ({ const Value t92988 = T4_43554; ({ const Value t92989[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t92988, NM(134), SITE(60826), t92989, uint32_t(1)); }); }); set(c2_43555, NM(131), t92990, SITE(60827)); t92990; });
(void)({ const double t92991 = 1.0; set(c2_43555, NM(135), Value(t92991), SITE(60828)); t92991; });
(void)({ const Value t92992 = c2_43555; invoke(t92992, NM(132), SITE(60829), nullptr, uint32_t(0)); });
(void)({ const Value t92993 = c2_43555; ({ const Value t92994[] = {gx_43562, gy_43563}; invoke(t92993, NM(139), SITE(60830), t92994, uint32_t(2)); }); });
(void)({ const Value t92995 = c2_43555; ({ const Value t92996[] = {gx_43562, Value((num(gy_43563) - (2.0 * num(get(T4_43554, NM(191), SITE(60831))))))}; invoke(t92995, NM(138), SITE(60832), t92996, uint32_t(2)); }); });
(void)({ const Value t92997 = c2_43555; ({ const Value t92998[] = {add(gx_43562, Value(((Jsign(num(e_43561)) * 1.2) * num(get(T4_43554, NM(191), SITE(60833)))))), gy_43563}; invoke(t92997, NM(138), SITE(60834), t92998, uint32_t(2)); }); });
(void)({ const Value t92999 = c2_43555; invoke(t92999, NM(136), SITE(60835), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowpoles 12527
Value w6478(const Call& c) { (void)c;     Value K_43762 = c[0]; Value q2_43763 = c[1]; Value T4_43764 = c[2]; 
const Value t93780 = K_43762; needObject(t93780); Value c2_43765 = get(t93780, NM(99), SITE(61427)); const Value t93781 = T4_43764; needObject(t93781); Value m3_43766 = get(t93781, NM(191), SITE(61428));
{ double j_43767 = 0.0;
for (; (j_43767 < 12.0); (j_43767 = (j_43767 + 1.0))) {
{
const Value t93786 = listOf(({ const Value t93783 = T4_43764; ({ const Value t93784[] = {({ Value t93785 = get(q2_43763, NM(81), SITE(61429)); add(t93785, Value(((j_43767 - 6.0) * 12.0))); })}; invoke(t93783, NM(6), SITE(61430), t93784, uint32_t(1)); }); })); Value x_43768 = element(t93786, 0.0); Value y_43769 = element(t93786, 1.0);
(void)({ const double t93787 = Jmax(1.2, (0.09 * num(m3_43766))); set(c2_43765, NM(135), Value(t93787), SITE(61431)); t93787; });
{ double e_43770 = 0.0;
for (; (e_43770 < 5.0); (e_43770 = (e_43770 + 1.0))) {
{
(void)({ const Value t93791 = ({ const Value t93789 = T4_43764; ({ const Value t93790[] = {(truthy(double(i32(e_43770) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t93789, NM(134), SITE(61432), t93790, uint32_t(1)); }); }); set(c2_43765, NM(131), t93791, SITE(61433)); t93791; });
(void)({ const Value t93792 = c2_43765; invoke(t93792, NM(132), SITE(61434), nullptr, uint32_t(0)); });
(void)({ const Value t93793 = c2_43765; ({ const Value t93794[] = {x_43768, Value((num(y_43769) - ((e_43770 * 0.6) * num(m3_43766))))}; invoke(t93793, NM(139), SITE(61435), t93794, uint32_t(2)); }); });
(void)({ const Value t93795 = c2_43765; ({ const Value t93796[] = {x_43768, Value((num(y_43769) - (((e_43770 + 1.0) * 0.6) * num(m3_43766))))}; invoke(t93795, NM(138), SITE(61436), t93796, uint32_t(2)); }); });
(void)({ const Value t93797 = c2_43765; invoke(t93797, NM(136), SITE(61437), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// oldskyline 13321
Value w6524(const Call& c) { Globals& G = *now_; (void)c;     Value K_44168 = c[0]; Value i_44169 = c[1]; Value T4_44170 = c[2]; 
Value g_44171 = ({ const Value t94965 = K_44168; ({ const Value t94966[] = {Value(0.5), get(T4_44170, NM(191), SITE(62201))}; invoke(t94965, NM(349), SITE(62202), t94966, uint32_t(2)); }); }); Value P14_44172 = f89(K_44168, T4_44170, made(SHAPE(1145), {g_44171})); Value sand3_44173 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_44174 = (less(get(K_44168, NM(300), SITE(62203)), Value(0.4), 1) ? null : G.TILE_266);
for (Walk t94967(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t94967.next();) { const Value t94968 = listOf(t94967.now()); Value h0_44175 = element(t94968, 0.0); Value k_44176 = element(t94968, 1.0);
{ double e_44177 = 0.0;
for (; (e_44177 < 26.0); (e_44177 = (e_44177 + 1.0))) {
{
double a2_44178 = ({ double t94972 = ((e_44177 - 13.0) * 13.0); (t94972 + (6.0 * num(({ const Value t94970 = T4_44170; ({ const Value t94971[] = {add(Value(1.0), k_44176), Value(e_44177)}; invoke(t94970, NM(97), SITE(62204), t94971, uint32_t(2)); }); })))); }); double w_44179 = (9.0 + (5.0 * num(({ const Value t94973 = T4_44170; ({ const Value t94974[] = {add(Value(2.0), k_44176), Value(e_44177)}; invoke(t94973, NM(97), SITE(62205), t94974, uint32_t(2)); }); })))); double h4_44180 = (8.0 + (5.0 * num(({ const Value t94975 = T4_44170; ({ const Value t94976[] = {add(Value(3.0), k_44176), Value(e_44177)}; invoke(t94975, NM(97), SITE(62206), t94976, uint32_t(2)); }); }))));
(void)({ const Value t94977 = P14_44172; ({ const Value t94978[] = {Value(a2_44178), Value((-2.0)), Value(w_44179), add(Value(h4_44180), h0_44175), ({ Value t94981 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t94981, double(i32((num(({ const Value t94979 = T4_44170; ({ const Value t94980[] = {add(Value(4.0), k_44176), Value(e_44177)}; invoke(t94979, NM(97), SITE(62207), t94980, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t94977, NM(204), SITE(62208), t94978, uint32_t(5)); }); });
(void)({ const Value t94982 = P14_44172; ({ const Value t94983[] = {listed({listed({Value((a2_44178 - 0.5)), Value((num(add(Value(h4_44180), h0_44175)) - 2.0))}), listed({Value((a2_44178 + (w_44179 / 2.0))), add(add(Value(h4_44180), h0_44175), Value(6.0))}), listed({Value(((a2_44178 + w_44179) + 0.5)), Value((num(add(Value(h4_44180), h0_44175)) - 2.0))})}), ({ const Value t94984 = P14_44172; ({ const Value t94985[] = {({ const Value t94986 = q2_44174; truthy(t94986) ? t94986 : G.TILE_266; })}; invoke(t94984, NM(209), SITE(62209), t94985, uint32_t(1)); }); })}; invoke(t94982, NM(203), SITE(62210), t94983, uint32_t(2)); }); });
if (((num(get(T4_44170, NM(191), SITE(62211))) * num(g_44171)) > 0.4)) {
(void)({ const Value t94987 = P14_44172; ({ const Value t94988[] = {Value((a2_44178 + 1.6)), add(h0_44175, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t94989 = get(i_44169, NM(72), SITE(62212)); add(t94989, Value(e_44177)); }), k_44176), made(SHAPE(1112), {Value(0.8)})}; invoke(t94987, NM(214), SITE(62213), t94988, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t94990 = P14_44172; ({ const Value t94991[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_44168, NM(300), SITE(62215)), Value(0.4), 1) ? get(T4_44170, NM(1106), SITE(62214)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t94990, NM(203), SITE(62216), t94991, uint32_t(2)); }); });
(void)({ const Value t94992 = P14_44172; ({ const Value t94993[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_44173}; invoke(t94992, NM(204), SITE(62217), t94993, uint32_t(5)); }); });
(void)({ const Value t94994 = P14_44172; ({ const Value t94995[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t94996 = P14_44172; ({ const Value t94997[] = {G.TILE_266}; invoke(t94996, NM(209), SITE(62218), t94997, uint32_t(1)); }); })}; invoke(t94994, NM(203), SITE(62219), t94995, uint32_t(2)); }); });
(void)({ const Value t94998 = P14_44172; ({ const Value t94999[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_44173}; invoke(t94998, NM(215), SITE(62220), t94999, uint32_t(5)); }); });
(void)({ const Value t95000 = P14_44172; ({ const Value t95001[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t95002 = P14_44172; ({ const Value t95003[] = {G.TILE_266}; invoke(t95002, NM(209), SITE(62221), t95003, uint32_t(1)); }); })}; invoke(t95000, NM(203), SITE(62222), t95001, uint32_t(2)); }); });
(void)({ const Value t95004 = P14_44172; ({ const Value t95005[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_44169, NM(72), SITE(62223)), Value(7.0))}; invoke(t95004, NM(214), SITE(62224), t95005, uint32_t(9)); }); });
for (Walk t95006(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t95006.next();) { const Value t95007 = listOf(t95006.now()); Value a2_44181 = element(t95007, 0.0); Value h4_44182 = element(t95007, 1.0);
{
(void)({ const Value t95008 = P14_44172; ({ const Value t95009[] = {add(a2_44181, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_44173}; invoke(t95008, NM(204), SITE(62225), t95009, uint32_t(5)); }); });
(void)({ const Value t95010 = P14_44172; ({ const Value t95011[] = {listed({listed({add(a2_44181, Value(12.0)), Value(23.0)}), listed({add(a2_44181, Value(15.0)), Value(40.0)}), listed({add(a2_44181, Value(46.0)), Value(40.0)}), listed({add(a2_44181, Value(47.0)), Value(23.0)})}), ({ const Value t95012 = P14_44172; ({ const Value t95013[] = {G.TILE_266}; invoke(t95012, NM(209), SITE(62226), t95013, uint32_t(1)); }); })}; invoke(t95010, NM(203), SITE(62227), t95011, uint32_t(2)); }); });
for (Walk t95014((less(a2_44181, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t95014.next();) { Value d_44183 = t95014.now();
{
(void)({ const Value t95015 = P14_44172; ({ const Value t95016[] = {add(a2_44181, d_44183), Value(0.0), Value(8.4), Value((num(h4_44182) * 0.62)), sand3_44173}; invoke(t95015, NM(204), SITE(62228), t95016, uint32_t(5)); }); });
(void)({ const Value t95017 = P14_44172; ({ const Value t95018[] = {listed({listed({Value((num(add(a2_44181, d_44183)) - 0.4)), Value((num(h4_44182) * 0.62))}), listed({add(add(a2_44181, d_44183), Value(4.2)), h4_44182}), listed({add(add(a2_44181, d_44183), Value(8.8)), Value((num(h4_44182) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t95017, NM(203), SITE(62229), t95018, uint32_t(2)); }); });
}
}
(void)({ const Value t95019 = P14_44172; ({ const Value t95020[] = {listed({listed({a2_44181, Value(0.0)}), listed({a2_44181, Value((num(h4_44182) * 0.62))}), listed({add(a2_44181, Value((less(a2_44181, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_44182) * 0.62))}), listed({add(a2_44181, Value((less(a2_44181, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t95019, NM(212), SITE(62230), t95020, uint32_t(3)); }); });
}
}
(void)({ const Value t95021 = P14_44172; ({ const Value t95022[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t95021, NM(212), SITE(62231), t95022, uint32_t(3)); }); });
(void)({ const Value t95023 = P14_44172; ({ const Value t95024[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t95023, NM(204), SITE(62232), t95024, uint32_t(5)); }); });
{ double e_44184 = 0.0;
for (; (e_44184 < 5.0); (e_44184 = (e_44184 + 1.0))) {
{
double a2_44185 = ((-160.0) + (e_44184 * 78.0));
(void)({ const Value t95026 = P14_44172; ({ const Value t95027[] = {Value(a2_44185), Value((-4.0)), Value(11.0), Value(22.0), sand3_44173}; invoke(t95026, NM(215), SITE(62233), t95027, uint32_t(5)); }); });
(void)({ const Value t95028 = P14_44172; ({ const Value t95029[] = {listed({listed({Value((a2_44185 - 1.0)), Value(18.0)}), listed({Value((a2_44185 + 5.5)), Value(28.0)}), listed({Value((a2_44185 + 12.0)), Value(18.0)})}), ({ const Value t95030 = P14_44172; ({ const Value t95031[] = {G.TILE_266}; invoke(t95030, NM(209), SITE(62234), t95031, uint32_t(1)); }); })}; invoke(t95028, NM(203), SITE(62235), t95029, uint32_t(2)); }); });
}
} }
return undefined;
}
// autumn 14890
Value w6661(const Call& c) { (void)c;     Value e_45050 = c[0]; 
return Value((less(get(e_45050, NM(301), SITE(63607)), Value(244.0), 1) && less(get(e_45050, NM(301), SITE(63608)), Value(330.0), 0)));
}
// birch 16182
Value w6756(const Call& c) { (void)c;     Value set7_45572 = c[0]; Value h4_45573 = c[1]; 
return ({ const Value t98692[] = {Value(6.0), Value(function(w6757, "", 1, {h4_45573}, 2))}; call(set7_45572, undefined, t98692, uint32_t(2)); });
}
// hunt 18946
Value w6871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45937 = c[0]; Value v_45938 = c[1]; Value here3_45939 = c[2]; Value st4_45940 = c[3]; 
Value T4_45941 = get(self, NM(798), SITE(65274)); Value Q_45942 = get(T4_45941, NM(798), SITE(65275)); Value P14_45943 = get(Q_45942, NM(2518), SITE(65276)); Value S37_45944 = get(Q_45942, NM(2540), SITE(65277)); Value e_45945 = ({ const Value t99581 = self; ({ const Value t99582[] = {S37_45944}; invoke(t99581, NM(898), SITE(65278), t99582, uint32_t(1)); }); }); Value k0_45946 = element(e_45945, 0.0);
if ((equal(k0_45946, Value(12.0)) || equal(k0_45946, Value(1.0)))) {
return Value(false);
}
double top2_45947 = ((({ Value t99583 = get(P14_45943, NM(38), SITE(65279)); Jmin(num(t99583), num(element(element(G.CAN_606, k0_45946), 1.0))); }) / 3.6) * 0.97); double lim9_45948 = (num(get(here3_45939, NM(443), SITE(65280))) / 3.6); Value moto2_45949 = get(T4_45941, NM(1041), SITE(65281)); bool ours3_45950 = (({ Value t99585 = ({ const Value t99584 = self; invoke(t99584, NM(1274), SITE(65282), nullptr, uint32_t(0)); }); less(t99585, get(get(Q_45942, NM(2530), SITE(65283)), NM(472), SITE(65284)), 1); }) && less(add(v_45938, Value(15.0)), Value(top2_45947), 0)); double base9_45951 = (truthy(moto2_45949) ? ({ double t99589 = ({ const double t99586 = lim9_45948; truthy(t99586) ? t99586 : 47.0; }); (t99589 * num(({ const Value t99587 = self; ({ const Value t99588[] = {Value(1.42), Value(1.62)}; invoke(t99587, NM(404), SITE(65285), t99588, uint32_t(2)); }); }))); }) : ({ Value t99594 = ({ const Value t99590 = T4_45941; ({ const Value t99591[] = {here3_45939}; invoke(t99590, NM(455), SITE(65286), t99591, uint32_t(1)); }); }); (num(t99594) * num(({ const Value t99592 = self; ({ const Value t99593[] = {Value(1.45), Value(1.6)}; invoke(t99592, NM(404), SITE(65287), t99593, uint32_t(2)); }); }))); })); Value V3_45952 = ({ const Value t99595[] = {Value((ours3_45950 ? Jmax(base9_45951, num(add(v_45938, ({ const Value t99596 = self; ({ const Value t99597[] = {Value(14.0), Value(20.0)}; invoke(t99596, NM(404), SITE(65288), t99597, uint32_t(2)); }); })))) : base9_45951)), Value(30.0), Value(top2_45947)}; call(G.clamp_25, undefined, t99595, uint32_t(3)); }); double dir_45953 = (ours3_45950 ? 1.0 : (-1.0));
Value D9_45954 = (ours3_45950 ? ({ const Value t99598[] = {Value(((num(V3_45952) - num(v_45938)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp_25, undefined, t99598, uint32_t(3)); }) : ({ const Value t99599[] = {Value((num(add(V3_45952, v_45938)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp_25, undefined, t99599, uint32_t(3)); })); Value at11_45955 = (ours3_45950 ? Value((num(s2_45937) - num(D9_45954))) : add(s2_45937, D9_45954)); double n3_45956 = (({ Value t99602 = ({ const Value t99600 = self; invoke(t99600, NM(1274), SITE(65289), nullptr, uint32_t(0)); }); less(t99602, ({ const Value t99601 = get(P14_45943, NM(472), SITE(65290)); !t99601.none() ? t99601 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_45957 = listed({Value(0.0), ({ const Value t99603 = self; ({ const Value t99604[] = {Value(30.0), Value(42.0)}; invoke(t99603, NM(404), SITE(65291), t99604, uint32_t(2)); }); })});
(void)({ const Value t99605 = gaps_45957; ({ const Value t99606[] = {({ Value t99609 = element(gaps_45957, 1.0); add(t99609, ({ const Value t99607 = self; ({ const Value t99608[] = {Value(24.0), Value(34.0)}; invoke(t99607, NM(404), SITE(65292), t99608, uint32_t(2)); }); })); })}; invoke(t99605, NM(5), SITE(65293), t99606, uint32_t(1)); }); });
{ double i_45962 = (num(lengthOf(get(T4_45941, NM(156), SITE(65294)), SITE(65295))) - 1.0);
for (; (i_45962 >= 0.0); (i_45962 = (i_45962 - 1.0))) {
{
Value o_45963 = ({ Value t99611 = get(T4_45941, NM(156), SITE(65296)); element(t99611, i_45962); }); double x_45964 = (num(get(o_45963, NM(81), SITE(65297))) - num(s2_45937));
if ((!truthy(get(o_45963, NM(499), SITE(65298))) && (((equal(get(o_45963, NM(85), SITE(65299)), Value(dir_45953)) && (std::fabs(x_45964) > 130.0)) && ((std::fabs((num(get(o_45963, NM(81), SITE(65300))) - num(at11_45955))) < 190.0) || (!ours3_45950 && !truthy(moto2_45949)))) || (((!truthy(moto2_45949) && ours3_45950) && less(get(o_45963, NM(85), SITE(65301)), Value(0.0), 0)) && (x_45964 > 200.0))))) {
(void)({ const Value t99612 = get(T4_45941, NM(156), SITE(65302)); ({ const Value t99613[] = {Value(i_45962), Value(1.0)}; invoke(t99612, NM(284), SITE(65303), t99613, uint32_t(2)); }); });
}
}
} }
Value L2_45958 = Value(array());
Value a2_45960 = f6872(k0_45946, at11_45955, Value(function(w6874, "", 1, {k0_45946, e_45945, S37_45944, self}, 2)), T4_45941, dir_45953, moto2_45949, st4_45940, L2_45958, V3_45952);
bool ok2_45961 = !!truthy(a2_45960);
{ double i_45971 = 1.0;
for (; (ok2_45961 && (i_45971 <= n3_45956)); (i_45971 = (i_45971 + 1.0))) {
(void)(ok2_45961 = !!truthy(({ Value t99616 = element(({ Value t99615 = get(P14_45943, NM(1363), SITE(65304)); element(t99615, (i_45971 - 1.0)); }), 0.0); double t99617 = (num(at11_45955) - (dir_45953 * num(element(gaps_45957, i_45971)))); f6872(t99616, Value(t99617), Value(function(w6875, "", 1, {P14_45943, self}, 2)), T4_45941, dir_45953, moto2_45949, st4_45940, L2_45958, V3_45952); })));
} }
if (!ok2_45961) {
{
for (Walk t99618(L2_45958); t99618.next();) { Value o_45973 = t99618.now();
(void)({ const Value t99619 = get(T4_45941, NM(156), SITE(65305)); ({ const Value t99620[] = {({ const Value t99621 = get(T4_45941, NM(156), SITE(65306)); ({ const Value t99622[] = {o_45973}; invoke(t99621, NM(328), SITE(65307), t99622, uint32_t(1)); }); }), Value(1.0)}; invoke(t99619, NM(284), SITE(65308), t99620, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t99623 = made(SHAPE(1195), {L2_45958, Value(dir_45953), V3_45952, Value(top2_45947), Value(0.0), Value(0.0)}); set(self, NM(2530), t99623, SITE(65309)); t99623; });
({ const Value t99624 = get(self, NM(2147), SITE(65310)); const Value t99626 = get(t99624, NM(2530), SITE(65311)); const double t99627 = (num(t99626) + 1.0); set(t99624, NM(2530), Value(t99627), SITE(65312)); t99627; });
return Value(true);
}
// function 19109
Value w6896(const Call& c) { (void)c;   const Value T4_46029 = c.fn->held_()[0];  Value a2_46050 = c[0]; Value b2_46051 = c[1]; 
return Value(({ double t99887 = std::fabs(({ Value t99885 = get(b2_46051, NM(81), SITE(65582)); (num(t99885) - num(get(T4_46029, NM(81), SITE(65583)))); })); (t99887 - std::fabs(({ Value t99886 = get(a2_46050, NM(81), SITE(65584)); (num(t99886) - num(get(T4_46029, NM(81), SITE(65585)))); }))); }));
}
// at 21334
Value w7054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47088 = c[0]; 
double q2_47089 = double(i32(num(i_47088)) & i32(1023.0));
if (equal(element(get(self, NM(78), SITE(69106)), q2_47089), i_47088)) {
return element(get(self, NM(155), SITE(69107)), q2_47089);
}
const Value t102961 = self; needObject(t102961); Value R3_47090 = get(t102961, NM(65), SITE(69108)); Value dx_47091 = get(t102961, NM(193), SITE(69109)); Value sd_47092 = get(t102961, NM(1561), SITE(69110)); Value n3_47093 = get(t102961, NM(86), SITE(69111)); double X_47094 = (num(i_47088) * num(dx_47091)); double c2_47095 = std::floor((X_47094 / num(get(R3_47090, NM(267), SITE(69112)))));
double h4_47096 = (-1000000000.0);
{ double e_47101 = (c2_47095 - 2.0);
for (; (e_47101 <= (c2_47095 + 2.0)); (e_47101 = (e_47101 + 1.0))) {
{
Value p_47102 = ({ const Value t102963 = self; ({ const Value t102964[] = {Value(e_47101)}; invoke(t102963, NM(393), SITE(69113), t102964, uint32_t(1)); }); }); double d_47103 = (X_47094 - num(get(p_47102, NM(76), SITE(69114)))); Value w_47104 = ((d_47103 < 0.0) ? get(p_47102, NM(156), SITE(69115)) : get(p_47102, NM(97), SITE(69116)));
double u_47105 = (std::fabs(d_47103) / num(w_47104)); double y_47106 = ({ Value t102967 = get(p_47102, NM(155), SITE(69117)); (num(t102967) - ({ double t102966 = ({ Value t102965 = get(p_47102, NM(155), SITE(69118)); (num(t102965) - num(get(R3_47090, NM(161), SITE(69119)))); }); (t102966 * Jpow(Jmin(1.6, u_47105), num(get(p_47102, NM(571), SITE(69120))))); })); });
if ((equal(get(p_47102, NM(9), SITE(69121)), TX(301)) && (std::fabs(d_47103) < (num(get(R3_47090, NM(267), SITE(69122))) * 0.3)))) {
{
double t_47107 = std::floor((((d_47103 / num(get(R3_47090, NM(267), SITE(69123)))) + 0.3) / 0.12)); double f3_47108 = Jmod((((d_47103 / num(get(R3_47090, NM(267), SITE(69124)))) + 0.3) / 0.12), 1.0);
(void)(y_47106 = ({ double t102970 = y_47106; Jmax(t102970, (({ double t102969 = (num(get(p_47102, NM(155), SITE(69125))) - 90.0); (t102969 - (260.0 * num(({ const Value t102968[] = {sd_47092, add(Value(1290.0), get(p_47102, NM(78), SITE(69126))), Value(t_47107)}; call(G.hash_29, undefined, t102968, uint32_t(3)); })))); }) - ((f3_47108 > 0.74) ? 420.0 : ((f3_47108 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_47108 - 0.4))))))); }));
}
}
(void)(h4_47096 = ({ double t102971 = h4_47096; Jmax(t102971, y_47106); }));
}
} }
double s2_47097 = (num(get(R3_47090, NM(267), SITE(69127))) / 9.0); double r12_47098 = (1.0 - std::fabs(num(({ const Value t102972[] = {sd_47092, add(Value(1240.0), n3_47093), Value((X_47094 / s2_47097))}; call(G.noise_30, undefined, t102972, uint32_t(3)); })))); double r22_47099 = (1.0 - std::fabs(num(({ const Value t102973[] = {sd_47092, add(Value(1260.0), n3_47093), Value((X_47094 / (s2_47097 * 0.36)))}; call(G.noise_30, undefined, t102973, uint32_t(3)); })))); double k_47100 = ({ double t102975 = ({ Value t102974 = get(R3_47090, NM(401), SITE(69128)); (num(t102974) - num(get(R3_47090, NM(161), SITE(69129)))); }); (t102975 * (truthy(get(R3_47090, NM(40), SITE(69130))) ? 0.05 : 0.1)); });
(void)(h4_47096 = (h4_47096 + ((k_47100 * ((r12_47098 * r12_47098) - 0.5)) + ((k_47100 * 0.55) * (r22_47099 - 0.6)))));
(void)({ const Value t102976 = i_47088; put(get(self, NM(78), SITE(69131)), Value(q2_47089), t102976); t102976; });
(void)({ Value t102978 = get(self, NM(155), SITE(69132)); ({ const double t102977 = h4_47096; put(t102978, Value(q2_47089), Value(t102977)); t102977; }); });
return Value(h4_47096);
}
// wave 21647
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value t_47137 = c[0]; 
return made(SHAPE(73), {listed({Value((0.2 + (0.1 * num(({ const Value t103015[] = {Value((num(t_47137) * 9.0))}; call(G.sin2_668, undefined, t103015, uint32_t(1)); }))))), Value(0.46)}), G.E_682});
}
// sweep 21781
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value t_47223 = c[0]; 
return made(SHAPE(1246), {listed({Value((0.3 + (0.08 * num(({ const Value t103161[] = {Value((num(t_47223) * 3.0))}; call(G.sin2_668, undefined, t103161, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t103162[] = {Value((num(t_47223) * 3.0))}; call(G.sin2_668, undefined, t103162, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// iguana 25320
Value w7232(const Call& c) { (void)c;      
return Value(0.24);
}
// want 25756
Value w7255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47598 = c[0]; Value side7_47599 = c[1]; 
Value w_47600 = get(self, NM(32), SITE(69439)); const Value t103786 = listOf(({ const Value t103784 = w_47600; ({ const Value t103785[] = {X_47598}; invoke(t103784, NM(373), SITE(69440), t103785, uint32_t(1)); }); })); Value a2_47601 = element(t103786, 0.0); Value b_47602 = element(t103786, 1.0); Value t_47603 = element(t103786, 2.0); Value R3_47604 = ({ Value t103787 = get(get(w_47600, NM(62), SITE(69441)), NM(365), SITE(69442)); element(t103787, (less(t_47603, Value(0.5), 0) ? a2_47601 : b_47602)); }); Value q2_47605 = ({ const Value t103788 = w_47600; ({ const Value t103789[] = {X_47598}; invoke(t103788, NM(87), SITE(69443), t103789, uint32_t(1)); }); }); Value H5_47606 = ({ const Value t103790 = w_47600; ({ const Value t103791[] = {X_47598}; invoke(t103790, NM(338), SITE(69444), t103791, uint32_t(1)); }); }); Value out7_47607 = (truthy(({ const bool t103794 = less(get(q2_47605, NM(480), SITE(69447)), Value(0.6), 1); t103794 ? Value(t103794) : get(R3_47604, NM(405), SITE(69448)); })) ? Value(3.8) : ({ const Value t103793 = ({ Value t103792 = made(SHAPE(1276), {Value(8.0), Value(9.0)}); element(t103792, get(get(w_47600, NM(62), SITE(69445)), NM(1), SITE(69446))); }); !t103793.none() ? t103793 : Value(5.0); }));
if (truthy(({ const Value t103795 = get(self, NM(291), SITE(69449)); !truthy(t103795) ? t103795 : Value(!truthy(get(R3_47604, NM(405), SITE(69450)))); }))) {
return Value(false);
}
if (truthy(({ const Value t103798 = ({ const Value t103797 = ({ const bool t103796 = equal(get(get(w_47600, NM(62), SITE(69451)), NM(1), SITE(69452)), TX(634)); !t103796 ? Value(t103796) : get(R3_47604, NM(351), SITE(69453)); }); !truthy(t103797) ? t103797 : Value(!truthy(get(R3_47604, NM(387), SITE(69454)))); }); !truthy(t103798) ? t103798 : Value(!equal(get(q2_47605, NM(1), SITE(69455)), TX(1596))); }))) {
return Value(false);
}
if (truthy(({ const Value t103802 = ({ const Value t103799 = self; ({ const Value t103800[] = {X_47598, side7_47599}; invoke(t103799, NM(463), SITE(69456), t103800, uint32_t(2)); }); }); !truthy(t103802) ? t103802 : Value((!equal(get(get(w_47600, NM(62), SITE(69457)), NM(1), SITE(69458)), TX(10)) || less(({ const Value t103801[] = {get(w_47600, NM(72), SITE(69459)), add(Value(90.0), side7_47599), Value((num(X_47598) / 900.0))}; call(G.noise_30, undefined, t103801, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_47608 = Value(function(w7256, "g", 1, {H5_47606, X_47598, side7_47599, self}, 2)); Value d_47609 = ({ const Value t103803[] = {Value(60.0)}; call(g_47608, undefined, t103803, uint32_t(1)); });
if (less(d_47609, out7_47607, 1)) {
{
Value a3_47612 = ({ const Value t103804[] = {Value(53.0)}; call(g_47608, undefined, t103804, uint32_t(1)); }); Value b2_47613 = ({ const Value t103805[] = {Value(56.0)}; call(g_47608, undefined, t103805, uint32_t(1)); });
if ((({ double t103807 = (num(a3_47612) / 15.0); double t103808 = ((num(b2_47613) - num(a3_47612)) / 3.0); double t103809 = ((num(d_47609) - num(b2_47613)) / 4.0); Jmax(Jmax(Jmax(t103807, t103808), t103809), ((num(({ const Value t103806[] = {Value(68.0)}; call(g_47608, undefined, t103806, uint32_t(1)); })) - num(d_47609)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t103811 = ({ const Value t103810[] = {Value(95.0)}; call(g_47608, undefined, t103810, uint32_t(1)); }); less(t103811, Value((5.0 * num(out7_47607))), 1); })) {
return Value(true);
}
for (Walk t103812(({ const Value t103813 = w_47600; ({ const Value t103814[] = {Value((num(X_47598) - 60.0)), add(X_47598, Value(60.0)), TX(41)}; invoke(t103813, NM(83), SITE(69460), t103814, uint32_t(3)); }); })); t103812.next();) { Value i_47614 = t103812.now();
if ((less(X_47598, Value((num(get(i_47614, NM(81), SITE(69461))) - 50.0)), 1) && less(X_47598, add(get(i_47614, NM(82), SITE(69462)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_47610 = ({ const Value t103816 = ({ Value t103815 = made(SHAPE(1277), {Value(0.72), Value(0.66), Value(0.7)}); element(t103815, get(get(w_47600, NM(62), SITE(69463)), NM(1), SITE(69464))); }); !t103816.none() ? t103816 : Value(0.5); });
return Value(((less(get(q2_47605, NM(480), SITE(69465)), Value(0.6), 1) && !equal(get(q2_47605, NM(1), SITE(69466)), TX(1596))) && less(({ const Value t103817[] = {get(w_47600, NM(72), SITE(69467)), add(Value(88.0), side7_47599), Value((num(X_47598) / 640.0))}; call(G.noise_30, undefined, t103817, uint32_t(3)); }), rare4_47610, 1)));
}
// function 25876
Value w7279(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_47718 = c.fn->held_()[0]; const Value side7_47717 = c.fn->held_()[1]; const Value n3_47716 = c.fn->held_()[2];   
Value w_47719 = get(self, NM(32), SITE(69611)); double G14_47720 = (truthy(town2_47718) ? G.TOWN_787 : G.SPOT_793);
{ double i_47724 = 0.0;
for (; ({ double t104040 = i_47724; (t104040 < (truthy(town2_47718) ? 2.0 : 4.0)); }); (i_47724 = (i_47724 + 1.0))) {
{
double X_47725 = Jround((num(({ Value t104041 = add(n3_47716, Value(0.1)); add(t104041, Value((0.8 * num(f7280(1.0, i_47724, w_47719, side7_47717, town2_47718, n3_47716))))); })) * G14_47720));
if (truthy(town2_47718)) {
(void)(X_47725 = ((std::floor((X_47725 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_47718) ? ({ const Value t104042 = self; ({ const Value t104043[] = {Value(X_47725), side7_47717}; invoke(t104042, NM(2612), SITE(69612), t104043, uint32_t(2)); }); }) : ({ const Value t104044 = self; ({ const Value t104045[] = {Value(X_47725), side7_47717}; invoke(t104044, NM(2569), SITE(69613), t104045, uint32_t(2)); }); })))) {
continue;
}
Value R3_47726 = get(({ const Value t104046 = w_47719; ({ const Value t104047[] = {Value(X_47725)}; invoke(t104046, NM(64), SITE(69614), t104047, uint32_t(1)); }); }), NM(65), SITE(69615)); Value r_47727 = (truthy(town2_47718) ? Value(8.0) : ({ Value t104048 = get(G.BAY_786, NM(314), SITE(69616)); add(t104048, get(G.BAY_786, NM(304), SITE(69617))); })); Value o_47728 = made(SHAPE(1279), {Value(X_47725), Value((X_47725 - num(r_47727))), add(Value(X_47725), r_47727), side7_47717, Value(!!truthy(town2_47718)), Value((equal(({ const Value t104049 = w_47719; ({ const Value t104050[] = {Value(X_47725)}; invoke(t104049, NM(20), SITE(69618), t104050, uint32_t(1)); }); }), TX(6)) && ({ Value t104051 = f7280(2.0, MISSING, w_47719, side7_47717, town2_47718, n3_47716); less(t104051, Value((truthy(get(R3_47726, NM(453), SITE(69619))) ? 0.15 : 0.5)), 0); }))), null}); Value l_47729 = ({ const Value t104057 = ({ Arr* t104052 = array(2); spread(t104052, ({ const Value t104053 = get(R3_47726, NM(1140), SITE(69620)); truthy(t104053) ? t104053 : Value(array()); })); spread(t104052, ({ const Value t104055 = ({ const Value t104054 = get(R3_47726, NM(1403), SITE(69621)); truthy(t104054) ? t104054 : Value(array()); }); ({ const Value t104056[] = {Value(function(w7281, "", 1, {}, 2))}; invoke(t104055, NM(41), SITE(69622), t104056, uint32_t(1)); }); })); Value{t104052}; }); ({ const Value t104058[] = {Value(function(w7282, "", 1, {self}, 2))}; invoke(t104057, NM(4), SITE(69623), t104058, uint32_t(1)); }); }); Value sum5_47730 = ({ const Value t104059 = l_47729; ({ const Value t104060[] = {Value(function(w7283, "", 2, {}, 2)), Value(0.0)}; invoke(t104059, NM(473), SITE(69624), t104060, uint32_t(2)); }); });
if ((less(sum5_47730, Value(0.0), 1) && ({ Value t104061 = f7280(3.0, MISSING, w_47719, side7_47717, town2_47718, n3_47716); less(t104061, Value((truthy(town2_47718) ? 0.5 : 0.3)), 0); }))) {
{
double u_47735 = (num(f7280(4.0, MISSING, w_47719, side7_47717, town2_47718, n3_47716)) * num(sum5_47730)); Value p_47736 = element(l_47729, 0.0);
for (Walk t104062(l_47729); t104062.next();) { Value q3_47739 = t104062.now();
if (((u_47735 = ({ double t104064 = u_47735; (t104064 - num(({ const Value t104063[] = {q3_47739}; call(G.much_805, undefined, t104063, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_47736 = q3_47739);
break;
}
}
}
double id_47737 = ({ double t104066 = ({ double t104065 = (700000.0 + (double(i32(num(n3_47716)) & i32(262143.0)) * 4.0)); (t104065 + (less(side7_47717, Value(0.0), 1) ? 1.0 : 0.0)); }); (t104066 + (truthy(town2_47718) ? 2.0 : 0.0)); }); Value q2_47738 = ({ const Value t104067 = w_47719; ({ const Value t104068[] = {Value(X_47725)}; invoke(t104067, NM(87), SITE(69625), t104068, uint32_t(1)); }); });
(void)({ const Value t104073 = made(SHAPE(1280), {Value(X_47725), (less(side7_47717, Value(0.0), 0) ? ({ Value t104072 = ({ Value t104071 = add(({ const Value t104069 = w_47719; ({ const Value t104070[] = {Value(X_47725), Value((-num(get(q2_47738, NM(191), SITE(69626))))), Value((-1.0))}; invoke(t104069, NM(74), SITE(69627), t104070, uint32_t(3)); }); }), Value(1.9)); add(t104071, get(q2_47738, NM(305), SITE(69628))); }); add(t104072, (truthy(town2_47718) ? get(G.BAY_786, NM(2612), SITE(69629)) : get(G.BAY_786, NM(820), SITE(69630)))); }) : Value(37.4)), element(p_47736, 0.0), Value(id_47737), Value(function(w7284, "r", 1, {w_47719, Value(id_47737)}, 2)), element(p_47736, 5.0), side7_47717, (truthy(town2_47718) ? get(G.BAY_786, NM(2612), SITE(69631)) : get(G.BAY_786, NM(820), SITE(69632)))}); set(o_47728, NM(524), t104073, SITE(69633)); t104073; });
}
}
if (truthy(({ const bool t104074 = !truthy(town2_47718); t104074 ? Value(t104074) : get(o_47728, NM(524), SITE(69634)); }))) {
return o_47728;
}
}
} }
return null;
}
// merge 27386
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48199 = c[0]; Value i_48200 = c[1]; Value dt_48201 = c[2]; 
if (truthy(({ const Value t105713 = get(g_48199, NM(149), SITE(71095)); truthy(t105713) ? t105713 : Value(!truthy(({ Value t105711; t105711 = ({ const Value t105712 = get(self, NM(385), SITE(71096)); if (t105712.none()) goto L105710; get(t105712, NM(156), SITE(71097)); }); L105710: t105711; }))); }))) {
return Value(true);
}
(void)({ const Value t105716 = ({ Value t105715 = ({ const Value t105714 = get(g_48199, NM(1416), SITE(71098)); truthy(t105714) ? t105714 : Value(0.0); }); add(t105715, (less(get(g_48199, NM(141), SITE(71099)), Value(0.5), 0) ? dt_48201 : Value(0.0))); }); set(g_48199, NM(1416), t105716, SITE(71100)); t105716; });
if (less(get(g_48199, NM(1416), SITE(71101)), Value(25.0), 1)) {
return Value(({ const bool t105717 = true; set(g_48199, NM(149), Value(t105717), SITE(71102)); t105717; }));
}
for (Walk t105718(get(get(self, NM(385), SITE(71103)), NM(156), SITE(71104))); t105718.next();) { Value o_48202 = t105718.now();
if (((less(get(o_48202, NM(85), SITE(71105)), Value(0.0), 1) && less(({ const Value t105719 = get(o_48202, NM(6), SITE(71106)); !t105719.none() ? t105719 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_48202, NM(497), SITE(71107))))) {
{
Value m3_48203 = add(({ Value t105720 = get(i_48200, NM(81), SITE(71108)); add(t105720, get(G.STOP_527, NM(127), SITE(71109))); }), Value(90.0)); double his2_48204 = ({ double t105721 = (num(m3_48203) - num(get(o_48202, NM(81), SITE(71110)))); (t105721 / Jmax(4.0, num(get(o_48202, NM(141), SITE(71111))))); }); double mine4_48205 = ({ double t105722 = (num(m3_48203) - num(get(g_48199, NM(81), SITE(71112)))); (t105722 / Jmax(9.0, num(add(get(g_48199, NM(141), SITE(71113)), Value(5.0))))); });
if (((less(get(o_48202, NM(81), SITE(71114)), m3_48203, 0) && (his2_48204 < (mine4_48205 + 1.5))) && ({ Value t105723 = get(o_48202, NM(81), SITE(71115)); less(t105723, Value((num(get(g_48199, NM(81), SITE(71116))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t105725 = get(g_48199, NM(81), SITE(71118)); less(t105725, add(get(i_48200, NM(81), SITE(71119)), Value(140.0)), 1); }) ? ({ const bool t105724 = true; set(g_48199, NM(149), Value(t105724), SITE(71117)); t105724; }) : true));
}
// ride2 29161
Value w7469(const Call& c) { (void)c;     Value S37_48359 = c[0]; Value kind3_48360 = c[1]; Value car3_48361 = c[2]; Value t106364 = c[3]; if (t106364.undef()) t106364 = Value(object()); Value o_48362 = t106364; 
Value p_48363 = ({ const Value t106365 = S37_48359; ({ const Value t106366[] = {kind3_48360, get(car3_48361, NM(0), SITE(71591)), Value((num(get(car3_48361, NM(74), SITE(71592))) - 0.1)), o_48362}; invoke(t106365, NM(895), SITE(71593), t106366, uint32_t(4)); }); });
(void)({ const Value t106367 = S37_48359; ({ const Value t106368[] = {({ const Value t106369 = Value(function(w7470, "", 0, {car3_48361, S37_48359, p_48363, o_48362}, 0)); call(t106369, undefined, nullptr, uint32_t(0)); })}; invoke(t106367, NM(283), SITE(71594), t106368, uint32_t(1)); }); });
return p_48363;
}
// function 30504
Value w7479(const Call& c) { (void)c;     Value q2_48386 = c[0]; 
return Value(({ const bool t106504 = true; set(q2_48386, NM(896), Value(t106504), SITE(71691)); t106504; }));
}
// function 32080
static Sleeper g7507(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48461 = c[0]; 
Value a2_48462 = ({ const Value t106892 = S37_48461; ({ const Value t106893[] = {TX(665), TX(35)}; invoke(t106892, NM(888), SITE(71983), t106893, uint32_t(2)); }); }); Value b_48463 = ({ const Value t106894 = S37_48461; ({ const Value t106895[] = {TX(665), TX(32)}; invoke(t106894, NM(888), SITE(71984), t106895, uint32_t(2)); }); }); Value d_48464 = ({ const Value t106896 = S37_48461; ({ const Value t106897[] = {({ const Value t106898[] = {S37_48461}; call(G.breed_941, undefined, t106898, uint32_t(1)); }), a2_48462}; invoke(t106896, NM(889), SITE(71985), t106897, uint32_t(2)); }); }); Value e_48465 = ({ const Value t106899 = S37_48461; ({ const Value t106900[] = {({ const Value t106901[] = {S37_48461}; call(G.breed_941, undefined, t106901, uint32_t(1)); }), b_48463}; invoke(t106899, NM(889), SITE(71986), t106900, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106902 = S37_48461; ({ const Value t106903[] = {({ const Value t106904 = a2_48462; ({ const Value t106905[] = {Value((num(get(S37_48461, NM(0), SITE(71987))) - 1.4)), get(S37_48461, NM(74), SITE(71988))}; invoke(t106904, NM(886), SITE(71989), t106905, uint32_t(2)); }); }), ({ const Value t106906 = b_48463; ({ const Value t106907[] = {add(get(S37_48461, NM(0), SITE(71990)), Value(1.4)), get(S37_48461, NM(74), SITE(71991))}; invoke(t106906, NM(886), SITE(71992), t106907, uint32_t(2)); }); })}; invoke(t106902, NM(232), SITE(71993), t106903, uint32_t(2)); }); })});
(void)({ const bool t106909 = ({ const bool t106908 = true; set(e_48465, NM(891), Value(t106908), SITE(71994)); t106908; }); set(d_48464, NM(891), Value(t106909), SITE(71995)); t106909; });
Value D9_48466 = add(({ const Value t106910 = S37_48461; ({ const Value t106911[] = {d_48464}; invoke(t106910, NM(314), SITE(71996), t106911, uint32_t(1)); }); }), Value(0.08)); Value F6_48467 = add(({ const Value t106912 = S37_48461; ({ const Value t106913[] = {e_48465}; invoke(t106912, NM(314), SITE(71997), t106913, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t106914 = S37_48461; ({ const Value t106915[] = {({ const Value t106916 = d_48464; ({ const Value t106917[] = {Value((num(get(S37_48461, NM(0), SITE(71998))) - num(D9_48466))), Value((num(get(S37_48461, NM(74), SITE(71999))) - 0.5))}; invoke(t106916, NM(886), SITE(72000), t106917, uint32_t(2)); }); }), ({ const Value t106918 = e_48465; ({ const Value t106919[] = {add(get(S37_48461, NM(0), SITE(72001)), F6_48467), Value((num(get(S37_48461, NM(74), SITE(72002))) - 0.5))}; invoke(t106918, NM(886), SITE(72003), t106919, uint32_t(2)); }); })}; invoke(t106914, NM(232), SITE(72004), t106915, uint32_t(2)); }); })});
(void)({ const double t106920 = 1.0; set(d_48464, NM(85), Value(t106920), SITE(72005)); t106920; });
(void)({ const double t106921 = (-1.0); set(e_48465, NM(85), Value(t106921), SITE(72006)); t106921; });
(void)({ const double t106923 = ({ const double t106922 = 0.4; set(e_48465, NM(727), Value(t106922), SITE(72007)); t106922; }); set(d_48464, NM(727), Value(t106923), SITE(72008)); t106923; });
(void)({ const Value t106924[] = {S37_48461, d_48464, Value((-22.0))}; call(G.bark_942, undefined, t106924, uint32_t(3)); });
Value q2_48468 = ({ const Value t106925 = S37_48461; ({ const Value t106926[] = {({ const Value t106927[] = {S37_48461, a2_48462, b_48463, ({ const Value t106928 = S37_48461; ({ const Value t106929[] = {Value(9.0), Value(18.0)}; invoke(t106928, NM(86), SITE(72009), t106929, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t106927, uint32_t(4)); })}; invoke(t106925, NM(283), SITE(72010), t106926, uint32_t(1)); }); });
{ double i_48469 = 0.0;
for (; (i_48469 < 3.0); (i_48469 = (i_48469 + 1.0))) {
{
(void)(co_await Each{({ const Value t106931 = S37_48461; ({ const Value t106932[] = {({ const Value t106933 = S37_48461; ({ const Value t106934[] = {Value(1.0), Value(3.0)}; invoke(t106933, NM(86), SITE(72011), t106934, uint32_t(2)); }); })}; invoke(t106931, NM(822), SITE(72012), t106932, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106935 = S37_48461; ({ const Value t106936[] = {({ const Value t106937 = d_48464; ({ const Value t106938[] = {({ Value t106939 = get(S37_48461, NM(0), SITE(72013)); add(t106939, (truthy(double(i32(i_48469) & i32(1.0))) ? Value((-num(D9_48466))) : D9_48466)); }), Value((num(get(S37_48461, NM(74), SITE(72014))) - 0.5))}; invoke(t106937, NM(886), SITE(72015), t106938, uint32_t(2)); }); }), ({ const Value t106940 = e_48465; ({ const Value t106941[] = {({ Value t106942 = get(S37_48461, NM(0), SITE(72016)); add(t106942, (truthy(double(i32(i_48469) & i32(1.0))) ? F6_48467 : Value((-num(F6_48467))))); }), Value((num(get(S37_48461, NM(74), SITE(72017))) - 0.9))}; invoke(t106940, NM(886), SITE(72018), t106941, uint32_t(2)); }); })}; invoke(t106935, NM(232), SITE(72019), t106936, uint32_t(2)); }); })});
(void)({ const double t106944 = (({ Value t106943 = get(d_48464, NM(0), SITE(72020)); less(t106943, get(e_48465, NM(0), SITE(72021)), 0); }) ? 1.0 : (-1.0)); set(d_48464, NM(85), Value(t106944), SITE(72022)); t106944; });
(void)({ const double t106945 = (-num(get(d_48464, NM(85), SITE(72023)))); set(e_48465, NM(85), Value(t106945), SITE(72024)); t106945; });
}
} }
(void)(co_await Each{({ const Value t106946 = S37_48461; ({ const Value t106947[] = {Value(function(w7508, "", 0, {q2_48468}, 2))}; invoke(t106946, NM(903), SITE(72025), t106947, uint32_t(1)); }); })});
(void)({ const double t106949 = ({ const double t106948 = 0.0; set(e_48465, NM(727), Value(t106948), SITE(72026)); t106948; }); set(d_48464, NM(727), Value(t106949), SITE(72027)); t106949; });
(void)({ const bool t106951 = ({ const bool t106950 = false; set(e_48465, NM(891), Value(t106950), SITE(72028)); t106950; }); set(d_48464, NM(891), Value(t106951), SITE(72029)); t106951; });
(void)(co_await Each{({ const Value t106952 = S37_48461; ({ const Value t106953[] = {({ const Value t106954 = a2_48462; ({ const Value t106955[] = {Value(1.0)}; invoke(t106954, NM(892), SITE(72030), t106955, uint32_t(1)); }); }), ({ const Value t106956 = b_48463; ({ const Value t106957[] = {Value((-1.0))}; invoke(t106956, NM(892), SITE(72031), t106957, uint32_t(1)); }); })}; invoke(t106952, NM(232), SITE(72032), t106953, uint32_t(2)); }); })});
co_return undefined;
}
Value w7507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 34314
Value w7683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109662 = lengthOf(({ const Value t109658 = get(self, NM(2646), SITE(74152)); ({ const Value t109659[] = {Value(function(w7684, "", 1, {}, 2))}; invoke(t109658, NM(4), SITE(74153), t109659, uint32_t(1)); }); }), SITE(74154)); add(t109662, lengthOf(({ const Value t109660 = get(get(self, NM(1370), SITE(74155)), NM(156), SITE(74156)); ({ const Value t109661[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t109660, NM(4), SITE(74157), t109661, uint32_t(1)); }); }), SITE(74158))); });
}
// wide 34402
Value w7698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109775 = get(self, NM(2646), SITE(74259)); ({ const Value t109776[] = {Value(function(w7699, "", 1, {}, 2))}; invoke(t109775, NM(8), SITE(74260), t109776, uint32_t(1)); }); });
}
// room_ 34460
Value w7718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49108 = c[0]; Value z_49109 = c[1]; Value w_49110 = c[2]; Value crowd4_49111 = c[3]; 
Value h4_49112 = ({ const Value t109935[] = {Value(0.4), Value(((num(w_49110) / 2.0) - 0.2))}; call(G.max8_974, undefined, t109935, uint32_t(2)); });
return ({ const bool t109942 = !truthy(({ const Value t109937 = ({ const Value t109936 = self; invoke(t109936, NM(948), SITE(74424), nullptr, uint32_t(0)); }); ({ const Value t109938[] = {Value(function(w7719, "", 1, {x_49108, h4_49112, z_49109}, 2))}; invoke(t109937, NM(8), SITE(74425), t109938, uint32_t(1)); }); })); !t109942 ? Value(t109942) : ({ const Value t109941 = crowd4_49111; truthy(t109941) ? t109941 : Value(!truthy(({ const Value t109939 = f1399(self); ({ const Value t109940[] = {Value(function(w7720, "", 1, {x_49108, h4_49112, z_49109}, 2))}; invoke(t109939, NM(8), SITE(74426), t109940, uint32_t(1)); }); }))); }); });
}
// dirt 34788
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value K_49380 = c[0]; Value a2_49381 = c[1]; Value x_49382 = c[2]; Value y_49383 = c[3]; Value m3_49384 = c[4]; Value t_49385 = c[5]; Value line8_49386 = c[6]; 
Value P14_49387 = ({ const Value t110439[] = {K_49380, a2_49381, x_49382, y_49383, m3_49384, line8_49386}; call(G.pen2_997, undefined, t110439, uint32_t(6)); }); Value k_49388 = ({ const Value t110440 = get(a2_49381, NM(148), SITE(74782)); truthy(t110440) ? t110440 : Value(1.0); });
(void)({ const Value t110441 = P14_49387; ({ const Value t110442[] = {Value(0.0), Value((0.02 * num(k_49388))), Value((0.09 * num(k_49388))), Value((0.035 * num(k_49388))), ({ const Value t110443[] = {TX(6302)}; call(t_49385, undefined, t110443, uint32_t(1)); })}; invoke(t110441, NM(208), SITE(74783), t110442, uint32_t(5)); }); });
(void)({ const Value t110444 = P14_49387; ({ const Value t110445[] = {Value(0.01), Value((0.06 * num(k_49388))), Value((0.06 * num(k_49388))), Value((0.03 * num(k_49388))), ({ const Value t110446[] = {TX(6303)}; call(t_49385, undefined, t110446, uint32_t(1)); })}; invoke(t110444, NM(208), SITE(74784), t110445, uint32_t(5)); }); });
(void)({ const Value t110447 = P14_49387; ({ const Value t110448[] = {Value(0.0), Value((0.095 * num(k_49388))), Value((0.03 * num(k_49388))), Value((0.025 * num(k_49388))), ({ const Value t110449[] = {TX(6304)}; call(t_49385, undefined, t110449, uint32_t(1)); })}; invoke(t110447, NM(208), SITE(74785), t110448, uint32_t(5)); }); });
return undefined;
}
// pieces 36466
Value w7883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50095 = c[0]; 
Value out7_50096 = Value(array());
for (Walk t111964(({ const Value t111965 = get(self, NM(757), SITE(75895)); invoke(t111965, NM(1114), SITE(75896), nullptr, uint32_t(0)); })); t111964.next();) { Value g_50097 = t111964.now();
{
double X_50098 = ({ Value t111966 = get(g_50097, NM(81), SITE(75897)); (num(t111966) - G.SIGN_1025); });
if ((std::fabs((X_50098 - num(get(K_50095, NM(81), SITE(75898))))) < 80.0)) {
(void)({ const Value t111967 = out7_50096; ({ const Value t111968[] = {listed({Value(36.9), Value(function(w7884, "", 0, {K_50095, Value(X_50098), g_50097}, 2))})}; invoke(t111967, NM(5), SITE(75899), t111968, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t111969 = get(g_50097, NM(81), SITE(75900)); (num(t111969) - num(get(K_50095, NM(81), SITE(75901)))); })) > 90.0)) {
continue;
}
const Value t111970 = g_50097; needObject(t111970); Value T4_50099 = get(t111970, NM(956), SITE(75902));
for (Walk t111971(get(g_50097, NM(156), SITE(75903))); t111971.next();) { Value q2_50101 = t111971.now();
{
Value p_50102 = f1441(g_50097, q2_50101, K_50095);
if (truthy(p_50102)) {
(void)({ const Value t111972 = out7_50096; ({ const Value t111973[] = {listed({get(q2_50101, NM(74), SITE(75904)), Value(function(w7885, "", 0, {K_50095, p_50102, q2_50101}, 2))})}; invoke(t111972, NM(5), SITE(75905), t111973, uint32_t(1)); }); });
}
}
}
double up6_50100 = (truthy(get(g_50097, NM(1621), SITE(75909))) ? (1.0 - num(({ const Value t111974 = get(K_50095, NM(190), SITE(75906)); ({ const Value t111975[] = {({ const Value t111976[] = {Value(double(i32(num(get(g_50097, NM(81), SITE(75907)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t111976, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t111974, NM(171), SITE(75908), t111975, uint32_t(4)); }); }))) : 0.0);
if ((up6_50100 > 0.01)) {
{
Value m3_50103 = get(g_50097, NM(1621), SITE(75910));
(void)({ const Value t111977 = out7_50096; ({ const Value t111978[] = {listed({get(m3_50103, NM(74), SITE(75911)), Value(function(w7886, "", 0, {K_50095, Value(up6_50100), m3_50103}, 2))})}; invoke(t111977, NM(5), SITE(75912), t111978, uint32_t(1)); }); });
}
}
}
}
return out7_50096;
}
// function 38102
Value w7939(const Call& c) { (void)c;     Value q2_50344 = c[0]; 
return ({ const Value t112410 = q2_50344; ({ const Value t112411[] = {TX(1371)}; invoke(t112410, NM(45), SITE(76131), t112411, uint32_t(1)); }); });
}
// function 38231
Value w7948(const Call& c) { (void)c;     Value q2_50374 = c[0]; 
return ({ const Value t112496 = ({ const Value t112494 = q2_50374; ({ const Value t112495[] = {TX(25)}; invoke(t112494, NM(45), SITE(76169), t112495, uint32_t(1)); }); }); ({ const Value t112497[] = {global(NM(1012), SITE(76170))}; invoke(t112496, NM(41), SITE(76171), t112497, uint32_t(1)); }); });
}
// soil 43079
Value w8008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50607 = c[0]; Value s2_50608 = c[1]; 
const Value t113006 = K_50607; needObject(t113006); Value L2_50609 = get(t113006, NM(190), SITE(76508)); Value mixc12_50610 = get(t113006, NM(189), SITE(76509)); Value world_50611 = get(t113006, NM(90), SITE(76510));
return ({ const Value t113007[] = {({ const Value t113008[] = {({ const Value t113009 = L2_50609; ({ const Value t113010[] = {({ const Value t113011[] = {get(world_50611, NM(62), SITE(76511)), ({ const Value t113012 = world_50611; ({ const Value t113013[] = {s2_50608}; invoke(t113012, NM(379), SITE(76512), t113013, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t113011, uint32_t(2)); })}; invoke(t113009, NM(229), SITE(76513), t113010, uint32_t(1)); }); }), get(L2_50609, NM(62), SITE(76514)), Value((0.15 * num(get(L2_50609, NM(179), SITE(76515)))))}; call(mixc12_50610, undefined, t113008, uint32_t(3)); }), ({ const Value t113014[] = {get(L2_50609, NM(238), SITE(76516)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_50609, NM(223), SITE(76517)))))}; call(mixc12_50610, undefined, t113014, uint32_t(3)); }), Value(0.32)}; call(mixc12_50610, undefined, t113007, uint32_t(3)); });
}
// moon 43541
Value w8099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51057 = c[0]; Value S03_51058 = c[1]; Value k_51059 = c[2]; Value throwN_51060 = c[3]; Value area5_51061 = c[4]; Value line8_51062 = c[5]; Value near11_51063 = c[6]; Value far6_51064 = c[7]; Value on13_51065 = c[8]; 
Value w_51066 = get(self, NM(32), SITE(76912)); Value K_51067 = get(self, NM(956), SITE(76913)); Value rate_51068 = get(k_51059, NM(1552), SITE(76914));
{ double X_51069 = (std::ceil((num(S03_51058) / 8.0)) * 8.0);
for (; ({ double t113848 = X_51069; less(Value(t113848), add(S03_51058, Value(G.CELL7_1145)), 0); }); (void)(X_51069 = (X_51069 + 8.0))) {
if (({ Value t113851 = get(({ const Value t113849 = self; ({ const Value t113850[] = {Value(X_51069)}; invoke(t113849, NM(351), SITE(76915), t113850, uint32_t(1)); }); }), NM(167), SITE(76916)); equal(t113851, get(k_51059, NM(167), SITE(76917))); })) {
{
Value Q_51070 = ({ const Value t113852 = w_51066; ({ const Value t113853[] = {Value(X_51069)}; invoke(t113852, NM(87), SITE(76918), t113853, uint32_t(1)); }); }); Value e_51071 = (less(get(Q_51070, NM(480), SITE(76920)), Value(0.5), 1) ? Value(({ double t113854 = G.LANE_32; (t113854 * (num(get(Q_51070, NM(86), SITE(76919))) - 0.5)); })) : ({ const Value t113855[] = {Value(X_51069)}; call(far6_51064, undefined, t113855, uint32_t(1)); }));
(void)({ const Value t113856[] = {listed({listed({Value(X_51069), ({ const Value t113857[] = {Value(X_51069)}; call(near11_51063, undefined, t113857, uint32_t(1)); })}), listed({Value(X_51069), e_51071})}), Value(0.035), Value(0.72), made(SHAPE(1379), {Value(1.0)})}; call(line8_51062, undefined, t113856, uint32_t(4)); });
}
}
} }
(void)({ const Value t113858[] = {Value(({ Value t113860 = get(K_51067, NM(542), SITE(76921)); (num(t113860) * num(({ const Value t113859[] = {Value(0.2), rate_51068}; call(G.max9_1152, undefined, t113859, uint32_t(2)); }))); })), Value(0.0), Value(function(w8100, "", 1, {S03_51058, on13_51065, area5_51061, self}, 2))}; call(throwN_51060, undefined, t113858, uint32_t(3)); });
(void)({ const Value t113861[] = {Value((equal(get(({ const Value t113862 = self; ({ const Value t113863[] = {add(S03_51058, Value(25.0))}; invoke(t113862, NM(351), SITE(76923), t113863, uint32_t(1)); }); }), NM(9), SITE(76924)), TX(1971)) ? 0.0 : (num(get(K_51067, NM(163), SITE(76922))) * 0.7))), Value(8.0), Value(function(w8101, "", 1, {S03_51058, on13_51065, near11_51063, far6_51064, j_51057, area5_51061, k_51059, self}, 2))}; call(throwN_51060, undefined, t113861, uint32_t(3)); });
(void)({ const Value t113864 = self; ({ const Value t113865[] = {j_51057, S03_51058, K_51067, throwN_51060, on13_51065, line8_51062, Value(function(w8104, "", 2, {self}, 2))}; invoke(t113864, NM(2661), SITE(76925), t113865, uint32_t(7)); }); });
(void)({ const Value t113866 = self; ({ const Value t113867[] = {({ const Value t113868 = self; ({ const Value t113869[] = {add(S03_51058, Value(1.0))}; invoke(t113868, NM(1326), SITE(76926), t113869, uint32_t(1)); }); }), S03_51058, line8_51062, area5_51061}; invoke(t113866, NM(776), SITE(76927), t113867, uint32_t(4)); }); });
return undefined;
}
// bumps 43578
Value w8107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51093 = c[0]; Value b_51094 = c[1]; 
Value out7_51095 = Value(array());
{ Box* j_51096 = box(({ const Value t113911[] = {Value((num(a2_51093) / G.CELL7_1145))}; call(G.floor4_1149, undefined, t113911, uint32_t(1)); }));
for (bool t113910 = false;; t113910 = true) { if (t113910) { j_51096 = box(j_51096->v); (j_51096->v = Value((num(j_51096->v) + 1.0)));
 } if (!less(Value(({ Value t113912 = j_51096->v; (num(t113912) * G.CELL7_1145); })), b_51094, 0)) break;
for (Walk t113913(({ const Value t113914 = self; ({ const Value t113915[] = {get(self, NM(766), SITE(76938)), j_51096->v, Value(function(w8108, "", 0, {Value(reinterpret_cast<uint64_t>(j_51096), 0), self}, 2)), Value(200.0)}; invoke(t113914, NM(606), SITE(76939), t113915, uint32_t(4)); }); })); t113913.next();) { Value s2_51104 = t113913.now();
if (((less(s2_51104, a2_51093, 3) && less(s2_51104, b_51094, 0)) && (!truthy(lengthOf(out7_51095, SITE(76940))) || ((num(s2_51104) - num(({ const Value t113916 = out7_51095; ({ const Value t113917[] = {Value((-1.0))}; invoke(t113916, NM(6), SITE(76941), t113917, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t113918 = out7_51095; ({ const Value t113919[] = {s2_51104}; invoke(t113918, NM(5), SITE(76942), t113919, uint32_t(1)); }); });
}
}
} }
return out7_51095;
}
// function 44652
Value w8158(const Call& c) { Globals& G = *now_; (void)c;   const Value l_51508 = c.fn->held_()[0]; const Value ph_51506 = c.fn->held_()[1]; const double d_51510 = num(c.fn->held_()[2]);  Value x_51514 = c[0]; Value y_51515 = c[1]; 
double a2_51516 = 0.0;
Value m3_51517 = ({ const Value t114478[] = {({ double t114479 = (num(x_51514) * 0.8); add(Value(t114479), element(element(l_51508, 0.0), 5.0)); }), Value(({ double t114480 = (num(y_51515) * 0.8); (t114480 + (num(ph_51506) * 0.012)); }))}; call(G.fb_1196, undefined, t114478, uint32_t(2)); }); Value m22_51518 = ({ const Value t114481[] = {Value((num(x_51514) * 1.9)), ({ double t114482 = (num(y_51515) * 1.9); add(Value(t114482), element(element(l_51508, 0.0), 5.0)); })}; call(G.fb_1196, undefined, t114481, uint32_t(2)); });
for (Walk t114483(l_51508); t114483.next();) { const Value t114484 = listOf(t114483.now()); Value hx7_51519 = element(t114484, 0.0); Value hy2_51520 = element(t114484, 1.0); Value L2_51521 = element(t114484, 2.0); Value drop2_51522 = element(t114484, 3.0); Value w_51523 = element(t114484, 4.0); Value s2_51524 = element(t114484, 5.0); Value k_51525 = element(t114484, 6.0);
{
double t_51526 = (((num(x_51514) - num(hx7_51519)) * d_51510) / num(L2_51521));
if (((t_51526 < (-0.16)) || (t_51526 > 1.05))) {
continue;
}
double p_51527 = Jmax(0.0, t_51526); double yc_51528 = ({ double t114485 = (num(hy2_51520) - ((num(drop2_51522) * (1.0 - std::exp(((-1.7) * p_51527)))) / 0.82)); (t114485 + ((t_51526 < 0.1) ? (((((0.5 * (0.1 - t_51526)) * (0.1 - t_51526)) * 8.0) * num(w_51523)) * 6.0) : 0.0)); }); double W__51529 = (num(w_51523) * ((1.0 - (0.1 * p_51527)) + ((0.9 * p_51527) * p_51527))); double v_51530 = (({ double t114486 = (num(y_51515) - yc_51528); (t114486 + (0.03 * num(m3_51517))); }) / W__51529);
if (((v_51530 < (-2.6)) || (v_51530 > 3.4))) {
continue;
}
Value th_51531 = ({ const Value t114487[] = {add(Value((t_51526 * 0.13)), s2_51524), Value((({ double t114488 = ((v_51530 * 0.17) + (0.05 * num(m22_51518))); (t114488 + (num(s2_51524) * 0.713)); }) + 0.31))}; call(G.fb_1196, undefined, t114487, uint32_t(2)); }); double tuft3_51532 = std::exp((-Jpow(((t_51526 - 0.02) / 0.11), 2.0))); Value up6_51533 = ((v_51530 > 0.0) ? ({ const Value t114489[] = {Value(0.85), Value(0.3), Value(tuft3_51532)}; call(G.mix_26, undefined, t114489, uint32_t(3)); }) : Value(1.5)); double e_51534 = ({ double t114493 = ({ double t114491 = std::exp((((-v_51530) * v_51530) * num(up6_51533))); (t114491 * num(({ const Value t114490[] = {Value(t_51526), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t114490, uint32_t(3)); }))); }); (t114493 * (1.0 - num(({ const Value t114492[] = {Value((t_51526 + (0.2 * num(m3_51517)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t114492, uint32_t(3)); })))); });
(void)(a2_51516 = ({ double t114497 = a2_51516; (t114497 + ({ double t114496 = (num(k_51525) * e_51534); (t114496 * num(({ const Value t114494[] = {Value(({ double t114495 = (0.4 + (1.25 * num(th_51531))); (t114495 + ((1.1 * tuft3_51532) * num(add(Value(0.7), m22_51518)))); }))}; call(G.clamp_25, undefined, t114494, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * a2_51516)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// mam 44742
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51658 = c[0]; Value ph_51659 = c[1]; Value r_51660 = c[2]; 
Value a2_51661 = ({ const Value t114628[] = {Value((-0.8)), Value(0.8)}; call(r_51660, undefined, t114628, uint32_t(2)); }); double ca_51662 = std::cos(num(a2_51661)); double sa_51663 = std::sin(num(a2_51661)); Value k_51664 = ({ const Value t114629[] = {Value(1.15), Value(1.6)}; call(r_51660, undefined, t114629, uint32_t(2)); }); Value s0_51665 = ({ const Value t114630[] = {s2_51658, Value(7.0)}; call(G.hash_29, undefined, t114630, uint32_t(2)); }); Value s1_51666 = ({ const Value t114631[] = {s2_51658, Value(8.0)}; call(G.hash_29, undefined, t114631, uint32_t(2)); });
return Value(function(w8174, "", 3, {s0_51665, s1_51666, ph_51659, Value(ca_51662), Value(sa_51663), k_51664, s2_51658}, 2));
}
// drop 45531
Value w8214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51887 = c[0]; Value q2_51888 = c[1]; 
(void)({ const Value t115063 = get(self, NM(413), SITE(77349)); ({ const Value t115064[] = {key7_51887}; invoke(t115063, NM(471), SITE(77350), t115064, uint32_t(1)); }); });
if (truthy(get(q2_51888, NM(469), SITE(77351)))) {
{
(void)({ const Value t115065 = get(self, NM(413), SITE(77352)); ({ const Value t115066[] = {get(get(q2_51888, NM(469), SITE(77353)), NM(167), SITE(77354))}; invoke(t115065, NM(471), SITE(77355), t115066, uint32_t(1)); }); });
(void)({ const Value t115067 = self; ({ const Value t115068[] = {get(q2_51888, NM(469), SITE(77356))}; invoke(t115067, NM(445), SITE(77357), t115068, uint32_t(1)); }); });
(void)({ const Value t115069 = null; set(q2_51888, NM(469), t115069, SITE(77358)); t115069; });
}
}
(void)({ const Value t115070 = self; ({ const Value t115071[] = {q2_51888}; invoke(t115070, NM(445), SITE(77359), t115071, uint32_t(1)); }); });
return undefined;
}
// under 46414
Value w8246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52110 = c[0]; Value v_52111 = c[1]; 
Value g_52112 = get(self, NM(336), SITE(78262)); Value o_52113 = ({ const Value t115986 = get(self, NM(1276), SITE(78263)); truthy(t115986) ? t115986 : Value(object()); });
(void)({ const double t115987 = 0.0; set(self, NM(2171), Value(t115987), SITE(78264)); t115987; });
if (truthy(get(o_52113, NM(427), SITE(78265)))) {
return Value(0.0);
}
Value mm_52114 = ({ const Value t115988 = get(o_52113, NM(2517), SITE(78266)); truthy(t115988) ? t115988 : Value(0.0); });
Value film2_52115 = mm_52114;
if (less(get(g_52112, NM(1629), SITE(78267)), Value(0.6), 1)) {
for (Walk t115989(listed({Value((-1.3)), Value(1.3)})); t115989.next();) { Value q2_52116 = t115989.now();
{
double i_52117 = std::floor((num(add(s2_52110, q2_52116)) / 26.0));
for (Walk t115990(listed({Value(i_52117), Value((i_52117 - 1.0))})); t115990.next();) { Value j_52118 = t115990.now();
{
const Value t115993 = listOf(({ const Value t115991 = self; ({ const Value t115992[] = {j_52118}; invoke(t115991, NM(2704), SITE(78268), t115992, uint32_t(1)); }); })); Value a2_52119 = element(t115993, 0.0); Value b_52120 = element(t115993, 1.0); Value need3_52121 = element(t115993, 2.0);
if (((less(get(g_52112, NM(1629), SITE(78269)), need3_52121, 1) && less(add(s2_52110, q2_52116), a2_52119, 1)) && less(add(s2_52110, q2_52116), b_52120, 0))) {
{
(void)(mm_52114 = Value(({ Value t115994 = mm_52114; Jmax(num(t115994), Jmin(9.0, (2.0 + ((num(get(g_52112, NM(1629), SITE(78270))) - num(need3_52121)) * 0.8)))); })));
(void)({ const double t115995 = 0.5; set(self, NM(2171), Value(t115995), SITE(78271)); t115995; });
}
}
}
}
}
}
}
for (Walk t115996(({ const Value t115997 = self; ({ const Value t115998[] = {Value((num(s2_52110) - 3.0)), add(s2_52110, Value(3.0))}; invoke(t115997, NM(2705), SITE(78272), t115998, uint32_t(2)); }); })); t115996.next();) { Value f3_52122 = t115996.now();
if ((less(s2_52110, get(f3_52122, NM(127), SITE(78273)), 1) && less(s2_52110, get(f3_52122, NM(479), SITE(78274)), 0))) {
{
double d_52123 = (({ Value t116001 = get(f3_52122, NM(38), SITE(78275)); (num(t116001) - num(({ const Value t115999 = get(self, NM(90), SITE(78276)); ({ const Value t116000[] = {s2_52110}; invoke(t115999, NM(338), SITE(78277), t116000, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_52123), mm_52114, 1)) {
{
(void)(mm_52114 = Value(d_52123));
(void)({ const double t116002 = 0.0; set(self, NM(2171), Value(t116002), SITE(78278)); t116002; });
}
}
}
}
}
(void)({ v_52111; undefined; });
(void)({ const Value t116003 = (truthy(get(self, NM(2171), SITE(78279))) ? film2_52115 : Value(0.0)); set(self, NM(2706), t116003, SITE(78280)); t116003; });
return mm_52114;
}
// put5 46948
Value f8297(Value X_52343, Value f3_52344, Value a2_52345, Value c2_52321, Value x_52319, Value m3_52320, Value at11_52327) { if (missing(a2_52345)) a2_52345 = Value(1.0); 
if (less(a2_52345, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t116703 = c2_52321; invoke(t116703, NM(54), SITE(78849), nullptr, uint32_t(0)); });
(void)({ const Value t116704 = a2_52345; set(c2_52321, NM(151), t116704, SITE(78850)); t116704; });
(void)({ const Value t116705 = c2_52321; ({ const Value t116706[] = {add(x_52319, Value((num(X_52343) * num(m3_52320)))), ({ const Value t116707[] = {X_52343}; call(at11_52327, undefined, t116707, uint32_t(1)); })}; invoke(t116705, NM(153), SITE(78851), t116706, uint32_t(2)); }); });
(void)({ const Value t116708 = c2_52321; ({ const Value t116709[] = {m3_52320, Value((-num(m3_52320)))}; invoke(t116708, NM(128), SITE(78852), t116709, uint32_t(2)); }); });
(void)({ const double t116710 = (0.9 / num(m3_52320)); set(c2_52321, NM(135), Value(t116710), SITE(78853)); t116710; });
(void)call(f3_52344, undefined, nullptr, uint32_t(0));
(void)({ const Value t116711 = c2_52321; invoke(t116711, NM(61), SITE(78854), nullptr, uint32_t(0)); });
return undefined;
}
// function 47893
Value w8376(const Call& c) { (void)c;   const Value b_52869 = c.fn->held_()[0]; const Value a2_52868 = c.fn->held_()[1];  Value q3_52878 = c[0]; 
return Value((((equal(get(q3_52878, NM(9), SITE(80011)), TX(42)) || equal(get(q3_52878, NM(9), SITE(80012)), TX(41))) && less(b_52869, get(q3_52878, NM(81), SITE(80013)), 1)) && less(a2_52868, get(q3_52878, NM(82), SITE(80014)), 0)));
}
// tintOf 48448
Value w8413(const Call& c) { (void)c;     Value a2_53477 = c[0]; Value b_53478 = c[1]; Value k_53479 = c[2]; 
double l_53480 = Jpow(({ double t119059 = (0.75 + (0.3963377774 * num(a2_53477))); (t119059 + (0.2158037573 * num(b_53478))); }), 3.0); double m3_53481 = Jpow(({ double t119060 = (0.75 - (0.1055613458 * num(a2_53477))); (t119060 - (0.0638541728 * num(b_53478))); }), 3.0); double s2_53482 = Jpow(({ double t119061 = (0.75 - (0.0894841775 * num(a2_53477))); (t119061 - (1.291485548 * num(b_53478))); }), 3.0); double r_53483 = Jmax(0.02, (((4.0767416621 * l_53480) - (3.3077115913 * m3_53481)) + (0.2309699292 * s2_53482))); double g_53484 = Jmax(0.02, ((((-1.2684380046) * l_53480) + (2.6097574011 * m3_53481)) - (0.3413193965 * s2_53482))); double c2_53485 = Jmax(0.02, ((((-0.0041960863) * l_53480) - (0.7034186147 * m3_53481)) + (1.707614701 * s2_53482))); double y_53486 = (((0.2126 * r_53483) + (0.7152 * g_53484)) + (0.0722 * c2_53485));
return listed({Value(Jpow((r_53483 / y_53486), num(k_53479))), Value(Jpow((g_53484 / y_53486), num(k_53479))), Value(Jpow((c2_53485 / y_53486), num(k_53479)))});
}
// S5 48838
Value w8428(const Call& c) { (void)c;     Value u_53547 = c[0]; 
return Value(({ double t119185 = (num(u_53547) * num(u_53547)); (t119185 * (3.0 - (2.0 * num(u_53547)))); }));
}
// scale 49532
Value w8475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_53775 = c[0]; 
if (!equal(f3_53775, get(self, NM(154), SITE(81228)))) {
{
(void)({ const Value t119749 = f3_53775; set(self, NM(154), t119749, SITE(81229)); t119749; });
for (Walk t119750(get(self, NM(573), SITE(81230))); t119750.next();) { Value r_53776 = t119750.now();
(void)({ const Value t119751 = get(r_53776, NM(78), SITE(81231)); ({ const Value t119752[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119751, NM(134), SITE(81232), t119752, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 54104
Value w8544(const Call& c) { (void)c;     Value e_54220 = c[0]; 
return listed({listed({Value((64.0 + (num(e_54220) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_54220) * 5.0))), Value((-1.0))})});
}
// penstock 54336
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value K_54376 = c[0]; Value i_54377 = c[1]; Value T4_54378 = c[2]; 
Value g_54379 = ({ const Value t121150 = K_54376; ({ const Value t121151[] = {Value(0.45), get(T4_54378, NM(191), SITE(82005))}; invoke(t121150, NM(349), SITE(82006), t121151, uint32_t(2)); }); }); Value P14_54380 = f89(K_54376, T4_54378, made(SHAPE(1150), {g_54379, Value((less(({ const Value t121152 = T4_54378; ({ const Value t121153[] = {Value(1.0)}; invoke(t121152, NM(97), SITE(82007), t121153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_54381 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill_54382 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_54383 = ({ const Value t121156 = get(({ Value t121154 = get(K_54376, NM(344), SITE(82008)); element(t121154, get(K_54376, NM(345), SITE(82009))); }), NM(2680), SITE(82010)); truthy(t121156) ? t121156 : get(({ Value t121155 = get(K_54376, NM(344), SITE(82011)); element(t121155, get(K_54376, NM(347), SITE(82012))); }), NM(2680), SITE(82013)); });
(void)({ const Value t121157 = ups_54381; ({ const Value t121158[] = {Value(function(w8563, "", 2, {hill_54382, i_54377, ups_54381}, 2))}; invoke(t121157, NM(12), SITE(82014), t121158, uint32_t(1)); }); });
(void)({ const Value t121159 = P14_54380; ({ const Value t121160[] = {hill_54382, ({ const Value t121161[] = {K_54376, get(i_54377, NM(74), SITE(82015)), (truthy(R3_54383) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__421, undefined, t121161, uint32_t(4)); })}; invoke(t121159, NM(203), SITE(82016), t121160, uint32_t(2)); }); });
(void)({ const Value t121162 = P14_54380; ({ const Value t121163[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t121162, NM(210), SITE(82017), t121163, uint32_t(2)); }); });
(void)({ const Value t121164 = P14_54380; ({ const Value t121165[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t121164, NM(210), SITE(82018), t121165, uint32_t(2)); }); });
if (!truthy(R3_54383)) {
{ double e_54389 = 0.0;
for (; (e_54389 < 26.0); (e_54389 = (e_54389 + 1.0))) {
{
Value u_54390 = ({ const Value t121167[] = {get(i_54377, NM(72), SITE(82019)), Value((80.0 + e_54389))}; call(G.hash_29, undefined, t121167, uint32_t(2)); }); double a2_54391 = (40.0 + (620.0 * num(u_54390))); double b_54392 = (((((a2_54391 < 236.0) ? ((a2_54391 - 10.0) * 0.6) : ((a2_54391 > 450.0) ? (150.0 - ((a2_54391 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t121168[] = {get(i_54377, NM(72), SITE(82020)), Value((110.0 + e_54389))}; call(G.hash_29, undefined, t121168, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_54391 > (130.0 - (b_54392 * 0.2))) || (b_54392 < ((a2_54391 * 0.55) - 14.0)))) {
(void)({ const Value t121169 = P14_54380; ({ const Value t121170[] = {Value(a2_54391), Value(b_54392), Value((15.0 + (7.0 * num(({ const Value t121171[] = {get(i_54377, NM(72), SITE(82021)), Value((140.0 + e_54389))}; call(G.hash_29, undefined, t121171, uint32_t(2)); }))))), TX(90), Value(e_54389)}; invoke(t121169, NM(221), SITE(82022), t121170, uint32_t(5)); }); });
}
}
} }
}
for (Walk t121172(listed({Value(0.0), Value(7.0)})); t121172.next();) { Value d_54393 = t121172.now();
{
(void)({ const Value t121173 = P14_54380; ({ const Value t121174[] = {listed({listed({listed({d_54393, Value(8.0)}), listed({add(Value(34.0), d_54393), Value(44.0)}), listed({add(Value(60.0), d_54393), Value(92.0)}), listed({add(Value(106.0), d_54393), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_54380, NM(191), SITE(82023))))))}; invoke(t121173, NM(205), SITE(82024), t121174, uint32_t(3)); }); });
(void)({ const Value t121175 = P14_54380; ({ const Value t121176[] = {listed({listed({listed({Value((num(d_54393) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_54393), Value(44.0)}), listed({add(Value(59.0), d_54393), Value(92.0)}), listed({add(Value(105.0), d_54393), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t121175, NM(205), SITE(82025), t121176, uint32_t(3)); }); });
}
}
for (Walk t121177(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t121177.next();) { const Value t121178 = listOf(t121177.now()); Value a2_54394 = element(t121178, 0.0); Value b_54395 = element(t121178, 1.0);
(void)({ const Value t121179 = P14_54380; ({ const Value t121180[] = {Value((num(a2_54394) - 3.0)), Value((num(b_54395) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121179, NM(204), SITE(82026), t121180, uint32_t(5)); }); });
}
(void)({ const Value t121181 = P14_54380; ({ const Value t121182[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121181, NM(204), SITE(82027), t121182, uint32_t(5)); }); });
(void)({ const Value t121183 = P14_54380; ({ const Value t121184[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t121183, NM(123), SITE(82028), t121184, uint32_t(8)); }); });
(void)({ const Value t121185 = P14_54380; ({ const Value t121186[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_54377, NM(72), SITE(82029)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t121185, NM(214), SITE(82030), t121186, uint32_t(10)); }); });
(void)({ const Value t121187 = P14_54380; ({ const Value t121188[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t121187, NM(204), SITE(82031), t121188, uint32_t(5)); }); });
(void)({ const Value t121189 = P14_54380; ({ const Value t121190[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_54380, NM(196), SITE(82032)), Value(1.0)}; invoke(t121189, NM(205), SITE(82033), t121190, uint32_t(3)); }); });
return undefined;
}
// function 54437
Value w8569(const Call& c) { (void)c;     Value __54449 = c[0]; Value e_54450 = c[1]; 
return listed({Value(((-134.0) + (num(e_54450) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_54450)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// bighotel 54559
Value w8577(const Call& c) { (void)c;     Value K_54514 = c[0]; Value i_54515 = c[1]; Value T4_54516 = c[2]; 
Value P14_54517 = f89(K_54514, T4_54516, made(SHAPE(1115), {Value(1.0)})); Value wood4_54518 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_54519 = 2.0;
{ double e_54520 = 0.0;
for (; (e_54520 < n3_54519); (e_54520 = (e_54520 + 1.0))) {
{
double a2_54521 = (truthy(e_54520) ? 1.0 : (-30.0)); double w_54522 = (truthy(e_54520) ? 22.0 : 28.0); double f3_54523 = (truthy(e_54520) ? ({ double t121579 = (3.0 + double(i32((num(({ const Value t121575 = T4_54516; ({ const Value t121576[] = {Value(1.0), Value(0.0)}; invoke(t121575, NM(97), SITE(82293), t121576, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t121579 - (less(({ const Value t121577 = T4_54516; ({ const Value t121578[] = {Value(1.0), Value(0.0)}; invoke(t121577, NM(97), SITE(82294), t121578, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t121580 = T4_54516; ({ const Value t121581[] = {Value(1.0), Value(0.0)}; invoke(t121580, NM(97), SITE(82295), t121581, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H5_54524 = (3.6 + (f3_54523 * 3.0));
(void)({ const Value t121582 = P14_54517; ({ const Value t121583[] = {listed({listed({Value(a2_54521), Value((-0.4))}), listed({Value(a2_54521), Value(H5_54524)}), listed({Value((a2_54521 + (w_54522 / 2.0))), Value((H5_54524 + 6.4))}), listed({Value((a2_54521 + w_54522)), Value(H5_54524)}), listed({Value((a2_54521 + w_54522)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t121582, NM(203), SITE(82296), t121583, uint32_t(2)); }); });
(void)({ const Value t121584 = P14_54517; ({ const Value t121585[] = {listed({listed({Value(a2_54521), Value((H5_54524 - 5.0))}), listed({Value(a2_54521), Value(H5_54524)}), listed({Value((a2_54521 + (w_54522 / 2.0))), Value((H5_54524 + 6.4))}), listed({Value((a2_54521 + w_54522)), Value(H5_54524)}), listed({Value((a2_54521 + w_54522)), Value((H5_54524 - 5.0))})}), wood4_54518}; invoke(t121584, NM(203), SITE(82297), t121585, uint32_t(2)); }); });
{ double q2_54525 = 0.0;
for (; (q2_54525 < f3_54523); (q2_54525 = (q2_54525 + 1.0))) {
{
double b_54526 = (3.4 + (q2_54525 * 3.0));
(void)({ const Value t121587 = P14_54517; ({ const Value t121588[] = {Value((a2_54521 + 1.8)), Value((b_54526 + 0.9)), Value((truthy(e_54520) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_54520) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t121590 = ({ Value t121589 = get(i_54515, NM(72), SITE(82298)); add(t121589, Value((e_54520 * 9.0))); }); add(t121590, Value(q2_54525)); })}; invoke(t121587, NM(214), SITE(82299), t121588, uint32_t(9)); }); });
(void)({ const Value t121591 = P14_54517; ({ const Value t121592[] = {Value((a2_54521 - 0.4)), Value(b_54526), Value((w_54522 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t121591, NM(204), SITE(82300), t121592, uint32_t(5)); }); });
if ((less(get(K_54514, NM(300), SITE(82301)), Value(0.3), 0) && less(get(get(K_54514, NM(190), SITE(82302)), NM(223), SITE(82303)), Value(0.1), 1))) {
(void)({ const Value t121593 = P14_54517; ({ const Value t121594[] = {Value((a2_54521 - 0.2)), Value((b_54526 + 0.9)), Value((w_54522 + 0.4)), Value(0.3), (truthy(e_54520) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t121593, NM(204), SITE(82304), t121594, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t121595 = P14_54517; ({ const Value t121596[] = {Value((a2_54521 + 1.4)), Value(0.5), Value((truthy(e_54520) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t121597 = get(i_54515, NM(72), SITE(82305)); add(t121597, Value(e_54520)); }), made(SHAPE(408), {Value(1.0)})}; invoke(t121595, NM(214), SITE(82306), t121596, uint32_t(10)); }); });
{
double d_54527 = (a2_54521 + (truthy(e_54520) ? 14.0 : 23.4));
(void)({ const Value t121598 = P14_54517; ({ const Value t121599[] = {Value(d_54527), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t121598, NM(204), SITE(82307), t121599, uint32_t(5)); }); });
(void)({ const Value t121600 = P14_54517; ({ const Value t121601[] = {Value((d_54527 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t121600, NM(204), SITE(82308), t121601, uint32_t(5)); }); });
}
(void)({ const Value t121602 = P14_54517; ({ const Value t121603[] = {listed({listed({Value((a2_54521 - 1.8)), Value((H5_54524 - 0.8))}), listed({Value((a2_54521 + (w_54522 / 2.0))), Value((H5_54524 + 6.6))}), listed({Value(((a2_54521 + w_54522) + 1.8)), Value((H5_54524 - 0.8))}), listed({Value(((a2_54521 + w_54522) + 1.8)), Value((H5_54524 - 0.1))}), listed({Value((a2_54521 + (w_54522 / 2.0))), Value((H5_54524 + 7.4))}), listed({Value((a2_54521 - 1.8)), Value((H5_54524 - 0.1))})}), ({ const Value t121604 = P14_54517; ({ const Value t121605[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t121604, NM(209), SITE(82309), t121605, uint32_t(1)); }); })}; invoke(t121602, NM(203), SITE(82310), t121603, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 54707
Value w8605(const Call& c) { (void)c;   const Value K_54633 = c.fn->held_()[0]; const Value X_54636 = c.fn->held_()[1]; const Value i_54634 = c.fn->held_()[2]; const double dir_54635 = num(c.fn->held_()[3]);  const Value t121821 = listOf(c[0]); Value z_54639 = element(t121821, 0.0); Value h4_54640 = element(t121821, 1.0); 
return listed({z_54639, add(({ const Value t121822 = get(K_54633, NM(62), SITE(82465)); ({ const Value t121823[] = {f8604(z_54639, i_54634, dir_54635), z_54639}; invoke(t121822, NM(6), SITE(82466), t121823, uint32_t(2)); }); }), h4_54640)});
}
// species 55445
Value w8698(const Call& c) { (void)c;     Value r_55051 = c[0]; 
return (less(r_55051, Value(0.5), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_55051, Value(0.74), 0) ? listed({TX(6586), Value(11.0), Value(19.0)}) : (less(r_55051, Value(0.84), 0) ? listed({TX(91), Value(10.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// species 56369
Value w8783(const Call& c) { (void)c;     Value r_55398 = c[0]; Value d_55399 = c[1]; Value H5_55400 = c[2]; 
return (less(r_55398, Value(0.55), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55398, Value(0.74), 0) ? listed({TX(90), Value(7.0), Value(15.0)}) : (less(r_55398, Value(0.88), 0) ? listed({TX(6587), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// ocotillo 56699
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55567 = c[0]; 
Value m3_55568 = Value(array()); double n3_55569 = 7.0;
{ double i_55570 = 0.0;
for (; (i_55570 < n3_55569); (i_55570 = (i_55570 + 1.0))) {
{
double a2_55571 = ({ double t123841 = ((i_55570 - ((n3_55569 - 1.0) / 2.0)) * 0.19); (t123841 + (0.08 * (num(({ const Value t123840[] = {s2_55567, Value(i_55570)}; call(G.hash_29, undefined, t123840, uint32_t(2)); })) - 0.5))); }); double L2_55572 = (0.74 + (0.26 * num(({ const Value t123842[] = {s2_55567, Value(i_55570), Value(2.0)}; call(G.hash_29, undefined, t123842, uint32_t(3)); })))); double x_55573 = (std::sin(a2_55571) * L2_55572); double y_55574 = (std::cos(a2_55571) * L2_55572);
(void)({ const Value t123843 = m3_55568; ({ const Value t123844[] = {({ const Value t123845[] = {Value(0.0), Value(0.0), Value((x_55573 * 0.5)), Value((y_55574 * 0.56)), Value(0.008)}; call(G.stick_1577, undefined, t123845, uint32_t(5)); }), ({ const Value t123846[] = {Value((x_55573 * 0.5)), Value((y_55574 * 0.56)), Value(x_55573), Value(y_55574), Value(0.008), Value(0.011)}; call(G.stick_1577, undefined, t123846, uint32_t(6)); })}; invoke(t123843, NM(5), SITE(83707), t123844, uint32_t(2)); }); });
}
} }
return ({ const Value t123847[] = {m3_55568}; call(G.many_1575, undefined, t123847, uint32_t(1)); });
}
// function 58715
Value w9002(const Call& c) { (void)c;     Value R3_56538 = c[0]; 
return Value((truthy(get(R3_56538, NM(306), SITE(85314))) ? 1.0 : 0.0));
}
// night2 59964
Value w9072(const Call& c) { (void)c;     Value e_56738 = c[0]; 
return Value(less(get(e_56738, NM(179), SITE(85522)), Value(0.75), 1));
}
// liner 60250
Value w9100(const Call& c) { (void)c;     Value P14_56865 = c[0]; Value a2_56866 = c[1]; Value b_56867 = c[2]; Value len_56868 = c[3]; Value q2_56869 = c[4]; Value s2_56870 = c[5]; Value t126979 = c[6]; if (t126979.undef()) t126979 = Value(object()); Value o_56871 = t126979; 
double h4_56872 = (num(len_56868) * 0.094); Value W6_56873 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_56874 = add(b_56867, Value((num(len_56868) * 0.075)));
(void)({ const Value t126980 = P14_56865; ({ const Value t126981[] = {listed({listed({a2_56866, add(y_56874, Value((h4_56872 * 0.5)))}), listed({add(a2_56866, Value((num(len_56868) * 0.035))), add(y_56874, Value((h4_56872 * 0.12)))}), listed({add(a2_56866, Value((num(len_56868) * 0.11))), y_56874}), listed({add(a2_56866, Value((num(len_56868) * 0.7))), y_56874}), listed({add(a2_56866, len_56868), add(y_56874, Value((h4_56872 * 0.72)))}), listed({add(a2_56866, len_56868), add(y_56874, Value((h4_56872 * 0.86)))}), listed({add(a2_56866, Value((num(len_56868) * 0.8))), add(y_56874, Value(h4_56872))}), listed({add(a2_56866, Value((num(len_56868) * 0.1))), add(y_56874, Value(h4_56872))}), listed({add(a2_56866, Value((num(len_56868) * 0.035))), add(y_56874, Value((h4_56872 * 0.8)))})}), W6_56873}; invoke(t126980, NM(203), SITE(85648), t126981, uint32_t(2)); }); });
(void)({ const Value t126982 = P14_56865; ({ const Value t126983[] = {listed({listed({add(a2_56866, Value((num(len_56868) * 0.11))), y_56874}), listed({add(a2_56866, Value((num(len_56868) * 0.7))), y_56874}), listed({add(a2_56866, len_56868), add(y_56874, Value((h4_56872 * 0.72)))}), listed({add(a2_56866, Value((num(len_56868) * 0.7))), add(y_56874, Value((h4_56872 * 0.36)))}), listed({add(a2_56866, Value((num(len_56868) * 0.035))), add(y_56874, Value((h4_56872 * 0.36)))}), listed({add(a2_56866, Value((num(len_56868) * 0.035))), add(y_56874, Value((h4_56872 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t126982, NM(203), SITE(85649), t126983, uint32_t(3)); }); });
(void)({ const Value t126984 = P14_56865; ({ const Value t126985[] = {listed({listed({add(a2_56866, Value((num(len_56868) * 0.83))), add(y_56874, Value((h4_56872 * 0.9)))}), listed({add(a2_56866, Value((num(len_56868) * 0.93))), add(y_56874, Value((h4_56872 * 2.75)))}), listed({add(a2_56866, Value((num(len_56868) * 0.99))), add(y_56874, Value((h4_56872 * 2.75)))}), listed({add(a2_56866, Value((num(len_56868) * 0.975))), add(y_56874, Value((h4_56872 * 0.85)))})}), q2_56869}; invoke(t126984, NM(203), SITE(85650), t126985, uint32_t(2)); }); });
(void)({ const Value t126986 = P14_56865; ({ const Value t126987[] = {listed({listed({add(a2_56866, Value((num(len_56868) * 0.87))), add(y_56874, Value((h4_56872 * 0.8)))}), listed({add(a2_56866, Value((num(len_56868) * 1.0))), add(y_56874, Value((h4_56872 * 1.05)))}), listed({add(a2_56866, Value((num(len_56868) * 1.03))), add(y_56874, Value((h4_56872 * 1.0)))}), listed({add(a2_56866, Value((num(len_56868) * 0.95))), add(y_56874, Value((h4_56872 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t126986, NM(203), SITE(85651), t126987, uint32_t(2)); }); });
(void)({ const Value t126988 = P14_56865; ({ const Value t126989[] = {listed({listed({add(a2_56866, Value((num(len_56868) * 0.36))), add(y_56874, Value((h4_56872 * 0.3)))}), listed({add(a2_56866, Value((num(len_56868) * 0.5))), Value((num(y_56874) - (h4_56872 * 0.1)))}), listed({add(a2_56866, Value((num(len_56868) * 0.62))), add(y_56874, Value((h4_56872 * 0.06)))}), listed({add(a2_56866, Value((num(len_56868) * 0.56))), add(y_56874, Value((h4_56872 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t126988, NM(203), SITE(85652), t126989, uint32_t(2)); }); });
(void)({ const Value t126990 = P14_56865; ({ const Value t126991[] = {add(a2_56866, Value((num(len_56868) * 0.33))), Value((num(y_56874) - (h4_56872 * 0.52))), Value((num(len_56868) * 0.085)), Value((h4_56872 * 0.46)), (truthy(get(o_56871, NM(2801), SITE(85653))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t126990, NM(204), SITE(85654), t126991, uint32_t(5)); }); });
(void)({ const Value t126992 = P14_56865; ({ const Value t126993[] = {add(a2_56866, Value((num(len_56868) * 0.06))), add(y_56874, Value((h4_56872 * 0.55))), Value((num(len_56868) * 0.78)), Value((h4_56872 * 0.16)), (truthy(get(o_56871, NM(2801), SITE(85655))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_56869), Value(false)}; invoke(t126992, NM(204), SITE(85656), t126993, uint32_t(6)); }); });
for (Walk t126994(listed({Value(0.1), Value(0.5)})); t126994.next();) { Value u_56875 = t126994.now();
{
(void)({ const Value t126995 = P14_56865; ({ const Value t126996[] = {listed({listed({listed({add(a2_56866, Value((num(len_56868) * num(u_56875)))), y_56874}), listed({add(a2_56866, Value((num(len_56868) * num(u_56875)))), add(b_56867, Value((num(len_56868) * 0.02)))})})}), get(P14_56865, NM(196), SITE(85657)), Value(1.0)}; invoke(t126995, NM(205), SITE(85658), t126996, uint32_t(3)); }); });
(void)({ const Value t126997 = P14_56865; ({ const Value t126998[] = {add(a2_56866, Value((num(len_56868) * num(u_56875)))), add(b_56867, Value((num(len_56868) * 0.016))), Value((num(len_56868) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t126997, NM(207), SITE(85659), t126998, uint32_t(5)); }); });
}
}
(void)({ s2_56870; undefined; });
return undefined;
}
// castlepark 60674
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value K_57153 = c[0]; Value i_57154 = c[1]; Value T4_57155 = c[2]; 
Value P14_57156 = ({ const Value t127771[] = {K_57153, T4_57155}; call(G.kit3_1717, undefined, t127771, uint32_t(2)); }); Value W6_57157 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t127772 = P14_57156; ({ const Value t127773[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W6_57157}; invoke(t127772, NM(204), SITE(86093), t127773, uint32_t(5)); }); });
(void)({ const Value t127774 = P14_57156; ({ const Value t127775[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_57154, NM(72), SITE(86094))}; invoke(t127774, NM(214), SITE(86095), t127775, uint32_t(9)); }); });
for (Walk t127776(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t127776.next();) { const Value t127777 = listOf(t127776.now()); Value a2_57162 = element(t127777, 0.0); Value w_57163 = element(t127777, 1.0); Value h4_57164 = element(t127777, 2.0); Value q2_57165 = element(t127777, 3.0);
{
(void)({ const Value t127778 = P14_57156; ({ const Value t127779[] = {a2_57162, Value((-20.0)), w_57163, add(h4_57164, Value(20.0)), W6_57157}; invoke(t127778, NM(204), SITE(86096), t127779, uint32_t(5)); }); });
(void)({ const Value t127780 = P14_57156; ({ const Value t127781[] = {add(a2_57162, Value((num(w_57163) * 0.66))), Value(0.0), Value((num(w_57163) * 0.34)), h4_57164, Value(0.14)}; invoke(t127780, NM(211), SITE(86097), t127781, uint32_t(5)); }); });
(void)({ const Value t127782 = P14_57156; ({ const Value t127783[] = {add(a2_57162, Value((num(w_57163) * 0.3))), Value((num(h4_57164) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_57163) * 0.4)), Value(4.0), add(get(i_57154, NM(72), SITE(86098)), a2_57162), made(SHAPE(408), {Value(1.0)})}; invoke(t127782, NM(214), SITE(86099), t127783, uint32_t(10)); }); });
(void)({ const Value t127784 = P14_57156; ({ const Value t127785[] = {Value((num(a2_57162) - 0.7)), Value((num(h4_57164) - 1.4)), add(w_57163, Value(1.4)), Value(1.6), W6_57157}; invoke(t127784, NM(204), SITE(86100), t127785, uint32_t(5)); }); });
(void)({ const Value t127786 = P14_57156; ({ const Value t127787[] = {listed({listed({Value((num(a2_57162) - 1.0)), h4_57164}), listed({add(a2_57162, Value((num(w_57163) / 2.0))), add(h4_57164, Value(17.0))}), listed({add(add(a2_57162, w_57163), Value(1.0)), h4_57164})}), q2_57165}; invoke(t127786, NM(203), SITE(86101), t127787, uint32_t(2)); }); });
(void)({ const Value t127788 = P14_57156; ({ const Value t127789[] = {listed({listed({a2_57162, Value(0.0)}), listed({a2_57162, h4_57164}), listed({add(a2_57162, w_57163), h4_57164}), listed({add(a2_57162, w_57163), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t127788, NM(212), SITE(86102), t127789, uint32_t(3)); }); });
}
}
Value l_57159 = Value(array()); Value s2_57160 = Value(array());
{ double a2_57167 = (-64.0);
for (; (a2_57167 <= 64.0); (void)(a2_57167 = (a2_57167 + 2.0))) {
(void)({ const Value t127791 = l_57159; ({ const Value t127792[] = {listed({Value(a2_57167), Value(f9143(a2_57167))})}; invoke(t127791, NM(5), SITE(86103), t127792, uint32_t(1)); }); });
} }
{ double a2_57168 = (-64.0);
for (; (a2_57168 <= 64.0); (void)(a2_57168 = (a2_57168 + 6.0))) {
(void)({ const Value t127794 = s2_57160; ({ const Value t127795[] = {listed({listed({Value(a2_57168), Value((-10.0))}), listed({Value(a2_57168), Value(f9143(a2_57168))})})}; invoke(t127794, NM(5), SITE(86104), t127795, uint32_t(1)); }); });
} }
(void)({ const Value t127796 = P14_57156; ({ const Value t127797[] = {s2_57160, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t127796, NM(205), SITE(86105), t127797, uint32_t(3)); }); });
(void)({ const Value t127798 = P14_57156; ({ const Value t127799[] = {listed({l_57159}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_57156, NM(191), SITE(86106))))))}; invoke(t127798, NM(205), SITE(86107), t127799, uint32_t(3)); }); });
Value X_57161 = ({ const Value t127800[] = {K_57153, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_268, undefined, t127800, uint32_t(5)); });
{ double e_57169 = 0.0;
for (; (e_57169 < 5.0); (e_57169 = (e_57169 + 1.0))) {
{
double a2_57170 = (num(X_57161) - (e_57169 * 2.6));
if ((std::fabs(a2_57170) < 63.0)) {
(void)({ const Value t127802 = P14_57156; ({ const Value t127803[] = {Value(a2_57170), Value((f9143(a2_57170) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t127802, NM(204), SITE(86108), t127803, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// granitecape 61181
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value K_57421 = c[0]; Value i_57422 = c[1]; Value T4_57423 = c[2]; 
Value o_57424 = ({ const Value t128614[] = {K_57421, i_57422, T4_57423, Value(10.0)}; call(G.across_1448, undefined, t128614, uint32_t(4)); });
if (!truthy(o_57424)) {
return undefined;
}
Value P14_57425 = ({ const Value t128615[] = {K_57421, get(o_57424, NM(798), SITE(86646)), made(SHAPE(1150), {Value(Jmax(1.0, (0.85 / num(get(get(o_57424, NM(798), SITE(86647)), NM(191), SITE(86648)))))), Value((less(({ const Value t128616 = T4_57423; ({ const Value t128617[] = {Value(1.0)}; invoke(t128616, NM(97), SITE(86649), t128617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128615, uint32_t(3)); }); Value s2_57426 = get(i_57422, NM(72), SITE(86650));
(void)({ const Value t128618 = P14_57425; ({ const Value t128619[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t128618, NM(203), SITE(86651), t128619, uint32_t(2)); }); });
{ double e_57427 = 0.0;
for (; (e_57427 < 16.0); (e_57427 = (e_57427 + 1.0))) {
(void)({ const Value t128621[] = {K_57421, P14_57425, Value(({ double t128623 = ((-70.0) + (e_57427 * 9.0)); (t128623 + (4.0 * num(({ const Value t128622[] = {s2_57426, Value(e_57427)}; call(G.hash_29, undefined, t128622, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t128625 = (9.0 * num(({ const Value t128624[] = {s2_57426, Value(e_57427), Value(1.0)}; call(G.hash_29, undefined, t128624, uint32_t(3)); }))); (t128625 * std::sin(((M_PI * e_57427) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t128626[] = {s2_57426, Value(e_57427), Value(2.0)}; call(G.hash_29, undefined, t128626, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t128627[] = {s2_57426, Value(e_57427), Value(3.0)}; call(G.hash_29, undefined, t128627, uint32_t(3)); }))))), add(s2_57426, Value(e_57427)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1728, undefined, t128621, uint32_t(8)); });
} }
{ double e_57428 = 0.0;
for (; (e_57428 < 8.0); (e_57428 = (e_57428 + 1.0))) {
(void)({ const Value t128629 = P14_57425; ({ const Value t128630[] = {Value(((-40.0) + (e_57428 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_57428 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t128631[] = {s2_57426, Value(e_57428), Value(4.0)}; call(G.hash_29, undefined, t128631, uint32_t(3)); }))))), TX(90), Value(e_57428)}; invoke(t128629, NM(221), SITE(86652), t128630, uint32_t(5)); }); });
} }
(void)({ const Value t128632[] = {K_57421, P14_57425, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_273, undefined, t128632, uint32_t(6)); });
return undefined;
}
// W6 61317
double f9196(double u_57514) { 
return (110.0 + (420.0 * Jpow(u_57514, 0.7)));
}
// manAt 61682
Value w9239(const Call& c) { (void)c;     Value K_57741 = c[0]; Value z_57742 = c[1]; Value x_57743 = c[2]; Value y_57744 = c[3]; Value seed2_57745 = c[4]; Value o_57746 = c[5]; 
Value l_57747 = ({ Obj* t129520 = object(2); copyInto(t129520, ({ const Value t129521 = K_57741; ({ const Value t129522[] = {seed2_57745}; invoke(t129521, NM(323), SITE(87168), t129522, uint32_t(1)); }); })); copyInto(t129520, o_57746); Value{t129520}; });
(void)({ Value t129530 = get(K_57741, NM(99), SITE(87169)); double t129531 = ({ Value t129523 = get(K_57741, NM(154), SITE(87170)); (num(t129523) / num(add(z_57742, get(K_57741, NM(249), SITE(87171))))); }); f465(t129530, x_57743, y_57744, Value(t129531), ({ Obj* t129524 = object(6); copyInto(t129524, l_57747); t129524->put(NM(94), get(K_57741, NM(94), SITE(87172))); t129524->put(NM(105), ({ const Value t129525 = get(l_57747, NM(105), SITE(87173)); truthy(t129525) ? t129525 : TX(290); })); t129524->put(NM(119), get(o_57746, NM(119), SITE(87174))); t129524->put(NM(255), Value(function(w9240, "tint", 1, {K_57741, z_57742}, 2))); t129524->put(NM(195), ({ const Value t129526 = K_57741; ({ const Value t129527[] = {get(K_57741, NM(195), SITE(87175)), Value((0.7 * (1.0 - num(({ const Value t129528 = K_57741; ({ const Value t129529[] = {z_57742}; invoke(t129528, NM(256), SITE(87176), t129529, uint32_t(1)); }); })))))}; invoke(t129526, NM(188), SITE(87177), t129527, uint32_t(2)); }); })); Value{t129524}; })); });
return undefined;
}
// flyfisher 62380
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value K_58205 = c[0]; Value q2_58206 = c[1]; Value T4_58207 = c[2]; 
Value P14_58208 = f89(K_58205, T4_58207, undefined); double u_58209 = std::sin((num(get(K_58205, NM(94), SITE(87882))) * 1.6)); Value l_58210 = Value(array());
(void)({ const Value t130610[] = {K_58205, P14_58208, Value((-7.0)), Value(7.0), get(q2_58206, NM(78), SITE(87883))}; call(G.creek_1746, undefined, t130610, uint32_t(5)); });
(void)({ const Value t130611[] = {K_58205, q2_58206, Value(0.0), made(SHAPE(1516), {TX(608), Value(1.0), Value(2.0), TX(291), TX(7071)})}; call(G.one4_1743, undefined, t130611, uint32_t(4)); });
(void)({ const Value t130612 = P14_58208; ({ const Value t130613[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_58209))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t130612, NM(205), SITE(87884), t130613, uint32_t(3)); }); });
{ double e_58211 = 0.0;
for (; (e_58211 <= 10.0); (e_58211 = (e_58211 + 1.0))) {
(void)({ const Value t130615 = l_58210; ({ const Value t130616[] = {listed({Value(((1.0 + (0.5 * u_58209)) + ((e_58211 * 0.55) * ((u_58209 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t130617 = (3.4 + ((0.7 * std::sin((e_58211 * 0.5))) * u_58209)); (t130617 - (e_58211 * 0.02)); }))})}; invoke(t130615, NM(5), SITE(87885), t130616, uint32_t(1)); }); });
} }
(void)({ const Value t130618 = P14_58208; ({ const Value t130619[] = {listed({l_58210}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t130618, NM(205), SITE(87886), t130619, uint32_t(3)); }); });
return undefined;
}
// cropduster 62802
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value K_58483 = c[0]; Value q2_58484 = c[1]; Value T4_58485 = c[2]; 
Value D9_58486 = ({ const Value t131259[] = {({ Value t131262 = get(K_58483, NM(94), SITE(88258)); add(t131262, Value((num(({ const Value t131260 = T4_58485; ({ const Value t131261[] = {Value(1.0)}; invoke(t131260, NM(97), SITE(88259), t131261, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t131259, uint32_t(1)); }); Value z_58487 = ({ Value t131263 = get(q2_58484, NM(74), SITE(88260)); add(t131263, get(D9_58486, NM(820), SITE(88261))); }); Value x_58488 = ({ const Value t131264 = K_58483; ({ const Value t131265[] = {({ Value t131266 = get(q2_58484, NM(81), SITE(88262)); add(t131266, get(D9_58486, NM(0), SITE(88263))); }), z_58487}; invoke(t131264, NM(260), SITE(88264), t131265, uint32_t(2)); }); }); Value y_58489 = ({ const Value t131267 = K_58483; ({ const Value t131268[] = {({ Value t131270 = ({ const Value t131269[] = {K_58483, get(q2_58484, NM(81), SITE(88265)), z_58487}; call(G.floorOf_1715, undefined, t131269, uint32_t(3)); }); add(t131270, get(D9_58486, NM(603), SITE(88266))); }), z_58487}; invoke(t131267, NM(261), SITE(88267), t131268, uint32_t(2)); }); }); Value k_58490 = ({ const Value t131271[] = {get(D9_58486, NM(155), SITE(88268)), Value(0.3)}; call(G.broad_1713, undefined, t131271, uint32_t(2)); }); Value P14_58491 = ({ Value t131273 = ({ Obj* t131272 = object(3); copyInto(t131272, T4_58485); t131272->put(NM(0), Value(0.0)); t131272->put(NM(33), Value(0.0)); Value{t131272}; }); f89(K_58483, t131273, made(SHAPE(171), {k_58490})); });
if ((less(x_58488, Value(({ Value t131274 = get(get(K_58483, NM(204), SITE(88269)), NM(0), SITE(88270)); (num(t131274) - (60.0 * num(get(T4_58485, NM(191), SITE(88271))))); })), 0) || less(x_58488, ({ Value t131275 = get(K_58483, NM(264), SITE(88272)); add(t131275, Value((60.0 * num(get(T4_58485, NM(191), SITE(88273)))))); }), 1))) {
return undefined;
}
(void)({ const Value t131276 = get(K_58483, NM(99), SITE(88274)); invoke(t131276, NM(54), SITE(88275), nullptr, uint32_t(0)); });
(void)({ const Value t131277 = get(K_58483, NM(99), SITE(88276)); ({ const Value t131278[] = {x_58488, y_58489}; invoke(t131277, NM(153), SITE(88277), t131278, uint32_t(2)); }); });
(void)({ const Value t131279 = get(K_58483, NM(99), SITE(88278)); ({ const Value t131280[] = {Value(({ double t131281 = (less(k_58490, Value(0.0), 0) ? 1.0 : (-1.0)); (t131281 * num(get(D9_58486, NM(2800), SITE(88279)))); }))}; invoke(t131279, NM(526), SITE(88280), t131280, uint32_t(1)); }); });
if (less(get(D9_58486, NM(1194), SITE(88281)), Value(0.02), 1)) {
{ double e_58492 = 12.0;
for (; (e_58492 > 0.0); (e_58492 = (e_58492 - 1.0))) {
(void)({ Value t131291 = get(K_58483, NM(99), SITE(88282)); Value t131292 = ({ const Value t131283 = P14_58491; ({ const Value t131284[] = {Value(((-4.0) - (e_58492 * 3.4)))}; invoke(t131283, NM(76), SITE(88283), t131284, uint32_t(1)); }); }); Value t131293 = ({ const Value t131285 = P14_58491; ({ const Value t131286[] = {Value(((-0.6) - (e_58492 * 0.06)))}; invoke(t131285, NM(198), SITE(88284), t131286, uint32_t(1)); }); }); double t131294 = ({ double t131287 = (1.0 + (e_58492 * 0.22)); (t131287 * num(get(P14_58491, NM(191), SITE(88285)))); }); Value t131295 = ({ const Value t131288 = K_58483; ({ const Value t131289[] = {get(get(K_58483, NM(190), SITE(88286)), NM(238), SITE(88287)), G.WHITE2_261, Value((0.3 * num(get(get(K_58483, NM(190), SITE(88288)), NM(223), SITE(88289)))))}; invoke(t131288, NM(189), SITE(88290), t131289, uint32_t(3)); }); }); double t131296 = ({ double t131290 = (0.3 * num(get(D9_58486, NM(1194), SITE(88291)))); (t131290 * (1.0 - (e_58492 / 13.0))); }); f52(t131291, t131292, t131293, t131294, t131295, Value(t131296), Value(e_58492)); });
} }
}
(void)({ const Value t131297 = P14_58491; ({ const Value t131298[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131297, NM(203), SITE(88292), t131298, uint32_t(2)); }); });
(void)({ const Value t131299 = P14_58491; ({ const Value t131300[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131299, NM(203), SITE(88293), t131300, uint32_t(2)); }); });
(void)({ const Value t131301 = P14_58491; ({ const Value t131302[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131301, NM(203), SITE(88294), t131302, uint32_t(2)); }); });
(void)({ const Value t131303 = P14_58491; ({ const Value t131304[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t131303, NM(204), SITE(88295), t131304, uint32_t(5)); }); });
(void)({ const Value t131305 = P14_58491; ({ const Value t131306[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131305, NM(207), SITE(88296), t131306, uint32_t(4)); }); });
(void)({ const Value t131307 = P14_58491; ({ const Value t131308[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t131309 = K_58483; ({ const Value t131310[] = {get(get(K_58483, NM(190), SITE(88297)), NM(62), SITE(88298)), Value(0.35)}; invoke(t131309, NM(188), SITE(88299), t131310, uint32_t(2)); }); }), Value(false)}; invoke(t131307, NM(208), SITE(88300), t131308, uint32_t(6)); }); });
(void)({ const Value t131311 = get(K_58483, NM(99), SITE(88301)); invoke(t131311, NM(61), SITE(88302), nullptr, uint32_t(0)); });
return undefined;
}
// mopane 64419
Value w9520(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132982[] = {Value(6.0), G.mopane_1809}; call(G.set5_1792, undefined, t132982, uint32_t(2)); });
}
// ferry 65713
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value K_60117 = c[0]; Value i_60118 = c[1]; Value T4_60119 = c[2]; 
if (!truthy(({ const Value t135221[] = {K_60117, i_60118, Value((-230.0)), Value(230.0)}; call(G.wide2_1857, undefined, t135221, uint32_t(4)); }))) {
return undefined;
}
double t_60120 = Jmod(num(({ double t135224 = (num(get(K_60117, NM(94), SITE(90656))) / 130.0); add(Value(t135224), ({ const Value t135222 = T4_60119; ({ const Value t135223[] = {Value(1.0)}; invoke(t135222, NM(97), SITE(90657), t135223, uint32_t(1)); }); })); })), 2.0); Value u_60121 = ({ const Value t135225[] = {Value(((t_60120 < 1.0) ? t_60120 : (2.0 - t_60120))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t135225, uint32_t(3)); }); double a2_60122 = ((num(u_60121) - 0.5) * 380.0); Value y_60123 = ({ const Value t135226 = K_60117; ({ const Value t135227[] = {Value(G.RIVER2_1865), get(i_60118, NM(74), SITE(90658))}; invoke(t135226, NM(261), SITE(90659), t135227, uint32_t(2)); }); }); Value P14_60124 = ({ const Value t135228[] = {K_60117, ({ const Value t135229 = K_60117; ({ const Value t135230[] = {add(get(i_60118, NM(81), SITE(90660)), Value(a2_60122)), get(i_60118, NM(74), SITE(90661))}; invoke(t135229, NM(260), SITE(90662), t135230, uint32_t(2)); }); }), y_60123, get(T4_60119, NM(191), SITE(90663)), get(T4_60119, NM(195), SITE(90664))}; call(G.pen3_1569, undefined, t135228, uint32_t(5)); });
(void)({ const Value t135231[] = {K_60117, ({ const Value t135232 = P14_60124; ({ const Value t135233[] = {Value(0.0)}; invoke(t135232, NM(76), SITE(90665), t135233, uint32_t(1)); }); }), add(y_60123, Value(2.0)), Value((10.0 * num(get(T4_60119, NM(191), SITE(90666))))), Value(3.0)}; call(G.ripple_1863, undefined, t135231, uint32_t(5)); });
(void)({ const Value t135234 = P14_60124; ({ const Value t135235[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t135236 = T4_60119; ({ const Value t135237[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t135236, NM(197), SITE(90667), t135237, uint32_t(1)); }); })}; invoke(t135234, NM(203), SITE(90668), t135235, uint32_t(2)); }); });
for (Walk t135238(listed({listed({TX(1032), Value((-4.6)), TX(6980)}), listed({TX(1270), Value(2.2), TX(7212)})})); t135238.next();) { const Value t135239 = listOf(t135238.now()); Value k_60125 = element(t135239, 0.0); Value x_60126 = element(t135239, 1.0); Value c2_60127 = element(t135239, 2.0);
(void)({ const Value t135240 = K_60117; ({ const Value t135241[] = {made(SHAPE(1602), {k_60125, add(add(get(i_60118, NM(81), SITE(90669)), Value(a2_60122)), x_60126), Value(1.0), Value(0.0), Value(5.0), c2_60127, Value(0.0), Value(1.0), Value(true), (equal(k_60125, TX(1032)) ? TX(7216) : TX(7213))}), get(i_60118, NM(74), SITE(90670)), Value(function(w9698, "", 0, {}, 2))}; invoke(t135240, NM(1442), SITE(90671), t135241, uint32_t(3)); }); });
}
(void)({ const Value t135242 = P14_60124; ({ const Value t135243[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t135244 = T4_60119; ({ const Value t135245[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t135244, NM(197), SITE(90672), t135245, uint32_t(1)); }); })}; invoke(t135242, NM(204), SITE(90673), t135243, uint32_t(5)); }); });
(void)({ const Value t135246 = P14_60124; ({ const Value t135247[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135248 = T4_60119; ({ const Value t135249[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t135248, NM(197), SITE(90674), t135249, uint32_t(1)); }); })}; invoke(t135246, NM(204), SITE(90675), t135247, uint32_t(5)); }); });
(void)({ const Value t135250 = P14_60124; ({ const Value t135251[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135252 = K_60117; ({ const Value t135253[] = {G.WARM9_1825, Value((0.85 * num(({ const Value t135254[] = {K_60117, get(i_60118, NM(72), SITE(90676))}; call(G.lamp3_1820, undefined, t135254, uint32_t(2)); }))))}; invoke(t135252, NM(188), SITE(90677), t135253, uint32_t(2)); }); }), Value(false)}; invoke(t135250, NM(204), SITE(90678), t135251, uint32_t(6)); }); });
(void)({ const Value t135255 = P14_60124; ({ const Value t135256[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_60119, NM(195), SITE(90679)), Value(0.9)}; invoke(t135255, NM(205), SITE(90680), t135256, uint32_t(3)); }); });
return undefined;
}
// function 66753
Value w9782(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60530 = c.fn->held_()[0];   
{ double e_60533 = 0.0;
for (; (e_60533 < 6.0); (e_60533 = (e_60533 + 1.0))) {
(void)({ double t136462 = ((-1.4) + (e_60533 * 0.56)); Value t136463 = ((Jmod(e_60533, 3.0) == 2.0) ? G.ONION_1887 : ((e_60533 == 4.0) ? G.GREEN_1889 : G.TOMATO_1886)); f2521(S37_60530, t136462, 0.68, 0.46, 0.32, t136463, 3.0, (e_60533 * 9.0)); });
} }
{ double e_60534 = 0.0;
for (; (e_60534 < 4.0); (e_60534 = (e_60534 + 1.0))) {
{
(void)({ double t136467 = ((-1.35) + (e_60534 * 0.72)); f2523(S37_60530, t136467, 0.0, 0.52, 0.36, ({ Value t136466 = G.PLASTIC_1878; element(t136466, Jmod(double(i32(num(({ double t136465 = e_60534; add(Value(t136465), get(S37_60530, NM(78), SITE(91478))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t136468 = ((-1.35) + (e_60534 * 0.72)); Value t136469 = (truthy(double(i32(e_60534) & i32(1.0))) ? G.TOMATO_1886 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2521(S37_60530, t136468, 0.35, 0.46, 0.18, t136469, 3.0, ((e_60534 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// scoot 68964
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K_61567 = c[0]; Value X_61568 = c[1]; Value z_61569 = c[2]; Value k_61570 = c[3]; Value t139371 = c[4]; if (t139371.undef()) t139371 = Value(1.0); Value dir_61571 = t139371; 
return ({ const Value t139372 = K_61567; ({ const Value t139373[] = {made(SHAPE(415), {TX(1143), X_61568, dir_61571, Value(0.0), Value(1.84), ({ Value t139374 = G.BIKES_1969; element(t139374, Jmod(num(k_61570), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_61569, (less(z_61569, Value(52.0), 0) ? get(get(K_61567, NM(90), SITE(93239)), NM(338), SITE(93240)) : Value(function(w9959, "", 1, {K_61567, z_61569}, 2)))}; invoke(t139372, NM(1442), SITE(93241), t139373, uint32_t(3)); }); });
}
// bikes 69099
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K_61662 = c[0]; Value q2_61663 = c[1]; Value T4_61664 = c[2]; 
const Value t139669 = T4_61664; needObject(t139669); Value r_61665 = get(t139669, NM(97), SITE(93451)); double n3_61666 = (3.0 + double(i32((num(({ const Value t139670[] = {Value(1.0)}; call(r_61665, undefined, t139670, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_61667 = double(i32((num(({ const Value t139671[] = {Value(6.0)}; call(r_61665, undefined, t139671, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_61668 = 0.0;
for (; (e_61668 < n3_61666); (e_61668 = (e_61668 + 1.0))) {
if ((n3_61666 > 3.0)) {
{
const Value t139676 = listOf(({ const Value t139673[] = {K_61662, ({ Value t139674 = get(q2_61663, NM(81), SITE(93452)); add(t139674, Value(((e_61668 - (n3_61666 / 2.0)) * 0.95))); }), ({ Value t139675 = get(q2_61663, NM(74), SITE(93453)); add(t139675, Value((double(i32(e_61668) & i32(1.0)) * 0.2))); })}; call(G.foot4_1958, undefined, t139673, uint32_t(3)); })); Value x_61669 = element(t139676, 0.0); Value y_61670 = element(t139676, 1.0); Value m3_61671 = element(t139676, 2.0);
(void)({ const Value t139677[] = {({ const Value t139678[] = {K_61662, x_61669, y_61670, m3_61671, get(T4_61664, NM(196), SITE(93454))}; call(G.pen4_1916, undefined, t139678, uint32_t(5)); }), Value((k_61667 + e_61668)), get(T4_61664, NM(134), SITE(93455))}; call(G.rear_1972, undefined, t139677, uint32_t(3)); });
}
} else {
(void)({ const Value t139679[] = {K_61662, ({ Value t139680 = get(q2_61663, NM(81), SITE(93456)); add(t139680, Value(((e_61668 - (n3_61666 / 2.0)) * 2.1))); }), get(q2_61663, NM(74), SITE(93457)), Value((k_61667 + e_61668)), Value((less(({ const Value t139681[] = {Value(2.0)}; call(r_61665, undefined, t139681, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_1973, undefined, t139679, uint32_t(5)); });
}
} }
if (less(({ const Value t139682[] = {Value(3.0)}; call(r_61665, undefined, t139682, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t139683 = K_61662; ({ const Value t139684[] = {Value(((num(get(q2_61663, NM(81), SITE(93458))) - (n3_61666 / 2.0)) - 1.0)), get(q2_61663, NM(74), SITE(93459)), ({ Obj* t139685 = object(3); copyInto(t139685, ({ const Value t139686 = K_61662; ({ const Value t139687[] = {get(q2_61663, NM(78), SITE(93460))}; invoke(t139686, NM(323), SITE(93461), t139687, uint32_t(1)); }); })); t139685->put(NM(84), (less(({ const Value t139688[] = {Value(4.0)}; call(r_61665, undefined, t139688, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))); t139685->put(NM(85), Value(1.0)); Value{t139685}; })}; invoke(t139683, NM(96), SITE(93462), t139684, uint32_t(3)); }); });
}
if (less(({ const Value t139689[] = {Value(5.0)}; call(r_61665, undefined, t139689, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139690 = K_61662; ({ const Value t139691[] = {add(add(get(q2_61663, NM(81), SITE(93463)), Value((n3_61666 / 2.0))), Value(1.0)), get(q2_61663, NM(74), SITE(93464)), ({ Obj* t139692 = object(4); copyInto(t139692, ({ const Value t139693 = K_61662; ({ const Value t139694[] = {add(get(q2_61663, NM(78), SITE(93465)), Value(4.0))}; invoke(t139693, NM(323), SITE(93466), t139694, uint32_t(1)); }); })); t139692->put(NM(84), TX(48)); t139692->put(NM(85), Value((-1.0))); t139692->put(NM(10), TX(606)); Value{t139692}; })}; invoke(t139690, NM(96), SITE(93467), t139691, uint32_t(3)); }); });
}
return undefined;
}
// roof4 70731
Value f10054(double a2_62293, double w_62294, double y_62295, double h4_62296, Value P14_62283, Value green4_62286, Value T4_62282) { 
(void)({ const Value t141427 = P14_62283; ({ const Value t141428[] = {listed({listed({Value((a2_62293 - w_62294)), Value((y_62295 + 0.5))}), listed({Value((a2_62293 - (w_62294 * 0.9))), Value(y_62295), Value((a2_62293 - (w_62294 * 0.74))), Value((y_62295 + h4_62296))}), listed({Value((a2_62293 + (w_62294 * 0.74))), Value((y_62295 + h4_62296))}), listed({Value((a2_62293 + (w_62294 * 0.9))), Value(y_62295), Value((a2_62293 + w_62294)), Value((y_62295 + 0.5))}), listed({Value((a2_62293 + (w_62294 * 0.88))), Value((y_62295 - 0.3))}), listed({Value((a2_62293 - (w_62294 * 0.88))), Value((y_62295 - 0.3))})}), green4_62286}; invoke(t141427, NM(456), SITE(94630), t141428, uint32_t(2)); }); });
for (Walk t141429(listed({Value((-1.0)), Value(1.0)})); t141429.next();) { Value d_62297 = t141429.now();
(void)({ const Value t141430 = P14_62283; ({ const Value t141431[] = {listed({listed({Value((a2_62293 + ((num(d_62297) * w_62294) * 0.7))), Value((y_62295 + h4_62296))}), listed({Value((a2_62293 + ((num(d_62297) * w_62294) * 0.5))), Value(((y_62295 + h4_62296) + 1.2)), Value((a2_62293 + ((num(d_62297) * w_62294) * 0.3))), Value(((y_62295 + h4_62296) + 0.5))}), listed({Value((a2_62293 + ((num(d_62297) * w_62294) * 0.16))), Value((y_62295 + h4_62296)), Value((a2_62293 + ((num(d_62297) * w_62294) * 0.1))), Value(((y_62295 + h4_62296) + 0.7))})}), null, ({ const Value t141432 = T4_62282; ({ const Value t141433[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t141432, NM(197), SITE(94631), t141433, uint32_t(1)); }); })}; invoke(t141430, NM(456), SITE(94632), t141431, uint32_t(3)); }); });
}
(void)({ const Value t141434 = P14_62283; ({ const Value t141435[] = {Value(a2_62293), Value(((y_62295 + h4_62296) + 0.7)), Value(0.32), ({ const Value t141436 = T4_62282; ({ const Value t141437[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t141436, NM(197), SITE(94633), t141437, uint32_t(1)); }); })}; invoke(t141434, NM(207), SITE(94634), t141435, uint32_t(4)); }); });
return undefined;
}
// band5 71968
Value f10151(Value j_63057, Value raw_63051) { Globals& G = *now_; 
return ({ const Value t143470 = G.LOTS2_2045; ({ const Value t143471[] = {Value(function(w10152, "", 1, {raw_63051, j_63057}, 2))}; invoke(t143470, NM(475), SITE(95832), t143471, uint32_t(1)); }); });
}
// function 72431
Value w10187(const Call& c) { (void)c;   const Value K_63304 = c.fn->held_()[0]; const Value i_63305 = c.fn->held_()[1];   
{ double e_63315 = 0.0;
for (; (e_63315 < 10.0); (e_63315 = (e_63315 + 1.0))) {
(void)({ double t144289 = ({ double t144285 = ({ double t144283 = (num(get(i_63305, NM(81), SITE(96287))) - 28.0); (t144283 + (e_63315 * 6.0)); }); (t144285 + (1.6 * std::sin(({ double t144284 = (num(get(K_63304, NM(94), SITE(96288))) * 0.13); (t144284 + (e_63315 * 2.0)); })))); }); double t144290 = (num(get(i_63305, NM(74), SITE(96289))) - 1.6); Value t144291 = ({ Value t144286 = get(i_63305, NM(72), SITE(96290)); add(t144286, Value(e_63315)); }); double t144292 = ((std::cos(({ double t144287 = (num(get(K_63304, NM(94), SITE(96291))) * 0.13); (t144287 + (e_63315 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2732(K_63304, Value(t144289), Value(t144290), t144291, Value(t144292), (truthy(Jmod(e_63315, 3.0)) ? Value(({ double t144288 = (num(get(K_63304, NM(94), SITE(96292))) * 2.2); (t144288 + e_63315); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t144293 = K_63304; ({ const Value t144294[] = {TX(7204), add(get(i_63305, NM(81), SITE(96293)), Value(33.0)), Value((num(get(i_63305, NM(74), SITE(96294))) - 1.0)), made(SHAPE(1644), {Value((-1.0)), get(K_63304, NM(94), SITE(96295)), TX(7341)})}; invoke(t144293, NM(914), SITE(96296), t144294, uint32_t(4)); }); });
(void)({ const Value t144295 = K_63304; ({ const Value t144296[] = {TX(7204), add(get(i_63305, NM(81), SITE(96297)), Value(35.6)), Value((num(get(i_63305, NM(74), SITE(96298))) - 0.6)), made(SHAPE(1645), {Value(1.0), add(get(K_63304, NM(94), SITE(96299)), Value(2.0)), TX(7342), Value(0.8)})}; invoke(t144295, NM(914), SITE(96300), t144296, uint32_t(4)); }); });
return undefined;
}
// function 72738
Value w10216(const Call& c) { (void)c;     Value a2_63534 = c[0]; 
return listed({listed({a2_63534, Value(0.0)}), listed({a2_63534, Value(2.5)})});
}
// kind2 74592
Value w10359(const Call& c) { (void)c;     Value K_64045 = c[0]; Value X_64046 = c[1]; 
return get(({ Value t146221 = get(K_64045, NM(344), SITE(97455)); element(t146221, get(({ const Value t146219 = get(K_64045, NM(90), SITE(97456)); ({ const Value t146220[] = {X_64046}; invoke(t146219, NM(64), SITE(97457), t146220, uint32_t(1)); }); }), NM(67), SITE(97458))); }), NM(351), SITE(97459));
}
// Y 76360
Value w10488(const Call& c) { (void)c;   const Value y_64545 = c.fn->held_()[0];   
return y_64545;
}
// shower 77343
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65249 = c[0]; Value q2_65250 = c[1]; Value T4_65251 = c[2]; 
Value P14_65252 = ({ const Value t149492[] = {K_65249, T4_65251}; call(G.small5_2154, undefined, t149492, uint32_t(2)); });
(void)({ const Value t149493 = P14_65252; ({ const Value t149494[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t149495 = T4_65251; ({ const Value t149496[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t149495, NM(134), SITE(99345), t149496, uint32_t(1)); }); }), Value(1.6)}; invoke(t149493, NM(205), SITE(99346), t149494, uint32_t(3)); }); });
(void)({ const Value t149497 = P14_65252; ({ const Value t149498[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t149499 = T4_65251; ({ const Value t149500[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t149499, NM(134), SITE(99347), t149500, uint32_t(1)); }); })}; invoke(t149497, NM(204), SITE(99348), t149498, uint32_t(5)); }); });
if ((less(get(get(K_65249, NM(190), SITE(99349)), NM(179), SITE(99350)), Value(0.5), 0) && less(get(get(K_65249, NM(91), SITE(99351)), NM(70), SITE(99352)), Value(20.0), 1))) {
{
(void)({ const Value t149501[] = {K_65249, add(get(q2_65250, NM(81), SITE(99353)), Value(0.3)), get(q2_65250, NM(74), SITE(99354)), get(q2_65250, NM(78), SITE(99355)), made(SHAPE(1667), {TX(48), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_65249, NM(94), SITE(99356))) * 6.0)))))})})}; call(G.swim_2160, undefined, t149501, uint32_t(5)); });
(void)({ const Value t149502 = P14_65252; ({ const Value t149503[] = {({ const Value t149504 = global(NM(126), SITE(99357)); ({ const Value t149505[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10570, "", 2, {K_65249, q2_65250}, 2))}; invoke(t149504, NM(127), SITE(99358), t149505, uint32_t(2)); }); }), ({ const Value t149506 = K_65249; ({ const Value t149507[] = {G.WHITE15_2142, Value(0.5)}; invoke(t149506, NM(188), SITE(99359), t149507, uint32_t(2)); }); }), Value(0.8)}; invoke(t149502, NM(205), SITE(99360), t149503, uint32_t(3)); }); });
}
}
return undefined;
}
// tarpon 77423
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65317 = c[0]; Value q2_65318 = c[1]; Value T4_65319 = c[2]; 
double t_65320 = Jmod(num(({ double t149680 = (num(get(K_65317, NM(94), SITE(99486))) * 0.16); add(Value(t149680), ({ const Value t149678 = T4_65319; ({ const Value t149679[] = {Value(1.0)}; invoke(t149678, NM(97), SITE(99487), t149679, uint32_t(1)); }); })); })), 1.0); double u_65321 = (t_65320 / 0.13);
if ((u_65321 > 1.0)) {
return undefined;
}
Value z_65322 = get(q2_65318, NM(74), SITE(99488)); double m3_65323 = ({ Value t149681 = get(K_65317, NM(154), SITE(99489)); (num(t149681) / num(add(z_65322, get(K_65317, NM(249), SITE(99490))))); }); const Value t149682 = K_65317; needObject(t149682); Value c2_65324 = get(t149682, NM(99), SITE(99491)); Value x_65325 = ({ const Value t149683 = K_65317; ({ const Value t149684[] = {add(get(q2_65318, NM(81), SITE(99492)), Value((u_65321 * 2.0))), z_65322}; invoke(t149683, NM(260), SITE(99493), t149684, uint32_t(2)); }); }); Value y_65326 = ({ const Value t149685 = K_65317; ({ const Value t149686[] = {Value(0.0), z_65322}; invoke(t149685, NM(261), SITE(99494), t149686, uint32_t(2)); }); });
(void)({ const Value t149687 = c2_65324; invoke(t149687, NM(54), SITE(99495), nullptr, uint32_t(0)); });
(void)({ const Value t149688 = c2_65324; invoke(t149688, NM(132), SITE(99496), nullptr, uint32_t(0)); });
(void)({ const Value t149689 = c2_65324; ({ const Value t149690[] = {Value((num(x_65325) - 60.0)), Value((num(y_65326) - 90.0)), Value(120.0), Value(90.0)}; invoke(t149689, NM(227), SITE(99497), t149690, uint32_t(4)); }); });
(void)({ const Value t149691 = c2_65324; invoke(t149691, NM(254), SITE(99498), nullptr, uint32_t(0)); });
(void)({ const Value t149692 = c2_65324; ({ const Value t149693[] = {x_65325, Value((num(y_65326) - (((std::sin((M_PI * u_65321)) * 1.7) - 0.3) * m3_65323)))}; invoke(t149692, NM(153), SITE(99499), t149693, uint32_t(2)); }); });
(void)({ const Value t149694 = c2_65324; ({ const Value t149695[] = {Value(((-1.1) * std::cos((M_PI * u_65321))))}; invoke(t149694, NM(526), SITE(99500), t149695, uint32_t(1)); }); });
Value P14_65327 = ({ const Value t149696[] = {K_65317, Value(0.0), Value(0.0), Value(m3_65323), get(T4_65319, NM(196), SITE(99501))}; call(G.pen4_1916, undefined, t149696, uint32_t(5)); });
(void)({ const Value t149697 = P14_65327; ({ const Value t149698[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t149699 = T4_65319; ({ const Value t149700[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t149699, NM(134), SITE(99502), t149700, uint32_t(1)); }); })}; invoke(t149697, NM(456), SITE(99503), t149698, uint32_t(2)); }); });
(void)({ const Value t149701 = c2_65324; invoke(t149701, NM(61), SITE(99504), nullptr, uint32_t(0)); });
(void)({ Value t149705 = get(K_65317, NM(99), SITE(99508)); ({ const Value t149704 = ({ const Value t149702 = K_65317; ({ const Value t149703[] = {G.WHITE15_2142, Value((0.5 * num(get(get(K_65317, NM(190), SITE(99505)), NM(223), SITE(99506)))))}; invoke(t149702, NM(188), SITE(99507), t149703, uint32_t(2)); }); }); set(t149705, NM(49), t149704, SITE(99509)); t149704; }); });
(void)({ const Value t149706 = get(K_65317, NM(99), SITE(99510)); ({ const Value t149707[] = {Value((num(x_65325) - m3_65323)), Value((num(y_65326) - 1.0)), Value((2.0 * m3_65323)), Value(1.4)}; invoke(t149706, NM(235), SITE(99511), t149707, uint32_t(4)); }); });
return undefined;
}
// r 80421
Value w10831(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66910 = c.fn->held_()[0];  Value n3_66916 = c[0]; 
return ({ const Value t154457[] = {seed2_66910, n3_66916}; call(G.hash_29, undefined, t154457, uint32_t(2)); });
}
// function 81029
Value w10883(const Call& c) { (void)c;     Value e_67051 = c[0]; 
return Value(less(get(get(e_67051, NM(91), SITE(102355)), NM(69), SITE(102356)), Value(0.3), 0));
}
// stateOf 81605
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value w_67139 = c[0]; Value q2_67140 = c[1]; 
return ({ const Value t154833 = ({ Value t154827; t154827 = ({ const Value t154831 = ({ const Value t154830 = ({ const Value t154828 = G.all3_2327; ({ const Value t154829[] = {w_67139}; invoke(t154828, NM(147), SITE(102475), t154829, uint32_t(1)); }); }); if (t154830.none()) goto L154826; get(t154830, NM(616), SITE(102476)); }); ({ const Value t154832[] = {get(q2_67140, NM(1), SITE(102477))}; invoke(t154831, NM(147), SITE(102478), t154832, uint32_t(1)); }); }); L154826: t154827; }); truthy(t154833) ? t154833 : null; });
}
// massifAt 81932
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value w_67251 = c[0]; Value X_67252 = c[1]; 
double q2_67253 = 0.0;
for (Walk t155001(listed({X_67252, Value((num(X_67252) - 1500.0)), add(X_67252, Value(1500.0))})); t155001.next();) { Value s2_67254 = t155001.now();
{
Value t_67255 = get(({ const Value t155002[] = {w_67251, s2_67254}; call(G.chapter_2338, undefined, t155002, uint32_t(2)); }), NM(1108), SITE(102605));
if (truthy(t_67255)) {
(void)(q2_67253 = ({ double t155006 = q2_67253; Jmax(t155006, ({ Value t155005 = ({ const Value t155003[] = {X_67252, Value((num(get(t_67255, NM(81), SITE(102606))) - 1500.0)), add(get(t_67255, NM(81), SITE(102607)), Value(60.0))}; call(G.ease_28, undefined, t155003, uint32_t(3)); }); (num(t155005) * num(({ const Value t155004[] = {Value((num(add(get(t_67255, NM(82), SITE(102608)), Value(1500.0))) - num(X_67252))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t155004, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_67253);
}
// function 83164
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value e_67991 = c[0]; 
return Value(!truthy(({ const Value t156636 = G.ONCE_2406; ({ const Value t156637[] = {element(e_67991, 0.0)}; invoke(t156636, NM(241), SITE(103448), t156637, uint32_t(1)); }); })));
}
// function 86091
Value w11234(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68392 = c.fn->held_()[0];  Value c2_68395 = c[0]; 
return f3144(({ const Value t157404[] = {c2_68395, null, Value(3.0), Value(20.0), get(w_68392, NM(76), SITE(103899)), get(w_68392, NM(74), SITE(103900))}; call(G.FAKE_2510, undefined, t157404, uint32_t(6)); }), w_68392);
}
// upTo 88052
Value w11378(const Call& c) { Globals& G = *now_; (void)c;     Value z_69289 = c[0]; 
{ double i_69290 = 1.0;
for (; ({ double t159914 = i_69290; less(Value(t159914), lengthOf(G.RISE2_2606, SITE(105426)), 0); }); (i_69290 = (i_69290 + 1.0))) {
if (less(z_69289, element(({ Value t159915 = G.RISE2_2606; element(t159915, i_69290); }), 0.0), 2)) {
{
const Value t159917 = listOf(({ Value t159916 = G.RISE2_2606; element(t159916, (i_69290 - 1.0)); })); Value a2_69291 = element(t159917, 0.0); Value p_69292 = element(t159917, 1.0); const Value t159919 = listOf(({ Value t159918 = G.RISE2_2606; element(t159918, i_69290); })); Value b_69293 = element(t159919, 0.0); Value q2_69294 = element(t159919, 1.0);
return ({ const Value t159920[] = {p_69292, q2_69294, Value(Jmax(0.0, ({ double t159921 = (num(z_69289) - num(a2_69291)); (t159921 / (num(b_69293) - num(a2_69291))); })))}; call(G.mix_26, undefined, t159920, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// windows2 88385
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_69400 = c[0]; Value u_69401 = c[1]; Value p_69402 = c[2]; 
return Value(({ Value t160075 = ({ const Value t160068 = get(K_69400, NM(190), SITE(105476)); ({ const Value t160069[] = {u_69401, p_69402}; invoke(t160068, NM(231), SITE(105477), t160069, uint32_t(2)); }); }); Jmax(num(t160075), ((Jmod(num(get(get(K_69400, NM(92), SITE(105480)), NM(93), SITE(105481))), 24.0) > 12.0) ? ({ double t160074 = ({ Value t160073 = ({ const Value t160070[] = {({ const Value t160071[] = {K_69400}; call(G.eve3_2639, undefined, t160071, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_69401)))), Value((0.4 + (0.6 * num(u_69401))))}; call(G.ease_28, undefined, t160070, uint32_t(3)); }); (num(t160073) * num(({ const Value t160072[] = {get(get(K_69400, NM(190), SITE(105478)), NM(179), SITE(105479)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t160072, uint32_t(3)); }))); }); (t160074 * (less(u_69401, add(p_69402, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 89866
Value w11518(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69984 = c.fn->held_()[0]; const Value P14_69985 = c.fn->held_()[1]; const Value G14_69988 = c.fn->held_()[2]; const double n3_69991 = num(c.fn->held_()[3]); const Value X_69989 = c.fn->held_()[4];   
return ({ const Value t161057[] = {K_69984, P14_69985, Value((num(G14_69988) * 0.5)), Value((num(G14_69988) * 0.5)), Value((n3_69991 + 1.0)), X_69989}; call(G.townhouse2_2723, undefined, t161057, uint32_t(6)); });
}
// farmhouse 91452
Value w11556(const Call& c) { Globals& G = *now_; (void)c;     Value K_70249 = c[0]; Value i_70250 = c[1]; Value T4_70251 = c[2]; 
(void)({ Value t161548 = ({ const Value t161547[] = {K_70249, T4_70251}; call(G.at6_2743, undefined, t161547, uint32_t(2)); }); f3455(K_70249, t161548, 0.0, get(i_70250, NM(72), SITE(106175)), undefined); });
if (less(({ const Value t161549 = T4_70251; ({ const Value t161550[] = {Value(1.0)}; invoke(t161549, NM(97), SITE(106176), t161550, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161551[] = {K_70249, Value((num(get(i_70250, NM(81), SITE(106177))) - 9.0)), Value((num(get(i_70250, NM(74), SITE(106178))) - 3.0)), (less(({ const Value t161552 = T4_70251; ({ const Value t161553[] = {Value(2.0)}; invoke(t161552, NM(97), SITE(106179), t161553, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2203) : TX(2109)), Value(1.0), get(i_70250, NM(72), SITE(106180))}; call(G.park3_2746, undefined, t161551, uint32_t(6)); });
}
return undefined;
}
// foxes 92306
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_70883 = c[0]; Value P14_70884 = c[1]; Value x_70885 = c[2]; Value d_70886 = c[3]; 
for (Walk t163472(listed({Value((-1.0)), Value(1.0)})); t163472.next();) { Value e_70887 = t163472.now();
{
Value a2_70888 = add(x_70885, Value((num(e_70887) * 1.5))); Value f3_70889 = ({ const Value t163474 = ({ const Value t163473[] = {K_70883}; call(G.near6_1913, undefined, t163473, uint32_t(1)); }); ({ const Value t163475[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t163474, undefined, t163475, uint32_t(1)); }); });
(void)({ const Value t163476 = P14_70884; ({ const Value t163477[] = {Value((num(a2_70888) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t163479 = ({ const Value t163478[] = {K_70883}; call(G.near6_1913, undefined, t163478, uint32_t(1)); }); ({ const Value t163480[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t163479, undefined, t163480, uint32_t(1)); }); })}; invoke(t163476, NM(204), SITE(107167), t163477, uint32_t(5)); }); });
(void)({ const Value t163481 = P14_70884; ({ const Value t163482[] = {listed({listed({Value((num(a2_70888) - ((0.3 * num(e_70887)) * num(d_70886)))), Value(0.9)}), listed({Value((num(a2_70888) - ((0.5 * num(e_70887)) * num(d_70886)))), Value(1.5)}), listed({Value((num(a2_70888) - ((0.3 * num(e_70887)) * num(d_70886)))), Value(1.9)}), listed({Value((num(a2_70888) - ((0.16 * num(e_70887)) * num(d_70886)))), Value(1.5)}), listed({a2_70888, Value(1.7)}), listed({add(a2_70888, Value(((0.06 * num(e_70887)) * num(d_70886)))), Value(2.05)}), listed({add(a2_70888, Value(((0.14 * num(e_70887)) * num(d_70886)))), Value(1.94)}), listed({add(a2_70888, Value(((0.24 * num(e_70887)) * num(d_70886)))), Value(2.04)}), listed({add(a2_70888, Value(((0.4 * num(e_70887)) * num(d_70886)))), Value(1.76)}), listed({add(a2_70888, Value(((0.2 * num(e_70887)) * num(d_70886)))), Value(1.6)}), listed({add(a2_70888, Value(((0.24 * num(e_70887)) * num(d_70886)))), Value(0.9)})}), f3_70889}; invoke(t163481, NM(203), SITE(107168), t163482, uint32_t(2)); }); });
(void)({ const Value t163483 = P14_70884; ({ const Value t163484[] = {Value((num(a2_70888) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t163486 = ({ const Value t163485[] = {K_70883}; call(G.near6_1913, undefined, t163485, uint32_t(1)); }); ({ const Value t163487[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t163486, undefined, t163487, uint32_t(1)); }); }), Value(false)}; invoke(t163483, NM(204), SITE(107169), t163484, uint32_t(6)); }); });
}
}
return undefined;
}
// fireworks 93254
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_71492 = c[0]; Value q2_71493 = c[1]; Value T4_71494 = c[2]; 
const Value t165253 = K_71492; needObject(t165253); Value c2_71495 = get(t165253, NM(99), SITE(108223)); Value L2_71496 = get(t165253, NM(190), SITE(108224)); Value C3_71497 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t165254[] = {K_71492}; call(G.eve3_2639, undefined, t165254, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t165255 = c2_71495; invoke(t165255, NM(54), SITE(108225), nullptr, uint32_t(0)); });
(void)({ const Value t165256 = TX(283); set(c2_71495, NM(273), t165256, SITE(108226)); t165256; });
{ Box* j_71498 = box(Value(0.0));
for (bool t165257 = false;; t165257 = true) { if (t165257) { j_71498 = box(j_71498->v); (j_71498->v = Value((num(j_71498->v) + 1.0)));
 } if (!less(j_71498->v, Value(4.0), 0)) break;
{
Value p_71499 = ({ double t165261 = ({ Value t165259 = get(K_71492, NM(94), SITE(108227)); (num(t165259) / (3.4 + (0.7 * num(({ const Value t165258[] = {get(q2_71493, NM(78), SITE(108228)), j_71498->v}; call(G.hash_29, undefined, t165258, uint32_t(2)); }))))); }); add(Value(t165261), ({ const Value t165260[] = {get(q2_71493, NM(78), SITE(108229)), j_71498->v, Value(1.0)}; call(G.hash_29, undefined, t165260, uint32_t(3)); })); }); double k_71500 = std::floor(num(p_71499)); double u_71501 = (num(p_71499) - k_71500); Value X_71503 = ({ Value t165263 = get(T4_71494, NM(0), SITE(108230)); add(t165263, Value(({ double t165262 = ((num(f11738(1.0, q2_71493, j_71498, k_71500)) - 0.5) * 210.0); (t165262 * num(get(T4_71494, NM(191), SITE(108231)))); }))); }); double H5_71504 = ({ double t165264 = (90.0 + (130.0 * num(f11738(2.0, q2_71493, j_71498, k_71500)))); (t165264 * num(get(T4_71494, NM(191), SITE(108232)))); });
if (less(f11738(9.0, q2_71493, j_71498, k_71500), Value(0.2), 0)) {
continue;
}
if ((u_71501 < 0.25)) {
{
double e2_71514 = (u_71501 / 0.25);
(void)({ const Value t165268 = ({ const Value t165265 = K_71492; ({ const Value t165266[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t165267[] = {K_71492}; call(G.eve3_2639, undefined, t165267, uint32_t(1)); }))))}; invoke(t165265, NM(188), SITE(108233), t165266, uint32_t(2)); }); }); set(c2_71495, NM(49), t165268, SITE(108234)); t165268; });
(void)({ const Value t165269 = c2_71495; ({ const Value t165270[] = {Value((num(X_71503) - 0.7)), Value((num(get(T4_71494, NM(33), SITE(108235))) - (H5_71504 * (1.0 - Jpow((1.0 - e2_71514), 2.0))))), Value(1.4), Value(5.0)}; invoke(t165269, NM(235), SITE(108236), t165270, uint32_t(4)); }); });
continue;
}
}
double e_71505 = ((u_71501 - 0.25) / 0.75); double R3_71506 = (({ double t165271 = (34.0 + (40.0 * num(f11738(3.0, q2_71493, j_71498, k_71500)))); (t165271 * num(get(T4_71494, NM(191), SITE(108237)))); }) * (1.0 - Jpow((1.0 - e_71505), 3.0))); double a2_71507 = (Jpow((1.0 - e_71505), 1.2) * num(({ const Value t165272[] = {K_71492}; call(G.eve3_2639, undefined, t165272, uint32_t(1)); }))); Value col_71508 = element(C3_71497, double(i32((num(f11738(4.0, q2_71493, j_71498, k_71500)) * 6.0)) | i32(0.0))); Value col2_71509 = element(C3_71497, double(i32((num(f11738(5.0, q2_71493, j_71498, k_71500)) * 6.0)) | i32(0.0))); double n3_71510 = 26.0; bool will_71511 = less(f11738(6.0, q2_71493, j_71498, k_71500), Value(0.3), 0); double fall2_71512 = (((e_71505 * e_71505) * (will_71511 ? 40.0 : 16.0)) * num(get(T4_71494, NM(191), SITE(108238))));
if ((e_71505 < 0.3)) {
(void)({ const Value t165273[] = {K_71492, X_71503, Value((num(get(T4_71494, NM(33), SITE(108239))) - H5_71504)), Value(((R3_71506 * 1.6) + 8.0)), col_71508, Value(((0.5 * (1.0 - (e_71505 / 0.3))) * num(({ const Value t165274[] = {K_71492}; call(G.eve3_2639, undefined, t165274, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165273, uint32_t(6)); });
}
for (Walk t165275(listed({listed({Value(1.0), col_71508}), listed({Value(0.62), col2_71509})})); t165275.next();) { const Value t165276 = listOf(t165275.now()); Value rr2_71515 = element(t165276, 0.0); Value qq_71516 = element(t165276, 1.0);
{
(void)({ const Value t165277 = c2_71495; invoke(t165277, NM(132), SITE(108240), nullptr, uint32_t(0)); });
{ double s2_71517 = 0.0;
for (; (s2_71517 < n3_71510); (s2_71517 = (s2_71517 + 1.0))) {
{
Value A3_71518 = ({ double t165280 = ({ double t165279 = (s2_71517 / n3_71510); (t165279 * G.TAU50_2618); }); add(Value(t165280), f11738(7.0, q2_71493, j_71498, k_71500)); }); Value x_71519 = add(X_71503, Value(((std::cos(num(A3_71518)) * R3_71506) * num(rr2_71515)))); double y_71520 = (({ double t165281 = (num(get(T4_71494, NM(33), SITE(108241))) - H5_71504); (t165281 - ((std::sin(num(A3_71518)) * R3_71506) * num(rr2_71515))); }) + fall2_71512);
(void)({ const Value t165282 = c2_71495; ({ const Value t165283[] = {add(X_71503, Value((((std::cos(num(A3_71518)) * R3_71506) * num(rr2_71515)) * (will_71511 ? 0.5 : 0.8)))), Value((({ double t165284 = (num(get(T4_71494, NM(33), SITE(108242))) - H5_71504); (t165284 - (((std::sin(num(A3_71518)) * R3_71506) * num(rr2_71515)) * (will_71511 ? 0.5 : 0.8))); }) + (fall2_71512 * 0.8)))}; invoke(t165282, NM(139), SITE(108243), t165283, uint32_t(2)); }); });
(void)({ const Value t165285 = c2_71495; ({ const Value t165286[] = {x_71519, Value(y_71520)}; invoke(t165285, NM(138), SITE(108244), t165286, uint32_t(2)); }); });
}
} }
(void)({ const Value t165289 = ({ const Value t165287 = K_71492; ({ const Value t165288[] = {qq_71516, Value(a2_71507)}; invoke(t165287, NM(188), SITE(108245), t165288, uint32_t(2)); }); }); set(c2_71495, NM(131), t165289, SITE(108246)); t165289; });
(void)({ const double t165290 = 1.3; set(c2_71495, NM(135), Value(t165290), SITE(108247)); t165290; });
(void)({ const Value t165291 = c2_71495; invoke(t165291, NM(136), SITE(108248), nullptr, uint32_t(0)); });
}
}
if (({ Value t165292 = get(get(K_71492, NM(91), SITE(108249)), NM(348), SITE(108250)); !equal(t165292, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t165295 = ({ const Value t165293 = K_71492; ({ const Value t165294[] = {col_71508, Value((0.1 * a2_71507))}; invoke(t165293, NM(188), SITE(108251), t165294, uint32_t(2)); }); }); set(c2_71495, NM(49), t165295, SITE(108252)); t165295; });
(void)({ const Value t165296 = c2_71495; ({ const Value t165297[] = {Value((num(X_71503) - 12.0)), ({ const Value t165298 = K_71492; ({ const Value t165299[] = {Value(0.0), get(q2_71493, NM(74), SITE(108253))}; invoke(t165298, NM(261), SITE(108254), t165299, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t165296, NM(235), SITE(108255), t165297, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t165300 = c2_71495; invoke(t165300, NM(61), SITE(108256), nullptr, uint32_t(0)); });
return undefined;
}
// function 93414
Value w11755(const Call& c) { (void)c;   const Value K_71616 = c.fn->held_()[0]; const Value q2_71617 = c.fn->held_()[1];  Value X_71619 = c[0]; Value d_71620 = c[1]; Value u_71621 = c[2]; 
(void)({ const Value t165582 = K_71616; ({ const Value t165583[] = {TX(7937), X_71619, get(q2_71617, NM(74), SITE(108391)), made(SHAPE(1459), {d_71620, Value((num(u_71621) * 5.0)), TX(614)})}; invoke(t165582, NM(914), SITE(108392), t165583, uint32_t(4)); }); });
{ double j_71622 = 0.0;
for (; (j_71622 < 4.0); (j_71622 = (j_71622 + 1.0))) {
(void)({ const Value t165585 = K_71616; ({ const Value t165586[] = {TX(7937), Value((num(X_71619) - (num(d_71620) * (1.5 + (j_71622 * 0.7))))), get(q2_71617, NM(74), SITE(108393)), made(SHAPE(1539), {d_71620, Value(({ double t165587 = (num(u_71621) * 11.0); (t165587 + j_71622); })), TX(364), Value(0.36)})}; invoke(t165585, NM(914), SITE(108394), t165586, uint32_t(4)); }); });
} }
return undefined;
}
// road5 93789
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_71835 = c[0]; Value o_71836 = c[1]; 
(void)({ const Value t166155[] = {K_71835, o_71836}; call(G.centre_5837, undefined, t166155, uint32_t(2)); });
(void)f3365(K_71835, o_71836);
(void)f3370(K_71835);
return undefined;
}
// species 94262
Value w11834(const Call& c) { (void)c;     Value r_71976 = c[0]; 
return (less(r_71976, Value(0.74), 0) ? listed({TX(2187), Value(15.0), Value(29.0)}) : (less(r_71976, Value(0.86), 0) ? listed({TX(7786), Value(8.0), Value(14.0)}) : (less(r_71976, Value(0.94), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : listed({TX(7787), Value(9.0), Value(14.0)}))));
}
// function 95069
Value w11876(const Call& c) { (void)c;   const Value oy2_72110 = c.fn->held_()[0]; const Value k22_72112 = c.fn->held_()[1]; const Value m4_72108 = c.fn->held_()[2];  Value Y_72121 = c[0]; 
return Value(((num(oy2_72110) - (num(Y_72121) / num(k22_72112))) / num(m4_72108)));
}
// function 95605
Value w11912(const Call& c) { (void)c;   const Value top2_72247 = c.fn->held_()[0]; const double most_72252 = num(c.fn->held_()[1]); const Value G14_72246 = c.fn->held_()[2];  Value q2_72266 = c[0]; Value i_72267 = c[1]; 
return Value(({ Value t166865 = element(top2_72247, i_72267); Jmin(num(t166865), Jmax(num(q2_72266), (f11911(i_72267, G14_72246) + most_72252))); }));
}
// at 95633
Value w11921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_72295 = c[0]; Value X_72296 = c[1]; Value t166908 = c[2]; if (t166908.undef()) t166908 = TX(1748); Value what_72297 = t166908; 
Value u_72298 = ({ const Value t166909[] = {({ double t166911 = ({ double t166910 = (num(X_72296) - num(get(l_72295, NM(81), SITE(109252)))); (t166910 / G.GAP2_2900); }); add(Value(t166911), get(l_72295, NM(86), SITE(109253))); }), Value(0.0), Value((num(lengthOf(get(l_72295, NM(176), SITE(109254)), SITE(109255))) - 1.001))}; call(G.clamp_25, undefined, t166909, uint32_t(3)); }); double i_72299 = std::floor(num(u_72298));
return ({ const Value t166912[] = {element(element(l_72295, what_72297), i_72299), element(element(l_72295, what_72297), (i_72299 + 1.0)), Value((num(u_72298) - i_72299))}; call(G.mix_26, undefined, t166912, uint32_t(3)); });
}
// now3 96456
Value f11998(Value q2_72743, Value sc_72725) { 
return ({ const Value t167641 = sc_72725; ({ const Value t167642[] = {q2_72743}; invoke(t167641, NM(907), SITE(109748), t167642, uint32_t(1)); }); });
}
// F6 96673
Value f12037(Value s2_72937, Value cache2_72926, Value sc_72917, Value out7_72919) { 
Value f3_72938 = ({ const Value t167892 = cache2_72926; ({ const Value t167893[] = {s2_72937}; invoke(t167892, NM(147), SITE(110005), t167893, uint32_t(1)); }); });
if (!truthy(f3_72938)) {
(void)({ const Value t167894 = cache2_72926; ({ const Value t167895[] = {s2_72937, (f3_72938 = ({ const Value t167896 = sc_72917; ({ const Value t167897[] = {s2_72937, out7_72919}; invoke(t167896, NM(199), SITE(110006), t167897, uint32_t(2)); }); }))}; invoke(t167894, NM(150), SITE(110007), t167895, uint32_t(2)); }); });
}
return f3_72938;
}
Value w12037(const Call& c) { (void)c; const Value cache2_72926 = c.fn->held_()[0]; const Value sc_72917 = c.fn->held_()[1]; const Value out7_72919 = c.fn->held_()[2]; return Value(f12037(c[0], cache2_72926, sc_72917, out7_72919)); }
// function 96759
Value w12064(const Call& c) { (void)c;     Value f3_73047 = c[0]; 
return Value(((-num(get(f3_73047, NM(1628), SITE(110082)))) - 0.5));
}
// add9 97624
Value f12269(Value key7_74070, double w_74071, double lo_74072, double hi_74073, double want_74074, Value paint4_74075, Value sun_74076, Value D9_74066) { if (missing(sun_74076)) sun_74076 = Value(false); 
if (!truthy(({ const Value t169507 = D9_74066; ({ const Value t169508[] = {key7_74070}; invoke(t169507, NM(10), SITE(111109), t169508, uint32_t(1)); }); }))) {
(void)({ const Value t169509 = D9_74066; ({ const Value t169510[] = {key7_74070, made(SHAPE(1816), {key7_74070, Value(w_74071), Value(lo_74072), Value(hi_74073), Value(30.0), Value(want_74074), paint4_74075, TX(144), sun_74076})}; invoke(t169509, NM(150), SITE(111110), t169510, uint32_t(2)); }); });
}
return undefined;
}
// v 97680
Value w12285(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74155 = c.fn->held_()[0];  Value h4_74166 = c[0]; 
return Value(({ Value t169591 = ({ Value t169590 = get(d_74155, NM(33), SITE(111180)); add(t169590, Value(({ double t169589 = (num(element(get(d_74155, NM(204), SITE(111181)), 3.0)) - num(h4_74166)); (t169589 * num(get(d_74155, NM(524), SITE(111182)))); }))); }); (num(t169591) / num(get(self, NM(2917), SITE(111183)))); }));
}
// boards 98886
Value w12334(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3095;
}
// bi 99299
Value w12359(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// h4 99330
double f12362(double k_74365, Value n3_74362) { 
double s2_74366 = (std::sin(((num(n3_74362) * 12.9898) + (k_74365 * 78.233))) * 43758.5453);
return (s2_74366 - std::floor(s2_74366));
}
// function 100758
Value w12520(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75212 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_75213 = c[0]; 
return Value(({ double t171789 = std::fabs(({ Value t171788 = get(e_75213, NM(81), SITE(112910)); (num(t171788) - num(X_75212->v)); })); less(Value(t171789), add(get(G.STOP_527, NM(127), SITE(112911)), Value(40.0)), 0); }));
}
// at11 100973
Value w12550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_75352 = num(c.fn->held_()[0]); const Value i_75349 = c.fn->held_()[1]; const Value c2_75351 = c.fn->held_()[2]; const Value out7_75350 = c.fn->held_()[3]; const bool wet6_75354 = truthy(c.fn->held_()[4]);  Value e_75359 = c[0]; 
double u_75360 = (num(e_75359) / n3_75352); double X_75361 = ({ Value t172188 = get(i_75349, NM(76), SITE(113496)); (num(t172188) - ({ Value t172187 = get(i_75349, NM(77), SITE(113497)); (num(t172187) * num(({ const Value t172186[] = {get(c2_75351, NM(297), SITE(113498)), get(c2_75351, NM(597), SITE(113499)), Value(u_75360)}; call(G.mix_26, undefined, t172186, uint32_t(3)); }))); })); }); Value p_75362 = ({ const Value t172189 = self; ({ const Value t172190[] = {Value(X_75361), out7_75350}; invoke(t172189, NM(199), SITE(113500), t172190, uint32_t(2)); }); }); Value edge5_75363 = (less(get(i_75349, NM(77), SITE(113503)), Value(0.0), 0) ? get(p_75362, NM(1628), SITE(113501)) : get(p_75362, NM(1655), SITE(113502))); double lat2_75364 = ({ Value t172192 = get(i_75349, NM(77), SITE(113504)); (num(t172192) * ({ double t172191 = std::fabs(num(get(i_75349, NM(367), SITE(113505)))); Jmax(t172191, num(add(edge5_75363, Value(12.0)))); })); }); Value o_75365 = ({ const Value t172193[] = {p_75362, Value(lat2_75364)}; call(G.bow2_2864, undefined, t172193, uint32_t(2)); }); Value h4_75366 = (wet6_75354 ? Value(1000000000.0) : ({ const Value t172194 = self; ({ const Value t172195[] = {({ Obj* t172196 = object(2); copyInto(t172196, p_75362); t172196->put(NM(81), Value(X_75361)); Value{t172196}; }), get(i_75349, NM(77), SITE(113506)), Value(std::fabs(lat2_75364)), ({ const Value t172197 = self; ({ const Value t172198[] = {p_75362, Value(lat2_75364)}; invoke(t172197, NM(2887), SITE(113507), t172198, uint32_t(2)); }); })}; invoke(t172194, NM(726), SITE(113508), t172195, uint32_t(4)); }); }));
return made(SHAPE(1849), {({ Value t172199 = get(p_75362, NM(0), SITE(113509)); add(t172199, Value((num(get(p_75362, NM(99), SITE(113510))) * num(o_75365)))); }), ({ Value t172200 = get(p_75362, NM(74), SITE(113511)); add(t172200, Value((num(get(p_75362, NM(86), SITE(113512))) * num(o_75365)))); }), Value(u_75360), Value(Jmax((-40.0), Jmin(0.0, ({ double t172202 = ({ double t172201 = (num(h4_75366) - 0.6); (t172201 - num(get(i_75349, NM(161), SITE(113513)))); }); (t172202 - num(get(c2_75351, NM(598), SITE(113514)))); }))))});
}
// put3 102955
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value o_76126 = c[0]; 
return ({ const Value t173678 = global(NM(2), SITE(114757)); ({ const Value t173679[] = {G.KINDS7_3188, o_76126}; invoke(t173678, NM(400), SITE(114758), t173679, uint32_t(2)); }); });
}
// lid 103193
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76149 = c[0]; 
(void)({ const Value t173860 = P14_76149; ({ const Value t173861[] = {({ const Value t173862[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173862, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173860, NM(192), SITE(114810), t173861, uint32_t(4)); }); });
return undefined;
}
// spare 103552
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76227 = c[0]; Value x_76228 = c[1]; Value y_76229 = c[2]; Value r_76230 = c[3]; Value t174182 = c[4]; if (t174182.undef()) t174182 = TX(2336); Value hub2_76231 = t174182; 
(void)({ const Value t174183 = P14_76227; ({ const Value t174184[] = {({ const Value t174185[] = {x_76228, y_76229, r_76230}; call(G.ov_3163, undefined, t174185, uint32_t(3)); }), TX(2338)}; invoke(t174183, NM(154), SITE(114910), t174184, uint32_t(2)); }); });
(void)({ const Value t174186 = P14_76227; ({ const Value t174187[] = {({ const Value t174188[] = {x_76228, y_76229, Value((num(r_76230) * 0.97))}; call(G.ov_3163, undefined, t174188, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t174186, NM(156), SITE(114911), t174187, uint32_t(4)); }); });
(void)({ const Value t174189 = P14_76227; ({ const Value t174190[] = {({ const Value t174191[] = {x_76228, y_76229, Value((num(r_76230) * 0.8))}; call(G.ov_3163, undefined, t174191, uint32_t(3)); }), Value(0.7), TX(1408), Value(0.7)}; invoke(t174189, NM(156), SITE(114912), t174190, uint32_t(4)); }); });
(void)({ const Value t174192 = P14_76227; ({ const Value t174193[] = {({ const Value t174194[] = {x_76228, y_76229, Value((num(r_76230) * 0.6))}; call(G.ov_3163, undefined, t174194, uint32_t(3)); }), hub2_76231}; invoke(t174192, NM(154), SITE(114913), t174193, uint32_t(2)); }); });
(void)({ const Value t174195 = P14_76227; ({ const Value t174196[] = {({ const Value t174197[] = {x_76228, y_76229, Value((num(r_76230) * 0.6))}; call(G.ov_3163, undefined, t174197, uint32_t(3)); }), Value((num(y_76229) - (num(r_76230) * 0.6))), add(y_76229, Value((num(r_76230) * 0.6))), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t174195, NM(192), SITE(114914), t174196, uint32_t(4)); }); });
(void)({ const Value t174198 = P14_76227; ({ const Value t174199[] = {({ const Value t174200[] = {x_76228, y_76229, Value((num(r_76230) * 0.2))}; call(G.ov_3163, undefined, t174200, uint32_t(3)); }), TX(2304)}; invoke(t174198, NM(154), SITE(114915), t174199, uint32_t(2)); }); });
{ double i_76232 = 0.0;
for (; (i_76232 < 5.0); (i_76232 = (i_76232 + 1.0))) {
{
double a2_76233 = ((i_76232 * 1.2566) + 0.3);
(void)({ const Value t174202 = P14_76227; ({ const Value t174203[] = {({ const Value t174204[] = {add(x_76228, Value(((std::cos(a2_76233) * num(r_76230)) * 0.34))), add(y_76229, Value(((std::sin(a2_76233) * num(r_76230)) * 0.34))), Value((num(r_76230) * 0.055))}; call(G.ov_3163, undefined, t174204, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t174202, NM(154), SITE(114916), t174203, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 103675
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76248 = c[0]; 
(void)({ const Value t174308[] = {P14_76248, TX(8086)}; call(G.line5_3185, undefined, t174308, uint32_t(2)); });
(void)({ const Value t174309 = P14_76248; ({ const Value t174310[] = {({ const Value t174311[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t174311, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t174309, NM(154), SITE(114943), t174310, uint32_t(3)); }); });
(void)({ const Value t174312[] = {P14_76248, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8087), Value(true), Value(1.4)}; call(G.lam_5900, undefined, t174312, uint32_t(5)); });
(void)({ const Value t174313 = P14_76248; ({ const Value t174314[] = {({ const Value t174315[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3162, undefined, t174315, uint32_t(5)); }), TX(2304)}; invoke(t174313, NM(154), SITE(114944), t174314, uint32_t(2)); }); });
(void)({ const Value t174316 = P14_76248; ({ const Value t174317[] = {TX(1405), ({ const Value t174318[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3162, undefined, t174318, uint32_t(5)); })}; invoke(t174316, NM(217), SITE(114945), t174317, uint32_t(2)); }); });
(void)({ const Value t174319 = P14_76248; ({ const Value t174320[] = {TX(8088), Value(0.8), TX(2299), Value(0.5)}; invoke(t174319, NM(1709), SITE(114946), t174320, uint32_t(4)); }); });
return undefined;
}
// lid 103759
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76260 = c[0]; 
(void)({ const Value t174418 = P14_76260; ({ const Value t174419[] = {({ const Value t174420[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3161, undefined, t174420, uint32_t(6)); }), TX(2349), Value(0.9)}; invoke(t174418, NM(154), SITE(114973), t174419, uint32_t(3)); }); });
(void)({ const Value t174421 = P14_76260; ({ const Value t174422[] = {({ const Value t174423[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3161, undefined, t174423, uint32_t(8)); }), TX(2349), Value(0.5)}; invoke(t174421, NM(154), SITE(114974), t174422, uint32_t(3)); }); });
return undefined;
}
// tops 104955
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76450 = c[0]; Value x_76451 = c[1]; Value y_76452 = c[2]; Value t175801 = c[3]; if (t175801.undef()) t175801 = TX(22); Value col_76453 = t175801; 
return ({ const Value t175802 = P14_76450; ({ const Value t175803[] = {({ const Value t175804[] = {Value((num(x_76451) - 4.0)), y_76452, add(x_76451, Value(4.0)), add(y_76452, Value(3.4)), Value(1.0)}; call(G.bx_3162, undefined, t175804, uint32_t(5)); }), col_76453}; invoke(t175802, NM(169), SITE(115346), t175803, uint32_t(2)); }); });
}
// face 105891
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76632 = c[0]; 
(void)({ const Value t176657 = P14_76632; ({ const Value t176658[] = {({ const Value t176659[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176659, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176657, NM(154), SITE(115615), t176658, uint32_t(3)); }); });
return undefined;
}
// front 106656
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76791 = c[0]; 
Value sk_76792 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177689[] = {P14_76791, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76792, Value(7.4), sk_76792}; call(G.arm_3267, undefined, t177689, uint32_t(7)); });
(void)({ const Value t177690[] = {P14_76791, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177690, uint32_t(6)); });
(void)({ const Value t177691 = P14_76791; ({ const Value t177692[] = {TX(8286), Value(10.4), TX(2349), Value(1.0)}; invoke(t177691, NM(1709), SITE(115961), t177692, uint32_t(4)); }); });
(void)({ const Value t177693 = P14_76791; ({ const Value t177694[] = {TX(8287), Value(0.7), TX(1408), Value(0.5)}; invoke(t177693, NM(156), SITE(115962), t177694, uint32_t(4)); }); });
(void)({ const Value t177695[] = {P14_76791, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177695, uint32_t(6)); });
(void)({ const Value t177696[] = {P14_76791, Value(22.0), Value(11.0)}; call(G.tyre_3263, undefined, t177696, uint32_t(3)); });
Value s2_76793 = ({ const Value t177697[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3161, undefined, t177697, uint32_t(8)); });
(void)({ const Value t177698 = P14_76791; ({ const Value t177699[] = {s2_76793, TX(1430)}; invoke(t177698, NM(154), SITE(115963), t177699, uint32_t(2)); }); });
(void)({ const Value t177700 = P14_76791; ({ const Value t177701[] = {s2_76793, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177700, NM(192), SITE(115964), t177701, uint32_t(4)); }); });
(void)({ const Value t177702 = P14_76791; ({ const Value t177703[] = {s2_76793, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.7), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t177702, NM(1708), SITE(115965), t177703, uint32_t(4)); }); });
(void)({ const Value t177704 = P14_76791; ({ const Value t177705[] = {s2_76793, Value(0.6), TX(2299), Value(0.7)}; invoke(t177704, NM(156), SITE(115966), t177705, uint32_t(4)); }); });
(void)({ const Value t177706 = P14_76791; ({ const Value t177707[] = {({ const Value t177708[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t177708, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t177706, NM(154), SITE(115967), t177707, uint32_t(3)); }); });
(void)({ const Value t177709 = P14_76791; ({ const Value t177710[] = {({ const Value t177711[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3162, undefined, t177711, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t177709, NM(169), SITE(115968), t177710, uint32_t(3)); }); });
Value f3_76794 = TX(8288);
(void)({ const Value t177712 = P14_76791; ({ const Value t177713[] = {f3_76794, TX(1430)}; invoke(t177712, NM(154), SITE(115969), t177713, uint32_t(2)); }); });
(void)({ const Value t177714 = P14_76791; ({ const Value t177715[] = {f3_76794, Value(0.5), TX(2299), Value(0.7)}; invoke(t177714, NM(156), SITE(115970), t177715, uint32_t(4)); }); });
(void)({ const Value t177716 = P14_76791; ({ const Value t177717[] = {TX(8289), Value(2.6), TX(2317), Value(1.0)}; invoke(t177716, NM(1709), SITE(115971), t177717, uint32_t(4)); }); });
(void)({ const Value t177718[] = {P14_76791, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177718, uint32_t(4)); });
Value h4_76795 = ({ const Value t177719[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3161, undefined, t177719, uint32_t(4)); });
(void)({ const Value t177720 = P14_76791; ({ const Value t177721[] = {h4_76795, TX(1430)}; invoke(t177720, NM(154), SITE(115972), t177721, uint32_t(2)); }); });
(void)({ const Value t177722 = P14_76791; ({ const Value t177723[] = {h4_76795, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177722, NM(192), SITE(115973), t177723, uint32_t(4)); }); });
(void)({ const Value t177724 = P14_76791; ({ const Value t177725[] = {h4_76795, Value(0.5), TX(2299), Value(0.7)}; invoke(t177724, NM(156), SITE(115974), t177725, uint32_t(4)); }); });
(void)({ const Value t177726 = P14_76791; ({ const Value t177727[] = {({ const Value t177728[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177728, uint32_t(3)); }), TX(1407)}; invoke(t177726, NM(154), SITE(115975), t177727, uint32_t(2)); }); });
(void)({ const Value t177729 = P14_76791; ({ const Value t177730[] = {({ const Value t177731[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177731, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t177729, NM(156), SITE(115976), t177730, uint32_t(4)); }); });
(void)({ const Value t177732 = P14_76791; ({ const Value t177733[] = {TX(166), glue({TX(8290)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177732, NM(217), SITE(115977), t177733, uint32_t(3)); }); });
(void)({ const Value t177734 = P14_76791; ({ const Value t177735[] = {TX(1711), ({ const Value t177736[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3163, undefined, t177736, uint32_t(4)); })}; invoke(t177734, NM(217), SITE(115978), t177735, uint32_t(2)); }); });
(void)({ const Value t177737[] = {P14_76791, Value(145.0), Value(1.0), sk_76792, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177737, uint32_t(5)); });
return undefined;
}
// dust 107214
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76890 = c[0]; Value x02_76891 = c[1]; Value y02_76892 = c[2]; Value x12_76893 = c[3]; Value y12_76894 = c[4]; 
return ({ const Value t178319 = P14_76890; ({ const Value t178320[] = {({ const Value t178321[] = {x02_76891, y02_76892, x12_76893, y12_76894}; call(G.bx_3162, undefined, t178321, uint32_t(4)); }), y02_76892, y12_76894, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t178319, NM(192), SITE(116165), t178320, uint32_t(4)); }); });
}
// back 107459
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76941 = c[0]; 
Value d_76942 = ({ const Value t178588[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3162, undefined, t178588, uint32_t(5)); });
(void)({ const Value t178589 = P14_76941; ({ const Value t178590[] = {d_76942, Value(0.7), TX(2299), Value(0.8)}; invoke(t178589, NM(156), SITE(116243), t178590, uint32_t(4)); }); });
(void)({ const Value t178591 = P14_76941; ({ const Value t178592[] = {({ const Value t178593[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3162, undefined, t178593, uint32_t(5)); }), TX(2304)}; invoke(t178591, NM(154), SITE(116244), t178592, uint32_t(2)); }); });
(void)({ const Value t178594[] = {P14_76941, TX(23), ({ const Value t178595[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178595, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178594, uint32_t(3)); });
(void)({ const Value t178596[] = {P14_76941, TX(1711), ({ const Value t178597[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178597, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178596, uint32_t(3)); });
return undefined;
}
// nose 107466
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76943 = c[0]; 
Value d_76944 = ({ const Value t178598[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3162, undefined, t178598, uint32_t(5)); });
(void)({ const Value t178599 = P14_76943; ({ const Value t178600[] = {d_76944, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t178599, NM(154), SITE(116245), t178600, uint32_t(2)); }); });
(void)({ const Value t178601 = P14_76943; ({ const Value t178602[] = {d_76944, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178601, NM(192), SITE(116246), t178602, uint32_t(4)); }); });
(void)({ const Value t178603 = P14_76943; ({ const Value t178604[] = {d_76944, Value(0.6), TX(1408), Value(0.8)}; invoke(t178603, NM(156), SITE(116247), t178604, uint32_t(4)); }); });
(void)({ const Value t178605 = P14_76943; ({ const Value t178606[] = {({ const Value t178607[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3163, undefined, t178607, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t178605, NM(169), SITE(116248), t178606, uint32_t(2)); }); });
(void)({ const Value t178608 = P14_76943; ({ const Value t178609[] = {({ const Value t178610[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3163, undefined, t178610, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t178608, NM(169), SITE(116249), t178609, uint32_t(3)); }); });
(void)({ const Value t178611[] = {P14_76943, TX(166), ({ const Value t178612[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178612, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178611, uint32_t(3)); });
(void)({ const Value t178613[] = {P14_76943, TX(1711), ({ const Value t178614[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178614, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178613, uint32_t(3)); });
return undefined;
}
// bonnet 109551
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77448 = c[0]; 
Value d_77449 = ({ const Value t182590[] = {TX(9123)}; call(G.s_3291, undefined, t182590, uint32_t(1)); });
(void)({ const Value t182591 = P14_77448; ({ const Value t182592[] = {d_77449}; invoke(t182591, NM(154), SITE(117622), t182592, uint32_t(1)); }); });
(void)({ const Value t182593 = P14_77448; ({ const Value t182594[] = {d_77449, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182593, NM(192), SITE(117623), t182594, uint32_t(4)); }); });
(void)({ const Value t182595 = P14_77448; ({ const Value t182596[] = {({ const Value t182597[] = {TX(9124)}; call(G.s_3291, undefined, t182597, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182595, NM(156), SITE(117624), t182596, uint32_t(4)); }); });
(void)({ const Value t182598 = P14_77448; ({ const Value t182599[] = {({ const Value t182600[] = {TX(9125)}; call(G.s_3291, undefined, t182600, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182598, NM(156), SITE(117625), t182599, uint32_t(4)); }); });
(void)({ const Value t182601 = P14_77448; ({ const Value t182602[] = {({ const Value t182603[] = {TX(9126)}; call(G.s_3291, undefined, t182603, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182601, NM(154), SITE(117626), t182602, uint32_t(3)); }); });
(void)({ const Value t182604 = P14_77448; ({ const Value t182605[] = {({ const Value t182606[] = {TX(9127)}; call(G.s_3291, undefined, t182606, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182604, NM(154), SITE(117627), t182605, uint32_t(3)); }); });
return undefined;
}
// front 110663
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77849 = c[0]; 
(void)({ const Value t184863 = P14_77849; ({ const Value t184864[] = {({ const Value t184865[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box5_3321, undefined, t184865, uint32_t(4)); }), TX(1408)}; invoke(t184863, NM(154), SITE(118382), t184864, uint32_t(2)); }); });
(void)({ const Value t184866 = P14_77849; ({ const Value t184867[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t184866, NM(513), SITE(118383), t184867, uint32_t(3)); }); });
(void)({ const Value t184868 = P14_77849; ({ const Value t184869[] = {({ const Value t184870[] = {G.E56f_3351}; call(G.half2_3316, undefined, t184870, uint32_t(1)); }), TX(1430)}; invoke(t184868, NM(154), SITE(118384), t184869, uint32_t(2)); }); });
(void)({ const Value t184871[] = {P14_77849, ({ const Value t184872[] = {TX(9503)}; call(G.half2_3316, undefined, t184872, uint32_t(1)); }), ({ const Value t184873[] = {TX(9504)}; call(G.half2_3316, undefined, t184873, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3325, undefined, t184871, uint32_t(5)); });
(void)({ const Value t184874 = P14_77849; ({ const Value t184875[] = {({ const Value t184876[] = {TX(9505)}; call(G.shut_3318, undefined, t184876, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t184874, NM(169), SITE(118385), t184875, uint32_t(3)); }); });
(void)({ const Value t184877 = P14_77849; ({ const Value t184878[] = {({ const Value t184879[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_3321, undefined, t184879, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t184877, NM(154), SITE(118386), t184878, uint32_t(3)); }); });
Value b_77850 = ({ const Value t184880[] = {TX(9506)}; call(G.half2_3316, undefined, t184880, uint32_t(1)); });
(void)({ const Value t184881 = P14_77849; ({ const Value t184882[] = {b_77850}; invoke(t184881, NM(154), SITE(118387), t184882, uint32_t(1)); }); });
(void)({ const Value t184883 = P14_77849; ({ const Value t184884[] = {b_77850, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.18), TX(1621), Value(0.42)}), listed({Value(0.4), TX(1621), Value(0.04)}), listed({Value(0.62), TX(1339), Value(0.05)}), listed({Value(0.66), TX(1339), Value(0.4)}), listed({Value(0.86), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.02)})})}; invoke(t184883, NM(192), SITE(118388), t184884, uint32_t(4)); }); });
(void)({ const Value t184885 = P14_77849; ({ const Value t184886[] = {b_77850, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.09), TX(1621), Value(0.2)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.91), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t184885, NM(1708), SITE(118389), t184886, uint32_t(4)); }); });
(void)({ const Value t184887 = P14_77849; ({ const Value t184888[] = {({ const Value t184889[] = {TX(9507)}; call(G.half2_3316, undefined, t184889, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184887, NM(154), SITE(118390), t184888, uint32_t(3)); }); });
(void)({ const Value t184890 = P14_77849; ({ const Value t184891[] = {({ const Value t184892[] = {TX(9508)}; call(G.run4_3319, undefined, t184892, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t184890, NM(1709), SITE(118391), t184891, uint32_t(4)); }); });
(void)({ const Value t184893 = P14_77849; ({ const Value t184894[] = {({ const Value t184895[] = {TX(9509)}; call(G.arch_3317, undefined, t184895, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184893, NM(156), SITE(118392), t184894, uint32_t(4)); }); });
(void)({ const Value t184896 = P14_77849; ({ const Value t184897[] = {({ const Value t184898[] = {TX(9510)}; call(G.run4_3319, undefined, t184898, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t184896, NM(1709), SITE(118393), t184897, uint32_t(4)); }); });
(void)({ const Value t184899 = P14_77849; ({ const Value t184900[] = {({ const Value t184901[] = {TX(9511)}; call(G.run4_3319, undefined, t184901, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.28)}; invoke(t184899, NM(1709), SITE(118394), t184900, uint32_t(4)); }); });
(void)({ const Value t184902 = P14_77849; ({ const Value t184903[] = {({ const Value t184904[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3320, undefined, t184904, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t184902, NM(192), SITE(118395), t184903, uint32_t(4)); }); });
Value lid6_77851 = ({ const Value t184905[] = {TX(9512)}; call(G.shut_3318, undefined, t184905, uint32_t(1)); });
(void)({ const Value t184906 = P14_77849; ({ const Value t184907[] = {lid6_77851, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.02)})})}; invoke(t184906, NM(1710), SITE(118396), t184907, uint32_t(4)); }); });
(void)({ const Value t184908 = P14_77849; ({ const Value t184909[] = {lid6_77851, Value(0.5), TX(2299), Value(0.75)}; invoke(t184908, NM(1709), SITE(118397), t184909, uint32_t(4)); }); });
if (truthy(({ const Value t184910[] = {P14_77849}; call(G.LIT4_3331, undefined, t184910, uint32_t(1)); }))) {
{
(void)({ const Value t184911 = P14_77849; ({ const Value t184912[] = {({ const Value t184913[] = {TX(9513)}; call(G.shut_3318, undefined, t184913, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184911, NM(1710), SITE(118398), t184912, uint32_t(4)); }); });
(void)({ const Value t184914 = P14_77849; ({ const Value t184915[] = {({ const Value t184916[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3320, undefined, t184916, uint32_t(3)); }), TX(1408)}; invoke(t184914, NM(169), SITE(118399), t184915, uint32_t(2)); }); });
(void)({ const Value t184917 = P14_77849; ({ const Value t184918[] = {TX(166), ({ const Value t184919[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3320, undefined, t184919, uint32_t(3)); })}; invoke(t184917, NM(217), SITE(118400), t184918, uint32_t(2)); }); });
}
} else {
(void)({ Value t184921; t184921 = ({ const Value t184922 = get(get(P14_77849, NM(80), SITE(118401)), NM(451), SITE(118402)); if (t184922.none()) goto L184920; ({ const Value t184923[] = {made(SHAPE(1863), {TX(166), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t184922, NM(5), SITE(118403), t184923, uint32_t(1)); }); }); L184920: t184921; });
}
(void)({ const Value t184924 = P14_77849; ({ const Value t184925[] = {({ const Value t184926[] = {TX(9514)}; call(G.arch_3317, undefined, t184926, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t184924, NM(156), SITE(118404), t184925, uint32_t(4)); }); });
(void)({ const Value t184927 = P14_77849; ({ const Value t184928[] = {({ const Value t184929[] = {TX(9515)}; call(G.half2_3316, undefined, t184929, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t184927, NM(192), SITE(118405), t184928, uint32_t(4)); }); });
Value lamp8_77852 = TX(9516);
(void)({ const Value t184930 = P14_77849; ({ const Value t184931[] = {({ const Value t184932[] = {TX(9517)}; call(G.shut_3318, undefined, t184932, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t184930, NM(169), SITE(118406), t184931, uint32_t(3)); }); });
(void)({ const Value t184933 = P14_77849; ({ const Value t184934[] = {TX(1711), ({ const Value t184935[] = {lamp8_77852}; call(G.shut_3318, undefined, t184935, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t184933, NM(217), SITE(118407), t184934, uint32_t(3)); }); });
(void)({ const Value t184936 = P14_77849; ({ const Value t184937[] = {TX(8011), ({ const Value t184938[] = {TX(9518)}; call(G.shut_3318, undefined, t184938, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t184936, NM(217), SITE(118408), t184937, uint32_t(3)); }); });
for (Walk t184939(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t184939.next();) { Value x_77853 = t184939.now();
(void)({ const Value t184940 = P14_77849; ({ const Value t184941[] = {glue({TX(2295), x_77853, TX(9519)}), Value(0.3), TX(2318), Value(0.5)}; invoke(t184940, NM(1709), SITE(118409), t184941, uint32_t(4)); }); });
}
(void)({ const Value t184942 = P14_77849; ({ const Value t184943[] = {({ const Value t184944[] = {TX(9520)}; call(G.half2_3316, undefined, t184944, uint32_t(1)); }), TX(1408)}; invoke(t184942, NM(154), SITE(118410), t184943, uint32_t(2)); }); });
(void)({ const Value t184945 = P14_77849; ({ const Value t184946[] = {({ const Value t184947[] = {TX(9521)}; call(G.half2_3316, undefined, t184947, uint32_t(1)); }), TX(2304)}; invoke(t184945, NM(154), SITE(118411), t184946, uint32_t(2)); }); });
(void)({ const Value t184948 = P14_77849; ({ const Value t184949[] = {({ const Value t184950[] = {TX(9522)}; call(G.arch_3317, undefined, t184950, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184948, NM(156), SITE(118412), t184949, uint32_t(4)); }); });
(void)({ const Value t184951 = P14_77849; ({ const Value t184952[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t184951, NM(542), SITE(118413), t184952, uint32_t(4)); }); });
(void)({ const Value t184953 = P14_77849; ({ const Value t184954[] = {({ const Value t184955[] = {TX(9523)}; call(G.shut_3318, undefined, t184955, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t184953, NM(169), SITE(118414), t184954, uint32_t(2)); }); });
(void)({ const Value t184956 = P14_77849; ({ const Value t184957[] = {({ const Value t184958[] = {TX(9524)}; call(G.run4_3319, undefined, t184958, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t184956, NM(1709), SITE(118415), t184957, uint32_t(4)); }); });
return undefined;
}
// bonnet 112142
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78082 = c[0]; 
Value g_78083 = ({ const Value t187899[] = {TX(10096)}; call(G.half2_3316, undefined, t187899, uint32_t(1)); });
(void)({ const Value t187900 = P14_78082; ({ const Value t187901[] = {g_78083}; invoke(t187900, NM(154), SITE(119379), t187901, uint32_t(1)); }); });
(void)({ const Value t187902 = P14_78082; ({ const Value t187903[] = {g_78083, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187902, NM(192), SITE(119380), t187903, uint32_t(4)); }); });
(void)({ const Value t187904 = P14_78082; ({ const Value t187905[] = {g_78083, Value(0.45), TX(2299), Value(0.7)}; invoke(t187904, NM(156), SITE(119381), t187905, uint32_t(4)); }); });
(void)({ const Value t187906 = P14_78082; ({ const Value t187907[] = {TX(10097), Value(0.35), TX(2299), Value(0.4)}; invoke(t187906, NM(1709), SITE(119382), t187907, uint32_t(4)); }); });
return undefined;
}
// function 113725
Value w13310(const Call& c) { (void)c;     const Value t190627 = listOf(c[0]); Value q2_78459 = element(t190627, 0.0); Value a2_78460 = element(t190627, 1.0); 
return listed({q2_78459, (less(a2_78460, Value(0.0), 0) ? TX(1551) : TX(1408)), Value(std::fabs(num(a2_78460)))});
}
// front 114532
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78715 = c[0]; 
(void)({ const Value t191976 = P14_78715; ({ const Value t191977[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t191976, NM(513), SITE(120974), t191977, uint32_t(3)); }); });
(void)({ const Value t191978 = P14_78715; ({ const Value t191979[] = {TX(10929), TX(1408)}; invoke(t191978, NM(154), SITE(120975), t191979, uint32_t(2)); }); });
Value O2_78716 = ({ const Value t191980[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3400, undefined, t191980, uint32_t(1)); });
(void)({ const Value t191981[] = {P14_78715, O2_78716, Value(80.0), Value(121.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t191981, uint32_t(5)); });
(void)({ const Value t191982[] = {P14_78715, ({ const Value t191983[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3400, undefined, t191983, uint32_t(1)); }), ({ const Value t191984[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3400, undefined, t191984, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191982, uint32_t(6)); });
(void)({ const Value t191985 = P14_78715; ({ const Value t191986[] = {TX(10930), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t191985, NM(169), SITE(120976), t191986, uint32_t(2)); }); });
(void)({ const Value t191987 = P14_78715; ({ const Value t191988[] = {TX(10931), Value(0.8), TX(1407), Value(0.85)}; invoke(t191987, NM(1709), SITE(120977), t191988, uint32_t(4)); }); });
(void)({ const Value t191989 = P14_78715; ({ const Value t191990[] = {TX(10932), Value(0.8), TX(1407), Value(0.7)}; invoke(t191989, NM(156), SITE(120978), t191990, uint32_t(4)); }); });
(void)({ const Value t191991 = P14_78715; ({ const Value t191992[] = {TX(10933), TX(1408)}; invoke(t191991, NM(169), SITE(120979), t191992, uint32_t(2)); }); });
(void)({ const Value t191993 = P14_78715; ({ const Value t191994[] = {TX(10934), Value(0.7), TX(2317)}; invoke(t191993, NM(156), SITE(120980), t191994, uint32_t(3)); }); });
(void)({ const Value t191995 = P14_78715; ({ const Value t191996[] = {TX(10935), Value(0.7), TX(2317)}; invoke(t191995, NM(156), SITE(120981), t191996, uint32_t(3)); }); });
(void)({ const Value t191997 = P14_78715; ({ const Value t191998[] = {({ const Value t191999[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3400, undefined, t191999, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191997, NM(192), SITE(120982), t191998, uint32_t(4)); }); });
(void)({ const Value t192000[] = {P14_78715, TX(10936), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; call(G.side4_3408, undefined, t192000, uint32_t(5)); });
(void)({ const Value t192001 = P14_78715; ({ const Value t192002[] = {TX(10937), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192001, NM(1710), SITE(120983), t192002, uint32_t(4)); }); });
(void)({ const Value t192003 = P14_78715; ({ const Value t192004[] = {TX(10938), Value(0.4), TX(2299), Value(0.7)}; invoke(t192003, NM(156), SITE(120984), t192004, uint32_t(4)); }); });
(void)({ const Value t192005 = P14_78715; ({ const Value t192006[] = {TX(10939), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t192005, NM(192), SITE(120985), t192006, uint32_t(4)); }); });
(void)({ const Value t192007 = P14_78715; ({ const Value t192008[] = {TX(10939), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(0.14), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value(0.0)}), listed({Value(0.86), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t192007, NM(1708), SITE(120986), t192008, uint32_t(4)); }); });
(void)({ const Value t192009 = P14_78715; ({ const Value t192010[] = {({ const Value t192011[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3403, undefined, t192011, uint32_t(4)); }), TX(1407)}; invoke(t192009, NM(169), SITE(120987), t192010, uint32_t(2)); }); });
(void)({ const Value t192012 = P14_78715; ({ const Value t192013[] = {TX(10940), Value(0.5), TX(1407), Value(0.9)}; invoke(t192012, NM(1709), SITE(120988), t192013, uint32_t(4)); }); });
for (Walk t192014(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t192014.next();) { const Value t192015 = listOf(t192014.now()); Value x_78717 = element(t192015, 0.0); Value y_78718 = element(t192015, 1.0);
{
(void)({ const Value t192016 = P14_78715; ({ const Value t192017[] = {glue({TX(2295), Value((num(x_78717) - 9.0)), TX(25), add(y_78718, Value(2.6)), TX(2296), add(x_78717, Value(9.0)), TX(25), add(y_78718, Value(2.6)), TX(2312), add(x_78717, Value(9.0)), TX(25), Value((num(y_78718) - 3.6)), TX(183), Value((num(x_78717) - 9.0)), TX(25), Value((num(y_78718) - 3.6)), TX(183), Value((num(x_78717) - 9.0)), TX(25), add(y_78718, Value(2.6))}), Value(0.35), TX(2299), Value(0.65)}; invoke(t192016, NM(156), SITE(120989), t192017, uint32_t(4)); }); });
(void)({ const Value t192018 = P14_78715; ({ const Value t192019[] = {({ const Value t192020[] = {x_78717, Value((num(y_78718) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3403, undefined, t192020, uint32_t(4)); }), TX(1407)}; invoke(t192018, NM(154), SITE(120990), t192019, uint32_t(2)); }); });
}
}
(void)({ const Value t192021 = P14_78715; ({ const Value t192022[] = {TX(10941), Value(0.35), TX(2299), Value(0.6)}; invoke(t192021, NM(156), SITE(120991), t192022, uint32_t(4)); }); });
(void)({ const Value t192023 = P14_78715; ({ const Value t192024[] = {({ const Value t192025[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3403, undefined, t192025, uint32_t(4)); }), TX(1407)}; invoke(t192023, NM(154), SITE(120992), t192024, uint32_t(2)); }); });
(void)({ const Value t192026 = P14_78715; ({ const Value t192027[] = {({ const Value t192028[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3403, undefined, t192028, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t192026, NM(169), SITE(120993), t192027, uint32_t(3)); }); });
(void)({ const Value t192029 = P14_78715; ({ const Value t192030[] = {({ const Value t192031[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t192031, uint32_t(4)); }), TX(1407)}; invoke(t192029, NM(169), SITE(120994), t192030, uint32_t(2)); }); });
(void)({ const Value t192032 = P14_78715; ({ const Value t192033[] = {({ const Value t192034[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t192034, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192032, NM(1710), SITE(120995), t192033, uint32_t(4)); }); });
(void)({ const Value t192035 = P14_78715; ({ const Value t192036[] = {({ const Value t192037[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t192037, uint32_t(4)); }), TX(1400)}; invoke(t192035, NM(169), SITE(120996), t192036, uint32_t(2)); }); });
(void)({ const Value t192038 = P14_78715; ({ const Value t192039[] = {({ const Value t192040[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t192040, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1339), Value(0.25)}), listed({Value(0.35), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t192038, NM(1710), SITE(120997), t192039, uint32_t(4)); }); });
(void)({ const Value t192041[] = {P14_78715, Value(61.2), Value(58.8), Value(8.2), TX(166)}; call(G.glassRound_3410, undefined, t192041, uint32_t(5)); });
(void)({ const Value t192042 = P14_78715; ({ const Value t192043[] = {TX(10942), TX(1551), Value(0.4)}; invoke(t192042, NM(169), SITE(120998), t192043, uint32_t(3)); }); });
(void)({ const Value t192044 = P14_78715; ({ const Value t192045[] = {({ const Value t192046[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t192046, uint32_t(4)); }), TX(1407)}; invoke(t192044, NM(154), SITE(120999), t192045, uint32_t(2)); }); });
(void)({ const Value t192047 = P14_78715; ({ const Value t192048[] = {({ const Value t192049[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t192049, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192047, NM(192), SITE(121000), t192048, uint32_t(4)); }); });
(void)({ const Value t192050 = P14_78715; ({ const Value t192051[] = {({ const Value t192052[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3403, undefined, t192052, uint32_t(4)); }), TX(1408)}; invoke(t192050, NM(154), SITE(121001), t192051, uint32_t(2)); }); });
{ double x_78719 = (-23.6);
for (; (x_78719 < 25.0); (void)(x_78719 = (x_78719 + 1.9))) {
{
double h4_78720 = ((6.0 * std::sqrt((1.0 - Jpow((x_78719 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t192054 = P14_78715; ({ const Value t192055[] = {glue({TX(2295), Value(x_78719), TX(25), Value((39.8 - h4_78720)), TX(2296), Value(x_78719), TX(25), Value((39.8 + h4_78720))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t192054, NM(156), SITE(121002), t192055, uint32_t(4)); }); });
}
} }
for (Walk t192056(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t192056.next();) { Value y_78721 = t192056.now();
{
double h4_78722 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_78721) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t192057 = P14_78715; ({ const Value t192058[] = {glue({TX(2295), Value((-h4_78722)), TX(25), y_78721, TX(2296), Value(h4_78722), TX(25), y_78721}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t192057, NM(156), SITE(121003), t192058, uint32_t(4)); }); });
}
}
(void)({ const Value t192059 = P14_78715; ({ const Value t192060[] = {({ const Value t192061[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3402, undefined, t192061, uint32_t(5)); }), TX(1408)}; invoke(t192059, NM(169), SITE(121004), t192060, uint32_t(2)); }); });
(void)({ const Value t192062 = P14_78715; ({ const Value t192063[] = {({ const Value t192064[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3402, undefined, t192064, uint32_t(5)); }), TX(1407)}; invoke(t192062, NM(169), SITE(121005), t192063, uint32_t(2)); }); });
(void)({ const Value t192065 = P14_78715; ({ const Value t192066[] = {({ const Value t192067[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3402, undefined, t192067, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192065, NM(169), SITE(121006), t192066, uint32_t(2)); }); });
{ double x_78723 = 37.4;
for (; (x_78723 < 48.6); (void)(x_78723 = (x_78723 + 1.5))) {
(void)({ const Value t192069 = P14_78715; ({ const Value t192070[] = {glue({TX(2295), Value(x_78723), TX(10943), Value(x_78723), TX(10944)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t192069, NM(1709), SITE(121007), t192070, uint32_t(4)); }); });
} }
(void)({ const Value t192071 = P14_78715; ({ const Value t192072[] = {({ const Value t192073[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3403, undefined, t192073, uint32_t(3)); }), TX(1408)}; invoke(t192071, NM(169), SITE(121008), t192072, uint32_t(2)); }); });
(void)({ const Value t192074 = P14_78715; ({ const Value t192075[] = {TX(10945), Value(0.4), TX(1339), Value(0.5)}; invoke(t192074, NM(1709), SITE(121009), t192075, uint32_t(4)); }); });
(void)({ const Value t192076 = P14_78715; ({ const Value t192077[] = {({ const Value t192078[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3403, undefined, t192078, uint32_t(3)); }), TX(1408)}; invoke(t192076, NM(169), SITE(121010), t192077, uint32_t(2)); }); });
(void)({ const Value t192079 = P14_78715; ({ const Value t192080[] = {({ const Value t192081[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3403, undefined, t192081, uint32_t(3)); }), TX(1407)}; invoke(t192079, NM(169), SITE(121011), t192080, uint32_t(2)); }); });
(void)({ const Value t192082 = P14_78715; ({ const Value t192083[] = {TX(1711), ({ const Value t192084[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3403, undefined, t192084, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t192082, NM(217), SITE(121012), t192083, uint32_t(3)); }); });
(void)({ const Value t192085 = P14_78715; ({ const Value t192086[] = {TX(10946), TX(1408)}; invoke(t192085, NM(154), SITE(121013), t192086, uint32_t(2)); }); });
(void)({ const Value t192087 = P14_78715; ({ const Value t192088[] = {TX(10947), TX(1408), Value(0.85)}; invoke(t192087, NM(154), SITE(121014), t192088, uint32_t(3)); }); });
return undefined;
}
// bonnet 116122
Value w13418(const Call& c) { (void)c;     Value P14_79127 = c[0]; 
Value N8_79128 = TX(11482);
(void)({ const Value t194680 = P14_79127; ({ const Value t194681[] = {N8_79128, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194680, NM(192), SITE(122024), t194681, uint32_t(4)); }); });
(void)({ const Value t194682 = P14_79127; ({ const Value t194683[] = {TX(11483), Value(0.4), TX(2299), Value(0.6)}; invoke(t194682, NM(156), SITE(122025), t194683, uint32_t(4)); }); });
Value H5_79129 = TX(11484);
(void)({ const Value t194684 = P14_79127; ({ const Value t194685[] = {H5_79129, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194684, NM(192), SITE(122026), t194685, uint32_t(4)); }); });
(void)({ const Value t194686 = P14_79127; ({ const Value t194687[] = {TX(11485), Value(0.35), TX(2299), Value(0.4)}; invoke(t194686, NM(156), SITE(122027), t194687, uint32_t(4)); }); });
(void)({ const Value t194688 = P14_79127; ({ const Value t194689[] = {TX(11486), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194688, NM(154), SITE(122028), t194689, uint32_t(2)); }); });
{ double x_79130 = 16.0;
for (; (x_79130 < 37.0); (void)(x_79130 = (x_79130 + 1.6))) {
(void)({ const Value t194691 = P14_79127; ({ const Value t194692[] = {glue({TX(2295), Value(x_79130), TX(11487), Value((26.0 + ((x_79130 - 26.0) * 0.8))), TX(11488)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t194691, NM(156), SITE(122029), t194692, uint32_t(4)); }); });
} }
(void)({ const Value t194693 = P14_79127; ({ const Value t194694[] = {TX(11489), TX(1408), Value(0.85)}; invoke(t194693, NM(154), SITE(122030), t194694, uint32_t(3)); }); });
(void)({ const Value t194695 = P14_79127; ({ const Value t194696[] = {TX(11490), Value(0.9), TX(1408), Value(0.95)}; invoke(t194695, NM(156), SITE(122031), t194696, uint32_t(4)); }); });
return undefined;
}
// dash 117842
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79554 = c[0]; 
(void)({ const Value t197817[] = {P14_79554, Value(1.0), Value((-50.0)), Value((-74.0)), Value(126.0), Value(138.0)}; call(G.pillars_3332, undefined, t197817, uint32_t(6)); });
(void)({ const Value t197818 = P14_79554; ({ const Value t197819[] = {({ const Value t197820[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box5_3321, undefined, t197820, uint32_t(5)); }), TX(1408)}; invoke(t197818, NM(154), SITE(123208), t197819, uint32_t(2)); }); });
(void)({ const Value t197821 = P14_79554; ({ const Value t197822[] = {({ const Value t197823[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box5_3321, undefined, t197823, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197821, NM(192), SITE(123209), t197822, uint32_t(4)); }); });
(void)({ const Value t197824 = P14_79554; ({ const Value t197825[] = {({ const Value t197826[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t197826, uint32_t(4)); }), TX(1408)}; invoke(t197824, NM(154), SITE(123210), t197825, uint32_t(2)); }); });
Value d_79555 = ({ const Value t197827[] = {TX(12089)}; call(G.shut_3318, undefined, t197827, uint32_t(1)); });
(void)({ const Value t197828 = P14_79554; ({ const Value t197829[] = {d_79555, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t197828, NM(154), SITE(123211), t197829, uint32_t(2)); }); });
(void)({ const Value t197830 = P14_79554; ({ const Value t197831[] = {d_79555, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t197830, NM(192), SITE(123212), t197831, uint32_t(4)); }); });
(void)({ const Value t197832 = P14_79554; ({ const Value t197833[] = {({ const Value t197834[] = {TX(12090)}; call(G.shut_3318, undefined, t197834, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t197832, NM(192), SITE(123213), t197833, uint32_t(4)); }); });
(void)({ const Value t197835 = P14_79554; ({ const Value t197836[] = {({ const Value t197837[] = {TX(12091)}; call(G.run4_3319, undefined, t197837, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197835, NM(156), SITE(123214), t197836, uint32_t(4)); }); });
(void)({ const Value t197838 = P14_79554; ({ const Value t197839[] = {({ const Value t197840[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box5_3321, undefined, t197840, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197838, NM(154), SITE(123215), t197839, uint32_t(3)); }); });
(void)({ const Value t197841[] = {P14_79554, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197841, uint32_t(7)); });
(void)({ const Value t197842[] = {P14_79554, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197842, uint32_t(7)); });
(void)({ const Value t197843 = P14_79554; ({ const Value t197844[] = {({ const Value t197845[] = {TX(12092)}; call(G.shut_3318, undefined, t197845, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t197843, NM(154), SITE(123216), t197844, uint32_t(2)); }); });
(void)({ const Value t197846 = P14_79554; ({ const Value t197847[] = {({ const Value t197848[] = {TX(12093)}; call(G.shut_3318, undefined, t197848, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t197846, NM(154), SITE(123217), t197847, uint32_t(2)); }); });
(void)({ const Value t197849 = P14_79554; ({ const Value t197850[] = {({ const Value t197851[] = {TX(12094)}; call(G.run4_3319, undefined, t197851, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t197849, NM(156), SITE(123218), t197850, uint32_t(4)); }); });
for (Walk t197852(listed({Value((-33.4)), Value(33.4)})); t197852.next();) { Value x_79556 = t197852.now();
{
Value q2_79557 = ({ const Value t197853[] = {Value((num(x_79556) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box5_3321, undefined, t197853, uint32_t(5)); });
(void)({ const Value t197854 = P14_79554; ({ const Value t197855[] = {q2_79557, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t197854, NM(154), SITE(123219), t197855, uint32_t(2)); }); });
(void)({ const Value t197856 = P14_79554; ({ const Value t197857[] = {q2_79557, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t197856, NM(192), SITE(123220), t197857, uint32_t(4)); }); });
(void)({ const Value t197858 = P14_79554; ({ const Value t197859[] = {q2_79557, Value(0.5), TX(1408), Value(0.8)}; invoke(t197858, NM(156), SITE(123221), t197859, uint32_t(4)); }); });
(void)({ const Value t197860 = P14_79554; ({ const Value t197861[] = {({ const Value t197862[] = {x_79556, Value((-24.8)), Value(4.7)}; call(G.ov2_3320, undefined, t197862, uint32_t(3)); }), TX(1408)}; invoke(t197860, NM(154), SITE(123222), t197861, uint32_t(2)); }); });
(void)({ const Value t197863 = P14_79554; ({ const Value t197864[] = {({ const Value t197865[] = {x_79556, Value((-24.8)), Value(4.5)}; call(G.ov2_3320, undefined, t197865, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t197863, NM(156), SITE(123223), t197864, uint32_t(4)); }); });
for (Walk t197866(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t197866.next();) { Value k_79558 = t197866.now();
(void)({ const Value t197867 = P14_79554; ({ const Value t197868[] = {glue({TX(2295), Value((num(x_79556) - 3.4)), TX(25), Value(((-24.8) + (num(k_79558) * 0.9))), TX(2296), add(x_79556, Value(3.4)), TX(25), Value((((-24.8) + (num(k_79558) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t197867, NM(156), SITE(123224), t197868, uint32_t(4)); }); });
}
(void)({ const Value t197869 = P14_79554; ({ const Value t197870[] = {({ const Value t197871[] = {x_79556, Value((-36.2)), Value(5.0)}; call(G.ov2_3320, undefined, t197871, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197869, NM(154), SITE(123225), t197870, uint32_t(2)); }); });
(void)({ const Value t197872 = P14_79554; ({ const Value t197873[] = {({ const Value t197874[] = {x_79556, Value((-36.2)), Value(4.9)}; call(G.ov2_3320, undefined, t197874, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t197872, NM(156), SITE(123226), t197873, uint32_t(4)); }); });
(void)({ const Value t197875 = P14_79554; ({ const Value t197876[] = {({ const Value t197877[] = {glue({Value((num(x_79556) - 1.3)), TX(12095), add(x_79556, Value(1.3)), TX(12095), add(x_79556, Value(1.3)), TX(12096), Value((num(x_79556) - 1.3)), TX(12097)})}; call(G.shut_3318, undefined, t197877, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197875, NM(154), SITE(123227), t197876, uint32_t(2)); }); });
(void)({ const Value t197878 = P14_79554; ({ const Value t197879[] = {glue({TX(2295), x_79556, TX(12098)}), Value(0.6), TX(1551), Value(0.8)}; invoke(t197878, NM(156), SITE(123228), t197879, uint32_t(4)); }); });
}
}
(void)({ const Value t197880 = P14_79554; ({ const Value t197881[] = {({ const Value t197882[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box5_3321, undefined, t197882, uint32_t(5)); }), TX(1408)}; invoke(t197880, NM(154), SITE(123229), t197881, uint32_t(2)); }); });
(void)({ const Value t197883 = P14_79554; ({ const Value t197884[] = {({ const Value t197885[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197885, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t197883, NM(154), SITE(123230), t197884, uint32_t(3)); }); });
(void)({ const Value t197886 = P14_79554; ({ const Value t197887[] = {({ const Value t197888[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box5_3321, undefined, t197888, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t197886, NM(192), SITE(123231), t197887, uint32_t(4)); }); });
(void)({ const Value t197889[] = {P14_79554, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197889, uint32_t(7)); });
(void)({ const Value t197890 = P14_79554; ({ const Value t197891[] = {({ const Value t197892[] = {TX(12099)}; call(G.shut_3318, undefined, t197892, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197890, NM(154), SITE(123232), t197891, uint32_t(2)); }); });
(void)({ const Value t197893 = P14_79554; ({ const Value t197894[] = {({ const Value t197895[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t197895, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197893, NM(154), SITE(123233), t197894, uint32_t(2)); }); });
for (Walk t197896(listed({listed({Value((-38.6)), Value(49.0), TX(2336)}), listed({Value((-41.4)), Value(55.0), TX(2336)})})); t197896.next();) { const Value t197897 = listOf(t197896.now()); Value y_79559 = element(t197897, 0.0); Value x_79560 = element(t197897, 1.0); Value c2_79561 = element(t197897, 2.0);
{
(void)({ const Value t197898 = P14_79554; ({ const Value t197899[] = {glue({TX(12100), y_79559, TX(12101)}), Value(0.5), (less(y_79559, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t197898, NM(156), SITE(123234), t197899, uint32_t(4)); }); });
(void)({ const Value t197900 = P14_79554; ({ const Value t197901[] = {({ const Value t197902[] = {x_79560, Value((num(y_79559) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t197902, uint32_t(5)); }), c2_79561, Value(0.9)}; invoke(t197900, NM(154), SITE(123235), t197901, uint32_t(3)); }); });
}
}
(void)({ const Value t197903 = P14_79554; ({ const Value t197904[] = {({ const Value t197905[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3320, undefined, t197905, uint32_t(3)); }), TX(1408)}; invoke(t197903, NM(154), SITE(123236), t197904, uint32_t(2)); }); });
(void)({ const Value t197906 = P14_79554; ({ const Value t197907[] = {({ const Value t197908[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197908, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197906, NM(156), SITE(123237), t197907, uint32_t(4)); }); });
(void)({ const Value t197909 = P14_79554; ({ const Value t197910[] = {({ const Value t197911[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box5_3321, undefined, t197911, uint32_t(5)); }), TX(1408)}; invoke(t197909, NM(154), SITE(123238), t197910, uint32_t(2)); }); });
(void)({ const Value t197912 = P14_79554; ({ const Value t197913[] = {({ const Value t197914[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box5_3321, undefined, t197914, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197912, NM(154), SITE(123239), t197913, uint32_t(2)); }); });
(void)({ const Value t197915 = P14_79554; ({ const Value t197916[] = {({ const Value t197917[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197917, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t197915, NM(154), SITE(123240), t197916, uint32_t(3)); }); });
for (Walk t197918(listed({Value(46.4), Value(60.4)})); t197918.next();) { Value x_79562 = t197918.now();
(void)({ const Value t197919 = P14_79554; ({ const Value t197920[] = {({ const Value t197921[] = {x_79562, Value((-56.0)), Value(1.2)}; call(G.ov2_3320, undefined, t197921, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t197919, NM(154), SITE(123241), t197920, uint32_t(2)); }); });
}
(void)({ const Value t197922 = P14_79554; ({ const Value t197923[] = {({ const Value t197924[] = {TX(12102)}; call(G.shut_3318, undefined, t197924, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t197922, NM(192), SITE(123242), t197923, uint32_t(4)); }); });
(void)({ const Value t197925 = P14_79554; ({ const Value t197926[] = {TX(12103), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t197925, NM(156), SITE(123243), t197926, uint32_t(4)); }); });
(void)({ const Value t197927 = P14_79554; ({ const Value t197928[] = {({ const Value t197929[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3320, undefined, t197929, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t197927, NM(192), SITE(123244), t197928, uint32_t(4)); }); });
return undefined;
}
// draw 119500
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80107 = c[0]; Value L2_80108 = c[1]; Value X_80109 = c[2]; 
const Value t201020 = listOf(({ const Value t201019[] = {P14_80107, L2_80108, X_80109, made(SHAPE(1897), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3483, undefined, t201019, uint32_t(4)); })); Value x_80110 = element(t201020, 0.0); Value y_80111 = element(t201020, 1.0);
for (Walk t201021(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t201021.next();) { Value e_80112 = t201021.now();
{
Value d_80113 = ({ const Value t201022[] = {Value(((num(x_80110) * num(add(e_80112, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_80110) * num(add(e_80112, Value(0.08)))) * 0.92)), Value((num(y_80111) - 5.0))}; call(G.two5_3491, undefined, t201022, uint32_t(4)); });
if (truthy(get(get(P14_80107, NM(80), SITE(124241)), NM(355), SITE(124242)))) {
{
if (truthy(e_80112)) {
(void)({ const Value t201023[] = {P14_80107, Value(((num(x_80110) * num(e_80112)) * 1.12)), Value(((num(x_80110) * num(e_80112)) * 0.92)), Value(6.0), Value((num(y_80111) - 5.0)), Value(1.5), Value((num(x_80110) * 0.085)), made(SHAPE(1904), {Value(10.0)})}; call(G.wing_3481, undefined, t201023, uint32_t(8)); });
} else {
(void)({ const Value t201024[] = {P14_80107, Value(0.0), Value(0.0), Value(6.0), Value((num(y_80111) - 5.0)), Value(1.5), Value((num(x_80110) * 0.085)), made(SHAPE(1904), {Value(10.0)})}; call(G.wing_3481, undefined, t201024, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t201025 = P14_80107; ({ const Value t201026[] = {d_80113, Value(1.5), TX(1551), Value(0.24)}; invoke(t201025, NM(1709), SITE(124243), t201026, uint32_t(4)); }); });
(void)({ const Value t201027[] = {P14_80107, ({ const Value t201028[] = {Value(((num(x_80110) * num(add(e_80112, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_80110) * num(add(e_80112, Value(0.16)))) * 0.92)), Value((num(y_80111) - 5.0))}; call(G.two5_3491, undefined, t201028, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim5_3482, undefined, t201027, uint32_t(4)); });
}
}
return undefined;
}
// drop 121051
Value w13729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(125706)))) {
(void)({ const Value t203078 = get(self, NM(278), SITE(125707)); ({ const Value t203079[] = {get(self, NM(93), SITE(125708))}; invoke(t203078, NM(896), SITE(125709), t203079, uint32_t(1)); }); });
}
(void)({ const Value t203080 = null; set(self, NM(93), t203080, SITE(125710)); t203080; });
(void)({ const Value t203081 = TX(26); set(self, NM(167), t203081, SITE(125711)); t203081; });
(void)({ const Value t203082 = null; set(self, NM(99), t203082, SITE(125712)); t203082; });
return undefined;
}
// look 121517
Value w13748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81105 = c[0]; Value K_81106 = c[1]; Value L2_81107 = c[2]; Value s2_81108 = c[3]; Value off3_81109 = c[4]; 
Value u_81110 = get(self, NM(3046), SITE(126122)); Value sun_81111 = get(get(K_81106, NM(287), SITE(126123)), NM(222), SITE(126124)); double up6_81112 = std::sin(num(get(sun_81111, NM(290), SITE(126125)))); Value space2_81113 = ({ const Value t203543 = get(L2_81107, NM(1314), SITE(126126)); truthy(t203543) ? t203543 : Value(0.0); }); Value air_81114 = f55(get(K_81106, NM(91), SITE(126127)), space2_81113); double k_81115 = (truthy(off3_81109) ? 0.0 : ({ double t203548 = ({ Value t203546 = ({ const Value t203544[] = {Value((0.46 + (0.14 * num(({ const Value t203545[] = {Value(up6_81112), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t203545, uint32_t(3)); }))))), Value(0.9), space2_81113}; call(G.mix_26, undefined, t203544, uint32_t(3)); }); (num(t203546) * num(get(L2_81107, NM(246), SITE(126128)))); }); (t203548 * num(({ const Value t203547[] = {Value(up6_81112), Value(0.03), Value(0.14)}; call(G.ease_28, undefined, t203547, uint32_t(3)); }))); }));
(void)({ const bool t203549 = (k_81115 > 0.02); set(self, NM(171), Value(t203549), SITE(126129)); t203549; });
(void)({ const Value t203550 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_81110, NM(3044), t203550, SITE(126130)); t203550; });
if (!truthy(get(self, NM(171), SITE(126131)))) {
return undefined;
}
const Value t203551 = self; needObject(t203551); Value gl_81116 = get(t203551, NM(278), SITE(126132)); Value g_81117 = get(gl_81116, NM(192), SITE(126133)); double n3_81118 = ({ double t203552 = G.LONG4_3567; Jmin(t203552, (1.0 / std::tan(Jmax(0.02, num(get(sun_81111, NM(290), SITE(126134))))))); }); Value S37_81119 = listed({Value(((-std::sin(num(get(sun_81111, NM(293), SITE(126135))))) * n3_81118)), Value((std::cos(num(get(sun_81111, NM(293), SITE(126136)))) * n3_81118))}); Value e_81120 = get(A3_81105, NM(772), SITE(126137)); Value T4_81121 = get(A3_81105, NM(1405), SITE(126138)); Value W6_81122 = get(A3_81105, NM(32), SITE(126139));
(void)({ const Value t203553 = S37_81119; set(self, NM(616), t203553, SITE(126140)); t203553; });
Value soft9_81123 = get(gl_81116, NM(314), SITE(126141)); const Value t203554 = listOf((truthy(soft9_81123) ? G.SOFT4_3568 : G.HARD3_3569)); Value near11_81124 = element(t203554, 0.0); Value wide4_81125 = element(t203554, 1.0);
(void)({ const Value t203555 = listed({element(S37_81119, 0.0), element(S37_81119, 1.0), Value((k_81115 * num((truthy(soft9_81123) ? get(air_81114, NM(162), SITE(126142)) : Value(1.0))))), Value((truthy(soft9_81123) ? (num(get(air_81114, NM(160), SITE(126143))) * Jhypot(1.0, n3_81118)) : (truthy(space2_81113) ? 1.0 : 3.0)))}); set(u_81110, NM(3044), t203555, SITE(126144)); t203555; });
(void)({ Value t203557 = get(u_81110, NM(3045), SITE(126146)); ({ const Value t203556 = get(air_81114, NM(161), SITE(126145)); put(t203557, Value(2.0), t203556); t203556; }); });
if (!truthy(get(self, NM(100), SITE(126147)))) {
{
(void)({ const Value t203562 = (truthy(soft9_81123) ? ({ const Value t203558 = gl_81116; ({ const Value t203559[] = {get(near11_81124, NM(86), SITE(126148))}; invoke(t203558, NM(816), SITE(126149), t203559, uint32_t(1)); }); }) : ({ const Value t203560 = gl_81116; ({ const Value t203561[] = {get(near11_81124, NM(86), SITE(126150))}; invoke(t203560, NM(424), SITE(126151), t203561, uint32_t(1)); }); })); set(self, NM(100), t203562, SITE(126152)); t203562; });
(void)({ const Value t203567 = (truthy(soft9_81123) ? ({ const Value t203563 = gl_81116; ({ const Value t203564[] = {get(wide4_81125, NM(86), SITE(126153))}; invoke(t203563, NM(816), SITE(126154), t203564, uint32_t(1)); }); }) : ({ const Value t203565 = gl_81116; ({ const Value t203566[] = {get(wide4_81125, NM(86), SITE(126155))}; invoke(t203565, NM(424), SITE(126156), t203566, uint32_t(1)); }); })); set(self, NM(169), t203567, SITE(126157)); t203567; });
}
}
(void)({ const Value t203568 = g_81117; ({ const Value t203569[] = {get(g_81117, NM(1675), SITE(126158))}; invoke(t203568, NM(2980), SITE(126159), t203569, uint32_t(1)); }); });
(void)({ const Value t203570 = g_81117; ({ const Value t203571[] = {get(g_81117, NM(3030), SITE(126160))}; invoke(t203570, NM(2980), SITE(126161), t203571, uint32_t(1)); }); });
(void)({ const Value t203572 = g_81117; ({ const Value t203573[] = {get(g_81117, NM(3047), SITE(126162))}; invoke(t203572, NM(2980), SITE(126163), t203573, uint32_t(1)); }); });
(void)({ const Value t203574 = g_81117; ({ const Value t203575[] = {get(g_81117, NM(2978), SITE(126164))}; invoke(t203574, NM(2980), SITE(126165), t203575, uint32_t(1)); }); });
(void)({ const Value t203576 = g_81117; ({ const Value t203577[] = {get(g_81117, NM(2981), SITE(126166))}; invoke(t203576, NM(1676), SITE(126167), t203577, uint32_t(1)); }); });
(void)({ const Value t203578 = g_81117; ({ const Value t203579[] = {get(g_81117, NM(3048), SITE(126168))}; invoke(t203578, NM(3049), SITE(126169), t203579, uint32_t(1)); }); });
(void)({ const Value t203580 = g_81117; ({ const Value t203581[] = {Value(true)}; invoke(t203580, NM(1677), SITE(126170), t203581, uint32_t(1)); }); });
(void)({ const Value t203582 = g_81117; ({ const Value t203583[] = {Value(1.0)}; invoke(t203582, NM(3050), SITE(126171), t203583, uint32_t(1)); }); });
(void)({ const Value t203584 = g_81117; ({ const Value t203585[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203584, NM(3051), SITE(126172), t203585, uint32_t(4)); }); });
double y02_81126 = (Jround((num(({ const Value t203586 = W6_81122; ({ const Value t203587[] = {s2_81108}; invoke(t203586, NM(338), SITE(126173), t203587, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t203588(listed({listed({get(self, NM(169), SITE(126174)), wide4_81125, TX(12637)}), listed({get(self, NM(100), SITE(126175)), near11_81124, TX(12638)})})); t203588.next();) { const Value t203589 = listOf(t203588.now()); Value t_81127 = element(t203589, 0.0); Value q2_81128 = element(t203589, 1.0); Value name_81129 = element(t203589, 2.0);
{
Value p_81130 = ({ const Value t203590 = T4_81121; ({ const Value t203591[] = {add(s2_81108, get(q2_81128, NM(371), SITE(126176))), Value(object())}; invoke(t203590, NM(6), SITE(126177), t203591, uint32_t(2)); }); }); double y_81131 = (num(get(p_81130, NM(33), SITE(126178))) - y02_81126); double cell3_81132 = ({ double t203593 = ({ Value t203592 = get(q2_81128, NM(148), SITE(126179)); (num(t203592) / num(get(q2_81128, NM(86), SITE(126180)))); }); (t203593 * (truthy(soft9_81123) ? 16.0 : 1.0)); }); double cx_81133 = (Jround((num(({ Value t203594 = get(p_81130, NM(0), SITE(126181)); add(t203594, Value((num(element(S37_81119, 0.0)) * y_81131))); })) / cell3_81132)) * cell3_81132); double cz_81134 = (Jround((num(({ Value t203595 = get(p_81130, NM(74), SITE(126182)); add(t203595, Value((num(element(S37_81119, 1.0)) * y_81131))); })) / cell3_81132)) * cell3_81132); Value box10_81135 = ({ const Value t203602 = listed({Value((({ double t203598 = (num(({ Value t203597 = element(e_81120, 0.0); add(t203597, Value(({ Value t203596 = element(S37_81119, 0.0); (num(t203596) * (num(element(e_81120, 1.0)) - y02_81126)); }))); })) - cx_81133); (t203598 / num(get(q2_81128, NM(148), SITE(126183)))); }) + 0.5)), Value((({ double t203601 = (num(({ Value t203600 = element(e_81120, 2.0); add(t203600, Value(({ Value t203599 = element(S37_81119, 1.0); (num(t203599) * (num(element(e_81120, 1.0)) - y02_81126)); }))); })) - cz_81134); (t203601 / num(get(q2_81128, NM(148), SITE(126184)))); }) + 0.5)), Value((1.0 / num(get(q2_81128, NM(148), SITE(126185))))), Value((num(element(e_81120, 1.0)) - y02_81126))}); put(u_81110, name_81129, t203602); t203602; });
(void)({ const Value t203603 = gl_81116; ({ const Value t203604[] = {t_81127, Value((equal(name_81129, TX(12638)) ? 6.0 : 7.0))}; invoke(t203603, NM(887), SITE(126186), t203604, uint32_t(2)); }); });
(void)({ const Value t203605 = g_81117; ({ const Value t203606[] = {get(g_81117, NM(3052), SITE(126187)), null}; invoke(t203605, NM(3053), SITE(126188), t203606, uint32_t(2)); }); });
(void)({ const Value t203607 = g_81117; ({ const Value t203608[] = {get(g_81117, NM(3054), SITE(126189))}; invoke(t203607, NM(3055), SITE(126190), t203608, uint32_t(1)); }); });
(void)({ const Value t203609 = g_81117; ({ const Value t203610[] = {get(g_81117, NM(2975), SITE(126191)), get(t_81127, NM(154), SITE(126192))}; invoke(t203609, NM(2976), SITE(126193), t203610, uint32_t(2)); }); });
(void)({ const Value t203611 = g_81117; ({ const Value t203612[] = {Value(0.0), Value(0.0), get(q2_81128, NM(86), SITE(126194)), get(q2_81128, NM(86), SITE(126195))}; invoke(t203611, NM(2977), SITE(126196), t203612, uint32_t(4)); }); });
(void)({ const Value t203613 = g_81117; ({ const Value t203614[] = {Value(({ Value t203615 = get(g_81117, NM(3056), SITE(126197)); double(i32(num(t203615)) | i32(num((truthy(soft9_81123) ? get(g_81117, NM(3057), SITE(126198)) : Value(0.0))))); }))}; invoke(t203613, NM(149), SITE(126199), t203614, uint32_t(1)); }); });
(void)({ const double t203616 = (num(element(box10_81135, 3.0)) - y_81131); set(self, NM(423), Value(t203616), SITE(126200)); t203616; });
(void)({ Value t203618 = get(u_81110, NM(3045), SITE(126201)); ({ const double t203617 = y_81131; put(t203618, Value((equal(q2_81128, wide4_81125) ? 1.0 : 0.0)), Value(t203617)); t203617; }); });
(void)({ const Value t203619 = self; ({ const Value t203620[] = {A3_81105, s2_81108, box10_81135, Value((num(s2_81108) - 85.0)), add(({ Value t203621 = add(s2_81108, get(q2_81128, NM(371), SITE(126202))); add(t203621, Value((num(get(q2_81128, NM(148), SITE(126203))) * 0.5))); }), Value(30.0)), Value(equal(q2_81128, wide4_81125)), get(q2_81128, NM(313), SITE(126204))}; invoke(t203619, NM(232), SITE(126205), t203620, uint32_t(7)); }); });
if (truthy(soft9_81123)) {
(void)({ const Value t203622 = gl_81116; ({ const Value t203623[] = {t_81127}; invoke(t203622, NM(2880), SITE(126206), t203623, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203624 = g_81117; ({ const Value t203625[] = {get(g_81117, NM(2975), SITE(126207)), null}; invoke(t203624, NM(2976), SITE(126208), t203625, uint32_t(2)); }); });
(void)({ const Value t203626 = g_81117; ({ const Value t203627[] = {null}; invoke(t203626, NM(2982), SITE(126209), t203627, uint32_t(1)); }); });
(void)({ const Value t203628 = gl_81116; ({ const Value t203629[] = {get(self, NM(100), SITE(126210)), Value(6.0)}; invoke(t203628, NM(887), SITE(126211), t203629, uint32_t(2)); }); });
(void)({ const Value t203630 = gl_81116; ({ const Value t203631[] = {get(self, NM(169), SITE(126212)), Value(7.0)}; invoke(t203630, NM(887), SITE(126213), t203631, uint32_t(2)); }); });
(void)({ const Value t203632 = g_81117; ({ const Value t203633[] = {get(g_81117, NM(3054), SITE(126214))}; invoke(t203632, NM(3055), SITE(126215), t203633, uint32_t(1)); }); });
return undefined;
}
// n3 121727
double f13760(double q2_81209, Value time_81189) { 
return ({ double t203927 = (std::sin((num(time_81189) * q2_81209)) * 0.6); (t203927 + (std::sin((((num(time_81189) * q2_81209) * 1.73) + 1.1)) * 0.4)); });
}
// function 122362
Value w13829(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_81604 = c.fn->held_()[0]; const Value L2_81605 = c.fn->held_()[1];   
return ({ const Value t205377 = get(self, NM(947), SITE(127796)); ({ const Value t205378[] = {self, K_81604, L2_81605}; invoke(t205377, NM(948), SITE(127797), t205378, uint32_t(3)); }); });
}
// function 123357
Value w13944(const Call& c) { (void)c;   const Value n3_82193 = c.fn->held_()[0]; const Value D9_82192 = c.fn->held_()[1];  Value c2_82201 = c[0]; Value j_82202 = c[1]; 
return ({ const bool t206446 = !equal(j_82202, n3_82193); !t206446 ? Value(t206446) : ({ const Value t206445 = ({ const Value t206440 = ({ const Value t206439 = get(c2_82201, NM(1852), SITE(128756)); truthy(t206439) ? t206439 : Value(equal(get(c2_82201, NM(107), SITE(128757)), TX(12718))); }); truthy(t206440) ? t206440 : get(c2_82201, NM(513), SITE(128758)); }); truthy(t206445) ? t206445 : Value(({ double t206444 = ({ double t206443 = ({ Value t206441 = get(c2_82201, NM(0), SITE(128759)); (num(t206441) - num(get(D9_82192, NM(0), SITE(128760)))); }); Jhypot(t206443, ({ Value t206442 = get(c2_82201, NM(33), SITE(128761)); (num(t206442) - num(get(D9_82192, NM(33), SITE(128762)))); })); }); (t206444 > (num(get(D9_82192, NM(97), SITE(128763))) * 0.95)); })); }); });
}
// size2 123561
double f13963(Value s2_82327, Value far6_82306, Value c2_82281, Box* h4_82303) { 
return ({ double t206764 = (({ double t206763 = (num(lengthOf(s2_82327, SITE(129062))) * num(far6_82306)); (t206763 - num(({ const Value t206762 = get(get(c2_82281, NM(92), SITE(129063)), NM(267), SITE(129064)); !t206762.none() ? t206762 : Value(0.24); }))); }) + 0.1); (t206764 * num(h4_82303->v)); });
}
// function 123908
Value w14007(const Call& c) { (void)c;     const Value t207297 = listOf(c[0]); Value b_82601 = element(t207297, 0.0); Value h4_82602 = element(t207297, 1.0); Value i_82603 = c[1]; 
return listed({b_82601, h4_82602, Value(false), i_82603});
}
// ln 123948
Value w14025(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82673 = c[0]; 
return ({ const Value t207450[] = {({ const Value t207451 = a2_82673; ({ const Value t207452[] = {Value(function(w14026, "", 1, {self}, 2))}; invoke(t207451, NM(41), SITE(129598), t207452, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3646, undefined, t207450, uint32_t(2)); });
}
// sail 123969
Value w14028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82682 = c[0]; Value b_82683 = c[1]; Value t207454 = c[2]; if (t207454.undef()) t207454 = TX(2304); Value col_82684 = t207454; 
const Value t207456 = listOf(({ const Value t207455 = get(get(self, NM(524), SITE(129600)), NM(263), SITE(129601)); truthy(t207455) ? t207455 : listed({Value(9.0)}); })); Value wf_82685 = element(t207456, 0.0); double u_82686 = (num(add(element(get(get(self, NM(524), SITE(129602)), NM(161), SITE(129603)), 0.0), wf_82685)) - 0.5); Value fr_82687 = (truthy(get(get(self, NM(524), SITE(129606)), NM(230), SITE(129607))) ? element(get(get(self, NM(524), SITE(129604)), NM(230), SITE(129605)), 0.0) : Value(0.0)); double t_82688 = (num(b_82683) / ({ Value t207457 = element(get(get(self, NM(524), SITE(129608)), NM(38), SITE(129609)), 1.0); (num(t207457) - num(element(get(get(self, NM(524), SITE(129610)), NM(161), SITE(129611)), 1.0))); })); Value e_82689 = (truthy(get(self, NM(2416), SITE(129613))) ? ({ const Value t207458 = self; ({ const Value t207459[] = {Value(t_82688)}; invoke(t207458, NM(2416), SITE(129612), t207459, uint32_t(1)); }); }) : listed({Value(u_82686), Value(0.0)})); Value q2_82690 = listed({listed({add(Value(u_82686), fr_82687), Value((num(({ const Value t207460 = self; ({ const Value t207461[] = {add(Value(u_82686), fr_82687)}; invoke(t207460, NM(38), SITE(129614), t207461, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_82686), fr_82687), a2_82682), Value((num(({ const Value t207462 = self; ({ const Value t207463[] = {add(add(Value(u_82686), fr_82687), a2_82682)}; invoke(t207462, NM(38), SITE(129615), t207463, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_82689, 0.0), fr_82687), Value(0.4)), element(e_82689, 1.0), Value(true)})}); Value d_82691 = ({ const Value t207464 = self; ({ const Value t207465[] = {q2_82690}; invoke(t207464, NM(571), SITE(129616), t207465, uint32_t(1)); }); });
(void)({ const Value t207466 = get(self, NM(601), SITE(129617)); ({ const Value t207467[] = {d_82691, col_82684}; invoke(t207466, NM(154), SITE(129618), t207467, uint32_t(2)); }); });
(void)({ const Value t207468 = get(self, NM(601), SITE(129619)); ({ const Value t207469[] = {d_82691, Value((num(get(self, NM(81), SITE(129620))) * u_82686)), Value(({ Value t207470 = get(self, NM(81), SITE(129621)); (num(t207470) * num(add(Value(u_82686), a2_82682))); })), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t207468, NM(1708), SITE(129622), t207469, uint32_t(4)); }); });
(void)({ const Value t207471 = get(self, NM(601), SITE(129623)); ({ const Value t207472[] = {d_82691, Value(0.35), TX(1408), Value(0.8)}; invoke(t207471, NM(156), SITE(129624), t207472, uint32_t(4)); }); });
return undefined;
}
// css 125577
Value w14140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83047 = c[0]; Value t209429 = c[1]; if (t209429.undef()) t209429 = Value(1.0); Value a2_83048 = t209429; 
Value v_83049 = (equal(Value(kindOf(q2_83047)), TX(86)) ? element(get(self, NM(107), SITE(130595)), q2_83047) : q2_83047);
if (!truthy(v_83049)) {
throw Thrown{({ const Value t209430[] = {add(TX(8009), q2_83047)}; call(global(NM(1457), SITE(130596)), undefined, t209430, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t209433 = ({ const Value t209431 = self; ({ const Value t209432[] = {v_83049}; invoke(t209431, NM(248), SITE(130597), t209432, uint32_t(1)); }); }); ({ const Value t209434[] = {Value(function(w14141, "", 1, {}, 2))}; invoke(t209433, NM(41), SITE(130598), t209434, uint32_t(1)); }); }), TX(25), a2_83048, TX(74)});
}
// out7 125614
Value f14149(Value v_83092, Value L2_83074) { 
return ({ const Value t209526 = L2_83074; ({ const Value t209527[] = {v_83092}; invoke(t209526, NM(229), SITE(130674), t209527, uint32_t(1)); }); });
}
Value w14149(const Call& c) { (void)c; const Value L2_83074 = c.fn->held_()[0]; return Value(f14149(c[0], L2_83074)); }
// lowest 125651
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83094 = c[0]; Value box10_83095 = c[1]; Value k_83096 = c[2]; Value q2_83097 = c[3]; 
Value D9_83098 = ({ const Value t209528[] = {i_83094, get(element(G.ENDS_3497, i_83094), NM(3152), SITE(130675))}; call(G.chief_3637, undefined, t209528, uint32_t(2)); }); Value f3_83099 = ({ const Value t209529 = get(q2_83097, NM(396), SITE(130676)); truthy(t209529) ? t209529 : Value(function(w14151, "", 0, {}, 2)); }); Value m3_83100 = ({ const Value t209530[] = {i_83094, box10_83095, k_83096}; call(G.aside3_3676, undefined, t209530, uint32_t(3)); });
double y_83101 = (-INFINITY);
for (Walk t209531(({ Arr* t209533 = array(2); t209533->push(listed({get(D9_83098, NM(0), SITE(130677)), get(D9_83098, NM(33), SITE(130678)), get(D9_83098, NM(97), SITE(130679))})); spread(t209533, ({ const Value t209534[] = {i_83094}; call(G.large_3634, undefined, t209534, uint32_t(1)); })); Value{t209533}; })); t209531.next();) { const Value t209532 = listOf(t209531.now()); Value cx_83102 = element(t209532, 0.0); Value cy_83103 = element(t209532, 1.0); Value r_83104 = element(t209532, 2.0);
(void)(y_83101 = ({ double t209540 = y_83101; Jmax(t209540, ({ double t209539 = ((num(r_83104) - num(cy_83103)) * num(k_83096)); (t209539 - ({ Value t209538 = get(box10_83095, NM(155), SITE(130680)); (num(t209538) * num(({ const Value t209535[] = {Value((0.5 + ({ double t209536 = (((num(cx_83102) - num(r_83104)) - num(m3_83100)) * num(k_83096)); (t209536 / num(get(box10_83095, NM(32), SITE(130681)))); }))), Value((0.5 + ({ double t209537 = ((num(add(cx_83102, r_83104)) - num(m3_83100)) * num(k_83096)); (t209537 / num(get(box10_83095, NM(32), SITE(130682)))); })))}; call(f3_83099, undefined, t209535, uint32_t(2)); }))); })); })); }));
}
return Value(y_83101);
}
// plane 126070
Value w14190(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5949;
}
// ease7 126144
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value u_83253 = c[0]; 
(void)(u_83253 = ({ const Value t209910[] = {u_83253}; call(G.clamp15_3707, undefined, t209910, uint32_t(1)); }));
return Value(({ double t209912 = ({ Value t209911 = u_83253; (num(t209911) * num(u_83253)); }); (t209912 * (3.0 - (2.0 * num(u_83253)))); }));
}
// function 127321
Value w14404(const Call& c) { (void)c;     Value p3_83748 = c[0]; 
(void)({ const Value t211213 = p3_83748; ({ const Value t211214[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5430), Value(0.05)}; invoke(t211213, NM(156), SITE(131789), t211214, uint32_t(3)); }); });
(void)({ const Value t211215 = p3_83748; ({ const Value t211216[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(2407)}; invoke(t211215, NM(97), SITE(131790), t211216, uint32_t(5)); }); });
(void)({ const Value t211217 = p3_83748; ({ const Value t211218[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t211217, NM(280), SITE(131791), t211218, uint32_t(5)); }); });
return undefined;
}
// act 128393
Value w14482(const Call& c) { (void)c;     Value n3_84082 = c[0]; Value d_84083 = c[1]; 
return made(SHAPE(1995), {TX(13242), n3_84082, d_84083});
}
// hole 129676
Value w14565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84712 = c[0]; Value ox_84713 = c[1]; Value y_84714 = c[2]; Value k_84715 = c[3]; 
Value q2_84716 = get(self, NM(841), SITE(134086));
for (Walk t214098(get(q2_84716, NM(156), SITE(134087))); t214098.next();) { Value p_84717 = t214098.now();
(void)({ const Value t214099 = x_84712; ({ const Value t214100[] = {add(ox_84713, Value((num(element(p_84717, 0.0)) * num(k_84715)))), Value((num(y_84714) - (num(element(p_84717, 1.0)) * num(k_84715))))}; invoke(t214099, NM(138), SITE(134088), t214100, uint32_t(2)); }); });
}
{ Value i_84718 = lengthOf(get(q2_84716, NM(97), SITE(134089)), SITE(134090));
for (; truthy(({ const double t214102 = num(i_84718); i_84718 = Value((t214102 - 1.0)); t214102; })); ) {
(void)({ const Value t214103 = x_84712; ({ const Value t214104[] = {add(ox_84713, Value((num(element(({ Value t214105 = get(q2_84716, NM(97), SITE(134091)); element(t214105, i_84718); }), 0.0)) * num(k_84715)))), Value((num(y_84714) - (num(element(({ Value t214106 = get(q2_84716, NM(97), SITE(134092)); element(t214106, i_84718); }), 1.0)) * num(k_84715))))}; invoke(t214103, NM(138), SITE(134093), t214104, uint32_t(2)); }); });
} }
(void)({ const Value t214107 = x_84712; invoke(t214107, NM(137), SITE(134094), nullptr, uint32_t(0)); });
return undefined;
}
// tick 132740
Value w14846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86020 = c[0]; Value dt_86021 = c[1]; Value t218153 = c[2]; if (t218153.undef()) t218153 = null; Value gap3_86022 = t218153; 
Value wall4_86023 = (truthy(get(self, NM(310), SITE(138017))) ? ({ const Value t218154 = self; invoke(t218154, NM(310), SITE(138014), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? ({ const Value t218155 = global(NM(997), SITE(138015)); invoke(t218155, NM(907), SITE(138016), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t218157 = ({ const Value t218156 = get(self, NM(1094), SITE(138018)); !truthy(t218156) ? t218156 : Value(((num(wall4_86023) - num(get(self, NM(1094), SITE(138019)))) > 1500.0)); }); !truthy(t218157) ? t218157 : Value(!truthy(get(self, NM(1802), SITE(138020)))); }))) {
(void)({ const Value t218158 = self; invoke(t218158, NM(2241), SITE(138021), nullptr, uint32_t(0)); });
}
(void)({ const Value t218159 = wall4_86023; set(self, NM(1094), t218159, SITE(138022)); t218159; });
(void)({ const Value t218160 = self; const Value t218162 = get(t218160, NM(93), SITE(138023)); const Value t218163 = add(t218162, dt_86021); set(t218160, NM(93), t218163, SITE(138024)); t218163; });
if (!truthy(({ const Value t218164 = self; invoke(t218164, NM(3344), SITE(138025), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_86024 = get(self, NM(907), SITE(138026)); Value here3_86025 = ({ const Value t218165 = self; invoke(t218165, NM(91), SITE(138027), nullptr, uint32_t(0)); }); double ph_86026 = Jround(num(({ const Value t218166 = get(t_86020, NM(1681), SITE(138028)); truthy(t218166) ? t218166 : Value(0.0); })));
{ Value i_86027 = lengthOf(get(self, NM(1323), SITE(138029)), SITE(138030));
for (; truthy(({ const double t218168 = num(i_86027); i_86027 = Value((t218168 - 1.0)); t218168; })); ) {
if (({ Value t218170 = get(({ Value t218169 = get(self, NM(1323), SITE(138031)); element(t218169, i_86027); }), NM(479), SITE(138032)); less(t218170, get(self, NM(93), SITE(138033)), 2); })) {
(void)({ const Value t218171 = get(self, NM(1323), SITE(138034)); ({ const Value t218172[] = {i_86027, Value(1.0)}; invoke(t218171, NM(284), SITE(138035), t218172, uint32_t(2)); }); });
}
} }
if (truthy(here3_86025)) {
(void)({ const Value t218173 = self; ({ const Value t218174[] = {t_86020, dt_86021, gap3_86022, Value(ph_86026), n3_86024}; invoke(t218173, NM(3220), SITE(138036), t218174, uint32_t(5)); }); });
}
(void)({ const double t218175 = ph_86026; set(self, NM(2363), Value(t218175), SITE(138037)); t218175; });
(void)({ const Value t218176 = self; ({ const Value t218177[] = {t_86020, dt_86021, Value(ph_86026)}; invoke(t218176, NM(3368), SITE(138038), t218177, uint32_t(3)); }); });
{ Value i_86028 = lengthOf(get(self, NM(418), SITE(138039)), SITE(138040));
for (; truthy(({ const double t218179 = num(i_86028); i_86028 = Value((t218179 - 1.0)); t218179; })); ) {
if (({ Value t218181 = get(({ Value t218180 = get(self, NM(418), SITE(138041)); element(t218180, i_86028); }), NM(6), SITE(138042)); less(t218181, get(self, NM(93), SITE(138043)), 2); })) {
(void)({ const Value t218182 = self; ({ const Value t218183[] = {element(({ const Value t218184 = get(self, NM(418), SITE(138044)); ({ const Value t218185[] = {i_86028, Value(1.0)}; invoke(t218184, NM(284), SITE(138045), t218185, uint32_t(2)); }); }), 0.0)}; invoke(t218182, NM(900), SITE(138046), t218183, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(155), SITE(138047)))) {
(void)({ const Value t218186 = self; ({ const Value t218187[] = {t_86020, dt_86021}; invoke(t218186, NM(557), SITE(138048), t218187, uint32_t(2)); }); });
}
(void)({ const Value t218188 = self; ({ const Value t218189[] = {dt_86021}; invoke(t218188, NM(3369), SITE(138049), t218189, uint32_t(1)); }); });
return undefined;
}
// function 133005
Value w14883(const Call& c) { (void)c;   const Value below2_86156 = c.fn->held_()[0];  Value p_86160 = c[0]; 
return ({ const bool t218692 = less(get(p_86160, NM(3361), SITE(138530)), below2_86156, 1); t218692 ? Value(t218692) : get(p_86160, NM(3349), SITE(138531)); });
}
// function 133419
Value w15023(const Call& c) { (void)c;     Value e_86384 = c[0]; 
return Value((({ Value t219872 = ({ const Value t219868 = e_86384; ({ const Value t219869[] = {TX(97), TX(168), TX(13183)}; invoke(t219868, NM(6), SITE(139337), t219869, uint32_t(3)); }); }); (num(t219872) * num(({ const Value t219870 = e_86384; ({ const Value t219871[] = {Value((-1.0)), Value(4.0)}; invoke(t219870, NM(350), SITE(139338), t219871, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133440
Value w15042(const Call& c) { (void)c;     Value e_86403 = c[0]; 
return Value((({ double t220008 = ({ Value t220005 = ({ const Value t220001 = e_86403; ({ const Value t220002[] = {TX(1708), TX(97), TX(168)}; invoke(t220001, NM(6), SITE(139400), t220002, uint32_t(3)); }); }); (num(t220005) * num(({ const Value t220003 = e_86403; ({ const Value t220004[] = {Value((-1.0)), Value(3.0)}; invoke(t220003, NM(350), SITE(139401), t220004, uint32_t(2)); }); }))); }); (t220008 * num(add(Value(0.35), ({ const Value t220006 = e_86403; ({ const Value t220007[] = {Value(25.0), Value(195.0)}; invoke(t220006, NM(368), SITE(139402), t220007, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133670
Value w15207(const Call& c) { (void)c;     Value e_86576 = c[0]; 
return Value((({ double t221063 = ({ Value t221060 = ({ const Value t221056 = e_86576; ({ const Value t221057[] = {TX(77), TX(168), TX(1760), TX(1708)}; invoke(t221056, NM(6), SITE(139903), t221057, uint32_t(4)); }); }); (num(t221060) * num(add(({ const Value t221058 = e_86576; ({ const Value t221059[] = {Value((-6.0)), Value(0.0)}; invoke(t221058, NM(350), SITE(139904), t221059, uint32_t(2)); }); }), Value(0.3)))); }); (t221063 * num(({ const Value t221061 = e_86576; ({ const Value t221062[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t221061, NM(368), SITE(139905), t221062, uint32_t(3)); }); }))); }) * 1.2));
}
// breeze 135379
Value w15469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87371 = c[0]; 
Value e_87372 = get(get(self, NM(3465), SITE(142807)), NM(586), SITE(142808)); Value c2_87373 = get(self, NM(3377), SITE(142809));
if (!truthy(e_87372)) {
return undefined;
}
Value q2_87374 = get(self, NM(3504), SITE(142810));
if ((!truthy(q2_87374) || !equal(get(q2_87374, NM(266), SITE(142811)), c2_87373))) {
(void)(q2_87374 = ({ const Value t224321 = ({ const Value t224319 = self; ({ const Value t224320[] = {c2_87373}; invoke(t224319, NM(3505), SITE(142812), t224320, uint32_t(1)); }); }); set(self, NM(3504), t224321, SITE(142813)); t224321; }));
}

double leaf4_87376 = ({ Value t224327 = ({ const Value t224322 = e_87372; ({ const Value t224323[] = {TX(1708), TX(7391), TX(1904)}; invoke(t224322, NM(6), SITE(142814), t224323, uint32_t(3)); }); }); (num(t224327) * (truthy(({ const Value t224326 = ({ const Value t224324 = e_87372; ({ const Value t224325[] = {Value(118.0), Value(300.0)}; invoke(t224324, NM(368), SITE(142815), t224325, uint32_t(2)); }); }); truthy(t224326) ? t224326 : Value(!equal(get(e_87372, NM(62), SITE(142816)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_87377 = get(e_87372, NM(237), SITE(142817)); Value t_87378 = ({ Value t224331 = get(self, NM(93), SITE(142818)); add(t224331, ({ const Value t224329 = self; Value t224328 = get(t224329, NM(1261), SITE(142819)); if (t224328.none()) { t224328 = Value((5000.0 * num(({ const Value t224330 = self; invoke(t224330, NM(1274), SITE(142821), nullptr, uint32_t(0)); })))); set(t224329, NM(1261), t224328, SITE(142820)); } t224328; })); }); double hand5_87381 = (truthy(get(self, NM(1662), SITE(142822))) ? (1.0 - num(({ const Value t224332[] = {Value(((num(w_87377) - 4.0) / 3.0))}; call(G.lim5_4015, undefined, t224332, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t224333[] = {Value(((num(w_87377) - 8.0) / 6.0))}; call(G.lim5_4015, undefined, t224333, uint32_t(1)); }))))); bool moon3_87382 = equal(get(self, NM(62), SITE(142823)), TX(1553)); double all6_87383 = (truthy(get(self, NM(885), SITE(142831))) ? 0.0 : (moon3_87382 ? ({ Value t224335 = ({ const Value t224334[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3465), SITE(142824)), NM(764), SITE(142825))))))}; call(G.db2_4016, undefined, t224334, uint32_t(1)); }); (num(t224335) * num(get(self, NM(816), SITE(142826)))); }) : ({ double t224340 = (num(({ const Value t224336[] = {Value(({ double t224339 = ({ double t224338 = ((-41.0) + (9.0 * num(({ const Value t224337[] = {Value((num(w_87377) / 6.0))}; call(G.lim5_4015, undefined, t224337, uint32_t(1)); })))); (t224338 - (4.0 * num(get(e_87372, NM(292), SITE(142827))))); }); (t224339 + (8.0 * num(get(get(self, NM(3465), SITE(142828)), NM(764), SITE(142829))))); }))}; call(G.db2_4016, undefined, t224336, uint32_t(1)); })) * hand5_87381); (t224340 * num(get(self, NM(816), SITE(142830)))); })));
(void)({ const Value t224341 = get(get(q2_87374, NM(587), SITE(142832)), NM(3398), SITE(142833)); ({ const Value t224342[] = {Value((moon3_87382 ? 90.0 : (truthy(leaf4_87376) ? 520.0 : 230.0))), a2_87371, Value(2.0)}; invoke(t224341, NM(3380), SITE(142834), t224342, uint32_t(3)); }); });
(void)({ const Value t224343 = get(get(q2_87374, NM(1023), SITE(142835)), NM(3398), SITE(142836)); ({ const Value t224344[] = {Value(((moon3_87382 ? 420.0 : (truthy(leaf4_87376) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f15471(1.0, 3.1, t_87378)))))), a2_87371, Value(0.6)}; invoke(t224343, NM(3380), SITE(142837), t224344, uint32_t(3)); }); });
(void)({ Value t224347 = get(q2_87374, NM(423), SITE(142838)); f15470(t224347, ((all6_87383 * 0.55) * num(({ const Value t224345[] = {Value(({ double t224346 = ((-4.0) + (12.0 * f15472(2.0, 6.1, t_87378))); (t224346 + (4.0 * num(f15471(3.0, 1.7, t_87378)))); }))}; call(G.db2_4016, undefined, t224345, uint32_t(1)); }))), 0.2, a2_87371); });
(void)({ Value t224350 = get(q2_87374, NM(156), SITE(142839)); f15470(t224350, ((all6_87383 * 0.75) * num(({ const Value t224348[] = {Value(({ double t224349 = ((-3.0) + (11.0 * f15472(4.0, 7.3, t_87378))); (t224349 + (3.0 * num(f15471(5.0, 0.9, t_87378)))); }))}; call(G.db2_4016, undefined, t224348, uint32_t(1)); }))), 0.18, a2_87371); });
(void)({ Value t224353 = get(q2_87374, NM(97), SITE(142840)); f15470(t224353, ((all6_87383 * 0.75) * num(({ const Value t224351[] = {Value(({ double t224352 = ((-3.0) + (11.0 * f15472(6.0, 8.7, t_87378))); (t224352 + (3.0 * num(f15471(7.0, 1.1, t_87378)))); }))}; call(G.db2_4016, undefined, t224351, uint32_t(1)); }))), 0.18, a2_87371); });
(void)({ Value t224360 = get(q2_87374, NM(319), SITE(142841)); f15470(t224360, ({ double t224359 = ({ double t224356 = (all6_87383 * (moon3_87382 ? 0.06 : (truthy(leaf4_87376) ? 1.5 : (truthy(({ const Value t224354 = e_87372; ({ const Value t224355[] = {TX(1573), TX(177), TX(1569), TX(185)}; invoke(t224354, NM(6), SITE(142842), t224355, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t224356 * (truthy(get(e_87372, NM(3430), SITE(142843))) ? 0.1 : 1.0)); }); (t224359 * num(({ const Value t224357[] = {Value(({ double t224358 = ((-8.0) + (15.0 * f15472(4.0, 7.3, t_87378))); (t224358 + (6.0 * num(f15471(9.0, 0.7, t_87378)))); }))}; call(G.db2_4016, undefined, t224357, uint32_t(1)); }))); }), 0.15, a2_87371); });
return undefined;
}
// names 135764
Value w15510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(150), SITE(143290)), NM(877), SITE(143291)), Value(1.0)) ? listed({TX(1621)}) : (equal(get(get(self, NM(150), SITE(143288)), NM(877), SITE(143289)), Value(2.0)) ? listed({TX(1475)}) : listed({TX(1621), TX(1475)})));
}
// say5 136151
Value f15582(Value s3_87765) { 
return made(SHAPE(2170), {s3_87765});
}
// paint 138468
Value w15763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88773 = c[0]; 
if (truthy(({ const bool t228533 = !truthy(({ const Value t228528 = get(self, NM(2235), SITE(146918)); !truthy(t228528) ? t228528 : get(self, NM(1441), SITE(146919)); })); !t228533 ? Value(t228533) : ({ const Value t228529 = get(get(self, NM(81), SITE(146920)), NM(455), SITE(146921)); ({ const Value t228530[] = {({ const Value t228531 = G.TICK_13; invoke(t228531, NM(6), SITE(146922), nullptr, uint32_t(0)); }), ({ const Value t228532 = get(t_88773, NM(1373), SITE(146923)); !t228532.none() ? t228532 : Value((num(get(t_88773, NM(1739), SITE(146924))) / 3.6)); })}; invoke(t228529, NM(370), SITE(146925), t228530, uint32_t(2)); }); }); }))) {
(void)({ const Value t228534 = get(self, NM(81), SITE(146926)); invoke(t228534, NM(2402), SITE(146927), nullptr, uint32_t(0)); });
}
Value x_88774 = ({ const Value t228535 = get(self, NM(81), SITE(146928)); invoke(t228535, NM(1193), SITE(146929), nullptr, uint32_t(0)); });
if ((!truthy(x_88774) || !truthy(get(self, NM(90), SITE(146930))))) {
return undefined;
}
const Value t228536 = get(self, NM(81), SITE(146931)); needObject(t228536); Value w_88775 = get(t228536, NM(32), SITE(146932)); Value h4_88776 = get(t228536, NM(155), SITE(146933)); Value i_88777 = ({ const Value t228537 = get(self, NM(3285), SITE(146934)); invoke(t228537, NM(898), SITE(146935), nullptr, uint32_t(0)); }); Value g_88778 = ({ const Value t228538 = get(self, NM(3285), SITE(146936)); invoke(t228538, NM(3543), SITE(146937), nullptr, uint32_t(0)); }); bool mph_88779 = less(get(G.U_107, NM(107), SITE(146938)), Value(1.0), 0);
(void)({ g_88778; undefined; });
Value f3_88780 = ({ const Value t228539 = self; invoke(t228539, NM(230), SITE(146939), nullptr, uint32_t(0)); }); Value much2_88781 = get(G.HUD_142, NM(1545), SITE(146940)); Value two6_88782 = ({ const bool t228542 = (less(h4_88776, Value(170.0), 1) && ({ Value t228540 = get(t_88773, NM(3559), SITE(146941)); !equal(t228540, ({ 0.0; undefined; })); })); !t228542 ? Value(t228542) : ({ const bool t228541 = !truthy(much2_88781); t228541 ? Value(t228541) : get(f3_88780, NM(263), SITE(146942)); }); }); double info_88783 = (truthy(two6_88782) ? 38.0 : (less(much2_88781, Value(1.0), 1) ? 0.0 : 20.0)); double prof_88784 = (truthy(({ const Value t228546 = ({ const Value t228545 = ({ const Value t228544 = ({ const Value t228543 = get(get(self, NM(150), SITE(146943)), NM(371), SITE(146944)); !truthy(t228543) ? t228543 : Value(less(much2_88781, Value(2.0), 0)); }); !truthy(t228544) ? t228544 : Value(less(h4_88776, Value(190.0), 1)); }); !truthy(t228545) ? t228545 : Value(!truthy(get(f3_88780, NM(263), SITE(146945)))); }); !truthy(t228546) ? t228546 : Value(less(global(NM(35), SITE(146946)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H5_88785 = (num(h4_88776) - prof_88784); double foot7_88786 = (truthy(get(f3_88780, NM(263), SITE(146947))) ? (H5_88785 * 0.33) : 0.0);
Value st4_88787 = made(SHAPE(2212), {get(self, NM(2235), SITE(146948)), (truthy(get(self, NM(2235), SITE(146949))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t228547 = get(t_88773, NM(1366), SITE(146950)); equal(t228547, ({ 0.0; undefined; })); }) || less(get(t_88773, NM(1366), SITE(146951)), Value(0.0), 1))), get(self, NM(1680), SITE(146952)), ({ const Value t228548 = get(t_88773, NM(1373), SITE(146953)); !t228548.none() ? t228548 : Value((num(get(t_88773, NM(1739), SITE(146954))) / 3.6)); }), lengthOf(element(G.ART_1119, i_88777), SITE(146955)), i_88777, get(self, NM(6), SITE(146956)), get(get(self, NM(850), SITE(146957)), NM(820), SITE(146958)), get(get(get(self, NM(850), SITE(146959)), NM(2096), SITE(146960)), NM(819), SITE(146961)), (truthy(get(f3_88780, NM(263), SITE(146965))) ? Value(({ Value t228549 = get(f3_88780, NM(423), SITE(146962)); (num(t228549) - (0.12 * num(get(self, NM(802), SITE(146963))))); })) : (less(much2_88781, Value(2.0), 1) ? Value(0.64) : ((H5_88785 > 200.0) ? Value(((((H5_88785 - info_88783) - 14.0) - (74.0 * num(get(self, NM(802), SITE(146964))))) / H5_88785)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(802), SITE(146966))))), Value(({ double t228553 = (truthy(get(f3_88780, NM(1862), SITE(146967))) ? 1.16 : 1.0); (t228553 * (1.0 + ({ Value t228552 = get(self, NM(802), SITE(146968)); (num(t228552) * num(({ const Value t228551 = ({ Value t228550 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t228550, get(self, NM(1066), SITE(146969))); }); !t228551.none() ? t228551 : Value(0.0); }))); }))); })), get(self, NM(351), SITE(146970)), Value(Jmin(1.0, ({ Value t228557 = ({ const Value t228554 = get(t_88773, NM(28), SITE(146971)); truthy(t228554) ? t228554 : Value(0.0); }); (num(t228557) / num(({ const Value t228556 = get(({ const Value t228555 = get(self, NM(3285), SITE(146972)); invoke(t228555, NM(2072), SITE(146973), nullptr, uint32_t(0)); }), NM(1749), SITE(146974)); truthy(t228556) ? t228556 : Value(7000.0); }))); }))), get(self, NM(2269), SITE(146975)), get(self, NM(414), SITE(146976)), ({ const Value t228559 = self; Value t228558 = get(t228559, NM(1367), SITE(146977)); if (t228558.none()) { t228558 = ({ const Value t228560 = self; invoke(t228560, NM(1403), SITE(146979), nullptr, uint32_t(0)); }); set(t228559, NM(1367), t228558, SITE(146978)); } t228558; }), get(self, NM(1302), SITE(146980)), ({ const Value t228561 = get(self, NM(3560), SITE(146981)); !truthy(t228561) ? t228561 : Value((std::fabs(num(get(t_88773, NM(1739), SITE(146982)))) > 1.0)); }), ({ const Value t228563 = get(self, NM(218), SITE(146983)); !truthy(t228563) ? t228563 : made(SHAPE(2045), {(truthy(({ const Value t228562 = get(get(self, NM(218), SITE(146986)), NM(1337), SITE(146987)); !truthy(t228562) ? t228562 : Value(less(get(t_88773, NM(1366), SITE(146988)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(218), SITE(146984)), NM(423), SITE(146985))), get(get(self, NM(218), SITE(146989)), NM(401), SITE(146990)), get(get(self, NM(218), SITE(146991)), NM(510), SITE(146992))}); }), get(self, NM(68), SITE(146993)), get(self, NM(94), SITE(146994)), (mph_88779 ? TX(640) : ({ 0.0; undefined; })), (truthy(get(get(self, NM(150), SITE(146995)), NM(555), SITE(146996))) ? ({ 0.0; undefined; }) : Value(0.0)), get(g_88778, NM(395), SITE(146997)), Value(function(w15764, "car", 5, {i_88777, w_88775, Value(H5_88785), self}, 2))}); Value box10_88788 = made(SHAPE(1781), {Value(0.0), Value(0.0), w_88775, Value(H5_88785)}); Value flat9_88789 = Value(function(w15766, "flat9", 0, {x_88774, box10_88788, st4_88787, self}, 2)); Value r_88790 = (truthy(({ const Value t228573 = get(self, NM(2235), SITE(147009)); !truthy(t228573) ? t228573 : get(self, NM(1441), SITE(147010)); })) ? ({ const Value t228564 = get(self, NM(1441), SITE(146998)); ({ const Value t228565[] = {x_88774, box10_88788, st4_88787, made(SHAPE(2213), {get(g_88778, NM(692), SITE(146999)), t_88773, Value((info_88783 + 4.0)), ({ const Value t228567 = ({ const bool t228566 = (less(much2_88781, Value(2.0), 1) && !!truthy(get(self, NM(149), SITE(147000)))); !t228566 ? Value(t228566) : get(f3_88780, NM(1862), SITE(147001)); }); !truthy(t228567) ? t228567 : Value(!truthy(get(f3_88780, NM(263), SITE(147002)))); }), ({ Value t228569; t228569 = ({ const Value t228570 = get(self, NM(3285), SITE(147003)); const Value t228571 = get(t228570, NM(2072), SITE(147004)); if (t228571.none()) goto L228568; call(t228571, t228570, nullptr, uint32_t(0)); }); L228568: t228569; }), get(f3_88780, NM(263), SITE(147005)), get(f3_88780, NM(1862), SITE(147006)), Value(function(w15767, "floor", 2, {f3_88780, self}, 2)), Value((truthy(({ const Value t228572 = self; invoke(t228572, NM(219), SITE(147007), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat9_88789}; invoke(t228564, NM(271), SITE(147008), t228565, uint32_t(5)); }); }) : call(flat9_88789, undefined, nullptr, uint32_t(0)));
(void)({ const Value t228574 = get(r_88790, NM(128), SITE(147011)); set(self, NM(3537), t228574, SITE(147012)); t228574; });
(void)({ const bool t228575 = less(get(r_88790, NM(1376), SITE(147013)), Value(0.3), 1); set(self, NM(179), Value(t228575), SITE(147014)); t228575; });
(void)({ const Value t228576 = get(r_88790, NM(1376), SITE(147015)); set(self, NM(1376), t228576, SITE(147016)); t228576; });
(void)({ const Value t228577 = get(r_88790, NM(196), SITE(147017)); set(self, NM(196), t228577, SITE(147018)); t228577; });
(void)({ const Value t228578 = get(r_88790, NM(248), SITE(147019)); set(self, NM(248), t228578, SITE(147020)); t228578; });
(void)({ const Value t228579 = get(r_88790, NM(180), SITE(147021)); set(self, NM(180), t228579, SITE(147022)); t228579; });
(void)({ const Value t228582 = ({ const Value t228581 = self; Value t228580 = get(t228581, NM(1863), SITE(147023)); if (!truthy(t228580)) { t228580 = construct(G.RoadFeel_4096, nullptr, uint32_t(0)); set(t228581, NM(1863), t228580, SITE(147024)); } t228580; }); ({ const Value t228583[] = {made(SHAPE(2214), {get(self, NM(90), SITE(147025)), get(r_88790, NM(91), SITE(147026)), get(self, NM(1680), SITE(147027)), ({ const Value t228584 = get(t_88773, NM(1373), SITE(147028)); !t228584.none() ? t228584 : Value((num(get(t_88773, NM(1739), SITE(147029))) / 3.6)); }), Value(({ Value t228588 = get(({ const Value t228585 = get(element(G.ART_1119, i_88777), NM(552), SITE(147030)); ({ const Value t228586[] = {Value((-1.0))}; invoke(t228585, NM(6), SITE(147031), t228586, uint32_t(1)); }); }), NM(0), SITE(147032)); (num(t228588) - (num(({ Value t228587 = get(element(G.ART_1119, i_88777), NM(507), SITE(147033)); add(t228587, get(element(G.ART_1119, i_88777), NM(509), SITE(147034))); })) / 2.0)); })), get(self, NM(3551), SITE(147035)), get(({ const Value t228589[] = {get(self, NM(90), SITE(147036))}; call(G.liveOf_1422, undefined, t228589, uint32_t(1)); }), NM(555), SITE(147037)), get(r_88790, NM(300), SITE(147038)), get(get(r_88790, NM(91), SITE(147039)), NM(463), SITE(147040)), Value((less(get(get(self, NM(850), SITE(147041)), NM(820), SITE(147042)), Value(0.4), 1) || !!truthy(get(self, NM(892), SITE(147043)))))}), Value(function(w15768, "", 2, {self}, 2))}; invoke(t228582, NM(370), SITE(147044), t228583, uint32_t(2)); }); });
(void)({ const Value t228590 = get(get(r_88790, NM(91), SITE(147045)), NM(19), SITE(147046)); set(self, NM(19), t228590, SITE(147047)); t228590; });
(void)({ const bool t228591 = !!truthy(get(get(r_88790, NM(91), SITE(147048)), NM(460), SITE(147049))); set(self, NM(257), Value(t228591), SITE(147050)); t228591; });
(void)({ const bool t228592 = !!truthy(get(get(r_88790, NM(91), SITE(147051)), NM(427), SITE(147052))); set(self, NM(427), Value(t228592), SITE(147053)); t228592; });
Value o_88791 = ({ const Value t228593 = get(self, NM(90), SITE(147054)); ({ const Value t228594[] = {get(self, NM(1680), SITE(147055)), get(self, NM(68), SITE(147056))}; invoke(t228593, NM(6), SITE(147057), t228594, uint32_t(2)); }); }); double hh_88792 = std::floor(Jmod(num(get(self, NM(68), SITE(147058))), 24.0)); double mm_88793 = std::floor((Jmod(num(get(self, NM(68), SITE(147059))), 1.0) * 60.0)); double y_88794 = (((H5_88785 - info_88783) - (truthy(get(f3_88780, NM(263), SITE(147061))) ? (num(get(f3_88780, NM(3284), SITE(147060))) - info_88783) : 0.0)) + 12.0); Value up6_88795 = ({ const Value t228595 = self; ({ const Value t228596[] = {Value((num(get(o_88791, NM(364), SITE(147062))) * 100.0))}; invoke(t228595, NM(391), SITE(147063), t228596, uint32_t(1)); }); });
(void)({ const Value t228597 = TX(35); set(x_88774, NM(52), t228597, SITE(147064)); t228597; });
{

{
double go4_88836 = (truthy(get(self, NM(149), SITE(147065))) ? 0.3 : 1.0);
(void)({ const Value t228600 = (({ Value t228599 = get(self, NM(805), SITE(147068)); equal(t228599, ({ 0.0; undefined; })); }) ? Value(go4_88836) : ({ Value t228598 = get(self, NM(805), SITE(147066)); add(t228598, Value(((go4_88836 - num(get(self, NM(805), SITE(147067)))) * 0.08))); })); set(self, NM(805), t228600, SITE(147069)); t228600; });
}
if (truthy(get(f3_88780, NM(38), SITE(147070)))) {
(void)({ double t228602 = ({ Value t228601 = add(get(f3_88780, NM(38), SITE(147071)), Value(34.0)); (num(t228601) * (0.35 + (0.3 * num(get(self, NM(805), SITE(147072)))))); }); f15770(0.0, t228602, (0.5 * num(get(self, NM(805), SITE(147073)))), Value(0.0), x_88774, w_88775); });
}
if (truthy(foot7_88786)) {
(void)f15770((H5_88785 - foot7_88786), H5_88785, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(149), SITE(147074))) ? 0.0 : 0.5))}), much2_88781), x_88774, w_88775);
} else {
if (truthy(info_88783)) {
{
(void)f15770(((H5_88785 - info_88783) - 22.0), (H5_88785 - info_88783), 0.0, Value(0.62), x_88774, w_88775);
(void)({ const Value t228603 = TX(2261); set(x_88774, NM(49), t228603, SITE(147075)); t228603; });
(void)({ const Value t228604 = x_88774; ({ const Value t228605[] = {Value(0.0), Value((H5_88785 - info_88783)), w_88775, Value(info_88783)}; invoke(t228604, NM(235), SITE(147076), t228605, uint32_t(4)); }); });
}
}
}
{
Value L2_88837 = ({ const Value t228606 = self; ({ const Value t228607[] = {f3_88780, w_88775, Value(y_88794), Value(H5_88785)}; invoke(t228606, NM(423), SITE(147077), t228607, uint32_t(4)); }); }); Value a2_88838 = (truthy(({ const Value t228610 = ({ const Value t228609 = get(f3_88780, NM(263), SITE(147079)); !truthy(t228609) ? t228609 : get(get(self, NM(150), SITE(147080)), NM(371), SITE(147081)); }); !truthy(t228610) ? t228610 : Value(less(much2_88781, Value(2.0), 0)); })) ? (truthy(L2_88837) ? Value(1.0) : ({ const Value t228608[] = {Value(((1.0 - num(get(self, NM(805), SITE(147078)))) / 0.7))}; call(G.clamp25_4106, undefined, t228608, uint32_t(1)); })) : Value(0.0));
if (less(a2_88838, Value(0.02), 1)) {
{
(void)({ const Value t228611 = x_88774; invoke(t228611, NM(54), SITE(147082), nullptr, uint32_t(0)); });
(void)({ const Value t228612 = a2_88838; set(x_88774, NM(151), t228612, SITE(147083)); t228612; });
(void)({ Value t228615 = ({ const Value t228613 = L2_88837; truthy(t228613) ? t228613 : made(SHAPE(1781), {Value((num(w_88775) * 0.22)), Value(1.0), Value((num(w_88775) * 0.56)), Value(50.0)}); }); Value t228616 = get(self, NM(90), SITE(147084)); f2203(x_88774, t228615, t228616, made(SHAPE(2215), {get(self, NM(1680), SITE(147085)), get(self, NM(68), SITE(147086)), Value(((mph_88779 ? 10.0 : 8.0) * (truthy(({ const Value t228614 = L2_88837; !truthy(t228614) ? t228614 : Value(less(get(L2_88837, NM(32), SITE(147087)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_88779 ? TX(640) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t228617 = x_88774; invoke(t228617, NM(61), SITE(147088), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_88781, Value(2.0), 0)) {
(void)({ const Value t228618 = self; ({ const Value t228619[] = {x_88774, (truthy(get(f3_88780, NM(263), SITE(147091))) ? Value(((2.0 * num(get(get(self, NM(794), SITE(147089)), NM(0), SITE(147090)))) + 40.0)) : w_88775), Value((truthy(get(f3_88780, NM(263), SITE(147094))) ? (num(get(get(self, NM(794), SITE(147092)), NM(33), SITE(147093))) - 12.0) : (y_88794 - 44.0)))}; invoke(t228618, NM(3561), SITE(147095), t228619, uint32_t(3)); }); });
}
(void)({ const Value t228621 = ({ const Value t228620[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228620, uint32_t(2)); }); set(x_88774, NM(48), t228621, SITE(147096)); t228621; });
(void)({ const Value t228622 = TX(35); set(x_88774, NM(52), t228622, SITE(147097)); t228622; });
Value l_88797 = get(f3_88780, NM(156), SITE(147098)); double e_88798 = (num(w_88775) - num(get(f3_88780, NM(97), SITE(147099)))); double m3_88799 = (e_88798 - num(l_88797));


Value peak3_88802 = Value(function(w15777, "peak3", 2, {x_88774}, 2));
if ((std::fabs(num(up6_88795)) > 0.4)) {
(void)({ const bool t228623 = less(up6_88795, Value(0.0), 0); set(self, NM(1165), Value(t228623), SITE(147100)); t228623; });
}
Value wedge2_88803 = Value(function(w15778, "wedge2", 2, {x_88774, self}, 2));
bool narrow2_88804 = (m3_88799 < 380.0);
if (narrow2_88804) {
(void)({ const Value t228625 = ({ const Value t228624[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t228624, uint32_t(2)); }); set(x_88774, NM(48), t228625, SITE(147101)); t228625; });
}
Value ft_88805 = (mph_88779 ? TX(13763) : TX(1377)); Value len_88806 = (mph_88779 ? TX(13764) : TX(2552)); Value limit_88807 = (truthy(get(o_88791, NM(443), SITE(147104))) ? glue({TX(13765), (mph_88779 ? Value((Jround(((num(get(o_88791, NM(443), SITE(147102))) / 1.609) / 5.0)) * 5.0)) : get(o_88791, NM(443), SITE(147103)))}) : TX(13766)); Value dry6_88808 = (truthy(({ const Value t228627 = ({ const Value t228626 = get(t_88773, NM(2447), SITE(147106)); truthy(t228626) ? t228626 : Value(less(get(t_88773, NM(2251), SITE(147107)), Value(30.0), 0)); }); !truthy(t228627) ? t228627 : Value(less(get(t_88773, NM(2251), SITE(147108)), Value(0.0), 3)); })) ? glue({TX(13767), Value(Jround(f15769(Value((num(get(t_88773, NM(2251), SITE(147105))) * 1000.0)), mph_88779))), TX(183), len_88806}) : TX(26));
bool pour_88809 = (less(get(self, NM(1176), SITE(147109)), Value(0.0), 1) && less(get(t_88773, NM(2242), SITE(147110)), Value(0.0), 1)); Value fuel2_88810 = glue({TX(13768), ({ const Value t228628 = G.U_107; ({ const Value t228629[] = {TX(4694), get(t_88773, NM(2242), SITE(147111)), Value(1.0)}; invoke(t228628, NM(81), SITE(147112), t228629, uint32_t(3)); }); })}); Value FUEL0_88811 = glue({TX(13768), ({ const Value t228630 = G.U_107; ({ const Value t228631[] = {TX(4694), Value(88.8), Value(1.0)}; invoke(t228630, NM(81), SITE(147113), t228631, uint32_t(3)); }); })}); Value level2_88812 = Value(function(w15779, "level2", 2, {x_88774, FUEL0_88811, t_88773, self}, 2));
if (less(much2_88781, Value(2.0), 1)) {
return undefined;
}
if (truthy(({ const Value t228632 = get(f3_88780, NM(263), SITE(147114)); !truthy(t228632) ? t228632 : much2_88781; }))) {
{
(void)({ double t228635 = Jround(({ double t228634 = std::fabs(num(({ const Value t228633 = get(t_88773, NM(1739), SITE(147115)); truthy(t228633) ? t228633 : Value(0.0); }))); (t228634 * num(get(G.U_107, NM(107), SITE(147116)))); })); f21(x_88774, t_88773, t228635, get(G.U_107, NM(86), SITE(147117)), l_88797, Value((y_88794 + 16.0)), undefined); });
if (less(much2_88781, Value(2.0), 0)) {
{
(void)({ const Value t228637 = ({ const Value t228636[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228636, uint32_t(2)); }); set(x_88774, NM(48), t228637, SITE(147118)); t228637; });
(void)({ const Value t228638 = TX(37); set(x_88774, NM(55), t228638, SITE(147119)); t228638; });
(void)({ const double t228639 = 5.0; set(x_88774, NM(56), Value(t228639), SITE(147120)); t228639; });
(void)({ const Value t228640 = get(G.C_113, NM(60), SITE(147121)); set(x_88774, NM(49), t228640, SITE(147122)); t228640; });
(void)({ const Value t228641 = x_88774; ({ const Value t228642[] = {limit_88807, add(add(l_88797, Value(G.BIG_137)), Value(16.0)), Value(y_88794)}; invoke(t228641, NM(53), SITE(147123), t228642, uint32_t(3)); }); });
if (pour_88809) {
(void)f15780(add(add(l_88797, Value(G.BIG_137)), Value(16.0)), (y_88794 + 18.0), x_88774, fuel2_88810, level2_88812);
} else {
if (truthy(dry6_88808)) {
{
(void)({ const Value t228643 = get(G.C_113, NM(58), SITE(147124)); set(x_88774, NM(49), t228643, SITE(147125)); t228643; });
(void)({ const Value t228644 = x_88774; ({ const Value t228645[] = {dry6_88808, add(add(l_88797, Value(G.BIG_137)), Value(16.0)), Value((y_88794 + 18.0))}; invoke(t228644, NM(53), SITE(147126), t228645, uint32_t(3)); }); });
}
}
}
(void)({ const Value t228646 = TX(2236); set(x_88774, NM(55), t228646, SITE(147127)); t228646; });
(void)({ const double t228647 = 0.0; set(x_88774, NM(56), Value(t228647), SITE(147128)); t228647; });
}
} else {
if (pour_88809) {
{
(void)({ const Value t228649 = ({ const Value t228648[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228648, uint32_t(2)); }); set(x_88774, NM(48), t228649, SITE(147129)); t228649; });
(void)({ const Value t228650 = TX(37); set(x_88774, NM(55), t228650, SITE(147130)); t228650; });
(void)({ const double t228651 = 5.0; set(x_88774, NM(56), Value(t228651), SITE(147131)); t228651; });
(void)f15780(add(add(l_88797, Value(G.BIG_137)), Value(16.0)), (y_88794 + 18.0), x_88774, fuel2_88810, level2_88812);
(void)({ const Value t228652 = TX(2236); set(x_88774, NM(55), t228652, SITE(147132)); t228652; });
(void)({ const double t228653 = 0.0; set(x_88774, NM(56), Value(t228653), SITE(147133)); t228653; });
}
}
}
return undefined;
}
}
if (truthy(much2_88781)) {
{
if ((pour_88809 && equal(much2_88781, Value(2.0)))) {
{
(void)({ const Value t228654 = TX(37); set(x_88774, NM(55), t228654, SITE(147134)); t228654; });
(void)({ const double t228655 = 5.0; set(x_88774, NM(56), Value(t228655), SITE(147135)); t228655; });
(void)f15780(l_88797, ((num(h4_88776) - prof_88784) - 12.0), x_88774, fuel2_88810, level2_88812);
(void)({ const Value t228656 = TX(2236); set(x_88774, NM(55), t228656, SITE(147136)); t228656; });
(void)({ const double t228657 = 0.0; set(x_88774, NM(56), Value(t228657), SITE(147137)); t228657; });
}
}
if (less(much2_88781, Value(2.0), 0)) {
{
(void)f15771(y_88794, listed({listed({limit_88807, TX(13769), Value(1.0)}), (pour_88809 ? listed({fuel2_88810, FUEL0_88811, TX(13770)}) : listed({dry6_88808, glue({TX(13771), len_88806})}))}), x_88774, m3_88799, l_88797, e_88798);
if (pour_88809) {
(void)({ const Value t228658[] = {Value((e_88798 - num(get(({ const Value t228659 = x_88774; ({ const Value t228660[] = {FUEL0_88811}; invoke(t228659, NM(50), SITE(147138), t228660, uint32_t(1)); }); }), NM(51), SITE(147139))))), Value(y_88794)}; call(level2_88812, undefined, t228658, uint32_t(2)); });
}
if (truthy(prof_88784)) {
(void)({ Value t228661 = made(SHAPE(1781), {Value(0.0), Value((num(h4_88776) - prof_88784)), w_88775, Value(prof_88784)}); Value t228662 = get(self, NM(90), SITE(147140)); f2203(x_88774, t228661, t228662, made(SHAPE(2216), {get(self, NM(1680), SITE(147141)), get(self, NM(68), SITE(147142)), Value((mph_88779 ? 16.0 : 12.0)), (mph_88779 ? TX(640) : ({ 0.0; undefined; }))})); });
}
}
}
return undefined;
}
}
if (truthy(({ const Value t228664 = ({ const Value t228663 = get(f3_88780, NM(263), SITE(147143)); !truthy(t228663) ? t228663 : get(self, NM(149), SITE(147144)); }); !truthy(t228664) ? t228664 : two6_88782; }))) {
{
(void)({ double t228667 = Jround(({ double t228666 = std::fabs(num(({ const Value t228665 = get(t_88773, NM(1739), SITE(147145)); truthy(t228665) ? t228665 : Value(0.0); }))); (t228666 * num(get(G.U_107, NM(107), SITE(147146)))); })); f21(x_88774, t_88773, t228667, get(G.U_107, NM(86), SITE(147147)), l_88797, Value((y_88794 + 16.0)), undefined); });
Value q2_88867 = ({ const Value t228668 = get(self, NM(2278), SITE(147148)); truthy(t228668) ? t228668 : Value(object()); }); double fast_88868 = (mph_88779 ? 60.0 : 100.0); bool roomy_88869 = (m3_88799 > 500.0); Value l0_88870 = add(add(l_88797, Value(G.BIG_137)), Value(16.0)); double W0_88871 = (e_88798 - num(l0_88870));
(void)({ const Value t228670 = ({ const Value t228669[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228669, uint32_t(2)); }); set(x_88774, NM(48), t228670, SITE(147149)); t228670; });
(void)({ const Value t228671 = TX(37); set(x_88774, NM(55), t228671, SITE(147150)); t228671; });
(void)({ const double t228672 = 5.0; set(x_88774, NM(56), Value(t228672), SITE(147151)); t228672; });
(void)f15781(y_88794, ({ Arr* t228673 = array(5); t228673->push(listed({glue({Value(hh_88792), TX(102), ({ const Value t228674 = Value(toStr(Value(mm_88793))); ({ const Value t228675[] = {Value(2.0), TX(33)}; invoke(t228674, NM(955), SITE(147152), t228675, uint32_t(2)); }); })}), TX(13772)})); t228673->push(listed({({ const Value t228676 = G.U_107; ({ const Value t228677[] = {TX(4573), ({ const Value t228683 = ({ Value t228679; t228679 = ({ const Value t228680 = get(get(self, NM(90), SITE(147153)), NM(62), SITE(147154)); const Value t228681 = get(t228680, NM(3562), SITE(147155)); if (t228681.none()) goto L228678; ({ const Value t228682[] = {get(self, NM(90), SITE(147156)), get(self, NM(1680), SITE(147157)), get(self, NM(68), SITE(147158))}; call(t228681, t228680, t228682, uint32_t(3)); }); }); L228678: t228679; }); !t228683.none() ? t228683 : get(o_88791, NM(70), SITE(147159)); })}; invoke(t228676, NM(81), SITE(147160), t228677, uint32_t(2)); }); }), TX(13773), Value(0.0), Value(1.0)})); spread(t228673, (roomy_88869 ? listed({listed({glue({Value(Jround((num(get(o_88791, NM(338), SITE(147161))) * (mph_88779 ? 3.2808 : 1.0)))), TX(183), ft_88805}), (mph_88779 ? TX(13774) : TX(13775)), peak3_88802})}) : Value(array()))); t228673->push(listed({glue({(less(up6_88795, Value(0.05), 1) ? TX(4406) : (less(up6_88795, Value((-0.05)), 0) ? TX(4407) : TX(26))), ({ const Value t228684 = Value(std::fabs(num(up6_88795))); ({ const Value t228685[] = {Value(1.0)}; invoke(t228684, NM(145), SITE(147162), t228685, uint32_t(1)); }); }), TX(1728)}), TX(13776), wedge2_88803})); t228673->push(listed({(truthy(get(o_88791, NM(443), SITE(147165))) ? glue({TX(13765), (mph_88779 ? Value((Jround(((num(get(o_88791, NM(443), SITE(147163))) / 1.609) / 5.0)) * 5.0)) : get(o_88791, NM(443), SITE(147164)))}) : TX(13766)), TX(13769)})); Value{t228673}; }), x_88774, W0_88871, l0_88870, fuel2_88810, H5_88785, level2_88812);
if ((W0_88871 < 150.0)) {
(void)f15781((y_88794 + 18.0), listed({(pour_88809 ? listed({fuel2_88810, FUEL0_88811}) : listed({(less(get(t_88773, NM(2251), SITE(147167)), Value(0.0), 1) ? glue({TX(13767), Value(Jround(f15769(Value((num(get(t_88773, NM(2251), SITE(147166))) * 1000.0)), mph_88779))), TX(183), len_88806}) : TX(26)), glue({TX(13771), len_88806})})), listed({TX(26), TX(26)})}), x_88774, W0_88871, l0_88870, fuel2_88810, H5_88785, level2_88812);
} else {
(void)f15781((y_88794 + 18.0), ({ Arr* t228686 = array(3); t228686->push((pour_88809 ? listed({fuel2_88810, FUEL0_88811}) : listed({({ const Value t228690 = ({ Value t228688; t228688 = ({ const Value t228689 = get(self, NM(3540), SITE(147168)); if (t228689.none()) goto L228687; get(t228689, NM(60), SITE(147169)); }); L228687: t228688; }); truthy(t228690) ? t228690 : TX(26); }), ({ const Value t228693 = ({ const Value t228691 = G.U_107; ({ const Value t228692[] = {Value(88.8)}; invoke(t228691, NM(414), SITE(147170), t228692, uint32_t(1)); }); }); ({ const Value t228694[] = {regex(TX(13777), ""), TX(13778)}; invoke(t228693, NM(1497), SITE(147171), t228694, uint32_t(2)); }); })}))); spread(t228686, (roomy_88869 ? listed({listed({glue({TX(13779), ({ const Value t228695 = Value(f15769(get(self, NM(3142), SITE(147172)), mph_88779)); ({ const Value t228696[] = {Value(1.0)}; invoke(t228695, NM(145), SITE(147173), t228696, uint32_t(1)); }); }), TX(183), len_88806}), glue({TX(13780), len_88806})}), listed({(!looseEqual(get(q2_88867, NM(907), SITE(147177)), null) ? glue({TX(13781), Value(fast_88868), TX(183), ({ const Value t228697 = get(q2_88867, NM(907), SITE(147174)); ({ const Value t228698[] = {Value((less(get(q2_88867, NM(907), SITE(147175)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t228697, NM(145), SITE(147176), t228698, uint32_t(1)); }); }), TX(2641)}) : TX(26)), glue({TX(13781), Value(fast_88868), TX(13782)})})}) : Value(array()))); t228686->push(listed({(less(get(t_88773, NM(2251), SITE(147179)), Value(0.0), 1) ? glue({TX(13767), Value(Jround(f15769(Value((num(get(t_88773, NM(2251), SITE(147178))) * 1000.0)), mph_88779))), TX(183), len_88806}) : TX(26)), glue({TX(13771), len_88806})})); Value{t228686}; }), x_88774, W0_88871, l0_88870, fuel2_88810, H5_88785, level2_88812);
}
(void)({ const Value t228699 = TX(2236); set(x_88774, NM(55), t228699, SITE(147180)); t228699; });
(void)({ const double t228700 = 0.0; set(x_88774, NM(56), Value(t228700), SITE(147181)); t228700; });
return undefined;
}
}
(void)f15771(y_88794, listed({listed({glue({Value(hh_88792), TX(102), ({ const Value t228701 = Value(toStr(Value(mm_88793))); ({ const Value t228702[] = {Value(2.0), TX(33)}; invoke(t228701, NM(955), SITE(147182), t228702, uint32_t(2)); }); })}), TX(13772), Value(1.0)}), listed({({ const Value t228703 = G.U_107; ({ const Value t228704[] = {TX(4573), ({ const Value t228710 = ({ Value t228706; t228706 = ({ const Value t228707 = get(get(self, NM(90), SITE(147183)), NM(62), SITE(147184)); const Value t228708 = get(t228707, NM(3562), SITE(147185)); if (t228708.none()) goto L228705; ({ const Value t228709[] = {get(self, NM(90), SITE(147186)), get(self, NM(1680), SITE(147187)), get(self, NM(68), SITE(147188))}; call(t228708, t228707, t228709, uint32_t(3)); }); }); L228705: t228706; }); !t228710.none() ? t228710 : get(o_88791, NM(70), SITE(147189)); })}; invoke(t228703, NM(81), SITE(147190), t228704, uint32_t(2)); }); }), TX(13773)}), listed({glue({Value(Jround((num(get(o_88791, NM(338), SITE(147191))) * (mph_88779 ? 3.2808 : 1.0)))), TX(183), ft_88805}), (mph_88779 ? TX(13774) : TX(13775)), Value(0.0), peak3_88802}), listed({glue({(less(up6_88795, Value(0.05), 1) ? TX(4406) : (less(up6_88795, Value((-0.05)), 0) ? TX(4407) : TX(26))), ({ const Value t228711 = Value(std::fabs(num(up6_88795))); ({ const Value t228712[] = {Value(1.0)}; invoke(t228711, NM(145), SITE(147192), t228712, uint32_t(1)); }); }), TX(1728)}), TX(13776), Value(0.0), wedge2_88803}), listed({(truthy(get(o_88791, NM(443), SITE(147195))) ? glue({TX(13765), (mph_88779 ? Value((Jround(((num(get(o_88791, NM(443), SITE(147193))) / 1.609) / 5.0)) * 5.0)) : get(o_88791, NM(443), SITE(147194)))}) : TX(13766)), TX(13769)}), listed({glue({TX(13779), ({ const Value t228713 = Value(f15769(get(self, NM(3142), SITE(147196)), mph_88779)); ({ const Value t228714[] = {Value(1.0)}; invoke(t228713, NM(145), SITE(147197), t228714, uint32_t(1)); }); }), TX(183), len_88806}), glue({TX(13780), len_88806})})}), x_88774, m3_88799, l_88797, e_88798);
if (truthy(two6_88782)) {
{
Value q2_88890 = ({ const Value t228715 = get(self, NM(2278), SITE(147198)); truthy(t228715) ? t228715 : Value(object()); }); double fast_88891 = (mph_88779 ? 60.0 : 100.0);
if (pour_88809) {
(void)({ const Value t228716[] = {l_88797, Value((y_88794 + 18.0))}; call(level2_88812, undefined, t228716, uint32_t(2)); });
}
(void)f15771((y_88794 + 18.0), listed({listed({fuel2_88810, FUEL0_88811, (pour_88809 ? TX(13770) : Value(0.0))}), listed({({ const Value t228720 = ({ Value t228718; t228718 = ({ const Value t228719 = get(self, NM(3540), SITE(147199)); if (t228719.none()) goto L228717; get(t228719, NM(60), SITE(147200)); }); L228717: t228718; }); truthy(t228720) ? t228720 : TX(26); }), ({ const Value t228723 = ({ const Value t228721 = G.U_107; ({ const Value t228722[] = {Value(88.8)}; invoke(t228721, NM(414), SITE(147201), t228722, uint32_t(1)); }); }); ({ const Value t228724[] = {regex(TX(13777), ""), TX(13778)}; invoke(t228723, NM(1497), SITE(147202), t228724, uint32_t(2)); }); })}), listed({(!looseEqual(get(q2_88890, NM(907), SITE(147206)), null) ? glue({TX(13781), Value(fast_88891), TX(183), ({ const Value t228725 = get(q2_88890, NM(907), SITE(147203)); ({ const Value t228726[] = {Value((less(get(q2_88890, NM(907), SITE(147204)), Value(99.9), 0) ? (1.0 + double((m3_88799 > 400.0))) : 0.0))}; invoke(t228725, NM(145), SITE(147205), t228726, uint32_t(1)); }); }), TX(2641)}) : TX(26)), glue({TX(13781), Value(fast_88891), TX(13783), ((m3_88799 > 400.0) ? Value(8.0) : TX(26)), TX(2641)})}), listed({(less(get(q2_88890, NM(38), SITE(147209)), Value(1.0), 1) ? glue({TX(4536), ({ const Value t228727 = G.U_107; ({ const Value t228728[] = {get(q2_88890, NM(38), SITE(147207))}; invoke(t228727, NM(141), SITE(147208), t228728, uint32_t(1)); }); })}) : TX(26)), TX(13784)}), listed({(less(get(t_88773, NM(2251), SITE(147211)), Value(0.0), 1) ? glue({TX(13767), Value(Jround(f15769(Value((num(get(t_88773, NM(2251), SITE(147210))) * 1000.0)), mph_88779))), (narrow2_88804 ? TX(26) : add(TX(183), len_88806))}) : TX(26)), glue({TX(13785), (narrow2_88804 ? TX(26) : add(TX(183), len_88806))})})}), x_88774, m3_88799, l_88797, e_88798);
}
}
if (truthy(prof_88784)) {
(void)({ Value t228729 = made(SHAPE(1781), {Value(0.0), Value((num(h4_88776) - prof_88784)), w_88775, Value(prof_88784)}); Value t228730 = get(self, NM(90), SITE(147212)); f2203(x_88774, t228729, t228730, made(SHAPE(2216), {get(self, NM(1680), SITE(147213)), get(self, NM(68), SITE(147214)), Value((mph_88779 ? 16.0 : 12.0)), (mph_88779 ? TX(640) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 138536
Value w15773(const Call& c) { (void)c;     Value a2_88846 = c[0]; Value b_88847 = c[1]; 
return add(a2_88846, b_88847);
}
// function 138557
Value w15776(const Call& c) { (void)c;   const Value x_88774 = c.fn->held_()[0]; const Value X_88853 = c.fn->held_()[1]; const Value Y_88854 = c.fn->held_()[2];  const Value t228799 = listOf(c[0]); Value a2_88855 = element(t228799, 0.0); Value b_88856 = element(t228799, 1.0); Value k_88857 = c[1]; 
return (truthy(k_88857) ? ({ const Value t228800 = x_88774; ({ const Value t228801[] = {add(X_88853, a2_88855), add(Y_88854, b_88856)}; invoke(t228800, NM(138), SITE(147282), t228801, uint32_t(2)); }); }) : ({ const Value t228802 = x_88774; ({ const Value t228803[] = {add(X_88853, a2_88855), add(Y_88854, b_88856)}; invoke(t228802, NM(139), SITE(147283), t228803, uint32_t(2)); }); }));
}
// function 140285
Value w15949(const Call& c) { (void)c;     const Value t229818 = listOf(c[0]); Value n3_89272 = element(t229818, 0.0); Value name_89273 = element(t229818, 1.0); Value note2_89274 = element(t229818, 2.0); Value price2_89275 = element(t229818, 3.0); Value joke_89276 = element(t229818, 4.0); Value too_89277 = element(t229818, 5.0); 
return made(SHAPE(2231), {n3_89272, name_89273, note2_89274, price2_89275, Value(!!truthy(joke_89276)), listed({TX(2311), too_89277}), Value(true)});
}
// show 140634
Value w15990(const Call& c) { (void)c;     Value s2_89341 = c[0]; Value t229981 = c[1]; if (t229981.undef()) t229981 = Value(4.0); Value n3_89342 = t229981; 
return made(SHAPE(2237), {TX(2937), n3_89342, glue({TX(13862), n3_89342, TX(13863)}), Value(true)});
}
// horn 141101
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89533 = c[0]; Value id_89534 = c[1]; Value n3_89535 = c[2]; 
(void)({ const Value t230551[] = {s2_89533}; call(G.free2_4308, undefined, t230551, uint32_t(1)); });
Value c2_89536 = ({ const Value t230552[] = {s2_89533, id_89534}; call(G.own7_4244, undefined, t230552, uint32_t(2)); }); Value h4_89537 = ({ const Value t230553[] = {Value(num(n3_89535))}; call(G.hornAt_4256, undefined, t230553, uint32_t(1)); });
(void)({ const Value t230554[] = {({ const Value t230558 = ({ const Value t230555 = c2_89536; !truthy(t230555) ? t230555 : Value(!truthy(get(c2_89536, NM(1804), SITE(148638)))); }); !truthy(t230558) ? t230558 : Value(({ Value t230557 = get(c2_89536, NM(892), SITE(148639)); less(t230557, ({ const Value t230556[] = {s2_89533}; call(G.stamp2_4243, undefined, t230556, uint32_t(1)); }), 2); })); }), TX(2634)}; call(G.need2_4307, undefined, t230554, uint32_t(2)); });
(void)({ const Value t230559[] = {({ const Value t230563 = h4_89537; !truthy(t230563) ? t230563 : ({ const Value t230561 = ({ const Value t230560[] = {get(c2_89536, NM(78), SITE(148640))}; call(G.hornsFor_4258, undefined, t230560, uint32_t(1)); }); ({ const Value t230562[] = {h4_89537}; invoke(t230561, NM(241), SITE(148641), t230562, uint32_t(1)); }); }); }), TX(13980)}; call(G.need2_4307, undefined, t230559, uint32_t(2)); });
(void)({ const Value t230564[] = {Value(({ Value t230565 = get(c2_89536, NM(753), SITE(148642)); !equal(t230565, get(h4_89537, NM(86), SITE(148643))); })), TX(13981)}; call(G.need2_4307, undefined, t230564, uint32_t(2)); });
(void)({ const Value t230567 = s2_89533; Value t230566 = get(t230567, NM(3600), SITE(148644)); if (!truthy(t230566)) { t230566 = Value(array()); set(t230567, NM(3600), t230566, SITE(148645)); } t230566; });
Value k_89538 = ({ const Value t230568 = get(s2_89533, NM(3600), SITE(148646)); ({ const Value t230569[] = {get(h4_89537, NM(86), SITE(148647))}; invoke(t230568, NM(328), SITE(148648), t230569, uint32_t(1)); }); });
if (less(k_89538, Value(0.0), 0)) {
{
(void)({ const Value t230570[] = {s2_89533, get(h4_89537, NM(452), SITE(148649))}; call(G.cash_4310, undefined, t230570, uint32_t(2)); });
(void)f4391(s2_89533, Value((-num(get(h4_89537, NM(452), SITE(148650))))), TX(2745));
}
} else {
(void)({ const Value t230571 = get(s2_89533, NM(3600), SITE(148651)); ({ const Value t230572[] = {k_89538, Value(1.0)}; invoke(t230571, NM(284), SITE(148652), t230572, uint32_t(2)); }); });
}
if (truthy(({ const Value t230573[] = {c2_89536}; call(G.hornOf_4257, undefined, t230573, uint32_t(1)); }))) {
(void)({ const Value t230574 = get(s2_89533, NM(3600), SITE(148653)); ({ const Value t230575[] = {get(c2_89536, NM(753), SITE(148654))}; invoke(t230574, NM(5), SITE(148655), t230575, uint32_t(1)); }); });
}
(void)({ const Value t230576 = get(h4_89537, NM(86), SITE(148656)); set(c2_89536, NM(753), t230576, SITE(148657)); t230576; });
if (less(k_89538, Value(0.0), 0)) {
(void)({ const Value t230577[] = {s2_89533, (truthy(get(h4_89537, NM(1935), SITE(148666))) ? ({ const Value t230578[] = {s2_89533, TX(13982), listed({glue({get(h4_89537, NM(18), SITE(148658)), TX(13983), ({ const Value t230579[] = {get(c2_89536, NM(78), SITE(148659))}; call(G.the_4171, undefined, t230579, uint32_t(1)); }), TX(2585), ({ const Value t230580[] = {get(h4_89537, NM(452), SITE(148660))}; call(G.money_4150, undefined, t230580, uint32_t(1)); }), TX(13984)}), glue({TX(13985), ({ const Value t230581[] = {get(h4_89537, NM(18), SITE(148661))}; call(G.low6_4215, undefined, t230581, uint32_t(1)); }), TX(13986)})})}; call(G.say2_4159, undefined, t230578, uint32_t(3)); }) : ({ const Value t230582[] = {s2_89533, TX(302), listed({glue({TX(13987), ({ const Value t230583[] = {get(c2_89536, NM(78), SITE(148662))}; call(G.the_4171, undefined, t230583, uint32_t(1)); }), TX(2588), ({ const Value t230584[] = {get(h4_89537, NM(18), SITE(148663))}; call(G.low6_4215, undefined, t230584, uint32_t(1)); }), TX(13988)}), glue({get(h4_89537, NM(18), SITE(148664)), TX(2680), ({ const Value t230585[] = {get(h4_89537, NM(452), SITE(148665))}; call(G.money_4150, undefined, t230585, uint32_t(1)); }), TX(13989)})})}; call(G.say2_4159, undefined, t230582, uint32_t(3)); }))}; call(G.note_4217, undefined, t230577, uint32_t(2)); });
}
return undefined;
}
// dial 141528
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89656 = c[0]; Value v_89657 = c[1]; 
Value e_89658 = get(s2_89656, NM(1899), SITE(149081));
(void)({ const Value t231159[] = {({ const Value t231161 = ({ const Value t231160 = e_89658; !truthy(t231160) ? t231160 : Value(equal(get(e_89658, NM(1681), SITE(149082)), TX(3064))); }); !truthy(t231161) ? t231161 : get(e_89658, NM(1920), SITE(149083)); }), TX(14104)}; call(G.need2_4307, undefined, t231159, uint32_t(2)); });
(void)(v_89657 = ({ const Value t231162[] = {Value(num(v_89657))}; call(G.r2_4147, undefined, t231162, uint32_t(1)); }));
Value c2_89659 = ({ Value t231163 = G.CLASSES_4187; element(t231163, get(e_89658, NM(1925), SITE(149084))); });
if (truthy(({ const Value t231164 = c2_89659; !truthy(t231164) ? t231164 : Value(equal(get(e_89658, NM(1300), SITE(149085)), Value(2.0))); }))) {
(void)(v_89657 = ({ const Value t231165[] = {v_89657, get(c2_89659, NM(1023), SITE(149086)), get(c2_89659, NM(587), SITE(149087))}; call(G.clamp28_4146, undefined, t231165, uint32_t(3)); }));
}
(void)({ const Value t231166 = v_89657; set(e_89658, NM(1921), t231166, SITE(149088)); t231166; });
return undefined;
}
// function 142567
Value w16214(const Call& c) { (void)c;     Value c2_89772 = c[0]; 
return get(c2_89772, NM(78), SITE(149304));
}
// helmet 146351
Value w16863(const Call& c) { (void)c;     Value p_91167 = c[0]; Value t235593 = c[1]; if (t235593.undef()) t235593 = TX(14877); Value c2_91168 = t235593; 
(void)({ const Value t235594 = p_91167; ({ const Value t235595[] = {TX(14878), ({ const Value t235596 = p_91167; ({ const Value t235597[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3757)}), listed({Value(1.0), c2_91168})}; invoke(t235596, NM(192), SITE(153282), t235597, uint32_t(6)); }); })}; invoke(t235594, NM(755), SITE(153283), t235595, uint32_t(2)); }); });
(void)({ const Value t235598 = p_91167; ({ const Value t235599[] = {TX(14879), TX(14826)}; invoke(t235598, NM(755), SITE(153284), t235599, uint32_t(2)); }); });
(void)({ const Value t235600 = p_91167; ({ const Value t235601[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3609), Value(0.014)}; invoke(t235600, NM(156), SITE(153285), t235601, uint32_t(3)); }); });
return undefined;
}
// state 147509
Value w17022(const Call& c) { (void)c;      
return made(SHAPE(1985), {Value(0.0)});
}
// function 147746
Value w17074(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91702 = c.fn->held_()[0]; const Value G14_91703 = c.fn->held_()[1]; const Value pitch_91704 = c.fn->held_()[2]; const Value j_91706 = c.fn->held_()[3]; const Value o_91707 = c.fn->held_()[4];  Value p2_91709 = c[0]; 
return ({ const Value t237094 = G.outside3_3791; const Value t237095 = element(t237094, get(d_91702, NM(107), SITE(154267))); ({ const Value t237096[] = {p2_91709, made(SHAPE(611), {get(G14_91703, NM(507), SITE(154268)), get(G14_91703, NM(509), SITE(154269)), get(get(G14_91703, NM(508), SITE(154270)), NM(97), SITE(154271))}), pitch_91704, j_91706, o_91707}; call(t237095, t237094, t237096, uint32_t(5)); }); });
}
// function 148809
Value w17124(const Call& c) { Globals& G = *now_; (void)c;     const Value t237340 = listOf(c[0]); Value t_91868 = element(t237340, 0.0); Value q2_91869 = tail(t237340, 1); 
return ({ Arr* t237341 = array(2); t237341->push(Value(Jmax(0.6, (num(t_91868) - G.HALF7_4655)))); spread(t237341, q2_91869); Value{t237341}; });
}
// function 149333
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92058 = c[0]; 
const Value t237749 = c2_92058; needObject(t237749); Value P14_92059 = get(t237749, NM(601), SITE(154757)); Value G14_92060 = get(t237749, NM(398), SITE(154758)); Value r_92061 = get(get(G14_92060, NM(330), SITE(154759)), NM(97), SITE(154760)); double e_92062 = (num(get(P14_92059, NM(37), SITE(154761))) - 0.7); double a2_92063 = (({ Value t237750 = get(P14_92059, NM(99), SITE(154762)); (num(t237750) - (num(get(G14_92060, NM(11), SITE(154763))) / 2.0)); }) + 0.1); Value k_92064 = ({ const Value t237751[] = {TX(925), Value(e_92062), made(SHAPE(803), {made(SHAPE(171), {Value(1.0)})})}; construct(G.Way2_4423, t237751, uint32_t(3)); }); Value h4_92065 = ({ const Value t237752[] = {TX(2710), get(P14_92059, NM(420), SITE(154764))}; construct(G.Way2_4423, t237752, uint32_t(2)); });
(void)({ const Value t237755 = ({ const Value t237753 = k_92064; ({ const Value t237754[] = {Value(a2_92063), Value(1.0)}; invoke(t237753, NM(886), SITE(154765), t237754, uint32_t(2)); }); }); ({ const Value t237756[] = {Value(1.0)}; invoke(t237755, NM(613), SITE(154766), t237756, uint32_t(1)); }); });
Value t0_92066 = get(k_92064, NM(93), SITE(154767));
(void)({ const Value t237761 = ({ const Value t237759 = ({ const Value t237757 = k_92064; ({ const Value t237758[] = {TX(773), Value(3.0)}; invoke(t237757, NM(890), SITE(154768), t237758, uint32_t(2)); }); }); ({ const Value t237760[] = {Value(e_92062), Value(1.2)}; invoke(t237759, NM(886), SITE(154769), t237760, uint32_t(2)); }); }); ({ const Value t237762[] = {Value(1.0)}; invoke(t237761, NM(82), SITE(154770), t237762, uint32_t(1)); }); });
Value t1_92067 = get(k_92064, NM(93), SITE(154771));
Value k2_92068 = ({ const Value t237763[] = {TX(925), Value(e_92062), made(SHAPE(2402), {add(t1_92067, Value(1.0)), Value(1.0)})}; construct(G.Way2_4423, t237763, uint32_t(3)); });
(void)({ const Value t237766 = ({ const Value t237764 = k2_92068; ({ const Value t237765[] = {Value(a2_92063), Value(1.1)}; invoke(t237764, NM(886), SITE(154772), t237765, uint32_t(2)); }); }); ({ const Value t237767[] = {Value(1.0)}; invoke(t237766, NM(613), SITE(154773), t237767, uint32_t(1)); }); });
Value t2_92069 = get(k2_92068, NM(93), SITE(154774));
(void)({ const Value t237772 = ({ const Value t237770 = ({ const Value t237768 = k2_92068; ({ const Value t237769[] = {TX(773), Value(3.4)}; invoke(t237768, NM(890), SITE(154775), t237769, uint32_t(2)); }); }); ({ const Value t237771[] = {Value(e_92062), Value(1.2)}; invoke(t237770, NM(886), SITE(154776), t237771, uint32_t(2)); }); }); ({ const Value t237773[] = {Value(1.0)}; invoke(t237772, NM(82), SITE(154777), t237773, uint32_t(1)); }); });
(void)({ const Value t237786 = ({ const Value t237784 = ({ const Value t237782 = ({ const Value t237780 = ({ const Value t237778 = ({ const Value t237776 = ({ const Value t237774 = h4_92065; ({ const Value t237775[] = {t0_92066}; invoke(t237774, NM(903), SITE(154778), t237775, uint32_t(1)); }); }); ({ const Value t237777[] = {Value((-1.0))}; invoke(t237776, NM(613), SITE(154779), t237777, uint32_t(1)); }); }); ({ const Value t237779[] = {TX(743), Value(2.4)}; invoke(t237778, NM(890), SITE(154780), t237779, uint32_t(2)); }); }); ({ const Value t237781[] = {t2_92069}; invoke(t237780, NM(903), SITE(154781), t237781, uint32_t(1)); }); }); ({ const Value t237783[] = {Value((-1.0))}; invoke(t237782, NM(613), SITE(154782), t237783, uint32_t(1)); }); }); ({ const Value t237785[] = {TX(452), Value(2.6)}; invoke(t237784, NM(890), SITE(154783), t237785, uint32_t(2)); }); }); invoke(t237786, NM(82), SITE(154784), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(k2_92068, NM(93), SITE(154785)), listed({listed({add(t0_92066, Value(0.3)), TX(925), TX(15086)}), listed({add(t2_92069, Value(1.0)), TX(2710), TX(15087)})}), listed({listed({Value(0.0), TX(4091), Value((-6.0)), Value(0.15), t0_92066}), listed({add(t1_92067, Value(1.0)), TX(4091), Value((-6.0)), Value(0.15), t2_92069})}), Value(function(w17201, "at", 1, {t1_92067, k_92064, k2_92068, h4_92065, r_92061, G14_92060, c2_92058}, 0))});
}
// ctx 149948
Value w17305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_92316 = get(self, NM(92), SITE(155367));
return (truthy(({ Value t238477; t238477 = ({ const Value t238478 = s2_92316; if (t238478.none()) goto L238476; const Value t238479 = get(t238478, NM(757), SITE(155370)); if (t238479.none()) goto L238476; call(t238479, t238478, nullptr, uint32_t(0)); }); L238476: t238477; })) ? get(get(s2_92316, NM(155), SITE(155368)), NM(3377), SITE(155369)) : null);
}
// back 151198
Value w17518(const Call& c) { (void)c;     Value p_92925 = c[0]; Value P14_92926 = c[1]; 
return ({ const Value t240589 = p_92925; ({ const Value t240590[] = {add(get(P14_92926, NM(97), SITE(157444)), Value(0.15)), Value(0.02), Value(function(w17519, "", 1, {}, 2))}; invoke(t240589, NM(404), SITE(157445), t240590, uint32_t(3)); }); });
}
// function 151809
Value w17617(const Call& c) { (void)c;   const Value look7_93146 = c.fn->held_()[0]; const Value m3_93145 = c.fn->held_()[1]; const Value T4_93147 = c.fn->held_()[2];  Value x_93148 = c[0]; Value k_93149 = c[1]; 
return f465(x_93148, Value(0.0), Value(0.0), k_93149, ({ Obj* t241129 = object(3); copyInto(t241129, look7_93146); copyInto(t241129, m3_93145); t241129->put(NM(94), T4_93147); Value{t241129}; }));
}
// sky 151820
Value w17621(const Call& c) { Globals& G = *now_; (void)c;     Value p_93170 = c[0]; Value b_93171 = c[1]; 
return ({ const Value t241146 = p_93170; ({ const Value t241147[] = {element(b_93171, 0.0), Value(G.DEEP5_4784), Value(({ Value t241148 = element(b_93171, 1.0); (num(t241148) - num(element(b_93171, 0.0))); })), Value(({ double t241149 = G.HIGH8_4783; (t241149 - G.DEEP5_4784); })), ({ const Value t241150 = p_93170; ({ const Value t241151[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4783), listed({Value(0.0), TX(15244)}), listed({Value(0.5), TX(15245)}), listed({Value(1.0), TX(15246)})}; invoke(t241150, NM(192), SITE(157882), t241151, uint32_t(7)); }); }), Value(0.0)}; invoke(t241146, NM(97), SITE(157883), t241147, uint32_t(6)); }); });
}
// box 151876
Value w17629(const Call& c) { (void)c;     Value v_93215 = c[0]; 
return listed({Value((((-num(v_93215)) / 2.0) - 0.4)), Value(((num(v_93215) / 2.0) + 0.4))});
}
// live 152455
Value w17698(const Call& c) { Globals& G = *now_; (void)c;     Value p_93558 = c[0]; Value c2_93559 = c[1]; 
if (({ Value t242118 = get(c2_93559, NM(93), SITE(158382)); less(t242118, Value(G.COME_4819), 2); })) {
return undefined;
}
Value w_93560 = ({ const Value t242119 = G.bank5_4826; ({ const Value t242120[] = {c2_93559}; invoke(t242119, NM(1204), SITE(158383), t242120, uint32_t(1)); }); }); double at11_93561 = ({ Value t242121 = get(w_93560, NM(76), SITE(158384)); (num(t242121) - num(get(G.TRUCK2_4824, NM(967), SITE(158385)))); }); double a2_93562 = std::asin(num(({ const Value t242122[] = {Value(({ Value t242123 = get(w_93560, NM(603), SITE(158386)); (num(t242123) / num(get(w_93560, NM(1087), SITE(158387)))); }))}; call(G.clamp45_4777, undefined, t242122, uint32_t(1)); }))); double rear2_93563 = ({ double t242125 = ({ Value t242124 = (truthy(get(w_93560, NM(445), SITE(158390))) ? get(w_93560, NM(89), SITE(158388)) : get(w_93560, NM(76), SITE(158389))); (num(t242124) - num(get(G.TRUCK2_4824, NM(967), SITE(158391)))); }); (t242125 - (num(get(w_93560, NM(1087), SITE(158392))) * std::cos(a2_93562))); }); Value r_93564 = get(element(get(get(w_93560, NM(1353), SITE(158393)), NM(552), SITE(158394)), 0.0), NM(97), SITE(158395)); double y_93565 = (-0.42);
(void)({ const Value t242126 = p_93558; ({ const Value t242127[] = {Value(0.0), Value(y_93565), Value(function(w17699, "", 1, {w_93560, Value(rear2_93563), r_93564, Value(a2_93562), c2_93559}, 2))}; invoke(t242126, NM(404), SITE(158396), t242127, uint32_t(3)); }); });
return undefined;
}
// at11 152946
double f17758(double a2_93776, double y2_93777, double vx_93768, double hz_93769, double H5_93764) { 
return (vx_93768 + (((a2_93776 - vx_93768) * (y2_93777 - hz_93769)) / (H5_93764 - hz_93769)));
}
// function 153169
Value w17771(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93897 = c.fn->held_()[0];  Value p2_93901 = c[0]; 
(void)({ const Value t243158 = p2_93901; ({ const Value t243159[] = {Value(0.0), Value(0.0), Value(1.0), TX(15487)}; invoke(t243158, NM(80), SITE(159405), t243159, uint32_t(4)); }); });
(void)({ const Value t243160 = p2_93901; ({ const Value t243161[] = {Value(0.0), Value(0.0), Value(0.86), TX(3752), G.INK18_4832, Value(0.02)}; invoke(t243160, NM(80), SITE(159406), t243161, uint32_t(6)); }); });
{ double n3_93906 = 0.0;
for (; (n3_93906 < 12.0); (n3_93906 = (n3_93906 + 1.0))) {
{
double a2_93907 = (({ double t243163 = n3_93906; (t243163 * num(G.TAU80_4831)); }) / 12.0); double l_93908 = (truthy(Jmod(n3_93906, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t243164 = p2_93901; ({ const Value t243165[] = {listed({listed({Value((std::sin(a2_93907) * 0.8)), Value((std::cos(a2_93907) * 0.8))}), listed({Value((std::sin(a2_93907) * (0.8 - l_93908))), Value((std::cos(a2_93907) * (0.8 - l_93908)))})}), TX(15488), Value((truthy(Jmod(n3_93906, 3.0)) ? 0.04 : 0.07))}; invoke(t243164, NM(156), SITE(159407), t243165, uint32_t(3)); }); });
}
} }
double sec6_93902 = std::floor(num(T4_93897)); double f3_93903 = (num(T4_93897) - sec6_93902); double m3_93904 = (47.0 + (sec6_93902 / 60.0));
(void)f17772(((9.0 + (m3_93904 / 60.0)) / 12.0), 0.46, 0.1, TX(15489), MISSING, p2_93901);
(void)f17772((m3_93904 / 60.0), 0.7, 0.07, TX(15489), MISSING, p2_93901);
(void)f17772(((sec6_93902 + ((f3_93903 < 0.12) ? ((f3_93903 / 0.12) + (0.25 * std::sin(((f3_93903 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3854), 0.16, p2_93901);
(void)({ const Value t243166 = p2_93901; ({ const Value t243167[] = {Value(0.0), Value(0.0), Value(0.055), TX(15489), Value(0.0)}; invoke(t243166, NM(80), SITE(159408), t243167, uint32_t(5)); }); });
return undefined;
}
// function 153763
Value w17866(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94244 = c.fn->held_()[0];  Value p3_94246 = c[0]; 
(void)({ const Value t243960 = p3_94246; ({ const Value t243961[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t243962 = p3_94246; ({ const Value t243963[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15590)}), listed({Value(0.36), TX(15591)}), listed({Value(0.37), TX(15592)}), listed({Value(1.0), TX(15593)})}; invoke(t243962, NM(192), SITE(159950), t243963, uint32_t(8)); }); }), Value(0.0)}; invoke(t243960, NM(97), SITE(159951), t243961, uint32_t(6)); }); });
(void)({ const Value t243964 = p3_94246; ({ const Value t243965[] = {Value(0.045), Value(0.062), Value(0.02), TX(15594), Value(0.0)}; invoke(t243964, NM(80), SITE(159952), t243965, uint32_t(5)); }); });
(void)({ const Value t243966 = p3_94246; ({ const Value t243967[] = {Value(0.062), Value(0.058), Value(0.017), TX(15595), Value(0.0)}; invoke(t243966, NM(80), SITE(159953), t243967, uint32_t(5)); }); });
(void)({ const Value t243968 = p3_94246; ({ const Value t243969[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15596), Value(0.0)}; invoke(t243968, NM(80), SITE(159954), t243969, uint32_t(5)); }); });
(void)({ const Value t243970 = p3_94246; ({ const Value t243971[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15597), Value(0.0)}; invoke(t243970, NM(97), SITE(159955), t243971, uint32_t(6)); }); });
if (truthy(q2_94244)) {
{
double s2_94247 = 0.031; double big3_94248 = 60.0; Value c2_94249 = ({ const Value t243972 = global(NM(30), SITE(159956)); ({ const Value t243973[] = {TX(303)}; invoke(t243972, NM(591), SITE(159957), t243973, uint32_t(1)); }); });
(void)({ const double t243974 = (5.4 * big3_94248); set(c2_94249, NM(51), Value(t243974), SITE(159958)); t243974; });
(void)({ const double t243975 = (2.6 * big3_94248); set(c2_94249, NM(338), Value(t243975), SITE(159959)); t243975; });
Value o_94250 = ({ const Value t243976[] = {({ const Value t243977 = c2_94249; ({ const Value t243978[] = {TX(304)}; invoke(t243977, NM(592), SITE(159960), t243978, uint32_t(1)); }); }), Value(big3_94248)}; construct(G.Pen6_4855, t243976, uint32_t(2)); });
{ try {
(void)({ const Value t243980 = o_94250; ({ const Value t243981[] = {Value((num(get(c2_94249, NM(51), SITE(159961))) * 0.1)), Value((num(get(c2_94249, NM(338), SITE(159962))) * 0.86)), Value(function(w17867, "", 1, {q2_94244}, 2))}; invoke(t243980, NM(6), SITE(159963), t243981, uint32_t(3)); }); });
(void)({ const Value t243982 = get(p3_94246, NM(0), SITE(159964)); ({ const Value t243983[] = {get(get(p3_94246, NM(0), SITE(159965)), NM(1461), SITE(159966)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243982, NM(152), SITE(159967), t243983, uint32_t(5)); }); });
}
 catch (Thrown& t243979) { (void)t243979; 
} }
(void)({ const Value t243984 = get(p3_94246, NM(0), SITE(159968)); invoke(t243984, NM(54), SITE(159969), nullptr, uint32_t(0)); });
(void)({ const Value t243985 = get(p3_94246, NM(0), SITE(159970)); ({ const Value t243986[] = {Value(1.0), Value((-1.0))}; invoke(t243985, NM(128), SITE(159971), t243986, uint32_t(2)); }); });
(void)({ const Value t243987 = get(p3_94246, NM(0), SITE(159972)); ({ const Value t243988[] = {c2_94249, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_94247)))), Value((5.4 * s2_94247)), Value((2.6 * s2_94247))}; invoke(t243987, NM(152), SITE(159973), t243988, uint32_t(5)); }); });
(void)({ const Value t243989 = get(p3_94246, NM(0), SITE(159974)); invoke(t243989, NM(61), SITE(159975), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 153790
Value w17868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(159979)))) {
(void)({ const Value t243992 = self; invoke(t243992, NM(3753), SITE(159980), nullptr, uint32_t(0)); });
}
const Value t243993 = self; needObject(t243993); Value x_94252 = get(t243993, NM(0), SITE(159981)); Value k_94253 = get(t243993, NM(107), SITE(159982)); Value P14_94254 = get(t243993, NM(601), SITE(159983)); Value t_94255 = get(t243993, NM(93), SITE(159984)); Value p_94256 = ({ const Value t243994[] = {x_94252, k_94253}; construct(G.Pen6_4855, t243994, uint32_t(2)); });
(void)({ const bool t243995 = true; set(p_94256, NM(801), Value(t243995), SITE(159985)); t243995; });
(void)({ const Value t243996 = x_94252; ({ const Value t243997[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243996, NM(1008), SITE(159986), t243997, uint32_t(6)); }); });
(void)({ const Value t243998 = TX(98); set(x_94252, NM(273), t243998, SITE(159987)); t243998; });
(void)({ const Value t243999 = x_94252; ({ const Value t244000[] = {get(self, NM(799), SITE(159988)), Value(0.0), Value(0.0)}; invoke(t243999, NM(152), SITE(159989), t244000, uint32_t(3)); }); });
(void)({ const Value t244001 = p_94256; ({ const Value t244002[] = {Value(0.0), get(self, NM(598), SITE(159990)), Value(function(w17869, "", 1, {P14_94254, t_94255, self}, 2))}; invoke(t244001, NM(6), SITE(159991), t244002, uint32_t(3)); }); });
(void)({ const Value t244003 = TX(1722); set(x_94252, NM(273), t244003, SITE(159992)); t244003; });
(void)({ const Value t244004 = x_94252; ({ const Value t244005[] = {get(self, NM(233), SITE(159993)), Value(0.0), Value(0.0)}; invoke(t244004, NM(152), SITE(159994), t244005, uint32_t(3)); }); });
(void)({ const Value t244006 = TX(98); set(x_94252, NM(273), t244006, SITE(159995)); t244006; });
return undefined;
}
// count 153998
Value w17897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t244246 = get(self, NM(204), SITE(160166)); ({ const bool t244245 = !truthy(get(self, NM(891), SITE(160165))); set(t244246, NM(2252), Value(t244245), SITE(160167)); t244245; }); });
return undefined;
}
// lit6 154129
Value f17915(Value u_94459, Value v_94460, Value rx_94461, Value ry_94462, Value col_94463, double al_94464, Value y_94451, double X02_94444, Value g_94432, double X_94439, double n3_94447, double Y02_94445, double Y_94440) { 
return ({ double t244576 = ((((X02_94444 + (num(u_94459) * num(g_94432))) - X_94439) / n3_94447) + 1.0); double t244577 = ((((Y02_94445 - (num(v_94460) * num(g_94432))) - Y_94440) / n3_94447) + 1.0); double t244578 = ((num(rx_94461) * num(g_94432)) / n3_94447); f1825(y_94451, Value(t244576), Value(t244577), Value(t244578), Value(((num(ry_94462) * num(g_94432)) / n3_94447)), col_94463, Value(al_94464)); });
}
// pumpAt 154361
Value w17950(const Call& c) { Globals& G = *now_; (void)c;     Value p_94642 = c[0]; Value a2_94643 = c[1]; Value n3_94644 = c[2]; Value t244820 = c[3]; if (t244820.undef()) t244820 = Value((G.BACK5_4908 - 0.06)); Value y_94645 = t244820; 
return ({ const Value t244821 = p_94642; ({ const Value t244822[] = {a2_94643, y_94645, Value(function(w17951, "", 1, {n3_94644}, 2))}; invoke(t244821, NM(404), SITE(160494), t244822, uint32_t(3)); }); });
}
// lines 154451
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value p_94699 = c[0]; Value a2_94700 = c[1]; Value y_94701 = c[2]; Value w_94702 = c[3]; Value n3_94703 = c[4]; Value t244984 = c[5]; if (t244984.undef()) t244984 = TX(15704); Value c2_94704 = t244984; 
{ double i_94705 = 0.0;
for (; less(Value(i_94705), n3_94703, 0); (i_94705 = (i_94705 + 1.0))) {
(void)({ const Value t244986 = p_94699; ({ const Value t244987[] = {a2_94700, Value((num(y_94701) - (i_94705 * 0.0095))), Value((num(w_94702) * (({ double t244989 = i_94705; (t244989 == (num(n3_94703) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t244988[] = {Value(i_94705), Value(double(i32((num(a2_94700) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244988, uint32_t(2)); }))))))), Value(0.0034), c2_94704, Value(0.0)}; invoke(t244986, NM(97), SITE(160554), t244987, uint32_t(6)); }); });
} }
return undefined;
}
// one7 154458
Value f17963(Value p_94714, double w_94710, double h4_94711, Value k_94708, Value q2_94707) { 
return ({ const Value t245036 = p_94714; ({ const Value t245037[] = {Value((w_94710 / 2.0)), Value((h4_94711 - (0.06 * num(k_94708)))), Value(function(w17964, "", 1, {q2_94707}, 2))}; invoke(t245036, NM(6), SITE(160584), t245037, uint32_t(3)); }); });
}
// heardshop 154725
Value w17998(const Call& c) { (void)c;     Value q2_94810 = c[0]; 
return made(SHAPE(2504), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4123), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2689), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(674), Value((-3.0)), Value(0.3)})}), Value(function(w17999, "back", 3, {}, 2)), Value(function(w18002, "live", 2, {q2_94810}, 2))});
}
// function 155255
Value w18091(const Call& c) { (void)c;   const double u_95037 = num(c.fn->held_()[0]); const Value k_95036 = c.fn->held_()[1];  Value x_95038 = c[0]; Value m3_95039 = c[1]; 
{ double i_95040 = 0.0;
for (; (i_95040 < 5.0); (i_95040 = (i_95040 + 1.0))) {
{
double v_95041 = (u_95037 - (i_95040 * 0.05));
if ((v_95041 > 0.0)) {
(void)({ double t245973 = ((-(0.12 + ((v_95041 * 1.0) * num(k_95036)))) * num(m3_95039)); double t245974 = ((-((0.1 * i_95040) + ((0.7 * v_95041) * v_95041))) * num(m3_95039)); double t245975 = (((0.06 + (0.24 * v_95041)) * num(k_95036)) * num(m3_95039)); Value t245976 = listed({Value(222.0), Value(224.0), Value(222.0)}); f52(x_95038, Value(t245973), Value(t245974), t245975, t245976, Value(((0.7 * (1.0 - u_95037)) * Jmin(1.0, (v_95041 * 9.0)))), Value(i_95040)); });
}
}
} }
return undefined;
}
// back 155270
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value p_95043 = c[0]; Value w_95044 = c[1]; Value h4_95045 = c[2]; 
(void)({ const Value t245977[] = {p_95043, Value((-0.1)), add(w_95044, Value(0.2)), h4_95045, TX(15838), TX(15839), Value(0.11), Value(0.34)}; call(G.block5_4926, undefined, t245977, uint32_t(8)); });
(void)({ const Value t245978 = p_95043; ({ const Value t245979[] = {Value((-0.1)), Value(0.0), add(w_95044, Value(0.2)), Value(0.42), TX(15012), Value(0.0)}; invoke(t245978, NM(97), SITE(160951), t245979, uint32_t(6)); }); });
for (Walk t245980(listed({Value(2.3), Value(4.6), Value(6.9)})); t245980.next();) { Value a2_95046 = t245980.now();
{
(void)({ const Value t245981 = p_95043; ({ const Value t245982[] = {Value((num(a2_95046) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3831)}; invoke(t245981, NM(97), SITE(160952), t245982, uint32_t(5)); }); });
{ double i_95047 = 0.0;
for (; (i_95047 < 3.0); (i_95047 = (i_95047 + 1.0))) {
(void)({ const Value t245984 = p_95043; ({ const Value t245985[] = {add(a2_95046, Value((i_95047 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t245986 = p_95043; ({ const Value t245987[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15840)}), listed({Value(1.0), TX(2494)})}; invoke(t245986, NM(192), SITE(160953), t245987, uint32_t(6)); }); }), G.INK21_4904}; invoke(t245984, NM(97), SITE(160954), t245985, uint32_t(6)); }); });
} }
{ Box* i_95048 = box(Value(0.0));
for (bool t245988 = false;; t245988 = true) { if (t245988) { i_95048 = box(i_95048->v); (i_95048->v = Value((num(i_95048->v) + 1.0)));
 } if (!less(i_95048->v, Value(4.0), 0)) break;
(void)({ const Value t245989 = p_95043; ({ const Value t245990[] = {({ Value t245991 = add(a2_95046, Value(0.14)); add(t245991, Value((num(i_95048->v) * 0.42))); }), Value(1.36), Value(function(w18094, "", 1, {Value(reinterpret_cast<uint64_t>(i_95048), 0), a2_95046}, 2))}; invoke(t245989, NM(404), SITE(160955), t245990, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245992 = p_95043; ({ const Value t245993[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15841), G.INK21_4904}; invoke(t245992, NM(97), SITE(160956), t245993, uint32_t(6)); }); });
(void)({ const Value t245994 = p_95043; ({ const Value t245995[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15842), G.INK21_4904}; invoke(t245994, NM(97), SITE(160957), t245995, uint32_t(6)); }); });
(void)({ const Value t245996 = p_95043; ({ const Value t245997[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15842), G.INK21_4904}; invoke(t245996, NM(97), SITE(160958), t245997, uint32_t(6)); }); });
(void)({ const Value t245998 = p_95043; ({ const Value t245999[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_4904, Value(0.02)}; invoke(t245998, NM(156), SITE(160959), t245999, uint32_t(3)); }); });
(void)({ const Value t246000[] = {p_95043, w_95044, TX(15843), Value(0.3)}; call(G.tarmac2_4925, undefined, t246000, uint32_t(4)); });
(void)({ const Value t246001 = p_95043; ({ const Value t246002[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15844), Value(0.04)}; invoke(t246001, NM(146), SITE(160960), t246002, uint32_t(7)); }); });
return undefined;
}
// function 155662
Value w18171(const Call& c) { Globals& G = *now_; (void)c;     Value __95244 = c[0]; Value n3_95245 = c[1]; 
return glue({TX(13829), ({ const Value t246528 = Value(({ double t246527 = num(n3_95245); (t246527 / num(element(get(get(G.U_107, NM(524), SITE(161260)), NM(2189), SITE(161261)), 0.0))); })); ({ const Value t246529[] = {Value(2.0)}; invoke(t246528, NM(145), SITE(161262), t246529, uint32_t(1)); }); }), TX(15926)});
}
// function 156085
Value w18228(const Call& c) { (void)c;   const Value e_95334 = c.fn->held_()[0];  Value c2_95346 = c[0]; 
return Value(({ Value t247122 = get(c2_95346, NM(1), SITE(161923)); equal(t247122, get(get(e_95334, NM(192), SITE(161924)), NM(898), SITE(161925))); }));
}
// function 156086
Value w18231(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95334 = c.fn->held_()[0];  Value w_95349 = c[0]; 
return ({ const Value t247128 = ({ const Value t247126 = element(element(get(({ Value t247125 = G.KITS_161; element(t247125, get(e_95334, NM(1065), SITE(161931))); }), NM(1784), SITE(161932)), w_95349), 0.0); ({ const Value t247127[] = {TX(2631)}; invoke(t247126, NM(45), SITE(161933), t247127, uint32_t(1)); }); }); ({ const Value t247129[] = {Value(function(w18232, "", 1, {e_95334}, 2))}; invoke(t247128, NM(268), SITE(161934), t247129, uint32_t(1)); }); });
}
// function 156305
Value w18339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95582 = c[0]; 
return ({ const Value t247878 = self; ({ const Value t247879[] = {c2_95582}; invoke(t247878, NM(1345), SITE(162689), t247879, uint32_t(1)); }); });
}
// function 156892
Value w18386(const Call& c) { (void)c;      
return f5398(true);
}
// function 157256
Value w18434(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248444 = G.host3_4965; ({ const Value t248445[] = {TX(2555), made(SHAPE(948), {Value(6.0), Value(1.0)})}; invoke(t248444, NM(2174), SITE(163203), t248445, uint32_t(2)); }); });
}
// flip3 157422
Value w18472(const Call& c) { Globals& G = *now_; (void)c;     Value k_95715 = c[0]; Value t248594 = c[1]; if (t248594.undef()) t248594 = Value(2.0); Value n3_95716 = t248594; 
return f5415(k_95715, Value(Jmod(num(add(element(get(G.S36_4984, NM(2184), SITE(163353)), k_95715), Value(1.0))), num(n3_95716))));
}
// function 157652
Value w18547(const Call& c) { (void)c;     const Value t249013 = listOf(c[0]); Value a2_95823 = element(t249013, 0.0); Value b_95824 = element(t249013, 1.0); 
return glue({TX(4402), b_95824, TX(4405), a2_95823, TX(4408)});
}
// function 158310
Value w18685(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5053, undefined, nullptr, uint32_t(0));
}
// function 159031
Value w18735(const Call& c) { (void)c;     Value e_95993 = c[0]; 
return ({ const Value t249837 = e_95993; invoke(t249837, NM(2218), SITE(164512), nullptr, uint32_t(0)); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f51, "trains.js:11 r"}, {(const void*)w51, "trains.js:11 r"},
{(const void*)f63, "shadows.js:28 h4"},
{(const void*)w107, "germanykit.js:24 panes"},
{(const void*)f205, "alpsview.js:105 ride"},
{(const void*)w298, "road.js:151 function"},
{(const void*)f314, "road.js:24 kind3"},
{(const void*)f357, "road.js:172 classOf2"},
{(const void*)f435, "roadcars.js:119 box10"},
{(const void*)f493, "figure.js:186 thing"},
{(const void*)w699, "stationroom.js:73 function"},
{(const void*)f735, "roadstop.js:32 boxes"},
{(const void*)w792, "restplace.js:43 function"},
{(const void*)w895, "stationlocal.js:93 function"},
{(const void*)w932, "stationlocal.js:120 function"},
{(const void*)g963, "stationlocal.js:131 function"}, {(const void*)w963, "stationlocal.js:131 function"},
{(const void*)w1157, "stationwild.js:64 function"},
{(const void*)g1174, "stationrest.js:45 each"}, {(const void*)w1174, "stationrest.js:45 each"},
{(const void*)g1189, "stationrest.js:52 function"}, {(const void*)w1189, "stationrest.js:52 function"},
{(const void*)w1216, "stationrest.js:63 function"},
{(const void*)g1303, "stationplays.js:25 chat"}, {(const void*)w1303, "stationplays.js:25 chat"},
{(const void*)w1331, "stationmoon.js:17 function"},
{(const void*)g1333, "stationmoon.js:19 function"}, {(const void*)w1333, "stationmoon.js:19 function"},
{(const void*)f1417, "stationlife.js:236 leash"},
{(const void*)f1603, "carart.js:1419 disc"},
{(const void*)f1651, "groundwork.js:11 grow3"},
{(const void*)f1672, "roadpaint.js:17 put5"},
{(const void*)f1688, "roadpaint.js:40 slabs"},
{(const void*)w1695, "roadpaint.js:48 function"},
{(const void*)f1725, "roadpaint.js:71 wide4"},
{(const void*)w1732, "roadpaint.js:75 function"},
{(const void*)w1742, "roadpaint.js:82 function"},
{(const void*)f1834, "light.js:60 die2"},
{(const void*)f1886, "roadview.js:231 edge6"},
{(const void*)f1901, "roadview.js:318 parcels"},
{(const void*)f1995, "roadview.js:487 stroll2"}, {(const void*)w1995, "roadview.js:487 stroll2"},
{(const void*)w2041, "roadview.js:579 function"},
{(const void*)w2056, "roadview.js:607 function"},
{(const void*)f2128, "roadview.js:174 go4"},
{(const void*)f2204, "roadview.js:727 at11"},
{(const void*)w2220, "alpsvillage.js:35 function"},
{(const void*)f2251, "tow.js:14 dim6"}, {(const void*)w2251, "tow.js:14 dim6"},
{(const void*)f2302, "nevadaview.js:315 boards10"},
{(const void*)w2377, "nevadaland.js:161 has"},
{(const void*)w2382, "nevadaland.js:165 function"},
{(const void*)w2409, "nevadacity.js:126 function"},
{(const void*)f2459, "africalittles.js:6 graze"},
{(const void*)w2505, "africaview.js:137 road2"},
{(const void*)w2568, "asiaview.js:109 function"},
{(const void*)w2787, "floridaview.js:329 function"},
{(const void*)f2821, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2821, "floridaplaces.js:102 spanishhouse"},
{(const void*)w2828, "floridaplaces.js:118 function"},
{(const void*)w2893, "mooncity.js:28 function"},
{(const void*)f2912, "mooncity.js:52 y"},
{(const void*)w2960, "mooncity.js:110 function"},
{(const void*)f2996, "mooncity.js:142 t"},
{(const void*)w3085, "moonsky.js:11 before"},
{(const void*)f3104, "moonsky.js:63 heaven3"}, {(const void*)w3104, "moonsky.js:63 heaven3"},
{(const void*)w3130, "moonlockview.js:89 function"},
{(const void*)w3175, "dreamview.js:21 function"},
{(const void*)f3180, "dreamview.js:36 r"},
{(const void*)w3265, "japantokyo.js:13 function"},
{(const void*)f3339, "japantokyo.js:173 hh"},
{(const void*)f3344, "japantokyo.js:175 strip4"},
{(const void*)f3370, "japantokyo.js:217 wetlight"},
{(const void*)w3417, "japansights.js:39 function"},
{(const void*)w3640, "form3.js:114 function"},
{(const void*)f3740, "fans.js:11 X"},
{(const void*)f3765, "meet.js:8 height"}, {(const void*)w3765, "meet.js:8 height"},
{(const void*)f3798, "meet.js:65 lights2"}, {(const void*)w3798, "meet.js:65 lights2"},
{(const void*)w3872, "solid.js:11 function"},
{(const void*)w3897, "solid.js:34 function"},
{(const void*)w3984, "solid.js:86 function"},
{(const void*)f4015, "solid.js:121 see3"},
{(const void*)f4024, "traffic.js:20 glass2"},
{(const void*)f4025, "traffic.js:22 who2"},
{(const void*)w4051, "traffic.js:151 function"},
{(const void*)f4173, "scene.js:194 bone"}, {(const void*)w4173, "scene.js:194 bone"},
{(const void*)f4270, "builder.js:63 over18"},
{(const void*)w4329, "builder.js:34 function"},
{(const void*)f4393, "career.js:185 makeCar"}, {(const void*)w4393, "career.js:185 makeCar"},
{(const void*)w4504, "career.js:664 function"},
{(const void*)w4632, "shoprudy.js:25 function"},
{(const void*)f4674, "shoprudy.js:48 bury"},
{(const void*)w4751, "shopollie.js:55 function"},
{(const void*)w4819, "shopollie.js:161 view"},
{(const void*)w4831, "shopdrive.js:32 function"},
{(const void*)f4833, "shopdrive.js:33 hang"},
{(const void*)w4846, "shopdrive.js:39 function"},
{(const void*)w4892, "shophome.js:57 function"},
{(const void*)w5064, "shopshed.js:254 function"},
{(const void*)w5086, "shopshed.js:272 function"},
{(const void*)f5119, "shopshed.js:300 filmOf"},
{(const void*)w5159, "shopacts.js:31 function"},
{(const void*)f5202, "shopacts.js:87 pipe4"}, {(const void*)w5202, "shopacts.js:87 pipe4"},
{(const void*)w5251, "shoplines.js:39 function"},
{(const void*)w5308, "shopdeal.js:113 function"},
{(const void*)f5313, "shopbig.js:12 start2"},
{(const void*)w5423, "main.js:391 function"},
{(const void*)w5506, "report.js:47 function"},
{(const void*)w5526, "noise.js:2 mix"},
{(const void*)w5552, "motion.js:24 spring"},
{(const void*)f5580, "motion.js:125 thing2"},
{(const void*)w5671, "draw.js:188 setCar"},
{(const void*)w5697, "draw.js:236 function"},
{(const void*)w5850, "dials2.js:365 function"},
{(const void*)w5924, "dials.js:78 crackle"},
{(const void*)w5988, "dials.js:236 band"},
{(const void*)w6050, "dials.js:355 live"},
{(const void*)w6091, "dials.js:391 pos"},
{(const void*)w6236, "germanyview.js:5 sun"},
{(const void*)w6288, "germanyview.js:128 strandkorb"},
{(const void*)w6307, "germanchurches.js:32 draw"},
{(const void*)w6311, "germanchurches.js:40 draw"},
{(const void*)w6415, "alpsview.js:71 skislope"},
{(const void*)f6436, "alpsview.js:96 high4"},
{(const void*)w6455, "alpsview.js:135 football"},
{(const void*)w6478, "alpsview.js:157 snowpoles"},
{(const void*)w6524, "germanysights.js:86 oldskyline"},
{(const void*)w6661, "germanyregions.js:7 autumn"},
{(const void*)w6756, "europe.js:23 birch"},
{(const void*)w6871, "roadfast.js:46 hunt"},
{(const void*)w6896, "roadfast.js:77 function"},
{(const void*)w7054, "massif.js:11 at"},
{(const void*)w7070, "figure.js:19 wave"},
{(const void*)w7137, "figure.js:87 sweep"},
{(const void*)w7232, "wildkin.js:139 iguana"},
{(const void*)w7255, "roadside.js:37 want"},
{(const void*)w7279, "roadside.js:84 function"},
{(const void*)w7416, "roadstop.js:182 merge"},
{(const void*)w7469, "stationwild.js:7 ride2"},
{(const void*)w7479, "stationrest.js:32 function"},
{(const void*)g7507, "stationplays.js:80 function"}, {(const void*)w7507, "stationplays.js:80 function"},
{(const void*)w7683, "stationlife.js:148 stories"},
{(const void*)w7698, "stationlife.js:171 wide"},
{(const void*)w7718, "stationlife.js:187 room_"},
{(const void*)w7779, "stationlife.js:253 dirt"},
{(const void*)w7883, "roadherd.js:61 pieces"},
{(const void*)w7939, "carvents.js:37 function"},
{(const void*)w7948, "carpipes.js:18 function"},
{(const void*)w8008, "roaddust.js:37 soil"},
{(const void*)w8099, "roadage.js:146 moon"},
{(const void*)w8107, "roadage.js:156 bumps"},
{(const void*)w8158, "cloudpaint.js:144 function"},
{(const void*)w8173, "cloudpaint.js:169 mam"},
{(const void*)w8214, "clouds.js:144 drop"},
{(const void*)w8246, "weather.js:141 under"},
{(const void*)f8297, "wild.js:83 put5"},
{(const void*)w8376, "weatherview.js:91 function"},
{(const void*)w8413, "light.js:21 tintOf"},
{(const void*)w8428, "light.js:142 S5"},
{(const void*)w8475, "roadview.js:85 scale"},
{(const void*)w8544, "alpssights.js:42 function"},
{(const void*)w8562, "alpssights.js:71 penstock"},
{(const void*)w8569, "alpssights.js:82 function"},
{(const void*)w8577, "alpssights.js:97 bighotel"},
{(const void*)w8605, "alpsvillage.js:18 function"},
{(const void*)w8698, "alpsregions.js:14 species"},
{(const void*)w8783, "alps.js:49 species"},
{(const void*)w8823, "nevadaview.js:31 ocotillo"},
{(const void*)w9002, "nevadaland.js:74 function"},
{(const void*)w9072, "nevadathird.js:4 night2"},
{(const void*)w9100, "nevadasights.js:21 liner"},
{(const void*)w9142, "nevadasights.js:68 castlepark"},
{(const void*)w9184, "nevadasights.js:119 granitecape"},
{(const void*)f9196, "nevadasights.js:133 W6"},
{(const void*)w9239, "nevadalittles.js:14 manAt"},
{(const void*)w9322, "nevadalittles.js:120 flyfisher"},
{(const void*)w9373, "nevadalittles.js:178 cropduster"},
{(const void*)w9520, "africaplants.js:32 mopane"},
{(const void*)w9697, "africaview.js:53 ferry"},
{(const void*)w9782, "africamarket.js:10 function"},
{(const void*)w9958, "asiaview.js:301 scoot"},
{(const void*)w9968, "asiaview.js:317 bikes"},
{(const void*)f10054, "asiaplaces.js:170 roof4"},
{(const void*)f10151, "africaplaces.js:90 band5"},
{(const void*)w10187, "africaplaces.js:152 function"},
{(const void*)w10216, "africaplaces.js:184 function"},
{(const void*)w10359, "asiabazaar.js:40 kind2"},
{(const void*)w10488, "floridaview.js:143 Y"},
{(const void*)w10569, "floridaview.js:239 shower"},
{(const void*)w10580, "floridaview.js:249 tarpon"},
{(const void*)w10831, "floridacity.js:25 r"},
{(const void*)w10883, "florida.js:68 function"},
{(const void*)w10930, "moonlock.js:29 stateOf"},
{(const void*)w10956, "moonplace.js:48 massifAt"},
{(const void*)w11103, "moontown.js:134 function"},
{(const void*)w11234, "moonlockview.js:123 function"},
{(const void*)w11378, "dream.js:11 upTo"},
{(const void*)w11419, "japankit.js:44 windows2"},
{(const void*)w11518, "japantokyo.js:155 function"},
{(const void*)w11556, "japanplaces.js:17 farmhouse"},
{(const void*)w11637, "japanplaces.js:100 foxes"},
{(const void*)w11737, "japanlittles.js:116 fireworks"},
{(const void*)w11755, "japanlittles.js:133 function"},
{(const void*)w11793, "japanview.js:18 road5"},
{(const void*)w11834, "japan.js:65 species"},
{(const void*)w11876, "stamps.js:24 function"},
{(const void*)w11912, "rails.js:15 function"},
{(const void*)w11921, "rails.js:23 at"},
{(const void*)f11998, "close.js:23 now3"},
{(const void*)f12037, "moon.js:43 F6"}, {(const void*)w12037, "moon.js:43 F6"},
{(const void*)w12064, "moon.js:67 function"},
{(const void*)f12269, "moon.js:222 add9"},
{(const void*)w12285, "moon.js:232 v"},
{(const void*)w12334, "meet.js:1 boards"},
{(const void*)w12359, "loose.js:5 bi"},
{(const void*)f12362, "loose.js:23 h4"},
{(const void*)w12520, "scene.js:162 function"},
{(const void*)w12550, "scene.js:193 at11"},
{(const void*)w12692, "traffic.js:65 put3"},
{(const void*)w12707, "traffic.js:100 lid"},
{(const void*)w12737, "traffic.js:161 spare"},
{(const void*)w12745, "traffic.js:181 back"},
{(const void*)w12750, "traffic.js:190 lid"},
{(const void*)w12841, "traffic.js:343 tops"},
{(const void*)w12912, "traffic.js:469 face"},
{(const void*)w12966, "traffic.js:561 front"},
{(const void*)w13005, "traffic.js:631 dust"},
{(const void*)w13030, "traffic.js:658 back"},
{(const void*)w13031, "traffic.js:658 nose"},
{(const void*)w13121, "eight.js:629 bonnet"},
{(const void*)w13188, "young.js:239 front"},
{(const void*)w13240, "young.js:718 bonnet"},
{(const void*)w13310, "street.js:485 function"},
{(const void*)w13357, "icons.js:273 front"},
{(const void*)w13418, "cars3.js:142 bonnet"},
{(const void*)w13476, "cars2.js:191 dash"},
{(const void*)w13558, "hoods.js:63 draw"},
{(const void*)w13729, "folk.js:7 drop"},
{(const void*)w13748, "sunmap.js:9 look"},
{(const void*)f13760, "others.js:34 n3"},
{(const void*)w13829, "view.js:56 function"},
{(const void*)w13944, "clocks.js:221 function"},
{(const void*)f13963, "clocks.js:267 size2"},
{(const void*)w14007, "room.js:34 function"},
{(const void*)w14025, "room.js:48 ln"},
{(const void*)w14028, "room.js:55 sail"},
{(const void*)w14140, "cab.js:20 css"},
{(const void*)f14149, "cab.js:33 out7"}, {(const void*)w14149, "cab.js:33 out7"},
{(const void*)w14150, "cab.js:41 lowest"},
{(const void*)w14190, "shopwrecks.js:1 plane"},
{(const void*)w14257, "shopthings.js:5 ease7"},
{(const void*)w14404, "shopwrecks.js:99 function"},
{(const void*)w14482, "scene.js:250 act"},
{(const void*)w14565, "scene.js:582 hole"},
{(const void*)w14846, "crowd.js:164 tick"},
{(const void*)w14883, "crowd.js:250 function"},
{(const void*)w15023, "surroundlife.js:115 function"},
{(const void*)w15042, "surroundlife.js:135 function"},
{(const void*)w15207, "surround.js:98 function"},
{(const void*)w15469, "station.js:216 breeze"},
{(const void*)w15510, "announcer.js:18 names"},
{(const void*)f15582, "stage.js:45 say5"},
{(const void*)w15763, "tour.js:153 paint"},
{(const void*)w15773, "tour.js:172 function"},
{(const void*)w15776, "tour.js:173 function"},
{(const void*)w15949, "career.js:277 function"},
{(const void*)w15990, "career.js:421 show"},
{(const void*)w16121, "career.js:535 horn"},
{(const void*)w16159, "career.js:584 dial"},
{(const void*)w16214, "career.js:834 function"},
{(const void*)w16863, "shophome.js:37 helmet"},
{(const void*)w17022, "shopshed.js:80 state"},
{(const void*)w17074, "shopshed.js:155 function"},
{(const void*)w17124, "shopacts.js:169 function"},
{(const void*)w17200, "shoplife.js:36 function"},
{(const void*)w17305, "shopsound.js:21 ctx"},
{(const void*)w17518, "shopdeal.js:50 back"},
{(const void*)w17617, "firstplaces.js:12 function"},
{(const void*)w17621, "firstplaces.js:15 sky"},
{(const void*)w17629, "firstplaces.js:29 box"},
{(const void*)w17698, "firstplaces.js:156 live"},
{(const void*)f17758, "firstevening.js:110 at11"},
{(const void*)w17771, "firstevening.js:143 function"},
{(const void*)w17866, "tin.js:85 function"},
{(const void*)w17868, "tin.js:89 draw"},
{(const void*)w17897, "lastweek.js:26 count"},
{(const void*)f17915, "lastweek.js:65 lit6"},
{(const void*)w17950, "weekcard.js:37 pumpAt"},
{(const void*)w17961, "weekcard.js:53 lines"},
{(const void*)f17963, "weekcard.js:55 one7"},
{(const void*)w17998, "weekcard.js:97 heardshop"},
{(const void*)w18091, "weekcard.js:154 function"},
{(const void*)w18093, "weekcard.js:157 back"},
{(const void*)w18171, "careerview.js:13 function"},
{(const void*)w18228, "careerview.js:138 function"},
{(const void*)w18231, "careerview.js:139 function"},
{(const void*)w18339, "careerview.js:250 function"},
{(const void*)w18386, "main.js:164 function"},
{(const void*)w18434, "main.js:239 function"},
{(const void*)w18472, "main.js:265 flip3"},
{(const void*)w18547, "main.js:335 function"},
{(const void*)w18685, "main.js:439 function"},
{(const void*)w18735, "main.js:585 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
