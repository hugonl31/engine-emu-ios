#include "game.hpp"
// dab 9794
Value f71(Value c2_7486, Value x_7487, Value y_7488, double rx_7489, Value ry_7490, Value paint4_7491, double a2_7492) { Globals& G = *now_; 
(void)({ const Value t653 = ({ const Value t651[] = {({ const Value t652[] = {Value(a2_7492), Value(5.0)}; call(G.each_357, undefined, t652, uint32_t(2)); })}; call(paint4_7491, undefined, t651, uint32_t(1)); }); set(c2_7486, NM(25), t653, SITE(512)); t653; });
{ double e_7493 = 0.0;
for (; (e_7493 < 5.0); (e_7493 = (e_7493 + 1.0))) {
{
double k_7494 = (0.5 + (0.22 * e_7493));
(void)({ const Value t655 = c2_7486; invoke(t655, NM(159), SITE(513), nullptr, uint32_t(0)); });
(void)({ const Value t656 = c2_7486; ({ const Value t657[] = {x_7487, y_7488, Value((rx_7489 * k_7494)), Value((num(ry_7490) * k_7494)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t656, NM(160), SITE(514), t657, uint32_t(7)); }); });
(void)({ const Value t658 = c2_7486; invoke(t658, NM(161), SITE(515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lamps 10551
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3]; const Value css12_7916 = c.fn->held_()[4]; const Value x_7922 = c.fn->held_()[5]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7920 = num(c.fn->held_()[7]); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value n3_8062 = c[0]; Value at14_8063 = c[1]; Value t1377 = c[2]; if (t1377.undef()) t1377 = Value(1.5); Value r_8064 = t1377; Value t1378 = c[3]; if (t1378.undef()) t1378 = G.WARM4_392; Value q2_8065 = t1378; Value t1379 = c[4]; if (t1379.undef()) t1379 = Value(0.4); Value p_8066 = t1379; 
Value v_8067 = ({ const Value t1380 = L3_7918; ({ const Value t1381[] = {p_8066, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1380, NM(101), SITE(889), t1381, uint32_t(4)); }); }); Value l_8068 = Value(array());
{ double k_8069 = 0.0;
for (; less(Value(k_8069), n3_8062, 0); (k_8069 = (k_8069 + 1.0))) {
{
const Value t1384 = listOf(({ const Value t1383[] = {Value(k_8069)}; call(at14_8063, undefined, t1383, uint32_t(1)); })); Value a2_8070 = element(t1384, 0.0); Value b_8071 = element(t1384, 1.0); Value al_8072 = element(t1384, 2.0); double e_8073 = Jround((num(({ const Value t1385[] = {Value((num(v_8067) * num(al_8072)))}; call(G.clamp4_220, undefined, t1385, uint32_t(1)); })) * 20.0));
if (truthy(e_8073)) {
(void)({ const Value t1389 = ({ const Value t1387 = l_8068; const Value t1388 = Value(e_8073); Value t1386 = element(t1387, t1388); if (!truthy(t1386)) { t1386 = Value(array()); put(t1387, t1388, t1386); } t1386; }); ({ const Value t1390[] = {Value(({ Value t1391 = f127(a2_8070, x_7922, ox_7932, m3_7920, dir_7921); (num(t1391) - (num(r_8064) / 2.0)); })), Value(({ double t1392 = f128(b_8071, y_7923, m3_7920); (t1392 - (num(r_8064) / 2.0)); }))}; invoke(t1389, NM(2), SITE(890), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1393 = l_8068; ({ const Value t1394[] = {Value(function(w151, "", 2, {c2_7915, r_8064, css12_7916, q2_8065}, 2))}; invoke(t1393, NM(21), SITE(891), t1394, uint32_t(1)); }); });
return undefined;
}
// r 10760
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8210 = c.fn->held_()[0]; Box* g_8213 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8228 = c[0]; 
return ({ const Value t1771[] = {sd_8210, add(Value(1651.0), q2_8228), g_8213->v}; call(G.hash_224, undefined, t1771, uint32_t(3)); });
}
// function 19051
Value w399(const Call& c) { (void)c;   const Value q2_9890 = c.fn->held_()[0];  Value o_9891 = c[0]; 
return Value((({ double t5134 = ({ Value t5133 = get(q2_9890, NM(98), SITE(3243)); (num(t5133) - num(get(o_9891, NM(98), SITE(3244)))); }); (t5134 - num(get(o_9891, NM(171), SITE(3245)))); }) > 120000.0));
}
// book 25730
Value w594(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7930 = (num(x_10985) - 0.02); f555(Value(t7930), Value((num(y_10986) - 0.04)), 0.14, 0.18, it_10987, undefined, area5_10980); });
}
// surf 25928
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10974 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ const Value t8175 = c2_10974; invoke(t8175, NM(159), SITE(5372), nullptr, uint32_t(0)); });
(void)({ const Value t8176 = c2_10974; ({ const Value t8177[] = {add(x_10985, Value(0.02)), add(y_10986, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_843)}; invoke(t8176, NM(160), SITE(5373), t8177, uint32_t(7)); }); });
(void)({ const Value t8178 = it_10987; set(c2_10974, NM(25), t8178, SITE(5374)); t8178; });
(void)({ const Value t8179 = c2_10974; invoke(t8179, NM(161), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8180 = line8_10978; set(c2_10974, NM(158), t8180, SITE(5376)); t8180; });
(void)({ const double t8181 = (0.8 * num(w_10975)); set(c2_10974, NM(162), Value(t8181), SITE(5377)); t8181; });
(void)({ const Value t8182 = c2_10974; invoke(t8182, NM(163), SITE(5378), nullptr, uint32_t(0)); });
return undefined;
}
// face 28232
Value f722(Value c2_11726, Value K_11727, Value q2_11728, Value skin3_11729, Value base10_11730) { Globals& G = *now_; 
double e_11731 = (truthy(get(q2_11728, NM(781), SITE(7006))) ? 0.024 : 0.032);
(void)({ const Value t10916 = c2_11726; invoke(t10916, NM(159), SITE(7007), nullptr, uint32_t(0)); });
for (Walk t10917(listed({Value((-1.0)), Value(1.0)})); t10917.next();) { Value s2_11732 = t10917.now();
{
(void)({ const Value t10918 = c2_11726; ({ const Value t10919[] = {Value(((num(s2_11732) * (truthy(get(q2_11728, NM(781), SITE(7008))) ? 0.078 : 0.082)) + e_11731)), Value(0.085)}; invoke(t10918, NM(166), SITE(7009), t10919, uint32_t(2)); }); });
(void)({ const Value t10920 = c2_11726; ({ const Value t10921[] = {Value((num(s2_11732) * (truthy(get(q2_11728, NM(781), SITE(7010))) ? 0.078 : 0.082))), Value(0.085), Value((e_11731 * 0.8)), Value(e_11731), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t10920, NM(160), SITE(7011), t10921, uint32_t(7)); }); });
}
}
(void)({ const Value t10922 = K_11727; invoke(t10922, NM(47), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10923 = K_11727; ({ const Value t10924[] = {(truthy(get(q2_11728, NM(781), SITE(7013))) ? ({ const Value t10925[] = {base10_11730, TX(585), Value(0.25)}; call(G.blend3_880, undefined, t10925, uint32_t(3)); }) : ({ const Value t10926[] = {skin3_11729, base10_11730, Value(0.25)}; call(G.blend3_880, undefined, t10926, uint32_t(3)); }))}; invoke(t10923, NM(161), SITE(7014), t10924, uint32_t(1)); }); });
if (truthy(get(q2_11728, NM(781), SITE(7015)))) {
{
(void)({ const Value t10927 = c2_11726; invoke(t10927, NM(159), SITE(7016), nullptr, uint32_t(0)); });
double n3_11733 = 22.0;
{ double i_11734 = 0.0;
for (; (i_11734 <= n3_11733); (i_11734 = (i_11734 + 1.0))) {
{
double a2_11735 = ({ double t10929 = (i_11734 / n3_11733); (t10929 * G.TAU17_917); }); double k_11736 = (truthy(double(i32(i_11734) & i32(1.0))) ? 1.1 : 0.97); double low9_11737 = (less(({ const Value t10930[] = {Value(a2_11735)}; call(G.sin4_918, undefined, t10930, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10931 = c2_11726; const Value t10932 = element(t10931, (truthy(i_11734) ? TX(102) : TX(103))); ({ const Value t10933[] = {Value(((num(({ const Value t10934[] = {Value(a2_11735)}; call(G.cos4_919, undefined, t10934, uint32_t(1)); })) * 0.096) * k_11736)), Value((0.072 + (((num(({ const Value t10935[] = {Value(a2_11735)}; call(G.sin4_918, undefined, t10935, uint32_t(1)); })) * 0.1) * k_11736) * low9_11737)))}; call(t10932, t10931, t10933, uint32_t(2)); }); });
}
} }
(void)({ const Value t10936 = c2_11726; invoke(t10936, NM(164), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10937 = K_11727; invoke(t10937, NM(47), SITE(7018), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = K_11727; ({ const Value t10939[] = {({ const Value t10940[] = {base10_11730, TX(584), Value(0.2)}; call(G.blend3_880, undefined, t10940, uint32_t(3)); })}; invoke(t10938, NM(161), SITE(7019), t10939, uint32_t(1)); }); });
}
}
(void)({ const Value t10941 = c2_11726; invoke(t10941, NM(159), SITE(7020), nullptr, uint32_t(0)); });
(void)({ const Value t10942 = c2_11726; ({ const Value t10943[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t10942, NM(160), SITE(7021), t10943, uint32_t(7)); }); });
if (!truthy(get(q2_11728, NM(781), SITE(7022)))) {
(void)({ const Value t10944 = K_11727; invoke(t10944, NM(47), SITE(7023), nullptr, uint32_t(0)); });
}
(void)({ const Value t10945 = K_11727; ({ const Value t10946[] = {base10_11730}; invoke(t10945, NM(161), SITE(7024), t10946, uint32_t(1)); }); });
(void)({ const Value t10947 = c2_11726; invoke(t10947, NM(159), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10948[] = {c2_11726, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_927, undefined, t10948, uint32_t(2)); });
(void)({ const Value t10949 = K_11727; ({ const Value t10950[] = {skin3_11729}; invoke(t10949, NM(161), SITE(7026), t10950, uint32_t(1)); }); });
(void)({ const Value t10951 = c2_11726; invoke(t10951, NM(159), SITE(7027), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_11726; ({ const Value t10953[] = {Value((-0.05)), Value(0.12)}; invoke(t10952, NM(166), SITE(7028), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_11726; ({ const Value t10955[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10954, NM(212), SITE(7029), t10955, uint32_t(4)); }); });
(void)({ const Value t10956 = c2_11726; ({ const Value t10957[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10956, NM(212), SITE(7030), t10957, uint32_t(4)); }); });
(void)({ const Value t10958 = K_11727; ({ const Value t10959[] = {({ const Value t10960[] = {base10_11730, TX(445), Value(0.5)}; call(G.blend3_880, undefined, t10960, uint32_t(3)); }), Value(0.011)}; invoke(t10958, NM(307), SITE(7031), t10959, uint32_t(2)); }); });
for (Walk t10961(listed({Value((-1.0)), Value(1.0)})); t10961.next();) { Value s2_11738 = t10961.now();
(void)({ const Value t10962 = K_11727; ({ const Value t10963[] = {Value((num(s2_11738) * 0.027)), Value(0.096), Value(0.0105), TX(574)}; invoke(t10962, NM(805), SITE(7032), t10963, uint32_t(4)); }); });
}
if (truthy(get(K_11727, NM(197), SITE(7033)))) {
{
(void)({ const Value t10964 = c2_11726; invoke(t10964, NM(159), SITE(7034), nullptr, uint32_t(0)); });
(void)({ const Value t10965 = c2_11726; ({ const Value t10966[] = {Value((-0.008)), Value(0.05)}; invoke(t10965, NM(166), SITE(7035), t10966, uint32_t(2)); }); });
(void)({ const Value t10967 = c2_11726; ({ const Value t10968[] = {Value((-0.004)), Value(0.044)}; invoke(t10967, NM(165), SITE(7036), t10968, uint32_t(2)); }); });
(void)({ const Value t10969 = c2_11726; ({ const Value t10970[] = {Value(0.008), Value(0.05)}; invoke(t10969, NM(166), SITE(7037), t10970, uint32_t(2)); }); });
(void)({ const Value t10971 = c2_11726; ({ const Value t10972[] = {Value(0.004), Value(0.044)}; invoke(t10971, NM(165), SITE(7038), t10972, uint32_t(2)); }); });
(void)({ const Value t10973 = K_11727; ({ const Value t10974[] = {TX(575), Value(0.006)}; invoke(t10973, NM(307), SITE(7039), t10974, uint32_t(2)); }); });
(void)({ const Value t10975 = c2_11726; invoke(t10975, NM(159), SITE(7040), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = c2_11726; ({ const Value t10977[] = {Value((-0.024)), Value(0.024)}; invoke(t10976, NM(166), SITE(7041), t10977, uint32_t(2)); }); });
(void)({ const Value t10978 = c2_11726; ({ const Value t10979[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10978, NM(212), SITE(7042), t10979, uint32_t(4)); }); });
(void)({ const Value t10980 = K_11727; ({ const Value t10981[] = {TX(576), Value(0.0055)}; invoke(t10980, NM(307), SITE(7043), t10981, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29579
Value w764(const Call& c) { (void)c;     Value u_12140 = c[0]; 
return Value(!equal(get(u_12140, NM(135), SITE(7778)), TX(638)));
}
// quad2 29861
Value f773(Value l_12213, Value f3_12214, Value c2_12157) { 
(void)({ const Value t12561 = c2_12157; invoke(t12561, NM(159), SITE(8040), nullptr, uint32_t(0)); });
(void)({ const Value t12562 = l_12213; ({ const Value t12563[] = {Value(function(w774, "", 2, {c2_12157}, 2))}; invoke(t12562, NM(21), SITE(8041), t12563, uint32_t(1)); }); });
(void)({ const Value t12564 = c2_12157; invoke(t12564, NM(164), SITE(8042), nullptr, uint32_t(0)); });
(void)({ const Value t12565 = f3_12214; set(c2_12157, NM(25), t12565, SITE(8043)); t12565; });
(void)({ const Value t12566 = c2_12157; invoke(t12566, NM(161), SITE(8044), nullptr, uint32_t(0)); });
return undefined;
}
// function 30197
Value w815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12408 = c.fn->held_()[0];  const Value t12818 = listOf(c[0]); Value x_12437 = element(t12818, 0.0); Value y_12438 = element(t12818, 1.0); Value q2_12439 = c[1]; 
return ({ const Value t12819 = c2_12408; const Value t12820 = element(t12819, (truthy(q2_12439) ? TX(102) : TX(103))); ({ const Value t12821[] = {({ const Value t12822 = self; ({ const Value t12823[] = {x_12437}; invoke(t12822, NM(83), SITE(8217), t12823, uint32_t(1)); }); }), ({ const Value t12824 = self; ({ const Value t12825[] = {y_12438}; invoke(t12824, NM(241), SITE(8218), t12825, uint32_t(1)); }); })}; call(t12820, t12819, t12821, uint32_t(2)); }); });
}
// text 30222
Value w819(const Call& c) { (void)c; Value self = c.self;  const Value K_12404 = c.fn->held_()[0]; const double m3_12420 = num(c.fn->held_()[1]); const Value c2_12408 = c.fn->held_()[2];  Value t_12452 = c[0]; Value x_12453 = c[1]; Value y_12454 = c[2]; Value h4_12455 = c[3]; Value col_12456 = c[4]; Value t12856 = c[5]; if (t12856.undef()) t12856 = Value(600.0); Value w_12457 = t12856; Value t12857 = c[6]; if (t12857.undef()) t12857 = TX(12); Value al_12458 = t12857; 
(void)({ const Value t12860 = ({ const Value t12858 = K_12404; ({ const Value t12859[] = {Value(Jmax(7.0, (num(h4_12455) * m3_12420))), w_12457}; invoke(t12858, NM(283), SITE(8232), t12859, uint32_t(2)); }); }); set(c2_12408, NM(24), t12860, SITE(8233)); t12860; });
(void)({ const Value t12861 = al_12458; set(c2_12408, NM(28), t12861, SITE(8234)); t12861; });
(void)({ const Value t12862 = col_12456; set(c2_12408, NM(25), t12862, SITE(8235)); t12862; });
(void)({ const Value t12863 = c2_12408; ({ const Value t12864[] = {t_12452, ({ const Value t12865 = self; ({ const Value t12866[] = {x_12453}; invoke(t12865, NM(83), SITE(8236), t12866, uint32_t(1)); }); }), ({ const Value t12867 = self; ({ const Value t12868[] = {y_12454, x_12453}; invoke(t12867, NM(241), SITE(8237), t12868, uint32_t(2)); }); })}; invoke(t12863, NM(29), SITE(8238), t12864, uint32_t(3)); }); });
(void)({ const Value t12869 = TX(12); set(c2_12408, NM(28), t12869, SITE(8239)); t12869; });
return undefined;
}
// function 31511
static Sleeper g907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12879 = c[0]; 
Value v_12880 = (co_await Each{({ const Value t14103 = S37_12879; ({ const Value t14104[] = {made(SHAPE(188), {TX(932), TX(312), Value((num(({ const Value t14105 = get(get(S37_12879, NM(929), SITE(8954)), NM(861), SITE(8955)); !t14105.none() ? t14105 : Value(0.0); })) - 5.0))})}; invoke(t14103, NM(930), SITE(8956), t14104, uint32_t(1)); }); })});
if (!truthy(v_12880)) {
co_return undefined;
}
Value a2_12881 = ({ const Value t14106 = v_12880; ({ const Value t14107[] = {TX(672)}; invoke(t14106, NM(924), SITE(8957), t14107, uint32_t(1)); }); }); Value b_12882 = ({ const Value t14108 = v_12880; ({ const Value t14109[] = {TX(886), Value(0.8)}; invoke(t14108, NM(924), SITE(8958), t14109, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14110 = S37_12879; ({ const Value t14111[] = {({ const Value t14112 = a2_12881; ({ const Value t14113[] = {Value((num(get(v_12880, NM(533), SITE(8959))) - 0.7)), get(v_12880, NM(84), SITE(8960))}; invoke(t14112, NM(918), SITE(8961), t14113, uint32_t(2)); }); }), ({ const Value t14114 = b_12882; ({ const Value t14115[] = {add(get(v_12880, NM(359), SITE(8962)), Value(0.8)), get(v_12880, NM(84), SITE(8963))}; invoke(t14114, NM(918), SITE(8964), t14115, uint32_t(2)); }); })}; invoke(t14110, NM(270), SITE(8965), t14111, uint32_t(2)); }); })});
(void)({ const double t14116 = 1.0; set(a2_12881, NM(114), Value(t14116), SITE(8966)); t14116; });
(void)({ const double t14117 = (-1.0); set(b_12882, NM(114), Value(t14117), SITE(8967)); t14117; });
(void)(co_await Each{({ const Value t14118 = S37_12879; ({ const Value t14119[] = {({ const Value t14120 = a2_12881; ({ const Value t14121[] = {TX(789), Value(6.0)}; invoke(t14120, NM(922), SITE(8968), t14121, uint32_t(2)); }); }), ({ const Value t14122 = b_12882; ({ const Value t14123[] = {TX(692), Value(6.0), made(SHAPE(104), {TX(781)})}; invoke(t14122, NM(922), SITE(8969), t14123, uint32_t(3)); }); })}; invoke(t14118, NM(270), SITE(8970), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14124 = S37_12879; ({ const Value t14125[] = {({ const Value t14126 = a2_12881; ({ const Value t14127[] = {TX(762), Value(3.0)}; invoke(t14126, NM(922), SITE(8971), t14127, uint32_t(2)); }); }), ({ const Value t14128 = b_12882; ({ const Value t14129[] = {TX(470), Value(3.0)}; invoke(t14128, NM(922), SITE(8972), t14129, uint32_t(2)); }); })}; invoke(t14124, NM(270), SITE(8973), t14125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14130 = a2_12881; ({ const Value t14131[] = {TX(180), Value(4.0)}; invoke(t14130, NM(922), SITE(8974), t14131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14132[] = {S37_12879, a2_12881, b_12882, Value(8.0)}; call(G.chat_6073, undefined, t14132, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14133 = S37_12879; ({ const Value t14134[] = {({ const Value t14135 = v_12880; ({ const Value t14136[] = {a2_12881}; invoke(t14135, NM(931), SITE(8975), t14136, uint32_t(1)); }); }), ({ const Value t14137 = v_12880; ({ const Value t14138[] = {b_12882, Value(0.6)}; invoke(t14137, NM(931), SITE(8976), t14138, uint32_t(2)); }); })}; invoke(t14133, NM(270), SITE(8977), t14134, uint32_t(2)); }); })});
(void)({ const Value t14139 = v_12880; invoke(t14139, NM(932), SITE(8978), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14140 = S37_12879; ({ const Value t14141[] = {Value(1.5)}; invoke(t14140, NM(856), SITE(8979), t14141, uint32_t(1)); }); })});
(void)({ const Value t14142 = v_12880; invoke(t14142, NM(933), SITE(8980), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31584
Value w919(const Call& c) { (void)c;     Value a2_12908 = c[0]; 
return ({ const Value t14295 = a2_12908; ({ const Value t14296[] = {Value(1.0)}; invoke(t14295, NM(924), SITE(9081), t14296, uint32_t(1)); }); });
}
// function 31809
static Sleeper g966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12999 = c[0]; 
Value a2_13000 = ({ const Value t14763 = S37_12999; ({ const Value t14764[] = {({ Obj* t14765 = object(9); copyInto(t14765, ({ const Value t14766 = S37_12999; ({ const Value t14767[] = {TX(672)}; invoke(t14766, NM(909), SITE(9395), t14767, uint32_t(1)); }); })); t14765->put(NM(130), TX(989)); t14765->put(NM(131), TX(989)); t14765->put(NM(133), TX(990)); t14765->put(NM(666), Value(1.0)); t14765->put(NM(143), Value(0.0)); t14765->put(NM(140), Value(0.0)); t14765->put(NM(141), Value(0.0)); t14765->put(NM(139), Value(0.0)); Value{t14765}; }), TX(12)}; invoke(t14763, NM(920), SITE(9396), t14764, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14768 = a2_13000; ({ const Value t14769[] = {get(S37_12999, NM(7), SITE(9397)), get(S37_12999, NM(108), SITE(9398))}; invoke(t14768, NM(918), SITE(9399), t14769, uint32_t(2)); }); })});
Value k_13001 = ({ const Value t14770[] = {S37_12999, listed({TX(886), TX(944), TX(718)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1107, undefined, t14770, uint32_t(5)); });
(void)(co_await Each{({ const Value t14771 = S37_12999; ({ Arr* t14772 = array(1); spread(t14772, ({ const Value t14773 = k_13001; ({ const Value t14774[] = {Value(function(w967, "", 2, {S37_12999}, 2))}; invoke(t14773, NM(16), SITE(9400), t14774, uint32_t(1)); }); })); const Value t14772r = invoke(t14771, NM(270), SITE(9401), t14772->a, uint32_t(t14772->n)); keep(t14772); t14772r; }); })});
(void)({ const Value t14775 = k_13001; ({ const Value t14776[] = {Value(function(w968, "", 1, {}, 2))}; invoke(t14775, NM(21), SITE(9402), t14776, uint32_t(1)); }); });
(void)({ const double t14777 = 1.0; set(a2_13000, NM(114), Value(t14777), SITE(9403)); t14777; });
(void)(co_await Each{({ const Value t14778 = S37_12999; ({ const Value t14779[] = {({ const Value t14780 = a2_13000; ({ const Value t14781[] = {TX(790), Value(2.5)}; invoke(t14780, NM(922), SITE(9404), t14781, uint32_t(2)); }); }), ({ const Value t14782 = element(k_13001, 0.0); ({ const Value t14783[] = {TX(620), Value(2.5), made(SHAPE(104), {TX(59)})}; invoke(t14782, NM(922), SITE(9405), t14783, uint32_t(3)); }); }), ({ const Value t14784 = element(k_13001, 1.0); ({ const Value t14785[] = {TX(731), Value(2.5)}; invoke(t14784, NM(922), SITE(9406), t14785, uint32_t(2)); }); })}; invoke(t14778, NM(270), SITE(9407), t14779, uint32_t(3)); }); })});
(void)({ const Value t14786 = S37_12999; ({ const Value t14787[] = {TX(958), Value((-20.0)), element(k_13001, 1.0)}; invoke(t14786, NM(902), SITE(9408), t14787, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14788 = S37_12999; ({ const Value t14789[] = {({ const Value t14790 = a2_13000; ({ const Value t14791[] = {TX(991), Value(3.0)}; invoke(t14790, NM(922), SITE(9409), t14791, uint32_t(2)); }); }), ({ const Value t14792 = element(k_13001, 0.0); ({ const Value t14793[] = {TX(991), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t14792, NM(922), SITE(9410), t14793, uint32_t(3)); }); }), ({ const Value t14794 = element(k_13001, 1.0); ({ const Value t14795[] = {TX(816), Value(3.0)}; invoke(t14794, NM(922), SITE(9411), t14795, uint32_t(2)); }); })}; invoke(t14788, NM(270), SITE(9412), t14789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14796 = a2_13000; ({ const Value t14797[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(694)})}; invoke(t14796, NM(922), SITE(9413), t14797, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14798 = S37_12999; ({ Arr* t14799 = array(2); t14799->push(({ const Value t14800 = a2_13000; ({ const Value t14801[] = {Value((-1.0))}; invoke(t14800, NM(924), SITE(9414), t14801, uint32_t(1)); }); })); spread(t14799, ({ const Value t14802 = k_13001; ({ const Value t14803[] = {Value(function(w969, "", 1, {}, 2))}; invoke(t14802, NM(16), SITE(9415), t14803, uint32_t(1)); }); })); const Value t14799r = invoke(t14798, NM(270), SITE(9416), t14799->a, uint32_t(t14799->n)); keep(t14799); t14799r; }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31823
static Sleeper g971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13007 = c[0]; 
Value a2_13008 = ({ const Value t14813 = S37_13007; ({ const Value t14814[] = {({ Obj* t14815 = object(12); copyInto(t14815, ({ const Value t14816 = S37_13007; ({ const Value t14817[] = {TX(672)}; invoke(t14816, NM(909), SITE(9423), t14817, uint32_t(1)); }); })); t14815->put(NM(130), TX(993)); t14815->put(NM(131), TX(993)); t14815->put(NM(655), TX(319)); t14815->put(NM(647), TX(993)); t14815->put(NM(667), Value(1.0)); t14815->put(NM(132), TX(484)); t14815->put(NM(143), Value(0.0)); t14815->put(NM(666), Value(0.0)); t14815->put(NM(139), Value(0.0)); t14815->put(NM(140), Value(0.0)); t14815->put(NM(141), Value(0.0)); Value{t14815}; }), TX(687)}; invoke(t14813, NM(920), SITE(9424), t14814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14818 = a2_13008; ({ const Value t14819[] = {get(S37_13007, NM(7), SITE(9425)), get(S37_13007, NM(108), SITE(9426))}; invoke(t14818, NM(918), SITE(9427), t14819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14820 = a2_13008; ({ const Value t14821[] = {TX(975), Value(4.0)}; invoke(t14820, NM(922), SITE(9428), t14821, uint32_t(2)); }); })});
(void)({ const Value t14822 = S37_13007; ({ const Value t14823[] = {TX(737), Value((-14.0)), a2_13008}; invoke(t14822, NM(902), SITE(9429), t14823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14824 = a2_13008; ({ const Value t14825[] = {TX(470), Value(1.6)}; invoke(t14824, NM(922), SITE(9430), t14825, uint32_t(2)); }); })});
Value l_13009 = ({ const Value t14826[] = {S37_13007, listed({TX(886), TX(671), TX(718)}), Value(2.0), TX(9)}; call(G.group_1107, undefined, t14826, uint32_t(4)); });
(void)(co_await Each{({ const Value t14827 = S37_13007; ({ Arr* t14828 = array(1); spread(t14828, ({ const Value t14829 = l_13009; ({ const Value t14830[] = {Value(function(w972, "", 2, {S37_13007}, 2))}; invoke(t14829, NM(16), SITE(9431), t14830, uint32_t(1)); }); })); const Value t14828r = invoke(t14827, NM(270), SITE(9432), t14828->a, uint32_t(t14828->n)); keep(t14828); t14828r; }); })});
(void)({ const Value t14831 = l_13009; ({ const Value t14832[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14831, NM(21), SITE(9433), t14832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14833 = S37_13007; ({ Arr* t14834 = array(2); t14834->push(({ const Value t14835 = a2_13008; ({ const Value t14836[] = {TX(736), Value(7.0), made(SHAPE(104), {TX(994)})}; invoke(t14835, NM(922), SITE(9434), t14836, uint32_t(3)); }); })); spread(t14834, ({ const Value t14837 = l_13009; ({ const Value t14838[] = {Value(function(w974, "", 1, {S37_13007}, 2))}; invoke(t14837, NM(16), SITE(9435), t14838, uint32_t(1)); }); })); const Value t14834r = invoke(t14833, NM(270), SITE(9436), t14834->a, uint32_t(t14834->n)); keep(t14834); t14834r; }); })});
(void)({ const Value t14839 = S37_13007; ({ const Value t14840[] = {TX(791), Value((-14.0)), element(l_13009, 0.0)}; invoke(t14839, NM(902), SITE(9437), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = a2_13008; ({ const Value t14842[] = {TX(908), Value(2.0)}; invoke(t14841, NM(922), SITE(9438), t14842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14843 = S37_13007; ({ Arr* t14844 = array(2); t14844->push(({ const Value t14845 = a2_13008; ({ const Value t14846[] = {Value((-1.0))}; invoke(t14845, NM(924), SITE(9439), t14846, uint32_t(1)); }); })); spread(t14844, ({ const Value t14847 = l_13009; ({ const Value t14848[] = {Value(function(w975, "", 1, {}, 2))}; invoke(t14847, NM(16), SITE(9440), t14848, uint32_t(1)); }); })); const Value t14844r = invoke(t14843, NM(270), SITE(9441), t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32178
Value w1029(const Call& c) { (void)c;     Value c2_13127 = c[0]; 
return Value(({ const double t15567 = 0.0; set(c2_13127, NM(761), Value(t15567), SITE(9959)); t15567; }));
}
// function 32343
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13181 = c[0]; 
Value s2_13182 = ({ const Value t15926 = S37_13181; ({ const Value t15927[] = {Value((-1.0)), Value(1.0)}; invoke(t15926, NM(919), SITE(10216), t15927, uint32_t(2)); }); }); Value o_13183 = ({ const Value t15928 = S37_13181; ({ const Value t15929[] = {TX(875), null, made(SHAPE(197), {(less(s2_13182, Value(0.0), 1) ? Value((num(element(get(S37_13181, NM(322), SITE(10217)), 0.0)) - 2.0)) : add(element(get(S37_13181, NM(322), SITE(10218)), 1.0), Value(2.0))), get(S37_13181, NM(108), SITE(10219))})}; invoke(t15928, NM(921), SITE(10220), t15929, uint32_t(3)); }); });
(void)({ const Value t15930 = s2_13182; set(o_13183, NM(114), t15930, SITE(10221)); t15930; });
Value a2_13184 = ({ const Value t15931 = S37_13181; ({ const Value t15932[] = {TX(684), (less(s2_13182, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15931, NM(920), SITE(10222), t15932, uint32_t(2)); }); });
(void)({ const Value t15933 = TX(748); set(a2_13184, NM(57), t15933, SITE(10223)); t15933; });
(void)(co_await Each{({ const Value t15934 = S37_13181; ({ const Value t15935[] = {({ const Value t15936 = o_13183; ({ const Value t15937[] = {Value((num(get(S37_13181, NM(7), SITE(10224))) - num(s2_13182))), get(S37_13181, NM(108), SITE(10225)), made(SHAPE(181), {Value(1.4)})}; invoke(t15936, NM(918), SITE(10226), t15937, uint32_t(3)); }); }), ({ const Value t15938 = a2_13184; ({ const Value t15939[] = {({ Value t15940 = get(S37_13181, NM(7), SITE(10227)); add(t15940, Value((num(s2_13182) * 0.4))); }), get(S37_13181, NM(108), SITE(10228))}; invoke(t15938, NM(918), SITE(10229), t15939, uint32_t(2)); }); })}; invoke(t15934, NM(270), SITE(10230), t15935, uint32_t(2)); }); })});
(void)({ const double t15941 = (-num(s2_13182)); set(a2_13184, NM(114), Value(t15941), SITE(10231)); t15941; });
(void)({ const double t15942 = 0.2; set(o_13183, NM(761), Value(t15942), SITE(10232)); t15942; });
(void)(co_await Each{({ const Value t15943 = a2_13184; ({ const Value t15944[] = {TX(59), Value(2.4)}; invoke(t15943, NM(922), SITE(10233), t15944, uint32_t(2)); }); })});
(void)({ const Value t15945 = ({ 0.0; undefined; }); set(a2_13184, NM(57), t15945, SITE(10234)); t15945; });
(void)({ const Value t15946 = S37_13181; ({ const Value t15947[] = {TX(986), Value((-14.0)), a2_13184}; invoke(t15946, NM(902), SITE(10235), t15947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15948 = a2_13184; ({ const Value t15949[] = {TX(926), Value(1.6)}; invoke(t15948, NM(922), SITE(10236), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13181; ({ const Value t15951[] = {({ const Value t15952 = Value(function(w1056, "", 0, {o_13183, s2_13182, S37_13181}, 0)); call(t15952, undefined, nullptr, uint32_t(0)); })}; invoke(t15950, NM(317), SITE(10237), t15951, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15953 = a2_13184; ({ const Value t15954[] = {Value((-num(s2_13182))), made(SHAPE(191), {Value(true)})}; invoke(t15953, NM(924), SITE(10238), t15954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 32594
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13266 = c[0]; Value t16459 = c[1]; if (t16459.undef()) t16459 = Value(2.0); Value n3_13267 = t16459; 
{ Box* i_13268 = box(Value(0.0));
for (bool t16460 = false;; t16460 = true) { if (t16460) { i_13268 = box(i_13268->v); (i_13268->v = Value((num(i_13268->v) + 1.0)));
 } if (!less(i_13268->v, n3_13267, 0)) break;
(void)({ const Value t16461 = S37_13266; ({ const Value t16462[] = {({ const Value t16463 = Value(function(w1095, "", 0, {S37_13266, Value(reinterpret_cast<uint64_t>(i_13268), 0)}, 0)); call(t16463, undefined, nullptr, uint32_t(0)); })}; invoke(t16461, NM(317), SITE(10552), t16462, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32951
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13370 = c[0]; 
Value l_13371 = ({ const Value t17330[] = {S37_13370, TX(684), Value(3.0)}; call(G.group2_1110, undefined, t17330, uint32_t(3)); });
(void)(co_await Each{({ const Value t17331 = S37_13370; ({ Arr* t17332 = array(1); spread(t17332, ({ const Value t17333 = l_13371; ({ const Value t17334[] = {Value(function(w1137, "", 2, {S37_13370}, 2))}; invoke(t17333, NM(16), SITE(11115), t17334, uint32_t(1)); }); })); const Value t17332r = invoke(t17331, NM(270), SITE(11116), t17332->a, uint32_t(t17332->n)); keep(t17332); t17332r; }); })});
(void)({ const Value t17335 = l_13371; ({ const Value t17336[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17335, NM(21), SITE(11117), t17336, uint32_t(1)); }); });
Value u_13372 = ({ const Value t17337 = S37_13370; ({ const Value t17338[] = {TX(1131), add(get(S37_13370, NM(7), SITE(11118)), Value(14.0)), Value(26.8), made(SHAPE(238), {Value(13.0), Value(20.0)})}; invoke(t17337, NM(927), SITE(11119), t17338, uint32_t(4)); }); });
double t_13373 = 0.0;
(void)(co_await Each{({ const Value t17339 = S37_13370; ({ const Value t17340[] = {Value(1.0)}; invoke(t17339, NM(856), SITE(11120), t17340, uint32_t(1)); }); })});
(void)({ const Value t17341 = l_13371; ({ const Value t17342[] = {Value(function(w1139, "", 1, {}, 2))}; invoke(t17341, NM(21), SITE(11121), t17342, uint32_t(1)); }); });
(void)({ const Value t17343 = S37_13370; ({ const Value t17344[] = {TX(986), Value((-14.0)), element(l_13371, 0.0)}; invoke(t17343, NM(902), SITE(11122), t17344, uint32_t(3)); }); });
while ((t_13373 < 1.0)) {
{
(void)(t_13373 = ({ double t17345 = t_13373; (t17345 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t17348 = ({ double t17347 = ({ Value t17346 = add(get(S37_13370, NM(7), SITE(11123)), Value(14.0)); (num(t17346) - (22.0 * t_13373)); }); (t17347 + (2.0 * std::sin((t_13373 * 9.0)))); }); set(u_13372, NM(7), Value(t17348), SITE(11124)); t17348; });
(void)({ const double t17350 = ({ double t17349 = (13.0 + (2.0 * std::sin((t_13373 * 14.0)))); (t17349 + ((t_13373 > 0.85) ? ((t_13373 - 0.85) * 90.0) : 0.0)); }); set(u_13372, NM(635), Value(t17350), SITE(11125)); t17350; });
}
}
(void)({ const bool t17351 = true; set(u_13372, NM(928), Value(t17351), SITE(11126)); t17351; });
(void)({ const Value t17352 = l_13371; ({ const Value t17353[] = {Value(function(w1140, "", 1, {}, 2))}; invoke(t17352, NM(21), SITE(11127), t17353, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17354 = S37_13370; ({ const Value t17355[] = {({ const Value t17356 = element(l_13371, 0.0); ({ const Value t17357[] = {TX(926), Value(2.0)}; invoke(t17356, NM(922), SITE(11128), t17357, uint32_t(2)); }); }), ({ const Value t17358 = element(l_13371, 1.0); ({ const Value t17359[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t17358, NM(922), SITE(11129), t17359, uint32_t(3)); }); }), ({ const Value t17360 = element(l_13371, 2.0); ({ const Value t17361[] = {TX(792), Value(3.0)}; invoke(t17360, NM(922), SITE(11130), t17361, uint32_t(2)); }); })}; invoke(t17354, NM(270), SITE(11131), t17355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17362 = S37_13370; ({ Arr* t17363 = array(1); spread(t17363, ({ const Value t17364 = l_13371; ({ const Value t17365[] = {Value(function(w1141, "", 1, {S37_13370}, 2))}; invoke(t17364, NM(16), SITE(11132), t17365, uint32_t(1)); }); })); const Value t17363r = invoke(t17362, NM(270), SITE(11133), t17363->a, uint32_t(t17363->n)); keep(t17363); t17363r; }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36365
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14098 = c[0]; 
Value a2_14099 = ({ const Value t22254 = S37_14098; ({ const Value t22255[] = {TX(679), TX(12)}; invoke(t22254, NM(920), SITE(14369), t22255, uint32_t(2)); }); }); Value t_14100 = ({ const Value t22256 = S37_14098; ({ const Value t22257[] = {TX(1321), add(get(S37_14098, NM(7), SITE(14370)), Value(0.9)), get(S37_14098, NM(108), SITE(14371))}; invoke(t22256, NM(927), SITE(14372), t22257, uint32_t(3)); }); }); Value u_14101 = ({ const Value t22258 = S37_14098; ({ const Value t22259[] = {TX(1321), add(get(S37_14098, NM(7), SITE(14373)), Value(1.25)), add(get(S37_14098, NM(108), SITE(14374)), Value(0.02)), made(SHAPE(189), {TX(1322)})}; invoke(t22258, NM(927), SITE(14375), t22259, uint32_t(4)); }); });
(void)({ const bool t22261 = ({ const bool t22260 = true; set(u_14101, NM(952), Value(t22260), SITE(14376)); t22260; }); set(t_14100, NM(952), Value(t22261), SITE(14377)); t22261; });
(void)({ const Value t22262 = TX(51); set(a2_14099, NM(57), t22262, SITE(14378)); t22262; });
(void)({ const Value t22263 = TX(929); set(a2_14099, NM(458), t22263, SITE(14379)); t22263; });
(void)(co_await Each{({ const Value t22264 = a2_14099; ({ const Value t22265[] = {add(get(S37_14098, NM(7), SITE(14380)), Value(0.4)), get(S37_14098, NM(108), SITE(14381)), ({ Obj* t22266 = object(2); copyInto(t22266, G.slow3_1135); t22266->put(NM(638), Value(true)); Value{t22266}; })}; invoke(t22264, NM(918), SITE(14382), t22265, uint32_t(3)); }); })});
(void)({ const double t22267 = 0.0; set(a2_14099, NM(458), Value(t22267), SITE(14383)); t22267; });
(void)({ const Value t22268 = ({ 0.0; undefined; }); set(a2_14099, NM(57), t22268, SITE(14384)); t22268; });
(void)(co_await Each{({ const Value t22269 = a2_14099; ({ const Value t22270[] = {TX(788), Value(1.6)}; invoke(t22269, NM(922), SITE(14385), t22270, uint32_t(2)); }); })});
(void)({ const bool t22272 = ({ const bool t22271 = false; set(u_14101, NM(952), Value(t22271), SITE(14386)); t22271; }); set(t_14100, NM(952), Value(t22272), SITE(14387)); t22272; });
Value b_14102 = ({ const Value t22273 = S37_14098; ({ const Value t22274[] = {TX(672), TX(9)}; invoke(t22273, NM(920), SITE(14388), t22274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = b_14102; ({ const Value t22276[] = {add(get(S37_14098, NM(7), SITE(14389)), Value(1.9)), get(S37_14098, NM(108), SITE(14390)), G.slow3_1135}; invoke(t22275, NM(918), SITE(14391), t22276, uint32_t(3)); }); })});
(void)({ const double t22277 = (-1.0); set(b_14102, NM(114), Value(t22277), SITE(14392)); t22277; });
(void)(co_await Each{({ const Value t22278 = S37_14098; ({ const Value t22279[] = {({ const Value t22280 = a2_14099; ({ const Value t22281[] = {TX(180), Value(4.0)}; invoke(t22280, NM(922), SITE(14393), t22281, uint32_t(2)); }); }), ({ const Value t22282 = b_14102; ({ const Value t22283[] = {TX(789), Value(5.0)}; invoke(t22282, NM(922), SITE(14394), t22283, uint32_t(2)); }); })}; invoke(t22278, NM(270), SITE(14395), t22279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = S37_14098; ({ const Value t22285[] = {({ const Value t22286 = a2_14099; ({ const Value t22287[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22286, NM(922), SITE(14396), t22287, uint32_t(3)); }); }), ({ const Value t22288 = b_14102; ({ const Value t22289[] = {TX(816), Value(2.0)}; invoke(t22288, NM(922), SITE(14397), t22289, uint32_t(2)); }); })}; invoke(t22284, NM(270), SITE(14398), t22285, uint32_t(2)); }); })});
(void)({ const bool t22291 = ({ const bool t22290 = true; set(u_14101, NM(928), Value(t22290), SITE(14399)); t22290; }); set(t_14100, NM(928), Value(t22291), SITE(14400)); t22291; });
(void)({ const Value t22292 = TX(51); set(b_14102, NM(57), t22292, SITE(14401)); t22292; });
(void)({ const Value t22293 = TX(929); set(b_14102, NM(458), t22293, SITE(14402)); t22293; });
(void)(co_await Each{({ const Value t22294 = S37_14098; ({ const Value t22295[] = {({ const Value t22296 = b_14102; ({ const Value t22297[] = {Value(1.0), ({ Obj* t22298 = object(2); copyInto(t22298, G.slow3_1135); t22298->put(NM(638), Value(true)); Value{t22298}; })}; invoke(t22296, NM(924), SITE(14403), t22297, uint32_t(2)); }); }), ({ const Value t22299 = a2_14099; ({ const Value t22300[] = {Value((-1.0)), G.slow3_1135}; invoke(t22299, NM(924), SITE(14404), t22300, uint32_t(2)); }); })}; invoke(t22294, NM(270), SITE(14405), t22295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// Y 40968
double f1542(double r_14876, Value high4_14830, double cm_14833) { 
return (num(high4_14830) - (r_14876 * cm_14833));
}
// function 44640
Value w1620(const Call& c) { (void)c;     Value e_15524 = c[0]; 
return element(e_15524, 0.0);
}
// sweep 44959
Value f1652(Value q2_15703, double w_15704, double al_15705, double d2_15706, Value lit6_15592, Value ctx_15557, double u_15583, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564, Value base10_15585) { 
for (Walk t26401(lit6_15592); t26401.next();) { Value l_15707 = t26401.now();
{
if (truthy(({ const Value t26402 = element(l_15707, 5.0); !truthy(t26402) ? t26402 : Value(less(element(l_15707, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t26403 = ctx_15557; invoke(t26403, NM(31), SITE(17434), nullptr, uint32_t(0)); });
(void)({ const Value t26404 = ctx_15557; ({ const Value t26405[] = {Value(((num(element(l_15707, 0.0)) * d2_15706) / u_15583)), Value(((num(element(l_15707, 1.0)) * d2_15706) / u_15583))}; invoke(t26404, NM(180), SITE(17435), t26405, uint32_t(2)); }); });
(void)({ const Value t26406 = f1639(l_15707, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_15557, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564); set(ctx_15557, NM(158), t26406, SITE(17436)); t26406; });
(void)f1635(Value(w_15704), Value(({ double t26407 = (al_15705 * num(element(l_15707, 2.0))); (t26407 * (truthy(element(l_15707, 5.0)) ? 0.55 : 1.0)); })), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26408 = ctx_15557; ({ const Value t26409[] = {q2_15703}; invoke(t26408, NM(163), SITE(17437), t26409, uint32_t(1)); }); });
(void)({ const Value t26410 = ctx_15557; invoke(t26410, NM(38), SITE(17438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wheels2 45842
Value f1687(Value a2_15563, Value wheel5_15622, Value P14_15574, Value lv_15570, Value d_15564, Value o_15562, Value ctx_15557, Value base10_15585, double fin_15571) { 
(void)({ const Value t27454 = get(a2_15563, NM(583), SITE(18213)); ({ const Value t27455[] = {wheel5_15622}; invoke(t27454, NM(21), SITE(18214), t27455, uint32_t(1)); }); });
if (truthy(({ const Value t27457 = ({ const bool t27456 = (!truthy(P14_15574) || !truthy(lv_15570)); t27456 ? Value(t27456) : get(a2_15563, NM(371), SITE(18215)); }); truthy(t27457) ? t27457 : get(d_15564, NM(271), SITE(18216)); }))) {
return undefined;
}
(void)({ const Value t27458 = get(a2_15563, NM(583), SITE(18217)); ({ const Value t27459[] = {Value(function(w1688, "", 2, {o_15562, ctx_15557, base10_15585, Value(fin_15571)}, 2))}; invoke(t27458, NM(21), SITE(18218), t27459, uint32_t(1)); }); });
return undefined;
}
// function 50162
Value w1764(const Call& c) { (void)c;   const double top2_16987 = num(c.fn->held_()[0]);  Value p_16992 = c[0]; 
return Value(less(element(p_16992, 1.0), Value((top2_16987 - 0.14)), 1));
}
// function 52341
Value w1797(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17178 = num(c.fn->held_()[0]); const double mid5_17150 = num(c.fn->held_()[1]); const Value dip2_17149 = c.fn->held_()[2]; const Value sd_17147 = c.fn->held_()[3]; Box* e_17177 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17137 = c.fn->held_()[5];  Value p_17180 = c[0]; 
return Value(({ Value t29924 = element(p_17180, 1.0); (num(t29924) - (({ double t29923 = (base10_17178 + ((num(element(p_17180, 3.0)) - mid5_17150) * num(dip2_17149))); (t29923 + (0.5 * num(({ const Value t29921[] = {sd_17147, Value(995.0), Value(({ double t29922 = (num(element(p_17180, 3.0)) / 14.0); (t29922 + (num(e_17177->v) * 0.3)); }))}; call(G.noise_225, undefined, t29921, uint32_t(3)); })))); }) * num(m3_17137))); }));
}
// function 52634
Value w1828(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17456 = c[0]; Value x_17457 = c[1]; Value y_17458 = c[2]; Value k_17459 = c[3]; 
if (equal(get(p_17456, NM(135), SITE(19575)), TX(1743))) {
(void)f1826(p_17456, x_17457, y_17458, k_17459, (0.05 * num(k_17459)), 1.0, c2_17357);
}
return undefined;
}
// z 57882
double f2135(Value X_20085, Value world_18569) { 
return (num(f2259(X_20085, world_18569)) - 0.02);
}
// cutOf 57953
Value f2145(Value t_20122, Box* X02_18701, Box* X12_18702, Box* PX_18603, Box* PY_18604, Value world_18569, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double TZ2_20123 = 29.0; Value a2_20124 = get(t_20122, NM(77), SITE(23649)); Value b_20125 = get(t_20122, NM(75), SITE(23650)); double xa_20126 = Jmax(num(X02_18701->v), (num(a2_20124) - 8.0)); double xb_20127 = Jmin(num(X12_18702->v), num(add(b_20125, Value(8.0))));
if ((xb_20127 <= xa_20126)) {
return null;
}
double n3_20128 = Jmax(2.0, std::ceil(((xb_20127 - xa_20126) / 2.5))); Value top2_20129 = Value(array());
{ double i_20130 = 0.0;
for (; (i_20130 <= n3_20128); (i_20130 = (i_20130 + 1.0))) {
{
double X_20131 = (xa_20126 + (((xb_20127 - xa_20126) * i_20130) / n3_20128)); double q2_20132 = (less(Value(X_20131), a2_20124, 0) ? ((X_20131 - num(a2_20124)) + 8.0) : (less(Value(X_20131), b_20125, 1) ? (num(add(b_20125, Value(8.0))) - X_20131) : 0.0));
(void)({ const Value t36955 = top2_20129; ({ const Value t36956[] = {listed({f2216(Value(X_20131), Value(TZ2_20123), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ Value t36962 = ({ const Value t36957 = world_18569; ({ const Value t36958[] = {Value(X_20131)}; invoke(t36957, NM(40), SITE(23651), t36958, uint32_t(1)); }); }); add(t36962, Value(((less(Value(X_20131), a2_20124, 0) || less(Value(X_20131), b_20125, 1)) ? (q2_20132 * 0.95) : ({ double t36961 = (8.0 + (({ double t36959 = (X_20131 - num(a2_20124)); Jmin(t36959, (num(b_20125) - X_20131)); }) * 1.15)); (t36961 + (2.2 * num(({ const Value t36960[] = {get(world_18569, NM(106), SITE(23652)), Value(670.0), Value((X_20131 / 9.0))}; call(G.noise_225, undefined, t36960, uint32_t(3)); })))); })))); }), Value(TZ2_20123), yh_18600, H0_18597, f3_18588, dz_18580))})}; invoke(t36955, NM(2), SITE(23653), t36956, uint32_t(1)); }); });
}
} }
return top2_20129;
}
// skip 58645
bool f2200(double X_20519, double z2_20520, Value world_18569, Value V3_18705, Box* X02_18701, double dX_18700, double M7_18703, Value bridges_18710, Box* tunnels_18711, bool town2_20500, Box* near13_18709, Value open__20501, Box* stop2_18713) { Globals& G = *now_; if (missing(z2_20520)) z2_20520 = 0.0; 
if (truthy(({ const Value t38441 = ({ const bool t38438 = (f2201(X_20519, town2_20500, open__20501, stop2_18713) || (z2_20520 > (num(f2266(X_20519, stop2_18713)) - 0.5))); t38438 ? Value(t38438) : ({ Value t38434; t38434 = ({ const Value t38435 = get(world_18569, NM(78), SITE(24533)); const Value t38436 = get(t38435, NM(886), SITE(24534)); if (t38436.none()) goto L38433; ({ const Value t38437[] = {world_18569, Value(X_20519)}; call(t38436, t38435, t38437, uint32_t(2)); }); }); L38433: t38434; }); }); truthy(t38441) ? t38441 : ({ const Value t38440 = get(get(world_18569, NM(78), SITE(24535)), NM(127), SITE(24536)); !truthy(t38440) ? t38440 : Value(less(element(V3_18705, ({ const Value t38439[] = {Value(Jround(((X_20519 - num(X02_18701->v)) / dX_18700))), Value(0.0), Value(M7_18703)}; call(G.clamp4_220, undefined, t38439, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t38442(bridges_18710); t38442.next();) { Value b2_20521 = t38442.now();
if (((X_20519 > (num(get(b2_20521, NM(77), SITE(24537))) - 1.0)) && less(Value(X_20519), add(get(b2_20521, NM(75), SITE(24538)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t38443(tunnels_18711->v); t38443.next();) { Value t_20522 = t38443.now();
if (((X_20519 > (num(get(t_20522, NM(77), SITE(24539))) - 8.0)) && less(Value(X_20519), add(get(t_20522, NM(75), SITE(24540)), Value(8.0)), 0))) {
return true;
}
}
if (town2_20500) {
{
for (Walk t38444(near13_18709->v); t38444.next();) { Value i_20523 = t38444.now();
if ((equal(get(i_20523, NM(56), SITE(24541)), TX(196)) && (std::fabs((X_20519 - num(get(i_20523, NM(77), SITE(24542))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// on 62026
Value f2393(Value K_21529, Value o_21530, Value z_21531, Value H6_21532, double n3_21533, Value draw4_21534) { 
const Value t39793 = K_21529; needObject(t39793); Value c2_21535 = get(t39793, NM(128), SITE(25489)); Value L3_21536 = get(t39793, NM(171), SITE(25490)); Value l_21537 = ({ Value t39795 = get(o_21530, NM(135), SITE(25491)); Value t39796 = ({ const Value t39794 = get(o_21530, NM(555), SITE(25492)); truthy(t39794) ? t39794 : TX(2); }); Value t39797 = get(o_21530, NM(77), SITE(25493)); f472(t39795, t39796, t39797, get(o_21530, NM(114), SITE(25494)), H6_21532); }); Value p_21538 = element(l_21537, n3_21533);
if (!truthy(p_21538)) {
return undefined;
}
double m3_21539 = ({ Value t39798 = get(K_21529, NM(181), SITE(25495)); (num(t39798) / num(add(z_21531, get(K_21529, NM(285), SITE(25496))))); }); Value dim12_21540 = Value(function(w2394, "dim12", 1, {K_21529, L3_21536}, 2));
(void)({ const Value t39799 = c2_21535; invoke(t39799, NM(31), SITE(25497), nullptr, uint32_t(0)); });
(void)({ const Value t39800 = c2_21535; ({ const Value t39801[] = {({ const Value t39802 = K_21529; ({ const Value t39803[] = {get(p_21538, NM(83), SITE(25498)), z_21531}; invoke(t39802, NM(296), SITE(25499), t39803, uint32_t(2)); }); }), ({ const Value t39804 = K_21529; ({ const Value t39805[] = {get(p_21538, NM(182), SITE(25500)), z_21531}; invoke(t39804, NM(297), SITE(25501), t39805, uint32_t(2)); }); })}; invoke(t39800, NM(180), SITE(25502), t39801, uint32_t(2)); }); });
(void)({ const Value t39806 = c2_21535; ({ const Value t39807[] = {Value((-num(get(p_21538, NM(95), SITE(25503)))))}; invoke(t39806, NM(556), SITE(25504), t39807, uint32_t(1)); }); });
(void)({ const Value t39808 = c2_21535; ({ const Value t39809[] = {Value((num(get(o_21530, NM(114), SITE(25505))) * m3_21539)), Value((-m3_21539))}; invoke(t39808, NM(155), SITE(25506), t39809, uint32_t(2)); }); });
(void)({ const Value t39810 = TX(82); set(c2_21535, NM(156), t39810, SITE(25507)); t39810; });
(void)({ const Value t39813 = ({ const Value t39811 = K_21529; ({ const Value t39812[] = {get(K_21529, NM(48), SITE(25508)), Value(0.8)}; invoke(t39811, NM(233), SITE(25509), t39812, uint32_t(2)); }); }); set(c2_21535, NM(158), t39813, SITE(25510)); t39813; });
(void)({ const double t39814 = (0.9 / m3_21539); set(c2_21535, NM(162), Value(t39814), SITE(25511)); t39814; });
(void)({ const Value t39815[] = {c2_21535, dim12_21540, (truthy(n3_21533) ? element(get(get(element(l_21537, 0.0), NM(554), SITE(25512)), NM(436), SITE(25513)), 0.0) : Value(0.0)), get(p_21538, NM(554), SITE(25514))}; call(draw4_21534, undefined, t39815, uint32_t(4)); });
(void)({ const Value t39816 = c2_21535; invoke(t39816, NM(38), SITE(25515), nullptr, uint32_t(0)); });
return undefined;
}
// r 64105
Value f2473(double q2_22150, Value sd_22132, Box* g_22141, Value n3_22122) { Globals& G = *now_; 
return ({ const Value t41074[] = {sd_22132, Value((1800.0 + q2_22150)), g_22141->v, n3_22122}; call(G.hash_224, undefined, t41074, uint32_t(4)); });
}
// function 64449
Value w2509(const Call& c) { Globals& G = *now_; (void)c;   const Value x_22371 = c.fn->held_()[0]; const Value y_22372 = c.fn->held_()[1]; const double m3_22362 = num(c.fn->held_()[2]); const Value z_22355 = c.fn->held_()[3]; const Value r_22367 = c.fn->held_()[4];  Value K2_22380 = c[0]; 
return f126(K2_22380, made(SHAPE(33), {x_22371, y_22372, Value(m3_22362), ({ const Value t41454[] = {K2_22380, z_22355}; call(G.near23_1820, undefined, t41454, uint32_t(2)); }), ({ const Value t41455 = K2_22380; ({ const Value t41456[] = {({ const Value t41457 = K2_22380; ({ const Value t41458[] = {get(K2_22380, NM(48), SITE(26509)), get(get(K2_22380, NM(171), SITE(26510)), NM(274), SITE(26511)), ({ const Value t41459 = K2_22380; ({ const Value t41460[] = {z_22355}; invoke(t41459, NM(292), SITE(26512), t41460, uint32_t(1)); }); })}; invoke(t41457, NM(234), SITE(26513), t41458, uint32_t(3)); }); }), Value(0.6)}; invoke(t41455, NM(233), SITE(26514), t41456, uint32_t(2)); }); }), r_22367}), undefined);
}
// function 69263
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22826 = num(c.fn->held_()[1]); const double W8_22824 = num(c.fn->held_()[2]);  Value K3_22843 = c[0]; Value P15_22844 = c[1]; 
return f2577(K3_22843, P15_22844, ({ const Value t42612[] = {K3_22843, Value(double(i32(num(g_22821->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42612, uint32_t(3)); }), H6_22826, W8_22824);
}
// function 69287
Value w2589(const Call& c) { (void)c;   const Value K_22852 = c.fn->held_()[0];  Value X_22879 = c[0]; 
return listed({Value((num(X_22879) - num(get(K_22852, NM(77), SITE(27280))))), Value(({ double t42700 = f2587(X_22879, K_22852); (t42700 + f2585(X_22879, K_22852)); }))});
}
// function 70822
Value w2620(const Call& c) { (void)c;   const Value T4_23114 = c.fn->held_()[0];  Value o_23121 = c[0]; 
return ({ const Value t43194 = T4_23114; ({ const Value t43195[] = {o_23121}; invoke(t43194, NM(161), SITE(27551), t43195, uint32_t(1)); }); });
}
// r 72144
Value f2664(Value n3_23484, double i_23471) { Globals& G = *now_; 
return ({ const Value t43971[] = {Value(i_23471), add(Value(8800.0), n3_23484)}; call(G.hash_224, undefined, t43971, uint32_t(2)); });
}
Value w2664(const Call& c) { (void)c; const double i_23471 = num(c.fn->held_()[0]); return Value(f2664(c[0], i_23471)); }
// wave 73562
double f2751(Value p_24123, Value K_24086, Value sd_24103) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t45240 = ({ double t45238 = (num(get(K_24086, NM(123), SITE(28842))) * 0.7); (t45238 + (num(element(p_24123, 2.0)) * 0.06)); }); (t45240 + (2.0 * num(({ const Value t45239[] = {sd_24103, Value(1970.0), Value((num(element(p_24123, 2.0)) / 40.0))}; call(G.noise_225, undefined, t45239, uint32_t(3)); })))); })))));
}
// f3 75043
Value f2768(Value q2_24277, double d_24278, Value K_24257) { Globals& G = *now_; if (missing(d_24278)) d_24278 = 0.3; 
return ({ const Value t45676 = K_24257; ({ const Value t45677[] = {({ const Value t45678 = K_24257; ({ const Value t45679[] = {({ const Value t45680 = get(K_24257, NM(171), SITE(29083)); ({ const Value t45681[] = {q2_24277}; invoke(t45680, NM(267), SITE(29084), t45681, uint32_t(1)); }); }), G.BLACK11_2230, Value(d_24278)}; invoke(t45678, NM(234), SITE(29085), t45679, uint32_t(3)); }); })}; invoke(t45676, NM(233), SITE(29086), t45677, uint32_t(1)); }); });
}
// cables 75235
Value f2778(Value K_24378) { Globals& G = *now_; 
const Value t45880 = K_24378; needObject(t45880); Value c2_24379 = get(t45880, NM(128), SITE(29172)); Value world_24380 = get(t45880, NM(119), SITE(29173)); Value s2_24381 = get(t45880, NM(77), SITE(29174)); Value box10_24382 = get(t45880, NM(82), SITE(29175)); Value right_24383 = get(t45880, NM(300), SITE(29176)); Value PX_24384 = get(t45880, NM(296), SITE(29177)); Value PY_24385 = get(t45880, NM(297), SITE(29178)); Value f3_24386 = get(t45880, NM(181), SITE(29179)); Value dz_24387 = get(t45880, NM(285), SITE(29180)); double z_24388 = 57.5; double m3_24389 = (num(f3_24386) / num(add(Value(z_24388), dz_24387))); double G16_24390 = 27.0; double a2_24391 = (std::floor(((num(s2_24381) - (({ Value t45882 = ({ const Value t45881[] = {s2_24381, Value(z_24388)}; call(PX_24384, undefined, t45881, uint32_t(2)); }); (num(t45882) - num(get(box10_24382, NM(7), SITE(29181)))); }) / m3_24389)) / G16_24390)) - 1.0); double b_24392 = (std::ceil((num(add(s2_24381, Value(((num(right_24383) - num(({ const Value t45883[] = {s2_24381, Value(z_24388)}; call(PX_24384, undefined, t45883, uint32_t(2)); }))) / m3_24389)))) / G16_24390)) + 1.0);
(void)({ const Value t45884 = c2_24379; invoke(t45884, NM(159), SITE(29182), nullptr, uint32_t(0)); });
{ double i_24395 = a2_24391;
for (; (i_24395 < b_24392); (i_24395 = (i_24395 + 1.0))) {
{
double X_24396 = (i_24395 * G16_24390); double X2_24397 = (X_24396 + G16_24390);
if ((!truthy(f2779(X_24396, K_24378)) || !truthy(f2779(X2_24397, K_24378)))) {
continue;
}
Value x_24398 = ({ const Value t45886[] = {Value(X_24396), Value(z_24388)}; call(PX_24384, undefined, t45886, uint32_t(2)); }); Value x2_24399 = ({ const Value t45887[] = {Value(X2_24397), Value(z_24388)}; call(PX_24384, undefined, t45887, uint32_t(2)); }); Value y_24400 = ({ const Value t45888[] = {({ const Value t45889 = world_24380; ({ const Value t45890[] = {Value(X_24396)}; invoke(t45889, NM(40), SITE(29183), t45890, uint32_t(1)); }); }), Value(z_24388)}; call(PY_24385, undefined, t45888, uint32_t(2)); }); Value y2_24401 = ({ const Value t45891[] = {({ const Value t45892 = world_24380; ({ const Value t45893[] = {Value(X2_24397)}; invoke(t45892, NM(40), SITE(29184), t45893, uint32_t(1)); }); }), Value(z_24388)}; call(PY_24385, undefined, t45891, uint32_t(2)); });
{ double e_24402 = 0.0;
for (; (e_24402 < 7.0); (e_24402 = (e_24402 + 1.0))) {
{
double h4_24403 = ((6.9 - (e_24402 * 0.2)) * m3_24389); double sag_24404 = ((1.0 + (1.6 * num(({ const Value t45895[] = {Value(i_24395), Value(e_24402)}; call(G.hash_224, undefined, t45895, uint32_t(2)); })))) * m3_24389);
(void)({ const Value t45896 = c2_24379; ({ const Value t45897[] = {x_24398, Value((num(y_24400) - h4_24403))}; invoke(t45896, NM(166), SITE(29185), t45897, uint32_t(2)); }); });
(void)({ const Value t45898 = c2_24379; ({ const Value t45899[] = {Value((num(add(x_24398, x2_24399)) / 2.0)), Value((((num(add(y_24400, y2_24401)) / 2.0) - h4_24403) + sag_24404)), x2_24399, Value((num(y2_24401) - h4_24403))}; invoke(t45898, NM(212), SITE(29186), t45899, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45904 = ({ const Value t45900 = K_24378; ({ const Value t45901[] = {({ const Value t45902 = K_24378; ({ const Value t45903[] = {G.BLACK11_2230, get(get(K_24378, NM(171), SITE(29187)), NM(48), SITE(29188)), Value(0.16)}; invoke(t45902, NM(234), SITE(29189), t45903, uint32_t(3)); }); }), Value(0.75)}; invoke(t45900, NM(233), SITE(29190), t45901, uint32_t(2)); }); }); set(c2_24379, NM(158), t45904, SITE(29191)); t45904; });
(void)({ const double t45905 = 0.8; set(c2_24379, NM(162), Value(t45905), SITE(29192)); t45905; });
(void)({ const Value t45906 = c2_24379; invoke(t45906, NM(163), SITE(29193), nullptr, uint32_t(0)); });
(void)({ const Value t45907 = c2_24379; invoke(t45907, NM(159), SITE(29194), nullptr, uint32_t(0)); });
{ double i_24405 = a2_24391;
for (; (i_24405 <= b_24392); (i_24405 = (i_24405 + 1.0))) {
{
double X_24406 = (i_24405 * G16_24390);
if (!truthy(f2779(X_24406, K_24378))) {
continue;
}
Value x_24407 = ({ const Value t45909[] = {Value(X_24406), Value(z_24388)}; call(PX_24384, undefined, t45909, uint32_t(2)); }); Value y_24408 = ({ const Value t45910[] = {({ const Value t45911 = world_24380; ({ const Value t45912[] = {Value(X_24406)}; invoke(t45911, NM(40), SITE(29195), t45912, uint32_t(1)); }); }), Value(z_24388)}; call(PY_24385, undefined, t45910, uint32_t(2)); });
(void)({ const Value t45913 = c2_24379; ({ const Value t45914[] = {Value((num(x_24407) - (0.16 * m3_24389))), Value((num(y_24408) - (8.0 * m3_24389))), Value((0.32 * m3_24389)), Value((8.0 * m3_24389))}; invoke(t45913, NM(214), SITE(29196), t45914, uint32_t(4)); }); });
(void)({ const Value t45915 = c2_24379; ({ const Value t45916[] = {Value((num(x_24407) - (0.8 * m3_24389))), Value((num(y_24408) - (7.2 * m3_24389))), Value((1.6 * m3_24389)), Value((0.16 * m3_24389))}; invoke(t45915, NM(214), SITE(29197), t45916, uint32_t(4)); }); });
(void)({ const Value t45917 = c2_24379; ({ const Value t45918[] = {add(x_24407, Value((0.2 * m3_24389))), Value((num(y_24408) - (6.6 * m3_24389))), Value((0.5 * m3_24389)), Value((0.8 * m3_24389))}; invoke(t45917, NM(214), SITE(29198), t45918, uint32_t(4)); }); });
(void)({ const Value t45919 = c2_24379; ({ const Value t45920[] = {add(x_24407, Value((0.3 * m3_24389))), Value((num(y_24408) - (5.4 * m3_24389)))}; invoke(t45919, NM(166), SITE(29199), t45920, uint32_t(2)); }); });
(void)({ const Value t45921 = c2_24379; ({ const Value t45922[] = {Value((num(x_24407) - (0.1 * m3_24389))), Value((num(y_24408) - (5.4 * m3_24389))), Value((0.42 * m3_24389)), Value(0.0), Value(G.TAU39_2227)}; invoke(t45921, NM(175), SITE(29200), t45922, uint32_t(5)); }); });
}
} }
(void)({ const Value t45929 = ({ const Value t45923 = K_24378; ({ const Value t45924[] = {({ const Value t45925 = K_24378; ({ const Value t45926[] = {({ const Value t45927 = get(K_24378, NM(171), SITE(29201)); ({ const Value t45928[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45927, NM(267), SITE(29202), t45928, uint32_t(1)); }); }), get(get(K_24378, NM(171), SITE(29203)), NM(78), SITE(29204)), Value(0.15)}; invoke(t45925, NM(234), SITE(29205), t45926, uint32_t(3)); }); })}; invoke(t45923, NM(233), SITE(29206), t45924, uint32_t(1)); }); }); set(c2_24379, NM(25), t45929, SITE(29207)); t45929; });
(void)({ const Value t45930 = c2_24379; invoke(t45930, NM(161), SITE(29208), nullptr, uint32_t(0)); });
(void)({ const Value t45933 = ({ const Value t45931 = K_24378; ({ const Value t45932[] = {get(K_24378, NM(48), SITE(29209)), Value(0.5)}; invoke(t45931, NM(233), SITE(29210), t45932, uint32_t(2)); }); }); set(c2_24379, NM(158), t45933, SITE(29211)); t45933; });
(void)({ const double t45934 = 0.8; set(c2_24379, NM(162), Value(t45934), SITE(29212)); t45934; });
(void)({ const Value t45935 = c2_24379; invoke(t45935, NM(163), SITE(29213), nullptr, uint32_t(0)); });
return undefined;
}
// r 76055
Value f2830(Value n3_24911, Value world_24885, Box* i_24905) { Globals& G = *now_; 
return ({ const Value t47010[] = {get(world_24885, NM(106), SITE(29786)), add(Value(2450.0), n3_24911), i_24905->v}; call(G.hash_224, undefined, t47010, uint32_t(3)); });
}
Value w2830(const Call& c) { (void)c; const Value world_24885 = c.fn->held_()[0]; Box* i_24905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2830(c[0], world_24885, i_24905)); }
// function 77296
Value w2841(const Call& c) { (void)c;   const Value world_24967 = c.fn->held_()[0]; const Value K_24954 = c.fn->held_()[1];  Value q2_24983 = c[0]; 
return Value((less(f2840(q2_24983, world_24967, K_24954), Value(6000.0), 0) ? 1.0 : 0.0));
}
// done2 81552
Value f2890(Box* l_25411, Value c2_25398, Value base10_25408, Value css12_25399, Value col_25409, Value K_25389, Value L3_25400, Value z_25391, Value foot_2_25410, double m3_25406) { Globals& G = *now_; 
if (less(lengthOf(l_25411->v, SITE(30336)), Value(1.0), 1)) {
{
(void)({ const Value t48063 = c2_25398; invoke(t48063, NM(159), SITE(30337), nullptr, uint32_t(0)); });
(void)({ const Value t48064 = c2_25398; ({ const Value t48065[] = {Value((num(element(element(l_25411->v, 0.0), 0.0)) - 2.0)), base10_25408}; invoke(t48064, NM(166), SITE(30338), t48065, uint32_t(2)); }); });
for (Walk t48066(l_25411->v); t48066.next();) { Value p_25413 = t48066.now();
(void)({ const Value t48067 = c2_25398; ({ const Value t48068[] = {element(p_25413, 0.0), element(p_25413, 1.0)}; invoke(t48067, NM(165), SITE(30339), t48068, uint32_t(2)); }); });
}
(void)({ const Value t48069 = c2_25398; ({ const Value t48070[] = {add(element(({ const Value t48071 = l_25411->v; ({ const Value t48072[] = {Value((-1.0))}; invoke(t48071, NM(53), SITE(30340), t48072, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_25408}; invoke(t48069, NM(165), SITE(30341), t48070, uint32_t(2)); }); });
(void)({ const Value t48073 = c2_25398; invoke(t48073, NM(164), SITE(30342), nullptr, uint32_t(0)); });
(void)({ const Value t48075 = ({ const Value t48074[] = {col_25409}; call(css12_25399, undefined, t48074, uint32_t(1)); }); set(c2_25398, NM(25), t48075, SITE(30343)); t48075; });
(void)({ const Value t48076 = c2_25398; invoke(t48076, NM(161), SITE(30344), nullptr, uint32_t(0)); });
(void)({ const Value t48082 = ({ const Value t48077[] = {({ const Value t48078 = K_25389; ({ const Value t48079[] = {get(K_25389, NM(48), SITE(30345)), get(L3_25400, NM(274), SITE(30346)), Value((num(({ const Value t48080 = K_25389; ({ const Value t48081[] = {z_25391}; invoke(t48080, NM(292), SITE(30347), t48081, uint32_t(1)); }); })) * 0.8))}; invoke(t48078, NM(234), SITE(30348), t48079, uint32_t(3)); }); }), Value(0.5)}; call(css12_25399, undefined, t48077, uint32_t(2)); }); set(c2_25398, NM(158), t48082, SITE(30349)); t48082; });
(void)({ const double t48083 = 0.8; set(c2_25398, NM(162), Value(t48083), SITE(30350)); t48083; });
(void)({ const Value t48084 = c2_25398; invoke(t48084, NM(163), SITE(30351), nullptr, uint32_t(0)); });
(void)({ const Value t48086 = ({ const Value t48085[] = {foot_2_25410, Value(0.8)}; call(css12_25399, undefined, t48085, uint32_t(2)); }); set(c2_25398, NM(25), t48086, SITE(30352)); t48086; });
(void)({ const Value t48087 = c2_25398; ({ const Value t48088[] = {element(element(l_25411->v, 0.0), 0.0), Value((num(base10_25408) - (0.9 * m3_25406))), Value(({ Value t48091 = element(({ const Value t48089 = l_25411->v; ({ const Value t48090[] = {Value((-1.0))}; invoke(t48089, NM(53), SITE(30353), t48090, uint32_t(1)); }); }), 0.0); (num(t48091) - num(element(element(l_25411->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_25406)))}; invoke(t48087, NM(44), SITE(30354), t48088, uint32_t(4)); }); });
(void)({ const Value t48095 = ({ const Value t48092[] = {({ const Value t48093 = K_25389; ({ const Value t48094[] = {get(L3_25400, NM(48), SITE(30355)), G.WHITE15_2465, Value((0.7 * num(get(L3_25400, NM(263), SITE(30356)))))}; invoke(t48093, NM(234), SITE(30357), t48094, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_25400, NM(263), SITE(30358))))))}; call(css12_25399, undefined, t48092, uint32_t(2)); }); set(c2_25398, NM(25), t48095, SITE(30359)); t48095; });
(void)({ const Value t48096 = c2_25398; ({ const Value t48097[] = {Value((num(element(element(l_25411->v, 0.0), 0.0)) - 2.0)), base10_25408, Value((({ Value t48100 = element(({ const Value t48098 = l_25411->v; ({ const Value t48099[] = {Value((-1.0))}; invoke(t48098, NM(53), SITE(30360), t48099, uint32_t(1)); }); }), 0.0); (num(t48100) - num(element(element(l_25411->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t48096, NM(44), SITE(30361), t48097, uint32_t(4)); }); });
}
}
(void)(l_25411->v = Value(array()));
return undefined;
}
// airboat 82712
Value f2914(Value K_25726, Value P14_25727, Value mat5_25728, Value seed2_25729, Value run9_25730, bool on13_25731) { Globals& G = *now_; 
const Value t48625 = K_25726; needObject(t48625); Value c2_25732 = get(t48625, NM(128), SITE(30726)); Value css12_25733 = get(t48625, NM(233), SITE(30727)); Value time_25734 = get(t48625, NM(123), SITE(30728));
(void)({ const Value t48626 = P14_25727; ({ const Value t48627[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t48628[] = {({ Value t48629 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t48629, Jmod(num(seed2_25729), 3.0)); })}; call(mat5_25728, undefined, t48628, uint32_t(1)); })}; invoke(t48626, NM(481), SITE(30729), t48627, uint32_t(2)); }); });
(void)({ const Value t48630 = P14_25727; ({ const Value t48631[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t48632[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_25728, undefined, t48632, uint32_t(1)); }), Value(1.2)}; invoke(t48630, NM(246), SITE(30730), t48631, uint32_t(3)); }); });
(void)({ const Value t48633 = P14_25727; ({ const Value t48634[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t48635[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_25728, undefined, t48635, uint32_t(1)); })}; invoke(t48633, NM(82), SITE(30731), t48634, uint32_t(5)); }); });
(void)({ const Value t48636 = c2_25732; invoke(t48636, NM(159), SITE(30732), nullptr, uint32_t(0)); });
(void)({ const Value t48637 = c2_25732; ({ const Value t48638[] = {({ const Value t48639 = P14_25727; ({ const Value t48640[] = {Value((-2.3))}; invoke(t48639, NM(83), SITE(30733), t48640, uint32_t(1)); }); }), ({ const Value t48641 = P14_25727; ({ const Value t48642[] = {Value(1.7)}; invoke(t48641, NM(241), SITE(30734), t48642, uint32_t(1)); }); }), Value((0.26 * num(get(P14_25727, NM(235), SITE(30735))))), Value((1.12 * num(get(P14_25727, NM(235), SITE(30736))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48637, NM(160), SITE(30737), t48638, uint32_t(7)); }); });
(void)({ const Value t48643 = get(P14_25727, NM(239), SITE(30738)); set(c2_25732, NM(158), t48643, SITE(30739)); t48643; });
(void)({ const Value t48649 = ({ const Value t48644[] = {({ const Value t48645 = K_25726; ({ const Value t48646[] = {({ const Value t48647 = get(K_25726, NM(171), SITE(30740)); ({ const Value t48648[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t48647, NM(267), SITE(30741), t48648, uint32_t(1)); }); }), get(get(K_25726, NM(171), SITE(30742)), NM(78), SITE(30743)), Value(0.1)}; invoke(t48645, NM(234), SITE(30744), t48646, uint32_t(3)); }); }), Value((on13_25731 ? 0.5 : 0.18))}; call(css12_25733, undefined, t48644, uint32_t(2)); }); set(c2_25732, NM(25), t48649, SITE(30745)); t48649; });
(void)({ const Value t48650 = c2_25732; invoke(t48650, NM(161), SITE(30746), nullptr, uint32_t(0)); });
(void)({ const Value t48651 = c2_25732; invoke(t48651, NM(163), SITE(30747), nullptr, uint32_t(0)); });
if (!on13_25731) {
(void)({ const Value t48652 = P14_25727; ({ const Value t48653[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t48654[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_25728, undefined, t48654, uint32_t(1)); }), Value(1.4)}; invoke(t48652, NM(246), SITE(30748), t48653, uint32_t(3)); }); });
}
(void)({ const Value t48655 = P14_25727; ({ const Value t48656[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t48657[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_25728, undefined, t48657, uint32_t(1)); })}; invoke(t48655, NM(245), SITE(30749), t48656, uint32_t(2)); }); });
if (on13_25731) {
{
(void)({ const Value t48658 = P14_25727; ({ const Value t48659[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t48660[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25728, undefined, t48660, uint32_t(1)); }), Value(false)}; invoke(t48658, NM(231), SITE(30750), t48659, uint32_t(5)); }); });
(void)({ const Value t48661 = P14_25727; ({ const Value t48662[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t48663[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_25728, undefined, t48663, uint32_t(1)); }), Value(false)}; invoke(t48661, NM(82), SITE(30751), t48662, uint32_t(6)); }); });
for (Walk t48664(listed({Value(0.55), Value(0.95)})); t48664.next();) { Value x_25735 = t48664.now();
{
(void)({ const Value t48665 = P14_25727; ({ const Value t48666[] = {x_25735, Value(1.85), Value(0.14), ({ const Value t48667[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25728, undefined, t48667, uint32_t(1)); }), Value(false)}; invoke(t48665, NM(231), SITE(30752), t48666, uint32_t(5)); }); });
(void)({ const Value t48668 = P14_25727; ({ const Value t48669[] = {Value((num(x_25735) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t48670[] = {({ Value t48671 = G.SHADE_2472; element(t48671, Jmod(num(add(seed2_25729, Value((less(x_25735, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_25728, undefined, t48670, uint32_t(1)); }), Value(false)}; invoke(t48668, NM(82), SITE(30753), t48669, uint32_t(6)); }); });
}
}
(void)({ const Value t48672 = P14_25727; ({ const Value t48673[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t48674[] = {({ const Value t48675 = K_25726; ({ const Value t48676[] = {get(get(K_25726, NM(171), SITE(30754)), NM(274), SITE(30755)), G.WHITE15_2465, Value((0.5 * num(get(get(K_25726, NM(171), SITE(30756)), NM(263), SITE(30757)))))}; invoke(t48675, NM(234), SITE(30758), t48676, uint32_t(3)); }); }), Value(0.5)}; call(css12_25733, undefined, t48674, uint32_t(2)); }), Value(false)}; invoke(t48672, NM(245), SITE(30759), t48673, uint32_t(3)); }); });
}
}
(void)({ run9_25730; undefined; });
(void)({ time_25734; undefined; });
return undefined;
}
// P14 87373
Value f3017(Value i_26610, Value lo_26524, Value q2_26495, Value hi_26525, Box* S37_26496) { 
return (less(i_26610, Value(0.0), 0) ? lo_26524 : (less(i_26610, get(q2_26495, NM(1585), SITE(31957)), 3) ? hi_26525 : element(get(S37_26496->v, NM(221), SITE(31956)), i_26610)));
}
// line8 89092
Value f3062(double h4_26956, double w_26957, Value col_26958, Value c2_26941, Value K_26936, double a2_26947, double z_26938, double G16_26950, double b_26948, Value Q2_26937, double H6_26939) { 
(void)({ const Value t51517 = c2_26941; invoke(t51517, NM(159), SITE(32427), nullptr, uint32_t(0)); });
(void)({ const Value t51518 = c2_26941; ({ const Value t51519[] = {({ const Value t51520 = K_26936; ({ const Value t51521[] = {Value(a2_26947), Value(z_26938)}; invoke(t51520, NM(296), SITE(32428), t51521, uint32_t(2)); }); }), f3061(a2_26947, h4_26956, K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51518, NM(166), SITE(32429), t51519, uint32_t(2)); }); });
{ double X_26959 = (std::ceil((a2_26947 / G16_26950)) * G16_26950);
for (; (X_26959 < b_26948); (void)(X_26959 = (X_26959 + G16_26950))) {
(void)({ const Value t51523 = c2_26941; ({ const Value t51524[] = {({ const Value t51525 = K_26936; ({ const Value t51526[] = {Value(X_26959), Value(z_26938)}; invoke(t51525, NM(296), SITE(32430), t51526, uint32_t(2)); }); }), f3061(X_26959, h4_26956, K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51523, NM(165), SITE(32431), t51524, uint32_t(2)); }); });
} }
(void)({ const Value t51527 = c2_26941; ({ const Value t51528[] = {({ const Value t51529 = K_26936; ({ const Value t51530[] = {Value(b_26948), Value(z_26938)}; invoke(t51529, NM(296), SITE(32432), t51530, uint32_t(2)); }); }), f3061(b_26948, h4_26956, K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51527, NM(165), SITE(32433), t51528, uint32_t(2)); }); });
(void)({ const Value t51531 = col_26958; set(c2_26941, NM(158), t51531, SITE(32434)); t51531; });
(void)({ const double t51532 = w_26957; set(c2_26941, NM(162), Value(t51532), SITE(32435)); t51532; });
(void)({ const Value t51533 = c2_26941; invoke(t51533, NM(163), SITE(32436), nullptr, uint32_t(0)); });
return undefined;
}
// seen2 89360
bool f3083(Value X_27122, Value z_27123, Value pad3_27124, Value K_27104, Value Q2_27105) { if (missing(pad3_27124)) pad3_27124 = Value(9.0); 
Value x_27125 = ({ const Value t51924 = K_27104; ({ const Value t51925[] = {X_27122, z_27123}; invoke(t51924, NM(296), SITE(32711), t51925, uint32_t(2)); }); });
return (((less(x_27125, Value(({ Value t51927 = get(get(K_27104, NM(82), SITE(32712)), NM(7), SITE(32713)); (num(t51927) - ({ double t51926 = (num(pad3_27124) * num(get(K_27104, NM(181), SITE(32714)))); (t51926 / num(add(z_27123, get(K_27104, NM(285), SITE(32715))))); })); })), 1) && less(x_27125, ({ Value t51929 = get(K_27104, NM(300), SITE(32716)); add(t51929, Value(({ double t51928 = (num(pad3_27124) * num(get(K_27104, NM(181), SITE(32717)))); (t51928 / num(add(z_27123, get(K_27104, NM(285), SITE(32718))))); }))); }), 0)) && less(X_27122, add(({ const Value t51930 = Q2_27105; ({ const Value t51931[] = {z_27123}; invoke(t51930, NM(95), SITE(32719), t51931, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_27122, Value((num(({ const Value t51932 = Q2_27105; ({ const Value t51933[] = {z_27123}; invoke(t51932, NM(96), SITE(32720), t51933, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3083(const Call& c) { (void)c; const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; return Value(f3083(c[0], c[1], c[2], K_27104, Q2_27105)); }
// cells3 89363
Value f3084(Value z_27126, Value G16_27127, Value f__27128, Value K_27104, Value Q2_27105) { Globals& G = *now_; 
const Value t51935 = listOf(({ const Value t51934[] = {K_27104, z_27126, G16_27127}; call(G.span3_2737, undefined, t51934, uint32_t(3)); })); Value x02_27129 = element(t51935, 0.0); Value x12_27130 = element(t51935, 1.0);
{ Box* i_27131 = box(Value(std::floor((num(x02_27129) / num(G16_27127)))));
for (bool t51936 = false;; t51936 = true) { if (t51936) { i_27131 = box(i_27131->v); (i_27131->v = Value((num(i_27131->v) + 1.0)));
 } if (!({ Value t51937 = i_27131->v; less(t51937, Value(std::ceil((num(x12_27130) / num(G16_27127)))), 2); })) break;
(void)({ const Value t51938[] = {i_27131->v, Value(function(w3085, "", 1, {Q2_27105, z_27126, Value(reinterpret_cast<uint64_t>(i_27131), 0)}, 2))}; call(f__27128, undefined, t51938, uint32_t(2)); });
} }
return undefined;
}
Value w3084(const Call& c) { (void)c; const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; return Value(f3084(c[0], c[1], c[2], K_27104, Q2_27105)); }
// front6 90380
bool f3199(Value p_27816, Value K_27787, double Zc_27798, Value G16_27797) { 
return (({ double t53791 = ({ double t53788 = ({ Value t53786 = element(p_27816, 3.0); (num(t53786) * ({ Value t53785 = get(K_27787, NM(77), SITE(33785)); (num(t53785) - num(element(p_27816, 0.0))); })); }); (t53788 + ({ Value t53787 = element(p_27816, 4.0); (num(t53787) * (Zc_27798 - num(element(p_27816, 1.0)))); })); }); (t53791 + ({ Value t53790 = element(p_27816, 5.0); (num(t53790) * ({ double t53789 = (num(get(K_27787, NM(613), SITE(33786))) - num(G16_27797)); (t53789 - num(element(p_27816, 2.0))); })); })); }) > 0.0);
}
// function 90409
Value w3205(const Call& c) { (void)c;   const Value q2_27843 = c.fn->held_()[0];  Value v_27854 = c[0]; Value i2_27855 = c[1]; 
return Value((num(add(v_27854, element(q2_27843, i2_27855))) / 2.0));
}
// at14 90489
double f3214(double n3_27912, Box* i_27903, Value Q2_27898) { 
return Jmod(({ double t53893 = f3213(num(i_27903->v), n3_27912, Q2_27898); (t53893 + (({ double t53892 = f3213(num(i_27903->v), n3_27912, Q2_27898); (t53892 == f3213((num(i_27903->v) - 1.0), n3_27912, Q2_27898)); }) ? 1.0 : 0.0)); }), n3_27912);
}
// comet 90714
Value f3249(Value c2_28060, double w_28061) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_28062 = ({ const Value t54152 = G.tails_2794; ({ const Value t54153[] = {TX(1597)}; invoke(t54152, NM(176), SITE(34061), t54153, uint32_t(1)); }); });
if (!truthy(el2_28062)) {
{
(void)(el2_28062 = ({ const Value t54154 = global(NM(5), SITE(34062)); ({ const Value t54155[] = {TX(18)}; invoke(t54154, NM(39), SITE(34063), t54155, uint32_t(1)); }); }));
(void)({ const double t54156 = 300.0; set(el2_28062, NM(27), Value(t54156), SITE(34064)); t54156; });
(void)({ const double t54157 = 110.0; set(el2_28062, NM(40), Value(t54157), SITE(34065)); t54157; });
Value g_28064 = ({ const Value t54158 = el2_28062; ({ const Value t54159[] = {TX(19)}; invoke(t54158, NM(41), SITE(34066), t54159, uint32_t(1)); }); });
Value im_28065 = ({ Value t54161; t54161 = ({ const Value t54162 = g_28064; if (t54162.none()) goto L54160; const Value t54163 = get(t54162, NM(628), SITE(34067)); if (t54163.none()) goto L54160; ({ const Value t54164[] = {Value(300.0), Value(110.0)}; call(t54163, t54162, t54164, uint32_t(2)); }); }); L54160: t54161; });
if (!truthy(({ Value t54166; t54166 = ({ const Value t54167 = im_28065; if (t54167.none()) goto L54165; get(t54167, NM(629), SITE(34068)); }); L54165: t54166; }))) {
return undefined;
}
{ double j_28066 = 0.0;
for (; (j_28066 < 110.0); (j_28066 = (j_28066 + 1.0))) {
{ double i_28067 = 0.0;
for (; (i_28067 < 300.0); (i_28067 = (i_28067 + 1.0))) {
{
double u_28068 = ((i_28067 - 14.0) / 286.0); double v_28069 = (j_28066 - 55.0); double o_28070 = (({ double t54170 = (j_28066 * 300.0); (t54170 + i_28067); }) * 4.0);
Box* R3_28071 = box(Value(0.0)); Box* G16_28072 = box(Value(0.0)); Box* B12_28073 = box(Value(0.0));

if ((u_28068 > 0.0)) {
{
(void)f3250(((-6.0) * u_28068), (1.3 + (8.0 * u_28068)), (0.75 * Jpow((1.0 - u_28068), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_28069, u_28068, R3_28071, G16_28072, B12_28073);
(void)f3250(((9.0 * u_28068) + ((24.0 * u_28068) * u_28068)), (1.8 + (21.0 * u_28068)), (0.62 * Jpow((1.0 - u_28068), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_28069, u_28068, R3_28071, G16_28072, B12_28073);
}
}
double r_28075 = Jhypot((i_28067 - 14.0), v_28069);
double h5_28076 = ((1.25 * std::exp((-Jpow((r_28075 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_28075) / 7.0))) * Jmax(0.0, (1.0 - (r_28075 / 14.0)))));
(void)(R3_28071->v = add(R3_28071->v, Value((236.0 * h5_28076))));
(void)(G16_28072->v = add(G16_28072->v, Value((248.0 * h5_28076))));
(void)(B12_28073->v = add(B12_28073->v, Value((255.0 * h5_28076))));
double a2_28077 = Jmin(1.0, (({ Value t54171 = R3_28071->v; Value t54172 = G16_28072->v; Jmax(Jmax(num(t54171), num(t54172)), num(B12_28073->v)); }) / 255.0));
(void)({ Value t54174 = get(im_28065, NM(629), SITE(34069)); ({ const double t54173 = (truthy(a2_28077) ? (num(R3_28071->v) / a2_28077) : 0.0); put(t54174, Value(o_28070), Value(t54173)); t54173; }); });
(void)({ Value t54176 = get(im_28065, NM(629), SITE(34070)); ({ const double t54175 = (truthy(a2_28077) ? (num(G16_28072->v) / a2_28077) : 0.0); put(t54176, Value((o_28070 + 1.0)), Value(t54175)); t54175; }); });
(void)({ Value t54178 = get(im_28065, NM(629), SITE(34071)); ({ const double t54177 = (truthy(a2_28077) ? (num(B12_28073->v) / a2_28077) : 0.0); put(t54178, Value((o_28070 + 2.0)), Value(t54177)); t54177; }); });
(void)({ const double t54179 = (255.0 * a2_28077); put(get(im_28065, NM(629), SITE(34072)), Value((o_28070 + 3.0)), Value(t54179)); t54179; });
}
} }
} }
(void)({ const Value t54180 = g_28064; ({ const Value t54181[] = {im_28065, Value(0.0), Value(0.0)}; invoke(t54180, NM(630), SITE(34073), t54181, uint32_t(3)); }); });
(void)({ const Value t54182 = G.tails_2794; ({ const Value t54183[] = {TX(1597), el2_28062}; invoke(t54182, NM(179), SITE(34074), t54183, uint32_t(2)); }); });
}
}
(void)({ const bool t54184 = true; set(c2_28060, NM(1155), Value(t54184), SITE(34075)); t54184; });
double h4_28063 = (w_28061 * 0.5);
(void)({ const Value t54185 = c2_28060; ({ const Value t54186[] = {el2_28062, Value((((-w_28061) * 14.0) / 300.0)), Value((((-h4_28063) * 55.0) / 110.0)), Value(w_28061), Value(((h4_28063 * 0.74) / 0.74))}; invoke(t54185, NM(46), SITE(34076), t54186, uint32_t(5)); }); });
return undefined;
}
// fb2 90773
double f3252(double k_28092, double x_28093, double y_28094, Value sd_28085) { Globals& G = *now_; 
double v_28095 = 0.0; double a2_28096 = 0.55;
{ double o_28097 = 0.0;
for (; (o_28097 < 4.0); (o_28097 = (o_28097 + 1.0))) {
{
double q3_28098 = Jpow(2.0, o_28097); double u_28099 = ((std::cos(x_28093) * 2.1) * q3_28098); double z_28100 = ((std::sin(x_28093) * 2.1) * q3_28098);
(void)(v_28095 = ({ double t54237 = v_28095; (t54237 + (({ double t54236 = a2_28096; (t54236 * num(({ Value t54235 = ({ const Value t54233[] = {sd_28085, Value((k_28092 + o_28097)), Value(((u_28099 * 1.7) + ((y_28094 * 2.3) * q3_28098)))}; call(G.noise_225, undefined, t54233, uint32_t(3)); }); add(t54235, ({ const Value t54234[] = {sd_28085, Value(((k_28092 + o_28097) + 9.0)), Value((((z_28100 * 1.9) - ((y_28094 * 1.7) * q3_28098)) + 40.0))}; call(G.noise_225, undefined, t54234, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_28096 = (a2_28096 * 0.5));
}
} }
return v_28095;
}
// at14 90912
Value f3258(Value az_28204, double h4_28205, Value turn5_28165, Value v0_28198) { 
return ({ const Value t54426[] = {add(v0_28198, az_28204), Value(h4_28205)}; call(turn5_28165, undefined, t54426, uint32_t(2)); });
}
// extra 92126
Value f3306(Value K_28593, Value o_28594, Value z_28595, Value H6_28596) { Globals& G = *now_; 
const Value t55261 = K_28593; needObject(t55261); Value c2_28597 = get(t55261, NM(128), SITE(34684)); Value L3_28598 = get(t55261, NM(171), SITE(34685)); Value time_28599 = get(t55261, NM(123), SITE(34686)); double m3_28600 = ({ Value t55262 = get(K_28593, NM(181), SITE(34687)); (num(t55262) / num(add(z_28595, get(K_28593, NM(285), SITE(34688))))); });
if ((m3_28600 < 5.0)) {
return undefined;
}
if (equal(get(o_28594, NM(135), SITE(34689)), TX(2193))) {
{
Value x_28602 = ({ const Value t55263 = K_28593; ({ const Value t55264[] = {get(o_28594, NM(77), SITE(34690)), z_28595}; invoke(t55263, NM(296), SITE(34691), t55264, uint32_t(2)); }); }); Value y_28603 = ({ const Value t55265 = K_28593; ({ const Value t55266[] = {({ const Value t55267[] = {get(o_28594, NM(77), SITE(34692))}; call(H6_28596, undefined, t55267, uint32_t(1)); }), z_28595}; invoke(t55265, NM(297), SITE(34693), t55266, uint32_t(2)); }); }); double a2_28604 = (0.55 + (0.25 * std::sin(num(({ double t55269 = (num(time_28599) * 1.3); add(Value(t55269), ({ const Value t55268 = get(o_28594, NM(49), SITE(34694)); truthy(t55268) ? t55268 : Value(0.0); })); })))));
(void)({ const Value t55270 = c2_28597; invoke(t55270, NM(31), SITE(34695), nullptr, uint32_t(0)); });
(void)({ const Value t55271 = c2_28597; ({ const Value t55272[] = {x_28602, y_28603}; invoke(t55271, NM(180), SITE(34696), t55272, uint32_t(2)); }); });
(void)({ const Value t55273 = c2_28597; ({ const Value t55274[] = {Value(1.0), Value(0.16)}; invoke(t55273, NM(155), SITE(34697), t55274, uint32_t(2)); }); });
(void)({ const Value t55275[] = {K_28593, Value(0.0), Value(0.0), Value((3.4 * m3_28600)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_28598, NM(203), SITE(34698))))) * a2_28604) + 0.12))}; call(G.glow2_2239, undefined, t55275, uint32_t(6)); });
(void)({ const Value t55276 = c2_28597; invoke(t55276, NM(38), SITE(34699), nullptr, uint32_t(0)); });
(void)f2393(K_28593, o_28594, z_28595, H6_28596, 0.0, Value(function(w3307, "", 1, {K_28593, Value(a2_28604), Value(m3_28600)}, 2)));
return undefined;
}
}
Value seats2_28601 = ({ Value t55277 = made(SHAPE(513), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t55277, get(o_28594, NM(135), SITE(34700))); });
if ((equal(get(o_28594, NM(135), SITE(34701)), TX(2194)) && less(get(L3_28598, NM(203), SITE(34702)), Value(0.05), 1))) {
(void)f2393(K_28593, o_28594, z_28595, H6_28596, 0.0, Value(function(w3308, "", 1, {K_28593, L3_28598}, 2)));
}
if (truthy(seats2_28601)) {
(void)f2393(K_28593, o_28594, z_28595, H6_28596, 0.0, Value(function(w3309, "", 2, {L3_28598, K_28593, o_28594, seats2_28601}, 2)));
}
if ((equal(get(o_28594, NM(135), SITE(34703)), TX(208)) || equal(get(o_28594, NM(135), SITE(34704)), TX(2195)))) {
{
Value x_28619 = ({ const Value t55278 = K_28593; ({ const Value t55279[] = {get(o_28594, NM(77), SITE(34705)), z_28595}; invoke(t55278, NM(296), SITE(34706), t55279, uint32_t(2)); }); }); Value y_28620 = ({ const Value t55280 = K_28593; ({ const Value t55281[] = {({ Value t55283 = ({ const Value t55282[] = {get(o_28594, NM(77), SITE(34707))}; call(H6_28596, undefined, t55282, uint32_t(1)); }); add(t55283, Value((equal(get(o_28594, NM(135), SITE(34708)), TX(208)) ? 3.5 : 2.3))); }), z_28595}; invoke(t55280, NM(297), SITE(34709), t55281, uint32_t(2)); }); });
if ((Jmod((num(time_28599) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t55284[] = {K_28593, add(x_28619, Value((({ Value t55285 = get(o_28594, NM(114), SITE(34710)); (num(t55285) * (equal(get(o_28594, NM(135), SITE(34711)), TX(208)) ? 2.4 : 1.0)); }) * m3_28600))), y_28620, Value((2.6 * m3_28600)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_28598, NM(203), SITE(34712))))))}; call(G.glow2_2239, undefined, t55284, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_220; undefined; });
return undefined;
}
// function 92700
Value w3322(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28706 = c.fn->held_()[0];  Value v_28718 = c[0]; 
return ({ const Value t55639 = K_28706; ({ const Value t55640[] = {({ const Value t55641 = K_28706; ({ const Value t55642[] = {({ const Value t55643[] = {v_28718}; call(G.hx6_2904, undefined, t55643, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t55641, NM(234), SITE(34918), t55642, uint32_t(3)); }); })}; invoke(t55639, NM(233), SITE(34919), t55640, uint32_t(1)); }); });
}
// wood4 94651
Value f3399(double e_29355, Value W_2_29332, Value world_29322) { 
Value v_29356 = ({ const Value t56978 = W_2_29332; ({ const Value t56979[] = {Value(e_29355)}; invoke(t56978, NM(176), SITE(35755), t56979, uint32_t(1)); }); });
if (({ Value t56980 = v_29356; equal(t56980, ({ 0.0; undefined; })); })) {
(void)({ const Value t56981 = W_2_29332; ({ const Value t56982[] = {Value(e_29355), (v_29356 = ({ const Value t56983 = world_29322; ({ const Value t56984[] = {Value((e_29355 * 160.0)), Value(function(w3400, "", 1, {}, 2))}; invoke(t56983, NM(302), SITE(35756), t56984, uint32_t(2)); }); }))}; invoke(t56981, NM(179), SITE(35757), t56982, uint32_t(2)); }); });
}
return v_29356;
}
// function 95332
Value w3459(const Call& c) { (void)c;   const Value a2_29776 = c.fn->held_()[0]; const Value w_29777 = c.fn->held_()[1]; const double top2_29788 = num(c.fn->held_()[2]);  Value v_29829 = c[0]; 
return listed({listed({add(a2_29776, Value((num(w_29777) * num(v_29829)))), Value(top2_29788)}), listed({add(a2_29776, Value((num(w_29777) * num(v_29829)))), Value((top2_29788 + 1.3))})});
}
// function 96138
Value w3551(const Call& c) { (void)c;   const double x_30374 = num(c.fn->held_()[0]); const double w_30375 = num(c.fn->held_()[1]); const double y_30383 = num(c.fn->held_()[2]);  Value __30388 = c[0]; Value e_30389 = c[1]; 
return listed({listed({Value(((x_30374 - (w_30375 * 0.43)) + ((num(e_30389) * w_30375) * 0.172))), Value(y_30383)}), listed({Value(((x_30374 - (w_30375 * 0.43)) + ((num(e_30389) * w_30375) * 0.172))), Value((y_30383 + (w_30375 * 0.13)))})});
}
// stream4 102377
Value f3782(Value sc_32368, Value L3_32369, Value out10_32370, Value col_32371, Value bank7_32372) { Globals& G = *now_; 
Value w_32373 = get(sc_32368, NM(4), SITE(38938));
for (Walk t63484(({ const Value t63485 = w_32373; ({ const Value t63486[] = {Value((num(get(out10_32370, NM(77), SITE(38939))) - 700.0)), add(({ Value t63487 = get(out10_32370, NM(77), SITE(38940)); add(t63487, get(out10_32370, NM(58), SITE(38941))); }), Value(700.0)), TX(56)}; invoke(t63485, NM(74), SITE(38942), t63486, uint32_t(3)); }); })); t63484.next();) { Value b_32374 = t63484.now();
{
if (truthy(({ const Value t63489 = ({ const bool t63488 = less(get(b_32374, NM(451), SITE(38943)), Value(15.0), 0); t63488 ? Value(t63488) : get(b_32374, NM(371), SITE(38944)); }); truthy(t63489) ? t63489 : get(get(w_32373, NM(78), SITE(38945)), NM(848), SITE(38946)); }))) {
continue;
}
bool dry6_32375 = (equal(get(get(w_32373, NM(78), SITE(38947)), NM(49), SITE(38948)), TX(53)) || equal(get(get(w_32373, NM(78), SITE(38949)), NM(49), SITE(38950)), TX(34))); Value bed3_32376 = (dry6_32375 ? ({ const Value t63492 = ({ const Value t63490[] = {Value((num(({ Value t63491 = get(b_32374, NM(77), SITE(38951)); add(t63491, get(b_32374, NM(75), SITE(38952))); })) / 2.0))}; call(bank7_32372, undefined, t63490, uint32_t(1)); }); ({ const Value t63493[] = {Value(function(w3783, "", 2, {}, 2))}; invoke(t63492, NM(16), SITE(38953), t63493, uint32_t(1)); }); }) : col_32371); double c0_32377 = (num(({ Value t63494 = get(b_32374, NM(77), SITE(38954)); add(t63494, get(b_32374, NM(75), SITE(38955))); })) / 2.0); double turn5_32378 = (less(({ const Value t63495[] = {Value(double(i32(num(get(b_32374, NM(77), SITE(38956)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t63495, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_32382 = listed({Value(38.0)});
while (less(element(Z6_32382, (num(lengthOf(Z6_32382, SITE(38957))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t63496 = Z6_32382; ({ const Value t63497[] = {Value((num(element(Z6_32382, (num(lengthOf(Z6_32382, SITE(38958))) - 1.0))) * 1.09))}; invoke(t63496, NM(2), SITE(38959), t63497, uint32_t(1)); }); });
}
for (Walk t63498(listed({Value((-1.0)), Value(1.0)})); t63498.next();) { Value side7_32395 = t63498.now();
{
Value last4_32396 = null;
{ Box* i_32397 = box(Value(0.0));
for (bool t63499 = false;; t63499 = true) { if (t63499) { i_32397 = box(i_32397->v); (i_32397->v = Value((num(i_32397->v) + 1.0)));
 } if (!({ Value t63500 = i_32397->v; less(t63500, lengthOf(Z6_32382, SITE(38960)), 0); })) break;
{
Value z_32398 = element(Z6_32382, i_32397->v); Value X_32399 = f3785(z_32398, side7_32395, c0_32377, sc_32368, b_32374, turn5_32378);
if (({ Value t63503 = ({ const Value t63501 = get(sc_32368, NM(78), SITE(38961)); ({ const Value t63502[] = {X_32399, z_32398, side7_32395}; invoke(t63501, NM(306), SITE(38962), t63502, uint32_t(3)); }); }); less(t63503, Value((num(get(b_32374, NM(451), SITE(38963))) * 0.45)), 0); })) {
break;
}
if (({ double t63505 = std::fabs(({ double t63504 = (num(X_32399) - num(get(out10_32370, NM(77), SITE(38964)))); (t63504 - (num(get(out10_32370, NM(58), SITE(38965))) / 2.0)); })); (t63505 > ((num(get(out10_32370, NM(58), SITE(38966))) / 2.0) + 60.0)); })) {
{
(void)(last4_32396 = null);
continue;
}
}
Value q2_32400 = ({ const Value t63506 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t63507[] = {Value(function(w3787, "", 1, {X_32399, z_32398, side7_32395, sc_32368, out10_32370}, 2))}; invoke(t63506, NM(16), SITE(38967), t63507, uint32_t(1)); }); }); Value n3_32401 = (({ Value t63510 = add(i_32397->v, Value(1.0)); less(t63510, lengthOf(Z6_32382, SITE(38969)), 0); }) ? ({ const Value t63508 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t63509[] = {Value(function(w3788, "", 1, {z_32398, Z6_32382, Value(reinterpret_cast<uint64_t>(i_32397), 0), side7_32395, Value(c0_32377), sc_32368, b_32374, Value(turn5_32378), out10_32370}, 2))}; invoke(t63508, NM(16), SITE(38968), t63509, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t63511 = sc_32368; ({ const Value t63512[] = {X_32399, z_32398, get(element(q2_32400, 1.0), NM(182), SITE(38970))}; invoke(t63511, NM(1471), SITE(38971), t63512, uint32_t(3)); }); }), null)) {
{
(void)(last4_32396 = null);
continue;
}
}
double y_32402 = (({ Value t63523 = ({ const Value t63513 = global(NM(14), SITE(38972)); ({ Arr* t63514 = array(2); spread(t63514, ({ const Value t63515 = q2_32400; ({ const Value t63516[] = {Value(function(w3789, "", 1, {}, 2))}; invoke(t63515, NM(16), SITE(38973), t63516, uint32_t(1)); }); })); spread(t63514, ({ const Value t63517 = n3_32401; ({ const Value t63518[] = {Value(function(w3790, "", 1, {}, 2))}; invoke(t63517, NM(16), SITE(38974), t63518, uint32_t(1)); }); })); const Value t63514r = invoke(t63513, NM(288), SITE(38975), t63514->a, uint32_t(t63514->n)); keep(t63514); t63514r; }); }); Jmin(num(t63523), num(add(({ const Value t63519 = global(NM(14), SITE(38976)); ({ Arr* t63520 = array(1); spread(t63520, ({ const Value t63521 = q2_32400; ({ const Value t63522[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63521, NM(16), SITE(38977), t63522, uint32_t(1)); }); })); const Value t63520r = invoke(t63519, NM(287), SITE(38978), t63520->a, uint32_t(t63520->n)); keep(t63520); t63520r; }); }), Value(3.0)))); }) + 0.2); Value now4_32404 = made(SHAPE(577), {X_32399, Value(y_32402), f3792(element(q2_32400, 1.0), y_32402, out10_32370), f3792(element(q2_32400, 2.0), y_32402, out10_32370), ({ Value t63524 = element(q2_32400, 0.0); f3792(t63524, (num(get(element(q2_32400, 0.0), NM(182), SITE(38979))) - 0.6), out10_32370); }), ({ Value t63525 = element(q2_32400, 3.0); f3792(t63525, (num(get(element(q2_32400, 3.0), NM(182), SITE(38980))) - 0.6), out10_32370); })});
if (truthy(({ const Value t63528 = ({ const Value t63526 = last4_32396; !truthy(t63526) ? t63526 : Value(less(X_32399, get(out10_32370, NM(77), SITE(38981)), 3)); }); !truthy(t63528) ? t63528 : Value(less(X_32399, ({ Value t63527 = get(out10_32370, NM(77), SITE(38982)); add(t63527, get(out10_32370, NM(58), SITE(38983))); }), 0)); }))) {
{

(void)({ const Value t63529 = L3_32369; ({ const Value t63530[] = {get(last4_32396, NM(183), SITE(38984)), get(last4_32396, NM(126), SITE(38985)), get(now4_32404, NM(126), SITE(38986)), get(now4_32404, NM(183), SITE(38987)), bed3_32376, Value((dry6_32375 ? 0.0 : 1.0)), f3793(0.0, X_32399, z_32398), f3793(8.0, X_32399, z_32398), listed({Value((Jmod(num(X_32399), 4000.0) + 8.0)), add(z_32398, Value(9.0))}), listed({Value(Jmod(num(X_32399), 4000.0)), add(z_32398, Value(9.0))})}; invoke(t63529, NM(1625), SITE(38988), t63530, uint32_t(10)); }); });
Value g_32413 = ({ const Value t63531[] = {X_32399}; call(bank7_32372, undefined, t63531, uint32_t(1)); });
(void)({ const Value t63532 = L3_32369; ({ const Value t63533[] = {get(last4_32396, NM(1094), SITE(38989)), get(last4_32396, NM(183), SITE(38990)), get(now4_32404, NM(183), SITE(38991)), get(now4_32404, NM(1094), SITE(38992)), ({ const Value t63534[] = {g_32413, Value(0.92)}; call(G.dim5_3278, undefined, t63534, uint32_t(2)); }), Value(0.0), f3793(0.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(0.0, X_32399, z_32398)}; invoke(t63532, NM(1625), SITE(38993), t63533, uint32_t(10)); }); });
(void)({ const Value t63535 = L3_32369; ({ const Value t63536[] = {get(last4_32396, NM(126), SITE(38994)), get(last4_32396, NM(1682), SITE(38995)), get(now4_32404, NM(1682), SITE(38996)), get(now4_32404, NM(126), SITE(38997)), g_32413, Value(0.0), f3793(0.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(0.0, X_32399, z_32398)}; invoke(t63535, NM(1625), SITE(38998), t63536, uint32_t(10)); }); });
}
}
(void)(last4_32396 = now4_32404);
}
} }
}
}
}
}
return undefined;
}
// topAt2 107062
Value f3924(double x_33415, Value l_33389) { Globals& G = *now_; 
Value y_33416 = Value(0.0); Value s2_33417 = null;
for (Walk t65347(l_33389); t65347.next();) { Value q2_33418 = t65347.now();
{
if (((x_33415 < (num(get(q2_33418, NM(222), SITE(39989))) - 0.05)) || less(Value(x_33415), add(get(q2_33418, NM(223), SITE(39990)), Value(0.05)), 1))) {
continue;
}
Value a2_33419 = ({ const Value t65348[] = {get(q2_33418, NM(221), SITE(39991)), Value(0.0)}; call(G.span5_3403, undefined, t65348, uint32_t(2)); }); Value t_33420 = (truthy(({ const Value t65350 = ({ const Value t65349 = get(q2_33418, NM(249), SITE(39995)); !truthy(t65349) ? t65349 : Value(less(Value(x_33415), get(get(q2_33418, NM(249), SITE(39996)), NM(222), SITE(39997)), 1)); }); !truthy(t65350) ? t65350 : Value(less(Value(x_33415), get(get(q2_33418, NM(249), SITE(39998)), NM(223), SITE(39999)), 0)); })) ? get(get(q2_33418, NM(249), SITE(39992)), NM(225), SITE(39993)) : get(q2_33418, NM(225), SITE(39994)));
(void)({ a2_33419; undefined; });
if (less(t_33420, y_33416, 1)) {
{
(void)(y_33416 = t_33420);
(void)(s2_33417 = q2_33418);
}
}
}
}
return listed({y_33416, s2_33417});
}
// function 107540
Value w3966(const Call& c) { (void)c;     Value a2_33626 = c[0]; Value b_33627 = c[1]; 
return Value((num(a2_33626) - num(b_33627)));
}
// loose 107897
Value f4050(Value c2_34041, Value card3_34042, Value f3_34043, Value sheet10_34044, Value hint3_34045) { Globals& G = *now_; if (missing(hint3_34045)) hint3_34045 = Value(object()); 
if (truthy(get(hint3_34045, NM(276), SITE(40990)))) {
return Value(array());
}
double W8_34046 = ({ Value t66377 = get(card3_34042, NM(223), SITE(40991)); (num(t66377) - num(get(card3_34042, NM(222), SITE(40992)))); }); double H6_34047 = ({ Value t66378 = get(card3_34042, NM(225), SITE(40993)); (num(t66378) - num(get(card3_34042, NM(224), SITE(40994)))); }); double k_34048 = Jmin(Jmin((420.0 / W8_34046), (320.0 / H6_34047)), 12.0); double w_34049 = std::ceil((W8_34046 * k_34048)); double h4_34050 = std::ceil((H6_34047 * k_34048)); Value g_34051 = ({ const Value t66379[] = {Value(w_34049), Value(h4_34050)}; call(sheet10_34044, undefined, t66379, uint32_t(2)); });
(void)({ const Value t66380 = g_34051; ({ const Value t66381[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66380, NM(1039), SITE(40995), t66381, uint32_t(6)); }); });
(void)({ const Value t66382 = TX(2418); set(g_34051, NM(220), t66382, SITE(40996)); t66382; });
(void)({ const Value t66383 = g_34051; ({ const Value t66384[] = {get(c2_34041, NM(1497), SITE(40997)), Value(0.0), Value(0.0), Value(w_34049), Value(h4_34050)}; invoke(t66383, NM(46), SITE(40998), t66384, uint32_t(5)); }); });
(void)({ const Value t66385 = TX(2419); set(g_34051, NM(220), t66385, SITE(40999)); t66385; });
(void)({ const double t66387 = Jmax(Jmax(4.5, (0.55 * k_34048)), ((3.0 / num(({ const Value t66386 = get(card3_34042, NM(1504), SITE(41000)); truthy(t66386) ? t66386 : Value(9.0); }))) * k_34048)); set(g_34051, NM(162), Value(t66387), SITE(41001)); t66387; });
(void)({ const Value t66388 = TX(82); set(g_34051, NM(156), t66388, SITE(41002)); t66388; });
(void)({ const Value t66390 = ({ const Value t66389 = TX(14); set(g_34051, NM(158), t66389, SITE(41003)); t66389; }); set(g_34051, NM(25), t66390, SITE(41004)); t66390; });
Value line8_34052 = get(g_34051, NM(162), SITE(41005));
for (Walk t66391(get(f3_34043, NM(183), SITE(41006))); t66391.next();) { Value s2_34064 = t66391.now();
for (Walk t66392(listed({listed({get(s2_34064, NM(221), SITE(41007)), get(s2_34064, NM(15), SITE(41008))}), listed({({ Value t66395; t66395 = ({ const Value t66396 = get(s2_34064, NM(249), SITE(41009)); if (t66396.none()) goto L66394; get(t66396, NM(221), SITE(41010)); }); L66394: t66395; }), ({ Value t66398; t66398 = ({ const Value t66399 = get(s2_34064, NM(249), SITE(41011)); if (t66399.none()) goto L66397; get(t66399, NM(15), SITE(41012)); }); L66397: t66398; })}), listed({({ Value t66401; t66401 = ({ const Value t66402 = get(s2_34064, NM(1169), SITE(41013)); if (t66402.none()) goto L66400; get(t66402, NM(221), SITE(41014)); }); L66400: t66401; }), ({ Value t66404; t66404 = ({ const Value t66405 = get(s2_34064, NM(1169), SITE(41015)); if (t66405.none()) goto L66403; get(t66405, NM(15), SITE(41016)); }); L66403: t66404; })})})); t66392.next();) { const Value t66393 = listOf(t66392.now()); Value p_34065 = element(t66393, 0.0); Value r_34066 = element(t66393, 1.0);
if (truthy(p_34065)) {
{
(void)({ const Value t66406 = (truthy(r_34066) ? Value(Jmax(num(line8_34052), ((0.06 * num(get(s2_34064, NM(4), SITE(41017)))) * k_34048))) : line8_34052); set(g_34051, NM(162), t66406, SITE(41018)); t66406; });
(void)({ const Value t66407 = g_34051; invoke(t66407, NM(159), SITE(41019), nullptr, uint32_t(0)); });
(void)({ const Value t66408 = p_34065; ({ const Value t66409[] = {Value(function(w4051, "", 2, {g_34051, card3_34042, Value(k_34048)}, 2))}; invoke(t66408, NM(21), SITE(41020), t66409, uint32_t(1)); }); });
(void)({ const Value t66410 = g_34051; invoke(t66410, NM(164), SITE(41021), nullptr, uint32_t(0)); });
(void)({ const Value t66411 = g_34051; invoke(t66411, NM(161), SITE(41022), nullptr, uint32_t(0)); });
(void)({ const Value t66412 = g_34051; invoke(t66412, NM(163), SITE(41023), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66413 = TX(97); set(g_34051, NM(220), t66413, SITE(41024)); t66413; });
Value d_34053 = get(({ const Value t66414 = g_34051; ({ const Value t66415[] = {Value(0.0), Value(0.0), Value(w_34049), Value(h4_34050)}; invoke(t66414, NM(1040), SITE(41025), t66415, uint32_t(4)); }); }), NM(629), SITE(41026)); double q2_34054 = 4.0; double nx_34055 = std::ceil((w_34049 / q2_34054)); double ny_34056 = std::ceil((h4_34050 / q2_34054)); Value on13_34057 = ({ const Value t66416[] = {Value((nx_34055 * ny_34056))}; construct(global(NM(1137), SITE(41027)), t66416, uint32_t(1)); });
{ double y_34070 = 0.0;
for (; (y_34070 < h4_34050); (y_34070 = (y_34070 + 1.0))) {
{ double x_34071 = 0.0;
for (; (x_34071 < w_34049); (x_34071 = (x_34071 + 1.0))) {
if (less(element(d_34053, ((({ double t66419 = (y_34070 * w_34049); (t66419 + x_34071); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t66421 = 1.0; put(on13_34057, Value(({ double t66420 = (double(i32((y_34070 / q2_34054)) | i32(0.0)) * nx_34055); (t66420 + double(i32((x_34071 / q2_34054)) | i32(0.0))); })), Value(t66421)); t66421; });
}
} }
} }
Value tr_34058 = ({ const Value t66422[] = {Value((nx_34055 * ny_34056))}; construct(global(NM(1137), SITE(41028)), t66422, uint32_t(1)); }); Value woods4_34059 = ({ const Value t66426 = ({ Value t66424; t66424 = ({ const Value t66425 = get(card3_34042, NM(1726), SITE(41029)); if (t66425.none()) goto L66423; get(t66425, NM(219), SITE(41030)); }); L66423: t66424; }); truthy(t66426) ? t66426 : Value(array()); });
(void)({ const Value t66427 = woods4_34059; ({ const Value t66428[] = {Value(function(w4052, "", 2, {card3_34042, Value(k_34048), Value(q2_34054), Value(ny_34056), Value(nx_34055), on13_34057, tr_34058}, 2))}; invoke(t66427, NM(21), SITE(41031), t66428, uint32_t(1)); }); });
Value id_34060 = ({ const Value t66429[] = {Value((nx_34055 * ny_34056))}; construct(global(NM(1286), SITE(41032)), t66429, uint32_t(1)); }); Value out10_34061 = Value(array()); Value lumps_34062 = Value(array());
double n3_34063 = 0.0;
{ double i_34083 = 0.0;
for (; ({ double t66431 = i_34083; less(Value(t66431), lengthOf(on13_34057, SITE(41033)), 0); }); (i_34083 = (i_34083 + 1.0))) {
{
if (truthy(({ const bool t66432 = !truthy(element(on13_34057, i_34083)); t66432 ? Value(t66432) : element(id_34060, i_34083); }))) {
continue;
}
Value st4_34084 = listed({Value(i_34083)}); Value l_34085 = Value(array());
(void)({ double t66434 = i_34083; ({ const double t66433 = (n3_34063 = (n3_34063 + 1.0)); put(id_34060, Value(t66434), Value(t66433)); t66433; }); });
while (truthy(lengthOf(st4_34084, SITE(41034)))) {
{
Value e_34107 = ({ const Value t66435 = st4_34084; invoke(t66435, NM(202), SITE(41035), nullptr, uint32_t(0)); }); double x_34108 = Jmod(num(e_34107), nx_34055); double y_34109 = double(i32((num(e_34107) / nx_34055)) | i32(0.0));
(void)({ const Value t66436 = l_34085; ({ const Value t66437[] = {e_34107}; invoke(t66436, NM(2), SITE(41036), t66437, uint32_t(1)); }); });
{ double dy_34110 = (-1.0);
for (; (dy_34110 < 2.0); (dy_34110 = (dy_34110 + 1.0))) {
{ double dx_34111 = (-1.0);
for (; (dx_34111 < 2.0); (dx_34111 = (dx_34111 + 1.0))) {
{
double X_34112 = (x_34108 + dx_34111); double Y2_34113 = (y_34109 + dy_34110);
if (((((X_34112 < 0.0) || (Y2_34113 < 0.0)) || (X_34112 >= nx_34055)) || (Y2_34113 >= ny_34056))) {
continue;
}
double o_34114 = ((Y2_34113 * nx_34055) + X_34112);
if (truthy(({ const Value t66442 = ({ const Value t66440 = element(on13_34057, o_34114); !truthy(t66440) ? t66440 : Value(!truthy(element(id_34060, o_34114))); }); !truthy(t66442) ? t66442 : Value(({ Value t66441 = element(tr_34058, o_34114); equal(t66441, element(tr_34058, i_34083)); })); }))) {
{
(void)({ const double t66443 = n3_34063; put(id_34060, Value(o_34114), Value(t66443)); t66443; });
(void)({ const Value t66444 = st4_34084; ({ const Value t66445[] = {Value(o_34114)}; invoke(t66444, NM(2), SITE(41037), t66445, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_34086 = box(Value(nx_34055)); Box* x12_34087 = box(Value(0.0)); Box* y02_34088 = box(Value(ny_34056)); Box* y12_34089 = box(Value(0.0));
for (Walk t66446(l_34085); t66446.next();) { Value e_34115 = t66446.now();
{
double x_34116 = Jmod(num(e_34115), nx_34055); double y_34117 = double(i32((num(e_34115) / nx_34055)) | i32(0.0));
(void)(x02_34086->v = Value(Jmin(num(x02_34086->v), x_34116)));
(void)(x12_34087->v = Value(Jmax(num(x12_34087->v), (x_34116 + 1.0))));
(void)(y02_34088->v = Value(Jmin(num(y02_34088->v), y_34117)));
(void)(y12_34089->v = Value(Jmax(num(y12_34089->v), (y_34117 + 1.0))));
}
}
double low9_34092 = f4056(num(y12_34089->v), card3_34042, q2_34054, k_34048); double top2_34093 = f4056(num(y02_34088->v), card3_34042, q2_34054, k_34048); double wide4_34094 = ({ Value t66447 = f4055(x12_34087->v, card3_34042, q2_34054, k_34048); (num(t66447) - num(f4055(x02_34086->v, card3_34042, q2_34054, k_34048))); });
if (((top2_34093 < 0.45) || ((((top2_34093 - low9_34092) * wide4_34094) < 0.12) && less(lengthOf(l_34085, SITE(41038)), Value(2.0), 0)))) {
continue;
}
Box* b_34095 = box(Value(0.0));
double mid5_34096 = (truthy(element(tr_34058, i_34083)) ? (num(({ Value t66448 = element(element(woods4_34059, (num(element(tr_34058, i_34083)) - 1.0)), 0.0); add(t66448, element(element(woods4_34059, (num(element(tr_34058, i_34083)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t66449 = f4055(x02_34086->v, card3_34042, q2_34054, k_34048); add(t66449, f4055(x12_34087->v, card3_34042, q2_34054, k_34048)); })) / 2.0));
if (less(Value(low9_34092), add((truthy(get(hint3_34045, NM(364), SITE(41040))) ? ({ const Value t66450 = hint3_34045; ({ const Value t66451[] = {Value(mid5_34096)}; invoke(t66450, NM(364), SITE(41039), t66451, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_34095->v = Value((num(({ const Value t66452 = global(NM(14), SITE(41041)); ({ Arr* t66453 = array(2); t66453->push(Value(0.0)); spread(t66453, ({ const Value t66456 = ({ const Value t66454 = get(f3_34043, NM(183), SITE(41042)); ({ const Value t66455[] = {Value(function(w4057, "", 1, {Value(reinterpret_cast<uint64_t>(x02_34086), 0), Value(reinterpret_cast<uint64_t>(x12_34087), 0), card3_34042, Value(q2_34054), Value(k_34048)}, 2))}; invoke(t66454, NM(52), SITE(41043), t66455, uint32_t(1)); }); }); ({ const Value t66457[] = {Value(function(w4058, "", 1, {}, 2))}; invoke(t66456, NM(16), SITE(41044), t66457, uint32_t(1)); }); })); const Value t66453r = invoke(t66452, NM(287), SITE(41045), t66453->a, uint32_t(t66453->n)); keep(t66453); t66453r; }); })) - 0.12)));
}
} else {
{
Value t_34122 = Value((-9.0));
for (Walk t66458(get(f3_34043, NM(183), SITE(41046))); t66458.next();) { Value s2_34123 = t66458.now();
{
Value y_34124 = (truthy(get(s2_34123, NM(249), SITE(41050))) ? get(get(s2_34123, NM(249), SITE(41047)), NM(225), SITE(41048)) : get(s2_34123, NM(225), SITE(41049)));
if (((((mid5_34096 > (num(get(s2_34123, NM(222), SITE(41051))) - 0.5)) && less(Value(mid5_34096), add(get(s2_34123, NM(223), SITE(41052)), Value(0.5)), 0)) && less(y_34124, t_34122, 1)) && less(Value(low9_34092), get(s2_34123, NM(224), SITE(41053)), 1))) {
{
(void)(t_34122 = y_34124);
(void)(b_34095->v = (((equal(get(s2_34123, NM(56), SITE(41056)), TX(2417)) || equal(get(s2_34123, NM(56), SITE(41057)), TX(1857))) || ((low9_34092 > (num(y_34124) - 0.7)) && !equal(get(s2_34123, NM(56), SITE(41058)), TX(631)))) ? ({ Value t66459 = get(s2_34123, NM(96), SITE(41054)); add(t66459, Value((num(get(s2_34123, NM(862), SITE(41055))) / 2.0))); }) : Value((num(({ const Value t66460[] = {s2_34123, Value(low9_34092)}; call(G.lean2_3416, undefined, t66460, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_34097 = (truthy(get(hint3_34045, NM(364), SITE(41060))) ? ({ const Value t66461 = hint3_34045; ({ const Value t66462[] = {Value(mid5_34096)}; invoke(t66461, NM(364), SITE(41059), t66462, uint32_t(1)); }); }) : Value(0.0)); bool foot8_34098 = less(Value(low9_34092), add(soil_34097, Value(1.4)), 0); bool thick_34099 = (({ Value t66466 = lengthOf(l_34085, SITE(41061)); (num(t66466) / ({ double t66465 = ({ Value t66463 = x12_34087->v; (num(t66463) - num(x02_34086->v)); }); (t66465 * ({ Value t66464 = y12_34089->v; (num(t66464) - num(y02_34088->v)); })); })); }) > 0.42); Value plant5_34100 = ({ const Value t66467 = Value(function(w4059, "", 0, {Value(nx_34055), Value(reinterpret_cast<uint64_t>(y12_34089), 0), Value(reinterpret_cast<uint64_t>(y02_34088), 0), l_34085}, 2)); call(t66467, undefined, nullptr, uint32_t(0)); }); Value twin_34101 = ((((((((!truthy(get(hint3_34045, NM(1727), SITE(41062))) && !thick_34099) && !truthy(plant5_34100)) && (wide4_34094 > (0.42 * (top2_34093 - low9_34092)))) && (low9_34092 < 1.4)) && ((top2_34093 - low9_34092) > 9.0)) && (wide4_34094 > 5.0)) && (wide4_34094 < (6.0 * (top2_34093 - low9_34092)))) ? ({ const Value t66468[] = {Value((0.2 * wide4_34094)), Value(1.6), Value(9.0)}; call(G.clamp4_220, undefined, t66468, uint32_t(3)); }) : Value(0.0)); Value leafy_34102 = ({ const Value t66473 = ({ const Value t66472 = ({ const Value t66471 = ({ const Value t66470 = ({ const bool t66469 = thick_34099; t66469 ? Value(t66469) : plant5_34100; }); truthy(t66470) ? t66470 : element(tr_34058, i_34083); }); !truthy(t66471) ? t66471 : Value(foot8_34098); }); !truthy(t66472) ? t66472 : Value((wide4_34094 < 15.0)); }); !truthy(t66473) ? t66473 : Value(less(Value(top2_34093), add(soil_34097, Value(0.8)), 1)); }); bool turn5_34103 = (((!truthy(twin_34101) && !truthy(leafy_34102)) && ((top2_34093 - low9_34092) > 3.5)) && (wide4_34094 < (0.42 * (top2_34093 - low9_34092)))); Value row7_34104 = construct(global(NM(396), SITE(41063)), nullptr, uint32_t(0)); Value from3_34105 = lengthOf(out10_34061, SITE(41064));
for (Walk t66474(l_34085); t66474.next();) { Value e_34133 = t66474.now();
{
double y_34134 = double(i32((num(e_34133) / nx_34055)) | i32(0.0));
(void)({ const Value t66482 = ({ const Value t66481 = ({ const Value t66475 = row7_34104; ({ const Value t66476[] = {Value(y_34134)}; invoke(t66475, NM(176), SITE(41065), t66476, uint32_t(1)); }); }); truthy(t66481) ? t66481 : ({ const Value t66479 = ({ const Value t66477 = row7_34104; ({ const Value t66478[] = {Value(y_34134), Value(array())}; invoke(t66477, NM(179), SITE(41066), t66478, uint32_t(2)); }); }); ({ const Value t66480[] = {Value(y_34134)}; invoke(t66479, NM(176), SITE(41067), t66480, uint32_t(1)); }); }); }); ({ const Value t66483[] = {Value(Jmod(num(e_34133), nx_34055))}; invoke(t66482, NM(2), SITE(41068), t66483, uint32_t(1)); }); });
}
}
Value open11_34106 = Value(array());
{ double y_34135 = num(y02_34088->v);
for (; ({ double t66485 = y_34135; less(Value(t66485), y12_34089->v, 2); }); (y_34135 = (y_34135 + 1.0))) {
{
Value xs_34136 = ({ const Value t66489 = ({ const Value t66488 = ({ const Value t66486 = row7_34104; ({ const Value t66487[] = {Value(y_34135)}; invoke(t66486, NM(176), SITE(41069), t66487, uint32_t(1)); }); }); truthy(t66488) ? t66488 : Value(array()); }); ({ const Value t66490[] = {Value(function(w4060, "", 2, {}, 2))}; invoke(t66489, NM(67), SITE(41070), t66490, uint32_t(1)); }); }); Value runs5_34137 = Value(array());
for (Walk t66491(xs_34136); t66491.next();) { Value x_34141 = t66491.now();
{
Value r_34142 = element(runs5_34137, (num(lengthOf(runs5_34137, SITE(41071))) - 1.0));
if (truthy(({ const Value t66492 = r_34142; !truthy(t66492) ? t66492 : Value(less(x_34141, add(element(r_34142, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t66493 = add(x_34141, Value(1.0)); put(r_34142, Value(1.0), t66493); t66493; });
} else {
(void)({ const Value t66494 = runs5_34137; ({ const Value t66495[] = {listed({x_34141, add(x_34141, Value(1.0))})}; invoke(t66494, NM(2), SITE(41072), t66495, uint32_t(1)); }); });
}
}
}
Value next3_34138 = Value(array());
for (Walk t66496(runs5_34137); t66496.next();) { Value r_34143 = t66496.now();
{
Value i2_34144 = ({ const Value t66497 = open11_34106; ({ const Value t66498[] = {Value(function(w4061, "", 1, {r_34143}, 2))}; invoke(t66497, NM(500), SITE(41073), t66498, uint32_t(1)); }); });
if (less(i2_34144, Value(0.0), 3)) {
(void)({ const Value t66499 = next3_34138; ({ const Value t66500[] = {element(({ const Value t66501 = open11_34106; ({ const Value t66502[] = {i2_34144, Value(1.0)}; invoke(t66501, NM(318), SITE(41074), t66502, uint32_t(2)); }); }), 0.0)}; invoke(t66499, NM(2), SITE(41075), t66500, uint32_t(1)); }); });
} else {
(void)({ const Value t66503 = next3_34138; ({ const Value t66504[] = {listed({element(r_34143, 0.0), element(r_34143, 1.0), Value(y_34135)})}; invoke(t66503, NM(2), SITE(41076), t66504, uint32_t(1)); }); });
}
}
}
for (Walk t66505(open11_34106); t66505.next();) { Value o_34146 = t66505.now();
(void)({ const Value t66506 = out10_34061; ({ const Value t66507[] = {listed({f4055(element(o_34146, 0.0), card3_34042, q2_34054, k_34048), Value(f4056((y_34135 + 0.2), card3_34042, q2_34054, k_34048)), f4055(element(o_34146, 1.0), card3_34042, q2_34054, k_34048), Value(f4056((num(element(o_34146, 2.0)) - 0.2), card3_34042, q2_34054, k_34048)), b_34095->v, (truthy(({ const bool t66508 = turn5_34103; t66508 ? Value(t66508) : leafy_34102; })) ? Value(mid5_34096) : null), Value(foot8_34098), leafy_34102})}; invoke(t66506, NM(2), SITE(41077), t66507, uint32_t(1)); }); });
if (truthy(twin_34101)) { (void)({ const Value t66509 = out10_34061; ({ const Value t66510[] = {listed({f4055(element(o_34146, 0.0), card3_34042, q2_34054, k_34048), Value(f4056((y_34135 + 0.2), card3_34042, q2_34054, k_34048)), f4055(element(o_34146, 1.0), card3_34042, q2_34054, k_34048), Value(f4056((num(element(o_34146, 2.0)) - 0.2), card3_34042, q2_34054, k_34048)), add(b_34095->v, twin_34101), null, Value(true)})}; invoke(t66509, NM(2), SITE(41078), t66510, uint32_t(1)); }); });
 }
}
(void)(open11_34106 = next3_34138);
}
} }
if (truthy(({ const Value t66513 = leafy_34102; !truthy(t66513) ? t66513 : ({ const Value t66511 = get(f3_34043, NM(183), SITE(41079)); ({ const Value t66512[] = {Value(function(w4062, "", 1, {Value(reinterpret_cast<uint64_t>(b_34095), 0), Value(mid5_34096), Value(low9_34092)}, 2))}; invoke(t66511, NM(55), SITE(41080), t66512, uint32_t(1)); }); }); }))) {
{
(void)(b_34095->v = Value((num(b_34095->v) - Jmax(0.0, ((0.46 * wide4_34094) - 0.12)))));
{ Value e_34148 = from3_34105;
for (; ({ Value t66515 = e_34148; less(t66515, lengthOf(out10_34061, SITE(41081)), 0); }); (e_34148 = Value((num(e_34148) + 1.0)))) {
(void)({ Value t66517 = element(out10_34061, e_34148); ({ const Value t66516 = b_34095->v; put(t66517, Value(4.0), t66516); t66516; }); });
} }
}
}
(void)({ const Value t66518 = lumps_34062; ({ const Value t66519[] = {made(SHAPE(600), {({ const Value t66520 = out10_34061; ({ const Value t66521[] = {from3_34105}; invoke(t66520, NM(211), SITE(41082), t66521, uint32_t(1)); }); }), b_34095->v, Value(foot8_34098)})}; invoke(t66518, NM(2), SITE(41083), t66519, uint32_t(1)); }); });
}
} }
(void)f4029(f3_34043, lumps_34062, ((((num(line8_34052) / 2.0) / k_34048) + ((1.5 * q2_34054) / k_34048)) + 0.1), ((2.2 * q2_34054) / k_34048));
return out10_34061;
}
// function 107920
Value w4052(const Call& c) { (void)c;   const Value card3_34042 = c.fn->held_()[0]; const double k_34048 = num(c.fn->held_()[1]); const double q2_34054 = num(c.fn->held_()[2]); const double ny_34056 = num(c.fn->held_()[3]); const double nx_34055 = num(c.fn->held_()[4]); const Value on13_34057 = c.fn->held_()[5]; const Value tr_34058 = c.fn->held_()[6];  const Value t66526 = listOf(c[0]); Value a2_34072 = element(t66526, 0.0); Value b_34073 = element(t66526, 1.0); Value u_34074 = element(t66526, 2.0); Value v_34075 = element(t66526, 3.0); Value i_34076 = c[1]; 
if (less(i_34076, Value(250.0), 1)) {
return undefined;
}

{ double y_34081 = Jmax(0.0, (f4054(v_34075, card3_34042, k_34048, q2_34054) - 1.0));
for (; ({ double t66528 = y_34081; (t66528 < Jmin(ny_34056, (f4054(u_34074, card3_34042, k_34048, q2_34054) + 1.0))); }); (y_34081 = (y_34081 + 1.0))) {
{ double x_34082 = Jmax(0.0, f4053(a2_34072, card3_34042, k_34048, q2_34054));
for (; ({ double t66530 = x_34082; (t66530 < Jmin(nx_34055, (f4053(b_34073, card3_34042, k_34048, q2_34054) + 1.0))); }); (x_34082 = (x_34082 + 1.0))) {
if (truthy(element(on13_34057, ({ double t66531 = (y_34081 * nx_34055); (t66531 + x_34082); })))) {
(void)({ double t66534 = ({ double t66532 = (y_34081 * nx_34055); (t66532 + x_34082); }); ({ const Value t66533 = add(i_34076, Value(1.0)); put(tr_34058, Value(t66534), t66533); t66533; }); });
}
} }
} }
return undefined;
}
// H6 108176
Value f4086(Value x_34302, double b_34303, Value ground5_34279, Value off3_34278, Value sg_34282, Value M7_34283, Value cols_34284, Value sc_34274, Value out10_34276) { 
Value p_34304 = f4084(x_34302, cols_34284, sc_34274, M7_34283, sg_34282, out10_34276);
return ({ const Value t66744[] = {p_34304, ({ Value t66746 = ({ const Value t66745[] = {p_34304}; call(off3_34278, undefined, t66745, uint32_t(1)); }); add(t66746, Value((num(sg_34282) * b_34303))); }), Value((num(M7_34283) - (num(sg_34282) * num(x_34302))))}; call(ground5_34279, undefined, t66744, uint32_t(3)); });
}
// function 108286
Value w4106(const Call& c) { (void)c;   const Value f3_34413 = c.fn->held_()[0]; const Value P14_34412 = c.fn->held_()[1];  Value x_34421 = c[0]; Value y_34422 = c[1]; 
Value s2_34423 = null;
for (Walk t66897(get(f3_34413, NM(183), SITE(41429))); t66897.next();) { Value e_34425 = t66897.now();
if ((((less(x_34421, Value((num(get(e_34425, NM(222), SITE(41430))) - 0.5)), 1) && less(x_34421, add(get(e_34425, NM(223), SITE(41431)), Value(0.5)), 0)) && ({ Value t66898 = (truthy(get(e_34425, NM(249), SITE(41435))) ? get(get(e_34425, NM(249), SITE(41432)), NM(225), SITE(41433)) : get(e_34425, NM(225), SITE(41434))); less(t66898, add(y_34422, Value(1.2)), 0); })) && !truthy(({ const Value t66900 = s2_34423; !truthy(t66900) ? t66900 : Value(({ Value t66899 = get(s2_34423, NM(225), SITE(41436)); less(t66899, get(e_34425, NM(225), SITE(41437)), 1); })); })))) {
(void)(s2_34423 = e_34425);
}
}
if (truthy(s2_34423)) {
return ({ const Value t66903 = ({ const Value t66901 = P14_34412; ({ const Value t66902[] = {s2_34423}; invoke(t66901, NM(6), SITE(41438), t66902, uint32_t(1)); }); }); ({ const Value t66904[] = {x_34421, y_34422, ({ Value t66905 = get(s2_34423, NM(96), SITE(41439)); add(t66905, Value((num(get(s2_34423, NM(862), SITE(41440))) / 2.0))); })}; invoke(t66903, NM(53), SITE(41441), t66904, uint32_t(3)); }); });
}
Value q2_34424 = ({ const Value t66906 = P14_34412; ({ const Value t66907[] = {x_34421, Value((num(get(f3_34413, NM(1715), SITE(41442))) - 0.4)), Value(false)}; invoke(t66906, NM(1166), SITE(41443), t66907, uint32_t(3)); }); });
return listed({element(q2_34424, 0.0), add(element(q2_34424, 1.0), y_34422), element(q2_34424, 2.0)});
}
// lamp8 108391
Value f4115(Value px3_34471, Value py2_34472, Value lit6_34473, Value c2_34474, double k_34475, Value x_34454, double r_34461) { Globals& G = *now_; if (missing(k_34475)) k_34475 = 1.0; 
if (truthy(lit6_34473)) {
{
Value g_34476 = ({ const Value t66994 = x_34454; ({ const Value t66995[] = {px3_34471, py2_34472, Value(0.0), px3_34471, py2_34472, Value(((r_34461 * 2.1) * k_34475))}; invoke(t66994, NM(42), SITE(41501), t66995, uint32_t(6)); }); });
(void)({ const Value t66996 = g_34476; ({ const Value t66997[] = {Value(0.0), add(c2_34474, TX(2432))}; invoke(t66996, NM(43), SITE(41502), t66997, uint32_t(2)); }); });
(void)({ const Value t66998 = g_34476; ({ const Value t66999[] = {Value(1.0), add(c2_34474, TX(2433))}; invoke(t66998, NM(43), SITE(41503), t66999, uint32_t(2)); }); });
(void)({ const Value t67000 = g_34476; set(x_34454, NM(25), t67000, SITE(41504)); t67000; });
(void)({ const Value t67001 = x_34454; invoke(t67001, NM(159), SITE(41505), nullptr, uint32_t(0)); });
(void)({ const Value t67002 = x_34454; ({ const Value t67003[] = {px3_34471, py2_34472, Value(((r_34461 * 2.1) * k_34475)), Value(0.0), Value(G.TAU55_3444)}; invoke(t67002, NM(175), SITE(41506), t67003, uint32_t(5)); }); });
(void)({ const Value t67004 = x_34454; invoke(t67004, NM(161), SITE(41507), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67005 = x_34454; invoke(t67005, NM(159), SITE(41508), nullptr, uint32_t(0)); });
(void)({ const Value t67006 = x_34454; ({ const Value t67007[] = {px3_34471, py2_34472, Value((r_34461 * k_34475)), Value(0.0), Value(G.TAU55_3444)}; invoke(t67006, NM(175), SITE(41509), t67007, uint32_t(5)); }); });
(void)({ const Value t67008 = (truthy(lit6_34473) ? c2_34474 : TX(249)); set(x_34454, NM(25), t67008, SITE(41510)); t67008; });
(void)({ const Value t67009 = x_34454; invoke(t67009, NM(161), SITE(41511), nullptr, uint32_t(0)); });
(void)({ const Value t67010 = (truthy(lit6_34473) ? TX(1357) : TX(2434)); set(x_34454, NM(158), t67010, SITE(41512)); t67010; });
(void)({ const double t67011 = (truthy(lit6_34473) ? 0.8 : 1.1); set(x_34454, NM(162), Value(t67011), SITE(41513)); t67011; });
(void)({ const Value t67012 = x_34454; invoke(t67012, NM(163), SITE(41514), nullptr, uint32_t(0)); });
return undefined;
}
// slab2 109384
Value f4191(Value X02_34891, Value X12_34892, double o0_34893, Value o1_34894, Value y_34895, Value c2_34896, double k_34897, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { if (missing(k_34897)) k_34897 = 3.0; 
return ({ const Value t68086 = L3_34754; ({ const Value t68087[] = {f4186(X02_34891, Value(o0_34893), y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X02_34891, o1_34894, y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34892, o1_34894, y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34892, Value(o0_34893), y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), c2_34896, Value(k_34897)}; invoke(t68086, NM(1625), SITE(42109), t68087, uint32_t(6)); }); });
}
// function 109898
Value w4230(const Call& c) { Globals& G = *now_; (void)c;     Value v_35221 = c[0]; 
return ({ const Value t68575[] = {v_35221, Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t68575, uint32_t(3)); });
}
// W8 110258
Value f4299(Value p_35624, Value z_35625, Value S03_35568) { 
return listed({Value((num(({ double t69133 = Jmod(num(S03_35568), 4000.0); add(Value(t69133), get(p_35624, NM(77), SITE(42840))); })) - num(S03_35568))), z_35625});
}
// function 112729
Value w4321(const Call& c) { (void)c;     Value q2_35751 = c[0]; 
return Value(less(q2_35751, Value(0.0), 3));
}
// function 112737
Value w4325(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35755 = c.fn->held_()[0]; const double k_35758 = num(c.fn->held_()[1]);  Value e_35762 = c[0]; Value j_35763 = c[1]; 
return ({ const Value t69223[] = {e_35762, element(get(r_35755, NM(115), SITE(42888)), j_35763), Value(k_35758)}; call(G.mix3_221, undefined, t69223, uint32_t(3)); });
}
// function 113206
Value w4409(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_36122 = c.fn->held_()[0]; const Value wideOf2_36134 = c.fn->held_()[1]; const Value form2_36131 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3];  Value x_36217 = c[0]; Value y_36218 = c[1]; 
Value v_36219 = ({ const Value t70588[] = {y_36218, Value(0.0), Value((num(Lh_36122) - 1.0))}; call(G.clamp4_220, undefined, t70588, uint32_t(3)); }); Value W8_36220 = ({ const Value t70589[] = {element(wideOf2_36134, std::floor(num(v_36219))), element(wideOf2_36134, (std::floor(num(v_36219)) + 1.0)), Value(Jmod(num(v_36219), 1.0))}; call(G.mix3_221, undefined, t70589, uint32_t(3)); }); double a2_36221 = std::fabs(num(x_36217)); double q2_36222 = Jmin(1.0, (a2_36221 / num(W8_36220)));
double h5_36223 = 0.0;
for (Walk t70590(form2_36131); t70590.next();) { Value e_36224 = t70590.now();
{
Value t_36225 = ({ const Value t70591[] = {Value(({ double t70593 = (num(y_36218) - num(get(e_36224, NM(224), SITE(43675)))); (t70593 / ({ Value t70592 = get(e_36224, NM(225), SITE(43676)); (num(t70592) - num(get(e_36224, NM(224), SITE(43677)))); })); }))}; call(G.clamp4_220, undefined, t70591, uint32_t(1)); }); Value m3_36226 = ({ Value t70598 = ({ const Value t70594[] = {get(e_36224, NM(222), SITE(43678)), get(e_36224, NM(223), SITE(43679)), t_36225}; call(G.mix3_221, undefined, t70594, uint32_t(3)); }); add(t70598, Value(({ double t70597 = ({ double t70595 = (2.0 * num(t_36225)); (t70595 * (1.0 - num(t_36225))); }); (t70597 * num(({ const Value t70596 = get(e_36224, NM(1798), SITE(43680)); truthy(t70596) ? t70596 : Value(0.0); }))); }))); }); double b_36227 = (truthy(get(e_36224, NM(53), SITE(43682))) ? ({ double t70599 = std::fabs((a2_36221 - num(m3_36226))); (t70599 / num(get(e_36224, NM(77), SITE(43681)))); }) : 0.0);
(void)(h5_36223 = ({ double t70608 = h5_36223; (t70608 + ({ double t70607 = ({ double t70604 = ({ Value t70601 = get(e_36224, NM(182), SITE(43683)); (num(t70601) * (truthy(get(e_36224, NM(53), SITE(43685))) ? ((b_36227 < 1.0) ? ((1.0 + std::cos((b_36227 * M_PI))) / 2.0) : 0.0) : (1.0 - f4406(Value((({ double t70600 = (a2_36221 - num(m3_36226)); (t70600 / num(get(e_36224, NM(77), SITE(43684)))); }) + 0.5)))))); }); (t70604 * (less(get(e_36224, NM(224), SITE(43688)), Value(0.0), 1) ? f4406(Value(({ double t70603 = (num(y_36218) - num(get(e_36224, NM(224), SITE(43686)))); (t70603 / num(({ const Value t70602 = get(e_36224, NM(1799), SITE(43687)); truthy(t70602) ? t70602 : Value(8.0); }))); }))) : 1.0)); }); (t70607 * f4406(Value(({ double t70606 = (num(get(e_36224, NM(225), SITE(43689))) - num(y_36218)); (t70606 / num(({ const Value t70605 = get(e_36224, NM(216), SITE(43690)); truthy(t70605) ? t70605 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t70612 = ({ double t70610 = h5_36223; (t70610 * num(({ const Value t70609[] = {Value(((num(W8_36220) - a2_36221) / 5.0))}; call(G.clamp4_220, undefined, t70609, uint32_t(1)); }))); }); (t70612 + (num(({ const Value t70611 = get(get(E2_36091, NM(1279), SITE(43691)), NM(1800), SITE(43692)); !t70611.none() ? t70611 : Value(2.4); })) * (1.0 - (q2_36222 * q2_36222)))); }));
}
// function 113471
Value w4468(const Call& c) { (void)c;   const Value base10_36337 = c.fn->held_()[0];  Value __36535 = c[0]; Value i_36536 = c[1]; 
return add(base10_36337, i_36536);
}
// flip4 113518
Value f4480(Value p_36587) { 
return listed({Value((-num(element(p_36587, 0.0)))), element(p_36587, 1.0), element(p_36587, 2.0)});
}
Value w4480(const Call& c) { (void)c;  return Value(f4480(c[0])); }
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
// function 116884
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37297 = c.fn->held_()[0]; const double w_37300 = num(c.fn->held_()[1]); const double y02_37298 = num(c.fn->held_()[2]); const double y12_37299 = num(c.fn->held_()[3]);   
(void)({ const Value t71917 = P14_37297; ({ const Value t71918[] = {({ const Value t71919[] = {Value((-w_37300)), Value(y02_37298), Value(w_37300), Value(y12_37299)}; call(G.bx_3625, undefined, t71919, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t71917, NM(181), SITE(44273), t71918, uint32_t(2)); }); });
{ double x_37301 = 0.0;
for (; (x_37301 < (w_37300 + 30.0)); (void)(x_37301 = (x_37301 + 28.0))) {
(void)({ const Value t71921 = P14_37297; ({ const Value t71922[] = {({ const Value t71923[] = {listed({Value(x_37301), Value(y02_37298)}), listed({Value((x_37301 + 14.0)), Value(y02_37298)}), listed({Value((x_37301 + 28.0)), Value(y12_37299)}), listed({Value((x_37301 + 14.0)), Value(y12_37299)})}; call(G.pp_3624, undefined, t71923, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t71921, NM(96), SITE(44274), t71922, uint32_t(2)); }); });
} }
return undefined;
}
// rowsOf 131785
Value f4635(Value o_37514, Value room8_37515) { if (missing(room8_37515)) room8_37515 = Value(Jmin(364.0, (num(global(NM(9), SITE(44548))) - 76.0))); 


for (Walk t72497(listed({Value(14.0), Value(6.0)})); t72497.next();) { Value pad3_37532 = t72497.now();
{
Value c2_37533 = ({ Value t72498 = lengthOf(o_37514, SITE(44549)); f4640(t72498, f4638(o_37514, pad3_37532, room8_37515)); });
if (truthy(c2_37533)) {
return f4636(o_37514, c2_37533, Value(function(w4641, "", 0, {}, 2)));
}
}
}
Value top2_37519 = ({ const Value t72499 = o_37514; ({ const Value t72500[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t72499, NM(52), SITE(44550), t72500, uint32_t(1)); }); }); Value rest5_37520 = ({ const Value t72501 = o_37514; ({ const Value t72502[] = {Value(function(w4643, "", 1, {}, 2))}; invoke(t72501, NM(52), SITE(44551), t72502, uint32_t(1)); }); });
if (truthy(({ const Value t72503 = lengthOf(top2_37519, SITE(44552)); !truthy(t72503) ? t72503 : lengthOf(rest5_37520, SITE(44553)); }))) {
for (Walk t72504(listed({Value(14.0), Value(6.0)})); t72504.next();) { Value pad3_37536 = t72504.now();
{
Value c2_37537 = ({ Value t72505 = lengthOf(rest5_37520, SITE(44554)); f4640(t72505, f4638(rest5_37520, pad3_37536, room8_37515)); });
if (truthy(({ const Value t72506 = c2_37537; !truthy(t72506) ? t72506 : Value(less(c2_37537, lengthOf(top2_37519, SITE(44555)), 1)); }))) {
return ({ Value t72508 = ({ Arr* t72507 = array(2); spread(t72507, top2_37519); spread(t72507, rest5_37520); Value{t72507}; }); double t72509 = (num(c2_37537) * num(lengthOf(top2_37519, SITE(44556)))); f4636(t72508, Value(t72509), Value(function(w4644, "", 1, {top2_37519, c2_37537}, 2))); });
}
}
}
}
return ({ double t72510 = f4638(o_37514, Value(14.0), room8_37515); f4636(o_37514, Value(t72510), Value(function(w4645, "", 0, {}, 2))); });
}
// function 137142
Value w4697(const Call& c) { (void)c;   const Value k_37853 = c.fn->held_()[0];  Value n3_37854 = c[0]; 
return Value((num(n3_37854) * num(k_37853)));
}
// cog 138235
Value f4714(Value c2_38084, Value x_38085, double y_38086, double r_38087, double a2_38088) { Globals& G = *now_; 
{ double n3_38089 = 0.0;
for (; (n3_38089 < 10.0); (n3_38089 = (n3_38089 + 1.0))) {
for (Walk t73600(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t73600.next();) { const Value t73601 = listOf(t73600.now()); Value u_38090 = element(t73601, 0.0); Value q2_38091 = element(t73601, 1.0);
{
double e_38092 = (a2_38088 + (({ double t73603 = ({ double t73602 = n3_38089; (t73602 + (num(u_38090) * 1.6)); }); (t73603 * G.TAU62_4198); }) / 10.0));
(void)({ const Value t73604 = c2_38084; ({ const Value t73605[] = {add(x_38085, Value(((std::cos(e_38092) * r_38087) * num(q2_38091)))), Value((y_38086 + ((std::sin(e_38092) * r_38087) * num(q2_38091))))}; invoke(t73604, NM(165), SITE(45280), t73605, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t73606 = c2_38084; invoke(t73606, NM(164), SITE(45281), nullptr, uint32_t(0)); });
(void)({ const Value t73607 = c2_38084; ({ const Value t73608[] = {add(x_38085, Value((r_38087 * 0.3))), Value(y_38086)}; invoke(t73607, NM(166), SITE(45282), t73608, uint32_t(2)); }); });
(void)({ const Value t73609 = c2_38084; ({ const Value t73610[] = {x_38085, Value(y_38086), Value((r_38087 * 0.3)), Value(0.0), Value(G.TAU62_4198), Value(true)}; invoke(t73609, NM(175), SITE(45283), t73610, uint32_t(6)); }); });
return undefined;
}
// function 140808
Value w4729(const Call& c) { (void)c;   const Value x_38148 = c.fn->held_()[0]; const Value o_38176 = c.fn->held_()[1]; const Value cx_38151 = c.fn->held_()[2]; const Value k_38150 = c.fn->held_()[3]; const Value cy_38152 = c.fn->held_()[4];  const Value t73846 = listOf(c[0]); Value a2_38180 = element(t73846, 0.0); Value b_38181 = element(t73846, 1.0); Value i_38182 = c[1]; 
return ({ const Value t73847 = x_38148; const Value t73848 = element(t73847, (truthy(i_38182) ? TX(102) : TX(103))); ({ Arr* t73849 = array(1); spread(t73849, ({ Value t73850 = add(a2_38180, o_38176); f4727(t73850, Value((num(b_38181) - num(o_38176))), cx_38151, k_38150, cy_38152); })); const Value t73849r = call(t73848, t73847, t73849->a, uint32_t(t73849->n)); keep(t73849); t73849r; }); });
}
// bubble2 146519
Value f4793(Value x_38487, Value text2_38488, Value a2_38489, double top2_38490, Value w_38491, double alpha_38492, Value wide4_38493) { Globals& G = *now_; if (missing(alpha_38492)) alpha_38492 = 1.0; if (missing(wide4_38493)) wide4_38493 = Value(128.0); 
if (!(alpha_38492 > 0.01)) {
return undefined;
}
(void)({ const Value t74427 = ({ const Value t74426[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t74426, uint32_t(2)); }); set(x_38487, NM(24), t74427, SITE(45795)); t74427; });
Value words2_38494 = ({ const Value t74428 = text2_38488; ({ const Value t74429[] = {TX(197)}; invoke(t74428, NM(20), SITE(45796), t74429, uint32_t(1)); }); }); Value L3_38495 = listed({TX(2)});
for (Walk t74430(words2_38494); t74430.next();) { Value q2_38501 = t74430.now();
{
Value s2_38502 = (truthy(({ const Value t74433 = L3_38495; ({ const Value t74434[] = {Value((-1.0))}; invoke(t74433, NM(53), SITE(45798), t74434, uint32_t(1)); }); })) ? add(add(({ const Value t74431 = L3_38495; ({ const Value t74432[] = {Value((-1.0))}; invoke(t74431, NM(53), SITE(45797), t74432, uint32_t(1)); }); }), TX(197)), q2_38501) : q2_38501);
if (truthy(({ const bool t74439 = less(get(({ const Value t74435 = x_38487; ({ const Value t74436[] = {s2_38502}; invoke(t74435, NM(26), SITE(45799), t74436, uint32_t(1)); }); }), NM(27), SITE(45800)), wide4_38493, 1); !t74439 ? Value(t74439) : ({ const Value t74437 = L3_38495; ({ const Value t74438[] = {Value((-1.0))}; invoke(t74437, NM(53), SITE(45801), t74438, uint32_t(1)); }); }); }))) {
(void)({ const Value t74440 = L3_38495; ({ const Value t74441[] = {q2_38501}; invoke(t74440, NM(2), SITE(45802), t74441, uint32_t(1)); }); });
} else {
(void)({ const Value t74442 = s2_38502; put(L3_38495, Value((num(lengthOf(L3_38495, SITE(45803))) - 1.0)), t74442); t74442; });
}
}
}
double W8_38496 = num(add(({ const Value t74443 = global(NM(14), SITE(45804)); ({ Arr* t74444 = array(1); spread(t74444, ({ const Value t74445 = L3_38495; ({ const Value t74446[] = {Value(function(w4794, "", 1, {x_38487}, 2))}; invoke(t74445, NM(16), SITE(45805), t74446, uint32_t(1)); }); })); const Value t74444r = invoke(t74443, NM(288), SITE(45806), t74444->a, uint32_t(t74444->n)); keep(t74444); t74444r; }); }), Value(14.0))); double H6_38497 = ((num(lengthOf(L3_38495, SITE(45807))) * 14.0) + 8.0); Value l_38498 = ({ const Value t74447[] = {Value((num(a2_38489) - (W8_38496 * 0.5))), Value(4.0), Value(((num(w_38491) - W8_38496) - 4.0))}; call(G.clamp22_4463, undefined, t74447, uint32_t(3)); }); double y_38499 = Jmax(3.0, ((top2_38490 - H6_38497) - 7.0)); Value p_38500 = ({ const Value t74448[] = {a2_38489, add(l_38498, Value(10.0)), Value((num(add(l_38498, Value(W8_38496))) - 10.0))}; call(G.clamp22_4463, undefined, t74448, uint32_t(3)); });
(void)({ const Value t74449 = x_38487; invoke(t74449, NM(31), SITE(45808), nullptr, uint32_t(0)); });
(void)({ const double t74450 = alpha_38492; set(x_38487, NM(45), Value(t74450), SITE(45809)); t74450; });
(void)({ const Value t74451 = TX(2721); set(x_38487, NM(25), t74451, SITE(45810)); t74451; });
(void)({ const Value t74452 = G.INK7_4466; set(x_38487, NM(158), t74452, SITE(45811)); t74452; });
(void)({ const double t74453 = 1.2; set(x_38487, NM(162), Value(t74453), SITE(45812)); t74453; });
(void)({ const Value t74454 = x_38487; invoke(t74454, NM(159), SITE(45813), nullptr, uint32_t(0)); });
(void)({ const Value t74455 = x_38487; ({ const Value t74456[] = {l_38498, Value(y_38499), Value(W8_38496), Value(H6_38497), Value(6.0)}; invoke(t74455, NM(1507), SITE(45814), t74456, uint32_t(5)); }); });
(void)({ const Value t74457 = x_38487; invoke(t74457, NM(163), SITE(45815), nullptr, uint32_t(0)); });
(void)({ const Value t74458 = x_38487; invoke(t74458, NM(161), SITE(45816), nullptr, uint32_t(0)); });
(void)({ const Value t74459 = x_38487; invoke(t74459, NM(159), SITE(45817), nullptr, uint32_t(0)); });
(void)({ const Value t74460 = x_38487; ({ const Value t74461[] = {Value((num(p_38500) - 5.0)), Value(((y_38499 + H6_38497) - 0.6))}; invoke(t74460, NM(166), SITE(45818), t74461, uint32_t(2)); }); });
(void)({ const Value t74462 = x_38487; ({ const Value t74463[] = {p_38500, Value(((y_38499 + H6_38497) + 6.0))}; invoke(t74462, NM(165), SITE(45819), t74463, uint32_t(2)); }); });
(void)({ const Value t74464 = x_38487; ({ const Value t74465[] = {add(p_38500, Value(5.0)), Value(((y_38499 + H6_38497) - 0.6))}; invoke(t74464, NM(165), SITE(45820), t74465, uint32_t(2)); }); });
(void)({ const Value t74466 = x_38487; invoke(t74466, NM(161), SITE(45821), nullptr, uint32_t(0)); });
(void)({ const Value t74467 = x_38487; invoke(t74467, NM(159), SITE(45822), nullptr, uint32_t(0)); });
(void)({ const Value t74468 = x_38487; ({ const Value t74469[] = {Value((num(p_38500) - 5.0)), Value((y_38499 + H6_38497))}; invoke(t74468, NM(166), SITE(45823), t74469, uint32_t(2)); }); });
(void)({ const Value t74470 = x_38487; ({ const Value t74471[] = {p_38500, Value(((y_38499 + H6_38497) + 6.0))}; invoke(t74470, NM(165), SITE(45824), t74471, uint32_t(2)); }); });
(void)({ const Value t74472 = x_38487; ({ const Value t74473[] = {add(p_38500, Value(5.0)), Value((y_38499 + H6_38497))}; invoke(t74472, NM(165), SITE(45825), t74473, uint32_t(2)); }); });
(void)({ const Value t74474 = x_38487; invoke(t74474, NM(163), SITE(45826), nullptr, uint32_t(0)); });
(void)({ const Value t74475 = TX(2722); set(x_38487, NM(25), t74475, SITE(45827)); t74475; });
(void)({ const Value t74476 = TX(11); set(x_38487, NM(28), t74476, SITE(45828)); t74476; });
(void)({ const Value t74477 = L3_38495; ({ const Value t74478[] = {Value(function(w4795, "", 2, {x_38487, l_38498, Value(W8_38496), Value(y_38499)}, 2))}; invoke(t74477, NM(21), SITE(45829), t74478, uint32_t(1)); }); });
(void)({ const Value t74479 = x_38487; invoke(t74479, NM(38), SITE(45830), nullptr, uint32_t(0)); });
(void)({ const Value t74480 = TX(12); set(x_38487, NM(28), t74480, SITE(45831)); t74480; });
return listed({l_38498, Value(y_38499), Value(W8_38496), Value(H6_38497)});
}
// heard 150960
Value f4859(Value s2_38811) { 
return ({ const Value t75088 = get(get(s2_38811, NM(1925), SITE(46540)), NM(1876), SITE(46541)); truthy(t75088) ? t75088 : Value(object()); });
}
// function 151043
Value w4880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38852 = c.fn->held_()[0]; const Value s2_38850 = c.fn->held_()[1];  Value k2_38854 = c[0]; 
return Value(((({ Value t75170 = get(element(G.KITS_90, k2_38854), NM(6), SITE(46620)); equal(t75170, get(c2_38852, NM(110), SITE(46621))); }) && !truthy(element(f4859(s2_38850), k2_38854))) && f4860(s2_38850, k2_38854)));
}
// engine 151050
Value w4881(const Call& c) { (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_38564 = c.fn->held_()[4]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_38571 = c.fn->held_()[13]; Box* pick7_38573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_38855 = c[0]; Value id_38856 = c[1]; Value k_38857 = c[2]; Value from3_38858 = c[3]; 
(void)({ const Value t75171[] = {s2_38855}; call(free4_38594, undefined, t75171, uint32_t(1)); });
Value c2_38859 = ({ const Value t75172[] = {s2_38855, id_38856}; call(own8_38569->v, undefined, t75172, uint32_t(2)); }); Value q2_38860 = f4878(s2_38855, c2_38859, k_38857, need3_38565, stamp3_38568); const Value t75175 = listOf(({ const Value t75173 = Value(toStr(from3_38858)); ({ const Value t75174[] = {TX(115)}; invoke(t75173, NM(20), SITE(46622), t75174, uint32_t(1)); }); })); Value w_38861 = element(t75175, 0.0); Value donor_38862 = element(t75175, 1.0); Value f3_38863 = element(get(q2_38860, NM(100), SITE(46623)), w_38861);
(void)({ const Value t75176[] = {f3_38863, TX(2913)}; call(need3_38565, undefined, t75176, uint32_t(2)); });
(void)({ const Value t75177[] = {Value(less(lengthOf(f4852(s2_38855), SITE(46624)), Value(2.0), 0)), TX(2914)}; call(need3_38565, undefined, t75177, uint32_t(2)); });
Value e_38864 = made(SHAPE(724), {Value(({ const Value t75178 = s2_38855; const double t75180 = num(get(t75178, NM(49), SITE(46625))); const double t75181 = (t75180 + 1.0); set(t75178, NM(49), Value(t75181), SITE(46626)); t75180; })), k_38857, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_38861, TX(1351))) {
{
Value d_38865 = ({ const Value t75182[] = {s2_38855, donor_38862}; call(own8_38569->v, undefined, t75182, uint32_t(2)); });
(void)({ const Value t75183[] = {({ const Value t75194 = ({ const Value t75189 = ({ const Value t75188 = ({ const Value t75186 = ({ const Value t75184 = f4856(s2_38855, d_38865, stamp3_38568); !truthy(t75184) ? t75184 : Value(!equal(d_38865, c2_38859)); }); !truthy(t75186) ? t75186 : Value(({ Value t75185 = get(d_38865, NM(110), SITE(46627)); equal(t75185, get(q2_38860, NM(1839), SITE(46628))); })); }); !truthy(t75188) ? t75188 : ({ const Value t75187[] = {s2_38855, d_38865}; call(ready7_38570->v, undefined, t75187, uint32_t(2)); }); }); !truthy(t75189) ? t75189 : Value(!truthy(get(d_38865, NM(1958), SITE(46629)))); }); !truthy(t75194) ? t75194 : Value(({ Value t75193 = ({ Value t75191; t75191 = ({ const Value t75192 = get(s2_38855, NM(1959), SITE(46630)); if (t75192.none()) goto L75190; get(t75192, NM(101), SITE(46631)); }); L75190: t75191; }); !equal(t75193, get(d_38865, NM(49), SITE(46632))); })); }), TX(2915)}; call(need3_38565, undefined, t75183, uint32_t(2)); });
(void)({ const Value t75195[] = {s2_38855}; call(evening2_38564, undefined, t75195, uint32_t(1)); });
Value mine5_38866 = Value(function(w4882, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2));
(void)({ const Value t75196 = global(NM(50), SITE(46633)); ({ const Value t75197[] = {e_38864, made(SHAPE(725), {Value(Jround(num(get(d_38865, NM(1839), SITE(46634))))), Value(Jround(num(get(d_38865, NM(1920), SITE(46635))))), get(d_38865, NM(1500), SITE(46636)), get(d_38865, NM(1919), SITE(46637)), ({ const Value t75198 = get(d_38865, NM(1911), SITE(46638)); ({ const Value t75199[] = {mine5_38866}; invoke(t75198, NM(52), SITE(46639), t75199, uint32_t(1)); }); }), Value(1.0)})}; invoke(t75196, NM(427), SITE(46640), t75197, uint32_t(2)); }); });
(void)({ const Value t75202 = ({ const Value t75200 = get(d_38865, NM(1911), SITE(46641)); ({ const Value t75201[] = {Value(function(w4883, "", 1, {mine5_38866, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t75200, NM(52), SITE(46642), t75201, uint32_t(1)); }); }); set(d_38865, NM(1911), t75202, SITE(46643)); t75202; });
(void)({ const Value t75203 = global(NM(50), SITE(46644)); ({ const Value t75204[] = {d_38865, made(SHAPE(726), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t75203, NM(427), SITE(46645), t75204, uint32_t(2)); }); });
(void)({ const Value t75207 = ({ const Value t75205 = get(s2_38855, NM(1934), SITE(46646)); ({ const Value t75206[] = {Value(function(w4884, "", 1, {d_38865}, 2))}; invoke(t75205, NM(52), SITE(46647), t75206, uint32_t(1)); }); }); set(s2_38855, NM(1934), t75207, SITE(46648)); t75207; });
(void)({ const Value t75208[] = {s2_38855, TX(2880), get(d_38865, NM(110), SITE(46649)), TX(2916), listed({TX(1110)}), Value(3.0)}; call(show4_38597->v, undefined, t75208, uint32_t(6)); });
(void)({ const Value t75209[] = {s2_38855, glue({TX(2917), ({ const Value t75210[] = {get(d_38865, NM(110), SITE(46650))}; call(the2_38580->v, undefined, t75210, uint32_t(1)); }), TX(2918)})}; call(note2_38561->v, undefined, t75209, uint32_t(2)); });
}
} else {
{
(void)({ const Value t75211[] = {s2_38855, get(f3_38863, NM(477), SITE(46651))}; call(cash3_38563->v, undefined, t75211, uint32_t(2)); });
(void)({ const Value t75212[] = {s2_38855, Value((-num(get(f3_38863, NM(477), SITE(46652))))), TX(2919)}; call(pay2_38562->v, undefined, t75212, uint32_t(3)); });
const Value t75213 = listOf(get(f3_38863, NM(1916), SITE(46653))); Value l_38870 = element(t75213, 0.0); Value h4_38871 = element(t75213, 1.0);
(void)({ const double t75215 = Jround(num(({ const Value t75214[] = {s2_38855, l_38870, h4_38871}; call(between6_38572->v, undefined, t75214, uint32_t(3)); }))); set(e_38864, NM(1916), Value(t75215), SITE(46654)); t75215; });
if (truthy(get(f3_38863, NM(1975), SITE(46655)))) {
(void)({ const double t75216 = 0.0; set(e_38864, NM(1500), Value(t75216), SITE(46656)); t75216; });
} else {
{
(void)({ const double t75217 = 1.0; set(e_38864, NM(403), Value(t75217), SITE(46657)); t75217; });
(void)({ const double t75219 = Jround(num(({ const Value t75218[] = {s2_38855, Value(35.0), Value(90.0)}; call(between6_38572->v, undefined, t75218, uint32_t(3)); }))); set(e_38864, NM(1917), Value(t75219), SITE(46658)); t75219; });
Value can5_38872 = ({ const Value t75221 = ({ const Value t75220[] = {get(q2_38860, NM(929), SITE(46659))}; call(canHave2_38596->v, undefined, t75220, uint32_t(1)); }); ({ const Value t75222[] = {Value(function(w4885, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t75221, NM(52), SITE(46660), t75222, uint32_t(1)); }); });
if (truthy(({ const Value t75223[] = {s2_38855, Value(0.4)}; call(hit2_38571, undefined, t75223, uint32_t(2)); }))) {
(void)({ const Value t75224 = get(e_38864, NM(1911), SITE(46661)); ({ const Value t75225[] = {made(SHAPE(696), {({ const Value t75226[] = {s2_38855, can5_38872}; call(pick7_38573->v, undefined, t75226, uint32_t(2)); }), Value(false)})}; invoke(t75224, NM(2), SITE(46662), t75225, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75227[] = {s2_38855, (truthy(get(f3_38863, NM(1975), SITE(46667))) ? glue({({ const Value t75228[] = {get(q2_38860, NM(140), SITE(46663))}; call(cap4_38586->v, undefined, t75228, uint32_t(1)); }), TX(2920), ({ const Value t75229[] = {get(f3_38863, NM(477), SITE(46664))}; call(money2_38588->v, undefined, t75229, uint32_t(1)); }), TX(2921)}) : glue({({ const Value t75230[] = {get(q2_38860, NM(140), SITE(46665))}; call(cap4_38586->v, undefined, t75230, uint32_t(1)); }), TX(2922), ({ const Value t75231[] = {get(f3_38863, NM(477), SITE(46666))}; call(money2_38588->v, undefined, t75231, uint32_t(1)); }), TX(2923)}))}; call(note2_38561->v, undefined, t75227, uint32_t(2)); });
}
}
(void)f4854(s2_38855, TX(2739), e_38864);
return undefined;
}
// price 151404
Value w4924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38961 = c[0]; 
return Value((equal(({ Value t75520; t75520 = ({ const Value t75521 = get(s2_38961, NM(769), SITE(46924)); if (t75521.none()) goto L75519; get(t75521, NM(135), SITE(46925)); }); L75519: t75520; }), TX(2769)) ? (-num(get(({ Value t75518 = G.DOOMED_91; element(t75518, get(get(get(s2_38961, NM(1925), SITE(46920)), NM(1928), SITE(46921)), NM(135), SITE(46922))); }), NM(477), SITE(46923)))) : 0.0));
}
// after 152425
Value f4959(Value s2_39099, Value id_39100, Value k_39101, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value c2_39102 = element(G.SCENES_4579, id_39100);
if (!truthy(get(c2_39102, NM(1219), SITE(47195)))) {
return Value(array());
}
Value s1_39103 = ({ const Value t75782[] = {s2_39099}; call(global(NM(1974), SITE(47196)), undefined, t75782, uint32_t(1)); });
(void)({ const Value t75783 = k_39101; put(get(get(s1_39103, NM(1983), SITE(47197)), NM(1902), SITE(47198)), id_39100, t75783); t75783; });
Value x_39104 = f4949(s1_39103, n3_38975, D9_38974);
if (equal(id_39100, TX(2960))) {
(void)({ Value t75785 = get(x_39104, NM(181), SITE(47202)); ({ const Value t75784 = get(get(get(s2_39099, NM(1983), SITE(47199)), NM(181), SITE(47200)), NM(74), SITE(47201)); set(t75785, NM(74), t75784, SITE(47203)); t75784; }); });
}
return ({ const Value t75786 = c2_39102; ({ const Value t75787[] = {x_39104, k_39101}; invoke(t75786, NM(1219), SITE(47204), t75787, uint32_t(2)); }); });
}
Value w4959(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4959(c[0], c[1], c[2], ctx_38976, n3_38975, D9_38974)); }
// function 153181
Value w5022(const Call& c) { (void)c;     Value x_39327 = c[0]; 
return element(x_39327, 0.0);
}
// function 153366
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39378 = c.fn->held_()[0];  Value i_39384 = c[0]; 
return Value(less(get(element(G.CARS4_4610, i_39384), NM(1947), SITE(48013)), t_39378, 2));
}
// function 153375
Value w5047(const Call& c) { (void)c;     Value h4_39393 = c[0]; 
return Value(less(get(h4_39393, NM(263), SITE(48026)), Value(90.0), 2));
}
// function 154543
Value w5079(const Call& c) { (void)c;   const Value out10_39527 = c.fn->held_()[0];  Value g_39528 = c[0]; Value k_39529 = c[1]; 
return ({ const Value t77181 = out10_39527; ({ const Value t77182[] = {add(TX(3285), k_39529)}; invoke(t77181, NM(2), SITE(48383), t77182, uint32_t(1)); }); });
}
// myPart 154989
Value f5126(Value s2_39701, Value car3_39702, Value cost_39703) { Globals& G = *now_; 
Value v_39704 = ({ const Value t77962[] = {({ const Value t77963[] = {cost_39703, Value(0.0), Value(Jmax(0.0, ({ Value t77965 = get(car3_39702, NM(2027), SITE(49264)); (num(t77965) - num(({ const Value t77964 = get(car3_39702, NM(2141), SITE(49265)); truthy(t77964) ? t77964 : Value(0.0); }))); })))}; call(G.clamp29_4595, undefined, t77963, uint32_t(3)); })}; call(G.round52_4600, undefined, t77962, uint32_t(1)); });
(void)({ const Value t77967 = add(({ const Value t77966 = get(car3_39702, NM(2141), SITE(49266)); truthy(t77966) ? t77966 : Value(0.0); }), v_39704); set(car3_39702, NM(2141), t77967, SITE(49267)); t77967; });
if (truthy(v_39704)) {
(void)f4979(s2_39701, Value((-num(v_39704))), TX(3113));
}
return v_39704;
}
// function 155465
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value n3_39867 = c[0]; 
return (equal(n3_39867, TX(2880)) ? n3_39867 : add(TX(3320), ({ const Value t78764[] = {Value(23.0)}; call(G.carName_4616, undefined, t78764, uint32_t(1)); })));
}
// upgrade 155470
Value f5172(Value s2_39868) { Globals& G = *now_; 
if (({ Value t78768 = ({ Value t78766; t78766 = ({ const Value t78767 = s2_39868; if (t78767.none()) goto L78765; get(t78767, NM(167), SITE(50071)); }); L78765: t78766; }); equal(t78768, Value(G.VERSION_4592)); })) {
return s2_39868;
}
if (!equal(({ Value t78770; t78770 = ({ const Value t78771 = s2_39868; if (t78771.none()) goto L78769; get(t78771, NM(167), SITE(50072)); }); L78769: t78770; }), Value(1.0))) {
return null;
}
(void)(s2_39868 = ({ const Value t78772[] = {s2_39868}; call(global(NM(1974), SITE(50073)), undefined, t78772, uint32_t(1)); }));
(void)({ const double t78773 = 2.0; set(s2_39868, NM(167), Value(t78773), SITE(50074)); t78773; });
(void)({ Value t78775 = s2_39868; ({ const Value t78774 = Value(array()); set(t78775, NM(412), t78774, SITE(50075)); t78774; }); });
(void)({ const Value t78777 = s2_39868; Value t78776 = get(t78777, NM(1447), SITE(50076)); if (!truthy(t78776)) { t78776 = TX(35); set(t78777, NM(1447), t78776, SITE(50077)); } t78776; });
Value car3_39869 = Value(function(w5173, "car3", 1, {}, 2));
(void)({ const Value t78778 = get(s2_39868, NM(1391), SITE(50078)); ({ const Value t78779[] = {car3_39869}; invoke(t78778, NM(21), SITE(50079), t78779, uint32_t(1)); }); });
(void)({ const Value t78780 = get(s2_39868, NM(1729), SITE(50080)); ({ const Value t78781[] = {Value(function(w5174, "", 1, {car3_39869}, 2))}; invoke(t78780, NM(21), SITE(50081), t78781, uint32_t(1)); }); });
return s2_39868;
}
// function 156362
Value w5232(const Call& c) { (void)c;   const Value d_40042 = c.fn->held_()[0];  Value q2_40054 = c[0]; 
return Value(double(i32((num(q2_40054) * (0.22 + (0.78 * num(d_40042))))) | i32(0.0)));
}
// function 156643
Value w5287(const Call& c) { (void)c;     Value p2_40229 = c[0]; 
(void)({ const Value t79731 = p2_40229; ({ const Value t79732[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3870), Value(0.035)}; invoke(t79731, NM(183), SITE(50752), t79732, uint32_t(3)); }); });
for (Walk t79733(listed({Value((-0.12)), Value(0.12)})); t79733.next();) { Value q2_40230 = t79733.now();
for (Walk t79734(listed({Value((-0.022)), Value(0.022)})); t79734.next();) { Value e_40231 = t79734.now();
(void)({ const Value t79735 = p2_40229; ({ const Value t79736[] = {q2_40230, e_40231, Value(0.024), TX(3870), Value(0.0)}; invoke(t79735, NM(112), SITE(50753), t79736, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157169
Value w5316(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40347 = c[0]; 
return ({ const Value t79975 = p2_40347; ({ const Value t79976[] = {get(G.FIRES_1510, NM(2185), SITE(50950)), Value(0.42), Value(0.9), Value(0.045), TX(3911)}; invoke(t79975, NM(122), SITE(50951), t79976, uint32_t(5)); }); });
}
// function 157891
Value w5375(const Call& c) { Globals& G = *now_; (void)c;     Value __40584 = c[0]; Value n3_40585 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t80451 = add(n3_40585, Value(0.5)); (num(t80451) * num(G.TAU71_4940)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t80452 = add(n3_40585, Value(0.5)); (num(t80452) * num(G.TAU71_4940)); }) / 8.0)) * 0.225)))});
}
// function 158751
Value w5446(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40822 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const Value D9_40808 = c.fn->held_()[2]; const Value R3_40807 = c.fn->held_()[3]; const bool sn_40814 = truthy(c.fn->held_()[4]); const Value d_40809 = c.fn->held_()[5];  Value p2_40845 = c[0]; 
double E2_40846 = 2.62; double top2_40847 = (E2_40846 + (W8_40822 * 0.36));
(void)({ const Value t81091 = p2_40845; ({ const Value t81092[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_40822), Value(0.0)}), listed({Value(W8_40822), Value(E2_40846)}), listed({Value((W8_40822 / 2.0)), Value(top2_40847)}), listed({Value(0.0), Value(E2_40846)})}), ({ const Value t81093[] = {get(D9_40808, NM(341), SITE(51560))}; call(dim12_40810, undefined, t81093, uint32_t(1)); })}; invoke(t81091, NM(221), SITE(51561), t81092, uint32_t(2)); }); });
(void)({ const Value t81094 = get(p2_40845, NM(7), SITE(51562)); invoke(t81094, NM(31), SITE(51563), nullptr, uint32_t(0)); });
(void)({ const Value t81095 = get(p2_40845, NM(7), SITE(51564)); invoke(t81095, NM(159), SITE(51565), nullptr, uint32_t(0)); });
(void)({ const Value t81096 = get(p2_40845, NM(7), SITE(51566)); ({ const Value t81097[] = {Value(0.0), Value(0.0)}; invoke(t81096, NM(166), SITE(51567), t81097, uint32_t(2)); }); });
(void)({ const Value t81098 = get(p2_40845, NM(7), SITE(51568)); ({ const Value t81099[] = {Value(W8_40822), Value(0.0)}; invoke(t81098, NM(165), SITE(51569), t81099, uint32_t(2)); }); });
(void)({ const Value t81100 = get(p2_40845, NM(7), SITE(51570)); ({ const Value t81101[] = {Value(W8_40822), Value(E2_40846)}; invoke(t81100, NM(165), SITE(51571), t81101, uint32_t(2)); }); });
(void)({ const Value t81102 = get(p2_40845, NM(7), SITE(51572)); ({ const Value t81103[] = {Value((W8_40822 / 2.0)), Value(top2_40847)}; invoke(t81102, NM(165), SITE(51573), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = get(p2_40845, NM(7), SITE(51574)); ({ const Value t81105[] = {Value(0.0), Value(E2_40846)}; invoke(t81104, NM(165), SITE(51575), t81105, uint32_t(2)); }); });
(void)({ const Value t81106 = get(p2_40845, NM(7), SITE(51576)); invoke(t81106, NM(164), SITE(51577), nullptr, uint32_t(0)); });
(void)({ const Value t81107 = get(p2_40845, NM(7), SITE(51578)); invoke(t81107, NM(290), SITE(51579), nullptr, uint32_t(0)); });
if (truthy(get(D9_40808, NM(2217), SITE(51580)))) {
{
{ double r_40851 = 0.0;
for (; (r_40851 < 58.0); (r_40851 = (r_40851 + 1.0))) {
{ double c2_40852 = (-1.0);
for (; (c2_40852 < (W8_40822 / 0.22)); (c2_40852 = (c2_40852 + 1.0))) {
if (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_40853 = ({ double t81110 = (c2_40852 * 0.22); (t81110 + (truthy(double(i32(r_40851) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_40854 = ({ const Value t81111[] = {Value(q2_40853), Value(0.0), Value(W8_40822)}; call(G.clamp36_5010, undefined, t81111, uint32_t(3)); }); Value e_40855 = ({ const Value t81112[] = {Value((q2_40853 + 0.21)), Value(0.0), Value(W8_40822)}; call(G.clamp36_5010, undefined, t81112, uint32_t(3)); });
if (less(e_40855, l_40854, 1)) {
(void)({ const Value t81113 = p2_40845; ({ const Value t81114[] = {l_40854, Value((r_40851 * 0.075)), Value((num(e_40855) - num(l_40854))), Value(0.068), ({ const Value t81115[] = {({ const Value t81116[] = {({ const Value t81117[] = {get(D9_40808, NM(341), SITE(51581))}; call(G.hex12_5020, undefined, t81117, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc15_5018, undefined, t81116, uint32_t(3)); })}; call(dim12_40810, undefined, t81115, uint32_t(1)); }), Value(0.0)}; invoke(t81113, NM(126), SITE(51582), t81114, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_40856 = 0.0;
for (; (n3_40856 < (W8_40822 * 300.0)); (n3_40856 = (n3_40856 + 1.0))) {
(void)({ const Value t81119 = p2_40845; ({ const Value t81120[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * W8_40822)), Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t81121[] = {({ const Value t81122[] = {({ const Value t81123[] = {get(D9_40808, NM(341), SITE(51583))}; call(G.hex12_5020, undefined, t81123, uint32_t(1)); }), (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc15_5018, undefined, t81122, uint32_t(3)); }), Value(0.6)}; call(dim12_40810, undefined, t81121, uint32_t(2)); }), Value(0.0)}; invoke(t81119, NM(126), SITE(51584), t81120, uint32_t(6)); }); });
} }
}
(void)({ const Value t81124 = p2_40845; ({ const Value t81125[] = {Value(0.0), Value(0.0), Value(W8_40822), Value(0.26), ({ const Value t81126[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim12_40810, undefined, t81126, uint32_t(1)); })}; invoke(t81124, NM(126), SITE(51585), t81125, uint32_t(5)); }); });
(void)({ const Value t81127 = get(p2_40845, NM(7), SITE(51586)); invoke(t81127, NM(38), SITE(51587), nullptr, uint32_t(0)); });
(void)({ const Value t81128 = p2_40845; ({ const Value t81129[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_40846), ({ const Value t81130[] = {get(D9_40808, NM(1056), SITE(51588))}; call(dim12_40810, undefined, t81130, uint32_t(1)); }), Value(0.0)}; invoke(t81128, NM(126), SITE(51589), t81129, uint32_t(6)); }); });
(void)({ const Value t81131 = p2_40845; ({ const Value t81132[] = {Value((W8_40822 - 0.05)), Value(0.0), Value(0.08), Value(E2_40846), ({ const Value t81133[] = {get(D9_40808, NM(1056), SITE(51590))}; call(dim12_40810, undefined, t81133, uint32_t(1)); }), Value(0.0)}; invoke(t81131, NM(126), SITE(51591), t81132, uint32_t(6)); }); });
for (Walk t81134(listed({Value(0.0), Value(1.0)})); t81134.next();) { Value u_40857 = t81134.now();
{

(void)({ const Value t81135 = p2_40845; ({ const Value t81136[] = {listed({listed({Value(f5448((-0.32), u_40857, W8_40822)), Value((E2_40846 - 0.26))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.06))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.3))}), listed({Value(f5448((-0.32), u_40857, W8_40822)), Value((E2_40846 - 0.02))})}), ({ const Value t81137[] = {get(D9_40808, NM(1056), SITE(51592))}; call(dim12_40810, undefined, t81137, uint32_t(1)); })}; invoke(t81135, NM(221), SITE(51593), t81136, uint32_t(2)); }); });
(void)({ const Value t81138 = p2_40845; ({ const Value t81139[] = {listed({listed({Value(f5448((-0.36), u_40857, W8_40822)), Value((E2_40846 - 0.03))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.29))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.4))}), listed({Value(f5448((-0.4), u_40857, W8_40822)), Value((E2_40846 + 0.05))})}), ({ const Value t81140[] = {(sn_40814 ? TX(4071) : ({ const Value t81141 = get(D9_40808, NM(249), SITE(51594)); truthy(t81141) ? t81141 : TX(4106); }))}; call(dim12_40810, undefined, t81140, uint32_t(1)); })}; invoke(t81138, NM(221), SITE(51595), t81139, uint32_t(2)); }); });
}
}
(void)({ const Value t81142 = p2_40845; ({ const Value t81143[] = {listed({listed({Value((W8_40822 - 0.26)), Value(0.1)}), listed({Value((W8_40822 - 0.26)), Value((E2_40846 - 0.1))}), listed({Value((W8_40822 + 0.16)), Value((E2_40846 - 0.02))})}), ({ const Value t81144[] = {TX(4107)}; call(dim12_40810, undefined, t81144, uint32_t(1)); }), Value(0.07)}; invoke(t81142, NM(255), SITE(51596), t81143, uint32_t(3)); }); });
(void)({ const Value t81145 = p2_40845; ({ const Value t81146[] = {listed({listed({Value((W8_40822 - 0.26)), Value(0.12)}), listed({Value((W8_40822 - 0.1)), Value(0.04)})}), ({ const Value t81147[] = {TX(4107)}; call(dim12_40810, undefined, t81147, uint32_t(1)); }), Value(0.07)}; invoke(t81145, NM(255), SITE(51597), t81146, uint32_t(3)); }); });
for (Walk t81148(listed({Value(0.8), Value(2.0)})); t81148.next();) { Value y_40860 = t81148.now();
(void)({ const Value t81149 = p2_40845; ({ const Value t81150[] = {Value((W8_40822 - 0.31)), y_40860, Value(0.1), Value(0.04), ({ const Value t81151[] = {TX(4108)}; call(dim12_40810, undefined, t81151, uint32_t(1)); }), Value(0.0)}; invoke(t81149, NM(126), SITE(51598), t81150, uint32_t(6)); }); });
}
(void)({ const Value t81152 = p2_40845; ({ const Value t81153[] = {Value((W8_40822 / 2.0)), Value(3.05), Value(function(w5449, "", 1, {dim12_40810, D9_40808, d_40809}, 2))}; invoke(t81152, NM(431), SITE(51599), t81153, uint32_t(3)); }); });
return undefined;
}
// function 158866
Value w5461(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40893 = c[0]; 
(void)({ const Value t81308 = p2_40893; ({ const Value t81309[] = {TX(4136), Value(0.17), Value(0.06), Value(0.2), ({ const Value t81310[] = {TX(4132)}; call(dim12_40810, undefined, t81310, uint32_t(1)); })}; invoke(t81308, NM(122), SITE(51662), t81309, uint32_t(5)); }); });
return undefined;
}
// function 159705
Value w5533(const Call& c) { (void)c;     Value p3_41072 = c[0]; 
(void)({ const Value t82036 = p3_41072; ({ const Value t82037[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t82036, NM(315), SITE(52028), t82037, uint32_t(3)); }); });
for (Walk t82038(listed({Value(0.03), Value(0.37)})); t82038.next();) { Value a2_41073 = t82038.now();
(void)({ const Value t82039 = p3_41072; ({ const Value t82040[] = {listed({listed({a2_41073, Value(0.0)}), listed({a2_41073, Value(2.28)})}), TX(4307), Value(0.03)}; invoke(t82039, NM(255), SITE(52029), t82040, uint32_t(3)); }); });
}
{ double n3_41074 = 0.0;
for (; (n3_41074 < 8.0); (n3_41074 = (n3_41074 + 1.0))) {
(void)({ const Value t82042 = p3_41072; ({ const Value t82043[] = {Value(0.04), Value((0.2 + (n3_41074 * 0.27))), Value(0.32), Value(0.025), TX(1697)}; invoke(t82042, NM(126), SITE(52030), t82043, uint32_t(5)); }); });
} }
(void)({ const Value t82044 = p3_41072; ({ const Value t82045[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4263), Value(0.0)}; invoke(t82044, NM(126), SITE(52031), t82045, uint32_t(6)); }); });
(void)({ const Value t82046 = p3_41072; ({ const Value t82047[] = {TX(4308), Value(0.2), Value(1.045), Value(0.055), TX(4245)}; invoke(t82046, NM(122), SITE(52032), t82047, uint32_t(5)); }); });
return undefined;
}
// function 160753
Value w5586(const Call& c) { (void)c;   const Value t_41224 = c.fn->held_()[0]; const Value X_41218 = c.fn->held_()[1]; const Value u_41225 = c.fn->held_()[2];  Value p_41229 = c[0]; 
if (less(t_41224, Value(13.1), 1)) {
(void)({ const Value t82498 = p_41229; ({ const Value t82499[] = {add(X_41218, Value(1.65)), Value(0.0), Value(function(w5587, "", 1, {}, 2))}; invoke(t82498, NM(431), SITE(52255), t82499, uint32_t(3)); }); });
} else {
(void)({ const Value t82500 = p_41229; ({ const Value t82501[] = {X_41218, Value(0.02), Value(function(w5588, "", 1, {u_41225, t_41224}, 2))}; invoke(t82500, NM(431), SITE(52256), t82501, uint32_t(3)); }); });
}
return undefined;
}
// function 161000
Value w5641(const Call& c) { (void)c;   const Value G16_41386 = c.fn->held_()[0];  Value p_41404 = c[0]; 
return ({ const Value t82804 = p_41404; ({ const Value t82805[] = {add(get(G16_41386, NM(532), SITE(52472)), Value(0.1)), Value(1.36), Value(function(w5642, "", 1, {}, 2))}; invoke(t82804, NM(431), SITE(52473), t82805, uint32_t(3)); }); });
}
// landed 161098
Value f5678(Value c2_41517) { 
const Value t82994 = c2_41517; needObject(t82994); Value P14_41518 = get(t82994, NM(633), SITE(52619)); Value G16_41519 = get(t82994, NM(425), SITE(52620)); Value X_41520 = add(get(P14_41518, NM(128), SITE(52621)), Value(1.0)); double hit2_41521 = 2.6; double half__41522 = 7.4; double len2_41523 = 14.4;
return made(SHAPE(885), {Value(len2_41523), listed({Value(half__41522)}), Value(function(w5680, "view", 1, {Value(half__41522), P14_41518}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41521)}), listed({Value(hit2_41521), TX(4417), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(965), Value(3.0)}), listed({Value((half__41522 + 0.3)), TX(4421), Value(0.0), Value(0.5), Value(len2_41523)}), listed({Value((half__41522 + 2.28)), TX(4422), Value(0.0), Value(0.7), Value((half__41522 + 4.2))})}), Value(function(w5681, "at", 1, {Value(half__41522), P14_41518, X_41520, Value(hit2_41521)}, 0))});
}
Value w5678(const Call& c) { (void)c;  return Value(f5678(c[0])); }
// function 161137
Value w5697(const Call& c) { (void)c;   const Value P14_41550 = c.fn->held_()[0];  Value m3_41567 = c[0]; 
return ({ const Value t83071 = ({ const Value t83069 = m3_41567; !truthy(t83069) ? t83069 : Value(({ Value t83068 = get(m3_41567, NM(7), SITE(52677)); less(t83068, Value((num(get(P14_41550, NM(12), SITE(52678))) - 0.5)), 1); })); }); !truthy(t83071) ? t83071 : Value(({ Value t83070 = get(m3_41567, NM(7), SITE(52679)); less(t83070, add(get(P14_41550, NM(300), SITE(52680)), Value(0.4)), 0); })); });
}
// function 161240
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41650 = c[0]; 
(void)({ const Value t83239[] = {p2_41650, Value(0.52)}; call(G.half3_5089, undefined, t83239, uint32_t(2)); });
(void)({ const Value t83240 = p2_41650; ({ const Value t83241[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4454), Value(0.0)}; invoke(t83240, NM(221), SITE(52784), t83241, uint32_t(3)); }); });
(void)({ const Value t83242 = p2_41650; ({ const Value t83243[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4453), Value(0.05)}; invoke(t83242, NM(183), SITE(52785), t83243, uint32_t(3)); }); });
return undefined;
}
// at 161647
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_41988 = truthy(c.fn->held_()[0]); const double y02_41990 = num(c.fn->held_()[1]); const double y12_41991 = num(c.fn->held_()[2]); const Value what_41983 = c.fn->held_()[3]; const Value c2_41982 = c.fn->held_()[4]; const Value mx_41992 = c.fn->held_()[5]; const double dir_41993 = num(c.fn->held_()[6]); const double F6_41987 = num(c.fn->held_()[7]); const Value X_41989 = c.fn->held_()[8]; const double up6_41986 = num(c.fn->held_()[9]); const bool lift6_41985 = truthy(c.fn->held_()[10]); const Value G16_41984 = c.fn->held_()[11];  Value t_41995 = c[0]; 
double down5_41996 = ({ Value t83861 = ({ const Value t83857[] = {t_41995, Value(0.8), Value(1.9)}; call(G.S21_5141, undefined, t83857, uint32_t(3)); }); (num(t83861) * (1.0 - (engine3_41988 ? 0.0 : ({ double t83860 = (0.5 * num(({ const Value t83858[] = {t_41995, Value(3.34), Value(3.66)}; call(G.S21_5141, undefined, t83858, uint32_t(3)); }))); (t83860 + (0.5 * num(({ const Value t83859[] = {t_41995, Value(3.78), Value(4.12)}; call(G.S21_5141, undefined, t83859, uint32_t(3)); })))); })))); }); Value y_41997 = ({ const Value t83862[] = {Value(y02_41990), Value(y12_41991), Value(down5_41996)}; call(G.mix27_5137, undefined, t83862, uint32_t(3)); }); Value show4_41998 = ({ const bool t83864 = equal(what_41983, TX(2728)); !t83864 ? Value(t83864) : ({ const Value t83863[] = {t_41995, Value(1.95), Value(3.25)}; call(G.on8_5142, undefined, t83863, uint32_t(3)); }); }); bool fresh4_41999 = less(t_41995, Value(2.6), 1); Value m3_42000 = ({ Value t83865 = get(c2_41982, NM(909), SITE(53165)); Value t83866 = listed({listed({Value(0.0), mx_41992, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_41992, TX(4082)}), listed({Value((equal(what_41983, TX(2728)) ? 1.95 : 2.2)), mx_41992, TX(61), made(SHAPE(104), {TX(781)})}), listed({Value(3.3), mx_41992, TX(4082)}), listed({Value(4.2), mx_41992, (engine3_41988 ? TX(762) : TX(1418)), (engine3_41988 ? Value(object()) : made(SHAPE(104), {TX(3932)}))})}); f5320(t_41995, t83865, t83866, made(SHAPE(967), {Value(dir_41993), Value(F6_41987)})); });
if ((engine3_41988 && less(t_41995, Value(4.2), 1))) {
} else {
if ((less(t_41995, Value(0.85), 0) || less(t_41995, Value(4.2), 1))) {
{
double e_42001 = (Jmin((y02_41990 + 0.06), (F6_41987 + 1.9)) + (0.035 * num(({ const Value t83867[] = {t_41995, Value((less(t_41995, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4918, undefined, t83867, uint32_t(2)); }))));
(void)f5321(m3_42000, Value((num(X_41989) - (dir_41993 * 0.22))), Value(e_42001), undefined);
}
} else {
if (!truthy(show4_41998)) {
(void)({ double t83868 = (num(X_41989) - (dir_41993 * (engine3_41988 ? 0.42 : 0.34))); Value t83869 = add(y_41997, Value(0.14)); f5321(m3_42000, Value(t83868), t83869, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)f5321(m3_42000, add(mx_41992, Value((dir_41993 * 0.34))), Value((F6_41987 + 1.42)), undefined);
(void)({ const Value t83870 = null; set(m3_42000, NM(57), t83870, SITE(53166)); t83870; });
}
}
}
}
return made(SHAPE(977), {made(SHAPE(978), {Value(up6_41986), Value(0.0)}), Value((lift6_41985 ? up6_41986 : 0.0)), Value(!lift6_41985), Value(array()), listed({m3_42000}), listed({Value(function(w5804, "", 1, {X_41989, Value(F6_41987), y_41997, Value(engine3_41988), G16_41984, Value(down5_41996), show4_41998, mx_41992, Value(dir_41993), Value(fresh4_41999)}, 2))})});
}
// at 161750
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42080 = c.fn->held_()[0]; const double mx_42085 = num(c.fn->held_()[1]); const Value X_42083 = c.fn->held_()[2]; const double y_42084 = num(c.fn->held_()[3]);  Value t_42086 = c[0]; 
Value m3_42087 = ({ Value t84017 = get(c2_42080, NM(909), SITE(53245)); Value t84018 = listed({listed({Value(0.0), Value(mx_42085), TX(2139)}), listed({Value(3.4), Value(mx_42085), TX(2139)})}); f5320(t_42086, t84017, t84018, made(SHAPE(183), {Value(1.0)})); }); Value a2_42088 = add(X_42083, Value((0.085 * std::cos(({ double t84019 = ((num(t_42086) - num(element(G.RUB_5152, 0.0))) * M_PI); (t84019 / num(element(G.RUB_5152, 1.0))); }))))); bool w_42089 = less(t_42086, Value(3.3), 0);
if (w_42089) {
(void)f5321(m3_42087, Value((num(a2_42088) - 0.02)), Value(y_42084), undefined);
} else {
(void)f5321(m3_42087, Value((num(X_42083) - 0.12)), Value((y_42084 + 0.18)), undefined);
}
return made(SHAPE(969), {Value(object()), listed({m3_42087}), listed({Value(function(w5833, "", 1, {X_42083, Value(y_42084), t_42086, Value(w_42089), a2_42088}, 2))})});
}
// impulse 162613
Value f5868(Value kind3_42236, Value rate_42237, Value rnd5_42238) { Globals& G = *now_; if (missing(rnd5_42238)) rnd5_42238 = f5872(7.0); 
Value R3_42239 = element(G.ROOMS3_5185, kind3_42236); const Value t84299 = listOf(get(R3_42239, NM(177), SITE(53399))); Value L3_42240 = element(t84299, 0.0); Value W8_42241 = element(t84299, 1.0); Value H6_42242 = element(t84299, 2.0); bool open11_42243 = !truthy(H6_42242); double c2_42244 = 343.0; double d0_42245 = num(({ const Value t84300 = global(NM(14), SITE(53400)); ({ Arr* t84301 = array(1); spread(t84301, ({ const Value t84302 = get(R3_42239, NM(100), SITE(53401)); ({ const Value t84303[] = {Value(function(w5869, "", 2, {R3_42239}, 2))}; invoke(t84302, NM(16), SITE(53402), t84303, uint32_t(1)); }); })); const Value t84301r = invoke(t84300, NM(1724), SITE(53403), t84301->a, uint32_t(t84301->n)); keep(t84301); t84301r; }); })); double n3_42246 = std::ceil((num(rate_42237) * Jmax(0.12, (num(get(R3_42239, NM(1470), SITE(53404))) * 0.9)))); Value out10_42247 = listed({({ const Value t84304[] = {Value(n3_42246)}; construct(global(NM(510), SITE(53405)), t84304, uint32_t(1)); }), ({ const Value t84305[] = {Value(n3_42246)}; construct(global(NM(510), SITE(53406)), t84305, uint32_t(1)); })});
{ double x_42250 = (-2.0);
for (; (x_42250 <= 2.0); (x_42250 = (x_42250 + 1.0))) {
{ double y_42251 = (-2.0);
for (; (y_42251 <= 2.0); (y_42251 = (y_42251 + 1.0))) {
{ double z_42252 = (-2.0);
for (; (z_42252 <= 2.0); (z_42252 = (z_42252 + 1.0))) {
{
double b_42253 = ({ double t84310 = ({ double t84309 = std::fabs(x_42250); (t84309 + std::fabs(y_42251)); }); (t84310 + std::fabs(z_42252)); });
if (truthy(({ const bool t84316 = (!truthy(b_42253) || (b_42253 > 2.0)); t84316 ? Value(t84316) : ({ const bool t84315 = open11_42243; !t84315 ? Value(t84315) : ({ const Value t84314 = ({ const Value t84313 = ({ const Value t84312 = ({ const double t84311 = x_42250; truthy(t84311) ? Value(t84311) : Value((y_42251 > 0.0)); }); truthy(t84312) ? t84312 : Value((z_42252 > 0.0)); }); truthy(t84313) ? t84313 : Value((z_42252 < (-1.0))); }); truthy(t84314) ? t84314 : Value((y_42251 < (-1.0))); }); }); }))) {
continue;
}

Value p_42255 = listed({({ double t84317 = x_42250; f5870(t84317, element(get(R3_42239, NM(100), SITE(53407)), 0.0), L3_42240); }), ({ double t84318 = y_42251; f5870(t84318, element(get(R3_42239, NM(100), SITE(53408)), 1.0), W8_42241); }), (open11_42243 ? (truthy(z_42252) ? Value((-num(element(get(R3_42239, NM(100), SITE(53409)), 2.0)))) : element(get(R3_42239, NM(100), SITE(53410)), 2.0)) : ({ double t84319 = z_42252; f5870(t84319, element(get(R3_42239, NM(100), SITE(53411)), 2.0), H6_42242); }))}); Value d_42256 = ({ const Value t84320 = p_42255; ({ const Value t84321[] = {Value(function(w5871, "", 2, {R3_42239}, 2))}; invoke(t84320, NM(16), SITE(53412), t84321, uint32_t(1)); }); }); double far7_42257 = num(({ const Value t84322 = global(NM(14), SITE(53413)); ({ Arr* t84323 = array(1); spread(t84323, d_42256); const Value t84323r = invoke(t84322, NM(1724), SITE(53414), t84323->a, uint32_t(t84323->n)); keep(t84323); t84323r; }); })); double t_42258 = ((far7_42257 - d0_42245) / c2_42244); double g_42259 = ((({ Value t84324 = get(R3_42239, NM(2265), SITE(53415)); (num(t84324) * Jpow(num(get(R3_42239, NM(341), SITE(53416))), b_42253)); }) * d0_42245) / far7_42257); double side7_42260 = (num(element(d_42256, 0.0)) / far7_42257);
for (Walk t84325(listed({Value(0.0), Value(1.0)})); t84325.next();) { Value e_42266 = t84325.now();
{
double i_42267 = (((t_42258 + ((truthy(e_42266) ? (-side7_42260) : side7_42260) * 0.00025)) + 0.00025) * num(rate_42237)); double k_42268 = std::floor(i_42267); double f3_42269 = (i_42267 - k_42268);
double a2_42270 = (g_42259 * (1.0 + ((truthy(e_42266) ? side7_42260 : (-side7_42260)) * 0.35)));
for (Walk t84326(listed({listed({Value(k_42268), Value(((1.0 - f3_42269) * 0.6))}), listed({Value((k_42268 + 1.0)), Value(((0.4 * (1.0 - f3_42269)) + (0.6 * f3_42269)))}), listed({Value((k_42268 + 2.0)), Value((0.4 * f3_42269))})})); t84326.next();) { const Value t84327 = listOf(t84326.now()); Value j_42271 = element(t84327, 0.0); Value w_42272 = element(t84327, 1.0);
if (less(j_42271, Value(n3_42246), 0)) {
(void)({ const Value t84328 = element(out10_42247, e_42266); const Value t84329 = j_42271; const Value t84330 = element(t84328, t84329); const Value t84331 = add(t84330, Value((a2_42270 * num(w_42272)))); put(t84328, t84329, t84331); t84331; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_42239, NM(488), SITE(53417)))) {
for (Walk t84332(out10_42247); t84332.next();) { Value o_42273 = t84332.now();
{
double start3_42274 = ((2.2 * Jcbrt(((num(L3_42240) * num(W8_42241)) * num(H6_42242)))) / c2_42244);
double low9_42275 = 0.0; double sum5_42276 = 0.0;
Value tail3_42277 = ({ const Value t84333[] = {Value(n3_42246)}; construct(global(NM(510), SITE(53418)), t84333, uint32_t(1)); });
{ double i_42279 = std::floor((start3_42274 * num(rate_42237)));
for (; (i_42279 < n3_42246); (i_42279 = (i_42279 + 1.0))) {
{
double t_42280 = (i_42279 / num(rate_42237)); double a2_42281 = Jpow(10.0, (((-3.0) * t_42280) / num(get(R3_42239, NM(1470), SITE(53419))))); Value k_42282 = ({ const Value t84335[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_42280) * ({ double t84336 = (1.0 / num(get(R3_42239, NM(1503), SITE(53420)))); (t84336 - (1.0 / num(get(R3_42239, NM(1470), SITE(53421))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5181, undefined, t84335, uint32_t(3)); });
(void)(low9_42275 = ({ double t84338 = low9_42275; (t84338 + (({ double t84337 = ((num(call(rnd5_42238, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t84337 - low9_42275); }) * num(k_42282))); }));
double v_42283 = ((({ double t84339 = low9_42275; (t84339 / std::sqrt((num(k_42282) / (2.0 - num(k_42282))))); }) * a2_42281) * Jmin(1.0, ((t_42280 - start3_42274) / 0.012)));
(void)({ const double t84340 = v_42283; put(tail3_42277, Value(i_42279), Value(t84340)); t84340; });
(void)(sum5_42276 = (sum5_42276 + (v_42283 * v_42283)));
}
} }
double g_42278 = ({ Value t84341 = get(R3_42239, NM(488), SITE(53422)); (num(t84341) / std::sqrt(sum5_42276)); });
{ double i_42284 = 0.0;
for (; (i_42284 < n3_42246); (i_42284 = (i_42284 + 1.0))) {
(void)({ const Value t84343 = o_42273; const Value t84344 = Value(i_42284); const Value t84345 = element(t84343, t84344); const Value t84346 = add(t84345, Value((num(element(tail3_42277, i_42284)) * g_42278))); put(t84343, t84344, t84346); t84346; });
} }
}
}
}
return out10_42247;
}
// function 164393
Value w5911(const Call& c) { (void)c;   const Value g_42469 = c.fn->held_()[0]; const Value G16_42451 = c.fn->held_()[1]; const Value d_42449 = c.fn->held_()[2]; const Value t_42468 = c.fn->held_()[3];  Value p_42477 = c[0]; 
return ({ const Value t84732 = p_42477; ({ const Value t84733[] = {g_42469, Value(0.0), Value(function(w5912, "", 1, {G16_42451, d_42449, t_42468}, 2))}; invoke(t84732, NM(431), SITE(53765), t84733, uint32_t(3)); }); });
}
// go4 166548
Value w5978(const Call& c) { (void)c;   Box* t_42710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_42702 = c.fn->held_()[1];  Value x_42713 = c[0]; Value y_42714 = c[1]; Value hold4_42715 = c[2]; Value t85144 = c[3]; if (t85144.undef()) t85144 = Value(0.4); Value s2_42716 = t85144; 
(void)(t_42710->v = add(t_42710->v, s2_42716));
(void)({ const Value t85145 = H6_42702; ({ const Value t85146[] = {listed({t_42710->v, x_42713, y_42714, hold4_42715})}; invoke(t85145, NM(2), SITE(54091), t85146, uint32_t(1)); }); });
return undefined;
}
// CRASH 170269
Value f5996(double held5_42832) { 
return made(SHAPE(1036), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4416), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5997, "back", 3, {Value(held5_42832)}, 2)), Value(function(w6000, "live", 3, {Value(held5_42832)}, 2)), Value(function(w6002, "over", 1, {Value(held5_42832)}, 2))});
}
// function 170280
Value w5999(const Call& c) { (void)c;     Value p2_42837 = c[0]; 
return ({ const Value t85452 = p2_42837; ({ const Value t85453[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t85454 = p2_42837; ({ const Value t85455[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85454, NM(236), SITE(54327), t85455, uint32_t(7)); }); })}; invoke(t85452, NM(126), SITE(54328), t85453, uint32_t(5)); }); });
}
// hushed 172682
Value f6025() { Globals& G = *now_; 
Value own8_42902 = get(get(G.S36_5579, NM(588), SITE(54652)), NM(94), SITE(54653));
{ Box* n3_42903 = box(Value(1.0));
for (bool t85734 = false;; t85734 = true) { if (t85734) { n3_42903 = box(n3_42903->v); (n3_42903->v = Value((num(n3_42903->v) + 1.0)));
 } if (!less(n3_42903->v, Value(6.0), 0)) break;
(void)({ const Value t85735[] = {Value(function(w6026, "", 0, {own8_42902, Value(reinterpret_cast<uint64_t>(n3_42903), 0)}, 2)), Value((num(n3_42903->v) * 22.0))}; call(global(NM(1030), SITE(54654)), undefined, t85735, uint32_t(2)); });
} }
(void)({ const Value t85736[] = {G.sets_6962, Value(140.0)}; call(global(NM(1030), SITE(54655)), undefined, t85736, uint32_t(2)); });
return undefined;
}
// pedal 173170
Value f6044(Value el2_42990, Value key7_42991) { 
Box* id_42992 = box(null); Box* box10_42993 = box(Value(false));
Value set7_42994 = Value(function(w6045, "set7", 1, {key7_42991, el2_42990}, 2));

(void)({ const Value t86032 = el2_42990; ({ const Value t86033[] = {TX(4810), Value(function(w6047, "", 1, {Value(reinterpret_cast<uint64_t>(id_42992), 0), el2_42990, Value(reinterpret_cast<uint64_t>(box10_42993), 0), key7_42991, set7_42994}, 2))}; invoke(t86032, NM(2355), SITE(54966), t86033, uint32_t(2)); }); });
(void)({ const Value t86034 = el2_42990; ({ const Value t86035[] = {TX(4811), Value(function(w6048, "", 1, {Value(reinterpret_cast<uint64_t>(id_42992), 0), el2_42990, key7_42991, Value(reinterpret_cast<uint64_t>(box10_42993), 0), set7_42994}, 2))}; invoke(t86034, NM(2355), SITE(54967), t86035, uint32_t(2)); }); });
for (Walk t86036(listed({TX(4812), TX(4813), TX(4814)})); t86036.next();) { Value n3_43004 = t86036.now();
(void)({ const Value t86037 = el2_42990; ({ const Value t86038[] = {n3_43004, Value(function(w6049, "", 1, {Value(reinterpret_cast<uint64_t>(id_42992), 0), key7_42991, set7_42994, el2_42990}, 2))}; invoke(t86037, NM(2355), SITE(54968), t86038, uint32_t(2)); }); });
}
return set7_42994;
}
// hud 175112
Value f6084(Value t_43087) { Globals& G = *now_; 
bool st4_43088 = equal(get(G.S36_5579, NM(1019), SITE(55560)), TX(38)); Value ph_43089 = get(t_43087, NM(1755), SITE(55561)); Value tn_43090 = get(get(G.S36_5579, NM(930), SITE(55562)), NM(2116), SITE(55563)); Value moving_43091 = (st4_43088 ? ({ const bool t86618 = ((less(ph_43089, Value(1.0), 3) && less(ph_43089, Value(3.0), 2)) && !truthy(get(get(G.S36_5579, NM(336), SITE(55564)), NM(329), SITE(55565)))); t86618 ? Value(t86618) : ({ const Value t86617 = ({ const Value t86614 = ({ const bool t86610 = (!truthy(ph_43089) && !truthy(G.sheet9_5774)); !t86610 ? Value(t86610) : ({ const Value t86608 = get(G.body2_5553, NM(18), SITE(55566)); ({ const Value t86609[] = {TX(4754)}; invoke(t86608, NM(2346), SITE(55567), t86609, uint32_t(1)); }); }); }); !truthy(t86614) ? t86614 : Value(!truthy(({ Value t86612; t86612 = ({ const Value t86613 = get(G.S36_5579, NM(1783), SITE(55568)); if (t86613.none()) goto L86611; get(t86613, NM(2387), SITE(55569)); }); L86611: t86612; }))); }); !truthy(t86617) ? t86617 : Value((({ Value t86616 = ({ const Value t86615 = global(NM(1028), SITE(55570)); invoke(t86615, NM(939), SITE(55571), nullptr, uint32_t(0)); }); (num(t86616) - num(G.woke_5743)); }) > 5000.0)); }); }) : Value(((less(get(t_43087, NM(1829), SITE(55572)), Value(4.0), 1) || less(get(G.S36_5579, NM(1865), SITE(55573)), Value(0.1), 1)) || (((equal(get(G.S36_5579, NM(322), SITE(55574)), TX(2787)) && !truthy(G.sheet9_5774)) && (({ Value t86620 = ({ const Value t86619 = global(NM(1028), SITE(55575)); invoke(t86619, NM(939), SITE(55576), nullptr, uint32_t(0)); }); (num(t86620) - num(G.woke_5743)); }) > 5000.0)) && !truthy(({ Value t86622; t86622 = ({ const Value t86623 = get(G.S36_5579, NM(1783), SITE(55577)); if (t86623.none()) goto L86621; get(t86623, NM(2074), SITE(55578)); }); L86621: t86622; }))))));
(void)({ const Value t86624 = get(G.body2_5553, NM(18), SITE(55579)); ({ const Value t86625[] = {TX(4885), ({ const bool t86626 = !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))); !t86626 ? Value(t86626) : moving_43091; })}; invoke(t86624, NM(19), SITE(55580), t86625, uint32_t(2)); }); });
(void)({ const Value t86627 = get(G.body2_5553, NM(18), SITE(55581)); ({ const Value t86628[] = {TX(1795), Value(less(get(t_43087, NM(1829), SITE(55582)), Value(4.0), 1))}; invoke(t86627, NM(19), SITE(55583), t86628, uint32_t(2)); }); });
(void)({ const Value t86629 = get(G.body2_5553, NM(18), SITE(55584)); ({ const Value t86630[] = {TX(4927), Value((!less(get(t_43087, NM(2321), SITE(55585)), Value(0.0), 1) && !less(get(t_43087, NM(1829), SITE(55586)), Value(4.0), 1)))}; invoke(t86629, NM(19), SITE(55587), t86630, uint32_t(2)); }); });
(void)f6051();
(void)f6052();
(void)({ const Value t86631 = get(G.body2_5553, NM(18), SITE(55588)); ({ const Value t86632[] = {TX(4928), Value((equal(get(get(G.S36_5579, NM(2327), SITE(55589)), NM(2328), SITE(55590)), Value(0.0)) || ((less(get(t_43087, NM(1839), SITE(55591)), Value(99.0), 1) && less(get(t_43087, NM(1846), SITE(55592)), Value(99.0), 1)) && less(get(t_43087, NM(1695), SITE(55593)), Value(99.0), 1))))}; invoke(t86631, NM(19), SITE(55594), t86632, uint32_t(2)); }); });
Value tips_43092 = get(get(G.S36_5579, NM(2327), SITE(55595)), NM(1048), SITE(55596)); Value light4_43093 = get(get(G.S36_5579, NM(2327), SITE(55597)), NM(271), SITE(55598));
if (truthy(({ const Value t86633 = G.cranking_5720; !truthy(t86633) ? t86633 : Value(less(get(t_43087, NM(2321), SITE(55599)), Value(0.0), 1)); }))) {
(void)({ const Value t86634[] = {Value(false)}; call(G.crank6_5721, undefined, t86634, uint32_t(1)); });
}
if (((((((((st4_43088 && equal(ph_43089, Value(0.0))) && less(get(t_43087, NM(2321), SITE(55600)), Value(0.0), 1)) && !equal(get(t_43087, NM(35), SITE(55601)), Value(1.0))) && less(get(t_43087, NM(35), SITE(55602)), Value(0.0), 3)) && !truthy(get(t_43087, NM(2388), SITE(55603)))) && less(get(G.S36_5579, NM(535), SITE(55604)), Value(0.4), 1)) && !truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) && ({ Value t86637 = ({ const Value t86635 = global(NM(1028), SITE(55605)); invoke(t86635, NM(939), SITE(55606), nullptr, uint32_t(0)); }); less(t86637, ({ const Value t86636 = get(G.S36_5579, NM(457), SITE(55607)); truthy(t86636) ? t86636 : Value(0.0); }), 1); }))) {
{
(void)({ Value t86640 = G.S36_5579; ({ const Value t86639 = add(({ const Value t86638 = global(NM(1028), SITE(55608)); invoke(t86638, NM(939), SITE(55609), nullptr, uint32_t(0)); }), Value(600.0)); set(t86640, NM(457), t86639, SITE(55610)); t86639; }); });
(void)({ const Value t86641 = G.host3_5560; ({ const Value t86642[] = {TX(4889), made(SHAPE(61), {Value((less(get(t_43087, NM(35), SITE(55611)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t86641, NM(2317), SITE(55612), t86642, uint32_t(2)); }); });
}
}
bool dead2_43094 = less(get(t_43087, NM(1839), SITE(55613)), Value(0.0), 2); bool idle5_43095 = (!less(get(t_43087, NM(2321), SITE(55614)), Value(0.0), 1) && !dead2_43094);
(void)({ const Value t86643 = get(G.body2_5553, NM(18), SITE(55615)); ({ const Value t86644[] = {TX(4929), Value(dead2_43094)}; invoke(t86643, NM(19), SITE(55616), t86644, uint32_t(2)); }); });
(void)({ const Value t86645 = get(G.body2_5553, NM(18), SITE(55617)); ({ const Value t86646[] = {TX(4930), Value(!less(get(t_43087, NM(1394), SITE(55618)), Value(0.0), 1))}; invoke(t86645, NM(19), SITE(55619), t86646, uint32_t(2)); }); });
(void)({ const Value t86647 = get(G.body2_5553, NM(18), SITE(55620)); ({ const Value t86648[] = {TX(180), Value(((!st4_43088 && less(get(t_43087, NM(2389), SITE(55621)), Value(30.0), 0)) && less(get(t_43087, NM(1829), SITE(55622)), Value(3.0), 0)))}; invoke(t86647, NM(19), SITE(55623), t86648, uint32_t(2)); }); });
(void)({ const Value t86650 = get(({ const Value t86649[] = {TX(4806)}; call(G.__5552, undefined, t86649, uint32_t(1)); }), NM(18), SITE(55624)); ({ const Value t86651[] = {TX(3235), Value((idle5_43095 && !truthy(G.cranking_5720)))}; invoke(t86650, NM(19), SITE(55625), t86651, uint32_t(2)); }); });
if (less(get(t_43087, NM(499), SITE(55626)), Value(0.0), 1)) {
{
double m3_43102 = Jround((Jmin(0.97, num(get(t_43087, NM(499), SITE(55627)))) * 100.0));
if (!equal(Value(m3_43102), get(G.S36_5579, NM(757), SITE(55628)))) {
{
(void)({ const double t86652 = m3_43102; set(G.S36_5579, NM(757), Value(t86652), SITE(55629)); t86652; });
(void)({ Value t86655 = get(({ const Value t86653[] = {TX(4931)}; call(G.__5552, undefined, t86653, uint32_t(1)); }), NM(22), SITE(55630)); ({ const Value t86654 = add(Value(m3_43102), TX(4815)); set(t86655, NM(1869), t86654, SITE(55631)); t86654; }); });
}
}
}
}
if (idle5_43095) {
{
(void)({ Value t86656 = G.slotA_5853; f6081(t86656, (less(get(t_43087, NM(1394), SITE(55632)), Value(0.0), 1) ? TX(4932) : TX(4933))); });
(void)({ const bool t86657 = false; set(G.slotA_5853, NM(2390), Value(t86657), SITE(55633)); t86657; });
(void)({ const Value t86658 = get(G.slotA_5853, NM(18), SITE(55634)); ({ const Value t86659[] = {TX(4830), Value(!less(get(t_43087, NM(1394), SITE(55635)), Value(0.0), 1))}; invoke(t86658, NM(19), SITE(55636), t86659, uint32_t(2)); }); });
}
} else {
if ((st4_43088 && equal(ph_43089, Value(0.0)))) {
{
(void)f6081(G.slotA_5853, TX(4934));
(void)({ Value t86661 = G.slotA_5853; ({ const bool t86660 = less(get(t_43087, NM(1839), SITE(55637)), Value(0.0), 2); set(t86661, NM(2390), Value(t86660), SITE(55638)); t86660; }); });
(void)({ const Value t86662 = get(G.slotA_5853, NM(18), SITE(55639)); ({ const Value t86663[] = {TX(4830), Value((!!truthy(tips_43092) && equal(({ const Value t86664[] = {t_43087}; call(G.warmth_5618, undefined, t86664, uint32_t(1)); }), Value(0.0))))}; invoke(t86662, NM(19), SITE(55640), t86663, uint32_t(2)); }); });
}
} else {
{
(void)f6081(G.slotA_5853, TX(4935));
(void)({ const bool t86665 = st4_43088; set(G.slotA_5853, NM(2390), Value(t86665), SITE(55641)); t86665; });
(void)({ const Value t86666 = get(G.slotA_5853, NM(18), SITE(55642)); ({ const Value t86667[] = {TX(4830)}; invoke(t86666, NM(2376), SITE(55643), t86667, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t86669 = (!idle5_43095 && !(st4_43088 && equal(ph_43089, Value(0.0)))); !t86669 ? Value(t86669) : ({ const Value t86668[] = {t_43087}; call(G.isHand_5715, undefined, t86668, uint32_t(1)); }); }))) {
{
(void)({ Value t86670 = G.slotA_5853; f6081(t86670, call(G.handName_5666, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t86671 = false; set(G.slotA_5853, NM(2390), Value(t86671), SITE(55644)); t86671; });
}
}
(void)({ Value t86673 = G.slotA_5853; ({ const bool t86672 = (((st4_43088 && less(ph_43089, Value(0.0), 1)) && !idle5_43095) || (!!truthy(get(get(G.S36_5579, NM(930), SITE(55645)), NM(927), SITE(55646))) && less(get(t_43087, NM(1829), SITE(55647)), Value(4.0), 1))); set(t86673, NM(952), Value(t86672), SITE(55648)); t86672; }); });
Value am_43096 = call(G.auto2_5735, undefined, nullptr, uint32_t(0)); Value bot_43097 = ({ const bool t86674 = less(get(tn_43090, NM(2050), SITE(55649)), Value(0.0), 1); !t86674 ? Value(t86674) : call(G.nosNow_5634, undefined, nullptr, uint32_t(0)); });
(void)({ Value t86680 = G.up5_5855; ({ const Value t86679 = ({ const Value t86678 = ({ const bool t86677 = !!truthy(get(get(G.S36_5579, NM(930), SITE(55650)), NM(927), SITE(55651))); t86677 ? Value(t86677) : ({ const Value t86676 = ({ const Value t86675 = am_43096; !truthy(t86675) ? t86675 : Value(less(get(t_43087, NM(35), SITE(55652)), Value(0.0), 1)); }); !truthy(t86676) ? t86676 : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); }); }); truthy(t86678) ? t86678 : Value(((idle5_43095 && !truthy(G.cranking_5720)) && !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))))); }); set(t86680, NM(952), t86679, SITE(55653)); t86679; }); });
bool ch2_43098 = (st4_43088 && less(get(get(get(G.S36_5579, NM(930), SITE(55654)), NM(1432), SITE(55655)), NM(2391), SITE(55656)), Value(0.0), 1));
if (truthy(get(G.pad2_5848, NM(101), SITE(55657)))) {
{
(void)({ const Value t86681[] = {G.slotA_5853, (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? ((st4_43088 && equal(ph_43089, Value(0.0))) ? TX(4902) : TX(3036)) : (idle5_43095 ? TX(4574) : ((st4_43088 && equal(ph_43089, Value(0.0))) ? TX(4902) : (st4_43088 ? TX(2) : TX(4574)))))}; call(G.hint2_5850, undefined, t86681, uint32_t(2)); });
(void)({ const Value t86682[] = {G.slotB_5854, (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? TX(2724) : (idle5_43095 ? TX(4574) : (truthy(bot_43097) ? TX(4902) : ((ch2_43098 && less(ph_43089, Value(2.0), 3)) ? TX(3036) : TX(2724)))))}; call(G.hint2_5850, undefined, t86682, uint32_t(2)); });
}
}
if (idle5_43095) {
{
(void)({ Value t86683 = G.slotB_5854; f6081(t86683, (less(get(t_43087, NM(2392), SITE(55658)), Value(0.0), 1) ? TX(4936) : (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))); });
(void)({ const bool t86684 = false; set(G.slotB_5854, NM(2390), Value(t86684), SITE(55659)); t86684; });
(void)({ const Value t86685 = get(G.slotB_5854, NM(18), SITE(55660)); ({ const Value t86686[] = {TX(1426)}; invoke(t86685, NM(232), SITE(55661), t86686, uint32_t(1)); }); });
}
} else {
if (truthy(bot_43097)) {
{
(void)({ Value t86687 = G.slotB_5854; f6081(t86687, (less(get(t_43087, NM(676), SITE(55663)), Value(0.0), 1) ? (less(get(t_43087, NM(2050), SITE(55662)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941))); });
(void)({ const bool t86688 = false; set(G.slotB_5854, NM(2390), Value(t86688), SITE(55664)); t86688; });
(void)({ const Value t86689 = get(G.slotB_5854, NM(18), SITE(55665)); ({ const Value t86690[] = {TX(1426), Value(less(get(t_43087, NM(2050), SITE(55666)), Value(0.1), 1))}; invoke(t86689, NM(19), SITE(55667), t86690, uint32_t(2)); }); });
(void)({ Value t86692 = get(get(G.slotB_5854, NM(2365), SITE(55669)), NM(22), SITE(55670)); ({ const Value t86691 = add(get(t_43087, NM(676), SITE(55668)), TX(4815)); set(t86692, NM(27), t86691, SITE(55671)); t86691; }); });
}
} else {
{
if (truthy(get(G.slotB_5854, NM(2365), SITE(55672)))) { (void)({ const double t86693 = 0.0; set(get(get(G.slotB_5854, NM(2365), SITE(55673)), NM(22), SITE(55674)), NM(27), Value(t86693), SITE(55675)); t86693; });
 }
(void)({ Value t86695 = G.slotB_5854; f6081(t86695, ((ch2_43098 && less(ph_43089, Value(2.0), 3)) ? (equal(get(t_43087, NM(1772), SITE(55677)), Value(1.0)) ? TX(4942) : (equal(get(t_43087, NM(1772), SITE(55676)), Value(2.0)) ? TX(4943) : TX(4944))) : ({ const Value t86694[] = {t_43087, am_43096}; call(G.lower_5861, undefined, t86694, uint32_t(2)); }))); });
(void)({ const Value t86696 = get(G.slotB_5854, NM(18), SITE(55678)); ({ const Value t86697[] = {TX(1426), Value(((((!!truthy(tips_43092) && ch2_43098) && equal(ph_43089, Value(3.0))) && equal(get(t_43087, NM(1772), SITE(55679)), Value(0.0))) && ({ Value t86698 = get(t_43087, NM(1829), SITE(55680)); less(t86698, get(get(get(G.S36_5579, NM(930), SITE(55681)), NM(1432), SITE(55682)), NM(2391), SITE(55683)), 0); })))}; invoke(t86696, NM(19), SITE(55684), t86697, uint32_t(2)); }); });
(void)({ Value t86704 = G.slotB_5854; ({ const Value t86703 = ({ const Value t86702 = ({ const bool t86700 = ((ch2_43098 && less(ph_43089, Value(2.0), 3)) && less(get(t_43087, NM(1772), SITE(55685)), Value(0.0), 1)); t86700 ? Value(t86700) : ({ const Value t86699 = am_43096; !truthy(t86699) ? t86699 : Value(less(get(t_43087, NM(35), SITE(55686)), Value(0.0), 0)); }); }); truthy(t86702) ? t86702 : ({ const Value t86701[] = {t_43087}; call(G.noBack_5729, undefined, t86701, uint32_t(1)); }); }); set(t86704, NM(2390), t86703, SITE(55687)); t86703; }); });
}
}
}
if (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))) {
{
Value k_43103 = ({ const Value t86705[] = {TX(4898)}; call(G.__5552, undefined, t86705, uint32_t(1)); }); bool pw_43104 = less(get(t_43087, NM(1394), SITE(55688)), Value(0.0), 1);
(void)f6081(k_43103, ((dead2_43094 && !truthy(get(G.S36_5579, NM(1783), SITE(55693)))) ? ((st4_43088 && less(get(get(G.S36_5579, NM(2327), SITE(55689)), NM(2328), SITE(55690)), Value(2.0), 0)) ? TX(4945) : TX(4946)) : (less(get(t_43087, NM(2392), SITE(55692)), Value(0.0), 1) ? TX(4936) : ((!pw_43104 && !truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) ? TX(4947) : (less(get(t_43087, NM(2321), SITE(55691)), Value(0.0), 1) ? TX(4935) : (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))))));
(void)({ const Value t86706 = get(k_43103, NM(18), SITE(55694)); ({ const Value t86707[] = {TX(4830), Value((!pw_43104 || !less(get(t_43087, NM(2321), SITE(55695)), Value(0.0), 1)))}; invoke(t86706, NM(19), SITE(55696), t86707, uint32_t(2)); }); });
(void)({ const Value t86708 = get(k_43103, NM(18), SITE(55697)); ({ const Value t86709[] = {TX(1426), Value(less(get(t_43087, NM(2392), SITE(55698)), Value(0.0), 1))}; invoke(t86708, NM(19), SITE(55699), t86709, uint32_t(2)); }); });
bool burn2_43105 = ((st4_43088 && equal(ph_43089, Value(0.0))) && !truthy(call(G.weak_5718, undefined, nullptr, uint32_t(0))));
(void)({ Value t86711 = G.slotA_5853; ({ const bool t86710 = (!burn2_43105 && !((ch2_43098 && less(ph_43089, Value(2.0), 3)) && less(ph_43089, Value(4.0), 0))); set(t86711, NM(952), Value(t86710), SITE(55700)); t86710; }); });
if (burn2_43105) {
{
(void)f6081(G.slotA_5853, TX(4934));
(void)({ Value t86713 = G.slotA_5853; ({ const bool t86712 = less(get(t_43087, NM(1839), SITE(55701)), Value(0.0), 2); set(t86713, NM(2390), Value(t86712), SITE(55702)); t86712; }); });
(void)({ const Value t86714 = get(G.slotA_5853, NM(18), SITE(55703)); ({ const Value t86715[] = {TX(4830), Value((!!truthy(tips_43092) && less(({ const Value t86716[] = {t_43087}; call(G.warmth_5618, undefined, t86716, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t86714, NM(19), SITE(55704), t86715, uint32_t(2)); }); });
(void)({ const Value t86717 = get(G.slotA_5853, NM(18), SITE(55705)); ({ const Value t86718[] = {TX(2415), Value(less(get(t_43087, NM(260), SITE(55706)), Value(0.2), 1))}; invoke(t86717, NM(19), SITE(55707), t86718, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5853, NM(952), SITE(55708)))) {
{
(void)({ Value t86719 = G.slotA_5853; f6081(t86719, (equal(get(t_43087, NM(1772), SITE(55710)), Value(1.0)) ? TX(4942) : (equal(get(t_43087, NM(1772), SITE(55709)), Value(2.0)) ? TX(4943) : TX(4944)))); });
(void)({ Value t86721 = G.slotA_5853; ({ const bool t86720 = less(get(t_43087, NM(1772), SITE(55711)), Value(0.0), 1); set(t86721, NM(2390), Value(t86720), SITE(55712)); t86720; }); });
(void)({ const Value t86722 = get(G.slotA_5853, NM(18), SITE(55713)); ({ const Value t86723[] = {TX(4830), Value((((!!truthy(tips_43092) && equal(ph_43089, Value(3.0))) && equal(get(t_43087, NM(1772), SITE(55714)), Value(0.0))) && ({ Value t86724 = get(t_43087, NM(1829), SITE(55715)); less(t86724, get(get(get(G.S36_5579, NM(930), SITE(55716)), NM(1432), SITE(55717)), NM(2391), SITE(55718)), 0); })))}; invoke(t86722, NM(19), SITE(55719), t86723, uint32_t(2)); }); });
}
}
}
(void)({ Value t86727 = ({ const Value t86725[] = {TX(4897)}; call(G.__5552, undefined, t86725, uint32_t(1)); }); ({ const bool t86726 = (!truthy(get(G.slotA_5853, NM(952), SITE(55720))) || !!truthy(get(get(G.S36_5579, NM(930), SITE(55721)), NM(927), SITE(55722)))); set(t86727, NM(952), Value(t86726), SITE(55723)); t86726; }); });
(void)({ Value t86729 = G.slotB_5854; ({ const bool t86728 = !!truthy(get(get(G.S36_5579, NM(930), SITE(55724)), NM(927), SITE(55725))); set(t86729, NM(952), Value(t86728), SITE(55726)); t86728; }); });
(void)({ Value t86731 = G.slotB_5854; f6081(t86731, ({ const Value t86730[] = {t_43087, am_43096}; call(G.lower_5861, undefined, t86730, uint32_t(2)); })); });
(void)({ Value t86736 = G.slotB_5854; ({ const Value t86735 = ({ const Value t86734 = ({ const Value t86732 = am_43096; !truthy(t86732) ? t86732 : Value(less(get(t_43087, NM(35), SITE(55727)), Value(0.0), 0)); }); truthy(t86734) ? t86734 : ({ const Value t86733[] = {t_43087}; call(G.noBack_5729, undefined, t86733, uint32_t(1)); }); }); set(t86736, NM(2390), t86735, SITE(55728)); t86735; }); });
(void)({ const Value t86737 = get(G.slotB_5854, NM(18), SITE(55729)); ({ const Value t86738[] = {TX(1426)}; invoke(t86737, NM(2376), SITE(55730), t86738, uint32_t(1)); }); });
(void)({ const Value t86740 = get(({ const Value t86739[] = {TX(4806)}; call(G.__5552, undefined, t86739, uint32_t(1)); }), NM(18), SITE(55731)); ({ const Value t86741[] = {TX(3235)}; invoke(t86740, NM(2376), SITE(55732), t86741, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t86743 = true; set(({ const Value t86742[] = {TX(4897)}; call(G.__5552, undefined, t86742, uint32_t(1)); }), NM(952), Value(t86743), SITE(55733)); t86743; });
(void)({ const bool t86744 = false; set(G.slotB_5854, NM(952), Value(t86744), SITE(55734)); t86744; });
}
}
(void)({ Value t86747 = G.up5_5855; ({ const Value t86746 = ({ const Value t86745 = am_43096; !truthy(t86745) ? t86745 : Value(less(get(t_43087, NM(35), SITE(55735)), Value(0.0), 1)); }); set(t86747, NM(2390), t86746, SITE(55736)); t86746; }); });
(void)({ const Value t86748 = get(G.up5_5855, NM(18), SITE(55737)); ({ const Value t86749[] = {TX(4948), ({ const Value t86750 = am_43096; !truthy(t86750) ? t86750 : Value(less(get(t_43087, NM(35), SITE(55738)), Value(0.0), 1)); })}; invoke(t86748, NM(19), SITE(55739), t86749, uint32_t(2)); }); });
(void)({ Value t86753 = ({ const Value t86751[] = {TX(4898)}; call(G.__5552, undefined, t86751, uint32_t(1)); }); ({ const bool t86752 = !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))); set(t86753, NM(952), Value(t86752), SITE(55740)); t86752; }); });
{
Value l_43106 = ({ const Value t86754[] = {TX(4949)}; call(G.__5552, undefined, t86754, uint32_t(1)); });
(void)({ const bool t86755 = ((!equal(get(G.S36_5579, NM(1019), SITE(55741)), TX(2787)) || !!truthy(get(G.S36_5579, NM(1783), SITE(55742)))) || less(get(t_43087, NM(1829), SITE(55743)), Value(15.0), 1)); set(l_43106, NM(952), Value(t86755), SITE(55744)); t86755; });
if (({ Value t86757 = get(get(l_43106, NM(2363), SITE(55745)), NM(77), SITE(55746)); !equal(t86757, ({ Value t86756 = G.LANDS5_4522; element(t86756, get(get(G.tour_5823, NM(179), SITE(55747)), NM(78), SITE(55748))); })); })) {
{
(void)({ Value t86760 = get(l_43106, NM(2363), SITE(55751)); ({ const Value t86759 = ({ Value t86758 = G.LANDS5_4522; element(t86758, get(get(G.tour_5823, NM(179), SITE(55749)), NM(78), SITE(55750))); }); set(t86760, NM(77), t86759, SITE(55752)); t86759; }); });
(void)({ Value t86764 = get(l_43106, NM(2393), SITE(55756)); ({ const Value t86763 = ({ const Value t86761 = get(get(l_43106, NM(2363), SITE(55753)), NM(77), SITE(55754)); ({ const Value t86762[] = {TX(4950), TX(2)}; invoke(t86761, NM(1536), SITE(55755), t86762, uint32_t(2)); }); }); set(t86764, NM(2316), t86763, SITE(55757)); t86763; }); });
}
}
}
(void)({ Value t86767 = ({ const Value t86765[] = {TX(4899)}; call(G.__5552, undefined, t86765, uint32_t(1)); }); ({ const bool t86766 = !!truthy(get(get(G.S36_5579, NM(930), SITE(55758)), NM(927), SITE(55759))); set(t86767, NM(952), Value(t86766), SITE(55760)); t86766; }); });
(void)({ Value t86769 = ({ const Value t86768[] = {TX(4897)}; call(G.__5552, undefined, t86768, uint32_t(1)); }); f6081(t86769, call(G.handName_5666, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t86771 = get(({ const Value t86770[] = {TX(4897)}; call(G.__5552, undefined, t86770, uint32_t(1)); }), NM(18), SITE(55761)); ({ const Value t86772[] = {TX(2415), G.handOn_5667}; invoke(t86771, NM(19), SITE(55762), t86772, uint32_t(2)); }); });
(void)({ const Value t86773 = get(G.slotA_5853, NM(18), SITE(55763)); ({ const Value t86774[] = {TX(2415), ({ const Value t86777 = ({ const Value t86776 = ({ const bool t86775 = !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))); !t86775 ? Value(t86775) : G.handOn_5667; }); !truthy(t86776) ? t86776 : Value(!idle5_43095); }); !truthy(t86777) ? t86777 : Value(!(st4_43088 && equal(ph_43089, Value(0.0)))); })}; invoke(t86773, NM(19), SITE(55764), t86774, uint32_t(2)); }); });
if (({ Value t86781 = get(get(G.up5_5855, NM(2363), SITE(55765)), NM(77), SITE(55766)); !equal(t86781, ({ Value t86780 = get(G.up5_5855, NM(2363), SITE(55767)); ({ const Value t86779 = ({ const Value t86778[] = {t_43087, am_43096}; call(G.higher_5862, undefined, t86778, uint32_t(2)); }); set(t86780, NM(77), t86779, SITE(55768)); t86779; }); })); })) {
(void)({ Value t86783 = get(G.up5_5855, NM(2393), SITE(55771)); ({ const Value t86782 = get(get(G.up5_5855, NM(2363), SITE(55769)), NM(77), SITE(55770)); set(t86783, NM(2316), t86782, SITE(55772)); t86782; }); });
}
(void)({ const Value t86785 = get(({ const Value t86784[] = {TX(4901)}; call(G.__5552, undefined, t86784, uint32_t(1)); }), NM(18), SITE(55773)); ({ const Value t86786[] = {TX(2415), Value(less(get(t_43087, NM(260), SITE(55774)), Value(0.2), 1))}; invoke(t86785, NM(19), SITE(55775), t86786, uint32_t(2)); }); });
if (less(get(tn_43090, NM(2050), SITE(55776)), Value(0.0), 1)) {
{
Value g_43107 = ({ const Value t86787[] = {TX(4951)}; call(G.__5552, undefined, t86787, uint32_t(1)); }); Value s2_43108 = (truthy(({ const Value t86788 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t86788) ? t86788 : bot_43097; })) ? (less(get(t_43087, NM(676), SITE(55778)), Value(0.0), 1) ? (less(get(t_43087, NM(2050), SITE(55777)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941)) : TX(4952));
if (!equal(get(g_43107, NM(2316), SITE(55779)), s2_43108)) {
(void)({ const Value t86789 = s2_43108; set(g_43107, NM(2316), t86789, SITE(55780)); t86789; });
}
}
}
(void)({ const Value t86790 = get(G.up5_5855, NM(18), SITE(55781)); ({ const Value t86791[] = {TX(4953), Value((((!!truthy(light4_43093) && less(get(t_43087, NM(2394), SITE(55782)), Value(0.0), 1)) && ({ Value t86793 = get(t_43087, NM(0), SITE(55783)); less(t86793, Value(({ Value t86792 = get(t_43087, NM(2394), SITE(55784)); (num(t86792) - (num(get(t_43087, NM(1844), SITE(55785))) * 0.02)); })), 1); })) && !truthy(get(t_43087, NM(2388), SITE(55786)))))}; invoke(t86790, NM(19), SITE(55787), t86791, uint32_t(2)); }); });
if (((!st4_43088 && equal(get(get(G.S36_5579, NM(2327), SITE(55788)), NM(2328), SITE(55789)), Value(0.0))) && ((dead2_43094 || less(get(t_43087, NM(1846), SITE(55790)), Value(0.0), 2)) || less(get(t_43087, NM(2070), SITE(55791)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5579, NM(2395), SITE(55792)))) {
(void)({ Value t86795 = G.S36_5579; ({ const Value t86794 = get(t_43087, NM(122), SITE(55793)); set(t86795, NM(2395), t86794, SITE(55794)); t86794; }); });
} else {
if ((({ double t86797 = ({ Value t86796 = get(t_43087, NM(122), SITE(55795)); (num(t86796) - num(get(G.S36_5579, NM(2395), SITE(55796)))); }); (t86797 > (truthy(get(get(G.S36_5579, NM(1034), SITE(55797)), NM(2368), SITE(55798))) ? 14.0 : 4.0)); }) || ({ Value t86798 = get(t_43087, NM(122), SITE(55799)); less(t86798, get(G.S36_5579, NM(2395), SITE(55800)), 0); }))) {
{
(void)({ const double t86799 = 0.0; set(G.S36_5579, NM(2395), Value(t86799), SITE(55801)); t86799; });
(void)f6022();
if (dead2_43094) {
(void)({ const Value t86800 = G.host3_5560; ({ const Value t86801[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t86800, NM(2317), SITE(55802), t86801, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t86802 = 0.0; set(G.S36_5579, NM(2395), Value(t86802), SITE(55803)); t86802; });
}
Value fixIt_43099 = (equal(get(get(G.S36_5579, NM(2327), SITE(55806)), NM(2328), SITE(55807)), Value(0.0)) ? TX(4954) : ((equal(get(get(G.S36_5579, NM(2327), SITE(55804)), NM(2328), SITE(55805)), Value(1.0)) && st4_43088) ? TX(4955) : TX(4956)));
if (st4_43088) {
{
if (less(get(t_43087, NM(1839), SITE(55808)), Value(0.0), 2)) {
(void)({ const Value t86803[] = {add(TX(4957), fixIt_43099), TX(2754)}; call(G.say3_6970, undefined, t86803, uint32_t(2)); });
} else {
if (less(get(t_43087, NM(1846), SITE(55809)), Value(0.0), 2)) {
(void)({ const Value t86804[] = {add(TX(4958), fixIt_43099), TX(2754)}; call(G.say3_6970, undefined, t86804, uint32_t(2)); });
} else {
if (((equal(ph_43089, Value(0.0)) && ({ Value t86805 = get(t_43087, NM(2396), SITE(55810)); less(t86805, Value(G.ASTRAY_3448), 1); })) && less(get(t_43087, NM(1829), SITE(55811)), Value(1.0), 0))) {
{
(void)({ const Value t86806 = G.host3_5560; ({ const Value t86807[] = {TX(4803)}; invoke(t86806, NM(2317), SITE(55812), t86807, uint32_t(1)); }); });
(void)({ const Value t86808[] = {TX(4959), TX(2), Value(3000.0)}; call(G.say3_6970, undefined, t86808, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t86811 = ({ const bool t86809 = (((equal(ph_43089, Value(0.0)) && !idle5_43095) && !equal(get(t_43087, NM(35), SITE(55813)), Value(1.0))) && !truthy(get(t_43087, NM(2388), SITE(55814)))); !t86809 ? Value(t86809) : call(G.pro_5653, undefined, nullptr, uint32_t(0)); }); !truthy(t86811) ? t86811 : Value(!truthy(get(({ const Value t86810[] = {get(t_43087, NM(2396), SITE(55815))}; call(G.beams2_3449, undefined, t86810, uint32_t(1)); }), NM(479), SITE(55816)))); }))) {
(void)({ const Value t86812[] = {glue({TX(4960), (truthy(get(({ const Value t86813[] = {get(t_43087, NM(2396), SITE(55817))}; call(G.beams2_3449, undefined, t86813, uint32_t(1)); }), NM(1492), SITE(55818))) ? TX(2) : TX(4961))}), TX(2)}; call(G.say3_6970, undefined, t86812, uint32_t(2)); });
} else {
if ((equal(ph_43089, Value(0.0)) && idle5_43095)) {
(void)({ const Value t86814[] = {({ const Value t86815[] = {t_43087}; call(G.wake4_5869, undefined, t86815, uint32_t(1)); }), (less(get(t_43087, NM(2392), SITE(55819)), Value(0.0), 1) ? TX(2786) : TX(2))}; call(G.say3_6970, undefined, t86814, uint32_t(2)); });
} else {
if ((idle5_43095 && less(ph_43089, Value(4.0), 0))) {
(void)({ const Value t86816[] = {(less(get(t_43087, NM(2379), SITE(55820)), Value(0.0), 2) ? TX(4962) : TX(4963)), TX(2754)}; call(G.say3_6970, undefined, t86816, uint32_t(2)); });
} else {
if (truthy(({ const bool t86818 = (equal(ph_43089, Value(0.0)) && less(get(t_43087, NM(260), SITE(55821)), Value(0.1), 0)); !t86818 ? Value(t86818) : ({ const Value t86817[] = {get(t_43087, NM(2396), SITE(55822)), get(get(G.S36_5579, NM(2327), SITE(55823)), NM(1451), SITE(55824))}; call(G.word2_3450, undefined, t86817, uint32_t(2)); }); }))) {
(void)({ Arr* t86819 = array(1); spread(t86819, ({ const Value t86820[] = {get(t_43087, NM(2396), SITE(55825)), get(get(G.S36_5579, NM(2327), SITE(55826)), NM(1451), SITE(55827)), get(G.S36_5579, NM(1747), SITE(55828)), Value(equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word2_3450, undefined, t86820, uint32_t(4)); })); const Value t86819r = call(G.say3_6970, undefined, t86819->a, uint32_t(t86819->n)); keep(t86819); t86819r; });
} else {
if (!truthy(tips_43092)) {
(void)({ const Value t86821[] = {(equal(ph_43089, Value(0.0)) ? glue({TX(4964), ({ const Value t86822 = G.U_21; ({ const Value t86823[] = {TX(4965), get(t_43087, NM(2397), SITE(55829))}; invoke(t86822, NM(77), SITE(55830), t86823, uint32_t(2)); }); })}) : ((equal(ph_43089, Value(3.0)) && less(get(t_43087, NM(984), SITE(55831)), Value(0.8), 0)) ? TX(4966) : TX(2))), (equal(ph_43089, Value(3.0)) ? TX(4967) : TX(2))}; call(G.say3_6970, undefined, t86821, uint32_t(2)); });
} else {
if (truthy(({ const Value t86829 = ({ const Value t86828 = ({ const bool t86827 = equal(ph_43089, Value(0.0)); !t86827 ? Value(t86827) : ({ Value t86825; t86825 = ({ const Value t86826 = get(G.venue_5824, NM(1035), SITE(55832)); if (t86826.none()) goto L86824; get(t86826, NM(923), SITE(55833)); }); L86824: t86825; }); }); !truthy(t86828) ? t86828 : Value(less(get(t_43087, NM(1754), SITE(55834)), Value((-1.0)), 1)); }); !truthy(t86829) ? t86829 : Value(less(get(t_43087, NM(1829), SITE(55835)), Value(1.0), 0)); }))) {
(void)({ const Value t86830[] = {TX(4968), TX(4967)}; call(G.say3_6970, undefined, t86830, uint32_t(2)); });
} else {
if (equal(ph_43089, Value(0.0))) {
{
Value w_43110 = ({ const Value t86831[] = {t_43087}; call(G.warmth_5618, undefined, t86831, uint32_t(1)); }); Value T4_43111 = glue({TX(4964), ({ const Value t86832 = G.U_21; ({ const Value t86833[] = {TX(4965), get(t_43087, NM(2397), SITE(55836))}; invoke(t86832, NM(77), SITE(55837), t86833, uint32_t(2)); }); })});
(void)({ const Value t86834[] = {(truthy(({ const bool t86838 = less(w_43110, Value(0.0), 0); !t86838 ? Value(t86838) : call(G.weak_5718, undefined, nullptr, uint32_t(0)); })) ? glue({T4_43111, TX(4969)}) : (less(w_43110, Value(0.0), 0) ? glue({T4_43111, TX(4970), ({ const Value t86835 = G.U_21; ({ const Value t86836[] = {TX(4965), Value(std::ceil(num(({ const Value t86837 = get(t_43087, NM(2398), SITE(55838)); !t86837.none() ? t86837 : Value(78.0); }))))}; invoke(t86835, NM(77), SITE(55839), t86836, uint32_t(2)); }); }), TX(4971)}) : (less(w_43110, Value(0.0), 1) ? glue({T4_43111, TX(4972)}) : glue({T4_43111, TX(4973)})))), (truthy(w_43110) ? TX(2) : TX(2786))}; call(G.say3_6970, undefined, t86834, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t86841 = equal(ph_43089, Value(1.0)); !t86841 ? Value(t86841) : ({ const Value t86839 = G.runs4_5831; ({ const Value t86840[] = {t_43087}; invoke(t86839, NM(1515), SITE(55840), t86840, uint32_t(1)); }); }); }))) {
(void)({ const Value t86842[] = {({ const Value t86843 = G.runs4_5831; ({ const Value t86844[] = {t_43087}; invoke(t86843, NM(1515), SITE(55841), t86844, uint32_t(1)); }); }), TX(4967)}; call(G.say3_6970, undefined, t86842, uint32_t(2)); });
} else {
if (equal(ph_43089, Value(1.0))) {
(void)({ const Value t86845[] = {(truthy(get(G.S36_5579, NM(1737), SITE(55842))) ? TX(4974) : TX(4975))}; call(G.say3_6970, undefined, t86845, uint32_t(1)); });
} else {
if (equal(ph_43089, Value(2.0))) {
(void)({ const Value t86846[] = {((equal(get(t_43087, NM(35), SITE(55843)), Value(0.0)) && !truthy(get(t_43087, NM(2388), SITE(55844)))) ? TX(4976) : TX(2))}; call(G.say3_6970, undefined, t86846, uint32_t(1)); });
} else {
if (equal(ph_43089, Value(3.0))) {
(void)({ const Value t86847[] = {((ch2_43098 && equal(get(t_43087, NM(1772), SITE(55858)), Value(0.0))) ? (({ Value t86850 = get(t_43087, NM(1829), SITE(55850)); less(t86850, get(get(get(G.S36_5579, NM(930), SITE(55851)), NM(1432), SITE(55852)), NM(2391), SITE(55853)), 1); }) ? glue({TX(4977), ({ const Value t86848 = G.U_21; ({ const Value t86849[] = {get(get(get(G.S36_5579, NM(930), SITE(55845)), NM(1432), SITE(55846)), NM(2391), SITE(55847))}; invoke(t86848, NM(167), SITE(55848), t86849, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55849)), TX(4978)}) : TX(4979)) : (less(get(t_43087, NM(2070), SITE(55857)), Value(0.0), 1) ? TX(4980) : ((less(get(t_43087, NM(977), SITE(55855)), Value(0.4), 1) && !truthy(get(t_43087, NM(2399), SITE(55856)))) ? TX(4981) : (less(get(t_43087, NM(984), SITE(55854)), Value(0.8), 0) ? TX(4966) : TX(2))))), ((less(get(t_43087, NM(977), SITE(55859)), Value(0.4), 1) || less(get(t_43087, NM(984), SITE(55860)), Value(0.8), 0)) ? TX(4967) : TX(2))}; call(G.say3_6970, undefined, t86847, uint32_t(2)); });
} else {
if (less(ph_43089, Value(4.0), 3)) {
(void)({ const Value t86851[] = {TX(2)}; call(G.say3_6970, undefined, t86851, uint32_t(1)); });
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
}
}
if ((equal(ph_43089, Value(0.0)) && !idle5_43095)) {
(void)({ const Value t86852 = G.pa_5561; ({ const Value t86853[] = {TX(60), TX(4982), TX(3335), (less(get(t_43087, NM(2322), SITE(55861)), Value(45.0), 0) ? TX(4983) : TX(4984))}; invoke(t86852, NM(1863), SITE(55862), t86853, uint32_t(4)); }); });
}
if ((((equal(ph_43089, Value(2.0)) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55863)), NM(854), SITE(55864)))) && less(get(t_43087, NM(1754), SITE(55865)), Value(1.0), 1)) && less(get(t_43087, NM(1754), SITE(55866)), Value(25.0), 0))) {
{
if (less(get(t_43087, NM(1993), SITE(55867)), Value(0.6), 1)) {
{
(void)({ const double t86854 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55868)), NM(854), Value(t86854), SITE(55869)); t86854; });
(void)({ const Value t86855 = G.pa_5561; ({ const Value t86856[] = {Value(0.0), TX(4985)}; invoke(t86855, NM(967), SITE(55870), t86856, uint32_t(2)); }); });
}
} else {
if ((({ Value t86857 = get(t_43087, NM(0), SITE(55871)); less(t86857, Value((num(get(get(G.S36_5579, NM(930), SITE(55872)), NM(1863), SITE(55873))) * 1.25)), 0); }) && less(get(t_43087, NM(547), SITE(55874)), Value(0.5), 1))) {
{
(void)({ const double t86858 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55875)), NM(854), Value(t86858), SITE(55876)); t86858; });
(void)({ const Value t86859 = G.pa_5561; ({ const Value t86860[] = {Value(0.0), TX(4986)}; invoke(t86859, NM(967), SITE(55877), t86860, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_43089, Value(0.0)) && !idle5_43095) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55878)), NM(441), SITE(55879)))) && ({ Value t86861 = get(t_43087, NM(2379), SITE(55880)); less(t86861, call(G.lasts_5589, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t86862 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55881)), NM(441), Value(t86862), SITE(55882)); t86862; });
(void)({ const Value t86863[] = {glue({TX(4987), ({ const Value t86864 = G.U_21; ({ const Value t86865[] = {TX(4988), get(t_43087, NM(2379), SITE(55883)), Value(1.0)}; invoke(t86864, NM(77), SITE(55884), t86865, uint32_t(3)); }); })}), TX(4967), Value(4000.0)}; call(G.say3_6970, undefined, t86863, uint32_t(3)); });
}
}
if ((((((equal(ph_43089, Value(0.0)) && !idle5_43095) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55885)), NM(1492), SITE(55886)))) && less(get(G.S36_5579, NM(535), SITE(55887)), Value(0.3), 1)) && less(get(t_43087, NM(1754), SITE(55888)), Value((-3.0)), 1)) && less(get(t_43087, NM(1829), SITE(55889)), Value(0.3), 1))) {
{
(void)({ const double t86866 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55890)), NM(1492), Value(t86866), SITE(55891)); t86866; });
(void)({ const Value t86867 = G.pa_5561; ({ const Value t86868[] = {Value(0.0), TX(4989)}; invoke(t86867, NM(967), SITE(55892), t86868, uint32_t(2)); }); });
}
}
(void)({ const Value t86869[] = {t_43087}; call(G.rein_5627, undefined, t86869, uint32_t(1)); });
(void)({ const Value t86870[] = {t_43087}; call(G.reach6_5728, undefined, t86870, uint32_t(1)); });
if (less(ph_43089, Value(1.0), 3)) {
(void)f6082(t_43087);
}
bool over21_43109 = (((less(ph_43089, Value(1.0), 3) && less(ph_43089, Value(4.0), 0)) && less(get(t_43087, NM(1829), SITE(55893)), Value(1.0), 0)) && ((dead2_43094 || less(get(t_43087, NM(1846), SITE(55894)), Value(0.0), 2)) || less(get(t_43087, NM(2379), SITE(55895)), Value(0.0), 2)));
if (((equal(ph_43089, Value(3.0)) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55896)), NM(2400), SITE(55897)))) && !truthy(get(get(G.S36_5579, NM(336), SITE(55898)), NM(329), SITE(55899))))) {
{
double left_43112 = ({ Value t86872 = ({ Value t86871 = get(get(get(G.S36_5579, NM(930), SITE(55900)), NM(1432), SITE(55901)), NM(1703), SITE(55902)); add(t86871, get(get(get(G.S36_5579, NM(930), SITE(55903)), NM(1432), SITE(55904)), NM(1862), SITE(55905))); }); (num(t86872) - num(get(t_43087, NM(1754), SITE(55906)))); }); double v_43113 = (num(get(t_43087, NM(1829), SITE(55907))) / 3.6);
if ((((((v_43113 * v_43113) / 2.0) / Jmax(1.0, left_43112)) > ((less(get(get(get(G.S36_5579, NM(930), SITE(55908)), NM(1432), SITE(55909)), NM(2401), SITE(55910)), Value(1.0), 0) && !equal(get(t_43087, NM(1772), SITE(55911)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_43087, NM(1829), SITE(55912)), Value(60.0), 1))) {
{
(void)({ const double t86873 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55913)), NM(2400), Value(t86873), SITE(55914)); t86873; });
(void)({ const Value t86874 = G.pa_5561; ({ const Value t86875[] = {Value(0.0), TX(4085)}; invoke(t86874, NM(967), SITE(55915), t86875, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t86877 = ({ const bool t86876 = equal(ph_43089, Value(2.0)); !t86876 ? Value(t86876) : get(G.S36_5579, NM(2343), SITE(55916)); }); !truthy(t86877) ? t86877 : Value(!looseEqual(get(get(G.S36_5579, NM(336), SITE(55917)), NM(303), SITE(55918)), null)); }))) {
{
double q2_43114 = ({ Value t86878 = get(t_43087, NM(1754), SITE(55919)); (num(t86878) / num(get(get(get(G.S36_5579, NM(930), SITE(55920)), NM(1432), SITE(55921)), NM(1703), SITE(55922)))); });
Value d0_43115 = get(get(G.S36_5579, NM(336), SITE(55923)), NM(303), SITE(55924)); double side7_43116 = ((std::fabs(num(d0_43115)) < 0.04) ? 0.0 : (less(d0_43115, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t86879 = side7_43116; !truthy(t86879) ? Value(t86879) : Value(less(get(t_43087, NM(1754), SITE(55925)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t86880 = get(get(G.S36_5579, NM(2341), SITE(55926)), NM(84), SITE(55927)); !truthy(t86880) ? t86880 : Value(!equal(get(get(G.S36_5579, NM(2341), SITE(55928)), NM(84), SITE(55929)), Value(side7_43116))); }))) {
(void)({ const Value t86881 = G.pa_5561; ({ const Value t86882[] = {Value(0.0), ((side7_43116 > 0.0) ? TX(4990) : TX(3342))}; invoke(t86881, NM(967), SITE(55930), t86882, uint32_t(2)); }); });
}
(void)({ const double t86883 = side7_43116; set(get(G.S36_5579, NM(2341), SITE(55931)), NM(84), Value(t86883), SITE(55932)); t86883; });
}
}
if (((q2_43114 > 0.8) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55933)), NM(30), SITE(55934))))) {
{
(void)({ const double t86884 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55935)), NM(30), Value(t86884), SITE(55936)); t86884; });
(void)({ const Value t86885 = G.pa_5561; ({ const Value t86886[] = {Value(0.0), TX(4991)}; invoke(t86885, NM(967), SITE(55937), t86886, uint32_t(2)); }); });
}
}
if (((q2_43114 > 0.5) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55938)), NM(345), SITE(55939))))) {
{
(void)({ const double t86887 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55940)), NM(345), Value(t86887), SITE(55941)); t86887; });
Value d_43117 = get(get(G.S36_5579, NM(336), SITE(55942)), NM(303), SITE(55943));
(void)({ const Value t86888 = G.pa_5561; ({ const Value t86889[] = {Value(0.0), ((std::fabs(num(d_43117)) < 0.08) ? TX(4992) : (less(d_43117, Value(0.0), 0) ? TX(4859) : TX(4923)))}; invoke(t86888, NM(967), SITE(55944), t86889, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_43089, Value(4.0), 3) || over21_43109) && !truthy(get(get(G.S36_5579, NM(336), SITE(55945)), NM(329), SITE(55946))))) {
{
(void)({ const Value t86891 = get(G.S36_5579, NM(336), SITE(55949)); Value t86890 = get(t86891, NM(856), SITE(55947)); if (!truthy(t86890)) { t86890 = ({ const Value t86892 = global(NM(1028), SITE(55950)); invoke(t86892, NM(939), SITE(55951), nullptr, uint32_t(0)); }); set(t86891, NM(856), t86890, SITE(55948)); } t86890; });
double w_43118 = ({ Value t86894 = ({ const Value t86893 = global(NM(1028), SITE(55952)); invoke(t86893, NM(939), SITE(55953), nullptr, uint32_t(0)); }); (num(t86894) - num(get(get(G.S36_5579, NM(336), SITE(55954)), NM(856), SITE(55955)))); });
if ((w_43118 > (over21_43109 ? 3000.0 : 850.0))) {
(void)f6037(t_43087);
}
}
}
if (truthy(({ const Value t86899 = ({ const Value t86896 = get(get(G.S36_5579, NM(336), SITE(55956)), NM(329), SITE(55957)); !truthy(t86896) ? t86896 : Value(({ Value t86895 = get(get(G.S36_5579, NM(336), SITE(55958)), NM(1728), SITE(55959)); equal(t86895, ({ 0.0; undefined; })); })); }); !truthy(t86899) ? t86899 : Value((({ Value t86898 = ({ const Value t86897 = global(NM(1028), SITE(55960)); invoke(t86897, NM(939), SITE(55961), nullptr, uint32_t(0)); }); (num(t86898) - num(get(get(G.S36_5579, NM(336), SITE(55962)), NM(856), SITE(55963)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5571, NM(1988), SITE(55964)), NM(2402), SITE(55965)))) {
(void)f6036(true);
} else {
if (truthy(({ const bool t86903 = (({ Value t86901 = ({ const Value t86900 = global(NM(1028), SITE(55966)); invoke(t86900, NM(939), SITE(55967), nullptr, uint32_t(0)); }); (num(t86901) - num(get(get(G.S36_5579, NM(336), SITE(55968)), NM(856), SITE(55969)))); }) > 3500.0); !t86903 ? Value(t86903) : get(({ const Value t86902[] = {TX(4763)}; call(G.__5552, undefined, t86902, uint32_t(1)); }), NM(952), SITE(55970)); }))) {
(void)({ const bool t86905 = false; set(({ const Value t86904[] = {TX(4763)}; call(G.__5552, undefined, t86904, uint32_t(1)); }), NM(952), Value(t86905), SITE(55971)); t86905; });
}
}
}
}
}
} else {
(void)f6083(t_43087);
}
{
bool o_43119 = (equal(get(G.S36_5579, NM(1019), SITE(55972)), TX(2787)) && !!truthy(get(G.tour_5823, NM(924), SITE(55973))));
if (!(o_43119 == G.shut2_5594)) {
{
(void)(G.shut2_5594 = o_43119);
(void)({ const Value t86906 = get(G.body2_5553, NM(18), SITE(55974)); ({ const Value t86907[] = {TX(62), Value(o_43119)}; invoke(t86906, NM(19), SITE(55975), t86907, uint32_t(2)); }); });
if (!o_43119) {
{
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_5827)) {
(void)({ const Value t86908 = G.host3_5560; ({ const Value t86909[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t86908, NM(2317), SITE(55976), t86909, uint32_t(2)); }); });
}
(void)(G.inD_5827 = Value(false));
}
}
}
}
if (truthy(({ const Value t86912 = ({ const bool t86910 = equal(get(G.S36_5579, NM(1019), SITE(55977)), TX(2787)); !t86910 ? Value(t86910) : get(G.tour_5823, NM(119), SITE(55978)); }); !truthy(t86912) ? t86912 : Value(({ Value t86911 = G.parkedIn_5685; !equal(t86911, get(G.tour_5823, NM(119), SITE(55979))); })); }))) {
{
bool first3_43120 = !truthy(G.parkedIn_5685);
(void)(G.parkedIn_5685 = get(G.tour_5823, NM(119), SITE(55980)));
(void)({ const Value t86913[] = {Value(!first3_43120)}; call(G.parkIt_5686, undefined, t86913, uint32_t(1)); });
}
}
if (!o_43119) {
(void)({ const Value t86914[] = {t_43087}; call(G.unpark_5688, undefined, t86914, uint32_t(1)); });
}
}
(void)({ const Value t86915[] = {({ const Value t86916 = global(NM(1028), SITE(55981)); invoke(t86916, NM(939), SITE(55982), nullptr, uint32_t(0)); })}; call(G.parks_5684, undefined, t86915, uint32_t(1)); });
Value place9_43100 = ({ const bool t86918 = equal(get(G.S36_5579, NM(1019), SITE(55983)), TX(2787)); !t86918 ? Value(t86918) : ({ const Value t86917 = get(G.tour_5823, NM(924), SITE(55984)); truthy(t86917) ? t86917 : get(G.tour_5823, NM(2381), SITE(55985)); }); }); Value tw_43101 = (truthy(({ const bool t86922 = equal(get(G.S36_5579, NM(1019), SITE(55987)), TX(2787)); !t86922 ? Value(t86922) : ({ const Value t86921 = place9_43100; truthy(t86921) ? t86921 : Value(((!idle5_43095 && !dead2_43094) && less(get(t_43087, NM(1846), SITE(55988)), Value(0.0), 1))); }); })) ? ({ const Value t86919 = G.tour_5823; ({ const Value t86920[] = {t_43087}; invoke(t86919, NM(1515), SITE(55986), t86920, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5579, NM(1019), SITE(55989)), TX(2787))) {
{
Value fs_43121 = get(get(G.tour_5823, NM(441), SITE(55990)), NM(520), SITE(55991)); bool rs_43122 = ((equal(({ Value t86924; t86924 = ({ const Value t86925 = get(get(G.tour_5823, NM(441), SITE(55992)), NM(522), SITE(55993)); if (t86925.none()) goto L86923; get(t86925, NM(56), SITE(55994)); }); L86923: t86924; }), TX(41)) && !equal(fs_43121, TX(203))) && less(get(t_43087, NM(2379), SITE(55995)), Value(0.0), 1)); Value w_43123 = (truthy(get(G.tour_5823, NM(924), SITE(55997))) ? TX(4993) : (truthy(get(G.tour_5823, NM(2381), SITE(55996))) ? TX(3651) : (rs_43122 ? TX(4994) : TX(4886)))); Value f3_43124 = ({ const Value t86926[] = {TX(4888)}; call(G.__5552, undefined, t86926, uint32_t(1)); });
if (!equal(get(f3_43124, NM(2316), SITE(55998)), w_43123)) {
(void)({ const Value t86927 = w_43123; set(f3_43124, NM(2316), t86927, SITE(55999)); t86927; });
}
Value on13_43125 = ({ const bool t86930 = (!!truthy(get(G.tour_5823, NM(883), SITE(56000))) && !truthy(get(get(G.tour_5823, NM(883), SITE(56001)), NM(431), SITE(56002)))); !t86930 ? Value(t86930) : ({ const Value t86929 = ({ const Value t86928 = get(get(G.tour_5823, NM(883), SITE(56003)), NM(363), SITE(56004)); truthy(t86928) ? t86928 : Value(equal(get(get(G.tour_5823, NM(883), SITE(56005)), NM(494), SITE(56006)), (rs_43122 ? TX(41) : TX(40)))); }); truthy(t86929) ? t86929 : Value((!!truthy(get(get(G.tour_5823, NM(883), SITE(56007)), NM(494), SITE(56008))) && equal(fs_43121, TX(203)))); }); });
if (!equal(({ const Value t86931 = get(f3_43124, NM(18), SITE(56009)); ({ const Value t86932[] = {TX(4995)}; invoke(t86931, NM(2346), SITE(56010), t86932, uint32_t(1)); }); }), on13_43125)) {
{
(void)({ const Value t86933 = get(f3_43124, NM(18), SITE(56011)); ({ const Value t86934[] = {TX(4995), on13_43125}; invoke(t86933, NM(19), SITE(56012), t86934, uint32_t(2)); }); });
(void)({ const Value t86935 = f3_43124; ({ const Value t86936[] = {TX(4854), on13_43125}; invoke(t86935, NM(2357), SITE(56013), t86936, uint32_t(2)); }); });
}
}
(void)({ const Value t86937 = get(f3_43124, NM(18), SITE(56014)); ({ const Value t86938[] = {TX(4830), ({ const Value t86942 = ({ const Value t86941 = ({ const Value t86939 = listed({TX(205), TX(26), TX(204), TX(206), TX(2748), TX(656), TX(41)}); ({ const Value t86940[] = {fs_43121}; invoke(t86939, NM(277), SITE(56015), t86940, uint32_t(1)); }); }); truthy(t86941) ? t86941 : Value(!!truthy(get(G.tour_5823, NM(924), SITE(56016)))); }); truthy(t86942) ? t86942 : Value(less(get(t_43087, NM(2379), SITE(56017)), Value(0.0), 2)); })}; invoke(t86937, NM(19), SITE(56018), t86938, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5579, NM(1019), SITE(56019)), TX(2787)) && !idle5_43095) && !dead2_43094) && less(get(t_43087, NM(35), SITE(56020)), Value(0.0), 3)) && less(get(t_43087, NM(1402), SITE(56021)), Value((-1.0)), 0)) && !G.shut2_5594)) {
(void)({ const Value t86943[] = {TX(4996), TX(4967)}; call(G.say3_6970, undefined, t86943, uint32_t(2)); });
} else {
if (truthy(({ const Value t86944[] = {t_43087}; call(G.pressed_5865, undefined, t86944, uint32_t(1)); }))) {
(void)({ const Value t86945[] = {TX(4997)}; call(G.say3_6970, undefined, t86945, uint32_t(1)); });
} else {
if (truthy(({ const Value t86946[] = {t_43087}; call(G.idleRev_5866, undefined, t86946, uint32_t(1)); }))) {
(void)({ const Value t86947[] = {(truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? TX(4998) : TX(4999)), TX(4967)}; call(G.say3_6970, undefined, t86947, uint32_t(2)); });
} else {
if (truthy(tw_43101)) {
(void)({ const Value t86948[] = {element(tw_43101, 0.0), element(tw_43101, 1.0)}; call(G.say3_6970, undefined, t86948, uint32_t(2)); });
} else {
if (truthy(({ const Value t86956 = ({ const Value t86955 = ({ const Value t86954 = ({ const Value t86953 = ({ const Value t86952 = ({ const Value t86951 = ({ const Value t86950 = ({ const bool t86949 = st4_43088; !t86949 ? Value(t86949) : G.handOn_5667; }); !truthy(t86950) ? t86950 : Value(!G.pulled_5672); }); !truthy(t86951) ? t86951 : Value(!idle5_43095); }); !truthy(t86952) ? t86952 : Value(!dead2_43094); }); !truthy(t86953) ? t86953 : Value(less(get(G.S36_5579, NM(1865), SITE(56022)), Value(0.2), 1)); }); !truthy(t86954) ? t86954 : Value(!equal(get(t_43087, NM(35), SITE(56023)), Value(0.0))); }); !truthy(t86955) ? t86955 : Value(less(get(t_43087, NM(1829), SITE(56024)), Value(2.0), 0)); }); !truthy(t86956) ? t86956 : Value(!less(get(t_43087, NM(260), SITE(56025)), Value(0.2), 1)); }))) {
(void)({ const Value t86957[] = {glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(5000)}), TX(4967)}; call(G.say3_6970, undefined, t86957, uint32_t(2)); });
} else {
if (!st4_43088) {
(void)({ const Value t86958[] = {(equal(get(G.host3_5560, NM(2115), SITE(56045)), TX(5010)) ? TX(5001) : (less(get(t_43087, NM(1839), SITE(56044)), Value(0.0), 2) ? add(TX(5002), fixIt_43099) : (less(get(t_43087, NM(1846), SITE(56043)), Value(0.0), 2) ? add(TX(5003), fixIt_43099) : (truthy(get(get(G.S36_5579, NM(930), SITE(56041)), NM(927), SITE(56042))) ? TX(2) : (idle5_43095 ? ({ const Value t86959[] = {t_43087}; call(G.wake4_5869, undefined, t86959, uint32_t(1)); }) : (truthy(({ const Value t86975 = ({ const Value t86973 = ({ const Value t86972 = G.handOn_5667; !truthy(t86972) ? t86972 : Value(((equal(get(G.S36_5579, NM(1019), SITE(56038)), TX(2787)) && G.handSelf_5670) || !G.pulled_5672)); }); !truthy(t86973) ? t86973 : Value(less(get(t_43087, NM(1829), SITE(56039)), Value(1.0), 0)); }); !truthy(t86975) ? t86975 : ({ const bool t86974 = (!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) || !equal(get(t_43087, NM(35), SITE(56040)), Value(0.0))); t86974 ? Value(t86974) : call(G.auto2_5735, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(5004)}) : (truthy(get(G.S36_5579, NM(1747), SITE(56026))) ? TX(5005) : glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(5006)}))) : (truthy(({ const Value t86971 = ({ const Value t86969 = tips_43092; !truthy(t86969) ? t86969 : Value(less(get(t_43087, NM(2322), SITE(56035)), Value(45.0), 0)); }); !truthy(t86971) ? t86971 : Value(({ Value t86970 = get(t_43087, NM(0), SITE(56036)); less(t86970, Value((num(get(t_43087, NM(1844), SITE(56037))) * 0.6)), 1); })); })) ? TX(5007) : (truthy(({ const Value t86968 = ({ const Value t86967 = ({ const Value t86966 = ({ const Value t86965 = tips_43092; !truthy(t86965) ? t86965 : Value(equal(get(t_43087, NM(35), SITE(56032)), Value(0.0))); }); !truthy(t86966) ? t86966 : get(t_43087, NM(2321), SITE(56033)); }); !truthy(t86967) ? t86967 : Value(!equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t86968) ? t86968 : Value(less(get(t_43087, NM(1829), SITE(56034)), Value(2.0), 0)); })) ? TX(5008) : (truthy(({ const Value t86964 = ({ const Value t86963 = ({ const Value t86962 = ({ const Value t86961 = ({ const Value t86960 = tips_43092; !truthy(t86960) ? t86960 : Value(equal(get(t_43087, NM(35), SITE(56027)), Value(0.0))); }); !truthy(t86961) ? t86961 : get(t_43087, NM(2321), SITE(56028)); }); !truthy(t86962) ? t86962 : Value(less(get(t_43087, NM(1829), SITE(56029)), Value(2.0), 0)); }); !truthy(t86963) ? t86963 : Value(equal(get(G.S36_5579, NM(1019), SITE(56030)), TX(2201))); }); !truthy(t86964) ? t86964 : Value(!truthy(get(G.S36_5579, NM(2324), SITE(56031)))); })) ? TX(5009) : TX(2)))))))))), ((less(get(t_43087, NM(1839), SITE(56046)), Value(0.0), 2) || less(get(t_43087, NM(1846), SITE(56047)), Value(0.0), 2)) ? TX(2754) : TX(2))}; call(G.say3_6970, undefined, t86958, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// num 76
Value w6123(const Call& c) { (void)c; Value self = c.self;    Value kind3_43190 = c[0]; Value v_43191 = c[1]; Value t87402 = c[2]; if (t87402.undef()) t87402 = Value(0.0); Value d_43192 = t87402; 
return ({ const Value t87409 = ({ const Value t87405 = ({ const Value t87403 = self; ({ const Value t87404[] = {kind3_43190, v_43191}; invoke(t87403, NM(302), SITE(56515), t87404, uint32_t(2)); }); }); ({ const Value t87406[] = {({ const Value t87407 = self; ({ const Value t87408[] = {kind3_43190, d_43192}; invoke(t87407, NM(2438), SITE(56516), t87408, uint32_t(2)); }); })}; invoke(t87405, NM(174), SITE(56517), t87406, uint32_t(1)); }); }); ({ const Value t87410[] = {regex(TX(5031), ""), TX(2)}; invoke(t87409, NM(1536), SITE(56518), t87410, uint32_t(2)); }); });
}
// peaks 421
Value w6150(const Call& c) { (void)c;     Value d_43266 = c[0]; 
return ({ const Value t87744 = listed({Value(0.0), Value(1.0)}); ({ const Value t87745[] = {Value(function(w6151, "", 1, {d_43266}, 2))}; invoke(t87744, NM(16), SITE(56881), t87745, uint32_t(1)); }); });
}
// function 2587
Value w6379(const Call& c) { (void)c;     Value q2_44577 = c[0]; 
return listed({element(q2_44577, 0.0), element(q2_44577, 1.0), add(element(q2_44577, 5.0), Value(2.0))});
}
// function 2975
Value w6417(const Call& c) { (void)c;   const Value p_44831 = c.fn->held_()[0];  const Value t91462 = listOf(c[0]); Value c2_44842 = element(t91462, 0.0); Value on13_44843 = element(t91462, 1.0); Value i_44844 = c[1]; 
return ({ const Value t91465 = on13_44843; !truthy(t91465) ? t91465 : ({ const Value t91463 = p_44831; ({ const Value t91464[] = {Value(((-54.0) + (num(i_44844) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_44842}; invoke(t91463, NM(82), SITE(59302), t91464, uint32_t(6)); }); }); });
}
// live 3129
Value w6432(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value U2_43695 = c.fn->held_()[6];  Value p_44955 = c[0]; Value S37_44956 = c[1]; Value D9_44957 = c[2]; Value v_44958 = c[3]; 
Value t_44959 = get(v_44958, NM(122), SITE(59421)); Value N8_44960 = TX(5745); Value hub2_44961 = TX(1710);
(void)({ const Value t91670 = listed({({ const Value t91668[] = {t_44959, D9_44957}; call(fuel2_43690, undefined, t91668, uint32_t(2)); }), ({ const Value t91669[] = {t_44959}; call(water5_43689, undefined, t91669, uint32_t(1)); })}); ({ const Value t91671[] = {Value(function(w6433, "", 2, {p_44955, clk2_43684, clamp52_43686, N8_44960, hub2_44961, self}, 2))}; invoke(t91670, NM(21), SITE(59422), t91671, uint32_t(1)); }); });
(void)({ const Value t91677 = listed({listed({TX(5473), ({ const Value t91672 = get(v_44958, NM(101), SITE(59423)); !truthy(t91672) ? t91672 : Value(!truthy(get(t_44959, NM(2321), SITE(59424)))); })}), listed({TX(5473), ({ const Value t91675 = ({ const Value t91673 = get(v_44958, NM(101), SITE(59425)); !truthy(t91673) ? t91673 : get(t_44959, NM(2321), SITE(59426)); }); !truthy(t91675) ? t91675 : Value(less(({ const Value t91674 = get(t_44959, NM(2480), SITE(59427)); truthy(t91674) ? t91674 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91676 = get(v_44958, NM(101), SITE(59428)); !truthy(t91676) ? t91676 : Value(!!truthy(get(t_44959, NM(2521), SITE(59429)))); })}), listed({TX(5473), Value(!!truthy(get(t_44959, NM(552), SITE(59430))))})}); ({ const Value t91678[] = {Value(function(w6434, "", 2, {p_44955}, 2))}; invoke(t91677, NM(21), SITE(59431), t91678, uint32_t(1)); }); });
(void)f6254(p_44955, get(v_44958, NM(899), SITE(59432)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91679 = p_44955; ({ const Value t91680[] = {get(v_44958, NM(35), SITE(59433)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t91681 = v_44958; ({ const Value t91682[] = {TX(5741), TX(5484)}; invoke(t91681, NM(239), SITE(59434), t91682, uint32_t(2)); }); }), ({ Obj* t91683 = object(2); copyInto(t91683, SANS3_43698); t91683->put(NM(2462), Value(14.0)); Value{t91683}; })}; invoke(t91679, NM(2507), SITE(59435), t91680, uint32_t(6)); }); });
for (Walk t91684(listed({listed({Value((-62.0)), ({ const Value t91686[] = {Value(((-110.0) + (220.0 * num(f6259(v_44958, Value(240.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91686, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t91687 = p_44955; ({ const Value t91688[] = {S37_44956, get(v_44958, NM(0), SITE(59436))}; invoke(t91687, NM(1385), SITE(59437), t91688, uint32_t(2)); }); })})})); t91684.next();) { const Value t91685 = listOf(t91684.now()); Value X_44970 = element(t91685, 0.0); Value w_44971 = element(t91685, 1.0);
{
(void)({ const Value t91689 = p_44955; ({ const Value t91690[] = {X_44970, Value(14.0), w_44971, TX(5207), Value(52.0), Value(2.6), N8_44960, Value(0.0)}; invoke(t91689, NM(552), SITE(59438), t91690, uint32_t(8)); }); });
(void)({ const Value t91691 = p_44955; ({ const Value t91692[] = {X_44970, Value(14.0), Value(10.5), hub2_44961}; invoke(t91691, NM(231), SITE(59439), t91692, uint32_t(4)); }); });
(void)({ const Value t91693 = p_44955; ({ const Value t91694[] = {X_44970, Value(14.0), Value(10.5), Value(0.8), TX(5360)}; invoke(t91693, NM(47), SITE(59440), t91694, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3987
Value w6465(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45136 = c.fn->held_()[1]; const Value py2_45137 = c.fn->held_()[2]; const Value h4_45138 = c.fn->held_()[3]; const Value on13_45139 = c.fn->held_()[4]; const Value o_45141 = c.fn->held_()[5];   
return ({ const Value t92065 = self; ({ const Value t92066[] = {s2_45135->v, px3_45136, py2_45137, h4_45138, on13_45139, null, ({ Obj* t92067 = object(2); copyInto(t92067, o_45141); t92067->put(NM(2532), Value(1.0)); Value{t92067}; })}; invoke(t92065, NM(2515), SITE(59674), t92066, uint32_t(7)); }); });
}
// text 4412
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45459 = c[0]; Value px3_45460 = c[1]; Value py2_45461 = c[2]; Value size2_45462 = c[3]; Value color_45463 = c[4]; Value o_45464 = c[5]; 
(void)({ const Value t92582[] = {s2_45459, px3_45460, py2_45461, size2_45462, ({ const Value t92583 = self; ({ const Value t92584[] = {color_45463}; invoke(t92583, NM(128), SITE(60036), t92584, uint32_t(1)); }); }), o_45464}; call(superGet(HOMECLASS, NM(37), false, self), self, t92582, uint32_t(6)); });
return undefined;
}
// pos 6103
Value w6682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46243 = c[0]; Value r_46244 = c[1]; 
return listed({({ const Value t95113 = self; ({ const Value t95114[] = {({ const Value t95115[] = {Value((num(r_46244) / num(get(S37_46243, NM(288), SITE(61643)))))}; call(G.clamp2_96, undefined, t95115, uint32_t(1)); })}; invoke(t95113, NM(83), SITE(61644), t95114, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// pos 6141
Value w6686(const Call& c) { (void)c; Value self = c.self;    Value S37_46258 = c[0]; Value r_46259 = c[1]; Value now4_46260 = c[2]; 
const Value t95167 = listOf(({ const Value t95165 = self; ({ const Value t95166[] = {S37_46258, r_46259, now4_46260}; invoke(t95165, NM(241), SITE(61673), t95166, uint32_t(3)); }); })); Value a2_46261 = element(t95167, 0.0); Value y_46262 = element(t95167, 1.0);
return ((std::fabs(num(a2_46261)) > 1.3) ? null : listed({Value(6.0), y_46262, Value(1.0), Value(0.0)}));
}
// function 6901
Value w6759(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46646 = c.fn->held_()[0]; const Value q2_46647 = c.fn->held_()[1]; const Value f3_46645 = c.fn->held_()[2];  Value i_46648 = c[0]; 
return ({ const Value t96187[] = {element(p_46646, i_46648), element(q2_46647, i_46648), f3_46645}; call(G.mix2_149, undefined, t96187, uint32_t(3)); });
}
// v 6917
Value w6765(const Call& c) { (void)c;     Value t_46655 = c[0]; 
return Value((truthy(get(t_46655, NM(2321), SITE(62640))) ? 0.55 : 0.0));
}
// level 11236
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48268 = c[0]; Value low9_48269 = c[1]; 
double lo_48270 = 1000000000.0; double hi_48271 = (-1000000000.0);
{ double q2_48276 = (-6.0);
for (; (q2_48276 <= 6.0); (q2_48276 = (q2_48276 + 1.0))) {
{
Value h4_48277 = ({ const Value t99463 = get(self, NM(4), SITE(65500)); ({ const Value t99464[] = {({ Value t99466 = get(b_48268, NM(77), SITE(65501)); add(t99466, Value(({ double t99465 = (q2_48276 / 6.0); (t99465 * num(get(b_48268, NM(345), SITE(65502)))); }))); })}; invoke(t99463, NM(40), SITE(65503), t99464, uint32_t(1)); }); });
(void)(lo_48270 = Jmin(lo_48270, num(h4_48277)));
(void)(hi_48271 = Jmax(hi_48271, num(h4_48277)));
}
} }
Value X3_48272 = ({ const Value t99467 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t99468[] = {Value(function(w7122, "", 1, {b_48268}, 2))}; invoke(t99467, NM(16), SITE(65504), t99468, uint32_t(1)); }); }); double edge5_48273 = num(({ const Value t99469 = global(NM(14), SITE(65505)); ({ Arr* t99470 = array(1); spread(t99470, ({ const Value t99471 = X3_48272; ({ const Value t99472[] = {Value(function(w7123, "", 1, {self}, 2))}; invoke(t99471, NM(16), SITE(65506), t99472, uint32_t(1)); }); })); const Value t99470r = invoke(t99469, NM(288), SITE(65507), t99470->a, uint32_t(t99470->n)); keep(t99470); t99470r; }); })); Value most_48274 = ({ const Value t99473[] = {get(b_48268, NM(197), SITE(65508)), Value(edge5_48273)}; call(G.sill_443, undefined, t99473, uint32_t(2)); }); Value here3_48275 = ({ const Value t99474 = get(self, NM(4), SITE(65509)); ({ const Value t99475[] = {get(b_48268, NM(77), SITE(65510))}; invoke(t99474, NM(40), SITE(65511), t99475, uint32_t(1)); }); });
if (equal(get(b_48268, NM(56), SITE(65512)), TX(2085))) {
{
if (((lo_48270 < 24.0) || (hi_48271 > 420.0))) {
return null;
}
(void)({ const double t99476 = 0.0; set(b_48268, NM(171), Value(t99476), SITE(65513)); t99476; });
}
} else {
{
(void)({ const double t99478 = ({ double t99477 = (num(here3_48275) - (num(low9_48269) * num(most_48274))); Jmin(t99477, (lo_48270 - 1.6)); }); set(b_48268, NM(171), Value(t99478), SITE(65514)); t99478; });
if (((({ double t99479 = (num(here3_48275) - num(get(b_48268, NM(171), SITE(65515)))); (t99479 > (num(most_48274) * 1.05)); }) || ({ double t99481 = ({ double t99480 = hi_48271; (t99480 - num(get(b_48268, NM(171), SITE(65516)))); }); (t99481 > (num(most_48274) * 1.5)); })) || less(get(b_48268, NM(171), SITE(65517)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t99483 = std::sqrt(({ Value t99482 = get(b_48268, NM(197), SITE(65518)); (num(t99482) * num(get(b_48268, NM(337), SITE(65519)))); })); set(b_48268, NM(553), Value(t99483), SITE(65520)); t99483; });
(void)({ const double t99485 = (std::log(({ Value t99484 = get(b_48268, NM(337), SITE(65521)); (num(t99484) / num(get(b_48268, NM(197), SITE(65522)))); })) / 2.0); set(b_48268, NM(90), Value(t99485), SITE(65523)); t99485; });
return b_48268;
}
// near 11352
Value w7135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48348 = c[0]; Value b_48349 = c[1]; 
return ({ const Value t99641 = ({ const Value t99639 = self; ({ const Value t99640[] = {a2_48348, b_48349}; invoke(t99639, NM(74), SITE(65669), t99640, uint32_t(2)); }); }); ({ const Value t99642[] = {Value(function(w7136, "", 1, {}, 2))}; invoke(t99641, NM(55), SITE(65670), t99642, uint32_t(1)); }); });
}
// function 12642
Value w7239(const Call& c) { (void)c;   const Value k_48957 = c.fn->held_()[0];  Value v_48959 = c[0]; 
return Value((num(v_48959) * num(k_48957)));
}
// hex 13205
Value w7284(const Call& c) { (void)c;     Value s2_49252 = c[0]; 
return ({ const Value t101974 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101975[] = {Value(function(w7285, "", 1, {s2_49252}, 2))}; invoke(t101974, NM(16), SITE(67141), t101975, uint32_t(1)); }); });
}
// tvskyline 15733
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value K_50379 = c[0]; Value i_50380 = c[1]; Value T4_50381 = c[2]; 
Value g_50382 = ({ const Value t105375 = K_50379; ({ const Value t105376[] = {Value(0.2), get(T4_50381, NM(235), SITE(69550))}; invoke(t105375, NM(30), SITE(69551), t105376, uint32_t(2)); }); }); Value P14_50383 = f126(K_50379, T4_50381, made(SHAPE(807), {g_50382})); Value glass3_50384 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_50385 = 0.0;
for (; (e_50385 < 26.0); (e_50385 = (e_50385 + 1.0))) {
{
double a2_50386 = ({ double t105380 = ((e_50385 - 13.0) * 34.0); (t105380 + (14.0 * num(({ const Value t105378 = T4_50381; ({ const Value t105379[] = {Value(1.0), Value(e_50385)}; invoke(t105378, NM(126), SITE(69552), t105379, uint32_t(2)); }); })))); }); Value k_50387 = ({ const Value t105381 = T4_50381; ({ const Value t105382[] = {Value(2.0), Value(e_50385)}; invoke(t105381, NM(126), SITE(69553), t105382, uint32_t(2)); }); }); double h4_50388 = (less(k_50387, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t105383 = T4_50381; ({ const Value t105384[] = {Value(3.0), Value(e_50385)}; invoke(t105383, NM(126), SITE(69554), t105384, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t105385 = T4_50381; ({ const Value t105386[] = {Value(3.0), Value(e_50385)}; invoke(t105385, NM(126), SITE(69555), t105386, uint32_t(2)); }); }))))); double w_50389 = (less(k_50387, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t105387 = T4_50381; ({ const Value t105388[] = {Value(4.0), Value(e_50385)}; invoke(t105387, NM(126), SITE(69556), t105388, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t105389 = P14_50383; ({ const Value t105390[] = {Value(a2_50386), Value((-3.0)), Value(w_50389), Value(h4_50388), (less(k_50387, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t105389, NM(82), SITE(69557), t105390, uint32_t(5)); }); });
if (less(k_50387, Value(0.35), 3)) {
(void)({ const Value t105391 = P14_50383; ({ const Value t105392[] = {listed({listed({Value(a2_50386), Value((h4_50388 - 3.0))}), listed({Value((a2_50386 + 3.0)), Value((h4_50388 + 2.0))}), listed({Value(((a2_50386 + w_50389) - 3.0)), Value((h4_50388 + 2.0))}), listed({Value((a2_50386 + w_50389)), Value((h4_50388 - 3.0))})}), ({ const Value t105393 = P14_50383; ({ const Value t105394[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t105393, NM(249), SITE(69558), t105394, uint32_t(1)); }); })}; invoke(t105391, NM(245), SITE(69559), t105392, uint32_t(2)); }); });
}
(void)({ const Value t105395 = P14_50383; ({ const Value t105396[] = {Value((a2_50386 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_50389 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_50388 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t105397 = get(i_50380, NM(106), SITE(69560)); add(t105397, Value(e_50385)); }), made(SHAPE(1237), {Value(0.85)})}; invoke(t105395, NM(254), SITE(69561), t105396, uint32_t(10)); }); });
}
} }
(void)({ const Value t105398 = P14_50383; ({ const Value t105399[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t105398, NM(255), SITE(69562), t105399, uint32_t(6)); }); });
(void)({ const Value t105400 = P14_50383; ({ const Value t105401[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t105400, NM(231), SITE(69563), t105401, uint32_t(4)); }); });
(void)({ const Value t105402 = P14_50383; ({ const Value t105403[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t105402, NM(250), SITE(69564), t105403, uint32_t(2)); }); });
(void)({ const Value t105404 = P14_50383; ({ const Value t105405[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_50380, NM(106), SITE(69565)), made(SHAPE(427), {Value(1.0)})}; invoke(t105404, NM(254), SITE(69566), t105405, uint32_t(10)); }); });
(void)({ const Value t105406 = P14_50383; ({ const Value t105407[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t105406, NM(255), SITE(69567), t105407, uint32_t(6)); }); });
for (Walk t105408(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t105408.next();) { const Value t105409 = listOf(t105408.now()); Value b_50390 = element(t105409, 0.0); Value q2_50391 = element(t105409, 1.0);
(void)({ const Value t105410 = P14_50383; ({ const Value t105411[] = {Value((-56.4)), b_50390, Value(1.8), Value(14.0), q2_50391, Value(false)}; invoke(t105410, NM(82), SITE(69568), t105411, uint32_t(6)); }); });
}
(void)({ const Value t105412 = P14_50383; ({ const Value t105413[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105412, NM(257), SITE(69569), t105413, uint32_t(4)); }); });
(void)({ const Value t105414 = P14_50383; ({ const Value t105415[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105414, NM(257), SITE(69570), t105415, uint32_t(4)); }); });
(void)({ const Value t105416 = P14_50383; ({ const Value t105417[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t105416, NM(82), SITE(69571), t105417, uint32_t(5)); }); });
(void)({ const Value t105418 = P14_50383; ({ const Value t105419[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_50380, NM(106), SITE(69572)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t105418, NM(254), SITE(69573), t105419, uint32_t(10)); }); });
(void)({ const Value t105420 = P14_50383; ({ const Value t105421[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t105422 = K_50379; ({ const Value t105423[] = {({ const Value t105424 = K_50379; ({ const Value t105425[] = {({ const Value t105426 = get(K_50379, NM(171), SITE(69574)); ({ const Value t105427[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t105426, NM(267), SITE(69575), t105427, uint32_t(1)); }); }), G.WARM4_392, Value((0.4 * num(({ const Value t105428 = get(K_50379, NM(171), SITE(69576)); ({ const Value t105429[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105428, NM(101), SITE(69577), t105429, uint32_t(4)); }); }))))}; invoke(t105424, NM(234), SITE(69578), t105425, uint32_t(3)); }); })}; invoke(t105422, NM(233), SITE(69579), t105423, uint32_t(1)); }); })}; invoke(t105420, NM(245), SITE(69580), t105421, uint32_t(2)); }); });
(void)({ const Value t105430 = P14_50383; ({ const Value t105431[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_50383, NM(239), SITE(69581)), Value(0.8)}; invoke(t105430, NM(246), SITE(69582), t105431, uint32_t(3)); }); });
for (Walk t105432(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t105432.next();) { Value a2_50392 = t105432.now();
{
(void)({ const Value t105433 = P14_50383; ({ const Value t105434[] = {listed({listed({Value((num(a2_50392) - 1.0)), Value(0.0)}), listed({Value((num(a2_50392) - 1.0)), Value(74.0)})}), listed({listed({add(a2_50392, Value(1.0)), Value(0.0)}), listed({add(a2_50392, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t105433, NM(256), SITE(69583), t105434, uint32_t(5)); }); });
(void)({ const Value t105435 = P14_50383; ({ const Value t105436[] = {listed({listed({listed({Value((num(a2_50392) - 16.0)), Value(74.0)}), listed({add(a2_50392, Value(50.0)), Value(74.0)})}), listed({listed({a2_50392, Value(80.0)}), listed({add(a2_50392, Value(44.0)), Value(74.0)})}), listed({listed({a2_50392, Value(80.0)}), listed({Value((num(a2_50392) - 14.0)), Value(74.0)})}), listed({listed({a2_50392, Value(74.0)}), listed({a2_50392, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t105435, NM(246), SITE(69584), t105436, uint32_t(3)); }); });
(void)({ const Value t105437 = P14_50383; ({ const Value t105438[] = {a2_50392, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105437, NM(257), SITE(69585), t105438, uint32_t(4)); }); });
}
}
(void)({ const Value t105439 = P14_50383; ({ const Value t105440[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_50384}; invoke(t105439, NM(82), SITE(69586), t105440, uint32_t(5)); }); });
(void)({ const Value t105441 = P14_50383; ({ const Value t105442[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_50380, NM(106), SITE(69587)), Value(90.0)), made(SHAPE(1237), {Value(0.9)})}; invoke(t105441, NM(254), SITE(69588), t105442, uint32_t(10)); }); });
return undefined;
}
// warm3 17768
Value w7588(const Call& c) { (void)c;     Value K_51277 = c[0]; 
return Value(less(get(get(K_51277, NM(120), SITE(70956)), NM(104), SITE(70957)), Value(11.0), 1));
}
// amber 17922
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51390 = c[0]; Value q2_51391 = c[1]; Value T4_51392 = c[2]; 
if (!truthy(({ const Value t107934[] = {K_51390}; call(G.out_640, undefined, t107934, uint32_t(1)); }))) {
return undefined;
}
{ double e_51393 = 0.0;
for (; (e_51393 < 3.0); (e_51393 = (e_51393 + 1.0))) {
{
Value g_51394 = ({ const Value t107936[] = {K_51390, Value(14.0), Value(0.5), Value((num(({ const Value t107937 = T4_51392; ({ const Value t107938[] = {Value(e_51393)}; invoke(t107937, NM(126), SITE(71115), t107938, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107936, uint32_t(4)); });
(void)({ const Value t107939 = K_51390; ({ const Value t107940[] = {({ Value t107942 = ({ Value t107941 = get(q2_51391, NM(77), SITE(71116)); add(t107941, Value(((e_51393 - 1.0) * 7.0))); }); add(t107942, get(g_51394, NM(7), SITE(71117))); }), get(q2_51391, NM(108), SITE(71118)), ({ Obj* t107943 = object(6); copyInto(t107943, ({ const Value t107944 = K_51390; ({ const Value t107945[] = {({ Value t107946 = get(q2_51391, NM(110), SITE(71119)); add(t107946, Value(e_51393)); })}; invoke(t107944, NM(353), SITE(71120), t107945, uint32_t(1)); }); })); t107943->put(NM(113), TX(625)); t107943->put(NM(57), TX(934)); t107943->put(NM(114), get(g_51394, NM(114), SITE(71121))); t107943->put(NM(143), Value(3.0)); t107943->put(NM(144), ({ Value t107947 = listed({TX(6539), TX(6596), TX(6597)}); element(t107947, e_51393); })); Value{t107943}; })}; invoke(t107939, NM(125), SITE(71122), t107940, uint32_t(3)); }); });
}
} }
(void)({ G.art_5932; undefined; });
return undefined;
}
// function 20113
Value w7710(const Call& c) { (void)c;     Value i_51889 = c[0]; 
return glue({TX(1643), Value(((-10.8) + (num(i_51889) * 0.61))), TX(6645)});
}
// far7 21544
double f7804(Value o_52252) { Globals& G = *now_; 
return (truthy(get(o_52252, NM(578), SITE(72909))) ? G.WAIL_771 : G.RANGE_770);
}
// mid2 24816
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53695 = c[0]; Value b_53696 = c[1]; Value u_53697 = c[2]; 
return listed({({ const Value t114483[] = {element(a2_53695, 0.0), element(b_53696, 0.0), u_53697}; call(G.mix4_853, undefined, t114483, uint32_t(3)); }), ({ const Value t114484[] = {element(a2_53695, 1.0), element(b_53696, 1.0), u_53697}; call(G.mix4_853, undefined, t114484, uint32_t(3)); })});
}
// read 24973
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value t_53799 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t114667[] = {Value((num(t_53799) * 0.7))}; call(G.sin2_844, undefined, t114667, uint32_t(1)); })))))});
}
// downdog 24992
Value w8131(const Call& c) { (void)c;      
return made(SHAPE(1374), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// function 28686
Value w8215(const Call& c) { (void)c;   const double X_54089 = num(c.fn->held_()[0]); const double Y_54090 = num(c.fn->held_()[1]);  Value p_54094 = c[0]; 
return Value(({ double t115158 = (num(element(p_54094, 0.0)) - X_54089); Jhypot(t115158, (num(element(p_54094, 1.0)) - Y_54090)); }));
}
// function 29252
Value w8260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_54300 = c.fn->held_()[0]; const Value side7_54299 = c.fn->held_()[1]; const Value n3_54298 = c.fn->held_()[2];   
Value w_54301 = get(self, NM(4), SITE(78131)); double G16_54302 = (truthy(town2_54300) ? G.TOWN_971 : G.SPOT_977);
{ double i_54306 = 0.0;
for (; ({ double t115551 = i_54306; (t115551 < (truthy(town2_54300) ? 2.0 : 4.0)); }); (i_54306 = (i_54306 + 1.0))) {
{
double X_54307 = Jround((num(({ Value t115552 = add(n3_54298, Value(0.1)); add(t115552, Value((0.8 * num(f8261(1.0, i_54306, w_54301, side7_54299, town2_54300, n3_54298))))); })) * G16_54302));
if (truthy(town2_54300)) {
(void)(X_54307 = ((std::floor((X_54307 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_54300) ? ({ const Value t115553 = self; ({ const Value t115554[] = {Value(X_54307), side7_54299}; invoke(t115553, NM(1463), SITE(78132), t115554, uint32_t(2)); }); }) : ({ const Value t115555 = self; ({ const Value t115556[] = {Value(X_54307), side7_54299}; invoke(t115555, NM(2749), SITE(78133), t115556, uint32_t(2)); }); })))) {
continue;
}
Value R3_54308 = get(({ const Value t115557 = w_54301; ({ const Value t115558[] = {Value(X_54307)}; invoke(t115557, NM(87), SITE(78134), t115558, uint32_t(1)); }); }), NM(90), SITE(78135)); Value r_54309 = (truthy(town2_54300) ? Value(8.0) : ({ Value t115559 = get(G.BAY_970, NM(345), SITE(78136)); add(t115559, get(G.BAY_970, NM(336), SITE(78137))); })); Value o_54310 = made(SHAPE(1411), {Value(X_54307), Value((X_54307 - num(r_54309))), add(Value(X_54307), r_54309), side7_54299, Value(!!truthy(town2_54300)), Value((equal(({ const Value t115560 = w_54301; ({ const Value t115561[] = {Value(X_54307)}; invoke(t115560, NM(66), SITE(78138), t115561, uint32_t(1)); }); }), TX(29)) && ({ Value t115562 = f8261(2.0, MISSING, w_54301, side7_54299, town2_54300, n3_54298); less(t115562, Value((truthy(get(R3_54308, NM(478), SITE(78139))) ? 0.15 : 0.5)), 0); }))), null}); Value l_54311 = ({ const Value t115568 = ({ Arr* t115563 = array(2); spread(t115563, ({ const Value t115564 = get(R3_54308, NM(1133), SITE(78140)); truthy(t115564) ? t115564 : Value(array()); })); spread(t115563, ({ const Value t115566 = ({ const Value t115565 = get(R3_54308, NM(1430), SITE(78141)); truthy(t115565) ? t115565 : Value(array()); }); ({ const Value t115567[] = {Value(function(w8262, "", 1, {}, 2))}; invoke(t115566, NM(16), SITE(78142), t115567, uint32_t(1)); }); })); Value{t115563}; }); ({ const Value t115569[] = {Value(function(w8263, "", 1, {self}, 2))}; invoke(t115568, NM(52), SITE(78143), t115569, uint32_t(1)); }); }); Value sum5_54312 = ({ const Value t115570 = l_54311; ({ const Value t115571[] = {Value(function(w8264, "", 2, {}, 2)), Value(0.0)}; invoke(t115570, NM(498), SITE(78144), t115571, uint32_t(2)); }); });
if ((less(sum5_54312, Value(0.0), 1) && ({ Value t115572 = f8261(3.0, MISSING, w_54301, side7_54299, town2_54300, n3_54298); less(t115572, Value((truthy(town2_54300) ? 0.5 : 0.3)), 0); }))) {
{
double u_54317 = (num(f8261(4.0, MISSING, w_54301, side7_54299, town2_54300, n3_54298)) * num(sum5_54312)); Value p_54318 = element(l_54311, 0.0);
for (Walk t115573(l_54311); t115573.next();) { Value q3_54321 = t115573.now();
if (((u_54317 = ({ double t115575 = u_54317; (t115575 - num(({ const Value t115574[] = {q3_54321}; call(G.much_989, undefined, t115574, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_54318 = q3_54321);
break;
}
}
}
double id_54319 = ({ double t115577 = ({ double t115576 = (700000.0 + (double(i32(num(n3_54298)) & i32(262143.0)) * 4.0)); (t115576 + (less(side7_54299, Value(0.0), 1) ? 1.0 : 0.0)); }); (t115577 + (truthy(town2_54300) ? 2.0 : 0.0)); }); Value q2_54320 = ({ const Value t115578 = w_54301; ({ const Value t115579[] = {Value(X_54307)}; invoke(t115578, NM(116), SITE(78145), t115579, uint32_t(1)); }); });
(void)({ const Value t115584 = made(SHAPE(1412), {Value(X_54307), (less(side7_54299, Value(0.0), 0) ? ({ Value t115583 = ({ Value t115582 = add(({ const Value t115580 = w_54301; ({ const Value t115581[] = {Value(X_54307), Value((-num(get(q2_54320, NM(235), SITE(78146))))), Value((-1.0))}; invoke(t115580, NM(108), SITE(78147), t115581, uint32_t(3)); }); }), Value(1.9)); add(t115582, get(q2_54320, NM(337), SITE(78148))); }); add(t115583, (truthy(town2_54300) ? get(G.BAY_970, NM(1463), SITE(78149)) : get(G.BAY_970, NM(854), SITE(78150)))); }) : Value(37.4)), element(p_54318, 0.0), Value(id_54319), Value(function(w8265, "r", 1, {w_54301, Value(id_54319)}, 2)), element(p_54318, 5.0), side7_54299, (truthy(town2_54300) ? get(G.BAY_970, NM(1463), SITE(78151)) : get(G.BAY_970, NM(854), SITE(78152)))}); set(o_54310, NM(554), t115584, SITE(78153)); t115584; });
}
}
if (truthy(({ const bool t115585 = !truthy(town2_54300); t115585 ? Value(t115585) : get(o_54310, NM(554), SITE(78154)); }))) {
return o_54310;
}
}
} }
return null;
}
// q 29507
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value l_54423 = c[0]; Value a2_54424 = restArgs(c, 1); 
return element(l_54423, std::floor(({ Value t115797 = ({ Arr* t115796 = array(1); spread(t115796, a2_54424); const Value t115796r = call(G.hash_224, undefined, t115796->a, uint32_t(t115796->n)); keep(t115796); t115796r; }); (num(t115797) * num(lengthOf(l_54423, SITE(78315)))); })));
}
// function 31243
static Sleeper g8426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_54876 = c.fn->held_()[0]; const Value o_54877 = c.fn->held_()[1]; Value S37_54878 = c[0]; 
Value s2_54879 = ({ const Value t117482 = S37_54878; ({ const Value t117483[] = {Value((-1.0)), Value(1.0)}; invoke(t117482, NM(919), SITE(79829), t117483, uint32_t(2)); }); }); Value X_54880 = ({ const Value t117484 = Value(function(w8427, "", 1, {S37_54878}, 2)); ({ const Value t117485[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_54878, NM(7), SITE(79830))))))}; call(t117484, undefined, t117485, uint32_t(1)); }); }); Value y_54881 = ({ const Value t117491 = ({ Value t117487; t117487 = ({ const Value t117488 = get(S37_54878, NM(929), SITE(79831)); const Value t117489 = get(t117488, NM(249), SITE(79832)); if (t117489.none()) goto L117486; ({ const Value t117490[] = {X_54880}; call(t117489, t117488, t117490, uint32_t(1)); }); }); L117486: t117487; }); !t117491.none() ? t117491 : Value(5.45); }); Value b_54882 = ({ const Value t117492 = S37_54878; ({ const Value t117493[] = {kind3_54876, null, made(SHAPE(1432), {Value((num(X_54880) - (num(s2_54879) * 15.0))), Value(14.25), add(y_54881, ({ const Value t117494 = S37_54878; ({ const Value t117495[] = {Value(2.5), Value(6.0)}; invoke(t117494, NM(115), SITE(79833), t117495, uint32_t(2)); }); })), s2_54879, ({ const Value t117496 = get(o_54877, NM(135), SITE(79834)); truthy(t117496) ? t117496 : Value(1.0); }), Value(0.02)})}; invoke(t117492, NM(921), SITE(79835), t117493, uint32_t(3)); }); });
(void)({ const bool t117497 = true; set(S37_54878, NM(299), Value(t117497), SITE(79836)); t117497; });
(void)(co_await Each{({ const Value t117498 = b_54882; ({ const Value t117499[] = {X_54880, y_54881, made(SHAPE(255), {Value(true)})}; invoke(t117498, NM(940), SITE(79837), t117499, uint32_t(3)); }); })});
Value T4_54883 = ({ const Value t117500 = S37_54878; ({ const Value t117501[] = {Value(18.0), Value(55.0)}; invoke(t117500, NM(115), SITE(79838), t117501, uint32_t(2)); }); });
{ double t_54885 = 0.0;
for (; less(Value(t_54885), T4_54883, 0); (void)(t_54885 = (t_54885 + 4.0))) {
{
if ((t_54885 > 13.0)) {
(void)({ const bool t117503 = false; set(S37_54878, NM(299), Value(t117503), SITE(79839)); t117503; });
}
if (truthy(({ const Value t117506 = ({ const Value t117504 = S37_54878; ({ const Value t117505[] = {Value(0.35)}; invoke(t117504, NM(221), SITE(79840), t117505, uint32_t(1)); }); }); !truthy(t117506) ? t117506 : get(o_54877, NM(902), SITE(79841)); }))) {
(void)({ const Value t117507 = S37_54878; ({ const Value t117508[] = {({ const Value t117509 = S37_54878; ({ const Value t117510[] = {get(o_54877, NM(902), SITE(79842))}; invoke(t117509, NM(919), SITE(79843), t117510, uint32_t(1)); }); }), ({ const Value t117511 = get(o_54877, NM(903), SITE(79844)); truthy(t117511) ? t117511 : Value((-16.0)); }), b_54882}; invoke(t117507, NM(902), SITE(79845), t117508, uint32_t(3)); }); });
}
if (truthy(({ const Value t117512 = S37_54878; ({ const Value t117513[] = {Value(0.3)}; invoke(t117512, NM(221), SITE(79846), t117513, uint32_t(1)); }); }))) {
(void)({ const double t117514 = (-num(get(b_54882, NM(114), SITE(79847)))); set(b_54882, NM(114), Value(t117514), SITE(79848)); t117514; });
}
(void)({ const double t117517 = (truthy(({ const Value t117515 = S37_54878; ({ const Value t117516[] = {Value(0.3)}; invoke(t117515, NM(221), SITE(79849), t117516, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_54882, NM(761), Value(t117517), SITE(79850)); t117517; });
(void)(co_await Each{({ const Value t117518 = S37_54878; ({ const Value t117519[] = {({ const Value t117520 = S37_54878; ({ const Value t117521[] = {Value(2.0), Value(5.0)}; invoke(t117520, NM(115), SITE(79851), t117521, uint32_t(2)); }); })}; invoke(t117518, NM(856), SITE(79852), t117519, uint32_t(1)); }); })});
if (truthy(({ const Value t117522 = get(get(S37_54878, NM(939), SITE(79853)), NM(787), SITE(79854)); truthy(t117522) ? t117522 : Value(less(get(get(S37_54878, NM(939), SITE(79855)), NM(947), SITE(79856)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t117523 = S37_54878; ({ const Value t117524[] = {Value(0.06)}; invoke(t117523, NM(221), SITE(79857), t117524, uint32_t(1)); }); }))) {
(void)({ const Value t117525 = S37_54878; ({ const Value t117526[] = {TX(995), get(b_54882, NM(7), SITE(79858)), Value(14.0), Value(60.0), made(SHAPE(196), {Value(0.08)})}; invoke(t117525, NM(933), SITE(79859), t117526, uint32_t(5)); }); });
}
}
} }
(void)({ const double t117527 = 0.0; set(b_54882, NM(761), Value(t117527), SITE(79860)); t117527; });
(void)(co_await Each{({ const Value t117528 = b_54882; ({ const Value t117529[] = {({ Value t117532 = get(b_54882, NM(7), SITE(79861)); add(t117532, Value((num(({ const Value t117530 = S37_54878; ({ const Value t117531[] = {Value((-1.0)), Value(1.0)}; invoke(t117530, NM(919), SITE(79862), t117531, uint32_t(2)); }); })) * 17.0))); }), add(y_54881, ({ const Value t117533 = S37_54878; ({ const Value t117534[] = {Value(3.0), Value(7.0)}; invoke(t117533, NM(115), SITE(79863), t117534, uint32_t(2)); }); })), made(SHAPE(256), {Value(false)})}; invoke(t117528, NM(940), SITE(79864), t117529, uint32_t(3)); }); })});
(void)({ const bool t117535 = true; set(b_54882, NM(928), Value(t117535), SITE(79865)); t117535; });
co_return undefined;
}
Value w8426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 37503
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55518 = c[0]; 
(void)({ const Value t120848 = self; const Value t120850 = get(t120848, NM(122), SITE(82320)); const Value t120851 = add(t120850, dt_55518); set(t120848, NM(122), t120851, SITE(82321)); t120851; });
for (Walk t120852(({ Arr* t120853 = array(1); spread(t120853, get(self, NM(1494), SITE(82322))); Value{t120853}; })); t120852.next();) { Value q2_55519 = t120852.now();
if (truthy(({ const bool t120856 = !truthy(get(q2_55519, NM(860), SITE(82323))); !t120856 ? Value(t120856) : get(({ const Value t120854 = get(q2_55519, NM(942), SITE(82324)); ({ const Value t120855[] = {dt_55518}; invoke(t120854, NM(494), SITE(82325), t120855, uint32_t(1)); }); }), NM(860), SITE(82326)); }))) {
(void)({ const bool t120857 = true; set(q2_55519, NM(860), Value(t120857), SITE(82327)); t120857; });
}
}
(void)({ const Value t120860 = ({ const Value t120858 = get(self, NM(1494), SITE(82328)); ({ const Value t120859[] = {Value(function(w8644, "", 1, {}, 2))}; invoke(t120858, NM(52), SITE(82329), t120859, uint32_t(1)); }); }); set(self, NM(1494), t120860, SITE(82330)); t120860; });
for (Walk t120861(get(self, NM(183), SITE(82331))); t120861.next();) { Value a2_55521 = t120861.now();
{
if (less(get(a2_55521, NM(635), SITE(82332)), Value(0.0), 0)) {
(void)({ const double t120862 = 0.0; set(a2_55521, NM(635), Value(t120862), SITE(82333)); t120862; });
}
(void)({ const Value t120863 = a2_55521; const Value t120865 = get(t120863, NM(122), SITE(82334)); const Value t120866 = add(t120865, dt_55518); set(t120863, NM(122), t120866, SITE(82335)); t120866; });
if (truthy(({ const Value t120869 = ({ const Value t120867 = get(a2_55521, NM(946), SITE(82336)); !truthy(t120867) ? t120867 : Value(!truthy(get(a2_55521, NM(2835), SITE(82337)))); }); !truthy(t120869) ? t120869 : ({ Value t120868 = G.FOWL_915; element(t120868, get(a2_55521, NM(946), SITE(82338))); }); }))) {
{
double v_55522 = (less(dt_55518, Value(0.0), 1) ? (num(({ const Value t120870[] = {Value(({ Value t120874 = ({ const Value t120871 = get(a2_55521, NM(635), SITE(82339)); truthy(t120871) ? t120871 : Value(0.0); }); (num(t120874) - num(({ const Value t120873 = ({ const Value t120872 = get(a2_55521, NM(2846), SITE(82340)); !t120872.none() ? t120872 : get(a2_55521, NM(635), SITE(82341)); }); !t120873.none() ? t120873 : Value(0.0); }))); }))}; call(G.abs7_1162, undefined, t120870, uint32_t(1)); })) / num(dt_55518)) : 0.0);
(void)({ const Value t120878 = ({ const Value t120875[] = {({ Value t120877 = ({ const Value t120876 = get(a2_55521, NM(581), SITE(82342)); truthy(t120876) ? t120876 : Value(0.0); }); add(t120877, Value(((v_55522 > 0.4) ? (num(dt_55518) / 0.15) : ((-num(dt_55518)) / 0.4)))); })}; call(G.clamp6_1166, undefined, t120875, uint32_t(1)); }); set(a2_55521, NM(581), t120878, SITE(82343)); t120878; });
if (truthy(get(a2_55521, NM(581), SITE(82344)))) {
{
(void)({ const Value t120883 = ({ Value t120882 = ({ const Value t120879 = get(a2_55521, NM(820), SITE(82345)); truthy(t120879) ? t120879 : Value(0.0); }); add(t120882, Value(({ double t120881 = (num(dt_55518) * G.TAU19_1165); (t120881 * num(get(({ Value t120880 = G.FOWL_915; element(t120880, get(a2_55521, NM(946), SITE(82346))); }), NM(2467), SITE(82347)))); }))); }); set(a2_55521, NM(820), t120883, SITE(82348)); t120883; });
(void)({ const double t120884 = ((v_55522 > 0.4) ? 1.0 : 0.0); set(a2_55521, NM(131), Value(t120884), SITE(82349)); t120884; });
}
}
}
}
(void)({ const Value t120886 = ({ const Value t120885 = get(a2_55521, NM(635), SITE(82350)); truthy(t120885) ? t120885 : Value(0.0); }); set(a2_55521, NM(2846), t120886, SITE(82351)); t120886; });
if (truthy(({ const Value t120887 = get(a2_55521, NM(957), SITE(82352)); !truthy(t120887) ? t120887 : Value(!truthy(get(a2_55521, NM(470), SITE(82353)))); }))) {
(void)({ const Value t120888 = self; ({ const Value t120889[] = {a2_55521, dt_55518}; invoke(t120888, NM(2468), SITE(82354), t120889, uint32_t(2)); }); });
}
}
}
(void)({ const Value t120892 = ({ const Value t120890 = get(self, NM(183), SITE(82355)); ({ const Value t120891[] = {Value(function(w8645, "", 1, {}, 2))}; invoke(t120890, NM(52), SITE(82356), t120891, uint32_t(1)); }); }); set(self, NM(183), t120892, SITE(82357)); t120892; });
if (((less(get(self, NM(122), SITE(82358)), Value(420.0), 1) && !truthy(get(get(self, NM(890), SITE(82359)), NM(419), SITE(82360)))) && !truthy(get(get(self, NM(890), SITE(82361)), NM(94), SITE(82362))))) {
(void)({ const Value t120893 = Value(array()); set(self, NM(1494), t120893, SITE(82363)); t120893; });
}
return Value(less(lengthOf(get(self, NM(1494), SITE(82364)), SITE(82365)), Value(0.0), 1));
}
// end 37719
Value w8664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55608 = c[0]; 
if (equal(S37_55608, get(self, NM(1734), SITE(82695)))) {
(void)({ const Value t121216 = null; set(self, NM(1734), t121216, SITE(82696)); t121216; });
}
for (Walk t121217(({ const Value t121218 = get(self, NM(1546), SITE(82697)); truthy(t121218) ? t121218 : Value(array()); })); t121217.next();) { Value t_55610 = t121217.now();
if (equal(get(t_55610, NM(1505), SITE(82698)), S37_55608)) {
(void)({ const Value t121219 = null; set(t_55610, NM(1505), t121219, SITE(82699)); t121219; });
}
}
Value i_55609 = ({ const Value t121220 = get(self, NM(2848), SITE(82700)); ({ const Value t121221[] = {S37_55608}; invoke(t121220, NM(357), SITE(82701), t121221, uint32_t(1)); }); });
if (less(i_55609, Value(0.0), 3)) {
(void)({ const Value t121222 = get(self, NM(2848), SITE(82702)); ({ const Value t121223[] = {i_55609, Value(1.0)}; invoke(t121222, NM(318), SITE(82703), t121223, uint32_t(2)); }); });
}
for (Walk t121224(get(S37_55608, NM(1391), SITE(82704))); t121224.next();) { Value g_55611 = t121224.now();
if (truthy(get(g_55611, NM(499), SITE(82705)))) {
{
(void)({ const bool t121225 = false; set(g_55611, NM(499), Value(t121225), SITE(82706)); t121225; });
(void)({ const Value t121228 = ({ const Value t121226[] = {({ const Value t121227 = get(g_55611, NM(75), SITE(82707)); !t121227.none() ? t121227 : Value(0.0); }), get(g_55611, NM(122), SITE(82708))}; call(G.min8_1160, undefined, t121226, uint32_t(2)); }); set(g_55611, NM(75), t121228, SITE(82709)); t121228; });
}
}
}
for (Walk t121229(({ Arr* t121230 = array(1); spread(t121230, get(self, NM(2845), SITE(82710))); Value{t121230}; })); t121229.next();) { Value q2_55612 = t121229.now();
if (equal(get(q2_55612, NM(1988), SITE(82711)), S37_55608)) {
(void)({ const Value t121231 = get(self, NM(2845), SITE(82712)); ({ const Value t121232[] = {q2_55612}; invoke(t121231, NM(496), SITE(82713), t121232, uint32_t(1)); }); });
}
}
(void)({ Value t121234; t121234 = ({ const Value t121235 = self; const Value t121236 = get(t121235, NM(1912), SITE(82714)); if (t121236.none()) goto L121233; ({ const Value t121237[] = {made(SHAPE(1465), {get(self, NM(122), SITE(82715)), get(get(S37_55608, NM(890), SITE(82716)), NM(49), SITE(82717)), get(S37_55608, NM(122), SITE(82718))})}; call(t121236, t121235, t121237, uint32_t(1)); }); }); L121233: t121234; });
return undefined;
}
// outside 38044
Value w8741(const Call& c) { (void)c;     Value K_55855 = c[0]; Value a2_55856 = c[1]; 
return Value(((equal(get(get(get(K_55855, NM(119), SITE(83275)), NM(78), SITE(83276)), NM(49), SITE(83277)), TX(55)) && !truthy(get(a2_55856, NM(431), SITE(83278)))) && !truthy(({ Value t121844; t121844 = ({ const Value t121846 = ({ const Value t121845 = get(K_55855, NM(873), SITE(83279)); if (t121845.none()) goto L121843; get(t121845, NM(939), SITE(83280)); }); if (t121846.none()) goto L121843; get(t121846, NM(490), SITE(83281)); }); L121843: t121844; }))));
}
// dart 38215
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55970 = c[0]; Value a2_55971 = c[1]; Value x_55972 = c[2]; Value y_55973 = c[3]; Value m3_55974 = c[4]; Value t_55975 = c[5]; Value line8_55976 = c[6]; 
Value P14_55977 = ({ const Value t122022[] = {K_55970, a2_55971, x_55972, y_55973, m3_55974, line8_55976}; call(G.pen2_1184, undefined, t122022, uint32_t(6)); });
(void)({ const Value t122023 = P14_55977; ({ const Value t122024[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t122025[] = {TX(6795)}; call(t_55975, undefined, t122025, uint32_t(1)); })}; invoke(t122023, NM(278), SITE(83368), t122024, uint32_t(2)); }); });
(void)({ const Value t122026 = P14_55977; ({ const Value t122027[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122028[] = {TX(6796)}; call(t_55975, undefined, t122028, uint32_t(1)); }), Value(0.01)}; invoke(t122026, NM(48), SITE(83369), t122027, uint32_t(3)); }); });
return undefined;
}
// tyre 38338
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_56213 = c[0]; Value a2_56214 = c[1]; Value x_56215 = c[2]; Value y_56216 = c[3]; Value m3_56217 = c[4]; Value t_56218 = c[5]; Value line8_56219 = c[6]; 
Value P14_56220 = ({ const Value t122256[] = {K_56213, a2_56214, x_56215, y_56216, m3_56217, line8_56219}; call(G.pen2_1184, undefined, t122256, uint32_t(6)); });
(void)({ const Value t122257 = P14_56220; ({ const Value t122258[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t122259[] = {TX(436)}; call(t_56218, undefined, t122259, uint32_t(1)); })}; invoke(t122257, NM(231), SITE(83457), t122258, uint32_t(4)); }); });
(void)({ const Value t122260 = P14_56220; ({ const Value t122261[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t122262[] = {TX(81)}; call(t_56218, undefined, t122262, uint32_t(1)); }), Value(false)}; invoke(t122260, NM(231), SITE(83458), t122261, uint32_t(5)); }); });
return undefined;
}
// saucer 38523
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_56383 = c[0]; Value a2_56384 = c[1]; Value x_56385 = c[2]; Value y_56386 = c[3]; Value m3_56387 = c[4]; 
Value P14_56388 = ({ const Value t122573[] = {K_56383, a2_56384, x_56385, y_56386, m3_56387}; call(G.pen2_1184, undefined, t122573, uint32_t(5)); });
(void)({ const Value t122574 = P14_56388; ({ const Value t122575[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t122576 = K_56383; ({ const Value t122577[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t122576, NM(233), SITE(83645), t122577, uint32_t(2)); }); })}; invoke(t122574, NM(248), SITE(83646), t122575, uint32_t(5)); }); });
(void)({ const Value t122578 = P14_56388; ({ const Value t122579[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t122580 = K_56383; ({ const Value t122581[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t122580, NM(233), SITE(83647), t122581, uint32_t(2)); }); })}; invoke(t122578, NM(248), SITE(83648), t122579, uint32_t(5)); }); });
{ double i_56389 = 0.0;
for (; (i_56389 < 6.0); (i_56389 = (i_56389 + 1.0))) {
(void)({ const Value t122583 = P14_56388; ({ const Value t122584[] = {Value(((-1.7) + (i_56389 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t122585 = K_56383; ({ const Value t122586[] = {(({ double t122587 = Jmod(std::floor((num(get(K_56383, NM(123), SITE(83649))) * 6.0)), 6.0); (t122587 == i_56389); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t122585, NM(233), SITE(83650), t122586, uint32_t(2)); }); })}; invoke(t122583, NM(248), SITE(83651), t122584, uint32_t(5)); }); });
} }
return undefined;
}
// function 41556
Value w8929(const Call& c) { (void)c;     Value q2_56969 = c[0]; 
return ({ const Value t124029 = q2_56969; invoke(t124029, NM(1056), SITE(84730), nullptr, uint32_t(0)); });
}
// bite 46565
Value w9167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57583 = c[0]; Value l_57584 = c[1]; Value d_57585 = c[2]; Value side7_57586 = c[3]; Value near13_57587 = c[4]; Value far7_57588 = c[5]; Value j_57589 = c[6]; Value u_57590 = c[7]; Value put6_57591 = c[8]; 
if (truthy(({ const bool t125276 = less(side7_57586, Value(0.0), 1); !t125276 ? Value(t125276) : ({ const Value t125274 = get(({ const Value t125272 = self; ({ const Value t125273[] = {Value(((num(j_57589) * G.CELL7_1338) + 1.0))}; invoke(t125272, NM(1361), SITE(85346), t125273, uint32_t(1)); }); }), NM(944), SITE(85347)); ({ const Value t125275[] = {Value(function(w9168, "", 1, {X_57583, l_57584}, 2))}; invoke(t125274, NM(55), SITE(85348), t125275, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_57592 = ({ const Value t125277[] = {Value(5.0), ({ const Value t125278[] = {Value((num(l_57584) / 0.5))}; call(G.round5_1343, undefined, t125278, uint32_t(1)); })}; call(G.max9_1345, undefined, t125277, uint32_t(2)); }); Value out10_57593 = Value(array()); Value back5_57594 = Value(array()); Value id_57595 = ({ const Value t125279[] = {Value((num(u_57590) * 9999.0))}; call(G.floor4_1342, undefined, t125279, uint32_t(1)); });
{ double i_57597 = 0.0;
for (; less(Value(i_57597), n3_57592, 2); (i_57597 = (i_57597 + 1.0))) {
{
Value s2_57598 = add(X_57583, Value(((num(l_57584) * i_57597) / num(n3_57592)))); Value e_57599 = (less(side7_57586, Value(0.0), 1) ? Value((num(({ const Value t125281[] = {s2_57598}; call(near13_57587, undefined, t125281, uint32_t(1)); })) - 0.02)) : add(({ const Value t125282[] = {s2_57598}; call(far7_57588, undefined, t125282, uint32_t(1)); }), Value(0.02))); double k_57600 = ({ double t125289 = (Jpow(num(({ const Value t125283[] = {Value(((M_PI * i_57597) / num(n3_57592)))}; call(G.sin8_1347, undefined, t125283, uint32_t(1)); })), 0.6) * num(d_57585)); (t125289 * ({ double t125288 = (0.5 + (0.35 * num(({ const Value t125284 = self; ({ const Value t125285[] = {Value(206.0), add(id_57595, j_57589), Value(i_57597)}; invoke(t125284, NM(182), SITE(85349), t125285, uint32_t(3)); }); })))); (t125288 + (0.6 * num(({ const Value t125286 = self; ({ const Value t125287[] = {Value(206.0), add(id_57595, j_57589), Value(double(i32(i_57597) >> (u32(2.0) & 31)))}; invoke(t125286, NM(182), SITE(85350), t125287, uint32_t(3)); }); })))); })); });
(void)({ const Value t125290 = out10_57593; ({ const Value t125291[] = {listed({s2_57598, e_57599})}; invoke(t125290, NM(2), SITE(85351), t125291, uint32_t(1)); }); });
if (truthy(({ const double t125292 = i_57597; !truthy(t125292) ? Value(t125292) : Value(less(Value(i_57597), n3_57592, 0)); }))) {
(void)({ const Value t125293 = back5_57594; ({ const Value t125294[] = {listed({s2_57598, add(e_57599, Value((num(side7_57586) * k_57600)))})}; invoke(t125293, NM(974), SITE(85352), t125294, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125295[] = {({ Arr* t125296 = array(2); spread(t125296, out10_57593); spread(t125296, back5_57594); Value{t125296}; })}; call(put6_57591, undefined, t125295, uint32_t(1)); });
return undefined;
}
// function 46610
Value w9176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_57634 = c.fn->held_()[0]; const Value on13_57641 = c.fn->held_()[1]; const Value area5_57637 = c.fn->held_()[2];  Value h4_57648 = c[0]; 
double X_57649 = (8.0 * num(({ const Value t125399[] = {Value((num(add(S03_57634, Value(({ Value t125401 = ({ const Value t125400[] = {Value(0.0)}; call(h4_57648, undefined, t125400, uint32_t(1)); }); (num(t125401) * G.CELL7_1338); })))) / 8.0))}; call(G.floor4_1342, undefined, t125399, uint32_t(1)); }))); Value o_57650 = (less(({ const Value t125404[] = {Value(1.0)}; call(h4_57648, undefined, t125404, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t125402 = self; ({ const Value t125403[] = {Value(X_57649), Value((-1.0)), Value(0.0)}; invoke(t125402, NM(519), SITE(85384), t125403, uint32_t(3)); }); }));
if ((equal(o_57650, null) || !truthy(({ const Value t125405[] = {Value(X_57649), Value((X_57649 + 8.0))}; call(on13_57641, undefined, t125405, uint32_t(2)); })))) {
return undefined;
}
double f3_57651 = (less(({ const Value t125408[] = {Value(2.0)}; call(h4_57648, undefined, t125408, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t125406[] = {Value(3.0)}; call(h4_57648, undefined, t125406, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t125407[] = {Value(3.0)}; call(h4_57648, undefined, t125407, uint32_t(1)); }))))); double n3_57652 = (less(({ const Value t125409[] = {Value(4.0)}; call(h4_57648, undefined, t125409, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t125410[] = {listed({listed({Value(X_57649), Value((num(o_57650) - 1.8))}), listed({Value((X_57649 + (8.0 * n3_57652))), Value((num(o_57650) - 1.8))}), listed({Value((X_57649 + (8.0 * n3_57652))), add(o_57650, Value(1.8))}), listed({Value(X_57649), add(o_57650, Value(1.8))})}), Value(f3_57651), made(SHAPE(1514), {Value(0.35)})}; call(area5_57637, undefined, t125410, uint32_t(3)); });
return undefined;
}
// when 49145
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58681 = c[0]; 
return Value(({ Value t127638 = ({ const Value t127636[] = {get(q2_58681, NM(121), SITE(86845)), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t127636, uint32_t(3)); }); (num(t127638) * (1.0 - num(({ const Value t127637[] = {get(q2_58681, NM(121), SITE(86846)), Value(0.7), Value(0.9)}; call(G.ease_223, undefined, t127637, uint32_t(3)); })))); }));
}
// dress 49792
Value w9385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58918 = c[0]; Value X_58919 = c[1]; Value K_58920 = c[2]; 
Value q2_58921 = ({ const Value t128597 = get(self, NM(554), SITE(87537)); truthy(t128597) ? t128597 : ({ const Value t128595 = self; ({ const Value t128596[] = {get(K_58920, NM(120), SITE(87538))}; invoke(t128595, NM(520), SITE(87539), t128596, uint32_t(1)); }); }); }); Value id_58922 = ({ const Value t128598 = get(o_58918, NM(49), SITE(87540)); !t128598.none() ? t128598 : Value(Jround((num(X_58919) / 25.0))); }); Value r_58923 = Value(function(w9386, "r", 1, {id_58922, self}, 2)); Value n3_58924 = id_58922;
Value g_58925 = ({ const Value t128599 = get(self, NM(1997), SITE(87541)); ({ const Value t128600[] = {n3_58924}; invoke(t128599, NM(176), SITE(87542), t128600, uint32_t(1)); }); });
if (({ Value t128601 = g_58925; equal(t128601, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1997), SITE(87543)), NM(177), SITE(87544)), Value(90.0), 1)) {
(void)({ const Value t128602 = get(self, NM(1997), SITE(87545)); ({ const Value t128603[] = {get(({ const Value t128605 = ({ const Value t128604 = get(self, NM(1997), SITE(87546)); invoke(t128604, NM(442), SITE(87547), nullptr, uint32_t(0)); }); invoke(t128605, NM(494), SITE(87548), nullptr, uint32_t(0)); }), NM(495), SITE(87549))}; invoke(t128602, NM(496), SITE(87550), t128603, uint32_t(1)); }); });
}
(void)(g_58925 = Value(((equal(get(o_58918, NM(113), SITE(87551)), TX(866)) && less(({ Value t128606 = get(q2_58921, NM(103), SITE(87552)); add(t128606, get(q2_58921, NM(243), SITE(87553))); }), Value(0.1), 1)) || ({ Value t128611 = ({ const Value t128607[] = {Value(1.0)}; call(r_58923, undefined, t128607, uint32_t(1)); }); less(t128611, Value((0.9 * ({ Value t128610 = ({ const Value t128608[] = {get(q2_58921, NM(121), SITE(87554)), Value(0.3), Value(0.75)}; call(G.ease_223, undefined, t128608, uint32_t(3)); }); Jmax(num(t128610), (0.7 * num(({ const Value t128609[] = {get(q2_58921, NM(103), SITE(87555)), Value(0.35), Value(0.9)}; call(G.ease_223, undefined, t128609, uint32_t(3)); })))); }))), 0); }))));
(void)(g_58925 = made(SHAPE(1557), {g_58925, get(q2_58921, NM(906), SITE(87556))}));
(void)({ const Value t128612 = get(self, NM(1997), SITE(87557)); ({ const Value t128613[] = {n3_58924, g_58925}; invoke(t128612, NM(179), SITE(87558), t128613, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t128615 = ({ const Value t128614 = get(g_58925, NM(447), SITE(87559)); !truthy(t128614) ? t128614 : Value(!truthy(get(o_58918, NM(336), SITE(87560)))); }); !truthy(t128615) ? t128615 : Value(!truthy(get(o_58918, NM(921), SITE(87561)))); }))) {
return null;
}
Value p_58926 = ({ Obj* t128616 = object(1); copyInto(t128616, o_58918); Value{t128616}; });
if (truthy(({ const Value t128617 = get(g_58925, NM(906), SITE(87562)); !truthy(t128617) ? t128617 : Value(!truthy(get(p_58926, NM(143), SITE(87563)))); }))) {
{
(void)({ const double t128618 = 3.0; set(p_58926, NM(143), Value(t128618), SITE(87564)); t128618; });
(void)({ const Value t128621 = ({ Value t128620 = listed({TX(76), TX(6596), TX(6961), TX(6962)}); element(t128620, double(i32((num(({ const Value t128619[] = {Value(2.0)}; call(r_58923, undefined, t128619, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_58926, NM(144), t128621, SITE(87565)); t128621; });
}
}
if (truthy(({ const Value t128623 = ({ const Value t128622 = get(o_58918, NM(336), SITE(87566)); truthy(t128622) ? t128622 : Value(equal(get(o_58918, NM(113), SITE(87567)), TX(657))); }); truthy(t128623) ? t128623 : Value(equal(get(o_58918, NM(113), SITE(87568)), TX(625))); }))) {
return p_58926;
}
if (truthy(({ const Value t128630 = ({ const bool t128628 = less(({ Value t128624 = get(q2_58921, NM(103), SITE(87569)); add(t128624, get(q2_58921, NM(243), SITE(87570))); }), Value(0.06), 1); !t128628 ? Value(t128628) : ({ const Value t128627 = ({ const Value t128625 = get(o_58918, NM(921), SITE(87571)); truthy(t128625) ? t128625 : Value(equal(get(o_58918, NM(113), SITE(87572)), TX(866))); }); truthy(t128627) ? t128627 : Value(less(({ const Value t128626[] = {Value(3.0)}; call(r_58923, undefined, t128626, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t128630) ? t128630 : Value(!truthy(({ const Value t128629 = get(o_58918, NM(57), SITE(87573)); !truthy(t128629) ? t128629 : Value(!equal(get(o_58918, NM(57), SITE(87574)), TX(623))); }))); }))) {
{
(void)({ const double t128631 = (less(get(q2_58921, NM(121), SITE(87575)), Value(0.27), 1) ? 2.0 : 1.0); set(p_58926, NM(148), Value(t128631), SITE(87576)); t128631; });
(void)({ const Value t128634 = ({ const Value t128632[] = {({ Value t128633 = get(q2_58921, NM(103), SITE(87577)); add(t128633, get(q2_58921, NM(243), SITE(87578))); }), Value(0.06), Value(0.16)}; call(G.ease_223, undefined, t128632, uint32_t(3)); }); set(p_58926, NM(371), t128634, SITE(87579)); t128634; });
(void)({ const Value t128637 = ({ Value t128636 = listed({TX(6963), TX(6964), TX(6965), TX(6966), TX(6967)}); element(t128636, double(i32((num(({ const Value t128635[] = {Value(4.0)}; call(r_58923, undefined, t128635, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_58926, NM(2293), t128637, SITE(87580)); t128637; });
}
}
(void)({ const Value t128638 = get(q2_58921, NM(121), SITE(87581)); set(p_58926, NM(273), t128638, SITE(87582)); t128638; });
return p_58926;
}
// creeper 51309
Value w9519(const Call& c) { (void)c;     Value p_60154 = c[0]; 
for (Walk t130909(listed({Value(0.1), Value(0.5), Value(0.92)})); t130909.next();) { Value a2_60155 = t130909.now();
(void)({ const Value t130910 = p_60154; ({ const Value t130911[] = {a2_60155, Value(0.028), Value(0.028), TX(210)}; invoke(t130910, NM(112), SITE(89486), t130911, uint32_t(4)); }); });
}
(void)({ const Value t130912 = p_60154; ({ const Value t130913[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6993), Value(1.0), Value(0.015)}; invoke(t130912, NM(126), SITE(89487), t130913, uint32_t(7)); }); });
(void)({ const Value t130914 = p_60154; ({ const Value t130915[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4121), Value(1.0), Value(0.02)}; invoke(t130914, NM(126), SITE(89488), t130915, uint32_t(7)); }); });
return undefined;
}
// function 51449
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60177 = c[0]; 
{ double n3_60178 = 0.0;
for (; (n3_60178 < 6.0); (n3_60178 = (n3_60178 + 1.0))) {
(void)({ const Value t130978 = p2_60177; ({ const Value t130979[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t130980 = n3_60178; (t130980 * G.TAU28_1485); }) / 6.0)) * 0.04)), Value((std::sin((({ double t130981 = n3_60178; (t130981 * G.TAU28_1485); }) / 6.0)) * 0.04))})}), TX(3758), Value(0.008)}; invoke(t130978, NM(183), SITE(89519), t130979, uint32_t(3)); }); });
} }
return undefined;
}
// function 52043
Value w9604(const Call& c) { (void)c;   const Value G16_60400 = c.fn->held_()[0]; const Value p_60399 = c.fn->held_()[1]; const Value hx7_60404 = c.fn->held_()[2]; const Value hy2_60405 = c.fn->held_()[3]; const double a2_60406 = num(c.fn->held_()[4]);  Value p2_60410 = c[0]; 
return ({ const Value t131722 = p2_60410; ({ const Value t131723[] = {Value(0.0), Value(0.0), Value(function(w9605, "", 1, {G16_60400, p_60399, hx7_60404, hy2_60405, Value(a2_60406)}, 2))}; invoke(t131722, NM(431), SITE(89918), t131723, uint32_t(3)); }); });
}
// key 52193
Value w9631(const Call& c) { (void)c;      
return TX(7209);
}
// soilWet 53135
Value w9680(const Call& c) { (void)c;     Value w_60772 = c[0]; 
return Value(equal(get(get(w_60772, NM(78), SITE(90414)), NM(49), SITE(90415)), TX(70)));
}
// LANDS 59242
Value w9798(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3184;
}
// mat5 60110
Value f9867(Value q2_61935, Value a2_61936, Value css12_61930, Value mixc16_61931, Value K_61928, Value z_61929, Value L3_61932, double dark5_61933) { if (missing(a2_61936)) a2_61936 = Value(1.0); 
return ({ const Value t135180[] = {({ const Value t135181[] = {({ const Value t135182 = K_61928; ({ const Value t135183[] = {z_61929, ({ const Value t135184 = L3_61932; ({ const Value t135185[] = {q2_61935}; invoke(t135184, NM(267), SITE(92072), t135185, uint32_t(1)); }); })}; invoke(t135182, NM(284), SITE(92073), t135183, uint32_t(2)); }); }), get(L3_61932, NM(78), SITE(92074)), Value(dark5_61933)}; call(mixc16_61931, undefined, t135181, uint32_t(3)); }), a2_61936}; call(css12_61930, undefined, t135180, uint32_t(2)); });
}
Value w9867(const Call& c) { (void)c; const Value css12_61930 = c.fn->held_()[0]; const Value mixc16_61931 = c.fn->held_()[1]; const Value K_61928 = c.fn->held_()[2]; const Value z_61929 = c.fn->held_()[3]; const Value L3_61932 = c.fn->held_()[4]; const double dark5_61933 = num(c.fn->held_()[5]); return Value(f9867(c[0], c[1], css12_61930, mixc16_61931, K_61928, z_61929, L3_61932, dark5_61933)); }
// lift 60155
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K_62000 = c[0]; Value i_62001 = c[1]; Value from3_62002 = c[2]; Value to_62003 = c[3]; 
const Value t135265 = K_62000; needObject(t135265); Value c2_62004 = get(t135265, NM(128), SITE(92143)); Value css12_62005 = get(t135265, NM(233), SITE(92144)); Value L3_62006 = get(t135265, NM(171), SITE(92145)); Value R3_62007 = ({ const Value t135266[] = {K_62000, i_62001}; call(G.ropeOf_1795, undefined, t135266, uint32_t(2)); }); Value cols_62008 = ({ const Value t135267 = K_62000; ({ const Value t135268[] = {({ const Value t135269 = K_62000; ({ const Value t135270[] = {({ const Value t135271 = get(K_62000, NM(171), SITE(92146)); ({ const Value t135272[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135271, NM(267), SITE(92147), t135272, uint32_t(1)); }); }), get(get(K_62000, NM(171), SITE(92148)), NM(78), SITE(92149)), Value((0.4 * num(get(get(K_62000, NM(171), SITE(92150)), NM(203), SITE(92151)))))}; invoke(t135269, NM(234), SITE(92152), t135270, uint32_t(3)); }); })}; invoke(t135267, NM(233), SITE(92153), t135268, uint32_t(1)); }); });
if ((({ double t135282 = ({ Value t135281 = ({ const Value t135273 = K_62000; ({ const Value t135274[] = {({ const Value t135275 = R3_62007; ({ const Value t135276[] = {to_62003}; invoke(t135275, NM(83), SITE(92154), t135276, uint32_t(1)); }); }), to_62003}; invoke(t135273, NM(296), SITE(92155), t135274, uint32_t(2)); }); }); Jmin(num(t135281), num(({ const Value t135277 = K_62000; ({ const Value t135278[] = {({ const Value t135279 = R3_62007; ({ const Value t135280[] = {from3_62002}; invoke(t135279, NM(83), SITE(92156), t135280, uint32_t(1)); }); }), from3_62002}; invoke(t135277, NM(296), SITE(92157), t135278, uint32_t(2)); }); }))); }); less(Value(t135282), add(get(K_62000, NM(300), SITE(92158)), Value(90.0)), 1); }) || ({ double t135292 = ({ Value t135291 = ({ const Value t135283 = K_62000; ({ const Value t135284[] = {({ const Value t135285 = R3_62007; ({ const Value t135286[] = {to_62003}; invoke(t135285, NM(83), SITE(92159), t135286, uint32_t(1)); }); }), to_62003}; invoke(t135283, NM(296), SITE(92160), t135284, uint32_t(2)); }); }); Jmax(num(t135291), num(({ const Value t135287 = K_62000; ({ const Value t135288[] = {({ const Value t135289 = R3_62007; ({ const Value t135290[] = {from3_62002}; invoke(t135289, NM(83), SITE(92161), t135290, uint32_t(1)); }); }), from3_62002}; invoke(t135287, NM(296), SITE(92162), t135288, uint32_t(2)); }); }))); }); (t135292 < (num(get(get(K_62000, NM(82), SITE(92163)), NM(7), SITE(92164))) - 90.0)); }))) {
return undefined;
}
for (Walk t135293(listed({Value(3.4), Value((-3.4))})); t135293.next();) { Value d_62010 = t135293.now();
{
(void)({ const Value t135294 = c2_62004; invoke(t135294, NM(159), SITE(92165), nullptr, uint32_t(0)); });
double n3_62011 = 22.0;
{ double e_62012 = 0.0;
for (; (e_62012 <= n3_62011); (e_62012 = (e_62012 + 1.0))) {
{
Value z_62013 = add(from3_62002, Value(({ double t135296 = (num(to_62003) - num(from3_62002)); (t135296 * Jpow((e_62012 / n3_62011), 1.6)); })));
(void)({ const Value t135297 = c2_62004; const Value t135298 = element(t135297, (truthy(e_62012) ? TX(102) : TX(103))); ({ const Value t135299[] = {({ const Value t135300 = K_62000; ({ const Value t135301[] = {add(({ const Value t135302 = R3_62007; ({ const Value t135303[] = {z_62013}; invoke(t135302, NM(83), SITE(92166), t135303, uint32_t(1)); }); }), d_62010), z_62013}; invoke(t135300, NM(296), SITE(92167), t135301, uint32_t(2)); }); }), ({ const Value t135304 = K_62000; ({ const Value t135305[] = {({ const Value t135306 = R3_62007; ({ const Value t135307[] = {z_62013}; invoke(t135306, NM(8), SITE(92168), t135307, uint32_t(1)); }); }), z_62013}; invoke(t135304, NM(297), SITE(92169), t135305, uint32_t(2)); }); })}; call(t135298, t135297, t135299, uint32_t(2)); }); });
}
} }
(void)({ const Value t135308 = cols_62008; set(c2_62004, NM(158), t135308, SITE(92170)); t135308; });
(void)({ const double t135309 = (less(from3_62002, Value(100.0), 0) ? 1.1 : 0.8); set(c2_62004, NM(162), Value(t135309), SITE(92171)); t135309; });
(void)({ const Value t135310 = c2_62004; invoke(t135310, NM(163), SITE(92172), nullptr, uint32_t(0)); });
}
}
Value draw4_62009 = Value(array());
for (Walk t135311(G.TOWERS_1794); t135311.next();) { const Value t135312 = listOf(t135311.now()); Value z_62014 = element(t135312, 0.0); Value h4_62015 = element(t135312, 1.0);
if ((less(z_62014, from3_62002, 3) && less(z_62014, to_62003, 0))) {
(void)({ const Value t135313 = draw4_62009; ({ const Value t135314[] = {listed({z_62014, Value(0.0), h4_62015})}; invoke(t135313, NM(2), SITE(92173), t135314, uint32_t(1)); }); });
}
}
if (((less(get(K_62000, NM(102), SITE(92174)), Value(7.6), 1) && less(get(K_62000, NM(102), SITE(92175)), Value(22.5), 0)) && less(get(get(K_62000, NM(120), SITE(92176)), NM(273), SITE(92177)), Value(19.0), 0))) {
{
double len2_62016 = 936.0; double gap3_62017 = 62.0; double go4_62018 = (num(get(K_62000, NM(123), SITE(92178))) * 5.0);
for (Walk t135315(listed({Value(1.0), Value((-1.0))})); t135315.next();) { Value d_62019 = t135315.now();
{ double e_62020 = 0.0;
for (; (e_62020 < std::ceil((len2_62016 / gap3_62017))); (e_62020 = (e_62020 + 1.0))) {
{
double u_62021 = Jmod((Jmod(({ double t135318 = ({ double t135317 = (e_62020 * gap3_62017); (t135317 + (go4_62018 * num(d_62019))); }); (t135318 + (less(d_62019, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_62016) + len2_62016), len2_62016); double z_62022 = (4.0 + u_62021);
if (((less(Value(z_62022), from3_62002, 3) && less(Value(z_62022), to_62003, 0)) && (z_62022 > 11.0))) {
(void)({ const Value t135319 = draw4_62009; ({ const Value t135320[] = {listed({Value(z_62022), d_62019, Value(e_62020)})}; invoke(t135319, NM(2), SITE(92179), t135320, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t135321(({ const Value t135323 = draw4_62009; ({ const Value t135324[] = {Value(function(w9888, "", 2, {}, 2))}; invoke(t135323, NM(67), SITE(92180), t135324, uint32_t(1)); }); })); t135321.next();) { const Value t135322 = listOf(t135321.now()); Value z_62025 = element(t135322, 0.0); Value d_62026 = element(t135322, 1.0); Value e_62027 = element(t135322, 2.0);
{
double m3_62028 = ({ Value t135325 = get(K_62000, NM(181), SITE(92181)); (num(t135325) / num(add(z_62025, get(K_62000, NM(285), SITE(92182))))); }); Value mat5_62029 = ({ const Value t135326[] = {K_62000, Value(Jmax(num(z_62025), 60.0))}; call(G.matAt2_1783, undefined, t135326, uint32_t(2)); }); Value X_62030 = ({ Value t135329 = ({ const Value t135327 = R3_62007; ({ const Value t135328[] = {z_62025}; invoke(t135327, NM(83), SITE(92183), t135328, uint32_t(1)); }); }); add(t135329, Value((num(d_62026) * 3.4))); }); Value P14_62031 = f126(K_62000, made(SHAPE(33), {({ const Value t135330 = K_62000; ({ const Value t135331[] = {X_62030, z_62025}; invoke(t135330, NM(296), SITE(92184), t135331, uint32_t(2)); }); }), ({ const Value t135332 = K_62000; ({ const Value t135333[] = {(truthy(d_62026) ? ({ const Value t135334 = R3_62007; ({ const Value t135335[] = {z_62025}; invoke(t135334, NM(8), SITE(92185), t135335, uint32_t(1)); }); }) : ({ const Value t135336 = get(K_62000, NM(78), SITE(92186)); ({ const Value t135337[] = {X_62030, z_62025}; invoke(t135336, NM(53), SITE(92187), t135337, uint32_t(2)); }); })), z_62025}; invoke(t135332, NM(297), SITE(92188), t135333, uint32_t(2)); }); }), Value(m3_62028), mat5_62029, ({ const Value t135338[] = {({ const Value t135339 = K_62000; ({ const Value t135340[] = {get(K_62000, NM(48), SITE(92189)), get(L3_62006, NM(274), SITE(92190)), ({ const Value t135341 = K_62000; ({ const Value t135342[] = {Value(Jmax(num(z_62025), 60.0))}; invoke(t135341, NM(292), SITE(92191), t135342, uint32_t(1)); }); })}; invoke(t135339, NM(234), SITE(92192), t135340, uint32_t(3)); }); }), Value(0.7)}; call(css12_62005, undefined, t135338, uint32_t(2)); }), Value(function(w9889, "r", 1, {i_62001, e_62027}, 2))}), undefined);
if (!truthy(d_62026)) {
{
(void)({ const Value t135343 = P14_62031; ({ const Value t135344[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_62027, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t135343, NM(255), SITE(92193), t135344, uint32_t(6)); }); });
(void)({ const Value t135345 = P14_62031; ({ const Value t135346[] = {Value((-4.4)), Value((num(e_62027) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t135345, NM(82), SITE(92194), t135346, uint32_t(5)); }); });
for (Walk t135347(listed({Value((-3.4)), Value(3.4)})); t135347.next();) { Value q3_62034 = t135347.now();
(void)({ const Value t135348 = P14_62031; ({ const Value t135349[] = {Value((num(q3_62034) - 1.1)), Value((num(e_62027) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135348, NM(82), SITE(92195), t135349, uint32_t(5)); }); });
}
(void)({ const Value t135350 = P14_62031; ({ const Value t135351[] = {Value(0.0), add(e_62027, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t135350, NM(257), SITE(92196), t135351, uint32_t(5)); }); });
continue;
}
}
Value q2_62032 = ({ Value t135353 = G.TINT_1780; element(t135353, Jmod(num(({ Value t135352 = get(i_62001, NM(106), SITE(92197)); add(t135352, Value((truthy(Jmod(num(e_62027), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t135354 = P14_62031; ({ const Value t135355[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_62028)))}; invoke(t135354, NM(246), SITE(92198), t135355, uint32_t(3)); }); });
(void)({ const Value t135356 = P14_62031; ({ const Value t135357[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_62032}; invoke(t135356, NM(245), SITE(92199), t135357, uint32_t(2)); }); });
(void)({ const Value t135358 = P14_62031; ({ const Value t135359[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t135360[] = {({ const Value t135361 = K_62000; ({ const Value t135362[] = {({ const Value t135363 = K_62000; ({ const Value t135364[] = {({ const Value t135365 = L3_62006; ({ const Value t135366[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135365, NM(267), SITE(92200), t135366, uint32_t(1)); }); }), get(L3_62006, NM(274), SITE(92201)), Value(0.3)}; invoke(t135363, NM(234), SITE(92202), t135364, uint32_t(3)); }); }), G.WARM4_392, Value((0.55 * num(({ const Value t135367 = L3_62006; ({ const Value t135368[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135367, NM(101), SITE(92203), t135368, uint32_t(4)); }); }))))}; invoke(t135361, NM(234), SITE(92204), t135362, uint32_t(3)); }); })}; call(css12_62005, undefined, t135360, uint32_t(1)); })}; invoke(t135358, NM(245), SITE(92205), t135359, uint32_t(2)); }); });
if ((m3_62028 > 5.0)) {
{
{ double u_62035 = 0.0;
for (; (u_62035 < 3.0); (u_62035 = (u_62035 + 1.0))) {
if (less(({ const Value t135370[] = {get(i_62001, NM(106), SITE(92206)), e_62027, Value(u_62035)}; call(G.hash_224, undefined, t135370, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t135371 = P14_62031; ({ const Value t135372[] = {Value(((-0.62) + (u_62035 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t135371, NM(231), SITE(92207), t135372, uint32_t(5)); }); });
(void)({ const Value t135373 = P14_62031; ({ const Value t135374[] = {Value(((-0.84) + (u_62035 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t135376 = G.SUITS__1797; element(t135376, Jmod(({ double t135375 = (num(e_62027) * 3.0); (t135375 + u_62035); }), 6.0)); }), Value(false)}; invoke(t135373, NM(82), SITE(92208), t135374, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135377 = P14_62031; ({ const Value t135378[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_62031, NM(239), SITE(92209)), Value(1.0)}; invoke(t135377, NM(246), SITE(92210), t135378, uint32_t(3)); }); });
if (truthy(({ const Value t135379[] = {K_62000}; call(G.snowy_1785, undefined, t135379, uint32_t(1)); }))) {
(void)({ const Value t135380 = P14_62031; ({ const Value t135381[] = {({ const Value t135382 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t135383[] = {Value(function(w9890, "", 1, {}, 2))}; invoke(t135382, NM(16), SITE(92211), t135383, uint32_t(1)); }); }), ({ Value t135384 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t135384, Jmod(num(e_62027), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_62028)))}; invoke(t135380, NM(246), SITE(92212), t135381, uint32_t(3)); }); });
} else {
if (less(({ const Value t135385[] = {get(i_62001, NM(106), SITE(92213)), e_62027, Value(9.0)}; call(G.hash_224, undefined, t135385, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t135386(listed({Value((-0.45)), Value(0.45)})); t135386.next();) { Value a2_62037 = t135386.now();
(void)({ const Value t135387 = P14_62031; ({ const Value t135388[] = {a2_62037, Value((-3.3)), Value(0.33), null}; invoke(t135387, NM(231), SITE(92214), t135388, uint32_t(4)); }); });
}
(void)({ const Value t135389 = P14_62031; ({ const Value t135390[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t135389, NM(246), SITE(92215), t135390, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 60342
Value w9901(const Call& c) { (void)c;   const Value a2_62071 = c.fn->held_()[0];  Value __62074 = c[0]; Value e_62075 = c[1]; 
return listed({listed({({ Value t135591 = add(a2_62071, Value(0.44)); add(t135591, Value((num(e_62075) * 0.62))); }), Value(0.0)}), listed({({ Value t135592 = add(a2_62071, Value(0.4)); add(t135592, Value((num(e_62075) * 0.62))); }), Value(1.66)})});
}
// function 60547
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62233 = c[0]; Value p_62234 = c[1]; Value T4_62235 = c[2]; 
if (less(({ const Value t135878 = T4_62235; ({ const Value t135879[] = {Value(1.0)}; invoke(t135878, NM(126), SITE(92493), t135879, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t135880[] = {P14_62233, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_62234, NM(182), SITE(92494)))))), Value(double(i32(num(({ Value t135881 = get(p_62234, NM(110), SITE(92495)); add(t135881, get(T4_62235, NM(236), SITE(92496))); }))) & i32(15.0)))}; call(G.palm_1770, undefined, t135880, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_62234, NM(110), SITE(92497)))) & i32(1.0)))) {
(void)({ const Value t135882[] = {P14_62233, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_62234, NM(182), SITE(92498)))))), get(p_62234, NM(110), SITE(92499))}; call(G.cypress_1769, undefined, t135882, uint32_t(5)); });
} else {
{
double h4_62236 = (2.2 + (0.8 * num(get(p_62234, NM(182), SITE(92500))))); double w_62237 = (1.5 + (0.5 * num(get(p_62234, NM(182), SITE(92501)))));
(void)({ const Value t135883 = P14_62233; ({ const Value t135884[] = {Value(0.0), Value((-0.1)), Value(h4_62236), TX(88), get(p_62234, NM(110), SITE(92502))}; invoke(t135883, NM(261), SITE(92503), t135884, uint32_t(5)); }); });
bool day17_62238 = (less(get(get(P14_62233, NM(988), SITE(92504)), NM(280), SITE(92505)), Value(0.6), 0) && less(get(get(P14_62233, NM(988), SITE(92506)), NM(332), SITE(92507)), Value(0.3), 0));
if (day17_62238) {
{ double e_62239 = 0.0;
for (; (e_62239 < 11.0); (e_62239 = (e_62239 + 1.0))) {
{
Value u_62240 = ({ const Value t135886[] = {Value(e_62239), get(p_62234, NM(110), SITE(92508)), get(T4_62235, NM(236), SITE(92509))}; call(G.hash_224, undefined, t135886, uint32_t(3)); }); Value v_62241 = ({ const Value t135887[] = {Value(e_62239), get(p_62234, NM(110), SITE(92510)), add(get(T4_62235, NM(236), SITE(92511)), Value(1.0))}; call(G.hash_224, undefined, t135887, uint32_t(3)); }); double t_62242 = (num(u_62240) * G.TAU7_390);
(void)({ const Value t135888 = P14_62233; ({ const Value t135889[] = {Value((((std::cos(t_62242) * w_62237) * 0.55) * std::sqrt(num(v_62241)))), Value(((h4_62236 * 0.56) + (((std::sin(t_62242) * h4_62236) * 0.3) * std::sqrt(num(v_62241))))), Value((0.17 + (0.07 * num(u_62240)))), ({ Value t135890 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t135890, double(i32(num(get(T4_62235, NM(236), SITE(92512)))) & i32(1.0))); }), Value(false)}; invoke(t135888, NM(231), SITE(92513), t135889, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// one3 61136
Value w10001(const Call& c) { (void)c;     Value K_62449 = c[0]; Value q2_62450 = c[1]; Value d_62451 = c[2]; Value o_62452 = c[3]; Value t136255 = c[4]; if (t136255.undef()) t136255 = Value(0.0); Value i_62453 = t136255; 
return ({ const Value t136256 = K_62449; ({ const Value t136257[] = {add(get(q2_62450, NM(77), SITE(92784)), d_62451), get(q2_62450, NM(108), SITE(92785)), ({ Obj* t136258 = object(2); copyInto(t136258, ({ const Value t136259 = K_62449; ({ const Value t136260[] = {add(Value((num(get(q2_62450, NM(110), SITE(92786))) * 3.0)), i_62453)}; invoke(t136259, NM(353), SITE(92787), t136260, uint32_t(1)); }); })); copyInto(t136258, o_62452); Value{t136258}; })}; invoke(t136256, NM(125), SITE(92788), t136257, uint32_t(3)); }); });
}
// function 62737
Value w10142(const Call& c) { (void)c;   const Value r_63086 = c.fn->held_()[0];  Value q2_63098 = c[0]; Value e_63099 = c[1]; 
return Value(less(({ const Value t137630[] = {add(Value(30.0), e_63099)}; call(r_63086, undefined, t137630, uint32_t(1)); }), Value(0.75), 0));
}
// planes 62926
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_63209 = c[0]; Value i_63210 = c[1]; Value T4_63211 = c[2]; 
const Value t138029 = T4_63211; needObject(t138029); Value r_63212 = get(t138029, NM(126), SITE(93790)); double n3_63213 = 6.0; Value white2_63214 = ({ const Value t138030 = T4_63211; ({ const Value t138031[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t138030, NM(240), SITE(93791), t138031, uint32_t(1)); }); });
(void)({ const double t138032 = 0.8; set(get(K_63209, NM(128), SITE(93792)), NM(162), Value(t138032), SITE(93793)); t138032; });
{ double j_63215 = 0.0;
for (; (j_63215 < n3_63213); (j_63215 = (j_63215 + 1.0))) {
{
Value P14_63216 = ({ const Value t138034[] = {K_63209, ({ Value t138038 = ({ Value t138036 = get(T4_63211, NM(83), SITE(93794)); add(t138036, Value(({ double t138035 = ((j_63215 - (n3_63213 / 2.0)) * 52.0); (t138035 * num(get(T4_63211, NM(235), SITE(93795)))); }))); }); add(t138038, Value((6.0 * num(({ const Value t138037[] = {Value(j_63215)}; call(r_63212, undefined, t138037, uint32_t(1)); }))))); }), ({ Value t138040 = get(T4_63211, NM(8), SITE(93796)); add(t138040, Value(({ double t138039 = (double(i32(j_63215) & i32(1.0)) * 1.6); (t138039 * num(get(T4_63211, NM(235), SITE(93797)))); }))); }), Value(({ Value t138041 = get(T4_63211, NM(235), SITE(93798)); (num(t138041) * (truthy(double(i32(j_63215) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_63211, NM(48), SITE(93799))}; call(G.pen4_1889, undefined, t138034, uint32_t(5)); }); double big3_63217 = (less(({ const Value t138042[] = {Value((20.0 + j_63215))}; call(r_63212, undefined, t138042, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t138043 = P14_63216; ({ const Value t138044[] = {listed({listed({f10152((-3.0), 0.0, big3_63217), f10152((-3.0), 2.2, big3_63217)}), listed({f10152(3.0, 0.0, big3_63217), f10152(3.0, 2.2, big3_63217)}), listed({f10152(14.0, 0.0, big3_63217), f10152(14.0, 2.2, big3_63217)})}), get(T4_63211, NM(48), SITE(93800)), Value(0.9)}; invoke(t138043, NM(246), SITE(93801), t138044, uint32_t(3)); }); });
(void)({ const Value t138045 = P14_63216; ({ const Value t138046[] = {listed({f10152((-19.0), 5.6, big3_63217), f10152((-24.0), 13.0, big3_63217), f10152((-20.4), 13.0, big3_63217), f10152((-14.0), 6.0, big3_63217)}), ({ const Value t138047 = T4_63211; ({ const Value t138048[] = {({ Value t138050 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t138050, double(i32((num(({ const Value t138049[] = {Value((30.0 + j_63215))}; call(r_63212, undefined, t138049, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t138047, NM(240), SITE(93802), t138048, uint32_t(1)); }); })}; invoke(t138045, NM(245), SITE(93803), t138046, uint32_t(2)); }); });
(void)({ const Value t138051 = P14_63216; ({ const Value t138052[] = {listed({f10152((-21.0), 5.4, big3_63217), f10152((-15.0), 6.0, big3_63217), f10152(15.0, 6.0, big3_63217), f10152(18.4, 4.8, big3_63217), f10152(19.6, 3.6, big3_63217), f10152(17.0, 2.4, big3_63217), f10152((-9.0), 2.2, big3_63217)}), white2_63214}; invoke(t138051, NM(245), SITE(93804), t138052, uint32_t(2)); }); });
(void)({ const Value t138053 = P14_63216; ({ const Value t138054[] = {listed({f10152((-20.0), 5.2, big3_63217), f10152((-25.0), 6.2, big3_63217), f10152((-23.0), 6.4, big3_63217), f10152((-15.0), 5.4, big3_63217)}), white2_63214}; invoke(t138053, NM(245), SITE(93805), t138054, uint32_t(2)); }); });
(void)({ const Value t138055 = P14_63216; ({ const Value t138056[] = {listed({f10152(4.0, 3.0, big3_63217), f10152((-7.0), 2.4, big3_63217), f10152((-9.6), 2.5, big3_63217), f10152((-2.0), 3.2, big3_63217)}), ({ const Value t138057 = T4_63211; ({ const Value t138058[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t138057, NM(240), SITE(93806), t138058, uint32_t(1)); }); })}; invoke(t138055, NM(245), SITE(93807), t138056, uint32_t(2)); }); });
(void)({ const Value t138059 = P14_63216; ({ const Value t138060[] = {Value(((-1.4) * big3_63217)), Value((1.1 * big3_63217)), Value((3.4 * big3_63217)), Value((1.3 * big3_63217)), ({ const Value t138061 = T4_63211; ({ const Value t138062[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t138061, NM(240), SITE(93808), t138062, uint32_t(1)); }); })}; invoke(t138059, NM(82), SITE(93809), t138060, uint32_t(5)); }); });
if (less(get(T4_63211, NM(235), SITE(93810)), Value(0.8), 1)) {
{
(void)({ Value t138066 = get(K_63209, NM(128), SITE(93812)); ({ const Value t138065 = ({ const Value t138063 = K_63209; ({ const Value t138064[] = {G.BLACK8_1884, Value(0.34)}; invoke(t138063, NM(233), SITE(93811), t138064, uint32_t(2)); }); }); set(t138066, NM(25), t138065, SITE(93813)); t138065; }); });
{ double e_63221 = (-10.0);
for (; (e_63221 < 14.0); (void)(e_63221 = (e_63221 + 1.7))) {
(void)({ const Value t138068 = get(K_63209, NM(128), SITE(93814)); ({ const Value t138069[] = {({ const Value t138070 = P14_63216; ({ const Value t138071[] = {Value((e_63221 * big3_63217))}; invoke(t138070, NM(83), SITE(93815), t138071, uint32_t(1)); }); }), ({ const Value t138072 = P14_63216; ({ const Value t138073[] = {Value((4.8 * big3_63217))}; invoke(t138072, NM(241), SITE(93816), t138073, uint32_t(1)); }); }), Value((0.8 * num(get(P14_63216, NM(235), SITE(93817))))), Value((0.7 * num(get(P14_63216, NM(235), SITE(93818)))))}; invoke(t138068, NM(44), SITE(93819), t138069, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// snowy5 64722
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value e_64047 = c[0]; 
return ({ const bool t140190 = less(get(e_64047, NM(332), SITE(95179)), Value(0.4), 1); !t140190 ? Value(t140190) : ({ const Value t140189[] = {e_64047}; call(G.day4_1997, undefined, t140189, uint32_t(1)); }); });
}
// function 65780
Value w10390(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64282 = c[0]; 
return ({ Arr* t140536 = array(1); spread(t140536, p_64282); const Value t140536r = call(R3_64276, undefined, t140536->a, uint32_t(t140536->n)); keep(t140536); t140536r; });
}
// function 66065
Value w10420(const Call& c) { (void)c;     Value v_64480 = c[0]; 
return Value((num(v_64480) * 0.93));
}
// y 66198
double f10430(double a2_64563) { 
return ((22.0 + (13.0 * std::sin((a2_64563 * 0.09)))) + (6.0 * std::sin((a2_64563 * 0.21))));
}
// function 66628
Value w10465(const Call& c) { (void)c;   const Value b_64782 = c.fn->held_()[0];  Value __64783 = c[0]; Value e_64784 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_64784) * 3.0))), Value((equal(b_64782, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_64784) * 3.0))), add(b_64782, Value(0.9))})});
}
// skaters 67680
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65474 = c[0]; Value q2_65475 = c[1]; Value T4_65476 = c[2]; 
Value P14_65477 = f126(K_65474, T4_65476, undefined);
for (Walk t143768(listed({Value((-1.0)), Value(1.0)})); t143768.next();) { Value d_65479 = t143768.now();
(void)({ const Value t143769 = P14_65477; ({ const Value t143770[] = {({ const Value t143771 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t143772[] = {Value(function(w10586, "", 1, {d_65479}, 2))}; invoke(t143771, NM(16), SITE(97378), t143772, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t143769, NM(245), SITE(97379), t143770, uint32_t(2)); }); });
}
Value g_65478 = ({ const Value t143773[] = {K_65474, Value(2.1), Value(2.4), ({ const Value t143774 = T4_65476; ({ const Value t143775[] = {Value(1.0)}; invoke(t143774, NM(126), SITE(97380), t143775, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t143773, uint32_t(4)); });
(void)({ const Value t143776 = P14_65477; ({ const Value t143777[] = {listed({listed({listed({Value((num(get(g_65478, NM(7), SITE(97381))) - 0.4)), Value(0.14)}), listed({add(get(g_65478, NM(7), SITE(97382)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_65476, NM(235), SITE(97383))))))}; invoke(t143776, NM(246), SITE(97384), t143777, uint32_t(3)); }); });
for (Walk t143778(listed({Value((-0.24)), Value(0.24)})); t143778.next();) { Value a2_65482 = t143778.now();
(void)({ const Value t143779 = P14_65477; ({ const Value t143780[] = {add(get(g_65478, NM(7), SITE(97385)), a2_65482), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t143779, NM(231), SITE(97386), t143780, uint32_t(5)); }); });
}
(void)({ const Value t143781[] = {K_65474, get(q2_65475, NM(108), SITE(97387)), ({ const Value t143782 = P14_65477; ({ const Value t143783[] = {get(g_65478, NM(7), SITE(97388))}; invoke(t143782, NM(83), SITE(97389), t143783, uint32_t(1)); }); }), ({ const Value t143784 = P14_65477; ({ const Value t143785[] = {Value(0.15)}; invoke(t143784, NM(241), SITE(97390), t143785, uint32_t(1)); }); }), get(q2_65475, NM(110), SITE(97391)), made(SHAPE(1677), {({ const Value t143786 = get(g_65478, NM(114), SITE(97392)); truthy(t143786) ? t143786 : Value(1.0); }), Value(0.88), Value(4.0), TX(2327), TX(1004)})}; call(G.manAt_2066, undefined, t143781, uint32_t(6)); });
(void)({ const Value t143787[] = {K_65474, q2_65475, Value(5.6), made(SHAPE(1678), {Value((-1.0)), Value(0.85), TX(866)}), Value(1.0)}; call(G.one4_2065, undefined, t143787, uint32_t(5)); });
(void)({ const Value t143788[] = {K_65474, q2_65475, Value((-5.4)), made(SHAPE(1672), {Value(1.0), Value(0.86), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t143788, uint32_t(5)); });
return undefined;
}
// function 70389
Value w10876(const Call& c) { (void)c;   const Value T4_66924 = c.fn->held_()[0];  Value o_66927 = c[0]; 
return ({ const Value t146900 = T4_66924; ({ const Value t146901[] = {o_66927}; invoke(t146900, NM(161), SITE(99148), t146901, uint32_t(1)); }); });
}
// shops 71054
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value K_67405 = c[0]; Value i_67406 = c[1]; Value T4_67407 = c[2]; 
if (!truthy(({ const Value t148338[] = {K_67405, i_67406, Value((-24.0)), Value(26.0)}; call(G.wide2_2179, undefined, t148338, uint32_t(4)); }))) {
return undefined;
}
double x_67408 = (-20.0);
{ Box* e_67409 = box(Value(0.0));
for (bool t148339 = false;; t148339 = true) { if (t148339) { e_67409 = box(e_67409->v); (e_67409->v = Value((num(e_67409->v) + 1.0)));
 } if (!less(e_67409->v, Value(4.0), 0)) break;
{
Value P14_67410 = ({ const Value t148340[] = {K_67405, i_67406, T4_67407, Value(x_67408)}; call(G.at5_2178, undefined, t148340, uint32_t(4)); }); double w_67411 = ({ Value t148341 = Value(function(w10967, "", 1, {i_67406, Value(reinterpret_cast<uint64_t>(e_67409), 0)}, 2)); Value t148342 = get(T4_67407, NM(240), SITE(100075)); f2624(K_67405, P14_67410, t148341, t148342, num(add(Value(7.0), e_67409->v))); });
(void)(x_67408 = ({ double t148345 = x_67408; (t148345 + ((w_67411 + 1.4) + (2.0 * num(({ const Value t148343 = T4_67407; ({ const Value t148344[] = {add(e_67409->v, Value(5.0))}; invoke(t148343, NM(126), SITE(100076), t148344, uint32_t(1)); }); }))))); }));
}
} }
{ double j_67413 = 0.0;
for (; (j_67413 < 5.0); (j_67413 = (j_67413 + 1.0))) {
(void)({ const Value t148347 = K_67405; ({ const Value t148348[] = {Value(({ double t148352 = ({ double t148349 = (num(get(i_67406, NM(77), SITE(100077))) - 17.0); (t148349 + (j_67413 * 8.0)); }); (t148352 + (num(({ const Value t148350 = T4_67407; ({ const Value t148351[] = {Value((30.0 + j_67413))}; invoke(t148350, NM(126), SITE(100078), t148351, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_67406, NM(108), SITE(100079))) - 1.4)), ({ Obj* t148353 = object(3); copyInto(t148353, ({ const Value t148354 = K_67405; ({ const Value t148355[] = {Value(Jmod(num(({ Value t148356 = get(i_67406, NM(106), SITE(100080)); add(t148356, Value(j_67413)); })), 71.0))}; invoke(t148354, NM(353), SITE(100081), t148355, uint32_t(1)); }); })); t148353->put(NM(113), ({ Value t148357 = listed({TX(61), TX(866), TX(59), TX(61), TX(959)}); element(t148357, j_67413); })); t148353->put(NM(114), Value((truthy(double(i32(j_67413) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148353}; })}; invoke(t148347, NM(125), SITE(100082), t148348, uint32_t(3)); }); });
} }
(void)({ const Value t148358 = K_67405; ({ const Value t148359[] = {made(SHAPE(1750), {TX(1287), add(get(i_67406, NM(77), SITE(100083)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6568), Value(0.0), Value(1.0), Value(true), TX(7975)}), Value((num(get(i_67406, NM(108), SITE(100084))) - 2.5)), get(get(K_67405, NM(119), SITE(100085)), NM(40), SITE(100086))}; invoke(t148358, NM(1475), SITE(100087), t148359, uint32_t(3)); }); });
return undefined;
}
// camping 71266
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_67536 = c[0]; Value i_67537 = c[1]; Value T4_67538 = c[2]; 
if (truthy(({ const Value t148823[] = {K_67536, i_67537, Value((-14.0)), Value(16.0)}; call(G.wide2_2179, undefined, t148823, uint32_t(4)); }))) {
(void)({ Value t148824 = get(i_67537, NM(77), SITE(100443)); Value t148825 = get(i_67537, NM(108), SITE(100444)); Value t148826 = get(i_67537, NM(106), SITE(100445)); f2618(K_67536, t148824, t148825, t148826, made(SHAPE(1757), {get(T4_67538, NM(240), SITE(100446)), get(T4_67538, NM(48), SITE(100447))})); });
}
return undefined;
}
// taxirank 71435
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value K_67630 = c[0]; Value i_67631 = c[1]; Value T4_67632 = c[2]; 
if (!truthy(({ const Value t149130[] = {K_67630, i_67631, Value((-30.0)), Value(30.0)}; call(G.wide2_2179, undefined, t149130, uint32_t(4)); }))) {
return undefined;
}
Value P14_67633 = ({ const Value t149131[] = {K_67630, i_67631, T4_67632}; call(G.at5_2178, undefined, t149131, uint32_t(3)); }); Value n3_67634 = ({ const Value t149132[] = {K_67630, get(i_67631, NM(106), SITE(100668))}; call(G.lamp4_2142, undefined, t149132, uint32_t(2)); });
{ double e_67635 = 0.0;
for (; (e_67635 < 7.0); (e_67635 = (e_67635 + 1.0))) {
(void)({ const Value t149134 = K_67630; ({ const Value t149135[] = {made(SHAPE(1750), {TX(1051), Value(({ double t149137 = ({ double t149136 = (num(get(i_67631, NM(77), SITE(100669))) - 21.0); (t149136 + (e_67635 * 6.4)); }); (t149137 + double(i32(e_67635) & i32(1.0))); })), Value(((Jmod(e_67635, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t149140 = listed({TX(7745), TX(7745), TX(8003), TX(8004)}); element(t149140, double(i32((num(({ const Value t149138 = T4_67632; ({ const Value t149139[] = {Value(e_67635)}; invoke(t149138, NM(126), SITE(100670), t149139, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t149141 = T4_67632; ({ const Value t149142[] = {Value((e_67635 + 10.0))}; invoke(t149141, NM(126), SITE(100671), t149142, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7978) : null)}), ({ Value t149143 = add(get(i_67631, NM(108), SITE(100672)), Value(1.0)); add(t149143, Value((Jmod(e_67635, 2.0) * 3.0))); }), get(get(K_67630, NM(119), SITE(100673)), NM(40), SITE(100674))}; invoke(t149134, NM(1475), SITE(100675), t149135, uint32_t(3)); }); });
} }
(void)({ const Value t149144 = P14_67633; ({ const Value t149145[] = {({ const Value t149146 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t149147[] = {Value(function(w11001, "", 1, {}, 2))}; invoke(t149146, NM(16), SITE(100676), t149147, uint32_t(1)); }); }), ({ const Value t149148 = T4_67632; ({ const Value t149149[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t149148, NM(240), SITE(100677), t149149, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_67633, NM(235), SITE(100678))))))}; invoke(t149144, NM(246), SITE(100679), t149145, uint32_t(3)); }); });
(void)({ const Value t149150 = P14_67633; ({ const Value t149151[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t149152 = T4_67632; ({ const Value t149153[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t149152, NM(240), SITE(100680), t149153, uint32_t(1)); }); })}; invoke(t149150, NM(245), SITE(100681), t149151, uint32_t(2)); }); });
if (less(n3_67634, Value(0.01), 1)) {
for (Walk t149154(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t149154.next();) { Value a2_67637 = t149154.now();
(void)({ const Value t149155[] = {K_67630, ({ const Value t149156 = P14_67633; ({ const Value t149157[] = {a2_67637}; invoke(t149156, NM(83), SITE(100682), t149157, uint32_t(1)); }); }), ({ const Value t149158 = P14_67633; ({ const Value t149159[] = {Value(4.1)}; invoke(t149158, NM(241), SITE(100683), t149159, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67633, NM(235), SITE(100684))))), G.WARM10_2147, Value((0.4 * num(n3_67634)))}; call(G.glow_1890, undefined, t149155, uint32_t(6)); });
}
}
(void)({ const Value t149160 = P14_67633; ({ const Value t149161[] = {TX(8005), Value(0.0), Value(4.5), Value(0.66), ({ const Value t149162 = K_67630; ({ const Value t149163[] = {G.WHITE10_2146, Value(0.9)}; invoke(t149162, NM(233), SITE(100685), t149163, uint32_t(2)); }); })}; invoke(t149160, NM(37), SITE(100686), t149161, uint32_t(5)); }); });
{ double j_67638 = 0.0;
for (; (j_67638 < 9.0); (j_67638 = (j_67638 + 1.0))) {
(void)({ const Value t149165 = K_67630; ({ const Value t149166[] = {Value(({ double t149170 = ({ double t149167 = (num(get(i_67631, NM(77), SITE(100687))) - 22.0); (t149167 + (j_67638 * 5.2)); }); (t149170 + (num(({ const Value t149168 = T4_67632; ({ const Value t149169[] = {Value((30.0 + j_67638))}; invoke(t149168, NM(126), SITE(100688), t149169, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67631, NM(108), SITE(100689))) - 1.0)), ({ Obj* t149171 = object(4); copyInto(t149171, ({ const Value t149172 = K_67630; ({ const Value t149173[] = {Value(Jmod(num(({ Value t149174 = get(i_67631, NM(106), SITE(100690)); add(t149174, Value(j_67638)); })), 97.0))}; invoke(t149172, NM(353), SITE(100691), t149173, uint32_t(1)); }); })); t149171->put(NM(113), ({ Value t149175 = listed({TX(61), TX(959), TX(59), TX(61), TX(866)}); element(t149175, Jmod(j_67638, 5.0)); })); t149171->put(NM(57), ((Jmod(j_67638, 4.0) == 3.0) ? TX(72) : ({ 0.0; undefined; }))); t149171->put(NM(114), Value((truthy(double(i32(j_67638) & i32(1.0))) ? (-1.0) : 1.0))); Value{t149171}; })}; invoke(t149165, NM(125), SITE(100692), t149166, uint32_t(3)); }); });
} }
return undefined;
}
// market 74060
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68640 = c[0]; Value i_68641 = c[1]; Value T4_68642 = c[2]; 
const Value t151809 = T4_68642; needObject(t151809); Value r_68643 = get(t151809, NM(126), SITE(102273)); Value y_68644 = ({ const Value t151810 = K_68640; ({ const Value t151811[] = {({ const Value t151812[] = {K_68640}; call(G.level_2288, undefined, t151812, uint32_t(1)); }), get(i_68641, NM(108), SITE(102274))}; invoke(t151810, NM(297), SITE(102275), t151811, uint32_t(2)); }); }); const Value t151813 = K_68640; needObject(t151813); Value c2_68645 = get(t151813, NM(128), SITE(102276)); double n3_68646 = 9.0;
{ double j_68647 = 0.0;
for (; (j_68647 < n3_68646); (j_68647 = (j_68647 + 1.0))) {
{
double run9_68648 = ((j_68647 > 6.0) ? (Jmod((Jmod(({ double t151817 = ({ double t151815 = (num(get(K_68640, NM(123), SITE(102277))) * 1.4); (t151815 * (truthy(double(i32(j_68647) & i32(1.0))) ? 1.0 : (-1.0))); }); (t151817 + (70.0 * num(({ const Value t151816[] = {Value(j_68647)}; call(r_68643, undefined, t151816, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_68649 = ((j_68647 > 6.0) ? run9_68648 : ({ double t151819 = ((j_68647 - 3.0) * 8.4); (t151819 + (3.0 * num(({ const Value t151818[] = {Value(j_68647)}; call(r_68643, undefined, t151818, uint32_t(1)); })))); })); double z_68650 = ({ Value t151821 = ({ Value t151820 = get(i_68641, NM(108), SITE(102278)); add(t151820, Value((truthy(double(i32(j_68647) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t151821) - ((j_68647 > 6.0) ? 14.0 : 0.0)); }); double m3_68651 = ({ Value t151822 = get(K_68640, NM(181), SITE(102279)); (num(t151822) / num(add(Value(z_68650), get(K_68640, NM(285), SITE(102280))))); }); Value P14_68652 = ({ const Value t151823[] = {K_68640, ({ const Value t151824 = K_68640; ({ const Value t151825[] = {add(get(i_68641, NM(77), SITE(102281)), Value(a2_68649)), Value(z_68650)}; invoke(t151824, NM(296), SITE(102282), t151825, uint32_t(2)); }); }), ({ Value t151830 = ({ const Value t151826 = K_68640; ({ const Value t151827[] = {({ const Value t151828[] = {K_68640}; call(G.level_2288, undefined, t151828, uint32_t(1)); }), Value(z_68650)}; invoke(t151826, NM(297), SITE(102283), t151827, uint32_t(2)); }); }); add(t151830, Value(((0.7 * std::sin(({ double t151829 = (num(get(K_68640, NM(123), SITE(102284))) * 0.9); (t151829 + j_68647); }))) * 0.5))); }), Value(m3_68651), get(T4_68642, NM(48), SITE(102285)), Value((less(({ const Value t151831[] = {Value((20.0 + j_68647))}; call(r_68643, undefined, t151831, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t151823, uint32_t(6)); }); bool big3_68653 = (less(({ const Value t151832[] = {Value((30.0 + j_68647))}; call(r_68643, undefined, t151832, uint32_t(1)); }), Value(0.42), 0) && (j_68647 < 7.0));
(void)({ const double t151833 = 0.9; set(c2_68645, NM(162), Value(t151833), SITE(102286)); t151833; });
(void)({ const Value t151834[] = {K_68640, ({ const Value t151835 = P14_68652; ({ const Value t151836[] = {Value(0.0)}; invoke(t151835, NM(83), SITE(102287), t151836, uint32_t(1)); }); }), ({ const Value t151837 = P14_68652; ({ const Value t151838[] = {Value(0.0)}; invoke(t151837, NM(241), SITE(102288), t151838, uint32_t(1)); }); }), Value(((big3_68653 ? 11.0 : 6.0) * m3_68651)), Value((0.5 * m3_68651))}; call(G.mirrorOf_2286, undefined, t151834, uint32_t(5)); });
if (big3_68653) {
{
(void)({ const Value t151839 = P14_68652; ({ const Value t151840[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t151841 = T4_68642; ({ const Value t151842[] = {({ Value t151844 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t151844, double(i32((num(({ const Value t151843[] = {Value((40.0 + j_68647))}; call(r_68643, undefined, t151843, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151841, NM(240), SITE(102289), t151842, uint32_t(1)); }); })}; invoke(t151839, NM(481), SITE(102290), t151840, uint32_t(2)); }); });
(void)({ const Value t151845 = P14_68652; ({ const Value t151846[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t151847 = T4_68642; ({ const Value t151848[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t151847, NM(240), SITE(102291), t151848, uint32_t(1)); }); })}; invoke(t151845, NM(82), SITE(102292), t151846, uint32_t(5)); }); });
(void)({ const Value t151849 = P14_68652; ({ const Value t151850[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t151851 = T4_68642; ({ const Value t151852[] = {({ Value t151854 = G.TIN2_2276; element(t151854, double(i32((num(({ const Value t151853[] = {Value((50.0 + j_68647))}; call(r_68643, undefined, t151853, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t151851, NM(240), SITE(102293), t151852, uint32_t(1)); }); })}; invoke(t151849, NM(245), SITE(102294), t151850, uint32_t(2)); }); });
(void)({ const Value t151855 = P14_68652; ({ const Value t151856[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t151857[] = {K_68640, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151857, uint32_t(3)); })}; invoke(t151855, NM(82), SITE(102295), t151856, uint32_t(5)); }); });
(void)({ const Value t151858 = P14_68652; ({ const Value t151859[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t151860 = T4_68642; ({ const Value t151861[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t151860, NM(240), SITE(102296), t151861, uint32_t(1)); }); }), Value(1.0)}; invoke(t151858, NM(246), SITE(102297), t151859, uint32_t(3)); }); });
{ double e_68654 = 0.0;
for (; (e_68654 < 3.0); (e_68654 = (e_68654 + 1.0))) {
(void)({ const Value t151863 = P14_68652; ({ const Value t151864[] = {Value((3.6 + ((e_68654 - 1.0) * 0.5))), Value((6.4 - (e_68654 * 0.7))), Value(0.42), ({ const Value t151865 = T4_68642; ({ const Value t151866[] = {({ Value t151868 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t151868, Jmod(({ double t151867 = j_68647; (t151867 + e_68654); }), 3.0)); })}; invoke(t151865, NM(240), SITE(102298), t151866, uint32_t(1)); }); })}; invoke(t151863, NM(231), SITE(102299), t151864, uint32_t(4)); }); });
} }
if (less(get(T4_68642, NM(235), SITE(102300)), Value(1.4), 1)) {
{
(void)({ const Value t151869 = P14_68652; ({ const Value t151870[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t151871 = K_68640; ({ const Value t151872[] = {G.WHITE12_2228, Value(0.7)}; invoke(t151871, NM(233), SITE(102301), t151872, uint32_t(2)); }); })}; invoke(t151869, NM(481), SITE(102302), t151870, uint32_t(3)); }); });
(void)({ const Value t151875 = ({ const Value t151873 = T4_68642; ({ const Value t151874[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t151873, NM(240), SITE(102303), t151874, uint32_t(1)); }); }); set(c2_68645, NM(25), t151875, SITE(102304)); t151875; });
(void)({ const Value t151876 = P14_68652; ({ const Value t151877[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_68645, NM(25), SITE(102305))}; invoke(t151876, NM(231), SITE(102306), t151877, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t151878[] = {K_68640, P14_68652, Value(0.0), Value(6.4), ({ const Value t151879 = T4_68642; ({ const Value t151880[] = {({ Value t151882 = G.TEAK_2277; element(t151882, double(i32((num(({ const Value t151881[] = {Value((40.0 + j_68647))}; call(r_68643, undefined, t151881, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151879, NM(240), SITE(102307), t151880, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t151878, uint32_t(5)); });
}
if ((m3_68651 > 1.8)) {
{
{ double e_68657 = 0.0;
for (; (e_68657 < 6.0); (e_68657 = (e_68657 + 1.0))) {
(void)({ const Value t151884 = P14_68652; ({ const Value t151885[] = {Value(((big3_68653 ? 1.3 : (-1.6)) + (e_68657 * 0.42))), Value(((big3_68653 ? 1.35 : 0.62) + (double(i32(e_68657) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t151886 = T4_68642; ({ const Value t151887[] = {({ Value t151889 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t151889, Jmod(({ double t151888 = j_68647; (t151888 + double(i32(e_68657) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151886, NM(240), SITE(102308), t151887, uint32_t(1)); }); }), Value(false)}; invoke(t151884, NM(231), SITE(102309), t151885, uint32_t(5)); }); });
} }
Value px3_68655 = ({ const Value t151890 = P14_68652; ({ const Value t151891[] = {Value((big3_68653 ? 2.2 : 1.7))}; invoke(t151890, NM(83), SITE(102310), t151891, uint32_t(1)); }); }); Value Q2_68656 = ({ const Value t151892[] = {K_68640, px3_68655, ({ const Value t151893 = P14_68652; ({ const Value t151894[] = {Value((big3_68653 ? 1.2 : 0.5))}; invoke(t151893, NM(241), SITE(102311), t151894, uint32_t(1)); }); }), Value(m3_68651), get(T4_68642, NM(48), SITE(102312)), get(P14_68652, NM(114), SITE(102313))}; call(G.pen5_2238, undefined, t151892, uint32_t(6)); });
(void)({ const Value t151895 = Q2_68656; ({ const Value t151896[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t151897 = T4_68642; ({ const Value t151898[] = {({ Value t151899 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t151899, Jmod(j_68647, 3.0)); })}; invoke(t151897, NM(240), SITE(102314), t151898, uint32_t(1)); }); })}; invoke(t151895, NM(245), SITE(102315), t151896, uint32_t(2)); }); });
(void)({ const Value t151900 = Q2_68656; ({ const Value t151901[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t151902 = T4_68642; ({ const Value t151903[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t151902, NM(240), SITE(102316), t151903, uint32_t(1)); }); })}; invoke(t151900, NM(231), SITE(102317), t151901, uint32_t(4)); }); });
(void)({ const Value t151904[] = {K_68640, px3_68655, ({ const Value t151905 = P14_68652; ({ const Value t151906[] = {Value((big3_68653 ? 1.2 : 0.5))}; invoke(t151905, NM(241), SITE(102318), t151906, uint32_t(1)); }); }), Value(m3_68651), Value(1.1), Value(0.3), Value(z_68650)}; call(G.cone4_2279, undefined, t151904, uint32_t(7)); });
if (!big3_68653) {
(void)({ const Value t151907 = P14_68652; ({ const Value t151908[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t151909 = (num(get(K_68640, NM(123), SITE(102319))) * 2.0); (t151909 + j_68647); })))))})})}), get(T4_68642, NM(48), SITE(102320)), Value(1.0)}; invoke(t151907, NM(246), SITE(102321), t151908, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_68640, NM(171), SITE(102322)), NM(203), SITE(102323)), Value(0.01), 1)) {
(void)({ const Value t151910[] = {K_68640, P14_68652, listed({listed({Value((big3_68653 ? 1.2 : (-2.4))), Value((big3_68653 ? 2.6 : 1.0))})}), (truthy(Jmod(j_68647, 3.0)) ? G.KEROSENE_2275 : get(G.NEON3_2233, NM(71), SITE(102324))), Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t151910, uint32_t(6)); });
}
}
} }
(void)({ y_68644; undefined; });
return undefined;
}
// longtails 76187
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_69628 = c[0]; Value i_69629 = c[1]; Value T4_69630 = c[2]; 
const Value t154688 = T4_69630; needObject(t154688); Value r_69631 = get(t154688, NM(126), SITE(104198)); const Value t154689 = K_69628; needObject(t154689); Value c2_69632 = get(t154689, NM(128), SITE(104199)); double n3_69633 = (3.0 + double(i32((num(({ const Value t154690[] = {Value(1.0)}; call(r_69631, undefined, t154690, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69634 = 0.0;
for (; (j_69634 < n3_69633); (j_69634 = (j_69634 + 1.0))) {
{
Value z_69635 = ({ Value t154692 = get(i_69629, NM(108), SITE(104200)); add(t154692, Value((Jmod(j_69634, 2.0) * 9.0))); }); double m3_69636 = ({ Value t154693 = get(K_69628, NM(181), SITE(104201)); (num(t154693) / num(add(z_69635, get(K_69628, NM(285), SITE(104202))))); }); Value P14_69637 = ({ const Value t154694[] = {K_69628, ({ const Value t154695 = K_69628; ({ const Value t154696[] = {({ Value t154697 = get(i_69629, NM(77), SITE(104203)); add(t154697, Value(((j_69634 - (n3_69633 / 2.0)) * 12.5))); }), z_69635}; invoke(t154695, NM(296), SITE(104204), t154696, uint32_t(2)); }); }), ({ Value t154701 = ({ const Value t154698 = K_69628; ({ const Value t154699[] = {Value(0.0), z_69635}; invoke(t154698, NM(297), SITE(104205), t154699, uint32_t(2)); }); }); add(t154701, Value((0.5 * std::sin(({ double t154700 = (num(get(K_69628, NM(123), SITE(104206))) * 0.9); (t154700 + (j_69634 * 2.0)); }))))); }), Value(m3_69636), get(T4_69630, NM(48), SITE(104207)), Value((less(({ const Value t154702[] = {Value(9.0)}; call(r_69631, undefined, t154702, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t154694, uint32_t(6)); }); Value q2_69638 = ({ const Value t154703 = T4_69630; ({ const Value t154704[] = {({ Value t154706 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t154706, double(i32((num(({ const Value t154705[] = {Value((10.0 + j_69634))}; call(r_69631, undefined, t154705, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t154703, NM(240), SITE(104208), t154704, uint32_t(1)); }); });
(void)({ const double t154707 = 0.9; set(c2_69632, NM(162), Value(t154707), SITE(104209)); t154707; });
(void)({ const Value t154708[] = {K_69628, ({ const Value t154709 = P14_69637; ({ const Value t154710[] = {Value(0.0)}; invoke(t154709, NM(83), SITE(104210), t154710, uint32_t(1)); }); }), ({ const Value t154711 = P14_69637; ({ const Value t154712[] = {Value(0.0)}; invoke(t154711, NM(241), SITE(104211), t154712, uint32_t(1)); }); }), Value((9.0 * m3_69636)), Value((0.7 * m3_69636))}; call(G.mirrorOf_2286, undefined, t154708, uint32_t(5)); });
(void)({ const Value t154713 = P14_69637; ({ const Value t154714[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69638}; invoke(t154713, NM(481), SITE(104212), t154714, uint32_t(2)); }); });
(void)({ const Value t154715 = P14_69637; ({ const Value t154716[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t154717 = T4_69630; ({ const Value t154718[] = {({ Value t154719 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t154719, Jmod(j_69634, 3.0)); })}; invoke(t154717, NM(240), SITE(104213), t154718, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69636)))}; invoke(t154715, NM(246), SITE(104214), t154716, uint32_t(3)); }); });
(void)({ const Value t154720 = P14_69637; ({ const Value t154721[] = {({ const Value t154722 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t154723[] = {Value(function(w11335, "", 1, {}, 2))}; invoke(t154722, NM(16), SITE(104215), t154723, uint32_t(1)); }); }), ({ const Value t154724 = T4_69630; ({ const Value t154725[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154724, NM(240), SITE(104216), t154725, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69636)))}; invoke(t154720, NM(246), SITE(104217), t154721, uint32_t(3)); }); });
(void)({ const Value t154726 = P14_69637; ({ const Value t154727[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t154728 = T4_69630; ({ const Value t154729[] = {({ Value t154731 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t154731, double(i32((num(({ const Value t154730[] = {Value((20.0 + j_69634))}; call(r_69631, undefined, t154730, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154728, NM(240), SITE(104218), t154729, uint32_t(1)); }); })}; invoke(t154726, NM(481), SITE(104219), t154727, uint32_t(2)); }); });
(void)({ const Value t154732 = P14_69637; ({ const Value t154733[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69630, NM(48), SITE(104220)), Value(1.1)}; invoke(t154732, NM(246), SITE(104221), t154733, uint32_t(3)); }); });
(void)({ const Value t154734 = P14_69637; ({ const Value t154735[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t154736 = T4_69630; ({ const Value t154737[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t154736, NM(240), SITE(104222), t154737, uint32_t(1)); }); })}; invoke(t154734, NM(82), SITE(104223), t154735, uint32_t(5)); }); });
{ double e_69640 = 0.0;
for (; (e_69640 < 3.0); (e_69640 = (e_69640 + 1.0))) {
(void)({ const Value t154739 = P14_69637; ({ const Value t154740[] = {listed({listed({Value((5.8 - (e_69640 * 0.16))), Value((2.9 - (e_69640 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69640 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t154742 = ({ double t154741 = (num(get(K_69628, NM(123), SITE(104224))) * 2.2); (t154741 + e_69640); }); (t154742 + j_69634); }))))), Value((1.7 - (e_69640 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69640 * 0.2)))}), listed({Value((6.1 - (e_69640 * 0.16))), Value((2.9 - (e_69640 * 0.34)))})}), ({ const Value t154743 = T4_69630; ({ const Value t154744[] = {({ Value t154745 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t154745, e_69640); })}; invoke(t154743, NM(240), SITE(104225), t154744, uint32_t(1)); }); }), Value(false)}; invoke(t154739, NM(481), SITE(104226), t154740, uint32_t(3)); }); });
} }
if ((less(get(get(K_69628, NM(171), SITE(104227)), NM(203), SITE(104228)), Value(0.01), 1) && (Jmod(j_69634, 2.0) == 0.0))) {
(void)({ const Value t154746[] = {K_69628, P14_69637, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM13_2306, Value(0.8), Value(1.8)}; call(G.lampRow_2289, undefined, t154746, uint32_t(6)); });
}
}
} }
return undefined;
}
// mesas 78657
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value X_71211 = c[0]; Value z_71212 = c[1]; Value base10_71213 = c[2]; Value k_71214 = c[3]; Value sd_71215 = c[4]; 
Value n3_71216 = ({ const Value t159241[] = {sd_71215, k_71214, X_71211, z_71212}; call(G.roll2_2390, undefined, t159241, uint32_t(4)); }); double off3_71217 = Jmax(0.0, (num(z_71212) - 45.0)); Value low9_71218 = add(add(base10_71213, Value(({ double t159243 = (num(({ const Value t159242[] = {Value(off3_71217), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t159242, uint32_t(3)); })) * 1.8); (t159243 * (num(n3_71216) - 0.1)); }))), Value((Jmin(off3_71217, 5000.0) * 0.004)));
if (less(z_71212, Value(1200.0), 0)) {
return low9_71218;
}
Value q2_71219 = ({ Value t159246 = ({ const Value t159244[] = {sd_71215, add(k_71214, Value(300.0)), Value((num(X_71211) / ((num(z_71212) * 0.17) + 520.0)))}; call(G.noise_225, undefined, t159244, uint32_t(3)); }); add(t159246, Value((0.1 * num(({ const Value t159245[] = {sd_71215, add(k_71214, Value(310.0)), Value((num(X_71211) / ((num(z_71212) * 0.03) + 90.0)))}; call(G.noise_225, undefined, t159245, uint32_t(3)); }))))); }); double sheet10_71220 = (less(z_71212, Value(2600.0), 0) ? 120.0 : (less(z_71212, Value(5000.0), 0) ? 190.0 : (less(z_71212, Value(9000.0), 0) ? 330.0 : (less(z_71212, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_71221 = ({ double t159249 = (0.6 * num(({ const Value t159247[] = {q2_71219, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t159247, uint32_t(3)); }))); (t159249 + (0.4 * num(({ const Value t159248[] = {q2_71219, Value(0.27), Value(0.315)}; call(G.ease_223, undefined, t159248, uint32_t(3)); })))); }); Value butte_71222 = ({ const Value t159250[] = {sd_71215, add(k_71214, Value(330.0)), Value((num(X_71211) / ((num(z_71212) * 0.05) + 160.0)))}; call(G.noise_225, undefined, t159250, uint32_t(3)); }); double b2_71223 = ({ double t159253 = (0.52 * num(({ const Value t159251[] = {butte_71222, Value(0.34), Value(0.6)}; call(G.ease_223, undefined, t159251, uint32_t(3)); }))); (t159253 + (0.3 * num(({ const Value t159252[] = {butte_71222, Value(0.58), Value(0.63)}; call(G.ease_223, undefined, t159252, uint32_t(3)); })))); });
return ({ Value t159254 = add(low9_71218, Value((sheet10_71220 * Jmax(step4_71221, (b2_71223 * 0.8))))); add(t159254, Value(((step4_71221 > 0.98) ? (3.0 * num(n3_71216)) : 0.0))); });
}
// species 78870
Value w11573(const Call& c) { (void)c;     Value r_71293 = c[0]; 
return (less(r_71293, Value(0.22), 0) ? listed({TX(1972), Value(5.0), Value(11.0)}) : (less(r_71293, Value(0.4), 0) ? listed({TX(2037), Value(2.0), Value(4.6)}) : (less(r_71293, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.7), Value(1.6)}))));
}
// helmets 80110
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71408 = c[0]; 
const Value t159629 = S37_71408; needObject(t159629); Value P14_71409 = get(t159629, NM(633), SITE(107095)); Value mat5_71410 = get(t159629, NM(240), SITE(107096));
(void)({ const Value t159630 = P14_71409; ({ const Value t159631[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t159632[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71410, undefined, t159632, uint32_t(1)); }), get(S37_71408, NM(546), SITE(107097))}; invoke(t159630, NM(246), SITE(107098), t159631, uint32_t(3)); }); });
{ double k_71411 = 0.0;
for (; (k_71411 < 3.0); (k_71411 = (k_71411 + 1.0))) {
(void)({ const Value t159634 = P14_71409; ({ const Value t159635[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71411 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71411 * 0.6)))})})}), ({ const Value t159636[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71410, undefined, t159636, uint32_t(1)); }), get(S37_71408, NM(546), SITE(107099))}; invoke(t159634, NM(246), SITE(107100), t159635, uint32_t(3)); }); });
} }
(void)({ const Value t159637 = S37_71408; ({ const Value t159638[] = {Value(function(w11636, "", 0, {S37_71408, P14_71409, mat5_71410}, 2))}; invoke(t159637, NM(1034), SITE(107101), t159638, uint32_t(1)); }); });
(void)({ const Value t159639[] = {S37_71408, Value(2.5)}; call(G.seller2_2415, undefined, t159639, uint32_t(2)); });
(void)({ const Value t159640[] = {S37_71408, listed({Value(0.4)})}; call(G.buyers2_2416, undefined, t159640, uint32_t(2)); });
if (less(({ const Value t159641 = S37_71408; ({ const Value t159642[] = {Value(3.0)}; invoke(t159641, NM(126), SITE(107102), t159642, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159643[] = {S37_71408, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6257, undefined, t159643, uint32_t(5)); });
}
return undefined;
}
// function 80423
Value w11678(const Call& c) { (void)c;     Value e_71593 = c[0]; 
return Value(less(get(e_71593, NM(203), SITE(107377)), Value(0.4), 1));
}
// function 82251
Value w11802(const Call& c) { (void)c;     Value x_72197 = c[0]; 
return listed({listed({x_72197, Value(2.3)}), listed({add(x_72197, Value(0.3)), Value(3.4)}), listed({x_72197, Value(4.3)})});
}
// deerherd 83176
Value w11888(const Call& c) { (void)c;     Value K_72852 = c[0]; Value q2_72853 = c[1]; Value T4_72854 = c[2]; 
{ double j_72855 = 0.0;
for (; (j_72855 < 3.0); (j_72855 = (j_72855 + 1.0))) {
(void)({ const Value t163605 = K_72852; ({ const Value t163606[] = {TX(1827), ({ Value t163607 = get(q2_72853, NM(77), SITE(109465)); add(t163607, Value((j_72855 * 4.0))); }), ({ Value t163608 = get(q2_72853, NM(108), SITE(109466)); add(t163608, Value((j_72855 * 2.0))); }), made(SHAPE(1820), {Value((less(({ const Value t163609 = T4_72854; ({ const Value t163610[] = {Value((4.0 + j_72855))}; invoke(t163609, NM(126), SITE(109467), t163610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163611 = (num(get(K_72852, NM(123), SITE(109468))) * 0.3); (t163611 + (j_72855 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8314)})}; invoke(t163605, NM(946), SITE(109469), t163606, uint32_t(4)); }); });
} }
return undefined;
}
// function 84357
Value w11954(const Call& c) { (void)c;   const Value a2_73192 = c.fn->held_()[0]; const Value b_73193 = c.fn->held_()[1]; const Value n3_73194 = c.fn->held_()[2]; const Value y02_73195 = c.fn->held_()[3]; const Value y12_73196 = c.fn->held_()[4];  Value __73197 = c[0]; Value e_73198 = c[1]; 
return listed({listed({add(a2_73192, Value((((num(b_73193) - num(a2_73192)) * num(e_73198)) / num(n3_73194)))), y02_73195}), listed({add(a2_73192, Value((((num(b_73193) - num(a2_73192)) * num(e_73198)) / num(n3_73194)))), y12_73196})});
}
// springpool 84925
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73568 = c[0]; Value i_73569 = c[1]; Value T4_73570 = c[2]; 
const Value t165711 = K_73568; needObject(t165711); Value c2_73571 = get(t165711, NM(128), SITE(110669)); Value L3_73572 = get(t165711, NM(171), SITE(110670)); Value css12_73573 = get(t165711, NM(233), SITE(110671)); Value mixc16_73574 = get(t165711, NM(234), SITE(110672)); const Value t165712 = T4_73570; needObject(t165712); Value r_73575 = get(t165712, NM(126), SITE(110673)); Value X_73576 = get(i_73569, NM(77), SITE(110674)); double zf_73577 = 122.0; double zn_73578 = 58.0; Value sd_73579 = get(get(K_73568, NM(119), SITE(110675)), NM(106), SITE(110676)); Value H6_73580 = ({ const Value t165713[] = {K_73568, X_73576}; call(G.levOf_2569, undefined, t165713, uint32_t(2)); }); Value at14_73581 = Value(function(w12003, "at14", 2, {K_73568, X_73576, H6_73580}, 2));
Value y02_73584 = element(({ const Value t165714[] = {Value(0.0), Value(zf_73577)}; call(at14_73581, undefined, t165714, uint32_t(2)); }), 1.0); Value y12_73585 = element(({ const Value t165715[] = {Value(0.0), Value(zn_73578)}; call(at14_73581, undefined, t165715, uint32_t(2)); }), 1.0); Value sky2_73586 = (truthy(get(L3_73572, NM(321), SITE(110680))) ? ({ const Value t165716[] = {get(L3_73572, NM(274), SITE(110677)), get(L3_73572, NM(13), SITE(110678)), Value(0.3)}; call(mixc16_73574, undefined, t165716, uint32_t(3)); }) : get(L3_73572, NM(274), SITE(110679)));
(void)f12005(1.06, c2_73571, at14_73581, sd_73579, i_73569, zn_73578, zf_73577);
(void)({ const Value t165719 = ({ const Value t165717 = T4_73570; ({ const Value t165718[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t165717, NM(240), SITE(110681), t165718, uint32_t(1)); }); }); set(c2_73571, NM(25), t165719, SITE(110682)); t165719; });
(void)({ const Value t165720 = c2_73571; invoke(t165720, NM(161), SITE(110683), nullptr, uint32_t(0)); });
(void)f12005(1.0, c2_73571, at14_73581, sd_73579, i_73569, zn_73578, zf_73577);
Value g_73587 = ({ const Value t165721 = c2_73571; ({ const Value t165722[] = {Value(0.0), y02_73584, Value(0.0), y12_73585}; invoke(t165721, NM(265), SITE(110684), t165722, uint32_t(4)); }); });
(void)({ const Value t165723 = g_73587; ({ const Value t165724[] = {Value(0.0), ({ const Value t165725[] = {({ const Value t165726[] = {({ const Value t165727[] = {({ const Value t165728 = L3_73572; ({ const Value t165729[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t165728, NM(267), SITE(110685), t165729, uint32_t(1)); }); }), sky2_73586, Value(0.22)}; call(mixc16_73574, undefined, t165727, uint32_t(3)); }), get(L3_73572, NM(78), SITE(110686)), Value(0.12)}; call(mixc16_73574, undefined, t165726, uint32_t(3)); })}; call(css12_73573, undefined, t165725, uint32_t(1)); })}; invoke(t165723, NM(43), SITE(110687), t165724, uint32_t(2)); }); });
(void)({ const Value t165730 = g_73587; ({ const Value t165731[] = {Value(1.0), ({ const Value t165732[] = {({ const Value t165733[] = {({ const Value t165734 = L3_73572; ({ const Value t165735[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t165734, NM(267), SITE(110688), t165735, uint32_t(1)); }); }), sky2_73586, Value(0.14)}; call(mixc16_73574, undefined, t165733, uint32_t(3)); })}; call(css12_73573, undefined, t165732, uint32_t(1)); })}; invoke(t165730, NM(43), SITE(110689), t165731, uint32_t(2)); }); });
(void)({ const Value t165736 = g_73587; set(c2_73571, NM(25), t165736, SITE(110690)); t165736; });
(void)({ const Value t165737 = c2_73571; invoke(t165737, NM(161), SITE(110691), nullptr, uint32_t(0)); });
const Value t165739 = listOf(({ const Value t165738[] = {Value(4.0), Value(88.0)}; call(at14_73581, undefined, t165738, uint32_t(2)); })); Value cx_73588 = element(t165739, 0.0); Value cy_73589 = element(t165739, 1.0); double m3_73590 = ({ Value t165740 = get(K_73568, NM(181), SITE(110692)); (num(t165740) / num(add(Value(88.0), get(K_73568, NM(285), SITE(110693))))); });
for (Walk t165741(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t165741.next();) { const Value t165742 = listOf(t165741.now()); Value k_73600 = element(t165742, 0.0); Value q2_73601 = element(t165742, 1.0); Value a2_73602 = element(t165742, 2.0);
{
(void)({ const Value t165743 = c2_73571; invoke(t165743, NM(159), SITE(110694), nullptr, uint32_t(0)); });
(void)({ const Value t165744 = c2_73571; ({ const Value t165745[] = {cx_73588, cy_73589, Value(((25.0 * num(k_73600)) * m3_73590)), Value(((({ double t165746 = ((4.6 * num(k_73600)) * m3_73590); (t165746 * (num(y12_73585) - num(y02_73584))); }) / (30.0 * m3_73590)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t165744, NM(160), SITE(110695), t165745, uint32_t(7)); }); });
(void)({ const Value t165751 = ({ const Value t165747[] = {({ const Value t165748[] = {({ const Value t165749 = L3_73572; ({ const Value t165750[] = {q2_73601}; invoke(t165749, NM(267), SITE(110696), t165750, uint32_t(1)); }); }), get(L3_73572, NM(78), SITE(110697)), Value(0.1)}; call(mixc16_73574, undefined, t165748, uint32_t(3)); }), a2_73602}; call(css12_73573, undefined, t165747, uint32_t(2)); }); set(c2_73571, NM(25), t165751, SITE(110698)); t165751; });
(void)({ const Value t165752 = c2_73571; invoke(t165752, NM(161), SITE(110699), nullptr, uint32_t(0)); });
}
}
{ double e_73603 = 0.0;
for (; (e_73603 < 7.0); (e_73603 = (e_73603 + 1.0))) {
{
const Value t165758 = listOf(({ const Value t165754[] = {Value(((num(({ const Value t165755[] = {Value(e_73603)}; call(r_73575, undefined, t165755, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t165756[] = {Value((zn_73578 + 12.0)), Value((zf_73577 - 16.0)), ({ const Value t165757[] = {Value((e_73603 + 10.0))}; call(r_73575, undefined, t165757, uint32_t(1)); })}; call(G.mix3_221, undefined, t165756, uint32_t(3)); })}; call(at14_73581, undefined, t165754, uint32_t(2)); })); Value px3_73604 = element(t165758, 0.0); Value py2_73605 = element(t165758, 1.0);
(void)({ const Value t165761 = ({ const Value t165759[] = {({ const Value t165760[] = {get(L3_73572, NM(48), SITE(110700)), G.WHITE16_2532, Value((0.5 * num(get(L3_73572, NM(263), SITE(110701)))))}; call(mixc16_73574, undefined, t165760, uint32_t(3)); }), Value(((0.3 * num(get(L3_73572, NM(263), SITE(110702)))) + 0.05))}; call(css12_73573, undefined, t165759, uint32_t(2)); }); set(c2_73571, NM(25), t165761, SITE(110703)); t165761; });
(void)({ const Value t165762 = c2_73571; ({ const Value t165763[] = {add(px3_73604, Value((2.0 * std::sin(({ double t165764 = (num(get(K_73568, NM(123), SITE(110704))) * 0.7); (t165764 + e_73603); }))))), py2_73605, Value((9.0 + (9.0 * num(({ const Value t165765[] = {Value((e_73603 + 20.0))}; call(r_73575, undefined, t165765, uint32_t(1)); }))))), Value(0.9)}; invoke(t165762, NM(44), SITE(110705), t165763, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t165768 = (less(({ const Value t165766[] = {K_73568}; call(G.doyOf2_2543, undefined, t165766, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t165767[] = {K_73568}; call(G.doyOf2_2543, undefined, t165767, uint32_t(1)); }), Value(320.0), 1)); t165768 ? Value(t165768) : Value(double(i32(num(get(i_73569, NM(106), SITE(110706)))) & i32(1.0))); }))) {
{ double e_73606 = 0.0;
for (; (e_73606 < 3.0); (e_73606 = (e_73606 + 1.0))) {
{
double z_73607 = (74.0 + (e_73606 * 13.0)); const Value t165773 = listOf(({ const Value t165770[] = {({ Value t165772 = get(K_73568, NM(123), SITE(110707)); add(t165772, Value((num(({ const Value t165771[] = {Value((30.0 + e_73606))}; call(r_73575, undefined, t165771, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2509, undefined, t165770, uint32_t(3)); })); Value u_73608 = element(t165773, 0.0); Value dir_73609 = element(t165773, 1.0); const Value t165775 = listOf(({ const Value t165774[] = {add(Value(((-8.0) + (e_73606 * 11.0))), u_73608), Value(z_73607)}; call(at14_73581, undefined, t165774, uint32_t(2)); })); Value x_73610 = element(t165775, 0.0); Value y_73611 = element(t165775, 1.0);
(void)({ double t165777 = ({ Value t165776 = get(K_73568, NM(181), SITE(110708)); (num(t165776) / num(add(Value(z_73607), get(K_73568, NM(285), SITE(110709))))); }); f2985(K_73568, x_73610, y_73611, t165777, dir_73609, (1.0 - (0.28 * double((e_73606 == 2.0)))), T4_73570); });
}
} }
}
Value P14_73591 = ({ Arr* t165778 = array(4); t165778->push(K_73568); spread(t165778, ({ const Value t165779[] = {Value(26.0), Value(70.0)}; call(at14_73581, undefined, t165779, uint32_t(2)); })); t165778->push(Value(({ Value t165780 = get(K_73568, NM(181), SITE(110710)); (num(t165780) / num(add(Value(70.0), get(K_73568, NM(285), SITE(110711))))); }))); t165778->push(get(T4_73570, NM(48), SITE(110712))); const Value t165778r = call(G.pen5_2238, undefined, t165778->a, uint32_t(t165778->n)); keep(t165778); t165778r; });
(void)({ const Value t165781 = P14_73591; ({ const Value t165782[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t165783 = T4_73570; ({ const Value t165784[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t165783, NM(240), SITE(110713), t165784, uint32_t(1)); }); })}; invoke(t165781, NM(82), SITE(110714), t165782, uint32_t(5)); }); });
(void)({ const Value t165785 = P14_73591; ({ const Value t165786[] = {({ Arr* t165787 = array(5); t165787->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t165787->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t165787->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t165787, ({ const Value t165788[] = {P14_73591, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2580, undefined, t165788, uint32_t(6)); })); t165787->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t165787}; }), ({ const Value t165789 = T4_73570; ({ const Value t165790[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t165789, NM(240), SITE(110715), t165790, uint32_t(1)); }); }), Value(1.2)}; invoke(t165785, NM(246), SITE(110716), t165786, uint32_t(3)); }); });
if (truthy(({ const Value t165791[] = {K_73568}; call(G.day13_2545, undefined, t165791, uint32_t(1)); }))) {
{
{ double e_73612 = 0.0;
for (; (e_73612 < 4.0); (e_73612 = (e_73612 + 1.0))) {
(void)({ const Value t165793[] = {K_73568, P14_73591, Value(((-4.0) + (e_73612 * 2.7))), Value(0.7), ({ const Value t165794 = T4_73570; ({ const Value t165795[] = {({ Value t165797 = G.SHADE_2472; element(t165797, Jmod(num(({ double t165796 = e_73612; add(Value(t165796), get(i_73569, NM(106), SITE(110717))); })), 6.0)); })}; invoke(t165794, NM(240), SITE(110718), t165795, uint32_t(1)); }); }), ({ const Value t165798 = T4_73570; ({ const Value t165799[] = {({ Value t165800 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t165800, double(i32(e_73612) & i32(1.0))); })}; invoke(t165798, NM(240), SITE(110719), t165799, uint32_t(1)); }); }), Value(double(i32(e_73612) & i32(1.0)))}; call(G.body_2550, undefined, t165793, uint32_t(7)); });
} }
{ double e_73613 = 0.0;
for (; (e_73613 < 5.0); (e_73613 = (e_73613 + 1.0))) {
{
double z_73614 = (68.0 + (e_73613 * 8.0)); const Value t165805 = listOf(({ const Value t165802[] = {Value(({ double t165804 = ((-28.0) + (e_73613 * 9.0)); (t165804 + (2.0 * std::sin(({ double t165803 = (num(get(K_73568, NM(123), SITE(110720))) * 0.3); (t165803 + e_73613); })))); })), Value(z_73614)}; call(at14_73581, undefined, t165802, uint32_t(2)); })); Value x_73615 = element(t165805, 0.0); Value y_73616 = element(t165805, 1.0); double q2_73617 = ({ Value t165806 = get(K_73568, NM(181), SITE(110721)); (num(t165806) / num(add(Value(z_73614), get(K_73568, NM(285), SITE(110722))))); });
(void)({ const Value t165809 = ({ const Value t165807 = T4_73570; ({ const Value t165808[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t165807, NM(240), SITE(110723), t165808, uint32_t(1)); }); }); set(c2_73571, NM(25), t165809, SITE(110724)); t165809; });
(void)({ const Value t165810 = c2_73571; invoke(t165810, NM(159), SITE(110725), nullptr, uint32_t(0)); });
(void)({ const Value t165811 = c2_73571; ({ const Value t165812[] = {x_73615, Value((num(y_73616) - (0.2 * q2_73617))), Value((0.17 * q2_73617)), Value(0.0), Value(G.TAU43_2531)}; invoke(t165811, NM(175), SITE(110726), t165812, uint32_t(5)); }); });
(void)({ const Value t165813 = c2_73571; invoke(t165813, NM(161), SITE(110727), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73613) & i32(1.0)))) {
{
(void)({ const Value t165817 = ({ const Value t165814 = T4_73570; ({ const Value t165815[] = {({ Value t165816 = G.SHADE_2472; element(t165816, Jmod(e_73613, 6.0)); })}; invoke(t165814, NM(240), SITE(110728), t165815, uint32_t(1)); }); }); set(c2_73571, NM(25), t165817, SITE(110729)); t165817; });
(void)({ const Value t165818 = c2_73571; invoke(t165818, NM(159), SITE(110730), nullptr, uint32_t(0)); });
(void)({ const Value t165819 = c2_73571; ({ const Value t165820[] = {add(x_73615, Value((0.8 * q2_73617))), y_73616, Value((0.62 * q2_73617)), Value((0.16 * q2_73617)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t165819, NM(160), SITE(110731), t165820, uint32_t(7)); }); });
(void)({ const Value t165821 = c2_73571; invoke(t165821, NM(161), SITE(110732), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// dockers 85833
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74249 = c[0]; Value q2_74250 = c[1]; Value T4_74251 = c[2]; 
Value P14_74252 = ({ const Value t167862[] = {K_74249, T4_74251}; call(G.S0_2582, undefined, t167862, uint32_t(2)); }); Value f3_74253 = get(T4_74251, NM(161), SITE(111831)); double u_74254 = (2.4 * std::sin((num(get(K_74249, NM(123), SITE(111832))) * 0.3)));
(void)({ const Value t167863 = P14_74252; ({ const Value t167864[] = {Value((u_74254 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t167865[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_74253, undefined, t167865, uint32_t(1)); })}; invoke(t167863, NM(82), SITE(111833), t167864, uint32_t(5)); }); });
(void)({ const Value t167866 = P14_74252; ({ const Value t167867[] = {listed({listed({listed({Value((u_74254 - 1.0)), Value(1.2)}), listed({Value((u_74254 - 0.9)), Value(2.2)}), listed({Value((u_74254 + 0.3)), Value(2.2)}), listed({Value((u_74254 + 0.5)), Value(1.2)})})}), ({ const Value t167868[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_74253, undefined, t167868, uint32_t(1)); }), Value(1.4)}; invoke(t167866, NM(246), SITE(111834), t167867, uint32_t(3)); }); });
(void)({ const Value t167869[] = {K_74249, P14_74252, Value((u_74254 - 0.3)), Value(0.95), ({ const Value t167870[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_74253, undefined, t167870, uint32_t(1)); }), ({ const Value t167871[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74253, undefined, t167871, uint32_t(1)); })}; call(G.body_2550, undefined, t167869, uint32_t(6)); });
(void)({ const Value t167872 = P14_74252; ({ const Value t167873[] = {listed({listed({listed({Value((u_74254 + 1.0)), Value(0.1)}), listed({Value((u_74254 + 1.0)), Value(2.4)})})}), ({ const Value t167874[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_74253, undefined, t167874, uint32_t(1)); }), Value(1.7)}; invoke(t167872, NM(246), SITE(111835), t167873, uint32_t(3)); }); });
(void)({ const Value t167875 = P14_74252; ({ const Value t167876[] = {Value((u_74254 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t167877[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74253, undefined, t167877, uint32_t(1)); })}; invoke(t167875, NM(82), SITE(111836), t167876, uint32_t(5)); }); });
(void)({ const Value t167878 = P14_74252; ({ const Value t167879[] = {({ const Value t167880[] = {Value(double(i32(num(get(q2_74250, NM(110), SITE(111837)))) & i32(255.0))), Value((u_74254 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t167880, uint32_t(7)); }), ({ const Value t167881[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_74253, undefined, t167881, uint32_t(1)); })}; invoke(t167878, NM(245), SITE(111838), t167879, uint32_t(2)); }); });
for (Walk t167882(listed({Value((-0.7)), Value(0.5)})); t167882.next();) { Value a2_74255 = t167882.now();
(void)({ const Value t167883 = P14_74252; ({ const Value t167884[] = {add(Value(u_74254), a2_74255), Value(0.3), Value(0.3), ({ const Value t167885[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74253, undefined, t167885, uint32_t(1)); })}; invoke(t167883, NM(231), SITE(111839), t167884, uint32_t(4)); }); });
}
{ double e_74256 = 0.0;
for (; (e_74256 < 3.0); (e_74256 = (e_74256 + 1.0))) {
(void)({ const Value t167887 = K_74249; ({ const Value t167888[] = {({ Value t167889 = add(get(q2_74250, NM(77), SITE(111840)), Value(5.0)); add(t167889, Value((e_74256 * 1.4))); }), get(q2_74250, NM(108), SITE(111841)), ({ Obj* t167890 = object(5); copyInto(t167890, ({ const Value t167891 = K_74249; ({ const Value t167892[] = {({ Value t167893 = get(q2_74250, NM(110), SITE(111842)); add(t167893, Value(e_74256)); })}; invoke(t167891, NM(353), SITE(111843), t167892, uint32_t(1)); }); })); t167890->put(NM(114), Value((truthy(double(i32(e_74256) & i32(1.0))) ? (-1.0) : 1.0))); t167890->put(NM(143), Value(1.0)); t167890->put(NM(144), ({ Value t167894 = listed({TX(8114), TX(7841), TX(8113)}); element(t167894, e_74256); })); t167890->put(NM(113), ((e_74256 == 1.0) ? TX(625) : TX(61))); Value{t167890}; })}; invoke(t167887, NM(125), SITE(111844), t167888, uint32_t(3)); }); });
} }
return undefined;
}
// kindOf4 85929
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74272 = c[0]; Value b_74273 = c[1]; 
Value h4_74274 = ({ const Value t167902[] = {sd_74272, Value(2700.0), b_74273}; call(G.hash_224, undefined, t167902, uint32_t(3)); });
return ((f12106(b_74273, sd_74272) && !f12106(Value((num(b_74273) - 1.0)), sd_74272)) ? TX(8376) : (less(h4_74274, Value(0.5), 0) ? TX(2055) : ((less(h4_74274, Value(0.74), 0) || f12106(b_74273, sd_74272)) ? TX(94) : TX(2055))));
}
// function 85933
Value w12108(const Call& c) { (void)c;   const Value X_74278 = c.fn->held_()[0]; const Value e_74279 = c.fn->held_()[1];  Value q2_74280 = c[0]; 
return Value(((equal(get(q2_74280, NM(56), SITE(111847)), TX(52)) && less(X_74278, add(get(q2_74280, NM(77), SITE(111848)), e_74279), 1)) && less(X_74278, Value((num(get(q2_74280, NM(75), SITE(111849))) - num(e_74279))), 0)));
}
// function 86418
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value e_74437 = c[0]; 
return ({ const Value t168228 = ({ const Value t168227[] = {e_74437}; call(G.day15_2615, undefined, t168227, uint32_t(1)); }); !truthy(t168228) ? t168228 : Value(less(get(get(e_74437, NM(120), SITE(112042)), NM(104), SITE(112043)), Value(14.0), 1)); });
}
// pipes 87951
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74904 = c[0]; Value w_74905 = c[1]; Value h4_74906 = c[2]; Value sd_74907 = c[3]; 
{ double i_74908 = 0.0;
for (; (i_74908 < 5.0); (i_74908 = (i_74908 + 1.0))) {
{
double y_74909 = (num(h4_74906) * (0.15 + (0.16 * i_74908))); Value q2_74910 = ({ Value t168988 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t168988, Jmod(num(add(sd_74907, Value(i_74908))), 3.0)); });
(void)({ const Value t168989 = B12_74904; ({ const Value t168990[] = {listed({listed({Value(((-num(w_74905)) / 2.0)), Value(y_74909)}), listed({Value((num(w_74905) / 2.0)), Value(y_74909)})}), q2_74910, Value((num(h4_74906) * 0.07))}; invoke(t168989, NM(48), SITE(112538), t168990, uint32_t(3)); }); });
(void)({ const Value t168991 = B12_74904; ({ const Value t168992[] = {listed({listed({Value(((-num(w_74905)) / 2.0)), Value((y_74909 + (num(h4_74906) * 0.02)))}), listed({Value((num(w_74905) / 2.0)), Value((y_74909 + (num(h4_74906) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_74906) * 0.012)), Value(0.6)}; invoke(t168991, NM(48), SITE(112539), t168992, uint32_t(4)); }); });
}
} }
{ double x_74911 = (((-num(w_74905)) / 2.0) + 3.0);
for (; ({ double t168995 = x_74911; (t168995 < (num(w_74905) / 2.0)); }); (void)(x_74911 = ({ double t168993 = x_74911; (t168993 + (num(w_74905) / 5.0)); }))) {
{
(void)({ const Value t168996 = B12_74904; ({ const Value t168997[] = {listed({listed({Value(x_74911), Value(0.0)}), listed({Value(x_74911), h4_74906})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t168996, NM(48), SITE(112540), t168997, uint32_t(3)); }); });
(void)({ const Value t168998 = B12_74904; ({ const Value t168999[] = {listed({listed({Value(x_74911), Value((num(h4_74906) * 0.9))}), listed({Value(({ double t169000 = x_74911; (t169000 + (num(w_74905) / 5.0)); })), Value((num(h4_74906) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t168998, NM(48), SITE(112541), t168999, uint32_t(3)); }); });
}
} }
(void)({ const Value t169001 = B12_74904; ({ const Value t169002[] = {Value(((-num(w_74905)) * 0.14)), Value((num(h4_74906) * 0.9)), Value((num(w_74905) * 0.3)), Value((num(h4_74906) * 0.16)), element(G.STONE3_2687, 3.0)}; invoke(t169001, NM(82), SITE(112542), t169002, uint32_t(5)); }); });
(void)({ const Value t169003 = B12_74904; ({ const Value t169004[] = {Value(((-num(w_74905)) * 0.12)), Value((num(h4_74906) * 0.93)), Value((num(w_74905) * 0.26)), Value((num(h4_74906) * 0.08)), ({ const Value t169005 = B12_74904; ({ const Value t169006[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t169005, NM(101), SITE(112543), t169006, uint32_t(3)); }); }), Value(0.0)}; invoke(t169003, NM(82), SITE(112544), t169004, uint32_t(6)); }); });
return undefined;
}
// function 88039
Value w12302(const Call& c) { (void)c;   const Value k_74984 = c.fn->held_()[0];  Value v_74985 = c[0]; 
return Value(((num(v_74985) * num(k_74984)) + 14.0));
}
// cloth2 88436
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75228 = c[0]; Value w_75229 = c[1]; 
const Value t169714 = E2_75228; needObject(t169714); Value K_75230 = get(t169714, NM(988), SITE(112829)); Value P14_75231 = get(t169714, NM(633), SITE(112830)); Value t_75232 = get(t169714, NM(122), SITE(112831)); Value C5_75233 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_75234 = 0.0;
for (; ({ double t169716 = i_75234; (t169716 < ((num(w_75229) / 0.75) - 1.0)); }); (i_75234 = (i_75234 + 1.0))) {
{
double x_75235 = ({ double t169717 = (((-num(w_75229)) / 2.0) + 0.5); (t169717 + (i_75234 * 0.75)); }); double s2_75236 = (0.06 * std::sin(({ double t169718 = (num(t_75232) * 1.1); (t169718 + (i_75234 * 0.8)); }))); double h4_75237 = (0.7 + (0.5 * num(({ const Value t169719[] = {Value(i_75234), Value(5.0)}; call(G.hash_224, undefined, t169719, uint32_t(2)); })))); double y_75238 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_75235) / num(w_75229)), 2.0))));
(void)({ const Value t169720 = P14_75231; ({ const Value t169721[] = {listed({listed({Value(x_75235), Value(y_75238)}), listed({Value((x_75235 + 0.56)), Value(y_75238)}), listed({Value(((x_75235 + 0.54) + s2_75236)), Value((y_75238 - h4_75237))}), listed({Value(((x_75235 + 0.02) + s2_75236)), Value((y_75238 - h4_75237))})}), ({ const Value t169722 = E2_75228; ({ const Value t169723[] = {element(C5_75233, ((Jmod(num(({ double t169725 = (i_75234 * 3.0); add(Value(t169725), get(E2_75228, NM(110), SITE(112833))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t169724 = (i_75234 * 3.0); add(Value(t169724), get(E2_75228, NM(110), SITE(112832))); }))), 5.0)))}; invoke(t169722, NM(173), SITE(112834), t169723, uint32_t(1)); }); }), Value(true)}; invoke(t169720, NM(245), SITE(112835), t169721, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 88904
Value w12415(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0];  Value X_75454 = c[0]; Value z_75455 = c[1]; 
return Value(({ double t170226 = (num(get(d_75448, NM(428), SITE(113207))) * 0.8); (t170226 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170225 = ({ double t170224 = Jpow((num(X_75454) - num(get(d_75448, NM(1058), SITE(113208)))), 2.0); (t170224 + Jpow((num(z_75455) - num(get(d_75448, NM(1621), SITE(113209)))), 2.0)); }); (t170225 / Jpow(num(get(d_75448, NM(90), SITE(113210))), 2.0)); }))))); }));
}
// height 89612
Value w12442(const Call& c) { (void)c;      
return Value(0.0);
}
// spanIn 91022
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value K_75619 = c[0]; Value a2_75620 = c[1]; Value b_75621 = c[2]; 
return Value(((({ Value t170505 = ({ const Value t170503 = K_75619; ({ const Value t170504[] = {b_75621, G.Z1_2804}; invoke(t170503, NM(296), SITE(113417), t170504, uint32_t(2)); }); }); less(t170505, Value((num(get(get(K_75619, NM(82), SITE(113418)), NM(7), SITE(113419))) - 60.0)), 1); }) && ({ Value t170508 = ({ const Value t170506 = K_75619; ({ const Value t170507[] = {a2_75620, G.Z1_2804}; invoke(t170506, NM(296), SITE(113420), t170507, uint32_t(2)); }); }); less(t170508, add(get(K_75619, NM(300), SITE(113421)), Value(60.0)), 0); })) || (({ Value t170511 = ({ const Value t170509 = K_75619; ({ const Value t170510[] = {b_75621, G.Z0_2803}; invoke(t170509, NM(296), SITE(113422), t170510, uint32_t(2)); }); }); less(t170511, Value((num(get(get(K_75619, NM(82), SITE(113423)), NM(7), SITE(113424))) - 60.0)), 1); }) && ({ Value t170514 = ({ const Value t170512 = K_75619; ({ const Value t170513[] = {a2_75620, G.Z0_2803}; invoke(t170512, NM(296), SITE(113425), t170513, uint32_t(2)); }); }); less(t170514, add(get(K_75619, NM(300), SITE(113426)), Value(60.0)), 0); }))));
}
// open 92383
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_76129 = c[0]; Value i_76130 = c[1]; Value B12_76131 = c[2]; Value T4_76132 = c[3]; Value P14_76133 = c[4]; Value mat5_76134 = c[5]; Value F6_76135 = c[6]; 
const Value t172051 = K_76129; needObject(t172051); Value c2_76136 = get(t172051, NM(128), SITE(114261)); Value L3_76137 = get(t172051, NM(171), SITE(114262)); Value H6_76138 = Value(function(w12566, "H6", 1, {}, 2));
for (Walk t172052(listed({Value((-9.0)), Value(9.0)})); t172052.next();) { Value a2_76140 = t172052.now();
{
(void)({ const Value t172053 = P14_76133; ({ const Value t172054[] = {Value((num(a2_76140) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_76140)) / 14.0))), ({ const Value t172055[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76134, undefined, t172055, uint32_t(1)); })}; invoke(t172053, NM(82), SITE(114263), t172054, uint32_t(5)); }); });
(void)({ const Value t172056 = P14_76133; ({ const Value t172057[] = {listed({listed({listed({a2_76140, Value(3.7)}), listed({Value((num(a2_76140) - 3.0)), Value(f12566(Value(((num(a2_76140) - 3.0) / 14.0))))})}), listed({listed({a2_76140, Value(3.7)}), listed({add(a2_76140, Value(3.0)), Value(f12566(Value((num(add(a2_76140, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t172056, NM(246), SITE(114264), t172057, uint32_t(3)); }); });
}
}
(void)({ const Value t172058 = c2_76136; invoke(t172058, NM(159), SITE(114265), nullptr, uint32_t(0)); });
(void)({ const Value t172059 = c2_76136; ({ const Value t172060[] = {({ const Value t172061 = B12_76131; ({ const Value t172062[] = {Value((-14.0))}; invoke(t172061, NM(83), SITE(114266), t172062, uint32_t(1)); }); }), ({ const Value t172063 = B12_76131; ({ const Value t172064[] = {Value(f12566(Value((-1.0))))}; invoke(t172063, NM(241), SITE(114267), t172064, uint32_t(1)); }); })}; invoke(t172059, NM(166), SITE(114268), t172060, uint32_t(2)); }); });
(void)({ const Value t172065 = c2_76136; ({ const Value t172066[] = {({ const Value t172067 = B12_76131; ({ const Value t172068[] = {Value(14.0)}; invoke(t172067, NM(83), SITE(114269), t172068, uint32_t(1)); }); }), ({ const Value t172069 = B12_76131; ({ const Value t172070[] = {Value(f12566(Value(1.0)))}; invoke(t172069, NM(241), SITE(114270), t172070, uint32_t(1)); }); })}; invoke(t172065, NM(165), SITE(114271), t172066, uint32_t(2)); }); });
(void)({ const Value t172071 = c2_76136; ({ const Value t172072[] = {({ const Value t172073 = F6_76135; ({ const Value t172074[] = {Value(14.0)}; invoke(t172073, NM(83), SITE(114272), t172074, uint32_t(1)); }); }), ({ const Value t172075 = F6_76135; ({ const Value t172076[] = {Value(f12566(Value(1.0)))}; invoke(t172075, NM(241), SITE(114273), t172076, uint32_t(1)); }); })}; invoke(t172071, NM(165), SITE(114274), t172072, uint32_t(2)); }); });
(void)({ const Value t172077 = c2_76136; ({ const Value t172078[] = {({ const Value t172079 = F6_76135; ({ const Value t172080[] = {Value((-14.0))}; invoke(t172079, NM(83), SITE(114275), t172080, uint32_t(1)); }); }), ({ const Value t172081 = F6_76135; ({ const Value t172082[] = {Value(f12566(Value((-1.0))))}; invoke(t172081, NM(241), SITE(114276), t172082, uint32_t(1)); }); })}; invoke(t172077, NM(165), SITE(114277), t172078, uint32_t(2)); }); });
(void)({ const Value t172083 = c2_76136; invoke(t172083, NM(164), SITE(114278), nullptr, uint32_t(0)); });
(void)({ const Value t172090 = ({ const Value t172084 = K_76129; ({ const Value t172085[] = {({ const Value t172086 = K_76129; ({ const Value t172087[] = {({ const Value t172088 = T4_76132; ({ const Value t172089[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t172088, NM(633), SITE(114279), t172089, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_76137, NM(203), SITE(114280)))))}; invoke(t172086, NM(234), SITE(114281), t172087, uint32_t(3)); }); })}; invoke(t172084, NM(233), SITE(114282), t172085, uint32_t(1)); }); }); set(c2_76136, NM(25), t172090, SITE(114283)); t172090; });
(void)({ const Value t172091 = c2_76136; invoke(t172091, NM(161), SITE(114284), nullptr, uint32_t(0)); });
(void)({ const Value t172092 = P14_76133; ({ const Value t172093[] = {listed({listed({Value((-14.4)), Value((f12566(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12566(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.62))})}), ({ const Value t172094[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_76134, undefined, t172094, uint32_t(1)); })}; invoke(t172092, NM(245), SITE(114285), t172093, uint32_t(2)); }); });
(void)({ const Value t172095 = P14_76133; ({ const Value t172096[] = {listed({listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.38))})}), ({ const Value t172097[] = {get(T4_76132, NM(867), SITE(114286))}; call(mat5_76134, undefined, t172097, uint32_t(1)); })}; invoke(t172095, NM(245), SITE(114287), t172096, uint32_t(2)); }); });
{ double e_76141 = (-7.0);
for (; (e_76141 < 7.0); (e_76141 = (e_76141 + 1.0))) {
(void)({ const Value t172099 = P14_76133; ({ const Value t172100[] = {listed({listed({Value(((e_76141 * 2.0) + 0.1)), Value((f12566(Value((e_76141 / 7.0))) + 0.66))}), listed({Value(((e_76141 * 2.0) + 1.9)), Value((f12566(Value(((e_76141 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_76141 * 2.0) + 2.2)), Value((f12566(Value(((e_76141 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_76141 * 2.0) + 0.4)), Value((f12566(Value((e_76141 / 7.0))) + 1.15))})}), ({ const Value t172101[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76134, undefined, t172101, uint32_t(1)); })}; invoke(t172099, NM(245), SITE(114288), t172100, uint32_t(2)); }); });
} }
(void)({ const Value t172102[] = {K_76129, B12_76131, H6_76138, Value(14.0)}; call(G.lampsUnder_2871, undefined, t172102, uint32_t(4)); });
return undefined;
}
// crowd 96327
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value K_77517 = c[0]; Value X_77518 = c[1]; Value z_77519 = c[2]; Value n3_77520 = c[3]; Value seed2_77521 = c[4]; Value w_77522 = c[5]; Value t174791 = c[6]; if (t174791.undef()) t174791 = Value(object()); Value o_77523 = t174791; 
{ double j_77524 = 0.0;
for (; less(Value(j_77524), n3_77520, 0); (j_77524 = (j_77524 + 1.0))) {
(void)({ const Value t174793 = K_77517; ({ const Value t174794[] = {add(X_77518, Value(((num(({ const Value t174795[] = {seed2_77521, Value(j_77524)}; call(G.hash_224, undefined, t174795, uint32_t(2)); })) - 0.5) * num(w_77522)))), add(z_77519, Value((0.6 * (num(({ const Value t174796[] = {seed2_77521, Value(j_77524), Value(2.0)}; call(G.hash_224, undefined, t174796, uint32_t(3)); })) - 0.5)))), ({ Obj* t174797 = object(4); copyInto(t174797, ({ const Value t174798 = K_77517; ({ const Value t174799[] = {Value(({ double t174800 = (num(seed2_77521) * 7.0); (t174800 + j_77524); }))}; invoke(t174798, NM(353), SITE(115734), t174799, uint32_t(1)); }); })); t174797->put(NM(114), Value((less(({ const Value t174801[] = {seed2_77521, Value(j_77524), Value(3.0)}; call(G.hash_224, undefined, t174801, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t174797->put(NM(113), ({ Value t174804 = listed({TX(61), TX(59), TX(61), TX(866)}); element(t174804, double(i32(({ Value t174803 = ({ const Value t174802[] = {seed2_77521, Value(j_77524), Value(4.0)}; call(G.hash_224, undefined, t174802, uint32_t(3)); }); (num(t174803) * (truthy(get(o_77523, NM(769), SITE(115735))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t174797, o_77523); Value{t174797}; })}; invoke(t174793, NM(125), SITE(115736), t174794, uint32_t(3)); }); });
} }
return undefined;
}
// nose 97049
Value f12846(double x02_77644, double k_77645, Value P14_77619, double H6_77623, double N8_77639, Value w_77640) { 
return ({ const Value t175077 = P14_77619; ({ const Value t175078[] = {listed({listed({Value(x02_77644), Value((H6_77623 + 4.4))}), listed({Value((x02_77644 + ((k_77645 * N8_77639) * 0.5))), Value((H6_77623 + 4.3)), Value((x02_77644 + ((k_77645 * N8_77639) * 0.8))), Value((H6_77623 + 2.4))}), listed({Value((x02_77644 + (k_77645 * N8_77639))), Value((H6_77623 + 1.6)), Value((x02_77644 + ((k_77645 * N8_77639) * 0.97))), Value((H6_77623 + 0.9))}), listed({Value(x02_77644), Value((H6_77623 + 0.9))})}), w_77640}; invoke(t175077, NM(481), SITE(115876), t175078, uint32_t(2)); }); });
}
// cats 98331
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K_78486 = c[0]; Value q2_78487 = c[1]; Value T4_78488 = c[2]; 
double n3_78489 = (1.0 + double(i32((num(({ const Value t177491 = T4_78488; ({ const Value t177492[] = {Value(1.0)}; invoke(t177491, NM(126), SITE(117135), t177492, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_78490 = listed({TX(8621), TX(80), TX(2119), TX(7451), TX(8622)});
{ Box* e_78492 = box(Value(0.0));
for (bool t177493 = false;; t177493 = true) { if (t177493) { e_78492 = box(e_78492->v); (e_78492->v = Value((num(e_78492->v) + 1.0)));
 } if (!less(e_78492->v, Value(n3_78489), 0)) break;
{
bool w_78493 = less(({ const Value t177494 = T4_78488; ({ const Value t177495[] = {add(Value(3.0), e_78492->v)}; invoke(t177494, NM(126), SITE(117136), t177495, uint32_t(1)); }); }), Value(0.35), 0);
if (w_78493) {
(void)({ const Value t177496[] = {K_78486, get(q2_78487, NM(77), SITE(117137)), get(q2_78487, NM(108), SITE(117138)), ({ double t177497 = (num(get(q2_78487, NM(110), SITE(117139))) * 3.0); add(Value(t177497), e_78492->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12969, "", 3, {K_78486, q2_78487, C5_78490, Value(reinterpret_cast<uint64_t>(e_78492), 0)}, 2))}; call(G.goes_3073, undefined, t177496, uint32_t(8)); });
} else {
(void)({ const Value t177498 = K_78486; ({ const Value t177499[] = {TX(1270), ({ Value t177500 = get(q2_78487, NM(77), SITE(117140)); add(t177500, Value(((num(e_78492->v) - (n3_78489 / 2.0)) * 0.9))); }), get(q2_78487, NM(108), SITE(117141)), made(SHAPE(1625), {Value((less(({ const Value t177501 = T4_78488; ({ const Value t177502[] = {add(Value(6.0), e_78492->v)}; invoke(t177501, NM(126), SITE(117142), t177502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_78490, ({ const Value t177503[] = {({ Value t177504 = get(q2_78487, NM(110), SITE(117143)); add(t177504, e_78492->v); }), Value(5.0)}; call(G.mod2_3016, undefined, t177503, uint32_t(2)); }))})}; invoke(t177498, NM(946), SITE(117144), t177499, uint32_t(4)); }); });
}
}
} }
Value P14_78491 = ({ const Value t177505[] = {K_78486, T4_78488}; call(G.at7_3108, undefined, t177505, uint32_t(2)); });
(void)({ const Value t177506 = P14_78491; ({ const Value t177507[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t177509 = ({ const Value t177508[] = {K_78486}; call(G.near6_2235, undefined, t177508, uint32_t(1)); }); ({ const Value t177510[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t177509, undefined, t177510, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78491, NM(235), SITE(117145))))))}; invoke(t177506, NM(246), SITE(117146), t177507, uint32_t(3)); }); });
return undefined;
}
// species 100035
Value w13128(const Call& c) { (void)c;     Value r_79381 = c[0]; 
return (less(r_79381, Value(0.74), 0) ? listed({TX(2254), Value(5.0), Value(12.0)}) : (less(r_79381, Value(0.88), 0) ? listed({TX(2261), Value(5.0), Value(9.0)}) : listed({TX(8544), Value(5.0), Value(9.0)})));
}
// function 100325
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_79391 = c[0]; Value d_79392 = c[1]; 
double k_79393 = Jround(num(d_79392));
if (!(k_79393 == G.bloomed_3183)) {
{
(void)(G.bloomed_3183 = k_79393);
double u_79394 = ({ Value t179822 = ({ const Value t179820[] = {Value(k_79393), Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t179820, uint32_t(3)); }); (num(t179822) * (1.0 - num(({ const Value t179821[] = {Value(k_79393), Value(284.0), Value(322.0)}; call(G.ease_223, undefined, t179821, uint32_t(3)); })))); });
for (Walk t179823(G.bloom3_3181); t179823.next();) { const Value t179824 = listOf(t179823.now()); Value r_79395 = element(t179824, 0.0); Value b_79396 = element(t179824, 1.0);
(void)({ const double t179825 = (num(b_79396) * u_79394); set(r_79395, NM(1289), Value(t179825), SITE(118429)); t179825; });
}
}
}
return ({ const Value t179826[] = {leaf4_79391, d_79392}; call(G.leaves2_3182, undefined, t179826, uint32_t(2)); });
}
// back 100379
Value w13143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_79412 = c[0]; 
while (less(get(self, NM(235), SITE(118481)), m3_79412, 1)) {
{
if (less(({ Value t179889 = get(self, NM(112), SITE(118482)); add(t179889, get(self, NM(235), SITE(118483))); }), Value(1.0), 0)) {
(void)({ const Value t179890 = self; ({ const Value t179891[] = {Value((G.BLOCK2_3186 * 4.0)), Value(0.0)}; invoke(t179890, NM(419), SITE(118484), t179891, uint32_t(2)); }); });
}
Value i_79413 = ({ Value t179892 = get(self, NM(112), SITE(118485)); add(t179892, get(self, NM(235), SITE(118486))); }); Value s2_79414 = ({ Value t179894 = get(self, NM(98), SITE(118487)); add(t179894, Value(({ Value t179893 = get(self, NM(235), SITE(118488)); (num(t179893) * G.STEP9_3185); }))); }); Value a1_79415 = element(get(self, NM(1385), SITE(118489)), i_79413); Value want_79416 = ({ const Value t179895 = self; ({ const Value t179896[] = {Value((num(s2_79414) - G.STEP9_3185))}; invoke(t179895, NM(3081), SITE(118490), t179896, uint32_t(1)); }); }); Value was_79417 = ({ const Value t179897 = self; ({ const Value t179898[] = {s2_79414}; invoke(t179897, NM(3081), SITE(118491), t179898, uint32_t(1)); }); }); Value k1_79418 = (less(get(self, NM(235), SITE(118493)), Value(0.0), 0) ? ({ Value t179899 = get(self, NM(988), SITE(118492)); element(t179899, add(i_79413, Value(1.0))); }) : Value(0.0)); Value k_79419 = ({ const Value t179900[] = {Value(({ double t179903 = ({ double t179901 = (num(was_79417) - num(want_79416)); (t179901 / G.STEP9_3185); }); (t179903 - num(({ const Value t179902[] = {Value(((num(want_79416) - num(a1_79415)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_220, undefined, t179902, uint32_t(3)); }))); })), Value((-G.BEND2_3187)), Value(G.BEND2_3187)}; call(G.clamp4_220, undefined, t179900, uint32_t(3)); }); Value k0_79420 = (less(get(self, NM(235), SITE(118494)), Value(0.0), 0) ? add(k1_79418, ({ const Value t179904[] = {Value((num(k_79419) - num(k1_79418))), Value(((-0.000022) * G.STEP9_3185)), Value((0.000022 * G.STEP9_3185))}; call(G.clamp4_220, undefined, t179904, uint32_t(3)); })) : Value(0.0)); double a2_79421 = (num(a1_79415) - (num(k0_79420) * G.STEP9_3185));
(void)({ const Value t179905 = k0_79420; put(get(self, NM(988), SITE(118495)), i_79413, t179905); t179905; });
(void)({ Value t179907 = get(self, NM(1385), SITE(118496)); ({ const double t179906 = a2_79421; put(t179907, Value((num(i_79413) - 1.0)), Value(t179906)); t179906; }); });
(void)({ Value t179911 = get(self, NM(83), SITE(118498)); double t179912 = (num(i_79413) - 1.0); ({ const double t179910 = ({ Value t179909 = element(get(self, NM(83), SITE(118497)), i_79413); (num(t179909) - ({ double t179908 = std::sin((num(add(Value(a2_79421), a1_79415)) / 2.0)); (t179908 * G.STEP9_3185); })); }); put(t179911, Value(t179912), Value(t179910)); t179910; }); });
(void)({ Value t179916 = get(self, NM(623), SITE(118500)); double t179917 = (num(i_79413) - 1.0); ({ const Value t179915 = ({ Value t179914 = element(get(self, NM(623), SITE(118499)), i_79413); add(t179914, Value(({ double t179913 = std::cos((num(add(Value(a2_79421), a1_79415)) / 2.0)); (t179913 * G.STEP9_3185); }))); }); put(t179916, Value(t179917), t179915); t179915; }); });
({ const Value t179918 = self; const Value t179920 = get(t179918, NM(235), SITE(118501)); const double t179921 = (num(t179920) - 1.0); set(t179918, NM(235), Value(t179921), SITE(118502)); t179921; });
}
}
return undefined;
}
// tree 103126
Value w13334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80449 = c[0]; Value d_80450 = c[1]; Value h4_80451 = c[2]; Value t181491 = c[3]; if (t181491.undef()) t181491 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_80452 = t181491; 
(void)({ const Value t181492 = self; ({ const Value t181493[] = {X_80449, d_80450}; invoke(t181492, NM(53), SITE(119571), t181493, uint32_t(2)); }); });
(void)({ const Value t181494 = self; ({ const Value t181495[] = {Value((num(X_80449) - 0.22)), add(X_80449, Value(0.22)), Value((num(d_80450) - 0.2)), add(d_80450, Value(0.2)), Value(0.0), Value((num(h4_80451) * 0.5)), get(G.C2_3305, NM(209), SITE(119572))}; invoke(t181494, NM(82), SITE(119573), t181495, uint32_t(7)); }); });
{ double i_80453 = 0.0;
for (; (i_80453 < 6.0); (i_80453 = (i_80453 + 1.0))) {
{
Value a2_80454 = ({ double t181498 = (((i_80453 / 6.0) * M_PI) * 2.0); add(Value(t181498), ({ const Value t181497 = self; invoke(t181497, NM(126), SITE(119574), nullptr, uint32_t(0)); })); }); double q2_80455 = ((i_80453 == 5.0) ? 0.0 : (0.22 * num(h4_80451))); Value x_80456 = add(X_80449, Value((std::cos(num(a2_80454)) * q2_80455))); double r_80457 = (num(h4_80451) * (0.21 + (0.07 * num(({ const Value t181499 = self; invoke(t181499, NM(126), SITE(119575), nullptr, uint32_t(0)); })))));
(void)({ const Value t181500 = self; ({ const Value t181501[] = {x_80456, Value(({ double t181503 = (num(h4_80451) * (0.62 + (0.16 * num(({ const Value t181502 = self; invoke(t181502, NM(126), SITE(119576), nullptr, uint32_t(0)); }))))); (t181503 + ((i_80453 == 5.0) ? (num(h4_80451) * 0.1) : 0.0)); })), add(d_80450, Value(((std::sin(num(a2_80454)) * q2_80455) * 0.7))), Value(r_80457), ({ const Value t181504[] = {c2_80452, Value((0.78 + (0.3 * num(({ const Value t181505 = self; invoke(t181505, NM(126), SITE(119577), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181504, uint32_t(2)); })}; invoke(t181500, NM(709), SITE(119578), t181501, uint32_t(5)); }); });
}
} }
return undefined;
}
// container 103427
Value w13354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80648 = c[0]; Value d_80649 = c[1]; Value y_80650 = c[2]; Value c2_80651 = c[3]; Value t181979 = c[4]; if (t181979.undef()) t181979 = Value(12.2); Value long5_80652 = t181979; 
(void)({ const Value t181980 = self; ({ const Value t181981[] = {X_80648, add(X_80648, long5_80652), d_80649, add(d_80649, Value(2.44)), y_80650, add(y_80650, Value(2.59)), c2_80651}; invoke(t181980, NM(82), SITE(119784), t181981, uint32_t(7)); }); });
double m3_80653 = Jround((num(long5_80652) / 0.6));
{ double i_80654 = 0.0;
for (; (i_80654 < m3_80653); (i_80654 = (i_80654 + 1.0))) {
(void)({ const Value t181983 = self; ({ const Value t181984[] = {add(X_80648, Value((((i_80654 + 0.3) * num(long5_80652)) / m3_80653))), add(X_80648, Value((((i_80654 + 0.62) * num(long5_80652)) / m3_80653))), add(y_80650, Value(0.18)), add(y_80650, Value(2.42)), Value((num(d_80649) - 0.015)), ({ const Value t181985[] = {c2_80651, Value(0.8)}; call(G.dim6_3304, undefined, t181985, uint32_t(2)); })}; invoke(t181983, NM(341), SITE(119785), t181984, uint32_t(6)); }); });
} }
(void)({ const Value t181986 = self; ({ const Value t181987[] = {X_80648, add(X_80648, long5_80652), y_80650, add(y_80650, Value(0.13)), Value((num(d_80649) - 0.02)), ({ const Value t181988[] = {c2_80651, Value(0.7)}; call(G.dim6_3304, undefined, t181988, uint32_t(2)); })}; invoke(t181986, NM(341), SITE(119786), t181987, uint32_t(6)); }); });
(void)({ const Value t181989 = self; ({ const Value t181990[] = {X_80648, add(X_80648, long5_80652), add(y_80650, Value(2.46)), add(y_80650, Value(2.59)), Value((num(d_80649) - 0.02)), ({ const Value t181991[] = {c2_80651, Value(1.02)}; call(G.dim6_3304, undefined, t181991, uint32_t(2)); })}; invoke(t181989, NM(341), SITE(119787), t181990, uint32_t(6)); }); });
return undefined;
}
// up 103755
Value w13401(const Call& c) { (void)c;     Value X_80937 = c[0]; 
return (less(X_80937, Value(170.0), 0) ? TX(8748) : TX(2402));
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
// molten 106450
Value w13689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82409 = c[0]; Value h4_82410 = c[1]; Value Q2_82411 = c[2]; Value l_82412 = c[3]; const Value t185540 = c[4]; needObject(t185540); Value z_82413 = get(t185540, NM(108), SITE(121813)); 
const Value t185541 = k_82409; needObject(t185541); Value F6_82414 = get(t185541, NM(283), SITE(121814)); Value pt_82415 = get(t185541, NM(3137), SITE(121815)); Value band5_82416 = get(t185541, NM(568), SITE(121816)); Value o_82417 = Value(function(w13690, "o", 1, {Q2_82411, z_82413, self}, 2)); Value m3_82418 = ({ const Value t185542 = l_82412; ({ const Value t185543[] = {Value(function(w13691, "", 1, {h4_82410}, 2))}; invoke(t185542, NM(52), SITE(121817), t185543, uint32_t(1)); }); });
if (less(lengthOf(m3_82418, SITE(121818)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t185544[] = {m3_82418, Value(function(w13692, "", 1, {o_82417}, 2)), Value(0.1), Value(function(w13693, "", 1, {o_82417}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_82416, undefined, t185544, uint32_t(7)); });
(void)({ const Value t185545[] = {m3_82418, Value(function(w13694, "", 1, {o_82417}, 2)), Value(0.16), Value(function(w13695, "", 1, {o_82417}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_82416, undefined, t185545, uint32_t(7)); });
for (Walk t185546(listed({Value((-3.6)), Value(3.6)})); t185546.next();) { Value e_82425 = t185546.now();
{
(void)({ const Value t185547[] = {m3_82418, Value(function(w13696, "", 1, {o_82417, e_82425}, 2)), Value((-0.3)), Value(function(w13697, "", 1, {o_82417, e_82425}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3143), SITE(121819))}; call(band5_82416, undefined, t185547, uint32_t(7)); });
(void)({ const Value t185548[] = {m3_82418, Value(function(w13698, "", 1, {o_82417, e_82425}, 2)), Value(0.9), Value(function(w13699, "", 1, {o_82417, e_82425}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3143), SITE(121820))}; call(band5_82416, undefined, t185548, uint32_t(7)); });
}
}
if (truthy(get(self, NM(857), SITE(121821)))) {
{ double i_82430 = 0.0;
for (; ({ double t185550 = (i_82430 + 1.0); less(Value(t185550), lengthOf(m3_82418, SITE(121822)), 0); }); (i_82430 = (i_82430 + 1.0))) {
{
Value f3_82431 = ({ const Value t185551[] = {element(m3_82418, i_82430)}; call(F6_82414, undefined, t185551, uint32_t(1)); }); Value g_82432 = ({ const Value t185552[] = {element(m3_82418, (i_82430 + 1.0))}; call(F6_82414, undefined, t185552, uint32_t(1)); });
(void)({ const Value t185553 = self; ({ const Value t185554[] = {({ const Value t185555[] = {f3_82431, ({ const Value t185556[] = {f3_82431}; call(o_82417, undefined, t185556, uint32_t(1)); }), Value(0.0)}; call(pt_82415, undefined, t185555, uint32_t(3)); }), ({ const Value t185557[] = {g_82432, ({ const Value t185558[] = {g_82432}; call(o_82417, undefined, t185558, uint32_t(1)); }), Value(0.0)}; call(pt_82415, undefined, t185557, uint32_t(3)); }), ({ const Value t185559[] = {g_82432, ({ const Value t185560[] = {g_82432}; call(o_82417, undefined, t185560, uint32_t(1)); }), Value(26.0)}; call(pt_82415, undefined, t185559, uint32_t(3)); }), ({ const Value t185561[] = {f3_82431, ({ const Value t185562[] = {f3_82431}; call(o_82417, undefined, t185562, uint32_t(1)); }), Value(26.0)}; call(pt_82415, undefined, t185561, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t185553, NM(836), SITE(121823), t185554, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// F6 106923
Value f13778(Value s2_82850, Value sc_82837, Value out10_82838) { 
return ({ const Value t186212 = sc_82837; ({ const Value t186213[] = {s2_82850, out10_82838}; invoke(t186212, NM(173), SITE(122454), t186213, uint32_t(2)); }); });
}
// d 107435
double f13808(Value q2_82991, Value b_82987, Value a2_82986, Value keep4_82988) { 
return (({ double t186380 = ({ double t186376 = ({ Value t186374 = element(b_82987, 0.0); (num(t186374) - num(element(a2_82986, 0.0))); }); (t186376 * ({ Value t186375 = element(q2_82991, 1.0); (num(t186375) - num(element(a2_82986, 1.0))); })); }); (t186380 - ({ double t186379 = ({ Value t186377 = element(b_82987, 1.0); (num(t186377) - num(element(a2_82986, 1.0))); }); (t186379 * ({ Value t186378 = element(q2_82991, 0.0); (num(t186378) - num(element(a2_82986, 0.0))); })); })); }) * num(keep4_82988));
}
// hintOf 108058
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value what_83076 = c[0]; 
return ({ const Value t186536 = element(G.HINT_3213, what_83076); truthy(t186536) ? t186536 : Value(object()); });
}
// beams2 108371
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83084 = c[0]; Value t186542 = c[1]; if (t186542.undef()) t186542 = Value(0.0); Value phase2_83085 = t186542; Value t186543 = c[2]; if (t186543.undef()) t186543 = Value(0.0); Value foul_83086 = t186543; 
return made(SHAPE(1988), {Value(((less(phase2_83085, Value(3.0), 0) && less(pos_83084, Value(({ double t186544 = G.FIRST3_3445; (t186544 - G.EARLY_3447); })), 3)) && less(pos_83084, Value(({ double t186545 = G.FIRST3_3445; (t186545 + G.WIDE9_3446); })), 0))), Value(((less(phase2_83085, Value(3.0), 0) && less(pos_83084, Value((-G.EARLY_3447)), 3)) && less(pos_83084, Value(G.WIDE9_3446), 0))), Value((less(foul_83086, Value(0.0), 1) || (equal(phase2_83085, Value(0.0)) && less(pos_83084, Value(G.WIDE9_3446), 3))))});
}
// floor 110640
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_83534 = c[0]; Value x_83535 = c[1]; Value z_83536 = c[2]; Value s2_83537 = c[3]; 
const Value t187654 = listOf(({ const Value t187652 = get(self, NM(122), SITE(123535)); ({ const Value t187653[] = {add(x_83535, get(out10_83534, NM(7), SITE(123536))), add(z_83536, get(out10_83534, NM(108), SITE(123537))), s2_83537}; invoke(t187652, NM(2315), SITE(123538), t187653, uint32_t(3)); }); })); Value X_83538 = element(t187654, 0.0); Value l_83539 = element(t187654, 1.0); Value p_83540 = ({ const Value t187655 = self; ({ const Value t187656[] = {X_83538, out10_83534}; invoke(t187655, NM(173), SITE(123539), t187656, uint32_t(2)); }); }); Value o_83541 = ({ const Value t187657[] = {p_83540, l_83539}; call(G.unbow_3192, undefined, t187657, uint32_t(2)); }); double side7_83542 = (less(o_83541, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_83541))), add(((side7_83542 < 0.0) ? get(p_83540, NM(1664), SITE(123542)) : get(p_83540, NM(1665), SITE(123543))), Value(0.1)), 0) ? get(p_83540, NM(200), SITE(123540)) : ({ const Value t187658 = self; ({ const Value t187659[] = {p_83540, Value(side7_83542), Value(std::fabs(num(o_83541))), X_83538}; invoke(t187658, NM(1166), SITE(123541), t187659, uint32_t(4)); }); }));
}
// line8 110704
Value w13992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_83625 = c.fn->held_()[0]; const Value w_83624 = c.fn->held_()[1]; const Value ox_83628 = c.fn->held_()[2]; const Value oy_83629 = c.fn->held_()[3]; const Value oz_83630 = c.fn->held_()[4]; const Value stops2_83641 = c.fn->held_()[5]; const Value tun_83638 = c.fn->held_()[6];  Value s2_83669 = c[0]; 
Value p_83670 = ({ const Value t188175 = T4_83625; ({ const Value t188176[] = {s2_83669, Value(object())}; invoke(t188175, NM(53), SITE(124028), t188176, uint32_t(2)); }); }); Value q2_83671 = ({ const Value t188177 = w_83624; ({ const Value t188178[] = {s2_83669}; invoke(t188177, NM(116), SITE(124029), t188178, uint32_t(1)); }); });
return ({ Obj* t188179 = object(13); t188179->put(NM(77), s2_83669); copyInto(t188179, ({ const Value t188180 = T4_83625; ({ const Value t188181[] = {s2_83669, Value(object())}; invoke(t188180, NM(981), SITE(124030), t188181, uint32_t(2)); }); })); t188179->put(NM(7), Value((num(get(p_83670, NM(7), SITE(124031))) - num(ox_83628)))); t188179->put(NM(8), Value((num(get(p_83670, NM(8), SITE(124032))) - num(oy_83629)))); t188179->put(NM(108), Value((num(get(p_83670, NM(108), SITE(124033))) - num(oz_83630)))); t188179->put(NM(128), Value(std::cos(num(get(p_83670, NM(95), SITE(124034)))))); t188179->put(NM(115), Value(std::sin(num(get(p_83670, NM(95), SITE(124035)))))); t188179->put(NM(200), get(p_83670, NM(8), SITE(124036))); t188179->put(NM(554), q2_83671); t188179->put(NM(1664), Value((num(({ const Value t188182[] = {q2_83671}; call(G.farOf_238, undefined, t188182, uint32_t(1)); })) - 30.0))); t188179->put(NM(1665), ({ double t188187 = (30.0 - num(({ const Value t188183[] = {q2_83671}; call(G.nearOf_237, undefined, t188183, uint32_t(1)); }))); add(Value(t188187), (truthy(f13990(s2_83669, stops2_83641)) ? ({ const Value t188184 = self; ({ const Value t188185[] = {f13990(s2_83669, stops2_83641), s2_83669, Value((30.0 - num(({ const Value t188186[] = {q2_83671}; call(G.nearOf_237, undefined, t188186, uint32_t(1)); }))))}; invoke(t188184, NM(1414), SITE(124037), t188185, uint32_t(3)); }); }) : Value(0.0))); })); t188179->put(NM(1677), Value((30.0 - num(({ const Value t188188[] = {q2_83671}; call(G.nearOf_237, undefined, t188188, uint32_t(1)); }))))); t188179->put(NM(1780), f13986(s2_83669, tun_83638)); Value{t188179}; });
}
// function 110712
Value w13993(const Call& c) { (void)c;     Value a2_83674 = c[0]; Value b_83675 = c[1]; 
return Value(({ Value t188189 = get(a2_83674, NM(77), SITE(124038)); (num(t188189) - num(get(b_83675, NM(77), SITE(124039)))); }));
}
// at14 110716
Value f13994(Value p_83677, Value o_83678, Value h4_83679, Value oy_83629) { Globals& G = *now_; 
(void)(o_83678 = ({ const Value t188190[] = {p_83677, o_83678}; call(G.bow2_3190, undefined, t188190, uint32_t(2)); }));
return listed({({ Value t188192 = get(p_83677, NM(7), SITE(124040)); add(t188192, Value(({ Value t188191 = get(p_83677, NM(128), SITE(124041)); (num(t188191) * num(o_83678)); }))); }), Value((num(h4_83679) - num(oy_83629))), ({ Value t188194 = get(p_83677, NM(108), SITE(124042)); add(t188194, Value(({ Value t188193 = get(p_83677, NM(115), SITE(124043)); (num(t188193) * num(o_83678)); }))); })});
}
Value w13994(const Call& c) { (void)c; const Value oy_83629 = c.fn->held_()[0]; return Value(f13994(c[0], c[1], c[2], oy_83629)); }
// dim12 111194
Value f14089(Value c2_84112, double k_84113) { 
return ({ const Value t188932 = c2_84112; ({ const Value t188933[] = {Value(function(w14090, "", 1, {Value(k_84113)}, 2))}; invoke(t188932, NM(16), SITE(124689), t188933, uint32_t(1)); }); });
}
// relight 111493
Value w14148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4231(self);
for (Walk t189480(({ const Value t189481 = get(self, NM(197), SITE(125221)); invoke(t189481, NM(1296), SITE(125222), nullptr, uint32_t(0)); })); t189480.next();) { Value q2_84488 = t189480.now();
for (Walk t189482(get(q2_84488, NM(440), SITE(125223))); t189482.next();) { Value i_84489 = t189482.now();
if (truthy(get(i_84489, NM(860), SITE(125224)))) {
(void)({ const Value t189486 = ({ const bool t189485 = !equal(get(i_84489, NM(56), SITE(125225)), TX(664)); t189485 ? Value(t189485) : ({ const Value t189483 = get(self, NM(325), SITE(125226)); ({ const Value t189484[] = {i_84489}; invoke(t189483, NM(2362), SITE(125227), t189484, uint32_t(1)); }); }); }); set(i_84489, NM(385), t189486, SITE(125228)); t189486; });
}
}
}
for (Walk t189487(({ const Value t189488 = get(self, NM(455), SITE(125229)); invoke(t189488, NM(1296), SITE(125230), nullptr, uint32_t(0)); })); t189487.next();) { Value q2_84490 = t189487.now();
if (truthy(get(q2_84490, NM(860), SITE(125231)))) {
(void)({ const bool t189489 = true; set(q2_84490, NM(385), Value(t189489), SITE(125232)); t189489; });
}
}
return undefined;
}
// along 111773
Value w14174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84625 = c[0]; Value out10_84626 = c[1]; 
Value c2_84627 = get(i_84625, NM(1728), SITE(125881)); double n3_84628 = Jmax(1.0, std::ceil((({ Value t189969 = get(c2_84627, NM(223), SITE(125882)); (num(t189969) - num(get(c2_84627, NM(222), SITE(125883)))); }) / 40.0))); Value V3_84629 = Value(array()); bool wet7_84630 = !equal(({ const Value t189970 = self; ({ const Value t189971[] = {get(i_84625, NM(83), SITE(125884)), ({ const Value t189972 = self; ({ const Value t189973[] = {({ const Value t189974 = self; ({ const Value t189975[] = {get(i_84625, NM(83), SITE(125885)), out10_84626}; invoke(t189974, NM(173), SITE(125886), t189975, uint32_t(2)); }); }), get(i_84625, NM(394), SITE(125887))}; invoke(t189972, NM(3098), SITE(125888), t189973, uint32_t(2)); }); }), Value((num(get(i_84625, NM(188), SITE(125889))) - 3.0))}; invoke(t189970, NM(1471), SITE(125890), t189971, uint32_t(3)); }); }), null); Value at14_84631 = Value(function(w14175, "at14", 1, {Value(n3_84628), i_84625, c2_84627, out10_84626, Value(wet7_84630), self}, 2)); Value y02_84632 = ({ double t189977 = ({ Value t189976 = get(i_84625, NM(188), SITE(125891)); (num(t189976) - num(get(out10_84626, NM(8), SITE(125892)))); }); add(Value(t189977), get(c2_84627, NM(224), SITE(125893))); }); Value y12_84633 = ({ double t189979 = ({ Value t189978 = get(i_84625, NM(188), SITE(125894)); (num(t189978) - num(get(out10_84626, NM(8), SITE(125895)))); }); add(Value(t189979), get(c2_84627, NM(225), SITE(125896))); });
Value a2_84634 = ({ const Value t189980[] = {Value(0.0)}; call(at14_84631, undefined, t189980, uint32_t(1)); });
{ double e_84643 = 1.0;
for (; (e_84643 <= n3_84628); (e_84643 = (e_84643 + 1.0))) {
{
Value b_84644 = ({ const Value t189982[] = {Value(e_84643)}; call(at14_84631, undefined, t189982, uint32_t(1)); });
(void)({ const Value t189983 = V3_84629; ({ const Value t189984[] = {get(a2_84634, NM(7), SITE(125897)), y02_84632, get(a2_84634, NM(108), SITE(125898)), get(a2_84634, NM(853), SITE(125899)), Value(0.995), get(b_84644, NM(7), SITE(125900)), y02_84632, get(b_84644, NM(108), SITE(125901)), get(b_84644, NM(853), SITE(125902)), Value(0.995), get(b_84644, NM(7), SITE(125903)), y12_84633, get(b_84644, NM(108), SITE(125904)), get(b_84644, NM(853), SITE(125905)), Value(0.0), get(a2_84634, NM(7), SITE(125906)), y02_84632, get(a2_84634, NM(108), SITE(125907)), get(a2_84634, NM(853), SITE(125908)), Value(0.995), get(b_84644, NM(7), SITE(125909)), y12_84633, get(b_84644, NM(108), SITE(125910)), get(b_84644, NM(853), SITE(125911)), Value(0.0), get(a2_84634, NM(7), SITE(125912)), y12_84633, get(a2_84634, NM(108), SITE(125913)), get(a2_84634, NM(853), SITE(125914)), Value(0.0)}; invoke(t189983, NM(2), SITE(125915), t189984, uint32_t(30)); }); });
if ((less(get(a2_84634, NM(450), SITE(125916)), Value((-0.1)), 0) || less(get(b_84644, NM(450), SITE(125917)), Value((-0.1)), 0))) {
(void)({ const Value t189985 = V3_84629; ({ const Value t189986[] = {get(a2_84634, NM(7), SITE(125918)), add(y02_84632, get(a2_84634, NM(450), SITE(125919))), get(a2_84634, NM(108), SITE(125920)), get(a2_84634, NM(853), SITE(125921)), Value(0.995), get(b_84644, NM(7), SITE(125922)), add(y02_84632, get(b_84644, NM(450), SITE(125923))), get(b_84644, NM(108), SITE(125924)), get(b_84644, NM(853), SITE(125925)), Value(0.995), get(b_84644, NM(7), SITE(125926)), y02_84632, get(b_84644, NM(108), SITE(125927)), get(b_84644, NM(853), SITE(125928)), Value(0.99), get(a2_84634, NM(7), SITE(125929)), add(y02_84632, get(a2_84634, NM(450), SITE(125930))), get(a2_84634, NM(108), SITE(125931)), get(a2_84634, NM(853), SITE(125932)), Value(0.995), get(b_84644, NM(7), SITE(125933)), y02_84632, get(b_84644, NM(108), SITE(125934)), get(b_84644, NM(853), SITE(125935)), Value(0.99), get(a2_84634, NM(7), SITE(125936)), y02_84632, get(a2_84634, NM(108), SITE(125937)), get(a2_84634, NM(853), SITE(125938)), Value(0.99)}; invoke(t189985, NM(2), SITE(125939), t189986, uint32_t(30)); }); });
}
(void)(a2_84634 = b_84644);
}
} }
(void)({ const Value t189990 = ({ const Value t189987 = get(self, NM(312), SITE(125940)); ({ const Value t189988[] = {TX(2420), ({ const Value t189989[] = {V3_84629}; construct(global(NM(510), SITE(125941)), t189989, uint32_t(1)); })}; invoke(t189987, NM(1732), SITE(125942), t189988, uint32_t(2)); }); }); set(i_84625, NM(235), t189990, SITE(125943)); t189990; });
return undefined;
}
// constructor 112545
Value w14260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85231 = c[0]; Value t191292 = c[1]; if (t191292.undef()) t191292 = Value(object()); Value o_85232 = t191292; 
(void)({ const Value t191293 = c2_85231; set(self, NM(128), t191293, SITE(127279)); t191293; });
(void)({ const Value t191294 = o_85232; set(self, NM(112), t191294, SITE(127280)); t191294; });
(void)({ const bool t191295 = false; set(self, NM(314), Value(t191295), SITE(127281)); t191295; });
(void)({ const bool t191296 = false; set(self, NM(1166), Value(t191296), SITE(127282)); t191296; });
(void)({ const Value t191297 = null; set(self, NM(133), t191297, SITE(127283)); t191297; });
Value b_85233 = ({ const Value t191298 = get(o_85232, NM(6), SITE(127284)); truthy(t191298) ? t191298 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t191305 = ({ Obj* t191299 = object(7); copyInto(t191299, G.INKS_3607); t191299->put(NM(6), b_85233); t191299->put(NM(1056), ({ const Value t191300 = get(o_85232, NM(1056), SITE(127285)); truthy(t191300) ? t191300 : get(G.INKS_3607, NM(3237), SITE(127286)); })); t191299->put(NM(127), ({ const Value t191301[] = {b_85233, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc11_3606, undefined, t191301, uint32_t(3)); })); t191299->put(NM(203), ({ const Value t191302[] = {b_85233, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_3606, undefined, t191302, uint32_t(3)); })); t191299->put(NM(271), ({ const Value t191303[] = {b_85233, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc11_3606, undefined, t191303, uint32_t(3)); })); t191299->put(NM(239), ({ const Value t191304[] = {b_85233, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc11_3606, undefined, t191304, uint32_t(3)); })); Value{t191299}; }); set(self, NM(135), t191305, SITE(127287)); t191305; });
(void)({ const Value t191307 = ({ const Value t191306 = TX(82); set(c2_85231, NM(157), t191306, SITE(127288)); t191306; }); set(c2_85231, NM(156), t191307, SITE(127289)); t191307; });
return self;
}
// nose 114295
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85537 = c[0]; 
(void)({ Value t191899 = ({ const Value t191898[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3624, undefined, t191898, uint32_t(4)); }); f4563(P14_85537, t191899, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191900 = P14_85537; ({ const Value t191901[] = {TX(1857), ({ const Value t191902[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3624, undefined, t191902, uint32_t(4)); })}; invoke(t191900, NM(257), SITE(127550), t191901, uint32_t(2)); }); });
Value d_85538 = ({ const Value t191903[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t191903, uint32_t(7)); });
(void)({ const Value t191904[] = {P14_85537, d_85538, Value(70.0), Value(88.0)}; call(G.hole2_3650, undefined, t191904, uint32_t(4)); });
(void)({ const Value t191905[] = {P14_85537, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3649, undefined, t191905, uint32_t(9)); });
(void)({ const Value t191906 = P14_85537; ({ const Value t191907[] = {d_85538, Value(1.1), TX(2549), Value(0.7)}; invoke(t191906, NM(183), SITE(127551), t191907, uint32_t(4)); }); });
(void)({ const Value t191908 = P14_85537; ({ const Value t191909[] = {({ const Value t191910[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3627, undefined, t191910, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t191908, NM(181), SITE(127552), t191909, uint32_t(3)); }); });
(void)({ const Value t191911 = P14_85537; ({ const Value t191912[] = {({ const Value t191913[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t191913, uint32_t(4)); }), TX(1424)}; invoke(t191911, NM(96), SITE(127553), t191912, uint32_t(2)); }); });
(void)f4575(P14_85537, 74.0, 52.0, 4.2);
return undefined;
}
// over 114306
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85539 = c[0]; 
(void)({ const Value t191914 = P14_85539; ({ const Value t191915[] = {({ const Value t191916[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3625, undefined, t191916, uint32_t(5)); }), TX(2510)}; invoke(t191914, NM(96), SITE(127554), t191915, uint32_t(2)); }); });
return undefined;
}
// first 116237
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85876 = c[0]; 
(void)({ const Value t194014[] = {P14_85876, Value(118.0), Value(122.0)}; call(G.deck3_3709, undefined, t194014, uint32_t(3)); });
return undefined;
}
// lid 116767
Value w14528(const Call& c) { (void)c;     Value P14_85962 = c[0]; 
for (Walk t194458(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t194458.next();) { const Value t194459 = listOf(t194458.now()); Value a2_85963 = element(t194459, 0.0); Value b_85964 = element(t194459, 1.0);
{
(void)({ const Value t194460 = P14_85962; ({ const Value t194461[] = {glue({TX(9001), add(a2_85963, Value(9.0)), TX(9002), Value((num(a2_85963) - 6.0)), TX(9003), add(a2_85963, Value(20.0)), TX(9004), add(b_85964, Value(3.0))}), Value(6.0), TX(2562), Value(0.85)}; invoke(t194460, NM(183), SITE(128274), t194461, uint32_t(4)); }); });
(void)({ const Value t194462 = P14_85962; ({ const Value t194463[] = {glue({TX(9001), add(a2_85963, Value(6.0)), TX(9002), Value((num(a2_85963) - 9.0)), TX(9003), add(a2_85963, Value(17.0)), TX(9004), b_85964}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194462, NM(183), SITE(128275), t194463, uint32_t(4)); }); });
}
}
return undefined;
}
// face 117056
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86026 = c[0]; 
(void)({ const Value t194749 = P14_86026; ({ const Value t194750[] = {({ const Value t194751[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3625, undefined, t194751, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194749, NM(181), SITE(128369), t194750, uint32_t(3)); }); });
return undefined;
}
// nose 117219
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86068 = c[0]; 
(void)({ Value t194952 = ({ const Value t194951[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3624, undefined, t194951, uint32_t(4)); }); f4563(P14_86068, t194952, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t194953 = P14_86068; ({ const Value t194954[] = {TX(1857), ({ const Value t194955[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3624, undefined, t194955, uint32_t(4)); })}; invoke(t194953, NM(257), SITE(128429), t194954, uint32_t(2)); }); });
Value d_86069 = ({ const Value t194956[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3627, undefined, t194956, uint32_t(7)); });
(void)({ const Value t194957[] = {P14_86068, d_86069, Value(58.0), Value(67.0)}; call(G.hole2_3650, undefined, t194957, uint32_t(4)); });
(void)({ const Value t194958[] = {P14_86068, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3649, undefined, t194958, uint32_t(6)); });
(void)({ const Value t194959[] = {P14_86068, ({ const Value t194960[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3627, undefined, t194960, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3650, undefined, t194959, uint32_t(4)); });
(void)({ const Value t194961 = P14_86068; ({ const Value t194962[] = {({ const Value t194963[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3625, undefined, t194963, uint32_t(5)); }), TX(2510)}; invoke(t194961, NM(96), SITE(128430), t194962, uint32_t(2)); }); });
(void)({ const Value t194964 = P14_86068; ({ const Value t194965[] = {TX(9027), Value(3.4), TX(2532), Value(1.0)}; invoke(t194964, NM(1804), SITE(128431), t194965, uint32_t(4)); }); });
(void)({ const Value t194966 = P14_86068; ({ const Value t194967[] = {({ const Value t194968[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t194968, uint32_t(5)); }), TX(2510)}; invoke(t194966, NM(181), SITE(128432), t194967, uint32_t(2)); }); });
(void)({ const Value t194969 = P14_86068; ({ const Value t194970[] = {({ const Value t194971[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3625, undefined, t194971, uint32_t(5)); }), TX(2510)}; invoke(t194969, NM(181), SITE(128433), t194970, uint32_t(2)); }); });
return undefined;
}
// back 118235
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86258 = c[0]; 
Value d_86259 = ({ const Value t196283[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3625, undefined, t196283, uint32_t(5)); });
(void)({ const Value t196284 = P14_86258; ({ const Value t196285[] = {d_86259, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t196284, NM(181), SITE(128885), t196285, uint32_t(2)); }); });
(void)({ const Value t196286 = P14_86258; ({ const Value t196287[] = {({ const Value t196288[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3625, undefined, t196288, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196286, NM(181), SITE(128886), t196287, uint32_t(3)); }); });
{ double y_86260 = 74.0;
for (; (y_86260 < 204.0); (void)(y_86260 = (y_86260 + 14.0))) {
{
(void)({ const Value t196290 = P14_86258; ({ const Value t196291[] = {glue({TX(9122), Value(y_86260), TX(9123), Value(y_86260)}), Value(0.9), TX(1424), Value(0.3)}; invoke(t196290, NM(183), SITE(128887), t196291, uint32_t(4)); }); });
(void)({ const Value t196292 = P14_86258; ({ const Value t196293[] = {glue({TX(9122), Value((y_86260 - 1.2)), TX(9123), Value((y_86260 - 1.2))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t196292, NM(183), SITE(128888), t196293, uint32_t(4)); }); });
}
} }
(void)({ const Value t196294 = P14_86258; ({ const Value t196295[] = {d_86259, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t196294, NM(236), SITE(128889), t196295, uint32_t(4)); }); });
(void)({ const Value t196296 = P14_86258; ({ const Value t196297[] = {d_86259, Value(1.2), TX(2510), Value(0.8)}; invoke(t196296, NM(183), SITE(128890), t196297, uint32_t(4)); }); });
(void)({ const Value t196298 = P14_86258; ({ const Value t196299[] = {({ const Value t196300[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3625, undefined, t196300, uint32_t(5)); }), TX(2510)}; invoke(t196298, NM(181), SITE(128891), t196299, uint32_t(2)); }); });
(void)({ const Value t196301[] = {P14_86258, TX(46), ({ const Value t196302[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t196302, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196301, uint32_t(3)); });
(void)({ const Value t196303[] = {P14_86258, TX(1857), ({ const Value t196304[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3625, undefined, t196304, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196303, uint32_t(3)); });
(void)({ const Value t196305 = P14_86258; ({ const Value t196306[] = {TX(1421), ({ const Value t196307[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3625, undefined, t196307, uint32_t(5)); })}; invoke(t196305, NM(257), SITE(128892), t196306, uint32_t(2)); }); });
(void)({ const Value t196308[] = {P14_86258, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6670, undefined, t196308, uint32_t(6)); });
(void)({ const Value t196309 = P14_86258; ({ const Value t196310[] = {TX(2524), ({ const Value t196311[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3625, undefined, t196311, uint32_t(5)); })}; invoke(t196309, NM(257), SITE(128893), t196310, uint32_t(2)); }); });
return undefined;
}
// nose 118298
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86268 = c[0]; 
(void)({ Value t196360 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4583(P14_86268, t196360, TX(12), made(SHAPE(2074), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t196361 = P14_86268; ({ const Value t196362[] = {({ const Value t196363[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3624, undefined, t196363, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196361, NM(1805), SITE(128906), t196362, uint32_t(4)); }); });
(void)({ const Value t196364[] = {P14_86268, TX(180), ({ const Value t196365[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3624, undefined, t196365, uint32_t(4)); })}; call(G.strip2_3742, undefined, t196364, uint32_t(3)); });
(void)({ const Value t196366[] = {P14_86268, TX(1857), ({ const Value t196367[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3625, undefined, t196367, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196366, uint32_t(3)); });
(void)({ const Value t196368 = P14_86268; ({ const Value t196369[] = {({ const Value t196370[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t196370, uint32_t(5)); }), TX(2562)}; invoke(t196368, NM(181), SITE(128907), t196369, uint32_t(2)); }); });
return undefined;
}
// front 120182
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86701 = c[0]; 
Value B12_86702 = ({ const Value t199634[] = {G.S1_3766, TX(9723)}; call(G.hull4_3756, undefined, t199634, uint32_t(2)); }); Value Q2_86703 = ({ const Value t199635[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3758, undefined, t199635, uint32_t(5)); });
(void)({ const Value t199636 = P14_86701; ({ const Value t199637[] = {Q2_86703, TX(2551)}; invoke(t199636, NM(96), SITE(129998), t199637, uint32_t(2)); }); });
(void)({ const Value t199638 = P14_86701; ({ const Value t199639[] = {Q2_86703, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199638, NM(1805), SITE(129999), t199639, uint32_t(4)); }); });
(void)({ const Value t199640 = P14_86701; ({ const Value t199641[] = {({ const Value t199642[] = {TX(9742)}; call(G.m_3755, undefined, t199642, uint32_t(1)); }), TX(1424)}; invoke(t199640, NM(181), SITE(130000), t199641, uint32_t(2)); }); });
(void)({ const Value t199643 = P14_86701; ({ const Value t199644[] = {B12_86702}; invoke(t199643, NM(181), SITE(130001), t199644, uint32_t(1)); }); });
(void)({ const Value t199645[] = {P14_86701, B12_86702, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3759, undefined, t199645, uint32_t(6)); });
Value G16_86704 = ({ const Value t199646[] = {TX(9743)}; call(G.m_3755, undefined, t199646, uint32_t(1)); });
(void)({ const Value t199647 = P14_86701; ({ const Value t199648[] = {G16_86704, TX(1424)}; invoke(t199647, NM(181), SITE(130002), t199648, uint32_t(2)); }); });
(void)({ const Value t199649 = P14_86701; ({ const Value t199650[] = {({ const Value t199651[] = {TX(9744)}; call(G.m_3755, undefined, t199651, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199649, NM(236), SITE(130003), t199650, uint32_t(4)); }); });
(void)({ const Value t199652 = P14_86701; ({ const Value t199653[] = {G16_86704, Value(0.4), TX(2505), Value(0.6)}; invoke(t199652, NM(183), SITE(130004), t199653, uint32_t(4)); }); });
(void)({ const Value t199654 = P14_86701; ({ const Value t199655[] = {({ const Value t199656[] = {TX(9745)}; call(G.s_3754, undefined, t199656, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t199654, NM(1805), SITE(130005), t199655, uint32_t(4)); }); });
Value F6_86705 = ({ const Value t199657[] = {TX(9746)}; call(G.m_3755, undefined, t199657, uint32_t(1)); });
(void)({ const Value t199658 = P14_86701; ({ const Value t199659[] = {F6_86705, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t199658, NM(181), SITE(130006), t199659, uint32_t(2)); }); });
(void)({ const Value t199660 = P14_86701; ({ const Value t199661[] = {F6_86705, Value(0.5), TX(2505), Value(0.8)}; invoke(t199660, NM(183), SITE(130007), t199661, uint32_t(4)); }); });
(void)({ const Value t199662 = P14_86701; ({ const Value t199663[] = {({ const Value t199664[] = {TX(9747)}; call(G.s_3754, undefined, t199664, uint32_t(1)); }), Value(0.9), TX(1355), Value(0.35)}; invoke(t199662, NM(1804), SITE(130008), t199663, uint32_t(4)); }); });
(void)({ const Value t199665 = P14_86701; ({ const Value t199666[] = {({ const Value t199667[] = {TX(9748)}; call(G.m_3755, undefined, t199667, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199665, NM(181), SITE(130009), t199666, uint32_t(2)); }); });
(void)({ const Value t199668 = P14_86701; ({ const Value t199669[] = {({ const Value t199670[] = {TX(9748)}; call(G.m_3755, undefined, t199670, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199668, NM(236), SITE(130010), t199669, uint32_t(4)); }); });
(void)({ const Value t199671 = P14_86701; ({ const Value t199672[] = {({ const Value t199673[] = {TX(9749)}; call(G.s_3754, undefined, t199673, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t199671, NM(96), SITE(130011), t199672, uint32_t(2)); }); });
(void)({ const Value t199674 = P14_86701; ({ const Value t199675[] = {({ const Value t199676[] = {TX(9750)}; call(G.s_3754, undefined, t199676, uint32_t(1)); }), TX(1423)}; invoke(t199674, NM(96), SITE(130012), t199675, uint32_t(2)); }); });
(void)({ const Value t199677 = P14_86701; ({ const Value t199678[] = {({ const Value t199679[] = {TX(9750)}; call(G.s_3754, undefined, t199679, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t199677, NM(1805), SITE(130013), t199678, uint32_t(4)); }); });
(void)({ const Value t199680 = P14_86701; ({ const Value t199681[] = {({ const Value t199682[] = {TX(9750)}; call(G.s_3754, undefined, t199682, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199680, NM(1804), SITE(130014), t199681, uint32_t(4)); }); });
(void)({ const Value t199683 = P14_86701; ({ const Value t199684[] = {TX(9751), Value(0.8), TX(45), Value(0.9)}; invoke(t199683, NM(1804), SITE(130015), t199684, uint32_t(4)); }); });
(void)({ const Value t199685 = P14_86701; ({ const Value t199686[] = {TX(9752), Value(0.8), TX(45), Value(0.9)}; invoke(t199685, NM(1804), SITE(130016), t199686, uint32_t(4)); }); });
Value H6_86706 = ({ const Value t199687[] = {TX(9753)}; call(G.s_3754, undefined, t199687, uint32_t(1)); });
(void)({ const Value t199688 = P14_86701; ({ const Value t199689[] = {H6_86706, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t199688, NM(1804), SITE(130017), t199689, uint32_t(4)); }); });
(void)({ const Value t199690 = P14_86701; ({ const Value t199691[] = {H6_86706, Value(6.0), TX(2531), Value(1.0)}; invoke(t199690, NM(1804), SITE(130018), t199691, uint32_t(4)); }); });
(void)({ const Value t199692 = P14_86701; ({ const Value t199693[] = {({ const Value t199694[] = {TX(9754)}; call(G.s_3754, undefined, t199694, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.6)}; invoke(t199692, NM(1804), SITE(130019), t199693, uint32_t(4)); }); });
(void)({ const Value t199695 = P14_86701; ({ const Value t199696[] = {({ const Value t199697[] = {TX(9755)}; call(G.s_3754, undefined, t199697, uint32_t(1)); }), Value(1.4), TX(1424), Value(0.4)}; invoke(t199695, NM(1804), SITE(130020), t199696, uint32_t(4)); }); });
(void)({ const Value t199698 = P14_86701; ({ const Value t199699[] = {({ const Value t199700[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3757, undefined, t199700, uint32_t(4)); }), TX(1424)}; invoke(t199698, NM(96), SITE(130021), t199699, uint32_t(2)); }); });
(void)({ const Value t199701 = P14_86701; ({ const Value t199702[] = {({ const Value t199703[] = {TX(9756)}; call(G.m_3755, undefined, t199703, uint32_t(1)); }), TX(2531)}; invoke(t199701, NM(181), SITE(130022), t199702, uint32_t(2)); }); });
(void)({ const Value t199704 = P14_86701; ({ const Value t199705[] = {({ const Value t199706[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3758, undefined, t199706, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t199704, NM(181), SITE(130023), t199705, uint32_t(2)); }); });
(void)({ const Value t199707 = P14_86701; ({ const Value t199708[] = {({ const Value t199709[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3758, undefined, t199709, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199707, NM(236), SITE(130024), t199708, uint32_t(4)); }); });
for (Walk t199710(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t199710.next();) { Value y_86712 = t199710.now();
(void)({ const Value t199711 = P14_86701; ({ const Value t199712[] = {glue({TX(8971), y_86712, TX(9757)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t199711, NM(1804), SITE(130025), t199712, uint32_t(4)); }); });
}
Value Z6_86707 = ({ const Value t199713[] = {TX(9758)}; call(G.m_3755, undefined, t199713, uint32_t(1)); });
(void)({ const Value t199714 = P14_86701; ({ const Value t199715[] = {Z6_86707}; invoke(t199714, NM(181), SITE(130026), t199715, uint32_t(1)); }); });
(void)({ const Value t199716 = P14_86701; ({ const Value t199717[] = {Z6_86707, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199716, NM(236), SITE(130027), t199717, uint32_t(4)); }); });
(void)({ const Value t199718 = P14_86701; ({ const Value t199719[] = {Z6_86707, Value(0.4), TX(2505), Value(0.7)}; invoke(t199718, NM(183), SITE(130028), t199719, uint32_t(4)); }); });
Value Y_86708 = ({ const Value t199720[] = {TX(9759)}; call(G.m_3755, undefined, t199720, uint32_t(1)); });
(void)({ const Value t199721 = P14_86701; ({ const Value t199722[] = {Y_86708, TX(1424)}; invoke(t199721, NM(181), SITE(130029), t199722, uint32_t(2)); }); });
(void)({ const Value t199723 = P14_86701; ({ const Value t199724[] = {Y_86708, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199723, NM(236), SITE(130030), t199724, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_86701; ({ const Value t199726[] = {Y_86708, Value(0.5), TX(2549), Value(0.55)}; invoke(t199725, NM(183), SITE(130031), t199726, uint32_t(4)); }); });
for (Walk t199727(listed({Value((-6.4)), Value(6.4)})); t199727.next();) { Value x_86713 = t199727.now();
(void)({ const Value t199728 = P14_86701; ({ const Value t199729[] = {glue({TX(1643), x_86713, TX(9760)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199728, NM(183), SITE(130032), t199729, uint32_t(4)); }); });
}
(void)({ const Value t199730 = P14_86701; ({ const Value t199731[] = {({ const Value t199732[] = {TX(9761)}; call(G.s_3754, undefined, t199732, uint32_t(1)); }), Value(2.2), TX(2531), Value(1.0)}; invoke(t199730, NM(1804), SITE(130033), t199731, uint32_t(4)); }); });
(void)({ const Value t199733 = P14_86701; ({ const Value t199734[] = {({ const Value t199735[] = {TX(9762)}; call(G.s_3754, undefined, t199735, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.4)}; invoke(t199733, NM(1804), SITE(130034), t199734, uint32_t(4)); }); });
(void)({ const Value t199736 = P14_86701; ({ const Value t199737[] = {TX(9763), Value(1.4), TX(2531), Value(1.0)}; invoke(t199736, NM(1804), SITE(130035), t199737, uint32_t(4)); }); });
Value N8_86709 = ({ const Value t199738[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3758, undefined, t199738, uint32_t(5)); });
(void)({ const Value t199739 = P14_86701; ({ const Value t199740[] = {N8_86709, TX(2549)}; invoke(t199739, NM(181), SITE(130036), t199740, uint32_t(2)); }); });
(void)({ const Value t199741 = P14_86701; ({ const Value t199742[] = {N8_86709, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.45), TX(1424), Value(0.05)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199741, NM(236), SITE(130037), t199742, uint32_t(4)); }); });
(void)({ const Value t199743 = P14_86701; ({ const Value t199744[] = {N8_86709, Value(0.4), TX(1424), Value(0.6)}; invoke(t199743, NM(183), SITE(130038), t199744, uint32_t(4)); }); });
for (Walk t199745(listed({Value(10.0)})); t199745.next();) { Value x_86714 = t199745.now();
(void)({ const Value t199746 = P14_86701; ({ const Value t199747[] = {({ const Value t199748[] = {x_86714, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3758, undefined, t199748, uint32_t(5)); }), TX(1424)}; invoke(t199746, NM(96), SITE(130039), t199747, uint32_t(2)); }); });
}
(void)({ const Value t199749 = P14_86701; ({ const Value t199750[] = {TX(9764), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t199749, NM(183), SITE(130040), t199750, uint32_t(4)); }); });
(void)({ const Value t199751 = P14_86701; ({ const Value t199752[] = {TX(9764), Value(3.6), TX(2531), Value(1.0)}; invoke(t199751, NM(183), SITE(130041), t199752, uint32_t(4)); }); });
(void)({ const Value t199753 = P14_86701; ({ const Value t199754[] = {TX(9765), Value(0.8), TX(1575), Value(0.45)}; invoke(t199753, NM(183), SITE(130042), t199754, uint32_t(4)); }); });
(void)({ const Value t199755 = P14_86701; ({ const Value t199756[] = {TX(9766), Value(0.8), TX(1424), Value(0.35)}; invoke(t199755, NM(183), SITE(130043), t199756, uint32_t(4)); }); });
(void)({ const Value t199757 = P14_86701; ({ const Value t199758[] = {TX(9767), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t199757, NM(183), SITE(130044), t199758, uint32_t(4)); }); });
(void)({ const Value t199759 = P14_86701; ({ const Value t199760[] = {({ const Value t199761[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3758, undefined, t199761, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t199759, NM(96), SITE(130045), t199760, uint32_t(2)); }); });
Value J4_86710 = ({ const Value t199762[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3758, undefined, t199762, uint32_t(5)); });
(void)({ const Value t199763 = P14_86701; ({ const Value t199764[] = {({ const Value t199765[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3758, undefined, t199765, uint32_t(5)); }), TX(2549)}; invoke(t199763, NM(96), SITE(130046), t199764, uint32_t(2)); }); });
(void)({ const Value t199766 = P14_86701; ({ const Value t199767[] = {J4_86710, TX(2551)}; invoke(t199766, NM(96), SITE(130047), t199767, uint32_t(2)); }); });
(void)({ const Value t199768 = P14_86701; ({ const Value t199769[] = {J4_86710, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199768, NM(1805), SITE(130048), t199769, uint32_t(4)); }); });
for (Walk t199770(listed({Value(63.8), Value(66.0), Value(68.2)})); t199770.next();) { Value x_86715 = t199770.now();
(void)({ const Value t199771 = P14_86701; ({ const Value t199772[] = {glue({TX(1643), x_86715, TX(9768)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t199771, NM(1804), SITE(130049), t199772, uint32_t(4)); }); });
}
(void)({ const Value t199773 = P14_86701; ({ const Value t199774[] = {J4_86710, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t199773, NM(1804), SITE(130050), t199774, uint32_t(4)); }); });
Value K_86711 = ({ const Value t199775[] = {TX(9769)}; call(G.m_3755, undefined, t199775, uint32_t(1)); });
(void)({ const Value t199776 = P14_86701; ({ const Value t199777[] = {K_86711}; invoke(t199776, NM(181), SITE(130051), t199777, uint32_t(1)); }); });
(void)({ const Value t199778 = P14_86701; ({ const Value t199779[] = {K_86711, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199778, NM(236), SITE(130052), t199779, uint32_t(4)); }); });
(void)({ const Value t199780 = P14_86701; ({ const Value t199781[] = {K_86711, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t199780, NM(1803), SITE(130053), t199781, uint32_t(4)); }); });
(void)({ const Value t199782 = P14_86701; ({ const Value t199783[] = {K_86711, Value(0.5), TX(2505), Value(0.8)}; invoke(t199782, NM(183), SITE(130054), t199783, uint32_t(4)); }); });
return undefined;
}
// function 121182
Value w14803(const Call& c) { (void)c;   const Value L3_87075 = c.fn->held_()[0]; const Value u_87077 = c.fn->held_()[1]; const Value Q2_87076 = c.fn->held_()[2];  const Value t201625 = listOf(c[0]); Value x_87085 = element(t201625, 0.0); Value y_87086 = element(t201625, 1.0); Value r_87087 = element(t201625, 2.0); Value i_87088 = c[1]; 
(void)({ const Value t201626 = L3_87075; ({ const Value t201627[] = {listed({Value((num(x_87085) - (num(element(element(u_87077, i_87088), 1.0)) * num(r_87087)))), add(y_87086, Value((num(element(element(u_87077, i_87088), 0.0)) * num(r_87087))))})}; invoke(t201626, NM(2), SITE(130686), t201627, uint32_t(1)); }); });
(void)({ const Value t201628 = Q2_87076; ({ const Value t201629[] = {listed({add(x_87085, Value((num(element(element(u_87077, i_87088), 1.0)) * num(r_87087)))), Value((num(y_87086) - (num(element(element(u_87077, i_87088), 0.0)) * num(r_87087))))})}; invoke(t201628, NM(974), SITE(130687), t201629, uint32_t(1)); }); });
return undefined;
}
// rear 122630
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87341 = c[0]; 
Value st4_87342 = ({ const Value t204663[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3784, undefined, t204663, uint32_t(4)); });
(void)({ const Value t204664 = P14_87341; ({ const Value t204665[] = {st4_87342, TX(1423)}; invoke(t204664, NM(96), SITE(131697), t204665, uint32_t(2)); }); });
(void)({ const Value t204666 = P14_87341; ({ const Value t204667[] = {({ const Value t204668[] = {TX(10674)}; call(G.shut_3781, undefined, t204668, uint32_t(1)); }), TX(1423)}; invoke(t204666, NM(96), SITE(131698), t204667, uint32_t(2)); }); });
(void)({ const Value t204669[] = {P14_87341, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3803, undefined, t204669, uint32_t(5)); });
(void)({ const Value t204670 = P14_87341; ({ const Value t204671[] = {({ const Value t204672[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3783, undefined, t204672, uint32_t(4)); }), TX(1424)}; invoke(t204670, NM(96), SITE(131699), t204671, uint32_t(2)); }); });
(void)({ const Value t204673 = P14_87341; ({ const Value t204674[] = {({ const Value t204675[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3783, undefined, t204675, uint32_t(4)); }), Value(0.8), TX(2531), Value(0.9)}; invoke(t204673, NM(1804), SITE(131700), t204674, uint32_t(4)); }); });
(void)({ const Value t204676 = P14_87341; ({ const Value t204677[] = {TX(10675), Value(1.8), TX(1423), Value(1.0)}; invoke(t204676, NM(1804), SITE(131701), t204677, uint32_t(4)); }); });
(void)({ const Value t204678 = P14_87341; ({ const Value t204679[] = {TX(10676), Value(1.8), TX(1423), Value(1.0)}; invoke(t204678, NM(1804), SITE(131702), t204679, uint32_t(4)); }); });
(void)({ const Value t204680 = P14_87341; ({ const Value t204681[] = {({ const Value t204682[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204682, uint32_t(5)); }), TX(1423)}; invoke(t204680, NM(96), SITE(131703), t204681, uint32_t(2)); }); });
(void)({ const Value t204683 = P14_87341; ({ const Value t204684[] = {({ const Value t204685[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3784, undefined, t204685, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t204683, NM(1805), SITE(131704), t204684, uint32_t(4)); }); });
(void)({ const Value t204686 = P14_87341; ({ const Value t204687[] = {({ const Value t204688[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204688, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204686, NM(1804), SITE(131705), t204687, uint32_t(4)); }); });
(void)({ const Value t204689 = P14_87341; ({ const Value t204690[] = {({ const Value t204691[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3784, undefined, t204691, uint32_t(4)); }), TX(1424)}; invoke(t204689, NM(181), SITE(131706), t204690, uint32_t(2)); }); });
(void)({ const Value t204692 = P14_87341; ({ const Value t204693[] = {({ const Value t204694[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3784, undefined, t204694, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204692, NM(181), SITE(131707), t204693, uint32_t(2)); }); });
(void)({ const Value t204695 = P14_87341; ({ const Value t204696[] = {({ const Value t204697[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3783, undefined, t204697, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t204695, NM(236), SITE(131708), t204696, uint32_t(4)); }); });
(void)({ const Value t204698 = P14_87341; ({ const Value t204699[] = {({ const Value t204700[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3783, undefined, t204700, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.8)}; invoke(t204698, NM(183), SITE(131709), t204699, uint32_t(4)); }); });
(void)({ const Value t204701 = P14_87341; ({ const Value t204702[] = {({ const Value t204703[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3783, undefined, t204703, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t204701, NM(183), SITE(131710), t204702, uint32_t(4)); }); });
(void)({ const Value t204704 = P14_87341; ({ const Value t204705[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t204704, NM(539), SITE(131711), t204705, uint32_t(3)); }); });
(void)({ const Value t204706 = P14_87341; ({ const Value t204707[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t204706, NM(539), SITE(131712), t204707, uint32_t(3)); }); });
Value b_87343 = ({ const Value t204708[] = {G.E15_3826}; call(G.half2_3779, undefined, t204708, uint32_t(1)); });
(void)({ const Value t204709 = P14_87341; ({ const Value t204710[] = {b_87343}; invoke(t204709, NM(181), SITE(131713), t204710, uint32_t(1)); }); });
(void)({ const Value t204711 = P14_87341; ({ const Value t204712[] = {b_87343, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.12), TX(1766), Value(0.2)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t204711, NM(236), SITE(131714), t204712, uint32_t(4)); }); });
(void)({ const Value t204713 = P14_87341; ({ const Value t204714[] = {b_87343, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.72)}), listed({Value(0.05), TX(1766), Value(0.3)}), listed({Value(0.11), TX(1766), Value(0.0)}), listed({Value(0.89), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.72)})})}; invoke(t204713, NM(1803), SITE(131715), t204714, uint32_t(4)); }); });
(void)({ const Value t204715 = P14_87341; ({ const Value t204716[] = {b_87343, Value(0.9), TX(2505), Value(0.75)}; invoke(t204715, NM(183), SITE(131716), t204716, uint32_t(4)); }); });
(void)({ const Value t204717 = P14_87341; ({ const Value t204718[] = {({ const Value t204719[] = {TX(10677)}; call(G.arch2_3780, undefined, t204719, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t204717, NM(183), SITE(131717), t204718, uint32_t(4)); }); });
(void)({ const Value t204720 = P14_87341; ({ const Value t204721[] = {({ const Value t204722[] = {TX(10678)}; call(G.run4_3782, undefined, t204722, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.45)}; invoke(t204720, NM(1804), SITE(131718), t204721, uint32_t(4)); }); });
{ double x_87346 = 6.0;
for (; (x_87346 < 102.0); (void)(x_87346 = (x_87346 + 9.6))) {
(void)({ const Value t204724 = P14_87341; ({ const Value t204725[] = {glue({TX(1643), ({ const Value t204726[] = {Value(x_87346)}; call(G.R_3775, undefined, t204726, uint32_t(1)); }), TX(10679)}), Value(1.0), TX(2505), Value(0.4)}; invoke(t204724, NM(1804), SITE(131719), t204725, uint32_t(4)); }); });
} }
Value d_87344 = ({ const Value t204727[] = {TX(10680)}; call(G.half2_3779, undefined, t204727, uint32_t(1)); });
(void)({ const Value t204728 = P14_87341; ({ const Value t204729[] = {d_87344, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204728, NM(181), SITE(131720), t204729, uint32_t(2)); }); });
(void)({ const Value t204730 = P14_87341; ({ const Value t204731[] = {d_87344, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204730, NM(236), SITE(131721), t204731, uint32_t(4)); }); });
(void)({ const Value t204732 = P14_87341; ({ const Value t204733[] = {({ const Value t204734[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204734, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204732, NM(181), SITE(131722), t204733, uint32_t(2)); }); });
(void)({ const Value t204735 = P14_87341; ({ const Value t204736[] = {({ const Value t204737[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204737, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204735, NM(236), SITE(131723), t204736, uint32_t(4)); }); });
(void)({ const Value t204738 = P14_87341; ({ const Value t204739[] = {({ const Value t204740[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204740, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t204738, NM(183), SITE(131724), t204739, uint32_t(4)); }); });
(void)({ const Value t204741 = P14_87341; ({ const Value t204742[] = {TX(10681), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t204741, NM(1804), SITE(131725), t204742, uint32_t(4)); }); });
Value f3_87345 = ({ const Value t204743[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3784, undefined, t204743, uint32_t(5)); });
(void)({ const Value t204744 = P14_87341; ({ const Value t204745[] = {f3_87345, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204744, NM(96), SITE(131726), t204745, uint32_t(2)); }); });
(void)({ const Value t204746 = P14_87341; ({ const Value t204747[] = {f3_87345, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204746, NM(1805), SITE(131727), t204747, uint32_t(4)); }); });
(void)({ const Value t204748 = P14_87341; ({ const Value t204749[] = {f3_87345, Value(0.6), TX(1424), Value(0.8)}; invoke(t204748, NM(1804), SITE(131728), t204749, uint32_t(4)); }); });
(void)({ const Value t204750 = P14_87341; ({ const Value t204751[] = {({ const Value t204752[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3784, undefined, t204752, uint32_t(5)); }), TX(2531)}; invoke(t204750, NM(96), SITE(131729), t204751, uint32_t(2)); }); });
(void)({ const Value t204753 = P14_87341; ({ const Value t204754[] = {({ const Value t204755[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3784, undefined, t204755, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204753, NM(1805), SITE(131730), t204754, uint32_t(4)); }); });
(void)({ const Value t204756 = P14_87341; ({ const Value t204757[] = {({ const Value t204758[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3784, undefined, t204758, uint32_t(5)); }), TX(1424)}; invoke(t204756, NM(96), SITE(131731), t204757, uint32_t(2)); }); });
(void)({ const Value t204759 = P14_87341; ({ const Value t204760[] = {TX(2524), ({ const Value t204761[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204761, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t204759, NM(257), SITE(131732), t204760, uint32_t(3)); }); });
(void)({ const Value t204762 = P14_87341; ({ const Value t204763[] = {TX(1857), ({ const Value t204764[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204764, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204762, NM(257), SITE(131733), t204763, uint32_t(3)); }); });
(void)({ const Value t204765[] = {P14_87341, ({ const Value t204766[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204766, uint32_t(3)); })}; call(G.redTurn_3801, undefined, t204765, uint32_t(2)); });
(void)({ const Value t204767 = P14_87341; ({ const Value t204768[] = {TX(46), ({ const Value t204769[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204769, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204767, NM(257), SITE(131734), t204768, uint32_t(3)); }); });
(void)({ const Value t204770 = P14_87341; ({ const Value t204771[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t204770, NM(573), SITE(131735), t204771, uint32_t(4)); }); });
return undefined;
}
// rear 123176
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87446 = c[0]; 
(void)({ const Value t205721[] = {P14_87446, ({ const Value t205722[] = {TX(10848)}; call(G.run4_3782, undefined, t205722, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3805, undefined, t205721, uint32_t(4)); });
(void)({ const Value t205723[] = {P14_87446, TX(10849), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205723, uint32_t(5)); });
(void)({ const Value t205724 = P14_87446; ({ const Value t205725[] = {({ const Value t205726[] = {TX(10850)}; call(G.run4_3782, undefined, t205726, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205724, NM(1804), SITE(132052), t205725, uint32_t(4)); }); });
(void)({ const Value t205727 = P14_87446; ({ const Value t205728[] = {({ const Value t205729[] = {TX(10851)}; call(G.half2_3779, undefined, t205729, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205727, NM(181), SITE(132053), t205728, uint32_t(2)); }); });
Value t_87447 = ({ const Value t205730[] = {TX(10852)}; call(G.half2_3779, undefined, t205730, uint32_t(1)); });
(void)({ const Value t205731 = P14_87446; ({ const Value t205732[] = {t_87447}; invoke(t205731, NM(181), SITE(132054), t205732, uint32_t(1)); }); });
(void)({ const Value t205733 = P14_87446; ({ const Value t205734[] = {t_87447, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t205733, NM(236), SITE(132055), t205734, uint32_t(4)); }); });
(void)({ const Value t205735 = P14_87446; ({ const Value t205736[] = {TX(10853), Value(2.0), TX(2531), Value(1.0)}; invoke(t205735, NM(1804), SITE(132056), t205736, uint32_t(4)); }); });
(void)({ const Value t205737[] = {P14_87446, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205737, uint32_t(3)); });
(void)({ const Value t205738[] = {P14_87446, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205738, uint32_t(2)); });
(void)({ const Value t205739[] = {P14_87446, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3797, undefined, t205739, uint32_t(2)); });
(void)({ const Value t205740[] = {P14_87446, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205740, uint32_t(3)); });
(void)({ const Value t205741[] = {P14_87446, Value(154.0)}; call(G.hat2_3800, undefined, t205741, uint32_t(2)); });
(void)({ const Value t205742[] = {P14_87446, ({ const Value t205743[] = {TX(10854)}; call(G.half2_3779, undefined, t205743, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3798, undefined, t205742, uint32_t(4)); });
(void)({ const Value t205744 = P14_87446; ({ const Value t205745[] = {({ const Value t205746[] = {TX(10855)}; call(G.shut_3781, undefined, t205746, uint32_t(1)); }), TX(1575)}; invoke(t205744, NM(96), SITE(132057), t205745, uint32_t(2)); }); });
(void)({ const Value t205747 = P14_87446; ({ const Value t205748[] = {({ const Value t205749[] = {TX(10855)}; call(G.shut_3781, undefined, t205749, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t205747, NM(1805), SITE(132058), t205748, uint32_t(4)); }); });
(void)({ const Value t205750 = P14_87446; ({ const Value t205751[] = {({ const Value t205752[] = {TX(10855)}; call(G.shut_3781, undefined, t205752, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205750, NM(1804), SITE(132059), t205751, uint32_t(4)); }); });
(void)({ const Value t205753 = P14_87446; ({ const Value t205754[] = {({ const Value t205755[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205755, uint32_t(3)); }), TX(2531)}; invoke(t205753, NM(181), SITE(132060), t205754, uint32_t(2)); }); });
(void)({ const Value t205756 = P14_87446; ({ const Value t205757[] = {({ const Value t205758[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205758, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205756, NM(236), SITE(132061), t205757, uint32_t(4)); }); });
(void)({ const Value t205759 = P14_87446; ({ const Value t205760[] = {({ const Value t205761[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205761, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t205759, NM(183), SITE(132062), t205760, uint32_t(4)); }); });
(void)({ const Value t205762 = P14_87446; ({ const Value t205763[] = {({ const Value t205764[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3783, undefined, t205764, uint32_t(3)); }), TX(1424)}; invoke(t205762, NM(181), SITE(132063), t205763, uint32_t(2)); }); });
(void)({ const Value t205765 = P14_87446; ({ const Value t205766[] = {({ const Value t205767[] = {TX(10856)}; call(G.shut_3781, undefined, t205767, uint32_t(1)); }), TX(2549)}; invoke(t205765, NM(96), SITE(132064), t205766, uint32_t(2)); }); });
(void)({ const Value t205768 = P14_87446; ({ const Value t205769[] = {({ const Value t205770[] = {TX(10856)}; call(G.shut_3781, undefined, t205770, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205768, NM(1805), SITE(132065), t205769, uint32_t(4)); }); });
(void)({ const Value t205771 = P14_87446; ({ const Value t205772[] = {({ const Value t205773[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3783, undefined, t205773, uint32_t(3)); }), TX(2531)}; invoke(t205771, NM(96), SITE(132066), t205772, uint32_t(2)); }); });
(void)({ const Value t205774 = P14_87446; ({ const Value t205775[] = {({ const Value t205776[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3784, undefined, t205776, uint32_t(5)); }), TX(2531)}; invoke(t205774, NM(181), SITE(132067), t205775, uint32_t(2)); }); });
(void)({ const Value t205777[] = {P14_87446, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3804, undefined, t205777, uint32_t(4)); });
(void)({ const Value t205778 = P14_87446; ({ const Value t205779[] = {({ const Value t205780[] = {TX(10857)}; call(G.half2_3779, undefined, t205780, uint32_t(1)); }), ({ const Value t205781[] = {P14_87446}; call(G.second_3806, undefined, t205781, uint32_t(1)); })}; invoke(t205778, NM(181), SITE(132068), t205779, uint32_t(2)); }); });
Value b_87448 = ({ const Value t205782[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3784, undefined, t205782, uint32_t(5)); });
(void)({ const Value t205783 = P14_87446; ({ const Value t205784[] = {b_87448, ({ const Value t205785[] = {P14_87446}; call(G.second_3806, undefined, t205785, uint32_t(1)); })}; invoke(t205783, NM(181), SITE(132069), t205784, uint32_t(2)); }); });
(void)({ const Value t205786 = P14_87446; ({ const Value t205787[] = {b_87448, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205786, NM(236), SITE(132070), t205787, uint32_t(4)); }); });
(void)({ const Value t205788 = P14_87446; ({ const Value t205789[] = {b_87448, Value(0.4), TX(1424), Value(0.6)}; invoke(t205788, NM(183), SITE(132071), t205789, uint32_t(4)); }); });
(void)({ const Value t205790 = P14_87446; ({ const Value t205791[] = {TX(10858), Value(0.35), TX(1424), Value(0.5)}; invoke(t205790, NM(183), SITE(132072), t205791, uint32_t(4)); }); });
Value g_87449 = ({ const Value t205792[] = {TX(10859)}; call(G.half2_3779, undefined, t205792, uint32_t(1)); });
(void)({ const Value t205793 = P14_87446; ({ const Value t205794[] = {g_87449}; invoke(t205793, NM(181), SITE(132073), t205794, uint32_t(1)); }); });
(void)({ const Value t205795 = P14_87446; ({ const Value t205796[] = {g_87449, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205795, NM(236), SITE(132074), t205796, uint32_t(4)); }); });
(void)({ const Value t205797 = P14_87446; ({ const Value t205798[] = {g_87449, Value(0.4), TX(2505), Value(0.7)}; invoke(t205797, NM(183), SITE(132075), t205798, uint32_t(4)); }); });
(void)({ const Value t205799 = P14_87446; ({ const Value t205800[] = {TX(46), ({ const Value t205801[] = {TX(10860)}; call(G.shut_3781, undefined, t205801, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t205799, NM(257), SITE(132076), t205800, uint32_t(3)); }); });
return undefined;
}
// draw 123449
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87493 = c[0]; 
(void)({ const Value t206240 = P14_87493; ({ const Value t206241[] = {TX(10940), Value(1.6), TX(1424), Value(1.0)}; invoke(t206240, NM(1804), SITE(132226), t206241, uint32_t(4)); }); });
(void)({ const Value t206242 = P14_87493; ({ const Value t206243[] = {({ const Value t206244[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3783, undefined, t206244, uint32_t(4)); }), TX(1424)}; invoke(t206242, NM(96), SITE(132227), t206243, uint32_t(2)); }); });
(void)({ const Value t206245 = P14_87493; ({ const Value t206246[] = {({ const Value t206247[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3783, undefined, t206247, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t206245, NM(555), SITE(132228), t206246, uint32_t(4)); }); });
(void)({ const Value t206248[] = {P14_87493, ({ const Value t206249[] = {TX(10941)}; call(G.run4_3782, undefined, t206249, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3805, undefined, t206248, uint32_t(5)); });
(void)({ const Value t206250[] = {P14_87493, ({ const Value t206251[] = {TX(10942)}; call(G.run4_3782, undefined, t206251, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3805, undefined, t206250, uint32_t(5)); });
(void)({ const Value t206252 = P14_87493; ({ const Value t206253[] = {({ const Value t206254[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3784, undefined, t206254, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206252, NM(96), SITE(132229), t206253, uint32_t(2)); }); });
(void)({ const Value t206255 = P14_87493; ({ const Value t206256[] = {({ const Value t206257[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3783, undefined, t206257, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t206255, NM(96), SITE(132230), t206256, uint32_t(3)); }); });
(void)({ const Value t206258 = P14_87493; ({ const Value t206259[] = {({ const Value t206260[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3784, undefined, t206260, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206258, NM(96), SITE(132231), t206259, uint32_t(2)); }); });
(void)({ const Value t206261[] = {P14_87493, TX(10943), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t206261, uint32_t(5)); });
return undefined;
}
// on2 125071
Value w14964(const Call& c) { (void)c;     Value P14_87951 = c[0]; Value kind3_87952 = c[1]; 
return Value((equal(get(get(P14_87951, NM(112), SITE(133302)), NM(204), SITE(133303)), TX(8816)) || less(({ const Value t208925 = ({ Value t208923; t208923 = ({ const Value t208924 = get(get(P14_87951, NM(112), SITE(133304)), NM(204), SITE(133305)); if (t208924.none()) goto L208922; element(t208924, kind3_87952); }); L208922: t208923; }); truthy(t208925) ? t208925 : Value(0.0); }), Value(0.3), 1)));
}
// form 126815
Value w15038(const Call& c) { (void)c;     Value x_88359 = c[0]; Value y_88360 = c[1]; Value w_88361 = c[2]; Value h4_88362 = c[3]; 
double c2_88363 = (Jmin(num(w_88361), num(h4_88362)) * 0.24);
return glue({TX(1643), Value(((num(x_88359) - (num(w_88361) / 2.0)) + c2_88363)), TX(1), Value((num(y_88360) - (num(h4_88362) / 2.0))), TX(2506), Value((num(w_88361) - (2.0 * c2_88363))), TX(2552), Value(c2_88363), TX(1), Value(c2_88363), TX(2507), Value((num(h4_88362) - (2.0 * c2_88363))), TX(2552), Value((-c2_88363)), TX(1), Value(c2_88363), TX(2506), Value(((2.0 * c2_88363) - num(w_88361))), TX(2552), Value((-c2_88363)), TX(1), Value((-c2_88363)), TX(2507), Value(((2.0 * c2_88363) - num(h4_88362))), TX(2503)});
}
// function 128961
Value w15117(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88933 = c.fn->held_()[0];   
Value b_88934 = ({ const Value t215750[] = {TX(12862)}; call(G.shut_3781, undefined, t215750, uint32_t(1)); });
(void)({ const Value t215751 = P14_88933; ({ const Value t215752[] = {b_88934, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215751, NM(236), SITE(135923), t215752, uint32_t(4)); }); });
(void)({ const Value t215753 = P14_88933; ({ const Value t215754[] = {({ const Value t215755[] = {TX(12863)}; call(G.run4_3782, undefined, t215755, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215753, NM(183), SITE(135924), t215754, uint32_t(4)); }); });
(void)({ const Value t215756 = P14_88933; ({ const Value t215757[] = {({ const Value t215758[] = {TX(12864)}; call(G.run4_3782, undefined, t215758, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215756, NM(183), SITE(135925), t215757, uint32_t(4)); }); });
(void)({ const Value t215759 = P14_88933; ({ const Value t215760[] = {({ const Value t215761[] = {TX(12865)}; call(G.run4_3782, undefined, t215761, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215759, NM(183), SITE(135926), t215760, uint32_t(4)); }); });
return undefined;
}
// hump 131102
Value w15286(const Call& c) { (void)c;     Value s2_89856 = c[0]; const Value t219653 = c[1]; needObject(t219653); Value top2_89857 = get(t219653, NM(13), SITE(137169)); Value tail3_89858 = c[2]; 
Value Z6_89859 = ({ const Value t219654 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t219655[] = {Value(function(w15287, "", 1, {tail3_89858}, 2))}; invoke(t219654, NM(16), SITE(137170), t219655, uint32_t(1)); }); }); Value H6_89860 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_89861 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t219656 = s2_89856; ({ const Value t219657[] = {({ const Value t219658 = Z6_89859; ({ const Value t219659[] = {Value(function(w15288, "", 2, {W8_89861, top2_89857, H6_89860}, 2))}; invoke(t219658, NM(16), SITE(137171), t219659, uint32_t(1)); }); }), TX(13375)}; invoke(t219656, NM(3248), SITE(137172), t219657, uint32_t(2)); }); });
for (Walk t219660(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t219660.next();) { Value x_89865 = t219660.now();
(void)({ const Value t219661 = s2_89856; ({ const Value t219662[] = {Value((num(x_89865) - 5.0)), add(x_89865, Value(5.0)), add(({ const Value t219663[] = {element(Z6_89859, 3.0)}; call(top2_89857, undefined, t219663, uint32_t(1)); }), Value(9.0)), add(({ const Value t219664[] = {element(Z6_89859, 3.0)}; call(top2_89857, undefined, t219664, uint32_t(1)); }), Value(11.2)), add(element(Z6_89859, 2.0), Value(2.0)), Value((num(element(Z6_89859, 3.0)) - 1.0)), TX(1424)}; invoke(t219661, NM(82), SITE(137173), t219662, uint32_t(7)); }); });
}
return undefined;
}
// A_ 132036
Value w15396(const Call& c) { (void)c;     Value K_90269 = c[0]; Value X_90270 = c[1]; 
return ({ const Value t220719 = get(K_90269, NM(119), SITE(138188)); ({ const Value t220720[] = {X_90270}; invoke(t220719, NM(40), SITE(138189), t220720, uint32_t(1)); }); });
}
// white 132328
Value w15435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90516 = c[0]; 
Value m3_90517 = ({ Value t221169; t221169 = ({ const Value t221170 = get(get(self, NM(312), SITE(138523)), NM(3273), SITE(138524)); if (t221170.none()) goto L221168; get(t221170, NM(3269), SITE(138525)); }); L221168: t221169; }); Value inn_90518 = ({ const Value t221172 = ({ const Value t221171[] = {get(self, NM(4), SITE(138526)), s2_90516}; call(G.underAt_2662, undefined, t221171, uint32_t(2)); }); !truthy(t221172) ? t221172 : m3_90517; }); Value D9_90519 = (truthy(inn_90518) ? ({ const Value t221173 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221174[] = {Value(function(w15436, "", 1, {m3_90517}, 2))}; invoke(t221173, NM(16), SITE(138527), t221174, uint32_t(1)); }); }) : ({ const Value t221178 = ({ Value t221176; t221176 = ({ const Value t221177 = get(get(self, NM(312), SITE(138528)), NM(3273), SITE(138529)); if (t221177.none()) goto L221175; get(t221177, NM(3274), SITE(138530)); }); L221175: t221176; }); truthy(t221178) ? t221178 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_90520 = Jmax(0.0, (0.46 - num(({ const Value t221179 = global(NM(14), SITE(138531)); ({ Arr* t221180 = array(1); spread(t221180, D9_90519); const Value t221180r = invoke(t221179, NM(288), SITE(138532), t221180->a, uint32_t(t221180->n)); keep(t221180); t221180r; }); }))));
return listed({add(element(D9_90519, 0.0), Value(d_90520)), add(element(D9_90519, 1.0), Value((d_90520 * 0.86))), add(element(D9_90519, 2.0), Value((d_90520 * 0.68)))});
}
// function 134389
Value w15604(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91456 = c.fn->held_()[0]; const Value K_91490 = c.fn->held_()[1]; const Value L3_91491 = c.fn->held_()[2];   
return f4207(self, st4_91456, K_91490, L3_91491);
}
// function 134716
Value w15634(const Call& c) { (void)c;     Value l2_91815 = c[0]; 
return Value(equal(get(l2_91815, NM(56), SITE(141779)), TX(180)));
}
// also 135556
Value w15722(const Call& c) { (void)c;     Value P14_92238 = c[0]; Value near13_92239 = c[1]; Value far7_92240 = c[2]; 
Value b_92241 = ({ const Value t226018 = far7_92240; ({ const Value t226019[] = {TX(13539)}; invoke(t226018, NM(221), SITE(142411), t226019, uint32_t(1)); }); });
(void)({ const Value t226020 = P14_92238; ({ const Value t226021[] = {b_92241, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t226020, NM(181), SITE(142412), t226021, uint32_t(2)); }); });
(void)({ const Value t226022 = P14_92238; ({ const Value t226023[] = {b_92241, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t226022, NM(236), SITE(142413), t226023, uint32_t(4)); }); });
(void)({ const Value t226024 = P14_92238; ({ const Value t226025[] = {b_92241, Value(0.4), TX(1424), Value(0.8)}; invoke(t226024, NM(183), SITE(142414), t226025, uint32_t(4)); }); });
for (Walk t226026(listed({Value(67.0), Value(77.0)})); t226026.next();) { Value u_92242 = t226026.now();
(void)({ const Value t226027 = P14_92238; ({ const Value t226028[] = {({ const Value t226029 = far7_92240; ({ const Value t226030[] = {listed({listed({u_92242, Value((-37.6))}), listed({u_92242, Value((-49.4))})}), Value(false)}; invoke(t226029, NM(221), SITE(142415), t226030, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t226027, NM(183), SITE(142416), t226028, uint32_t(4)); }); });
}
return undefined;
}
// upright2 136582
Value w15788(const Call& c) { (void)c;     Value box10_92445 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t227296 = get(box10_92445, NM(182), SITE(143033)); less(t227296, get(box10_92445, NM(4), SITE(143034)), 1); }) : ({ Value t227297 = global(NM(10), SITE(143035)); less(t227297, global(NM(9), SITE(143036)), 1); })));
}
// Y 139600
double f16019(Value m3_93722, Value y_93714, Value k_93715) { 
return (num(y_93714) - (num(m3_93722) * num(k_93715)));
}
// function 140163
Value w16064(const Call& c) { (void)c;   const Value q2_93986 = c.fn->held_()[0];  Value i_93987 = c[0]; 
return ({ const Value t231794[] = {({ const Value t231795 = element(q2_93986, 1.0); ({ const Value t231796[] = {i_93987, add(i_93987, Value(2.0))}; invoke(t231795, NM(211), SITE(146756), t231796, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146755)), undefined, t231794, uint32_t(2)); });
}
// function 141207
Value w16159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t233308 = listOf(c[0]); Value r_94591 = element(t233308, 0.0); Value m3_94592 = element(t233308, 1.0); Value c2_94593 = element(t233308, 2.0); 
(void)({ const Value t233309 = null; set(self, NM(2696), t233309, SITE(148247)); t233309; });
if (!truthy(({ const Value t233310 = r_94591; invoke(t233310, NM(3519), SITE(148248), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t233312 = get(self, NM(3517), SITE(148249)); ({ const Value t233311 = G.CANNOT_211; set(t233312, NM(3518), t233311, SITE(148250)); t233311; }); });
return undefined;
}
}
(void)({ const Value t233313 = get(m3_94592, NM(92), SITE(148251)); set(self, NM(92), t233313, SITE(148252)); t233313; });
(void)({ const Value t233314 = get(c2_94593, NM(3520), SITE(148253)); set(self, NM(3520), t233314, SITE(148254)); t233314; });
(void)({ const Value t233315 = made(SHAPE(2235), {null, null, Value(false), Value(0.0)}); set(self, NM(90), t233315, SITE(148255)); t233315; });
(void)({ const Value t233317 = ({ const Value t233316[] = {get(self, NM(90), SITE(148256))}; construct(get(r_94591, NM(3521), SITE(148257)), t233316, uint32_t(1)); }); set(self, NM(1474), t233317, SITE(148258)); t233317; });
return undefined;
}
// car 142184
Value w16257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234580 = get(self, NM(3524), SITE(149483)); ({ const Value t234581[] = {get(self, NM(110), SITE(149484)), TX(38)}; invoke(t234580, NM(3553), SITE(149485), t234581, uint32_t(2)); }); });
}
// side 142307
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234848 = c[0]; if (t234848.undef()) t234848 = ({ const Value t234849 = get(self, NM(82), SITE(149760)); ({ const Value t234850[] = {TX(13951)}; invoke(t234849, NM(2370), SITE(149761), t234850, uint32_t(1)); }); }); Value el2_95024 = t234848; Value t234851 = c[1]; if (t234851.undef()) t234851 = get(self, NM(110), SITE(149762)); Value i_95025 = t234851; 
Value p_95026 = ({ const Value t234852 = el2_95024; !truthy(t234852) ? t234852 : f4757(el2_95024, i_95025, made(SHAPE(2261), {Value(50.0), Value(true), Value(function(w16280, "again", 0, {self}, 2))})); });
if (!truthy(p_95026)) {
return undefined;
}
const Value t234853 = p_95026; needObject(t234853); Value x_95027 = get(t234853, NM(7), SITE(149763)); Value k_95028 = get(t234853, NM(135), SITE(149764)); Value w_95029 = get(t234853, NM(4), SITE(149765)); Value h4_95030 = get(t234853, NM(182), SITE(149766)); Value a2_95031 = get(t234853, NM(95), SITE(149767)); Value q2_95032 = get(t234853, NM(554), SITE(149768)); Value l_95033 = get(t234853, NM(183), SITE(149769)); double x02_95034 = ({ double t234854 = ((num(w_95029) - ((num(q2_95032) - num(l_95033)) * num(k_95028))) / 2.0); (t234854 - (num(l_95033) * num(k_95028))); }); double y_95035 = (num(h4_95030) - 19.0); bool ft_95036 = less(get(G.U_21, NM(135), SITE(149770)), Value(1.0), 0);
(void)({ const Value t234855 = get(G.C_30, NM(1501), SITE(149771)); set(x_95027, NM(158), t234855, SITE(149772)); t234855; });
double A3_95038 = (x02_95034 + (num(get(element(get(a2_95031, NM(583), SITE(149773)), 0.0), NM(7), SITE(149774))) * num(k_95028))); double B12_95039 = (x02_95034 + (num(get(({ Value t234856 = get(a2_95031, NM(583), SITE(149775)); element(t234856, (num(lengthOf(get(a2_95031, NM(583), SITE(149776)), SITE(149777))) - 1.0)); }), NM(7), SITE(149778))) * num(k_95028)));
(void)({ const double t234857 = 1.0; set(x_95027, NM(162), Value(t234857), SITE(149779)); t234857; });
if ((B12_95039 > A3_95038)) {
{
(void)({ const Value t234858 = x_95027; invoke(t234858, NM(159), SITE(149780), nullptr, uint32_t(0)); });
for (Walk t234859(listed({Value(A3_95038), Value(B12_95039)})); t234859.next();) { Value p2_95044 = t234859.now();
{
(void)({ const Value t234860 = x_95027; ({ const Value t234861[] = {p2_95044, Value((y_95035 + 3.0))}; invoke(t234860, NM(166), SITE(149781), t234861, uint32_t(2)); }); });
(void)({ const Value t234862 = x_95027; ({ const Value t234863[] = {p2_95044, Value((y_95035 + 14.0))}; invoke(t234862, NM(165), SITE(149782), t234863, uint32_t(2)); }); });
}
}
(void)({ const Value t234864 = x_95027; ({ const Value t234865[] = {Value(A3_95038), Value((y_95035 + 9.0))}; invoke(t234864, NM(166), SITE(149783), t234865, uint32_t(2)); }); });
(void)({ const Value t234866 = x_95027; ({ const Value t234867[] = {Value(B12_95039), Value((y_95035 + 9.0))}; invoke(t234866, NM(165), SITE(149784), t234867, uint32_t(2)); }); });
(void)({ const Value t234868 = x_95027; invoke(t234868, NM(163), SITE(149785), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234870 = ({ const Value t234869[] = {Value(12.0)}; call(G.F_31, undefined, t234869, uint32_t(1)); }); set(x_95027, NM(24), t234870, SITE(149786)); t234870; });
(void)({ const Value t234871 = TX(11); set(x_95027, NM(28), t234871, SITE(149787)); t234871; });
Value s2_95040 = f16281(({ const Value t234875 = ({ const Value t234872[] = {i_95025}; call(G.base8_4316, undefined, t234872, uint32_t(1)); }); truthy(t234875) ? t234875 : Value(std::fabs(({ Value t234874 = get(({ Value t234873 = get(a2_95031, NM(583), SITE(149788)); element(t234873, (num(lengthOf(get(a2_95031, NM(583), SITE(149789)), SITE(149790))) - 1.0)); }), NM(7), SITE(149791)); (num(t234874) - num(get(element(get(a2_95031, NM(583), SITE(149792)), 0.0), NM(7), SITE(149793)))); }))); }), ft_95036); Value tw_95041 = add(get(({ const Value t234876 = x_95027; ({ const Value t234877[] = {s2_95040}; invoke(t234876, NM(26), SITE(149794), t234877, uint32_t(1)); }); }), NM(27), SITE(149795)), Value(10.0));
if ((B12_95039 > A3_95038)) {
{
(void)({ const Value t234878 = x_95027; ({ const Value t234879[] = {Value((((A3_95038 + B12_95039) / 2.0) - (num(tw_95041) / 2.0))), Value((y_95035 + 2.0)), tw_95041, Value(15.0)}; invoke(t234878, NM(1770), SITE(149796), t234879, uint32_t(4)); }); });
(void)({ const Value t234880 = get(G.C_30, NM(250), SITE(149797)); set(x_95027, NM(25), t234880, SITE(149798)); t234880; });
(void)({ const Value t234881 = x_95027; ({ const Value t234882[] = {s2_95040, Value(((A3_95038 + B12_95039) / 2.0)), Value((y_95035 + 13.0))}; invoke(t234881, NM(29), SITE(149799), t234882, uint32_t(3)); }); });
}
}
(void)({ const Value t234883 = get(G.C_30, NM(250), SITE(149800)); set(x_95027, NM(25), t234883, SITE(149801)); t234883; });
(void)({ const Value t234884 = TX(9); set(x_95027, NM(28), t234884, SITE(149802)); t234884; });
(void)({ const Value t234885 = x_95027; ({ const Value t234886[] = {glue({f16281(({ const Value t234888 = ({ const Value t234887[] = {i_95025}; call(G.long_4315, undefined, t234887, uint32_t(1)); }); truthy(t234888) ? t234888 : lengthOf(a2_95031, SITE(149803)); }), ft_95036), TX(13952)}), Value((num(w_95029) - 4.0)), Value(12.0)}; invoke(t234885, NM(29), SITE(149804), t234886, uint32_t(3)); }); });
(void)({ const Value t234889 = TX(12); set(x_95027, NM(28), t234889, SITE(149805)); t234889; });
Value c2_95042 = element(get(get(self, NM(3524), SITE(149806)), NM(1391), SITE(149807)), i_95025);
if (truthy(get(c2_95042, NM(395), SITE(149808)))) {
(void)({ const Value t234890 = x_95027; ({ const Value t234891[] = {get(c2_95042, NM(395), SITE(149809)), Value(4.0), Value(12.0)}; invoke(t234890, NM(29), SITE(149810), t234891, uint32_t(3)); }); });
}
return undefined;
}
// again 142308
Value w16280(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234892 = self; invoke(t234892, NM(84), SITE(149811), nullptr, uint32_t(0)); });
}
// wetShare 142405
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value v_95067 = c[0]; Value h4_95068 = c[1]; 
double mm_95069 = Jmin(60.0, num(h4_95068)); double vf_95070 = (22.2 * Jpow((Jmax(mm_95069, 0.3) / 7.0), (-0.259))); double swim2_95071 = ({ Value t234974 = ({ const Value t234972[] = {Value(mm_95069), Value(0.6), Value(1.8)}; call(G.ease_223, undefined, t234972, uint32_t(3)); }); (num(t234974) * num(({ const Value t234973[] = {v_95067, Value((0.66 * vf_95070)), Value((1.21 * vf_95070))}; call(G.ease_223, undefined, t234973, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_95069)) * Jmin(num(v_95067), 36.0)) / 36.0)) * (1.0 - ({ double t234976 = (0.09 * num(({ const Value t234975[] = {Value(mm_95069), Value(1.0), Value(2.5)}; call(G.ease_223, undefined, t234975, uint32_t(3)); }))); (t234976 * Jmin(1.0, (num(v_95067) / 14.0))); }))) * (1.0 - (0.9 * swim2_95071))));
}
// scene 142676
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235083 = c[0]; if (t235083.undef()) t235083 = Value(object()); const Value t235084 = t235083; needObject(t235084); Value mode_95118 = get(t235084, NM(1019), SITE(150021)); Value seats2_95119 = get(t235084, NM(3577), SITE(150022)); Value car3_95120 = get(t235084, NM(930), SITE(150023)); Value finish2_95121 = get(t235084, NM(1703), SITE(150024)); Value barrier2_95122 = get(t235084, NM(2342), SITE(150025)); 
if ((!looseEqual(car3_95120, null) && !equal(car3_95120, get(self, NM(930), SITE(150026))))) {
{
(void)({ const Value t235085 = car3_95120; set(self, NM(930), t235085, SITE(150027)); t235085; });
(void)({ const bool t235086 = true; set(self, NM(3591), Value(t235086), SITE(150028)); t235086; });
}
}
if (truthy(finish2_95121)) {
(void)({ const Value t235087 = finish2_95121; set(self, NM(1703), t235087, SITE(150029)); t235087; });
}
if (truthy(barrier2_95122)) {
(void)({ const Value t235088 = barrier2_95122; set(self, NM(2342), t235088, SITE(150030)); t235088; });
}
if (!looseEqual(seats2_95119, null)) {
(void)({ const Value t235089 = seats2_95119; set(self, NM(2313), t235089, SITE(150031)); t235089; });
}
Value w_95123 = ({ const Value t235090 = get(self, NM(2313), SITE(150032)); !t235090.none() ? t235090 : TX(1442); }); Value love_95124 = get(self, NM(3592), SITE(150033));
(void)({ const Value t235093 = (equal(w_95123, TX(1442)) ? Value((less(love_95124, Value(0.9), 3) ? 3.0 : (less(love_95124, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_95123)), TX(100)) ? ({ const Value t235091 = element(G.SEATS_4369, w_95123); !t235091.none() ? t235091 : Value(2.0); }) : ({ const Value t235092[] = {Value(Jround(num(w_95123))), Value(0.0), Value(3.0)}; call(G.lim2_4380, undefined, t235092, uint32_t(3)); }))); set(self, NM(3577), t235093, SITE(150034)); t235093; });
if ((!looseEqual(mode_95118, null) && !equal(mode_95118, get(self, NM(1019), SITE(150035))))) {
{
(void)({ const Value t235094 = self; invoke(t235094, NM(2378), SITE(150036), nullptr, uint32_t(0)); });
(void)({ const Value t235095 = mode_95118; set(self, NM(1019), t235095, SITE(150037)); t235095; });
(void)({ const Value t235096 = self; invoke(t235096, NM(1273), SITE(150038), nullptr, uint32_t(0)); });
(void)({ const Value t235097 = add(get(self, NM(122), SITE(150039)), Value(5.0)); set(self, NM(3587), t235097, SITE(150040)); t235097; });
(void)({ const bool t235098 = equal(mode_95118, TX(38)); set(self, NM(3591), Value(t235098), SITE(150041)); t235098; });
}
}
return undefined;
}
// lim3 143645
Value w16408(const Call& c) { (void)c;     Value x_95427 = c[0]; Value t236531 = c[1]; if (t236531.undef()) t236531 = Value(0.0); Value a2_95428 = t236531; Value t236532 = c[2]; if (t236532.undef()) t236532 = Value(1.0); Value b_95429 = t236532; 
return (less(x_95427, a2_95428, 0) ? a2_95428 : (less(x_95427, b_95429, 1) ? b_95429 : x_95427));
}
// function 143820
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value e_95596 = c[0]; 
return Value(({ double t237716 = ({ Value t237715 = (equal(get(e_95596, NM(78), SITE(151965)), TX(53)) ? ({ const Value t237707[] = {e_95596, TX(14025), TX(7992), TX(14029)}; call(G.at12_4388, undefined, t237707, uint32_t(4)); }) : (equal(get(e_95596, NM(78), SITE(151964)), TX(653)) ? Value(({ Value t237712 = ({ const Value t237708 = e_95596; ({ const Value t237709[] = {TX(3334)}; invoke(t237708, NM(53), SITE(151962), t237709, uint32_t(1)); }); }); (num(t237712) * num(({ const Value t237710 = e_95596; ({ const Value t237711[] = {Value(100.0), Value(300.0)}; invoke(t237710, NM(395), SITE(151963), t237711, uint32_t(2)); }); }))); })) : ({ const Value t237713[] = {e_95596, TX(1909), TX(8427), TX(6713)}; call(G.at12_4388, undefined, t237713, uint32_t(4)); }))); (num(t237715) * num(({ const Value t237714[] = {e_95596, Value(7.0), Value(17.5)}; call(G.hours_4389, undefined, t237714, uint32_t(3)); }))); }); (t237716 * (equal(get(e_95596, NM(1900), SITE(151966)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 143955
Value w16641(const Call& c) { (void)c;     Value e_95679 = c[0]; 
return Value((({ double t238042 = ({ Value t238039 = ({ const Value t238035 = e_95679; ({ const Value t238036[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238035, NM(53), SITE(152121), t238036, uint32_t(4)); }); }); (num(t238039) * num(({ const Value t238037 = e_95679; ({ const Value t238038[] = {Value((-3.0)), Value(2.0)}; invoke(t238037, NM(377), SITE(152122), t238038, uint32_t(2)); }); }))); }); (t238042 * num(({ const Value t238040 = e_95679; ({ const Value t238041[] = {Value(55.0), Value(250.0)}; invoke(t238040, NM(395), SITE(152123), t238041, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144056
Value w16736(const Call& c) { (void)c;     Value e_95774 = c[0]; 
return Value(({ double t238708 = ({ Value t238705 = ({ Value t238701 = ({ const Value t238697 = e_95774; ({ const Value t238698[] = {TX(1854), TX(1761), TX(57)}; invoke(t238697, NM(53), SITE(152484), t238698, uint32_t(3)); }); }); add(t238701, Value((0.4 * num(({ const Value t238699 = e_95774; ({ const Value t238700[] = {TX(3334)}; invoke(t238699, NM(53), SITE(152485), t238700, uint32_t(1)); }); }))))); }); (num(t238705) * ({ double t238704 = ({ double t238703 = ({ double t238702 = (num(get(e_95774, NM(326), SITE(152486))) * 0.9); (t238702 + (num(get(e_95774, NM(3662), SITE(152487))) * 1.4)); }); (t238703 + (num(get(e_95774, NM(3661), SITE(152488))) * 1.2)); }); (t238704 + (0.12 * num(get(e_95774, NM(263), SITE(152489))))); })); }); (t238708 * num(add(({ const Value t238706 = e_95774; ({ const Value t238707[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t238706, NM(395), SITE(152490), t238707, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 144070
Value w16749(const Call& c) { (void)c;     Value e_95787 = c[0]; 
return Value((({ double t238797 = ({ Value t238794 = ({ Value t238791 = get(e_95787, NM(326), SITE(152532)); add(t238791, Value((0.6 * num(get(e_95787, NM(3662), SITE(152533)))))); }); (num(t238794) * num(({ const Value t238792 = e_95787; ({ const Value t238793[] = {TX(2047), TX(14017)}; invoke(t238792, NM(53), SITE(152534), t238793, uint32_t(2)); }); }))); }); (t238797 * num(({ const Value t238795 = e_95787; ({ const Value t238796[] = {Value(70.0), Value(215.0)}; invoke(t238795, NM(395), SITE(152535), t238796, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144081
Value w16766(const Call& c) { (void)c;     Value e_95804 = c[0]; 
return Value(({ double t238939 = ({ Value t238936 = ({ Value t238933 = get(e_95804, NM(326), SITE(152610)); add(t238933, Value((0.6 * num(get(e_95804, NM(3662), SITE(152611)))))); }); (num(t238936) * num(({ const Value t238934 = e_95804; ({ const Value t238935[] = {TX(1903)}; invoke(t238934, NM(53), SITE(152612), t238935, uint32_t(1)); }); }))); }); (t238939 * num(add(Value(0.4), ({ const Value t238937 = e_95804; ({ const Value t238938[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t238937, NM(395), SITE(152613), t238938, uint32_t(3)); }); })))); }));
}
// near 144184
Value w16792(const Call& c) { (void)c;   const Value S37_95841 = c.fn->held_()[0];  Value r_95856 = c[0]; 
return Value((truthy(({ const Value t239206 = S37_95841; ({ const Value t239207[] = {r_95856}; invoke(t239206, NM(447), SITE(152804), t239207, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144335
Value w16810(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_95918 = c.fn->held_()[0]; const Value b_95920 = c.fn->held_()[1];  Value i_95932 = c[0]; 
return Value((({ Value t239523 = get(i_95932, NM(85), SITE(153104)); equal(t239523, get(m3_95918, NM(826), SITE(153105))); }) && ({ double t239526 = ({ double t239525 = ({ Value t239524 = get(i_95932, NM(77), SITE(153106)); (num(t239524) - num(get(self, NM(1754), SITE(153107)))); }); Jhypot(t239525, num(get(i_95932, NM(108), SITE(153108)))); }); (t239526 < (num(b_95920) * 1.3)); })));
}
// function 144371
Value w16817(const Call& c) { (void)c;   const Value r_95938 = c.fn->held_()[0];  Value k2_95953 = c[0]; 
return Value((!truthy(get(r_95938, NM(909), SITE(153251))) || ({ Value t239658 = ({ const Value t239656 = k2_95953; ({ const Value t239657[] = {regex(TX(14064), ""), TX(2)}; invoke(t239656, NM(1536), SITE(153252), t239657, uint32_t(2)); }); }); equal(t239658, get(r_95938, NM(909), SITE(153253))); })));
}
// sounding 144817
Value w16866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240288 = ({ const Value t240286 = get(self, NM(1358), SITE(153860)); ({ const Value t240287[] = {Value(function(w16867, "", 1, {}, 2))}; invoke(t240286, NM(52), SITE(153861), t240287, uint32_t(1)); }); }); ({ const Value t240289[] = {Value(function(w16868, "", 1, {}, 2))}; invoke(t240288, NM(16), SITE(153862), t240289, uint32_t(1)); }); });
}
// busy 146352
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t242719 = ({ const Value t242718 = global(NM(1028), SITE(156085)); invoke(t242718, NM(939), SITE(156086), nullptr, uint32_t(0)); }); less(t242719, get(self, NM(935), SITE(156087)), 0); }));
}
// function 146487
Value w17108(const Call& c) { (void)c;     Value l_96998 = c[0]; 
return ({ const Value t243052 = l_96998; ({ const Value t243053[] = {Value(function(w17109, "", 1, {}, 2))}; invoke(t243052, NM(16), SITE(156338), t243053, uint32_t(1)); }); });
}
// function 146493
Value w17113(const Call& c) { (void)c;     Value x_97006 = c[0]; 
return (equal(Value(kindOf(x_97006)), TX(1754)) ? x_97006 : ({ Obj* t243066 = object(2); copyInto(t243066, x_97006); t243066->put(NM(2330), Value(0.63)); Value{t243066}; }));
}
// fresh 149142
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246815 = Value(object()); set(self, NM(2038), t246815, SITE(159653)); t246815; });
return undefined;
}
// step 149146
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246816 = c[0]; needObject(t246816); Value world_98364 = get(t246816, NM(119), SITE(159654)); Value here3_98365 = get(t246816, NM(120), SITE(159655)); Value pos_98366 = get(t246816, NM(1754), SITE(159656)); Value v_98367 = get(t246816, NM(167), SITE(159657)); Value t246817 = get(t246816, NM(359), SITE(159658)); if (t246817.undef()) t246817 = Value(1.3); Value front6_98368 = t246817; Value t246818 = get(t246816, NM(2414), SITE(159659)); if (t246818.undef()) t246818 = Value(0.016); Value dt_98369 = t246818; Value T4_98370 = get(t246816, NM(586), SITE(159660)); Value t246819 = get(t246816, NM(332), SITE(159661)); if (t246819.undef()) t246819 = Value(0.0); Value white2_98371 = t246819; Value t246820 = get(t246816, NM(488), SITE(159662)); if (t246820.undef()) t246820 = Value(0.0); Value wet7_98372 = t246820; Value t246821 = get(t246816, NM(854), SITE(159663)); if (t246821.undef()) t246821 = Value(false); Value off3_98373 = t246821; Value t246822 = get(t246816, NM(79), SITE(159664)); if (t246822.undef()) t246822 = null; Value exit_98374 = t246822; Value send2_98375 = c[1]; 
if ((Jmod(num(get(self, NM(115), SITE(159665))), 240.0) == 239.0)) {
(void)({ const Value t246823 = Value(object()); set(self, NM(2038), t246823, SITE(159666)); t246823; });
}
Value say5_98376 = Value(function(w17350, "say5", 2, {send2_98375, self}, 2)); Value made4_98377 = get(here3_98365, NM(66), SITE(159667)); bool slabs2_98378 = (equal(made4_98377, TX(32)) && ({ Value t246824 = get(here3_98365, NM(484), SITE(159668)); !equal(t246824, ({ 0.0; undefined; })); })); Value away3_98379 = ({ const Value t246825 = off3_98373; truthy(t246825) ? t246825 : Value((less(get(T4_98370, NM(924), SITE(159669)), Value((-0.6)), 0) && (std::fabs(num(v_98367)) < 3.0))); });
(void)({ const Value t246826[] = {Value(110.0), (slabs2_98378 ? Value(1.0) : ({ const Value t246827 = element(G.GROUND_4515, made4_98377); !t246827.none() ? t246827 : Value(0.0); }))}; call(say5_98376, undefined, t246826, uint32_t(2)); });
Value at14_98380 = add(pos_98366, front6_98368); bool calm2_98381 = (((((!slabs2_98378 && !truthy(away3_98379)) && less(white2_98371, Value(0.4), 0)) && !equal(made4_98377, TX(28))) && !equal(made4_98377, TX(194))) && (std::fabs(num(v_98367)) > 2.0));
if (((({ Value t246828 = get(self, NM(187), SITE(159670)); !equal(t246828, ({ 0.0; undefined; })); }) && less(at14_98380, get(self, NM(187), SITE(159671)), 3)) && !truthy(get(self, NM(858), SITE(159672))))) {
(void)({ const bool t246830 = ({ const bool t246829 = true; set(self, NM(293), Value(t246829), SITE(159673)); t246829; }); set(self, NM(858), Value(t246830), SITE(159674)); t246830; });
}
if ((({ Value t246831 = get(self, NM(187), SITE(159675)); !equal(t246831, ({ 0.0; undefined; })); }) && ((less(at14_98380, add(get(self, NM(187), SITE(159676)), Value(14.0)), 1) || less(at14_98380, Value((num(get(self, NM(187), SITE(159677))) - 60.0)), 0)) || !calm2_98381))) {
(void)({ const Value t246832 = ({ 0.0; undefined; }); set(self, NM(187), t246832, SITE(159678)); t246832; });
}
if ((((calm2_98381 && ({ Value t246833 = get(self, NM(187), SITE(159679)); equal(t246833, ({ 0.0; undefined; })); })) && less(v_98367, Value(0.0), 1)) && !less(get(self, NM(458), SITE(159680)), Value(0.0), 1))) {
{
Value e_98391 = element(({ const Value t246835 = ({ const Value t246834[] = {world_98364}; call(G.ageOf_1363, undefined, t246834, uint32_t(1)); }); ({ const Value t246836[] = {add(at14_98380, Value(1.0)), ({ Value t246837 = add(at14_98380, Value(4.0)); add(t246837, Value((num(v_98367) * 0.2))); })}; invoke(t246835, NM(3027), SITE(159681), t246836, uint32_t(2)); }); }), 0.0);
if (!equal(e_98391, ({ 0.0; undefined; }))) {
{
(void)({ const Value t246838 = e_98391; set(self, NM(187), t246838, SITE(159682)); t246838; });
(void)({ const bool t246839 = false; set(self, NM(858), Value(t246839), SITE(159683)); t246839; });
(void)({ const double t246840 = 9.0; set(self, NM(458), Value(t246840), SITE(159684)); t246840; });
(void)({ const Value t246841[] = {Value(111.0), Value(40.0)}; call(say5_98376, undefined, t246841, uint32_t(2)); });
(void)({ const Value t246842[] = {Value(112.0), Value((num(e_98391) - num(at14_98380)))}; call(send2_98375, undefined, t246842, uint32_t(2)); });
}
}
}
}
(void)({ const double t246844 = Jmax(0.0, (num(({ const Value t246843 = get(self, NM(458), SITE(159685)); truthy(t246843) ? t246843 : Value(0.0); })) - num(dt_98369))); set(self, NM(458), Value(t246844), SITE(159686)); t246844; });
(void)({ const Value t246845[] = {Value(111.0), Value((slabs2_98378 ? G.JOINT2_4518 : (({ Value t246846 = get(self, NM(187), SITE(159687)); !equal(t246846, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_98376, undefined, t246845, uint32_t(2)); });
if ((slabs2_98378 && (({ Value t246847 = get(self, NM(484), SITE(159688)); !equal(t246847, get(here3_98365, NM(484), SITE(159689))); }) || (Jmod(num(get(self, NM(115), SITE(159690))), 90.0) == 0.0)))) {
{
double x_98392 = ({ Value t246848 = add(pos_98366, front6_98368); (num(t246848) - num(get(here3_98365, NM(484), SITE(159691)))); });
(void)({ const Value t246849[] = {Value(112.0), Value(({ double t246852 = G.JOINT2_4518; (t246852 - ({ double t246851 = ({ double t246850 = Jmod(x_98392, G.JOINT2_4518); (t246850 + G.JOINT2_4518); }); Jmod(t246851, G.JOINT2_4518); })); }))}; call(send2_98375, undefined, t246849, uint32_t(2)); });
}
}
{
Value j_98393 = (slabs2_98378 ? Value(std::floor(({ double t246854 = ({ Value t246853 = add(pos_98366, front6_98368); (num(t246853) - num(get(here3_98365, NM(484), SITE(159692)))); }); (t246854 / G.JOINT2_4518); }))) : ({ 0.0; undefined; }));
if (((!equal(j_98393, ({ 0.0; undefined; })) && ({ Value t246855 = get(self, NM(1110), SITE(159693)); !equal(t246855, ({ 0.0; undefined; })); })) && !equal(j_98393, get(self, NM(1110), SITE(159694))))) {
(void)({ const bool t246856 = true; set(self, NM(293), Value(t246856), SITE(159695)); t246856; });
}
(void)({ const Value t246857 = j_98393; set(self, NM(1110), t246857, SITE(159696)); t246857; });
}
(void)({ const Value t246858 = (slabs2_98378 ? get(here3_98365, NM(484), SITE(159697)) : ({ 0.0; undefined; })); set(self, NM(484), t246858, SITE(159698)); t246858; });
({ const Value t246859 = self; const Value t246861 = get(t246859, NM(115), SITE(159699)); const double t246862 = (num(t246861) + 1.0); set(t246859, NM(115), Value(t246862), SITE(159700)); t246862; });
Value wide4_98382 = (truthy(({ const Value t246863 = away3_98379; !truthy(t246863) ? t246863 : exit_98374; })) ? get(exit_98374, NM(1288), SITE(159701)) : Value(0.0)); Value out10_98383 = (less(wide4_98382, Value(0.0), 1) ? wide4_98382 : (truthy(({ const Value t246870 = ({ const Value t246869 = away3_98379; truthy(t246869) ? t246869 : get(here3_98365, NM(485), SITE(159704)); }); truthy(t246870) ? t246870 : get(here3_98365, NM(453), SITE(159705)); })) ? Value(0.0) : ({ const Value t246864[] = {Value((num(({ const Value t246868 = ({ Value t246866; t246866 = ({ const Value t246867 = get(T4_98370, NM(833), SITE(159702)); if (t246867.none()) goto L246865; get(t246867, NM(1291), SITE(159703)); }); L246865: t246866; }); truthy(t246868) ? t246868 : Value(0.0); })) / 0.9))}; call(G.clamp25_4517, undefined, t246864, uint32_t(1)); }))); Value kind3_98384 = (less(out10_98383, Value(0.0), 1) ? ({ const Value t246871[] = {world_98364, pos_98366, made(SHAPE(1573), {white2_98371, wet7_98372})}; call(G.verge2_6158, undefined, t246871, uint32_t(3)); }) : get(self, NM(56), SITE(159706)));
if (less(out10_98383, Value(0.0), 1)) {
{
(void)({ const Value t246872 = kind3_98384; set(self, NM(56), t246872, SITE(159707)); t246872; });
(void)({ const Value t246873[] = {Value(113.0), ({ const Value t246874 = element(G.BESIDE3_4516, kind3_98384); !t246874.none() ? t246874 : Value(4.0); })}; call(say5_98376, undefined, t246873, uint32_t(2)); });
}
}
(void)({ const Value t246875[] = {Value(114.0), Value((Jround((num(out10_98383) * 20.0)) / 20.0))}; call(say5_98376, undefined, t246875, uint32_t(2)); });
Value across2_98385 = (truthy(({ const Value t246877 = exit_98374; !truthy(t246877) ? t246877 : Value((std::fabs(num(get(exit_98374, NM(606), SITE(159710)))) > 0.5)); })) ? get(exit_98374, NM(606), SITE(159708)) : (truthy(away3_98379) ? Value(0.0) : ({ const Value t246876 = get(T4_98370, NM(2755), SITE(159709)); truthy(t246876) ? t246876 : Value(0.0); }))); double a2_98386 = ((std::fabs(num(v_98367)) < 8.0) ? 0.0 : std::fabs(num(across2_98385)));
(void)({ const Value t246878[] = {Value(115.0), Value(((a2_98386 < 2.0) ? 0.0 : (Jround((a2_98386 * 4.0)) / 4.0)))}; call(say5_98376, undefined, t246878, uint32_t(2)); });
{
Value to_98394 = ({ const Value t246879[] = {Value((num((truthy(({ const Value t246881 = exit_98374; !truthy(t246881) ? t246881 : Value((std::fabs(num(get(exit_98374, NM(606), SITE(159713)))) > 0.5)); })) ? get(exit_98374, NM(606), SITE(159711)) : Value((truthy(away3_98379) ? 0.0 : (-num(({ const Value t246880 = get(T4_98370, NM(2755), SITE(159712)); truthy(t246880) ? t246880 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4517, undefined, t246879, uint32_t(3)); });
{ double q2_98395 = Jmin(0.1, num(dt_98369));
for (; (q2_98395 > 0.0); (void)(q2_98395 = (q2_98395 - 0.008))) {
{
double h4_98396 = Jmin(0.008, q2_98395);
(void)({ const Value t246883 = self; const Value t246885 = get(t246883, NM(3793), SITE(159714)); const Value t246886 = add(t246885, Value((({ double t246887 = (110.0 * (num(to_98394) - num(get(self, NM(639), SITE(159715))))); (t246887 - (9.0 * num(get(self, NM(3793), SITE(159716))))); }) * h4_98396))); set(t246883, NM(3793), t246886, SITE(159717)); t246886; });
(void)({ const Value t246888 = self; const Value t246890 = get(t246888, NM(639), SITE(159718)); const Value t246891 = add(t246890, Value((num(get(self, NM(3793), SITE(159719))) * h4_98396))); set(t246888, NM(639), t246891, SITE(159720)); t246891; });
}
} }
}
(void)({ const Value t246894 = ({ const Value t246892[] = {Value(({ double t246893 = (num(out10_98383) * ((equal(kind3_98384, TX(1746)) || equal(kind3_98384, TX(1744))) ? 0.6 : 1.0)); (t246893 + ((equal(made4_98377, TX(28)) || equal(made4_98377, TX(194))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4517, undefined, t246892, uint32_t(1)); }); set(self, NM(2216), t246894, SITE(159721)); t246894; });
return self;
}
// X 150382
double f17479(Value u_98883, double v2_98884, Value m3_98855) { Globals& G = *now_; 
return ({ double t248715 = (num(f17478(get(m3_98855, NM(519), SITE(161878)))) * 0.35); (t248715 + ({ double t248714 = ({ double t248712 = (num(u_98883) - 0.28); (t248712 - (0.44 * num(get(m3_98855, NM(519), SITE(161879))))); }); (t248714 * num(({ const Value t248713[] = {Value(5.0), Value(92.0), Value(v2_98884)}; call(G.mix16_4540, undefined, t248713, uint32_t(3)); }))); })); });
}
// layout 150502
Value w17489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_98906 = ({ const Value t248748 = get(self, NM(49), SITE(161902)); truthy(t248748) ? t248748 : TX(2); });
return ({ const Value t248754 = ({ Value t248749 = G.NAMES10_4544; element(t248749, get(self, NM(387), SITE(161903))); }); truthy(t248754) ? t248754 : (truthy(({ const Value t248752 = regex(TX(14338), "i"); ({ const Value t248753[] = {id_98906}; invoke(t248752, NM(210), SITE(161908), t248753, uint32_t(1)); }); })) ? get(G.NAMES10_4544, NM(3844), SITE(161904)) : (truthy(({ const Value t248750 = regex(TX(14337), "i"); ({ const Value t248751[] = {id_98906}; invoke(t248750, NM(210), SITE(161907), t248751, uint32_t(1)); }); })) ? get(G.NAMES10_4544, NM(3845), SITE(161905)) : get(G.NAMES10_4544, NM(3844), SITE(161906)))); });
}
// cap2 151437
Value w17539(const Call& c) { (void)c;     Value t_99033 = c[0]; 
return ({ Value t249169 = ({ const Value t249166 = element(t_99033, 0.0); invoke(t249166, NM(1563), SITE(162267), nullptr, uint32_t(0)); }); add(t249169, ({ const Value t249167 = t_99033; ({ const Value t249168[] = {Value(1.0)}; invoke(t249167, NM(211), SITE(162268), t249168, uint32_t(1)); }); })); });
}
// then 151537
Value w17568(const Call& c) { (void)c;     Value x_99060 = c[0]; Value k_99061 = c[1]; 
return (equal(k_99061, TX(1229)) ? listed({listed({TX(1392), TX(8500)}), listed({TX(2960), TX(14456), TX(14457)}), listed({TX(2451), TX(14458), TX(3950)}), listed({TX(2), TX(14459)})}) : listed({listed({TX(1392), TX(8500)}), listed({TX(2), TX(14460)}), listed({TX(2960), TX(14461), TX(14462)}), listed({TX(2451), TX(14463), TX(14447)})}));
}
// act 151712
Value w17622(const Call& c) { (void)c;     Value x_99106 = c[0]; Value k_99107 = c[1]; 
if (equal(k_99107, TX(38))) {
(void)({ Value t249203 = get(x_99106, NM(181), SITE(162346)); ({ const double t249202 = ({ const double t249201 = 1.0; set(get(x_99106, NM(181), SITE(162344)), NM(3862), Value(t249201), SITE(162345)); t249201; }); set(t249203, NM(2000), Value(t249202), SITE(162347)); t249202; }); });
}
return undefined;
}
// log 151782
Value w17643(const Call& c) { (void)c;     Value x_99129 = c[0]; Value k_99130 = c[1]; 
return (equal(k_99130, TX(2965)) ? TX(14787) : glue({TX(14788), element(made(SHAPE(2444), {TX(14789), TX(14790), TX(14791)}), k_99130)}));
}
// low6 152791
Value w17870(const Call& c) { (void)c;     Value t_99395 = c[0]; 
return (truthy(t_99395) ? ({ Value t249492 = ({ const Value t249489 = element(t_99395, 0.0); invoke(t249489, NM(1979), SITE(162705), nullptr, uint32_t(0)); }); add(t249492, ({ const Value t249490 = t_99395; ({ const Value t249491[] = {Value(1.0)}; invoke(t249490, NM(211), SITE(162706), t249491, uint32_t(1)); }); })); }) : t_99395);
}
// isRival 153003
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value id_99507 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4663, id_99507)));
}
// useHorns2 153051
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99532 = c[0]; 
Value l_99533 = ({ const Value t249721 = ({ const Value t249720 = ({ Value t249718; t249718 = ({ const Value t249719 = f3_99532; if (t249719.none()) goto L249717; get(t249719, NM(3115), SITE(162869)); }); L249717: t249718; }); truthy(t249720) ? t249720 : Value(array()); }); ({ const Value t249722[] = {Value(function(w17934, "", 1, {}, 2))}; invoke(t249721, NM(52), SITE(162870), t249722, uint32_t(1)); }); });
if (truthy(lengthOf(l_99533, SITE(162871)))) {
(void)(G.HORNS2_4723 = l_99533);
}
(void)(G.BUILT_4724 = ({ const Value t249726 = ({ Value t249724; t249724 = ({ const Value t249725 = f3_99532; if (t249725.none()) goto L249723; get(t249725, NM(1391), SITE(162872)); }); L249723: t249724; }); truthy(t249726) ? t249726 : Value(object()); }));
return undefined;
}
// function 153494
Value w18003(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99635 = c.fn->held_()[0];  Value c3_99637 = c[0]; 
return ({ const Value t249943 = ({ const Value t249942[] = {s2_99635, c3_99637}; call(G.fit_4778, undefined, t249942, uint32_t(2)); }); !truthy(t249943) ? t249943 : Value((f4983(c3_99637) > 1200.0)); });
}
// text 153502
Value w18017(const Call& c) { (void)c;      
return TX(15387);
}
// title 153509
Value w18031(const Call& c) { (void)c;      
return TX(15399);
}
// ok 153515
Value w18052(const Call& c) { (void)c;     Value s2_99667 = c[0]; 
return Value((less(get(s2_99667, NM(1900), SITE(163078)), Value(3.0), 1) && looseEqual(get(get(s2_99667, NM(1925), SITE(163079)), NM(2076), SITE(163080)), null)));
}
// mixJob 154436
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99986 = c[0]; Value c2_99987 = c[1]; Value who4_99988 = c[2]; 
return made(SHAPE(2477), {(equal(who4_99988, TX(2880)) ? Value(0.0) : ({ const Value t251248[] = {Value((1.6 * num(get(element(G.HANDS_4644, who4_99988), NM(1589), SITE(164032)))))}; call(G.round52_4600, undefined, t251248, uint32_t(1)); })), (equal(who4_99988, TX(2880)) ? (truthy(({ Value t251251; t251251 = ({ const Value t251252 = c2_99987; if (t251252.none()) goto L251250; get(t251252, NM(1922), SITE(164034)); }); L251250: t251251; })) ? Value(0.03) : ({ const Value t251249[] = {Value((0.4 * (1.0 - (num(get(s2_99986, NM(1971), SITE(164033))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4595, undefined, t251249, uint32_t(3)); })) : Value((equal(who4_99988, TX(2886)) ? 0.01 : 0.2)))});
}
// function 155598
Value w18278(const Call& c) { (void)c;     Value c2_100170 = c[0]; 
return ({ const Value t251697 = get(c2_100170, NM(1914), SITE(164503)); !truthy(t251697) ? t251697 : Value(less(get(get(c2_100170, NM(1914), SITE(164504)), NM(12), SITE(164505)), Value(0.0), 1)); });
}
// function 155598
Value w18282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100148 = c.fn->held_()[0];  Value c2_100174 = c[0]; 
return ({ const bool t251708 = less(get(c2_100174, NM(1500), SITE(164519)), Value(800.0), 0); !t251708 ? Value(t251708) : ({ const Value t251707[] = {s2_100148, c2_100174}; call(G.ready6_4711, undefined, t251707, uint32_t(2)); }); });
}
// function 155758
Value w18383(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100370 = c.fn->held_()[0];  Value f3_100380 = c[0]; 
return get(({ const Value t252788[] = {f3_100380, get(c2_100370, NM(110), SITE(165613))}; call(G.faultOf_4642, undefined, t252788, uint32_t(2)); }), NM(128), SITE(165614));
}
// function 155813
Value w18408(const Call& c) { (void)c;   const Value n3_100421 = c.fn->held_()[0];  Value x_100422 = c[0]; 
return Value(!equal(get(x_100422, NM(115), SITE(165730)), n3_100421));
}
// function 155820
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100434 = c[0]; 
return (G.LANDS6_4869 = ({ const Value t252923 = get(m3_100434, NM(3898), SITE(165738)); truthy(t252923) ? t252923 : Value(array()); }));
}
// h2 155822
Value w18420(const Call& c) { (void)c;     Value s2_100437 = c[0]; 
return ({ const Value t252928 = Value(toStr(({ const Value t252927 = s2_100437; !t252927.none() ? t252927 : TX(2); }))); ({ const Value t252929[] = {regex(TX(13829), "g"), Value(function(w18421, "", 1, {}, 2))}; invoke(t252928, NM(1536), SITE(165740), t252929, uint32_t(2)); }); });
}
// off3 156122
Value f18468(Value e_100595, Value d_100596) { 
return (looseEqual(e_100595, null) ? TX(3421) : glue({(less(e_100595, d_100596, 0) ? TX(4796) : TX(4795)), ({ const Value t253433 = Value(std::fabs((num(e_100595) - num(d_100596)))); ({ const Value t253434[] = {Value(3.0)}; invoke(t253433, NM(174), SITE(166412), t253434, uint32_t(1)); }); })}));
}
// under 157426
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return G.under8_4971;
}
// stove 157665
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value p_100988 = c[0]; Value t_100989 = c[1]; Value t254381 = c[2]; if (t254381.undef()) t254381 = Value(object()); Value s2_100990 = t254381; 
double f3_100991 = (0.7 + ({ double t254382 = (0.3 * std::sin((num(t_100989) * 7.0))); (t254382 * std::sin((num(t_100989) * 4.3))); }));
(void)({ const Value t254383 = p_100988; ({ const Value t254384[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t254383, NM(315), SITE(167328), t254384, uint32_t(3)); }); });
for (Walk t254385(listed({Value(0.07), Value(0.35)})); t254385.next();) { Value a2_100992 = t254385.now();
(void)({ const Value t254386 = p_100988; ({ const Value t254387[] = {listed({listed({a2_100992, Value(0.0)}), listed({add(a2_100992, Value((less(a2_100992, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4960, Value(0.035)}; invoke(t254386, NM(183), SITE(167329), t254387, uint32_t(3)); }); });
}
(void)({ const Value t254388 = p_100988; ({ const Value t254389[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4960}; invoke(t254388, NM(126), SITE(167330), t254389, uint32_t(5)); }); });
(void)({ const Value t254390 = p_100988; ({ const Value t254391[] = {TX(16266), ({ const Value t254392 = p_100988; ({ const Value t254393[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16267)}), listed({Value(0.35), TX(16268)}), listed({Value(1.0), TX(5237)})}; invoke(t254392, NM(236), SITE(167331), t254393, uint32_t(7)); }); })}; invoke(t254390, NM(217), SITE(167332), t254391, uint32_t(2)); }); });
(void)({ const Value t254394 = p_100988; ({ const Value t254395[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16269)}; invoke(t254394, NM(126), SITE(167333), t254395, uint32_t(5)); }); });
(void)({ const Value t254396 = p_100988; ({ const Value t254397[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5429)}; invoke(t254396, NM(126), SITE(167334), t254397, uint32_t(5)); }); });
(void)({ const Value t254398 = p_100988; ({ const Value t254399[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16270)}; invoke(t254398, NM(126), SITE(167335), t254399, uint32_t(5)); }); });
(void)({ const Value t254400 = p_100988; ({ const Value t254401[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16271), Value(1.0), Value(0.02)}; invoke(t254400, NM(126), SITE(167336), t254401, uint32_t(7)); }); });
{ double n3_100993 = 0.0;
for (; (n3_100993 < 4.0); (n3_100993 = (n3_100993 + 1.0))) {
(void)({ const Value t254403 = p_100988; ({ const Value t254404[] = {Value((0.145 + (n3_100993 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1480), Value(double(i32((130.0 + (60.0 * f3_100991))) | i32(0.0))), TX(16272), Value((0.6 + (0.4 * f3_100991))), TX(21)}), Value(0.0)}; invoke(t254403, NM(126), SITE(167337), t254404, uint32_t(6)); }); });
} }
(void)({ const Value t254405 = p_100988; ({ const Value t254406[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4957}; invoke(t254405, NM(112), SITE(167338), t254406, uint32_t(4)); }); });
(void)({ const Value t254407 = p_100988; ({ const Value t254408[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4057), Value(0.008)}; invoke(t254407, NM(183), SITE(167339), t254408, uint32_t(3)); }); });
(void)({ const Value t254409 = p_100988; ({ const Value t254410[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_100991))}; invoke(t254409, NM(314), SITE(167340), t254410, uint32_t(5)); }); });
return undefined;
}
// function 158604
Value w18803(const Call& c) { (void)c;     Value c2_101375 = c[0]; 
return Value((less(get(c2_101375, NM(102), SITE(168048)), Value(1.0), 3) && less(get(c2_101375, NM(102), SITE(168049)), Value(4.0), 0)));
}
// function 159135
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101467 = c[0]; 
const Value t255633 = c2_101467; needObject(t255633); Value P14_101468 = get(t255633, NM(633), SITE(168271)); Value V3_101469 = get(t255633, NM(2205), SITE(168272)); Value s2_101470 = get(c2_101467, NM(77), SITE(168273));
if (equal(get(s2_101470, NM(1346), SITE(168274)), TX(4060))) {
{ Box* n3_101471 = box(Value(0.0));
for (bool t255634 = false;; t255634 = true) { if (t255634) { n3_101471 = box(n3_101471->v); (n3_101471->v = Value((num(n3_101471->v) + 1.0)));
 } if (!less(n3_101471->v, Value(5.0), 0)) break;
{
const Value t255636 = listOf(({ Value t255635 = get(c2_101467, NM(122), SITE(168275)); f59(t255635, Value(0.09), n3_101471->v, Value(7.0)); })); Value u_101472 = element(t255636, 0.0); Value r_101473 = element(t255636, 1.0); Value a2_101474 = ({ Value t255641 = ({ const Value t255637[] = {get(P14_101468, NM(12), SITE(168276)), get(P14_101468, NM(300), SITE(168277)), Value(({ double t255639 = (num(({ const Value t255638[] = {Value(1.0)}; call(r_101473, undefined, t255638, uint32_t(1)); })) * 0.8); (t255639 + (num(u_101472) * 0.2)); }))}; call(G.mix23_5011, undefined, t255637, uint32_t(3)); }); add(t255641, Value((0.2 * std::sin(num(({ Value t255640 = get(c2_101467, NM(122), SITE(168278)); add(t255640, n3_101471->v); })))))); }); double y_101475 = (3.4 * (1.0 - num(u_101472)));
(void)({ const Value t255642 = get(c2_101467, NM(221), SITE(168279)); ({ const Value t255643[] = {({ const Value t255644 = c2_101467; ({ const Value t255645[] = {a2_101474}; invoke(t255644, NM(83), SITE(168280), t255645, uint32_t(1)); }); }), Value(({ Value t255646 = get(V3_101469, NM(8), SITE(168281)); (num(t255646) - (y_101475 * num(get(V3_101469, NM(135), SITE(168282))))); })), Value(function(w18883, "", 1, {r_101473, c2_101467, Value(reinterpret_cast<uint64_t>(n3_101471), 0)}, 2))}; invoke(t255642, NM(53), SITE(168283), t255643, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// on5 159183
Value w18891(const Call& c) { (void)c;     Value t_101497 = c[0]; Value a2_101498 = c[1]; Value b_101499 = c[2]; 
return Value((less(t_101497, a2_101498, 3) && less(t_101497, b_101499, 0)));
}
// boiler 159260
Value w18904(const Call& c) { (void)c;     Value p_101518 = c[0]; Value t_101519 = c[1]; Value t255765 = c[2]; if (t255765.undef()) t255765 = Value(object()); Value s2_101520 = t255765; 
(void)({ const Value t255766 = p_101518; ({ const Value t255767[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4230)}; invoke(t255766, NM(126), SITE(168376), t255767, uint32_t(5)); }); });
(void)({ const Value t255768 = p_101518; ({ const Value t255769[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t255770 = p_101518; ({ const Value t255771[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16428)}), listed({Value(0.3), TX(16429)}), listed({Value(1.0), TX(16430)})}; invoke(t255770, NM(236), SITE(168377), t255771, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255768, NM(126), SITE(168378), t255769, uint32_t(7)); }); });
(void)({ const Value t255772 = p_101518; ({ const Value t255773[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16431), Value(1.0), Value(0.01)}; invoke(t255772, NM(126), SITE(168379), t255773, uint32_t(7)); }); });
{ double n3_101522 = 0.0;
for (; (n3_101522 < 4.0); (n3_101522 = (n3_101522 + 1.0))) {
{
double f3_101523 = (0.02 + (0.014 * std::fabs(std::sin(({ double t255775 = (num(t_101519) * 9.0); (t255775 + (n3_101522 * 1.7)); })))));
(void)({ const Value t255776 = p_101518; ({ const Value t255777[] = {listed({listed({Value((0.145 + (n3_101522 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_101522 * 0.036))), Value((0.108 + f3_101523))}), listed({Value((0.172 + (n3_101522 * 0.036))), Value(0.108)})}), TX(16432), Value(0.0)}; invoke(t255776, NM(221), SITE(168380), t255777, uint32_t(3)); }); });
}
} }
(void)({ const Value t255778 = p_101518; ({ const Value t255779[] = {Value(0.32), Value(0.24), Value(0.045), TX(16423)}; invoke(t255778, NM(112), SITE(168381), t255779, uint32_t(4)); }); });
double v_101521 = (1.4 + (0.1 * std::sin((num(t_101519) * 0.7))));
(void)({ const Value t255780 = p_101518; ({ const Value t255781[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_101521)))), Value((0.24 + (0.035 * std::sin(v_101521))))})}), TX(3909), Value(0.006)}; invoke(t255780, NM(183), SITE(168382), t255781, uint32_t(3)); }); });
(void)({ const Value t255782 = p_101518; ({ const Value t255783[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16433), Value(0.0)}; invoke(t255782, NM(126), SITE(168383), t255783, uint32_t(6)); }); });
(void)({ const Value t255784 = p_101518; ({ const Value t255785[] = {TX(16434), Value(0.18), Value(0.485), Value(0.05), TX(16435)}; invoke(t255784, NM(122), SITE(168384), t255785, uint32_t(5)); }); });
(void)({ const Value t255786 = p_101518; ({ const Value t255787[] = {TX(16436), Value(0.18), Value(0.425), Value(0.05), TX(16435)}; invoke(t255786, NM(122), SITE(168385), t255787, uint32_t(5)); }); });
for (Walk t255788(listed({Value(0.08), Value(0.2), Value(0.32)})); t255788.next();) { Value a2_101524 = t255788.now();
(void)({ const Value t255789 = p_101518; ({ const Value t255790[] = {listed({listed({a2_101524, Value(0.0)}), listed({a2_101524, Value((-0.32))})}), TX(4235), Value(0.022)}; invoke(t255789, NM(255), SITE(168386), t255790, uint32_t(3)); }); });
}
return undefined;
}
// function 159298
Value w18908(const Call& c) { (void)c;   const Value p_101525 = c.fn->held_()[0];  const Value t255839 = listOf(c[0]); Value c2_101533 = element(t255839, 0.0); Value a2_101534 = element(t255839, 1.0); Value b_101535 = element(t255839, 2.0); Value q2_101536 = element(t255839, 3.0); 
return ({ const Value t255840 = p_101525; ({ const Value t255841[] = {q2_101536, a2_101534, b_101535, Value(0.075), c2_101533}; invoke(t255840, NM(122), SITE(168410), t255841, uint32_t(5)); }); });
}
// at 159985
Value w18976(const Call& c) { (void)c;   const Value a2_101699 = c.fn->held_()[0];  Value t_101703 = c[0]; 
Value q2_101704 = ({ const Value t256345 = a2_101699; ({ const Value t256346[] = {t_101703}; invoke(t256345, NM(53), SITE(168777), t256346, uint32_t(1)); }); });
for (Walk t256347(({ const Value t256348 = get(q2_101704, NM(2189), SITE(168778)); truthy(t256348) ? t256348 : Value(array()); })); t256347.next();) { Value m3_101705 = t256347.now();
{
if ((equal(get(m3_101705, NM(909), SITE(168779)), TX(3315)) || equal(get(m3_101705, NM(909), SITE(168780)), TX(944)))) {
(void)({ const Value t256349 = TX(4339); set(m3_101705, NM(909), t256349, SITE(168781)); t256349; });
}
}
}
return q2_101704;
}
// at 160056
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101747 = c.fn->held_()[0]; const Value t0_101749 = c.fn->held_()[1];  Value t_101750 = c[0]; 
return made(SHAPE(2591), {({ const Value t256482 = w_101747; ({ const Value t256483[] = {t_101750}; invoke(t256482, NM(53), SITE(168866), t256483, uint32_t(1)); }); }), made(SHAPE(2602), {({ const Value t256484[] = {t_101750, add(t0_101749, Value(0.2)), add(t0_101749, Value(3.5))}; call(G.on5_5036, undefined, t256484, uint32_t(3)); })})});
}
// function 160070
Value w18999(const Call& c) { (void)c;     Value p2_101765 = c[0]; 
(void)({ const Value t256527 = p2_101765; ({ const Value t256528[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t256527, NM(315), SITE(168897), t256528, uint32_t(3)); }); });
(void)({ const Value t256529 = p2_101765; ({ const Value t256530[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16535), Value(1.0), Value(0.01)}; invoke(t256529, NM(126), SITE(168898), t256530, uint32_t(7)); }); });
{ double n3_101766 = 0.0;
for (; (n3_101766 < 3.0); (n3_101766 = (n3_101766 + 1.0))) {
(void)({ const Value t256532 = p2_101765; ({ const Value t256533[] = {Value(0.04), Value((0.06 + (n3_101766 * 0.13))), Value(0.32), Value(0.08), TX(16536), Value(0.0)}; invoke(t256532, NM(126), SITE(168899), t256533, uint32_t(6)); }); });
} }
return undefined;
}
// function 160134
Value w19019(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160521
Value w19076(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101953 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_101956 = c[0]; 
(void)({ const Value t257145 = p_101956; ({ const Value t257146[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t257147 = listed({TX(4140), TX(1630), TX(3852), TX(4141), TX(1738)}); element(t257147, Jmod(num(n3_101953->v), 5.0)); }), G.INK13_5082, Value(0.06)}; invoke(t257145, NM(126), SITE(169276), t257146, uint32_t(7)); }); });
(void)({ const Value t257148 = p_101956; ({ const Value t257149[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t257150 = listed({TX(4142), TX(4143), TX(3834)}); element(t257150, Jmod(num(n3_101953->v), 3.0)); }), G.INK13_5082, Value(0.01)}; invoke(t257148, NM(112), SITE(169277), t257149, uint32_t(6)); }); });
(void)({ const Value t257151 = p_101956; ({ const Value t257152[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t257153 = listed({TX(6156), TX(16617), TX(4319)}); element(t257153, Jmod(num(n3_101953->v), 3.0)); }), Value(0.06)}; invoke(t257151, NM(175), SITE(169278), t257152, uint32_t(7)); }); });
if (equal(n3_101953->v, Value(4.0))) {
(void)({ const Value t257154 = p_101956; ({ const Value t257155[] = {Value(0.02), Value(0.54), Value(function(w19077, "", 1, {}, 2))}; invoke(t257154, NM(431), SITE(169279), t257155, uint32_t(3)); }); });
}
return undefined;
}
// function 160665
Value w19097(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102045 = c.fn->held_()[0];   
Value g_102046 = get(({ Value t257373 = G.ART_1313; element(t257373, get(G16_102045, NM(110), SITE(169390))); }), NM(266), SITE(169391)); Value l_102047 = ({ const Value t257379 = ({ const Value t257378 = ({ const Value t257376 = (truthy(({ const Value t257374 = global(NM(154), SITE(169392)); ({ const Value t257375[] = {g_102046}; invoke(t257374, NM(1466), SITE(169393), t257375, uint32_t(1)); }); })) ? g_102046 : listed({g_102046})); ({ const Value t257377[] = {Value(function(w19098, "", 1, {}, 2))}; invoke(t257376, NM(16), SITE(169394), t257377, uint32_t(1)); }); }); invoke(t257378, NM(637), SITE(169395), nullptr, uint32_t(0)); }); ({ const Value t257380[] = {Value(function(w19101, "", 1, {G16_102045}, 2))}; invoke(t257379, NM(52), SITE(169396), t257380, uint32_t(1)); }); });
if ((!equal(get(G16_102045, NM(56), SITE(169397)), TX(2525)) || !truthy(lengthOf(l_102047, SITE(169398))))) {
return listed({Value((num(get(get(G16_102045, NM(359), SITE(169399)), NM(7), SITE(169400))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_102048 = ({ const Value t257381 = l_102047; ({ const Value t257382[] = {Value(function(w19102, "", 2, {}, 2))}; invoke(t257381, NM(498), SITE(169401), t257382, uint32_t(1)); }); }); double top2_102049 = num(({ const Value t257383 = global(NM(14), SITE(169402)); ({ Arr* t257384 = array(1); spread(t257384, ({ const Value t257385 = l_102047; ({ const Value t257386[] = {Value(function(w19103, "", 1, {}, 2))}; invoke(t257385, NM(16), SITE(169403), t257386, uint32_t(1)); }); })); const Value t257384r = invoke(t257383, NM(288), SITE(169404), t257384->a, uint32_t(t257384->n)); keep(t257384); t257384r; }); })); Value head6_102050 = ({ const Value t257389 = ({ const Value t257387 = l_102047; ({ const Value t257388[] = {Value(function(w19104, "", 1, {Value(top2_102049)}, 2))}; invoke(t257387, NM(52), SITE(169405), t257388, uint32_t(1)); }); }); ({ const Value t257390[] = {Value(function(w19105, "", 2, {}, 2))}; invoke(t257389, NM(498), SITE(169406), t257390, uint32_t(1)); }); }); double a2_102051 = ({ double t257393 = ({ Value t257391 = element(head6_102050, 1.0); (num(t257391) - num(element(foot8_102048, 1.0))); }); std::atan2(t257393, ({ Value t257392 = element(foot8_102048, 0.0); (num(t257392) - num(element(head6_102050, 0.0))); })); });
return listed({Value((num(element(foot8_102048, 0.0)) - 0.06)), add(element(foot8_102048, 1.0), Value(0.13)), Value(a2_102051)});
}
// function 160787
Value w19135(const Call& c) { (void)c;     Value p3_102112 = c[0]; 
return f5558(p3_102112, made(SHAPE(2613), {Value(0.0)}));
}
// hazyAt 160966
Value w19149(const Call& c) { Globals& G = *now_; (void)c;     Value x_102151 = c[0]; Value V3_102152 = c[1]; Value G16_102153 = c[2]; Value i_102154 = c[3]; Value t_102155 = c[4]; Value dx_102156 = c[5]; Value col_102157 = c[6]; Value a2_102158 = c[7]; 
return ({ const Value t257592[] = {x_102151, ({ Obj* t257593 = object(2); copyInto(t257593, V3_102152); t257593->put(NM(83), Value(function(w19150, "X", 1, {V3_102152, dx_102156}, 2))); Value{t257593}; }), G16_102153, i_102154, t_102155, Value(6.0), col_102157, a2_102158}; call(G.hazy_5099, undefined, t257592, uint32_t(8)); });
}
// at 162413
Value w19270(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102494 = c.fn->held_()[0]; const Value h4_102492 = c.fn->held_()[1]; const Value k_102491 = c.fn->held_()[2]; const double a2_102490 = num(c.fn->held_()[3]);  Value t_102495 = c[0]; 
Value f3_102496 = ({ const Value t258254[] = {Value(((num(t_102495) - num(t0_102494)) / 0.34))}; call(G.clamp41_5164, undefined, t258254, uint32_t(1)); }); double b_102497 = (less(t_102495, add(t0_102494, Value(0.34)), 1) ? ({ double t258255 = (std::fabs(std::sin((((num(t_102495) - num(t0_102494)) - 0.34) * 11.0))) * 0.16); (t258255 * std::exp(((-((num(t_102495) - num(t0_102494)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2598), {({ const Value t258256 = h4_102492; ({ const Value t258257[] = {t_102495}; invoke(t258256, NM(53), SITE(170035), t258257, uint32_t(1)); }); }), listed({({ const Value t258258 = k_102491; ({ const Value t258259[] = {t_102495}; invoke(t258258, NM(53), SITE(170036), t258259, uint32_t(1)); }); })}), (truthy(({ const Value t258260[] = {t_102495, t0_102494, add(t0_102494, Value(2.0))}; call(G.on9_5169, undefined, t258260, uint32_t(3)); })) ? listed({Value(function(w19271, "", 1, {Value(a2_102490), f3_102496, Value(b_102497)}, 2))}) : Value(array()))});
}
// load 162677
static Sleeper g19337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_102633 = c[0]; Value place9_102634 = c[1]; 
if (truthy(({ const Value t258576 = ctx_102633; !truthy(t258576) ? t258576 : Value(!equal(ctx_102633, get(self, NM(1991), SITE(170297)))); }))) {
{
(void)({ const Value t258577 = self; invoke(t258577, NM(944), SITE(170298), nullptr, uint32_t(0)); });
(void)({ const Value t258578 = ctx_102633; set(self, NM(1991), t258578, SITE(170299)); t258578; });
(void)({ const Value t258579 = Value(object()); set(self, NM(1585), t258579, SITE(170300)); t258579; });
(void)({ const Value t258580 = null; set(self, NM(924), t258580, SITE(170301)); t258580; });
}
}
if ((({ Value t258582 = get(self, NM(1558), SITE(170302)); less(t258582, ({ const Value t258581 = global(NM(511), SITE(170303)); invoke(t258581, NM(939), SITE(170304), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(422), SITE(170305))))) {
co_return Value(false);
}
(void)({ const Value t258584 = add(({ const Value t258583 = get(self, NM(2696), SITE(170306)); truthy(t258583) ? t258583 : Value(0.0); }), Value(1.0)); set(self, NM(2696), t258584, SITE(170307)); t258584; });
{ Finally fin_258585([&] {
({ const Value t258586 = self; const Value t258588 = get(t258586, NM(2696), SITE(170308)); const double t258589 = (num(t258588) - 1.0); set(t258586, NM(2696), Value(t258589), SITE(170309)); t258589; });
});
bool t258592 = false; Value t258591; try {
(void)({ const Value t258594 = self; Value t258593 = get(t258594, NM(74), SITE(170310)); if (!truthy(t258593)) { t258593 = ({ const Value t258597 = ({ const Value t258595[] = {({ const Value t258596[] = {get(self, NM(3753), SITE(170313)), get(self, NM(88), SITE(170314))}; construct(global(NM(3257), SITE(170315)), t258596, uint32_t(2)); })}; call(global(NM(1208), SITE(170312)), undefined, t258595, uint32_t(1)); }); ({ const Value t258598[] = {Value(function(w19338, "", 1, {}, 2))}; invoke(t258597, NM(1219), SITE(170316), t258598, uint32_t(1)); }); }); set(t258594, NM(74), t258593, SITE(170311)); } t258593; });
Value d_102635 = ({ const Value t258599 = (co_await Wait{get(self, NM(74), SITE(170317))}); set(self, NM(16), t258599, SITE(170318)); t258599; }); Value want_102636 = (truthy(({ const Value t258602 = global(NM(154), SITE(170319)); ({ const Value t258603[] = {place9_102634}; invoke(t258602, NM(1466), SITE(170320), t258603, uint32_t(1)); }); })) ? place9_102634 : ({ const Value t258601 = place9_102634; !truthy(t258601) ? t258601 : ({ const Value t258600 = element(G.HERE_5182, place9_102634); truthy(t258600) ? t258600 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t258604 = global(NM(2949), SITE(170321)); ({ const Value t258605[] = {({ const Value t258606 = get(d_102635, NM(531), SITE(170322)); ({ const Value t258607[] = {Value(function(w19339, "", 2, {want_102636, d_102635, self}, 2))}; invoke(t258606, NM(16), SITE(170323), t258607, uint32_t(1)); }); })}; invoke(t258604, NM(270), SITE(170324), t258605, uint32_t(1)); }); })});
Value p_102637 = get(self, NM(1644), SITE(170325));
(void)({ const Value t258608 = null; set(self, NM(1644), t258608, SITE(170326)); t258608; });
if (truthy(({ const Value t258611 = p_102637; !truthy(t258611) ? t258611 : Value(({ Value t258610 = get(p_102637, NM(935), SITE(170327)); less(t258610, ({ const Value t258609 = global(NM(511), SITE(170328)); invoke(t258609, NM(939), SITE(170329), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t258612 = self; ({ const Value t258613[] = {get(p_102637, NM(49), SITE(170330)), ({ Obj* t258614 = object(2); copyInto(t258614, get(p_102637, NM(112), SITE(170331))); t258614->put(NM(856), Value(Jmax(0.0, (({ Value t258616 = get(p_102637, NM(53), SITE(170332)); (num(t258616) - num(({ const Value t258615 = global(NM(511), SITE(170333)); invoke(t258615, NM(939), SITE(170334), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t258614}; })}; invoke(t258612, NM(967), SITE(170335), t258613, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t258590) { t258592 = true; t258591 = t258590.v; } if (t258592) { Value e_102641 = t258591;
(void)({ const Value t258617 = (truthy(get(self, NM(16), SITE(170337))) ? get(self, NM(74), SITE(170336)) : null); set(self, NM(74), t258617, SITE(170338)); t258617; });
for (Keys t258618(get(self, NM(923), SITE(170339))); t258618.next();) { Value k_102642 = t258618.now();
if (!truthy(element(get(self, NM(3959), SITE(170340)), k_102642))) {
(void)eraseAt(get(self, NM(923), SITE(170341)), k_102642);
}
}
(void)({ const Value t258620 = add(({ const Value t258619 = global(NM(511), SITE(170342)); invoke(t258619, NM(939), SITE(170343), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1558), t258620, SITE(170344)); t258620; });
(void)({ const Value t258621 = global(NM(2280), SITE(170345)); ({ const Value t258622[] = {TX(16711), get(self, NM(3753), SITE(170346)), e_102641}; invoke(t258621, NM(36), SITE(170347), t258622, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w19337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// some2 163036
static Sleeper g19377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_102731 = c.fn->held_()[0]; const Value c2_102722 = c.fn->held_()[1]; const Value get_102725 = c.fn->held_()[2]; const Value put6_102732 = c.fn->held_()[3]; Box* miss_102733 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_102750 = undefined;
for (; truthy(({ const Value t258983 = (k_102750 = ({ const Value t258982 = l_102731; invoke(t258982, NM(242), SITE(170661), nullptr, uint32_t(0)); })); !truthy(t258983) ? t258983 : Value(equal(get(self, NM(1963), SITE(170662)), c2_102722)); })); ) {
{ bool t258986 = false; Value t258985; try {
Value b_102751 = (co_await Wait{({ const Value t258987[] = {glue({get(self, NM(3961), SITE(170663)), k_102750, TX(13995)}), TX(16721)}; call(get_102725, undefined, t258987, uint32_t(2)); })});
(void)({ const Value t258988[] = {k_102750, (co_await Wait{f19370(b_102751, c2_102722)})}; call(put6_102732, undefined, t258988, uint32_t(2)); });
}
 catch (Thrown& t258984) { t258986 = true; t258985 = t258984.v; } if (t258986) { Value e_102752 = t258985;
(void)({ const Value t258989 = get(self, NM(2101), SITE(170664)); ({ const Value t258990[] = {k_102750}; invoke(t258989, NM(496), SITE(170665), t258990, uint32_t(1)); }); });
(miss_102733->v = Value((num(miss_102733->v) + 1.0)));
(void)({ const Value t258991 = global(NM(2280), SITE(170666)); ({ const Value t258992[] = {TX(16722), k_102750, e_102752}; invoke(t258991, NM(36), SITE(170667), t258992, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w19377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163488
Value w19429(const Call& c) { (void)c;   const Value q2_102914 = c.fn->held_()[0]; const Value now4_102911 = c.fn->held_()[1];   
return Value(({ Value t259704 = element(q2_102914, 4.0); (num(t259704) - num(call(now4_102911, undefined, nullptr, uint32_t(0)))); }));
}
// buy 164399
Value w19605(const Call& c) { Globals& G = *now_; (void)c;     Value d_103397 = c[0]; 
return made(SHAPE(2610), {TX(15261), listed({({ const Value t261096[] = {d_103397, Value(function(w19606, "", 1, {d_103397}, 2)), Value(16.2)}; call(G.scene2_5240, undefined, t261096, uint32_t(3)); })})});
}
// function 164516
Value w19620(const Call& c) { Globals& G = *now_; (void)c;   const Value d_103435 = c.fn->held_()[0]; const Value u_103436 = c.fn->held_()[1];  Value p2_103437 = c[0]; 
(void)({ const Value t261148 = p2_103437; ({ const Value t261149[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16817), G.INK15_5252, Value(0.01)}; invoke(t261148, NM(126), SITE(172775), t261149, uint32_t(7)); }); });
(void)({ const Value t261150 = p2_103437; ({ const Value t261151[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16818), Value(0.012)}; invoke(t261150, NM(183), SITE(172776), t261151, uint32_t(3)); }); });
{ double n4_103440 = 0.0;
for (; (n4_103440 < 10.0); (n4_103440 = (n4_103440 + 1.0))) {
(void)({ const Value t261153 = p2_103437; ({ const Value t261154[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_103440 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_103440 * 0.068)))})}), TX(16819), Value(0.003)}; invoke(t261153, NM(183), SITE(172777), t261154, uint32_t(3)); }); });
} }
(void)({ const Value t261155 = p2_103437; ({ const Value t261156[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16820), Value(0.014)}; invoke(t261155, NM(112), SITE(172778), t261156, uint32_t(6)); }); });
(void)({ const Value t261157 = p2_103437; ({ const Value t261158[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16821), Value(0.006)}; invoke(t261157, NM(112), SITE(172779), t261158, uint32_t(6)); }); });
(void)({ const Value t261159 = p2_103437; ({ const Value t261160[] = {(truthy(get(d_103435, NM(2279), SITE(172780))) ? TX(16822) : TX(16823)), Value(0.28), Value(0.31), Value(0.05), TX(3823), TX(11), Value(600.0)}; invoke(t261159, NM(122), SITE(172781), t261160, uint32_t(7)); }); });
(void)({ const Value t261161 = p2_103437; ({ const Value t261162[] = {TX(16824), Value((-0.28)), Value(0.31), Value(0.04), TX(3835)}; invoke(t261161, NM(122), SITE(172782), t261162, uint32_t(5)); }); });
(void)({ const Value t261163 = p2_103437; ({ const Value t261164[] = {TX(16825), Value((-0.28)), Value(0.26), Value(0.04), TX(3835)}; invoke(t261163, NM(122), SITE(172783), t261164, uint32_t(5)); }); });
(void)({ const Value t261165 = p2_103437; ({ const Value t261166[] = {({ const Value t261167[] = {get(d_103435, NM(1200), SITE(172784))}; call(G.sec6_5261, undefined, t261167, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16826)}; invoke(t261165, NM(122), SITE(172785), t261166, uint32_t(5)); }); });
if (less(u_103436, Value(0.12), 1)) {
(void)({ const Value t261168 = p2_103437; ({ const Value t261169[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t261170[] = {Value(0.14), Value(0.42), ({ const Value t261171[] = {Value(((num(u_103436) - 0.12) / 0.2))}; call(G.clamp44_5249, undefined, t261171, uint32_t(1)); })}; call(G.mix31_5250, undefined, t261170, uint32_t(3)); }), Value(0.2)})}), TX(16787), Value(0.009)}; invoke(t261168, NM(183), SITE(172786), t261169, uint32_t(3)); }); });
}
Value s2_103438 = ({ const Value t261172[] = {get(d_103435, NM(2051), SITE(172787))}; call(G.sec6_5261, undefined, t261172, uint32_t(1)); }); double n3_103439 = std::floor((({ Value t261174 = ({ const Value t261173[] = {Value(((num(u_103436) - 0.36) / 0.5))}; call(G.clamp44_5249, undefined, t261173, uint32_t(1)); }); (num(t261174) * num(lengthOf(s2_103438, SITE(172788)))); }) + 0.001));
(void)({ const Value t261175 = p2_103437; ({ const Value t261176[] = {({ const Value t261177 = s2_103438; ({ const Value t261178[] = {Value(0.0), Value(n3_103439)}; invoke(t261177, NM(211), SITE(172789), t261178, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_103439))), Value(0.03), Value(0.085), TX(16827), TX(11), Value(600.0)}; invoke(t261175, NM(122), SITE(172790), t261176, uint32_t(7)); }); });
if (less(u_103436, Value(0.9), 1)) {
(void)({ const Value t261179 = p2_103437; ({ const Value t261180[] = {add(TX(16828), get(d_103435, NM(395), SITE(172791))), Value(0.28), Value((-0.05)), Value(0.045), TX(16827)}; invoke(t261179, NM(122), SITE(172792), t261180, uint32_t(5)); }); });
}
if ((less(u_103436, Value(0.3), 1) && less(u_103436, Value(0.98), 0))) {
(void)({ const Value t261181 = p2_103437; ({ const Value t261182[] = {Value((0.16 + (0.24 * num(({ const Value t261183[] = {Value(((num(u_103436) - 0.36) / 0.5))}; call(G.clamp44_5249, undefined, t261183, uint32_t(1)); }))))), Value(0.05), Value(function(w19621, "", 1, {}, 2))}; invoke(t261181, NM(431), SITE(172793), t261182, uint32_t(3)); }); });
}
return undefined;
}
// constructor 164726
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103513 = c[0]; Value el2_103514 = c[1]; Value snd_103515 = c[2]; 
(void)({ const Value t261349 = app_103513; set(self, NM(3524), t261349, SITE(172939)); t261349; });
(void)({ const Value t261350 = el2_103514; set(self, NM(324), t261350, SITE(172940)); t261350; });
(void)({ const Value t261351 = snd_103515; set(self, NM(902), t261351, SITE(172941)); t261351; });
Value b_103516 = ({ const Value t261354 = ({ const Value t261352 = global(NM(5), SITE(172942)); ({ const Value t261353[] = {TX(16841)}; invoke(t261352, NM(39), SITE(172943), t261353, uint32_t(1)); }); }); set(self, NM(82), t261354, SITE(172944)); t261354; });
(void)({ const Value t261355 = TX(16842); set(b_103516, NM(2348), t261355, SITE(172945)); t261355; });
(void)({ const Value t261356 = TX(16843); set(b_103516, NM(2352), t261356, SITE(172946)); t261356; });
(void)({ const Value t261359 = ({ const Value t261357 = b_103516; ({ const Value t261358[] = {TX(2396)}; invoke(t261357, NM(2370), SITE(172947), t261358, uint32_t(1)); }); }); set(self, NM(2087), t261359, SITE(172948)); t261359; });
(void)({ const Value t261363 = ({ const Value t261360[] = {({ const Value t261361 = b_103516; ({ const Value t261362[] = {TX(18)}; invoke(t261361, NM(2370), SITE(172949), t261362, uint32_t(1)); }); }), made(SHAPE(2694), {Value(function(w19650, "now", 0, {self}, 2)), Value(function(w19651, "sound", 0, {snd_103515}, 2)), Value(function(w19652, "hold", 0, {snd_103515}, 2)), Value(function(w19653, "tick", 1, {snd_103515}, 2))})}; construct(G.Film_5272, t261360, uint32_t(2)); }); set(self, NM(509), t261363, SITE(172950)); t261363; });
(void)({ Value t261365 = get(self, NM(509), SITE(172951)); ({ const Value t261364 = Value(function(w19654, "", 1, {app_103513, self}, 2)); set(t261365, NM(2549), t261364, SITE(172952)); t261364; }); });
(void)({ const Value t261366 = b_103516; ({ const Value t261367[] = {TX(4408), Value(function(w19655, "", 1, {self}, 2))}; invoke(t261366, NM(2355), SITE(172953), t261367, uint32_t(2)); }); });
return self;
}
// smoke4 164864
Value w19679(const Call& c) { Globals& G = *now_; (void)c;     Value p_103566 = c[0]; Value a2_103567 = c[1]; Value b_103568 = c[2]; Value r_103569 = c[3]; Value col_103570 = c[4]; Value al_103571 = c[5]; Value n3_103572 = c[6]; 
return ({ const Value t261568[] = {p_103566, a2_103567, b_103568, Value(function(w19680, "", 2, {r_103569, col_103570, al_103571, n3_103572}, 2))}; call(G.px2_5290, undefined, t261568, uint32_t(4)); });
}
// function 164864
Value w19680(const Call& c) { (void)c;   const Value r_103569 = c.fn->held_()[0]; const Value col_103570 = c.fn->held_()[1]; const Value al_103571 = c.fn->held_()[2]; const Value n3_103572 = c.fn->held_()[3];  Value x_103573 = c[0]; Value k_103574 = c[1]; 
return f66(x_103573, Value(0.0), Value(0.0), (num(r_103569) * num(k_103574)), col_103570, al_103571, n3_103572);
}
// function 165582
Value w19773(const Call& c) { (void)c;     Value q2_104010 = c[0]; 
return element(q2_104010, 1.0);
}
// skip 165732
Value w19794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(101), SITE(173847))) || ({ Value t262821 = get(self, NM(122), SITE(173848)); less(t262821, ({ Value t262820 = G.END_5345; element(t262820, get(self, NM(101), SITE(173849))); }), 3); }))) {
return undefined;
}
(void)({ Value t262823; t262823 = ({ const Value t262824 = get(get(self, NM(3524), SITE(173850)), NM(902), SITE(173851)); if (t262824.none()) goto L262822; invoke(t262824, NM(3964), SITE(173852), nullptr, uint32_t(0)); }); L262822: t262823; });
(void)({ const Value t262826 = ({ Value t262825 = G.END_5345; element(t262825, get(self, NM(101), SITE(173853))); }); set(self, NM(122), t262826, SITE(173854)); t262826; });
(void)({ const double t262827 = 99.0; set(self, NM(3620), Value(t262827), SITE(173855)); t262827; });
if ((equal(get(self, NM(101), SITE(173856)), TX(3014)) && !truthy(get(self, NM(336), SITE(173857))))) {
{
(void)({ const bool t262828 = true; set(self, NM(336), Value(t262828), SITE(173858)); t262828; });
(void)({ const double t262829 = (G.START4_5307 + 0.4); set(self, NM(3997), Value(t262829), SITE(173859)); t262829; });
(void)({ const double t262830 = 6.0; set(self, NM(2135), Value(t262830), SITE(173860)); t262830; });
}
}
(void)({ const bool t262831 = true; set(self, NM(1273), Value(t262831), SITE(173861)); t262831; });
(void)({ const Value t262832 = self; invoke(t262832, NM(1953), SITE(173862), nullptr, uint32_t(0)); });
return undefined;
}
// canvas 165933
Value w19813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104130 = c[0]; Value h4_104131 = c[1]; 
Value c2_104132 = ({ const Value t263100 = global(NM(5), SITE(174150)); ({ const Value t263101[] = {TX(18)}; invoke(t263100, NM(39), SITE(174151), t263101, uint32_t(1)); }); });
(void)({ const double t263102 = Jmax(1.0, Jround(num(w_104130))); set(c2_104132, NM(27), Value(t263102), SITE(174152)); t263102; });
(void)({ const double t263103 = Jmax(1.0, Jround(num(h4_104131))); set(c2_104132, NM(40), Value(t263103), SITE(174153)); t263103; });
return c2_104132;
}
// function 166993
Value w19956(const Call& c) { (void)c;   const double f3_104755 = num(c.fn->held_()[0]);  Value p2_104756 = c[0]; 
for (Walk t264679(listed({Value((-1.0)), Value(1.0)})); t264679.next();) { Value d_104757 = t264679.now();
(void)({ const Value t264680 = p2_104756; ({ const Value t264681[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_104757) * (0.006 + (0.017 * f3_104755)))), Value(0.017)}), listed({Value((num(d_104757) * (0.008 + (0.012 * f3_104755)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17230), TX(17231), Value(0.0012)}; invoke(t264680, NM(221), SITE(175409), t264681, uint32_t(4)); }); });
}
(void)({ const Value t264682 = p2_104756; ({ const Value t264683[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17232), Value(0.0)}; invoke(t264682, NM(216), SITE(175410), t264683, uint32_t(6)); }); });
return undefined;
}
// function 167329
Value w19994(const Call& c) { Globals& G = *now_; (void)c;   const Value u_104956 = c.fn->held_()[0];  const Value t265150 = listOf(c[0]); Value a2_104957 = element(t265150, 0.0); 
return Value((less(u_104956, a2_104957, 1) ? ({ Value t265153 = ({ const Value t265151[] = {Value((num(u_104956) - num(a2_104957))), Value(0.0), Value(0.14)}; call(G.st3_5365, undefined, t265151, uint32_t(3)); }); (num(t265153) * (1.0 - num(({ const Value t265152[] = {Value((num(u_104956) - num(a2_104957))), Value(0.3), Value(1.8)}; call(G.st3_5365, undefined, t265152, uint32_t(3)); })))); }) : 0.0));
}
// ridge7 169063
Value f20239(double n3_105721, double hi_105722, Value c3_105723, double k_105724, Value y_105717, Value w_105716, Value p_105715) { Globals& G = *now_; 
Value l_105725 = listed({listed({Value((-0.2)), Value((num(y_105717) - 0.3))})});
{ double i_105726 = 0.0;
for (; (i_105726 <= n3_105721); (i_105726 = (i_105726 + 1.0))) {
(void)({ const Value t267089 = l_105725; ({ const Value t267090[] = {listed({Value((({ double t267091 = (i_105726 / n3_105721); (t267091 * num(add(w_105716, Value(0.4)))); }) - 0.2)), add(y_105717, Value((hi_105722 * (0.35 + (0.65 * num(({ const Value t267092[] = {Value(k_105724), Value(i_105726)}; call(G.hash_224, undefined, t267092, uint32_t(2)); })))))))})}; invoke(t267089, NM(2), SITE(176559), t267090, uint32_t(1)); }); });
} }
(void)({ const Value t267093 = l_105725; ({ const Value t267094[] = {listed({add(w_105716, Value(0.2)), Value((num(y_105717) - 0.3))})}; invoke(t267093, NM(2), SITE(176560), t267094, uint32_t(1)); }); });
(void)({ const Value t267095 = p_105715; ({ const Value t267096[] = {l_105725, c3_105723, Value(0.0)}; invoke(t267095, NM(221), SITE(176561), t267096, uint32_t(3)); }); });
return undefined;
}
// finger 170537
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106475 = c[0]; 
return ({ const Value t269162[] = {Value(0.78), Value(0.0), Value(function(w20499, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4416), Value((-16.0)), Value(0.5)})}), Value(function(w20500, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269162, uint32_t(4)); });
}
// function 170554
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value p_106491 = c[0]; Value w_106492 = c[1]; Value h4_106493 = c[2]; Value q3_106494 = c[3]; 
bool out10_106495 = less(({ Value t269204; t269204 = ({ const Value t269205 = get(q3_106494, NM(217), SITE(177515)); if (t269205.none()) goto L269203; get(t269205, NM(115), SITE(177516)); }); L269203: t269204; }), Value(20.0), 1);
(void)({ const Value t269206 = p_106491; ({ const Value t269207[] = {Value((-0.1)), Value((-0.1)), add(w_106492, Value(0.2)), add(h4_106493, Value(0.2)), TX(17908), Value(0.0)}; invoke(t269206, NM(126), SITE(177517), t269207, uint32_t(6)); }); });
(void)({ const Value t269208 = p_106491; ({ const Value t269209[] = {Value((-0.1)), Value((-0.1)), add(w_106492, Value(0.2)), Value((num(h4_106493) * 0.2)), ({ const Value t269210 = p_106491; ({ const Value t269211[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106493) * 0.14)), listed({Value(0.0), TX(17909)}), listed({Value(1.0), TX(17910)})}; invoke(t269210, NM(236), SITE(177518), t269211, uint32_t(6)); }); }), Value(0.0)}; invoke(t269208, NM(126), SITE(177519), t269209, uint32_t(6)); }); });
(void)({ const Value t269212 = p_106491; ({ const Value t269213[] = {listed({listed({Value(0.06), Value((num(h4_106493) * 0.14))}), listed({Value(0.98), Value((num(h4_106493) * 0.14))}), listed({Value(0.98), Value((num(h4_106493) * 0.92))}), listed({Value(0.3), Value((num(h4_106493) * 0.92))})}), ({ const Value t269214 = p_106491; ({ const Value t269215[] = {Value(0.0), Value((num(h4_106493) * 0.14)), Value(0.6), h4_106493, listed({Value(0.0), TX(17911)}), listed({Value(0.6), TX(17912)}), listed({Value(1.0), TX(17913)})}; invoke(t269214, NM(236), SITE(177520), t269215, uint32_t(7)); }); }), G.INK21_5463, Value(0.008)}; invoke(t269212, NM(221), SITE(177521), t269213, uint32_t(4)); }); });
(void)({ const Value t269216 = p_106491; ({ const Value t269217[] = {listed({listed({Value(0.4), Value((num(h4_106493) * 0.16))}), listed({Value(0.55), Value((num(h4_106493) * 0.16))}), listed({Value(0.72), Value((num(h4_106493) * 0.9))}), listed({Value(0.57), Value((num(h4_106493) * 0.9))})}), TX(17914), Value(0.0)}; invoke(t269216, NM(221), SITE(177522), t269217, uint32_t(3)); }); });
(void)({ const Value t269218 = p_106491; ({ const Value t269219[] = {listed({listed({Value(0.0), Value((num(h4_106493) * 0.13))}), listed({Value(1.1), Value((num(h4_106493) * 0.13))}), listed({Value(1.1), Value((num(h4_106493) * 0.16))}), listed({Value(0.0), Value((num(h4_106493) * 0.16))})}), TX(234), Value(0.0)}; invoke(t269218, NM(221), SITE(177523), t269219, uint32_t(3)); }); });
for (Walk t269220(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t269220.next();) { const Value t269221 = listOf(t269220.now()); Value d_106496 = element(t269221, 0.0); Value al_106497 = element(t269221, 1.0);
(void)({ const Value t269222 = p_106491; ({ const Value t269223[] = {TX(17616), add(Value(0.56), d_106496), add(Value(((num(h4_106493) * 0.5) - 0.06)), d_106496), Value(0.25), glue({TX(17915), al_106497, TX(21)}), TX(11), Value(500.0)}; invoke(t269222, NM(122), SITE(177524), t269223, uint32_t(7)); }); });
}
{ double i_106498 = 0.0;
for (; (i_106498 < 70.0); (i_106498 = (i_106498 + 1.0))) {
(void)({ const Value t269225 = p_106491; ({ const Value t269226[] = {Value((0.36 + (0.42 * num(({ const Value t269227[] = {Value(i_106498), Value(1.0)}; call(G.hash_224, undefined, t269227, uint32_t(2)); }))))), Value(({ double t269229 = ((num(h4_106493) * 0.5) - 0.08); (t269229 + (0.22 * num(({ const Value t269228[] = {Value(i_106498), Value(2.0)}; call(G.hash_224, undefined, t269228, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17916), Value(0.0)}; invoke(t269225, NM(126), SITE(177525), t269226, uint32_t(6)); }); });
} }
{ double i_106499 = 0.0;
for (; (i_106499 < 14.0); (i_106499 = (i_106499 + 1.0))) {
(void)({ const Value t269231 = p_106491; ({ const Value t269232[] = {Value((0.38 + (0.36 * num(({ const Value t269233[] = {Value(i_106499), Value(7.0)}; call(G.hash_224, undefined, t269233, uint32_t(2)); }))))), Value(({ double t269235 = ((num(h4_106493) * 0.5) - 0.08); (t269235 - (0.08 * num(({ const Value t269234[] = {Value(i_106499), Value(8.0)}; call(G.hash_224, undefined, t269234, uint32_t(2)); })))); })), Value(0.0022), TX(17917), Value(0.0)}; invoke(t269231, NM(112), SITE(177526), t269232, uint32_t(5)); }); });
} }
if (out10_106495) {
{
(void)({ const Value t269236 = p_106491; ({ const Value t269237[] = {Value(0.72), Value((num(h4_106493) * 0.02)), Value(0.16), Value(0.05), TX(1661), G.INK21_5463, Value(0.02)}; invoke(t269236, NM(126), SITE(177527), t269237, uint32_t(7)); }); });
(void)({ const Value t269238 = p_106491; ({ const Value t269239[] = {Value(0.8), Value(((num(h4_106493) * 0.02) + 0.025)), Value(0.014), TX(234)}; invoke(t269238, NM(112), SITE(177528), t269239, uint32_t(4)); }); });
}
}
return undefined;
}
// function 170608
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106528 = c[0]; 
(void)({ const Value t269312 = p2_106528; ({ const Value t269313[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17588), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t269312, NM(126), SITE(177562), t269313, uint32_t(8)); }); });
(void)({ const Value t269314 = p2_106528; ({ const Value t269315[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t269316 = p2_106528; ({ const Value t269317[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17929)}), listed({Value(0.45), TX(17930)}), listed({Value(0.46), TX(17931)}), listed({Value(1.0), TX(1724)})}; invoke(t269316, NM(236), SITE(177563), t269317, uint32_t(8)); }); }), G.INK21_5463, Value(0.0), Value(0.001)}; invoke(t269314, NM(126), SITE(177564), t269315, uint32_t(8)); }); });
(void)({ const Value t269318 = p2_106528; ({ const Value t269319[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17621), Value(0.0)}; invoke(t269318, NM(126), SITE(177565), t269319, uint32_t(6)); }); });
Value C5_106529 = listed({TX(17275), TX(17734), TX(17735), TX(17595), TX(17932), TX(4601)});
{ double r_106530 = 0.0;
for (; (r_106530 < 2.0); (r_106530 = (r_106530 + 1.0))) {
{ double i_106531 = 0.0;
for (; ({ double t269322 = i_106531; (t269322 < (8.0 - r_106530)); }); (i_106531 = (i_106531 + 1.0))) {
{
double a2_106532 = ({ double t269323 = ((-0.165) + (i_106531 * 0.046)); (t269323 + (r_106530 * 0.023)); }); double b_106533 = ((-0.01) - (r_106530 * 0.055)); bool big3_106534 = ((r_106530 == 0.0) && (i_106531 == 4.0)); double k_106535 = (big3_106534 ? 1.35 : 1.0);
(void)({ const Value t269324 = p2_106528; ({ const Value t269325[] = {glue({TX(1643), Value((a2_106532 - (0.017 * k_106535))), TX(197), Value((b_106533 - 0.05)), TX(1525), Value((a2_106532 - (0.018 * k_106535))), TX(197), Value((b_106533 + (0.008 * k_106535))), TX(197), Value(a2_106532), TX(197), Value((b_106533 + (0.01 * k_106535))), TX(1525), Value((a2_106532 + (0.018 * k_106535))), TX(197), Value((b_106533 + (0.008 * k_106535))), TX(197), Value((a2_106532 + (0.017 * k_106535))), TX(197), Value((b_106533 - 0.05)), TX(3696)}), element(C5_106529, Jmod(({ double t269326 = (i_106531 * 5.0); (t269326 + (r_106530 * 2.0)); }), 6.0)), G.INK21_5463, Value(0.0012)}; invoke(t269324, NM(217), SITE(177566), t269325, uint32_t(4)); }); });
(void)({ const Value t269327 = p2_106528; ({ const Value t269328[] = {Value(a2_106532), Value((b_106533 + (0.026 * k_106535))), Value((0.0145 * k_106535)), ({ Value t269330 = listed({TX(16403), TX(3834), TX(17452), TX(17933)}); element(t269330, Jmod(({ double t269329 = i_106531; (t269329 + r_106530); }), 4.0)); }), G.INK21_5463, Value(0.0011)}; invoke(t269327, NM(112), SITE(177567), t269328, uint32_t(6)); }); });
(void)({ const Value t269331 = get(p2_106528, NM(7), SITE(177568)); invoke(t269331, NM(159), SITE(177569), nullptr, uint32_t(0)); });
(void)({ const Value t269332 = get(p2_106528, NM(7), SITE(177570)); ({ const Value t269333[] = {Value(a2_106532), Value((b_106533 + (0.029 * k_106535))), Value((0.0152 * k_106535)), Value(0.1), Value((M_PI - 0.1))}; invoke(t269332, NM(175), SITE(177571), t269333, uint32_t(5)); }); });
(void)({ Value t269337 = get(p2_106528, NM(7), SITE(177572)); ({ const Value t269336 = ({ Value t269335 = listed({TX(17934), TX(16405), TX(4319), TX(17935)}); element(t269335, Jmod(({ double t269334 = (i_106531 * 3.0); (t269334 + r_106530); }), 4.0)); }); set(t269337, NM(25), t269336, SITE(177573)); t269336; }); });
(void)({ const Value t269338 = get(p2_106528, NM(7), SITE(177574)); invoke(t269338, NM(161), SITE(177575), nullptr, uint32_t(0)); });
for (Walk t269339(listed({Value((-0.005)), Value(0.005)})); t269339.next();) { Value e_106536 = t269339.now();
(void)({ const Value t269340 = p2_106528; ({ const Value t269341[] = {Value((a2_106532 + (num(e_106536) * k_106535))), Value((b_106533 + (0.025 * k_106535))), Value(0.0012), TX(4642), Value(0.0)}; invoke(t269340, NM(112), SITE(177576), t269341, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t269342 = p2_106528; ({ const Value t269343[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16403), G.INK21_5463, Value(0.0012)}; invoke(t269342, NM(112), SITE(177577), t269343, uint32_t(6)); }); });
(void)({ const Value t269344 = p2_106528; ({ const Value t269345[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17936), G.INK21_5463, Value(0.0012)}; invoke(t269344, NM(221), SITE(177578), t269345, uint32_t(4)); }); });
(void)({ const Value t269346 = p2_106528; ({ const Value t269347[] = {TX(17937), TX(4350), Value(0.0)}; invoke(t269346, NM(217), SITE(177579), t269347, uint32_t(3)); }); });
(void)({ const Value t269348 = p2_106528; ({ const Value t269349[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17938), Value(0.004)}; invoke(t269348, NM(183), SITE(177580), t269349, uint32_t(3)); }); });
(void)({ const Value t269350 = p2_106528; ({ const Value t269351[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(337), Value(0.004)}; invoke(t269350, NM(112), SITE(177581), t269351, uint32_t(6)); }); });
for (Walk t269352(listed({Value(0.0), Value(1.0), Value(2.0)})); t269352.next();) { Value g_106537 = t269352.now();
(void)({ const Value t269353 = p2_106528; ({ const Value t269354[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t269355[] = {g_106537}; call(G.cos10_5467, undefined, t269355, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t269356[] = {g_106537}; call(G.sin11_5466, undefined, t269356, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t269357[] = {g_106537}; call(G.cos10_5467, undefined, t269357, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t269358[] = {g_106537}; call(G.sin11_5466, undefined, t269358, uint32_t(1)); })))))})}), TX(17938), Value(0.0012)}; invoke(t269353, NM(183), SITE(177582), t269354, uint32_t(3)); }); });
}
(void)({ const Value t269359[] = {p2_106528, TX(17939), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17938)}; call(G.hand5_5507, undefined, t269359, uint32_t(6)); });
return undefined;
}
// nilsnear 170677
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106564 = c[0]; 
return ({ const Value t269435[] = {Value(1.7), Value(0.0), Value(function(w20526, "", 3, {}, 2)), made(SHAPE(2834), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6954), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w20527, "live", 3, {}, 2)), Value(function(w20529, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269435, uint32_t(4)); });
}
// live 171178
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value p_106913 = c[0]; Value t_106914 = c[1]; Value q3_106915 = c[2]; 
Value y_106916 = get(q3_106915, NM(200), SITE(177986));
(void)({ Value t270203 = ({ const Value t270200[] = {q3_106915, Value(1.25)}; call(G.pit2_5510, undefined, t270200, uint32_t(2)); }); f5983(p_106913, TX(2776), 0.62, t270203, 1.25, made(SHAPE(2858), {t_106914, TX(4693), ({ const Value t270201 = q3_106915; ({ const Value t270202[] = {TX(2776), t_106914}; invoke(t270201, NM(2285), SITE(177987), t270202, uint32_t(2)); }); }), ((Jmod(num(t_106914), 6.0) < 3.4) ? TX(2724) : TX(2)), Value((-0.8)), (less(t_106914, Value(5.0), 1) ? TX(4653) : TX(2))})); });
{ double i_106917 = 0.0;
for (; (i_106917 < 14.0); (i_106917 = (i_106917 + 1.0))) {
{
double u_106918 = Jmod(num(({ double t270206 = (num(t_106914) * 0.04); add(Value(t270206), ({ const Value t270205[] = {Value(i_106917), Value(5.0)}; call(G.hash_224, undefined, t270205, uint32_t(2)); })); })), 1.0);
(void)({ const Value t270207 = p_106913; ({ const Value t270208[] = {Value(({ double t270212 = (0.5 + (0.9 * num(({ const Value t270209[] = {Value(i_106917), Value(1.0)}; call(G.hash_224, undefined, t270209, uint32_t(2)); })))); (t270212 + (0.05 * num(({ const Value t270210[] = {Value(({ double t270211 = (num(t_106914) * 0.5); (t270211 + i_106917); }))}; call(G.sin11_5466, undefined, t270210, uint32_t(1)); })))); })), Value((num(y_106916) * u_106918)), Value(0.004), TX(18058), Value(0.0)}; invoke(t270207, NM(112), SITE(177988), t270208, uint32_t(5)); }); });
}
} }
return undefined;
}
// tell 171731
Value w20726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_107090 = c[0]; 
Value g_107091 = f5117(was_107090, get(self, NM(77), SITE(178757)));
if (truthy(g_107091)) {
(void)({ Value t270952; t270952 = ({ const Value t270953 = get(self, NM(3524), SITE(178758)); const Value t270954 = get(t270953, NM(2111), SITE(178759)); if (t270954.none()) goto L270951; ({ const Value t270955[] = {g_107091}; call(t270954, t270953, t270955, uint32_t(1)); }); }); L270951: t270952; });
}
return undefined;
}
// box 172072
Value w20778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107199 = c[0]; Value t271515 = c[1]; if (t271515.undef()) t271515 = get(g_107199, NM(1952), SITE(179415)); Value rows3_107200 = t271515; 
if (equal(get(g_107199, NM(56), SITE(179416)), TX(2949))) {
return ({ const Value t271516 = self; ({ const Value t271517[] = {g_107199}; invoke(t271516, NM(4035), SITE(179417), t271517, uint32_t(1)); }); });
}
return glue({TX(18166), (truthy(get(g_107199, NM(1338), SITE(179418))) ? TX(18167) : TX(2)), TX(4798), (truthy(get(g_107199, NM(1938), SITE(179420))) ? glue({TX(18168), ({ const Value t271518[] = {get(g_107199, NM(1938), SITE(179419))}; call(G.h3_5539, undefined, t271518, uint32_t(1)); }), TX(18169)}) : TX(2)), (truthy(get(g_107199, NM(37), SITE(179422))) ? glue({TX(2707), ({ const Value t271519[] = {get(g_107199, NM(37), SITE(179421))}; call(G.h3_5539, undefined, t271519, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t271522 = ({ const Value t271520 = rows3_107200; ({ const Value t271521[] = {Value(function(w20779, "", 1, {self}, 2))}; invoke(t271520, NM(16), SITE(179423), t271521, uint32_t(1)); }); }); ({ const Value t271523[] = {TX(2)}; invoke(t271522, NM(17), SITE(179424), t271523, uint32_t(1)); }); }), TX(2694)});
}
// pits 172147
Value w20816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107283 = c[0]; 
Value e_107284 = get(get(self, NM(77), SITE(179698)), NM(2034), SITE(179699)); Value out10_107285 = listed({({ const Value t271805 = self; invoke(t271805, NM(2072), SITE(179700), nullptr, uint32_t(0)); })}); Value main_107286 = ({ const Value t271810 = ({ const Value t271808 = ({ const Value t271806 = get(v_107283, NM(1955), SITE(179701)); ({ const Value t271807[] = {Value(function(w20817, "", 1, {}, 2))}; invoke(t271806, NM(52), SITE(179702), t271807, uint32_t(1)); }); }); ({ const Value t271809[] = {Value(function(w20818, "", 1, {}, 2))}; invoke(t271808, NM(472), SITE(179703), t271809, uint32_t(1)); }); }); ({ const Value t271811[] = {Value(function(w20819, "", 1, {}, 2))}; invoke(t271810, NM(355), SITE(179704), t271811, uint32_t(1)); }); });
if (truthy(get(v_107283, NM(37), SITE(179705)))) {
(void)({ const Value t271812 = out10_107285; ({ const Value t271813[] = {glue({TX(18211), ({ const Value t271814[] = {get(v_107283, NM(37), SITE(179706))}; call(G.h3_5539, undefined, t271814, uint32_t(1)); }), TX(2649)})}; invoke(t271812, NM(2), SITE(179707), t271813, uint32_t(1)); }); });
}
Value say5_107287 = (truthy(({ const Value t271817 = ({ const Value t271815 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t271816[] = {get(e_107284, NM(1755), SITE(179710))}; invoke(t271815, NM(277), SITE(179711), t271816, uint32_t(1)); }); }); truthy(t271817) ? t271817 : get(e_107284, NM(2113), SITE(179712)); })) ? get(e_107284, NM(2113), SITE(179708)) : get(e_107284, NM(2112), SITE(179709)));
if (truthy(({ const Value t271818 = say5_107287; !truthy(t271818) ? t271818 : get(e_107284, NM(2099), SITE(179713)); }))) {
{
(void)({ const Value t271819 = out10_107285; ({ const Value t271820[] = {({ const Value t271821 = self; ({ const Value t271822[] = {get(e_107284, NM(2099), SITE(179714)), say5_107287}; invoke(t271821, NM(207), SITE(179715), t271822, uint32_t(2)); }); })}; invoke(t271819, NM(2), SITE(179716), t271820, uint32_t(1)); }); });
(void)({ Value t271824; t271824 = ({ const Value t271825 = get(get(self, NM(3524), SITE(179717)), NM(2157), SITE(179718)); if (t271825.none()) goto L271823; ({ const Value t271826[] = {TX(6731), get(e_107284, NM(2099), SITE(179719)), say5_107287}; invoke(t271825, NM(1113), SITE(179720), t271826, uint32_t(3)); }); }); L271823: t271824; });
}
}
(void)({ const Value t271827 = out10_107285; ({ const Value t271828[] = {({ const Value t271829 = self; ({ const Value t271830[] = {({ const Value t271831 = get(v_107283, NM(1835), SITE(179721)); ({ const Value t271832[] = {Value(function(w20820, "", 1, {}, 2))}; invoke(t271831, NM(52), SITE(179722), t271832, uint32_t(1)); }); })}; invoke(t271829, NM(1835), SITE(179723), t271830, uint32_t(1)); }); })}; invoke(t271827, NM(2), SITE(179724), t271828, uint32_t(1)); }); });
if (truthy(({ const Value t271833 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t271834[] = {get(e_107284, NM(1755), SITE(179725))}; invoke(t271833, NM(277), SITE(179726), t271834, uint32_t(1)); }); }))) {
{
Value l_107294 = get(element(get(v_107283, NM(1955), SITE(179727)), 0.0), NM(1952), SITE(179728)); Value m3_107295 = ({ const Value t271837 = ({ const Value t271835 = l_107294; ({ const Value t271836[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t271835, NM(355), SITE(179729), t271836, uint32_t(1)); }); }); truthy(t271837) ? t271837 : element(l_107294, 0.0); }); Value o_107296 = ({ const Value t271838 = l_107294; ({ const Value t271839[] = {Value(function(w20822, "", 1, {m3_107295}, 2))}; invoke(t271838, NM(52), SITE(179730), t271839, uint32_t(1)); }); });
return made(SHAPE(2881), {get(v_107283, NM(1938), SITE(179731)), get(e_107284, NM(64), SITE(179732)), ({ const Value t271840 = out10_107285; ({ const Value t271841[] = {TX(2)}; invoke(t271840, NM(17), SITE(179733), t271841, uint32_t(1)); }); }), ({ Value t271850 = ({ const Value t271844 = ({ const Value t271842 = o_107296; ({ const Value t271843[] = {Value(function(w20823, "", 1, {self}, 2))}; invoke(t271842, NM(16), SITE(179734), t271843, uint32_t(1)); }); }); ({ const Value t271845[] = {TX(2)}; invoke(t271844, NM(17), SITE(179735), t271845, uint32_t(1)); }); }); add(t271850, ({ const Value t271846 = self; ({ const Value t271847[] = {m3_107295, ((equal(element(get(m3_107295, NM(922), SITE(179737)), 0.0), TX(3335)) && !truthy(({ const Value t271848 = regex(TX(1), ""); ({ const Value t271849[] = {get(m3_107295, NM(476), SITE(179738))}; invoke(t271848, NM(210), SITE(179739), t271849, uint32_t(1)); }); }))) ? TX(2) : get(m3_107295, NM(476), SITE(179736)))}; invoke(t271846, NM(1961), SITE(179740), t271847, uint32_t(2)); }); })); })});
}
}
Value foot8_107288 = TX(2);
Value home2_107289 = ({ const Value t271853 = ({ const Value t271851 = get(v_107283, NM(1955), SITE(179741)); ({ const Value t271852[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t271851, NM(472), SITE(179742), t271852, uint32_t(1)); }); }); ({ const Value t271854[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t271853, NM(355), SITE(179743), t271854, uint32_t(1)); }); });
for (Walk t271855(get(v_107283, NM(1955), SITE(179744))); t271855.next();) { Value g_107302 = t271855.now();
{
if (truthy(get(g_107302, NM(2053), SITE(179745)))) {
{
(void)({ const Value t271857 = self; Value t271856 = get(t271857, NM(2053), SITE(179746)); if (t271856.none()) { t271856 = ({ const Value t271861 = get(({ const Value t271860 = ({ const Value t271858 = get(g_107302, NM(1952), SITE(179748)); ({ const Value t271859[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t271858, NM(355), SITE(179749), t271859, uint32_t(1)); }); }); truthy(t271860) ? t271860 : Value(object()); }), NM(2053), SITE(179750)); !t271861.none() ? t271861 : get(get(g_107302, NM(2053), SITE(179751)), NM(495), SITE(179752)); }); set(t271857, NM(2053), t271856, SITE(179747)); } t271856; });
Value q2_107304 = get(self, NM(2053), SITE(179753)); Value near13_107305 = ({ const Value t271862 = get(g_107302, NM(1952), SITE(179754)); ({ const Value t271863[] = {Value(function(w20827, "", 2, {q2_107304}, 2))}; invoke(t271862, NM(498), SITE(179755), t271863, uint32_t(1)); }); });
(void)({ const Value t271864 = out10_107285; ({ const Value t271865[] = {glue({TX(18227), get(g_107302, NM(101), SITE(179756)), TX(18192), ({ const Value t271866[] = {get(g_107302, NM(37), SITE(179757))}; call(G.h3_5539, undefined, t271866, uint32_t(1)); }), TX(18228), ({ const Value t271867 = q2_107304; ({ const Value t271868[] = {Value(2.0)}; invoke(t271867, NM(174), SITE(179758), t271868, uint32_t(1)); }); }), TX(18229), ({ const Value t271871 = ({ const Value t271869 = get(g_107302, NM(1952), SITE(179759)); ({ const Value t271870[] = {Value(function(w20828, "", 1, {q2_107304}, 2))}; invoke(t271869, NM(16), SITE(179760), t271870, uint32_t(1)); }); }); ({ const Value t271872[] = {TX(2)}; invoke(t271871, NM(17), SITE(179761), t271872, uint32_t(1)); }); }), TX(18230), ({ const Value t271873[] = {get(near13_107305, NM(476), SITE(179762))}; call(G.h3_5539, undefined, t271873, uint32_t(1)); }), TX(18231)})}; invoke(t271864, NM(2), SITE(179763), t271865, uint32_t(1)); }); });
(void)(foot8_107288 = glue({TX(18232), (truthy(main_107286) ? TX(18233) : TX(4790)), TX(18234), ({ const Value t271874 = q2_107304; ({ const Value t271875[] = {Value(2.0)}; invoke(t271874, NM(174), SITE(179764), t271875, uint32_t(1)); }); }), TX(15531), get(g_107302, NM(101), SITE(179765)), TX(13916), (truthy(main_107286) ? ({ const Value t271876 = self; ({ const Value t271877[] = {main_107286, TX(18235)}; invoke(t271876, NM(1961), SITE(179766), t271877, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_107302, NM(110), SITE(179767)), null)) {
{
(void)({ const Value t271878 = out10_107285; ({ const Value t271879[] = {glue({TX(18236), ({ const Value t271880[] = {g_107302}; call(G.pic_5532, undefined, t271880, uint32_t(1)); }), TX(18237), ({ const Value t271881[] = {get(g_107302, NM(1938), SITE(179768))}; call(G.h3_5539, undefined, t271881, uint32_t(1)); }), TX(18192), ({ const Value t271882[] = {get(g_107302, NM(37), SITE(179769))}; call(G.h3_5539, undefined, t271882, uint32_t(1)); }), TX(18231)})}; invoke(t271878, NM(2), SITE(179770), t271879, uint32_t(1)); }); });
continue;
}
}
Value l_107303 = ({ const Value t271883 = get(g_107302, NM(1952), SITE(179771)); ({ const Value t271884[] = {Value(function(w20829, "", 1, {main_107286, home2_107289}, 2))}; invoke(t271883, NM(52), SITE(179772), t271884, uint32_t(1)); }); });
if (truthy(get(g_107302, NM(2116), SITE(179773)))) {
{
(void)({ const Value t271885 = out10_107285; ({ const Value t271886[] = {({ const Value t271887 = self; ({ const Value t271888[] = {TX(2732), TX(18238), TX(2), TX(2), Value(function(w20830, "", 0, {l_107303, self}, 2))}; invoke(t271887, NM(4039), SITE(179774), t271888, uint32_t(5)); }); })}; invoke(t271885, NM(2), SITE(179775), t271886, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t271894 = get(g_107302, NM(1938), SITE(179776)); !truthy(t271894) ? t271894 : ({ const Value t271893 = lengthOf(l_107303, SITE(179777)); truthy(t271893) ? t271893 : ({ const Value t271892 = ({ const Value t271891 = get(g_107302, NM(37), SITE(179778)); !truthy(t271891) ? t271891 : ({ const Value t271889 = get(g_107302, NM(1952), SITE(179779)); ({ const Value t271890[] = {main_107286}; invoke(t271889, NM(277), SITE(179780), t271890, uint32_t(1)); }); }); }); !truthy(t271892) ? t271892 : Value(less(lengthOf(get(v_107283, NM(1955), SITE(179781)), SITE(179782)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t271895 = out10_107285; ({ const Value t271896[] = {({ const Value t271897 = self; ({ const Value t271898[] = {g_107302, l_107303}; invoke(t271897, NM(82), SITE(179783), t271898, uint32_t(2)); }); })}; invoke(t271895, NM(2), SITE(179784), t271896, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t271899 = !truthy(foot8_107288); !t271899 ? Value(t271899) : main_107286; }))) {
(void)(foot8_107288 = ({ const Value t271900 = self; ({ const Value t271901[] = {main_107286}; invoke(t271900, NM(1961), SITE(179785), t271901, uint32_t(1)); }); }));
}
return made(SHAPE(2881), {get(v_107283, NM(1938), SITE(179786)), ({ const Value t271902[] = {get(self, NM(77), SITE(179787))}; call(G.dayOf3_4844, undefined, t271902, uint32_t(1)); }), ({ Value t271907 = ({ const Value t271903 = out10_107285; ({ const Value t271904[] = {TX(2)}; invoke(t271903, NM(17), SITE(179788), t271904, uint32_t(1)); }); }); add(t271907, (truthy(home2_107289) ? glue({TX(18181), ({ const Value t271905 = self; ({ const Value t271906[] = {home2_107289}; invoke(t271905, NM(1380), SITE(179789), t271906, uint32_t(1)); }); }), TX(2694)}) : TX(2))); }), foot8_107288});
}
// under11 172481
Value w20922(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5579, NM(1783), SITE(180383))) ? TX(2) : ({ const Value t272514 = ({ Value t272512; t272512 = get(({ const Value t272513 = G.place8_5582; if (t272513.none()) goto L272511; get(t272513, NM(364), SITE(180381)); }), NM(193), SITE(180382)); L272511: t272512; }); truthy(t272514) ? t272514 : TX(2); }));
}
// function 173041
Value w20966(const Call& c) { (void)c;      
return f6036(true);
}
// function 174125
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value k_107755 = c[0]; 
return glue({({ const Value t273811 = ({ Value t273809; t273809 = ({ const Value t273810 = element(G.SAY2_3309, k_107755); if (t273810.none()) goto L273808; element(t273810, 0.0); }); L273808: t273809; }); truthy(t273811) ? t273811 : TX(2); }), TX(2765), ({ Value t273815 = ({ const Value t273812 = element(get(element(G.SITES_3319, k_107755), NM(64), SITE(181679)), 0.0); invoke(t273812, NM(1979), SITE(181680), nullptr, uint32_t(0)); }); add(t273815, ({ const Value t273813 = get(element(G.SITES_3319, k_107755), NM(64), SITE(181681)); ({ const Value t273814[] = {Value(1.0)}; invoke(t273813, NM(211), SITE(181682), t273814, uint32_t(1)); }); })); }), (truthy(({ const Value t273816 = element(G.LANDOF_5581, k_107755); truthy(t273816) ? t273816 : get(element(G.SITES_3319, k_107755), NM(78), SITE(181683)); })) ? TX(2) : TX(18617))});
}
// padPut 174185
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value o_107814 = c[0]; 
Value c2_107815 = ({ Obj* t274047 = object(3); copyInto(t274047, ({ const Value t274048 = G.store4_4336; ({ const Value t274049[] = {TX(93), Value(object())}; invoke(t274048, NM(176), SITE(181895), t274049, uint32_t(2)); }); })); copyInto(t274047, o_107814); t274047->put(NM(167), Value(2.0)); Value{t274047}; }); Value base10_107816 = ({ const Value t274050[] = {get(c2_107815, NM(2385), SITE(181896)), ({ const Value t274051[] = {c2_107815}; call(G.feet2_5807, undefined, t274051, uint32_t(1)); })}; call(G.layout3_4552, undefined, t274050, uint32_t(2)); });
if (truthy(get(c2_107815, NM(16), SITE(181897)))) {
(void)({ const Value t274058 = ({ const Value t274052 = global(NM(50), SITE(181898)); ({ const Value t274053[] = {({ const Value t274056 = ({ const Value t274054 = global(NM(50), SITE(181899)); ({ const Value t274055[] = {get(c2_107815, NM(16), SITE(181900))}; invoke(t274054, NM(51), SITE(181901), t274055, uint32_t(1)); }); }); ({ const Value t274057[] = {Value(function(w21179, "", 1, {base10_107816}, 2))}; invoke(t274056, NM(52), SITE(181902), t274057, uint32_t(1)); }); })}; invoke(t274052, NM(1082), SITE(181903), t274053, uint32_t(1)); }); }); set(c2_107815, NM(16), t274058, SITE(181904)); t274058; });
}
(void)({ const Value t274059 = G.store4_4336; ({ const Value t274060[] = {TX(93), c2_107815}; invoke(t274059, NM(179), SITE(181905), t274060, uint32_t(2)); }); });
(void)f6077();
return undefined;
}
// controls 174250
Value w21207(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274175 = ({ const Value t274169 = ({ const Value t274167 = global(NM(50), SITE(182000)); ({ const Value t274168[] = {G.CONTROLS_5577}; invoke(t274167, NM(442), SITE(182001), t274168, uint32_t(1)); }); }); ({ const Value t274170[] = {Value(function(w21208, "", 1, {}, 2))}; invoke(t274169, NM(304), SITE(182002), t274170, uint32_t(1)); }); }); !truthy(t274175) ? t274175 : Value(!truthy(lengthOf(({ const Value t274171 = global(NM(50), SITE(182003)); ({ const Value t274172[] = {({ const Value t274173 = G.store4_4336; ({ const Value t274174[] = {TX(93), Value(object())}; invoke(t274173, NM(176), SITE(182004), t274174, uint32_t(2)); }); })}; invoke(t274171, NM(442), SITE(182005), t274172, uint32_t(1)); }); }), SITE(182006)))); });
}
// function 174508
Value w21230(const Call& c) { (void)c;      
return f6059(TX(3025), undefined);
}
// talk 174727
Value w21276(const Call& c) { Globals& G = *now_; (void)c;     Value st4_107899 = c[0]; Value id_107900 = c[1]; 
return f5874(get(G.host3_5560, NM(1991), SITE(182321)), st4_107899, id_107900);
}
// tell 174727
Value w21279(const Call& c) { (void)c;     Value g_107902 = c[0]; 
return f6074(g_107902, undefined, undefined);
}
// function 175707
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274882 = G.tour_5823; invoke(t274882, NM(508), SITE(182671), nullptr, uint32_t(0)); });
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f71, "shadows.js:14 dab"},
{(const void*)w150, "germanykit.js:31 lamps"},
{(const void*)w163, "germanykit.js:65 r"},
{(const void*)w399, "road.js:50 function"},
{(const void*)w594, "figure.js:211 book"},
{(const void*)w647, "figure.js:215 surf"},
{(const void*)f722, "wildkin.js:79 face"},
{(const void*)w764, "stationroom.js:15 function"},
{(const void*)f773, "stationroom.js:78 quad2"},
{(const void*)w815, "roadstop.js:36 function"},
{(const void*)w819, "roadstop.js:39 text"},
{(const void*)g907, "stationlocal.js:56 function"}, {(const void*)w907, "stationlocal.js:56 function"},
{(const void*)w919, "stationlocal.js:60 function"},
{(const void*)g966, "stationlocal.js:92 function"}, {(const void*)w966, "stationlocal.js:92 function"},
{(const void*)g971, "stationlocal.js:94 function"}, {(const void*)w971, "stationlocal.js:94 function"},
{(const void*)w1029, "stationlocal.js:125 function"},
{(const void*)g1055, "stationlocal.js:142 function"}, {(const void*)w1055, "stationlocal.js:142 function"},
{(const void*)g1094, "stationwild.js:10 panic"}, {(const void*)w1094, "stationwild.js:10 panic"},
{(const void*)g1136, "stationwild.js:30 function"}, {(const void*)w1136, "stationwild.js:30 function"},
{(const void*)g1394, "stationmoon.js:14 function"}, {(const void*)w1394, "stationmoon.js:14 function"},
{(const void*)f1542, "bodylight.js:24 Y"},
{(const void*)w1620, "carart.js:1297 function"},
{(const void*)f1652, "carart.js:1384 sweep"},
{(const void*)f1687, "carart.js:1465 wheels2"},
{(const void*)w1764, "weatherview.js:22 function"},
{(const void*)w1797, "roadcut.js:19 function"},
{(const void*)w1828, "groundwork.js:19 function"},
{(const void*)f2135, "roadview.js:600 z"},
{(const void*)f2145, "roadview.js:608 cutOf"},
{(const void*)f2200, "roadview.js:724 skip"},
{(const void*)f2393, "tow.js:13 on"},
{(const void*)f2473, "nevadaland.js:63 r"},
{(const void*)w2509, "nevadaland.js:131 function"},
{(const void*)w2578, "nevadacity.js:155 function"},
{(const void*)w2589, "nevadacity.js:161 function"},
{(const void*)w2620, "africalittles.js:106 function"},
{(const void*)f2664, "stalls.js:27 r"}, {(const void*)w2664, "stalls.js:27 r"},
{(const void*)f2751, "asiaview.js:155 wave"},
{(const void*)f2768, "asiaview.js:377 f3"},
{(const void*)f2778, "asiaview.js:411 cables"},
{(const void*)f2830, "asiaplaces.js:139 r"}, {(const void*)w2830, "asiaplaces.js:139 r"},
{(const void*)w2841, "africaplaces.js:42 function"},
{(const void*)f2890, "floridaview.js:72 done2"},
{(const void*)f2914, "floridaview.js:219 airboat"},
{(const void*)f3017, "moonlock.js:72 P14"},
{(const void*)f3062, "mooncity.js:52 line8"},
{(const void*)f3083, "mooncity.js:95 seen2"}, {(const void*)w3083, "mooncity.js:95 seen2"},
{(const void*)f3084, "mooncity.js:95 cells3"}, {(const void*)w3084, "mooncity.js:95 cells3"},
{(const void*)f3199, "mooncity.js:212 front6"},
{(const void*)w3205, "mooncity.js:217 function"},
{(const void*)f3214, "mooncity.js:231 at14"},
{(const void*)f3249, "moonsky.js:47 comet"},
{(const void*)f3252, "moonsky.js:56 fb2"},
{(const void*)f3258, "moonsky.js:77 at14"},
{(const void*)f3306, "mooncars.js:28 extra"},
{(const void*)w3322, "dreamview.js:18 function"},
{(const void*)f3399, "japankit.js:170 wood4"},
{(const void*)w3459, "japantokyo.js:131 function"},
{(const void*)w3551, "japantowns.js:24 function"},
{(const void*)f3782, "bridges.js:35 stream4"},
{(const void*)f3924, "form3.js:22 topAt2"},
{(const void*)w3966, "form3.js:139 function"},
{(const void*)f4050, "form3.js:187 loose"},
{(const void*)w4052, "form3.js:192 function"},
{(const void*)f4086, "houses.js:32 H6"},
{(const void*)w4106, "houses.js:52 function"},
{(const void*)f4115, "lineup.js:13 lamp8"},
{(const void*)f4191, "meet.js:18 slab2"},
{(const void*)w4230, "meet.js:129 function"},
{(const void*)f4299, "wetland.js:13 W8"},
{(const void*)w4321, "skin.js:15 function"},
{(const void*)w4325, "skin.js:15 function"},
{(const void*)w4409, "solid.js:47 function"},
{(const void*)w4468, "solid.js:77 function"},
{(const void*)f4480, "solid.js:83 flip4"}, {(const void*)w4480, "solid.js:83 flip4"},
{(const void*)f4588, "traffic.js:347 wallfront"},
{(const void*)w4602, "traffic.js:438 function"},
{(const void*)f4635, "rows.js:6 rowsOf"},
{(const void*)w4697, "fork.js:14 function"},
{(const void*)f4714, "scene.js:238 cog"},
{(const void*)w4729, "crash.js:137 function"},
{(const void*)f4793, "stage.js:13 bubble2"},
{(const void*)f4859, "builder.js:14 heard"},
{(const void*)w4880, "builder.js:38 function"},
{(const void*)w4881, "builder.js:40 engine"},
{(const void*)w4924, "builder.js:136 price"},
{(const void*)f4959, "story.js:552 after"}, {(const void*)w4959, "story.js:552 after"},
{(const void*)w5022, "career.js:369 function"},
{(const void*)w5040, "career.js:421 function"},
{(const void*)w5047, "career.js:425 function"},
{(const void*)w5079, "career.js:689 function"},
{(const void*)f5126, "career.js:794 myPart"},
{(const void*)w5171, "career.js:900 function"},
{(const void*)f5172, "career.js:902 upgrade"},
{(const void*)w5232, "shopyard.js:7 function"},
{(const void*)w5287, "shoprudy.js:48 function"},
{(const void*)w5316, "shopmarta.js:23 function"},
{(const void*)w5375, "shopollie.js:65 function"},
{(const void*)w5446, "shopdrive.js:36 function"},
{(const void*)w5461, "shopdrive.js:42 function"},
{(const void*)w5533, "shophome.js:69 function"},
{(const void*)w5586, "shopshed.js:138 function"},
{(const void*)w5641, "shopshed.js:219 function"},
{(const void*)f5678, "shopshed.js:257 landed"}, {(const void*)w5678, "shopshed.js:257 landed"},
{(const void*)w5697, "shopshed.js:272 function"},
{(const void*)w5727, "shopshed.js:296 function"},
{(const void*)w5803, "shopacts.js:73 at"},
{(const void*)w5832, "shopacts.js:121 at"},
{(const void*)f5868, "shopvoice.js:18 impulse"},
{(const void*)w5911, "shopdeal.js:100 function"},
{(const void*)w5978, "tin.js:23 go4"},
{(const void*)f5996, "storyart.js:152 CRASH"},
{(const void*)w5999, "storyart.js:152 function"},
{(const void*)f6025, "main.js:96 hushed"},
{(const void*)f6044, "main.js:209 pedal"},
{(const void*)f6084, "main.js:545 hud"},
{(const void*)w6123, "units.js:22 num"},
{(const void*)w6150, "draw.js:82 peaks"},
{(const void*)w6379, "dials2.js:323 function"},
{(const void*)w6417, "dials2.js:401 function"},
{(const void*)w6432, "dials2.js:438 live"},
{(const void*)w6465, "dials.js:58 function"},
{(const void*)w6513, "dials.js:136 text"},
{(const void*)w6682, "dials.js:433 pos"},
{(const void*)w6686, "dials.js:438 pos"},
{(const void*)w6759, "clocks.js:8 function"},
{(const void*)w6765, "clocks.js:21 v"},
{(const void*)w7121, "water.js:57 level"},
{(const void*)w7135, "water.js:86 near"},
{(const void*)w7239, "germanydom.js:21 function"},
{(const void*)w7284, "alpsview.js:7 hex"},
{(const void*)w7433, "germanysights.js:88 tvskyline"},
{(const void*)w7588, "germanylittles.js:4 warm3"},
{(const void*)w7607, "germanylittles.js:34 amber"},
{(const void*)w7710, "roadcars.js:18 function"},
{(const void*)f7804, "roadfast.js:76 far7"},
{(const void*)w8035, "figure.js:6 mid2"},
{(const void*)w8118, "figure.js:94 read"},
{(const void*)w8131, "figure.js:107 downdog"},
{(const void*)w8215, "roadbeasts.js:31 function"},
{(const void*)w8260, "roadside.js:84 function"},
{(const void*)w8296, "moonsuit.js:6 q"},
{(const void*)g8426, "stationlocal.js:15 function"}, {(const void*)w8426, "stationlocal.js:15 function"},
{(const void*)w8643, "stationlife.js:111 step"},
{(const void*)w8664, "stationlife.js:145 end"},
{(const void*)w8741, "stationlife.js:230 outside"},
{(const void*)w8763, "stationlife.js:257 dart"},
{(const void*)w8793, "stationlife.js:262 tyre"},
{(const void*)w8813, "stationlife.js:266 saucer"},
{(const void*)w8929, "carvents.js:37 function"},
{(const void*)w9167, "roadage.js:137 bite"},
{(const void*)w9176, "roadage.js:149 function"},
{(const void*)w9328, "wild.js:10 when"},
{(const void*)w9385, "wild.js:102 dress"},
{(const void*)w9519, "shopthings.js:60 creeper"},
{(const void*)w9525, "shopthings.js:86 function"},
{(const void*)w9604, "shopwrecks.js:67 function"},
{(const void*)w9631, "shopwrecks.js:107 key"},
{(const void*)w9680, "roadpaint.js:52 soilWet"},
{(const void*)w9798, "index.js:1 LANDS"},
{(const void*)f9867, "alpsvillage.js:5 mat5"}, {(const void*)w9867, "alpsvillage.js:5 mat5"},
{(const void*)w9887, "alpsvillage.js:19 lift"},
{(const void*)w9901, "alpsvillage.js:57 function"},
{(const void*)w9936, "alpsland.js:19 function"},
{(const void*)w10001, "alpslittles.js:4 one3"},
{(const void*)w10142, "nevadaview.js:166 function"},
{(const void*)w10151, "nevadaview.js:200 planes"},
{(const void*)w10323, "nevadaregions.js:6 snowy5"},
{(const void*)w10390, "nevadasights.js:22 function"},
{(const void*)w10420, "nevadasights.js:55 function"},
{(const void*)f10430, "nevadasights.js:68 y"},
{(const void*)w10465, "nevadasights.js:112 function"},
{(const void*)w10585, "nevadalittles.js:93 skaters"},
{(const void*)w10876, "africalittles.js:48 function"},
{(const void*)w10966, "africaview.js:33 shops"},
{(const void*)w10989, "africaview.js:55 camping"},
{(const void*)w11000, "africaview.js:65 taxirank"},
{(const void*)w11214, "asiaview.js:245 market"},
{(const void*)w11334, "asiaplaces.js:164 longtails"},
{(const void*)w11555, "africa.js:18 mesas"},
{(const void*)w11573, "africa.js:60 species"},
{(const void*)w11635, "asiabazaar.js:28 helmets"},
{(const void*)w11678, "asiabazaar.js:80 function"},
{(const void*)w11802, "floridaview.js:176 function"},
{(const void*)w11888, "floridaview.js:274 deerherd"},
{(const void*)w11954, "floridaplaces.js:142 function"},
{(const void*)w12002, "floridaplaces.js:197 springpool"},
{(const void*)w12101, "floridaplaces.js:296 dockers"},
{(const void*)w12105, "floridacity.js:7 kindOf4"},
{(const void*)w12108, "floridacity.js:8 function"},
{(const void*)w12157, "florida.js:46 function"},
{(const void*)w12289, "moonstamp.js:75 pipes"},
{(const void*)w12302, "moontown.js:13 function"},
{(const void*)w12350, "moontown.js:73 cloth2"},
{(const void*)w12415, "mooncity.js:16 may"},
{(const void*)w12442, "mooncity.js:127 height"},
{(const void*)w12479, "moonlockview.js:12 spanIn"},
{(const void*)w12565, "moonstation.js:62 open"},
{(const void*)w12832, "japansights.js:8 crowd"},
{(const void*)f12846, "japanplaces.js:14 nose"},
{(const void*)w12968, "japanlittles.js:59 cats"},
{(const void*)w13128, "japan.js:77 species"},
{(const void*)w13138, "japan.js:130 function"},
{(const void*)w13143, "track.js:16 back"},
{(const void*)w13334, "sites.js:79 tree"},
{(const void*)w13354, "sites.js:115 container"},
{(const void*)w13401, "sites.js:171 up"},
{(const void*)f13541, "moon.js:48 band5"}, {(const void*)w13541, "moon.js:48 band5"},
{(const void*)w13689, "moon.js:158 molten"},
{(const void*)f13778, "moon.js:238 F6"},
{(const void*)f13808, "form3.js:90 d"},
{(const void*)w13834, "houses.js:9 hintOf"},
{(const void*)w13859, "lineup.js:7 beams2"},
{(const void*)w13969, "scene.js:79 floor"},
{(const void*)w13992, "scene.js:101 line8"},
{(const void*)w13993, "scene.js:103 function"},
{(const void*)f13994, "scene.js:104 at14"}, {(const void*)w13994, "scene.js:104 at14"},
{(const void*)f14089, "scene.js:177 dim12"},
{(const void*)w14148, "scene.js:241 relight"},
{(const void*)w14174, "scene.js:269 along"},
{(const void*)w14260, "pen.js:22 constructor"},
{(const void*)w14342, "traffic.js:92 nose"},
{(const void*)w14343, "traffic.js:93 over"},
{(const void*)w14493, "traffic.js:362 first"},
{(const void*)w14528, "traffic.js:430 lid"},
{(const void*)w14551, "traffic.js:469 face"},
{(const void*)w14569, "traffic.js:497 nose"},
{(const void*)w14632, "traffic.js:612 back"},
{(const void*)w14639, "traffic.js:620 nose"},
{(const void*)w14746, "eight.js:466 front"},
{(const void*)w14803, "young.js:32 function"},
{(const void*)w14856, "young.js:543 rear"},
{(const void*)w14874, "young.js:691 rear"},
{(const void*)w14883, "young.js:761 draw"},
{(const void*)w14964, "icons.js:13 on2"},
{(const void*)w15038, "tells.js:6 form"},
{(const void*)w15117, "cars2.js:190 function"},
{(const void*)w15286, "out.js:40 hump"},
{(const void*)w15396, "herd.js:40 A_"},
{(const void*)w15435, "moonview.js:85 white"},
{(const void*)w15604, "view.js:73 function"},
{(const void*)w15634, "view.js:136 function"},
{(const void*)w15722, "street.js:60 also"},
{(const void*)w15788, "cab.js:9 upright2"},
{(const void*)f16019, "scene.js:588 Y"},
{(const void*)w16064, "crash.js:9 function"},
{(const void*)w16159, "strip.js:23 function"},
{(const void*)w16257, "garage.js:43 car"},
{(const void*)w16279, "garage.js:74 side"},
{(const void*)w16280, "garage.js:75 again"},
{(const void*)w16292, "ground.js:22 wetShare"},
{(const void*)w16310, "crowd.js:50 scene"},
{(const void*)w16408, "surroundlife.js:6 lim3"},
{(const void*)w16566, "surroundlife.js:169 function"},
{(const void*)w16641, "surround.js:38 function"},
{(const void*)w16736, "surround.js:137 function"},
{(const void*)w16749, "surround.js:151 function"},
{(const void*)w16766, "surround.js:163 function"},
{(const void*)w16792, "surround.js:186 near"},
{(const void*)w16810, "surround.js:222 function"},
{(const void*)w16817, "surround.js:228 function"},
{(const void*)w16866, "station.js:37 sounding"},
{(const void*)w17066, "announcer.js:86 busy"},
{(const void*)w17108, "announcer.js:126 function"},
{(const void*)w17113, "announcer.js:128 function"},
{(const void*)w17348, "roadfeel.js:8 fresh"},
{(const void*)w17349, "roadfeel.js:9 step"},
{(const void*)f17479, "hello.js:30 X"},
{(const void*)w17489, "pad.js:28 layout"},
{(const void*)w17539, "story.js:22 cap2"},
{(const void*)w17568, "story.js:80 then"},
{(const void*)w17622, "story.js:178 act"},
{(const void*)w17643, "story.js:222 log"},
{(const void*)w17870, "career.js:170 low6"},
{(const void*)w17923, "career.js:274 isRival"},
{(const void*)w17933, "career.js:298 useHorns2"},
{(const void*)w18003, "career.js:482 function"},
{(const void*)w18017, "career.js:488 text"},
{(const void*)w18031, "career.js:492 title"},
{(const void*)w18052, "career.js:498 ok"},
{(const void*)w18189, "career.js:640 mixJob"},
{(const void*)w18278, "career.js:967 function"},
{(const void*)w18282, "career.js:967 function"},
{(const void*)w18383, "career.js:1044 function"},
{(const void*)w18408, "career.js:1064 function"},
{(const void*)w18417, "careerrun.js:6 function"},
{(const void*)w18420, "careerrun.js:7 h2"},
{(const void*)f18468, "careerrun.js:105 off3"},
{(const void*)w18640, "shopollie.js:1 under"},
{(const void*)w18663, "shopollie.js:30 stove"},
{(const void*)w18803, "shopollie.js:191 function"},
{(const void*)w18882, "shopdrive.js:67 function"},
{(const void*)w18891, "shophome.js:5 on5"},
{(const void*)w18904, "shophome.js:26 boiler"},
{(const void*)w18908, "shophome.js:28 function"},
{(const void*)w18976, "shophome.js:122 at"},
{(const void*)w18991, "shophome.js:133 at"},
{(const void*)w18999, "shophome.js:135 function"},
{(const void*)w19019, "shophome.js:146 function"},
{(const void*)w19076, "shopshed.js:72 function"},
{(const void*)w19097, "shopshed.js:101 function"},
{(const void*)w19135, "shopshed.js:156 function"},
{(const void*)w19149, "shopshed.js:204 hazyAt"},
{(const void*)w19270, "shoplife.js:38 at"},
{(const void*)g19337, "shopvoice.js:36 load"}, {(const void*)w19337, "shopvoice.js:36 load"},
{(const void*)g19377, "shopsound.js:32 some2"}, {(const void*)w19377, "shopsound.js:32 some2"},
{(const void*)w19429, "shop.js:47 function"},
{(const void*)w19605, "shopdeal.js:106 buy"},
{(const void*)w19620, "shopbig.js:47 function"},
{(const void*)w19649, "shopfilm.js:35 constructor"},
{(const void*)w19679, "firstplaces.js:13 smoke4"},
{(const void*)w19680, "firstplaces.js:13 function"},
{(const void*)w19773, "firstevening.js:26 function"},
{(const void*)w19794, "firstevening.js:52 skip"},
{(const void*)w19813, "firstevening.js:93 canvas"},
{(const void*)w19956, "tin.js:118 function"},
{(const void*)w19994, "lastweek.js:91 function"},
{(const void*)f20239, "storyart.js:21 ridge7"},
{(const void*)w20498, "storyart.js:185 finger"},
{(const void*)w20503, "storyart.js:187 function"},
{(const void*)w20515, "storyart.js:189 function"},
{(const void*)w20525, "storyart.js:194 nilsnear"},
{(const void*)w20639, "storyart.js:231 live"},
{(const void*)w20726, "careerview.js:79 tell"},
{(const void*)w20778, "careerview.js:157 box"},
{(const void*)w20816, "careerview.js:196 pits"},
{(const void*)w20922, "main.js:38 under11"},
{(const void*)w20966, "main.js:171 function"},
{(const void*)w21140, "main.js:366 function"},
{(const void*)w21178, "main.js:398 padPut"},
{(const void*)w21207, "main.js:411 controls"},
{(const void*)w21230, "main.js:445 function"},
{(const void*)w21276, "main.js:478 talk"},
{(const void*)w21279, "main.js:478 tell"},
{(const void*)w21372, "main.js:661 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
