#include "game.hpp"
// surfaces 555
Value f7(Value top2_6506, Value land_6507, Value R3_6508, Value road6_6509, Value seed2_6510, Value id_6511, Value L2_6512, Value items_6513) { Globals& G = *now_; 
Value out8_6514 = Value(array());
(void)({ const Value t51 = top2_6506; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6510, id_6511, top2_6506, L2_6512, out8_6514, land_6507}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6515 = ({ Value t53 = G.DIRT_58; element(t53, get(land_6507, NM(1), SITE(24))); }); Value share6_6516 = ({ const Value t58 = get(R3_6508, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6509, TX(4)); !t54 ? Value(t54) : D9_6515; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6508, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6508, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6508, NM(17), SITE(29)))); })) ? get(D9_6515, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6516, Value(0.0), 1) && less(L2_6512, Value(6000.0), 1))) {
{ Box* k_6530 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6530 = box(k_6530->v); (k_6530->v = Value((num(k_6530->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6530->v, Value(0.5))) * 9000.0); (t60 < (num(L2_6512) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6510, id_6511, k_6530); less(t61, Value((num(share6_6516) * 4.2)), 1); })) {
continue;
}
double a2_6532 = Jmax(1800.0, ({ double t62 = (num(k_6530->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6510, id_6511, k_6530)))); })); double b_6533 = ({ double t63 = (num(L2_6512) - 1800.0); Jmin(t63, ((a2_6532 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6510, id_6511, k_6530))))); });
if (truthy(({ const bool t66 = ((b_6533 - a2_6532) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6513; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6533), Value(a2_6532)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6535 = f12(b_6533, out8_6514); Value keep4_6536 = ({ const Value t67 = out8_6514; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6532), Value(b_6533)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out8_6514, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out8_6514; ({ Arr* t71 = array(3); spread(t71, keep4_6536); t71->push(made(SHAPE(1), {Value(a2_6532), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6535); t72->put(NM(0), Value(b_6533)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out8_6514; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out8_6514;
}
// path 8329
Value w97(const Call& c) { (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const Value x_7181 = c.fn->held_()[3]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7179 = num(c.fn->held_()[5]); const Value dir_7180 = c.fn->held_()[6]; const double y_7182 = num(c.fn->held_()[7]);  Value l_7198 = c[0]; 
(void)({ const Value t914 = c2_7174; invoke(t914, NM(141), SITE(653), nullptr, uint32_t(0)); });
{ double i_7199 = 0.0;
for (; ({ double t916 = i_7199; less(Value(t916), lengthOf(l_7198, SITE(654)), 0); }); (i_7199 = (i_7199 + 1.0))) {
(void)({ const Value t917 = c2_7174; const Value t918 = element(t917, (truthy(i_7199) ? TX(89) : TX(90))); ({ const Value t919[] = {f93(element(element(l_7198, i_7199), 0.0), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(element(element(l_7198, i_7199), 1.0), y_7182, m3_7179))}; call(t918, t917, t919, uint32_t(2)); }); });
} }
(void)({ const Value t920 = c2_7174; invoke(t920, NM(146), SITE(655), nullptr, uint32_t(0)); });
return undefined;
}
// long 8417
Value w109(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7260 = c[0]; Value b_7261 = c[1]; Value w_7262 = c[2]; Value h4_7263 = c[3]; Value rise_7264 = c[4]; Value wall4_7265 = c[5]; Value roof4_7266 = c[6]; Value t1014 = c[7]; if (t1014.undef()) t1014 = Value(0.0); Value hip_7267 = t1014; Value t1015 = c[8]; if (t1015.undef()) t1015 = Value(0.5); Value ov3_7268 = t1015; 
(void)({ const Value t1016 = P14_7192->v; ({ const Value t1017[] = {a2_7260, b_7261, w_7262, h4_7263, wall4_7265}; invoke(t1016, NM(212), SITE(700), t1017, uint32_t(5)); }); });
(void)({ const Value t1018 = P14_7192->v; ({ const Value t1019[] = {listed({listed({Value((num(a2_7260) - num(ov3_7268))), Value((num(add(b_7261, h4_7263)) - 0.2))}), listed({add(Value((num(a2_7260) - (num(ov3_7268) * 0.4))), hip_7267), add(add(b_7261, h4_7263), rise_7264)}), listed({Value((num(({ Value t1020 = add(a2_7260, w_7262); add(t1020, Value((num(ov3_7268) * 0.4))); })) - num(hip_7267))), add(add(b_7261, h4_7263), rise_7264)}), listed({add(add(a2_7260, w_7262), ov3_7268), Value((num(add(b_7261, h4_7263)) - 0.2))})}), ({ const Value t1021 = P14_7192->v; ({ const Value t1022[] = {roof4_7266}; invoke(t1021, NM(217), SITE(701), t1022, uint32_t(1)); }); })}; invoke(t1018, NM(211), SITE(702), t1019, uint32_t(2)); }); });
return undefined;
}
// function 10388
Value w182(const Call& c) { Globals& G = *now_; (void)c;     Value k_7976 = c[0]; 
return Value(!truthy(({ const Value t2397 = G.RHINE_381; ({ const Value t2398[] = {k_7976}; invoke(t2397, NM(249), SITE(1591), t2398, uint32_t(1)); }); })));
}
// mast 11016
Value f195(Value K_8066, Value P14_8067, Value a2_8068, double H6_8069, double on13_8070) { 
(void)({ const Value t2574 = P14_8067; ({ const Value t2575[] = {listed({listed({Value((num(a2_8068) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8068) - 1.6)), Value(H6_8069)})}), listed({listed({add(a2_8068, Value(2.6)), Value((-1.0))}), listed({add(a2_8068, Value(1.6)), Value(H6_8069)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8067, NM(200), SITE(1685))))))}; invoke(t2574, NM(224), SITE(1686), t2575, uint32_t(5)); }); });
(void)({ const Value t2576 = P14_8067; ({ const Value t2577[] = {listed({listed({listed({Value((num(a2_8068) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8068) - 1.6)), Value(H6_8069)})}), listed({listed({add(a2_8068, Value(2.6)), Value((-1.0))}), listed({add(a2_8068, Value(1.6)), Value(H6_8069)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8067, NM(200), SITE(1687))))))}; invoke(t2576, NM(213), SITE(1688), t2577, uint32_t(3)); }); });
(void)({ const Value t2578 = P14_8067; ({ const Value t2579[] = {Value((num(a2_8068) - 5.0)), Value(H6_8069), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2578, NM(212), SITE(1689), t2579, uint32_t(5)); }); });
if ((on13_8070 > 0.02)) {
{
(void)({ const Value t2580 = P14_8067; ({ const Value t2581[] = {Value((num(a2_8068) - 4.6)), Value((H6_8069 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2582 = K_8066; ({ const Value t2583[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8070))}; invoke(t2582, NM(198), SITE(1690), t2583, uint32_t(2)); }); }), Value(false)}; invoke(t2580, NM(212), SITE(1691), t2581, uint32_t(6)); }); });
Value c2_8071 = get(K_8066, NM(110), SITE(1692)); double r_8072 = (26.0 * num(get(P14_8067, NM(200), SITE(1693)))); Value x_8073 = ({ const Value t2584 = P14_8067; ({ const Value t2585[] = {a2_8068}; invoke(t2584, NM(90), SITE(1694), t2585, uint32_t(1)); }); }); Value y_8074 = ({ const Value t2586 = P14_8067; ({ const Value t2587[] = {Value((H6_8069 + 2.5))}; invoke(t2586, NM(207), SITE(1695), t2587, uint32_t(1)); }); }); Value g_8075 = ({ const Value t2588 = c2_8071; ({ const Value t2589[] = {x_8073, y_8074, Value(0.0), x_8073, y_8074, Value(r_8072)}; invoke(t2588, NM(244), SITE(1696), t2589, uint32_t(6)); }); });
(void)({ const Value t2590 = g_8075; ({ const Value t2591[] = {Value(0.0), ({ const Value t2592 = K_8066; ({ const Value t2593[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8070))}; invoke(t2592, NM(198), SITE(1697), t2593, uint32_t(2)); }); })}; invoke(t2590, NM(234), SITE(1698), t2591, uint32_t(2)); }); });
(void)({ const Value t2594 = g_8075; ({ const Value t2595[] = {Value(0.25), ({ const Value t2596 = K_8066; ({ const Value t2597[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8070))}; invoke(t2596, NM(198), SITE(1699), t2597, uint32_t(2)); }); })}; invoke(t2594, NM(234), SITE(1700), t2595, uint32_t(2)); }); });
(void)({ const Value t2598 = g_8075; ({ const Value t2599[] = {Value(0.6), ({ const Value t2600 = K_8066; ({ const Value t2601[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8070))}; invoke(t2600, NM(198), SITE(1701), t2601, uint32_t(2)); }); })}; invoke(t2598, NM(234), SITE(1702), t2599, uint32_t(2)); }); });
(void)({ const Value t2602 = g_8075; ({ const Value t2603[] = {Value(1.0), ({ const Value t2604 = K_8066; ({ const Value t2605[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2604, NM(198), SITE(1703), t2605, uint32_t(2)); }); })}; invoke(t2602, NM(234), SITE(1704), t2603, uint32_t(2)); }); });
(void)({ const Value t2606 = g_8075; set(c2_8071, NM(49), t2606, SITE(1705)); t2606; });
(void)({ const Value t2607 = c2_8071; ({ const Value t2608[] = {Value((num(x_8073) - r_8072)), Value((num(y_8074) - r_8072)), Value((2.0 * r_8072)), Value((2.0 * r_8072))}; invoke(t2607, NM(243), SITE(1706), t2608, uint32_t(4)); }); });
}
}
return undefined;
}
// ride 11895
Value f208(Value K_8188, Value i_8189, Value T4_8190, double chair2_8191) { Globals& G = *now_; 
const Value t2938 = K_8188; needObject(t2938); Value c2_8192 = get(t2938, NM(110), SITE(1906)); Value css11_8193 = get(t2938, NM(198), SITE(1907)); Value L2_8194 = get(t2938, NM(154), SITE(1908)); const Value t2939 = T4_8190; needObject(t2939); Value m3_8195 = get(t2939, NM(200), SITE(1909)); Value X_8196 = get(t2939, NM(90), SITE(1910)); Value y_8197 = get(t2939, NM(33), SITE(1911)); Value r_8198 = get(t2939, NM(108), SITE(1912)); double d_8199 = (less(({ const Value t2940[] = {Value(1.0)}; call(r_8198, undefined, t2940, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_8200 = 5.0; double W8_8201 = 430.0; double H6_8202 = (95.0 + (55.0 * num(({ const Value t2941[] = {Value(2.0)}; call(r_8198, undefined, t2941, uint32_t(1)); })))); bool stop2_8204 = less(get(L2_8194, NM(328), SITE(1913)), Value((-4.0)), 0); Value ti_8205 = ({ const Value t2942 = K_8188; ({ const Value t2943[] = {TX(108), Value((stop2_8204 ? 0.0 : 1.0))}; invoke(t2942, NM(341), SITE(1914), t2943, uint32_t(2)); }); });
Value base9_8208 = ({ const Value t2944 = K_8188; ({ const Value t2945[] = {Value((num(({ const Value t2946 = get(K_8188, NM(63), SITE(1915)); ({ const Value t2947[] = {get(i_8189, NM(64), SITE(1916)), get(i_8189, NM(88), SITE(1917))}; invoke(t2946, NM(6), SITE(1918), t2947, uint32_t(2)); }); })) - 14.0)), get(i_8189, NM(88), SITE(1919))}; invoke(t2944, NM(269), SITE(1920), t2945, uint32_t(2)); }); });
(void)({ const Value t2948 = c2_8192; invoke(t2948, NM(141), SITE(1921), nullptr, uint32_t(0)); });
(void)f211((-0.02), 2.5, Value(function(w212, "", 0, {}, 2)), c2_8192, X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202, i_8189);
(void)({ const Value t2949 = c2_8192; ({ const Value t2950[] = {add(X_8196, Value((((d_8199 * W8_8201) * 2.5) * num(m3_8195)))), base9_8208}; invoke(t2949, NM(147), SITE(1922), t2950, uint32_t(2)); }); });
(void)({ const Value t2951 = c2_8192; ({ const Value t2952[] = {Value((num(X_8196) - (((d_8199 * W8_8201) * 0.02) * num(m3_8195)))), base9_8208}; invoke(t2951, NM(147), SITE(1923), t2952, uint32_t(2)); }); });
(void)({ const Value t2953 = c2_8192; invoke(t2953, NM(146), SITE(1924), nullptr, uint32_t(0)); });
(void)({ const Value t2957 = ({ const Value t2954[] = {({ const Value t2955 = K_8188; ({ const Value t2956[] = {get(K_8188, NM(342), SITE(1925)), get(L2_8194, NM(246), SITE(1926)), get(T4_8190, NM(343), SITE(1927))}; invoke(t2955, NM(199), SITE(1928), t2956, uint32_t(3)); }); })}; call(css11_8193, undefined, t2954, uint32_t(1)); }); set(c2_8192, NM(49), t2957, SITE(1929)); t2957; });
(void)({ const Value t2958 = c2_8192; invoke(t2958, NM(143), SITE(1930), nullptr, uint32_t(0)); });
(void)({ const Value t2959 = get(T4_8190, NM(204), SITE(1931)); set(c2_8192, NM(140), t2959, SITE(1932)); t2959; });
(void)({ const double t2960 = 0.7; set(c2_8192, NM(144), Value(t2960), SITE(1933)); t2960; });
(void)({ const Value t2961 = c2_8192; invoke(t2961, NM(145), SITE(1934), nullptr, uint32_t(0)); });
Value wood4_8209 = ({ const Value t2962 = T4_8190; ({ const Value t2963[] = {(less(get(K_8188, NM(307), SITE(1935)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t2962, NM(206), SITE(1936), t2963, uint32_t(1)); }); });
(void)({ const Value t2964 = wood4_8209; set(c2_8192, NM(49), t2964, SITE(1937)); t2964; });
(void)({ const Value t2965 = c2_8192; invoke(t2965, NM(141), SITE(1938), nullptr, uint32_t(0)); });
{ double e_8220 = 0.0;
for (; (e_8220 < 70.0); (e_8220 = (e_8220 + 1.0))) {
{
double u_8221 = (0.1 + (2.1 * num(({ const Value t2967[] = {Value(31.0), Value(e_8220)}; call(r_8198, undefined, t2967, uint32_t(2)); })))); double v_8222 = ((u_8221 < 1.04) ? (0.1 + (0.56 * num(({ const Value t2968[] = {Value(32.0), Value(e_8220)}; call(r_8198, undefined, t2968, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t2969[] = {Value(32.0), Value(e_8220)}; call(r_8198, undefined, t2969, uint32_t(2)); }))))); double hh_8223 = (11.0 + (8.0 * num(({ const Value t2970[] = {Value(33.0), Value(e_8220)}; call(r_8198, undefined, t2970, uint32_t(2)); })))); Value x_8224 = add(X_8196, Value((((d_8199 * W8_8201) * u_8221) * num(m3_8195)))); double yy_8225 = (num(y_8197) - ((f210(u_8221, H6_8202, i_8189) * v_8222) * num(m3_8195)));
if ((((f210(u_8221, H6_8202, i_8189) * (1.0 - v_8222)) < 14.0) && (u_8221 < 1.05))) {
continue;
}
(void)({ const Value t2971 = c2_8192; ({ const Value t2972[] = {Value((num(x_8224) - ((hh_8223 * 0.2) * num(m3_8195)))), Value(yy_8225)}; invoke(t2971, NM(148), SITE(1939), t2972, uint32_t(2)); }); });
(void)({ const Value t2973 = c2_8192; ({ const Value t2974[] = {x_8224, Value((yy_8225 - (hh_8223 * num(m3_8195))))}; invoke(t2973, NM(147), SITE(1940), t2974, uint32_t(2)); }); });
(void)({ const Value t2975 = c2_8192; ({ const Value t2976[] = {add(x_8224, Value(((hh_8223 * 0.2) * num(m3_8195)))), Value(yy_8225)}; invoke(t2975, NM(147), SITE(1941), t2976, uint32_t(2)); }); });
}
} }
(void)({ const Value t2977 = c2_8192; invoke(t2977, NM(143), SITE(1942), nullptr, uint32_t(0)); });
(void)({ const Value t2978 = get(T4_8190, NM(204), SITE(1943)); set(c2_8192, NM(140), t2978, SITE(1944)); t2978; });
(void)({ const double t2979 = 0.7; set(c2_8192, NM(144), Value(t2979), SITE(1945)); t2979; });
(void)({ const Value t2980 = c2_8192; invoke(t2980, NM(141), SITE(1946), nullptr, uint32_t(0)); });
{ double e_8226 = 0.0;
for (; (e_8226 < n3_8200); (e_8226 = (e_8226 + 1.0))) {
{
Value a2_8227 = f209((e_8226 / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); Value b_8228 = f209(((e_8226 + 1.0) / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202);
for (Walk t2982(listed({Value(0.0), Value((2.2 * num(m3_8195)))})); t2982.next();) { Value o_8229 = t2982.now();
{
(void)({ const Value t2983 = c2_8192; ({ const Value t2984[] = {element(a2_8227, 0.0), add(element(a2_8227, 1.0), o_8229)}; invoke(t2983, NM(148), SITE(1947), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = c2_8192; ({ const Value t2986[] = {Value((num(({ Value t2987 = element(a2_8227, 0.0); add(t2987, element(b_8228, 0.0)); })) / 2.0)), add(Value(({ double t2989 = (num(({ Value t2988 = element(a2_8227, 1.0); add(t2988, element(b_8228, 1.0)); })) / 2.0); (t2989 + (5.0 * num(m3_8195))); })), o_8229), element(b_8228, 0.0), add(element(b_8228, 1.0), o_8229)}; invoke(t2985, NM(329), SITE(1948), t2986, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t2990 = c2_8192; invoke(t2990, NM(145), SITE(1949), nullptr, uint32_t(0)); });
(void)({ const double t2991 = Jmax(1.0, (0.8 * num(m3_8195))); set(c2_8192, NM(144), Value(t2991), SITE(1950)); t2991; });
(void)({ const Value t2992 = c2_8192; invoke(t2992, NM(141), SITE(1951), nullptr, uint32_t(0)); });
{ double e_8230 = 1.0;
for (; (e_8230 <= n3_8200); (e_8230 = (e_8230 + 1.0))) {
{
Value a2_8231 = f209((e_8230 / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202);
(void)({ const Value t2994 = c2_8192; ({ const Value t2995[] = {element(a2_8231, 0.0), ({ Value t2996 = element(a2_8231, 1.0); add(t2996, Value((12.5 * num(m3_8195)))); })}; invoke(t2994, NM(148), SITE(1952), t2995, uint32_t(2)); }); });
(void)({ const Value t2997 = c2_8192; ({ const Value t2998[] = {element(a2_8231, 0.0), Value((num(element(a2_8231, 1.0)) - num(m3_8195)))}; invoke(t2997, NM(147), SITE(1953), t2998, uint32_t(2)); }); });
(void)({ const Value t2999 = c2_8192; ({ const Value t3000[] = {Value(({ Value t3001 = element(a2_8231, 0.0); (num(t3001) - (2.2 * num(m3_8195))); })), Value(({ Value t3002 = element(a2_8231, 1.0); (num(t3002) - (0.6 * num(m3_8195))); }))}; invoke(t2999, NM(148), SITE(1954), t3000, uint32_t(2)); }); });
(void)({ const Value t3003 = c2_8192; ({ const Value t3004[] = {({ Value t3005 = element(a2_8231, 0.0); add(t3005, Value((2.2 * num(m3_8195)))); }), Value(({ Value t3006 = element(a2_8231, 1.0); (num(t3006) - (0.6 * num(m3_8195))); }))}; invoke(t3003, NM(147), SITE(1955), t3004, uint32_t(2)); }); });
}
} }
(void)({ const Value t3007 = c2_8192; invoke(t3007, NM(145), SITE(1956), nullptr, uint32_t(0)); });
Value col_8210 = ({ const Value t3008 = T4_8190; ({ const Value t3009[] = {({ Value t3012 = ({ const Value t3010 = listed({TX(109), TX(110), TX(111), TX(112)}); ({ const Value t3011[] = {G.hex_428}; invoke(t3010, NM(41), SITE(1957), t3011, uint32_t(1)); }); }); element(t3012, Jmod(num(get(i_8189, NM(86), SITE(1958))), 4.0)); })}; invoke(t3008, NM(206), SITE(1959), t3009, uint32_t(1)); }); }); double N8_8211 = 11.0;
{ double j_8232 = 0.0;
for (; (j_8232 < (N8_8211 * 2.0)); (j_8232 = (j_8232 + 1.0))) {
{
bool back4_8233 = (j_8232 >= N8_8211); double t_8234 = Jmod(({ double t3014 = ((num(ti_8205) * 5.0) / W8_8201); (t3014 + (Jmod(j_8232, N8_8211) / N8_8211)); }), 1.0); double q2_8235 = (back4_8233 ? (1.0 - t_8234) : t_8234); double e_8236 = Jmin((n3_8200 - 1.0), double(i32((q2_8235 * n3_8200)) | i32(0.0))); double g_8237 = ((q2_8235 * n3_8200) - e_8236); Value a2_8238 = f209((e_8236 / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); Value b_8239 = f209(((e_8236 + 1.0) / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); double x_8240 = ({ double t3017 = ({ double t3016 = (Jpow((1.0 - g_8237), 2.0) * num(element(a2_8238, 0.0))); (t3016 + ((((2.0 * g_8237) * (1.0 - g_8237)) * num(({ Value t3015 = element(a2_8238, 0.0); add(t3015, element(b_8239, 0.0)); }))) / 2.0)); }); (t3017 + ((g_8237 * g_8237) * num(element(b_8239, 0.0)))); }); double yy_8241 = ({ double t3022 = ({ double t3021 = ({ double t3020 = (Jpow((1.0 - g_8237), 2.0) * num(element(a2_8238, 1.0))); (t3020 + (((2.0 * g_8237) * (1.0 - g_8237)) * ({ double t3019 = (num(({ Value t3018 = element(a2_8238, 1.0); add(t3018, element(b_8239, 1.0)); })) / 2.0); (t3019 + (5.0 * num(m3_8195))); }))); }); (t3021 + ((g_8237 * g_8237) * num(element(b_8239, 1.0)))); }); (t3022 + (back4_8233 ? (2.2 * num(m3_8195)) : 0.0)); }); double k_8242 = Jmax(num(m3_8195), 0.8);
if (((x_8240 < (num(get(get(K_8188, NM(212), SITE(1960)), NM(0), SITE(1961))) - 5.0)) || less(Value(x_8240), add(get(K_8188, NM(272), SITE(1962)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3023 = 0.7; set(c2_8192, NM(144), Value(t3023), SITE(1963)); t3023; });
(void)({ const Value t3024 = get(T4_8190, NM(204), SITE(1964)); set(c2_8192, NM(140), t3024, SITE(1965)); t3024; });
(void)({ const Value t3025 = c2_8192; invoke(t3025, NM(141), SITE(1966), nullptr, uint32_t(0)); });
(void)({ const Value t3026 = c2_8192; ({ const Value t3027[] = {Value(x_8240), Value(yy_8241)}; invoke(t3026, NM(148), SITE(1967), t3027, uint32_t(2)); }); });
(void)({ const Value t3028 = c2_8192; ({ const Value t3029[] = {Value(x_8240), Value((yy_8241 + (1.6 * k_8242)))}; invoke(t3028, NM(147), SITE(1968), t3029, uint32_t(2)); }); });
(void)({ const Value t3030 = c2_8192; invoke(t3030, NM(145), SITE(1969), nullptr, uint32_t(0)); });
if (truthy(chair2_8191)) {
{
(void)({ const Value t3031 = c2_8192; invoke(t3031, NM(141), SITE(1970), nullptr, uint32_t(0)); });
(void)({ const Value t3032 = c2_8192; ({ const Value t3033[] = {Value((x_8240 - (1.2 * k_8242))), Value((yy_8241 + (1.6 * k_8242)))}; invoke(t3032, NM(148), SITE(1971), t3033, uint32_t(2)); }); });
(void)({ const Value t3034 = c2_8192; ({ const Value t3035[] = {Value((x_8240 - (1.2 * k_8242))), Value((yy_8241 + (2.9 * k_8242)))}; invoke(t3034, NM(147), SITE(1972), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = c2_8192; ({ const Value t3037[] = {Value((x_8240 + (1.0 * k_8242))), Value((yy_8241 + (2.9 * k_8242)))}; invoke(t3036, NM(147), SITE(1973), t3037, uint32_t(2)); }); });
(void)({ const Value t3038 = c2_8192; invoke(t3038, NM(145), SITE(1974), nullptr, uint32_t(0)); });
if (((!back4_8233 && less(get(K_8188, NM(307), SITE(1975)), Value(0.3), 1)) || less(({ const Value t3039[] = {Value(5.0), Value(j_8232)}; call(r_8198, undefined, t3039, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3040 = col_8210; set(c2_8192, NM(49), t3040, SITE(1976)); t3040; });
(void)({ const Value t3041 = c2_8192; ({ const Value t3042[] = {Value((x_8240 - (0.8 * k_8242))), Value((yy_8241 + (1.7 * k_8242))), Value((1.3 * k_8242)), Value((1.2 * k_8242))}; invoke(t3041, NM(243), SITE(1977), t3042, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3043 = col_8210; set(c2_8192, NM(49), t3043, SITE(1978)); t3043; });
(void)({ const Value t3044 = c2_8192; invoke(t3044, NM(141), SITE(1979), nullptr, uint32_t(0)); });
(void)({ const Value t3045 = c2_8192; ({ const Value t3046[] = {Value((x_8240 - (1.1 * k_8242))), Value((yy_8241 + (1.6 * k_8242))), Value((2.2 * k_8242)), Value((2.1 * k_8242))}; invoke(t3045, NM(235), SITE(1980), t3046, uint32_t(4)); }); });
(void)({ const Value t3047 = c2_8192; invoke(t3047, NM(143), SITE(1981), nullptr, uint32_t(0)); });
(void)({ const Value t3048 = c2_8192; invoke(t3048, NM(145), SITE(1982), nullptr, uint32_t(0)); });
(void)({ const Value t3053 = ({ const Value t3049[] = {({ const Value t3050[] = {K_8188, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3051 = L2_8194; ({ const Value t3052[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3051, NM(81), SITE(1983), t3052, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t3050, uint32_t(3)); })}; call(css11_8193, undefined, t3049, uint32_t(1)); }); set(c2_8192, NM(49), t3053, SITE(1984)); t3053; });
(void)({ const Value t3054 = c2_8192; ({ const Value t3055[] = {Value((x_8240 - (0.8 * k_8242))), Value((yy_8241 + (1.9 * k_8242))), Value((1.6 * k_8242)), Value((0.8 * k_8242))}; invoke(t3054, NM(243), SITE(1985), t3055, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_8243 = f209(1.0, X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); Value at14_8244 = Value(function(w213, "at14", 2, {a2_8243, Value(d_8199), m3_8195}, 2));
(void)({ const Value t3056 = get(T4_8190, NM(204), SITE(1986)); set(c2_8192, NM(140), t3056, SITE(1987)); t3056; });
(void)({ const double t3057 = 0.8; set(c2_8192, NM(144), Value(t3057), SITE(1988)); t3057; });
(void)({ Value t3060 = listed({listed({Value((-3.0)), Value(f214((-3.0), a2_8243, y_8197, W8_8201, m3_8195, H6_8202, i_8189))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f214(19.0, a2_8243, y_8197, W8_8201, m3_8195, H6_8202, i_8189))}), listed({Value(8.0), Value(f214(8.0, a2_8243, y_8197, W8_8201, m3_8195, H6_8202, i_8189))})}); f215(t3060, ({ const Value t3058 = T4_8190; ({ const Value t3059[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3058, NM(206), SITE(1989), t3059, uint32_t(1)); }); }), c2_8192, at14_8244); });
(void)({ const Value t3061 = c2_8192; invoke(t3061, NM(145), SITE(1990), nullptr, uint32_t(0)); });
(void)({ Value t3064 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f215(t3064, ({ const Value t3062 = T4_8190; ({ const Value t3063[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3062, NM(206), SITE(1991), t3063, uint32_t(1)); }); }), c2_8192, at14_8244); });
(void)({ Value t3067 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f215(t3067, ({ const Value t3065 = T4_8190; ({ const Value t3066[] = {(less(get(K_8188, NM(307), SITE(1992)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3065, NM(206), SITE(1993), t3066, uint32_t(1)); }); }), c2_8192, at14_8244); });
(void)({ const Value t3068 = c2_8192; invoke(t3068, NM(145), SITE(1994), nullptr, uint32_t(0)); });
(void)({ const Value t3073 = ({ const Value t3069[] = {({ const Value t3070[] = {K_8188, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3071 = L2_8194; ({ const Value t3072[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3071, NM(81), SITE(1995), t3072, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t3070, uint32_t(3)); })}; call(css11_8193, undefined, t3069, uint32_t(1)); }); set(c2_8192, NM(49), t3073, SITE(1996)); t3073; });
{ double e_8253 = 0.0;
for (; (e_8253 < 4.0); (e_8253 = (e_8253 + 1.0))) {
{
Value p_8254 = ({ const Value t3075[] = {Value(((d_8199 > 0.0) ? (4.4 + (e_8253 * 3.5)) : (6.9 + (e_8253 * 3.5)))), Value((-1.0))}; call(at14_8244, undefined, t3075, uint32_t(2)); });
(void)({ const Value t3076 = c2_8192; ({ const Value t3077[] = {element(p_8254, 0.0), element(p_8254, 1.0), Value((2.5 * num(m3_8195))), Value((2.2 * num(m3_8195)))}; invoke(t3076, NM(243), SITE(1997), t3077, uint32_t(4)); }); });
}
} }
}
double w_8212 = 15.0;
(void)({ const Value t3078 = get(T4_8190, NM(204), SITE(1998)); set(c2_8192, NM(140), t3078, SITE(1999)); t3078; });
(void)({ const double t3079 = 0.8; set(c2_8192, NM(144), Value(t3079), SITE(2000)); t3079; });
(void)({ const Value t3080 = c2_8192; invoke(t3080, NM(141), SITE(2001), nullptr, uint32_t(0)); });
(void)({ const Value t3081 = c2_8192; ({ const Value t3082[] = {Value((num(X_8196) - ((d_8199 * w_8212) * num(m3_8195)))), add(y_8197, Value(1.0))}; invoke(t3081, NM(148), SITE(2002), t3082, uint32_t(2)); }); });
(void)({ const Value t3083 = c2_8192; ({ const Value t3084[] = {Value((num(X_8196) - ((d_8199 * w_8212) * num(m3_8195)))), Value((num(y_8197) - (7.0 * num(m3_8195))))}; invoke(t3083, NM(147), SITE(2003), t3084, uint32_t(2)); }); });
(void)({ const Value t3085 = c2_8192; ({ const Value t3086[] = {add(X_8196, Value(((d_8199 * 4.0) * num(m3_8195)))), Value((num(y_8197) - (12.0 * num(m3_8195))))}; invoke(t3085, NM(147), SITE(2004), t3086, uint32_t(2)); }); });
(void)({ const Value t3087 = c2_8192; ({ const Value t3088[] = {add(X_8196, Value(((d_8199 * 4.0) * num(m3_8195)))), add(y_8197, Value(1.0))}; invoke(t3087, NM(147), SITE(2005), t3088, uint32_t(2)); }); });
(void)({ const Value t3089 = c2_8192; invoke(t3089, NM(146), SITE(2006), nullptr, uint32_t(0)); });
(void)({ const Value t3092 = ({ const Value t3090 = T4_8190; ({ const Value t3091[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3090, NM(206), SITE(2007), t3091, uint32_t(1)); }); }); set(c2_8192, NM(49), t3092, SITE(2008)); t3092; });
(void)({ const Value t3093 = c2_8192; invoke(t3093, NM(143), SITE(2009), nullptr, uint32_t(0)); });
(void)({ const Value t3094 = c2_8192; invoke(t3094, NM(145), SITE(2010), nullptr, uint32_t(0)); });
(void)({ const Value t3099 = ({ const Value t3095[] = {({ const Value t3096[] = {K_8188, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3097 = L2_8194; ({ const Value t3098[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3097, NM(81), SITE(2011), t3098, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t3096, uint32_t(3)); })}; call(css11_8193, undefined, t3095, uint32_t(1)); }); set(c2_8192, NM(49), t3099, SITE(2012)); t3099; });
(void)({ const Value t3100 = c2_8192; ({ const Value t3101[] = {Value(({ double t3102 = (num(X_8196) - ((d_8199 * (w_8212 - 2.0)) * num(m3_8195))); Jmin(t3102, (num(X_8196) - ((d_8199 * 2.0) * num(m3_8195)))); })), Value((num(y_8197) - (5.0 * num(m3_8195)))), Value(((w_8212 - 4.0) * num(m3_8195))), Value((2.6 * num(m3_8195)))}; invoke(t3100, NM(243), SITE(2013), t3101, uint32_t(4)); }); });
return undefined;
}
// function 13048
Value w231(const Call& c) { Globals& G = *now_; (void)c;     Value v_8436 = c[0]; Value i_8437 = c[1]; 
return ({ const Value t3504[] = {v_8436, element(G.GLASS_442, i_8437), Value(0.56)}; call(G.mix_26, undefined, t3504, uint32_t(3)); });
}
// function 16980
Value w277(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8744 = c.fn->held_()[1]; Box* b_8814 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8815 = c[0]; Value i_8816 = c[1]; 
if (({ double t4507 = std::fabs((num(x2_8815) - num(top2_8739->v))); (t4507 < std::fabs(({ Value t4506 = element(X_8744, b_8814->v); (num(t4506) - num(top2_8739->v)); }))); })) {
(void)(b_8814->v = i_8816);
}
return undefined;
}
// X 21942
Value f476(double i_9891, Value x02_9851, double SP_9852) { 
return add(x02_9851, Value((i_9891 * SP_9852)));
}
// bread 22899
Value w527(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7368 = (num(x_10205) - 0.03); f515(Value(t7368), y_10206, 0.16, 0.055, ({ const Value t7367[] = {TX(341)}; call(tint4_10197, undefined, t7367, uint32_t(1)); }), undefined, area5_10200); });
}
// function 23877
Value w631(const Call& c) { (void)c;   const Value R3_10334 = c.fn->held_()[0];  Value p2_10537 = c[0]; 
return ({ Arr* t8643 = array(1); spread(t8643, p2_10537); const Value t8643r = call(R3_10334, undefined, t8643->a, uint32_t(t8643->n)); keep(t8643); t8643r; });
}
// function 23932
Value w633(const Call& c) { (void)c;   const Value face4_10353 = c.fn->held_()[0]; const Value q2_10285 = c.fn->held_()[1]; const Value hcol_10305 = c.fn->held_()[2]; const double flick22_10315 = num(c.fn->held_()[3]); const double flick3_10314 = num(c.fn->held_()[4]); const Value ha_10347 = c.fn->held_()[5]; const bool step4_10293 = truthy(c.fn->held_()[6]); const double ph_10319 = num(c.fn->held_()[7]); const Value eat_10318 = c.fn->held_()[8]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_10295 = truthy(c.fn->held_()[10]); const Value al_10317 = c.fn->held_()[11]; const Value line8_10298 = c.fn->held_()[12]; const double lw_10297 = num(c.fn->held_()[13]); const double hs_10344 = num(c.fn->held_()[14]); const bool young_10290 = truthy(c.fn->held_()[15]); const Value o_10284 = c.fn->held_()[16]; const double m3_10288 = num(c.fn->held_()[17]); const bool close3_10296 = truthy(c.fn->held_()[18]); const Value id_10291 = c.fn->held_()[19];   
if (truthy(face4_10353)) {
return undefined;
}
if (truthy(get(q2_10285, NM(775), SITE(5599)))) {
(void)f617(get(q2_10285, NM(775), SITE(5600)), true, undefined, undefined, hcol_10305, flick22_10315, flick3_10314, face4_10353, ha_10347, step4_10293, ph_10319, eat_10318, c2_10279, near13_10295, al_10317, line8_10298, lw_10297, hs_10344);
}
(void)f618(true, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
return undefined;
}
// function 24212
Value w646(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10285 = c.fn->held_()[0]; const bool near13_10295 = truthy(c.fn->held_()[1]); const double px3_10289 = num(c.fn->held_()[2]); const bool blink2_10312 = truthy(c.fn->held_()[3]); Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_10306 = c.fn->held_()[5]; const Value hcol_10305 = c.fn->held_()[6]; const Value pat_10303 = c.fn->held_()[7]; const Value face4_10353 = c.fn->held_()[8]; const bool fine_10294 = truthy(c.fn->held_()[9]); const Value al_10317 = c.fn->held_()[10]; const Value line8_10298 = c.fn->held_()[11]; const double lw_10297 = num(c.fn->held_()[12]); const double hs_10344 = num(c.fn->held_()[13]); const Value id_10291 = c.fn->held_()[14]; const Value o_10284 = c.fn->held_()[15]; const Value pale2_10307 = c.fn->held_()[16]; const Value other2_10304 = c.fn->held_()[17]; const Value base9_10302 = c.fn->held_()[18]; const Value chew_10313 = c.fn->held_()[19]; const bool young_10290 = truthy(c.fn->held_()[20]); const Value suit2_10299 = c.fn->held_()[21]; const Value T4_10292 = c.fn->held_()[22]; const Value itch_10311 = c.fn->held_()[23]; const Value eat_10318 = c.fn->held_()[24]; const Value name_10280 = c.fn->held_()[25]; const Value given2_10301 = c.fn->held_()[26]; const double m3_10288 = num(c.fn->held_()[27]); const bool close3_10296 = truthy(c.fn->held_()[28]); const double flick22_10315 = num(c.fn->held_()[29]); const double flick3_10314 = num(c.fn->held_()[30]); const Value ha_10347 = c.fn->held_()[31]; const bool step4_10293 = truthy(c.fn->held_()[32]); const double ph_10319 = num(c.fn->held_()[33]);   
Value iris_10592 = (truthy(get(q2_10285, NM(782), SITE(5747))) ? TX(494) : (truthy(({ const Value t8838 = ({ const Value t8836 = ({ const Value t8835 = get(q2_10285, NM(764), SITE(5742)); !truthy(t8835) ? t8835 : Value(!truthy(get(q2_10285, NM(781), SITE(5743)))); }); !truthy(t8836) ? t8836 : Value(!truthy(get(q2_10285, NM(765), SITE(5744)))); }); truthy(t8838) ? t8838 : ({ const Value t8837 = get(q2_10285, NM(121), SITE(5745)); !truthy(t8837) ? t8837 : Value(!truthy(get(q2_10285, NM(765), SITE(5746)))); }); })) ? TX(495) : TX(496))); Value eyeAt_10593 = Value(function(w647, "eyeAt", 3, {Value(near13_10295), Value(px3_10289), Value(blink2_10312), Value(reinterpret_cast<uint64_t>(c2_10279), 0), ink_10306, hcol_10305, iris_10592, q2_10285}, 2)); bool wmark_10594 = (((((equal(pat_10303, TX(440)) || equal(pat_10303, TX(497))) || equal(pat_10303, TX(447))) || equal(pat_10303, TX(498))) || equal(pat_10303, TX(499))) || equal(pat_10303, TX(433))); Value white2_10595 = (wmark_10594 ? (less(element(({ const Value t8839[] = {hcol_10305}; call(G.rgb_740, undefined, t8839, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(500)) : Value(0.0));
if (truthy(face4_10353)) {
{
const Value t8840 = listOf(get(q2_10285, NM(625), SITE(5748))); Value a2_10599 = element(t8840, 0.0); Value b_10600 = element(t8840, 1.0); Value l_10601 = element(t8840, 2.0); Value dy_10602 = element(get(q2_10285, NM(783), SITE(5749)), 1.0);
(void)f618(true, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
(void)f618(false, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
Value E2_10603 = get(q2_10285, NM(775), SITE(5750));
for (Walk t8841(listed({Value((-1.0)), Value(1.0)})); t8841.next();) { Value sg_10606 = t8841.now();
{
bool flap_10607 = (equal(element(E2_10603, 5.0), TX(457)) || equal(element(E2_10603, 5.0), TX(458))); bool up6_10608 = (equal(element(E2_10603, 5.0), TX(459)) || equal(element(E2_10603, 5.0), TX(72)));
(void)f617(listed({Value(((num(sg_10606) * num(a2_10599)) * (up6_10608 ? 0.62 : 0.9))), Value((up6_10608 ? 0.13 : 0.075)), Value((num(element(E2_10603, 2.0)) * (up6_10608 ? 0.95 : 0.92))), element(E2_10603, 3.0), Value((up6_10608 ? 1.25 : (flap_10607 ? (-1.15) : (truthy(get(q2_10285, NM(757), SITE(5751))) ? 1.25 : (0.12 + (less(element(E2_10603, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_10603, 5.0)}), false, sg_10606, undefined, hcol_10305, flick22_10315, flick3_10314, face4_10353, ha_10347, step4_10293, ph_10319, eat_10318, c2_10279, near13_10295, al_10317, line8_10298, lw_10297, hs_10344);
}
}
(void)({ const Value t8842 = c2_10279->v; invoke(t8842, NM(141), SITE(5752), nullptr, uint32_t(0)); });
(void)({ const Value t8843 = c2_10279->v; ({ const Value t8844[] = {Value(0.0), Value(0.15)}; invoke(t8843, NM(148), SITE(5753), t8844, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_10279->v; ({ const Value t8846[] = {Value((num(a2_10599) * 1.05)), Value(0.16), Value((num(a2_10599) * 1.25)), Value(0.04), Value((num(a2_10599) * 0.95)), Value((-0.06))}; invoke(t8845, NM(340), SITE(5754), t8846, uint32_t(6)); }); });
(void)({ const Value t8847 = c2_10279->v; ({ const Value t8848[] = {Value((num(a2_10599) * 0.75)), Value(((-num(l_10601)) * 0.4)), Value((num(b_10600) * 1.25)), Value(((-num(l_10601)) * 0.5)), Value((num(b_10600) * 1.15)), Value(((-num(l_10601)) * 0.68))}; invoke(t8847, NM(340), SITE(5755), t8848, uint32_t(6)); }); });
(void)({ const Value t8849 = c2_10279->v; ({ const Value t8850[] = {Value((num(b_10600) * 1.05)), Value(((-num(l_10601)) * 0.86)), Value((num(b_10600) * 0.5)), Value(((-num(l_10601)) * 0.88)), Value(0.0), Value(((-num(l_10601)) * 0.88))}; invoke(t8849, NM(340), SITE(5756), t8850, uint32_t(6)); }); });
(void)({ const Value t8851 = c2_10279->v; ({ const Value t8852[] = {Value(((-num(b_10600)) * 0.5)), Value(((-num(l_10601)) * 0.88)), Value(((-num(b_10600)) * 1.05)), Value(((-num(l_10601)) * 0.86)), Value(((-num(b_10600)) * 1.15)), Value(((-num(l_10601)) * 0.68))}; invoke(t8851, NM(340), SITE(5757), t8852, uint32_t(6)); }); });
(void)({ const Value t8853 = c2_10279->v; ({ const Value t8854[] = {Value(((-num(b_10600)) * 1.25)), Value(((-num(l_10601)) * 0.5)), Value(((-num(a2_10599)) * 0.75)), Value(((-num(l_10601)) * 0.4)), Value(((-num(a2_10599)) * 0.95)), Value((-0.06))}; invoke(t8853, NM(340), SITE(5758), t8854, uint32_t(6)); }); });
(void)({ const Value t8855 = c2_10279->v; ({ const Value t8856[] = {Value(((-num(a2_10599)) * 1.25)), Value(0.04), Value(((-num(a2_10599)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t8855, NM(340), SITE(5759), t8856, uint32_t(6)); }); });
(void)({ const Value t8857 = c2_10279->v; invoke(t8857, NM(146), SITE(5760), nullptr, uint32_t(0)); });
if (fine_10294) {
{
(void)({ Value t8859 = c2_10279->v; ({ const double t8858 = (num(al_10317) * 0.72); set(t8859, NM(163), Value(t8858), SITE(5761)); t8858; }); });
(void)({ const Value t8860 = line8_10298; set(c2_10279->v, NM(140), t8860, SITE(5762)); t8860; });
(void)({ const double t8861 = ((lw_10297 * 2.0) / hs_10344); set(c2_10279->v, NM(144), Value(t8861), SITE(5763)); t8861; });
(void)({ const Value t8862 = c2_10279->v; invoke(t8862, NM(145), SITE(5764), nullptr, uint32_t(0)); });
(void)({ const Value t8863 = al_10317; set(c2_10279->v, NM(163), t8863, SITE(5765)); t8863; });
}
}
(void)({ const Value t8864 = hcol_10305; set(c2_10279->v, NM(49), t8864, SITE(5766)); t8864; });
(void)({ const Value t8865 = c2_10279->v; invoke(t8865, NM(143), SITE(5767), nullptr, uint32_t(0)); });
(void)({ const Value t8866 = c2_10279->v; invoke(t8866, NM(54), SITE(5768), nullptr, uint32_t(0)); });
(void)({ const Value t8867 = c2_10279->v; invoke(t8867, NM(262), SITE(5769), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8870 = ({ const Value t8869 = get(q2_10285, NM(784), SITE(5770)); !truthy(t8869) ? t8869 : Value(less(({ const Value t8868[] = {id_10291, Value(45.0)}; call(G.hash_29, undefined, t8868, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t8870) ? t8870 : white2_10595; }))) {
{
(void)({ const Value t8871 = c2_10279->v; invoke(t8871, NM(141), SITE(5771), nullptr, uint32_t(0)); });
(void)({ const Value t8872 = c2_10279->v; ({ const Value t8873[] = {Value((-0.02)), Value(0.16)}; invoke(t8872, NM(148), SITE(5772), t8873, uint32_t(2)); }); });
(void)({ const Value t8874 = c2_10279->v; ({ const Value t8875[] = {Value(0.02), Value(0.16)}; invoke(t8874, NM(147), SITE(5773), t8875, uint32_t(2)); }); });
(void)({ const Value t8876 = c2_10279->v; ({ const Value t8877[] = {Value((num(b_10600) * 0.5)), Value(((-num(l_10601)) * 0.8))}; invoke(t8876, NM(147), SITE(5774), t8877, uint32_t(2)); }); });
(void)({ const Value t8878 = c2_10279->v; ({ const Value t8879[] = {Value(((-num(b_10600)) * 0.5)), Value(((-num(l_10601)) * 0.8))}; invoke(t8878, NM(147), SITE(5775), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_10279->v; invoke(t8880, NM(146), SITE(5776), nullptr, uint32_t(0)); });
(void)({ Value t8885 = c2_10279->v; ({ const Value t8884 = (truthy(({ const Value t8883 = white2_10595; !truthy(t8883) ? t8883 : get(o_10284, NM(263), SITE(5778)); })) ? ({ const Value t8881 = o_10284; ({ const Value t8882[] = {white2_10595}; invoke(t8881, NM(263), SITE(5777), t8882, uint32_t(1)); }); }) : pale2_10307); set(t8885, NM(49), t8884, SITE(5779)); t8884; }); });
(void)({ const Value t8886 = c2_10279->v; invoke(t8886, NM(143), SITE(5780), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8887 = get(q2_10285, NM(765), SITE(5781)); truthy(t8887) ? t8887 : get(q2_10285, NM(174), SITE(5782)); }))) {
{
(void)({ const Value t8888 = c2_10279->v; invoke(t8888, NM(141), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8889 = c2_10279->v; ({ const Value t8890[] = {Value(0.0), Value(((-num(l_10601)) * 0.74)), Value((num(b_10600) * 1.3)), Value((num(l_10601) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8889, NM(142), SITE(5784), t8890, uint32_t(7)); }); });
(void)({ Value t8894 = c2_10279->v; ({ const Value t8893 = (truthy(get(q2_10285, NM(174), SITE(5785))) ? pale2_10307 : (equal(pat_10303, TX(440)) ? ({ const Value t8891[] = {pale2_10307, TX(461), Value(0.5)}; call(G.blend2_742, undefined, t8891, uint32_t(3)); }) : ({ const Value t8892[] = {hcol_10305, TX(475), Value(0.55)}; call(G.blend2_742, undefined, t8892, uint32_t(3)); }))); set(t8894, NM(49), t8893, SITE(5786)); t8893; }); });
(void)({ const Value t8895 = c2_10279->v; invoke(t8895, NM(143), SITE(5787), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8896 = equal(pat_10303, TX(501)); t8896 ? Value(t8896) : get(q2_10285, NM(647), SITE(5788)); }))) {
{
(void)({ Value t8899 = c2_10279->v; ({ const Value t8898 = ({ const Value t8897[] = {hcol_10305, TX(434), Value(0.72)}; call(G.blend2_742, undefined, t8897, uint32_t(3)); }); set(t8899, NM(49), t8898, SITE(5789)); t8898; }); });
for (Walk t8900(listed({Value((-1.0)), Value(1.0)})); t8900.next();) { Value sg_10609 = t8900.now();
{
(void)({ const Value t8901 = c2_10279->v; invoke(t8901, NM(141), SITE(5790), nullptr, uint32_t(0)); });
(void)({ const Value t8902 = c2_10279->v; ({ const Value t8903[] = {Value(((num(sg_10609) * num(a2_10599)) * 0.5)), Value(0.1)}; invoke(t8902, NM(148), SITE(5791), t8903, uint32_t(2)); }); });
(void)({ const Value t8904 = c2_10279->v; ({ const Value t8905[] = {Value(((num(sg_10609) * num(a2_10599)) * 0.95)), Value(0.02)}; invoke(t8904, NM(147), SITE(5792), t8905, uint32_t(2)); }); });
(void)({ const Value t8906 = c2_10279->v; ({ const Value t8907[] = {Value(((num(sg_10609) * num(b_10600)) * 0.95)), Value(((-num(l_10601)) * 0.6))}; invoke(t8906, NM(147), SITE(5793), t8907, uint32_t(2)); }); });
(void)({ const Value t8908 = c2_10279->v; ({ const Value t8909[] = {Value(((num(sg_10609) * num(b_10600)) * 0.4)), Value(((-num(l_10601)) * 0.55))}; invoke(t8908, NM(147), SITE(5794), t8909, uint32_t(2)); }); });
(void)({ const Value t8910 = c2_10279->v; invoke(t8910, NM(146), SITE(5795), nullptr, uint32_t(0)); });
(void)({ const Value t8911 = c2_10279->v; invoke(t8911, NM(143), SITE(5796), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8913 = ((((equal(pat_10303, TX(448)) || equal(pat_10303, TX(449))) || equal(pat_10303, TX(502))) || equal(pat_10303, TX(450))) || equal(pat_10303, TX(503))); t8913 ? Value(t8913) : ({ const bool t8912 = equal(pat_10303, TX(484)); !t8912 ? Value(t8912) : get(q2_10285, NM(743), SITE(5797)); }); }))) {
{
(void)({ const Value t8914 = c2_10279->v; invoke(t8914, NM(141), SITE(5798), nullptr, uint32_t(0)); });
(void)({ const Value t8915 = c2_10279->v; ({ const Value t8916[] = {Value(0.0), Value(((-num(l_10601)) * 0.7)), Value((num(a2_10599) * 0.8)), Value((num(l_10601) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8915, NM(142), SITE(5799), t8916, uint32_t(7)); }); });
(void)({ const Value t8917 = other2_10304; set(c2_10279->v, NM(49), t8917, SITE(5800)); t8917; });
(void)({ const Value t8918 = c2_10279->v; invoke(t8918, NM(143), SITE(5801), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8920 = (equal(pat_10303, TX(450)) || equal(pat_10303, TX(504))); t8920 ? Value(t8920) : ({ const Value t8919 = get(q2_10285, NM(785), SITE(5802)); !truthy(t8919) ? t8919 : Value(equal(pat_10303, TX(26))); }); }))) {
{
(void)({ const Value t8921 = c2_10279->v; invoke(t8921, NM(141), SITE(5803), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = c2_10279->v; ({ const Value t8923[] = {Value(0.0), Value(-0.0), Value((num(a2_10599) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8922, NM(142), SITE(5804), t8923, uint32_t(7)); }); });
(void)({ Value t8926 = c2_10279->v; ({ const Value t8925 = ({ const Value t8924[] = {base9_10302, TX(434), Value(0.75)}; call(G.blend2_742, undefined, t8924, uint32_t(3)); }); set(t8926, NM(49), t8925, SITE(5805)); t8925; }); });
(void)({ const Value t8927 = c2_10279->v; invoke(t8927, NM(143), SITE(5806), nullptr, uint32_t(0)); });
if (equal(pat_10303, TX(504))) {
{
(void)({ const Value t8928 = c2_10279->v; invoke(t8928, NM(141), SITE(5807), nullptr, uint32_t(0)); });
(void)({ const Value t8929 = c2_10279->v; ({ const Value t8930[] = {Value(0.0), Value(((-num(l_10601)) * 0.55)), Value((num(b_10600) * 1.3)), Value((num(l_10601) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8929, NM(142), SITE(5808), t8930, uint32_t(7)); }); });
(void)({ const Value t8931 = c2_10279->v; invoke(t8931, NM(143), SITE(5809), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8932 = c2_10279->v; invoke(t8932, NM(61), SITE(5810), nullptr, uint32_t(0)); });
double ex_10604 = (num(a2_10599) * (truthy(get(q2_10285, NM(743), SITE(5811))) ? 0.5 : 0.82)); double ey_10605 = (truthy(get(q2_10285, NM(743), SITE(5812))) ? 0.02 : 0.025);
(void)({ const Value t8933[] = {Value((-ex_10604)), Value(ey_10605), Value((num(element(get(q2_10285, NM(783), SITE(5813)), 2.0)) * 1.05))}; call(eyeAt_10593, undefined, t8933, uint32_t(3)); });
(void)({ const Value t8934[] = {Value(ex_10604), Value(ey_10605), Value((num(element(get(q2_10285, NM(783), SITE(5814)), 2.0)) * 1.05))}; call(eyeAt_10593, undefined, t8934, uint32_t(3)); });
if (near13_10295) {
{
double ny_10610 = ({ double t8935 = (-num(l_10601)); (t8935 * (truthy(get(q2_10285, NM(743), SITE(5815))) ? 0.52 : 0.7)); });
(void)({ Value t8937 = c2_10279->v; ({ const Value t8936 = (truthy(get(q2_10285, NM(786), SITE(5816))) ? TX(505) : TX(475)); set(t8937, NM(49), t8936, SITE(5817)); t8936; }); });
if (truthy(({ const Value t8939 = ({ const Value t8938 = get(q2_10285, NM(781), SITE(5818)); truthy(t8938) ? t8938 : get(q2_10285, NM(786), SITE(5819)); }); truthy(t8939) ? t8939 : get(q2_10285, NM(743), SITE(5820)); }))) {
{
(void)({ const Value t8940 = c2_10279->v; invoke(t8940, NM(141), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8941 = c2_10279->v; ({ const Value t8942[] = {Value(0.0), Value(ny_10610), Value((num(b_10600) * 0.42)), Value((num(b_10600) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8941, NM(142), SITE(5822), t8942, uint32_t(7)); }); });
(void)({ const Value t8943 = c2_10279->v; invoke(t8943, NM(143), SITE(5823), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_10285, NM(215), SITE(5824)))) {
{
(void)({ const Value t8944 = c2_10279->v; invoke(t8944, NM(141), SITE(5825), nullptr, uint32_t(0)); });
(void)({ const Value t8945 = c2_10279->v; ({ const Value t8946[] = {Value(0.0), Value(ny_10610), Value((num(b_10600) * 0.8)), Value((num(b_10600) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8945, NM(142), SITE(5826), t8946, uint32_t(7)); }); });
(void)({ Value t8949 = c2_10279->v; ({ const Value t8948 = ({ const Value t8947[] = {base9_10302, TX(506), Value(0.5)}; call(G.blend2_742, undefined, t8947, uint32_t(3)); }); set(t8949, NM(49), t8948, SITE(5827)); t8948; }); });
(void)({ const Value t8950 = c2_10279->v; invoke(t8950, NM(143), SITE(5828), nullptr, uint32_t(0)); });
(void)({ const Value t8951 = TX(507); set(c2_10279->v, NM(49), t8951, SITE(5829)); t8951; });
}
}
for (Walk t8952(listed({Value((-1.0)), Value(1.0)})); t8952.next();) { Value sg_10612 = t8952.now();
{
(void)({ const Value t8953 = c2_10279->v; invoke(t8953, NM(141), SITE(5830), nullptr, uint32_t(0)); });
(void)({ const Value t8954 = c2_10279->v; ({ const Value t8955[] = {Value(((num(sg_10612) * num(b_10600)) * 0.42)), Value(ny_10610), Value((num(b_10600) * 0.17)), Value((num(b_10600) * 0.22)), Value((num(sg_10612) * 0.5)), Value(0.0), Value(G.TAU15_727)}; invoke(t8954, NM(142), SITE(5831), t8955, uint32_t(7)); }); });
(void)({ const Value t8956 = c2_10279->v; invoke(t8956, NM(143), SITE(5832), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8957 = c2_10279->v; invoke(t8957, NM(141), SITE(5833), nullptr, uint32_t(0)); });
(void)({ const Value t8958 = c2_10279->v; ({ const Value t8959[] = {Value(0.0), Value((ny_10610 - (num(b_10600) * 0.3)))}; invoke(t8958, NM(148), SITE(5834), t8959, uint32_t(2)); }); });
(void)({ const Value t8960 = c2_10279->v; ({ const Value t8961[] = {Value(0.0), Value((ny_10610 - (num(b_10600) * 0.55)))}; invoke(t8960, NM(147), SITE(5835), t8961, uint32_t(2)); }); });
double w_10611 = (num(chew_10313) * 0.01);
(void)({ const Value t8962 = c2_10279->v; ({ const Value t8963[] = {Value((((-num(b_10600)) * 0.5) + w_10611)), Value((ny_10610 - (num(b_10600) * 0.8)))}; invoke(t8962, NM(148), SITE(5836), t8963, uint32_t(2)); }); });
(void)({ const Value t8964 = c2_10279->v; ({ const Value t8965[] = {Value(w_10611), Value((ny_10610 - (num(b_10600) * 0.52))), Value(((num(b_10600) * 0.5) + w_10611)), Value((ny_10610 - (num(b_10600) * 0.8)))}; invoke(t8964, NM(329), SITE(5837), t8965, uint32_t(4)); }); });
(void)({ const Value t8966 = TX(508); set(c2_10279->v, NM(140), t8966, SITE(5838)); t8966; });
(void)({ const double t8967 = 0.01; set(c2_10279->v, NM(144), Value(t8967), SITE(5839)); t8967; });
(void)({ const Value t8968 = c2_10279->v; invoke(t8968, NM(145), SITE(5840), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8969 = get(q2_10285, NM(121), SITE(5841)); !truthy(t8969) ? t8969 : Value(!young_10290); }))) {
{
(void)({ const Value t8970 = c2_10279->v; invoke(t8970, NM(141), SITE(5842), nullptr, uint32_t(0)); });
(void)({ const Value t8971 = c2_10279->v; ({ const Value t8972[] = {Value(((-num(b_10600)) * 0.5)), Value(((-num(l_10601)) * 0.84))}; invoke(t8971, NM(148), SITE(5843), t8972, uint32_t(2)); }); });
(void)({ const Value t8973 = c2_10279->v; ({ const Value t8974[] = {Value(((-num(b_10600)) * 0.3)), Value(({ double t8975 = ((-num(l_10601)) * 0.84); (t8975 - (num(get(q2_10285, NM(121), SITE(5844))) * 0.8)); })), Value((num(b_10600) * 0.15)), Value(({ double t8976 = ((-num(l_10601)) * 0.84); (t8976 - num(get(q2_10285, NM(121), SITE(5845)))); }))}; invoke(t8973, NM(329), SITE(5846), t8974, uint32_t(4)); }); });
(void)({ const Value t8977 = c2_10279->v; ({ const Value t8978[] = {Value((num(b_10600) * 0.6)), Value(((-num(l_10601)) * 0.9)), Value((num(b_10600) * 0.5)), Value(((-num(l_10601)) * 0.84))}; invoke(t8977, NM(329), SITE(5847), t8978, uint32_t(4)); }); });
(void)({ const Value t8979 = c2_10279->v; invoke(t8979, NM(146), SITE(5848), nullptr, uint32_t(0)); });
(void)({ Value t8981 = c2_10279->v; ({ const Value t8980 = (truthy(get(q2_10285, NM(765), SITE(5849))) ? ink_10306 : pale2_10307); set(t8981, NM(49), t8980, SITE(5850)); t8980; }); });
(void)({ const Value t8982 = c2_10279->v; invoke(t8982, NM(143), SITE(5851), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10299)) {
{
(void)({ const Value t8983 = c2_10279->v; invoke(t8983, NM(141), SITE(5852), nullptr, uint32_t(0)); });
(void)({ const Value t8984 = c2_10279->v; ({ const Value t8985[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU15_727)}; invoke(t8984, NM(158), SITE(5853), t8985, uint32_t(5)); }); });
(void)({ const Value t8986 = TX(509); set(c2_10279->v, NM(49), t8986, SITE(5854)); t8986; });
(void)({ const Value t8987 = c2_10279->v; invoke(t8987, NM(143), SITE(5855), nullptr, uint32_t(0)); });
(void)({ const Value t8988 = TX(317); set(c2_10279->v, NM(140), t8988, SITE(5856)); t8988; });
(void)({ const double t8989 = 0.012; set(c2_10279->v, NM(144), Value(t8989), SITE(5857)); t8989; });
(void)({ const Value t8990 = c2_10279->v; invoke(t8990, NM(145), SITE(5858), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t8992 = ({ const Value t8991 = get(q2_10285, NM(121), SITE(5859)); !truthy(t8991) ? t8991 : Value(!young_10290); }); !truthy(t8992) ? t8992 : Value(!truthy(get(q2_10285, NM(735), SITE(5860)))); }))) {
{
double s1_10613 = (0.02 * num(({ const Value t8993[] = {add(Value((num(T4_10292) * 1.9)), id_10291)}; call(G.sin3_728, undefined, t8993, uint32_t(1)); })));
(void)({ const Value t8994 = c2_10279->v; invoke(t8994, NM(141), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t8995 = c2_10279->v; ({ const Value t8996[] = {Value(0.13), Value((-0.09))}; invoke(t8995, NM(148), SITE(5862), t8996, uint32_t(2)); }); });
(void)({ const Value t8997 = c2_10279->v; ({ const Value t8998[] = {Value((0.13 + s1_10613)), Value(((-0.09) - (num(get(q2_10285, NM(121), SITE(5863))) * 0.7))), Value((0.19 + (s1_10613 * 2.0))), Value(((-0.1) - num(get(q2_10285, NM(121), SITE(5864)))))}; invoke(t8997, NM(329), SITE(5865), t8998, uint32_t(4)); }); });
(void)({ const Value t8999 = c2_10279->v; ({ const Value t9000[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t8999, NM(329), SITE(5866), t9000, uint32_t(4)); }); });
(void)({ const Value t9001 = c2_10279->v; invoke(t9001, NM(146), SITE(5867), nullptr, uint32_t(0)); });
(void)({ Value t9003 = c2_10279->v; ({ const Value t9002 = (truthy(get(q2_10285, NM(765), SITE(5868))) ? ink_10306 : pale2_10307); set(t9003, NM(49), t9002, SITE(5869)); t9002; }); });
(void)({ const Value t9004 = c2_10279->v; invoke(t9004, NM(143), SITE(5870), nullptr, uint32_t(0)); });
if (fine_10294) {
{
(void)({ Value t9006 = c2_10279->v; ({ const double t9005 = (num(al_10317) * 0.5); set(t9006, NM(163), Value(t9005), SITE(5871)); t9005; }); });
(void)({ const Value t9007 = line8_10298; set(c2_10279->v, NM(140), t9007, SITE(5872)); t9007; });
(void)({ const double t9008 = lw_10297; set(c2_10279->v, NM(144), Value(t9008), SITE(5873)); t9008; });
(void)({ const Value t9009 = c2_10279->v; invoke(t9009, NM(145), SITE(5874), nullptr, uint32_t(0)); });
(void)({ const Value t9010 = al_10317; set(c2_10279->v, NM(163), t9010, SITE(5875)); t9010; });
}
}
}
}
if (truthy(({ const bool t9016 = near13_10295; !t9016 ? Value(t9016) : ({ const Value t9015 = chew_10313; truthy(t9015) ? t9015 : ({ const Value t9014 = ({ const Value t9012 = ({ const Value t9011 = get(q2_10285, NM(769), SITE(5876)); !truthy(t9011) ? t9011 : Value(!truthy(itch_10311)); }); !truthy(t9012) ? t9012 : Value(!truthy(eat_10318)); }); !truthy(t9014) ? t9014 : Value(less(({ const Value t9013[] = {T4_10292, id_10291, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_767, undefined, t9013, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_10614 = (truthy(chew_10313) ? (0.012 + (0.012 * num(chew_10313))) : 0.035); const Value t9017 = listOf(get(q2_10285, NM(787), SITE(5877))); Value a2_10615 = element(t9017, 0.0); Value b_10616 = element(t9017, 1.0); Value d_10617 = element(t9017, 2.0); Value e_10618 = element(t9017, 3.0);
(void)({ const Value t9018 = c2_10279->v; invoke(t9018, NM(141), SITE(5878), nullptr, uint32_t(0)); });
(void)({ const Value t9019 = c2_10279->v; ({ const Value t9020[] = {d_10617, add(e_10618, Value(0.01))}; invoke(t9019, NM(148), SITE(5879), t9020, uint32_t(2)); }); });
(void)({ const Value t9021 = c2_10279->v; ({ const Value t9022[] = {Value((num(a2_10615) - 0.02)), Value(((num(b_10616) - 0.05) - j_10614)), Value((num(a2_10615) - 0.012)), Value((num(b_10616) - (j_10614 * 0.6)))}; invoke(t9021, NM(329), SITE(5880), t9022, uint32_t(4)); }); });
(void)({ const Value t9023 = c2_10279->v; ({ const Value t9024[] = {Value((num(a2_10615) - 0.02)), add(b_10616, Value(0.01))}; invoke(t9023, NM(147), SITE(5881), t9024, uint32_t(2)); }); });
(void)({ const Value t9025 = c2_10279->v; invoke(t9025, NM(146), SITE(5882), nullptr, uint32_t(0)); });
(void)({ Value t9028 = c2_10279->v; ({ const Value t9027 = ({ const Value t9026[] = {hcol_10305, TX(460), Value(0.16)}; call(G.blend2_742, undefined, t9026, uint32_t(3)); }); set(t9028, NM(49), t9027, SITE(5883)); t9027; }); });
(void)({ const Value t9029 = c2_10279->v; invoke(t9029, NM(143), SITE(5884), nullptr, uint32_t(0)); });
if (!truthy(chew_10313)) {
{
(void)({ const Value t9030 = c2_10279->v; invoke(t9030, NM(141), SITE(5885), nullptr, uint32_t(0)); });
(void)({ const Value t9031 = c2_10279->v; ({ const Value t9032[] = {Value((num(a2_10615) - 0.06)), Value(({ double t9034 = (num(b_10616) - 0.045); (t9034 - (0.008 * num(({ const Value t9033[] = {Value((num(T4_10292) * 16.0))}; call(G.sin3_728, undefined, t9033, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU15_727)}; invoke(t9031, NM(142), SITE(5886), t9032, uint32_t(7)); }); });
(void)({ const Value t9035 = TX(510); set(c2_10279->v, NM(49), t9035, SITE(5887)); t9035; });
(void)({ const Value t9036 = c2_10279->v; invoke(t9036, NM(143), SITE(5888), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9037[] = {c2_10279->v, glue({TX(511), name_10280, TX(477), hcol_10305, TX(477), base9_10302, TX(477), other2_10304, TX(477), pat_10303, TX(477), ({ const Value t9038 = white2_10595; truthy(t9038) ? t9038 : TX(26); }), TX(477), Value(fine_10294), Value(near13_10295), TX(477), Value((truthy(given2_10301) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f639(Value(function(w648, "", 0, {hcol_10305, Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285, Value(fine_10294), white2_10595, o_10284, pat_10303, other2_10304, pale2_10307, base9_10302, Value(near13_10295), suit2_10299}, 2)), c2_10279)}; call(G.still3_748, undefined, t9037, uint32_t(4)); });
(void)({ Arr* t9039 = array(1); spread(t9039, get(q2_10285, NM(783), SITE(5889))); const Value t9039r = call(eyeAt_10593, undefined, t9039->a, uint32_t(t9039->n)); keep(t9039); t9039r; });
if (near13_10295) {
{
const Value t9040 = listOf(get(q2_10285, NM(512), SITE(5890))); Value nx_10631 = element(t9040, 0.0); Value ny_10632 = element(t9040, 1.0); double n3_10633 = 0.014;
(void)({ Value t9043 = c2_10279->v; ({ const Value t9042 = (truthy(get(q2_10285, NM(786), SITE(5892))) ? TX(505) : (truthy(get(q2_10285, NM(215), SITE(5891))) ? ({ const Value t9041[] = {base9_10302, TX(506), Value(0.5)}; call(G.blend2_742, undefined, t9041, uint32_t(3)); }) : TX(512))); set(t9043, NM(49), t9042, SITE(5893)); t9042; }); });
(void)({ const Value t9044 = c2_10279->v; invoke(t9044, NM(141), SITE(5894), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(215), SITE(5895)))) {
{
(void)({ const Value t9045 = c2_10279->v; ({ const Value t9046[] = {add(nx_10631, Value(0.015)), Value((num(ny_10632) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU15_727)}; invoke(t9045, NM(142), SITE(5896), t9046, uint32_t(7)); }); });
(void)({ const Value t9047 = c2_10279->v; invoke(t9047, NM(143), SITE(5897), nullptr, uint32_t(0)); });
(void)({ const Value t9048 = c2_10279->v; invoke(t9048, NM(141), SITE(5898), nullptr, uint32_t(0)); });
(void)({ const Value t9049 = TX(507); set(c2_10279->v, NM(49), t9049, SITE(5899)); t9049; });
(void)({ const Value t9050 = c2_10279->v; ({ const Value t9051[] = {add(nx_10631, Value(0.02)), add(ny_10632, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9050, NM(142), SITE(5900), t9051, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9053 = ({ const Value t9052 = get(q2_10285, NM(781), SITE(5901)); truthy(t9052) ? t9052 : get(q2_10285, NM(786), SITE(5902)); }); truthy(t9053) ? t9053 : get(q2_10285, NM(743), SITE(5903)); }))) {
(void)({ const Value t9054 = c2_10279->v; ({ const Value t9055[] = {Value((num(nx_10631) - 0.004)), ny_10632, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9054, NM(142), SITE(5904), t9055, uint32_t(7)); }); });
} else {
(void)({ const Value t9056 = c2_10279->v; ({ const Value t9057[] = {Value((num(nx_10631) - 0.012)), ny_10632, Value((n3_10633 * 1.3)), Value((n3_10633 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU15_727)}; invoke(t9056, NM(142), SITE(5905), t9057, uint32_t(7)); }); });
}
}
(void)({ const Value t9058 = c2_10279->v; invoke(t9058, NM(143), SITE(5906), nullptr, uint32_t(0)); });
const Value t9059 = listOf(get(q2_10285, NM(787), SITE(5907))); Value a2_10634 = element(t9059, 0.0); Value b_10635 = element(t9059, 1.0); Value d_10636 = element(t9059, 2.0); Value e_10637 = element(t9059, 3.0);
(void)({ const Value t9060 = c2_10279->v; invoke(t9060, NM(141), SITE(5908), nullptr, uint32_t(0)); });
(void)({ const Value t9061 = c2_10279->v; ({ const Value t9062[] = {a2_10634, b_10635}; invoke(t9061, NM(148), SITE(5909), t9062, uint32_t(2)); }); });
(void)({ const Value t9063 = c2_10279->v; ({ const Value t9064[] = {Value((num(add(a2_10634, d_10636)) / 2.0)), Value(({ double t9065 = (num(b_10635) - 0.012); (t9065 - (0.01 * num(chew_10313))); })), d_10636, e_10637}; invoke(t9063, NM(329), SITE(5910), t9064, uint32_t(4)); }); });
(void)({ const Value t9066 = TX(513); set(c2_10279->v, NM(140), t9066, SITE(5911)); t9066; });
(void)({ Value t9069 = c2_10279->v; ({ const Value t9068 = ({ const Value t9067[] = {Value(0.008), Value((0.6 / m3_10288))}; call(G.max3_731, undefined, t9067, uint32_t(2)); }); set(t9069, NM(144), t9068, SITE(5912)); t9068; }); });
(void)({ const Value t9070 = c2_10279->v; invoke(t9070, NM(145), SITE(5913), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9071 = get(q2_10285, NM(782), SITE(5914)); !truthy(t9071) ? t9071 : Value(close3_10296); }))) {
{
(void)({ const Value t9072 = c2_10279->v; invoke(t9072, NM(141), SITE(5915), nullptr, uint32_t(0)); });
for (Walk t9073(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9073.next();) { Value e2_10638 = t9073.now();
{
(void)({ const Value t9074 = c2_10279->v; ({ const Value t9075[] = {Value(0.2), Value((0.0 + (num(e2_10638) * 0.4)))}; invoke(t9074, NM(148), SITE(5916), t9075, uint32_t(2)); }); });
(void)({ const Value t9076 = c2_10279->v; ({ const Value t9077[] = {Value(0.34), e2_10638}; invoke(t9076, NM(147), SITE(5917), t9077, uint32_t(2)); }); });
}
}
(void)({ const Value t9078 = TX(514); set(c2_10279->v, NM(140), t9078, SITE(5918)); t9078; });
(void)({ const double t9079 = 0.005; set(c2_10279->v, NM(144), Value(t9079), SITE(5919)); t9079; });
(void)({ const Value t9080 = c2_10279->v; invoke(t9080, NM(145), SITE(5920), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9081 = get(q2_10285, NM(788), SITE(5921)); !truthy(t9081) ? t9081 : Value(near13_10295); }))) {
{
(void)({ const Value t9082 = c2_10279->v; invoke(t9082, NM(141), SITE(5922), nullptr, uint32_t(0)); });
(void)({ const Value t9083 = c2_10279->v; ({ const Value t9084[] = {Value(0.27), Value((-0.08))}; invoke(t9083, NM(148), SITE(5923), t9084, uint32_t(2)); }); });
(void)({ const Value t9085 = c2_10279->v; ({ const Value t9086[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9085, NM(329), SITE(5924), t9086, uint32_t(4)); }); });
(void)({ const Value t9087 = TX(515); set(c2_10279->v, NM(140), t9087, SITE(5925)); t9087; });
(void)({ const double t9088 = 0.02; set(c2_10279->v, NM(144), Value(t9088), SITE(5926)); t9088; });
(void)({ const Value t9089 = c2_10279->v; invoke(t9089, NM(145), SITE(5927), nullptr, uint32_t(0)); });
}
}
(void)f618(false, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
if (truthy(get(q2_10285, NM(775), SITE(5928)))) {
(void)({ Value t9090 = get(q2_10285, NM(775), SITE(5929)); f617(t9090, false, Value(1.0), ((equal(pat_10303, TX(499)) || (equal(pat_10303, TX(516)) && !equal(element(get(q2_10285, NM(775), SITE(5930)), 5.0), TX(459)))) ? other2_10304 : (equal(pat_10303, TX(440)) ? hcol_10305 : hcol_10305)), hcol_10305, flick22_10315, flick3_10314, face4_10353, ha_10347, step4_10293, ph_10319, eat_10318, c2_10279, near13_10295, al_10317, line8_10298, lw_10297, hs_10344); });
}
if (truthy(({ const Value t9092 = ({ const Value t9091 = get(q2_10285, NM(757), SITE(5931)); !truthy(t9091) ? t9091 : Value(fine_10294); }); !truthy(t9092) ? t9092 : Value(!truthy(suit2_10299)); }))) {
{
(void)({ const Value t9093 = c2_10279->v; invoke(t9093, NM(141), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9094 = c2_10279->v; ({ const Value t9095[] = {Value((-0.03)), Value(0.12)}; invoke(t9094, NM(148), SITE(5933), t9095, uint32_t(2)); }); });
(void)({ const Value t9096 = c2_10279->v; ({ const Value t9097[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9096, NM(329), SITE(5934), t9097, uint32_t(4)); }); });
(void)({ const Value t9098 = c2_10279->v; ({ const Value t9099[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9098, NM(329), SITE(5935), t9099, uint32_t(4)); }); });
(void)({ const Value t9100 = c2_10279->v; invoke(t9100, NM(146), SITE(5936), nullptr, uint32_t(0)); });
(void)({ Value t9103 = c2_10279->v; ({ const Value t9102 = (equal(pat_10303, TX(454)) ? other2_10304 : ({ const Value t9101[] = {base9_10302, TX(453), Value((equal(pat_10303, TX(439)) ? 0.15 : 0.72))}; call(G.blend2_742, undefined, t9101, uint32_t(3)); })); set(t9103, NM(49), t9102, SITE(5937)); t9102; }); });
(void)({ const Value t9104 = c2_10279->v; invoke(t9104, NM(143), SITE(5938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10299)) {
{
(void)({ const Value t9105 = c2_10279->v; invoke(t9105, NM(141), SITE(5939), nullptr, uint32_t(0)); });
(void)({ const Value t9106 = c2_10279->v; ({ const Value t9107[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU15_727)}; invoke(t9106, NM(158), SITE(5940), t9107, uint32_t(5)); }); });
(void)({ const Value t9108 = TX(509); set(c2_10279->v, NM(49), t9108, SITE(5941)); t9108; });
(void)({ const Value t9109 = c2_10279->v; invoke(t9109, NM(143), SITE(5942), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = TX(317); set(c2_10279->v, NM(140), t9110, SITE(5943)); t9110; });
(void)({ Value t9113 = c2_10279->v; ({ const Value t9112 = ({ const Value t9111[] = {Value(0.012), Value((0.8 / m3_10288))}; call(G.max3_731, undefined, t9111, uint32_t(2)); }); set(t9113, NM(144), t9112, SITE(5944)); t9112; }); });
(void)({ const Value t9114 = c2_10279->v; invoke(t9114, NM(145), SITE(5945), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t9115 = c2_10279->v; invoke(t9115, NM(141), SITE(5946), nullptr, uint32_t(0)); });
(void)({ const Value t9116 = c2_10279->v; ({ const Value t9117[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9116, NM(158), SITE(5947), t9117, uint32_t(5)); }); });
(void)({ const Value t9118 = TX(318); set(c2_10279->v, NM(140), t9118, SITE(5948)); t9118; });
(void)({ const Value t9119 = c2_10279->v; invoke(t9119, NM(145), SITE(5949), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// trunk3 24839
Value f661(Value a2_10673, Value b_10674, Value c2_10639, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678) { 
Value A3_10782 = f653(a2_10673, Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678); Value Z6_10783 = f653(Value((-num(a2_10673))), Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678); Value t_10784 = f653(Value(0.0), Value((num(b_10674) * 1.32)), bx2_10671, ct_10680, st4_10681, by2_10678); Value u_10785 = f653(Value(0.0), Value(((-num(b_10674)) * 1.32)), bx2_10671, ct_10680, st4_10681, by2_10678); Value a1_10786 = f653(a2_10673, Value((num(b_10674) * 1.05)), bx2_10671, ct_10680, st4_10681, by2_10678); Value a22_10787 = ({ double t10036 = (-num(a2_10673)); f653(Value(t10036), Value((num(b_10674) * 0.75)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value a3_10788 = f653(a2_10673, Value(((-num(b_10674)) * 1.1)), bx2_10671, ct_10680, st4_10681, by2_10678); Value a4_10789 = ({ double t10037 = (-num(a2_10673)); f653(Value(t10037), Value(((-num(b_10674)) * 0.75)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ t_10784; undefined; });
(void)({ u_10785; undefined; });
(void)({ const Value t10038 = c2_10639; ({ Arr* t10039 = array(1); spread(t10039, A3_10782); const Value t10039r = invoke(t10038, NM(148), SITE(6467), t10039->a, uint32_t(t10039->n)); keep(t10039); t10039r; }); });
(void)({ const Value t10040 = c2_10639; ({ Arr* t10041 = array(4); t10041->push(element(a1_10786, 0.0)); t10041->push(element(a1_10786, 1.0)); spread(t10041, ({ double t10042 = (num(a2_10673) * 0.3); f653(Value(t10042), Value((num(b_10674) * 1.1)), bx2_10671, ct_10680, st4_10681, by2_10678); })); spread(t10041, f653(Value(((-num(a2_10673)) * 0.1)), b_10674, bx2_10671, ct_10680, st4_10681, by2_10678)); const Value t10041r = invoke(t10040, NM(340), SITE(6468), t10041->a, uint32_t(t10041->n)); keep(t10041); t10041r; }); });
(void)({ const Value t10043 = c2_10639; ({ Arr* t10044 = array(4); spread(t10044, ({ double t10045 = ((-num(a2_10673)) * 0.5); f653(Value(t10045), Value((num(b_10674) * 0.9)), bx2_10671, ct_10680, st4_10681, by2_10678); })); t10044->push(element(a22_10787, 0.0)); t10044->push(element(a22_10787, 1.0)); spread(t10044, Z6_10783); const Value t10044r = invoke(t10043, NM(340), SITE(6469), t10044->a, uint32_t(t10044->n)); keep(t10044); t10044r; }); });
(void)({ const Value t10046 = c2_10639; ({ Arr* t10047 = array(4); t10047->push(element(a4_10789, 0.0)); t10047->push(element(a4_10789, 1.0)); spread(t10047, ({ double t10048 = ((-num(a2_10673)) * 0.4); f653(Value(t10048), Value(((-num(b_10674)) * 1.05)), bx2_10671, ct_10680, st4_10681, by2_10678); })); spread(t10047, ({ double t10049 = (num(a2_10673) * 0.1); f653(Value(t10049), Value((-num(b_10674))), bx2_10671, ct_10680, st4_10681, by2_10678); })); const Value t10047r = invoke(t10046, NM(340), SITE(6470), t10047->a, uint32_t(t10047->n)); keep(t10047); t10047r; }); });
(void)({ const Value t10050 = c2_10639; ({ Arr* t10051 = array(4); spread(t10051, ({ double t10052 = (num(a2_10673) * 0.55); f653(Value(t10052), Value((-num(b_10674))), bx2_10671, ct_10680, st4_10681, by2_10678); })); t10051->push(element(a3_10788, 0.0)); t10051->push(element(a3_10788, 1.0)); spread(t10051, A3_10782); const Value t10051r = invoke(t10050, NM(340), SITE(6471), t10051->a, uint32_t(t10051->n)); keep(t10051); t10051r; }); });
(void)({ const Value t10053 = c2_10639; invoke(t10053, NM(146), SITE(6472), nullptr, uint32_t(0)); });
return undefined;
}
// filler 28047
Value f791(Value K_11745, Value i_11746, Value me_11747, Value s2_11748, Value len_11749, Value ahead2_11750) { Globals& G = *now_; if (missing(ahead2_11750)) ahead2_11750 = Value(false); 
if ((!truthy(me_11747) || (!equal(get(me_11747, NM(499), SITE(8078)), TX(647)) && !truthy(({ const bool t12610 = equal(get(me_11747, NM(499), SITE(8079)), TX(648)); !t12610 ? Value(t12610) : get(me_11747, NM(183), SITE(8080)); }))))) {
return null;
}
const Value t12611 = K_11745; needObject(t12611); Value c2_11751 = get(t12611, NM(110), SITE(8081)); double z_11752 = 17.35; double x_11753 = ((-num(len_11749)) * 0.3); double px3_11754 = ({ Value t12613 = ({ const Value t12612[] = {i_11746, get(me_11747, NM(862), SITE(8082))}; call(G.dockAt_555, undefined, t12612, uint32_t(2)); }); (num(t12613) - num(get(i_11746, NM(64), SITE(8083)))); });
return listed({Value(z_11752), Value(function(w792, "", 0, {K_11745, Value(z_11752), i_11746, s2_11748, Value(x_11753), Value(px3_11754), ahead2_11750, c2_11751, me_11747}, 2))});
}
// function 28763
Value w865(const Call& c) { (void)c;     Value a2_12080 = c[0]; 
return ({ const Value t13682 = a2_12080; ({ const Value t13683[] = {TX(48), Value(4.0)}; invoke(t13682, NM(902), SITE(8670), t13683, uint32_t(2)); }); });
}
// function 28894
Value w893(const Call& c) { (void)c;     Value a2_12138 = c[0]; 
return ({ const Value t13992 = a2_12138; ({ const Value t13993[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(804)})}; invoke(t13992, NM(902), SITE(8874), t13993, uint32_t(3)); }); });
}
// function 29305
Value w958(const Call& c) { (void)c;     Value S38_12272 = c[0]; 
return ({ Obj* t14852 = object(12); copyInto(t14852, ({ const Value t14853 = S38_12272; ({ const Value t14854[] = {TX(662)}; invoke(t14853, NM(889), SITE(9475), t14854, uint32_t(1)); }); })); t14852->put(NM(112), TX(1016)); t14852->put(NM(113), TX(1016)); t14852->put(NM(120), Value(1.0)); t14852->put(NM(641), Value(1.0)); t14852->put(NM(125), Value(0.0)); t14852->put(NM(121), Value(0.0)); t14852->put(NM(124), Value(0.0)); t14852->put(NM(122), Value(0.0)); t14852->put(NM(123), Value(0.0)); t14852->put(NM(642), Value(0.0)); t14852->put(NM(116), TX(1017)); Value{t14852}; });
}
// function 29346
static Sleeper g968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12289 = c[0]; 
Value l_12290 = ({ const Value t14928[] = {S37_12289, listed({TX(708), TX(876), TX(662)}), Value(3.0)}; call(G.group_968, undefined, t14928, uint32_t(3)); });
(void)(co_await Each{({ const Value t14929 = S37_12289; ({ Arr* t14930 = array(1); spread(t14930, ({ const Value t14931 = l_12290; ({ const Value t14932[] = {Value(function(w969, "", 2, {S37_12289}, 2))}; invoke(t14931, NM(41), SITE(9532), t14932, uint32_t(1)); }); })); const Value t14930r = invoke(t14929, NM(240), SITE(9533), t14930->a, uint32_t(t14930->n)); keep(t14930); t14930r; }); })});
(void)({ const double t14933 = (-1.0); set(element(l_12290, 0.0), NM(96), Value(t14933), SITE(9534)); t14933; });
(void)({ const double t14934 = 1.0; set(element(l_12290, 1.0), NM(96), Value(t14934), SITE(9535)); t14934; });
{ double r_12293 = 0.0;
for (; (r_12293 < 4.0); (r_12293 = (r_12293 + 1.0))) {
{
Value s2_12294 = element(l_12290, Jmod(r_12293, 3.0));
(void)(co_await Each{({ const Value t14936 = S37_12289; ({ Arr* t14937 = array(1); spread(t14937, ({ const Value t14938 = l_12290; ({ const Value t14939[] = {Value(function(w970, "", 1, {s2_12294, S37_12289}, 2))}; invoke(t14938, NM(41), SITE(9536), t14939, uint32_t(1)); }); })); const Value t14937r = invoke(t14936, NM(240), SITE(9537), t14937->a, uint32_t(t14937->n)); keep(t14937); t14937r; }); })});
if (truthy(({ const Value t14940 = S37_12289; ({ const Value t14941[] = {Value(0.6)}; invoke(t14940, NM(584), SITE(9538), t14941, uint32_t(1)); }); }))) {
(void)({ const Value t14942 = S37_12289; ({ const Value t14943[] = {({ const Value t14944 = S37_12289; ({ const Value t14945[] = {TX(923), TX(1024)}; invoke(t14944, NM(899), SITE(9539), t14945, uint32_t(2)); }); }), Value((-18.0)), element(l_12290, Jmod((r_12293 + 1.0), 3.0))}; invoke(t14942, NM(882), SITE(9540), t14943, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14946 = S37_12289; ({ const Value t14947[] = {TX(955), Value((-16.0)), element(l_12290, 1.0)}; invoke(t14946, NM(882), SITE(9541), t14947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14948 = S37_12289; ({ Arr* t14949 = array(1); spread(t14949, ({ const Value t14950 = l_12290; ({ const Value t14951[] = {Value(function(w971, "", 1, {}, 2))}; invoke(t14950, NM(41), SITE(9542), t14951, uint32_t(1)); }); })); const Value t14949r = invoke(t14948, NM(240), SITE(9543), t14949->a, uint32_t(t14949->n)); keep(t14949); t14949r; }); })});
(void)(co_await Each{({ const Value t14952 = S37_12289; ({ Arr* t14953 = array(1); spread(t14953, ({ const Value t14954 = l_12290; ({ const Value t14955[] = {Value(function(w972, "", 1, {}, 2))}; invoke(t14954, NM(41), SITE(9544), t14955, uint32_t(1)); }); })); const Value t14953r = invoke(t14952, NM(240), SITE(9545), t14953->a, uint32_t(t14953->n)); keep(t14953); t14953r; }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29770
static Sleeper g1045(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12446 = c[0]; 
Value a2_12447 = ({ const Value t15925 = S37_12446; ({ const Value t15926[] = {TX(662), TX(35)}; invoke(t15925, NM(900), SITE(10194), t15926, uint32_t(2)); }); });
(void)({ const Value t15927 = TX(1003); set(a2_12447, NM(10), t15927, SITE(10195)); t15927; });
(void)(co_await Each{({ const Value t15928 = a2_12447; ({ const Value t15929[] = {get(S37_12446, NM(0), SITE(10196)), get(S37_12446, NM(88), SITE(10197)), made(SHAPE(175), {Value(0.8)})}; invoke(t15928, NM(898), SITE(10198), t15929, uint32_t(3)); }); })});
(void)({ const double t15930 = 1.0; set(a2_12447, NM(96), Value(t15930), SITE(10199)); t15930; });
Value b_12448 = ({ const Value t15931 = S37_12446; ({ const Value t15932[] = {TX(935), add(get(S37_12446, NM(0), SITE(10200)), Value(0.6)), get(S37_12446, NM(88), SITE(10201))}; invoke(t15931, NM(907), SITE(10202), t15932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15933 = a2_12447; ({ const Value t15934[] = {TX(1004), Value(2.4)}; invoke(t15933, NM(902), SITE(10203), t15934, uint32_t(2)); }); })});
double t_12449 = 0.0;
while ((t_12449 < 1.0)) {
{
(void)(t_12449 = ({ double t15935 = t_12449; (t15935 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15936 = b_12448; const Value t15938 = get(t15936, NM(0), SITE(10204)); const Value t15939 = add(t15938, Value(0.06)); set(t15936, NM(0), t15939, SITE(10205)); t15939; });
(void)({ const double t15940 = (9.0 * t_12449); set(b_12448, NM(616), Value(t15940), SITE(10206)); t15940; });
}
}
(void)({ const bool t15941 = true; set(b_12448, NM(908), Value(t15941), SITE(10207)); t15941; });
(void)(co_await Each{({ const Value t15942 = a2_12447; ({ const Value t15943[] = {TX(672), Value(4.0)}; invoke(t15942, NM(902), SITE(10208), t15943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15944 = a2_12447; ({ const Value t15945[] = {TX(781), Value(2.0)}; invoke(t15944, NM(902), SITE(10209), t15945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15946 = a2_12447; ({ const Value t15947[] = {Value((-1.0)), made(SHAPE(175), {Value(0.8)})}; invoke(t15946, NM(904), SITE(10210), t15947, uint32_t(2)); }); })});
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31262
static Sleeper g1211(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12833 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18972 = S37_12833; ({ const Value t18973[] = {Value(0.1)}; invoke(t18972, NM(835), SITE(12251), t18973, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31515
Value w1251(const Call& c) { (void)c;     Value a2_12933 = c[0]; 
return ({ const Value t19542 = a2_12933; ({ const Value t19543[] = {Value(1.0)}; invoke(t19542, NM(904), SITE(12612), t19543, uint32_t(1)); }); });
}
// function 32122
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13144 = c[0]; 
Value l_13145 = ({ const Value t20913[] = {S37_13144, listed({TX(16), TX(661), TX(876), TX(662)}), Value(3.0)}; call(G.group3_982, undefined, t20913, uint32_t(3)); });
(void)(co_await Each{({ const Value t20914 = S37_13144; ({ Arr* t20915 = array(1); spread(t20915, ({ const Value t20916 = l_13145; ({ const Value t20917[] = {Value(function(w1318, "", 2, {S37_13144}, 2))}; invoke(t20916, NM(41), SITE(13492), t20917, uint32_t(1)); }); })); const Value t20915r = invoke(t20914, NM(240), SITE(13493), t20915->a, uint32_t(t20915->n)); keep(t20915); t20915r; }); })});
for (Walk t20918(listed({TX(720), TX(1030), TX(250), TX(1025)})); t20918.next();) { Value p_13148 = t20918.now();
(void)(co_await Each{({ const Value t20919 = S37_13144; ({ Arr* t20920 = array(1); spread(t20920, ({ const Value t20921 = l_13145; ({ const Value t20922[] = {Value(function(w1319, "", 2, {p_13148}, 2))}; invoke(t20921, NM(41), SITE(13494), t20922, uint32_t(1)); }); })); const Value t20920r = invoke(t20919, NM(240), SITE(13495), t20920->a, uint32_t(t20920->n)); keep(t20920); t20920r; }); })});
}
(void)(co_await Each{({ const Value t20923 = S37_13144; ({ Arr* t20924 = array(1); spread(t20924, ({ const Value t20925 = l_13145; ({ const Value t20926[] = {Value(function(w1320, "", 1, {S37_13144}, 2))}; invoke(t20925, NM(41), SITE(13496), t20926, uint32_t(1)); }); })); const Value t20924r = invoke(t20923, NM(240), SITE(13497), t20924->a, uint32_t(t20924->n)); keep(t20924); t20924r; }); })});
(void)({ const Value t20927 = S37_13144; ({ const Value t20928[] = {TX(1024), Value((-23.0)), element(l_13145, 1.0)}; invoke(t20927, NM(882), SITE(13498), t20928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20929 = S37_13144; ({ Arr* t20930 = array(1); spread(t20930, ({ const Value t20931 = l_13145; ({ const Value t20932[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20931, NM(41), SITE(13499), t20932, uint32_t(1)); }); })); const Value t20930r = invoke(t20929, NM(240), SITE(13500), t20930->a, uint32_t(t20930->n)); keep(t20930); t20930r; }); })});
(void)(co_await Each{({ const Value t20933 = S37_13144; ({ Arr* t20934 = array(1); spread(t20934, ({ const Value t20935 = l_13145; ({ const Value t20936[] = {Value(function(w1322, "", 1, {}, 2))}; invoke(t20935, NM(41), SITE(13501), t20936, uint32_t(1)); }); })); const Value t20934r = invoke(t20933, NM(240), SITE(13502), t20934->a, uint32_t(t20934->n)); keep(t20934); t20934r; }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33708
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13339 = c[0]; 
const Value t22068 = listOf(({ const Value t22067[] = {S37_13339, TX(669), Value(2.0), TX(35), Value(1.7)}; call(G.group4_997, undefined, t22067, uint32_t(5)); })); Value a2_13340 = element(t22068, 0.0); Value b_13341 = element(t22068, 1.0); Value c2_13342 = ({ const Value t22069 = S37_13339; ({ const Value t22070[] = {TX(662), TX(35)}; invoke(t22069, NM(900), SITE(14230), t22070, uint32_t(2)); }); }); Value g_13343 = ({ const Value t22071 = S37_13339; ({ const Value t22072[] = {TX(1314), Value((num(get(a2_13340, NM(0), SITE(14231))) - 0.85)), get(S37_13339, NM(88), SITE(14232)), made(SHAPE(241), {Value(0.5)})}; invoke(t22071, NM(907), SITE(14233), t22072, uint32_t(4)); }); });
(void)({ const Value t22076 = ({ const Value t22075 = ({ const Value t22074 = ({ const Value t22073 = TX(909); set(b_13341, NM(95), t22073, SITE(14234)); t22073; }); set(a2_13340, NM(95), t22074, SITE(14235)); t22074; }); set(b_13341, NM(438), t22075, SITE(14236)); t22075; }); set(a2_13340, NM(438), t22076, SITE(14237)); t22076; });
(void)({ const Value t22077 = c2_13342; const Value t22079 = get(t22077, NM(0), SITE(14238)); const double t22080 = (num(t22079) - 5.0); set(t22077, NM(0), Value(t22080), SITE(14239)); t22080; });
Value tie_13344 = ({ const Value t22081 = S37_13339; ({ const Value t22082[] = {({ const Value t22083 = Value(function(w1371, "", 0, {g_13343, a2_13340, b_13341}, 0)); call(t22083, undefined, nullptr, uint32_t(0)); })}; invoke(t22081, NM(291), SITE(14240), t22082, uint32_t(1)); }); });
(void)({ tie_13344; undefined; });
(void)(co_await Each{({ const Value t22084 = S37_13339; ({ const Value t22085[] = {({ const Value t22086 = a2_13340; ({ const Value t22087[] = {add(get(S37_13339, NM(0), SITE(14241)), Value(0.85)), get(S37_13339, NM(88), SITE(14242)), made(SHAPE(196), {Value(0.6), Value(true)})}; invoke(t22086, NM(898), SITE(14243), t22087, uint32_t(3)); }); }), ({ const Value t22088 = b_13341; ({ const Value t22089[] = {Value((num(get(S37_13339, NM(0), SITE(14244))) - 0.85)), get(S37_13339, NM(88), SITE(14245)), made(SHAPE(196), {Value(0.6), Value(true)})}; invoke(t22088, NM(898), SITE(14246), t22089, uint32_t(3)); }); })}; invoke(t22084, NM(240), SITE(14247), t22085, uint32_t(2)); }); })});
(void)({ const double t22090 = 0.02; set(g_13343, NM(616), Value(t22090), SITE(14248)); t22090; });
(void)({ const double t22092 = ({ const double t22091 = 0.0; set(b_13341, NM(438), Value(t22091), SITE(14249)); t22091; }); set(a2_13340, NM(438), Value(t22092), SITE(14250)); t22092; });
(void)(co_await Each{({ const Value t22093 = S37_13339; ({ const Value t22094[] = {({ const Value t22095 = a2_13340; ({ const Value t22096[] = {TX(1044), Value(3.0)}; invoke(t22095, NM(902), SITE(14251), t22096, uint32_t(2)); }); }), ({ const Value t22097 = b_13341; ({ const Value t22098[] = {TX(672), Value(3.0)}; invoke(t22097, NM(902), SITE(14252), t22098, uint32_t(2)); }); })}; invoke(t22093, NM(240), SITE(14253), t22094, uint32_t(2)); }); })});
(void)({ const Value t22099 = S37_13339; ({ const Value t22100[] = {({ const Value t22101 = c2_13342; ({ const Value t22102[] = {Value((num(get(S37_13339, NM(0), SITE(14254))) - 2.4)), get(S37_13339, NM(88), SITE(14255)), G.slow2_996}; invoke(t22101, NM(898), SITE(14256), t22102, uint32_t(3)); }); })}; invoke(t22099, NM(291), SITE(14257), t22100, uint32_t(1)); }); });
(void)({ const double t22103 = 1.0; set(g_13343, NM(190), Value(t22103), SITE(14258)); t22103; });
(void)({ const Value t22104 = S37_13339; ({ const Value t22105[] = {TX(1120), Value((-20.0)), g_13343}; invoke(t22104, NM(882), SITE(14259), t22105, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22106 = S37_13339; ({ const Value t22107[] = {({ const Value t22108 = a2_13340; ({ const Value t22109[] = {TX(780), Value(1.6)}; invoke(t22108, NM(902), SITE(14260), t22109, uint32_t(2)); }); }), ({ const Value t22110 = b_13341; ({ const Value t22111[] = {TX(780), Value(1.6)}; invoke(t22110, NM(902), SITE(14261), t22111, uint32_t(2)); }); })}; invoke(t22106, NM(240), SITE(14262), t22107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22112 = c2_13342; ({ const Value t22113[] = {TX(459), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22112, NM(902), SITE(14263), t22113, uint32_t(3)); }); })});
(void)({ const double t22114 = 0.0; set(g_13343, NM(190), Value(t22114), SITE(14264)); t22114; });
(void)({ const double t22115 = 0.5; set(g_13343, NM(616), Value(t22115), SITE(14265)); t22115; });
(void)({ const Value t22117 = ({ const Value t22116 = TX(909); set(b_13341, NM(438), t22116, SITE(14266)); t22116; }); set(a2_13340, NM(438), t22117, SITE(14267)); t22117; });
(void)(co_await Each{({ const Value t22118 = S37_13339; ({ const Value t22119[] = {({ const Value t22120 = a2_13340; ({ const Value t22121[] = {add(element(get(S37_13339, NM(296), SITE(14268)), 1.0), Value(4.0)), get(S37_13339, NM(88), SITE(14269)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t22120, NM(898), SITE(14270), t22121, uint32_t(3)); }); }), ({ const Value t22122 = b_13341; ({ const Value t22123[] = {add(element(get(S37_13339, NM(296), SITE(14271)), 1.0), Value(2.3)), get(S37_13339, NM(88), SITE(14272)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t22122, NM(898), SITE(14273), t22123, uint32_t(3)); }); }), ({ const Value t22124 = Value(function(w1372, "", 0, {S37_13339, c2_13342}, 0)); call(t22124, undefined, nullptr, uint32_t(0)); })}; invoke(t22118, NM(240), SITE(14274), t22119, uint32_t(3)); }); })});
(void)({ const bool t22127 = ({ const bool t22126 = ({ const bool t22125 = true; set(b_13341, NM(908), Value(t22125), SITE(14275)); t22125; }); set(a2_13340, NM(908), Value(t22126), SITE(14276)); t22126; }); set(g_13343, NM(908), Value(t22127), SITE(14277)); t22127; });
(void)(co_await Each{({ const Value t22128 = c2_13342; ({ const Value t22129[] = {Value(1.0), G.slow2_996}; invoke(t22128, NM(904), SITE(14278), t22129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35260
Value w1443(const Call& c) { (void)c;      
return undefined;
}
// f3 41356
Value f1525(double u_14376, double v_14377, Value x_14365, double c2_14372, double d_14373, Value y_14366) { 
return listed({Value((num(add(x_14365, Value((u_14376 * c2_14372)))) - (v_14377 * d_14373))), add(add(y_14366, Value((u_14376 * d_14373))), Value((v_14377 * c2_14372)))});
}
// sweep 42111
Value f1606(Value q2_14894, double w_14895, double al_14896, double d2_14897, Value lit6_14784, Value ctx_14749, double u_14775, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756, Value base9_14777) { 
for (Walk t25895(lit6_14784); t25895.next();) { Value l_14898 = t25895.now();
{
if (truthy(({ const Value t25896 = element(l_14898, 5.0); !truthy(t25896) ? t25896 : Value(less(element(l_14898, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25897 = ctx_14749; invoke(t25897, NM(54), SITE(17085), nullptr, uint32_t(0)); });
(void)({ const Value t25898 = ctx_14749; ({ const Value t25899[] = {Value(((num(element(l_14898, 0.0)) * d2_14897) / u_14775)), Value(((num(element(l_14898, 1.0)) * d2_14897) / u_14775))}; invoke(t25898, NM(165), SITE(17086), t25899, uint32_t(2)); }); });
(void)({ const Value t25900 = f1593(l_14898, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14749, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756); set(ctx_14749, NM(140), t25900, SITE(17087)); t25900; });
(void)f1589(Value(w_14895), Value(({ double t25901 = (al_14896 * num(element(l_14898, 2.0))); (t25901 * (truthy(element(l_14898, 5.0)) ? 0.55 : 1.0)); })), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25902 = ctx_14749; ({ const Value t25903[] = {q2_14894}; invoke(t25902, NM(145), SITE(17088), t25903, uint32_t(1)); }); });
(void)({ const Value t25904 = ctx_14749; invoke(t25904, NM(61), SITE(17089), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drawOut 49270
Value f1737(Value x_16279, Value place8_16280, Value X_16281, Value Y_16282, Value k_16283, Value o_16284) { Globals& G = *now_; if (missing(o_16284)) o_16284 = Value(object()); 
Value q2_16285 = element(G.OUT2_1422, place8_16280);
if (!truthy(q2_16285)) {
return undefined;
}
if (!truthy(G.W_1424)) {
{
(void)call(G.fetchOut_1426, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_16286 = element(G.ART_1167, place8_16280);
(void)({ const Value t29048 = x_16279; invoke(t29048, NM(54), SITE(18904), nullptr, uint32_t(0)); });
if (less(get(o_16284, NM(96), SITE(18905)), Value(0.0), 0)) {
{
(void)({ const Value t29049 = x_16279; ({ const Value t29050[] = {X_16281, Value(0.0)}; invoke(t29049, NM(165), SITE(18906), t29050, uint32_t(2)); }); });
(void)({ const Value t29051 = x_16279; ({ const Value t29052[] = {Value((-1.0)), Value(1.0)}; invoke(t29051, NM(137), SITE(18907), t29052, uint32_t(2)); }); });
(void)({ const Value t29053 = x_16279; ({ const Value t29054[] = {Value((-num(X_16281))), Value(0.0)}; invoke(t29053, NM(165), SITE(18908), t29054, uint32_t(2)); }); });
}
}
(void)({ const Value t29057 = ({ const Value t29055 = G.W_1424; ({ const Value t29056[] = {x_16279, k_16283}; invoke(t29055, NM(1258), SITE(18909), t29056, uint32_t(2)); }); }); ({ const Value t29058[] = {X_16281, Y_16282, Value(function(w1738, "", 1, {q2_16285, A3_16286, o_16284}, 2))}; invoke(t29057, NM(6), SITE(18910), t29058, uint32_t(3)); }); });
(void)({ const Value t29059 = x_16279; invoke(t29059, NM(61), SITE(18911), nullptr, uint32_t(0)); });
return undefined;
}
// go4 50253
Value f1868(Value b_17052, Box* a2_17050, Value R3_16876, Value zw_17021, Value at14_16902, Value Q_16889, Value X02_16891, Value dX_16893, Value M7_16890) { Globals& G = *now_; 
if ((!equal(a2_17050->v, null) && ((num(b_17052) - num(a2_17050->v)) > 2.0))) {
{ double k2_17053 = std::floor((num(a2_17050->v) / 24.0));
for (; less(Value((k2_17053 * 24.0)), b_17052, 0); (k2_17053 = (k2_17053 + 1.0))) {
(void)({ const Value t30283 = R3_16876; ({ const Value t30284[] = {Value(({ Value t30285 = a2_17050->v; Jmax(num(t30285), (k2_17053 * 24.0)); })), Value(Jmin(num(b_17052), ((k2_17053 * 24.0) + 24.2))), Value(f1867(f1823(({ const Value t30286[] = {Value(((k2_17053 * 24.0) + 12.0)), a2_17050->v, b_17052}; call(G.clamp10_1448, undefined, t30286, uint32_t(3)); }), Q_16889, X02_16891, dX_16893, M7_16890))), Value(0.78), Value(1.0)}; invoke(t30283, NM(485), SITE(19674), t30284, uint32_t(5)); }); });
} }
}
(void)(a2_17050->v = null);
return undefined;
}
// lit6 50331
bool f1878(Value k_17136, Value now3_17133) { 
return (equal(k_17136, now3_17133) || (equal(now3_17133, TX(23)) && !equal(k_17136, TX(20))));
}
// function 53492
Value w2009(const Call& c) { (void)c;   const bool pole2_18642 = truthy(c.fn->held_()[0]);  Value q2_18654 = c[0]; 
return ({ const Value t34525 = q2_18654; !truthy(t34525) ? t34525 : Value(equal(get(q2_18654, NM(440), SITE(22212)), Value(pole2_18642))); });
}
// put5 54111
Value f2039(Value n3_18904, Value x2_18905, Value y2_18906, Value col_18907, Value o_18908, Box* c2_17714, double m3_18885, Value ink_18888, Value fill_18889, Box* tone3_17811, Value z_18882, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { if (missing(o_18908)) o_18908 = Value(object()); 
return ({ Value t35582 = c2_17714->v; f470(t35582, n3_18904, x2_18905, y2_18906, Value(m3_18885), ({ Obj* t35581 = object(4); t35581->put(NM(204), ink_18888); t35581->put(NM(143), f2037(col_18907, undefined, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35581->put(NM(30), Value(1.0)); copyInto(t35581, o_18908); Value{t35581}; })); });
}
Value w2039(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18885 = num(c.fn->held_()[1]); const Value ink_18888 = c.fn->held_()[2]; const Value fill_18889 = c.fn->held_()[3]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18882 = c.fn->held_()[5]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17717 = c.fn->held_()[9]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2039(c[0], c[1], c[2], c[3], c[4], c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// dim22 54299
Value f2050(Value q2_19004, Box* L2_17771) { Globals& G = *now_; 
return ({ const Value t35727 = L2_17771->v; ({ const Value t35728[] = {({ const Value t35729[] = {q2_19004}; call(G.hex3_1466, undefined, t35729, uint32_t(1)); })}; invoke(t35727, NM(237), SITE(22923), t35728, uint32_t(1)); }); });
}
// on13 55029
bool f2108(Value X_19363, double pad2_19364, Box* PX_17750, Value z_19357, Value box10_17715, Box* right_17749, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727) { if (missing(pad2_19364)) pad2_19364 = 60.0; 
Value x_19365 = f2154(X_19363, z_19357, carX_17745, s2_17737, f3_17735, dz_17727);
return (less(x_19365, Value((num(get(box10_17715, NM(0), SITE(23524))) - pad2_19364)), 1) && less(x_19365, add(right_17749->v, Value(pad2_19364)), 0));
}
// function 51980
Value w2183(const Call& c) { (void)c;   const Value hold4_19788 = c.fn->held_()[0]; const Value q2_19800 = c.fn->held_()[1];  Value a2_19801 = restArgs(c, 0); 
(void)({ const Value t37756 = hold4_19788; ({ const Value t37757[] = {Value(function(w2184, "", 1, {q2_19800, a2_19801}, 2))}; invoke(t37756, NM(5), SITE(24090), t37757, uint32_t(1)); }); });
return undefined;
}
// signAt 52429
Value f2199(Value X_19902, Value world_17716, Box* land_17732) { Globals& G = *now_; 
Value q2_19903 = ({ const Value t37949 = world_17716; ({ const Value t37950[] = {X_19902}; invoke(t37949, NM(98), SITE(24196), t37950, uint32_t(1)); }); });
return ({ Value t37955 = ({ const Value t37951[] = {q2_19903}; call(G.farOf_43, undefined, t37951, uint32_t(1)); }); add(t37955, ({ const Value t37952[] = {q2_19903, Value((-1.0)), ({ const Value t37953 = get(land_17732->v, NM(91), SITE(24197)); ({ const Value t37954[] = {X_19902, Value((-1.0))}; invoke(t37953, NM(485), SITE(24198), t37954, uint32_t(2)); }); })}; call(G.signOff_845, undefined, t37952, uint32_t(3)); })); });
}
// X 55827
Value f2269(Value s2_20278, Value x_20229, double a2_20234, Value b_20235, Value w_20231) { 
return add(x_20229, Value((({ double t38454 = (num(s2_20278) - a2_20234); (t38454 / (num(b_20235) - a2_20234)); }) * num(w_20231))));
}
// function 59259
Value w2346(const Call& c) { (void)c;   const Value K_20680 = c.fn->held_()[0]; const Value n3_20681 = c.fn->held_()[1]; const Value z_20682 = c.fn->held_()[2]; const Value i0_20683 = c.fn->held_()[3]; const Value N8_20684 = c.fn->held_()[4]; const Value x02_20685 = c.fn->held_()[5]; const Value dx_20686 = c.fn->held_()[6]; const Value SP_20687 = c.fn->held_()[7]; const Value Y_20688 = c.fn->held_()[8];   
return f2347(K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, dx_20686, SP_20687, Y_20688);
}
// top2 61969
Value f2461(double i_21512, Value h4_21513, Value K_21472, Value D9_21493, double sh3_21494, Value z_21474, double m3_21489, Value sd_21488, Value i0_21475, Value dx_21478) { Globals& G = *now_; 
return ({ Value t41079 = ({ const Value t41074 = K_21472; ({ const Value t41075[] = {add(add(h4_21513, D9_21493), Value(sh3_21494)), z_21474}; invoke(t41074, NM(269), SITE(26233), t41075, uint32_t(2)); }); }); add(t41079, Value(({ double t41078 = (m3_21489 * ((num(z_21474) * 0.0014) + 3.0)); (t41078 * num(({ const Value t41076[] = {sd_21488, Value((1700.0 + Jmod(double(i32(num(h4_21513)) | i32(0.0)), 61.0))), Value(({ double t41077 = (num(add(i0_21475, Value(i_21512))) * num(dx_21478)); (t41077 / ((num(z_21474) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t41076, uint32_t(3)); }))); }))); });
}
// function 68325
Value w2556(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22109 = c.fn->held_()[0]; const Value P14_22131 = c.fn->held_()[1]; const double X_22128 = num(c.fn->held_()[2]); const double z_22120 = num(c.fn->held_()[3]); Box* i_22127 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t42427 = get(K_22109, NM(110), SITE(27066)); invoke(t42427, NM(54), SITE(27067), nullptr, uint32_t(0)); });
(void)({ const Value t42428 = get(K_22109, NM(110), SITE(27068)); ({ const Value t42429[] = {Value(0.0), Value(({ Value t42433 = ({ const Value t42430 = P14_22131; ({ const Value t42431[] = {Value(0.0)}; invoke(t42430, NM(207), SITE(27069), t42431, uint32_t(1)); }); }); (num(t42433) - num(({ const Value t42432[] = {K_22109, Value((X_22128 + 6.0)), Value((z_22120 - 1.0))}; call(G.floor5_1991, undefined, t42432, uint32_t(3)); }))); }))}; invoke(t42428, NM(165), SITE(27070), t42429, uint32_t(2)); }); });
{ double j_22134 = 0.0;
for (; (j_22134 < 3.0); (j_22134 = (j_22134 + 1.0))) {
(void)({ const Value t42435 = K_22109; ({ const Value t42436[] = {Value(((X_22128 + 4.0) + (j_22134 * 1.7))), Value((z_22120 - 1.0)), ({ Obj* t42437 = object(4); copyInto(t42437, ({ const Value t42438 = K_22109; ({ const Value t42439[] = {({ Value t42440 = i_22127->v; add(t42440, Value(j_22134)); })}; invoke(t42438, NM(330), SITE(27071), t42439, uint32_t(1)); }); })); t42437->put(NM(95), TX(856)); t42437->put(NM(517), TX(918)); t42437->put(NM(96), Value((truthy(j_22134) ? (-1.0) : 1.0))); Value{t42437}; })}; invoke(t42435, NM(107), SITE(27072), t42436, uint32_t(3)); }); });
} }
(void)({ const Value t42441 = get(K_22109, NM(110), SITE(27073)); invoke(t42441, NM(61), SITE(27074), nullptr, uint32_t(0)); });
return undefined;
}
// heaven2 68482
Value f2567(Value E2_22249) { Globals& G = *now_; 
const Value t42709 = E2_22249; needObject(t42709); Value c2_22250 = get(t42709, NM(110), SITE(27243)); Value css11_22251 = get(t42709, NM(198), SITE(27244)); Value mixc14_22252 = get(t42709, NM(199), SITE(27245)); Value L2_22253 = get(t42709, NM(154), SITE(27246)); Value box10_22254 = get(t42709, NM(212), SITE(27247)); Value right_22255 = get(t42709, NM(272), SITE(27248)); Value yh_22256 = get(t42709, NM(587), SITE(27249)); Value time_22257 = get(t42709, NM(105), SITE(27250)); Value here3_22258 = get(t42709, NM(102), SITE(27251)); Value world_22259 = get(t42709, NM(101), SITE(27252)); Value s2_22260 = get(t42709, NM(64), SITE(27253)); Value PX_22261 = get(t42709, NM(268), SITE(27254)); Value PY_22262 = get(t42709, NM(269), SITE(27255)); Value f3_22263 = get(t42709, NM(166), SITE(27256)); double on13_22264 = ({ double t42717 = ({ double t42715 = ({ Value t42713 = ({ const Value t42710 = world_22259; ({ const Value t42711[] = {s2_22260, Value(function(w2568, "", 1, {}, 2))}; invoke(t42710, NM(274), SITE(27257), t42711, uint32_t(2)); }); }); (num(t42713) * (1.0 - (0.75 * num(({ const Value t42712[] = {get(here3_22258, NM(343), SITE(27258)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t42712, uint32_t(3)); }))))); }); (t42715 * (1.0 - num(({ const Value t42714[] = {get(here3_22258, NM(83), SITE(27259)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t42714, uint32_t(3)); })))); }); (t42717 * num(({ const Value t42716[] = {get(here3_22258, NM(169), SITE(27260)), Value(3000.0), Value(12000.0)}; call(G.ease_28, undefined, t42716, uint32_t(3)); }))); });
if ((on13_22264 < 0.03)) {
return undefined;
}
double z_22265 = 52000.0; double J4_22266 = 230000.0; double j_22267 = Jround(((num(s2_22260) - 4000.0) / J4_22266)); double X_22268 = (((j_22267 * J4_22266) + 4000.0) + (9000.0 * (num(({ const Value t42718[] = {get(world_22259, NM(86), SITE(27261)), Value(1820.0), Value(j_22267)}; call(G.hash_29, undefined, t42718, uint32_t(3)); })) - 0.5))); Value x_22269 = ({ const Value t42719[] = {Value(X_22268), Value(z_22265)}; call(PX_22261, undefined, t42719, uint32_t(2)); }); double m3_22270 = (num(f3_22263) / z_22265);
if ((less(x_22269, Value((num(get(box10_22254, NM(0), SITE(27262))) - 330.0)), 0) || less(x_22269, add(right_22255, Value(330.0)), 1))) {
return undefined;
}
Value base9_22271 = get(here3_22258, NM(344), SITE(27263)); Value rock3_22273 = ({ const Value t42720[] = {({ const Value t42721[] = {({ const Value t42722 = L2_22253; ({ const Value t42723[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t42722, NM(237), SITE(27264), t42723, uint32_t(1)); }); }), get(L2_22253, NM(246), SITE(27265)), Value((0.46 + (0.1 * num(get(L2_22253, NM(231), SITE(27266))))))}; call(mixc14_22252, undefined, t42721, uint32_t(3)); }), get(L2_22253, NM(63), SITE(27267)), Value((0.55 * (1.0 - num(get(L2_22253, NM(231), SITE(27268))))))}; call(mixc14_22252, undefined, t42720, uint32_t(3)); }); Value snow2_22274 = ({ const Value t42724[] = {({ const Value t42725[] = {get(L2_22253, NM(246), SITE(27269)), ({ const Value t42726 = L2_22253; ({ const Value t42727[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t42726, NM(237), SITE(27270), t42727, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L2_22253, NM(231), SITE(27271))))))}; call(mixc14_22252, undefined, t42725, uint32_t(3)); }), get(L2_22253, NM(288), SITE(27272)), Value((0.45 * num(get(L2_22253, NM(1299), SITE(27273)))))}; call(mixc14_22252, undefined, t42724, uint32_t(3)); });
(void)({ const Value t42728 = c2_22250; invoke(t42728, NM(54), SITE(27274), nullptr, uint32_t(0)); });
(void)({ const double t42729 = on13_22264; set(c2_22250, NM(163), Value(t42729), SITE(27275)); t42729; });
Value dome3_22276 = Value(array());
{ double e_22285 = 0.0;
for (; (e_22285 <= 44.0); (e_22285 = (e_22285 + 1.0))) {
{
double a2_22286 = ((-34.0) + ((e_22285 * 68.0) / 44.0)); double q2_22287 = std::fabs(a2_22286); Value h4_22288 = ((q2_22287 < 1.9) ? Value((5820.0 + (f2571(0.0, a2_22286, world_22259) * 0.6))) : ((q2_22287 < 7.0) ? ({ const Value t42731[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_22287 - 1.9) / 5.1), 0.86))}; call(G.mix_26, undefined, t42731, uint32_t(3)); }) : ({ const Value t42732[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_22287 - 7.0) / 27.0), 0.55))}; call(G.mix_26, undefined, t42732, uint32_t(3)); })));
(void)({ const Value t42733 = dome3_22276; ({ const Value t42734[] = {listed({Value(a2_22286), add(h4_22288, Value((f2571(1.0, a2_22286, world_22259) * ((q2_22287 < 2.0) ? 0.3 : 1.0))))})}; invoke(t42733, NM(5), SITE(27276), t42734, uint32_t(1)); }); });
}
} }
Value g_22277 = ({ const Value t42735 = c2_22250; ({ const Value t42736[] = {Value(0.0), ({ const Value t42737[] = {add(base9_22271, Value((4800.0 * 1.12))), Value(z_22265)}; call(PY_22262, undefined, t42737, uint32_t(2)); }), Value(0.0), yh_22256}; invoke(t42735, NM(233), SITE(27277), t42736, uint32_t(4)); }); });
(void)({ const Value t42738 = g_22277; ({ const Value t42739[] = {Value(0.0), ({ const Value t42740[] = {rock3_22273}; call(css11_22251, undefined, t42740, uint32_t(1)); })}; invoke(t42738, NM(234), SITE(27278), t42739, uint32_t(2)); }); });
(void)({ const Value t42741 = g_22277; ({ const Value t42742[] = {Value(0.55), ({ const Value t42743[] = {({ const Value t42744[] = {rock3_22273, get(L2_22253, NM(246), SITE(27279)), Value(0.35)}; call(mixc14_22252, undefined, t42744, uint32_t(3)); })}; call(css11_22251, undefined, t42743, uint32_t(1)); })}; invoke(t42741, NM(234), SITE(27280), t42742, uint32_t(2)); }); });
(void)({ const Value t42745 = g_22277; ({ const Value t42746[] = {Value(1.0), ({ const Value t42747[] = {get(L2_22253, NM(246), SITE(27281)), Value(0.0)}; call(css11_22251, undefined, t42747, uint32_t(2)); })}; invoke(t42745, NM(234), SITE(27282), t42746, uint32_t(2)); }); });
(void)({ const Value t42748 = g_22277; set(c2_22250, NM(49), t42748, SITE(27283)); t42748; });
(void)({ const Value t42749 = c2_22250; invoke(t42749, NM(141), SITE(27284), nullptr, uint32_t(0)); });
(void)f2569(({ Arr* t42750 = array(3); spread(t42750, dome3_22276); t42750->push(listed({Value(34.0), Value(900.0)})); t42750->push(listed({Value((-34.0)), Value(900.0)})); Value{t42750}; }), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42751 = c2_22250; invoke(t42751, NM(146), SITE(27285), nullptr, uint32_t(0)); });
(void)({ const Value t42752 = c2_22250; invoke(t42752, NM(143), SITE(27286), nullptr, uint32_t(0)); });
(void)({ const Value t42753 = c2_22250; invoke(t42753, NM(141), SITE(27287), nullptr, uint32_t(0)); });
(void)f2569(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42754 = c2_22250; invoke(t42754, NM(146), SITE(27288), nullptr, uint32_t(0)); });
(void)({ const Value t42755 = c2_22250; invoke(t42755, NM(143), SITE(27289), nullptr, uint32_t(0)); });
(void)({ const Value t42756 = c2_22250; invoke(t42756, NM(141), SITE(27290), nullptr, uint32_t(0)); });
(void)f2569(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42757 = c2_22250; invoke(t42757, NM(146), SITE(27291), nullptr, uint32_t(0)); });
(void)({ const Value t42759 = ({ const Value t42758[] = {snow2_22274, Value(0.95)}; call(css11_22251, undefined, t42758, uint32_t(2)); }); set(c2_22250, NM(49), t42759, SITE(27292)); t42759; });
(void)({ const Value t42760 = c2_22250; invoke(t42760, NM(143), SITE(27293), nullptr, uint32_t(0)); });
(void)({ const Value t42761 = c2_22250; invoke(t42761, NM(141), SITE(27294), nullptr, uint32_t(0)); });
(void)f2569(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42762 = c2_22250; invoke(t42762, NM(146), SITE(27295), nullptr, uint32_t(0)); });
(void)({ const Value t42765 = ({ const Value t42763[] = {({ const Value t42764[] = {get(L2_22253, NM(63), SITE(27296)), get(L2_22253, NM(38), SITE(27297)), Value(0.4)}; call(mixc14_22252, undefined, t42764, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L2_22253, NM(230), SITE(27298)))))))}; call(css11_22251, undefined, t42763, uint32_t(2)); }); set(c2_22250, NM(49), t42765, SITE(27299)); t42765; });
(void)({ const Value t42766 = c2_22250; invoke(t42766, NM(143), SITE(27300), nullptr, uint32_t(0)); });
{ double e_22289 = 0.0;
for (; (e_22289 < 9.0); (e_22289 = (e_22289 + 1.0))) {
{
double a2_22290 = ({ double t42770 = ((-20.0) + (e_22289 * 5.0)); (t42770 + Jmod(({ double t42769 = (num(time_22257) * 0.02); (t42769 + (num(({ const Value t42768[] = {Value(e_22289), Value(5.0)}; call(G.hash_29, undefined, t42768, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_22291 = (3300.0 + (500.0 * num(({ const Value t42771[] = {Value(e_22289), Value(7.0)}; call(G.hash_29, undefined, t42771, uint32_t(2)); })))); Value X12_22292 = add(x_22269, Value(((a2_22290 * 1000.0) * m3_22270))); Value Y12_22293 = ({ const Value t42772[] = {add(base9_22271, Value(((h4_22291 - 1000.0) * 1.12))), Value(z_22265)}; call(PY_22262, undefined, t42772, uint32_t(2)); }); double w_22294 = (16.0 + (26.0 * num(({ const Value t42773[] = {Value(e_22289), Value(8.0)}; call(G.hash_29, undefined, t42773, uint32_t(2)); }))));
(void)({ const Value t42774 = c2_22250; invoke(t42774, NM(141), SITE(27301), nullptr, uint32_t(0)); });
(void)({ const Value t42775 = c2_22250; ({ const Value t42776[] = {X12_22292, Y12_22293, Value(w_22294), Value((1.8 + (2.0 * num(({ const Value t42777[] = {Value(e_22289), Value(9.0)}; call(G.hash_29, undefined, t42777, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t42775, NM(142), SITE(27302), t42776, uint32_t(7)); }); });
(void)({ const Value t42780 = ({ const Value t42778[] = {({ const Value t42779[] = {get(L2_22253, NM(246), SITE(27303)), G.WHITE10_1986, Value((0.5 * num(get(L2_22253, NM(231), SITE(27304)))))}; call(mixc14_22252, undefined, t42779, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_22258, NM(171), SITE(27305))))))}; call(css11_22251, undefined, t42778, uint32_t(2)); }); set(c2_22250, NM(49), t42780, SITE(27306)); t42780; });
(void)({ const Value t42781 = c2_22250; invoke(t42781, NM(143), SITE(27307), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42782 = c2_22250; invoke(t42782, NM(61), SITE(27308), nullptr, uint32_t(0)); });
return undefined;
}
Value w2567(const Call& c) { (void)c;  return Value(f2567(c[0])); }
// at14 69767
Value f2622(double a2_22687, double v_22688, Value l1_22672, Value r12_22673, Value l2_22674, Value r22_22675, Value ya_22676, Value yb_22677, Value yc_22678, Value yd_22679) { Globals& G = *now_; 
return listed({({ const Value t43484[] = {({ const Value t43485[] = {l1_22672, r12_22673, Value(a2_22687)}; call(G.mix_26, undefined, t43485, uint32_t(3)); }), ({ const Value t43486[] = {l2_22674, r22_22675, Value(a2_22687)}; call(G.mix_26, undefined, t43486, uint32_t(3)); }), Value(v_22688)}; call(G.mix_26, undefined, t43484, uint32_t(3)); }), ({ const Value t43487[] = {({ const Value t43488[] = {ya_22676, yb_22677, Value(a2_22687)}; call(G.mix_26, undefined, t43488, uint32_t(3)); }), ({ const Value t43489[] = {yc_22678, yd_22679, Value(a2_22687)}; call(G.mix_26, undefined, t43489, uint32_t(3)); }), Value(v_22688)}; call(G.mix_26, undefined, t43487, uint32_t(3)); })});
}
// function 72429
Value w2725(const Call& c) { (void)c;   const double w_23584 = num(c.fn->held_()[0]);  Value __23600 = c[0]; Value e_23601 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23601) * (w_23584 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_23601) * (w_23584 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 72488
Value w2730(const Call& c) { (void)c;   const double X_23641 = num(c.fn->held_()[0]); const Value wide4_23636 = c.fn->held_()[1];  Value q2_23645 = c[0]; 
return Value(((equal(get(q2_23645, NM(9), SITE(28953)), TX(165)) && less(get(q2_23645, NM(88), SITE(28954)), Value(90.0), 0)) && ({ double t45577 = std::fabs(((X_23641 + 3.2) - num(get(q2_23645, NM(64), SITE(28955))))); less(Value(t45577), ({ const Value t45576 = element(wide4_23636, get(q2_23645, NM(149), SITE(28956))); truthy(t45576) ? t45576 : Value(11.0); }), 0); })));
}
// at14 73887
Value f2753(Value X_23852, Value z_23853, Value PX_23845, Value PY_23846, Value H6_23849) { 
return listed({({ const Value t46055[] = {X_23852, z_23853}; call(PX_23845, undefined, t46055, uint32_t(2)); }), ({ const Value t46056[] = {H6_23849, z_23853}; call(PY_23846, undefined, t46056, uint32_t(2)); })});
}
// soon2 83863
bool f2919(Value k_25449, Value q2_25393, Value me_25385, Box* A3_25387, bool idle5_25407, double u_25405) { 
double x_25450 = ({ double t49710 = ({ Value t49709 = element(get(q2_25393, NM(1564), SITE(31280)), k_25449); (num(t49709) - num(get(me_25385, NM(64), SITE(31281)))); }); (t49710 * num(get(A3_25387->v, NM(96), SITE(31282)))); });
return ((idle5_25407 && (std::fabs(x_25450) < 60.0)) || ((x_25450 > ((-8.0) - num(get(me_25385, NM(11), SITE(31283))))) && (x_25450 < ((u_25405 * 7.0) + 16.0))));
}
// lift2 85542
Value f2958(Value K_25708, double X_25709, Value z_25710, Value g_25711, double h4_25712, Value r_25713) { Globals& G = *now_; 
if (truthy(get(K_25708, NM(1574), SITE(31559)))) {
return undefined;
}
double u_25714 = ({ double t50094 = ({ Value t50093 = get(K_25708, NM(105), SITE(31560)); (num(t50093) * (0.05 + (0.04 * num(r_25713)))); }); (t50094 + (num(r_25713) * 9.0)); }); double q2_25715 = Jmod((Jmod(u_25714, 2.0) + 2.0), 2.0); double y_25716 = (h4_25712 * num(({ const Value t50095[] = {Value(((q2_25715 < 1.0) ? q2_25715 : (2.0 - q2_25715))), Value(0.12), Value(0.88)}; call(G.ease_28, undefined, t50095, uint32_t(3)); }))); double m3_25717 = ({ Value t50096 = get(K_25708, NM(166), SITE(31561)); (num(t50096) / num(add(z_25710, get(K_25708, NM(257), SITE(31562))))); }); Value x_25718 = ({ const Value t50097 = K_25708; ({ const Value t50098[] = {Value(X_25709), z_25710}; invoke(t50097, NM(268), SITE(31563), t50098, uint32_t(2)); }); }); Value Y_25719 = ({ const Value t50099 = K_25708; ({ const Value t50100[] = {add(g_25711, Value(y_25716)), z_25710}; invoke(t50099, NM(269), SITE(31564), t50100, uint32_t(2)); }); }); double e_25720 = Jmax(1.6, (2.4 * m3_25717));
(void)({ Value t50104 = get(K_25708, NM(110), SITE(31566)); ({ const Value t50103 = ({ const Value t50101 = K_25708; ({ const Value t50102[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t50101, NM(198), SITE(31565), t50102, uint32_t(2)); }); }); set(t50104, NM(49), t50103, SITE(31567)); t50103; }); });
(void)({ const Value t50105 = get(K_25708, NM(110), SITE(31568)); ({ const Value t50106[] = {Value((num(x_25718) - (e_25720 / 2.0))), Value((num(Y_25719) - e_25720)), Value(e_25720), Value(e_25720)}; invoke(t50105, NM(243), SITE(31569), t50106, uint32_t(4)); }); });
(void)({ const Value t50107[] = {K_25708, x_25718, Value((num(Y_25719) - (e_25720 / 2.0))), Value((3.2 * e_25720)), G.WARM17_2519, Value(0.45)}; call(G.glow2_2079, undefined, t50107, uint32_t(6)); });
return undefined;
}
// r 85810
Value f2986(Value n3_25958, Value Q_25937, double key7_25942, Box* i_25949) { Globals& G = *now_; 
return ({ const Value t50626[] = {add(get(Q_25937, NM(86), SITE(31935)), Value(key7_25942)), add(Value(7320.0), n3_25958), i_25949->v}; call(G.hash_29, undefined, t50626, uint32_t(3)); });
}
Value w2986(const Call& c) { (void)c; const Value Q_25937 = c.fn->held_()[0]; const double key7_25942 = num(c.fn->held_()[1]); Box* i_25949 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2986(c[0], Q_25937, key7_25942, i_25949)); }
// function 86035
Value w3004(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26075 = c.fn->held_()[0]; const Value d_26076 = c.fn->held_()[1]; const Value a2_26067 = c.fn->held_()[2]; const Value Q_25997 = c.fn->held_()[3]; const double z_26066 = num(c.fn->held_()[4]); const Value K_25996 = c.fn->held_()[5]; const Value j_26077 = c.fn->held_()[6]; const double zz_26078 = num(c.fn->held_()[7]); const Value L2_26000 = c.fn->held_()[8]; const double m3_26068 = num(c.fn->held_()[9]);   
{ Box* e_26079 = box(Value(0.0));
for (bool t50954 = false;; t50954 = true) { if (t50954) { e_26079 = box(e_26079->v); (e_26079->v = Value((num(e_26079->v) + 1.0)));
 } if (!less(e_26079->v, Value(3.0), 0)) break;
{
double C4_26080 = (num(X_26075) - ((num(d_26076) * num(e_26079->v)) * 9.7));
if (((C4_26080 < (num(a2_26067) - 2.0)) || less(Value(C4_26080), add(({ const Value t50955 = Q_25997; ({ const Value t50956[] = {Value(z_26066)}; invoke(t50955, NM(76), SITE(32120), t50956, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t50957[] = {K_25996, glue({TX(2110), Value((equal(e_26079->v, Value(0.0)) ? 1.0 : (equal(e_26079->v, Value(2.0)) ? 2.0 : 0.0))), TX(477), j_26077}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t50958 = K_25996; ({ const Value t50959[] = {Value(C4_26080), Value(zz_26078)}; invoke(t50958, NM(268), SITE(32121), t50959, uint32_t(2)); }); }), ({ const Value t50960 = K_25996; ({ const Value t50961[] = {add(({ const Value t50962 = Q_25997; ({ const Value t50963[] = {Value(C4_26080)}; invoke(t50962, NM(342), SITE(32122), t50963, uint32_t(1)); }); }), Value(0.3)), Value(zz_26078)}; invoke(t50960, NM(269), SITE(32123), t50961, uint32_t(2)); }); }), Value(({ Value t50964 = get(K_25996, NM(166), SITE(32124)); (num(t50964) / num(add(Value(zz_26078), get(K_25996, NM(257), SITE(32125))))); })), Value(function(w3005, "", 1, {Value(reinterpret_cast<uint64_t>(e_26079), 0), j_26077}, 2)), get(L2_26000, NM(189), SITE(32126)), made(SHAPE(460), {Value(less(d_26076, Value(0.0), 0))})}; call(G.lay_5860, undefined, t50957, uint32_t(11)); });
}
} }
(void)({ m3_26068; undefined; });
return undefined;
}
// function 87090
Value w3129(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26789 = c.fn->held_()[1];  Value B12_26807 = c[0]; 
return ({ const Value t52804[] = {B12_26807, Value(2.6), Value(0.7), Value(f3125(8.0, i_26794, Q_26789))}; call(G.PLANTER_2601, undefined, t52804, uint32_t(4)); });
}
// G15 87835
Value f3175(Value X_27165, Value world_27157) { 
return ({ const Value t53493 = world_27157; ({ const Value t53494[] = {X_27165}; invoke(t53493, NM(344), SITE(33675), t53494, uint32_t(1)); }); });
}
// function 88285
Value w3212(const Call& c) { (void)c;     Value v_27465 = c[0]; 
return Value((num(v_27465) * 0.8));
}
// function 89460
Value w3251(const Call& c) { (void)c;   const Value X_27759 = c.fn->held_()[0];  Value b_27775 = c[0]; 
return Value(((equal(get(b_27775, NM(9), SITE(34490)), TX(44)) && less(X_27759, Value((num(get(b_27775, NM(64), SITE(34491))) - 3.0)), 1)) && less(X_27759, add(get(b_27775, NM(65), SITE(34492)), Value(3.0)), 0)));
}
// function 91179
Value w3305(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28157 = c.fn->held_()[0];  Value e_28158 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_28157, Value(((num(e_28158) * G.TAU52_2780) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_28157, Value(((num(e_28158) * G.TAU52_2780) / 3.0))))))))})});
}
// function 91199
Value w3312(const Call& c) { (void)c;   const Value z_28168 = c.fn->held_()[0]; const Value world_28179 = c.fn->held_()[1];  Value q2_28219 = c[0]; 
return Value(((((equal(get(q2_28219, NM(9), SITE(35091)), TX(165)) && ({ Value t55842 = get(q2_28219, NM(88), SITE(35092)); less(t55842, Value((num(z_28168) * 0.8)), 3); })) && less(get(q2_28219, NM(88), SITE(35093)), Value(2000.0), 0)) && !truthy(({ const Value t55843 = get(get(world_28179, NM(63), SITE(35094)), NM(1411), SITE(35095)); ({ const Value t55844[] = {get(q2_28219, NM(149), SITE(35096))}; invoke(t55843, NM(10), SITE(35097), t55844, uint32_t(1)); }); }))) && !equal(get(q2_28219, NM(149), SITE(35098)), TX(2188))));
}
// traincar 92302
Value f3417(Value K_28985, Value x_28986, Value y_28987, double m3_28988, Value q2_28989, Value dir_28990, double end_28991, double e_28992, Value o_28993) { Globals& G = *now_; if (missing(o_28993)) o_28993 = Value(object()); 
const Value t57642 = K_28985; needObject(t57642); Value c2_28994 = get(t57642, NM(110), SITE(35972)); Value L2_28995 = get(t57642, NM(154), SITE(35973)); Value css11_28996 = get(t57642, NM(198), SITE(35974)); Value P14_28997 = ({ const Value t57643[] = {K_28985, x_28986, y_28987, Value(m3_28988), ({ const Value t57644[] = {get(K_28985, NM(204), SITE(35975)), Value(0.55)}; call(css11_28996, undefined, t57644, uint32_t(2)); })}; call(G.pen6_2792, undefined, t57643, uint32_t(5)); }); Value f3_28998 = ({ const Value t57645[] = {K_28985}; call(G.near6_2075, undefined, t57645, uint32_t(1)); }); double h4_28999 = 3.62; double w_29000 = 9.85;
(void)({ const Value t57646 = P14_28997; ({ const Value t57647[] = {Value((-w_29000)), Value(0.55), Value((2.0 * w_29000)), Value((h4_28999 - 0.75)), ({ const Value t57648[] = {({ const Value t57649 = get(o_28993, NM(32), SITE(35976)); truthy(t57649) ? t57649 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_28998, undefined, t57648, uint32_t(1)); })}; invoke(t57646, NM(212), SITE(35977), t57647, uint32_t(5)); }); });
(void)({ const Value t57650 = P14_28997; ({ const Value t57651[] = {Value((-w_29000)), Value(((h4_28999 - 0.75) + 0.5)), Value((2.0 * w_29000)), Value(0.28), ({ const Value t57652[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_28998, undefined, t57652, uint32_t(1)); }), Value(false)}; invoke(t57650, NM(212), SITE(35978), t57651, uint32_t(6)); }); });
if (!equal(get(o_28993, NM(542), SITE(35979)), Value(false))) {
(void)({ const Value t57653 = P14_28997; ({ const Value t57654[] = {Value((-w_29000)), Value(2.95), Value((2.0 * w_29000)), Value(0.34), ({ const Value t57655[] = {q2_28989}; call(f3_28998, undefined, t57655, uint32_t(1)); }), Value(false)}; invoke(t57653, NM(212), SITE(35980), t57654, uint32_t(6)); }); });
}
(void)({ const Value t57656 = P14_28997; ({ const Value t57657[] = {Value(((-w_29000) + 0.5)), Value(0.1), Value(((2.0 * w_29000) - 1.0)), Value(0.5), ({ const Value t57658[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_28998, undefined, t57658, uint32_t(1)); }), Value(false)}; invoke(t57656, NM(212), SITE(35981), t57657, uint32_t(6)); }); });
Value g_29001 = ({ const Value t57659[] = {({ const Value t57660 = K_28985; ({ const Value t57661[] = {({ const Value t57662 = L2_28995; ({ const Value t57663[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t57662, NM(237), SITE(35982), t57663, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t57664[] = {K_28985}; call(G.eve3_2801, undefined, t57664, uint32_t(1)); }))))}; invoke(t57660, NM(199), SITE(35983), t57661, uint32_t(3)); }); })}; call(css11_28996, undefined, t57659, uint32_t(1)); });
(void)({ const Value t57665 = c2_28994; invoke(t57665, NM(141), SITE(35984), nullptr, uint32_t(0)); });
{ double j_29002 = 0.0;
for (; (j_29002 < 4.0); (j_29002 = (j_29002 + 1.0))) {
{
double a2_29003 = (((-w_29000) + 1.6) + (j_29002 * 4.95));
(void)({ const Value t57667 = c2_28994; ({ const Value t57668[] = {({ const Value t57669 = P14_28997; ({ const Value t57670[] = {Value((a2_29003 + 1.9))}; invoke(t57669, NM(90), SITE(35985), t57670, uint32_t(1)); }); }), ({ const Value t57671 = P14_28997; ({ const Value t57672[] = {Value(2.72)}; invoke(t57671, NM(207), SITE(35986), t57672, uint32_t(1)); }); }), Value((2.0 * m3_28988)), Value((1.05 * m3_28988))}; invoke(t57667, NM(235), SITE(35987), t57668, uint32_t(4)); }); });
}
} }
(void)({ const Value t57673 = g_29001; set(c2_28994, NM(49), t57673, SITE(35988)); t57673; });
(void)({ const Value t57674 = c2_28994; invoke(t57674, NM(143), SITE(35989), nullptr, uint32_t(0)); });
(void)({ const Value t57675 = c2_28994; invoke(t57675, NM(141), SITE(35990), nullptr, uint32_t(0)); });
{ double j_29004 = 0.0;
for (; (j_29004 < 4.0); (j_29004 = (j_29004 + 1.0))) {
{
double a2_29005 = (((-w_29000) + 1.5) + (j_29004 * 4.95));
(void)({ const Value t57677 = c2_28994; ({ const Value t57678[] = {({ const Value t57679 = P14_28997; ({ const Value t57680[] = {Value(a2_29005)}; invoke(t57679, NM(90), SITE(35991), t57680, uint32_t(1)); }); }), ({ const Value t57681 = P14_28997; ({ const Value t57682[] = {Value(2.75)}; invoke(t57681, NM(207), SITE(35992), t57682, uint32_t(1)); }); }), Value((0.62 * m3_28988)), Value((1.1 * m3_28988))}; invoke(t57677, NM(235), SITE(35993), t57678, uint32_t(4)); }); });
(void)({ const Value t57683 = c2_28994; ({ const Value t57684[] = {({ const Value t57685 = P14_28997; ({ const Value t57686[] = {Value((a2_29005 + 0.7))}; invoke(t57685, NM(90), SITE(35994), t57686, uint32_t(1)); }); }), ({ const Value t57687 = P14_28997; ({ const Value t57688[] = {Value(2.75)}; invoke(t57687, NM(207), SITE(35995), t57688, uint32_t(1)); }); }), Value((0.62 * m3_28988)), Value((1.1 * m3_28988))}; invoke(t57683, NM(235), SITE(35996), t57684, uint32_t(4)); }); });
}
} }
(void)({ const Value t57689 = c2_28994; invoke(t57689, NM(143), SITE(35997), nullptr, uint32_t(0)); });
if ((m3_28988 > 4.0)) {
{
Value l_29006 = Value(array());
{ double j_29007 = 0.0;
for (; (j_29007 < 4.0); (j_29007 = (j_29007 + 1.0))) {
{
double a2_29008 = (((-w_29000) + 1.42) + (j_29007 * 4.95));
(void)({ const Value t57691 = P14_28997; ({ const Value t57692[] = {Value(a2_29008), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_28993, NM(542), SITE(35998)), Value(false)) ? ({ const Value t57693[] = {q2_28989}; call(f3_28998, undefined, t57693, uint32_t(1)); }) : TX(1433))}; invoke(t57691, NM(212), SITE(35999), t57692, uint32_t(5)); }); });
if (!equal(get(o_28993, NM(542), SITE(36000)), Value(false))) {
(void)({ const Value t57694 = P14_28997; ({ const Value t57695[] = {Value(a2_29008), Value(0.7), Value(1.48), Value(0.85), ({ const Value t57696[] = {q2_28989}; call(f3_28998, undefined, t57696, uint32_t(1)); }), Value(false)}; invoke(t57694, NM(212), SITE(36001), t57695, uint32_t(6)); }); });
}
(void)({ const Value t57697 = l_29006; ({ const Value t57698[] = {listed({listed({Value((a2_29008 + 0.74)), Value(0.7)}), listed({Value((a2_29008 + 0.74)), Value(2.9)})})}; invoke(t57697, NM(5), SITE(36002), t57698, uint32_t(1)); }); });
}
} }
(void)({ const Value t57699 = P14_28997; ({ const Value t57700[] = {l_29006, ({ const Value t57701[] = {get(K_28985, NM(204), SITE(36003)), Value(0.4)}; call(css11_28996, undefined, t57701, uint32_t(2)); }), Value(0.7)}; invoke(t57699, NM(213), SITE(36004), t57700, uint32_t(3)); }); });
}
}
if (truthy(end_28991)) {
{
double d_29009 = (end_28991 * num(dir_28990));
(void)({ const Value t57702 = P14_28997; ({ const Value t57703[] = {listed({listed({Value((d_29009 * w_29000)), Value(0.5)}), listed({Value((d_29009 * (w_29000 + 0.1))), Value((h4_28999 - 0.3))}), listed({Value((d_29009 * (w_29000 - 1.0))), Value((h4_28999 - 0.3))}), listed({Value((d_29009 * (w_29000 - 1.0))), Value(0.5)})}), ({ const Value t57704[] = {q2_28989}; call(f3_28998, undefined, t57704, uint32_t(1)); })}; invoke(t57702, NM(211), SITE(36005), t57703, uint32_t(2)); }); });
(void)({ const Value t57705 = P14_28997; ({ const Value t57706[] = {listed({listed({Value((d_29009 * (w_29000 + 0.08))), Value(1.6)}), listed({Value((d_29009 * (w_29000 + 0.08))), Value(3.0)}), listed({Value((d_29009 * (w_29000 - 0.8))), Value(3.0)}), listed({Value((d_29009 * (w_29000 - 0.8))), Value(1.6)})}), ({ const Value t57707[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_28998, undefined, t57707, uint32_t(1)); })}; invoke(t57705, NM(211), SITE(36006), t57706, uint32_t(2)); }); });
if (less(({ const Value t57708[] = {K_28985}; call(G.eve3_2801, undefined, t57708, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t57709[] = {K_28985, ({ const Value t57710 = P14_28997; ({ const Value t57711[] = {Value((d_29009 * w_29000))}; invoke(t57710, NM(90), SITE(36007), t57711, uint32_t(1)); }); }), ({ const Value t57712 = P14_28997; ({ const Value t57713[] = {Value(1.2)}; invoke(t57712, NM(207), SITE(36008), t57713, uint32_t(1)); }); }), Value((((end_28991 > 0.0) ? 5.0 : 2.0) * m3_28988)), ((end_28991 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED13_2785), Value((0.7 * num(({ const Value t57714[] = {K_28985}; call(G.eve3_2801, undefined, t57714, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57709, uint32_t(6)); });
}
}
}
if ((Jmod(e_28992, 3.0) == 1.0)) {
(void)({ const Value t57715 = P14_28997; ({ const Value t57716[] = {listed({listed({listed({Value((-1.4)), Value(h4_28999)}), listed({Value(0.0), Value((h4_28999 + 1.3))}), listed({Value(1.4), Value(h4_28999)})}), listed({listed({Value((-0.9)), Value((h4_28999 + 1.3))}), listed({Value(0.9), Value((h4_28999 + 1.3))})})}), ({ const Value t57717[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_28998, undefined, t57717, uint32_t(1)); }), Value(1.2)}; invoke(t57715, NM(213), SITE(36009), t57716, uint32_t(3)); }); });
}
return undefined;
}
// signal 93015
Value f3476(Value K_29400, Value P14_29401, double a2_29402, double kind3_29403, Value s2_29404) { Globals& G = *now_; 
Value f3_29405 = ({ const Value t58743[] = {K_29400}; call(G.near6_2075, undefined, t58743, uint32_t(1)); }); Value st4_29406 = ({ const Value t58749 = ({ Value t58745; t58745 = ({ const Value t58746 = get(K_29400, NM(101), SITE(36525)); const Value t58747 = get(t58746, NM(1634), SITE(36526)); if (t58747.none()) goto L58744; ({ const Value t58748[] = {get(K_29400, NM(64), SITE(36527)), s2_29404}; call(t58747, t58746, t58748, uint32_t(2)); }); }); L58744: t58745; }); !t58749.none() ? t58749 : Value(0.0); });
if (!truthy(kind3_29403)) {
{
(void)({ const Value t58750 = P14_29401; ({ const Value t58751[] = {listed({listed({listed({Value(a2_29402), Value(0.0)}), listed({Value(a2_29402), Value(5.7)})}), listed({listed({Value(a2_29402), Value(5.5)}), listed({Value((a2_29402 + 2.6)), Value(5.7)})})}), ({ const Value t58752[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_29405, undefined, t58752, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_29401, NM(200), SITE(36528))))))}; invoke(t58750, NM(213), SITE(36529), t58751, uint32_t(3)); }); });
(void)({ const Value t58753 = P14_29401; ({ const Value t58754[] = {Value((a2_29402 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t58755[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_29405, undefined, t58755, uint32_t(1)); })}; invoke(t58753, NM(212), SITE(36530), t58754, uint32_t(5)); }); });
(void)({ const Value t58756 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t58757[] = {Value(function(w3477, "", 2, {Value(a2_29402), st4_29406, P14_29401, K_29400, f3_29405}, 2))}; invoke(t58756, NM(12), SITE(36531), t58757, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58758 = P14_29401; ({ const Value t58759[] = {listed({listed({listed({Value(a2_29402), Value(0.0)}), listed({Value(a2_29402), Value(3.3)})})}), ({ const Value t58760[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_29405, undefined, t58760, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_29401, NM(200), SITE(36532))))))}; invoke(t58758, NM(213), SITE(36533), t58759, uint32_t(3)); }); });
(void)({ const Value t58761 = P14_29401; ({ const Value t58762[] = {Value((a2_29402 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t58763[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_29405, undefined, t58763, uint32_t(1)); })}; invoke(t58761, NM(212), SITE(36534), t58762, uint32_t(5)); }); });
bool go4_29411 = equal(st4_29406, Value(0.0));
(void)({ const Value t58764 = P14_29401; ({ const Value t58765[] = {Value((a2_29402 - 0.15)), Value((go4_29411 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t58766 = K_29400; ({ const Value t58767[] = {(go4_29411 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t58766, NM(198), SITE(36535), t58767, uint32_t(1)); }); }), Value(false)}; invoke(t58764, NM(212), SITE(36536), t58765, uint32_t(6)); }); });
(void)({ const Value t58768[] = {K_29400, ({ const Value t58769 = P14_29401; ({ const Value t58770[] = {Value(a2_29402)}; invoke(t58769, NM(90), SITE(36537), t58770, uint32_t(1)); }); }), ({ const Value t58771 = P14_29401; ({ const Value t58772[] = {Value((go4_29411 ? 2.7 : 3.1))}; invoke(t58771, NM(207), SITE(36538), t58772, uint32_t(1)); }); }), Value((1.1 * num(get(P14_29401, NM(200), SITE(36539))))), (go4_29411 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t58773[] = {K_29400}; call(G.eve3_2801, undefined, t58773, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t58768, uint32_t(6)); });
}
}
return undefined;
}
// function 93020
Value w3477(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29402 = num(c.fn->held_()[0]); const Value st4_29406 = c.fn->held_()[1]; const Value P14_29401 = c.fn->held_()[2]; const Value K_29400 = c.fn->held_()[3]; const Value f3_29405 = c.fn->held_()[4];  Value q2_29407 = c[0]; Value e_29408 = c[1]; 
double x_29409 = ((a2_29402 + 1.44) + (num(e_29408) * 0.46)); bool on13_29410 = equal(st4_29406, e_29408);
(void)({ const Value t58774 = P14_29401; ({ const Value t58775[] = {Value(x_29409), Value(5.53), Value(0.16), (on13_29410 ? ({ const Value t58776 = K_29400; ({ const Value t58777[] = {q2_29407}; invoke(t58776, NM(198), SITE(36540), t58777, uint32_t(1)); }); }) : ({ const Value t58778[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_29405, undefined, t58778, uint32_t(1)); })), Value(false)}; invoke(t58774, NM(215), SITE(36541), t58775, uint32_t(5)); }); });
if (on13_29410) {
(void)({ const Value t58779[] = {K_29400, ({ const Value t58780 = P14_29401; ({ const Value t58781[] = {Value(x_29409)}; invoke(t58780, NM(90), SITE(36542), t58781, uint32_t(1)); }); }), ({ const Value t58782 = P14_29401; ({ const Value t58783[] = {Value(5.53)}; invoke(t58782, NM(207), SITE(36543), t58783, uint32_t(1)); }); }), Value((1.5 * num(get(P14_29401, NM(200), SITE(36544))))), q2_29407, Value((0.25 + (0.4 * num(({ const Value t58784[] = {K_29400}; call(G.eve3_2801, undefined, t58784, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t58779, uint32_t(6)); });
}
return undefined;
}
// rect 97102
Value w3564(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30119 = c[0]; Value y_30120 = c[1]; Value w_30121 = c[2]; Value h4_30122 = c[3]; 
(void)(cur_30047->v = null);
for (Walk t60698(listed({listed({x_30119, y_30120}), listed({add(x_30119, w_30121), y_30120}), listed({add(x_30119, w_30121), add(y_30120, h4_30122)}), listed({x_30119, add(y_30120, h4_30122)})})); t60698.next();) { const Value t60699 = listOf(t60698.now()); Value e_30123 = element(t60699, 0.0); Value g_30124 = element(t60699, 1.0);
(void)f3552(self, e_30123, g_30124, undefined, cur_30047, subs_30046, M7_30045);
}
(void)(cur_30047->v = null);
(void)({ const Value t60700 = get(own8_30044, NM(235), SITE(37513)); ({ const Value t60701[] = {self, x_30119, y_30120, w_30121, h4_30122}; invoke(t60700, NM(280), SITE(37514), t60701, uint32_t(5)); }); });
return undefined;
}
// p0 98486
Value f3646(Value e_30743, Value side7_30738, Value w_30632, Value C4_30634, Value sc_30626, Value m3_30630, Value dir_30631, Value out8_30628) { Globals& G = *now_; 
Value p_30744 = f3635(e_30743, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); Value g_30745 = (less(side7_30738, Value(0.0), 0) ? get(p_30744, NM(1646), SITE(37912)) : get(p_30744, NM(1647), SITE(37913))); Value d_30746 = ({ const Value t61597[] = {e_30743}; call(G.wing_3095, undefined, t61597, uint32_t(1)); }); double h4_30747 = ({ double t61601 = Jmax((-0.1), ({ Value t61599 = ({ Value t61598 = get(p_30744, NM(64), SITE(37914)); f3630(w_30632, t61598, d_30746, get(p_30744, NM(186), SITE(37915)), side7_30738); }); (num(t61599) - num(get(p_30744, NM(186), SITE(37916)))); })); (t61601 + (0.3 * num(({ const Value t61600[] = {e_30743, Value((-G.RUN2_3086)), Value((-13.0))}; call(G.ease_28, undefined, t61600, uint32_t(3)); })))); });
return made(SHAPE(572), {p_30744, Value((num(side7_30738) * num(add(g_30745, d_30746)))), Value(Jmin(h4_30747, (G.TOP5_3087 + 0.75)))});
}
// function 102279
Value w3817(const Call& c) { (void)c;   const Value z_31849 = c.fn->held_()[0]; const double ha_31860 = num(c.fn->held_()[1]); const double hb_31861 = num(c.fn->held_()[2]); const Value a2_31858 = c.fn->held_()[3]; const Value b_31859 = c.fn->held_()[4];  Value v_31872 = c[0]; 
return listed({element(v_31872, 0.0), element(v_31872, 1.0), add(z_31849, f3815(element(v_31872, 0.0), ha_31860, hb_31861, a2_31858, b_31859))});
}
// function 102376
Value w3844(const Call& c) { (void)c;     Value q2_32003 = c[0]; 
return Value((Jround((num(get(q2_32003, NM(611), SITE(39587))) * 2.0)) / 2.0));
}
// inside 106640
Value w4150(const Call& c) { Globals& G = *now_; (void)c;   const double H6_33762 = num(c.fn->held_()[0]); const double k_33760 = num(c.fn->held_()[1]); const double W8_33761 = num(c.fn->held_()[2]); const Value d_33763 = c.fn->held_()[3];  Value y_33794 = c[0]; Value x_33795 = c[1]; Value dir_33796 = c[2]; 
double r_33797 = Jround(((H6_33762 - 2.0) - (num(y_33794) * k_33760)));
if (((r_33797 < 0.0) || (r_33797 >= H6_33762))) {
return x_33795;
}
{ double q2_33798 = 0.0;
for (; (q2_33798 < 18.0); (void)(q2_33798 = (q2_33798 + (1.0 / k_33760)))) {
{
Value i_33799 = ({ const Value t66449[] = {Value(Jround(((num(add(x_33795, Value((num(dir_33796) * q2_33798)))) * k_33760) + 4.0))), Value(0.0), Value((W8_33761 - 1.0))}; call(G.clamp_25, undefined, t66449, uint32_t(3)); });
if (less(element(d_33763, add(Value((r_33797 * W8_33761)), i_33799)), Value(150.0), 1)) {
return add(x_33795, Value((num(dir_33796) * q2_33798)));
}
}
} }
return x_33795;
}
// card3 106879
Value f4188(double z_34026, double r_34027, double dir_34028, double X_34022, double Y_34023, Value put5_33867, Value V3_33866, Value len_33829, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
Value a2_34029 = listed({Value((-X_34022)), Value(0.0), Value(z_34026)}); Value b_34030 = listed({Value(X_34022), Value(0.0), Value(z_34026)}); Value d_34031 = listed({Value(X_34022), Value(Y_34023), Value(z_34026)}); Value e_34032 = listed({Value((-X_34022)), Value(Y_34023), Value(z_34026)}); double m3_34033 = (truthy(r_34027) ? 2.0 : 1.0); Value n3_34035 = listed({Value(0.0), Value(0.0), Value(((dir_34028 > 0.0) ? (-1.0) : 1.0))});
for (Walk t67254(listed({a2_34029, b_34030, d_34031, a2_34029, d_34031, e_34032})); t67254.next();) { Value p_34037 = t67254.now();
(void)f4187(p_34037, f4189(p_34037, dir_34028, r_34027, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825), Value(6.0), Value(m3_34033), n3_34035, V3_33866, len_33829);
}
return undefined;
}
// tex3 107116
Value f4252(Value v_34336, double kS_33831, double S37_33823, double sideY_33832, double TT_33825) { 
return ({ Value t67550 = element(v_34336, 2.0); f4185(t67550, element(v_34336, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
Value w4252(const Call& c) { (void)c; const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]); return Value(f4252(c[0], kS_33831, S37_33823, sideY_33832, TT_33825)); }
// function 107255
Value w4275(const Call& c) { (void)c;   const Value rod2_34069 = c.fn->held_()[0];   
return rod2_34069;
}
// function 108120
Value w4327(const Call& c) { (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value P14_34728 = c.fn->held_()[1];   
return ({ Value t68062; t68062 = ({ const Value t68063 = q2_34722; const Value t68064 = get(t68063, NM(1746), SITE(42098)); if (t68064.none()) goto L68061; ({ const Value t68065[] = {P14_34728}; call(t68064, t68063, t68065, uint32_t(1)); }); }); L68061: t68062; });
}
// ringed 128081
Value f4409(Value p_35154, double x_35155, double y_35156, double r_35157, double f3_35158, Value c2_35159, Value hot3_35160) { Globals& G = *now_; 
Value a2_35161 = ({ const Value t69109[] = {Value((-130.0))}; call(G.rad_3865, undefined, t69109, uint32_t(1)); }); Value b_35162 = ({ const Value t69110[] = {Value(130.0)}; call(G.rad_3865, undefined, t69110, uint32_t(1)); }); Value q2_35163 = ({ const Value t69111[] = {({ const Value t69112[] = {Value((-130.0)), Value(130.0), ({ const Value t69113[] = {Value(f3_35158)}; call(G.clamp13_3863, undefined, t69113, uint32_t(1)); })}; call(G.mix10_3864, undefined, t69112, uint32_t(3)); })}; call(G.rad_3865, undefined, t69111, uint32_t(1)); });
(void)({ const Value t69114 = p_35154; ({ const Value t69115[] = {Value(x_35155), Value(y_35156), Value((r_35157 - 0.35)), Value(0.55), TX(2516), a2_35161, b_35162}; invoke(t69114, NM(313), SITE(42591), t69115, uint32_t(7)); }); });
if ((f3_35158 > 0.003)) {
(void)({ const Value t69116 = p_35154; ({ const Value t69117[] = {Value(x_35155), Value(y_35156), Value((r_35157 - 0.35)), Value(0.55), c2_35159, a2_35161, q2_35163}; invoke(t69116, NM(313), SITE(42592), t69117, uint32_t(7)); }); });
}
double C4_35164 = std::cos(num(q2_35163)); double s2_35165 = std::sin(num(q2_35163));
(void)({ const Value t69118 = p_35154; ({ const Value t69119[] = {hot3_35160, Value(0.5), Value((x_35155 + (C4_35164 * (r_35157 - 1.7)))), Value((y_35156 + (s2_35165 * (r_35157 - 1.7)))), Value((x_35155 + (C4_35164 * r_35157))), Value((y_35156 + (s2_35165 * r_35157)))}; invoke(t69118, NM(204), SITE(42593), t69119, uint32_t(6)); }); });
return undefined;
}
// inset 128837
Value f4411(Value a2_35182, Value e_35183) { 
if (!truthy(e_35183)) {
return a2_35182;
}
Value n3_35184 = lengthOf(a2_35182, SITE(42595));
return ({ const Value t69125 = a2_35182; ({ const Value t69126[] = {Value(function(w4412, "", 2, {a2_35182, n3_35184, e_35183}, 2))}; invoke(t69125, NM(41), SITE(42596), t69126, uint32_t(1)); }); });
}
// calm 135683
Value f4485(Value g_35706, double hold4_35707) { if (missing(hold4_35707)) hold4_35707 = 12.0; 
Value n3_35708 = lengthOf(g_35706, SITE(43216));
if (less(n3_35708, Value(8.0), 0)) {
return g_35706;
}

Value x_35710 = ({ const Value t70177 = global(NM(403), SITE(43217)); ({ const Value t70178[] = {g_35706}; invoke(t70177, NM(80), SITE(43218), t70178, uint32_t(1)); }); }); Value r_35711 = ({ const Value t70179 = f4486(x_35710, n3_35708, hold4_35707); ({ const Value t70180[] = {Value(function(w4487, "", 2, {g_35706}, 2))}; invoke(t70179, NM(41), SITE(43219), t70180, uint32_t(1)); }); }); Value p_35712 = ({ const Value t70181 = global(NM(403), SITE(43220)); ({ const Value t70182[] = {r_35711}; invoke(t70181, NM(80), SITE(43221), t70182, uint32_t(1)); }); });
Value rr2_35713 = ({ const Value t70183 = r_35711; ({ const Value t70184[] = {Value(function(w4488, "", 2, {}, 2)), Value(0.0)}; invoke(t70183, NM(478), SITE(43222), t70184, uint32_t(2)); }); });
{ double k_35724 = 0.0;
for (; ((k_35724 < 120.0) && less(rr2_35713, Value(1e-10), 1)); (k_35724 = (k_35724 + 1.0))) {
{
Value q2_35725 = f4486(p_35712, n3_35708, hold4_35707); double al_35726 = ({ Value t70188 = rr2_35713; (num(t70188) / num(({ const Value t70186 = p_35712; ({ const Value t70187[] = {Value(function(w4489, "", 3, {q2_35725}, 2)), Value(0.0)}; invoke(t70186, NM(478), SITE(43223), t70187, uint32_t(2)); }); }))); });
double s2_35727 = 0.0;
{ double i_35731 = 0.0;
for (; less(Value(i_35731), n3_35708, 0); (i_35731 = (i_35731 + 1.0))) {
{
(void)({ const Value t70190 = x_35710; const Value t70191 = Value(i_35731); const Value t70192 = element(t70190, t70191); const Value t70193 = add(t70192, Value((al_35726 * num(element(p_35712, i_35731))))); put(t70190, t70191, t70193); t70193; });
(void)({ const Value t70194 = r_35711; const Value t70195 = Value(i_35731); const Value t70196 = element(t70194, t70195); const double t70197 = (num(t70196) - (al_35726 * num(element(q2_35725, i_35731)))); put(t70194, t70195, Value(t70197)); t70197; });
(void)(s2_35727 = ({ double t70199 = s2_35727; (t70199 + ({ Value t70198 = element(r_35711, i_35731); (num(t70198) * num(element(r_35711, i_35731))); })); }));
}
} }
{ double i_35732 = 0.0;
for (; less(Value(i_35732), n3_35708, 0); (i_35732 = (i_35732 + 1.0))) {
(void)({ double t70205 = i_35732; ({ const Value t70204 = ({ Value t70203 = element(r_35711, i_35732); add(t70203, Value(({ double t70202 = ({ double t70201 = s2_35727; (t70201 / num(rr2_35713)); }); (t70202 * num(element(p_35712, i_35732))); }))); }); put(p_35712, Value(t70205), t70204); t70204; }); });
} }
(void)(rr2_35713 = Value(s2_35727));
}
} }
Value out8_35714 = Value(array());
{ double i_35733 = 0.0;
for (; less(Value(i_35733), n3_35708, 0); (i_35733 = (i_35733 + 1.0))) {
{
double v_35734 = (({ Value t70208 = element(g_35706, ({ double t70207 = (num(n3_35708) - 1.0); Jmin(t70207, (i_35733 + 1.0)); })); (num(t70208) - num(element(g_35706, Jmax(0.0, (i_35733 - 1.0))))); }) * 5.0); double w_35735 = Jmax(0.0, Jmin(1.0, ((v_35734 - 2.0) / 6.0)));
(void)({ const Value t70209 = out8_35714; ({ const Value t70210[] = {Value(({ Value t70214 = ({ const Value t70211 = element(out8_35714, (i_35733 - 1.0)); !t70211.none() ? t70211 : Value((-1000000000.0)); }); Jmax(num(t70214), num(({ Value t70213 = element(g_35706, i_35733); add(t70213, Value((({ Value t70212 = element(x_35710, i_35733); (num(t70212) - num(element(g_35706, i_35733))); }) * w_35735))); }))); }))}; invoke(t70209, NM(5), SITE(43224), t70210, uint32_t(1)); }); });
}
} }
return out8_35714;
}
// voice 135752
Value f4492(Value car3_35745, Value opt_35746, Value launch_35747, Value pos_35748, Value finish2_35749) { Globals& G = *now_; 
double n3_35750 = ((num(lengthOf(pos_35748, SITE(43231))) - 1.0) * 2.0); Value rpm_35751 = Value(array()); Value gas_35752 = Value(array()); double K_35753 = (30.0 / M_PI); Value start3_35754 = ({ Value t70254 = get(car3_35745, NM(1782), SITE(43232)); add(t70254, Value((num(launch_35747) * ({ Value t70253 = get(car3_35745, NM(1783), SITE(43233)); (num(t70253) - num(get(car3_35745, NM(1782), SITE(43234)))); })))); });
double g_35755 = 0.0; double swap3_35756 = 0.0; double from3_35757 = 0.0;

{ double k_35760 = 0.0;
for (; (k_35760 <= n3_35750); (k_35760 = (k_35760 + 1.0))) {
{
double v_35761 = Jmax(0.0, f4493(k_35760, pos_35748)); Value gone2_35762 = ({ const Value t70256[] = {pos_35748, Value((k_35760 / 2.0))}; call(G.at10_4118, undefined, t70256, uint32_t(2)); }); bool past_35763 = less(gone2_35762, finish2_35749, 3);
double r_35764 = ((v_35761 * num(({ Value t70257 = get(car3_35745, NM(1784), SITE(43235)); element(t70257, g_35755); }))) * K_35753);
if ((((!past_35763 && ({ double t70258 = g_35755; (t70258 < (num(lengthOf(get(car3_35745, NM(1784), SITE(43236)), SITE(43237))) - 1.0)); })) && ({ double t70260 = r_35764; less(Value(t70260), ({ const Value t70259 = element(opt_35746, g_35755); truthy(t70259) ? t70259 : Value((num(get(car3_35745, NM(1783), SITE(43238))) * 0.97)); }), 1); })) && !truthy(swap3_35756))) {
{
(void)(from3_35757 = r_35764);
(g_35755 = (g_35755 + 1.0));
(void)(swap3_35756 = Jmax(2.0, Jround((num(add(get(car3_35745, NM(208), SITE(43239)), Value(0.1))) * 20.0))));
(void)(r_35764 = ((v_35761 * num(({ Value t70261 = get(car3_35745, NM(1784), SITE(43240)); element(t70261, g_35755); }))) * K_35753));
}
}
if (((past_35763 && (g_35755 > 0.0)) && ({ double t70262 = r_35764; (t70262 < (num(get(car3_35745, NM(1783), SITE(43241))) * 0.35)); }))) {
{
(g_35755 = (g_35755 - 1.0));
(void)(r_35764 = ((v_35761 * num(({ Value t70263 = get(car3_35745, NM(1784), SITE(43242)); element(t70263, g_35755); }))) * K_35753));
}
}
if (truthy(swap3_35756)) {
{
double left_35765 = ({ double t70264 = swap3_35756; (t70264 / Jmax(2.0, Jround((num(add(get(car3_35745, NM(208), SITE(43243)), Value(0.1))) * 20.0)))); });
(void)(r_35764 = ({ double t70266 = r_35764; (t70266 + ((({ double t70265 = from3_35757; (t70265 - r_35764); }) * left_35765) * 0.8)); }));
(swap3_35756 = (swap3_35756 - 1.0));
(void)({ const Value t70267 = gas_35752; ({ const Value t70268[] = {Value(0.05)}; invoke(t70267, NM(5), SITE(43244), t70268, uint32_t(1)); }); });
}
} else {
(void)({ const Value t70269 = gas_35752; ({ const Value t70270[] = {Value((past_35763 ? 0.0 : 1.0))}; invoke(t70269, NM(5), SITE(43245), t70270, uint32_t(1)); }); });
}
if (((g_35755 == 0.0) && !past_35763)) {
(void)(r_35764 = ({ double t70271 = r_35764; Jmax(t70271, (num(start3_35754) * Jmax(0.8, (1.0 - (k_35760 * 0.01))))); }));
}
(void)({ const Value t70272 = rpm_35751; ({ const Value t70273[] = {Value(({ Value t70274 = get(car3_35745, NM(1782), SITE(43246)); Jmax(num(t70274), r_35764); }))}; invoke(t70272, NM(5), SITE(43247), t70273, uint32_t(1)); }); });
}
} }
return made(SHAPE(654), {rpm_35751, gas_35752});
}
// real2 143345
Value w4523(const Call& c) { Globals& G = *now_; (void)c;     Value lists_35926 = restArgs(c, 0); 
if (G.REAL_4319) {
{
for (Walk t70576(({ const Value t70577 = lists_35926; invoke(t70577, NM(618), SITE(43435), nullptr, uint32_t(0)); })); t70576.next();) { Value c2_35927 = t70576.now();
if (truthy(({ Value t70578 = G.NAMES11_4320; element(t70578, get(c2_35927, NM(92), SITE(43436))); }))) {
{
for (Walk t70579(listed({get(c2_35927, NM(450), SITE(43437)), get(c2_35927, NM(1150), SITE(43438))})); t70579.next();) { Value v_35928 = t70579.now();
if (truthy(v_35928)) {
(void)({ const Value t70581 = ({ Value t70580 = G.NAMES11_4320; element(t70580, get(c2_35927, NM(92), SITE(43439))); }); set(v_35928, NM(18), t70581, SITE(43440)); t70581; });
}
}
}
}
}
}
}
return undefined;
}
// function 144354
Value w4690(const Call& c) { (void)c;   const Value s2_36498 = c.fn->held_()[0]; const Value now3_36500 = c.fn->held_()[1];  Value id_36505 = c[0]; 
return Value(less(get(element(get(s2_36498, NM(1877), SITE(44864)), id_36505), NM(904), SITE(44865)), now3_36500, 2));
}
// function 144512
Value w4709(const Call& c) { (void)c;     Value x_36569 = c[0]; 
return get(x_36569, NM(1975), SITE(45113));
}
// eventInfo 145646
Value f4749(Value s2_36717, Value key7_36718) { Globals& G = *now_; 
const Value t72729 = listOf(({ const Value t72727 = key7_36718; ({ const Value t72728[] = {TX(103)}; invoke(t72727, NM(45), SITE(45474), t72728, uint32_t(1)); }); })); Value k_36719 = element(t72729, 0.0); Value x_36720 = element(t72729, 1.0); Value q2_36721 = made(SHAPE(745), {key7_36718, k_36719});
if (equal(k_36719, TX(3012))) {
return ({ Obj* t72730 = object(8); copyInto(t72730, q2_36721); t72730->put(NM(18), (equal(x_36720, TX(3020)) ? TX(3018) : TX(3019))); t72730->put(NM(231), TX(3021)); t72730->put(NM(1917), Value(G.FRIDAY_4381)); t72730->put(NM(1320), Value(2.0)); t72730->put(NM(1993), Value(6.0)); t72730->put(NM(942), Value(0.0)); t72730->put(NM(60), (equal(x_36720, TX(3020)) ? TX(3022) : TX(3023))); Value{t72730}; });
}
if (equal(k_36719, TX(518))) {
{
Value c2_36722 = element(G.CLASSES_4370, x_36720);
return ({ Obj* t72731 = object(15); copyInto(t72731, q2_36721); t72731->put(NM(1960), x_36720); t72731->put(NM(18), glue({TX(3024), Value((num(get(s2_36717, NM(1826), SITE(45475))) / 2.0)), TX(2701), get(c2_36722, NM(18), SITE(45476))})); t72731->put(NM(231), TX(3016)); t72731->put(NM(1917), get(c2_36722, NM(1917), SITE(45477))); t72731->put(NM(1994), get(c2_36722, NM(1994), SITE(45478))); t72731->put(NM(1918), get(c2_36722, NM(1918), SITE(45479))); t72731->put(NM(1320), Value(2.0)); t72731->put(NM(1993), Value(1.0)); t72731->put(NM(942), Value(4.0)); t72731->put(NM(1955), Value(true)); t72731->put(NM(1035), get(c2_36722, NM(1035), SITE(45480))); t72731->put(NM(600), get(c2_36722, NM(600), SITE(45481))); t72731->put(NM(616), get(c2_36722, NM(616), SITE(45482))); t72731->put(NM(60), glue({TX(3025), (less(get(c2_36722, NM(1035), SITE(45484)), Value(8.0), 0) ? TX(26) : add(({ const Value t72732[] = {get(c2_36722, NM(1035), SITE(45483))}; call(G.sec4_4335, undefined, t72732, uint32_t(1)); }), TX(3026))), (less(get(c2_36722, NM(600), SITE(45487)), Value(25.0), 0) ? ({ Value t72734 = add((less(get(c2_36722, NM(1035), SITE(45485)), Value(8.0), 0) ? TX(26) : TX(2701)), TX(3027)); add(t72734, ({ const Value t72733[] = {get(c2_36722, NM(600), SITE(45486))}; call(G.sec4_4335, undefined, t72733, uint32_t(1)); })); }) : TX(26)), TX(2645)})); Value{t72731}; });
}
}
if (equal(k_36719, TX(2949))) {
{
Value g_36723 = element(G.GROUPS2_4372, x_36720);
return ({ Obj* t72735 = object(13); copyInto(t72735, q2_36721); t72735->put(NM(1995), x_36720); t72735->put(NM(18), glue({TX(3028), get(g_36723, NM(18), SITE(45488))})); t72735->put(NM(231), TX(3016)); t72735->put(NM(1917), get(g_36723, NM(1917), SITE(45489))); t72735->put(NM(1918), get(g_36723, NM(1918), SITE(45490))); t72735->put(NM(1320), Value(2.0)); t72735->put(NM(1993), Value(1.0)); t72735->put(NM(942), Value(3.0)); t72735->put(NM(1375), get(g_36723, NM(1375), SITE(45491))); t72735->put(NM(1699), Value(true)); t72735->put(NM(616), get(g_36723, NM(616), SITE(45492))); t72735->put(NM(60), (equal(x_36720, TX(3031)) ? TX(3029) : glue({TX(3030), ({ const Value t72736[] = {Value((num(({ const Value t72737 = global(NM(39), SITE(45493)); ({ Arr* t72738 = array(1); spread(t72738, ({ const Value t72739 = get(g_36723, NM(1375), SITE(45494)); ({ const Value t72740[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t72739, NM(41), SITE(45495), t72740, uint32_t(1)); }); })); const Value t72738r = invoke(t72737, NM(259), SITE(45496), t72738->a, uint32_t(t72738->n)); keep(t72738); t72738r; }); })) * 0.985))}; call(G.sec4_4335, undefined, t72736, uint32_t(1)); }), TX(2645)}))); Value{t72735}; });
}
}
if (equal(k_36719, TX(3011))) {
return ({ Obj* t72741 = object(13); copyInto(t72741, q2_36721); t72741->put(NM(9), TX(2820)); t72741->put(NM(18), TX(3032)); t72741->put(NM(231), TX(3016)); t72741->put(NM(1917), Value(25.0)); t72741->put(NM(1918), listed({Value(200.0), Value(50.0), Value(0.0)})); t72741->put(NM(1320), Value(0.0)); t72741->put(NM(1993), Value(1.0)); t72741->put(NM(942), Value(2.0)); t72741->put(NM(1955), Value(true)); t72741->put(NM(59), Value(true)); t72741->put(NM(616), Value(3.0)); t72741->put(NM(60), TX(3033)); Value{t72741}; });
}
if (equal(k_36719, TX(2820))) {
return ({ Obj* t72742 = object(12); copyInto(t72742, q2_36721); t72742->put(NM(18), TX(3034)); t72742->put(NM(231), TX(3016)); t72742->put(NM(1917), Value(50.0)); t72742->put(NM(1918), listed({Value(1000.0), Value(350.0), Value(140.0)})); t72742->put(NM(1320), Value(0.0)); t72742->put(NM(1993), Value(0.0)); t72742->put(NM(942), Value(3.0)); t72742->put(NM(1955), Value(true)); t72742->put(NM(1305), Value(true)); t72742->put(NM(616), Value(5.0)); t72742->put(NM(60), TX(3035)); Value{t72742}; });
}
if (truthy(({ const bool t72743 = equal(k_36719, TX(3036)); !t72743 ? Value(t72743) : x_36720; }))) {
return ({ Obj* t72744 = object(14); copyInto(t72744, q2_36721); t72744->put(NM(18), TX(3037)); t72744->put(NM(231), TX(3016)); t72744->put(NM(1917), Value(600.0)); t72744->put(NM(1994), Value(150.0)); t72744->put(NM(1918), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t72744->put(NM(1320), Value(2.0)); t72744->put(NM(1993), Value(1.0)); t72744->put(NM(942), Value(6.0)); t72744->put(NM(1955), Value(true)); t72744->put(NM(1417), Value(0.62)); t72744->put(NM(616), Value(25.0)); t72744->put(NM(1996), Value(200.0)); t72744->put(NM(60), TX(3038)); Value{t72744}; });
}
if (equal(k_36719, TX(3036))) {
return ({ Obj* t72745 = object(14); copyInto(t72745, q2_36721); t72745->put(NM(18), TX(3039)); t72745->put(NM(231), TX(3016)); t72745->put(NM(1917), Value(250.0)); t72745->put(NM(1994), Value(75.0)); t72745->put(NM(1918), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t72745->put(NM(1320), Value(2.0)); t72745->put(NM(1993), Value(1.0)); t72745->put(NM(942), Value(5.0)); t72745->put(NM(1955), Value(true)); t72745->put(NM(1417), Value(0.8)); t72745->put(NM(616), Value(12.0)); t72745->put(NM(1996), Value(120.0)); t72745->put(NM(60), TX(3040)); Value{t72745}; });
}
if (equal(k_36719, TX(2409))) {
{
Value w_36725 = ({ Value t72747; t72747 = ({ const Value t72748 = element(G.LAND_4460, x_36720); if (t72748.none()) goto L72746; get(t72748, NM(1430), SITE(45497)); }); L72746: t72747; });
return ({ const Value t72760 = w_36725; !truthy(t72760) ? t72760 : ({ Obj* t72749 = object(17); copyInto(t72749, q2_36721); t72749->put(NM(9), TX(3036)); t72749->put(NM(1430), x_36720); t72749->put(NM(342), ({ const Value t72750 = get(w_36725, NM(342), SITE(45498)); truthy(t72750) ? t72750 : TX(26); })); t72749->put(NM(18), get(w_36725, NM(18), SITE(45499))); t72749->put(NM(231), TX(3016)); t72749->put(NM(1917), get(w_36725, NM(1917), SITE(45500))); t72749->put(NM(1918), ({ const Value t72752 = ({ Arr* t72751 = array(2); spread(t72751, get(w_36725, NM(1918), SITE(45501))); t72751->push(Value(0.0)); Value{t72751}; }); ({ const Value t72753[] = {Value(0.0), Value(5.0)}; invoke(t72752, NM(197), SITE(45502), t72753, uint32_t(2)); }); })); t72749->put(NM(1320), get(w_36725, NM(1320), SITE(45503))); t72749->put(NM(1993), Value(1.0)); t72749->put(NM(942), Value(4.0)); t72749->put(NM(1955), Value(true)); t72749->put(NM(1417), Value(0.95)); t72749->put(NM(616), Value(8.0)); t72749->put(NM(1479), get(w_36725, NM(1479), SITE(45504))); t72749->put(NM(1996), ({ const Value t72754[] = {Value((80.0 + (num(get(w_36725, NM(1479), SITE(45505))) * 0.45)))}; call(G.round52_4334, undefined, t72754, uint32_t(1)); })); t72749->put(NM(60), glue({get(w_36725, NM(60), SITE(45506)), TX(190), (equal(x_36720, G.here_4478) ? glue({get(w_36725, NM(1479), SITE(45507)), TX(3041)}) : (truthy(({ const Value t72759 = ({ const Value t72755 = listed({TX(12), TX(19)}); ({ const Value t72756[] = {x_36720}; invoke(t72755, NM(249), SITE(45512), t72756, uint32_t(1)); }); }); !truthy(t72759) ? t72759 : ({ const Value t72757 = listed({TX(12), TX(19)}); ({ const Value t72758[] = {G.here_4478}; invoke(t72757, NM(249), SITE(45513), t72758, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4460, x_36720), NM(18), SITE(45508)), TX(2701), get(w_36725, NM(1479), SITE(45509)), TX(3041)}) : glue({get(element(G.LAND_4460, x_36720), NM(18), SITE(45510)), TX(3042), get(w_36725, NM(1479), SITE(45511)), TX(1816)}))), TX(2645)})); Value{t72749}; }); });
}
}
if (equal(k_36719, TX(3010))) {
return ({ Obj* t72761 = object(9); copyInto(t72761, q2_36721); t72761->put(NM(18), TX(3043)); t72761->put(NM(231), TX(3016)); t72761->put(NM(1917), Value(150.0)); t72761->put(NM(1320), Value(num(x_36720))); t72761->put(NM(1993), Value(0.0)); t72761->put(NM(942), Value(0.0)); t72761->put(NM(1432), Value(2.0)); t72761->put(NM(60), glue({TX(3044), ({ Value t72762 = listed({TX(26), TX(26), TX(26), TX(3045), TX(3046)}); element(t72762, num(x_36720)); }), TX(3047)})); Value{t72761}; });
}
if (equal(k_36719, TX(2958))) {
return ({ Obj* t72763 = object(12); copyInto(t72763, q2_36721); t72763->put(NM(18), (truthy(({ const Value t72769 = ({ const Value t72764 = G.GROUPC_4516; ({ const Value t72765[] = {Value(num(x_36720))}; invoke(t72764, NM(249), SITE(45514), t72765, uint32_t(1)); }); }); !truthy(t72769) ? t72769 : ({ const Value t72766 = G.GROUPC_4516; ({ const Value t72767[] = {({ const Value t72768[] = {Value(num(x_36720))}; call(G.foeOf_4517, undefined, t72768, uint32_t(1)); })}; invoke(t72766, NM(249), SITE(45515), t72767, uint32_t(1)); }); }); })) ? TX(3048) : TX(3049))); t72763->put(NM(231), TX(3016)); t72763->put(NM(1917), Value(0.0)); t72763->put(NM(1320), Value(2.0)); t72763->put(NM(1993), Value(1.0)); t72763->put(NM(942), Value(1.0)); t72763->put(NM(1699), Value(true)); t72763->put(NM(890), Value(num(x_36720))); t72763->put(NM(1918), listed({Value(2000.0), Value(1000.0)})); t72763->put(NM(616), Value(8.0)); t72763->put(NM(60), glue({TX(3050), ({ const Value t72770[] = {Value(num(x_36720))}; call(G.carName_4350, undefined, t72770, uint32_t(1)); }), TX(3051), ({ const Value t72771[] = {({ const Value t72772[] = {Value(num(x_36720))}; call(G.foeOf_4517, undefined, t72772, uint32_t(1)); })}; call(G.carName_4350, undefined, t72771, uint32_t(1)); }), TX(3052)})); Value{t72763}; });
}
if (equal(k_36719, TX(3013))) {
{
Value g_36726 = ({ Value t72773 = get(s2_36717, NM(1861), SITE(45516)); element(t72773, num(x_36720)); });
if (!truthy(g_36726)) {
return null;
}
return ({ Obj* t72774 = object(10); copyInto(t72774, q2_36721); t72774->put(NM(18), glue({TX(3053), get(({ Value t72775 = G.RIVALS_4387; element(t72775, get(g_36726, NM(1718), SITE(45517))); }), NM(97), SITE(45518))})); t72774->put(NM(231), TX(3021)); t72774->put(NM(1917), Value(0.0)); t72774->put(NM(1320), get(g_36726, NM(1320), SITE(45519))); t72774->put(NM(1993), Value(0.0)); t72774->put(NM(942), Value(1.0)); t72774->put(NM(201), g_36726); t72774->put(NM(1699), Value(true)); t72774->put(NM(60), (truthy(get(g_36726, NM(786), SITE(45521))) ? TX(3054) : glue({({ const Value t72776[] = {get(g_36726, NM(1969), SITE(45520))}; call(G.money_4333, undefined, t72776, uint32_t(1)); }), TX(3055)}))); Value{t72774}; });
}
}
return null;
}
// simOf 145893
Value f4782(Value s2_36819, Value car3_36820) { Globals& G = *now_; 
Value c2_36821 = ({ Value t73176 = G.CARS4_4344; element(t73176, get(car3_36820, NM(92), SITE(45920))); }); Value t_36822 = ({ Value t73177 = G.TYRES2_4358; element(t73177, get(get(car3_36820, NM(1664), SITE(45921)), NM(9), SITE(45922))); }); Value o_36823 = ({ Value t73182 = G.TYRES2_4358; element(t73182, ({ const Value t73181 = ({ Value t73179; t73179 = ({ const Value t73180 = c2_36821; if (t73180.none()) goto L73178; get(t73180, NM(74), SITE(45923)); }); L73178: t73179; }); truthy(t73181) ? t73181 : TX(2821); })); }); Value f3_36824 = get(car3_36820, NM(1838), SITE(45924));
return made(SHAPE(756), {get(car3_36820, NM(92), SITE(45925)), ({ const Value t73183[] = {get(car3_36820, NM(92), SITE(45926)), ({ const Value t73190 = ({ const Value t73187 = get(car3_36820, NM(1878), SITE(45927)); truthy(t73187) ? t73187 : ({ Value t73185; t73185 = ({ const Value t73186 = get(s2_36819, NM(1934), SITE(45928)); if (t73186.none()) goto L73184; get(t73186, NM(14), SITE(45929)); }); L73184: t73185; }); }); truthy(t73190) ? t73190 : Value(!truthy(({ const Value t73188 = get(s2_36819, NM(1375), SITE(45930)); ({ const Value t73189[] = {Value(function(w4783, "", 1, {car3_36820}, 2))}; invoke(t73188, NM(8), SITE(45931), t73189, uint32_t(1)); }); }))); })}; call(G.ours2_4353, undefined, t73183, uint32_t(2)); }), ({ const Value t73191[] = {car3_36820}; call(G.coatOf_4413, undefined, t73191, uint32_t(1)); }), ({ const Value t73192[] = {car3_36820}; call(G.hornOf_4443, undefined, t73192, uint32_t(1)); }), ({ const Value t73193 = get(car3_36820, NM(420), SITE(45932)); !t73193.none() ? t73193 : null; }), Value(Jround(num(get(car3_36820, NM(1817), SITE(45933))))), Value(Jround(num(get(car3_36820, NM(1837), SITE(45934))))), Value((less(get(car3_36820, NM(1847), SITE(45935)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_36820, NM(1664), SITE(45936)), NM(37), SITE(45937))))), Value(Jround(num(get(car3_36820, NM(1845), SITE(45938))))), ({ const Value t73194[] = {Value(({ double t73202 = ({ double t73197 = (1.0 - (0.06 * (1.0 - (num(get(car3_36820, NM(1817), SITE(45939))) / 100.0)))); (t73197 * num(({ const Value t73195 = f3_36824; ({ const Value t73196[] = {Value(function(w4784, "", 2, {}, 2)), Value(1.0)}; invoke(t73195, NM(478), SITE(45940), t73196, uint32_t(2)); }); }))); }); (t73202 / Jpow(({ Value t73201 = ({ const Value t73198[] = {car3_36820}; call(G.mixPace_4418, undefined, t73198, uint32_t(1)); }); (num(t73201) * (1.0 - ({ double t73200 = G.TRIM2_4450; (t73200 * num(({ const Value t73199 = get(car3_36820, NM(1037), SITE(45941)); truthy(t73199) ? t73199 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4331, undefined, t73194, uint32_t(1)); }), Value((truthy(({ const Value t73203[] = {car3_36820, TX(2600)}; call(G.has6_4405, undefined, t73203, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_36820, NM(1845), SITE(45942)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_36820, NM(562), SITE(45947))) ? (truthy(get(get(car3_36820, NM(562), SITE(45945)), NM(1196), SITE(45946))) ? get(get(car3_36820, NM(562), SITE(45943)), NM(117), SITE(45944)) : TX(3100)) : TX(3101)), ({ const Value t73204[] = {Value(({ double t73207 = ({ double t73206 = ({ Value t73205 = get(t_36822, NM(623), SITE(45948)); (num(t73205) / num(get(o_36823, NM(623), SITE(45949)))); }); (t73206 * (less(get(get(car3_36820, NM(1664), SITE(45950)), NM(37), SITE(45951)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t73207 * (truthy(get(get(car3_36820, NM(511), SITE(45952)), NM(271), SITE(45953))) ? 1.06 : 1.0)); }))}; call(G.r3_4331, undefined, t73204, uint32_t(1)); }), Value((less(get(get(car3_36820, NM(1664), SITE(45954)), NM(37), SITE(45955)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t73216 = get(get(car3_36820, NM(1664), SITE(45959)), NM(9), SITE(45960)); equal(t73216, ({ const Value t73215 = ({ Value t73213; t73213 = ({ const Value t73214 = c2_36821; if (t73214.none()) goto L73212; get(t73214, NM(74), SITE(45961)); }); L73212: t73213; }); truthy(t73215) ? t73215 : TX(2821); })); }) ? Value(0.0) : ({ Value t73211 = made(SHAPE(757), {Value((equal(({ Value t73209; t73209 = ({ const Value t73210 = c2_36821; if (t73210.none()) goto L73208; get(t73210, NM(74), SITE(45956)); }); L73208: t73209; }), TX(2808)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t73211, get(get(car3_36820, NM(1664), SITE(45957)), NM(9), SITE(45958))); })), Value((truthy(get(get(car3_36820, NM(511), SITE(45962)), NM(271), SITE(45963))) ? 1.2 : 1.0)), ({ const Value t73217[] = {Value(({ double t73219 = ({ Value t73218 = get(t_36822, NM(38), SITE(45964)); (num(t73218) / num(get(o_36823, NM(38), SITE(45965)))); }); (t73219 * (truthy(get(get(car3_36820, NM(511), SITE(45966)), NM(271), SITE(45967))) ? 0.98 : 1.0)); }))}; call(G.r3_4331, undefined, t73217, uint32_t(1)); }), get(t_36822, NM(488), SITE(45968)), ({ const Value t73220 = f3_36824; ({ const Value t73221[] = {Value(function(w4785, "", 1, {}, 2))}; invoke(t73220, NM(41), SITE(45969), t73221, uint32_t(1)); }); }), ({ const Value t73222[] = {car3_36820}; call(G.setting_4420, undefined, t73222, uint32_t(1)); }), ({ Obj* t73223 = object(4); t73223->put(NM(1953), Value(0.0)); t73223->put(NM(1840), Value(1.0)); copyInto(t73223, get(car3_36820, NM(162), SITE(45970))); copyInto(t73223, (less(get(car3_36820, NM(654), SITE(45971)), Value(0.0), 1) ? Value(object()) : made(SHAPE(758), {Value(0.0)}))); Value{t73223}; }), ({ Value t73224 = made(SHAPE(759), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t73224, get(get(car3_36820, NM(1664), SITE(45972)), NM(9), SITE(45973))); }), made(SHAPE(760), {Value((truthy(({ const Value t73225[] = {car3_36820, TX(2820)}; call(G.has6_4405, undefined, t73225, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_36820, NM(1817), SITE(45974)))) : Jround(num(get(car3_36820, NM(1817), SITE(45975))))))}), ({ const Value t73226[] = {car3_36820}; call(G.tuneLimits_4526, undefined, t73226, uint32_t(1)); })});
}
Value w4782(const Call& c) { (void)c;  return Value(f4782(c[0], c[1])); }
// function 147437
Value w4896(const Call& c) { (void)c;     Value p2_37240 = c[0]; 
return f1717(p2_37240, Value(22.0), made(SHAPE(792), {Value(0.0)}));
}
// function 147618
Value w4931(const Call& c) { (void)c;     Value p2_37345 = c[0]; 
(void)({ const Value t75046 = p2_37345; ({ const Value t75047[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t75046, NM(289), SITE(47642), t75047, uint32_t(3)); }); });
(void)({ const Value t75048 = p2_37345; ({ const Value t75049[] = {Value(0.32), Value(0.0), Value(function(w4932, "", 1, {}, 2))}; invoke(t75048, NM(410), SITE(47643), t75049, uint32_t(3)); }); });
return undefined;
}
// at 148474
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37550 = num(c.fn->held_()[0]); const double y12_37551 = num(c.fn->held_()[1]); const Value c2_37544 = c.fn->held_()[2]; const Value x_37552 = c.fn->held_()[3]; const double d_37549 = num(c.fn->held_()[4]); const Value X_37548 = c.fn->held_()[5]; const Value up6_37547 = c.fn->held_()[6]; const Value G15_37546 = c.fn->held_()[7]; const bool clu_37553 = truthy(c.fn->held_()[8]);  Value t_37555 = c[0]; 
double v_37556 = ({ Value t75478 = ({ const Value t75474[] = {t_37555, Value(0.85), Value(1.9)}; call(G.S16_4620, undefined, t75474, uint32_t(3)); }); (num(t75478) * ({ double t75477 = (1.0 - (0.5 * num(({ const Value t75475[] = {t_37555, Value(3.34), Value(3.66)}; call(G.S16_4620, undefined, t75475, uint32_t(3)); })))); (t75477 - (0.5 * num(({ const Value t75476[] = {t_37555, Value(3.78), Value(4.12)}; call(G.S16_4620, undefined, t75476, uint32_t(3)); })))); })); }); Value y_37557 = ({ const Value t75479[] = {Value(y02_37550), Value(y12_37551), Value(v_37556)}; call(G.mix21_4617, undefined, t75479, uint32_t(3)); }); Value show3_37558 = ({ const Value t75480[] = {t_37555, Value(1.95), Value(3.25)}; call(G.on3_4621, undefined, t75480, uint32_t(3)); }); Value m3_37559 = ({ const Value t75481[] = {t_37555, get(c2_37544, NM(889), SITE(47953)), x_37552, Value(d_37549), made(SHAPE(98), {((less(t_37555, Value(0.85), 0) || less(t_37555, Value(4.2), 1)) ? TX(3677) : ({ 0.0; undefined; }))})}; call(G.lies2_4627, undefined, t75481, uint32_t(5)); }); Value hx7_37560 = add(X_37548, Value((d_37549 * 0.2))); double hy2_37561 = 0.5;
if (truthy(show3_37558)) {
(void)({ const Value t75482[] = {m3_37559, Value((num(x_37552) - (d_37549 * 0.5))), Value((G.LIE_4622 + 0.34)), Value(1.0)}; call(G.reach5_4623, undefined, t75482, uint32_t(4)); });
} else {
if ((less(t_37555, Value(0.85), 0) || less(t_37555, Value(4.2), 1))) {
(void)({ const Value t75483[] = {m3_37559, add(X_37548, Value((d_37549 * 0.12))), Value(((y02_37550 + 0.06) + (0.03 * num(({ const Value t75484[] = {t_37555, Value((less(t_37555, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4608, undefined, t75484, uint32_t(2)); })))))}; call(G.reach5_4623, undefined, t75483, uint32_t(3)); });
} else {
(void)({ const Value t75485[] = {m3_37559, add(X_37548, Value((d_37549 * 0.22))), Value(({ Value t75486 = add(y_37557, Value(0.2)); Jmin(num(t75486), (G.LIE_4622 + 0.42)); })), Value(1.0)}; call(G.reach5_4623, undefined, t75485, uint32_t(4)); });
}
}
return made(SHAPE(806), {made(SHAPE(241), {up6_37547}), listed({m3_37559}), listed({({ const Value t75487[] = {x_37552, Value(d_37549)}; call(G.board7_4624, undefined, t75487, uint32_t(2)); })}), listed({Value(function(w4985, "", 1, {X_37548, y_37557, Value(v_37556), Value(d_37549), G15_37546, show3_37558, x_37552, Value(clu_37553), t_37555}, 2))})});
}
// function 149374
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37839 = c.fn->held_()[0]; const Value s2_37838 = c.fn->held_()[1]; const Value r_37847 = c.fn->held_()[2];  Value p2_37848 = c[0]; 
return ({ const Value t76165 = p2_37848; ({ const Value t76166[] = {Value(0.0), Value((-0.004)), Value(function(w5073, "", 1, {t_37839, s2_37838}, 2)), ({ const Value t76167[] = {r_37847, Value((-0.3)), Value(0.3)}; call(G.clamp35_4631, undefined, t76167, uint32_t(3)); })}; invoke(t76165, NM(410), SITE(48310), t76166, uint32_t(4)); }); });
}
// function 149867
Value w5120(const Call& c) { (void)c;   const double W8_37975 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const Value D9_37961 = c.fn->held_()[2];  Value p2_38042 = c[0]; 
(void)({ const Value t76681 = p2_38042; ({ const Value t76682[] = {Value((-0.7)), Value(0.0), Value((W8_37975 + 1.4)), Value(2.62), ({ const Value t76683[] = {get(D9_37961, NM(317), SITE(48584))}; call(dim10_37963, undefined, t76683, uint32_t(1)); })}; invoke(t76681, NM(108), SITE(48585), t76682, uint32_t(5)); }); });
(void)({ const Value t76684 = p2_38042; ({ const Value t76685[] = {Value((-0.8)), Value(2.62), Value((W8_37975 + 1.6)), Value(0.14), ({ const Value t76686[] = {TX(3872)}; call(dim10_37963, undefined, t76686, uint32_t(1)); })}; invoke(t76684, NM(108), SITE(48586), t76685, uint32_t(5)); }); });
for (Walk t76687(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t76687.next();) { const Value t76688 = listOf(t76687.now()); Value n3_38043 = element(t76688, 0.0); Value a2_38044 = element(t76688, 1.0);
{
(void)({ const Value t76689 = p2_38042; ({ const Value t76690[] = {Value((num(a2_38044) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t76691[] = {TX(3873)}; call(dim10_37963, undefined, t76691, uint32_t(1)); })}; invoke(t76689, NM(108), SITE(48587), t76690, uint32_t(5)); }); });
(void)({ const Value t76692 = p2_38042; ({ const Value t76693[] = {a2_38044, Value(0.02), Value(1.66), Value(2.03), ({ const Value t76694[] = {element(listed({TX(3874), get(D9_37961, NM(839), SITE(48588)), TX(3875)}), n3_38043)}; call(dim10_37963, undefined, t76694, uint32_t(1)); })}; invoke(t76692, NM(108), SITE(48589), t76693, uint32_t(5)); }); });
{ double y_38045 = 0.16;
for (; (y_38045 < 2.0); (void)(y_38045 = (y_38045 + 0.16))) {
(void)({ const Value t76696 = p2_38042; ({ const Value t76697[] = {listed({listed({a2_38044, Value(y_38045)}), listed({add(a2_38044, Value(1.66)), Value(y_38045)})}), TX(3876), Value(0.012)}; invoke(t76696, NM(168), SITE(48590), t76697, uint32_t(3)); }); });
} }
(void)({ const Value t76698 = p2_38042; ({ const Value t76699[] = {add(a2_38044, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t76700[] = {TX(1643)}; call(dim10_37963, undefined, t76700, uint32_t(1)); })}; invoke(t76698, NM(108), SITE(48591), t76699, uint32_t(5)); }); });
if (!equal(n3_38043, Value(1.0))) {
(void)({ const Value t76701 = p2_38042; ({ const Value t76702[] = {Value(toStr(add(Value(16.0), n3_38043))), add(a2_38044, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t76703[] = {TX(3877)}; call(dim10_37963, undefined, t76703, uint32_t(1)); })}; invoke(t76701, NM(104), SITE(48592), t76702, uint32_t(5)); }); });
}
}
}
(void)({ const Value t76704 = p2_38042; ({ const Value t76705[] = {TX(3878), Value(2.4), Value(1.62), Value(0.1), ({ const Value t76706[] = {TX(3877)}; call(dim10_37963, undefined, t76706, uint32_t(1)); })}; invoke(t76704, NM(104), SITE(48593), t76705, uint32_t(5)); }); });
(void)({ const Value t76707 = p2_38042; ({ const Value t76708[] = {TX(3879), Value(2.4), Value(1.5), Value(0.1), ({ const Value t76709[] = {TX(3880)}; call(dim10_37963, undefined, t76709, uint32_t(1)); })}; invoke(t76707, NM(104), SITE(48594), t76708, uint32_t(5)); }); });
return undefined;
}
// function 150557
Value w5150(const Call& c) { (void)c;     Value p2_38159 = c[0]; 
(void)({ const Value t77199 = p2_38159; ({ const Value t77200[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3980), Value(0.02)}; invoke(t77199, NM(223), SITE(48841), t77200, uint32_t(3)); }); });
(void)({ const Value t77201 = p2_38159; ({ const Value t77202[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3981)}; invoke(t77201, NM(94), SITE(48842), t77202, uint32_t(4)); }); });
(void)({ const Value t77203 = p2_38159; ({ const Value t77204[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3982), Value(0.005)}; invoke(t77203, NM(168), SITE(48843), t77204, uint32_t(3)); }); });
return undefined;
}
// function 150940
Value w5200(const Call& c) { (void)c;     Value p2_38250 = c[0]; 
(void)({ const Value t77493 = p2_38250; ({ const Value t77494[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4007)}; invoke(t77493, NM(108), SITE(49013), t77494, uint32_t(5)); }); });
(void)({ const Value t77495 = p2_38250; ({ const Value t77496[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4061), Value(0.0)}; invoke(t77495, NM(108), SITE(49014), t77496, uint32_t(6)); }); });
(void)({ const Value t77497 = listed({listed({TX(3577), Value(0.1), TX(4062)}), listed({TX(4063), Value(0.2), TX(4064)}), listed({TX(4065), Value(0.3), TX(3825)})}); ({ const Value t77498[] = {Value(function(w5201, "", 1, {p2_38250}, 2))}; invoke(t77497, NM(12), SITE(49015), t77498, uint32_t(1)); }); });
(void)({ const Value t77499 = p2_38250; ({ const Value t77500[] = {TX(4066), Value(0.2), Value((-0.035)), Value(0.034), TX(3922)}; invoke(t77499, NM(104), SITE(49016), t77500, uint32_t(5)); }); });
return undefined;
}
// pads 152533
Value f5428(Value c2_39017) { Globals& G = *now_; 
Value w_39018 = get(get(c2_39017, NM(404), SITE(49975)), NM(336), SITE(49976)); Value cx_39019 = ({ Value t79042 = get(w_39018, NM(0), SITE(49977)); add(t79042, Value((equal(get(get(c2_39017, NM(404), SITE(49978)), NM(9), SITE(49979)), TX(1216)) ? 0.1 : (-0.06)))); }); Value cy_39020 = add(get(w_39018, NM(108), SITE(49980)), Value(0.1)); Value mx_39021 = add(({ Value t79043 = get(w_39018, NM(0), SITE(49981)); add(t79043, get(w_39018, NM(108), SITE(49982))); }), Value(0.26));
return made(SHAPE(805), {TX(3830), listed({Value((num(get(w_39018, NM(0), SITE(49983))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_39017, NM(889), SITE(49984)), TX(3830)})}), ({ Arr* t79044 = array(3); spread(t79044, ({ const Value t79045[] = {({ const Value t79046[] = {Value(0.02), Value(0.7)}; call(G.backs2_4609, undefined, t79046, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79045, uint32_t(2)); })); t79044->push(listed({Value(1.72), TX(4247)})); spread(t79044, ({ const Value t79047[] = {({ const Value t79048[] = {Value(3.12), Value(3.9)}; call(G.backs2_4609, undefined, t79048, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79047, uint32_t(2)); })); Value{t79044}; }), Value(function(w5429, "at", 1, {cx_39019, cy_39020, c2_39017, mx_39021}, 0))});
}
// function 152768
Value w5493(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39236 = c.fn->held_()[0]; const double y_39237 = num(c.fn->held_()[1]); const Value t_39239 = c.fn->held_()[2]; const bool w_39242 = truthy(c.fn->held_()[3]); const Value a2_39241 = c.fn->held_()[4];  Value p_39243 = c[0]; 
(void)({ const Value t79422 = p_39243; ({ const Value t79423[] = {X_39236, Value(y_39237), Value(0.17), Value(0.1), glue({TX(4268), Value((0.85 * (1.0 - num(({ const Value t79424[] = {t_39239, Value(1.0), Value(3.2)}; call(G.S21_4831, undefined, t79424, uint32_t(3)); }))))), TX(76)}), Value(0.0)}; invoke(t79422, NM(599), SITE(50179), t79423, uint32_t(6)); }); });
if (w_39242) {
(void)({ const Value t79425 = p_39243; ({ const Value t79426[] = {Value((num(a2_39241) - 0.07)), Value((y_39237 - 0.035)), Value(0.14), Value(0.07), TX(4269), Value(1.0), Value(0.01)}; invoke(t79425, NM(108), SITE(50180), t79426, uint32_t(7)); }); });
}
if (w_39242) {
{ double n3_39244 = 0.0;
for (; (n3_39244 < 6.0); (n3_39244 = (n3_39244 + 1.0))) {
{
Value f3_39245 = f47(t_39239, 1.7, n3_39244, Value(6.0), undefined);
(void)({ const Value t79428 = p_39243; ({ const Value t79429[] = {add(X_39236, Value((0.2 * std::sin((n3_39244 * 7.0))))), Value((y_39237 - (num(f3_39245) * (y_39237 - 0.02)))), Value(0.007), glue({TX(4270), Value((0.8 * (1.0 - num(f3_39245)))), TX(76)}), Value(0.0)}; invoke(t79428, NM(94), SITE(50181), t79429, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 152850
Value w5510(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_39321 = num(c.fn->held_()[0]); const double y02_39307 = num(c.fn->held_()[1]); const double y12_39308 = num(c.fn->held_()[2]); const Value t_39314 = c.fn->held_()[3]; const Value y_39319 = c.fn->held_()[4]; const double F6_39305 = num(c.fn->held_()[5]);  Value p2_39325 = c[0]; 
return ({ const Value t79557[] = {p2_39325, Value((num((truthy(jack2_39321) ? ({ const Value t79558[] = {Value(y02_39307), Value(y12_39308), ({ const Value t79559[] = {t_39314, Value(7.9), Value(8.4)}; call(G.S21_4831, undefined, t79559, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79558, uint32_t(3)); }) : y_39319)) - F6_39305))}; call(G.boxjack_1363, undefined, t79557, uint32_t(2)); });
}
// function 152851
Value w5511(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_39315 = truthy(c.fn->held_()[0]); const Value i1_39300 = c.fn->held_()[1]; const Value i2_39301 = c.fn->held_()[2]; const Value c2_39299 = c.fn->held_()[3]; const Value G15_39302 = c.fn->held_()[4];  Value p2_39326 = c[0]; 
return f1717(p2_39326, (old3_39315 ? i1_39300 : i2_39301), made(SHAPE(839), {Value(0.0), Value(((old3_39315 && equal(get(c2_39299, NM(889), SITE(50256)), TX(2730))) && equal(i1_39300, ({ const Value t79560[] = {get(G15_39302, NM(92), SITE(50257))}; call(G.bodyOf_160, undefined, t79560, uint32_t(1)); }))))}));
}
// function 152879
Value w5517(const Call& c) { (void)c;     Value q2_39340 = c[0]; 
return (truthy(element(q2_39340, 4.0)) ? ({ Arr* t79599 = array(2); spread(t79599, ({ const Value t79600 = q2_39340; ({ const Value t79601[] = {Value(0.0), Value(4.0)}; invoke(t79600, NM(197), SITE(50285), t79601, uint32_t(2)); }); })); t79599->push(Value(4.0)); Value{t79599}; }) : q2_39340);
}
// function 155405
Value w5568(const Call& c) { (void)c;   const Value P14_39603 = c.fn->held_()[0];  Value p_39627 = c[0]; 
return ({ const Value t80123 = p_39627; ({ const Value t80124[] = {Value((num(get(P14_39603, NM(272), SITE(50691))) - 0.4)), Value(0.02), Value(function(w5569, "", 1, {}, 2))}; invoke(t80123, NM(410), SITE(50692), t80124, uint32_t(3)); }); });
}
// function 155626
Value w5626(const Call& c) { (void)c;   const Value c2_39811 = c.fn->held_()[0];  Value q2_39814 = c[0]; 
return Value(({ Value t80434 = get(q2_39814, NM(1), SITE(50938)); equal(t80434, ({ Value t80432; t80432 = ({ const Value t80433 = c2_39811; if (t80433.none()) goto L80431; get(t80433, NM(1), SITE(50939)); }); L80431: t80432; })); }));
}
// function 160542
Value w5653(const Call& c) { Globals& G = *now_; (void)c;     Value v_39926 = c[0]; Value n3_39927 = c[1]; 
return ({ const Value t80715 = G.host3_5156; ({ const Value t80716[] = {TX(2576), made(SHAPE(993), {add(Value(40.0), n3_39927), v_39926})}; invoke(t80715, NM(2207), SITE(51208), t80716, uint32_t(2)); }); });
}
// function 161005
Value w5671(const Call& c) { (void)c;     Value n3_39997 = c[0]; 
return add(n3_39997, TX(2645));
}
// function 162530
Value w5708(const Call& c) { (void)c;   const Value base9_40069 = c.fn->held_()[0];  const Value t81506 = listOf(c[0]); Value a2_40071 = element(t81506, 0.0); Value q2_40072 = element(t81506, 1.0); 
return ({ const Value t81507 = q2_40072; !truthy(t81507) ? t81507 : Value(!equal(q2_40072, element(base9_40069, a2_40071))); });
}
// function 86
Value w5747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_40181 = c[0]; 
return ({ const Value t82278 = self; ({ const Value t82279[] = {TX(4605), t_40181}; invoke(t82278, NM(2350), SITE(52979), t82279, uint32_t(2)); }); });
}
// function 401
Value w5795(const Call& c) { (void)c;     Value p_40301 = c[0]; 
return Value(less(element(p_40301, 1.0), Value(0.999), 0));
}
// function 1800
Value w5939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at14_41055 = c.fn->held_()[0]; const double ch2_41052 = num(c.fn->held_()[1]); const Value t_41038 = c.fn->held_()[2]; const Value cw_41047 = c.fn->held_()[3]; const Value x_41037 = c.fn->held_()[4]; const Value fz_41053 = c.fn->held_()[5]; const Value B12_41041 = c.fn->held_()[6]; const Value desk_41044 = c.fn->held_()[7];  const Value t84323 = listOf(c[0]); Value k_41067 = element(t84323, 0.0); Value name_41068 = element(t84323, 1.0); Value unit3_41069 = element(t84323, 2.0); Value dec_41070 = element(t84323, 3.0); Value top2_41071 = element(t84323, 4.0); Value warn_41072 = element(t84323, 5.0); Value alarm_41073 = element(t84323, 6.0); Value t84324 = element(t84323, 7.0); if (t84324.undef()) t84324 = Value(0.0); Value lowest_41074 = t84324; Value t84325 = element(t84323, 8.0); if (t84325.undef()) t84325 = Value(1.0); Value mul_41075 = t84325; Value t84326 = element(t84323, 9.0); if (t84326.undef()) t84326 = Value(0.0); Value plus2_41076 = t84326; Value i_41077 = c[1]; 
const Value t84328 = listOf(({ const Value t84327[] = {i_41077}; call(at14_41055, undefined, t84327, uint32_t(1)); })); Value px3_41078 = element(t84328, 0.0); Value py2_41079 = element(t84328, 1.0); double y_41080 = (num(add(py2_41079, Value(ch2_41052))) - 6.0); Value v_41081 = add(Value((num(({ const Value t84329 = element(t_41038, k_41067); !t84329.none() ? t84329 : Value(0.0); })) * num(mul_41075))), plus2_41076); double p_41083 = f5940(v_41081, lowest_41074, top2_41071, cw_41047); double z_41084 = f5940((less(lowest_41074, Value(0.0), 0) ? Value(0.0) : lowest_41074), lowest_41074, top2_41071, cw_41047); Value c2_41085 = ({ const Value t84330[] = {k_41067, v_41081, warn_41072, alarm_41073}; call(G.worry_152, undefined, t84330, uint32_t(4)); });
if (less(({ const Value t84332 = ({ const Value t84331[] = {c2_41085}; call(G.still_148, undefined, t84331, uint32_t(1)); }); set(x_41037, NM(163), t84332, SITE(54805)); t84332; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t84333[] = {x_41037, name_41068, px3_41078, Value(((y_41080 - 5.0) - (num(fz_41053) * (truthy(B12_41041) ? 1.02 : 0.85)))), Value((truthy(desk_41044) ? 12.5 : 11.5)), TX(4759)}; call(G.label_133, undefined, t84333, uint32_t(6)); });
(void)({ const Value t84335 = ({ const Value t84334[] = {Value(10.5)}; call(G.F_114, undefined, t84334, uint32_t(1)); }); set(x_41037, NM(48), t84335, SITE(54806)); t84335; });
(void)({ const Value t84336[] = {x_41037, unit3_41069, add(px3_41078, cw_41047), Value((y_41080 - 4.5)), Value((truthy(desk_41044) ? 11.5 : 10.5)), TX(4759), TX(32)}; call(G.label_133, undefined, t84336, uint32_t(7)); });
(void)({ Value t84341 = ({ const Value t84337[] = {({ const Value t84338 = get(self, NM(737), SITE(54807)); ({ const Value t84339[] = {k_41067, v_41081, Value((num(top2_41071) - num(lowest_41074))), dec_41070}; invoke(t84338, NM(6), SITE(54808), t84339, uint32_t(4)); }); }), dec_41070}; call(G.fix_115, undefined, t84337, uint32_t(2)); }); Value t84342 = ({ const Value t84340[] = {fz_41053, Value(600.0)}; call(G.F_114, undefined, t84340, uint32_t(2)); }); f19(x_41037, t84341, px3_41078, Value((y_41080 - 4.5)), t84342, (equal(c2_41085, get(G.C_113, NM(59), SITE(54810))) ? get(G.C_113, NM(60), SITE(54809)) : c2_41085), TX(35)); });
(void)({ const Value t84343 = TX(4760); set(x_41037, NM(49), t84343, SITE(54811)); t84343; });
(void)({ const Value t84344 = x_41037; ({ const Value t84345[] = {px3_41078, Value(y_41080), cw_41047, Value(2.0)}; invoke(t84344, NM(243), SITE(54812), t84345, uint32_t(4)); }); });
(void)({ const Value t84346 = c2_41085; set(x_41037, NM(49), t84346, SITE(54813)); t84346; });
(void)({ const Value t84347 = x_41037; ({ const Value t84348[] = {add(px3_41078, Value(Jmin(p_41083, z_41084))), Value(y_41080), Value(std::fabs((p_41083 - z_41084))), Value(2.0)}; invoke(t84347, NM(243), SITE(54814), t84348, uint32_t(4)); }); });
(void)({ const Value t84349 = get(G.C_113, NM(60), SITE(54815)); set(x_41037, NM(49), t84349, SITE(54816)); t84349; });
(void)({ const Value t84350 = x_41037; ({ const Value t84351[] = {Value((num(add(px3_41078, Value(p_41083))) - 1.0)), Value((y_41080 - 1.5)), Value(2.0), Value(5.0)}; invoke(t84350, NM(243), SITE(54817), t84351, uint32_t(4)); }); });
return undefined;
}
// clear 1828
Value w5942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t84361(({ Arr* t84362 = array(4); spread(t84362, get(self, NM(421), SITE(54824))); t84362->push(TX(1201)); t84362->push(TX(1346)); t84362->push(TX(4698)); Value{t84362}; })); t84361.next();) { Value k_41088 = t84361.now();
(void)({ Value t84365 = get(self, NM(2449), SITE(54827)); ({ const Value t84364 = ({ const Value t84363[] = {get(self, NM(97), SITE(54825))}; construct(global(NM(490), SITE(54826)), t84363, uint32_t(1)); }); put(t84365, k_41088, t84364); t84364; }); });
}
(void)({ const double t84366 = 0.0; set(self, NM(92), Value(t84366), SITE(54828)); t84366; });
return undefined;
}
// function 4016
Value w6147(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value p_42434 = c.fn->held_()[2]; const Value N8_42439 = c.fn->held_()[3];  Value f3_42442 = c[0]; Value i_42443 = c[1]; 
const Value t87667 = listOf(element(get(self, NM(1135), SITE(56835)), i_42443)); Value X_42444 = element(t87667, 0.0); Value y_42445 = element(t87667, 1.0); Value d_42446 = element(t87667, 2.0); Value w_42447 = ({ const Value t87668[] = {Value((num(d_42446) * (134.0 - (88.0 * num(({ const Value t87669[] = {f3_42442, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87669, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t87668, uint32_t(1)); }); double c2_42448 = std::cos(num(w_42447)); double s2_42449 = std::sin(num(w_42447));
(void)({ const Value t87670 = p_42434; ({ const Value t87671[] = {N8_42439, Value(1.9), add(X_42444, Value((c2_42448 * 17.0))), add(y_42445, Value((s2_42449 * 17.0))), add(X_42444, Value((c2_42448 * 31.5))), add(y_42445, Value((s2_42449 * 31.5)))}; invoke(t87670, NM(204), SITE(56836), t87671, uint32_t(6)); }); });
return undefined;
}
// A 5140
Value w6201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42806 = c[0]; Value v_42807 = c[1]; 
(void)(v_42807 = ({ const Value t88298[] = {v_42807, Value(((-num(get(S37_42806, NM(260), SITE(57237)))) * 0.012)), Value((num(get(S37_42806, NM(260), SITE(57238))) * 1.012))}; call(G.clamp3_169, undefined, t88298, uint32_t(3)); }));
if (truthy(get(S37_42806, NM(417), SITE(57239)))) {
{
Value b_42808 = get(S37_42806, NM(417), SITE(57240));
{ double i_42809 = 1.0;
for (; ({ double t88300 = i_42809; less(Value(t88300), lengthOf(b_42808, SITE(57241)), 0); }); (i_42809 = (i_42809 + 1.0))) {
if ((({ Value t88301 = v_42807; less(t88301, element(element(b_42808, i_42809), 0.0), 2); }) || ({ double t88302 = i_42809; (t88302 == (num(lengthOf(b_42808, SITE(57242))) - 1.0)); }))) {
return ({ const Value t88303[] = {({ Value t88309 = element(element(b_42808, (i_42809 - 1.0)), 1.0); add(t88309, Value(({ double t88308 = ({ double t88306 = ({ Value t88304 = element(element(b_42808, i_42809), 1.0); (num(t88304) - num(element(element(b_42808, (i_42809 - 1.0)), 1.0))); }); (t88306 * ({ Value t88305 = v_42807; (num(t88305) - num(element(element(b_42808, (i_42809 - 1.0)), 0.0))); })); }); (t88308 / ({ Value t88307 = element(element(b_42808, i_42809), 0.0); (num(t88307) - num(element(element(b_42808, (i_42809 - 1.0)), 0.0))); })); }))); })}; call(G.clk_170, undefined, t88303, uint32_t(1)); });
}
} }
}
}
return ({ const Value t88310[] = {({ Value t88314 = get(S37_42806, NM(2460), SITE(57243)); add(t88314, Value(({ double t88313 = ({ double t88312 = ({ Value t88311 = get(S37_42806, NM(2461), SITE(57244)); (num(t88311) - num(get(S37_42806, NM(2460), SITE(57245)))); }); (t88312 * num(v_42807)); }); (t88313 / num(get(S37_42806, NM(260), SITE(57246)))); }))); })}; call(G.clk_170, undefined, t88310, uint32_t(1)); });
}
// live 5360
Value w6227(const Call& c) { Globals& G = *now_; (void)c;     Value p_42948 = c[0]; Value S37_42949 = c[1]; Value D9_42950 = c[2]; Value v_42951 = c[3]; 
(void)({ const Value t88665 = p_42948; ({ const Value t88666[] = {get(v_42951, NM(57), SITE(57484)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t88667 = v_42951; ({ const Value t88668[] = {TX(5485), TX(5486)}; invoke(t88667, NM(205), SITE(57485), t88668, uint32_t(2)); }); }), ({ Obj* t88669 = object(2); copyInto(t88669, G.SQUARE_194); t88669->put(NM(2435), Value(27.0)); Value{t88669}; })}; invoke(t88665, NM(2464), SITE(57486), t88666, uint32_t(6)); }); });
(void)({ const Value t88670 = p_42948; ({ const Value t88671[] = {get(v_42951, NM(879), SITE(57487)), Value(32.5), Value(19.5), Value(12.0), TX(5477), ({ Obj* t88672 = object(3); copyInto(t88672, G.SQUARE_194); t88672->put(NM(104), Value(0.15)); t88672->put(NM(2435), Value(37.0)); Value{t88672}; })}; invoke(t88670, NM(2464), SITE(57488), t88671, uint32_t(6)); }); });
(void)({ const Value t88673 = p_42948; ({ const Value t88674[] = {get(v_42951, NM(2473), SITE(57489)), Value(55.0), Value(37.0), Value(7.6), TX(5487), made(SHAPE(1110), {Value(700.0), Value(20.0)})}; invoke(t88673, NM(60), SITE(57490), t88674, uint32_t(6)); }); });
(void)({ const Value t88675 = p_42948; ({ const Value t88676[] = {Value(0.0), Value(1.0), ({ const Value t88677 = p_42948; ({ const Value t88678[] = {S37_42949, get(v_42951, NM(28), SITE(57491))}; invoke(t88677, NM(1369), SITE(57492), t88678, uint32_t(2)); }); }), TX(4837), Value(79.0), Value(6.0), TX(5479), Value(14.0)}; invoke(t88675, NM(527), SITE(57493), t88676, uint32_t(8)); }); });
(void)({ const Value t88679 = p_42948; ({ const Value t88680[] = {Value(0.0), Value(1.0), Value(12.0), TX(5488)}; invoke(t88679, NM(215), SITE(57494), t88680, uint32_t(4)); }); });
(void)({ const Value t88681 = p_42948; ({ const Value t88682[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5489)}; invoke(t88681, NM(313), SITE(57495), t88682, uint32_t(5)); }); });
return undefined;
}
// function 5380
Value w6230(const Call& c) { (void)c;   const Value S37_42953 = c.fn->held_()[0];  Value i_42957 = c[0]; Value f3_42958 = c[1]; 
return (less(f3_42958, get(S37_42953, NM(1079), SITE(57506)), 3) ? TX(5497) : TX(1533));
}
// back 5414
Value w6234(const Call& c) { Globals& G = *now_; (void)c;     Value p_42974 = c[0]; Value S37_42975 = c[1]; 
for (Walk t88737(listed({Value((-1.0)), Value(1.0)})); t88737.next();) { Value m3_42976 = t88737.now();
{
(void)({ const Value t88738 = p_42974; ({ const Value t88739[] = {listed({Value((num(m3_42976) * 40.0)), Value((-52.0)), Value((num(m3_42976) * 134.0)), Value((-58.0)), Value((num(m3_42976) * 144.0)), Value((-46.0)), Value((num(m3_42976) * 138.0)), Value(64.0), Value((num(m3_42976) * 126.0)), Value(74.0), Value((num(m3_42976) * 40.0)), Value(80.0)}), Value(7.0), TX(5384), TX(5505), Value(1.2)}; invoke(t88738, NM(250), SITE(57535), t88739, uint32_t(5)); }); });
(void)({ const Value t88740 = p_42974; ({ const Value t88741[] = {listed({Value((num(m3_42976) * 48.0)), Value((-45.0)), Value((num(m3_42976) * 130.0)), Value((-51.0)), Value((num(m3_42976) * 137.0)), Value((-42.0)), Value((num(m3_42976) * 131.0)), Value(60.0), Value((num(m3_42976) * 121.0)), Value(67.0), Value((num(m3_42976) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t88742 = p_42974; ({ const Value t88743[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5506), TX(5507)}; invoke(t88742, NM(1043), SITE(57536), t88743, uint32_t(6)); }); })}; invoke(t88740, NM(250), SITE(57537), t88741, uint32_t(3)); }); });
}
}
(void)({ const Value t88744 = p_42974; ({ const Value t88745[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t88746 = p_42974; ({ const Value t88747[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4956), TX(4839), TX(4953)}; invoke(t88746, NM(1043), SITE(57538), t88747, uint32_t(7)); }); })}; invoke(t88744, NM(215), SITE(57539), t88745, uint32_t(4)); }); });
(void)({ const Value t88748 = p_42974; ({ const Value t88749[] = {Value(0.0), Value(0.0), Value(96.5), TX(4295)}; invoke(t88748, NM(215), SITE(57540), t88749, uint32_t(4)); }); });
(void)({ const Value t88750 = p_42974; ({ const Value t88751[] = {Value(0.0), Value(0.0), Value(87.0), TX(5508), TX(5509)}; invoke(t88750, NM(661), SITE(57541), t88751, uint32_t(5)); }); });
(void)({ const Value t88752 = p_42974; ({ const Value t88753[] = {S37_42975, get(S37_42975, NM(1079), SITE(57542)), get(S37_42975, NM(260), SITE(57543)), Value(83.0), Value(8.0), TX(5510)}; invoke(t88752, NM(881), SITE(57544), t88753, uint32_t(6)); }); });
(void)({ const Value t88754 = p_42974; ({ const Value t88755[] = {S37_42975, Value(86.0), made(SHAPE(1067), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1347), TX(1347), TX(5511)}), TX(5512)})}; invoke(t88754, NM(2465), SITE(57545), t88755, uint32_t(3)); }); });
(void)({ const Value t88756 = p_42974; ({ const Value t88757[] = {S37_42975, Value(64.0), Value(12.0), TX(259), made(SHAPE(1068), {G.WIDE2_193, TX(5512)})}; invoke(t88756, NM(2466), SITE(57546), t88757, uint32_t(5)); }); });
(void)({ const Value t88758 = p_42974; ({ const Value t88759[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(259), ({ const Value t88760[] = {Value(190.0)}; call(G.clk_170, undefined, t88760, uint32_t(1)); }), ({ const Value t88761[] = {Value(440.0)}; call(G.clk_170, undefined, t88761, uint32_t(1)); })}; invoke(t88758, NM(313), SITE(57547), t88759, uint32_t(7)); }); });
(void)({ const Value t88762 = p_42974; ({ const Value t88763[] = {TX(4832), Value(28.0), Value((-14.0)), Value(8.0), TX(259), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t88762, NM(570), SITE(57548), t88763, uint32_t(6)); }); });
(void)({ const Value t88764 = p_42974; ({ const Value t88765[] = {add(TX(4834), get(S37_42975, NM(2467), SITE(57549))), Value(29.0), Value((-4.5)), Value(7.0), TX(259), made(SHAPE(1109), {TX(5276), Value(700.0), Value(27.0)})}; invoke(t88764, NM(570), SITE(57550), t88765, uint32_t(6)); }); });
(void)({ const Value t88766 = p_42974; ({ const Value t88767[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5513), TX(259), Value(1.2)}; invoke(t88766, NM(250), SITE(57551), t88767, uint32_t(5)); }); });
(void)({ const Value t88768 = p_42974; ({ const Value t88769[] = {TX(3581), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5514)}; invoke(t88768, NM(570), SITE(57552), t88769, uint32_t(5)); }); });
(void)({ const Value t88770 = p_42974; ({ const Value t88771[] = {TX(4795), Value((-118.0)), Value(14.0), Value(7.6), TX(5514)}; invoke(t88770, NM(570), SITE(57553), t88771, uint32_t(5)); }); });
return undefined;
}
// back 5805
Value w6256(const Call& c) { (void)c; Value self = c.self;    Value p_43121 = c[0]; Value S37_43122 = c[1]; 
(void)({ const Value t89354 = p_43121; ({ const Value t89355[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(4822), TX(5505), Value(1.4)}; invoke(t89354, NM(250), SITE(57906), t89355, uint32_t(5)); }); });
(void)({ const Value t89356 = p_43121; ({ const Value t89357[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1553), TX(5639)}; invoke(t89356, NM(212), SITE(57907), t89357, uint32_t(7)); }); });
{ Value v_43123 = Value(0.0);
for (; ({ Value t89360 = v_43123; less(t89360, get(S37_43122, NM(260), SITE(57909)), 2); }); (void)(v_43123 = ({ Value t89358 = v_43123; add(t89358, get(S37_43122, NM(2485), SITE(57908))); }))) {
{
double f3_43124 = ({ Value t89361 = v_43123; (num(t89361) / num(get(S37_43122, NM(260), SITE(57910)))); }); Value q2_43125 = ({ const Value t89362 = self; ({ const Value t89363[] = {Value(f3_43124)}; invoke(t89362, NM(38), SITE(57911), t89363, uint32_t(1)); }); });
(void)({ const Value t89364 = p_43121; ({ const Value t89365[] = {Value(toStr(Value(({ Value t89366 = v_43123; (num(t89366) / num(get(S37_43122, NM(2467), SITE(57912)))); })))), ({ const Value t89367 = self; ({ const Value t89368[] = {Value(f3_43124)}; invoke(t89367, NM(90), SITE(57913), t89368, uint32_t(1)); }); }), Value(((num(q2_43125) - 10.0) + 1.0)), Value(10.4), (({ Value t89369 = v_43123; less(t89369, get(S37_43122, NM(1079), SITE(57914)), 3); }) ? TX(1440) : TX(259)), made(SHAPE(1122), {Value(700.0), Value(1.0)})}; invoke(t89364, NM(60), SITE(57915), t89365, uint32_t(6)); }); });
(void)({ const Value t89370 = p_43121; ({ const Value t89371[] = {(({ Value t89372 = v_43123; less(t89372, get(S37_43122, NM(1079), SITE(57916)), 3); }) ? TX(1440) : TX(259)), Value(1.4), ({ const Value t89373 = self; ({ const Value t89374[] = {Value(f3_43124)}; invoke(t89373, NM(90), SITE(57917), t89374, uint32_t(1)); }); }), Value((num(q2_43125) - 3.0)), ({ const Value t89375 = self; ({ const Value t89376[] = {Value(f3_43124)}; invoke(t89375, NM(90), SITE(57918), t89376, uint32_t(1)); }); }), q2_43125}; invoke(t89370, NM(204), SITE(57919), t89371, uint32_t(6)); }); });
}
} }
(void)({ const Value t89377 = self; ({ const Value t89378[] = {p_43121, Value(0.0), Value(1.0), TX(5640)}; invoke(t89377, NM(542), SITE(57920), t89378, uint32_t(4)); }); });
(void)({ const Value t89379 = self; ({ const Value t89380[] = {p_43121, Value(({ Value t89381 = get(S37_43122, NM(1079), SITE(57921)); (num(t89381) / num(get(S37_43122, NM(260), SITE(57922)))); })), Value(1.0), TX(5641)}; invoke(t89379, NM(542), SITE(57923), t89380, uint32_t(4)); }); });
(void)({ const Value t89382 = p_43121; ({ const Value t89383[] = {add(add(TX(5554), get(S37_43122, NM(2467), SITE(57924))), TX(4848)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5642), made(SHAPE(1003), {Value(1.0)})}; invoke(t89382, NM(570), SITE(57925), t89383, uint32_t(6)); }); });
(void)({ const Value t89384 = p_43121; ({ const Value t89385[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5639)}; invoke(t89384, NM(235), SITE(57926), t89385, uint32_t(5)); }); });
(void)({ const Value t89386 = p_43121; ({ const Value t89387[] = {TX(5643), Value((-91.0)), Value(52.0), Value(8.0), TX(5642), made(SHAPE(1003), {Value(1.0)})}; invoke(t89386, NM(570), SITE(57927), t89387, uint32_t(6)); }); });
(void)({ const Value t89388 = p_43121; ({ const Value t89389[] = {TX(3859), Value(15.0), Value(52.0), Value(8.0), TX(5642), made(SHAPE(1003), {Value(1.0)})}; invoke(t89388, NM(570), SITE(57928), t89389, uint32_t(6)); }); });
(void)({ const Value t89390 = p_43121; ({ const Value t89391[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5644)}; invoke(t89390, NM(235), SITE(57929), t89391, uint32_t(5)); }); });
(void)({ const Value t89392 = p_43121; ({ const Value t89393[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5644)}; invoke(t89392, NM(235), SITE(57930), t89393, uint32_t(5)); }); });
return undefined;
}
// function 10396
Value w6593(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44773 = c.fn->held_()[0]; const Value P14_44772 = c.fn->held_()[1]; const Value r_44775 = c.fn->held_()[2]; const Value seed2_44776 = c.fn->held_()[3];   
return ({ const Value t93571 = element(G.CHURCH_379, kind3_44773); ({ const Value t93572[] = {P14_44772, r_44775, seed2_44776}; invoke(t93571, NM(279), SITE(60839), t93572, uint32_t(3)); }); });
}
// chairlift 11622
Value w6693(const Call& c) { (void)c;     Value K_45384 = c[0]; Value i_45385 = c[1]; Value T4_45386 = c[2]; 
(void)f208(K_45384, i_45385, T4_45386, 1.0);
return undefined;
}
// lignite 14397
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value X_46758 = c[0]; Value z_46759 = c[1]; Value base9_46760 = c[2]; Value k_46761 = c[3]; Value sd_46762 = c[4]; 
Value P14_46763 = ({ const Value t99382[] = {sd_46762, X_46758}; call(G.pit_469, undefined, t99382, uint32_t(2)); }); Value R3_46764 = ({ const Value t99383[] = {sd_46762, add(Value(1430.0), k_46761), Value((num(X_46758) / ((num(z_46759) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99383, uint32_t(3)); }); Value q2_46765 = ({ const Value t99384[] = {sd_46762, add(Value(1440.0), k_46761), Value((num(X_46758) / ((num(z_46759) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t99384, uint32_t(3)); }); Value flat9_46766 = ({ Value t99386 = ({ Value t99385 = add(base9_46760, Value((5.0 * num(R3_46764)))); add(t99385, Value((1.6 * num(q2_46765)))); }); add(t99386, Value((less(z_46759, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_46759, Value(62.0), 0)) {
return Value(({ double t99387 = (num(base9_46760) - (2.0 * num(P14_46763))); (t99387 + (0.5 * num(q2_46765))); }));
}
if (less(z_46759, Value(80.0), 0)) {
return Value(({ double t99388 = (num(base9_46760) - (6.0 * num(P14_46763))); (t99388 + (0.5 * num(q2_46765))); }));
}
double d_46767 = (less(z_46759, Value(100.0), 0) ? (-9.0) : (less(z_46759, Value(160.0), 0) ? (-14.0) : (less(z_46759, Value(300.0), 0) ? (-26.0) : (less(z_46759, Value(500.0), 0) ? (-50.0) : (less(z_46759, Value(1000.0), 0) ? (-98.0) : (less(z_46759, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_46764))) : (14.0 + (20.0 * num(R3_46764)))))))));
return ({ const Value t99389[] = {flat9_46766, ({ Value t99390 = add(base9_46760, Value(d_46767)); add(t99390, Value((1.4 * num(q2_46765)))); }), P14_46763}; call(G.mix_26, undefined, t99389, uint32_t(3)); });
}
// species 15194
Value w6944(const Call& c) { (void)c;     Value r_47157 = c[0]; 
return (less(r_47157, Value(0.75), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// lorry 18036
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value r_47795 = c[0]; 
return listed({G.CAB_591, element(G.TRAILER_598, r_47795)});
}
// pickWay 18650
Value w7105(const Call& c) { Globals& G = *now_; (void)c;     Value w_47854 = c[0]; Value r_47855 = c[1]; 
{ double i_47856 = 0.0;
for (; (i_47856 < 4.0); (i_47856 = (i_47856 + 1.0))) {
if (less((r_47855 = Value(({ Value t101860 = r_47855; (num(t101860) - num(element(w_47854, i_47856))); }))), Value(0.0), 0)) {
return Value(i_47856);
}
} }
return Value(G.SHORT2_625);
}
// function 19352
Value w7166(const Call& c) { (void)c;   const Value s2_48083 = c.fn->held_()[0];  Value o_48110 = c[0]; 
return Value(({ Value t102645 = get(o_48110, NM(64), SITE(67095)); less(t102645, Value((num(s2_48083) - 500.0)), 0); }));
}
// slip 19498
Value w7191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48195 = c[0]; Value l_48196 = c[1]; Value secs_48197 = c[2]; Value hurry_48198 = c[3]; 
if (equal(o_48195, get(self, NM(809), SITE(67314)))) {
{
(void)({ const Value t102880 = made(SHAPE(1247), {(less(l_48196, Value(0.0), 0) ? Value(({ double t102879 = G.SELF_654; Jmax(t102879, num(({ const Value t102877 = get(self, NM(809), SITE(67315)); ({ const Value t102878[] = {o_48195}; invoke(t102877, NM(398), SITE(67316), t102878, uint32_t(1)); }); }))); })) : l_48196), hurry_48198}); set(self, NM(2574), t102880, SITE(67317)); t102880; });
return undefined;
}
}
Value T4_48199 = get(self, NM(809), SITE(67318));
if ((((((less(l_48196, Value(0.0), 0) && less(get(o_48195, NM(96), SITE(67319)), Value(0.0), 1)) && less(get(T4_48199, NM(904), SITE(67320)), Value((-0.3)), 0)) && ({ Value t102881 = get(T4_48199, NM(64), SITE(67321)); less(t102881, Value((num(get(o_48195, NM(64), SITE(67322))) - 14.0)), 1); })) && ({ double t102883 = ({ Value t102882 = get(T4_48199, NM(64), SITE(67323)); (num(t102882) - num(get(o_48195, NM(64), SITE(67324)))); }); (t102883 < (40.0 + (num(get(o_48195, NM(150), SITE(67325))) * 4.0))); })) && (std::fabs(num(get(T4_48199, NM(150), SITE(67326)))) < 9.0))) {
(void)(l_48196 = Value(0.0));
}
if (((less(l_48196, Value(0.0), 0) && less(get(o_48195, NM(2575), SITE(67327)), Value(0.0), 1)) && ({ Value t102884 = get(o_48195, NM(1935), SITE(67328)); less(t102884, l_48196, 0); }))) {
(void)(l_48196 = get(o_48195, NM(1935), SITE(67329)));
}
(void)({ const Value t102885 = l_48196; set(o_48195, NM(1935), t102885, SITE(67330)); t102885; });
(void)({ const double t102887 = Jmax(num(({ const Value t102886 = get(o_48195, NM(2575), SITE(67331)); truthy(t102886) ? t102886 : Value(0.0); })), num(secs_48197)); set(o_48195, NM(2575), Value(t102887), SITE(67332)); t102887; });
(void)({ const Value t102888 = hurry_48198; set(o_48195, NM(1003), t102888, SITE(67333)); t102888; });
return undefined;
}
// eat 22228
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value t_49366 = c[0]; 
Value u_49367 = ({ const Value t106230[] = {t_49366, Value(3.4), Value(0.5)}; call(G.tog_719, undefined, t106230, uint32_t(3)); });
return made(SHAPE(1282), {({ const Value t106231[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_49367}; call(G.mid2_720, undefined, t106231, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t106233 = (0.05 * num(({ const Value t106232[] = {Value((num(t_49366) * 9.0))}; call(G.sin2_708, undefined, t106232, uint32_t(1)); }))); (t106233 * (1.0 - num(u_49367))); })))});
}
// macaqueWalk 25895
Value w7532(const Call& c) { (void)c;      
return Value(0.4);
}
// slope 26573
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value d_50004 = c[0]; Value u_50005 = c[1]; 
return Value(std::atan(({ Value t107377 = ({ const Value t107375[] = {add(d_50004, Value(0.5)), u_50005}; call(G.lat_867, undefined, t107375, uint32_t(2)); }); (num(t107377) - num(({ const Value t107376[] = {Value((num(d_50004) - 0.5)), u_50005}; call(G.lat_867, undefined, t107376, uint32_t(2)); }))); })));
}
// hash2 26793
Value w7628(const Call& c) { (void)c;     Value l_50083 = restArgs(c, 0); 
double h4_50084 = 2166136261.0;
for (Walk t107531(l_50083); t107531.next();) { Value v_50085 = t107531.now();
{
(void)(h4_50084 = ({ double t107532 = h4_50084; double(i32(t107532) ^ i32((double(i32((num(v_50085) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_50084 = Jimul(({ double t107533 = h4_50084; double(i32(t107533) ^ i32(double(u32(h4_50084) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_50084 = ({ double t107534 = h4_50084; double(i32(t107534) ^ i32(double(u32(h4_50084) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_50084) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 31148
Value w7786(const Call& c) { (void)c;     Value q2_50628 = c[0]; 
return Value(({ const bool t109737 = true; set(q2_50628, NM(908), Value(t109737), SITE(73681)); t109737; }));
}
// ends 31177
Value w7792(const Call& c) { (void)c;     Value S37_50634 = c[0]; Value g_50635 = c[1]; 
return listed({Value(({ double t109747 = ({ Value t109746 = get(g_50635, NM(64), SITE(73695)); (num(t109746) - num(get(get(S37_50634, NM(909), SITE(73696)), NM(64), SITE(73697)))); }); (t109747 - (num(get(g_50635, NM(11), SITE(73698))) / 2.0)); })), Value(({ double t109749 = ({ Value t109748 = get(g_50635, NM(64), SITE(73699)); (num(t109748) - num(get(get(S37_50634, NM(909), SITE(73700)), NM(64), SITE(73701)))); }); (t109749 + (num(get(g_50635, NM(11), SITE(73702))) / 2.0)); })), Value((30.0 - num(get(g_50635, NM(833), SITE(73703)))))});
}
// function 32560
static Sleeper g7802(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50662 = c[0]; 
Value a2_50663 = ({ const Value t109825 = S37_50662; ({ const Value t109826[] = {({ const Value t109827 = S37_50662; ({ const Value t109828[] = {TX(662), TX(876), TX(704), TX(669), TX(16)}; invoke(t109827, NM(899), SITE(73754), t109828, uint32_t(5)); }); })}; invoke(t109825, NM(900), SITE(73755), t109826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109829 = a2_50663; ({ const Value t109830[] = {get(S37_50662, NM(0), SITE(73756)), get(S37_50662, NM(88), SITE(73757))}; invoke(t109829, NM(898), SITE(73758), t109830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109831[] = {S37_50662, a2_50663, ({ const Value t109832 = S37_50662; ({ const Value t109833[] = {Value(18.0), Value(40.0)}; invoke(t109832, NM(97), SITE(73759), t109833, uint32_t(2)); }); })}; call(G.smoker_5577, undefined, t109831, uint32_t(3)); })});
(void)(co_await Each{({ const Value t109834 = a2_50663; invoke(t109834, NM(904), SITE(73760), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 34099
Value w7898(const Call& c) { (void)c;     Value x_50945 = c[0]; Value z_50946 = c[1]; Value b_50947 = c[2]; Value X_50948 = c[3]; Value Z6_50949 = c[4]; Value w_50950 = c[5]; Value d_50951 = c[6]; 
double u_50952 = ((num(x_50945) - num(X_50948)) / num(w_50950)); double v_50953 = ((num(z_50946) - num(Z6_50949)) / num(d_50951));
return Value(((u_50952 * u_50952) + (v_50953 * v_50953)));
}
// function 34343
Value w7910(const Call& c) { (void)c;   const Value R3_51006 = c.fn->held_()[0];   
return Value(less(get(R3_51006, NM(350), SITE(75347)), Value(0.9), 1));
}
// function 34663
Value w7946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_51138 = c[0]; 
return ({ const Value t112451 = self; ({ const Value t112452[] = {g_51138}; invoke(t112451, NM(291), SITE(75702), t112452, uint32_t(1)); }); });
}
// spot 35074
Value w8021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_51328 = c[0]; 
if ((({ Value t113113 = get(p_51328, NM(945), SITE(76347)); !equal(t113113, ({ 0.0; undefined; })); }) && !(({ Value t113114 = get(p_51328, NM(945), SITE(76348)); less(t113114, add(element(get(self, NM(296), SITE(76349)), 0.0), Value(1.0)), 1); }) && ({ Value t113115 = get(p_51328, NM(945), SITE(76350)); less(t113115, Value((num(element(get(self, NM(296), SITE(76351)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_51328, NM(881), SITE(76352)), TX(653))) {
{
Value F6_51343 = ({ const Value t113117 = ({ const Value t113116 = get(self, NM(1525), SITE(76353)); truthy(t113116) ? t113116 : Value(array()); }); ({ const Value t113118[] = {Value(function(w8022, "", 1, {self}, 2))}; invoke(t113117, NM(4), SITE(76354), t113118, uint32_t(1)); }); });
return (({ Value t113119 = lengthOf(F6_51343, SITE(76356)); less(t113119, Value((truthy(get(self, NM(1696), SITE(76357))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1387), {get(element(F6_51343, 0.0), NM(0), SITE(76355)), Value(25.2), Value(0.0), TX(653)}) : null);
}
}
Box* zn_51329 = box((truthy(({ const Value t113124 = global(NM(136), SITE(76363)); ({ const Value t113125[] = {get(p_51328, NM(881), SITE(76364))}; invoke(t113124, NM(1445), SITE(76365), t113125, uint32_t(1)); }); })) ? ({ Value t113122 = get(p_51328, NM(881), SITE(76358)); element(t113122, double(i32(({ Value t113121 = ({ const Value t113120 = self; invoke(t113120, NM(1250), SITE(76359), nullptr, uint32_t(0)); }); (num(t113121) * num(lengthOf(get(p_51328, NM(881), SITE(76360)), SITE(76361)))); })) | i32(0.0))); }) : ({ const Value t113123 = get(p_51328, NM(881), SITE(76362)); truthy(t113123) ? t113123 : TX(52); })));
Value w_51330 = ({ const Value t113126 = get(p_51328, NM(30), SITE(76366)); truthy(t113126) ? t113126 : Value(2.4); });
if ((((equal(zn_51329->v, TX(652)) && !equal(get(get(self, NM(909), SITE(76367)), NM(9), SITE(76368)), TX(18))) && ({ Value t113127 = element(get(self, NM(296), SITE(76369)), 0.0); less(t113127, Value(((-12.0) - num(w_51330))), 1); })) && ({ Value t113128 = element(get(self, NM(296), SITE(76370)), 1.0); less(t113128, add(Value(18.0), w_51330), 0); }))) {
(void)(zn_51329->v = TX(659));
}
Value z_51331 = ((equal(zn_51329->v, TX(689)) && equal(get(get(self, NM(909), SITE(76372)), NM(9), SITE(76373)), TX(18))) ? Value(22.9) : ({ const Value t113130 = ({ Value t113129 = G.Z2_1029; element(t113129, zn_51329->v); }); !t113130.none() ? t113130 : get(G.Z2_1029, NM(93), SITE(76371)); })); Value E2_51332 = get(self, NM(783), SITE(76374)); double near13_51333 = (truthy(E2_51332) ? ({ Value t113131 = add(z_51331, get(E2_51332, NM(257), SITE(76375))); (num(t113131) / num(add(Value(21.5), get(E2_51332, NM(257), SITE(76376))))); }) : 1.0); const Value t113134 = listOf(({ const Value t113132 = get(self, NM(296), SITE(76377)); ({ const Value t113133[] = {Value(function(w8023, "", 1, {E2_51332, Value(near13_51333)}, 2))}; invoke(t113132, NM(41), SITE(76378), t113133, uint32_t(1)); }); })); Value a2_51334 = element(t113134, 0.0); Value b_51335 = element(t113134, 1.0); Value P14_51336 = get(self, NM(909), SITE(76379)); Value R3_51337 = (equal(get(P14_51336, NM(9), SITE(76380)), TX(18)) ? made(SHAPE(1388), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1389), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t113136 = listOf(({ const Value t113135 = element(R3_51337, zn_51329->v); truthy(t113135) ? t113135 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_51338 = element(t113136, 0.0); Value hi_51339 = element(t113136, 1.0); Value A3_51340 = ({ const Value t113137[] = {lo_51338, add(add(a2_51334, Value((num(w_51330) / 2.0))), Value(0.6))}; call(G.max8_1022, undefined, t113137, uint32_t(2)); }); Value B12_51341 = ({ const Value t113138[] = {hi_51339, Value(((num(b_51335) - (num(w_51330) / 2.0)) - 0.6))}; call(G.min8_1021, undefined, t113138, uint32_t(2)); });
if (less(B12_51341, A3_51340, 0)) {
return (truthy(get(p_51328, NM(884), SITE(76381))) ? made(SHAPE(1387), {({ const Value t113139[] = {Value((num(add(a2_51334, b_51335)) / 2.0)), lo_51338, hi_51339}; call(G.clamp5_1027, undefined, t113139, uint32_t(3)); }), z_51331, Value(0.0), zn_51329->v}) : null);
}
Value best2_51342 = null;
{ double n3_51346 = 0.0;
for (; (n3_51346 < 48.0); (n3_51346 = (n3_51346 + 1.0))) {
{
Value x_51347 = add(A3_51340, Value(({ double t113142 = (num(B12_51341) - num(A3_51340)); (t113142 * num(({ const Value t113141 = self; invoke(t113141, NM(1250), SITE(76382), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_51329->v, TX(652)) && !equal(get(P14_51336, NM(9), SITE(76383)), TX(18))) && less(x_51347, Value((-11.0)), 1)) && less(x_51347, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t113147 = ({ const bool t113143 = equal(zn_51329->v, TX(668)); !t113143 ? Value(t113143) : get(self, NM(825), SITE(76384)); }); !truthy(t113147) ? t113147 : Value(({ Value t113146 = ({ const Value t113144[] = {Value((num(x_51347) - num(get(get(self, NM(825), SITE(76385)), NM(0), SITE(76386)))))}; call(G.abs7_1023, undefined, t113144, uint32_t(1)); }); less(t113146, Value(({ double t113145 = (num(get(get(self, NM(825), SITE(76387)), NM(11), SITE(76388))) / 2.0); (t113145 + (num(w_51330) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_51329->v, TX(1068)) || equal(zn_51329->v, TX(52))) && ({ Value t113150 = ({ const Value t113148[] = {Value((num(x_51347) - num(({ const Value t113149 = get(P14_51336, NM(839), SITE(76389)); !t113149.none() ? t113149 : Value(99.0); }))))}; call(G.abs7_1023, undefined, t113148, uint32_t(1)); }); less(t113150, Value(((num(w_51330) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t113151 = get(self, NM(2675), SITE(76390)); ({ const Value t113152[] = {Value(function(w8024, "", 1, {Value(reinterpret_cast<uint64_t>(zn_51329), 0), x_51347, w_51330}, 2))}; invoke(t113151, NM(8), SITE(76391), t113152, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t113153 = self; ({ const Value t113154[] = {x_51347, z_51331, w_51330, Value((n3_51346 > 43.0))}; invoke(t113153, NM(2681), SITE(76392), t113154, uint32_t(4)); }); }))) {
continue;
}
Value cover3_51348 = ({ const Value t113155 = self; ({ const Value t113156[] = {x_51347, z_51331, Value(((equal(get(p_51328, NM(108), SITE(76393)), Value(0.0)) && less(w_51330, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t113155, NM(2682), SITE(76394), t113156, uint32_t(3)); }); });
if (less(cover3_51348, Value(0.05), 1)) {
{
if ((!truthy(best2_51342) || less(cover3_51348, get(best2_51342, NM(826), SITE(76395)), 0))) {
(void)(best2_51342 = made(SHAPE(1390), {x_51347, z_51331, w_51330, zn_51329->v, cover3_51348}));
}
continue;
}
}
return made(SHAPE(1387), {x_51347, z_51331, w_51330, zn_51329->v});
}
} }
if (truthy(best2_51342)) {
return best2_51342;
}
return (truthy(get(p_51328, NM(884), SITE(76397))) ? made(SHAPE(1387), {add(A3_51340, Value(({ double t113158 = (num(B12_51341) - num(A3_51340)); (t113158 * num(({ const Value t113157 = self; invoke(t113157, NM(1250), SITE(76396), nullptr, uint32_t(0)); }))); }))), z_51331, Value(0.0), zn_51329->v}) : null);
}
// function 35077
Value w8022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_51344 = c[0]; 
return Value(((!truthy(get(t_51344, NM(1484), SITE(76398))) && ({ Value t113159 = get(t_51344, NM(0), SITE(76399)); less(t113159, Value((num(element(get(self, NM(296), SITE(76400)), 0.0)) - 1.0)), 1); })) && ({ Value t113160 = get(t_51344, NM(0), SITE(76401)); less(t113160, add(element(get(self, NM(296), SITE(76402)), 1.0), Value(1.0)), 0); })));
}
// glass 35522
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value K_51809 = c[0]; Value a2_51810 = c[1]; Value x_51811 = c[2]; Value y_51812 = c[3]; Value m3_51813 = c[4]; 
Value P14_51814 = ({ const Value t113849[] = {K_51809, a2_51810, x_51811, y_51812, m3_51813}; call(G.pen2_1045, undefined, t113849, uint32_t(5)); });
{ double i_51815 = 0.0;
for (; (i_51815 < 9.0); (i_51815 = (i_51815 + 1.0))) {
(void)({ const Value t113851 = P14_51814; ({ const Value t113852[] = {Value(((i_51815 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t113853 = K_51809; ({ const Value t113854[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t113853, NM(198), SITE(76839), t113854, uint32_t(2)); }); })}; invoke(t113851, NM(216), SITE(76840), t113852, uint32_t(5)); }); });
} }
return undefined;
}
// tent 35739
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value K_52032 = c[0]; Value a2_52033 = c[1]; Value x_52034 = c[2]; Value y_52035 = c[3]; Value m3_52036 = c[4]; Value t_52037 = c[5]; Value line8_52038 = c[6]; 
return ({ const Value t114226 = ({ const Value t114225[] = {K_52032, a2_52033, x_52034, y_52035, m3_52036, line8_52038}; call(G.pen2_1045, undefined, t114225, uint32_t(6)); }); ({ const Value t114227[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t114228[] = {({ const Value t114229 = get(a2_52033, NM(131), SITE(77050)); truthy(t114229) ? t114229 : TX(6351); })}; call(t_52037, undefined, t114228, uint32_t(1)); })}; invoke(t114226, NM(250), SITE(77051), t114227, uint32_t(2)); }); });
}
// h4 36939
Value f8170(double e_52217, double i_52218, Value w_52214, Value n3_52212) { Globals& G = *now_; if (missing(i_52218)) i_52218 = 0.0; 
return ({ const Value t114961[] = {get(w_52214, NM(86), SITE(77621)), Value((1900.0 + e_52217)), n3_52212, Value(i_52218)}; call(G.hash_29, undefined, t114961, uint32_t(4)); });
}
// kitOf2 41686
Value w8262(const Call& c) { (void)c;     Value L2_52655 = c[0]; Value ax2_52656 = c[1]; 
return ({ const Value t115812 = L2_52655; !truthy(t115812) ? t115812 : ({ const Value t115810 = ({ const Value t115808 = Value(array()); ({ const Value t115809[] = {L2_52655}; invoke(t115808, NM(366), SITE(78196), t115809, uint32_t(1)); }); }); ({ const Value t115811[] = {Value(function(w8263, "", 1, {ax2_52656}, 2))}; invoke(t115810, NM(41), SITE(78197), t115811, uint32_t(1)); }); }); });
}
// h 43366
Value w8388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_52803 = c[0]; Value i_52804 = c[1]; Value t116127 = c[2]; if (t116127.undef()) t116127 = Value(0.0); Value j_52805 = t116127; 
return ({ const Value t116128[] = {get(self, NM(86), SITE(78398)), add(Value(G.SALT_1183), e_52803), i_52804, j_52805}; call(G.hash_29, undefined, t116128, uint32_t(4)); });
}
// function 43774
Value w8479(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_53229 = c.fn->held_()[0]; const Value g_53231 = c.fn->held_()[1];  Value x_53234 = c[0]; Value y_53235 = c[1]; 
(void)(x_53234 = Value((num(x_53234) * num(P14_53229))));
(void)(y_53235 = Value((num(y_53235) * num(P14_53229))));
double i_53236 = std::floor(num(x_53234)); double j_53237 = std::floor(num(y_53235)); double u_53238 = (num(x_53234) - i_53236); double v_53239 = (num(y_53235) - j_53237); double s2_53241 = (((u_53238 * u_53238) * u_53238) * ((u_53238 * ((u_53238 * 6.0) - 15.0)) + 10.0)); double t_53242 = (((v_53239 * v_53239) * v_53239) * ((v_53239 * ((v_53239 * 6.0) - 15.0)) + 10.0));
return ({ const Value t116946[] = {({ const Value t116947[] = {Value(f8480(0.0, 0.0, u_53238, v_53239, j_53237, P14_53229, i_53236, g_53231)), Value(f8480(1.0, 0.0, (u_53238 - 1.0), v_53239, j_53237, P14_53229, i_53236, g_53231)), Value(s2_53241)}; call(G.mix_26, undefined, t116947, uint32_t(3)); }), ({ const Value t116948[] = {Value(f8480(0.0, 1.0, u_53238, (v_53239 - 1.0), j_53237, P14_53229, i_53236, g_53231)), Value(f8480(1.0, 1.0, (u_53238 - 1.0), (v_53239 - 1.0), j_53237, P14_53229, i_53236, g_53231)), Value(s2_53241)}; call(G.mix_26, undefined, t116948, uint32_t(3)); }), Value(t_53242)}; call(G.mix_26, undefined, t116946, uint32_t(3)); });
}
// dice3 43838
Value w8487(const Call& c) { (void)c;     Value seed2_53281 = c[0]; Value k_53282 = c[1]; 
Box* n3_53283 = box(Value(0.0));
return Value(function(w8488, "", 0, {seed2_53281, k_53282, Value(reinterpret_cast<uint64_t>(n3_53283), 0)}, 2));
}
// ac 44315
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53675 = c[0]; Value ph_53676 = c[1]; Value r_53677 = c[2]; 
Value a2_53678 = ({ const Value t117514[] = {Value((-0.9)), Value(0.9)}; call(r_53677, undefined, t117514, uint32_t(2)); }); double ca_53679 = std::cos(num(a2_53678)); double sa_53680 = std::sin(num(a2_53678)); Value k_53681 = ({ const Value t117515[] = {Value(4.2), Value(6.0)}; call(r_53677, undefined, t117515, uint32_t(2)); }); Value s0_53682 = ({ const Value t117516[] = {s2_53675, Value(7.0)}; call(G.hash_29, undefined, t117516, uint32_t(2)); }); Value s1_53683 = ({ const Value t117517[] = {s2_53675, Value(8.0)}; call(G.hash_29, undefined, t117517, uint32_t(2)); });
return Value(function(w8524, "", 3, {s0_53682, s1_53683, ph_53676, Value(ca_53679), Value(sa_53680), k_53681}, 2));
}
// function 44366
Value w8532(const Call& c) { Globals& G = *now_; (void)c;   const double ca_53753 = num(c.fn->held_()[0]); const double sa_53754 = num(c.fn->held_()[1]); const Value s0_53755 = c.fn->held_()[2]; const Value s1_53756 = c.fn->held_()[3]; const Value ph_53749 = c.fn->held_()[4]; const Value torn_53757 = c.fn->held_()[5]; const Value p_53751 = c.fn->held_()[6]; const Value gap3_53758 = c.fn->held_()[7];  Value U2_53759 = c[0]; Value Z6_53760 = c[1]; Value lod_53761 = c[2]; 
double x_53762 = ({ double t117593 = (num(U2_53759) * ca_53753); (t117593 + (num(Z6_53760) * sa_53754)); }); double y_53763 = ({ double t117594 = ((-num(U2_53759)) * sa_53754); (t117594 + (num(Z6_53760) * ca_53753)); }); Value m3_53764 = ({ const Value t117595[] = {add(Value((x_53762 * 0.05)), s0_53755), ({ Value t117596 = add(Value((y_53763 * 0.05)), s1_53756); add(t117596, Value((num(ph_53749) * 0.005))); })}; call(G.fb_1219, undefined, t117595, uint32_t(2)); }); double w_53765 = (0.1 * num(m3_53764)); Value n3_53766 = ({ const Value t117597[] = {add(add(Value(((x_53762 * 0.125) * num(torn_53757))), s1_53756), Value(w_53765)), Value(((y_53763 * 0.135) + w_53765))}; call(G.fb_1219, undefined, t117597, uint32_t(2)); }); Value g_53767 = ({ const Value t117598[] = {({ Value t117599 = add(add(Value((x_53762 * 0.15)), s0_53755), Value((0.5 * w_53765))); add(t117599, Value((0.06 * num(n3_53766)))); }), ({ Value t117600 = add(Value((y_53763 * 0.17)), s1_53756); add(t117600, Value((0.06 * num(n3_53766)))); })}; call(G.wo_1220, undefined, t117598, uint32_t(2)); }); Value g2_53768 = ({ const Value t117601[] = {({ Value t117602 = add(Value((x_53762 * 0.36)), s1_53756); add(t117602, Value((0.05 * num(n3_53766)))); }), ({ Value t117603 = add(Value((y_53763 * 0.4)), s0_53755); add(t117603, Value((0.05 * num(n3_53766)))); })}; call(G.wo_1220, undefined, t117601, uint32_t(2)); }); Value f3_53769 = ({ const Value t117604[] = {Value(((x_53762 * 0.44) + (0.12 * num(n3_53766)))), add(Value((y_53763 * 0.52)), s0_53755)}; call(G.fb_1219, undefined, t117604, uint32_t(2)); }); Value e_53770 = ({ const Value t117605[] = {add(Value((x_53762 * 1.25)), s1_53756), Value((y_53763 * 1.5))}; call(G.fb_1219, undefined, t117605, uint32_t(2)); }); double d_53771 = ({ double t117614 = ({ double t117612 = ({ double t117606 = (truthy(get(p_53751, NM(542), SITE(78741))) ? 0.66 : 0.56); (t117606 + (1.15 * num(m3_53764))); }); (t117612 + ({ double t117611 = ({ double t117609 = ({ double t117607 = (0.66 * num(n3_53766)); (t117607 + (0.72 * (num(g_53767) - 0.52))); }); (t117609 + ({ double t117608 = (0.26 * num(lod_53761)); (t117608 * (num(g2_53768) - 0.5)); })); }); (t117611 * num(({ const Value t117610[] = {Value(0.45), Value(1.0), lod_53761}; call(G.mix_26, undefined, t117610, uint32_t(3)); }))); })); }); (t117614 + ((({ double t117613 = (0.22 * num(f3_53769)); (t117613 + ((0.09 * num(e_53770)) * num(lod_53761))); }) * num(lod_53761)) * num(lod_53761))); });
Value k_53772 = Value(1.0);
if (truthy(get(p_53751, NM(542), SITE(78742)))) {
{
double t_53773 = (1.0 / num(Z6_53760));
(void)(k_53772 = ({ const Value t117615[] = {Value(({ double t117620 = ({ double t117618 = ({ double t117617 = (t_53773 - num(get(p_53751, NM(542), SITE(78743)))); (t117617 - (0.06 * num(({ const Value t117616[] = {Value((((num(U2_53759) * t_53773) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1219, undefined, t117616, uint32_t(2)); })))); }); (t117618 - (0.016 * num(n3_53766))); }); (t117620 - (({ double t117619 = (0.02 * num(f3_53769)); (t117619 + (0.012 * num(e_53770))); }) * num(lod_53761))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t117615, uint32_t(3)); }));
}
}
(void)(G.A_1221 = Value(({ Value t117625 = ({ const Value t117621[] = {Value(({ Value t117624 = ({ const Value t117622[] = {Value(d_53771), Value((num(gap3_53758) - 0.16)), add(gap3_53758, Value(0.34))}; call(G.ease_28, undefined, t117622, uint32_t(3)); }); (num(t117624) * (0.6 + (0.4 * num(({ const Value t117623[] = {Value(d_53771), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t117623, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t117621, uint32_t(1)); }); (num(t117625) * num(k_53772)); })));
(void)(G.H2_1222 = Value(((0.16 * d_53771) * num(lod_53761))));
(void)(G.O_1223 = ({ const Value t117626[] = {({ Value t117628 = ({ const Value t117627[] = {Value(d_53771), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t117627, uint32_t(3)); }); add(t117628, Value(((0.1 * num(f3_53769)) * num(lod_53761)))); })}; call(G.clamp_25, undefined, t117626, uint32_t(1)); }));
return undefined;
}
// function 45682
Value w8586(const Call& c) { (void)c;     Value a2_54040 = c[0]; Value e_54041 = c[1]; 
return add(a2_54040, element(e_54041, 1.0));
}
// when 46143
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54199 = c[0]; 
return ({ const Value t119004[] = {get(q2_54199, NM(103), SITE(80066)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t119004, uint32_t(3)); });
}
// P14 46542
Value w8649(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54369 = c.fn->held_()[0]; const Value y_54370 = c.fn->held_()[1];  Value col_54392 = c[0]; Value a2_54393 = c[1]; 
return ({ const Value t119634 = self; ({ const Value t119635[] = {K_54369, get(y_54370, NM(88), SITE(80568)), col_54392, a2_54393}; invoke(t119634, NM(237), SITE(80569), t119635, uint32_t(4)); }); });
}
// afloat2 55996
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value K_56831 = c[0]; Value i_56832 = c[1]; Value T4_56833 = c[2]; Value v_56834 = c[3]; Value way2_56835 = c[4]; Value t124898 = c[5]; if (t124898.undef()) t124898 = get(i_56832, NM(88), SITE(84299)); Value z_56836 = t124898; 
Value R3_56837 = ({ const Value t124899[] = {K_56831}; call(G.river3_1603, undefined, t124899, uint32_t(1)); });
if (!truthy(R3_56837)) {
return null;
}
double dir_56838 = (less(({ const Value t124900 = T4_56833; ({ const Value t124901[] = {Value(2.0)}; invoke(t124900, NM(108), SITE(84300), t124901, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_56839 = ({ Value t124905 = get(i_56832, NM(64), SITE(84301)); add(t124905, (truthy(v_56834) ? ({ const Value t124902[] = {K_56831, way2_56835, v_56834, ({ const Value t124903 = T4_56833; ({ const Value t124904[] = {Value(3.0)}; invoke(t124903, NM(108), SITE(84302), t124904, uint32_t(1)); }); }), Value(dir_56838)}; call(G.run_281, undefined, t124902, uint32_t(5)); }) : Value(0.0))); }); Value deep4_56840 = ({ const Value t124906[] = {Value(({ Value t124909 = get(R3_56837, NM(401), SITE(84303)); (num(t124909) - num(({ const Value t124907 = get(K_56831, NM(63), SITE(84304)); ({ const Value t124908[] = {x_56839, z_56836}; invoke(t124907, NM(6), SITE(84305), t124908, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t124906, uint32_t(3)); }); double m3_56841 = ({ Value t124910 = get(K_56831, NM(166), SITE(84306)); (num(t124910) / num(add(z_56836, get(K_56831, NM(257), SITE(84307))))); }); Value X_56842 = ({ const Value t124911 = K_56831; ({ const Value t124912[] = {x_56839, z_56836}; invoke(t124911, NM(268), SITE(84308), t124912, uint32_t(2)); }); });
if (less(deep4_56840, Value(0.03), 0)) {
return null;
}
(void)({ const Value t124913 = get(K_56831, NM(110), SITE(84309)); const Value t124915 = get(t124913, NM(163), SITE(84310)); const double t124916 = (num(t124915) * num(deep4_56840)); set(t124913, NM(163), Value(t124916), SITE(84311)); t124916; });
return made(SHAPE(1489), {Value(dir_56838), X_56842, Value(m3_56841), ({ Obj* t124917 = object(4); copyInto(t124917, T4_56833); t124917->put(NM(90), X_56842); t124917->put(NM(33), ({ const Value t124918 = K_56831; ({ const Value t124919[] = {get(R3_56837, NM(401), SITE(84312)), z_56836}; invoke(t124918, NM(269), SITE(84313), t124919, uint32_t(2)); }); })); t124917->put(NM(200), Value(m3_56841)); Value{t124917}; })});
}
// skijump 56642
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value K_57279 = c[0]; Value i_57280 = c[1]; Value T4_57281 = c[2]; 
Value g_57282 = ({ const Value t126112 = K_57279; ({ const Value t126113[] = {Value(0.5), get(T4_57281, NM(200), SITE(84972))}; invoke(t126112, NM(356), SITE(84973), t126113, uint32_t(2)); }); }); Value P14_57283 = f92(K_57279, T4_57281, made(SHAPE(1195), {g_57282, Value((less(({ const Value t126114 = T4_57281; ({ const Value t126115[] = {Value(1.0)}; invoke(t126114, NM(108), SITE(84974), t126115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__57284 = ({ const Value t126116 = K_57279; ({ const Value t126117[] = {(less(get(K_57279, NM(307), SITE(84982)), Value(0.3), 1) ? ({ const Value t126118 = K_57279; ({ const Value t126119[] = {get(get(K_57279, NM(154), SITE(84975)), NM(63), SITE(84976)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_57279, NM(154), SITE(84977)), NM(231), SITE(84978))))))}; invoke(t126118, NM(199), SITE(84979), t126119, uint32_t(3)); }); }) : ({ const Value t126120 = get(K_57279, NM(154), SITE(84980)); ({ const Value t126121[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t126120, NM(237), SITE(84981), t126121, uint32_t(1)); }); }))}; invoke(t126116, NM(198), SITE(84983), t126117, uint32_t(1)); }); });
(void)({ const Value t126122 = P14_57283; ({ const Value t126123[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t126124[] = {K_57279, get(i_57280, NM(88), SITE(84984)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__434, undefined, t126124, uint32_t(3)); })}; invoke(t126122, NM(211), SITE(84985), t126123, uint32_t(2)); }); });
(void)({ const Value t126125 = P14_57283; ({ const Value t126126[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t126125, NM(211), SITE(84986), t126126, uint32_t(2)); }); });
(void)({ const Value t126127 = P14_57283; ({ const Value t126128[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__57284}; invoke(t126127, NM(211), SITE(84987), t126128, uint32_t(2)); }); });
(void)({ const Value t126129 = P14_57283; ({ const Value t126130[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t126129, NM(212), SITE(84988), t126130, uint32_t(5)); }); });
(void)({ const Value t126131 = P14_57283; ({ const Value t126132[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t126131, NM(211), SITE(84989), t126132, uint32_t(2)); }); });
(void)({ const Value t126133 = P14_57283; ({ const Value t126134[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_57280, NM(86), SITE(84990)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t126133, NM(222), SITE(84991), t126134, uint32_t(10)); }); });
(void)({ const Value t126135 = P14_57283; ({ const Value t126136[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t126135, NM(211), SITE(84992), t126136, uint32_t(2)); }); });
(void)({ const Value t126137 = P14_57283; ({ const Value t126138[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_57283, NM(200), SITE(84993))))))}; invoke(t126137, NM(213), SITE(84994), t126138, uint32_t(3)); }); });
(void)({ const Value t126139 = P14_57283; ({ const Value t126140[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t126139, NM(225), SITE(84995), t126140, uint32_t(4)); }); });
(void)({ const Value t126141 = P14_57283; ({ const Value t126142[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_275, Value(0.3)}; invoke(t126141, NM(227), SITE(84996), t126142, uint32_t(5)); }); });
if ((less(get(K_57279, NM(307), SITE(84997)), Value(0.4), 1) && less(get(get(K_57279, NM(154), SITE(84998)), NM(328), SITE(84999)), Value((-6.0)), 1))) {
{
double u_57285 = Jmod(num(({ double t126145 = (num(get(K_57279, NM(105), SITE(85000))) / 9.0); add(Value(t126145), ({ const Value t126143 = T4_57281; ({ const Value t126144[] = {Value(6.0)}; invoke(t126143, NM(108), SITE(85001), t126144, uint32_t(1)); }); })); })), 1.0); Value v_57286 = ({ const Value t126146[] = {Value((u_57285 / 0.5))}; call(G.clamp_25, undefined, t126146, uint32_t(1)); });
if ((u_57285 < 0.5)) {
{
Value a2_57287 = ({ const Value t126147[] = {Value(118.0), Value(20.0), v_57286}; call(G.mix_26, undefined, t126147, uint32_t(3)); }); Value b_57288 = (less(v_57286, Value(0.45), 0) ? ({ const Value t126148[] = {Value(112.0), Value(60.0), Value((num(v_57286) / 0.45))}; call(G.mix_26, undefined, t126148, uint32_t(3)); }) : ({ const Value t126149[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_57286) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t126149, uint32_t(3)); }));
(void)({ const Value t126150 = P14_57283; ({ const Value t126151[] = {a2_57287, b_57288, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t126150, NM(212), SITE(85002), t126151, uint32_t(6)); }); });
(void)({ const Value t126152 = P14_57283; ({ const Value t126153[] = {listed({listed({listed({Value((num(a2_57287) - 2.6)), Value((num(b_57288) - 0.2))}), listed({add(a2_57287, Value(2.0)), add(b_57288, Value(0.7))})})}), get(P14_57283, NM(205), SITE(85003)), Value(1.0)}; invoke(t126152, NM(213), SITE(85004), t126153, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// over6 57309
Value w9212(const Call& c) { (void)c;     Value first3_57718 = c[0]; 
return Value(function(w9213, "", 9, {first3_57718}, 2));
}
// board3 57864
Value w9275(const Call& c) { (void)c;     Value P14_57917 = c[0]; Value t_57918 = c[1]; Value a2_57919 = c[2]; Value b_57920 = c[3]; Value size2_57921 = c[4]; Value q2_57922 = c[5]; Value post2_57923 = c[6]; 
double w_57924 = (((num(lengthOf(t_57918, SITE(85946))) * num(size2_57921)) * 0.62) + 0.5);
if (!equal(post2_57923, ({ 0.0; undefined; }))) {
(void)({ const Value t127541 = P14_57917; ({ const Value t127542[] = {listed({listed({listed({Value((num(a2_57919) - (w_57924 * 0.4))), post2_57923}), listed({Value((num(a2_57919) - (w_57924 * 0.4))), b_57920})}), listed({listed({add(a2_57919, Value((w_57924 * 0.4))), post2_57923}), listed({add(a2_57919, Value((w_57924 * 0.4))), b_57920})})}), get(P14_57917, NM(205), SITE(85947)), Value(Jmax(1.0, (0.07 * num(get(P14_57917, NM(200), SITE(85948))))))}; invoke(t127541, NM(213), SITE(85949), t127542, uint32_t(3)); }); });
}
(void)({ const Value t127543 = P14_57917; ({ const Value t127544[] = {Value((num(a2_57919) - (w_57924 / 2.0))), b_57920, Value(w_57924), Value((num(size2_57921) * 1.3)), q2_57922}; invoke(t127543, NM(212), SITE(85950), t127544, uint32_t(5)); }); });
(void)({ const Value t127545 = P14_57917; ({ const Value t127546[] = {t_57918, a2_57919, add(b_57920, Value((num(size2_57921) * 0.32))), size2_57921, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t127545, NM(60), SITE(85951), t127546, uint32_t(5)); }); });
return undefined;
}
// function 58043
Value w9289(const Call& c) { Globals& G = *now_; (void)c;   const double t_58013 = num(c.fn->held_()[0]);  Value e_58016 = c[0]; 
double u_58017 = (t_58013 + ((num(e_58016) * G.TAU6_273) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_58017) * 0.75))), Value((1.5 - (std::sin(u_58017) * 0.75)))}), listed({Value((3.0 + (std::cos(u_58017) * 0.75))), Value((1.5 + (std::sin(u_58017) * 0.75)))})});
}
// summitcross 58188
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_58100 = c[0]; Value q2_58101 = c[1]; Value T4_58102 = c[2]; 
Value P14_58103 = f92(K_58100, T4_58102, undefined);
(void)({ const Value t127955 = P14_58103; ({ const Value t127956[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t127955, NM(211), SITE(86174), t127956, uint32_t(2)); }); });
(void)({ const Value t127957 = P14_58103; ({ const Value t127958[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t127957, NM(212), SITE(86175), t127958, uint32_t(5)); }); });
(void)({ const Value t127959 = P14_58103; ({ const Value t127960[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t127959, NM(212), SITE(86176), t127960, uint32_t(5)); }); });
(void)({ const Value t127961 = P14_58103; ({ const Value t127962[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t127961, NM(212), SITE(86177), t127962, uint32_t(5)); }); });
if (truthy(({ const Value t127963[] = {K_58100}; call(G.out4_1694, undefined, t127963, uint32_t(1)); }))) {
{
(void)({ const Value t127964[] = {K_58100, q2_58101, Value((-2.3)), made(SHAPE(1164), {TX(856), TX(1960), Value(1.0), TX(62)})}; call(G.one3_1697, undefined, t127964, uint32_t(4)); });
(void)({ const Value t127965[] = {K_58100, q2_58101, Value(2.6), made(SHAPE(1510), {Value((-1.0)), TX(949), TX(62)}), Value(1.0)}; call(G.one3_1697, undefined, t127965, uint32_t(5)); });
}
}
return undefined;
}
// near5 58754
Value w9354(const Call& c) { (void)c;     Value K_58277 = c[0]; 
return Value(function(w9355, "", 1, {K_58277}, 2));
}
// duel 60276
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value K_59114 = c[0]; Value q2_59115 = c[1]; Value T4_59116 = c[2]; 
double t_59117 = Jmod(num(get(K_59114, NM(105), SITE(87982))), 24.0); bool down5_59118 = ((t_59117 > 15.0) && (t_59117 < 21.0)); bool shot2_59119 = ((t_59117 > 14.7) && (t_59117 < 15.0));
for (Walk t130822(listed({Value((-1.0)), Value(1.0)})); t130822.next();) { Value d_59120 = t130822.now();
{
Value X_59121 = ({ Value t130823 = get(q2_59115, NM(64), SITE(87983)); add(t130823, Value((num(d_59120) * 6.5))); }); bool fall2_59122 = (less(d_59120, Value(0.0), 1) && down5_59118);
if (!fall2_59122) {
(void)({ const Value t130824 = K_59114; ({ const Value t130825[] = {X_59121, get(q2_59115, NM(88), SITE(87984)), made(SHAPE(1532), {(less(d_59120, Value(0.0), 0) ? TX(7021) : TX(7022)), TX(6887), TX(7019), Value(2.0), (less(d_59120, Value(0.0), 0) ? TX(7023) : TX(7024)), (((t_59117 > 14.4) && (t_59117 < 21.0)) ? TX(647) : TX(51)), Value((-num(d_59120)))})}; invoke(t130824, NM(107), SITE(87985), t130825, uint32_t(3)); }); });
} else {
{
Value P14_59123 = ({ const Value t130826[] = {K_59114, ({ const Value t130827 = K_59114; ({ const Value t130828[] = {X_59121, get(q2_59115, NM(88), SITE(87986))}; invoke(t130827, NM(268), SITE(87987), t130828, uint32_t(2)); }); }), get(T4_59116, NM(33), SITE(87988)), get(T4_59116, NM(200), SITE(87989)), get(T4_59116, NM(205), SITE(87990))}; call(G.pen4_1730, undefined, t130826, uint32_t(5)); });
(void)({ const Value t130829 = P14_59123; ({ const Value t130830[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t130831 = T4_59116; ({ const Value t130832[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t130831, NM(143), SITE(87991), t130832, uint32_t(1)); }); })}; invoke(t130829, NM(211), SITE(87992), t130830, uint32_t(2)); }); });
(void)({ const Value t130833 = P14_59123; ({ const Value t130834[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t130835 = T4_59116; ({ const Value t130836[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t130835, NM(143), SITE(87993), t130836, uint32_t(1)); }); }), Value(true)}; invoke(t130833, NM(215), SITE(87994), t130834, uint32_t(5)); }); });
(void)({ const Value t130837 = P14_59123; ({ const Value t130838[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t130839 = T4_59116; ({ const Value t130840[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t130839, NM(143), SITE(87995), t130840, uint32_t(1)); }); })}; invoke(t130837, NM(211), SITE(87996), t130838, uint32_t(2)); }); });
}
}
if (shot2_59119) {
{
Value P14_59124 = ({ const Value t130841[] = {K_59114, ({ const Value t130842 = K_59114; ({ const Value t130843[] = {X_59121, get(q2_59115, NM(88), SITE(87997))}; invoke(t130842, NM(268), SITE(87998), t130843, uint32_t(2)); }); }), get(T4_59116, NM(33), SITE(87999)), get(T4_59116, NM(200), SITE(88000)), get(T4_59116, NM(205), SITE(88001)), Value((-num(d_59120)))}; call(G.pen4_1730, undefined, t130841, uint32_t(6)); });
(void)({ const Value t130844[] = {K_59114, ({ const Value t130845 = P14_59124; ({ const Value t130846[] = {Value(0.8)}; invoke(t130845, NM(90), SITE(88002), t130846, uint32_t(1)); }); }), ({ const Value t130847 = P14_59124; ({ const Value t130848[] = {Value(1.15)}; invoke(t130847, NM(207), SITE(88003), t130848, uint32_t(1)); }); }), Value((1.2 * num(get(T4_59116, NM(200), SITE(88004))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1731, undefined, t130844, uint32_t(6)); });
}
}
}
}
{ double j_59125 = 0.0;
for (; (j_59125 < 6.0); (j_59125 = (j_59125 + 1.0))) {
(void)({ const Value t130850 = K_59114; ({ const Value t130851[] = {Value(({ double t130852 = (num(get(q2_59115, NM(64), SITE(88005))) - 5.0); (t130852 + (j_59125 * 1.9)); })), add(get(q2_59115, NM(88), SITE(88006)), Value(2.4)), ({ Obj* t130853 = object(6); copyInto(t130853, ({ const Value t130854 = K_59114; ({ const Value t130855[] = {({ Value t130856 = get(q2_59115, NM(92), SITE(88007)); add(t130856, Value(j_59125)); })}; invoke(t130854, NM(330), SITE(88008), t130855, uint32_t(1)); }); })); t130853->put(NM(125), Value(double(i32(j_59125) & i32(1.0)))); t130853->put(NM(126), TX(7025)); t130853->put(NM(95), (truthy(({ const bool t130857 = down5_59118; !t130857 ? Value(t130857) : Value(Jmod(j_59125, 2.0)); })) ? TX(949) : TX(51))); t130853->put(NM(10), ((j_59125 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); t130853->put(NM(96), Value(((j_59125 < 3.0) ? 1.0 : (-1.0)))); Value{t130853}; })}; invoke(t130850, NM(107), SITE(88009), t130851, uint32_t(3)); }); });
} }
return undefined;
}
// function 62740
Value w9687(const Call& c) { (void)c;     Value __59909 = c[0]; Value e_59910 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_59910) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_59910) * 0.62)))})});
}
// stargazers 64008
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value K_60695 = c[0]; Value q2_60696 = c[1]; Value T4_60697 = c[2]; 
Value P14_60698 = f92(K_60695, T4_60697, undefined);
if ((less(get(get(K_60695, NM(102), SITE(90207)), NM(83), SITE(90208)), Value(0.1), 1) || less(get(get(K_60695, NM(154), SITE(90209)), NM(328), SITE(90210)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t134508(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t134508.next();) { const Value t134509 = listOf(t134508.now()); Value a2_60699 = element(t134509, 0.0); Value d_60700 = element(t134509, 1.0);
{
(void)({ const Value t134510 = P14_60698; ({ const Value t134511[] = {listed({listed({listed({Value((num(a2_60699) - 0.5)), Value(0.0)}), listed({a2_60699, Value(1.1)}), listed({add(a2_60699, Value(0.5)), Value(0.0)})}), listed({listed({a2_60699, Value(1.1)}), listed({a2_60699, Value(0.1)})})}), get(P14_60698, NM(205), SITE(90211)), Value(1.0)}; invoke(t134510, NM(213), SITE(90212), t134511, uint32_t(3)); }); });
(void)({ const Value t134512 = P14_60698; ({ const Value t134513[] = {Value((num(a2_60699) - (0.5 * num(d_60700)))), Value(0.95), add(a2_60699, Value((0.7 * num(d_60700)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t134512, NM(214), SITE(90213), t134513, uint32_t(6)); }); });
(void)({ const Value t134514[] = {K_60695, q2_60696, Value((num(a2_60699) - (1.1 * num(d_60700)))), made(SHAPE(1560), {d_60700, TX(615), Value(3.0)}), Value((less(a2_60699, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_1905, undefined, t134514, uint32_t(5)); });
}
}
(void)({ const Value t134515 = P14_60698; ({ const Value t134516[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t134515, NM(225), SITE(90214), t134516, uint32_t(5)); }); });
(void)({ const Value t134517[] = {K_60695, q2_60696, Value(0.4), made(SHAPE(1545), {TX(856), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_1905, undefined, t134517, uint32_t(5)); });
(void)({ const Value t134518[] = {K_60695, q2_60696, Value(7.6), TX(2042), Value(4.8), ({ Value t134519 = G.PAINT2_1909; element(t134519, Jmod(std::fabs(num(get(q2_60696, NM(92), SITE(90215)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t134518, uint32_t(7)); });
return undefined;
}
// boulders 64039
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value K_60713 = c[0]; Value q2_60714 = c[1]; Value T4_60715 = c[2]; 
Value P14_60716 = f92(K_60713, T4_60715, undefined); double n3_60717 = (3.0 + double(i32((num(({ const Value t134558 = T4_60715; ({ const Value t134559[] = {Value(1.0)}; invoke(t134558, NM(108), SITE(90241), t134559, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_60718 = ({ Value t134561; t134561 = ({ const Value t134562 = get(K_60713, NM(10), SITE(90242)); if (t134562.none()) goto L134560; get(t134562, NM(2825), SITE(90243)); }); L134560: t134561; }); Value c2_60719 = (truthy(g_60718) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t134563 = K_60713; ({ const Value t134564[] = {({ const Value t134565 = get(K_60713, NM(154), SITE(90244)); ({ const Value t134566[] = {({ const Value t134571 = ({ Value t134568; t134568 = ({ const Value t134570 = ({ Value t134569 = get(K_60713, NM(351), SITE(90245)); element(t134569, get(get(K_60713, NM(102), SITE(90246)), NM(355), SITE(90247))); }); if (t134570.none()) goto L134567; get(t134570, NM(315), SITE(90248)); }); L134567: t134568; }); truthy(t134571) ? t134571 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t134565, NM(237), SITE(90249), t134566, uint32_t(1)); }); }), Value(0.2)}; invoke(t134563, NM(253), SITE(90250), t134564, uint32_t(2)); }); }));
(void)({ const Value t134572 = T4_60715; ({ const Value t134573[] = {get(T4_60715, NM(0), SITE(90251)), get(T4_60715, NM(33), SITE(90252)), Value(3.4)}; invoke(t134572, NM(289), SITE(90253), t134573, uint32_t(3)); }); });
{ double e_60720 = 0.0;
for (; (e_60720 < n3_60717); (e_60720 = (e_60720 + 1.0))) {
(void)({ const Value t134575[] = {P14_60716, ({ double t134578 = (((e_60720 - (n3_60717 / 2.0)) + 0.5) * 2.0); add(Value(t134578), ({ const Value t134576 = T4_60715; ({ const Value t134577[] = {Value((e_60720 + 3.0))}; invoke(t134576, NM(108), SITE(90254), t134577, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_60720, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t134579 = T4_60715; ({ const Value t134580[] = {Value((e_60720 + 9.0))}; invoke(t134579, NM(108), SITE(90255), t134580, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t134581 = T4_60715; ({ const Value t134582[] = {Value((e_60720 + 15.0))}; invoke(t134581, NM(108), SITE(90256), t134582, uint32_t(1)); }); }))))), ({ Value t134583 = get(q2_60714, NM(92), SITE(90257)); add(t134583, Value(e_60720)); }), c2_60719}; call(G.rockOf_1916, undefined, t134575, uint32_t(7)); });
} }
(void)({ const Value t134584[] = {P14_60716, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t134585 = T4_60715; ({ const Value t134586[] = {Value(30.0)}; invoke(t134585, NM(108), SITE(90258), t134586, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_60714, NM(92), SITE(90259)), Value(40.0)), c2_60719}; call(G.rockOf_1916, undefined, t134584, uint32_t(7)); });
return undefined;
}
// hoops 64362
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K_60911 = c[0]; Value q2_60912 = c[1]; Value T4_60913 = c[2]; 
Value P14_60914 = f92(K_60911, T4_60913, undefined); double u_60915 = Jmod((num(get(K_60911, NM(105), SITE(90518))) * 0.5), 1.0); Value a2_60916 = ({ const Value t134999[] = {Value((-1.6)), Value(2.3), ({ const Value t135000[] = {Value(u_60915), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t135000, uint32_t(3)); })}; call(G.mix_26, undefined, t134999, uint32_t(3)); }); double b_60917 = ((u_60915 < 0.5) ? (1.6 + ({ double t135003 = (7.4 * num(({ const Value t135001[] = {Value(u_60915), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t135001, uint32_t(3)); }))); (t135003 * (1.0 - (0.62 * num(({ const Value t135002[] = {Value(u_60915), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t135002, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_60915 - 0.5) * 9.0))) * 2.7) * (1.4 - u_60915)));
(void)({ const Value t135004 = P14_60914; ({ const Value t135005[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_60914, NM(205), SITE(90519)), Value(1.6)}; invoke(t135004, NM(213), SITE(90520), t135005, uint32_t(3)); }); });
(void)({ const Value t135006 = P14_60914; ({ const Value t135007[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t135006, NM(212), SITE(90521), t135007, uint32_t(5)); }); });
(void)({ const Value t135008 = P14_60914; ({ const Value t135009[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t135008, NM(213), SITE(90522), t135009, uint32_t(3)); }); });
(void)({ const Value t135010 = P14_60914; ({ const Value t135011[] = {a2_60916, Value(b_60917), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t135010, NM(215), SITE(90523), t135011, uint32_t(5)); }); });
(void)({ const Value t135012[] = {K_60911, q2_60912, Value((-2.0)), made(SHAPE(1585), {Value(1.0), ((u_60915 < 0.3) ? TX(949) : TX(51)), Value(0.9)})}; call(G.one4_1905, undefined, t135012, uint32_t(4)); });
(void)({ const Value t135013[] = {K_60911, q2_60912, Value(0.6), made(SHAPE(1583), {Value((-1.0)), Value(0.86), TX(615)}), Value(1.0)}; call(G.one4_1905, undefined, t135013, uint32_t(5)); });
return undefined;
}
// function 68235
Value w10280(const Call& c) { (void)c;     Value a2_63155 = c[0]; 
return listed({listed({a2_63155, Value(0.4)}), listed({add(a2_63155, Value(0.4)), Value(4.6)})});
}
// seals 68251
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value K_63165 = c[0]; Value i_63166 = c[1]; Value T03_63167 = c[2]; 
if (!truthy(({ const Value t140697[] = {K_63165, i_63166, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t140697, uint32_t(4)); }))) {
return undefined;
}
Value T4_63168 = ({ const Value t140698[] = {K_63165, i_63166, T03_63167, Value((-4.0))}; call(G.shoreline_2031, undefined, t140698, uint32_t(4)); }); Value y_63169 = ({ const Value t140699 = K_63165; ({ const Value t140700[] = {Value(1.3), get(T4_63168, NM(88), SITE(94001))}; invoke(t140699, NM(269), SITE(94002), t140700, uint32_t(2)); }); }); Value P14_63170 = ({ const Value t140701[] = {K_63165, get(T4_63168, NM(90), SITE(94003)), y_63169, get(T4_63168, NM(200), SITE(94004)), get(T4_63168, NM(204), SITE(94005))}; call(G.pen4_1730, undefined, t140701, uint32_t(5)); });
(void)({ const Value t140702 = P14_63170; ({ const Value t140703[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t140704 = T4_63168; ({ const Value t140705[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t140704, NM(206), SITE(94006), t140705, uint32_t(1)); }); })}; invoke(t140702, NM(211), SITE(94007), t140703, uint32_t(2)); }); });
{ double j_63171 = 0.0;
for (; (j_63171 < 34.0); (j_63171 = (j_63171 + 1.0))) {
{
double x_63172 = ((-31.0) + (63.0 * num(({ const Value t140707 = T4_63168; ({ const Value t140708[] = {Value((j_63171 + 100.0))}; invoke(t140707, NM(108), SITE(94008), t140708, uint32_t(1)); }); })))); double b_63173 = (0.9 - (1.4 * num(({ const Value t140709 = T4_63168; ({ const Value t140710[] = {Value((j_63171 + 140.0))}; invoke(t140709, NM(108), SITE(94009), t140710, uint32_t(1)); }); })))); double d_63174 = (less(({ const Value t140711 = T4_63168; ({ const Value t140712[] = {Value((j_63171 + 180.0))}; invoke(t140711, NM(108), SITE(94010), t140712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_63175 = (less(({ const Value t140714 = T4_63168; ({ const Value t140715[] = {Value((j_63171 + 220.0))}; invoke(t140714, NM(108), SITE(94012), t140715, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t140713 = (num(get(K_63165, NM(105), SITE(94011))) * 1.4); (t140713 + j_63171); })))) : 0.16); double k_63176 = (less(({ const Value t140716 = T4_63168; ({ const Value t140717[] = {Value((j_63171 + 260.0))}; invoke(t140716, NM(108), SITE(94013), t140717, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t140718 = P14_63170; ({ const Value t140719[] = {listed({f10282((-1.0), 0.0, x_63172, d_63174, k_63176, b_63173), f10282((-0.8), 0.3, x_63172, d_63174, k_63176, b_63173), f10282((-0.1), 0.5, x_63172, d_63174, k_63176, b_63173), f10282(0.3, (0.42 + (up6_63175 * 0.6)), x_63172, d_63174, k_63176, b_63173), f10282(0.42, (0.55 + up6_63175), x_63172, d_63174, k_63176, b_63173), f10282(0.62, (0.56 + up6_63175), x_63172, d_63174, k_63176, b_63173), f10282(0.8, (0.42 + up6_63175), x_63172, d_63174, k_63176, b_63173), f10282(0.62, (0.3 + (up6_63175 * 0.4)), x_63172, d_63174, k_63176, b_63173), f10282(0.7, 0.0, x_63172, d_63174, k_63176, b_63173)}), ({ const Value t140720 = T4_63168; ({ const Value t140721[] = {({ Value t140722 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t140722, Jmod(j_63171, 3.0)); })}; invoke(t140720, NM(206), SITE(94014), t140721, uint32_t(1)); }); }), Value(less(get(T4_63168, NM(200), SITE(94015)), Value(2.4), 1))}; invoke(t140718, NM(211), SITE(94016), t140719, uint32_t(3)); }); });
}
} }
return undefined;
}
// bank3 68734
Value w10298(const Call& c) { (void)c;     Value K_63244 = c[0]; Value i_63245 = c[1]; Value T4_63246 = c[2]; Value w_63247 = c[3]; 
const Value t140941 = K_63244; needObject(t140941); Value c2_63248 = get(t140941, NM(110), SITE(94154)); Value m3_63249 = get(T4_63246, NM(200), SITE(94155)); double n3_63250 = 8.0; Value low9_63252 = ({ const Value t140942 = global(NM(136), SITE(94156)); ({ const Value t140943[] = {made(SHAPE(10), {Value((n3_63250 + 1.0))}), Value(function(w10300, "", 2, {K_63244, i_63245, T4_63246, w_63247, Value(n3_63250)}, 2))}; invoke(t140942, NM(80), SITE(94157), t140943, uint32_t(2)); }); });
if (({ Value t140946 = ({ const Value t140944 = global(NM(39), SITE(94158)); ({ Arr* t140945 = array(1); spread(t140945, low9_63252); const Value t140945r = invoke(t140944, NM(260), SITE(94159), t140945->a, uint32_t(t140945->n)); keep(t140945); t140945r; }); }); less(t140946, Value((0.35 * num(m3_63249))), 0); })) {
return undefined;
}
double l_63253 = (Jmax(0.0, num(element(low9_63252, 0.0))) / num(m3_63249)); double r_63254 = (Jmax(0.0, num(element(low9_63252, n3_63250))) / num(m3_63249));
(void)({ const Value t140947 = c2_63248; invoke(t140947, NM(141), SITE(94160), nullptr, uint32_t(0)); });
(void)({ const Value t140948 = c2_63248; ({ const Value t140949[] = {Value(({ Value t140950 = get(T4_63246, NM(90), SITE(94161)); (num(t140950) - (num(w_63247) * num(m3_63249))); })), get(T4_63246, NM(33), SITE(94162))}; invoke(t140948, NM(148), SITE(94163), t140949, uint32_t(2)); }); });
(void)({ const Value t140951 = c2_63248; ({ const Value t140952[] = {({ Value t140953 = get(T4_63246, NM(90), SITE(94164)); add(t140953, Value((num(w_63247) * num(m3_63249)))); }), get(T4_63246, NM(33), SITE(94165))}; invoke(t140951, NM(147), SITE(94166), t140952, uint32_t(2)); }); });
(void)({ const Value t140954 = c2_63248; ({ const Value t140955[] = {({ Value t140956 = get(T4_63246, NM(90), SITE(94167)); add(t140956, Value((num(add(w_63247, Value((1.4 * (r_63254 + 8.0))))) * num(m3_63249)))); }), ({ Value t140957 = get(T4_63246, NM(33), SITE(94168)); add(t140957, Value(((r_63254 + 8.0) * num(m3_63249)))); })}; invoke(t140954, NM(147), SITE(94169), t140955, uint32_t(2)); }); });
{ double e_63258 = n3_63250;
for (; (e_63258 >= 0.0); (e_63258 = (e_63258 - 1.0))) {
(void)({ const Value t140959 = c2_63248; ({ const Value t140960[] = {({ Value t140962 = get(T4_63246, NM(90), SITE(94170)); add(t140962, Value((({ double t140961 = f10299(Value(e_63258), i_63245, w_63247, n3_63250); (t140961 - num(get(i_63245, NM(64), SITE(94171)))); }) * num(m3_63249)))); }), ({ Value t140964 = ({ Value t140963 = get(T4_63246, NM(33), SITE(94172)); add(t140963, Value(Jmax(0.0, num(element(low9_63252, e_63258))))); }); add(t140964, Value((8.0 * num(m3_63249)))); })}; invoke(t140959, NM(147), SITE(94173), t140960, uint32_t(2)); }); });
} }
(void)({ const Value t140965 = c2_63248; ({ const Value t140966[] = {Value(({ Value t140967 = get(T4_63246, NM(90), SITE(94174)); (num(t140967) - (num(add(w_63247, Value((1.4 * (l_63253 + 8.0))))) * num(m3_63249))); })), ({ Value t140968 = get(T4_63246, NM(33), SITE(94175)); add(t140968, Value(((l_63253 + 8.0) * num(m3_63249)))); })}; invoke(t140965, NM(147), SITE(94176), t140966, uint32_t(2)); }); });
(void)({ const Value t140969 = c2_63248; invoke(t140969, NM(146), SITE(94177), nullptr, uint32_t(0)); });
(void)({ const Value t140970 = get(T4_63246, NM(1269), SITE(94178)); set(c2_63248, NM(49), t140970, SITE(94179)); t140970; });
(void)({ const Value t140971 = c2_63248; invoke(t140971, NM(143), SITE(94180), nullptr, uint32_t(0)); });
(void)({ const Value t140974 = ({ const Value t140972 = K_63244; ({ const Value t140973[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t140972, NM(198), SITE(94181), t140973, uint32_t(2)); }); }); set(c2_63248, NM(49), t140974, SITE(94182)); t140974; });
(void)({ const Value t140975 = c2_63248; invoke(t140975, NM(143), SITE(94183), nullptr, uint32_t(0)); });
return undefined;
}
// S_wood 69358
Value w10389(const Call& c) { (void)c;     Value mat5_63521 = c[0]; 
return ({ const Value t141749[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_63521, undefined, t141749, uint32_t(1)); });
}
// function 69732
Value w10449(const Call& c) { (void)c;     const Value t142263 = listOf(c[0]); Value x_63790 = element(t142263, 0.0); Value y_63791 = element(t142263, 1.0); 
return glue({TX(1625), Value((num(x_63790) - 0.17)), TX(190), Value((num(y_63791) - 0.62)), TX(1604), Value((num(y_63791) - 0.24)), TX(1507), x_63790, TX(190), Value((num(y_63791) - 0.1)), TX(190), add(x_63790, Value(0.17)), TX(190), Value((num(y_63791) - 0.24)), TX(1604), Value((num(y_63791) - 0.62)), TX(7555), add(x_63790, Value(0.12)), TX(190), y_63791, TX(7556), add(x_63790, Value(0.12)), TX(190), add(y_63791, Value(0.01)), TX(3439)});
}
// function 70612
Value w10474(const Call& c) { (void)c;   const double a2_64011 = num(c.fn->held_()[0]);  Value y_64012 = c[0]; 
return listed({listed({Value(((a2_64011 - 4.1) + (num(y_64012) * 0.12))), y_64012}), listed({Value(a2_64011), Value((num(y_64012) - 0.4))}), listed({Value(((a2_64011 + 4.1) - (num(y_64012) * 0.12))), y_64012})});
}
// function 71195
Value w10515(const Call& c) { (void)c;     Value a2_64431 = c[0]; 
return listed({listed({a2_64431, Value(0.0)}), listed({a2_64431, Value(2.3)})});
}
// kmstone 71250
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64456 = c[0]; Value q2_64457 = c[1]; Value T4_64458 = c[2]; 
const Value t144342 = T4_64458; needObject(t144342); Value m3_64459 = get(t144342, NM(200), SITE(96250)); Value P14_64460 = ({ const Value t144343[] = {K_64456, get(T4_64458, NM(0), SITE(96251)), get(T4_64458, NM(33), SITE(96252)), m3_64459, get(T4_64458, NM(205), SITE(96253))}; call(G.pen5_2078, undefined, t144343, uint32_t(5)); }); Value f3_64461 = get(T4_64458, NM(143), SITE(96254)); double km_64462 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_64457, NM(64), SITE(96255))) / 1000.0))), 98.0));
(void)({ const Value t144344 = T4_64458; ({ const Value t144345[] = {get(T4_64458, NM(0), SITE(96256)), get(T4_64458, NM(33), SITE(96257)), Value(0.4)}; invoke(t144344, NM(289), SITE(96258), t144345, uint32_t(3)); }); });
(void)({ const double t144346 = 1.0; set(get(K_64456, NM(110), SITE(96259)), NM(144), Value(t144346), SITE(96260)); t144346; });
(void)({ const Value t144347 = P14_64460; ({ const Value t144348[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t144349[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_64461, undefined, t144349, uint32_t(1)); })}; invoke(t144347, NM(461), SITE(96261), t144348, uint32_t(2)); }); });
(void)({ const Value t144350 = P14_64460; ({ const Value t144351[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t144352[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_64461, undefined, t144352, uint32_t(1)); })}; invoke(t144350, NM(461), SITE(96262), t144351, uint32_t(2)); }); });
(void)({ const Value t144353 = P14_64460; ({ const Value t144354[] = {Value(toStr(Value(km_64462))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t144355 = K_64456; ({ const Value t144356[] = {G.BLACK11_2070, Value(0.8)}; invoke(t144355, NM(198), SITE(96263), t144356, uint32_t(2)); }); })}; invoke(t144353, NM(60), SITE(96264), t144354, uint32_t(5)); }); });
if (less(({ const Value t144357 = T4_64458; ({ const Value t144358[] = {Value(1.0)}; invoke(t144357, NM(108), SITE(96265), t144358, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_64463 = 0.0;
for (; (e_64463 < 5.0); (e_64463 = (e_64463 + 1.0))) {
{
double a2_64464 = (0.34 + (e_64463 * 0.07)); double h4_64465 = (0.16 + (0.2 * num(({ const Value t144360[] = {get(q2_64457, NM(92), SITE(96266)), Value(e_64463)}; call(G.hash_29, undefined, t144360, uint32_t(2)); })))); double s2_64466 = ((e_64463 - 2.0) * 0.05);
(void)({ const Value t144361 = P14_64460; ({ const Value t144362[] = {listed({listed({Value((a2_64464 - 0.025)), Value(0.0)}), listed({Value((a2_64464 + s2_64466)), Value(h4_64465)}), listed({Value((a2_64464 + 0.025)), Value(0.0)})}), ({ const Value t144363[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_64461, undefined, t144363, uint32_t(1)); }), Value(false)}; invoke(t144361, NM(211), SITE(96267), t144362, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// dogs 71262
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64467 = c[0]; Value q2_64468 = c[1]; Value T4_64469 = c[2]; 
const Value t144364 = T4_64469; needObject(t144364); Value r_64470 = get(t144364, NM(108), SITE(96268)); Value m3_64471 = get(t144364, NM(200), SITE(96269)); double n3_64472 = (1.0 + double(i32((num(({ const Value t144365[] = {Value(1.0)}; call(r_64470, undefined, t144365, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_64473 = ({ const Value t144366[] = {K_64467, get(T4_64469, NM(0), SITE(96270)), get(T4_64469, NM(33), SITE(96271)), m3_64471, get(T4_64469, NM(205), SITE(96272))}; call(G.pen5_2078, undefined, t144366, uint32_t(5)); }); Value f3_64474 = get(T4_64469, NM(143), SITE(96273));
{ double j_64475 = 0.0;
for (; (j_64475 < n3_64472); (j_64475 = (j_64475 + 1.0))) {
{
double u_64476 = Jmod(double(i32(({ double t144369 = (num(({ const Value t144368[] = {Value(8.0)}; call(r_64470, undefined, t144368, uint32_t(1)); })) * 3.0); (t144369 + j_64475); })) | i32(0.0)), 3.0); Value c0_64477 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_64476);
if (less(({ const Value t144370[] = {Value((3.0 + j_64475))}; call(r_64470, undefined, t144370, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_64478 = (j_64475 * 1.6);
(void)({ const Value t144371 = P14_64473; ({ const Value t144372[] = {listed({listed({Value((a2_64478 - 0.5)), Value(0.02)}), listed({Value((a2_64478 - 0.5)), Value(0.34), Value((a2_64478 - 0.1)), Value(0.34)}), listed({Value((a2_64478 + 0.3)), Value(0.32), Value((a2_64478 + 0.38)), Value(0.02)})}), ({ const Value t144373[] = {c0_64477}; call(f3_64474, undefined, t144373, uint32_t(1)); })}; invoke(t144371, NM(461), SITE(96274), t144372, uint32_t(2)); }); });
(void)({ const Value t144374 = P14_64473; ({ const Value t144375[] = {listed({listed({Value((a2_64478 + 0.3)), Value(0.04)}), listed({Value((a2_64478 + 0.4)), Value(0.26), Value((a2_64478 + 0.6)), Value(0.16)}), listed({Value((a2_64478 + 0.74)), Value(0.06)}), listed({Value((a2_64478 + 0.6)), Value(0.0)})}), ({ const Value t144376[] = {c0_64477}; call(f3_64474, undefined, t144376, uint32_t(1)); })}; invoke(t144374, NM(461), SITE(96275), t144375, uint32_t(2)); }); });
(void)({ const Value t144377 = P14_64473; ({ const Value t144378[] = {listed({listed({listed({Value((a2_64478 - 0.48)), Value(0.06)}), listed({Value((a2_64478 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t144379 = (num(get(K_64467, NM(105), SITE(96276))) * 2.0); (t144379 + j_64475); })))))})})}), ({ const Value t144380[] = {c0_64477}; call(f3_64474, undefined, t144380, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_64471))))}; invoke(t144377, NM(213), SITE(96277), t144378, uint32_t(3)); }); });
}
} else {
{
double w_64479 = ({ double t144382 = (num(get(K_64467, NM(105), SITE(96278))) * 0.2); (t144382 + (num(({ const Value t144381[] = {Value(5.0)}; call(r_64470, undefined, t144381, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t144383 = K_64467; ({ const Value t144384[] = {TX(502), ({ Value t144385 = add(get(q2_64468, NM(64), SITE(96279)), Value((std::sin(w_64479) * 3.0))); add(t144385, Value((j_64475 * 1.4))); }), get(q2_64468, NM(88), SITE(96280)), made(SHAPE(393), {Value(((std::cos(w_64479) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_64467, NM(105), SITE(96281))) * 5.0)), element(listed({TX(7567), TX(7568), TX(7569)}), u_64476), Value((num(get(K_64467, NM(105), SITE(96282))) * 5.0))})}; invoke(t144383, NM(926), SITE(96283), t144384, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// islandferry 72844
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65060 = c[0]; Value i_65061 = c[1]; Value T4_65062 = c[2]; 
const Value t145948 = T4_65062; needObject(t145948); Value r_65063 = get(t145948, NM(108), SITE(97348)); const Value t145952 = listOf(({ const Value t145949[] = {({ Value t145951 = get(K_65060, NM(105), SITE(97349)); add(t145951, Value((400.0 * num(({ const Value t145950[] = {Value(2.0)}; call(r_65063, undefined, t145950, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1874, undefined, t145949, uint32_t(4)); })); Value u_65064 = element(t145952, 0.0); Value off3_65065 = element(t145952, 1.0); Value h4_65066 = element(t145952, 2.0); Value z_65067 = add(get(i_65061, NM(88), SITE(97350)), off3_65065); double m3_65068 = ({ Value t145953 = get(K_65060, NM(166), SITE(97351)); (num(t145953) / num(add(z_65067, get(K_65060, NM(257), SITE(97352))))); }); Value x_65069 = ({ const Value t145954 = K_65060; ({ const Value t145955[] = {add(get(i_65061, NM(64), SITE(97353)), u_65064), z_65067}; invoke(t145954, NM(268), SITE(97354), t145955, uint32_t(2)); }); }); Value y_65070 = ({ const Value t145956 = K_65060; ({ const Value t145957[] = {Value(0.0), z_65067}; invoke(t145956, NM(269), SITE(97355), t145957, uint32_t(2)); }); }); Value P14_65071 = ({ const Value t145958[] = {K_65060, x_65069, y_65070, Value(m3_65068), get(T4_65062, NM(204), SITE(97356)), ({ const Value t145959[] = {h4_65066, Value(0.28)}; call(G.broad_1875, undefined, t145959, uint32_t(2)); })}; call(G.pen5_2078, undefined, t145958, uint32_t(6)); }); const Value t145960 = K_65060; needObject(t145960); Value c2_65072 = get(t145960, NM(110), SITE(97357)); Value L2_65073 = get(t145960, NM(154), SITE(97358));
if ((less(x_65069, Value((num(get(get(K_65060, NM(212), SITE(97359)), NM(0), SITE(97360))) - (30.0 * m3_65068))), 0) || less(x_65069, add(get(K_65060, NM(272), SITE(97361)), Value((30.0 * m3_65068))), 1))) {
return undefined;
}
(void)({ const Value t145961 = c2_65072; invoke(t145961, NM(54), SITE(97362), nullptr, uint32_t(0)); });
(void)({ const double t145962 = 0.9; set(c2_65072, NM(144), Value(t145962), SITE(97363)); t145962; });
(void)({ const Value t145963[] = {K_65060, x_65069, y_65070, Value((34.0 * m3_65068)), Value((2.6 * m3_65068)), Value(0.24)}; call(G.mirrorOf_2125, undefined, t145963, uint32_t(6)); });
(void)({ const Value t145964 = P14_65071; ({ const Value t145965[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t145966 = T4_65062; ({ const Value t145967[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t145966, NM(206), SITE(97364), t145967, uint32_t(1)); }); })}; invoke(t145964, NM(461), SITE(97365), t145965, uint32_t(2)); }); });
(void)({ const Value t145968 = P14_65071; ({ const Value t145969[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t145970 = T4_65062; ({ const Value t145971[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t145970, NM(206), SITE(97366), t145971, uint32_t(1)); }); })}; invoke(t145968, NM(212), SITE(97367), t145969, uint32_t(5)); }); });
(void)({ const Value t145972 = P14_65071; ({ const Value t145973[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t145974 = T4_65062; ({ const Value t145975[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t145974, NM(206), SITE(97368), t145975, uint32_t(1)); }); })}; invoke(t145972, NM(212), SITE(97369), t145973, uint32_t(5)); }); });
(void)({ const Value t145976 = P14_65071; ({ const Value t145977[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t145978 = T4_65062; ({ const Value t145979[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t145978, NM(206), SITE(97370), t145979, uint32_t(1)); }); })}; invoke(t145976, NM(211), SITE(97371), t145977, uint32_t(2)); }); });
(void)({ const Value t145980 = P14_65071; ({ const Value t145981[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t145982 = T4_65062; ({ const Value t145983[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t145982, NM(206), SITE(97372), t145983, uint32_t(1)); }); })}; invoke(t145980, NM(212), SITE(97373), t145981, uint32_t(5)); }); });
{ double e_65074 = 0.0;
for (; (e_65074 < 10.0); (e_65074 = (e_65074 + 1.0))) {
{
(void)({ const Value t145985 = P14_65071; ({ const Value t145986[] = {Value(((-14.0) + (e_65074 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t145987[] = {K_65060, ({ const Value t145988[] = {Value((20.0 + e_65074))}; call(r_65063, undefined, t145988, uint32_t(1)); })}; call(G.pane3_2077, undefined, t145987, uint32_t(2)); }), Value(false)}; invoke(t145985, NM(212), SITE(97374), t145986, uint32_t(6)); }); });
if ((e_65074 < 8.0)) {
(void)({ const Value t145989 = P14_65071; ({ const Value t145990[] = {Value(((-12.4) + (e_65074 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t145991[] = {K_65060, ({ const Value t145992[] = {Value((30.0 + e_65074))}; call(r_65063, undefined, t145992, uint32_t(1)); })}; call(G.pane3_2077, undefined, t145991, uint32_t(2)); }), Value(false)}; invoke(t145989, NM(212), SITE(97375), t145990, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t145993 = P14_65071; ({ const Value t145994[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t145995 = T4_65062; ({ const Value t145996[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t145995, NM(206), SITE(97376), t145996, uint32_t(1)); }); })}; invoke(t145993, NM(212), SITE(97377), t145994, uint32_t(5)); }); });
(void)({ const Value t145997 = P14_65071; ({ const Value t145998[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_65062, NM(204), SITE(97378)), Value(0.9)}; invoke(t145997, NM(213), SITE(97379), t145998, uint32_t(3)); }); });
{ double e_65075 = 0.0;
for (; (e_65075 < 4.0); (e_65075 = (e_65075 + 1.0))) {
{
Value v_65076 = ({ Value t146000 = get(K_65060, NM(105), SITE(97380)); f47(t146000, 0.16, e_65075, Value(4.0), undefined); });
(void)({ Value t146007 = ({ const Value t146001 = P14_65071; ({ const Value t146002[] = {Value(((-7.0) - (num(v_65076) * 9.0)))}; invoke(t146001, NM(90), SITE(97381), t146002, uint32_t(1)); }); }); Value t146008 = ({ const Value t146003 = P14_65071; ({ const Value t146004[] = {Value((10.6 + (num(v_65076) * 3.0)))}; invoke(t146003, NM(207), SITE(97382), t146004, uint32_t(1)); }); }); double t146009 = ((0.5 + (1.8 * num(v_65076))) * m3_65068); Value t146010 = ({ const Value t146005 = K_65060; ({ const Value t146006[] = {get(L2_65073, NM(246), SITE(97383)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t146005, NM(199), SITE(97384), t146006, uint32_t(3)); }); }); double t146011 = (0.4 * (1.0 - num(v_65076))); f55(c2_65072, t146007, t146008, t146009, t146010, Value(t146011), Value(e_65075)); });
}
} }
(void)({ const Value t146012 = P14_65071; ({ const Value t146013[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t146014 = K_65060; ({ const Value t146015[] = {({ const Value t146016 = K_65060; ({ const Value t146017[] = {get(L2_65073, NM(204), SITE(97385)), G.WHITE13_2144, Value((0.4 * num(get(L2_65073, NM(231), SITE(97386)))))}; invoke(t146016, NM(199), SITE(97387), t146017, uint32_t(3)); }); }), Value(0.5)}; invoke(t146014, NM(198), SITE(97388), t146015, uint32_t(2)); }); }), Value(1.0)}; invoke(t146012, NM(213), SITE(97389), t146013, uint32_t(3)); }); });
if (less(get(L2_65073, NM(189), SITE(97390)), Value(0.01), 1)) {
{
(void)({ const Value t146018[] = {K_65060, P14_65071, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t146018, uint32_t(6)); });
}
}
(void)({ const Value t146019 = c2_65072; invoke(t146019, NM(61), SITE(97391), nullptr, uint32_t(0)); });
return undefined;
}
// u 74339
double f10712(double y_65930) { 
return (2.7 - (0.06 * y_65930));
}
// green2 75227
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value d_66582 = c[0]; 
return (less(d_66582, Value(105.0), 0) ? Value(1.0) : (less(d_66582, Value(170.0), 0) ? Value((1.0 - num(({ const Value t150381[] = {d_66582, Value(105.0), Value(170.0)}; call(G.ease_28, undefined, t150381, uint32_t(3)); })))) : ({ const Value t150382[] = {d_66582, Value(322.0), Value(362.0)}; call(G.ease_28, undefined, t150382, uint32_t(3)); })));
}
// function 77059
Value w10957(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67062 = c.fn->held_()[0]; const Value X_67058 = c.fn->held_()[1];  Value q2_67070 = c[0]; 
return ({ const Value t151381[] = {({ const Value t151382[] = {sd_67062, Value(610.0), Value((num(add(X_67058, q2_67070)) / 1700.0))}; call(G.noise_30, undefined, t151382, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t151381, uint32_t(3)); });
}
// species 77429
Value w10973(const Call& c) { (void)c;     Value r_67101 = c[0]; 
return (less(r_67101, Value(0.5), 0) ? listed({TX(7034), Value(7.0), Value(12.0)}) : (less(r_67101, Value(0.7), 0) ? listed({TX(1026), Value(2.4), Value(4.0)}) : listed({TX(7673), Value(7.0), Value(12.0)})));
}
// swim 77923
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value K_67169 = c[0]; Value X_67170 = c[1]; Value z_67171 = c[2]; Value seed2_67172 = c[3]; Value t151498 = c[4]; if (t151498.undef()) t151498 = Value(object()); Value o_67173 = t151498; 
const Value t151500 = listOf(({ const Value t151499[] = {K_67169, X_67170, z_67171}; call(G.foot4_2120, undefined, t151499, uint32_t(3)); })); Value x_67174 = element(t151500, 0.0); Value y_67175 = element(t151500, 1.0); Value m3_67176 = element(t151500, 2.0); double S37_67177 = Jmod(double(u32(num(seed2_67172)) >> (u32(0.0) & 31)), 64.0); double girl_67178 = double(i32(double(i32(S37_67177) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_67179 = element(listed({TX(7726), TX(7727), TX(7728), TX(7729)}), double(i32(S37_67177) & i32(3.0))); Value col_67180 = element(listed({TX(7730), TX(7731), TX(7732), TX(6280), TX(7733), TX(7734)}), Jmod(S37_67177, 6.0)); Value f3_67181 = ({ const Value t151501[] = {K_67169}; call(G.near6_2075, undefined, t151501, uint32_t(1)); });
if (((less(x_67174, Value((num(get(get(K_67169, NM(212), SITE(100602)), NM(0), SITE(100603))) - 30.0)), 0) || less(x_67174, add(get(K_67169, NM(272), SITE(100604)), Value(30.0)), 1)) || less(get(get(K_67169, NM(102), SITE(100605)), NM(83), SITE(100606)), Value(0.25), 1))) {
return undefined;
}
const Value t151502 = K_67169; needObject(t151502); Value c2_67182 = get(t151502, NM(110), SITE(100607));
(void)({ const Value t151503 = c2_67182; invoke(t151503, NM(54), SITE(100608), nullptr, uint32_t(0)); });
if (less(get(get(K_67169, NM(154), SITE(100609)), NM(230), SITE(100610)), Value(0.05), 1)) {
{
(void)({ const Value t151506 = ({ const Value t151504 = K_67169; ({ const Value t151505[] = {G.BLACK14_2306, Value((0.28 * num(get(get(K_67169, NM(154), SITE(100611)), NM(230), SITE(100612)))))}; invoke(t151504, NM(198), SITE(100613), t151505, uint32_t(2)); }); }); set(c2_67182, NM(49), t151506, SITE(100614)); t151506; });
(void)({ const Value t151507 = c2_67182; invoke(t151507, NM(141), SITE(100615), nullptr, uint32_t(0)); });
(void)({ const Value t151508 = c2_67182; ({ const Value t151509[] = {x_67174, y_67175, Value((0.35 * num(m3_67176))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t151508, NM(142), SITE(100616), t151509, uint32_t(7)); }); });
(void)({ const Value t151510 = c2_67182; invoke(t151510, NM(143), SITE(100617), nullptr, uint32_t(0)); });
}
}
(void)f486(c2_67182, x_67174, y_67175, m3_67176, ({ Obj* t151511 = object(12); copyInto(t151511, ({ const Value t151512 = K_67169; ({ const Value t151513[] = {Value(S37_67177)}; invoke(t151512, NM(330), SITE(100618), t151513, uint32_t(1)); }); })); t151511->put(NM(115), skin3_67179); t151511->put(NM(248), Value(1.0)); t151511->put(NM(123), Value(1.0)); t151511->put(NM(112), (truthy(girl_67178) ? col_67180 : skin3_67179)); t151511->put(NM(113), col_67180); t151511->put(NM(133), Value(girl_67178)); t151511->put(NM(116), skin3_67179); t151511->put(NM(105), get(K_67169, NM(105), SITE(100619))); t151511->put(NM(263), Value(function(w11001, "tint", 1, {f3_67181, K_67169}, 2))); t151511->put(NM(204), ({ const Value t151514 = K_67169; ({ const Value t151515[] = {get(K_67169, NM(204), SITE(100620)), Value(0.7)}; invoke(t151514, NM(198), SITE(100621), t151515, uint32_t(2)); }); })); copyInto(t151511, o_67173); Value{t151511}; }));
(void)({ const Value t151516 = c2_67182; invoke(t151516, NM(61), SITE(100622), nullptr, uint32_t(0)); });
return undefined;
}
// sawgrass 78051
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67255 = c[0]; 
Value m3_67256 = Value(array());
{ double i_67257 = 0.0;
for (; (i_67257 < 12.0); (i_67257 = (i_67257 + 1.0))) {
{
double a2_67258 = ({ double t151646 = ((-0.5) + (i_67257 / 11.0)); (t151646 + (0.12 * (num(({ const Value t151645[] = {s2_67255, Value(i_67257)}; call(G.hash_29, undefined, t151645, uint32_t(2)); })) - 0.5))); }); double L2_67259 = (0.66 + (0.34 * num(({ const Value t151647[] = {s2_67255, Value(i_67257), Value(2.0)}; call(G.hash_29, undefined, t151647, uint32_t(3)); })))); double x_67260 = (std::sin(a2_67258) * L2_67259); double y_67261 = (std::cos(a2_67258) * L2_67259);
(void)({ const Value t151648 = m3_67256; ({ const Value t151649[] = {listed({listed({Value(((a2_67258 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_67260 * 0.5) - 0.008)), Value((y_67261 * 0.62))}), listed({Value((x_67260 * 1.05)), Value(y_67261)}), listed({Value(((x_67260 * 0.5) + 0.012)), Value((y_67261 * 0.6))}), listed({Value(((a2_67258 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t151648, NM(5), SITE(100664), t151649, uint32_t(1)); }); });
}
} }
return ({ const Value t151650[] = {m3_67256}; call(G.many3_2088, undefined, t151650, uint32_t(1)); });
}
// sabal 78072
Value w11015(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151671[] = {Value(6.0), ({ const Value t151672[] = {G.sabal_2324}; call(G.mid3_2103, undefined, t151672, uint32_t(1)); })}; call(G.set6_2086, undefined, t151671, uint32_t(2)); });
}
// X 78538
Value w11038(const Call& c) { (void)c;   const Value x_67361 = c.fn->held_()[0];   
return x_67361;
}
// function 79287
Value w11101(const Call& c) { (void)c;   const Value K_67886 = c.fn->held_()[0]; const Value i_67887 = c.fn->held_()[1];  Value X_67902 = c[0]; 
return ({ const Value t153808 = get(K_67886, NM(63), SITE(101909)); ({ const Value t153809[] = {X_67902, Value((num(get(i_67887, NM(88), SITE(101910))) - 3.0))}; invoke(t153808, NM(6), SITE(101911), t153809, uint32_t(2)); }); });
}
// function 79802
Value w11156(const Call& c) { (void)c;   const Value K_68288 = c.fn->held_()[0]; const Value q2_68289 = c.fn->held_()[1];  Value X_68296 = c[0]; 
return ({ const Value t154885 = get(K_68288, NM(63), SITE(102651)); ({ const Value t154886[] = {X_68296, get(q2_68289, NM(88), SITE(102652))}; invoke(t154885, NM(6), SITE(102653), t154886, uint32_t(2)); }); });
}
// bayway 80354
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value X_68516 = c[0]; Value z_68517 = c[1]; Value base9_68518 = c[2]; Value k_68519 = c[3]; Value sd_68520 = c[4]; Value w_68521 = c[5]; Value land_68522 = c[6]; 
Value d_68523 = ({ const Value t155490 = land_68522; ({ const Value t155491[] = {X_68516, z_68517}; invoke(t155490, NM(278), SITE(103071), t155491, uint32_t(2)); }); }); Value n3_68524 = ({ const Value t155492[] = {sd_68520, k_68519, X_68516, z_68517}; call(G.roll3_2390, undefined, t155492, uint32_t(4)); });
(void)({ const Value t155493 = land_68522; ({ const Value t155494[] = {X_68516, Value(1000000000.0), Value(0.0)}; invoke(t155493, NM(318), SITE(103072), t155494, uint32_t(3)); }); });
Value end_68525 = ({ const Value t155495[] = {land_68522, X_68516, Value((46.0 + (34.0 * num(({ const Value t155496[] = {({ const Value t155497[] = {sd_68520, Value(1621.0), Value((num(X_68516) / 520.0))}; call(G.noise_30, undefined, t155497, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t155496, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2392, undefined, t155495, uint32_t(4)); });
if (less(z_68517, add(end_68525, Value(14.0)), 0)) {
{
Value h4_68526 = ({ const Value t155498[] = {({ Value t155501 = ({ const Value t155499[] = {Value((num(base9_68518) - 0.5)), Value(Jmax(1.3, (num(base9_68518) - 3.2))), ({ const Value t155500[] = {z_68517, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t155500, uint32_t(3)); })}; call(G.mix_26, undefined, t155499, uint32_t(3)); }); add(t155501, Value((0.12 * num(n3_68524)))); }), Value((-5.0)), ({ const Value t155502[] = {z_68517, Value((num(end_68525) - 4.0)), add(end_68525, Value(14.0))}; call(G.ease_28, undefined, t155502, uint32_t(3)); })}; call(G.mix_26, undefined, t155498, uint32_t(3)); });
return (less(d_68523, Value(0.0), 1) ? Value(Jmin(num(h4_68526), (num(base9_68518) - num(d_68523)))) : h4_68526);
}
}
return Value(((less(z_68517, Value(1500.0), 1) && less(({ const Value t155503[] = {sd_68520, add(k_68519, Value(200.0)), Value((num(X_68516) / ((num(z_68517) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t155503, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_68517))) : (-8.0)));
}
// function 81887
Value w11302(const Call& c) { (void)c;     Value __69266 = c[0]; Value e_69267 = c[1]; 
return listed({Value(((-46.0) + (num(e_69267) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_69267) * 2.0)))))});
}
// stiltcabin 82055
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_69387 = c[0]; Value i_69388 = c[1]; Value T4_69389 = c[2]; 
Value P14_69390 = ({ const Value t158250[] = {K_69387, T4_69389}; call(G.P04_2379, undefined, t158250, uint32_t(2)); }); const Value t158251 = T4_69389; needObject(t158251); Value mat5_69391 = get(t158251, NM(206), SITE(104505)); Value r_69392 = get(t158251, NM(108), SITE(104506)); Value wd_69393 = ({ const Value t158252[] = {({ Value t158253 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t158253, Jmod(num(get(i_69388, NM(86), SITE(104507))), 3.0)); })}; call(mat5_69391, undefined, t158252, uint32_t(1)); }); Value tin_69394 = ({ const Value t158254[] = {({ Value t158255 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t158255, Jmod(double(i32(num(get(i_69388, NM(86), SITE(104508)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_69391, undefined, t158254, uint32_t(1)); });
(void)({ const double t158256 = 0.9; set(get(K_69387, NM(110), SITE(104509)), NM(144), Value(t158256), SITE(104510)); t158256; });
(void)({ const Value t158257 = P14_69390; ({ const Value t158258[] = {({ const Value t158259 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t158260[] = {Value(function(w11325, "", 1, {}, 2))}; invoke(t158259, NM(41), SITE(104511), t158260, uint32_t(1)); }); }), wd_69393, Value(Jmax(1.6, (0.3 * num(get(P14_69390, NM(200), SITE(104512))))))}; invoke(t158257, NM(213), SITE(104513), t158258, uint32_t(3)); }); });
(void)({ const Value t158261 = P14_69390; ({ const Value t158262[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_69393}; invoke(t158261, NM(212), SITE(104514), t158262, uint32_t(5)); }); });
(void)({ const Value t158263 = P14_69390; ({ const Value t158264[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_69393}; invoke(t158263, NM(212), SITE(104515), t158264, uint32_t(5)); }); });
if (less(get(P14_69390, NM(200), SITE(104516)), Value(3.0), 1)) {
(void)({ const Value t158265 = P14_69390; ({ const Value t158266[] = {({ const Value t158267[] = {P14_69390, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2419, undefined, t158267, uint32_t(6)); }), ({ const Value t158268[] = {K_69387, Value(0.14)}; call(G.dark2_2381, undefined, t158268, uint32_t(2)); }), Value(0.7)}; invoke(t158265, NM(213), SITE(104517), t158266, uint32_t(3)); }); });
}
(void)({ const Value t158269 = P14_69390; ({ const Value t158270[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_69394}; invoke(t158269, NM(211), SITE(104518), t158270, uint32_t(2)); }); });
(void)({ const Value t158271 = P14_69390; ({ const Value t158272[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_69393, Value(1.5)}; invoke(t158271, NM(213), SITE(104519), t158272, uint32_t(3)); }); });
for (Walk t158273(listed({Value((-4.8)), Value(1.4)})); t158273.next();) { Value x_69396 = t158273.now();
(void)({ const Value t158274 = P14_69390; ({ const Value t158275[] = {x_69396, Value(3.2), Value(1.4), Value(1.2), ({ const Value t158276[] = {K_69387, ({ const Value t158277[] = {add(x_69396, Value(9.0))}; call(r_69392, undefined, t158277, uint32_t(1)); })}; call(G.pane3_2077, undefined, t158276, uint32_t(2)); })}; invoke(t158274, NM(212), SITE(104520), t158275, uint32_t(5)); }); });
}
(void)({ const Value t158278 = P14_69390; ({ const Value t158279[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t158280[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_69391, undefined, t158280, uint32_t(1)); })}; invoke(t158278, NM(212), SITE(104521), t158279, uint32_t(5)); }); });
(void)({ const Value t158281 = P14_69390; ({ const Value t158282[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t158283[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_69391, undefined, t158283, uint32_t(1)); })}; invoke(t158281, NM(461), SITE(104522), t158282, uint32_t(3)); }); });
(void)({ const Value t158284 = P14_69390; ({ const Value t158285[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_69393, Value(Jmax(1.5, (0.3 * num(get(P14_69390, NM(200), SITE(104523))))))}; invoke(t158284, NM(213), SITE(104524), t158285, uint32_t(3)); }); });
(void)({ const Value t158286[] = {K_69387, P14_69390, Value((-21.0)), Value(5.0), ({ const Value t158287[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_69391, undefined, t158287, uint32_t(1)); }), made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2302, undefined, t158286, uint32_t(6)); });
(void)({ const Value t158288[] = {K_69387, P14_69390, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2372, Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t158288, uint32_t(6)); });
if (less(get(get(K_69387, NM(154), SITE(104525)), NM(189), SITE(104526)), Value(0.02), 1)) {
{
(void)({ Value t158292 = get(K_69387, NM(110), SITE(104530)); ({ const Value t158291 = ({ const Value t158289 = K_69387; ({ const Value t158290[] = {G.WARM15_2372, Value((0.14 * num(get(get(K_69387, NM(154), SITE(104527)), NM(189), SITE(104528)))))}; invoke(t158289, NM(198), SITE(104529), t158290, uint32_t(2)); }); }); set(t158292, NM(49), t158291, SITE(104531)); t158291; }); });
(void)({ const Value t158293 = get(K_69387, NM(110), SITE(104532)); ({ const Value t158294[] = {({ const Value t158295 = P14_69390; ({ const Value t158296[] = {Value(3.6)}; invoke(t158295, NM(90), SITE(104533), t158296, uint32_t(1)); }); }), ({ const Value t158297 = P14_69390; ({ const Value t158298[] = {Value(0.0)}; invoke(t158297, NM(207), SITE(104534), t158298, uint32_t(1)); }); }), Value((2.0 * num(get(P14_69390, NM(200), SITE(104535))))), Value((3.0 * num(get(P14_69390, NM(200), SITE(104536)))))}; invoke(t158293, NM(243), SITE(104537), t158294, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t158301 = less(({ const Value t158299[] = {Value(3.0)}; call(r_69392, undefined, t158299, uint32_t(1)); }), Value(0.7), 0); !t158301 ? Value(t158301) : ({ const Value t158300[] = {K_69387}; call(G.day13_2384, undefined, t158300, uint32_t(1)); }); }))) {
{
(void)({ const Value t158302[] = {K_69387, P14_69390, Value((-15.6)), Value(0.6), ({ const Value t158303[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_69391, undefined, t158303, uint32_t(1)); }), ({ const Value t158304[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_69391, undefined, t158304, uint32_t(1)); })}; call(G.body_2389, undefined, t158302, uint32_t(6)); });
(void)({ const Value t158305 = P14_69390; ({ const Value t158306[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t158307[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_69391, undefined, t158307, uint32_t(1)); }), Value(0.9)}; invoke(t158305, NM(213), SITE(104538), t158306, uint32_t(3)); }); });
}
}
for (Walk t158308(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t158308.next();) { const Value t158309 = listOf(t158308.now()); Value x_69397 = element(t158309, 0.0); Value h4_69398 = element(t158309, 1.0);
(void)({ double t158311 = double(i32(num(add(get(i_69388, NM(86), SITE(104539)), x_69397))) & i32(1023.0)); f2823(K_69387, P14_69390, x_69397, h4_69398, Value(t158311), ({ const Value t158310[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_69391, undefined, t158310, uint32_t(1)); }), TX(7886)); });
}
return undefined;
}
// glades 82823
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value X_69833 = c[0]; Value z_69834 = c[1]; Value base9_69835 = c[2]; Value k_69836 = c[3]; Value sd_69837 = c[4]; 
Value q2_69838 = ({ const Value t159418[] = {sd_69837, add(Value(1440.0), k_69836), Value((num(X_69833) / ((num(z_69834) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t159418, uint32_t(3)); }); double up6_69839 = Jmax(0.0, (num(base9_69835) - 5.5));
if (less(z_69834, Value(58.0), 0)) {
return Value(({ double t159419 = ((G.CANAL_2458 + 1.0) + up6_69839); Jmax(t159419, ((num(base9_69835) - 1.0) - (up6_69839 * 0.2))); }));
}
if (less(z_69834, Value(78.0), 0)) {
return Value(((G.CANAL_2458 + up6_69839) - 1.5));
}
return Value(({ double t159422 = (({ double t159421 = G.CANAL_2458; (t159421 + (up6_69839 * num(({ const Value t159420[] = {z_69834, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t159420, uint32_t(3)); })))); }) + 0.5); (t159422 + (0.22 * num(q2_69838))); }));
}
// ink 84162
Value w11513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t159742 = c[0]; if (t159742.undef()) t159742 = Value(0.34); Value a2_70086 = t159742; 
(void)({ Value t159745 = get(self, NM(110), SITE(105448)); ({ const Value t159744 = ({ const Value t159743[] = {(truthy(get(self, NM(97), SITE(105447))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_70086}; call(G.css2_2517, undefined, t159743, uint32_t(2)); }); set(t159745, NM(140), t159744, SITE(105449)); t159744; }); });
(void)({ Value t159747 = get(self, NM(110), SITE(105451)); ({ const double t159746 = (0.8 * num(get(self, NM(1767), SITE(105450)))); set(t159747, NM(144), Value(t159746), SITE(105452)); t159746; }); });
return undefined;
}
// angler 85276
Value w11644(const Call& c) { (void)c;     Value E2_70778 = c[0]; 
for (Walk t161265(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t161265.next();) { const Value t161266 = listOf(t161265.now()); Value k_70779 = element(t161266, 0.0); Value x_70780 = element(t161266, 1.0);
{
if ((less(({ const Value t161267 = E2_70778; ({ const Value t161268[] = {add(Value(5.0), k_70779)}; invoke(t161267, NM(108), SITE(106218), t161268, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_70778, NM(903), SITE(106219)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t161269 = get(E2_70778, NM(614), SITE(106220)); ({ const Value t161270[] = {Value((num(x_70780) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t161271 = E2_70778; ({ const Value t161272[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t161271, NM(156), SITE(106221), t161272, uint32_t(1)); }); }), Value(true)}; invoke(t161269, NM(212), SITE(106222), t161270, uint32_t(6)); }); });
(void)({ const Value t161273 = E2_70778; ({ const Value t161274[] = {k_70779, x_70780, made(SHAPE(1767), {TX(856), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t161273, NM(889), SITE(106223), t161274, uint32_t(3)); }); });
(void)({ const Value t161275 = get(E2_70778, NM(614), SITE(106224)); ({ const Value t161276[] = {listed({listed({listed({add(x_70780, Value(0.35)), Value(1.0)}), listed({add(x_70780, Value(2.4)), Value(2.6)})})}), ({ const Value t161277 = E2_70778; ({ const Value t161278[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t161277, NM(156), SITE(106225), t161278, uint32_t(1)); }); }), Value(1.2)}; invoke(t161275, NM(213), SITE(106226), t161276, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85490
Value w11666(const Call& c) { (void)c;   const Value h4_70855 = c.fn->held_()[0]; const Value w_70854 = c.fn->held_()[1];   

return made(SHAPE(1772), {h4_70855, add(TX(511), get(h4_70855, NM(86), SITE(106312))), get(h4_70855, NM(86), SITE(106313)), get(h4_70855, NM(9), SITE(106314)), Value(true), f11667(0.0, h4_70855), f11667(1.0, h4_70855), Value(function(w11669, "ground", 1, {w_70854, h4_70855}, 2)), Value(function(w11670, "roof", 2, {h4_70855, w_70854}, 2)), Value(function(w11671, "top", 1, {h4_70855}, 2)), Value(function(w11672, "may", 2, {h4_70855, w_70854}, 2))});
}
// top 85492
Value w11671(const Call& c) { (void)c;   const Value h4_70855 = c.fn->held_()[0];  Value z_70862 = c[0]; 
return Value(({ Value t161417 = get(h4_70855, NM(407), SITE(106321)); (num(t161417) * (1.0 - (0.28 * Jpow((num(z_70862) / num(get(h4_70855, NM(109), SITE(106322)))), 2.0)))); }));
}
// span 86204
Value w11704(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// place32 87113
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value w_70979 = c[0]; Value q2_70980 = c[1]; Value side7_70981 = c[2]; 
return ({ const Value t161627[] = {w_70979, ({ Value t161629 = (less(side7_70981, Value(0.0), 1) ? TX(38) : TX(1878)); add(t161629, Value(Jround(num(({ const Value t161628 = get(q2_70980, NM(75), SITE(106483)); !t161628.none() ? t161628 : get(q2_70980, NM(64), SITE(106484)); }))))); }), Value(function(w11717, "", 0, {q2_70980, w_70979, side7_70981}, 2))}; call(G.remember_2582, undefined, t161627, uint32_t(3)); });
}
// may 87122
Value w11727(const Call& c) { (void)c;   const Value q2_70980 = c.fn->held_()[0];  Value X_71000 = c[0]; Value z_71001 = c[1]; 
return Value(({ double t161657 = (num(get(q2_70980, NM(407), SITE(106515))) * 0.8); (t161657 * std::sqrt(Jmax(0.0, (1.0 - ({ double t161656 = ({ double t161655 = Jpow((num(X_71000) - num(get(q2_70980, NM(1039), SITE(106516)))), 2.0); (t161655 + Jpow(({ double t161654 = (60.0 - num(z_71001)); (t161654 - num(get(q2_70980, NM(1601), SITE(106517)))); }), 2.0)); }); (t161656 / Jpow(num(get(q2_70980, NM(69), SITE(106518))), 2.0)); }))))); }));
}
// set 87125
Value w11731(const Call& c) { (void)c;      
return Value(true);
}
// lit3 87607
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_71027 = c[0]; Value q2_71028 = c[1]; Value t161689 = c[2]; if (t161689.undef()) t161689 = Value(0.8); Value k_71029 = t161689; Value t161690 = c[3]; if (t161690.undef()) t161690 = null; Value tint4_71030 = t161690; Value t161691 = c[4]; if (t161691.undef()) t161691 = Value(1.0); Value a2_71031 = t161691; 
return ({ const Value t161692 = K_71027; ({ const Value t161693[] = {({ const Value t161694 = K_71027; ({ const Value t161695[] = {G.BLACK17_2647, (truthy(tint4_71030) ? ({ const Value t161696 = q2_71028; ({ const Value t161697[] = {Value(function(w11740, "", 2, {tint4_71030}, 2))}; invoke(t161696, NM(41), SITE(106539), t161697, uint32_t(1)); }); }) : q2_71028), k_71029}; invoke(t161694, NM(199), SITE(106540), t161695, uint32_t(3)); }); }), a2_71031}; invoke(t161692, NM(198), SITE(106541), t161693, uint32_t(2)); }); });
}
// quad 88004
Value w11771(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71169 = c.fn->held_()[0]; const Value p_71172 = c.fn->held_()[1]; const Value X_71170 = c.fn->held_()[2]; const Value G15_71171 = c.fn->held_()[3];  Value a2_71176 = c[0]; Value b_71177 = c[1]; Value h0_71178 = c[2]; Value h1_71179 = c[3]; Value col_71180 = c[4]; Value t162076 = c[5]; if (t162076.undef()) t162076 = Value(0.0); Value d0_71181 = t162076; Value t162077 = c[6]; if (t162077.undef()) t162077 = d0_71181; Value d1_71182 = t162077; Value t162078 = c[7]; if (t162078.undef()) t162078 = Value(0.5); Value ink_71183 = t162078; 
const Value t162079 = K_71169; needObject(t162079); Value c2_71184 = get(t162079, NM(110), SITE(106709));
(void)({ const Value t162080 = c2_71184; invoke(t162080, NM(141), SITE(106710), nullptr, uint32_t(0)); });
(void)({ const Value t162081 = c2_71184; ({ Arr* t162082 = array(1); spread(t162082, f11770(a2_71176, h0_71178, d0_71181, K_71169, X_71170, G15_71171)); const Value t162082r = invoke(t162081, NM(148), SITE(106711), t162082->a, uint32_t(t162082->n)); keep(t162082); t162082r; }); });
(void)({ const Value t162083 = c2_71184; ({ Arr* t162084 = array(1); spread(t162084, f11770(b_71177, h0_71178, d1_71182, K_71169, X_71170, G15_71171)); const Value t162084r = invoke(t162083, NM(147), SITE(106712), t162084->a, uint32_t(t162084->n)); keep(t162084); t162084r; }); });
(void)({ const Value t162085 = c2_71184; ({ Arr* t162086 = array(1); spread(t162086, f11770(b_71177, h1_71179, d1_71182, K_71169, X_71170, G15_71171)); const Value t162086r = invoke(t162085, NM(147), SITE(106713), t162086->a, uint32_t(t162086->n)); keep(t162086); t162086r; }); });
(void)({ const Value t162087 = c2_71184; ({ Arr* t162088 = array(1); spread(t162088, f11770(a2_71176, h1_71179, d0_71181, K_71169, X_71170, G15_71171)); const Value t162088r = invoke(t162087, NM(147), SITE(106714), t162088->a, uint32_t(t162088->n)); keep(t162088); t162088r; }); });
(void)({ const Value t162089 = c2_71184; invoke(t162089, NM(146), SITE(106715), nullptr, uint32_t(0)); });
(void)({ const Value t162090 = col_71180; set(c2_71184, NM(49), t162090, SITE(106716)); t162090; });
(void)({ const Value t162091 = c2_71184; invoke(t162091, NM(143), SITE(106717), nullptr, uint32_t(0)); });
if (truthy(ink_71183)) {
{
(void)({ const Value t162094 = ({ const Value t162092 = K_71169; ({ const Value t162093[] = {G.BLACK17_2647, ink_71183}; invoke(t162092, NM(198), SITE(106718), t162093, uint32_t(2)); }); }); set(c2_71184, NM(140), t162094, SITE(106719)); t162094; });
(void)({ const double t162095 = 0.8; set(c2_71184, NM(144), Value(t162095), SITE(106720)); t162095; });
(void)({ const Value t162096 = c2_71184; invoke(t162096, NM(145), SITE(106721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// F 88248
Value w11775(const Call& c) { (void)c;     Value h4_71193 = c[0]; Value t162102 = c[1]; if (t162102.undef()) t162102 = Value(700.0); Value w2_71194 = t162102; 
return glue({w2_71194, TX(190), h4_71193, TX(4690)});
}
// mystery 88555
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_71363 = c[0]; Value i_71364 = c[1]; Value T4_71365 = c[2]; 
const Value t162643 = K_71363; needObject(t162643); Value c2_71366 = get(t162643, NM(110), SITE(107056)); Value L2_71367 = get(t162643, NM(154), SITE(107057)); Value time_71368 = get(t162643, NM(105), SITE(107058)); Value box10_71369 = get(t162643, NM(212), SITE(107059)); Value m3_71370 = get(T4_71365, NM(200), SITE(107060)); Value X_71371 = get(T4_71365, NM(90), SITE(107061)); Value y_71372 = get(T4_71365, NM(33), SITE(107062)); double k_71373 = Jmod(num(get(i_71364, NM(86), SITE(107063))), 5.0); double W8_71374 = (130.0 * num(m3_71370)); double q2_71375 = (0.34 + (0.66 * num(get(L2_71367, NM(189), SITE(107064))))); Value col_71376 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_71373);
if ((less(X_71371, Value((num(get(box10_71369, NM(0), SITE(107065))) - (W8_71374 * 2.4))), 0) || less(X_71371, add(get(K_71363, NM(272), SITE(107066)), Value((W8_71374 * 2.4))), 1))) {
return undefined;
}
Value foot7_71378 = add(y_71372, Value((14.0 * num(m3_71370))));
if ((k_71373 == 0.0)) {
{
double a2_71383 = ((Jpow(Jmax(0.0, std::sin((num(time_71368) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t162644[] = {K_71363, X_71371, foot7_71378, Value((W8_71374 * 1.6)), col_71376, Value(((0.85 * q2_71375) * a2_71383))}; call(G.glow2_2079, undefined, t162644, uint32_t(6)); });
(void)({ const Value t162645[] = {K_71363, X_71371, foot7_71378, Value((W8_71374 * 0.6)), G.WHITE20_2680, Value(((0.5 * q2_71375) * a2_71383))}; call(G.glow2_2079, undefined, t162645, uint32_t(6)); });
}
} else {
if ((k_71373 == 1.0)) {
{
double a2_71384 = f11806(5.0, 34.0, 46.0, time_71368, i_71364);
(void)({ const Value t162646[] = {K_71363, X_71371, foot7_71378, Value((W8_71374 * 1.4)), col_71376, Value((0.5 * q2_71375))}; call(G.glow2_2079, undefined, t162646, uint32_t(6)); });
Value g_71385 = ({ const Value t162647 = c2_71366; ({ const Value t162648[] = {Value(0.0), foot7_71378, Value(0.0), get(box10_71369, NM(33), SITE(107067))}; invoke(t162647, NM(233), SITE(107068), t162648, uint32_t(4)); }); });
(void)({ const Value t162649 = g_71385; ({ const Value t162650[] = {Value(0.0), ({ const Value t162651 = K_71363; ({ const Value t162652[] = {col_71376, Value(((0.5 * a2_71384) * q2_71375))}; invoke(t162651, NM(198), SITE(107069), t162652, uint32_t(2)); }); })}; invoke(t162649, NM(234), SITE(107070), t162650, uint32_t(2)); }); });
(void)({ const Value t162653 = g_71385; ({ const Value t162654[] = {Value(1.0), ({ const Value t162655 = K_71363; ({ const Value t162656[] = {col_71376, Value(0.0)}; invoke(t162655, NM(198), SITE(107071), t162656, uint32_t(2)); }); })}; invoke(t162653, NM(234), SITE(107072), t162654, uint32_t(2)); }); });
(void)({ const Value t162657 = g_71385; set(c2_71366, NM(49), t162657, SITE(107073)); t162657; });
(void)({ const Value t162658 = c2_71366; invoke(t162658, NM(141), SITE(107074), nullptr, uint32_t(0)); });
(void)({ const Value t162659 = c2_71366; ({ const Value t162660[] = {Value((num(X_71371) - (5.0 * num(m3_71370)))), foot7_71378}; invoke(t162659, NM(148), SITE(107075), t162660, uint32_t(2)); }); });
(void)({ const Value t162661 = c2_71366; ({ const Value t162662[] = {add(X_71371, Value((5.0 * num(m3_71370)))), foot7_71378}; invoke(t162661, NM(147), SITE(107076), t162662, uint32_t(2)); }); });
(void)({ const Value t162663 = c2_71366; ({ const Value t162664[] = {add(X_71371, Value((12.0 * num(m3_71370)))), get(box10_71369, NM(33), SITE(107077))}; invoke(t162663, NM(147), SITE(107078), t162664, uint32_t(2)); }); });
(void)({ const Value t162665 = c2_71366; ({ const Value t162666[] = {Value((num(X_71371) - (12.0 * num(m3_71370)))), get(box10_71369, NM(33), SITE(107079))}; invoke(t162665, NM(147), SITE(107080), t162666, uint32_t(2)); }); });
(void)({ const Value t162667 = c2_71366; invoke(t162667, NM(143), SITE(107081), nullptr, uint32_t(0)); });
}
} else {
if ((k_71373 == 2.0)) {
{
(void)({ const Value t162668[] = {K_71363, X_71371, foot7_71378, Value((W8_71374 * 1.7)), col_71376, Value((0.7 * q2_71375))}; call(G.glow2_2079, undefined, t162668, uint32_t(6)); });
(void)({ const Value t162671 = ({ const Value t162669 = K_71363; ({ const Value t162670[] = {G.BLACK18_2681, Value(0.8)}; invoke(t162669, NM(198), SITE(107082), t162670, uint32_t(2)); }); }); set(c2_71366, NM(49), t162671, SITE(107083)); t162671; });
{ double e_71386 = 0.0;
for (; (e_71386 < 3.0); (e_71386 = (e_71386 + 1.0))) {
{
double u_71387 = ((Jmod(({ double t162673 = (num(time_71368) * 0.012); (t162673 + (e_71386 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_71388 = add(X_71371, Value(((u_71387 * W8_71374) * 1.1))); double h4_71389 = ((30.0 + (16.0 * e_71386)) * num(m3_71370)); Value a2_71390 = ({ const Value t162674[] = {Value((1.0 - std::fabs(u_71387))), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t162674, uint32_t(3)); });
(void)({ const double t162675 = (num(a2_71390) * 0.85); set(c2_71366, NM(163), Value(t162675), SITE(107084)); t162675; });
(void)({ const Value t162676 = c2_71366; invoke(t162676, NM(141), SITE(107085), nullptr, uint32_t(0)); });
(void)({ const Value t162677 = c2_71366; ({ const Value t162678[] = {Value((num(x_71388) - (7.0 * num(m3_71370)))), foot7_71378}; invoke(t162677, NM(148), SITE(107086), t162678, uint32_t(2)); }); });
(void)({ const Value t162679 = c2_71366; ({ const Value t162680[] = {Value((num(x_71388) - (6.0 * num(m3_71370)))), Value((num(foot7_71378) - (h4_71389 * 0.8))), Value((num(x_71388) - (1.6 * num(m3_71370)))), Value((num(foot7_71378) - h4_71389))}; invoke(t162679, NM(329), SITE(107087), t162680, uint32_t(4)); }); });
(void)({ const Value t162681 = c2_71366; ({ const Value t162682[] = {x_71388, Value((num(foot7_71378) - (h4_71389 * 1.12))), add(x_71388, Value((1.6 * num(m3_71370)))), Value((num(foot7_71378) - h4_71389))}; invoke(t162681, NM(329), SITE(107088), t162682, uint32_t(4)); }); });
(void)({ const Value t162683 = c2_71366; ({ const Value t162684[] = {add(x_71388, Value((6.0 * num(m3_71370)))), Value((num(foot7_71378) - (h4_71389 * 0.8))), add(x_71388, Value((7.0 * num(m3_71370)))), foot7_71378}; invoke(t162683, NM(329), SITE(107089), t162684, uint32_t(4)); }); });
(void)({ const Value t162685 = c2_71366; invoke(t162685, NM(143), SITE(107090), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t162686 = 1.0; set(c2_71366, NM(163), Value(t162686), SITE(107091)); t162686; });
}
} else {
if ((k_71373 == 3.0)) {
{
{ double e_71391 = 0.0;
for (; (e_71391 < 5.0); (e_71391 = (e_71391 + 1.0))) {
{
double u_71392 = Jmod(std::floor((num(time_71368) * 0.9)), 8.0); double on13_71393 = (({ Value t162688 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_71392); equal(t162688, Value(e_71391)); }) ? 1.0 : 0.16); Value x_71394 = add(X_71371, Value((((e_71391 - 2.0) * 22.0) * num(m3_71370))));
(void)({ const Value t162689[] = {K_71363, x_71394, foot7_71378, Value((W8_71374 * 0.5)), ({ Value t162690 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t162690, e_71391); }), Value(((0.85 * on13_71393) * q2_71375))}; call(G.glow2_2079, undefined, t162689, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t162691[] = {K_71363, X_71371, foot7_71378, Value(W8_71374), col_71376, Value((0.45 * q2_71375))}; call(G.glow2_2079, undefined, t162691, uint32_t(6)); });
Value d_71395 = ({ const Value t162692 = L2_71367; ({ const Value t162693[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t162692, NM(237), SITE(107092), t162693, uint32_t(1)); }); });
{ double e_71396 = 0.0;
for (; (e_71396 < 46.0); (e_71396 = (e_71396 + 1.0))) {
{
const Value t162696 = listOf(({ double t162695 = e_71396; f48(time_71368, Value(0.035), Value(t162695), get(i_71364, NM(86), SITE(107093))); })); Value u_71397 = element(t162696, 0.0); Value r_71398 = element(t162696, 1.0); double a2_71399 = ({ double t162699 = ({ Value t162698 = ({ const Value t162697[] = {Value(1.0)}; call(r_71398, undefined, t162697, uint32_t(1)); }); (num(t162698) * G.TAU48_2679); }); (t162699 + (num(time_71368) * 0.16)); }); double R3_71400 = (({ double t162701 = (6.0 + (8.0 * num(({ const Value t162700[] = {Value(2.0)}; call(r_71398, undefined, t162700, uint32_t(1)); })))); (t162701 + (46.0 * num(u_71397))); }) * num(m3_71370));
(void)({ const Value t162706 = ({ const Value t162702 = K_71363; ({ const Value t162703[] = {({ const Value t162704 = K_71363; ({ const Value t162705[] = {d_71395, col_71376, Value(0.3)}; invoke(t162704, NM(199), SITE(107094), t162705, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_71397)))))}; invoke(t162702, NM(198), SITE(107095), t162703, uint32_t(2)); }); }); set(c2_71366, NM(49), t162706, SITE(107096)); t162706; });
(void)({ const Value t162707 = c2_71366; ({ const Value t162708[] = {add(X_71371, Value((std::cos(a2_71399) * R3_71400))), Value(((num(foot7_71378) - ((150.0 * num(m3_71370)) * num(u_71397))) + ((std::sin(a2_71399) * R3_71400) * 0.2))), Value(1.6), Value(1.6)}; invoke(t162707, NM(243), SITE(107097), t162708, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// leaves 88801
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value K_71449 = c[0]; Value P14_71450 = c[1]; Value x02_71451 = c[2]; Value x12_71452 = c[3]; Value y_71453 = c[4]; Value h4_71454 = c[5]; Value sd_71455 = c[6]; Value mat5_71456 = c[7]; Value t162851 = c[8]; if (t162851.undef()) t162851 = Value(0.0); Value n3_71457 = t162851; 
const Value t162852 = K_71449; needObject(t162852); Value c2_71458 = get(t162852, NM(110), SITE(107196));
(void)({ Value t162853 = n3_71457; if (!truthy(t162853)) { t162853 = Value(Jround((((num(x12_71452) - num(x02_71451)) / num(h4_71454)) * 1.7))); n3_71457 = t162853; } t162853; });
{ double e_71459 = 0.0;
for (; (e_71459 < 3.0); (e_71459 = (e_71459 + 1.0))) {
{
(void)({ const Value t162855 = c2_71458; invoke(t162855, NM(141), SITE(107197), nullptr, uint32_t(0)); });
{ double i_71460 = e_71459;
for (; ({ double t162857 = i_71460; less(Value(t162857), n3_71457, 0); }); (void)(i_71460 = (i_71460 + 3.0))) {
{
Value X_71461 = ({ const Value t162858[] = {x02_71451, x12_71452, Value(({ double t162861 = ({ double t162860 = i_71460; (t162860 + (0.5 * num(({ const Value t162859[] = {sd_71455, Value(i_71460)}; call(G.hash_29, undefined, t162859, uint32_t(2)); })))); }); (t162861 / num(n3_71457)); }))}; call(G.mix_26, undefined, t162858, uint32_t(3)); }); double r_71462 = (num(h4_71454) * (0.4 + (0.35 * num(({ const Value t162862[] = {sd_71455, Value(i_71460), Value(1.0)}; call(G.hash_29, undefined, t162862, uint32_t(3)); }))))); Value Y_71463 = ({ Value t162865 = add(y_71453, Value((r_71462 * 0.55))); add(t162865, Value(({ double t162864 = (num(h4_71454) * 0.5); (t162864 * num(({ const Value t162863[] = {sd_71455, Value(i_71460), Value(2.0)}; call(G.hash_29, undefined, t162863, uint32_t(3)); }))); }))); });
(void)({ const Value t162866 = c2_71458; ({ const Value t162867[] = {({ Value t162870 = ({ const Value t162868 = P14_71450; ({ const Value t162869[] = {X_71461}; invoke(t162868, NM(90), SITE(107198), t162869, uint32_t(1)); }); }); add(t162870, Value((r_71462 * num(get(P14_71450, NM(200), SITE(107199)))))); }), ({ const Value t162871 = P14_71450; ({ const Value t162872[] = {Y_71463}; invoke(t162871, NM(207), SITE(107200), t162872, uint32_t(1)); }); })}; invoke(t162866, NM(148), SITE(107201), t162867, uint32_t(2)); }); });
(void)({ const Value t162873 = c2_71458; ({ const Value t162874[] = {({ const Value t162875 = P14_71450; ({ const Value t162876[] = {X_71461}; invoke(t162875, NM(90), SITE(107202), t162876, uint32_t(1)); }); }), ({ const Value t162877 = P14_71450; ({ const Value t162878[] = {Y_71463}; invoke(t162877, NM(207), SITE(107203), t162878, uint32_t(1)); }); }), Value((r_71462 * num(get(P14_71450, NM(200), SITE(107204))))), Value(0.0), Value(G.TAU50_2691)}; invoke(t162873, NM(158), SITE(107205), t162874, uint32_t(5)); }); });
}
} }
(void)({ const Value t162881 = ({ const Value t162879[] = {({ Value t162880 = G.LEAF4_2699; element(t162880, e_71459); })}; call(mat5_71456, undefined, t162879, uint32_t(1)); }); set(c2_71458, NM(49), t162881, SITE(107206)); t162881; });
(void)({ const Value t162882 = c2_71458; invoke(t162882, NM(143), SITE(107207), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// footprints 89982
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_71994 = c[0]; Value q2_71995 = c[1]; Value T4_71996 = c[2]; 
const Value t164350 = K_71994; needObject(t164350); Value c2_71997 = get(t164350, NM(110), SITE(108054)); Value ink_71998 = ({ const Value t164351 = K_71994; ({ const Value t164352[] = {G.BLACK19_2727, Value((0.34 + (0.2 * num(get(get(K_71994, NM(154), SITE(108055)), NM(231), SITE(108056))))))}; invoke(t164351, NM(198), SITE(108057), t164352, uint32_t(2)); }); }); Value rim4_71999 = ({ const Value t164353 = K_71994; ({ const Value t164354[] = {G.WHITE22_2726, Value((0.1 + (0.1 * num(get(get(K_71994, NM(154), SITE(108058)), NM(231), SITE(108059))))))}; invoke(t164353, NM(198), SITE(108060), t164354, uint32_t(2)); }); });
{ double e_72000 = 0.0;
for (; (e_72000 < 17.0); (e_72000 = (e_72000 + 1.0))) {
{
double X_72001 = ({ double t164357 = ({ double t164356 = (num(get(q2_71995, NM(64), SITE(108061))) - 8.0); (t164356 + (e_72000 * 1.12)); }); (t164357 + (truthy(double(i32(e_72000) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_72002 = ({ Value t164359 = ({ Value t164358 = get(q2_71995, NM(88), SITE(108062)); add(t164358, Value((truthy(double(i32(e_72000) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t164359, Value((0.12 * std::sin((e_72000 * 0.7))))); }); Value y_72003 = ({ const Value t164360 = K_71994; ({ const Value t164361[] = {({ const Value t164362 = get(K_71994, NM(101), SITE(108063)); ({ const Value t164363[] = {Value(X_72001)}; invoke(t164362, NM(344), SITE(108064), t164363, uint32_t(1)); }); }), z_72002}; invoke(t164360, NM(269), SITE(108065), t164361, uint32_t(2)); }); }); double m3_72004 = ({ Value t164364 = get(K_71994, NM(166), SITE(108066)); (num(t164364) / num(add(z_72002, get(K_71994, NM(257), SITE(108067))))); }); Value x_72005 = ({ const Value t164365 = K_71994; ({ const Value t164366[] = {Value(X_72001), z_72002}; invoke(t164365, NM(268), SITE(108068), t164366, uint32_t(2)); }); }); double L2_72006 = (0.36 * m3_72004); double h4_72007 = Jmax(1.0, ((0.15 * m3_72004) * 0.42));
(void)({ const Value t164367 = rim4_71999; set(c2_71997, NM(49), t164367, SITE(108069)); t164367; });
(void)({ const Value t164368 = c2_71997; invoke(t164368, NM(141), SITE(108070), nullptr, uint32_t(0)); });
(void)({ const Value t164369 = c2_71997; ({ const Value t164370[] = {x_72005, add(y_72003, Value((h4_72007 * 0.28))), Value((L2_72006 * 0.54)), Value((h4_72007 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164369, NM(142), SITE(108071), t164370, uint32_t(7)); }); });
(void)({ const Value t164371 = c2_71997; invoke(t164371, NM(143), SITE(108072), nullptr, uint32_t(0)); });
(void)({ const Value t164372 = ink_71998; set(c2_71997, NM(49), t164372, SITE(108073)); t164372; });
(void)({ const Value t164373 = c2_71997; invoke(t164373, NM(141), SITE(108074), nullptr, uint32_t(0)); });
(void)({ const Value t164374 = c2_71997; ({ const Value t164375[] = {add(x_72005, Value((L2_72006 * 0.14))), y_72003, Value((L2_72006 * 0.36)), Value((h4_72007 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164374, NM(142), SITE(108075), t164375, uint32_t(7)); }); });
(void)({ const Value t164376 = c2_71997; invoke(t164376, NM(143), SITE(108076), nullptr, uint32_t(0)); });
(void)({ const Value t164377 = c2_71997; invoke(t164377, NM(141), SITE(108077), nullptr, uint32_t(0)); });
(void)({ const Value t164378 = c2_71997; ({ const Value t164379[] = {Value((num(x_72005) - (L2_72006 * 0.32))), y_72003, Value((L2_72006 * 0.18)), Value((h4_72007 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164378, NM(142), SITE(108078), t164379, uint32_t(7)); }); });
(void)({ const Value t164380 = c2_71997; invoke(t164380, NM(143), SITE(108079), nullptr, uint32_t(0)); });
if ((L2_72006 > 13.0)) {
{
(void)({ const Value t164381 = rim4_71999; set(c2_71997, NM(140), t164381, SITE(108080)); t164381; });
(void)({ const double t164382 = Jmax(0.6, (L2_72006 * 0.03)); set(c2_71997, NM(144), Value(t164382), SITE(108081)); t164382; });
(void)({ const Value t164383 = c2_71997; invoke(t164383, NM(141), SITE(108082), nullptr, uint32_t(0)); });
{ double r_72008 = (-1.0);
for (; (r_72008 < 4.0); (r_72008 = (r_72008 + 1.0))) {
{
Value u_72009 = add(x_72005, Value((L2_72006 * (0.02 + (r_72008 * 0.1)))));
(void)({ const Value t164385 = c2_71997; ({ const Value t164386[] = {u_72009, Value((num(y_72003) - (h4_72007 * 0.34)))}; invoke(t164385, NM(148), SITE(108083), t164386, uint32_t(2)); }); });
(void)({ const Value t164387 = c2_71997; ({ const Value t164388[] = {u_72009, add(y_72003, Value((h4_72007 * 0.34)))}; invoke(t164387, NM(147), SITE(108084), t164388, uint32_t(2)); }); });
}
} }
(void)({ const Value t164389 = c2_71997; invoke(t164389, NM(145), SITE(108085), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t164390 = q2_71995; ({ const Value t164391[] = {Value(1.0)}; invoke(t164390, NM(108), SITE(108086), t164391, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t164392[] = {K_71994, add(get(q2_71995, NM(64), SITE(108087)), Value(12.0)), get(q2_71995, NM(88), SITE(108088)), made(SHAPE(1208), {Value(1.0), (less(({ const Value t164393 = q2_71995; ({ const Value t164394[] = {Value(2.0)}; invoke(t164393, NM(108), SITE(108089), t164394, uint32_t(1)); }); }), Value(0.5), 0) ? TX(949) : ({ 0.0; undefined; }))})}; call(G.who_2746, undefined, t164392, uint32_t(4)); });
}
(void)({ T4_71996; undefined; });
return undefined;
}
// function 90098
Value w11917(const Call& c) { (void)c;   const Value K_72070 = c.fn->held_()[0];  Value X_72075 = c[0]; 
return ({ const Value t164595 = get(K_72070, NM(101), SITE(108243)); ({ const Value t164596[] = {X_72075}; invoke(t164595, NM(344), SITE(108244), t164596, uint32_t(1)); }); });
}
// garden 94198
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value K_73494 = c[0]; Value i_73495 = c[1]; Value T4_73496 = c[2]; 
Value P14_73497 = ({ const Value t167596[] = {K_73494, T4_73496}; call(G.at6_2906, undefined, t167596, uint32_t(2)); }); Value f3_73498 = ({ const Value t167597[] = {K_73494}; call(G.near6_2075, undefined, t167597, uint32_t(1)); }); Value s2_73499 = get(i_73495, NM(86), SITE(109686));
(void)({ const Value t167598 = P14_73497; ({ const Value t167599[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t167600 = K_73494; ({ const Value t167601[] = {({ const Value t167602 = K_73494; ({ const Value t167603[] = {get(get(K_73494, NM(154), SITE(109687)), NM(246), SITE(109688)), ({ const Value t167604 = get(K_73494, NM(154), SITE(109689)); ({ const Value t167605[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t167604, NM(237), SITE(109690), t167605, uint32_t(1)); }); }), Value(0.45)}; invoke(t167602, NM(199), SITE(109691), t167603, uint32_t(3)); }); })}; invoke(t167600, NM(198), SITE(109692), t167601, uint32_t(1)); }); }), Value(false)}; invoke(t167598, NM(211), SITE(109693), t167599, uint32_t(3)); }); });
(void)({ const Value t167606 = P14_73497; ({ const Value t167607[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t167608 = K_73494; ({ const Value t167609[] = {({ const Value t167610 = K_73494; ({ const Value t167611[] = {get(get(K_73494, NM(154), SITE(109694)), NM(246), SITE(109695)), G.WHITE23_2781, Value(0.4)}; invoke(t167610, NM(199), SITE(109696), t167611, uint32_t(3)); }); }), Value(0.6)}; invoke(t167608, NM(198), SITE(109697), t167609, uint32_t(2)); }); }), Value(1.0)}; invoke(t167606, NM(213), SITE(109698), t167607, uint32_t(3)); }); });
(void)({ const Value t167612[] = {K_73494, P14_73497, listed({listed({Value((-17.0)), Value(7.0), TX(2238)}), listed({Value(15.0), Value(8.0), TX(2277)}), listed({Value((-11.0)), Value(5.0), TX(2277)}), listed({Value(19.0), Value(6.0), TX(2238)})}), s2_73499}; call(G.trees_2911, undefined, t167612, uint32_t(4)); });
(void)({ const Value t167613 = P14_73497; ({ const Value t167614[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t167615[] = {G.VERM_2786}; call(f3_73498, undefined, t167615, uint32_t(1)); })}; invoke(t167613, NM(461), SITE(109699), t167614, uint32_t(2)); }); });
(void)({ const Value t167616 = P14_73497; ({ const Value t167617[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t167618[] = {G.VERM_2786}; call(f3_73498, undefined, t167618, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_73497, NM(200), SITE(109700))))))}; invoke(t167616, NM(213), SITE(109701), t167617, uint32_t(3)); }); });
(void)({ const Value t167619[] = {K_73494, P14_73497, Value(9.6), Value(2.0)}; call(G.lantern_2900, undefined, t167619, uint32_t(4)); });
for (Walk t167620(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t167620.next();) { const Value t167621 = listOf(t167620.now()); Value a2_73500 = element(t167621, 0.0); Value r_73501 = element(t167621, 1.0);
(void)({ const Value t167622 = P14_73497; ({ const Value t167623[] = {({ const Value t167624[] = {add(s2_73499, a2_73500), a2_73500, Value(0.2), Value((num(r_73501) * 1.3)), r_73501, Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t167624, uint32_t(7)); }), ({ const Value t167625[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_73498, undefined, t167625, uint32_t(1)); })}; invoke(t167622, NM(211), SITE(109702), t167623, uint32_t(2)); }); });
}
{ double e_73502 = 0.0;
for (; (e_73502 < 7.0); (e_73502 = (e_73502 + 1.0))) {
(void)({ const Value t167627 = P14_73497; ({ const Value t167628[] = {({ const Value t167629[] = {add(s2_73499, Value((e_73502 * 5.0))), Value(((-18.0) + (e_73502 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2092, undefined, t167629, uint32_t(7)); }), ({ const Value t167630[] = {(less(({ const Value t167631 = G.WHEN_2794; ({ const Value t167632[] = {Value((num(({ const Value t167633[] = {K_73494}; call(G.dayOf2_2789, undefined, t167633, uint32_t(1)); })) - 30.0))}; invoke(t167631, NM(2882), SITE(109703), t167632, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_73498, undefined, t167630, uint32_t(1)); }), Value(false)}; invoke(t167627, NM(211), SITE(109704), t167628, uint32_t(3)); }); });
} }
{ double e_73503 = 0.0;
for (; (e_73503 < 4.0); (e_73503 = (e_73503 + 1.0))) {
{
double u_73504 = ({ double t167635 = (num(get(K_73494, NM(105), SITE(109705))) * 0.18); (t167635 + (e_73503 * 1.7)); });
(void)({ const Value t167636 = P14_73497; ({ const Value t167637[] = {({ const Value t167638[] = {Value(e_73503), Value((((-7.0) + (14.0 * num(({ const Value t167639 = T4_73496; ({ const Value t167640[] = {Value(e_73503)}; invoke(t167639, NM(108), SITE(109706), t167640, uint32_t(1)); }); })))) + (2.4 * std::sin(u_73504)))), Value(((-0.5) + (0.2 * std::cos((u_73504 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2092, undefined, t167638, uint32_t(7)); }), ({ const Value t167641[] = {({ Value t167642 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t167642, Jmod(e_73503, 3.0)); })}; call(f3_73498, undefined, t167641, uint32_t(1)); }), Value(false)}; invoke(t167636, NM(211), SITE(109707), t167637, uint32_t(3)); }); });
}
} }
(void)({ const Value t167643 = K_73494; ({ const Value t167644[] = {Value(({ double t167645 = (num(get(i_73495, NM(64), SITE(109708))) - 1.0); (t167645 + (2.0 * std::sin((num(get(K_73494, NM(105), SITE(109709))) * 0.1)))); })), Value((num(get(i_73495, NM(88), SITE(109710))) - 0.1)), ({ Obj* t167646 = object(3); copyInto(t167646, ({ const Value t167647 = K_73494; ({ const Value t167648[] = {s2_73499}; invoke(t167647, NM(330), SITE(109711), t167648, uint32_t(1)); }); })); t167646->put(NM(112), TX(8126)); t167646->put(NM(113), TX(8126)); Value{t167646}; })}; invoke(t167643, NM(107), SITE(109712), t167644, uint32_t(3)); }); });
return undefined;
}
// jogger 95343
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K_74261 = c[0]; Value q2_74262 = c[1]; Value T4_74263 = c[2]; 
(void)({ const Value t169794[] = {K_74261, get(q2_74262, NM(64), SITE(110907)), get(q2_74262, NM(88), SITE(110908)), get(q2_74262, NM(92), SITE(110909)), Value(80.0), Value(2.9), Value(object()), Value(function(w12282, "", 3, {K_74261, q2_74262}, 2))}; call(G.goes_2910, undefined, t169794, uint32_t(8)); });
return undefined;
}
// mat5 95868
Value f12336(Value q2_74604, Value K_74593, Value T4_74596) { 
return ({ const Value t170750 = K_74593; ({ const Value t170751[] = {({ const Value t170752 = T4_74596; ({ const Value t170753[] = {q2_74604}; invoke(t170752, NM(614), SITE(111434), t170753, uint32_t(1)); }); })}; invoke(t170750, NM(198), SITE(111435), t170751, uint32_t(1)); }); });
}
// tools 97205
Value w12422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74888 = c[0]; Value f3_74889 = c[1]; Value t171241 = c[2]; if (t171241.undef()) t171241 = Value(900.0); Value w_74890 = t171241; Value t171242 = c[3]; if (t171242.undef()) t171242 = Value(3.0); Value scale_74891 = t171242; 
(void)({ const Value t171243 = get(self, NM(70), SITE(111717)); invoke(t171243, NM(54), SITE(111718), nullptr, uint32_t(0)); });
{ Finally fin_171244([&] {
(void)({ const Value t171245 = get(self, NM(70), SITE(111719)); invoke(t171245, NM(61), SITE(111720), nullptr, uint32_t(0)); });
});
{
return ({ const Value t171246 = self; ({ const Value t171247[] = {get(self, NM(70), SITE(111721)), w_74890, Value(300.0), made(SHAPE(1834), {s2_74888, scale_74891}), f3_74889}; invoke(t171246, NM(2571), SITE(111722), t171247, uint32_t(5)); }); });
}
}
}
// closer 98006
Value w12473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_75114 = c[0]; Value F6_75115 = c[1]; 
if (truthy(({ const bool t171629 = less(get(g_75114, NM(88), SITE(112041)), Value(200.0), 0); t171629 ? Value(t171629) : get(F6_75115, NM(113), SITE(112042)); }))) {
return get(g_75114, NM(88), SITE(112043));
}
Value c2_75116 = get(self, NM(110), SITE(112044)); Value w_75117 = get(c2_75116, NM(30), SITE(112045)); double a2_75118 = ({ Value t171630 = get(g_75114, NM(64), SITE(112046)); (num(t171630) - num(get(F6_75115, NM(321), SITE(112047)))); }); Value b_75119 = ({ Value t171631 = get(g_75114, NM(64), SITE(112048)); add(t171631, get(F6_75115, NM(321), SITE(112049))); });
if (truthy(({ const Value t171634 = ({ const Value t171632 = w_75117; ({ const Value t171633[] = {Value((a2_75118 - 900.0)), b_75119, TX(40)}; invoke(t171632, NM(73), SITE(112050), t171633, uint32_t(3)); }); }); ({ const Value t171635[] = {Value(function(w12474, "", 1, {Value(a2_75118)}, 2))}; invoke(t171634, NM(8), SITE(112051), t171635, uint32_t(1)); }); }))) {
return get(g_75114, NM(88), SITE(112052));
}
Value S37_75120 = ({ const Value t171640 = ({ const Value t171638 = ({ const Value t171636 = w_75117; ({ const Value t171637[] = {Value((a2_75118 - 100.0)), add(b_75119, Value(100.0)), TX(165)}; invoke(t171636, NM(73), SITE(112053), t171637, uint32_t(3)); }); }); ({ const Value t171639[] = {Value(function(w12475, "", 1, {g_75114}, 2))}; invoke(t171638, NM(4), SITE(112054), t171639, uint32_t(1)); }); }); ({ const Value t171641[] = {Value(function(w12476, "", 1, {c2_75116}, 2))}; invoke(t171640, NM(41), SITE(112055), t171641, uint32_t(1)); }); });
for (Walk t171642(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t171642.next();) { Value z_75129 = t171642.now();
if (((less(z_75129, Value((num(get(g_75114, NM(88), SITE(112056))) - 20.0)), 0) && !truthy(({ const Value t171643 = S37_75120; ({ const Value t171644[] = {Value(function(w12478, "", 1, {z_75129}, 2))}; invoke(t171643, NM(8), SITE(112057), t171644, uint32_t(1)); }); }))) && !f12477(z_75129, a2_75118, b_75119, c2_75116))) {
return z_75129;
}
}
return get(g_75114, NM(88), SITE(112058));
}
// draw 98116
Value w12496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_75242 = c[0]; Value K_75243 = c[1]; Value s2_75244 = c[2]; Value time_75245 = c[3]; 
Value M7_75246 = construct(global(NM(375), SITE(112172)), nullptr, uint32_t(0));
for (Walk t171819(({ const Value t171820 = get(get(A3_75242, NM(1740), SITE(112173)), NM(183), SITE(112174)); invoke(t171820, NM(1277), SITE(112175), nullptr, uint32_t(0)); })); t171819.next();) { Value q2_75250 = t171819.now();
for (Walk t171821(get(q2_75250, NM(419), SITE(112176))); t171821.next();) { Value i_75251 = t171821.now();
if (truthy(({ Value t171823; t171823 = ({ const Value t171825 = ({ const Value t171824 = i_75251; if (t171824.none()) goto L171822; get(t171824, NM(768), SITE(112177)); }); if (t171825.none()) goto L171822; get(t171825, NM(485), SITE(112178)); }); L171822: t171823; }))) {
{
Value e_75252 = ({ const Value t171826 = M7_75246; ({ const Value t171827[] = {get(get(i_75251, NM(768), SITE(112179)), NM(64), SITE(112180))}; invoke(t171826, NM(159), SITE(112181), t171827, uint32_t(1)); }); });
if (!truthy(e_75252)) {
(void)({ const Value t171828 = M7_75246; ({ const Value t171829[] = {get(get(i_75251, NM(768), SITE(112182)), NM(64), SITE(112183)), (e_75252 = made(SHAPE(1844), {get(i_75251, NM(768), SITE(112184)), construct(global(NM(375), SITE(112185)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(112186)), nullptr, uint32_t(0))}))}; invoke(t171828, NM(162), SITE(112187), t171829, uint32_t(2)); }); });
}
(void)({ const Value t171830 = get(e_75252, NM(167), SITE(112188)); ({ const Value t171831[] = {get(q2_75250, NM(117), SITE(112189)), get(get(i_75251, NM(768), SITE(112190)), NM(167), SITE(112191))}; invoke(t171830, NM(162), SITE(112192), t171831, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_75251, NM(768), SITE(112193)), NM(373), SITE(112194)), SITE(112195)))) {
(void)({ const Value t171832 = get(e_75252, NM(94), SITE(112196)); ({ const Value t171833[] = {get(q2_75250, NM(117), SITE(112197)), get(get(i_75251, NM(768), SITE(112198)), NM(373), SITE(112199))}; invoke(t171832, NM(162), SITE(112200), t171833, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_75246, NM(160), SITE(112201)))) {
return Value(0.0);
}
Value L2_75247 = get(self, NM(154), SITE(112202)); Value T4_75248 = get(A3_75242, NM(1415), SITE(112203)); Value E2_75249 = get(A3_75242, NM(783), SITE(112204));
(void)({ const double t171834 = 0.0; set(L2_75247, NM(97), Value(t171834), SITE(112205)); t171834; });
(void)({ const Value t171836 = ({ Arr* t171835 = array(1); spread(t171835, E2_75249); Value{t171835}; }); set(self, NM(783), t171836, SITE(112206)); t171836; });
(void)({ const Value t171837 = Value(array()); set(self, NM(226), t171837, SITE(112207)); t171837; });
(void)({ const Value t171839 = ({ const Value t171838[] = {get(get(K_75243, NM(154), SITE(112208)), NM(189), SITE(112209)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t171838, uint32_t(3)); }); set(self, NM(189), t171839, SITE(112210)); t171839; });
for (Walk t171840(({ const Value t171842 = M7_75246; invoke(t171842, NM(1277), SITE(112213), nullptr, uint32_t(0)); })); t171840.next();) { const Value t171841 = t171840.now(); needObject(t171841); Value l_75253 = get(t171841, NM(168), SITE(112211)); Value h4_75254 = get(t171841, NM(167), SITE(112212));
{
if (truthy(get(l_75253, NM(1730), SITE(112214)))) {
{
(void)({ const Value t171843 = self; ({ const Value t171844[] = {l_75253, ({ const Value t171845 = M7_75246; ({ const Value t171846[] = {get(l_75253, NM(64), SITE(112215))}; invoke(t171845, NM(159), SITE(112216), t171846, uint32_t(1)); }); }), T4_75248, E2_75249, s2_75244, time_75245}; invoke(t171843, NM(1730), SITE(112217), t171844, uint32_t(6)); }); });
continue;
}
}
Value t_75255 = f52(l_75253, time_75245);
if (!truthy(t_75255)) {
continue;
}
Value r_75256 = Value(function(w12497, "r", 1, {l_75253}, 2)); double len_75257 = (num(get(t_75255, NM(152), SITE(112218))) - 0.8); Value o_75258 = ({ Value t171848 = get(l_75253, NM(373), SITE(112219)); add(t171848, Value((less(get(l_75253, NM(271), SITE(112222)), Value(4.0), 1) ? (({ Value t171847 = get(t_75255, NM(96), SITE(112220)); (num(t171847) * num(get(l_75253, NM(271), SITE(112221)))); }) * 0.46) : 0.0))); }); double end_75259 = (num(get(l_75253, NM(321), SITE(112223))) - 6.0);
{ double j_75270 = 0.0;
for (; ({ double t171850 = j_75270; less(Value(t171850), get(t_75255, NM(97), SITE(112224)), 0); }); (j_75270 = (j_75270 + 1.0))) {
{
double X_75271 = ({ Value t171853 = get(t_75255, NM(0), SITE(112225)); (num(t171853) - ({ double t171852 = ({ Value t171851 = get(t_75255, NM(96), SITE(112226)); (num(t171851) * (j_75270 + 0.5)); }); (t171852 * num(get(t_75255, NM(152), SITE(112227)))); })); });
if ((((X_75271 < (num(s2_75244) - 160.0)) || less(Value(X_75271), add(s2_75244, Value(2500.0)), 1)) || (std::fabs((X_75271 - num(get(l_75253, NM(64), SITE(112228))))) > end_75259))) {
continue;
}
Value f3_75272 = f12498((X_75271 + ((num(get(t_75255, NM(96), SITE(112229))) * len_75257) / 2.0)), h4_75254, l_75253, end_75259, T4_75248, o_75258, E2_75249); Value b_75273 = f12498((X_75271 - ((num(get(t_75255, NM(96), SITE(112230))) * len_75257) / 2.0)), h4_75254, l_75253, end_75259, T4_75248, o_75258, E2_75249);
if ((!truthy(f3_75272) || !truthy(b_75273))) {
continue;
}
(void)({ const Value t171854 = self; ({ const Value t171855[] = {get(l_75253, NM(149), SITE(112231)), Value(j_75270), get(t_75255, NM(97), SITE(112232)), f3_75272, b_75273, r_75256, Value((X_75271 - num(s2_75244))), get(l_75253, NM(86), SITE(112233))}; invoke(t171854, NM(2519), SITE(112234), t171855, uint32_t(8)); }); });
}
} }
}
}
return get(L2_75247, NM(97), SITE(112235));
}
// function 99880
Value w12604(const Call& c) { (void)c;     Value q2_75906 = c[0]; 
return get(q2_75906, NM(464), SITE(113008));
}
// nevada 100278
Value w12618(const Call& c) { (void)c;     Value R3_75980 = c[0]; 
return (truthy(get(R3_75980, NM(551), SITE(113081))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_75980, NM(1518), SITE(113080)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 100366
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76020 = c[0]; Value p_76021 = c[1]; 
{ double i_76022 = 0.0;
for (; (i_76022 < 9.0); (i_76022 = (i_76022 + 1.0))) {
{
double x_76023 = ((num(({ const Value t173468[] = {p_76021, Value(i_76022), Value(21.0)}; call(G.hash_29, undefined, t173468, uint32_t(3)); })) - 0.5) * 1.1); double y_76024 = (0.45 + (0.5 * num(({ const Value t173469[] = {p_76021, Value(i_76022), Value(22.0)}; call(G.hash_29, undefined, t173469, uint32_t(3)); })))); double r_76025 = (0.035 + (0.03 * num(({ const Value t173470[] = {p_76021, Value(i_76022), Value(23.0)}; call(G.hash_29, undefined, t173470, uint32_t(3)); }))));
(void)({ const Value t173471 = c2_76020; invoke(t173471, NM(141), SITE(113157), nullptr, uint32_t(0)); });
(void)({ const Value t173472 = c2_76020; ({ const Value t173473[] = {Value(x_76023), Value(y_76024), Value((r_76025 * 1.15)), Value((r_76025 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t173472, NM(142), SITE(113158), t173473, uint32_t(7)); }); });
(void)({ const Value t173474 = (truthy(Jmod(i_76022, 2.0)) ? TX(1347) : TX(8249)); set(c2_76020, NM(49), t173474, SITE(113159)); t173474; });
(void)({ const Value t173475 = c2_76020; invoke(t173475, NM(143), SITE(113160), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100740
Value w12697(const Call& c) { (void)c;     Value p_76350 = c[0]; Value q2_76351 = c[1]; 
return Value(({ Value t174032 = get(p_76350, NM(75), SITE(113623)); (num(t174032) - num(get(q2_76351, NM(75), SITE(113624)))); }));
}
// tube 101153
Value w12808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76914 = c[0]; Value h4_76915 = c[1]; Value Q_76916 = c[2]; Value l_76917 = c[3]; const Value t174853 = c[4]; needObject(t174853); Value z_76918 = get(t174853, NM(88), SITE(114022)); Value H6_76919 = get(t174853, NM(186), SITE(114023)); Value a2_76920 = c[5]; Value b_76921 = c[6]; 
const Value t174854 = k_76914; needObject(t174854); Value L2_76922 = get(t174854, NM(154), SITE(114024)); Value F6_76923 = get(t174854, NM(255), SITE(114025)); Value pt_76924 = get(t174854, NM(2951), SITE(114026)); Value band5_76925 = get(t174854, NM(542), SITE(114027)); Value sc_76926 = get(t174854, NM(1127), SITE(114028)); Value fine_76927 = get(t174854, NM(811), SITE(114029)); Value o_76928 = Value(function(w12809, "o", 1, {Q_76916, z_76918, self}, 2)); Value m3_76929 = ({ const Value t174855 = l_76917; ({ const Value t174856[] = {Value(function(w12810, "", 1, {h4_76915}, 2))}; invoke(t174855, NM(4), SITE(114030), t174856, uint32_t(1)); }); }); Value st4_76930 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_76931 = Value(function(w12811, "at14", 3, {pt_76924}, 2));
if (less(lengthOf(m3_76929, SITE(114031)), Value(2.0), 0)) {
return undefined;
}
for (Walk t174857(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_76930}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_76930}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t174857.next();) { const Value t174858 = listOf(t174857.now()); Value e_76937 = element(t174858, 0.0); Value y02_76938 = element(t174858, 1.0); Value y12_76939 = element(t174858, 2.0); Value q2_76940 = element(t174858, 3.0);
(void)({ const Value t174859[] = {m3_76929, Value(function(w12812, "", 1, {o_76928, e_76937}, 2)), add(H6_76919, y02_76938), Value(function(w12813, "", 1, {o_76928, e_76937}, 2)), add(H6_76919, y12_76939), q2_76940, get(self, NM(2959), SITE(114032))}; call(band5_76925, undefined, t174859, uint32_t(7)); });
}
(void)({ const Value t174860[] = {m3_76929, Value(function(w12814, "", 1, {o_76928}, 2)), Value((num(H6_76919) - 0.5)), Value(function(w12815, "", 1, {o_76928}, 2)), Value((num(H6_76919) - 0.5)), ({ const Value t174861[] = {st4_76930, Value(0.5)}; call(G.dim6_3191, undefined, t174861, uint32_t(2)); }), get(self, NM(2959), SITE(114033))}; call(band5_76925, undefined, t174860, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(114034)))) {
{ double i_76945 = 0.0;
for (; ({ double t174863 = (i_76945 + 1.0); less(Value(t174863), lengthOf(m3_76929, SITE(114035)), 0); }); (i_76945 = (i_76945 + 1.0))) {
{
Value f3_76946 = ({ const Value t174864[] = {element(m3_76929, i_76945)}; call(F6_76923, undefined, t174864, uint32_t(1)); }); Value g_76947 = ({ const Value t174865[] = {element(m3_76929, (i_76945 + 1.0))}; call(F6_76923, undefined, t174865, uint32_t(1)); });
for (Walk t174866(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t174866.next();) { const Value t174867 = listOf(t174866.now()); Value x02_76948 = element(t174867, 0.0); Value y02_76949 = element(t174867, 1.0); Value x12_76950 = element(t174867, 2.0); Value y12_76951 = element(t174867, 3.0);
(void)({ const Value t174868 = self; ({ const Value t174869[] = {({ const Value t174870[] = {f3_76946, add(({ const Value t174871[] = {f3_76946}; call(o_76928, undefined, t174871, uint32_t(1)); }), x02_76948), add(H6_76919, y02_76949)}; call(pt_76924, undefined, t174870, uint32_t(3)); }), ({ const Value t174872[] = {g_76947, add(({ const Value t174873[] = {g_76947}; call(o_76928, undefined, t174873, uint32_t(1)); }), x02_76948), add(H6_76919, y02_76949)}; call(pt_76924, undefined, t174872, uint32_t(3)); }), ({ const Value t174874[] = {g_76947, add(({ const Value t174875[] = {g_76947}; call(o_76928, undefined, t174875, uint32_t(1)); }), x12_76950), add(H6_76919, y12_76951)}; call(pt_76924, undefined, t174874, uint32_t(3)); }), ({ const Value t174876[] = {f3_76946, add(({ const Value t174877[] = {f3_76946}; call(o_76928, undefined, t174877, uint32_t(1)); }), x12_76950), add(H6_76919, y12_76951)}; call(pt_76924, undefined, t174876, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t174868, NM(815), SITE(114036), t174869, uint32_t(6)); }); });
}
}
} }
}
{ double s2_76952 = (std::ceil((num(a2_76920) / 46.0)) * 46.0);
for (; less(Value(s2_76952), b_76921, 0); (void)(s2_76952 = (s2_76952 + 46.0))) {
if ((({ double t174879 = s2_76952; less(Value(t174879), add(get(h4_76915, NM(75), SITE(114037)), Value(14.0)), 1); }) && ({ double t174880 = s2_76952; (t174880 < (num(get(h4_76915, NM(76), SITE(114038))) - 14.0)); }))) {
{
Value p_76953 = ({ const Value t174881[] = {Value(s2_76952)}; call(F6_76923, undefined, t174881, uint32_t(1)); });
(void)({ const Value t174882 = sc_76926; ({ const Value t174883[] = {L2_76922, p_76953, at14_76931, ({ const Value t174884[] = {p_76953}; call(o_76928, undefined, t174884, uint32_t(1)); }), Value((truthy(fine_76927) ? 0.9 : 1.6)), Value(((num(H6_76919) - 0.5) + 0.4)), Value(0.9), st4_76930, Value((-0.4)), get(self, NM(2959), SITE(114039))}; invoke(t174882, NM(861), SITE(114040), t174883, uint32_t(10)); }); });
for (Walk t174885(listed({Value((-1.0)), Value(1.0)})); t174885.next();) { Value e_76954 = t174885.now();
(void)({ const Value t174886 = L2_76922; ({ const Value t174887[] = {({ const Value t174888[] = {p_76953, ({ const Value t174889[] = {p_76953}; call(o_76928, undefined, t174889, uint32_t(1)); }), Value((num(H6_76919) - 4.4))}; call(pt_76924, undefined, t174888, uint32_t(3)); }), ({ const Value t174890[] = {p_76953, ({ Value t174892 = ({ const Value t174891[] = {p_76953}; call(o_76928, undefined, t174891, uint32_t(1)); }); add(t174892, Value((num(e_76954) * 0.5))); }), Value((num(H6_76919) - 4.4))}; call(pt_76924, undefined, t174890, uint32_t(3)); }), ({ const Value t174893[] = {p_76953, ({ Value t174895 = ({ const Value t174894[] = {p_76953}; call(o_76928, undefined, t174894, uint32_t(1)); }); add(t174895, Value((num(e_76954) * 3.4))); }), Value((num(H6_76919) - 0.5))}; call(pt_76924, undefined, t174893, uint32_t(3)); }), ({ const Value t174896[] = {p_76953, ({ Value t174898 = ({ const Value t174897[] = {p_76953}; call(o_76928, undefined, t174897, uint32_t(1)); }); add(t174898, Value((num(e_76954) * 2.4))); }), Value((num(H6_76919) - 0.5))}; call(pt_76924, undefined, t174896, uint32_t(3)); }), ({ const Value t174899[] = {st4_76930, Value(0.8)}; call(G.dim6_3191, undefined, t174899, uint32_t(2)); }), get(self, NM(2959), SITE(114041))}; invoke(t174886, NM(1605), SITE(114042), t174887, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 101156
Value w12813(const Call& c) { (void)c;   const Value o_76928 = c.fn->held_()[0]; const Value e_76937 = c.fn->held_()[1];  Value f3_76942 = c[0]; 
return add(({ const Value t174904[] = {f3_76942}; call(o_76928, undefined, t174904, uint32_t(1)); }), e_76937);
}
// mesh 101617
Value w12907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77369 = c[0]; Value out8_77370 = c[1]; Value i_77371 = c[2]; 
Value V3_77372 = Value(array()); Value N8_77373 = get(self, NM(2962), SITE(114623)); Value NH2_77374 = get(self, NM(2963), SITE(114624)); Value T4_77375 = get(self, NM(1283), SITE(114625)); double o0_77376 = (({ Value t175525 = get(i_77371, NM(117), SITE(114626)); (num(t175525) * G.CHUNK_3188); }) - 60.0); Value l_77377 = ({ const Value t175533 = ({ const Value t175531 = ({ const Value t175529 = ({ const Value t175528 = ({ const Value t175526 = get(self, NM(889), SITE(114627)); ({ const Value t175527[] = {get(i_77371, NM(117), SITE(114628))}; invoke(t175526, NM(159), SITE(114629), t175527, uint32_t(1)); }); }); truthy(t175528) ? t175528 : Value(array()); }); ({ const Value t175530[] = {Value(function(w12908, "", 1, {}, 2))}; invoke(t175529, NM(4), SITE(114630), t175530, uint32_t(1)); }); }); ({ const Value t175532[] = {Value(function(w12909, "", 1, {Value(o0_77376)}, 2))}; invoke(t175531, NM(41), SITE(114631), t175532, uint32_t(1)); }); }); ({ const Value t175534[] = {Value(function(w12910, "", 2, {}, 2))}; invoke(t175533, NM(21), SITE(114632), t175534, uint32_t(1)); }); });
for (Walk t175535(l_77377); t175535.next();) { const Value t175536 = listOf(t175535.now()); Value e_77382 = element(t175536, 1.0);
{
const Value t175537 = e_77382; needObject(t175537); Value d_77383 = get(t175537, NM(766), SITE(114633)); Value s2_77384 = get(t175537, NM(64), SITE(114634)); Value side7_77385 = get(t175537, NM(91), SITE(114635));
if (truthy(({ const bool t175540 = (less(side7_77385, Value(0.0), 1) && less(get(e_77382, NM(88), SITE(114636)), Value(130.0), 0)); !t175540 ? Value(t175540) : ({ const Value t175538 = get(i_77371, NM(2955), SITE(114637)); ({ const Value t175539[] = {Value(function(w12911, "", 1, {s2_77384}, 2))}; invoke(t175538, NM(8), SITE(114638), t175539, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_77386 = ({ const Value t175541 = sc_77369; ({ const Value t175542[] = {s2_77384, out8_77370}; invoke(t175541, NM(156), SITE(114639), t175542, uint32_t(2)); }); }); bool wall4_77387 = equal(get(d_77383, NM(9), SITE(114640)), TX(1068)); Value lat2_77388 = ({ const Value t175543 = T4_77375; ({ const Value t175544[] = {side7_77385, f3_77386, (wall4_77387 ? Value((num(get(e_77382, NM(88), SITE(114641))) - 33.0)) : get(e_77382, NM(88), SITE(114642)))}; invoke(t175543, NM(373), SITE(114643), t175544, uint32_t(3)); }); }); Value o_77389 = ({ const Value t175545[] = {f3_77386, lat2_77388}; call(G.bow2_3027, undefined, t175545, uint32_t(2)); }); Value x_77390 = ({ Value t175546 = get(f3_77386, NM(0), SITE(114644)); add(t175546, Value((num(get(f3_77386, NM(110), SITE(114645))) * num(o_77389)))); }); Value z_77391 = ({ Value t175547 = get(f3_77386, NM(88), SITE(114646)); add(t175547, Value((num(get(f3_77386, NM(97), SITE(114647))) * num(o_77389)))); }); double y_77392 = ({ Value t175548 = get(e_77382, NM(167), SITE(114648)); (num(t175548) - num(get(out8_77370, NM(33), SITE(114649)))); }); const Value t175549 = listOf(get(d_77383, NM(212), SITE(114650))); Value a2_77395 = element(t175549, 0.0); Value b0_77396 = element(t175549, 1.0); Value b_77397 = element(t175549, 2.0); Value t_77398 = element(t175549, 3.0);
if ((!wall4_77387 && !truthy(get(d_77383, NM(2968), SITE(114651))))) {
{
for (Walk t175550(listed({listed({a2_77395, b0_77396}), listed({b_77397, b0_77396}), listed({b_77397, t_77398}), listed({a2_77395, b0_77396}), listed({b_77397, t_77398}), listed({a2_77395, t_77398})})); t175550.next();) { const Value t175551 = listOf(t175550.now()); Value m3_77406 = element(t175551, 0.0); Value h4_77407 = element(t175551, 1.0);
(void)({ const Value t175552 = V3_77372; ({ const Value t175553[] = {x_77390, add(Value(y_77392), h4_77407), z_77391, Value(f12912(m3_77406, d_77383, e_77382, N8_77373)), Value(f12913(h4_77407, d_77383, NH2_77374)), m3_77406, Value(1.0)}; invoke(t175552, NM(5), SITE(114652), t175553, uint32_t(7)); }); });
}
continue;
}
}
Value F6_77399 = Value(function(w12914, "F6", 5, {side7_77385, V3_77372, x_77390, f3_77386, Value(y_77392), z_77391, b0_77396, t_77398, d_77383, e_77382, N8_77373, NH2_77374}, 2));
double deep4_77401 = (equal(get(d_77383, NM(9), SITE(114653)), TX(654)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_77397) - num(a2_77395)) * 0.4)))); double near13_77402 = (less(side7_77385, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_77383, NM(2968), SITE(114654)))) {
for (Walk t175554(get(d_77383, NM(2968), SITE(114655))); t175554.next();) { Value g_77419 = t175554.now();
{
Value m3_77420 = element(g_77419, near13_77402); Value w_77421 = add(m3_77420, Value(({ double t175556 = (less(side7_77385, Value(0.0), 0) ? 1.0 : (-1.0)); (t175556 * Jmin(deep4_77401, (({ Value t175555 = element(g_77419, 3.0); (num(t175555) - num(element(g_77419, 2.0))); }) * 0.9))); })));
(void)({ Value t175557 = listed({m3_77420, Value(deep4_77401), element(g_77419, 0.0), w_77421, Value(0.7)}); Value t175558 = listed({m3_77420, Value(0.02), element(g_77419, 0.0), m3_77420, Value(0.7)}); Value t175559 = listed({m3_77420, Value(0.02), element(g_77419, 1.0), m3_77420, Value(0.7)}); f12915(t175557, t175558, t175559, listed({m3_77420, Value(deep4_77401), element(g_77419, 1.0), w_77421, Value(0.7)}), F6_77399); });
if (equal(get(d_77383, NM(9), SITE(114656)), TX(2095))) {
(void)({ Value t175560 = listed({element(g_77419, 2.0), Value(0.02), add(element(g_77419, 0.0), Value(0.01)), element(g_77419, 2.0), Value(0.42)}); Value t175561 = listed({element(g_77419, 3.0), Value(0.02), add(element(g_77419, 0.0), Value(0.01)), element(g_77419, 3.0), Value(0.42)}); Value t175562 = listed({element(g_77419, 3.0), Value(deep4_77401), add(element(g_77419, 0.0), Value(0.01)), element(g_77419, 3.0), Value(0.42)}); f12915(t175560, t175561, t175562, listed({element(g_77419, 2.0), Value(deep4_77401), add(element(g_77419, 0.0), Value(0.01)), element(g_77419, 2.0), Value(0.42)}), F6_77399); });
}
}
}
}
(void)({ Value t175563 = listed({a2_77395, Value(0.0), b0_77396, a2_77395, Value(1.0)}); Value t175564 = listed({b_77397, Value(0.0), b0_77396, b_77397, Value(1.0)}); Value t175565 = listed({b_77397, Value(0.0), t_77398, b_77397, Value(1.0)}); f12915(t175563, t175564, t175565, listed({a2_77395, Value(0.0), t_77398, a2_77395, Value(1.0)}), F6_77399); });
}
}
return V3_77372;
}
// middle 102029
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value p_77577 = c[0]; 
double a2_77578 = 0.0; double x_77579 = 0.0;
{ double i_77580 = 0.0; double j_77581 = (num(lengthOf(p_77577, SITE(114817))) - 1.0);
for (; ({ double t175763 = i_77580; less(Value(t175763), lengthOf(p_77577, SITE(114818)), 0); }); (void)(j_77581 = ({ const double t175761 = i_77580; i_77580 = (t175761 + 1.0); t175761; }))) {
{
double k_77582 = ({ double t175766 = ({ Value t175764 = element(element(p_77577, j_77581), 0.0); (num(t175764) * num(element(element(p_77577, i_77580), 1.0))); }); (t175766 - ({ Value t175765 = element(element(p_77577, i_77580), 0.0); (num(t175765) * num(element(element(p_77577, j_77581), 1.0))); })); });
(void)(a2_77578 = (a2_77578 + k_77582));
(void)(x_77579 = ({ double t175768 = x_77579; (t175768 + (num(({ Value t175767 = element(element(p_77577, j_77581), 0.0); add(t175767, element(element(p_77577, i_77580), 0.0)); })) * k_77582)); }));
}
} }
return (less(({ const Value t175770[] = {Value(a2_77578)}; call(G.abs10_3211, undefined, t175770, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_77577, 0.0), 0.0) : Value(({ double t175769 = (x_77579 / 3.0); (t175769 / a2_77578); })));
}
// free4 104828
bool f13152(Value X2_78317, Value r_78318, Value tun_78128, Value bri_78129, Value town2_78130, Value stops2_78131) { 
return (((!truthy(({ const Value t177390 = tun_78128; ({ const Value t177391[] = {Value(function(w13153, "", 1, {X2_78317, r_78318}, 2))}; invoke(t177390, NM(8), SITE(116135), t177391, uint32_t(1)); }); })) && !truthy(({ const Value t177392 = bri_78129; ({ const Value t177393[] = {Value(function(w13154, "", 1, {X2_78317, r_78318}, 2))}; invoke(t177392, NM(8), SITE(116136), t177393, uint32_t(1)); }); }))) && !truthy(({ const Value t177394 = town2_78130; ({ const Value t177395[] = {Value(function(w13155, "", 1, {X2_78317, r_78318}, 2))}; invoke(t177394, NM(8), SITE(116137), t177395, uint32_t(1)); }); }))) && !truthy(({ const Value t177396 = stops2_78131; ({ const Value t177397[] = {Value(function(w13156, "", 1, {X2_78317, r_78318}, 2))}; invoke(t177396, NM(8), SITE(116138), t177397, uint32_t(1)); }); })));
}
Value w13152(const Call& c) { (void)c; const Value tun_78128 = c.fn->held_()[0]; const Value bri_78129 = c.fn->held_()[1]; const Value town2_78130 = c.fn->held_()[2]; const Value stops2_78131 = c.fn->held_()[3]; return Value(f13152(c[0], c[1], tun_78128, bri_78129, town2_78130, stops2_78131)); }
// signal 105032
Value w13195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78521 = c[0]; Value i_78522 = c[1]; Value at14_78523 = c[2]; Value out8_78524 = c[3]; 
Value p_78525 = ({ const Value t177787 = self; ({ const Value t177788[] = {Value((num(get(i_78522, NM(64), SITE(116430))) - 1.0)), out8_78524}; invoke(t177787, NM(156), SITE(116431), t177788, uint32_t(2)); }); });
for (Walk t177789(listed({listed({add(({ Value t177791 = get(p_78525, NM(1647), SITE(116432)); add(t177791, Value(G.KERB_841)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t177792 = (-num(get(p_78525, NM(1646), SITE(116433)))); (t177792 - G.KERB_841); }) - 0.07)), Value((-1.0))})})); t177789.next();) { const Value t177790 = listOf(t177789.now()); Value o_78526 = element(t177790, 0.0); Value dir_78527 = element(t177790, 1.0);
{
(void)({ const Value t177793 = self; ({ const Value t177794[] = {L2_78521, p_78525, at14_78523, o_78526, Value(0.14), Value(5.4), Value(0.14), G.DARK8_3367}; invoke(t177793, NM(861), SITE(116434), t177794, uint32_t(8)); }); });
(void)({ const Value t177795 = self; ({ const Value t177796[] = {L2_78521, p_78525, at14_78523, Value((num(o_78526) - (Jsign(num(o_78526)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK8_3367, Value(5.3)}; invoke(t177795, NM(861), SITE(116435), t177796, uint32_t(9)); }); });
(void)({ const Value t177797 = self; ({ const Value t177798[] = {L2_78521, p_78525, at14_78523, Value((num(o_78526) - (Jsign(num(o_78526)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t177797, NM(861), SITE(116436), t177798, uint32_t(9)); }); });
if (less(dir_78527, Value(0.0), 1)) {
(void)({ const Value t177801 = ({ const Value t177800 = out8_78524; Value t177799 = get(t177800, NM(2996), SITE(116437)); if (!truthy(t177799)) { t177799 = Value(array()); set(t177800, NM(2996), t177799, SITE(116438)); } t177799; }); ({ const Value t177802[] = {made(SHAPE(1892), {i_78522, listed({({ const Value t177803[] = {p_78525, Value((num(o_78526) - 2.9)), add(get(p_78525, NM(186), SITE(116439)), Value(5.6))}; call(at14_78523, undefined, t177803, uint32_t(3)); }), ({ const Value t177804[] = {p_78525, Value((num(o_78526) - 2.9)), add(get(p_78525, NM(186), SITE(116440)), Value(5.27))}; call(at14_78523, undefined, t177804, uint32_t(3)); }), ({ const Value t177805[] = {p_78525, Value((num(o_78526) - 2.9)), add(get(p_78525, NM(186), SITE(116441)), Value(4.94))}; call(at14_78523, undefined, t177805, uint32_t(3)); })})})}; invoke(t177801, NM(5), SITE(116442), t177802, uint32_t(1)); }); });
}
}
}
return undefined;
}
// mix9 106196
Value w13350(const Call& c) { (void)c;     Value a2_79528 = c[0]; Value b_79529 = c[1]; Value t_79530 = c[2]; 
return add(a2_79528, Value(((num(b_79529) - num(a2_79528)) * num(t_79530))));
}
// plate 106306
Value w13373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79618 = c[0]; Value y_79619 = c[1]; Value w_79620 = c[2]; Value h4_79621 = c[3]; 
Value d_79622 = glue({TX(1625), Value((num(x_79618) - (num(w_79620) / 2.0))), TX(25), Value((num(y_79619) - (num(h4_79621) / 2.0))), TX(2430), w_79620, TX(2431), h4_79621, TX(2430), Value((-num(w_79620))), TX(2427)});
(void)({ const Value t180080 = self; ({ const Value t180081[] = {d_79622, TX(2375)}; invoke(t180080, NM(166), SITE(118847), t180081, uint32_t(2)); }); });
(void)({ const Value t180082 = self; ({ const Value t180083[] = {d_79622, Value(0.5), TX(1414), Value(0.7)}; invoke(t180082, NM(168), SITE(118848), t180083, uint32_t(4)); }); });
return undefined;
}
// line4 106562
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value l_79652 = c[0]; Value x_79653 = c[1]; 
if (less(x_79653, element(element(l_79652, 0.0), 0.0), 2)) {
return element(element(l_79652, 0.0), 1.0);
}
{ double i_79654 = 1.0;
for (; ({ double t180127 = i_79654; less(Value(t180127), lengthOf(l_79652, SITE(118865)), 0); }); (i_79654 = (i_79654 + 1.0))) {
if (less(x_79653, element(element(l_79652, i_79654), 0.0), 2)) {
return ({ const Value t180128[] = {element(element(l_79652, (i_79654 - 1.0)), 1.0), element(element(l_79652, i_79654), 1.0), Value(({ double t180130 = (num(x_79653) - num(element(element(l_79652, (i_79654 - 1.0)), 0.0))); (t180130 / Jmax(0.000001, ({ Value t180129 = element(element(l_79652, i_79654), 0.0); (num(t180129) - num(element(element(l_79652, (i_79654 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t180128, uint32_t(3)); });
}
} }
return element(({ const Value t180131 = l_79652; ({ const Value t180132[] = {Value((-1.0))}; invoke(t180131, NM(6), SITE(118866), t180132, uint32_t(1)); }); }), 1.0);
}
// lid 109095
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80062 = c[0]; 
(void)({ const Value t181984 = P14_80062; ({ const Value t181985[] = {({ const Value t181986[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3413, undefined, t181986, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181984, NM(166), SITE(119398), t181985, uint32_t(3)); }); });
(void)({ const Value t181987 = P14_80062; ({ const Value t181988[] = {({ const Value t181989[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3413, undefined, t181989, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t181987, NM(166), SITE(119399), t181988, uint32_t(3)); }); });
return undefined;
}
// function 109269
Value w13550(const Call& c) { (void)c;   const Value P14_80089 = c.fn->held_()[0];   
for (Walk t182232(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t182232.next();) { Value x_80092 = t182232.now();
(void)f4299(P14_80089, x_80092, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// nose 109378
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80103 = c[0]; 
(void)({ Value t182320 = ({ const Value t182319[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3412, undefined, t182319, uint32_t(4)); }); f4310(P14_80103, t182320, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t182321 = P14_80103; ({ const Value t182322[] = {TX(1838), ({ const Value t182323[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3413, undefined, t182323, uint32_t(5)); })}; invoke(t182321, NM(225), SITE(119488), t182322, uint32_t(2)); }); });
(void)({ const Value t182324 = P14_80103; ({ const Value t182325[] = {({ const Value t182326[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3413, undefined, t182326, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t182324, NM(168), SITE(119489), t182325, uint32_t(4)); }); });
(void)({ const Value t182327[] = {P14_80103, ({ const Value t182328[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3413, undefined, t182328, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3438, undefined, t182327, uint32_t(4)); });
(void)({ const Value t182329[] = {P14_80103, Value(38.0)}; call(G.keip_3484, undefined, t182329, uint32_t(2)); });
return undefined;
}
// nose 109789
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80179 = c[0]; 
(void)f4344(P14_80179, 0.0);
(void)({ const Value t182683 = P14_80179; ({ const Value t182684[] = {({ const Value t182685[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3413, undefined, t182685, uint32_t(4)); }), TX(2434)}; invoke(t182683, NM(76), SITE(119588), t182684, uint32_t(2)); }); });
return undefined;
}
// over 110620
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80339 = c[0]; Value back4_80340 = c[1]; 
if (!truthy(back4_80340)) {
return undefined;
}
for (Walk t183466(listed({Value(34.0)})); t183466.next();) { Value x_80341 = t183466.now();
{
(void)({ const Value t183467 = P14_80339; ({ const Value t183468[] = {glue({TX(1625), x_80341, TX(8511), x_80341, TX(8512)}), Value(3.0), TX(2466), Value(1.0)}; invoke(t183467, NM(1753), SITE(119834), t183468, uint32_t(4)); }); });
(void)({ const Value t183469 = P14_80339; ({ const Value t183470[] = {glue({TX(1625), add(x_80341, Value(1.0)), TX(8511), add(x_80341, Value(1.0)), TX(8512)}), Value(0.8), TX(1414), Value(0.4)}; invoke(t183469, NM(1753), SITE(119835), t183470, uint32_t(4)); }); });
}
}
(void)({ const Value t183471 = P14_80339; ({ const Value t183472[] = {({ const Value t183473[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3413, undefined, t183473, uint32_t(5)); }), TX(2466)}; invoke(t183471, NM(166), SITE(119836), t183472, uint32_t(2)); }); });
(void)({ const Value t183474 = P14_80339; ({ const Value t183475[] = {({ const Value t183476[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3413, undefined, t183476, uint32_t(5)); }), TX(2448)}; invoke(t183474, NM(166), SITE(119837), t183475, uint32_t(2)); }); });
for (Walk t183477(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t183477.next();) { const Value t183478 = listOf(t183477.now()); Value dx_80342 = element(t183478, 0.0); Value y_80343 = element(t183478, 1.0); Value c2_80344 = element(t183478, 2.0);
{
for (Walk t183479(listed({add(Value((-52.0)), dx_80342), add(Value(52.0), dx_80342)})); t183479.next();) { Value x_80346 = t183479.now();
{
(void)({ const Value t183480 = P14_80339; ({ const Value t183481[] = {({ const Value t183482[] = {x_80346, add(y_80343, Value(33.0)), Value(32.0)}; call(G.ov_3414, undefined, t183482, uint32_t(3)); }), Value(2.4), TX(2468), Value(1.0)}; invoke(t183480, NM(168), SITE(119838), t183481, uint32_t(4)); }); });
(void)({ const Value t183483 = P14_80339; ({ const Value t183484[] = {({ const Value t183485[] = {x_80346, add(y_80343, Value(33.0)), Value(29.6)}; call(G.ov_3414, undefined, t183485, uint32_t(3)); }), Value(0.8), TX(2466), Value(0.7)}; invoke(t183483, NM(168), SITE(119839), t183484, uint32_t(4)); }); });
(void)({ const Value t183486 = P14_80339; ({ const Value t183487[] = {({ const Value t183488[] = {x_80346, add(y_80343, Value(33.0)), Value(2.6)}; call(G.ov_3414, undefined, t183488, uint32_t(3)); }), TX(2447)}; invoke(t183486, NM(166), SITE(119840), t183487, uint32_t(2)); }); });
{ double i_80347 = 0.0;
for (; (i_80347 < 9.0); (i_80347 = (i_80347 + 1.0))) {
(void)({ const Value t183490 = P14_80339; ({ const Value t183491[] = {glue({TX(1625), x_80346, TX(25), add(y_80343, Value(33.0)), TX(2426), ({ const Value t183492[] = {add(x_80346, Value((29.0 * std::cos((i_80347 * 0.698)))))}; call(G.N4_3410, undefined, t183492, uint32_t(1)); }), TX(25), ({ const Value t183493[] = {({ Value t183494 = add(y_80343, Value(33.0)); add(t183494, Value((29.0 * std::sin((i_80347 * 0.698))))); })}; call(G.N4_3410, undefined, t183493, uint32_t(1)); })}), Value(0.25), TX(2466), Value(0.5)}; invoke(t183490, NM(168), SITE(119841), t183491, uint32_t(4)); }); });
} }
}
}
Value L2_80345 = Value(function(w13654, "L2", 0, {P14_80339, dx_80342, y_80343, c2_80344}, 2));
(void)({ const Value t183495[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_80345, undefined, t183495, uint32_t(4)); });
(void)({ const Value t183496[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_80345, undefined, t183496, uint32_t(3)); });
(void)({ const Value t183497[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_80345, undefined, t183497, uint32_t(3)); });
(void)({ const Value t183498 = P14_80339; ({ const Value t183499[] = {glue({TX(1625), add(Value(33.0), dx_80342), TX(25), add(y_80343, Value(86.0)), TX(2426), add(Value(42.0), dx_80342), TX(25), add(y_80343, Value(90.0))}), Value(2.4), TX(2434), Value(1.0)}; invoke(t183498, NM(168), SITE(119842), t183499, uint32_t(4)); }); });
(void)({ const Value t183500 = P14_80339; ({ const Value t183501[] = {({ const Value t183502[] = {add(Value((-31.0)), dx_80342), add(y_80343, Value(78.0)), add(Value((-12.0)), dx_80342), add(y_80343, Value(82.0)), Value(1.6)}; call(G.bx_3413, undefined, t183502, uint32_t(5)); }), TX(2434)}; invoke(t183500, NM(166), SITE(119843), t183501, uint32_t(2)); }); });
(void)({ const Value t183503 = P14_80339; ({ const Value t183504[] = {glue({TX(1625), add(Value((-20.0)), dx_80342), TX(25), add(y_80343, Value(74.0)), TX(2426), add(Value((-21.0)), dx_80342), TX(25), add(y_80343, Value(79.0))}), Value(2.2), TX(2466), Value(1.0)}; invoke(t183503, NM(168), SITE(119844), t183504, uint32_t(4)); }); });
(void)({ const Value t183505 = P14_80339; ({ const Value t183506[] = {({ const Value t183507[] = {add(Value((-10.0)), dx_80342), add(y_80343, Value(30.0)), Value(8.0)}; call(G.ov_3414, undefined, t183507, uint32_t(3)); }), Value(2.0), TX(2447), Value(1.0)}; invoke(t183505, NM(168), SITE(119845), t183506, uint32_t(4)); }); });
}
}
(void)f4352(P14_80339);
return undefined;
}
// back 110829
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80373 = c[0]; 
(void)({ const Value t183711[] = {P14_80373, ({ const Value t183712[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t183712, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3456, undefined, t183711, uint32_t(5)); });
(void)({ const Value t183713[] = {P14_80373, ({ const Value t183714[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3415, undefined, t183714, uint32_t(5)); }), Value(function(w13669, "", 0, {P14_80373}, 2))}; call(G.inside9_3420, undefined, t183713, uint32_t(3)); });
(void)({ const Value t183715[] = {P14_80373, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3476, undefined, t183715, uint32_t(6)); });
(void)({ const Value t183716 = P14_80373; ({ const Value t183717[] = {({ const Value t183718[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3413, undefined, t183718, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t183716, NM(168), SITE(119913), t183717, uint32_t(4)); }); });
(void)({ const Value t183719[] = {P14_80373, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8528), Value(true), Value(3.0)}; call(G.lam_6156, undefined, t183719, uint32_t(5)); });
(void)({ const Value t183720[] = {P14_80373, Value(36.0), Value(66.0), TX(1436), Value(126.0), Value(121.0)}; call(G.bump2_6159, undefined, t183720, uint32_t(6)); });
(void)({ const Value t183721 = P14_80373; ({ const Value t183722[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t183721, NM(547), SITE(119914), t183722, uint32_t(4)); }); });
(void)({ const Value t183723 = P14_80373; ({ const Value t183724[] = {TX(1411), ({ const Value t183725[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3413, undefined, t183725, uint32_t(5)); })}; invoke(t183723, NM(225), SITE(119915), t183724, uint32_t(2)); }); });
for (Walk t183726(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t183726.next();) { Value x_80374 = t183726.now();
(void)({ const Value t183727 = P14_80373; ({ const Value t183728[] = {({ const Value t183729[] = {Value((num(x_80374) - 4.0)), Value(349.0), add(x_80374, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3413, undefined, t183729, uint32_t(5)); }), TX(22)}; invoke(t183727, NM(166), SITE(119916), t183728, uint32_t(2)); }); });
}
(void)({ const Value t183730[] = {P14_80373, Value(108.0), Value(340.0)}; call(G.tops_3492, undefined, t183730, uint32_t(3)); });
(void)({ const Value t183731[] = {P14_80373, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2466)}; call(G.rungs_3457, undefined, t183731, uint32_t(7)); });
(void)({ const Value t183732[] = {P14_80373, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3428, undefined, t183732, uint32_t(4)); });
(void)({ const Value t183733 = P14_80373; ({ const Value t183734[] = {({ const Value t183735[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3413, undefined, t183735, uint32_t(5)); }), TX(8325)}; invoke(t183733, NM(76), SITE(119917), t183734, uint32_t(2)); }); });
(void)({ const Value t183736 = P14_80373; ({ const Value t183737[] = {({ const Value t183738[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3413, undefined, t183738, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t183736, NM(166), SITE(119918), t183737, uint32_t(3)); }); });
return undefined;
}
// nose 111750
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80551 = c[0]; 
(void)({ Value t184937 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4330(P14_80551, t184937, TX(35), made(SHAPE(1951), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t184938 = P14_80551; ({ const Value t184939[] = {({ const Value t184940[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3412, undefined, t184940, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t184938, NM(1754), SITE(120330), t184939, uint32_t(4)); }); });
(void)({ const Value t184941[] = {P14_80551, TX(173), ({ const Value t184942[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3412, undefined, t184942, uint32_t(4)); })}; call(G.strip2_3530, undefined, t184941, uint32_t(3)); });
(void)({ const Value t184943[] = {P14_80551, TX(1838), ({ const Value t184944[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3413, undefined, t184944, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184943, uint32_t(3)); });
(void)({ const Value t184945 = P14_80551; ({ const Value t184946[] = {({ const Value t184947[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t184947, uint32_t(5)); }), TX(2479)}; invoke(t184945, NM(166), SITE(120331), t184946, uint32_t(2)); }); });
return undefined;
}
// function 111985
Value w13747(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80604 = c.fn->held_()[0];   
return ({ const Value t185180[] = {P14_80604, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3526, undefined, t185180, uint32_t(3)); });
}
// m3 114598
Value f13882(Value b_81317, double t_81318, Value col_81313) { 
return ({ const Value t190114 = col_81313; ({ const Value t190115[] = {Value(function(w13883, "", 2, {b_81317, Value(t_81318)}, 2))}; invoke(t190114, NM(41), SITE(122077), t190115, uint32_t(1)); }); });
}
// rear 115207
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81511 = c[0]; 
(void)({ const Value t191347 = P14_81511; ({ const Value t191348[] = {({ const Value t191349[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3572, undefined, t191349, uint32_t(4)); }), TX(1414)}; invoke(t191347, NM(166), SITE(122498), t191348, uint32_t(2)); }); });
(void)({ const Value t191350 = P14_81511; ({ const Value t191351[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t191350, NM(518), SITE(122499), t191351, uint32_t(3)); }); });
(void)({ const Value t191352 = P14_81511; ({ const Value t191353[] = {({ const Value t191354[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3572, undefined, t191354, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t191352, NM(201), SITE(122500), t191353, uint32_t(4)); }); });
(void)({ const Value t191355 = P14_81511; ({ const Value t191356[] = {({ const Value t191357[] = {G.E56r_3600}; call(G.half2_3567, undefined, t191357, uint32_t(1)); }), TX(2434)}; invoke(t191355, NM(166), SITE(122501), t191356, uint32_t(2)); }); });
(void)({ const Value t191358 = P14_81511; ({ const Value t191359[] = {({ const Value t191360[] = {TX(9758)}; call(G.half2_3567, undefined, t191360, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t191358, NM(201), SITE(122502), t191359, uint32_t(4)); }); });
(void)({ const Value t191361 = P14_81511; ({ const Value t191362[] = {({ const Value t191363[] = {TX(9759)}; call(G.arch2_3568, undefined, t191363, uint32_t(1)); }), Value(0.5), TX(2448), Value(0.5)}; invoke(t191361, NM(168), SITE(122503), t191362, uint32_t(4)); }); });
(void)({ const Value t191364 = P14_81511; ({ const Value t191365[] = {({ const Value t191366[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3572, undefined, t191366, uint32_t(5)); }), TX(1414)}; invoke(t191364, NM(166), SITE(122504), t191365, uint32_t(2)); }); });
(void)({ const Value t191367 = P14_81511; ({ const Value t191368[] = {({ const Value t191369[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3572, undefined, t191369, uint32_t(5)); }), TX(1414)}; invoke(t191367, NM(166), SITE(122505), t191368, uint32_t(2)); }); });
(void)({ const Value t191370 = P14_81511; ({ const Value t191371[] = {({ const Value t191372[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3572, undefined, t191372, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t191370, NM(201), SITE(122506), t191371, uint32_t(4)); }); });
(void)({ const Value t191373 = P14_81511; ({ const Value t191374[] = {({ const Value t191375[] = {TX(9760)}; call(G.shut_3569, undefined, t191375, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t191373, NM(1754), SITE(122507), t191374, uint32_t(4)); }); });
(void)({ const Value t191376 = P14_81511; ({ const Value t191377[] = {({ const Value t191378[] = {TX(9761)}; call(G.run4_3570, undefined, t191378, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t191376, NM(1753), SITE(122508), t191377, uint32_t(4)); }); });
(void)({ const Value t191379 = P14_81511; ({ const Value t191380[] = {({ const Value t191381[] = {TX(9762)}; call(G.half2_3567, undefined, t191381, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t191379, NM(201), SITE(122509), t191380, uint32_t(4)); }); });
Value b_81512 = ({ const Value t191382[] = {TX(9763)}; call(G.half2_3567, undefined, t191382, uint32_t(1)); });
(void)({ const Value t191383 = P14_81511; ({ const Value t191384[] = {b_81512}; invoke(t191383, NM(166), SITE(122510), t191384, uint32_t(1)); }); });
(void)({ const Value t191385 = P14_81511; ({ const Value t191386[] = {b_81512, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.2), TX(1748), Value(0.4)}), listed({Value(0.42), TX(1748), Value(0.05)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(0.82), TX(1345), Value(0.1)}), listed({Value(0.9), TX(1345), Value(0.42)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t191385, NM(201), SITE(122511), t191386, uint32_t(4)); }); });
(void)({ const Value t191387 = P14_81511; ({ const Value t191388[] = {b_81512, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1748), Value(0.65)}), listed({Value(0.08), TX(1748), Value(0.25)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(0.92), TX(1748), Value(0.25)}), listed({Value(1.0), TX(1748), Value(0.65)})})}; invoke(t191387, NM(1752), SITE(122512), t191388, uint32_t(4)); }); });
(void)({ const Value t191389 = P14_81511; ({ const Value t191390[] = {({ const Value t191391[] = {TX(9764)}; call(G.half2_3567, undefined, t191391, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1406), Value(0.34)}), listed({Value(0.75), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t191389, NM(201), SITE(122513), t191390, uint32_t(4)); }); });
(void)({ const Value t191392 = P14_81511; ({ const Value t191393[] = {({ const Value t191394[] = {TX(9765)}; call(G.arch2_3568, undefined, t191394, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.28)}; invoke(t191392, NM(168), SITE(122514), t191393, uint32_t(4)); }); });
(void)({ const Value t191395 = P14_81511; ({ const Value t191396[] = {({ const Value t191397[] = {TX(9766)}; call(G.run4_3570, undefined, t191397, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t191395, NM(1753), SITE(122515), t191396, uint32_t(4)); }); });
(void)({ const Value t191398 = P14_81511; ({ const Value t191399[] = {({ const Value t191400[] = {TX(9767)}; call(G.run4_3570, undefined, t191400, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t191398, NM(1753), SITE(122516), t191399, uint32_t(4)); }); });
(void)({ const Value t191401 = P14_81511; ({ const Value t191402[] = {({ const Value t191403[] = {TX(9768)}; call(G.half2_3567, undefined, t191403, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t191401, NM(201), SITE(122517), t191402, uint32_t(4)); }); });
(void)({ const Value t191404 = P14_81511; ({ const Value t191405[] = {({ const Value t191406[] = {TX(9769)}; call(G.arch2_3568, undefined, t191406, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.85)}; invoke(t191404, NM(168), SITE(122518), t191405, uint32_t(4)); }); });
(void)({ const Value t191407 = P14_81511; ({ const Value t191408[] = {({ const Value t191409[] = {TX(9770)}; call(G.arch2_3568, undefined, t191409, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191407, NM(168), SITE(122519), t191408, uint32_t(4)); }); });
(void)({ const Value t191410 = P14_81511; ({ const Value t191411[] = {({ const Value t191412[] = {TX(9771)}; call(G.arch2_3568, undefined, t191412, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.3)}; invoke(t191410, NM(168), SITE(122520), t191411, uint32_t(4)); }); });
(void)({ const Value t191413 = P14_81511; ({ const Value t191414[] = {({ const Value t191415[] = {TX(9772)}; call(G.half2_3567, undefined, t191415, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.12)})})}; invoke(t191413, NM(201), SITE(122521), t191414, uint32_t(4)); }); });
(void)({ const Value t191416 = P14_81511; ({ const Value t191417[] = {({ const Value t191418[] = {TX(9773)}; call(G.half2_3567, undefined, t191418, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1748), Value(0.12)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t191416, NM(201), SITE(122522), t191417, uint32_t(4)); }); });
(void)({ const Value t191419 = P14_81511; ({ const Value t191420[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t191419, NM(547), SITE(122523), t191420, uint32_t(4)); }); });
(void)({ const Value t191421 = P14_81511; ({ const Value t191422[] = {({ const Value t191423[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3571, undefined, t191423, uint32_t(3)); }), TX(2434)}; invoke(t191421, NM(166), SITE(122524), t191422, uint32_t(2)); }); });
(void)({ const Value t191424 = P14_81511; ({ const Value t191425[] = {({ const Value t191426[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3572, undefined, t191426, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t191424, NM(166), SITE(122525), t191425, uint32_t(3)); }); });
(void)({ const Value t191427 = P14_81511; ({ const Value t191428[] = {TX(1411), ({ const Value t191429[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3572, undefined, t191429, uint32_t(5)); }), TX(8325)}; invoke(t191427, NM(225), SITE(122526), t191428, uint32_t(3)); }); });
Value L2_81513 = TX(9774);
(void)({ const Value t191430 = P14_81511; ({ const Value t191431[] = {({ const Value t191432[] = {TX(9775)}; call(G.shut_3569, undefined, t191432, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t191430, NM(76), SITE(122527), t191431, uint32_t(3)); }); });
(void)({ const Value t191433 = P14_81511; ({ const Value t191434[] = {TX(23), ({ const Value t191435[] = {L2_81513}; call(G.shut_3569, undefined, t191435, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t191433, NM(225), SITE(122528), t191434, uint32_t(3)); }); });
(void)({ const Value t191436 = P14_81511; ({ const Value t191437[] = {TX(1838), ({ const Value t191438[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3571, undefined, t191438, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t191436, NM(225), SITE(122529), t191437, uint32_t(3)); }); });
(void)({ const Value t191439 = P14_81511; ({ const Value t191440[] = {TX(2459), ({ const Value t191441[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3571, undefined, t191441, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t191439, NM(225), SITE(122530), t191440, uint32_t(3)); }); });
(void)({ const Value t191442 = P14_81511; ({ const Value t191443[] = {({ const Value t191444[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3571, undefined, t191444, uint32_t(4)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t191442, NM(1753), SITE(122531), t191443, uint32_t(4)); }); });
(void)({ const Value t191445 = P14_81511; ({ const Value t191446[] = {({ const Value t191447[] = {L2_81513}; call(G.shut_3569, undefined, t191447, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t191445, NM(1754), SITE(122532), t191446, uint32_t(4)); }); });
(void)({ const Value t191448 = P14_81511; ({ const Value t191449[] = {({ const Value t191450[] = {TX(9776)}; call(G.shut_3569, undefined, t191450, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t191448, NM(76), SITE(122533), t191449, uint32_t(2)); }); });
(void)({ const Value t191451 = P14_81511; ({ const Value t191452[] = {({ const Value t191453[] = {TX(9777)}; call(G.shut_3569, undefined, t191453, uint32_t(1)); }), TX(1414)}; invoke(t191451, NM(166), SITE(122534), t191452, uint32_t(2)); }); });
(void)({ const Value t191454 = P14_81511; ({ const Value t191455[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t191454, NM(720), SITE(122535), t191455, uint32_t(5)); }); });
(void)({ const Value t191456 = P14_81511; ({ const Value t191457[] = {({ const Value t191458[] = {TX(9778)}; call(G.run4_3570, undefined, t191458, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.75)}; invoke(t191456, NM(1753), SITE(122536), t191457, uint32_t(4)); }); });
(void)({ const Value t191459 = P14_81511; ({ const Value t191460[] = {({ const Value t191461[] = {TX(9779)}; call(G.run4_3570, undefined, t191461, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191459, NM(1753), SITE(122537), t191460, uint32_t(4)); }); });
return undefined;
}
// rear 115353
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81531 = c[0]; 
(void)({ const Value t191668 = P14_81531; ({ const Value t191669[] = {({ const Value t191670[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3572, undefined, t191670, uint32_t(4)); }), TX(1414)}; invoke(t191668, NM(166), SITE(122608), t191669, uint32_t(2)); }); });
(void)({ const Value t191671 = P14_81531; ({ const Value t191672[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t191671, NM(518), SITE(122609), t191672, uint32_t(3)); }); });
(void)({ const Value t191673 = P14_81531; ({ const Value t191674[] = {({ const Value t191675[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3572, undefined, t191675, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t191673, NM(201), SITE(122610), t191674, uint32_t(4)); }); });
(void)({ const Value t191676[] = {P14_81531, ({ const Value t191677[] = {G.E57r_3602}; call(G.half2_3567, undefined, t191677, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3574, undefined, t191676, uint32_t(6)); });
(void)({ const Value t191678 = P14_81531; ({ const Value t191679[] = {({ const Value t191680[] = {TX(9822)}; call(G.shut_3569, undefined, t191680, uint32_t(1)); }), TX(1414), Value(0.55)}; invoke(t191678, NM(76), SITE(122611), t191679, uint32_t(3)); }); });
(void)({ const Value t191681 = P14_81531; ({ const Value t191682[] = {({ const Value t191683[] = {TX(9823)}; call(G.run4_3570, undefined, t191683, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t191681, NM(1753), SITE(122612), t191682, uint32_t(4)); }); });
(void)({ const Value t191684 = P14_81531; ({ const Value t191685[] = {({ const Value t191686[] = {TX(9824)}; call(G.arch2_3568, undefined, t191686, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.55)}; invoke(t191684, NM(168), SITE(122613), t191685, uint32_t(4)); }); });
(void)({ const Value t191687[] = {P14_81531, ({ const Value t191688[] = {TX(9825)}; call(G.half2_3567, undefined, t191688, uint32_t(1)); }), ({ const Value t191689[] = {TX(9826)}; call(G.half2_3567, undefined, t191689, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3576, undefined, t191687, uint32_t(5)); });
(void)({ const Value t191690 = P14_81531; ({ const Value t191691[] = {({ const Value t191692[] = {TX(9827)}; call(G.half2_3567, undefined, t191692, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t191690, NM(201), SITE(122614), t191691, uint32_t(4)); }); });
(void)({ const Value t191693 = P14_81531; ({ const Value t191694[] = {({ const Value t191695[] = {TX(9828)}; call(G.shut_3569, undefined, t191695, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t191693, NM(76), SITE(122615), t191694, uint32_t(3)); }); });
(void)({ const Value t191696 = P14_81531; ({ const Value t191697[] = {({ const Value t191698[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3572, undefined, t191698, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t191696, NM(166), SITE(122616), t191697, uint32_t(3)); }); });
(void)({ const Value t191699 = P14_81531; ({ const Value t191700[] = {TX(1411), ({ const Value t191701[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3572, undefined, t191701, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t191699, NM(225), SITE(122617), t191700, uint32_t(3)); }); });
(void)({ const Value t191702 = P14_81531; ({ const Value t191703[] = {TX(9829), Value(1.1), TX(1414)}; invoke(t191702, NM(168), SITE(122618), t191703, uint32_t(3)); }); });
(void)({ const Value t191704 = P14_81531; ({ const Value t191705[] = {TX(9830), Value(0.9), TX(1414)}; invoke(t191704, NM(168), SITE(122619), t191705, uint32_t(3)); }); });
(void)({ const Value t191706 = P14_81531; ({ const Value t191707[] = {({ const Value t191708[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3571, undefined, t191708, uint32_t(4)); }), TX(1414)}; invoke(t191706, NM(166), SITE(122620), t191707, uint32_t(2)); }); });
(void)({ const Value t191709 = P14_81531; ({ const Value t191710[] = {({ const Value t191711[] = {TX(9831)}; call(G.shut_3569, undefined, t191711, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t191709, NM(76), SITE(122621), t191710, uint32_t(3)); }); });
(void)({ const Value t191712 = P14_81531; ({ const Value t191713[] = {TX(1838), ({ const Value t191714[] = {TX(9832)}; call(G.shut_3569, undefined, t191714, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t191712, NM(225), SITE(122622), t191713, uint32_t(3)); }); });
(void)({ const Value t191715 = P14_81531; ({ const Value t191716[] = {TX(2459), ({ const Value t191717[] = {TX(9833)}; call(G.shut_3569, undefined, t191717, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t191715, NM(225), SITE(122623), t191716, uint32_t(3)); }); });
(void)({ const Value t191718 = P14_81531; ({ const Value t191719[] = {TX(23), ({ const Value t191720[] = {TX(9834)}; call(G.shut_3569, undefined, t191720, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t191718, NM(225), SITE(122624), t191719, uint32_t(3)); }); });
for (Walk t191721(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t191721.next();) { Value y_81533 = t191721.now();
(void)({ const Value t191722 = P14_81531; ({ const Value t191723[] = {glue({TX(9835), y_81533, TX(9836)}), Value(0.25), TX(1414), Value(0.5)}; invoke(t191722, NM(1753), SITE(122625), t191723, uint32_t(4)); }); });
}
(void)({ const Value t191724 = P14_81531; ({ const Value t191725[] = {({ const Value t191726[] = {TX(9837)}; call(G.shut_3569, undefined, t191726, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t191724, NM(1754), SITE(122626), t191725, uint32_t(4)); }); });
(void)({ const Value t191727 = P14_81531; ({ const Value t191728[] = {({ const Value t191729[] = {TX(9838)}; call(G.half2_3567, undefined, t191729, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.62)})})}; invoke(t191727, NM(201), SITE(122627), t191728, uint32_t(4)); }); });
(void)({ const Value t191730 = P14_81531; ({ const Value t191731[] = {({ const Value t191732[] = {TX(9839)}; call(G.half2_3567, undefined, t191732, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t191730, NM(201), SITE(122628), t191731, uint32_t(4)); }); });
Value G15_81532 = ({ const Value t191733[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3572, undefined, t191733, uint32_t(5)); });
(void)({ const Value t191734 = P14_81531; ({ const Value t191735[] = {G15_81532}; invoke(t191734, NM(166), SITE(122629), t191735, uint32_t(1)); }); });
(void)({ const Value t191736 = P14_81531; ({ const Value t191737[] = {G15_81532, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t191736, NM(201), SITE(122630), t191737, uint32_t(4)); }); });
(void)({ const Value t191738 = P14_81531; ({ const Value t191739[] = {G15_81532, Value(0.35), TX(2429), Value(0.6)}; invoke(t191738, NM(168), SITE(122631), t191739, uint32_t(4)); }); });
(void)({ const Value t191740 = P14_81531; ({ const Value t191741[] = {TX(9840), Value(0.7), TX(1414), Value(0.75)}; invoke(t191740, NM(168), SITE(122632), t191741, uint32_t(4)); }); });
(void)({ const Value t191742 = P14_81531; ({ const Value t191743[] = {({ const Value t191744[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3572, undefined, t191744, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t191742, NM(166), SITE(122633), t191743, uint32_t(3)); }); });
(void)({ const Value t191745 = P14_81531; ({ const Value t191746[] = {({ const Value t191747[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3572, undefined, t191747, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t191745, NM(168), SITE(122634), t191746, uint32_t(4)); }); });
(void)({ const Value t191748 = P14_81531; ({ const Value t191749[] = {({ const Value t191750[] = {TX(9838)}; call(G.half2_3567, undefined, t191750, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t191748, NM(168), SITE(122635), t191749, uint32_t(4)); }); });
(void)({ const Value t191751 = P14_81531; ({ const Value t191752[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t191751, NM(547), SITE(122636), t191752, uint32_t(4)); }); });
(void)({ const Value t191753 = P14_81531; ({ const Value t191754[] = {({ const Value t191755[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3571, undefined, t191755, uint32_t(3)); }), TX(2466)}; invoke(t191753, NM(166), SITE(122637), t191754, uint32_t(2)); }); });
(void)({ const Value t191756 = P14_81531; ({ const Value t191757[] = {({ const Value t191758[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3571, undefined, t191758, uint32_t(3)); }), TX(1414)}; invoke(t191756, NM(166), SITE(122638), t191757, uint32_t(2)); }); });
(void)({ const Value t191759 = P14_81531; ({ const Value t191760[] = {({ const Value t191761[] = {TX(9841)}; call(G.run4_3570, undefined, t191761, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.9)}; invoke(t191759, NM(1753), SITE(122639), t191760, uint32_t(4)); }); });
(void)({ const Value t191762 = P14_81531; ({ const Value t191763[] = {({ const Value t191764[] = {TX(9842)}; call(G.arch2_3568, undefined, t191764, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191762, NM(168), SITE(122640), t191763, uint32_t(4)); }); });
(void)({ const Value t191765 = P14_81531; ({ const Value t191766[] = {({ const Value t191767[] = {TX(9843)}; call(G.half2_3567, undefined, t191767, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t191765, NM(201), SITE(122641), t191766, uint32_t(4)); }); });
(void)({ const Value t191768 = P14_81531; ({ const Value t191769[] = {({ const Value t191770[] = {TX(9844)}; call(G.run4_3570, undefined, t191770, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191768, NM(1753), SITE(122642), t191769, uint32_t(4)); }); });
(void)({ const Value t191771 = P14_81531; ({ const Value t191772[] = {({ const Value t191773[] = {TX(9845)}; call(G.shut_3569, undefined, t191773, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t191771, NM(76), SITE(122643), t191772, uint32_t(2)); }); });
(void)({ const Value t191774 = P14_81531; ({ const Value t191775[] = {({ const Value t191776[] = {TX(9846)}; call(G.half2_3567, undefined, t191776, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t191774, NM(201), SITE(122644), t191775, uint32_t(4)); }); });
(void)({ const Value t191777 = P14_81531; ({ const Value t191778[] = {({ const Value t191779[] = {TX(9847)}; call(G.arch2_3568, undefined, t191779, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t191777, NM(168), SITE(122645), t191778, uint32_t(4)); }); });
(void)({ const Value t191780 = P14_81531; ({ const Value t191781[] = {({ const Value t191782[] = {TX(9848)}; call(G.arch2_3568, undefined, t191782, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t191780, NM(168), SITE(122646), t191781, uint32_t(4)); }); });
(void)({ const Value t191783 = P14_81531; ({ const Value t191784[] = {({ const Value t191785[] = {TX(9849)}; call(G.arch2_3568, undefined, t191785, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.35)}; invoke(t191783, NM(168), SITE(122647), t191784, uint32_t(4)); }); });
(void)({ const Value t191786 = P14_81531; ({ const Value t191787[] = {({ const Value t191788[] = {TX(9850)}; call(G.half2_3567, undefined, t191788, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t191786, NM(201), SITE(122648), t191787, uint32_t(4)); }); });
(void)({ const Value t191789 = P14_81531; ({ const Value t191790[] = {({ const Value t191791[] = {TX(9851)}; call(G.shut_3569, undefined, t191791, uint32_t(1)); }), TX(1414)}; invoke(t191789, NM(166), SITE(122649), t191790, uint32_t(2)); }); });
(void)({ const Value t191792 = P14_81531; ({ const Value t191793[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t191792, NM(720), SITE(122650), t191793, uint32_t(5)); }); });
(void)({ const Value t191794 = P14_81531; ({ const Value t191795[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t191794, NM(720), SITE(122651), t191795, uint32_t(5)); }); });
(void)({ const Value t191796 = P14_81531; ({ const Value t191797[] = {({ const Value t191798[] = {TX(9852)}; call(G.run4_3570, undefined, t191798, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t191796, NM(1753), SITE(122652), t191797, uint32_t(4)); }); });
return undefined;
}
// dash 117465
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81950 = c[0]; 
(void)({ const Value t195675 = P14_81950; ({ const Value t195676[] = {TX(10612), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t195675, NM(166), SITE(123992), t195676, uint32_t(2)); }); });
(void)({ const Value t195677 = P14_81950; ({ const Value t195678[] = {TX(10613), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t195677, NM(201), SITE(123993), t195678, uint32_t(4)); }); });
(void)({ const Value t195679 = P14_81950; ({ const Value t195680[] = {TX(10614), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t195679, NM(166), SITE(123994), t195680, uint32_t(2)); }); });
(void)({ const Value t195681 = P14_81950; ({ const Value t195682[] = {TX(10615), Value(0.6), TX(1414), Value(0.7)}; invoke(t195681, NM(168), SITE(123995), t195682, uint32_t(4)); }); });
(void)({ const Value t195683 = P14_81950; ({ const Value t195684[] = {TX(10616), TX(1414)}; invoke(t195683, NM(166), SITE(123996), t195684, uint32_t(2)); }); });
(void)({ const Value t195685 = P14_81950; ({ const Value t195686[] = {TX(10617), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t195685, NM(168), SITE(123997), t195686, uint32_t(4)); }); });
(void)({ const Value t195687[] = {P14_81950, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3647, undefined, t195687, uint32_t(6)); });
(void)({ const Value t195688[] = {P14_81950, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3647, undefined, t195688, uint32_t(6)); });
(void)({ const Value t195689[] = {P14_81950, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3647, undefined, t195689, uint32_t(6)); });
for (Walk t195690(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t195690.next();) { Value x_81951 = t195690.now();
(void)({ const Value t195691 = P14_81950; ({ const Value t195692[] = {({ const Value t195693[] = {x_81951, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3621, undefined, t195693, uint32_t(5)); }), TX(1414), Value(0.75)}; invoke(t195691, NM(166), SITE(123998), t195692, uint32_t(3)); }); });
}
(void)({ const Value t195694 = P14_81950; ({ const Value t195695[] = {TX(10618), TX(22)}; invoke(t195694, NM(166), SITE(123999), t195695, uint32_t(2)); }); });
(void)({ const Value t195696 = P14_81950; ({ const Value t195697[] = {TX(10619), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t195696, NM(166), SITE(124000), t195697, uint32_t(2)); }); });
(void)({ const Value t195698 = P14_81950; ({ const Value t195699[] = {({ const Value t195700[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3621, undefined, t195700, uint32_t(5)); }), TX(1414)}; invoke(t195698, NM(166), SITE(124001), t195699, uint32_t(2)); }); });
(void)({ const Value t195701 = P14_81950; ({ const Value t195702[] = {({ const Value t195703[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3621, undefined, t195703, uint32_t(5)); }), TX(1414)}; invoke(t195701, NM(166), SITE(124002), t195702, uint32_t(2)); }); });
(void)({ const Value t195704 = P14_81950; ({ const Value t195705[] = {({ const Value t195706[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t195706, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t195704, NM(166), SITE(124003), t195705, uint32_t(2)); }); });
(void)({ const Value t195707 = P14_81950; ({ const Value t195708[] = {({ const Value t195709[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3621, undefined, t195709, uint32_t(5)); }), TX(1414)}; invoke(t195707, NM(166), SITE(124004), t195708, uint32_t(2)); }); });
(void)({ const Value t195710 = P14_81950; ({ const Value t195711[] = {({ const Value t195712[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t195712, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t195710, NM(166), SITE(124005), t195711, uint32_t(2)); }); });
(void)({ const Value t195713 = P14_81950; ({ const Value t195714[] = {TX(10620), Value(0.5), TX(1414), Value(0.5)}; invoke(t195713, NM(168), SITE(124006), t195714, uint32_t(4)); }); });
(void)({ const Value t195715[] = {P14_81950, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3647, undefined, t195715, uint32_t(6)); });
(void)({ const Value t195716 = P14_81950; ({ const Value t195717[] = {TX(10621), Value(0.4), TX(1414), Value(0.5)}; invoke(t195716, NM(168), SITE(124007), t195717, uint32_t(4)); }); });
(void)({ const Value t195718 = P14_81950; ({ const Value t195719[] = {({ const Value t195720[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3621, undefined, t195720, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t195718, NM(166), SITE(124008), t195719, uint32_t(3)); }); });
(void)({ const Value t195721[] = {P14_81950, Value(51.0), Value(20.0)}; call(G.mirror7_3626, undefined, t195721, uint32_t(3)); });
return undefined;
}
// dash 119482
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82459 = c[0]; 
(void)({ const Value t199226[] = {P14_82459, TX(11339), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3664, undefined, t199226, uint32_t(6)); });
Value p_82460 = TX(11340);
(void)({ const Value t199227 = P14_82459; ({ const Value t199228[] = {p_82460, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t199227, NM(166), SITE(125382), t199228, uint32_t(2)); }); });
(void)({ const Value t199229 = P14_82459; ({ const Value t199230[] = {p_82460, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t199229, NM(201), SITE(125383), t199230, uint32_t(4)); }); });
(void)({ const Value t199231 = P14_82459; ({ const Value t199232[] = {p_82460, Value(0.7), TX(1414), Value(0.9)}; invoke(t199231, NM(168), SITE(125384), t199232, uint32_t(4)); }); });
(void)({ const Value t199233 = P14_82459; ({ const Value t199234[] = {({ const Value t199235[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3653, undefined, t199235, uint32_t(3)); }), TX(1414)}; invoke(t199233, NM(166), SITE(125385), t199234, uint32_t(2)); }); });
{ double i_82461 = 0.0;
for (; (i_82461 < 4.0); (i_82461 = (i_82461 + 1.0))) {
{
(void)({ const Value t199237 = P14_82459; ({ const Value t199238[] = {({ const Value t199239[] = {Value((18.6 + (i_82461 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3652, undefined, t199239, uint32_t(5)); }), TX(1414)}; invoke(t199237, NM(166), SITE(125386), t199238, uint32_t(2)); }); });
(void)({ const Value t199240 = P14_82459; ({ const Value t199241[] = {({ const Value t199242[] = {Value((19.2 + (i_82461 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3652, undefined, t199242, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t199240, NM(166), SITE(125387), t199241, uint32_t(2)); }); });
}
} }
(void)({ const Value t199243 = P14_82459; ({ const Value t199244[] = {TX(11341), Value(0.5), TX(1414), Value(0.8)}; invoke(t199243, NM(168), SITE(125388), t199244, uint32_t(4)); }); });
(void)({ const Value t199245 = P14_82459; ({ const Value t199246[] = {TX(11342), Value(0.5), TX(1414), Value(0.8)}; invoke(t199245, NM(168), SITE(125389), t199246, uint32_t(4)); }); });
(void)({ const Value t199247 = P14_82459; ({ const Value t199248[] = {TX(11343), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t199247, NM(201), SITE(125390), t199248, uint32_t(4)); }); });
(void)({ const Value t199249[] = {P14_82459, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3665, undefined, t199249, uint32_t(5)); });
return undefined;
}
// front 119586
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82480 = c[0]; 
Value roof4_82481 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t199384 = P14_82480; ({ const Value t199385[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t199384, NM(518), SITE(125445), t199385, uint32_t(3)); }); });
(void)({ const Value t199386 = P14_82480; ({ const Value t199387[] = {TX(11365), TX(1414)}; invoke(t199386, NM(166), SITE(125446), t199387, uint32_t(2)); }); });
Value G15_82482 = ({ const Value t199388[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3650, undefined, t199388, uint32_t(1)); });
(void)({ const Value t199389[] = {P14_82480, G15_82482, Value(54.0), Value(160.0), made(SHAPE(637), {Value(0.4)})}; call(G.shell3_3654, undefined, t199389, uint32_t(5)); });
Value c2_82483 = ({ const Value t199390[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3650, undefined, t199390, uint32_t(1)); });
(void)({ const Value t199391 = P14_82480; ({ const Value t199392[] = {c2_82483, roof4_82481}; invoke(t199391, NM(166), SITE(125447), t199392, uint32_t(2)); }); });
(void)({ const Value t199393 = P14_82480; ({ const Value t199394[] = {c2_82483, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t199393, NM(201), SITE(125448), t199394, uint32_t(4)); }); });
(void)({ const Value t199395 = P14_82480; ({ const Value t199396[] = {c2_82483, Value(0.5), TX(1414), Value(0.8)}; invoke(t199395, NM(168), SITE(125449), t199396, uint32_t(4)); }); });
(void)({ const Value t199397[] = {P14_82480, ({ const Value t199398[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3650, undefined, t199398, uint32_t(1)); }), ({ const Value t199399[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3650, undefined, t199399, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t199397, uint32_t(6)); });
(void)({ const Value t199400 = P14_82480; ({ const Value t199401[] = {TX(11366), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t199400, NM(168), SITE(125450), t199401, uint32_t(4)); }); });
(void)({ const Value t199402 = P14_82480; ({ const Value t199403[] = {TX(11367), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t199402, NM(168), SITE(125451), t199403, uint32_t(4)); }); });
(void)({ const Value t199404 = P14_82480; ({ const Value t199405[] = {({ const Value t199406[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3652, undefined, t199406, uint32_t(5)); }), TX(1436)}; invoke(t199404, NM(166), SITE(125452), t199405, uint32_t(2)); }); });
(void)({ const Value t199407 = P14_82480; ({ const Value t199408[] = {({ const Value t199409[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3652, undefined, t199409, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t199407, NM(168), SITE(125453), t199408, uint32_t(4)); }); });
(void)({ const Value t199410 = P14_82480; ({ const Value t199411[] = {TX(11368), Value(0.5), TX(1413), Value(0.8)}; invoke(t199410, NM(168), SITE(125454), t199411, uint32_t(4)); }); });
Value w_82484 = TX(11369);
(void)({ const Value t199412 = P14_82480; ({ const Value t199413[] = {w_82484, TX(1436)}; invoke(t199412, NM(76), SITE(125455), t199413, uint32_t(2)); }); });
(void)({ const Value t199414[] = {P14_82480, w_82484, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.22), TX(1748), Value(0.25)}), listed({Value(0.5), TX(1345), Value(0.15)}), listed({Value(0.72), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; call(G.side4_3658, undefined, t199414, uint32_t(5)); });
(void)({ const Value t199415 = P14_82480; ({ const Value t199416[] = {w_82484, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.35), TX(1748), Value(0.1)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t199415, NM(1754), SITE(125456), t199416, uint32_t(4)); }); });
(void)({ const Value t199417 = P14_82480; ({ const Value t199418[] = {w_82484, Value(0.5), TX(2429), Value(0.7)}; invoke(t199417, NM(1753), SITE(125457), t199418, uint32_t(4)); }); });
Value b_82485 = ({ const Value t199419[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3650, undefined, t199419, uint32_t(1)); });
(void)({ const Value t199420 = P14_82480; ({ const Value t199421[] = {b_82485, TX(1436)}; invoke(t199420, NM(166), SITE(125458), t199421, uint32_t(2)); }); });
(void)({ const Value t199422 = P14_82480; ({ const Value t199423[] = {b_82485, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.5)}), listed({Value(0.32), TX(1345), Value(0.15)}), listed({Value(0.5), TX(1345), Value(0.05)}), listed({Value(0.68), TX(1345), Value(0.15)}), listed({Value(0.8), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t199422, NM(1752), SITE(125459), t199423, uint32_t(4)); }); });
(void)({ const Value t199424 = P14_82480; ({ const Value t199425[] = {b_82485, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(0.2), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t199424, NM(201), SITE(125460), t199425, uint32_t(4)); }); });
(void)({ const Value t199426 = P14_82480; ({ const Value t199427[] = {b_82485, Value(0.55), TX(2429), Value(0.8)}; invoke(t199426, NM(168), SITE(125461), t199427, uint32_t(4)); }); });
for (Walk t199428(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t199428.next();) { const Value t199429 = listOf(t199428.now()); Value a2_82489 = element(t199429, 0.0); Value c1_82490 = element(t199429, 1.0); Value y_82491 = element(t199429, 2.0);
(void)({ const Value t199430 = P14_82480; ({ const Value t199431[] = {glue({TX(1625), a2_82489, TX(11370), Value((num(a2_82489) - 1.0)), TX(11371), add(c1_82490, Value(1.0)), TX(9612), c1_82490, TX(25), y_82491}), Value(0.7), ((equal(a2_82489, Value(13.0)) || equal(a2_82489, Value(30.0))) ? TX(1345) : TX(1748)), Value(0.6)}; invoke(t199430, NM(1753), SITE(125462), t199431, uint32_t(4)); }); });
}
(void)({ const Value t199432 = P14_82480; ({ const Value t199433[] = {TX(11372), Value(0.5), TX(1345), Value(0.5)}; invoke(t199432, NM(168), SITE(125463), t199433, uint32_t(4)); }); });
(void)({ const Value t199434 = P14_82480; ({ const Value t199435[] = {TX(11373), Value(0.4), TX(1345), Value(0.5)}; invoke(t199434, NM(1753), SITE(125464), t199435, uint32_t(4)); }); });
Value f3_82486 = TX(11374); Value i_82487 = TX(11375);
(void)({ const Value t199436 = P14_82480; ({ const Value t199437[] = {f3_82486, TX(1413)}; invoke(t199436, NM(166), SITE(125465), t199437, uint32_t(2)); }); });
(void)({ const Value t199438 = P14_82480; ({ const Value t199439[] = {f3_82486, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t199438, NM(201), SITE(125466), t199439, uint32_t(4)); }); });
(void)({ const Value t199440 = P14_82480; ({ const Value t199441[] = {f3_82486, Value(0.4), TX(1414), Value(0.7)}; invoke(t199440, NM(168), SITE(125467), t199441, uint32_t(4)); }); });
(void)({ const Value t199442 = P14_82480; ({ const Value t199443[] = {i_82487, TX(1414)}; invoke(t199442, NM(166), SITE(125468), t199443, uint32_t(2)); }); });
for (Walk t199444(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t199444.next();) { const Value t199445 = listOf(t199444.now()); Value y_82492 = element(t199445, 0.0); Value x_82493 = element(t199445, 1.0);
{
(void)({ const Value t199446 = P14_82480; ({ const Value t199447[] = {glue({TX(1625), Value((-num(x_82493))), TX(25), y_82492, TX(2426), x_82493, TX(25), y_82492}), Value(1.0), TX(2466), Value(1.0)}; invoke(t199446, NM(168), SITE(125469), t199447, uint32_t(4)); }); });
(void)({ const Value t199448 = P14_82480; ({ const Value t199449[] = {glue({TX(1625), Value((-num(x_82493))), TX(25), Value((num(y_82492) - 0.5)), TX(2426), x_82493, TX(25), Value((num(y_82492) - 0.5))}), Value(0.3), TX(1414), Value(0.6)}; invoke(t199448, NM(168), SITE(125470), t199449, uint32_t(4)); }); });
}
}
(void)({ const Value t199450 = P14_82480; ({ const Value t199451[] = {TX(11376), Value(0.8), TX(2466), Value(0.9)}; invoke(t199450, NM(1753), SITE(125471), t199451, uint32_t(4)); }); });
(void)({ const Value t199452 = P14_82480; ({ const Value t199453[] = {TX(11377), TX(2447)}; invoke(t199452, NM(76), SITE(125472), t199453, uint32_t(2)); }); });
(void)({ const Value t199454 = P14_82480; ({ const Value t199455[] = {TX(11378), Value(0.4), TX(1414), Value(0.7)}; invoke(t199454, NM(1753), SITE(125473), t199455, uint32_t(4)); }); });
(void)({ const Value t199456[] = {P14_82480, Value(49.6), Value(81.4), Value(7.4), TX(173)}; call(G.glassRound_3660, undefined, t199456, uint32_t(5)); });
(void)({ const Value t199457 = P14_82480; ({ const Value t199458[] = {({ const Value t199459[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3653, undefined, t199459, uint32_t(3)); }), TX(1414), Value(0.5)}; invoke(t199457, NM(76), SITE(125474), t199458, uint32_t(3)); }); });
(void)({ const Value t199460 = P14_82480; ({ const Value t199461[] = {({ const Value t199462[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3653, undefined, t199462, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t199460, NM(76), SITE(125475), t199461, uint32_t(2)); }); });
(void)({ const Value t199463 = P14_82480; ({ const Value t199464[] = {TX(1838), ({ const Value t199465[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3653, undefined, t199465, uint32_t(3)); })}; invoke(t199463, NM(225), SITE(125476), t199464, uint32_t(2)); }); });
(void)({ const Value t199466 = P14_82480; ({ const Value t199467[] = {({ const Value t199468[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3653, undefined, t199468, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t199466, NM(1753), SITE(125477), t199467, uint32_t(4)); }); });
(void)({ const Value t199469 = P14_82480; ({ const Value t199470[] = {TX(11379), TX(1557), Value(0.5)}; invoke(t199469, NM(76), SITE(125478), t199470, uint32_t(3)); }); });
Value m3_82488 = TX(11380);
(void)({ const Value t199471 = P14_82480; ({ const Value t199472[] = {m3_82488, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t199471, NM(166), SITE(125479), t199472, uint32_t(2)); }); });
(void)({ const Value t199473 = P14_82480; ({ const Value t199474[] = {m3_82488, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t199473, NM(201), SITE(125480), t199474, uint32_t(4)); }); });
(void)({ const Value t199475 = P14_82480; ({ const Value t199476[] = {m3_82488, Value(0.45), TX(1414), Value(0.7)}; invoke(t199475, NM(168), SITE(125481), t199476, uint32_t(4)); }); });
(void)({ const Value t199477 = P14_82480; ({ const Value t199478[] = {({ const Value t199479[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3653, undefined, t199479, uint32_t(3)); }), TX(2447)}; invoke(t199477, NM(76), SITE(125482), t199478, uint32_t(2)); }); });
(void)({ const Value t199480 = P14_82480; ({ const Value t199481[] = {({ const Value t199482[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3653, undefined, t199482, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.7)}; invoke(t199480, NM(1753), SITE(125483), t199481, uint32_t(4)); }); });
(void)({ const Value t199483 = P14_82480; ({ const Value t199484[] = {TX(11381), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t199483, NM(76), SITE(125484), t199484, uint32_t(2)); }); });
(void)({ const Value t199485 = P14_82480; ({ const Value t199486[] = {TX(11381), Value(0.4), TX(1414), Value(0.7)}; invoke(t199485, NM(1753), SITE(125485), t199486, uint32_t(4)); }); });
(void)({ const Value t199487 = P14_82480; ({ const Value t199488[] = {({ const Value t199489[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3652, undefined, t199489, uint32_t(5)); }), TX(1414)}; invoke(t199487, NM(76), SITE(125486), t199488, uint32_t(2)); }); });
(void)({ const Value t199490 = P14_82480; ({ const Value t199491[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t199490, NM(547), SITE(125487), t199491, uint32_t(4)); }); });
return undefined;
}
// between4 123839
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value x02_83630 = c[0]; Value y02_83631 = c[1]; Value x12_83632 = c[2]; Value y12_83633 = c[3]; Value t207194 = c[4]; if (t207194.undef()) t207194 = Value(0.0); Value b_83634 = t207194; 
return get((G.lane2_3741 = made(SHAPE(1960), {x02_83630, x12_83632, y02_83631, y12_83633, b_83634, glue({({ const Value t207195[] = {x02_83630, y02_83631, x12_83632, y12_83633, b_83634}; call(G.two5_3740, undefined, t207195, uint32_t(5)); }), TX(2426), ({ const Value t207196[] = {Value((-num(x12_83632)))}; call(G.N5_3728, undefined, t207196, uint32_t(1)); }), TX(25), ({ const Value t207197[] = {y12_83633}; call(G.N5_3728, undefined, t207197, uint32_t(1)); }), TX(8303), ({ const Value t207198[] = {Value((((-num(add(x02_83630, x12_83632))) / 2.0) - num(b_83634)))}; call(G.N5_3728, undefined, t207198, uint32_t(1)); }), TX(25), ({ const Value t207199[] = {Value((num(add(y02_83631, y12_83633)) / 2.0))}; call(G.N5_3728, undefined, t207199, uint32_t(1)); }), TX(190), ({ const Value t207200[] = {Value((-num(x02_83630)))}; call(G.N5_3728, undefined, t207200, uint32_t(1)); }), TX(25), ({ const Value t207201[] = {y02_83631}; call(G.N5_3728, undefined, t207201, uint32_t(1)); }), TX(2427)})})), NM(766), SITE(128323));
}
// draw 123942
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83701 = c[0]; Value L2_83702 = c[1]; Value X_83703 = c[2]; 
(void)({ const Value t207370 = P14_83701; ({ const Value t207371[] = {glue({TX(12850), ({ const Value t207372[] = {Value((num(L2_83702) - 4.0))}; call(G.N5_3728, undefined, t207372, uint32_t(1)); })}), Value(1.4), TX(1414), Value(0.7)}; invoke(t207370, NM(168), SITE(128349), t207371, uint32_t(4)); }); });
Value q2_83704 = ({ const Value t207373[] = {Value((num(L2_83702) * 0.5))}; call(X_83703, undefined, t207373, uint32_t(1)); });
(void)({ const Value t207374[] = {P14_83701, glue({TX(1625), ({ const Value t207375[] = {Value((num(q2_83704) * 0.62))}; call(G.N5_3728, undefined, t207375, uint32_t(1)); }), TX(8304), ({ const Value t207376[] = {Value((num(q2_83704) * 0.62))}; call(G.N5_3728, undefined, t207376, uint32_t(1)); }), TX(25), ({ const Value t207377[] = {Value((num(L2_83702) - 8.0))}; call(G.N5_3728, undefined, t207377, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3734, undefined, t207374, uint32_t(4)); });
(void)({ const Value t207378[] = {P14_83701, glue({TX(1625), ({ const Value t207379[] = {Value((num(q2_83704) * 0.12))}; call(G.N5_3728, undefined, t207379, uint32_t(1)); }), TX(12792), ({ const Value t207380[] = {Value((num(q2_83704) * 0.12))}; call(G.N5_3728, undefined, t207380, uint32_t(1)); }), TX(25), ({ const Value t207381[] = {Value((num(L2_83702) - 10.0))}; call(G.N5_3728, undefined, t207381, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3734, undefined, t207378, uint32_t(4)); });
(void)({ const Value t207382[] = {P14_83701, Value((num(q2_83704) * 0.62)), Value((num(q2_83704) * 0.62)), Value(0.0), add(L2_83702, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3729, undefined, t207382, uint32_t(7)); });
(void)({ const Value t207383 = P14_83701; ({ const Value t207384[] = {glue({TX(1625), ({ const Value t207385[] = {Value(((-num(({ const Value t207386[] = {L2_83702}; call(X_83703, undefined, t207386, uint32_t(1)); }))) - 9.0))}; call(G.N5_3728, undefined, t207385, uint32_t(1)); }), TX(25), ({ const Value t207387[] = {Value((num(L2_83702) - 24.0))}; call(G.N5_3728, undefined, t207387, uint32_t(1)); }), TX(2426), ({ const Value t207388[] = {add(({ const Value t207389[] = {L2_83702}; call(X_83703, undefined, t207389, uint32_t(1)); }), Value(9.0))}; call(G.N5_3728, undefined, t207388, uint32_t(1)); }), TX(25), ({ const Value t207390[] = {Value((num(L2_83702) - 24.0))}; call(G.N5_3728, undefined, t207390, uint32_t(1)); }), TX(2426), ({ const Value t207391[] = {add(({ const Value t207392[] = {L2_83702}; call(X_83703, undefined, t207392, uint32_t(1)); }), Value(9.0))}; call(G.N5_3728, undefined, t207391, uint32_t(1)); }), TX(25), ({ const Value t207393[] = {add(L2_83702, Value(6.0))}; call(G.N5_3728, undefined, t207393, uint32_t(1)); }), TX(2426), ({ const Value t207394[] = {Value(((-num(({ const Value t207395[] = {L2_83702}; call(X_83703, undefined, t207395, uint32_t(1)); }))) - 9.0))}; call(G.N5_3728, undefined, t207394, uint32_t(1)); }), TX(25), ({ const Value t207396[] = {add(L2_83702, Value(6.0))}; call(G.N5_3728, undefined, t207396, uint32_t(1)); }), TX(2427)}), TX(1413), Value(0.9)}; invoke(t207383, NM(166), SITE(128350), t207384, uint32_t(3)); }); });
(void)({ const Value t207397 = P14_83701; ({ const Value t207398[] = {glue({TX(1625), ({ const Value t207399[] = {Value(((-num(({ const Value t207400[] = {L2_83702}; call(X_83703, undefined, t207400, uint32_t(1)); }))) - 9.0))}; call(G.N5_3728, undefined, t207399, uint32_t(1)); }), TX(25), ({ const Value t207401[] = {Value((num(L2_83702) - 24.6))}; call(G.N5_3728, undefined, t207401, uint32_t(1)); }), TX(2426), ({ const Value t207402[] = {add(({ const Value t207403[] = {L2_83702}; call(X_83703, undefined, t207403, uint32_t(1)); }), Value(9.0))}; call(G.N5_3728, undefined, t207402, uint32_t(1)); }), TX(25), ({ const Value t207404[] = {Value((num(L2_83702) - 24.6))}; call(G.N5_3728, undefined, t207404, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.7)}; invoke(t207397, NM(168), SITE(128351), t207398, uint32_t(4)); }); });
for (Walk t207405(listed({Value(0.12), Value(0.88)})); t207405.next();) { Value y_83705 = t207405.now();
{ double i_83706 = 0.0;
for (; (i_83706 < 5.0); (i_83706 = (i_83706 + 1.0))) {
(void)({ const Value t207407 = P14_83701; ({ const Value t207408[] = {({ const Value t207409[] = {Value(((num(q2_83704) * (0.2 + (i_83706 * 0.16))) - 0.8)), Value(((num(L2_83702) * num(y_83705)) - 0.8)), Value(((num(q2_83704) * (0.2 + (i_83706 * 0.16))) + 0.8)), Value(((num(L2_83702) * num(y_83705)) + 0.8)), Value(0.79)}; call(G.box8_3737, undefined, t207409, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t207407, NM(76), SITE(128352), t207408, uint32_t(3)); }); });
} }
}
return undefined;
}
// loft 124434
Value w14339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings3_84023 = c[0]; Value col_84024 = c[1]; Value t208151 = c[2]; if (t208151.undef()) t208151 = Value(object()); const Value t208152 = t208151; needObject(t208152); Value t208153 = get(t208152, NM(40), SITE(128500)); if (t208153.undef()) t208153 = Value(false); Value round13_84025 = t208153; Value t208154 = get(t208152, NM(483), SITE(128501)); if (t208154.undef()) t208154 = Value(true); Value ends4_84026 = t208154; 
Value m3_84027 = lengthOf(element(rings3_84023, 0.0), SITE(128502)); Value mid6_84028 = ({ const Value t208155 = rings3_84023; ({ const Value t208156[] = {Value(function(w14340, "", 1, {m3_84027}, 2))}; invoke(t208155, NM(41), SITE(128503), t208156, uint32_t(1)); }); });
{ double i_84032 = 0.0;
for (; ({ double t208158 = i_84032; (t208158 < (num(lengthOf(rings3_84023, SITE(128504))) - 1.0)); }); (i_84032 = (i_84032 + 1.0))) {
{ double j_84033 = 0.0;
for (; less(Value(j_84033), m3_84027, 0); (j_84033 = (j_84033 + 1.0))) {
{
double k_84034 = Jmod((j_84033 + 1.0), num(m3_84027)); Value q2_84035 = listed({({ Value t208160 = element(rings3_84023, i_84032); element(t208160, j_84033); }), element(element(rings3_84023, i_84032), k_84034), element(element(rings3_84023, (i_84032 + 1.0)), k_84034), ({ Value t208161 = element(rings3_84023, (i_84032 + 1.0)); element(t208161, j_84033); })}); Value c2_84036 = ({ const Value t208163 = ({ const Value t208162[] = {element(mid6_84028, i_84032), element(mid6_84028, (i_84032 + 1.0))}; call(G.add9_3750, undefined, t208162, uint32_t(2)); }); ({ const Value t208164[] = {Value(function(w14342, "", 1, {}, 2))}; invoke(t208163, NM(41), SITE(128505), t208164, uint32_t(1)); }); });
Value f3_84037 = ({ const Value t208165[] = {({ const Value t208166[] = {({ const Value t208167[] = {element(q2_84035, 2.0), element(q2_84035, 0.0)}; call(G.sub_3751, undefined, t208167, uint32_t(2)); }), ({ const Value t208168[] = {element(q2_84035, 3.0), element(q2_84035, 1.0)}; call(G.sub_3751, undefined, t208168, uint32_t(2)); })}; call(G.cross4_3753, undefined, t208166, uint32_t(2)); })}; call(G.unit_3754, undefined, t208165, uint32_t(1)); });
if (less(({ const Value t208169[] = {f3_84037, ({ const Value t208170[] = {({ const Value t208172 = ({ const Value t208171[] = {element(q2_84035, 0.0), element(q2_84035, 2.0)}; call(G.add9_3750, undefined, t208171, uint32_t(2)); }); ({ const Value t208173[] = {Value(function(w14343, "", 1, {}, 2))}; invoke(t208172, NM(41), SITE(128506), t208173, uint32_t(1)); }); }), c2_84036}; call(G.sub_3751, undefined, t208170, uint32_t(2)); })}; call(G.dot2_3752, undefined, t208169, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_84037 = ({ const Value t208174 = f3_84037; ({ const Value t208175[] = {Value(function(w14344, "", 1, {}, 2))}; invoke(t208174, NM(41), SITE(128507), t208175, uint32_t(1)); }); }));
}
(void)({ const Value t208176 = self; ({ const Value t208177[] = {q2_84035, (truthy(round13_84025) ? listed({({ const Value t208178[] = {element(q2_84035, 0.0), element(mid6_84028, i_84032)}; call(G.sub_3751, undefined, t208178, uint32_t(2)); }), ({ const Value t208179[] = {element(q2_84035, 1.0), element(mid6_84028, i_84032)}; call(G.sub_3751, undefined, t208179, uint32_t(2)); }), ({ const Value t208180[] = {element(q2_84035, 2.0), element(mid6_84028, (i_84032 + 1.0))}; call(G.sub_3751, undefined, t208180, uint32_t(2)); }), ({ const Value t208181[] = {element(q2_84035, 3.0), element(mid6_84028, (i_84032 + 1.0))}; call(G.sub_3751, undefined, t208181, uint32_t(2)); })}) : f3_84037), col_84024}; invoke(t208176, NM(1605), SITE(128508), t208177, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_84026)) {
for (Walk t208182(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings3_84023, SITE(128509))) - 1.0)), Value((num(lengthOf(rings3_84023, SITE(128510))) - 2.0))})})); t208182.next();) { const Value t208183 = listOf(t208182.now()); Value i_84041 = element(t208183, 0.0); Value o_84042 = element(t208183, 1.0);
{
Value f3_84043 = ({ const Value t208184[] = {({ const Value t208185[] = {element(mid6_84028, i_84041), element(mid6_84028, o_84042)}; call(G.sub_3751, undefined, t208185, uint32_t(2)); })}; call(G.unit_3754, undefined, t208184, uint32_t(1)); });
{ double j_84044 = 1.0;
for (; ({ double t208187 = j_84044; (t208187 < (num(m3_84027) - 1.0)); }); (j_84044 = (j_84044 + 1.0))) {
(void)({ const Value t208188 = self; ({ const Value t208189[] = {listed({element(element(rings3_84023, i_84041), 0.0), ({ Value t208190 = element(rings3_84023, i_84041); element(t208190, j_84044); }), ({ Value t208191 = element(rings3_84023, i_84041); element(t208191, (j_84044 + 1.0)); })}), listed({f3_84043, f3_84043, f3_84043}), col_84024}; invoke(t208188, NM(3053), SITE(128511), t208189, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t208192 = self; invoke(t208192, NM(644), SITE(128512), nullptr, uint32_t(0)); });
return undefined;
}
// function 124825
Value w14401(const Call& c) { (void)c;     Value o_84281 = c[0]; 
return made(SHAPE(1986), {get(get(o_84281, NM(92), SITE(128905)), NM(64), SITE(128906)), get(o_84281, NM(584), SITE(128907))});
}
// skyJob 124862
Value w14404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84292 = c[0]; 
(void)({ const Value t208650 = made(SHAPE(1989), {get(q2_84292, NM(97), SITE(128935)), ({ const Value t208648 = get(self, NM(295), SITE(128936)); ({ const Value t208649[] = {q2_84292}; invoke(t208648, NM(3014), SITE(128937), t208649, uint32_t(1)); }); })}); set(self, NM(1841), t208650, SITE(128938)); t208650; });
return undefined;
}
// function 125952
Value w14518(const Call& c) { (void)c;     Value a2_84892 = c[0]; Value b_84893 = c[1]; 
return Value(({ Value t210233 = get(b_84893, NM(312), SITE(130226)); (num(t210233) - num(get(a2_84892, NM(312), SITE(130227)))); }));
}
// function 126337
Value w14533(const Call& c) { (void)c;   const Value from3_85029 = c.fn->held_()[0]; const Value to_85030 = c.fn->held_()[1];  Value q2_85045 = c[0]; 
return Value((less(add(get(q2_85045, NM(64), SITE(130637)), Value(100.0)), from3_85029, 1) && less(get(q2_85045, NM(64), SITE(130638)), to_85030, 0)));
}
// draw 126670
Value w14568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85256 = c[0]; Value K_85257 = c[1]; Value L2_85258 = c[2]; const Value t211210 = c[3]; needObject(t211210); Value E2_85259 = get(t211210, NM(405), SITE(131205)); Value V3_85260 = get(t211210, NM(2101), SITE(131206)); Value wind_85261 = get(t211210, NM(245), SITE(131207)); Value dt_85262 = get(t211210, NM(2309), SITE(131208)); Value px3_85263 = get(t211210, NM(1767), SITE(131209)); Value fw_85264 = get(t211210, NM(2259), SITE(131210)); Value y02_85265 = get(t211210, NM(611), SITE(131211)); Value grade_85266 = get(t211210, NM(370), SITE(131212)); 
Value h4_85267 = get(K_85257, NM(102), SITE(131213)); Value gl_85268 = get(self, NM(286), SITE(131214)); Value l_85269 = Value(array()); double r_85270 = ({ Value t211211 = get(h4_85267, NM(83), SITE(131215)); (num(t211211) * (1.0 - num(get(h4_85267, NM(868), SITE(131216))))); }); double q2_85271 = ({ Value t211212 = get(h4_85267, NM(83), SITE(131217)); (num(t211212) * num(get(h4_85267, NM(868), SITE(131218)))); }); Value WHITE30_85272 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_85273 = ({ const Value t211213 = K_85257; ({ const Value t211214[] = {get(L2_85258, NM(246), SITE(131219)), WHITE30_85272, Value((0.08 + (0.27 * num(get(L2_85258, NM(231), SITE(131220))))))}; invoke(t211213, NM(199), SITE(131221), t211214, uint32_t(3)); }); }); double day17_85274 = (0.35 + (0.65 * num(get(L2_85258, NM(231), SITE(131222)))));
if (truthy(({ const Value t211215 = get(K_85257, NM(106), SITE(131223)); truthy(t211215) ? t211215 : get(h4_85267, NM(217), SITE(131224)); }))) {
return Value(0.0);
}
(void)({ const Value t211218 = ({ const Value t211216[] = {({ Value t211217 = get(self, NM(875), SITE(131225)); add(t211217, Value(((less(dt_85262, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_85262)))); }), Value(0.4), Value(1.0)}; call(G.clamp_25, undefined, t211216, uint32_t(3)); }); set(self, NM(875), t211218, SITE(131226)); t211218; });
if ((r_85270 > 0.015)) {
{
Value c2_85281 = ({ const Value t211219 = K_85257; ({ const Value t211220[] = {sky2_85273, WHITE30_85272, Value((0.05 + (0.25 * num(get(L2_85258, NM(231), SITE(131227))))))}; invoke(t211219, NM(199), SITE(131228), t211220, uint32_t(3)); }); });
(void)({ const Value t211221 = l_85269; ({ const Value t211222[] = {listed({TX(12914), Value((0.12 + (0.7 * r_85270))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_85281, Value(0.62)}), listed({TX(12915), Value((0.15 + (0.85 * r_85270))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_85281, Value(0.5)}), listed({TX(12916), Value((0.1 + (0.7 * r_85270))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_85281, Value(0.34)})}; invoke(t211221, NM(5), SITE(131229), t211222, uint32_t(3)); }); });
}
}
if ((q2_85271 > 0.02)) {
{
Value c2_85282 = ({ const Value t211227 = ({ const Value t211223 = K_85257; ({ const Value t211224[] = {({ const Value t211225 = K_85257; ({ const Value t211226[] = {get(L2_85258, NM(246), SITE(131230)), WHITE30_85272, Value((0.12 + (0.43 * num(get(L2_85258, NM(231), SITE(131231))))))}; invoke(t211225, NM(199), SITE(131232), t211226, uint32_t(3)); }); }), WHITE30_85272, Value((0.08 + (0.67 * num(get(L2_85258, NM(231), SITE(131233))))))}; invoke(t211223, NM(199), SITE(131234), t211224, uint32_t(3)); }); }); ({ const Value t211228[] = {Value(function(w14569, "", 1, {Value(day17_85274)}, 2))}; invoke(t211227, NM(41), SITE(131235), t211228, uint32_t(1)); }); }); Value st4_85283 = ({ const Value t211229 = get(h4_85267, NM(1162), SITE(131236)); truthy(t211229) ? t211229 : Value(0.0); }); double f3_85284 = (1.15 + (1.1 * num(st4_85283)));
(void)({ const Value t211230 = l_85269; ({ const Value t211231[] = {listed({TX(12917), Value((0.08 + (0.5 * q2_85271))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_85284), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_85282, Value(0.92), Value(0.5)}), listed({TX(12918), Value((0.2 + (0.8 * q2_85271))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_85284 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_85282, Value(0.9), Value(0.4)}), listed({TX(12919), Value((0.2 + (0.8 * q2_85271))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_85284 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_85282, Value(0.75), Value(0.3)})}; invoke(t211230, NM(5), SITE(131237), t211231, uint32_t(3)); }); });
}
}
if (less(get(h4_85267, NM(1236), SITE(131238)), Value(0.03), 1)) {
{
Value c2_85286 = ({ const Value t211234 = ({ const Value t211232 = K_85257; ({ const Value t211233[] = {get(L2_85258, NM(204), SITE(131239)), WHITE30_85272, Value(0.75)}; invoke(t211232, NM(199), SITE(131240), t211233, uint32_t(3)); }); }); ({ const Value t211235[] = {Value(function(w14570, "", 1, {Value(day17_85274)}, 2))}; invoke(t211234, NM(41), SITE(131241), t211235, uint32_t(1)); }); });
(void)({ const Value t211236 = l_85269; ({ const Value t211237[] = {listed({TX(12920), Value((0.05 + (0.16 * num(get(h4_85267, NM(1236), SITE(131242)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_85286, Value(0.95)}), listed({TX(12921), Value((0.1 + (0.4 * num(get(h4_85267, NM(1236), SITE(131243)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_85286, Value(0.85)})}; invoke(t211236, NM(5), SITE(131244), t211237, uint32_t(2)); }); });
}
}
if (less(get(h4_85267, NM(175), SITE(131245)), Value(0.06), 1)) {
{
Value c2_85288 = ({ const Value t211238 = L2_85258; ({ const Value t211239[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t211238, NM(237), SITE(131246), t211239, uint32_t(1)); }); });
(void)({ const Value t211240 = l_85269; ({ const Value t211241[] = {listed({TX(12922), Value((0.1 + (0.5 * num(get(h4_85267, NM(175), SITE(131247)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_85288, Value(0.55), Value(0.5)}), listed({TX(12923), Value((0.2 + (0.7 * num(get(h4_85267, NM(175), SITE(131248)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_85288, Value(0.4), Value(0.6)})}; invoke(t211240, NM(5), SITE(131249), t211241, uint32_t(2)); }); });
}
}
Value blow3_85275 = ({ const Value t211242[] = {Value(({ Value t211243 = element(wind_85261, 0.0); Jhypot(num(t211243), num(element(wind_85261, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_28, undefined, t211242, uint32_t(3)); }); Value R3_85276 = ({ Value t211245; t211245 = ({ const Value t211246 = get(K_85257, NM(351), SITE(131250)); if (t211246.none()) goto L211244; element(t211246, get(h4_85267, NM(355), SITE(131251))); }); L211244: t211245; }); double green4_85277 = (truthy(({ const Value t211254 = ({ Value t211249; t211249 = ({ const Value t211250 = R3_85276; if (t211250.none()) goto L211248; get(t211250, NM(458), SITE(131254)); }); L211248: t211249; }); truthy(t211254) ? t211254 : ({ Value t211252; t211252 = ({ const Value t211253 = R3_85276; if (t211253.none()) goto L211251; get(t211253, NM(1391), SITE(131255)); }); L211251: t211252; }); })) ? 0.0 : (less(get(K_85257, NM(252), SITE(131253)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t211247 = get(K_85257, NM(248), SITE(131252)); truthy(t211247) ? t211247 : Value(0.0); })))));
if (((less(blow3_85275, Value(0.03), 1) && (green4_85277 > 0.05)) && !less(get(h4_85267, NM(2727), SITE(131256)), Value(0.4), 1))) {
{
Value C4_85289 = (less(get(K_85257, NM(252), SITE(131257)), Value(0.2), 1) ? G.GOLD4_3848 : G.LEAF5_3847);
(void)({ const Value t211255 = C4_85289; ({ const Value t211256[] = {Value(function(w14571, "", 2, {l_85269, blow3_85275, Value(green4_85277), L2_85258}, 2))}; invoke(t211255, NM(12), SITE(131258), t211256, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_85269, SITE(131259)))) {
return Value(0.0);
}
Value g_85278 = get(gl_85268, NM(201), SITE(131260));
double n3_85279 = 0.0;
(void)({ const Value t211257 = gl_85268; ({ const Value t211258[] = {TX(12877), made(SHAPE(1939), {px3_85263})}; invoke(t211257, NM(573), SITE(131261), t211258, uint32_t(2)); }); });
(void)({ const Value t211259 = g_85278; ({ const Value t211260[] = {Value(false)}; invoke(t211259, NM(1713), SITE(131262), t211260, uint32_t(1)); }); });
for (Walk t211261(l_85269); t211261.next();) { const Value t211262 = listOf(t211261.now()); Value id_85292 = element(t211262, 0.0); Value share6_85293 = element(t211262, 1.0); Value box10_85294 = element(t211262, 2.0); Value fall2_85295 = element(t211262, 3.0); Value take3_85296 = element(t211262, 4.0); Value size2_85297 = element(t211262, 5.0); Value expo_85298 = element(t211262, 6.0); Value col_85299 = element(t211262, 7.0); Value a2_85300 = element(t211262, 8.0); Value t211263 = element(t211262, 9.0); if (t211263.undef()) t211263 = Value(0.0); Value wander_85301 = t211263; Value t211264 = element(t211262, 10.0); if (t211264.undef()) t211264 = Value(0.0); Value leaf4_85302 = t211264;
{
Value w_85303 = ({ const Value t211266 = get(self, NM(1180), SITE(131263)); const Value t211267 = id_85292; Value t211265 = element(t211266, t211267); if (!truthy(t211265)) { t211265 = made(SHAPE(2015), {Value(0.0), Value(0.0), Value(0.0)}); put(t211266, t211267, t211265); } t211265; }); Value v_85304 = listed({Value((num(element(wind_85261, 0.0)) * num(take3_85296))), Value((-num(fall2_85295))), Value((num(element(wind_85261, 2.0)) * num(take3_85296)))});
(void)({ const Value t211270 = ({ const Value t211268[] = {({ Value t211269 = get(w_85303, NM(0), SITE(131264)); add(t211269, Value((num(element(v_85304, 0.0)) * num(dt_85262)))); }), element(box10_85294, 0.0)}; call(G.mod3_3845, undefined, t211268, uint32_t(2)); }); set(w_85303, NM(0), t211270, SITE(131265)); t211270; });
(void)({ const Value t211273 = ({ const Value t211271[] = {({ Value t211272 = get(w_85303, NM(33), SITE(131266)); add(t211272, Value((num(element(v_85304, 1.0)) * num(dt_85262)))); }), element(box10_85294, 1.0)}; call(G.mod3_3845, undefined, t211271, uint32_t(2)); }); set(w_85303, NM(33), t211273, SITE(131267)); t211273; });
(void)({ const Value t211276 = ({ const Value t211274[] = {({ Value t211275 = get(w_85303, NM(88), SITE(131268)); add(t211275, Value((num(element(v_85304, 2.0)) * num(dt_85262)))); }), element(box10_85294, 2.0)}; call(G.mod3_3845, undefined, t211274, uint32_t(2)); }); set(w_85303, NM(88), t211276, SITE(131269)); t211276; });
double m3_85305 = Jround(({ double t211279 = ({ Value t211278 = ({ const Value t211277[] = {share6_85293}; call(G.clamp_25, undefined, t211277, uint32_t(1)); }); (num(t211278) * G.MOST13_3846); }); (t211279 * num(get(self, NM(875), SITE(131270)))); }));
if ((m3_85305 < 4.0)) {
continue;
}
(void)(n3_85279 = (n3_85279 + m3_85305));
double ahead2_85306 = 0.36; Value C4_85307 = listed({Value((({ Value t211280 = element(fw_85264, 0.0); (num(t211280) * num(element(box10_85294, 0.0))); }) * ahead2_85306)), Value((num(element(box10_85294, 1.0)) * 0.22)), Value((({ Value t211281 = element(fw_85264, 2.0); (num(t211281) * num(element(box10_85294, 2.0))); }) * ahead2_85306))});
(void)({ const Value t211282 = gl_85268; ({ const Value t211283[] = {TX(242), box10_85294}; invoke(t211282, NM(162), SITE(131271), t211283, uint32_t(2)); }); });
(void)({ const Value t211284 = gl_85268; ({ const Value t211285[] = {TX(4568), listed({({ const Value t211286[] = {Value(({ Value t211287 = get(w_85303, NM(0), SITE(131272)); (num(t211287) - num(element(E2_85259, 0.0))); })), element(box10_85294, 0.0)}; call(G.mod3_3845, undefined, t211286, uint32_t(2)); }), ({ const Value t211288[] = {Value(({ Value t211289 = get(w_85303, NM(33), SITE(131273)); (num(t211289) - num(element(E2_85259, 1.0))); })), element(box10_85294, 1.0)}; call(G.mod3_3845, undefined, t211288, uint32_t(2)); }), ({ const Value t211290[] = {Value(({ Value t211291 = get(w_85303, NM(88), SITE(131274)); (num(t211291) - num(element(E2_85259, 2.0))); })), element(box10_85294, 2.0)}; call(G.mod3_3845, undefined, t211290, uint32_t(2)); })})}; invoke(t211284, NM(162), SITE(131275), t211285, uint32_t(2)); }); });
(void)({ const Value t211292 = gl_85268; ({ const Value t211293[] = {TX(1411), C4_85307}; invoke(t211292, NM(162), SITE(131276), t211293, uint32_t(2)); }); });
(void)({ const Value t211294 = gl_85268; ({ const Value t211295[] = {TX(12924), listed({Value((({ Value t211296 = element(v_85304, 0.0); (num(t211296) - num(element(V3_85260, 0.0))); }) * num(expo_85298))), Value((({ Value t211297 = element(v_85304, 1.0); (num(t211297) - num(element(V3_85260, 1.0))); }) * num(expo_85298))), Value((({ Value t211298 = element(v_85304, 2.0); (num(t211298) - num(element(V3_85260, 2.0))); }) * num(expo_85298)))})}; invoke(t211294, NM(162), SITE(131277), t211295, uint32_t(2)); }); });
(void)({ const Value t211299 = gl_85268; ({ const Value t211300[] = {TX(12925), listed({Value((num(element(col_85299, 0.0)) / 255.0)), Value((num(element(col_85299, 1.0)) / 255.0)), Value((num(element(col_85299, 2.0)) / 255.0)), a2_85300})}; invoke(t211299, NM(162), SITE(131278), t211300, uint32_t(2)); }); });
(void)({ const Value t211301 = gl_85268; ({ const Value t211302[] = {TX(12892), listed({size2_85297, wander_85301, leaf4_85302, Value(0.0)})}; invoke(t211301, NM(162), SITE(131279), t211302, uint32_t(2)); }); });
(void)({ const Value t211303 = gl_85268; ({ const Value t211304[] = {get(self, NM(1694), SITE(131280)), Value(0.0), Value((m3_85305 * 6.0))}; invoke(t211303, NM(279), SITE(131281), t211304, uint32_t(3)); }); });
}
}
Value hit2_85280 = ((r_85270 > 0.05) ? ({ const Value t211305[] = {Value((r_85270 * 1.1))}; call(G.clamp_25, undefined, t211305, uint32_t(1)); }) : (less(get(h4_85267, NM(1236), SITE(131283)), Value(0.05), 1) ? get(h4_85267, NM(1236), SITE(131282)) : Value(0.0)));
if (truthy(hit2_85280)) {
{
bool hail_85308 = (r_85270 <= 0.05); Value box10_85309 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_85310 = Jround(({ double t211306 = (num(hit2_85280) * 1500.0); (t211306 * num(get(self, NM(875), SITE(131284)))); })); Value c2_85311 = ({ const Value t211307 = K_85257; ({ const Value t211308[] = {sky2_85273, WHITE30_85272, Value((0.03 + (0.45 * num(get(L2_85258, NM(231), SITE(131285))))))}; invoke(t211307, NM(199), SITE(131286), t211308, uint32_t(3)); }); });
(void)({ const Value t211309 = gl_85268; ({ const Value t211310[] = {TX(242), box10_85309}; invoke(t211309, NM(162), SITE(131287), t211310, uint32_t(2)); }); });
(void)({ const Value t211311 = gl_85268; ({ const Value t211312[] = {TX(4568), listed({({ const Value t211313[] = {Value((-num(element(E2_85259, 0.0)))), Value(26.0)}; call(G.mod3_3845, undefined, t211313, uint32_t(2)); }), Value(0.0), ({ const Value t211314[] = {Value((-num(element(E2_85259, 2.0)))), Value(26.0)}; call(G.mod3_3845, undefined, t211314, uint32_t(2)); })})}; invoke(t211311, NM(162), SITE(131288), t211312, uint32_t(2)); }); });
(void)({ const Value t211315 = gl_85268; ({ const Value t211316[] = {TX(1411), listed({Value((num(element(fw_85264, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_85264, 2.0)) * 11.0))})}; invoke(t211315, NM(162), SITE(131289), t211316, uint32_t(2)); }); });
(void)({ const Value t211317 = gl_85268; ({ const Value t211318[] = {TX(12924), listed({Value((num(element(fw_85264, 0.0)) * num(grade_85266))), y02_85265, Value((num(element(fw_85264, 2.0)) * num(grade_85266)))})}; invoke(t211317, NM(162), SITE(131290), t211318, uint32_t(2)); }); });
(void)({ const Value t211319 = gl_85268; ({ const Value t211320[] = {TX(12925), listed({Value((num(element(c2_85311, 0.0)) / 255.0)), Value((num(element(c2_85311, 1.0)) / 255.0)), Value((num(element(c2_85311, 2.0)) / 255.0)), Value((hail_85308 ? 0.9 : 0.5))})}; invoke(t211319, NM(162), SITE(131291), t211320, uint32_t(2)); }); });
(void)({ const Value t211321 = gl_85268; ({ const Value t211322[] = {TX(12892), listed({Value((hail_85308 ? 0.012 : 0.03)), Value(0.0), Value((hail_85308 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t211321, NM(162), SITE(131292), t211322, uint32_t(2)); }); });
(void)({ const Value t211323 = gl_85268; ({ const Value t211324[] = {get(self, NM(1694), SITE(131293)), Value(0.0), Value((m3_85310 * 6.0))}; invoke(t211323, NM(279), SITE(131294), t211324, uint32_t(3)); }); });
}
}
(void)({ const Value t211325 = g_85278; ({ const Value t211326[] = {Value(true)}; invoke(t211325, NM(1713), SITE(131295), t211326, uint32_t(1)); }); });
(void)({ G.mix_26; undefined; });
return Value(n3_85279);
}
// function 127102
Value w14611(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85502 = c.fn->held_()[0]; const Value s2_85471 = c.fn->held_()[1]; const Value time_85476 = c.fn->held_()[2];   
return ({ const Value t212287 = get(self, NM(3111), SITE(132152)); ({ const Value t212288[] = {self, K_85502, s2_85471, time_85476}; invoke(t212287, NM(279), SITE(132153), t212288, uint32_t(4)); }); });
}
// bodies 127288
Value w14630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_85613 = c[0]; Value far6_85614 = c[1]; Value K_85615 = c[2]; Value L2_85616 = c[3]; Value lit6_85617 = c[4]; Value O2_85618 = c[5]; Value seen2_85619 = c[6]; Value roofed2_85620 = c[7]; 
Value gl_85621 = get(self, NM(286), SITE(132221)); Value g_85622 = get(gl_85621, NM(201), SITE(132222)); Value sun_85623 = get(get(K_85615, NM(295), SITE(132223)), NM(230), SITE(132224)); double a2_85625 = Jmax(0.02, std::sin(num(get(sun_85623, NM(298), SITE(132225)))));
(void)({ const Value t212372 = g_85622; ({ const Value t212373[] = {get(g_85622, NM(1711), SITE(132226))}; invoke(t212372, NM(3029), SITE(132227), t212373, uint32_t(1)); }); });
(void)({ const Value t212374 = gl_85621; ({ const Value t212375[] = {TX(650), made(SHAPE(2028), {Value(0.0), seen2_85619, Value(0.0), listed({Value(({ double t212376 = std::sin(num(get(sun_85623, NM(301), SITE(132228)))); (t212376 * std::cos(num(get(sun_85623, NM(298), SITE(132229))))); })), Value(a2_85625), Value(({ double t212377 = (-std::cos(num(get(sun_85623, NM(301), SITE(132230))))); (t212377 * std::cos(num(get(sun_85623, NM(298), SITE(132231))))); }))}), Value((truthy(roofed2_85620) ? 0.0 : ({ double t212379 = Jmin(1.0, num(get(L2_85616, NM(254), SITE(132232)))); (t212379 * num(({ const Value t212378[] = {Value(std::sin(num(get(sun_85623, NM(298), SITE(132233))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t212378, uint32_t(3)); }))); }))), listed({Value(f14631(0.0, L2_85616)), Value(f14631(1.0, L2_85616)), Value(f14631(2.0, L2_85616))}), listed({Value(f14631(3.0, L2_85616)), Value(f14631(4.0, L2_85616)), Value(f14631(5.0, L2_85616))})})}; invoke(t212374, NM(573), SITE(132234), t212375, uint32_t(2)); }); });

{ Value n3_85632 = lengthOf(near13_85613, SITE(132235));
for (; truthy(({ const double t212381 = num(n3_85632); n3_85632 = Value((t212381 - 1.0)); t212381; })); ) {
{
Value q2_85633 = element(near13_85613, n3_85632);
bool on13_85634 = false;
for (Walk t212382(get(q2_85633, NM(419), SITE(132236))); t212382.next();) { Value i_85635 = t212382.now();
if (truthy(({ Value t212384; t212384 = ({ const Value t212385 = i_85635; if (t212385.none()) goto L212383; get(t212385, NM(423), SITE(132237)); }); L212383: t212384; }))) {
{
if (!on13_85634) {
{
(void)({ const Value t212386 = gl_85621; ({ const Value t212387[] = {TX(2422), ({ const Value t212388[] = {q2_85633}; call(O2_85618, undefined, t212388, uint32_t(1)); })}; invoke(t212386, NM(162), SITE(132238), t212387, uint32_t(2)); }); });
(void)(on13_85634 = true);
}
}
(void)f14632(i_85635, gl_85621, lit6_85617);
}
}
}
}
} }
Value edge5_85627 = ({ const Value t212389 = near13_85613; ({ const Value t212390[] = {Value(function(w14634, "", 1, {K_85615, seen2_85619}, 2))}; invoke(t212389, NM(4), SITE(132239), t212390, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_85627, SITE(132240)))) {
{
(void)({ const Value t212391 = gl_85621; ({ const Value t212392[] = {TX(12932), Value(1.0)}; invoke(t212391, NM(162), SITE(132241), t212392, uint32_t(2)); }); });

(void)({ const Value t212393 = g_85622; ({ const Value t212394[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t212393, NM(3150), SITE(132242), t212394, uint32_t(4)); }); });
(void)f14636(edge5_85627, gl_85621, O2_85618, lit6_85617);
(void)({ const Value t212395 = g_85622; ({ const Value t212396[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212395, NM(3150), SITE(132243), t212396, uint32_t(4)); }); });
(void)({ const Value t212397 = g_85622; ({ const Value t212398[] = {get(g_85622, NM(1711), SITE(132244))}; invoke(t212397, NM(1712), SITE(132245), t212398, uint32_t(1)); }); });
(void)({ const Value t212399 = g_85622; ({ const Value t212400[] = {get(g_85622, NM(3101), SITE(132246))}; invoke(t212399, NM(3102), SITE(132247), t212400, uint32_t(1)); }); });
(void)f14636(edge5_85627, gl_85621, O2_85618, lit6_85617);
(void)({ const Value t212401 = g_85622; ({ const Value t212402[] = {get(g_85622, NM(1711), SITE(132248))}; invoke(t212401, NM(3029), SITE(132249), t212402, uint32_t(1)); }); });
(void)({ const Value t212403 = gl_85621; ({ const Value t212404[] = {TX(12932), Value(0.0)}; invoke(t212403, NM(162), SITE(132250), t212404, uint32_t(2)); }); });
}
}
(void)({ const Value t212405 = gl_85621; ({ const Value t212406[] = {TX(12933), Value(1000000.0)}; invoke(t212405, NM(162), SITE(132251), t212406, uint32_t(2)); }); });
for (Walk t212407(far6_85614); t212407.next();) { Value q2_85641 = t212407.now();
{
(void)({ const Value t212408 = gl_85621; ({ const Value t212409[] = {TX(2422), ({ const Value t212410 = self; ({ const Value t212411[] = {q2_85641, get(self, NM(783), SITE(132252))}; invoke(t212410, NM(3157), SITE(132253), t212411, uint32_t(2)); }); })}; invoke(t212408, NM(162), SITE(132254), t212409, uint32_t(2)); }); });
(void)f14632(q2_85641, gl_85621, lit6_85617);
}
}
(void)({ const Value t212412 = g_85622; ({ const Value t212413[] = {get(g_85622, NM(1711), SITE(132255))}; invoke(t212412, NM(1712), SITE(132256), t212413, uint32_t(1)); }); });
return undefined;
}
// body 127459
Value w14644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_85724 = c[0]; Value p_85725 = c[1]; Value a2_85726 = c[2]; Value pitch_85727 = c[3]; Value roll4_85728 = c[4]; Value lamps3_85729 = c[5]; Value K_85730 = c[6]; Value L2_85731 = c[7]; Value cheap_85732 = c[8]; Value bent2_85733 = c[9]; 
Value gl_85734 = get(self, NM(286), SITE(132516)); Value g_85735 = get(gl_85734, NM(201), SITE(132517)); Value e_85736 = get(self, NM(783), SITE(132518)); Value at14_85737 = listed({Value(({ Value t212680 = element(p_85725, 0.0); (num(t212680) - num(element(e_85736, 0.0))); })), Value(({ Value t212681 = element(p_85725, 1.0); (num(t212681) - num(element(e_85736, 1.0))); })), Value(({ Value t212682 = element(p_85725, 2.0); (num(t212682) - num(element(e_85736, 2.0))); }))}); Value turn4_85738 = ({ const Value t212683[] = {a2_85726, pitch_85727, roll4_85728}; call(G.turnOf2_3409, undefined, t212683, uint32_t(3)); }); Value sun_85739 = get(get(K_85730, NM(295), SITE(132519)), NM(230), SITE(132520));
if (truthy(get(self, NM(37), SITE(132521)))) {
{ double i_85742 = 0.0;
for (; (i_85742 < 3.0); (i_85742 = (i_85742 + 1.0))) {
(void)({ const Value t212685 = turn4_85738; const Value t212686 = Value(i_85742); const Value t212687 = element(t212685, t212686); const double t212688 = (num(t212687) * (-1.0)); put(t212685, t212686, Value(t212688)); t212688; });
} }
}
if (!equal(cheap_85732, Value(2.0))) {
{
(void)({ const Value t212689 = self; ({ const Value t212690[] = {at14_85737, turn4_85738, sh3_85724, Value((0.34 + (0.3 * num(get(L2_85731, NM(230), SITE(132522))))))}; invoke(t212689, NM(289), SITE(132523), t212690, uint32_t(4)); }); });
}
}
if (equal(cheap_85732, Value(3.0))) {
return undefined;
}
Value po_85740 = ({ const Value t212692 = self; Value t212691 = get(t212692, NM(3161), SITE(132524)); if (!truthy(t212691)) { t212691 = ({ const Value t212693[] = {Value(16.0)}; construct(global(NM(490), SITE(132526)), t212693, uint32_t(1)); }); set(t212692, NM(3161), t212691, SITE(132525)); } t212691; });
Value pc_85741 = listed({Value(1.0), Value(1.0), Value(1.0)});
(void)({ const Value t212694 = po_85740; ({ const Value t212695[] = {Value(0.0)}; invoke(t212694, NM(143), SITE(132527), t212695, uint32_t(1)); }); });
if (truthy(({ const Value t212699 = ({ Value t212697; t212697 = ({ const Value t212698 = get(self, NM(441), SITE(132528)); if (t212698.none()) goto L212696; lengthOf(t212698, SITE(132529)); }); L212696: t212697; }); !truthy(t212699) ? t212699 : Value(!truthy(cheap_85732)); }))) {
{
Value n3_85743 = Value(array());
for (Walk t212700(get(self, NM(441), SITE(132530))); t212700.next();) { Value l_85744 = t212700.now();
{
double d_85745 = ({ double t212703 = Jpow(({ Value t212701 = element(l_85744, 0.0); (num(t212701) - num(element(at14_85737, 0.0))); }), 2.0); (t212703 + Jpow(({ Value t212702 = element(l_85744, 2.0); (num(t212702) - num(element(at14_85737, 2.0))); }), 2.0)); });
if ((d_85745 < 3600.0)) {
(void)({ const Value t212704 = n3_85743; ({ const Value t212705[] = {listed({Value(d_85745), l_85744})}; invoke(t212704, NM(5), SITE(132531), t212705, uint32_t(1)); }); });
}
}
}
(void)({ const Value t212706 = n3_85743; ({ const Value t212707[] = {Value(function(w14645, "", 2, {}, 2))}; invoke(t212706, NM(21), SITE(132532), t212707, uint32_t(1)); }); });
(void)({ const Value t212710 = ({ const Value t212708 = n3_85743; ({ const Value t212709[] = {Value(0.0), Value(4.0)}; invoke(t212708, NM(197), SITE(132533), t212709, uint32_t(2)); }); }); ({ const Value t212711[] = {Value(function(w14646, "", 2, {po_85740}, 2))}; invoke(t212710, NM(12), SITE(132534), t212711, uint32_t(1)); }); });
if (truthy(element(n3_85743, 0.0))) {
(void)(pc_85741 = element(element(element(n3_85743, 0.0), 1.0), 4.0));
}
}
}
(void)({ const Value t212712 = gl_85734; ({ const Value t212713[] = {get(sh3_85724, NM(1302), SITE(132535))}; invoke(t212712, NM(899), SITE(132536), t212713, uint32_t(1)); }); });
(void)({ const Value t212714 = gl_85734; ({ const Value t212715[] = {TX(2441), made(SHAPE(2032), {Value(0.0), turn4_85738, ({ const Value t212719 = ({ Value t212717; t212717 = ({ const Value t212718 = bent2_85733; if (t212718.none()) goto L212716; get(t212718, NM(75), SITE(132537)); }); L212716: t212717; }); truthy(t212719) ? t212719 : G.NONE6_3860; }), ({ const Value t212723 = ({ Value t212721; t212721 = ({ const Value t212722 = bent2_85733; if (t212722.none()) goto L212720; get(t212722, NM(76), SITE(132538)); }); L212720: t212721; }); truthy(t212723) ? t212723 : G.NONE6_3860; }), po_85740, pc_85741, Value(1.0), Value(1.0), get(sh3_85724, NM(32), SITE(132539)), get(sh3_85724, NM(1037), SITE(132540)), lamps3_85729, get(sh3_85724, NM(1631), SITE(132541)), listed({Value(({ double t212724 = std::sin(num(get(sun_85739, NM(301), SITE(132542)))); (t212724 * std::cos(num(get(sun_85739, NM(298), SITE(132543))))); })), Value(Jmax(0.05, std::sin(num(get(sun_85739, NM(298), SITE(132544)))))), Value(({ double t212725 = (-std::cos(num(get(sun_85739, NM(301), SITE(132545))))); (t212725 * std::cos(num(get(sun_85739, NM(298), SITE(132546))))); }))}), get(L2_85731, NM(230), SITE(132547)), Value((equal(cheap_85732, Value(2.0)) ? 0.0 : 1.0)), get(sh3_85724, NM(167), SITE(132548)), Value(5.0), G.NONE6_3860, get(self, NM(2096), SITE(132549))})}; invoke(t212714, NM(573), SITE(132550), t212715, uint32_t(2)); }); });
if (truthy(({ const Value t212730 = ({ const Value t212726 = get(sh3_85724, NM(1746), SITE(132551)); !truthy(t212726) ? t212726 : element(get(self, NM(3137), SITE(132552)), 0.0); }); !truthy(t212730) ? t212730 : Value(equal(sh3_85724, ({ Value t212728; t212728 = ({ const Value t212729 = get(get(self, NM(959), SITE(132553)), NM(825), SITE(132554)); if (t212729.none()) goto L212727; get(t212729, NM(584), SITE(132555)); }); L212727: t212728; }))); }))) {
{
(void)({ const Value t212731 = gl_85734; ({ const Value t212732[] = {TX(12935), get(self, NM(3137), SITE(132556))}; invoke(t212731, NM(162), SITE(132557), t212732, uint32_t(2)); }); });
(void)({ const Value t212733 = gl_85734; ({ const Value t212734[] = {TX(12936), get(sh3_85724, NM(1746), SITE(132558))}; invoke(t212733, NM(162), SITE(132559), t212734, uint32_t(2)); }); });
(void)({ const Value t212735 = gl_85734; ({ const Value t212736[] = {TX(12937), get(get(gl_85734, NM(3136), SITE(132560)), NM(296), SITE(132561))}; invoke(t212735, NM(162), SITE(132562), t212736, uint32_t(2)); }); });
}
}
(void)({ const Value t212737 = gl_85734; ({ const Value t212738[] = {TX(2422), at14_85737}; invoke(t212737, NM(162), SITE(132563), t212738, uint32_t(2)); }); });
if ((!truthy(get(sh3_85724, NM(618), SITE(132564))) && !truthy(cheap_85732))) {
{
(void)({ const Value t212739 = g_85735; ({ const Value t212740[] = {get(g_85735, NM(3083), SITE(132565))}; invoke(t212739, NM(1712), SITE(132566), t212740, uint32_t(1)); }); });
(void)({ const Value t212741 = g_85735; ({ const Value t212742[] = {(truthy(get(self, NM(37), SITE(132569))) ? get(g_85735, NM(3165), SITE(132567)) : get(g_85735, NM(3166), SITE(132568)))}; invoke(t212741, NM(3167), SITE(132570), t212742, uint32_t(1)); }); });
(void)({ const Value t212743 = gl_85734; ({ const Value t212744[] = {get(sh3_85724, NM(1694), SITE(132571))}; invoke(t212743, NM(279), SITE(132572), t212744, uint32_t(1)); }); });
(void)({ const Value t212745 = g_85735; ({ const Value t212746[] = {get(g_85735, NM(3083), SITE(132573))}; invoke(t212745, NM(3029), SITE(132574), t212746, uint32_t(1)); }); });
}
}
(void)({ const Value t212747 = gl_85734; ({ const Value t212748[] = {TX(501), Value(0.0)}; invoke(t212747, NM(162), SITE(132575), t212748, uint32_t(2)); }); });
(void)({ const Value t212749 = gl_85734; ({ const Value t212750[] = {get(sh3_85724, NM(1694), SITE(132576))}; invoke(t212749, NM(279), SITE(132577), t212750, uint32_t(1)); }); });
return undefined;
}
// function 127692
Value w14685(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85913 = c.fn->held_()[0]; const Value x_85915 = c.fn->held_()[1]; const Value y_85916 = c.fn->held_()[2]; const Value gap3_85920 = c.fn->held_()[3]; const Value dim10_85919 = c.fn->held_()[4]; const Value w_85917 = c.fn->held_()[5]; const Value col_85918 = c.fn->held_()[6];  const Value t213029 = listOf(c[0]); Value k_85921 = element(t213029, 0.0); Value f3_85922 = element(t213029, 1.0); Value hot3_85923 = element(t213029, 2.0); Value i_85924 = c[1]; 
(void)({ const Value t213030 = p_85913; ({ const Value t213031[] = {k_85921, add(x_85915, Value(0.9)), add(y_85916, Value((num(i_85924) * num(gap3_85920)))), Value(1.6), (truthy(hot3_85923) ? TX(12943) : dim10_85919)}; invoke(t213030, NM(1481), SITE(132823), t213031, uint32_t(5)); }); });
(void)({ const Value t213032[] = {p_85913, add(x_85915, Value(2.4)), Value((num(add(y_85916, Value((num(i_85924) * num(gap3_85920))))) - 0.3)), Value((num(w_85917) - 2.4)), Value(0.6), f3_85922, (truthy(hot3_85923) ? TX(12943) : col_85918)}; call(G.bar_3886, undefined, t213032, uint32_t(7)); });
return undefined;
}
// angle 128201
Value w14737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86132 = c[0]; Value v_86133 = c[1]; 
double e_86134 = (({ Value t213419 = get(c2_86132, NM(600), SITE(133174)); (num(t213419) - num(get(c2_86132, NM(1035), SITE(133175)))); }) * 0.014);
(void)(v_86133 = ({ const Value t213420[] = {v_86133, Value((num(get(c2_86132, NM(1035), SITE(133176))) - e_86134)), add(get(c2_86132, NM(600), SITE(133177)), Value(e_86134))}; call(G.clamp13_3863, undefined, t213420, uint32_t(3)); }));
if (truthy(get(c2_86132, NM(310), SITE(133178)))) {
{
Value b_86135 = get(c2_86132, NM(310), SITE(133179));
{ double i_86136 = 1.0;
for (; ({ double t213422 = i_86136; less(Value(t213422), lengthOf(b_86135, SITE(133180)), 0); }); (i_86136 = (i_86136 + 1.0))) {
if ((({ Value t213423 = v_86133; less(t213423, element(element(b_86135, i_86136), 0.0), 2); }) || ({ double t213424 = i_86136; (t213424 == (num(lengthOf(b_86135, SITE(133181))) - 1.0)); }))) {
return ({ const Value t213425[] = {({ const Value t213426[] = {element(element(b_86135, (i_86136 - 1.0)), 1.0), element(element(b_86135, i_86136), 1.0), Value(({ double t213429 = ({ Value t213427 = v_86133; (num(t213427) - num(element(element(b_86135, (i_86136 - 1.0)), 0.0))); }); (t213429 / ({ Value t213428 = element(element(b_86135, i_86136), 0.0); (num(t213428) - num(element(element(b_86135, (i_86136 - 1.0)), 0.0))); })); }))}; call(G.mix10_3864, undefined, t213426, uint32_t(3)); })}; call(G.rad_3865, undefined, t213425, uint32_t(1)); });
}
} }
}
}
return ({ const Value t213430[] = {({ const Value t213431[] = {element(get(c2_86132, NM(75), SITE(133182)), 0.0), element(get(c2_86132, NM(75), SITE(133183)), 1.0), Value(({ double t213434 = ({ Value t213432 = v_86133; (num(t213432) - num(get(c2_86132, NM(1035), SITE(133184)))); }); (t213434 / ({ Value t213433 = get(c2_86132, NM(600), SITE(133185)); (num(t213433) - num(get(c2_86132, NM(1035), SITE(133186)))); })); }))}; call(G.mix10_3864, undefined, t213431, uint32_t(3)); })}; call(G.rad_3865, undefined, t213430, uint32_t(1)); });
}
// live 128521
Value w14762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86357 = c[0]; Value t_86358 = c[1]; Value dt_86359 = c[2]; Value t213952 = c[3]; if (t213952.undef()) t213952 = Value(object()); const Value t213953 = t213952; needObject(t213953); Value hour_86360 = get(t213953, NM(82), SITE(133664)); Value kc_86361 = get(t213953, NM(3175), SITE(133665)); Value k_86362 = get(t213953, NM(117), SITE(133666)); Value only2_86363 = get(t213953, NM(267), SITE(133667)); Value hid_86364 = get(t213953, NM(1683), SITE(133668)); 
Value p_86365 = get(self, NM(584), SITE(133669));
(void)({ const Value t213954 = x_86357; set(p_86365, NM(0), t213954, SITE(133670)); t213954; });
(void)({ const Value t213955 = k_86362; set(p_86365, NM(117), t213955, SITE(133671)); t213955; });
(void)({ const Value t213956 = kc_86361; set(p_86365, NM(3175), t213956, SITE(133672)); t213956; });
(void)({ const Value t213960 = ({ const Value t213959 = hour_86360; !t213959.none() ? t213959 : ({ const Value t213957 = Value(function(w14763, "", 1, {}, 2)); ({ const Value t213958[] = {construct(global(NM(491), SITE(133673)), nullptr, uint32_t(0))}; call(t213957, undefined, t213958, uint32_t(1)); }); }); }); set(self, NM(82), t213960, SITE(133674)); t213960; });
if ((equal(only2_86363, ({ 0.0; undefined; })) || !truthy(only2_86363))) {
(void)({ const Value t213961 = self; ({ const Value t213962[] = {t_86358, dt_86359}; invoke(t213961, NM(376), SITE(133675), t213962, uint32_t(2)); }); });
}
Value on13_86366 = ({ const Value t213963[] = {t_86358}; call(G.lit5_3901, undefined, t213963, uint32_t(1)); });
for (Walk t213964(get(self, NM(154), SITE(133676))); t213964.next();) { Value c2_86368 = t213964.now();
{
if (truthy(({ const bool t213970 = (({ bool t213965 = !!truthy(get(c2_86368, NM(518), SITE(133677))); !(t213965 == !!truthy(only2_86363)); }) || (!truthy(get(c2_86368, NM(1164), SITE(133678))) && !equal(get(c2_86368, NM(117), SITE(133679)), TX(12988)))); t213970 ? Value(t213970) : ({ Value t213967; t213967 = ({ const Value t213968 = hid_86364; if (t213968.none()) goto L213966; ({ const Value t213969[] = {c2_86368}; call(t213968, undefined, t213969, uint32_t(1)); }); }); L213966: t213967; }); }))) {
continue;
}
if (equal(get(c2_86368, NM(117), SITE(133680)), TX(12987))) {
{
if (truthy(get(c2_86368, NM(518), SITE(133681)))) {
{
(void)({ const Value t213971 = p_86365; ({ const Value t213972[] = {Value(({ Value t213973 = get(c2_86368, NM(0), SITE(133682)); (num(t213973) - (num(get(c2_86368, NM(30), SITE(133683))) / 2.0)); })), Value(({ Value t213974 = get(c2_86368, NM(207), SITE(133684)); (num(t213974) - (num(get(c2_86368, NM(167), SITE(133685))) / 2.0)); })), get(c2_86368, NM(30), SITE(133686)), get(c2_86368, NM(167), SITE(133687)), Value(0.5), (truthy(on13_86366) ? element(get(c2_86368, NM(1164), SITE(133688)), 1.0) : element(get(c2_86368, NM(1164), SITE(133689)), 0.0))}; invoke(t213971, NM(212), SITE(133690), t213972, uint32_t(6)); }); });
}
}
if (!truthy(on13_86366)) {
continue;
}
(void)({ const Value t213975 = x_86357; invoke(t213975, NM(54), SITE(133691), nullptr, uint32_t(0)); });
(void)({ const Value t213976 = x_86357; ({ const Value t213977[] = {get(c2_86368, NM(0), SITE(133692)), get(c2_86368, NM(207), SITE(133693))}; invoke(t213976, NM(165), SITE(133694), t213977, uint32_t(2)); }); });
(void)({ const Value t213978 = c2_86368; ({ const Value t213979[] = {p_86365, get(self, NM(150), SITE(133695)), t_86358, c2_86368, self}; invoke(t213978, NM(81), SITE(133696), t213979, uint32_t(5)); }); });
(void)({ const Value t213980 = x_86357; invoke(t213980, NM(61), SITE(133697), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_86368, NM(117), SITE(133698)), TX(12988))) {
{
if (truthy(on13_86366)) {
(void)({ const Value t213981 = self; ({ const Value t213982[] = {p_86365, c2_86368}; invoke(t213981, NM(2488), SITE(133699), t213982, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_86368, NM(117), SITE(133700)), TX(12951))) {
{
Value h4_86369 = get(self, NM(82), SITE(133701)); double a2_86370 = (({ double t213983 = (Jmod(num(h4_86369), 12.0) / 12.0); (t213983 * G.TAU58_3862); }) - (M_PI / 2.0)); double b_86371 = (({ double t213984 = Jmod(num(h4_86369), 1.0); (t213984 * G.TAU58_3862); }) - (M_PI / 2.0));
for (Walk t213985(listed({listed({Value(a2_86370), Value(0.5), Value(0.1)}), listed({Value(b_86371), Value(0.78), Value(0.07)})})); t213985.next();) { const Value t213986 = listOf(t213985.now()); Value q2_86372 = element(t213986, 0.0); Value l_86373 = element(t213986, 1.0); Value w_86374 = element(t213986, 2.0);
(void)({ const Value t213987 = p_86365; ({ const Value t213988[] = {element(get(c2_86368, NM(1164), SITE(133702)), 0.0), Value(({ double t213989 = (num(get(c2_86368, NM(108), SITE(133703))) * num(w_86374)); Jmax(t213989, (1.2 / num(kc_86361))); })), get(c2_86368, NM(0), SITE(133704)), get(c2_86368, NM(207), SITE(133705)), ({ Value t213990 = get(c2_86368, NM(0), SITE(133706)); add(t213990, Value(((std::cos(num(q2_86372)) * num(get(c2_86368, NM(108), SITE(133707)))) * num(l_86373)))); }), ({ Value t213991 = get(c2_86368, NM(207), SITE(133708)); add(t213991, Value(((std::sin(num(q2_86372)) * num(get(c2_86368, NM(108), SITE(133709)))) * num(l_86373)))); })}; invoke(t213987, NM(204), SITE(133710), t213988, uint32_t(6)); }); });
}
(void)({ const Value t213992 = p_86365; ({ const Value t213993[] = {get(c2_86368, NM(0), SITE(133711)), get(c2_86368, NM(207), SITE(133712)), Value((num(get(c2_86368, NM(108), SITE(133713))) * 0.1)), element(get(c2_86368, NM(1164), SITE(133714)), 1.0)}; invoke(t213992, NM(215), SITE(133715), t213993, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_86368, NM(3189), SITE(133716)))) {
(void)({ const Value t213994 = self; ({ const Value t213995[] = {p_86365, c2_86368}; invoke(t213994, NM(3189), SITE(133717), t213995, uint32_t(2)); }); });
}
if (truthy(({ const Value t213996 = get(c2_86368, NM(239), SITE(133718)); !truthy(t213996) ? t213996 : on13_86366; }))) {
(void)({ const Value t213997 = self; ({ const Value t213998[] = {p_86365, get(c2_86368, NM(239), SITE(133719))}; invoke(t213997, NM(2488), SITE(133720), t213998, uint32_t(2)); }); });
}
if (truthy(({ const Value t213999 = get(c2_86368, NM(1837), SITE(133721)); !truthy(t213999) ? t213999 : on13_86366; }))) {
{
(void)({ const Value t214000 = p_86365; ({ const Value t214001[] = {({ Value t214002 = get(c2_86368, NM(0), SITE(133722)); add(t214002, Value((num(get(c2_86368, NM(108), SITE(133723))) * 0.12))); }), ({ Value t214003 = get(c2_86368, NM(207), SITE(133724)); add(t214003, Value((num(get(c2_86368, NM(108), SITE(133725))) * 0.16))); }), Value((num(get(c2_86368, NM(108), SITE(133726))) * 0.44)), Value((num(get(c2_86368, NM(108), SITE(133727))) * 0.46)), Value(0.3), TX(5513)}; invoke(t214000, NM(212), SITE(133728), t214001, uint32_t(6)); }); });
(void)({ const Value t214004 = p_86365; ({ const Value t214005[] = {get(get(self, NM(150), SITE(133729)), NM(57), SITE(133730)), ({ Value t214006 = get(c2_86368, NM(0), SITE(133731)); add(t214006, Value((num(get(c2_86368, NM(108), SITE(133732))) * 0.34))); }), ({ Value t214007 = get(c2_86368, NM(207), SITE(133733)); add(t214007, Value((num(get(c2_86368, NM(108), SITE(133734))) * 0.39))); }), Value((num(get(c2_86368, NM(108), SITE(133735))) * 0.32)), (equal(get(self, NM(910), SITE(133736)), Value(2.0)) ? TX(13020) : TX(259)), G.WIDE12_3872}; invoke(t214004, NM(2415), SITE(133737), t214005, uint32_t(6)); }); });
}
}
if (truthy(get(c2_86368, NM(212), SITE(133738)))) {
{
(void)({ const Value t214008 = x_86357; invoke(t214008, NM(54), SITE(133739), nullptr, uint32_t(0)); });
(void)({ const Value t214009 = x_86357; invoke(t214009, NM(141), SITE(133740), nullptr, uint32_t(0)); });
(void)({ const Value t214010 = x_86357; ({ const Value t214011[] = {Value((({ Value t214012 = get(c2_86368, NM(0), SITE(133741)); (num(t214012) - (num(element(get(c2_86368, NM(212), SITE(133742)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t214013 = get(c2_86368, NM(207), SITE(133743)); (num(t214013) - (num(element(get(c2_86368, NM(212), SITE(133744)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_86368, NM(212), SITE(133745)), 0.0)) - 0.4)), Value((num(element(get(c2_86368, NM(212), SITE(133746)), 1.0)) - 0.4))}; invoke(t214010, NM(235), SITE(133747), t214011, uint32_t(4)); }); });
(void)({ const Value t214014 = x_86357; invoke(t214014, NM(262), SITE(133748), nullptr, uint32_t(0)); });
(void)({ const Value t214015 = self; ({ const Value t214016[] = {p_86365, c2_86368, element(get(c2_86368, NM(1164), SITE(133749)), 0.0), ({ const Value t214017 = self; ({ const Value t214018[] = {c2_86368, get(c2_86368, NM(3176), SITE(133750))}; invoke(t214017, NM(3184), SITE(133751), t214018, uint32_t(2)); }); })}; invoke(t214015, NM(1487), SITE(133752), t214016, uint32_t(4)); }); });
(void)({ const Value t214019 = x_86357; invoke(t214019, NM(61), SITE(133753), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214020 = self; ({ const Value t214021[] = {p_86365, c2_86368, element(get(c2_86368, NM(1164), SITE(133754)), 0.0), ({ const Value t214022 = self; ({ const Value t214023[] = {c2_86368, get(c2_86368, NM(3176), SITE(133755))}; invoke(t214022, NM(3184), SITE(133756), t214023, uint32_t(2)); }); })}; invoke(t214020, NM(1487), SITE(133757), t214021, uint32_t(4)); }); });
if (!equal(get(c2_86368, NM(1055), SITE(133758)), Value(0.0))) {
{
double q2_86375 = ({ Value t214025 = get(c2_86368, NM(108), SITE(133759)); (num(t214025) * num(({ const Value t214024 = get(c2_86368, NM(1055), SITE(133760)); truthy(t214024) ? t214024 : Value((truthy(get(c2_86368, NM(1889), SITE(133761))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t214026 = p_86365; ({ const Value t214027[] = {({ Value t214028 = get(c2_86368, NM(0), SITE(133762)); add(t214028, element(get(c2_86368, NM(833), SITE(133763)), 0.0)); }), ({ Value t214029 = get(c2_86368, NM(207), SITE(133764)); add(t214029, element(get(c2_86368, NM(833), SITE(133765)), 1.0)); }), Value(q2_86375), element(get(c2_86368, NM(1164), SITE(133766)), 1.0)}; invoke(t214026, NM(215), SITE(133767), t214027, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// door 129652
Value w14873(const Call& c) { (void)c;     Value D9_86823 = c[0]; 
(void)({ const Value t215565 = D9_86823; ({ const Value t215566[] = {TX(13164), Value(0.45), TX(1414), Value(0.75)}; invoke(t215565, NM(168), SITE(134561), t215566, uint32_t(4)); }); });
for (Walk t215567(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t215567.next();) { Value h4_86824 = t215567.now();
{
(void)({ const Value t215568 = D9_86823; ({ const Value t215569[] = {listed({listed({Value(8.0), h4_86824}), listed({Value(60.0), h4_86824})}), Value(0.4), TX(1414), Value(0.6)}; invoke(t215568, NM(168), SITE(134562), t215569, uint32_t(4)); }); });
(void)({ const Value t215570 = D9_86823; ({ const Value t215571[] = {listed({listed({Value(8.0), add(h4_86824, Value(0.5))}), listed({Value(60.0), add(h4_86824, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t215570, NM(168), SITE(134563), t215571, uint32_t(4)); }); });
}
}
(void)({ const Value t215572 = D9_86823; ({ const Value t215573[] = {({ const Value t215574 = D9_86823; ({ const Value t215575[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t215574, NM(212), SITE(134564), t215575, uint32_t(5)); }); }), TX(1414)}; invoke(t215572, NM(166), SITE(134565), t215573, uint32_t(2)); }); });
(void)({ const Value t215576 = D9_86823; ({ const Value t215577[] = {({ const Value t215578 = D9_86823; ({ const Value t215579[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t215578, NM(212), SITE(134566), t215579, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t215576, NM(166), SITE(134567), t215577, uint32_t(4)); }); });
(void)({ const Value t215580 = D9_86823; ({ const Value t215581[] = {TX(13165), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t215580, NM(166), SITE(134568), t215581, uint32_t(4)); }); });
(void)({ const Value t215582 = D9_86823; ({ const Value t215583[] = {TX(13166), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t215582, NM(168), SITE(134569), t215583, uint32_t(5)); }); });
(void)({ const Value t215584 = D9_86823; ({ const Value t215585[] = {TX(13167), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t215584, NM(166), SITE(134570), t215585, uint32_t(4)); }); });
(void)({ const Value t215586 = D9_86823; ({ const Value t215587[] = {TX(13168), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t215586, NM(168), SITE(134571), t215587, uint32_t(5)); }); });
return undefined;
}
// door 129745
Value w14879(const Call& c) { (void)c;     Value D9_86840 = c[0]; 
(void)({ const Value t215679 = D9_86840; ({ const Value t215680[] = {({ const Value t215681 = D9_86840; ({ const Value t215682[] = {Value(0.0), Value(60.0)}; invoke(t215681, NM(1150), SITE(134615), t215682, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), TX(1414), Value(0.42)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t215679, NM(201), SITE(134616), t215680, uint32_t(2)); }); });
Value I2_86841 = TX(13109);
(void)({ const Value t215683 = D9_86840; ({ const Value t215684[] = {I2_86841, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t215683, NM(166), SITE(134617), t215684, uint32_t(2)); }); });
(void)({ const Value t215685 = D9_86840; ({ const Value t215686[] = {I2_86841, listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.7), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t215685, NM(201), SITE(134618), t215686, uint32_t(2)); }); });
(void)({ const Value t215687 = D9_86840; ({ const Value t215688[] = {I2_86841, Value(0.5), TX(1414), Value(0.8)}; invoke(t215687, NM(313), SITE(134619), t215688, uint32_t(4)); }); });
(void)({ const Value t215689 = D9_86840; ({ const Value t215690[] = {TX(13179), Value(0.5), TX(1414), Value(0.7)}; invoke(t215689, NM(168), SITE(134620), t215690, uint32_t(4)); }); });
(void)({ const Value t215691 = D9_86840; ({ const Value t215692[] = {TX(13180), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t215691, NM(168), SITE(134621), t215692, uint32_t(4)); }); });
(void)({ const Value t215693 = D9_86840; ({ const Value t215694[] = {({ const Value t215695 = D9_86840; ({ const Value t215696[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t215695, NM(212), SITE(134622), t215696, uint32_t(5)); }); }), TX(1414)}; invoke(t215693, NM(166), SITE(134623), t215694, uint32_t(2)); }); });
(void)({ const Value t215697 = D9_86840; ({ const Value t215698[] = {TX(13181), Value(1.4), TX(2447), Value(1.0), Value(2.0)}; invoke(t215697, NM(168), SITE(134624), t215698, uint32_t(5)); }); });
(void)({ const Value t215699 = D9_86840; ({ const Value t215700[] = {TX(13182), Value(1.2), TX(1414), Value(1.0), Value(3.0)}; invoke(t215699, NM(168), SITE(134625), t215700, uint32_t(5)); }); });
return undefined;
}
// door 129941
Value w14888(const Call& c) { (void)c;     Value D9_86864 = c[0]; 
(void)({ const Value t215893 = D9_86864; ({ const Value t215894[] = {TX(13219), Value(0.4), TX(1414), Value(0.6)}; invoke(t215893, NM(168), SITE(134716), t215894, uint32_t(4)); }); });
Value I2_86865 = TX(13220);
(void)({ const Value t215895 = D9_86864; ({ const Value t215896[] = {I2_86865, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t215895, NM(166), SITE(134717), t215896, uint32_t(2)); }); });
(void)({ const Value t215897 = D9_86864; ({ const Value t215898[] = {I2_86865, listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(1.0), TX(1557), Value(0.05)})})}; invoke(t215897, NM(201), SITE(134718), t215898, uint32_t(2)); }); });
(void)({ const Value t215899 = D9_86864; ({ const Value t215900[] = {I2_86865, Value(0.4), TX(1414), Value(0.7)}; invoke(t215899, NM(313), SITE(134719), t215900, uint32_t(4)); }); });
(void)({ const Value t215901 = D9_86864; ({ const Value t215902[] = {({ const Value t215903 = D9_86864; ({ const Value t215904[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t215903, NM(212), SITE(134720), t215904, uint32_t(5)); }); }), TX(1414)}; invoke(t215901, NM(166), SITE(134721), t215902, uint32_t(2)); }); });
(void)({ const Value t215905 = D9_86864; ({ const Value t215906[] = {({ const Value t215907 = D9_86864; ({ const Value t215908[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t215907, NM(212), SITE(134722), t215908, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t215905, NM(166), SITE(134723), t215906, uint32_t(4)); }); });
(void)({ const Value t215909 = D9_86864; ({ const Value t215910[] = {TX(13221), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t215909, NM(166), SITE(134724), t215910, uint32_t(4)); }); });
Value W8_86866 = TX(13222);
(void)({ const Value t215911 = D9_86864; ({ const Value t215912[] = {W8_86866, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t215911, NM(166), SITE(134725), t215912, uint32_t(4)); }); });
for (Walk t215913(listed({Value(18.0), Value(24.0), Value(30.0)})); t215913.next();) { Value x_86867 = t215913.now();
(void)({ const Value t215914 = D9_86864; ({ const Value t215915[] = {({ const Value t215916 = D9_86864; ({ const Value t215917[] = {Value((num(x_86867) - 2.0)), Value(24.7), add(x_86867, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t215916, NM(212), SITE(134726), t215917, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(5.4)}; invoke(t215914, NM(166), SITE(134727), t215915, uint32_t(4)); }); });
}
(void)({ const Value t215918 = D9_86864; ({ const Value t215919[] = {({ const Value t215920 = D9_86864; ({ const Value t215921[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t215920, NM(40), SITE(134728), t215921, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t215918, NM(166), SITE(134729), t215919, uint32_t(2)); }); });
(void)({ const Value t215922 = D9_86864; ({ const Value t215923[] = {({ const Value t215924 = D9_86864; ({ const Value t215925[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t215924, NM(40), SITE(134730), t215925, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.4)}; invoke(t215922, NM(313), SITE(134731), t215923, uint32_t(4)); }); });
{ double k_86868 = (-3.0);
for (; (k_86868 < 4.0); (k_86868 = (k_86868 + 1.0))) {
(void)({ const Value t215927 = D9_86864; ({ const Value t215928[] = {listed({listed({Value(4.0), Value((39.0 + (k_86868 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_86868 * 1.5)))})}), Value(0.3), TX(2448), Value(0.3)}; invoke(t215927, NM(168), SITE(134732), t215928, uint32_t(4)); }); });
} }
return undefined;
}
// function 130610
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value v_87090 = c[0]; 
return ({ const Value t216750[] = {Value(Jround(num(v_87090))), Value(0.0), Value(255.0)}; call(G.clamp15_3949, undefined, t216750, uint32_t(3)); });
}
// all6 130696
Value f14953(Value f3_87138, Value x_87123, Value D9_87126, Value cx_87128, Value k_87127, Value cy_87129) { Globals& G = *now_; 
(void)({ const Value t216917 = x_87123; invoke(t216917, NM(141), SITE(135494), nullptr, uint32_t(0)); });
{ double i_87139 = 0.0;
for (; ({ double t216919 = i_87139; (t216919 < (G.N6_3951 * 6.0)); }); (void)(i_87139 = (i_87139 + 6.0))) {
{
Value r_87140 = element(D9_87126, (i_87139 + 2.0));
if (less(r_87140, Value(0.0), 1)) {
(void)({ const Value t216920[] = {add(cx_87128, Value((num(element(D9_87126, i_87139)) * num(k_87127)))), Value((num(cy_87129) - (num(element(D9_87126, (i_87139 + 1.0))) * num(k_87127)))), Value((num(r_87140) * num(k_87127))), Value(({ double t216921 = (num(r_87140) * num(k_87127)); (t216921 * (1.05 + std::fabs(num(element(D9_87126, (i_87139 + 5.0)))))); })), element(D9_87126, (i_87139 + 5.0))}; call(f3_87138, undefined, t216920, uint32_t(5)); });
}
}
} }
return undefined;
}
// grain 130970
Value w14968(const Call& c) { (void)c;     Value n3_87176 = c[0]; 
(void)(n3_87176 = Value(Jimul(({ Value t216945 = n3_87176; double(i32(num(t216945)) ^ i32(double(u32(num(n3_87176)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_87176 = Value(Jimul(({ Value t216946 = n3_87176; double(i32(num(t216946)) ^ i32(double(u32(num(n3_87176)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t216947 = n3_87176; double(i32(num(t216947)) ^ i32(double(u32(num(n3_87176)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// can 131390
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value o_87383 = c[0]; Value u_87384 = c[1]; 
(void)({ const Value t217306[] = {o_87383, Value(G.STAND2_4002), Value(3.0), Value(16.0), TX(2095), TX(909)}; call(G.pose2_4018, undefined, t217306, uint32_t(6)); });
(void)({ const Value t217307 = o_87383; const Value t217308 = Value(12.0); const Value t217309 = element(t217307, t217308); const Value t217310 = add(t217309, Value((0.04 * std::sin(((num(u_87384) * G.TAU61_3977) * 2.4))))); put(t217307, t217308, t217310); t217310; });
return undefined;
}
// fx 131659
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87476 = c[0]; Value r_87477 = c[1]; 
return ({ Value t217604 = G.Fx_4029; add(t217604, Value(({ double t217603 = ({ double t217602 = (num(f3_87476) * G.Fc_4032); (t217602 - (num(r_87477) * G.Fs_4033)); }); (t217603 * num(G.Fk_4031)); }))); });
}
// setCar 132002
Value w15051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87521 = c[0]; Value car3_87522 = c[1]; 
(void)({ const Value t217662 = i_87521; set(self, NM(889), t217662, SITE(135919)); t217662; });
(void)(i_87521 = ({ const Value t217663[] = {i_87521}; call(G.bodyOf_160, undefined, t217663, uint32_t(1)); }));
(void)({ const Value t217664 = i_87521; set(self, NM(92), t217664, SITE(135920)); t217664; });
(void)({ const Value t217666 = ({ const Value t217665 = car3_87522; truthy(t217665) ? t217665 : Value(object()); }); set(self, NM(3233), t217666, SITE(135921)); t217666; });
Value c2_87523 = ({ const Value t217669 = ({ const Value t217668 = ({ Value t217667 = G.CARS3_3987; element(t217667, i_87521); }); truthy(t217668) ? t217668 : element(G.CARS3_3987, 0.0); }); set(self, NM(110), t217669, SITE(135922)); t217669; }); Value a2_87524 = ({ const Value t217671 = ({ Value t217670 = G.ART_1167; element(t217670, i_87521); }); truthy(t217671) ? t217671 : element(G.ART_1167, 0.0); }); Value ax2_87525 = get(a2_87524, NM(557), SITE(135923)); Value last3_87526 = element(ax2_87525, (num(lengthOf(ax2_87525, SITE(135924))) - 1.0));
(void)({ const Value t217672 = get(c2_87523, NM(9), SITE(135925)); set(self, NM(9), t217672, SITE(135926)); t217672; });
(void)({ const Value t217677 = made(SHAPE(2063), {get(a2_87524, NM(514), SITE(135927)), get(a2_87524, NM(512), SITE(135928)), get(a2_87524, NM(344), SITE(135929)), Value(0.0), get(last3_87526, NM(0), SITE(135930)), get(element(ax2_87525, 0.0), NM(108), SITE(135931)), get(last3_87526, NM(108), SITE(135932)), (truthy(({ Value t217674 = G.ART_1167; element(t217674, get(self, NM(889), SITE(135935))); })) ? ({ const Value t217673[] = {get(self, NM(889), SITE(135933))}; call(G.pipesOf2_1428, undefined, t217673, uint32_t(1)); }) : get(a2_87524, NM(1030), SITE(135934))), get(a2_87524, NM(1725), SITE(135936)), ({ const Value t217675 = get(a2_87524, NM(746), SITE(135937)); truthy(t217675) ? t217675 : Value(0.0); }), ({ const Value t217676 = get(a2_87524, NM(1778), SITE(135938)); truthy(t217676) ? t217676 : get(a2_87524, NM(512), SITE(135939)); })}); set(self, NM(2975), t217677, SITE(135940)); t217677; });
(void)({ const double t217678 = 0.0; set(self, NM(983), Value(t217678), SITE(135941)); t217678; });
(void)({ const double t217680 = ({ const double t217679 = 0.0; set(self, NM(3218), Value(t217679), SITE(135942)); t217679; }); set(self, NM(1767), Value(t217680), SITE(135943)); t217680; });
(void)({ const Value t217681 = (equal(get(c2_87523, NM(9), SITE(135946)), TX(8280)) ? Value(((-num(get(a2_87524, NM(514), SITE(135944)))) * 0.85)) : get(last3_87526, NM(0), SITE(135945))); set(self, NM(1099), t217681, SITE(135947)); t217681; });
(void)({ const Value t217682 = listed({get(get(a2_87524, NM(517), SITE(135948)), NM(0), SITE(135949)), get(get(a2_87524, NM(517), SITE(135950)), NM(33), SITE(135951))}); set(self, NM(517), t217682, SITE(135952)); t217682; });
(void)({ const Value t217683 = (truthy(get(a2_87524, NM(839), SITE(135959))) ? listed({get(get(a2_87524, NM(839), SITE(135953)), NM(304), SITE(135954)), get(get(a2_87524, NM(839), SITE(135955)), NM(610), SITE(135956)), get(c2_87523, NM(508), SITE(135957)), get(c2_87523, NM(38), SITE(135958))}) : null); set(self, NM(839), t217683, SITE(135960)); t217683; });
(void)({ const Value t217685 = ({ const Value t217684[] = {i_87521}; call(G.leafOf_3989, undefined, t217684, uint32_t(1)); }); set(self, NM(830), t217685, SITE(135961)); t217685; });
if (truthy(({ const Value t217687 = ({ const Value t217686 = get(self, NM(830), SITE(135962)); !truthy(t217686) ? t217686 : get(self, NM(839), SITE(135963)); }); !truthy(t217687) ? t217687 : Value((equal(get(c2_87523, NM(904), SITE(135964)), TX(677)) || equal(get(c2_87523, NM(904), SITE(135965)), TX(2423)))); }))) {
{
(void)({ Value t217689 = get(self, NM(839), SITE(135968)); ({ const Value t217688 = get(get(self, NM(830), SITE(135966)), NM(508), SITE(135967)); put(t217689, Value(2.0), t217688); t217688; }); });
(void)({ Value t217691 = get(self, NM(839), SITE(135971)); ({ const Value t217690 = get(get(self, NM(830), SITE(135969)), NM(38), SITE(135970)); put(t217691, Value(3.0), t217690); t217690; }); });
}
}
Value end_87527 = (truthy(({ const Value t217693 = car3_87522; !truthy(t217693) ? t217693 : get(car3_87522, NM(1415), SITE(135976)); })) ? ({ Value t217692 = get(get(car3_87522, NM(1415), SITE(135972)), NM(1704), SITE(135973)); add(t217692, get(get(car3_87522, NM(1415), SITE(135974)), NM(2236), SITE(135975))); }) : Value(0.0)); bool same_87528 = (({ Value t217694 = i_87521; equal(t217694, get(self, NM(3234), SITE(135977))); }) && equal(end_87527, get(self, NM(65), SITE(135978))));
(void)({ const Value t217695 = end_87527; set(self, NM(65), t217695, SITE(135979)); t217695; });
(void)({ const Value t217696 = i_87521; set(self, NM(3234), t217696, SITE(135980)); t217696; });
(void)({ const double t217701 = (truthy(({ const Value t217699 = G.FWD_3991; ({ const Value t217700[] = {i_87521}; invoke(t217699, NM(10), SITE(135982), t217700, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t217697 = G.AWD_3992; ({ const Value t217698[] = {i_87521}; invoke(t217697, NM(10), SITE(135981), t217698, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1997), Value(t217701), SITE(135983)); t217701; });
(void)({ const Value t217704 = ({ const Value t217703 = ({ Value t217702 = G.YEAR2_3990; element(t217702, i_87521); }); truthy(t217703) ? t217703 : Value(2010.0); }); set(self, NM(374), t217704, SITE(135984)); t217704; });
(void)({ const Value t217705 = self; invoke(t217705, NM(1617), SITE(135985), nullptr, uint32_t(0)); });
if (!same_87528) {
(void)({ const Value t217706 = self; invoke(t217706, NM(1764), SITE(135986), nullptr, uint32_t(0)); });
}
(void)({ const Value t217707 = null; set(self, NM(3231), t217707, SITE(135987)); t217707; });
return undefined;
}
// dot3 135101
Value f15274(Value m3_89132, Value y_89133, Value c2_89134, Value big3_89135, Value x_89109, double P14_89117, Value FIN_89113, Value end_89112, double W8_89118) { 
double p_89136 = f15271(m3_89132, P14_89117, FIN_89113, end_89112, W8_89118);
(void)({ const Value t222653 = c2_89134; set(x_89109, NM(49), t222653, SITE(140504)); t222653; });
(void)({ const Value t222654 = x_89109; ({ const Value t222655[] = {Value(f15271(Value(0.0), P14_89117, FIN_89113, end_89112, W8_89118)), Value((num(y_89133) - (truthy(big3_89135) ? 0.5 : 0.0))), Value((p_89136 - f15271(Value(0.0), P14_89117, FIN_89113, end_89112, W8_89118))), Value((truthy(big3_89135) ? 3.0 : 2.0))}; invoke(t222654, NM(243), SITE(140505), t222655, uint32_t(4)); }); });
double q2_89137 = (truthy(big3_89135) ? 1.35 : 1.1);
(void)({ const Value t222656 = x_89109; invoke(t222656, NM(141), SITE(140506), nullptr, uint32_t(0)); });
(void)({ const Value t222657 = x_89109; ({ const Value t222658[] = {Value((p_89136 + (6.0 * q2_89137))), add(y_89133, Value(0.7))}; invoke(t222657, NM(148), SITE(140507), t222658, uint32_t(2)); }); });
(void)({ const Value t222659 = x_89109; ({ const Value t222660[] = {Value((p_89136 - (5.0 * q2_89137))), Value((num(add(y_89133, Value(0.7))) - (4.5 * q2_89137)))}; invoke(t222659, NM(147), SITE(140508), t222660, uint32_t(2)); }); });
(void)({ const Value t222661 = x_89109; ({ const Value t222662[] = {Value((p_89136 - (5.0 * q2_89137))), add(add(y_89133, Value(0.7)), Value((4.5 * q2_89137)))}; invoke(t222661, NM(147), SITE(140509), t222662, uint32_t(2)); }); });
(void)({ const Value t222663 = x_89109; invoke(t222663, NM(143), SITE(140510), nullptr, uint32_t(0)); });
return undefined;
}
// function 135138
Value w15279(const Call& c) { (void)c;     Value c2_89154 = c[0]; 
return Value(equal(get(get(c2_89154, NM(1150), SITE(140537)), NM(3346), SITE(140538)), Value(4.0)));
}
// function 135363
Value w15325(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_89217 = c.fn->held_()[0]; const Value cars6_89216 = c.fn->held_()[1];  Value e_89220 = c[0]; 
Value d_89221 = get(e_89220, NM(607), SITE(140733));
if ((({ Value t222897 = get(d_89221, NM(92), SITE(140734)); !equal(t222897, get(self, NM(92), SITE(140735))); }) || ({ Value t222898 = get(d_89221, NM(179), SITE(140736)); !equal(t222898, get(self, NM(179), SITE(140737))); }))) {
return undefined;
}
if (truthy(get(d_89221, NM(838), SITE(140738)))) {
{
(void)({ const Value t222899 = store5_89217; ({ const Value t222900[] = {add(TX(13392), get(d_89221, NM(92), SITE(140739))), made(SHAPE(2124), {get(d_89221, NM(179), SITE(140740)), get(d_89221, NM(1849), SITE(140741))})}; invoke(t222899, NM(162), SITE(140742), t222900, uint32_t(2)); }); });
(void)({ const Value t222901 = null; set(self, NM(768), t222901, SITE(140743)); t222901; });
(void)({ const Value t222902 = get(self, NM(3339), SITE(140744)); invoke(t222902, NM(3361), SITE(140745), nullptr, uint32_t(0)); });
(void)({ const Value t222903 = self; invoke(t222903, NM(3360), SITE(140746), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_89221, NM(1849), SITE(140747)), NM(28), SITE(140748)), SITE(140749)), Value(1.0), 1)) {
{
(void)({ const Value t222904 = get(d_89221, NM(1849), SITE(140750)); set(self, NM(768), t222904, SITE(140751)); t222904; });
(void)({ const Value t222905 = get(self, NM(461), SITE(140752)); ({ const Value t222906[] = {({ const Value t222907 = self; invoke(t222907, NM(910), SITE(140753), nullptr, uint32_t(0)); }), get(element(cars6_89216, get(d_89221, NM(92), SITE(140754))), NM(1849), SITE(140755)), get(d_89221, NM(1849), SITE(140756))}; invoke(t222905, NM(162), SITE(140757), t222906, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 135520
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_89300 = num(c.fn->held_()[0]); const Value inp_89298 = c.fn->held_()[1]; const Value t_89269 = c.fn->held_()[2]; const Value k_89299 = c.fn->held_()[3];   
if ((g_89300 >= 0.0)) {
(void)({ Value t223161 = get(t_89269, NM(2201), SITE(141005)); ({ const double t223160 = num(get(inp_89298, NM(475), SITE(141004))); put(t223161, Value(g_89300), Value(t223160)); t223160; }); });
} else {
(void)({ const double t223162 = num(get(inp_89298, NM(475), SITE(141006))); put(t_89269, k_89299, Value(t223162)); t223162; });
}
(void)({ const Value t223163 = self; invoke(t223163, NM(54), SITE(141007), nullptr, uint32_t(0)); });
return undefined;
}
// function 136638
Value w15465(const Call& c) { (void)c;     Value v_89643 = c[0]; 
(void)({ const Value t224643 = null; set(v_89643, NM(603), t224643, SITE(142474)); t224643; });
return undefined;
}
// function 136959
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value e_89811 = c[0]; 
return Value(({ double t225571 = ({ double t225568 = ({ Value t225566 = ({ const Value t225564[] = {e_89811, TX(13569), TX(1887), TX(7508), TX(13570), TX(13576)}; call(G.at11_4146, undefined, t225564, uint32_t(6)); }); (num(t225566) * (truthy(({ const Value t225565 = get(e_89811, NM(1309), SITE(143062)); truthy(t225565) ? t225565 : Value(less(get(e_89811, NM(83), SITE(143063)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t225568 * num(({ Value t225567 = get(e_89811, NM(300), SITE(143064)); add(t225567, Value((0.9 * num(get(e_89811, NM(3473), SITE(143065)))))); }))); }); (t225571 * num((equal(get(e_89811, NM(355), SITE(143067)), TX(13570)) ? Value(1.0) : ({ const Value t225569 = e_89811; ({ const Value t225570[] = {Value(270.0), Value(95.0)}; invoke(t225569, NM(374), SITE(143066), t225570, uint32_t(2)); }); })))); }));
}
// function 136968
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value e_89819 = c[0]; 
return Value((({ Value t225617 = ({ Value t225614 = ({ const Value t225611 = e_89819; ({ const Value t225612[] = {TX(7673)}; invoke(t225611, NM(6), SITE(143089), t225612, uint32_t(1)); }); }); add(t225614, Value((0.5 * num(({ const Value t225613[] = {e_89819, TX(1969), TX(7725)}; call(G.at11_4146, undefined, t225613, uint32_t(3)); }))))); }); (num(t225617) * num(({ const Value t225615 = e_89819; ({ const Value t225616[] = {Value((-4.0)), Value(1.0)}; invoke(t225615, NM(357), SITE(143090), t225616, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136969
Value w15587(const Call& c) { (void)c;     Value e_89820 = c[0]; 
return Value((({ Value t225625 = ({ Value t225622 = ({ const Value t225618 = e_89820; ({ const Value t225619[] = {TX(175), TX(40)}; invoke(t225618, NM(6), SITE(143091), t225619, uint32_t(2)); }); }); add(t225622, Value((0.5 * num(({ const Value t225620 = e_89820; ({ const Value t225621[] = {Value(500.0)}; invoke(t225620, NM(183), SITE(143092), t225621, uint32_t(1)); }); }))))); }); (num(t225625) * num(({ Value t225624 = ({ Value t225623 = get(e_89820, NM(300), SITE(143093)); add(t225623, get(e_89820, NM(3473), SITE(143094))); }); add(t225624, Value((0.1 * num(get(e_89820, NM(231), SITE(143095)))))); }))); }) * 1.1));
}
// function 136997
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value e_89846 = c[0]; 
return Value((({ double t225807 = ({ Value t225804 = ({ const Value t225801[] = {e_89846, TX(13586), TX(168), TX(13584), TX(2006), TX(13585)}; call(G.at11_4146, undefined, t225801, uint32_t(6)); }); (num(t225804) * num(({ const Value t225802 = e_89846; ({ const Value t225803[] = {Value((-2.0)), Value(3.0)}; invoke(t225802, NM(357), SITE(143179), t225803, uint32_t(2)); }); }))); }); (t225807 * num(({ const Value t225805 = e_89846; ({ const Value t225806[] = {Value(112.0), Value(206.0)}; invoke(t225805, NM(374), SITE(143180), t225806, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137061
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value e_89907 = c[0]; 
return Value(({ double t226282 = ({ double t226279 = ({ double t226278 = ({ double t226275 = ({ Value t226273 = ({ const Value t226269 = e_89907; ({ const Value t226270[] = {Value(195.0), Value(272.0)}; invoke(t226269, NM(374), SITE(143388), t226270, uint32_t(2)); }); }); (num(t226273) * num(({ const Value t226271 = e_89907; ({ const Value t226272[] = {Value(16.0), Value(30.0)}; invoke(t226271, NM(357), SITE(143389), t226272, uint32_t(2)); }); }))); }); (t226275 * num(({ const Value t226274[] = {get(e_89907, NM(84), SITE(143390)), Value(14.0), Value(19.0)}; call(G.up3_4144, undefined, t226274, uint32_t(3)); }))); }); (t226278 * num(({ const Value t226276 = e_89907; ({ const Value t226277[] = {TX(1781), TX(13553)}; invoke(t226276, NM(6), SITE(143391), t226277, uint32_t(2)); }); }))); }); (t226279 * double(less(get(e_89907, NM(167), SITE(143392)), Value(2200.0), 0))); }); (t226282 * (0.4 + (0.6 * num(({ const Value t226280 = e_89907; ({ const Value t226281[] = {Value(37.0)}; invoke(t226280, NM(24), SITE(143393), t226281, uint32_t(1)); }); }))))); }));
}
// eve5 137072
Value w15685(const Call& c) { (void)c;     Value e_89920 = c[0]; 
return Value(({ Value t226332 = ({ Value t226331 = get(e_89920, NM(3473), SITE(143421)); add(t226331, get(e_89920, NM(300), SITE(143422))); }); (num(t226332) * double((less(get(e_89920, NM(82), SITE(143423)), Value(4.0), 1) || less(get(e_89920, NM(82), SITE(143424)), Value(1.0), 0)))); }));
}
// function 137227
Value w15778(const Call& c) { (void)c;     Value e_90019 = c[0]; 
return Value((({ Value t226853 = ({ Value t226849 = ({ Value t226848 = get(e_90019, NM(300), SITE(143680)); add(t226848, Value((0.9 * num(get(e_90019, NM(3473), SITE(143681)))))); }); add(t226849, Value((0.5 * num(get(e_90019, NM(3472), SITE(143682)))))); }); (num(t226853) * num(({ const Value t226852 = ({ const Value t226850 = e_90019; ({ const Value t226851[] = {TX(79), TX(1728), TX(7512), TX(192)}; invoke(t226850, NM(6), SITE(143683), t226851, uint32_t(4)); }); }); truthy(t226852) ? t226852 : Value(0.2); }))); }) * 1.2));
}
// function 137518
Value w15883(const Call& c) { (void)c;     Value r_90185 = c[0]; 
return get(element(get(r_90185, NM(2101), SITE(144359)), 7.0), NM(1841), SITE(144360));
}
// function 137598
Value w15898(const Call& c) { (void)c;     Value p_90237 = c[0]; Value q2_90238 = c[1]; 
return Value(({ Value t228032 = element(q2_90238, 0.0); (num(t228032) - num(element(p_90237, 0.0))); }));
}
// ring 138759
Value w16024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90728 = c[0]; Value E2_90729 = c[1]; 
Value R3_90730 = get(c2_90728, NM(3555), SITE(146377)); double n3_90731 = std::ceil((num(R3_90730) * Jmin(3.4, num(({ Value t229863 = get(E2_90729, NM(514), SITE(146378)); add(t229863, Value((num(({ const Value t229862 = ({ Value t229858; t229858 = ({ const Value t229861 = ({ const Value t229859 = get(E2_90729, NM(513), SITE(146379)); ({ const Value t229860[] = {Value((-1.0))}; invoke(t229859, NM(6), SITE(146380), t229860, uint32_t(1)); }); }); if (t229861.none()) goto L229857; element(t229861, 0.0); }); L229857: t229858; }); truthy(t229862) ? t229862 : Value(0.0); })) * 0.55))); }))))); Value G15_90732 = ({ const Value t229864[] = {Value(n3_90731)}; construct(global(NM(490), SITE(146381)), t229864, uint32_t(1)); }); Value A3_90733 = ({ const Value t229865[] = {Value((double(i32(n3_90731) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(490), SITE(146382)), t229865, uint32_t(1)); }); Value b_90734 = ({ const Value t229866 = c2_90728; ({ const Value t229867[] = {Value(2.0), Value(n3_90731), R3_90730}; invoke(t229866, NM(3556), SITE(146383), t229867, uint32_t(3)); }); });
double sum5_90735 = 0.0;

(void)({ double t229869 = ({ double t229868 = (truthy(lengthOf(get(E2_90729, NM(513), SITE(146384)), SITE(146385))) ? 0.28 : 1.0); (t229868 * std::exp((((-6.9) * 0.012) / num(get(E2_90729, NM(514), SITE(146386)))))); }); f16025(Value(0.012), n3_90731, Value(t229869), (num(get(E2_90729, NM(514), SITE(146387))) / 6.9), 0.0, R3_90730, n3_90731, G15_90732); });
for (Walk t229870(get(E2_90729, NM(513), SITE(146388))); t229870.next();) { const Value t229871 = listOf(t229870.now()); Value at14_90748 = element(t229871, 0.0); Value k2_90749 = element(t229871, 1.0);
(void)({ double t229872 = (0.6 * num(R3_90730)); f16025(at14_90748, t229872, k2_90749, 0.05, (0.012 * num(R3_90730)), R3_90730, n3_90731, G15_90732); });
}
{ double i_90750 = 0.0;
for (; ({ double t229874 = i_90750; less(Value(t229874), lengthOf(A3_90733, SITE(146389)), 0); }); (i_90750 = (i_90750 + 1.0))) {
(void)({ double t229877 = i_90750; ({ const double t229876 = (1.0 - std::exp((({ double t229875 = ((-6.283) * num(get(E2_90729, NM(1482), SITE(146390)))); (t229875 * (1.0 - (((0.55 * i_90750) * 64.0) / n3_90731))); }) / num(R3_90730)))); put(A3_90733, Value(t229877), Value(t229876)); t229876; }); });
} }
{ double ch2_90751 = 0.0;
for (; (ch2_90751 < 2.0); (ch2_90751 = (ch2_90751 + 1.0))) {
{
Value x_90752 = ({ const Value t229879 = b_90734; ({ const Value t229880[] = {Value(ch2_90751)}; invoke(t229879, NM(3557), SITE(146391), t229880, uint32_t(1)); }); });
double y_90753 = 0.0; double z_90754 = 0.0; double r_90755 = double(i32((7919.0 * (ch2_90751 + 1.0))) | i32(0.0));
{ double i_90756 = 0.0;
for (; (i_90756 < n3_90731); (i_90756 = (i_90756 + 1.0))) {
{
(void)(r_90755 = double(i32((Jimul(r_90755, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_90757 = element(A3_90733, double(i32(i_90756) >> (u32(6.0) & 31)));
(void)(y_90753 = ({ double t229883 = y_90753; (t229883 + (num(a2_90757) * ({ double t229882 = (r_90755 / 2147483648.0); (t229882 - y_90753); }))); }));
(void)(z_90754 = ({ double t229885 = z_90754; (t229885 + (num(a2_90757) * ({ double t229884 = y_90753; (t229884 - z_90754); }))); }));
double v_90758 = ({ double t229886 = z_90754; (t229886 * num(element(G15_90732, i_90756))); });
(void)({ const double t229887 = v_90758; put(x_90752, Value(i_90756), Value(t229887)); t229887; });
(void)(sum5_90735 = (sum5_90735 + (v_90758 * v_90758)));
}
} }
}
} }
double k_90737 = (1.0 / std::sqrt((sum5_90735 / 2.0)));
{ double ch2_90759 = 0.0;
for (; (ch2_90759 < 2.0); (ch2_90759 = (ch2_90759 + 1.0))) {
{
Value x_90760 = ({ const Value t229889 = b_90734; ({ const Value t229890[] = {Value(ch2_90759)}; invoke(t229889, NM(3557), SITE(146392), t229890, uint32_t(1)); }); });
{ double i_90761 = 0.0;
for (; (i_90761 < n3_90731); (i_90761 = (i_90761 + 1.0))) {
(void)({ const Value t229892 = x_90760; const Value t229893 = Value(i_90761); const Value t229894 = element(t229892, t229893); const double t229895 = (num(t229894) * k_90737); put(t229892, t229893, Value(t229895)); t229895; });
} }
}
} }
return b_90734;
}
// function 139160
Value w16064(const Call& c) { (void)c;   const Value r_90927 = c.fn->held_()[0];  Value k_90934 = c[0]; 
return element(r_90927, k_90934);
}
// has 139425
Value w16103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91070 = c[0]; 
return ({ const Value t230768 = ({ const Value t230766 = global(NM(2), SITE(147182)); ({ const Value t230767[] = {get(self, NM(150), SITE(147183))}; invoke(t230766, NM(1277), SITE(147184), t230767, uint32_t(1)); }); }); ({ const Value t230769[] = {Value(function(w16104, "", 1, {g_91070}, 2))}; invoke(t230768, NM(8), SITE(147185), t230769, uint32_t(1)); }); });
}
// function 140201
Value w16185(const Call& c) { (void)c;     Value q2_91430 = c[0]; 
return Value(less(element(q2_91430, 0.0), Value(300.0), 1));
}
// outside 142066
Value w16358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_92320 = ({ const Value t234321 = get(self, NM(101), SITE(150457)); !truthy(t234321) ? t234321 : get(({ const Value t234320[] = {get(self, NM(101), SITE(150458))}; call(G.liveOf_1580, undefined, t234320, uint32_t(1)); }), NM(560), SITE(150459)); });
return ({ const bool t234324 = !!truthy(T4_92320); !t234324 ? Value(t234324) : ({ const Value t234323 = ({ const Value t234322 = get(T4_92320, NM(37), SITE(150460)); truthy(t234322) ? t234322 : Value(less(get(T4_92320, NM(898), SITE(150461)), Value(0.0), 1)); }); truthy(t234323) ? t234323 : get(T4_92320, NM(1696), SITE(150462)); }); });
}
// walk 142095
Value w16363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92328 = c[0]; 
if (truthy(({ const bool t234342 = !truthy(get(self, NM(2277), SITE(150489))); t234342 ? Value(t234342) : get(self, NM(904), SITE(150490)); }))) {
return Value(false);
}
return ({ const Value t234343 = get(self, NM(852), SITE(150491)); ({ const Value t234344[] = {kind3_92328}; invoke(t234343, NM(3194), SITE(150492), t234344, uint32_t(1)); }); });
}
// function 142257
Value w16373(const Call& c) { (void)c;   const Value o_92386 = c.fn->held_()[0];  Value q3_92387 = c[0]; Value i2_92388 = c[1]; 
return Value((std::fabs((num(q3_92387) - num(({ const Value t234645 = element(o_92386, i2_92388); !t234645.none() ? t234645 : Value((-1.0)); })))) > 0.004));
}
// shine 142383
Value w16386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(226), SITE(151140))) ? (less(get(get(self, NM(226), SITE(151135)), NM(429), SITE(151136)), Value(0.3), 1) || less(get(get(self, NM(226), SITE(151137)), NM(407), SITE(151138)), Value(0.05), 1)) : !!truthy(get(self, NM(189), SITE(151139)))));
}
// floor 142445
Value w16396(const Call& c) { (void)c;   const Value f3_92484 = c.fn->held_()[0];   
return Value((truthy(get(f3_92484, NM(1899), SITE(151558))) ? 0.797 : 0.715));
}
// plus 144060
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value v_92901 = c[0]; 
return ({ Value t236068 = (less(v_92901, Value(0.0), 1) ? TX(4436) : TX(26)); add(t236068, ({ const Value t236067[] = {v_92901}; call(G.money_4333, undefined, t236067, uint32_t(1)); })); });
}
// function 144530
Value w16617(const Call& c) { (void)c;     Value x_93056 = c[0]; 
return Value(!equal(x_93056, TX(43)));
}
// ok 144686
Value w16666(const Call& c) { (void)c;     Value s2_93106 = c[0]; 
return Value(less(get(s2_93106, NM(1826), SITE(152579)), Value(2.0), 1));
}
// foeOf 145676
Value w16824(const Call& c) { Globals& G = *now_; (void)c;     Value x_93443 = c[0]; 
Value l_93444 = ({ const Value t237727 = G.GROUPC_4516; ({ const Value t237728[] = {Value(function(w16825, "", 1, {}, 2))}; invoke(t237727, NM(4), SITE(153561), t237728, uint32_t(1)); }); }); Value n3_93445 = ({ const Value t237729 = l_93444; ({ const Value t237730[] = {x_93443}; invoke(t237729, NM(334), SITE(153562), t237730, uint32_t(1)); }); });
return ((less(n3_93445, Value(0.0), 3) && less(lengthOf(l_93444, SITE(153564)), Value(1.0), 1)) ? element(l_93444, ({ Value t237731 = add(n3_93445, Value(1.0)); Jmod(num(t237731), num(lengthOf(l_93444, SITE(153563)))); })) : element(G.SHOWPAIR_4515, x_93443));
}
// RANK 146587
Value w16853(const Call& c) { (void)c;     Value q2_93510 = c[0]; 
return (truthy(get(q2_93510, NM(1430), SITE(153685))) ? Value(3.0) : (equal(get(q2_93510, NM(179), SITE(153684)), TX(3011)) ? Value(12.0) : (truthy(get(q2_93510, NM(201), SITE(153683))) ? Value(9.0) : ({ const Value t237850 = ({ Value t237849 = made(SHAPE(2325), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t237849, get(q2_93510, NM(9), SITE(153682))); }); !t237850.none() ? t237850 : Value(0.0); }))));
}
// function 146718
Value w16893(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93595 = c.fn->held_()[0];  Value q2_93606 = c[0]; 
return Value(Jpow((num(q2_93606) - ({ Value t238308 = ({ const Value t238307[] = {l_93595}; call(G.sum3_4332, undefined, t238307, uint32_t(1)); }); (num(t238308) / num(lengthOf(l_93595, SITE(154235)))); })), 2.0));
}
// function 146746
Value w16915(const Call& c) { (void)c;   const Value p_93643 = c.fn->held_()[0];  const Value t238473 = listOf(c[0]); Value k_93646 = element(t238473, 0.0); Value n3_93647 = element(t238473, 1.0); 
return listed({n3_93647, ({ const Value t238474 = get(p_93643, NM(1828), SITE(154368)); ({ const Value t238475[] = {k_93646}; invoke(t238474, NM(249), SITE(154369), t238475, uint32_t(1)); }); })});
}
// function 146751
Value w16926(const Call& c) { (void)c;     Value x_93664 = c[0]; Value y_93665 = c[1]; 
return Value(({ double t238522 = f4664(y_93665); (t238522 - f4664(x_93664)); }));
}
// function 146842
Value w16998(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 146853
Value w17004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_93795 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_93796 = c[0]; 
(void)({ const Value t239105 = app_93796; set(self, NM(3339), t239105, SITE(155014)); t239105; });
(void)({ const Value t239106 = self; set(_Runs_93795->v, NM(919), t239106, SITE(155015)); t239106; });
(void)({ const Value t239107[] = {Value(function(w17005, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2231), SITE(155016)), undefined, t239107, uint32_t(2)); });
return self;
}
// function 146932
Value w17018(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_93828 = c.fn->held_()[0];  Value l_93834 = c[0]; 
return Value(({ Value t239230 = ({ const Value t239229[] = {get(l_93834, NM(1), SITE(155178))}; call(G.landOf3_4461, undefined, t239229, uint32_t(1)); }); equal(t239230, get(more7_93828, NM(63), SITE(155179))); }));
}
// tune 147062
Value w17032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_93877 = c[0]; 
Value r_93878 = get(get(get(self, NM(3339), SITE(155428)), NM(575), SITE(155429)), NM(2191), SITE(155430)); Value c2_93879 = get(r_93878, NM(910), SITE(155431)); Value s2_93880 = ({ const Value t239412 = get(c2_93879, NM(162), SITE(155432)); truthy(t239412) ? t239412 : Value(object()); }); Value x_93881 = get(c2_93879, NM(2018), SITE(155433));
return ({ Obj* t239413 = object(7); copyInto(t239413, fresh4_93877); t239413->put(NM(1840), ({ const Value t239414 = get(s2_93880, NM(1840), SITE(155434)); !t239414.none() ? t239414 : Value(1.0); })); t239413->put(NM(1953), ({ const Value t239415 = get(s2_93880, NM(1953), SITE(155435)); !t239415.none() ? t239415 : Value(0.0); })); t239413->put(NM(2034), element(get(x_93881, NM(2034), SITE(155436)), 0.0)); t239413->put(NM(727), get(c2_93879, NM(727), SITE(155437))); t239413->put(NM(271), get(c2_93879, NM(271), SITE(155438))); copyInto(t239413, (truthy(({ const Value t239418 = get(r_93878, NM(391), SITE(155440)); !truthy(t239418) ? t239418 : Value(!truthy(get(r_93878, NM(1892), SITE(155441)))); })) ? made(SHAPE(2274), {({ const Value t239416 = self; ({ const Value t239417[] = {r_93878}; invoke(t239416, NM(420), SITE(155439), t239417, uint32_t(1)); }); })}) : Value(object()))); Value{t239413}; });
}
// honk 147077
Value w17035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93885 = c[0]; 
const Value t239424 = get(self, NM(3339), SITE(155464)); needObject(t239424); Value host4_93886 = get(t239424, NM(2086), SITE(155465)); Value S37_93887 = get(t239424, NM(575), SITE(155466));
if ((!truthy(n3_93885) && !truthy(get(self, NM(3712), SITE(155467))))) {
return undefined;
}
(void)({ const Value t239425[] = {get(self, NM(3713), SITE(155469))}; call(global(NM(1195), SITE(155468)), undefined, t239425, uint32_t(1)); });
if (truthy(n3_93885)) {
{
(void)({ const Value t239427 = ({ const Value t239426 = global(NM(1009), SITE(155470)); invoke(t239426, NM(919), SITE(155471), nullptr, uint32_t(0)); }); set(self, NM(3712), t239427, SITE(155472)); t239427; });
(void)f17036(76.0, n3_93885, host4_93886);
(void)f17036(75.0, Value(1.0), host4_93886);
}
} else {
if (truthy(get(self, NM(3712), SITE(155473)))) {
{
double t_93891 = ({ Value t239429 = add(get(self, NM(3712), SITE(155474)), Value(450.0)); (num(t239429) - num(({ const Value t239428 = global(NM(1009), SITE(155475)); invoke(t239428, NM(919), SITE(155476), nullptr, uint32_t(0)); }))); });
if ((t_93891 > 0.0)) {
{
(void)({ const Value t239431 = ({ const Value t239430[] = {Value(function(w17037, "", 0, {self}, 2)), Value(t_93891)}; call(global(NM(1011), SITE(155477)), undefined, t239430, uint32_t(2)); }); set(self, NM(3713), t239431, SITE(155478)); t239431; });
return undefined;
}
}
(void)({ const double t239432 = 0.0; set(self, NM(3712), Value(t239432), SITE(155479)); t239432; });
(void)f17036(75.0, Value(0.0), host4_93886);
(void)({ const Value t239434 = ({ const Value t239433[] = {Value(function(w17038, "", 0, {S37_93887, host4_93886}, 2)), Value(900.0)}; call(global(NM(1011), SITE(155480)), undefined, t239433, uint32_t(2)); }); set(self, NM(3713), t239434, SITE(155481)); t239434; });
}
}
}
return undefined;
}
// function 147725
Value w17082(const Call& c) { (void)c;   const Value on13_93977 = c.fn->held_()[0]; const Value n3_93980 = c.fn->held_()[1];  Value p_93981 = c[0]; 
Value u_93982 = element(on13_93977, n3_93980);
for (Walk t239648(listed({Value((-0.5)), Value(0.5)})); t239648.next();) { Value a2_93983 = t239648.now();
(void)({ const Value t239649 = p_93981; ({ const Value t239650[] = {listed({listed({a2_93983, Value(0.09)}), listed({a2_93983, Value(0.5)})}), TX(1618), Value(0.012)}; invoke(t239649, NM(168), SITE(155767), t239650, uint32_t(3)); }); });
}
(void)({ const Value t239651 = p_93981; ({ const Value t239652[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14648), Value(1.0)}; invoke(t239651, NM(108), SITE(155768), t239652, uint32_t(6)); }); });
(void)({ const Value t239653 = p_93981; ({ const Value t239654[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_93982, Value(0.5), 1) ? TX(14649) : TX(14650))}; invoke(t239653, NM(108), SITE(155769), t239654, uint32_t(5)); }); });
if (less(u_93982, Value(0.06), 1)) {
{
(void)({ const Value t239655 = p_93981; ({ const Value t239656[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_93982))), Value(0.55)}; invoke(t239655, NM(288), SITE(155770), t239656, uint32_t(6)); }); });
(void)({ const Value t239657 = p_93981; ({ const Value t239658[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_93982))), Value(1.5)}; invoke(t239657, NM(288), SITE(155771), t239658, uint32_t(6)); }); });
}
}
return undefined;
}
// drawing 148308
Value w17168(const Call& c) { (void)c;     Value p_94232 = c[0]; Value t240302 = c[1]; if (t240302.undef()) t240302 = Value(0.0); Value askew_94233 = t240302; 
return ({ const Value t240303 = p_94232; ({ const Value t240304[] = {Value(0.21), Value(0.3), Value(function(w17169, "", 1, {}, 2)), askew_94233}; invoke(t240303, NM(410), SITE(156442), t240304, uint32_t(4)); }); });
}
// do 148371
Value w17181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_94265 = c[0]; Value s2_94266 = c[1]; Value t240353 = c[2]; if (t240353.undef()) t240353 = Value(object()); Value o_94267 = t240353; 
(void)({ const Value t240354 = get(self, NM(117), SITE(156469)); ({ const Value t240355[] = {listed({get(self, NM(104), SITE(156470)), get(self, NM(0), SITE(156471)), pose3_94265, ({ Obj* t240356 = object(2); t240356->put(NM(96), get(self, NM(96), SITE(156472))); copyInto(t240356, o_94267); Value{t240356}; })})}; invoke(t240354, NM(5), SITE(156473), t240355, uint32_t(1)); }); });
(void)({ const Value t240357 = self; const Value t240359 = get(t240357, NM(104), SITE(156474)); const Value t240360 = add(t240359, s2_94266); set(t240357, NM(104), t240360, SITE(156475)); t240360; });
return self;
}
// plan 148432
Value w17212(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6324;
}
// function 149213
Value w17295(const Call& c) { (void)c;     Value c2_94490 = c[0]; 
Value q2_94491 = get(get(get(c2_94490, NM(614), SITE(156848)), NM(6), SITE(156849)), NM(3733), SITE(156850));
if (less(({ const Value t240958 = get(get(c2_94490, NM(64), SITE(156851)), NM(2974), SITE(156852)); !t240958.none() ? t240958 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t240959 = get(c2_94490, NM(584), SITE(156853)); ({ const Value t240960[] = {({ const Value t240961 = c2_94490; ({ const Value t240962[] = {Value((num(get(q2_94491, NM(0), SITE(156854))) - 0.01))}; invoke(t240961, NM(90), SITE(156855), t240962, uint32_t(1)); }); }), Value(({ Value t240963 = get(get(c2_94490, NM(2101), SITE(156856)), NM(67), SITE(156857)); (num(t240963) - (0.735 * num(get(get(c2_94490, NM(2101), SITE(156858)), NM(117), SITE(156859))))); })), Value(function(w17296, "", 1, {c2_94490}, 2))}; invoke(t240959, NM(6), SITE(156860), t240960, uint32_t(3)); }); });
return undefined;
}
// function 149503
Value w17345(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94643 = c[0]; 
(void)({ const Value t241252 = p2_94643; ({ const Value t241253[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4647}; invoke(t241252, NM(94), SITE(157102), t241253, uint32_t(4)); }); });
(void)({ const Value t241254 = p2_94643; ({ const Value t241255[] = {Value(0.0), Value(0.0), Value(0.02), TX(4008), Value(0.0)}; invoke(t241254, NM(94), SITE(157103), t241255, uint32_t(5)); }); });
(void)({ const Value t241256 = p2_94643; ({ const Value t241257[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4647, Value(0.005)}; invoke(t241256, NM(168), SITE(157104), t241257, uint32_t(3)); }); });
return undefined;
}
// function 149618
Value w17383(const Call& c) { (void)c;     Value c2_94723 = c[0]; 
return Value((less(get(c2_94723, NM(82), SITE(157303)), Value(1.0), 3) && less(get(c2_94723, NM(82), SITE(157304)), Value(4.0), 0)));
}
// has 149644
Value w17403(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4737;
}
// css10 149683
Value w17433(const Call& c) { (void)c;     Value c2_94732 = c[0]; Value t241547 = c[1]; if (t241547.undef()) t241547 = Value(1.0); Value a2_94733 = t241547; 
return glue({TX(75), element(c2_94732, 0.0), TX(25), element(c2_94732, 1.0), TX(25), element(c2_94732, 2.0), TX(25), a2_94733, TX(76)});
}
// function 154556
Value w18025(const Call& c) { (void)c;   const Value V3_96275 = c.fn->held_()[0];  Value q2_96283 = c[0]; 
return Value(((less(({ Value t245925 = get(q2_96283, NM(0), SITE(160734)); add(t245925, get(q2_96283, NM(30), SITE(160735))); }), Value(0.0), 1) && ({ Value t245926 = get(q2_96283, NM(0), SITE(160736)); less(t245926, get(V3_96275, NM(30), SITE(160737)), 0); })) && less(({ Value t245927 = get(q2_96283, NM(33), SITE(160738)); add(t245927, get(q2_96283, NM(167), SITE(160739))); }), Value(0.0), 1)));
}
// function 154572
Value w18028(const Call& c) { (void)c;   const double m3_96286 = num(c.fn->held_()[0]);  Value q2_96291 = c[0]; 
return Value(less(element(q2_96291, 2.0), Value(m3_96286), 0));
}
// answer 154598
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96302 = c[0]; 
Value t_96303 = get(self, NM(1307), SITE(160805)); Value S37_96304 = Value(function(w18034, "S37", 1, {self}, 2));
(void)({ const Value t245993 = made(SHAPE(2502), {get(self, NM(104), SITE(160806)), add(({ const Value t245992 = ({ Value t245990; t245990 = ({ const Value t245991 = element(t_96303, id_96302); if (t245991.none()) goto L245989; get(t245991, NM(97), SITE(160807)); }); L245989: t245990; }); truthy(t245992) ? t245992 : Value(0.0); }), Value(1.0))}); put(t_96303, id_96302, t245993); t245993; });
if (truthy(({ Value t245995; t245995 = ({ const Value t245997 = ({ Value t245996 = G.PLACE4_4814; element(t245996, get(self, NM(398), SITE(160808))); }); if (t245997.none()) goto L245994; const Value t245998 = get(t245997, NM(1827), SITE(160809)); if (t245998.none()) goto L245994; ({ const Value t245999[] = {self, id_96302, get(element(t_96303, id_96302), NM(97), SITE(160810)), S37_96304}; call(t245998, t245997, t245999, uint32_t(4)); }); }); L245994: t245995; }))) {
return undefined;
}
if ((equal(id_96302, TX(3541)) || equal(id_96302, TX(502)))) {
{
(void)({ const Value t246000[] = {TX(6259)}; call(S37_96304, undefined, t246000, uint32_t(1)); });
if ((equal(get(element(t_96303, id_96302), NM(97), SITE(160811)), Value(3.0)) && !truthy(get(self, NM(1939), SITE(160812))))) {
(void)({ const Value t246001 = self; ({ const Value t246002[] = {TX(2730), TX(15180), Value(0.6)}; invoke(t246001, NM(3742), SITE(160813), t246002, uint32_t(3)); }); });
}
}
}
if (equal(id_96302, TX(900))) {
(void)({ const Value t246003[] = {TX(6273)}; call(S37_96304, undefined, t246003, uint32_t(1)); });
}
if (equal(id_96302, TX(3526))) {
(void)({ const Value t246004[] = {TX(1057)}; call(S37_96304, undefined, t246004, uint32_t(1)); });
}
if (equal(id_96302, TX(3537))) {
{
(void)({ const Value t246005[] = {TX(3682), Value((-6.0))}; call(S37_96304, undefined, t246005, uint32_t(2)); });
(void)({ const Value t246006[] = {TX(15129), Value(0.0), Value(function(w18036, "", 0, {}, 2))}; call(S37_96304, undefined, t246006, uint32_t(3)); });
}
}
if (truthy(({ const Value t246009 = ({ const Value t246007 = id_96302; ({ const Value t246008[] = {TX(2098)}; invoke(t246007, NM(331), SITE(160814), t246008, uint32_t(1)); }); }); truthy(t246009) ? t246009 : Value(equal(id_96302, TX(15178))); }))) {
(void)({ const Value t246010[] = {TX(290)}; call(S37_96304, undefined, t246010, uint32_t(1)); });
}
return undefined;
}
// function 155736
Value w18232(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_96847 = c.fn->held_()[0];  Value id_96854 = c[0]; 
(void)({ Value t247480 = get(self, NM(1991), SITE(162176)); ({ const Value t247479 = ({ const Value t247478 = ({ Value t247476; t247476 = ({ const Value t247477 = element(G.BY_4852, id_96854); if (t247477.none()) goto L247475; element(t247477, 3.0); }); L247475: t247476; }); truthy(t247478) ? t247478 : TX(26); }); set(t247480, NM(2205), t247479, SITE(162177)); t247479; }); });
(void)({ Value t247482; t247482 = ({ const Value t247483 = app_96847; const Value t247484 = get(t247483, NM(2225), SITE(162178)); if (t247484.none()) goto L247481; ({ const Value t247485[] = {get(self, NM(489), SITE(162179)), id_96854}; call(t247484, t247483, t247485, uint32_t(2)); }); }); L247481: t247482; });
return undefined;
}
// light 156157
Value w18288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97089 = c[0]; 
return Value(({ Value t248060 = ({ const Value t248059[] = {get(c2_97089, NM(104), SITE(162491)), Value(0.12), Value(0.3)}; call(G.st_4971, undefined, t248059, uint32_t(3)); }); (num(t248060) * (1.0 - (0.05 * (truthy(get(c2_97089, NM(3807), SITE(162492))) ? 1.0 : 0.0)))); }));
}
// function 156345
Value w18324(const Call& c) { (void)c;   const double o_97247 = num(c.fn->held_()[0]);  Value h4_97249 = c[0]; 
return ({ const Value t248407 = add(TX(33), ({ const Value t248405 = Value(double(i32((num(({ const Value t248404[] = {h4_97249, Value(16.0)}; call(global(NM(1087), SITE(162691)), undefined, t248404, uint32_t(2)); })) * o_97247)) | i32(0.0))); ({ const Value t248406[] = {Value(16.0)}; invoke(t248405, NM(966), SITE(162692), t248406, uint32_t(1)); }); })); ({ const Value t248408[] = {Value((-2.0))}; invoke(t248407, NM(197), SITE(162693), t248408, uint32_t(1)); }); });
}
// frame 156767
Value w18376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97394 = c[0]; 
if (truthy(({ const Value t248971 = ({ const bool t248966 = !truthy(get(get(self, NM(212), SITE(163121)), NM(1781), SITE(163122))); t248966 ? Value(t248966) : get(global(NM(31), SITE(163123)), NM(931), SITE(163124)); }); truthy(t248971) ? t248971 : ({ Value t248968; t248968 = ({ const Value t248969 = get(self, NM(3339), SITE(163125)); const Value t248970 = get(t248969, NM(2682), SITE(163126)); if (t248970.none()) goto L248967; call(t248970, t248969, nullptr, uint32_t(0)); }); L248967: t248968; }); }))) {
return undefined;
}
Value w_97395 = get(get(self, NM(110), SITE(163127)), NM(3328), SITE(163128)); Value h4_97396 = get(get(self, NM(110), SITE(163129)), NM(3370), SITE(163130));
if (((!truthy(w_97395) || !truthy(h4_97396)) || !truthy(get(self, NM(766), SITE(163131))))) {
return undefined;
}
if (((!equal(w_97395, get(self, NM(30), SITE(163132))) || !equal(h4_97396, get(self, NM(167), SITE(163133)))) || ({ Value t248972 = get(self, NM(2341), SITE(163134)); !equal(t248972, global(NM(1093), SITE(163135))); }))) {
{
(void)({ const Value t248973 = self; ({ const Value t248974[] = {w_97395, h4_97396}; invoke(t248973, NM(3644), SITE(163136), t248974, uint32_t(2)); }); });
(void)({ const bool t248975 = true; set(self, NM(1254), Value(t248975), SITE(163137)); t248975; });
}
}
if (({ Value t248980 = get(self, NM(421), SITE(163138)); !equal(t248980, Value(!!truthy(({ Value t248977; t248977 = get(({ const Value t248978 = get(self, NM(3339), SITE(163139)); const Value t248979 = get(t248978, NM(3812), SITE(163140)); if (t248979.none()) goto L248976; call(t248979, t248978, nullptr, uint32_t(0)); }), NM(421), SITE(163141)); L248976: t248977; })))); })) {
(void)({ const Value t248981 = self; invoke(t248981, NM(1880), SITE(163142), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(502), SITE(163143)))) {
{
if (truthy(({ const Value t248984 = get(self, NM(81), SITE(163144)); !truthy(t248984) ? t248984 : Value(({ Value t248983 = get(self, NM(104), SITE(163145)); less(t248983, ({ Value t248982 = G.END_5033; element(t248982, get(self, NM(81), SITE(163146))); }), 0); })); }))) {
(void)({ const Value t248985 = self; invoke(t248985, NM(1617), SITE(163147), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1842), SITE(163148)))) {
(void)({ const Value t248986 = self; invoke(t248986, NM(1817), SITE(163149), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1254), SITE(163150)))) {
return undefined;
}
(void)({ const bool t248987 = false; set(self, NM(1254), Value(t248987), SITE(163151)); t248987; });
(void)({ const Value t248988 = self; invoke(t248988, NM(3131), SITE(163152), nullptr, uint32_t(0)); });
(void)({ const Value t248989 = self; invoke(t248989, NM(279), SITE(163153), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t248991 = self; Value t248990 = get(t248991, NM(83), SITE(163154)); if (!truthy(t248990)) { t248990 = ({ Value t248993; t248993 = ({ const Value t248994 = get(self, NM(3339), SITE(163156)); const Value t248995 = get(t248994, NM(3813), SITE(163157)); if (t248995.none()) goto L248992; ({ const Value t248996[] = {TX(6474), Value((-45.0))}; call(t248995, t248994, t248996, uint32_t(2)); }); }); L248992: t248993; }); set(t248991, NM(83), t248990, SITE(163155)); } t248990; });
(void)({ Value t248998; t248998 = ({ const Value t248999 = get(get(self, NM(3339), SITE(163158)), NM(882), SITE(163159)); if (t248999.none()) goto L248997; ({ const Value t249000[] = {TX(2693), G.HEARD_5038}; invoke(t248999, NM(350), SITE(163160), t249000, uint32_t(2)); }); }); L248997: t248998; });
(void)({ Value t249002; t249002 = ({ const Value t249003 = get(get(self, NM(3339), SITE(163161)), NM(882), SITE(163162)); if (t249003.none()) goto L249001; ({ const Value t249004[] = {Value(array())}; invoke(t249003, NM(2306), SITE(163163), t249004, uint32_t(1)); }); }); L249001: t249002; });
Value wait_97397 = ({ const Value t249006 = add(({ const Value t249005 = get(self, NM(835), SITE(163164)); truthy(t249005) ? t249005 : Value(0.0); }), dt_97394); set(self, NM(835), t249006, SITE(163165)); t249006; });
if (less(wait_97397, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t249007 = 0.0; set(self, NM(835), Value(t249007), SITE(163166)); t249007; });
(void)({ const Value t249008 = self; ({ const Value t249009[] = {Value(Jmin(num(wait_97397), 0.1))}; invoke(t249008, NM(376), SITE(163167), t249009, uint32_t(1)); }); });
(void)({ const Value t249010 = self; invoke(t249010, NM(279), SITE(163168), nullptr, uint32_t(0)); });
return undefined;
}
// lay 157308
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97703 = c[0]; Value z_97704 = c[1]; Value f3_97705 = c[2]; Value t249824 = c[3]; if (t249824.undef()) t249824 = Value(0.0); Value dx_97706 = t249824; Value t249825 = c[4]; if (t249825.undef()) t249825 = Value(0.0); Value dy_97707 = t249825; 
const Value t249826 = self; needObject(t249826); Value x_97708 = get(t249826, NM(0), SITE(163956)); Value L2_97709 = get(t249826, NM(154), SITE(163957)); Value k_97710 = get(L2_97709, NM(117), SITE(163958)); Value cx_97711 = add((equal(Value(kindOf(n3_97703)), TX(1736)) ? element(get(L2_97709, NM(1039), SITE(163959)), n3_97703) : element(n3_97703, 0.0)), dx_97706); Value cy_97712 = add((equal(Value(kindOf(n3_97703)), TX(1736)) ? get(L2_97709, NM(1038), SITE(163960)) : element(n3_97703, 1.0)), dy_97707); double sh3_97713 = ({ double t249829 = ({ double t249828 = ({ double t249827 = G.F5_5028; (t249827 * ((num(get(self, NM(30), SITE(163961))) / 2.0) - num(cx_97711))); }); (t249828 / Jmax(60.0, (num(cy_97712) - num(get(L2_97709, NM(2440), SITE(163962)))))); }); (t249829 * num(get(L2_97709, NM(620), SITE(163963)))); });
(void)({ const Value t249830 = x_97708; invoke(t249830, NM(54), SITE(163964), nullptr, uint32_t(0)); });
(void)({ const Value t249831 = x_97708; ({ const Value t249832[] = {k_97710, Value(0.0), Value((num(k_97710) * sh3_97713)), Value(({ double t249833 = (-num(k_97710)); (t249833 * G.F5_5028); })), cx_97711, Value((num(cy_97712) - ({ double t249834 = (num(z_97704) * num(k_97710)); (t249834 * G.UP2_5029); })))}; invoke(t249831, NM(1477), SITE(163965), t249832, uint32_t(6)); }); });
(void)({ const Value t249836 = ({ const Value t249835 = TX(72); set(x_97708, NM(139), t249835, SITE(163966)); t249835; }); set(x_97708, NM(138), t249836, SITE(163967)); t249836; });
(void)({ const Value t249837[] = {({ const Value t249838[] = {x_97708, k_97710}; construct(G.Pen5_5021, t249838, uint32_t(2)); })}; call(f3_97705, undefined, t249837, uint32_t(1)); });
(void)({ const Value t249839 = x_97708; invoke(t249839, NM(61), SITE(163968), nullptr, uint32_t(0)); });
return undefined;
}
// heap5 157395
Value w18437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L2_97769 = c.fn->held_()[0];  Value s2_97788 = c[0]; Value m3_97789 = c[1]; 
const Value t250003 = listOf(({ const Value t250001 = self; ({ const Value t250002[] = {s2_97788}; invoke(t250001, NM(2708), SITE(164054), t250002, uint32_t(1)); }); })); Value X_97790 = element(t250003, 0.0); Value Y_97791 = element(t250003, 1.0);
(void)({ Value t250005 = get(self, NM(0), SITE(164055)); Value t250006 = add(X_97790, Value(2.0)); Value t250007 = add(Y_97791, Value(3.0)); double t250008 = (0.1 * num(get(L2_97769, NM(117), SITE(164056)))); double t250009 = ({ double t250004 = (0.05 * num(get(L2_97769, NM(117), SITE(164057)))); (t250004 * G.F5_5028); }); Value t250010 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1710(t250005, t250006, t250007, Value(t250008), Value(t250009), t250010, Value((0.5 * Jmin(1.0, (num(m3_97789) / 4.0))))); });
{ Box* i_97792 = box(Value(0.0));
for (bool t250011 = false;; t250011 = true) { if (t250011) { i_97792 = box(i_97792->v); (i_97792->v = Value((num(i_97792->v) + 1.0)));
 } if (!less(i_97792->v, m3_97789, 0)) break;
{
const Value t250013 = listOf(f18436(num(({ double t250012 = (num(s2_97788) * 10.0); add(Value(t250012), i_97792->v); })))); Value r_97793 = element(t250013, 0.0); Value u_97794 = element(t250013, 1.0); Value v_97795 = element(t250013, 2.0);
if (truthy(({ const bool t250015 = ({ Value t250014 = i_97792->v; less(t250014, Value((num(m3_97789) - 1.0)), 0); }); !t250015 ? Value(t250015) : Value(Jmod(num(i_97792->v), 2.0)); }))) {
continue;
}
(void)({ const Value t250016 = self; ({ const Value t250017[] = {listed({X_97790, Y_97791}), Value((num(i_97792->v) * 0.0011)), Value(function(w18438, "", 1, {u_97794, v_97795, Value(reinterpret_cast<uint64_t>(i_97792), 0), m3_97789, r_97793, self}, 2))}; invoke(t250016, NM(1174), SITE(164058), t250017, uint32_t(3)); }); });
}
} }
return undefined;
}
// draw 158276
Value w18566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(164846)))) {
(void)({ const Value t251167 = self; invoke(t251167, NM(3818), SITE(164847), nullptr, uint32_t(0)); });
}
const Value t251168 = self; needObject(t251168); Value x_98275 = get(t251168, NM(0), SITE(164848)); Value k_98276 = get(t251168, NM(117), SITE(164849)); Value P14_98277 = get(t251168, NM(614), SITE(164850)); Value t_98278 = get(t251168, NM(104), SITE(164851)); Value p_98279 = ({ const Value t251169[] = {x_98275, k_98276}; construct(G.Pen7_5071, t251169, uint32_t(2)); }); Value live3_98280 = get(self, NM(903), SITE(164852)); Value arm3_98281 = (truthy(live3_98280) ? ({ const Value t251170 = self; invoke(t251170, NM(979), SITE(164853), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t251171 = true; set(p_98279, NM(811), Value(t251171), SITE(164854)); t251171; });
(void)({ const Value t251172 = x_98275; ({ const Value t251173[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t251172, NM(1020), SITE(164855), t251173, uint32_t(6)); }); });
(void)({ const Value t251174 = TX(99); set(x_98275, NM(281), t251174, SITE(164856)); t251174; });
(void)({ const Value t251175 = self; ({ const Value t251176[] = {x_98275}; invoke(t251175, NM(1259), SITE(164857), t251176, uint32_t(1)); }); });
(void)({ const Value t251177 = x_98275; ({ const Value t251178[] = {get(self, NM(67), SITE(164858)), Value(0.0), Value(0.0)}; invoke(t251177, NM(164), SITE(164859), t251178, uint32_t(3)); }); });
(void)({ const Value t251179 = p_98279; ({ const Value t251180[] = {Value(0.0), get(self, NM(611), SITE(164860)), Value(function(w18567, "", 1, {P14_98277, live3_98280, t_98278, arm3_98281, self}, 2))}; invoke(t251179, NM(6), SITE(164861), t251180, uint32_t(3)); }); });
(void)({ const Value t251181 = TX(1849); set(x_98275, NM(281), t251181, SITE(164862)); t251181; });
(void)({ const Value t251182 = x_98275; ({ const Value t251183[] = {get(self, NM(241), SITE(164863)), Value(0.0), Value(0.0)}; invoke(t251182, NM(164), SITE(164864), t251183, uint32_t(3)); }); });
(void)({ const Value t251184 = TX(99); set(x_98275, NM(281), t251184, SITE(164865)); t251184; });
return undefined;
}
// handDown 161180
Value w19048(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5187) {
return undefined;
}
(void)(G.handSelf_5236 = false);
(void)(G.handOff_5235 = G.handOn_5233);
(void)({ const Value t254899[] = {Value(!truthy(G.handOn_5233))}; call(G.hand4_5237, undefined, t254899, uint32_t(1)); });
(void)(G.handAt_5234 = ({ const Value t254900 = global(NM(1009), SITE(167590)); invoke(t254900, NM(919), SITE(167591), nullptr, uint32_t(0)); }));
return undefined;
}
// lampUp 161216
Value w19059(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t254930 = 0.0; set(G.lamps2_5245, NM(407), Value(t254930), SITE(167607)); t254930; });
return undefined;
}
// togLights 161220
Value w19060(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5246, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t254932 = G.lamps2_5245; ({ const bool t254931 = !truthy(get(G.lamps2_5245, NM(429), SITE(167608))); set(t254932, NM(2202), Value(t254931), SITE(167609)); t254931; }); });
(void)({ Value t254934 = G.lamps2_5245; ({ const double t254933 = num(get(G.lamps2_5245, NM(2202), SITE(167610))); set(t254934, NM(429), Value(t254933), SITE(167611)); t254933; }); });
(void)({ Value t254937 = G.lamps2_5245; ({ const bool t254936 = ({ Value t254935 = get(G.lamps2_5245, NM(2202), SITE(167612)); equal(t254935, get(G.lamps2_5245, NM(189), SITE(167613))); }); set(t254937, NM(1355), Value(t254936), SITE(167614)); t254936; }); });
(void)({ const Value t254938[] = {Value(15.0)}; call(G.buzz_5207, undefined, t254938, uint32_t(1)); });
(void)({ const Value t254939[] = {(truthy(get(G.lamps2_5245, NM(2202), SITE(167615))) ? TX(16307) : TX(16308)), TX(26), Value(1200.0)}; call(G.say3_6436, undefined, t254939, uint32_t(3)); });
return undefined;
}
// burnable 161325
Value w19073(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5175, NM(1000), SITE(167682)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5264, undefined, nullptr, uint32_t(0)))));
}
// function 162207
Value w19261(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_99646 = c.fn->held_()[0];  Value k_99647 = c[0]; Value v_99648 = c[1]; Value over21_99649 = c[2]; 
return (truthy(({ const bool t256001 = G.shut2_5187; !t256001 ? Value(t256001) : ({ const Value t256000 = ({ const Value t255989 = G.CAR3_5351; ({ const Value t255990[] = {k_99647}; invoke(t255989, NM(10), SITE(168619), t255990, uint32_t(1)); }); }); truthy(t256000) ? t256000 : Value((equal(k_99647, TX(2576)) && ((equal(({ Value t255992; t255992 = ({ const Value t255993 = v_99648; if (t255993.none()) goto L255991; get(t255993, NM(117), SITE(168620)); }); L255991: t255992; }), Value(6.0)) || equal(({ Value t255995; t255995 = ({ const Value t255996 = v_99648; if (t255996.none()) goto L255994; get(t255996, NM(117), SITE(168621)); }); L255994: t255995; }), Value(70.0))) || equal(({ Value t255998; t255998 = ({ const Value t255999 = v_99648; if (t255999.none()) goto L255997; get(t255999, NM(117), SITE(168622)); }); L255997: t255998; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t255988[] = {k_99647, v_99648, over21_99649}; call(send2_99646, undefined, t255988, uint32_t(3)); }));
}
// function 162366
Value w19315(const Call& c) { (void)c;   const Value l_99691 = c.fn->held_()[0];  Value b_99692 = c[0]; 
return ({ const Value t256187 = get(b_99692, NM(43), SITE(168767)); ({ const Value t256188[] = {TX(4589), ({ const Value t256189 = l_99691; ({ const Value t256190[] = {({ const Value t256191 = get(get(b_99692, NM(2256), SITE(168768)), NM(150), SITE(168769)); ({ const Value t256192[] = {Value(1.0)}; invoke(t256191, NM(197), SITE(168770), t256192, uint32_t(1)); }); })}; invoke(t256189, NM(249), SITE(168771), t256190, uint32_t(1)); }); })}; invoke(t256187, NM(44), SITE(168772), t256188, uint32_t(2)); }); });
}
// spoken 162478
Value w19357(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99706 = c[0]; 
for (Walk t256271(G.KEYS3_5374); t256271.next();) { const Value t256272 = listOf(t256271.now()); Value q2_99707 = element(t256272, 0.0); Value a2_99708 = element(t256272, 1.0); Value w_99709 = element(t256272, 2.0); Value t256273 = element(t256272, 3.0); if (t256273.undef()) t256273 = TX(26); Value z_99710 = t256273;
if (truthy(({ const Value t256274 = q2_99707; ({ const Value t256275[] = {s2_99706}; invoke(t256274, NM(196), SITE(168833), t256275, uint32_t(1)); }); }))) {
{
Value n3_99711 = ({ const Value t256276 = G.pad_5371; ({ const Value t256277[] = {element(({ const Value t256278[] = {element(get(G.pad_5371, NM(41), SITE(168834)), a2_99708)}; call(G.codes_4305, undefined, t256278, uint32_t(1)); }), 0.0)}; invoke(t256276, NM(18), SITE(168835), t256277, uint32_t(1)); }); });
return (truthy(n3_99711) ? ({ const Value t256279 = s2_99706; ({ const Value t256280[] = {q2_99707, add(add(w_99709, n3_99711), z_99710)}; invoke(t256279, NM(1515), SITE(168836), t256280, uint32_t(2)); }); }) : s2_99706);
}
}
}
return s2_99706;
}
// say4 163131
Value w19382(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99749 = restArgs(c, 0); 
(void)({ const Value t256407 = G.buf_5399; ({ const Value t256408[] = {q2_99749}; invoke(t256407, NM(5), SITE(169000), t256408, uint32_t(1)); }); });
for (Walk t256409(q2_99749); t256409.next();) { Value d_99750 = t256409.now();
if (truthy(({ Value t256411; t256411 = ({ const Value t256412 = d_99750; if (t256412.none()) goto L256410; get(t256412, NM(1643), SITE(169001)); }); L256410: t256411; }))) {
{
(void)({ const Value t256413 = G.move2_5400; ({ const Value t256414[] = {get(d_99750, NM(1643), SITE(169002))}; invoke(t256413, NM(5), SITE(169003), t256414, uint32_t(1)); }); });
(void)(G.open9_5397 = ({ Value t256415 = G.open9_5397; add(t256415, get(d_99750, NM(2941), SITE(169004))); }));
}
}
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)w97, "germanykit.js:9 path"},
{(const void*)w109, "germanykit.js:22 long"},
{(const void*)w182, "germanchurches.js:49 function"},
{(const void*)f195, "germanydom.js:98 mast"},
{(const void*)f208, "alpsview.js:105 ride"},
{(const void*)w231, "window.js:20 function"},
{(const void*)w277, "road.js:73 function"},
{(const void*)f476, "massif.js:22 X"},
{(const void*)w527, "figure.js:192 bread"},
{(const void*)w631, "fauna.js:189 function"},
{(const void*)w633, "fauna.js:193 function"},
{(const void*)w646, "fauna.js:221 function"},
{(const void*)f661, "fauna.js:294 trunk3"},
{(const void*)f791, "roadstop.js:188 filler"},
{(const void*)w865, "stationlocal.js:57 function"},
{(const void*)w893, "stationlocal.js:70 function"},
{(const void*)w958, "stationlocal.js:120 function"},
{(const void*)g968, "stationlocal.js:122 function"}, {(const void*)w968, "stationlocal.js:122 function"},
{(const void*)g1045, "stationlocal.js:169 function"}, {(const void*)w1045, "stationlocal.js:169 function"},
{(const void*)g1211, "stationrest.js:49 function"}, {(const void*)w1211, "stationrest.js:49 function"},
{(const void*)w1251, "stationrest.js:63 function"},
{(const void*)g1317, "stationmoonrest.js:41 function"}, {(const void*)w1317, "stationmoonrest.js:41 function"},
{(const void*)g1370, "stationmoon.js:21 function"}, {(const void*)w1370, "stationmoon.js:21 function"},
{(const void*)w1443, "stationlife.js:230 function"},
{(const void*)f1525, "carart.js:1181 f3"},
{(const void*)f1606, "carart.js:1368 sweep"},
{(const void*)f1737, "outside.js:15 drawOut"},
{(const void*)f1868, "roadpaint.js:85 go4"},
{(const void*)f1878, "roadpaint.js:105 lit6"},
{(const void*)w2009, "roadview.js:420 function"},
{(const void*)f2039, "roadview.js:476 put5"}, {(const void*)w2039, "roadview.js:476 put5"},
{(const void*)f2050, "roadview.js:498 dim22"},
{(const void*)f2108, "roadview.js:624 on13"},
{(const void*)w2183, "roadview.js:179 function"},
{(const void*)f2199, "roadview.js:254 signAt"},
{(const void*)f2269, "roadview.js:758 X"},
{(const void*)w2346, "nevadaview.js:119 function"},
{(const void*)f2461, "nevadacanyon.js:37 top2"},
{(const void*)w2556, "africaview.js:97 function"},
{(const void*)f2567, "africaview.js:128 heaven2"}, {(const void*)w2567, "africaview.js:128 heaven2"},
{(const void*)f2622, "asiaview.js:85 at14"},
{(const void*)w2725, "asiaplaces.js:91 function"},
{(const void*)w2730, "asiaplaces.js:104 function"},
{(const void*)f2753, "africaplaces.js:35 at14"},
{(const void*)f2919, "moonlock.js:49 soon2"},
{(const void*)f2958, "mooncity.js:36 lift2"},
{(const void*)f2986, "mooncity.js:70 r"}, {(const void*)w2986, "mooncity.js:70 r"},
{(const void*)w3004, "mooncity.js:106 function"},
{(const void*)w3129, "mooncity.js:231 function"},
{(const void*)f3175, "moonlockview.js:38 G15"},
{(const void*)w3212, "moonlockview.js:127 function"},
{(const void*)w3251, "dreamview.js:55 function"},
{(const void*)w3305, "japankit.js:158 function"},
{(const void*)w3312, "japankit.js:168 function"},
{(const void*)f3417, "japantokyo.js:198 traincar"},
{(const void*)f3476, "japansights.js:37 signal"},
{(const void*)w3477, "japansights.js:37 function"},
{(const void*)w3564, "mould.js:18 rect"},
{(const void*)f3646, "portal.js:53 p0"},
{(const void*)w3817, "form3.js:132 function"},
{(const void*)w3844, "form3.js:114 function"},
{(const void*)w4150, "solid.js:19 inside"},
{(const void*)f4188, "solid.js:55 card3"},
{(const void*)f4252, "solid.js:86 tex3"}, {(const void*)w4252, "solid.js:86 tex3"},
{(const void*)w4275, "solid.js:117 function"},
{(const void*)w4327, "traffic.js:152 function"},
{(const void*)f4409, "clocks.js:204 ringed"},
{(const void*)f4411, "room.js:84 inset"},
{(const void*)f4485, "rival.js:11 calm"},
{(const void*)f4492, "rival.js:27 voice"},
{(const void*)w4523, "realnames.js:20 real2"},
{(const void*)w4690, "career.js:338 function"},
{(const void*)w4709, "career.js:370 function"},
{(const void*)f4749, "career.js:628 eventInfo"},
{(const void*)f4782, "career.js:697 simOf"}, {(const void*)w4782, "career.js:697 simOf"},
{(const void*)w4896, "shopyard.js:26 function"},
{(const void*)w4931, "shoprudy.js:39 function"},
{(const void*)w4984, "shopunder.js:17 at"},
{(const void*)w5072, "shopollie.js:131 function"},
{(const void*)w5120, "shopdrive.js:41 function"},
{(const void*)w5150, "shophome.js:52 function"},
{(const void*)w5200, "shophome.js:109 function"},
{(const void*)f5428, "shopacts.js:27 pads"},
{(const void*)w5493, "shopacts.js:123 function"},
{(const void*)w5510, "shopacts.js:162 function"},
{(const void*)w5511, "shopacts.js:162 function"},
{(const void*)w5517, "shopacts.js:177 function"},
{(const void*)w5568, "shopdeal.js:100 function"},
{(const void*)w5626, "shopbig.js:68 function"},
{(const void*)w5653, "main.js:69 function"},
{(const void*)w5671, "main.js:179 function"},
{(const void*)w5708, "main.js:459 function"},
{(const void*)w5747, "report.js:17 function"},
{(const void*)w5795, "ready.js:20 function"},
{(const void*)w5939, "draw.js:177 function"},
{(const void*)w5942, "draw.js:188 clear"},
{(const void*)w6147, "dials2.js:419 function"},
{(const void*)w6201, "dials.js:93 A"},
{(const void*)w6227, "dials.js:146 live"},
{(const void*)w6230, "dials.js:151 function"},
{(const void*)w6234, "dials.js:156 back"},
{(const void*)w6256, "dials.js:232 back"},
{(const void*)w6593, "germanchurches.js:54 function"},
{(const void*)w6693, "alpsview.js:70 chairlift"},
{(const void*)w6867, "germanyland.js:20 lignite"},
{(const void*)w6944, "germanyregions.js:8 species"},
{(const void*)w7084, "roadcars.js:68 lorry"},
{(const void*)w7105, "roadhorn.js:13 pickWay"},
{(const void*)w7166, "roadfast.js:63 function"},
{(const void*)w7191, "roadclose.js:14 slip"},
{(const void*)w7374, "figure.js:22 eat"},
{(const void*)w7532, "wildkin.js:139 macaqueWalk"},
{(const void*)w7602, "roadyard.js:15 slope"},
{(const void*)w7628, "stationroom.js:7 hash2"},
{(const void*)w7786, "stationrest.js:32 function"},
{(const void*)w7792, "stationrest.js:37 ends"},
{(const void*)g7802, "stationplays.js:70 function"}, {(const void*)w7802, "stationplays.js:70 function"},
{(const void*)w7898, "stationway.js:36 deep"},
{(const void*)w7910, "stationlife.js:45 function"},
{(const void*)w7946, "stationlife.js:101 function"},
{(const void*)w8021, "stationlife.js:180 spot"},
{(const void*)w8022, "stationlife.js:182 function"},
{(const void*)w8109, "stationlife.js:256 glass"},
{(const void*)w8136, "stationlife.js:260 tent"},
{(const void*)f8170, "roadherd.js:17 h4"},
{(const void*)w8262, "carart.js:1265 kitOf2"},
{(const void*)w8388, "roadage.js:51 h"},
{(const void*)w8479, "cloudpaint.js:10 function"},
{(const void*)w8487, "cloudpaint.js:24 dice3"},
{(const void*)w8523, "cloudpaint.js:165 ac"},
{(const void*)w8532, "cloudpaint.js:175 function"},
{(const void*)w8586, "weather.js:57 function"},
{(const void*)w8614, "wild.js:18 when"},
{(const void*)w8649, "wild.js:83 P14"},
{(const void*)w9074, "alpssights.js:7 afloat2"},
{(const void*)w9124, "alpssights.js:87 skijump"},
{(const void*)w9212, "alpsland.js:22 over6"},
{(const void*)w9275, "alpslittles.js:11 board3"},
{(const void*)w9289, "alpslittles.js:38 function"},
{(const void*)w9305, "alpslittles.js:62 summitcross"},
{(const void*)w9354, "nevadaview.js:8 near5"},
{(const void*)w9497, "nevadaview.js:298 duel"},
{(const void*)w9687, "nevadasights.js:57 function"},
{(const void*)w9815, "nevadalittles.js:42 stargazers"},
{(const void*)w9817, "nevadalittles.js:46 boulders"},
{(const void*)w9853, "nevadalittles.js:96 hoops"},
{(const void*)w10280, "africaview.js:78 function"},
{(const void*)w10281, "africaview.js:80 seals"},
{(const void*)w10298, "stalls.js:8 bank3"},
{(const void*)w10389, "africamarket.js:71 S_wood"},
{(const void*)w10449, "asiaview.js:68 function"},
{(const void*)w10474, "asiaview.js:231 function"},
{(const void*)w10515, "asiaview.js:309 function"},
{(const void*)w10518, "asiaview.js:315 kmstone"},
{(const void*)w10519, "asiaview.js:316 dogs"},
{(const void*)w10600, "asiaplaces.js:166 islandferry"},
{(const void*)f10712, "africaplaces.js:124 u"},
{(const void*)w10803, "africa.js:7 green2"},
{(const void*)w10957, "asia.js:18 function"},
{(const void*)w10973, "asia.js:66 species"},
{(const void*)w11000, "floridaview.js:17 swim"},
{(const void*)w11010, "floridaview.js:28 sawgrass"},
{(const void*)w11015, "floridaview.js:31 sabal"},
{(const void*)w11038, "floridaview.js:143 X"},
{(const void*)w11101, "floridaview.js:211 function"},
{(const void*)w11156, "floridaview.js:276 function"},
{(const void*)w11200, "floridaplaces.js:25 bayway"},
{(const void*)w11302, "floridaplaces.js:226 function"},
{(const void*)w11324, "floridaplaces.js:245 stiltcabin"},
{(const void*)w11409, "florida.js:16 glades"},
{(const void*)w11513, "moonstamp.js:13 ink"},
{(const void*)w11644, "moontown.js:111 angler"},
{(const void*)w11666, "mooncity.js:15 function"},
{(const void*)w11671, "mooncity.js:15 top"},
{(const void*)w11704, "mooncity.js:127 span"},
{(const void*)w11716, "mooncity.js:239 place32"},
{(const void*)w11727, "mooncity.js:242 may"},
{(const void*)w11731, "mooncity.js:244 set"},
{(const void*)w11739, "moonlockview.js:9 lit3"},
{(const void*)w11771, "moonlockview.js:73 quad"},
{(const void*)w11775, "moonlockview.js:118 F"},
{(const void*)w11805, "moonsights.js:37 mystery"},
{(const void*)w11820, "moonstation.js:15 leaves"},
{(const void*)w11908, "dreamview.js:145 footprints"},
{(const void*)w11917, "dreamview.js:161 function"},
{(const void*)w12162, "japanplaces.js:72 garden"},
{(const void*)w12281, "japanlittles.js:107 jogger"},
{(const void*)f12336, "japancars.js:35 mat5"},
{(const void*)w12422, "stamps.js:17 tools"},
{(const void*)w12473, "rails.js:18 closer"},
{(const void*)w12496, "rails.js:57 draw"},
{(const void*)w12604, "mend.js:8 function"},
{(const void*)w12618, "backs.js:6 nevada"},
{(const void*)w12634, "close.js:16 function"},
{(const void*)w12697, "moon.js:51 function"},
{(const void*)w12808, "moon.js:140 tube"},
{(const void*)w12813, "moon.js:140 function"},
{(const void*)w12907, "moon.js:208 mesh"},
{(const void*)w12948, "form3.js:65 middle"},
{(const void*)f13152, "scene.js:103 free4"}, {(const void*)w13152, "scene.js:103 free4"},
{(const void*)w13195, "scene.js:142 signal"},
{(const void*)w13350, "pen.js:13 mix9"},
{(const void*)w13373, "pen.js:35 plate"},
{(const void*)w13385, "solid.js:5 line4"},
{(const void*)w13528, "traffic.js:278 lid"},
{(const void*)w13550, "traffic.js:294 function"},
{(const void*)w13557, "traffic.js:313 nose"},
{(const void*)w13591, "traffic.js:374 nose"},
{(const void*)w13653, "traffic.js:492 over"},
{(const void*)w13668, "traffic.js:510 back"},
{(const void*)w13727, "traffic.js:620 nose"},
{(const void*)w13747, "traffic.js:649 function"},
{(const void*)f13882, "young.js:22 m3"},
{(const void*)w13911, "young.js:215 rear"},
{(const void*)w13916, "young.js:278 rear"},
{(const void*)w14001, "street.js:198 dash"},
{(const void*)w14095, "icons.js:432 dash"},
{(const void*)w14099, "icons.js:470 front"},
{(const void*)w14257, "hoods.js:22 between4"},
{(const void*)w14270, "hoods.js:46 draw"},
{(const void*)w14339, "out.js:20 loft"},
{(const void*)w14401, "maker.js:31 function"},
{(const void*)w14404, "maker.js:39 skyJob"},
{(const void*)w14518, "folk.js:30 function"},
{(const void*)w14533, "sunmap.js:22 function"},
{(const void*)w14568, "fall.js:10 draw"},
{(const void*)w14611, "view.js:52 function"},
{(const void*)w14630, "view.js:80 bodies"},
{(const void*)w14644, "view.js:110 body"},
{(const void*)w14685, "clocks.js:45 function"},
{(const void*)w14737, "clocks.js:232 angle"},
{(const void*)w14762, "clocks.js:305 live"},
{(const void*)w14873, "icons.js:16 door"},
{(const void*)w14879, "icons.js:42 door"},
{(const void*)w14888, "cars3.js:26 door"},
{(const void*)w14947, "glass.js:3 function"},
{(const void*)f14953, "glass.js:19 all6"},
{(const void*)w14968, "heat.js:4 grain"},
{(const void*)w15014, "scene.js:146 can"},
{(const void*)w15034, "scene.js:199 fx"},
{(const void*)w15051, "scene.js:273 setCar"},
{(const void*)f15274, "strip.js:84 dot3"},
{(const void*)w15279, "order.js:4 function"},
{(const void*)w15325, "garage.js:26 function"},
{(const void*)w15353, "garage.js:65 function"},
{(const void*)w15465, "crowd.js:270 function"},
{(const void*)w15578, "surroundlife.js:101 function"},
{(const void*)w15586, "surroundlife.js:110 function"},
{(const void*)w15587, "surroundlife.js:111 function"},
{(const void*)w15613, "surroundlife.js:138 function"},
{(const void*)w15674, "surroundlife.js:200 function"},
{(const void*)w15685, "surroundlife.js:206 eve5"},
{(const void*)w15778, "surround.js:101 function"},
{(const void*)w15883, "surround.js:218 function"},
{(const void*)w15898, "surround.js:231 function"},
{(const void*)w16024, "station.js:191 ring"},
{(const void*)w16064, "radio.js:35 function"},
{(const void*)w16103, "announcer.js:53 has"},
{(const void*)w16185, "stage.js:119 function"},
{(const void*)w16358, "tour.js:57 outside"},
{(const void*)w16363, "tour.js:67 walk"},
{(const void*)w16373, "tour.js:93 function"},
{(const void*)w16386, "tour.js:140 shine"},
{(const void*)w16396, "tour.js:164 floor"},
{(const void*)w16535, "career.js:180 plus"},
{(const void*)w16617, "career.js:383 function"},
{(const void*)w16666, "career.js:459 ok"},
{(const void*)w16824, "career.js:642 foeOf"},
{(const void*)w16853, "career.js:854 RANK"},
{(const void*)w16893, "career.js:920 function"},
{(const void*)w16915, "career.js:933 function"},
{(const void*)w16926, "career.js:934 function"},
{(const void*)w16998, "careerrun.js:6 function"},
{(const void*)w17004, "careerrun.js:18 constructor"},
{(const void*)w17018, "careerrun.js:41 function"},
{(const void*)w17032, "careerrun.js:74 tune"},
{(const void*)w17035, "careerrun.js:79 honk"},
{(const void*)w17082, "shoprudy.js:63 function"},
{(const void*)w17168, "shopmarta.js:50 drawing"},
{(const void*)w17181, "shopway.js:22 do"},
{(const void*)w17212, "shopollie.js:1 plan"},
{(const void*)w17295, "shopollie.js:107 function"},
{(const void*)w17345, "shopollie.js:178 function"},
{(const void*)w17383, "shopollie.js:191 function"},
{(const void*)w17403, "shophome.js:1 has"},
{(const void*)w17433, "shopdrive.js:6 css10"},
{(const void*)w18025, "shop.js:57 function"},
{(const void*)w18028, "shop.js:59 function"},
{(const void*)w18033, "shop.js:63 answer"},
{(const void*)w18232, "shopfilm.js:37 function"},
{(const void*)w18288, "firstplaces.js:76 light"},
{(const void*)w18324, "firstplaces.js:124 function"},
{(const void*)w18376, "firstevening.js:60 frame"},
{(const void*)w18419, "firstevening.js:159 lay"},
{(const void*)w18437, "firstevening.js:174 heap5"},
{(const void*)w18566, "lastweek.js:80 draw"},
{(const void*)w19048, "main.js:222 handDown"},
{(const void*)w19059, "main.js:226 lampUp"},
{(const void*)w19060, "main.js:227 togLights"},
{(const void*)w19073, "main.js:241 burnable"},
{(const void*)w19261, "main.js:414 function"},
{(const void*)w19315, "main.js:441 function"},
{(const void*)w19357, "main.js:454 spoken"},
{(const void*)w19382, "makerwork.js:3 say4"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
