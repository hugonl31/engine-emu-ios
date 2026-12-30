#include "game.hpp"
// Y 10388
double f128(Value b_7935, double y_7923, double m3_7920) { 
return (y_7923 - (num(b_7935) * m3_7920));
}
Value w128(const Call& c) { (void)c; const double y_7923 = num(c.fn->held_()[0]); const double m3_7920 = num(c.fn->held_()[1]); return Value(f128(c[0], y_7923, m3_7920)); }
// function 11458
Value w181(const Call& c) { (void)c;   const Value k_8422 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value W8_8421 = c.fn->held_()[2];   
Value l_8440 = Value(array()); double n3_8441 = (truthy(get(k_8422, NM(336), SITE(1491))) ? 110.0 : 64.0);
{ double e_8442 = (-n3_8441);
for (; (e_8442 <= n3_8441); (e_8442 = (e_8442 + 1.0))) {
{
Value X_8443 = ({ Value t2230 = get(b_8401, NM(77), SITE(1492)); add(t2230, Value((({ double t2229 = (e_8442 / n3_8441); (t2229 * num(get(b_8401, NM(345), SITE(1493)))); }) * 0.9999))); }); Value S37_8444 = ({ const Value t2231 = W8_8421; ({ const Value t2232[] = {b_8401, X_8443}; invoke(t2231, NM(347), SITE(1494), t2232, uint32_t(2)); }); });
if (truthy(S37_8444)) {
(void)({ const Value t2233 = l_8440; ({ const Value t2234[] = {listed({X_8443, element(S37_8444, 0.0), element(S37_8444, 1.0)})}; invoke(t2233, NM(2), SITE(1495), t2234, uint32_t(1)); }); });
}
}
} }
return l_8440;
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
// vary 19081
Value f311(Value x2_9569, Box* seed2_9420, Value id_9487) { Globals& G = *now_; 
return ({ const Value t4772[] = {Value(0.35), Value(1.55), ({ const Value t4773[] = {({ const Value t4774[] = {seed2_9420->v, add(Value(51.0), id_9487), Value((num(x2_9569) / 6500.0))}; call(G.noise_225, undefined, t4774, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_223, undefined, t4773, uint32_t(3)); })}; call(G.mix3_221, undefined, t4772, uint32_t(3)); });
}
// sky 19623
Value w447(const Call& c) { (void)c;   const Value year_9429 = c.fn->held_()[0]; Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9427 = num(c.fn->held_()[2]);  Value t_10049 = c[0]; 
return f448(year_9429, day0_9428->v, t_10049, lat2_9427, MISSING, MISSING);
}
// rect 25558
Value f555(Value a2_10991, Value b_10992, double W8_10993, double H6_10994, Value col_10995, Value ink_10996, Value area5_10979) { if (missing(ink_10996)) ink_10996 = Value(true); 
return ({ const Value t7723[] = {listed({listed({a2_10991, b_10992}), listed({add(a2_10991, Value(W8_10993)), b_10992}), listed({add(a2_10991, Value(W8_10993)), add(b_10992, Value(H6_10994))}), listed({a2_10991, add(b_10992, Value(H6_10994))})}), col_10995, ink_10996}; call(area5_10979, undefined, t7723, uint32_t(3)); });
}
// function 28071
Value w719(const Call& c) { (void)c;   Box* c2_11635 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11650 = c.fn->held_()[1]; Box* A3_11670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11642 = c.fn->held_()[3]; const Value f3_11714 = c.fn->held_()[4];  Value g_11715 = c[0]; 
Value k_11716 = c2_11635->v;
(void)(A3_11670->v = (equal(g_11715, c2_11635->v) ? al_11650 : Value(1.0)));
(void)(c2_11635->v = g_11715);
(void)({ const Value t10823 = K_11642; ({ const Value t10824[] = {g_11715}; invoke(t10823, NM(101), SITE(6932), t10824, uint32_t(1)); }); });
(void)call(f3_11714, undefined, nullptr, uint32_t(0));
(void)(c2_11635->v = k_11716);
(void)({ const Value t10825 = K_11642; ({ const Value t10826[] = {k_11716}; invoke(t10825, NM(101), SITE(6933), t10826, uint32_t(1)); }); });
return undefined;
}
// tameLeaves 29023
Value f745(Value t_11997) { 
for (Keys t11790(t_11997); t11790.next();) { Value k_11998 = t11790.now();
(void)({ const Value t11791 = f743(element(t_11997, k_11998), false); put(t_11997, k_11998, t11791); t11791; });
}
return t_11997;
}
// boxes 30172
Value f807(Value K_12403, Value i_12404, Value ink_12405, Value level2_12406) { 
const Value t12775 = K_12403; needObject(t12775); Value c2_12407 = get(t12775, NM(128), SITE(8175)); Value world_12408 = get(t12775, NM(119), SITE(8176)); Value css12_12409 = get(t12775, NM(233), SITE(8177)); Value mixc16_12410 = get(t12775, NM(234), SITE(8178)); Value PX_12411 = get(t12775, NM(296), SITE(8179)); Value PY_12412 = get(t12775, NM(297), SITE(8180)); Value f3_12413 = get(t12775, NM(181), SITE(8181)); Value dz_12414 = get(t12775, NM(285), SITE(8182)); Value line8_12415 = get(t12775, NM(48), SITE(8183));
return Value(function(w809, "", 1, {f3_12413, dz_12414, PX_12411, i_12404, PY_12412, K_12403, c2_12407, css12_12409, ink_12405, mixc16_12410, line8_12415, level2_12406, world_12408}, 2));
}
// function 31457
Value w900(const Call& c) { (void)c;   const Value S37_12859 = c.fn->held_()[0];  Value a2_12865 = c[0]; Value i_12866 = c[1]; 
return ({ const Value t14020 = a2_12865; ({ const Value t14021[] = {Value(({ Value t14022 = add(get(S37_12859, NM(7), SITE(8898)), Value(2.4)); (num(t14022) - (num(i_12866) * 1.5)); })), get(a2_12865, NM(108), SITE(8899)), made(SHAPE(181), {Value(0.95)})}; invoke(t14020, NM(916), SITE(8900), t14021, uint32_t(3)); }); });
}
// function 32366
Value w1059(const Call& c) { (void)c;     Value S38_13187 = c[0]; 
return ({ Obj* t15989 = object(6); copyInto(t15989, ({ const Value t15990 = S38_13187; ({ const Value t15991[] = {({ const Value t15992 = S38_13187; ({ const Value t15993[] = {TX(672), TX(886), TX(39), TX(671)}; invoke(t15992, NM(917), SITE(10254), t15993, uint32_t(4)); }); })}; invoke(t15990, NM(907), SITE(10255), t15991, uint32_t(1)); }); })); t15989->put(NM(143), Value(2.0)); t15989->put(NM(144), TX(1048)); t15989->put(NM(130), TX(1049)); t15989->put(NM(131), TX(1050)); t15989->put(NM(141), Value(1.0)); Value{t15989}; });
}
// function 32503
Value w1086(const Call& c) { (void)c;     Value a2_13243 = c[0]; 
return ({ const Value t16341 = a2_13243; ({ const Value t16342[] = {Value(1.0)}; invoke(t16341, NM(922), SITE(10468), t16342, uint32_t(1)); }); });
}
// function 32595
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13265 = c.fn->held_()[0]; Box* i_13267 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16460 = S37_13265; ({ const Value t16461[] = {Value((num(i_13267->v) * 0.5))}; invoke(t16460, NM(854), SITE(10545), t16461, uint32_t(1)); }); })});
Value a2_13268 = ({ const Value t16462 = S37_13265; ({ const Value t16463[] = {TX(684), TX(687), get(G.Z_1125, NM(111), SITE(10546))}; invoke(t16462, NM(918), SITE(10547), t16463, uint32_t(3)); }); });
(void)({ const Value t16465 = ({ const Value t16464 = TX(790); set(a2_13268, NM(113), t16464, SITE(10548)); t16464; }); set(a2_13268, NM(458), t16465, SITE(10549)); t16465; });
if (equal(i_13267->v, Value(0.0))) {
(void)({ const Value t16466 = S37_13265; ({ const Value t16467[] = {TX(986), Value((-14.0)), a2_13268}; invoke(t16466, NM(900), SITE(10550), t16467, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16468 = a2_13268; ({ const Value t16469[] = {({ Value t16475 = get(a2_13268, NM(7), SITE(10551)); add(t16475, Value(({ Value t16474 = ({ const Value t16470 = S37_13265; ({ const Value t16471[] = {Value((-1.0)), Value(1.0)}; invoke(t16470, NM(917), SITE(10552), t16471, uint32_t(2)); }); }); (num(t16474) * num(({ const Value t16472 = S37_13265; ({ const Value t16473[] = {Value(3.0), Value(5.0)}; invoke(t16472, NM(115), SITE(10553), t16473, uint32_t(2)); }); }))); }))); }), get(G.Z_1125, NM(111), SITE(10554)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t16468, NM(916), SITE(10555), t16469, uint32_t(3)); }); })});
(void)({ const double t16476 = 0.0; set(a2_13268, NM(458), Value(t16476), SITE(10556)); t16476; });
(void)(co_await Each{({ const Value t16477 = a2_13268; ({ const Value t16478[] = {TX(180), ({ const Value t16479 = S37_13265; ({ const Value t16480[] = {Value(5.0), Value(9.0)}; invoke(t16479, NM(115), SITE(10557), t16480, uint32_t(2)); }); })}; invoke(t16477, NM(920), SITE(10558), t16478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16481 = a2_13268; ({ const Value t16482[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t16481, NM(920), SITE(10559), t16482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16483 = a2_13268; invoke(t16483, NM(922), SITE(10560), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33133
Value w1171(const Call& c) { (void)c;     Value a2_13435 = c[0]; 
(void)({ const double t17748 = 1.0; set(a2_13435, NM(114), Value(t17748), SITE(11413)); t17748; });
(void)({ const Value t17750 = ({ const Value t17749 = TX(790); set(a2_13435, NM(458), t17749, SITE(11414)); t17749; }); set(a2_13435, NM(113), t17750, SITE(11415)); t17750; });
(void)({ const Value t17751 = ({ 0.0; undefined; }); set(a2_13435, NM(57), t17751, SITE(11416)); t17751; });
return undefined;
}
// function 34155
Value w1277(const Call& c) { (void)c;   const Value S37_13688 = c.fn->held_()[0];  Value dx_13690 = c[0]; Value i_13691 = c[1]; 
Value a2_13692 = ({ const Value t19756 = S37_13688; ({ const Value t19757[] = {({ const Value t19758 = S37_13688; ({ const Value t19759[] = {TX(39), TX(671), TX(671)}; invoke(t19758, NM(917), SITE(12752), t19759, uint32_t(3)); }); }), TX(12)}; invoke(t19756, NM(918), SITE(12753), t19757, uint32_t(2)); }); });
(void)({ const Value t19760 = a2_13692; const Value t19762 = get(t19760, NM(7), SITE(12754)); const double t19763 = (num(t19762) - (num(i_13691) * 0.8)); set(t19760, NM(7), Value(t19763), SITE(12755)); t19763; });
(void)({ const Value t19764 = add(get(S37_13688, NM(7), SITE(12756)), dx_13690); set(a2_13692, NM(504), t19764, SITE(12757)); t19764; });
return a2_13692;
}
// function 34262
Value w1293(const Call& c) { (void)c;   const Value b_13728 = c.fn->held_()[0];  Value a2_13734 = c[0]; Value i_13735 = c[1]; 
(void)({ Value t20011 = element(b_13728, i_13735); ({ const Value t20010 = ({ Value t20009 = get(a2_13734, NM(7), SITE(12915)); add(t20009, Value((num(get(a2_13734, NM(114), SITE(12916))) * 0.5))); }); set(t20011, NM(7), t20010, SITE(12917)); t20010; }); });
(void)({ Value t20013 = element(b_13728, i_13735); ({ const Value t20012 = get(a2_13734, NM(114), SITE(12918)); set(t20013, NM(114), t20012, SITE(12919)); t20012; }); });
return undefined;
}
// function 34269
Value w1294(const Call& c) { (void)c;   const Value S37_13726 = c.fn->held_()[0];  Value a2_13736 = c[0]; Value i_13737 = c[1]; 
return ({ const Value t20014 = a2_13736; ({ const Value t20015[] = {Value(({ double t20016 = (num(get(S37_13726, NM(7), SITE(12920))) - 0.9); (t20016 + (num(i_13737) * 1.8)); })), get(S37_13726, NM(108), SITE(12921))}; invoke(t20014, NM(916), SITE(12922), t20015, uint32_t(2)); }); });
}
// function 36531
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14155 = c[0]; 
Value l_14156 = ({ const Value t22667[] = {S37_14155, listed({TX(39), TX(671), TX(886), TX(672)}), Value(4.0)}; call(G.group4_1136, undefined, t22667, uint32_t(3)); });
(void)({ const Value t22668 = l_14156; ({ const Value t22669[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t22668, NM(21), SITE(14641), t22669, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22670 = S37_14155; ({ Arr* t22671 = array(1); spread(t22671, ({ const Value t22672 = l_14156; ({ const Value t22673[] = {Value(function(w1422, "", 2, {S37_14155}, 2))}; invoke(t22672, NM(16), SITE(14642), t22673, uint32_t(1)); }); })); const Value t22671r = invoke(t22670, NM(270), SITE(14643), t22671->a, uint32_t(t22671->n)); keep(t22671); t22671r; }); })});
(void)({ const Value t22674 = l_14156; ({ const Value t22675[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22674, NM(21), SITE(14644), t22675, uint32_t(1)); }); });
for (Walk t22676(listed({TX(256), TX(1035), TX(790), TX(815), TX(730), TX(1035), TX(908)})); t22676.next();) { Value p_14161 = t22676.now();
(void)(co_await Each{({ const Value t22677 = S37_14155; ({ Arr* t22678 = array(1); spread(t22678, ({ const Value t22679 = l_14156; ({ const Value t22680[] = {Value(function(w1424, "", 2, {S37_14155, p_14161}, 2))}; invoke(t22679, NM(16), SITE(14645), t22680, uint32_t(1)); }); })); const Value t22678r = invoke(t22677, NM(270), SITE(14646), t22678->a, uint32_t(t22678->n)); keep(t22678); t22678r; }); })});
}
(void)(co_await Each{({ const Value t22681 = S37_14155; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_14156; ({ const Value t22684[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22683, NM(16), SITE(14647), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(270), SITE(14648), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put6 36776
Value f1464(Value name_14257, Value x_14258, Value z_14259, double w_14260, double d_14261, Value o_14262, Value l_14255) { 
return ({ const Value t23189 = l_14255; ({ const Value t23190[] = {({ Obj* t23191 = object(6); t23191->put(NM(64), name_14257); t23191->put(NM(7), x_14258); t23191->put(NM(108), z_14259); t23191->put(NM(4), Value(w_14260)); t23191->put(NM(217), Value(d_14261)); copyInto(t23191, o_14262); Value{t23191}; })}; invoke(t23189, NM(2), SITE(14999), t23190, uint32_t(1)); }); });
}
// ahead 36902
Value w1478(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14347 = c[0]; Value a2_14348 = c[1]; Value X_14349 = c[2]; Value Z6_14350 = c[3]; Value step4_14351 = c[4]; Value t23311 = c[5]; if (t23311.undef()) t23311 = Value(object()); const Value t23312 = t23311; needObject(t23312); Value t23313 = get(t23312, NM(344), SITE(15085)); if (t23313.undef()) t23313 = Value(1.0); Value thin2_14352 = t23313; Value t23314 = get(t23312, NM(859), SITE(15086)); if (t23314.undef()) t23314 = Value(false); Value door4_14353 = t23314; Value t23315 = get(t23312, NM(980), SITE(15087)); if (t23315.undef()) t23315 = Value(false); Value ghost2_14354 = t23315; 
double dx_14355 = (num(X_14349) - num(get(a2_14348, NM(7), SITE(15088)))); double dz_14356 = (num(Z6_14350) - num(get(a2_14348, NM(108), SITE(15089)))); Value D9_14357 = ({ const Value t23317 = ({ const Value t23316[] = {Value(dx_14355), Value(dz_14356)}; call(G.hypot4_1145, undefined, t23316, uint32_t(2)); }); truthy(t23317) ? t23317 : Value(0.000001); }); double ux_14358 = (dx_14355 / num(D9_14357)); double uz_14359 = (dz_14356 / num(D9_14357)); const Value t23319 = listOf(({ const Value t23318 = f1462(a2_14348); truthy(t23318) ? t23318 : listed({Value(0.2), Value(0.15)}); })); Value w_14360 = element(t23319, 0.0); Value d_14361 = element(t23319, 1.0); Value near13_14362 = Value(array()); bool rest5_14363 = equal(({ Value t23321; t23321 = ({ const Value t23322 = get(L3_14347, NM(927), SITE(15090)); if (t23322.none()) goto L23320; get(t23322, NM(56), SITE(15091)); }); L23320: t23321; }), TX(41));
if (!truthy(ghost2_14354)) {
for (Walk t23323(f1474(L3_14347)); t23323.next();) { Value b_14373 = t23323.now();
{
Value o_14374 = get(b_14373, NM(95), SITE(15092));
if (truthy(({ const bool t23327 = equal(o_14374, a2_14348); t23327 ? Value(t23327) : ({ const Value t23326 = ({ const Value t23325 = get(o_14374, NM(955), SITE(15093)); !truthy(t23325) ? t23325 : Value(({ Value t23324 = get(o_14374, NM(955), SITE(15094)); equal(t23324, get(a2_14348, NM(955), SITE(15095))); })); }); !truthy(t23326) ? t23326 : Value(!truthy(get(a2_14348, NM(921), SITE(15096)))); }); }))) {
continue;
}
Value mine5_14375 = ({ const Value t23328[] = {a2_14348, o_14374}; call(G.own3_1154, undefined, t23328, uint32_t(2)); });
if (truthy(({ const Value t23339 = ({ const Value t23336 = ({ const Value t23334 = ({ const Value t23332 = ({ const Value t23329 = mine5_14375; !truthy(t23329) ? t23329 : get(o_14374, NM(934), SITE(15097)); }); !truthy(t23332) ? t23332 : ({ const Value t23330 = G.WHEELS2_1150; ({ const Value t23331[] = {get(o_14374, NM(934), SITE(15098))}; invoke(t23330, NM(57), SITE(15099), t23331, uint32_t(1)); }); }); }); truthy(t23334) ? t23334 : Value((({ Value t23333 = get(o_14374, NM(7), SITE(15100)); (num(t23333) - num(get(a2_14348, NM(7), SITE(15101)))); }) > 3.0)); }); truthy(t23336) ? t23336 : Value((({ Value t23335 = get(a2_14348, NM(7), SITE(15102)); (num(t23335) - num(get(o_14374, NM(7), SITE(15103)))); }) > 3.0)); }); truthy(t23339) ? t23339 : Value(less(({ const Value t23337[] = {Value(({ Value t23338 = get(o_14374, NM(108), SITE(15104)); (num(t23338) - num(get(a2_14348, NM(108), SITE(15105)))); }))}; call(G.abs6_1142, undefined, t23337, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_14376 = (num(({ Value t23340 = add(w_14360, get(b_14373, NM(4), SITE(15106))); add(t23340, Value((truthy(mine5_14375) ? 0.02 : G.AIR4_1153))); })) * num(thin2_14352)); double G16_14377 = (num(({ Value t23341 = add(d_14361, get(b_14373, NM(217), SITE(15107))); add(t23341, Value((truthy(mine5_14375) ? 0.03 : G.AIR4_1153))); })) * num(thin2_14352));
if (truthy(({ const Value t23342 = mine5_14375; !truthy(t23342) ? t23342 : Value(!truthy(get(o_14374, NM(934), SITE(15108)))); }))) {
{
(void)(W8_14376 = (W8_14376 * 0.86));
(void)(G16_14377 = (G16_14377 * 0.86));
}
}
Value goal_14378 = ({ const Value t23343[] = {X_14349, Z6_14350, b_14373, get(o_14374, NM(7), SITE(15109)), get(o_14374, NM(108), SITE(15110)), Value(W8_14376), Value(G16_14377)}; call(G.deep_1155, undefined, t23343, uint32_t(7)); });
if (less(goal_14378, Value(1.05), 0)) {
{
double k_14381 = std::sqrt((num(goal_14378) / 1.08));
if ((k_14381 < 0.25)) {
continue;
}
(void)(W8_14376 = (W8_14376 * k_14381));
(void)(G16_14377 = (G16_14377 * k_14381));
}
}
Value now4_14379 = ({ const Value t23344[] = {get(a2_14348, NM(7), SITE(15111)), get(a2_14348, NM(108), SITE(15112)), b_14373, get(o_14374, NM(7), SITE(15113)), get(o_14374, NM(108), SITE(15114)), Value(W8_14376), Value(G16_14377)}; call(G.deep_1155, undefined, t23344, uint32_t(7)); });
Value v2_14380 = (truthy(({ const bool t23346 = ({ Value t23345 = get(o_14374, NM(111), SITE(15116)); equal(t23345, ({ 0.0; undefined; })); }); t23346 ? Value(t23346) : get(o_14374, NM(934), SITE(15117)); })) ? null : get(o_14374, NM(981), SITE(15115)));
(void)({ const Value t23347 = near13_14362; ({ const Value t23348[] = {listed({get(o_14374, NM(7), SITE(15118)), get(o_14374, NM(108), SITE(15119)), Value(W8_14376), Value(G16_14377), now4_14379, v2_14380})}; invoke(t23347, NM(2), SITE(15120), t23348, uint32_t(1)); }); });
}
}
}
for (Walk t23349(({ const Value t23350 = L3_14347; invoke(t23350, NM(978), SITE(15121), nullptr, uint32_t(0)); })); t23349.next();) { Value s2_14382 = t23349.now();
{
if ((({ Value t23353 = ({ const Value t23351[] = {Value(({ Value t23352 = get(s2_14382, NM(7), SITE(15122)); (num(t23352) - num(get(a2_14348, NM(7), SITE(15123)))); }))}; call(G.abs6_1142, undefined, t23351, uint32_t(1)); }); less(t23353, add(Value(3.0), get(s2_14382, NM(4), SITE(15124))), 1); }) || ({ Value t23356 = ({ const Value t23354[] = {Value(({ Value t23355 = get(s2_14382, NM(108), SITE(15125)); (num(t23355) - num(get(a2_14348, NM(108), SITE(15126)))); }))}; call(G.abs6_1142, undefined, t23354, uint32_t(1)); }); less(t23356, add(Value(2.5), get(s2_14382, NM(217), SITE(15127))), 1); }))) {
continue;
}
Value W8_14383 = ({ Value t23357 = get(s2_14382, NM(4), SITE(15128)); add(t23357, Value(((num(w_14360) * 0.85) * num(thin2_14352)))); }); Value G16_14384 = ({ Value t23358 = get(s2_14382, NM(217), SITE(15129)); add(t23358, Value(((num(d_14361) * 0.85) * num(thin2_14352)))); });
if (truthy(({ const bool t23359 = equal(get(s2_14382, NM(64), SITE(15130)), TX(660)); t23359 ? Value(t23359) : door4_14353; }))) {
{
if (truthy(door4_14353)) {
continue;
}
}
}
if ((less(({ const Value t23360[] = {Value((num(X_14349) - num(get(s2_14382, NM(7), SITE(15131)))))}; call(G.abs6_1142, undefined, t23360, uint32_t(1)); }), W8_14383, 0) && less(({ const Value t23361[] = {Value((num(Z6_14350) - num(get(s2_14382, NM(108), SITE(15132)))))}; call(G.abs6_1142, undefined, t23361, uint32_t(1)); }), G16_14384, 0))) {
{
if (!equal(get(s2_14382, NM(64), SITE(15133)), TX(660))) {
continue;
}
}
}
(void)({ const Value t23362 = near13_14362; ({ const Value t23363[] = {listed({get(s2_14382, NM(7), SITE(15134)), get(s2_14382, NM(108), SITE(15135)), W8_14383, G16_14384, Value(0.0), null, Value(((less(({ const Value t23364[] = {Value(({ Value t23365 = get(a2_14348, NM(7), SITE(15136)); (num(t23365) - num(get(s2_14382, NM(7), SITE(15137)))); }))}; call(G.abs6_1142, undefined, t23364, uint32_t(1)); }), W8_14383, 0) && less(({ const Value t23366[] = {Value(({ Value t23367 = get(a2_14348, NM(108), SITE(15138)); (num(t23367) - num(get(s2_14382, NM(108), SITE(15139)))); }))}; call(G.abs6_1142, undefined, t23366, uint32_t(1)); }), G16_14384, 0)) ? 2.0 : 1.0))})}; invoke(t23362, NM(2), SITE(15140), t23363, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_14362, SITE(15141)))) {
{
(void)({ const double t23368 = 0.0; set(a2_14348, NM(84), Value(t23368), SITE(15142)); t23368; });
return listed({Value(ux_14358), Value(uz_14359), Value(0.0)});
}
}

Value v_14365 = ({ const Value t23369 = get(step4_14351, NM(167), SITE(15143)); truthy(t23369) ? t23369 : Value(1.2); }); double lo_14366 = (rest5_14363 ? 9.6 : 9.7); Value hi_14367 = ({ const Value t23370[] = {Value((rest5_14363 ? 28.0 : 24.32)), get(a2_14348, NM(108), SITE(15144)), Z6_14350}; call(G.max7_1144, undefined, t23370, uint32_t(3)); }); Value last4_14368 = ({ const Value t23371 = get(a2_14348, NM(84), SITE(15145)); truthy(t23371) ? t23371 : Value(0.0); }); Value order3_14369 = (truthy(last4_14368) ? ({ Arr* t23372 = array(3); t23372->push(Value(0.0)); spread(t23372, ({ const Value t23373 = G.TRY_1158; ({ const Value t23374[] = {Value(function(w1480, "", 1, {last4_14368}, 2))}; invoke(t23373, NM(52), SITE(15146), t23374, uint32_t(1)); }); })); spread(t23372, ({ const Value t23375 = G.TRY_1158; ({ const Value t23376[] = {Value(function(w1481, "", 1, {last4_14368}, 2))}; invoke(t23375, NM(52), SITE(15147), t23376, uint32_t(1)); }); })); Value{t23372}; }) : G.TRY_1158);
Value R3_14371 = ({ const bool t23380 = (!rest5_14363 && !truthy(door4_14353)); !t23380 ? Value(t23380) : ({ Value t23378; t23378 = ({ const Value t23379 = get(L3_14347, NM(927), SITE(15148)); if (t23379.none()) goto L23377; get(t23379, NM(419), SITE(15149)); }); L23377: t23378; }); });
for (Walk t23381(order3_14369); t23381.next();) { Value q2_14400 = t23381.now();
{
Value c2_14401 = ({ const Value t23382[] = {q2_14400}; call(G.cos7_1147, undefined, t23382, uint32_t(1)); }); double s2_14402 = (-num(({ const Value t23383[] = {q2_14400}; call(G.sin7_1146, undefined, t23383, uint32_t(1)); }))); double vx_14403 = ((ux_14358 * num(c2_14401)) - (uz_14359 * s2_14402)); double vz_14404 = ((ux_14358 * s2_14402) + (uz_14359 * num(c2_14401)));
bool ok2_14405 = true;
for (Walk t23384(G.FAR4_1159); t23384.next();) { Value f3_14406 = t23384.now();
{
Value r_14407 = ({ const Value t23385[] = {f3_14406, D9_14357}; call(G.min7_1143, undefined, t23385, uint32_t(2)); });
if (truthy(({ const Value t23386 = q2_14400; !truthy(t23386) ? t23386 : Value(less(f3_14406, Value(0.8), 1)); }))) {
break;
}
Value px3_14408 = ({ Value t23387 = get(a2_14348, NM(7), SITE(15150)); add(t23387, Value((vx_14403 * num(r_14407)))); }); Value pz_14409 = ({ Value t23388 = get(a2_14348, NM(108), SITE(15151)); add(t23388, Value((vz_14404 * num(r_14407)))); });
if (truthy(({ const Value t23391 = ({ const Value t23390 = f1483(px3_14408, pz_14409, R3_14371, L3_14347); !truthy(t23390) ? t23390 : Value(!truthy(({ Value t23389 = get(a2_14348, NM(7), SITE(15152)); f1483(t23389, get(a2_14348, NM(108), SITE(15153)), R3_14371, L3_14347); }))); }); !truthy(t23391) ? t23391 : Value(!truthy(f1483(X_14349, Z6_14350, R3_14371, L3_14347))); }))) {
{
(void)(ok2_14405 = false);
break;
}
}
if ((((less(pz_14409, Value(lo_14366), 0) && less(pz_14409, get(a2_14348, NM(108), SITE(15154)), 0)) || (less(pz_14409, hi_14367, 1) && less(pz_14409, get(a2_14348, NM(108), SITE(15155)), 1))) || !f1479(px3_14408, pz_14409, (num(r_14407) / num(v_14365)), near13_14362, a2_14348))) {
{
(void)(ok2_14405 = false);
break;
}
}
if (truthy(({ const Value t23395 = ({ const Value t23394 = ({ const bool t23392 = !truthy(q2_14400); !t23392 ? Value(t23392) : f1482(px3_14408, pz_14409, L3_14347, w_14360, d_14361); }); !truthy(t23394) ? t23394 : Value(!truthy(({ Value t23393 = get(a2_14348, NM(7), SITE(15156)); f1482(t23393, get(a2_14348, NM(108), SITE(15157)), L3_14347, w_14360, d_14361); }))); }); !truthy(t23395) ? t23395 : Value(!truthy(f1482(X_14349, Z6_14350, L3_14347, w_14360, d_14361))); }))) {
{
(void)(ok2_14405 = false);
break;
}
}
if (truthy(({ const Value t23405 = q2_14400; !truthy(t23405) ? t23405 : ({ const Value t23404 = ({ const Value t23400 = ({ const Value t23396 = L3_14347; ({ const Value t23397[] = {px3_14408, pz_14409, get(a2_14348, NM(7), SITE(15158)), get(a2_14348, NM(108), SITE(15159))}; invoke(t23396, NM(939), SITE(15160), t23397, uint32_t(4)); }); }); truthy(t23400) ? t23400 : ({ const Value t23398 = L3_14347; ({ const Value t23399[] = {px3_14408, pz_14409}; invoke(t23398, NM(979), SITE(15161), t23399, uint32_t(2)); }); }); }); truthy(t23404) ? t23404 : ({ const Value t23403 = ({ const Value t23401[] = {L3_14347, px3_14408, pz_14409}; call(G.ours_1157, undefined, t23401, uint32_t(3)); }); !truthy(t23403) ? t23403 : Value(!truthy(({ const Value t23402[] = {L3_14347, get(a2_14348, NM(7), SITE(15162)), get(a2_14348, NM(108), SITE(15163))}; call(G.ours_1157, undefined, t23402, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_14405 = false);
break;
}
}
if (equal(r_14407, D9_14357)) {
break;
}
}
}
if (ok2_14405) {
{
(void)({ const Value t23409 = (truthy(q2_14400) ? Value(Jsign(num(q2_14400))) : (truthy(({ const Value t23408 = last4_14368; !truthy(t23408) ? t23408 : ({ const Value t23406 = near13_14362; ({ const Value t23407[] = {Value(function(w1484, "", 1, {a2_14348}, 2))}; invoke(t23406, NM(55), SITE(15164), t23407, uint32_t(1)); }); }); })) ? last4_14368 : Value(0.0))); set(a2_14348, NM(84), t23409, SITE(15165)); t23409; });
return listed({Value(vx_14403), Value(vz_14404), q2_14400});
}
}
}
}
return null;
}
// col 38650
Value f1494(Value o_14465, Value css12_14453, Value mixc16_14454, Value L3_14455, double air_14461) { 
return ({ const Value t23701[] = {({ const Value t23702[] = {({ const Value t23703[] = {({ const Value t23704 = L3_14455; ({ const Value t23705[] = {o_14465}; invoke(t23704, NM(267), SITE(15456), t23705, uint32_t(1)); }); }), get(L3_14455, NM(274), SITE(15457)), Value((air_14461 * 0.8))}; call(mixc16_14454, undefined, t23703, uint32_t(3)); }), get(L3_14455, NM(78), SITE(15458)), Value((0.35 * num(get(L3_14455, NM(203), SITE(15459)))))}; call(mixc16_14454, undefined, t23702, uint32_t(3)); })}; call(css12_14453, undefined, t23701, uint32_t(1)); });
}
Value w1494(const Call& c) { (void)c; const Value css12_14453 = c.fn->held_()[0]; const Value mixc16_14454 = c.fn->held_()[1]; const Value L3_14455 = c.fn->held_()[2]; const double air_14461 = num(c.fn->held_()[3]); return Value(f1494(c[0], css12_14453, mixc16_14454, L3_14455, air_14461)); }
// function 51980
Value w1780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17079 = c[0]; 
(void)({ const Value t29471 = p2_17079; ({ const Value t29472[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1661), G.INK4_1558, Value(0.01)}; invoke(t29471, NM(126), SITE(19222), t29472, uint32_t(7)); }); });
return undefined;
}
// function 52016
Value w1785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17100 = c[0]; 
for (Walk t29543(listed({Value((-1.0)), Value(1.0)})); t29543.next();) { Value d_17101 = t29543.now();
{
(void)({ const Value t29544 = p2_17100; ({ const Value t29545[] = {glue({TX(1715), Value((num(d_17101) * 0.06)), TX(1716), Value((num(d_17101) * 0.1)), TX(1717), Value((num(d_17101) * 0.1)), TX(1718)}), Value(0.0), TX(1719), Value(0.013)}; invoke(t29544, NM(217), SITE(19253), t29545, uint32_t(4)); }); });
(void)({ const Value t29546 = p2_17100; ({ const Value t29547[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17101) * 0.05)), Value((-0.12))})}), TX(1719), Value(0.012)}; invoke(t29546, NM(183), SITE(19254), t29547, uint32_t(3)); }); });
}
}
(void)({ const Value t29548 = p2_17100; ({ const Value t29549[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1719), Value(0.009)}; invoke(t29548, NM(183), SITE(19255), t29549, uint32_t(3)); }); });
(void)({ const Value t29550 = p2_17100; ({ const Value t29551[] = {Value(0.0), Value(0.0), Value(0.015), TX(1720), G.INK4_1558, Value(0.003)}; invoke(t29550, NM(112), SITE(19256), t29551, uint32_t(6)); }); });
return undefined;
}
// function 52461
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0]; const Value S37_17274 = c.fn->held_()[1];  Value X_17283 = c[0]; Value t_17284 = c[1]; Value i_17285 = c[2]; 
double r_17286 = (0.06 + (0.32 * Jpow(num(({ const Value t29989[] = {sd_17146, Value(1042.0), i_17285}; call(G.hash_224, undefined, t29989, uint32_t(3)); })), 3.0)));
(void)({ const Value t29990 = S37_17274; ({ const Value t29991[] = {listed({X_17283, Value((0.3 + ({ double t29993 = (num(t_17284) - 1.0); (t29993 * num(({ const Value t29992[] = {sd_17146, Value(1043.0), i_17285}; call(G.hash_224, undefined, t29992, uint32_t(3)); }))); }))), Value(r_17286), add(i_17285, Value(7000000.0))})}; invoke(t29990, NM(2), SITE(19447), t29991, uint32_t(1)); }); });
return undefined;
}
// function 53207
Value w1882(const Call& c) { (void)c;   const Value M7_17727 = c.fn->held_()[0]; const Value f3_17812 = c.fn->held_()[1];  Value q2_17813 = c[0]; Value i_17814 = c[1]; 
return ({ const bool t30791 = less(i_17814, M7_17727, 2); !t30791 ? Value(t30791) : ({ const Value t30790[] = {q2_17813}; call(f3_17812, undefined, t30790, uint32_t(1)); }); });
}
// function 53266
Value w1916(const Call& c) { (void)c;     Value q2_17881 = c[0]; 
return Value((f1905(q2_17881) - 0.5));
}
// winter3 56583
Value f2058(Value l_19493, Value name_19494, Value z_19495, double blur3_19496, Box* tone3_18665, Box* L3_18623, Box* c2_18566, Box* WX_18624, Box* frost_18655, Box* ground5_18658, Box* snowy7_18654, Box* white2_18617, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
Value list5_19497 = ({ Value t35045 = G.SHAPES2_1729; element(t35045, (equal(name_19494, TX(1773)) ? TX(94) : (equal(name_19494, TX(1774)) ? TX(546) : TX(1743)))); }); Value wood4_19498 = ({ const Value t35046[] = {f2236(z_19495, ({ const Value t35047 = L3_18623->v; ({ const Value t35048[] = {(equal(name_19494, TX(1774)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t35047, NM(267), SITE(22552), t35048, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22553)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22554))))))}; call(G.mixc2_1626, undefined, t35046, uint32_t(3)); }); double soft9_19499 = (1.0 / (1.0 + (blur3_19496 / 10.0)));
for (Walk t35049(listed({Value(0.0), Value(1.0)})); t35049.next();) { Value pass2_19500 = t35049.now();
{
(void)({ const Value t35050 = c2_18566->v; invoke(t35050, NM(159), SITE(22555), nullptr, uint32_t(0)); });
double W8_19501 = 0.0;
{ double i_19502 = 0.0;
for (; ({ double t35052 = i_19502; less(Value(t35052), lengthOf(l_19493, SITE(22556)), 0); }); (void)(i_19502 = (i_19502 + 5.0))) {
{
Value X_19503 = element(l_19493, (i_19502 + 1.0)); Value Y2_19504 = element(l_19493, (i_19502 + 2.0)); Value T5_19505 = element(l_19493, (i_19502 + 3.0)); Value q2_19506 = element(list5_19497, ({ Value t35055 = ({ double t35054 = ({ Value t35053 = element(l_19493, (i_19502 + 4.0)); Jmod(num(t35053), num(lengthOf(list5_19497, SITE(22557)))); }); add(Value(t35054), lengthOf(list5_19497, SITE(22558))); }); Jmod(num(t35055), num(lengthOf(list5_19497, SITE(22559)))); })); double turn6_19507 = (truthy(double(i32(num(element(l_19493, (i_19502 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_19508 = (less(T5_19505, Value(34.0), 0) ? 1.0 : 0.0); double lean5_19509 = (truthy(WX_18624->v) ? (num(({ const Value t35056 = WX_18624->v; ({ const Value t35057[] = {X_19503, element(l_19493, (i_19502 + 4.0)), name_19494}; invoke(t35056, NM(438), SITE(22560), t35057, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_19501 = Jmax(W8_19501, num(T5_19505)));
for (Walk t35058(q2_19506); t35058.next();) { const Value t35059 = listOf(t35058.now()); Value a2_19510 = element(t35059, 0.0); Value b_19511 = element(t35059, 1.0); Value e_19512 = element(t35059, 2.0); Value g_19513 = element(t35059, 3.0); Value deep5_19514 = element(t35059, 4.0);
{
if ((!equal(Value((less(deep5_19514, Value(2.0), 1) ? 0.0 : 1.0)), pass2_19500) || less(deep5_19514, Value(cut3_19508), 0))) {
continue;
}
(void)({ const Value t35060 = c2_18566->v; ({ const Value t35061[] = {add(X_19503, Value((({ double t35062 = (num(a2_19510) * turn6_19507); (t35062 + ((lean5_19509 * num(b_19511)) * num(b_19511))); }) * num(T5_19505)))), Value((num(Y2_19504) - (num(b_19511) * num(T5_19505))))}; invoke(t35060, NM(166), SITE(22561), t35061, uint32_t(2)); }); });
(void)({ const Value t35063 = c2_18566->v; ({ const Value t35064[] = {add(X_19503, Value((({ double t35065 = (num(e_19512) * turn6_19507); (t35065 + ((lean5_19509 * num(g_19513)) * num(g_19513))); }) * num(T5_19505)))), Value((num(Y2_19504) - (num(g_19513) * num(T5_19505))))}; invoke(t35063, NM(165), SITE(22562), t35064, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35066 = TX(82); set(c2_18566->v, NM(157), t35066, SITE(22563)); t35066; });
(void)({ Value t35069 = c2_18566->v; ({ const Value t35068 = ({ const Value t35067[] = {(truthy(pass2_19500) ? f2232(wood4_19498, Value(0.18), snowy7_18654, white2_18617) : wood4_19498), Value(((truthy(pass2_19500) ? 0.66 : 0.95) * soft9_19499))}; call(G.css2_1625, undefined, t35067, uint32_t(2)); }); set(t35069, NM(158), t35068, SITE(22564)); t35068; }); });
(void)({ Value t35074 = c2_18566->v; ({ const Value t35073 = (truthy(pass2_19500) ? ({ const Value t35070[] = {Value((W8_19501 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_220, undefined, t35070, uint32_t(3)); }) : (equal(name_19494, TX(1774)) ? ({ const Value t35071[] = {Value((W8_19501 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_220, undefined, t35071, uint32_t(3)); }) : ({ const Value t35072[] = {Value((W8_19501 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_220, undefined, t35072, uint32_t(3)); }))); set(t35074, NM(162), t35073, SITE(22565)); t35073; }); });
(void)({ const Value t35075 = c2_18566->v; invoke(t35075, NM(163), SITE(22566), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35076 = TX(666); set(c2_18566->v, NM(157), t35076, SITE(22567)); t35076; });
return undefined;
}
// banks2 57769
Value f2115(Box* FARS2_18695, Box* f3_18587, Box* dz_18579, Value world_18568, Box* white2_18617, Box* near13_18708, Box* blocked_18714, Value bridges_18709, Box* stop2_18712, Box* L3_18623, Box* c2_18566, Box* PX_18602, Box* PY_18603, Box* X02_18700, Box* X12_18701, Box* tunnels_18710, Box* stations_18711, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
Value z_19998 = add(FARS2_18695->v, Value(0.75)); double m3_20000 = (num(f3_18587->v) / num(add(z_19998, dz_18579->v)));
double step4_20003 = 1.5; Value up6_20004 = ({ const Value t36642[] = {get(L3_18623->v, NM(78), SITE(23476)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36643 = (0.2 + (0.16 * num(get(L3_18623->v, NM(325), SITE(23477))))); (t36643 + (0.64 * num(get(L3_18623->v, NM(263), SITE(23478))))); }))}; call(G.mixc2_1626, undefined, t36642, uint32_t(3)); }); Value low9_20005 = ({ const Value t36644[] = {up6_20004, ({ const Value t36645[] = {get(L3_18623->v, NM(78), SITE(23479)), get(L3_18623->v, NM(13), SITE(23480)), Value(0.5)}; call(G.mixc2_1626, undefined, t36645, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1626, undefined, t36644, uint32_t(3)); });
Box* l_20006 = box(Value(array()));

{ double X_20028 = (std::floor((num(X02_18700->v) / step4_20003)) * step4_20003);
for (; ({ double t36647 = X_20028; less(Value(t36647), add(X12_18701->v, Value(step4_20003)), 2); }); (void)(X_20028 = (X_20028 + step4_20003))) {
{
if (f2118(X_20028, near13_18708, blocked_18714, bridges_18709, stop2_18712, tunnels_18710, stations_18711)) {
(void)({ const Value t36648 = l_20006->v; ({ const Value t36649[] = {listed({Value(X_20028), Value(Jmax(0.06, f2117(X_20028, world_18568, white2_18617)))})}; invoke(t36648, NM(2), SITE(23481), t36649, uint32_t(1)); }); });
} else {
(void)f2122(l_20006, c2_18566, PX_18602, PY_18603, world_18568, low9_20005, up6_20004, m3_20000, z_19998, L3_18623, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
}
} }
(void)f2122(l_20006, c2_18566, PX_18602, PY_18603, world_18568, low9_20005, up6_20004, m3_20000, z_19998, L3_18623, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
return undefined;
}
// function 57830
Value w2129(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20034 = c.fn->held_()[2]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18568 = c.fn->held_()[4]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20033 = c.fn->held_()[11]; const double m3_20037 = num(c.fn->held_()[12]);  Value X_20045 = c[0]; Value i_20046 = c[1]; 
const Value t36791 = listOf(f2127(X_20045, PX_18602, zf_20034, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); Value x_20047 = element(t36791, 0.0); Value y_20048 = element(t36791, 1.0);
(void)({ const Value t36792 = c2_18566->v; const Value t36793 = element(t36792, (truthy(i_20046) ? TX(102) : TX(103))); ({ const Value t36794[] = {x_20047, Value((num(y_20048) - f2128(X_20045, g_20033, m3_20037)))}; call(t36793, t36792, t36794, uint32_t(2)); }); });
return undefined;
}
// outdoors 57933
Value f2141(Value f4_20114, Box* inTunnel_18682, Box* tunnels_18710, Box* c2_18566, Value box10_18567, Box* right_18601, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* PX_18602, Box* PY_18603, Value world_18568, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 
Value l_20115 = (truthy(inTunnel_18682->v) ? Value(array()) : ({ const Value t36926 = ({ const Value t36924 = ({ const Value t36922 = tunnels_18710->v; ({ const Value t36923[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t36922, NM(52), SITE(23617), t36923, uint32_t(1)); }); }); ({ const Value t36925[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t36924, NM(16), SITE(23618), t36925, uint32_t(1)); }); }); ({ const Value t36927[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t36926, NM(52), SITE(23619), t36927, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_20115, SITE(23620)))) {
return ({ call(f4_20114, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36928 = c2_18566->v; invoke(t36928, NM(31), SITE(23621), nullptr, uint32_t(0)); });
(void)({ const Value t36929 = c2_18566->v; invoke(t36929, NM(159), SITE(23622), nullptr, uint32_t(0)); });
(void)({ const Value t36930 = c2_18566->v; ({ const Value t36931[] = {get(box10_18567, NM(7), SITE(23623)), get(box10_18567, NM(8), SITE(23624))}; invoke(t36930, NM(166), SITE(23625), t36931, uint32_t(2)); }); });
(void)({ const Value t36932 = c2_18566->v; ({ const Value t36933[] = {right_18601->v, get(box10_18567, NM(8), SITE(23626))}; invoke(t36932, NM(165), SITE(23627), t36933, uint32_t(2)); }); });
(void)({ const Value t36934 = c2_18566->v; ({ const Value t36935[] = {right_18601->v, add(bot_18600->v, Value(2.0))}; invoke(t36934, NM(165), SITE(23628), t36935, uint32_t(2)); }); });
(void)({ const Value t36936 = c2_18566->v; ({ const Value t36937[] = {get(box10_18567, NM(7), SITE(23629)), add(bot_18600->v, Value(2.0))}; invoke(t36936, NM(165), SITE(23630), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_18566->v; invoke(t36938, NM(164), SITE(23631), nullptr, uint32_t(0)); });
for (Walk t36939(l_20115); t36939.next();) { Value q2_20119 = t36939.now();
{
(void)({ const Value t36940 = c2_18566->v; ({ const Value t36941[] = {element(element(q2_20119, 0.0), 0.0), add(bot_18600->v, Value(2.0))}; invoke(t36940, NM(166), SITE(23632), t36941, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_18566->v; ({ const Value t36943[] = {element(element(q2_20119, (num(lengthOf(q2_20119, SITE(23633))) - 1.0)), 0.0), add(bot_18600->v, Value(2.0))}; invoke(t36942, NM(165), SITE(23634), t36943, uint32_t(2)); }); });
{ double i_20120 = (num(lengthOf(q2_20119, SITE(23635))) - 1.0);
for (; (i_20120 >= 0.0); (i_20120 = (i_20120 - 1.0))) {
(void)({ const Value t36945 = c2_18566->v; ({ const Value t36946[] = {element(element(q2_20119, i_20120), 0.0), element(element(q2_20119, i_20120), 1.0)}; invoke(t36945, NM(165), SITE(23636), t36946, uint32_t(2)); }); });
} }
(void)({ const Value t36947 = c2_18566->v; invoke(t36947, NM(164), SITE(23637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36948 = c2_18566->v; invoke(t36948, NM(290), SITE(23638), nullptr, uint32_t(0)); });
(void)call(f4_20114, undefined, nullptr, uint32_t(0));
(void)({ const Value t36949 = c2_18566->v; invoke(t36949, NM(38), SITE(23639), nullptr, uint32_t(0)); });
return undefined;
}
// function 57983
Value w2151(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20158 = c[0]; Value i_20159 = c[1]; 
return ({ const Value t37156 = c2_18566->v; const Value t37157 = element(t37156, (truthy(i_20159) ? TX(102) : TX(103))); ({ Arr* t37158 = array(1); spread(t37158, p_20158); const Value t37158r = call(t37157, t37156, t37158->a, uint32_t(t37158->n)); keep(t37158); t37158r; }); });
}
// fan3 55000
Value f2220(Value x_20713, Value y_20714, Value ux_20715, Value uy_20716, Value most_20717, Box* facing_18610, Box* sunX_18608, Box* yh_18599) { Globals& G = *now_; 
return ((less(facing_18610->v, Value(0.0), 1) && less(uy_20716, Value(0.0), 1)) ? ({ const Value t38510[] = {ux_20715, ({ const Value t38511[] = {Value(({ double t38512 = (num(uy_20716) * (num(x_20713) - num(sunX_18608->v))); (t38512 / Jmax(6.0, (num(y_20714) - num(yh_18599->v)))); })), Value((-num(most_20717))), most_20717}; call(G.clamp4_220, undefined, t38511, uint32_t(3)); }), facing_18610->v}; call(G.mix3_221, undefined, t38510, uint32_t(3)); }) : ux_20715);
}
// function 57707
Value w2308(const Call& c) { (void)c;   const Value RR__18785 = c.fn->held_()[0]; const Value st4_18569 = c.fn->held_()[1]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1837(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), RR__18785);
}
// function 59043
Value w2332(const Call& c) { (void)c;   Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18810 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18811 = c.fn->held_()[6]; Box* T4_18807 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_18634 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18569 = c.fn->held_()[10]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_18567 = c.fn->held_()[19]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_18568 = c.fn->held_()[21]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t39071 = WX_18624->v; ({ const Value t39072[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), made(SHAPE(412), {myX_18822->v, carY_18821->v, me_18810->v, zMe_18809->v, len2_18585->v, laneZ3_18811, get(T4_18807->v, NM(183), SITE(24942)), Value(Jmax(num(lampK_18633->v), num(highK_18634->v)))})}; invoke(t39071, NM(359), SITE(24943), t39072, uint32_t(2)); }); });
}
// X 60661
Value f2372(Value a2_21442, Value x_21417, Value m3_21419) { 
return add(x_21417, Value((num(a2_21442) * num(m3_21419))));
}
Value w2372(const Call& c) { (void)c; const Value x_21417 = c.fn->held_()[0]; const Value m3_21419 = c.fn->held_()[1]; return Value(f2372(c[0], x_21417, m3_21419)); }
// r 64639
Value f2527(double n4_22478, double s2_22468) { Globals& G = *now_; 
return ({ const Value t41777[] = {Value(s2_22468), Value(n4_22478)}; call(G.hash_224, undefined, t41777, uint32_t(2)); });
}
// function 64700
Value w2537(const Call& c) { (void)c;   const double X_22516 = num(c.fn->held_()[0]); const double G16_22510 = num(c.fn->held_()[1]);  Value q2_22520 = c[0]; 
return Value((((equal(get(q2_22520, NM(56), SITE(26733)), TX(172)) && less(get(q2_22520, NM(108), SITE(26734)), Value(210.0), 0)) && ((X_22516 + G16_22510) > (num(get(q2_22520, NM(77), SITE(26735))) - 46.0))) && less(Value(X_22516), add(get(q2_22520, NM(77), SITE(26736)), Value(60.0)), 0)));
}
// function 72207
Value w2673(const Call& c) { (void)c;     Value q2_23548 = c[0]; 
return add(q2_23548, Value(((250.0 - num(q2_23548)) * 0.35)));
}
// ok2 81668
bool f2899(double X_25534, Value K_25510) { Globals& G = *now_; 
return less(({ const Value t48284[] = {K_25510, Value(X_25534), TX(2046)}; call(G.share3_2501, undefined, t48284, uint32_t(3)); }), Value(0.6), 1);
}
// ground5 84023
Value f2960(double X_26108, Value PY_26100, Value K_26082, Value z_26084) { 
return add(({ const Value t49398[] = {({ const Value t49399 = get(K_26082, NM(78), SITE(31161)); ({ const Value t49400[] = {Value(X_26108), z_26084}; invoke(t49399, NM(53), SITE(31162), t49400, uint32_t(2)); }); }), z_26084}; call(PY_26100, undefined, t49398, uint32_t(2)); }), Value(1.0));
}
// bayblock 84065
Value f2963(Value K_26138, Value P14_26139, Value r_26140, Value mat5_26141, Value i_26142, Value W8_26143, Value X_26144) { Globals& G = *now_; 
const Value t49413 = K_26138; needObject(t49413); Value L3_26145 = get(t49413, NM(171), SITE(31168)); Value walls2_26146 = ({ const Value t49417 = ({ const Value t49414[] = {get(K_26138, NM(119), SITE(31169)), ({ const Value t49416 = ({ const Value t49415[] = {K_26138, X_26144}; call(G.townAt_367, undefined, t49415, uint32_t(2)); }); truthy(t49416) ? t49416 : made(SHAPE(452), {Value(0.0), Value(100000.0)}); }), W8_26143, Value(2.0), Value(5.0)}; call(G.once_366, undefined, t49414, uint32_t(5)); }); ({ const Value t49418[] = {i_26142}; invoke(t49417, NM(357), SITE(31170), t49418, uint32_t(1)); }); }); Value u_26147 = (less(walls2_26146, Value(0.0), 3) ? Value(0.8) : ({ const Value t49419[] = {Value(1.0)}; call(r_26140, undefined, t49419, uint32_t(1)); })); double w_26148 = (num(W8_26143) - 2.6); bool big3_26149 = less(get(P14_26139, NM(235), SITE(31171)), Value(3.0), 1);
if (less(u_26147, Value(0.34), 0)) {
{
double fl_26154 = (15.0 + double(i32((num(({ const Value t49420[] = {Value(2.0)}; call(r_26140, undefined, t49420, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_26155 = 10.0; double h4_26156 = (fl_26154 * 3.2); Value wall4_26157 = ({ const Value t49421[] = {({ Value t49424 = G.PASTEL_2469; element(t49424, ({ Value t49423 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t49423, double(i32((num(({ const Value t49422[] = {Value(3.0)}; call(r_26140, undefined, t49422, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_26141, undefined, t49421, uint32_t(1)); }); Value pale2_26158 = ({ const Value t49425[] = {G.CREAM3_2539}; call(mat5_26141, undefined, t49425, uint32_t(1)); }); double a2_26159 = 1.6; double ww_26160 = (w_26148 - 3.2); double n3_26161 = (3.0 + double(i32((num(({ const Value t49426[] = {Value(4.0)}; call(r_26140, undefined, t49426, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2964(y02_26155, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_26139, w_26148, mat5_26141, K_26138, L3_26145, i_26142);
(void)({ const Value t49427 = P14_26139; ({ const Value t49428[] = {Value(a2_26159), Value(y02_26155), Value(ww_26160), Value(h4_26156), wall4_26157}; invoke(t49427, NM(82), SITE(31172), t49428, uint32_t(5)); }); });
(void)({ const Value t49429 = P14_26139; ({ const Value t49430[] = {listed({listed({Value((a2_26159 + (ww_26160 * 0.86))), Value(y02_26155)}), listed({Value((a2_26159 + (ww_26160 * 0.86))), Value((y02_26155 + h4_26156))}), listed({Value((a2_26159 + ww_26160)), Value((y02_26155 + h4_26156))}), listed({Value((a2_26159 + ww_26160)), Value(y02_26155)})}), ({ const Value t49431[] = {K_26138, Value(0.1)}; call(G.dark2_2542, undefined, t49431, uint32_t(2)); }), Value(false)}; invoke(t49429, NM(245), SITE(31173), t49430, uint32_t(3)); }); });
(void)({ const Value t49432[] = {K_26138, P14_26139, Value((a2_26159 + 0.5)), Value(y02_26155), Value((ww_26160 - 1.0)), Value(h4_26156), Value((n3_26161 * 2.0)), Value(fl_26154), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_26142)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2549, undefined, t49432, uint32_t(12)); });
if ((big3_26149 || (h4_26156 > 0.0))) {
{
Value l_26162 = Value(array());
{ double e_26163 = 1.0;
for (; (e_26163 <= fl_26154); (e_26163 = (e_26163 + 1.0))) {
for (Walk t49434((less(({ const Value t49435[] = {Value(5.0)}; call(r_26140, undefined, t49435, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t49434.next();) { Value k_26164 = t49434.now();
{
double len2_26165 = (less(({ const Value t49436[] = {Value(5.0)}; call(r_26140, undefined, t49436, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t49437 = l_26162; ({ const Value t49438[] = {listed({listed({Value((a2_26159 + (ww_26160 * num(k_26164)))), Value(((y02_26155 + (e_26163 * 3.2)) - 2.9))}), listed({Value((a2_26159 + (ww_26160 * num(add(k_26164, Value(len2_26165)))))), Value(((y02_26155 + (e_26163 * 3.2)) - 2.9))})})}; invoke(t49437, NM(2), SITE(31174), t49438, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49439 = P14_26139; ({ const Value t49440[] = {l_26162, pale2_26158, Value(Jmax(1.1, (0.55 * num(get(P14_26139, NM(235), SITE(31175))))))}; invoke(t49439, NM(246), SITE(31176), t49440, uint32_t(3)); }); });
}
}
(void)({ const Value t49441 = P14_26139; ({ const Value t49442[] = {Value((a2_26159 - 0.4)), Value((y02_26155 + h4_26156)), Value((ww_26160 + 0.8)), Value(0.9), pale2_26158}; invoke(t49441, NM(82), SITE(31177), t49442, uint32_t(5)); }); });
if (less(({ const Value t49443[] = {Value(6.0)}; call(r_26140, undefined, t49443, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49444 = P14_26139; ({ const Value t49445[] = {listed({listed({Value((a2_26159 + (ww_26160 * 0.3))), Value(((y02_26155 + h4_26156) + 0.9))}), listed({Value((a2_26159 + (ww_26160 * 0.3))), Value(((y02_26155 + h4_26156) + 6.0))}), listed({Value((a2_26159 + (ww_26160 * 0.62))), Value(((y02_26155 + h4_26156) + 8.0))}), listed({Value((a2_26159 + (ww_26160 * 0.7))), Value(((y02_26155 + h4_26156) + 0.9))})}), wall4_26157}; invoke(t49444, NM(245), SITE(31178), t49445, uint32_t(2)); }); });
} else {
(void)({ const Value t49446 = P14_26139; ({ const Value t49447[] = {listed({listed({Value(a2_26159), Value(((y02_26155 + h4_26156) + 0.9))}), listed({Value((a2_26159 + (ww_26160 * 0.5))), Value(((y02_26155 + h4_26156) + 8.0)), Value((a2_26159 + ww_26160)), Value(((y02_26155 + h4_26156) + 0.9))})}), pale2_26158}; invoke(t49446, NM(481), SITE(31179), t49447, uint32_t(2)); }); });
}
for (Walk t49448(listed({Value(0.12), Value(0.5), Value(0.88)})); t49448.next();) { Value e_26166 = t49448.now();
(void)({ Value t49455 = ({ const Value t49449[] = {K_26138, ({ const Value t49450 = P14_26139; ({ const Value t49451[] = {Value(0.0)}; invoke(t49450, NM(83), SITE(31180), t49451, uint32_t(1)); }); }), ({ const Value t49452 = P14_26139; ({ const Value t49453[] = {Value(y02_26155)}; invoke(t49452, NM(241), SITE(31181), t49453, uint32_t(1)); }); }), get(P14_26139, NM(235), SITE(31182)), get(P14_26139, NM(239), SITE(31183))}; call(G.pen5_2238, undefined, t49449, uint32_t(5)); }); double t49456 = (w_26148 * num(e_26166)); double t49457 = double(i32(num(add(i_26142, Value((num(e_26166) * 9.0))))) | i32(0.0)); f2910(K_26138, t49455, Value(t49456), Value(5.0), Value(t49457), ({ const Value t49454[] = {G.LEAF2_2536}; call(mat5_26141, undefined, t49454, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_26147, Value(0.56), 0)) {
{
double h4_26167 = (62.0 + (34.0 * num(({ const Value t49458[] = {Value(2.0)}; call(r_26140, undefined, t49458, uint32_t(1)); })))); Value col_26168 = ({ Value t49460 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t49460, double(i32((num(({ const Value t49459[] = {Value(3.0)}; call(r_26140, undefined, t49459, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_26169 = ({ Value t49463 = G.NEON3_2233; element(t49463, ({ Value t49462 = listed({TX(2065), TX(2066), TX(2067), TX(2068)}); element(t49462, double(i32((num(({ const Value t49461[] = {Value(4.0)}; call(r_26140, undefined, t49461, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_26170 = less(({ const Value t49464[] = {Value(5.0)}; call(r_26140, undefined, t49464, uint32_t(1)); }), Value(0.5), 0); double a2_26171 = 1.4; double b_26172 = (w_26148 - 1.4);
(void)({ const Value t49465 = P14_26139; ({ const Value t49466[] = {Value(0.0), Value(0.0), Value(w_26148), Value(6.0), ({ const Value t49467[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26141, undefined, t49467, uint32_t(1)); })}; invoke(t49465, NM(82), SITE(31184), t49466, uint32_t(5)); }); });
(void)({ const Value t49468 = P14_26139; ({ const Value t49469[] = {Value(1.0), Value(0.1), Value((w_26148 - 2.0)), Value(4.6), ({ const Value t49470[] = {K_26138, Value(0.2)}; call(G.glass_2548, undefined, t49470, uint32_t(2)); })}; invoke(t49468, NM(82), SITE(31185), t49469, uint32_t(5)); }); });
(void)({ double t49473 = ((num(i_26142) * 3.0) + 1.0); f263(K_26138, P14_26139, Value(1.0), 0.1, (w_26148 - 2.0), 4.6, Value(t49473), ({ const Value t49471 = L3_26145; ({ const Value t49472[] = {Value(0.2), Value(0.7)}; invoke(t49471, NM(269), SITE(31186), t49472, uint32_t(2)); }); })); });
Value l_26173 = (form2_26170 ? listed({listed({Value(a2_26171), Value(6.0)}), listed({Value(a2_26171), Value(h4_26167)}), listed({Value(b_26172), Value((h4_26167 + 9.0))}), listed({Value(b_26172), Value(6.0)})}) : listed({listed({Value(a2_26171), Value(6.0)}), listed({Value((a2_26171 + 1.0)), Value((h4_26167 * 0.6))}), listed({Value((a2_26171 + 2.6)), Value(h4_26167)}), listed({Value((b_26172 - 2.6)), Value(h4_26167)}), listed({Value((b_26172 - 1.0)), Value((h4_26167 * 0.6))}), listed({Value(b_26172), Value(6.0)})}));
(void)({ const Value t49474 = P14_26139; ({ const Value t49475[] = {l_26173, ({ const Value t49476[] = {col_26168}; call(mat5_26141, undefined, t49476, uint32_t(1)); })}; invoke(t49474, NM(245), SITE(31187), t49475, uint32_t(2)); }); });
(void)({ const Value t49477[] = {K_26138, P14_26139, Value((a2_26171 + 2.8)), Value(7.0), Value(((b_26172 - a2_26171) - 5.6)), Value((h4_26167 - 9.0)), Value(7.0), Value(double(i32((h4_26167 / 3.8)) | i32(0.0))), ({ const Value t49478 = K_26138; ({ const Value t49479[] = {col_26168, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t49478, NM(234), SITE(31188), t49479, uint32_t(3)); }); }), Value(double(i32(num(i_26142)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2549, undefined, t49477, uint32_t(12)); });
(void)({ const Value t49480 = P14_26139; ({ const Value t49481[] = {listed({listed({Value((b_26172 - (form2_26170 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_26172 - (form2_26170 ? 3.0 : 4.4))), Value((h4_26167 * 0.6))}), listed({Value((b_26172 - (form2_26170 ? 3.0 : 5.6))), Value((h4_26167 + (form2_26170 ? 7.4 : 0.0)))}), (form2_26170 ? listed({Value(b_26172), Value((h4_26167 + 9.0))}) : listed({Value((b_26172 - 2.6)), Value(h4_26167)})), (form2_26170 ? listed({Value(b_26172), Value((h4_26167 * 0.5))}) : listed({Value((b_26172 - 1.0)), Value((h4_26167 * 0.6))})), listed({Value(b_26172), Value(6.0)})}), ({ const Value t49482[] = {K_26138, Value(0.14)}; call(G.dark2_2542, undefined, t49482, uint32_t(2)); }), Value(false)}; invoke(t49480, NM(245), SITE(31189), t49481, uint32_t(3)); }); });
(void)({ const Value t49483[] = {K_26138, P14_26139, listed({(form2_26170 ? listed({listed({Value(a2_26171), Value((h4_26167 + 0.4))}), listed({Value(b_26172), Value((h4_26167 + 9.4))})}) : listed({listed({Value((a2_26171 + 2.6)), Value((h4_26167 + 0.4))}), listed({Value((b_26172 - 2.6)), Value((h4_26167 + 0.4))})})), listed({listed({Value(a2_26171), Value(6.2)}), (form2_26170 ? listed({Value(a2_26171), Value(h4_26167)}) : listed({Value((a2_26171 + 1.0)), Value((h4_26167 * 0.6))}))})}), q2_26169, Value(1.4), ({ const Value t49484 = L3_26145; ({ const Value t49485[] = {({ const Value t49486[] = {Value(6.0)}; call(r_26140, undefined, t49486, uint32_t(1)); }), Value(0.7)}; invoke(t49484, NM(269), SITE(31190), t49485, uint32_t(2)); }); })}; call(G.tube4_2240, undefined, t49483, uint32_t(6)); });
}
} else {
if (less(u_26147, Value(0.72), 0)) {
{
double fl_26174 = (5.0 + double(i32((num(({ const Value t49487[] = {Value(2.0)}; call(r_26140, undefined, t49487, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_26175 = ({ const Value t49488[] = {({ Value t49490 = G.PASTEL_2469; element(t49490, double(i32((num(({ const Value t49489[] = {Value(3.0)}; call(r_26140, undefined, t49489, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26141, undefined, t49488, uint32_t(1)); }); Value t2_26176 = ({ const Value t49491[] = {({ Value t49493 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t49493, double(i32((num(({ const Value t49492[] = {Value(4.0)}; call(r_26140, undefined, t49492, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26141, undefined, t49491, uint32_t(1)); }); double h4_26177 = (4.0 + (fl_26174 * 3.1));
(void)({ const Value t49494 = P14_26139; ({ const Value t49495[] = {Value(0.0), Value(0.0), Value(w_26148), Value(h4_26177), wall4_26175}; invoke(t49494, NM(82), SITE(31191), t49495, uint32_t(5)); }); });
(void)({ const Value t49496 = P14_26139; ({ const Value t49497[] = {Value((w_26148 * 0.08)), Value(0.0), Value((w_26148 * 0.84)), Value(3.3), ({ const Value t49498[] = {K_26138, Value(0.25)}; call(G.glass_2548, undefined, t49498, uint32_t(2)); })}; invoke(t49496, NM(82), SITE(31192), t49497, uint32_t(5)); }); });
(void)({ double t49501 = ((num(i_26142) * 3.0) + 2.0); f263(K_26138, P14_26139, Value((w_26148 * 0.08)), 0.0, (w_26148 * 0.84), 3.3, Value(t49501), ({ const Value t49499 = L3_26145; ({ const Value t49500[] = {Value(0.25), Value(0.7)}; invoke(t49499, NM(269), SITE(31193), t49500, uint32_t(2)); }); })); });
{ double e_26178 = 0.0;
for (; (e_26178 < fl_26174); (e_26178 = (e_26178 + 1.0))) {
{
(void)({ const Value t49503 = P14_26139; ({ const Value t49504[] = {Value((w_26148 * 0.3)), Value((4.6 + (e_26178 * 3.1))), Value((w_26148 * 0.66)), Value(1.5), ({ const Value t49505[] = {K_26138, ({ const Value t49506[] = {i_26142, Value(e_26178), Value(1.0)}; call(G.hash_224, undefined, t49506, uint32_t(3)); })}; call(G.pane3_2237, undefined, t49505, uint32_t(2)); })}; invoke(t49503, NM(82), SITE(31194), t49504, uint32_t(5)); }); });
(void)({ const Value t49507 = P14_26139; ({ const Value t49508[] = {Value((w_26148 * 0.3)), Value((6.2 + (e_26178 * 3.1))), Value((w_26148 * 0.68)), Value(0.3), ({ const Value t49509[] = {G.CREAM3_2539}; call(mat5_26141, undefined, t49509, uint32_t(1)); }), Value(false)}; invoke(t49507, NM(82), SITE(31195), t49508, uint32_t(6)); }); });
}
} }
(void)({ const Value t49510 = P14_26139; ({ const Value t49511[] = {Value((w_26148 * 0.08)), Value(3.6), Value((w_26148 * 0.16)), Value((h4_26177 - 0.8)), t2_26176}; invoke(t49510, NM(82), SITE(31196), t49511, uint32_t(5)); }); });
if (big3_26149) {
{ double e_26179 = 0.0;
for (; (e_26179 < (fl_26174 * 3.0)); (e_26179 = (e_26179 + 1.0))) {
(void)({ const Value t49513 = P14_26139; ({ const Value t49514[] = {Value(((w_26148 * 0.12) + (Jmod(e_26179, 3.0) * 0.9))), Value((4.6 + (double(i32((e_26179 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t49515[] = {G.CREAM3_2539}; call(mat5_26141, undefined, t49515, uint32_t(1)); }), Value(false)}; invoke(t49513, NM(82), SITE(31197), t49514, uint32_t(6)); }); });
} }
}
(void)({ const Value t49516 = P14_26139; ({ const Value t49517[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_26148 * 0.2)), Value(4.5)}), listed({Value((w_26148 * 0.4)), Value(3.6)}), listed({Value((w_26148 * 0.6)), Value(4.5)}), listed({Value((w_26148 * 0.8)), Value(3.6)}), listed({Value((w_26148 + 0.4)), Value(4.3)})})}), ({ const Value t49518[] = {G.CREAM3_2539}; call(mat5_26141, undefined, t49518, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_26139, NM(235), SITE(31198))))))}; invoke(t49516, NM(246), SITE(31199), t49517, uint32_t(3)); }); });
(void)({ const Value t49519[] = {K_26138, P14_26139, ({ Value t49521 = listed({TX(2069), TX(2070), TX(2071), TX(2072)}); element(t49521, double(i32((num(({ const Value t49520[] = {Value(5.0)}; call(r_26140, undefined, t49520, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_26148 * 0.6)), Value((h4_26177 + 0.5)), Value(1.8), get(G.NEON3_2233, NM(1535), SITE(31200)), Value(1.0)}; call(G.neonText2_2241, undefined, t49519, uint32_t(8)); });
}
} else {
if (less(u_26147, Value(0.86), 0)) {
{
double h4_26180 = 17.0;
(void)f2964(h4_26180, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_26139, w_26148, mat5_26141, K_26138, L3_26145, i_26142);
double a2_26181 = 1.2; double b_26182 = (w_26148 - 2.4);
(void)({ const Value t49522 = P14_26139; ({ const Value t49523[] = {Value(a2_26181), Value(4.0), Value(b_26182), Value(12.0), ({ const Value t49524[] = {({ Value t49526 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t49526, double(i32((num(({ const Value t49525[] = {Value(2.0)}; call(r_26140, undefined, t49525, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26141, undefined, t49524, uint32_t(1)); })}; invoke(t49522, NM(82), SITE(31201), t49523, uint32_t(5)); }); });
if (less(walls2_26146, Value(0.0), 0)) {
{
Value q1_26183 = ({ const Value t49527[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_26141, undefined, t49527, uint32_t(1)); }); Value q2_26184 = ({ const Value t49528[] = {({ Value t49530 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t49530, double(i32((num(({ const Value t49529[] = {Value(4.0)}; call(r_26140, undefined, t49529, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26141, undefined, t49528, uint32_t(1)); }); double o_26185 = Jmod((Jmod(num(i_26142), 4.0) + 4.0), 4.0);
if ((o_26185 == 0.0)) {
{ double e_26186 = 0.0;
for (; (e_26186 < 5.0); (e_26186 = (e_26186 + 1.0))) {
(void)({ const Value t49532 = P14_26139; ({ const Value t49533[] = {({ const Value t49534 = listed({listed({Value((a2_26181 + (b_26182 * (0.02 + (e_26186 * 0.19))))), Value(4.0)}), listed({Value((a2_26181 + (b_26182 * (0.1 + (e_26186 * 0.19))))), Value(4.0)}), listed({Value((a2_26181 + (b_26182 * (0.24 + (e_26186 * 0.19))))), Value(16.0)}), listed({Value((a2_26181 + (b_26182 * (0.16 + (e_26186 * 0.19))))), Value(16.0)})}); ({ const Value t49535[] = {Value(function(w2965, "", 1, {Value(a2_26181), Value(b_26182)}, 2))}; invoke(t49534, NM(16), SITE(31202), t49535, uint32_t(1)); }); }), (truthy(double(i32(e_26186) & i32(1.0))) ? q1_26183 : q2_26184), Value(false)}; invoke(t49532, NM(245), SITE(31203), t49533, uint32_t(3)); }); });
} }
} else {
if ((o_26185 == 1.0)) {
{ double e_26189 = 0.0;
for (; (e_26189 < 12.0); (e_26189 = (e_26189 + 1.0))) {
(void)({ const Value t49537 = P14_26139; ({ const Value t49538[] = {Value((a2_26181 + (b_26182 * (0.1 + (0.16 * Jmod(e_26189, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_26189 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t49539 = e_26189; (t49539 + double(i32((e_26189 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_26183 : q2_26184), Value(false)}; invoke(t49537, NM(231), SITE(31204), t49538, uint32_t(5)); }); });
} }
} else {
if ((o_26185 == 2.0)) {
{ Box* v_26190 = box(Value(0.0));
for (bool t49540 = false;; t49540 = true) { if (t49540) { v_26190 = box(v_26190->v); (v_26190->v = Value((num(v_26190->v) + 1.0)));
 } if (!less(v_26190->v, Value(3.0), 0)) break;
(void)({ const Value t49541 = P14_26139; ({ const Value t49542[] = {listed({({ const Value t49543 = global(NM(154), SITE(31205)); ({ const Value t49544[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w2966, "", 2, {Value(a2_26181), Value(b_26182), Value(reinterpret_cast<uint64_t>(v_26190), 0)}, 2))}; invoke(t49543, NM(100), SITE(31206), t49544, uint32_t(2)); }); })}), (truthy(double(i32(num(v_26190->v)) & i32(1.0))) ? q1_26183 : q2_26184), Value(Jmax(1.6, (0.9 * num(get(P14_26139, NM(235), SITE(31207))))))}; invoke(t49541, NM(246), SITE(31208), t49542, uint32_t(3)); }); });
} }
} else {
{ double e_26193 = 0.0;
for (; (e_26193 < 7.0); (e_26193 = (e_26193 + 1.0))) {
(void)({ const Value t49546 = P14_26139; ({ const Value t49547[] = {listed({listed({Value((a2_26181 + ((b_26182 * e_26193) / 7.0))), Value(4.0)}), listed({Value((a2_26181 + ((b_26182 * (e_26193 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t49548[] = {Value((30.0 + e_26193))}; call(r_26140, undefined, t49548, uint32_t(1)); })))))}), listed({Value((a2_26181 + ((b_26182 * (e_26193 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_26193) & i32(1.0))) ? q1_26183 : q2_26184), Value(false)}; invoke(t49546, NM(245), SITE(31209), t49547, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_26146)) {
{
(void)({ const Value t49549 = P14_26139; ({ const Value t49550[] = {Value((a2_26181 + (b_26182 * 0.7))), Value(11.8), Value(2.6), ({ const Value t49551[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_26141, undefined, t49551, uint32_t(1)); }), Value(false)}; invoke(t49549, NM(231), SITE(31210), t49550, uint32_t(5)); }); });
{ double e_26194 = 0.0;
for (; (e_26194 < 5.0); (e_26194 = (e_26194 + 1.0))) {
(void)({ const Value t49553 = P14_26139; ({ const Value t49554[] = {listed({listed({Value((a2_26181 + (b_26182 * (0.06 + (0.17 * e_26194))))), Value(4.2)}), listed({Value((a2_26181 + (b_26182 * (0.1 + (0.17 * e_26194))))), Value((7.0 + (Jmod(e_26194, 2.0) * 2.0))), Value((a2_26181 + (b_26182 * (0.2 + (0.17 * e_26194))))), Value(4.2)})}), ({ const Value t49555[] = {({ Value t49556 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t49556, double(i32(e_26194) & i32(1.0))); })}; call(mat5_26141, undefined, t49555, uint32_t(1)); }), Value(false)}; invoke(t49553, NM(481), SITE(31211), t49554, uint32_t(3)); }); });
} }
(void)f2910(K_26138, P14_26139, Value((a2_26181 + 3.6)), Value(9.4), i_26142, ({ const Value t49557[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_26141, undefined, t49557, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t49558 = P14_26139; ({ const Value t49559[] = {listed({listed({Value((a2_26181 + 2.0)), Value(6.0)}), listed({Value((a2_26181 + 5.0)), Value(14.0), Value((a2_26181 + 9.0)), Value(10.0)}), listed({Value((a2_26181 + 13.0)), Value(6.0), Value((a2_26181 + 16.0)), Value(13.0)}), listed({Value((a2_26181 + 12.0)), Value(8.0), Value((a2_26181 + 9.0)), Value(8.0)}), listed({Value((a2_26181 + 5.0)), Value(9.0), Value((a2_26181 + 2.0)), Value(6.0)})}), ({ const Value t49560[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26141, undefined, t49560, uint32_t(1)); }), Value(false)}; invoke(t49558, NM(481), SITE(31212), t49559, uint32_t(3)); }); });
(void)({ const Value t49561 = P14_26139; ({ const Value t49562[] = {Value((a2_26181 + 16.0)), Value(13.0), Value(1.2), ({ const Value t49563[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26141, undefined, t49563, uint32_t(1)); }), Value(false)}; invoke(t49561, NM(231), SITE(31213), t49562, uint32_t(5)); }); });
(void)({ const Value t49564 = P14_26139; ({ const Value t49565[] = {listed({listed({Value((a2_26181 + 16.8)), Value(13.4)}), listed({Value((a2_26181 + 18.6)), Value(12.6)}), listed({Value((a2_26181 + 16.9)), Value(12.2)})}), ({ const Value t49566[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_26141, undefined, t49566, uint32_t(1)); }), Value(false)}; invoke(t49564, NM(245), SITE(31214), t49565, uint32_t(3)); }); });
(void)({ const Value t49567 = P14_26139; ({ const Value t49568[] = {listed({listed({listed({Value((a2_26181 + 8.0)), Value(7.8)}), listed({Value((a2_26181 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_26181 + 9.6)), Value(7.8)}), listed({Value((a2_26181 + 9.6)), Value(4.2)})})}), ({ const Value t49569[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26141, undefined, t49569, uint32_t(1)); }), Value(2.0)}; invoke(t49567, NM(246), SITE(31215), t49568, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t49570(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t49570.next();) { const Value t49571 = listOf(t49570.now()); Value e_26195 = element(t49571, 0.0); Value k_26196 = element(t49571, 1.0);
(void)({ double t49574 = (9.0 + (3.0 * num(({ const Value t49572[] = {add(Value(20.0), k_26196)}; call(r_26140, undefined, t49572, uint32_t(1)); })))); Value t49575 = add(Value((num(i_26142) * 3.0)), k_26196); Value t49576 = ({ const Value t49573[] = {G.LEAF2_2536}; call(mat5_26141, undefined, t49573, uint32_t(1)); }); f2910(K_26138, P14_26139, e_26195, Value(t49574), t49575, t49576, (equal(k_26196, Value(1.0)) ? TX(2049) : TX(2048))); });
}
for (Walk t49577(listed({Value(4.0), Value(12.6)})); t49577.next();) { Value a2_26197 = t49577.now();
{
Value q2_26198 = ({ const Value t49579 = ({ Value t49578 = G.SHADE_2472; element(t49578, double(i32(Jmod(double(i32(num(add(Value((num(i_26142) * 5.0)), a2_26197))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t49579) ? t49579 : element(G.SHADE_2472, 0.0); });
(void)({ const Value t49580 = P14_26139; ({ const Value t49581[] = {a2_26197, Value(0.5), Value(6.0), Value(2.5), ({ const Value t49582[] = {q2_26198}; call(mat5_26141, undefined, t49582, uint32_t(1)); })}; invoke(t49580, NM(82), SITE(31216), t49581, uint32_t(5)); }); });
(void)({ const Value t49583 = P14_26139; ({ const Value t49584[] = {add(a2_26197, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t49585 = K_26138; ({ const Value t49586[] = {({ const Value t49587 = K_26138; ({ const Value t49588[] = {({ const Value t49589 = L3_26145; ({ const Value t49590[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t49589, NM(267), SITE(31217), t49590, uint32_t(1)); }); }), G.WARM16_2533, Value((0.8 * num(get(L3_26145, NM(203), SITE(31218)))))}; invoke(t49587, NM(234), SITE(31219), t49588, uint32_t(3)); }); })}; invoke(t49585, NM(233), SITE(31220), t49586, uint32_t(1)); }); })}; invoke(t49583, NM(82), SITE(31221), t49584, uint32_t(5)); }); });
(void)({ const Value t49591 = P14_26139; ({ const Value t49592[] = {listed({listed({add(a2_26197, Value(0.8)), Value(2.4)}), listed({add(a2_26197, Value(0.5)), Value(3.0)}), listed({add(a2_26197, Value(4.6)), Value(3.0)}), listed({add(a2_26197, Value(4.4)), Value(2.4)})}), ({ const Value t49593[] = {G.CREAM3_2539}; call(mat5_26141, undefined, t49593, uint32_t(1)); })}; invoke(t49591, NM(245), SITE(31222), t49592, uint32_t(2)); }); });
for (Walk t49594(listed({Value(1.2), Value(4.8)})); t49594.next();) { Value x_26199 = t49594.now();
(void)({ const Value t49595 = P14_26139; ({ const Value t49596[] = {add(a2_26197, x_26199), Value(0.45), Value(0.45), ({ const Value t49597[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_26141, undefined, t49597, uint32_t(1)); })}; invoke(t49595, NM(231), SITE(31223), t49596, uint32_t(4)); }); });
}
(void)({ const Value t49598 = P14_26139; ({ const Value t49599[] = {({ Value t49600 = listed({TX(2073), TX(2074), TX(2075), TX(2076)}); element(t49600, double(i32(double(i32(num(add(i_26142, a2_26197))) | i32(0.0))) & i32(3.0))); }), add(a2_26197, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t49601[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26141, undefined, t49601, uint32_t(1)); })}; invoke(t49598, NM(37), SITE(31224), t49599, uint32_t(5)); }); });
if (less(get(get(K_26138, NM(121), SITE(31225)), NM(122), SITE(31226)), Value(9.0), 1)) {
(void)({ const Value t49602[] = {K_26138, add(add(X_26144, a2_26197), Value(2.6)), Value(double(i32(num(add(i_26142, a2_26197))) | i32(0.0))), made(SHAPE(183), {Value(1.0)})}; call(G.person2_2573, undefined, t49602, uint32_t(4)); });
}
}
}
(void)({ const Value t49603[] = {K_26138, P14_26139, ({ const Value t49604 = global(NM(154), SITE(31227)); ({ const Value t49605[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2967, "", 2, {}, 2))}; invoke(t49604, NM(100), SITE(31228), t49605, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(1.0)}; call(G.lampRow_2289, undefined, t49603, uint32_t(6)); });
}
}
}
}
}
if ((less(u_26147, Value(0.86), 0) && less(({ const Value t49606[] = {Value(9.0)}; call(r_26140, undefined, t49606, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t49609 = (8.0 + (3.0 * num(({ const Value t49607[] = {Value(10.0)}; call(r_26140, undefined, t49607, uint32_t(1)); })))); double t49610 = ((num(i_26142) * 5.0) + 1.0); f2910(K_26138, P14_26139, Value((w_26148 + 1.2)), Value(t49609), Value(t49610), ({ const Value t49608[] = {G.LEAF2_2536}; call(mat5_26141, undefined, t49608, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 86010
Value f2989(double n4_26407, Value sd_26397, Value b_26396) { Globals& G = *now_; 
return ({ const Value t50266[] = {sd_26397, Value((2740.0 + n4_26407)), b_26396}; call(G.hash_224, undefined, t50266, uint32_t(3)); });
}
// r 89218
Value f3075(Value n3_27065, Value Q2_27044, double key7_27049, Box* i_27056) { Globals& G = *now_; 
return ({ const Value t51715[] = {add(get(Q2_27044, NM(106), SITE(32578)), Value(key7_27049)), add(Value(7320.0), n3_27065), i_27056->v}; call(G.hash_224, undefined, t51715, uint32_t(3)); });
}
Value w3075(const Call& c) { (void)c; const Value Q2_27044 = c.fn->held_()[0]; const double key7_27049 = num(c.fn->held_()[1]); Box* i_27056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3075(c[0], Q2_27044, key7_27049, i_27056)); }
// bridge 90007
Value f3167(Value K_27550, Value Q2_27551, double z_27552) { Globals& G = *now_; 
if (truthy(get(K_27550, NM(1592), SITE(33254)))) {
{
(void)({ const Value t52977 = K_27550; ({ const Value t52978[] = {TX(56), made(SHAPE(474), {Value(z_27552)})}; invoke(t52977, NM(1592), SITE(33255), t52978, uint32_t(2)); }); });
return undefined;
}
}
const Value t52979 = K_27550; needObject(t52979); Value c2_27553 = get(t52979, NM(128), SITE(33256)); Value f3_27554 = get(t52979, NM(181), SITE(33257)); Value dz_27555 = get(t52979, NM(285), SITE(33258)); Value time_27556 = get(t52979, NM(123), SITE(33259)); double m3_27557 = (num(f3_27554) / num(add(Value(z_27552), dz_27555))); const Value t52981 = listOf(({ const Value t52980[] = {K_27550, Value(z_27552), Value(90.0)}; call(G.span3_2737, undefined, t52980, uint32_t(3)); })); Value x02_27558 = element(t52981, 0.0); Value x12_27559 = element(t52981, 1.0); double a2_27560 = Jmax(num(x02_27558), num(({ const Value t52982 = Q2_27551; ({ const Value t52983[] = {Value(z_27552)}; invoke(t52982, NM(95), SITE(33260), t52983, uint32_t(1)); }); }))); double b_27561 = Jmin(num(x12_27559), num(({ const Value t52984 = Q2_27551; ({ const Value t52985[] = {Value(z_27552)}; invoke(t52984, NM(96), SITE(33261), t52985, uint32_t(1)); }); })));
if ((b_27561 <= a2_27560)) {
return undefined;
}
double S37_27562 = 150.0; double H6_27563 = 13.0; Value st4_27565 = ({ const Value t52986 = K_27550; ({ const Value t52987[] = {({ const Value t52988 = K_27550; ({ const Value t52989[] = {({ const Value t52990 = get(K_27550, NM(171), SITE(33262)); ({ const Value t52991[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t52990, NM(267), SITE(33263), t52991, uint32_t(1)); }); }), get(get(K_27550, NM(171), SITE(33264)), NM(78), SITE(33265)), Value(0.12)}; invoke(t52988, NM(234), SITE(33266), t52989, uint32_t(3)); }); })}; invoke(t52986, NM(233), SITE(33267), t52987, uint32_t(1)); }); }); Value ln_27566 = ({ const Value t52992 = K_27550; ({ const Value t52993[] = {get(K_27550, NM(48), SITE(33268)), Value(0.6)}; invoke(t52992, NM(233), SITE(33269), t52993, uint32_t(2)); }); });
(void)({ const Value t52994 = c2_27553; invoke(t52994, NM(159), SITE(33270), nullptr, uint32_t(0)); });
{ double i_27569 = std::floor((a2_27560 / S37_27562));
for (; (i_27569 <= std::ceil((b_27561 / S37_27562))); (i_27569 = (i_27569 + 1.0))) {
{
double X_27570 = (i_27569 * S37_27562);
if ((less(Value(X_27570), ({ const Value t52996 = Q2_27551; ({ const Value t52997[] = {Value(z_27552)}; invoke(t52996, NM(95), SITE(33271), t52997, uint32_t(1)); }); }), 0) || less(Value(X_27570), ({ const Value t52998 = Q2_27551; ({ const Value t52999[] = {Value(z_27552)}; invoke(t52998, NM(96), SITE(33272), t52999, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t53000 = c2_27553; ({ const Value t53001[] = {Value((num(({ const Value t53002 = K_27550; ({ const Value t53003[] = {Value(X_27570), Value(z_27552)}; invoke(t53002, NM(296), SITE(33273), t53003, uint32_t(2)); }); })) - (2.0 * m3_27557))), f3168(Value(X_27570), (-G.DEEP_2773), K_27550, Q2_27551, z_27552)}; invoke(t53000, NM(166), SITE(33274), t53001, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_27553; ({ const Value t53005[] = {Value((num(({ const Value t53006 = K_27550; ({ const Value t53007[] = {Value(X_27570), Value(z_27552)}; invoke(t53006, NM(296), SITE(33275), t53007, uint32_t(2)); }); })) - (0.8 * m3_27557))), f3168(Value(X_27570), 46.0, K_27550, Q2_27551, z_27552)}; invoke(t53004, NM(165), SITE(33276), t53005, uint32_t(2)); }); });
(void)({ const Value t53008 = c2_27553; ({ const Value t53009[] = {add(({ const Value t53010 = K_27550; ({ const Value t53011[] = {Value(X_27570), Value(z_27552)}; invoke(t53010, NM(296), SITE(33277), t53011, uint32_t(2)); }); }), Value((0.8 * m3_27557))), f3168(Value(X_27570), 46.0, K_27550, Q2_27551, z_27552)}; invoke(t53008, NM(165), SITE(33278), t53009, uint32_t(2)); }); });
(void)({ const Value t53012 = c2_27553; ({ const Value t53013[] = {add(({ const Value t53014 = K_27550; ({ const Value t53015[] = {Value(X_27570), Value(z_27552)}; invoke(t53014, NM(296), SITE(33279), t53015, uint32_t(2)); }); }), Value((2.0 * m3_27557))), f3168(Value(X_27570), (-G.DEEP_2773), K_27550, Q2_27551, z_27552)}; invoke(t53012, NM(165), SITE(33280), t53013, uint32_t(2)); }); });
}
} }
(void)({ const Value t53016 = st4_27565; set(c2_27553, NM(25), t53016, SITE(33281)); t53016; });
(void)({ const Value t53017 = c2_27553; invoke(t53017, NM(161), SITE(33282), nullptr, uint32_t(0)); });
(void)({ const Value t53018 = ln_27566; set(c2_27553, NM(158), t53018, SITE(33283)); t53018; });
(void)({ const double t53019 = 0.8; set(c2_27553, NM(162), Value(t53019), SITE(33284)); t53019; });
(void)({ const Value t53020 = c2_27553; invoke(t53020, NM(163), SITE(33285), nullptr, uint32_t(0)); });
(void)({ const Value t53021 = c2_27553; invoke(t53021, NM(159), SITE(33286), nullptr, uint32_t(0)); });
{ double i_27571 = std::floor((a2_27560 / S37_27562));
for (; (i_27571 <= std::ceil((b_27561 / S37_27562))); (i_27571 = (i_27571 + 1.0))) {
{
double X_27572 = (i_27571 * S37_27562);
if ((less(Value(X_27572), ({ const Value t53023 = Q2_27551; ({ const Value t53024[] = {Value(z_27552)}; invoke(t53023, NM(95), SITE(33287), t53024, uint32_t(1)); }); }), 0) || less(Value(X_27572), ({ const Value t53025 = Q2_27551; ({ const Value t53026[] = {Value(z_27552)}; invoke(t53025, NM(96), SITE(33288), t53026, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_27573 = 1.0;
for (; (e_27573 < 8.0); (e_27573 = (e_27573 + 1.0))) {
for (Walk t53028(listed({Value((-1.0)), Value(1.0)})); t53028.next();) { Value s2_27574 = t53028.now();
{
Value p_27575 = ({ const Value t53029[] = {Value((X_27572 + (((num(s2_27574) * e_27573) * S37_27562) * 0.062))), ({ const Value t53030 = Q2_27551; ({ const Value t53031[] = {Value(z_27552)}; invoke(t53030, NM(95), SITE(33289), t53031, uint32_t(1)); }); }), ({ const Value t53032 = Q2_27551; ({ const Value t53033[] = {Value(z_27552)}; invoke(t53032, NM(96), SITE(33290), t53033, uint32_t(1)); }); })}; call(G.clamp4_220, undefined, t53029, uint32_t(3)); });
(void)({ const Value t53034 = c2_27553; ({ const Value t53035[] = {({ const Value t53036 = K_27550; ({ const Value t53037[] = {Value(X_27572), Value(z_27552)}; invoke(t53036, NM(296), SITE(33291), t53037, uint32_t(2)); }); }), f3168(Value(X_27572), (45.0 - (e_27573 * 3.0)), K_27550, Q2_27551, z_27552)}; invoke(t53034, NM(166), SITE(33292), t53035, uint32_t(2)); }); });
(void)({ const Value t53038 = c2_27553; ({ const Value t53039[] = {({ const Value t53040 = K_27550; ({ const Value t53041[] = {p_27575, Value(z_27552)}; invoke(t53040, NM(296), SITE(33293), t53041, uint32_t(2)); }); }), f3168(p_27575, H6_27563, K_27550, Q2_27551, z_27552)}; invoke(t53038, NM(165), SITE(33294), t53039, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t53044 = ({ const Value t53042 = K_27550; ({ const Value t53043[] = {get(K_27550, NM(48), SITE(33295)), Value(0.45)}; invoke(t53042, NM(233), SITE(33296), t53043, uint32_t(2)); }); }); set(c2_27553, NM(158), t53044, SITE(33297)); t53044; });
(void)({ const Value t53045 = c2_27553; invoke(t53045, NM(163), SITE(33298), nullptr, uint32_t(0)); });
(void)({ const Value t53046 = c2_27553; invoke(t53046, NM(159), SITE(33299), nullptr, uint32_t(0)); });
(void)({ const Value t53047 = c2_27553; ({ const Value t53048[] = {({ const Value t53049 = K_27550; ({ const Value t53050[] = {Value(a2_27560), Value(z_27552)}; invoke(t53049, NM(296), SITE(33300), t53050, uint32_t(2)); }); }), f3168(Value(a2_27560), H6_27563, K_27550, Q2_27551, z_27552)}; invoke(t53047, NM(166), SITE(33301), t53048, uint32_t(2)); }); });
(void)({ const Value t53051 = c2_27553; ({ const Value t53052[] = {({ const Value t53053 = K_27550; ({ const Value t53054[] = {Value(b_27561), Value(z_27552)}; invoke(t53053, NM(296), SITE(33302), t53054, uint32_t(2)); }); }), f3168(Value(b_27561), H6_27563, K_27550, Q2_27551, z_27552)}; invoke(t53051, NM(165), SITE(33303), t53052, uint32_t(2)); }); });
(void)({ const Value t53055 = c2_27553; ({ const Value t53056[] = {({ const Value t53057 = K_27550; ({ const Value t53058[] = {Value(b_27561), Value(z_27552)}; invoke(t53057, NM(296), SITE(33304), t53058, uint32_t(2)); }); }), f3168(Value(b_27561), (H6_27563 - 2.0), K_27550, Q2_27551, z_27552)}; invoke(t53055, NM(165), SITE(33305), t53056, uint32_t(2)); }); });
(void)({ const Value t53059 = c2_27553; ({ const Value t53060[] = {({ const Value t53061 = K_27550; ({ const Value t53062[] = {Value(a2_27560), Value(z_27552)}; invoke(t53061, NM(296), SITE(33306), t53062, uint32_t(2)); }); }), f3168(Value(a2_27560), (H6_27563 - 2.0), K_27550, Q2_27551, z_27552)}; invoke(t53059, NM(165), SITE(33307), t53060, uint32_t(2)); }); });
(void)({ const Value t53063 = st4_27565; set(c2_27553, NM(25), t53063, SITE(33308)); t53063; });
(void)({ const Value t53064 = c2_27553; invoke(t53064, NM(161), SITE(33309), nullptr, uint32_t(0)); });
(void)({ const Value t53065 = ln_27566; set(c2_27553, NM(158), t53065, SITE(33310)); t53065; });
(void)({ const Value t53066 = c2_27553; invoke(t53066, NM(163), SITE(33311), nullptr, uint32_t(0)); });
(void)({ const Value t53069 = ({ const Value t53067 = K_27550; ({ const Value t53068[] = {G.WARM18_2680, Value(0.95)}; invoke(t53067, NM(233), SITE(33312), t53068, uint32_t(2)); }); }); set(c2_27553, NM(25), t53069, SITE(33313)); t53069; });
{ double X_27576 = (std::ceil((a2_27560 / 18.0)) * 18.0);
for (; (X_27576 < b_27561); (void)(X_27576 = (X_27576 + 18.0))) {
(void)({ const Value t53071 = c2_27553; ({ const Value t53072[] = {Value((num(({ const Value t53073 = K_27550; ({ const Value t53074[] = {Value(X_27576), Value(z_27552)}; invoke(t53073, NM(296), SITE(33314), t53074, uint32_t(2)); }); })) - 0.8)), f3168(Value(X_27576), (H6_27563 + 3.0), K_27550, Q2_27551, z_27552), Value(1.6), Value(1.6)}; invoke(t53071, NM(44), SITE(33315), t53072, uint32_t(4)); }); });
} }
for (Walk t53075(listed({Value(1.0), Value((-1.0))})); t53075.next();) { Value d_27577 = t53075.now();
{
(void)({ const Value t53078 = ({ const Value t53076 = K_27550; ({ const Value t53077[] = {(less(d_27577, Value(0.0), 1) ? G.WHITE18_2734 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t53076, NM(233), SITE(33316), t53077, uint32_t(2)); }); }); set(c2_27553, NM(25), t53078, SITE(33317)); t53078; });
double off3_27578 = ((num(d_27577) * 13.0) * num(time_27556));
{ double i_27579 = std::floor(((a2_27560 - off3_27578) / 37.0));
for (; (i_27579 <= std::ceil(((b_27561 - off3_27578) / 37.0))); (i_27579 = (i_27579 + 1.0))) {
if (less(({ const Value t53080[] = {get(Q2_27551, NM(106), SITE(33318)), add(Value(7640.0), d_27577), Value(i_27579)}; call(G.hash_224, undefined, t53080, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t53081 = c2_27553; ({ const Value t53082[] = {({ const Value t53083 = K_27550; ({ const Value t53084[] = {Value(((i_27579 * 37.0) + off3_27578)), Value(z_27552)}; invoke(t53083, NM(296), SITE(33319), t53084, uint32_t(2)); }); }), f3168(get(K_27550, NM(77), SITE(33320)), (H6_27563 + 0.6), K_27550, Q2_27551, z_27552), Value(2.2), Value(1.4)}; invoke(t53081, NM(44), SITE(33321), t53082, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// y 90131
Value f3176(double X_27641, double h4_27642, Value K_27625, Value Q2_27626, double z_27627) { 
return ({ const Value t53291 = K_27625; ({ const Value t53292[] = {add(({ const Value t53293 = Q2_27626; ({ const Value t53294[] = {Value(X_27641)}; invoke(t53293, NM(364), SITE(33445), t53294, uint32_t(1)); }); }), Value(h4_27642)), Value(z_27627)}; invoke(t53291, NM(297), SITE(33446), t53292, uint32_t(2)); }); });
}
// y 90164
Value f3179(Value X_27666, Value K_27652, Value Q2_27653, double z_27654) { 
return ({ const Value t53363 = K_27652; ({ const Value t53364[] = {add(({ const Value t53365 = Q2_27653; ({ const Value t53366[] = {X_27666}; invoke(t53365, NM(364), SITE(33490), t53366, uint32_t(1)); }); }), Value(0.4)), Value(z_27654)}; invoke(t53363, NM(297), SITE(33491), t53364, uint32_t(2)); }); });
}
// flash2 90985
Value f3261(Value K_28232) { Globals& G = *now_; 
const Value t54426 = K_28232; needObject(t54426); Value w_28233 = get(t54426, NM(119), SITE(34231)); Value time_28234 = get(t54426, NM(123), SITE(34232)); Value s2_28235 = get(t54426, NM(77), SITE(34233)); Value c2_28236 = get(t54426, NM(128), SITE(34234)); Value L3_28237 = get(t54426, NM(171), SITE(34235)); Value f3_28238 = get(t54426, NM(181), SITE(34236)); Value dz_28239 = get(t54426, NM(285), SITE(34237)); Value e_28240 = f3241(get(w_28233, NM(106), SITE(34238)), TX(2166), time_28234);
if (!truthy(e_28240)) {
return undefined;
}
Value m3_28241 = ({ const Value t54427 = G.kept6_2799; ({ const Value t54428[] = {w_28233}; invoke(t54427, NM(176), SITE(34239), t54428, uint32_t(1)); }); });
if (!truthy(m3_28241)) {
(void)({ const Value t54429 = G.kept6_2799; ({ const Value t54430[] = {w_28233, (m3_28241 = Value(object()))}; invoke(t54429, NM(179), SITE(34240), t54430, uint32_t(2)); }); });
}
if (({ Value t54434 = ({ Value t54432; t54432 = ({ const Value t54433 = get(m3_28241, NM(571), SITE(34241)); if (t54433.none()) goto L54431; get(t54433, NM(115), SITE(34242)); }); L54431: t54432; }); !equal(t54434, get(e_28240, NM(115), SITE(34243))); })) {
(void)({ Value t54438 = m3_28241; ({ const Value t54437 = made(SHAPE(502), {get(e_28240, NM(115), SITE(34244)), add(s2_28235, Value(((num(({ const Value t54435 = e_28240; ({ const Value t54436[] = {Value(4.0)}; invoke(t54435, NM(126), SITE(34245), t54436, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t54438, NM(571), t54437, SITE(34246)); t54437; }); });
}
Value X_28242 = get(get(m3_28241, NM(571), SITE(34247)), NM(83), SITE(34248)); double z_28243 = 3300.0; Value x_28244 = ({ const Value t54439 = K_28232; ({ const Value t54440[] = {X_28242, Value(z_28243)}; invoke(t54439, NM(296), SITE(34249), t54440, uint32_t(2)); }); }); Value y_28245 = ({ const Value t54441 = K_28232; ({ const Value t54442[] = {({ const Value t54443 = get(K_28232, NM(78), SITE(34250)); ({ const Value t54444[] = {X_28242, Value(z_28243)}; invoke(t54443, NM(53), SITE(34251), t54444, uint32_t(2)); }); }), Value(z_28243)}; invoke(t54441, NM(297), SITE(34252), t54442, uint32_t(2)); }); }); double k_28246 = (num(f3_28238) / num(add(Value(z_28243), dz_28239))); Value t_28247 = get(e_28240, NM(122), SITE(34253));
if ((std::fabs((num(X_28242) - num(s2_28235))) > 5000.0)) {
return undefined;
}
if (less(t_28247, Value(0.5), 0)) {
{
double a2_28251 = (less(t_28247, Value(0.06), 0) ? (num(t_28247) / 0.06) : std::exp(((-(num(t_28247) - 0.06)) * 8.0)));
(void)({ const Value t54445[] = {c2_28236, x_28244, Value((num(y_28245) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_28251)}; call(G.lamp6_2801, undefined, t54445, uint32_t(6)); });
(void)({ const Value t54446[] = {c2_28236, x_28244, Value((num(y_28245) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28251)}; call(G.dot_2802, undefined, t54446, uint32_t(6)); });
}
}
Value col_28248 = ({ const Value t54447[] = {({ const Value t54448 = L3_28237; ({ const Value t54449[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t54448, NM(267), SITE(34254), t54449, uint32_t(1)); }); }), get(L3_28237, NM(78), SITE(34255)), Value(0.1)}; call(G.mixc2_1626, undefined, t54447, uint32_t(3)); }); double V3_28249 = (34.0 + (16.0 * num(({ const Value t54450 = e_28240; ({ const Value t54451[] = {Value(5.0)}; invoke(t54450, NM(126), SITE(34256), t54451, uint32_t(1)); }); })))); double g_28250 = 1.62;
{ Box* i_28252 = box(Value(0.0));
for (bool t54452 = false;; t54452 = true) { if (t54452) { i_28252 = box(i_28252->v); (i_28252->v = Value((num(i_28252->v) + 1.0)));
 } if (!less(i_28252->v, Value(60.0), 0)) break;
{
double v_28254 = (V3_28249 * (0.35 + (0.65 * num(f3262(1.0, w_28233, e_28240, i_28252))))); double a2_28255 = (0.72 + (0.24 * (num(f3262(2.0, w_28233, e_28240, i_28252)) - 0.5))); double d_28256 = (truthy(double(i32(num(i_28252->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_28257 = ({ double t54453 = ((v_28254 * std::sin(a2_28255)) * num(t_28247)); (t54453 - (((g_28250 / 2.0) * num(t_28247)) * num(t_28247))); });
if ((h4_28257 < 0.0)) {
continue;
}
double o_28258 = ({ double t54454 = (((v_28254 * std::cos(a2_28255)) * num(t_28247)) * d_28256); (t54454 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3262(3.0, w_28233, e_28240, i_28252)), 2.0)))))); });
(void)({ const Value t54456 = ({ const Value t54455[] = {col_28248, Value((0.5 * (1.0 - ((0.5 * num(t_28247)) / 60.0))))}; call(G.css2_1625, undefined, t54455, uint32_t(2)); }); set(c2_28236, NM(25), t54456, SITE(34257)); t54456; });
double q2_28259 = (1.1 + (num(t_28247) * 0.03));
(void)({ const Value t54457 = c2_28236; ({ const Value t54458[] = {Value((num(add(x_28244, Value((o_28258 * k_28246)))) - (q2_28259 / 2.0))), Value(((num(y_28245) - (h4_28257 * k_28246)) - (q2_28259 / 2.0))), Value(q2_28259), Value(q2_28259)}; invoke(t54457, NM(44), SITE(34258), t54458, uint32_t(4)); }); });
}
} }
return undefined;
}
// locks 91490
Value f3276(Value K_28422) { Globals& G = *now_; 
Value out10_28423 = Value(array()); const Value t54880 = K_28422; needObject(t54880); Value X02_28424 = get(t54880, NM(117), SITE(34473)); Value X12_28425 = get(t54880, NM(118), SITE(34474));
for (Walk t54881(({ const Value t54882[] = {K_28422}; call(G.seen_2817, undefined, t54882, uint32_t(1)); })); t54881.next();) { Value q2_28426 = t54881.now();
{
Value S37_28427 = ({ const Value t54883[] = {get(K_28422, NM(119), SITE(34475)), q2_28426}; call(G.lockState_2653, undefined, t54883, uint32_t(2)); });
{ Box* k_28428 = box(Value(0.0));
for (bool t54884 = false;; t54884 = true) { if (t54884) { k_28428 = box(k_28428->v); (k_28428->v = Value((num(k_28428->v) + 1.0)));
 } if (!({ Value t54885 = k_28428->v; less(t54885, lengthOf(get(q2_28426, NM(1582), SITE(34476)), SITE(34477)), 0); })) break;
{
Value X_28429 = ({ Value t54886 = get(q2_28426, NM(1582), SITE(34478)); element(t54886, k_28428->v); });
if ((less(X_28429, Value((num(X02_28424) - 4.0)), 0) || less(X_28429, add(X12_28425, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t54887 = out10_28423; ({ const Value t54888[] = {listed({Value(99.0), Value(function(w3277, "", 0, {K_28422, q2_28426, X_28429}, 2))})}; invoke(t54887, NM(2), SITE(34479), t54888, uint32_t(1)); }); });
if (less(({ Value t54889 = get(S37_28427, NM(112), SITE(34480)); element(t54889, k_28428->v); }), Value(0.999), 0)) {
(void)({ const Value t54890 = out10_28423; ({ const Value t54891[] = {listed({Value((({ Value t54896 = ({ const Value t54892 = K_28422; ({ const Value t54893[] = {X_28429, Value(33.0)}; invoke(t54892, NM(296), SITE(34481), t54893, uint32_t(2)); }); }); less(t54896, ({ const Value t54894 = K_28422; ({ const Value t54895[] = {get(K_28422, NM(844), SITE(34482)), Value(33.0)}; invoke(t54894, NM(296), SITE(34483), t54895, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3278, "", 0, {K_28422, q2_28426, S37_28427, Value(reinterpret_cast<uint64_t>(k_28428), 0)}, 2))})}; invoke(t54890, NM(2), SITE(34484), t54891, uint32_t(1)); }); });
}
if (less(({ Value t54897 = get(S37_28427, NM(112), SITE(34485)); element(t54897, k_28428->v); }), Value(0.999), 0)) {
(void)({ const Value t54898 = out10_28423; ({ const Value t54899[] = {listed({add(G.Z0_2803, Value(0.1)), Value(function(w3279, "", 0, {K_28422, q2_28426, S37_28427, Value(reinterpret_cast<uint64_t>(k_28428), 0)}, 2))})}; invoke(t54898, NM(2), SITE(34486), t54899, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54900 = out10_28423; ({ const Value t54901[] = {listed({Value(99.0), Value(function(w3280, "", 0, {K_28422, q2_28426}, 2))})}; invoke(t54900, NM(2), SITE(34487), t54901, uint32_t(1)); }); });
{ double i_28430 = 0.0;
for (; ({ double t54903 = i_28430; less(Value(t54903), get(q2_28426, NM(1583), SITE(34488)), 0); }); (i_28430 = (i_28430 + 1.0))) {
for (Walk t54904(f3290(q2_28426, i_28430)); t54904.next();) { Value w_28431 = t54904.now();
if ((({ Value t54905 = get(w_28431, NM(83), SITE(34489)); less(t54905, Value((num(X02_28424) - 2.0)), 1); }) && ({ Value t54906 = get(w_28431, NM(83), SITE(34490)); less(t54906, add(X12_28425, Value(2.0)), 0); }))) {
(void)({ const Value t54907 = out10_28423; ({ const Value t54908[] = {listed({get(w_28431, NM(108), SITE(34491)), Value(function(w3281, "", 0, {K_28422, w_28431}, 2))})}; invoke(t54907, NM(2), SITE(34492), t54908, uint32_t(1)); }); });
}
}
} }
}
}
return out10_28423;
}
// function 92532
Value w3313(const Call& c) { (void)c;   const double N8_28635 = num(c.fn->held_()[0]); const Value a2_28629 = c.fn->held_()[1]; const Value b_28630 = c.fn->held_()[2]; const double H6_28634 = num(c.fn->held_()[3]);  Value __28638 = c[0]; Value q2_28639 = c[1]; 
double u_28640 = (num(q2_28639) / (N8_28635 - 1.0));
return listed({Value(({ double t55464 = (num(a2_28629) - 0.35); (t55464 + (((num(b_28630) - num(a2_28629)) + 0.7) * u_28640)); })), Value(((H6_28634 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_28640) - 1.0)), 3.0))))});
}
// dress4 92915
Value f3345(Value K_28911, Value o_28912, Value z_28913, Value H6_28914) { 
(void)f3306(K_28911, o_28912, z_28913, H6_28914);
if ((equal(get(o_28912, NM(135), SITE(35153)), TX(2200)) && !truthy(get(o_28912, NM(540), SITE(35154))))) {
{
double id2_28918 = ((std::fabs(num(({ const Value t55962 = get(o_28912, NM(49), SITE(35155)); truthy(t55962) ? t55962 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t55967 = ({ Value t55964 = get(o_28912, NM(77), SITE(35156)); (num(t55964) - (0.52 * num(({ const Value t55963 = get(o_28912, NM(114), SITE(35157)); truthy(t55963) ? t55963 : Value(1.0); })))); }); f3068(K_28911, Value(t55967), z_28913, ({ Obj* t55965 = object(8); copyInto(t55965, f3065(Value(id2_28918))); t55965->put(NM(135), Value(0.97)); t55965->put(NM(113), TX(2201)); t55965->put(NM(114), ({ const Value t55966 = get(o_28912, NM(114), SITE(35158)); truthy(t55966) ? t55966 : Value(1.0); })); t55965->put(NM(145), Value(0.0)); t55965->put(NM(147), Value(0.0)); t55965->put(NM(138), Value(0.0)); t55965->put(NM(49), Value(Jmod(id2_28918, 97.0))); Value{t55965}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28912, NM(135), SITE(35159)), TX(2202))) {
return undefined;
}
double id_28915 = Jmod(std::fabs(num(({ const Value t55968 = get(o_28912, NM(49), SITE(35160)); truthy(t55968) ? t55968 : Value(0.0); }))), 97.0);
Value d_28916 = ({ const Value t55969 = get(o_28912, NM(114), SITE(35161)); truthy(t55969) ? t55969 : Value(1.0); }); double m3_28917 = ({ Value t55970 = get(K_28911, NM(181), SITE(35162)); (num(t55970) / num(add(z_28913, get(K_28911, NM(285), SITE(35163))))); });
if (!truthy(get(o_28912, NM(540), SITE(35164)))) {
for (Walk t55971(listed({Value((-0.42)), Value(0.4)})); t55971.next();) { Value x_28919 = t55971.now();
{
if ((less(x_28919, Value(0.0), 1) && (Jmod(id_28915, 3.0) == 0.0))) {
continue;
}
Value X_28920 = ({ Value t55972 = get(o_28912, NM(77), SITE(35165)); add(t55972, Value((num(d_28916) * (num(x_28919) - 0.1)))); });
(void)({ Value t55980 = ({ const Value t55973 = K_28911; ({ const Value t55974[] = {X_28920, z_28913}; invoke(t55973, NM(296), SITE(35166), t55974, uint32_t(2)); }); }); Value t55981 = ({ const Value t55975 = K_28911; ({ const Value t55976[] = {({ const Value t55977[] = {X_28920}; call(H6_28914, undefined, t55977, uint32_t(1)); }), z_28913}; invoke(t55975, NM(297), SITE(35167), t55976, uint32_t(2)); }); }); f3321(K_28911, t55980, t55981, m3_28917, made(SHAPE(517), {Value(({ double t55979 = (num(({ const Value t55978 = get(o_28912, NM(49), SITE(35168)); truthy(t55978) ? t55978 : Value(0.0); })) * 3.0); (t55979 + (less(x_28919, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28916, TX(2201), Value(0.5)})); });
}
}
}
(void)f2393(K_28911, o_28912, z_28913, H6_28914, 0.0, Value(function(w3346, "", 2, {K_28911, o_28912}, 2)));
return undefined;
}
Value w3345(const Call& c) { (void)c;  return Value(f3345(c[0], c[1], c[2], c[3])); }
// at14 94498
Value f3387(double a2_29212, double v_29213, Value l1_29197, Value r12_29198, Value l2_29199, Value r22_29200, Value ya_29201, Value yb_29202, Value yc_29203, Value yd_29204) { Globals& G = *now_; 
return listed({({ const Value t56637[] = {({ const Value t56638[] = {l1_29197, r12_29198, Value(a2_29212)}; call(G.mix3_221, undefined, t56638, uint32_t(3)); }), ({ const Value t56639[] = {l2_29199, r22_29200, Value(a2_29212)}; call(G.mix3_221, undefined, t56639, uint32_t(3)); }), Value(v_29213)}; call(G.mix3_221, undefined, t56637, uint32_t(3)); }), ({ const Value t56640[] = {({ const Value t56641[] = {ya_29201, yb_29202, Value(a2_29212)}; call(G.mix3_221, undefined, t56641, uint32_t(3)); }), ({ const Value t56642[] = {yc_29203, yd_29204, Value(a2_29212)}; call(G.mix3_221, undefined, t56642, uint32_t(3)); }), Value(v_29213)}; call(G.mix3_221, undefined, t56640, uint32_t(3)); })});
}
// put6 95322
Value f3458(Value K2_29824, Value P15_29825, double x_29814, double g_29786, Box* e_29819, double hh_29816, double SW_29795, Value s2_29777, bool white2_29820, Value q2_29821, Value on13_29791, bool tired2_29822) { Globals& G = *now_; 
return ({ const Value t57975[] = {K2_29824, P15_29825, Value(x_29814), Value(((g_29786 + 0.3) + (num(e_29819->v) * hh_29816))), Value(SW_29795), Value((hh_29816 - 0.14)), ({ const Value t57976[] = {get(G.WORD_2959, NM(999), SITE(36290)), ({ const Value t57977[] = {s2_29777, e_29819->v, Value(63.0)}; call(G.hash_224, undefined, t57977, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57976, uint32_t(2)); }), (white2_29820 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29821), made(SHAPE(536), {Value(true), Value((num(on13_29791) * (tired2_29822 ? (0.4 + (0.6 * (less(({ const Value t57978[] = {Value(std::floor((num(get(K2_29824, NM(123), SITE(36291))) * 6.0))), s2_29777}; call(G.hash_224, undefined, t57978, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_29820 ? q2_29821 : null), Value((white2_29820 ? 0.0 : (truthy(double(i32(num(e_29819->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2968, undefined, t57975, uint32_t(9)); });
}
Value w3458(const Call& c) { (void)c; const double x_29814 = num(c.fn->held_()[0]); const double g_29786 = num(c.fn->held_()[1]); Box* e_29819 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_29816 = num(c.fn->held_()[3]); const double SW_29795 = num(c.fn->held_()[4]); const Value s2_29777 = c.fn->held_()[5]; const bool white2_29820 = truthy(c.fn->held_()[6]); const Value q2_29821 = c.fn->held_()[7]; const Value on13_29791 = c.fn->held_()[8]; const bool tired2_29822 = truthy(c.fn->held_()[9]); return Value(f3458(c[0], c[1], x_29814, g_29786, e_29819, hh_29816, SW_29795, s2_29777, white2_29820, q2_29821, on13_29791, tired2_29822)); }
// function 95619
Value w3503(const Call& c) { (void)c;   const double H6_29987 = num(c.fn->held_()[0]); const Value a0_30010 = c.fn->held_()[1]; const Value b0_30011 = c.fn->held_()[2];  Value X_30045 = c[0]; 
return Value((f3493(X_30045, H6_29987, a0_30010, b0_30011) < 4.4));
}
// function 95871
Value w3521(const Call& c) { (void)c;   const double p_30222 = num(c.fn->held_()[0]); const Value q2_30223 = c.fn->held_()[1];  Value e_30224 = c[0]; 
return Value(((equal(get(e_30224, NM(56), SITE(36786)), TX(40)) || equal(get(e_30224, NM(56), SITE(36787)), TX(41))) ? (std::fabs((p_30222 - num(get(e_30224, NM(77), SITE(36780))))) < 110.0) : (((!equal(get(e_30224, NM(56), SITE(36781)), TX(172)) && !equal(get(e_30224, NM(56), SITE(36782)), TX(52))) && less(q2_30223, Value((num(get(e_30224, NM(77), SITE(36783))) - 6.0)), 1)) && less(Value(p_30222), add(({ const Value t59073 = get(e_30224, NM(75), SITE(36784)); !t59073.none() ? t59073 : get(e_30224, NM(77), SITE(36785)); }), Value(6.0)), 0))));
}
// function 95877
Value w3525(const Call& c) { (void)c;   const Value c2_30205 = c.fn->held_()[0];  Value v_30240 = c[0]; Value e_30241 = c[1]; 
return ({ const Value t59084 = c2_30205; const Value t59085 = element(t59084, (truthy(e_30241) ? TX(102) : TX(103))); ({ const Value t59086[] = {element(v_30240, 0.0), element(v_30240, 1.0)}; call(t59085, t59084, t59086, uint32_t(2)); }); });
}
// function 95932
Value w3530(const Call& c) { (void)c;   const Value PX_30271 = c.fn->held_()[0]; const Value K_30267 = c.fn->held_()[1];  const Value t59178 = listOf(c[0]); Value X_30281 = element(t59178, 0.0); 
Value x_30282 = ({ const Value t59179[] = {X_30281, Value(40.0)}; call(PX_30271, undefined, t59179, uint32_t(2)); });
return Value((less(x_30282, Value((num(get(get(K_30267, NM(82), SITE(36862)), NM(7), SITE(36863))) - 60.0)), 1) && less(x_30282, add(get(K_30267, NM(300), SITE(36864)), Value(60.0)), 0)));
}
// back5 101861
Value f3722(double k_31795, double m4_31786, double am_31753, double side__31755, double SPRING_31754, Value B12_31736) { 
double u_31796 = (-std::cos(((M_PI * k_31795) / m4_31786)));
return listed({Value((am_31753 + (side__31755 * u_31796))), Value((SPRING_31754 + ((2.95 + (num(get(B12_31736, NM(1676), SITE(38563))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_31796 * u_31796)))))))});
}
// wx 101969
double f3740(Value s2_31937, Value t_31880, Value K_31884) { 
return ({ double t63268 = Jmod((num(s2_31937) - num(get(t_31880, NM(77), SITE(38830)))), 3600.0); (t63268 + (truthy(get(K_31884, NM(65), SITE(38831))) ? 10000.0 : 1.0)); });
}
// function 102085
Value w3751(const Call& c) { (void)c;     Value u_32061 = c[0]; 
return u_32061;
}
// on13 104967
Value f3870(Value s2_32943, Value o_32944, Value P14_32926, double S03_32928, double step4_32933, Value at14_32927) { Globals& G = *now_; 
Value i_32945 = ({ const Value t64372[] = {Value(0.0), ({ const Value t64373[] = {Value((num(lengthOf(P14_32926, SITE(39343))) - 2.0)), ({ const Value t64374[] = {Value(((num(s2_32943) - S03_32928) / step4_32933))}; call(G.floor7_3333, undefined, t64374, uint32_t(1)); })}; call(G.min10_3331, undefined, t64373, uint32_t(2)); })}; call(G.max10_3332, undefined, t64372, uint32_t(2)); }); double u_32946 = ((num(s2_32943) - num(get(element(P14_32926, i_32945), NM(77), SITE(39344)))) / step4_32933); Value a2_32947 = ({ const Value t64375[] = {element(P14_32926, i_32945), Value((-num(o_32944))), get(element(P14_32926, i_32945), NM(200), SITE(39345))}; call(at14_32927, undefined, t64375, uint32_t(3)); }); Value b_32948 = ({ const Value t64376[] = {element(P14_32926, add(i_32945, Value(1.0))), Value((-num(o_32944))), get(element(P14_32926, add(i_32945, Value(1.0))), NM(200), SITE(39346))}; call(at14_32927, undefined, t64376, uint32_t(3)); });
return listed({({ Value t64378 = element(a2_32947, 0.0); add(t64378, Value((({ Value t64377 = element(b_32948, 0.0); (num(t64377) - num(element(a2_32947, 0.0))); }) * u_32946))); }), ({ Value t64380 = element(a2_32947, 1.0); add(t64380, Value((({ Value t64379 = element(b_32948, 1.0); (num(t64379) - num(element(a2_32947, 1.0))); }) * u_32946))); }), ({ Value t64382 = element(a2_32947, 2.0); add(t64382, Value((({ Value t64381 = element(b_32948, 2.0); (num(t64381) - num(element(a2_32947, 2.0))); }) * u_32946))); })});
}
// apart3 107279
Value f3936(Value l_33493) { 
Value box10_33494 = ({ const Value t65518 = l_33493; ({ const Value t65519[] = {Value(function(w3937, "", 1, {}, 2))}; invoke(t65518, NM(16), SITE(40224), t65519, uint32_t(1)); }); }); double G16_33496 = 0.05;
Value by3_33498 = ({ const Value t65524 = ({ const Value t65522 = ({ const Value t65520 = l_33493; ({ const Value t65521[] = {Value(function(w3941, "", 2, {}, 2))}; invoke(t65520, NM(16), SITE(40225), t65521, uint32_t(1)); }); }); ({ const Value t65523[] = {Value(function(w3942, "", 1, {l_33493}, 2))}; invoke(t65522, NM(52), SITE(40226), t65523, uint32_t(1)); }); }); ({ const Value t65525[] = {Value(function(w3943, "", 2, {l_33493}, 2))}; invoke(t65524, NM(67), SITE(40227), t65525, uint32_t(1)); }); });
(void)({ const Value t65526 = by3_33498; ({ const Value t65527[] = {Value(function(w3944, "", 2, {l_33493, by3_33498, Value(G16_33496), box10_33494}, 2))}; invoke(t65526, NM(21), SITE(40228), t65527, uint32_t(1)); }); });
return undefined;
}
// body 108143
Value w4076(const Call& c) { (void)c;   const Value lots_34201 = c.fn->held_()[0]; const Value out10_34169 = c.fn->held_()[1]; const Value ex_34198 = c.fn->held_()[2]; const Value eb_34199 = c.fn->held_()[3]; const Value H6_34177 = c.fn->held_()[4]; const Value swim2_34172 = c.fn->held_()[5]; const Value sc_34167 = c.fn->held_()[6]; const Value X_34192 = c.fn->held_()[7]; const Value Z6_34193 = c.fn->held_()[8]; const Value i_34168 = c.fn->held_()[9]; const Value sg_34175 = c.fn->held_()[10]; const double cs2_34184 = num(c.fn->held_()[11]); const double sn_34185 = num(c.fn->held_()[12]);  Value s2_34238 = c[0]; 
Value e_34239 = ({ const Value t66693 = ({ const Value t66691 = lots_34201; ({ const Value t66692[] = {get(s2_34238, NM(1727), SITE(41223))}; invoke(t66691, NM(176), SITE(41224), t66692, uint32_t(1)); }); }); truthy(t66693) ? t66693 : listed({Value(0.0), Value(0.0), f4073(Value(0.0), Value(0.0), swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185)}); }); double y02_34240 = ({ Value t66694 = element(e_34239, 2.0); (num(t66694) - num(get(out10_34169, NM(8), SITE(41225)))); });
return made(SHAPE(602), {Value(function(w4077, "at", 3, {Value(y02_34240), X_34192, ex_34198, eb_34199, Z6_34193}, 2)), ex_34198, eb_34199, get(H6_34177, NM(339), SITE(41226)), Value((truthy(({ const bool t66699 = !equal(swim2_34172, ({ 0.0; undefined; })); t66699 ? Value(t66699) : get(H6_34177, NM(490), SITE(41231)); })) ? 0.0 : (truthy(({ const Value t66698 = ({ const Value t66697 = get(s2_34238, NM(1288), SITE(41228)); truthy(t66697) ? t66697 : Value(equal(get(s2_34238, NM(1711), SITE(41229)), TX(2414))); }); truthy(t66698) ? t66698 : Value(equal(get(s2_34238, NM(1711), SITE(41230)), TX(2111))); })) ? 0.0 : ({ double t66696 = (({ Value t66695 = element(e_34239, 2.0); (num(t66695) - num(element(e_34239, 0.0))); }) + 0.35); (t66696 + Jmax(0.0, num(get(s2_34238, NM(224), SITE(41227))))); }))))});
}
// portrait 109204
Value f4147(Value c2_34683, Value x_34684, Value y_34685, Value m3_34686, Value q2_34687, Value tone3_34688, Value line8_34689, Value time_34690) { Globals& G = *now_; if (missing(time_34690)) time_34690 = Value(0.0); 
Value o_34691 = made(SHAPE(615), {({ const Value t67475 = ({ const Value t67474 = get(q2_34687, NM(114), SITE(41828)); !t67474.none() ? t67474 : get(q2_34687, NM(916), SITE(41829)); }); !t67475.none() ? t67475 : Value(1.0); }), get(q2_34687, NM(111), SITE(41830)), get(q2_34687, NM(336), SITE(41831)), time_34690, line8_34689, Value(0.75), get(q2_34687, NM(49), SITE(41832)), get(q2_34687, NM(177), SITE(41833)), Value((less(get(q2_34687, NM(112), SITE(41834)), Value(4.4), 1) && less(m3_34686, Value(18.0), 0)))});
if (((equal(get(q2_34687, NM(135), SITE(41835)), TX(1106)) || equal(get(q2_34687, NM(135), SITE(41836)), TX(696))) || equal(get(q2_34687, NM(135), SITE(41837)), TX(513)))) {
(void)({ Value t67484 = get(q2_34687, NM(135), SITE(41838)); f737(c2_34683, t67484, x_34684, y_34685, m3_34686, ({ Obj* t67476 = object(10); copyInto(t67476, o_34691); t67476->put(NM(291), tone3_34688); t67476->put(NM(267), tone3_34688); t67476->put(NM(161), ({ const Value t67477[] = {TX(2458)}; call(tone3_34688, undefined, t67477, uint32_t(1)); })); t67476->put(NM(315), ({ const Value t67478[] = {TX(2459)}; call(tone3_34688, undefined, t67478, uint32_t(1)); })); t67476->put(NM(784), ({ const Value t67479[] = {TX(2460)}; call(tone3_34688, undefined, t67479, uint32_t(1)); })); t67476->put(NM(758), (({ Value t67481 = get(q2_34687, NM(111), SITE(41840)); equal(t67481, ({ 0.0; undefined; })); }) ? ({ const Value t67480 = get(q2_34687, NM(758), SITE(41839)); truthy(t67480) ? t67480 : Value(0.0); }) : Value(0.0))); t67476->put(NM(761), get(q2_34687, NM(761), SITE(41841))); t67476->put(NM(782), ({ const Value t67483 = get(q2_34687, NM(782), SITE(41842)); !truthy(t67483) ? t67483 : ({ const Value t67482[] = {TX(1340)}; call(tone3_34688, undefined, t67482, uint32_t(1)); }); })); t67476->put(NM(751), Value((num(time_34690) * 2.0))); Value{t67476}; })); });
} else {
if ((equal(get(q2_34687, NM(135), SITE(41843)), TX(1038)) || equal(get(q2_34687, NM(135), SITE(41844)), TX(1028)))) {
{
(void)({ double t67489 = (num(m3_34686) * (equal(get(q2_34687, NM(135), SITE(41845)), TX(1038)) ? 1.18 : 1.0)); f737(c2_34683, TX(1028), x_34684, y_34685, Value(t67489), ({ Obj* t67485 = object(6); copyInto(t67485, o_34691); t67485->put(NM(291), tone3_34688); t67485->put(NM(267), tone3_34688); t67485->put(NM(161), ({ const Value t67486[] = {TX(2461)}; call(tone3_34688, undefined, t67486, uint32_t(1)); })); t67485->put(NM(315), ({ const Value t67487[] = {TX(2462)}; call(tone3_34688, undefined, t67487, uint32_t(1)); })); t67485->put(NM(758), ({ const Value t67488 = get(q2_34687, NM(758), SITE(41846)); truthy(t67488) ? t67488 : Value(0.0); })); Value{t67485}; })); });
if (equal(get(q2_34687, NM(135), SITE(41847)), TX(1038))) {
{
double e_34692 = ((num(get(o_34691, NM(114), SITE(41848))) * num(m3_34686)) * 1.18);
(void)f4148(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2463), tone3_34688, c2_34683, x_34684, e_34692, y_34685, m3_34686);
(void)f4148(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2464), tone3_34688, c2_34683, x_34684, e_34692, y_34685, m3_34686);
}
}
}
} else {
if (equal(get(q2_34687, NM(135), SITE(41849)), TX(2054))) {
{
double e_34699 = (num(get(o_34691, NM(114), SITE(41850))) * num(m3_34686)); Value g_34701 = TX(2465);
(void)({ const Value t67491 = ({ const Value t67490[] = {TX(2466)}; call(tone3_34688, undefined, t67490, uint32_t(1)); }); set(c2_34683, NM(25), t67491, SITE(41851)); t67491; });
(void)({ const Value t67492 = c2_34683; invoke(t67492, NM(159), SITE(41852), nullptr, uint32_t(0)); });
for (Walk t67493(({ const Value t67496 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t67496, NM(51), SITE(41853), nullptr, uint32_t(0)); })); t67493.next();) { const Value t67494 = listOf(t67493.now()); Value i_34708 = element(t67494, 0.0); const Value t67495 = listOf(element(t67494, 1.0)); Value a2_34709 = element(t67495, 0.0); Value b_34710 = element(t67495, 1.0);
if (truthy(i_34708)) { (void)({ const Value t67497 = c2_34683; ({ const Value t67498[] = {add(x_34684, Value((num(a2_34709) * e_34699))), Value((num(y_34685) - (num(b_34710) * num(m3_34686))))}; invoke(t67497, NM(165), SITE(41854), t67498, uint32_t(2)); }); });
 } else { (void)({ const Value t67499 = c2_34683; ({ const Value t67500[] = {add(x_34684, Value((num(a2_34709) * e_34699))), Value((num(y_34685) - (num(b_34710) * num(m3_34686))))}; invoke(t67499, NM(166), SITE(41855), t67500, uint32_t(2)); }); });
 }
}
(void)({ const Value t67501 = c2_34683; invoke(t67501, NM(161), SITE(41856), nullptr, uint32_t(0)); });
(void)({ const Value t67503 = ({ const Value t67502[] = {TX(2467)}; call(tone3_34688, undefined, t67502, uint32_t(1)); }); set(c2_34683, NM(25), t67503, SITE(41857)); t67503; });
(void)({ const Value t67504 = c2_34683; invoke(t67504, NM(159), SITE(41858), nullptr, uint32_t(0)); });
for (Walk t67505(({ const Value t67508 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t67508, NM(51), SITE(41859), nullptr, uint32_t(0)); })); t67505.next();) { const Value t67506 = listOf(t67505.now()); Value i_34711 = element(t67506, 0.0); const Value t67507 = listOf(element(t67506, 1.0)); Value a2_34712 = element(t67507, 0.0); Value b_34713 = element(t67507, 1.0);
if (truthy(i_34711)) { (void)({ const Value t67509 = c2_34683; ({ const Value t67510[] = {add(x_34684, Value((num(a2_34712) * e_34699))), Value((num(y_34685) - (num(b_34713) * num(m3_34686))))}; invoke(t67509, NM(165), SITE(41860), t67510, uint32_t(2)); }); });
 } else { (void)({ const Value t67511 = c2_34683; ({ const Value t67512[] = {add(x_34684, Value((num(a2_34712) * e_34699))), Value((num(y_34685) - (num(b_34713) * num(m3_34686))))}; invoke(t67511, NM(166), SITE(41861), t67512, uint32_t(2)); }); });
 }
}
(void)({ const Value t67513 = c2_34683; invoke(t67513, NM(161), SITE(41862), nullptr, uint32_t(0)); });
(void)({ const Value t67515 = ({ const Value t67514 = TX(82); set(c2_34683, NM(157), t67514, SITE(41863)); t67514; }); set(c2_34683, NM(156), t67515, SITE(41864)); t67515; });
(void)f4150(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_34701, tone3_34688, c2_34683, m3_34686, x_34684, e_34699, y_34685);
(void)f4150(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_34701, tone3_34688, c2_34683, m3_34686, x_34684, e_34699, y_34685);
{ double i_34714 = 1.0;
for (; (i_34714 < 7.0); (i_34714 = (i_34714 + 1.0))) {
{
double u_34715 = (i_34714 / 7.0);
(void)f4150(listed({listed({Value(((-0.4) + (0.9 * u_34715))), Value((0.95 - (0.11 * u_34715)))}), listed({Value(((-0.3) + (0.7 * u_34715))), Value((0.42 + (0.04 * u_34715)))})}), 0.011, g_34701, tone3_34688, c2_34683, m3_34686, x_34684, e_34699, y_34685);
}
} }
for (Walk t67517(listed({Value(0.3), Value(0.62)})); t67517.next();) { Value v_34716 = t67517.now();
(void)f4150(listed({listed({Value(((-0.3) - (0.1 * num(v_34716)))), Value((0.42 + (0.53 * num(v_34716))))}), listed({Value((0.4 + (0.1 * num(v_34716)))), Value((0.46 + (0.38 * num(v_34716))))})}), 0.011, g_34701, tone3_34688, c2_34683, m3_34686, x_34684, e_34699, y_34685);
}
(void)f4150(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2468), tone3_34688, c2_34683, m3_34686, x_34684, e_34699, y_34685);
for (Walk t67518(listed({Value((-0.36)), Value(0.4)})); t67518.next();) { Value a2_34717 = t67518.now();
{
(void)({ const Value t67520 = ({ const Value t67519[] = {TX(2469)}; call(tone3_34688, undefined, t67519, uint32_t(1)); }); set(c2_34683, NM(25), t67520, SITE(41865)); t67520; });
(void)({ const Value t67521 = c2_34683; invoke(t67521, NM(159), SITE(41866), nullptr, uint32_t(0)); });
(void)({ const Value t67522 = c2_34683; ({ const Value t67523[] = {add(x_34684, Value((num(a2_34717) * e_34699))), Value((num(y_34685) - (0.07 * num(m3_34686)))), Value((0.07 * num(m3_34686))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67522, NM(175), SITE(41867), t67523, uint32_t(5)); }); });
(void)({ const Value t67524 = c2_34683; invoke(t67524, NM(161), SITE(41868), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_34687, NM(135), SITE(41869)), TX(2470))) {
{
double e_34718 = (num(get(o_34691, NM(114), SITE(41870))) * num(m3_34686));
(void)f4152((-0.72), 0.3, 0.16, 0.82, TX(2471), tone3_34688, c2_34683, x_34684, e_34718, y_34685, m3_34686, line8_34689);
(void)f4152(0.3, 0.78, 0.16, 0.5, TX(2471), tone3_34688, c2_34683, x_34684, e_34718, y_34685, m3_34686, line8_34689);
(void)f4152((-0.72), 0.78, 0.1, 0.18, TX(2472), tone3_34688, c2_34683, x_34684, e_34718, y_34685, m3_34686, line8_34689);
(void)f4152(0.62, 0.72, 0.5, 1.02, TX(2473), tone3_34688, c2_34683, x_34684, e_34718, y_34685, m3_34686, line8_34689);
(void)({ double t67527 = (num(x_34684) - (0.12 * e_34718)); double t67528 = (num(y_34685) - (0.4 * num(m3_34686))); f523(c2_34683, Value(t67527), Value(t67528), m3_34686, ({ Obj* t67525 = object(10); copyInto(t67525, get(G.CLOTH6_3494, NM(1656), SITE(41871))); t67525->put(NM(130), TX(2474)); t67525->put(NM(113), TX(866)); t67525->put(NM(291), tone3_34688); t67525->put(NM(114), get(o_34691, NM(114), SITE(41872))); t67525->put(NM(48), line8_34689); t67525->put(NM(123), time_34690); t67525->put(NM(49), Value(9.0)); t67525->put(NM(143), Value(1.0)); t67525->put(NM(144), ({ const Value t67526[] = {TX(2474)}; call(tone3_34688, undefined, t67526, uint32_t(1)); })); Value{t67525}; })); });
for (Walk t67529(listed({Value((-0.5)), Value(0.5)})); t67529.next();) { Value a2_34725 = t67529.now();
{
(void)({ const Value t67531 = ({ const Value t67530[] = {TX(2475)}; call(tone3_34688, undefined, t67530, uint32_t(1)); }); set(c2_34683, NM(25), t67531, SITE(41873)); t67531; });
(void)({ const Value t67532 = c2_34683; invoke(t67532, NM(159), SITE(41874), nullptr, uint32_t(0)); });
(void)({ const Value t67533 = c2_34683; ({ const Value t67534[] = {add(x_34684, Value((num(a2_34725) * e_34718))), Value((num(y_34685) - (0.15 * num(m3_34686)))), Value((0.15 * num(m3_34686))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67533, NM(175), SITE(41875), t67534, uint32_t(5)); }); });
(void)({ const Value t67535 = c2_34683; invoke(t67535, NM(161), SITE(41876), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67536 = glue({TX(2476), Value((0.35 + (0.65 * double((std::sin((num(time_34690) * 7.0)) > 0.0))))), TX(21)}); set(c2_34683, NM(25), t67536, SITE(41877)); t67536; });
(void)({ const Value t67537 = c2_34683; invoke(t67537, NM(159), SITE(41878), nullptr, uint32_t(0)); });
(void)({ const Value t67538 = c2_34683; ({ const Value t67539[] = {Value((num(x_34684) - (0.62 * e_34718))), Value((num(y_34685) - (0.92 * num(m3_34686)))), Value((0.07 * num(m3_34686))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67538, NM(175), SITE(41879), t67539, uint32_t(5)); }); });
(void)({ const Value t67540 = c2_34683; invoke(t67540, NM(161), SITE(41880), nullptr, uint32_t(0)); });
(void)f4152(0.78, 0.92, 0.02, 0.2, TX(2477), tone3_34688, c2_34683, x_34684, e_34718, y_34685, m3_34686, line8_34689);
}
} else {
{
Value w_34726 = ({ const Value t67542 = ({ Value t67541 = G.CLOTH6_3494; element(t67541, get(q2_34687, NM(135), SITE(41881))); }); truthy(t67542) ? t67542 : get(G.CLOTH6_3494, NM(1742), SITE(41882)); });
(void)f523(c2_34683, x_34684, y_34685, m3_34686, ({ Obj* t67543 = object(12); copyInto(t67543, w_34726); t67543->put(NM(49), get(q2_34687, NM(49), SITE(41883))); t67543->put(NM(113), ({ const Value t67544 = get(q2_34687, NM(113), SITE(41884)); truthy(t67544) ? t67544 : (truthy(get(q2_34687, NM(70), SITE(41885))) ? TX(60) : TX(61)); })); t67543->put(NM(291), tone3_34688); t67543->put(NM(114), get(o_34691, NM(114), SITE(41886))); t67543->put(NM(111), get(q2_34687, NM(111), SITE(41887))); t67543->put(NM(336), ({ const Value t67545 = get(q2_34687, NM(336), SITE(41888)); !truthy(t67545) ? t67545 : Value(!equal(get(q2_34687, NM(135), SITE(41889)), TX(2478))); })); t67543->put(NM(123), time_34690); t67543->put(NM(48), line8_34689); t67543->put(NM(135), ({ const Value t67546 = get(w_34726, NM(135), SITE(41890)); truthy(t67546) ? t67546 : Value(1.0); })); copyInto(t67543, (truthy(({ const Value t67548 = get(q2_34687, NM(70), SITE(41891)); !truthy(t67548) ? t67548 : Value(({ Value t67547 = get(q2_34687, NM(111), SITE(41892)); !equal(t67547, ({ 0.0; undefined; })); })); })) ? made(SHAPE(616), {Value(1.0), made(SHAPE(85), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_34690) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_34690) * 9.0) + 1.0)))))})})}) : Value(0.0))); t67543->put(NM(57), (equal(get(q2_34687, NM(135), SITE(41893)), TX(2479)) ? TX(934) : ({ 0.0; undefined; }))); Value{t67543}; }));
if (equal(get(q2_34687, NM(135), SITE(41894)), TX(2480))) {
{
double e_34727 = (num(get(o_34691, NM(114), SITE(41895))) * num(m3_34686)); Value g_34728 = ({ const Value t67549[] = {TX(426)}; call(tone3_34688, undefined, t67549, uint32_t(1)); });
(void)({ const Value t67550 = g_34728; set(c2_34683, NM(25), t67550, SITE(41896)); t67550; });
(void)({ const Value t67551 = c2_34683; invoke(t67551, NM(159), SITE(41897), nullptr, uint32_t(0)); });
(void)({ const Value t67552 = c2_34683; ({ const Value t67553[] = {add(x_34684, Value((0.3 * e_34727))), Value((num(y_34685) - (1.06 * num(m3_34686))))}; invoke(t67552, NM(166), SITE(41898), t67553, uint32_t(2)); }); });
(void)({ const Value t67554 = c2_34683; ({ const Value t67555[] = {add(x_34684, Value((0.46 * e_34727))), Value((num(y_34685) - (1.06 * num(m3_34686))))}; invoke(t67554, NM(165), SITE(41899), t67555, uint32_t(2)); }); });
(void)({ const Value t67556 = c2_34683; ({ const Value t67557[] = {add(x_34684, Value((0.42 * e_34727))), Value((num(y_34685) - (1.24 * num(m3_34686))))}; invoke(t67556, NM(165), SITE(41900), t67557, uint32_t(2)); }); });
(void)({ const Value t67558 = c2_34683; ({ const Value t67559[] = {add(x_34684, Value((0.34 * e_34727))), Value((num(y_34685) - (1.24 * num(m3_34686))))}; invoke(t67558, NM(165), SITE(41901), t67559, uint32_t(2)); }); });
(void)({ const Value t67560 = c2_34683; invoke(t67560, NM(164), SITE(41902), nullptr, uint32_t(0)); });
(void)({ const Value t67561 = c2_34683; invoke(t67561, NM(161), SITE(41903), nullptr, uint32_t(0)); });
for (Walk t67562(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t67562.next();) { const Value t67563 = listOf(t67562.now()); Value a2_34729 = element(t67563, 0.0); Value b_34730 = element(t67563, 1.0);
{
(void)({ const Value t67564 = c2_34683; invoke(t67564, NM(159), SITE(41904), nullptr, uint32_t(0)); });
(void)({ const Value t67565 = c2_34683; ({ const Value t67566[] = {add(x_34684, Value((num(a2_34729) * e_34727))), Value((num(y_34685) - (num(b_34730) * num(m3_34686)))), Value((0.042 * num(m3_34686))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67565, NM(175), SITE(41905), t67566, uint32_t(5)); }); });
(void)({ const Value t67568 = ({ const Value t67567[] = {TX(2481)}; call(tone3_34688, undefined, t67567, uint32_t(1)); }); set(c2_34683, NM(25), t67568, SITE(41906)); t67568; });
(void)({ const Value t67569 = c2_34683; invoke(t67569, NM(161), SITE(41907), nullptr, uint32_t(0)); });
(void)({ const Value t67570 = line8_34689; set(c2_34683, NM(158), t67570, SITE(41908)); t67570; });
(void)({ const double t67571 = 0.7; set(c2_34683, NM(162), Value(t67571), SITE(41909)); t67571; });
(void)({ const Value t67572 = c2_34683; invoke(t67572, NM(163), SITE(41910), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// at14 109783
Value f4215(Value X_35133, double o_35134, Value h4_35135, Value A3_35125, Value m3_35127, Value e_35130) { 
Value p_35136 = ({ const Value t68375 = get(A3_35125, NM(1430), SITE(42326)); ({ const Value t68376[] = {add(get(m3_35127, NM(77), SITE(42327)), X_35133), Value(o_35134), h4_35135}; invoke(t68375, NM(824), SITE(42328), t68376, uint32_t(3)); }); });
return listed({Value(({ Value t68377 = element(p_35136, 0.0); (num(t68377) - num(element(e_35130, 0.0))); })), Value(({ Value t68378 = element(p_35136, 1.0); (num(t68378) - num(element(e_35130, 1.0))); })), Value(({ Value t68379 = element(p_35136, 2.0); (num(t68379) - num(element(e_35130, 2.0))); }))});
}
// draw 110079
Value w4253(const Call& c) { (void)c;     Value K_35373 = c[0]; 
return f3506(K_35373, Value(true));
}
// W8 110226
Value f4282(double i2_35541, double j_35542, double s0_35488, Value l_35500, Value P14_35483, Value N8_35532) { 
return listed({Value((f4280(i2_35541, s0_35488, l_35500, P14_35483) * 0.9)), Value((num(f4281(i2_35541, j_35542, l_35500, N8_35532)) * 1.5))});
}
// f3 113423
Value w4454(const Call& c) { (void)c;   const double kS_36103 = num(c.fn->held_()[0]); const double S37_36095 = num(c.fn->held_()[1]); const double sideY_36104 = num(c.fn->held_()[2]); const double TT_36097 = num(c.fn->held_()[3]);  Value p_36495 = c[0]; 
return ({ Value t70851 = element(p_36495, 2.0); f4418(t70851, element(p_36495, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); });
}
// function 113727
Value w4520(const Call& c) { (void)c;   const Value rod2_36364 = c.fn->held_()[0];   
return rod2_36364;
}
// quad2 113745
Value f4524(Value l2_36934, Value uv_36935, double k_36936, Value m4_36937, Value out__36365, Value put6_36140, Value V3_36139, Value len2_36101) { 
for (Walk t71072((truthy(({ const Value t71073[] = {element(l2_36934, 0.0), element(l2_36934, 1.0), element(l2_36934, 2.0), element(m4_36937, 0.0)}; call(out__36365, undefined, t71073, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71072.next();) { Value i_36938 = t71072.now();
(void)({ Value t71074 = element(l2_36934, i_36938); Value t71075 = (truthy(uv_36935) ? element(uv_36935, i_36938) : listed({Value(0.0), Value(0.0)})); f4420(t71074, t71075, Value(k_36936), Value(0.0), element(m4_36937, i_36938), V3_36139, len2_36101); });
}
return undefined;
}
// up6 113785
Value f4533(double d_37003, Box* topH_36135, Value len2_36101, Value m3_37001, Value liftH_36133, Value Ol_36109) { 
return ({ Value t71096 = ({ const Value t71091 = ({ const Value t71090[] = {Value(((num(len2_36101) - num(m3_37001)) + d_37003))}; call(topH_36135->v, undefined, t71090, uint32_t(1)); }); !t71091.none() ? t71091 : f4404(Value(((num(len2_36101) - num(m3_37001)) + d_37003)), Ol_36109, len2_36101); }); add(t71096, ({ const Value t71092 = global(NM(14), SITE(43889)); ({ Arr* t71093 = array(1); spread(t71093, ({ const Value t71094 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t71095[] = {Value(function(w4534, "", 1, {liftH_36133, Value(d_37003)}, 2))}; invoke(t71094, NM(16), SITE(43890), t71095, uint32_t(1)); }); })); const Value t71093r = invoke(t71092, NM(288), SITE(43891), t71093->a, uint32_t(t71093->n)); keep(t71093); t71093r; }); })); });
}
// P14 140793
Value f4727(Value X_38160, Value Y_38161, Value cx_38149, Value k_38148, Value cy_38150) { 
return listed({add(cx_38149, Value((num(X_38160) * num(k_38148)))), Value((num(cy_38150) - (num(Y_38161) * num(k_38148))))});
}
// function 141863
Value w4751(const Call& c) { (void)c;   const Value l_38255 = c.fn->held_()[0];  Value head6_38271 = c[0]; 
return made(SHAPE(675), {head6_38271, ({ const Value t74034 = ({ const Value t74032 = l_38255; ({ const Value t74033[] = {Value(function(w4752, "", 1, {head6_38271}, 2))}; invoke(t74032, NM(52), SITE(45565), t74033, uint32_t(1)); }); }); ({ const Value t74035[] = {f4746(TX(2702))}; invoke(t74034, NM(67), SITE(45566), t74035, uint32_t(1)); }); })});
}
// on13 151005
Value f4812(Value f3_38669, Box* canHave2_38594, Value place9_38659) { 
return ({ const Value t74659 = ({ const Value t74658[] = {place9_38659}; call(canHave2_38594->v, undefined, t74658, uint32_t(1)); }); ({ const Value t74660[] = {f3_38669}; invoke(t74659, NM(277), SITE(46064), t74660, uint32_t(1)); }); });
}
// function 151361
Value w4837(const Call& c) { (void)c;     Value f3_38747 = c[0]; 
return get(f3_38747, NM(477), SITE(46339));
}
// function 153300
Value w5028(const Call& c) { (void)c;     Value x_39345 = c[0]; 
return get(x_39345, NM(2067), SITE(47878));
}
// function 154549
Value w5082(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39531 = c[0]; 
return ({ const Value t77178 = get(get(G.GROUPS2_4648, NM(2015), SITE(48374)), NM(1389), SITE(48375)); ({ const Value t77179[] = {get(c2_39531, NM(110), SITE(48376))}; invoke(t77178, NM(277), SITE(48377), t77179, uint32_t(1)); }); });
}
// function 155514
Value w5192(const Call& c) { (void)c;   const Value can5_39911 = c.fn->held_()[0];  Value r_39915 = c[0]; 
return Value(!equal(r_39915, element(can5_39911, 0.0)));
}
// hint 155542
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39936 = c[0]; Value screen5_39937 = c[1]; Value arg_39938 = c[2]; 
if ((!equal(screen5_39937, TX(3614)) && (less(get(get(s2_39936, NM(1907), SITE(50290)), NM(960), SITE(50291)), Value(2.0), 1) || less(get(s2_39936, NM(395), SITE(50292)), Value(1.0), 1)))) {
return TX(2);
}
Value e_39939 = get(s2_39936, NM(2030), SITE(50293));
if (truthy(e_39939)) {
return (equal(get(e_39939, NM(1753), SITE(50304)), TX(512)) ? (truthy(get(e_39939, NM(1735), SITE(50294))) ? TX(3660) : TX(3661)) : ((!equal(get(e_39939, NM(1753), SITE(50302)), TX(3309)) || !truthy(get(e_39939, NM(2048), SITE(50303)))) ? TX(2) : ((less(get(e_39939, NM(2086), SITE(50299)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t79022[] = {({ const Value t79024 = ({ const Value t79023[] = {s2_39936}; call(G.carOf_4810, undefined, t79023, uint32_t(1)); }); truthy(t79024) ? t79024 : made(SHAPE(824), {Value(array())}); }), get(e_39939, NM(1335), SITE(50300)), ({ const Value t79025[] = {e_39939}; call(G.groundOf_4700, undefined, t79025, uint32_t(1)); })}; call(G.lastRuns_4706, undefined, t79022, uint32_t(3)); }), SITE(50301)))) ? (truthy(get(e_39939, NM(855), SITE(50296))) ? TX(3662) : glue({TX(3663), ({ const Value t79020[] = {get(e_39939, NM(110), SITE(50295))}; call(G.marked_4626, undefined, t79020, uint32_t(1)); }), TX(2794)})) : (truthy(get(e_39939, NM(855), SITE(50298))) ? TX(2) : glue({TX(3664), ({ const Value t79021[] = {get(e_39939, NM(110), SITE(50297))}; call(G.marked_4626, undefined, t79021, uint32_t(1)); }), TX(3665)})))));
}
if (equal(screen5_39937, TX(2885))) {
return (truthy(({ const Value t79030 = get(s2_39936, NM(2021), SITE(50315)); truthy(t79030) ? t79030 : get(s2_39936, NM(1988), SITE(50316)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_39936, NM(1389), SITE(50312)), SITE(50313))) && !truthy(get(s2_39936, NM(2022), SITE(50314)))) ? TX(3666) : (truthy(({ const Value t79029 = ({ const Value t79028 = get(get(s2_39936, NM(1907), SITE(50305)), NM(960), SITE(50306)); truthy(t79028) ? t79028 : Value((!truthy(get(s2_39936, NM(2022), SITE(50307))) && !truthy(({ const Value t79026 = get(s2_39936, NM(1389), SITE(50308)); ({ const Value t79027[] = {Value(function(w5209, "", 1, {s2_39936}, 2))}; invoke(t79026, NM(55), SITE(50309), t79027, uint32_t(1)); }); })))); }); truthy(t79029) ? t79029 : Value(!truthy(get(element(get(f5175(s2_39936), NM(2155), SITE(50310)), 1.0), NM(2001), SITE(50311)))); })) ? TX(2) : f5205(s2_39936))));
}
if (equal(screen5_39937, TX(3627))) {
return (truthy(lengthOf(get(s2_39936, NM(1389), SITE(50317)), SITE(50318))) ? TX(2) : TX(3667));
}
if (equal(screen5_39937, TX(3614))) {
{
Value q2_39941 = f5076(s2_39936, arg_39938); Value c2_39942 = ({ const Value t79033 = get(s2_39936, NM(2022), SITE(50319)); truthy(t79033) ? t79033 : element(({ const Value t79031 = get(s2_39936, NM(1389), SITE(50320)); ({ const Value t79032[] = {Value(function(w5210, "", 1, {q2_39941}, 2))}; invoke(t79031, NM(52), SITE(50321), t79032, uint32_t(1)); }); }), 0.0); }); double late3_39943 = (truthy(({ const Value t79040 = c2_39942; !truthy(t79040) ? t79040 : get(q2_39941, NM(2088), SITE(50326)); })) ? ({ Value t79039 = ({ const Value t79034[] = {c2_39942}; call(G.expected_4707, undefined, t79034, uint32_t(1)); }); (num(t79039) - num(({ const Value t79035 = global(NM(14), SITE(50322)); ({ Arr* t79036 = array(1); spread(t79036, ({ const Value t79037 = get(q2_39941, NM(1389), SITE(50323)); ({ const Value t79038[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t79037, NM(16), SITE(50324), t79038, uint32_t(1)); }); })); const Value t79036r = invoke(t79035, NM(287), SITE(50325), t79036->a, uint32_t(t79036->n)); keep(t79036); t79036r; }); }))); }) : 0.0);
if ((late3_39943 > 0.4)) {
return glue({TX(3668), ((late3_39943 > 1.5) ? add(Value(Jround(late3_39943)), TX(3669)) : TX(3670)), TX(3671)});
}
return (truthy(({ const Value t79046 = ({ const Value t79045 = ({ const bool t79044 = !truthy(({ Value t79042; t79042 = ({ const Value t79043 = q2_39941; if (t79043.none()) goto L79041; get(t79043, NM(2048), SITE(50327)); }); L79041: t79042; })); t79044 ? Value(t79044) : get(q2_39941, NM(855), SITE(50328)); }); truthy(t79045) ? t79045 : Value(less(get(get(s2_39936, NM(1907), SITE(50329)), NM(960), SITE(50330)), Value(2.0), 1)); }); truthy(t79046) ? t79046 : Value(less(get(s2_39936, NM(395), SITE(50331)), Value(1.0), 1)); })) ? TX(2) : TX(3672));
}
}
return TX(2);
}
// function 156681
Value w5293(const Call& c) { (void)c;     Value p3_40243 = c[0]; 
(void)({ const Value t79765 = p3_40243; ({ const Value t79766[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3878)}; invoke(t79765, NM(221), SITE(50758), t79766, uint32_t(2)); }); });
(void)({ const Value t79767 = p3_40243; ({ const Value t79768[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1697), Value(0.01)}; invoke(t79767, NM(175), SITE(50759), t79768, uint32_t(7)); }); });
return undefined;
}
// function 157075
Value w5300(const Call& c) { (void)c;     Value p2_40295 = c[0]; 
(void)({ const Value t79867 = p2_40295; ({ const Value t79868[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1556), Value(0.8), Value(0.008)}; invoke(t79867, NM(126), SITE(50859), t79868, uint32_t(7)); }); });
(void)({ const Value t79869 = p2_40295; ({ const Value t79870[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1549), Value(0.5), Value(0.005)}; invoke(t79869, NM(126), SITE(50860), t79870, uint32_t(7)); }); });
return undefined;
}
// function 157803
Value w5362(const Call& c) { (void)c;   const Value w_40525 = c.fn->held_()[0]; const Value k_40522 = c.fn->held_()[1]; const double top2_40530 = num(c.fn->held_()[2]); const Value X_40523 = c.fn->held_()[3]; const Value P14_40520 = c.fn->held_()[4];  Value p2_40543 = c[0]; 
double L3_40544 = (num(w_40525) / num(k_40522)); double up6_40545 = (top2_40530 / num(k_40522));
{ double a2_40546 = (Jmod((num(({ const Value t80368[] = {get(P14_40520, NM(128), SITE(51163))}; call(X_40523, undefined, t80368, uint32_t(1)); })) / num(k_40522)), 1.5) - 1.5);
for (; (a2_40546 < L3_40544); (void)(a2_40546 = (a2_40546 + 1.5))) {
{
(void)({ const Value t80369 = p2_40543; ({ const Value t80370[] = {Value(a2_40546), Value(0.0), Value(0.12), Value(up6_40545), TX(3962), Value(0.0)}; invoke(t80369, NM(126), SITE(51164), t80370, uint32_t(6)); }); });
if ((up6_40545 > 0.5)) {
(void)({ const Value t80371 = p2_40543; ({ const Value t80372[] = {listed({listed({Value((a2_40546 + 0.06)), Value(0.0)}), listed({Value((a2_40546 + 0.8)), Value(Jmin(up6_40545, 0.8))}), listed({Value((a2_40546 + 1.56)), Value(0.0)})}), TX(3963), Value(0.06)}; invoke(t80371, NM(183), SITE(51165), t80372, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// view 158433
Value w5430(const Call& c) { (void)c;   const Value near13_40751 = c.fn->held_()[0]; const Value all6_40752 = c.fn->held_()[1];  Value t_40753 = c[0]; 
return (less(t_40753, Value(8.7), 0) ? near13_40751 : all6_40752);
}
// shedStar 160742
Value w5581(const Call& c) { Globals& G = *now_; (void)c;     const Value t82428 = c[0]; needObject(t82428); Value P14_41215 = get(t82428, NM(630), SITE(52219)); 
Value X_41216 = get(P14_41215, NM(128), SITE(52220)); double y02_41217 = 0.73; Value r_41218 = ({ const Value t82429[] = {TX(2769), add(X_41216, Value(1.3))}; construct(G.Way2_4924, t82429, uint32_t(2)); }); Value z_41219 = ({ const Value t82430[] = {TX(2788), Value((num(X_41216) - 1.2))}; construct(G.Way2_4924, t82430, uint32_t(2)); }); Value y_41220 = ({ const Value t82431[] = {TX(2873), Value((num(X_41216) - 2.7))}; construct(G.Way2_4924, t82431, uint32_t(2)); });
(void)({ const Value t82442 = ({ const Value t82440 = ({ const Value t82438 = ({ const Value t82436 = ({ const Value t82434 = ({ const Value t82432 = r_41218; ({ const Value t82433[] = {Value((-1.0))}; invoke(t82432, NM(641), SITE(52221), t82433, uint32_t(1)); }); }); ({ const Value t82435[] = {TX(762), Value(2.7)}; invoke(t82434, NM(920), SITE(52222), t82435, uint32_t(2)); }); }); ({ const Value t82437[] = {TX(3927), Value(1.2), made(SHAPE(879), {made(SHAPE(880), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82436, NM(920), SITE(52223), t82437, uint32_t(3)); }); }); ({ const Value t82439[] = {TX(919), Value(9.0)}; invoke(t82438, NM(920), SITE(52224), t82439, uint32_t(2)); }); }); ({ const Value t82441[] = {TX(792), Value(9.0)}; invoke(t82440, NM(920), SITE(52225), t82441, uint32_t(2)); }); }); invoke(t82442, NM(75), SITE(52226), nullptr, uint32_t(0)); });
(void)({ const Value t82453 = ({ const Value t82451 = ({ const Value t82449 = ({ const Value t82447 = ({ const Value t82445 = ({ const Value t82443 = z_41219; ({ const Value t82444[] = {Value((-1.0))}; invoke(t82443, NM(641), SITE(52227), t82444, uint32_t(1)); }); }); ({ const Value t82446[] = {TX(58), Value(2.4)}; invoke(t82445, NM(920), SITE(52228), t82446, uint32_t(2)); }); }); ({ const Value t82448[] = {Value(1.0)}; invoke(t82447, NM(641), SITE(52229), t82448, uint32_t(1)); }); }); ({ const Value t82450[] = {TX(790), Value(2.2)}; invoke(t82449, NM(920), SITE(52230), t82450, uint32_t(2)); }); }); ({ const Value t82452[] = {TX(470), Value(40.0)}; invoke(t82451, NM(920), SITE(52231), t82452, uint32_t(2)); }); }); invoke(t82453, NM(75), SITE(52232), nullptr, uint32_t(0)); });
(void)({ const Value t82462 = ({ const Value t82460 = ({ const Value t82458 = ({ const Value t82456 = ({ const Value t82454 = y_41220; ({ const Value t82455[] = {Value((num(X_41216) - 1.95)), Value(0.9)}; invoke(t82454, NM(916), SITE(52233), t82455, uint32_t(2)); }); }); ({ const Value t82457[] = {Value(1.0)}; invoke(t82456, NM(641), SITE(52234), t82457, uint32_t(1)); }); }); ({ const Value t82459[] = {TX(762), Value(5.4)}; invoke(t82458, NM(920), SITE(52235), t82459, uint32_t(2)); }); }); ({ const Value t82461[] = {TX(4357), Value(40.0)}; invoke(t82460, NM(920), SITE(52236), t82461, uint32_t(2)); }); }); invoke(t82462, NM(75), SITE(52237), nullptr, uint32_t(0)); });
return made(SHAPE(881), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5582, "view", 1, {X_41216, Value(y02_41217)}, 2)), listed({listed({Value(0.2), TX(2788), TX(4358)}), listed({Value(4.0), TX(2788), TX(4359)}), listed({Value(8.2), TX(2769), TX(4364)}), listed({Value(13.5), TX(2788), TX(4366)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5583, "at", 1, {z_41219, r_41218, y_41220, X_41216, Value(y02_41217)}, 0))});
}
// fx 161031
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41440 = truthy(c.fn->held_()[0]); const Value G16_41431 = c.fn->held_()[1]; const Value d_41429 = c.fn->held_()[2]; const Value t_41439 = c.fn->held_()[3]; const double t1_41434 = num(c.fn->held_()[4]); const double x02_41436 = num(c.fn->held_()[5]);  Value x_41450 = c[0]; Value V3_41451 = c[1]; 
if (run9_41440) {
(void)({ const Value t82849[] = {x_41450, V3_41451, G16_41431, get(d_41429, NM(110), SITE(52494)), t_41439, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5099, undefined, t82849, uint32_t(8)); });
}
if (truthy(({ const Value t82850[] = {t_41439, Value(t1_41434), Value((t1_41434 + 0.4))}; call(G.on6_5084, undefined, t82850, uint32_t(3)); }))) {
(void)({ const Value t82851[] = {x_41450, ({ const Value t82852 = V3_41451; ({ const Value t82853[] = {Value(x02_41436)}; invoke(t82852, NM(83), SITE(52495), t82853, uint32_t(1)); }); }), Value(({ Value t82854 = get(V3_41451, NM(8), SITE(52496)); (num(t82854) - (0.05 * num(get(V3_41451, NM(135), SITE(52497))))); })), get(V3_41451, NM(135), SITE(52498)), t_41439, Value(12.0), Value(0.5)}; call(G.sparks2_4903, undefined, t82851, uint32_t(7)); });
}
if (truthy(({ const Value t82855[] = {t_41439, Value((t1_41434 - 0.05)), Value((t1_41434 + 1.1))}; call(G.on6_5084, undefined, t82855, uint32_t(3)); }))) {
{
double q2_41452 = (((num(t_41439) - t1_41434) + 0.05) / 1.15);
(void)({ Value t82859 = ({ const Value t82856 = V3_41451; ({ const Value t82857[] = {Value(x02_41436)}; invoke(t82856, NM(83), SITE(52499), t82857, uint32_t(1)); }); }); double t82860 = ({ Value t82858 = get(V3_41451, NM(8), SITE(52500)); (num(t82858) - (0.1 * num(get(V3_41451, NM(135), SITE(52501))))); }); double t82861 = ((0.5 + q2_41452) * num(get(V3_41451, NM(135), SITE(52502)))); double t82862 = ((0.12 + (0.2 * q2_41452)) * num(get(V3_41451, NM(135), SITE(52503)))); f1760(x_41450, t82859, Value(t82860), Value(t82861), Value(t82862), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_41452)))); });
}
}
return undefined;
}
// at 161187
Value w5716(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41615 = c.fn->held_()[0]; const bool v_41614 = truthy(c.fn->held_()[1]); const Value d_41611 = c.fn->held_()[2]; const Value G16_41613 = c.fn->held_()[3];  Value t_41618 = c[0]; 
Value r_41619 = ({ Value t83137 = listed({listed({Value(0.0), add(X_41615, Value(0.95)), TX(58)}), listed({Value(3.6), add(X_41615, Value(0.95)), TX(3927)}), listed({Value(8.0), add(X_41615, Value(0.95)), TX(61)})}); f5320(t_41618, TX(2769), t83137, made(SHAPE(183), {Value((-1.0))})); }); Value z_41620 = ({ Value t83138 = listed({listed({Value(0.0), add(X_41615, Value(1.6)), TX(61)}), listed({Value((v_41614 ? 8.0 : 5.0)), add(X_41615, Value(1.6)), TX(58)}), listed({Value(9.0), add(X_41615, Value(1.6)), TX(1111)})}); f5320(t_41618, TX(2788), t83138, made(SHAPE(183), {Value((-1.0))})); }); Value y_41621 = made(SHAPE(917), {TX(2873), Value((num(X_41615) - 0.05)), Value(1.0), (less(t_41618, Value(9.0), 0) ? TX(941) : TX(61)), t_41618});
if (equal(get(d_41611, NM(135), SITE(52715)), TX(4373))) {
(void)({ const double t83139 = 1.0; set(r_41619, NM(664), Value(t83139), SITE(52716)); t83139; });
}
if (truthy(({ const Value t83140[] = {t_41618, Value(3.6), Value(8.0)}; call(G.on6_5084, undefined, t83140, uint32_t(3)); }))) {
{
(void)({ const Value t83141 = made(SHAPE(930), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_41619, NM(630), t83141, SITE(52717)); t83141; });
}
}
return ({ Obj* t83142 = object(3); copyInto(t83142, ({ const Value t83143[] = {d_41611, G16_41613, t_41618}; call(G.dead_5111, undefined, t83143, uint32_t(3)); })); t83142->put(NM(2185), listed({z_41620, r_41619, y_41621})); t83142->put(NM(359), listed({Value(function(w5717, "", 1, {t_41618, X_41615, Value(v_41614)}, 2))})); Value{t83142}; });
}
// view 161366
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41742 = c.fn->held_()[0]; const double B12_41745 = num(c.fn->held_()[1]);  Value t_41761 = c[0]; 
return listed({({ Value t83397 = get(G16_41742, NM(128), SITE(52906)); add(t83397, Value((less(t_41761, Value(B12_41745), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t83399 = ({ const Value t83398[] = {G16_41742}; call(G.close2_5130, undefined, t83398, uint32_t(1)); }); (num(t83399) * (less(t_41761, Value(B12_41745), 0) ? 1.0 : 0.88)); }))});
}
// function 161601
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41931 = c.fn->held_()[0];  Value p2_41944 = c[0]; 
(void)({ const Value t83788 = p2_41944; ({ const Value t83789[] = {Value((-0.5)), Value(0.0), G.creeper_1508}; invoke(t83788, NM(431), SITE(53105), t83789, uint32_t(3)); }); });
(void)({ const Value t83790 = p2_41944; ({ const Value t83791[] = {Value(0.0), Value(0.1), Value(function(w5792, "", 1, {G16_41931}, 2)), Value(0.0), Value(0.72)}; invoke(t83790, NM(431), SITE(53106), t83791, uint32_t(5)); }); });
return undefined;
}
// function 172388
Value w6008(const Call& c) { (void)c;   const Value list5_42853 = c.fn->held_()[0];  Value f3_42858 = c[0]; 
return ({ const Value t85508 = list5_42853; ({ const Value t85509[] = {f3_42858}; invoke(t85508, NM(355), SITE(54345), t85509, uint32_t(1)); }); });
}
// set7 173171
Value f6045(Value v_42994, Value key7_42989, Value el2_42988) { Globals& G = *now_; 
(void)({ const Value t86031 = v_42994; put(G.S36_5579, key7_42989, t86031); t86031; });
(void)({ const Value t86032 = get(el2_42988, NM(18), SITE(54957)); ({ const Value t86033[] = {TX(2951), Value(less(v_42994, Value(0.0), 1))}; invoke(t86032, NM(19), SITE(54958), t86033, uint32_t(2)); }); });
(void)({ Value t86035 = get(get(el2_42988, NM(2352), SITE(54959)), NM(22), SITE(54960)); ({ const Value t86034 = add(Value((num(v_42994) * 100.0)), TX(4808)); set(t86035, NM(40), t86034, SITE(54961)); t86034; }); });
(void)({ const Value t86036 = el2_42988; ({ const Value t86037[] = {TX(4809), Value(Jround((num(v_42994) * 100.0)))}; invoke(t86036, NM(2353), SITE(54962), t86037, uint32_t(2)); }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6045(const Call& c) { (void)c; const Value key7_42989 = c.fn->held_()[0]; const Value el2_42988 = c.fn->held_()[1]; return Value(f6045(c[0], key7_42989, el2_42988)); }
// getItem 13
Value w6105(const Call& c) { (void)c;      
return null;
}
// own 52
Value w6117(const Call& c) { Globals& G = *now_; (void)c;     Value land_43175 = c[0]; Value year_43176 = c[1]; 
return (equal(land_43175, TX(5023)) ? (equal(year_43176, Value(1943.0)) ? ({ Obj* t87372 = object(3); copyInto(t87372, G.US_19); t87372->put(NM(16), get(G.MAN_15, NM(2425), SITE(56464))); t87372->put(NM(1908), get(G.MAN_15, NM(2426), SITE(56465))); Value{t87372}; }) : G.US_19) : (equal(land_43175, TX(5022)) ? (less(year_43176, Value(1975.0), 0) ? ({ Obj* t87373 = object(4); copyInto(t87373, G.US_19); t87373->put(NM(104), get(G.TEMP_8, NM(128), SITE(56466))); t87373->put(NM(1392), get(G.POWER_9, NM(2427), SITE(56467))); t87373->put(NM(2326), get(G.VOL_11, NM(2428), SITE(56468))); Value{t87373}; }) : ({ Obj* t87374 = object(8); copyInto(t87374, G.METRIC_18); t87374->put(NM(897), get(G.SPEED_6, NM(2429), SITE(56469))); t87374->put(NM(2105), get(G.PRESS_7, NM(434), SITE(56470))); t87374->put(NM(16), get(G.PRESS_7, NM(434), SITE(56471))); t87374->put(NM(1908), get(G.PRESS_7, NM(434), SITE(56472))); t87374->put(NM(1392), get(G.POWER_9, NM(2427), SITE(56473))); t87374->put(NM(2430), get(G.TORQUE_10, NM(1799), SITE(56474))); t87374->put(NM(412), get(G.ROAD_14, NM(2431), SITE(56475))); Value{t87374}; })) : (equal(land_43175, TX(5021)) ? (less(year_43176, Value(2000.0), 0) ? ({ Obj* t87375 = object(6); copyInto(t87375, G.METRIC_18); t87375->put(NM(2105), get(G.PRESS_7, NM(1844), SITE(56476))); t87375->put(NM(16), get(G.PRESS_7, NM(1844), SITE(56477))); t87375->put(NM(1908), get(G.PRESS_7, NM(1844), SITE(56478))); t87375->put(NM(1392), get(G.POWER_9, NM(2405), SITE(56479))); t87375->put(NM(2430), get(G.TORQUE_10, NM(2432), SITE(56480))); Value{t87375}; }) : ({ Obj* t87376 = object(5); copyInto(t87376, G.METRIC_18); t87376->put(NM(2105), get(G.PRESS_7, NM(2433), SITE(56481))); t87376->put(NM(16), get(G.PRESS_7, NM(2433), SITE(56482))); t87376->put(NM(1908), get(G.PRESS_7, NM(2433), SITE(56483))); t87376->put(NM(1392), get(G.POWER_9, NM(2405), SITE(56484))); Value{t87376}; })) : (equal(land_43175, TX(5020)) ? ({ Obj* t87377 = object(3); copyInto(t87377, G.METRIC_18); t87377->put(NM(1392), get(G.POWER_9, NM(2405), SITE(56485))); copyInto(t87377, (less(year_43176, Value(1978.0), 0) ? made(SHAPE(1074), {get(G.TORQUE_10, NM(2432), SITE(56486))}) : Value(object()))); Value{t87377}; }) : (equal(land_43175, TX(5019)) ? ({ Obj* t87378 = object(2); copyInto(t87378, G.METRIC_18); t87378->put(NM(1392), get(G.POWER_9, NM(628), SITE(56487))); Value{t87378}; }) : G.METRIC_18)))));
}
// name 70
Value w6121(const Call& c) { (void)c; Value self = c.self;    Value kind3_43185 = c[0]; 
return element(element(get(self, NM(551), SITE(56501)), kind3_43185), 1.0);
}
// function 858
Value w6221(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_43540 = num(c.fn->held_()[0]); const double lh_43539 = num(c.fn->held_()[1]); const Value w_43537 = c.fn->held_()[2]; const double R3_43541 = num(c.fn->held_()[3]); const double W8_43542 = num(c.fn->held_()[4]); const Value h4_43538 = c.fn->held_()[5];  Value b_43545 = c[0]; 
(void)({ const Value t88290 = get(self, NM(401), SITE(57387)); ({ const Value t88291[] = {Value(function(w6222, "", 2, {b_43545, Value(L3_43540), Value(lh_43539), w_43537, Value(R3_43541)}, 2))}; invoke(t88290, NM(21), SITE(57388), t88291, uint32_t(1)); }); });
(void)({ const Value t88292 = TX(5103); set(b_43545, NM(25), t88292, SITE(57389)); t88292; });
{ double s2_43548 = 1.0;
for (; (s2_43548 < 11.0); (s2_43548 = (s2_43548 + 1.0))) {
(void)({ const Value t88294 = b_43545; ({ const Value t88295[] = {Value((W8_43542 - ((W8_43542 * s2_43548) / 11.7))), Value(0.0), Value(1.0), h4_43538}; invoke(t88294, NM(44), SITE(57390), t88295, uint32_t(4)); }); });
} }
return undefined;
}
// function 3791
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_44992 = c.fn->held_()[0];  Value k_44993 = c[0]; 
return Value((equal(get(element(G.KITS_90, k_44993), NM(927), SITE(59490)), place9_44992) || equal(get(element(G.KITS_90, k_44993), NM(1377), SITE(59491)), place9_44992)));
}
// press 4487
Value w6535(const Call& c) { (void)c;     Value t_45534 = c[0]; Value D9_45535 = c[1]; 
return Value((equal(get(get(D9_45535, NM(928), SITE(60099)), NM(2016), SITE(60100)), TX(3021)) ? (num(({ const Value t92692 = get(t_45534, NM(16), SITE(60095)); truthy(t92692) ? t92692 : Value(0.0); })) / 1.1) : ({ Value t92694 = add(({ const Value t92693 = get(t_45534, NM(1908), SITE(60096)); truthy(t92693) ? t92693 : Value(0.0); }), Value(0.4)); (num(t92694) / ((num(get(get(D9_45535, NM(928), SITE(60097)), NM(1908), SITE(60098))) * 1.6) + 0.4)); })));
}
// live 5450
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p_45914 = c[0]; Value S37_45915 = c[1]; Value D9_45916 = c[2]; Value v_45917 = c[3]; 
(void)({ const Value t94142 = p_45914; ({ const Value t94143[] = {get(v_45917, NM(35), SITE(60995)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t94144 = v_45917; ({ const Value t94145[] = {TX(6071), TX(6072)}; invoke(t94144, NM(239), SITE(60996), t94145, uint32_t(2)); }); }), TX(6073), made(SHAPE(1111), {Value(52.0)})}; invoke(t94142, NM(821), SITE(60997), t94143, uint32_t(7)); }); });
(void)({ const Value t94146 = p_45914; ({ const Value t94147[] = {get(v_45917, NM(897), SITE(60998)), Value(90.0), Value(59.5), Value(18.5), TX(6071), TX(6073), made(SHAPE(1112), {Value(3.0), Value(60.0)})}; invoke(t94146, NM(821), SITE(60999), t94147, uint32_t(7)); }); });
(void)({ const Value t94148 = p_45914; ({ const Value t94149[] = {get(v_45917, NM(2512), SITE(61000)), Value(90.0), Value(77.0), Value(8.4), TX(6074)}; invoke(t94148, NM(37), SITE(61001), t94149, uint32_t(5)); }); });
(void)({ const Value t94150 = p_45914; ({ const Value t94151[] = {Value(55.0), Value((-52.0)), ({ const Value t94152[] = {Value(((-70.0) + (140.0 * num(({ const Value t94153[] = {({ const Value t94154[] = {get(v_45917, NM(122), SITE(61002))}; call(G.water_116, undefined, t94154, uint32_t(1)); })}; call(G.clamp2_96, undefined, t94153, uint32_t(1)); })))))}; call(G.clk_97, undefined, t94152, uint32_t(1)); }), TX(5200), Value(18.0), Value(2.8), TX(6075), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t94150, NM(549), SITE(61003), t94151, uint32_t(9)); }); });
(void)({ const Value t94155 = p_45914; ({ const Value t94156[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6076)}; invoke(t94155, NM(231), SITE(61004), t94156, uint32_t(4)); }); });
(void)({ const Value t94157 = p_45914; ({ const Value t94158[] = {Value(105.0), Value((-35.0)), ({ const Value t94159[] = {Value(((-70.0) + (140.0 * num(({ const Value t94160[] = {get(v_45917, NM(122), SITE(61005)), D9_45916}; call(G.fuel_117, undefined, t94160, uint32_t(2)); })))))}; call(G.clk_97, undefined, t94159, uint32_t(1)); }), TX(5200), Value(18.0), Value(2.8), TX(6075), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t94157, NM(549), SITE(61006), t94158, uint32_t(9)); }); });
(void)({ const Value t94161 = p_45914; ({ const Value t94162[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6076)}; invoke(t94161, NM(231), SITE(61007), t94162, uint32_t(4)); }); });
(void)({ const Value t94163 = p_45914; ({ const Value t94164[] = {Value((-42.0)), Value(6.0), ({ const Value t94165 = p_45914; ({ const Value t94166[] = {S37_45915, get(v_45917, NM(0), SITE(61008))}; invoke(t94165, NM(1383), SITE(61009), t94166, uint32_t(2)); }); }), TX(5171), Value(80.0), Value(4.8), TX(6075), Value(0.0)}; invoke(t94163, NM(549), SITE(61010), t94164, uint32_t(8)); }); });
(void)({ const Value t94167 = p_45914; ({ const Value t94168[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6077)}; invoke(t94167, NM(231), SITE(61011), t94168, uint32_t(4)); }); });
(void)({ const Value t94169 = p_45914; ({ const Value t94170[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6078)}; invoke(t94169, NM(47), SITE(61012), t94170, uint32_t(5)); }); });
return undefined;
}
// back 5831
Value w6643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46102 = c[0]; Value S37_46103 = c[1]; Value D9_46104 = c[2]; 
(void)({ const Value t94689 = p_46102; ({ const Value t94690[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1710), TX(5516), Value(1.2)}; invoke(t94689, NM(82), SITE(61345), t94690, uint32_t(8)); }); });
for (Walk t94691(listed({Value((-1.0)), Value(1.0)})); t94691.next();) { Value m3_46108 = t94691.now();
{
(void)({ const Value t94692 = p_46102; ({ const Value t94693[] = {Value((num(m3_46108) * 78.0)), Value(0.0), Value(81.0), TX(5516)}; invoke(t94692, NM(231), SITE(61346), t94693, uint32_t(4)); }); });
(void)({ const Value t94694 = p_46102; ({ const Value t94695[] = {Value((num(m3_46108) * 78.0)), Value(0.0), Value(79.6), ({ const Value t94696 = p_46102; ({ const Value t94697[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5185), TX(5617), TX(6169)}; invoke(t94696, NM(1060), SITE(61347), t94697, uint32_t(7)); }); })}; invoke(t94694, NM(231), SITE(61348), t94695, uint32_t(4)); }); });
(void)({ const Value t94698 = p_46102; ({ const Value t94699[] = {Value((num(m3_46108) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6170)}; invoke(t94698, NM(47), SITE(61349), t94699, uint32_t(5)); }); });
(void)({ const Value t94700 = p_46102; ({ const Value t94701[] = {Value((num(m3_46108) * 78.0)), Value(0.0), Value(69.0), TX(5151)}; invoke(t94700, NM(231), SITE(61350), t94701, uint32_t(4)); }); });
(void)({ const Value t94702 = p_46102; ({ const Value t94703[] = {Value((num(m3_46108) * 78.0)), Value(0.0), Value(67.0), TX(6171), TX(5150)}; invoke(t94702, NM(680), SITE(61351), t94703, uint32_t(5)); }); });
}
}
(void)({ const Value t94704 = p_46102; ({ const Value t94705[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5151), TX(6172), Value(1.2)}; invoke(t94704, NM(82), SITE(61352), t94705, uint32_t(8)); }); });
(void)({ const Value t94706 = p_46102; ({ const Value t94707[] = {S37_46103, Value(65.0), made(SHAPE(1149), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6173), TX(6173), Value(0.0)}), TX(6167)})}; invoke(t94706, NM(2504), SITE(61353), t94707, uint32_t(3)); }); });
(void)({ const Value t94708 = p_46102; ({ const Value t94709[] = {S37_46103, get(S37_46103, NM(1095), SITE(61354)), get(S37_46103, NM(288), SITE(61355)), Value(64.0), Value(5.0), TX(6167)}; invoke(t94708, NM(899), SITE(61356), t94709, uint32_t(6)); }); });
(void)({ const Value t94710 = p_46102; ({ const Value t94711[] = {S37_46103, Value(44.0), Value(13.0), TX(6173), made(SHAPE(1108), {G.TALL_124, TX(6174)})}; invoke(t94710, NM(2505), SITE(61357), t94711, uint32_t(5)); }); });
(void)({ const Value t94712 = p_46102; ({ const Value t94713[] = {add(TX(5283), get(S37_46103, NM(2506), SITE(61358))), Value((-78.0)), Value(26.0), Value(7.6), TX(6175)}; invoke(t94712, NM(593), SITE(61359), t94713, uint32_t(5)); }); });
double top2_46105 = ({ Value t94714 = get(get(D9_46104, NM(928), SITE(61360)), NM(2306), SITE(61361)); (num(t94714) * num(get(G.U_21, NM(135), SITE(61362)))); }); Value st4_46106 = ({ const Value t94717 = ({ const Value t94715 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t94716[] = {Value(function(w6644, "", 1, {Value(top2_46105)}, 2))}; invoke(t94715, NM(355), SITE(61363), t94716, uint32_t(1)); }); }); truthy(t94717) ? t94717 : Value(200.0); }); Value V3_46107 = made(SHAPE(1174), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_46105 / num(st4_46106))) * num(st4_46106))), st4_46106, Value(1.0), Value(1000000000.0)});
(void)({ const Value t94718 = V3_46107; set(self, NM(2201), t94718, SITE(61364)); t94718; });
(void)({ const Value t94719 = p_46102; ({ const Value t94720[] = {V3_46107, Value(65.0), made(SHAPE(1163), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6173), TX(6173), Value(0.0)})})}; invoke(t94719, NM(2504), SITE(61365), t94720, uint32_t(3)); }); });
(void)({ const Value t94721 = p_46102; ({ const Value t94722[] = {V3_46107, Value(45.0), Value(12.0), TX(6173), made(SHAPE(1121), {G.TALL_124})}; invoke(t94721, NM(2505), SITE(61366), t94722, uint32_t(5)); }); });
(void)({ const Value t94723 = p_46102; ({ const Value t94724[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5151), TX(6176)}; invoke(t94723, NM(82), SITE(61367), t94724, uint32_t(7)); }); });
return undefined;
}
// pos 6064
Value w6677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46223 = c[0]; Value r_46224 = c[1]; 
Value f3_46225 = ({ const Value t95040[] = {Value((num(r_46224) / num(get(S37_46223, NM(288), SITE(61583)))))}; call(G.clamp2_96, undefined, t95040, uint32_t(1)); });
return listed({({ const Value t95041 = self; ({ const Value t95042[] = {f3_46225}; invoke(t95041, NM(83), SITE(61584), t95042, uint32_t(1)); }); }), Value((num(({ const Value t95043 = self; ({ const Value t95044[] = {f3_46225}; invoke(t95043, NM(828), SITE(61585), t95044, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// lights 6818
Value w6747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46593 = c[0]; Value L3_46594 = c[1]; Value kind3_46595 = c[2]; Value D9_46596 = c[3]; Value f3_46597 = c[4]; Value now4_46598 = c[5]; Value flash4_46599 = c[6]; Value on13_46600 = c[7]; 
Value R3_46601 = (truthy(get(self, NM(759), SITE(62561))) ? Value(({ double t96087 = (num(get(L3_46594, NM(767), SITE(62556))) / 2.0); Jmin(t96087, num(get(L3_46594, NM(345), SITE(62557)))); })) : (truthy(get(self, NM(276), SITE(62560))) ? get(L3_46594, NM(345), SITE(62558)) : Value((num(get(L3_46594, NM(345), SITE(62559))) - 52.0)))); Value cx_46602 = ({ Value t96093 = get(L3_46594, NM(1056), SITE(62562)); add(t96093, ({ const Value t96088[] = {Value((truthy(get(L3_46594, NM(2541), SITE(62569))) ? ({ Value t96092 = ({ Value t96091 = get(element(get(L3_46594, NM(2541), SITE(62563)), 0.0), NM(7), SITE(62564)); add(t96091, Value(({ Value t96090 = ({ const Value t96089 = get(get(self, NM(598), SITE(62565)), NM(7), SITE(62566)); truthy(t96089) ? t96089 : Value(0.0); }); (num(t96090) * num(get(L3_46594, NM(135), SITE(62567)))); }))); }); (num(t96092) - num(get(L3_46594, NM(1056), SITE(62568)))); }) : 0.0)), Value((-Jmax(0.0, (num(R3_46601) - 34.0)))), Value(Jmax(0.0, (num(R3_46601) - 34.0)))}; call(G.clamp2_96, undefined, t96088, uint32_t(3)); })); }); double W8_46603 = ({ double t96095 = Jmin(((num(R3_46601) - std::fabs((num(cx_46602) - num(get(L3_46594, NM(1056), SITE(62570)))))) * 2.0), 230.0); (t96095 - (truthy(({ const Value t96094 = get(self, NM(759), SITE(62571)); truthy(t96094) ? t96094 : get(self, NM(276), SITE(62572)); })) ? 12.0 : 0.0)); }); Value y_46604 = add(get(L3_46594, NM(13), SITE(62573)), Value(7.0));
if (!truthy(on13_46600)) {
{
(void)(f3_46597 = Value(0.0));
(void)(now4_46598 = Value(false));
}
}
Value bed3_46606 = Value(function(w6749, "bed3", 2, {x_46593, cx_46602, y_46604, self}, 2));
if (equal(kind3_46595, TX(1334))) {
{
(void)({ const Value t96096[] = {Value(8.0), Value(8.0)}; call(bed3_46606, undefined, t96096, uint32_t(2)); });
(void)f6748(cx_46602, 5.0, TX(5130), ({ const Value t96098 = ({ const Value t96097 = now4_46598; !truthy(t96097) ? t96097 : flash4_46599; }); truthy(t96098) ? t96098 : Value(less(f3_46597, Value(1.0), 3)); }), x_46593, y_46604);
return undefined;
}
}
if (equal(kind3_46595, TX(1966))) {
{
const Value t96100 = listOf(({ const Value t96099 = get(D9_46596, NM(72), SITE(62574)); truthy(t96099) ? t96099 : listed({TX(5130), Value(5.0)}); })); Value c2_46617 = element(t96100, 0.0); Value n4_46618 = element(t96100, 1.0); double g2_46619 = ({ double t96101 = (less(n4_46618, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t96101, (W8_46603 / num(n4_46618))); });
(void)({ const Value t96102[] = {Value((((num(n4_46618) * g2_46619) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46606, undefined, t96102, uint32_t(2)); });
{ double i_46620 = 0.0;
for (; less(Value(i_46620), n4_46618, 0); (i_46620 = (i_46620 + 1.0))) {
(void)({ Value t96106 = add(cx_46602, Value((({ double t96104 = i_46620; (t96104 - ((num(n4_46618) - 1.0) / 2.0)); }) * g2_46619))); f6748(t96106, Jmin(4.0, (g2_46619 * 0.31)), c2_46617, (truthy(now4_46598) ? flash4_46599 : Value(({ Value t96105 = f3_46597; less(t96105, Value(((i_46620 + 0.5) / num(n4_46618))), 1); }))), x_46593, y_46604); });
} }
return undefined;
}
}
if (equal(kind3_46595, TX(5012))) {
{
double n4_46621 = 13.0; double g2_46622 = Jmin(14.0, (W8_46603 / n4_46621));
(void)({ const Value t96107[] = {Value((((n4_46621 * g2_46622) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46606, undefined, t96107, uint32_t(2)); });
{ double i_46623 = 0.0;
for (; (i_46623 < n4_46621); (i_46623 = (i_46623 + 1.0))) {
{
double e_46624 = (({ double t96109 = i_46623; Jmin(t96109, ((n4_46621 - 1.0) - i_46623)); }) / 6.0);
(void)({ Value t96110 = add(cx_46602, Value(((i_46623 - 6.0) * g2_46622))); Value t96111 = (truthy(now4_46598) ? TX(6331) : ((e_46624 < 0.34) ? TX(5868) : ((e_46624 < 0.67) ? TX(6332) : TX(5130)))); f6748(t96110, Jmin(3.6, (g2_46622 * 0.31)), t96111, (truthy(now4_46598) ? flash4_46599 : Value(less(f3_46597, Value(((e_46624 * 0.92) + 0.05)), 1))), x_46593, y_46604); });
}
} }
return undefined;
}
}
double n3_46607 = 15.0; double g_46608 = 3.0; double w_46609 = ((W8_46603 - (g_46608 * (n3_46607 - 1.0))) / n3_46607); double lit6_46610 = Jround((num(f3_46597) * n3_46607));
(void)({ const Value t96112[] = {Value(((W8_46603 / 2.0) + 5.0)), Value(7.0)}; call(bed3_46606, undefined, t96112, uint32_t(2)); });
{ double i_46625 = 0.0;
for (; (i_46625 < n3_46607); (i_46625 = (i_46625 + 1.0))) {
{
(void)({ const Value t96114 = (truthy(now4_46598) ? (truthy(flash4_46599) ? TX(6333) : get(G.C_30, NM(897), SITE(62575))) : ((i_46625 < lit6_46610) ? ((i_46625 < 6.0) ? get(G.C_30, NM(1860), SITE(62576)) : ((i_46625 < 11.0) ? get(G.C_30, NM(36), SITE(62577)) : get(G.C_30, NM(1095), SITE(62578)))) : TX(6334))); set(x_46593, NM(25), t96114, SITE(62579)); t96114; });
(void)({ const Value t96115 = x_46593; ({ const Value t96116[] = {Value(({ double t96117 = (num(cx_46602) - (W8_46603 / 2.0)); (t96117 + (i_46625 * (w_46609 + g_46608))); })), Value((num(y_46604) - 4.0)), Value(w_46609), Value(8.0)}; invoke(t96115, NM(44), SITE(62580), t96116, uint32_t(4)); }); });
}
} }
return undefined;
}
// on 7057
Value w6786(const Call& c) { Globals& G = *now_; (void)c;     Value p_46744 = c[0]; Value v_46745 = c[1]; Value t_46746 = c[2]; 
Value f3_46747 = ({ const Value t96305[] = {Value(((({ Value t96306 = get(v_46745, NM(0), SITE(62722)); (num(t96306) / num(get(v_46745, NM(2001), SITE(62723)))); }) - 0.8) / 0.2))}; call(G.clamp3_148, undefined, t96305, uint32_t(1)); }); Value I2_46748 = TX(5929);
{ double i_46749 = 0.0;
for (; (i_46749 < 10.0); (i_46749 = (i_46749 + 1.0))) {
{
bool on13_46750 = ({ double t96308 = (num(f3_46747) * 10.0); (t96308 > i_46749); }); Value c2_46751 = ((i_46749 < 4.0) ? TX(6348) : ((i_46749 < 8.0) ? TX(6349) : TX(6350)));
if (on13_46750) {
{
(void)({ const double t96309 = 0.25; set(get(p_46744, NM(7), SITE(62724)), NM(45), Value(t96309), SITE(62725)); t96309; });
(void)({ const Value t96310 = p_46744; ({ const Value t96311[] = {Value(((-5.4) + (i_46749 * 1.2))), Value((-5.0)), Value(0.8), c2_46751}; invoke(t96310, NM(231), SITE(62726), t96311, uint32_t(4)); }); });
(void)({ const double t96312 = 1.0; set(get(p_46744, NM(7), SITE(62727)), NM(45), Value(t96312), SITE(62728)); t96312; });
}
}
(void)({ const Value t96313 = p_46744; ({ const Value t96314[] = {Value(((-5.4) + (i_46749 * 1.2))), Value((-5.0)), Value(0.42), (on13_46750 ? c2_46751 : TX(210))}; invoke(t96313, NM(231), SITE(62729), t96314, uint32_t(4)); }); });
}
} }
(void)({ const Value t96315 = p_46744; ({ const Value t96316[] = {get(v_46745, NM(35), SITE(62730)), Value(0.0), Value(0.2), Value(4.6), I2_46748, made(SHAPE(1081), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t96315, NM(2435), SITE(62731), t96316, uint32_t(6)); }); });
(void)({ const Value t96317 = p_46744; ({ const Value t96318[] = {Value((Jround((num(get(v_46745, NM(0), SITE(62732))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_46748, G.TALL2_162}; invoke(t96317, NM(2435), SITE(62733), t96318, uint32_t(6)); }); });
(void)({ const Value t96319 = p_46744; ({ const Value t96320[] = {get(v_46745, NM(897), SITE(62734)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_46748, G.TALL2_162}; invoke(t96319, NM(2435), SITE(62735), t96320, uint32_t(6)); }); });
(void)({ const Value t96321 = p_46744; ({ const Value t96322[] = {Value(Jround(num(get(v_46745, NM(1469), SITE(62736))))), Value((-4.0)), Value(2.0), Value(1.1), I2_46748, G.TALL2_162}; invoke(t96321, NM(2435), SITE(62737), t96322, uint32_t(6)); }); });
(void)({ const Value t96323 = p_46744; ({ const Value t96324[] = {Value(Jround(num(get(v_46745, NM(2318), SITE(62738))))), Value(4.0), Value(2.0), Value(1.1), I2_46748, G.TALL2_162}; invoke(t96323, NM(2435), SITE(62739), t96324, uint32_t(6)); }); });
(void)({ const Value t96325[] = {p_46744, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t96326 = get(v_46745, NM(0), SITE(62740)); (num(t96326) / num(get(v_46745, NM(288), SITE(62741)))); })), I2_46748, TX(6351)}; call(G.bar_174, undefined, t96325, uint32_t(8)); });
return undefined;
}
// on 7130
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value p_46768 = c[0]; Value v_46769 = c[1]; Value t_46770 = c[2]; Value c2_46771 = c[3]; Value D9_46772 = c[4]; 
Value I2_46773 = TX(6361); Value G16_46774 = TX(6362);
(void)({ const Value t96356 = p_46768; ({ const Value t96357[] = {get(v_46769, NM(897), SITE(62768)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_46773, G16_46774, made(SHAPE(1191), {Value(3.0), Value(0.06)})}; invoke(t96356, NM(2511), SITE(62769), t96357, uint32_t(7)); }); });
(void)({ const Value t96358 = p_46768; ({ const Value t96359[] = {get(G.U_21, NM(115), SITE(62770)), Value(6.6), Value(2.1), Value(1.1), I2_46773}; invoke(t96358, NM(2549), SITE(62771), t96359, uint32_t(5)); }); });
(void)({ const Value t96360 = D9_46772; ({ const Value t96361[] = {p_46768, TX(6363), Value((-4.0)), Value(4.6), Value(1.9), I2_46773}; invoke(t96360, NM(1032), SITE(62772), t96361, uint32_t(6)); }); });
(void)({ const Value t96362 = D9_46772; ({ const Value t96363[] = {p_46768, TX(6345), Value(4.8), Value(4.6), Value(1.5), I2_46773}; invoke(t96362, NM(1032), SITE(62773), t96363, uint32_t(6)); }); });
return undefined;
}
// function 7439
Value w6828(const Call& c) { (void)c;   const Value put6_46903 = c.fn->held_()[0];  Value c3_46907 = c[0]; 
return Value(({ Value t96607 = get(c3_46907, NM(135), SITE(63015)); equal(t96607, element(put6_46903, 3.0)); }));
}
// bezierCurveTo 10946
Value w7092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48165 = c[0]; Value b_48166 = c[1]; Value d_48167 = c[2]; Value e_48168 = c[3]; Value x_48169 = c[4]; Value y_48170 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48169);
(void)(G.ay_422 = y_48170);
(void)({ const Value t99322[] = {Value((num(add(a2_48165, d_48167)) / 2.0)), Value((num(add(b_48166, e_48168)) / 2.0))}; call(G.see_417, undefined, t99322, uint32_t(2)); });
(void)({ const Value t99323[] = {x_48169, y_48170}; call(G.see_417, undefined, t99323, uint32_t(2)); });
(void)({ const Value t99324 = get(G.P2_404, NM(213), SITE(65362)); ({ const Value t99325[] = {self, a2_48165, b_48166, d_48167, e_48168, x_48169, y_48170}; invoke(t99324, NM(226), SITE(65363), t99325, uint32_t(7)); }); });
return undefined;
}
// function 11693
Value w7154(const Call& c) { (void)c;     Value p_48419 = c[0]; Value q2_48420 = c[1]; 
return Value(({ Value t99772 = element(q2_48420, 1.0); (num(t99772) - num(element(p_48419, 1.0))); }));
}
// burg 11706
Value w7155(const Call& c) { Globals& G = *now_; (void)c;     Value K_48427 = c[0]; Value i_48428 = c[1]; Value T4_48429 = c[2]; 
const Value t99773 = T4_48429; needObject(t99773); Value r_48430 = get(t99773, NM(126), SITE(65748)); double m3_48431 = (Jmax(num(get(T4_48429, NM(235), SITE(65749))), 0.4) * 1.45); double flip4_48432 = (less(({ const Value t99774[] = {Value(1.0)}; call(r_48430, undefined, t99774, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_48433 = ({ const Value t99775[] = {K_48427, get(T4_48429, NM(83), SITE(65750)), add(get(T4_48429, NM(8), SITE(65751)), Value(3.0)), Value(m3_48431), get(T4_48429, NM(48), SITE(65752)), Value(flip4_48432)}; call(G.pen_463, undefined, t99775, uint32_t(6)); }); Value stone2_48434 = listed({({ const Value t99776 = T4_48429; ({ const Value t99777[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t99776, NM(240), SITE(65753), t99777, uint32_t(1)); }); }), ({ const Value t99778 = K_48427; ({ const Value t99779[] = {G.WARM5_460, Value((0.32 * num(({ const Value t99780 = get(K_48427, NM(171), SITE(65754)); ({ const Value t99781[] = {({ const Value t99782[] = {Value(8.0)}; call(r_48430, undefined, t99782, uint32_t(1)); })}; invoke(t99780, NM(264), SITE(65755), t99781, uint32_t(1)); }); }))))}; invoke(t99778, NM(233), SITE(65756), t99779, uint32_t(2)); }); })}); Value slate_48435 = (less(get(K_48427, NM(332), SITE(65759)), Value(0.4), 1) ? ({ const Value t99783 = T4_48429; ({ const Value t99784[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99783, NM(240), SITE(65757), t99784, uint32_t(1)); }); }) : ({ const Value t99785 = T4_48429; ({ const Value t99786[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t99785, NM(240), SITE(65758), t99786, uint32_t(1)); }); }));
(void)({ const double t99787 = 0.8; set(get(K_48427, NM(128), SITE(65760)), NM(162), Value(t99787), SITE(65761)); t99787; });
(void)({ const Value t99788 = P14_48433; ({ const Value t99789[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_48429, NM(1286), SITE(65762))}; invoke(t99788, NM(245), SITE(65763), t99789, uint32_t(2)); }); });
(void)({ const Value t99790 = P14_48433; ({ const Value t99791[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_48434}; invoke(t99790, NM(245), SITE(65764), t99791, uint32_t(2)); }); });
(void)({ const Value t99792 = P14_48433; ({ const Value t99793[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_48434}; invoke(t99792, NM(82), SITE(65765), t99793, uint32_t(5)); }); });
(void)({ const Value t99794 = P14_48433; ({ const Value t99795[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_48435}; invoke(t99794, NM(245), SITE(65766), t99795, uint32_t(2)); }); });
(void)({ const Value t99796 = P14_48433; ({ const Value t99797[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_48434}; invoke(t99796, NM(82), SITE(65767), t99797, uint32_t(5)); }); });
(void)({ const Value t99798 = P14_48433; ({ const Value t99799[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_48435}; invoke(t99798, NM(245), SITE(65768), t99799, uint32_t(2)); }); });
(void)({ const Value t99800 = P14_48433; ({ const Value t99801[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_48434}; invoke(t99800, NM(82), SITE(65769), t99801, uint32_t(5)); }); });
for (Walk t99802(listed({Value((-9.3)), Value(0.6)})); t99802.next();) { Value a2_48436 = t99802.now();
{
(void)({ const Value t99803 = P14_48433; ({ const Value t99804[] = {a2_48436, Value(29.0), Value(3.2), Value(6.5), stone2_48434}; invoke(t99803, NM(82), SITE(65770), t99804, uint32_t(5)); }); });
(void)({ const Value t99805 = P14_48433; ({ const Value t99806[] = {listed({listed({Value((num(a2_48436) - 0.4)), Value(35.5)}), listed({add(a2_48436, Value(1.6)), Value(42.5)}), listed({add(a2_48436, Value(3.6)), Value(35.5)})}), slate_48435}; invoke(t99805, NM(245), SITE(65771), t99806, uint32_t(2)); }); });
}
}
(void)({ const Value t99807 = P14_48433; ({ const Value t99808[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_48435}; invoke(t99807, NM(245), SITE(65772), t99808, uint32_t(2)); }); });
(void)({ const Value t99809 = P14_48433; ({ const Value t99810[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_48434}; invoke(t99809, NM(82), SITE(65773), t99810, uint32_t(5)); }); });
(void)({ const Value t99811 = P14_48433; ({ const Value t99812[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_48435}; invoke(t99811, NM(245), SITE(65774), t99812, uint32_t(2)); }); });
(void)({ Value t99825 = get(K_48427, NM(128), SITE(65784)); ({ const Value t99824 = ({ const Value t99813 = K_48427; ({ const Value t99814[] = {({ const Value t99815 = K_48427; ({ const Value t99816[] = {({ const Value t99817 = K_48427; ({ const Value t99818[] = {({ const Value t99819 = get(K_48427, NM(171), SITE(65775)); ({ const Value t99820[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t99819, NM(267), SITE(65776), t99820, uint32_t(1)); }); }), get(get(K_48427, NM(171), SITE(65777)), NM(78), SITE(65778)), Value(0.4)}; invoke(t99817, NM(234), SITE(65779), t99818, uint32_t(3)); }); }), G.WARM5_460, Value((0.8 * num(({ const Value t99821 = get(K_48427, NM(171), SITE(65780)); ({ const Value t99822[] = {({ const Value t99823[] = {Value(9.0)}; call(r_48430, undefined, t99823, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t99821, NM(101), SITE(65781), t99822, uint32_t(4)); }); }))))}; invoke(t99815, NM(234), SITE(65782), t99816, uint32_t(3)); }); })}; invoke(t99813, NM(233), SITE(65783), t99814, uint32_t(1)); }); }); set(t99825, NM(25), t99824, SITE(65785)); t99824; }); });
for (Walk t99826(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t99826.next();) { const Value t99827 = listOf(t99826.now()); Value a2_48437 = element(t99827, 0.0); Value b_48438 = element(t99827, 1.0);
(void)({ const Value t99828 = get(K_48427, NM(128), SITE(65786)); ({ const Value t99829[] = {({ const Value t99830 = P14_48433; ({ const Value t99831[] = {a2_48437}; invoke(t99830, NM(83), SITE(65787), t99831, uint32_t(1)); }); }), ({ const Value t99832 = P14_48433; ({ const Value t99833[] = {b_48438}; invoke(t99832, NM(241), SITE(65788), t99833, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_48431))), Value(Jmax(1.1, (1.5 * m3_48431)))}; invoke(t99828, NM(44), SITE(65789), t99829, uint32_t(4)); }); });
}
return undefined;
}
// PX0 11935
Value w7173(const Call& c) { (void)c;     Value K_48602 = c[0]; Value X_48603 = c[1]; 
return ({ const Value t100335 = K_48602; ({ const Value t100336[] = {X_48603, Value(54.0)}; invoke(t100335, NM(296), SITE(66115), t100336, uint32_t(2)); }); });
}
// lo 11964
Value f7183(double X_48666, Value PY_48627, Value land_48625, Value n3_48613, Value f3_48633, double dx2_48659, double z2_48654) { 
return ({ const Value t100531[] = {({ Value t100535 = get(({ Value t100532 = get(land_48625, NM(608), SITE(66262)); element(t100532, add(n3_48613, Value(1.0))); }), NM(182), SITE(66263)); element(t100535, ({ const Value t100533 = land_48625; ({ const Value t100534[] = {add(n3_48613, Value(1.0)), f3_48633, Value(Jround((X_48666 / dx2_48659)))}; invoke(t100533, NM(1378), SITE(66264), t100534, uint32_t(3)); }); })); }), Value(z2_48654)}; call(PY_48627, undefined, t100531, uint32_t(2)); });
}
// lamp 13206
Value w7286(const Call& c) { Globals& G = *now_; (void)c;     Value K_49252 = c[0]; Value off3_49253 = c[1]; Value a2_49254 = c[2]; Value t101971 = c[3]; if (t101971.undef()) t101971 = G.WARM6_539; Value col_49255 = t101971; 
return ({ const Value t101972 = K_49252; ({ const Value t101973[] = {({ const Value t101974 = get(K_49252, NM(171), SITE(67132)); ({ const Value t101975[] = {off3_49253}; invoke(t101974, NM(267), SITE(67133), t101975, uint32_t(1)); }); }), col_49255, a2_49254}; invoke(t101972, NM(234), SITE(67134), t101973, uint32_t(3)); }); });
}
// ask 20941
Value w7749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_52020 = c[0]; 
Value T4_52021 = get(self, NM(828), SITE(72171)); Value s2_52022 = get(T4_52021, NM(77), SITE(72172)); Value me_52023 = ({ const Value t109557 = T4_52021; ({ const Value t109558[] = {Value(({ Value t109559 = get(T4_52021, NM(922), SITE(72173)); Jmax(Jmax(0.0, num(t109559)), num(get(T4_52021, NM(1460), SITE(72174)))); }))}; invoke(t109557, NM(479), SITE(72175), t109558, uint32_t(1)); }); }); Value o_52024 = element(({ const Value t109562 = ({ const Value t109560 = get(T4_52021, NM(183), SITE(72176)); ({ const Value t109561[] = {Value(function(w7750, "", 1, {s2_52022, T4_52021, me_52023}, 2))}; invoke(t109560, NM(52), SITE(72177), t109561, uint32_t(1)); }); }); ({ const Value t109563[] = {Value(function(w7751, "", 2, {}, 2))}; invoke(t109562, NM(67), SITE(72178), t109563, uint32_t(1)); }); }), 0.0);
if (!truthy(o_52024)) {
return null;
}
(void)({ const Value t109565 = o_52024; Value t109564 = get(t109565, NM(2693), SITE(72179)); if (t109564.none()) { t109564 = ({ Value t109567 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t109567, std::floor((num(({ const Value t109566 = self; invoke(t109566, NM(1267), SITE(72181), nullptr, uint32_t(0)); })) * 10.0))); }); set(t109565, NM(2693), t109564, SITE(72180)); } t109564; });
if ((({ Value t109569 = get(T4_52021, NM(123), SITE(72182)); (num(t109569) - num(({ const Value t109568 = get(o_52024, NM(2694), SITE(72183)); !t109568.none() ? t109568 : Value((-9.0)); }))); }) < 0.7)) {
return o_52024;
}
(void)({ const Value t109570 = get(T4_52021, NM(123), SITE(72184)); set(o_52024, NM(2694), t109570, SITE(72185)); t109570; });
(void)({ const Value t109572 = add(({ const Value t109571 = get(o_52024, NM(1311), SITE(72186)); truthy(t109571) ? t109571 : Value(0.0); }), Value(1.0)); set(o_52024, NM(1311), t109572, SITE(72187)); t109572; });
if (({ Value t109573 = get(o_52024, NM(1311), SITE(72188)); less(t109573, get(o_52024, NM(2693), SITE(72189)), 0); })) {
return o_52024;
}
double n3_52025 = (6.0 + (4.0 * num(({ const Value t109574 = self; invoke(t109574, NM(1267), SITE(72190), nullptr, uint32_t(0)); }))));
(void)({ const Value t109575 = get(self, NM(1941), SITE(72191)); ({ const Value t109576[] = {made(SHAPE(1309), {o_52024, Value((truthy(slow5_52020) ? (0.9 + (1.4 * num(({ const Value t109577 = self; invoke(t109577, NM(1267), SITE(72192), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t109578 = self; invoke(t109578, NM(1267), SITE(72193), nullptr, uint32_t(0)); })))))), Value(function(w7752, "do", 1, {Value(n3_52025), T4_52021}, 2))})}; invoke(t109575, NM(2), SITE(72194), t109576, uint32_t(1)); }); });
return o_52024;
}
// in 21242
Value w7772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52072 = c[0]; Value b_52073 = c[1]; 
return add(a2_52072, Value(({ double t109688 = (num(b_52073) - num(a2_52072)); (t109688 * num(({ const Value t109687 = self; invoke(t109687, NM(1267), SITE(72343), nullptr, uint32_t(0)); }))); })));
}
// function 21581
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_52272 = c.fn->held_()[0]; const Value t_52273 = c.fn->held_()[1];  Value q2_52287 = c[0]; 
if (less(get(q2_52287, NM(115), SITE(72961)), Value(0.0), 1)) {
{
({ const Value t110312 = q2_52287; const Value t110314 = get(t110312, NM(115), SITE(72962)); const double t110315 = (num(t110314) - 1.0); set(t110312, NM(115), Value(t110315), SITE(72963)); t110315; });
(void)({ const Value t110316 = out10_52272; ({ const Value t110317[] = {made(SHAPE(1320), {get(q2_52287, NM(49), SITE(72964)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110316, NM(2), SITE(72965), t110317, uint32_t(1)); }); });
}
}
if ((((num(t_52273) - num(get(q2_52287, NM(122), SITE(72966)))) < 0.7) && less(t_52273, get(q2_52287, NM(122), SITE(72967)), 3))) {
return Value(true);
}
(void)({ const Value t110318 = get(self, NM(470), SITE(72968)); ({ const Value t110319[] = {get(q2_52287, NM(49), SITE(72969))}; invoke(t110318, NM(2), SITE(72970), t110319, uint32_t(1)); }); });
return Value(false);
}
// way_ 22978
Value w7948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53016 = c[0]; Value t_53017 = c[1]; Value me_53018 = c[2]; Value W8_53019 = c[3]; Value ask2_53020 = c[4]; 
Value S37_53021 = get(self, NM(598), SITE(74798)); Value l_53022 = ({ const Value t112058 = S37_53021; ({ const Value t112059[] = {o_53016, t_53017, me_53018, W8_53019}; invoke(t112058, NM(74), SITE(74799), t112059, uint32_t(4)); }); }); Value a2_53023 = ({ const Value t112060 = S37_53021; ({ const Value t112061[] = {o_53016, t_53017, me_53018, W8_53019, l_53022}; invoke(t112060, NM(355), SITE(74800), t112061, uint32_t(5)); }); });
if (truthy(({ const Value t112062 = a2_53023; !truthy(t112062) ? t112062 : Value(!truthy(get(a2_53023, NM(2756), SITE(74801)))); }))) {
return a2_53023;
}
if (truthy(ask2_53020)) {
return ({ const Value t112065 = a2_53023; truthy(t112065) ? t112065 : ({ const Value t112063 = S37_53021; ({ const Value t112064[] = {o_53016, t_53017, me_53018, W8_53019, l_53022}; invoke(t112063, NM(59), SITE(74802), t112064, uint32_t(5)); }); }); });
}
Value c2_53024 = ({ const bool t112068 = less(t_53017, Value(1.6), 0); !t112068 ? Value(t112068) : ({ const Value t112066 = S37_53021; ({ const Value t112067[] = {o_53016, t_53017, me_53018, W8_53019}; invoke(t112066, NM(2772), SITE(74803), t112067, uint32_t(4)); }); }); });
return ({ const Value t112081 = ({ const Value t112080 = ({ const Value t112076 = ({ const Value t112073 = ({ const Value t112069 = c2_53024; truthy(t112069) ? t112069 : a2_53023; }); truthy(t112073) ? t112073 : ({ const bool t112072 = less(t_53017, Value(1.6), 0); !t112072 ? Value(t112072) : ({ const Value t112070 = S37_53021; ({ const Value t112071[] = {o_53016, t_53017, me_53018, W8_53019}; invoke(t112070, NM(636), SITE(74804), t112071, uint32_t(4)); }); }); }); }); truthy(t112076) ? t112076 : ({ const Value t112074 = S37_53021; ({ const Value t112075[] = {o_53016, t_53017, me_53018, W8_53019, l_53022}; invoke(t112074, NM(59), SITE(74805), t112075, uint32_t(5)); }); }); }); truthy(t112080) ? t112080 : ({ const bool t112079 = less(t_53017, Value(1.6), 0); !t112079 ? Value(t112079) : ({ const Value t112077 = S37_53021; ({ const Value t112078[] = {o_53016, t_53017, me_53018, W8_53019, Value(true)}; invoke(t112077, NM(636), SITE(74806), t112078, uint32_t(5)); }); }); }); }); truthy(t112081) ? t112081 : null; });
}
// jump 22989
Value w7950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53030 = c[0]; Value v_53031 = c[1]; Value N8_53032 = c[2]; Value t_53033 = c[3]; Value me_53034 = c[4]; Value rel_53035 = c[5]; 
Value T4_53036 = get(self, NM(828), SITE(74815));
if (({ Value t112089 = get(o_53030, NM(2769), SITE(74816)); less(t112089, get(T4_53036, NM(123), SITE(74817)), 1); })) {
return undefined;
}
Value soon2_53037 = ({ const Value t112090 = self; invoke(t112090, NM(2601), SITE(74818), nullptr, uint32_t(0)); }); Value nerve_53038 = ({ Value t112094 = ({ Value t112093 = ({ const Value t112091 = self; ({ const Value t112092[] = {o_53030}; invoke(t112091, NM(2767), SITE(74819), t112092, uint32_t(1)); }); }); add(t112093, Value((less(get(o_53030, NM(58), SITE(74820)), Value(7.0), 1) ? G.SOONER_809 : 0.0))); }); add(t112094, Value((1.9 * num(soon2_53037)))); }); double g_53039 = Jmax(0.0, ({ double t112097 = ({ Value t112095 = get(o_53030, NM(77), SITE(74821)); (num(t112095) - num(get(T4_53036, NM(77), SITE(74822)))); }); (t112097 - (num(({ Value t112096 = get(o_53030, NM(58), SITE(74823)); add(t112096, get(T4_53036, NM(58), SITE(74824))); })) / 2.0)); })); double W8_53040 = Jmin(9.0, num(add(add(t_53033, Value((num(add(({ Value t112098 = get(o_53030, NM(58), SITE(74825)); add(t112098, get(T4_53036, NM(58), SITE(74826))); }), Value(6.0))) / Jmax(2.0, num(rel_53035))))), Value(1.0)))); double lazy_53041 = ((equal(N8_53032, Value(1.0)) && !truthy(({ const Value t112099 = self; ({ const Value t112100[] = {({ Value t112101 = get(T4_53036, NM(77), SITE(74827)); add(t112101, Value((num(v_53031) * 1.5))); })}; invoke(t112099, NM(855), SITE(74828), t112100, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_53035, Value(5.0), 0) && less(t_53033, add(Value(0.8), nerve_53038), 0)) && ({ Value t112102 = get(o_53030, NM(757), SITE(74829)); equal(t112102, ({ 0.0; undefined; })); }))) {
(void)({ const bool t112104 = less(({ const Value t112103 = T4_53036; invoke(t112103, NM(1267), SITE(74830), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_53030, NM(757), Value(t112104), SITE(74831)); t112104; });
}
if (truthy(({ const Value t112111 = ({ const Value t112106 = ({ const bool t112105 = less(rel_53035, Value(5.0), 0); !t112105 ? Value(t112105) : get(o_53030, NM(757), SITE(74832)); }); !truthy(t112106) ? t112106 : Value(less(t_53033, add(Value(0.8), nerve_53038), 0)); }); !truthy(t112111) ? t112111 : Value(less(get(({ const Value t112107 = T4_53036; ({ const Value t112108[] = {o_53030, get(o_53030, NM(53), SITE(74833)), ({ const Value t112110 = self; Value t112109 = get(t112110, NM(126), SITE(74834)); if (!truthy(t112109)) { t112109 = Value(object()); set(t112110, NM(126), t112109, SITE(74835)); } t112109; })}; invoke(t112107, NM(91), SITE(74836), t112108, uint32_t(3)); }); }), NM(359), SITE(74837)), Value(26.0), 1)); }))) {
{
(void)({ const Value t112112 = add(get(T4_53036, NM(123), SITE(74838)), Value(2.4)); set(o_53030, NM(2769), t112112, SITE(74839)); t112112; });
(void)({ const double t112113 = 2.4; set(o_53030, NM(2759), Value(t112113), SITE(74840)); t112113; });
({ const Value t112114 = get(self, NM(2273), SITE(74841)); const Value t112116 = get(t112114, NM(2759), SITE(74842)); const double t112117 = (num(t112116) + 1.0); set(t112114, NM(2759), Value(t112117), SITE(74843)); t112117; });
(void)({ const Value t112118 = self; ({ const Value t112119[] = {o_53030, Value(G.DOUBLE_750), TX(6667)}; invoke(t112118, NM(2107), SITE(74844), t112119, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_53037, Value(0.0), 1) && less(rel_53035, Value(7.0), 0)) && less(t_53033, add(Value(2.6), nerve_53038), 0)) && less(({ const Value t112120 = get(o_53030, NM(2773), SITE(74845)); truthy(t112120) ? t112120 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_53030, NM(135), SITE(74846)), TX(1969))) && !truthy(get(o_53030, NM(590), SITE(74847)))) && ({ Value t112125 = get(({ const Value t112121 = T4_53036; ({ const Value t112122[] = {o_53030, get(o_53030, NM(53), SITE(74848)), ({ const Value t112124 = self; Value t112123 = get(t112124, NM(126), SITE(74849)); if (!truthy(t112123)) { t112123 = Value(object()); set(t112124, NM(126), t112123, SITE(74850)); } t112123; })}; invoke(t112121, NM(91), SITE(74851), t112122, uint32_t(3)); }); }), NM(359), SITE(74852)); less(t112125, add(Value(22.0), get(o_53030, NM(167), SITE(74853))), 1); }))) {
{
(void)({ const Value t112126 = add(get(T4_53036, NM(123), SITE(74854)), Value(3.0)); set(o_53030, NM(2769), t112126, SITE(74855)); t112126; });
(void)({ const double t112127 = 2.6; set(o_53030, NM(2759), Value(t112127), SITE(74856)); t112127; });
(void)({ const bool t112128 = true; set(o_53030, NM(2774), Value(t112128), SITE(74857)); t112128; });
(void)({ const Value t112130 = add(({ const Value t112129 = get(o_53030, NM(2773), SITE(74858)); truthy(t112129) ? t112129 : Value(0.0); }), Value(1.0)); set(o_53030, NM(2773), t112130, SITE(74859)); t112130; });
return undefined;
}
}
(void)({ const Value t112131 = soon2_53037; set(get(self, NM(598), SITE(74860)), NM(757), t112131, SITE(74861)); t112131; });
Value r_53042 = ({ const Value t112132 = self; ({ const Value t112133[] = {o_53030, t_53033, me_53034, Value(W8_53040)}; invoke(t112132, NM(80), SITE(74862), t112133, uint32_t(4)); }); });
(void)({ const double t112134 = 0.0; set(get(self, NM(598), SITE(74863)), NM(757), Value(t112134), SITE(74864)); t112134; });
if (truthy(r_53042)) {
{
if (((({ Value t112135 = get(r_53042, NM(2755), SITE(74865)); less(t112135, add(nerve_53038, Value(lazy_53041)), 1); }) && (g_53039 > 1.6)) || less(get(r_53042, NM(854), SITE(74866)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t112136 = add(get(T4_53036, NM(123), SITE(74867)), Value(1.6)); set(o_53030, NM(2769), t112136, SITE(74868)); t112136; });
Value why_53043 = (truthy(get(r_53042, NM(852), SITE(74874))) ? TX(6670) : (truthy(get(r_53042, NM(2756), SITE(74873))) ? TX(2768) : (truthy(({ const Value t112137[] = {get(r_53042, NM(108), SITE(74869)), ({ const Value t112138 = get(T4_53036, NM(4), SITE(74870)); ({ const Value t112139[] = {get(o_53030, NM(77), SITE(74871))}; invoke(t112138, NM(116), SITE(74872), t112139, uint32_t(1)); }); })}; call(G.S__813, undefined, t112137, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112140 = self; ({ const Value t112141[] = {o_53030, r_53042, t_53033, why_53043, ((less(get(r_53042, NM(2755), SITE(74876)), Value(0.7), 1) && less(soon2_53037, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_53043, TX(950)) ? (less(({ const Value t112142 = T4_53036; invoke(t112142, NM(1267), SITE(74875), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_748 : G.DOUBLE_750) : G.LONG_749)))}; invoke(t112140, NM(2770), SITE(74877), t112141, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_53033, add(Value(1.35), ({ const Value t112143 = self; ({ const Value t112144[] = {o_53030}; invoke(t112143, NM(2767), SITE(74878), t112144, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t112145 = add(get(T4_53036, NM(123), SITE(74879)), Value(2.4)); set(o_53030, NM(2769), t112145, SITE(74880)); t112145; });
if (((((!truthy(get(T4_53036, NM(931), SITE(74881))) && less(rel_53035, Value(5.0), 1)) && (std::fabs(({ Value t112148 = get(o_53030, NM(53), SITE(74882)); (num(t112148) - num(({ const Value t112146 = self; ({ const Value t112147[] = {get(self, NM(519), SITE(74883))}; invoke(t112146, NM(8), SITE(74884), t112147, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_53030, NM(53), SITE(74885)), Value(0.5), 0)) && less(get(T4_53036, NM(922), SITE(74886)), Value(0.6), 0))) {
return ({ const Value t112149 = self; ({ const Value t112150[] = {o_53030, rel_53035, Value(g_53039)}; invoke(t112149, NM(1375), SITE(74887), t112150, uint32_t(3)); }); });
}
(void)({ const double t112151 = 2.6; set(o_53030, NM(2759), Value(t112151), SITE(74888)); t112151; });
({ const Value t112152 = get(self, NM(2273), SITE(74889)); const Value t112154 = get(t112152, NM(2759), SITE(74890)); const double t112155 = (num(t112154) + 1.0); set(t112152, NM(2759), Value(t112155), SITE(74891)); t112155; });
(void)({ const Value t112156 = self; ({ const Value t112157[] = {o_53030, Value(G.LONG_749), TX(6667)}; invoke(t112156, NM(2107), SITE(74892), t112157, uint32_t(3)); }); });
return undefined;
}
// past 23318
Value w7966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53175 = c[0]; Value c2_53176 = c[1]; Value more7_53177 = c[2]; 
return Value(({ double t112587 = ({ double t112585 = ({ Value t112584 = get(o_53175, NM(77), SITE(75369)); (num(t112584) - num(get(c2_53176, NM(77), SITE(75370)))); }); (t112585 * num(get(o_53175, NM(114), SITE(75371)))); }); less(Value(t112587), add(Value((num(({ Value t112586 = get(o_53175, NM(58), SITE(75372)); add(t112586, get(c2_53176, NM(58), SITE(75373))); })) / 2.0)), more7_53177), 1); }));
}
// function 23432
Value w7973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t112755 = self; invoke(t112755, NM(1267), SITE(75529), nullptr, uint32_t(0)); });
}
// swing 23592
Value w7994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53295 = c[0]; 
return Value(Jmin(0.2, (({ double t113055 = std::fabs(num(({ const Value t113054 = ({ Value t113052; t113052 = ({ const Value t113053 = get(o_53295, NM(605), SITE(75845)); if (t113053.none()) goto L113051; get(t113053, NM(599), SITE(75846)); }); L113051: t113052; }); truthy(t113054) ? t113054 : Value(0.0); }))); (t113055 * num(get(o_53295, NM(58), SITE(75847)))); }) * 0.1)));
}
// steer 23645
Value w8002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53328 = c[0]; Value to_53329 = c[1]; Value on13_53330 = c[2]; Value dt_53331 = c[3]; Value rate_53332 = c[4]; Value sharp_53333 = c[5]; 
double d_53334 = (truthy(on13_53330) ? (num(to_53329) - num(get(o_53328, NM(53), SITE(75890)))) : 0.0); double k_53335 = (equal(sharp_53333, Value(2.0)) ? 2.0 : (truthy(sharp_53333) ? 1.0 : 0.0)); bool back5_53336 = ((std::fabs(num(({ const Value t113117 = get(o_53328, NM(2747), SITE(75891)); truthy(t113117) ? t113117 : Value(0.0); }))) > 0.1) && ((num(get(o_53328, NM(2747), SITE(75892))) * d_53334) < 0.0));
if (!back5_53336) {
(void)({ const double t113120 = ((std::fabs(num(({ const Value t113119 = get(o_53328, NM(2747), SITE(75894)); truthy(t113119) ? t113119 : Value(0.0); }))) < 0.05) ? k_53335 : Jmax(k_53335, num(({ const Value t113118 = get(o_53328, NM(1305), SITE(75893)); truthy(t113118) ? t113118 : Value(0.0); })))); set(o_53328, NM(1305), Value(t113120), SITE(75895)); t113120; });
}
double acc_53337 = ({ double t113127 = ({ Value t113124 = ({ const Value t113121[] = {o_53328, Value((back5_53336 ? Jmax(k_53335, num(({ const Value t113122 = get(o_53328, NM(1305), SITE(75896)); truthy(t113122) ? t113122 : Value(0.0); }))) : k_53335))}; call(G.sway_803, undefined, t113121, uint32_t(2)); }); (num(t113124) * num(({ const Value t113123 = get(get(get(self, NM(549), SITE(75897)), NM(598), SITE(75898)), NM(639), SITE(75899)); truthy(t113123) ? t113123 : Value(1.0); }))); }); (t113127 * num((((k_53335 == 2.0) || (equal(get(o_53328, NM(1305), SITE(75903)), Value(2.0)) && (std::fabs(num(({ const Value t113126 = get(o_53328, NM(2747), SITE(75904)); truthy(t113126) ? t113126 : Value(0.0); }))) > 0.1))) ? ({ const Value t113125 = get(get(self, NM(549), SITE(75900)), NM(598), SITE(75901)); invoke(t113125, NM(2752), SITE(75902), nullptr, uint32_t(0)); }) : Value(1.0)))); }); double top2_53338 = Jmin(num(rate_53332), num(({ const Value t113128[] = {o_53328}; call(G.slide_804, undefined, t113128, uint32_t(1)); }))); Value u_53339 = ({ const Value t113129[] = {Value((Jsign(d_53334) * Jmin((4.0 * std::fabs(d_53334)), std::sqrt(((2.1 * acc_53337) * std::fabs(d_53334)))))), Value((-top2_53338)), Value(top2_53338)}; call(G.clamp4_220, undefined, t113129, uint32_t(3)); }); Value V3_53340 = ({ const Value t113130 = get(o_53328, NM(2747), SITE(75905)); truthy(t113130) ? t113130 : Value(0.0); }); double a2_53341 = ((acc_53337 * (((std::fabs(num(u_53339)) < std::fabs(num(V3_53340))) || ((num(u_53339) * num(V3_53340)) < 0.0)) ? G.FIRMER_802 : 1.0)) * num(dt_53331));
(void)({ const Value t113132 = add(V3_53340, ({ const Value t113131[] = {Value((num(u_53339) - num(V3_53340))), Value((-a2_53341)), Value(a2_53341)}; call(G.clamp4_220, undefined, t113131, uint32_t(3)); })); set(o_53328, NM(2747), t113132, SITE(75906)); t113132; });
Value n3_53342 = ({ Value t113133 = get(o_53328, NM(53), SITE(75907)); add(t113133, Value((num(get(o_53328, NM(2747), SITE(75908))) * num(dt_53331)))); });
if (truthy(({ const Value t113135 = ({ const Value t113134 = on13_53330; !truthy(t113134) ? t113134 : Value((((num(to_53329) - num(n3_53342)) * d_53334) <= 0.0)); }); !truthy(t113135) ? t113135 : Value((std::fabs(num(get(o_53328, NM(2747), SITE(75909)))) < 0.06)); }))) {
{
(void)({ const Value t113136 = to_53329; set(o_53328, NM(53), t113136, SITE(75910)); t113136; });
(void)({ const double t113137 = 0.0; set(o_53328, NM(2747), Value(t113137), SITE(75911)); t113137; });
}
} else {
(void)({ const Value t113138 = n3_53342; set(o_53328, NM(53), t113138, SITE(75912)); t113138; });
}
return undefined;
}
// sitsip 24893
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value t_53742 = c[0]; 
Value u_53743 = ({ const Value t114559[] = {t_53742, Value(5.0), Value(2.4)}; call(G.tog_855, undefined, t114559, uint32_t(3)); });
return made(SHAPE(1370), {Value(0.47), Value(0.03), ({ const Value t114560[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_53743}; call(G.mid2_856, undefined, t114560, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_53743)))});
}
// curveTo 27388
Value w8188(const Call& c) { (void)c;     Value c2_53990 = c[0]; Value a2_53991 = c[1]; Value b_53992 = c[2]; Value d_53993 = c[3]; 
return ({ const Value t114969 = c2_53990; ({ Arr* t114970 = array(3); t114970->push(a2_53991); t114970->push(b_53992); spread(t114970, d_53993); const Value t114970r = invoke(t114969, NM(212), SITE(77743), t114970->a, uint32_t(t114970->n)); keep(t114970); t114970r; }); });
}
// r 29266
Value w8265(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54299 = c.fn->held_()[0]; const double id_54317 = num(c.fn->held_()[1]);  Value n4_54320 = c[0]; 
return ({ const Value t115587[] = {get(w_54299, NM(106), SITE(78147)), add(Value(964.0), n4_54320), Value(id_54317)}; call(G.hash_224, undefined, t115587, uint32_t(3)); });
}
// function 33906
Value w8463(const Call& c) { (void)c;   const Value S37_54963 = c.fn->held_()[0]; const Value eat_54970 = c.fn->held_()[1];  Value a2_54979 = c[0]; 
const Value t118029 = listOf((truthy(({ const Value t118027 = S37_54963; ({ const Value t118028[] = {Value(0.32)}; invoke(t118027, NM(221), SITE(80211), t118028, uint32_t(1)); }); })) ? listed({TX(1010)}) : (truthy(({ const Value t118025 = S37_54963; ({ const Value t118026[] = {Value(0.15)}; invoke(t118025, NM(221), SITE(80210), t118026, uint32_t(1)); }); })) ? listed({TX(866)}) : ({ const Value t118023 = S37_54963; ({ const Value t118024[] = {eat_54970}; invoke(t118023, NM(917), SITE(80209), t118024, uint32_t(1)); }); })))); Value p_54980 = element(t118029, 0.0); Value h4_54981 = element(t118029, 1.0); Value c2_54982 = element(t118029, 2.0);
return ({ const Value t118030 = a2_54979; ({ const Value t118031[] = {p_54980, ({ const Value t118032 = S37_54963; ({ const Value t118033[] = {Value(4.0), Value(9.0)}; invoke(t118032, NM(115), SITE(80212), t118033, uint32_t(2)); }); }), made(SHAPE(107), {h4_54981, c2_54982})}; invoke(t118030, NM(920), SITE(80213), t118031, uint32_t(3)); }); });
}
// function 36124
static Sleeper g8551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55230 = c[0]; 
Value a2_55231 = ({ const Value t119710 = S37_55230; ({ const Value t119711[] = {TX(684)}; invoke(t119710, NM(918), SITE(81414), t119711, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119712 = a2_55231; ({ const Value t119713[] = {get(S37_55230, NM(7), SITE(81415)), get(S37_55230, NM(108), SITE(81416))}; invoke(t119712, NM(916), SITE(81417), t119713, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119714 = a2_55231; ({ const Value t119715[] = {TX(682), Value(6.0)}; invoke(t119714, NM(920), SITE(81418), t119715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119716 = a2_55231; ({ const Value t119717[] = {TX(797), ({ const Value t119718 = S37_55230; ({ const Value t119719[] = {Value(6.0), Value(12.0)}; invoke(t119718, NM(115), SITE(81419), t119719, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t119722 = S37_55230; ({ const Value t119723[] = {Value(0.4)}; invoke(t119722, NM(221), SITE(81421), t119723, uint32_t(1)); }); })) ? TX(1012) : (truthy(({ const Value t119720 = S37_55230; ({ const Value t119721[] = {Value(0.5)}; invoke(t119720, NM(221), SITE(81420), t119721, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; })))})}; invoke(t119716, NM(920), SITE(81422), t119717, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119724 = a2_55231; ({ const Value t119725[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t119724, NM(920), SITE(81423), t119725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119726 = a2_55231; invoke(t119726, NM(922), SITE(81424), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 37285
Value w8601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(871), SITE(82051)), NM(1267), SITE(82052));
}
// function 37600
Value w8651(const Call& c) { (void)c;     Value a2_55560 = c[0]; 
return Value(((((!truthy(get(a2_55560, NM(934), SITE(82462))) && !truthy(get(a2_55560, NM(431), SITE(82463)))) && !truthy(get(a2_55560, NM(950), SITE(82464)))) && !truthy(get(a2_55560, NM(926), SITE(82465)))) && less(get(a2_55560, NM(108), SITE(82466)), Value(24.0), 0)));
}
// function 38010
Value w8729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55826 = c[0]; 
return ({ const Value t121751 = self; ({ const Value t121752[] = {a2_55826}; invoke(t121751, NM(850), SITE(83182), t121752, uint32_t(1)); }); });
}
// sign 38328
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_56194 = c[0]; Value a2_56195 = c[1]; Value x_56196 = c[2]; Value y_56197 = c[3]; Value m3_56198 = c[4]; Value t_56199 = c[5]; Value line8_56200 = c[6]; 
Value P14_56201 = ({ const Value t122231[] = {K_56194, a2_56195, x_56196, y_56197, m3_56198, line8_56200}; call(G.pen2_1184, undefined, t122231, uint32_t(6)); });
(void)({ const Value t122232 = P14_56201; ({ const Value t122233[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122234[] = {TX(6804)}; call(t_56199, undefined, t122234, uint32_t(1)); })}; invoke(t122232, NM(278), SITE(83440), t122233, uint32_t(2)); }); });
(void)({ const Value t122235 = P14_56201; ({ const Value t122236[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t122237[] = {TX(6805)}; call(t_56199, undefined, t122237, uint32_t(1)); }), Value(false)}; invoke(t122235, NM(82), SITE(83441), t122236, uint32_t(6)); }); });
return undefined;
}
// bike 38350
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_56227 = c[0]; Value a2_56228 = c[1]; Value x_56229 = c[2]; Value y_56230 = c[3]; Value m3_56231 = c[4]; Value t_56232 = c[5]; Value line8_56233 = c[6]; 
Value P14_56234 = ({ const Value t122264[] = {K_56227, a2_56228, x_56229, y_56230, m3_56231, line8_56233}; call(G.pen2_1184, undefined, t122264, uint32_t(6)); }); Value q2_56235 = ({ const Value t122265[] = {({ const Value t122266 = get(a2_56228, NM(149), SITE(83449)); truthy(t122266) ? t122266 : TX(940); })}; call(t_56232, undefined, t122265, uint32_t(1)); });
for (Walk t122267(listed({Value((-0.52)), Value(0.52)})); t122267.next();) { Value u_56236 = t122267.now();
{
(void)({ const Value t122268 = get(P14_56234, NM(128), SITE(83450)); invoke(t122268, NM(159), SITE(83451), nullptr, uint32_t(0)); });
(void)({ const Value t122269 = get(P14_56234, NM(128), SITE(83452)); ({ const Value t122270[] = {({ const Value t122271 = P14_56234; ({ const Value t122272[] = {u_56236}; invoke(t122271, NM(83), SITE(83453), t122272, uint32_t(1)); }); }), ({ const Value t122273 = P14_56234; ({ const Value t122274[] = {Value(0.34)}; invoke(t122273, NM(241), SITE(83454), t122274, uint32_t(1)); }); }), Value((0.33 * num(m3_56231))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122269, NM(175), SITE(83455), t122270, uint32_t(5)); }); });
(void)({ Value t122277 = get(P14_56234, NM(128), SITE(83456)); ({ const Value t122276 = ({ const Value t122275[] = {TX(75)}; call(t_56232, undefined, t122275, uint32_t(1)); }); set(t122277, NM(158), t122276, SITE(83457)); t122276; }); });
(void)({ Value t122280 = get(P14_56234, NM(128), SITE(83458)); ({ const Value t122279 = ({ const Value t122278[] = {Value(1.2), Value((0.04 * num(m3_56231)))}; call(G.max8_1161, undefined, t122278, uint32_t(2)); }); set(t122280, NM(162), t122279, SITE(83459)); t122279; }); });
(void)({ const Value t122281 = get(P14_56234, NM(128), SITE(83460)); invoke(t122281, NM(163), SITE(83461), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122282 = P14_56234; ({ const Value t122283[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_56235, Value(0.04)}; invoke(t122282, NM(48), SITE(83462), t122283, uint32_t(3)); }); });
(void)({ const Value t122284 = P14_56234; ({ const Value t122285[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_56235, Value(0.04)}; invoke(t122284, NM(48), SITE(83463), t122285, uint32_t(3)); }); });
(void)({ const Value t122286 = P14_56234; ({ const Value t122287[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_56235, Value(0.035)}; invoke(t122286, NM(48), SITE(83464), t122287, uint32_t(3)); }); });
(void)({ const Value t122288 = P14_56234; ({ const Value t122289[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_56235}; invoke(t122288, NM(48), SITE(83465), t122289, uint32_t(2)); }); });
(void)({ const Value t122290 = P14_56234; ({ const Value t122291[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t122292[] = {TX(75)}; call(t_56232, undefined, t122292, uint32_t(1)); }), Value(0.035)}; invoke(t122290, NM(48), SITE(83466), t122291, uint32_t(3)); }); });
if (truthy(get(a2_56228, NM(966), SITE(83467)))) {
{
(void)({ const Value t122293 = P14_56234; ({ const Value t122294[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t122295[] = {TX(6807)}; call(t_56232, undefined, t122295, uint32_t(1)); })}; invoke(t122293, NM(82), SITE(83468), t122294, uint32_t(5)); }); });
(void)({ const Value t122296 = P14_56234; ({ const Value t122297[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t122298[] = {TX(6807)}; call(t_56232, undefined, t122298, uint32_t(1)); })}; invoke(t122296, NM(82), SITE(83469), t122297, uint32_t(5)); }); });
}
}
return undefined;
}
// function 41284
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     const Value t123732 = listOf(c[0]); Value n3_56798 = element(t123732, 0.0); Value c2_56799 = element(t123732, 1.0); Value rim4_56800 = element(t123732, 2.0); Value brake_56801 = element(t123732, 3.0); Value more7_56802 = element(t123732, 4.0); 
return ({ Obj* t123733 = object(5); t123733->put(NM(115), n3_56798); t123733->put(NM(128), c2_56799); t123733->put(NM(206), ({ const Value t123734 = rim4_56800; truthy(t123734) ? t123734 : G.GREY2_1251; })); t123733->put(NM(535), ({ const Value t123735 = brake_56801; truthy(t123735) ? t123735 : TX(6839); })); copyInto(t123733, more7_56802); Value{t123733}; });
}
// first 41480
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value i_56942 = c[0]; 
return ({ const Value t123986 = element(G.FIRST_1262, i_56942); !t123986.none() ? t123986 : Value(0.0); });
}
// f3 44724
Value f8973(Value c2_57124) { 
return (equal(element(c2_57124, 0.0), TX(1341)) ? ({ const Value t124351 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124352[] = {Value(function(w8974, "", 1, {c2_57124}, 2))}; invoke(t124351, NM(16), SITE(84913), t124352, uint32_t(1)); }); }) : ({ const Value t124357 = ({ const Value t124355 = ({ const Value t124353 = c2_57124; ({ const Value t124354[] = {regex(TX(6680), "g")}; invoke(t124353, NM(1043), SITE(84914), t124354, uint32_t(1)); }); }); ({ const Value t124356[] = {Value(0.0), Value(3.0)}; invoke(t124355, NM(211), SITE(84915), t124356, uint32_t(2)); }); }); ({ const Value t124358[] = {global(NM(1041), SITE(84916))}; invoke(t124357, NM(16), SITE(84917), t124358, uint32_t(1)); }); }));
}
// function 44728
Value w8977(const Call& c) { (void)c;     Value h4_57130 = c[0]; 
return ({ const Value t124376 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124377[] = {Value(function(w8978, "", 1, {h4_57130}, 2))}; invoke(t124376, NM(16), SITE(84925), t124377, uint32_t(1)); }); });
}
// raised 44771
Value w9004(const Call& c) { (void)c;     Value R3_57178 = c[0]; Value q2_57179 = c[1]; 
Value P14_57180 = ({ const Value t124531 = ({ const Value t124529 = ({ const Value t124528 = get(R3_57178, NM(997), SITE(85000)); invoke(t124528, NM(1054), SITE(85001), nullptr, uint32_t(0)); }); ({ const Value t124530[] = {regex(TX(1388), "")}; invoke(t124529, NM(20), SITE(85002), t124530, uint32_t(1)); }); }); ({ const Value t124532[] = {Value(function(w9005, "", 1, {}, 2))}; invoke(t124531, NM(16), SITE(85003), t124532, uint32_t(1)); }); }); const Value t124533 = listOf(element(P14_57180, 0.0)); Value sx_57181 = element(t124533, 0.0); Value sy_57182 = element(t124533, 1.0); double n3_57183 = (num(lengthOf(P14_57180, SITE(85004))) - 1.0); double w_57184 = (num(get(q2_57179, NM(80), SITE(85005))) * 9.0); Value L3_57185 = listed({listed({sx_57181, sy_57182}), listed({add(sx_57181, Value(27.0)), add(sy_57182, Value(2.0))}), listed({add(add(sx_57181, Value(37.0)), Value(w_57184)), ({ Value t124534 = add(sy_57182, Value(31.0)); add(t124534, Value((num(get(q2_57179, NM(878), SITE(85006))) * 100.0))); })})}); Value l_57187 = ({ const Value t124535 = P14_57180; ({ const Value t124536[] = {Value(function(w9007, "", 2, {Value(n3_57183), q2_57179, L3_57185}, 2))}; invoke(t124535, NM(16), SITE(85007), t124536, uint32_t(1)); }); });
Value e_57188 = element(l_57187, n3_57183); Value b_57189 = element(l_57187, (n3_57183 - 1.0)); double d_57190 = ({ const double t124540 = ({ double t124539 = ({ Value t124537 = element(e_57188, 0.0); (num(t124537) - num(element(b_57189, 0.0))); }); Jhypot(t124539, ({ Value t124538 = element(e_57188, 1.0); (num(t124538) - num(element(b_57189, 1.0))); })); }); truthy(t124540) ? t124540 : 1.0; }); double ux_57191 = (({ Value t124541 = element(e_57188, 0.0); (num(t124541) - num(element(b_57189, 0.0))); }) / d_57190); double uy_57192 = (({ Value t124542 = element(e_57188, 1.0); (num(t124542) - num(element(b_57189, 1.0))); }) / d_57190); Value t_57193 = Value(function(w9008, "t", 1, {}, 2)); Value open11_57195 = (truthy(get(q2_57179, NM(2853), SITE(85009))) ? Value(0.0) : get(q2_57179, NM(632), SITE(85008)));
return made(SHAPE(1500), {f1608(({ const Value t124545 = ({ const Value t124543 = l_57187; ({ const Value t124544[] = {t_57193}; invoke(t124543, NM(16), SITE(85010), t124544, uint32_t(1)); }); }); ({ const Value t124546[] = {TX(197)}; invoke(t124545, NM(17), SITE(85011), t124546, uint32_t(1)); }); })), ({ Arr* t124547 = array(2); spread(t124547, (less(open11_57195, Value(0.3), 1) ? ({ const Value t124550 = ({ const Value t124548 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t124549[] = {Value(function(w9011, "", 1, {open11_57195, t_57193, e_57188, Value(ux_57191), Value(uy_57192)}, 2))}; invoke(t124548, NM(16), SITE(85012), t124549, uint32_t(1)); }); }); ({ const Value t124551[] = {f1608(glue({f9010(1.0, (-2.0), 1.7, t_57193, e_57188, ux_57191, uy_57192), TX(197), f9010(5.0, (-7.0), 1.5, t_57193, e_57188, ux_57191, uy_57192)}))}; invoke(t124550, NM(386), SITE(85013), t124551, uint32_t(1)); }); }) : Value(array()))); t124547->push(f1608(glue({f9010((-1.0), 0.0, 3.9, t_57193, e_57188, ux_57191, uy_57192), TX(197), f9010(5.5, 0.0, 4.6, t_57193, e_57188, ux_57191, uy_57192)}))); Value{t124547}; })});
}
// outside 46108
Value w9018(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1572;
}
// fall 47160
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58040 = c[0]; Value seed2_58041 = c[1]; Value ph_58042 = c[2]; 
Value r_58043 = ({ const Value t125940[] = {seed2_58041, Value(20.0)}; call(G.dice3_1382, undefined, t125940, uint32_t(2)); }); double d_58044 = ({ call(r_58043, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_58045 = (num(W8_58040) * num(((d_58044 > 0.0) ? ({ const Value t125941[] = {Value(0.5), Value(0.62)}; call(r_58043, undefined, t125941, uint32_t(2)); }) : ({ const Value t125942[] = {Value(0.38), Value(0.5)}; call(r_58043, undefined, t125942, uint32_t(2)); })))); double wide4_58046 = (num(W8_58040) * num(({ const Value t125943[] = {Value(0.16), Value(0.23)}; call(r_58043, undefined, t125943, uint32_t(2)); }))); Value top2_58047 = ({ const Value t125944[] = {Value(0.72), Value(0.84)}; call(r_58043, undefined, t125944, uint32_t(2)); }); Value long5_58048 = ({ const Value t125945[] = {Value(0.46), Value(0.62)}; call(r_58043, undefined, t125945, uint32_t(2)); }); Value slant_58049 = ({ const Value t125946[] = {Value(0.5), Value(0.95)}; call(r_58043, undefined, t125946, uint32_t(2)); }); Value s2_58050 = ({ const Value t125947[] = {Value(0.0), Value(9.0)}; call(r_58043, undefined, t125947, uint32_t(2)); });
return Value(function(w9226, "", 2, {s2_58050, ph_58042, top2_58047, long5_58048, Value(x02_58045), Value(d_58044), slant_58049, Value(wide4_58046)}, 2));
}
// function 47306
Value w9250(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58273 = c.fn->held_()[0]; const Value s1_58274 = c.fn->held_()[1]; const Value ph_58272 = c.fn->held_()[2];  Value U2_58275 = c[0]; Value Z6_58276 = c[1]; Value lod_58277 = c[2]; 
Value m3_58278 = ({ const Value t126191[] = {add(Value((num(U2_58275) * 0.035)), s0_58273), ({ Value t126192 = add(Value((num(Z6_58276) * 0.06)), s1_58274); add(t126192, Value((num(ph_58272) * 0.006))); })}; call(G.fb_1376, undefined, t126191, uint32_t(2)); }); Value n3_58279 = ({ const Value t126193[] = {add(Value((num(U2_58275) * 0.16)), s1_58274), Value(({ double t126194 = (num(Z6_58276) * 0.3); (t126194 + (0.2 * num(m3_58278))); }))}; call(G.fb_1376, undefined, t126193, uint32_t(2)); }); Value f3_58280 = ({ const Value t126195[] = {Value(({ double t126196 = (num(U2_58275) * 0.1); (t126196 + (0.3 * num(m3_58278))); })), add(Value((num(Z6_58276) * 1.5)), s0_58273)}; call(G.fb_1376, undefined, t126195, uint32_t(2)); }); Value band5_58281 = ({ const Value t126197[] = {({ const Value t126198[] = {add(Value((num(U2_58275) * 0.045)), s1_58274), add(Value(({ double t126199 = (num(Z6_58276) * 0.1); (t126199 + (0.25 * num(m3_58278))); })), s0_58273)}; call(G.fb_1376, undefined, t126198, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_223, undefined, t126197, uint32_t(3)); }); double y_58282 = ({ double t126201 = ({ double t126200 = (num(Z6_58276) * 1.0); (t126200 + (2.2 * num(m3_58278))); }); (t126201 + (0.22 * num(U2_58275))); }); double w_58283 = (0.5 + (0.5 * std::sin(((y_58282 * 13.0) + (3.5 * num(n3_58279)))))); double w2_58284 = (0.5 + (0.5 * std::sin(({ double t126203 = (({ double t126202 = (num(Z6_58276) * 0.8); (t126202 - (num(U2_58275) * 0.8)); }) * 15.0); (t126203 + (9.0 * num(m3_58278))); })))); Value side7_58285 = ({ const Value t126204[] = {({ const Value t126205[] = {Value(((num(U2_58275) * 0.08) - num(s0_58273))), Value((num(Z6_58276) * 0.08))}; call(G.fb_1376, undefined, t126205, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_223, undefined, t126204, uint32_t(3)); });
(void)(G.A_1378 = ({ const Value t126206[] = {Value(({ double t126212 = ((({ double t126210 = ({ double t126209 = ({ double t126208 = (0.16 + ({ double t126207 = ((0.42 * Jpow(w_58283, 1.6)) * num(lod_58277)); (t126207 * (1.0 - (0.6 * num(side7_58285)))); })); (t126208 + (((0.3 * Jpow(w2_58284, 2.0)) * num(lod_58277)) * num(side7_58285))); }); (t126209 + (0.55 * num(f3_58280))); }); (t126210 + (0.3 * num(n3_58279))); }) * num(band5_58281)) * 1.35); (t126212 * num(({ const Value t126211[] = {Z6_58276, Value(2.7), Value(5.5)}; call(G.ease_223, undefined, t126211, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t126206, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.45 * (1.0 - num(G.A_1378)))));
return undefined;
}
// now2 47401
Value w9251(const Call& c) { (void)c;      
return ({ const Value t126213 = global(NM(1026), SITE(85426)); invoke(t126213, NM(937), SITE(85427), nullptr, uint32_t(0)); });
}
// seeing 48520
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value base10_58463 = c[0]; Value rain2_58464 = c[1]; Value snowy7_58465 = c[2]; Value fog_58466 = c[3]; Value sand3_58467 = c[4]; 
Value i_58468 = ({ const Value t126740[] = {rain2_58464}; call(G.mmh_1456, undefined, t126740, uint32_t(1)); });
double k_58469 = ({ double t126742 = ({ double t126741 = (3.912 / num(base10_58463)); (t126741 + (((1.0 - num(snowy7_58465)) * 0.00036) * Jpow(num(i_58468), 0.63))); }); (t126742 + ((num(snowy7_58465) * 0.009) * Jpow(num(rain2_58464), 1.5))); });
if (less(fog_58466, Value(0.0), 1)) {
(void)(k_58469 = ({ double t126746 = k_58469; (t126746 + ({ double t126745 = (num(({ const Value t126743[] = {fog_58466, Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t126743, uint32_t(3)); })) * 3.912); (t126745 / std::exp(num(({ const Value t126744[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_58466), 0.55))}; call(G.mix3_221, undefined, t126744, uint32_t(3)); })))); })); }));
}
if (less(sand3_58467, Value(0.0), 1)) {
(void)(k_58469 = ({ double t126750 = k_58469; (t126750 + ({ double t126749 = (num(({ const Value t126747[] = {sand3_58467, Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t126747, uint32_t(3)); })) * 3.912); (t126749 / std::exp(num(({ const Value t126748[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_58467), 0.6))}; call(G.mix3_221, undefined, t126748, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_58469));
}
// twisters 48925
Value w9316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58597 = c[0]; Value o_58598 = c[1]; 
Value q2_58599 = get(self, NM(2888), SITE(86597));
bool on13_58600 = less(get(o_58598, NM(1343), SITE(86598)), Value(0.4), 1); Value r_58601 = get(self, NM(1267), SITE(86599));
if (!truthy(q2_58599)) {
{
if (truthy(({ const Value t127378 = ({ const bool t127373 = !on13_58600; t127373 ? Value(t127373) : get(o_58598, NM(453), SITE(86600)); }); truthy(t127378) ? t127378 : Value((({ const Value t127374 = self; const Value t127376 = get(t127374, NM(2889), SITE(86601)); const double t127377 = (num(t127376) - num(dt_58597)); set(t127374, NM(2889), Value(t127377), SITE(86602)); t127377; }) > 0.0)); }))) {
return undefined;
}
bool near13_58605 = less(call(r_58601, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_58606 = (near13_58605 ? ({ double t127379 = (210.0 + (160.0 * num(call(r_58601, undefined, nullptr, uint32_t(0))))); (t127379 + (3.0 * num(get(self, NM(167), SITE(86603))))); }) : ({ double t127380 = (480.0 + (700.0 * num(call(r_58601, undefined, nullptr, uint32_t(0))))); (t127380 + (5.0 * num(get(self, NM(167), SITE(86604))))); }));
(void)(q2_58599 = ({ const Value t127383 = made(SHAPE(1545), {Value(0.0), Value(z_58606), ({ Value t127382 = ({ Value t127381 = get(self, NM(77), SITE(86605)); add(t127381, Value(((0.14 + (0.16 * num(call(r_58601, undefined, nullptr, uint32_t(0))))) * z_58606))); }); add(t127382, Value((num(get(self, NM(167), SITE(86606))) * 1.5))); }), Value((near13_58605 ? (9.0 + (9.0 * num(call(r_58601, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_58601, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_58601, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_58601, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_58601, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_58601, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2888), t127383, SITE(86607)); t127383; }));
}
}
(void)({ const Value t127384 = q2_58599; const Value t127386 = get(t127384, NM(122), SITE(86608)); const Value t127387 = add(t127386, dt_58597); set(t127384, NM(122), t127387, SITE(86609)); t127387; });
double back5_58602 = ({ Value t127388 = get(self, NM(77), SITE(86610)); (num(t127388) - num(get(q2_58599, NM(83), SITE(86611)))); });
if ((((!on13_58600 || (back5_58602 > (num(get(q2_58599, NM(108), SITE(86612))) * 0.75))) || (back5_58602 < ((-num(get(q2_58599, NM(108), SITE(86613)))) * 1.6))) && (({ Value t127389 = get(q2_58599, NM(871), SITE(86614)); (num(t127389) - num(get(q2_58599, NM(122), SITE(86615)))); }) > 9.0))) {
(void)({ Value t127391 = q2_58599; ({ const Value t127390 = add(get(q2_58599, NM(122), SITE(86616)), Value(9.0)); set(t127391, NM(871), t127390, SITE(86617)); t127390; }); });
}
Value n3_58603 = ({ const Value t127392[] = {get(self, NM(106), SITE(86618)), Value(121.0), ({ double t127393 = (num(get(q2_58599, NM(122), SITE(86619))) / 14.0); add(Value(t127393), get(q2_58599, NM(106), SITE(86620))); })}; call(G.noise_225, undefined, t127392, uint32_t(3)); }); Value n22_58604 = ({ const Value t127394[] = {get(self, NM(106), SITE(86621)), Value(122.0), ({ double t127395 = (num(get(q2_58599, NM(122), SITE(86622))) / 9.0); add(Value(t127395), get(q2_58599, NM(106), SITE(86623))); })}; call(G.noise_225, undefined, t127394, uint32_t(3)); });
(void)({ const Value t127396 = q2_58599; const Value t127398 = get(t127396, NM(83), SITE(86624)); const Value t127399 = add(t127398, Value((num(({ double t127407 = ({ double t127401 = ({ double t127400 = (num(get(self, NM(167), SITE(86625))) * 0.85); (t127400 + (4.0 * num(get(q2_58599, NM(114), SITE(86626))))); }); (t127401 + (9.0 * num(n3_58603))); }); add(Value(t127407), ({ const Value t127402[] = {Value((({ double t127406 = ({ Value t127405 = ({ Value t127404 = get(self, NM(77), SITE(86627)); add(t127404, Value(({ Value t127403 = get(q2_58599, NM(108), SITE(86628)); (num(t127403) * (0.1 + (0.2 * num(n22_58604)))); }))); }); (num(t127405) - num(get(q2_58599, NM(83), SITE(86629)))); }); (t127406 / num(get(q2_58599, NM(108), SITE(86630)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(167), SITE(86631)))))), Value((7.0 + (0.3 * num(get(self, NM(167), SITE(86632))))))}; call(G.clamp4_220, undefined, t127402, uint32_t(3)); })); })) * num(dt_58597)))); set(t127396, NM(83), t127399, SITE(86633)); t127399; });
(void)({ Value t127411 = q2_58599; ({ const Value t127410 = ({ const Value t127408[] = {({ Value t127409 = get(q2_58599, NM(108), SITE(86634)); add(t127409, Value(((7.0 * num(n22_58604)) * num(dt_58597)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_220, undefined, t127408, uint32_t(3)); }); set(t127411, NM(108), t127410, SITE(86635)); t127410; }); });
(void)({ Value t127416 = q2_58599; ({ const double t127415 = ({ Value t127414 = ({ const Value t127412[] = {get(q2_58599, NM(122), SITE(86636)), Value(1.0), Value(11.0)}; call(G.ease_223, undefined, t127412, uint32_t(3)); }); (num(t127414) * (1.0 - num(({ const Value t127413[] = {get(q2_58599, NM(122), SITE(86637)), Value((num(get(q2_58599, NM(871), SITE(86638))) - 9.0)), get(q2_58599, NM(871), SITE(86639))}; call(G.ease_223, undefined, t127413, uint32_t(3)); })))); }); set(t127416, NM(851), Value(t127415), SITE(86640)); t127415; }); });
(void)({ Value t127419 = q2_58599; ({ const Value t127418 = ({ const Value t127417[] = {get(q2_58599, NM(122), SITE(86641)), Value((num(get(q2_58599, NM(871), SITE(86642))) - 26.0)), Value((num(get(q2_58599, NM(871), SITE(86643))) - 4.0))}; call(G.ease_223, undefined, t127417, uint32_t(3)); }); set(t127419, NM(344), t127418, SITE(86644)); t127418; }); });
(void)({ Value t127428 = q2_58599; ({ const Value t127427 = ({ Value t127426 = ({ const Value t127420 = get(q2_58599, NM(1793), SITE(86645)); truthy(t127420) ? t127420 : Value(0.0); }); add(t127426, Value(({ double t127425 = ({ double t127424 = ({ double t127422 = (num(n3_58603) * 0.9); (t127422 + ({ double t127421 = (0.5 * num(get(q2_58599, NM(114), SITE(86646)))); (t127421 * num(get(q2_58599, NM(636), SITE(86647)))); })); }); (t127424 - num(({ const Value t127423 = get(q2_58599, NM(1793), SITE(86648)); truthy(t127423) ? t127423 : Value(0.0); }))); }); (t127425 * (1.0 - std::exp(((-num(dt_58597)) / 3.0)))); }))); }); set(t127428, NM(1793), t127427, SITE(86649)); t127427; }); });
if (({ Value t127429 = get(q2_58599, NM(122), SITE(86650)); less(t127429, get(q2_58599, NM(871), SITE(86651)), 1); })) {
{
(void)({ const Value t127430 = null; set(self, NM(2888), t127430, SITE(86652)); t127430; });
(void)({ const double t127431 = (9.0 + (26.0 * num(call(r_58601, undefined, nullptr, uint32_t(0))))); set(self, NM(2889), Value(t127431), SITE(86653)); t127431; });
}
}
return undefined;
}
// draw 49542
Value w9368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58853 = c.fn->held_()[0]; const Value e_58856 = c.fn->held_()[1];   
return ({ const Value t128244 = self; ({ const Value t128245[] = {K_58853, e_58856}; invoke(t128244, NM(938), SITE(87323), t128245, uint32_t(2)); }); });
}
// draw 49548
Value w9369(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_58853 = c.fn->held_()[0]; const Value y_58858 = c.fn->held_()[1]; const Value x_58859 = c.fn->held_()[2]; const double m3_58860 = num(c.fn->held_()[3]);   
return ({ const Value t128246 = self; ({ const Value t128247[] = {K_58853, y_58858, x_58859, Value(m3_58860)}; invoke(t128246, NM(2921), SITE(87324), t128247, uint32_t(4)); }); });
}
// off3 49562
double f9374(double a2_58890, double b_58891, Value v_58892, Value st4_58873) { Globals& G = *now_; if (missing(v_58892)) v_58892 = st4_58873; 
return (1.0 - num(({ const Value t128287[] = {v_58892, Value(a2_58890), Value(b_58891)}; call(G.ease_223, undefined, t128287, uint32_t(3)); })));
}
// wheel3 51235
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value p_60116 = c[0]; Value i_60117 = c[1]; Value n3_60118 = c[2]; Value t130777 = c[3]; if (t130777.undef()) t130777 = Value(0.0); Value roll4_60119 = t130777; Value t130778 = c[4]; if (t130778.undef()) t130778 = Value(0.0); Value coat3_60120 = t130778; 
Value w_60121 = element(get(element(G.ART_1313, i_60117), NM(580), SITE(89402)), n3_60118);
(void)({ const Value t130779 = p_60116; ({ const Value t130780[] = {i_60117, Value((-num(get(w_60121, NM(7), SITE(89403))))), Value((-num(get(w_60121, NM(126), SITE(89404))))), Value(1.0), made(SHAPE(1562), {coat3_60120, roll4_60119, roll4_60119, n3_60118})}; invoke(t130779, NM(928), SITE(89405), t130780, uint32_t(5)); }); });
return undefined;
}
// hoistHook 51464
Value w9527(const Call& c) { (void)c;     Value arm3_60180 = c[0]; Value out10_60181 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_60181))) * std::cos(num(arm3_60180)))), Value((1.42 + (num(add(Value(0.2), out10_60181)) * std::sin(num(arm3_60180)))))});
}
// head2 51789
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value p_60333 = c[0]; Value s2_60334 = c[1]; Value f3_60335 = c[2]; Value d_60336 = c[3]; Value w_60337 = c[4]; 
(void)({ const Value t131528 = p_60333; ({ const Value t131529[] = {TX(7101), f3_60335}; invoke(t131528, NM(217), SITE(89806), t131529, uint32_t(2)); }); });
(void)({ const Value t131530 = p_60333; ({ const Value t131531[] = {TX(7102), w_60337, Value(0.0)}; invoke(t131530, NM(217), SITE(89807), t131531, uint32_t(3)); }); });
(void)({ const Value t131532 = p_60333; ({ const Value t131533[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1499, Value(0.0)}; invoke(t131532, NM(216), SITE(89808), t131533, uint32_t(6)); }); });
(void)({ const Value t131534 = p_60333; ({ const Value t131535[] = {(truthy(({ const bool t131536 = equal(get(s2_60334, NM(1711), SITE(89809)), TX(62)); t131536 ? Value(t131536) : get(s2_60334, NM(794), SITE(89810)); })) ? TX(7103) : TX(7104)), d_60336}; invoke(t131534, NM(217), SITE(89811), t131535, uint32_t(2)); }); });
if (truthy(({ const Value t131537 = get(s2_60334, NM(802), SITE(89812)); truthy(t131537) ? t131537 : get(s2_60334, NM(1711), SITE(89813)); }))) {
(void)({ const Value t131538 = p_60333; ({ const Value t131539[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1499, Value(0.0)}; invoke(t131538, NM(112), SITE(89814), t131539, uint32_t(5)); }); });
} else {
(void)({ const Value t131540 = p_60333; ({ const Value t131541[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1499, Value(0.009)}; invoke(t131540, NM(183), SITE(89815), t131541, uint32_t(3)); }); });
}
if (truthy(get(s2_60334, NM(2943), SITE(89816)))) {
(void)({ const Value t131542 = p_60333; ({ const Value t131543[] = {TX(7105), TX(7106), Value(0.0)}; invoke(t131542, NM(217), SITE(89817), t131543, uint32_t(3)); }); });
}
if (truthy(get(s2_60334, NM(1972), SITE(89818)))) {
(void)({ const Value t131544 = p_60333; ({ const Value t131545[] = {Value(0.17), Value((-0.045)), Value(function(w9570, "", 1, {}, 2)), Value(1.3)}; invoke(t131544, NM(431), SITE(89819), t131545, uint32_t(4)); }); });
}
if (truthy(get(s2_60334, NM(2282), SITE(89820)))) {
(void)({ const Value t131546 = p_60333; ({ const Value t131547[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_60336, Value(0.012)}; invoke(t131546, NM(183), SITE(89821), t131547, uint32_t(3)); }); });
}
return undefined;
}
// key 52093
Value w9618(const Call& c) { (void)c;     Value s2_60448 = c[0]; 
return ({ const Value t131785 = listed({TX(3327), Value(Jround(num(get(s2_60448, NM(102), SITE(89958)))))}); invoke(t131785, NM(17), SITE(89959), nullptr, uint32_t(0)); });
}
// function 52212
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60516 = c[0]; 
(void)({ const Value t131948 = p3_60516; ({ const Value t131949[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1636), Value(0.04)}; invoke(t131948, NM(183), SITE(90049), t131949, uint32_t(3)); }); });
(void)({ const Value t131950 = p3_60516; ({ const Value t131951[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4159), G.INK4_1558, Value(0.01)}; invoke(t131950, NM(126), SITE(90050), t131951, uint32_t(7)); }); });
(void)({ const Value t131952 = p3_60516; ({ const Value t131953[] = {TX(7214), Value(0.0), Value(0.9), Value(0.17), TX(1628)}; invoke(t131952, NM(122), SITE(90051), t131953, uint32_t(5)); }); });
(void)({ const Value t131954 = p3_60516; ({ const Value t131955[] = {TX(7215), Value(0.0), Value(0.7), Value(0.12), TX(1636)}; invoke(t131954, NM(122), SITE(90052), t131955, uint32_t(5)); }); });
return undefined;
}
// function 52276
Value w9643(const Call& c) { (void)c;     Value n3_60537 = c[0]; 
return made(SHAPE(79), {Value((2.44 + (num(n3_60537) * 0.228))), Value(1.02)});
}
// function 54441
Value w9735(const Call& c) { (void)c;      
return made(SHAPE(1572), {({ const Value t132854 = ({ const Value t132853[] = {Value(1024.0)}; construct(global(NM(1284), SITE(90654)), t132853, uint32_t(1)); }); ({ const Value t132855[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t132854, NM(161), SITE(90655), t132855, uint32_t(1)); }); }), ({ const Value t132856[] = {Value(1024.0)}; construct(global(NM(510), SITE(90656)), t132856, uint32_t(1)); }), ({ const Value t132857[] = {Value(1024.0)}; construct(global(NM(1135), SITE(90657)), t132857, uint32_t(1)); })});
}
// cactus 54760
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61214 = c[0]; 
double a2_61215 = (0.3 + (0.2 * num(({ const Value t133307[] = {s2_61214, Value(1.0)}; call(G.hash_224, undefined, t133307, uint32_t(2)); })))); double b_61216 = (0.4 + (0.2 * num(({ const Value t133308[] = {s2_61214, Value(2.0)}; call(G.hash_224, undefined, t133308, uint32_t(2)); })))); double w_61217 = 0.045;
return listed({listed({Value((-w_61217)), Value(0.0)}), listed({Value((-w_61217)), Value(a2_61215)}), listed({Value((-0.2)), Value(a2_61215)}), listed({Value((-0.2)), Value((a2_61215 + 0.3))}), listed({Value((-0.13)), Value((a2_61215 + 0.3))}), listed({Value((-0.13)), Value((a2_61215 + 0.08))}), listed({Value((-w_61217)), Value((a2_61215 + 0.08))}), listed({Value((-w_61217)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_61217), Value(0.97)}), listed({Value(w_61217), Value((b_61216 + 0.08))}), listed({Value(0.14), Value((b_61216 + 0.08))}), listed({Value(0.14), Value((b_61216 + 0.24))}), listed({Value(0.21), Value((b_61216 + 0.24))}), listed({Value(0.21), Value(b_61216)}), listed({Value(w_61217), Value(b_61216)}), listed({Value(w_61217), Value(0.0)})});
}
// room2 60134
Value w9876(const Call& c) { (void)c;     Value K_61962 = c[0]; Value X_61963 = c[1]; Value wide4_61964 = c[2]; 
return ({ const Value t135222 = get(K_61962, NM(197), SITE(92105)); ({ const Value t135223[] = {Value(function(w9877, "", 1, {X_61963, wide4_61964}, 2))}; invoke(t135222, NM(55), SITE(92106), t135223, uint32_t(1)); }); });
}
// coaster 60366
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_62081 = c[0]; Value i_62082 = c[1]; 
const Value t135586 = K_62081; needObject(t135586); Value c2_62083 = get(t135586, NM(128), SITE(92323)); double d_62084 = (truthy(double(i32(num(get(i_62082, NM(106), SITE(92324)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_62085 = 90.0;
if ((({ Value t135587 = element(f9907(0.0, K_62081, i_62082, d_62084), 0.0); less(t135587, Value((num(get(get(K_62081, NM(82), SITE(92325)), NM(7), SITE(92326))) - 260.0)), 0); }) || ({ Value t135588 = element(f9907(0.0, K_62081, i_62082, d_62084), 0.0); less(t135588, add(get(K_62081, NM(300), SITE(92327)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_62090 = ({ const Value t135589[] = {K_62081, Value(160.0)}; call(G.matAt2_1783, undefined, t135589, uint32_t(2)); });
(void)({ const Value t135590 = c2_62083; invoke(t135590, NM(159), SITE(92328), nullptr, uint32_t(0)); });
{ double e_62095 = 0.0;
for (; (e_62095 <= n3_62085); (void)(e_62095 = (e_62095 + 3.0))) {
{
double u_62096 = (e_62095 / n3_62085); const Value t135592 = listOf(f9907(u_62096, K_62081, i_62082, d_62084)); Value x_62097 = element(t135592, 0.0); Value y_62098 = element(t135592, 1.0);
(void)({ const Value t135593 = c2_62083; ({ const Value t135594[] = {x_62097, y_62098}; invoke(t135593, NM(166), SITE(92329), t135594, uint32_t(2)); }); });
(void)({ const Value t135595 = c2_62083; ({ const Value t135596[] = {x_62097, ({ const Value t135597 = K_62081; ({ const Value t135598[] = {({ const Value t135599 = get(K_62081, NM(78), SITE(92330)); ({ const Value t135600[] = {f9905(u_62096, i_62082, d_62084), Value(f9904(u_62096))}; invoke(t135599, NM(53), SITE(92331), t135600, uint32_t(2)); }); }), Value(f9904(u_62096))}; invoke(t135597, NM(297), SITE(92332), t135598, uint32_t(2)); }); })}; invoke(t135595, NM(165), SITE(92333), t135596, uint32_t(2)); }); });
}
} }
(void)({ const Value t135602 = ({ const Value t135601[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_62090, undefined, t135601, uint32_t(1)); }); set(c2_62083, NM(158), t135602, SITE(92334)); t135602; });
(void)({ const double t135603 = 0.8; set(c2_62083, NM(162), Value(t135603), SITE(92335)); t135603; });
(void)({ const Value t135604 = c2_62083; invoke(t135604, NM(163), SITE(92336), nullptr, uint32_t(0)); });
for (Walk t135605(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t135605.next();) { const Value t135606 = listOf(t135605.now()); Value o_62099 = element(t135606, 0.0); Value w_62100 = element(t135606, 1.0); Value q2_62101 = element(t135606, 2.0);
{
(void)({ const Value t135607 = c2_62083; invoke(t135607, NM(159), SITE(92337), nullptr, uint32_t(0)); });
{ double e_62102 = 0.0;
for (; (e_62102 <= n3_62085); (e_62102 = (e_62102 + 1.0))) {
{
const Value t135609 = listOf(f9907((e_62102 / n3_62085), K_62081, i_62082, d_62084)); Value x_62103 = element(t135609, 0.0); Value y_62104 = element(t135609, 1.0);
(void)({ const Value t135610 = c2_62083; const Value t135611 = element(t135610, (truthy(e_62102) ? TX(102) : TX(103))); ({ const Value t135612[] = {x_62103, add(y_62104, o_62099)}; call(t135611, t135610, t135612, uint32_t(2)); }); });
}
} }
(void)({ const Value t135614 = ({ const Value t135613[] = {q2_62101}; call(mat5_62090, undefined, t135613, uint32_t(1)); }); set(c2_62083, NM(158), t135614, SITE(92338)); t135614; });
(void)({ const Value t135615 = w_62100; set(c2_62083, NM(162), t135615, SITE(92339)); t135615; });
(void)({ const Value t135616 = c2_62083; invoke(t135616, NM(163), SITE(92340), nullptr, uint32_t(0)); });
}
}
{
const Value t135623 = listOf(listed({({ const Value t135617 = K_62081; ({ const Value t135618[] = {f9905(0.0, i_62082, d_62084), Value(f9904(0.0))}; invoke(t135617, NM(296), SITE(92341), t135618, uint32_t(2)); }); }), ({ const Value t135619 = K_62081; ({ const Value t135620[] = {({ const Value t135621 = get(K_62081, NM(78), SITE(92342)); ({ const Value t135622[] = {f9905(0.0, i_62082, d_62084), Value(f9904(0.0))}; invoke(t135621, NM(53), SITE(92343), t135622, uint32_t(2)); }); }), Value(f9904(0.0))}; invoke(t135619, NM(297), SITE(92344), t135620, uint32_t(2)); }); })})); Value x_62105 = element(t135623, 0.0); Value y_62106 = element(t135623, 1.0); double m3_62107 = ({ Value t135625 = get(K_62081, NM(181), SITE(92345)); (num(t135625) / num(({ double t135624 = f9904(0.0); add(Value(t135624), get(K_62081, NM(285), SITE(92346))); }))); });
(void)({ Value t135627 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9908(t135627, ({ const Value t135626[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_62090, undefined, t135626, uint32_t(1)); }), c2_62083, x_62105, d_62084, m3_62107, y_62106, K_62081); });
(void)({ Value t135630 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9908(t135630, (less(get(K_62081, NM(332), SITE(92347)), Value(0.3), 1) ? ({ const Value t135628[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_62090, undefined, t135628, uint32_t(1)); }) : ({ const Value t135629[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_62090, undefined, t135629, uint32_t(1)); })), c2_62083, x_62105, d_62084, m3_62107, y_62106, K_62081); });
(void)({ Value t135632 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9908(t135632, ({ const Value t135631[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_62090, undefined, t135631, uint32_t(1)); }), c2_62083, x_62105, d_62084, m3_62107, y_62106, K_62081); });
(void)({ Value t135641 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9908(t135641, ({ const Value t135633 = K_62081; ({ const Value t135634[] = {({ const Value t135635 = K_62081; ({ const Value t135636[] = {({ const Value t135637 = get(K_62081, NM(171), SITE(92348)); ({ const Value t135638[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135637, NM(267), SITE(92349), t135638, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t135639 = get(K_62081, NM(171), SITE(92350)); ({ const Value t135640[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135639, NM(101), SITE(92351), t135640, uint32_t(4)); }); }))))}; invoke(t135635, NM(234), SITE(92352), t135636, uint32_t(3)); }); })}; invoke(t135633, NM(233), SITE(92353), t135634, uint32_t(1)); }); }), c2_62083, x_62105, d_62084, m3_62107, y_62106, K_62081); });
}
if (((less(get(K_62081, NM(102), SITE(92354)), Value(9.0), 1) && less(get(K_62081, NM(102), SITE(92355)), Value(18.5), 0)) && less(get(get(K_62081, NM(120), SITE(92356)), NM(103), SITE(92357)), Value(0.4), 0))) {
{ double e_62114 = 0.0;
for (; (e_62114 < 4.0); (e_62114 = (e_62114 + 1.0))) {
{
double u_62115 = (1.0 - Jmod(({ double t135644 = ({ double t135643 = (num(get(K_62081, NM(123), SITE(92358))) / 34.0); (t135643 + (e_62114 / 4.0)); }); (t135644 + (num(get(i_62082, NM(106), SITE(92359))) * 0.1)); }), 1.0)); const Value t135645 = listOf(f9907(u_62115, K_62081, i_62082, d_62084)); Value x_62116 = element(t135645, 0.0); Value y_62117 = element(t135645, 1.0); double m3_62118 = ({ Value t135647 = get(K_62081, NM(181), SITE(92360)); (num(t135647) / num(({ double t135646 = f9904(u_62115); add(Value(t135646), get(K_62081, NM(285), SITE(92361))); }))); });
(void)({ const Value t135649 = ({ const Value t135648[] = {G.RED8_1779}; call(mat5_62090, undefined, t135648, uint32_t(1)); }); set(c2_62083, NM(25), t135649, SITE(92362)); t135649; });
(void)({ const Value t135650 = c2_62083; ({ const Value t135651[] = {Value((num(x_62116) - (0.8 * m3_62118))), Value((num(y_62117) - (0.45 * m3_62118))), Value((1.6 * m3_62118)), Value((0.5 * m3_62118))}; invoke(t135650, NM(44), SITE(92363), t135651, uint32_t(4)); }); });
for (Walk t135652(listed({Value((-0.35)), Value(0.3)})); t135652.next();) { Value a2_62119 = t135652.now();
{
(void)({ const Value t135656 = ({ const Value t135653[] = {({ Value t135655 = G.SUITS__1797; element(t135655, Jmod(({ double t135654 = (e_62114 * 2.0); (t135654 + double(less(a2_62119, Value(0.0), 1))); }), 6.0)); })}; call(mat5_62090, undefined, t135653, uint32_t(1)); }); set(c2_62083, NM(25), t135656, SITE(92364)); t135656; });
(void)({ const Value t135657 = c2_62083; ({ const Value t135658[] = {Value((num(add(x_62116, Value((num(a2_62119) * m3_62118)))) - (0.2 * m3_62118))), Value((num(y_62117) - (1.2 * m3_62118))), Value((0.42 * m3_62118)), Value((0.8 * m3_62118))}; invoke(t135657, NM(44), SITE(92365), t135658, uint32_t(4)); }); });
(void)({ const Value t135659 = c2_62083; invoke(t135659, NM(159), SITE(92366), nullptr, uint32_t(0)); });
(void)({ const Value t135660 = c2_62083; ({ const Value t135661[] = {add(x_62116, Value((num(a2_62119) * m3_62118))), Value((num(y_62117) - (1.4 * m3_62118))), Value((0.2 * m3_62118)), Value(0.0), Value(G.TAU7_390)}; invoke(t135660, NM(175), SITE(92367), t135661, uint32_t(5)); }); });
(void)({ const Value t135663 = ({ const Value t135662[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_62090, undefined, t135662, uint32_t(1)); }); set(c2_62083, NM(25), t135663, SITE(92368)); t135663; });
(void)({ const Value t135664 = c2_62083; invoke(t135664, NM(161), SITE(92369), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// open2 60477
Value w9917(const Call& c) { (void)c;     Value e_62153 = c[0]; 
return Value((less(get(e_62153, NM(332), SITE(92452)), Value(0.25), 0) && less(get(e_62153, NM(203), SITE(92453)), Value(0.6), 0)));
}
// r 60590
Value f9945(double q2_62283, Value sd_62261, Box* g_62276, Value n3_62253) { Globals& G = *now_; 
return ({ const Value t136065[] = {sd_62261, Value((1710.0 + q2_62283)), g_62276->v, n3_62253}; call(G.hash_224, undefined, t136065, uint32_t(4)); });
}
// function 61107
Value w9995(const Call& c) { (void)c;     Value e_62441 = c[0]; 
return Value(less(get(e_62441, NM(332), SITE(92762)), Value(0.5), 1));
}
// r 61389
Value f10027(double a2_62609, double b_62610, double t_62605, double up6_62604) { 
return listed({Value(((0.5 + (a2_62609 * std::cos(t_62605))) - (b_62610 * std::sin(t_62605)))), Value(((up6_62604 + ((a2_62609 * std::sin(t_62605)) * 0.8)) + ((b_62610 * std::cos(t_62605)) * 0.8)))});
}
// function 62008
Value w10082(const Call& c) { (void)c;   const Value k_62830 = c.fn->held_()[0]; const Value dx_62828 = c.fn->held_()[1]; const Value n3_62832 = c.fn->held_()[2];  Value v_62833 = c[0]; Value i_62834 = c[1]; 
if (((equal(k_62830, TX(1891)) || (equal(k_62830, TX(6688)) && (Jmod(num(i_62834), 7.0) == 5.0))) || (((equal(k_62830, TX(1643)) || equal(k_62830, TX(1894))) || equal(k_62830, TX(1525))) && !truthy(double(i32(num(i_62834)) & i32(1.0)))))) {
(void)({ const double t137127 = num(({ const Value t137125 = add(v_62833, dx_62828); ({ const Value t137126[] = {Value(3.0)}; invoke(t137125, NM(174), SITE(93286), t137126, uint32_t(1)); }); })); put(n3_62832, i_62834, Value(t137127)); t137127; });
}
return undefined;
}
// people2 62666
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K_63057 = c[0]; Value i_63058 = c[1]; Value x_63059 = c[2]; Value z_63060 = c[3]; Value seed2_63061 = c[4]; Value t137452 = c[5]; if (t137452.undef()) t137452 = Value(object()); Value o_63062 = t137452; 
return ({ const Value t137453 = K_63057; ({ const Value t137454[] = {add(get(i_63058, NM(77), SITE(93441)), x_63059), z_63060, ({ Obj* t137455 = object(4); copyInto(t137455, ({ const Value t137456 = K_63057; ({ const Value t137457[] = {seed2_63061}; invoke(t137456, NM(353), SITE(93442), t137457, uint32_t(1)); }); })); t137455->put(NM(143), Value((less(({ const Value t137458[] = {seed2_63061, Value(4.0)}; call(G.hash_224, undefined, t137458, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t137455->put(NM(144), ({ Value t137459 = listed({TX(7398), TX(7399), TX(7400)}); element(t137459, Jmod(num(seed2_63061), 3.0)); })); copyInto(t137455, o_63062); Value{t137455}; })}; invoke(t137453, NM(125), SITE(93443), t137454, uint32_t(3)); }); });
}
// verse 63444
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_63572 = c[0]; Value q2_63573 = c[1]; Value T4_63574 = c[2]; 
Value l_63575 = ({ Value t139268 = G.VERSE_1933; element(t139268, ({ Value t139267 = get(q2_63573, NM(110), SITE(94618)); Jmod(num(t139267), num(lengthOf(G.VERSE_1933, SITE(94619)))); })); }); double dir_63576 = 1.0;
{ double j_63577 = 0.0;
for (; (j_63577 < 5.0); (j_63577 = (j_63577 + 1.0))) {
{
Value X_63578 = ({ Value t139270 = get(q2_63573, NM(77), SITE(94620)); add(t139270, Value(((dir_63576 * j_63577) * 17.0))); }); const Value t139273 = listOf(({ const Value t139271 = T4_63574; ({ const Value t139272[] = {X_63578}; invoke(t139271, NM(53), SITE(94621), t139272, uint32_t(1)); }); })); Value x_63579 = element(t139273, 0.0); Value y_63580 = element(t139273, 1.0); Value P14_63581 = ({ const Value t139274[] = {K_63572, x_63579, y_63580, get(T4_63574, NM(235), SITE(94622)), get(T4_63574, NM(239), SITE(94623))}; call(G.pen4_1889, undefined, t139274, uint32_t(5)); }); double w_63582 = Jmax(1.5, (num(lengthOf(element(l_63575, j_63577), SITE(94624))) * 0.22));
if ((less(x_63579, Value((num(get(get(K_63572, NM(82), SITE(94625)), NM(7), SITE(94626))) - 60.0)), 0) || less(x_63579, add(get(K_63572, NM(300), SITE(94627)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t139275[] = {K_63572, P14_63581, Value(0.0), Value(1.6)}; call(G.post_1932, undefined, t139275, uint32_t(4)); });
(void)({ const Value t139276 = P14_63581; ({ const Value t139277[] = {Value(((-w_63582) / 2.0)), Value(1.4), Value(w_63582), Value(0.56), ({ const Value t139278 = T4_63574; ({ const Value t139279[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t139278, NM(161), SITE(94628), t139279, uint32_t(1)); }); })}; invoke(t139276, NM(82), SITE(94629), t139277, uint32_t(5)); }); });
(void)({ const Value t139280 = P14_63581; ({ const Value t139281[] = {element(l_63575, j_63577), Value(0.0), Value(1.57), Value(0.36), ({ const Value t139282 = K_63572; ({ const Value t139283[] = {G.WHITE9_1882, Value((0.5 + (0.45 * num(get(get(K_63572, NM(171), SITE(94630)), NM(263), SITE(94631))))))}; invoke(t139282, NM(233), SITE(94632), t139283, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t139280, NM(37), SITE(94633), t139281, uint32_t(7)); }); });
}
} }
return undefined;
}
// mat5 63776
Value f10240(Value q2_63719, Value K_63707, Value T4_63710) { 
return ({ const Value t139686 = K_63707; ({ const Value t139687[] = {({ const Value t139688 = T4_63710; ({ const Value t139689[] = {q2_63719}; invoke(t139688, NM(630), SITE(94912), t139689, uint32_t(1)); }); })}; invoke(t139686, NM(233), SITE(94913), t139687, uint32_t(1)); }); });
}
// liner 65761
Value w10385(const Call& c) { (void)c;     Value P14_64258 = c[0]; Value a2_64259 = c[1]; Value b_64260 = c[2]; Value len2_64261 = c[3]; Value q2_64262 = c[4]; Value s2_64263 = c[5]; Value t140477 = c[6]; if (t140477.undef()) t140477 = Value(object()); Value o_64264 = t140477; 
double h4_64265 = (num(len2_64261) * 0.094); Value W8_64266 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_64267 = add(b_64260, Value((num(len2_64261) * 0.075)));
(void)({ const Value t140478 = P14_64258; ({ const Value t140479[] = {listed({listed({a2_64259, add(y_64267, Value((h4_64265 * 0.5)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.035))), add(y_64267, Value((h4_64265 * 0.12)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.11))), y_64267}), listed({add(a2_64259, Value((num(len2_64261) * 0.7))), y_64267}), listed({add(a2_64259, len2_64261), add(y_64267, Value((h4_64265 * 0.72)))}), listed({add(a2_64259, len2_64261), add(y_64267, Value((h4_64265 * 0.86)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.8))), add(y_64267, Value(h4_64265))}), listed({add(a2_64259, Value((num(len2_64261) * 0.1))), add(y_64267, Value(h4_64265))}), listed({add(a2_64259, Value((num(len2_64261) * 0.035))), add(y_64267, Value((h4_64265 * 0.8)))})}), W8_64266}; invoke(t140478, NM(245), SITE(95339), t140479, uint32_t(2)); }); });
(void)({ const Value t140480 = P14_64258; ({ const Value t140481[] = {listed({listed({add(a2_64259, Value((num(len2_64261) * 0.11))), y_64267}), listed({add(a2_64259, Value((num(len2_64261) * 0.7))), y_64267}), listed({add(a2_64259, len2_64261), add(y_64267, Value((h4_64265 * 0.72)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.7))), add(y_64267, Value((h4_64265 * 0.36)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.035))), add(y_64267, Value((h4_64265 * 0.36)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.035))), add(y_64267, Value((h4_64265 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t140480, NM(245), SITE(95340), t140481, uint32_t(3)); }); });
(void)({ const Value t140482 = P14_64258; ({ const Value t140483[] = {listed({listed({add(a2_64259, Value((num(len2_64261) * 0.83))), add(y_64267, Value((h4_64265 * 0.9)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.93))), add(y_64267, Value((h4_64265 * 2.75)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.99))), add(y_64267, Value((h4_64265 * 2.75)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.975))), add(y_64267, Value((h4_64265 * 0.85)))})}), q2_64262}; invoke(t140482, NM(245), SITE(95341), t140483, uint32_t(2)); }); });
(void)({ const Value t140484 = P14_64258; ({ const Value t140485[] = {listed({listed({add(a2_64259, Value((num(len2_64261) * 0.87))), add(y_64267, Value((h4_64265 * 0.8)))}), listed({add(a2_64259, Value((num(len2_64261) * 1.0))), add(y_64267, Value((h4_64265 * 1.05)))}), listed({add(a2_64259, Value((num(len2_64261) * 1.03))), add(y_64267, Value((h4_64265 * 1.0)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.95))), add(y_64267, Value((h4_64265 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t140484, NM(245), SITE(95342), t140485, uint32_t(2)); }); });
(void)({ const Value t140486 = P14_64258; ({ const Value t140487[] = {listed({listed({add(a2_64259, Value((num(len2_64261) * 0.36))), add(y_64267, Value((h4_64265 * 0.3)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.5))), Value((num(y_64267) - (h4_64265 * 0.1)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.62))), add(y_64267, Value((h4_64265 * 0.06)))}), listed({add(a2_64259, Value((num(len2_64261) * 0.56))), add(y_64267, Value((h4_64265 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140486, NM(245), SITE(95343), t140487, uint32_t(2)); }); });
(void)({ const Value t140488 = P14_64258; ({ const Value t140489[] = {add(a2_64259, Value((num(len2_64261) * 0.33))), Value((num(y_64267) - (h4_64265 * 0.52))), Value((num(len2_64261) * 0.085)), Value((h4_64265 * 0.46)), (truthy(get(o_64264, NM(3007), SITE(95344))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t140488, NM(82), SITE(95345), t140489, uint32_t(5)); }); });
(void)({ const Value t140490 = P14_64258; ({ const Value t140491[] = {add(a2_64259, Value((num(len2_64261) * 0.06))), add(y_64267, Value((h4_64265 * 0.55))), Value((num(len2_64261) * 0.78)), Value((h4_64265 * 0.16)), (truthy(get(o_64264, NM(3007), SITE(95346))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_64262), Value(false)}; invoke(t140490, NM(82), SITE(95347), t140491, uint32_t(6)); }); });
for (Walk t140492(listed({Value(0.1), Value(0.5)})); t140492.next();) { Value u_64268 = t140492.now();
{
(void)({ const Value t140493 = P14_64258; ({ const Value t140494[] = {listed({listed({listed({add(a2_64259, Value((num(len2_64261) * num(u_64268)))), y_64267}), listed({add(a2_64259, Value((num(len2_64261) * num(u_64268)))), add(b_64260, Value((num(len2_64261) * 0.02)))})})}), get(P14_64258, NM(239), SITE(95348)), Value(1.0)}; invoke(t140493, NM(246), SITE(95349), t140494, uint32_t(3)); }); });
(void)({ const Value t140495 = P14_64258; ({ const Value t140496[] = {add(a2_64259, Value((num(len2_64261) * num(u_64268)))), add(b_64260, Value((num(len2_64261) * 0.016))), Value((num(len2_64261) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t140495, NM(231), SITE(95350), t140496, uint32_t(5)); }); });
}
}
(void)({ s2_64263; undefined; });
return undefined;
}
// fossilhall 66943
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64983 = c[0]; Value i_64984 = c[1]; Value T4_64985 = c[2]; 
Value P14_64986 = ({ const Value t142574[] = {K_64983, T4_64985}; call(G.kit3_2039, undefined, t142574, uint32_t(2)); }); Value q2_64987 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t142575 = P14_64986; ({ const Value t142576[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_64987}; invoke(t142575, NM(82), SITE(96566), t142576, uint32_t(5)); }); });
(void)({ const Value t142577 = P14_64986; ({ const Value t142578[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142577, NM(82), SITE(96567), t142578, uint32_t(5)); }); });
(void)({ const Value t142579 = P14_64986; ({ const Value t142580[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t142581 = K_64983; ({ const Value t142582[] = {({ const Value t142583 = K_64983; ({ const Value t142584[] = {({ const Value t142585 = get(K_64983, NM(171), SITE(96568)); ({ const Value t142586[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t142585, NM(267), SITE(96569), t142586, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t142587 = get(K_64983, NM(171), SITE(96570)); ({ const Value t142588[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142587, NM(101), SITE(96571), t142588, uint32_t(4)); }); }))))}; invoke(t142583, NM(234), SITE(96572), t142584, uint32_t(3)); }); })}; invoke(t142581, NM(233), SITE(96573), t142582, uint32_t(1)); }); })}; invoke(t142579, NM(245), SITE(96574), t142580, uint32_t(2)); }); });
(void)({ const Value t142589 = P14_64986; ({ const Value t142590[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142589, NM(82), SITE(96575), t142590, uint32_t(5)); }); });
Value b_64988 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t142591 = P14_64986; ({ const Value t142592[] = {({ Arr* t142593 = array(4); t142593->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t142593->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t142593->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t142593, ({ const Value t142594 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142595[] = {Value(function(w10495, "", 1, {}, 2))}; invoke(t142594, NM(16), SITE(96576), t142595, uint32_t(1)); }); })); Value{t142593}; }), b_64988, Value(Jmax(1.4, (0.3 * num(get(P14_64986, NM(235), SITE(96577))))))}; invoke(t142591, NM(246), SITE(96578), t142592, uint32_t(3)); }); });
(void)({ const Value t142596 = P14_64986; ({ const Value t142597[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_64988, Value(false)}; invoke(t142596, NM(245), SITE(96579), t142597, uint32_t(3)); }); });
(void)({ const Value t142598 = P14_64986; ({ const Value t142599[] = {({ const Value t142600 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t142601[] = {Value(function(w10496, "", 1, {}, 2))}; invoke(t142600, NM(16), SITE(96580), t142601, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t142598, NM(246), SITE(96581), t142599, uint32_t(3)); }); });
(void)({ const Value t142602 = P14_64986; ({ const Value t142603[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_64984, NM(106), SITE(96582))}; invoke(t142602, NM(254), SITE(96583), t142603, uint32_t(9)); }); });
(void)({ const Value t142604 = P14_64986; ({ const Value t142605[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142604, NM(82), SITE(96584), t142605, uint32_t(5)); }); });
(void)({ const Value t142606 = P14_64986; ({ const Value t142607[] = {TX(7774), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t142606, NM(37), SITE(96585), t142607, uint32_t(5)); }); });
(void)({ const Value t142608 = P14_64986; ({ const Value t142609[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t142608, NM(246), SITE(96586), t142609, uint32_t(3)); }); });
(void)({ const Value t142610 = P14_64986; ({ const Value t142611[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t142610, NM(245), SITE(96587), t142611, uint32_t(2)); }); });
(void)({ const Value t142612 = K_64983; ({ const Value t142613[] = {made(SHAPE(434), {TX(7759), Value((num(get(i_64984, NM(77), SITE(96588))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7760), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64984, NM(108), SITE(96589))) - 1.0)), Value(function(w10497, "", 1, {K_64983, i_64984}, 2))}; invoke(t142612, NM(1473), SITE(96590), t142613, uint32_t(3)); }); });
(void)({ const Value t142614[] = {K_64983, i_64984, Value((num(get(i_64984, NM(108), SITE(96591))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1647), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1647), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1647), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1592), {Value((-1.0)), Value(2.0), TX(304)})})})}; call(G.people3_2045, undefined, t142614, uint32_t(4)); });
return undefined;
}
// function 66952
Value w10496(const Call& c) { (void)c;     Value a2_64990 = c[0]; 
return listed({listed({a2_64990, Value(0.0)}), listed({a2_64990, Value(7.0)})});
}
// car 67264
Value w10541(const Call& c) { (void)c;     Value P14_65229 = c[0]; Value a2_65230 = c[1]; Value len2_65231 = c[2]; Value q2_65232 = c[3]; Value t143167 = c[4]; if (t143167.undef()) t143167 = Value(1.45); Value top2_65233 = t143167; Value t143168 = c[5]; if (t143168.undef()) t143168 = Value(object()); Value o_65234 = t143168; 
(void)({ const Value t143169 = P14_65229; ({ const Value t143170[] = {listed({listed({Value((num(a2_65230) - (num(len2_65231) / 2.0))), Value(0.35)}), listed({Value((num(a2_65230) - (num(len2_65231) / 2.0))), Value(0.85)}), listed({Value(((num(a2_65230) - (num(len2_65231) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_65230) - (num(len2_65231) * 0.33))), Value(1.02)}), listed({Value((num(a2_65230) - (num(len2_65231) * 0.24))), top2_65233}), listed({add(a2_65230, Value((num(len2_65231) * num(({ const Value t143171 = get(o_65234, NM(151), SITE(96974)); truthy(t143171) ? t143171 : Value(0.16); }))))), top2_65233}), listed({add(a2_65230, Value((num(len2_65231) * num(add(({ const Value t143172 = get(o_65234, NM(151), SITE(96975)); truthy(t143172) ? t143172 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_65230, Value((num(len2_65231) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_65230, Value((num(len2_65231) / 2.0))), Value(0.7)}), listed({add(a2_65230, Value((num(len2_65231) / 2.0))), Value(0.35)})}), q2_65232}; invoke(t143169, NM(245), SITE(96976), t143170, uint32_t(2)); }); });
(void)({ const Value t143173 = P14_65229; ({ const Value t143174[] = {listed({listed({Value((num(a2_65230) - (num(len2_65231) * 0.3))), Value(1.02)}), listed({Value((num(a2_65230) - (num(len2_65231) * 0.225))), Value((num(top2_65233) - 0.1))}), listed({add(a2_65230, Value((num(len2_65231) * (num(({ const Value t143175 = get(o_65234, NM(151), SITE(96977)); truthy(t143175) ? t143175 : Value(0.16); })) - 0.01)))), Value((num(top2_65233) - 0.1))}), listed({add(a2_65230, Value((num(len2_65231) * num(add(({ const Value t143176 = get(o_65234, NM(151), SITE(96978)); truthy(t143176) ? t143176 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t143173, NM(245), SITE(96979), t143174, uint32_t(2)); }); });
for (Walk t143177(listed({Value((((-num(len2_65231)) / 2.0) + 0.85)), Value(((num(len2_65231) / 2.0) - 0.95))})); t143177.next();) { Value b_65235 = t143177.now();
{
(void)({ const Value t143178 = P14_65229; ({ const Value t143179[] = {add(a2_65230, b_65235), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143178, NM(231), SITE(96980), t143179, uint32_t(4)); }); });
(void)({ const Value t143180 = P14_65229; ({ const Value t143181[] = {add(a2_65230, b_65235), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t143180, NM(231), SITE(96981), t143181, uint32_t(5)); }); });
}
}
(void)({ const Value t143182 = P14_65229; ({ const Value t143183[] = {add(a2_65230, Value((num(len2_65231) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143182, NM(257), SITE(96982), t143183, uint32_t(4)); }); });
(void)({ const Value t143184 = P14_65229; ({ const Value t143185[] = {Value((num(a2_65230) - (num(len2_65231) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143184, NM(257), SITE(96983), t143185, uint32_t(4)); }); });
return undefined;
}
// weatherballoon 68031
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65679 = c[0]; Value q2_65680 = c[1]; Value T4_65681 = c[2]; 
Value P14_65682 = f126(K_65679, T4_65681, undefined); double u_65683 = Jmod((num(get(K_65679, NM(123), SITE(97670))) * 0.03), 1.0); double b_65684 = (3.0 + (60.0 * Jpow(num(({ const Value t144299[] = {Value(u_65683), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t144299, uint32_t(3)); })), 1.4))); double a2_65685 = (16.0 * num(({ const Value t144300[] = {Value(u_65683), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t144300, uint32_t(3)); }))); double r_65686 = 1.1;
if ((u_65683 < 0.97)) {
{
(void)({ const Value t144301 = P14_65682; ({ const Value t144302[] = {Value(a2_65685), Value((b_65684 + r_65686)), Value(r_65686), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t144301, NM(231), SITE(97671), t144302, uint32_t(4)); }); });
(void)({ const Value t144303 = P14_65682; ({ const Value t144304[] = {listed({listed({listed({Value(a2_65685), Value(b_65684)}), listed({Value((a2_65685 - 0.2)), Value((b_65684 - 2.2))})})}), get(P14_65682, NM(239), SITE(97672)), Value(0.7)}; invoke(t144303, NM(246), SITE(97673), t144304, uint32_t(3)); }); });
(void)({ const Value t144305 = P14_65682; ({ const Value t144306[] = {Value((a2_65685 - 0.4)), Value((b_65684 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144305, NM(82), SITE(97674), t144306, uint32_t(5)); }); });
}
}
(void)({ const Value t144307[] = {K_65679, q2_65680, Value((-5.0)), TX(1284), Value(5.4), TX(7756)}; call(G.lying2_2070, undefined, t144307, uint32_t(6)); });
(void)({ const Value t144308[] = {K_65679, q2_65680, Value((-1.4)), made(SHAPE(1284), {Value(1.0), ((u_65683 < 0.25) ? TX(959) : TX(61))})}; call(G.one4_2065, undefined, t144308, uint32_t(4)); });
(void)({ const Value t144309[] = {K_65679, q2_65680, Value(1.4), made(SHAPE(1284), {Value((-1.0)), TX(59)}), Value(1.0)}; call(G.one4_2065, undefined, t144309, uint32_t(5)); });
return undefined;
}
// wing3 68934
Value f10718(double a2_66283, double w_66284, double f3_66285, Value P14_66278, Value st4_66280, Value log_66279, Value i_66276, Value rf_66281) { 
(void)({ const Value t145934 = P14_66278; ({ const Value t145935[] = {Value(a2_66283), Value(0.0), Value(w_66284), Value(2.6), st4_66280}; invoke(t145934, NM(82), SITE(98665), t145935, uint32_t(5)); }); });
(void)({ const Value t145936 = P14_66278; ({ const Value t145937[] = {Value(a2_66283), Value(2.6), Value(w_66284), Value((3.0 * f3_66285)), log_66279}; invoke(t145936, NM(82), SITE(98666), t145937, uint32_t(5)); }); });
if (less(get(P14_66278, NM(235), SITE(98667)), Value(5.0), 1)) {
(void)({ const Value t145938 = P14_66278; ({ const Value t145939[] = {({ const Value t145940 = global(NM(154), SITE(98668)); ({ const Value t145941[] = {made(SHAPE(11), {Value((6.0 * f3_66285))}), Value(function(w10719, "", 2, {Value(a2_66283), Value(w_66284)}, 2))}; invoke(t145940, NM(100), SITE(98669), t145941, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t145938, NM(246), SITE(98670), t145939, uint32_t(3)); }); });
}
{ double e_66288 = 0.0;
for (; (e_66288 < f3_66285); (e_66288 = (e_66288 + 1.0))) {
(void)({ const Value t145943 = P14_66278; ({ const Value t145944[] = {Value((a2_66283 + 1.3)), Value((3.3 + (e_66288 * 3.0))), Value(std::floor(((w_66284 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t145945 = add(get(i_66276, NM(106), SITE(98671)), Value(a2_66283)); add(t145945, Value(e_66288)); }), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t145943, NM(254), SITE(98672), t145944, uint32_t(10)); }); });
} }
(void)({ const Value t145946 = P14_66278; ({ const Value t145947[] = {Value((a2_66283 + 1.3)), Value(0.6), Value(std::floor(((w_66284 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_66276, NM(106), SITE(98673)), Value(a2_66283)), Value(9.0)), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t145946, NM(254), SITE(98674), t145947, uint32_t(10)); }); });
(void)({ const Value t145948 = P14_66278; ({ const Value t145949[] = {listed({listed({Value((a2_66283 - 1.1)), Value(((2.6 + (3.0 * f3_66285)) - 0.4))}), listed({Value((a2_66283 + 1.6)), Value(((2.6 + (3.0 * f3_66285)) + 3.2))}), listed({Value(((a2_66283 + w_66284) - 1.6)), Value(((2.6 + (3.0 * f3_66285)) + 3.2))}), listed({Value(((a2_66283 + w_66284) + 1.1)), Value(((2.6 + (3.0 * f3_66285)) - 0.4))})}), ({ const Value t145950 = P14_66278; ({ const Value t145951[] = {rf_66281}; invoke(t145950, NM(249), SITE(98675), t145951, uint32_t(1)); }); })}; invoke(t145948, NM(245), SITE(98676), t145949, uint32_t(2)); }); });
for (Walk t145952(listed({Value(0.22), Value(0.78)})); t145952.next();) { Value e_66289 = t145952.now();
(void)({ const Value t145953 = P14_66278; ({ const Value t145954[] = {Value(((a2_66283 + (num(e_66289) * w_66284)) - 1.2)), Value(((2.6 + (3.0 * f3_66285)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_66279, rf_66281, Value(0.3)}; invoke(t145953, NM(253), SITE(98677), t145954, uint32_t(8)); }); });
}
return undefined;
}
// camel 69802
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66525 = c[0]; 
Value L3_66527 = Value(array()); Value W8_66528 = listed({({ const Value t146318[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2116, undefined, t146318, uint32_t(6)); })}); double n3_66529 = 5.0;
{ double i_66531 = 0.0;
for (; (i_66531 < n3_66529); (i_66531 = (i_66531 + 1.0))) {
{
double u_66532 = (((i_66531 / (n3_66529 - 1.0)) * 2.0) - 1.0); double x_66533 = (u_66532 * 0.56); double y_66534 = ((0.66 + (0.16 * (1.0 - (u_66532 * u_66532)))) + (0.06 * num(f10768((4.0 + i_66531), s2_66525))));
(void)({ const Value t146320 = W8_66528; ({ const Value t146321[] = {({ const Value t146322[] = {Value(0.05), Value(0.28), Value((x_66533 * 0.5)), Value((y_66534 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2116, undefined, t146322, uint32_t(6)); }), ({ const Value t146323[] = {Value((x_66533 * 0.5)), Value((y_66534 - 0.2)), Value(x_66533), Value(y_66534), Value(0.02), Value(0.008)}; call(G.stick2_2116, undefined, t146323, uint32_t(6)); })}; invoke(t146320, NM(2), SITE(98883), t146321, uint32_t(2)); }); });
(void)({ const Value t146324 = L3_66527; ({ const Value t146325[] = {({ const Value t146326[] = {Value(({ double t146327 = (num(s2_66525) * 9.0); (t146327 + i_66531); })), Value(x_66533), Value((y_66534 - 0.04)), Value((0.25 + (0.06 * num(f10768((20.0 + i_66531), s2_66525))))), Value((0.2 + (0.06 * num(f10768((30.0 + i_66531), s2_66525)))))}; call(G.cushion_2118, undefined, t146326, uint32_t(5)); })}; invoke(t146324, NM(2), SITE(98884), t146325, uint32_t(1)); }); });
}
} }
return ({ const Value t146328[] = {({ const Value t146329[] = {L3_66527, W8_66528}; call(G.many2_2115, undefined, t146329, uint32_t(2)); }), G.flat3_2120}; call(G.far3_2119, undefined, t146328, uint32_t(2)); });
}
// donkeycart 70513
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67035 = c[0]; Value q2_67036 = c[1]; Value T4_67037 = c[2]; 
double v_67038 = 1.5; double far7_67039 = 110.0; double u_67040 = Jmod(num(({ double t147180 = ((num(get(K_67035, NM(123), SITE(99309))) * v_67038) / far7_67039); add(Value(t147180), ({ const Value t147178 = T4_67037; ({ const Value t147179[] = {Value(1.0)}; invoke(t147178, NM(126), SITE(99310), t147179, uint32_t(1)); }); })); })), 2.0); double dir_67041 = ((u_67040 < 1.0) ? 1.0 : (-1.0)); double a2_67042 = (((u_67040 < 1.0) ? u_67040 : (2.0 - u_67040)) * far7_67039); double X_67043 = (num(add(get(q2_67036, NM(77), SITE(99311)), Value(a2_67042))) - (far7_67039 / 2.0)); Value P14_67044 = ({ const Value t147181[] = {K_67035, Value(X_67043), get(q2_67036, NM(108), SITE(99312)), get(T4_67037, NM(239), SITE(99313)), Value(dir_67041)}; call(G.spot_2152, undefined, t147181, uint32_t(5)); }); Value wood4_67045 = ({ const Value t147182 = T4_67037; ({ const Value t147183[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t147182, NM(161), SITE(99314), t147183, uint32_t(1)); }); });
(void)({ const Value t147184 = T4_67037; ({ const Value t147185[] = {({ const Value t147186 = P14_67044; ({ const Value t147187[] = {Value(0.0)}; invoke(t147186, NM(83), SITE(99315), t147187, uint32_t(1)); }); }), ({ const Value t147188 = P14_67044; ({ const Value t147189[] = {Value(0.0)}; invoke(t147188, NM(241), SITE(99316), t147189, uint32_t(1)); }); }), Value(1.6)}; invoke(t147184, NM(315), SITE(99317), t147185, uint32_t(3)); }); });
(void)({ const Value t147190 = K_67035; ({ const Value t147191[] = {TX(7959), Value((X_67043 + (dir_67041 * 2.7))), add(get(q2_67036, NM(108), SITE(99318)), Value(0.5)), made(SHAPE(1735), {Value(dir_67041), Value((a2_67042 + 0.6)), Value((num(get(K_67035, NM(123), SITE(99319))) * 2.0))})}; invoke(t147190, NM(944), SITE(99320), t147191, uint32_t(4)); }); });
(void)({ const Value t147192 = P14_67044; ({ const Value t147193[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_67045, Value(Jmax(1.4, (0.08 * num(get(P14_67044, NM(235), SITE(99321))))))}; invoke(t147192, NM(246), SITE(99322), t147193, uint32_t(3)); }); });
(void)({ const Value t147194 = P14_67044; ({ const Value t147195[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_67045}; invoke(t147194, NM(245), SITE(99323), t147195, uint32_t(2)); }); });
(void)({ const Value t147196 = P14_67044; ({ const Value t147197[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t147198 = K_67035; ({ const Value t147199[] = {G.BLACK9_2148, Value(0.25)}; invoke(t147198, NM(233), SITE(99324), t147199, uint32_t(2)); }); }), Value(0.7)}; invoke(t147196, NM(246), SITE(99325), t147197, uint32_t(3)); }); });
if (less(({ const Value t147200 = T4_67037; ({ const Value t147201[] = {Value(2.0)}; invoke(t147200, NM(126), SITE(99326), t147201, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_67047 = 0.0;
for (; (e_67047 < 3.0); (e_67047 = (e_67047 + 1.0))) {
(void)({ const Value t147203 = P14_67044; ({ const Value t147204[] = {listed({listed({Value(((-1.4) + (e_67047 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_67047 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_67047 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_67047 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_67047 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_67047 * 0.5))), Value(1.12)})}), ({ const Value t147205 = T4_67037; ({ const Value t147206[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147205, NM(161), SITE(99327), t147206, uint32_t(1)); }); })}; invoke(t147203, NM(245), SITE(99328), t147204, uint32_t(2)); }); });
} }
} else {
{ double e_67048 = 0.0;
for (; (e_67048 < 5.0); (e_67048 = (e_67048 + 1.0))) {
(void)({ const Value t147208 = P14_67044; ({ const Value t147209[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_67048 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_67048 * 0.08)))})})}), ({ const Value t147210 = T4_67037; ({ const Value t147211[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t147210, NM(161), SITE(99329), t147211, uint32_t(1)); }); }), Value(1.6)}; invoke(t147208, NM(246), SITE(99330), t147209, uint32_t(3)); }); });
} }
}
Value S37_67046 = ({ const Value t147212[] = {K_67035, Value((X_67043 + (dir_67041 * 0.7))), get(q2_67036, NM(108), SITE(99331)), get(T4_67037, NM(239), SITE(99332)), Value(dir_67041), ({ const Value t147213 = P14_67044; ({ const Value t147214[] = {Value(0.72)}; invoke(t147213, NM(241), SITE(99333), t147214, uint32_t(1)); }); })}; call(G.spot_2152, undefined, t147212, uint32_t(6)); });
(void)({ const Value t147215 = K_67035; ({ const Value t147216[] = {get(K_67035, NM(128), SITE(99334)), ({ const Value t147217 = S37_67046; ({ const Value t147218[] = {Value(0.0)}; invoke(t147217, NM(83), SITE(99335), t147218, uint32_t(1)); }); }), ({ const Value t147219 = S37_67046; ({ const Value t147220[] = {Value(0.0)}; invoke(t147219, NM(241), SITE(99336), t147220, uint32_t(1)); }); }), get(S37_67046, NM(235), SITE(99337)), ({ Obj* t147221 = object(5); copyInto(t147221, ({ const Value t147222 = K_67035; ({ const Value t147223[] = {get(q2_67036, NM(110), SITE(99338))}; invoke(t147222, NM(353), SITE(99339), t147223, uint32_t(1)); }); })); t147221->put(NM(114), Value(dir_67041)); t147221->put(NM(48), get(T4_67037, NM(239), SITE(99340))); t147221->put(NM(123), get(K_67035, NM(123), SITE(99341))); t147221->put(NM(113), TX(866)); Value{t147221}; })}; invoke(t147215, NM(1483), SITE(99342), t147216, uint32_t(5)); }); });
(void)({ const Value t147224 = P14_67044; ({ const Value t147225[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t147226 = T4_67037; ({ const Value t147227[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t147226, NM(161), SITE(99343), t147227, uint32_t(1)); }); }), Value(true)}; invoke(t147224, NM(231), SITE(99344), t147225, uint32_t(5)); }); });
(void)({ const Value t147228 = P14_67044; ({ const Value t147229[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t147230 = T4_67037; ({ const Value t147231[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147230, NM(161), SITE(99345), t147231, uint32_t(1)); }); })}; invoke(t147228, NM(231), SITE(99346), t147229, uint32_t(4)); }); });
(void)({ const Value t147232 = K_67035; ({ const Value t147233[] = {TX(7959), Value((X_67043 + (dir_67041 * 2.6))), Value((num(get(q2_67036, NM(108), SITE(99347))) - 0.5)), made(SHAPE(1736), {Value(dir_67041), Value(a2_67042), Value((num(get(K_67035, NM(123), SITE(99348))) * 2.2)), made(SHAPE(1179), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t147232, NM(944), SITE(99349), t147233, uint32_t(4)); }); });
if (less(({ const Value t147234 = T4_67037; ({ const Value t147235[] = {Value(3.0)}; invoke(t147234, NM(126), SITE(99350), t147235, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147236 = K_67035; ({ const Value t147237[] = {TX(513), Value((X_67043 - (dir_67041 * 3.0))), get(q2_67036, NM(108), SITE(99351)), made(SHAPE(399), {Value(dir_67041), Value((a2_67042 / 0.3)), TX(7960), Value((num(get(K_67035, NM(123), SITE(99352))) * 5.0))})}; invoke(t147236, NM(944), SITE(99353), t147237, uint32_t(4)); }); });
}
return undefined;
}
// pan 71076
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_67417 = c[0]; Value i_67418 = c[1]; Value T4_67419 = c[2]; 
const Value t148375 = K_67417; needObject(t148375); Value c2_67420 = get(t148375, NM(128), SITE(100093)); Value PX_67421 = get(t148375, NM(296), SITE(100094)); Value PY_67422 = get(t148375, NM(297), SITE(100095)); Value L3_67423 = get(t148375, NM(171), SITE(100096)); Value y_67424 = ({ const Value t148376 = get(K_67417, NM(78), SITE(100097)); ({ const Value t148377[] = {get(i_67418, NM(77), SITE(100098)), get(i_67418, NM(108), SITE(100099))}; invoke(t148376, NM(53), SITE(100100), t148377, uint32_t(2)); }); });
if (!truthy(({ const Value t148378[] = {K_67417, i_67418, Value((-240.0)), Value(240.0)}; call(G.wide2_2179, undefined, t148378, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148379 = c2_67420; invoke(t148379, NM(159), SITE(100101), nullptr, uint32_t(0)); });
{ double e_67425 = 0.0;
for (; (e_67425 <= 20.0); (e_67425 = (e_67425 + 1.0))) {
{
double a2_67426 = ({ double t148381 = (e_67425 / 20.0); (t148381 * G.TAU37_2145); });
(void)({ const Value t148382 = c2_67420; const Value t148383 = element(t148382, (truthy(e_67425) ? TX(102) : TX(103))); ({ const Value t148384[] = {({ const Value t148385[] = {add(get(i_67418, NM(77), SITE(100102)), Value((std::cos(a2_67426) * 230.0))), add(get(i_67418, NM(108), SITE(100103)), Value((std::sin(a2_67426) * 70.0)))}; call(PX_67421, undefined, t148385, uint32_t(2)); }), Value((num(({ const Value t148386[] = {Value((num(y_67424) - 0.5)), add(get(i_67418, NM(108), SITE(100104)), Value((std::sin(a2_67426) * 70.0)))}; call(PY_67422, undefined, t148386, uint32_t(2)); })) - 1.0))}; call(t148383, t148382, t148384, uint32_t(2)); }); });
}
} }
(void)({ const Value t148387 = c2_67420; invoke(t148387, NM(164), SITE(100105), nullptr, uint32_t(0)); });
(void)({ const Value t148394 = ({ const Value t148388 = K_67417; ({ const Value t148389[] = {({ const Value t148390 = K_67417; ({ const Value t148391[] = {get(i_67418, NM(108), SITE(100106)), ({ const Value t148392 = L3_67423; ({ const Value t148393[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t148392, NM(267), SITE(100107), t148393, uint32_t(1)); }); })}; invoke(t148390, NM(284), SITE(100108), t148391, uint32_t(2)); }); }), Value(0.92)}; invoke(t148388, NM(233), SITE(100109), t148389, uint32_t(2)); }); }); set(c2_67420, NM(25), t148394, SITE(100110)); t148394; });
(void)({ const Value t148395 = c2_67420; invoke(t148395, NM(161), SITE(100111), nullptr, uint32_t(0)); });
if (less(({ const Value t148396[] = {K_67417}; call(G.green_2188, undefined, t148396, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t148397[] = {K_67417, i_67418, Value((-120.0)), Value(110.0), Value((num(get(i_67418, NM(108), SITE(100112))) - 24.0)), add(get(i_67418, NM(108), SITE(100113)), Value(24.0)), Value((num(y_67424) - 0.4)), Value(0.8)}; call(G.flatWater_2184, undefined, t148397, uint32_t(8)); });
} else {
if ((less(get(get(K_67417, NM(120), SITE(100114)), NM(104), SITE(100115)), Value(27.0), 1) && less(get(L3_67423, NM(263), SITE(100116)), Value(0.5), 1))) {
{
(void)({ const Value t148400 = ({ const Value t148398 = K_67417; ({ const Value t148399[] = {get(L3_67423, NM(274), SITE(100117)), Value(0.5)}; invoke(t148398, NM(233), SITE(100118), t148399, uint32_t(2)); }); }); set(c2_67420, NM(25), t148400, SITE(100119)); t148400; });
{ double e_67427 = 0.0;
for (; (e_67427 < 6.0); (e_67427 = (e_67427 + 1.0))) {
(void)({ const Value t148402 = c2_67420; ({ const Value t148403[] = {({ const Value t148404[] = {Value(({ double t148407 = ({ double t148405 = (num(get(i_67418, NM(77), SITE(100120))) - 160.0); (t148405 + (e_67427 * 60.0)); }); (t148407 + (8.0 * std::sin(({ double t148406 = (num(get(K_67417, NM(123), SITE(100121))) * 0.4); (t148406 + e_67427); })))); })), get(i_67418, NM(108), SITE(100122))}; call(PX_67421, undefined, t148404, uint32_t(2)); }), ({ Value t148409 = add(({ const Value t148408[] = {y_67424, add(get(i_67418, NM(108), SITE(100123)), Value(40.0))}; call(PY_67422, undefined, t148408, uint32_t(2)); }), Value(1.0)); add(t148409, Value(double(i32(e_67427) & i32(1.0)))); }), Value((50.0 * num(get(T4_67419, NM(235), SITE(100124))))), Value(1.2)}; invoke(t148402, NM(44), SITE(100125), t148403, uint32_t(4)); }); });
} }
}
}
}
{ double j_67428 = 0.0;
for (; (j_67428 < 6.0); (j_67428 = (j_67428 + 1.0))) {
(void)({ const Value t148411 = K_67417; ({ const Value t148412[] = {((j_67428 < 4.0) ? TX(7948) : TX(7947)), Value(({ double t148413 = (num(get(i_67418, NM(77), SITE(100126))) - 40.0); (t148413 + (j_67428 * 15.0)); })), get(i_67418, NM(108), SITE(100127)), made(SHAPE(1726), {Value((truthy(double(i32(j_67428) & i32(1.0))) ? 1.0 : (-1.0))), get(K_67417, NM(123), SITE(100128))})}; invoke(t148411, NM(944), SITE(100129), t148412, uint32_t(4)); }); });
} }
return undefined;
}
// green 71600
Value w11018(const Call& c) { (void)c;     Value K_67757 = c[0]; 
return ({ const Value t149521 = ({ Value t149515; t149515 = ({ const Value t149516 = get(get(K_67757, NM(119), SITE(100883)), NM(78), SITE(100884)); const Value t149517 = get(t149516, NM(3015), SITE(100885)); if (t149517.none()) goto L149514; ({ const Value t149518[] = {Value(Jmod(num(({ Value t149520 = ({ const Value t149519 = get(get(K_67757, NM(119), SITE(100886)), NM(351), SITE(100887)); !t149519.none() ? t149519 : Value(0.0); }); add(t149520, Value((num(get(get(K_67757, NM(121), SITE(100888)), NM(122), SITE(100889))) / 24.0))); })), 365.0))}; call(t149517, t149516, t149518, uint32_t(1)); }); }); L149514: t149515; }); !t149521.none() ? t149521 : Value(0.5); });
}
// function 72113
Value w11042(const Call& c) { (void)c;   const Value K_67840 = c.fn->held_()[0]; const Value c2_67846 = c.fn->held_()[1]; const Value i_67841 = c.fn->held_()[2];  Value X_67859 = c[0]; Value z_67860 = c[1]; Value o_67861 = c[2]; 
return f11041(X_67859, z_67860, Value(function(w11043, "", 0, {K_67840, X_67859, z_67860, o_67861}, 2)), c2_67846, K_67840, i_67841);
}
// up6 72123
Value f11049(Value K2_67872, Value X_67873, Value z_67874, Value go4_67875) { 
const Value t149837 = K2_67872; needObject(t149837); Value c2_67876 = get(t149837, NM(128), SITE(101112)); double d_67877 = (less(z_67874, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149846 = ({ const Value t149838 = K2_67872; ({ const Value t149839[] = {({ const Value t149840 = get(K2_67872, NM(119), SITE(101113)); ({ const Value t149841[] = {X_67873}; invoke(t149840, NM(40), SITE(101114), t149841, uint32_t(1)); }); }), z_67874}; invoke(t149838, NM(297), SITE(101115), t149839, uint32_t(2)); }); }); (num(t149846) - num(({ const Value t149842 = K2_67872; ({ const Value t149843[] = {({ const Value t149844 = get(K2_67872, NM(78), SITE(101116)); ({ const Value t149845[] = {X_67873, z_67874}; invoke(t149844, NM(53), SITE(101117), t149845, uint32_t(2)); }); }), z_67874}; invoke(t149842, NM(297), SITE(101118), t149843, uint32_t(2)); }); }))); })));
if ((d_67877 > (-1.0))) {
return call(go4_67875, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t149847 = c2_67876; invoke(t149847, NM(31), SITE(101119), nullptr, uint32_t(0)); });
(void)({ const Value t149848 = c2_67876; ({ const Value t149849[] = {Value(0.0), Value(d_67877)}; invoke(t149848, NM(180), SITE(101120), t149849, uint32_t(2)); }); });
(void)call(go4_67875, undefined, nullptr, uint32_t(0));
(void)({ const Value t149850 = c2_67876; invoke(t149850, NM(38), SITE(101121), nullptr, uint32_t(0)); });
return undefined;
}
// function 72287
Value w11069(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67925 = c.fn->held_()[0];   
{ double e_67928 = 0.0;
for (; (e_67928 < 6.0); (e_67928 = (e_67928 + 1.0))) {
(void)({ double t149970 = ((-1.4) + (e_67928 * 0.56)); Value t149971 = ((Jmod(e_67928, 3.0) == 2.0) ? G.ONION_2209 : ((e_67928 == 4.0) ? G.GREEN_2211 : G.TOMATO_2208)); f2672(S37_67925, t149970, 0.68, 0.46, 0.32, t149971, 3.0, (e_67928 * 9.0)); });
} }
{ double e_67929 = 0.0;
for (; (e_67929 < 4.0); (e_67929 = (e_67929 + 1.0))) {
{
(void)({ double t149975 = ((-1.35) + (e_67929 * 0.72)); f2674(S37_67925, t149975, 0.0, 0.52, 0.36, ({ Value t149974 = G.PLASTIC_2200; element(t149974, Jmod(double(i32(num(({ double t149973 = e_67929; add(Value(t149973), get(S37_67925, NM(110), SITE(101177))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t149976 = ((-1.35) + (e_67929 * 0.72)); Value t149977 = (truthy(double(i32(e_67929) & i32(1.0))) ? G.TOMATO_2208 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2672(S37_67925, t149976, 0.35, 0.46, 0.18, t149977, 3.0, ((e_67929 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// tea 72467
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68013 = c[0]; 
const Value t150264 = S37_68013; needObject(t150264); Value P14_68014 = get(t150264, NM(630), SITE(101361)); Value mat5_68015 = get(t150264, NM(240), SITE(101362)); Value K_68016 = get(t150264, NM(986), SITE(101363));
(void)({ const Value t150265[] = {S37_68013, Value(0.0), Value(3.4), Value(2.15), ({ const Value t150266 = S37_68013; ({ const Value t150267[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150266, NM(917), SITE(101364), t150267, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t150265, uint32_t(5)); });
(void)({ const Value t150268[] = {S37_68013, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2206, undefined, t150268, uint32_t(4)); });
(void)({ const Value t150269 = P14_68014; ({ const Value t150270[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t150271[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_68015, undefined, t150271, uint32_t(1)); })}; invoke(t150269, NM(245), SITE(101365), t150270, uint32_t(2)); }); });
(void)({ const Value t150272 = S37_68013; ({ const Value t150273[] = {Value(function(w11098, "", 0, {P14_68014, S37_68013, K_68016}, 2))}; invoke(t150272, NM(1032), SITE(101366), t150273, uint32_t(1)); }); });
(void)f2677(S37_68013, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t150274 = S37_68013; ({ const Value t150275[] = {Value((-0.3)), Value(2.0)}; invoke(t150274, NM(1545), SITE(101367), t150275, uint32_t(2)); }); });
return undefined;
}
// behind4 72651
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_68089 = c[0]; 
return f2678(K_68089, made(SHAPE(1764), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11121, "kinds", 1, {}, 2)), G.draw2_2218}));
}
// text 72851
Value w11145(const Call& c) { (void)c;   const Value m3_68141 = c.fn->held_()[0]; const Value K_68138 = c.fn->held_()[1]; const Value c2_68144 = c.fn->held_()[2]; const Value X_68145 = c.fn->held_()[3]; const Value Y_68146 = c.fn->held_()[4]; const Value x_68139 = c.fn->held_()[5]; const Value dir_68143 = c.fn->held_()[6]; const Value y_68140 = c.fn->held_()[7];  Value t_68175 = c[0]; Value a2_68176 = c[1]; Value b_68177 = c[2]; Value h4_68178 = c[3]; Value col_68179 = c[4]; Value t150721 = c[5]; if (t150721.undef()) t150721 = TX(11); Value al_68180 = t150721; Value t150722 = c[6]; if (t150722.undef()) t150722 = Value(700.0); Value w_68181 = t150722; 
if (((num(h4_68178) * num(m3_68141)) < 3.4)) {
return undefined;
}
(void)({ const Value t150725 = ({ const Value t150723 = K_68138; ({ const Value t150724[] = {Value((num(h4_68178) * num(m3_68141))), w_68181}; invoke(t150723, NM(283), SITE(101631), t150724, uint32_t(2)); }); }); set(c2_68144, NM(24), t150725, SITE(101632)); t150725; });
(void)({ const Value t150726 = al_68180; set(c2_68144, NM(28), t150726, SITE(101633)); t150726; });
(void)({ const Value t150727 = col_68179; set(c2_68144, NM(25), t150727, SITE(101634)); t150727; });
(void)({ const Value t150728 = c2_68144; ({ const Value t150729[] = {t_68175, f11138(a2_68176, x_68139, m3_68141, dir_68143), Value(f11139(b_68177, y_68140, m3_68141))}; invoke(t150728, NM(29), SITE(101635), t150729, uint32_t(3)); }); });
(void)({ const Value t150730 = TX(12); set(c2_68144, NM(28), t150730, SITE(101636)); t150730; });
return undefined;
}
// factory 74419
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68908 = c[0]; Value i_68909 = c[1]; Value T4_68910 = c[2]; 
const Value t152709 = T4_68910; needObject(t152709); Value r_68911 = get(t152709, NM(126), SITE(102848)); Value P14_68912 = ({ const Value t152710[] = {K_68908, get(T4_68910, NM(83), SITE(102849)), add(get(T4_68910, NM(8), SITE(102850)), Value(1.0)), get(T4_68910, NM(235), SITE(102851)), get(T4_68910, NM(48), SITE(102852))}; call(G.pen5_2238, undefined, t152710, uint32_t(5)); }); Value q2_68913 = ({ const Value t152711 = T4_68910; ({ const Value t152712[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t152711, NM(240), SITE(102853), t152712, uint32_t(1)); }); }); const Value t152713 = K_68908; needObject(t152713); Value c2_68914 = get(t152713, NM(128), SITE(102854)); Value L3_68915 = get(t152713, NM(171), SITE(102855));
(void)({ const double t152714 = 0.9; set(c2_68914, NM(162), Value(t152714), SITE(102856)); t152714; });
(void)({ const Value t152715 = P14_68912; ({ const Value t152716[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_68913}; invoke(t152715, NM(82), SITE(102857), t152716, uint32_t(5)); }); });
Value l_68916 = Value(array());
{ double e_68917 = 0.0;
for (; (e_68917 < 12.0); (e_68917 = (e_68917 + 1.0))) {
(void)({ const Value t152718 = l_68916; ({ const Value t152719[] = {listed({Value(((-48.0) + (e_68917 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_68917 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_68917 * 8.0))), Value(8.0)})}; invoke(t152718, NM(2), SITE(102858), t152719, uint32_t(3)); }); });
} }
(void)({ const Value t152720 = P14_68912; ({ const Value t152721[] = {({ Arr* t152722 = array(2); spread(t152722, l_68916); t152722->push(listed({Value(48.0), Value(8.0)})); Value{t152722}; }), ({ const Value t152723 = T4_68910; ({ const Value t152724[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t152723, NM(240), SITE(102859), t152724, uint32_t(1)); }); })}; invoke(t152720, NM(245), SITE(102860), t152721, uint32_t(2)); }); });
{ double e_68918 = 0.0;
for (; (e_68918 < 14.0); (e_68918 = (e_68918 + 1.0))) {
(void)({ const Value t152726 = P14_68912; ({ const Value t152727[] = {Value(((-45.0) + (e_68918 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t152728[] = {K_68908, ({ const Value t152729[] = {Value(e_68918)}; call(r_68911, undefined, t152729, uint32_t(1)); })}; call(G.pane3_2237, undefined, t152728, uint32_t(2)); }), Value(false)}; invoke(t152726, NM(82), SITE(102861), t152727, uint32_t(6)); }); });
} }
(void)({ const Value t152730 = P14_68912; ({ const Value t152731[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t152732 = T4_68910; ({ const Value t152733[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t152732, NM(240), SITE(102862), t152733, uint32_t(1)); }); })}; invoke(t152730, NM(82), SITE(102863), t152731, uint32_t(5)); }); });
(void)({ const Value t152734 = P14_68912; ({ const Value t152735[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t152736 = T4_68910; ({ const Value t152737[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t152736, NM(240), SITE(102864), t152737, uint32_t(1)); }); })}; invoke(t152734, NM(82), SITE(102865), t152735, uint32_t(5)); }); });
(void)({ const Value t152738 = P14_68912; ({ const Value t152739[] = {TX(8037), Value(7.0), Value(9.3), Value(2.6), ({ const Value t152740 = K_68908; ({ const Value t152741[] = {G.WHITE12_2228, Value((0.5 + (0.5 * num(get(L3_68915, NM(203), SITE(102866))))))}; invoke(t152740, NM(233), SITE(102867), t152741, uint32_t(2)); }); })}; invoke(t152738, NM(37), SITE(102868), t152739, uint32_t(5)); }); });
if (less(get(L3_68915, NM(203), SITE(102869)), Value(0.01), 1)) {
(void)({ const Value t152742[] = {K_68908, P14_68912, ({ const Value t152743 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t152744[] = {Value(function(w11240, "", 1, {}, 2))}; invoke(t152743, NM(16), SITE(102870), t152744, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t152742, uint32_t(6)); });
}
return undefined;
}
// function 74491
Value w11245(const Call& c) { (void)c;   const Value h4_68959 = c.fn->held_()[0];  Value e_68962 = c[0]; 
return ({ const Value t152878[] = {({ const Value t152879 = h4_68959; ({ const Value t152880[] = {e_68962, add(e_68962, Value(2.0))}; invoke(t152879, NM(211), SITE(102945), t152880, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(102944)), undefined, t152878, uint32_t(2)); });
}
// barber 74994
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69342 = c[0]; Value q2_69343 = c[1]; Value T4_69344 = c[2]; 
Value P14_69345 = ({ const Value t153905[] = {K_69342, get(T4_69344, NM(7), SITE(103706)), get(T4_69344, NM(8), SITE(103707)), get(T4_69344, NM(235), SITE(103708)), get(T4_69344, NM(239), SITE(103709))}; call(G.pen5_2238, undefined, t153905, uint32_t(5)); }); Value f3_69346 = get(T4_69344, NM(161), SITE(103710));
(void)({ const Value t153906 = P14_69345; ({ const Value t153907[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t153908[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_69346, undefined, t153908, uint32_t(1)); })}; invoke(t153906, NM(82), SITE(103711), t153907, uint32_t(5)); }); });
(void)({ const Value t153909 = P14_69345; ({ const Value t153910[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t153911 = K_69342; ({ const Value t153912[] = {({ const Value t153913 = K_69342; ({ const Value t153914[] = {get(get(K_69342, NM(171), SITE(103712)), NM(274), SITE(103713)), G.WHITE12_2228, Value(0.3)}; invoke(t153913, NM(234), SITE(103714), t153914, uint32_t(3)); }); })}; invoke(t153911, NM(233), SITE(103715), t153912, uint32_t(1)); }); })}; invoke(t153909, NM(82), SITE(103716), t153910, uint32_t(5)); }); });
(void)({ const Value t153915[] = {K_69342, P14_69345, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t153916[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_69346, undefined, t153916, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t153915, uint32_t(6)); });
(void)({ const Value t153917 = P14_69345; ({ const Value t153918[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t153919[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_69346, undefined, t153919, uint32_t(1)); })}; invoke(t153917, NM(82), SITE(103717), t153918, uint32_t(5)); }); });
(void)({ const Value t153920 = K_69342; ({ const Value t153921[] = {get(q2_69343, NM(77), SITE(103718)), get(q2_69343, NM(108), SITE(103719)), ({ Obj* t153922 = object(4); copyInto(t153922, ({ const Value t153923 = K_69342; ({ const Value t153924[] = {get(q2_69343, NM(110), SITE(103720))}; invoke(t153923, NM(353), SITE(103721), t153924, uint32_t(1)); }); })); t153922->put(NM(113), TX(866)); t153922->put(NM(114), Value(1.0)); t153922->put(NM(130), TX(8072)); Value{t153922}; })}; invoke(t153920, NM(125), SITE(103722), t153921, uint32_t(3)); }); });
(void)({ const Value t153925 = K_69342; ({ const Value t153926[] = {Value((num(get(q2_69343, NM(77), SITE(103723))) - 0.62)), get(q2_69343, NM(108), SITE(103724)), ({ Obj* t153927 = object(3); copyInto(t153927, ({ const Value t153928 = K_69342; ({ const Value t153929[] = {add(get(q2_69343, NM(110), SITE(103725)), Value(1.0))}; invoke(t153928, NM(353), SITE(103726), t153929, uint32_t(1)); }); })); t153927->put(NM(113), TX(657)); t153927->put(NM(114), Value(1.0)); Value{t153927}; })}; invoke(t153925, NM(125), SITE(103727), t153926, uint32_t(3)); }); });
return undefined;
}
// mat5 75284
Value f11297(Value q2_69401, Value K_69389, Value T4_69392) { 
return ({ const Value t154134 = K_69389; ({ const Value t154135[] = {({ const Value t154136 = T4_69392; ({ const Value t154137[] = {q2_69401}; invoke(t154136, NM(630), SITE(103867), t154137, uint32_t(1)); }); })}; invoke(t154134, NM(233), SITE(103868), t154135, uint32_t(1)); }); });
}
Value w11297(const Call& c) { (void)c; const Value K_69389 = c.fn->held_()[0]; const Value T4_69392 = c.fn->held_()[1]; return Value(f11297(c[0], K_69389, T4_69392)); }
// islandferry 76204
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69639 = c[0]; Value i_69640 = c[1]; Value T4_69641 = c[2]; 
const Value t154740 = T4_69641; needObject(t154740); Value r_69642 = get(t154740, NM(126), SITE(104217)); const Value t154744 = listOf(({ const Value t154741[] = {({ Value t154743 = get(K_69639, NM(123), SITE(104218)); add(t154743, Value((400.0 * num(({ const Value t154742[] = {Value(2.0)}; call(r_69642, undefined, t154742, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2033, undefined, t154741, uint32_t(4)); })); Value u_69643 = element(t154744, 0.0); Value off3_69644 = element(t154744, 1.0); Value h4_69645 = element(t154744, 2.0); Value z_69646 = add(get(i_69640, NM(108), SITE(104219)), off3_69644); double m3_69647 = ({ Value t154745 = get(K_69639, NM(181), SITE(104220)); (num(t154745) / num(add(z_69646, get(K_69639, NM(285), SITE(104221))))); }); Value x_69648 = ({ const Value t154746 = K_69639; ({ const Value t154747[] = {add(get(i_69640, NM(77), SITE(104222)), u_69643), z_69646}; invoke(t154746, NM(296), SITE(104223), t154747, uint32_t(2)); }); }); Value y_69649 = ({ const Value t154748 = K_69639; ({ const Value t154749[] = {Value(0.0), z_69646}; invoke(t154748, NM(297), SITE(104224), t154749, uint32_t(2)); }); }); Value P14_69650 = ({ const Value t154750[] = {K_69639, x_69648, y_69649, Value(m3_69647), get(T4_69641, NM(48), SITE(104225)), ({ const Value t154751[] = {h4_69645, Value(0.28)}; call(G.broad_2035, undefined, t154751, uint32_t(2)); })}; call(G.pen5_2238, undefined, t154750, uint32_t(6)); }); const Value t154752 = K_69639; needObject(t154752); Value c2_69651 = get(t154752, NM(128), SITE(104226)); Value L3_69652 = get(t154752, NM(171), SITE(104227));
if ((less(x_69648, Value((num(get(get(K_69639, NM(82), SITE(104228)), NM(7), SITE(104229))) - (30.0 * m3_69647))), 0) || less(x_69648, add(get(K_69639, NM(300), SITE(104230)), Value((30.0 * m3_69647))), 1))) {
return undefined;
}
(void)({ const Value t154753 = c2_69651; invoke(t154753, NM(31), SITE(104231), nullptr, uint32_t(0)); });
(void)({ const double t154754 = 0.9; set(c2_69651, NM(162), Value(t154754), SITE(104232)); t154754; });
(void)({ const Value t154755[] = {K_69639, x_69648, y_69649, Value((34.0 * m3_69647)), Value((2.6 * m3_69647)), Value(0.24)}; call(G.mirrorOf_2286, undefined, t154755, uint32_t(6)); });
(void)({ const Value t154756 = P14_69650; ({ const Value t154757[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t154758 = T4_69641; ({ const Value t154759[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t154758, NM(240), SITE(104233), t154759, uint32_t(1)); }); })}; invoke(t154756, NM(481), SITE(104234), t154757, uint32_t(2)); }); });
(void)({ const Value t154760 = P14_69650; ({ const Value t154761[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t154762 = T4_69641; ({ const Value t154763[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154762, NM(240), SITE(104235), t154763, uint32_t(1)); }); })}; invoke(t154760, NM(82), SITE(104236), t154761, uint32_t(5)); }); });
(void)({ const Value t154764 = P14_69650; ({ const Value t154765[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t154766 = T4_69641; ({ const Value t154767[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154766, NM(240), SITE(104237), t154767, uint32_t(1)); }); })}; invoke(t154764, NM(82), SITE(104238), t154765, uint32_t(5)); }); });
(void)({ const Value t154768 = P14_69650; ({ const Value t154769[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t154770 = T4_69641; ({ const Value t154771[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t154770, NM(240), SITE(104239), t154771, uint32_t(1)); }); })}; invoke(t154768, NM(245), SITE(104240), t154769, uint32_t(2)); }); });
(void)({ const Value t154772 = P14_69650; ({ const Value t154773[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t154774 = T4_69641; ({ const Value t154775[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t154774, NM(240), SITE(104241), t154775, uint32_t(1)); }); })}; invoke(t154772, NM(82), SITE(104242), t154773, uint32_t(5)); }); });
{ double e_69653 = 0.0;
for (; (e_69653 < 10.0); (e_69653 = (e_69653 + 1.0))) {
{
(void)({ const Value t154777 = P14_69650; ({ const Value t154778[] = {Value(((-14.0) + (e_69653 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t154779[] = {K_69639, ({ const Value t154780[] = {Value((20.0 + e_69653))}; call(r_69642, undefined, t154780, uint32_t(1)); })}; call(G.pane3_2237, undefined, t154779, uint32_t(2)); }), Value(false)}; invoke(t154777, NM(82), SITE(104243), t154778, uint32_t(6)); }); });
if ((e_69653 < 8.0)) {
(void)({ const Value t154781 = P14_69650; ({ const Value t154782[] = {Value(((-12.4) + (e_69653 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t154783[] = {K_69639, ({ const Value t154784[] = {Value((30.0 + e_69653))}; call(r_69642, undefined, t154784, uint32_t(1)); })}; call(G.pane3_2237, undefined, t154783, uint32_t(2)); }), Value(false)}; invoke(t154781, NM(82), SITE(104244), t154782, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t154785 = P14_69650; ({ const Value t154786[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t154787 = T4_69641; ({ const Value t154788[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t154787, NM(240), SITE(104245), t154788, uint32_t(1)); }); })}; invoke(t154785, NM(82), SITE(104246), t154786, uint32_t(5)); }); });
(void)({ const Value t154789 = P14_69650; ({ const Value t154790[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69641, NM(48), SITE(104247)), Value(0.9)}; invoke(t154789, NM(246), SITE(104248), t154790, uint32_t(3)); }); });
{ double e_69654 = 0.0;
for (; (e_69654 < 4.0); (e_69654 = (e_69654 + 1.0))) {
{
Value v_69655 = ({ Value t154792 = get(K_69639, NM(123), SITE(104249)); f58(t154792, 0.16, e_69654, Value(4.0), undefined); });
(void)({ Value t154799 = ({ const Value t154793 = P14_69650; ({ const Value t154794[] = {Value(((-7.0) - (num(v_69655) * 9.0)))}; invoke(t154793, NM(83), SITE(104250), t154794, uint32_t(1)); }); }); Value t154800 = ({ const Value t154795 = P14_69650; ({ const Value t154796[] = {Value((10.6 + (num(v_69655) * 3.0)))}; invoke(t154795, NM(241), SITE(104251), t154796, uint32_t(1)); }); }); double t154801 = ((0.5 + (1.8 * num(v_69655))) * m3_69647); Value t154802 = ({ const Value t154797 = K_69639; ({ const Value t154798[] = {get(L3_69652, NM(274), SITE(104252)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t154797, NM(234), SITE(104253), t154798, uint32_t(3)); }); }); double t154803 = (0.4 * (1.0 - num(v_69655))); f66(c2_69651, t154799, t154800, t154801, t154802, Value(t154803), Value(e_69654)); });
}
} }
(void)({ const Value t154804 = P14_69650; ({ const Value t154805[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t154806 = K_69639; ({ const Value t154807[] = {({ const Value t154808 = K_69639; ({ const Value t154809[] = {get(L3_69652, NM(48), SITE(104254)), G.WHITE13_2305, Value((0.4 * num(get(L3_69652, NM(263), SITE(104255)))))}; invoke(t154808, NM(234), SITE(104256), t154809, uint32_t(3)); }); }), Value(0.5)}; invoke(t154806, NM(233), SITE(104257), t154807, uint32_t(2)); }); }), Value(1.0)}; invoke(t154804, NM(246), SITE(104258), t154805, uint32_t(3)); }); });
if (less(get(L3_69652, NM(203), SITE(104259)), Value(0.01), 1)) {
{
(void)({ const Value t154810[] = {K_69639, P14_69650, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t154810, uint32_t(6)); });
}
}
(void)({ const Value t154811 = c2_69651; invoke(t154811, NM(38), SITE(104260), nullptr, uint32_t(0)); });
return undefined;
}
// S8 77123
Value w11415(const Call& c) { (void)c;     Value w_70329 = c[0]; Value d_70330 = c[1]; Value h4_70331 = c[2]; Value at14_70332 = c[3]; Value m3_70333 = restArgs(c, 4); 
return made(SHAPE(1782), {listed({w_70329, d_70330, h4_70331}), at14_70332, m3_70333});
}
// dunes 78652
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value X_71198 = c[0]; Value z_71199 = c[1]; Value base10_71200 = c[2]; Value k_71201 = c[3]; Value sd_71202 = c[4]; 
if (less(z_71199, Value(60.0), 0)) {
return base10_71200;
}
Value n3_71203 = ({ const Value t159221[] = {sd_71202, k_71201, X_71198, z_71199}; call(G.roll2_2390, undefined, t159221, uint32_t(4)); }); double W8_71204 = 410.0; double u_71205 = (({ double t159226 = ({ double t159224 = ({ double t159222 = (num(z_71199) * 0.86); (t159222 + (num(X_71198) * 0.62)); }); (t159224 + (60.0 * num(({ const Value t159223[] = {sd_71202, Value(612.0), Value((num(X_71198) / 900.0))}; call(G.noise_225, undefined, t159223, uint32_t(3)); })))); }); (t159226 + (46.0 * num(({ const Value t159225[] = {sd_71202, Value(613.0), Value((num(z_71199) / 700.0))}; call(G.noise_225, undefined, t159225, uint32_t(3)); })))); }) / W8_71204); double a2_71206 = (1.0 - std::fabs((((u_71205 - std::floor(u_71205)) * 2.0) - 1.0))); double tall2_71207 = (14.0 + (7.0 * num(({ const Value t159227[] = {sd_71202, Value(614.0), Value(((std::floor(u_71205) * 3.7) + (num(X_71198) / 5200.0)))}; call(G.noise_225, undefined, t159227, uint32_t(3)); })))); double far7_71208 = (less(z_71199, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159232 = (num(add(base10_71200, Value(({ double t159231 = ({ double t159230 = ((tall2_71207 * far7_71208) * num(({ const Value t159228[] = {z_71199, Value(60.0), Value(130.0)}; call(G.ease_223, undefined, t159228, uint32_t(3)); }))); (t159230 * num(({ const Value t159229[] = {Value(a2_71206), Value(0.16), Value(1.0)}; call(G.ease_223, undefined, t159229, uint32_t(3)); }))); }); (t159231 * (0.84 + (0.22 * num(n3_71203)))); })))) - 2.0); (t159232 + (less(z_71199, Value(9000.0), 1) ? (30.0 * num(n3_71203)) : 0.0)); }));
}
// function 80148
Value w11641(const Call& c) { (void)c;   const double x_71430 = num(c.fn->held_()[0]);  Value __71431 = c[0]; Value k_71432 = c[1]; 
return listed({listed({Value(((x_71430 - 0.5) + (num(k_71432) * 0.2))), Value(0.0)}), listed({Value(((x_71430 - 0.28) + (num(k_71432) * 0.11))), Value(0.7)})});
}
// wat 80344
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_71534 = c[0]; Value i_71535 = c[1]; Value T4_71536 = c[2]; 
Value P14_71537 = ({ const Value t159969[] = {K_71534, T4_71536, i_71535}; call(G.P03_2433, undefined, t159969, uint32_t(3)); }); Value mat5_71538 = ({ const Value t159970[] = {K_71534}; call(G.near6_2235, undefined, t159970, uint32_t(1)); }); const Value t159971 = K_71534; needObject(t159971); Value L3_71539 = get(t159971, NM(171), SITE(107291)); Value gold_71540 = ({ const Value t159972[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71538, undefined, t159972, uint32_t(1)); }); Value red_71541 = ({ const Value t159973[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71538, undefined, t159973, uint32_t(1)); }); Value rim4_71542 = ({ const Value t159974[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_71538, undefined, t159974, uint32_t(1)); }); Value w_71543 = ({ const Value t159975[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71538, undefined, t159975, uint32_t(1)); });
(void)({ const Value t159976 = P14_71537; ({ const Value t159977[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t159978[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71538, undefined, t159978, uint32_t(1)); })}; invoke(t159976, NM(82), SITE(107292), t159977, uint32_t(5)); }); });
(void)({ const Value t159979 = P14_71537; ({ const Value t159980[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71543}; invoke(t159979, NM(82), SITE(107293), t159980, uint32_t(5)); }); });
(void)({ const Value t159981 = P14_71537; ({ const Value t159982[] = {({ const Value t159985 = ({ const Value t159983 = global(NM(154), SITE(107294)); ({ const Value t159984[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11670, "", 2, {}, 2))}; invoke(t159983, NM(100), SITE(107295), t159984, uint32_t(2)); }); }); ({ const Value t159986[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t159985, NM(386), SITE(107296), t159986, uint32_t(1)); }); }), gold_71540, Value(1.4)}; invoke(t159981, NM(246), SITE(107297), t159982, uint32_t(3)); }); });
(void)({ const Value t159987 = P14_71537; ({ const Value t159988[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71543}; invoke(t159987, NM(82), SITE(107298), t159988, uint32_t(5)); }); });
{ double e_71547 = 0.0;
for (; (e_71547 < 8.0); (e_71547 = (e_71547 + 1.0))) {
{
double x_71548 = ((-13.8) + (e_71547 * 3.94));
(void)({ const Value t159990 = P14_71537; ({ const Value t159991[] = {Value((x_71548 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71540}; invoke(t159990, NM(82), SITE(107299), t159991, uint32_t(5)); }); });
(void)({ const Value t159992 = P14_71537; ({ const Value t159993[] = {listed({listed({Value((x_71548 - 0.7)), Value(8.9)}), listed({Value(x_71548), Value(7.7)}), listed({Value((x_71548 + 0.7)), Value(8.9)})}), gold_71540, Value(false)}; invoke(t159992, NM(245), SITE(107300), t159993, uint32_t(3)); }); });
}
} }
for (Walk t159994(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t159994.next();) { Value x_71549 = t159994.now();
{
(void)({ const Value t159995 = P14_71537; ({ const Value t159996[] = {Value((num(x_71549) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t159997[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71538, undefined, t159997, uint32_t(1)); })}; invoke(t159995, NM(82), SITE(107301), t159996, uint32_t(5)); }); });
(void)({ const Value t159998 = P14_71537; ({ const Value t159999[] = {listed({listed({Value((num(x_71549) - 0.95)), Value(6.6)}), listed({x_71549, Value(8.2)}), listed({add(x_71549, Value(0.95)), Value(6.6)})}), gold_71540}; invoke(t159998, NM(245), SITE(107302), t159999, uint32_t(2)); }); });
}
}
(void)({ const Value t160000 = P14_71537; ({ const Value t160001[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160002 = K_71534; ({ const Value t160003[] = {({ const Value t160004 = K_71534; ({ const Value t160005[] = {({ const Value t160006 = L3_71539; ({ const Value t160007[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160006, NM(267), SITE(107303), t160007, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_71539, NM(203), SITE(107304)))))}; invoke(t160004, NM(234), SITE(107305), t160005, uint32_t(3)); }); })}; invoke(t160002, NM(233), SITE(107306), t160003, uint32_t(1)); }); })}; invoke(t160000, NM(82), SITE(107307), t160001, uint32_t(5)); }); });
(void)({ const Value t160008 = P14_71537; ({ const Value t160009[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71540}; invoke(t160008, NM(245), SITE(107308), t160009, uint32_t(2)); }); });

(void)f11671(17.6, 8.6, 3.0, 0.55, P14_71537, red_71541, rim4_71542, T4_71536, gold_71540);
(void)f11671(14.0, 11.0, 3.2, 0.5, P14_71537, red_71541, rim4_71542, T4_71536, gold_71540);
(void)({ const Value t160010 = P14_71537; ({ const Value t160011[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71540}; invoke(t160010, NM(245), SITE(107309), t160011, uint32_t(2)); }); });
(void)({ const Value t160012 = P14_71537; ({ const Value t160013[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71541}; invoke(t160012, NM(245), SITE(107310), t160013, uint32_t(2)); }); });
(void)({ const Value t160014 = P14_71537; ({ const Value t160015[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71540, Value(false)}; invoke(t160014, NM(245), SITE(107311), t160015, uint32_t(3)); }); });
for (Walk t160016(listed({Value((-1.0)), Value(1.0)})); t160016.next();) { Value d_71555 = t160016.now();
(void)({ const Value t160017 = P14_71537; ({ const Value t160018[] = {listed({listed({Value((num(d_71555) * 7.4)), Value(11.4)}), listed({Value((num(d_71555) * 8.8)), Value(11.6), Value((num(d_71555) * 9.1)), Value(13.6)})}), null, gold_71540, Value(Jmax(1.4, (0.24 * num(get(T4_71536, NM(235), SITE(107312))))))}; invoke(t160017, NM(481), SITE(107313), t160018, uint32_t(4)); }); });
}
(void)({ const Value t160019 = P14_71537; ({ const Value t160020[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71540}; invoke(t160019, NM(245), SITE(107314), t160020, uint32_t(2)); }); });
if (less(get(L3_71539, NM(203), SITE(107315)), Value(0.02), 1)) {
{
(void)({ const Value t160021[] = {K_71534, ({ const Value t160022 = P14_71537; ({ const Value t160023[] = {Value(0.0)}; invoke(t160022, NM(83), SITE(107316), t160023, uint32_t(1)); }); }), ({ const Value t160024 = P14_71537; ({ const Value t160025[] = {Value(9.0)}; invoke(t160024, NM(241), SITE(107317), t160025, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71536, NM(235), SITE(107318))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_71539, NM(203), SITE(107319)))))}; call(G.glow2_2239, undefined, t160021, uint32_t(6)); });
(void)({ const Value t160026[] = {K_71534, P14_71537, ({ const Value t160027 = global(NM(154), SITE(107320)); ({ const Value t160028[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11672, "", 2, {}, 2))}; invoke(t160027, NM(100), SITE(107321), t160028, uint32_t(2)); }); }), G.WARM11_2197, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t160026, uint32_t(6)); });
}
}
for (Walk t160029(listed({Value((-1.0)), Value(1.0)})); t160029.next();) { Value d_71558 = t160029.now();
{
(void)({ const Value t160030 = P14_71537; ({ const Value t160031[] = {listed({listed({listed({Value((num(d_71558) * 19.0)), Value(0.0)}), listed({Value((num(d_71558) * 19.0)), Value(8.0)})})}), gold_71540, Value(1.6)}; invoke(t160030, NM(246), SITE(107322), t160031, uint32_t(3)); }); });
(void)({ const Value t160032 = P14_71537; ({ const Value t160033[] = {listed({listed({Value((num(d_71558) * 19.0)), Value(8.0)}), listed({Value(((num(d_71558) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71534, NM(123), SITE(107323))) * 2.6)))))}), listed({Value(((num(d_71558) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71558) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71558) * 19.0)), Value(5.6)})}), ({ const Value t160034[] = {(less(d_71558, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71538, undefined, t160034, uint32_t(1)); })}; invoke(t160032, NM(245), SITE(107324), t160033, uint32_t(2)); }); });
}
}
if ((less(get(K_71534, NM(102), SITE(107325)), Value(5.5), 1) && less(get(K_71534, NM(102), SITE(107326)), Value(18.5), 0))) {
{ double e_71559 = 0.0;
for (; (e_71559 < 4.0); (e_71559 = (e_71559 + 1.0))) {
(void)({ const Value t160036 = K_71534; ({ const Value t160037[] = {Value(({ double t160038 = (num(get(i_71535, NM(77), SITE(107327))) - 6.0); (t160038 + (e_71559 * 3.4)); })), Value((num(get(i_71535, NM(108), SITE(107328))) - 1.2)), ({ Obj* t160039 = object(3); copyInto(t160039, ({ const Value t160040 = K_71534; ({ const Value t160041[] = {Value(double(i32(num(({ Value t160042 = get(i_71535, NM(106), SITE(107329)); add(t160042, Value(e_71559)); }))) & i32(4095.0)))}; invoke(t160040, NM(353), SITE(107330), t160041, uint32_t(1)); }); })); copyInto(t160039, ((e_71559 < 3.0) ? made(SHAPE(1802), {TX(8047), TX(8047), TX(7791)}) : Value(object()))); t160039->put(NM(114), Value((truthy(double(i32(e_71559) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160039}; })}; invoke(t160036, NM(125), SITE(107331), t160037, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 81283
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71709 = c.fn->held_()[0];  Value K_71710 = c[0]; Value i_71711 = c[1]; Value T4_71712 = c[2]; 
if ((({ Value t160251 = ({ const Value t160245 = get(K_71710, NM(78), SITE(107415)); ({ const Value t160246[] = {Value((num(get(i_71711, NM(77), SITE(107416))) - 14.0)), get(i_71711, NM(108), SITE(107417))}; invoke(t160245, NM(53), SITE(107418), t160246, uint32_t(2)); }); }); Value t160252 = ({ const Value t160247 = get(K_71710, NM(78), SITE(107419)); ({ const Value t160248[] = {get(i_71711, NM(77), SITE(107420)), get(i_71711, NM(108), SITE(107421))}; invoke(t160247, NM(53), SITE(107422), t160248, uint32_t(2)); }); }); Jmin(Jmin(num(t160251), num(t160252)), num(({ const Value t160249 = get(K_71710, NM(78), SITE(107423)); ({ const Value t160250[] = {add(get(i_71711, NM(77), SITE(107424)), Value(14.0)), get(i_71711, NM(108), SITE(107425))}; invoke(t160249, NM(53), SITE(107426), t160250, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160253 = f3_71709; ({ const Value t160254[] = {get(G.asia_2462, NM(1359), SITE(107427)), K_71710, i_71711, T4_71712}; invoke(t160253, NM(226), SITE(107428), t160254, uint32_t(4)); }); });
}
return undefined;
}
// function 81526
Value w11766(const Call& c) { (void)c;   const Value k_71870 = c.fn->held_()[0];  Value q2_71871 = c[0]; 
return Value((truthy(element(q2_71871, k_71870)) ? 1.0 : 0.0));
}
// Y 81946
Value w11776(const Call& c) { (void)c;   const Value y_71945 = c.fn->held_()[0];   
return y_71945;
}
// bridgefishers 82987
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_72705 = c[0]; Value q2_72706 = c[1]; Value T4_72707 = c[2]; 
{ double j_72708 = 0.0;
for (; (j_72708 < 3.0); (j_72708 = (j_72708 + 1.0))) {
{
double a2_72709 = ((-3.0) + (j_72708 * 3.0)); Value P14_72710 = ({ const Value t163146[] = {K_72705, T4_72707}; call(G.small6_2477, undefined, t163146, uint32_t(2)); });
(void)({ const Value t163147 = K_72705; ({ const Value t163148[] = {add(get(q2_72706, NM(77), SITE(109144)), Value(a2_72709)), get(q2_72706, NM(108), SITE(109145)), ({ Obj* t163149 = object(4); copyInto(t163149, ({ const Value t163150 = K_72705; ({ const Value t163151[] = {({ Value t163152 = get(q2_72706, NM(110), SITE(109146)); add(t163152, Value(j_72708)); })}; invoke(t163150, NM(353), SITE(109147), t163151, uint32_t(1)); }); })); t163149->put(NM(143), Value((truthy(double(i32(j_72708) & i32(1.0))) ? 2.0 : 1.0))); t163149->put(NM(144), TX(8000)); t163149->put(NM(113), ((j_72708 == 1.0) ? TX(866) : TX(61))); Value{t163149}; })}; invoke(t163147, NM(125), SITE(109148), t163148, uint32_t(3)); }); });
double Y_72711 = ((j_72708 == 1.0) ? (-0.4) : 0.0); Value tip2_72712 = listed({({ const Value t163153 = P14_72710; ({ const Value t163154[] = {Value((a2_72709 + 1.5))}; invoke(t163153, NM(83), SITE(109149), t163154, uint32_t(1)); }); }), ({ const Value t163155 = P14_72710; ({ const Value t163156[] = {Value((2.9 + Y_72711))}; invoke(t163155, NM(241), SITE(109150), t163156, uint32_t(1)); }); })}); Value far7_72713 = listed({({ const Value t163157 = K_72705; ({ const Value t163158[] = {add(add(get(q2_72706, NM(77), SITE(109151)), Value(a2_72709)), Value(3.4)), Value(104.0)}; invoke(t163157, NM(296), SITE(109152), t163158, uint32_t(2)); }); }), ({ const Value t163159 = K_72705; ({ const Value t163160[] = {Value(0.0), Value(104.0)}; invoke(t163159, NM(297), SITE(109153), t163160, uint32_t(2)); }); })});
(void)({ const Value t163161 = P14_72710; ({ const Value t163162[] = {listed({listed({listed({Value((a2_72709 + 0.22)), Value((1.0 + Y_72711))}), listed({Value((a2_72709 + 1.5)), Value((2.9 + Y_72711))})})}), ({ const Value t163163 = K_72705; ({ const Value t163164[] = {get(K_72705, NM(48), SITE(109154)), Value(0.8)}; invoke(t163163, NM(233), SITE(109155), t163164, uint32_t(2)); }); }), Value(0.9)}; invoke(t163161, NM(246), SITE(109156), t163162, uint32_t(3)); }); });
(void)({ Value t163168 = get(K_72705, NM(128), SITE(109159)); ({ const Value t163167 = ({ const Value t163165 = K_72705; ({ const Value t163166[] = {get(K_72705, NM(48), SITE(109157)), Value(0.45)}; invoke(t163165, NM(233), SITE(109158), t163166, uint32_t(2)); }); }); set(t163168, NM(158), t163167, SITE(109160)); t163167; }); });
(void)({ const double t163169 = 0.6; set(get(K_72705, NM(128), SITE(109161)), NM(162), Value(t163169), SITE(109162)); t163169; });
(void)({ const Value t163170 = get(K_72705, NM(128), SITE(109163)); invoke(t163170, NM(159), SITE(109164), nullptr, uint32_t(0)); });
(void)({ const Value t163171 = get(K_72705, NM(128), SITE(109165)); ({ Arr* t163172 = array(1); spread(t163172, tip2_72712); const Value t163172r = invoke(t163171, NM(166), SITE(109166), t163172->a, uint32_t(t163172->n)); keep(t163172); t163172r; }); });
(void)({ const Value t163173 = get(K_72705, NM(128), SITE(109167)); ({ Arr* t163174 = array(3); t163174->push(({ Value t163176 = element(tip2_72712, 0.0); add(t163176, Value((({ Value t163175 = element(far7_72713, 0.0); (num(t163175) - num(element(tip2_72712, 0.0))); }) * 0.7))); })); t163174->push(element(tip2_72712, 1.0)); spread(t163174, far7_72713); const Value t163174r = invoke(t163173, NM(212), SITE(109168), t163174->a, uint32_t(t163174->n)); keep(t163174); t163174r; }); });
(void)({ const Value t163177 = get(K_72705, NM(128), SITE(109169)); invoke(t163177, NM(163), SITE(109170), nullptr, uint32_t(0)); });
(void)({ const Value t163178 = P14_72710; ({ const Value t163179[] = {Value((a2_72709 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t163180 = T4_72707; ({ const Value t163181[] = {({ Value t163183 = G.SHADE_2472; element(t163183, Jmod(num(({ double t163182 = j_72708; add(Value(t163182), get(q2_72706, NM(110), SITE(109171))); })), 6.0)); })}; invoke(t163180, NM(161), SITE(109172), t163181, uint32_t(1)); }); })}; invoke(t163178, NM(82), SITE(109173), t163179, uint32_t(5)); }); });
}
} }
return undefined;
}
// armadillo 83239
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value K_72909 = c[0]; Value q2_72910 = c[1]; Value T4_72911 = c[2]; 
const Value t163779 = listOf(({ const Value t163775[] = {({ Value t163778 = get(K_72909, NM(123), SITE(109570)); add(t163778, Value((num(({ const Value t163776 = T4_72911; ({ const Value t163777[] = {Value(2.0)}; invoke(t163776, NM(126), SITE(109571), t163777, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2509, undefined, t163775, uint32_t(3)); })); Value at14_72912 = element(t163779, 0.0); Value dir_72913 = element(t163779, 1.0); Value P14_72914 = ({ const Value t163780[] = {K_72909, ({ Value t163781 = get(T4_72911, NM(7), SITE(109572)); add(t163781, Value((num(at14_72912) * num(get(T4_72911, NM(235), SITE(109573)))))); }), get(T4_72911, NM(8), SITE(109574)), get(T4_72911, NM(235), SITE(109575)), get(T4_72911, NM(239), SITE(109576)), dir_72913}; call(G.pen5_2238, undefined, t163780, uint32_t(6)); });
Value g_72915 = ({ const Value t163782 = T4_72911; ({ const Value t163783[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t163782, NM(161), SITE(109577), t163783, uint32_t(1)); }); }); double s2_72916 = (0.05 * std::sin((num(get(K_72909, NM(123), SITE(109578))) * 7.0)));
for (Walk t163784(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t163784.next();) { const Value t163785 = listOf(t163784.now()); Value a2_72917 = element(t163785, 0.0); Value e_72918 = element(t163785, 1.0);
(void)({ const Value t163786 = P14_72914; ({ const Value t163787[] = {listed({listed({listed({a2_72917, Value(0.12)}), listed({add(a2_72917, Value((s2_72916 * num(e_72918)))), Value(0.01)})})}), g_72915, Value(Jmax(1.2, (0.05 * num(get(T4_72911, NM(235), SITE(109579))))))}; invoke(t163786, NM(246), SITE(109580), t163787, uint32_t(3)); }); });
}
(void)({ const Value t163788 = P14_72914; ({ const Value t163789[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72915, Value(Jmax(1.0, (0.035 * num(get(T4_72911, NM(235), SITE(109581))))))}; invoke(t163788, NM(246), SITE(109582), t163789, uint32_t(3)); }); });
(void)({ const Value t163790 = P14_72914; ({ const Value t163791[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72915}; invoke(t163790, NM(245), SITE(109583), t163791, uint32_t(2)); }); });
(void)({ const Value t163792 = P14_72914; ({ const Value t163793[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72915}; invoke(t163792, NM(481), SITE(109584), t163793, uint32_t(2)); }); });
(void)({ const Value t163794 = P14_72914; ({ const Value t163795[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t163796 = K_72909; ({ const Value t163797[] = {G.BLACK14_2467, Value(0.4)}; invoke(t163796, NM(233), SITE(109585), t163797, uint32_t(2)); }); }), Value(0.8)}; invoke(t163794, NM(246), SITE(109586), t163795, uint32_t(3)); }); });
return undefined;
}
// room 83545
Value w11913(const Call& c) { (void)c;      
return made(SHAPE(1778), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(643)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// glass 83731
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value K_73057 = c[0]; Value h4_73058 = c[1]; 
return ({ const Value t164220 = K_73057; ({ const Value t164221[] = {({ const Value t164222 = K_73057; ({ const Value t164223[] = {({ const Value t164224 = get(K_73057, NM(171), SITE(109900)); ({ const Value t164225[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164224, NM(267), SITE(109901), t164225, uint32_t(1)); }); }), G.WARM16_2533, Value(({ double t164226 = (0.75 * num(get(get(K_73057, NM(171), SITE(109902)), NM(203), SITE(109903)))); (t164226 * (less(h4_73058, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164222, NM(234), SITE(109904), t164223, uint32_t(3)); }); })}; invoke(t164220, NM(233), SITE(109905), t164221, uint32_t(1)); }); });
}
// lagoon 83790
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value X_73127 = c[0]; Value z_73128 = c[1]; Value base10_73129 = c[2]; Value k_73130 = c[3]; Value sd_73131 = c[4]; 
Value n3_73132 = ({ const Value t164339[] = {sd_73131, k_73130, X_73127, z_73128}; call(G.roll3_2551, undefined, t164339, uint32_t(4)); }); double end_73133 = (72.0 + (16.0 * num(({ const Value t164340[] = {sd_73131, Value(1627.0), Value((num(X_73127) / 420.0))}; call(G.noise_225, undefined, t164340, uint32_t(3)); }))));
if (less(z_73128, Value((end_73133 + 16.0)), 0)) {
return ({ const Value t164341[] = {({ Value t164344 = ({ const Value t164342[] = {Value((num(base10_73129) - 0.6)), Value(Jmax(1.4, (num(base10_73129) - 3.0))), ({ const Value t164343[] = {z_73128, Value(40.0), Value(60.0)}; call(G.ease_223, undefined, t164343, uint32_t(3)); })}; call(G.mix3_221, undefined, t164342, uint32_t(3)); }); add(t164344, Value((0.2 * num(n3_73132)))); }), Value((-5.0)), ({ const Value t164345[] = {z_73128, Value((end_73133 - 6.0)), Value((end_73133 + 16.0))}; call(G.ease_223, undefined, t164345, uint32_t(3)); })}; call(G.mix3_221, undefined, t164341, uint32_t(3)); });
}
if (less(z_73128, Value(640.0), 0)) {
return Value(((less(z_73128, Value(200.0), 1) && less(({ const Value t164346[] = {sd_73131, add(k_73130, Value(220.0)), Value((num(X_73127) / ((num(z_73128) * 0.5) + 60.0)))}; call(G.noise_225, undefined, t164346, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_73132))) : (-8.0)));
}
return Value(({ double t164347 = (2.2 + (0.0006 * num(z_73128))); (t164347 + (0.5 * num(n3_73132))); }));
}
// pool3 83808
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73150 = c[0]; Value i_73151 = c[1]; 
return (less(({ const Value t164368[] = {sd_73150, Value(1446.0), i_73151}; call(G.hash_224, undefined, t164368, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164366 = ({ Value t164365 = add(i_73151, Value(0.4)); add(t164365, Value((0.2 * num(({ const Value t164364[] = {sd_73150, Value(1447.0), i_73151}; call(G.hash_224, undefined, t164364, uint32_t(3)); }))))); }); (num(t164366) * G.POOL2_2563); })), Value((30.0 + (22.0 * num(({ const Value t164367[] = {sd_73150, Value(1448.0), i_73151}; call(G.hash_224, undefined, t164367, uint32_t(3)); })))))}));
}
// function 84627
Value w11980(const Call& c) { (void)c;     Value __73385 = c[0]; Value e_73386 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73386) * 0.09))), Value((0.5 + (num(e_73386) * 0.5)))}), listed({Value((19.7 - (num(e_73386) * 0.09))), Value((0.5 + (num(e_73386) * 0.5)))})});
}
// x 85637
double f12080(double u2_74113, double d_74108) { 
return (u2_74113 * d_74108);
}
// function 86137
Value w12132(const Call& c) { (void)c;   const double a2_74365 = num(c.fn->held_()[0]);  Value __74371 = c[0]; Value e_74372 = c[1]; 
return listed({listed({Value(((a2_74365 + 6.5) + (num(e_74372) * 6.5))), Value(4.0)}), listed({Value(((a2_74365 + 6.5) + (num(e_74372) * 6.5))), Value(31.0)})});
}
// place3 87130
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value g_74498 = c[0]; Value t_74499 = c[1]; 
double q2_74500 = (num(t_74499) - num(get(g_74498, NM(122), SITE(112113))));
return listed({({ Value t168286 = get(g_74498, NM(83), SITE(112114)); add(t168286, Value((num(get(g_74498, NM(7), SITE(112115))) * q2_74500))); }), Value(Jmax(0.0, ({ double t168287 = (num(get(g_74498, NM(8), SITE(112116))) * q2_74500); (t168287 - (((G.G7_2633 / 2.0) * q2_74500) * q2_74500)); })))});
}
// function 87443
Value w12224(const Call& c) { (void)c;     Value q2_74569 = c[0]; 
return Value(equal(get(q2_74569, NM(56), SITE(112197)), TX(156)));
}
// q 87563
Value w12247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74661 = c[0]; Value a2_74662 = c[1]; 
return ({ const Value t168527[] = {(truthy(get(self, NM(115), SITE(112305))) ? listed({Value(((num(element(v_74661, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_74661, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_74661, 2.0)) * 0.25) + 17.0))}) : v_74661), a2_74662}; call(G.css3_2678, undefined, t168527, uint32_t(2)); });
}
// basket 88618
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75326 = c[0]; 
(void)({ const Value t169980 = E2_75326; ({ const Value t169981[] = {TX(8487), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t169980, NM(448), SITE(113018), t169981, uint32_t(5)); }); });
if (less(get(E2_75326, NM(921), SITE(113019)), Value(0.25), 0)) {
return undefined;
}
double T4_75327 = 7.0; double u_75328 = Jmod(num(({ Value t169984 = get(E2_75326, NM(122), SITE(113020)); add(t169984, Value((3.0 * num(({ const Value t169982 = E2_75326; ({ const Value t169983[] = {Value(4.0)}; invoke(t169982, NM(126), SITE(113021), t169983, uint32_t(1)); }); }))))); })), T4_75327);
Value fly3_75329 = ({ const Value t169985[] = {Value(((u_75328 - 2.0) / 3.2))}; call(G.clamp4_220, undefined, t169985, uint32_t(1)); }); double up6_75330 = (((u_75328 > 2.0) && (u_75328 < 5.2)) ? ({ double t169986 = ((((G.G8_2699 / 2.0) * 3.2) * 3.2) * num(fly3_75329)); (t169986 * (1.0 - num(fly3_75329))); }) : 0.0); Value x_75331 = ((u_75328 < 2.0) ? ({ const Value t169987[] = {Value((-3.0)), Value(1.6), Value((u_75328 / 2.0))}; call(G.mix3_221, undefined, t169987, uint32_t(3)); }) : ((u_75328 < 5.2) ? ({ const Value t169988[] = {Value(1.6), Value(3.4), fly3_75329}; call(G.mix3_221, undefined, t169988, uint32_t(3)); }) : ({ const Value t169989[] = {Value(3.4), Value(1.4), Value(((u_75328 - 5.2) / 1.8))}; call(G.mix3_221, undefined, t169989, uint32_t(3)); })));
(void)({ const Value t169990 = E2_75326; ({ const Value t169991[] = {Value(1.0), x_75331, made(SHAPE(1851), {(truthy(up6_75330) ? TX(790) : ({ 0.0; undefined; })), Value(!truthy(up6_75330)), (truthy(up6_75330) ? ({ 0.0; undefined; }) : Value((num(get(E2_75326, NM(122), SITE(113022))) * 7.0))), Value(((u_75328 > 5.2) ? (-1.0) : 1.0)), TX(8488), TX(7402), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_75330)})}; invoke(t169990, NM(907), SITE(113023), t169991, uint32_t(3)); }); });
bool held5_75332 = (u_75328 < 3.6); Value bu_75333 = ({ const Value t169992[] = {Value(((u_75328 - 3.6) / 1.4))}; call(G.clamp4_220, undefined, t169992, uint32_t(1)); });
if (held5_75332) {
(void)({ const Value t169993[] = {E2_75326, add(x_75331, Value(0.2)), Value((truthy(up6_75330) ? (up6_75330 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_75326, NM(122), SITE(113024))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2725, undefined, t169993, uint32_t(5)); });
} else {
(void)({ const Value t169994[] = {E2_75326, Value((3.9 + (0.2 * num(bu_75333)))), Value((6.2 - ((6.0 * num(bu_75333)) * num(bu_75333)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2725, undefined, t169994, uint32_t(5)); });
}
(void)({ const Value t169995 = E2_75326; ({ const Value t169996[] = {Value(2.0), Value((-1.2)), made(SHAPE(1852), {TX(762), Value(1.0), TX(8489), TX(7834), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169995, NM(907), SITE(113025), t169996, uint32_t(3)); }); });
return undefined;
}
// tubesAt 88879
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75417 = c[0]; Value z_75418 = c[1]; Value time_75419 = c[2]; Value t170177 = c[3]; if (t170177.undef()) t170177 = Value(2.0); Value many4_75420 = t170177; 
Value a2_75421 = ({ const Value t170178 = Q2_75417; ({ const Value t170179[] = {z_75418}; invoke(t170178, NM(95), SITE(113157), t170179, uint32_t(1)); }); }); Value b_75422 = ({ const Value t170180 = Q2_75417; ({ const Value t170181[] = {z_75418}; invoke(t170180, NM(96), SITE(113158), t170181, uint32_t(1)); }); }); double T4_75423 = (num(add(Value(700.0), b_75422)) - num(a2_75421)); double n3_75424 = Jmax(1.0, Jround((T4_75423 / 1600.0))); Value l_75425 = Value(array());
{ double j_75426 = 0.0;
for (; less(Value(j_75426), many4_75420, 0); (j_75426 = (j_75426 + 1.0))) {
{ double i_75427 = 0.0;
for (; (i_75427 < n3_75424); (i_75427 = (i_75427 + 1.0))) {
{
double u_75428 = (num(({ const Value t170184[] = {({ Value t170186 = ({ Value t170185 = add(time_75419, Value((j_75426 * 23.0))); add(t170185, Value(Jmod(num(get(Q2_75417, NM(106), SITE(113159))), 40.0))); }); add(t170186, Value((((i_75427 * T4_75423) / n3_75424) / 34.0))); }), Value(34.0), Value(T4_75423)}; call(G.flow_2739, undefined, t170184, uint32_t(3)); })) - 300.0);
(void)({ const Value t170187 = l_75425; ({ const Value t170188[] = {made(SHAPE(1861), {(truthy(double(i32(j_75426) & i32(1.0))) ? Value((num(b_75422) - u_75428)) : add(a2_75421, Value(u_75428))), Value((truthy(double(i32(j_75426) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_75426)})}; invoke(t170187, NM(2), SITE(113160), t170188, uint32_t(1)); }); });
}
} }
} }
return l_75425;
}
// apply 90533
Value w12468(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2780;
}
// kindOf5 92204
Value w12554(const Call& c) { (void)c;     Value i_76025 = c[0]; 
return ({ const Value t171636 = get(i_76025, NM(479), SITE(114053)); truthy(t171636) ? t171636 : TX(205); });
}
// observatory 93228
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K_76431 = c[0]; Value i_76432 = c[1]; Value T4_76433 = c[2]; 
Value P14_76434 = ({ const Value t172813[] = {K_76431, i_76432, T4_76433}; call(G.begin2_2897, undefined, t172813, uint32_t(3)); }); Value mat5_76435 = ({ const Value t172814[] = {K_76431, T4_76433}; call(G.matOf_2914, undefined, t172814, uint32_t(2)); }); const Value t172815 = K_76431; needObject(t172815); Value L3_76436 = get(t172815, NM(171), SITE(114724)); Value c2_76437 = get(t172815, NM(128), SITE(114725)); double a2_76438 = (0.75 + (0.15 * std::sin(num(({ double t172816 = (num(get(K_76431, NM(123), SITE(114726))) * 0.02); add(Value(t172816), get(i_76432, NM(106), SITE(114727))); })))));
(void)({ const Value t172817 = P14_76434; ({ const Value t172818[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t172819[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76435, undefined, t172819, uint32_t(1)); })}; invoke(t172817, NM(82), SITE(114728), t172818, uint32_t(5)); }); });
(void)({ const Value t172820 = P14_76434; ({ const Value t172821[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t172822[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_76435, undefined, t172822, uint32_t(1)); })}; invoke(t172820, NM(481), SITE(114729), t172821, uint32_t(2)); }); });
(void)({ const Value t172823 = P14_76434; ({ const Value t172824[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t172825[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_76435, undefined, t172825, uint32_t(1)); })}; invoke(t172823, NM(245), SITE(114730), t172824, uint32_t(2)); }); });
double u_76439 = std::cos(a2_76438); double v_76440 = std::sin(a2_76438);
(void)({ const Value t172826 = P14_76434; ({ const Value t172827[] = {listed({f12625((-2.0), (-1.4), u_76439, v_76440), f12625(13.0, (-1.4), u_76439, v_76440), f12625(13.0, 1.4, u_76439, v_76440), f12625((-2.0), 1.4, u_76439, v_76440)}), ({ const Value t172828[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_76435, undefined, t172828, uint32_t(1)); })}; invoke(t172826, NM(245), SITE(114731), t172827, uint32_t(2)); }); });
(void)({ const Value t172829 = P14_76434; ({ const Value t172830[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t172831[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_76435, undefined, t172831, uint32_t(1)); })}; invoke(t172829, NM(82), SITE(114732), t172830, uint32_t(5)); }); });
{ double e_76444 = 0.0;
for (; (e_76444 < 5.0); (e_76444 = (e_76444 + 1.0))) {
{
(void)({ const Value t172835 = ({ const Value t172833[] = {K_76431, ({ const Value t172834[] = {get(i_76432, NM(106), SITE(114733)), Value(e_76444)}; call(G.hash_224, undefined, t172834, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2237, undefined, t172833, uint32_t(3)); }); set(c2_76437, NM(25), t172835, SITE(114734)); t172835; });
(void)({ const Value t172836 = c2_76437; ({ const Value t172837[] = {({ const Value t172838 = P14_76434; ({ const Value t172839[] = {Value(((-13.0) + (e_76444 * 5.4)))}; invoke(t172838, NM(83), SITE(114735), t172839, uint32_t(1)); }); }), ({ const Value t172840 = P14_76434; ({ const Value t172841[] = {Value(6.4)}; invoke(t172840, NM(241), SITE(114736), t172841, uint32_t(1)); }); }), Value((2.0 * num(get(P14_76434, NM(235), SITE(114737))))), Value((2.0 * num(get(P14_76434, NM(235), SITE(114738)))))}; invoke(t172836, NM(44), SITE(114739), t172837, uint32_t(4)); }); });
}
} }
(void)({ const Value t172842 = P14_76434; ({ const Value t172843[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t172842, NM(246), SITE(114740), t172843, uint32_t(3)); }); });
(void)({ Value t172846 = ({ const Value t172844[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76435, undefined, t172844, uint32_t(1)); }); f3351(K_76431, P14_76434, 40.0, Value(9.0), Value(5.0), Value(1.1), t172846, ({ const Value t172845[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_76435, undefined, t172845, uint32_t(1)); })); });
(void)({ L3_76436; undefined; });
return undefined;
}
// snow 93721
Value w12672(const Call& c) { (void)c;      
return Value(9000.0);
}
// bare 93957
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value d_76771 = c[0]; 
return Value(({ double t173536 = (1.0 - num(({ const Value t173534[] = {d_76771, Value(84.0), Value(108.0)}; call(G.ease_223, undefined, t173534, uint32_t(3)); }))); Jmax(t173536, num(({ const Value t173535[] = {d_76771, Value(340.0), Value(352.0)}; call(G.ease_223, undefined, t173535, uint32_t(3)); }))); }));
}
// treeOf 94299
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value k_77101 = c[0]; Value s2_77102 = c[1]; 
return ({ const Value t174109 = ({ Value t174107 = ({ const Value t174106 = ({ const Value t174104 = ({ Value t174099; t174099 = ({ const Value t174100 = G.POOL3_2996; if (t174100.none()) goto L174098; element(t174100, k_77101); }); L174098: t174099; }); truthy(t174104) ? t174104 : ({ Value t174102; t174102 = ({ const Value t174103 = element(G.HELD_2995, k_77101); if (t174103.none()) goto L174101; element(t174103, 0.0); }); L174101: t174102; }); }); truthy(t174106) ? t174106 : ({ const Value t174105[] = {Value(1.0), G.sugi_2978}; call(G.set6_2246, undefined, t174105, uint32_t(2)); }); }); element(t174107, Jmod(num(s2_77102), 6.0)); }); truthy(t174109) ? t174109 : element(({ const Value t174108[] = {Value(1.0), G.sugi_2978}; call(G.set6_2246, undefined, t174108, uint32_t(2)); }), 0.0); });
}
// crowd 96327
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value K_77515 = c[0]; Value X_77516 = c[1]; Value z_77517 = c[2]; Value n3_77518 = c[3]; Value seed2_77519 = c[4]; Value w_77520 = c[5]; Value t174783 = c[6]; if (t174783.undef()) t174783 = Value(object()); Value o_77521 = t174783; 
{ double j_77522 = 0.0;
for (; less(Value(j_77522), n3_77518, 0); (j_77522 = (j_77522 + 1.0))) {
(void)({ const Value t174785 = K_77515; ({ const Value t174786[] = {add(X_77516, Value(((num(({ const Value t174787[] = {seed2_77519, Value(j_77522)}; call(G.hash_224, undefined, t174787, uint32_t(2)); })) - 0.5) * num(w_77520)))), add(z_77517, Value((0.6 * (num(({ const Value t174788[] = {seed2_77519, Value(j_77522), Value(2.0)}; call(G.hash_224, undefined, t174788, uint32_t(3)); })) - 0.5)))), ({ Obj* t174789 = object(4); copyInto(t174789, ({ const Value t174790 = K_77515; ({ const Value t174791[] = {Value(({ double t174792 = (num(seed2_77519) * 7.0); (t174792 + j_77522); }))}; invoke(t174790, NM(353), SITE(115722), t174791, uint32_t(1)); }); })); t174789->put(NM(114), Value((less(({ const Value t174793[] = {seed2_77519, Value(j_77522), Value(3.0)}; call(G.hash_224, undefined, t174793, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t174789->put(NM(113), ({ Value t174796 = listed({TX(61), TX(59), TX(61), TX(866)}); element(t174796, double(i32(({ Value t174795 = ({ const Value t174794[] = {seed2_77519, Value(j_77522), Value(4.0)}; call(G.hash_224, undefined, t174794, uint32_t(3)); }); (num(t174795) * (truthy(get(o_77521, NM(766), SITE(115723))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t174789, o_77521); Value{t174789}; })}; invoke(t174785, NM(125), SITE(115724), t174786, uint32_t(3)); }); });
} }
return undefined;
}
// koiriver 97192
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_77734 = c[0]; Value i_77735 = c[1]; Value T4_77736 = c[2]; 
Value P14_77737 = ({ const Value t175350[] = {K_77734, T4_77736}; call(G.at6_3069, undefined, t175350, uint32_t(2)); }); Value f3_77738 = ({ const Value t175351[] = {K_77734}; call(G.near6_2235, undefined, t175351, uint32_t(1)); }); Value s2_77739 = get(i_77735, NM(106), SITE(116026));
(void)({ const Value t175352 = P14_77737; ({ const Value t175353[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t175354[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_77738, undefined, t175354, uint32_t(1)); })}; invoke(t175352, NM(245), SITE(116027), t175353, uint32_t(2)); }); });
(void)({ const Value t175355 = P14_77737; ({ const Value t175356[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t175357[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_77738, undefined, t175357, uint32_t(1)); }), Value(false)}; invoke(t175355, NM(82), SITE(116028), t175356, uint32_t(6)); }); });
{ double e_77741 = 0.0;
for (; (e_77741 < 13.0); (e_77741 = (e_77741 + 1.0))) {
(void)({ const Value t175359[] = {K_77734, P14_77737, Value(({ double t175362 = ((-64.0) + (e_77741 * 10.6)); (t175362 + (2.0 * num(({ const Value t175360 = T4_77736; ({ const Value t175361[] = {Value(e_77741)}; invoke(t175360, NM(126), SITE(116029), t175361, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t175363 = T4_77736; ({ const Value t175364[] = {Value((20.0 + e_77741))}; invoke(t175363, NM(126), SITE(116030), t175364, uint32_t(1)); }); }))))), TX(2313), ({ const Value t175365[] = {add(s2_77739, Value(e_77741)), Value(6.0)}; call(G.mod2_3016, undefined, t175365, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3003, undefined, t175359, uint32_t(8)); });
} }
Value d_77740 = ({ const Value t175366[] = {K_77734}; call(G.dayOf2_2950, undefined, t175366, uint32_t(1)); });
if (truthy(({ const Value t175367 = G.WHEN_2955; ({ const Value t175368[] = {d_77740}; invoke(t175367, NM(1654), SITE(116031), t175368, uint32_t(1)); }); }))) {
{
Value w_77742 = ({ const Value t175369[] = {Value((num(({ const Value t175370 = get(get(K_77734, NM(120), SITE(116032)), NM(273), SITE(116033)); truthy(t175370) ? t175370 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_220, undefined, t175369, uint32_t(3)); });
(void)({ const Value t175371 = P14_77737; ({ const Value t175372[] = {({ const Value t175373 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t175374[] = {Value(function(w12859, "", 1, {}, 2))}; invoke(t175373, NM(16), SITE(116034), t175374, uint32_t(1)); }); }), ({ const Value t175375[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_77738, undefined, t175375, uint32_t(1)); }), Value(1.6)}; invoke(t175371, NM(246), SITE(116035), t175372, uint32_t(3)); }); });
Value l_77743 = Value(array());
{ Box* q2_77745 = box(Value(0.0));
for (bool t175376 = false;; t175376 = true) { if (t175376) { q2_77745 = box(q2_77745->v); (q2_77745->v = Value((num(q2_77745->v) + 1.0)));
 } if (!less(q2_77745->v, Value(2.0), 0)) break;
{

(void)({ const Value t175377 = l_77743; ({ const Value t175378[] = {({ const Value t175379 = global(NM(154), SITE(116036)); ({ const Value t175380[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12861, "", 2, {Value(reinterpret_cast<uint64_t>(q2_77745), 0)}, 2))}; invoke(t175379, NM(100), SITE(116037), t175380, uint32_t(2)); }); })}; invoke(t175377, NM(2), SITE(116038), t175378, uint32_t(1)); }); });
{ double e_77750 = 0.0;
for (; (e_77750 < 17.0); (e_77750 = (e_77750 + 1.0))) {
{
double u_77751 = ((e_77750 + 0.5) / 17.0); double x_77752 = ((-66.0) + (132.0 * u_77751)); double y_77753 = f12860(u_77751, q2_77745); double Ln_77754 = 3.2; double a2_77755 = ({ double t175384 = ((-(1.0 - num(w_77742))) * 1.1); (t175384 + (0.16 * std::sin(num(({ double t175383 = ({ double t175382 = (num(get(K_77734, NM(123), SITE(116039))) * 2.0); (t175382 + (e_77750 * 1.7)); }); add(Value(t175383), q2_77745->v); }))))); });
double ex_77756 = (x_77752 + (std::cos(a2_77755) * Ln_77754)); double ey_77757 = ((y_77753 - 0.3) + (std::sin(a2_77755) * Ln_77754));
(void)({ const Value t175385 = P14_77737; ({ const Value t175386[] = {listed({listed({Value(x_77752), Value(y_77753)}), listed({({ const Value t175387[] = {Value(x_77752), Value(ex_77756), Value(0.6)}; call(G.mix3_221, undefined, t175387, uint32_t(3)); }), add(({ const Value t175388[] = {Value(y_77753), Value(ey_77757), Value(0.6)}; call(G.mix3_221, undefined, t175388, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_77756), Value((ey_77757 + 0.4))}), listed({({ const Value t175389[] = {Value(x_77752), Value(ex_77756), Value(0.94)}; call(G.mix3_221, undefined, t175389, uint32_t(3)); }), Value(ey_77757)}), listed({Value(ex_77756), Value((ey_77757 - 0.4))}), listed({({ const Value t175390[] = {Value(x_77752), Value(ex_77756), Value(0.6)}; call(G.mix3_221, undefined, t175390, uint32_t(3)); }), Value((num(({ const Value t175391[] = {Value(y_77753), Value(ey_77757), Value(0.6)}; call(G.mix3_221, undefined, t175391, uint32_t(3)); })) - 0.45))}), listed({Value(x_77752), Value((y_77753 - 0.7))})}), ({ const Value t175392[] = {({ Value t175394 = G.BAND_2949; element(t175394, Jmod(({ double t175393 = (e_77750 * 3.0); (t175393 + (num(q2_77745->v) * 2.0)); }), 8.0)); })}; call(f3_77738, undefined, t175392, uint32_t(1)); }), Value(less(get(P14_77737, NM(235), SITE(116040)), Value(4.0), 1))}; invoke(t175385, NM(245), SITE(116041), t175386, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t175395 = P14_77737; ({ const Value t175396[] = {l_77743, get(T4_77736, NM(48), SITE(116042)), Value(0.8)}; invoke(t175395, NM(246), SITE(116043), t175396, uint32_t(3)); }); });
}
}
if ((less(({ const Value t175397 = G.WHEN_2955; ({ const Value t175398[] = {d_77740}; invoke(t175397, NM(3053), SITE(116044), t175398, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_77734, NM(171), SITE(116045)), NM(263), SITE(116046)), Value(0.4), 1))) {
(void)({ const Value t175399[] = {K_77734, get(i_77735, NM(77), SITE(116047)), get(i_77735, NM(108), SITE(116048)), Value(6.0), s2_77739, Value(70.0), made(SHAPE(1904), {Value(1.0)})}; call(G.crowd_3071, undefined, t175399, uint32_t(7)); });
}
return undefined;
}
// function 97685
Value w12904(const Call& c) { (void)c;   const double w_78099 = num(c.fn->held_()[0]);  Value __78102 = c[0]; Value e_78103 = c[1]; 
return listed({listed({Value((((-w_78099) / 2.0) + ((num(e_78103) * w_78099) / 5.0))), Value(0.4)}), listed({Value((((-w_78099) / 2.0) + ((num(e_78103) * w_78099) / 5.0))), Value(3.8)})});
}
// foxes 97930
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value K_78283 = c[0]; Value P14_78284 = c[1]; Value x_78285 = c[2]; Value d_78286 = c[3]; 
for (Walk t176996(listed({Value((-1.0)), Value(1.0)})); t176996.next();) { Value e_78287 = t176996.now();
{
Value a2_78288 = add(x_78285, Value((num(e_78287) * 1.5))); Value f3_78289 = ({ const Value t176998 = ({ const Value t176997[] = {K_78283}; call(G.near6_2235, undefined, t176997, uint32_t(1)); }); ({ const Value t176999[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t176998, undefined, t176999, uint32_t(1)); }); });
(void)({ const Value t177000 = P14_78284; ({ const Value t177001[] = {Value((num(a2_78288) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t177003 = ({ const Value t177002[] = {K_78283}; call(G.near6_2235, undefined, t177002, uint32_t(1)); }); ({ const Value t177004[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t177003, undefined, t177004, uint32_t(1)); }); })}; invoke(t177000, NM(82), SITE(116858), t177001, uint32_t(5)); }); });
(void)({ const Value t177005 = P14_78284; ({ const Value t177006[] = {listed({listed({Value((num(a2_78288) - ((0.3 * num(e_78287)) * num(d_78286)))), Value(0.9)}), listed({Value((num(a2_78288) - ((0.5 * num(e_78287)) * num(d_78286)))), Value(1.5)}), listed({Value((num(a2_78288) - ((0.3 * num(e_78287)) * num(d_78286)))), Value(1.9)}), listed({Value((num(a2_78288) - ((0.16 * num(e_78287)) * num(d_78286)))), Value(1.5)}), listed({a2_78288, Value(1.7)}), listed({add(a2_78288, Value(((0.06 * num(e_78287)) * num(d_78286)))), Value(2.05)}), listed({add(a2_78288, Value(((0.14 * num(e_78287)) * num(d_78286)))), Value(1.94)}), listed({add(a2_78288, Value(((0.24 * num(e_78287)) * num(d_78286)))), Value(2.04)}), listed({add(a2_78288, Value(((0.4 * num(e_78287)) * num(d_78286)))), Value(1.76)}), listed({add(a2_78288, Value(((0.2 * num(e_78287)) * num(d_78286)))), Value(1.6)}), listed({add(a2_78288, Value(((0.24 * num(e_78287)) * num(d_78286)))), Value(0.9)})}), f3_78289}; invoke(t177005, NM(245), SITE(116859), t177006, uint32_t(2)); }); });
(void)({ const Value t177007 = P14_78284; ({ const Value t177008[] = {Value((num(a2_78288) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t177010 = ({ const Value t177009[] = {K_78283}; call(G.near6_2235, undefined, t177009, uint32_t(1)); }); ({ const Value t177011[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t177010, undefined, t177011, uint32_t(1)); }); }), Value(false)}; invoke(t177007, NM(82), SITE(116860), t177008, uint32_t(6)); }); });
}
}
return undefined;
}
// pilgrims 98563
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K_78662 = c[0]; Value q2_78663 = c[1]; Value T4_78664 = c[2]; 
(void)({ const Value t178027[] = {K_78662, q2_78663, T4_78664, Value((2.0 + double(i32((num(({ const Value t178028 = T4_78664; ({ const Value t178029[] = {Value(3.0)}; invoke(t178028, NM(126), SITE(117454), t178029, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12992, "", 4, {K_78662, q2_78663, T4_78664}, 2))}; call(G.walkers3_3112, undefined, t178027, uint32_t(7)); });
return undefined;
}
// function 98573
Value w12994(const Call& c) { (void)c;   const double n3_78673 = num(c.fn->held_()[0]); const Value K_78670 = c.fn->held_()[1]; const Value q2_78671 = c.fn->held_()[2];  Value X_78674 = c[0]; Value d_78675 = c[1]; Value u_78676 = c[2]; 
{ double j_78677 = 0.0;
for (; (j_78677 < n3_78673); (j_78677 = (j_78677 + 1.0))) {
(void)({ const Value t178061 = K_78670; ({ const Value t178062[] = {TX(8638), Value((num(X_78674) - ((num(d_78675) * j_78677) * 0.9))), get(q2_78671, NM(108), SITE(117472)), made(SHAPE(1914), {d_78675, Value(({ double t178063 = (num(u_78676) * 8.0); (t178063 + j_78677); })), TX(8639), TX(8640), Value((truthy(j_78677) ? 0.8 : 1.0))})}; invoke(t178061, NM(944), SITE(117473), t178062, uint32_t(4)); }); });
} }
return undefined;
}
// nobori 98719
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value K_78779 = c[0]; Value q2_78780 = c[1]; Value T4_78781 = c[2]; 
Value P14_78782 = ({ const Value t178404[] = {K_78779, T4_78781}; call(G.at7_3108, undefined, t178404, uint32_t(2)); }); double n3_78783 = (3.0 + double(i32((num(({ const Value t178405 = T4_78781; ({ const Value t178406[] = {Value(1.0)}; invoke(t178405, NM(126), SITE(117667), t178406, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_78784 = ({ Value t178410 = listed({listed({TX(8653), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t178407[] = {K_78779}; call(G.dayOf2_2950, undefined, t178407, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t178408[] = {K_78779}; call(G.dayOf2_2950, undefined, t178408, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8654), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8655), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8656), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8657), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8658), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2217), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t178410, ({ const Value t178409[] = {get(q2_78780, NM(110), SITE(117668)), Value(6.0)}; call(G.mod2_3016, undefined, t178409, uint32_t(2)); })); });
{ double e_78785 = 0.0;
for (; (e_78785 < n3_78783); (e_78785 = (e_78785 + 1.0))) {
(void)({ double t178412 = ((e_78785 - (n3_78783 / 2.0)) * 1.5); Value t178413 = element(l_78784, 1.0); Value t178414 = element(l_78784, 0.0); f3593(K_78779, P14_78782, t178412, 2.7, t178413, t178414, get(q2_78780, NM(110), SITE(117669))); });
} }
return undefined;
}
// photographers 99084
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value K_79055 = c[0]; Value q2_79056 = c[1]; Value T4_79057 = c[2]; 
double n3_79058 = (1.0 + double(i32((num(({ const Value t179190 = T4_79057; ({ const Value t179191[] = {Value(1.0)}; invoke(t179190, NM(126), SITE(118113), t179191, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79059 = ({ const Value t179192[] = {K_79055, T4_79057}; call(G.at7_3108, undefined, t179192, uint32_t(2)); }); Value f3_79060 = ({ const Value t179193[] = {K_79055}; call(G.near6_2235, undefined, t179193, uint32_t(1)); });
{ double j_79061 = 0.0;
for (; (j_79061 < n3_79058); (j_79061 = (j_79061 + 1.0))) {
{
double a2_79062 = (j_79061 * 1.7);
(void)({ const Value t179195 = P14_79059; ({ const Value t179196[] = {listed({listed({listed({Value((a2_79062 + 0.4)), Value(0.0)}), listed({Value((a2_79062 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79062 + 0.8)), Value(0.0)}), listed({Value((a2_79062 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79062 + 0.6)), Value(0.0)}), listed({Value((a2_79062 + 0.6)), Value(1.3)})})}), ({ const Value t179197[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_79060, undefined, t179197, uint32_t(1)); }), Value(1.0)}; invoke(t179195, NM(246), SITE(118114), t179196, uint32_t(3)); }); });
(void)({ const Value t179198 = P14_79059; ({ const Value t179199[] = {Value((a2_79062 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t179200[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_79060, undefined, t179200, uint32_t(1)); })}; invoke(t179198, NM(82), SITE(118115), t179199, uint32_t(5)); }); });
(void)({ const Value t179201 = P14_79059; ({ const Value t179202[] = {Value((a2_79062 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t179203[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_79060, undefined, t179203, uint32_t(1)); })}; invoke(t179201, NM(82), SITE(118116), t179202, uint32_t(5)); }); });
(void)({ const Value t179204 = K_79055; ({ const Value t179205[] = {add(get(q2_79056, NM(77), SITE(118117)), Value(a2_79062)), get(q2_79056, NM(108), SITE(118118)), ({ Obj* t179206 = object(6); copyInto(t179206, ({ const Value t179207 = K_79055; ({ const Value t179208[] = {({ Value t179209 = get(q2_79056, NM(110), SITE(118119)); add(t179209, Value(j_79061)); })}; invoke(t179207, NM(353), SITE(118120), t179208, uint32_t(1)); }); })); t179206->put(NM(113), TX(657)); t179206->put(NM(114), Value(1.0)); t179206->put(NM(57), TX(72)); t179206->put(NM(143), Value(1.0)); t179206->put(NM(144), TX(8689)); Value{t179206}; })}; invoke(t179204, NM(125), SITE(118121), t179205, uint32_t(3)); }); });
}
} }
return undefined;
}
// hoshigaki 99156
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value K_79116 = c[0]; Value q2_79117 = c[1]; Value T4_79118 = c[2]; 
Value P14_79119 = ({ const Value t179364[] = {K_79116, T4_79118}; call(G.at7_3108, undefined, t179364, uint32_t(2)); }); Value f3_79120 = ({ const Value t179365[] = {K_79116}; call(G.near6_2235, undefined, t179365, uint32_t(1)); });
for (Walk t179366(listed({Value((-2.4)), Value(2.4)})); t179366.next();) { Value a2_79121 = t179366.now();
(void)({ const Value t179367 = P14_79119; ({ const Value t179368[] = {listed({listed({listed({a2_79121, Value(0.0)}), listed({a2_79121, Value(2.6)})})}), ({ const Value t179369[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79120, undefined, t179369, uint32_t(1)); }), Value(1.8)}; invoke(t179367, NM(246), SITE(118217), t179368, uint32_t(3)); }); });
}
(void)({ const Value t179370 = P14_79119; ({ const Value t179371[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t179372[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_79120, undefined, t179372, uint32_t(1)); }), Value(1.8)}; invoke(t179370, NM(246), SITE(118218), t179371, uint32_t(3)); }); });
{ double e_79122 = 0.0;
for (; (e_79122 < 11.0); (e_79122 = (e_79122 + 1.0))) {
{
double a2_79123 = ((-2.2) + (e_79122 * 0.44));
(void)({ const Value t179374 = P14_79119; ({ const Value t179375[] = {listed({listed({listed({Value(a2_79123), Value(2.5)}), listed({Value(a2_79123), Value(0.9)})})}), get(T4_79118, NM(239), SITE(118219)), Value(0.5)}; invoke(t179374, NM(246), SITE(118220), t179375, uint32_t(3)); }); });
{ double k_79124 = 0.0;
for (; (k_79124 < 5.0); (k_79124 = (k_79124 + 1.0))) {
(void)({ const Value t179377 = P14_79119; ({ const Value t179378[] = {Value(a2_79123), Value((2.2 - (k_79124 * 0.3))), Value(0.1), ({ const Value t179379[] = {({ const Value t179380[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t179381[] = {get(q2_79117, NM(110), SITE(118221)), Value(e_79122), Value(k_79124)}; call(G.hash_224, undefined, t179381, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t179380, uint32_t(3)); })}; call(f3_79120, undefined, t179379, uint32_t(1)); }), Value(false)}; invoke(t179377, NM(231), SITE(118222), t179378, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// valley3 99664
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value X_79343 = c[0]; Value z_79344 = c[1]; Value base10_79345 = c[2]; Value k_79346 = c[3]; Value sd_79347 = c[4]; 
Value n3_79348 = ({ const Value t179764[] = {sd_79347, k_79346, X_79343, Value(((num(z_79344) * 0.42) + 200.0)), Value(((num(z_79344) * 0.15) + 60.0)), Value(((num(z_79344) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179764, uint32_t(6)); }); double edge5_79349 = (210.0 + (90.0 * num(({ const Value t179765[] = {sd_79347, Value(611.0), Value((num(X_79343) / 1100.0))}; call(G.noise_225, undefined, t179765, uint32_t(3)); })))); double off3_79350 = Jmax(0.0, (num(z_79344) - edge5_79349)); Value r_79351 = ({ const Value t179766[] = {sd_79347, add(k_79346, Value(100.0)), X_79343, Value(((num(z_79344) * 0.24) + 260.0))}; call(G.ribs2_3158, undefined, t179766, uint32_t(4)); });
return Value(({ double t179771 = ({ double t179770 = ({ double t179769 = ({ double t179768 = ({ double t179767 = (num(base10_79345) - 0.5); (t179767 + ((Jmin(num(z_79344), 260.0) * 0.006) * num(n3_79348))); }); (t179768 + ((Jmin(off3_79350, 900.0) * 0.5) * (0.3 + (1.0 * num(r_79351))))); }); (t179769 + (less(z_79344, Value(1500.0), 1) ? (200.0 * num(r_79351)) : 0.0)); }); (t179770 + (less(z_79344, Value(5000.0), 1) ? (460.0 * num(r_79351)) : 0.0)); }); (t179771 + (less(z_79344, Value(12000.0), 1) ? (700.0 * num(r_79351)) : 0.0)); }));
}
// species 99842
Value w13124(const Call& c) { (void)c;     Value r_79375 = c[0]; 
return (less(r_79375, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79375, Value(0.78), 0) ? listed({TX(8537), Value(7.0), Value(13.0)}) : (less(r_79375, Value(0.9), 0) ? listed({TX(8538), Value(8.0), Value(13.0)}) : listed({TX(2313), Value(5.0), Value(8.0)}))));
}
// function 102758
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80116 = c[0]; Value q2_80117 = c[1]; 
return add(add(a2_80116, ({ const Value t180919 = element(G.NARROW_3311, q2_80117); !t180919.none() ? t180919 : Value(4.0); })), Value(1.4));
}
// r 102772
Value w13286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80121 = restArgs(c, 0); 
return ({ Arr* t180930 = array(4); t180930->push(Value(({ double t180931 = (num(get(self, NM(115), SITE(119276))) * 2.0); (t180931 + (less(get(self, NM(77), SITE(119277)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t180930->push(Value(611.0)); spread(t180930, e_80121); t180930->push(Value(({ const Value t180932 = self; const double t180934 = num(get(t180932, NM(110), SITE(119278))); const double t180935 = (t180934 + 1.0); set(t180932, NM(110), Value(t180935), SITE(119279)); t180934; }))); const Value t180930r = call(G.hash_224, undefined, t180930->a, uint32_t(t180930->n)); keep(t180930); t180930r; });
}
// pick 102775
Value w13287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80122 = c[0]; 
return element(l_80122, double(i32(({ Value t180937 = ({ const Value t180936 = self; invoke(t180936, NM(126), SITE(119280), nullptr, uint32_t(0)); }); (num(t180937) * num(lengthOf(l_80122, SITE(119281)))); })) | i32(0.0)));
}
// horn 103033
Value w13319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80341 = c[0]; Value d_80342 = c[1]; Value t181348 = c[2]; if (t181348.undef()) t181348 = Value(4.0); Value h4_80343 = t181348; 
(void)({ const Value t181349 = self; ({ const Value t181350[] = {X_80341, d_80342}; invoke(t181349, NM(53), SITE(119502), t181350, uint32_t(2)); }); });
(void)({ const Value t181351 = self; ({ const Value t181352[] = {X_80341, d_80342, Value(0.0), h4_80343, Value(0.08), get(G.C2_3305, NM(1696), SITE(119503))}; invoke(t181351, NM(460), SITE(119504), t181352, uint32_t(6)); }); });
for (Walk t181353(listed({Value((-1.0)), Value(1.0)})); t181353.next();) { Value e_80344 = t181353.now();
(void)({ const Value t181354 = self; ({ const Value t181355[] = {listed({listed({X_80341, Value((num(h4_80343) - 0.22)), d_80342}), listed({add(X_80341, Value((num(e_80344) * 0.55))), Value((num(h4_80343) - 0.38)), Value((num(d_80342) - 0.1))}), listed({add(X_80341, Value((num(e_80344) * 0.55))), add(h4_80343, Value(0.16)), Value((num(d_80342) - 0.1))}), listed({X_80341, Value((num(h4_80343) - 0.06)), d_80342})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t181354, NM(641), SITE(119505), t181355, uint32_t(2)); }); });
}
return undefined;
}
// ball 103112
Value w13332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80429 = c[0]; Value y_80430 = c[1]; Value d_80431 = c[2]; Value r_80432 = c[3]; Value c2_80433 = c[4]; Value t181458 = c[5]; if (t181458.undef()) t181458 = Value(0.82); Value flat10_80434 = t181458; 
if (!truthy(get(self, NM(1698), SITE(119554)))) {
{
double a2_80437 = (std::sin(({ double t181459 = (num(X_80429) * 7.0); (t181459 + (num(y_80430) * 3.0)); })) * 0.5);
(void)({ const Value t181460 = self; ({ const Value t181461[] = {X_80429, y_80430, Value((num(r_80432) * 0.9)), d_80431, ({ const Value t181462[] = {c2_80433, Value(0.8)}; call(G.dim6_3304, undefined, t181462, uint32_t(2)); })}; invoke(t181460, NM(231), SITE(119555), t181461, uint32_t(5)); }); });
for (Walk t181463(listed({Value(0.2), Value(1.9), Value(3.3)})); t181463.next();) { Value t_80438 = t181463.now();
(void)({ const Value t181464 = self; ({ const Value t181465[] = {add(X_80429, Value(((std::cos(num(add(t_80438, Value(a2_80437)))) * num(r_80432)) * 0.55))), add(y_80430, Value((((std::sin(num(add(t_80438, Value(a2_80437)))) * num(r_80432)) * 0.5) * num(flat10_80434)))), Value((num(r_80432) * 0.52)), Value((num(d_80431) - 0.01)), ({ const Value t181466[] = {c2_80433, Value(0.88)}; call(G.dim6_3304, undefined, t181466, uint32_t(2)); })}; invoke(t181464, NM(231), SITE(119556), t181465, uint32_t(5)); }); });
}
(void)({ const Value t181467 = self; ({ const Value t181468[] = {add(X_80429, Value((num(r_80432) * 0.12))), add(y_80430, Value(((num(r_80432) * 0.34) * num(flat10_80434)))), Value((num(r_80432) * 0.5)), Value((num(d_80431) - 0.02)), ({ const Value t181469[] = {c2_80433, Value(1.1)}; call(G.dim6_3304, undefined, t181469, uint32_t(2)); })}; invoke(t181467, NM(231), SITE(119557), t181468, uint32_t(5)); }); });
return undefined;
}
}
Value R3_80435 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_80436 = 7.0;
{ double k_80439 = 0.0;
for (; (k_80439 < 3.0); (k_80439 = (k_80439 + 1.0))) {
{ double i_80440 = 0.0;
for (; (i_80440 < n3_80436); (i_80440 = (i_80440 + 1.0))) {
{
double a2_80441 = (((({ double t181472 = i_80440; (t181472 + (k_80439 * 0.5)); }) / n3_80436) * M_PI) * 2.0); double b_80442 = (a2_80441 + ((M_PI * 2.0) / n3_80436)); Value P14_80443 = Value(function(w13333, "P14", 2, {X_80429, r_80432, y_80430, flat10_80434, d_80431}, 2));
(void)({ const Value t181473 = self; ({ const Value t181474[] = {listed({({ const Value t181475[] = {element(R3_80435, k_80439), Value(a2_80441)}; call(P14_80443, undefined, t181475, uint32_t(2)); }), ({ const Value t181476[] = {element(R3_80435, k_80439), Value(b_80442)}; call(P14_80443, undefined, t181476, uint32_t(2)); }), ({ const Value t181477[] = {element(R3_80435, (k_80439 + 1.0)), Value(b_80442)}; call(P14_80443, undefined, t181477, uint32_t(2)); }), ({ const Value t181478[] = {element(R3_80435, (k_80439 + 1.0)), Value(a2_80441)}; call(P14_80443, undefined, t181478, uint32_t(2)); })}), ({ const Value t181479[] = {c2_80433, Value(({ Value t181481 = ({ Value t181480 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t181480, k_80439); }); (num(t181481) * (1.0 + (0.09 * std::sin(num(add(Value((i_80440 * 2.4)), X_80429)))))); }))}; call(G.dim6_3304, undefined, t181479, uint32_t(2)); }), Value(3.0), Value(((k_80439 == 2.0) ? 1.0 : 0.0))}; invoke(t181473, NM(641), SITE(119558), t181474, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// scaffold 103299
Value w13344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80569 = c[0]; Value w_80570 = c[1]; Value d_80571 = c[2]; Value t181778 = c[3]; if (t181778.undef()) t181778 = Value(2.0); Value levels_80572 = t181778; 
(void)({ const Value t181779 = self; ({ const Value t181780[] = {add(X_80569, Value((num(w_80570) / 2.0))), d_80571}; invoke(t181779, NM(53), SITE(119677), t181780, uint32_t(2)); }); });
Value bam_80573 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_80574 = std::ceil((num(w_80570) / 2.2)); double H6_80575 = ((num(levels_80572) * 1.75) + 1.1);
for (Walk t181781(listed({d_80571, add(d_80571, Value(1.3))})); t181781.next();) { Value e_80576 = t181781.now();
{ double i_80577 = 0.0;
for (; (i_80577 <= n3_80574); (i_80577 = (i_80577 + 1.0))) {
{
Value x_80578 = add(X_80569, Value(((i_80577 * num(w_80570)) / n3_80574)));
(void)({ const Value t181783 = self; ({ const Value t181784[] = {x_80578, e_80576, Value(0.0), Value((H6_80575 + (0.25 * std::sin(num(add(Value((i_80577 * 5.3)), e_80576)))))), Value(0.085), ({ const Value t181785[] = {bam_80573, Value((equal(e_80576, d_80571) ? 1.0 : 0.84))}; call(G.dim6_3304, undefined, t181785, uint32_t(2)); })}; invoke(t181783, NM(460), SITE(119678), t181784, uint32_t(6)); }); });
}
} }
}
{ double l_80579 = 0.0;
for (; less(Value(l_80579), levels_80572, 0); (l_80579 = (l_80579 + 1.0))) {
{
double y_80580 = (1.75 + (l_80579 * 1.75));
for (Walk t181787(listed({Value((num(d_80571) - 0.05)), add(d_80571, Value(1.35))})); t181787.next();) { Value e_80581 = t181787.now();
{
(void)({ const Value t181788 = self; ({ const Value t181789[] = {Value((num(X_80569) - 0.4)), Value((y_80580 - 0.12)), e_80581, add(add(X_80569, w_80570), Value(0.35)), Value((y_80580 - 0.08)), e_80581, Value(0.08), ({ const Value t181790[] = {bam_80573, Value(0.94)}; call(G.dim6_3304, undefined, t181790, uint32_t(2)); })}; invoke(t181788, NM(573), SITE(119679), t181789, uint32_t(8)); }); });
(void)({ const Value t181791 = self; ({ const Value t181792[] = {Value((num(X_80569) - 0.3)), Value((y_80580 + 0.82)), e_80581, add(add(X_80569, w_80570), Value(0.4)), Value((y_80580 + 0.86)), e_80581, Value(0.07), ({ const Value t181793[] = {bam_80573, Value(0.9)}; call(G.dim6_3304, undefined, t181793, uint32_t(2)); })}; invoke(t181791, NM(573), SITE(119680), t181792, uint32_t(8)); }); });
}
}
(void)({ const Value t181794 = self; ({ const Value t181795[] = {Value((num(X_80569) - 0.1)), add(add(X_80569, w_80570), Value(0.1)), add(d_80571, Value(0.05)), add(d_80571, Value(1.2)), Value((y_80580 - 0.04)), Value((y_80580 + 0.03)), ({ const Value t181796[] = {get(G.C2_3305, NM(618), SITE(119681)), Value((1.0 + (0.1 * l_80579)))}; call(G.dim6_3304, undefined, t181796, uint32_t(2)); })}; invoke(t181794, NM(82), SITE(119682), t181795, uint32_t(7)); }); });
{ Value x_80582 = add(X_80569, Value(0.4));
for (; ({ Value t181798 = x_80582; less(t181798, Value((num(add(X_80569, w_80570)) - 0.2)), 0); }); (void)(x_80582 = add(x_80582, Value(0.78)))) {
if (less(({ const Value t181799 = self; invoke(t181799, NM(126), SITE(119683), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t181800 = self; ({ const Value t181801[] = {x_80582, add(d_80571, Value(0.5)), Value((y_80580 + 0.04)), Value((less(({ const Value t181802 = self; invoke(t181802, NM(126), SITE(119684), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t181800, NM(1656), SITE(119685), t181801, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t181803 = self; ({ const Value t181804[] = {X_80569, Value(0.2), Value((num(d_80571) - 0.07)), add(X_80569, Value((num(w_80570) * 0.5))), Value((H6_80575 - 0.9)), Value((num(d_80571) - 0.07)), Value(0.07), ({ const Value t181805[] = {bam_80573, Value(0.96)}; call(G.dim6_3304, undefined, t181805, uint32_t(2)); })}; invoke(t181803, NM(573), SITE(119686), t181804, uint32_t(8)); }); });
return undefined;
}
// bags 103606
Value w13381(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value a2_80749 = c.fn->held_()[1]; const Value b_80750 = c.fn->held_()[2]; const Value g_80751 = c.fn->held_()[3]; const Value S37_80754 = c.fn->held_()[4];  Value A3_80820 = c[0]; Value B12_80821 = c[1]; 
return f13370(A3_80820, B12_80821, 0.66, Value(function(w13382, "", 3, {K_80748}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// function 103646
Value w13390(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value bam_80753 = c.fn->held_()[1];  Value X_80860 = c[0]; Value i_80861 = c[1]; Value h4_80862 = c[2]; 
Value c2_80863 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_80864 = add(X_80860, Value(1.9));
(void)f13373(X_80860, 0.22, 1.5, 0.04, K_80748, bam_80753);
{ double e_80865 = 0.0;
for (; (e_80865 < 4.0); (e_80865 = (e_80865 + 1.0))) {
{
Value u_80866 = add(X_80860, Value((e_80865 * 0.475))); double y_80867 = (0.12 + (0.06 * std::sin((num(u_80866) * 2.1))));
(void)({ const Value t182328 = K_80748; ({ const Value t182329[] = {listed({listed({u_80866, Value(y_80867), Value((0.2 + (0.05 * double(i32(e_80865) & i32(1.0)))))}), listed({add(u_80866, Value(0.475)), Value((y_80867 + 0.02)), Value((0.25 - (0.05 * double(i32(e_80865) & i32(1.0)))))}), listed({add(u_80866, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_80865) & i32(1.0)))))}), listed({u_80866, Value(1.2), Value((0.2 + (0.05 * double(i32(e_80865) & i32(1.0)))))})}), element(c2_80863, Jmod(({ double t182330 = (num(i_80861) * 4.0); (t182330 + e_80865); }), 4.0))}; invoke(t182328, NM(641), SITE(119903), t182329, uint32_t(2)); }); });
}
} }
(void)({ const Value t182331 = K_80748; ({ const Value t182332[] = {X_80860, E2_80864, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t182331, NM(341), SITE(119904), t182332, uint32_t(6)); }); });
return undefined;
}
// africa 105454
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81302 = c[0]; 
return ({ Arr* t183807 = array(2); spread(t183807, (truthy(get(R3_81302, NM(1548), SITE(120723))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t183807, (truthy(get(R3_81302, NM(1567), SITE(120724))) ? G.FARS_3364 : Value(array()))); Value{t183807}; });
}
// dome 106265
Value w13623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82094 = c[0]; Value d_82095 = c[1]; 
const Value t185146 = k_82094; needObject(t185146); Value sc_82096 = get(t185146, NM(1144), SITE(121526)); Value L3_82097 = get(t185146, NM(171), SITE(121527)); Value F6_82098 = get(t185146, NM(283), SITE(121528)); Value pt_82099 = get(t185146, NM(3133), SITE(121529)); Value band5_82100 = get(t185146, NM(565), SITE(121530)); Value line8_82101 = get(t185146, NM(48), SITE(121531)); Value fine_82102 = get(t185146, NM(830), SITE(121532)); Value out10_82103 = get(t185146, NM(922), SITE(121533)); Value S03_82104 = get(t185146, NM(3134), SITE(121534)); Value S110_82105 = get(t185146, NM(3135), SITE(121535)); Value M7_82106 = get(t185146, NM(1300), SITE(121536)); Value w_82107 = get(self, NM(4), SITE(121537)); double a2_82108 = Jmax(num(S03_82104), (({ Value t185147 = get(d_82095, NM(1056), SITE(121538)); (num(t185147) - num(get(d_82095, NM(90), SITE(121539)))); }) + 1.0)); double b_82109 = Jmin(num(S110_82105), (num(({ Value t185148 = get(d_82095, NM(1056), SITE(121540)); add(t185148, get(d_82095, NM(90), SITE(121541))); })) - 1.0)); Value G16_82110 = ({ const Value t185149 = w_82107; ({ const Value t185150[] = {get(d_82095, NM(1056), SITE(121542))}; invoke(t185149, NM(40), SITE(121543), t185150, uint32_t(1)); }); }); double nu_82111 = 40.0; double nv_82112 = 7.0; Value stops2_82113 = ({ const Value t185151 = get(out10_82103, NM(74), SITE(121544)); ({ const Value t185152[] = {Value(function(w13624, "", 1, {}, 2))}; invoke(t185151, NM(52), SITE(121545), t185152, uint32_t(1)); }); }); Value stopNear_82114 = Value(function(w13625, "stopNear", 1, {stops2_82113}, 2));
if ((b_82109 > a2_82108)) {
{
Value l_82128 = ({ const Value t185153[] = {Value(a2_82108), Value(b_82109), Value((truthy(fine_82102) ? 10.0 : 40.0)), ({ const Value t185154 = get(M7_82106, NM(3035), SITE(121546)); ({ const Value t185155[] = {Value(function(w13627, "", 1, {}, 2))}; invoke(t185154, NM(472), SITE(121547), t185155, uint32_t(1)); }); })}; call(line8_82101, undefined, t185153, uint32_t(4)); }); Value Z6_82130 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_82131 = ({ const Value t185158 = ({ const Value t185156 = Z6_82130; ({ const Value t185157[] = {Value(function(w13629, "", 2, {}, 2))}; invoke(t185156, NM(16), SITE(121548), t185157, uint32_t(1)); }); }); invoke(t185158, NM(201), SITE(121549), nullptr, uint32_t(0)); });
(void)({ const Value t185159 = rows3_82131; ({ const Value t185160[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t185159, NM(2), SITE(121550), t185160, uint32_t(1)); }); });
(void)({ const Value t185161 = self; ({ const Value t185162[] = {k_82094, l_82128, ({ const Value t185163[] = {made(SHAPE(1630), {w_82107}), ({ const Value t185164[] = {w_82107, d_82095, Value((-1.0))}; call(G.place32_2779, undefined, t185164, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t185163, uint32_t(2)); }), rows3_82131, Value(2600.0), Value(0.0), stopNear_82114, Value(function(w13630, "", 3, {d_82095}, 2))}; invoke(t185161, NM(364), SITE(121551), t185162, uint32_t(8)); }); });
double p_82132 = Jmax(a2_82108, num(get(d_82095, NM(77), SITE(121552)))); double q2_82133 = Jmin(b_82109, num(get(d_82095, NM(75), SITE(121553))));
if ((q2_82133 > p_82132)) {
(void)({ const Value t185165 = self; ({ const Value t185166[] = {k_82094, d_82095, Value(p_82132), Value(q2_82133), Value(0.0), stopNear_82114}; invoke(t185165, NM(3138), SITE(121554), t185166, uint32_t(6)); }); });
}
(void)({ const Value t185167 = self; ({ const Value t185168[] = {k_82094, d_82095, l_82128, Value(a2_82108), Value(b_82109), Value(3.0)}; invoke(t185167, NM(94), SITE(121555), t185168, uint32_t(6)); }); });
}
}
Value C5_82116 = ({ const Value t185169[] = {({ const Value t185170[] = {get(d_82095, NM(1056), SITE(121556))}; call(F6_82098, undefined, t185170, uint32_t(1)); }), Value((30.0 - num(get(d_82095, NM(1619), SITE(121557))))), Value(0.0)}; call(pt_82099, undefined, t185169, uint32_t(3)); }); Value pts3_82122 = construct(global(NM(396), SITE(121558)), nullptr, uint32_t(0));

{ double i_82179 = 0.0;
for (; (i_82179 < nu_82111); (i_82179 = (i_82179 + 1.0))) {
{
double u_82180 = ((((i_82179 + 0.5) / nu_82111) * M_PI) * 2.0);
if ((!f13637(({ Value t185172 = get(d_82095, NM(1056), SITE(121559)); add(t185172, Value((num(get(d_82095, NM(90), SITE(121560))) * std::cos(u_82180)))); }), S03_82104, S110_82105) && ({ double t185174 = std::fabs(({ Value t185173 = get(d_82095, NM(1056), SITE(121561)); (num(t185173) - (num(add(S03_82104, S110_82105)) / 2.0)); })); less(Value(t185174), add(get(d_82095, NM(90), SITE(121562)), Value(500.0)), 1); }))) {
continue;
}
{ double j_82181 = 0.0;
for (; (j_82181 < nv_82112); (j_82181 = (j_82181 + 1.0))) {
{
Value p_82182 = ({ double t185176 = i_82179; f13638(t185176, j_82181, nu_82111, pts3_82122, nv_82112, d_82095, F6_82098, pt_82099, G16_82110, out10_82103); }); Value q2_82183 = ({ double t185177 = (i_82179 + 1.0); f13638(t185177, j_82181, nu_82111, pts3_82122, nv_82112, d_82095, F6_82098, pt_82099, G16_82110, out10_82103); }); Value r_82184 = ({ double t185178 = (i_82179 + 1.0); f13638(t185178, (j_82181 + 1.0), nu_82111, pts3_82122, nv_82112, d_82095, F6_82098, pt_82099, G16_82110, out10_82103); }); Value g_82185 = ({ double t185179 = i_82179; f13638(t185179, (j_82181 + 1.0), nu_82111, pts3_82122, nv_82112, d_82095, F6_82098, pt_82099, G16_82110, out10_82103); }); double X_82186 = (num(({ Value t185182 = ({ Value t185181 = ({ Value t185180 = element(p_82182, 3.0); add(t185180, element(q2_82183, 3.0)); }); add(t185181, element(r_82184, 3.0)); }); add(t185182, element(g_82185, 3.0)); })) / 4.0);
if (!f13637(Value(X_82186), S03_82104, S110_82105)) {
continue;
}
bool main_82187 = !truthy(Jmod(i_82179, 4.0)); Value st4_82188 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_82189 = ({ const Value t185183[] = {get(d_82095, NM(106), SITE(121563)), Value(i_82179), Value(j_82181)}; call(G.hash_224, undefined, t185183, uint32_t(3)); });
if (truthy(({ const bool t185184 = main_82187; t185184 ? Value(t185184) : fine_82102; }))) {
(void)f13639(p_82182, g_82185, (main_82187 ? (truthy(fine_82102) ? 2.4 : 3.4) : 1.1), st4_82188, C5_82116, d_82095, L3_82097);
}
bool cut3_82191 = (((j_82181 == 0.0) && (({ Value t185185 = element(p_82182, 4.0); Jmin(num(t185185), num(element(q2_82183, 4.0))); }) < 4.6)) && (({ Value t185186 = element(p_82182, 4.0); Jmax(num(t185186), num(element(q2_82183, 4.0))); }) > (-9.6))); Value ts_82192 = (cut3_82191 ? ({ const Value t185189 = ({ const Value t185187 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t185188[] = {Value(function(w13642, "", 1, {p_82182, q2_82183}, 2))}; invoke(t185187, NM(16), SITE(121564), t185188, uint32_t(1)); }); }); ({ const Value t185190[] = {Value(function(w13643, "", 2, {}, 2))}; invoke(t185189, NM(67), SITE(121565), t185190, uint32_t(1)); }); }) : null); Value runs5_82193 = (cut3_82191 ? ({ const Value t185191 = listed({listed({Value(0.0), element(ts_82192, 0.0)}), listed({element(ts_82192, 1.0), Value(1.0)})}); ({ const Value t185192[] = {Value(function(w13644, "", 1, {}, 2))}; invoke(t185191, NM(52), SITE(121566), t185192, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t185194 = ({ const bool t185193 = (j_82181 == 0.0); t185193 ? Value(t185193) : fine_82102; }); truthy(t185194) ? t185194 : Value((Jmod(j_82181, 2.0) == 0.0)); }))) {
for (Walk t185195(runs5_82193); t185195.next();) { const Value t185196 = listOf(t185195.now()); Value t0_82201 = element(t185196, 0.0); Value t1_82202 = element(t185196, 1.0);
(void)({ Value t185197 = f13641(p_82182, q2_82183, t0_82201); Value t185198 = f13641(p_82182, q2_82183, t1_82202); f13639(t185197, t185198, ((j_82181 == 0.0) ? 3.0 : (truthy(fine_82102) ? 1.1 : 1.8)), st4_82188, C5_82116, d_82095, L3_82097); });
}
}
if (truthy(get(self, NM(855), SITE(121567)))) {
{
Value c2_82203 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_82204 = (0.035 + ((0.075 * num(die2_82189)) * num(die2_82189)));
if (!cut3_82191) {
(void)({ const Value t185199 = self; ({ const Value t185200[] = {p_82182, q2_82183, r_82184, g_82185, c2_82203, Value(al_82204)}; invoke(t185199, NM(834), SITE(121568), t185200, uint32_t(6)); }); });
} else {
{
for (Walk t185201(runs5_82193); t185201.next();) { const Value t185202 = listOf(t185201.now()); Value t02_82212 = element(t185202, 0.0); Value t12_82213 = element(t185202, 1.0);
(void)({ const Value t185203 = self; ({ const Value t185204[] = {f13641(p_82182, q2_82183, t02_82212), f13641(p_82182, q2_82183, t12_82213), f13641(g_82185, r_82184, t12_82213), f13641(g_82185, r_82184, t02_82212), c2_82203, Value(al_82204)}; invoke(t185203, NM(834), SITE(121569), t185204, uint32_t(6)); }); });
}
const Value t185205 = listOf(ts_82192); Value t0_82205 = element(t185205, 0.0); Value t1_82206 = element(t185205, 1.0); Value A3_82207 = f13641(p_82182, q2_82183, t0_82205); Value B12_82208 = f13641(p_82182, q2_82183, t1_82206); Value C22_82209 = f13641(g_82185, r_82184, t1_82206); Value D22_82210 = f13641(g_82185, r_82184, t0_82205); double h4_82211 = (9.9 / Jmax(10.0, ({ Value t185206 = element(D22_82210, 1.0); (num(t185206) - num(element(A3_82207, 1.0))); })));
(void)({ const Value t185207 = self; ({ const Value t185208[] = {f13641(A3_82207, D22_82210, Value(h4_82211)), f13641(B12_82208, C22_82209, Value(h4_82211)), C22_82209, D22_82210, c2_82203, Value(al_82204)}; invoke(t185207, NM(834), SITE(121570), t185208, uint32_t(6)); }); });
}
}
}
}
if ((main_82187 && (j_82181 < nv_82112))) {
(void)({ const Value t185209 = get(out10_82103, NM(258), SITE(121571)); ({ const Value t185210[] = {made(SHAPE(1973), {({ const Value t185211 = g_82185; ({ const Value t185212[] = {Value(0.0), Value(3.0)}; invoke(t185211, NM(211), SITE(121572), t185212, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t185213 = (i_82179 * 9.0); (t185213 + j_82181); }))})}; invoke(t185209, NM(2), SITE(121573), t185210, uint32_t(1)); }); });
}
if ((j_82181 == 0.0)) {
for (Walk t185214(runs5_82193); t185214.next();) { const Value t185215 = listOf(t185214.now()); Value t0_82214 = element(t185215, 0.0); Value t1_82215 = element(t185215, 1.0);
{
Value p__82216 = p_82182; Value q__82217 = q2_82183;
{
Value p2_82218 = f13641(p__82216, q__82217, t0_82214); Value q3_82219 = f13641(p__82216, q__82217, t1_82215);

(void)({ const Value t185216 = L3_82097; ({ const Value t185217[] = {f13645(p2_82218), f13645(q3_82219), f13646(q3_82219), f13646(p2_82218), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t185216, NM(1623), SITE(121574), t185217, uint32_t(6)); }); });
Value o_82222 = f13636(p2_82218, f13634(f13632(p2_82218, C5_82116)), 6.0); Value e_82223 = f13636(q3_82219, f13634(f13632(q3_82219, C5_82116)), 6.0);
(void)({ const Value t185218 = L3_82097; ({ const Value t185219[] = {f13646(p2_82218), f13646(q3_82219), listed({element(e_82223, 0.0), Value((num(element(e_82223, 1.0)) - 3.0)), element(e_82223, 2.0)}), listed({element(o_82222, 0.0), Value((num(element(o_82222, 1.0)) - 3.0)), element(o_82222, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t185218, NM(1623), SITE(121575), t185219, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// at14 106364
Value f13654(Value p_82277, Value o_82278, Value h4_82279, Value pt_82265) { 
return ({ const Value t185362[] = {p_82277, o_82278, Value((num(h4_82279) - num(get(p_82277, NM(200), SITE(121662)))))}; call(pt_82265, undefined, t185362, uint32_t(3)); });
}
Value w13654(const Call& c) { (void)c; const Value pt_82265 = c.fn->held_()[0]; return Value(f13654(c[0], c[1], c[2], pt_82265)); }
// lanterns 106475
Value w13703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// far 106656
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82652 = c[0]; 
Value a2_82653 = ({ const Value t185837 = get(get(self, NM(551), SITE(122043)), NM(95), SITE(122044)); !t185837.none() ? t185837 : get(get(self, NM(551), SITE(122045)), NM(77), SITE(122046)); }); Value b_82654 = ({ const Value t185838 = get(get(self, NM(551), SITE(122047)), NM(96), SITE(122048)); !t185838.none() ? t185838 : get(get(self, NM(551), SITE(122049)), NM(75), SITE(122050)); });
return Value((less(s2_82652, a2_82653, 0) ? (num(a2_82653) - num(s2_82652)) : (less(s2_82652, b_82654, 1) ? (num(s2_82652) - num(b_82654)) : 0.0)));
}
// pieces2 107458
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value p_83004 = c[0]; 
(void)(p_83004 = ({ const Value t186384[] = {p_83004}; call(G.ccw_3417, undefined, t186384, uint32_t(1)); }));
return (truthy(({ const Value t186385[] = {p_83004}; call(G.convex_3418, undefined, t186385, uint32_t(1)); })) ? listed({p_83004}) : f3952(p_83004));
}
// between3 108620
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83119 = c[0]; Value b_83120 = c[1]; 
return add(a2_83119, Value(({ double t186598 = (num(b_83120) - num(a2_83119)); (t186598 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))); })));
}
// rowAt 110602
Value w13966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83494 = c[0]; Value side7_83495 = c[1]; Value j_83496 = c[2]; 
double n3_83497 = (less(side7_83495, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_83498 = element(element(get(q2_83494, NM(182), SITE(123471)), n3_83497), j_83496);
if (!equal(h4_83498, ({ 0.0; undefined; }))) {
return h4_83498;
}
Value p_83499 = ({ const Value t187583 = q2_83494; Value t187582 = get(t187583, NM(221), SITE(123472)); if (!truthy(t187582)) { t187582 = ({ const Value t187584 = self; ({ const Value t187585[] = {get(q2_83494, NM(77), SITE(123474)), get(q2_83494, NM(922), SITE(123475))}; invoke(t187584, NM(173), SITE(123476), t187585, uint32_t(2)); }); }); set(t187583, NM(221), t187582, SITE(123473)); } t187582; }); Value cut3_83500 = ((equal(j_83496, Value(2.0)) && !truthy(get(self, NM(325), SITE(123479)))) ? ({ const Value t187586[] = {get(self, NM(4), SITE(123477)), get(p_83499, NM(77), SITE(123478))}; call(G.front4_3257, undefined, t187586, uint32_t(2)); }) : null); Value d_83501 = (!equal(cut3_83500, null) ? ({ const Value t187587[] = {cut3_83500}; call(G.wing_3256, undefined, t187587, uint32_t(1)); }) : element(G.NEARD_3570, j_83496)); Value e_83502 = (less(side7_83495, Value(0.0), 0) ? get(p_83499, NM(1662), SITE(123480)) : get(p_83499, NM(1663), SITE(123481)));
(void)({ Value t187590 = element(get(q2_83494, NM(126), SITE(123482)), n3_83497); ({ const double t187589 = std::fabs(num(({ const Value t187588[] = {p_83499, Value((num(side7_83495) * num(add(e_83502, d_83501))))}; call(G.bow2_3190, undefined, t187588, uint32_t(2)); }))); put(t187590, j_83496, Value(t187589)); t187589; }); });
Value M7_83503 = ({ const Value t187595 = get(self, NM(325), SITE(123483)); !truthy(t187595) ? t187595 : (({ Value t187594 = get(q2_83494, NM(1300), SITE(123490)); equal(t187594, ({ 0.0; undefined; })); }) ? ({ const Value t187593 = ({ const Value t187591 = get(self, NM(325), SITE(123484)); ({ const Value t187592[] = {get(p_83499, NM(77), SITE(123485)), get(p_83499, NM(77), SITE(123486))}; invoke(t187591, NM(197), SITE(123487), t187592, uint32_t(2)); }); }); set(q2_83494, NM(1300), t187593, SITE(123488)); t187593; }) : get(q2_83494, NM(1300), SITE(123489))); }); Value z_83504 = ({ const Value t187596 = self; ({ const Value t187597[] = {p_83499, Value((num(side7_83495) * num(add(e_83502, d_83501))))}; invoke(t187596, NM(3094), SITE(123491), t187597, uint32_t(2)); }); });
Value y_83505 = (truthy(({ const bool t187602 = (less(j_83496, Value(2.0), 0) && !truthy(({ const Value t187600[] = {get(self, NM(4), SITE(123494)), get(p_83499, NM(77), SITE(123495))}; call(G.at8_3282, undefined, t187600, uint32_t(2)); }))); !t187602 ? Value(t187602) : ({ const Value t187601 = M7_83503; truthy(t187601) ? t187601 : Value(!truthy(get(p_83499, NM(1778), SITE(123496)))); }); })) ? Value((num(get(p_83499, NM(200), SITE(123492))) - 0.02)) : ({ const Value t187598 = self; ({ const Value t187599[] = {p_83499, side7_83495, add(e_83502, d_83501), z_83504}; invoke(t187598, NM(757), SITE(123493), t187599, uint32_t(4)); }); }));
if (truthy(M7_83503)) {
(void)(y_83505 = (truthy(get(p_83499, NM(1778), SITE(123501))) ? ({ const Value t187603 = get(self, NM(325), SITE(123497)); ({ const Value t187604[] = {M7_83503, p_83499, z_83504, d_83501, y_83505}; invoke(t187603, NM(1345), SITE(123498), t187604, uint32_t(5)); }); }) : ({ const Value t187605 = get(self, NM(325), SITE(123499)); ({ const Value t187606[] = {M7_83503, p_83499, d_83501, y_83505}; invoke(t187605, NM(380), SITE(123500), t187606, uint32_t(4)); }); })));
}
return ({ Value t187608 = element(get(q2_83494, NM(182), SITE(123502)), n3_83497); ({ const Value t187607 = y_83505; put(t187608, j_83496, t187607); t187607; }); });
}
// function 110702
Value w13983(const Call& c) { (void)c;     Value i_83658 = c[0]; 
return Value(equal(get(i_83658, NM(56), SITE(124001)), TX(56)));
}
// function 111000
Value w14056(const Call& c) { (void)c;     Value a2_83904 = c[0]; Value b_83905 = c[1]; 
return Value(({ Value t188405 = element(b_83905, 0.0); (num(t188405) - num(element(a2_83904, 0.0))); }));
}
// sg 111383
Value w14136(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_84395 = c.fn->held_()[0]; const Value b_84396 = c.fn->held_()[1]; const Value i_84409 = c.fn->held_()[2]; const Value out10_84386 = c.fn->held_()[3];  Value X_84411 = c[0]; 
if (((less(X_84411, a2_84395, 3) && less(X_84411, b_84396, 0)) && !truthy(({ const Value t189406 = get(self, NM(325), SITE(125125)); !truthy(t189406) ? t189406 : ({ const Value t189404 = get(self, NM(325), SITE(125126)); ({ const Value t189405[] = {X_84411}; invoke(t189404, NM(3189), SITE(125127), t189405, uint32_t(1)); }); }); })))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84409, X_84411, Value(1.0)}), out10_84386);
}
return undefined;
}
// css 112555
Value w14261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85232 = c[0]; Value t191300 = c[1]; if (t191300.undef()) t191300 = Value(1.0); Value a2_85233 = t191300; 
Value w_85234 = (equal(Value(kindOf(q2_85232)), TX(100)) ? element(get(self, NM(135), SITE(127278)), q2_85232) : q2_85232);
if (!truthy(w_85234)) {
throw Thrown{({ const Value t191301[] = {add(TX(8805), q2_85232)}; call(global(NM(1488), SITE(127279)), undefined, t191301, uint32_t(1)); })};
}
Value v_85235 = (truthy(({ const Value t191306 = ({ const Value t191305 = ({ const Value t191304 = get(get(self, NM(112), SITE(127284)), NM(534), SITE(127285)); !truthy(t191304) ? t191304 : Value(!truthy(get(self, NM(314), SITE(127286)))); }); !truthy(t191305) ? t191305 : Value(!equal(w_85234, get(get(self, NM(135), SITE(127287)), NM(6), SITE(127288)))); }); !truthy(t191306) ? t191306 : Value(!((equal(Value(kindOf(q2_85232)), TX(100)) && !equal(q2_85232, TX(45))) && !equal(q2_85232, TX(8806)))); })) ? ({ const Value t191302[] = {w_85234, ({ const Value t191303 = get(get(self, NM(112), SITE(127280)), NM(6), SITE(127281)); truthy(t191303) ? t191303 : get(get(self, NM(135), SITE(127282)), NM(6), SITE(127283)); })}; call(G.ruby_1273, undefined, t191302, uint32_t(2)); }) : w_85234);
return glue({TX(85), ({ const Value t191307 = v_85235; ({ const Value t191308[] = {Value(function(w14262, "", 1, {}, 2))}; invoke(t191307, NM(16), SITE(127289), t191308, uint32_t(1)); }); }), TX(1), a2_85233, TX(21)});
}
// function 112559
Value w14262(const Call& c) { (void)c;     Value n3_85236 = c[0]; 
return Value(double(i32(num(n3_85236)) | i32(0.0)));
}
// function 112597
Value w14271(const Call& c) { (void)c;     Value q2_85270 = c[0]; 
return Value(equal(element(q2_85270, 1.0), TX(1446)));
}
// function 112630
Value w14280(const Call& c) { (void)c;     Value __85308 = c[0]; Value i_85309 = c[1]; 
return Value(!truthy(double(i32(num(i_85309)) & i32(1.0))));
}
// function 113914
Value w14318(const Call& c) { (void)c;     const Value t191692 = listOf(c[0]); Value x_85464 = element(t191692, 0.0); Value y_85465 = element(t191692, 1.0); 
return listed({Value((-num(x_85464))), y_85465});
}
// back 116239
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85875 = c[0]; 
(void)({ const Value t194007 = P14_85875; ({ const Value t194008[] = {({ const Value t194009[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3625, undefined, t194009, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.6)}; invoke(t194007, NM(183), SITE(128123), t194008, uint32_t(4)); }); });
{ double y_85876 = 158.0;
for (; (y_85876 < 372.0); (void)(y_85876 = (y_85876 + 34.0))) {
(void)({ const Value t194011 = P14_85875; ({ const Value t194012[] = {({ const Value t194013[] = {Value(9.0), Value(y_85876), Value(107.0), Value((y_85876 + 18.0)), Value(2.0)}; call(G.bx_3625, undefined, t194013, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t194011, NM(96), SITE(128124), t194012, uint32_t(3)); }); });
(void)({ const Value t194014 = P14_85875; ({ const Value t194015[] = {glue({TX(8964), Value((y_85876 + 18.0)), TX(2537), Value((y_85876 + 18.0))}), Value(0.8), TX(1355), Value(0.5)}; invoke(t194014, NM(1799), SITE(128125), t194015, uint32_t(4)); }); });
} }
(void)f4586(P14_85875, 113.0, 143.0, 385.0, made(SHAPE(2053), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t194016(listed({Value(135.0), Value(383.0)})); t194016.next();) { Value y_85877 = t194016.now();
{
(void)({ const Value t194017 = P14_85875; ({ const Value t194018[] = {({ const Value t194019[] = {Value(110.0), y_85877, Value(122.0), add(y_85877, Value(12.0)), Value(1.0)}; call(G.bx_3625, undefined, t194019, uint32_t(5)); }), TX(1416)}; invoke(t194017, NM(96), SITE(128126), t194018, uint32_t(2)); }); });
(void)({ const Value t194020 = P14_85875; ({ const Value t194021[] = {({ const Value t194022[] = {Value(116.0), add(y_85877, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194022, uint32_t(4)); }), TX(1424)}; invoke(t194020, NM(96), SITE(128127), t194021, uint32_t(2)); }); });
}
}
(void)({ const Value t194023 = P14_85875; ({ const Value t194024[] = {({ const Value t194025[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3625, undefined, t194025, uint32_t(5)); }), TX(1575), Value(0.5)}; invoke(t194023, NM(181), SITE(128128), t194024, uint32_t(3)); }); });
(void)({ const Value t194026 = P14_85875; ({ const Value t194027[] = {({ const Value t194028[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3625, undefined, t194028, uint32_t(5)); }), TX(1575), Value(0.4)}; invoke(t194026, NM(181), SITE(128129), t194027, uint32_t(3)); }); });
(void)f4587(P14_85875, 132.0, undefined);
(void)({ const Value t194029[] = {P14_85875, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3702, undefined, t194029, uint32_t(4)); });
return undefined;
}
// face 117451
Value w14585(const Call& c) { (void)c;     Value P14_86100 = c[0]; 
(void)({ const Value t195242 = P14_86100; ({ const Value t195243[] = {TX(9040), TX(2555), Value(0.9)}; invoke(t195242, NM(181), SITE(128513), t195243, uint32_t(3)); }); });
return undefined;
}
// nose 117916
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86203 = c[0]; 
Value v_86204 = ({ const Value t195914[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3627, undefined, t195914, uint32_t(7)); });
(void)({ const Value t195915[] = {P14_86203, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3738, undefined, t195915, uint32_t(3)); });
if (!truthy(get(get(P14_86203, NM(112), SITE(128749)), NM(540), SITE(128750)))) {
{
(void)({ Value t195916 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t195917 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4576(P14_86203, Value(0.0), Value(152.0), 0.95, t195916, t195917, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t195918 = P14_86203; ({ const Value t195919[] = {v_86204, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3635, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t195918, NM(236), SITE(128751), t195919, uint32_t(4)); }); });
(void)({ const Value t195920 = P14_86203; ({ const Value t195921[] = {v_86204, Value(2.6), TX(2503), Value(1.0)}; invoke(t195920, NM(183), SITE(128752), t195921, uint32_t(4)); }); });
(void)({ const Value t195922 = P14_86203; ({ const Value t195923[] = {v_86204, Value(0.8), TX(1423), Value(0.8)}; invoke(t195922, NM(183), SITE(128753), t195923, uint32_t(4)); }); });
(void)({ const Value t195924 = P14_86203; ({ const Value t195925[] = {TX(9094), Value(1.1), TX(1424), Value(0.95)}; invoke(t195924, NM(183), SITE(128754), t195925, uint32_t(4)); }); });
Value f3_86205 = ({ const Value t195926[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3624, undefined, t195926, uint32_t(6)); });
(void)({ const Value t195927 = P14_86203; ({ const Value t195928[] = {({ const Value t195929[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3624, undefined, t195929, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t195927, NM(181), SITE(128755), t195928, uint32_t(3)); }); });
(void)({ const Value t195930 = P14_86203; ({ const Value t195931[] = {f3_86205, TX(1446)}; invoke(t195930, NM(181), SITE(128756), t195931, uint32_t(2)); }); });
(void)({ const Value t195932 = P14_86203; ({ const Value t195933[] = {f3_86205, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195932, NM(236), SITE(128757), t195933, uint32_t(4)); }); });
(void)({ const Value t195934 = P14_86203; ({ const Value t195935[] = {f3_86205, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.25), G.SH_3633, Value(0.0)}), listed({Value(0.75), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.3)})})}; invoke(t195934, NM(1798), SITE(128758), t195935, uint32_t(4)); }); });
(void)({ const Value t195936 = P14_86203; ({ const Value t195937[] = {f3_86205, Value(0.6), TX(2498), Value(0.7)}; invoke(t195936, NM(183), SITE(128759), t195937, uint32_t(4)); }); });
(void)({ const Value t195938 = P14_86203; ({ const Value t195939[] = {({ const Value t195940[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3627, undefined, t195940, uint32_t(5)); }), TX(2555)}; invoke(t195938, NM(181), SITE(128760), t195939, uint32_t(2)); }); });
(void)({ const Value t195941 = P14_86203; ({ const Value t195942[] = {TX(9095), Value(3.0), TX(2524), Value(1.0)}; invoke(t195941, NM(183), SITE(128761), t195942, uint32_t(4)); }); });
Value m3_86206 = TX(9096);
(void)({ const Value t195943 = P14_86203; ({ const Value t195944[] = {m3_86206, TX(1446)}; invoke(t195943, NM(181), SITE(128762), t195944, uint32_t(2)); }); });
(void)({ const Value t195945 = P14_86203; ({ const Value t195946[] = {m3_86206, Value(0.5), TX(2498), Value(0.7)}; invoke(t195945, NM(183), SITE(128763), t195946, uint32_t(4)); }); });
(void)({ const Value t195947 = P14_86203; ({ const Value t195948[] = {({ const Value t195949[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3626, undefined, t195949, uint32_t(3)); }), TX(1423)}; invoke(t195947, NM(181), SITE(128764), t195948, uint32_t(2)); }); });
(void)({ const Value t195950 = P14_86203; ({ const Value t195951[] = {TX(180), glue({TX(9097)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195950, NM(257), SITE(128765), t195951, uint32_t(3)); }); });
(void)({ const Value t195952 = P14_86203; ({ const Value t195953[] = {({ const Value t195954[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3626, undefined, t195954, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195952, NM(183), SITE(128766), t195953, uint32_t(4)); }); });
(void)({ const Value t195955 = P14_86203; ({ const Value t195956[] = {TX(1857), ({ const Value t195957[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3626, undefined, t195957, uint32_t(3)); })}; invoke(t195955, NM(257), SITE(128767), t195956, uint32_t(2)); }); });
(void)({ const Value t195958 = P14_86203; ({ const Value t195959[] = {({ const Value t195960[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3626, undefined, t195960, uint32_t(3)); }), Value(1.0), TX(1423), Value(0.9)}; invoke(t195958, NM(1799), SITE(128768), t195959, uint32_t(4)); }); });
(void)({ const Value t195961 = P14_86203; ({ const Value t195962[] = {TX(9098), Value(1.8), TX(1423), Value(1.0)}; invoke(t195961, NM(1799), SITE(128769), t195962, uint32_t(4)); }); });
(void)({ const Value t195963 = P14_86203; ({ const Value t195964[] = {({ const Value t195965[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t195965, uint32_t(5)); }), TX(2503)}; invoke(t195963, NM(96), SITE(128770), t195964, uint32_t(2)); }); });
return undefined;
}
// wire2 118020
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86219 = c[0]; Value x_86220 = c[1]; Value r_86221 = c[2]; Value w_86222 = c[3]; 
Value d_86223 = ({ const Value t196070[] = {Value((num(x_86220) - (num(w_86222) / 2.0))), Value(0.0), add(x_86220, Value((num(w_86222) / 2.0))), Value((2.0 * num(r_86221))), Value((num(w_86222) * 0.3))}; call(G.bx_3625, undefined, t196070, uint32_t(5)); });
(void)({ const Value t196071 = P14_86219; ({ const Value t196072[] = {d_86223, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196071, NM(96), SITE(128805), t196072, uint32_t(2)); }); });
(void)({ const Value t196073 = P14_86219; ({ const Value t196074[] = {d_86223, Value(0.0), Value((2.0 * num(r_86221))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196073, NM(1800), SITE(128806), t196074, uint32_t(4)); }); });
{ double i_86224 = 0.0;
for (; (i_86224 < 9.0); (i_86224 = (i_86224 + 1.0))) {
{
Value y_86225 = ({ const Value t196076[] = {Value(2.0), Value(((2.0 * num(r_86221)) - 6.0)), Value((i_86224 / 8.0))}; call(G.I_3623, undefined, t196076, uint32_t(3)); });
(void)({ const Value t196077 = P14_86219; ({ const Value t196078[] = {glue({TX(1643), Value(((num(x_86220) - (num(w_86222) / 2.0)) + 1.0)), TX(1), ({ const Value t196079[] = {y_86225}; call(G.N4_3622, undefined, t196079, uint32_t(1)); }), TX(2495), x_86220, TX(1), ({ const Value t196080[] = {add(y_86225, Value(5.0))}; call(G.N4_3622, undefined, t196080, uint32_t(1)); }), TX(2495), Value((num(add(x_86220, Value((num(w_86222) / 2.0)))) - 1.0)), TX(1), ({ const Value t196081[] = {y_86225}; call(G.N4_3622, undefined, t196081, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t196077, NM(1799), SITE(128807), t196078, uint32_t(4)); }); });
}
} }
(void)({ const Value t196082 = P14_86219; ({ const Value t196083[] = {d_86223, Value(0.7), TX(1424), Value(0.8)}; invoke(t196082, NM(1799), SITE(128808), t196083, uint32_t(4)); }); });
return undefined;
}
// front 121580
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87182 = c[0]; 
(void)({ const Value t202386 = P14_87182; ({ const Value t202387[] = {({ const Value t202388[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t202388, uint32_t(4)); }), TX(1424)}; invoke(t202386, NM(181), SITE(130944), t202387, uint32_t(2)); }); });
(void)({ const Value t202389 = P14_87182; ({ const Value t202390[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t202389, NM(539), SITE(130945), t202390, uint32_t(3)); }); });
(void)({ const Value t202391[] = {P14_87182, ({ const Value t202392[] = {G.E53f_3811}; call(G.half2_3779, undefined, t202392, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3786, undefined, t202391, uint32_t(6)); });
(void)({ const Value t202393[] = {P14_87182, ({ const Value t202394[] = {TX(10203)}; call(G.half2_3779, undefined, t202394, uint32_t(1)); }), ({ const Value t202395[] = {TX(10204)}; call(G.half2_3779, undefined, t202395, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3788, undefined, t202393, uint32_t(5)); });
(void)({ const Value t202396 = P14_87182; ({ const Value t202397[] = {({ const Value t202398[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3784, undefined, t202398, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t202396, NM(181), SITE(130946), t202397, uint32_t(3)); }); });
(void)({ const Value t202399 = P14_87182; ({ const Value t202400[] = {({ const Value t202401[] = {TX(10205)}; call(G.run4_3782, undefined, t202401, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202399, NM(183), SITE(130947), t202400, uint32_t(4)); }); });
(void)({ const Value t202402 = P14_87182; ({ const Value t202403[] = {({ const Value t202404[] = {TX(10206)}; call(G.run4_3782, undefined, t202404, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202402, NM(183), SITE(130948), t202403, uint32_t(4)); }); });
(void)({ const Value t202405 = P14_87182; ({ const Value t202406[] = {({ const Value t202407[] = {TX(10207)}; call(G.half2_3779, undefined, t202407, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.55), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t202405, NM(236), SITE(130949), t202406, uint32_t(4)); }); });
(void)({ const Value t202408 = P14_87182; ({ const Value t202409[] = {({ const Value t202410[] = {TX(10208)}; call(G.run4_3782, undefined, t202410, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t202408, NM(1799), SITE(130950), t202409, uint32_t(4)); }); });
(void)({ const Value t202411 = P14_87182; ({ const Value t202412[] = {({ const Value t202413[] = {TX(10209)}; call(G.half2_3779, undefined, t202413, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t202411, NM(236), SITE(130951), t202412, uint32_t(4)); }); });
(void)({ const Value t202414 = P14_87182; ({ const Value t202415[] = {({ const Value t202416[] = {TX(10210)}; call(G.run4_3782, undefined, t202416, uint32_t(1)); }), Value(0.55), TX(1416), Value(0.75)}; invoke(t202414, NM(1799), SITE(130952), t202415, uint32_t(4)); }); });
(void)({ const Value t202417 = P14_87182; ({ const Value t202418[] = {({ const Value t202419[] = {TX(10211)}; call(G.run4_3782, undefined, t202419, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.6)}; invoke(t202417, NM(1799), SITE(130953), t202418, uint32_t(4)); }); });
for (Walk t202420(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t202420.next();) { const Value t202421 = listOf(t202420.now()); Value y_87187 = element(t202421, 0.0); Value w_87188 = element(t202421, 1.0);
{
(void)({ const Value t202422 = P14_87182; ({ const Value t202423[] = {glue({TX(1643), Value((-num(w_87188))), TX(1), y_87187, TX(9234), w_87188}), Value(0.6), TX(1424), Value(0.85)}; invoke(t202422, NM(183), SITE(130954), t202423, uint32_t(4)); }); });
(void)({ const Value t202424 = P14_87182; ({ const Value t202425[] = {glue({TX(1643), Value((-num(w_87188))), TX(1), Value((num(y_87187) - 0.45)), TX(9234), w_87188}), Value(0.25), TX(1355), Value(0.7)}; invoke(t202424, NM(183), SITE(130955), t202425, uint32_t(4)); }); });
}
}
for (Walk t202426(listed({Value(79.6), Value(80.8), Value(81.9)})); t202426.next();) { Value y_87189 = t202426.now();
(void)({ const Value t202427 = P14_87182; ({ const Value t202428[] = {glue({TX(10212), y_87189, TX(10213)}), Value(0.55), TX(1424), Value(0.8)}; invoke(t202427, NM(1799), SITE(130956), t202428, uint32_t(4)); }); });
}
Value F6_87183 = ({ const Value t202429[] = {TX(10214)}; call(G.half2_3779, undefined, t202429, uint32_t(1)); });
(void)({ const Value t202430 = P14_87182; ({ const Value t202431[] = {F6_87183, TX(1424)}; invoke(t202430, NM(181), SITE(130957), t202431, uint32_t(2)); }); });
(void)({ const Value t202432 = P14_87182; ({ const Value t202433[] = {F6_87183, Value(0.4), TX(2498), Value(0.8)}; invoke(t202432, NM(183), SITE(130958), t202433, uint32_t(4)); }); });
(void)({ const Value t202434 = P14_87182; ({ const Value t202435[] = {({ const Value t202436[] = {TX(10215)}; call(G.half2_3779, undefined, t202436, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t202434, NM(236), SITE(130959), t202435, uint32_t(4)); }); });
for (Walk t202437(listed({listed({Value(66.8), TX(180)}), listed({Value(52.4), TX(8808)})})); t202437.next();) { const Value t202438 = listOf(t202437.now()); Value x_87190 = element(t202438, 0.0); Value k_87191 = element(t202438, 1.0);
{
(void)({ const Value t202439 = P14_87182; ({ const Value t202440[] = {({ const Value t202441[] = {x_87190, Value(64.6), Value(7.0)}; call(G.ov2_3783, undefined, t202441, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202439, NM(96), SITE(130960), t202440, uint32_t(2)); }); });
(void)({ const Value t202442 = P14_87182; ({ const Value t202443[] = {({ const Value t202444[] = {x_87190, Value(64.6), Value(6.4)}; call(G.ov2_3783, undefined, t202444, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t202442, NM(96), SITE(130961), t202443, uint32_t(2)); }); });
if (equal(k_87191, TX(180))) { (void)({ const Value t202445 = P14_87182; ({ const Value t202446[] = {TX(180), ({ const Value t202447[] = {x_87190, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202447, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t202445, NM(257), SITE(130962), t202446, uint32_t(3)); }); });
 } else { (void)({ const Value t202448 = P14_87182; ({ const Value t202449[] = {({ const Value t202450[] = {x_87190, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202450, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t202448, NM(96), SITE(130963), t202449, uint32_t(2)); }); });
 }
(void)({ const Value t202451 = P14_87182; ({ const Value t202452[] = {({ const Value t202453[] = {x_87190, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202453, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.38)})})}; invoke(t202451, NM(1800), SITE(130964), t202452, uint32_t(4)); }); });
if (equal(k_87191, TX(180))) {
{
(void)({ const Value t202454 = P14_87182; ({ const Value t202455[] = {({ const Value t202456[] = {x_87190, Value(64.6), Value(2.9)}; call(G.ov2_3783, undefined, t202456, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t202454, NM(96), SITE(130965), t202455, uint32_t(3)); }); });
(void)({ const Value t202457 = P14_87182; ({ const Value t202458[] = {({ const Value t202459[] = {x_87190, Value(64.6), Value(2.9)}; call(G.ov2_3783, undefined, t202459, uint32_t(3)); }), Value(0.4), TX(1575), Value(0.4)}; invoke(t202457, NM(1799), SITE(130966), t202458, uint32_t(4)); }); });
(void)({ const Value t202460 = P14_87182; ({ const Value t202461[] = {({ const Value t202462[] = {Value((num(x_87190) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3783, undefined, t202462, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t202460, NM(96), SITE(130967), t202461, uint32_t(3)); }); });
}
} else {
for (Walk t202463(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t202463.next();) { Value q2_87192 = t202463.now();
(void)({ const Value t202464 = P14_87182; ({ const Value t202465[] = {glue({TX(1643), ({ const Value t202466[] = {add(x_87190, q2_87192)}; call(G.R_3775, undefined, t202466, uint32_t(1)); }), TX(1), ({ const Value t202467[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_87192) * num(q2_87192))))))}; call(G.R_3775, undefined, t202467, uint32_t(1)); }), TX(9574), ({ const Value t202468[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_87192) * num(q2_87192))))))}; call(G.R_3775, undefined, t202468, uint32_t(1)); })}), Value(0.22), TX(2503), Value(0.35)}; invoke(t202464, NM(1799), SITE(130968), t202465, uint32_t(4)); }); });
}
}
(void)({ const Value t202469 = P14_87182; ({ const Value t202470[] = {({ const Value t202471[] = {x_87190, Value(64.6), Value(6.2)}; call(G.ov2_3783, undefined, t202471, uint32_t(3)); }), Value(0.45), TX(2542), Value(0.8)}; invoke(t202469, NM(1799), SITE(130969), t202470, uint32_t(4)); }); });
}
}
Value G16_87184 = ({ const Value t202472[] = {TX(10216)}; call(G.half2_3779, undefined, t202472, uint32_t(1)); });
(void)({ const Value t202473 = P14_87182; ({ const Value t202474[] = {G16_87184, TX(1423)}; invoke(t202473, NM(181), SITE(130970), t202474, uint32_t(2)); }); });
(void)({ const Value t202475 = P14_87182; ({ const Value t202476[] = {G16_87184, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1575), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.6)})})}; invoke(t202475, NM(236), SITE(130971), t202476, uint32_t(4)); }); });
(void)({ const Value t202477 = P14_87182; ({ const Value t202478[] = {G16_87184, Value(0.4), TX(1424), Value(0.8)}; invoke(t202477, NM(183), SITE(130972), t202478, uint32_t(4)); }); });
Value I2_87185 = ({ const Value t202479[] = {TX(10217)}; call(G.shut_3781, undefined, t202479, uint32_t(1)); });
(void)({ const Value t202480 = P14_87182; ({ const Value t202481[] = {I2_87185, TX(1424)}; invoke(t202480, NM(96), SITE(130973), t202481, uint32_t(2)); }); });
{ double x_87193 = 4.4;
for (; (x_87193 < 41.0); (void)(x_87193 = (x_87193 + 1.9))) {
(void)({ const Value t202483 = P14_87182; ({ const Value t202484[] = {glue({TX(1643), ({ const Value t202485[] = {Value(x_87193)}; call(G.R_3775, undefined, t202485, uint32_t(1)); }), TX(10218), Value(((x_87193 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t202483, NM(1799), SITE(130974), t202484, uint32_t(4)); }); });
} }
(void)({ const Value t202486 = P14_87182; ({ const Value t202487[] = {I2_87185, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t202486, NM(1799), SITE(130975), t202487, uint32_t(4)); }); });
(void)({ const Value t202488 = P14_87182; ({ const Value t202489[] = {({ const Value t202490[] = {TX(10219)}; call(G.half2_3779, undefined, t202490, uint32_t(1)); }), TX(2542)}; invoke(t202488, NM(181), SITE(130976), t202489, uint32_t(2)); }); });
(void)({ const Value t202491 = P14_87182; ({ const Value t202492[] = {({ const Value t202493[] = {TX(10220)}; call(G.half2_3779, undefined, t202493, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t202491, NM(181), SITE(130977), t202492, uint32_t(2)); }); });
Value B12_87186 = ({ const Value t202494[] = {TX(10221)}; call(G.half2_3779, undefined, t202494, uint32_t(1)); });
(void)({ const Value t202495 = P14_87182; ({ const Value t202496[] = {B12_87186}; invoke(t202495, NM(181), SITE(130978), t202496, uint32_t(1)); }); });
(void)({ const Value t202497 = P14_87182; ({ const Value t202498[] = {B12_87186, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.56), TX(1416), Value(0.32)}), listed({Value(0.62), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.06)}), listed({Value(0.87), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.62)})})}; invoke(t202497, NM(236), SITE(130979), t202498, uint32_t(4)); }); });
(void)({ const Value t202499 = P14_87182; ({ const Value t202500[] = {({ const Value t202501[] = {TX(10222)}; call(G.arch2_3780, undefined, t202501, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.9)}; invoke(t202499, NM(183), SITE(130980), t202500, uint32_t(4)); }); });
(void)({ const Value t202502 = P14_87182; ({ const Value t202503[] = {({ const Value t202504[] = {TX(10223)}; call(G.run4_3782, undefined, t202504, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t202502, NM(1799), SITE(130981), t202503, uint32_t(4)); }); });
(void)({ const Value t202505 = P14_87182; ({ const Value t202506[] = {({ const Value t202507[] = {TX(10224)}; call(G.run4_3782, undefined, t202507, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t202505, NM(1799), SITE(130982), t202506, uint32_t(4)); }); });
(void)({ const Value t202508 = P14_87182; ({ const Value t202509[] = {({ const Value t202510[] = {TX(10225)}; call(G.half2_3779, undefined, t202510, uint32_t(1)); }), TX(1424)}; invoke(t202508, NM(181), SITE(130983), t202509, uint32_t(2)); }); });
(void)({ const Value t202511 = P14_87182; ({ const Value t202512[] = {({ const Value t202513[] = {TX(10226)}; call(G.shut_3781, undefined, t202513, uint32_t(1)); }), TX(1424)}; invoke(t202511, NM(96), SITE(130984), t202512, uint32_t(2)); }); });
{ double x_87194 = 45.0;
for (; (x_87194 < 63.0); (void)(x_87194 = (x_87194 + 1.6))) {
(void)({ const Value t202515 = P14_87182; ({ const Value t202516[] = {glue({TX(1643), ({ const Value t202517[] = {Value(x_87194)}; call(G.R_3775, undefined, t202517, uint32_t(1)); }), TX(10227)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202515, NM(1799), SITE(130985), t202516, uint32_t(4)); }); });
} }
for (Walk t202518(listed({Value(44.4), Value(46.0), Value(47.6)})); t202518.next();) { Value y_87195 = t202518.now();
(void)({ const Value t202519 = P14_87182; ({ const Value t202520[] = {glue({TX(10228), y_87195, TX(10229)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202519, NM(1799), SITE(130986), t202520, uint32_t(4)); }); });
}
(void)({ const Value t202521 = P14_87182; ({ const Value t202522[] = {({ const Value t202523[] = {TX(10225)}; call(G.half2_3779, undefined, t202523, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t202521, NM(183), SITE(130987), t202522, uint32_t(4)); }); });
(void)({ const Value t202524 = P14_87182; ({ const Value t202525[] = {TX(1857), ({ const Value t202526[] = {TX(10230)}; call(G.shut_3781, undefined, t202526, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t202524, NM(257), SITE(130988), t202525, uint32_t(3)); }); });
for (Walk t202527(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t202527.next();) { Value x_87196 = t202527.now();
(void)({ const Value t202528 = P14_87182; ({ const Value t202529[] = {glue({TX(1643), x_87196, TX(10231)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t202528, NM(1799), SITE(130989), t202529, uint32_t(4)); }); });
}
(void)({ const Value t202530 = P14_87182; ({ const Value t202531[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t202530, NM(570), SITE(130990), t202531, uint32_t(4)); }); });
(void)({ const Value t202532 = P14_87182; ({ const Value t202533[] = {({ const Value t202534[] = {TX(10232)}; call(G.half2_3779, undefined, t202534, uint32_t(1)); }), TX(1424)}; invoke(t202532, NM(181), SITE(130991), t202533, uint32_t(2)); }); });
for (Walk t202535(listed({Value(29.4), Value(32.6)})); t202535.next();) { Value y_87197 = t202535.now();
{
(void)({ const Value t202536 = P14_87182; ({ const Value t202537[] = {glue({TX(10233), y_87197, TX(10234)}), Value(1.1), TX(1416)}; invoke(t202536, NM(183), SITE(130992), t202537, uint32_t(3)); }); });
(void)({ const Value t202538 = P14_87182; ({ const Value t202539[] = {glue({TX(10233), add(y_87197, Value(0.3)), TX(10234)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t202538, NM(183), SITE(130993), t202539, uint32_t(4)); }); });
}
}
for (Walk t202540(listed({Value(9.6), Value(28.8)})); t202540.next();) { Value x_87198 = t202540.now();
(void)({ const Value t202541 = P14_87182; ({ const Value t202542[] = {glue({TX(1643), x_87198, TX(10235)}), Value(1.1), TX(1416)}; invoke(t202541, NM(1799), SITE(130994), t202542, uint32_t(3)); }); });
}
(void)({ const Value t202543 = P14_87182; ({ const Value t202544[] = {({ const Value t202545[] = {TX(10236)}; call(G.shut_3781, undefined, t202545, uint32_t(1)); }), TX(1424)}; invoke(t202543, NM(96), SITE(130995), t202544, uint32_t(2)); }); });
(void)({ const Value t202546 = P14_87182; ({ const Value t202547[] = {({ const Value t202548[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202548, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t202546, NM(96), SITE(130996), t202547, uint32_t(2)); }); });
(void)({ const Value t202549 = P14_87182; ({ const Value t202550[] = {({ const Value t202551[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202551, uint32_t(5)); }), Value(0.35), TX(2542), Value(0.7)}; invoke(t202549, NM(1799), SITE(130997), t202550, uint32_t(4)); }); });
(void)({ const Value t202552 = P14_87182; ({ const Value t202553[] = {TX(10237), Value(0.25), TX(2503), Value(0.6)}; invoke(t202552, NM(1799), SITE(130998), t202553, uint32_t(4)); }); });
(void)({ const Value t202554 = P14_87182; ({ const Value t202555[] = {({ const Value t202556[] = {TX(10238)}; call(G.run4_3782, undefined, t202556, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t202554, NM(1799), SITE(130999), t202555, uint32_t(4)); }); });
(void)({ const Value t202557 = P14_87182; ({ const Value t202558[] = {({ const Value t202559[] = {TX(10239)}; call(G.run4_3782, undefined, t202559, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t202557, NM(1799), SITE(131000), t202558, uint32_t(4)); }); });
(void)({ const Value t202560 = P14_87182; ({ const Value t202561[] = {({ const Value t202562[] = {TX(10240)}; call(G.shut_3781, undefined, t202562, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202560, NM(1800), SITE(131001), t202561, uint32_t(4)); }); });
return undefined;
}
// bonnet 121837
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87230 = c[0]; 
Value b_87231 = ({ const Value t202958[] = {TX(10306)}; call(G.shut_3781, undefined, t202958, uint32_t(1)); });
(void)({ const Value t202959 = P14_87230; ({ const Value t202960[] = {b_87231, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202959, NM(236), SITE(131134), t202960, uint32_t(4)); }); });
(void)({ const Value t202961 = P14_87230; ({ const Value t202962[] = {({ const Value t202963[] = {TX(10307)}; call(G.run4_3782, undefined, t202963, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t202961, NM(183), SITE(131135), t202962, uint32_t(4)); }); });
(void)({ const Value t202964 = P14_87230; ({ const Value t202965[] = {({ const Value t202966[] = {TX(10308)}; call(G.run4_3782, undefined, t202966, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t202964, NM(183), SITE(131136), t202965, uint32_t(4)); }); });
(void)({ const Value t202967 = P14_87230; ({ const Value t202968[] = {({ const Value t202969[] = {TX(10309)}; call(G.run4_3782, undefined, t202969, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t202967, NM(183), SITE(131137), t202968, uint32_t(4)); }); });
(void)({ const Value t202970 = P14_87230; ({ const Value t202971[] = {({ const Value t202972[] = {TX(10310)}; call(G.shut_3781, undefined, t202972, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202970, NM(236), SITE(131138), t202971, uint32_t(4)); }); });
return undefined;
}
// dash 124164
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87690 = c[0]; 
(void)({ const Value t207335 = P14_87690; ({ const Value t207336[] = {TX(11185), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t207335, NM(181), SITE(132660), t207336, uint32_t(2)); }); });
(void)({ const Value t207337 = P14_87690; ({ const Value t207338[] = {TX(11186), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t207337, NM(236), SITE(132661), t207338, uint32_t(4)); }); });
(void)({ const Value t207339 = P14_87690; ({ const Value t207340[] = {TX(11187), TX(1424)}; invoke(t207339, NM(181), SITE(132662), t207340, uint32_t(2)); }); });
(void)({ const Value t207341 = P14_87690; ({ const Value t207342[] = {TX(11188), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t207341, NM(183), SITE(132663), t207342, uint32_t(4)); }); });
(void)({ const Value t207343[] = {P14_87690, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2542)}; call(G.slats2_3859, undefined, t207343, uint32_t(7)); });
(void)({ const Value t207344 = P14_87690; ({ const Value t207345[] = {({ const Value t207346[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3833, undefined, t207346, uint32_t(5)); }), TX(1424)}; invoke(t207344, NM(181), SITE(132664), t207345, uint32_t(2)); }); });
(void)({ const Value t207347 = P14_87690; ({ const Value t207348[] = {({ const Value t207349[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3832, undefined, t207349, uint32_t(3)); }), TX(2503)}; invoke(t207347, NM(181), SITE(132665), t207348, uint32_t(2)); }); });
(void)({ const Value t207350 = P14_87690; ({ const Value t207351[] = {({ const Value t207352[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3832, undefined, t207352, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.8)}; invoke(t207350, NM(183), SITE(132666), t207351, uint32_t(4)); }); });
(void)({ const Value t207353 = P14_87690; ({ const Value t207354[] = {TX(11189), Value(0.7), TX(2542), Value(0.9)}; invoke(t207353, NM(183), SITE(132667), t207354, uint32_t(4)); }); });
(void)({ const Value t207355 = P14_87690; ({ const Value t207356[] = {TX(11190), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207355, NM(181), SITE(132668), t207356, uint32_t(2)); }); });
(void)({ const Value t207357[] = {P14_87690, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2542)}; call(G.slats2_3859, undefined, t207357, uint32_t(7)); });
(void)({ const Value t207358[] = {P14_87690, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2542)}; call(G.slats2_3859, undefined, t207358, uint32_t(7)); });
(void)({ const Value t207359 = P14_87690; ({ const Value t207360[] = {TX(11191), TX(45)}; invoke(t207359, NM(181), SITE(132669), t207360, uint32_t(2)); }); });
(void)({ const Value t207361 = P14_87690; ({ const Value t207362[] = {({ const Value t207363[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3833, undefined, t207363, uint32_t(5)); }), TX(1424)}; invoke(t207361, NM(181), SITE(132670), t207362, uint32_t(2)); }); });
(void)({ const Value t207364 = P14_87690; ({ const Value t207365[] = {({ const Value t207366[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3833, undefined, t207366, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t207364, NM(236), SITE(132671), t207365, uint32_t(4)); }); });
for (Walk t207367(listed({Value(28.6), Value(51.4)})); t207367.next();) { Value x_87691 = t207367.now();
(void)({ const Value t207368 = P14_87690; ({ const Value t207369[] = {({ const Value t207370[] = {x_87691, Value((-40.0)), Value(1.3)}; call(G.ell_3832, undefined, t207370, uint32_t(3)); }), TX(2542), Value(0.9)}; invoke(t207368, NM(181), SITE(132672), t207369, uint32_t(3)); }); });
}
for (Walk t207371(listed({Value(30.6), Value(40.0), Value(49.4)})); t207371.next();) { Value x_87692 = t207371.now();
{
(void)({ const Value t207372 = P14_87690; ({ const Value t207373[] = {({ const Value t207374[] = {x_87692, Value((-47.4)), Value(2.8)}; call(G.ell_3832, undefined, t207374, uint32_t(3)); }), TX(1424)}; invoke(t207372, NM(181), SITE(132673), t207373, uint32_t(2)); }); });
(void)({ const Value t207375 = P14_87690; ({ const Value t207376[] = {({ const Value t207377[] = {x_87692, Value((-47.4)), Value(2.8)}; call(G.ell_3832, undefined, t207377, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.8)}; invoke(t207375, NM(183), SITE(132674), t207376, uint32_t(4)); }); });
}
}
(void)({ const Value t207378 = P14_87690; ({ const Value t207379[] = {TX(11192), TX(1424)}; invoke(t207378, NM(181), SITE(132675), t207379, uint32_t(2)); }); });
(void)({ const Value t207380 = P14_87690; ({ const Value t207381[] = {TX(11193), Value(0.6), TX(2542), Value(0.7)}; invoke(t207380, NM(183), SITE(132676), t207381, uint32_t(4)); }); });
(void)({ const Value t207382[] = {P14_87690, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2542)}; call(G.slats2_3859, undefined, t207382, uint32_t(7)); });
(void)({ const Value t207383 = P14_87690; ({ const Value t207384[] = {TX(11194), Value(0.35), TX(1424), Value(0.7)}; invoke(t207383, NM(183), SITE(132677), t207384, uint32_t(4)); }); });
(void)({ const Value t207385[] = {P14_87690, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3838, undefined, t207385, uint32_t(5)); });
return undefined;
}
// front 126319
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88234 = c[0]; 
(void)({ const Value t211101 = P14_88234; ({ const Value t211102[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t211101, NM(539), SITE(134135), t211102, uint32_t(3)); }); });
(void)({ const Value t211103 = P14_88234; ({ const Value t211104[] = {TX(11933), TX(1424)}; invoke(t211103, NM(181), SITE(134136), t211104, uint32_t(2)); }); });
(void)({ const Value t211105 = P14_88234; ({ const Value t211106[] = {TX(11934), TX(1416)}; invoke(t211105, NM(96), SITE(134137), t211106, uint32_t(2)); }); });
Value O2_88235 = ({ const Value t211107[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3862, undefined, t211107, uint32_t(1)); });
(void)({ const Value t211108[] = {P14_88234, O2_88235, Value(86.0), Value(134.2), made(SHAPE(2074), {Value(0.28)})}; call(G.shell3_3866, undefined, t211108, uint32_t(5)); });
(void)({ const Value t211109[] = {P14_88234, ({ const Value t211110[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3862, undefined, t211110, uint32_t(1)); }), ({ const Value t211111[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3862, undefined, t211111, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211109, uint32_t(6)); });
(void)({ const Value t211112 = P14_88234; ({ const Value t211113[] = {TX(11935), Value(1.0), TX(1424)}; invoke(t211112, NM(183), SITE(134138), t211113, uint32_t(3)); }); });
(void)({ const Value t211114 = P14_88234; ({ const Value t211115[] = {({ const Value t211116[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3862, undefined, t211116, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t211114, NM(236), SITE(134139), t211115, uint32_t(4)); }); });
(void)({ const Value t211117 = P14_88234; ({ const Value t211118[] = {TX(11936), Value(0.5), TX(2498), Value(0.8)}; invoke(t211117, NM(1799), SITE(134140), t211118, uint32_t(4)); }); });
(void)({ const Value t211119 = P14_88234; ({ const Value t211120[] = {TX(11937), Value(0.6), TX(1355), Value(0.6)}; invoke(t211119, NM(1799), SITE(134141), t211120, uint32_t(4)); }); });
(void)({ const Value t211121 = P14_88234; ({ const Value t211122[] = {TX(11938), Value(0.4), TX(2498), Value(0.5)}; invoke(t211121, NM(1799), SITE(134142), t211122, uint32_t(4)); }); });
(void)({ const Value t211123[] = {P14_88234, TX(11939), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3870, undefined, t211123, uint32_t(5)); });
(void)({ const Value t211124[] = {P14_88234, TX(11940), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; call(G.side4_3870, undefined, t211124, uint32_t(5)); });
Value L3_88236 = TX(11941);
(void)({ const Value t211125 = P14_88234; ({ const Value t211126[] = {L3_88236, TX(1424)}; invoke(t211125, NM(96), SITE(134143), t211126, uint32_t(2)); }); });
(void)({ const Value t211127 = P14_88234; ({ const Value t211128[] = {TX(180), TX(11942), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t211127, NM(257), SITE(134144), t211128, uint32_t(3)); }); });
(void)({ const Value t211129 = P14_88234; ({ const Value t211130[] = {TX(1857), TX(11943), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t211129, NM(257), SITE(134145), t211130, uint32_t(3)); }); });
if (!truthy(({ const Value t211131[] = {P14_88234, TX(180)}; call(G.on2_3868, undefined, t211131, uint32_t(2)); }))) {
{
(void)({ const Value t211132 = P14_88234; ({ const Value t211133[] = {TX(11942), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t211132, NM(1800), SITE(134146), t211133, uint32_t(4)); }); });
(void)({ const Value t211134 = P14_88234; ({ const Value t211135[] = {({ const Value t211136[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3865, undefined, t211136, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t211134, NM(96), SITE(134147), t211135, uint32_t(3)); }); });
(void)({ const Value t211137 = P14_88234; ({ const Value t211138[] = {({ const Value t211139[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3865, undefined, t211139, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t211137, NM(96), SITE(134148), t211138, uint32_t(3)); }); });
(void)({ const Value t211140 = P14_88234; ({ const Value t211141[] = {({ const Value t211142[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3864, undefined, t211142, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t211140, NM(96), SITE(134149), t211141, uint32_t(3)); }); });
(void)({ const Value t211143 = P14_88234; ({ const Value t211144[] = {({ const Value t211145[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3864, undefined, t211145, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t211143, NM(1799), SITE(134150), t211144, uint32_t(4)); }); });
(void)({ const Value t211146 = P14_88234; ({ const Value t211147[] = {({ const Value t211148[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3865, undefined, t211148, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t211146, NM(96), SITE(134151), t211147, uint32_t(3)); }); });
}
}
{ double x_88241 = 35.4;
for (; (x_88241 < 63.0); (void)(x_88241 = (x_88241 + 1.7))) {
(void)({ const Value t211150 = P14_88234; ({ const Value t211151[] = {glue({TX(1643), Value(x_88241), TX(11944), Value(x_88241), TX(11945)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t211150, NM(1799), SITE(134152), t211151, uint32_t(4)); }); });
} }
for (Walk t211152(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t211152.next();) { Value y_88242 = t211152.now();
(void)({ const Value t211153 = P14_88234; ({ const Value t211154[] = {glue({TX(11946), y_88242, TX(9100), y_88242}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t211153, NM(1799), SITE(134153), t211154, uint32_t(4)); }); });
}
(void)({ const Value t211155 = P14_88234; ({ const Value t211156[] = {L3_88236, Value(0.4), TX(1424), Value(0.8)}; invoke(t211155, NM(1799), SITE(134154), t211156, uint32_t(4)); }); });
Value f3_88237 = TX(11947); Value i_88238 = TX(11948);
(void)({ const Value t211157 = P14_88234; ({ const Value t211158[] = {f3_88237, TX(1423)}; invoke(t211157, NM(181), SITE(134155), t211158, uint32_t(2)); }); });
(void)({ const Value t211159 = P14_88234; ({ const Value t211160[] = {f3_88237, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2524), Value(0.8)}), listed({Value(0.4), TX(1423), Value(0.0)}), listed({Value(0.82), TX(1575), Value(0.55)}), listed({Value(0.9), TX(2524), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211159, NM(236), SITE(134156), t211160, uint32_t(4)); }); });
(void)({ const Value t211161 = P14_88234; ({ const Value t211162[] = {f3_88237, Value(0.45), TX(1424), Value(0.8)}; invoke(t211161, NM(183), SITE(134157), t211162, uint32_t(4)); }); });
(void)({ const Value t211163 = P14_88234; ({ const Value t211164[] = {i_88238, TX(1424)}; invoke(t211163, NM(181), SITE(134158), t211164, uint32_t(2)); }); });
{ double k_88243 = 0.0;
for (; (k_88243 < 20.0); (k_88243 = (k_88243 + 1.0))) {
if (truthy(Jmod(k_88243, 4.0))) {
(void)({ const Value t211166 = P14_88234; ({ const Value t211167[] = {glue({TX(11949), Value((52.8 + (k_88243 * 0.95))), TX(11950), Value((52.8 + (k_88243 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t211166, NM(183), SITE(134159), t211167, uint32_t(4)); }); });
}
} }
{ double k_88244 = 1.0;
for (; (k_88244 < 5.0); (k_88244 = (k_88244 + 1.0))) {
{
double y_88245 = (52.8 + (k_88244 * 3.8)); double x_88246 = (27.8 + (k_88244 * 0.32));
(void)({ const Value t211169 = P14_88234; ({ const Value t211170[] = {glue({TX(1643), Value((-x_88246)), TX(1), Value(y_88245), TX(2495), Value(x_88246), TX(1), Value(y_88245)}), Value(0.7), TX(2542), Value(1.0)}; invoke(t211169, NM(183), SITE(134160), t211170, uint32_t(4)); }); });
}
} }
(void)({ const Value t211171 = P14_88234; ({ const Value t211172[] = {TX(11951), Value(1.1), TX(1423), Value(1.0)}; invoke(t211171, NM(183), SITE(134161), t211172, uint32_t(4)); }); });
(void)({ const Value t211173 = P14_88234; ({ const Value t211174[] = {i_88238, Value(0.4), TX(1424), Value(0.8)}; invoke(t211173, NM(183), SITE(134162), t211174, uint32_t(4)); }); });
(void)({ const Value t211175 = P14_88234; ({ const Value t211176[] = {({ const Value t211177[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3862, undefined, t211177, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(0.88), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211175, NM(236), SITE(134163), t211176, uint32_t(4)); }); });
(void)({ const Value t211178 = P14_88234; ({ const Value t211179[] = {TX(11952), Value(0.7), TX(1424), Value(0.8)}; invoke(t211178, NM(183), SITE(134164), t211179, uint32_t(4)); }); });
(void)({ const Value t211180 = P14_88234; ({ const Value t211181[] = {TX(11953), Value(0.7), TX(1424), Value(0.75)}; invoke(t211180, NM(183), SITE(134165), t211181, uint32_t(4)); }); });
(void)({ const Value t211182 = P14_88234; ({ const Value t211183[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t211182, NM(570), SITE(134166), t211183, uint32_t(4)); }); });
(void)({ const Value t211184 = P14_88234; ({ const Value t211185[] = {({ const Value t211186[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3862, undefined, t211186, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t211184, NM(236), SITE(134167), t211185, uint32_t(4)); }); });
Value m3_88239 = TX(11954);
(void)({ const Value t211187 = P14_88234; ({ const Value t211188[] = {m3_88239, TX(1424)}; invoke(t211187, NM(181), SITE(134168), t211188, uint32_t(2)); }); });
for (Walk t211189(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t211189.next();) { Value y_88247 = t211189.now();
(void)({ const Value t211190 = P14_88234; ({ const Value t211191[] = {glue({TX(11955), y_88247, TX(11956), y_88247}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211190, NM(183), SITE(134169), t211191, uint32_t(4)); }); });
}
{ double x_88248 = (-38.0);
for (; (x_88248 < 40.0); (void)(x_88248 = (x_88248 + 2.4))) {
(void)({ const Value t211193 = P14_88234; ({ const Value t211194[] = {glue({TX(1643), Value(x_88248), TX(11957), Value(x_88248), TX(11958)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t211193, NM(183), SITE(134170), t211194, uint32_t(4)); }); });
} }
for (Walk t211195(listed({Value(14.0), Value(30.0)})); t211195.next();) { Value x_88249 = t211195.now();
(void)({ const Value t211196 = P14_88234; ({ const Value t211197[] = {glue({TX(1643), Value((num(x_88249) - 0.7)), TX(11959)}), TX(1416)}; invoke(t211196, NM(96), SITE(134171), t211197, uint32_t(2)); }); });
}
Value s2_88240 = TX(11960);
(void)({ const Value t211198 = P14_88234; ({ const Value t211199[] = {s2_88240, TX(1416)}; invoke(t211198, NM(181), SITE(134172), t211199, uint32_t(2)); }); });
(void)({ const Value t211200 = P14_88234; ({ const Value t211201[] = {s2_88240, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.35), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211200, NM(236), SITE(134173), t211201, uint32_t(4)); }); });
(void)({ const Value t211202 = P14_88234; ({ const Value t211203[] = {TX(11961), Value(0.4), TX(2498), Value(0.6)}; invoke(t211202, NM(183), SITE(134174), t211203, uint32_t(4)); }); });
(void)({ const Value t211204 = P14_88234; ({ const Value t211205[] = {TX(11962), Value(0.5), TX(2498), Value(0.6)}; invoke(t211204, NM(1799), SITE(134175), t211205, uint32_t(4)); }); });
return undefined;
}
// function 128882
Value w15110(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88919 = c.fn->held_()[0];   
Value b_88924 = ({ const Value t215601[] = {TX(12826)}; call(G.half2_3779, undefined, t215601, uint32_t(1)); });
(void)({ const Value t215602 = P14_88919; ({ const Value t215603[] = {b_88924}; invoke(t215602, NM(181), SITE(135854), t215603, uint32_t(1)); }); });
(void)({ const Value t215604 = P14_88919; ({ const Value t215605[] = {b_88924, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.12), TX(1766), Value(0.08)}), listed({Value(0.88), TX(1766), Value(0.08)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t215604, NM(1798), SITE(135855), t215605, uint32_t(4)); }); });
(void)({ const Value t215606 = P14_88919; ({ const Value t215607[] = {b_88924, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t215606, NM(236), SITE(135856), t215607, uint32_t(4)); }); });
return undefined;
}
// flick2 129768
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89120 = c[0]; Value x_89121 = c[1]; Value y_89122 = c[2]; 
(void)({ const Value t217383 = P14_89120; ({ const Value t217384[] = {({ const Value t217385[] = {x_89121, y_89122, Value(1.3)}; call(G.ov2_3783, undefined, t217385, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217383, NM(181), SITE(136453), t217384, uint32_t(2)); }); });
(void)({ const Value t217386 = P14_89120; ({ const Value t217387[] = {({ const Value t217388[] = {x_89121, y_89122, Value(0.8)}; call(G.ov2_3783, undefined, t217388, uint32_t(3)); }), TX(1424)}; invoke(t217386, NM(181), SITE(136454), t217387, uint32_t(2)); }); });
(void)({ const Value t217389 = P14_89120; ({ const Value t217390[] = {glue({TX(1643), x_89121, TX(1), y_89122, TX(13144)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t217389, NM(183), SITE(136455), t217390, uint32_t(4)); }); });
return undefined;
}
// function 131059
Value w15272(const Call& c) { (void)c;     Value v_89800 = c[0]; 
return Value((num(v_89800) / 2.0));
}
// function 131111
Value w15294(const Call& c) { (void)c;   const double k_89885 = num(c.fn->held_()[0]); const Value z_89884 = c.fn->held_()[1]; const Value d_89874 = c.fn->held_()[2]; const double C5_89875 = num(c.fn->held_()[3]); const double S37_89876 = num(c.fn->held_()[4]);  const Value t219702 = listOf(c[0]); Value a3_89886 = element(t219702, 0.0); Value b2_89887 = element(t219702, 1.0); 
return ({ double t219703 = (num(a3_89886) * k_89885); f15292(t219703, (less(b2_89887, Value(0.0), 0) ? b2_89887 : Value((num(b2_89887) * k_89885))), z_89884, d_89874, C5_89875, S37_89876); });
}
// tidy 131604
Value w15349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220155 = c[0]; if (t220155.undef()) t220155 = Value(26.0); Value most_90076 = t220155; 
if (less(get(get(self, NM(1389), SITE(137665)), NM(177), SITE(137666)), most_90076, 2)) {
return undefined;
}
Value now4_90077 = ({ const Value t220156 = global(NM(1026), SITE(137667)); invoke(t220156, NM(937), SITE(137668), nullptr, uint32_t(0)); }); Value l_90078 = ({ const Value t220160 = ({ const Value t220158 = ({ Arr* t220157 = array(1); spread(t220157, get(self, NM(1389), SITE(137669))); Value{t220157}; }); ({ const Value t220159[] = {Value(function(w15350, "", 1, {now4_90077}, 2))}; invoke(t220158, NM(52), SITE(137670), t220159, uint32_t(1)); }); }); ({ const Value t220161[] = {Value(function(w15351, "", 2, {}, 2))}; invoke(t220160, NM(67), SITE(137671), t220161, uint32_t(1)); }); });
while (truthy(({ const bool t220162 = less(get(get(self, NM(1389), SITE(137672)), NM(177), SITE(137673)), most_90076, 1); !t220162 ? Value(t220162) : lengthOf(l_90078, SITE(137674)); }))) {
{
const Value t220164 = listOf(({ const Value t220163 = l_90078; invoke(t220163, NM(242), SITE(137675), nullptr, uint32_t(0)); })); Value k_90082 = element(t220164, 0.0); Value q2_90083 = element(t220164, 1.0);
for (Walk t220165(get(q2_90083, NM(531), SITE(137676))); t220165.next();) { Value p_90084 = t220165.now();
{
(void)({ const Value t220166 = get(self, NM(312), SITE(137677)); ({ const Value t220167[] = {get(p_90084, NM(1730), SITE(137678))}; invoke(t220166, NM(470), SITE(137679), t220167, uint32_t(1)); }); });
(void)({ const Value t220168 = get(self, NM(312), SITE(137680)); ({ const Value t220169[] = {get(p_90084, NM(1319), SITE(137681))}; invoke(t220168, NM(926), SITE(137682), t220169, uint32_t(1)); }); });
}
}
(void)({ const Value t220170 = get(self, NM(1389), SITE(137683)); ({ const Value t220171[] = {k_90082}; invoke(t220170, NM(496), SITE(137684), t220171, uint32_t(1)); }); });
}
}
return undefined;
}
// function 131842
Value w15365(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90137 = c.fn->held_()[0]; const Value r_90136 = c.fn->held_()[1];  Value k_90139 = c[0]; 
return Value(((!truthy(({ const Value t220412 = G.TASTE_4005; ({ const Value t220413[] = {k_90139}; invoke(t220412, NM(277), SITE(137892), t220413, uint32_t(1)); }); })) && !truthy(({ const Value t220414 = get(l_90137, NM(470), SITE(137893)); ({ const Value t220415[] = {k_90139}; invoke(t220414, NM(277), SITE(137894), t220415, uint32_t(1)); }); }))) && ({ Value t220417 = element(r_90136, k_90139); !equal(t220417, (truthy(({ const bool t220416 = equal(k_90139, TX(51)); !t220416 ? Value(t220416) : get(r_90136, NM(1781), SITE(137898)); })) ? Value(Jmax(1.0, num(get(get(l_90137, NM(179), SITE(137895)), NM(82), SITE(137896))))) : element(get(l_90137, NM(179), SITE(137897)), k_90139))); })));
}
// toSim 131852
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value r_90158 = c[0]; 
return ({ const Value t220431 = ({ const Value t220429 = G.RULES_4003; ({ const Value t220430[] = {Value(function(w15373, "", 1, {}, 2))}; invoke(t220429, NM(52), SITE(137904), t220430, uint32_t(1)); }); }); ({ const Value t220432[] = {Value(function(w15374, "", 1, {r_90158}, 2))}; invoke(t220431, NM(16), SITE(137905), t220432, uint32_t(1)); }); });
}
// tunnel 132183
Value w15421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90404 = c[0]; 
Value w_90405 = get(self, NM(4), SITE(138318));
for (Walk t220908(listed({s2_90404, add(s2_90404, Value(700.0)), add(s2_90404, Value(1800.0)), add(s2_90404, Value(3200.0))})); t220908.next();) { Value q2_90406 = t220908.now();
{
Value t_90407 = get(({ const Value t220909 = w_90405; ({ const Value t220910[] = {q2_90406}; invoke(t220909, NM(87), SITE(138319), t220910, uint32_t(1)); }); }), NM(1288), SITE(138320));
if (truthy(({ const Value t220914 = ({ const Value t220912 = t_90407; !truthy(t220912) ? t220912 : Value(({ Value t220911 = get(t_90407, NM(75), SITE(138321)); less(t220911, Value((num(s2_90404) - 60.0)), 1); })); }); !truthy(t220914) ? t220914 : Value(({ Value t220913 = get(t_90407, NM(77), SITE(138322)); less(t220913, add(s2_90404, Value(6400.0)), 0); })); }))) {
return t_90407;
}
}
}
return null;
}
// step 132645
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90703 = c[0]; Value K_90704 = c[1]; Value st4_90705 = c[2]; 
(void)({ const Value t221657 = get(get(A3_90703, NM(977), SITE(138858)), NM(84), SITE(138859)); set(self, NM(1732), t221657, SITE(138860)); t221657; });
Value w_90706 = get(A3_90703, NM(4), SITE(138861)); Value land_90707 = get(K_90704, NM(78), SITE(138862)); Value L3_90708 = get(K_90704, NM(171), SITE(138863)); Value here3_90709 = get(K_90704, NM(120), SITE(138864)); Value s2_90710 = get(st4_90705, NM(77), SITE(138865)); Value off3_90711 = ({ const Value t221658 = get(st4_90705, NM(852), SITE(138866)); truthy(t221658) ? t221658 : Value(0.0); }); Value v_90712 = ({ const Value t221659[] = {({ const Value t221660 = get(st4_90705, NM(167), SITE(138867)); truthy(t221660) ? t221660 : Value(0.0); })}; call(G.abs11_4035, undefined, t221659, uint32_t(1)); }); Value i_90713 = ({ Value t221662; t221662 = ({ const Value t221663 = get(st4_90705, NM(441), SITE(138868)); if (t221663.none()) goto L221661; get(t221663, NM(522), SITE(138869)); }); L221661: t221662; }); Value at14_90714 = (truthy(({ const Value t221665 = i_90713; !truthy(t221665) ? t221665 : Value(less(({ const Value t221664[] = {Value((num(get(i_90713, NM(77), SITE(138870))) - num(s2_90710)))}; call(G.abs11_4035, undefined, t221664, uint32_t(1)); }), Value(300.0), 0)); })) ? i_90713 : null); bool stand8_90715 = ((!!truthy(at14_90714) && less(v_90712, Value(0.3), 0)) && less(off3_90711, Value(9.0), 1)); Value len2_90716 = ({ const Value t221666 = get(st4_90705, NM(58), SITE(138871)); truthy(t221666) ? t221666 : Value(4.5); }); bool rest5_90717 = equal(({ Value t221668; t221668 = ({ const Value t221669 = at14_90714; if (t221669.none()) goto L221667; get(t221669, NM(56), SITE(138872)); }); L221667: t221668; }), TX(41));
if (!truthy(get(land_90707, NM(871), SITE(138873)))) {
return undefined;
}
bool air_90718 = (!!truthy(at14_90714) && !!truthy(({ Value t221671; t221671 = ({ const Value t221672 = get(w_90706, NM(78), SITE(138874)); const Value t221673 = get(t221672, NM(884), SITE(138875)); if (t221673.none()) goto L221670; ({ const Value t221674[] = {w_90706, get(at14_90714, NM(77), SITE(138876))}; call(t221673, t221672, t221674, uint32_t(2)); }); }); L221670: t221671; })));
if (truthy(({ const Value t221679 = at14_90714; !truthy(t221679) ? t221679 : Value(({ Value t221678 = ({ Value t221676; t221676 = ({ const Value t221677 = get(self, NM(824), SITE(138877)); if (t221677.none()) goto L221675; get(t221677, NM(77), SITE(138878)); }); L221675: t221676; }); !equal(t221678, get(at14_90714, NM(77), SITE(138879))); })); }))) {
(void)({ const Value t221683 = made(SHAPE(372), {get(at14_90714, NM(77), SITE(138880)), (rest5_90717 ? TX(41) : TX(40)), get(at14_90714, NM(106), SITE(138881)), (rest5_90717 ? get(G.WC_1083, NM(859), SITE(138882)) : ({ const Value t221680[] = {w_90706, at14_90714}; call(G.doorOf_1070, undefined, t221680, uint32_t(2)); })), (rest5_90717 ? null : ({ const Value t221681[] = {w_90706, at14_90714}; call(G.roomOf_1064, undefined, t221681, uint32_t(2)); })), ({ const Value t221682[] = {get(get(w_90706, NM(78), SITE(138883)), NM(49), SITE(138884)), at14_90714, Value(true)}; call(G.roofTop_1069, undefined, t221682, uint32_t(3)); })}); set(self, NM(824), t221683, SITE(138885)); t221683; });
}
(void)({ const Value t221684 = get(land_90707, NM(871), SITE(138886)); ({ const Value t221685[] = {made(SHAPE(371), {({ 0.0; undefined; }), Value(0.0), ({ const Value t221686 = get(st4_90705, NM(123), SITE(138887)); truthy(t221686) ? t221686 : Value(0.0); }), ({ const Value t221687 = get(st4_90705, NM(167), SITE(138888)); truthy(t221687) ? t221687 : Value(0.0); }), Value(stand8_90715), listed({Value((-30.0)), Value(30.0)}), ({ const Value t221688 = at14_90714; !truthy(t221688) ? t221688 : get(self, NM(824), SITE(138889)); }), (truthy(({ const Value t221689 = at14_90714; !truthy(t221689) ? t221689 : Value(less(off3_90711, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(s2_90710) - num(get(at14_90714, NM(77), SITE(138890))))), Value((30.0 - num(off3_90711))), len2_90716}) : null), made(SHAPE(374), {get(get(w_90706, NM(78), SITE(138891)), NM(49), SITE(138892)), Value(air_90718), (air_90718 ? Value(21.0) : get(here3_90709, NM(104), SITE(138893))), (less(get(here3_90709, NM(243), SITE(138895)), Value(0.1), 1) ? Value(0.0) : get(here3_90709, NM(103), SITE(138894))), Value((less(get(here3_90709, NM(243), SITE(138896)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_90704, NM(332), SITE(138897)), get(L3_90708, NM(203), SITE(138898)), Value(Jmod(num(({ const Value t221690 = get(st4_90705, NM(122), SITE(138899)); !t221690.none() ? t221690 : Value(13.0); })), 24.0)), ({ const Value t221695 = ({ const Value t221694 = ({ Value t221692; t221692 = ({ const Value t221693 = get(here3_90709, NM(273), SITE(138900)); if (t221693.none()) goto L221691; get(t221693, NM(897), SITE(138901)); }); L221691: t221692; }); !t221694.none() ? t221694 : get(here3_90709, NM(273), SITE(138902)); }); !t221695.none() ? t221695 : Value(3.0); }), ({ const Value t221696 = get(here3_90709, NM(1162), SITE(138903)); truthy(t221696) ? t221696 : Value(0.0); }), get(K_90704, NM(333), SITE(138904)), ({ const Value t221697 = get(st4_90705, NM(945), SITE(138905)); truthy(t221697) ? t221697 : Value(0.0); }), Value(!!truthy(get(st4_90705, NM(784), SITE(138906)))), get(L3_90708, NM(262), SITE(138907))})})}; invoke(t221684, NM(397), SITE(138908), t221685, uint32_t(1)); }); });
(void)({ const Value t221698 = at14_90714; set(self, NM(53), t221698, SITE(138909)); t221698; });
(void)({ const bool t221699 = stand8_90715; set(self, NM(120), Value(t221699), SITE(138910)); t221699; });
return undefined;
}
// ball 133470
Value w15521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91166 = c[0]; Value y_91167 = c[1]; Value z_91168 = c[2]; Value r_91169 = c[3]; Value c2_91170 = c[4]; Value a2_91171 = c[5]; 
Value A3_91172 = get(self, NM(1383), SITE(140088)); Value e_91173 = get(A3_91172, NM(802), SITE(140089)); Value l_91174 = get(self, NM(95), SITE(140090));
if ((less(a2_91171, Value(0.012), 0) || ({ Value t222904 = add(get(self, NM(115), SITE(140091)), Value(54.0)); less(t222904, lengthOf(l_91174, SITE(140092)), 1); }))) {
return undefined;
}
(void)(x_91166 = Value(({ Value t222905 = x_91166; (num(t222905) - num(element(e_91173, 0.0))); })));
(void)(y_91167 = Value(({ Value t222906 = y_91167; (num(t222906) - num(element(e_91173, 1.0))); })));
(void)(z_91168 = Value(({ Value t222907 = z_91168; (num(t222907) - num(element(e_91173, 2.0))); })));
double deep4_91175 = ({ double t222910 = ({ Value t222908 = x_91166; (num(t222908) * num(element(get(A3_91172, NM(1667), SITE(140093)), 0.0))); }); (t222910 + ({ Value t222909 = z_91168; (num(t222909) * num(element(get(A3_91172, NM(1667), SITE(140094)), 2.0))); })); });
if ((deep4_91175 < 0.4)) {
return undefined;
}
(void)(a2_91171 = Value(({ Value t222912 = a2_91171; (num(t222912) * num(({ const Value t222911[] = {Value(((deep4_91175 - 0.6) / 2.4))}; call(G.clamp4_220, undefined, t222911, uint32_t(1)); }))); })));
Value X_91176 = get(A3_91172, NM(1468), SITE(140095));
Value j_91177 = get(self, NM(115), SITE(140096));
for (Walk t222913(G.CORN_4080); t222913.next();) { const Value t222914 = listOf(t222913.now()); Value u_91178 = element(t222914, 0.0); Value v_91179 = element(t222914, 1.0);
{
(void)({ double t222918 = ({ const double t222916 = num(j_91177); j_91177 = Value((t222916 + 1.0)); t222916; }); ({ const Value t222917 = ({ Value t222915 = x_91166; add(t222915, Value(((num(element(X_91176, 0.0)) * num(u_91178)) * num(r_91169)))); }); put(l_91174, Value(t222918), t222917); t222917; }); });
(void)({ double t222922 = ({ const double t222920 = num(j_91177); j_91177 = Value((t222920 + 1.0)); t222920; }); ({ const Value t222921 = ({ Value t222919 = y_91167; add(t222919, Value((num(v_91179) * num(r_91169)))); }); put(l_91174, Value(t222922), t222921); t222921; }); });
(void)({ double t222926 = ({ const double t222924 = num(j_91177); j_91177 = Value((t222924 + 1.0)); t222924; }); ({ const Value t222925 = ({ Value t222923 = z_91168; add(t222923, Value(((num(element(X_91176, 2.0)) * num(u_91178)) * num(r_91169)))); }); put(l_91174, Value(t222926), t222925); t222925; }); });
(void)({ const Value t222928 = u_91178; put(l_91174, Value(({ const double t222927 = num(j_91177); j_91177 = Value((t222927 + 1.0)); t222927; })), t222928); t222928; });
(void)({ const Value t222930 = v_91179; put(l_91174, Value(({ const double t222929 = num(j_91177); j_91177 = Value((t222929 + 1.0)); t222929; })), t222930); t222930; });
(void)({ double t222933 = ({ const double t222931 = num(j_91177); j_91177 = Value((t222931 + 1.0)); t222931; }); ({ const double t222932 = (num(element(c2_91170, 0.0)) / 255.0); put(l_91174, Value(t222933), Value(t222932)); t222932; }); });
(void)({ double t222936 = ({ const double t222934 = num(j_91177); j_91177 = Value((t222934 + 1.0)); t222934; }); ({ const double t222935 = (num(element(c2_91170, 1.0)) / 255.0); put(l_91174, Value(t222936), Value(t222935)); t222935; }); });
(void)({ double t222939 = ({ const double t222937 = num(j_91177); j_91177 = Value((t222937 + 1.0)); t222937; }); ({ const double t222938 = (num(element(c2_91170, 2.0)) / 255.0); put(l_91174, Value(t222939), Value(t222938)); t222938; }); });
(void)({ double t222942 = ({ const double t222940 = num(j_91177); j_91177 = Value((t222940 + 1.0)); t222940; }); ({ const Value t222941 = a2_91171; put(l_91174, Value(t222942), t222941); t222941; }); });
}
}
(void)({ const Value t222943 = j_91177; set(self, NM(115), t222943, SITE(140097)); t222943; });
return undefined;
}
// door 135814
Value w15743(const Call& c) { (void)c;     Value D9_92300 = c[0]; 
(void)({ const Value t226375 = D9_92300; ({ const Value t226376[] = {({ const Value t226377 = D9_92300; ({ const Value t226378[] = {Value(0.0), Value(60.0)}; invoke(t226377, NM(1167), SITE(142573), t226378, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.82)}), listed({Value(0.6), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226375, NM(236), SITE(142574), t226376, uint32_t(2)); }); });
Value I2_92301 = TX(13583);
(void)({ const Value t226379 = D9_92300; ({ const Value t226380[] = {I2_92301, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226379, NM(181), SITE(142575), t226380, uint32_t(2)); }); });
(void)({ const Value t226381 = D9_92300; ({ const Value t226382[] = {I2_92301, listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226381, NM(236), SITE(142576), t226382, uint32_t(2)); }); });
(void)({ const Value t226383 = D9_92300; ({ const Value t226384[] = {I2_92301, Value(0.5), TX(1424), Value(0.8)}; invoke(t226383, NM(47), SITE(142577), t226384, uint32_t(4)); }); });
for (Walk t226385(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t226385.next();) { const Value t226386 = listOf(t226385.now()); Value b_92302 = element(t226386, 0.0); Value h4_92303 = element(t226386, 1.0);
(void)({ const Value t226387 = D9_92300; ({ const Value t226388[] = {({ const Value t226389 = D9_92300; ({ const Value t226390[] = {b_92302, h4_92303, Value(0.6)}; invoke(t226389, NM(15), SITE(142578), t226390, uint32_t(3)); }); }), TX(2542)}; invoke(t226387, NM(181), SITE(142579), t226388, uint32_t(2)); }); });
}
(void)({ const Value t226391 = D9_92300; ({ const Value t226392[] = {TX(13584), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t226391, NM(183), SITE(142580), t226392, uint32_t(5)); }); });
(void)({ const Value t226393 = D9_92300; ({ const Value t226394[] = {({ const Value t226395 = D9_92300; ({ const Value t226396[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t226395, NM(82), SITE(142581), t226396, uint32_t(5)); }); }), TX(1424)}; invoke(t226393, NM(181), SITE(142582), t226394, uint32_t(2)); }); });
(void)({ const Value t226397 = D9_92300; ({ const Value t226398[] = {TX(13585), Value(0.9), TX(2542), Value(1.0), Value(2.0)}; invoke(t226397, NM(183), SITE(142583), t226398, uint32_t(5)); }); });
return undefined;
}
// function 136597
Value w15791(const Call& c) { (void)c;     Value q2_92469 = c[0]; 
return Value((({ Value t227321 = element(q2_92469, 1.0); (num(t227321) - num(element(q2_92469, 0.0))); }) < 16.0));
}
// function 136827
Value w15824(const Call& c) { (void)c;   Box* q2_92582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_92581 = c.fn->held_()[1]; const Value C5_92584 = c.fn->held_()[2]; const double mid5_92586 = num(c.fn->held_()[3]);  Value c2_92626 = c[0]; 
return Value(((equal(get(c2_92626, NM(135), SITE(143622)), TX(6345)) && ({ Value t227874 = ({ Value t227873 = get(q2_92582->v, NM(604), SITE(143623)); add(t227873, Value(({ double t227872 = ({ Value t227871 = get(c2_92626, NM(126), SITE(143624)); (num(t227871) - num(get(c2_92626, NM(8), SITE(143625)))); }); (t227872 * num(get(q2_92582->v, NM(135), SITE(143626)))); }))); }); less(t227874, Value((num(get(box10_92581, NM(182), SITE(143627))) - 124.0)), 1); })) && (equal(get(C5_92584, NM(84), SITE(143636)), TX(9)) ? ({ double t227877 = (mid5_92586 + ({ double t227876 = ({ Value t227875 = get(c2_92626, NM(7), SITE(143628)); (num(t227875) - num(get(c2_92626, NM(126), SITE(143629)))); }); (t227876 * num(get(q2_92582->v, NM(135), SITE(143630)))); })); (t227877 < (num(get(box10_92581, NM(4), SITE(143631))) * 0.44)); }) : ({ double t227880 = (mid5_92586 + ({ Value t227879 = ({ Value t227878 = get(c2_92626, NM(7), SITE(143632)); add(t227878, get(c2_92626, NM(126), SITE(143633))); }); (num(t227879) * num(get(q2_92582->v, NM(135), SITE(143634)))); })); (t227880 > (num(get(box10_92581, NM(4), SITE(143635))) * 0.56)); }))));
}
// function 136919
Value w15828(const Call& c) { (void)c;   const Value cx_92618 = c.fn->held_()[0]; const Value D9_92585 = c.fn->held_()[1]; Box* q2_92582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92619 = num(c.fn->held_()[3]);  const Value t227890 = listOf(c[0]); Value X_92637 = element(t227890, 0.0); Value Y_92638 = element(t227890, 1.0); Value R4_92639 = element(t227890, 2.0); 
return listed({add(cx_92618, Value(({ double t227891 = (num(X_92637) - num(get(D9_92585, NM(7), SITE(143646)))); (t227891 * num(get(q2_92582->v, NM(135), SITE(143647)))); }))), Value((cy_92619 - ({ double t227892 = (num(Y_92638) - num(get(D9_92585, NM(8), SITE(143648)))); (t227892 * num(get(q2_92582->v, NM(135), SITE(143649)))); }))), Value((num(R4_92639) * num(get(q2_92582->v, NM(135), SITE(143650)))))});
}
// lensOf 137133
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value i_92755 = c[0]; 
return ({ Value t228098; t228098 = ({ const Value t228099 = element(G.BIKES3_4184, i_92755); if (t228099.none()) goto L228097; get(t228099, NM(632), SITE(143790)); }); L228097: t228098; });
}
// function 141851
Value w16203(const Call& c) { (void)c;     Value h4_94865 = c[0]; 
return element(h4_94865, 0.0);
}
// function 143661
Value w16418(const Call& c) { (void)c;     Value e_95446 = c[0]; 
return Value(({ double t236572 = ({ double t236571 = ({ Value t236568 = ({ const Value t236564 = e_95446; ({ const Value t236565[] = {TX(1854), TX(1799), TX(13993)}; invoke(t236564, NM(53), SITE(151420), t236565, uint32_t(3)); }); }); (num(t236568) * ({ double t236567 = ({ double t236566 = (num(get(e_95446, NM(3657), SITE(151421))) * 1.6); (t236566 + (num(get(e_95446, NM(3658), SITE(151422))) * 1.8)); }); (t236567 + (0.12 * num(get(e_95446, NM(263), SITE(151423))))); })); }); (t236571 * num(({ const Value t236569 = e_95446; ({ const Value t236570[] = {Value(50.0), Value(195.0)}; invoke(t236569, NM(395), SITE(151424), t236570, uint32_t(2)); }); }))); }); (t236572 * double(less(get(e_95446, NM(182), SITE(151425)), Value(1800.0), 0))); }));
}
// function 143745
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value e_95526 = c[0]; 
return Value((({ Value t237172 = ({ const Value t237171[] = {e_95526, TX(7981), TX(175), TX(14016)}; call(G.at12_4388, undefined, t237171, uint32_t(4)); }); (num(t237172) * num(get(e_95526, NM(326), SITE(151713)))); }) * 0.4));
}
// function 143762
Value w16513(const Call& c) { (void)c;     Value e_95541 = c[0]; 
return Value((({ Value t237263 = ({ const Value t237260 = e_95541; ({ const Value t237261[] = {TX(8146), TX(182), TX(3327), TX(1854)}; invoke(t237260, NM(53), SITE(151762), t237261, uint32_t(4)); }); }); (num(t237263) * num(({ Value t237262 = get(e_95541, NM(326), SITE(151763)); add(t237262, Value((0.3 * num(get(e_95541, NM(3658), SITE(151764)))))); }))); }) * 0.8));
}
// function 143774
Value w16524(const Call& c) { Globals& G = *now_; (void)c;     Value e_95552 = c[0]; 
return Value(({ double t237327 = ({ Value t237324 = ({ const Value t237321[] = {e_95552, TX(2022), TX(2355), TX(175), TX(14030), TX(8542)}; call(G.at12_4388, undefined, t237321, uint32_t(6)); }); (num(t237324) * num(({ const Value t237322 = e_95552; ({ const Value t237323[] = {Value((-5.0)), Value(1.0)}; invoke(t237322, NM(377), SITE(151796), t237323, uint32_t(2)); }); }))); }); (t237327 * num(({ const Value t237325 = e_95552; ({ const Value t237326[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t237325, NM(395), SITE(151797), t237326, uint32_t(3)); }); }))); }));
}
// function 143851
Value w16597(const Call& c) { Globals& G = *now_; (void)c;     Value e_95625 = c[0]; 
return Value(({ double t237895 = ({ double t237893 = ({ double t237890 = ({ Value t237885 = ({ const Value t237882[] = {e_95625, TX(6569), TX(6565)}; call(G.at12_4388, undefined, t237882, uint32_t(3)); }); (num(t237885) * num(({ const Value t237883 = e_95625; ({ const Value t237884[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t237883, NM(395), SITE(152048), t237884, uint32_t(3)); }); }))); }); (t237890 + ({ Value t237889 = ({ const Value t237886[] = {e_95625, TX(13997)}; call(G.at12_4388, undefined, t237886, uint32_t(2)); }); (num(t237889) * num(({ const Value t237887 = e_95625; ({ const Value t237888[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t237887, NM(395), SITE(152049), t237888, uint32_t(3)); }); }))); })); }); (t237893 * num(({ const Value t237891 = e_95625; ({ const Value t237892[] = {Value(18.0), Value(28.0)}; invoke(t237891, NM(377), SITE(152050), t237892, uint32_t(2)); }); }))); }); (t237895 * num(({ const Value t237894[] = {get(e_95625, NM(104), SITE(152051)), Value(13.0), Value(17.0)}; call(G.up3_4386, undefined, t237894, uint32_t(3)); }))); }));
}
// function 144334
Value w16811(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95918 = c.fn->held_()[0];  Value i_95931 = c[0]; 
return Value(({ double t239521 = ({ double t239520 = ({ Value t239519 = get(i_95931, NM(77), SITE(153097)); (num(t239519) - num(get(self, NM(1752), SITE(153098)))); }); Jhypot(t239520, num(get(i_95931, NM(108), SITE(153099)))); }); (t239521 < (num(b_95918) * 1.6)); }));
}
// breeze 145724
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96530 = c[0]; 
Value e_96531 = get(get(self, NM(3705), SITE(155239)), NM(216), SITE(155240)); Value c2_96532 = get(self, NM(1986), SITE(155241));
if (!truthy(e_96531)) {
return undefined;
}
Value q2_96533 = get(self, NM(3744), SITE(155242));
if ((!truthy(q2_96533) || !equal(get(q2_96533, NM(302), SITE(155243)), c2_96532))) {
(void)(q2_96533 = ({ const Value t241724 = ({ const Value t241722 = self; ({ const Value t241723[] = {c2_96532}; invoke(t241722, NM(3745), SITE(155244), t241723, uint32_t(1)); }); }); set(self, NM(3744), t241724, SITE(155245)); t241724; }));
}

double leaf4_96535 = ({ Value t241730 = ({ const Value t241725 = e_96531; ({ const Value t241726[] = {TX(1854), TX(8146), TX(2047)}; invoke(t241725, NM(53), SITE(155246), t241726, uint32_t(3)); }); }); (num(t241730) * (truthy(({ const Value t241729 = ({ const Value t241727 = e_96531; ({ const Value t241728[] = {Value(118.0), Value(300.0)}; invoke(t241727, NM(395), SITE(155247), t241728, uint32_t(2)); }); }); truthy(t241729) ? t241729 : Value(!equal(get(e_96531, NM(78), SITE(155248)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_96536 = get(e_96531, NM(273), SITE(155249)); Value t_96537 = ({ Value t241734 = get(self, NM(122), SITE(155250)); add(t241734, ({ const Value t241732 = self; Value t241731 = get(t241732, NM(1254), SITE(155251)); if (t241731.none()) { t241731 = Value((5000.0 * num(({ const Value t241733 = self; invoke(t241733, NM(1267), SITE(155253), nullptr, uint32_t(0)); })))); set(t241732, NM(1254), t241731, SITE(155252)); } t241731; })); }); double hand7_96540 = (truthy(get(self, NM(1733), SITE(155254))) ? (1.0 - num(({ const Value t241735[] = {Value(((num(w_96536) - 4.0) / 3.0))}; call(G.lim5_4420, undefined, t241735, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t241736[] = {Value(((num(w_96536) - 8.0) / 6.0))}; call(G.lim5_4420, undefined, t241736, uint32_t(1)); }))))); bool moon3_96541 = equal(get(self, NM(78), SITE(155255)), TX(1577)); double all6_96542 = (truthy(get(self, NM(915), SITE(155263))) ? 0.0 : (moon3_96541 ? ({ Value t241738 = ({ const Value t241737[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3705), SITE(155256)), NM(794), SITE(155257))))))}; call(G.db2_4421, undefined, t241737, uint32_t(1)); }); (num(t241738) * num(get(self, NM(845), SITE(155258)))); }) : ({ double t241743 = (num(({ const Value t241739[] = {Value(({ double t241742 = ({ double t241741 = ((-41.0) + (9.0 * num(({ const Value t241740[] = {Value((num(w_96536) / 6.0))}; call(G.lim5_4420, undefined, t241740, uint32_t(1)); })))); (t241741 - (4.0 * num(get(e_96531, NM(326), SITE(155259))))); }); (t241742 + (8.0 * num(get(get(self, NM(3705), SITE(155260)), NM(794), SITE(155261))))); }))}; call(G.db2_4421, undefined, t241739, uint32_t(1)); })) * hand7_96540); (t241743 * num(get(self, NM(845), SITE(155262)))); })));
(void)({ const Value t241744 = get(get(q2_96533, NM(621), SITE(155264)), NM(3639), SITE(155265)); ({ const Value t241745[] = {Value((moon3_96541 ? 90.0 : (truthy(leaf4_96535) ? 520.0 : 230.0))), a2_96530, Value(2.0)}; invoke(t241744, NM(3621), SITE(155266), t241745, uint32_t(3)); }); });
(void)({ const Value t241746 = get(get(q2_96533, NM(1052), SITE(155267)), NM(3639), SITE(155268)); ({ const Value t241747[] = {Value(((moon3_96541 ? 420.0 : (truthy(leaf4_96535) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16963(1.0, 3.1, t_96537)))))), a2_96530, Value(0.6)}; invoke(t241746, NM(3621), SITE(155269), t241747, uint32_t(3)); }); });
(void)({ Value t241750 = get(q2_96533, NM(450), SITE(155270)); f16962(t241750, ((all6_96542 * 0.55) * num(({ const Value t241748[] = {Value(({ double t241749 = ((-4.0) + (12.0 * f16964(2.0, 6.1, t_96537))); (t241749 + (4.0 * num(f16963(3.0, 1.7, t_96537)))); }))}; call(G.db2_4421, undefined, t241748, uint32_t(1)); }))), 0.2, a2_96530); });
(void)({ Value t241753 = get(q2_96533, NM(183), SITE(155271)); f16962(t241753, ((all6_96542 * 0.75) * num(({ const Value t241751[] = {Value(({ double t241752 = ((-3.0) + (11.0 * f16964(4.0, 7.3, t_96537))); (t241752 + (3.0 * num(f16963(5.0, 0.9, t_96537)))); }))}; call(G.db2_4421, undefined, t241751, uint32_t(1)); }))), 0.18, a2_96530); });
(void)({ Value t241756 = get(q2_96533, NM(126), SITE(155272)); f16962(t241756, ((all6_96542 * 0.75) * num(({ const Value t241754[] = {Value(({ double t241755 = ((-3.0) + (11.0 * f16964(6.0, 8.7, t_96537))); (t241755 + (3.0 * num(f16963(7.0, 1.1, t_96537)))); }))}; call(G.db2_4421, undefined, t241754, uint32_t(1)); }))), 0.18, a2_96530); });
(void)({ Value t241763 = get(q2_96533, NM(350), SITE(155273)); f16962(t241763, ({ double t241762 = ({ double t241759 = (all6_96542 * (moon3_96541 ? 0.06 : (truthy(leaf4_96535) ? 1.5 : (truthy(({ const Value t241757 = e_96531; ({ const Value t241758[] = {TX(1746), TX(191), TX(1743), TX(199)}; invoke(t241757, NM(53), SITE(155274), t241758, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t241759 * (truthy(get(e_96531, NM(3671), SITE(155275))) ? 0.1 : 1.0)); }); (t241762 * num(({ const Value t241760[] = {Value(({ double t241761 = ((-8.0) + (15.0 * f16964(4.0, 7.3, t_96537))); (t241761 + (6.0 * num(f16963(9.0, 0.7, t_96537)))); }))}; call(G.db2_4421, undefined, t241760, uint32_t(1)); }))); }), 0.15, a2_96530); });
return undefined;
}
// function 145965
Value w16991(const Call& c) { (void)c;   const double t_96658 = num(c.fn->held_()[0]);  Value q3_96660 = c[0]; 
return Value(less(get(q3_96660, NM(53), SITE(155563)), Value(t_96658), 2));
}
// second 146153
Value w17012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242297 = ({ const Value t242295 = global(NM(50), SITE(155786)); ({ const Value t242296[] = {get(self, NM(937), SITE(155787))}; invoke(t242295, NM(442), SITE(155788), t242296, uint32_t(1)); }); }); ({ const Value t242298[] = {Value(function(w17013, "", 1, {}, 2))}; invoke(t242297, NM(355), SITE(155789), t242298, uint32_t(1)); }); });
}
// function 146406
Value w17081(const Call& c) { (void)c;     Value c2_96925 = c[0]; 
return get(c2_96925, NM(2528), SITE(156209));
}
// pane 147628
Value w17182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_97451 = c[0]; Value t_97452 = c[1]; 
const Value t244460 = listOf(get(self, NM(341), SITE(157501))); Value X_97453 = element(t244460, 0.0); Value Y_97454 = element(t244460, 1.0); Value W8_97455 = element(t244460, 2.0); Value H6_97456 = element(t244460, 3.0); Value d_97457 = get(get(self, NM(77), SITE(157502)), NM(217), SITE(157503)); double x02_97458 = Jmax(0.0, std::floor(((num(X_97453) - 6.0) * num(d_97457)))); double y02_97459 = Jmax(0.0, std::floor(((num(Y_97454) - 6.0) * num(d_97457)))); double w_97460 = ({ double t244461 = (num(get(get(self, NM(2567), SITE(157504)), NM(27), SITE(157505))) - x02_97458); Jmin(t244461, std::ceil((num(add(W8_97455, Value(12.0))) * num(d_97457)))); }); double h4_97461 = ({ double t244462 = (num(get(get(self, NM(2567), SITE(157506)), NM(40), SITE(157507))) - y02_97459); Jmin(t244462, std::ceil((num(add(H6_97456, Value(12.0))) * num(d_97457)))); });
Value c2_97462 = get(self, NM(266), SITE(157508));
if ((!truthy(c2_97462) || ({ Value t244463 = get(c2_97462, NM(302), SITE(157509)); !equal(t244463, get(self, NM(2567), SITE(157510))); }))) {
{
(void)(c2_97462 = ({ const Value t244466 = ({ const Value t244464 = global(NM(5), SITE(157511)); ({ const Value t244465[] = {TX(18)}; invoke(t244464, NM(39), SITE(157512), t244465, uint32_t(1)); }); }); set(self, NM(266), t244466, SITE(157513)); t244466; }));
(void)({ Value t244468 = c2_97462; ({ const Value t244467 = get(self, NM(2567), SITE(157514)); set(t244468, NM(302), t244467, SITE(157515)); t244467; }); });
(void)({ const double t244469 = w_97460; set(c2_97462, NM(27), Value(t244469), SITE(157516)); t244469; });
(void)({ const double t244470 = h4_97461; set(c2_97462, NM(40), Value(t244470), SITE(157517)); t244470; });
(void)({ const Value t244473 = ({ const Value t244471 = c2_97462; ({ const Value t244472[] = {TX(19)}; invoke(t244471, NM(41), SITE(157518), t244472, uint32_t(1)); }); }); ({ const Value t244474[] = {get(self, NM(2567), SITE(157519)), Value(x02_97458), Value(y02_97459), Value(w_97460), Value(h4_97461), Value(0.0), Value(0.0), Value(w_97460), Value(h4_97461)}; invoke(t244473, NM(46), SITE(157520), t244474, uint32_t(9)); }); });
}
}
Value g_97463 = ({ const Value t244475 = c2_97462; ({ const Value t244476[] = {TX(19)}; invoke(t244475, NM(41), SITE(157521), t244476, uint32_t(1)); }); });
(void)({ const Value t244477 = g_97463; ({ const Value t244478[] = {d_97457, Value(0.0), Value(0.0), d_97457, Value((-x02_97458)), Value((-y02_97459))}; invoke(t244477, NM(1037), SITE(157522), t244478, uint32_t(6)); }); });
(void)({ const Value t244479 = self; ({ const Value t244480[] = {g_97463, t_97452, X_97453, Y_97454, W8_97455, H6_97456}; invoke(t244479, NM(1949), SITE(157523), t244480, uint32_t(6)); }); });
(void)({ const Value t244483 = ({ const Value t244481 = F6_97451; ({ const Value t244482[] = {get(self, NM(2567), SITE(157524)), c2_97462, Value(x02_97458), Value(y02_97459)}; invoke(t244481, NM(658), SITE(157525), t244482, uint32_t(4)); }); }); set(self, NM(2336), t244483, SITE(157526)); t244483; });
return undefined;
}
// function 148232
Value w17265(const Call& c) { (void)c;      
return Value(0.0);
}
// seen2 148453
bool f17295(Value a2_98080, Value b_98081, Value box10_98058, Value right_98059, Value K_98056, Value s2_98060, Value k_98055) { 
return (({ Value t246021 = f17292(b_98081, box10_98058, K_98056, s2_98060, k_98055); less(t246021, get(box10_98058, NM(7), SITE(158871)), 1); }) && less(f17292(a2_98080, box10_98058, K_98056, s2_98060, k_98055), right_98059, 0));
}
// constructor 148854
Value w17331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246420 = self; invoke(t246420, NM(178), SITE(159269), nullptr, uint32_t(0)); });
return self;
}
// word 149794
Value w17411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98565 = c[0]; 
(void)({ const Value t247709 = get(t_98565, NM(1824), SITE(160753)); set(self, NM(3817), t247709, SITE(160754)); t247709; });
Value g_98566 = ({ const Value t247710 = self; ({ const Value t247711[] = {Value(function(w17412, "", 1, {}, 2))}; invoke(t247710, NM(1450), SITE(160755), t247711, uint32_t(1)); }); });
return (truthy(({ Value t247716; t247716 = ({ const Value t247717 = g_98566; if (t247717.none()) goto L247715; get(t247717, NM(457), SITE(160757)); }); L247715: t247716; })) ? g_98566 : ({ const Value t247714 = ({ const Value t247712 = self; ({ const Value t247713[] = {t_98565}; invoke(t247712, NM(3818), SITE(160756), t247713, uint32_t(1)); }); }); truthy(t247714) ? t247714 : g_98566; }));
}
// rumble 150667
Value w17514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_98965 = c[0]; Value t248972 = c[1]; if (t248972.undef()) t248972 = Value(0.7); Value strong_98966 = t248972; Value t248973 = c[2]; if (t248973.undef()) t248973 = Value(0.5); Value weak2_98967 = t248973; 
if (!truthy(get(self, NM(101), SITE(162108)))) {
return undefined;
}
Value p_98968 = ({ const Value t248974 = self; invoke(t248974, NM(355), SITE(162109), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t248977; t248977 = ({ const Value t248982 = ({ const Value t248979 = ({ const Value t248978 = p_98968; if (t248978.none()) goto L248976; get(t248978, NM(3850), SITE(162110)); }); if (t248979.none()) goto L248976; const Value t248980 = get(t248979, NM(3851), SITE(162111)); if (t248980.none()) goto L248976; ({ const Value t248981[] = {TX(14341), made(SHAPE(2436), {Value(Jmin(1500.0, num(ms_98965))), strong_98966, weak2_98967})}; call(t248980, t248979, t248981, uint32_t(2)); }); }); if (t248982.none()) goto L248976; const Value t248983 = get(t248982, NM(2592), SITE(162112)); if (t248983.none()) goto L248976; ({ const Value t248984[] = {Value(function(w17515, "", 0, {}, 2))}; call(t248983, t248982, t248984, uint32_t(1)); }); }); L248976: t248977; });
}
 catch (Thrown& t248975) { (void)t248975; 
} }
return undefined;
}
// signed 151438
Value w17541(const Call& c) { (void)c;     Value x_99033 = c[0]; 
return Value(equal(get(get(x_99033, NM(217), SITE(162259)), NM(1988), SITE(162260)), TX(1229)));
}
// ask 151490
Value w17554(const Call& c) { (void)c;     Value x_99044 = c[0]; 
return listed({TX(14391), listed({listed({TX(3930), TX(14392), TX(14393), (less(get(get(x_99044, NM(77), SITE(162275)), NM(883), SITE(162276)), Value(2.0), 0) ? TX(3194) : TX(2))}), listed({TX(4733), TX(14394), TX(14395)})})});
}
// lines 151600
Value w17589(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14518)}), listed({TX(3159), TX(14519), TX(14473)}), listed({TX(3159), TX(14520), TX(14473)}), listed({TX(2), TX(14521)})});
}
// ask 151684
Value w17613(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(662), TX(14620), TX(14621)}), listed({TX(663), TX(14622), TX(14623)})})});
}
// function 152285
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value x_99265 = c[0]; 
return Value(!truthy(({ const Value t249321[] = {x_99265, TX(2953)}; call(G.out7_4587, undefined, t249321, uint32_t(2)); })));
}
// ours2 152673
Value w17843(const Call& c) { Globals& G = *now_; (void)c;     Value i_99351 = c[0]; Value lent2_99352 = c[1]; 
return ({ const Value t249402 = ({ const bool t249400 = !truthy(lent2_99352); !t249400 ? Value(t249400) : ({ const Value t249399[] = {i_99351}; call(G.given_4617, undefined, t249399, uint32_t(1)); }); }); truthy(t249402) ? t249402 : ({ const Value t249401[] = {i_99351}; call(G.carName_4616, undefined, t249401, uint32_t(1)); }); });
}
// function 152964
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value k_99504 = c[0]; 
return glue({({ const Value t249676 = get(element(G.GEAR_4715, k_99504), NM(64), SITE(162839)); invoke(t249676, NM(1974), SITE(162840), nullptr, uint32_t(0)); }), TX(197), ({ const Value t249677[] = {get(element(G.GEAR_4715, k_99504), NM(477), SITE(162841))}; call(G.money_4599, undefined, t249677, uint32_t(1)); })});
}
// hornAt 153055
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99533 = c[0]; 
return ({ const Value t249722 = ({ const Value t249720 = G.HORNS2_4723; ({ const Value t249721[] = {Value(function(w17936, "", 1, {n3_99533}, 2))}; invoke(t249720, NM(355), SITE(162863), t249721, uint32_t(1)); }); }); truthy(t249722) ? t249722 : null; });
}
// function 153446
Value w17999(const Call& c) { (void)c;     Value c3_99629 = c[0]; 
return Value(less(get(c3_99629, NM(1834), SITE(163016)), Value(0.0), 1));
}
// text 153510
Value w18039(const Call& c) { (void)c;      
return TX(15397);
}
// title 153515
Value w18057(const Call& c) { (void)c;      
return TX(15407);
}
// function 154288
Value w18164(const Call& c) { (void)c;     Value x_99924 = c[0]; 
return Value(!truthy(get(x_99924, NM(1890), SITE(163854))));
}
// go 155563
Value w18260(const Call& c) { (void)c;     Value label2_100132 = c[0]; Value to_100133 = c[1]; Value t251523 = c[2]; if (t251523.undef()) t251523 = Value(object()); Value x_100134 = t251523; 
return ({ Obj* t251524 = object(4); t251524->put(NM(1948), label2_100132); t251524->put(NM(504), to_100133); t251524->put(NM(476), TX(2)); copyInto(t251524, x_100134); Value{t251524}; });
}
// pits 155628
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100199 = c[0]; 
Value e_100200 = get(s2_100199, NM(2030), SITE(164673)); Value c2_100201 = ({ const Value t251824[] = {s2_100199}; call(G.carOf_4810, undefined, t251824, uint32_t(1)); }); Value g_100202 = Value(array()); Value l_100203 = ({ const Value t251825[] = {({ const Value t251826 = c2_100201; truthy(t251826) ? t251826 : made(SHAPE(824), {Value(array())}); }), get(e_100200, NM(1335), SITE(164674)), ({ const Value t251827[] = {e_100200}; call(G.groundOf_4700, undefined, t251827, uint32_t(1)); })}; call(G.lastRuns_4706, undefined, t251825, uint32_t(3)); }); Value facts_100204 = listed({listed({(truthy(get(e_100200, NM(960), SITE(164675))) ? TX(15788) : TX(15789)), (truthy(get(e_100200, NM(960), SITE(164681))) ? glue({Value(Jmax(1.0, num(get(e_100200, NM(15), SITE(164676))))), TX(2737), get(e_100200, NM(960), SITE(164677))}) : (equal(get(e_100200, NM(56), SITE(164680)), TX(3219)) ? glue({get(e_100200, NM(1447), SITE(164678)), TX(15790)}) : glue({get(e_100200, NM(2086), SITE(164679)), TX(15790)})))}), listed({TX(3646), ({ const Value t251828[] = {get(s2_100199, NM(883), SITE(164682))}; call(G.money_4599, undefined, t251828, uint32_t(1)); })})});
if (truthy(c2_100201)) {
(void)({ const Value t251829 = facts_100204; ({ const Value t251830[] = {listed({TX(2652), ({ const Value t251831[] = {get(c2_100201, NM(1834), SITE(164683))}; call(G.cond_4855, undefined, t251831, uint32_t(1)); })}), listed({TX(2685), add(Value(Jround(num(get(get(c2_100201, NM(1693), SITE(164684)), NM(12), SITE(164685))))), TX(4808))})}; invoke(t251829, NM(2), SITE(164686), t251830, uint32_t(2)); }); });
}
if (equal(get(e_100200, NM(1753), SITE(164687)), TX(3326))) {
return made(SHAPE(2501), {TX(3309), TX(15791), ({ const Value t251835 = glue({get(e_100200, NM(2128), SITE(164688)), TX(197), ({ const Value t251833 = ({ const Value t251832 = get(e_100200, NM(1724), SITE(164689)); truthy(t251832) ? t251832 : Value(array()); }); ({ const Value t251834[] = {TX(197)}; invoke(t251833, NM(17), SITE(164690), t251834, uint32_t(1)); }); })}); invoke(t251835, NM(1054), SITE(164691), nullptr, uint32_t(0)); }), ({ Arr* t251836 = array(2); spread(t251836, ({ const Value t251837[] = {e_100200}; call(G.ran_4853, undefined, t251837, uint32_t(1)); })); spread(t251836, facts_100204); Value{t251836}; }), listed({made(SHAPE(701), {TX(2), listed({({ const Value t251838[] = {TX(15792), listed({TX(4888)}), made(SHAPE(2502), {Value(true), ({ const Value t251839[] = {s2_100199, e_100200}; call(G.roundPay_4834, undefined, t251839, uint32_t(2)); })})}; call(G.ch_4856, undefined, t251838, uint32_t(3)); }), ({ const Value t251840[] = {TX(15793), listed({TX(3328)}), ({ Obj* t251841 = object(2); copyInto(t251841, ({ const Value t251842[] = {s2_100199}; call(G.homeSum_4833, undefined, t251842, uint32_t(1)); })); t251841->put(NM(476), TX(15794)); Value{t251841}; })}; call(G.ch_4856, undefined, t251840, uint32_t(3)); })})})})});
}
if ((equal(get(e_100200, NM(1753), SITE(164692)), TX(3335)) || equal(get(e_100200, NM(1753), SITE(164693)), TX(3337)))) {
return made(SHAPE(2501), {TX(3309), (truthy(get(e_100200, NM(2118), SITE(164699))) ? (equal(get(e_100200, NM(56), SITE(164694)), TX(3219)) ? TX(15795) : TX(15796)) : (equal(get(e_100200, NM(56), SITE(164698)), TX(3219)) ? TX(15797) : (equal(get(e_100200, NM(1753), SITE(164697)), TX(3337)) ? TX(15798) : (truthy(({ const Value t251843 = listed({TX(3222), TX(3165)}); ({ const Value t251844[] = {get(e_100200, NM(56), SITE(164695))}; invoke(t251843, NM(277), SITE(164696), t251844, uint32_t(1)); }); })) ? TX(15799) : TX(15800))))), ({ const Value t251849 = glue({({ const Value t251845 = get(e_100200, NM(2128), SITE(164700)); truthy(t251845) ? t251845 : TX(2); }), TX(197), ({ const Value t251847 = ({ const Value t251846 = get(e_100200, NM(1724), SITE(164701)); truthy(t251846) ? t251846 : Value(array()); }); ({ const Value t251848[] = {TX(197)}; invoke(t251847, NM(17), SITE(164702), t251848, uint32_t(1)); }); })}); invoke(t251849, NM(1054), SITE(164703), nullptr, uint32_t(0)); }), ({ Arr* t251850 = array(2); spread(t251850, ({ const Value t251851[] = {e_100200}; call(G.ran_4853, undefined, t251851, uint32_t(1)); })); spread(t251850, facts_100204); Value{t251850}; }), listed({made(SHAPE(701), {TX(2), ({ Arr* t251852 = array(2); spread(t251852, (truthy(get(e_100200, NM(2129), SITE(164707))) ? listed({({ const Value t251853[] = {TX(15801), listed({TX(15802)}), made(SHAPE(2503), {get(e_100200, NM(2087), SITE(164704)), Value(({ Value t251854 = get(s2_100199, NM(883), SITE(164705)); less(t251854, get(e_100200, NM(2087), SITE(164706)), 3); })), TX(15803)})}; call(G.ch_4856, undefined, t251853, uint32_t(3)); })}) : Value(array()))); t251852->push(({ const Value t251855[] = {TX(15804), listed({TX(3328)}), ({ Obj* t251856 = object(2); copyInto(t251856, ({ const Value t251857[] = {s2_100199}; call(G.homeSum_4833, undefined, t251857, uint32_t(1)); })); t251856->put(NM(1956), Value((!truthy(get(e_100200, NM(2129), SITE(164708))) || ({ Value t251858 = get(s2_100199, NM(883), SITE(164709)); less(t251858, get(e_100200, NM(2087), SITE(164710)), 0); })))); Value{t251856}; })}; call(G.ch_4856, undefined, t251855, uint32_t(3)); })); Value{t251852}; })})})});
}
if (truthy(({ const Value t251859 = get(e_100200, NM(2095), SITE(164711)); !truthy(t251859) ? t251859 : get(e_100200, NM(1977), SITE(164712)); }))) {
{
Value p_100207 = (truthy(get(e_100200, NM(2103), SITE(164714))) ? null : ({ const Value t251860[] = {s2_100199, get(e_100200, NM(2095), SITE(164713))}; call(G.person5_4718, undefined, t251860, uint32_t(2)); })); Value r_100208 = ({ Value t251861 = G.RIVALS_4663; element(t251861, get(e_100200, NM(2095), SITE(164715))); }); Value m3_100209 = ({ Value t251862 = get(s2_100199, NM(1945), SITE(164716)); element(t251862, get(e_100200, NM(2095), SITE(164717))); });
(void)({ const Value t251863 = g_100202; ({ const Value t251864[] = {made(SHAPE(2504), {get(get(e_100200, NM(1977), SITE(164718)), NM(110), SITE(164719)), (truthy(get(e_100200, NM(2103), SITE(164722))) ? ({ const Value t251865[] = {get(e_100200, NM(2103), SITE(164720))}; call(G.carName_4616, undefined, t251865, uint32_t(1)); }) : ({ const Value t251866[] = {s2_100199, get(e_100200, NM(2095), SITE(164721))}; call(G.nameOf_4719, undefined, t251866, uint32_t(2)); })), (truthy(get(e_100200, NM(2103), SITE(164727))) ? ({ const Value t251867[] = {get(e_100200, NM(2103), SITE(164723))}; call(G.carName_4616, undefined, t251867, uint32_t(1)); }) : glue({({ const Value t251868[] = {s2_100199, get(e_100200, NM(2095), SITE(164724))}; call(G.nameOf_4719, undefined, t251868, uint32_t(2)); }), TX(2673), ({ const Value t251869[] = {get(get(e_100200, NM(1977), SITE(164725)), NM(110), SITE(164726))}; call(G.carName_4616, undefined, t251869, uint32_t(1)); })})), ({ const Value t251882 = glue({(truthy(r_100208) ? add(get(r_100208, NM(48), SITE(164728)), TX(197)) : TX(2)), (truthy(get(e_100200, NM(2048), SITE(164732))) ? glue({(truthy(get(e_100200, NM(855), SITE(164729))) ? TX(15805) : TX(15806)), TX(197), ({ const Value t251870[] = {get(get(e_100200, NM(1977), SITE(164730)), NM(2049), SITE(164731))}; call(G.sec5_4601, undefined, t251870, uint32_t(1)); }), TX(2755)}) : glue({TX(15807), ({ const Value t251871[] = {f5107(s2_100199, e_100200)}; call(G.sec5_4601, undefined, t251871, uint32_t(1)); }), TX(2755)})), (truthy(({ const Value t251873 = m3_100209; !truthy(t251873) ? t251873 : ({ Value t251872 = get(m3_100209, NM(4), SITE(164736)); add(t251872, get(m3_100209, NM(183), SITE(164737))); }); })) ? glue({TX(15744), get(m3_100209, NM(183), SITE(164733)), TX(2673), (equal(get(r_100208, NM(3869), SITE(164734)), TX(1346)) ? TX(15334) : TX(15335)), TX(197), get(m3_100209, NM(4), SITE(164735)), TX(2755)}) : TX(2)), (truthy(({ const Value t251880 = ({ Value t251878; t251878 = ({ const Value t251879 = m3_100209; if (t251879.none()) goto L251877; get(t251879, NM(2040), SITE(164739)); }); L251877: t251878; }); !truthy(t251880) ? t251880 : get(e_100200, NM(2048), SITE(164740)); })) ? glue({({ const Value t251874[] = {({ const Value t251875[] = {r_100208}; call(G.he_4671, undefined, t251875, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251874, uint32_t(1)); }), TX(15808), ({ const Value t251876[] = {r_100208}; call(G.he_4671, undefined, t251876, uint32_t(1)); }), TX(15809), (less(get(r_100208, NM(855), SITE(164738)), Value(0.04), 1) ? TX(2379) : TX(15810)), TX(2794)}) : TX(2)), ({ const Value t251881 = get(e_100200, NM(2107), SITE(164741)); truthy(t251881) ? t251881 : TX(2); })}); invoke(t251882, NM(1054), SITE(164742), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t251863, NM(2), SITE(164743), t251864, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251886 = ({ const Value t251884 = ({ const Value t251883 = c2_100201; !truthy(t251883) ? t251883 : Value(!truthy(get(c2_100201, NM(1946), SITE(164744)))); }); !truthy(t251884) ? t251884 : Value(!truthy(get(e_100200, NM(1032), SITE(164745)))); }); !truthy(t251886) ? t251886 : ({ const Value t251885 = get(get(c2_100201, NM(531), SITE(164746)), NM(2046), SITE(164747)); truthy(t251885) ? t251885 : get(get(c2_100201, NM(531), SITE(164748)), NM(1908), SITE(164749)); }); }))) {
(void)({ const Value t251887 = g_100202; ({ const Value t251888[] = {made(SHAPE(2505), {TX(15811), TX(2), ({ const Value t251889[] = {c2_100201}; call(G.tuneLimits_4825, undefined, t251889, uint32_t(1)); }), ({ const Value t251890[] = {s2_100199, c2_100201}; call(G.dials_4839, undefined, t251890, uint32_t(2)); })})}; invoke(t251887, NM(2), SITE(164750), t251888, uint32_t(1)); }); });
}
if (less(get(e_100200, NM(2086), SITE(164751)), Value(0.0), 1)) {
(void)({ const Value t251891 = g_100202; ({ const Value t251892[] = {made(SHAPE(704), {(equal(get(e_100200, NM(56), SITE(164752)), TX(3221)) ? TX(15812) : TX(15813)), ({ const Value t251905 = ({ const bool t251898 = equal(({ Value t251894; t251894 = ({ const Value t251897 = ({ const Value t251895 = get(e_100200, NM(1907), SITE(164753)); ({ const Value t251896[] = {Value((-1.0))}; invoke(t251895, NM(53), SITE(164754), t251896, uint32_t(1)); }); }); if (t251897.none()) goto L251893; get(t251897, NM(1017), SITE(164755)); }); L251893: t251894; }), TX(3331)); !t251898 ? Value(t251898) : get(e_100200, NM(2128), SITE(164756)); }); truthy(t251905) ? t251905 : (truthy(lengthOf(l_100203, SITE(164760))) ? glue({TX(15814), ({ const Value t251901 = ({ const Value t251899 = l_100203; ({ const Value t251900[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t251899, NM(16), SITE(164757), t251900, uint32_t(1)); }); }); ({ const Value t251902[] = {TX(2673)}; invoke(t251901, NM(17), SITE(164758), t251902, uint32_t(1)); }); }), TX(2794)}) : ({ const Value t251903[] = {c2_100201, get(e_100200, NM(1335), SITE(164759)), ({ const Value t251904[] = {e_100200}; call(G.groundOf_4700, undefined, t251904, uint32_t(1)); })}; call(G.noRuns_4710, undefined, t251903, uint32_t(3)); })); }), listed({({ const Value t251906[] = {(equal(get(e_100200, NM(56), SITE(164761)), TX(3221)) ? TX(15815) : TX(15816)), listed({TX(3331)}), made(SHAPE(2492), {glue({get(e_100200, NM(2086), SITE(164762)), TX(15817)}), Value((equal(get(e_100200, NM(56), SITE(164763)), TX(3221)) || !truthy(lengthOf(l_100203, SITE(164764)))))})}; call(G.ch_4856, undefined, t251906, uint32_t(3)); })})})}; invoke(t251891, NM(2), SITE(164765), t251892, uint32_t(1)); }); });
}
Value byEar_100205 = ({ const Value t251911 = get(e_100200, NM(1322), SITE(164766)); !truthy(t251911) ? t251911 : Value(less(({ const Value t251910 = ({ Value t251908; t251908 = ({ const Value t251909 = c2_100201; if (t251909.none()) goto L251907; get(t251909, NM(1967), SITE(164767)); }); L251907: t251908; }); truthy(t251910) ? t251910 : Value(0.0); }), Value(45.0), 3)); }); Value look7_100206 = ({ const Value t251912[] = {TX(15818), listed({TX(15819), TX(2385)}), made(SHAPE(706), {glue({(less(({ const Value t251916 = ({ Value t251914; t251914 = ({ const Value t251915 = c2_100201; if (t251915.none()) goto L251913; get(t251915, NM(1967), SITE(164768)); }); L251913: t251914; }); truthy(t251916) ? t251916 : Value(0.0); }), Value(70.0), 3) ? TX(15820) : TX(15821)), TX(15822)})})}; call(G.ch_4856, undefined, t251912, uint32_t(3)); });
if (truthy(({ const Value t251917 = byEar_100205; !truthy(t251917) ? t251917 : Value(!truthy(get(e_100200, NM(2043), SITE(164769)))); }))) {
(void)({ const Value t251918 = g_100202; ({ const Value t251919[] = {made(SHAPE(704), {TX(15823), TX(15824), listed({look7_100206})})}; invoke(t251918, NM(2), SITE(164770), t251919, uint32_t(1)); }); });
}
if (truthy(({ const Value t251920 = get(e_100200, NM(1322), SITE(164771)); !truthy(t251920) ? t251920 : Value(!truthy(get(e_100200, NM(1897), SITE(164772)))); }))) {
(void)({ const Value t251921 = g_100202; ({ const Value t251922[] = {made(SHAPE(704), {TX(15825), TX(15826), ({ Arr* t251923 = array(4); t251923->push(({ const Value t251924[] = {TX(15827), listed({TX(15819), TX(15620)}), made(SHAPE(706), {TX(15828)})}; call(G.ch_4856, undefined, t251924, uint32_t(3)); })); spread(t251923, (truthy(byEar_100205) ? Value(array()) : listed({look7_100206}))); t251923->push(({ const Value t251925[] = {TX(15829), listed({TX(15819), TX(5038)}), made(SHAPE(706), {TX(15830)})}; call(G.ch_4856, undefined, t251925, uint32_t(3)); })); t251923->push(({ const Value t251926[] = {glue({TX(15831), ({ const Value t251927[] = {({ const Value t251928[] = {s2_100199, get(e_100200, NM(2095), SITE(164773))}; call(G.nameOf_4719, undefined, t251928, uint32_t(2)); })}; call(G.short_4759, undefined, t251927, uint32_t(1)); })}), listed({TX(15819), TX(13723)}), made(SHAPE(706), {TX(15832)})}; call(G.ch_4856, undefined, t251926, uint32_t(3)); })); Value{t251923}; })})}; invoke(t251921, NM(2), SITE(164774), t251922, uint32_t(1)); }); });
}
if (equal(get(e_100200, NM(56), SITE(164775)), TX(3219))) {
(void)({ const Value t251929 = g_100202; ({ const Value t251930[] = {made(SHAPE(704), {TX(15833), (truthy(({ const Value t251933 = regex(TX(15835), ""); ({ const Value t251934[] = {get(e_100200, NM(2128), SITE(164779))}; invoke(t251933, NM(210), SITE(164780), t251934, uint32_t(1)); }); })) ? get(e_100200, NM(2128), SITE(164776)) : glue({({ const Value t251931[] = {get(e_100200, NM(754), SITE(164777)), Value(3.0)}; call(G.sec5_4601, undefined, t251931, uint32_t(2)); }), TX(2755), ({ const Value t251932 = get(e_100200, NM(2128), SITE(164778)); truthy(t251932) ? t251932 : TX(15834); })})), listed({({ const Value t251935[] = {TX(15836), listed({TX(2168)}), made(SHAPE(2506), {Value(true)})}; call(G.ch_4856, undefined, t251935, uint32_t(3)); })})})}; invoke(t251929, NM(2), SITE(164781), t251930, uint32_t(1)); }); });
} else {
if (!equal(get(e_100200, NM(56), SITE(164782)), TX(3221))) {
{
if (truthy(get(e_100200, NM(855), SITE(164783)))) {
(void)({ const Value t251936 = g_100202; ({ const Value t251937[] = {made(SHAPE(704), {TX(15837), (truthy(({ const Value t251945 = lengthOf(l_100203, SITE(164798)); truthy(t251945) ? t251945 : Value(!truthy(get(e_100200, NM(2086), SITE(164799)))); })) ? glue({(truthy(lengthOf(l_100203, SITE(164786))) ? glue({TX(15838), ({ const Value t251938[] = {get(e_100200, NM(2049), SITE(164784))}; call(G.sec5_4601, undefined, t251938, uint32_t(1)); }), TX(15839)}) : glue({TX(15840), ({ const Value t251939[] = {get(e_100200, NM(2049), SITE(164785))}; call(G.sec5_4601, undefined, t251939, uint32_t(1)); }), TX(15839)})), TX(197), ({ const Value t251940[] = {get(get(e_100200, NM(1977), SITE(164787)), NM(2049), SITE(164788))}; call(G.sec5_4601, undefined, t251940, uint32_t(1)); }), TX(2755), (({ Value t251944 = get(e_100200, NM(2049), SITE(164795)); equal(t251944, get(get(e_100200, NM(1977), SITE(164796)), NM(2049), SITE(164797))); }) ? TX(15841) : glue({(({ Value t251941 = get(e_100200, NM(2049), SITE(164789)); less(t251941, get(get(e_100200, NM(1977), SITE(164790)), NM(2049), SITE(164791)), 1); }) ? TX(15842) : TX(15843)), TX(197), ({ const Value t251942[] = {Value(std::fabs(({ Value t251943 = get(e_100200, NM(2049), SITE(164792)); (num(t251943) - num(get(get(e_100200, NM(1977), SITE(164793)), NM(2049), SITE(164794)))); })))}; call(G.sec5_4601, undefined, t251942, uint32_t(1)); }), TX(15844)}))}) : TX(15845)), listed({({ const Value t251946[] = {TX(15846), listed({TX(2168)}), made(SHAPE(2506), {Value((!!truthy(lengthOf(l_100203, SITE(164800))) || !truthy(get(e_100200, NM(2086), SITE(164801)))))})}; call(G.ch_4856, undefined, t251946, uint32_t(3)); })})})}; invoke(t251936, NM(2), SITE(164802), t251937, uint32_t(1)); }); });
} else {
if (truthy(get(e_100200, NM(2048), SITE(164803)))) {
{
Value x_100211 = ({ const Value t251947[] = {c2_100201, get(e_100200, NM(1335), SITE(164804)), ({ const Value t251948[] = {e_100200}; call(G.groundOf_4700, undefined, t251948, uint32_t(1)); })}; call(G.expected_4707, undefined, t251947, uint32_t(3)); }); double sp_100212 = (less(lengthOf(l_100203, SITE(164807)), Value(2.0), 1) ? std::sqrt(({ Value t251952 = ({ const Value t251949[] = {({ const Value t251950 = l_100203; ({ const Value t251951[] = {Value(function(w18292, "", 1, {l_100203}, 2))}; invoke(t251950, NM(16), SITE(164805), t251951, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251949, uint32_t(1)); }); (num(t251952) / num(lengthOf(l_100203, SITE(164806)))); })) : 0.06);
(void)({ const Value t251953 = g_100202; ({ const Value t251954[] = {made(SHAPE(2507), {glue({TX(15847), ({ const Value t251955[] = {({ Value t251957; t251957 = ({ const Value t251958 = c2_100201; if (t251958.none()) goto L251956; get(t251958, NM(110), SITE(164808)); }); L251956: t251957; })}; call(G.marked_4626, undefined, t251955, uint32_t(1)); })}), ({ const Value t251959[] = {({ Value t251961; t251961 = ({ const Value t251962 = c2_100201; if (t251962.none()) goto L251960; get(t251962, NM(110), SITE(164809)); }); L251960: t251961; })}; call(G.marked_4626, undefined, t251959, uint32_t(1)); }), ({ const Value t251975 = glue({(truthy(lengthOf(l_100203, SITE(164819))) ? glue({TX(15848), (less(lengthOf(l_100203, SITE(164810)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2758), ({ const Value t251965 = ({ const Value t251963 = l_100203; ({ const Value t251964[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t251963, NM(16), SITE(164811), t251964, uint32_t(1)); }); }); ({ const Value t251966[] = {TX(2673)}; invoke(t251965, NM(17), SITE(164812), t251966, uint32_t(1)); }); }), TX(2794)}) : ((less(get(e_100200, NM(2086), SITE(164814)), Value(0.0), 1) && !truthy(({ const bool t251974 = equal(({ Value t251970; t251970 = ({ const Value t251973 = ({ const Value t251971 = get(e_100200, NM(1907), SITE(164815)); ({ const Value t251972[] = {Value((-1.0))}; invoke(t251971, NM(53), SITE(164816), t251972, uint32_t(1)); }); }); if (t251973.none()) goto L251969; get(t251973, NM(1017), SITE(164817)); }); L251969: t251970; }), TX(3331)); !t251974 ? Value(t251974) : get(e_100200, NM(2128), SITE(164818)); }))) ? TX(2) : ({ const Value t251967[] = {c2_100201, get(e_100200, NM(1335), SITE(164813)), ({ const Value t251968[] = {e_100200}; call(G.groundOf_4700, undefined, t251968, uint32_t(1)); })}; call(G.noRuns_4710, undefined, t251967, uint32_t(3)); }))), TX(15849)}); invoke(t251975, NM(1054), SITE(164820), nullptr, uint32_t(0)); }), made(SHAPE(2508), {get(e_100200, NM(2049), SITE(164821)), Value(0.01)}), listed({f18293(Value((num(x_100211) - (sp_100212 * 0.8))), TX(15850), TX(15851), e_100200), ({ Obj* t251976 = object(2); copyInto(t251976, f18293(x_100211, TX(15852), ({ Value t251979 = made(SHAPE(2494), {TX(15853), TX(15854), TX(15855), TX(15856)}); element(t251979, ({ const Value t251977[] = {c2_100201, get(e_100200, NM(1335), SITE(164822)), ({ const Value t251978[] = {e_100200}; call(G.groundOf_4700, undefined, t251978, uint32_t(1)); })}; call(G.basis_4709, undefined, t251977, uint32_t(3)); })); }), e_100200)); t251976->put(NM(1956), Value(true)); Value{t251976}; }), f18293(add(x_100211, Value((sp_100212 * 1.2))), TX(15857), TX(15858), e_100200)})})}; invoke(t251953, NM(2), SITE(164823), t251954, uint32_t(1)); }); });
}
} else {
(void)({ const Value t251980 = g_100202; ({ const Value t251981[] = {made(SHAPE(704), {TX(15859), (truthy(get(e_100200, NM(924), SITE(164827))) ? glue({(less(get(e_100200, NM(924), SITE(164825)), Value(0.0), 1) ? TX(15842) : glue({({ const Value t251982[] = {s2_100199, get(e_100200, NM(2095), SITE(164824))}; call(G.nameOf_4719, undefined, t251982, uint32_t(2)); }), TX(15860)})), TX(197), ({ const Value t251983[] = {Value(std::fabs(num(get(e_100200, NM(924), SITE(164826)))))}; call(G.sec5_4601, undefined, t251983, uint32_t(1)); }), TX(15844)}) : TX(15861)), ({ Arr* t251984 = array(2); t251984->push(({ const Value t251985[] = {(equal(({ Value t251987; t251987 = ({ const Value t251988 = get(e_100200, NM(321), SITE(164828)); if (t251988.none()) goto L251986; get(t251988, NM(103), SITE(164829)); }); L251986: t251987; }), TX(3223)) ? TX(15862) : TX(15846)), listed({TX(2168)}), ({ Obj* t251989 = object(2); t251989->put(NM(1956), Value(true)); copyInto(t251989, (equal(({ Value t251991; t251991 = ({ const Value t251992 = get(e_100200, NM(321), SITE(164830)); if (t251992.none()) goto L251990; get(t251992, NM(103), SITE(164831)); }); L251990: t251991; }), TX(3223)) ? made(SHAPE(706), {TX(15863)}) : Value(object()))); Value{t251989}; })}; call(G.ch_4856, undefined, t251985, uint32_t(3)); })); spread(t251984, (truthy(({ const bool t251998 = equal(({ Value t251995; t251995 = ({ const Value t251996 = get(e_100200, NM(321), SITE(164832)); if (t251996.none()) goto L251994; get(t251996, NM(103), SITE(164833)); }); L251994: t251995; }), TX(3223)); !t251998 ? Value(t251998) : ({ const Value t251997[] = {s2_100199, e_100200}; call(G.roadRubber_4809, undefined, t251997, uint32_t(2)); }); })) ? listed({({ const Value t251993[] = {TX(15864), listed({TX(14191)}), made(SHAPE(706), {TX(15865)})}; call(G.ch_4856, undefined, t251993, uint32_t(3)); })}) : Value(array()))); Value{t251984}; })})}; invoke(t251980, NM(2), SITE(164834), t251981, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t251999 = g_100202; ({ const Value t252000[] = {made(SHAPE(701), {TX(2), listed({({ const Value t252001[] = {(equal(get(e_100200, NM(56), SITE(164835)), TX(3221)) ? TX(15804) : TX(15866)), listed({TX(3328)}), ({ Obj* t252002 = object(2); copyInto(t252002, ({ const Value t252003[] = {s2_100199}; call(G.homeSum_4833, undefined, t252003, uint32_t(1)); })); t252002->put(NM(476), ((equal(get(e_100200, NM(56), SITE(164839)), TX(3221)) || !truthy(get(e_100200, NM(960), SITE(164840)))) ? TX(2) : (less(get(e_100200, NM(15), SITE(164838)), Value(1.0), 1) ? (less(get(({ const Value t252004[] = {s2_100199}; call(G.homeSum_4833, undefined, t252004, uint32_t(1)); }), NM(1975), SITE(164836)), Value(0.0), 1) ? TX(15867) : TX(15868)) : (equal(get(e_100200, NM(56), SITE(164837)), TX(3222)) ? TX(15869) : TX(15870))))); Value{t252002}; })}; call(G.ch_4856, undefined, t252001, uint32_t(3)); })})})}; invoke(t251999, NM(2), SITE(164841), t252000, uint32_t(1)); }); });
return made(SHAPE(2501), {TX(3309), get(e_100200, NM(64), SITE(164842)), ({ const Value t252010 = ({ Value t252006; t252006 = ({ const Value t252007 = get(e_100200, NM(1724), SITE(164843)); if (t252007.none()) goto L252005; ({ const Value t252008[] = {TX(197)}; invoke(t252007, NM(17), SITE(164844), t252008, uint32_t(1)); }); }); L252005: t252006; }); truthy(t252010) ? t252010 : ({ const Value t252009[] = {e_100200}; call(G.skyText_4808, undefined, t252009, uint32_t(1)); }); }), facts_100204, g_100202});
}
// function 155679
Value w18320(const Call& c) { (void)c;   const Value o_100260 = c.fn->held_()[0];  Value x_100266 = c[0]; 
return Value((!truthy(get(o_100260, NM(2150), SITE(165013))) || !truthy(({ const Value t252225 = x_100266; ({ const Value t252226[] = {TX(15934)}; invoke(t252225, NM(354), SITE(165014), t252226, uint32_t(1)); }); }))));
}
// function 155711
Value w18355(const Call& c) { (void)c;   const Value s2_100276 = c.fn->held_()[0]; const Value c2_100279 = c.fn->held_()[1];  Value m3_100324 = c[0]; 
return ({ const Value t252570 = listed({TX(2873), TX(2877), TX(2879)}); ({ const Value t252571[] = {Value(function(w18356, "", 1, {s2_100276, c2_100279, m3_100324}, 2))}; invoke(t252570, NM(16), SITE(165359), t252571, uint32_t(1)); }); });
}
// blow2 157345
Value w18596(const Call& c) { (void)c;     Value t_100903 = c[0]; Value hits2_100904 = c[1]; Value a2_100905 = c[2]; 
return Value((num(a2_100905) * num(({ const Value t254199 = global(NM(14), SITE(167186)); ({ Arr* t254200 = array(2); t254200->push(Value(1.0)); spread(t254200, ({ const Value t254201 = hits2_100904; ({ const Value t254202[] = {Value(function(w18597, "", 1, {t_100903}, 2))}; invoke(t254201, NM(16), SITE(167187), t254202, uint32_t(1)); }); })); const Value t254200r = invoke(t254199, NM(287), SITE(167188), t254200->a, uint32_t(t254200->n)); keep(t254200); t254200r; }); }))));
}
// folds 157712
Value w18668(const Call& c) { (void)c;     Value p_101007 = c[0]; Value l_101008 = c[1]; Value t254460 = c[2]; if (t254460.undef()) t254460 = TX(16270); Value c2_101009 = t254460; 
for (Walk t254461(l_101008); t254461.next();) { Value q2_101010 = t254461.now();
(void)({ const Value t254462 = p_101007; ({ const Value t254463[] = {q2_101010, Value(0.0), c2_101009, Value(0.009)}; invoke(t254462, NM(217), SITE(167350), t254463, uint32_t(4)); }); });
}
return undefined;
}
// function 158193
Value w18710(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101134 = c.fn->held_()[0];  Value p_101135 = c[0]; 
return ({ const Value t254815[] = {p_101135, get(c2_101134, NM(122), SITE(167569)), get(c2_101134, NM(77), SITE(167570))}; call(G.stove_4966, undefined, t254815, uint32_t(3)); });
}
// function 158258
Value w18730(const Call& c) { (void)c;   const double u_101174 = num(c.fn->held_()[0]);  Value p_101176 = c[0]; 
double L3_101177 = (0.25 + (0.75 * u_101174));
(void)({ const Value t254907 = p_101176; ({ const Value t254908[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_101177))})}), TX(16346), Value(0.003)}; invoke(t254907, NM(183), SITE(167681), t254908, uint32_t(3)); }); });
(void)({ const Value t254909 = p_101176; ({ const Value t254910[] = {Value(0.0), Value((-L3_101177)), Value(0.012), TX(16347), Value(0.0)}; invoke(t254909, NM(112), SITE(167682), t254910, uint32_t(5)); }); });
for (Walk t254911(listed({Value((-1.0)), Value(1.0)})); t254911.next();) { Value d_101178 = t254911.now();
{ double n3_101179 = 0.0;
for (; (n3_101179 < 3.0); (n3_101179 = (n3_101179 + 1.0))) {
(void)({ const Value t254913 = p_101176; ({ const Value t254914[] = {listed({listed({Value(0.0), Value((-L3_101177))}), listed({Value((num(d_101178) * 0.02)), Value((((-L3_101177) + 0.012) - (n3_101179 * 0.01)))}), listed({Value((num(d_101178) * 0.028)), Value((((-L3_101177) - 0.008) - (n3_101179 * 0.01)))})}), TX(16347), Value(0.003)}; invoke(t254913, NM(183), SITE(167683), t254914, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 158549
Value w18784(const Call& c) { (void)c;   const Value m3_101335 = c.fn->held_()[0]; const Value t_101334 = c.fn->held_()[1]; const Value t0_101328 = c.fn->held_()[2]; const Value t1_101331 = c.fn->held_()[3];  Value p_101336 = c[0]; 
return ({ const Value t255262 = p_101336; ({ const Value t255263[] = {add(get(m3_101335, NM(7), SITE(167940)), Value(0.14)), add(({ Value t255264 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t255264, (less(t_101334, add(t0_101328, Value(1.6)), 0) ? 0.0 : (less(t_101334, Value((num(t1_101331) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18785, "", 1, {}, 2))}; invoke(t255262, NM(431), SITE(167941), t255263, uint32_t(3)); }); });
}
// css 158651
Value w18840(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5019;
}
// function 158710
Value w18861(const Call& c) { (void)c;   const Value d_101389 = c.fn->held_()[0];  Value q2_101397 = c[0]; 
return Value((num(q2_101397) * (0.2 + (0.8 * num(d_101389)))));
}
// function 159024
Value w18862(const Call& c) { (void)c;     Value c2_101398 = c[0]; 
double u_101399 = (Jmod(num(get(c2_101398, NM(122), SITE(168055))), 27.0) / 5.0); const Value t255438 = c2_101398; needObject(t255438); Value P14_101400 = get(t255438, NM(630), SITE(168056)); Value V3_101401 = get(t255438, NM(2201), SITE(168057)); Value X_101402 = get(t255438, NM(83), SITE(168058));
if (((u_101399 < 1.0) && !truthy(({ const Value t255439 = listed({TX(1966), TX(3309)}); ({ const Value t255440[] = {get(P14_101400, NM(927), SITE(168059))}; invoke(t255439, NM(277), SITE(168060), t255440, uint32_t(1)); }); })))) {
{
double L3_101403 = ({ Value t255441 = get(P14_101400, NM(300), SITE(168061)); (num(t255441) - num(get(P14_101400, NM(12), SITE(168062)))); });
(void)({ const Value t255442 = get(c2_101398, NM(7), SITE(168063)); invoke(t255442, NM(31), SITE(168064), nullptr, uint32_t(0)); });
(void)({ const Value t255443 = get(c2_101398, NM(7), SITE(168065)); invoke(t255443, NM(159), SITE(168066), nullptr, uint32_t(0)); });
Value z0_101404 = ({ const Value t255444[] = {Value(({ Value t255445 = element(get(P14_101400, NM(444), SITE(168067)), 0.0); (num(t255445) - (equal(get(P14_101400, NM(927), SITE(168068)), TX(1799)) ? 0.6 : 0.4)); }))}; call(X_101402, undefined, t255444, uint32_t(1)); }); Value bin_101405 = ({ const Value t255447 = get(get(P14_101400, NM(53), SITE(168069)), NM(3246), SITE(168070)); !truthy(t255447) ? t255447 : Value(Jmin(num(z0_101404), num(({ const Value t255446[] = {Value((num(get(get(get(P14_101400, NM(53), SITE(168071)), NM(3246), SITE(168072)), NM(7), SITE(168073))) - 0.04))}; call(X_101402, undefined, t255446, uint32_t(1)); })))); });
(void)({ const Value t255448 = get(c2_101398, NM(7), SITE(168074)); ({ const Value t255449[] = {Value(0.0), Value(0.0), ({ const Value t255450 = bin_101405; !t255450.none() ? t255450 : z0_101404; }), get(V3_101401, NM(88), SITE(168075))}; invoke(t255448, NM(214), SITE(168076), t255449, uint32_t(4)); }); });
if (truthy(({ const Value t255451 = bin_101405; !truthy(t255451) ? t255451 : Value(less(z0_101404, bin_101405, 1)); }))) {
(void)({ const Value t255452 = get(c2_101398, NM(7), SITE(168077)); ({ const Value t255453[] = {bin_101405, Value(0.0), Value((num(z0_101404) - num(bin_101405))), Value(({ Value t255454 = get(V3_101401, NM(88), SITE(168078)); (num(t255454) - (1.1 * num(get(V3_101401, NM(135), SITE(168079))))); }))}; invoke(t255452, NM(214), SITE(168080), t255453, uint32_t(4)); }); });
}
if (truthy(({ const Value t255455 = get(P14_101400, NM(2089), SITE(168081)); !truthy(t255455) ? t255455 : Value(!equal(get(P14_101400, NM(927), SITE(168082)), TX(1799))); }))) {
(void)({ const Value t255456 = get(c2_101398, NM(7), SITE(168083)); ({ const Value t255457[] = {({ const Value t255458[] = {add(element(get(P14_101400, NM(444), SITE(168084)), 1.0), Value(0.4))}; call(X_101402, undefined, t255458, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t255461 = ({ const Value t255459[] = {Value((num(get(P14_101400, NM(2089), SITE(168085))) - 0.12))}; call(X_101402, undefined, t255459, uint32_t(1)); }); (num(t255461) - num(({ const Value t255460[] = {add(element(get(P14_101400, NM(444), SITE(168086)), 1.0), Value(0.4))}; call(X_101402, undefined, t255460, uint32_t(1)); }))); }))), get(V3_101401, NM(88), SITE(168087))}; invoke(t255456, NM(214), SITE(168088), t255457, uint32_t(4)); }); });
}
(void)({ const Value t255462 = get(c2_101398, NM(7), SITE(168089)); invoke(t255462, NM(290), SITE(168090), nullptr, uint32_t(0)); });
(void)({ const Value t255463 = get(c2_101398, NM(221), SITE(168091)); ({ const Value t255464[] = {({ const Value t255465[] = {Value(0.0)}; call(X_101402, undefined, t255465, uint32_t(1)); }), Value(({ Value t255466 = get(V3_101401, NM(88), SITE(168092)); (num(t255466) - (0.55 * num(get(V3_101401, NM(135), SITE(168093))))); })), Value(function(w18863, "", 1, {c2_101398, P14_101400, Value(L3_101403), Value(u_101399)}, 2))}; invoke(t255463, NM(53), SITE(168094), t255464, uint32_t(3)); }); });
(void)({ const Value t255467 = TX(1443); set(get(c2_101398, NM(7), SITE(168095)), NM(25), t255467, SITE(168096)); t255467; });
(void)({ const Value t255468 = get(c2_101398, NM(7), SITE(168097)); invoke(t255468, NM(38), SITE(168098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159045
Value w18866(const Call& c) { (void)c;   const Value s2_101409 = c.fn->held_()[0]; const Value p_101408 = c.fn->held_()[1]; const double j_101412 = num(c.fn->held_()[2]);  const Value t255502 = listOf(c[0]); Value q2_101413 = element(t255502, 0.0); Value a2_101414 = element(t255502, 1.0); Value n3_101415 = c[1]; 
return ((equal(n3_101415, Value(2.0)) && less(get(s2_101409, NM(2234), SITE(168129)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t255503 = p_101408; ({ const Value t255504[] = {({ Value t255506 = add(a2_101414, Value((truthy(get(s2_101409, NM(111), SITE(168124))) ? Jmin(0.14, ({ double t255505 = (num(get(s2_101409, NM(111), SITE(168123))) * 0.01); (t255505 * (1.0 + Jmod(num(n3_101415), 3.0))); })) : 0.0))); add(t255506, Value((j_101412 * (truthy(double(i32(num(n3_101415)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_101415, Value(2.0)) && less(get(s2_101409, NM(2234), SITE(168127)), Value(0.0), 1)) ? ({ double t255507 = (4.9 * num(get(s2_101409, NM(2234), SITE(168125)))); (t255507 * num(get(s2_101409, NM(2234), SITE(168126)))); }) : 0.0))), Value(function(w18867, "", 1, {q2_101413}, 2))}; invoke(t255503, NM(431), SITE(168128), t255504, uint32_t(3)); }); }));
}
// outside4 159728
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value p_101581 = c[0]; Value w_101582 = c[1]; Value h4_101583 = c[2]; Value s2_101584 = c[3]; Value t_101585 = c[4]; 
Value d_101586 = ({ const Value t256036[] = {({ const Value t256037 = get(s2_101584, NM(102), SITE(168506)); !t256037.none() ? t256037 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256036, uint32_t(1)); }); Value wet7_101587 = ({ const Value t256038 = get(s2_101584, NM(488), SITE(168507)); truthy(t256038) ? t256038 : Value(0.0); }); Value up6_101589 = ({ const Value t256039[] = {({ const Value t256040[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_101586}; call(G.mixc15_5018, undefined, t256040, uint32_t(3)); }), ({ const Value t256041 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t256042[] = {Value(function(w18930, "", 1, {d_101586}, 2))}; invoke(t256041, NM(16), SITE(168508), t256042, uint32_t(1)); }); }), Value((truthy(wet7_101587) ? 0.7 : 0.0))}; call(G.mixc15_5018, undefined, t256039, uint32_t(3)); });
(void)({ const Value t256043 = p_101581; ({ const Value t256044[] = {Value(0.0), Value(0.0), w_101582, h4_101583, Value(function(w18931, "", 1, {w_101582, h4_101583, up6_101589, d_101586, wet7_101587, s2_101584, t_101585}, 2))}; invoke(t256043, NM(290), SITE(168509), t256044, uint32_t(5)); }); });
(void)({ const Value t256045 = p_101581; ({ const Value t256046[] = {Value(((num(w_101582) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_101583, TX(4233), Value(0.0)}; invoke(t256045, NM(126), SITE(168510), t256046, uint32_t(6)); }); });
(void)({ const Value t256047 = p_101581; ({ const Value t256048[] = {listed({listed({Value(0.05), Value((num(h4_101583) * 0.92))}), listed({Value(0.2), Value((num(h4_101583) * 0.5))})}), TX(5397), Value(0.03)}; invoke(t256047, NM(183), SITE(168511), t256048, uint32_t(3)); }); });
(void)({ const Value t256049 = p_101581; ({ const Value t256050[] = {glue({TX(4051), h4_101583, TX(1622), Value((num(h4_101583) * 0.5)), TX(16485), Value((num(h4_101583) * 0.7)), TX(16486), h4_101583, TX(3689)}), TX(16487), Value(0.0)}; invoke(t256049, NM(217), SITE(168512), t256050, uint32_t(3)); }); });
return undefined;
}
// play 160696
Value w19126(const Call& c) { (void)c;   const Value d_102094 = c.fn->held_()[0];  Value c2_102096 = c[0]; 
return f5714(c2_102096, d_102094);
}
// function 160785
Value w19133(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102101 = c.fn->held_()[0]; const Value G16_102102 = c.fn->held_()[1]; const Value pitch_102103 = c.fn->held_()[2]; const Value j_102105 = c.fn->held_()[3]; const Value o_102106 = c.fn->held_()[4];  Value p2_102108 = c[0]; 
return ({ const Value t257490 = G.outside2_1572; const Value t257491 = element(t257490, get(d_102101, NM(135), SITE(169457))); ({ const Value t257492[] = {p2_102108, made(SHAPE(332), {get(G16_102102, NM(532), SITE(169458)), get(G16_102102, NM(534), SITE(169459)), get(get(G16_102102, NM(533), SITE(169460)), NM(126), SITE(169461))}), pitch_102103, j_102105, o_102106}; call(t257491, t257490, t257492, uint32_t(5)); }); });
}
// function 162476
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102549 = c[0]; 
const Value t258417 = c2_102549; needObject(t258417); Value P14_102550 = get(t258417, NM(630), SITE(170154)); Value x_102551 = add(get(get(get(P14_102550, NM(53), SITE(170155)), NM(629), SITE(170156)), NM(7), SITE(170157)), Value(0.5)); Value w_102552 = ({ const Value t258418[] = {TX(2879), get(P14_102550, NM(447), SITE(170158)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258418, uint32_t(3)); });
(void)({ const Value t258421 = ({ const Value t258419 = w_102552; ({ const Value t258420[] = {add(x_102551, Value(0.4)), Value(1.15), made(SHAPE(104), {TX(3028)})}; invoke(t258419, NM(916), SITE(170159), t258420, uint32_t(3)); }); }); ({ const Value t258422[] = {Value((-1.0))}; invoke(t258421, NM(641), SITE(170160), t258422, uint32_t(1)); }); });
Value t0_102553 = get(w_102552, NM(122), SITE(170161)); Value SHUT2_102554 = add(t0_102553, Value(1.9));
(void)({ const Value t258429 = ({ const Value t258427 = ({ const Value t258425 = ({ const Value t258423 = w_102552; ({ const Value t258424[] = {TX(788), Value(2.6)}; invoke(t258423, NM(920), SITE(170162), t258424, uint32_t(2)); }); }); ({ const Value t258426[] = {TX(686), Value(1.4)}; invoke(t258425, NM(920), SITE(170163), t258426, uint32_t(2)); }); }); ({ const Value t258428[] = {get(P14_102550, NM(447), SITE(170164)), Value(1.15)}; invoke(t258427, NM(916), SITE(170165), t258428, uint32_t(2)); }); }); invoke(t258429, NM(75), SITE(170166), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102552, NM(122), SITE(170167)), Value(array()), listed({listed({SHUT2_102554, TX(151), Value(0.0), Value(0.2)})}), Value(function(w19289, "at", 1, {w_102552, SHUT2_102554, t0_102553, x_102551}, 2))});
}
// at 162510
Value w19297(const Call& c) { (void)c;   const Value w_102572 = c.fn->held_()[0];  Value t_102573 = c[0]; 
return made(SHAPE(2579), {({ const Value t258468 = w_102572; ({ const Value t258469[] = {t_102573}; invoke(t258468, NM(53), SITE(170197), t258469, uint32_t(1)); }); })});
}
// where 163476
Value w19425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102902 = c[0]; 
return (truthy(({ Value t259639; t259639 = ({ const Value t259640 = get(self, NM(167), SITE(171318)); if (t259640.none()) goto L259638; get(t259640, NM(2168), SITE(171319)); }); L259638: t259639; })) ? Value((1.0 - num(({ const Value t259636 = q2_102902; !t259636.none() ? t259636 : Value(0.5); })))) : ({ const Value t259637 = q2_102902; !t259637.none() ? t259637 : Value(0.5); }));
}
// function 163707
Value w19471(const Call& c) { (void)c;   const Value G16_103003 = c.fn->held_()[0]; const double up6_103011 = num(c.fn->held_()[1]);  Value p2_103045 = c[0]; 
return f5299(p2_103045, G16_103003, Value(up6_103011), Value(false));
}
// room 163963
Value w19524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103191 = get(get(get(self, NM(360), SITE(172283)), NM(2621), SITE(172284)), NM(419), SITE(172285));
return (truthy(element(G.ROOM12_5212, r_103191)) ? r_103191 : TX(3328));
}
// function 165160
Value w19713(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_103763 = num(c.fn->held_()[0]); const Value car3_103759 = c.fn->held_()[1]; const double door4_103765 = num(c.fn->held_()[2]); const bool sat_103766 = truthy(c.fn->held_()[3]); const Value c2_103755 = c.fn->held_()[4];  Value x_103767 = c[0]; Value k_103768 = c[1]; 
double f3_103769 = Jmax(1.0, (52.0 / num(k_103768))); double K_103770 = (num(k_103768) * f3_103769);
(void)({ const Value t262000 = x_103767; ({ const Value t262001[] = {Value(0.0), Value(((-jolt_103763) * num(k_103768)))}; invoke(t262000, NM(180), SITE(173290), t262001, uint32_t(2)); }); });
(void)({ const Value t262002 = x_103767; ({ const Value t262003[] = {Value((1.0 / f3_103769)), Value((1.0 / f3_103769))}; invoke(t262002, NM(155), SITE(173291), t262003, uint32_t(2)); }); });
(void)({ const Value t262004 = car3_103759; ({ const Value t262005[] = {x_103767, made(SHAPE(2228), {Value(function(w19714, "X", 1, {Value(K_103770)}, 2)), Value(0.0), Value(K_103770), Value((60.0 * K_103770)), Value((12.0 * K_103770))}), made(SHAPE(2698), {({ const Value t262006[] = {Value(door4_103765)}; call(G.clamp46_5280, undefined, t262006, uint32_t(1)); }), Value(sat_103766), get(c2_103755, NM(101), SITE(173292))})}; invoke(t262004, NM(307), SITE(173293), t262005, uint32_t(3)); }); });
return undefined;
}
// truck2 165376
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value p_103920 = c[0]; Value o_103921 = c[1]; 
const Value t262327 = o_103921; needObject(t262327); Value lift6_103922 = get(t262327, NM(642), SITE(173481)); Value roll4_103923 = get(t262327, NM(543), SITE(173482)); Value Y_103924 = TX(16962);
(void)({ const Value t262328 = p_103920; ({ const Value t262329[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t262328, NM(315), SITE(173483), t262329, uint32_t(4)); }); });
(void)({ const Value t262330 = p_103920; ({ const Value t262331[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16963)}; invoke(t262330, NM(126), SITE(173484), t262331, uint32_t(5)); }); });
(void)({ const Value t262332 = p_103920; ({ const Value t262333[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_103922, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173485)))) + 0.32)), Value((num(lift6_103922) - 0.02))})}), TX(1636), Value(0.1)}; invoke(t262332, NM(255), SITE(173486), t262333, uint32_t(3)); }); });
(void)({ const Value t262334 = p_103920; ({ const Value t262335[] = {Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173487)))) - 0.36)), Value((num(lift6_103922) - 0.07)), Value(0.7), Value(0.07), TX(16964)}; invoke(t262334, NM(126), SITE(173488), t262335, uint32_t(5)); }); });
(void)({ const Value t262336 = p_103920; ({ const Value t262337[] = {listed({listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173489)))) + 0.28)), lift6_103922}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173490)))) + 0.36)), add(lift6_103922, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173491)))) + 0.42)), add(lift6_103922, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173492)))) + 0.36)), Value((num(lift6_103922) - 0.05))})}), TX(16964)}; invoke(t262336, NM(221), SITE(173493), t262337, uint32_t(2)); }); });
(void)({ const Value t262338 = p_103920; ({ const Value t262339[] = {listed({listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173494)))) - 0.28)), lift6_103922}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173495)))) - 0.37)), add(lift6_103922, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173496)))) - 0.42)), add(lift6_103922, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(997), SITE(173497)))) - 0.36)), Value((num(lift6_103922) - 0.05))})}), TX(16964)}; invoke(t262338, NM(221), SITE(173498), t262339, uint32_t(2)); }); });
(void)({ const Value t262340 = p_103920; ({ const Value t262341[] = {TX(16965), Y_103924}; invoke(t262340, NM(217), SITE(173499), t262341, uint32_t(2)); }); });
(void)({ const Value t262342 = p_103920; ({ const Value t262343[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16966), Value(0.02)}; invoke(t262342, NM(183), SITE(173500), t262343, uint32_t(3)); }); });
for (Walk t262344(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t262344.next();) { const Value t262345 = listOf(t262344.now()); Value a2_103930 = element(t262345, 0.0); Value w_103931 = element(t262345, 1.0);
{
(void)({ const Value t262346 = p_103920; ({ const Value t262347[] = {a2_103930, Value(0.92), w_103931, Value(0.38), TX(16967), TX(16968), Value(0.02), Value(0.012)}; invoke(t262346, NM(126), SITE(173501), t262347, uint32_t(8)); }); });
(void)({ const Value t262348 = p_103920; ({ const Value t262349[] = {Value((num(add(a2_103930, Value((num(w_103931) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16969), Value(0.0)}; invoke(t262348, NM(126), SITE(173502), t262349, uint32_t(6)); }); });
}
}
(void)({ const Value t262350 = p_103920; ({ const Value t262351[] = {TX(16970), TX(16971), Value(0.0)}; invoke(t262350, NM(217), SITE(173503), t262351, uint32_t(3)); }); });
(void)({ const Value t262352 = p_103920; ({ const Value t262353[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1636), Value(0.14)}; invoke(t262352, NM(255), SITE(173504), t262353, uint32_t(3)); }); });
(void)({ const Value t262354 = p_103920; ({ const Value t262355[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5992), Value(0.17)}; invoke(t262354, NM(255), SITE(173505), t262355, uint32_t(3)); }); });
(void)({ const Value t262356 = p_103920; ({ const Value t262357[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5516), Value(0.09)}; invoke(t262356, NM(255), SITE(173506), t262357, uint32_t(3)); }); });
(void)({ const Value t262358 = p_103920; ({ const Value t262359[] = {Value(0.15), Value(2.42), Value(0.1), TX(1636)}; invoke(t262358, NM(112), SITE(173507), t262359, uint32_t(4)); }); });
(void)({ const Value t262360 = p_103920; ({ const Value t262361[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4333), Value(0.022)}; invoke(t262360, NM(183), SITE(173508), t262361, uint32_t(3)); }); });
(void)({ const Value t262362 = p_103920; ({ const Value t262363[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5992), Value(0.035)}; invoke(t262362, NM(175), SITE(173509), t262363, uint32_t(7)); }); });
(void)({ const Value t262364 = p_103920; ({ const Value t262365[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5516), Value(1.0), Value(0.04)}; invoke(t262364, NM(126), SITE(173510), t262365, uint32_t(7)); }); });
(void)({ const Value t262366 = p_103920; ({ const Value t262367[] = {TX(16972), Y_103924}; invoke(t262366, NM(217), SITE(173511), t262367, uint32_t(2)); }); });
(void)({ const Value t262368 = p_103920; ({ const Value t262369[] = {TX(16973), TX(16974)}; invoke(t262368, NM(217), SITE(173512), t262369, uint32_t(2)); }); });
if (truthy(get(o_103921, NM(1100), SITE(173513)))) {
{
(void)({ const Value t262370 = p_103920; ({ const Value t262371[] = {TX(16975), TX(16946), Value(0.0)}; invoke(t262370, NM(217), SITE(173514), t262371, uint32_t(3)); }); });
(void)({ const Value t262372 = p_103920; ({ const Value t262373[] = {Value(4.24), Value(1.93), Value(0.115), TX(3827), Value(0.0)}; invoke(t262372, NM(112), SITE(173515), t262373, uint32_t(5)); }); });
(void)({ const Value t262374 = p_103920; ({ const Value t262375[] = {TX(16976), TX(16820), Value(0.0)}; invoke(t262374, NM(217), SITE(173516), t262375, uint32_t(3)); }); });
}
}
(void)({ const Value t262376 = p_103920; ({ const Value t262377[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16977), Value(0.018)}; invoke(t262376, NM(183), SITE(173517), t262377, uint32_t(3)); }); });
(void)({ const Value t262378 = p_103920; ({ const Value t262379[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4304), Value(0.0)}; invoke(t262378, NM(126), SITE(173518), t262379, uint32_t(6)); }); });
(void)({ const Value t262380 = p_103920; ({ const Value t262381[] = {TX(16978), Value(4.4), Value(1.2), Value(0.19), TX(16979)}; invoke(t262380, NM(122), SITE(173519), t262381, uint32_t(5)); }); });
(void)({ const Value t262382 = p_103920; ({ const Value t262383[] = {TX(16980), Value(4.4), Value(1.03), Value(0.11), TX(16979), TX(11), Value(600.0)}; invoke(t262382, NM(122), SITE(173520), t262383, uint32_t(7)); }); });
(void)({ const Value t262384 = p_103920; ({ const Value t262385[] = {TX(16981), TX(16971), Value(0.0)}; invoke(t262384, NM(217), SITE(173521), t262385, uint32_t(3)); }); });
(void)({ const Value t262386 = p_103920; ({ const Value t262387[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5992), Value(1.0), Value(0.03)}; invoke(t262386, NM(126), SITE(173522), t262387, uint32_t(7)); }); });
(void)({ const Value t262388 = p_103920; ({ const Value t262389[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_103921, NM(72), SITE(173523))) ? TX(16982) : TX(4470)), Value(1.0), Value(0.03)}; invoke(t262388, NM(126), SITE(173524), t262389, uint32_t(7)); }); });
(void)({ const Value t262390 = p_103920; ({ const Value t262391[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16983), Value(0.0)}; invoke(t262390, NM(126), SITE(173525), t262391, uint32_t(6)); }); });
(void)({ const Value t262392 = p_103920; ({ const Value t262393[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5516)}; invoke(t262392, NM(126), SITE(173526), t262393, uint32_t(5)); }); });
(void)({ const Value t262394 = p_103920; ({ const Value t262395[] = {TX(16984), TX(16985)}; invoke(t262394, NM(217), SITE(173527), t262395, uint32_t(2)); }); });
(void)({ const Value t262396 = p_103920; ({ const Value t262397[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_103921, NM(72), SITE(173528))) ? TX(5721) : TX(3816)), Value(0.0)}; invoke(t262396, NM(126), SITE(173529), t262397, uint32_t(6)); }); });
(void)f19751(get(G.TRUCK2_5327, NM(552), SITE(173530)), Value(1.0), p_103920, roll4_103923);
(void)f19751(get(G.TRUCK2_5327, NM(359), SITE(173531)), undefined, p_103920, roll4_103923);
return undefined;
}
// settle 165848
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262989 = ({ const Value t262988 = self; invoke(t262988, NM(1460), SITE(174002), nullptr, uint32_t(0)); }); set(self, NM(1341), t262989, SITE(174003)); t262989; });
(void)({ const double t262990 = 1.0; set(get(self, NM(1123), SITE(174004)), NM(585), Value(t262990), SITE(174005)); t262990; });
for (Walk t262991(listed({TX(3007), TX(3005), TX(3006)})); t262991.next();) { Value k_104081 = t262991.now();
(void)({ Value t262993 = get(self, NM(3586), SITE(174007)); ({ const double t262992 = (equal(k_104081, get(self, NM(101), SITE(174006))) ? 1.0 : 0.0); put(t262993, k_104081, Value(t262992)); t262992; }); });
}
(void)({ const Value t262994 = self; ({ const Value t262995[] = {Value(true)}; invoke(t262994, NM(3999), SITE(174008), t262995, uint32_t(1)); }); });
return undefined;
}
// function 166372
Value w19854(const Call& c) { Globals& G = *now_; (void)c;     Value p2_104419 = c[0]; 
(void)({ const Value t263832 = p2_104419; ({ const Value t263833[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t263834 = p2_104419; ({ const Value t263835[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5667)}), listed({Value(0.5), TX(17112)}), listed({Value(1.0), TX(1633)})}; invoke(t263834, NM(236), SITE(174806), t263835, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t263832, NM(221), SITE(174807), t263833, uint32_t(4)); }); });
{ double i_104420 = 0.0;
for (; (i_104420 < 5.0); (i_104420 = (i_104420 + 1.0))) {
(void)({ const Value t263837 = p2_104419; ({ const Value t263838[] = {listed({listed({Value((0.036 + (i_104420 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_104420 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_104420, 2.0))))}), listed({Value((0.041 + (i_104420 * 0.0075))), Value((-0.0048))})}), TX(7010), Value(0.0)}; invoke(t263837, NM(221), SITE(174808), t263838, uint32_t(3)); }); });
} }
(void)({ const Value t263839 = p2_104419; ({ const Value t263840[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1698), Value(0.0014)}; invoke(t263839, NM(183), SITE(174809), t263840, uint32_t(3)); }); });
(void)({ const Value t263841 = p2_104419; ({ const Value t263842[] = {TX(17113), TX(210)}; invoke(t263841, NM(217), SITE(174810), t263842, uint32_t(2)); }); });
(void)({ const Value t263843 = p2_104419; ({ const Value t263844[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7010), G.INK17_5335, Value(0.001)}; invoke(t263843, NM(112), SITE(174811), t263844, uint32_t(6)); }); });
(void)({ const Value t263845 = p2_104419; ({ const Value t263846[] = {TX(17114), TX(5858), Value(0.0)}; invoke(t263845, NM(217), SITE(174812), t263846, uint32_t(3)); }); });
(void)({ const Value t263847 = p2_104419; ({ const Value t263848[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17115), Value(0.0014)}; invoke(t263847, NM(183), SITE(174813), t263848, uint32_t(3)); }); });
return undefined;
}
// block 166901
Value w19939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104701 = c[0]; Value a2_104702 = c[1]; Value b_104703 = c[2]; 
(void)({ const Value t264522 = p_104701; ({ const Value t264523[] = {Value((num(a2_104702) - 0.08)), b_104703, Value(0.16), Value(0.07), ({ const Value t264524 = p_104701; ({ const Value t264525[] = {Value(0.0), b_104703, Value(0.0), add(b_104703, Value(0.07)), listed({Value(0.0), TX(4231)}), listed({Value(1.0), TX(17208)})}; invoke(t264524, NM(236), SITE(175285), t264525, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t264522, NM(126), SITE(175286), t264523, uint32_t(8)); }); });
(void)({ const Value t264526 = p_104701; ({ const Value t264527[] = {listed({listed({Value((num(a2_104702) - 0.08)), add(b_104703, Value(0.055))}), listed({Value((num(a2_104702) - 0.03)), add(b_104703, Value(0.07))})}), TX(17129), Value(0.0014)}; invoke(t264526, NM(183), SITE(175287), t264527, uint32_t(3)); }); });
(void)({ const Value t264528 = p_104701; ({ const Value t264529[] = {listed({listed({add(a2_104702, Value(0.08)), add(b_104703, Value(0.055))}), listed({add(a2_104702, Value(0.03)), add(b_104703, Value(0.07))})}), TX(17129), Value(0.0014)}; invoke(t264528, NM(183), SITE(175288), t264529, uint32_t(3)); }); });
for (Walk t264530(listed({Value((-0.042)), Value(0.042)})); t264530.next();) { Value d_104704 = t264530.now();
(void)({ const Value t264531 = p_104701; ({ const Value t264532[] = {Value((num(add(a2_104702, d_104704)) - 0.003)), b_104703, Value(0.006), Value(0.07), TX(3816), Value(0.0)}; invoke(t264531, NM(126), SITE(175289), t264532, uint32_t(6)); }); });
}
(void)({ const Value t264533 = self; ({ const Value t264534[] = {p_104701, TX(17209), a2_104702, add(b_104703, Value(0.024)), Value(0.024), Value(0.07), TX(4608), Value(700.0)}; invoke(t264533, NM(37), SITE(175290), t264534, uint32_t(8)); }); });
return undefined;
}
// outside 167181
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104845 = c[0]; 
const Value t264921 = self; needObject(t264921); Value k_104846 = get(t264921, NM(135), SITE(175529)); Value g_104847 = get(t264921, NM(236), SITE(175530)); Value t_104848 = get(t264921, NM(122), SITE(175531)); Value P14_104849 = get(t264921, NM(630), SITE(175532)); const Value t264922 = listOf(G.PANE3_5391); Value a2_104850 = element(t264922, 0.0); Value y02_104851 = element(t264922, 1.0); Value pw_104852 = element(t264922, 2.0); Value ph_104853 = element(t264922, 3.0); double X_104854 = Jround((num(a2_104850) * num(k_104846))); double Y_104855 = Jround(({ Value t264923 = get(self, NM(224), SITE(175533)); (num(t264923) - (num(add(y02_104851, ph_104853)) * num(k_104846))); })); Value w_104856 = get(get(self, NM(276), SITE(175534)), NM(27), SITE(175535)); Value h4_104857 = get(get(self, NM(276), SITE(175536)), NM(40), SITE(175537)); Value fall3_104858 = (truthy(({ const Value t264925 = get(self, NM(523), SITE(175538)); truthy(t264925) ? t264925 : Value(!truthy(get(self, NM(921), SITE(175539)))); })) ? Value(1.0) : ({ const Value t264924[] = {t_104848, Value(1.6), Value(7.6)}; call(G.st3_5365, undefined, t264924, uint32_t(3)); })); double X02_104859 = (X_104854 + (num(w_104856) / 2.0)); double Y02_104860 = ({ Value t264926 = add(Value(Y_104855), h4_104857); (num(t264926) - (G.DOWN3_5393 * num(g_104847))); }); Value live3_104861 = get(self, NM(921), SITE(175540));
(void)({ const Value t264927 = x_104845; invoke(t264927, NM(31), SITE(175541), nullptr, uint32_t(0)); });
(void)({ const Value t264928 = x_104845; invoke(t264928, NM(159), SITE(175542), nullptr, uint32_t(0)); });
(void)({ const Value t264929 = x_104845; ({ const Value t264930[] = {Value(X_104854), Value(Y_104855), w_104856, h4_104857}; invoke(t264929, NM(214), SITE(175543), t264930, uint32_t(4)); }); });
(void)({ const Value t264931 = x_104845; invoke(t264931, NM(290), SITE(175544), nullptr, uint32_t(0)); });
(void)({ const Value t264932 = x_104845; ({ const Value t264933[] = {get(self, NM(276), SITE(175545)), Value(X_104854), Value(Y_104855)}; invoke(t264932, NM(46), SITE(175546), t264933, uint32_t(3)); }); });
(void)({ const Value t264934 = fall3_104858; set(x_104845, NM(45), t264934, SITE(175547)); t264934; });
(void)({ const Value t264935 = x_104845; ({ const Value t264936[] = {get(self, NM(243), SITE(175548)), Value(X_104854), Value(Y_104855)}; invoke(t264935, NM(46), SITE(175549), t264936, uint32_t(3)); }); });
(void)({ const double t264937 = 1.0; set(x_104845, NM(45), Value(t264937), SITE(175550)); t264937; });
double n3_104862 = 6.0; double W8_104863 = (std::ceil((num(w_104856) / n3_104862)) + 3.0); double H6_104864 = (std::ceil((num(h4_104857) / n3_104862)) + 3.0); Value m3_104865 = ({ const Value t264939 = self; Value t264938 = get(t264939, NM(203), SITE(175551)); if (!truthy(t264938)) { t264938 = ({ const Value t264940 = global(NM(5), SITE(175553)); ({ const Value t264941[] = {TX(18)}; invoke(t264940, NM(39), SITE(175554), t264941, uint32_t(1)); }); }); set(t264939, NM(203), t264938, SITE(175552)); } t264938; });
if ((!equal(get(m3_104865, NM(27), SITE(175555)), Value(W8_104863)) || !equal(get(m3_104865, NM(40), SITE(175556)), Value(H6_104864)))) {
{
(void)({ const double t264942 = W8_104863; set(m3_104865, NM(27), Value(t264942), SITE(175557)); t264942; });
(void)({ const double t264943 = H6_104864; set(m3_104865, NM(40), Value(t264943), SITE(175558)); t264943; });
}
}
Value y_104866 = ({ const Value t264944 = m3_104865; ({ const Value t264945[] = {TX(19)}; invoke(t264944, NM(41), SITE(175559), t264945, uint32_t(1)); }); }); Value e_104867 = (truthy(live3_104861) ? ({ const Value t264946[] = {t_104848, Value(0.2), Value(5.0)}; call(G.st3_5365, undefined, t264946, uint32_t(3)); }) : Value(1.0)); Value on13_104868 = (truthy(live3_104861) ? ({ const Value t264947[] = {t_104848, Value(2.2), Value(2.9)}; call(G.st3_5365, undefined, t264947, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t264948 = TX(97); set(y_104866, NM(220), t264948, SITE(175560)); t264948; });
(void)({ const Value t264951 = glue({TX(2404), ({ const Value t264949 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t264950[] = {Value(function(w19977, "", 1, {e_104867}, 2))}; invoke(t264949, NM(16), SITE(175561), t264950, uint32_t(1)); }); }), TX(21)}); set(y_104866, NM(25), t264951, SITE(175562)); t264951; });
(void)({ const Value t264952 = y_104866; ({ const Value t264953[] = {Value(0.0), Value(0.0), Value(W8_104863), Value(H6_104864)}; invoke(t264952, NM(44), SITE(175563), t264953, uint32_t(4)); }); });
(void)({ const Value t264954 = TX(296); set(y_104866, NM(220), t264954, SITE(175564)); t264954; });

for (Walk t264955(({ const Value t264957 = get(G.PLACES7_5330, NM(2921), SITE(175565)); ({ const Value t264958[] = {Value(object())}; invoke(t264957, NM(258), SITE(175566), t264958, uint32_t(1)); }); })); t264955.next();) { const Value t264956 = listOf(t264955.now()); Value u_104880 = element(t264956, 0.0); Value v_104881 = element(t264956, 1.0); Value rx_104882 = element(t264956, 2.0); Value ry_104883 = element(t264956, 3.0); Value col_104884 = element(t264956, 4.0); Value al_104885 = element(t264956, 5.0);
(void)f19978(u_104880, v_104881, rx_104882, ry_104883, col_104884, ((num(al_104885) * num(on13_104868)) * 0.9), y_104866, X02_104859, g_104847, X_104854, n3_104862, Y02_104860, Y_104855);
}
Value fire4_104870 = (truthy(({ const Value t264963 = live3_104861; !truthy(t264963) ? t264963 : Value(!looseEqual(get(P14_104849, NM(1204), SITE(175569)), null)); })) ? ({ const Value t264961 = ({ const Value t264959 = G.FIRE_5404; ({ const Value t264960[] = {Value(function(w19979, "", 1, {t_104848, P14_104849}, 2))}; invoke(t264959, NM(16), SITE(175567), t264960, uint32_t(1)); }); }); ({ const Value t264962[] = {Value(function(w19980, "", 1, {}, 2))}; invoke(t264961, NM(52), SITE(175568), t264962, uint32_t(1)); }); }) : Value(array()));
for (Walk t264964(fire4_104870); t264964.next();) { const Value t264965 = listOf(t264964.now()); Value u_104888 = element(t264965, 0.0); const Value t264966 = listOf(element(t264965, 1.0)); Value fx2_104889 = element(t264966, 1.0); Value fy2_104890 = element(t264966, 2.0); Value r_104891 = element(t264966, 3.0); Value col_104892 = element(t264966, 4.0);
{
double q2_104893 = ({ Value t264969 = ({ const Value t264967[] = {u_104888, Value(0.0), Value(0.14)}; call(G.st3_5365, undefined, t264967, uint32_t(3)); }); (num(t264969) * (1.0 - num(({ const Value t264968[] = {u_104888, Value(0.3), Value(2.1)}; call(G.st3_5365, undefined, t264968, uint32_t(3)); })))); });
(void)({ double t264970 = (3.4 * num(r_104891)); f19978(fx2_104889, fy2_104890, Value(t264970), Value((3.0 * num(r_104891))), col_104892, (0.4 * q2_104893), y_104866, X02_104859, g_104847, X_104854, n3_104862, Y02_104860, Y_104855); });
(void)f19978(fx2_104889, Value(0.0), Value((4.0 * num(r_104891))), Value(0.9), col_104892, (0.3 * q2_104893), y_104866, X02_104859, g_104847, X_104854, n3_104862, Y02_104860, Y_104855);
}
}
(void)({ const Value t264971 = TX(1868); set(x_104845, NM(220), t264971, SITE(175570)); t264971; });
(void)({ const Value t264972 = x_104845; ({ const Value t264973[] = {m3_104865, Value(0.0), Value(0.0), Value(W8_104863), Value(H6_104864), Value((X_104854 - n3_104862)), Value((Y_104855 - n3_104862)), Value((W8_104863 * n3_104862)), Value((H6_104864 * n3_104862))}; invoke(t264972, NM(46), SITE(175571), t264973, uint32_t(9)); }); });
(void)({ const Value t264974 = TX(97); set(x_104845, NM(220), t264974, SITE(175572)); t264974; });
Value p_104871 = ({ const Value t264975[] = {x_104845, g_104847}; construct(G.Pen7_5384, t264975, uint32_t(2)); });
(void)({ const Value t264976 = p_104871; ({ const Value t264977[] = {Value(X02_104859), Value(Y02_104860), Value(function(w19981, "", 1, {on13_104868}, 2))}; invoke(t264976, NM(53), SITE(175573), t264977, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_104870, SITE(175574)))) {
{
Value c2_104896 = ({ const Value t264979 = self; Value t264978 = get(t264979, NM(3344), SITE(175575)); if (!truthy(t264978)) { t264978 = ({ const Value t264980 = global(NM(5), SITE(175577)); ({ const Value t264981[] = {TX(18)}; invoke(t264980, NM(39), SITE(175578), t264981, uint32_t(1)); }); }); set(t264979, NM(3344), t264978, SITE(175576)); } t264978; });
if ((!equal(get(c2_104896, NM(27), SITE(175579)), w_104856) || !equal(get(c2_104896, NM(40), SITE(175580)), h4_104857))) {
{
(void)({ const Value t264982 = w_104856; set(c2_104896, NM(27), t264982, SITE(175581)); t264982; });
(void)({ const Value t264983 = h4_104857; set(c2_104896, NM(40), t264983, SITE(175582)); t264983; });
}
}
Value y2_104897 = ({ const Value t264984 = c2_104896; ({ const Value t264985[] = {TX(19)}; invoke(t264984, NM(41), SITE(175583), t264985, uint32_t(1)); }); });
(void)({ const Value t264986 = y2_104897; ({ const Value t264987[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264986, NM(1037), SITE(175584), t264987, uint32_t(6)); }); });
(void)({ const Value t264988 = TX(97); set(y2_104897, NM(220), t264988, SITE(175585)); t264988; });
(void)({ const Value t264989 = y2_104897; ({ const Value t264990[] = {Value(0.0), Value(0.0), w_104856, h4_104857}; invoke(t264989, NM(1768), SITE(175586), t264990, uint32_t(4)); }); });
(void)({ const Value t264992 = ({ const Value t264991[] = {y2_104897, g_104847}; construct(G.Pen7_5384, t264991, uint32_t(2)); }); ({ const Value t264993[] = {Value((num(w_104856) / 2.0)), Value((num(h4_104857) - (G.DOWN3_5393 * num(g_104847)))), Value(function(w19983, "", 1, {fire4_104870, self}, 2))}; invoke(t264992, NM(53), SITE(175587), t264993, uint32_t(3)); }); });
(void)({ const Value t264994 = y2_104897; ({ const Value t264995[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264994, NM(1037), SITE(175588), t264995, uint32_t(6)); }); });
(void)({ const Value t264996 = TX(2419); set(y2_104897, NM(220), t264996, SITE(175589)); t264996; });
(void)({ const Value t264997 = y2_104897; ({ const Value t264998[] = {get(self, NM(359), SITE(175590)), Value(0.0), Value(0.0)}; invoke(t264997, NM(46), SITE(175591), t264998, uint32_t(3)); }); });
(void)({ const Value t264999 = x_104845; ({ const Value t265000[] = {c2_104896, Value(X_104854), Value(Y_104855)}; invoke(t264999, NM(46), SITE(175592), t265000, uint32_t(3)); }); });
}
}
if (truthy(live3_104861)) {
{
double many4_104901 = 74.0; double come_104902 = ({ Value t265003 = ({ const Value t265001[] = {t_104848, Value(1.1), Value(3.6)}; call(G.st3_5365, undefined, t265001, uint32_t(3)); }); (num(t265003) * (1.0 - num(({ const Value t265002[] = {t_104848, Value((num(get(P14_104849, NM(75), SITE(175593))) - 2.2)), Value((num(get(P14_104849, NM(75), SITE(175594))) - 0.2))}; call(G.st3_5365, undefined, t265002, uint32_t(3)); })))); });
(void)({ const Value t265004 = TX(17244); set(x_104845, NM(25), t265004, SITE(175595)); t265004; });
{ double j_104903 = 0.0;
for (; (j_104903 < many4_104901); (j_104903 = (j_104903 + 1.0))) {
{
bool near13_104904 = (Jmod(j_104903, 3.0) == 0.0); const Value t265006 = listOf(f59(t_104848, Value((near13_104904 ? 0.2 : 0.13)), Value(j_104903), Value(71.0))); Value u_104905 = element(t265006, 0.0); Value r_104906 = element(t265006, 1.0); double size2_104907 = ((((near13_104904 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t265007[] = {Value(3.0)}; call(r_104906, undefined, t265007, uint32_t(1)); }))))) * num(w_104856)) / 200.0); Value show4_104908 = ({ const Value t265008[] = {Value(((come_104902 * many4_104901) - Jmod((j_104903 * 29.0), many4_104901)))}; call(G.clamp49_5387, undefined, t265008, uint32_t(1)); });
if (less(show4_104908, Value(0.0), 2)) {
continue;
}
(void)({ const double t265010 = ({ double t265009 = ((near13_104904 ? 0.95 : 0.7) * num(show4_104908)); (t265009 * Jmin(1.0, ((1.0 - num(u_104905)) * 9.0))); }); set(x_104845, NM(45), Value(t265010), SITE(175596)); t265010; });
(void)({ const Value t265011 = x_104845; invoke(t265011, NM(159), SITE(175597), nullptr, uint32_t(0)); });
(void)({ const Value t265012 = x_104845; ({ const Value t265013[] = {Value(({ double t265019 = (X_104854 + (((num(({ const Value t265014[] = {Value(1.0)}; call(r_104906, undefined, t265014, uint32_t(1)); })) * 1.1) - 0.05) * num(w_104856))); (t265019 + ({ double t265018 = (((4.0 + (5.0 * num(({ const Value t265015[] = {Value(2.0)}; call(r_104906, undefined, t265015, uint32_t(1)); })))) * num(w_104856)) / 200.0); (t265018 * std::sin(({ double t265017 = (num(t_104848) * num(add(Value(0.8), ({ const Value t265016[] = {Value(4.0)}; call(r_104906, undefined, t265016, uint32_t(1)); })))); (t265017 + j_104903); }))); })); })), Value(((Y_104855 + (num(u_104905) * (num(h4_104857) * (near13_104904 ? 1.02 : 0.86)))) - 3.0)), Value(size2_104907), Value(0.0), G.TAU84_5385}; invoke(t265012, NM(175), SITE(175598), t265013, uint32_t(5)); }); });
(void)({ const Value t265020 = x_104845; invoke(t265020, NM(161), SITE(175599), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t265021 = 1.0; set(x_104845, NM(45), Value(t265021), SITE(175600)); t265021; });
}
}
(void)({ const Value t265022 = x_104845; invoke(t265022, NM(38), SITE(175601), nullptr, uint32_t(0)); });
return undefined;
}
// function 167835
Value w20069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105242 = c[0]; 
return ({ const Value t265822[] = {p3_105242, made(SHAPE(570), {TX(1738)})}; call(G.mug_1529, undefined, t265822, uint32_t(2)); });
}
// back 167952
Value w20090(const Call& c) { Globals& G = *now_; (void)c;     Value p_105303 = c[0]; 
(void)({ const Value t265916[] = {p_105303, Value(1.5), Value(0.42)}; call(G.board8_5440, undefined, t265916, uint32_t(3)); });
(void)({ const double t265917 = 0.4; set(get(p_105303, NM(7), SITE(175998)), NM(45), Value(t265917), SITE(175999)); t265917; });
(void)({ const Value t265918 = p_105303; ({ const Value t265919[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6270), Value(0.006)}; invoke(t265918, NM(175), SITE(176000), t265919, uint32_t(7)); }); });
(void)({ const double t265920 = 1.0; set(get(p_105303, NM(7), SITE(176001)), NM(45), Value(t265920), SITE(176002)); t265920; });
(void)({ const Value t265921 = p_105303; ({ const Value t265922[] = {Value(1.27), Value(0.1), Value(function(w20091, "", 1, {}, 2))}; invoke(t265921, NM(431), SITE(176003), t265922, uint32_t(3)); }); });
(void)({ const Value t265923 = p_105303; ({ const Value t265924[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4156), Value(0.004)}; invoke(t265923, NM(183), SITE(176004), t265924, uint32_t(3)); }); });
(void)({ const Value t265925 = p_105303; ({ const Value t265926[] = {Value(0.4), Value(0.07), Value(function(w20092, "", 1, {}, 2)), Value(0.25)}; invoke(t265925, NM(431), SITE(176005), t265926, uint32_t(4)); }); });
return undefined;
}
// dog 168145
Value w20119(const Call& c) { (void)c;     Value q2_105377 = c[0]; 
return made(SHAPE(2746), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1007), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1145), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4409), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20120, "live", 2, {q2_105377}, 2))});
}
// function 168235
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105420 = c[0]; 
(void)({ const Value t266271 = p2_105420; ({ const Value t266272[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7013), G.INK20_5408, Value(0.01)}; invoke(t266271, NM(126), SITE(176152), t266272, uint32_t(7)); }); });
{ Box* i_105421 = box(Value(0.0));
for (bool t266273 = false;; t266273 = true) { if (t266273) { i_105421 = box(i_105421->v); (i_105421->v = Value((num(i_105421->v) + 1.0)));
 } if (!less(i_105421->v, Value(7.0), 0)) break;
(void)({ const Value t266274 = p2_105420; ({ const Value t266275[] = {Value((0.12 + (num(i_105421->v) * 0.15))), Value(0.16), Value(function(w20133, "", 1, {Value(reinterpret_cast<uint64_t>(i_105421), 0)}, 2)), Value(0.0)}; invoke(t266274, NM(431), SITE(176153), t266275, uint32_t(4)); }); });
} }
return undefined;
}
// live 169973
Value w20404(const Call& c) { Globals& G = *now_; (void)c;     Value p_106190 = c[0]; Value t_106191 = c[1]; Value q2_106192 = c[2]; 
(void)({ const Value t268417 = p_106190; ({ const Value t268418[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t268417, NM(315), SITE(177142), t268418, uint32_t(4)); }); });
(void)({ const Value t268419 = p_106190; ({ const Value t268420[] = {TX(17779), TX(17780), G.INK21_5463}; invoke(t268419, NM(217), SITE(177143), t268420, uint32_t(3)); }); });
(void)({ const Value t268421 = q2_106192; ({ const Value t268422[] = {p_106190, t_106191, TX(2966), Value(2.3), made(SHAPE(2802), {TX(1216), TX(1216), Value(1.0), Value(0.0)})}; invoke(t268421, NM(1971), SITE(177144), t268422, uint32_t(5)); }); });
double b_106193 = (0.008 * num(({ const Value t268423[] = {Value((num(t_106191) * 1.3))}; call(G.sin11_5466, undefined, t268423, uint32_t(1)); })));
(void)({ const Value t268424 = p_106190; ({ const Value t268425[] = {glue({TX(17781), Value((0.3 + b_106193)), TX(17782), Value((0.33 + b_106193)), TX(17783), Value((0.3 + b_106193)), TX(17784)}), TX(4611)}; invoke(t268424, NM(217), SITE(177145), t268425, uint32_t(2)); }); });
for (Walk t268426(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t268426.next();) { Value a2_106194 = t268426.now();
(void)({ const Value t268427 = p_106190; ({ const Value t268428[] = {listed({listed({a2_106194, Value((0.3 - ((num(a2_106194) - 2.05) * 0.08)))}), listed({add(a2_106194, Value(0.07)), Value(0.02)})}), TX(17785), Value(0.012)}; invoke(t268427, NM(183), SITE(177146), t268428, uint32_t(3)); }); });
}
(void)({ const Value t268429 = p_106190; ({ const Value t268430[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1661), Value(0.02)}; invoke(t268429, NM(183), SITE(177147), t268430, uint32_t(3)); }); });
if (truthy(({ const Value t268431 = q2_106192; ({ const Value t268432[] = {TX(3328), TX(2966)}; invoke(t268431, NM(4010), SITE(177148), t268432, uint32_t(2)); }); }))) {
{
(void)({ const Value t268433 = p_106190; ({ const Value t268434[] = {Value(1.32), Value(0.0), Value(function(w20405, "", 1, {}, 2))}; invoke(t268433, NM(431), SITE(177149), t268434, uint32_t(3)); }); });
}
}
return undefined;
}
// function 170604
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value p_106522 = c[0]; Value w_106523 = c[1]; Value h4_106524 = c[2]; 
(void)({ const Value t269295 = p_106522; ({ const Value t269296[] = {Value((-0.1)), Value((-0.1)), add(w_106523, Value(0.2)), add(h4_106524, Value(0.2)), TX(17920), Value(0.0)}; invoke(t269295, NM(126), SITE(177546), t269296, uint32_t(6)); }); });
{ double i_106525 = 0.0;
for (; (i_106525 < 6.0); (i_106525 = (i_106525 + 1.0))) {
(void)({ const Value t269298 = p_106522; ({ const Value t269299[] = {listed({listed({Value((-0.1)), Value((i_106525 * 0.09))}), listed({add(w_106523, Value(0.1)), Value(((i_106525 * 0.09) + 0.004))})}), TX(17921), Value(0.002)}; invoke(t269298, NM(183), SITE(177547), t269299, uint32_t(3)); }); });
} }
(void)({ const Value t269300 = p_106522; ({ const Value t269301[] = {Value(0.31), Value((num(h4_106524) / 2.0)), Value(function(w20515, "", 1, {}, 2)), Value(0.03)}; invoke(t269300, NM(431), SITE(177548), t269301, uint32_t(4)); }); });
(void)({ const Value t269302 = p_106522; ({ const Value t269303[] = {Value(0.31), Value(((num(h4_106524) / 2.0) + 0.15)), Value(0.008), TX(17641), G.INK21_5463, Value(0.001)}; invoke(t269302, NM(112), SITE(177549), t269303, uint32_t(6)); }); });
return undefined;
}
// tinnear 170965
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106762 = c[0]; 
return ({ const Value t269877[] = {Value(0.7), Value(0.0), Value(function(w20589, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(673), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6947), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w20590, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269877, uint32_t(4)); });
}
// subtract 171136
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106882 = c[0]; 
return ({ const Value t270131[] = {Value(0.56), Value(0.0), Value(function(w20629, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20630, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270131, uint32_t(4)); });
}
// say 171229
Value w20646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106927 = c[0]; Value s2_106928 = c[1]; 
(void)({ const double t270263 = 0.0; set(self, NM(1858), Value(t270263), SITE(178034)); t270263; });
(void)({ const bool t270264 = true; set(self, NM(1271), Value(t270264), SITE(178035)); t270264; });
(void)({ const Value t270265 = who4_106927; set(self, NM(907), t270265, SITE(178036)); t270265; });
(void)({ const Value t270266 = get(self, NM(122), SITE(178037)); set(self, NM(100), t270266, SITE(178038)); t270266; });
(void)({ const Value t270267 = add(get(self, NM(122), SITE(178039)), s2_106928); set(self, NM(869), t270267, SITE(178040)); t270267; });
if (truthy(({ const Value t270269 = who4_106927; !truthy(t270269) ? t270269 : Value(({ Value t270268 = element(get(self, NM(457), SITE(178041)), who4_106927); equal(t270268, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t270271 = get(self, NM(457), SITE(178043)); ({ const Value t270270 = get(self, NM(122), SITE(178042)); put(t270271, who4_106927, t270270); t270270; }); });
}
if ((!truthy(who4_106927) && ({ Value t270272 = get(get(self, NM(457), SITE(178044)), NM(1996), SITE(178045)); !equal(t270272, ({ 0.0; undefined; })); }))) {
(void)({ const Value t270274 = self; Value t270273 = get(t270274, NM(2098), SITE(178046)); if (t270273.none()) { t270273 = get(self, NM(122), SITE(178048)); set(t270274, NM(2098), t270273, SITE(178047)); } t270273; });
}
return undefined;
}
// plain 172277
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107441 = c[0]; 
Value s2_107442 = get(self, NM(77), SITE(180151)); Value out10_107443 = listed({({ const Value t272254 = self; invoke(t272254, NM(2068), SITE(180152), nullptr, uint32_t(0)); })}); Value main_107444 = ({ const Value t272257 = ({ const Value t272255 = get(v_107441, NM(1950), SITE(180153)); ({ const Value t272256[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t272255, NM(472), SITE(180154), t272256, uint32_t(1)); }); }); ({ const Value t272258[] = {Value(function(w20889, "", 1, {}, 2))}; invoke(t272257, NM(355), SITE(180155), t272258, uint32_t(1)); }); });
Value shop2_107445 = ({ const Value t272263 = ({ const Value t272259 = G.ShopView_5221; ({ const Value t272260[] = {v_107441}; invoke(t272259, NM(4039), SITE(180156), t272260, uint32_t(1)); }); }); !truthy(t272263) ? t272263 : ({ const Value t272261 = get(self, NM(360), SITE(180157)); ({ const Value t272262[] = {s2_107442, element(get(self, NM(53), SITE(180158)), 1.0), get(get(get(self, NM(360), SITE(180159)), NM(82), SITE(180160)), NM(1850), SITE(180161))}; invoke(t272261, NM(448), SITE(180162), t272262, uint32_t(3)); }); }); });
if (truthy(shop2_107445)) {
{
(void)({ const Value t272264 = out10_107443; ({ const Value t272265[] = {({ const Value t272266 = get(self, NM(360), SITE(180163)); invoke(t272266, NM(1583), SITE(180164), nullptr, uint32_t(0)); })}; invoke(t272264, NM(2), SITE(180165), t272265, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(360), SITE(180166)), NM(975), SITE(180167)))) {
(void)({ const Value t272267 = out10_107443; ({ const Value t272268[] = {({ const Value t272269 = self; ({ const Value t272270[] = {v_107441}; invoke(t272269, NM(120), SITE(180168), t272270, uint32_t(1)); }); })}; invoke(t272267, NM(2), SITE(180169), t272268, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_107441, NM(110), SITE(180170)), null)) {
(void)({ const Value t272271 = out10_107443; ({ const Value t272272[] = {glue({TX(18362), ({ const Value t272273[] = {v_107441}; call(G.pic_5532, undefined, t272273, uint32_t(1)); }), TX(2687)})}; invoke(t272271, NM(2), SITE(180171), t272272, uint32_t(1)); }); });
}
}
if (equal(get(v_107441, NM(1949), SITE(180172)), TX(3016))) {
(void)({ const Value t272274 = out10_107443; ({ const Value t272275[] = {({ const Value t272276 = self; ({ const Value t272277[] = {glue({TX(18363), get(s2_107442, NM(883), SITE(180173)), TX(197), ({ Value t272279; t272279 = ({ const Value t272280 = get(s2_107442, NM(1954), SITE(180174)); if (t272280.none()) goto L272278; get(t272280, NM(12), SITE(180175)); }); L272278: t272279; })}), Value(array())}; invoke(t272276, NM(868), SITE(180176), t272277, uint32_t(2)); }); })}; invoke(t272274, NM(2), SITE(180177), t272275, uint32_t(1)); }); });
}
if (truthy(({ const Value t272281 = get(v_107441, NM(37), SITE(180178)); !truthy(t272281) ? t272281 : Value(!equal(get(v_107441, NM(1949), SITE(180179)), TX(2780))); }))) {
(void)({ const Value t272282 = out10_107443; ({ const Value t272283[] = {glue({TX(18204), ({ const Value t272284[] = {get(v_107441, NM(37), SITE(180180))}; call(G.h3_5539, undefined, t272284, uint32_t(1)); }), TX(2642)})}; invoke(t272282, NM(2), SITE(180181), t272283, uint32_t(1)); }); });
}
if (truthy(({ const Value t272285 = get(v_107441, NM(1967), SITE(180182)); !truthy(t272285) ? t272285 : Value(equal(get(v_107441, NM(1949), SITE(180183)), TX(2780))); }))) {
(void)({ const Value t272286 = out10_107443; ({ const Value t272287[] = {({ const Value t272288 = self; ({ const Value t272289[] = {get(v_107441, NM(1967), SITE(180184))}; invoke(t272288, NM(1967), SITE(180185), t272289, uint32_t(1)); }); })}; invoke(t272286, NM(2), SITE(180186), t272287, uint32_t(1)); }); });
}
if (truthy(({ const Value t272293 = ({ Value t272291; t272291 = ({ const Value t272292 = get(v_107441, NM(1830), SITE(180187)); if (t272292.none()) goto L272290; lengthOf(t272292, SITE(180188)); }); L272290: t272291; }); !truthy(t272293) ? t272293 : Value(!truthy(get(v_107441, NM(3890), SITE(180189)))); }))) {
(void)({ const Value t272294 = out10_107443; ({ const Value t272295[] = {({ const Value t272296 = self; ({ const Value t272297[] = {({ const Value t272298 = get(v_107441, NM(1830), SITE(180190)); ({ const Value t272299[] = {Value(function(w20890, "", 1, {}, 2))}; invoke(t272298, NM(52), SITE(180191), t272299, uint32_t(1)); }); })}; invoke(t272296, NM(1830), SITE(180192), t272297, uint32_t(1)); }); })}; invoke(t272294, NM(2), SITE(180193), t272295, uint32_t(1)); }); });
}
if (truthy(({ const Value t272300 = get(v_107441, NM(1959), SITE(180194)); !truthy(t272300) ? t272300 : Value(!looseEqual(get(v_107441, NM(1960), SITE(180195)), null)); }))) {
(void)({ const Value t272301 = out10_107443; ({ const Value t272302[] = {(({ Value t272307 = get(self, NM(101), SITE(180201)); equal(t272307, get(v_107441, NM(1960), SITE(180202))); }) ? glue({TX(18364), ({ const Value t272303 = global(NM(2594), SITE(180196)); ({ const Value t272304[] = {get(self, NM(53), SITE(180197))}; invoke(t272303, NM(2595), SITE(180198), t272304, uint32_t(1)); }); }), TX(18365)}) : glue({TX(18366), get(v_107441, NM(1960), SITE(180199)), TX(18367), ({ const Value t272305[] = {({ const Value t272306 = get(v_107441, NM(1961), SITE(180200)); truthy(t272306) ? t272306 : TX(2); })}; call(G.h3_5539, undefined, t272305, uint32_t(1)); }), TX(18368)}))}; invoke(t272301, NM(2), SITE(180203), t272302, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_107441, NM(1960), SITE(180204)), null) && !equal(({ Value t272309; t272309 = ({ const Value t272310 = get(self, NM(3520), SITE(180205)); const Value t272311 = get(t272310, NM(2364), SITE(180206)); if (t272311.none()) goto L272308; call(t272311, t272310, nullptr, uint32_t(0)); }); L272308: t272309; }), Value(0.0)))) {
(void)({ const Value t272312 = out10_107443; ({ const Value t272313[] = {TX(18369)}; invoke(t272312, NM(2), SITE(180207), t272313, uint32_t(1)); }); });
}
(void)({ const Value t272314 = get(v_107441, NM(1950), SITE(180208)); ({ const Value t272315[] = {Value(function(w20891, "", 2, {out10_107443, main_107444, v_107441, self}, 2))}; invoke(t272314, NM(21), SITE(180209), t272315, uint32_t(1)); }); });
if (truthy(({ const bool t272316 = equal(get(v_107441, NM(1949), SITE(180210)), TX(2780)); !t272316 ? Value(t272316) : lengthOf(get(v_107441, NM(1897), SITE(180211)), SITE(180212)); }))) {
(void)({ const Value t272317 = out10_107443; ({ const Value t272318[] = {glue({TX(18370), ({ const Value t272319 = self; ({ const Value t272320[] = {get(v_107441, NM(1897), SITE(180213))}; invoke(t272319, NM(2580), SITE(180214), t272320, uint32_t(1)); }); })})}; invoke(t272317, NM(2), SITE(180215), t272318, uint32_t(1)); }); });
}
if (equal(get(v_107441, NM(1949), SITE(180216)), TX(3016))) {
(void)({ const Value t272321 = out10_107443; ({ const Value t272322[] = {glue({TX(18371), (equal(get(self, NM(301), SITE(180217)), TX(4921)) ? TX(14465) : TX(2)), TX(18372), (equal(get(self, NM(301), SITE(180218)), TX(4921)) ? TX(18156) : TX(18373)), TX(18374)})}; invoke(t272321, NM(2), SITE(180219), t272322, uint32_t(1)); }); });
}
return made(SHAPE(2884), {get(v_107441, NM(1933), SITE(180220)), get(v_107441, NM(1514), SITE(180221)), get(v_107441, NM(1336), SITE(180222)), ({ const Value t272323 = get(v_107441, NM(533), SITE(180223)); truthy(t272323) ? t272323 : listed({TX(2885)}); }), ({ const Value t272324 = out10_107443; ({ const Value t272325[] = {TX(2)}; invoke(t272324, NM(17), SITE(180224), t272325, uint32_t(1)); }); }), shop2_107445, (truthy(main_107444) ? ({ const Value t272326 = self; ({ const Value t272327[] = {main_107444, get(main_107444, NM(476), SITE(180225))}; invoke(t272326, NM(1956), SITE(180226), t272327, uint32_t(2)); }); }) : TX(2))});
}
// boxNow 173382
Value w20994(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(1017), SITE(181023)), TX(38)) ? ({ const Value t273169 = get(G.S36_5579, NM(2363), SITE(181018)); truthy(t273169) ? t273169 : Value(Jmax(1.0, num(get(get(G.S36_5579, NM(2323), SITE(181019)), NM(82), SITE(181020))))); }) : get(get(G.S36_5579, NM(2323), SITE(181021)), NM(82), SITE(181022)));
}
// function 173633
Value w21034(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273337[] = {Value(false)}; call(G.power_5713, undefined, t273337, uint32_t(1)); });
return undefined;
}
// next2 173757
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value d_107664 = c[0]; 
if (truthy(get(G.S36_5579, NM(1781), SITE(181283)))) {
return undefined;
}
Value l_107665 = ({ const Value t273434[] = {call(G.garageCars_5559, undefined, nullptr, uint32_t(0)), ({ const Value t273435 = G.store4_4336; ({ const Value t273436[] = {TX(13831), TX(2701)}; invoke(t273435, NM(176), SITE(181284), t273436, uint32_t(2)); }); })}; call(G.row4_4325, undefined, t273434, uint32_t(2)); });
(void)({ Value t273442 = G.S36_5579; ({ const Value t273441 = element(l_107665, ({ Value t273440 = ({ Value t273439 = add(({ const Value t273437 = l_107665; ({ const Value t273438[] = {get(G.S36_5579, NM(110), SITE(181285))}; invoke(t273437, NM(357), SITE(181286), t273438, uint32_t(1)); }); }), d_107664); add(t273439, lengthOf(l_107665, SITE(181287))); }); Jmod(num(t273440), num(lengthOf(l_107665, SITE(181288)))); })); set(t273442, NM(110), t273441, SITE(181289)); t273441; }); });
(void)f6015(undefined);
return undefined;
}
// rumbleAsk 174160
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273929[] = {TX(18746), TX(18747), listed({listed({Value(0.0), TX(18620)}), listed({Value(2.0), TX(18748)}), listed({Value(1.0), TX(18544)}), listed({Value(3.0), TX(18749)})}), get(get(G.S36_5579, NM(2357), SITE(181800)), NM(3302), SITE(181801)), (truthy(get(G.pad2_5848, NM(101), SITE(181802))) ? TX(2) : call(G.RUMBLES_5800, undefined, nullptr, uint32_t(0)))}; call(G.ask_5786, undefined, t273929, uint32_t(5)); }), (truthy(({ const Value t273932 = get(G.pad2_5848, NM(101), SITE(181805)); !truthy(t273932) ? t273932 : get(get(G.S36_5579, NM(2357), SITE(181806)), NM(3302), SITE(181807)); })) ? glue({TX(18750), (truthy(({ const Value t273931 = get(G.rum_5847, NM(2077), SITE(181803)); truthy(t273931) ? t273931 : Value(equal(({ const Value t273930 = G.rum_5847; invoke(t273930, NM(672), SITE(181804), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18082), call(G.RUMBLES_5800, undefined, nullptr, uint32_t(0)), TX(18068)}) : TX(2))}) : TX(2))});
}
// function 174172
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     const Value t274023 = listOf(c[0]); Value k_107805 = element(t274023, 0.0); Value n3_107806 = element(t274023, 1.0); 
return glue({TX(18851), k_107805, TX(4833), (equal(G.asking_5792, k_107805) ? TX(2415) : TX(2)), TX(13846), n3_107806, TX(17035), (equal(G.asking_5792, k_107805) ? TX(18852) : ({ const Value t274026 = ({ const Value t274024 = G.pad2_5848; ({ const Value t274025[] = {element(get(G.pad2_5848, NM(16), SITE(181875)), k_107805)}; invoke(t274024, NM(64), SITE(181876), t274025, uint32_t(1)); }); }); truthy(t274026) ? t274026 : TX(18698); })), TX(18233)});
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f128, "germanykit.js:7 Y"}, {(const void*)w128, "germanykit.js:7 Y"},
{(const void*)w181, "waterface.js:32 function"},
{(const void*)f230, "alpsview.js:10 flag"},
{(const void*)f311, "road.js:67 vary"},
{(const void*)w447, "road.js:211 sky"},
{(const void*)f555, "figure.js:200 rect"},
{(const void*)w719, "wildkin.js:55 function"},
{(const void*)f745, "nature.js:19 tameLeaves"},
{(const void*)f807, "roadstop.js:32 boxes"},
{(const void*)w900, "stationlocal.js:52 function"},
{(const void*)w1059, "stationlocal.js:147 function"},
{(const void*)w1086, "stationlocal.js:161 function"},
{(const void*)g1095, "stationwild.js:10 function"}, {(const void*)w1095, "stationwild.js:10 function"},
{(const void*)w1171, "stationwild.js:43 function"},
{(const void*)w1277, "stationrest.js:58 function"},
{(const void*)w1293, "stationrest.js:63 function"},
{(const void*)w1294, "stationrest.js:63 function"},
{(const void*)g1420, "stationmoon.js:25 function"}, {(const void*)w1420, "stationmoon.js:25 function"},
{(const void*)f1464, "stationway.js:19 put6"},
{(const void*)w1478, "stationway.js:51 ahead"},
{(const void*)f1494, "roadsky.js:54 col"}, {(const void*)w1494, "roadsky.js:54 col"},
{(const void*)w1780, "shopwrecks.js:41 function"},
{(const void*)w1785, "shopwrecks.js:56 function"},
{(const void*)w1812, "roadcut.js:39 function"},
{(const void*)w1882, "roadpaint.js:64 function"},
{(const void*)w1916, "roadpaint.js:83 function"},
{(const void*)f2058, "roadview.js:429 winter3"},
{(const void*)f2115, "roadview.js:579 banks2"},
{(const void*)w2129, "roadview.js:589 function"},
{(const void*)f2141, "roadview.js:604 outdoors"},
{(const void*)w2151, "roadview.js:614 function"},
{(const void*)f2220, "roadview.js:163 fan3"},
{(const void*)w2308, "roadview.js:564 function"},
{(const void*)w2332, "roadview.js:770 function"},
{(const void*)f2372, "alpsland.js:45 X"}, {(const void*)w2372, "alpsland.js:45 X"},
{(const void*)f2527, "nevadaland.js:169 r"},
{(const void*)w2537, "nevadaland.js:181 function"},
{(const void*)w2673, "stalls.js:40 function"},
{(const void*)f2899, "floridaview.js:91 ok2"},
{(const void*)f2960, "floridaplaces.js:79 ground5"},
{(const void*)f2963, "floridaplaces.js:91 bayblock"}, {(const void*)w2963, "floridaplaces.js:91 bayblock"},
{(const void*)f2989, "floridacity.js:28 r"},
{(const void*)f3075, "mooncity.js:70 r"}, {(const void*)w3075, "mooncity.js:70 r"},
{(const void*)f3167, "mooncity.js:179 bridge"},
{(const void*)f3176, "mooncity.js:185 y"},
{(const void*)f3179, "mooncity.js:186 y"},
{(const void*)f3261, "moonsky.js:85 flash2"},
{(const void*)f3276, "moonlockview.js:88 locks"},
{(const void*)w3313, "moonrest.js:16 function"},
{(const void*)f3345, "dreamview.js:76 dress4"}, {(const void*)w3345, "dreamview.js:76 dress4"},
{(const void*)f3387, "japankit.js:144 at14"},
{(const void*)f3458, "japantokyo.js:128 put6"}, {(const void*)w3458, "japantokyo.js:128 put6"},
{(const void*)w3503, "japantokyo.js:177 function"},
{(const void*)w3521, "japantokyo.js:216 function"},
{(const void*)w3525, "japantokyo.js:217 function"},
{(const void*)w3530, "japantokyo.js:226 function"},
{(const void*)f3722, "portal.js:40 back5"},
{(const void*)f3740, "borewall.js:11 wx"},
{(const void*)w3751, "borewall.js:37 function"},
{(const void*)f3870, "mend.js:14 on13"},
{(const void*)f3936, "form3.js:67 apart3"},
{(const void*)w4076, "houses.js:23 body"},
{(const void*)f4147, "cast.js:47 portrait"},
{(const void*)f4215, "meet.js:110 at14"},
{(const void*)w4253, "tokyo.js:26 draw"},
{(const void*)f4282, "cliffs.js:15 W8"},
{(const void*)w4454, "solid.js:74 f3"},
{(const void*)w4520, "solid.js:130 function"},
{(const void*)f4524, "solid.js:132 quad2"},
{(const void*)f4533, "solid.js:141 up6"},
{(const void*)f4727, "crash.js:136 P14"},
{(const void*)w4751, "order.js:13 function"},
{(const void*)f4812, "builder.js:30 on13"},
{(const void*)w4837, "builder.js:111 function"},
{(const void*)w5028, "career.js:390 function"},
{(const void*)w5082, "career.js:690 function"},
{(const void*)w5192, "career.js:924 function"},
{(const void*)w5208, "career.js:938 hint"},
{(const void*)w5293, "shoprudy.js:53 function"},
{(const void*)w5300, "shopcar.js:54 function"},
{(const void*)w5362, "shopollie.js:55 function"},
{(const void*)w5430, "shopollie.js:161 view"},
{(const void*)w5581, "shopshed.js:134 shedStar"},
{(const void*)w5657, "shopshed.js:233 fx"},
{(const void*)w5716, "shopshed.js:285 at"},
{(const void*)w5748, "shoppaint.js:44 view"},
{(const void*)w5791, "shopacts.js:56 function"},
{(const void*)w6008, "main.js:19 function"},
{(const void*)f6045, "main.js:210 set7"}, {(const void*)w6045, "main.js:210 set7"},
{(const void*)w6105, "shim.js:2 getItem"},
{(const void*)w6117, "units.js:11 own"},
{(const void*)w6121, "units.js:20 name"},
{(const void*)w6221, "draw.js:218 function"},
{(const void*)w6441, "swaps.js:420 function"},
{(const void*)w6535, "dials.js:151 press"},
{(const void*)w6606, "dials.js:332 live"},
{(const void*)w6643, "dials.js:398 back"},
{(const void*)w6677, "dials.js:427 pos"},
{(const void*)w6747, "dials.js:582 lights"},
{(const void*)w6786, "clocks.js:70 on"},
{(const void*)w6790, "clocks.js:96 on"},
{(const void*)w6828, "clocks.js:220 function"},
{(const void*)w7092, "form.js:39 bezierCurveTo"},
{(const void*)w7154, "germanyview.js:29 function"},
{(const void*)w7155, "germanyview.js:37 burg"},
{(const void*)w7173, "germanyview.js:87 PX0"},
{(const void*)f7183, "germanyview.js:91 lo"},
{(const void*)w7286, "alpsview.js:7 lamp"},
{(const void*)w7749, "roadhorn.js:56 ask"},
{(const void*)w7772, "roadfast.js:12 in"},
{(const void*)w7817, "roadfast.js:83 function"},
{(const void*)w7948, "roadhand.js:93 way_"},
{(const void*)w7950, "roadhand.js:95 jump"},
{(const void*)w7966, "roadround.js:28 past"},
{(const void*)w7973, "traffic.js:17 function"},
{(const void*)w7994, "traffic.js:53 swing"},
{(const void*)w8002, "traffic.js:71 steer"},
{(const void*)w8068, "figure.js:44 sitsip"},
{(const void*)w8188, "fauna.js:272 curveTo"},
{(const void*)w8265, "roadside.js:88 r"},
{(const void*)w8463, "stationrest.js:31 function"},
{(const void*)g8551, "stationplays.js:113 function"}, {(const void*)w8551, "stationplays.js:113 function"},
{(const void*)w8601, "stationlife.js:72 r"},
{(const void*)w8651, "stationlife.js:124 function"},
{(const void*)w8729, "stationlife.js:218 function"},
{(const void*)w8791, "stationlife.js:262 sign"},
{(const void*)w8795, "stationlife.js:263 bike"},
{(const void*)w8897, "paint.js:69 function"},
{(const void*)w8920, "paint.js:94 first"},
{(const void*)f8973, "carart.js:1322 f3"},
{(const void*)w8977, "carart.js:1330 function"},
{(const void*)w9004, "carart.js:1342 raised"},
{(const void*)w9018, "shopwrecks.js:1 outside"},
{(const void*)w9225, "cloudpaint.js:147 fall"},
{(const void*)w9250, "cloudpaint.js:182 function"},
{(const void*)w9251, "leaf.js:5 now2"},
{(const void*)w9288, "weather.js:47 seeing"},
{(const void*)w9316, "weather.js:144 twisters"},
{(const void*)w9368, "wild.js:79 draw"},
{(const void*)w9369, "wild.js:80 draw"},
{(const void*)f9374, "wild.js:83 off3"},
{(const void*)w9508, "shopthings.js:44 wheel3"},
{(const void*)w9527, "shopthings.js:91 hoistHook"},
{(const void*)w9569, "shopthings.js:130 head2"},
{(const void*)w9618, "shopwrecks.js:83 key"},
{(const void*)w9636, "shopwrecks.js:110 function"},
{(const void*)w9643, "outside.js:10 function"},
{(const void*)w9735, "roadview.js:40 function"},
{(const void*)w9767, "roadview.js:112 cactus"},
{(const void*)w9876, "alpsvillage.js:13 room2"},
{(const void*)w9903, "alpsvillage.js:67 coaster"},
{(const void*)w9917, "alpsvillage.js:83 open2"},
{(const void*)f9945, "alpsland.js:27 r"},
{(const void*)w9995, "alpsregions.js:44 function"},
{(const void*)f10027, "alpslittles.js:47 r"},
{(const void*)w10082, "tow.js:6 function"},
{(const void*)w10137, "nevadaview.js:151 people2"},
{(const void*)w10216, "nevadaview.js:284 verse"},
{(const void*)f10240, "nevadaview.js:341 mat5"},
{(const void*)w10385, "nevadasights.js:21 liner"},
{(const void*)w10494, "nevadasights.js:146 fossilhall"},
{(const void*)w10496, "nevadasights.js:146 function"},
{(const void*)w10541, "nevadalittles.js:26 car"},
{(const void*)w10626, "nevadalittles.js:137 weatherballoon"},
{(const void*)f10718, "nevadacity.js:101 wing3"},
{(const void*)w10767, "africaplants.js:17 camel"},
{(const void*)w10897, "africalittles.js:67 donkeycart"},
{(const void*)w10970, "africaview.js:37 pan"},
{(const void*)w11018, "africaview.js:82 green"},
{(const void*)w11042, "stalls.js:18 function"},
{(const void*)f11049, "stalls.js:22 up6"},
{(const void*)w11069, "africamarket.js:10 function"},
{(const void*)w11097, "africamarket.js:31 tea"},
{(const void*)w11120, "africamarket.js:56 behind4"},
{(const void*)w11145, "asiaview.js:17 text"},
{(const void*)w11239, "asiaview.js:292 factory"},
{(const void*)w11245, "asiaview.js:302 function"},
{(const void*)w11285, "asiaview.js:367 barber"},
{(const void*)f11297, "asiaview.js:420 mat5"}, {(const void*)w11297, "asiaview.js:420 mat5"},
{(const void*)w11336, "asiaplaces.js:166 islandferry"},
{(const void*)w11415, "asiaplaces.js:260 S8"},
{(const void*)w11554, "africa.js:16 dunes"},
{(const void*)w11641, "asiabazaar.js:32 function"},
{(const void*)w11669, "asiabazaar.js:71 wat"},
{(const void*)w11726, "asia.js:148 function"},
{(const void*)w11766, "floridaview.js:63 function"},
{(const void*)w11776, "floridaview.js:143 Y"},
{(const void*)w11866, "floridaview.js:251 bridgefishers"},
{(const void*)w11899, "floridaview.js:285 armadillo"},
{(const void*)w11913, "floridaview.js:352 room"},
{(const void*)w11931, "floridaplaces.js:14 glass"},
{(const void*)w11941, "floridaplaces.js:32 lagoon"},
{(const void*)w11944, "floridaplaces.js:38 pool3"},
{(const void*)w11980, "floridaplaces.js:167 function"},
{(const void*)f12080, "floridaplaces.js:272 x"},
{(const void*)w12132, "floridacity.js:52 function"},
{(const void*)w12202, "grains.js:17 place3"},
{(const void*)w12224, "moonplace.js:14 function"},
{(const void*)w12247, "moonstamp.js:11 q"},
{(const void*)w12374, "moontown.js:104 basket"},
{(const void*)w12399, "mooncity.js:11 tubesAt"},
{(const void*)w12468, "mooncity.js:244 apply"},
{(const void*)w12554, "moonstation.js:6 kindOf5"},
{(const void*)w12624, "dreamview.js:119 observatory"},
{(const void*)w12672, "dream.js:26 snow"},
{(const void*)w12697, "japankit.js:17 bare"},
{(const void*)w12749, "japankit.js:106 treeOf"},
{(const void*)w12832, "japansights.js:8 crowd"},
{(const void*)w12858, "japanplaces.js:33 koiriver"},
{(const void*)w12904, "japanplaces.js:74 function"},
{(const void*)w12928, "japanplaces.js:101 foxes"},
{(const void*)w12991, "japanlittles.js:80 pilgrims"},
{(const void*)w12994, "japanlittles.js:81 function"},
{(const void*)w13010, "japanlittles.js:96 nobori"},
{(const void*)w13053, "japanlittles.js:140 photographers"},
{(const void*)w13062, "japanlittles.js:149 hoshigaki"},
{(const void*)w13114, "japan.js:28 valley3"},
{(const void*)w13124, "japan.js:61 species"},
{(const void*)w13284, "sites.js:16 function"},
{(const void*)w13286, "sites.js:20 r"},
{(const void*)w13287, "sites.js:21 pick"},
{(const void*)w13319, "sites.js:64 horn"},
{(const void*)w13332, "sites.js:78 ball"},
{(const void*)w13344, "sites.js:100 scaffold"},
{(const void*)w13381, "sites.js:143 bags"},
{(const void*)w13390, "sites.js:147 function"},
{(const void*)w13473, "backs.js:9 africa"},
{(const void*)w13623, "moon.js:125 dome"},
{(const void*)f13654, "moon.js:145 at14"}, {(const void*)w13654, "moon.js:145 at14"},
{(const void*)w13703, "moon.js:160 lanterns"},
{(const void*)w13742, "moon.js:187 far"},
{(const void*)w13810, "form3.js:93 pieces2"},
{(const void*)w13873, "loose.js:5 between3"},
{(const void*)w13966, "scene.js:66 rowAt"},
{(const void*)w13983, "scene.js:99 function"},
{(const void*)w14056, "scene.js:139 function"},
{(const void*)w14136, "scene.js:222 sg"},
{(const void*)w14261, "pen.js:23 css"},
{(const void*)w14262, "pen.js:23 function"},
{(const void*)w14271, "pen.js:30 function"},
{(const void*)w14280, "pen.js:40 function"},
{(const void*)w14318, "traffic.js:15 function"},
{(const void*)w14494, "traffic.js:363 back"},
{(const void*)w14585, "traffic.js:515 face"},
{(const void*)w14610, "traffic.js:575 nose"},
{(const void*)w14614, "traffic.js:586 wire2"},
{(const void*)w14819, "young.js:164 front"},
{(const void*)w14825, "young.js:255 bonnet"},
{(const void*)w14918, "street.js:247 dash"},
{(const void*)w15017, "icons.js:543 front"},
{(const void*)w15110, "cars2.js:163 function"},
{(const void*)w15145, "groupc.js:6 flick2"},
{(const void*)w15272, "out.js:22 function"},
{(const void*)w15294, "out.js:45 function"},
{(const void*)w15349, "mirror.js:21 tidy"},
{(const void*)w15365, "rules.js:38 function"},
{(const void*)w15372, "rules.js:49 toSim"},
{(const void*)w15421, "moonview.js:52 tunnel"},
{(const void*)w15457, "yard.js:8 step"},
{(const void*)w15521, "fall.js:33 ball"},
{(const void*)w15743, "eight.js:93 door"},
{(const void*)w15791, "cab.js:14 function"},
{(const void*)w15824, "cab.js:61 function"},
{(const void*)w15828, "cab.js:72 function"},
{(const void*)w15853, "fork.js:11 lensOf"},
{(const void*)w16203, "order.js:5 function"},
{(const void*)w16418, "surroundlife.js:14 function"},
{(const void*)w16498, "surroundlife.js:97 function"},
{(const void*)w16513, "surroundlife.js:113 function"},
{(const void*)w16524, "surroundlife.js:125 function"},
{(const void*)w16597, "surroundlife.js:199 function"},
{(const void*)w16811, "surround.js:222 function"},
{(const void*)w16961, "station.js:216 breeze"},
{(const void*)w16991, "radio.js:38 function"},
{(const void*)w17012, "announcer.js:31 second"},
{(const void*)w17081, "announcer.js:103 function"},
{(const void*)w17182, "stage.js:167 pane"},
{(const void*)w17265, "venue.js:128 function"},
{(const void*)f17295, "venue.js:164 seen2"},
{(const void*)w17331, "roadaid.js:10 constructor"},
{(const void*)w17411, "tour.js:131 word"},
{(const void*)w17514, "pad.js:63 rumble"},
{(const void*)w17541, "story.js:24 signed"},
{(const void*)w17554, "story.js:53 ask"},
{(const void*)w17589, "story.js:116 lines"},
{(const void*)w17613, "story.js:160 ask"},
{(const void*)w17789, "story.js:462 function"},
{(const void*)w17843, "career.js:79 ours2"},
{(const void*)w17922, "career.js:254 function"},
{(const void*)w17935, "career.js:299 hornAt"},
{(const void*)w17999, "career.js:464 function"},
{(const void*)w18039, "career.js:494 text"},
{(const void*)w18057, "career.js:499 title"},
{(const void*)w18164, "career.js:618 function"},
{(const void*)w18260, "career.js:950 go"},
{(const void*)w18290, "career.js:983 pits"},
{(const void*)w18320, "career.js:1007 function"},
{(const void*)w18355, "career.js:1021 function"},
{(const void*)w18596, "shopway.js:17 blow2"},
{(const void*)w18668, "shopollie.js:34 folds"},
{(const void*)w18710, "shopollie.js:104 function"},
{(const void*)w18730, "shopollie.js:112 function"},
{(const void*)w18784, "shopollie.js:183 function"},
{(const void*)w18840, "shopdrive.js:1 css"},
{(const void*)w18861, "shopdrive.js:27 function"},
{(const void*)w18862, "shopdrive.js:59 function"},
{(const void*)w18866, "shopdrive.js:60 function"},
{(const void*)w18927, "shophome.js:76 outside4"},
{(const void*)w19126, "shopshed.js:115 play"},
{(const void*)w19133, "shopshed.js:155 function"},
{(const void*)w19288, "shoplife.js:45 function"},
{(const void*)w19297, "shoplife.js:47 at"},
{(const void*)w19425, "shop.js:45 where"},
{(const void*)w19471, "shop.js:90 function"},
{(const void*)w19524, "shopview.js:22 room"},
{(const void*)w19713, "firstplaces.js:80 function"},
{(const void*)w19750, "firstplaces.js:134 truck2"},
{(const void*)w19803, "firstevening.js:74 settle"},
{(const void*)w19854, "firstevening.js:169 function"},
{(const void*)w19939, "tin.js:103 block"},
{(const void*)w19976, "lastweek.js:62 outside"},
{(const void*)w20069, "weekcard.js:102 function"},
{(const void*)w20090, "weekcard.js:119 back"},
{(const void*)w20119, "weekcard.js:137 dog"},
{(const void*)w20132, "weekcard.js:146 function"},
{(const void*)w20404, "storyart.js:131 live"},
{(const void*)w20514, "storyart.js:189 function"},
{(const void*)w20588, "storyart.js:214 tinnear"},
{(const void*)w20628, "storyart.js:229 subtract"},
{(const void*)w20646, "storyart.js:247 say"},
{(const void*)w20887, "careerview.js:262 plain"},
{(const void*)w20994, "main.js:246 boxNow"},
{(const void*)w21034, "main.js:280 function"},
{(const void*)w21064, "main.js:296 next2"},
{(const void*)w21163, "main.js:385 rumbleAsk"},
{(const void*)w21174, "main.js:394 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
