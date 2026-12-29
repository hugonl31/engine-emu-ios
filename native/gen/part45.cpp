#include "game.hpp"
// function 7349
Value w31(const Call& c) { (void)c;   const Value K_6388 = c.fn->held_()[0]; const Value p_6394 = c.fn->held_()[1]; const Value w_6391 = c.fn->held_()[2]; const Value q2_6393 = c.fn->held_()[3];   
return ({ const Value t272 = K_6388; ({ const Value t273[] = {get(p_6394, NM(76), SITE(210)), get(p_6394, NM(74), SITE(211)), ({ Obj* t274 = object(5); copyInto(t274, ({ Value t276 = get(w_6391, NM(62), SITE(212)); Value t277 = get(p_6394, NM(86), SITE(213)); f34(t276, t277, ({ Obj* t275 = object(2); copyInto(t275, q2_6393); t275->put(NM(69), Value(0.0)); Value{t275}; })); })); t274->put(NM(85), get(p_6394, NM(85), SITE(214))); t274->put(NM(79), get(p_6394, NM(79), SITE(215))); t274->put(NM(84), get(p_6394, NM(84), SITE(216))); t274->put(NM(1), add(Value(600000.0), get(p_6394, NM(78), SITE(217)))); Value{t274}; })}; invoke(t272, NM(96), SITE(218), t273, uint32_t(3)); }); });
}
// path 8167
Value w94(const Call& c) { (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const Value x_6871 = c.fn->held_()[3]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_6869 = num(c.fn->held_()[5]); const Value dir_6870 = c.fn->held_()[6]; const double y_6872 = num(c.fn->held_()[7]);  Value l_6888 = c[0]; 
(void)({ const Value t880 = c2_6864; invoke(t880, NM(132), SITE(606), nullptr, uint32_t(0)); });
{ double i_6889 = 0.0;
for (; ({ double t882 = i_6889; less(Value(t882), lengthOf(l_6888, SITE(607)), 0); }); (i_6889 = (i_6889 + 1.0))) {
(void)({ const Value t883 = c2_6864; const Value t884 = element(t883, (truthy(i_6889) ? TX(87) : TX(88))); ({ const Value t885[] = {f90(element(element(l_6888, i_6889), 0.0), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(element(element(l_6888, i_6889), 1.0), y_6872, m3_6869))}; call(t884, t883, t885, uint32_t(2)); }); });
} }
(void)({ const Value t886 = c2_6864; invoke(t886, NM(137), SITE(608), nullptr, uint32_t(0)); });
return undefined;
}
// ruffle 9181
Value f141(Value K_7314, double a2_7315) { Globals& G = *now_; if (missing(a2_7315)) a2_7315 = 1.0; 
const Value t1687 = K_7314; needObject(t1687); Value c2_7316 = get(t1687, NM(99), SITE(1111)); Value css11_7317 = get(t1687, NM(188), SITE(1112)); Value mixc12_7318 = get(t1687, NM(189), SITE(1113)); Value L2_7319 = get(t1687, NM(190), SITE(1114)); Value here3_7320 = get(t1687, NM(91), SITE(1115)); Value r_7321 = ({ const Value t1688[] = {K_7314}; call(G.roughOf_323, undefined, t1688, uint32_t(1)); });
if (less(r_7321, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1692 = ({ const Value t1689[] = {({ const Value t1690[] = {({ const Value t1691[] = {get(L2_7319, NM(38), SITE(1116)), get(L2_7319, NM(238), SITE(1117)), Value((0.55 * num(get(here3_7320, NM(159), SITE(1118)))))}; call(mixc12_7318, undefined, t1691, uint32_t(3)); }), get(L2_7319, NM(62), SITE(1119)), Value(0.22)}; call(mixc12_7318, undefined, t1690, uint32_t(3)); }), Value(((0.42 * num(r_7321)) * a2_7315))}; call(css11_7317, undefined, t1689, uint32_t(2)); }); set(c2_7316, NM(49), t1692, SITE(1120)); t1692; });
(void)({ const Value t1693 = c2_7316; invoke(t1693, NM(134), SITE(1121), nullptr, uint32_t(0)); });
return undefined;
}
// modern 10493
Value f189(Value P14_7740, double a2_7741, double w_7742, double h4_7743, double i_7744, Value m3_7745, Value shops_7746) { 
Value q2_7748 = ({ Value t2522 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2522, double(i32((num(f190(1.0, i_7744)) * 5.0)) | i32(0.0))); }); double g_7749 = (truthy(shops_7746) ? 3.8 : 1.0); double fl_7750 = Jmax(1.0, std::floor(((h4_7743 - g_7749) / 2.72))); double up6_7751 = (((h4_7743 - g_7749) - 0.3) / fl_7750); double n3_7752 = Jmax(2.0, Jround((w_7742 / 2.6)));
(void)({ const Value t2523 = P14_7740; ({ const Value t2524[] = {Value(a2_7741), Value((-1.0)), Value(w_7742), Value((h4_7743 + 1.0)), q2_7748}; invoke(t2523, NM(204), SITE(1631), t2524, uint32_t(5)); }); });
(void)({ const Value t2525 = P14_7740; ({ const Value t2526[] = {Value((a2_7741 - 0.3)), Value(h4_7743), Value((w_7742 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2525, NM(204), SITE(1632), t2526, uint32_t(5)); }); });
if (less(f190(2.0, i_7744), Value(0.4), 0)) {
(void)({ const Value t2527 = P14_7740; ({ const Value t2528[] = {Value((a2_7741 + (w_7742 * 0.2))), Value((h4_7743 + 0.4)), Value((w_7742 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2527, NM(204), SITE(1633), t2528, uint32_t(5)); }); });
}
if ((less(m3_7745, Value(3.0), 1) && less(f190(3.0, i_7744), Value(0.5), 0))) {
(void)({ const Value t2529 = P14_7740; ({ const Value t2530[] = {Value((a2_7741 + (w_7742 * 0.42))), Value(g_7749), Value((w_7742 * 0.16)), Value((h4_7743 - g_7749)), ({ const Value t2531 = q2_7748; ({ const Value t2532[] = {Value(function(w191, "", 1, {}, 2))}; invoke(t2531, NM(41), SITE(1634), t2532, uint32_t(1)); }); }), Value(false)}; invoke(t2529, NM(204), SITE(1635), t2530, uint32_t(6)); }); });
}
(void)({ const Value t2533 = P14_7740; ({ const Value t2534[] = {Value((a2_7741 + 0.7)), Value((g_7749 + 0.7)), Value(n3_7752), Value(fl_7750), Value(((w_7742 - 1.0) / n3_7752)), Value(up6_7751), Value(1.5), Value(1.5), Value(((i_7744 * 3.0) + 5.0)), (less(m3_7745, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2533, NM(214), SITE(1636), t2534, uint32_t(10)); }); });
if ((less(m3_7745, Value(3.0), 1) && less(f190(4.0, i_7744), Value(0.45), 0))) {
{ double f3_7755 = 0.0;
for (; (f3_7755 < fl_7750); (f3_7755 = (f3_7755 + 1.0))) {
(void)({ const Value t2536 = P14_7740; ({ const Value t2537[] = {Value((a2_7741 + 0.4)), Value(((g_7749 + 0.35) + (f3_7755 * up6_7751))), Value((((w_7742 - 1.0) / n3_7752) + 2.1)), Value(0.95), ({ Value t2538 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2538, double(i32((num(f190(5.0, i_7744)) * 3.0)) | i32(0.0))); })}; invoke(t2536, NM(204), SITE(1637), t2537, uint32_t(5)); }); });
} }
}
return undefined;
}
// gallery 12707
Value f216(Value K_7979, Value g_7980, Value after_7981) { Globals& G = *now_; 
const Value t3145 = K_7979; needObject(t3145); Value c2_7982 = get(t3145, NM(99), SITE(2034)); Value css11_7983 = get(t3145, NM(188), SITE(2035)); Value mixc12_7984 = get(t3145, NM(189), SITE(2036)); Value L2_7985 = get(t3145, NM(190), SITE(2037)); Value world_7986 = get(t3145, NM(90), SITE(2038)); Value PX_7987 = get(t3145, NM(260), SITE(2039)); Value PY_7988 = get(t3145, NM(261), SITE(2040)); Value f3_7989 = get(t3145, NM(154), SITE(2041)); Value dz_7990 = get(t3145, NM(249), SITE(2042)); double a2_7991 = ({ Value t3146 = get(g_7980, NM(81), SITE(2043)); Jmax(num(t3146), num(get(K_7979, NM(88), SITE(2044)))); }); double b_7992 = ({ Value t3147 = get(g_7980, NM(82), SITE(2045)); Jmin(num(t3147), num(get(K_7979, NM(89), SITE(2046)))); }); Value XS_7993 = ((b_7992 > a2_7991) ? ({ const Value t3148 = K_7979; ({ const Value t3149[] = {Value(a2_7991), Value(b_7992), Value(4.0)}; invoke(t3148, NM(339), SITE(2047), t3149, uint32_t(3)); }); }) : Value(array())); double n3_7994 = (num(lengthOf(XS_7993, SITE(2048))) - 1.0); Value con_7996 = ({ const Value t3150 = L2_7985; ({ const Value t3151[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3150, NM(229), SITE(2049), t3151, uint32_t(1)); }); });
if (truthy(({ const bool t3152 = (b_7992 <= a2_7991); !t3152 ? Value(t3152) : after_7981; }))) {
return undefined;
}

if (!truthy(after_7981)) {
{
double z_8011 = 80.0; double m4_8012 = (num(f3_7989) / num(add(Value(z_8011), dz_7990))); double A3_8013 = (num(get(g_7980, NM(81), SITE(2050))) - 110.0); Value B8_8014 = add(get(g_7980, NM(82), SITE(2051)), Value(110.0)); Value sd_8015 = get(world_7986, NM(72), SITE(2052)); double xa_8017 = Jmax(A3_8013, (({ Value t3154 = get(K_7979, NM(81), SITE(2053)); (num(t3154) - (({ Value t3153 = get(K_7979, NM(81), SITE(2054)); (num(t3153) - num(get(K_7979, NM(88), SITE(2055)))); }) * 1.7)); }) - 30.0)); double xb_8018 = Jmin(num(B8_8014), num(add(({ Value t3156 = get(K_7979, NM(81), SITE(2056)); add(t3156, Value((({ Value t3155 = get(K_7979, NM(89), SITE(2057)); (num(t3155) - num(get(K_7979, NM(81), SITE(2058)))); }) * 1.7))); }), Value(30.0)))); double nn_8019 = Jmax(4.0, std::ceil(((xb_8018 - xa_8017) / 5.0)));
if ((xb_8018 <= xa_8017)) {
return undefined;
}
(void)({ const Value t3157 = c2_7982; invoke(t3157, NM(132), SITE(2059), nullptr, uint32_t(0)); });
{ double i_8023 = 0.0;
for (; (i_8023 <= nn_8019); (i_8023 = (i_8023 + 1.0))) {
{
double X_8024 = (xa_8017 + (((xb_8018 - xa_8017) * i_8023) / nn_8019));
(void)({ const Value t3159 = c2_7982; ({ const Value t3160[] = {({ const Value t3161[] = {Value(X_8024), Value(z_8011)}; call(PX_7987, undefined, t3161, uint32_t(2)); }), ({ const Value t3162[] = {({ Value t3163 = f217(Value(X_8024), world_7986); add(t3163, Value(f219(X_8024, A3_8013, g_7980, B8_8014, sd_8015))); }), Value(z_8011)}; call(PY_7988, undefined, t3162, uint32_t(2)); })}; invoke(t3159, NM(138), SITE(2060), t3160, uint32_t(2)); }); });
}
} }
for (Walk t3164(listed({Value(xb_8018), Value(xa_8017)})); t3164.next();) { Value X_8025 = t3164.now();
(void)({ const Value t3165 = c2_7982; ({ const Value t3166[] = {({ const Value t3167[] = {X_8025, Value(z_8011)}; call(PX_7987, undefined, t3167, uint32_t(2)); }), ({ const Value t3168[] = {Value((num(f217(X_8025, world_7986)) - 4.4)), Value(z_8011)}; call(PY_7988, undefined, t3168, uint32_t(2)); })}; invoke(t3165, NM(138), SITE(2061), t3166, uint32_t(2)); }); });
}
(void)({ const Value t3169 = c2_7982; invoke(t3169, NM(137), SITE(2062), nullptr, uint32_t(0)); });
(void)({ const Value t3171 = ({ const Value t3170[] = {get(K_7979, NM(336), SITE(2063))}; call(css11_7983, undefined, t3170, uint32_t(1)); }); set(c2_7982, NM(49), t3171, SITE(2064)); t3171; });
(void)({ const Value t3172 = c2_7982; invoke(t3172, NM(134), SITE(2065), nullptr, uint32_t(0)); });
(void)({ const Value t3175 = ({ const Value t3173[] = {({ const Value t3174[] = {get(K_7979, NM(195), SITE(2066)), get(K_7979, NM(336), SITE(2067)), Value(0.35)}; call(mixc12_7984, undefined, t3174, uint32_t(3)); }), Value(0.8)}; call(css11_7983, undefined, t3173, uint32_t(2)); }); set(c2_7982, NM(131), t3175, SITE(2068)); t3175; });
(void)({ const double t3176 = 0.9; set(c2_7982, NM(135), Value(t3176), SITE(2069)); t3176; });
(void)({ const Value t3177 = c2_7982; invoke(t3177, NM(136), SITE(2070), nullptr, uint32_t(0)); });
Value S37_8020 = made(SHAPE(28), {listed({construct(global(NM(342), SITE(2071)), nullptr, uint32_t(0)), (less(get(K_7979, NM(300), SITE(2072)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(342), SITE(2073)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G14_8021 = 6.5;
{ double i_8026 = std::floor((xa_8017 / G14_8021));
for (; ((i_8026 * G14_8021) < xb_8018); (i_8026 = (i_8026 + 1.0))) {
{
double X_8027 = (({ double t3180 = i_8026; (t3180 + (0.7 * num(({ const Value t3179[] = {sd_8015, Value(852.0), Value(i_8026)}; call(G.hash_29, undefined, t3179, uint32_t(3)); })))); }) * G14_8021); double up6_8028 = f219(X_8027, A3_8013, g_7980, B8_8014, sd_8015); Value q2_8029 = ({ const Value t3181[] = {sd_8015, Value(853.0), Value(i_8026)}; call(G.hash_29, undefined, t3181, uint32_t(3)); });
if (((up6_8028 < 5.0) || less(q2_8029, Value(0.62), 1))) {
continue;
}
Value k_8030 = (less(q2_8029, Value(0.42), 0) ? TX(90) : TX(95)); Value l_8031 = ({ Value t3183 = ({ Value t3182 = get(K_7979, NM(239), SITE(2074)); element(t3182, (equal(k_8030, TX(90)) ? TX(136) : k_8030)); }); element(t3183, double(i32(i_8026) & i32(3.0))); }); double T4_8032 = ((equal(k_8030, TX(90)) ? (5.0 + (5.0 * num(({ const Value t3184[] = {sd_8015, Value(854.0), Value(i_8026)}; call(G.hash_29, undefined, t3184, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3185[] = {sd_8015, Value(854.0), Value(i_8026)}; call(G.hash_29, undefined, t3185, uint32_t(3)); }))))) * m4_8012); double u_8033 = (0.45 + (0.55 * num(({ const Value t3186[] = {sd_8015, Value(855.0), Value(i_8026)}; call(G.hash_29, undefined, t3186, uint32_t(3)); }))));
(void)({ const Value t3187 = K_7979; ({ const Value t3188[] = {element(element(S37_8020, k_8030), 0.0), l_8031, ({ const Value t3189[] = {Value(X_8027), Value(z_8011)}; call(PX_7987, undefined, t3189, uint32_t(2)); }), add(({ const Value t3190[] = {add(f217(Value(X_8027), world_7986), Value((up6_8028 * u_8033))), Value(z_8011)}; call(PY_7988, undefined, t3190, uint32_t(2)); }), Value(2.0)), Value(T4_8032)}; invoke(t3187, NM(242), SITE(2075), t3188, uint32_t(5)); }); });
}
} }
for (Keys t3191(S37_8020); t3191.next();) { Value k_8034 = t3191.now();
{
(void)({ const Value t3196 = ({ const Value t3192[] = {({ const Value t3193[] = {({ const Value t3194 = L2_7985; ({ const Value t3195[] = {element(element(S37_8020, k_8034), 1.0)}; invoke(t3194, NM(229), SITE(2076), t3195, uint32_t(1)); }); }), get(L2_7985, NM(62), SITE(2077)), Value((0.5 * (1.0 - num(get(L2_7985, NM(223), SITE(2078))))))}; call(mixc12_7984, undefined, t3193, uint32_t(3)); })}; call(css11_7983, undefined, t3192, uint32_t(1)); }); set(c2_7982, NM(49), t3196, SITE(2079)); t3196; });
(void)({ const Value t3197 = c2_7982; ({ const Value t3198[] = {element(element(S37_8020, k_8034), 0.0)}; invoke(t3197, NM(134), SITE(2080), t3198, uint32_t(1)); }); });
(void)({ const double t3199 = 0.7; set(c2_7982, NM(135), Value(t3199), SITE(2081)); t3199; });
(void)({ const Value t3201 = ({ const Value t3200[] = {get(K_7979, NM(195), SITE(2082)), Value(0.3)}; call(css11_7983, undefined, t3200, uint32_t(2)); }); set(c2_7982, NM(131), t3201, SITE(2083)); t3201; });
(void)({ const Value t3202 = c2_7982; ({ const Value t3203[] = {element(element(S37_8020, k_8034), 0.0)}; invoke(t3202, NM(136), SITE(2084), t3203, uint32_t(1)); }); });
}
}
if ((b_7992 <= a2_7991)) {
return undefined;
}
(void)f218(37.0, 0.0, 37.0, 5.4, ({ const Value t3204[] = {con_7996, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc12_7984, undefined, t3204, uint32_t(3)); }), undefined, c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
(void)f218(37.0, 5.4, 27.6, 5.3, ({ const Value t3205[] = {con_7996, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc12_7984, undefined, t3205, uint32_t(3)); }), Value(false), c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
if (less(get(L2_7985, NM(179), SITE(2085)), Value(0.01), 1)) {
{
(void)({ const Value t3207 = ({ const Value t3206[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L2_7985, NM(179), SITE(2086)))))}; call(css11_7983, undefined, t3206, uint32_t(2)); }); set(c2_7982, NM(49), t3207, SITE(2087)); t3207; });
{ double X_8035 = (std::ceil((a2_7991 / 12.0)) * 12.0);
for (; (X_8035 < b_7992); (void)(X_8035 = (X_8035 + 12.0))) {
(void)({ const Value t3209 = c2_7982; ({ const Value t3210[] = {({ const Value t3211[] = {Value(X_8035), Value(34.0)}; call(PX_7987, undefined, t3211, uint32_t(2)); }), ({ const Value t3212[] = {add(f217(Value(X_8035), world_7986), Value(5.1)), Value(34.0)}; call(PY_7988, undefined, t3212, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3209, NM(235), SITE(2088), t3210, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f218(27.4, 5.3, 27.4, 6.3, con_7996, undefined, c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
(void)f218(27.4, 6.3, 40.0, 8.2, (less(get(K_7979, NM(300), SITE(2092)), Value(0.2), 1) ? ({ const Value t3213[] = {get(L2_7985, NM(62), SITE(2089)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_7985, NM(223), SITE(2090))))))}; call(mixc12_7984, undefined, t3213, uint32_t(3)); }) : ({ const Value t3214 = L2_7985; ({ const Value t3215[] = {listed({Value(104.0), Value(116.0), Value(70.0)})}; invoke(t3214, NM(229), SITE(2091), t3215, uint32_t(1)); }); })), undefined, c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
double m3_7998 = (num(f3_7989) / num(add(Value(27.4), dz_7990))); double blur3_7999 = ((num(get(K_7979, NM(343), SITE(2093))) * m3_7998) * 0.5);
(void)({ const Value t3219 = ({ const Value t3216[] = {({ const Value t3217[] = {con_7996, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc12_7984, undefined, t3217, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3218[] = {Value((blur3_7999 / 20.0))}; call(G.clamp_25, undefined, t3218, uint32_t(1)); })))))}; call(css11_7983, undefined, t3216, uint32_t(2)); }); set(c2_7982, NM(49), t3219, SITE(2094)); t3219; });
(void)({ const Value t3220 = get(K_7979, NM(196), SITE(2095)); set(c2_7982, NM(131), t3220, SITE(2096)); t3220; });
(void)({ const double t3221 = 0.8; set(c2_7982, NM(135), Value(t3221), SITE(2097)); t3221; });
{ double X_8036 = (std::ceil((a2_7991 / 7.0)) * 7.0);
for (; (X_8036 <= b_7992); (void)(X_8036 = (X_8036 + 7.0))) {
{
Value x_8037 = ({ const Value t3223[] = {Value(X_8036), Value(27.4)}; call(PX_7987, undefined, t3223, uint32_t(2)); }); Value y_8038 = ({ const Value t3224[] = {f217(Value(X_8036), world_7986), Value(27.4)}; call(PY_7988, undefined, t3224, uint32_t(2)); }); double w_8039 = ((0.42 * m3_7998) + blur3_7999);
(void)({ const Value t3225 = c2_7982; invoke(t3225, NM(132), SITE(2098), nullptr, uint32_t(0)); });
(void)({ const Value t3226 = c2_7982; ({ const Value t3227[] = {Value((num(x_8037) - (w_8039 / 2.0))), Value((num(y_8038) - (5.3 * m3_7998))), Value(w_8039), Value((5.3 * m3_7998))}; invoke(t3226, NM(227), SITE(2099), t3227, uint32_t(4)); }); });
(void)({ const Value t3228 = c2_7982; invoke(t3228, NM(134), SITE(2100), nullptr, uint32_t(0)); });
if ((blur3_7999 < 5.0)) {
(void)({ const Value t3229 = c2_7982; invoke(t3229, NM(136), SITE(2101), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w216(const Call& c) { (void)c;  return Value(f216(c[0], c[1], c[2])); }
// function 16873
Value w288(const Call& c) { (void)c;   const Value seen2_8366 = c.fn->held_()[0]; Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8369 = c.fn->held_()[2];  Value q2_8549 = c[0]; 
return Value((!truthy(({ const Value t4386 = seen2_8366; ({ const Value t4387[] = {element(q2_8549, 0.0)}; invoke(t4386, NM(10), SITE(2798), t4387, uint32_t(1)); }); })) && !truthy(({ Value t4388 = element(q2_8549, 0.0); f285(t4388, x2_8540->v, put__8369); }))));
}
// function 16583
Value w317(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8648 = c.fn->held_()[1]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_8649 = element(JOURNEYS_8254->v, f314(j_8648, JOURNEYS_8254, seed2_8250)); Value raw_8650 = ({ const Value t4500 = list5_8649; ({ const Value t4501[] = {Value(function(w318, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8250), 0), j_8648}, 2))}; invoke(t4500, NM(41), SITE(2900), t4501, uint32_t(1)); }); }); Value sum5_8651 = ({ const Value t4502 = raw_8650; ({ const Value t4503[] = {Value(function(w319, "", 2, {}, 2))}; invoke(t4502, NM(473), SITE(2901), t4503, uint32_t(1)); }); }); Value out7_8652 = Value(array());
Box* s2_8653 = box(Value((num(j_8648) * G.J2_518)));
(void)({ const Value t4504 = list5_8649; ({ const Value t4505[] = {Value(function(w320, "", 2, {raw_8650, sum5_8651, out7_8652, Value(reinterpret_cast<uint64_t>(s2_8653), 0), j_8648}, 2))}; invoke(t4504, NM(12), SITE(2902), t4505, uint32_t(1)); }); });
(void)({ Value t4509 = element(out7_8652, (num(lengthOf(out7_8652, SITE(2905))) - 1.0)); ({ const double t4508 = ({ double t4507 = ({ Value t4506 = add(j_8648, Value(1.0)); (num(t4506) * G.J2_518); }); (t4507 - num(get(element(out7_8652, (num(lengthOf(out7_8652, SITE(2903))) - 1.0)), NM(324), SITE(2904)))); }); set(t4509, NM(190), Value(t4508), SITE(2906)); t4508; }); });
return out7_8652;
}
// function 18706
Value w447(const Call& c) { (void)c;     Value a2_9348 = c[0]; Value e_9349 = c[1]; 
return add(a2_9348, element(e_9349, 1.0));
}
// function 22022
Value w486(const Call& c) { (void)c;     Value q2_9706 = c[0]; 
return element(q2_9706, 0.0);
}
// binoc 22355
Value w515(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7058 = (num(y_9751) - 0.02); f494(x_9750, Value(t7058), 0.12, 0.06, ({ const Value t7057[] = {TX(63)}; call(tint4_9742, undefined, t7057, uint32_t(1)); }), undefined, area5_9745); });
}
// nozzle 22402
Value w526(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7107 = listed({listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.06))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.12)), Value((num(y_9751) - 0.02))})}); f495(t7107, 0.05, ({ const Value t7106[] = {TX(63)}; call(tint4_9742, undefined, t7106, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// r 26439
Value w697(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_10873 = c.fn->held_()[0];  Value l_10898 = restArgs(c, 0); 
return ({ Arr* t11690 = array(2); t11690->push(seed2_10873); spread(t11690, l_10898); const Value t11690r = call(G.hash2_866, undefined, t11690->a, uint32_t(t11690->n)); keep(t11690); t11690r; });
}
// rows2 26502
Value f713(Value V3_10963, Value x_10964, double y_10965, double w_10966, double h4_10967, double m3_10968, Value id_10969, Value tall_10970, Value r_10891, Value heap5_10919) { Globals& G = *now_; if (missing(tall_10970)) tall_10970 = Value(0.0); 
{ double e_10971 = 0.0;
for (; (e_10971 < m3_10968); (e_10971 = (e_10971 + 1.0))) {
{
double y02_10972 = (y_10965 + ((e_10971 * h4_10967) / m3_10968));
Value u_10973 = add(x_10964, Value(0.04)); double k_10974 = 0.0; double col_10975 = double(i32((num(({ const Value t11734[] = {id_10969, Value(e_10971)}; call(r_10891, undefined, t11734, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t11735 = u_10973; less(t11735, Value((num(add(x_10964, Value(w_10966))) - 0.07)), 0); })) {
{
if ((Jmod(k_10974, 4.0) == 0.0)) {
(void)(col_10975 = double(i32((num(({ const Value t11736[] = {id_10969, Value(e_10971), Value(k_10974)}; call(r_10891, undefined, t11736, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_10976 = (truthy(tall_10970) ? 0.085 : (0.1 + (0.12 * num(({ const Value t11737[] = {id_10969, Value(e_10971), Value(double(i32(k_10974) >> (u32(2.0) & 31))), Value(3.0)}; call(r_10891, undefined, t11737, uint32_t(4)); }))))); double t_10977 = ((h4_10967 / m3_10968) * (truthy(tall_10970) ? 0.7 : (0.42 + (0.38 * num(({ const Value t11738[] = {id_10969, Value(e_10971), Value(double(i32(k_10974) >> (u32(2.0) & 31))), Value(4.0)}; call(r_10891, undefined, t11738, uint32_t(4)); }))))));
if (less(({ const Value t11739[] = {id_10969, Value(e_10971), Value(k_10974), Value(5.0)}; call(r_10891, undefined, t11739, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t11742 = col_10975; Value t11743 = u_10973; f709(V3_10963, t11742, t11743, (y02_10972 + 0.03), (num(({ const Value t11740[] = {Value(g_10976), Value(({ double t11741 = (num(add(x_10964, Value(w_10966))) - 0.04); (t11741 - num(u_10973)); }))}; call(G.min6_856, undefined, t11740, uint32_t(2)); })) - 0.015), t_10977, heap5_10919); });
}
(void)(u_10973 = add(u_10973, Value((g_10976 + 0.008))));
(k_10974 = (k_10974 + 1.0));
}
}
}
} }
return undefined;
}
// house 27690
Value f808(Value K_11469, Value B8_11470, Value look7_11471, Value P14_11472, Value warm14_11473, Value i_11474) { Globals& G = *now_; 
const Value t12651 = K_11469; needObject(t12651); Value c2_11475 = get(t12651, NM(99), SITE(8145)); const Value t12652 = G.WC_898; needObject(t12652); Value a2_11476 = get(t12652, NM(100), SITE(8146)); Value b_11477 = get(t12652, NM(169), SITE(8147)); double w_11478 = (num(b_11477) - num(a2_11476)); Value m3_11479 = get(B8_11470, NM(191), SITE(8148));
(void)({ const Value t12653 = B8_11470; ({ const Value t12654[] = {a2_11476, Value(0.0), Value(w_11478), Value(2.7), ({ const Value t12655[] = {get(look7_11471, NM(310), SITE(8149))}; call(P14_11472, undefined, t12655, uint32_t(1)); })}; invoke(t12653, NM(227), SITE(8150), t12654, uint32_t(5)); }); });
if (!equal(get(look7_11471, NM(9), SITE(8151)), TX(144))) {
(void)({ const Value t12656 = B8_11470; ({ const Value t12657[] = {a2_11476, Value(0.0), Value(w_11478), Value(0.5), ({ const Value t12658[] = {({ const Value t12659 = get(look7_11471, NM(310), SITE(8152)); ({ const Value t12660[] = {Value(function(w809, "", 1, {}, 2))}; invoke(t12659, NM(41), SITE(8153), t12660, uint32_t(1)); }); })}; call(P14_11472, undefined, t12658, uint32_t(1)); }), Value(false)}; invoke(t12656, NM(227), SITE(8154), t12657, uint32_t(6)); }); });
}
if (truthy(get(look7_11471, NM(858), SITE(8155)))) {
(void)({ const Value t12661 = B8_11470; ({ const Value t12662[] = {({ const Value t12663 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t12664[] = {Value(function(w810, "", 1, {a2_11476, b_11477}, 2))}; invoke(t12663, NM(41), SITE(8156), t12664, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t12661, NM(205), SITE(8157), t12662, uint32_t(3)); }); });
}
for (Walk t12665(listed({listed({Value((num(get(G.WC_898, NM(826), SITE(8158))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_898, NM(826), SITE(8159)), Value(1.6)), Value(1.0)})})); t12665.next();) { const Value t12666 = listOf(t12665.now()); Value x_11482 = element(t12666, 0.0); Value who4_11483 = element(t12666, 1.0);
{
(void)({ const Value t12667 = B8_11470; ({ const Value t12668[] = {x_11482, Value(0.0), Value(1.0), Value(2.1), ({ const Value t12669[] = {(truthy(who4_11483) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_11472, undefined, t12669, uint32_t(1)); })}; invoke(t12667, NM(227), SITE(8160), t12668, uint32_t(5)); }); });
(void)({ const Value t12670 = B8_11470; ({ const Value t12671[] = {add(x_11482, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t12672 = K_11469; ({ const Value t12673[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t12672, NM(188), SITE(8161), t12673, uint32_t(2)); }); })}; invoke(t12670, NM(207), SITE(8162), t12671, uint32_t(4)); }); });
(void)({ const Value t12674 = B8_11470; ({ const Value t12675[] = {(truthy(who4_11483) ? listed({listed({add(x_11482, Value(0.5)), Value(1.64)}), listed({add(x_11482, Value(0.34)), Value(1.3)}), listed({add(x_11482, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_11482, Value(0.38)), Value(1.62)}), listed({add(x_11482, Value(0.62)), Value(1.62)}), listed({add(x_11482, Value(0.57)), Value(1.3)}), listed({add(x_11482, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t12674, NM(242), SITE(8163), t12675, uint32_t(3)); }); });
(void)({ const Value t12676 = B8_11470; ({ const Value t12677[] = {add(x_11482, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t12678 = K_11469; ({ const Value t12679[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t12678, NM(188), SITE(8164), t12679, uint32_t(2)); }); })}; invoke(t12676, NM(207), SITE(8165), t12677, uint32_t(4)); }); });
}
}
for (Walk t12680(listed({add(a2_11476, Value(0.3)), Value((num(b_11477) - 1.0))})); t12680.next();) { Value x_11484 = t12680.now();
{
(void)({ const Value t12681 = B8_11470; ({ const Value t12682[] = {x_11484, Value(1.85), Value(0.7), Value(0.42), call(warm14_11473, undefined, nullptr, uint32_t(0))}; invoke(t12681, NM(227), SITE(8166), t12682, uint32_t(5)); }); });
(void)({ const Value t12683 = B8_11470; ({ const Value t12684[] = {listed({listed({listed({add(x_11484, Value(0.35)), Value(1.85)}), listed({add(x_11484, Value(0.35)), Value(2.27)})})})}; invoke(t12683, NM(205), SITE(8167), t12684, uint32_t(1)); }); });
}
}
(void)({ const Value t12685[] = {B8_11470, look7_11471, P14_11472, a2_11476, b_11477, Value(2.7), Value(1.15)}; call(G.lid_910, undefined, t12685, uint32_t(7)); });
(void)({ const Value t12686 = B8_11470; ({ const Value t12687[] = {Value((num(add(a2_11476, Value((w_11478 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t12688 = K_11469; ({ const Value t12689[] = {({ const Value t12690[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_11472, undefined, t12690, uint32_t(1)); })}; invoke(t12688, NM(188), SITE(8168), t12689, uint32_t(1)); }); })}; invoke(t12686, NM(227), SITE(8169), t12687, uint32_t(5)); }); });
(void)({ const Value t12691 = B8_11470; ({ const Value t12692[] = {({ const Value t12698 = ({ Value t12694; t12694 = ({ const Value t12695 = get(get(get(K_11469, NM(90), SITE(8170)), NM(62), SITE(8171)), NM(835), SITE(8172)); if (t12695.none()) goto L12693; element(t12695, get(({ const Value t12696 = get(K_11469, NM(90), SITE(8173)); ({ const Value t12697[] = {get(i_11474, NM(81), SITE(8174))}; invoke(t12696, NM(64), SITE(8175), t12697, uint32_t(1)); }); }), NM(67), SITE(8176))); }); L12693: t12694; }); truthy(t12698) ? t12698 : get(look7_11471, NM(353), SITE(8177)); }), add(a2_11476, Value((w_11478 / 2.0))), Value(2.35), Value(0.27), ({ const Value t12699 = K_11469; ({ const Value t12700[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t12699, NM(188), SITE(8178), t12700, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12691, NM(60), SITE(8179), t12692, uint32_t(7)); }); });
(void)({ const Value t12701 = B8_11470; ({ const Value t12702[] = {add(b_11477, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t12703[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11472, undefined, t12703, uint32_t(1)); })}; invoke(t12701, NM(227), SITE(8180), t12702, uint32_t(5)); }); });
(void)({ const Value t12704 = B8_11470; ({ const Value t12705[] = {listed({listed({listed({add(b_11477, Value(0.35)), Value(0.72)}), listed({add(b_11477, Value(0.35)), Value(0.94)}), listed({add(b_11477, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_11479)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t12704, NM(205), SITE(8181), t12705, uint32_t(4)); }); });
if (less(get(get(K_11469, NM(190), SITE(8182)), NM(179), SITE(8183)), Value(0.01), 1)) {
{
Value X_11485 = ({ const Value t12706 = B8_11470; ({ const Value t12707[] = {add(get(G.WC_898, NM(826), SITE(8184)), Value(0.8))}; invoke(t12706, NM(76), SITE(8185), t12707, uint32_t(1)); }); }); Value Y_11486 = ({ const Value t12708 = B8_11470; ({ const Value t12709[] = {Value(2.3), get(G.WC_898, NM(826), SITE(8186))}; invoke(t12708, NM(198), SITE(8187), t12709, uint32_t(2)); }); }); Value g_11487 = ({ const Value t12710 = c2_11475; ({ const Value t12711[] = {X_11485, Y_11486, Value(0.0), X_11485, Y_11486, Value((3.4 * num(m3_11479)))}; invoke(t12710, NM(236), SITE(8188), t12711, uint32_t(6)); }); });
(void)({ const Value t12712 = g_11487; ({ const Value t12713[] = {Value(0.0), ({ const Value t12714 = K_11469; ({ const Value t12715[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_11469, NM(190), SITE(8189)), NM(179), SITE(8190)))))}; invoke(t12714, NM(188), SITE(8191), t12715, uint32_t(2)); }); })}; invoke(t12712, NM(226), SITE(8192), t12713, uint32_t(2)); }); });
(void)({ const Value t12716 = g_11487; ({ const Value t12717[] = {Value(1.0), ({ const Value t12718 = K_11469; ({ const Value t12719[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t12718, NM(188), SITE(8193), t12719, uint32_t(2)); }); })}; invoke(t12716, NM(226), SITE(8194), t12717, uint32_t(2)); }); });
(void)({ const Value t12720 = g_11487; set(c2_11475, NM(49), t12720, SITE(8195)); t12720; });
(void)({ const Value t12721 = c2_11475; ({ const Value t12722[] = {Value((num(X_11485) - (3.4 * num(m3_11479)))), Value((num(Y_11486) - (3.4 * num(m3_11479)))), Value((6.8 * num(m3_11479))), Value((6.8 * num(m3_11479)))}; invoke(t12721, NM(235), SITE(8196), t12722, uint32_t(4)); }); });
}
}
return undefined;
}
Value w808(const Call& c) { (void)c;  return Value(f808(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 28246
Value w864(const Call& c) { (void)c;     Value a2_11644 = c[0]; 
return ({ const Value t13587 = a2_11644; ({ const Value t13588[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t13587, NM(890), SITE(8636), t13588, uint32_t(3)); }); });
}
// function 28659
Value w931(const Call& c) { (void)c;   const Value S37_11775 = c.fn->held_()[0];  Value a2_11780 = c[0]; Value i_11781 = c[1]; 
return ({ const Value t14451 = a2_11780; ({ const Value t14452[] = {Value((num(get(S37_11775, NM(0), SITE(9239))) - num(i_11781))), get(S37_11775, NM(74), SITE(9240)), made(SHAPE(169), {Value(0.8)})}; invoke(t14451, NM(886), SITE(9241), t14452, uint32_t(3)); }); });
}
// function 28900
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11870 = c[0]; 
Value c2_11871 = listed({({ const Value t14978 = S37_11870; ({ const Value t14979[] = {TX(909), Value((num(get(S37_11870, NM(0), SITE(9609))) - 0.4)), get(S37_11870, NM(74), SITE(9610))}; invoke(t14978, NM(895), SITE(9611), t14979, uint32_t(3)); }); }), ({ const Value t14980 = S37_11870; ({ const Value t14981[] = {TX(909), add(get(S37_11870, NM(0), SITE(9612)), Value(0.5)), get(S37_11870, NM(74), SITE(9613)), made(SHAPE(177), {TX(388)})}; invoke(t14980, NM(895), SITE(9614), t14981, uint32_t(4)); }); }), ({ const Value t14982 = S37_11870; ({ const Value t14983[] = {TX(1027), get(S37_11870, NM(0), SITE(9615)), add(get(S37_11870, NM(74), SITE(9616)), Value(0.1)), made(SHAPE(177), {({ const Value t14984 = S37_11870; ({ const Value t14985[] = {TX(819), TX(816), TX(818)}; invoke(t14984, NM(887), SITE(9617), t14985, uint32_t(3)); }); })})}; invoke(t14982, NM(895), SITE(9618), t14983, uint32_t(4)); }); })}); Value a2_11872 = ({ const Value t14986 = S37_11870; ({ const Value t14987[] = {TX(867), TX(35)}; invoke(t14986, NM(888), SITE(9619), t14987, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14988 = a2_11872; ({ const Value t14989[] = {Value((num(get(S37_11870, NM(0), SITE(9620))) - 1.0)), get(S37_11870, NM(74), SITE(9621))}; invoke(t14988, NM(886), SITE(9622), t14989, uint32_t(2)); }); })});
(void)({ const double t14990 = 1.0; set(a2_11872, NM(85), Value(t14990), SITE(9623)); t14990; });
(void)({ const Value t14991 = TX(847); set(a2_11872, NM(433), t14991, SITE(9624)); t14991; });
Value st4_11873 = ({ const Value t14992 = S37_11870; ({ const Value t14993[] = {TX(1025), Value((num(get(S37_11870, NM(0), SITE(9625))) - 1.0)), add(get(S37_11870, NM(74), SITE(9626)), Value(0.02)), made(SHAPE(177), {TX(364)})}; invoke(t14992, NM(895), SITE(9627), t14993, uint32_t(4)); }); });
{ double i_11874 = 0.0;
for (; (i_11874 < 3.0); (i_11874 = (i_11874 + 1.0))) {
{
Value b_11875 = ({ const Value t14995 = S37_11870; ({ const Value t14996[] = {TX(665), TX(32)}; invoke(t14995, NM(888), SITE(9628), t14996, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14997 = S37_11870; ({ const Value t14998[] = {({ const Value t14999 = b_11875; ({ const Value t15000[] = {add(get(S37_11870, NM(0), SITE(9629)), Value(1.2)), get(S37_11870, NM(74), SITE(9630))}; invoke(t14999, NM(886), SITE(9631), t15000, uint32_t(2)); }); }), ({ const Value t15001 = a2_11872; ({ const Value t15002[] = {({ const Value t15003 = S37_11870; ({ const Value t15004[] = {TX(847), TX(991), TX(992)}; invoke(t15003, NM(887), SITE(9632), t15004, uint32_t(3)); }); }), Value(7.0)}; invoke(t15001, NM(890), SITE(9633), t15002, uint32_t(2)); }); })}; invoke(t14997, NM(232), SITE(9634), t14998, uint32_t(2)); }); })});
(void)({ const double t15005 = (-1.0); set(b_11875, NM(85), Value(t15005), SITE(9635)); t15005; });
(void)(co_await Each{({ const Value t15006 = b_11875; ({ const Value t15007[] = {TX(452), Value(1.5)}; invoke(t15006, NM(890), SITE(9636), t15007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15008 = b_11875; ({ const Value t15009[] = {TX(166), Value(1.5)}; invoke(t15008, NM(890), SITE(9637), t15009, uint32_t(2)); }); })});
(void)({ const Value t15010 = S37_11870; ({ const Value t15011[] = {TX(932), Value((-24.0)), b_11875}; invoke(t15010, NM(870), SITE(9638), t15011, uint32_t(3)); }); });
(void)({ const Value t15012 = TX(821); set(b_11875, NM(10), t15012, SITE(9639)); t15012; });
(void)({ const Value t15013 = TX(1028); set(b_11875, NM(121), t15013, SITE(9640)); t15013; });
(void)(co_await Each{({ const Value t15014 = b_11875; ({ const Value t15015[] = {TX(656), ({ const Value t15016 = S37_11870; ({ const Value t15017[] = {Value(4.0), Value(8.0)}; invoke(t15016, NM(86), SITE(9641), t15017, uint32_t(2)); }); })}; invoke(t15014, NM(890), SITE(9642), t15015, uint32_t(2)); }); })});
(void)({ const Value t15018 = S37_11870; ({ const Value t15019[] = {({ const Value t15020 = b_11875; ({ const Value t15021[] = {Value(1.0)}; invoke(t15020, NM(892), SITE(9643), t15021, uint32_t(1)); }); })}; invoke(t15018, NM(283), SITE(9644), t15019, uint32_t(1)); }); });
}
} }
(void)({ const double t15022 = 0.0; set(a2_11872, NM(433), Value(t15022), SITE(9645)); t15022; });
(void)(co_await Each{({ const Value t15023 = a2_11872; ({ const Value t15024[] = {TX(711), Value(3.0)}; invoke(t15023, NM(890), SITE(9646), t15024, uint32_t(2)); }); })});
(void)({ const Value t15025 = c2_11871; ({ const Value t15026[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15025, NM(12), SITE(9647), t15026, uint32_t(1)); }); });
(void)({ const bool t15027 = true; set(st4_11873, NM(896), Value(t15027), SITE(9648)); t15027; });
(void)(co_await Each{({ const Value t15028 = a2_11872; ({ const Value t15029[] = {Value((-1.0))}; invoke(t15028, NM(892), SITE(9649), t15029, uint32_t(1)); }); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29258
Value w1034(const Call& c) { (void)c;     Value a2_11993 = c[0]; 
return ({ const Value t15808 = a2_11993; ({ const Value t15809[] = {Value(1.0)}; invoke(t15808, NM(892), SITE(10121), t15809, uint32_t(1)); }); });
}
// function 30234
Value w1140(const Call& c) { (void)c;   const Value S37_12230 = c.fn->held_()[0];  Value a2_12235 = c[0]; Value i_12236 = c[1]; 
return ({ const Value t17935 = a2_12235; ({ const Value t17936[] = {add(add(get(S37_12230, NM(0), SITE(11629)), Value(2.0)), i_12236), get(S37_12230, NM(74), SITE(11630))}; invoke(t17935, NM(886), SITE(11631), t17936, uint32_t(2)); }); });
}
// function 30323
Value w1151(const Call& c) { (void)c;   const Value l_12254 = c.fn->held_()[0];   
return ({ const Value t18055 = l_12254; ({ const Value t18056[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t18055, NM(268), SITE(11711), t18056, uint32_t(1)); }); });
}
// function 30389
Value w1163(const Call& c) { (void)c;   const Value S37_12277 = c.fn->held_()[0];  Value a2_12281 = c[0]; Value i_12282 = c[1]; 
return ({ const Value t18232 = a2_12281; ({ const Value t18233[] = {Value(({ double t18234 = (num(get(S37_12277, NM(0), SITE(11826))) - 1.2); (t18234 + (num(i_12282) * 1.2)); })), get(S37_12277, NM(74), SITE(11827)), made(SHAPE(169), {Value(0.8)})}; invoke(t18232, NM(886), SITE(11828), t18233, uint32_t(3)); }); });
}
// function 31719
Value w1306(const Call& c) { (void)c;   const Value more7_12718 = c.fn->held_()[0];   
return ({ const Value t20936 = more7_12718; ({ const Value t20937[] = {Value(function(w1307, "", 1, {}, 2))}; invoke(t20936, NM(268), SITE(13544), t20937, uint32_t(1)); }); });
}
// A3 32935
Value f1316(Value id_12785, double r_12786, Value o_12787, Value f3_12788, Value P14_12776, Value MO_12777) { 
return ({ const Value t21318[] = {id_12785, Value(r_12786), ({ Obj* t21319 = object(5); t21319->put(NM(868), MO_12777); t21319->put(NM(291), Value(1.0)); t21319->put(NM(465), Value(1.0)); t21319->put(NM(463), Value(true)); copyInto(t21319, o_12787); Value{t21319}; }), f3_12788}; call(P14_12776, undefined, t21318, uint32_t(4)); });
}
// function 33302
Value w1381(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12940 = c[0]; Value i_12941 = c[1]; 
return ({ const Value t22260 = a2_12940; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S37_12938, NM(0), SITE(14399))) - 2.0); (t22262 + (num(i_12941) * 1.3)); })), get(S37_12938, NM(74), SITE(14400))}; invoke(t22260, NM(886), SITE(14401), t22261, uint32_t(2)); }); });
}
// trace2 40693
Value f1495(Value p_13854, Value str_13855, Value ax2_13856, Value voids_13857) { Globals& G = *now_; 
for (Walk t24266(({ const Value t24267 = str_13855; ({ const Value t24268[] = {TX(1371)}; invoke(t24267, NM(45), SITE(15932), t24268, uint32_t(1)); }); })); t24266.next();) { Value part_13858 = t24266.now();
{
Value w_13859 = ({ const Value t24270 = ({ const Value t24269 = part_13858; invoke(t24269, NM(1025), SITE(15933), nullptr, uint32_t(0)); }); ({ const Value t24271[] = {regex(TX(1372), "")}; invoke(t24270, NM(45), SITE(15934), t24271, uint32_t(1)); }); });
if (!truthy(element(w_13859, 0.0))) {
continue;
}
if (equal(element(w_13859, 0.0), TX(1373))) {
{
{ double i_13866 = 1.0;
for (; ({ double t24273 = i_13866; less(Value(t24273), lengthOf(w_13859, SITE(15935)), 0); }); (i_13866 = (i_13866 + 1.0))) {
{
if (equal(element(w_13859, i_13866), TX(1373))) {
continue;
}
const Value t24275 = listOf(({ const Value t24274[] = {element(w_13859, i_13866)}; call(G.num3_1100, undefined, t24274, uint32_t(1)); })); Value x_13867 = element(t24275, 0.0); Value y_13868 = element(t24275, 1.0); Value r_13869 = element(t24275, 2.0);
(void)({ const Value t24276 = p_13854; ({ const Value t24277[] = {add(x_13867, r_13869), y_13868}; invoke(t24276, NM(139), SITE(15936), t24277, uint32_t(2)); }); });
(void)({ const Value t24278 = p_13854; ({ const Value t24279[] = {x_13867, y_13868, r_13869, Value(0.0), Value(G.TAU21_1091)}; invoke(t24278, NM(146), SITE(15937), t24279, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_13859, 0.0), TX(1374))) {
{
{ double i_13870 = 1.0;
for (; ({ double t24281 = i_13870; less(Value(t24281), lengthOf(w_13859, SITE(15938)), 0); }); (i_13870 = (i_13870 + 1.0))) {
{
const Value t24283 = listOf(({ const Value t24282[] = {element(w_13859, i_13870)}; call(G.num3_1100, undefined, t24282, uint32_t(1)); })); Value x_13871 = element(t24283, 0.0); Value y_13872 = element(t24283, 1.0); Value W6_13873 = element(t24283, 2.0); Value H5_13874 = element(t24283, 3.0); Value t24284 = element(t24283, 4.0); if (t24284.undef()) t24284 = Value(0.0); Value R3_13875 = t24284; Value t24285 = element(t24283, 5.0); if (t24285.undef()) t24285 = Value(0.0); Value deg_13876 = t24285; double a2_13877 = ((num(deg_13876) * G.TAU21_1091) / 360.0); double c2_13878 = std::cos(a2_13877); double d_13879 = std::sin(a2_13877); double q2_13880 = ({ double t24286 = (num(W6_13873) / 2.0); Jmin(Jmin(num(R3_13875), t24286), (num(H5_13874) / 2.0)); });
for (Walk t24287(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24287.next();) { const Value t24288 = listOf(t24287.now()); Value k_13884 = element(t24288, 0.0); Value sx_13885 = element(t24288, 1.0); Value sy_13886 = element(t24288, 2.0);
{
double u_13887 = (num(sx_13885) * ((num(W6_13873) / 2.0) - q2_13880)); double v_13888 = (num(sy_13886) * ((num(H5_13874) / 2.0) - q2_13880)); const Value t24289 = listOf(f1496(u_13887, v_13888, x_13871, c2_13878, d_13879, y_13872)); Value X_13889 = element(t24289, 0.0); Value Y_13890 = element(t24289, 1.0); double b_13891 = (a2_13877 + (({ double t24290 = (num(k_13884) - 1.0); (t24290 * G.TAU21_1091); }) / 4.0));
if (!truthy(k_13884)) {
(void)({ const Value t24291 = p_13854; ({ const Value t24292[] = {add(X_13889, Value((q2_13880 * std::cos(b_13891)))), add(Y_13890, Value((q2_13880 * std::sin(b_13891))))}; invoke(t24291, NM(139), SITE(15939), t24292, uint32_t(2)); }); });
}
if (truthy(q2_13880)) {
(void)({ const Value t24293 = p_13854; ({ const Value t24294[] = {X_13889, Y_13890, Value(q2_13880), Value(b_13891), Value((b_13891 + (G.TAU21_1091 / 4.0)))}; invoke(t24293, NM(146), SITE(15940), t24294, uint32_t(5)); }); });
} else {
(void)({ const Value t24295 = p_13854; ({ const Value t24296[] = {X_13889, Y_13890}; invoke(t24295, NM(138), SITE(15941), t24296, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24297 = p_13854; invoke(t24297, NM(137), SITE(15942), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_13860 = Value(array()); Box* open10_13861 = box(Value(false));
bool close3_13862 = equal(element(w_13859, (num(lengthOf(w_13859, SITE(15943))) - 1.0)), TX(1375));
if (close3_13862) {
(void)({ const Value t24298 = w_13859; invoke(t24298, NM(178), SITE(15944), nullptr, uint32_t(0)); });
}
Value items_13863 = ({ const Value t24299 = w_13859; ({ const Value t24300[] = {Value(function(w1497, "", 1, {ax2_13856}, 2))}; invoke(t24299, NM(41), SITE(15945), t24300, uint32_t(1)); }); });
(void)({ const Value t24301 = items_13863; ({ const Value t24302[] = {Value(function(w1498, "", 2, {items_13863}, 2))}; invoke(t24301, NM(12), SITE(15946), t24302, uint32_t(1)); }); });
Value go4_13864 = Value(function(w1499, "go4", 2, {Value(reinterpret_cast<uint64_t>(open10_13861), 0), p_13854}, 2));

if (!truthy(({ const Value t24303 = items_13863; ({ const Value t24304[] = {Value(function(w1504, "", 1, {}, 2))}; invoke(t24303, NM(8), SITE(15947), t24304, uint32_t(1)); }); }))) {
{
(void)f1500(items_13863, Value(close3_13862), go4_13864, p_13854);
if (close3_13862) {
(void)({ const Value t24305 = p_13854; invoke(t24305, NM(137), SITE(15948), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24306(items_13863); t24306.next();) { Value t_13945 = t24306.now();
if (truthy(get(t_13945, NM(994), SITE(15949)))) {
{
double s2_13946 = std::sqrt(({ double t24309 = ({ Value t24307 = get(t_13945, NM(65), SITE(15950)); (num(t24307) * num(get(t_13945, NM(65), SITE(15951)))); }); (t24309 - Jpow(({ Value t24308 = get(t_13945, NM(100), SITE(15952)); (num(t24308) - num(get(t_13945, NM(1026), SITE(15953)))); }), 2.0)); })); double e_13947 = std::sqrt(({ double t24312 = ({ Value t24310 = get(t_13945, NM(65), SITE(15954)); (num(t24310) * num(get(t_13945, NM(65), SITE(15955)))); }); (t24312 - Jpow(({ Value t24311 = get(t_13945, NM(169), SITE(15956)); (num(t24311) - num(get(t_13945, NM(1026), SITE(15957)))); }), 2.0)); })); double a0_13948 = std::atan2(({ Value t24313 = get(t_13945, NM(100), SITE(15958)); (num(t24313) - num(get(t_13945, NM(1026), SITE(15959)))); }), s2_13946); double a1_13949 = ({ double t24316 = std::atan2(({ Value t24314 = get(t_13945, NM(169), SITE(15960)); (num(t24314) - num(get(t_13945, NM(1026), SITE(15961)))); }), (-e_13947)); (t24316 + (({ Value t24315 = get(t_13945, NM(169), SITE(15962)); less(t24315, get(t_13945, NM(1026), SITE(15963)), 0); }) ? G.TAU21_1091 : 0.0)); });
(void)({ const Value t24317 = run9_13860; ({ const Value t24318[] = {made(SHAPE(284), {add(get(t_13945, NM(1027), SITE(15964)), Value(s2_13946)), get(t_13945, NM(100), SITE(15965)), Value(1.0)})}; invoke(t24317, NM(5), SITE(15966), t24318, uint32_t(1)); }); });
(void)f1500(run9_13860, undefined, go4_13864, p_13854);
(void)({ const Value t24319 = p_13854; ({ const Value t24320[] = {get(t_13945, NM(1027), SITE(15967)), get(t_13945, NM(1026), SITE(15968)), get(t_13945, NM(65), SITE(15969)), Value(a0_13948), Value(a1_13949), Value(false)}; invoke(t24319, NM(146), SITE(15970), t24320, uint32_t(6)); }); });
(void)(run9_13860 = listed({made(SHAPE(284), {Value((num(get(t_13945, NM(1027), SITE(15971))) - e_13947)), get(t_13945, NM(169), SITE(15972)), Value(1.0)})}));
if (truthy(voids_13857)) {
{
Value j_13950 = ({ const Value t24321 = items_13863; ({ const Value t24322[] = {t_13945}; invoke(t24321, NM(328), SITE(15973), t24322, uint32_t(1)); }); }); Value f3_13951 = ({ const Value t24324 = element(items_13863, (num(j_13950) - 1.0)); truthy(t24324) ? t24324 : ({ const bool t24323 = close3_13862; !t24323 ? Value(t24323) : element(items_13863, (num(lengthOf(items_13863, SITE(15974))) - 1.0)); }); }); Value g_13952 = ({ const Value t24326 = element(items_13863, add(j_13950, Value(1.0))); truthy(t24326) ? t24326 : ({ const bool t24325 = close3_13862; !t24325 ? Value(t24325) : element(items_13863, 0.0); }); });
if (truthy(f1505(f3_13951, add(get(t_13945, NM(1027), SITE(15975)), Value(s2_13946))))) {
{
(void)({ const Value t24327 = voids_13857; ({ const Value t24328[] = {get(f3_13951, NM(0), SITE(15976)), get(f3_13951, NM(33), SITE(15977))}; invoke(t24327, NM(139), SITE(15978), t24328, uint32_t(2)); }); });
(void)({ const Value t24329 = voids_13857; ({ const Value t24330[] = {add(get(t_13945, NM(1027), SITE(15979)), Value(s2_13946)), get(t_13945, NM(100), SITE(15980))}; invoke(t24329, NM(138), SITE(15981), t24330, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24331 = voids_13857; ({ const Value t24332[] = {add(get(t_13945, NM(1027), SITE(15982)), Value(s2_13946)), get(t_13945, NM(100), SITE(15983))}; invoke(t24331, NM(139), SITE(15984), t24332, uint32_t(2)); }); });
}
(void)({ const Value t24333 = voids_13857; ({ const Value t24334[] = {get(t_13945, NM(1027), SITE(15985)), get(t_13945, NM(1026), SITE(15986)), get(t_13945, NM(65), SITE(15987)), Value(a0_13948), Value(a1_13949), Value(false)}; invoke(t24333, NM(146), SITE(15988), t24334, uint32_t(6)); }); });
if (truthy(f1505(g_13952, Value((num(get(t_13945, NM(1027), SITE(15989))) - e_13947))))) {
(void)({ const Value t24335 = voids_13857; ({ const Value t24336[] = {get(g_13952, NM(0), SITE(15990)), get(g_13952, NM(33), SITE(15991))}; invoke(t24335, NM(138), SITE(15992), t24336, uint32_t(2)); }); });
}
(void)({ const Value t24337 = voids_13857; invoke(t24337, NM(137), SITE(15993), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24338 = run9_13860; ({ const Value t24339[] = {t_13945}; invoke(t24338, NM(5), SITE(15994), t24339, uint32_t(1)); }); });
}
}
(void)f1500(run9_13860, undefined, go4_13864, p_13854);
if (close3_13862) {
(void)({ const Value t24340 = p_13854; invoke(t24340, NM(137), SITE(15995), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// thick 42614
double f1633(Value X_14741, Value sd_14685, Box* e_14739) { Globals& G = *now_; 
return Jmax(0.0, ({ double t26880 = (0.08 + (0.24 * num(({ const Value t26876[] = {sd_14685, Value((1094.0 + double(i32(num(e_14739->v)) & i32(3.0)))), Value(({ double t26877 = (num(X_14741) / 5.5); (t26877 + (num(e_14739->v) * 2.0)); }))}; call(G.noise_30, undefined, t26876, uint32_t(3)); })))); (t26880 + (0.05 * num(({ const Value t26878[] = {sd_14685, Value(1098.0), ({ double t26879 = (num(X_14741) / 0.9); add(Value(t26879), e_14739->v); })}; call(G.noise_30, undefined, t26878, uint32_t(3)); })))); }));
}
// box10 44326
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15637 = num(c.fn->held_()[0]); const Value h4_15626 = c.fn->held_()[1]; const Value w_15625 = c.fn->held_()[2]; const Value S37_15639 = c.fn->held_()[3]; const Value Z5_15640 = c.fn->held_()[4]; Value rad2_15699 = c[0]; 
Value a2_15700 = ({ const Value t28187[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18605)), t28187, uint32_t(1)); }); Value q2_15701 = ({ const Value t28188[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18606)), t28188, uint32_t(1)); }); Value B8_15702 = ({ const Value t28189[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18607)), t28189, uint32_t(1)); });
{ double j_15705 = 0.0;
for (; less(Value(j_15705), h4_15626, 0); (j_15705 = (j_15705 + 1.0))) {
{
Value s3_15706 = Value(0.0); double t2_15707 = 0.0;
double o_15708 = (j_15705 * num(w_15625));
{ double i_15709 = (-num(rad2_15699));
for (; less(Value(i_15709), w_15625, 0); (i_15709 = (i_15709 + 1.0))) {
{
if ((less(add(Value(i_15709), rad2_15699), w_15625, 0) && less(element(S37_15639, add(Value((o_15708 + i_15709)), rad2_15699)), Value(0.0), 1))) {
{
(void)(s3_15706 = ({ Value t28192 = s3_15706; add(t28192, element(Z5_15640, add(Value((o_15708 + i_15709)), rad2_15699))); }));
(t2_15707 = (t2_15707 + 1.0));
}
}
if (((((i_15709 - num(rad2_15699)) - 1.0) >= 0.0) && less(element(S37_15639, (((o_15708 + i_15709) - num(rad2_15699)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15706 = Value(({ Value t28193 = s3_15706; (num(t28193) - num(element(Z5_15640, (((o_15708 + i_15709) - num(rad2_15699)) - 1.0)))); })));
(t2_15707 = (t2_15707 - 1.0));
}
}
if ((i_15709 >= 0.0)) {
{
(void)({ double t28195 = (o_15708 + i_15709); ({ const Value t28194 = s3_15706; put(a2_15700, Value(t28195), t28194); t28194; }); });
(void)({ double t28197 = (o_15708 + i_15709); ({ const double t28196 = t2_15707; put(q2_15701, Value(t28197), Value(t28196)); t28196; }); });
}
}
}
} }
if ((Jmod(j_15705, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15625) * 0.5))});
}
}
} }
Value s2_15703 = ({ const Value t28198[] = {w_15625}; construct(global(NM(485), SITE(18608)), t28198, uint32_t(1)); }); Value t_15704 = ({ const Value t28199[] = {w_15625}; construct(global(NM(485), SITE(18609)), t28199, uint32_t(1)); });
{ double j_15710 = (-num(rad2_15699));
for (; less(Value(j_15710), h4_15626, 0); (j_15710 = (j_15710 + 1.0))) {
{
double add9_15711 = (num(add(Value(j_15710), rad2_15699)) * num(w_15625)); double off3_15712 = (((j_15710 - num(rad2_15699)) - 1.0) * num(w_15625)); double to_15713 = (j_15710 * num(w_15625));
if (less(add(Value(j_15710), rad2_15699), h4_15626, 0)) {
{ double i_15714 = 0.0;
for (; less(Value(i_15714), w_15625, 0); (i_15714 = (i_15714 + 1.0))) {
{
(void)({ const Value t28202 = s2_15703; const Value t28203 = Value(i_15714); const Value t28204 = element(t28202, t28203); const Value t28205 = add(t28204, element(a2_15700, (add9_15711 + i_15714))); put(t28202, t28203, t28205); t28205; });
(void)({ const Value t28206 = t_15704; const Value t28207 = Value(i_15714); const Value t28208 = element(t28206, t28207); const Value t28209 = add(t28208, element(q2_15701, (add9_15711 + i_15714))); put(t28206, t28207, t28209); t28209; });
}
} }
}
if ((((j_15710 - num(rad2_15699)) - 1.0) >= 0.0)) {
{ double i_15715 = 0.0;
for (; less(Value(i_15715), w_15625, 0); (i_15715 = (i_15715 + 1.0))) {
{
(void)({ const Value t28211 = s2_15703; const Value t28212 = Value(i_15715); const Value t28213 = element(t28211, t28212); const double t28214 = (num(t28213) - num(element(a2_15700, (off3_15712 + i_15715)))); put(t28211, t28212, Value(t28214)); t28214; });
(void)({ const Value t28215 = t_15704; const Value t28216 = Value(i_15715); const Value t28217 = element(t28215, t28216); const double t28218 = (num(t28217) - num(element(q2_15701, (off3_15712 + i_15715)))); put(t28215, t28216, Value(t28218)); t28218; });
}
} }
}
if ((j_15710 >= 0.0)) {
{ double i_15716 = 0.0;
for (; less(Value(i_15716), w_15625, 0); (i_15716 = (i_15716 + 1.0))) {
(void)({ double t28222 = (to_15713 + i_15716); ({ const double t28221 = (less(element(t_15704, i_15716), Value(0.5), 1) ? ({ Value t28220 = element(s2_15703, i_15716); (num(t28220) / num(element(t_15704, i_15716))); }) : 0.0); put(B8_15702, Value(t28222), Value(t28221)); t28221; }); });
} }
}
if ((Jmod(j_15710, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15625) * 0.4))});
}
}
} }
co_return B8_15702;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 45320
double f1788(double a2_16174, double b_16175, Value seed2_16163, Value r_16164, double i_16165, Box* n3_16169) { Globals& G = *now_; 
return (a2_16174 + ((b_16175 - a2_16174) * num(({ const Value t29127[] = {seed2_16163, add(Value(3260.0), get(r_16164, NM(1192), SITE(18936))), Value(i_16165), (n3_16169->v = Value((num(n3_16169->v) + 1.0)))}; call(G.hash_29, undefined, t29127, uint32_t(4)); }))));
}
// r 48602
Value f1836(double q3_16725, Value LT_16629, double j0_16718, double i0_16717, Value n3_16716) { Globals& G = *now_; 
return ({ const Value t30158[] = {element(LT_16629, (j0_16718 + q3_16725)), element(LT_16629, (i0_16717 + q3_16725)), n3_16716}; call(G.mix_26, undefined, t30158, uint32_t(3)); });
}
// function 48774
Value w1848(const Call& c) { (void)c;   const Value M1_16678 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16807 = c[0]; 
return f1846(o_16807, M1_16678, grey_16673, land_16680, dusty2_16675, share__16674);
}
// mist 49109
Value f1859(Value K_16921, double n3_16922, Value z_16923, double a2_16924, Value Y_16925, double n__16926) { Globals& G = *now_; 
if ((!truthy(({ const Value t30395 = G.ROWS3_1373; ({ const Value t30396[] = {Value(n3_16922)}; invoke(t30395, NM(10), SITE(19608), t30396, uint32_t(1)); }); })) || (a2_16924 < 0.02))) {
return undefined;
}
const Value t30397 = K_16921; needObject(t30397); Value c2_16927 = get(t30397, NM(99), SITE(19609)); Value box10_16928 = get(t30397, NM(204), SITE(19610)); Value right_16929 = get(t30397, NM(264), SITE(19611)); Value s2_16930 = get(t30397, NM(81), SITE(19612)); Value f3_16931 = get(t30397, NM(154), SITE(19613)); Value dz_16932 = get(t30397, NM(249), SITE(19614)); Value world_16933 = get(t30397, NM(90), SITE(19615)); Value L2_16934 = get(t30397, NM(190), SITE(19616)); Value css11_16935 = get(t30397, NM(188), SITE(19617)); Value mixc12_16936 = get(t30397, NM(189), SITE(19618)); double m3_16937 = (num(f3_16931) / num(add(z_16923, dz_16932))); double w_16938 = (num(right_16929) - num(get(box10_16928, NM(0), SITE(19619))));
double y02_16939 = 0.0; double lo_16940 = 0.0;
{ double i_16946 = 0.0;
for (; (i_16946 < n__16926); (i_16946 = (i_16946 + 1.0))) {
(void)(y02_16939 = ({ double t30399 = y02_16939; (t30399 + (num(element(Y_16925, i_16946)) / n__16926)); }));
} }
{ double i_16947 = 0.0;
for (; (i_16947 < n__16926); (i_16947 = (i_16947 + 1.0))) {
(void)(lo_16940 = ({ double t30402 = lo_16940; (t30402 + ((Jmax(0.0, ({ Value t30401 = element(Y_16925, i_16947); (num(t30401) - y02_16939); })) * 2.0) / n__16926)); }));
} }
(void)(y02_16939 = ({ double t30403 = y02_16939; (t30403 + lo_16940); }));
double N8_16941 = 16.0; double top2_16942 = (y02_16939 - (23.0 * (0.5 + (0.5 * m3_16937)))); double low9_16943 = (y02_16939 + 30.0); Value col_16944 = ({ const Value t30404[] = {({ const Value t30405[] = {get(L2_16934, NM(238), SITE(19620)), get(L2_16934, NM(305), SITE(19621)), Value((0.55 * (1.0 - num(({ const Value t30406[] = {get(L2_16934, NM(290), SITE(19622)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t30406, uint32_t(3)); })))))}; call(mixc12_16936, undefined, t30405, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_16934, NM(223), SITE(19623))))))}; call(mixc12_16936, undefined, t30404, uint32_t(3)); }); Value g_16945 = ({ const Value t30407 = c2_16927; ({ const Value t30408[] = {Value(0.0), Value(top2_16942), Value(0.0), Value(low9_16943)}; invoke(t30407, NM(225), SITE(19624), t30408, uint32_t(4)); }); });
for (Walk t30409(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t30409.next();) { const Value t30410 = listOf(t30409.now()); Value u_16948 = element(t30410, 0.0); Value q2_16949 = element(t30410, 1.0);
(void)({ const Value t30411 = g_16945; ({ const Value t30412[] = {u_16948, ({ const Value t30413[] = {col_16944, Value((((0.5 * num(q2_16949)) * a2_16924) * ((n3_16922 == 4.0) ? 1.0 : ((n3_16922 == 6.0) ? 0.8 : 0.5))))}; call(css11_16935, undefined, t30413, uint32_t(2)); })}; invoke(t30411, NM(226), SITE(19625), t30412, uint32_t(2)); }); });
}
(void)({ const Value t30414 = g_16945; set(c2_16927, NM(49), t30414, SITE(19626)); t30414; });
for (Walk t30415(listed({Value(16.0), Value(10.0), Value(5.0)})); t30415.next();) { Value up6_16950 = t30415.now();
{
(void)({ const Value t30416 = c2_16927; invoke(t30416, NM(132), SITE(19627), nullptr, uint32_t(0)); });
{ double i_16952 = 0.0;
for (; (i_16952 <= N8_16941); (i_16952 = (i_16952 + 1.0))) {
{
Value X_16953 = add(s2_16930, Value(((((i_16952 / N8_16941) - 0.3) * w_16938) / m3_16937)));
(void)({ const Value t30418 = c2_16927; ({ const Value t30419[] = {({ Value t30420 = get(box10_16928, NM(0), SITE(19628)); add(t30420, Value(((w_16938 * i_16952) / N8_16941))); }), Value(({ double t30423 = y02_16939; (t30423 - ({ double t30422 = (num(up6_16950) * (0.5 + (0.5 * m3_16937))); (t30422 * (0.75 + (0.7 * num(({ const Value t30421[] = {get(world_16933, NM(72), SITE(19629)), Value((889.0 + n3_16922)), Value((num(X_16953) / (260.0 + (num(z_16923) * 0.4))))}; call(G.noise_30, undefined, t30421, uint32_t(3)); }))))); })); }))}; invoke(t30418, NM(138), SITE(19630), t30419, uint32_t(2)); }); });
}
} }
double y12_16951 = low9_16943;
(void)({ const Value t30424 = c2_16927; ({ const Value t30425[] = {right_16929, Value(y12_16951)}; invoke(t30424, NM(138), SITE(19631), t30425, uint32_t(2)); }); });
(void)({ const Value t30426 = c2_16927; ({ const Value t30427[] = {get(box10_16928, NM(0), SITE(19632)), Value(y12_16951)}; invoke(t30426, NM(138), SITE(19633), t30427, uint32_t(2)); }); });
(void)({ const Value t30428 = c2_16927; invoke(t30428, NM(134), SITE(19634), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// see3 51326
Value f1945(Value T5_17944) { Globals& G = *now_; 
return ({ const Value t33521[] = {Value(((num(T5_17944) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t33521, uint32_t(1)); });
}
// base9 52746
double f2045(Value X_18632, Value world_17095, Value a2_18599) { 
return ({ double t35562 = Jround(num(({ const Value t35560 = world_17095; ({ const Value t35561[] = {a2_18599}; invoke(t35560, NM(338), SITE(22833), t35561, uint32_t(1)); }); }))); (t35562 + (0.05 * (num(X_18632) - num(a2_18599)))); });
}
// ride4 53101
Value f2065(Value o_18805, Value z_18806, Value H5_18807, Value world_17095, Box* f3_17114, Box* dz_17106, Box* PX_17125, Value box10_17094, Box* right_17124, Box* PY_17126, Box* vel_17102, Box* headlamp_17333, Box* glare_17161, Box* thick_17163, Box* c2_17093, Box* L2_17146, Box* time_17108, Box* own8_17101, Box* mo_17100, Box* veh_17331, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* need3_17154, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* land_17111, Value st4_17096, Box* v_17103, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* eye3_17118, Box* note2_17191, Box* rests_17097, Box* facing_17133, Box* w_17098) { Globals& G = *now_; if (missing(H5_18807)) H5_18807 = get(world_17095, NM(338), SITE(23131)); 
double m3_18808 = (num(f3_17114->v) / num(add(z_18806, dz_17106->v))); Value x_18809 = f2094(get(o_18805, NM(81), SITE(23132)), z_18806, carX_17120, s2_17116, f3_17114, dz_17106); double W6_18810 = (num(get(o_18805, NM(11), SITE(23133))) * m3_18808);
if ((less(x_18809, Value(({ Value t36036 = get(box10_17094, NM(0), SITE(23134)); (num(t36036) - (truthy(get(o_18805, NM(547), SITE(23135))) ? (9.0 * m3_18808) : W6_18810)); })), 0) || less(x_18809, add(right_17124->v, Value((truthy(get(o_18805, NM(547), SITE(23136))) ? (9.0 * m3_18808) : W6_18810))), 1))) {
return undefined;
}
double y_18811 = f2095(({ const Value t36037[] = {get(o_18805, NM(81), SITE(23137))}; call(H5_18807, undefined, t36037, uint32_t(1)); }), z_18806, yh_17122, H0_17119, f3_17114, dz_17106); double rel_18812 = ((std::fabs((num(vel_17102->v) - ({ Value t36038 = get(o_18805, NM(85), SITE(23138)); (num(t36038) * num(get(o_18805, NM(141), SITE(23139)))); }))) * 0.012) * m3_18808); double a2_18813 = (1.0 / (1.0 + (rel_18812 / 30.0))); Value beam2_18814 = ((f2104(o_18805) || (less(get(o_18805, NM(93), SITE(23140)), Value(2.0), 1) && !truthy(get(o_18805, NM(896), SITE(23141))))) ? Value(0.0) : f2105(o_18805, L2_17146, world_17095, need3_17154));
if (less(beam2_18814, Value(0.01), 1)) {
(void)({ Value t36043 = add(x_18809, Value(((({ Value t36039 = get(o_18805, NM(85), SITE(23142)); (num(t36039) * num(get(o_18805, NM(11), SITE(23143)))); }) * 0.48) * m3_18808))); Value t36044 = get(o_18805, NM(85), SITE(23144)); double t36045 = (({ double t36040 = (0.035 * (0.1 + (0.9 * num(glare_17161->v)))); (t36040 + (0.26 * num(thick_17163->v))); }) * num(beam2_18814)); f2080(t36043, Value(y_18811), Value(m3_18808), t36044, Value(t36045), Value(20.0), z_18806, ({ Value t36042 = get(o_18805, NM(81), SITE(23145)); add(t36042, Value((({ Value t36041 = get(o_18805, NM(85), SITE(23146)); (num(t36041) * num(get(o_18805, NM(11), SITE(23147)))); }) * 0.48))); }), H5_18807, world_17095, PY_17126, yh_17122, H0_17119, f3_17114, dz_17106, c2_17093); });
}
(void)f2060(x_18809, y_18811, W6_18810, z_18806, get(o_18805, NM(85), SITE(23148)), f3_17114, dz_17106, world_17095, L2_17146, bore_17153, SOFT7_17149, onGround_17152, s2_17116, carX_17120, PX_17125, PY_17126, c2_17093, yh_17122, H0_17119);
(void)({ Value t36050 = c2_17093->v; double t36051 = std::atan((({ Value t36048 = ({ const Value t36046[] = {add(get(o_18805, NM(81), SITE(23149)), Value(1.0))}; call(H5_18807, undefined, t36046, uint32_t(1)); }); (num(t36048) - num(({ const Value t36047[] = {Value((num(get(o_18805, NM(81), SITE(23150))) - 1.0))}; call(H5_18807, undefined, t36047, uint32_t(1)); }))); }) / 2.0)); Value t36052 = get(L2_17146->v, NM(179), SITE(23151)); f438(t36050, o_18805, x_18809, y_18811, m3_18808, t36051, t36052, time_17108->v, ((less(get(o_18805, NM(85), SITE(23152)), Value(0.0), 1) && less(get(o_18805, NM(81), SITE(23153)), own8_17101->v, 1)) && ({ Value t36049 = get(o_18805, NM(81), SITE(23154)); less(t36049, add(own8_17101->v, Value(50.0)), 0); }))); });
(void)({ Value t36054; t36054 = ({ const Value t36055 = mo_17100->v; if (t36055.none()) goto L36053; ({ const Value t36056[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18805, x_18809, Value(y_18811), Value(m3_18808), Value(less(beam2_18814, Value(0.3), 1))}; invoke(t36055, NM(1426), SITE(23155), t36056, uint32_t(6)); }); }); L36053: t36054; });
(void)({ Value t36058; t36058 = ({ const Value t36059 = get(world_17095, NM(62), SITE(23156)); const Value t36060 = get(t36059, NM(1427), SITE(23157)); if (t36060.none()) goto L36057; ({ const Value t36061[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18805, x_18809, Value(y_18811), Value(m3_18808), z_18806}; call(t36060, t36059, t36061, uint32_t(6)); }); }); L36057: t36058; });
if ((std::fabs(num(({ const Value t36062 = get(o_18805, NM(1197), SITE(23158)); truthy(t36062) ? t36062 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t36063 = c2_17093->v; invoke(t36063, NM(54), SITE(23159), nullptr, uint32_t(0)); });
(void)({ Value t36064 = get(o_18805, NM(85), SITE(23160)); Value t36065 = get(o_18805, NM(1197), SITE(23161)); Value t36066 = get(o_18805, NM(141), SITE(23162)); f2064(t36064, t36065, t36066, x_18809, y_18811, get(o_18805, NM(11), SITE(23163)), c2_17093, eye3_17118); });
(void)f2067(o_18805, z_18806, H5_18807, Value(less(beam2_18814, Value(0.5), 1)), note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
(void)({ const Value t36067 = c2_17093->v; invoke(t36067, NM(61), SITE(23164), nullptr, uint32_t(0)); });
}
} else {
(void)f2067(o_18805, z_18806, H5_18807, Value(less(beam2_18814, Value(0.5), 1)), note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
if (less(beam2_18814, Value(0.01), 1)) {
(void)({ Value t36070 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36071 = add(x_18809, Value(((({ Value t36068 = get(o_18805, NM(85), SITE(23165)); (num(t36068) * num(get(o_18805, NM(11), SITE(23166)))); }) * 0.47) * m3_18808))); Value t36072 = G.LAMP_1388; f1862(t36070, t36071, (y_18811 - (0.66 * m3_18808)), (4.2 * m3_18808), t36072, ({ double t36069 = (0.8 * num(beam2_18814)); (t36069 * (0.2 + (0.8 * num(glare_17161->v)))); })); });
}
if ((rel_18812 > 7.0)) {
{
(void)({ Value t36080 = c2_17093->v; ({ const Value t36079 = ({ const Value t36073[] = {({ const Value t36074[] = {({ const Value t36075 = L2_17146->v; ({ const Value t36076[] = {({ const Value t36077[] = {({ const Value t36078 = get(o_18805, NM(229), SITE(23167)); truthy(t36078) ? t36078 : TX(1702); })}; call(G.hex2_1311, undefined, t36077, uint32_t(1)); })}; invoke(t36075, NM(229), SITE(23168), t36076, uint32_t(1)); }); }), get(L2_17146->v, NM(238), SITE(23169)), Value(0.35)}; call(G.mixc_1313, undefined, t36074, uint32_t(3)); }), Value((0.3 * (1.0 - a2_18813)))}; call(G.css_1312, undefined, t36073, uint32_t(2)); }); set(t36080, NM(131), t36079, SITE(23170)); t36079; }); });
(void)({ const double t36081 = 1.0; set(c2_17093->v, NM(135), Value(t36081), SITE(23171)); t36081; });
(void)({ const Value t36082 = c2_17093->v; invoke(t36082, NM(132), SITE(23172), nullptr, uint32_t(0)); });
for (Walk t36083(listed({Value(0.35), Value(0.8)})); t36083.next();) { Value e_18815 = t36083.now();
{
(void)({ const Value t36084 = c2_17093->v; ({ const Value t36085[] = {Value(((num(x_18809) - (W6_18810 / 2.0)) - rel_18812)), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36084, NM(139), SITE(23173), t36085, uint32_t(2)); }); });
(void)({ const Value t36086 = c2_17093->v; ({ const Value t36087[] = {Value((num(x_18809) - (W6_18810 / 2.0))), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36086, NM(138), SITE(23174), t36087, uint32_t(2)); }); });
(void)({ const Value t36088 = c2_17093->v; ({ const Value t36089[] = {add(x_18809, Value((W6_18810 / 2.0))), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36088, NM(139), SITE(23175), t36089, uint32_t(2)); }); });
(void)({ const Value t36090 = c2_17093->v; ({ const Value t36091[] = {add(add(x_18809, Value((W6_18810 / 2.0))), Value(rel_18812)), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36090, NM(138), SITE(23176), t36091, uint32_t(2)); }); });
}
}
(void)({ const Value t36092 = c2_17093->v; invoke(t36092, NM(136), SITE(23177), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2065(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17096 = c.fn->held_()[33]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[88].b); return Value(f2065(c[0], c[1], c[2], world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, PY_17126, vel_17102, headlamp_17333, glare_17161, thick_17163, c2_17093, L2_17146, time_17108, own8_17101, mo_17100, veh_17331, carX_17120, s2_17116, yh_17122, H0_17119, need3_17154, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, near11_17229, clearOf_17236, kit__17193, eye3_17118, note2_17191, rests_17097, facing_17133, w_17098)); }
// sees3 49907
Value f2118(Value q2_19115, Box* moves_19111) { 
return Value(function(w2119, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), q2_19115}, 2));
}
// inCut 50393
bool f2147(double X_19244, Value cuts_17237) { 
for (Walk t36952(cuts_17237); t36952.next();) { Value q2_19245 = t36952.now();
if (((X_19244 > (num(get(q2_19245, NM(100), SITE(23677))) - 4.0)) && less(Value(X_19244), add(get(q2_19245, NM(169), SITE(23678)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 56999
Value w2269(const Call& c) { (void)c;     Value q2_19988 = c[0]; 
return Value((truthy(get(q2_19988, NM(1343), SITE(24631))) ? 1.0 : 0.0));
}
// function 58546
Value w2320(const Call& c) { (void)c;   const Value on13_20327 = c.fn->held_()[0]; const Value i0_20316 = c.fn->held_()[1]; const Value dx_20319 = c.fn->held_()[2];  Value i_20328 = c[0]; 
return Value(less(({ const Value t38927[] = {Value((num(add(i0_20316, i_20328)) * num(dx_20319)))}; call(on13_20327, undefined, t38927, uint32_t(1)); }), Value(0.6), 1));
}
// dumps 58651
Value f2333(Value K_20452, Value n3_20453, Value z_20454, Value i0_20455, Value N8_20456, Value x02_20457, Value dx_20458) { Globals& G = *now_; 
const Value t39127 = K_20452; needObject(t39127); Value c2_20459 = get(t39127, NM(99), SITE(25124)); Value css11_20460 = get(t39127, NM(188), SITE(25125)); Value L2_20461 = get(t39127, NM(190), SITE(25126)); Value mixc12_20462 = get(t39127, NM(189), SITE(25127)); Value sd_20463 = get(get(K_20452, NM(90), SITE(25128)), NM(72), SITE(25129)); double G14_20464 = (num(z_20454) * 1.3); double m3_20465 = ({ Value t39128 = get(K_20452, NM(154), SITE(25130)); (num(t39128) / num(add(z_20454, get(K_20452, NM(249), SITE(25131))))); }); Value on13_20466 = ({ const Value t39129[] = {K_20452, TX(1762)}; call(G.share_1632, undefined, t39129, uint32_t(2)); });
{ Box* g_20467 = box(Value((std::floor(((num(i0_20455) * num(dx_20458)) / G14_20464)) - 1.0)));
for (bool t39130 = false;; t39130 = true) { if (t39130) { g_20467 = box(g_20467->v); (g_20467->v = Value((num(g_20467->v) + 1.0)));
 } if (!({ Value t39131 = g_20467->v; less(t39131, Value(std::ceil(((num(add(i0_20455, N8_20456)) * num(dx_20458)) / G14_20464))), 2); })) break;
{
double X_20469 = (num(({ Value t39132 = add(g_20467->v, Value(0.3)); add(t39132, Value((0.4 * num(f2334(1.0, sd_20463, g_20467, n3_20453))))); })) * G14_20464);
if ((less(f2334(0.0, sd_20463, g_20467, n3_20453), Value(0.62), 1) || less(({ const Value t39133[] = {Value(X_20469)}; call(on13_20466, undefined, t39133, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_20470 = (num(z_20454) * (0.24 + (0.2 * num(f2334(2.0, sd_20463, g_20467, n3_20453))))); Value x_20471 = ({ const Value t39134 = K_20452; ({ const Value t39135[] = {Value(X_20469), z_20454}; invoke(t39134, NM(260), SITE(25132), t39135, uint32_t(2)); }); }); Value y_20472 = ({ const Value t39136 = K_20452; ({ const Value t39137[] = {({ const Value t39138 = get(K_20452, NM(62), SITE(25133)); ({ const Value t39139[] = {Value(X_20469), z_20454}; invoke(t39138, NM(6), SITE(25134), t39139, uint32_t(2)); }); }), z_20454}; invoke(t39136, NM(261), SITE(25135), t39137, uint32_t(2)); }); }); double h4_20473 = ({ double t39140 = (less(z_20454, Value(1000.0), 1) ? 66.0 : 34.0); (t39140 * (0.7 + (0.6 * num(f2334(3.0, sd_20463, g_20467, n3_20453))))); }); double k_20474 = 3.0; Value q2_20475 = ({ Value t39141 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t39141, double(i32((num(f2334(4.0, sd_20463, g_20467, n3_20453)) * 4.0)) | i32(0.0))); });
if ((({ Value t39142 = add(x_20471, Value((w_20470 * m3_20465))); less(t39142, get(get(K_20452, NM(204), SITE(25136)), NM(0), SITE(25137)), 0); }) || ({ double t39143 = (num(x_20471) - (w_20470 * m3_20465)); less(Value(t39143), get(K_20452, NM(264), SITE(25138)), 1); }))) {
continue;
}
{ Box* e_20477 = box(Value(0.0));
for (bool t39144 = false;; t39144 = true) { if (t39144) { e_20477 = box(e_20477->v); (e_20477->v = Value((num(e_20477->v) + 1.0)));
 } if (!less(e_20477->v, Value(k_20474), 0)) break;
{
double a2_20478 = (w_20470 * (1.0 - (0.16 * num(e_20477->v)))); double b0_20479 = ((h4_20473 * num(e_20477->v)) / k_20474); double b1_20480 = ((h4_20473 * num(add(e_20477->v, Value(1.0)))) / k_20474); double s2_20481 = ((b1_20480 - b0_20479) * 1.35);
(void)({ const Value t39145 = c2_20459; invoke(t39145, NM(132), SITE(25139), nullptr, uint32_t(0)); });
for (Walk t39146(listed({listed({Value(((-a2_20478) - (truthy(e_20477->v) ? 0.0 : 60.0))), Value((truthy(e_20477->v) ? b0_20479 : (-60.0)))}), listed({Value((-a2_20478)), Value(b0_20479)}), listed({Value(((-a2_20478) + s2_20481)), Value(b1_20480)}), listed({Value((a2_20478 - s2_20481)), Value(b1_20480)}), listed({Value(a2_20478), Value(b0_20479)}), listed({Value((a2_20478 + (truthy(e_20477->v) ? 0.0 : 60.0))), Value((truthy(e_20477->v) ? b0_20479 : (-60.0)))})})); t39146.next();) { const Value t39147 = listOf(t39146.now()); Value u_20483 = element(t39147, 0.0); Value v_20484 = element(t39147, 1.0);
(void)({ const Value t39148 = c2_20459; ({ const Value t39149[] = {add(x_20471, Value((num(u_20483) * m3_20465))), Value((num(y_20472) - (num(v_20484) * m3_20465)))}; invoke(t39148, NM(138), SITE(25140), t39149, uint32_t(2)); }); });
}
(void)({ const Value t39150 = c2_20459; invoke(t39150, NM(137), SITE(25141), nullptr, uint32_t(0)); });
Value col_20482 = ({ const Value t39151 = K_20452; ({ const Value t39152[] = {z_20454, ({ const Value t39153 = K_20452; ({ const Value t39154[] = {({ const Value t39155 = L2_20461; ({ const Value t39156[] = {({ const Value t39157 = q2_20475; ({ const Value t39158[] = {Value(function(w2335, "", 1, {Value(reinterpret_cast<uint64_t>(e_20477), 0)}, 2))}; invoke(t39157, NM(41), SITE(25142), t39158, uint32_t(1)); }); })}; invoke(t39155, NM(229), SITE(25143), t39156, uint32_t(1)); }); }), Value(0.7)}; invoke(t39153, NM(245), SITE(25144), t39154, uint32_t(2)); }); })}; invoke(t39151, NM(248), SITE(25145), t39152, uint32_t(2)); }); });
(void)({ const Value t39160 = ({ const Value t39159[] = {col_20482}; call(css11_20460, undefined, t39159, uint32_t(1)); }); set(c2_20459, NM(49), t39160, SITE(25146)); t39160; });
(void)({ const Value t39161 = c2_20459; invoke(t39161, NM(134), SITE(25147), nullptr, uint32_t(0)); });
(void)({ const Value t39162 = c2_20459; invoke(t39162, NM(132), SITE(25148), nullptr, uint32_t(0)); });
(void)({ const Value t39163 = c2_20459; ({ const Value t39164[] = {add(x_20471, Value((((-a2_20478) + s2_20481) * m3_20465))), Value((num(y_20472) - (b1_20480 * m3_20465)))}; invoke(t39163, NM(139), SITE(25149), t39164, uint32_t(2)); }); });
(void)({ const Value t39165 = c2_20459; ({ const Value t39166[] = {add(x_20471, Value(((a2_20478 - s2_20481) * m3_20465))), Value((num(y_20472) - (b1_20480 * m3_20465)))}; invoke(t39165, NM(138), SITE(25150), t39166, uint32_t(2)); }); });
(void)({ const Value t39169 = ({ const Value t39167[] = {({ const Value t39168[] = {col_20482, get(L2_20461, NM(62), SITE(25151)), Value(0.4)}; call(mixc12_20462, undefined, t39168, uint32_t(3)); }), Value(0.7)}; call(css11_20460, undefined, t39167, uint32_t(2)); }); set(c2_20459, NM(131), t39169, SITE(25152)); t39169; });
(void)({ const double t39170 = 0.8; set(c2_20459, NM(135), Value(t39170), SITE(25153)); t39170; });
(void)({ const Value t39171 = c2_20459; invoke(t39171, NM(136), SITE(25154), nullptr, uint32_t(0)); });
if (((h4_20473 * m3_20465) > 24.0)) {
{
(void)({ const Value t39172 = c2_20459; invoke(t39172, NM(132), SITE(25155), nullptr, uint32_t(0)); });
{ double j_20486 = 0.0;
for (; (j_20486 < 9.0); (j_20486 = (j_20486 + 1.0))) {
{
double u_20487 = (((-a2_20478) + s2_20481) + (((num(({ double t39175 = j_20486; add(Value(t39175), ({ const Value t39174[] = {sd_20463, g_20467->v, Value(j_20486)}; call(G.hash_29, undefined, t39174, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_20478 - s2_20481)));
(void)({ const Value t39176 = c2_20459; ({ const Value t39177[] = {add(x_20471, Value((u_20487 * m3_20465))), Value((num(y_20472) - (b1_20480 * m3_20465)))}; invoke(t39176, NM(139), SITE(25156), t39177, uint32_t(2)); }); });
(void)({ const Value t39178 = c2_20459; ({ const Value t39179[] = {add(x_20471, Value(((u_20487 + 4.0) * m3_20465))), Value((num(y_20472) - ((b0_20479 + 2.0) * m3_20465)))}; invoke(t39178, NM(138), SITE(25157), t39179, uint32_t(2)); }); });
}
} }
(void)({ const Value t39182 = ({ const Value t39180[] = {({ const Value t39181[] = {col_20482, get(L2_20461, NM(62), SITE(25158)), Value(0.45)}; call(mixc12_20462, undefined, t39181, uint32_t(3)); }), Value(0.3)}; call(css11_20460, undefined, t39180, uint32_t(2)); }); set(c2_20459, NM(131), t39182, SITE(25159)); t39182; });
(void)({ const Value t39183 = c2_20459; invoke(t39183, NM(136), SITE(25160), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 63736
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double H5_21066 = num(c.fn->held_()[0]); const double W6_21064 = num(c.fn->held_()[1]); Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_21078 = c.fn->held_()[3];  Value K3_21086 = c[0]; Value P15_21087 = c[1]; 
return ({ const Value t40578 = P15_21087; ({ const Value t40579[] = {listed({listed({listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value((H5_21066 * 0.7))})})}), ({ const Value t40580 = K3_21086; ({ const Value t40581[] = {({ const Value t40582[] = {K3_21086, Value(double(i32(num(g_21061->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40582, uint32_t(3)); }), Value((0.8 * num(l_21078)))}; invoke(t40580, NM(188), SITE(26000), t40581, uint32_t(2)); }); }), Value(1.2)}; invoke(t40578, NM(205), SITE(26001), t40579, uint32_t(3)); }); });
}
// function 63750
Value w2434(const Call& c) { (void)c;   const double Xa_21097 = num(c.fn->held_()[0]); const Value Xb_21098 = c.fn->held_()[1];  Value q3_21112 = c[0]; 
return Value((((equal(get(q3_21112, NM(9), SITE(26062)), TX(97)) && !truthy(get(q3_21112, NM(1115), SITE(26063)))) && less(get(q3_21112, NM(82), SITE(26064)), Value(Xa_21097), 1)) && less(get(q3_21112, NM(81), SITE(26065)), Xb_21098, 0)));
}
// terraces 67734
Value f2570(Value K_22075, Value n3_22076, Value z_22077, Value i0_22078, Value N8_22079, Value x02_22080, Value dx_22081, Value SP_22082, Value Y_22083) { Globals& G = *now_; 
const Value t42568 = K_22075; needObject(t42568); Value c2_22084 = get(t42568, NM(99), SITE(27260)); Value L2_22085 = get(t42568, NM(190), SITE(27261)); Value css11_22086 = get(t42568, NM(188), SITE(27262)); Value mixc12_22087 = get(t42568, NM(189), SITE(27263)); Value world_22088 = get(t42568, NM(90), SITE(27264)); Value land_22089 = get(t42568, NM(62), SITE(27265)); Value PY_22090 = get(t42568, NM(261), SITE(27266)); Value tone3_22091 = get(t42568, NM(248), SITE(27267)); Value z2_22092 = ({ Value t42569 = G.ROWS4_1910; element(t42569, add(n3_22076, Value(1.0))); }); double dx2_22093 = ({ double t42570 = (num(get(K_22075, NM(1436), SITE(27268))) * num(z2_22092)); (t42570 / num(get(K_22075, NM(154), SITE(27269)))); }); bool tea2_22094 = less(({ Value t42575 = ({ const Value t42572 = get(({ Value t42571 = get(K_22075, NM(344), SITE(27270)); element(t42571, get(K_22075, NM(345), SITE(27271))); }), NM(1516), SITE(27272)); truthy(t42572) ? t42572 : Value(0.0); }); add(t42575, ({ const Value t42574 = get(({ Value t42573 = get(K_22075, NM(344), SITE(27273)); element(t42573, get(K_22075, NM(347), SITE(27274))); }), NM(1516), SITE(27275)); truthy(t42574) ? t42574 : Value(0.0); })); }), Value(0.0), 1); double h0_22095 = (num(element(G.RISE_1950, z_22077)) * (tea2_22094 ? 0.62 : 1.0)); Value sd_22096 = get(world_22088, NM(72), SITE(27276)); Value d0_22097 = ({ const Value t42576[] = {K_22075}; call(G.dayOf_1914, undefined, t42576, uint32_t(1)); }); Value G14_22098 = construct(global(NM(369), SITE(27277)), nullptr, uint32_t(0));
Value H1_22100 = Value(array()); Value H22_22101 = Value(array()); Value ok2_22102 = Value(array());
bool here3_22103 = false;
{ double i_22112 = 0.0;
for (; less(Value(i_22112), N8_22079, 0); (i_22112 = (i_22112 + 1.0))) {
{
double X_22113 = (num(add(i0_22078, Value(i_22112))) * num(dx_22081)); Value x_22114 = add(x02_22080, Value((i_22112 * num(SP_22082)))); Value X2_22115 = ({ Value t42582 = get(K_22075, NM(81), SITE(27278)); add(t42582, Value(({ double t42581 = ({ double t42580 = (num(x_22114) - num(({ const Value t42578 = K_22075; ({ const Value t42579[] = {get(K_22075, NM(81), SITE(27279)), z2_22092}; invoke(t42578, NM(260), SITE(27280), t42579, uint32_t(2)); }); }))); (t42580 * num(add(z2_22092, get(K_22075, NM(249), SITE(27281))))); }); (t42581 / num(get(K_22075, NM(154), SITE(27282)))); }))); });
(void)({ double t42587 = i_22112; ({ const Value t42586 = ({ Value t42585 = get(element(get(land_22089, NM(573), SITE(27283)), n3_22076), NM(155), SITE(27284)); element(t42585, ({ const Value t42583 = land_22089; ({ const Value t42584[] = {n3_22076, get(K_22075, NM(154), SITE(27285)), add(i0_22078, Value(i_22112))}; invoke(t42583, NM(1345), SITE(27286), t42584, uint32_t(3)); }); })); }); put(H1_22100, Value(t42587), t42586); t42586; }); });
(void)({ double t42593 = i_22112; ({ const Value t42592 = ({ Value t42591 = get(({ Value t42588 = get(land_22089, NM(573), SITE(27287)); element(t42588, add(n3_22076, Value(1.0))); }), NM(155), SITE(27288)); element(t42591, ({ const Value t42589 = land_22089; ({ const Value t42590[] = {add(n3_22076, Value(1.0)), get(K_22075, NM(154), SITE(27289)), Value(Jround((num(X2_22115) / dx2_22093)))}; invoke(t42589, NM(1345), SITE(27290), t42590, uint32_t(3)); }); })); }); put(H22_22101, Value(t42593), t42592); t42592; }); });
if ((!truthy(i_22112) || (Jmod(num(add(i0_22078, Value(i_22112))), 6.0) == 0.0))) {
(void)(here3_22103 = less(({ const Value t42594 = world_22088; ({ const Value t42595[] = {Value(((std::floor((num(add(i0_22078, Value(i_22112))) / 6.0)) * 6.0) * num(dx_22081))), Value(function(w2573, "", 1, {}, 2))}; invoke(t42594, NM(266), SITE(27291), t42595, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t42600 = i_22112; ({ const Value t42599 = ((here3_22103 && ({ Value t42598 = element(H1_22100, i_22112); less(t42598, add(element(H22_22101, i_22112), Value(1.0)), 1); })) ? add(({ const Value t42596[] = {sd_22096, Value(1950.0), Value(({ double t42597 = (X_22113 / num(add(Value(700.0), z_22077))); (t42597 + (num(n3_22076) * 1.7)); }))}; call(G.noise_30, undefined, t42596, uint32_t(3)); }), Value((tea2_22094 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_22102, Value(t42600), t42599); t42599; }); });
}
} }
double top2_22104 = (-1000000000.0); double low9_22105 = 1000000000.0;
{ double i_22117 = 0.0;
for (; less(Value(i_22117), N8_22079, 0); (i_22117 = (i_22117 + 1.0))) {
if (less(element(ok2_22102, i_22117), Value(0.0), 1)) {
{
(void)(top2_22104 = ({ double t42602 = top2_22104; Jmax(t42602, num(element(H1_22100, i_22117))); }));
(void)(low9_22105 = ({ double t42603 = low9_22105; Jmin(t42603, num(element(H22_22101, i_22117))); }));
}
}
} }
if (({ double t42604 = top2_22104; (t42604 < low9_22105); })) {
return undefined;
}
double j0_22106 = std::ceil((low9_22105 / h0_22095)); double j1_22107 = Jmin(std::floor((top2_22104 / h0_22095)), (j0_22106 + 90.0));
{ Box* j_22121 = box(Value(j0_22106));
for (bool t42605 = false;; t42605 = true) { if (t42605) { j_22121 = box(j_22121->v); (j_22121->v = Value((num(j_22121->v) + 1.0)));
 } if (!less(j_22121->v, Value(j1_22107), 2)) break;
{
Box* run9_22122 = box(Value(array())); double gap3_22123 = 0.0; double was_22124 = 0.0;
double thin2_22125 = (truthy(Jmod(num(j_22121->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t42606[] = {sd_22096, Value(1957.0), j_22121->v}; call(G.hash_29, undefined, t42606, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t42607[] = {sd_22096, Value(1957.0), j_22121->v}; call(G.hash_29, undefined, t42607, uint32_t(3)); })))));
{ double i_22129 = 0.0;
for (; less(Value(i_22129), N8_22079, 0); (i_22129 = (i_22129 + 1.0))) {
{
if (((less(element(ok2_22102, i_22129), Value(0.0), 0) || ({ double t42609 = (num(add(j_22121->v, Value(1.0))) * h0_22095); less(Value(t42609), element(H22_22101, i_22129), 0); })) || ({ double t42610 = ((num(j_22121->v) - 1.0) * h0_22095); less(Value(t42610), element(H1_22100, i_22129), 1); }))) {
{
if (truthy(lengthOf(run9_22122->v, SITE(27292)))) {
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
continue;
}
}
double wob_22130 = (0.8 * num(({ const Value t42611[] = {sd_22096, Value(1951.0), Value(({ double t42612 = ((num(add(i0_22078, Value(i_22129))) * num(SP_22082)) / 70.0); (t42612 + (num(j_22121->v) * 0.35)); }))}; call(G.noise_30, undefined, t42611, uint32_t(3)); }))); double v_22131 = (({ Value t42617 = element(ok2_22102, i_22129); less(t42617, Value(({ double t42616 = (0.3 * num(({ const Value t42613[] = {sd_22096, Value(1955.0), j_22121->v}; call(G.hash_29, undefined, t42613, uint32_t(3)); }))); (t42616 + (0.1 * num(({ const Value t42614[] = {sd_22096, Value(1956.0), ({ double t42615 = (num(add(i0_22078, Value(i_22129))) / 9.0); add(Value(t42615), j_22121->v); })}; call(G.noise_30, undefined, t42614, uint32_t(3)); })))); })), 1); }) ? (num(add(j_22121->v, Value((wob_22130 * 0.55)))) * h0_22095) : NAN);
if (!(less(Value(v_22131), element(H22_22101, i_22129), 1) && less(Value(v_22131), element(H1_22100, i_22129), 0))) {
{
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
continue;
}
}
double u_22132 = ({ double t42619 = (v_22131 - num(element(H22_22101, i_22129))); (t42619 / ({ Value t42618 = element(H1_22100, i_22129); (num(t42618) - num(element(H22_22101, i_22129))); })); }); Value y2_22133 = ({ const Value t42620[] = {element(H22_22101, i_22129), z2_22092}; call(PY_22090, undefined, t42620, uint32_t(2)); });
if (less(y2_22133, add(element(Y_22083, i_22129), Value(2.0)), 0)) {
{
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
continue;
}
}
(void)(gap3_22123 = ({ double t42622 = ((num(y2_22133) - num(element(Y_22083, i_22129))) * h0_22095); (t42622 / ({ Value t42621 = element(H1_22100, i_22129); (num(t42621) - num(element(H22_22101, i_22129))); })); }));
if ((gap3_22123 < thin2_22125)) {
{
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
continue;
}
}
{
double cell3_22134 = std::floor(({ double t42623 = (num(add(i0_22078, Value(i_22129))) * num(dx_22081)); (t42623 / ((num(z_22077) * 0.8) + 90.0)); }));
if (truthy(({ const Value t42624 = lengthOf(run9_22122->v, SITE(27293)); !truthy(t42624) ? t42624 : Value(!(cell3_22134 == was_22124)); }))) {
{
(void)({ const Value t42625 = run9_22122->v; ({ const Value t42626[] = {listed({add(x02_22080, Value((i_22129 * num(SP_22082)))), ({ const Value t42627[] = {y2_22133, element(Y_22083, i_22129), Value(u_22132)}; call(G.mix_26, undefined, t42627, uint32_t(3)); }), Value(i_22129), Value(gap3_22123)})}; invoke(t42625, NM(5), SITE(27294), t42626, uint32_t(1)); }); });
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
}
(void)(was_22124 = cell3_22134);
}
(void)({ const Value t42628 = run9_22122->v; ({ const Value t42629[] = {listed({add(x02_22080, Value((i_22129 * num(SP_22082)))), ({ const Value t42630[] = {y2_22133, element(Y_22083, i_22129), Value(u_22132)}; call(G.mix_26, undefined, t42630, uint32_t(3)); }), Value(i_22129), Value(gap3_22123)})}; invoke(t42628, NM(5), SITE(27295), t42629, uint32_t(1)); }); });
if (({ Value t42632 = ({ const Value t42631[] = {sd_22096, Value(1954.0), add(i0_22078, Value(i_22129)), j_22121->v}; call(G.hash_29, undefined, t42631, uint32_t(4)); }); less(t42632, Value((num(SP_22082) * 0.0022)), 0); })) {
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
}
} }
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
} }

for (Walk t42633(G14_22098); t42633.next();) { const Value t42634 = listOf(t42633.now()); Value k_22142 = element(t42634, 0.0); Value l_22143 = element(t42634, 1.0);
{
(void)f2576(l_22143, 0.0, 0.5, c2_22084);
bool bushy_22144 = (equal(k_22142, TX(1842)) || equal(k_22142, TX(1147)));
(void)({ const Value t42640 = ({ const Value t42635[] = {({ const Value t42636[] = {z_22077, ({ const Value t42637[] = {({ const Value t42638 = L2_22085; ({ const Value t42639[] = {(bushy_22144 ? listed({Value(50.0), Value(78.0), Value(42.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t42638, NM(229), SITE(27296), t42639, uint32_t(1)); }); }), get(L2_22085, NM(62), SITE(27297)), Value(0.25)}; call(mixc12_22087, undefined, t42637, uint32_t(3)); })}; call(tone3_22091, undefined, t42636, uint32_t(2)); }), Value(0.85)}; call(css11_22086, undefined, t42635, uint32_t(2)); }); set(c2_22084, NM(49), t42640, SITE(27298)); t42640; });
(void)({ const Value t42641 = c2_22084; invoke(t42641, NM(134), SITE(27299), nullptr, uint32_t(0)); });
(void)f2576(l_22143, (bushy_22144 ? 0.62 : 0.42), (bushy_22144 ? (-0.12) : 0.06), c2_22084);
(void)({ const Value t42647 = ((equal(k_22142, TX(44)) || equal(k_22142, TX(13))) ? ({ const Value t42642[] = {K_22075}; call(G.sheen_1945, undefined, t42642, uint32_t(1)); }) : ({ const Value t42643[] = {({ const Value t42644[] = {z_22077, ({ const Value t42645 = L2_22085; ({ const Value t42646[] = {(equal(k_22142, TX(1842)) ? listed({Value(92.0), Value(134.0), Value(58.0)}) : (equal(k_22142, TX(1147)) ? listed({Value(122.0), Value(164.0), Value(68.0)}) : (equal(k_22142, TX(20)) ? listed({Value(124.0), Value(160.0), Value(62.0)}) : (equal(k_22142, TX(1840)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(146.0), Value(144.0), Value(88.0)})))))}; invoke(t42645, NM(229), SITE(27300), t42646, uint32_t(1)); }); })}; call(tone3_22091, undefined, t42644, uint32_t(2)); })}; call(css11_22086, undefined, t42643, uint32_t(1)); })); set(c2_22084, NM(49), t42647, SITE(27301)); t42647; });
(void)({ const Value t42648 = c2_22084; invoke(t42648, NM(134), SITE(27302), nullptr, uint32_t(0)); });
if (equal(k_22142, TX(13))) {
{
(void)({ const Value t42653 = ({ const Value t42649[] = {({ const Value t42650[] = {z_22077, ({ const Value t42651 = L2_22085; ({ const Value t42652[] = {listed({Value(116.0), Value(154.0), Value(62.0)})}; invoke(t42651, NM(229), SITE(27303), t42652, uint32_t(1)); }); })}; call(tone3_22091, undefined, t42650, uint32_t(2)); }), Value(0.4)}; call(css11_22086, undefined, t42649, uint32_t(2)); }); set(c2_22084, NM(49), t42653, SITE(27304)); t42653; });
(void)({ const Value t42654 = c2_22084; invoke(t42654, NM(134), SITE(27305), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t42655 = c2_22084; invoke(t42655, NM(132), SITE(27306), nullptr, uint32_t(0)); });
for (Walk t42656(({ const Value t42657 = G14_22098; invoke(t42657, NM(1114), SITE(27307), nullptr, uint32_t(0)); })); t42656.next();) { Value l_22145 = t42656.now();
for (Walk t42658(l_22145); t42658.next();) { Value q2_22146 = t42658.now();
(void)({ const Value t42659 = q2_22146; ({ const Value t42660[] = {Value(function(w2578, "", 2, {c2_22084}, 2))}; invoke(t42659, NM(12), SITE(27308), t42660, uint32_t(1)); }); });
}
}
(void)({ const Value t42665 = ({ const Value t42661[] = {({ const Value t42662[] = {get(K_22075, NM(195), SITE(27309)), get(L2_22085, NM(238), SITE(27310)), Value((num(({ const Value t42663 = K_22075; ({ const Value t42664[] = {z_22077}; invoke(t42663, NM(256), SITE(27311), t42664, uint32_t(1)); }); })) * 0.8))}; call(mixc12_22087, undefined, t42662, uint32_t(3)); }), Value(0.3)}; call(css11_22086, undefined, t42661, uint32_t(2)); }); set(c2_22084, NM(131), t42665, SITE(27312)); t42665; });
(void)({ const double t42666 = 0.7; set(c2_22084, NM(135), Value(t42666), SITE(27313)); t42666; });
(void)({ const Value t42667 = c2_22084; invoke(t42667, NM(136), SITE(27314), nullptr, uint32_t(0)); });
return undefined;
}
// over10 68031
Value f2604(Value K_22348, Value n3_22349, Value z_22350, Value i0_22351, Value N8_22352, Value x02_22353, Value dx_22354, Value SP_22355, Value Y_22356) { Globals& G = *now_; 
Value A3_22357 = ({ Value t43136 = get(K_22348, NM(344), SITE(27612)); element(t43136, get(K_22348, NM(345), SITE(27613))); }); Value B8_22358 = ({ Value t43137 = get(K_22348, NM(344), SITE(27614)); element(t43137, get(K_22348, NM(347), SITE(27615))); });
if (truthy(({ const Value t43139 = ({ const Value t43138 = f2605(TX(1843), A3_22357, B8_22358); !truthy(t43138) ? t43138 : element(G.PLOT_1946, z_22350); }); !truthy(t43139) ? t43139 : Value(less(z_22350, Value(900.0), 2)); }))) {
(void)f2550(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356);
}
if (truthy(({ const Value t43140 = f2605(TX(1844), A3_22357, B8_22358); !truthy(t43140) ? t43140 : element(G.RISE_1950, z_22350); }))) {
(void)f2570(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356);
}
if (truthy(element(G.KARST_1947, z_22350))) {
{
if (truthy(f2605(TX(1845), A3_22357, B8_22358))) {
(void)f2566(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, false, undefined);
}
if (truthy(({ const Value t43141 = f2605(TX(1846), A3_22357, B8_22358); !truthy(t43141) ? t43141 : Value(less(z_22350, Value(1000.0), 1)); }))) {
(void)f2566(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, true, undefined);
}
}
}
if (truthy(({ const Value t43142 = element(G.STACKS_1949, z_22350); !truthy(t43142) ? t43142 : f2605(TX(1847), A3_22357, B8_22358); }))) {
(void)f2566(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, true, Value(true));
}
if ((equal(z_22350, Value(260.0)) && (less(({ Value t43144; t43144 = ({ const Value t43145 = get(A3_22357, NM(394), SITE(27616)); if (t43145.none()) goto L43143; get(t43145, NM(395), SITE(27617)); }); L43143: t43144; }), Value(1.0), 1) || less(({ Value t43147; t43147 = ({ const Value t43148 = get(B8_22358, NM(394), SITE(27618)); if (t43148.none()) goto L43146; get(t43148, NM(395), SITE(27619)); }); L43146: t43147; }), Value(1.0), 1)))) {
(void)f2579(K_22348);
}
if (truthy(({ const bool t43149 = (equal(z_22350, Value(95.0)) || equal(z_22350, Value(68.0))); !t43149 ? Value(t43149) : f2605(TX(1846), A3_22357, B8_22358); }))) {
(void)f2597(K_22348, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, undefined);
}
if (truthy(({ const bool t43150 = ((equal(z_22350, Value(150.0)) || equal(z_22350, Value(95.0))) || equal(z_22350, Value(68.0))); !t43150 ? Value(t43150) : f2605(TX(1848), A3_22357, B8_22358); }))) {
(void)f2583(K_22348, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356);
}
if (truthy(({ const Value t43151 = f2605(TX(1849), A3_22357, B8_22358); !truthy(t43151) ? t43151 : Value(((equal(z_22350, Value(3600.0)) || equal(z_22350, Value(1800.0))) || equal(z_22350, Value(480.0)))); }))) {
(void)f2594(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, less(z_22350, Value(1000.0), 1));
}
if (truthy(({ const bool t43152 = equal(z_22350, Value(260.0)); !t43152 ? Value(t43152) : f2605(TX(1850), A3_22357, B8_22358); }))) {
{
const Value t43153 = K_22348; needObject(t43153); Value c2_22361 = get(t43153, NM(99), SITE(27620)); Value css11_22362 = get(t43153, NM(188), SITE(27621)); Value L2_22363 = get(t43153, NM(190), SITE(27622)); double m3_22364 = ({ Value t43154 = get(K_22348, NM(154), SITE(27623)); (num(t43154) / num(add(z_22350, get(K_22348, NM(249), SITE(27624))))); });
(void)f2608(0.3, c2_22361, N8_22352, i0_22351, dx_22354, x02_22353, SP_22355, Y_22356, m3_22364, K_22348);
(void)({ const Value t43160 = ({ const Value t43155[] = {({ const Value t43156 = K_22348; ({ const Value t43157[] = {z_22350, ({ const Value t43158 = L2_22363; ({ const Value t43159[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t43158, NM(229), SITE(27625), t43159, uint32_t(1)); }); })}; invoke(t43156, NM(248), SITE(27626), t43157, uint32_t(2)); }); }), Value(0.95)}; call(css11_22362, undefined, t43155, uint32_t(2)); }); set(c2_22361, NM(131), t43160, SITE(27627)); t43160; });
(void)({ const double t43161 = (1.8 * m3_22364); set(c2_22361, NM(135), Value(t43161), SITE(27628)); t43161; });
(void)({ const Value t43162 = c2_22361; invoke(t43162, NM(136), SITE(27629), nullptr, uint32_t(0)); });
(void)f2608(1.25, c2_22361, N8_22352, i0_22351, dx_22354, x02_22353, SP_22355, Y_22356, m3_22364, K_22348);
(void)({ const Value t43166 = ({ const Value t43163[] = {({ const Value t43164 = K_22348; ({ const Value t43165[] = {get(K_22348, NM(195), SITE(27630)), get(L2_22363, NM(238), SITE(27631)), Value(0.3)}; invoke(t43164, NM(189), SITE(27632), t43165, uint32_t(3)); }); }), Value(0.7)}; call(css11_22362, undefined, t43163, uint32_t(2)); }); set(c2_22361, NM(131), t43166, SITE(27633)); t43166; });
(void)({ const double t43167 = 0.8; set(c2_22361, NM(135), Value(t43167), SITE(27634)); t43167; });
(void)({ const Value t43168 = c2_22361; invoke(t43168, NM(136), SITE(27635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2604(const Call& c) { (void)c;  return Value(f2604(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 70255
Value w2661(const Call& c) { (void)c;   const double a2_22901 = num(c.fn->held_()[0]); const double w_22878 = num(c.fn->held_()[1]);  Value y_22903 = c[0]; 
return listed({listed({Value(a2_22901), y_22903}), listed({Value((a2_22901 + (w_22878 * 0.2))), y_22903})});
}
// function 77806
Value w2777(const Call& c) { (void)c;   const double X_23985 = num(c.fn->held_()[0]); const double G14_23979 = num(c.fn->held_()[1]);  Value q2_23989 = c[0]; 
return Value(((equal(get(q2_23989, NM(9), SITE(29605)), TX(97)) && less(Value(X_23985), add(get(q2_23989, NM(81), SITE(29606)), Value(61.0)), 1)) && ((X_23985 + G14_23979) < (num(get(q2_23989, NM(82), SITE(29607))) - 81.0))));
}
// floor6 83368
Value f2903(Value K_25045, Value Q_25046, Value z_25047, Value col_25048, double drop2_25049) { Globals& G = *now_; if (missing(drop2_25049)) drop2_25049 = 0.0; 
if (truthy(get(K_25045, NM(1557), SITE(31017)))) {
return undefined;
}
const Value t49062 = listOf(({ const Value t49061[] = {K_25045, z_25047, Value(4.0)}; call(G.span3_2414, undefined, t49061, uint32_t(3)); })); Value x02_25050 = element(t49062, 0.0); Value x12_25051 = element(t49062, 1.0); double a2_25052 = Jmax(num(x02_25050), (num(({ const Value t49063 = Q_25046; ({ const Value t49064[] = {z_25047}; invoke(t49063, NM(100), SITE(31018), t49064, uint32_t(1)); }); })) - 9.0)); double b_25053 = Jmin(num(x12_25051), num(add(({ const Value t49065 = Q_25046; ({ const Value t49066[] = {z_25047}; invoke(t49065, NM(169), SITE(31019), t49066, uint32_t(1)); }); }), Value(9.0))));
if ((b_25053 <= a2_25052)) {
return undefined;
}
const Value t49067 = K_25045; needObject(t49067); Value c2_25054 = get(t49067, NM(99), SITE(31020)); double G14_25055 = Jmax(6.0, (num(z_25047) * 0.06));
(void)({ const Value t49068 = c2_25054; invoke(t49068, NM(132), SITE(31021), nullptr, uint32_t(0)); });

(void)({ const Value t49069 = c2_25054; ({ const Value t49070[] = {({ const Value t49071 = K_25045; ({ const Value t49072[] = {Value(a2_25052), z_25047}; invoke(t49071, NM(260), SITE(31022), t49072, uint32_t(2)); }); }), f2904(a2_25052, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49069, NM(139), SITE(31023), t49070, uint32_t(2)); }); });
{ double X_25059 = (std::ceil((a2_25052 / G14_25055)) * G14_25055);
for (; (X_25059 < b_25053); (void)(X_25059 = (X_25059 + G14_25055))) {
(void)({ const Value t49074 = c2_25054; ({ const Value t49075[] = {({ const Value t49076 = K_25045; ({ const Value t49077[] = {Value(X_25059), z_25047}; invoke(t49076, NM(260), SITE(31024), t49077, uint32_t(2)); }); }), f2904(X_25059, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49074, NM(138), SITE(31025), t49075, uint32_t(2)); }); });
} }
(void)({ const Value t49078 = c2_25054; ({ const Value t49079[] = {({ const Value t49080 = K_25045; ({ const Value t49081[] = {Value(b_25053), z_25047}; invoke(t49080, NM(260), SITE(31026), t49081, uint32_t(2)); }); }), f2904(b_25053, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49078, NM(138), SITE(31027), t49079, uint32_t(2)); }); });
double zb_25057 = Jmax(37.0, (num(z_25047) * 0.45));
(void)({ const Value t49082 = c2_25054; ({ const Value t49083[] = {({ Value t49088 = ({ const Value t49084 = K_25045; ({ const Value t49085[] = {Value(Jmin(b_25053, num(({ const Value t49086 = Q_25046; ({ const Value t49087[] = {Value(zb_25057)}; invoke(t49086, NM(169), SITE(31028), t49087, uint32_t(1)); }); })))), Value(zb_25057)}; invoke(t49084, NM(260), SITE(31029), t49085, uint32_t(2)); }); }); add(t49088, Value((less(Value(b_25053), x12_25051, 0) ? 0.0 : 60.0))); }), add(get(K_25045, NM(258), SITE(31030)), Value(2.0))}; invoke(t49082, NM(138), SITE(31031), t49083, uint32_t(2)); }); });
(void)({ const Value t49089 = c2_25054; ({ const Value t49090[] = {Value(({ Value t49095 = ({ const Value t49091 = K_25045; ({ const Value t49092[] = {Value(Jmax(a2_25052, num(({ const Value t49093 = Q_25046; ({ const Value t49094[] = {Value(zb_25057)}; invoke(t49093, NM(100), SITE(31032), t49094, uint32_t(1)); }); })))), Value(zb_25057)}; invoke(t49091, NM(260), SITE(31033), t49092, uint32_t(2)); }); }); (num(t49095) - (less(Value(a2_25052), x02_25050, 1) ? 0.0 : 60.0)); })), add(get(K_25045, NM(258), SITE(31034)), Value(2.0))}; invoke(t49089, NM(138), SITE(31035), t49090, uint32_t(2)); }); });
(void)({ const Value t49096 = c2_25054; invoke(t49096, NM(137), SITE(31036), nullptr, uint32_t(0)); });
(void)({ const Value t49099 = (equal(Value(kindOf(col_25048)), TX(86)) ? col_25048 : ({ const Value t49097 = K_25045; ({ const Value t49098[] = {col_25048}; invoke(t49097, NM(188), SITE(31037), t49098, uint32_t(1)); }); })); set(c2_25054, NM(49), t49099, SITE(31038)); t49099; });
(void)({ const Value t49100[] = {Value(function(w2905, "", 0, {c2_25054}, 2))}; call(G.plain_308, undefined, t49100, uint32_t(1)); });
return undefined;
}
// cells3 83755
Value f2935(Value z_25317, Value G14_25318, Value f__25319, Value K_25295, Value Q_25296) { Globals& G = *now_; 
const Value t49745 = listOf(({ const Value t49744[] = {K_25295, z_25317, G14_25318}; call(G.span3_2414, undefined, t49744, uint32_t(3)); })); Value x02_25320 = element(t49745, 0.0); Value x12_25321 = element(t49745, 1.0);
{ Box* i_25322 = box(Value(std::floor((num(x02_25320) / num(G14_25318)))));
for (bool t49746 = false;; t49746 = true) { if (t49746) { i_25322 = box(i_25322->v); (i_25322->v = Value((num(i_25322->v) + 1.0)));
 } if (!({ Value t49747 = i_25322->v; less(t49747, Value(std::ceil((num(x12_25321) / num(G14_25318)))), 2); })) break;
(void)({ const Value t49748[] = {i_25322->v, Value(function(w2936, "", 1, {Q_25296, z_25317, Value(reinterpret_cast<uint64_t>(i_25322), 0)}, 2))}; call(f__25319, undefined, t49748, uint32_t(2)); });
} }
return undefined;
}
Value w2935(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; return Value(f2935(c[0], c[1], c[2], K_25295, Q_25296)); }
// isles 84367
Value f3014(Value K_25711, Value Q_25712, Value z_25713, Value fog_25714) { Globals& G = *now_; 
const Value t50715 = K_25711; needObject(t50715); Value c2_25715 = get(t50715, NM(99), SITE(31979)); double G14_25716 = 210.0;
const Value t50717 = listOf(({ const Value t50716[] = {K_25711, z_25713, Value(90.0)}; call(G.span3_2414, undefined, t50716, uint32_t(3)); })); Value x02_25717 = element(t50717, 0.0); Value x12_25718 = element(t50717, 1.0);
{ Box* i_25719 = box(Value(std::floor((num(x02_25717) / G14_25716))));
for (bool t50718 = false;; t50718 = true) { if (t50718) { i_25719 = box(i_25719->v); (i_25719->v = Value((num(i_25719->v) + 1.0)));
 } if (!({ Value t50719 = i_25719->v; less(t50719, Value(std::ceil((num(x12_25718) / G14_25716))), 2); })) break;
{

if (less(f3015(0.0, Q_25712, z_25713, i_25719), Value(0.72), 1)) {
continue;
}
double X_25721 = (num(({ Value t50720 = add(i_25719->v, Value(0.3)); add(t50720, Value((0.4 * num(f3015(1.0, Q_25712, z_25713, i_25719))))); })) * G14_25716); double w_25722 = (34.0 + (30.0 * num(f3015(2.0, Q_25712, z_25713, i_25719)))); double g_25723 = ({ Value t50723 = ({ const Value t50721 = Q_25712; ({ const Value t50722[] = {Value(X_25721)}; invoke(t50721, NM(336), SITE(31980), t50722, uint32_t(1)); }); }); (num(t50723) - G.DEEP_2450); });
if ((less(Value((X_25721 - w_25722)), add(({ const Value t50724 = Q_25712; ({ const Value t50725[] = {z_25713}; invoke(t50724, NM(100), SITE(31981), t50725, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_25721 + w_25722) > (num(({ const Value t50726 = Q_25712; ({ const Value t50727[] = {z_25713}; invoke(t50726, NM(169), SITE(31982), t50727, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_25724 = ({ Value t50728 = get(K_25711, NM(154), SITE(31983)); (num(t50728) / num(add(z_25713, get(K_25711, NM(249), SITE(31984))))); }); Value P14_25725 = ({ const Value t50729[] = {K_25711, ({ const Value t50730 = K_25711; ({ const Value t50731[] = {Value(X_25721), z_25713}; invoke(t50730, NM(260), SITE(31985), t50731, uint32_t(2)); }); }), ({ const Value t50732 = K_25711; ({ const Value t50733[] = {Value(g_25723), z_25713}; invoke(t50732, NM(261), SITE(31986), t50733, uint32_t(2)); }); }), Value(m3_25724), ({ const Value t50734 = K_25711; ({ const Value t50735[] = {get(K_25711, NM(195), SITE(31987)), Value(0.5)}; invoke(t50734, NM(188), SITE(31988), t50735, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t50729, uint32_t(5)); }); Value D9_25727 = Value(array());
{ double e_25730 = (-1.0);
for (; (e_25730 <= 1.0); (e_25730 = (e_25730 + 1.0))) {
{
Value kind3_25731 = ({ Value t50737 = listed({TX(2006), TX(790), TX(2007), TX(2008)}); element(t50737, double(i32((num(f3015((4.0 + e_25730), Q_25712, z_25713, i_25719)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t50738 = e_25730; !truthy(t50738) ? Value(t50738) : Value(less(f3015((7.0 + e_25730), Q_25712, z_25713, i_25719), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t50739 = D9_25727; ({ const Value t50740[] = {listed({Value((X_25721 + ((e_25730 * w_25722) * 0.56))), made(SHAPE(444), {kind3_25731, Value(Jround((equal(kind3_25731, TX(2006)) ? 30.0 : 15.0))), Value(Jround(({ double t50741 = (truthy(e_25730) ? 16.0 : 26.0); (t50741 + (34.0 * num(f3015((9.0 + e_25730), Q_25712, z_25713, i_25719)))); }))), Value(double(i32((num(f3015((12.0 + e_25730), Q_25712, z_25713, i_25719)) * 99.0)) | i32(0.0)))})})}; invoke(t50739, NM(5), SITE(31989), t50740, uint32_t(1)); }); });
}
} }
if (truthy(get(K_25711, NM(1557), SITE(31990)))) {
(void)({ const Value t50742 = K_25711; ({ const Value t50743[] = {TX(2009), made(SHAPE(472), {Value(X_25721), z_25713, Value(w_25722)})}; invoke(t50742, NM(1557), SITE(31991), t50743, uint32_t(2)); }); });
}
(void)({ const Value t50744 = c2_25715; invoke(t50744, NM(54), SITE(31992), nullptr, uint32_t(0)); });
(void)({ const Value t50745 = c2_25715; invoke(t50745, NM(132), SITE(31993), nullptr, uint32_t(0)); });
(void)({ const Value t50746 = c2_25715; ({ const Value t50747[] = {get(get(K_25711, NM(204), SITE(31994)), NM(0), SITE(31995)), ({ const Value t50748 = P14_25725; ({ const Value t50749[] = {Value(0.0)}; invoke(t50748, NM(198), SITE(31996), t50749, uint32_t(1)); }); }), Value(({ Value t50750 = get(K_25711, NM(264), SITE(31997)); (num(t50750) - num(get(get(K_25711, NM(204), SITE(31998)), NM(0), SITE(31999)))); })), Value(900.0)}; invoke(t50746, NM(227), SITE(32000), t50747, uint32_t(4)); }); });
(void)({ const Value t50751 = c2_25715; invoke(t50751, NM(254), SITE(32001), nullptr, uint32_t(0)); });
for (Walk t50752(D9_25727); t50752.next();) { const Value t50753 = listOf(t50752.now()); Value x_25732 = element(t50753, 0.0); Value d_25733 = element(t50753, 1.0);
(void)f2892(K_25711, Q_25712, d_25733, x_25732, z_25713, Value((g_25723 - 3.0)), made(SHAPE(446), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t50754 = c2_25715; invoke(t50754, NM(61), SITE(32002), nullptr, uint32_t(0)); });
(void)({ const Value t50755 = P14_25725; ({ const Value t50756[] = {listed({listed({Value(((-w_25722) * 1.15)), Value(0.0)}), listed({Value((-w_25722)), Value(3.4), Value(((-w_25722) * 0.6)), Value(3.2)}), listed({Value((w_25722 * 0.6)), Value(3.4)}), listed({Value(w_25722), Value(3.2), Value((w_25722 * 1.15)), Value(0.0)})}), f3016(listed({Value(104.0), Value(100.0), Value(96.0)}), K_25711, fog_25714, z_25713)}; invoke(t50755, NM(456), SITE(32003), t50756, uint32_t(2)); }); });
(void)({ const Value t50757 = P14_25725; ({ const Value t50758[] = {Value((-w_25722)), Value(2.6), Value((2.0 * w_25722)), Value(0.9), f3016(listed({Value(150.0), Value(146.0), Value(136.0)}), K_25711, fog_25714, z_25713), Value(false)}; invoke(t50757, NM(204), SITE(32004), t50758, uint32_t(6)); }); });
for (Walk t50759(D9_25727); t50759.next();) { const Value t50760 = listOf(t50759.now()); Value x_25734 = element(t50760, 0.0); Value d_25735 = element(t50760, 1.0);
(void)f2892(K_25711, Q_25712, d_25735, x_25734, z_25713, Value((g_25723 + 3.0)), undefined);
}
{ double e_25736 = 0.0;
for (; (e_25736 < 7.0); (e_25736 = (e_25736 + 1.0))) {
{
double x_25737 = (X_25721 + (((num(f3015((20.0 + e_25736), Q_25712, z_25713, i_25719)) - 0.5) * 2.0) * w_25722)); double sd_25738 = double(i32((num(f3015((30.0 + e_25736), Q_25712, z_25713, i_25719)) * 9.0)) | i32(0.0));
(void)({ const Value t50762[] = {K_25711, glue({TX(2010), Value(sd_25738)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t50763 = K_25711; ({ const Value t50764[] = {Value(x_25737), z_25713}; invoke(t50763, NM(260), SITE(32005), t50764, uint32_t(2)); }); }), ({ const Value t50765 = K_25711; ({ const Value t50766[] = {Value((g_25723 + 3.0)), z_25713}; invoke(t50765, NM(261), SITE(32006), t50766, uint32_t(2)); }); }), Value(m3_25724), Value(function(w3017, "", 1, {Value(sd_25738)}, 2))}; call(G.lay_5622, undefined, t50762, uint32_t(9)); });
}
} }
(void)({ const Value t50769 = ({ const Value t50767 = K_25711; ({ const Value t50768[] = {G.WARM17_2357, Value(0.9)}; invoke(t50767, NM(188), SITE(32007), t50768, uint32_t(2)); }); }); set(c2_25715, NM(49), t50769, SITE(32008)); t50769; });
{ double e_25740 = (-5.0);
for (; (e_25740 <= 5.0); (e_25740 = (e_25740 + 1.0))) {
(void)({ const Value t50771 = c2_25715; ({ const Value t50772[] = {({ const Value t50773 = P14_25725; ({ const Value t50774[] = {Value(((e_25740 * w_25722) * 0.19))}; invoke(t50773, NM(76), SITE(32009), t50774, uint32_t(1)); }); }), ({ const Value t50775 = P14_25725; ({ const Value t50776[] = {Value(2.2)}; invoke(t50775, NM(198), SITE(32010), t50776, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t50771, NM(235), SITE(32011), t50772, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// comet 85106
Value f3100(Value c2_26250, double w_26251) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value el2_26252 = ({ const Value t51959 = G.tails_2471; ({ const Value t51960[] = {TX(1592)}; invoke(t51959, NM(147), SITE(32820), t51960, uint32_t(1)); }); });
if (!truthy(el2_26252)) {
{
(void)(el2_26252 = ({ const Value t51961 = global(NM(30), SITE(32821)); ({ const Value t51962[] = {TX(303)}; invoke(t51961, NM(591), SITE(32822), t51962, uint32_t(1)); }); }));
(void)({ const double t51963 = 300.0; set(el2_26252, NM(51), Value(t51963), SITE(32823)); t51963; });
(void)({ const double t51964 = 110.0; set(el2_26252, NM(338), Value(t51964), SITE(32824)); t51964; });
Value g_26254 = ({ const Value t51965 = el2_26252; ({ const Value t51966[] = {TX(304)}; invoke(t51965, NM(592), SITE(32825), t51966, uint32_t(1)); }); });
Value im_26255 = ({ Value t51968; t51968 = ({ const Value t51969 = g_26254; if (t51969.none()) goto L51967; const Value t51970 = get(t51969, NM(593), SITE(32826)); if (t51970.none()) goto L51967; ({ const Value t51971[] = {Value(300.0), Value(110.0)}; call(t51970, t51969, t51971, uint32_t(2)); }); }); L51967: t51968; });
if (!truthy(({ Value t51973; t51973 = ({ const Value t51974 = im_26255; if (t51974.none()) goto L51972; get(t51974, NM(594), SITE(32827)); }); L51972: t51973; }))) {
return undefined;
}
{ double j_26256 = 0.0;
for (; (j_26256 < 110.0); (j_26256 = (j_26256 + 1.0))) {
{ double i_26257 = 0.0;
for (; (i_26257 < 300.0); (i_26257 = (i_26257 + 1.0))) {
{
double u_26258 = ((i_26257 - 14.0) / 286.0); double v_26259 = (j_26256 - 55.0); double o_26260 = (({ double t51977 = (j_26256 * 300.0); (t51977 + i_26257); }) * 4.0);
Box* R3_26261 = box(Value(0.0)); Box* G14_26262 = box(Value(0.0)); Box* B8_26263 = box(Value(0.0));

if ((u_26258 > 0.0)) {
{
(void)f3101(((-6.0) * u_26258), (1.3 + (8.0 * u_26258)), (0.75 * Jpow((1.0 - u_26258), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_26259, u_26258, R3_26261, G14_26262, B8_26263);
(void)f3101(((9.0 * u_26258) + ((24.0 * u_26258) * u_26258)), (1.8 + (21.0 * u_26258)), (0.62 * Jpow((1.0 - u_26258), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_26259, u_26258, R3_26261, G14_26262, B8_26263);
}
}
double r_26265 = Jhypot((i_26257 - 14.0), v_26259);
double h5_26266 = ((1.25 * std::exp((-Jpow((r_26265 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_26265) / 7.0))));
(void)(R3_26261->v = add(R3_26261->v, Value((236.0 * h5_26266))));
(void)(G14_26262->v = add(G14_26262->v, Value((248.0 * h5_26266))));
(void)(B8_26263->v = add(B8_26263->v, Value((255.0 * h5_26266))));
double a2_26267 = Jmin(1.0, (({ Value t51978 = R3_26261->v; Value t51979 = G14_26262->v; Jmax(Jmax(num(t51978), num(t51979)), num(B8_26263->v)); }) / 255.0));
(void)({ Value t51981 = get(im_26255, NM(594), SITE(32828)); ({ const double t51980 = (truthy(a2_26267) ? (num(R3_26261->v) / a2_26267) : 0.0); put(t51981, Value(o_26260), Value(t51980)); t51980; }); });
(void)({ Value t51983 = get(im_26255, NM(594), SITE(32829)); ({ const double t51982 = (truthy(a2_26267) ? (num(G14_26262->v) / a2_26267) : 0.0); put(t51983, Value((o_26260 + 1.0)), Value(t51982)); t51982; }); });
(void)({ Value t51985 = get(im_26255, NM(594), SITE(32830)); ({ const double t51984 = (truthy(a2_26267) ? (num(B8_26263->v) / a2_26267) : 0.0); put(t51985, Value((o_26260 + 2.0)), Value(t51984)); t51984; }); });
(void)({ const double t51986 = (255.0 * a2_26267); put(get(im_26255, NM(594), SITE(32831)), Value((o_26260 + 3.0)), Value(t51986)); t51986; });
}
} }
} }
(void)({ const Value t51987 = g_26254; ({ const Value t51988[] = {im_26255, Value(0.0), Value(0.0)}; invoke(t51987, NM(595), SITE(32832), t51988, uint32_t(3)); }); });
(void)({ const Value t51989 = G.tails_2471; ({ const Value t51990[] = {TX(1592), el2_26252}; invoke(t51989, NM(150), SITE(32833), t51990, uint32_t(2)); }); });
}
}
(void)({ const bool t51991 = true; set(c2_26250, NM(1161), Value(t51991), SITE(32834)); t51991; });
double h4_26253 = (w_26251 * 0.5);
(void)({ const Value t51992 = c2_26250; ({ const Value t51993[] = {el2_26252, Value((((-w_26251) * 14.0) / 300.0)), Value((((-h4_26253) * 55.0) / 110.0)), Value(w_26251), Value(((h4_26253 * 0.74) / 0.74))}; invoke(t51992, NM(152), SITE(32835), t51993, uint32_t(5)); }); });
return undefined;
}
// G14 85781
Value f3124(double X_26563, Value K_26552) { 
return ({ const Value t52579 = get(K_26552, NM(90), SITE(33185)); ({ const Value t52580[] = {Value(X_26563)}; invoke(t52579, NM(338), SITE(33186), t52580, uint32_t(1)); }); });
}
// tar3 87210
Value f3185(Value K_27018) { Globals& G = *now_; 
for (Walk t53654(({ const Value t53655[] = {get(K_27018, NM(90), SITE(33812)), Value((num(get(K_27018, NM(88), SITE(33813))) - 60.0)), add(get(K_27018, NM(89), SITE(33814)), Value(60.0))}; call(G.domesNear_2350, undefined, t53655, uint32_t(3)); })); t53654.next();) { Value d_27028 = t53654.now();
(void)f3046(K_27018, made(SHAPE(496), {add(get(d_27028, NM(81), SITE(33815)), Value(2.0)), Value((num(get(d_27028, NM(82), SITE(33816))) - 2.0)), TX(1394)}));
}
if (truthy(get(K_27018, NM(95), SITE(33817)))) {
return undefined;
}
const Value t53656 = K_27018; needObject(t53656); Value c2_27019 = get(t53656, NM(99), SITE(33818)); Value L2_27020 = get(t53656, NM(190), SITE(33819)); Value PX_27021 = get(t53656, NM(260), SITE(33820)); Value PY_27022 = get(t53656, NM(261), SITE(33821)); Value css11_27023 = get(t53656, NM(188), SITE(33822)); Value mixc12_27024 = get(t53656, NM(189), SITE(33823)); Value world_27025 = get(t53656, NM(90), SITE(33824)); Value f3_27026 = get(t53656, NM(154), SITE(33825)); Value dz_27027 = get(t53656, NM(249), SITE(33826));
if (less(get(K_27018, NM(343), SITE(33827)), Value(1.4), 0)) {
{
Value l_27029 = Value(array()); double q2_27030 = (1.0 - (num(get(K_27018, NM(343), SITE(33828))) / 1.4));
{ Box* e_27031 = box(Value(0.0));
for (bool t53657 = false;; t53657 = true) { if (t53657) { e_27031 = box(e_27031->v); (e_27031->v = Value((num(e_27031->v) + 1.0)));
 } if (!less(e_27031->v, Value(3.0), 0)) break;
{
double z_27032 = ({ Value t53659 = ({ Value t53658 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t53658, e_27031->v); }); (num(t53659) - num((less(get(K_27018, NM(249), SITE(33830)), Value(0.0), 1) ? get(K_27018, NM(249), SITE(33829)) : Value(0.0)))); }); double m3_27033 = (num(f3_27026) / num(add(Value(z_27032), dz_27027)));
if (less(add(Value(z_27032), dz_27027), Value(12.0), 0)) {
continue;
}
double G14_27034 = 5.2; double a2_27035 = (std::floor((({ Value t53662 = get(K_27018, NM(81), SITE(33831)); (num(t53662) - (({ Value t53661 = ({ const Value t53660[] = {get(K_27018, NM(81), SITE(33832)), Value(z_27032)}; call(PX_27021, undefined, t53660, uint32_t(2)); }); (num(t53661) - num(get(get(K_27018, NM(204), SITE(33833)), NM(0), SITE(33834)))); }) / m3_27033)); }) / G14_27034)) - 1.0); double b_27036 = (std::ceil((num(({ Value t53665 = get(K_27018, NM(81), SITE(33835)); add(t53665, Value((({ Value t53664 = get(K_27018, NM(264), SITE(33836)); (num(t53664) - num(({ const Value t53663[] = {get(K_27018, NM(81), SITE(33837)), Value(z_27032)}; call(PX_27021, undefined, t53663, uint32_t(2)); }))); }) / m3_27033))); })) / G14_27034)) + 1.0);
{ Box* i_27037 = box(Value(a2_27035));
for (bool t53666 = false;; t53666 = true) { if (t53666) { i_27037 = box(i_27037->v); (i_27037->v = Value((num(i_27037->v) + 1.0)));
 } if (!less(i_27037->v, Value(b_27036), 2)) break;
{
double X_27039 = (num(({ Value t53667 = i_27037->v; add(t53667, f3186(1.0, world_27025, e_27031, i_27037)); })) * G14_27034);
if (truthy(({ const Value t53678 = ({ const Value t53675 = ({ const bool t53672 = (less(f3186(0.0, world_27025, e_27031, i_27037), Value(0.5), 1) || !truthy(({ const Value t53668 = K_27018; ({ const Value t53669[] = {Value(X_27039), Value(26.0)}; invoke(t53668, NM(269), SITE(33838), t53669, uint32_t(2)); }); }))); t53672 ? Value(t53672) : ({ const Value t53670 = get(K_27018, NM(173), SITE(33839)); ({ const Value t53671[] = {Value(function(w3187, "", 1, {Value(X_27039)}, 2))}; invoke(t53670, NM(8), SITE(33840), t53671, uint32_t(1)); }); }); }); truthy(t53675) ? t53675 : Value(less(({ const Value t53673 = get(K_27018, NM(62), SITE(33841)); ({ const Value t53674[] = {Value(X_27039), Value(30.0)}; invoke(t53673, NM(270), SITE(33842), t53674, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t53678) ? t53678 : Value(less(({ const Value t53676 = world_27025; ({ const Value t53677[] = {Value(X_27039), Value(function(w3188, "", 1, {}, 2))}; invoke(t53676, NM(266), SITE(33843), t53677, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_27040 = (0.25 + (0.9 * Jpow(num(f3186(2.0, world_27025, e_27031, i_27037)), 2.0)));
(void)({ const Value t53679 = l_27029; ({ const Value t53680[] = {listed({({ const Value t53681[] = {Value(X_27039), Value(z_27032)}; call(PX_27021, undefined, t53681, uint32_t(2)); }), add(({ const Value t53682[] = {({ const Value t53683 = world_27025; ({ const Value t53684[] = {Value(X_27039)}; invoke(t53683, NM(338), SITE(33844), t53684, uint32_t(1)); }); }), Value(z_27032)}; call(PY_27022, undefined, t53682, uint32_t(2)); }), Value(2.0)), Value((R3_27040 * m3_27033)), Value(((R3_27040 * m3_27033) * 0.2))})}; invoke(t53679, NM(5), SITE(33845), t53680, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27029, SITE(33846)))) {
{

(void)f3189(1.14, 0.0, 0.0, c2_27019, l_27029);
(void)({ const Value t53687 = ({ const Value t53685[] = {({ const Value t53686[] = {get(K_27018, NM(336), SITE(33847)), G.WHITE22_2564, Value(0.14)}; call(mixc12_27024, undefined, t53686, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53685, uint32_t(2)); }); set(c2_27019, NM(49), t53687, SITE(33848)); t53687; });
(void)({ const Value t53688 = c2_27019; invoke(t53688, NM(134), SITE(33849), nullptr, uint32_t(0)); });
(void)f3189(1.0, 0.0, 0.0, c2_27019, l_27029);
(void)({ const Value t53691 = ({ const Value t53689[] = {({ const Value t53690[] = {get(K_27018, NM(336), SITE(33850)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_27020, NM(223), SITE(33851))))))}; call(mixc12_27024, undefined, t53690, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53689, uint32_t(2)); }); set(c2_27019, NM(49), t53691, SITE(33852)); t53691; });
(void)({ const Value t53692 = c2_27019; invoke(t53692, NM(134), SITE(33853), nullptr, uint32_t(0)); });
(void)f3189(0.72, ((-num(get(L2_27020, NM(77), SITE(33854)))) * 0.2), 0.2, c2_27019, l_27029);
(void)({ const Value t53695 = ({ const Value t53693[] = {({ const Value t53694[] = {get(K_27018, NM(336), SITE(33855)), G.BLACK18_2565, Value(0.14)}; call(mixc12_27024, undefined, t53694, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53693, uint32_t(2)); }); set(c2_27019, NM(49), t53695, SITE(33856)); t53695; });
(void)({ const Value t53696 = c2_27019; invoke(t53696, NM(134), SITE(33857), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0])); }
// function 90846
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28700 = num(c.fn->held_()[0]); const Value st4_28704 = c.fn->held_()[1]; const Value P14_28699 = c.fn->held_()[2]; const Value K_28698 = c.fn->held_()[3]; const Value f3_28703 = c.fn->held_()[4];  Value q2_28705 = c[0]; Value e_28706 = c[1]; 
double x_28707 = ((a2_28700 + 1.44) + (num(e_28706) * 0.46)); bool on13_28708 = equal(st4_28704, e_28706);
(void)({ const Value t57717 = P14_28699; ({ const Value t57718[] = {Value(x_28707), Value(5.53), Value(0.16), (on13_28708 ? ({ const Value t57719 = K_28698; ({ const Value t57720[] = {q2_28705}; invoke(t57719, NM(188), SITE(35974), t57720, uint32_t(1)); }); }) : ({ const Value t57721[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_28703, undefined, t57721, uint32_t(1)); })), Value(false)}; invoke(t57717, NM(207), SITE(35975), t57718, uint32_t(5)); }); });
if (on13_28708) {
(void)({ const Value t57722[] = {K_28698, ({ const Value t57723 = P14_28699; ({ const Value t57724[] = {Value(x_28707)}; invoke(t57723, NM(76), SITE(35976), t57724, uint32_t(1)); }); }), ({ const Value t57725 = P14_28699; ({ const Value t57726[] = {Value(5.53)}; invoke(t57725, NM(198), SITE(35977), t57726, uint32_t(1)); }); }), Value((1.5 * num(get(P14_28699, NM(191), SITE(35978))))), q2_28705, Value((0.25 + (0.4 * num(({ const Value t57727[] = {K_28698}; call(G.eve3_2639, undefined, t57727, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57722, uint32_t(6)); });
}
return undefined;
}
// run9 92431
Value f3474(Value X_29212, double z_29213, double h4_29214, double w_29215, Value q2_29216, double a2_29217, Value PX_29200, double len_29208, Value K_29196, Value PY_29201, Value c2_29197, Value css11_29199, Value f3_29203, Value dz_29204, Value world_29202) { 
Value x02_29218 = ({ const Value t59233[] = {Value((num(X_29212) - len_29208)), Value(z_29213)}; call(PX_29200, undefined, t59233, uint32_t(2)); }); Value x12_29219 = ({ const Value t59234[] = {add(X_29212, Value(len_29208)), Value(z_29213)}; call(PX_29200, undefined, t59234, uint32_t(2)); });
if ((less(x12_29219, get(get(K_29196, NM(204), SITE(36717)), NM(0), SITE(36718)), 0) || less(x02_29218, get(K_29196, NM(264), SITE(36719)), 1))) {
return undefined;
}
Value y02_29220 = ({ const Value t59235[] = {add(f3473(Value((num(X_29212) - len_29208)), world_29202), Value(h4_29214)), Value(z_29213)}; call(PY_29201, undefined, t59235, uint32_t(2)); }); Value y12_29221 = ({ const Value t59236[] = {add(f3473(add(X_29212, Value(len_29208)), world_29202), Value(h4_29214)), Value(z_29213)}; call(PY_29201, undefined, t59236, uint32_t(2)); }); Value g_29222 = ({ const Value t59237 = c2_29197; ({ const Value t59238[] = {x02_29218, Value(0.0), x12_29219, Value(0.0)}; invoke(t59237, NM(225), SITE(36720), t59238, uint32_t(4)); }); });
(void)({ const Value t59239 = g_29222; ({ const Value t59240[] = {Value(0.0), ({ const Value t59241[] = {q2_29216, Value(0.0)}; call(css11_29199, undefined, t59241, uint32_t(2)); })}; invoke(t59239, NM(226), SITE(36721), t59240, uint32_t(2)); }); });
(void)({ const Value t59242 = g_29222; ({ const Value t59243[] = {Value(0.5), ({ const Value t59244[] = {q2_29216, Value(a2_29217)}; call(css11_29199, undefined, t59244, uint32_t(2)); })}; invoke(t59242, NM(226), SITE(36722), t59243, uint32_t(2)); }); });
(void)({ const Value t59245 = g_29222; ({ const Value t59246[] = {Value(1.0), ({ const Value t59247[] = {q2_29216, Value(0.0)}; call(css11_29199, undefined, t59247, uint32_t(2)); })}; invoke(t59245, NM(226), SITE(36723), t59246, uint32_t(2)); }); });
(void)({ const Value t59248 = c2_29197; invoke(t59248, NM(132), SITE(36724), nullptr, uint32_t(0)); });
(void)({ const Value t59249 = c2_29197; ({ const Value t59250[] = {x02_29218, y02_29220}; invoke(t59249, NM(139), SITE(36725), t59250, uint32_t(2)); }); });
(void)({ const Value t59251 = c2_29197; ({ const Value t59252[] = {x12_29219, y12_29221}; invoke(t59251, NM(138), SITE(36726), t59252, uint32_t(2)); }); });
(void)({ const Value t59253 = g_29222; set(c2_29197, NM(131), t59253, SITE(36727)); t59253; });
(void)({ const double t59255 = ({ double t59254 = (w_29215 * num(f3_29203)); (t59254 / num(add(Value(z_29213), dz_29204))); }); set(c2_29197, NM(135), Value(t59255), SITE(36728)); t59255; });
(void)({ const Value t59256 = c2_29197; invoke(t59256, NM(136), SITE(36729), nullptr, uint32_t(0)); });
return undefined;
}
// css11 98896
Value f3735(Value q2_30873, Value tone3_30846) { 
const Value t62134 = listOf(({ const Value t62133[] = {q2_30873}; call(tone3_30846, undefined, t62133, uint32_t(1)); })); Value r_30874 = element(t62134, 0.0); Value g_30875 = element(t62134, 1.0); Value b_30876 = element(t62134, 2.0);
return glue({TX(2251), Value(double(i32(num(r_30874)) | i32(0.0))), TX(25), Value(double(i32(num(g_30875)) | i32(0.0))), TX(25), Value(double(i32(num(b_30876)) | i32(0.0))), TX(74)});
}
// at11 99641
Value f3781(Value X_31129, Value o_31130, Value h4_31131, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
Value p_31132 = f3780(X_31129, cache2_31091, sc_31084, S03_31088, out7_31086);
return listed({({ Value t62711 = get(p_31132, NM(0), SITE(39177)); add(t62711, Value((num(get(p_31132, NM(99), SITE(39178))) * num(o_31130)))); }), add(Value(({ Value t62712 = get(p_31132, NM(176), SITE(39179)); (num(t62712) - num(get(out7_31086, NM(33), SITE(39180)))); })), h4_31131), ({ Value t62713 = get(p_31132, NM(74), SITE(39181)); add(t62713, Value((num(get(p_31132, NM(86), SITE(39182))) * num(o_31130)))); })});
}
// helper 99879
Value f3801(Value A3_31315, Value st4_31316, Value lit6_31317) { Globals& G = *now_; 
Value q2_31318 = get(st4_31316, NM(63), SITE(39297)); Value H5_31319 = ({ Value t62871; t62871 = ({ const Value t62872 = q2_31318; if (t62872.none()) goto L62870; get(t62872, NM(1683), SITE(39298)); }); L62870: t62871; });
if (!truthy(H5_31319)) {
return undefined;
}
Value gl_31320 = get(A3_31315, NM(278), SITE(39299)); Value g_31321 = get(gl_31320, NM(192), SITE(39300)); Value T4_31322 = ({ const Value t62874 = A3_31315; Value t62873 = get(t62874, NM(1684), SITE(39301)); if (!truthy(t62873)) { t62873 = ({ const Value t62875 = gl_31320; ({ const Value t62876[] = {Value(G.CW_3096), Value(G.CH_3097)}; invoke(t62875, NM(1283), SITE(39303), t62876, uint32_t(2)); }); }); set(t62874, NM(1684), t62873, SITE(39302)); } t62873; }); Value c2_31323 = ({ const Value t62878 = A3_31315; Value t62877 = get(t62878, NM(1685), SITE(39304)); if (!truthy(t62877)) { t62877 = ({ const Value t62883 = ({ const Value t62879 = global(NM(2), SITE(39306)); ({ const Value t62880[] = {({ const Value t62881 = global(NM(30), SITE(39307)); ({ const Value t62882[] = {TX(303)}; invoke(t62881, NM(591), SITE(39308), t62882, uint32_t(1)); }); }), made(SHAPE(569), {Value(G.CW_3096), Value(G.CH_3097)})}; invoke(t62879, NM(400), SITE(39309), t62880, uint32_t(2)); }); }); ({ const Value t62884[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t62883, NM(592), SITE(39310), t62884, uint32_t(2)); }); }); set(t62878, NM(1685), t62877, SITE(39305)); } t62877; }); double m3_31324 = ({ double t62885 = G.CH_3097; (t62885 / G.TALL6_3098); });
if ((!truthy(get(A3_31315, NM(1686), SITE(39311))) || (Jmod(({ const Value t62886 = A3_31315; const double t62888 = num(get(t62886, NM(1686), SITE(39312))); const double t62889 = (t62888 + 1.0); set(t62886, NM(1686), Value(t62889), SITE(39313)); t62888; }), 2.0) == 0.0))) {
{
(void)({ const Value t62891 = A3_31315; Value t62890 = get(t62891, NM(1686), SITE(39314)); if (!truthy(t62890)) { t62890 = Value(1.0); set(t62891, NM(1686), t62890, SITE(39315)); } t62890; });
(void)({ const Value t62892 = c2_31323; ({ const Value t62893[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t62892, NM(1008), SITE(39316), t62893, uint32_t(6)); }); });
(void)({ const Value t62894 = c2_31323; ({ const Value t62895[] = {Value(0.0), Value(0.0), Value(G.CW_3096), Value(G.CH_3097)}; invoke(t62894, NM(1687), SITE(39317), t62895, uint32_t(4)); }); });
(void)({ const Value t62896 = c2_31323; ({ const Value t62897[] = {Value((G.CW_3096 / 2.0)), Value((G.CH_3097 - 6.0))}; invoke(t62896, NM(153), SITE(39318), t62897, uint32_t(2)); }); });
(void)f3754(c2_31323, m3_31324, H5_31319, undefined);
(void)({ const Value t62898 = gl_31320; ({ const Value t62899[] = {T4_31322, get(c2_31323, NM(1461), SITE(39319))}; invoke(t62898, NM(134), SITE(39320), t62899, uint32_t(2)); }); });
}
}
Value p_31325 = ({ const Value t62900 = get(A3_31315, NM(1405), SITE(39321)); ({ const Value t62901[] = {({ Value t62902 = get(get(get(A3_31315, NM(32), SITE(39322)), NM(63), SITE(39323)), NM(81), SITE(39324)); add(t62902, get(H5_31319, NM(81), SITE(39325))); }), get(H5_31319, NM(80), SITE(39326)), Value(0.0)}; invoke(t62900, NM(794), SITE(39327), t62901, uint32_t(3)); }); }); Value e_31326 = get(A3_31315, NM(772), SITE(39328)); Value X_31327 = get(A3_31315, NM(1438), SITE(39329)); double w_31328 = (({ double t62904 = ({ double t62903 = G.TALL6_3098; (t62903 * G.CW_3096); }); (t62904 / G.CH_3097); }) / 2.0); Value d_31330 = Value(array());
for (Walk t62905(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62905.next();) { const Value t62906 = listOf(t62905.now()); Value u_31336 = element(t62906, 0.0); Value v_31337 = element(t62906, 1.0);
(void)({ const Value t62907 = d_31330; ({ Arr* t62908 = array(1); spread(t62908, f3802(u_31336, v_31337, p_31325, e_31326, X_31327, w_31328, m3_31324)); const Value t62908r = invoke(t62907, NM(5), SITE(39330), t62908->a, uint32_t(t62908->n)); keep(t62908); t62908r; }); });
}
Value S37_31331 = ({ const Value t62910 = A3_31315; Value t62909 = get(t62910, NM(1688), SITE(39331)); if (!truthy(t62909)) { t62909 = ({ const Value t62911[] = {Value(54.0)}; construct(global(NM(485), SITE(39333)), t62911, uint32_t(1)); }); set(t62910, NM(1688), t62909, SITE(39332)); } t62909; }); Value k_31332 = listed({Value(({ Value t62912 = element(p_31325, 0.0); (num(t62912) - num(element(e_31326, 0.0))); })), Value((({ Value t62913 = element(p_31325, 1.0); (num(t62913) - num(element(e_31326, 1.0))); }) + 0.03)), Value(({ Value t62914 = element(p_31325, 2.0); (num(t62914) - num(element(e_31326, 2.0))); }))});
double j_31333 = 0.0;
for (Walk t62915(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62915.next();) { const Value t62916 = listOf(t62915.now()); Value u_31338 = element(t62916, 0.0); Value v_31339 = element(t62916, 1.0);
{
(void)({ double t62920 = ({ const double t62918 = j_31333; j_31333 = (t62918 + 1.0); t62918; }); ({ const Value t62919 = ({ Value t62917 = element(k_31332, 0.0); add(t62917, Value((num(u_31338) * 0.34))); }); put(S37_31331, Value(t62920), t62919); t62919; }); });
(void)({ double t62923 = ({ const double t62921 = j_31333; j_31333 = (t62921 + 1.0); t62921; }); ({ const Value t62922 = element(k_31332, 1.0); put(S37_31331, Value(t62923), t62922); t62922; }); });
(void)({ double t62927 = ({ const double t62925 = j_31333; j_31333 = (t62925 + 1.0); t62925; }); ({ const Value t62926 = ({ Value t62924 = element(k_31332, 2.0); add(t62924, Value((num(v_31339) * 0.34))); }); put(S37_31331, Value(t62927), t62926); t62926; }); });
(void)({ const Value t62929 = u_31338; put(S37_31331, Value(({ const double t62928 = j_31333; j_31333 = (t62928 + 1.0); t62928; })), t62929); t62929; });
(void)({ const Value t62931 = v_31339; put(S37_31331, Value(({ const double t62930 = j_31333; j_31333 = (t62930 + 1.0); t62930; })), t62931); t62931; });
(void)({ const double t62933 = 0.02; put(S37_31331, Value(({ const double t62932 = j_31333; j_31333 = (t62932 + 1.0); t62932; })), Value(t62933)); t62933; });
(void)({ const double t62935 = 0.02; put(S37_31331, Value(({ const double t62934 = j_31333; j_31333 = (t62934 + 1.0); t62934; })), Value(t62935)); t62935; });
(void)({ const double t62937 = 0.025; put(S37_31331, Value(({ const double t62936 = j_31333; j_31333 = (t62936 + 1.0); t62936; })), Value(t62937)); t62937; });
(void)({ const double t62939 = 0.5; put(S37_31331, Value(({ const double t62938 = j_31333; j_31333 = (t62938 + 1.0); t62938; })), Value(t62939)); t62939; });
}
}
(void)({ const Value t62940 = g_31321; ({ const Value t62941[] = {get(g_31321, NM(1675), SITE(39334))}; invoke(t62940, NM(1676), SITE(39335), t62941, uint32_t(1)); }); });
(void)({ const Value t62942 = g_31321; ({ const Value t62943[] = {Value(false)}; invoke(t62942, NM(1677), SITE(39336), t62943, uint32_t(1)); }); });
(void)({ const Value t62944 = gl_31320; ({ const Value t62945[] = {TX(2291)}; invoke(t62944, NM(568), SITE(39337), t62945, uint32_t(1)); }); });
(void)({ const Value t62946 = g_31321; ({ const Value t62947[] = {element(get(get(get(get(gl_31320, NM(571), SITE(39338)), NM(59), SITE(39339)), NM(818), SITE(39340)), NM(6), SITE(39341)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62946, NM(1678), SITE(39342), t62947, uint32_t(4)); }); });
(void)({ const Value t62948 = gl_31320; ({ const Value t62949[] = {TX(2291), S37_31331, Value(54.0)}; invoke(t62948, NM(757), SITE(39343), t62949, uint32_t(3)); }); });
(void)({ const Value t62950 = g_31321; ({ const Value t62951[] = {Value(true)}; invoke(t62950, NM(1677), SITE(39344), t62951, uint32_t(1)); }); });
(void)({ const Value t62952 = gl_31320; ({ const Value t62953[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t62954 = lit6_31317; ({ const Value t62955[] = {Value(function(w3803, "", 1, {A3_31315}, 2))}; invoke(t62954, NM(41), SITE(39345), t62955, uint32_t(1)); }); })})}; invoke(t62952, NM(568), SITE(39346), t62953, uint32_t(2)); }); });
(void)({ const Value t62956 = gl_31320; ({ const Value t62957[] = {T4_31322}; invoke(t62956, NM(887), SITE(39347), t62957, uint32_t(1)); }); });
(void)({ const Value t62958 = g_31321; ({ const Value t62959[] = {element(get(get(get(get(gl_31320, NM(571), SITE(39348)), NM(1653), SITE(39349)), NM(818), SITE(39350)), NM(6), SITE(39351)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62958, NM(1678), SITE(39352), t62959, uint32_t(4)); }); });
(void)({ const Value t62960 = gl_31320; ({ const Value t62961[] = {TX(2248), ({ const Value t62962[] = {d_31330}; construct(global(NM(485), SITE(39353)), t62962, uint32_t(1)); }), Value(30.0)}; invoke(t62960, NM(757), SITE(39354), t62961, uint32_t(3)); }); });
return undefined;
}
Value w3801(const Call& c) { (void)c;  return Value(f3801(c[0], c[1], c[2])); }
// X_ 102375
Value f3944(Value y_32092, Value z_32093, Value W6_31971, Value E2_31755, Value len_31766) { Globals& G = *now_; 
return f3923(({ Value t64381 = f3920(y_32092, E2_31755); (num(t64381) * num(({ const Value t64380[] = {get(E2_31755, NM(418), SITE(40139)), Value((num(z_32093) / num(len_31766)))}; call(G.line4_3155, undefined, t64380, uint32_t(2)); }))); }), y_32092, z_32093, E2_31755);
}
Value w3944(const Call& c) { (void)c; const Value W6_31971 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2]; return Value(f3944(c[0], c[1], W6_31971, E2_31755, len_31766)); }
// function 102515
Value w3984(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value v_32271 = c[0]; 
return ({ double t64517 = (-num(element(v_32271, 0.0))); f3916(Value(t64517), element(v_32271, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102675
Value w4017(const Call& c) { (void)c;   const double z_32499 = num(c.fn->held_()[0]);  Value q2_32500 = c[0]; 
return made(SHAPE(592), {get(q2_32500, NM(9), SITE(40220)), Value((num(({ Value t64588 = element(get(q2_32500, NM(204), SITE(40221)), 0.0); add(t64588, element(get(q2_32500, NM(204), SITE(40222)), 2.0)); })) / 200.0)), Value((num(({ Value t64589 = element(get(q2_32500, NM(204), SITE(40223)), 1.0); add(t64589, element(get(q2_32500, NM(204), SITE(40224)), 3.0)); })) / 200.0)), Value((({ double t64592 = ({ Value t64590 = element(get(q2_32500, NM(204), SITE(40225)), 2.0); (num(t64590) - num(element(get(q2_32500, NM(204), SITE(40226)), 0.0))); }); Jmax(t64592, ({ Value t64591 = element(get(q2_32500, NM(204), SITE(40227)), 3.0); (num(t64591) - num(element(get(q2_32500, NM(204), SITE(40228)), 1.0))); })); }) / 200.0)), Value(z_32499)});
}
// function 120663
Value w4110(const Call& c) { (void)c;     Value d_32941 = c[0]; 
return listed({add(get(d_32941, NM(81), SITE(40843)), Value(40.0)), Value((num(get(d_32941, NM(82), SITE(40844))) - 40.0))});
}
// h4 120668
Value f4111(double e_32950, Value w_32931, Value side7_32948, Box* i_32944) { Globals& G = *now_; 
return ({ const Value t65898[] = {get(w_32931, NM(72), SITE(40845)), Value(((7900.0 + e_32950) + (less(side7_32948, Value(0.0), 1) ? 40.0 : 0.0))), i_32944->v}; call(G.hash_29, undefined, t65898, uint32_t(3)); });
}
// function 127021
Value w4148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33219 = c[0]; 
return ({ const Value t66482[] = {p2_33219, Value(0.04)}; call(G.spud_3782, undefined, t66482, uint32_t(2)); });
}
// function 135502
Value w4233(const Call& c) { (void)c;   const Value said_33730 = c.fn->held_()[0];  Value b_33756 = c[0]; Value i_33757 = c[1]; 
return ({ Arr* t67637 = array(2); spread(t67637, b_33756); t67637->push(made(SHAPE(613), {element(said_33730, i_33757), Value(true)})); Value{t67637}; });
}
// asking2 139503
Value f4290(Value s2_34052, Value c2_34053, Value k_34054, Value base9_34055, Box* HANDS2_33825, Box* ch2_33843, Box* stamp3_33836) { Globals& G = *now_; 
Value D9_34056 = element(G.DOOMED_162, k_34054); Value d_34057 = get(get(s2_34052, NM(1815), SITE(42491)), NM(1818), SITE(42492)); Value asked4_34058 = ({ const Value t68240 = ({ Value t68238; t68238 = ({ const Value t68239 = d_34057; if (t68239.none()) goto L68237; get(t68239, NM(1854), SITE(42493)); }); L68237: t68238; }); truthy(t68240) ? t68240 : Value(array()); }); bool all6_34059 = less(lengthOf(asked4_34058, SITE(42494)), Value(2.0), 1); Value g_34060 = get(base9_34055, NM(1847), SITE(42495));
for (Walk t68241(listed({TX(2705), TX(2706), TX(2707)})); t68241.next();) { Value w_34061 = t68241.now();
(void)({ const Value t68242 = g_34060; ({ const Value t68243[] = {(truthy(({ const Value t68245 = asked4_34058; ({ const Value t68246[] = {w_34061}; invoke(t68245, NM(241), SITE(42500), t68246, uint32_t(1)); }); })) ? made(SHAPE(634), {get(element(HANDS2_33825->v, w_34061), NM(18), SITE(42496)), element(get(D9_34056, NM(1192), SITE(42497)), w_34061), Value(array())}) : made(SHAPE(631), {TX(26), listed({({ const Value t68244[] = {glue({TX(2708), get(element(HANDS2_33825->v, w_34061), NM(18), SITE(42498))}), listed({TX(40), get(c2_34053, NM(1), SITE(42499)), w_34061}), made(SHAPE(644), {TX(2709), (truthy(f4296(s2_34052, c2_34053, stamp3_33836)) ? TX(26) : TX(2631))})}; call(ch2_33843->v, undefined, t68244, uint32_t(3)); })})}))}; invoke(t68242, NM(5), SITE(42501), t68243, uint32_t(1)); }); });
}
return ({ Obj* t68247 = object(5); copyInto(t68247, base9_34055); t68247->put(NM(1829), get(D9_34056, NM(18), SITE(42502))); t68247->put(NM(1301), Value(all6_34059)); t68247->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34053, NM(1), SITE(42503))))})); t68247->put(NM(60), (all6_34059 ? glue({TX(2710), get(D9_34056, NM(1834), SITE(42504))}) : get(D9_34056, NM(492), SITE(42505)))); Value{t68247}; });
}
// ev 139448
Value f4354(Value n3_34211) { 
return glue({n3_34211, TX(2772), (less(n3_34211, Value(1.0), 1) ? TX(476) : TX(26))});
}
// ptip 140086
Value w4415(const Call& c) { (void)c;   const Value r_34398 = c.fn->held_()[0];   
return glue({TX(2850), get(r_34398, NM(86), SITE(43351)), TX(2851)});
}
// sky2 142847
Value f4597(Value a2_35023, Value b_35024, Value p2_35014, double x02_35008, double y02_35009, double W6_35006, double H5_35007) { 
return ({ const Value t71826 = p2_35014; ({ const Value t71827[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), ({ const Value t71828 = p2_35014; ({ const Value t71829[] = {Value(0.0), Value(y02_35009), Value(0.0), Value((y02_35009 + H5_35007)), listed({Value(0.0), b_35024}), listed({Value(1.0), a2_35023})}; invoke(t71828, NM(192), SITE(45869), t71829, uint32_t(6)); }); }), Value(0.0)}; invoke(t71826, NM(97), SITE(45870), t71827, uint32_t(6)); }); });
}
// floor9 142847
Value f4598(Value c2_35025, double h4_35026, Value p2_35014, double x02_35008, double y02_35009, double W6_35006) { if (missing(h4_35026)) h4_35026 = 0.062; 
return ({ const Value t71830 = p2_35014; ({ const Value t71831[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(h4_35026), c2_35025, Value(0.0)}; invoke(t71830, NM(97), SITE(45871), t71831, uint32_t(6)); }); });
}
// function 142912
Value w4604(const Call& c) { (void)c;     Value __35049 = c[0]; Value k_35050 = c[1]; 
return k_35050;
}
// function 144134
Value w4708(const Call& c) { (void)c;   const Value X_35451 = c.fn->held_()[0]; const Value G14_35450 = c.fn->held_()[1]; const Value mx_35453 = c.fn->held_()[2]; const bool clu_35452 = truthy(c.fn->held_()[3]); const Value t_35454 = c.fn->held_()[4];  Value p_35457 = c[0]; 
(void)({ const Value t72660 = p_35457; ({ const Value t72661[] = {X_35451, Value(0.0), Value(function(w4709, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72660, NM(404), SITE(46404), t72661, uint32_t(6)); }); });
(void)({ const Value t72662 = p_35457; ({ const Value t72663[] = {X_35451, Value(0.195), Value(function(w4710, "", 1, {G14_35450}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t72662, NM(404), SITE(46405), t72663, uint32_t(6)); }); });
(void)({ const Value t72664 = p_35457; ({ const Value t72665[] = {Value((num(mx_35453) - 0.44)), Value(0.76), Value(function(w4711, "", 1, {Value(clu_35452), t_35454}, 2)), Value((clu_35452 ? 0.0 : (0.1 * std::sin((num(t_35454) * 2.0))))), Value(1.4)}; invoke(t72664, NM(404), SITE(46406), t72665, uint32_t(5)); }); });
return undefined;
}
// function 144537
Value w4753(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35621 = c[0]; 
(void)({ const Value t73002 = p2_35621; ({ const Value t73003[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3705)}; invoke(t73002, NM(97), SITE(46585), t73003, uint32_t(5)); }); });
{ double r_35622 = 0.0;
for (; (r_35622 < 4.0); (r_35622 = (r_35622 + 1.0))) {
{ double c2_35623 = 0.0;
for (; (c2_35623 < 6.0); (c2_35623 = (c2_35623 + 1.0))) {
{
double n3_35624 = ({ double t73006 = (r_35622 * 6.0); (t73006 + c2_35623); }); double a2_35625 = (0.01 + (c2_35623 * 0.198)); double b_35626 = (0.5 - (r_35622 * 0.163)); bool out7_35627 = equal(Value(n3_35624), ({ const Value t73007 = get(s2_35558, NM(425), SITE(46586)); !t73007.none() ? t73007 : Value(9.0); }));
(void)({ const Value t73008 = p2_35621; ({ const Value t73009[] = {Value(a2_35625), Value(b_35626), Value(0.186), Value(0.15), ({ const Value t73010 = p2_35621; ({ const Value t73011[] = {Value(0.0), Value(b_35626), Value(0.0), Value((b_35626 + 0.15)), listed({Value(0.0), TX(3706)}), listed({Value(1.0), TX(3707)})}; invoke(t73010, NM(192), SITE(46587), t73011, uint32_t(6)); }); })}; invoke(t73008, NM(97), SITE(46588), t73009, uint32_t(5)); }); });
(void)({ const Value t73012 = p2_35621; ({ const Value t73013[] = {Value((a2_35625 + 0.025)), Value((b_35626 + 0.075)), Value(0.136), Value(0.048), TX(3708), TX(3709), Value(0.005)}; invoke(t73012, NM(97), SITE(46589), t73013, uint32_t(7)); }); });
(void)({ const Value t73014 = p2_35621; ({ const Value t73015[] = {element(G.LABEL_4456, n3_35624), Value((a2_35625 + 0.093)), Value((b_35626 + 0.087)), Value((less(lengthOf(element(G.LABEL_4456, n3_35624), SITE(46590)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3710)}; invoke(t73014, NM(93), SITE(46591), t73015, uint32_t(5)); }); });
(void)({ const Value t73016 = p2_35621; ({ const Value t73017[] = {Value((a2_35625 + 0.093)), Value((b_35626 + 0.035)), Value(0.012), G.BRASS_4438}; invoke(t73016, NM(80), SITE(46592), t73017, uint32_t(4)); }); });
if (out7_35627) {
{
(void)({ const Value t73018 = p2_35621; ({ const Value t73019[] = {Value((a2_35625 - 0.006)), Value((b_35626 - 0.012)), Value(0.198), Value(0.03), TX(3711)}; invoke(t73018, NM(97), SITE(46593), t73019, uint32_t(5)); }); });
(void)({ const Value t73020 = p2_35621; ({ const Value t73021[] = {Value(a2_35625), Value((b_35626 + 0.138)), Value(0.186), Value(0.02), TX(3712), Value(0.0)}; invoke(t73020, NM(97), SITE(46594), t73021, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// wall4 145391
Value f4822(Value f3_35879, Value p_35841, Value X_35836, Value a0_35854, Value B8_35840) { 
return ({ const Value t73637 = p_35841; ({ const Value t73638[] = {({ const Value t73639[] = {a0_35854}; call(X_35836, undefined, t73639, uint32_t(1)); }), B8_35840, f3_35879}; invoke(t73637, NM(6), SITE(46929), t73638, uint32_t(3)); }); });
}
// at 147369
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36241 = c.fn->held_()[0]; const Value y_36242 = c.fn->held_()[1]; const Value X_36240 = c.fn->held_()[2];  Value t_36244 = c[0]; 
Value u_36245 = ({ const Value t74958[] = {t_36244, Value(3.0), Value(4.2)}; call(G.S19_4564, undefined, t74958, uint32_t(3)); }); Value M6_36246 = listed({({ const Value t74959 = r_36241; ({ const Value t74960[] = {t_36244}; invoke(t74959, NM(6), SITE(47592), t74960, uint32_t(1)); }); }), ({ const Value t74961 = y_36242; ({ const Value t74962[] = {t_36244}; invoke(t74961, NM(6), SITE(47593), t74962, uint32_t(1)); }); })});
if (truthy(({ const Value t74963[] = {t_36244, Value(3.0), Value(4.2)}; call(G.on6_4565, undefined, t74963, uint32_t(3)); }))) {
(void)({ Value t74966 = element(M6_36246, 0.0); Value t74967 = ({ const Value t74964[] = {add(X_36240, Value(0.75)), add(X_36240, Value(1.0)), u_36245}; call(G.mix24_4559, undefined, t74964, uint32_t(3)); }); Value t74968 = ({ const Value t74965[] = {Value(1.0), Value(0.95), u_36245}; call(G.mix24_4559, undefined, t74965, uint32_t(3)); }); f4698(t74966, t74967, t74968, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74969[] = {t_36244, Value(4.2), Value(10.6)}; call(G.on6_4565, undefined, t74969, uint32_t(3)); }))) {
(void)({ Value t74970 = element(M6_36246, 0.0); Value t74971 = add(X_36240, Value(1.02)); f4698(t74970, t74971, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74972[] = {t_36244, Value(10.7), Value(12.4)}; call(G.on6_4565, undefined, t74972, uint32_t(3)); }))) {
{
(void)({ const Value t74973 = TX(997); set(element(M6_36246, 1.0), NM(84), t74973, SITE(47594)); t74973; });
(void)({ Value t74975 = element(M6_36246, 1.0); ({ const double t74974 = (num(t_36244) - 10.7); set(t74975, NM(93), Value(t74974), SITE(47595)); t74974; }); });
}
} else {
if (less(t_36244, Value(12.4), 1)) {
(void)({ const Value t74976 = TX(969); set(element(M6_36246, 1.0), NM(84), t74976, SITE(47596)); t74976; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36246, listed({Value(function(w4953, "", 1, {X_36240}, 2))}), listed({Value(function(w4955, "", 1, {t_36244, X_36240, u_36245}, 2))})});
}
// function 147395
Value w4961(const Call& c) { (void)c;   const Value X_36253 = c.fn->held_()[0]; const double y02_36254 = num(c.fn->held_()[1]);  Value p_36262 = c[0]; 
return ({ const Value t75045 = p_36262; ({ const Value t75046[] = {X_36253, Value(y02_36254), Value(function(w4962, "", 1, {}, 2))}; invoke(t75045, NM(404), SITE(47624), t75046, uint32_t(3)); }); });
}
// at 147703
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36518 = c.fn->held_()[0]; const bool v_36516 = truthy(c.fn->held_()[1]); const Value d_36513 = c.fn->held_()[2]; const Value G14_36515 = c.fn->held_()[3]; const Value z_36519 = c.fn->held_()[4]; const Value X_36517 = c.fn->held_()[5];  Value t_36520 = c[0]; 
Value k_36521 = ({ const Value t75465 = r_36518; ({ const Value t75466[] = {t_36520}; invoke(t75465, NM(6), SITE(47926), t75466, uint32_t(1)); }); });
if (v_36516) {
(void)({ const double t75467 = 1.0; set(k_36521, NM(631), Value(t75467), SITE(47927)); t75467; });
}
return ({ Obj* t75468 = object(2); copyInto(t75468, ({ const Value t75469[] = {d_36513, G14_36515, t_36520}; call(G.dead_4592, undefined, t75469, uint32_t(3)); })); t75468->put(NM(2050), listed({({ const Value t75470 = z_36519; ({ const Value t75471[] = {t_36520}; invoke(t75470, NM(6), SITE(47928), t75471, uint32_t(1)); }); }), k_36521, made(SHAPE(831), {TX(2701), Value((num(X_36517) - 0.05)), Value(1.0), TX(922), t_36520})})); Value{t75468}; });
}
// scene3 148008
Value f5124(Value x_36791, Value V3_36792, Value X_36793, Value w_36794, Value h4_36795, Value t_36796, Value look8_36797, Value G14_36779, double high4_36787, double wx_36786, Value host4_36789) { Globals& G = *now_; 
return ({ const Value t75953[] = {x_36791, V3_36792, X_36793, w_36794, h4_36795, made(SHAPE(867), {G14_36779, Value(high4_36787), Value(wx_36786), host4_36789, t_36796, look8_36797})}; call(G.room5_6092, undefined, t75953, uint32_t(6)); });
}
Value w5124(const Call& c) { (void)c; const Value G14_36779 = c.fn->held_()[0]; const double high4_36787 = num(c.fn->held_()[1]); const double wx_36786 = num(c.fn->held_()[2]); const Value host4_36789 = c.fn->held_()[3]; return Value(f5124(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G14_36779, high4_36787, wx_36786, host4_36789)); }
// at 148422
Value w5212(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_37130 = c.fn->held_()[0]; const Value c2_37128 = c.fn->held_()[1]; const double mx_37132 = num(c.fn->held_()[2]); const Value wy_37131 = c.fn->held_()[3];  Value t_37133 = c[0]; 
Value arc2_37134 = ({ const Value t76584 = ({ const Value t76582[] = {t_37133, Value(0.5), Value(1.5)}; call(G.on8_4623, undefined, t76582, uint32_t(3)); }); truthy(t76584) ? t76584 : ({ const Value t76583[] = {t_37133, Value(1.8), Value(3.0)}; call(G.on8_4623, undefined, t76583, uint32_t(3)); }); }); double f3_37135 = (truthy(arc2_37134) ? (0.55 + (0.45 * std::fabs(({ double t76585 = std::sin((num(t_37133) * 91.0)); (t76585 * std::sin(((num(t_37133) * 57.0) + 1.0))); })))) : 0.0); Value wux_37136 = add(wx_37130, Value((0.2 * num(({ const Value t76586[] = {Value(((num(t_37133) - 0.5) / 2.5))}; call(G.clamp39_4619, undefined, t76586, uint32_t(1)); }))))); Value m3_37137 = ({ Value t76587 = get(c2_37128, NM(877), SITE(48628)); Value t76588 = listed({listed({Value(0.0), Value(mx_37132), TX(1996), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.15), Value(mx_37132), TX(1996), made(SHAPE(891), {TX(4239), Value(1.0)})})}); f4697(t_37133, t76587, t76588, made(SHAPE(171), {Value(1.0)})); }); Value gr_37138 = ({ const Value t76589[] = {t_37133, Value(3.4), Value(4.3)}; call(G.on8_4623, undefined, t76589, uint32_t(3)); }); Value gx_37139 = ({ Value t76591 = add(wx_37130, Value(0.02)); add(t76591, Value((0.17 * num(({ const Value t76590[] = {t_37133, Value(3.4), Value(4.3)}; call(G.S21_4622, undefined, t76590, uint32_t(3)); }))))); }); double lift6_37140 = ({ double t76594 = (0.1 * (1.0 - num(({ const Value t76592[] = {t_37133, Value(3.15), Value(3.4)}; call(G.S21_4622, undefined, t76592, uint32_t(3)); })))); (t76594 + (0.12 * num(({ const Value t76593[] = {t_37133, Value(4.3), Value(4.5)}; call(G.S21_4622, undefined, t76593, uint32_t(3)); })))); });
if (less(t_37133, Value(3.15), 0)) {
(void)({ double t76596 = (num(wux_37136) - 0.16); f4698(m3_37137, Value(t76596), ({ Value t76595 = add(wy_37131, Value(0.05)); add(t76595, Value((0.008 * std::sin((num(t_37133) * 21.0))))); }), undefined); });
} else {
(void)({ double t76597 = (num(gx_37139) - 0.19); Value t76598 = add(add(wy_37131, Value(0.1)), Value(lift6_37140)); f4698(m3_37137, Value(t76597), t76598, made(SHAPE(853), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(895), {Value(object()), listed({m3_37137}), listed({Value(function(w5213, "", 1, {wx_37130, wy_37131, t_37133, wux_37136, arc2_37134, gx_37139}, 2))}), made(SHAPE(894), {wux_37136, wy_37131, Value(f3_37135)}), gr_37138, Value(function(w5214, "fx", 3, {arc2_37134, wux_37136, wy_37131, t_37133, gr_37138, gx_37139}, 2))});
}
// haggle 150940
Value f5271(Value c2_37423, Value d_37424) { Globals& G = *now_; 
const Value t77104 = c2_37423; needObject(t77104); Value P14_37425 = get(t77104, NM(601), SITE(48991)); Value G14_37426 = get(t77104, NM(398), SITE(48992)); Value q2_37427 = ({ Value t77105 = G.SELLERS_4716; element(t77105, get(d_37424, NM(127), SITE(48993))); }); Value a2_37428 = ({ const Value t77106[] = {P14_37425}; call(G.spot4_4718, undefined, t77106, uint32_t(1)); }); double say5_37429 = 2.6; bool shut3_37430 = equal(get(d_37424, NM(82), SITE(48994)), TX(4271)); double len_37431 = (shut3_37430 ? 9.6 : (equal(get(d_37424, NM(82), SITE(48995)), TX(4272)) ? 7.6 : 6.4)); Value door4_37432 = add(get(P14_37425, NM(99), SITE(48996)), Value(0.1)); Value line8_37433 = ({ Value t77107 = made(SHAPE(915), {TX(4273), TX(4274), TX(4275), TX(4276)}); element(t77107, get(d_37424, NM(82), SITE(48997))); }); Value s2_37434 = ({ const Value t77108[] = {get(q2_37427, NM(877), SITE(48998)), add(a2_37428, Value(1.0))}; construct(G.Way2_4405, t77108, uint32_t(2)); });
(void)({ const Value t77111 = ({ const Value t77109 = s2_37434; ({ const Value t77110[] = {Value((-1.0))}; invoke(t77109, NM(613), SITE(48999), t77110, uint32_t(1)); }); }); ({ const Value t77112[] = {TX(922), Value(say5_37429)}; invoke(t77111, NM(890), SITE(49000), t77112, uint32_t(2)); }); });
if (shut3_37430) {
(void)({ const Value t77117 = ({ const Value t77115 = ({ const Value t77113 = s2_37434; ({ const Value t77114[] = {TX(452), Value(0.9)}; invoke(t77113, NM(890), SITE(49001), t77114, uint32_t(2)); }); }); ({ const Value t77116[] = {door4_37432, Value(1.7)}; invoke(t77115, NM(886), SITE(49002), t77116, uint32_t(2)); }); }); ({ const Value t77118[] = {Value(1.0)}; invoke(t77117, NM(82), SITE(49003), t77118, uint32_t(1)); }); });
} else {
(void)({ const Value t77121 = ({ const Value t77119 = s2_37434; ({ const Value t77120[] = {(equal(get(d_37424, NM(82), SITE(49005)), TX(4277)) ? TX(773) : (equal(get(d_37424, NM(82), SITE(49004)), TX(4272)) ? TX(716) : TX(922))), Value(9.0), (equal(get(d_37424, NM(82), SITE(49006)), TX(4272)) ? made(SHAPE(92), {TX(46)}) : Value(object()))}; invoke(t77119, NM(890), SITE(49007), t77120, uint32_t(3)); }); }); invoke(t77121, NM(82), SITE(49008), nullptr, uint32_t(0)); });
}
Value in__37435 = get(s2_37434, NM(93), SITE(49009)); Value y_37436 = G.man_6036;
return made(SHAPE(830), {Value(len_37431), ({ const Value t77122[] = {P14_37425, G14_37426}; call(G.look5_4719, undefined, t77122, uint32_t(2)); }), listed({listed({Value((shut3_37430 ? (say5_37429 + 0.1) : say5_37429)), get(q2_37427, NM(877), SITE(49010)), line8_37433})}), ({ Arr* t77123 = array(2); t77123->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_37431)})); spread(t77123, (shut3_37430 ? listed({listed({add(in__37435, Value(1.88)), TX(1033), Value(0.0), Value(0.5)}), listed({add(in__37435, Value(2.64)), TX(1131), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t77123}; }), Value(function(w5272, "at", 1, {y_37436, a2_37428, Value(say5_37429), d_37424, Value(shut3_37430), in__37435, q2_37427, c2_37423, G14_37426, s2_37434, P14_37425}, 0))});
}
// function 151003
Value w5281(const Call& c) { (void)c;   const Value g_37479 = c.fn->held_()[0]; const Value G14_37460 = c.fn->held_()[1]; const Value d_37458 = c.fn->held_()[2]; const Value t_37473 = c.fn->held_()[3];  Value p_37481 = c[0]; 
return ({ const Value t77205 = p_37481; ({ const Value t77206[] = {g_37479, Value(0.0), Value(function(w5282, "", 1, {G14_37460, d_37458, t_37473}, 2))}; invoke(t77205, NM(404), SITE(49076), t77206, uint32_t(3)); }); });
}
// slip2 156558
Value f5386(Value t_37857) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49912)))) {
return ({ const Value t78074 = G.runs3_5135; ({ const Value t78075[] = {({ const Value t78076[] = {TX(4354)}; call(G.__4939, undefined, t78076, uint32_t(1)); }), t_37857}; invoke(t78074, NM(1900), SITE(49913), t78075, uint32_t(2)); }); });
}
Value r_37858 = get(G.S36_4966, NM(304), SITE(49914)); Value c2_37859 = ({ Value t78077 = G.cars5_4944; element(t78077, get(G.S36_4966, NM(78), SITE(49915))); }); Value b_37860 = ({ const Value t78078[] = {get(G.S36_4966, NM(78), SITE(49916))}; call(G.best_4988, undefined, t78078, uint32_t(1)); }); bool foul_37861 = less(get(t_37857, NM(1679), SITE(49917)), Value(0.0), 1); Value mine4_37862 = (!looseEqual(get(r_37858, NM(1919), SITE(49920)), null) ? ({ Value t78079 = get(t_37857, NM(1438), SITE(49918)); add(t78079, get(r_37858, NM(1919), SITE(49919))); }) : null); Value rv_37863 = call(G.rivalData_4990, undefined, nullptr, uint32_t(0)); Value theirs_37864 = ({ const Value t78080 = rv_37863; !truthy(t78080) ? t78080 : get(rv_37863, NM(442), SITE(49921)); });
(void)({ const bool t78081 = true; set(r_37858, NM(295), Value(t78081), SITE(49922)); t78081; });
bool counts_37865 = (!looseEqual(get(r_37858, NM(1919), SITE(49923)), null) && !foul_37861); bool record_37866 = ((counts_37865 && !truthy(get(r_37858, NM(463), SITE(49924)))) && (!truthy(b_37860) || ({ Value t78082 = get(r_37858, NM(1919), SITE(49925)); less(t78082, get(b_37860, NM(1919), SITE(49926)), 0); })));
if (record_37866) {
(void)({ const Value t78083 = G.strip3_4958; ({ const Value t78084[] = {Value(101.0)}; invoke(t78083, NM(1899), SITE(49927), t78084, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t78086 = ({ const Value t78085 = theirs_37864; !truthy(t78085) ? t78085 : Value(counts_37865); }); !truthy(t78086) ? t78086 : Value(less(mine4_37862, theirs_37864, 0)); }))) {
(void)({ const Value t78087 = G.strip3_4958; ({ const Value t78088[] = {Value(102.0), Value(1.0)}; invoke(t78087, NM(1899), SITE(49928), t78088, uint32_t(2)); }); });
}
}
Value title_37867 = (looseEqual(get(r_37858, NM(1919), SITE(49931)), null) ? TX(4368) : (foul_37861 ? TX(4369) : (record_37866 ? glue({({ const Value t78089[] = {get(r_37858, NM(1919), SITE(49929))}; call(G.f2_4995, undefined, t78089, uint32_t(1)); }), TX(4370)}) : ({ const Value t78090[] = {get(r_37858, NM(1919), SITE(49930))}; call(G.f2_4995, undefined, t78090, uint32_t(1)); })))); Value sub_37868 = Value(array());
if (!looseEqual(get(r_37858, NM(2003), SITE(49932)), null)) {
(void)({ const Value t78091 = sub_37868; ({ const Value t78092[] = {glue({TX(4371), ({ const Value t78093 = G.U_107; ({ const Value t78094[] = {get(r_37858, NM(2003), SITE(49933))}; invoke(t78093, NM(141), SITE(49934), t78094, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(49935)), TX(2621)})}; invoke(t78091, NM(5), SITE(49936), t78092, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_37858, NM(37), SITE(49937)), null) && !looseEqual(get(r_37858, NM(1919), SITE(49938)), null))) {
(void)({ const Value t78095 = sub_37868; ({ const Value t78096[] = {glue({TX(4372), ({ const Value t78097 = G.U_107; ({ const Value t78098[] = {TX(2270), get(r_37858, NM(37), SITE(49939))}; invoke(t78097, NM(81), SITE(49940), t78098, uint32_t(2)); }); }), TX(4373)})}; invoke(t78095, NM(5), SITE(49941), t78096, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78099 = theirs_37864; !truthy(t78099) ? t78099 : Value(counts_37865); }))) {
(void)({ const Value t78100 = sub_37868; ({ const Value t78101[] = {(less(mine4_37862, theirs_37864, 0) ? glue({TX(4374), (equal(get(rv_37863, NM(18), SITE(49942)), TX(4357)) ? TX(4375) : TX(4376)), TX(3266), ({ const Value t78102[] = {Value((num(theirs_37864) - num(mine4_37862)))}; call(G.f2_4995, undefined, t78102, uint32_t(1)); }), TX(3153)}) : glue({(equal(get(rv_37863, NM(18), SITE(49943)), TX(4357)) ? TX(4377) : TX(4378)), TX(4379), ({ const Value t78103[] = {Value((num(mine4_37862) - num(theirs_37864)))}; call(G.f2_4995, undefined, t78103, uint32_t(1)); }), TX(3153)}))}; invoke(t78100, NM(5), SITE(49944), t78101, uint32_t(1)); }); });
}
if (truthy(({ const Value t78104 = get(r_37858, NM(463), SITE(49945)); !truthy(t78104) ? t78104 : Value(counts_37865); }))) {
(void)({ const Value t78105 = sub_37868; ({ const Value t78106[] = {glue({get(r_37858, NM(463), SITE(49946)), TX(4380)})}; invoke(t78105, NM(5), SITE(49947), t78106, uint32_t(1)); }); });
}
(void)({ const Value t78107 = sub_37868; ({ Arr* t78108 = array(1); spread(t78108, ({ const Value t78111 = ({ Arr* t78109 = array(1); spread(t78109, ({ const Value t78110[] = {get(r_37858, NM(1948), SITE(49948))}; construct(global(NM(428), SITE(49949)), t78110, uint32_t(1)); })); Value{t78109}; }); ({ const Value t78112[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t78111, NM(41), SITE(49950), t78112, uint32_t(1)); }); })); const Value t78108r = invoke(t78107, NM(5), SITE(49951), t78108->a, uint32_t(t78108->n)); keep(t78108); t78108r; }); });
bool broken_37869 = ((less(get(t_37857, NM(1780), SITE(49952)), Value(99.0), 0) || less(get(t_37857, NM(1800), SITE(49953)), Value(99.0), 0)) || less(get(t_37857, NM(1939), SITE(49954)), Value(0.0), 1)); bool finished_37870 = (less(get(t_37857, NM(1780), SITE(49955)), Value(0.0), 2) || less(get(t_37857, NM(1800), SITE(49956)), Value(0.0), 2));
Value old2_37871 = ({ const Value t78116 = ({ Value t78114; t78114 = ({ const Value t78115 = b_37860; if (t78115.none()) goto L78113; get(t78115, NM(2200), SITE(49957)); }); L78113: t78114; }); truthy(t78116) ? t78116 : Value(array()); }); Value rows2_37872 = ({ const Value t78121 = ({ const Value t78119 = ({ const Value t78117 = G.SPLITS_111; ({ const Value t78118[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t78117, NM(4), SITE(49958), t78118, uint32_t(1)); }); }); ({ const Value t78120[] = {Value(function(w5389, "", 2, {r_37858, old2_37871}, 2))}; invoke(t78119, NM(41), SITE(49959), t78120, uint32_t(1)); }); }); ({ const Value t78122[] = {TX(26)}; invoke(t78121, NM(42), SITE(49960), t78122, uint32_t(1)); }); });
(void)f5380(t_37857);
Value el2_37873 = ({ const Value t78123[] = {TX(4354)}; call(G.__4939, undefined, t78123, uint32_t(1)); });
(void)({ const Value t78134 = glue({TX(4381), title_37867, TX(4382), ({ const Value t78124 = sub_37868; ({ const Value t78125[] = {TX(183)}; invoke(t78124, NM(42), SITE(49961), t78125, uint32_t(1)); }); }), TX(4383), ({ const Value t78126[] = {get(G.S36_4966, NM(395), SITE(49962)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t78126, uint32_t(2)); }), TX(4384), ({ const Value t78127[] = {get(get(G.S36_4966, NM(898), SITE(49963)), NM(18), SITE(49964))}; call(G.esc_5100, undefined, t78127, uint32_t(1)); }), TX(4385), get(G.U_107, NM(86), SITE(49965)), TX(4386), (truthy(b_37860) ? TX(4387) : TX(26)), TX(4388), (truthy(({ const Value t78129 = lengthOf(get(r_37858, NM(2200), SITE(49967)), SITE(49968)); truthy(t78129) ? t78129 : Value(foul_37861); })) ? ({ const Value t78128[] = {get(t_37857, NM(1438), SITE(49966))}; call(G.f2_4995, undefined, t78128, uint32_t(1)); }) : TX(3155)), TX(4389), rows2_37872, TX(4390), (truthy(lengthOf(get(r_37858, NM(1887), SITE(49972)), SITE(49973))) ? glue({TX(4391), ({ const Value t78132 = ({ const Value t78130 = get(r_37858, NM(1887), SITE(49969)); ({ const Value t78131[] = {Value(function(w5390, "", 2, {}, 2))}; invoke(t78130, NM(41), SITE(49970), t78131, uint32_t(1)); }); }); ({ const Value t78133[] = {TX(26)}; invoke(t78132, NM(42), SITE(49971), t78133, uint32_t(1)); }); }), TX(4392)}) : TX(26)), TX(4393), (truthy(get(G.S36_4966, NM(2213), SITE(49974))) ? TX(4394) : TX(4395)), TX(4396), ((broken_37869 && equal(get(get(G.S36_4966, NM(2184), SITE(49975)), NM(2185), SITE(49976)), Value(2.0))) ? glue({TX(4397), (finished_37870 ? TX(4398) : TX(26)), TX(4399)}) : TX(26)), ((finished_37870 && equal(get(get(G.S36_4966, NM(2184), SITE(49977)), NM(2185), SITE(49978)), Value(2.0))) ? TX(26) : TX(4400)), TX(4392)}); set(el2_37873, NM(2214), t78134, SITE(49979)); t78134; });
(void)({ const bool t78135 = false; set(el2_37873, NM(919), Value(t78135), SITE(49980)); t78135; });
return undefined;
}
// function 223
Value w5479(const Call& c) { (void)c;     Value a2_38092 = c[0]; Value b_38093 = c[1]; 
return Value(({ Value t79582 = element(b_38093, 1.0); (num(t79582) - num(element(a2_38092, 1.0))); }));
}
// function 362
Value w5502(const Call& c) { (void)c;   const Value v_38155 = c.fn->held_()[0];  const Value t79745 = listOf(c[0]); Value w_38156 = element(t79745, 0.0); Value g_38157 = element(t79745, 1.0); Value i_38158 = c[1]; 
return listed({(equal(i_38158, Value(1.0)) ? TX(4636) : (equal(i_38158, Value(2.0)) ? TX(4637) : w_38156)), element(v_38155, i_38158), g_38157});
}
// pools 865
Value w5554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38382 = c[0]; Value q2_38383 = c[1]; 
for (Walk t80251(get(K_38382, NM(173), SITE(52095))); t80251.next();) { Value u_38384 = t80251.now();
{
if (((!equal(get(u_38384, NM(9), SITE(52096)), TX(42)) || ({ Value t80252 = get(u_38384, NM(82), SITE(52097)); less(t80252, get(K_38382, NM(88), SITE(52098)), 0); })) || ({ Value t80253 = get(u_38384, NM(81), SITE(52099)); less(t80253, get(K_38382, NM(89), SITE(52100)), 1); }))) {
continue;
}
const Value t80254 = K_38382; needObject(t80254); Value c2_38385 = get(t80254, NM(99), SITE(52101)); Value f3_38386 = get(t80254, NM(154), SITE(52102)); Value dz_38387 = get(t80254, NM(249), SITE(52103)); Value PX_38388 = get(t80254, NM(260), SITE(52104)); Value PY_38389 = get(t80254, NM(261), SITE(52105)); Value world_38390 = get(t80254, NM(90), SITE(52106)); double m3_38391 = (num(f3_38386) / num(add(Value(31.0), dz_38387))); double v_38392 = std::fabs(num(get(K_38382, NM(141), SITE(52107)))); double W6_38393 = ((3.0 + (v_38392 * 0.034)) * m3_38391); double H5_38394 = (({ double t80255 = ((1.5 * num(f3_38386)) * 3.4); (t80255 / Jpow(num(add(Value(31.0), dz_38387)), 2.0)); }) * 1.6); double a2_38395 = ({ double t80257 = (0.15 * num(q2_38383)); (t80257 * (1.0 - (0.5 * num(({ const Value t80256[] = {Value(v_38392), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t80256, uint32_t(3)); }))))); });
{ double X_38396 = ({ double t80259 = (std::ceil((num(get(u_38384, NM(81), SITE(52108))) / 12.0)) * 12.0); Jmax(t80259, (std::floor((num(get(K_38382, NM(88), SITE(52109))) / 12.0)) * 12.0)); });
for (; ({ double t80261 = X_38396; (t80261 < ({ Value t80260 = get(u_38384, NM(82), SITE(52110)); Jmin(num(t80260), num(get(K_38382, NM(89), SITE(52111)))); })); }); (void)(X_38396 = (X_38396 + 12.0))) {
{
Value x_38397 = ({ const Value t80262[] = {Value(X_38396), Value(31.0)}; call(PX_38388, undefined, t80262, uint32_t(2)); }); Value y_38398 = ({ const Value t80263[] = {({ const Value t80264 = world_38390; ({ const Value t80265[] = {Value(X_38396)}; invoke(t80264, NM(338), SITE(52112), t80265, uint32_t(1)); }); }), Value(31.0)}; call(PY_38389, undefined, t80263, uint32_t(2)); });
if ((({ Value t80266 = add(x_38397, Value(W6_38393)); less(t80266, get(get(K_38382, NM(204), SITE(52113)), NM(0), SITE(52114)), 0); }) || ({ double t80267 = (num(x_38397) - W6_38393); less(Value(t80267), get(K_38382, NM(264), SITE(52115)), 1); }))) {
continue;
}
(void)({ const Value t80268 = c2_38385; invoke(t80268, NM(54), SITE(52116), nullptr, uint32_t(0)); });
(void)({ const Value t80269 = c2_38385; ({ const Value t80270[] = {x_38397, y_38398}; invoke(t80269, NM(153), SITE(52117), t80270, uint32_t(2)); }); });
(void)({ const Value t80271 = c2_38385; ({ const Value t80272[] = {Value(W6_38393), Value(H5_38394)}; invoke(t80271, NM(128), SITE(52118), t80272, uint32_t(2)); }); });
Value g_38399 = ({ const Value t80273 = c2_38385; ({ const Value t80274[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t80273, NM(236), SITE(52119), t80274, uint32_t(6)); }); });
(void)({ const Value t80275 = g_38399; ({ const Value t80276[] = {Value(0.0), ({ const Value t80277 = K_38382; ({ const Value t80278[] = {get(K_38382, NM(584), SITE(52120)), Value(a2_38395)}; invoke(t80277, NM(188), SITE(52121), t80278, uint32_t(2)); }); })}; invoke(t80275, NM(226), SITE(52122), t80276, uint32_t(2)); }); });
(void)({ const Value t80279 = g_38399; ({ const Value t80280[] = {Value(1.0), ({ const Value t80281 = K_38382; ({ const Value t80282[] = {get(K_38382, NM(584), SITE(52123)), Value(0.0)}; invoke(t80281, NM(188), SITE(52124), t80282, uint32_t(2)); }); })}; invoke(t80279, NM(226), SITE(52125), t80280, uint32_t(2)); }); });
(void)({ const Value t80283 = g_38399; set(c2_38385, NM(49), t80283, SITE(52126)); t80283; });
(void)({ const Value t80284 = c2_38385; ({ const Value t80285[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t80284, NM(235), SITE(52127), t80285, uint32_t(4)); }); });
(void)({ const Value t80286 = c2_38385; invoke(t80286, NM(61), SITE(52128), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// near 960
Value w5563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38478 = c[0]; 
const Value t80404 = K_38478; needObject(t80404); Value c2_38479 = get(t80404, NM(99), SITE(52245)); Value f3_38480 = get(t80404, NM(154), SITE(52246)); Value dz_38481 = get(t80404, NM(249), SITE(52247)); Value PX_38482 = get(t80404, NM(260), SITE(52248)); Value PY_38483 = get(t80404, NM(261), SITE(52249)); Value world_38484 = get(t80404, NM(90), SITE(52250)); Value s2_38485 = get(t80404, NM(81), SITE(52251)); Value L2_38486 = get(t80404, NM(190), SITE(52252)); Value css11_38487 = get(t80404, NM(188), SITE(52253)); Value mixc12_38488 = get(t80404, NM(189), SITE(52254)); Value bot_38489 = get(t80404, NM(258), SITE(52255)); Value box10_38490 = get(t80404, NM(204), SITE(52256)); Value right_38491 = get(t80404, NM(264), SITE(52257)); Value here3_38492 = get(t80404, NM(91), SITE(52258)); double v_38493 = std::fabs(num(get(K_38478, NM(141), SITE(52259)))); Value q2_38494 = ({ const Value t80405[] = {Value(v_38493), Value(9.0), Value(26.0)}; call(G.ease_28, undefined, t80405, uint32_t(3)); });
if ((v_38493 > 14.0)) {
(void)({ const Value t80406 = self; ({ const Value t80407[] = {K_38478, Value(({ Value t80409 = get(K_38478, NM(815), SITE(52260)); (num(t80409) - (({ double t80408 = Jsign(num(get(K_38478, NM(1373), SITE(52261)))); (t80408 * num(get(K_38478, NM(11), SITE(52262)))); }) * 0.5)); })), get(K_38478, NM(1373), SITE(52263)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t80406, NM(2368), SITE(52264), t80407, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(156), SITE(52265)), SITE(52266)))) {
{ double n3_38506 = 0.0;
for (; (n3_38506 < 3.0); (n3_38506 = (n3_38506 + 1.0))) {
{
(void)({ const Value t80411 = c2_38479; invoke(t80411, NM(132), SITE(52267), nullptr, uint32_t(0)); });
bool any2_38507 = false;
for (Walk t80412(get(self, NM(156), SITE(52268))); t80412.next();) { Value l_38508 = t80412.now();
{
if (({ Value t80413 = get(l_38508, NM(99), SITE(52269)); !equal(t80413, Value(n3_38506)); })) {
continue;
}
double m3_38509 = (num(f3_38480) / num(add(get(l_38508, NM(74), SITE(52270)), dz_38481))); Value x_38510 = ({ const Value t80414[] = {get(l_38508, NM(76), SITE(52271)), get(l_38508, NM(74), SITE(52272))}; call(PX_38482, undefined, t80414, uint32_t(2)); }); Value y_38511 = ({ const Value t80415[] = {({ Value t80418 = ({ const Value t80416 = world_38484; ({ const Value t80417[] = {get(l_38508, NM(76), SITE(52273))}; invoke(t80416, NM(338), SITE(52274), t80417, uint32_t(1)); }); }); add(t80418, get(l_38508, NM(176), SITE(52275))); }), get(l_38508, NM(74), SITE(52276))}; call(PY_38483, undefined, t80415, uint32_t(2)); }); double r_38512 = ({ double t80420 = ((0.11 * m3_38509) * Jmin(1.0, (num(get(l_38508, NM(93), SITE(52277))) * 6.0))); (t80420 * Jmin(1.0, (({ Value t80419 = get(l_38508, NM(82), SITE(52278)); (num(t80419) - num(get(l_38508, NM(93), SITE(52279)))); }) * 3.0))); }); double a2_38513 = (std::cos(num(get(l_38508, NM(100), SITE(52280)))) * r_38512); double b_38514 = ((std::sin((num(get(l_38508, NM(100), SITE(52281))) * 0.7)) * r_38512) * 0.8);
if ((less(x_38510, Value((num(get(box10_38490, NM(0), SITE(52282))) - 5.0)), 0) || less(x_38510, add(right_38491, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t80421 = c2_38479; ({ const Value t80422[] = {Value((num(x_38510) - a2_38513)), Value((num(y_38511) - b_38514))}; invoke(t80421, NM(139), SITE(52283), t80422, uint32_t(2)); }); });
(void)({ const Value t80423 = c2_38479; ({ const Value t80424[] = {add(x_38510, Value(a2_38513)), add(y_38511, Value(b_38514))}; invoke(t80423, NM(138), SITE(52284), t80424, uint32_t(2)); }); });
(void)(any2_38507 = true);
}
}
if (any2_38507) {
{
(void)({ const Value t80429 = ({ const Value t80425[] = {({ const Value t80426 = L2_38486; ({ const Value t80427[] = {({ Value t80428 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t80428, n3_38506); })}; invoke(t80426, NM(229), SITE(52285), t80427, uint32_t(1)); }); }), Value(0.9)}; call(css11_38487, undefined, t80425, uint32_t(2)); }); set(c2_38479, NM(131), t80429, SITE(52286)); t80429; });
(void)({ const double t80430 = 1.5; set(c2_38479, NM(135), Value(t80430), SITE(52287)); t80430; });
(void)({ const Value t80431 = c2_38479; invoke(t80431, NM(136), SITE(52288), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t80432 = (!truthy(get(self, NM(1427), SITE(52289))) || less(q2_38494, Value(0.02), 0)); t80432 ? Value(t80432) : get(here3_38492, NM(427), SITE(52290)); }))) {
return undefined;
}
Value RR_38495 = ({ Value t80433 = get(K_38478, NM(344), SITE(52291)); element(t80433, get(here3_38492, NM(348), SITE(52292))); });
if (truthy(({ const Value t80434 = get(RR_38495, NM(66), SITE(52293)); truthy(t80434) ? t80434 : Value((std::fabs((num(dz_38481) - num(get(self, NM(508), SITE(52294))))) > 0.5)); }))) {
return undefined;
}
double sm_38496 = (v_38493 * 0.03); Value open10_38497 = Value(function(w5564, "open10", 1, {K_38478, self}, 2)); double side7_38498 = (1.0 - (0.35 * num(get(K_38478, NM(300), SITE(52295)))));
Value leaf4_38499 = ({ const Value t80435 = K_38478; ({ const Value t80436[] = {({ const Value t80437 = L2_38486; ({ const Value t80438[] = {({ const Value t80439 = K_38478; ({ const Value t80440[] = {({ const Value t80443 = ({ const Value t80441 = K_38478; ({ const Value t80442[] = {get(RR_38495, NM(1378), SITE(52296))}; invoke(t80441, NM(907), SITE(52297), t80442, uint32_t(1)); }); }); truthy(t80443) ? t80443 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80439, NM(319), SITE(52298), t80440, uint32_t(1)); }); })}; invoke(t80437, NM(229), SITE(52299), t80438, uint32_t(1)); }); })}; invoke(t80435, NM(245), SITE(52300), t80436, uint32_t(1)); }); }); Value dark4_38500 = ({ const Value t80444[] = {leaf4_38499, G.BLACK_65, Value(0.34)}; call(mixc12_38488, undefined, t80444, uint32_t(3)); });
{ double e_38517 = 0.0;
for (; (e_38517 < 5.0); (e_38517 = (e_38517 + 1.0))) {
{
double z_38518 = (18.2 - (e_38517 * 2.1)); double m3_38519 = (num(f3_38480) / num(add(Value(z_38518), dz_38481))); Value y02_38520 = ({ const Value t80446[] = {({ const Value t80447 = world_38484; ({ const Value t80448[] = {s2_38485}; invoke(t80447, NM(338), SITE(52301), t80448, uint32_t(1)); }); }), Value(z_38518)}; call(PY_38483, undefined, t80446, uint32_t(2)); });
if (({ double t80449 = (num(y02_38520) - (0.5 * m3_38519)); less(Value(t80449), add(bot_38489, Value(3.0)), 1); })) {
break;
}
const Value t80450 = listOf(f5565(z_38518, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38521 = element(t80450, 0.0); Value b_38522 = element(t80450, 1.0); double gap3_38523 = (0.9 + (0.34 * e_38517));
(void)({ const Value t80451 = c2_38479; invoke(t80451, NM(132), SITE(52302), nullptr, uint32_t(0)); });
{ double i_38524 = std::floor(((num(a2_38521) - sm_38496) / gap3_38523));
for (; ({ double t80453 = i_38524; (t80453 <= ((num(b_38522) / gap3_38523) + 1.0)); }); (i_38524 = (i_38524 + 1.0))) {
{
Value r_38525 = ({ const Value t80454[] = {get(world_38484, NM(72), SITE(52303)), Value((1520.0 + e_38517)), Value(i_38524)}; call(G.hash_29, undefined, t80454, uint32_t(3)); });
if (less(r_38525, Value(0.7), 1)) {
continue;
}
double X_38526 = (({ double t80455 = i_38524; (t80455 + (num(r_38525) / 0.7)); }) * gap3_38523);
if ((!truthy(Jmod(i_38524, 9.0)) && !truthy(({ const Value t80456[] = {Value(X_38526)}; call(open10_38497, undefined, t80456, uint32_t(1)); })))) {
continue;
}
double y_38527 = ({ Value t80461 = ({ const Value t80457[] = {({ const Value t80458 = world_38484; ({ const Value t80459[] = {Value(X_38526)}; invoke(t80458, NM(338), SITE(52304), t80459, uint32_t(1)); }); }), Value(z_38518)}; call(PY_38483, undefined, t80457, uint32_t(2)); }); (num(t80461) - ((0.04 + (0.42 * num(({ const Value t80460[] = {get(world_38484, NM(72), SITE(52305)), Value((1526.0 + e_38517)), Value(i_38524)}; call(G.hash_29, undefined, t80460, uint32_t(3)); })))) * m3_38519)); }); double W6_38528 = (sm_38496 * (0.5 + (0.56 * num(({ const Value t80462[] = {get(world_38484, NM(72), SITE(52306)), Value((1523.0 + e_38517)), Value(i_38524)}; call(G.hash_29, undefined, t80462, uint32_t(3)); })))));
if (less(Value(y_38527), add(bot_38489, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t80463 = c2_38479; ({ const Value t80464[] = {({ const Value t80465[] = {Value((X_38526 - W6_38528)), Value(z_38518)}; call(PX_38482, undefined, t80465, uint32_t(2)); }), Value((y_38527 - (({ Value t80470 = ({ const Value t80466 = world_38484; ({ const Value t80467[] = {Value((X_38526 - W6_38528))}; invoke(t80466, NM(338), SITE(52307), t80467, uint32_t(1)); }); }); (num(t80470) - num(({ const Value t80468 = world_38484; ({ const Value t80469[] = {Value(X_38526)}; invoke(t80468, NM(338), SITE(52308), t80469, uint32_t(1)); }); }))); }) * m3_38519)))}; invoke(t80463, NM(139), SITE(52309), t80464, uint32_t(2)); }); });
(void)({ const Value t80471 = c2_38479; ({ const Value t80472[] = {({ const Value t80473[] = {Value((X_38526 + W6_38528)), Value(z_38518)}; call(PX_38482, undefined, t80473, uint32_t(2)); }), Value((y_38527 - (({ Value t80478 = ({ const Value t80474 = world_38484; ({ const Value t80475[] = {Value((X_38526 + W6_38528))}; invoke(t80474, NM(338), SITE(52310), t80475, uint32_t(1)); }); }); (num(t80478) - num(({ const Value t80476 = world_38484; ({ const Value t80477[] = {Value(X_38526)}; invoke(t80476, NM(338), SITE(52311), t80477, uint32_t(1)); }); }))); }) * m3_38519)))}; invoke(t80471, NM(138), SITE(52312), t80472, uint32_t(2)); }); });
}
} }
(void)({ const Value t80481 = ({ const Value t80479[] = {(truthy(double(i32(e_38517) & i32(1.0))) ? dark4_38500 : ({ const Value t80480[] = {leaf4_38499, G.WHITE_66, Value((0.1 * num(get(L2_38486, NM(223), SITE(52313)))))}; call(mixc12_38488, undefined, t80480, uint32_t(3)); })), Value(((0.55 * num(q2_38494)) * side7_38498))}; call(css11_38487, undefined, t80479, uint32_t(2)); }); set(c2_38479, NM(131), t80481, SITE(52314)); t80481; });
(void)({ const double t80482 = (1.3 + (0.35 * e_38517)); set(c2_38479, NM(135), Value(t80482), SITE(52315)); t80482; });
(void)({ const Value t80483 = c2_38479; invoke(t80483, NM(136), SITE(52316), nullptr, uint32_t(0)); });
}
} }
Value trees2_38502 = ({ const Value t80484 = get(RR_38495, NM(859), SITE(52317)); truthy(t80484) ? t80484 : Value(0.0); });
Value low9_38504 = ({ const Value t80485[] = {Value(v_38493), Value(18.0), Value(32.0)}; call(G.ease_28, undefined, t80485, uint32_t(3)); });
if (((((!truthy(get(get(world_38484, NM(62), SITE(52318)), NM(1308), SITE(52319))) && !truthy(get(RR_38495, NM(453), SITE(52320)))) && !truthy(get(RR_38495, NM(1110), SITE(52321)))) && less(trees2_38502, Value(0.05), 1)) && less(low9_38504, Value(0.02), 1))) {
{
const Value t80486 = listOf(f5565(14.0, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38547 = element(t80486, 0.0); Value b_38548 = element(t80486, 1.0); double gap3_38549 = 19.0;
{ double i_38550 = std::floor((num(a2_38547) / gap3_38549));
for (; ({ double t80488 = i_38550; (t80488 <= (num(b_38548) / gap3_38549)); }); (i_38550 = (i_38550 + 1.0))) {
{
Value r_38551 = ({ const Value t80489[] = {get(world_38484, NM(72), SITE(52322)), Value(1532.0), Value(i_38550)}; call(G.hash_29, undefined, t80489, uint32_t(3)); });
if (less(r_38551, Value((0.1 + (0.6 * num(trees2_38502)))), 1)) {
continue;
}
(void)({ double t80496 = (num(({ double t80491 = i_38550; add(Value(t80491), ({ const Value t80490[] = {get(world_38484, NM(72), SITE(52323)), Value(1533.0), Value(i_38550)}; call(G.hash_29, undefined, t80490, uint32_t(3)); })); })) * gap3_38549); double t80497 = (13.5 + (3.5 * num(({ const Value t80492[] = {get(world_38484, NM(72), SITE(52324)), Value(1534.0), Value(i_38550)}; call(G.hash_29, undefined, t80492, uint32_t(3)); })))); double t80498 = (1.8 + (2.6 * num(({ const Value t80493[] = {get(world_38484, NM(72), SITE(52325)), Value(1535.0), Value(i_38550)}; call(G.hash_29, undefined, t80493, uint32_t(3)); })))); double t80499 = (0.7 + (0.9 * num(({ const Value t80494[] = {get(world_38484, NM(72), SITE(52326)), Value(1536.0), Value(i_38550)}; call(G.hash_29, undefined, t80494, uint32_t(3)); })))); Value t80500 = ({ const Value t80495[] = {leaf4_38499, G.BLACK_65, Value((0.16 + (0.22 * num(r_38551))))}; call(mixc12_38488, undefined, t80495, uint32_t(3)); }); f5566(t80496, t80497, t80498, t80499, t80500, true, Value((0.8 * num(low9_38504))), f3_38480, dz_38481, sm_38496, PX_38482, PY_38483, world_38484, q2_38494, box10_38490, right_38491, open10_38497, c2_38479, css11_38487); });
}
} }
}
}
Value tall_38505 = ({ const Value t80501[] = {Value(v_38493), Value(25.0), Value(38.0)}; call(G.ease_28, undefined, t80501, uint32_t(3)); });
if ((((less(trees2_38502, Value(0.35), 1) && !truthy(get(RR_38495, NM(453), SITE(52327)))) && !truthy(get(RR_38495, NM(1110), SITE(52328)))) && less(tall_38505, Value(0.02), 1))) {
{
const Value t80502 = listOf(f5565(10.5, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38552 = element(t80502, 0.0); Value b_38553 = element(t80502, 1.0); double gap3_38554 = 170.0;
{ double i_38555 = (std::floor((num(a2_38552) / gap3_38554)) - 1.0);
for (; ({ double t80504 = i_38555; (t80504 <= (num(b_38553) / gap3_38554)); }); (i_38555 = (i_38555 + 1.0))) {
{
Value r_38556 = ({ const Value t80505[] = {get(world_38484, NM(72), SITE(52329)), Value(1540.0), Value(i_38555)}; call(G.hash_29, undefined, t80505, uint32_t(3)); });
if (less(r_38556, Value(0.5), 0)) {
(void)({ double t80511 = (num(({ double t80507 = i_38555; add(Value(t80507), ({ const Value t80506[] = {get(world_38484, NM(72), SITE(52330)), Value(1541.0), Value(i_38555)}; call(G.hash_29, undefined, t80506, uint32_t(3)); })); })) * gap3_38554); f5566(t80511, 10.5, 0.36, 14.0, ({ const Value t80508[] = {({ const Value t80509 = L2_38486; ({ const Value t80510[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t80509, NM(229), SITE(52331), t80510, uint32_t(1)); }); }), G.BLACK_65, Value(0.35)}; call(mixc12_38488, undefined, t80508, uint32_t(3)); }), false, tall_38505, f3_38480, dz_38481, sm_38496, PX_38482, PY_38483, world_38484, q2_38494, box10_38490, right_38491, open10_38497, c2_38479, css11_38487); });
}
}
} }
}
}
if (((less(get(here3_38492, NM(70), SITE(52332)), Value(12.0), 1) && less(get(here3_38492, NM(69), SITE(52333)), Value(0.05), 0)) && less(get(K_38478, NM(240), SITE(52334)), Value(0.4), 0))) {
{
(void)({ const Value t80512 = c2_38479; invoke(t80512, NM(132), SITE(52335), nullptr, uint32_t(0)); });
const Value t80513 = listOf(f5565(9.0, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38557 = element(t80513, 0.0); Value b_38558 = element(t80513, 1.0); double gap3_38559 = 7.0;
{ double i_38560 = std::floor((num(a2_38557) / gap3_38559));
for (; ({ double t80515 = i_38560; (t80515 <= (num(b_38558) / gap3_38559)); }); (i_38560 = (i_38560 + 1.0))) {
{
Value r_38561 = ({ const Value t80516[] = {get(world_38484, NM(72), SITE(52336)), Value(1550.0), Value(i_38560)}; call(G.hash_29, undefined, t80516, uint32_t(3)); });
if (less(r_38561, Value(0.3), 1)) {
continue;
}
double z_38562 = (8.0 + ((5.0 * num(r_38561)) / 0.3)); double X_38563 = (num(({ double t80518 = i_38560; add(Value(t80518), ({ const Value t80517[] = {get(world_38484, NM(72), SITE(52337)), Value(1551.0), Value(i_38560)}; call(G.hash_29, undefined, t80517, uint32_t(3)); })); })) * gap3_38559); double m3_38564 = (num(f3_38480) / num(add(Value(z_38562), dz_38481))); Value x_38565 = ({ const Value t80519[] = {Value(X_38563), Value(z_38562)}; call(PX_38482, undefined, t80519, uint32_t(2)); }); Value y_38566 = ({ const Value t80520[] = {Value((num(get(K_38478, NM(574), SITE(52338))) - 30.0)), bot_38489, ({ const Value t80521[] = {get(world_38484, NM(72), SITE(52339)), Value(1552.0), Value(i_38560)}; call(G.hash_29, undefined, t80521, uint32_t(3)); })}; call(G.mix_26, undefined, t80520, uint32_t(3)); }); double l_38567 = ((sm_38496 * m3_38564) * 0.5);
(void)({ const Value t80522 = c2_38479; ({ const Value t80523[] = {Value((num(x_38565) - l_38567)), y_38566}; invoke(t80522, NM(139), SITE(52340), t80523, uint32_t(2)); }); });
(void)({ const Value t80524 = c2_38479; ({ const Value t80525[] = {add(x_38565, Value(l_38567)), add(y_38566, Value(((num(({ const Value t80526[] = {get(world_38484, NM(72), SITE(52341)), Value(1553.0), Value(i_38560)}; call(G.hash_29, undefined, t80526, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t80524, NM(138), SITE(52342), t80525, uint32_t(2)); }); });
}
} }
(void)({ const Value t80530 = ({ const Value t80527[] = {({ const Value t80528[] = {get(L2_38486, NM(195), SITE(52343)), G.WHITE_66, Value(0.5)}; call(mixc12_38488, undefined, t80528, uint32_t(3)); }), Value(({ double t80529 = (0.17 * num(q2_38494)); (t80529 * (0.4 + (0.6 * num(get(L2_38486, NM(223), SITE(52344)))))); }))}; call(css11_38487, undefined, t80527, uint32_t(2)); }); set(c2_38479, NM(131), t80530, SITE(52345)); t80530; });
(void)({ const double t80531 = 1.0; set(c2_38479, NM(135), Value(t80531), SITE(52346)); t80531; });
(void)({ const Value t80532 = c2_38479; invoke(t80532, NM(136), SITE(52347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 1693
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38843 = c.fn->held_()[0]; const Value all6_38844 = c.fn->held_()[1];  Value k_38851 = c[0]; 
bool na_38852 = (equal(k_38851, TX(2281)) && equal(get(car3_38843, NM(1884), SITE(53056)), TX(2798))); Value c2_38853 = element(all6_38844, (equal(k_38851, TX(2281)) ? (na_38852 ? TX(1194) : TX(4501)) : k_38851));
if (!truthy(c2_38853)) {
return null;
}
Value o_38854 = ({ Arr* t81274 = array(1); spread(t81274, c2_38853); Value{t81274}; });
(void)({ const Value t81275 = (na_38852 ? TX(4673) : element(G.SIDE_147, k_38851)); put(o_38854, Value(1.0), t81275); t81275; });
return o_38854;
}
// cell 6819
Value w6082(const Call& c) { (void)c; Value self = c.self;    Value p_41495 = c[0]; Value f3_41496 = c[1]; Value c2_41497 = c[2]; 
(void)({ const Value t88043 = p_41495; ({ const Value t88044[] = {Value((num(({ const Value t88045 = self; ({ const Value t88046[] = {f3_41496}; invoke(t88045, NM(76), SITE(57308), t88046, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_41497}; invoke(t88043, NM(227), SITE(57309), t88044, uint32_t(5)); }); });
return undefined;
}
// span2 7937
Value w6155(const Call& c) { (void)c;     Value L2_41842 = c[0]; Value v_41843 = c[1]; Value way2_41844 = c[2]; 
double a2_41845 = 9.0; double b_41846 = (-9.0);
for (Walk t88836(L2_41842); t88836.next();) { Value l_41847 = t88836.now();
{ double i_41848 = 0.0; double j_41849 = (num(lengthOf(l_41847, SITE(57965))) - 1.0);
for (; ({ double t88839 = i_41848; less(Value(t88839), lengthOf(l_41847, SITE(57966)), 0); }); (void)(j_41849 = ({ const double t88837 = i_41848; i_41848 = (t88837 + 1.0); t88837; }))) {
{
Value p_41850 = element(l_41847, j_41849); Value q2_41851 = element(l_41847, i_41848);
if (({ bool t88840 = less(element(p_41850, way2_41844), v_41843, 1); !(t88840 == less(element(q2_41851, way2_41844), v_41843, 1)); })) {
{
Value x_41852 = ({ Value t88845 = element(p_41850, (1.0 - num(way2_41844))); add(t88845, Value(({ double t88844 = ({ double t88842 = ({ Value t88841 = element(q2_41851, (1.0 - num(way2_41844))); (num(t88841) - num(element(p_41850, (1.0 - num(way2_41844))))); }); (t88842 * (num(v_41843) - num(element(p_41850, way2_41844)))); }); (t88844 / ({ Value t88843 = element(q2_41851, way2_41844); (num(t88843) - num(element(p_41850, way2_41844))); })); }))); });
(void)(a2_41845 = Jmin(a2_41845, num(x_41852)));
(void)(b_41846 = Jmax(b_41846, num(x_41852)));
}
}
}
} }
}
return (({ double t88846 = b_41846; (t88846 > a2_41845); }) ? listed({Value(a2_41845), Value(b_41846)}) : null);
}
// rect 8728
Value w6176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41938 = c[0]; Value y_41939 = c[1]; Value w_41940 = c[2]; Value h4_41941 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88960[] = {x_41938, y_41939}; call(G.see_287, undefined, t88960, uint32_t(2)); });
(void)({ const Value t88961[] = {add(x_41938, w_41940), add(y_41939, h4_41941)}; call(G.see_287, undefined, t88961, uint32_t(2)); });
(void)({ const Value t88962 = get(G.P_274, NM(227), SITE(58041)); ({ const Value t88963[] = {self, x_41938, y_41939, w_41940, h4_41941}; invoke(t88962, NM(272), SITE(58042), t88963, uint32_t(5)); }); });
return undefined;
}
// Y 9355
double f6225(Value b_42117, Value y_42109, Value m3_42110) { 
return (num(y_42109) - (num(b_42117) * num(m3_42110)));
}
Value w6225(const Call& c) { (void)c; const Value y_42109 = c.fn->held_()[0]; const Value m3_42110 = c.fn->held_()[1]; return Value(f6225(c[0], y_42109, m3_42110)); }
// barge 9477
Value w6236(const Call& c) { Globals& G = *now_; (void)c;     Value K_42188 = c[0]; Value i_42189 = c[1]; Value T4_42190 = c[2]; 
const Value t89452 = T4_42190; needObject(t89452); Value r_42191 = get(t89452, NM(97), SITE(58456)); Value R3_42192 = ({ const Value t89453[] = {K_42188}; call(G.river_337, undefined, t89453, uint32_t(1)); });
if (!truthy(R3_42192)) {
return undefined;
}
double len_42193 = (less(({ const Value t89454[] = {Value(1.0)}; call(r_42191, undefined, t89454, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_42194 = (less(({ const Value t89455[] = {Value(2.0)}; call(r_42191, undefined, t89455, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42195 = ({ Value t89458 = get(i_42189, NM(81), SITE(58457)); add(t89458, ({ const Value t89456[] = {K_42188, Value(520.0), Value(3.4), ({ const Value t89457[] = {Value(3.0)}; call(r_42191, undefined, t89457, uint32_t(1)); }), Value(dir_42194)}; call(G.run2_338, undefined, t89456, uint32_t(5)); })); }); Value z_42196 = get(i_42189, NM(74), SITE(58458)); double m3_42197 = ({ Value t89459 = get(K_42188, NM(154), SITE(58459)); (num(t89459) / num(add(z_42196, get(K_42188, NM(249), SITE(58460))))); }); Value X_42198 = ({ const Value t89460 = K_42188; ({ const Value t89461[] = {x_42195, z_42196}; invoke(t89460, NM(260), SITE(58461), t89461, uint32_t(2)); }); });
if ((less(X_42198, Value((num(get(get(K_42188, NM(204), SITE(58462)), NM(0), SITE(58463))) - (130.0 * m3_42197))), 0) || less(X_42198, add(get(K_42188, NM(264), SITE(58464)), Value((130.0 * m3_42197))), 1))) {
return undefined;
}
Value y_42199 = ({ const Value t89462 = K_42188; ({ const Value t89463[] = {get(R3_42192, NM(395), SITE(58465)), z_42196}; invoke(t89462, NM(261), SITE(58466), t89463, uint32_t(2)); }); }); Value P14_42200 = ({ const Value t89464[] = {K_42188, X_42198, y_42199, Value(m3_42197), get(T4_42190, NM(195), SITE(58467)), Value(dir_42194)}; call(G.pen_333, undefined, t89464, uint32_t(6)); }); Value load_42201 = ({ const Value t89465[] = {Value(4.0)}; call(r_42191, undefined, t89465, uint32_t(1)); }); double up6_42202 = (less(load_42201, Value(0.25), 0) ? 3.0 : 1.5); double h4_42203 = (len_42193 / 2.0);
(void)({ const double t89466 = 0.9; set(get(K_42188, NM(99), SITE(58468)), NM(135), Value(t89466), SITE(58469)); t89466; });
(void)({ const Value t89467[] = {K_42188, Value((num(X_42198) - ((dir_42194 * h4_42203) * m3_42197))), y_42199, Value(m3_42197), Value(dir_42194), Value(26.0)}; call(G.wake_339, undefined, t89467, uint32_t(6)); });
(void)({ const Value t89468 = P14_42200; ({ const Value t89469[] = {listed({listed({Value((-h4_42203)), Value(0.0)}), listed({Value((-h4_42203)), Value((up6_42202 + 0.7))}), listed({Value(((-h4_42203) + 14.0)), Value((up6_42202 + 0.5))}), listed({Value((h4_42203 - 9.0)), Value(up6_42202)}), listed({Value((h4_42203 - 0.5)), Value((up6_42202 + 1.3))}), listed({Value((h4_42203 - 3.0)), Value(0.0)})}), ({ const Value t89470 = T4_42190; ({ const Value t89471[] = {({ Value t89473 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t89473, double(i32((num(({ const Value t89472[] = {Value(5.0)}; call(r_42191, undefined, t89472, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89470, NM(197), SITE(58470), t89471, uint32_t(1)); }); })}; invoke(t89468, NM(203), SITE(58471), t89469, uint32_t(2)); }); });
(void)({ const Value t89474 = P14_42200; ({ const Value t89475[] = {listed({listed({Value((-h4_42203)), Value((up6_42202 + 0.35))}), listed({Value((-h4_42203)), Value((up6_42202 + 0.7))}), listed({Value(((-h4_42203) + 14.0)), Value((up6_42202 + 0.5))}), listed({Value((h4_42203 - 9.0)), Value(up6_42202)}), listed({Value((h4_42203 - 0.5)), Value((up6_42202 + 1.3))}), listed({Value((h4_42203 - 0.7)), Value((up6_42202 + 0.9))}), listed({Value((h4_42203 - 9.0)), Value((up6_42202 - 0.3))}), listed({Value(((-h4_42203) + 14.0)), Value((up6_42202 + 0.2))})}), ({ const Value t89476 = T4_42190; ({ const Value t89477[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t89476, NM(197), SITE(58472), t89477, uint32_t(1)); }); }), Value(false)}; invoke(t89474, NM(203), SITE(58473), t89475, uint32_t(3)); }); });
if ((less(load_42201, Value(0.25), 3) && less(load_42201, Value(0.62), 0))) {
{
Value l_42206 = listed({listed({Value(((-h4_42203) + 17.0)), Value(up6_42202)})});
{ double a2_42207 = ((-h4_42203) + 19.0);
for (; (a2_42207 < (h4_42203 - 13.0)); (void)(a2_42207 = (a2_42207 + 6.0))) {
(void)({ const Value t89479 = l_42206; ({ const Value t89480[] = {listed({Value(a2_42207), Value(((up6_42202 + 1.4) + (0.9 * num(({ const Value t89481[] = {Value(6.0), Value(double(i32(a2_42207) | i32(0.0)))}; call(r_42191, undefined, t89481, uint32_t(2)); })))))}), listed({Value((a2_42207 + 3.0)), Value((up6_42202 + 1.9))})}; invoke(t89479, NM(5), SITE(58474), t89480, uint32_t(2)); }); });
} }
(void)({ const Value t89482 = l_42206; ({ const Value t89483[] = {listed({Value((h4_42203 - 11.0)), Value(up6_42202)})}; invoke(t89482, NM(5), SITE(58475), t89483, uint32_t(1)); }); });
(void)({ const Value t89484 = P14_42200; ({ const Value t89485[] = {l_42206, ({ const Value t89486 = T4_42190; ({ const Value t89487[] = {(less(load_42201, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t89486, NM(197), SITE(58476), t89487, uint32_t(1)); }); })}; invoke(t89484, NM(203), SITE(58477), t89485, uint32_t(2)); }); });
}
} else {
if (less(load_42201, Value(0.62), 3)) {
{ double a2_42208 = ((-h4_42203) + 17.0);
for (; (a2_42208 < (h4_42203 - 14.0)); (void)(a2_42208 = (a2_42208 + 6.3))) {
{ double q2_42209 = 0.0;
for (; (q2_42209 < 2.0); (q2_42209 = (q2_42209 + 1.0))) {
if (less(({ const Value t89490[] = {Value(7.0), Value(double(i32(({ double t89491 = (a2_42208 * 2.0); (t89491 + q2_42209); })) | i32(0.0)))}; call(r_42191, undefined, t89490, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t89492 = P14_42200; ({ const Value t89493[] = {Value(a2_42208), Value((up6_42202 + (q2_42209 * 2.5))), Value(6.1), Value(2.5), ({ const Value t89494 = T4_42190; ({ const Value t89495[] = {({ Value t89498 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t89498, double(i32((num(({ const Value t89496[] = {Value(8.0), Value(double(i32(({ double t89497 = (a2_42208 * 2.0); (t89497 + q2_42209); })) | i32(0.0)))}; call(r_42191, undefined, t89496, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t89494, NM(197), SITE(58478), t89495, uint32_t(1)); }); })}; invoke(t89492, NM(204), SITE(58479), t89493, uint32_t(5)); }); });
} else {
(void)({ const Value t89499 = P14_42200; ({ const Value t89500[] = {Value(((-h4_42203) + 17.0)), Value(up6_42202), Value((len_42193 - 31.0)), Value(0.9), ({ const Value t89501 = T4_42190; ({ const Value t89502[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t89501, NM(197), SITE(58480), t89502, uint32_t(1)); }); })}; invoke(t89499, NM(204), SITE(58481), t89500, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t89503 = P14_42200; ({ const Value t89504[] = {Value(((-h4_42203) + 17.0)), Value(up6_42202), Value((len_42193 - 31.0)), Value(1.2), ({ const Value t89505 = T4_42190; ({ const Value t89506[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t89505, NM(197), SITE(58482), t89506, uint32_t(1)); }); })}; invoke(t89503, NM(204), SITE(58483), t89504, uint32_t(5)); }); });
}
}
(void)({ const Value t89507 = P14_42200; ({ const Value t89508[] = {Value(((-h4_42203) + 2.0)), Value((up6_42202 + 0.6)), Value(11.0), Value(2.7), ({ const Value t89509 = T4_42190; ({ const Value t89510[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t89509, NM(197), SITE(58484), t89510, uint32_t(1)); }); })}; invoke(t89507, NM(204), SITE(58485), t89508, uint32_t(5)); }); });
(void)({ const Value t89511 = P14_42200; ({ const Value t89512[] = {Value(((-h4_42203) + 7.0)), Value((up6_42202 + 3.3)), Value(4.6), Value(2.3), ({ const Value t89513 = T4_42190; ({ const Value t89514[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t89513, NM(197), SITE(58486), t89514, uint32_t(1)); }); })}; invoke(t89511, NM(204), SITE(58487), t89512, uint32_t(5)); }); });
(void)({ const Value t89515 = P14_42200; ({ const Value t89516[] = {Value(((-h4_42203) + 7.3)), Value((up6_42202 + 4.0)), Value(4.0), Value(1.1), ({ const Value t89517[] = {K_42188, Value(0.1)}; call(G.pane_334, undefined, t89517, uint32_t(2)); })}; invoke(t89515, NM(204), SITE(58488), t89516, uint32_t(5)); }); });
(void)({ const Value t89518 = P14_42200; ({ const Value t89519[] = {listed({listed({listed({Value(((-h4_42203) + 0.6)), Value((up6_42202 + 0.7))}), listed({Value(((-h4_42203) + 0.6)), Value((up6_42202 + 4.4))})}), listed({listed({Value((h4_42203 - 4.0)), Value((up6_42202 + 0.8))}), listed({Value((h4_42203 - 4.0)), Value((up6_42202 + 4.8))})})}), get(T4_42190, NM(195), SITE(58489)), Value(0.8)}; invoke(t89518, NM(205), SITE(58490), t89519, uint32_t(3)); }); });
const Value t89520 = K_42188; needObject(t89520); Value c2_42204 = get(t89520, NM(99), SITE(58491)); double t_42205 = (num(get(K_42188, NM(94), SITE(58492))) * 3.0);
(void)({ const Value t89521 = c2_42204; invoke(t89521, NM(132), SITE(58493), nullptr, uint32_t(0)); });
(void)({ const Value t89522 = c2_42204; ({ const Value t89523[] = {({ const Value t89524 = P14_42200; ({ const Value t89525[] = {Value(((-h4_42203) + 0.6))}; invoke(t89524, NM(76), SITE(58494), t89525, uint32_t(1)); }); }), ({ const Value t89526 = P14_42200; ({ const Value t89527[] = {Value((up6_42202 + 4.4))}; invoke(t89526, NM(198), SITE(58495), t89527, uint32_t(1)); }); })}; invoke(t89522, NM(139), SITE(58496), t89523, uint32_t(2)); }); });
(void)({ const Value t89528 = c2_42204; ({ const Value t89529[] = {({ const Value t89530 = P14_42200; ({ const Value t89531[] = {Value(((-h4_42203) - 2.2))}; invoke(t89530, NM(76), SITE(58497), t89531, uint32_t(1)); }); }), ({ const Value t89532 = P14_42200; ({ const Value t89533[] = {Value(((up6_42202 + 4.2) + (0.3 * std::sin(t_42205))))}; invoke(t89532, NM(198), SITE(58498), t89533, uint32_t(1)); }); })}; invoke(t89528, NM(138), SITE(58499), t89529, uint32_t(2)); }); });
(void)({ const Value t89534 = c2_42204; ({ const Value t89535[] = {({ const Value t89536 = P14_42200; ({ const Value t89537[] = {Value(((-h4_42203) - 2.2))}; invoke(t89536, NM(76), SITE(58500), t89537, uint32_t(1)); }); }), ({ const Value t89538 = P14_42200; ({ const Value t89539[] = {Value(((up6_42202 + 2.9) + (0.3 * std::sin(t_42205))))}; invoke(t89538, NM(198), SITE(58501), t89539, uint32_t(1)); }); })}; invoke(t89534, NM(138), SITE(58502), t89535, uint32_t(2)); }); });
(void)({ const Value t89540 = c2_42204; ({ const Value t89541[] = {({ const Value t89542 = P14_42200; ({ const Value t89543[] = {Value(((-h4_42203) + 0.6))}; invoke(t89542, NM(76), SITE(58503), t89543, uint32_t(1)); }); }), ({ const Value t89544 = P14_42200; ({ const Value t89545[] = {Value((up6_42202 + 3.0))}; invoke(t89544, NM(198), SITE(58504), t89545, uint32_t(1)); }); })}; invoke(t89540, NM(138), SITE(58505), t89541, uint32_t(2)); }); });
(void)({ const Value t89548 = ({ const Value t89546 = T4_42190; ({ const Value t89547[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t89546, NM(197), SITE(58506), t89547, uint32_t(1)); }); }); set(c2_42204, NM(49), t89548, SITE(58507)); t89548; });
(void)({ const Value t89549 = c2_42204; invoke(t89549, NM(134), SITE(58508), nullptr, uint32_t(0)); });
if (less(get(get(K_42188, NM(190), SITE(58509)), NM(179), SITE(58510)), Value(0.01), 1)) {
{
(void)({ const Value t89555 = ({ const Value t89550 = K_42188; ({ const Value t89551[] = {G.WHITE4_329, ({ const Value t89552 = get(K_42188, NM(190), SITE(58511)); ({ const Value t89553[] = {({ const Value t89554[] = {Value(9.0)}; call(r_42191, undefined, t89554, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t89552, NM(171), SITE(58512), t89553, uint32_t(4)); }); })}; invoke(t89550, NM(188), SITE(58513), t89551, uint32_t(2)); }); }); set(c2_42204, NM(49), t89555, SITE(58514)); t89555; });
(void)({ const Value t89556 = c2_42204; ({ const Value t89557[] = {Value((num(({ const Value t89558 = P14_42200; ({ const Value t89559[] = {Value((h4_42203 - 4.0))}; invoke(t89558, NM(76), SITE(58515), t89559, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t89560 = P14_42200; ({ const Value t89561[] = {Value((up6_42202 + 5.0))}; invoke(t89560, NM(198), SITE(58516), t89561, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t89556, NM(235), SITE(58517), t89557, uint32_t(4)); }); });
}
}
(void)({ const Value t89562[] = {K_42188, Value((num(X_42198) - (h4_42203 * m3_42197))), add(X_42198, Value((h4_42203 * m3_42197))), y_42199, Value(((0.7 * up6_42202) * m3_42197))}; call(G.mirror2_340, undefined, t89562, uint32_t(5)); });
return undefined;
}
// dom 10596
Value w6344(const Call& c) { (void)c;     Value K_42800 = c[0]; Value i_42801 = c[1]; Value T4_42802 = c[2]; 
(void)({ Value t91038 = ({ Obj* t91036 = object(2); copyInto(t91036, T4_42802); t91036->put(NM(76), Value(({ Value t91037 = get(T4_42802, NM(76), SITE(59451)); (num(t91037) - (60.0 * num(get(T4_42802, NM(191), SITE(59452))))); }))); Value{t91036}; }); f183(K_42800, t91038, get(i_42801, NM(72), SITE(59453))); });
Value P14_42803 = f89(K_42800, T4_42802, undefined);
(void)({ const Value t91039 = P14_42803; ({ const Value t91040[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t91039, NM(204), SITE(59454), t91040, uint32_t(5)); }); });
{ double e_42804 = 0.0;
for (; (e_42804 < 14.0); (e_42804 = (e_42804 + 1.0))) {
{
double u_42805 = ({ double t91042 = (num(get(K_42800, NM(94), SITE(59455))) * 0.06); (t91042 + (e_42804 * 1.9)); }); bool w_42806 = (Jmod(e_42804, 3.0) == 0.0);
(void)({ const Value t91043 = K_42800; ({ const Value t91044[] = {Value((({ double t91045 = (num(get(i_42801, NM(81), SITE(59456))) - 40.0); (t91045 + (e_42804 * 6.4)); }) + (w_42806 ? (3.0 * std::sin(u_42805)) : 0.0))), Value((num(get(i_42801, NM(74), SITE(59457))) - 3.0)), ({ Obj* t91046 = object(4); copyInto(t91046, ({ const Value t91047 = K_42800; ({ const Value t91048[] = {Value(double(i32(num(({ Value t91049 = get(i_42801, NM(72), SITE(59458)); add(t91049, Value(e_42804)); }))) & i32(4095.0)))}; invoke(t91047, NM(323), SITE(59459), t91048, uint32_t(1)); }); })); t91046->put(NM(85), Value(((std::cos(u_42805) > 0.0) ? 1.0 : (-1.0)))); t91046->put(NM(79), (w_42806 ? Value(((3.0 * std::sin(u_42805)) / 0.23)) : ({ 0.0; undefined; }))); t91046->put(NM(10), ((Jmod(e_42804, 4.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t91046}; })}; invoke(t91043, NM(96), SITE(59460), t91044, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 11472
Value w6407(const Call& c) { (void)c;   const Value c2_43229 = c.fn->held_()[0];  Value p_43247 = c[0]; 
return ({ const Value t92194 = c2_43229; ({ const Value t92195[] = {({ Value t92196 = element(p_43247, 0.0); add(t92196, Value((num(element(p_43247, 2.0)) / 2.0))); }), element(p_43247, 1.0)}; invoke(t92194, NM(138), SITE(60235), t92195, uint32_t(2)); }); });
}
// kites 12591
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value K_43742 = c[0]; Value q2_43743 = c[1]; Value T4_43744 = c[2]; 
const Value t93863 = K_43742; needObject(t93863); Value c2_43745 = get(t93863, NM(99), SITE(61507));
{ double j_43746 = 0.0;
for (; (j_43746 < 4.0); (j_43746 = (j_43746 + 1.0))) {
{
Value a2_43747 = ({ const Value t93865[] = {K_43742, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t93866 = T4_43744; ({ const Value t93867[] = {Value(j_43746)}; invoke(t93866, NM(97), SITE(61508), t93867, uint32_t(1)); }); }))))), Value((num(({ const Value t93868 = T4_43744; ({ const Value t93869[] = {Value((j_43746 + 4.0))}; invoke(t93868, NM(97), SITE(61509), t93869, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93865, uint32_t(5)); }); Value X_43748 = ({ Value t93870 = get(q2_43743, NM(81), SITE(61510)); add(t93870, get(a2_43747, NM(0), SITE(61511))); }); const Value t93873 = listOf(({ const Value t93871 = T4_43744; ({ const Value t93872[] = {X_43748}; invoke(t93871, NM(6), SITE(61512), t93872, uint32_t(1)); }); })); Value x_43749 = element(t93873, 0.0); Value y_43750 = element(t93873, 1.0); Value m3_43751 = get(T4_43744, NM(191), SITE(61513));
if ((less(x_43749, Value((-40.0)), 0) || less(x_43749, add(get(K_43742, NM(264), SITE(61514)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t93874 = K_43742; ({ const Value t93875[] = {X_43748, get(q2_43743, NM(74), SITE(61515)), ({ Obj* t93876 = object(3); copyInto(t93876, ({ const Value t93877 = K_43742; ({ const Value t93878[] = {({ Value t93879 = get(q2_43743, NM(78), SITE(61516)); add(t93879, Value(j_43746)); })}; invoke(t93877, NM(323), SITE(61517), t93878, uint32_t(1)); }); })); t93876->put(NM(85), get(a2_43747, NM(85), SITE(61518))); t93876->put(NM(84), TX(638)); Value{t93876}; })}; invoke(t93874, NM(96), SITE(61519), t93875, uint32_t(3)); }); });
Value kx2_43752 = add(x_43749, Value(((num(get(a2_43747, NM(85), SITE(61520))) * 9.0) * num(m3_43751)))); double ky2_43753 = (num(y_43750) - ((15.0 + (2.0 * std::sin(({ double t93880 = (num(get(K_43742, NM(94), SITE(61521))) * 0.8); (t93880 + j_43746); })))) * num(m3_43751))); double R3_43754 = Jmax(3.0, (3.6 * num(m3_43751)));
(void)({ const Value t93884 = ({ const Value t93881 = T4_43744; ({ const Value t93882[] = {({ Value t93883 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(96.0), Value(156.0), Value(90.0)})}); element(t93883, j_43746); })}; invoke(t93881, NM(134), SITE(61522), t93882, uint32_t(1)); }); }); set(c2_43745, NM(49), t93884, SITE(61523)); t93884; });
(void)({ const Value t93885 = c2_43745; invoke(t93885, NM(132), SITE(61524), nullptr, uint32_t(0)); });
(void)({ const Value t93886 = c2_43745; ({ const Value t93887[] = {Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93886, NM(139), SITE(61525), t93887, uint32_t(2)); }); });
(void)({ const Value t93888 = c2_43745; ({ const Value t93889[] = {kx2_43752, Value((ky2_43753 - R3_43754)), add(kx2_43752, Value(R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93888, NM(322), SITE(61526), t93889, uint32_t(4)); }); });
(void)({ const Value t93890 = c2_43745; ({ const Value t93891[] = {kx2_43752, Value((ky2_43753 - (R3_43754 * 0.3))), Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93890, NM(322), SITE(61527), t93891, uint32_t(4)); }); });
(void)({ const Value t93892 = c2_43745; invoke(t93892, NM(134), SITE(61528), nullptr, uint32_t(0)); });
(void)({ const Value t93893 = get(T4_43744, NM(196), SITE(61529)); set(c2_43745, NM(131), t93893, SITE(61530)); t93893; });
(void)({ const double t93894 = 0.5; set(c2_43745, NM(135), Value(t93894), SITE(61531)); t93894; });
(void)({ const Value t93895 = c2_43745; invoke(t93895, NM(132), SITE(61532), nullptr, uint32_t(0)); });
(void)({ const Value t93896 = c2_43745; ({ const Value t93897[] = {Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93896, NM(139), SITE(61533), t93897, uint32_t(2)); }); });
(void)({ const Value t93898 = c2_43745; ({ const Value t93899[] = {x_43749, Value((num(y_43750) - num(m3_43751)))}; invoke(t93898, NM(138), SITE(61534), t93899, uint32_t(2)); }); });
(void)({ const Value t93900 = c2_43745; ({ const Value t93901[] = {add(kx2_43752, Value(R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93900, NM(138), SITE(61535), t93901, uint32_t(2)); }); });
(void)({ const Value t93902 = c2_43745; invoke(t93902, NM(54), SITE(61536), nullptr, uint32_t(0)); });
(void)({ const double t93903 = 0.5; set(c2_43745, NM(151), Value(t93903), SITE(61537)); t93903; });
(void)({ const Value t93904 = c2_43745; invoke(t93904, NM(136), SITE(61538), nullptr, uint32_t(0)); });
(void)({ const Value t93905 = c2_43745; invoke(t93905, NM(61), SITE(61539), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// autumn 14886
Value w6647(const Call& c) { (void)c;     Value e_44986 = c[0]; 
return Value((less(get(e_44986, NM(301), SITE(63571)), Value(244.0), 1) && less(get(e_44986, NM(301), SITE(63572)), Value(330.0), 0)));
}
// warm2 15346
Value w6663(const Call& c) { (void)c;     Value K_45002 = c[0]; 
return Value(less(get(get(K_45002, NM(91), SITE(63583)), NM(70), SITE(63584)), Value(11.0), 1));
}
// species 16442
Value w6752(const Call& c) { (void)c;     Value r_45537 = c[0]; Value d_45538 = c[1]; 
return (less(r_45537, Value(0.34), 0) ? listed({TX(93), Value(1.8), Value(5.5)}) : (less(r_45537, Value(0.56), 0) ? listed({TX(6070), Value(8.0), Value(15.0)}) : (less(r_45537, Value(0.72), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : listed({TX(77), Value(0.6), Value(1.8)}))));
}
// dockAt 17233
Value w6765(const Call& c) { Globals& G = *now_; (void)c;     Value i_45563 = c[0]; Value n3_45564 = c[1]; 
return ({ Value t98680 = get(i_45563, NM(81), SITE(64447)); add(t98680, Value(({ double t98679 = (num(n3_45564) - ((num(get(G.STOP_527, NM(842), SITE(64448))) - 1.0) / 2.0)); (t98679 * num(get(G.STOP_527, NM(267), SITE(64449)))); }))); });
}
// function 17674
Value w6785(const Call& c) { (void)c;   const Value a2_45612 = c.fn->held_()[0]; const Value b_45613 = c.fn->held_()[1]; const Value n3_45614 = c.fn->held_()[2];  Value __45615 = c[0]; Value i_45616 = c[1]; 
return glue({TX(2295), ({ const Value t98766 = add(a2_45612, Value((((num(b_45613) - num(a2_45612)) * num(i_45616)) / num(n3_45614)))); ({ const Value t98767[] = {Value(2.0)}; invoke(t98766, NM(145), SITE(64485), t98767, uint32_t(1)); }); }), TX(6137)});
}
// quick 18371
Value w6814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_45690 = c[0]; 
return ((equal(how_45690, Value(G.LONG_600)) && !truthy(({ Value t98929 = get(get(self, NM(1121), SITE(64593)), NM(2499), SITE(64594)); element(t98929, G.LONG_600); }))) ? Value((less(({ const Value t98928 = self; invoke(t98928, NM(1274), SITE(64592), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_601 : G.SHORT_599)) : how_45690);
}
// function 18773
Value w6841(const Call& c) { (void)c;     Value __45793 = c[0]; Value i_45794 = c[1]; 
return add(i_45794, Value(5.0));
}
// taken 18799
Value w6846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45798 = c[0]; 
return Value((!!truthy(({ Value t99273; t99273 = ({ const Value t99274 = get(self, NM(2108), SITE(64982)); if (t99274.none()) goto L99272; get(t99274, NM(156), SITE(64983)); }); L99272: t99273; })) && (std::fabs((num(s2_45798) - num(get(get(self, NM(2108), SITE(64984)), NM(81), SITE(64985))))) < 48.0)));
}
// rnd 19178
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99909 = get(self, NM(798), SITE(65616)); invoke(t99909, NM(1274), SITE(65617), nullptr, uint32_t(0)); });
}
// edge 19748
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46324 = c[0]; Value side7_46325 = c[1]; 
Value T4_46326 = get(self, NM(798), SITE(66386)); Value h4_46327 = ({ const Value t100610[] = {o_46324}; call(G.halfOf_635, undefined, t100610, uint32_t(1)); });
double free4_46328 = 9.0;
{ double k_46330 = 0.0;
for (; (k_46330 < 5.0); (k_46330 = (k_46330 + 1.0))) {
(void)(free4_46328 = ({ double t100617 = free4_46328; Jmin(t100617, num((truthy(get(T4_46326, NM(253), SITE(66392))) ? ({ const Value t100612 = get(T4_46326, NM(253), SITE(66387)); ({ const Value t100613[] = {({ Value t100616 = get(o_46324, NM(81), SITE(66388)); add(t100616, Value((({ double t100615 = ({ double t100614 = k_46330; (t100614 * num(get(o_46324, NM(141), SITE(66389)))); }); (t100615 * num(get(o_46324, NM(85), SITE(66390)))); }) * 0.7))); }), side7_46325}; invoke(t100612, NM(1109), SITE(66391), t100613, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_46329 = ({ const Value t100618 = get(T4_46326, NM(32), SITE(66393)); ({ const Value t100619[] = {get(o_46324, NM(81), SITE(66394))}; invoke(t100618, NM(87), SITE(66395), t100619, uint32_t(1)); }); });
return (less(side7_46325, Value(0.0), 1) ? add(Value(({ Value t100621 = ({ const Value t100620[] = {q2_46329}; call(G.nearOf_42, undefined, t100620, uint32_t(1)); }); (num(t100621) - free4_46328); })), h4_46327) : Value((num(({ Value t100623 = ({ const Value t100622[] = {q2_46329}; call(G.farOf_43, undefined, t100622, uint32_t(1)); }); add(t100623, Value(free4_46328)); })) - num(h4_46327))));
}
// cradle 21789
Value w7135(const Call& c) { Globals& G = *now_; (void)c;     Value t_47169 = c[0]; 
return made(SHAPE(1259), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t103120[] = {Value((num(t_47169) * 1.8))}; call(G.sin2_668, undefined, t103120, uint32_t(1)); })))), Value(0.3)});
}
// function 22645
Value w7175(const Call& c) { (void)c;   const Value s2_47228 = c.fn->held_()[0];  Value i_47230 = c[0]; 
return ({ const Value t103230[] = {({ Value t103231 = element(s2_47228, i_47230); add(t103231, element(s2_47228, i_47230)); }), Value(16.0)}; call(global(NM(1075), SITE(69112)), undefined, t103230, uint32_t(2)); });
}
// sitAt 22811
Value w7185(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47287 = c[0]; 
return ({ const Value t103328 = q2_47287; Value t103327 = get(t103328, NM(6), SITE(69158)); if (t103327.none()) { t103327 = ({ Value t103337 = ({ const Value t103329[] = {Value(({ Value t103330 = element(get(q2_47287, NM(518), SITE(69160)), 1.0); (num(t103330) - num(element(get(q2_47287, NM(733), SITE(69161)), 1.0))); })), Value(({ Value t103331 = element(get(q2_47287, NM(733), SITE(69162)), 0.0); (num(t103331) - num(element(get(q2_47287, NM(518), SITE(69163)), 0.0))); }))}; call(G.atan2_694, undefined, t103329, uint32_t(2)); }); add(t103337, Value(std::asin(num(({ const Value t103332[] = {Value(({ double t103336 = (num(element(get(q2_47287, NM(733), SITE(69164)), 1.0)) - 0.17); (t103336 / num(({ const Value t103333[] = {Value(({ Value t103334 = element(get(q2_47287, NM(733), SITE(69165)), 0.0); (num(t103334) - num(element(get(q2_47287, NM(518), SITE(69166)), 0.0))); })), Value(({ Value t103335 = element(get(q2_47287, NM(518), SITE(69167)), 1.0); (num(t103335) - num(element(get(q2_47287, NM(733), SITE(69168)), 1.0))); }))}; call(G.hypot3_695, undefined, t103333, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t103332, uint32_t(1)); }))))); }); set(t103328, NM(6), t103327, SITE(69159)); } t103327; });
}
// hash2 26156
Value w7308(const Call& c) { (void)c;     Value l_47784 = restArgs(c, 0); 
double h4_47785 = 2166136261.0;
for (Walk t104255(l_47784); t104255.next();) { Value v_47786 = t104255.now();
{
(void)(h4_47785 = ({ double t104256 = h4_47785; double(i32(t104256) ^ i32((double(i32((num(v_47786) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_47785 = Jimul(({ double t104257 = h4_47785; double(i32(t104257) ^ i32(double(u32(h4_47785) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_47785 = ({ double t104258 = h4_47785; double(i32(t104258) ^ i32(double(u32(h4_47785) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_47785) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 26227
Value w7323(const Call& c) { Globals& G = *now_; (void)c;     Value u_47816 = c[0]; 
return made(SHAPE(173), {({ Value t104325 = get(u_47816, NM(0), SITE(69858)); add(t104325, Value((num(get(u_47816, NM(32), SITE(69859))) / 2.0))); }), get(G.IN_865, NM(508), SITE(69860)), get(u_47816, NM(107), SITE(69861))});
}
// hand 26373
static Sleeper g7339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47864 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104562 = S37_47864; ({ const Value t104563[] = {({ const Value t104564 = S37_47864; ({ const Value t104565[] = {Value(12.0), Value(70.0)}; invoke(t104564, NM(86), SITE(70071), t104565, uint32_t(2)); }); })}; invoke(t104562, NM(822), SITE(70072), t104563, uint32_t(1)); }); })});
if (truthy(get(self, NM(2615), SITE(70073)))) {
continue;
}
Value a2_47865 = ({ const Value t104566 = S37_47864; ({ const Value t104567[] = {({ Obj* t104568 = object(5); copyInto(t104568, ({ const Value t104569 = S37_47864; ({ const Value t104570[] = {({ const Value t104571 = S37_47864; ({ const Value t104572[] = {TX(699), TX(867), TX(653)}; invoke(t104571, NM(887), SITE(70074), t104572, uint32_t(3)); }); })}; invoke(t104569, NM(877), SITE(70075), t104570, uint32_t(1)); }); })); t104568->put(NM(10), ({ 0.0; undefined; })); t104568->put(NM(115), Value(0.0)); t104568->put(NM(631), Value(0.0)); t104568->put(NM(624), TX(1311)); Value{t104568}; }), get(get(self, NM(571), SITE(70076)), NM(831), SITE(70077)), add(get(G.IN_865, NM(508), SITE(70078)), Value(0.1))}; invoke(t104566, NM(421), SITE(70079), t104567, uint32_t(3)); }); });
(void)({ const bool t104573 = true; set(a2_47865, NM(404), Value(t104573), SITE(70080)); t104573; });
if (truthy(({ const Value t104574 = S37_47864; ({ const Value t104575[] = {Value(0.65)}; invoke(t104574, NM(571), SITE(70081), t104575, uint32_t(1)); }); }))) {
{
(void)({ const Value t104576 = TX(235); set(a2_47865, NM(10), t104576, SITE(70082)); t104576; });
(void)({ const Value t104577 = TX(910); set(a2_47865, NM(433), t104577, SITE(70083)); t104577; });
(void)({ const Value t104578 = TX(410); set(a2_47865, NM(121), t104578, SITE(70084)); t104578; });
{ Value i_47866 = ({ const Value t104580 = S37_47864; ({ const Value t104581[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t104580, NM(887), SITE(70085), t104581, uint32_t(3)); }); });
for (; truthy(({ const double t104582 = num(i_47866); i_47866 = Value((t104582 - 1.0)); t104582; })); ) {
{
Value q2_47867 = ({ const Value t104583 = self; ({ const Value t104584[] = {S37_47864}; invoke(t104583, NM(794), SITE(70086), t104584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104585 = a2_47865; ({ const Value t104586[] = {get(q2_47867, NM(0), SITE(70087)), get(q2_47867, NM(74), SITE(70088)), made(SHAPE(1287), {Value(true), Value(true)})}; invoke(t104585, NM(886), SITE(70089), t104586, uint32_t(3)); }); })});
(void)({ const Value t104587 = ({ 0.0; undefined; }); set(a2_47865, NM(10), t104587, SITE(70090)); t104587; });
(void)({ const double t104588 = 0.0; set(a2_47865, NM(433), Value(t104588), SITE(70091)); t104588; });
{ Value n3_47868 = ({ const Value t104590 = S37_47864; ({ const Value t104591[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t104590, NM(887), SITE(70092), t104591, uint32_t(3)); }); });
for (; truthy(({ const double t104592 = num(n3_47868); n3_47868 = Value((t104592 - 1.0)); t104592; })); ) {
{
(void)(co_await Each{({ const Value t104593 = a2_47865; ({ const Value t104594[] = {TX(166), ({ const Value t104595 = S37_47864; ({ const Value t104596[] = {Value(1.0), Value(2.0)}; invoke(t104595, NM(86), SITE(70093), t104596, uint32_t(2)); }); })}; invoke(t104593, NM(890), SITE(70094), t104594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104597 = a2_47865; ({ const Value t104598[] = {TX(452), ({ const Value t104599 = S37_47864; ({ const Value t104600[] = {Value(0.8), Value(1.6)}; invoke(t104599, NM(86), SITE(70095), t104600, uint32_t(2)); }); })}; invoke(t104597, NM(890), SITE(70096), t104598, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t104601 = TX(609); set(a2_47865, NM(10), t104601, SITE(70097)); t104601; });
{ Value i_47869 = ({ const Value t104603 = S37_47864; ({ const Value t104604[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t104603, NM(887), SITE(70098), t104604, uint32_t(3)); }); });
for (; truthy(({ const double t104605 = num(i_47869); i_47869 = Value((t104605 - 1.0)); t104605; })); ) {
{
Value q2_47870 = ({ const Value t104606 = self; ({ const Value t104607[] = {S37_47864}; invoke(t104606, NM(794), SITE(70099), t104607, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104608 = a2_47865; ({ const Value t104609[] = {get(q2_47870, NM(0), SITE(70100)), get(q2_47870, NM(74), SITE(70101)), made(SHAPE(1288), {Value(true), Value(0.8)})}; invoke(t104608, NM(886), SITE(70102), t104609, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t104610 = a2_47865; ({ const Value t104611[] = {TX(610), ({ const Value t104612 = S37_47864; ({ const Value t104613[] = {Value(4.0), Value(9.0)}; invoke(t104612, NM(86), SITE(70103), t104613, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t104610, NM(890), SITE(70104), t104611, uint32_t(3)); }); })});
}
} }
(void)({ const Value t104614 = ({ 0.0; undefined; }); set(a2_47865, NM(10), t104614, SITE(70105)); t104614; });
}
}
(void)(co_await Each{({ const Value t104615 = a2_47865; ({ const Value t104616[] = {get(get(self, NM(571), SITE(70106)), NM(831), SITE(70107)), add(get(G.IN_865, NM(508), SITE(70108)), Value(0.1)), made(SHAPE(1286), {Value(true)})}; invoke(t104615, NM(886), SITE(70109), t104616, uint32_t(3)); }); })});
(void)({ const bool t104617 = true; set(a2_47865, NM(896), Value(t104617), SITE(70110)); t104617; });
}
} }
co_return undefined;
}
Value w7339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintOf 27453
Value w7410(const Call& c) { (void)c;     Value K_48152 = c[0]; 
return Value(function(w7411, "", 1, {K_48152}, 2));
}
// function 27453
Value w7411(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48152 = c.fn->held_()[0];  Value q2_48153 = c[0]; 
Value o_48154 = ({ const Value t105707 = K_48152; ({ const Value t105708[] = {({ const Value t105709 = get(K_48152, NM(190), SITE(71116)); ({ const Value t105710[] = {q2_48153}; invoke(t105709, NM(229), SITE(71117), t105710, uint32_t(1)); }); }), get(get(K_48152, NM(190), SITE(71118)), NM(62), SITE(71119)), Value(0.12)}; invoke(t105707, NM(189), SITE(71120), t105708, uint32_t(3)); }); });
return (less(get(get(K_48152, NM(190), SITE(71124)), NM(179), SITE(71125)), Value(0.01), 1) ? ({ const Value t105711 = K_48152; ({ const Value t105712[] = {o_48154, ({ const Value t105713[] = {q2_48153}; call(G.lampOn_873, undefined, t105713, uint32_t(1)); }), Value((0.3 * num(get(get(K_48152, NM(190), SITE(71121)), NM(179), SITE(71122)))))}; invoke(t105711, NM(189), SITE(71123), t105712, uint32_t(3)); }); }) : o_48154);
}
// function 27973
Value w7448(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0];  Value a2_48276 = c[0]; 
return ({ const Value t106272 = a2_48276; ({ const Value t106273[] = {({ const Value t106274 = S37_48257; ({ const Value t106275[] = {TX(711), TX(667), TX(47)}; invoke(t106274, NM(887), SITE(71531), t106275, uint32_t(3)); }); }), Value(3.0)}; invoke(t106272, NM(890), SITE(71532), t106273, uint32_t(2)); }); });
}
// group3 31135
Value w7472(const Call& c) { (void)c;     Value S37_48330 = c[0]; Value who4_48331 = c[1]; Value n3_48332 = c[2]; Value t106462 = c[3]; if (t106462.undef()) t106462 = TX(35); Value from3_48333 = t106462; Value t106463 = c[4]; if (t106463.undef()) t106463 = Value(1.0); Value gap3_48334 = t106463; 
return ({ const Value t106464 = global(NM(126), SITE(71678)); ({ const Value t106465[] = {made(SHAPE(9), {n3_48332}), Value(function(w7473, "", 2, {S37_48330, who4_48331, from3_48333, gap3_48334}, 2))}; invoke(t106464, NM(127), SITE(71679), t106465, uint32_t(2)); }); });
}
// function 31912
static Sleeper g7481(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48356 = c[0]; 
Value a2_48357 = ({ const Value t106537 = S37_48356; ({ const Value t106538[] = {({ const Value t106539 = S37_48356; ({ const Value t106540[] = {TX(653), TX(867), TX(695), TX(660), TX(16)}; invoke(t106539, NM(887), SITE(71728), t106540, uint32_t(5)); }); })}; invoke(t106537, NM(888), SITE(71729), t106538, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106541 = a2_48357; ({ const Value t106542[] = {get(S37_48356, NM(0), SITE(71730)), get(S37_48356, NM(74), SITE(71731))}; invoke(t106541, NM(886), SITE(71732), t106542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106543[] = {S37_48356, a2_48357, ({ const Value t106544 = S37_48356; ({ const Value t106545[] = {Value(18.0), Value(40.0)}; invoke(t106544, NM(86), SITE(71733), t106545, uint32_t(2)); }); })}; call(G.smoker_5346, undefined, t106543, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106546 = a2_48357; invoke(t106546, NM(892), SITE(71734), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 33889
Value w7609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48770 = restArgs(c, 0); 
if (truthy(({ const bool t108937 = equal(lengthOf(l_48770, SITE(73504)), Value(1.0)); !t108937 ? Value(t108937) : ({ const Value t108935 = global(NM(126), SITE(73505)); ({ const Value t108936[] = {element(l_48770, 0.0)}; invoke(t108935, NM(1505), SITE(73506), t108936, uint32_t(1)); }); }); }))) {
(void)(l_48770 = element(l_48770, 0.0));
}
return ({ Value t108940 = l_48770; element(t108940, double(i32(({ Value t108939 = ({ const Value t108938 = self; invoke(t108938, NM(97), SITE(73507), nullptr, uint32_t(0)); }); (num(t108939) * num(lengthOf(l_48770, SITE(73508)))); })) | i32(0.0))); });
}
// function 34016
Value w7626(const Call& c) { (void)c;     Value q2_48833 = c[0]; 
return Value(!truthy(get(q2_48833, NM(825), SITE(73677))));
}
// function 34307
Value w7668(const Call& c) { (void)c;     Value a2_48944 = c[0]; 
return Value((((!truthy(get(a2_48944, NM(904), SITE(74112))) && !truthy(get(a2_48944, NM(919), SITE(74113)))) && !truthy(get(a2_48944, NM(404), SITE(74114)))) && !truthy(get(a2_48944, NM(896), SITE(74115)))));
}
// function 34311
Value w7670(const Call& c) { (void)c;     Value S37_48945 = c[0]; 
return Value(!truthy(get(get(S37_48945, NM(857), SITE(74123)), NM(1115), SITE(74124))));
}
// function 34443
Value w7703(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_49023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_49041 = c.fn->held_()[1]; const Value w_49024 = c.fn->held_()[2];  Value S37_49043 = c[0]; 
return ({ const Value t109879 = ({ const Value t109876 = ({ const Value t109874 = get(S37_49043, NM(794), SITE(74379)); !truthy(t109874) ? t109874 : get(get(S37_49043, NM(794), SITE(74380)), NM(32), SITE(74381)); }); !truthy(t109876) ? t109876 : Value(({ Value t109875 = get(get(S37_49043, NM(794), SITE(74382)), NM(869), SITE(74383)); equal(t109875, zn_49023->v); })); }); !truthy(t109879) ? t109879 : Value(({ Value t109878 = ({ const Value t109877[] = {Value((num(get(get(S37_49043, NM(794), SITE(74384)), NM(0), SITE(74385))) - num(x_49041)))}; call(G.abs7_975, undefined, t109877, uint32_t(1)); }); less(t109878, Value((num(add(get(get(S37_49043, NM(794), SITE(74386)), NM(32), SITE(74387)), w_49024)) / 2.0)), 0); })); });
}
// function 36428
Value w7866(const Call& c) { (void)c;     Value q2_50020 = c[0]; 
return get(q2_50020, NM(74), SITE(75822));
}
// held 47197
Value w8297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52317 = c[0]; Value x_52318 = c[1]; Value y_52319 = c[2]; Value m3_52320 = c[3]; Value o_52321 = c[4]; 
const Value t116997 = K_52317; needObject(t116997); Value c2_52322 = get(t116997, NM(99), SITE(79028)); Value here3_52323 = get(t116997, NM(91), SITE(79029)); Value time_52324 = get(t116997, NM(94), SITE(79030)); Value d_52325 = ({ const Value t116998 = get(o_52321, NM(85), SITE(79031)); truthy(t116998) ? t116998 : Value(1.0); }); Value k_52326 = ({ const Value t116999 = get(o_52321, NM(107), SITE(79032)); truthy(t116999) ? t116999 : Value(1.0); });
if (truthy(get(o_52321, NM(120), SITE(79033)))) {
{
Value w_52327 = ({ const Value t117000[] = {Value(((-num(get(here3_52323, NM(237), SITE(79034)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t117000, uint32_t(3)); }); double sh2_52328 = (equal(get(o_52321, NM(120), SITE(79035)), Value(2.0)) ? (0.12 * std::sin(({ double t117001 = (num(time_52324) * 17.0); (t117001 + (num(x_52318) * 0.01)); }))) : 0.0);
(void)({ const Value t117002 = c2_52322; invoke(t117002, NM(54), SITE(79036), nullptr, uint32_t(0)); });
(void)({ const Value t117003 = c2_52322; ({ const Value t117004[] = {add(x_52318, Value((((num(d_52325) * 0.2) * num(m3_52320)) * num(k_52326)))), Value((num(y_52319) - (((equal(get(o_52321, NM(84), SITE(79037)), TX(847)) ? 0.98 : 1.32) * num(m3_52320)) * num(k_52326))))}; invoke(t117003, NM(153), SITE(79038), t117004, uint32_t(2)); }); });
(void)({ const Value t117005 = c2_52322; ({ const Value t117006[] = {Value((((-num(w_52327)) * 0.6) + sh2_52328))}; invoke(t117005, NM(526), SITE(79039), t117006, uint32_t(1)); }); });
(void)({ const Value t117007 = c2_52322; ({ const Value t117008[] = {Value(({ double t117011 = (num(m3_52320) * num(k_52326)); (t117011 * num(({ const Value t117009[] = {Value(0.12), Value(1.0), ({ const Value t117010 = get(o_52321, NM(425), SITE(79040)); !t117010.none() ? t117010 : Value(1.0); })}; call(G.mix_26, undefined, t117009, uint32_t(3)); }))); })), Value(((-num(m3_52320)) * num(k_52326)))}; invoke(t117007, NM(128), SITE(79041), t117008, uint32_t(2)); }); });
(void)({ const Value t117012 = c2_52322; const Value t117014 = get(t117012, NM(151), SITE(79042)); const double t117015 = (num(t117014) * num(({ const Value t117016[] = {({ const Value t117017 = get(o_52321, NM(425), SITE(79043)); !t117017.none() ? t117017 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117016, uint32_t(3)); }))); set(t117012, NM(151), Value(t117015), SITE(79044)); t117015; });
(void)({ const Value t117019 = ({ const Value t117018 = TX(70); set(c2_52322, NM(130), t117018, SITE(79045)); t117018; }); set(c2_52322, NM(129), t117019, SITE(79046)); t117019; });
(void)({ const double t117020 = (1.0 / num(m3_52320)); set(c2_52322, NM(135), Value(t117020), SITE(79047)); t117020; });
(void)({ const Value t117021 = get(K_52317, NM(196), SITE(79048)); set(c2_52322, NM(131), t117021, SITE(79049)); t117021; });
Value col_52329 = ({ const Value t117022 = K_52317; ({ const Value t117023[] = {({ const Value t117024 = K_52317; ({ const Value t117025[] = {({ const Value t117026 = get(K_52317, NM(190), SITE(79050)); ({ const Value t117027[] = {({ const Value t117028 = K_52317; ({ const Value t117029[] = {get(o_52321, NM(2719), SITE(79051))}; invoke(t117028, NM(1440), SITE(79052), t117029, uint32_t(1)); }); })}; invoke(t117026, NM(229), SITE(79053), t117027, uint32_t(1)); }); }), get(get(K_52317, NM(190), SITE(79054)), NM(62), SITE(79055)), Value((0.3 * num(get(get(K_52317, NM(190), SITE(79056)), NM(179), SITE(79057)))))}; invoke(t117024, NM(189), SITE(79058), t117025, uint32_t(3)); }); })}; invoke(t117022, NM(188), SITE(79059), t117023, uint32_t(1)); }); });
(void)({ const Value t117030 = c2_52322; invoke(t117030, NM(132), SITE(79060), nullptr, uint32_t(0)); });
(void)({ const Value t117031 = c2_52322; ({ const Value t117032[] = {Value(0.0), Value((-0.12))}; invoke(t117031, NM(139), SITE(79061), t117032, uint32_t(2)); }); });
(void)({ const Value t117033 = c2_52322; ({ const Value t117034[] = {Value(0.0), Value(0.85)}; invoke(t117033, NM(138), SITE(79062), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = c2_52322; invoke(t117035, NM(136), SITE(79063), nullptr, uint32_t(0)); });
if (equal(get(o_52321, NM(120), SITE(79064)), Value(2.0))) {
{
(void)({ const Value t117036 = c2_52322; ({ const Value t117037[] = {Value(0.0), Value(0.85)}; invoke(t117036, NM(153), SITE(79065), t117037, uint32_t(2)); }); });
(void)({ const Value t117038 = self; ({ const Value t117039[] = {c2_52322, col_52329, Value(0.0)}; invoke(t117038, NM(440), SITE(79066), t117039, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t117040 = c2_52322; ({ const Value t117041[] = {Value(0.0), Value(0.62)}; invoke(t117040, NM(153), SITE(79067), t117041, uint32_t(2)); }); });
(void)({ const Value t117042[] = {c2_52322, Value(0.56), Value(0.28)}; call(G.awning_1291, undefined, t117042, uint32_t(3)); });
(void)({ const Value t117043 = col_52329; set(c2_52322, NM(49), t117043, SITE(79068)); t117043; });
(void)({ const Value t117044 = c2_52322; invoke(t117044, NM(134), SITE(79069), nullptr, uint32_t(0)); });
(void)({ const Value t117045 = c2_52322; invoke(t117045, NM(136), SITE(79070), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117046 = c2_52322; invoke(t117046, NM(61), SITE(79071), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52323, NM(70), SITE(79072)), Value(3.0), 0)) {
(void)({ const Value t117047 = self; ({ const Value t117048[] = {K_52317, add(x_52318, Value((((num(d_52325) * 0.22) * num(m3_52320)) * num(k_52326)))), Value((num(y_52319) - ((1.55 * num(m3_52320)) * num(k_52326)))), m3_52320, d_52325, Value((num(x_52318) * 0.13))}; invoke(t117047, NM(2720), SITE(79073), t117048, uint32_t(6)); }); });
}
return undefined;
}
// at 48174
Value w8383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_53069 = c.fn->held_()[0]; const Value dz_53070 = c.fn->held_()[1]; const Value o_53081 = c.fn->held_()[2]; const Value PX_53071 = c.fn->held_()[3]; const Value box10_53068 = c.fn->held_()[4]; const Value PY_53072 = c.fn->held_()[5]; const Value here3_53073 = c.fn->held_()[6]; const Value g_53076 = c.fn->held_()[7]; const Value own8_53075 = c.fn->held_()[8]; const double E2_53074 = num(c.fn->held_()[9]); const Value K_53067 = c.fn->held_()[10]; const Value c0_53077 = c.fn->held_()[11];  Value z_53090 = c[0]; Value a2_53091 = c[1]; Value id_53092 = c[2]; Value k_53093 = c[3]; Value sx_53094 = c[4]; Value sy_53095 = c[5]; 
double m3_53096 = ({ const double t118545 = (num(f3_53069) / num(add(z_53090, dz_53070))); set(o_53081, NM(191), Value(t118545), SITE(80428)); t118545; }); double W6_53097 = f8378(z_53090, box10_53068, E2_53074, f3_53069); double HH2_53098 = f8379(z_53090, box10_53068, E2_53074, f3_53069); double x02_53099 = f8381(z_53090, K_53067, box10_53068, c0_53077, dz_53070, f3_53069); double g0_53100 = ((num(add(Value(({ double t118546 = (num(a2_53091) * W6_53097); (t118546 - num(get(self, NM(1197), SITE(80429)))); })), sx_53094)) - x02_53099) / W6_53097); double j_53101 = std::floor(g0_53100); double X_53102 = (x02_53099 + ((g0_53100 - j_53101) * W6_53097)); Value b_53103 = ({ const Value t118547[] = {id_53092, Value(31.0), Value(j_53101)}; call(G.hash_29, undefined, t118547, uint32_t(3)); });
(void)({ const Value t118549 = ({ const Value t118548[] = {Value(X_53102), z_53090}; call(PX_53071, undefined, t118548, uint32_t(2)); }); set(o_53081, NM(0), t118549, SITE(80430)); t118549; });
if (({ Value t118551 = get(o_53081, NM(0), SITE(80431)); less(t118551, add(({ Value t118550 = get(box10_53068, NM(0), SITE(80432)); add(t118550, get(box10_53068, NM(32), SITE(80433))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_53104 = ({ const Value t118552[] = {Value(0.0), z_53090}; call(PY_53072, undefined, t118552, uint32_t(2)); }); double Y_53105 = ({ double t118555 = (({ double t118553 = (num(b_53103) * HH2_53098); (t118553 - (num(get(self, NM(1819), SITE(80434))) * num(k_53093))); }) - num(sy_53095)); f8380(t118555, ((({ double t118554 = (num(y02_53104) - num(get(box10_53068, NM(33), SITE(80435)))); (t118554 - num(get(box10_53068, NM(155), SITE(80436)))); }) / m3_53096) - 1.0), HH2_53098); });
if (less(Value(Y_53105), ({ Value t118556 = get(here3_53073, NM(338), SITE(80437)); add(t118556, Value((num(g_53076) * (X_53102 - num(own8_53075))))); }), 0)) {
return null;
}
(void)({ const Value t118558 = ({ const Value t118557[] = {Value(Y_53105), z_53090}; call(PY_53072, undefined, t118557, uint32_t(2)); }); set(o_53081, NM(33), t118558, SITE(80438)); t118558; });
return (({ Value t118559 = get(o_53081, NM(33), SITE(80439)); less(t118559, Value((num(get(box10_53068, NM(33), SITE(80440))) - 20.0)), 0); }) ? null : o_53081);
}
// function 49389
Value w8450(const Call& c) { (void)c;     Value i_53621 = c[0]; 
return Value(equal(get(i_53621, NM(140), SITE(81039)), TX(167)));
}
// branches 49678
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53840 = c[0]; Value wide3_53841 = c[1]; 
Value l_53842 = Value(array());
Box* n3_53843 = box(Value(0.0));

(void)f8480(0.0, 0.0, ((num(({ const Value t119864[] = {s2_53840, Value(1.0)}; call(G.hash_29, undefined, t119864, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_53842, wide3_53841, s2_53840, n3_53843);
double top2_53845 = num(({ const Value t119865 = global(NM(39), SITE(81278)); ({ Arr* t119866 = array(1); spread(t119866, ({ const Value t119867 = l_53842; ({ const Value t119868[] = {Value(function(w8481, "", 1, {}, 2))}; invoke(t119867, NM(41), SITE(81279), t119868, uint32_t(1)); }); })); const Value t119866r = invoke(t119865, NM(252), SITE(81280), t119866->a, uint32_t(t119866->n)); keep(t119866); t119866r; }); }));
return ({ const Value t119869 = l_53842; ({ const Value t119870[] = {Value(function(w8482, "", 1, {Value(top2_53845)}, 2))}; invoke(t119869, NM(41), SITE(81281), t119870, uint32_t(1)); }); });
}
// leaf4 53845
Value f8513(double e_54000, double len_54001, Value col_54002, Value X_53990, Value Y_53991, Value P14_53984) { 
double u_54003 = (M_PI * e_54000); Value up6_54004 = Value(array()); Value lo_54005 = Value(array());
{ double k_54006 = 0.0;
for (; (k_54006 <= 6.0); (k_54006 = (k_54006 + 1.0))) {
{
double v_54007 = (k_54006 / 6.0); Value x_54008 = add(X_53990, Value(((std::cos(u_54003) * len_54001) * v_54007))); double y_54009 = (num(add(Y_53991, Value((((std::sin(u_54003) * len_54001) * v_54007) * 0.92)))) - ((0.95 * v_54007) * v_54007)); double w_54010 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_54007 * 0.9))))), 0.7));
(void)({ const Value t120215 = up6_54004; ({ const Value t120216[] = {listed({x_54008, Value((y_54009 + (w_54010 * 0.45)))})}; invoke(t120215, NM(5), SITE(81469), t120216, uint32_t(1)); }); });
(void)({ const Value t120217 = lo_54005; ({ const Value t120218[] = {listed({x_54008, Value((y_54009 - (w_54010 * 0.75)))})}; invoke(t120217, NM(942), SITE(81470), t120218, uint32_t(1)); }); });
}
} }
(void)({ const Value t120219 = P14_53984; ({ const Value t120220[] = {({ Arr* t120221 = array(2); spread(t120221, up6_54004); spread(t120221, lo_54005); Value{t120221}; }), ({ const Value t120222 = get(P14_53984, NM(956), SITE(81471)); ({ const Value t120223[] = {col_54002, Value(0.35)}; invoke(t120222, NM(245), SITE(81472), t120223, uint32_t(2)); }); }), Value(false)}; invoke(t120219, NM(203), SITE(81473), t120220, uint32_t(3)); }); });
return undefined;
}
// function 54402
Value w8554(const Call& c) { (void)c;   const Value a2_54363 = c.fn->held_()[0]; const double flat9_54366 = num(c.fn->held_()[1]);  Value q2_54376 = c[0]; 
return Value((({ Value t121301 = element(q2_54376, 0.0); less(t121301, add(a2_54363, Value((flat9_54366 * 0.4))), 1); }) && less(element(q2_54376, 1.0), Value((-15.0)), 1)));
}
// shape5 54662
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value X_54528 = c[0]; Value z_54529 = c[1]; Value base9_54530 = c[2]; Value k_54531 = c[3]; Value sd_54532 = c[4]; 
Value n3_54533 = ({ const Value t121716[] = {sd_54532, add(Value(1460.0), k_54531), Value((num(X_54528) / ((num(z_54529) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t121716, uint32_t(3)); }); Value g_54534 = ({ const Value t121717[] = {sd_54532, add(Value(1461.0), k_54531), Value((num(X_54528) / ((num(z_54529) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t121717, uint32_t(3)); }); double off3_54535 = Jmax(0.0, (num(z_54529) - 62.0)); double a2_54536 = ((0.185 * Jmin(off3_54535, 170.0)) + ((1.4 * num(n3_54533)) * Jmin(1.0, (off3_54535 / 60.0)))); double b_54537 = ({ double t121719 = ({ double t121718 = Jmax(0.0, (num(z_54529) - 250.0)); (t121718 * (0.15 + (0.09 * num(n3_54533)))); }); (t121719 + ((0.02 * Jmin(num(z_54529), 900.0)) * num(g_54534))); });
return (less(z_54529, Value(62.0), 0) ? base9_54530 : ({ Value t121720 = add(base9_54530, Value(a2_54536)); add(t121720, Value(Jmin(b_54537, (90.0 + (40.0 * num(n3_54533)))))); }));
}
// watertrough 55845
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value K_55127 = c[0]; Value q2_55128 = c[1]; Value T4_55129 = c[2]; 
Value P14_55130 = f89(K_55127, T4_55129, undefined); double t_55131 = (num(get(K_55127, NM(94), SITE(83175))) * 1.6);
Value l_55132 = Value(array());
{ double e_55133 = 0.0;
for (; (e_55133 < 8.0); (e_55133 = (e_55133 + 1.0))) {
(void)({ const Value t122986 = l_55132; ({ const Value t122987[] = {listed({listed({Value(((-10.0) + (e_55133 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_55133 * 2.8))), Value((1.5 - (e_55133 * 0.09)))})})}; invoke(t122986, NM(5), SITE(83176), t122987, uint32_t(1)); }); });
} }
(void)({ const Value t122988 = P14_55130; ({ const Value t122989[] = {l_55132, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t122988, NM(205), SITE(83177), t122989, uint32_t(3)); }); });
(void)({ const Value t122990 = P14_55130; ({ const Value t122991[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t122990, NM(203), SITE(83178), t122991, uint32_t(2)); }); });
if (less(get(get(K_55127, NM(91), SITE(83179)), NM(70), SITE(83180)), Value(1.0), 1)) {
{
(void)({ const Value t122992 = P14_55130; ({ const Value t122993[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t122994 = K_55127; ({ const Value t122995[] = {({ const Value t122996 = K_55127; ({ const Value t122997[] = {get(get(K_55127, NM(190), SITE(83181)), NM(238), SITE(83182)), G.WHITE2_261, Value(0.5)}; invoke(t122996, NM(189), SITE(83183), t122997, uint32_t(3)); }); }), Value(0.85)}; invoke(t122994, NM(188), SITE(83184), t122995, uint32_t(2)); }); }), Value(1.3)}; invoke(t122992, NM(205), SITE(83185), t122993, uint32_t(3)); }); });
(void)({ const Value t122998 = P14_55130; ({ const Value t122999[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t123000 = K_55127; ({ const Value t123001[] = {({ const Value t123002 = K_55127; ({ const Value t123003[] = {get(get(K_55127, NM(190), SITE(83186)), NM(238), SITE(83187)), G.WHITE2_261, Value(0.5)}; invoke(t123002, NM(189), SITE(83188), t123003, uint32_t(3)); }); }), Value(0.85)}; invoke(t123000, NM(188), SITE(83189), t123001, uint32_t(2)); }); }), Value(1.4)}; invoke(t122998, NM(205), SITE(83190), t122999, uint32_t(3)); }); });
}
}
(void)({ const Value t123004 = P14_55130; ({ const Value t123005[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t123004, NM(207), SITE(83191), t123005, uint32_t(4)); }); });
(void)({ const Value t123006 = P14_55130; ({ const Value t123007[] = {({ const Value t123008 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t123009[] = {Value(function(w8722, "", 1, {Value(t_55131)}, 2))}; invoke(t123008, NM(41), SITE(83192), t123009, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t123006, NM(205), SITE(83193), t123007, uint32_t(3)); }); });
if (truthy(({ const Value t123010[] = {K_55127}; call(G.out3_1533, undefined, t123010, uint32_t(1)); }))) {
(void)({ const Value t123011 = K_55127; ({ const Value t123012[] = {({ Obj* t123013 = object(2); copyInto(t123013, q2_55128); t123013->put(NM(81), Value((num(get(q2_55128, NM(81), SITE(83194))) - 4.0))); Value{t123013}; }), Value(14.0), Value(1.1), ({ Obj* t123014 = object(2); copyInto(t123014, ({ const Value t123015 = K_55127; ({ const Value t123016[] = {get(q2_55128, NM(78), SITE(83195))}; invoke(t123015, NM(323), SITE(83196), t123016, uint32_t(1)); }); })); t123014->put(NM(10), TX(60)); Value{t123014}; })}; invoke(t123011, NM(1444), SITE(83197), t123012, uint32_t(4)); }); });
}
return undefined;
}
// function 56526
Value w8782(const Call& c) { (void)c;   const Value k_55385 = c.fn->held_()[0]; const Value dx_55383 = c.fn->held_()[1]; const Value n3_55387 = c.fn->held_()[2];  Value v_55388 = c[0]; Value i_55389 = c[1]; 
if (((equal(k_55385, TX(1748)) || (equal(k_55385, TX(6188)) && (Jmod(num(i_55389), 7.0) == 5.0))) || (((equal(k_55385, TX(2295)) || equal(k_55385, TX(1751))) || equal(k_55385, TX(1501))) && !truthy(double(i32(num(i_55389)) & i32(1.0)))))) {
(void)({ const double t123603 = num(({ const Value t123601 = add(v_55388, dx_55383); ({ const Value t123602[] = {Value(3.0)}; invoke(t123601, NM(145), SITE(83555), t123602, uint32_t(1)); }); })); put(n3_55387, i_55389, Value(t123603)); t123603; });
}
return undefined;
}
// paloverde 56757
Value w8821(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123866[] = {Value(5.0), G.paloverde_1581}; call(G.set3_1574, undefined, t123866, uint32_t(2)); });
}
// cone3 58345
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56304 = c[0]; Value k_56305 = c[1]; Value X_56306 = c[2]; Value w_56307 = c[3]; 
double u_56308 = (num(X_56306) / num(w_56307)); double i_56309 = std::floor(u_56308);
double h4_56310 = 0.0;
{ double e_56311 = (i_56309 - 1.0);
for (; (e_56311 <= (i_56309 + 1.0)); (e_56311 = (e_56311 + 1.0))) {
{
double c2_56312 = ({ double t126251 = (e_56311 + 0.5); (t126251 + (0.5 * (num(({ const Value t126250[] = {sd_56304, k_56305, Value(e_56311)}; call(G.hash_29, undefined, t126250, uint32_t(3)); })) - 0.5))); }); double r_56313 = (0.55 + (0.4 * num(({ const Value t126252[] = {sd_56304, add(k_56305, Value(1.0)), Value(e_56311)}; call(G.hash_29, undefined, t126252, uint32_t(3)); })))); double d_56314 = (std::fabs((u_56308 - c2_56312)) / r_56313);
if ((d_56314 < 1.0)) {
(void)(h4_56310 = ({ double t126254 = h4_56310; Jmax(t126254, ((0.35 + (0.65 * num(({ const Value t126253[] = {sd_56304, add(k_56305, Value(2.0)), Value(e_56311)}; call(G.hash_29, undefined, t126253, uint32_t(3)); })))) * Jpow((1.0 - d_56314), 0.82))); }));
}
}
} }
return Value(h4_56310);
}
// function 58354
Value w8953(const Call& c) { Globals& G = *now_; (void)c;   const Value near__56315 = c.fn->held_()[0]; const Value far__56316 = c.fn->held_()[1]; const Value w_56317 = c.fn->held_()[2];  Value X_56318 = c[0]; Value z_56319 = c[1]; Value base9_56320 = c[2]; Value k_56321 = c[3]; Value sd_56322 = c[4]; 
Value top2_56323 = (less(z_56319, Value(9000.0), 0) ? near__56315 : (less(z_56319, Value(20000.0), 0) ? far__56316 : Value((num(far__56316) * 1.6)))); double u_56324 = ({ double t126255 = (num(w_56317) * 0.34); (t126255 + (num(z_56319) * 0.06)); }); double a2_56325 = (1.0 - std::fabs(num(({ const Value t126256[] = {sd_56322, add(k_56321, Value(100.0)), Value((num(X_56318) / u_56324))}; call(G.noise_30, undefined, t126256, uint32_t(3)); })))); double b_56326 = (1.0 - std::fabs(num(({ const Value t126257[] = {sd_56322, add(k_56321, Value(120.0)), Value((num(X_56318) / (u_56324 * 0.36)))}; call(G.noise_30, undefined, t126257, uint32_t(3)); })))); double d_56327 = (1.0 - std::fabs(num(({ const Value t126258[] = {sd_56322, add(k_56321, Value(140.0)), Value((num(X_56318) / (u_56324 * 0.13)))}; call(G.noise_30, undefined, t126258, uint32_t(3)); })))); Value on13_56328 = ({ const Value t126259[] = {({ const Value t126260[] = {sd_56322, add(k_56321, Value(160.0)), Value((num(X_56318) / (num(w_56317) * 1.4)))}; call(G.noise_30, undefined, t126260, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t126259, uint32_t(3)); });
return add(base9_56320, Value(((num(top2_56323) * num(on13_56328)) * (((0.16 + (0.58 * Jpow(a2_56325, 3.0))) + (((0.3 * b_56326) * b_56326) * a2_56325)) + ((0.13 * d_56327) * b_56326)))));
}
// function 58399
Value w8964(const Call& c) { (void)c;   const Value k_56384 = c.fn->held_()[0];  Value R3_56386 = c[0]; 
return Value((truthy(element(R3_56386, k_56384)) ? 1.0 : 0.0));
}
// jeffrey 58421
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56417 = c[0]; 
double lean5_56418 = ((num(({ const Value t126335[] = {s2_56417, Value(1.0)}; call(G.hash_29, undefined, t126335, uint32_t(2)); })) - 0.5) * 0.03); Value m3_56419 = listed({({ const Value t126336[] = {Value(0.0), Value(0.0), Value(lean5_56418), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1635, undefined, t126336, uint32_t(6)); })});
{ double e_56421 = 0.0;
for (; (e_56421 < 9.0); (e_56421 = (e_56421 + 1.0))) {
{
double u_56422 = (e_56421 / 8.0); double w_56423 = ((0.155 - (0.115 * u_56422)) * (0.75 + (0.5 * num(({ const Value t126338[] = {s2_56417, Value(e_56421), Value(3.0)}; call(G.hash_29, undefined, t126338, uint32_t(3)); }))))); double d_56424 = (truthy(double(i32(e_56421) & i32(1.0))) ? 1.0 : (-1.0)); double y_56425 = (0.36 + (0.6 * u_56422));
(void)({ const Value t126339 = m3_56419; ({ const Value t126340[] = {({ const Value t126341 = listed({listed({Value(((d_56424 * w_56423) * 0.06)), Value((y_56425 + 0.045))}), listed({Value(((d_56424 * w_56423) * 0.6)), Value((y_56425 + 0.05))}), listed({Value(((d_56424 * w_56423) * 1.02)), Value((y_56425 + 0.012))}), listed({Value(((d_56424 * w_56423) * 0.84)), Value((y_56425 - 0.028))}), listed({Value(((d_56424 * w_56423) * 0.3)), Value((y_56425 - 0.034))}), listed({Value((((-d_56424) * w_56423) * 0.5)), Value((y_56425 - 0.02))}), listed({Value((((-d_56424) * w_56423) * 0.62)), Value((y_56425 + 0.014))}), listed({Value((((-d_56424) * w_56423) * 0.3)), Value((y_56425 + 0.04))})}); ({ const Value t126342[] = {Value(function(w8972, "", 1, {Value(lean5_56418), Value(y_56425)}, 2))}; invoke(t126341, NM(41), SITE(85246), t126342, uint32_t(1)); }); })}; invoke(t126339, NM(5), SITE(85247), t126340, uint32_t(1)); }); });
}
} }
(void)({ const Value t126343 = m3_56419; ({ const Value t126344[] = {listed({listed({Value(((-0.03) + lean5_56418)), Value(0.93)}), listed({Value(lean5_56418), Value(1.0)}), listed({Value((0.03 + lean5_56418)), Value(0.93)})})}; invoke(t126343, NM(5), SITE(85248), t126344, uint32_t(1)); }); });
Value g_56420 = ({ const Value t126345[] = {m3_56419}; call(G.group5_1636, undefined, t126345, uint32_t(1)); });
(void)({ const Value t126348 = listed({({ const Value t126346[] = {Value(0.0), Value(0.0), Value((lean5_56418 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1635, undefined, t126346, uint32_t(6)); }), ({ const Value t126347[] = {Value((lean5_56418 * 0.5)), Value(0.51), Value(lean5_56418), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1635, undefined, t126347, uint32_t(6)); })}); set(g_56420, NM(583), t126348, SITE(85249)); t126348; });
return g_56420;
}
// hoodoos 60478
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value K_56968 = c[0]; Value i_56969 = c[1]; Value T4_56970 = c[2]; 
Value P14_56971 = ({ const Value t127375[] = {K_56968, T4_56970}; call(G.kit3_1717, undefined, t127375, uint32_t(2)); }); Value s2_56972 = get(i_56969, NM(72), SITE(85845)); double n3_56973 = 11.0;
(void)({ const Value t127376 = P14_56971; ({ const Value t127377[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t127378 = K_56968; ({ const Value t127379[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t127378, NM(245), SITE(85846), t127379, uint32_t(2)); }); })}; invoke(t127376, NM(203), SITE(85847), t127377, uint32_t(2)); }); });
Value l_56974 = ({ const Value t127382 = ({ const Value t127380 = global(NM(126), SITE(85848)); ({ const Value t127381[] = {made(SHAPE(9), {Value(n3_56973)}), Value(function(w9113, "", 2, {s2_56972}, 2))}; invoke(t127380, NM(127), SITE(85849), t127381, uint32_t(2)); }); }); ({ const Value t127383[] = {Value(function(w9114, "", 2, {}, 2))}; invoke(t127382, NM(21), SITE(85850), t127383, uint32_t(1)); }); });
for (Walk t127384(l_56974); t127384.next();) { const Value t127385 = listOf(t127384.now()); Value a2_56979 = element(t127385, 0.0); Value h4_56980 = element(t127385, 1.0); Value w_56981 = element(t127385, 2.0); Value e_56982 = element(t127385, 3.0);
{
Value L2_56983 = Value(array()); Value R3_56984 = Value(array()); double k_56985 = 6.0;
{ double q2_56986 = 0.0;
for (; (q2_56986 <= k_56985); (q2_56986 = (q2_56986 + 1.0))) {
{
double u_56987 = (q2_56986 / k_56985); double t_56988 = (num(w_56981) * ((0.62 - (0.26 * u_56987)) + (0.16 * std::sin(num(add(Value((q2_56986 * 2.3)), e_56982))))));
(void)({ const Value t127387 = L2_56983; ({ const Value t127388[] = {listed({Value((num(a2_56979) - t_56988)), Value((num(h4_56980) * u_56987))})}; invoke(t127387, NM(5), SITE(85851), t127388, uint32_t(1)); }); });
(void)({ const Value t127389 = R3_56984; ({ const Value t127390[] = {listed({add(a2_56979, Value(t_56988)), Value((num(h4_56980) * u_56987))})}; invoke(t127389, NM(5), SITE(85852), t127390, uint32_t(1)); }); });
}
} }
(void)({ const Value t127391[] = {K_56968, P14_56971, ({ Arr* t127392 = array(2); spread(t127392, L2_56983); spread(t127392, ({ const Value t127393 = R3_56984; invoke(t127393, NM(177), SITE(85853), nullptr, uint32_t(0)); })); Value{t127392}; }), ({ Value t127394 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t127394, Jmod(num(e_56982), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127391, uint32_t(6)); });
(void)({ const Value t127395 = P14_56971; ({ const Value t127396[] = {listed({listed({add(a2_56979, Value((num(w_56981) * 0.1))), Value(0.0)}), listed({add(a2_56979, Value((num(w_56981) * 0.1))), h4_56980}), listed({add(a2_56979, Value((num(w_56981) * 0.36))), h4_56980}), listed({add(a2_56979, Value((num(w_56981) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t127395, NM(210), SITE(85854), t127396, uint32_t(2)); }); });
(void)({ const Value t127397 = P14_56971; ({ const Value t127398[] = {listed({listed({Value((num(a2_56979) - (num(w_56981) * 0.7))), h4_56980}), listed({Value((num(a2_56979) - (num(w_56981) * 0.6))), add(h4_56980, Value((num(w_56981) * 0.5)))}), listed({a2_56979, add(h4_56980, Value((num(w_56981) * 0.74)))}), listed({add(a2_56979, Value((num(w_56981) * 0.66))), add(h4_56980, Value((num(w_56981) * 0.46)))}), listed({add(a2_56979, Value((num(w_56981) * 0.74))), h4_56980})}), ({ const Value t127399 = K_56968; ({ const Value t127400[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t127399, NM(245), SITE(85855), t127400, uint32_t(2)); }); })}; invoke(t127397, NM(203), SITE(85856), t127398, uint32_t(2)); }); });
}
}
return undefined;
}
// skywheel 60573
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value K_57031 = c[0]; Value i_57032 = c[1]; Value T4_57033 = c[2]; 
double R3_57034 = 70.0; double h4_57035 = 84.0; Value P14_57036 = ({ const Value t127545[] = {K_57031, T4_57033, made(SHAPE(1143), {Value(Jmin(1.0, ((118.0 / num(get(T4_57033, NM(191), SITE(85941)))) / 160.0)))})}; call(G.kit3_1717, undefined, t127545, uint32_t(3)); }); Value c2_57037 = get(K_57031, NM(99), SITE(85942)); double w_57038 = (num(get(K_57031, NM(94), SITE(85943))) * 0.012); Value d_57039 = get(get(K_57031, NM(190), SITE(85944)), NM(179), SITE(85945));
(void)({ const Value t127546 = P14_57036; ({ const Value t127547[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_57036, NM(191), SITE(85946))))))}; invoke(t127546, NM(205), SITE(85947), t127547, uint32_t(3)); }); });
Value sp_57040 = Value(array());
{ double e_57041 = 0.0;
for (; (e_57041 < 28.0); (e_57041 = (e_57041 + 1.0))) {
{
double a2_57042 = (({ double t127549 = (e_57041 / 28.0); (t127549 * G.TAU6_260); }) + w_57038);
(void)({ const Value t127550 = sp_57040; ({ const Value t127551[] = {listed({listed({Value(0.0), Value(h4_57035)}), listed({Value((std::cos(a2_57042) * R3_57034)), Value((h4_57035 + (std::sin(a2_57042) * R3_57034)))})})}; invoke(t127550, NM(5), SITE(85948), t127551, uint32_t(1)); }); });
}
} }
(void)({ const Value t127552 = P14_57036; ({ const Value t127553[] = {sp_57040, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t127552, NM(205), SITE(85949), t127553, uint32_t(3)); }); });
for (Walk t127554(listed({Value(R3_57034), Value((R3_57034 - 3.0))})); t127554.next();) { Value r_57043 = t127554.now();
{
(void)({ const Value t127555 = c2_57037; invoke(t127555, NM(132), SITE(85950), nullptr, uint32_t(0)); });
(void)({ const Value t127556 = c2_57037; ({ const Value t127557[] = {({ const Value t127558 = P14_57036; ({ const Value t127559[] = {Value(0.0)}; invoke(t127558, NM(76), SITE(85951), t127559, uint32_t(1)); }); }), ({ const Value t127560 = P14_57036; ({ const Value t127561[] = {Value(h4_57035)}; invoke(t127560, NM(198), SITE(85952), t127561, uint32_t(1)); }); }), Value((num(r_57043) * num(get(P14_57036, NM(191), SITE(85953))))), Value(0.0), Value(G.TAU6_260)}; invoke(t127556, NM(146), SITE(85954), t127557, uint32_t(5)); }); });
(void)({ const Value t127564 = ({ const Value t127562 = P14_57036; ({ const Value t127563[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t127562, NM(199), SITE(85955), t127563, uint32_t(1)); }); }); set(c2_57037, NM(131), t127564, SITE(85956)); t127564; });
(void)({ const double t127565 = (equal(r_57043, Value(R3_57034)) ? 1.8 : 1.0); set(c2_57037, NM(135), Value(t127565), SITE(85957)); t127565; });
(void)({ const Value t127566 = c2_57037; invoke(t127566, NM(136), SITE(85958), nullptr, uint32_t(0)); });
}
}
if (less(d_57039, Value(0.02), 1)) {
{ double e_57044 = 0.0;
for (; (e_57044 < 28.0); (e_57044 = (e_57044 + 1.0))) {
{
(void)({ const Value t127568 = c2_57037; invoke(t127568, NM(132), SITE(85959), nullptr, uint32_t(0)); });
(void)({ const Value t127569 = c2_57037; ({ const Value t127570[] = {({ const Value t127571 = P14_57036; ({ const Value t127572[] = {Value(0.0)}; invoke(t127571, NM(76), SITE(85960), t127572, uint32_t(1)); }); }), ({ const Value t127573 = P14_57036; ({ const Value t127574[] = {Value(h4_57035)}; invoke(t127573, NM(198), SITE(85961), t127574, uint32_t(1)); }); }), Value((R3_57034 * num(get(P14_57036, NM(191), SITE(85962))))), Value(({ double t127575 = (e_57044 / 28.0); (t127575 * G.TAU6_260); })), Value(({ double t127576 = ((e_57044 + 1.05) / 28.0); (t127576 * G.TAU6_260); }))}; invoke(t127569, NM(146), SITE(85963), t127570, uint32_t(5)); }); });
Value q2_57045 = ({ const Value t127577[] = {K_57031, Value((double(i32((e_57044 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_1652, undefined, t127577, uint32_t(3)); });
(void)({ const Value t127580 = ({ const Value t127578 = K_57031; ({ const Value t127579[] = {q2_57045, Value((0.3 * num(d_57039)))}; invoke(t127578, NM(188), SITE(85964), t127579, uint32_t(2)); }); }); set(c2_57037, NM(131), t127580, SITE(85965)); t127580; });
(void)({ const double t127581 = 6.0; set(c2_57037, NM(135), Value(t127581), SITE(85966)); t127581; });
(void)({ const Value t127582 = c2_57037; invoke(t127582, NM(136), SITE(85967), nullptr, uint32_t(0)); });
(void)({ const Value t127587 = ({ const Value t127583 = K_57031; ({ const Value t127584[] = {({ const Value t127585 = K_57031; ({ const Value t127586[] = {q2_57045, G.WHITE2_261, Value(0.25)}; invoke(t127585, NM(189), SITE(85968), t127586, uint32_t(3)); }); }), Value((0.9 * num(d_57039)))}; invoke(t127583, NM(188), SITE(85969), t127584, uint32_t(2)); }); }); set(c2_57037, NM(131), t127587, SITE(85970)); t127587; });
(void)({ const double t127588 = 2.0; set(c2_57037, NM(135), Value(t127588), SITE(85971)); t127588; });
(void)({ const Value t127589 = c2_57037; invoke(t127589, NM(136), SITE(85972), nullptr, uint32_t(0)); });
}
} }
}
{ double e_57046 = 0.0;
for (; (e_57046 < 28.0); (e_57046 = (e_57046 + 1.0))) {
{
double a2_57047 = (({ double t127591 = (e_57046 / 28.0); (t127591 * G.TAU6_260); }) + w_57038);
(void)({ const Value t127592 = P14_57036; ({ const Value t127593[] = {Value((std::cos(a2_57047) * (R3_57034 + 3.4))), Value((h4_57035 + (std::sin(a2_57047) * (R3_57034 + 3.4)))), Value(2.6), ({ const Value t127594 = K_57031; ({ const Value t127595[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_262, Value((0.5 * num(({ const Value t127596 = get(K_57031, NM(190), SITE(85973)); ({ const Value t127597[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127596, NM(171), SITE(85974), t127597, uint32_t(4)); }); }))))}; invoke(t127594, NM(189), SITE(85975), t127595, uint32_t(3)); }); })}; invoke(t127592, NM(207), SITE(85976), t127593, uint32_t(4)); }); });
}
} }
(void)({ const Value t127598 = P14_57036; ({ const Value t127599[] = {Value(0.0), Value(h4_57035), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t127598, NM(207), SITE(85977), t127599, uint32_t(4)); }); });
(void)({ const Value t127600 = P14_57036; ({ const Value t127601[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t127600, NM(204), SITE(85978), t127601, uint32_t(5)); }); });
(void)({ const Value t127602 = P14_57036; ({ const Value t127603[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_57032, NM(72), SITE(85979)), made(SHAPE(405), {Value(1.0), Value(0.85)})}; invoke(t127602, NM(214), SITE(85980), t127603, uint32_t(10)); }); });
return undefined;
}
// runwayjets 61205
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value K_57384 = c[0]; Value i_57385 = c[1]; Value T4_57386 = c[2]; 
Value P14_57387 = ({ const Value t128622[] = {K_57384, T4_57386, made(SHAPE(1143), {({ const Value t128623 = K_57384; ({ const Value t128624[] = {Value(1.1), get(T4_57386, NM(191), SITE(86633))}; invoke(t128623, NM(349), SITE(86634), t128624, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128622, uint32_t(3)); });
(void)({ const Value t128625 = P14_57387; ({ const Value t128626[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t128625, NM(204), SITE(86635), t128626, uint32_t(6)); }); });
{ double e_57389 = (-12.0);
for (; (e_57389 < 13.0); (e_57389 = (e_57389 + 1.0))) {
(void)({ const Value t128628 = P14_57387; ({ const Value t128629[] = {Value((e_57389 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_57389) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t128628, NM(217), SITE(86636), t128629, uint32_t(6)); }); });
} }
(void)({ const Value t128630 = P14_57387; ({ const Value t128631[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t128630, NM(204), SITE(86637), t128631, uint32_t(5)); }); });
(void)({ const Value t128632 = P14_57387; ({ const Value t128633[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_57385, NM(72), SITE(86638))}; invoke(t128632, NM(214), SITE(86639), t128633, uint32_t(9)); }); });
{ double e_57390 = 0.0;
for (; (e_57390 < 3.0); (e_57390 = (e_57390 + 1.0))) {
(void)({ const Value t128635[] = {P14_57387, Value((20.0 + (e_57390 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_1732, undefined, t128635, uint32_t(4)); });
} }
if (!truthy(({ const Value t128636[] = {K_57384}; call(G.day6_1718, undefined, t128636, uint32_t(1)); }))) {
return undefined;
}
double t_57388 = Jmod(num(get(K_57384, NM(94), SITE(86640))), 34.0);
{ double e_57391 = 0.0;
for (; (e_57391 < 2.0); (e_57391 = (e_57391 + 1.0))) {
{
double u_57392 = (t_57388 - (e_57391 * 2.4));
if (((u_57392 < 0.0) || (u_57392 > 15.0))) {
continue;
}
double x_57393 = ((-230.0) + ((5.4 * u_57392) * u_57392)); double up6_57394 = Jmax(0.0, (x_57393 + 20.0)); double a2_57395 = (0.32 * num(({ const Value t128638[] = {Value(up6_57394), Value(0.0), Value(160.0)}; call(G.ease_28, undefined, t128638, uint32_t(3)); }))); double y_57396 = ((-0.4) + ((up6_57394 * up6_57394) * 0.00062)); double al_57397 = ({ Value t128641 = ({ const Value t128639[] = {Value(u_57392), Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t128639, uint32_t(3)); }); (num(t128641) * (1.0 - num(({ const Value t128640[] = {Value(up6_57394), Value(520.0), Value(700.0)}; call(G.ease_28, undefined, t128640, uint32_t(3)); })))); });
if ((al_57397 < 0.02)) {
continue;
}
(void)({ const Value t128642 = get(K_57384, NM(99), SITE(86641)); const Value t128644 = get(t128642, NM(151), SITE(86642)); const double t128645 = (num(t128644) * al_57397); set(t128642, NM(151), Value(t128645), SITE(86643)); t128645; });
{ double q2_57398 = 7.0;
for (; (q2_57398 > 0.0); (q2_57398 = (q2_57398 - 1.0))) {
(void)({ Value t128654 = get(K_57384, NM(99), SITE(86644)); Value t128655 = ({ const Value t128647 = P14_57387; ({ const Value t128648[] = {Value(((x_57393 - 8.0) - (q2_57398 * 5.0)))}; invoke(t128647, NM(76), SITE(86645), t128648, uint32_t(1)); }); }); Value t128656 = ({ const Value t128649 = P14_57387; ({ const Value t128650[] = {Value(((y_57396 + 1.4) - ((a2_57395 * q2_57398) * 4.0)))}; invoke(t128649, NM(198), SITE(86646), t128650, uint32_t(1)); }); }); double t128657 = ({ double t128651 = (0.7 + (q2_57398 * 0.28)); (t128651 * num(get(P14_57387, NM(191), SITE(86647)))); }); Value t128658 = ({ const Value t128652 = K_57384; ({ const Value t128653[] = {get(get(K_57384, NM(190), SITE(86648)), NM(238), SITE(86649)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t128652, NM(189), SITE(86650), t128653, uint32_t(3)); }); }); double t128659 = (0.22 * (1.0 - (q2_57398 / 8.0))); f52(t128654, t128655, t128656, t128657, t128658, Value(t128659), Value(q2_57398)); });
} }
(void)({ const Value t128660[] = {P14_57387, Value(x_57393), Value(y_57396), Value(1.0), Value(a2_57395)}; call(G.fighter_1732, undefined, t128660, uint32_t(5)); });
(void)({ const Value t128661 = P14_57387; ({ const Value t128662[] = {Value((x_57393 - 9.0)), Value((y_57396 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t128661, NM(219), SITE(86651), t128662, uint32_t(5)); }); });
(void)({ const Value t128663 = P14_57387; ({ const Value t128664[] = {Value((x_57393 - (8.8 * std::cos(a2_57395)))), Value(((y_57396 + 1.5) - (8.8 * std::sin(a2_57395)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t128663, NM(207), SITE(86652), t128664, uint32_t(5)); }); });
(void)({ const Value t128665 = get(K_57384, NM(99), SITE(86653)); const Value t128667 = get(t128665, NM(151), SITE(86654)); const double t128668 = (num(t128667) / al_57397); set(t128665, NM(151), Value(t128668), SITE(86655)); t128668; });
}
} }
return undefined;
}
// function 61524
Value w9206(const Call& c) { (void)c;     Value a2_57594 = c[0]; 
return listed({listed({a2_57594, Value(0.0)}), listed({a2_57594, Value(11.0)})});
}
// board4 61692
Value w9231(const Call& c) { (void)c;     Value P14_57718 = c[0]; Value t_57719 = c[1]; Value a2_57720 = c[2]; Value b_57721 = c[3]; Value size2_57722 = c[4]; Value q2_57723 = c[5]; Value post2_57724 = c[6]; 
double w_57725 = (((num(lengthOf(t_57719, SITE(87185))) * num(size2_57722)) * 0.62) + 0.5);
if (!equal(post2_57724, ({ 0.0; undefined; }))) {
(void)({ const Value t129530 = P14_57718; ({ const Value t129531[] = {listed({listed({listed({Value((num(a2_57720) - (w_57725 * 0.4))), post2_57724}), listed({Value((num(a2_57720) - (w_57725 * 0.4))), b_57721})}), listed({listed({add(a2_57720, Value((w_57725 * 0.4))), post2_57724}), listed({add(a2_57720, Value((w_57725 * 0.4))), b_57721})})}), get(P14_57718, NM(196), SITE(87186)), Value(1.0)}; invoke(t129530, NM(205), SITE(87187), t129531, uint32_t(3)); }); });
}
(void)({ const Value t129532 = P14_57718; ({ const Value t129533[] = {Value((num(a2_57720) - (w_57725 / 2.0))), b_57721, Value(w_57725), Value((num(size2_57722) * 1.3)), q2_57723}; invoke(t129532, NM(204), SITE(87188), t129533, uint32_t(5)); }); });
(void)({ const Value t129534 = P14_57718; ({ const Value t129535[] = {t_57719, a2_57720, add(b_57721, Value((num(size2_57722) * 0.32))), size2_57722, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t129534, NM(60), SITE(87189), t129535, uint32_t(5)); }); });
return undefined;
}
// function 61708
Value w9235(const Call& c) { (void)c;     Value v_57739 = c[0]; 
return Value((num(v_57739) * 0.5));
}
// fire 61729
Value w9239(const Call& c) { (void)c;     Value K_57763 = c[0]; Value P14_57764 = c[1]; Value a2_57765 = c[2]; Value b_57766 = c[3]; Value t129588 = c[4]; if (t129588.undef()) t129588 = Value(1.0); Value k_57767 = t129588; 
(void)({ const Value t129589 = P14_57764; ({ const Value t129590[] = {listed({listed({listed({Value((num(a2_57765) - (0.5 * num(k_57767)))), b_57766}), listed({add(a2_57765, Value((0.5 * num(k_57767)))), add(b_57766, Value((0.2 * num(k_57767))))})}), listed({listed({add(a2_57765, Value((0.5 * num(k_57767)))), b_57766}), listed({Value((num(a2_57765) - (0.5 * num(k_57767)))), add(b_57766, Value((0.2 * num(k_57767))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t129589, NM(205), SITE(87224), t129590, uint32_t(3)); }); });
if (less(get(get(K_57763, NM(91), SITE(87225)), NM(69), SITE(87226)), Value(0.4), 1)) {
return undefined;
}
double f3_57768 = (num(get(K_57763, NM(94), SITE(87227))) * 7.0);
(void)({ const Value t129591 = P14_57764; ({ const Value t129592[] = {a2_57765, add(b_57766, Value(0.5)), Value((4.5 * num(k_57767))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_57763, NM(190), SITE(87228)), NM(179), SITE(87229)))))) * (1.0 + (0.1 * std::sin(f3_57768)))))}; invoke(t129591, NM(219), SITE(87230), t129592, uint32_t(5)); }); });
(void)({ const Value t129593 = P14_57764; ({ const Value t129594[] = {listed({listed({Value((num(a2_57765) - (0.36 * num(k_57767)))), add(b_57766, Value(0.1))}), listed({Value((num(a2_57765) - (0.18 * num(k_57767)))), add(b_57766, Value(((0.7 + (0.1 * std::sin(f3_57768))) * num(k_57767))))}), listed({a2_57765, add(b_57766, Value(((0.45 + (0.1 * std::sin((f3_57768 * 1.3)))) * num(k_57767))))}), listed({add(a2_57765, Value((0.12 * num(k_57767)))), add(b_57766, Value(((0.95 + (0.14 * std::sin((f3_57768 * 0.8)))) * num(k_57767))))}), listed({add(a2_57765, Value((0.36 * num(k_57767)))), add(b_57766, Value(0.1))})}), ({ const Value t129595 = K_57763; ({ const Value t129596[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t129595, NM(188), SITE(87231), t129596, uint32_t(2)); }); }), Value(false)}; invoke(t129593, NM(203), SITE(87232), t129594, uint32_t(3)); }); });
(void)({ const Value t129597 = P14_57764; ({ const Value t129598[] = {a2_57765, add(b_57766, Value((1.1 * num(k_57767)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t129597, NM(220), SITE(87233), t129598, uint32_t(7)); }); });
return undefined;
}
// balloons 62003
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value K_57927 = c[0]; Value q2_57928 = c[1]; Value T4_57929 = c[2]; 
Value h0_57930 = get(K_57927, NM(68), SITE(87491)); double calm2_57931 = ({ double t129996 = ({ Value t129992 = ({ const Value t129990[] = {h0_57930, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t129990, uint32_t(3)); }); (num(t129992) * (1.0 - num(({ const Value t129991[] = {h0_57930, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t129991, uint32_t(3)); })))); }); (t129996 + ({ Value t129995 = ({ const Value t129993[] = {h0_57930, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t129993, uint32_t(3)); }); (num(t129995) * (1.0 - num(({ const Value t129994[] = {h0_57930, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t129994, uint32_t(3)); })))); })); });
if ((calm2_57931 < 0.03)) {
return undefined;
}
(void)({ const Value t129997 = get(K_57927, NM(99), SITE(87492)); const Value t129999 = get(t129997, NM(151), SITE(87493)); const double t130000 = (num(t129999) * calm2_57931); set(t129997, NM(151), Value(t130000), SITE(87494)); t130000; });
Value P14_57932 = f89(K_57927, T4_57929, undefined); Value t_57933 = get(K_57927, NM(94), SITE(87495));
{ Box* e_57934 = box(Value(0.0));
for (bool t130001 = false;; t130001 = true) { if (t130001) { e_57934 = box(e_57934->v); (e_57934->v = Value((num(e_57934->v) + 1.0)));
 } if (!less(e_57934->v, Value(6.0), 0)) break;
{
double a2_57936 = ({ double t130003 = ((-110.0) + (220.0 * num(f9271(1.0, q2_57928, e_57934)))); (t130003 + (9.0 * std::sin(num(({ double t130002 = (num(t_57933) * 0.03); add(Value(t130002), e_57934->v); }))))); }); double b_57937 = ({ double t130005 = (22.0 + (70.0 * num(f9271(2.0, q2_57928, e_57934)))); (t130005 + (3.0 * std::sin(({ double t130004 = (num(t_57933) * 0.08); (t130004 + (num(e_57934->v) * 2.0)); })))); }); double r_57938 = (7.6 + (2.0 * num(f9271(3.0, q2_57928, e_57934)))); Value c1_57939 = ({ Value t130006 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t130006, e_57934->v); }); Value c2_57940 = ({ Value t130007 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t130007, Jmod(num(e_57934->v), 3.0)); });
Value L2_57941 = Value(array());
{ double k_57944 = 0.0;
for (; (k_57944 <= 14.0); (k_57944 = (k_57944 + 1.0))) {
{
double u_57945 = ((-0.62) + (((M_PI + 1.24) * k_57944) / 14.0));
(void)({ const Value t130009 = L2_57941; ({ const Value t130010[] = {listed({Value((a2_57936 + (r_57938 * std::cos(u_57945)))), Value((b_57937 + ((r_57938 * 1.04) * std::sin(u_57945))))})}; invoke(t130009, NM(5), SITE(87496), t130010, uint32_t(1)); }); });
}
} }
(void)({ const Value t130011 = L2_57941; ({ const Value t130012[] = {listed({Value((a2_57936 - (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))}), listed({Value((a2_57936 + (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))})}; invoke(t130011, NM(5), SITE(87497), t130012, uint32_t(2)); }); });
(void)({ const Value t130013 = P14_57932; ({ const Value t130014[] = {L2_57941, c1_57939}; invoke(t130013, NM(203), SITE(87498), t130014, uint32_t(2)); }); });
(void)({ const Value t130015 = P14_57932; ({ const Value t130016[] = {listed({listed({Value((a2_57936 - (r_57938 * 0.36))), Value((b_57937 + (r_57938 * 0.96)))}), listed({Value((a2_57936 + (r_57938 * 0.36))), Value((b_57937 + (r_57938 * 0.96)))}), listed({Value((a2_57936 + (r_57938 * 0.44))), Value(b_57937)}), listed({Value((a2_57936 + (r_57938 * 0.08))), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - (r_57938 * 0.08))), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - (r_57938 * 0.44))), Value(b_57937)})}), c2_57940, Value(false)}; invoke(t130015, NM(203), SITE(87499), t130016, uint32_t(3)); }); });
(void)({ const Value t130017 = P14_57932; ({ const Value t130018[] = {listed({listed({Value((a2_57936 + (r_57938 * 0.4))), Value((b_57937 + (r_57938 * 0.9)))}), listed({Value((a2_57936 + r_57938)), Value(b_57937)}), listed({Value((a2_57936 + (r_57938 * 0.7))), Value((b_57937 - (r_57938 * 0.6)))}), listed({Value((a2_57936 + (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))}), listed({Value((a2_57936 + (r_57938 * 0.7))), Value(b_57937)})}), Value(0.16)}; invoke(t130017, NM(210), SITE(87500), t130018, uint32_t(2)); }); });
(void)({ const Value t130019 = P14_57932; ({ const Value t130020[] = {listed({listed({listed({Value((a2_57936 - 0.8)), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - 0.6)), Value((b_57937 - (r_57938 * 1.7)))})}), listed({listed({Value((a2_57936 + 0.8)), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 + 0.6)), Value((b_57937 - (r_57938 * 1.7)))})})}), get(P14_57932, NM(196), SITE(87501)), Value(0.7)}; invoke(t130019, NM(205), SITE(87502), t130020, uint32_t(3)); }); });
(void)({ const Value t130021 = P14_57932; ({ const Value t130022[] = {Value((a2_57936 - 0.8)), Value(((b_57937 - (r_57938 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t130021, NM(204), SITE(87503), t130022, uint32_t(5)); }); });
double on13_57942 = (Jmax(0.0, (std::sin(({ double t130023 = (num(t_57933) * 0.5); (t130023 + (num(e_57934->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_57942 > 0.02)) {
(void)({ const Value t130024 = P14_57932; ({ const Value t130025[] = {Value(a2_57936), Value((b_57937 - (r_57938 * 1.1))), Value((r_57938 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_57942) * (0.4 + (0.6 * num(get(get(K_57927, NM(190), SITE(87504)), NM(179), SITE(87505)))))))}; invoke(t130024, NM(219), SITE(87506), t130025, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// h4 62009
Value f9271(double j_57943, Value q2_57928, Box* e_57934) { Globals& G = *now_; 
return ({ const Value t130026[] = {get(q2_57928, NM(78), SITE(87507)), e_57934->v, Value((j_57943 + 80.0))}; call(G.hash_29, undefined, t130026, uint32_t(3)); });
}
// balewagon 62669
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value K_58330 = c[0]; Value q2_58331 = c[1]; Value T4_58332 = c[2]; 
Value g_58333 = ({ const Value t130989[] = {K_58330, Value(120.0), Value(2.4), Value((num(({ const Value t130990 = T4_58332; ({ const Value t130991[] = {Value(1.0)}; invoke(t130990, NM(97), SITE(88095), t130991, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130989, uint32_t(4)); }); Value d_58334 = ({ const Value t130992 = get(g_58333, NM(85), SITE(88096)); truthy(t130992) ? t130992 : Value(1.0); }); Value X_58335 = ({ Value t130993 = get(q2_58331, NM(81), SITE(88097)); add(t130993, get(g_58333, NM(0), SITE(88098))); }); const Value t130996 = listOf(({ const Value t130994 = T4_58332; ({ const Value t130995[] = {Value((num(X_58335) - (6.6 * num(d_58334))))}; invoke(t130994, NM(6), SITE(88099), t130995, uint32_t(1)); }); })); Value x_58336 = element(t130996, 0.0); Value y_58337 = element(t130996, 1.0); Value P14_58338 = ({ Value t130998 = ({ Obj* t130997 = object(3); copyInto(t130997, T4_58332); t130997->put(NM(0), x_58336); t130997->put(NM(33), y_58337); Value{t130997}; }); f89(K_58330, t130998, made(SHAPE(171), {d_58334})); });
(void)({ const Value t130999 = K_58330; ({ const Value t131000[] = {made(SHAPE(378), {TX(1653), X_58335, d_58334, Value(2.4), Value(5.0), TX(1657), get(g_58333, NM(0), SITE(88100))}), get(q2_58331, NM(74), SITE(88101)), Value(function(w9345, "", 1, {K_58330, q2_58331}, 2))}; invoke(t130999, NM(1442), SITE(88102), t131000, uint32_t(3)); }); });
(void)({ const Value t131001 = P14_58338; ({ const Value t131002[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t131001, NM(204), SITE(88103), t131002, uint32_t(5)); }); });
(void)({ const Value t131003 = P14_58338; ({ const Value t131004[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_58338, NM(196), SITE(88104)), Value(1.4)}; invoke(t131003, NM(205), SITE(88105), t131004, uint32_t(3)); }); });
for (Walk t131005(listed({Value((-2.2)), Value(1.8)})); t131005.next();) { Value a2_58340 = t131005.now();
(void)({ const Value t131006 = P14_58338; ({ const Value t131007[] = {a2_58340, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t131006, NM(207), SITE(88106), t131007, uint32_t(4)); }); });
}
{ double r_58341 = 0.0;
for (; (r_58341 < 3.0); (r_58341 = (r_58341 + 1.0))) {
{ double e_58342 = 0.0;
for (; (e_58342 < 5.0); (e_58342 = (e_58342 + 1.0))) {
(void)({ const Value t131010 = P14_58338; ({ const Value t131011[] = {Value(((-3.2) + (e_58342 * 1.28))), Value((1.0 + (r_58341 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t131012 = r_58341; (t131012 + e_58342); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t131010, NM(204), SITE(88107), t131011, uint32_t(5)); }); });
} }
} }
return undefined;
}
// function 63138
Value w9394(const Call& c) { Globals& G = *now_; (void)c;   const double s2_58646 = num(c.fn->held_()[0]);  Value u_58650 = c[0]; 
return listed({Value((s2_58646 * ({ Value t131865 = f9391((num(u_58650) * 56.0)); (num(t131865) - num(({ const Value t131864[] = {Value(11.0), Value(7.0), u_58650}; call(G.mix_26, undefined, t131864, uint32_t(3)); }))); }))), Value(({ double t131866 = (num(u_58650) * 56.0); (t131866 - (truthy(u_58650) ? 0.0 : 8.0)); }))});
}
// function 64187
Value w9451(const Call& c) { (void)c;     Value p_58956 = c[0]; 
return add(({ const Value t132624 = Value((std::floor((num(p_58956) * 190.0)) / 100.0)); ({ const Value t132625[] = {Value(2.0)}; invoke(t132624, NM(145), SITE(89111), t132625, uint32_t(1)); }); }), TX(36));
}
// pupils 64942
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K_59545 = c[0]; Value q2_59546 = c[1]; Value T4_59547 = c[2]; 
const Value t133496 = listOf(({ const Value t133495[] = {K_59545, q2_59546, T4_59547, Value(40.0), Value(1.1)}; call(G.walkOf_1844, undefined, t133495, uint32_t(5)); })); Value X_59548 = element(t133496, 0.0); Value dir_59549 = element(t133496, 1.0); Value walk4_59550 = element(t133496, 2.0); Value col_59551 = ({ Value t133499 = listed({listed({TX(7185), TX(7186)}), listed({TX(7187), TX(7188)}), listed({TX(539), TX(7189)})}); element(t133499, double(i32((num(({ const Value t133497 = T4_59547; ({ const Value t133498[] = {Value(3.0)}; invoke(t133497, NM(97), SITE(89500), t133498, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_59552 = ({ const Value t133500[] = {T4_59547, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133500, uint32_t(4)); });
{ double j_59553 = 0.0;
for (; less(Value(j_59553), n3_59552, 0); (j_59553 = (j_59553 + 1.0))) {
(void)({ const Value t133502 = K_59545; ({ const Value t133503[] = {Value((num(X_59548) - (num(dir_59549) * ({ double t133505 = (j_59553 * 0.95); (t133505 + (({ double t133504 = j_59553; (t133504 == (num(n3_59552) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_59545, NM(94), SITE(89501))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t133506 = get(q2_59546, NM(74), SITE(89502)); add(t133506, Value((0.5 * Jmod(j_59553, 3.0)))); })) - 0.4)), ({ Obj* t133507 = object(8); copyInto(t133507, ({ const Value t133508 = K_59545; ({ const Value t133509[] = {({ Value t133510 = get(q2_59546, NM(78), SITE(89503)); add(t133510, Value(j_59553)); })}; invoke(t133508, NM(323), SITE(89504), t133509, uint32_t(1)); }); })); t133507->put(NM(102), element(col_59551, 0.0)); t133507->put(NM(103), element(col_59551, 1.0)); t133507->put(NM(107), Value((0.66 + (0.18 * num(({ const Value t133511 = T4_59547; ({ const Value t133512[] = {Value((10.0 + j_59553))}; invoke(t133511, NM(97), SITE(89505), t133512, uint32_t(1)); }); })))))); t133507->put(NM(85), dir_59549); t133507->put(NM(79), Value(({ double t133513 = (num(walk4_59550) * 1.35); (t133513 + (j_59553 * 2.0)); }))); t133507->put(NM(10), (truthy(double(i32(j_59553) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))); t133507->put(NM(119), TX(7190)); Value{t133507}; })}; invoke(t133502, NM(96), SITE(89506), t133503, uint32_t(3)); }); });
} }
return undefined;
}
// SKIRT 65312
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_59775 = c[0]; 
return ({ const Value t134306 = K_59775; ({ const Value t134307[] = {G.BLACK8_1826, Value(0.22)}; invoke(t134306, NM(188), SITE(90004), t134307, uint32_t(2)); }); });
}
// function 65395
Value w9645(const Call& c) { (void)c;     Value a2_59859 = c[0]; Value b_59860 = c[1]; 
return Value(({ Value t134475 = element(b_59860, 1.0); (num(t134475) - num(element(a2_59859, 1.0))); }));
}
// function 66589
Value w9749(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60409 = c.fn->held_()[0];  Value X_60418 = c[0]; Value z_60419 = c[1]; Value o_60420 = c[2]; 
return ({ const Value t136283[] = {K_60409, null, Value(function(w9750, "", 1, {X_60418, z_60419, o_60420}, 2))}; call(G.alive_1366, undefined, t136283, uint32_t(3)); });
}
// area 67247
Value w9839(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60689 = c[0]; Value f3_60690 = c[1]; Value t137104 = c[2]; if (t137104.undef()) t137104 = Value(true); Value s2_60691 = t137104; 
(void)({ const Value t137105 = c2_60684; invoke(t137105, NM(132), SITE(91857), nullptr, uint32_t(0)); });
{ double i_60692 = 0.0;
for (; ({ double t137107 = i_60692; less(Value(t137107), lengthOf(l_60689, SITE(91858)), 0); }); (i_60692 = (i_60692 + 1.0))) {
(void)({ const Value t137108 = c2_60684; const Value t137109 = element(t137108, (truthy(i_60692) ? TX(87) : TX(88))); ({ const Value t137110[] = {f9837(element(element(l_60689, i_60692), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(l_60689, i_60692), 1.0), y_60680, m3_60681))}; call(t137109, t137108, t137110, uint32_t(2)); }); });
} }
(void)({ const Value t137111 = c2_60684; invoke(t137111, NM(137), SITE(91859), nullptr, uint32_t(0)); });
if (truthy(f3_60690)) {
{
(void)({ const Value t137112 = f3_60690; set(c2_60684, NM(49), t137112, SITE(91860)); t137112; });
(void)({ const Value t137113 = c2_60684; invoke(t137113, NM(134), SITE(91861), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60691)) {
{
(void)({ const Value t137114 = ink_60682; set(c2_60684, NM(131), t137114, SITE(91862)); t137114; });
(void)({ const Value t137115 = c2_60684; invoke(t137115, NM(136), SITE(91863), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shade 69744
Value w9997(const Call& c) { (void)c;      
return undefined;
}
// silk 70176
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62062 = c[0]; Value P14_62063 = c[1]; Value a2_62064 = c[2]; Value b_62065 = c[3]; Value q2_62066 = c[4]; Value t140768 = c[5]; if (t140768.undef()) t140768 = Value(0.3); Value s2_62067 = t140768; 
const Value t140769 = K_62062; needObject(t140769); Value c2_62068 = get(t140769, NM(99), SITE(94222)); Value x_62069 = ({ const Value t140770 = P14_62063; ({ const Value t140771[] = {a2_62064}; invoke(t140770, NM(76), SITE(94223), t140771, uint32_t(1)); }); }); Value y_62070 = ({ Value t140775 = ({ const Value t140772 = P14_62063; ({ const Value t140773[] = {b_62065}; invoke(t140772, NM(198), SITE(94224), t140773, uint32_t(1)); }); }); add(t140775, Value((0.5 * std::sin(({ double t140774 = (num(get(K_62062, NM(94), SITE(94225))) * 1.3); (t140774 + (num(a2_62064) * 2.0)); }))))); }); Value n3_62071 = get(get(K_62062, NM(190), SITE(94226)), NM(179), SITE(94227));
if (less(n3_62071, Value(0.02), 1)) {
(void)({ const Value t140776[] = {K_62062, x_62069, y_62070, Value((1.3 * num(get(P14_62063, NM(191), SITE(94228))))), q2_62066, Value((0.4 * num(n3_62071)))}; call(G.glow2_1917, undefined, t140776, uint32_t(6)); });
}
(void)({ const Value t140777 = c2_62068; invoke(t140777, NM(132), SITE(94229), nullptr, uint32_t(0)); });
(void)({ const Value t140778 = c2_62068; ({ const Value t140779[] = {x_62069, y_62070, Value(({ double t140780 = (num(s2_62067) * 0.82); (t140780 * num(get(P14_62063, NM(191), SITE(94230)))); })), Value((num(s2_62067) * num(get(P14_62063, NM(191), SITE(94231))))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t140778, NM(133), SITE(94232), t140779, uint32_t(7)); }); });
(void)({ const Value t140789 = ({ const Value t140781 = K_62062; ({ const Value t140782[] = {({ const Value t140783 = K_62062; ({ const Value t140784[] = {({ const Value t140785 = get(K_62062, NM(190), SITE(94233)); ({ const Value t140786[] = {q2_62066}; invoke(t140785, NM(229), SITE(94234), t140786, uint32_t(1)); }); }), ({ const Value t140787 = K_62062; ({ const Value t140788[] = {q2_62066, G.WHITE13_1982, Value(0.25)}; invoke(t140787, NM(189), SITE(94235), t140788, uint32_t(3)); }); }), n3_62071}; invoke(t140783, NM(189), SITE(94236), t140784, uint32_t(3)); }); }), Value(0.96)}; invoke(t140781, NM(188), SITE(94237), t140782, uint32_t(2)); }); }); set(c2_62068, NM(49), t140789, SITE(94238)); t140789; });
(void)({ const Value t140790 = c2_62068; invoke(t140790, NM(134), SITE(94239), nullptr, uint32_t(0)); });
if (less(get(P14_62063, NM(191), SITE(94240)), Value(5.0), 1)) {
{
(void)({ const Value t140791 = get(P14_62063, NM(196), SITE(94241)); set(c2_62068, NM(131), t140791, SITE(94242)); t140791; });
(void)({ const Value t140792 = c2_62068; invoke(t140792, NM(136), SITE(94243), nullptr, uint32_t(0)); });
(void)({ const Value t140793 = P14_62063; ({ const Value t140794[] = {listed({listed({listed({a2_62064, Value((num(b_62065) - num(s2_62067)))}), listed({a2_62064, Value(((num(b_62065) - num(s2_62067)) - 0.28))})})}), ({ const Value t140795 = K_62062; ({ const Value t140796[] = {({ const Value t140797 = get(K_62062, NM(190), SITE(94244)); ({ const Value t140798[] = {q2_62066}; invoke(t140797, NM(229), SITE(94245), t140798, uint32_t(1)); }); })}; invoke(t140795, NM(188), SITE(94246), t140796, uint32_t(1)); }); }), Value(0.8)}; invoke(t140793, NM(205), SITE(94247), t140794, uint32_t(3)); }); });
}
}
return undefined;
}
// kasbah 72378
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_63218 = c[0]; Value i_63219 = c[1]; Value T4_63220 = c[2]; 
const Value t144119 = T4_63220; needObject(t144119); Value r_63221 = get(t144119, NM(97), SITE(96200)); Value P14_63222 = ({ const Value t144120[] = {K_63218, T4_63220, ({ const Value t144121[] = {T4_63220}; call(G.flip_2027, undefined, t144121, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144120, uint32_t(4)); }); Value q2_63223 = ({ Value t144123 = G.MUD_2041; element(t144123, double(i32((num(({ const Value t144122[] = {Value(2.0)}; call(r_63221, undefined, t144122, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_63224 = ({ const Value t144124 = T4_63220; ({ const Value t144125[] = {q2_63223}; invoke(t144124, NM(197), SITE(96201), t144125, uint32_t(1)); }); }); Value dk_63225 = ({ const Value t144126 = T4_63220; ({ const Value t144127[] = {({ const Value t144128 = K_63218; ({ const Value t144129[] = {q2_63223, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t144128, NM(189), SITE(96202), t144129, uint32_t(3)); }); })}; invoke(t144126, NM(197), SITE(96203), t144127, uint32_t(1)); }); });
(void)({ const Value t144130 = P14_63222; ({ const Value t144131[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_63225}; invoke(t144130, NM(204), SITE(96204), t144131, uint32_t(5)); }); });
{ double y_63226 = 0.0;
for (; (y_63226 < 2.0); (y_63226 = (y_63226 + 1.0))) {
{ double e_63227 = 0.0;
for (; (e_63227 < 5.0); (e_63227 = (e_63227 + 1.0))) {
(void)({ const Value t144134 = P14_63222; ({ const Value t144135[] = {listed({listed({Value((((-6.6) + (e_63227 * 3.0)) - 0.4)), Value((2.0 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) - 0.4)), Value((3.0 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) - 0.4)), Value((3.6 + (y_63226 * 3.0))), Value(((-6.6) + (e_63227 * 3.0))), Value((3.7 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) + 0.4)), Value((3.6 + (y_63226 * 3.0))), Value((((-6.6) + (e_63227 * 3.0)) + 0.4)), Value((3.0 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) + 0.4)), Value((2.0 + (y_63226 * 3.0)))})}), ({ const Value t144136[] = {K_63218, ({ const Value t144137[] = {Value(({ double t144138 = (10.0 + e_63227); (t144138 + (y_63226 * 5.0)); }))}; call(r_63221, undefined, t144137, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144136, uint32_t(3)); })}; invoke(t144134, NM(456), SITE(96205), t144135, uint32_t(2)); }); });
} }
} }
for (Walk t144139(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t144139.next();) { const Value t144140 = listOf(t144139.now()); Value a2_63228 = element(t144140, 0.0); Value h4_63229 = element(t144140, 1.0);
{
(void)({ const Value t144141 = P14_63222; ({ const Value t144142[] = {listed({listed({Value((num(a2_63228) - 2.6)), Value(0.0)}), listed({Value((num(a2_63228) - 1.9)), h4_63229}), listed({add(a2_63228, Value(1.9)), h4_63229}), listed({add(a2_63228, Value(2.6)), Value(0.0)})}), col_63224}; invoke(t144141, NM(203), SITE(96206), t144142, uint32_t(2)); }); });
for (Walk t144143(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t144143.next();) { Value d_63230 = t144143.now();
(void)({ const Value t144144 = P14_63222; ({ const Value t144145[] = {listed({listed({add(a2_63228, d_63230), h4_63229}), listed({add(add(a2_63228, d_63230), Value(0.1)), add(h4_63229, Value(0.9))}), listed({add(add(a2_63228, d_63230), Value(0.55)), add(h4_63229, Value(1.3))}), listed({add(add(a2_63228, d_63230), Value(1.0)), add(h4_63229, Value(0.9))}), listed({add(add(a2_63228, d_63230), Value(1.1)), h4_63229})}), col_63224}; invoke(t144144, NM(203), SITE(96207), t144145, uint32_t(2)); }); });
}
if (less(get(T4_63220, NM(191), SITE(96208)), Value(2.4), 1)) {
{
(void)({ const Value t144146 = P14_63222; ({ const Value t144147[] = {listed({listed({listed({Value((num(a2_63228) - 1.8)), Value((num(h4_63229) - 0.7))}), listed({add(a2_63228, Value(1.8)), Value((num(h4_63229) - 0.7))})}), listed({listed({Value((num(a2_63228) - 1.9)), Value((num(h4_63229) - 3.0))}), listed({add(a2_63228, Value(1.9)), Value((num(h4_63229) - 3.0))})})}), ({ const Value t144148[] = {K_63218, Value(0.26)}; call(G.shade6_2026, undefined, t144148, uint32_t(2)); }), Value(0.9)}; invoke(t144146, NM(205), SITE(96209), t144147, uint32_t(3)); }); });
{ double e_63231 = 0.0;
for (; (e_63231 < 3.0); (e_63231 = (e_63231 + 1.0))) {
(void)({ const Value t144150 = P14_63222; ({ const Value t144151[] = {listed({listed({Value(({ double t144152 = (num(a2_63228) - 1.4); (t144152 + (e_63231 * 1.1)); })), Value((num(h4_63229) - 2.6))}), listed({Value(({ double t144153 = (num(a2_63228) - 0.9); (t144153 + (e_63231 * 1.1)); })), Value((num(h4_63229) - 1.1))}), listed({Value(({ double t144154 = (num(a2_63228) - 0.4); (t144154 + (e_63231 * 1.1)); })), Value((num(h4_63229) - 2.6))})}), ({ const Value t144155[] = {K_63218, Value(0.24)}; call(G.shade6_2026, undefined, t144155, uint32_t(2)); }), Value(false)}; invoke(t144150, NM(203), SITE(96210), t144151, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144156 = P14_63222; ({ const Value t144157[] = {Value((num(a2_63228) - 0.3)), Value((num(h4_63229) * 0.55)), Value(0.6), Value(0.9), ({ const Value t144158[] = {K_63218, ({ const Value t144159[] = {add(a2_63228, Value(40.0))}; call(r_63221, undefined, t144159, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144158, uint32_t(3)); })}; invoke(t144156, NM(204), SITE(96211), t144157, uint32_t(5)); }); });
}
}
(void)({ const Value t144160 = P14_63222; ({ const Value t144161[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t144162 = T4_63220; ({ const Value t144163[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144162, NM(197), SITE(96212), t144163, uint32_t(1)); }); })}; invoke(t144160, NM(456), SITE(96213), t144161, uint32_t(2)); }); });
for (Walk t144164(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t144164.next();) { Value a2_63232 = t144164.now();
(void)({ Value t144167 = ({ Value t144165 = get(i_63219, NM(81), SITE(96214)); add(t144165, Value((num(get(P14_63222, NM(85), SITE(96215))) * num(a2_63232)))); }); Value t144168 = add(get(i_63219, NM(74), SITE(96216)), Value(1.0)); double t144169 = (8.0 + (4.0 * num(({ const Value t144166[] = {add(a2_63232, Value(50.0))}; call(r_63221, undefined, t144166, uint32_t(1)); })))); double t144170 = double(i32(num(a2_63232)) & i32(7.0)); f2458(K_63218, TX(7329), t144167, t144168, Value(t144169), Value(t144170), get(T4_63220, NM(197), SITE(96217)), undefined, undefined); });
}
return undefined;
}
// function 72655
Value w10196(const Call& c) { (void)c;     Value __63427 = c[0]; Value e_63428 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63428) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_63428) * 3.44))), Value(14.6)})});
}
// minttea 72898
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63593 = c[0]; Value q2_63594 = c[1]; Value T4_63595 = c[2]; 
Value P14_63596 = ({ const Value t145308[] = {K_63593, get(T4_63595, NM(0), SITE(96926)), get(T4_63595, NM(33), SITE(96927)), get(T4_63595, NM(191), SITE(96928)), get(T4_63595, NM(196), SITE(96929))}; call(G.pen4_1916, undefined, t145308, uint32_t(5)); }); Value f3_63597 = get(T4_63595, NM(134), SITE(96930));
(void)({ const Value t145309 = T4_63595; ({ const Value t145310[] = {get(T4_63595, NM(0), SITE(96931)), get(T4_63595, NM(33), SITE(96932)), Value(2.2)}; invoke(t145309, NM(281), SITE(96933), t145310, uint32_t(3)); }); });
(void)({ const Value t145311 = P14_63596; ({ const Value t145312[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t145313[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_63597, undefined, t145313, uint32_t(1)); })}; invoke(t145311, NM(203), SITE(96934), t145312, uint32_t(2)); }); });
(void)({ const Value t145314 = P14_63596; ({ const Value t145315[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t145316[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_63597, undefined, t145316, uint32_t(1)); }), Value(1.3)}; invoke(t145314, NM(205), SITE(96935), t145315, uint32_t(3)); }); });
(void)({ const Value t145317 = P14_63596; ({ const Value t145318[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t145319[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_63597, undefined, t145319, uint32_t(1)); })}; invoke(t145317, NM(204), SITE(96936), t145318, uint32_t(5)); }); });
(void)({ const Value t145320 = P14_63596; ({ const Value t145321[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_63595, NM(196), SITE(96937)), Value(0.8)}; invoke(t145320, NM(205), SITE(96938), t145321, uint32_t(3)); }); });
(void)({ const Value t145322 = P14_63596; ({ const Value t145323[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t145324[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_63597, undefined, t145324, uint32_t(1)); })}; invoke(t145322, NM(203), SITE(96939), t145323, uint32_t(2)); }); });
(void)({ const Value t145325 = P14_63596; ({ const Value t145326[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t145327[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_63597, undefined, t145327, uint32_t(1)); })}; invoke(t145325, NM(207), SITE(96940), t145326, uint32_t(4)); }); });
for (Walk t145328(listed({Value(0.18), Value(0.3)})); t145328.next();) { Value a2_63598 = t145328.now();
(void)({ const Value t145329 = P14_63596; ({ const Value t145330[] = {a2_63598, Value(0.56), Value(0.08), Value(0.16), ({ const Value t145331[] = {listed({Value(126.0), Value(156.0), Value(92.0)})}; call(f3_63597, undefined, t145331, uint32_t(1)); }), Value(false)}; invoke(t145329, NM(204), SITE(96941), t145330, uint32_t(6)); }); });
}
(void)({ const Value t145332 = K_63593; ({ const Value t145333[] = {Value((num(get(q2_63594, NM(81), SITE(96942))) - 1.2)), get(q2_63594, NM(74), SITE(96943)), ({ Obj* t145334 = object(3); copyInto(t145334, ({ const Value t145335 = K_63593; ({ const Value t145336[] = {get(q2_63594, NM(78), SITE(96944))}; invoke(t145335, NM(323), SITE(96945), t145336, uint32_t(1)); }); })); t145334->put(NM(84), TX(847)); t145334->put(NM(85), Value(1.0)); Value{t145334}; })}; invoke(t145332, NM(96), SITE(96946), t145333, uint32_t(3)); }); });
(void)({ const Value t145337 = K_63593; ({ const Value t145338[] = {add(get(q2_63594, NM(81), SITE(96947)), Value(1.3)), get(q2_63594, NM(74), SITE(96948)), ({ Obj* t145339 = object(4); copyInto(t145339, ({ const Value t145340 = K_63593; ({ const Value t145341[] = {add(get(q2_63594, NM(78), SITE(96949)), Value(1.0))}; invoke(t145340, NM(323), SITE(96950), t145341, uint32_t(1)); }); })); t145339->put(NM(84), TX(847)); t145339->put(NM(85), Value((-1.0))); t145339->put(NM(10), TX(606)); Value{t145339}; })}; invoke(t145337, NM(96), SITE(96951), t145338, uint32_t(3)); }); });
(void)({ Value t145342 = add(get(q2_63594, NM(81), SITE(96952)), Value(3.3)); Value t145343 = get(q2_63594, NM(74), SITE(96953)); f2732(K_63593, t145342, t145343, add(get(q2_63594, NM(78), SITE(96954)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// roll2 73043
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63715 = c[0]; Value k_63716 = c[1]; Value X_63717 = c[2]; Value z_63718 = c[3]; 
return Value(({ double t145620 = ({ double t145618 = (num(({ const Value t145616[] = {sd_63715, k_63716, Value((num(X_63717) / ((num(z_63718) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t145616, uint32_t(3)); })) * 0.6); (t145618 + (num(({ const Value t145617[] = {sd_63715, add(k_63716, Value(40.0)), Value((num(X_63717) / ((num(z_63718) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t145617, uint32_t(3)); })) * 0.28)); }); (t145620 + (num(({ const Value t145619[] = {sd_63715, add(k_63716, Value(80.0)), Value((num(X_63717) / ((num(z_63718) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t145619, uint32_t(3)); })) * 0.12)); }));
}
// dry 73099
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value d_63819 = c[0]; 
return Value((0.34 * (num(({ const Value t145732[] = {d_63819}; call(G.green2_2058, undefined, t145732, uint32_t(1)); })) - 0.72)));
}
// species 73800
Value w10287(const Call& c) { (void)c;     Value r_63842 = c[0]; 
return (less(r_63842, Value(0.56), 0) ? listed({TX(7355), Value(1.0), Value(2.6)}) : (less(r_63842, Value(0.7), 0) ? listed({TX(7214), Value(1.2), Value(2.6)}) : (less(r_63842, Value(0.84), 0) ? listed({TX(77), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.6), Value(2.0)}))));
}
// snow 74910
Value w10397(const Call& c) { (void)c;      
return Value(9000.0);
}
// walk 75729
Value w10434(const Call& c) { (void)c;     Value K_64280 = c[0]; Value x_64281 = c[1]; Value z_64282 = c[2]; Value seed2_64283 = c[3]; Value dir_64284 = c[4]; Value u_64285 = c[5]; Value t146716 = c[6]; if (t146716.undef()) t146716 = Value(object()); Value o_64286 = t146716; 
return ({ const Value t146717 = K_64280; ({ const Value t146718[] = {add(x_64281, Value((num(dir_64284) * num(u_64285)))), z_64282, ({ Obj* t146719 = object(4); copyInto(t146719, ({ const Value t146720 = K_64280; ({ const Value t146721[] = {seed2_64283}; invoke(t146720, NM(323), SITE(97728), t146721, uint32_t(1)); }); })); t146719->put(NM(85), dir_64284); t146719->put(NM(79), Value((num(add(Value((num(get(K_64280, NM(94), SITE(97729))) * 1.15)), seed2_64283)) * 4.6))); copyInto(t146719, o_64286); Value{t146719}; })}; invoke(t146717, NM(96), SITE(97730), t146718, uint32_t(3)); }); });
}
// palmetto 75879
Value w10456(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146907[] = {G.palmetto_2168}; call(G.soft4_2171, undefined, t146907, uint32_t(1)); });
}
// kayaks 77437
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65273 = c[0]; Value q2_65274 = c[1]; Value T4_65275 = c[2]; 
{ double j_65276 = 0.0;
for (; (j_65276 < 2.0); (j_65276 = (j_65276 + 1.0))) {
{
Value z_65277 = ({ Value t149687 = get(q2_65274, NM(74), SITE(99491)); add(t149687, Value((j_65276 * 9.0))); }); double m3_65278 = ({ Value t149688 = get(K_65273, NM(154), SITE(99492)); (num(t149688) / num(add(z_65277, get(K_65273, NM(249), SITE(99493))))); }); Value X_65279 = ({ Value t149694 = get(q2_65274, NM(81), SITE(99494)); add(t149694, element(({ const Value t149689[] = {Value(({ Value t149693 = ({ Value t149692 = get(K_65273, NM(94), SITE(99495)); add(t149692, Value((num(({ const Value t149690 = T4_65275; ({ const Value t149691[] = {Value(1.0)}; invoke(t149690, NM(97), SITE(99496), t149691, uint32_t(1)); }); })) * 60.0))); }); (num(t149693) - (j_65276 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2186, undefined, t149689, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t149695 = get(K_65273, NM(62), SITE(99497)); ({ const Value t149696[] = {X_65279, z_65277}; invoke(t149695, NM(6), SITE(99498), t149696, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_65280 = ({ const Value t149697[] = {K_65273, ({ const Value t149698 = K_65273; ({ const Value t149699[] = {X_65279, z_65277}; invoke(t149698, NM(260), SITE(99499), t149699, uint32_t(2)); }); }), ({ const Value t149700 = K_65273; ({ const Value t149701[] = {Value(0.0), z_65277}; invoke(t149700, NM(261), SITE(99500), t149701, uint32_t(2)); }); }), Value(m3_65278), get(T4_65275, NM(196), SITE(99501))}; call(G.pen4_1916, undefined, t149697, uint32_t(5)); }); double s2_65281 = std::sin(({ double t149702 = (num(get(K_65273, NM(94), SITE(99502))) * 2.2); (t149702 + j_65276); }));
(void)({ const Value t149703 = P14_65280; ({ const Value t149704[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t149705 = T4_65275; ({ const Value t149706[] = {(truthy(j_65276) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t149705, NM(134), SITE(99503), t149706, uint32_t(1)); }); })}; invoke(t149703, NM(456), SITE(99504), t149704, uint32_t(2)); }); });
(void)({ const Value t149707 = P14_65280; ({ const Value t149708[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t149709 = T4_65275; ({ const Value t149710[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t149709, NM(134), SITE(99505), t149710, uint32_t(1)); }); }), Value(false)}; invoke(t149707, NM(204), SITE(99506), t149708, uint32_t(6)); }); });
(void)({ const Value t149711 = P14_65280; ({ const Value t149712[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t149713 = T4_65275; ({ const Value t149714[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t149713, NM(134), SITE(99507), t149714, uint32_t(1)); }); }), Value(false)}; invoke(t149711, NM(207), SITE(99508), t149712, uint32_t(5)); }); });
(void)({ const Value t149715 = P14_65280; ({ const Value t149716[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_65281)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_65281)))})})}), get(T4_65275, NM(196), SITE(99509)), Value(1.2)}; invoke(t149715, NM(205), SITE(99510), t149716, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77946
Value w10611(const Call& c) { (void)c;   const Value g_65531 = c.fn->held_()[0];   
return call(g_65531, undefined, nullptr, uint32_t(0));
}
// raccoons 80196
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_66764 = c[0]; Value q2_66765 = c[1]; Value T4_66766 = c[2]; 
Value P14_66767 = ({ const Value t154199[] = {K_66764, T4_66766}; call(G.S0_2259, undefined, t154199, uint32_t(2)); }); Value f3_66768 = get(T4_66766, NM(134), SITE(102040));
(void)({ const Value t154200 = P14_66767; ({ const Value t154201[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t154202[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_66768, undefined, t154202, uint32_t(1)); })}; invoke(t154200, NM(203), SITE(102041), t154201, uint32_t(2)); }); });
(void)({ const Value t154203 = P14_66767; ({ const Value t154204[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t154205[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_66768, undefined, t154205, uint32_t(1)); })}; invoke(t154203, NM(203), SITE(102042), t154204, uint32_t(2)); }); });
{ double e_66769 = 0.0;
for (; (e_66769 < 3.0); (e_66769 = (e_66769 + 1.0))) {
{
Value a2_66770 = ({ Value t154207 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t154207, e_66769); }); double b_66771 = ((e_66769 == 1.0) ? 0.92 : 0.0); double d_66772 = ((e_66769 == 2.0) ? (-1.0) : 1.0); Value g_66773 = ({ const Value t154208[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_66768, undefined, t154208, uint32_t(1)); });
(void)({ const Value t154209 = P14_66767; ({ const Value t154210[] = {listed({listed({Value((num(a2_66770) - (0.3 * d_66772))), Value(b_66771)}), listed({Value((num(a2_66770) - (0.36 * d_66772))), Value((b_66771 + 0.36)), a2_66770, Value((b_66771 + 0.34))}), listed({add(a2_66770, Value((0.3 * d_66772))), Value((b_66771 + 0.3)), add(a2_66770, Value((0.28 * d_66772))), Value(b_66771)})}), g_66773}; invoke(t154209, NM(456), SITE(102043), t154210, uint32_t(2)); }); });
double h4_66774 = ((b_66771 + 0.34) + (0.03 * std::sin(({ double t154211 = (num(get(K_66764, NM(94), SITE(102044))) * 2.0); (t154211 + e_66769); })))); double W6_66775 = Jmax(1.6, (0.12 * num(get(T4_66766, NM(191), SITE(102045)))));
(void)({ const Value t154212 = P14_66767; ({ const Value t154213[] = {listed({listed({add(a2_66770, Value((0.2 * d_66772))), Value((h4_66774 + 0.06))}), listed({add(a2_66770, Value((0.22 * d_66772))), Value((h4_66774 + 0.2))}), listed({add(a2_66770, Value((0.3 * d_66772))), Value((h4_66774 + 0.1))})}), g_66773}; invoke(t154212, NM(203), SITE(102046), t154213, uint32_t(2)); }); });
(void)({ const Value t154214 = P14_66767; ({ const Value t154215[] = {listed({listed({add(a2_66770, Value((0.32 * d_66772))), Value((h4_66774 + 0.1))}), listed({add(a2_66770, Value((0.38 * d_66772))), Value((h4_66774 + 0.19))}), listed({add(a2_66770, Value((0.4 * d_66772))), Value((h4_66774 + 0.06))})}), g_66773}; invoke(t154214, NM(203), SITE(102047), t154215, uint32_t(2)); }); });
(void)({ const Value t154216 = P14_66767; ({ const Value t154217[] = {listed({listed({add(a2_66770, Value((0.18 * d_66772))), Value((h4_66774 + 0.02))}), listed({add(a2_66770, Value((0.28 * d_66772))), Value((h4_66774 + 0.12))}), listed({add(a2_66770, Value((0.4 * d_66772))), Value((h4_66774 + 0.08))}), listed({add(a2_66770, Value((0.52 * d_66772))), Value((h4_66774 - 0.06))}), listed({add(a2_66770, Value((0.34 * d_66772))), Value((h4_66774 - 0.11))}), listed({add(a2_66770, Value((0.2 * d_66772))), Value((h4_66774 - 0.08))})}), g_66773}; invoke(t154216, NM(203), SITE(102048), t154217, uint32_t(2)); }); });
(void)({ const Value t154218 = P14_66767; ({ const Value t154219[] = {listed({listed({add(a2_66770, Value((0.26 * d_66772))), Value((h4_66774 + 0.05))}), listed({add(a2_66770, Value((0.42 * d_66772))), Value((h4_66774 + 0.04))}), listed({add(a2_66770, Value((0.44 * d_66772))), Value((h4_66774 - 0.02))}), listed({add(a2_66770, Value((0.28 * d_66772))), Value((h4_66774 - 0.02))})}), ({ const Value t154220[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_66768, undefined, t154220, uint32_t(1)); }), Value(false)}; invoke(t154218, NM(203), SITE(102049), t154219, uint32_t(3)); }); });
(void)({ const Value t154221 = P14_66767; ({ const Value t154222[] = {listed({listed({listed({Value((num(a2_66770) - (0.3 * d_66772))), Value((b_66771 + 0.1))}), listed({Value((num(a2_66770) - (0.68 * d_66772))), Value((b_66771 + 0.16))})})}), g_66773, Value(W6_66775)}; invoke(t154221, NM(205), SITE(102050), t154222, uint32_t(3)); }); });
(void)({ const Value t154223 = P14_66767; ({ const Value t154224[] = {({ const Value t154225 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t154226[] = {Value(function(w10798, "", 1, {a2_66770, Value(d_66772), Value(b_66771)}, 2))}; invoke(t154225, NM(41), SITE(102051), t154226, uint32_t(1)); }); }), ({ const Value t154227[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_66768, undefined, t154227, uint32_t(1)); }), Value(W6_66775)}; invoke(t154223, NM(205), SITE(102052), t154224, uint32_t(3)); }); });
if (less(get(K_66764, NM(1134), SITE(102053)), Value(0.3), 1)) {
{
(void)({ Value t154231 = get(K_66764, NM(99), SITE(102055)); ({ const Value t154230 = ({ const Value t154228 = K_66764; ({ const Value t154229[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t154228, NM(188), SITE(102054), t154229, uint32_t(2)); }); }); set(t154231, NM(49), t154230, SITE(102056)); t154230; }); });
(void)({ const Value t154232 = get(K_66764, NM(99), SITE(102057)); ({ const Value t154233[] = {({ const Value t154234 = P14_66767; ({ const Value t154235[] = {add(a2_66770, Value((0.32 * d_66772)))}; invoke(t154234, NM(76), SITE(102058), t154235, uint32_t(1)); }); }), ({ const Value t154236 = P14_66767; ({ const Value t154237[] = {Value((b_66771 + 0.37))}; invoke(t154236, NM(198), SITE(102059), t154237, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t154232, NM(235), SITE(102060), t154233, uint32_t(4)); }); });
}
}
}
} }
{ double e_66777 = 0.0;
for (; (e_66777 < 4.0); (e_66777 = (e_66777 + 1.0))) {
(void)({ const Value t154239 = P14_66767; ({ const Value t154240[] = {Value(((-1.8) + (e_66777 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t154241[] = {({ Value t154242 = G.LOUD_2251; element(t154242, e_66777); })}; call(f3_66768, undefined, t154241, uint32_t(1)); }), Value(false)}; invoke(t154239, NM(204), SITE(102061), t154240, uint32_t(6)); }); });
} }
return undefined;
}
// glades 80623
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value X_66951 = c[0]; Value z_66952 = c[1]; Value base9_66953 = c[2]; Value k_66954 = c[3]; Value sd_66955 = c[4]; 
Value q2_66956 = ({ const Value t154639[] = {sd_66955, add(Value(1440.0), k_66954), Value((num(X_66951) / ((num(z_66952) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t154639, uint32_t(3)); }); double up6_66957 = Jmax(0.0, (num(base9_66953) - 5.5));
if (less(z_66952, Value(58.0), 0)) {
return Value(({ double t154640 = ((G.CANAL_2296 + 1.0) + up6_66957); Jmax(t154640, ((num(base9_66953) - 1.0) - (up6_66957 * 0.2))); }));
}
if (less(z_66952, Value(78.0), 0)) {
return Value(((G.CANAL_2296 + up6_66957) - 1.5));
}
return Value(({ double t154643 = (({ double t154642 = G.CANAL_2296; (t154642 + (up6_66957 * num(({ const Value t154641[] = {z_66952, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t154641, uint32_t(3)); })))); }) + 0.5); (t154643 + (0.22 * num(q2_66956))); }));
}
// species 81137
Value w10876(const Call& c) { (void)c;     Value r_66993 = c[0]; 
return (less(r_66993, Value(0.4), 0) ? listed({TX(7629), Value(6.0), Value(13.0)}) : (less(r_66993, Value(0.62), 0) ? listed({TX(1907), Value(3.4), Value(6.0)}) : (less(r_66993, Value(0.84), 0) ? listed({TX(1916), Value(5.0), Value(9.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// spot2 81558
Value w10905(const Call& c) { (void)c;     Value w_67050 = c[0]; Value s2_67051 = c[1]; 
Value c2_67052 = ({ const Value t154726 = w_67050; ({ const Value t154727[] = {s2_67051}; invoke(t154726, NM(64), SITE(102388), t154727, uint32_t(1)); }); });
return ({ const Value t154735 = ({ const Value t154734 = ({ Value t154729; t154729 = ({ const Value t154730 = get(c2_67052, NM(1108), SITE(102389)); if (t154730.none()) goto L154728; get(t154730, NM(2827), SITE(102390)); }); L154728: t154729; }); truthy(t154734) ? t154734 : ({ Value t154732; t154732 = ({ const Value t154733 = get(c2_67052, NM(813), SITE(102391)); if (t154733.none()) goto L154731; get(t154733, NM(2827), SITE(102392)); }); L154731: t154732; }); }); truthy(t154735) ? t154735 : null; });
}
// fresh2 81589
Value w10911(const Call& c) { (void)c;     Value q2_67071 = c[0]; 
return made(SHAPE(1682), {q2_67071, ({ const Value t154752 = get(q2_67071, NM(1547), SITE(102409)); ({ const Value t154753[] = {Value(function(w10912, "", 0, {}, 2))}; invoke(t154752, NM(41), SITE(102410), t154753, uint32_t(1)); }); }), ({ const Value t154754 = get(q2_67071, NM(1547), SITE(102411)); ({ const Value t154755[] = {Value(function(w10913, "", 0, {}, 2))}; invoke(t154754, NM(41), SITE(102412), t154755, uint32_t(1)); }); }), ({ const Value t154756 = global(NM(126), SITE(102413)); ({ const Value t154757[] = {made(SHAPE(9), {get(q2_67071, NM(1548), SITE(102414))}), Value(function(w10914, "", 2, {q2_67071}, 2))}; invoke(t154756, NM(127), SITE(102415), t154757, uint32_t(2)); }); }), ({ const Value t154758[] = {get(q2_67071, NM(1548), SITE(102416))}; construct(global(NM(485), SITE(102417)), t154758, uint32_t(1)); }), ({ const Value t154759[] = {get(q2_67071, NM(1548), SITE(102418))}; construct(global(NM(996), SITE(102419)), t154759, uint32_t(1)); }), ({ const Value t154760 = get(q2_67071, NM(1547), SITE(102420)); ({ const Value t154761[] = {Value(function(w10915, "", 0, {}, 2))}; invoke(t154760, NM(41), SITE(102421), t154761, uint32_t(1)); }); }), construct(global(NM(369), SITE(102422)), nullptr, uint32_t(0)), ({ const Value t154762[] = {lengthOf(get(q2_67071, NM(1547), SITE(102423)), SITE(102424))}; construct(global(NM(1144), SITE(102425)), t154762, uint32_t(1)); }), ({ const Value t154763[] = {lengthOf(get(q2_67071, NM(1547), SITE(102426)), SITE(102427))}; construct(global(NM(1144), SITE(102428)), t154763, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t154764[] = {get(q2_67071, NM(1548), SITE(102429))}; construct(global(NM(485), SITE(102430)), t154764, uint32_t(1)); }), Value(0.0)});
}
// function 82161
Value w10967(const Call& c) { (void)c;     Value v_67309 = c[0]; Value i_67310 = c[1]; 
return (truthy(double(i32(num(i_67310)) & i32(1.0))) ? v_67309 : Value((-num(v_67309))));
}
// function 84053
Value w11146(const Call& c) { (void)c;   const Value K_68072 = c.fn->held_()[0]; const Value U2_68074 = c.fn->held_()[1];  Value q2_68078 = c[0]; 
return ({ const Value t156812 = K_68072; ({ const Value t156813[] = {({ const Value t156814 = U2_68074; ({ const Value t156815[] = {q2_68078}; invoke(t156814, NM(601), SITE(103586), t156815, uint32_t(1)); }); })}; invoke(t156812, NM(188), SITE(103587), t156813, uint32_t(1)); }); });
}
// pipe 85426
Value w11183(const Call& c) { (void)c;     Value B8_68168 = c[0]; Value y_68169 = c[1]; Value q2_68170 = c[2]; Value w_68171 = c[3]; 
(void)({ const Value t156958 = B8_68168; ({ const Value t156959[] = {listed({listed({Value((-6.0)), y_68169}), listed({Value(6.0), y_68169})}), q2_68170, w_68171}; invoke(t156958, NM(195), SITE(103694), t156959, uint32_t(3)); }); });
(void)({ const Value t156960 = B8_68168; ({ const Value t156961[] = {listed({listed({Value((-6.0)), add(y_68169, Value((num(w_68171) * 0.24)))}), listed({Value(6.0), add(y_68169, Value((num(w_68171) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_68171) * 0.16)), Value(0.7)}; invoke(t156960, NM(195), SITE(103695), t156961, uint32_t(4)); }); });
{ double x_68172 = (-5.0);
for (; (x_68172 < 6.0); (void)(x_68172 = (x_68172 + 3.4))) {
(void)({ const Value t156963 = B8_68168; ({ const Value t156964[] = {Value(x_68172), Value((num(y_68169) - (num(w_68171) * 0.7))), Value(0.16), Value((num(w_68171) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t156963, NM(204), SITE(103696), t156964, uint32_t(6)); }); });
} }
return undefined;
}
// stroll 87743
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69067 = c[0]; Value q2_69068 = c[1]; Value T4_69069 = c[2]; 
const Value t159457 = q2_69068; needObject(t159457); Value r_69070 = get(t159457, NM(97), SITE(105096)); double v_69071 = 0.95; double half5_69072 = (14.0 + (12.0 * num(({ const Value t159458[] = {Value(2.0)}; call(r_69070, undefined, t159458, uint32_t(1)); })))); const Value t159462 = listOf(({ const Value t159459[] = {({ Value t159461 = get(K_69067, NM(94), SITE(105097)); add(t159461, Value((300.0 * num(({ const Value t159460[] = {Value(1.0)}; call(r_69070, undefined, t159460, uint32_t(1)); }))))); }), Value(v_69071), Value(half5_69072)}; call(G.turn2_2577, undefined, t159459, uint32_t(3)); })); Value u_69073 = element(t159462, 0.0); Value dir_69074 = element(t159462, 1.0); double id_69075 = ((num(get(q2_69068, NM(78), SITE(105098))) * 7.0) + 5.0); Value kind3_69076 = ({ Value t159465 = G.STROLL_2582; element(t159465, std::floor(({ Value t159464 = ({ const Value t159463[] = {Value(3.0)}; call(r_69070, undefined, t159463, uint32_t(1)); }); (num(t159464) * num(lengthOf(G.STROLL_2582, SITE(105099)))); }))); }); double k_69077 = (less(({ const Value t159466[] = {Value(4.0)}; call(r_69070, undefined, t159466, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_69078 = add(get(q2_69068, NM(81), SITE(105100)), u_69073); Value D9_69079 = add(X_69078, Value((num(dir_69074) * (1.15 + (0.25 * std::sin(((num(get(K_69067, NM(94), SITE(105101))) * 0.5) + id_69075))))))); double eat_69080 = (num(({ const Value t159467[] = {Value(std::sin(((num(get(K_69067, NM(94), SITE(105102))) * 0.31) + id_69075))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t159467, uint32_t(3)); })) * 0.8); Value P14_69081 = ({ const Value t159468 = element(G.PACE_954, kind3_69076); truthy(t159468) ? t159468 : Value((num(get(element(G.BEASTS_772, kind3_69076), NM(401), SITE(105103))) * 0.85)); }); double m3_69082 = ({ Value t159470 = get(K_69067, NM(154), SITE(105104)); (num(t159470) / num(({ Value t159469 = get(q2_69068, NM(74), SITE(105105)); add(t159469, get(K_69067, NM(249), SITE(105106))); }))); });
(void)({ const Value t159471[] = {K_69067, X_69078, get(q2_69068, NM(74), SITE(105107)), made(SHAPE(1743), {dir_69074, Value(id_69075), ({ const double t159472 = k_69077; truthy(t159472) ? Value(t159472) : ({ 0.0; undefined; }); }), Value(({ double t159474 = (((num(get(K_69067, NM(94), SITE(105108))) * v_69071) / 0.72) * M_PI); (t159474 / ({ const double t159473 = k_69077; truthy(t159473) ? t159473 : 1.0; })); }))})}; call(G.who_2584, undefined, t159471, uint32_t(4)); });
if (less(({ const Value t159475[] = {Value(5.0)}; call(r_69070, undefined, t159475, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159476[] = {K_69067, Value((num(X_69078) - (num(dir_69074) * 1.1))), add(get(q2_69068, NM(74), SITE(105109)), Value(0.3)), made(SHAPE(1744), {dir_69074, Value((id_69075 + 1.0)), Value(((((num(get(K_69067, NM(94), SITE(105110))) * v_69071) / 0.72) * M_PI) + 1.0))})}; call(G.who_2584, undefined, t159476, uint32_t(4)); });
}
(void)({ double t159478 = (num(get(q2_69068, NM(74), SITE(105111))) - 0.1); f3174(K_69067, D9_69079, t159478, kind3_69076, id_69075, made(SHAPE(1745), {dir_69074, Value(({ double t159477 = ((num(get(K_69067, NM(94), SITE(105112))) * v_69071) / num(P14_69081)); (t159477 * G.TAU49_2562); })), Value(eat_69080)})); });
const Value t159479 = K_69067; needObject(t159479); Value c2_69084 = get(t159479, NM(99), SITE(105113)); Value a2_69085 = listed({({ Value t159482 = ({ const Value t159480 = K_69067; ({ const Value t159481[] = {X_69078, get(q2_69068, NM(74), SITE(105114))}; invoke(t159480, NM(260), SITE(105115), t159481, uint32_t(2)); }); }); add(t159482, Value(((num(dir_69074) * 0.14) * m3_69082))); }), Value(({ Value t159484 = f11337(X_69078, K_69067, q2_69068); (num(t159484) - ((0.86 * m3_69082) * ({ const double t159483 = k_69077; truthy(t159483) ? t159483 : 1.0; }))); }))}); Value b_69086 = listed({({ Value t159487 = ({ const Value t159485 = K_69067; ({ const Value t159486[] = {D9_69079, get(q2_69068, NM(74), SITE(105116))}; invoke(t159485, NM(260), SITE(105117), t159486, uint32_t(2)); }); }); add(t159487, Value(((num(dir_69074) * 0.12) * m3_69082))); }), Value(({ Value t159488 = f11337(D9_69079, K_69067, q2_69068); (num(t159488) - ((num(get(element(G.BEASTS_772, kind3_69076), NM(401), SITE(105118))) * 0.8) * m3_69082)); }))});
(void)({ const Value t159489 = c2_69084; invoke(t159489, NM(132), SITE(105119), nullptr, uint32_t(0)); });
(void)({ const Value t159490 = c2_69084; ({ Arr* t159491 = array(1); spread(t159491, a2_69085); const Value t159491r = invoke(t159490, NM(139), SITE(105120), t159491->a, uint32_t(t159491->n)); keep(t159491); t159491r; }); });
(void)({ const Value t159492 = c2_69084; ({ Arr* t159493 = array(3); t159493->push(Value((num(({ Value t159494 = element(a2_69085, 0.0); add(t159494, element(b_69086, 0.0)); })) / 2.0))); t159493->push(Value((({ Value t159495 = element(a2_69085, 1.0); Jmax(num(t159495), num(element(b_69086, 1.0))); }) + (0.08 * m3_69082)))); spread(t159493, b_69086); const Value t159493r = invoke(t159492, NM(322), SITE(105121), t159493->a, uint32_t(t159493->n)); keep(t159493); t159493r; }); });
(void)({ const Value t159502 = ({ const Value t159496 = K_69067; ({ const Value t159497[] = {({ const Value t159498 = K_69067; ({ const Value t159499[] = {({ const Value t159500 = get(K_69067, NM(190), SITE(105122)); ({ const Value t159501[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t159500, NM(229), SITE(105123), t159501, uint32_t(1)); }); }), get(get(K_69067, NM(190), SITE(105124)), NM(62), SITE(105125)), Value(0.2)}; invoke(t159498, NM(189), SITE(105126), t159499, uint32_t(3)); }); })}; invoke(t159496, NM(188), SITE(105127), t159497, uint32_t(1)); }); }); set(c2_69084, NM(131), t159502, SITE(105128)); t159502; });
(void)({ const double t159503 = Jmax(0.9, (0.02 * m3_69082)); set(c2_69084, NM(135), Value(t159503), SITE(105129)); t159503; });
(void)({ const Value t159504 = c2_69084; invoke(t159504, NM(136), SITE(105130), nullptr, uint32_t(0)); });
(void)({ T4_69069; undefined; });
return undefined;
}
// iceblock 87983
Value w11356(const Call& c) { (void)c;     Value q2_69201 = c[0]; 
return ({ const Value t159834[] = {Value(5.0), Value(function(w11357, "", 1, {}, 2))}; call(q2_69201, undefined, t159834, uint32_t(2)); });
}
// function 88335
Value w11402(const Call& c) { Globals& G = *now_; (void)c;   const Value g_69318 = c.fn->held_()[0]; const Value w_69319 = c.fn->held_()[1];  Value d_69320 = c[0]; 
return ({ const Value t159971[] = {g_69318, w_69319, Value(({ Value t159974 = ({ const Value t159972[] = {d_69320, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t159972, uint32_t(3)); }); Jmax(num(t159974), (1.0 - num(({ const Value t159973[] = {d_69320, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t159973, uint32_t(3)); })))); }))}; call(G.rgb4_2634, undefined, t159971, uint32_t(3)); });
}
// campers 91864
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value K_70509 = c[0]; Value i_70510 = c[1]; Value T4_70511 = c[2]; 
Value P14_70512 = ({ const Value t162453[] = {K_70509, T4_70511}; call(G.at6_2743, undefined, t162453, uint32_t(2)); }); Value f3_70513 = ({ const Value t162454[] = {K_70509}; call(G.near6_1913, undefined, t162454, uint32_t(1)); }); Value s2_70514 = get(i_70510, NM(72), SITE(106630)); const Value t162455 = K_70509; needObject(t162455); Value L2_70515 = get(t162455, NM(190), SITE(106631));
{ double e_70516 = 0.0;
for (; (e_70516 < 4.0); (e_70516 = (e_70516 + 1.0))) {
{
double a2_70517 = ({ double t162459 = ((-14.0) + (e_70516 * 8.0)); (t162459 + (2.0 * num(({ const Value t162457 = T4_70511; ({ const Value t162458[] = {Value(e_70516)}; invoke(t162457, NM(97), SITE(106632), t162458, uint32_t(1)); }); })))); }); Value q2_70518 = ({ Value t162461 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t162461, ({ const Value t162460[] = {add(Value(e_70516), s2_70514), Value(4.0)}; call(G.mod2_2693, undefined, t162460, uint32_t(2)); })); });
(void)({ const Value t162462 = P14_70512; ({ const Value t162463[] = {listed({listed({Value((a2_70517 - 2.3)), Value(0.0)}), listed({Value(a2_70517), Value(2.3)}), listed({Value((a2_70517 + 2.6)), Value(0.0)})}), ({ const Value t162464 = K_70509; ({ const Value t162465[] = {({ const Value t162466 = K_70509; ({ const Value t162467[] = {({ const Value t162468 = K_70509; ({ const Value t162469[] = {({ const Value t162470 = L2_70515; ({ const Value t162471[] = {q2_70518}; invoke(t162470, NM(229), SITE(106633), t162471, uint32_t(1)); }); }), get(L2_70515, NM(62), SITE(106634)), Value(0.14)}; invoke(t162468, NM(189), SITE(106635), t162469, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t162472[] = {K_70509}; call(G.eve3_2639, undefined, t162472, uint32_t(1)); }))))}; invoke(t162466, NM(189), SITE(106636), t162467, uint32_t(3)); }); })}; invoke(t162464, NM(188), SITE(106637), t162465, uint32_t(1)); }); })}; invoke(t162462, NM(203), SITE(106638), t162463, uint32_t(2)); }); });
(void)({ const Value t162473 = P14_70512; ({ const Value t162474[] = {listed({listed({Value((a2_70517 - 0.7)), Value(0.0)}), listed({Value(a2_70517), Value(1.5)}), listed({Value((a2_70517 + 0.6)), Value(0.0)})}), ({ const Value t162475[] = {({ const Value t162476 = K_70509; ({ const Value t162477[] = {q2_70518, G.BLACK19_2622, Value(0.3)}; invoke(t162476, NM(189), SITE(106639), t162477, uint32_t(3)); }); })}; call(f3_70513, undefined, t162475, uint32_t(1)); }), Value(false)}; invoke(t162473, NM(203), SITE(106640), t162474, uint32_t(3)); }); });
if (less(({ const Value t162478[] = {K_70509}; call(G.eve3_2639, undefined, t162478, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t162479[] = {K_70509, ({ const Value t162480 = P14_70512; ({ const Value t162481[] = {Value(a2_70517)}; invoke(t162480, NM(76), SITE(106641), t162481, uint32_t(1)); }); }), ({ const Value t162482 = P14_70512; ({ const Value t162483[] = {Value(1.0)}; invoke(t162482, NM(198), SITE(106642), t162483, uint32_t(1)); }); }), Value((3.0 * num(get(P14_70512, NM(191), SITE(106643))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t162484[] = {K_70509}; call(G.eve3_2639, undefined, t162484, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162479, uint32_t(6)); });
}
}
} }
(void)({ const Value t162485[] = {K_70509, P14_70512, Value(1.4), s2_70514}; call(G.fire3_2768, undefined, t162485, uint32_t(4)); });
(void)({ const Value t162486[] = {K_70509, add(get(i_70510, NM(81), SITE(106644)), Value(1.6)), Value((num(get(i_70510, NM(74), SITE(106645))) - 0.5)), Value(3.0), s2_70514, Value(5.0), made(SHAPE(1163), {TX(847), TX(909)})}; call(G.crowd_2745, undefined, t162486, uint32_t(7)); });
(void)({ const Value t162487[] = {K_70509, P14_70512, listed({listed({Value((-19.0)), Value(9.0), TX(2111)}), listed({Value(18.0), Value(8.0), TX(2150)}), listed({Value(22.0), Value(10.0), TX(2111)})}), s2_70514}; call(G.trees_2748, undefined, t162487, uint32_t(4)); });
(void)({ const Value t162488[] = {K_70509, add(get(i_70510, NM(81), SITE(106646)), Value(12.0)), get(i_70510, NM(74), SITE(106647)), TX(2110), Value((-1.0)), s2_70514}; call(G.park3_2746, undefined, t162488, uint32_t(6)); });
return undefined;
}
// seatorii 91878
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value i_70520 = c[1]; Value T4_70521 = c[2]; 
Value P14_70522 = ({ const Value t162489[] = {K_70519, get(T4_70521, NM(76), SITE(106648)), ({ const Value t162490 = K_70519; ({ const Value t162491[] = {Value(0.0), get(i_70520, NM(74), SITE(106649))}; invoke(t162490, NM(261), SITE(106650), t162491, uint32_t(2)); }); }), get(T4_70521, NM(191), SITE(106651)), get(T4_70521, NM(195), SITE(106652))}; call(G.pen5_2630, undefined, t162489, uint32_t(5)); });
for (Walk t162492(listed({Value((-1.0)), Value(1.0)})); t162492.next();) { Value d_70523 = t162492.now();
(void)({ const Value t162493 = P14_70522; ({ const Value t162494[] = {listed({listed({listed({Value((num(d_70523) * 7.0)), Value(0.0)}), listed({Value((num(d_70523) * 6.1)), Value(6.0)})})}), ({ const Value t162495 = T4_70521; ({ const Value t162496[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t162495, NM(197), SITE(106653), t162496, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_70522, NM(191), SITE(106654))))))}; invoke(t162493, NM(205), SITE(106655), t162494, uint32_t(3)); }); });
}
(void)({ const Value t162497[] = {K_70519, P14_70522, Value(0.0), Value(16.0), G.VERM_2624, made(SHAPE(1764), {null, Value(1.0)})}; call(G.torii_2650, undefined, t162497, uint32_t(6)); });
(void)({ const Value t162498[] = {K_70519, P14_70522, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162498, uint32_t(4)); });
if (less(({ const Value t162499[] = {K_70519}; call(G.eve3_2639, undefined, t162499, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162500[] = {K_70519, P14_70522, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t162500, uint32_t(8)); });
}
return undefined;
}
// schoolkids 92715
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K_71039 = c[0]; Value q2_71040 = c[1]; Value T4_71041 = c[2]; 
bool small9_71042 = less(({ const Value t163953 = T4_71041; ({ const Value t163954[] = {Value(5.0)}; invoke(t163953, NM(97), SITE(107433), t163954, uint32_t(1)); }); }), Value(0.45), 0); double n3_71043 = (2.0 + double(i32((num(({ const Value t163955 = T4_71041; ({ const Value t163956[] = {Value(3.0)}; invoke(t163955, NM(97), SITE(107434), t163956, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t163957[] = {K_71039, q2_71040, T4_71041, Value(n3_71043), Value(60.0), Value((small9_71042 ? 0.95 : 1.25)), Value(function(w11668, "", 4, {K_71039, q2_71040, Value(small9_71042)}, 2))}; call(G.walkers3_2786, undefined, t163957, uint32_t(7)); });
return undefined;
}
// function 92925
Value w11687(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71197 = c.fn->held_()[0]; const Value q2_71198 = c.fn->held_()[1]; const Value T4_71199 = c.fn->held_()[2];  Value X_71200 = c[0]; Value j_71201 = c[1]; Value dir_71202 = c[2]; Value u_71203 = c[3]; 
(void)({ Value t164447 = get(q2_71198, NM(74), SITE(107721)); Value t164448 = add(get(q2_71198, NM(78), SITE(107722)), j_71201); f3476(K_71197, X_71200, t164447, t164448, made(SHAPE(1769), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_71202, add(({ const Value t164446[] = {u_71203}; call(G.step2_2787, undefined, t164446, uint32_t(1)); }), j_71201), made(SHAPE(92), {TX(915)})})); });
Value P14_71204 = ({ const Value t164449[] = {K_71197, ({ const Value t164450 = K_71197; ({ const Value t164451[] = {X_71200, get(q2_71198, NM(74), SITE(107723))}; invoke(t164450, NM(260), SITE(107724), t164451, uint32_t(2)); }); }), ({ const Value t164452 = K_71197; ({ const Value t164453[] = {({ const Value t164454 = get(K_71197, NM(90), SITE(107725)); ({ const Value t164455[] = {X_71200}; invoke(t164454, NM(338), SITE(107726), t164455, uint32_t(1)); }); }), get(q2_71198, NM(74), SITE(107727))}; invoke(t164452, NM(261), SITE(107728), t164453, uint32_t(2)); }); }), get(T4_71199, NM(191), SITE(107729)), get(T4_71199, NM(196), SITE(107730)), dir_71202}; call(G.pen5_2630, undefined, t164449, uint32_t(6)); });
(void)({ const Value t164456 = P14_71204; ({ const Value t164457[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t164459 = ({ const Value t164458[] = {K_71197}; call(G.near6_1913, undefined, t164458, uint32_t(1)); }); ({ const Value t164460[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t164459, undefined, t164460, uint32_t(1)); }); })}; invoke(t164456, NM(203), SITE(107731), t164457, uint32_t(2)); }); });
(void)({ const Value t164461 = P14_71204; ({ const Value t164462[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t164464 = ({ const Value t164463[] = {K_71197}; call(G.near6_1913, undefined, t164463, uint32_t(1)); }); ({ const Value t164465[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t164464, undefined, t164465, uint32_t(1)); }); }), Value(false)}; invoke(t164461, NM(204), SITE(107732), t164462, uint32_t(6)); }); });
return undefined;
}
// logs 93404
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_71558 = c[0]; Value q2_71559 = c[1]; Value T4_71560 = c[2]; 
Value P14_71561 = ({ const Value t165528[] = {K_71558, T4_71560}; call(G.at7_2782, undefined, t165528, uint32_t(2)); }); Value f3_71562 = ({ const Value t165529[] = {K_71558}; call(G.near6_1913, undefined, t165529, uint32_t(1)); });
(void)({ const Value t165530 = T4_71560; ({ const Value t165531[] = {get(T4_71560, NM(0), SITE(108352)), get(T4_71560, NM(33), SITE(108353)), Value(2.4)}; invoke(t165530, NM(281), SITE(108354), t165531, uint32_t(3)); }); });
{ double y_71563 = 0.0;
for (; (y_71563 < 3.0); (y_71563 = (y_71563 + 1.0))) {
{ double e_71564 = 0.0;
for (; ({ double t165534 = e_71564; (t165534 < (5.0 - y_71563)); }); (e_71564 = (e_71564 + 1.0))) {
(void)({ const Value t165535 = P14_71561; ({ const Value t165536[] = {Value(({ double t165537 = ((-1.8) + (e_71564 * 0.82)); (t165537 + (y_71563 * 0.41)); })), Value((0.4 + (y_71563 * 0.7))), Value(0.4), ({ const Value t165538[] = {({ const Value t165539[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t165540[] = {get(q2_71559, NM(78), SITE(108355)), Value(e_71564), Value(y_71563)}; call(G.hash_29, undefined, t165540, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165539, uint32_t(3)); })}; call(f3_71562, undefined, t165538, uint32_t(1)); })}; invoke(t165535, NM(207), SITE(108356), t165536, uint32_t(4)); }); });
} }
} }
(void)({ const Value t165541 = P14_71561; ({ const Value t165542[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t165543[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_71562, undefined, t165543, uint32_t(1)); }), Value(1.8)}; invoke(t165541, NM(205), SITE(108357), t165542, uint32_t(3)); }); });
return undefined;
}
// grow 95206
Value w11877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t166630 = c[0]; if (t166630.undef()) t166630 = Value(3.0); Value most_72116 = t166630; 
double n3_72117 = 0.0;
while (truthy(({ const Value t166631 = lengthOf(get(self, NM(2872), SITE(109029)), SITE(109030)); !truthy(t166631) ? t166631 : Value(less(Value(n3_72117), most_72116, 0)); }))) {
{
Value q2_72118 = ({ const Value t166632 = get(self, NM(2872), SITE(109031)); invoke(t166632, NM(200), SITE(109032), nullptr, uint32_t(0)); });
(void)({ const Value t166633 = self; ({ const Value t166634[] = {q2_72118}; invoke(t166633, NM(817), SITE(109033), t166634, uint32_t(1)); }); });
(n3_72117 = (n3_72117 + 1.0));
}
}
if (truthy(n3_72117)) {
(void)({ const Value t166635 = get(self, NM(278), SITE(109034)); ({ const Value t166636[] = {get(self, NM(2352), SITE(109035))}; invoke(t166635, NM(2878), SITE(109036), t166636, uint32_t(1)); }); });
}
return Value(n3_72117);
}
// nevada 96255
Value w11957(const Call& c) { (void)c;     Value R3_72566 = c[0]; 
return (truthy(get(R3_72566, NM(546), SITE(109468))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : null);
}
// constructor 96285
Value w11967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72579 = c[0]; Value stamps_72580 = c[1]; 
(void)({ const Value t167268 = gl_72579; set(self, NM(278), t167268, SITE(109490)); t167268; });
(void)({ const Value t167269 = stamps_72580; set(self, NM(92), t167269, SITE(109491)); t167269; });
(void)({ const Value t167272 = ({ const Value t167270 = gl_72579; ({ const Value t167271[] = {Value(G.S13_2947), Value(G.S13_2947)}; invoke(t167270, NM(1283), SITE(109492), t167271, uint32_t(2)); }); }); set(self, NM(1283), t167272, SITE(109493)); t167272; });
(void)({ const Value t167273 = construct(global(NM(369), SITE(109494)), nullptr, uint32_t(0)); set(self, NM(1573), t167273, SITE(109495)); t167273; });
(void)({ const Value t167274 = call(G.sheet2_2950, undefined, nullptr, uint32_t(0)); set(self, NM(99), t167274, SITE(109496)); t167274; });
(void)({ const Value t167276 = ({ const Value t167275[] = {Value((24.0 * 60000.0))}; construct(global(NM(1669), SITE(109497)), t167275, uint32_t(1)); }); set(self, NM(169), t167276, SITE(109498)); t167276; });
(void)({ const Value t167278 = ({ const Value t167277[] = {get(self, NM(169), SITE(109499))}; construct(global(NM(485), SITE(109500)), t167277, uint32_t(1)); }); set(self, NM(154), t167278, SITE(109501)); t167278; });
(void)({ const Value t167280 = ({ const Value t167279[] = {get(self, NM(169), SITE(109502))}; construct(global(NM(1144), SITE(109503)), t167279, uint32_t(1)); }); set(self, NM(818), t167280, SITE(109504)); t167280; });
return self;
}
// plant 96383
Value w11978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_72621 = c[0]; Value name_72622 = c[1]; Value pick7_72623 = c[2]; 
Value G14_72624 = element(get(K_72621, NM(239), SITE(109575)), name_72622);
if (!truthy(G14_72624)) {
return null;
}
return ({ const Value t167398 = ({ const Value t167394 = self; ({ const Value t167395[] = {add(TX(2250), name_72622), pick7_72623, Value(function(w11979, "", 1, {G14_72624, pick7_72623, K_72621, self}, 2))}; invoke(t167394, NM(1564), SITE(109576), t167395, uint32_t(3)); }); }); !truthy(t167398) ? t167398 : ({ const Value t167396 = self; ({ const Value t167397[] = {name_72622, pick7_72623}; invoke(t167396, NM(1981), SITE(109577), t167397, uint32_t(2)); }); }); });
}
// function 96441
Value w11986(const Call& c) { (void)c;   const Value s2_72679 = c.fn->held_()[0];  Value i_72680 = c[0]; 
return Value((less(s2_72679, Value((num(get(i_72680, NM(81), SITE(109708))) - 6.0)), 1) && less(s2_72679, add(get(i_72680, NM(82), SITE(109709)), Value(6.0)), 0)));
}
// zed 96630
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72832 = c[0]; Value f3_72833 = c[1]; Value lat2_72834 = c[2]; 
return Value((less(side7_72832, Value(0.0), 0) ? (30.0 - num(lat2_72834)) : ((num(lat2_72834) - num(get(f3_72833, NM(1630), SITE(109880)))) + 35.6)));
}
// function 96790
Value w12074(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_73020 = c.fn->held_()[0]; const Value F6_73025 = c.fn->held_()[1]; const Value s2_73049 = c.fn->held_()[2]; const Value side7_73046 = c.fn->held_()[3];  Value v_73050 = c[0]; 
return ({ const Value t168238 = self; ({ const Value t168239[] = {h4_73020, ({ const Value t168240[] = {s2_73049}; call(F6_73025, undefined, t168240, uint32_t(1)); }), Value((num(side7_73046) * num(({ const Value t168241 = v_73050; truthy(t168241) ? t168241 : Value(0.01); }))))}; invoke(t168238, NM(209), SITE(110128), t168239, uint32_t(3)); }); });
}
// function 97116
Value w12151(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0];  Value f3_73519 = c[0]; 
return Value((num(({ const Value t168754[] = {f3_73519}; call(o_73504, undefined, t168754, uint32_t(1)); })) - 2.2));
}
// put 98140
Value w12295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74192 = c[0]; Value uv_74193 = c[1]; Value c2_74194 = c[2]; Value k_74195 = c[3]; Value n3_74196 = c[4]; Value w_74197 = c[5]; 
if (({ double t169687 = (num(add(get(self, NM(86), SITE(111240)), Value(1.0))) * 32.0); less(Value(t169687), get(get(self, NM(169), SITE(111241)), NM(2892), SITE(111242)), 1); })) {
{
Value b_74200 = ({ const Value t169688[] = {Value((num(get(get(self, NM(169), SITE(111243)), NM(2892), SITE(111244))) * 2.0))}; construct(global(NM(1669), SITE(111245)), t169688, uint32_t(1)); });
(void)({ const Value t169690 = ({ const Value t169689[] = {b_74200}; construct(global(NM(1144), SITE(111246)), t169689, uint32_t(1)); }); ({ const Value t169691[] = {get(self, NM(818), SITE(111247))}; invoke(t169690, NM(150), SITE(111248), t169691, uint32_t(1)); }); });
(void)({ const Value t169692 = b_74200; set(self, NM(169), t169692, SITE(111249)); t169692; });
(void)({ const Value t169694 = ({ const Value t169693[] = {b_74200}; construct(global(NM(485), SITE(111250)), t169693, uint32_t(1)); }); set(self, NM(154), t169694, SITE(111251)); t169694; });
(void)({ const Value t169696 = ({ const Value t169695[] = {b_74200}; construct(global(NM(1144), SITE(111252)), t169695, uint32_t(1)); }); set(self, NM(818), t169696, SITE(111253)); t169696; });
}
}
double i_74198 = (num(get(self, NM(86), SITE(111254))) * 8.0); double j_74199 = ((num(get(self, NM(86), SITE(111255))) * 32.0) + 20.0);
(void)({ const Value t169697 = get(self, NM(154), SITE(111256)); ({ const Value t169698[] = {p_74192, Value(i_74198)}; invoke(t169697, NM(150), SITE(111257), t169698, uint32_t(2)); }); });
(void)({ Value t169700 = get(self, NM(154), SITE(111258)); ({ const Value t169699 = element(uv_74193, 0.0); put(t169700, Value((i_74198 + 3.0)), t169699); t169699; }); });
(void)({ Value t169702 = get(self, NM(154), SITE(111259)); ({ const Value t169701 = element(uv_74193, 1.0); put(t169702, Value((i_74198 + 4.0)), t169701); t169701; }); });
{ double e_74201 = 0.0;
for (; (e_74201 < 3.0); (e_74201 = (e_74201 + 1.0))) {
{
(void)({ Value t169706 = get(self, NM(818), SITE(111260)); double t169707 = (j_74199 + e_74201); ({ const Value t169705 = ({ const Value t169704[] = {element(c2_74194, e_74201), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169704, uint32_t(3)); }); put(t169706, Value(t169707), t169705); t169705; }); });
(void)({ Value t169709 = get(self, NM(818), SITE(111261)); double t169710 = ((j_74199 + 4.0) + e_74201); ({ const double t169708 = Jround(((num(element(n3_74196, e_74201)) * 127.0) + 127.5)); put(t169709, Value(t169710), Value(t169708)); t169708; }); });
}
} }
(void)({ const Value t169711 = k_74195; put(get(self, NM(818), SITE(111262)), Value((j_74199 + 3.0)), t169711); t169711; });
(void)({ const double t169712 = 255.0; put(get(self, NM(818), SITE(111263)), Value((j_74199 + 7.0)), Value(t169712)); t169712; });
{ double e_74202 = 0.0;
for (; (e_74202 < 4.0); (e_74202 = (e_74202 + 1.0))) {
(void)({ Value t169716 = get(self, NM(818), SITE(111264)); double t169717 = ((j_74199 + 8.0) + e_74202); ({ const Value t169715 = (truthy(w_74197) ? ({ const Value t169714[] = {element(w_74197, e_74202), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169714, uint32_t(3)); }) : Value(0.0)); put(t169716, Value(t169717), t169715); t169715; }); });
} }
({ const Value t169718 = self; const Value t169720 = get(t169718, NM(86), SITE(111265)); const double t169721 = (num(t169720) + 1.0); set(t169718, NM(86), Value(t169721), SITE(111266)); t169721; });
return undefined;
}
// mix5 99037
Value w12330(const Call& c) { (void)c;     Value a2_74256 = c[0]; Value b_74257 = c[1]; Value t_74258 = c[2]; 
return add(a2_74256, Value(((num(b_74257) - num(a2_74256)) * num(t_74258))));
}
// boards9 99772
Value w12364(const Call& c) { (void)c;     Value m3_74409 = c[0]; Value a2_74410 = c[1]; Value b_74411 = c[2]; 
Value l_74412 = Value(array());
{ double X_74413 = 100.0;
for (; ({ double t170200 = X_74413; (t170200 < (num(get(m3_74409, NM(1668), SITE(111520))) - 20.0)); }); (void)(X_74413 = (X_74413 + 100.0))) {
(void)({ const Value t170201 = l_74412; ({ const Value t170202[] = {listed({Value(X_74413), add(Value(X_74413), TX(1586)), Value(0.0)})}; invoke(t170201, NM(5), SITE(111521), t170202, uint32_t(1)); }); });
} }
for (Walk t170203(listed({Value(100.0), Value(50.0)})); t170203.next();) { Value q2_74414 = t170203.now();
if (({ double t170204 = (num(get(m3_74409, NM(82), SITE(111522))) - num(q2_74414)); less(Value(t170204), add(get(m3_74409, NM(1668), SITE(111523)), Value(20.0)), 1); })) {
(void)({ const Value t170205 = l_74412; ({ const Value t170206[] = {listed({Value((num(get(m3_74409, NM(82), SITE(111524))) - num(q2_74414))), add(q2_74414, TX(1586)), Value(1.0)})}; invoke(t170205, NM(5), SITE(111525), t170206, uint32_t(1)); }); });
}
}
return ({ const Value t170207 = l_74412; ({ const Value t170208[] = {Value(function(w12365, "", 1, {m3_74409, a2_74410, b_74411}, 2))}; invoke(t170207, NM(4), SITE(111526), t170208, uint32_t(1)); }); });
}
// function 101113
Value w12563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_75521 = c.fn->held_()[0]; const Value sg_75546 = c.fn->held_()[1]; const Value out7_75522 = c.fn->held_()[2]; const Value off3_75528 = c.fn->held_()[3];  Value m3_75549 = c[0]; Value b_75550 = c[1]; 
Value p_75551 = ({ const Value t172496 = self; ({ const Value t172497[] = {Value(({ Value t172498 = add(get(i_75521, NM(76), SITE(113791)), Value(25.0)); (num(t172498) - (num(sg_75546) * num(m3_75549))); })), out7_75522}; invoke(t172496, NM(199), SITE(113792), t172497, uint32_t(2)); }); }); Value o_75552 = ({ const Value t172499[] = {p_75551, ({ Value t172500 = f12560(p_75551, i_75521, off3_75528); add(t172500, Value((num(sg_75546) * num(b_75550)))); })}; call(G.bow2_2864, undefined, t172499, uint32_t(2)); });
return listed({({ Value t172501 = get(p_75551, NM(0), SITE(113793)); add(t172501, Value((num(get(p_75551, NM(99), SITE(113794))) * num(o_75552)))); }), Value(({ Value t172502 = get(p_75551, NM(176), SITE(113795)); (num(t172502) - num(get(out7_75522, NM(33), SITE(113796)))); })), ({ Value t172503 = get(p_75551, NM(74), SITE(113797)); add(t172503, Value((num(get(p_75551, NM(86), SITE(113798))) * num(o_75552)))); })});
}
// paint 101249
Value w12583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75634 = c[0]; 
Value m3_75635 = ({ const Value t172690 = self; ({ const Value t172691[] = {q2_75634}; invoke(t172690, NM(2963), SITE(113970), t172691, uint32_t(1)); }); });
Value r_75636 = undefined;
do {
(void)(r_75636 = ({ const Value t172692 = m3_75635; invoke(t172692, NM(469), SITE(113971), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_75636, NM(825), SITE(113972))));
return get(r_75636, NM(470), SITE(113973));
}
// one7 101271
Value w12585(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_75648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_75644 = c.fn->held_()[1]; const Value c2_75638 = c.fn->held_()[2]; const Value W6_75640 = c.fn->held_()[3]; const Value H5_75641 = c.fn->held_()[4]; const Value q2_75637 = c.fn->held_()[5]; const Value F6_75642 = c.fn->held_()[6]; const Value a2_75639 = c.fn->held_()[7]; const double low9_75645 = num(c.fn->held_()[8]); Box* r_75646 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_75657 = c[0]; 
Value was_75658 = get(kind3_75648->v, NM(916), SITE(114110));
(void)({ const bool t172772 = true; set(kind3_75648->v, NM(916), Value(t172772), SITE(114111)); t172772; });
(void)({ const double t172773 = 0.0; set(get(stay_75644, NM(83), SITE(114112)), NM(7), Value(t172773), SITE(114113)); t172773; });
(void)({ const Value t172774 = c2_75638; invoke(t172774, NM(54), SITE(114114), nullptr, uint32_t(0)); });
{ Finally fin_172775([&] {
(void)({ const Value t172776 = c2_75638; invoke(t172776, NM(61), SITE(114115), nullptr, uint32_t(0)); });
(void)({ const Value t172777 = was_75658; set(kind3_75648->v, NM(916), t172777, SITE(114116)); t172777; });
});
{
(void)({ const Value t172778 = c2_75638; ({ const Value t172779[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t172778, NM(1008), SITE(114117), t172779, uint32_t(6)); }); });
if (truthy(dry6_75657)) {
{
(void)({ const Value t172780 = c2_75638; invoke(t172780, NM(132), SITE(114118), nullptr, uint32_t(0)); });
(void)({ const Value t172781 = c2_75638; ({ const Value t172782[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t172781, NM(227), SITE(114119), t172782, uint32_t(4)); }); });
(void)({ const Value t172783 = c2_75638; invoke(t172783, NM(254), SITE(114120), nullptr, uint32_t(0)); });
}
}
(void)(r_75646->v = ({ Value t172789 = made(SHAPE(1779), {Value(0.0), Value(0.0), W6_75640, H5_75641}); Value t172790 = get(self, NM(32), SITE(114121)); f1872(c2_75638, t172789, t172790, ({ Obj* t172784 = object(14); copyInto(t172784, get(q2_75637, NM(92), SITE(114122))); t172784->put(NM(94), ({ const Value t172785 = self; const Value t172787 = get(t172785, NM(2457), SITE(114123)); const Value t172788 = add(t172787, Value(0.2)); set(t172785, NM(2457), t172788, SITE(114124)); t172788; })); t172784->put(NM(1302), null); t172784->put(NM(6), Value(0.5)); t172784->put(NM(128), Value((num(F6_75642) / 30.0))); t172784->put(NM(1303), Value(1.0)); t172784->put(NM(173), Value(0.0)); t172784->put(NM(351), Value(0.0)); t172784->put(NM(820), Value(0.0)); t172784->put(NM(288), a2_75639); t172784->put(NM(259), TX(1251)); t172784->put(NM(423), Value(low9_75645)); t172784->put(NM(40), Value(true)); t172784->put(NM(882), stay_75644); Value{t172784}; })); }));
}
}
return undefined;
}
// sec 102724
Value w12661(const Call& c) { (void)c;     Value p_75989 = restArgs(c, 0); 
Value o_75990 = Value(array());
(void)({ const Value t173478 = p_75989; ({ const Value t173479[] = {Value(function(w12662, "", 2, {p_75989, o_75990}, 2))}; invoke(t173478, NM(12), SITE(114669), t173479, uint32_t(1)); }); });
return o_75990;
}
// nose 103077
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76075 = c[0]; 
(void)f4036(P14_76075, TX(8026), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173716 = P14_76075; ({ const Value t173717[] = {({ const Value t173718[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3163, undefined, t173718, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t173716, NM(1709), SITE(114745), t173717, uint32_t(4)); }); });
(void)({ const Value t173719 = P14_76075; ({ const Value t173720[] = {TX(1711), TX(8027)}; invoke(t173719, NM(217), SITE(114746), t173720, uint32_t(2)); }); });
Value d_76076 = ({ const Value t173721[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_3164, undefined, t173721, uint32_t(7)); });
(void)({ const Value t173722[] = {P14_76075, d_76076, Value(55.0), Value(65.0)}; call(G.hole2_3187, undefined, t173722, uint32_t(4)); });
(void)({ const Value t173723[] = {P14_76075, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3186, undefined, t173723, uint32_t(6)); });
(void)({ const Value t173724[] = {P14_76075, ({ const Value t173725[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_3164, undefined, t173725, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3187, undefined, t173724, uint32_t(4)); });
(void)({ const Value t173726 = P14_76075; ({ const Value t173727[] = {({ const Value t173728[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3163, undefined, t173728, uint32_t(4)); }), TX(1408)}; invoke(t173726, NM(169), SITE(114747), t173727, uint32_t(2)); }); });
(void)f4048(P14_76075, 66.0, 32.0, 3.5);
return undefined;
}
// lid 103916
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76234 = c[0]; 
(void)({ const Value t174569 = P14_76234; ({ const Value t174570[] = {({ const Value t174571[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3162, undefined, t174571, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174569, NM(154), SITE(114984), t174570, uint32_t(3)); }); });
return undefined;
}
// back 104244
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76276 = c[0]; 
(void)({ const Value t174959 = P14_76276; ({ const Value t174960[] = {({ const Value t174961[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3162, undefined, t174961, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t174959, NM(156), SITE(115088), t174960, uint32_t(4)); }); });
(void)({ const Value t174962[] = {P14_76276, ({ const Value t174963[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3162, undefined, t174963, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3205, undefined, t174962, uint32_t(5)); });
(void)({ const Value t174964 = P14_76276; ({ const Value t174965[] = {({ const Value t174966[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3162, undefined, t174966, uint32_t(5)); }), TX(1551), Value(0.14)}; invoke(t174964, NM(154), SITE(115089), t174965, uint32_t(3)); }); });
for (Walk t174967(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t174967.next();) { const Value t174968 = listOf(t174967.now()); Value x_76277 = element(t174968, 0.0); Value c2_76278 = element(t174968, 1.0);
{
(void)({ const Value t174969 = P14_76276; ({ const Value t174970[] = {({ const Value t174971[] = {listed({x_76277, Value(112.0), Value(0.0)}), listed({add(x_76277, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_76277) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3161, undefined, t174971, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174969, NM(154), SITE(115090), t174970, uint32_t(2)); }); });
(void)({ const Value t174972 = P14_76276; ({ const Value t174973[] = {({ const Value t174974[] = {x_76277, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3163, undefined, t174974, uint32_t(4)); }), c2_76278}; invoke(t174972, NM(154), SITE(115091), t174973, uint32_t(2)); }); });
}
}
(void)({ const Value t174975[] = {P14_76276, Value(40.0), Value(58.0), TX(1407), Value(98.0), Value(88.0)}; call(G.bump2_5881, undefined, t174975, uint32_t(6)); });
(void)({ const Value t174976[] = {P14_76276, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8113), Value(true), Value(1.4), TX(2304)}; call(G.lam_5878, undefined, t174976, uint32_t(6)); });
(void)({ const Value t174977 = P14_76276; ({ const Value t174978[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t174977, NM(542), SITE(115092), t174978, uint32_t(4)); }); });
(void)({ const Value t174979 = P14_76276; ({ const Value t174980[] = {({ const Value t174981[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174981, uint32_t(5)); }), TX(22)}; invoke(t174979, NM(169), SITE(115093), t174980, uint32_t(2)); }); });
(void)({ const Value t174982 = P14_76276; ({ const Value t174983[] = {({ const Value t174984[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3162, undefined, t174984, uint32_t(5)); }), TX(2304)}; invoke(t174982, NM(154), SITE(115094), t174983, uint32_t(2)); }); });
(void)({ const Value t174985[] = {P14_76276, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174985, uint32_t(4)); });
return undefined;
}
// first 104328
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76289 = c[0]; Value back4_76290 = c[1]; 
Value t_76291 = TX(8124);
if (truthy(back4_76290)) {
(void)({ const Value t175052[] = {P14_76289, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t175052, uint32_t(7)); });
}
(void)({ const Value t175053 = P14_76289; ({ const Value t175054[] = {TX(8125), Value(2.6), TX(2304), Value(1.0)}; invoke(t175053, NM(1709), SITE(115115), t175054, uint32_t(4)); }); });
Value men_76292 = (truthy(back4_76290) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_76293 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t175055 = men_76292; ({ const Value t175056[] = {Value(function(w12779, "", 2, {P14_76289, back4_76290, hats_76293}, 2))}; invoke(t175055, NM(12), SITE(115116), t175056, uint32_t(1)); }); });
if (truthy(back4_76290)) {
for (Walk t175057(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t175057.next();) { Value x_76299 = t175057.now();
{
(void)({ const Value t175058 = P14_76289; ({ const Value t175059[] = {({ const Value t175060[] = {Value((num(x_76299) - 22.0)), Value(136.0), add(x_76299, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175060, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t175058, NM(154), SITE(115117), t175059, uint32_t(2)); }); });
(void)({ const Value t175061 = P14_76289; ({ const Value t175062[] = {({ const Value t175063[] = {Value((num(x_76299) - 22.0)), Value(136.0), add(x_76299, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175063, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t175061, NM(192), SITE(115118), t175062, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175064 = P14_76289; ({ const Value t175065[] = {t_76291, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t175064, NM(154), SITE(115119), t175065, uint32_t(2)); }); });
(void)({ const Value t175066 = P14_76289; ({ const Value t175067[] = {t_76291, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175066, NM(192), SITE(115120), t175067, uint32_t(4)); }); });
(void)({ const Value t175068 = P14_76289; ({ const Value t175069[] = {t_76291, Value(0.5), TX(1408), Value(0.5)}; invoke(t175068, NM(156), SITE(115121), t175069, uint32_t(4)); }); });
return undefined;
}
// function 104530
Value w12795(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76331 = c.fn->held_()[0];   
return ({ const Value t175364[] = {P14_76331, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3173, undefined, t175364, uint32_t(5)); });
}
// nose 105355
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76456 = c[0]; 
(void)({ const Value t176057 = P14_76456; ({ const Value t176058[] = {({ const Value t176059[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3162, undefined, t176059, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176057, NM(154), SITE(115397), t176058, uint32_t(3)); }); });
(void)({ const Value t176060[] = {P14_76456, Value(100.0), Value(312.0), TX(1410)}; call(G.tops_3241, undefined, t176060, uint32_t(4)); });
(void)f4072(P14_76456, made(SHAPE(1870), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w12859, "lamps", 1, {}, 0))}));
(void)({ const Value t176061 = P14_76456; ({ const Value t176062[] = {({ const Value t176063[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t176063, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176061, NM(156), SITE(115398), t176062, uint32_t(4)); }); });
(void)({ const Value t176064 = P14_76456; ({ const Value t176065[] = {({ const Value t176066[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3162, undefined, t176066, uint32_t(5)); }), TX(1410), Value(0.9)}; invoke(t176064, NM(154), SITE(115399), t176065, uint32_t(3)); }); });
return undefined;
}
// nose 105834
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76557 = c[0]; 
(void)({ const Value t176534 = P14_76557; ({ const Value t176535[] = {({ const Value t176536[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176536, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.3), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t176534, NM(192), SITE(115554), t176535, uint32_t(4)); }); });
(void)({ const Value t176537 = P14_76557; ({ const Value t176538[] = {({ const Value t176539[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176539, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t176537, NM(156), SITE(115555), t176538, uint32_t(4)); }); });
for (Walk t176540(listed({Value(36.0)})); t176540.next();) { Value x_76558 = t176540.now();
(void)({ const Value t176541[] = {P14_76557, ({ const Value t176542[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3162, undefined, t176542, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3205, undefined, t176541, uint32_t(5)); });
}
(void)f4077(P14_76557, TX(1430), undefined);
return undefined;
}
// over 105990
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76597 = c[0]; Value back4_76598 = c[1]; 
if (!truthy(back4_76598)) {
return undefined;
}
for (Walk t176740(listed({Value(34.0)})); t176740.next();) { Value x_76599 = t176740.now();
{
(void)({ const Value t176741 = P14_76597; ({ const Value t176742[] = {glue({TX(2295), x_76599, TX(8210), x_76599, TX(8211)}), Value(3.0), TX(2336), Value(1.0)}; invoke(t176741, NM(1709), SITE(115614), t176742, uint32_t(4)); }); });
(void)({ const Value t176743 = P14_76597; ({ const Value t176744[] = {glue({TX(2295), add(x_76599, Value(1.0)), TX(8210), add(x_76599, Value(1.0)), TX(8211)}), Value(0.8), TX(1408), Value(0.4)}; invoke(t176743, NM(1709), SITE(115615), t176744, uint32_t(4)); }); });
}
}
(void)({ const Value t176745 = P14_76597; ({ const Value t176746[] = {({ const Value t176747[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3162, undefined, t176747, uint32_t(5)); }), TX(2336)}; invoke(t176745, NM(154), SITE(115616), t176746, uint32_t(2)); }); });
(void)({ const Value t176748 = P14_76597; ({ const Value t176749[] = {({ const Value t176750[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t176750, uint32_t(5)); }), TX(2318)}; invoke(t176748, NM(154), SITE(115617), t176749, uint32_t(2)); }); });
for (Walk t176751(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t176751.next();) { const Value t176752 = listOf(t176751.now()); Value dx_76600 = element(t176752, 0.0); Value y_76601 = element(t176752, 1.0); Value c2_76602 = element(t176752, 2.0);
{
for (Walk t176753(listed({add(Value((-52.0)), dx_76600), add(Value(52.0), dx_76600)})); t176753.next();) { Value x_76604 = t176753.now();
{
(void)({ const Value t176754 = P14_76597; ({ const Value t176755[] = {({ const Value t176756[] = {x_76604, add(y_76601, Value(33.0)), Value(32.0)}; call(G.ov_3163, undefined, t176756, uint32_t(3)); }), Value(2.4), TX(2338), Value(1.0)}; invoke(t176754, NM(156), SITE(115618), t176755, uint32_t(4)); }); });
(void)({ const Value t176757 = P14_76597; ({ const Value t176758[] = {({ const Value t176759[] = {x_76604, add(y_76601, Value(33.0)), Value(29.6)}; call(G.ov_3163, undefined, t176759, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t176757, NM(156), SITE(115619), t176758, uint32_t(4)); }); });
(void)({ const Value t176760 = P14_76597; ({ const Value t176761[] = {({ const Value t176762[] = {x_76604, add(y_76601, Value(33.0)), Value(2.6)}; call(G.ov_3163, undefined, t176762, uint32_t(3)); }), TX(2317)}; invoke(t176760, NM(154), SITE(115620), t176761, uint32_t(2)); }); });
{ double i_76605 = 0.0;
for (; (i_76605 < 9.0); (i_76605 = (i_76605 + 1.0))) {
(void)({ const Value t176764 = P14_76597; ({ const Value t176765[] = {glue({TX(2295), x_76604, TX(25), add(y_76601, Value(33.0)), TX(2296), ({ const Value t176766[] = {add(x_76604, Value((29.0 * std::cos((i_76605 * 0.698)))))}; call(G.N4_3159, undefined, t176766, uint32_t(1)); }), TX(25), ({ const Value t176767[] = {({ Value t176768 = add(y_76601, Value(33.0)); add(t176768, Value((29.0 * std::sin((i_76605 * 0.698))))); })}; call(G.N4_3159, undefined, t176767, uint32_t(1)); })}), Value(0.25), TX(2336), Value(0.5)}; invoke(t176764, NM(156), SITE(115621), t176765, uint32_t(4)); }); });
} }
}
}
Value L2_76603 = Value(function(w12913, "L2", 0, {P14_76597, dx_76600, y_76601, c2_76602}, 2));
(void)({ const Value t176769[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_76603, undefined, t176769, uint32_t(4)); });
(void)({ const Value t176770[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_76603, undefined, t176770, uint32_t(3)); });
(void)({ const Value t176771[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_76603, undefined, t176771, uint32_t(3)); });
(void)({ const Value t176772 = P14_76597; ({ const Value t176773[] = {glue({TX(2295), add(Value(33.0), dx_76600), TX(25), add(y_76601, Value(86.0)), TX(2296), add(Value(42.0), dx_76600), TX(25), add(y_76601, Value(90.0))}), Value(2.4), TX(2304), Value(1.0)}; invoke(t176772, NM(156), SITE(115622), t176773, uint32_t(4)); }); });
(void)({ const Value t176774 = P14_76597; ({ const Value t176775[] = {({ const Value t176776[] = {add(Value((-31.0)), dx_76600), add(y_76601, Value(78.0)), add(Value((-12.0)), dx_76600), add(y_76601, Value(82.0)), Value(1.6)}; call(G.bx_3162, undefined, t176776, uint32_t(5)); }), TX(2304)}; invoke(t176774, NM(154), SITE(115623), t176775, uint32_t(2)); }); });
(void)({ const Value t176777 = P14_76597; ({ const Value t176778[] = {glue({TX(2295), add(Value((-20.0)), dx_76600), TX(25), add(y_76601, Value(74.0)), TX(2296), add(Value((-21.0)), dx_76600), TX(25), add(y_76601, Value(79.0))}), Value(2.2), TX(2336), Value(1.0)}; invoke(t176777, NM(156), SITE(115624), t176778, uint32_t(4)); }); });
(void)({ const Value t176779 = P14_76597; ({ const Value t176780[] = {({ const Value t176781[] = {add(Value((-10.0)), dx_76600), add(y_76601, Value(30.0)), Value(8.0)}; call(G.ov_3163, undefined, t176781, uint32_t(3)); }), Value(2.0), TX(2317), Value(1.0)}; invoke(t176779, NM(156), SITE(115625), t176780, uint32_t(4)); }); });
}
}
(void)f4078(P14_76597);
return undefined;
}
// mooncar 106853
Value w12962(const Call& c) { (void)c;     Value q2_76769 = c[0]; 
return f4050(({ Obj* t177943 = object(4); t177943->put(NM(107), Value(0.7)); t177943->put(NM(625), Value(100.0)); copyInto(t177943, q2_76769); t177943->put(NM(1577), ({ Obj* t177944 = object(2); t177944->put(NM(1003), listed({TX(7210), TX(8301)})); copyInto(t177944, ({ const Value t177945 = get(q2_76769, NM(1577), SITE(116025)); truthy(t177945) ? t177945 : Value(object()); })); Value{t177944}; })); Value{t177943}; }));
}
// function 107673
Value w13038(const Call& c) { (void)c;   const Value P14_76917 = c.fn->held_()[0];   
return f4074(P14_76917, 124.0, 138.0, 112.0);
}
// memo 107712
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value k_76922 = c[0]; Value f3_76923 = c[1]; 
Value v_76924 = ({ const Value t178790 = G.kept10_3287; ({ const Value t178791[] = {k_76922}; invoke(t178790, NM(147), SITE(116273), t178791, uint32_t(1)); }); });
if (!truthy(v_76924)) {
(void)({ const Value t178792 = G.kept10_3287; ({ const Value t178793[] = {k_76922, (v_76924 = call(f3_76923, undefined, nullptr, uint32_t(0)))}; invoke(t178792, NM(150), SITE(116274), t178793, uint32_t(2)); }); });
}
return v_76924;
}
// function 110029
Value w13152(const Call& c) { (void)c;   const Value a2_77624 = c.fn->held_()[0]; const Value n3_77631 = c.fn->held_()[1];  Value p_77637 = c[0]; Value i_77638 = c[1]; 
Value q2_77639 = element(a2_77624, Jmax(0.0, (num(i_77638) - 1.0))); Value v_77640 = element(a2_77624, ({ double t183549 = (num(n3_77631) - 1.0); Jmin(t183549, num(add(i_77638, Value(1.0)))); })); double l_77641 = ({ const double t183553 = ({ double t183552 = ({ Value t183550 = element(v_77640, 0.0); (num(t183550) - num(element(q2_77639, 0.0))); }); Jhypot(t183552, ({ Value t183551 = element(v_77640, 1.0); (num(t183551) - num(element(q2_77639, 1.0))); })); }); truthy(t183553) ? t183553 : 1.0; });
return listed({Value((({ Value t183554 = element(v_77640, 0.0); (num(t183554) - num(element(q2_77639, 0.0))); }) / l_77641)), Value((({ Value t183555 = element(v_77640, 1.0); (num(t183555) - num(element(q2_77639, 1.0))); }) / l_77641))});
}
// rear 110374
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77735 = c[0]; 
(void)({ const Value t184175 = P14_77735; ({ const Value t184176[] = {({ const Value t184177[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t184177, uint32_t(4)); }), TX(1408)}; invoke(t184175, NM(154), SITE(118131), t184176, uint32_t(2)); }); });
(void)({ const Value t184178 = P14_77735; ({ const Value t184179[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t184178, NM(513), SITE(118132), t184179, uint32_t(3)); }); });
(void)({ const Value t184180 = P14_77735; ({ const Value t184181[] = {({ const Value t184182[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box5_3321, undefined, t184182, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t184180, NM(154), SITE(118133), t184181, uint32_t(2)); }); });
(void)({ const Value t184183[] = {P14_77735, ({ const Value t184184[] = {G.E53r_3348}; call(G.half2_3316, undefined, t184184, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3323, undefined, t184183, uint32_t(6)); });
(void)({ const Value t184185 = P14_77735; ({ const Value t184186[] = {({ const Value t184187[] = {TX(9377)}; call(G.shut_3318, undefined, t184187, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t184185, NM(169), SITE(118134), t184186, uint32_t(3)); }); });
(void)({ const Value t184188 = P14_77735; ({ const Value t184189[] = {({ const Value t184190[] = {TX(9378)}; call(G.run4_3319, undefined, t184190, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184188, NM(1709), SITE(118135), t184189, uint32_t(4)); }); });
(void)({ const Value t184191[] = {P14_77735, ({ const Value t184192[] = {TX(9379)}; call(G.half2_3316, undefined, t184192, uint32_t(1)); }), ({ const Value t184193[] = {TX(9380)}; call(G.half2_3316, undefined, t184193, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3325, undefined, t184191, uint32_t(5)); });
(void)({ const Value t184194 = P14_77735; ({ const Value t184195[] = {({ const Value t184196[] = {TX(9381)}; call(G.half2_3316, undefined, t184196, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t184194, NM(192), SITE(118136), t184195, uint32_t(4)); }); });
(void)({ const Value t184197 = P14_77735; ({ const Value t184198[] = {({ const Value t184199[] = {TX(9382)}; call(G.shut_3318, undefined, t184199, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t184197, NM(154), SITE(118137), t184198, uint32_t(3)); }); });
(void)({ const Value t184200 = P14_77735; ({ const Value t184201[] = {TX(9383), Value(1.2), TX(1408)}; invoke(t184200, NM(156), SITE(118138), t184201, uint32_t(3)); }); });
(void)({ const Value t184202 = P14_77735; ({ const Value t184203[] = {({ const Value t184204[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3320, undefined, t184204, uint32_t(4)); }), TX(1408)}; invoke(t184202, NM(154), SITE(118139), t184203, uint32_t(2)); }); });
(void)({ const Value t184205 = P14_77735; ({ const Value t184206[] = {({ const Value t184207[] = {TX(9384)}; call(G.half2_3316, undefined, t184207, uint32_t(1)); }), TX(2336)}; invoke(t184205, NM(154), SITE(118140), t184206, uint32_t(2)); }); });
(void)({ const Value t184208 = P14_77735; ({ const Value t184209[] = {({ const Value t184210[] = {TX(9385)}; call(G.half2_3316, undefined, t184210, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t184208, NM(154), SITE(118141), t184209, uint32_t(2)); }); });
(void)({ const Value t184211 = P14_77735; ({ const Value t184212[] = {({ const Value t184213[] = {TX(9386)}; call(G.shut_3318, undefined, t184213, uint32_t(1)); }), TX(1400)}; invoke(t184211, NM(169), SITE(118142), t184212, uint32_t(2)); }); });
(void)({ const Value t184214 = P14_77735; ({ const Value t184215[] = {({ const Value t184216[] = {TX(9387)}; call(G.shut_3318, undefined, t184216, uint32_t(1)); }), TX(1408), Value(0.4)}; invoke(t184214, NM(169), SITE(118143), t184215, uint32_t(3)); }); });
(void)({ const Value t184217 = P14_77735; ({ const Value t184218[] = {({ const Value t184219[] = {TX(9388)}; call(G.half2_3316, undefined, t184219, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184217, NM(154), SITE(118144), t184218, uint32_t(3)); }); });
Value W6_77736 = ({ const Value t184220[] = {TX(9389)}; call(G.half2_3316, undefined, t184220, uint32_t(1)); });
(void)({ const Value t184221 = P14_77735; ({ const Value t184222[] = {W6_77736}; invoke(t184221, NM(154), SITE(118145), t184222, uint32_t(1)); }); });
(void)({ const Value t184223 = P14_77735; ({ const Value t184224[] = {W6_77736, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t184223, NM(192), SITE(118146), t184224, uint32_t(4)); }); });
(void)({ const Value t184225 = P14_77735; ({ const Value t184226[] = {W6_77736, Value(0.4), TX(2299), Value(0.7)}; invoke(t184225, NM(156), SITE(118147), t184226, uint32_t(4)); }); });
(void)({ const Value t184227 = P14_77735; ({ const Value t184228[] = {({ const Value t184229[] = {TX(9390)}; call(G.half2_3316, undefined, t184229, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(0.7), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t184227, NM(192), SITE(118148), t184228, uint32_t(4)); }); });
(void)({ const Value t184230 = P14_77735; ({ const Value t184231[] = {({ const Value t184232[] = {TX(9391)}; call(G.half2_3316, undefined, t184232, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184230, NM(192), SITE(118149), t184231, uint32_t(4)); }); });
(void)({ const Value t184233 = P14_77735; ({ const Value t184234[] = {({ const Value t184235[] = {TX(9392)}; call(G.arch_3317, undefined, t184235, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184233, NM(156), SITE(118150), t184234, uint32_t(4)); }); });
Value H5_77737 = ({ const Value t184236[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box5_3321, undefined, t184236, uint32_t(5)); });
(void)({ const Value t184237 = P14_77735; ({ const Value t184238[] = {H5_77737}; invoke(t184237, NM(154), SITE(118151), t184238, uint32_t(1)); }); });
(void)({ const Value t184239 = P14_77735; ({ const Value t184240[] = {H5_77737, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.25), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t184239, NM(192), SITE(118152), t184240, uint32_t(4)); }); });
(void)({ const Value t184241 = P14_77735; ({ const Value t184242[] = {H5_77737, Value(0.4), TX(2299), Value(0.6)}; invoke(t184241, NM(156), SITE(118153), t184242, uint32_t(4)); }); });
(void)({ const Value t184243 = P14_77735; ({ const Value t184244[] = {({ const Value t184245[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box5_3321, undefined, t184245, uint32_t(5)); }), TX(1621), Value(0.55)}; invoke(t184243, NM(154), SITE(118154), t184244, uint32_t(3)); }); });
(void)({ const Value t184246 = P14_77735; ({ const Value t184247[] = {TX(2329), ({ const Value t184248[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box5_3321, undefined, t184248, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t184246, NM(217), SITE(118155), t184247, uint32_t(3)); }); });
for (Walk t184249(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t184249.next();) { Value y_77739 = t184249.now();
(void)({ const Value t184250 = P14_77735; ({ const Value t184251[] = {glue({TX(9393), y_77739, TX(9394)}), Value(0.25), TX(1408), Value(0.3)}; invoke(t184250, NM(1709), SITE(118156), t184251, uint32_t(4)); }); });
}
(void)({ const Value t184252 = P14_77735; ({ const Value t184253[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t184252, NM(542), SITE(118157), t184253, uint32_t(4)); }); });
(void)({ const Value t184254 = P14_77735; ({ const Value t184255[] = {({ const Value t184256[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t184256, uint32_t(5)); }), TX(1408)}; invoke(t184254, NM(154), SITE(118158), t184255, uint32_t(2)); }); });
(void)({ const Value t184257 = P14_77735; ({ const Value t184258[] = {({ const Value t184259[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t184259, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t184257, NM(156), SITE(118159), t184258, uint32_t(4)); }); });
(void)({ const Value t184260 = P14_77735; ({ const Value t184261[] = {({ const Value t184262[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box5_3321, undefined, t184262, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184260, NM(154), SITE(118160), t184261, uint32_t(2)); }); });
(void)({ const Value t184263 = P14_77735; ({ const Value t184264[] = {({ const Value t184265[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3320, undefined, t184265, uint32_t(3)); }), TX(2336)}; invoke(t184263, NM(154), SITE(118161), t184264, uint32_t(2)); }); });
(void)({ const Value t184266 = P14_77735; ({ const Value t184267[] = {({ const Value t184268[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3321, undefined, t184268, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t184266, NM(154), SITE(118162), t184267, uint32_t(2)); }); });
(void)({ const Value t184269 = P14_77735; ({ const Value t184270[] = {({ const Value t184271[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3321, undefined, t184271, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t184269, NM(156), SITE(118163), t184270, uint32_t(4)); }); });
(void)({ const Value t184272 = P14_77735; ({ const Value t184273[] = {({ const Value t184274[] = {TX(9395)}; call(G.shut_3318, undefined, t184274, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184272, NM(169), SITE(118164), t184273, uint32_t(3)); }); });
(void)({ const Value t184275 = P14_77735; ({ const Value t184276[] = {TX(142), ({ const Value t184277[] = {TX(9396)}; call(G.shut_3318, undefined, t184277, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t184275, NM(217), SITE(118165), t184276, uint32_t(3)); }); });
(void)({ const Value t184278 = P14_77735; ({ const Value t184279[] = {TX(1711), ({ const Value t184280[] = {TX(9397)}; call(G.shut_3318, undefined, t184280, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t184278, NM(217), SITE(118166), t184279, uint32_t(3)); }); });
(void)({ const Value t184281 = P14_77735; ({ const Value t184282[] = {TX(23), ({ const Value t184283[] = {TX(9398)}; call(G.shut_3318, undefined, t184283, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t184281, NM(217), SITE(118167), t184282, uint32_t(3)); }); });
for (Walk t184284(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t184284.next();) { Value y_77740 = t184284.now();
(void)({ const Value t184285 = P14_77735; ({ const Value t184286[] = {glue({TX(2322), y_77740, TX(9399)}), Value(0.22), TX(1408), Value(0.32)}; invoke(t184285, NM(1709), SITE(118168), t184286, uint32_t(4)); }); });
}
(void)({ const Value t184287 = P14_77735; ({ const Value t184288[] = {({ const Value t184289[] = {TX(9400)}; call(G.shut_3318, undefined, t184289, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184287, NM(1710), SITE(118169), t184288, uint32_t(4)); }); });
Value B8_77738 = ({ const Value t184290[] = {TX(9401)}; call(G.half2_3316, undefined, t184290, uint32_t(1)); });
(void)({ const Value t184291 = P14_77735; ({ const Value t184292[] = {B8_77738}; invoke(t184291, NM(154), SITE(118170), t184292, uint32_t(1)); }); });
(void)({ const Value t184293 = P14_77735; ({ const Value t184294[] = {B8_77738, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.53), TX(1400), Value(0.55)}), listed({Value(0.55), TX(1400), Value(0.16)}), listed({Value(0.88), TX(1339), Value(0.06)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t184293, NM(192), SITE(118171), t184294, uint32_t(4)); }); });
(void)({ const Value t184295 = P14_77735; ({ const Value t184296[] = {({ const Value t184297[] = {TX(9402)}; call(G.arch_3317, undefined, t184297, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.95)}; invoke(t184295, NM(156), SITE(118172), t184296, uint32_t(4)); }); });
(void)({ const Value t184298 = P14_77735; ({ const Value t184299[] = {({ const Value t184300[] = {TX(9403)}; call(G.arch_3317, undefined, t184300, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t184298, NM(156), SITE(118173), t184299, uint32_t(4)); }); });
(void)({ const Value t184301 = P14_77735; ({ const Value t184302[] = {({ const Value t184303[] = {TX(9404)}; call(G.run4_3319, undefined, t184303, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t184301, NM(1709), SITE(118174), t184302, uint32_t(4)); }); });
(void)({ const Value t184304 = P14_77735; ({ const Value t184305[] = {({ const Value t184306[] = {TX(9405)}; call(G.half2_3316, undefined, t184306, uint32_t(1)); }), TX(1408)}; invoke(t184304, NM(154), SITE(118175), t184305, uint32_t(2)); }); });
(void)({ const Value t184307 = P14_77735; ({ const Value t184308[] = {TX(9406), Value(1.2), TX(1400)}; invoke(t184307, NM(156), SITE(118176), t184308, uint32_t(3)); }); });
(void)({ const Value t184309 = P14_77735; ({ const Value t184310[] = {({ const Value t184311[] = {TX(9407)}; call(G.shut_3318, undefined, t184311, uint32_t(1)); }), TX(1408)}; invoke(t184309, NM(154), SITE(118177), t184310, uint32_t(2)); }); });
(void)({ const Value t184312 = P14_77735; ({ const Value t184313[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t184312, NM(709), SITE(118178), t184313, uint32_t(5)); }); });
(void)({ const Value t184314 = P14_77735; ({ const Value t184315[] = {({ const Value t184316[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3320, undefined, t184316, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t184314, NM(156), SITE(118179), t184315, uint32_t(4)); }); });
(void)({ const Value t184317 = P14_77735; ({ const Value t184318[] = {({ const Value t184319[] = {TX(9408)}; call(G.run4_3319, undefined, t184319, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184317, NM(1709), SITE(118180), t184318, uint32_t(4)); }); });
(void)({ const Value t184320 = P14_77735; ({ const Value t184321[] = {({ const Value t184322[] = {TX(9409)}; call(G.shut_3318, undefined, t184322, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184320, NM(1710), SITE(118181), t184321, uint32_t(4)); }); });
(void)({ const Value t184323 = P14_77735; ({ const Value t184324[] = {({ const Value t184325[] = {TX(9410)}; call(G.run4_3319, undefined, t184325, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184323, NM(1709), SITE(118182), t184324, uint32_t(4)); }); });
return undefined;
}
// rear 112584
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78173 = c[0]; 
Value D9_78174 = ({ const Value t188561[] = {G.B10_3380}; call(G.sym_3368, undefined, t188561, uint32_t(1)); });
(void)({ const Value t188562 = P14_78173; ({ const Value t188563[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t188562, NM(513), SITE(119597), t188563, uint32_t(3)); }); });
(void)({ const Value t188564[] = {P14_78173, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3374, undefined, t188564, uint32_t(4)); });
(void)({ const Value t188565 = P14_78173; ({ const Value t188566[] = {D9_78174}; invoke(t188565, NM(154), SITE(119598), t188566, uint32_t(1)); }); });
(void)({ const Value t188567[] = {P14_78173, D9_78174, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3372, undefined, t188567, uint32_t(5)); });
(void)({ const Value t188568[] = {P14_78173, D9_78174, Value(57.0), Value(62.6), Value(65.4), TX(1339), Value(0.55)}; call(G.band4_3373, undefined, t188568, uint32_t(7)); });
(void)({ const Value t188569[] = {P14_78173, D9_78174, Value(34.0), Value(46.0), Value(58.0), TX(1400), Value(0.4)}; call(G.band4_3373, undefined, t188569, uint32_t(7)); });
(void)({ const Value t188570[] = {P14_78173, TX(10205), TX(10206), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t188570, uint32_t(6)); });
(void)({ const Value t188571 = P14_78173; ({ const Value t188572[] = {TX(10207), Value(0.4), TX(2299), Value(0.3)}; invoke(t188571, NM(1709), SITE(119599), t188572, uint32_t(4)); }); });
(void)({ const Value t188573 = P14_78173; ({ const Value t188574[] = {TX(10208), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t188573, NM(192), SITE(119600), t188574, uint32_t(4)); }); });
(void)({ const Value t188575 = P14_78173; ({ const Value t188576[] = {TX(10209), Value(0.5), TX(2299), Value(0.55)}; invoke(t188575, NM(156), SITE(119601), t188576, uint32_t(4)); }); });
(void)({ const Value t188577 = P14_78173; ({ const Value t188578[] = {TX(10210), Value(0.55), TX(2299), Value(0.85)}; invoke(t188577, NM(1709), SITE(119602), t188578, uint32_t(4)); }); });
(void)({ const Value t188579 = P14_78173; ({ const Value t188580[] = {TX(10211), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t188579, NM(1710), SITE(119603), t188580, uint32_t(4)); }); });
(void)({ const Value t188581 = P14_78173; ({ const Value t188582[] = {({ const Value t188583[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3370, undefined, t188583, uint32_t(3)); }), TX(1400)}; invoke(t188581, NM(154), SITE(119604), t188582, uint32_t(2)); }); });
(void)({ const Value t188584 = P14_78173; ({ const Value t188585[] = {({ const Value t188586[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3370, undefined, t188586, uint32_t(3)); }), TX(2336)}; invoke(t188584, NM(154), SITE(119605), t188585, uint32_t(2)); }); });
(void)({ const Value t188587 = P14_78173; ({ const Value t188588[] = {TX(10212), Value(0.9), TX(1408)}; invoke(t188587, NM(156), SITE(119606), t188588, uint32_t(3)); }); });
(void)({ const Value t188589 = P14_78173; ({ const Value t188590[] = {TX(10213), Value(0.7), TX(1408), Value(0.9)}; invoke(t188589, NM(156), SITE(119607), t188590, uint32_t(4)); }); });
(void)({ const Value t188591 = P14_78173; ({ const Value t188592[] = {({ const Value t188593[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3370, undefined, t188593, uint32_t(4)); }), TX(1408)}; invoke(t188591, NM(154), SITE(119608), t188592, uint32_t(2)); }); });
Value L2_78175 = TX(10214);
(void)({ const Value t188594 = P14_78173; ({ const Value t188595[] = {L2_78175, TX(1408)}; invoke(t188594, NM(169), SITE(119609), t188595, uint32_t(2)); }); });
(void)({ const Value t188596 = P14_78173; ({ const Value t188597[] = {TX(23), TX(10215), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t188596, NM(217), SITE(119610), t188597, uint32_t(3)); }); });
Value C3_78176 = TX(10216);
(void)({ const Value t188598 = P14_78173; ({ const Value t188599[] = {C3_78176, TX(1591)}; invoke(t188598, NM(169), SITE(119611), t188599, uint32_t(2)); }); });
(void)({ const Value t188600 = P14_78173; ({ const Value t188601[] = {TX(1711), TX(10217), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t188600, NM(217), SITE(119612), t188601, uint32_t(3)); }); });
(void)({ const Value t188602 = P14_78173; ({ const Value t188603[] = {TX(2329), TX(10218)}; invoke(t188602, NM(217), SITE(119613), t188603, uint32_t(2)); }); });
(void)({ const Value t188604 = P14_78173; ({ const Value t188605[] = {({ const Value t188606[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3370, undefined, t188606, uint32_t(3)); }), TX(1410), Value(0.6)}; invoke(t188604, NM(169), SITE(119614), t188605, uint32_t(3)); }); });
(void)({ const Value t188607 = P14_78173; ({ const Value t188608[] = {({ const Value t188609[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3370, undefined, t188609, uint32_t(3)); }), TX(2318), Value(0.5)}; invoke(t188607, NM(169), SITE(119615), t188608, uint32_t(3)); }); });
(void)({ const Value t188610 = P14_78173; ({ const Value t188611[] = {C3_78176, Value(0.4), TX(8024), Value(0.9)}; invoke(t188610, NM(1709), SITE(119616), t188611, uint32_t(4)); }); });
(void)({ const Value t188612 = P14_78173; ({ const Value t188613[] = {({ const Value t188614[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3370, undefined, t188614, uint32_t(3)); }), Value(0.5), TX(8024), Value(0.9)}; invoke(t188612, NM(1709), SITE(119617), t188613, uint32_t(4)); }); });
(void)({ const Value t188615 = P14_78173; ({ const Value t188616[] = {({ const Value t188617[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3370, undefined, t188617, uint32_t(3)); }), TX(8024), Value(0.35)}; invoke(t188615, NM(169), SITE(119618), t188616, uint32_t(3)); }); });
(void)({ const Value t188618 = P14_78173; ({ const Value t188619[] = {({ const Value t188620[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3370, undefined, t188620, uint32_t(3)); }), Value(0.5), TX(8024), Value(0.8)}; invoke(t188618, NM(1709), SITE(119619), t188619, uint32_t(4)); }); });
(void)({ const Value t188621 = P14_78173; ({ const Value t188622[] = {({ const Value t188623[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3370, undefined, t188623, uint32_t(3)); }), TX(8024), Value(0.3)}; invoke(t188621, NM(169), SITE(119620), t188622, uint32_t(3)); }); });
(void)({ const Value t188624 = P14_78173; ({ const Value t188625[] = {L2_78175, Value(0.5), TX(2299), Value(0.8)}; invoke(t188624, NM(1709), SITE(119621), t188625, uint32_t(4)); }); });
(void)({ const Value t188626 = P14_78173; ({ const Value t188627[] = {TX(10219), Value(0.5), TX(2299), Value(0.75)}; invoke(t188626, NM(1709), SITE(119622), t188627, uint32_t(4)); }); });
Value N8_78177 = TX(10220);
(void)({ const Value t188628 = P14_78173; ({ const Value t188629[] = {N8_78177, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.8), TX(1400), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.85)})})}; invoke(t188628, NM(192), SITE(119623), t188629, uint32_t(4)); }); });
(void)({ const Value t188630 = P14_78173; ({ const Value t188631[] = {N8_78177, Value(0.4), TX(2299), Value(0.5)}; invoke(t188630, NM(156), SITE(119624), t188631, uint32_t(4)); }); });
(void)({ const Value t188632 = P14_78173; ({ const Value t188633[] = {({ const Value t188634[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t188634, uint32_t(5)); }), TX(1408)}; invoke(t188632, NM(154), SITE(119625), t188633, uint32_t(2)); }); });
(void)({ const Value t188635 = P14_78173; ({ const Value t188636[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t188635, NM(542), SITE(119626), t188636, uint32_t(4)); }); });
(void)({ const Value t188637 = P14_78173; ({ const Value t188638[] = {TX(10221), TX(1408)}; invoke(t188637, NM(154), SITE(119627), t188638, uint32_t(2)); }); });
(void)({ const Value t188639 = P14_78173; ({ const Value t188640[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t188639, NM(709), SITE(119628), t188640, uint32_t(5)); }); });
(void)({ const Value t188641 = P14_78173; ({ const Value t188642[] = {TX(10222), Value(0.5), TX(2299), Value(0.6)}; invoke(t188641, NM(1709), SITE(119629), t188642, uint32_t(4)); }); });
Value G14_78178 = TX(10223);
(void)({ const Value t188643 = P14_78173; ({ const Value t188644[] = {G14_78178}; invoke(t188643, NM(154), SITE(119630), t188644, uint32_t(1)); }); });
(void)({ const Value t188645 = P14_78173; ({ const Value t188646[] = {G14_78178, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t188645, NM(192), SITE(119631), t188646, uint32_t(4)); }); });
(void)({ const Value t188647 = P14_78173; ({ const Value t188648[] = {TX(10224), Value(0.5), TX(2299), Value(0.8)}; invoke(t188647, NM(156), SITE(119632), t188648, uint32_t(4)); }); });
(void)({ const Value t188649 = P14_78173; ({ const Value t188650[] = {TX(1405), TX(10225)}; invoke(t188649, NM(217), SITE(119633), t188650, uint32_t(2)); }); });
if (!truthy(get(get(P14_78173, NM(80), SITE(119634)), NM(946), SITE(119635)))) {
{
Value U2_78179 = TX(10226);
(void)({ const Value t188651 = P14_78173; ({ const Value t188652[] = {U2_78179}; invoke(t188651, NM(169), SITE(119636), t188652, uint32_t(1)); }); });
(void)({ const Value t188653 = P14_78173; ({ const Value t188654[] = {TX(10226), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188653, NM(1708), SITE(119637), t188654, uint32_t(4)); }); });
(void)({ const Value t188655 = P14_78173; ({ const Value t188656[] = {TX(10227), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188655, NM(1708), SITE(119638), t188656, uint32_t(4)); }); });
(void)({ const Value t188657 = P14_78173; ({ const Value t188658[] = {U2_78179, Value(0.4), TX(2299), Value(0.6)}; invoke(t188657, NM(1709), SITE(119639), t188658, uint32_t(4)); }); });
Value W6_78180 = TX(10228);
(void)({ const Value t188659 = P14_78173; ({ const Value t188660[] = {W6_78180}; invoke(t188659, NM(154), SITE(119640), t188660, uint32_t(1)); }); });
(void)({ const Value t188661 = P14_78173; ({ const Value t188662[] = {W6_78180, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t188661, NM(192), SITE(119641), t188662, uint32_t(4)); }); });
(void)({ const Value t188663 = P14_78173; ({ const Value t188664[] = {W6_78180, Value(0.4), TX(2299), Value(0.6)}; invoke(t188663, NM(156), SITE(119642), t188664, uint32_t(4)); }); });
}
}
return undefined;
}
// mesh 115725
Value w13387(const Call& c) { (void)c;     Value P14_78941 = c[0]; Value x02_78942 = c[1]; Value x12_78943 = c[2]; Value y02_78944 = c[3]; Value y12_78945 = c[4]; Value t193963 = c[5]; if (t193963.undef()) t193963 = Value(3.0); Value n3_78946 = t193963; Value t193964 = c[6]; if (t193964.undef()) t193964 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_78947 = t193964; Value t193965 = c[7]; if (t193965.undef()) t193965 = Value(0.55); Value a2_78948 = t193965; 
{ Box* x_78949 = box(Value((num(x02_78942) - (num(y12_78945) - num(y02_78944)))));
for (bool t193966 = false;; t193966 = true) { if (t193966) { x_78949 = box(x_78949->v); (void)(x_78949->v = add(x_78949->v, n3_78946));
 } if (!less(x_78949->v, x12_78943, 0)) break;
{

(void)f13388(y02_78944, y12_78945, x02_78942, x_78949, y12_78945, y02_78944, x12_78943, P14_78941, col_78947, a2_78948);
(void)f13388(y12_78945, y02_78944, x02_78942, x_78949, y12_78945, y02_78944, x12_78943, P14_78941, col_78947, a2_78948);
}
} }
return undefined;
}
// p 116392
Value f13413(Value r_79149, double t_79150, double c2_79145, double s2_79146) { 
return glue({({ const Value t195195 = Value(((num(r_79149) * c2_79145) - (t_79150 * s2_79146))); ({ const Value t195196[] = {Value(2.0)}; invoke(t195195, NM(145), SITE(122201), t195196, uint32_t(1)); }); }), TX(25), ({ const Value t195197 = Value(((num(r_79149) * s2_79146) + (t_79150 * c2_79145))); ({ const Value t195198[] = {Value(2.0)}; invoke(t195197, NM(145), SITE(122202), t195198, uint32_t(1)); }); })});
}
// draw 118231
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79580 = c[0]; 
(void)({ const Value t198594[] = {P14_79580, Value(1.4), Value(24.6)}; call(G.stalks_3330, undefined, t198594, uint32_t(3)); });
Value c2_79581 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t198595(listed({Value((-1.0)), Value(1.0)})); t198595.next();) { Value k_79582 = t198595.now();
(void)({ const Value t198596[] = {P14_79580, listed({listed({Value((num(k_79582) * 4.0)), Value(0.4)}), listed({Value((num(k_79582) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_79581}; call(G.spoke2_3328, undefined, t198596, uint32_t(5)); });
}
(void)({ const Value t198597[] = {P14_79580, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_79581}; call(G.spoke2_3328, undefined, t198597, uint32_t(5)); });
(void)({ const Value t198598[] = {P14_79580, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198598, uint32_t(4)); });
(void)({ const Value t198599 = P14_79580; ({ const Value t198600[] = {({ const Value t198601[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198601, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t198599, NM(192), SITE(123439), t198600, uint32_t(4)); }); });
(void)({ const Value t198602 = P14_79580; ({ const Value t198603[] = {({ const Value t198604[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198604, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t198602, NM(156), SITE(123440), t198603, uint32_t(4)); }); });
{ double k_79583 = 0.0;
for (; (k_79583 < 6.0); (k_79583 = (k_79583 + 1.0))) {
(void)({ const Value t198606 = P14_79580; ({ const Value t198607[] = {({ const Value t198608[] = {Value((5.2 * std::cos((k_79583 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_79583 * 1.047))))), Value(0.5)}; call(G.ov2_3320, undefined, t198608, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t198606, NM(154), SITE(123441), t198607, uint32_t(2)); }); });
} }
(void)({ const Value t198609 = P14_79580; ({ const Value t198610[] = {({ const Value t198611[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3320, undefined, t198611, uint32_t(3)); }), TX(1408)}; invoke(t198609, NM(154), SITE(123442), t198610, uint32_t(2)); }); });
(void)({ const Value t198612 = P14_79580; ({ const Value t198613[] = {({ const Value t198614[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198614, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t198612, NM(154), SITE(123443), t198613, uint32_t(2)); }); });
(void)({ const Value t198615 = P14_79580; ({ const Value t198616[] = {({ const Value t198617[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198617, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198615, NM(192), SITE(123444), t198616, uint32_t(4)); }); });
return undefined;
}
// draw 119432
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80007 = c[0]; Value L2_80008 = c[1]; Value X_80009 = c[2]; 
const Value t200853 = listOf(({ const Value t200852[] = {P14_80007, L2_80008, X_80009, made(SHAPE(1895), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200852, uint32_t(4)); })); Value x_80010 = element(t200853, 0.0); Value y_80011 = element(t200853, 1.0);
for (Walk t200854(listed({Value(0.24)})); t200854.next();) { Value s2_80012 = t200854.now();
{
(void)({ const Value t200855[] = {P14_80007, Value((num(x_80010) * num(add(s2_80012, Value(0.32))))), Value((num(x_80010) * num(add(s2_80012, Value(0.26))))), Value((num(y_80011) * 0.22)), Value((num(y_80011) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1902), {Value(8.0)})}; call(G.swell_3480, undefined, t200855, uint32_t(8)); });
(void)({ const Value t200856[] = {P14_80007, Value((num(x_80010) * num(s2_80012))), Value((num(x_80010) * num(add(s2_80012, Value(0.02))))), Value((num(y_80011) * 0.22)), Value((num(y_80011) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1902), {Value(8.0)})}; call(G.swell_3480, undefined, t200856, uint32_t(8)); });
if (!truthy(get(get(P14_80007, NM(80), SITE(124182)), NM(355), SITE(124183)))) {
(void)({ const Value t200857 = P14_80007; ({ const Value t200858[] = {glue({TX(2295), ({ const Value t200859[] = {Value((num(x_80010) * num(s2_80012)))}; call(G.N5_3479, undefined, t200859, uint32_t(1)); }), TX(25), ({ const Value t200860[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200860, uint32_t(1)); }), TX(2296), ({ const Value t200861[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.32)))))}; call(G.N5_3479, undefined, t200861, uint32_t(1)); }), TX(25), ({ const Value t200862[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200862, uint32_t(1)); }), TX(2296), ({ const Value t200863[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.26)))))}; call(G.N5_3479, undefined, t200863, uint32_t(1)); }), TX(25), ({ const Value t200864[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200864, uint32_t(1)); }), TX(2296), ({ const Value t200865[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.02)))))}; call(G.N5_3479, undefined, t200865, uint32_t(1)); }), TX(25), ({ const Value t200866[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200866, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.16)}; invoke(t200857, NM(169), SITE(124184), t200858, uint32_t(3)); }); });
}
(void)({ const Value t200867[] = {P14_80007, glue({TX(2295), ({ const Value t200868[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.32)))))}; call(G.N5_3479, undefined, t200868, uint32_t(1)); }), TX(25), ({ const Value t200869[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200869, uint32_t(1)); }), TX(2296), ({ const Value t200870[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.26)))))}; call(G.N5_3479, undefined, t200870, uint32_t(1)); }), TX(25), ({ const Value t200871[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200871, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3485, undefined, t200867, uint32_t(3)); });
}
}
(void)({ const Value t200872[] = {P14_80007, Value(0.0), Value(0.0), Value(0.0), add(L2_80008, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing_3481, undefined, t200872, uint32_t(7)); });
if (!truthy(get(get(P14_80007, NM(80), SITE(124185)), NM(355), SITE(124186)))) {
(void)({ const Value t200873 = P14_80007; ({ const Value t200874[] = {glue({TX(12578), ({ const Value t200875[] = {add(y_80011, Value(4.0))}; call(G.N5_3479, undefined, t200875, uint32_t(1)); })}), Value(1.6), TX(1551), Value(0.28)}; invoke(t200873, NM(156), SITE(124187), t200874, uint32_t(4)); }); });
}
return undefined;
}
// draw 119552
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80087 = c[0]; Value L2_80088 = c[1]; Value X_80089 = c[2]; 
const Value t201052 = listOf(({ const Value t201051[] = {P14_80087, L2_80088, X_80089, made(SHAPE(1895), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3483, undefined, t201051, uint32_t(4)); })); Value x_80090 = element(t201052, 0.0); Value y_80091 = element(t201052, 1.0); Value d_80092 = ({ const Value t201053[] = {Value((num(x_80090) * 0.2)), Value(0.0), Value((num(x_80090) * 0.05)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.between4_3493, undefined, t201053, uint32_t(5)); });
(void)({ const Value t201054[] = {P14_80087, d_80092, Value(0.0), Value((num(L2_80088) * 0.72)), Value(0.16)}; call(G.raise_3486, undefined, t201054, uint32_t(5)); });
(void)({ const Value t201055[] = {P14_80087, ({ const Value t201056[] = {Value((num(x_80090) * 0.2)), Value(0.0), Value((num(x_80090) * 0.05)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201056, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3485, undefined, t201055, uint32_t(4)); });
(void)({ const Value t201057[] = {P14_80087, ({ const Value t201058[] = {Value((num(x_80090) * 0.24)), Value(0.0), Value((num(x_80090) * 0.08)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201058, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim5_3482, undefined, t201057, uint32_t(4)); });
(void)({ const Value t201059[] = {P14_80087, Value((num(x_80090) * 1.0)), Value((num(x_80090) * 0.92)), Value(0.0), add(L2_80088, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(5.0)})}; call(G.wing_3481, undefined, t201059, uint32_t(8)); });
(void)({ const Value t201060[] = {P14_80087, Value((num(x_80090) * 0.22)), Value((num(x_80090) * 0.08)), Value(0.0), Value((num(L2_80088) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1906), {Value(3.0), Value(24.0)})}; call(G.swell_3480, undefined, t201060, uint32_t(8)); });
(void)({ const Value t201061[] = {P14_80087, ({ const Value t201062[] = {Value((num(x_80090) * 0.7)), Value((num(L2_80088) * 0.04)), Value((num(x_80090) * 0.56)), Value((num(L2_80088) * 0.7)), Value(6.0)}; call(G.two5_3491, undefined, t201062, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3485, undefined, t201061, uint32_t(4)); });
(void)({ const Value t201063[] = {P14_80087, Value((num(x_80090) * 0.47)), Value((num(L2_80088) * 0.07)), Value((num(L2_80088) * 0.21)), Value((num(x_80090) * 0.115)), Value(9.0)}; call(G.slits_3487, undefined, t201063, uint32_t(6)); });
return undefined;
}
// specOf 119869
Value w13585(const Call& c) { (void)c;     Value o_80255 = c[0]; Value land_80256 = c[1]; 
return (truthy(get(o_80255, NM(1365), SITE(124290))) ? listed({glue({TX(1417), get(o_80255, NM(107), SITE(124273)), TX(102), Value(Jmod(num(({ const Value t201482 = get(o_80255, NM(1), SITE(124274)); truthy(t201482) ? t201482 : Value(0.0); })), 60.0))}), made(SHAPE(1907), {get(o_80255, NM(107), SITE(124275)), Value(Jmod(num(({ const Value t201483 = get(o_80255, NM(1), SITE(124276)); truthy(t201483) ? t201483 : Value(0.0); })), 60.0))})}) : listed({({ const Value t201488 = listed({get(o_80255, NM(107), SITE(124277)), ({ const Value t201484 = get(o_80255, NM(525), SITE(124278)); truthy(t201484) ? t201484 : TX(26); }), get(o_80255, NM(229), SITE(124279)), ({ const Value t201485 = get(o_80255, NM(902), SITE(124280)); truthy(t201485) ? t201485 : TX(26); }), ({ const Value t201486 = get(o_80255, NM(533), SITE(124281)); truthy(t201486) ? t201486 : TX(26); }), ({ const Value t201487 = get(o_80255, NM(537), SITE(124282)); truthy(t201487) ? t201487 : TX(26); })}); ({ const Value t201489[] = {TX(470)}; invoke(t201488, NM(42), SITE(124283), t201489, uint32_t(1)); }); }), made(SHAPE(1908), {get(o_80255, NM(107), SITE(124284)), get(o_80255, NM(525), SITE(124285)), get(o_80255, NM(229), SITE(124286)), get(o_80255, NM(902), SITE(124287)), get(o_80255, NM(533), SITE(124288)), get(o_80255, NM(537), SITE(124289)), land_80256})}));
}
// constructor 119928
Value w13595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_80286 = c[0]; Value say5_80287 = c[1]; 
(void)({ const Value t201535 = ({ const Value t201534[] = {say5_80287}; construct(G.Pen3_3504, t201534, uint32_t(1)); }); set(self, NM(278), t201535, SITE(124330)); t201535; });
(void)({ const Value t201536 = say5_80287; set(self, NM(935), t201536, SITE(124331)); t201536; });
Value land_80288 = ({ const Value t201542 = ({ Value t201538; t201538 = ({ const Value t201539 = get(set7_80286, NM(90), SITE(124332)); if (t201539.none()) goto L201537; get(t201539, NM(62), SITE(124333)); }); L201537: t201538; }); truthy(t201542) ? t201542 : ({ const Value t201540 = G.LANDS_2858; ({ const Value t201541[] = {Value(function(w13596, "", 1, {set7_80286}, 2))}; invoke(t201540, NM(326), SITE(124334), t201541, uint32_t(1)); }); }); });
(void)({ const Value t201545 = ({ const Value t201544 = get(set7_80286, NM(90), SITE(124335)); truthy(t201544) ? t201544 : ({ Value t201543 = get(set7_80286, NM(72), SITE(124336)); f251(t201543, made(SHAPE(1910), {land_80288, get(set7_80286, NM(223), SITE(124337)), get(set7_80286, NM(368), SITE(124338))})); }); }); set(self, NM(32), t201545, SITE(124339)); t201545; });
if (truthy(({ const Value t201546 = get(set7_80286, NM(63), SITE(124340)); !truthy(t201546) ? t201546 : Value(!truthy(get(set7_80286, NM(90), SITE(124341)))); }))) {
(void)({ const Value t201548 = ({ Value t201547 = get(self, NM(32), SITE(124342)); f3763(t201547, get(set7_80286, NM(63), SITE(124343))); }); set(self, NM(32), t201548, SITE(124344)); t201548; });
}
if (!truthy(get(set7_80286, NM(90), SITE(124345)))) {
(void)({ const Value t201549 = self; ({ const Value t201550[] = {set7_80286}; invoke(t201549, NM(465), SITE(124346), t201550, uint32_t(1)); }); });
}
(void)({ const Value t201552 = ({ const Value t201551[] = {get(self, NM(32), SITE(124347))}; construct(G.Track_2862, t201551, uint32_t(1)); }); set(self, NM(1405), t201552, SITE(124348)); t201552; });
(void)({ const double t201553 = 0.0; set(self, NM(2331), Value(t201553), SITE(124349)); t201553; });
(void)({ const Value t201555 = ({ const Value t201554[] = {get(self, NM(278), SITE(124350)), get(self, NM(32), SITE(124351))}; construct(G.SkyPaint_3136, t201554, uint32_t(2)); }); set(self, NM(287), t201555, SITE(124352)); t201555; });
if (!truthy(get(set7_80286, NM(287), SITE(124353)))) {
{
(void)({ const Value t201557 = ({ const Value t201556[] = {get(self, NM(278), SITE(124354)), get(self, NM(32), SITE(124355))}; construct(G.Stamps_2878, t201556, uint32_t(2)); }); set(self, NM(3003), t201557, SITE(124356)); t201557; });
(void)({ const Value t201558[] = {TX(12593), get(get(get(self, NM(3003), SITE(124357)), NM(2352), SITE(124358)), NM(1), SITE(124359))}; call(say5_80287, undefined, t201558, uint32_t(2)); });
}
}
(void)({ const Value t201559 = null; set(self, NM(2108), t201559, SITE(124360)); t201559; });
(void)({ const Value t201560 = null; set(self, NM(1205), t201560, SITE(124361)); t201560; });
(void)({ const Value t201561 = construct(global(NM(369), SITE(124362)), nullptr, uint32_t(0)); set(self, NM(2201), t201561, SITE(124363)); t201561; });
(void)({ const double t201562 = 0.0; set(self, NM(86), Value(t201562), SITE(124364)); t201562; });
return self;
}
// draw 120435
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80434 = c[0]; Value K_80435 = c[1]; Value s2_80436 = c[2]; Value t202119 = c[3]; if (t202119.undef()) t202119 = Value(array()); Value more7_80437 = t202119; 
Value live3_80438 = ({ Value t202121; t202121 = ({ const Value t202122 = get(get(A3_80434, NM(32), SITE(124982)), NM(1362), SITE(124983)); if (t202122.none()) goto L202120; get(t202122, NM(757), SITE(124984)); }); L202120: t202121; });
(void)({ const Value t202123 = null; set(self, NM(892), t202123, SITE(124985)); t202123; });
if (((!truthy(({ Value t202125; t202125 = ({ const Value t202126 = live3_80438; if (t202126.none()) goto L202124; get(t202126, NM(148), SITE(124986)); }); L202124: t202125; })) && !truthy(get(get(self, NM(524), SITE(124987)), NM(148), SITE(124988)))) && !truthy(lengthOf(more7_80437, SITE(124989))))) {
return Value(0.0);
}
({ const Value t202127 = self; const Value t202129 = get(t202127, NM(86), SITE(124990)); const double t202130 = (num(t202129) + 1.0); set(t202127, NM(86), Value(t202130), SITE(124991)); t202130; });
const Value t202131 = A3_80434; needObject(t202131); Value T4_80439 = get(t202131, NM(1405), SITE(124992)); Value eye3_80440 = get(t202131, NM(772), SITE(124993)); Value w_80441 = get(t202131, NM(32), SITE(124994)); Value l_80442 = Value(array());
Value add9_80443 = Value(function(w13654, "add9", 8, {s2_80436, T4_80439, w_80441, eye3_80440, A3_80434, l_80442, self}, 2));
for (Walk t202132(more7_80437); t202132.next();) { Value m3_80460 = t202132.now();
{
Value q2_80461 = ({ const Value t202133[] = {get(m3_80460, NM(1), SITE(124995)), get(m3_80460, NM(76), SITE(124996)), Value((30.0 - num(get(m3_80460, NM(80), SITE(124997))))), get(m3_80460, NM(263), SITE(124998)), get(m3_80460, NM(603), SITE(124999)), get(m3_80460, NM(730), SITE(125000)), get(m3_80460, NM(229), SITE(125001))}; call(add9_80443, undefined, t202133, uint32_t(7)); });
if (truthy(q2_80461)) {
{
(void)({ const Value t202134 = get(m3_80460, NM(498), SITE(125002)); set(q2_80461, NM(498), t202134, SITE(125003)); t202134; });
if (({ Value t202135 = get(m3_80460, NM(161), SITE(125004)); !equal(t202135, ({ 0.0; undefined; })); })) {
(void)({ const Value t202136 = get(m3_80460, NM(161), SITE(125005)); set(q2_80461, NM(33), t202136, SITE(125006)); t202136; });
}
(void)({ const Value t202137 = get(m3_80460, NM(2889), SITE(125007)); set(q2_80461, NM(2889), t202137, SITE(125008)); t202137; });
(void)({ const Value t202138 = get(m3_80460, NM(2890), SITE(125009)); set(q2_80461, NM(2890), t202138, SITE(125010)); t202138; });
}
}
}
}
for (Walk t202139(({ const Value t202143 = ({ Value t202141; t202141 = ({ const Value t202142 = live3_80438; if (t202142.none()) goto L202140; invoke(t202142, NM(1114), SITE(125011), nullptr, uint32_t(0)); }); L202140: t202141; }); truthy(t202143) ? t202143 : Value(array()); })); t202139.next();) { Value g_80462 = t202139.now();
{
for (Walk t202144(get(g_80462, NM(156), SITE(125012))); t202144.next();) { Value b_80464 = t202144.now();
{
Value p_80465 = f1441(g_80462, b_80464, K_80435);
if (!truthy(p_80465)) {
continue;
}
Value k_80466 = get(b_80464, NM(148), SITE(125013)); Value B8_80467 = get(p_80465, NM(766), SITE(125014)); double half5_80468 = ((({ Value t202146 = ({ const Value t202145 = get(B8_80467, NM(263), SITE(125015)); truthy(t202145) ? t202145 : Value(0.0); }); Jmax(Jmax(num(t202146), (num(get(B8_80467, NM(401), SITE(125016))) * 0.85)), 0.6); }) * 1.3) * num(k_80466)); Value up6_80469 = add(({ double t202150 = ((({ Value t202148 = ({ const Value t202147 = get(B8_80467, NM(969), SITE(125017)); truthy(t202147) ? t202147 : Value(0.0); }); Jmax(num(t202148), (num(get(B8_80467, NM(401), SITE(125018))) * 1.25)); }) * 1.12) * num(k_80466)); add(Value(t202150), ({ const Value t202149 = get(get(p_80465, NM(80), SITE(125019)), NM(964), SITE(125020)); !t202149.none() ? t202149 : Value(0.0); })); }), Value(0.15));
Value id_80470 = ({ Value t202151 = add(get(g_80462, NM(86), SITE(125021)), TX(102)); add(t202151, get(b_80464, NM(327), SITE(125022))); });
(void)({ const Value t202152[] = {id_80470, get(b_80464, NM(76), SITE(125023)), get(b_80464, NM(74), SITE(125024)), Value((half5_80468 * 2.0)), up6_80469, Value(0.3), Value(function(w13655, "", 0, {K_80435, p_80465, b_80464, id_80470, g_80462, self}, 2))}; call(add9_80443, undefined, t202152, uint32_t(7)); });
}
}
if (truthy(get(g_80462, NM(1621), SITE(125025)))) {
{
Value m3_80471 = get(g_80462, NM(1621), SITE(125026)); Value id_80472 = add(get(g_80462, NM(86), SITE(125027)), TX(12608));
(void)({ const Value t202153[] = {id_80472, get(m3_80471, NM(76), SITE(125028)), get(m3_80471, NM(74), SITE(125029)), Value(2.2), Value(2.3), Value(0.2), Value(function(w13656, "", 0, {K_80435, m3_80471, id_80472, self}, 2))}; call(add9_80443, undefined, t202153, uint32_t(7)); });
}
}
Value e_80463 = ({ const Value t202154 = w_80441; ({ const Value t202155[] = {Value(({ Value t202156 = get(g_80462, NM(81), SITE(125030)); (num(t202156) - G.SIGN_1025); }))}; invoke(t202154, NM(87), SITE(125031), t202155, uint32_t(1)); }); });
(void)({ const Value t202157[] = {add(get(g_80462, NM(86), SITE(125032)), TX(12609)), Value(({ Value t202158 = get(g_80462, NM(81), SITE(125033)); (num(t202158) - G.SIGN_1025); })), Value(((30.0 - num(({ const Value t202159 = get(e_80463, NM(314), SITE(125034)); !t202159.none() ? t202159 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w13657, "", 0, {K_80435, g_80462}, 2)), Value(true)}; call(add9_80443, undefined, t202157, uint32_t(8)); });
}
}
for (Walk t202160(get(self, NM(524), SITE(125035))); t202160.next();) { const Value t202161 = listOf(t202160.now()); Value k_80473 = element(t202161, 0.0); Value q2_80474 = element(t202161, 1.0);
if (({ Value t202162 = get(q2_80474, NM(907), SITE(125036)); !equal(t202162, get(self, NM(86), SITE(125037))); })) {
(void)({ const Value t202163 = self; ({ const Value t202164[] = {k_80473}; invoke(t202163, NM(881), SITE(125038), t202164, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_80442, SITE(125039)))) {
return Value(0.0);
}
Value due2_80444 = ({ const Value t202167 = ({ const Value t202165 = l_80442; ({ const Value t202166[] = {Value(function(w13658, "", 1, {}, 2))}; invoke(t202165, NM(4), SITE(125040), t202166, uint32_t(1)); }); }); ({ const Value t202168[] = {Value(function(w13659, "", 2, {}, 2))}; invoke(t202167, NM(21), SITE(125041), t202168, uint32_t(1)); }); });
double n3_80445 = 0.0;
for (Walk t202169(due2_80444); t202169.next();) { Value q2_80478 = t202169.now();
{
if (({ double t202171 = ({ const double t202170 = n3_80445; n3_80445 = (t202170 + 1.0); t202170; }); (t202171 >= G.BUDGET_3524); })) {
break;
}
(void)({ const Value t202172 = self; ({ const Value t202173[] = {K_80435, q2_80478}; invoke(t202172, NM(229), SITE(125042), t202173, uint32_t(2)); }); });
}
}
const Value t202174 = self; needObject(t202174); Value gl_80446 = get(t202174, NM(278), SITE(125043)); Value d_80447 = get(t202174, NM(755), SITE(125044));
(void)({ const Value t202175 = l_80442; set(self, NM(892), t202175, SITE(125045)); t202175; });
(void)({ const Value t202176 = gl_80446; ({ const Value t202177[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202176, NM(150), SITE(125046), t202177, uint32_t(2)); }); });
(void)({ const Value t202178 = l_80442; ({ const Value t202179[] = {Value(function(w13660, "", 2, {}, 2))}; invoke(t202178, NM(21), SITE(125047), t202179, uint32_t(1)); }); });
for (Walk t202180(l_80442); t202180.next();) { Value q2_80481 = t202180.now();
{
if (!truthy(get(q2_80481, NM(93), SITE(125048)))) {
continue;
}
double S37_80482 = ({ Value t202181 = get(get(q2_80481, NM(93), SITE(125049)), NM(32), SITE(125050)); (num(t202181) / num(get(q2_80481, NM(1122), SITE(125051)))); }); double x02_80483 = ((-S37_80482) / 2.0); double x12_80484 = (S37_80482 / 2.0); double y02_80485 = (-num(get(q2_80481, NM(3019), SITE(125052)))); double y12_80486 = (S37_80482 - num(get(q2_80481, NM(3019), SITE(125053)))); double x_80487 = ({ Value t202182 = get(q2_80481, NM(0), SITE(125054)); (num(t202182) - num(element(eye3_80440, 0.0))); }); double y_80488 = ({ Value t202183 = get(q2_80481, NM(33), SITE(125055)); (num(t202183) - num(element(eye3_80440, 1.0))); }); double z_80489 = ({ Value t202184 = get(q2_80481, NM(32), SITE(125056)); (num(t202184) - num(element(eye3_80440, 2.0))); }); double a2_80490 = ({ const double t202185 = Jhypot(x_80487, z_80489); truthy(t202185) ? t202185 : 1.0; }); double cx_80491 = ((-z_80489) / a2_80490); double cz_80492 = (x_80487 / a2_80490);
double j_80493 = 0.0;
for (Walk t202186(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t202186.next();) { const Value t202187 = listOf(t202186.now()); Value u_80494 = element(t202187, 0.0); Value v_80495 = element(t202187, 1.0);
{
double X_80496 = (truthy(u_80494) ? x12_80484 : x02_80483);
(void)({ const double t202189 = (x_80487 + (cx_80491 * X_80496)); put(d_80447, Value(({ const double t202188 = j_80493; j_80493 = (t202188 + 1.0); t202188; })), Value(t202189)); t202189; });
(void)({ double t202192 = ({ const double t202190 = j_80493; j_80493 = (t202190 + 1.0); t202190; }); ({ const double t202191 = (y_80488 + (truthy(v_80495) ? y02_80485 : y12_80486)); put(d_80447, Value(t202192), Value(t202191)); t202191; }); });
(void)({ const double t202194 = (z_80489 + (cz_80492 * X_80496)); put(d_80447, Value(({ const double t202193 = j_80493; j_80493 = (t202193 + 1.0); t202193; })), Value(t202194)); t202194; });
(void)({ const Value t202196 = u_80494; put(d_80447, Value(({ const double t202195 = j_80493; j_80493 = (t202195 + 1.0); t202195; })), t202196); t202196; });
(void)({ const Value t202198 = v_80495; put(d_80447, Value(({ const double t202197 = j_80493; j_80493 = (t202197 + 1.0); t202197; })), t202198); t202198; });
}
}
(void)({ const Value t202199 = gl_80446; ({ const Value t202200[] = {get(q2_80481, NM(93), SITE(125057))}; invoke(t202199, NM(887), SITE(125058), t202200, uint32_t(1)); }); });
(void)({ const Value t202201 = gl_80446; ({ const Value t202202[] = {TX(2248), d_80447, Value(30.0)}; invoke(t202201, NM(757), SITE(125059), t202202, uint32_t(3)); }); });
}
}
return lengthOf(l_80442, SITE(125060));
}
// one7 120757
Value f13692(Value q2_80685, Value i_80686, Box* was_80683, Value gl_80681, Value O2_80680) { 
if (({ Value t202611 = was_80683->v; !equal(t202611, get(i_80686, NM(93), SITE(125395))); })) {
(void)({ const Value t202612 = gl_80681; ({ const Value t202613[] = {(was_80683->v = get(i_80686, NM(93), SITE(125396)))}; invoke(t202612, NM(887), SITE(125397), t202613, uint32_t(1)); }); });
}
(void)({ const Value t202614 = gl_80681; ({ const Value t202615[] = {TX(2292), ({ const Value t202616[] = {q2_80685}; call(O2_80680, undefined, t202616, uint32_t(1)); })}; invoke(t202614, NM(150), SITE(125398), t202615, uint32_t(2)); }); });
(void)({ const Value t202617 = gl_80681; ({ const Value t202618[] = {get(i_80686, NM(191), SITE(125399))}; invoke(t202617, NM(271), SITE(125400), t202618, uint32_t(1)); }); });
return undefined;
}
// all6 122483
Value f13837(Value edge5_81657, Value gl_81651, Value O2_81648, Value lit6_81647) { 
for (Walk t205447(edge5_81657); t205447.next();) { Value q2_81669 = t205447.now();
{
(void)({ const Value t205448 = gl_81651; ({ const Value t205449[] = {TX(2292), ({ const Value t205450[] = {q2_81669}; call(O2_81648, undefined, t205450, uint32_t(1)); })}; invoke(t205448, NM(150), SITE(127860), t205449, uint32_t(2)); }); });
for (Walk t205451(get(q2_81669, NM(413), SITE(127861))); t205451.next();) { Value i_81670 = t205451.now();
if (truthy(({ Value t205453; t205453 = ({ const Value t205454 = i_81670; if (t205454.none()) goto L205452; get(t205454, NM(417), SITE(127862)); }); L205452: t205453; }))) {
(void)f13833(i_81670, gl_81651, lit6_81647);
}
}
}
}
return undefined;
}
// function 123897
Value w14008(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_82600 = c.fn->held_()[0];  Value p_82602 = c[0]; Value i_82603 = c[1]; 
return listed({Value(({ Value t207375 = element(p_82602, 0.0); (num(t207375) * num(get(self, NM(81), SITE(129543)))); })), element(p_82602, 1.0), Value((equal(i_82603, Value(0.0)) || equal(i_82603, Value((num(lengthOf(a2_82600, SITE(129544))) - 1.0)))))});
}
// door 124574
Value w14056(const Call& c) { (void)c;     Value D9_82775 = c[0]; 
Value T4_82776 = TX(12854);
(void)({ const Value t208211 = D9_82775; ({ const Value t208212[] = {T4_82776, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t208211, NM(154), SITE(129964), t208212, uint32_t(2)); }); });
(void)({ const Value t208213 = D9_82775; ({ const Value t208214[] = {T4_82776, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208213, NM(192), SITE(129965), t208214, uint32_t(2)); }); });
(void)({ const Value t208215 = D9_82775; ({ const Value t208216[] = {TX(12855), Value(0.45), TX(1408), Value(0.8)}; invoke(t208215, NM(156), SITE(129966), t208216, uint32_t(4)); }); });
(void)({ const Value t208217 = D9_82775; ({ const Value t208218[] = {TX(12835), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t208217, NM(156), SITE(129967), t208218, uint32_t(4)); }); });
(void)({ const Value t208219 = D9_82775; ({ const Value t208220[] = {({ const Value t208221 = D9_82775; ({ const Value t208222[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t208221, NM(204), SITE(129968), t208222, uint32_t(5)); }); }), TX(1408)}; invoke(t208219, NM(154), SITE(129969), t208220, uint32_t(2)); }); });
(void)({ const Value t208223 = D9_82775; ({ const Value t208224[] = {TX(12856), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208223, NM(192), SITE(129970), t208224, uint32_t(3)); }); });
(void)({ const Value t208225 = D9_82775; ({ const Value t208226[] = {TX(12857), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t208225, NM(154), SITE(129971), t208226, uint32_t(4)); }); });
(void)({ const Value t208227 = D9_82775; ({ const Value t208228[] = {TX(12858), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t208227, NM(156), SITE(129972), t208228, uint32_t(5)); }); });
return undefined;
}
// door 125121
Value w14092(const Call& c) { (void)c;     Value D9_82890 = c[0]; 
Value I2_82891 = TX(12947);
(void)({ const Value t208920 = D9_82890; ({ const Value t208921[] = {I2_82891, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t208920, NM(154), SITE(130302), t208921, uint32_t(2)); }); });
(void)({ const Value t208922 = D9_82890; ({ const Value t208923[] = {I2_82891, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208922, NM(192), SITE(130303), t208923, uint32_t(2)); }); });
(void)({ const Value t208924 = D9_82890; ({ const Value t208925[] = {TX(12948), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t208924, NM(156), SITE(130304), t208925, uint32_t(4)); }); });
(void)({ const Value t208926 = D9_82890; ({ const Value t208927[] = {TX(12949), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t208926, NM(154), SITE(130305), t208927, uint32_t(4)); }); });
(void)({ const Value t208928 = D9_82890; ({ const Value t208929[] = {TX(12950), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t208928, NM(156), SITE(130306), t208929, uint32_t(5)); }); });
(void)({ const Value t208930 = D9_82890; ({ const Value t208931[] = {TX(12951), TX(1408), Value(1.0), Value(1.0)}; invoke(t208930, NM(154), SITE(130307), t208931, uint32_t(4)); }); });
(void)({ const Value t208932 = D9_82890; ({ const Value t208933[] = {TX(12952), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208932, NM(156), SITE(130308), t208933, uint32_t(5)); }); });
(void)({ const Value t208934 = D9_82890; ({ const Value t208935[] = {({ const Value t208936 = D9_82890; ({ const Value t208937[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208936, NM(40), SITE(130309), t208937, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t208934, NM(154), SITE(130310), t208935, uint32_t(4)); }); });
(void)({ const Value t208938 = D9_82890; ({ const Value t208939[] = {({ const Value t208940 = D9_82890; ({ const Value t208941[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208940, NM(40), SITE(130311), t208941, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4), Value(2.0)}; invoke(t208938, NM(306), SITE(130312), t208939, uint32_t(5)); }); });
return undefined;
}
// health 125503
Value w14119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// mug 126061
Value w14221(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_3744;
}
// robot 126068
Value w14228(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_3762;
}
// silencer 126527
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value p_83368 = c[0]; Value t210206 = c[1]; if (t210206.undef()) t210206 = Value(object()); Value s2_83369 = t210206; 
Value C3_83370 = (truthy(get(s2_83369, NM(1313), SITE(131218))) ? TX(2428) : TX(3531));
(void)({ const Value t210207 = p_83368; ({ const Value t210208[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_83369, NM(1313), SITE(131219))) ? TX(4018) : G.RUST3_3710), Value(0.05)}; invoke(t210207, NM(215), SITE(131220), t210208, uint32_t(3)); }); });
(void)({ const Value t210209 = p_83368; ({ const Value t210210[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t210211 = p_83368; ({ const Value t210212[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(13032)}), listed({Value(0.6), C3_83370}), listed({Value(1.0), (truthy(get(s2_83369, NM(1313), SITE(131221))) ? TX(13033) : TX(13034))})}; invoke(t210211, NM(192), SITE(131222), t210212, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210209, NM(97), SITE(131223), t210210, uint32_t(7)); }); });
(void)({ const Value t210213 = p_83368; ({ const Value t210214[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C3_83370, Value(0.055)}; invoke(t210213, NM(215), SITE(131224), t210214, uint32_t(3)); }); });
if (!truthy(get(s2_83369, NM(1313), SITE(131225)))) {
{
(void)({ const Value t210215 = p_83368; ({ const Value t210216[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(13035), Value(0.0)}; invoke(t210215, NM(80), SITE(131226), t210216, uint32_t(5)); }); });
(void)({ const Value t210217 = p_83368; ({ const Value t210218[] = {Value(0.12), Value(0.06), Value(0.016), TX(13035), Value(0.0)}; invoke(t210217, NM(80), SITE(131227), t210218, uint32_t(5)); }); });
}
}
return undefined;
}
// function 126754
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83461 = c[0]; 
{ double n3_83462 = 0.0;
for (; (n3_83462 < 4.0); (n3_83462 = (n3_83462 + 1.0))) {
(void)({ const Value t210584 = p2_83461; ({ const Value t210585[] = {Value(0.0), Value(0.0), Value(function(w14310, "", 1, {}, 2)), Value((({ double t210586 = n3_83462; (t210586 * G.TAU58_3700); }) / 4.0))}; invoke(t210584, NM(404), SITE(131420), t210585, uint32_t(4)); }); });
} }
return undefined;
}
// function 126952
Value w14354(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83572 = c.fn->held_()[0]; const Value r_83569 = c.fn->held_()[1];  Value p2_83573 = c[0]; 
if (equal(n3_83572, Value(0.0))) {
(void)({ const Value t210897 = p2_83573; ({ const Value t210898[] = {({ const Value t210899[] = {r_83569}; call(G.hex9_3780, undefined, t210899, uint32_t(1)); }), TX(2428), G.INK6_3773, Value(0.003)}; invoke(t210897, NM(571), SITE(131593), t210898, uint32_t(4)); }); });
}
if (equal(n3_83572, Value(1.0))) {
{
(void)({ const Value t210900 = p2_83573; ({ const Value t210901[] = {Value(0.0), Value(0.0), r_83569, TX(2403), G.INK6_3773, Value(0.003)}; invoke(t210900, NM(80), SITE(131594), t210901, uint32_t(6)); }); });
(void)({ const Value t210902 = p2_83573; ({ const Value t210903[] = {({ const Value t210904[] = {Value((num(r_83569) * 0.48))}; call(G.hex9_3780, undefined, t210904, uint32_t(1)); }), TX(4060), Value(0.0)}; invoke(t210902, NM(571), SITE(131595), t210903, uint32_t(3)); }); });
}
}
if (equal(n3_83572, Value(2.0))) {
{
(void)({ const Value t210905 = p2_83573; ({ const Value t210906[] = {Value(0.0), Value(0.0), r_83569, TX(2427), G.INK6_3773, Value(0.003)}; invoke(t210905, NM(80), SITE(131596), t210906, uint32_t(6)); }); });
(void)({ const Value t210907 = p2_83573; ({ const Value t210908[] = {listed({listed({Value(((-num(r_83569)) * 0.7)), Value(((-num(r_83569)) * 0.3))}), listed({Value((num(r_83569) * 0.7)), Value((num(r_83569) * 0.3))})}), TX(4063), Value((num(r_83569) * 0.34))}; invoke(t210907, NM(156), SITE(131597), t210908, uint32_t(3)); }); });
}
}
if (equal(n3_83572, Value(3.0))) {
{
(void)({ const Value t210909 = p2_83573; ({ const Value t210910[] = {Value(0.0), Value(0.0), Value((num(r_83569) * 0.6)), TX(4061), G.INK6_3773, Value(0.003)}; invoke(t210909, NM(80), SITE(131598), t210910, uint32_t(6)); }); });
for (Walk t210911(listed({Value((-1.0)), Value(1.0)})); t210911.next();) { Value d_83574 = t210911.now();
(void)({ const Value t210912 = p2_83573; ({ const Value t210913[] = {Value(((num(d_83574) * num(r_83569)) * 1.12)), Value((num(r_83569) * 0.3)), Value((num(r_83569) * 0.7)), Value((num(r_83569) * 0.45)), TX(4062), G.INK6_3773, Value(0.003)}; invoke(t210912, NM(586), SITE(131599), t210913, uint32_t(7)); }); });
}
}
}
return undefined;
}
// options 128401
Value w14476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_84047 = c[0]; 
if (({ Value t211894 = get(o_84047, NM(395), SITE(132159)); !equal(t211894, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t211895 = get(o_84047, NM(395), SITE(132160)); set(self, NM(395), t211895, SITE(132161)); t211895; });
if (!truthy(get(self, NM(395), SITE(132162)))) {
(void)({ const Value t211896 = self; invoke(t211896, NM(1600), SITE(132163), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// rest 128920
Value w14521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84287 = c[0]; 
bool fun_84288 = less(get(self, NM(395), SITE(132990)), Value(1.0), 1);
if ((less(get(t_84287, NM(1780), SITE(132991)), Value(0.0), 2) || less(get(t_84287, NM(1211), SITE(132992)), Value(0.03), 1))) {
return ({ const Value t212941 = self; ({ const Value t212942[] = {TX(1091), t_84287}; invoke(t212941, NM(2725), SITE(132993), t212942, uint32_t(2)); }); });
}
if (less(get(t_84287, NM(1800), SITE(132994)), Value(0.0), 2)) {
return ({ const Value t212943 = self; ({ const Value t212944[] = {TX(235), t_84287}; invoke(t212943, NM(2725), SITE(132995), t212944, uint32_t(2)); }); });
}
if (less(get(t_84287, NM(1939), SITE(132996)), Value(0.0), 1)) {
return ({ const Value t212945 = self; ({ const Value t212946[] = {TX(6238), t_84287}; invoke(t212945, NM(2725), SITE(132997), t212946, uint32_t(2)); }); });
}
if (truthy(({ const Value t212947 = get(self, NM(319), SITE(132998)); truthy(t212947) ? t212947 : Value(less(get(t_84287, NM(2243), SITE(132999)), Value(0.0), 2)); }))) {
return ({ const Value t212948 = self; ({ const Value t212949[] = {TX(13244), t_84287}; invoke(t212948, NM(2725), SITE(133000), t212949, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1908), SITE(133001)))) {
(void)({ const Value t212950 = made(SHAPE(1999), {Value(0.0), TX(13232)}); set(self, NM(3180), t212950, SITE(133002)); t212950; });
} else {
if (((less(get(self, NM(3194), SITE(133003)), Value(2.5), 0) && fun_84288) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t212951 = self; ({ const Value t212952[] = {TX(4585), t_84287}; invoke(t212951, NM(2725), SITE(133004), t212952, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t212954 = fun_84288; !t212954 ? Value(t212954) : ({ const Value t212953 = get(self, NM(1905), SITE(133005)); truthy(t212953) ? t212953 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t212955 = made(SHAPE(1999), {Value(0.0), TX(940)}); set(self, NM(3180), t212955, SITE(133006)); t212955; });
}
}
}
return undefined;
}
// body3 129686
Value f14555(Value x_84664, Value l_84678, Value r_84679) { 
(void)({ const Value t214197 = x_84664; invoke(t214197, NM(132), SITE(134172), nullptr, uint32_t(0)); });
for (Walk t214198(l_84678); t214198.next();) { Value p_84686 = t214198.now();
(void)({ const Value t214199 = x_84664; ({ const Value t214200[] = {element(p_84686, 0.0), element(p_84686, 1.0)}; invoke(t214199, NM(138), SITE(134173), t214200, uint32_t(2)); }); });
}
{ Value i_84687 = lengthOf(r_84679, SITE(134174));
for (; truthy(({ const double t214202 = num(i_84687); i_84687 = Value((t214202 - 1.0)); t214202; })); ) {
(void)({ const Value t214203 = x_84664; ({ const Value t214204[] = {element(element(r_84679, i_84687), 0.0), element(element(r_84679, i_84687), 1.0)}; invoke(t214203, NM(138), SITE(134175), t214204, uint32_t(2)); }); });
} }
(void)({ const Value t214205 = x_84664; invoke(t214205, NM(137), SITE(134176), nullptr, uint32_t(0)); });
return undefined;
}
// function 129721
Value w14557(const Call& c) { (void)c;   const Value lh_84694 = c.fn->held_()[0];  Value p_84703 = c[0]; 
return Value(less(element(p_84703, 1.0), lh_84694, 3));
}
// stop 130481
Value w14607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85095 = get(self, NM(484), SITE(135180));
return Value((num(({ Value t215336 = get(f3_85095, NM(507), SITE(135181)); add(t215336, ({ const Value t215335 = ({ Value t215333; t215333 = ({ const Value t215334 = get(self, NM(1051), SITE(135182)); if (t215334.none()) goto L215332; get(t215334, NM(192), SITE(135183)); }); L215332: t215333; }); truthy(t215335) ? t215335 : Value(0.0); })); })) - 0.1));
}
// ahead 130979
Value w14652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85388 = c[0]; Value box10_85389 = c[1]; Value st4_85390 = c[2]; Value q2_85391 = c[3]; 
if (truthy(({ const Value t215924 = get(q2_85391, NM(1305), SITE(135701)); !truthy(t215924) ? t215924 : ({ const Value t215923 = ({ Value t215918; t215918 = ({ const Value t215919 = get(q2_85391, NM(1412), SITE(135702)); if (t215919.none()) goto L215917; get(t215919, NM(1747), SITE(135703)); }); L215917: t215918; }); truthy(t215923) ? t215923 : Value(((equal(get(q2_85391, NM(1305), SITE(135704)), Value(1.0)) && equal(({ Value t215921; t215921 = ({ const Value t215922 = get(q2_85391, NM(1412), SITE(135705)); if (t215922.none()) goto L215920; get(t215922, NM(9), SITE(135706)); }); L215920: t215921; }), TX(2523))) && equal(get(get(get(q2_85391, NM(1412), SITE(135707)), NM(99), SITE(135708)), NM(9), SITE(135709)), TX(1209)))); }); }))) {
(void)(q2_85391 = ({ Obj* t215925 = object(2); copyInto(t215925, q2_85391); t215925->put(NM(1305), Value(0.0)); Value{t215925}; }));
}
(void)({ const double t215926 = 0.0; set(self, NM(1748), Value(t215926), SITE(135710)); t215926; });
Value t_85392 = get(self, NM(93), SITE(135711)); Value now3_85393 = ({ const Value t215927 = G.TICK_13; invoke(t215927, NM(907), SITE(135712), nullptr, uint32_t(0)); }); Value dt_85394 = ({ const Value t215928[] = {Value(((num(now3_85393) - num(get(self, NM(1276), SITE(135713)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_3903, undefined, t215928, uint32_t(3)); });
(void)({ const Value t215929 = now3_85393; set(self, NM(1276), t215929, SITE(135714)); t215929; });
if (truthy(get(self, NM(1993), SITE(135715)))) {
return null;
}
if (truthy(({ const Value t215933 = get(self, NM(1353), SITE(135716)); !truthy(t215933) ? t215933 : ({ const bool t215932 = ({ Value t215930 = get(get(self, NM(1353), SITE(135717)), NM(32), SITE(135718)); !equal(t215930, get(t_85392, NM(90), SITE(135719))); }); t215932 ? Value(t215932) : ({ const Value t215931 = get(get(self, NM(1353), SITE(135720)), NM(278), SITE(135721)); invoke(t215931, NM(1091), SITE(135722), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t215934 = get(get(self, NM(1353), SITE(135723)), NM(278), SITE(135724)); invoke(t215934, NM(1091), SITE(135725), nullptr, uint32_t(0)); }))) {
(void)({ const Value t215935 = self; ({ const Value t215936[] = {now3_85393}; invoke(t215935, NM(1091), SITE(135726), t215936, uint32_t(1)); }); });
}
(void)({ const Value t215937 = self; invoke(t215937, NM(82), SITE(135727), nullptr, uint32_t(0)); });
(void)({ const Value t215938 = now3_85393; set(self, NM(1520), t215938, SITE(135728)); t215938; });
}
}
if (truthy(({ const Value t215939 = get(self, NM(1520), SITE(135729)); !truthy(t215939) ? t215939 : Value(((num(now3_85393) - num(get(self, NM(1520), SITE(135730)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t215940 = false; set(self, NM(1878), Value(t215940), SITE(135731)); t215940; });
Value want_85395 = ({ const Value t215941 = self; invoke(t215941, NM(1376), SITE(135732), nullptr, uint32_t(0)); });
if ((!truthy(want_85395) && less(get(self, NM(107), SITE(135733)), Value(0.0), 2))) {
{
(void)({ const Value t215942 = self; invoke(t215942, NM(730), SITE(135734), nullptr, uint32_t(0)); });
return null;
}
}
if (({ Value t215943 = get(self, NM(6), SITE(135735)); equal(t215943, get(t_85392, NM(94), SITE(135736))); })) {
return null;
}
(void)({ const Value t215944 = get(t_85392, NM(94), SITE(135737)); set(self, NM(6), t215944, SITE(135738)); t215944; });
if (!truthy(get(self, NM(1353), SITE(135739)))) {
{
{ try {
(void)({ const Value t215947 = ({ const Value t215946[] = {get(t_85392, NM(90), SITE(135740))}; construct(G.Ahead_3592, t215946, uint32_t(1)); }); set(self, NM(1353), t215947, SITE(135741)); t215947; });
}
 catch (Thrown& t215945) { (void)t215945; Value e2_85407 = t215945.v;
(void)({ const Value t215948 = global(NM(2151), SITE(135742)); ({ const Value t215949[] = {TX(13286), get(e2_85407, NM(2312), SITE(135743))}; invoke(t215948, NM(58), SITE(135744), t215949, uint32_t(2)); }); });
(void)({ const Value t215950 = TX(13287); set(self, NM(1993), t215950, SITE(135745)); t215950; });
return null;
} }
}
}
(void)({ const Value t215951 = get(self, NM(455), SITE(135746)); ({ const Value t215952[] = {({ const Value t215953 = G.TICK_13; invoke(t215953, NM(6), SITE(135747), nullptr, uint32_t(0)); })}; invoke(t215951, NM(370), SITE(135748), t215952, uint32_t(1)); }); });
Value bare6_85396 = ({ const Value t215955 = ({ const Value t215954 = get(self, NM(1690), SITE(135749)); !truthy(t215954) ? t215954 : Value(!equal(get(x_85388, NM(278), SITE(135750)), Value(true))); }); !truthy(t215955) ? t215955 : Value(!!truthy(get(get(x_85388, NM(1461), SITE(135751)), NM(3271), SITE(135752)))); });
Value i_85397 = ({ const Value t215957 = ({ const Value t215956[] = {get(st4_85390, NM(9), SITE(135753))}; call(G.bodyOf_158, undefined, t215956, uint32_t(1)); }); set(self, NM(898), t215957, SITE(135754)); t215957; }); Value A3_85398 = element(G.ART_1119, i_85397); Value p_85399 = ({ const Value t215958[] = {get(st4_85390, NM(9), SITE(135755))}; call(G.worn_1078, undefined, t215958, uint32_t(1)); }); Value id_85400 = ({ Value t215964 = ({ Value t215961 = ({ Value t215960 = add(add(TX(613), i_85397), TX(102)); add(t215960, ({ const Value t215959 = get(p_85399, NM(86), SITE(135756)); truthy(t215959) ? t215959 : TX(26); })); }); add(t215961, get(p_85399, NM(99), SITE(135757))); }); add(t215964, ({ const Value t215963 = ({ const Value t215962 = get(p_85399, NM(38), SITE(135758)); truthy(t215962) ? t215962 : get(p_85399, NM(472), SITE(135759)); }); truthy(t215963) ? t215963 : TX(26); })); }); Value len_85401 = lengthOf(A3_85398, SITE(135760));
(void)({ const Value t215965 = id_85400; set(self, NM(167), t215965, SITE(135761)); t215965; });
(void)({ const Value t215966 = get(st4_85390, NM(81), SITE(135762)); set(self, NM(3263), t215966, SITE(135763)); t215966; });
double dpr2_85402 = ({ Value t215969 = get(get(self, NM(455), SITE(135764)), NM(929), SITE(135765)); Jmin(num(t215969), ({ Value t215968 = get(get(x_85388, NM(1461), SITE(135766)), NM(51), SITE(135767)); (num(t215968) / Jmax(1.0, num(({ const Value t215967 = get(get(x_85388, NM(1461), SITE(135768)), NM(3272), SITE(135769)); truthy(t215967) ? t215967 : get(box10_85389, NM(32), SITE(135770)); })))); })); });
(void)({ const Value t215970 = null; set(self, NM(142), t215970, SITE(135771)); t215970; });
(void)({ const Value t215973 = (less(get(self, NM(107), SITE(135775)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_85391, NM(445), SITE(135772))))) : ({ const Value t215971[] = {({ Value t215972 = get(self, NM(354), SITE(135773)); add(t215972, Value((num((truthy(get(q2_85391, NM(445), SITE(135774))) ? dt_85394 : Value((-num(dt_85394))))) / 0.6))); })}; call(G.clamp20_3903, undefined, t215971, uint32_t(1)); })); set(self, NM(354), t215973, SITE(135776)); t215973; });
Value near11_85403 = (truthy(get(q2_85391, NM(1305), SITE(135778))) ? Value(0.0) : ({ const Value t215974 = get(q2_85391, NM(173), SITE(135777)); truthy(t215974) ? t215974 : Value(0.0); })); Value l0_85404 = (truthy(get(q2_85391, NM(1305), SITE(135780))) ? Value(0.0) : ({ const Value t215975 = get(q2_85391, NM(3273), SITE(135779)); truthy(t215975) ? t215975 : Value(0.0); })); Value e_85405 = ({ const Value t215976[] = {Value(((std::fabs(num(({ const Value t215977 = get(st4_85390, NM(141), SITE(135781)); truthy(t215977) ? t215977 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_3903, undefined, t215976, uint32_t(1)); });
(void)({ const Value t215978 = l0_85404; set(get(get(self, NM(1353), SITE(135782)), NM(287), SITE(135783)), NM(799), t215978, SITE(135784)); t215978; });
Value r_85406 = ({ const Value t215979 = get(self, NM(1353), SITE(135785)); ({ const Value t215980[] = {x_85388, box10_85389, ({ Obj* t215981 = object(18); copyInto(t215981, st4_85390); copyInto(t215981, (truthy(l0_85404) ? made(SHAPE(1091), {Value(({ double t215983 = (num(l0_85404) * (1.0 - ({ double t215982 = ((0.15 * num(e_85405)) * num(e_85405)); (t215982 * (3.0 - (2.0 * num(e_85405)))); }))); (t215983 * (1.0 + (0.28 * num(near11_85403)))); }))}) : Value(object()))); t215981->put(NM(2306), Value(dpr2_85402)); t215981->put(NM(240), bare6_85396); t215981->put(NM(757), Value(1.0)); t215981->put(NM(173), near11_85403); t215981->put(NM(772), ((equal(get(q2_85391, NM(1305), SITE(135787)), Value(2.0)) && !truthy(({ Value t215987; t215987 = ({ const Value t215988 = element(G.ENDS_3497, i_85397); if (t215988.none()) goto L215986; get(t215988, NM(3150), SITE(135788)); }); L215986: t215987; }))) ? TX(12648) : ({ const Value t215985 = ({ Value t215984 = G.EYE4_3904; element(t215984, get(q2_85391, NM(1305), SITE(135786))); }); truthy(t215985) ? t215985 : TX(298); }))); t215981->put(NM(512), ({ Value t215992 = ({ const Value t215989[] = {i_85397}; call(G.seat2_3674, undefined, t215989, uint32_t(1)); }); add(t215992, Value((equal(get(q2_85391, NM(1305), SITE(135789)), Value(2.0)) ? (num(({ const Value t215990[] = {i_85397, box10_85389, ({ const Value t215991[] = {box10_85389}; call(G.scaleOf_3905, undefined, t215991, uint32_t(1)); })}; call(G.aside3_3670, undefined, t215990, uint32_t(3)); })) / 100.0) : 0.0))); })); t215981->put(NM(401), ({ const Value t215993[] = {Value((num(get(A3_85398, NM(338), SITE(135790))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_3903, undefined, t215993, uint32_t(3)); })); t215981->put(NM(3073), ({ const Value t215994[] = {i_85397}; call(G.lensOf_3696, undefined, t215994, uint32_t(1)); })); t215981->put(NM(11), len_85401); t215981->put(NM(1412), get(q2_85391, NM(1412), SITE(135791))); t215981->put(NM(3094), get(q2_85391, NM(3094), SITE(135792))); t215981->put(NM(3072), (truthy(get(q2_85391, NM(263), SITE(135795))) ? ({ const Value t215995 = self; ({ const Value t215996[] = {i_85397, box10_85389, q2_85391}; invoke(t215995, NM(263), SITE(135793), t215996, uint32_t(3)); }); }) : ({ const Value t215997 = self; ({ const Value t215998[] = {i_85397, box10_85389, q2_85391}; invoke(t215997, NM(395), SITE(135794), t215998, uint32_t(3)); }); }))); t215981->put(NM(508), Value(({ double t216005 = Jmax(0.0, ((num(len_85401) / 2.0) - 2.2)); (t216005 + ({ double t216004 = (truthy(get(q2_85391, NM(263), SITE(135796))) ? 15.0 : 10.5); (t216004 * num(({ const Value t216003 = ({ Value t216000; t216000 = ({ const Value t216002 = ({ const Value t216001 = get(st4_85390, NM(63), SITE(135797)); if (t216001.none()) goto L215999; get(t216001, NM(1689), SITE(135798)); }); if (t216002.none()) goto L215999; get(t216002, NM(1690), SITE(135799)); }); L215999: t216000; }); truthy(t216003) ? t216003 : Value(0.0); }))); })); }))); t215981->put(NM(614), Value(({ double t216011 = (truthy(get(q2_85391, NM(263), SITE(135800))) ? 3.4 : 3.0); (t216011 * num(({ const Value t216010 = ({ Value t216007; t216007 = ({ const Value t216009 = ({ const Value t216008 = get(st4_85390, NM(63), SITE(135801)); if (t216008.none()) goto L216006; get(t216008, NM(1689), SITE(135802)); }); if (t216009.none()) goto L216006; get(t216009, NM(1690), SITE(135803)); }); L216006: t216007; }); truthy(t216010) ? t216010 : Value(0.0); }))); }))); t215981->put(NM(570), (less(get(self, NM(107), SITE(135806)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(107), SITE(135805)), Value(0.0), 2) ? Value(0.001) : get(self, NM(107), SITE(135804))))); t215981->put(NM(898), made(SHAPE(2024), {get(q2_85391, NM(1412), SITE(135807)), Value(less(({ const Value t216015 = ({ Value t216013; t216013 = ({ const Value t216014 = get(st4_85390, NM(63), SITE(135808)); if (t216014.none()) goto L216012; get(t216014, NM(1681), SITE(135809)); }); L216012: t216013; }); !t216015.none() ? t216015 : Value(2.0); }), Value(1.0), 1)), id_85400, i_85397, made(SHAPE(2025), {i_85397, ({ Obj* t216016 = object(1); copyInto(t216016, p_85399); Value{t216016}; }), Value(true)}), ({ const Value t216017 = get(q2_85391, NM(180), SITE(135810)); truthy(t216017) ? t216017 : Value(0.0); }), ({ const Value t216021 = ({ Value t216019; t216019 = ({ const Value t216020 = get(st4_85390, NM(218), SITE(135811)); if (t216020.none()) goto L216018; get(t216020, NM(510), SITE(135812)); }); L216018: t216019; }); truthy(t216021) ? t216021 : Value(0.0); }), get(st4_85390, NM(804), SITE(135813)), get(q2_85391, NM(2078), SITE(135814))})); Value{t215981}; })}; invoke(t215979, NM(271), SITE(135815), t215980, uint32_t(3)); }); });
(void)({ const bool t216022 = !!truthy(r_85406); set(self, NM(1878), Value(t216022), SITE(135816)); t216022; });
if (truthy(bare6_85396)) {
(void)({ const Value t216023 = self; ({ const Value t216024[] = {get(x_85388, NM(1461), SITE(135817)), box10_85389}; invoke(t216023, NM(603), SITE(135818), t216024, uint32_t(2)); }); });
}
if ((!truthy(r_85406) || (less(get(self, NM(107), SITE(135819)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1353), SITE(135820)), NM(947), SITE(135821)), NM(815), SITE(135822)))))) {
return null;
}
if (truthy(({ const bool t216026 = equal(get(q2_85391, NM(1305), SITE(135823)), Value(1.0)); !t216026 ? Value(t216026) : ({ const Value t216025[] = {i_85397}; call(G.lensOf_3696, undefined, t216025, uint32_t(1)); }); }))) {
{
Value O2_85408 = get(get(self, NM(1353), SITE(135824)), NM(947), SITE(135825)); Value v_85409 = ({ const Value t216027 = get(st4_85390, NM(141), SITE(135826)); truthy(t216027) ? t216027 : Value(0.0); }); Value h4_85410 = ({ const Value t216028 = get(p_85399, NM(99), SITE(135827)); ({ const Value t216029[] = {TX(1325), TX(26)}; invoke(t216028, NM(1497), SITE(135828), t216029, uint32_t(2)); }); }); Value body3_85411 = ({ const Value t216030 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t216031[] = {Value(function(w14653, "", 1, {h4_85410}, 2))}; invoke(t216030, NM(41), SITE(135829), t216031, uint32_t(1)); }); });
(void)f4128(x_85388, box10_85389, made(SHAPE(2026), {i_85397, get(r_85406, NM(154), SITE(135830)), get(r_85406, NM(1732), SITE(135831)), get(st4_85390, NM(81), SITE(135832)), v_85409, body3_85411, Value(function(w14654, "tone", 1, {r_85406}, 2)), Value(({ double t216033 = (({ double t216032 = (((truthy(get(get(self, NM(1353), SITE(135833)), NM(37), SITE(135834))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t216032 * num(get(O2_85408, NM(516), SITE(135835)))); }) / 0.0048); (t216033 / Jmax(90.0, (num(v_85409) * num(v_85409)))); })), (less(get(self, NM(107), SITE(135837)), Value(1.0), 3) ? Value(1.0) : get(self, NM(107), SITE(135836)))}));
}
}
if (truthy(({ const bool t216037 = equal(get(q2_85391, NM(1305), SITE(135838)), Value(2.0)); !t216037 ? Value(t216037) : ({ Value t216035; t216035 = ({ const Value t216036 = element(G.ENDS_3497, i_85397); if (t216036.none()) goto L216034; get(t216036, NM(3150), SITE(135839)); }); L216034: t216035; }); }))) {
{
Value O2_85414 = get(get(self, NM(1353), SITE(135840)), NM(947), SITE(135841)); double v_85415 = std::fabs(num(({ const Value t216038 = get(st4_85390, NM(141), SITE(135842)); truthy(t216038) ? t216038 : Value(0.0); }))); Value k_85416 = ({ const Value t216039[] = {box10_85389}; call(G.scaleOf_3905, undefined, t216039, uint32_t(1)); }); Value H5_85417 = get(r_85406, NM(91), SITE(135843)); Value open10_85418 = ({ const Value t216041 = ({ const Value t216040 = get(element(G.ENDS_3497, i_85397), NM(605), SITE(135844)); truthy(t216040) ? t216040 : get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135845)), NM(425), SITE(135846)); }); truthy(t216041) ? t216041 : get(A3_85398, NM(425), SITE(135847)); }); Value J4_85419 = get(get(self, NM(1353), SITE(135848)), NM(2688), SITE(135849)); Value T4_85420 = ({ Value t216043; t216043 = ({ const Value t216044 = J4_85419; if (t216044.none()) goto L216042; get(t216044, NM(3150), SITE(135850)); }); L216042: t216043; }); Value w_85421 = get(q2_85391, NM(1412), SITE(135851)); Value cx_85422 = ({ Value t216045 = get(box10_85389, NM(0), SITE(135852)); add(t216045, Value((num(get(box10_85389, NM(32), SITE(135853))) / 2.0))); }); double ax2_85423 = (num(cx_85422) - (num(({ const Value t216046[] = {i_85397, box10_85389, k_85416}; call(G.aside3_3670, undefined, t216046, uint32_t(3)); })) * num(k_85416))); Value cy_85424 = ({ Value t216047 = get(box10_85389, NM(33), SITE(135854)); add(t216047, get(r_85406, NM(1732), SITE(135855))); }); double m3_85425 = (truthy(get(get(self, NM(1353), SITE(135856)), NM(37), SITE(135857))) ? (-1.0) : 1.0); Value hit2_85426 = (truthy(({ const Value t216048 = T4_85420; !truthy(t216048) ? t216048 : Value(equal(get(w_85421, NM(9), SITE(135858)), TX(2523))); })) ? made(SHAPE(2027), {k_85416, Value(ax2_85423), cy_85424}) : null); Value side7_85427 = ({ const Value t216050 = ({ Value t216049 = made(SHAPE(2028), {Value((-1.0)), Value(1.0)}); element(t216049, get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135859)), NM(77), SITE(135860))); }); truthy(t216050) ? t216050 : Value(0.0); });
(void)({ const Value t216051 = x_85388; invoke(t216051, NM(54), SITE(135861), nullptr, uint32_t(0)); });
if (truthy(T4_85420)) {
{
double f3_85428 = (70.0 * num(k_85416)); double dx_85429 = ((m3_85425 * num(get(T4_85420, NM(0), SITE(135862)))) * f3_85428); double dy_85430 = ({ double t216054 = ((-num(get(T4_85420, NM(33), SITE(135863)))) * f3_85428); (t216054 + ({ double t216053 = Jpow(num(({ const Value t216052 = get(J4_85419, NM(896), SITE(135864)); truthy(t216052) ? t216052 : Value(0.0); })), 2.0); (t216053 * num(get(box10_85389, NM(155), SITE(135865)))); })); }); double z_85431 = ({ double t216056 = (1.0 / (1.0 - num(({ const Value t216055[] = {Value((num(get(T4_85420, NM(173), SITE(135866))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_3903, undefined, t216055, uint32_t(3)); })))); Jmax(t216056, (1.0 + ((2.0 * std::fabs(dx_85429)) / num(get(box10_85389, NM(32), SITE(135867)))))); });
(void)({ const Value t216057 = x_85388; invoke(t216057, NM(132), SITE(135868), nullptr, uint32_t(0)); });
(void)({ const Value t216058 = x_85388; ({ const Value t216059[] = {get(box10_85389, NM(0), SITE(135869)), get(box10_85389, NM(33), SITE(135870)), get(box10_85389, NM(32), SITE(135871)), get(box10_85389, NM(155), SITE(135872))}; invoke(t216058, NM(227), SITE(135873), t216059, uint32_t(4)); }); });
(void)({ const Value t216060 = x_85388; invoke(t216060, NM(254), SITE(135874), nullptr, uint32_t(0)); });
(void)({ const Value t216061 = x_85388; ({ const Value t216062[] = {add(cx_85422, Value(dx_85429)), add(cy_85424, Value(dy_85430))}; invoke(t216061, NM(153), SITE(135875), t216062, uint32_t(2)); }); });
(void)({ const Value t216063 = x_85388; ({ const Value t216064[] = {Value(z_85431), Value(z_85431)}; invoke(t216063, NM(128), SITE(135876), t216064, uint32_t(2)); }); });
(void)({ const Value t216065 = x_85388; ({ const Value t216066[] = {Value((-num(cx_85422))), Value((-num(cy_85424)))}; invoke(t216065, NM(153), SITE(135877), t216066, uint32_t(2)); }); });
if (!truthy(get(J4_85419, NM(896), SITE(135878)))) {
{
(void)({ const Value t216067 = TX(5108); set(x_85388, NM(49), t216067, SITE(135879)); t216067; });
(void)({ const Value t216068 = x_85388; ({ const Value t216069[] = {get(box10_85389, NM(0), SITE(135880)), Value((num(({ Value t216070 = get(box10_85389, NM(33), SITE(135881)); add(t216070, get(box10_85389, NM(155), SITE(135882))); })) - 1.0)), get(box10_85389, NM(32), SITE(135883)), get(box10_85389, NM(155), SITE(135884))}; invoke(t216068, NM(235), SITE(135885), t216069, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t216072 = ({ const Value t216071 = hit2_85426; !truthy(t216071) ? t216071 : Value(!truthy(get(element(G.ENDS_3497, i_85397), NM(605), SITE(135886)))); }); !truthy(t216072) ? t216072 : get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135887)), NM(2076), SITE(135888)); }))) {
(void)({ const Value t216073[] = {x_85388, w_85421, ({ Obj* t216074 = object(3); copyInto(t216074, hit2_85426); t216074->put(NM(523), Value(((-num(side7_85427)) * 24.0))); t216074->put(NM(233), get(r_85406, NM(233), SITE(135889))); Value{t216074}; })}; call(G.sheet7_5938, undefined, t216073, uint32_t(3)); });
}
}
}
if ((!truthy(open10_85418) && less(get(self, NM(107), SITE(135890)), Value(1.0), 3))) {
(void)({ const Value t216075 = get(self, NM(228), SITE(135891)); ({ const Value t216076[] = {x_85388, box10_85389, made(SHAPE(2029), {k_85416, Value((ax2_85423 - num(get(box10_85389, NM(0), SITE(135892))))), get(r_85406, NM(1732), SITE(135893)), dt_85394, Value(v_85415), Value((truthy(({ const Value t216080 = get(H5_85417, NM(427), SITE(135896)); truthy(t216080) ? t216080 : get(H5_85417, NM(209), SITE(135897)); })) ? 0.0 : ({ Value t216079 = ({ const Value t216077 = get(H5_85417, NM(69), SITE(135894)); truthy(t216077) ? t216077 : Value(0.0); }); (num(t216079) * (1.0 - num(({ const Value t216078 = get(H5_85417, NM(856), SITE(135895)); truthy(t216078) ? t216078 : Value(0.0); })))); }))), Value((truthy(({ const Value t216084 = get(H5_85417, NM(427), SITE(135900)); truthy(t216084) ? t216084 : get(H5_85417, NM(209), SITE(135901)); })) ? 0.0 : ({ Value t216083 = ({ const Value t216081 = get(H5_85417, NM(69), SITE(135898)); truthy(t216081) ? t216081 : Value(0.0); }); (num(t216083) * num(({ const Value t216082 = get(H5_85417, NM(856), SITE(135899)); truthy(t216082) ? t216082 : Value(0.0); }))); }))), get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135902)), NM(77), SITE(135903)), get(r_85406, NM(233), SITE(135904)), get(get(r_85406, NM(233), SITE(135905)), NM(179), SITE(135906))})}; invoke(t216075, NM(271), SITE(135907), t216076, uint32_t(3)); }); });
}
if (truthy(({ const Value t216085 = hit2_85426; !truthy(t216085) ? t216085 : Value(!truthy(open10_85418)); }))) {
(void)({ const Value t216086[] = {x_85388, w_85421, ({ Obj* t216087 = object(3); copyInto(t216087, hit2_85426); t216087->put(NM(179), get(get(r_85406, NM(233), SITE(135908)), NM(179), SITE(135909))); t216087->put(NM(77), ({ const Value t216088 = side7_85427; truthy(t216088) ? t216088 : Value((-1.0)); })); Value{t216087}; })}; call(G.pane8_5939, undefined, t216086, uint32_t(3)); });
}
(void)({ const Value t216089 = get(self, NM(3150), SITE(135910)); ({ const Value t216090[] = {x_85388, box10_85389, made(SHAPE(2030), {Value(!truthy(get(q2_85391, NM(1862), SITE(135911)))), i_85397, get(q2_85391, NM(2072), SITE(135912)), ({ Value t216092; t216092 = ({ const Value t216094 = ({ const Value t216093 = get(q2_85391, NM(2072), SITE(135913)); if (t216093.none()) goto L216091; get(t216093, NM(1983), SITE(135914)); }); if (t216094.none()) goto L216091; get(t216094, NM(2160), SITE(135915)); }); L216091: t216092; }), get(q2_85391, NM(93), SITE(135916)), Value(Jmax(0.001, num(dt_85394))), p_85399, get(r_85406, NM(233), SITE(135917)), ({ const Value t216095 = get(q2_85391, NM(180), SITE(135918)); truthy(t216095) ? t216095 : Value(0.0); }), get(st4_85390, NM(93), SITE(135919)), Value(dpr2_85402), ({ double t216102 = ({ double t216097 = (truthy(get(get(self, NM(1353), SITE(135920)), NM(37), SITE(135921))) ? (-1.0) : 1.0); (t216097 * num(({ const Value t216096[] = {Value(((((2.7 * 24.0) * num(get(O2_85414, NM(516), SITE(135922)))) / 0.0048) / Jmax(90.0, (v_85415 * v_85415)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_3903, undefined, t216096, uint32_t(3)); }))); }); add(Value(t216102), ({ const Value t216101 = ({ Value t216099; t216099 = ({ const Value t216100 = T4_85420; if (t216100.none()) goto L216098; get(t216100, NM(335), SITE(135923)); }); L216098: t216099; }); truthy(t216101) ? t216101 : Value(0.0); })); }), get(r_85406, NM(1732), SITE(135924)), get(self, NM(142), SITE(135925)), k_85416, (({ Value t216105 = get(box10_85389, NM(32), SITE(135927)); less(t216105, get(box10_85389, NM(155), SITE(135928)), 1); }) ? ({ const Value t216103 = G.Cab_3680; ({ const Value t216104[] = {i_85397, box10_85389, k_85416, q2_85391}; invoke(t216103, NM(3270), SITE(135926), t216104, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(107), SITE(135930)), Value(1.0), 3) ? Value(1.0) : get(self, NM(107), SITE(135929)))})}; invoke(t216089, NM(271), SITE(135931), t216090, uint32_t(3)); }); });
if (truthy(({ const Value t216106 = hit2_85426; !truthy(t216106) ? t216106 : Value(!truthy(open10_85418)); }))) {
{
Value C3_85432 = get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135932));
(void)({ const Value t216107[] = {x_85388, w_85421, made(SHAPE(2031), {k_85416, Value((ax2_85423 + (num(get(get(C3_85432, NM(513), SITE(135933)), NM(0), SITE(135934))) * num(k_85416)))), Value(({ Value t216111 = ({ Value t216108 = get(box10_85389, NM(33), SITE(135935)); add(t216108, get(get(self, NM(3150), SITE(135936)), NM(1732), SITE(135937))); }); (num(t216111) - (num(({ const Value t216109 = G.Cab_3680; ({ const Value t216110[] = {i_85397}; invoke(t216109, NM(3151), SITE(135938), t216110, uint32_t(1)); }); })) * num(k_85416))); })), get(r_85406, NM(233), SITE(135939))})}; call(G.bag_5940, undefined, t216107, uint32_t(3)); });
}
}
(void)({ const Value t216112 = x_85388; invoke(t216112, NM(61), SITE(135940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216116 = (truthy(({ const Value t216115 = want_85395; !truthy(t216115) ? t216115 : get(q2_85391, NM(2158), SITE(135942)); })) ? Value(1.0) : ({ const Value t216113[] = {({ Value t216114 = get(self, NM(107), SITE(135941)); add(t216114, Value((((truthy(want_85395) ? 1.0 : (-1.0)) * Jmax(num(dt_85394), 0.004)) / 0.55))); })}; call(G.clamp20_3903, undefined, t216113, uint32_t(1)); })); set(self, NM(107), t216116, SITE(135943)); t216116; });
if (truthy(({ const bool t216117 = less(get(self, NM(107), SITE(135944)), Value(1.0), 3); !t216117 ? Value(t216117) : want_85395; }))) {
{
(void)({ const Value t216119 = add(({ const Value t216118 = get(self, NM(123), SITE(135945)); truthy(t216118) ? t216118 : Value(0.0); }), dt_85394); set(self, NM(123), t216119, SITE(135946)); t216119; });
if (less(get(self, NM(123), SITE(135947)), Value(5.0), 1)) {
{
(void)({ const double t216120 = (-20.0); set(self, NM(123), Value(t216120), SITE(135948)); t216120; });
(void)({ Value t216122; t216122 = ({ const Value t216125 = get(({ const Value t216123[] = {({ const Value t216124 = get(t_85392, NM(799), SITE(135949)); truthy(t216124) ? t216124 : get(t_85392, NM(90), SITE(135950)); })}; call(G.liveOf_1422, undefined, t216123, uint32_t(1)); }), NM(1312), SITE(135951)); if (t216125.none()) goto L216121; invoke(t216125, NM(149), SITE(135952), nullptr, uint32_t(0)); }); L216121: t216122; });
}
}
}
} else {
(void)({ const double t216126 = 0.0; set(self, NM(123), Value(t216126), SITE(135953)); t216126; });
}
return r_85406;
}
// function 131410
Value w14682(const Call& c) { (void)c;      
return Value(0.7);
}
// function 132866
Value w14848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_86033 = num(c.fn->held_()[0]); const Value many4_86031 = c.fn->held_()[1]; const Value most_86032 = c.fn->held_()[2]; const Value want_86030 = c.fn->held_()[3]; const Value S37_86034 = c.fn->held_()[4];  Value c3_86041 = c[0]; 
return Value(((((less(get(c3_86041, NM(1010), SITE(138260)), Value(top2_86033), 2) && ({ double t218441 = ({ Value t218440 = get(self, NM(304), SITE(138261)); (num(t218440) - num(({ const Value t218439 = ({ Value t218438 = get(self, NM(2676), SITE(138262)); element(t218438, get(c3_86041, NM(1), SITE(138263))); }); !t218439.none() ? t218439 : Value((-99.0)); }))); }); (t218441 > G.AGAIN_3966); })) && (({ Value t218444 = get(self, NM(93), SITE(138264)); (num(t218444) - num(({ const Value t218443 = ({ Value t218442 = get(self, NM(3330), SITE(138265)); element(t218442, get(c3_86041, NM(1), SITE(138266))); }); !t218443.none() ? t218443 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t218448 = get(c3_86041, NM(935), SITE(138267)); !truthy(t218448) ? t218448 : Value((({ Value t218447 = get(self, NM(93), SITE(138268)); (num(t218447) - num(({ const Value t218446 = ({ Value t218445 = get(self, NM(1904), SITE(138269)); element(t218445, get(c3_86041, NM(935), SITE(138270))); }); !t218446.none() ? t218446 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_86031) || ((less(get(c3_86041, NM(148), SITE(138271)), most_86032, 2) && less(get(c3_86041, NM(148), SITE(138272)), Value((Jmin(num(want_86030), num(S37_86034)) - 2.0)), 3)) && ({ Value t218449 = get(c3_86041, NM(148), SITE(138273)); less(t218449, Value((less(want_86030, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 133254
Value w14913(const Call& c) { (void)c;     Value e_86220 = c[0]; 
return Value((({ double t219137 = ({ Value t219134 = ({ Value t219131 = ({ const Value t219127 = e_86220; ({ const Value t219128[] = {TX(97)}; invoke(t219127, NM(6), SITE(138944), t219128, uint32_t(1)); }); }); add(t219131, Value((0.5 * num(({ const Value t219129 = e_86220; ({ const Value t219130[] = {Value(700.0)}; invoke(t219129, NM(173), SITE(138945), t219130, uint32_t(1)); }); }))))); }); (num(t219134) * num(({ const Value t219132 = e_86220; ({ const Value t219133[] = {Value((-3.0)), Value(2.0)}; invoke(t219132, NM(350), SITE(138946), t219133, uint32_t(2)); }); }))); }); (t219137 * num(({ const Value t219135 = e_86220; ({ const Value t219136[] = {Value(45.0), Value(265.0)}; invoke(t219135, NM(368), SITE(138947), t219136, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133291
Value w14949(const Call& c) { (void)c;     Value e_86256 = c[0]; 
return Value(({ double t219440 = (({ double t219439 = ({ Value t219436 = ({ const Value t219432 = e_86256; ({ const Value t219433[] = {TX(1684), TX(97), TX(177), TX(13493)}; invoke(t219432, NM(6), SITE(139099), t219433, uint32_t(4)); }); }); (num(t219436) * num(({ const Value t219434 = e_86256; ({ const Value t219435[] = {Value((-1.0)), Value(4.0)}; invoke(t219434, NM(350), SITE(139100), t219435, uint32_t(2)); }); }))); }); (t219439 * num(({ const Value t219437 = e_86256; ({ const Value t219438[] = {Value(275.0), Value(112.0)}; invoke(t219437, NM(368), SITE(139101), t219438, uint32_t(2)); }); }))); }) * 0.8); (t219440 * double(less(get(e_86256, NM(155), SITE(139102)), Value(1900.0), 0))); }));
}
// function 133333
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value e_86295 = c[0]; 
return Value((({ Value t219687 = ({ const Value t219684[] = {e_86295, TX(13508), TX(13509), TX(13512)}; call(G.at9_3975, undefined, t219684, uint32_t(4)); }); (num(t219687) * num(({ Value t219686 = ({ double t219685 = (0.5 * num(get(e_86295, NM(223), SITE(139214)))); add(Value(t219685), get(e_86295, NM(3415), SITE(139215))); }); add(t219686, Value((0.6 * num(get(e_86295, NM(292), SITE(139216)))))); }))); }) * 0.7));
}
// function 133609
Value w15195(const Call& c) { (void)c;     Value e_86510 = c[0]; 
return Value((({ double t221014 = ({ double t221012 = (num(({ const Value t221008 = e_86510; ({ const Value t221009[] = {TX(1617)}; invoke(t221008, NM(6), SITE(139859), t221009, uint32_t(1)); }); })) * 1.3); (t221012 + (0.3 * num(({ const Value t221010 = e_86510; ({ const Value t221011[] = {TX(1760), TX(77)}; invoke(t221010, NM(6), SITE(139860), t221011, uint32_t(2)); }); })))); }); (t221014 * num(({ Value t221013 = get(e_86510, NM(223), SITE(139861)); add(t221013, get(e_86510, NM(3415), SITE(139862))); }))); }) * 0.7));
}
// function 133921
Value w15300(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86686 = c.fn->held_()[0];  Value i_86699 = c[0]; 
return Value(({ double t222032 = ({ double t222031 = ({ Value t222030 = get(i_86699, NM(81), SITE(140597)); (num(t222030) - num(get(self, NM(1680), SITE(140598)))); }); Jhypot(t222031, num(get(i_86699, NM(74), SITE(140599)))); }); (t222032 < (num(b_86686) * 1.6)); }));
}
// function 133999
Value w15313(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0];  Value q2_86729 = c[0]; 
return Value(({ Value t222173 = get(q2_86729, NM(141), SITE(140754)); equal(t222173, get(r_86704, NM(141), SITE(140755))); }));
}
// fadeOut 134606
Value w15382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87025 = c[0]; Value s2_87026 = c[1]; 
if (truthy(get(b_87025, NM(590), SITE(141721)))) {
{ try {
Value a2_87027 = get(get(self, NM(3375), SITE(141722)), NM(3376), SITE(141723));
(void)({ const Value t223214 = get(get(b_87025, NM(590), SITE(141724)), NM(590), SITE(141725)); ({ const Value t223215[] = {Value(0.0), a2_87027, Value((num(s2_87026) / 3.0))}; invoke(t223214, NM(3378), SITE(141726), t223215, uint32_t(3)); }); });
(void)({ const Value t223216 = get(b_87025, NM(814), SITE(141727)); ({ const Value t223217[] = {add(a2_87027, Value((num(s2_87026) * 1.6)))}; invoke(t223216, NM(912), SITE(141728), t223217, uint32_t(1)); }); });
}
 catch (Thrown& t223213) { (void)t223213; 
} }
}
return undefined;
}
// stopMusic 134776
Value w15402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223454 = c[0]; if (t223454.undef()) t223454 = Value(0.3); Value s2_87090 = t223454; 
Value m3_87091 = get(self, NM(907), SITE(141941));
if (!truthy(m3_87091)) {
return undefined;
}
(void)({ const Value t223455 = null; set(self, NM(907), t223455, SITE(141942)); t223455; });
(void)({ const bool t223456 = true; set(m3_87091, NM(1993), Value(t223456), SITE(141943)); t223456; });
(void)({ Value t223458; t223458 = ({ const Value t223459 = self; const Value t223460 = get(t223459, NM(1802), SITE(141944)); if (t223460.none()) goto L223457; ({ const Value t223461[] = {made(SHAPE(2133), {get(self, NM(93), SITE(141945)), get(m3_87091, NM(107), SITE(141946))})}; call(t223460, t223459, t223461, uint32_t(1)); }); }); L223457: t223458; });
if (truthy(get(m3_87091, NM(590), SITE(141947)))) {
{ try {
Value a2_87092 = get(get(self, NM(3375), SITE(141948)), NM(3376), SITE(141949));
(void)({ const Value t223463 = get(get(m3_87091, NM(590), SITE(141950)), NM(590), SITE(141951)); ({ const Value t223464[] = {Value(0.0), a2_87092, Value((num(s2_87090) / 3.0))}; invoke(t223463, NM(3378), SITE(141952), t223464, uint32_t(3)); }); });
(void)({ const Value t223465 = get(m3_87091, NM(814), SITE(141953)); ({ const Value t223466[] = {add(a2_87092, Value((num(s2_87090) * 1.6)))}; invoke(t223465, NM(912), SITE(141954), t223466, uint32_t(1)); }); });
}
 catch (Thrown& t223462) { (void)t223462; 
} }
}
return undefined;
}
// function 134840
Value w15408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_87117 = c.fn->held_()[0]; const Value c2_87116 = c.fn->held_()[1]; const Value l_87115 = c.fn->held_()[2]; const Value top2_87114 = c.fn->held_()[3]; const Value dB_87113 = c.fn->held_()[4];  Value buf2_87118 = c[0]; 
if (truthy(({ const Value t223540 = ({ const bool t223539 = !truthy(buf2_87118); t223539 ? Value(t223539) : get(b_87117, NM(1993), SITE(142038)); }); truthy(t223540) ? t223540 : Value(!equal(c2_87116, get(self, NM(3375), SITE(142039)))); }))) {
return undefined;
}
Value s2_87119 = ({ const Value t223541 = c2_87116; invoke(t223541, NM(3399), SITE(142040), nullptr, uint32_t(0)); }); Value f3_87120 = ({ const Value t223542 = c2_87116; invoke(t223542, NM(3395), SITE(142041), nullptr, uint32_t(0)); }); Value g_87121 = ({ const Value t223543 = c2_87116; invoke(t223543, NM(3394), SITE(142042), nullptr, uint32_t(0)); }); const Value t223546 = listOf(({ const Value t223545 = get(({ Value t223544 = get(self, NM(3327), SITE(142043)); element(t223544, element(l_87115, 0.0)); }), NM(905), SITE(142044)); truthy(t223545) ? t223545 : listed({Value(0.0), get(buf2_87118, NM(3403), SITE(142045))}); })); Value u_87122 = element(t223546, 0.0); Value v_87123 = element(t223546, 1.0);
(void)({ const Value t223547 = buf2_87118; set(s2_87119, NM(1626), t223547, SITE(142046)); t223547; });
(void)({ const bool t223548 = true; set(s2_87119, NM(905), Value(t223548), SITE(142047)); t223548; });
(void)({ const Value t223549 = u_87122; set(s2_87119, NM(3408), t223549, SITE(142048)); t223549; });
(void)({ const Value t223550 = v_87123; set(s2_87119, NM(3409), t223550, SITE(142049)); t223550; });
(void)({ const Value t223551 = TX(13482); set(f3_87120, NM(67), t223551, SITE(142050)); t223551; });
(void)({ const Value t223552 = top2_87114; set(get(f3_87120, NM(3396), SITE(142051)), NM(470), t223552, SITE(142052)); t223552; });
(void)({ const double t223553 = 0.5; set(get(f3_87120, NM(1121), SITE(142053)), NM(470), Value(t223553), SITE(142054)); t223553; });
(void)({ const double t223554 = 0.0; set(get(g_87121, NM(590), SITE(142055)), NM(470), Value(t223554), SITE(142056)); t223554; });
(void)({ const Value t223555 = get(g_87121, NM(590), SITE(142057)); ({ const Value t223556[] = {Value(({ double t223559 = (({ Value t223558 = ({ const Value t223557[] = {add(dB_87113, Value(20.0))}; call(G.db2_4008, undefined, t223557, uint32_t(1)); }); (num(t223558) * num(get(self, NM(90), SITE(142058)))); }) / 0.8); (t223559 * num(get(self, NM(2188), SITE(142059)))); })), get(c2_87116, NM(3376), SITE(142060)), Value(0.5)}; invoke(t223555, NM(3378), SITE(142061), t223556, uint32_t(3)); }); });
(void)({ const Value t223560 = s2_87119; ({ const Value t223561[] = {f3_87120}; invoke(t223560, NM(3386), SITE(142062), t223561, uint32_t(1)); }); });
(void)({ const Value t223562 = f3_87120; ({ const Value t223563[] = {g_87121}; invoke(t223562, NM(3386), SITE(142063), t223563, uint32_t(1)); }); });
(void)({ const Value t223564 = g_87121; ({ const Value t223565[] = {get(c2_87116, NM(3384), SITE(142064))}; invoke(t223564, NM(3386), SITE(142065), t223565, uint32_t(1)); }); });
(void)({ const Value t223566 = Value(function(w15409, "", 0, {s2_87119, f3_87120, g_87121}, 2)); set(s2_87119, NM(3406), t223566, SITE(142066)); t223566; });
(void)({ const Value t223567 = s2_87119; ({ const Value t223568[] = {Value(0.0), u_87122}; invoke(t223567, NM(900), SITE(142067), t223568, uint32_t(2)); }); });
(void)({ const Value t223569 = s2_87119; set(b_87117, NM(814), t223569, SITE(142068)); t223569; });
(void)({ const Value t223570 = g_87121; set(b_87117, NM(590), t223570, SITE(142069)); t223570; });
return undefined;
}
// ctxOk 134929
Value w15424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t223673; t223673 = ({ const Value t223674 = get(self, NM(155), SITE(142167)); if (t223674.none()) goto L223672; get(t223674, NM(3375), SITE(142168)); }); L223672: t223673; })) && !equal(get(get(get(self, NM(155), SITE(142169)), NM(3375), SITE(142170)), NM(494), SITE(142171)), TX(4271))));
}
// mouth 136742
Value f15605(Value a3_87994, double y2_87995, double d_87996, Value x_87974, Value k_87976, double r_87985) { Globals& G = *now_; 
(void)({ const Value t226180 = x_87974; invoke(t226180, NM(54), SITE(144457), nullptr, uint32_t(0)); });
(void)({ const Value t226181 = x_87974; ({ const Value t226182[] = {a3_87994, Value(y2_87995)}; invoke(t226181, NM(153), SITE(144458), t226182, uint32_t(2)); }); });
(void)({ const Value t226183 = x_87974; ({ const Value t226184[] = {Value(d_87996)}; invoke(t226183, NM(526), SITE(144459), t226184, uint32_t(1)); }); });
(void)({ const Value t226185 = TX(3599); set(x_87974, NM(49), t226185, SITE(144460)); t226185; });
(void)({ const Value t226186 = G.INK8_4047; set(x_87974, NM(131), t226186, SITE(144461)); t226186; });
(void)({ const double t226187 = 1.0; set(x_87974, NM(135), Value(t226187), SITE(144462)); t226187; });
(void)({ const Value t226188 = x_87974; invoke(t226188, NM(132), SITE(144463), nullptr, uint32_t(0)); });
(void)({ const Value t226189 = x_87974; ({ const Value t226190[] = {Value(0.0), Value(((-0.15) * num(k_87976)))}; invoke(t226189, NM(139), SITE(144464), t226190, uint32_t(2)); }); });
(void)({ const Value t226191 = x_87974; ({ const Value t226192[] = {Value(((-0.2) * num(k_87976))), Value(((-r_87985) / 2.0))}; invoke(t226191, NM(138), SITE(144465), t226192, uint32_t(2)); }); });
(void)({ const Value t226193 = x_87974; ({ const Value t226194[] = {Value(((-0.2) * num(k_87976))), Value((r_87985 / 2.0))}; invoke(t226193, NM(138), SITE(144466), t226194, uint32_t(2)); }); });
(void)({ const Value t226195 = x_87974; ({ const Value t226196[] = {Value(0.0), Value((0.15 * num(k_87976)))}; invoke(t226195, NM(138), SITE(144467), t226196, uint32_t(2)); }); });
(void)({ const Value t226197 = x_87974; invoke(t226197, NM(137), SITE(144468), nullptr, uint32_t(0)); });
(void)({ const Value t226198 = x_87974; invoke(t226198, NM(134), SITE(144469), nullptr, uint32_t(0)); });
(void)({ const Value t226199 = x_87974; invoke(t226199, NM(136), SITE(144470), nullptr, uint32_t(0)); });
(void)({ const Value t226200 = TX(13666); set(x_87974, NM(49), t226200, SITE(144471)); t226200; });
(void)({ const Value t226201 = x_87974; invoke(t226201, NM(132), SITE(144472), nullptr, uint32_t(0)); });
(void)({ const Value t226202 = x_87974; ({ const Value t226203[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_87976))), Value((0.15 * num(k_87976))), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226202, NM(133), SITE(144473), t226203, uint32_t(7)); }); });
(void)({ const Value t226204 = x_87974; invoke(t226204, NM(134), SITE(144474), nullptr, uint32_t(0)); });
(void)({ const Value t226205 = x_87974; invoke(t226205, NM(61), SITE(144475), nullptr, uint32_t(0)); });
return undefined;
}
// spell2 139998
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89135 = c[0]; Value car3_89136 = c[1]; Value x_89137 = c[2]; Value t229476 = c[3]; if (t229476.undef()) t229476 = Value(true); Value sum5_89138 = t229476; 
if (!truthy(get(x_89137, NM(1763), SITE(147808)))) {
return (truthy(get(x_89137, NM(1784), SITE(147813))) ? get(({ Value t229477 = G.FAULTS_4159; element(t229477, get(x_89137, NM(154), SITE(147809))); }), NM(99), SITE(147810)) : get(({ Value t229478 = G.FAULTS_4159; element(t229478, get(x_89137, NM(154), SITE(147811))); }), NM(1942), SITE(147812)));
}
Value p_89139 = ({ const Value t229487 = sum5_89138; !truthy(t229487) ? t229487 : ({ const Value t229479 = global(NM(39), SITE(147814)); ({ Arr* t229480 = array(1); spread(t229480, ({ const Value t229485 = ({ const Value t229483 = ({ const Value t229481 = listed({TX(2706), TX(2707)}); ({ const Value t229482[] = {Value(function(w15933, "", 1, {s2_89135, car3_89136, x_89137}, 2))}; invoke(t229481, NM(41), SITE(147815), t229482, uint32_t(1)); }); }); ({ const Value t229484[] = {Value(function(w15934, "", 1, {}, 2))}; invoke(t229483, NM(4), SITE(147816), t229484, uint32_t(1)); }); }); ({ const Value t229486[] = {Value(function(w15935, "", 1, {}, 2))}; invoke(t229485, NM(41), SITE(147817), t229486, uint32_t(1)); }); })); const Value t229480r = invoke(t229479, NM(251), SITE(147818), t229480->a, uint32_t(t229480->n)); keep(t229480); t229480r; }); }); });
return add(({ Value t229490 = get(({ Value t229488 = G.FAULTS_4159; element(t229488, get(x_89137, NM(154), SITE(147819))); }), NM(18), SITE(147820)); add(t229490, (truthy(p_89139) ? glue({TX(13805), ({ const Value t229489[] = {p_89139}; call(G.money_4132, undefined, t229489, uint32_t(1)); })}) : TX(26))); }), TX(2621));
}
// function 140608
Value w16066(const Call& c) { (void)c;   const Value v_89300 = c.fn->held_()[0];  Value p2_89304 = c[0]; 
return Value(equal(get(p2_89304, NM(99), SITE(148126)), v_89300));
}
// hopeless 141288
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89525 = c[0]; 
return Value((((!!truthy(get(s2_89525, NM(1851), SITE(148843))) && less(get(get(s2_89525, NM(1851), SITE(148844)), NM(37), SITE(148845)), Value(4000.0), 1)) && ({ Value t230842 = get(get(s2_89525, NM(1851), SITE(148846)), NM(37), SITE(148847)); less(t230842, Value((num(({ const Value t230839[] = {({ const Value t230840 = get(s2_89525, NM(1363), SITE(148848)); ({ const Value t230841[] = {G.worth_5965}; invoke(t230840, NM(41), SITE(148849), t230841, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t230839, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_89525, NM(852), SITE(148850)), Value(300.0), 0)));
}
// buildPrice 142121
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89587 = c[0]; 
return ({ const Value t230939[] = {Value(({ double t230944 = ({ double t230942 = (num(get(({ Value t230940 = G.CARS3_4143; element(t230940, get(c2_89587, NM(78), SITE(148946))); }), NM(1805), SITE(148947))) * 0.18); (t230942 + (num(get(({ Value t230941 = G.CARS3_4143; element(t230941, get(c2_89587, NM(78), SITE(148948))); }), NM(204), SITE(148949))) * 0.1)); }); (t230944 + (num(get(({ Value t230943 = G.CARS3_4143; element(t230943, get(c2_89587, NM(78), SITE(148950))); }), NM(1879), SITE(148951))) * 0.25)); }))}; call(G.round52_4133, undefined, t230939, uint32_t(1)); });
}
// function 142322
Value w16192(const Call& c) { (void)c;     Value x_89637 = c[0]; 
return get(x_89637, NM(524), SITE(149185));
}
// function 142394
Value w16223(const Call& c) { (void)c;   const Value id_89710 = c.fn->held_()[0];  Value c3_89720 = c[0]; 
return Value(({ Value t231518 = get(c3_89720, NM(1), SITE(149608)); equal(t231518, Value(num(id_89710))); }));
}
// function 142446
Value w16279(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value m3_89808 = c.fn->held_()[2];  Value h4_89809 = c[0]; 
Value q2_89810 = ({ const Value t231937[] = {s2_89764, c2_89767, h4_89809}; call(G.mixJob_4297, undefined, t231937, uint32_t(3)); });
return ({ const Value t231938[] = {glue({({ const Value t231939[] = {m3_89808}; call(G.cap2_4196, undefined, t231939, uint32_t(1)); }), TX(3258), (equal(h4_89809, TX(2701)) ? TX(14392) : element(({ const Value t231940 = get(element(G.HANDS_4167, h4_89809), NM(18), SITE(150010)); ({ const Value t231941[] = {TX(183)}; invoke(t231940, NM(45), SITE(150011), t231941, uint32_t(1)); }); }), 0.0))}), listed({TX(4247), get(c2_89767, NM(1), SITE(150012)), m3_89808, h4_89809}), made(SHAPE(642), {get(q2_89810, NM(500), SITE(150013)), Value((equal(h4_89809, TX(2701)) ? 1.0 : 0.0)), ({ const Value t231943 = glue({(equal(m3_89808, TX(13798)) ? glue({TX(2648), ({ const Value t231942[] = {Value((f4384(c2_89767, undefined, undefined) * 0.006))}; call(G.sec4_4134, undefined, t231942, uint32_t(1)); }), TX(14393)}) : TX(14394)), TX(183), (equal(h4_89809, TX(2701)) ? (truthy(get(c2_89767, NM(1812), SITE(150015))) ? TX(14395) : glue({TX(14396), Value(Jround((num(get(q2_89810, NM(884), SITE(150014))) * 100.0))), TX(14397)})) : TX(26))}); invoke(t231943, NM(1025), SITE(150016), nullptr, uint32_t(0)); }), (truthy(({ const Value t231949[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231949, uint32_t(2)); })) ? (truthy(({ const Value t231948 = ({ const bool t231947 = equal(({ Value t231945; t231945 = ({ const Value t231946 = get(c2_89767, NM(557), SITE(150017)); if (t231946.none()) goto L231944; get(t231946, NM(107), SITE(150018)); }); L231944: t231945; }), m3_89808); !t231947 ? Value(t231947) : get(get(c2_89767, NM(557), SITE(150019)), NM(1220), SITE(150020)); }); !truthy(t231948) ? t231948 : get(get(c2_89767, NM(557), SITE(150021)), NM(2201), SITE(150022)); })) ? TX(13954) : TX(26)) : TX(2862))})}; call(G.ch_4341, undefined, t231938, uint32_t(3)); });
}
// set7 142707
Value f16358(double k_89973, Value v_89974, Value host4_89970) { 
return ({ const Value t232496 = host4_89970; ({ const Value t232497[] = {TX(2552), made(SHAPE(946), {Value(k_89973), v_89974})}; invoke(t232496, NM(2174), SITE(150710), t232497, uint32_t(2)); }); });
}
// function 143392
Value w16412(const Call& c) { (void)c;   const Value c2_90087 = c.fn->held_()[0];  Value p_90088 = c[0]; 
return ({ const Value t232774 = p_90088; ({ const Value t232775[] = {Value(0.21), Value(0.24), Value(function(w16413, "", 1, {c2_90087}, 2))}; invoke(t232774, NM(404), SITE(151061), t232775, uint32_t(3)); }); });
}
// function 143396
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90092 = c[0]; 
return ({ const Value t232787[] = {p2_90092, made(SHAPE(787), {TX(14551)})}; call(G.mug_3744, undefined, t232787, uint32_t(2)); });
}
// function 143438
Value w16429(const Call& c) { (void)c;     Value c2_90118 = c[0]; 
const Value t232841 = listOf(({ const Value t232840 = get(get(c2_90118, NM(81), SITE(151148)), NM(3653), SITE(151149)); truthy(t232840) ? t232840 : listed({get(get(c2_90118, NM(601), SITE(151150)), NM(1509), SITE(151151)), Value(2.0)}); })); Value a2_90119 = element(t232841, 0.0); Value b_90120 = element(t232841, 1.0); double u_90121 = (num(get(c2_90118, NM(93), SITE(151152))) * 2.1); Value X_90122 = add(add(a2_90119, Value((std::cos(u_90121) * 0.22))), Value((0.05 * std::sin((u_90121 * 3.7))))); Value Y_90123 = add(b_90120, Value((std::sin((u_90121 * 1.31)) * 0.15)));
(void)({ const Value t232842 = get(c2_90118, NM(571), SITE(151153)); ({ const Value t232843[] = {({ const Value t232844 = c2_90118; ({ const Value t232845[] = {X_90122}; invoke(t232844, NM(76), SITE(151154), t232845, uint32_t(1)); }); }), Value(({ Value t232846 = get(get(c2_90118, NM(2067), SITE(151155)), NM(799), SITE(151156)); (num(t232846) - (num(Y_90123) * num(get(get(c2_90118, NM(2067), SITE(151157)), NM(107), SITE(151158))))); })), Value(function(w16430, "", 1, {c2_90118}, 2))}; invoke(t232842, NM(6), SITE(151159), t232843, uint32_t(3)); }); });
return undefined;
}
// function 143661
Value w16459(const Call& c) { (void)c;     Value p_90236 = c[0]; 
return element(p_90236, 0.0);
}
// function 143837
Value w16465(const Call& c) { (void)c;   const Value c2_90263 = c.fn->held_()[0];  Value p_90264 = c[0]; 
return ({ Value t233241 = get(get(get(get(c2_90263, NM(601), SITE(151492)), NM(6), SITE(151493)), NM(2043), SITE(151494)), NM(32), SITE(151495)); Value t233242 = get(get(get(get(c2_90263, NM(601), SITE(151496)), NM(6), SITE(151497)), NM(2043), SITE(151498)), NM(155), SITE(151499)); Value t233243 = get(c2_90263, NM(81), SITE(151500)); f4605(p_90264, t233241, t233242, t233243, get(c2_90263, NM(93), SITE(151501)), TX(14583)); });
}
// css9 144741
Value w16599(const Call& c) { (void)c;     Value c2_90535 = c[0]; Value t233914 = c[1]; if (t233914.undef()) t233914 = Value(1.0); Value a2_90536 = t233914; 
return glue({TX(73), element(c2_90535, 0.0), TX(25), element(c2_90535, 1.0), TX(25), element(c2_90535, 2.0), TX(25), a2_90536, TX(74)});
}
// function 144894
Value w16630(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90605 = c[0]; 
if (truthy(({ const Value t234097 = get(c2_90605, NM(304), SITE(152153)); truthy(t234097) ? t234097 : Value(!truthy(get(get(c2_90605, NM(601), SITE(152154)), NM(614), SITE(152155)))); }))) {
return undefined;
}
double a2_90606 = (std::sin((num(get(c2_90605, NM(93), SITE(152156))) * 0.8)) * 0.012);
(void)({ const Value t234098[] = {get(c2_90605, NM(571), SITE(152157)), c2_90605, Value((num(element(get(get(c2_90605, NM(601), SITE(152158)), NM(848), SITE(152159)), 0.0)) - 0.02)), Value(2.62), Value(a2_90606), get(c2_90605, NM(93), SITE(152160))}; call(G.block4_4468, undefined, t234098, uint32_t(6)); });
return undefined;
}
// host 145274
Value w16727(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4519;
}
// function 145742
Value w16776(const Call& c) { (void)c;     Value p_90877 = c[0]; 
return ({ const Value t234766 = p_90877; ({ const Value t234767[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14758), Value(0.0)}; invoke(t234766, NM(586), SITE(152688), t234767, uint32_t(6)); }); });
}
// has7 145837
Value w16801(const Call& c) { Globals& G = *now_; (void)c;     Value H5_90937 = c[0]; Value k_90938 = c[1]; 
return Value(({ Value t234908 = ({ const Value t234905 = ({ Value t234903; t234903 = ({ const Value t234904 = H5_90937; if (t234904.none()) goto L234902; get(t234904, NM(1862), SITE(152818)); }); L234902: t234903; }); !t234905.none() ? t234905 : Value(25.0); }); less(t234908, element(({ const Value t234906 = G.OWNED_4527; ({ const Value t234907[] = {Value(function(w16802, "", 1, {k_90938}, 2))}; invoke(t234906, NM(326), SITE(152819), t234907, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 146510
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91106 = c[0]; 
Value q2_91107 = get(get(get(c2_91106, NM(601), SITE(153188)), NM(6), SITE(153189)), NM(3684), SITE(153190));
if (!truthy(q2_91107)) {
return undefined;
}
(void)({ const Value t235457 = get(c2_91106, NM(571), SITE(153191)); ({ const Value t235458[] = {({ const Value t235459 = c2_91106; ({ const Value t235460[] = {add(get(q2_91107, NM(0), SITE(153192)), Value(1.28))}; invoke(t235459, NM(76), SITE(153193), t235460, uint32_t(1)); }); }), Value(({ Value t235462 = get(get(c2_91106, NM(2067), SITE(153194)), NM(799), SITE(153195)); (num(t235462) - ({ double t235461 = (G.HIGH7_4520 - 0.02); (t235461 * num(get(get(c2_91106, NM(2067), SITE(153196)), NM(107), SITE(153197)))); })); })), Value(function(w16869, "", 1, {c2_91106}, 2))}; invoke(t235457, NM(6), SITE(153198), t235458, uint32_t(3)); }); });
return undefined;
}
// at 146738
Value w16908(const Call& c) { (void)c;   const Value w_91213 = c.fn->held_()[0];  Value t_91215 = c[0]; 
return made(SHAPE(2345), {({ const Value t235773 = w_91213; ({ const Value t235774[] = {t_91215}; invoke(t235773, NM(6), SITE(153419), t235774, uint32_t(1)); }); })});
}
// function 147095
Value w16968(const Call& c) { Globals& G = *now_; (void)c;   const double u_91349 = num(c.fn->held_()[0]);  Value p_91351 = c[0]; 
(void)({ const Value t236228 = p_91351; ({ const Value t236229[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(14949), G.INK14_4563, Value(0.004)}; invoke(t236228, NM(586), SITE(153681), t236229, uint32_t(7)); }); });
(void)({ const Value t236230 = p_91351; ({ const Value t236231[] = {Value(0.035), Value(0.045), Value(0.014), TX(14950), G.INK14_4563, Value(0.003)}; invoke(t236230, NM(80), SITE(153682), t236231, uint32_t(6)); }); });
(void)({ const Value t236232 = p_91351; ({ const Value t236233[] = {TX(14951), Value(0.0), TX(14952), Value(0.006)}; invoke(t236232, NM(755), SITE(153683), t236233, uint32_t(4)); }); });
(void)({ const Value t236234 = p_91351; ({ const Value t236235[] = {Value(0.05), Value(0.03), Value(0.004), TX(14953), Value(0.0)}; invoke(t236234, NM(80), SITE(153684), t236235, uint32_t(5)); }); });
if (truthy(({ const Value t236236[] = {Value(u_91349), Value(3.0), Value(5.5)}; call(G.on6_4565, undefined, t236236, uint32_t(3)); }))) {
(void)({ const Value t236237 = p_91351; ({ const Value t236238[] = {Value(0.05), Value(0.03), Value(function(w16969, "", 1, {}, 2))}; invoke(t236237, NM(404), SITE(153685), t236238, uint32_t(3)); }); });
}
return undefined;
}
// function 147438
Value w17040(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91553 = c.fn->held_()[0];  Value p2_91555 = c[0]; 
return ({ const Value t236707[] = {p2_91555, o_91553}; call(G.hung2_3784, undefined, t236707, uint32_t(2)); });
}
// function 147534
Value w17049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91574 = c[0]; 
(void)({ const Value t236768 = p3_91574; ({ const Value t236769[] = {TX(15012), TX(15013), G.INK14_4563, Value(0.012)}; invoke(t236768, NM(755), SITE(153993), t236769, uint32_t(4)); }); });
{ double n3_91575 = 0.0;
for (; (n3_91575 < 9.0); (n3_91575 = (n3_91575 + 1.0))) {
(void)({ const Value t236771 = p3_91574; ({ const Value t236772[] = {listed({listed({Value(((-0.5) + (n3_91575 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_91575 * 0.112))), Value(0.14)})}), TX(15014), Value(0.012)}; invoke(t236771, NM(156), SITE(153994), t236772, uint32_t(3)); }); });
} }
return undefined;
}
// on7 147916
Value w17060(const Call& c) { (void)c;     Value t_91614 = c[0]; Value a2_91615 = c[1]; Value b_91616 = c[2]; 
return Value((less(t_91614, a2_91615, 3) && less(t_91614, b_91616, 0)));
}
// paint 148492
Value w17092(const Call& c) { (void)c;     Value c2_91712 = c[0]; 
return f5114(c2_91712);
}
// function 149077
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91946 = c[0]; 
const Value t237509 = c2_91946; needObject(t237509); Value P14_91947 = get(t237509, NM(601), SITE(154559)); Value x_91948 = add(get(get(get(P14_91947, NM(6), SITE(154560)), NM(3692), SITE(154561)), NM(0), SITE(154562)), Value(0.2)); Value w_91949 = ({ const Value t237510[] = {TX(2707), get(P14_91947, NM(420), SITE(154563)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237510, uint32_t(3)); });
(void)({ const Value t237523 = ({ const Value t237521 = ({ const Value t237519 = ({ const Value t237517 = ({ const Value t237515 = ({ const Value t237513 = ({ const Value t237511 = w_91949; ({ const Value t237512[] = {x_91948, Value(1.0)}; invoke(t237511, NM(886), SITE(154564), t237512, uint32_t(2)); }); }); ({ const Value t237514[] = {Value((-1.0))}; invoke(t237513, NM(613), SITE(154565), t237514, uint32_t(1)); }); }); ({ const Value t237516[] = {TX(743), Value(1.2), made(SHAPE(780), {Value(1.0)})}; invoke(t237515, NM(890), SITE(154566), t237516, uint32_t(3)); }); }); ({ const Value t237518[] = {TX(771), Value(1.8), made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t237517, NM(890), SITE(154567), t237518, uint32_t(3)); }); }); ({ const Value t237520[] = {TX(743), Value(1.6)}; invoke(t237519, NM(890), SITE(154568), t237520, uint32_t(2)); }); }); ({ const Value t237522[] = {get(P14_91947, NM(420), SITE(154569)), Value(1.0)}; invoke(t237521, NM(886), SITE(154570), t237522, uint32_t(2)); }); }); invoke(t237523, NM(82), SITE(154571), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91949, NM(93), SITE(154572)), listed({listed({Value(3.2), TX(2707), TX(15055)})}), Value(array()), Value(function(w17181, "at", 1, {w_91949}, 2))});
}
// function 150375
Value w17383(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92496 = c[0]; 
return ({ const Value t239511[] = {p3_92496, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156456)))}; call(G.stand5_3721, undefined, t239511, uint32_t(2)); });
}
// at11 150505
Value f17400(Value m3_92584, Value y_92585, Value f3_92586, Value p_92575, Value X_92578, Value B8_92581, Value k_92582) { 
return ({ const Value t239688 = p_92575; ({ const Value t239689[] = {({ const Value t239690[] = {m3_92584}; call(X_92578, undefined, t239690, uint32_t(1)); }), Value((num(B8_92581) - (num(y_92585) * num(k_92582)))), f3_92586}; invoke(t239688, NM(6), SITE(156686), t239689, uint32_t(3)); }); });
}
Value w17400(const Call& c) { (void)c; const Value p_92575 = c.fn->held_()[0]; const Value X_92578 = c.fn->held_()[1]; const Value B8_92581 = c.fn->held_()[2]; const Value k_92582 = c.fn->held_()[3]; return Value(f17400(c[0], c[1], c[2], p_92575, X_92578, B8_92581, k_92582)); }
// function 150509
Value w17401(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92587 = c[0]; 
(void)({ const Value t239691[] = {p2_92587, TX(13645)}; call(G.brick_3769, undefined, t239691, uint32_t(2)); });
(void)({ const Value t239692 = p2_92587; ({ const Value t239693[] = {Value(0.04), Value(0.065), Value(function(w17402, "", 1, {}, 2))}; invoke(t239692, NM(404), SITE(156687), t239693, uint32_t(3)); }); });
double f3_92588 = Jmod(num(t_92580), 6.0);
if ((f3_92588 < 0.5)) {
{
(void)({ const Value t239694 = p2_92587; ({ const Value t239695[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15103), Value(0.008)}; invoke(t239694, NM(156), SITE(156688), t239695, uint32_t(3)); }); });
(void)({ const Value t239696 = p2_92587; ({ const Value t239697[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15103), Value(0.008)}; invoke(t239696, NM(156), SITE(156689), t239697, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150593
Value w17425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92620 = c[0]; 
(void)({ const Value t239794 = e_92620; invoke(t239794, NM(3322), SITE(156749), nullptr, uint32_t(0)); });
if (truthy(get(e_92620, NM(1056), SITE(156750)))) {
{
Value r_92621 = ({ const Value t239795 = get(self, NM(99), SITE(156751)); invoke(t239795, NM(36), SITE(156752), nullptr, uint32_t(0)); });
(void)({ const Value t239796 = get(self, NM(331), SITE(156753)); ({ const Value t239797[] = {Value(({ Value t239798 = get(e_92620, NM(2391), SITE(156754)); (num(t239798) - num(get(r_92621, NM(37), SITE(156755)))); })), Value(({ Value t239799 = get(e_92620, NM(2218), SITE(156756)); (num(t239799) - num(get(r_92621, NM(38), SITE(156757)))); }))}; invoke(t239796, NM(3732), SITE(156758), t239797, uint32_t(2)); }); });
}
} else {
(void)({ const Value t239800 = get(self, NM(331), SITE(156759)); invoke(t239800, NM(469), SITE(156760), nullptr, uint32_t(0)); });
}
(void)({ const bool t239801 = true; set(self, NM(1313), Value(t239801), SITE(156761)); t239801; });
(void)({ const Value t239802 = self; invoke(t239802, NM(1844), SITE(156762), nullptr, uint32_t(0)); });
return undefined;
}
// tree4 151522
Value w17586(const Call& c) { (void)c;     Value p_93022 = c[0]; Value x_93023 = c[1]; Value y_93024 = c[2]; Value h4_93025 = c[3]; Value R3_93026 = c[4]; 
Box* arm3_93027 = box();
arm3_93027->v = Value(function(w17587, "arm3", 5, {p_93022, Value(reinterpret_cast<uint64_t>(arm3_93027), 0), R3_93026}, 2));
(void)({ const Value t240769[] = {x_93023, y_93024, Value((num(h4_93025) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_93025) * 0.032))}; call(arm3_93027->v, undefined, t240769, uint32_t(5)); });
return undefined;
}
// curve4 152243
Value w17676(const Call& c) { (void)c;     Value f3_93443 = c[0]; 
return ({ const Value t241816 = global(NM(126), SITE(158145)); ({ const Value t241817[] = {made(SHAPE(9), {Value(70.0)}), Value(function(w17677, "", 2, {f3_93443}, 2))}; invoke(t241816, NM(127), SITE(158146), t241817, uint32_t(2)); }); });
}
// hand3 152246
Value w17680(const Call& c) { (void)c;     Value p_93448 = c[0]; Value s2_93449 = c[1]; Value a2_93450 = c[2]; Value b_93451 = c[3]; Value z_93452 = c[4]; Value col_93453 = c[5]; Value w_93454 = c[6]; 
return ({ const Value t241824 = ({ Arr* t241823 = array(1); spread(t241823, s2_93449); Value{t241823}; }); ({ const Value t241825[] = {Value(function(w17681, "", 2, {p_93448, a2_93450, z_93452, b_93451, col_93453, w_93454}, 2))}; invoke(t241824, NM(12), SITE(158147), t241825, uint32_t(1)); }); });
}
// function 154546
Value w17989(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94706 = c.fn->held_()[0];  Value p2_94715 = c[0]; 
(void)({ const Value t245055 = p2_94715; ({ const Value t245056[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15731), Value(0.0)}; invoke(t245055, NM(97), SITE(160432), t245056, uint32_t(6)); }); });
(void)({ const Value t245057 = p2_94715; ({ const Value t245058[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15732), G.INK21_4886, Value(0.002), Value(0.003)}; invoke(t245057, NM(97), SITE(160433), t245058, uint32_t(8)); }); });
{ double i_94716 = 1.0;
for (; (i_94716 < 6.0); (i_94716 = (i_94716 + 1.0))) {
(void)({ const Value t245060 = p2_94715; ({ const Value t245061[] = {Value(0.0), Value((0.045 * i_94716)), Value(0.36), Value(0.0012), TX(15733), Value(0.0)}; invoke(t245060, NM(97), SITE(160434), t245061, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t245063; t245063 = ({ const Value t245064 = get(q2_94706, NM(1453), SITE(160435)); if (t245064.none()) goto L245062; get(t245064, NM(78), SITE(160436)); }); L245062: t245063; }), null)) {
{
Value L2_94717 = ({ const Value t245065[] = {get(q2_94706, NM(1453), SITE(160437))}; call(G.long2_4898, undefined, t245065, uint32_t(1)); });
(void)({ const Value t245066 = p2_94715; ({ const Value t245067[] = {get(get(q2_94706, NM(1453), SITE(160438)), NM(78), SITE(160439)), Value((0.18 - ((num(({ const Value t245068[] = {get(q2_94706, NM(1453), SITE(160440))}; call(G.mid5_4899, undefined, t245068, uint32_t(1)); })) * 0.27) / num(L2_94717)))), Value(0.1), Value((0.27 / num(L2_94717))), made(SHAPE(2512), {TX(1427), TX(4108), Value(1.0), Value(0.0)})}; invoke(t245066, NM(898), SITE(160441), t245067, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t245069 = p2_94715; ({ const Value t245070[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245069, NM(571), SITE(160442), t245070, uint32_t(4)); }); });
(void)({ const Value t245071 = p2_94715; ({ const Value t245072[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245071, NM(571), SITE(160443), t245072, uint32_t(4)); }); });
(void)({ const Value t245073 = p2_94715; ({ const Value t245074[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4108), Value(0.004)}; invoke(t245073, NM(156), SITE(160444), t245074, uint32_t(3)); }); });
(void)({ const Value t245075 = p2_94715; ({ const Value t245076[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4108), Value(0.003)}; invoke(t245075, NM(156), SITE(160445), t245076, uint32_t(3)); }); });
}
}
(void)({ const Value t245077 = p2_94715; ({ const Value t245078[] = {({ const Value t245082 = ({ Value t245080; t245080 = ({ const Value t245081 = get(q2_94706, NM(1453), SITE(160446)); if (t245081.none()) goto L245079; get(t245081, NM(828), SITE(160447)); }); L245079: t245080; }); truthy(t245082) ? t245082 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15207), TX(34), Value(600.0)}; invoke(t245077, NM(93), SITE(160448), t245078, uint32_t(7)); }); });
(void)({ const Value t245083 = p2_94715; ({ const Value t245084[] = {({ const Value t245088 = ({ Value t245086; t245086 = ({ const Value t245087 = get(q2_94706, NM(1453), SITE(160449)); if (t245087.none()) goto L245085; get(t245087, NM(515), SITE(160450)); }); L245085: t245086; }); truthy(t245088) ? t245088 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4108), TX(34), Value(600.0)}; invoke(t245083, NM(93), SITE(160451), t245084, uint32_t(7)); }); });
return undefined;
}
// function 154834
Value w18033(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94835 = c[0]; 
return ({ const Value t245433[] = {p3_94835, Value(3.0)}; call(G.lying2_3717, undefined, t245433, uint32_t(2)); });
}
// live 155028
Value w18067(const Call& c) { Globals& G = *now_; (void)c;     Value p_94918 = c[0]; Value t_94919 = c[1]; 
for (Walk t245702(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t245702.next();) { const Value t245703 = listOf(t245702.now()); Value a2_94922 = element(t245703, 0.0); Value d_94923 = element(t245703, 1.0);
{
(void)({ const Value t245704 = p_94918; ({ const Value t245705[] = {Value(((num(a2_94922) - (num(d_94923) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15825)}; invoke(t245704, NM(97), SITE(160674), t245705, uint32_t(5)); }); });
(void)({ const Value t245706 = p_94918; ({ const Value t245707[] = {Value(({ double t245708 = (num(a2_94922) - (num(d_94923) * 0.2)); Jmin(t245708, num(add(a2_94922, Value((num(d_94923) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15656)}; invoke(t245706, NM(97), SITE(160675), t245707, uint32_t(5)); }); });
}
}
(void)({ const Value t245709[] = {p_94918, Value(1.2), TX(2701), made(SHAPE(2495), {t_94919, TX(990), TX(606), TX(2505)})}; call(G.man2_4896, undefined, t245709, uint32_t(4)); });
Value u_94920 = (less(t_94919, Value(4.4), 0) ? ({ const Value t245710[] = {t_94919, Value(2.2), Value(4.3)}; call(G.st3_4843, undefined, t245710, uint32_t(3)); }) : Value((1.0 - num(({ const Value t245711[] = {t_94919, Value(5.2), Value(6.7)}; call(G.st3_4843, undefined, t245711, uint32_t(3)); }))))); Value X_94921 = ({ const Value t245712[] = {Value(3.36), Value(2.35), u_94920}; call(G.mix37_4888, undefined, t245712, uint32_t(3)); });
(void)({ const Value t245713[] = {p_94918, Value(4.2), TX(2615), ({ Obj* t245714 = object(4); t245714->put(NM(93), t_94919); t245714->put(NM(85), Value((-1.0))); t245714->put(NM(84), TX(991)); copyInto(t245714, ((less(t_94919, Value(1.8), 1) && less(t_94919, Value(7.0), 0)) ? made(SHAPE(793), {made(SHAPE(1240), {Value(0.47), Value((0.12 + (0.3 * num(u_94920)))), listed({Value(({ double t245716 = ((4.2 - num(X_94921)) - 0.16); (t245716 - (0.52 * num(({ const Value t245715[] = {Value((0.12 + (0.3 * num(u_94920))))}; call(G.sin9_4891, undefined, t245715, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t245717[] = {Value((0.12 + (0.3 * num(u_94920))))}; call(G.cos8_4892, undefined, t245717, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_94919, Value(7.0), 3) ? made(SHAPE(793), {made(SHAPE(1240), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t245714}; })}; call(G.man2_4896, undefined, t245713, uint32_t(4)); });
(void)({ const Value t245718 = p_94918; ({ const Value t245719[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4325), G.INK21_4886, Value(0.01)}; invoke(t245718, NM(97), SITE(160676), t245719, uint32_t(7)); }); });
for (Walk t245720(listed({Value(1.85), Value(3.6)})); t245720.next();) { Value a2_94924 = t245720.now();
(void)({ const Value t245721 = p_94918; ({ const Value t245722[] = {a2_94924, Value(0.3), Value(0.06), Value(0.4), TX(15656)}; invoke(t245721, NM(97), SITE(160677), t245722, uint32_t(5)); }); });
}
(void)({ const Value t245723 = p_94918; ({ const Value t245724[] = {Value(2.05), Value(0.75), Value(function(w18068, "", 1, {}, 2))}; invoke(t245723, NM(404), SITE(160678), t245724, uint32_t(3)); }); });
(void)({ const Value t245725 = p_94918; ({ const Value t245726[] = {Value(2.62), Value(0.75), Value(function(w18069, "", 1, {}, 2))}; invoke(t245725, NM(404), SITE(160679), t245726, uint32_t(3)); }); });
(void)({ const Value t245727 = p_94918; ({ const Value t245728[] = {Value(3.55), Value(0.75), Value(function(w18070, "", 1, {}, 2))}; invoke(t245727, NM(404), SITE(160680), t245728, uint32_t(3)); }); });
(void)({ const Value t245729 = p_94918; ({ const Value t245730[] = {X_94921, Value(0.75), Value(function(w18071, "", 1, {t_94919}, 2))}; invoke(t245729, NM(404), SITE(160681), t245730, uint32_t(3)); }); });
if (less(t_94919, Value(6.75), 1)) {
(void)({ const Value t245731 = p_94918; ({ const Value t245732[] = {Value(3.2), Value(0.75), Value(function(w18072, "", 1, {}, 2))}; invoke(t245731, NM(404), SITE(160682), t245732, uint32_t(3)); }); });
}
return undefined;
}
// live 155080
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94932 = c.fn->held_()[0];  Value p_94939 = c[0]; Value t_94940 = c[1]; 
Value u_94941 = ({ const Value t245777[] = {t_94940, Value(0.3), Value(1.2)}; call(G.st3_4843, undefined, t245777, uint32_t(3)); });
(void)({ const Value t245778[] = {p_94939, get(q2_94932, NM(815), SITE(160701)), Value((6.6 + (num(({ const Value t245779[] = {get(q2_94932, NM(815), SITE(160702))}; call(G.long2_4898, undefined, t245779, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_4900, undefined, t245778, uint32_t(4)); });
if (equal(get(q2_94932, NM(1752), SITE(160703)), TX(2596))) {
(void)({ const Value t245780[] = {p_94939, t_94940, TX(2596), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t245781 = object(2); t245781->put(NM(84), TX(922)); copyInto(t245781, (less(t_94940, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245782[] = {Value(0.2), Value(0.4), ({ const Value t245783[] = {t_94940, Value(4.6), Value(5.1)}; call(G.st3_4843, undefined, t245783, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245782, uint32_t(3)); }), ({ const Value t245784[] = {Value((-0.22)), Value((-0.14)), ({ const Value t245785[] = {t_94940, Value(4.6), Value(5.1)}; call(G.st3_4843, undefined, t245785, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245784, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t245786[] = {Value((num(t_94940) * 3.0))}; call(G.sin9_4891, undefined, t245786, uint32_t(1)); }))))})}) : Value(0.0))); Value{t245781}; })}; call(G.walk3_4897, undefined, t245780, uint32_t(5)); });
} else {
(void)({ const Value t245787[] = {p_94939, t_94940, TX(2615), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(532), {TX(45)})}; call(G.walk3_4897, undefined, t245787, uint32_t(5)); });
}
(void)({ const Value t245788[] = {p_94939, Value(4.45), TX(2701), made(SHAPE(2492), {add(t_94940, Value(2.0)), Value((-1.0)), (less(t_94940, Value(4.0), 0) ? TX(48) : TX(922)), (less(t_94940, Value(4.0), 0) ? TX(762) : Value(0.0))})}; call(G.man2_4896, undefined, t245788, uint32_t(4)); });
return undefined;
}
// freshTune 156073
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95431 = c[0]; 
return made(SHAPE(2555), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_95431, NM(2206), SITE(162413))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t247515[] = {get(c2_95431, NM(1175), SITE(162414))}; call(G.tankOf_112, undefined, t247515, uint32_t(1)); }), NM(2383), SITE(162415)), ({ const Value t247516 = get(get(c2_95431, NM(1175), SITE(162416)), NM(1750), SITE(162417)); ({ const Value t247517[] = {Value(function(w18313, "", 0, {}, 2))}; invoke(t247516, NM(41), SITE(162418), t247517, uint32_t(1)); }); })});
}
// function 156853
Value w18382(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247995[] = {Value(false)}; call(G.power_5044, undefined, t247995, uint32_t(1)); });
return undefined;
}
// peek 156953
Value w18410(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248073 = get(G.body2_4940, NM(43), SITE(162917)); ({ const Value t248074[] = {TX(4428)}; invoke(t248073, NM(432), SITE(162918), t248074, uint32_t(1)); }); });
(void)({ const Value t248075[] = {G.peekT_5060}; call(global(NM(1219), SITE(162919)), undefined, t248075, uint32_t(1)); });
(void)(G.peekT_5060 = ({ const Value t248076[] = {Value(function(w18411, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(999), SITE(162920)), undefined, t248076, uint32_t(2)); }));
return undefined;
}
// controls 157339
Value w18514(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248621[] = {made(SHAPE(2562), {({ Obj* t248622 = object(2); copyInto(t248622, G.CONTROLS_4964); copyInto(t248622, ({ const Value t248623[] = {get(G.S36_4966, NM(2222), SITE(163461)), G.TOUCH_5118}; call(G.only_5119, undefined, t248623, uint32_t(2)); })); Value{t248622}; })})}; call(G.put4_5116, undefined, t248621, uint32_t(1)); });
(void)({ const Value t248624 = G.store4_3934; ({ const Value t248625[] = {TX(82), Value(object())}; invoke(t248624, NM(150), SITE(163462), t248625, uint32_t(2)); }); });
(void)f5424();
(void)f5405();
return undefined;
}
// function 157349
Value w18526(const Call& c) { Globals& G = *now_; (void)c;     Value k_95660 = c[0]; 
return Value(({ Value t248659 = element(get(G.S36_4966, NM(557), SITE(163492)), k_95660); equal(t248659, element(G.MIX2_4962, k_95660)); }));
}
// function 157426
Value w18542(const Call& c) { Globals& G = *now_; (void)c;     const Value t248906 = listOf(c[0]); Value a2_95682 = element(t248906, 0.0); Value c2_95683 = element(t248906, 1.0); 
return listed({a2_95682, ({ const Value t248910 = ({ const Value t248908 = ({ const Value t248907[] = {c2_95683}; call(G.codes_4108, undefined, t248907, uint32_t(1)); }); ({ const Value t248909[] = {Value(function(w18543, "", 1, {}, 2))}; invoke(t248908, NM(4), SITE(163708), t248909, uint32_t(1)); }); }); invoke(t248910, NM(42), SITE(163709), nullptr, uint32_t(0)); })});
}
// blip 157792
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value on13_95717 = c[0]; 
return ({ const Value t248991 = G.runs3_5135; ({ const Value t248992[] = {on13_95717}; invoke(t248991, NM(3760), SITE(163804), t248992, uint32_t(1)); }); });
}
// function 157847
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95728 = c[0]; 
Value k_95729 = get(e_95728, NM(1263), SITE(163857));
if ((!truthy(({ const Value t249060 = G.held5_5137; ({ const Value t249061[] = {k_95729}; invoke(t249060, NM(471), SITE(163858), t249061, uint32_t(1)); }); })) || !truthy(get(G.S36_4966, NM(2198), SITE(163859))))) {
return undefined;
}
if ((equal(k_95729, TX(16605)) || equal(k_95729, TX(16601)))) {
(void)({ const Value t249062[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249062, uint32_t(1)); });
}
if ((equal(k_95729, TX(16606)) || equal(k_95729, TX(16602)))) {
(void)({ const Value t249063[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249063, uint32_t(1)); });
}
if ((equal(k_95729, TX(16607)) || equal(k_95729, TX(16604)))) {
(void)call(G.upUp_5013, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16623))) {
(void)({ const Value t249064[] = {Value(false)}; call(G.crank6_5051, undefined, t249064, uint32_t(1)); });
}
if (equal(k_95729, TX(16611))) {
(void)call(G.handUp_5023, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16612))) {
(void)({ const Value t249065[] = {Value(false)}; call(G.horn2_5028, undefined, t249065, uint32_t(1)); });
}
if (equal(k_95729, TX(16613))) {
(void)f5420();
}
if (equal(k_95729, TX(16614))) {
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16537))) {
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16609))) {
{
(void)({ const double t249066 = 0.0; set(G.S36_4966, NM(1808), Value(t249066), SITE(163860)); t249066; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// go3 158689
Value w18691(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5180 = false);
if ((!truthy(G.m2_5178) || ({ Value t249381 = G.open9_5179; less(t249381, Value(G.MOST16_5183), 1); }))) {
return undefined;
}
Value more7_95807 = Value(false);
{ try {
(void)(more7_95807 = ({ const Value t249383 = G.m2_5178; ({ const Value t249384[] = {Value(12.0), Value(4.0)}; invoke(t249383, NM(370), SITE(164157), t249384, uint32_t(2)); }); }));
}
 catch (Thrown& t249382) { (void)t249382; Value e_95808 = t249382.v;
(void)({ const Value t249385[] = {listed({listed({TX(12595), ({ Value t249389 = add(get(e_95808, NM(2312), SITE(164159)), TX(183)); add(t249389, ({ const Value t249387 = ({ const Value t249386 = get(e_95808, NM(1458), SITE(164160)); truthy(t249386) ? t249386 : TX(26); }); ({ const Value t249388[] = {Value(0.0), Value(500.0)}; invoke(t249387, NM(187), SITE(164161), t249388, uint32_t(2)); }); })); })})})}; call(global(NM(2300), SITE(164158)), undefined, t249385, uint32_t(1)); });
} }
(void)call(G.send_5185, undefined, nullptr, uint32_t(0));
if (truthy(more7_95807)) {
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w31, "townfolk.js:43 function"},
{(const void*)w94, "germanykit.js:9 path"},
{(const void*)f141, "waterface.js:25 ruffle"},
{(const void*)f189, "germanydom.js:38 modern"},
{(const void*)f216, "alpsview.js:178 gallery"}, {(const void*)w216, "alpsview.js:178 gallery"},
{(const void*)w288, "road.js:138 function"},
{(const void*)w317, "road.js:26 function"},
{(const void*)w447, "roaddrivers.js:69 function"},
{(const void*)w486, "figure.js:163 function"},
{(const void*)w515, "figure.js:193 binoc"},
{(const void*)w526, "figure.js:196 nozzle"},
{(const void*)w697, "stationroom.js:71 r"},
{(const void*)f713, "stationroom.js:84 rows2"},
{(const void*)f808, "restplace.js:68 house"}, {(const void*)w808, "restplace.js:68 house"},
{(const void*)w864, "stationlocal.js:70 function"},
{(const void*)w931, "stationlocal.js:120 function"},
{(const void*)g976, "stationlocal.js:139 function"}, {(const void*)w976, "stationlocal.js:139 function"},
{(const void*)w1034, "stationwild.js:17 function"},
{(const void*)w1140, "stationwild.js:60 function"},
{(const void*)w1151, "stationwild.js:62 function"},
{(const void*)w1163, "stationwild.js:65 function"},
{(const void*)w1306, "stationplays.js:36 function"},
{(const void*)f1316, "stationmoon.js:11 A3"},
{(const void*)w1381, "stationmoon.js:35 function"},
{(const void*)f1495, "carart.js:1177 trace2"},
{(const void*)f1633, "roadcut.js:26 thick"},
{(const void*)g1769, "cloudpaint.js:58 box10"}, {(const void*)w1769, "cloudpaint.js:58 box10"},
{(const void*)f1788, "clouds.js:100 h4"},
{(const void*)f1836, "light.js:86 r"},
{(const void*)w1848, "light.js:121 function"},
{(const void*)f1859, "lightview.js:9 mist"},
{(const void*)f1945, "roadview.js:403 see3"},
{(const void*)f2045, "roadview.js:581 base9"},
{(const void*)f2065, "roadview.js:628 ride4"}, {(const void*)w2065, "roadview.js:628 ride4"},
{(const void*)f2118, "roadview.js:172 sees3"},
{(const void*)f2147, "roadview.js:254 inCut"},
{(const void*)w2269, "nevadaview.js:108 function"},
{(const void*)w2320, "nevadaland.js:50 function"},
{(const void*)f2333, "nevadaland.js:66 dumps"},
{(const void*)w2431, "nevadacity.js:155 function"},
{(const void*)w2434, "nevadacity.js:160 function"},
{(const void*)f2570, "asiaview.js:114 terraces"},
{(const void*)f2604, "asiaview.js:157 over10"}, {(const void*)w2604, "asiaview.js:157 over10"},
{(const void*)w2661, "asiaplaces.js:94 function"},
{(const void*)w2777, "floridaview.js:314 function"},
{(const void*)f2903, "mooncity.js:42 floor6"},
{(const void*)f2935, "mooncity.js:95 cells3"}, {(const void*)w2935, "mooncity.js:95 cells3"},
{(const void*)f3014, "mooncity.js:177 isles"},
{(const void*)f3100, "moonsky.js:47 comet"},
{(const void*)f3124, "moonlockview.js:71 G14"},
{(const void*)f3185, "dreamview.js:45 tar3"}, {(const void*)w3185, "dreamview.js:45 tar3"},
{(const void*)w3414, "japansights.js:37 function"},
{(const void*)f3474, "japanroad.js:24 run9"},
{(const void*)f3735, "fans.js:10 css11"},
{(const void*)f3781, "meet.js:16 at11"},
{(const void*)f3801, "meet.js:71 helper"}, {(const void*)w3801, "meet.js:71 helper"},
{(const void*)f3944, "solid.js:67 X_"}, {(const void*)w3944, "solid.js:67 X_"},
{(const void*)w3984, "solid.js:86 function"},
{(const void*)w4017, "solid.js:123 function"},
{(const void*)w4110, "moonview.js:38 function"},
{(const void*)f4111, "moonview.js:39 h4"},
{(const void*)w4148, "shopwrecks.js:31 function"},
{(const void*)w4233, "radio.js:25 function"},
{(const void*)f4290, "builder.js:129 asking2"},
{(const void*)f4354, "builder.js:98 ev"},
{(const void*)w4415, "career.js:339 ptip"},
{(const void*)f4597, "shopcal.js:10 sky2"},
{(const void*)f4598, "shopcal.js:10 floor9"},
{(const void*)w4604, "shopcal.js:15 function"},
{(const void*)w4708, "shopunder.js:28 function"},
{(const void*)w4753, "shopollie.js:66 function"},
{(const void*)f4822, "shopdrive.js:33 wall4"},
{(const void*)w4952, "shopshed.js:128 at"},
{(const void*)w4961, "shopshed.js:138 function"},
{(const void*)w5044, "shopshed.js:247 at"},
{(const void*)f5124, "shoppaint.js:43 scene3"}, {(const void*)w5124, "shoppaint.js:43 scene3"},
{(const void*)w5212, "shopacts.js:131 at"},
{(const void*)f5271, "shopdeal.js:72 haggle"},
{(const void*)w5281, "shopdeal.js:91 function"},
{(const void*)f5386, "main.js:161 slip2"},
{(const void*)w5479, "report.js:37 function"},
{(const void*)w5502, "ready.js:10 function"},
{(const void*)w5554, "motion.js:92 pools"},
{(const void*)w5563, "motion.js:116 near"},
{(const void*)w5639, "draw.js:160 function"},
{(const void*)w6082, "dials.js:398 cell"},
{(const void*)w6155, "leafwork.js:14 span2"},
{(const void*)w6176, "form.js:40 rect"},
{(const void*)f6225, "germanyview.js:6 Y"}, {(const void*)w6225, "germanyview.js:6 Y"},
{(const void*)w6236, "germanyview.js:45 barge"},
{(const void*)w6344, "germanydom.js:63 dom"},
{(const void*)w6407, "alpsview.js:73 function"},
{(const void*)w6470, "alpsview.js:163 kites"},
{(const void*)w6647, "germanyregions.js:7 autumn"},
{(const void*)w6663, "germanylittles.js:4 warm2"},
{(const void*)w6752, "europe.js:62 species"},
{(const void*)w6765, "road.js:245 dockAt"},
{(const void*)w6785, "roadcars.js:23 function"},
{(const void*)w6814, "roadhorn.js:20 quick"},
{(const void*)w6841, "roadfast.js:9 function"},
{(const void*)w6846, "roadfast.js:14 taken"},
{(const void*)w6892, "roadclose.js:11 rnd"},
{(const void*)w6944, "roadroom.js:43 edge"},
{(const void*)w7135, "figure.js:99 cradle"},
{(const void*)w7175, "fauna.js:10 function"},
{(const void*)w7185, "fauna.js:107 sitAt"},
{(const void*)w7308, "stationroom.js:7 hash2"},
{(const void*)w7323, "stationroom.js:26 function"},
{(const void*)g7339, "stationroom.js:58 hand"}, {(const void*)w7339, "stationroom.js:58 hand"},
{(const void*)w7410, "restplace.js:15 paintOf"},
{(const void*)w7411, "restplace.js:15 function"},
{(const void*)w7448, "stationlocal.js:37 function"},
{(const void*)w7472, "stationmoonrest.js:7 group3"},
{(const void*)g7481, "stationplays.js:70 function"}, {(const void*)w7481, "stationplays.js:70 function"},
{(const void*)w7609, "stationlife.js:73 pick"},
{(const void*)w7626, "stationlife.js:101 function"},
{(const void*)w7668, "stationlife.js:146 function"},
{(const void*)w7670, "stationlife.js:148 function"},
{(const void*)w7703, "stationlife.js:184 function"},
{(const void*)w7866, "roadherd.js:52 function"},
{(const void*)w8297, "wild.js:107 held"},
{(const void*)w8383, "weatherview.js:145 at"},
{(const void*)w8450, "roadview.js:54 function"},
{(const void*)w8479, "roadview.js:110 branches"},
{(const void*)f8513, "alpssights.js:15 leaf4"},
{(const void*)w8554, "alpssights.js:80 function"},
{(const void*)w8579, "alpsvillage.js:9 shape5"},
{(const void*)w8721, "alpslittles.js:38 watertrough"},
{(const void*)w8782, "tow.js:6 function"},
{(const void*)w8821, "nevadaview.js:39 paloverde"},
{(const void*)w8951, "nevadaland.js:7 cone3"},
{(const void*)w8953, "nevadaland.js:8 function"},
{(const void*)w8964, "nevadaland.js:23 function"},
{(const void*)w8971, "nevadaland.js:28 jeffrey"},
{(const void*)w9112, "nevadasights.js:49 hoodoos"},
{(const void*)w9123, "nevadasights.js:60 skywheel"},
{(const void*)w9174, "nevadasights.js:125 runwayjets"},
{(const void*)w9206, "nevadasights.js:157 function"},
{(const void*)w9231, "nevadalittles.js:20 board4"},
{(const void*)w9235, "nevadalittles.js:22 function"},
{(const void*)w9239, "nevadalittles.js:25 fire"},
{(const void*)w9270, "nevadalittles.js:74 balloons"},
{(const void*)f9271, "nevadalittles.js:75 h4"},
{(const void*)w9344, "nevadalittles.js:161 balewagon"},
{(const void*)w9394, "nevadacity.js:51 function"},
{(const void*)w9451, "nevada.js:92 function"},
{(const void*)w9590, "africalittles.js:62 pupils"},
{(const void*)w9632, "africaview.js:5 SKIRT"},
{(const void*)w9645, "africaview.js:17 function"},
{(const void*)w9749, "stalls.js:22 function"},
{(const void*)w9839, "asiaview.js:12 area"},
{(const void*)w9997, "asiaview.js:419 shade"},
{(const void*)w10021, "asiaplaces.js:84 silk"},
{(const void*)w10170, "africaplaces.js:148 kasbah"},
{(const void*)w10196, "africaplaces.js:178 function"},
{(const void*)w10224, "africaplaces.js:215 minttea"},
{(const void*)w10248, "africa.js:12 roll2"},
{(const void*)w10265, "africa.js:33 dry"},
{(const void*)w10287, "africa.js:120 species"},
{(const void*)w10397, "asia.js:31 snow"},
{(const void*)w10434, "floridaview.js:15 walk"},
{(const void*)w10456, "floridaview.js:31 palmetto"},
{(const void*)w10569, "floridaview.js:252 kayaks"},
{(const void*)w10611, "floridaview.js:347 function"},
{(const void*)w10797, "floridaplaces.js:292 raccoons"},
{(const void*)w10844, "florida.js:16 glades"},
{(const void*)w10876, "florida.js:80 species"},
{(const void*)w10905, "moonlock.js:19 spot2"},
{(const void*)w10911, "moonlock.js:28 fresh2"},
{(const void*)w10967, "moonstamp.js:54 function"},
{(const void*)w11146, "mooncity.js:134 function"},
{(const void*)w11183, "moonlockview.js:17 pipe"},
{(const void*)w11336, "dreamview.js:139 stroll"},
{(const void*)w11356, "dreamview.js:186 iceblock"},
{(const void*)w11402, "japankit.js:21 function"},
{(const void*)w11583, "japanplaces.js:56 campers"},
{(const void*)w11584, "japanplaces.js:58 seatorii"},
{(const void*)w11667, "japanlittles.js:61 schoolkids"},
{(const void*)w11687, "japanlittles.js:80 function"},
{(const void*)w11742, "japanlittles.js:134 logs"},
{(const void*)w11877, "stamps.js:45 grow"},
{(const void*)w11957, "backs.js:6 nevada"},
{(const void*)w11967, "close.js:7 constructor"},
{(const void*)w11978, "close.js:19 plant"},
{(const void*)w11986, "close.js:23 function"},
{(const void*)w12017, "moon.js:34 zed"},
{(const void*)w12074, "moon.js:79 function"},
{(const void*)w12151, "moon.js:140 function"},
{(const void*)w12295, "form3.js:90 put"},
{(const void*)w12330, "lineup.js:5 mix5"},
{(const void*)w12364, "meet.js:49 boards9"},
{(const void*)w12563, "scene.js:235 function"},
{(const void*)w12583, "sky.js:11 paint"},
{(const void*)w12585, "sky.js:16 one7"},
{(const void*)w12661, "traffic.js:14 sec"},
{(const void*)w12687, "traffic.js:88 nose"},
{(const void*)w12748, "traffic.js:221 lid"},
{(const void*)w12773, "traffic.js:259 back"},
{(const void*)w12778, "traffic.js:267 first"},
{(const void*)w12795, "traffic.js:284 function"},
{(const void*)w12858, "traffic.js:406 nose"},
{(const void*)w12891, "traffic.js:465 nose"},
{(const void*)w12912, "traffic.js:492 over"},
{(const void*)w12962, "traffic.js:587 mooncar"},
{(const void*)w13038, "traffic.js:675 function"},
{(const void*)w13040, "eight.js:3 memo"},
{(const void*)w13152, "young.js:34 function"},
{(const void*)w13168, "young.js:146 rear"},
{(const void*)w13255, "street.js:110 rear"},
{(const void*)w13387, "cars3.js:18 mesh"},
{(const void*)f13413, "cars3.js:215 p"},
{(const void*)w13473, "cars2.js:327 draw"},
{(const void*)w13537, "hoods.js:52 draw"},
{(const void*)w13552, "hoods.js:73 draw"},
{(const void*)w13585, "fleet.js:13 specOf"},
{(const void*)w13595, "maker.js:14 constructor"},
{(const void*)w13653, "herd.js:12 draw"},
{(const void*)f13692, "moonview.js:60 one7"},
{(const void*)f13837, "view.js:83 all6"},
{(const void*)w14008, "room.js:48 function"},
{(const void*)w14056, "eight.js:48 door"},
{(const void*)w14092, "cars3.js:38 door"},
{(const void*)w14119, "cab.js:18 health"},
{(const void*)w14221, "shopthings.js:1 mug"},
{(const void*)w14228, "shopthings.js:1 robot"},
{(const void*)w14285, "shopthings.js:87 silencer"},
{(const void*)w14309, "shopthings.js:114 function"},
{(const void*)w14354, "shopwrecks.js:8 function"},
{(const void*)w14476, "scene.js:272 options"},
{(const void*)w14521, "scene.js:421 rest"},
{(const void*)f14555, "scene.js:589 body3"},
{(const void*)w14557, "scene.js:591 function"},
{(const void*)w14607, "crash.js:80 stop"},
{(const void*)w14652, "ride.js:44 ahead"},
{(const void*)w14682, "strip.js:66 function"},
{(const void*)w14848, "crowd.js:230 function"},
{(const void*)w14913, "surroundlife.js:20 function"},
{(const void*)w14949, "surroundlife.js:57 function"},
{(const void*)w14988, "surroundlife.js:98 function"},
{(const void*)w15195, "surround.js:105 function"},
{(const void*)w15300, "surround.js:222 function"},
{(const void*)w15313, "surround.js:235 function"},
{(const void*)w15382, "station.js:88 fadeOut"},
{(const void*)w15402, "station.js:130 stopMusic"},
{(const void*)w15408, "station.js:142 function"},
{(const void*)w15424, "station.js:158 ctxOk"},
{(const void*)f15605, "stage.js:141 mouth"},
{(const void*)w15932, "career.js:300 spell2"},
{(const void*)w16066, "career.js:520 function"},
{(const void*)w16138, "career.js:598 hopeless"},
{(const void*)w16168, "career.js:811 buildPrice"},
{(const void*)w16192, "career.js:873 function"},
{(const void*)w16223, "career.js:908 function"},
{(const void*)w16279, "career.js:930 function"},
{(const void*)f16358, "careerrun.js:73 set7"},
{(const void*)w16412, "shoprudy.js:67 function"},
{(const void*)w16416, "shoprudy.js:68 function"},
{(const void*)w16429, "shoprudy.js:73 function"},
{(const void*)w16459, "shopcar.js:40 function"},
{(const void*)w16465, "shopmarta.js:32 function"},
{(const void*)w16599, "shopollie.js:87 css9"},
{(const void*)w16630, "shopollie.js:111 function"},
{(const void*)w16727, "shophome.js:1 host"},
{(const void*)w16776, "shopdrive.js:62 function"},
{(const void*)w16801, "shophome.js:12 has7"},
{(const void*)w16868, "shophome.js:100 function"},
{(const void*)w16908, "shophome.js:137 at"},
{(const void*)w16968, "shopshed.js:58 function"},
{(const void*)w17040, "shopshed.js:160 function"},
{(const void*)w17049, "shopshed.js:178 function"},
{(const void*)w17060, "shoppaint.js:5 on7"},
{(const void*)w17092, "shopacts.js:170 paint"},
{(const void*)w17180, "shoplife.js:41 function"},
{(const void*)w17383, "shop.js:92 function"},
{(const void*)f17400, "shop.js:111 at11"}, {(const void*)w17400, "shop.js:111 at11"},
{(const void*)w17401, "shop.js:112 function"},
{(const void*)w17425, "shopview.js:19 function"},
{(const void*)w17586, "firstplaces.js:18 tree4"},
{(const void*)w17676, "firstevening.js:29 curve4"},
{(const void*)w17680, "firstevening.js:32 hand3"},
{(const void*)w17989, "weekcard.js:113 function"},
{(const void*)w18033, "weekcard.js:140 function"},
{(const void*)w18067, "weekcard.js:167 live"},
{(const void*)w18077, "weekcard.js:172 live"},
{(const void*)w18312, "main.js:37 freshTune"},
{(const void*)w18382, "main.js:225 function"},
{(const void*)w18410, "main.js:237 peek"},
{(const void*)w18514, "main.js:335 controls"},
{(const void*)w18526, "main.js:337 function"},
{(const void*)w18542, "main.js:352 function"},
{(const void*)w18587, "main.js:407 blip"},
{(const void*)w18601, "main.js:415 function"},
{(const void*)w18691, "makerwork.js:4 go3"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
