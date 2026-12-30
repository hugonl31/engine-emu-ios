#include "game.hpp"
// leg3 9436
Value f54(double d_7378, double s2_7350, double co_7351, bool back5_7346, Value o_7344, double sway2_7358, double hip_7352, Value L3_7354) { 
double swing3_7379 = ((d_7378 > 0.0) ? s2_7350 : (-s2_7350)); double lift6_7380 = (Jmax(0.0, ((d_7378 > 0.0) ? co_7351 : (-co_7351))) * 0.12); double X_7381 = (d_7378 * 0.09); double y_7382 = ((0.05 + lift6_7380) + (((back5_7346 ? 0.045 : (-0.02)) * swing3_7379) * 0.6)); double kx2_7383 = (X_7381 * 1.12); double ky2_7384 = (0.46 + (lift6_7380 * 0.55)); Value bare6_7385 = ({ const Value t532 = get(o_7344, NM(141), SITE(426)); truthy(t532) ? t532 : get(o_7344, NM(138), SITE(427)); });
(void)({ Value t533 = listed({listed({Value(((d_7378 * 0.085) + sway2_7358)), Value((hip_7352 - 0.03))}), listed({Value(kx2_7383), Value(ky2_7384)}), listed({Value(X_7381), Value(y_7382)})}); f51(t533, 0.125, (truthy(bare6_7385) ? get(o_7344, NM(133), SITE(428)) : get(o_7344, NM(131), SITE(429))), L3_7354); });
if (truthy(get(o_7344, NM(141), SITE(430)))) {
(void)({ Value t534 = listed({listed({Value(((d_7378 * 0.085) + sway2_7358)), Value((hip_7352 - 0.03))}), listed({Value(kx2_7383), Value((ky2_7384 + 0.05))})}); f51(t534, 0.15, get(o_7344, NM(131), SITE(431)), L3_7354); });
}
(void)({ Value t536 = listed({listed({Value(X_7381), Value((y_7382 - 0.005))}), listed({Value((X_7381 + (d_7378 * 0.02))), Value(((y_7382 - 0.02) - (back5_7346 ? 0.0 : 0.015)))})}); f51(t536, 0.085, ({ const Value t535 = get(o_7344, NM(134), SITE(432)); truthy(t535) ? t535 : TX(64); }), L3_7354); });
return undefined;
}
// chop 11385
Value f171(Value here3_8276, Value t_8277) { Globals& G = *now_; 
double h4_8278 = Jmod((Jmod(num(t_8277), 24.0) + 24.0), 24.0); double day17_8279 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8278 - 14.8) / 4.3), 2.0))))); Value v_8280 = ({ const Value t1869 = get(here3_8276, NM(319), SITE(1211)); !t1869.none() ? t1869 : Value(2.0); }); Value k_8281 = ({ const Value t1870[] = {Value(day17_8279), Value(1.0), ({ const Value t1871[] = {v_8280, Value(5.0), Value(11.0)}; call(G.ease_225, undefined, t1871, uint32_t(3)); })}; call(G.mix3_223, undefined, t1870, uint32_t(3)); });
return ({ const Value t1872[] = {({ const Value t1873[] = {Value(({ double t1875 = (num(v_8280) * num(k_8281)); (t1875 + (0.5 * num(({ const Value t1874 = get(here3_8276, NM(103), SITE(1212)); truthy(t1874) ? t1874 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_225, undefined, t1873, uint32_t(3)); })}; call(G.clamp4_222, undefined, t1872, uint32_t(1)); });
}
// flag 13250
Value f230(Value K_8826, Value x_8827, Value y_8828, Value m3_8829, double h4_8830, Value seed2_8831) { Globals& G = *now_; 
const Value t2888 = K_8826; needObject(t2888); Value c2_8832 = get(t2888, NM(128), SITE(1852)); Value css12_8833 = get(t2888, NM(233), SITE(1853)); Value L3_8834 = get(t2888, NM(171), SITE(1854)); Value mixc16_8835 = get(t2888, NM(234), SITE(1855)); Value red_8836 = ({ const Value t2890 = ({ const Value t2889[] = {K_8826}; call(G.near2_546, undefined, t2889, uint32_t(1)); }); ({ const Value t2891[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2890, undefined, t2891, uint32_t(1)); }); }); Value wh_8837 = ({ const Value t2893 = ({ const Value t2892[] = {K_8826}; call(G.near2_546, undefined, t2892, uint32_t(1)); }); ({ const Value t2894[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2893, undefined, t2894, uint32_t(1)); }); }); double w_8838 = (1.5 * num(m3_8829)); Value t_8839 = add(Value((num(get(K_8826, NM(123), SITE(1856))) * 3.0)), seed2_8831);
(void)({ const Value t2895 = get(K_8826, NM(239), SITE(1857)); set(c2_8832, NM(158), t2895, SITE(1858)); t2895; });
(void)({ const double t2896 = Jmax(0.8, (0.07 * num(m3_8829))); set(c2_8832, NM(162), Value(t2896), SITE(1859)); t2896; });
(void)({ const Value t2897 = c2_8832; invoke(t2897, NM(159), SITE(1860), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = c2_8832; ({ const Value t2899[] = {x_8827, y_8828}; invoke(t2898, NM(166), SITE(1861), t2899, uint32_t(2)); }); });
(void)({ const Value t2900 = c2_8832; ({ const Value t2901[] = {x_8827, Value((num(y_8828) - (h4_8830 * num(m3_8829))))}; invoke(t2900, NM(165), SITE(1862), t2901, uint32_t(2)); }); });
(void)({ const Value t2902 = c2_8832; invoke(t2902, NM(163), SITE(1863), nullptr, uint32_t(0)); });
double d_8840 = (-Jsign(num(({ const Value t2903 = get(get(K_8826, NM(120), SITE(1864)), NM(273), SITE(1865)); truthy(t2903) ? t2903 : Value(1.0); }))));
for (Walk t2904((equal(get(get(get(K_8826, NM(119), SITE(1866)), NM(78), SITE(1867)), NM(49), SITE(1868)), TX(35)) ? (truthy(Jmod(num(seed2_8831), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8837}), listed({Value(0.5), Value(1.0), ({ const Value t2907 = ({ const Value t2906[] = {K_8826}; call(G.near2_546, undefined, t2906, uint32_t(1)); }); ({ const Value t2908[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2907, undefined, t2908, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2910 = ({ const Value t2909[] = {K_8826}; call(G.near2_546, undefined, t2909, uint32_t(1)); }); ({ const Value t2911[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2910, undefined, t2911, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8836}), listed({Value(0.67), Value(1.0), ({ const Value t2913 = ({ const Value t2912[] = {K_8826}; call(G.near2_546, undefined, t2912, uint32_t(1)); }); ({ const Value t2914[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2913, undefined, t2914, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8831), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8836}), listed({Value(0.5), Value(1.0), wh_8837})}) : listed({listed({Value(0.0), Value(0.33), red_8836}), listed({Value(0.33), Value(0.67), wh_8837}), listed({Value(0.67), Value(1.0), red_8836})})))); t2904.next();) { const Value t2905 = listOf(t2904.now()); Value a2_8841 = element(t2905, 0.0); Value b_8842 = element(t2905, 1.0); Value col_8843 = element(t2905, 2.0);
{
(void)({ const Value t2915 = col_8843; set(c2_8832, NM(25), t2915, SITE(1869)); t2915; });
(void)({ const Value t2916 = c2_8832; invoke(t2916, NM(159), SITE(1870), nullptr, uint32_t(0)); });
double H6_8844 = (1.1 * num(m3_8829));
{ double e_8845 = 0.0;
for (; (e_8845 <= 6.0); (e_8845 = (e_8845 + 1.0))) {
(void)({ const Value t2918 = c2_8832; ({ const Value t2919[] = {add(x_8827, Value((((d_8840 * e_8845) / 6.0) * w_8838))), Value(({ double t2923 = ({ double t2922 = ({ double t2920 = (num(y_8828) - (h4_8830 * num(m3_8829))); (t2920 + (num(a2_8841) * H6_8844)); }); (t2922 + (({ double t2921 = ((std::sin((num(t_8839) - e_8845)) * 0.07) * num(m3_8829)); (t2921 * e_8845); }) / 3.0)); }); (t2923 + ((e_8845 * 0.04) * num(m3_8829))); }))}; invoke(t2918, NM(165), SITE(1871), t2919, uint32_t(2)); }); });
} }
{ double e_8846 = 6.0;
for (; (e_8846 >= 0.0); (e_8846 = (e_8846 - 1.0))) {
(void)({ const Value t2925 = c2_8832; ({ const Value t2926[] = {add(x_8827, Value((((d_8840 * e_8846) / 6.0) * w_8838))), Value(({ double t2930 = ({ double t2929 = ({ double t2927 = (num(y_8828) - (h4_8830 * num(m3_8829))); (t2927 + (num(b_8842) * H6_8844)); }); (t2929 + (({ double t2928 = ((std::sin((num(t_8839) - e_8846)) * 0.07) * num(m3_8829)); (t2928 * e_8846); }) / 3.0)); }); (t2930 + ((e_8846 * 0.04) * num(m3_8829))); }))}; invoke(t2925, NM(165), SITE(1872), t2926, uint32_t(2)); }); });
} }
(void)({ const Value t2931 = c2_8832; invoke(t2931, NM(161), SITE(1873), nullptr, uint32_t(0)); });
}
}
(void)({ mixc16_8835; undefined; });
(void)({ css12_8833; undefined; });
(void)({ L3_8834; undefined; });
return undefined;
}
// name 19299
Value w333(const Call& c) { (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value c2_9494 = c.fn->held_()[1]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f367(r_9496, get(c2_9494, NM(89), SITE(3063)), NAMES13_9431);
}
// function 19320
Value w336(const Call& c) { (void)c;   const Value c2_9494 = c.fn->held_()[0]; Box* owners_9453 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9714 = c[0]; 
return f402(c2_9494, element(q2_9714, 0.0), owners_9453, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430);
}
// joints 19061
Value f384(Value j_9865, Box* levels_9437, Box* wished_9450, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return f363(levels_9437->v, j_9865, Value(function(w385, "", 0, {j_9865, Value(reinterpret_cast<uint64_t>(wished_9450), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), 8.0);
}
// caps 25137
Value f528(Value l2_10878, double more7_10879, double least_10880, Value c2_10815) { Globals& G = *now_; 
(void)({ const Value t7308 = c2_10815; invoke(t7308, NM(159), SITE(4979), nullptr, uint32_t(0)); });
for (Walk t7309(l2_10878); t7309.next();) { const Value t7310 = listOf(t7309.now()); Value p_10881 = element(t7310, 0.0); Value T4_10882 = element(t7310, 1.0);
{
double r_10883 = (num(({ const Value t7311[] = {add(T4_10882, Value(more7_10879)), Value(least_10880)}; call(G.max2_849, undefined, t7311, uint32_t(2)); })) / 2.0);
{ double i_10884 = 0.0;
for (; ({ double t7314 = i_10884; less(Value(t7314), ({ const Value t7313[] = {Value(1.0), Value((num(lengthOf(p_10881, SITE(4980))) - 1.0))}; call(G.max2_849, undefined, t7313, uint32_t(2)); }), 0); }); (i_10884 = (i_10884 + 1.0))) {
{
const Value t7315 = listOf(element(p_10881, i_10884)); Value x02_10885 = element(t7315, 0.0); Value y02_10886 = element(t7315, 1.0); const Value t7317 = listOf(({ const Value t7316 = element(p_10881, (i_10884 + 1.0)); truthy(t7316) ? t7316 : element(p_10881, i_10884); })); Value x12_10887 = element(t7317, 0.0); Value y12_10888 = element(t7317, 1.0); double t2_10889 = ({ double t7318 = (num(y12_10888) - num(y02_10886)); std::atan2(t7318, (num(x12_10887) - num(x02_10885))); });
(void)({ const Value t7319 = c2_10815; ({ const Value t7320[] = {add(x12_10887, Value((r_10883 * num(({ const Value t7321[] = {Value(t2_10889)}; call(G.sin2_846, undefined, t7321, uint32_t(1)); }))))), Value((num(y12_10888) - (r_10883 * num(({ const Value t7322[] = {Value(t2_10889)}; call(G.cos2_847, undefined, t7322, uint32_t(1)); })))))}; invoke(t7319, NM(166), SITE(4981), t7320, uint32_t(2)); }); });
(void)({ const Value t7323 = c2_10815; ({ const Value t7324[] = {x12_10887, y12_10888, Value(r_10883), Value((t2_10889 - (num(G.PI3_851) / 2.0))), Value((t2_10889 + (num(G.PI3_851) / 2.0)))}; invoke(t7323, NM(175), SITE(4982), t7324, uint32_t(5)); }); });
(void)({ const Value t7325 = c2_10815; ({ const Value t7326[] = {x02_10885, y02_10886, Value(r_10883), Value((t2_10889 + (num(G.PI3_851) / 2.0))), Value((t2_10889 + (num(G.PI3_851) * 1.5)))}; invoke(t7325, NM(175), SITE(4983), t7326, uint32_t(5)); }); });
(void)({ const Value t7327 = c2_10815; invoke(t7327, NM(164), SITE(4984), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 25152
Value w531(const Call& c) { (void)c;     Value q2_10891 = c[0]; 
return element(q2_10891, 3.0);
}
// pretzel 25666
Value w570(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value x_10991 = c.fn->held_()[2]; const Value y_10992 = c.fn->held_()[3];   
(void)({ const Value t7824 = ({ const Value t7823[] = {TX(353)}; call(tint4_10983, undefined, t7823, uint32_t(1)); }); set(c2_10980, NM(158), t7824, SITE(5319)); t7824; });
(void)({ const double t7825 = 0.035; set(c2_10980, NM(162), Value(t7825), SITE(5320)); t7825; });
(void)({ const Value t7826 = c2_10980; invoke(t7826, NM(159), SITE(5321), nullptr, uint32_t(0)); });
(void)({ const Value t7827 = c2_10980; ({ const Value t7828[] = {add(x_10991, Value(0.03)), add(y_10992, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_845)}; invoke(t7827, NM(175), SITE(5322), t7828, uint32_t(5)); }); });
(void)({ const Value t7829 = c2_10980; ({ const Value t7830[] = {Value((num(x_10991) - 0.02)), add(y_10992, Value(0.03))}; invoke(t7829, NM(166), SITE(5323), t7830, uint32_t(2)); }); });
(void)({ const Value t7831 = c2_10980; ({ const Value t7832[] = {add(x_10991, Value(0.08)), add(y_10992, Value(0.1))}; invoke(t7831, NM(165), SITE(5324), t7832, uint32_t(2)); }); });
(void)({ const Value t7833 = c2_10980; invoke(t7833, NM(163), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// mane 26629
Value f672(bool far7_11314, Value other2_11097, Box* c2_11072, Value farLegs_11154, Value nearLegs_11155, bool young_11083, double bob_11117, Value eat_11111, double tilt2_11122, double drop3_11119, bool fine_11087, bool near13_11088, Value R3_11127, Value crest2_11141, Value C5_11134, Value N8_11139, Value ha_11140, double hs_11137) { Globals& G = *now_; 
(void)({ Value t9026 = c2_11072->v; ({ const Value t9025 = ({ const Value t9024[] = {other2_11097, TX(456), Value((far7_11314 ? 0.34 : 0.0))}; call(G.blend3_882, undefined, t9024, uint32_t(3)); }); set(t9026, NM(25), t9025, SITE(5850)); t9025; }); });
for (Walk t9027((far7_11314 ? farLegs_11154 : nearLegs_11155)); t9027.next();) { Value l_11315 = t9027.now();
if (!truthy(get(l_11315, NM(786), SITE(5851)))) {
{
const Value t9028 = listOf(listed({element(get(l_11315, NM(221), SITE(5852)), 0.0), element(get(l_11315, NM(221), SITE(5853)), 1.0), element(get(l_11315, NM(221), SITE(5854)), 2.0)})); Value a2_11316 = element(t9028, 0.0); Value b_11317 = element(t9028, 1.0); Value k2_11318 = element(t9028, 2.0); Value x2_11319 = ({ const Value t9029[] = {element(k2_11318, 0.0), element(element(get(l_11315, NM(221), SITE(5855)), 3.0), 0.0), Value(0.25)}; call(G.mix3_223, undefined, t9029, uint32_t(3)); }); Value y2_11320 = ({ const Value t9030[] = {element(k2_11318, 1.0), element(element(get(l_11315, NM(221), SITE(5856)), 3.0), 1.0), Value(0.25)}; call(G.mix3_223, undefined, t9030, uint32_t(3)); }); double w_11321 = (young_11083 ? 0.7 : 1.0);
(void)({ const Value t9031 = c2_11072->v; invoke(t9031, NM(159), SITE(5857), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_11072->v; ({ const Value t9033[] = {element(a2_11316, 0.0), add(element(a2_11316, 1.0), Value(0.16))}; invoke(t9032, NM(166), SITE(5858), t9033, uint32_t(2)); }); });
(void)({ const Value t9034 = c2_11072->v; ({ const Value t9035[] = {Value((num(element(a2_11316, 0.0)) - 0.13)), add(element(a2_11316, 1.0), Value(0.12)), Value((num(element(b_11317, 0.0)) - (0.13 * w_11321))), element(b_11317, 1.0), Value((num(x2_11319) - (0.08 * w_11321))), add(y2_11320, Value(0.03))}; invoke(t9034, NM(213), SITE(5859), t9035, uint32_t(6)); }); });
(void)f670(listed({listed({Value((num(x2_11319) - (0.08 * w_11321))), add(y2_11320, Value(0.03))}), listed({add(x2_11319, Value((0.075 * w_11321))), add(y2_11320, Value(0.03))})}), (0.07 * w_11321), 0.05, c2_11072);
(void)({ const Value t9036 = c2_11072->v; ({ const Value t9037[] = {add(element(b_11317, 0.0), Value((0.13 * w_11321))), element(b_11317, 1.0), add(element(a2_11316, 0.0), Value(0.13)), add(element(a2_11316, 1.0), Value(0.12)), element(a2_11316, 0.0), add(element(a2_11316, 1.0), Value(0.16))}; invoke(t9036, NM(213), SITE(5860), t9037, uint32_t(6)); }); });
(void)({ const Value t9038 = c2_11072->v; invoke(t9038, NM(164), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t9039 = c2_11072->v; invoke(t9039, NM(161), SITE(5862), nullptr, uint32_t(0)); });
}
}
}
if (far7_11314) {
return undefined;
}
(void)({ const Value t9040 = c2_11072->v; invoke(t9040, NM(31), SITE(5863), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = c2_11072->v; ({ const Value t9042[] = {Value(0.0), Value(bob_11117)}; invoke(t9041, NM(180), SITE(5864), t9042, uint32_t(2)); }); });
(void)({ const Value t9043[] = {c2_11072->v, glue({TX(487), other2_11097, TX(488), ({ const Value t9044 = eat_11111; ({ const Value t9045[] = {Value(3.0)}; invoke(t9044, NM(174), SITE(5865), t9045, uint32_t(1)); }); }), TX(488), ({ const Value t9046 = Value(tilt2_11122); ({ const Value t9047[] = {Value(3.0)}; invoke(t9046, NM(174), SITE(5866), t9047, uint32_t(1)); }); }), TX(488), ({ const Value t9048 = Value(drop3_11119); ({ const Value t9049[] = {Value(2.0)}; invoke(t9048, NM(174), SITE(5867), t9049, uint32_t(1)); }); }), TX(488), Value(young_11083), Value(fine_11087), Value(near13_11088)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f682(Value(function(w673, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), Value(bob_11117), other2_11097, R3_11127, Value(young_11083), crest2_11141, C5_11134, Value(fine_11087), Value(drop3_11119), Value(near13_11088), N8_11139, ha_11140, Value(hs_11137)}, 2)), c2_11072)}; call(G.still4_888, undefined, t9043, uint32_t(4)); });
(void)({ const Value t9050 = c2_11072->v; invoke(t9050, NM(38), SITE(5868), nullptr, uint32_t(0)); });
return undefined;
}
// function 30161
Value w801(const Call& c) { (void)c;   const Value near13_12351 = c.fn->held_()[0]; const Value i_12335 = c.fn->held_()[1];  Value X_12372 = c[0]; 
return add(f797(X_12372, i_12335), Value(0.25));
}
// function 30307
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value K_12487 = c.fn->held_()[1]; const Value i_12488 = c.fn->held_()[2]; const Value B12_12515 = c.fn->held_()[3]; const Value T4_12505 = c.fn->held_()[4]; const double x_12516 = num(c.fn->held_()[5]);   
return ({ const Value t12955 = ({ const Value t12954 = get(look7_12502, NM(477), SITE(8305)); truthy(t12954) ? t12954 : G.price_6049; }); ({ const Value t12956[] = {K_12487, i_12488, B12_12515, T4_12505, Value(x_12516)}; call(t12955, undefined, t12956, uint32_t(5)); }); });
}
// n 31943
Value w982(const Call& c) { (void)c;     Value S37_13035 = c[0]; 
return ({ const Value t15011 = S37_13035; ({ const Value t15012[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15011, NM(919), SITE(9561), t15012, uint32_t(3)); }); });
}
// function 32101
Value w1004(const Call& c) { (void)c;     Value S38_13086 = c[0]; 
return ({ Obj* t15338 = object(12); copyInto(t15338, ({ const Value t15339 = S38_13086; ({ const Value t15340[] = {TX(672)}; invoke(t15339, NM(909), SITE(9800), t15340, uint32_t(1)); }); })); t15338->put(NM(130), TX(1026)); t15338->put(NM(131), TX(1026)); t15338->put(NM(138), Value(1.0)); t15338->put(NM(666), Value(1.0)); t15338->put(NM(143), Value(0.0)); t15338->put(NM(139), Value(0.0)); t15338->put(NM(142), Value(0.0)); t15338->put(NM(140), Value(0.0)); t15338->put(NM(141), Value(0.0)); t15338->put(NM(667), Value(0.0)); t15338->put(NM(134), TX(1027)); Value{t15338}; });
}
// function 32509
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13231 = c.fn->held_()[0]; const Value i_13239 = c.fn->held_()[1]; const Value a2_13238 = c.fn->held_()[2]; const Value p_13236 = c.fn->held_()[3]; const Value d_13237 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16267 = S37_13231; ({ const Value t16268[] = {({ double t16271 = (0.12 * num(i_13239)); add(Value(t16271), ({ const Value t16269 = S37_13231; ({ const Value t16270[] = {Value(0.0), Value(0.2)}; invoke(t16269, NM(115), SITE(10433), t16270, uint32_t(2)); }); })); })}; invoke(t16267, NM(856), SITE(10434), t16268, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16272 = a2_13238; ({ const Value t16273[] = {p_13236, d_13237}; invoke(t16272, NM(922), SITE(10435), t16273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32978
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13376 = c[0]; 
Value l_13377 = ({ const Value t17330[] = {S37_13376, TX(684), Value(3.0)}; call(G.group2_1112, undefined, t17330, uint32_t(3)); });
(void)(co_await Each{({ const Value t17331 = S37_13376; ({ Arr* t17332 = array(1); spread(t17332, ({ const Value t17333 = l_13377; ({ const Value t17334[] = {Value(function(w1137, "", 2, {S37_13376}, 2))}; invoke(t17333, NM(16), SITE(11115), t17334, uint32_t(1)); }); })); const Value t17332r = invoke(t17331, NM(270), SITE(11116), t17332->a, uint32_t(t17332->n)); keep(t17332); t17332r; }); })});
(void)({ const Value t17335 = l_13377; ({ const Value t17336[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17335, NM(21), SITE(11117), t17336, uint32_t(1)); }); });
Value u_13378 = ({ const Value t17337 = S37_13376; ({ const Value t17338[] = {TX(1131), add(get(S37_13376, NM(7), SITE(11118)), Value(14.0)), Value(26.8), made(SHAPE(238), {Value(13.0), Value(20.0)})}; invoke(t17337, NM(927), SITE(11119), t17338, uint32_t(4)); }); });
double t_13379 = 0.0;
(void)(co_await Each{({ const Value t17339 = S37_13376; ({ const Value t17340[] = {Value(1.0)}; invoke(t17339, NM(856), SITE(11120), t17340, uint32_t(1)); }); })});
(void)({ const Value t17341 = l_13377; ({ const Value t17342[] = {Value(function(w1139, "", 1, {}, 2))}; invoke(t17341, NM(21), SITE(11121), t17342, uint32_t(1)); }); });
(void)({ const Value t17343 = S37_13376; ({ const Value t17344[] = {TX(986), Value((-14.0)), element(l_13377, 0.0)}; invoke(t17343, NM(902), SITE(11122), t17344, uint32_t(3)); }); });
while ((t_13379 < 1.0)) {
{
(void)(t_13379 = ({ double t17345 = t_13379; (t17345 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t17348 = ({ double t17347 = ({ Value t17346 = add(get(S37_13376, NM(7), SITE(11123)), Value(14.0)); (num(t17346) - (22.0 * t_13379)); }); (t17347 + (2.0 * std::sin((t_13379 * 9.0)))); }); set(u_13378, NM(7), Value(t17348), SITE(11124)); t17348; });
(void)({ const double t17350 = ({ double t17349 = (13.0 + (2.0 * std::sin((t_13379 * 14.0)))); (t17349 + ((t_13379 > 0.85) ? ((t_13379 - 0.85) * 90.0) : 0.0)); }); set(u_13378, NM(635), Value(t17350), SITE(11125)); t17350; });
}
}
(void)({ const bool t17351 = true; set(u_13378, NM(928), Value(t17351), SITE(11126)); t17351; });
(void)({ const Value t17352 = l_13377; ({ const Value t17353[] = {Value(function(w1140, "", 1, {}, 2))}; invoke(t17352, NM(21), SITE(11127), t17353, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17354 = S37_13376; ({ const Value t17355[] = {({ const Value t17356 = element(l_13377, 0.0); ({ const Value t17357[] = {TX(926), Value(2.0)}; invoke(t17356, NM(922), SITE(11128), t17357, uint32_t(2)); }); }), ({ const Value t17358 = element(l_13377, 1.0); ({ const Value t17359[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t17358, NM(922), SITE(11129), t17359, uint32_t(3)); }); }), ({ const Value t17360 = element(l_13377, 2.0); ({ const Value t17361[] = {TX(792), Value(3.0)}; invoke(t17360, NM(922), SITE(11130), t17361, uint32_t(2)); }); })}; invoke(t17354, NM(270), SITE(11131), t17355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17362 = S37_13376; ({ Arr* t17363 = array(1); spread(t17363, ({ const Value t17364 = l_13377; ({ const Value t17365[] = {Value(function(w1141, "", 1, {S37_13376}, 2))}; invoke(t17364, NM(16), SITE(11132), t17365, uint32_t(1)); }); })); const Value t17363r = invoke(t17362, NM(270), SITE(11133), t17363->a, uint32_t(t17363->n)); keep(t17363); t17363r; }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33089
Value w1158(const Call& c) { (void)c;     Value a2_13426 = c[0]; 
return Value(({ const double t17712 = 1.0; set(a2_13426, NM(662), Value(t17712), SITE(11374)); t17712; }));
}
// function 33811
Value w1234(const Call& c) { (void)c;     Value q2_13581 = c[0]; 
return ({ const Value t19085 = q2_13581; ({ const Value t19086[] = {TX(762), Value(3.0)}; invoke(t19085, NM(922), SITE(12367), t19086, uint32_t(2)); }); });
}
// function 34419
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13776 = c[0]; 
Value a2_13777 = ({ const Value t20259 = S37_13776; ({ const Value t20260[] = {TX(886), TX(12)}; invoke(t20259, NM(920), SITE(13097), t20260, uint32_t(2)); }); }); Value b_13778 = ({ const Value t20261 = S37_13776; ({ const Value t20262[] = {TX(672), TX(12)}; invoke(t20261, NM(920), SITE(13098), t20262, uint32_t(2)); }); });
(void)({ const double t20263 = 0.0; set(b_13778, NM(647), Value(t20263), SITE(13099)); t20263; });
(void)({ const double t20264 = 0.0; set(b_13778, NM(666), Value(t20264), SITE(13100)); t20264; });
(void)(co_await Each{({ const Value t20265 = S37_13776; ({ const Value t20266[] = {({ const Value t20267 = a2_13777; ({ const Value t20268[] = {Value((num(get(S37_13776, NM(7), SITE(13101))) - 0.7)), get(S37_13776, NM(108), SITE(13102))}; invoke(t20267, NM(918), SITE(13103), t20268, uint32_t(2)); }); }), ({ const Value t20269 = b_13778; ({ const Value t20270[] = {get(S37_13776, NM(7), SITE(13104)), get(S37_13776, NM(108), SITE(13105))}; invoke(t20269, NM(918), SITE(13106), t20270, uint32_t(2)); }); })}; invoke(t20265, NM(270), SITE(13107), t20266, uint32_t(2)); }); })});
Value c2_13779 = ({ const Value t20271 = S37_13776; ({ const Value t20272[] = {TX(1044), get(S37_13776, NM(7), SITE(13108)), add(get(S37_13776, NM(108), SITE(13109)), Value(0.03))}; invoke(t20271, NM(927), SITE(13110), t20272, uint32_t(3)); }); });
(void)({ const double t20273 = 1.0; set(b_13778, NM(114), Value(t20273), SITE(13111)); t20273; });
(void)({ const Value t20275 = ({ const Value t20274 = TX(866); set(b_13778, NM(113), t20274, SITE(13112)); t20274; }); set(b_13778, NM(458), t20275, SITE(13113)); t20275; });
(void)({ const Value t20276 = TX(1232); set(b_13778, NM(654), t20276, SITE(13114)); t20276; });
{ double i_13780 = 0.0;
for (; (i_13780 < 5.0); (i_13780 = (i_13780 + 1.0))) {
{
(void)({ const Value t20278 = S37_13776; ({ const Value t20279[] = {TX(1233), Value((-26.0)), a2_13777}; invoke(t20278, NM(902), SITE(13115), t20279, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20280 = a2_13777; ({ const Value t20281[] = {TX(692), ({ const Value t20282 = S37_13776; ({ const Value t20283[] = {Value(4.0), Value(7.0)}; invoke(t20282, NM(115), SITE(13116), t20283, uint32_t(2)); }); }), made(SHAPE(183), {Value(1.0)})}; invoke(t20280, NM(922), SITE(13117), t20281, uint32_t(3)); }); })});
if ((i_13780 == 3.0)) {
{
(void)(co_await Each{({ const Value t20284 = a2_13777; ({ const Value t20285[] = {TX(926), Value(1.6)}; invoke(t20284, NM(922), SITE(13118), t20285, uint32_t(2)); }); })});
(void)({ const double t20286 = 1.0; set(b_13778, NM(666), Value(t20286), SITE(13119)); t20286; });
}
}
}
} }
(void)({ const double t20287 = 0.0; set(b_13778, NM(458), Value(t20287), SITE(13120)); t20287; });
(void)({ const Value t20288 = TX(61); set(b_13778, NM(113), t20288, SITE(13121)); t20288; });
(void)({ const bool t20289 = true; set(c2_13779, NM(928), Value(t20289), SITE(13122)); t20289; });
(void)(co_await Each{({ const Value t20290 = b_13778; ({ const Value t20291[] = {TX(988), Value(3.0)}; invoke(t20290, NM(922), SITE(13123), t20291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20292 = S37_13776; ({ const Value t20293[] = {({ const Value t20294 = a2_13777; ({ const Value t20295[] = {TX(792), Value(2.0)}; invoke(t20294, NM(922), SITE(13124), t20295, uint32_t(2)); }); }), ({ const Value t20296 = b_13778; ({ const Value t20297[] = {TX(926), Value(2.0)}; invoke(t20296, NM(922), SITE(13125), t20297, uint32_t(2)); }); })}; invoke(t20292, NM(270), SITE(13126), t20293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20298 = S37_13776; ({ const Value t20299[] = {({ const Value t20300 = a2_13777; ({ const Value t20301[] = {Value((-1.0))}; invoke(t20300, NM(924), SITE(13127), t20301, uint32_t(1)); }); }), ({ const Value t20302 = b_13778; ({ const Value t20303[] = {Value((-1.0))}; invoke(t20302, NM(924), SITE(13128), t20303, uint32_t(1)); }); })}; invoke(t20298, NM(270), SITE(13129), t20299, uint32_t(2)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 35026
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13985 = c[0]; Value d_13986 = c[1]; Value t21600 = c[2]; if (t21600.undef()) t21600 = Value(2.0); Value n3_13987 = t21600; 
(void)({ const bool t21601 = true; set(d_13986, NM(923), Value(t21601), SITE(13947)); t21601; });
{ double i_13988 = 0.0;
for (; less(Value(i_13988), n3_13987, 0); (i_13988 = (i_13988 + 1.0))) {
{
(void)(co_await Each{({ const Value t21603 = d_13986; ({ const Value t21604[] = {({ Value t21607 = get(d_13986, NM(7), SITE(13948)); add(t21607, ({ const Value t21605 = S37_13985; ({ const Value t21606[] = {Value((-0.9)), Value(0.9)}; invoke(t21605, NM(115), SITE(13949), t21606, uint32_t(2)); }); })); }), ({ Value t21610 = get(d_13986, NM(108), SITE(13950)); add(t21610, ({ const Value t21608 = S37_13985; ({ const Value t21609[] = {Value((-0.2)), Value(0.2)}; invoke(t21608, NM(115), SITE(13951), t21609, uint32_t(2)); }); })); }), made(SHAPE(181), {Value(0.7)})}; invoke(t21603, NM(918), SITE(13952), t21604, uint32_t(3)); }); })});
(void)({ const double t21611 = 1.0; set(d_13986, NM(761), Value(t21611), SITE(13953)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_13985; ({ const Value t21613[] = {({ const Value t21614 = S37_13985; ({ const Value t21615[] = {Value(0.8), Value(2.2)}; invoke(t21614, NM(115), SITE(13954), t21615, uint32_t(2)); }); })}; invoke(t21612, NM(856), SITE(13955), t21613, uint32_t(1)); }); })});
(void)({ const double t21616 = 0.0; set(d_13986, NM(761), Value(t21616), SITE(13956)); t21616; });
}
} }
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 36826
Value f1465(Value n3_14275, Value P14_14260) { Globals& G = *now_; 
return ({ const Value t23196[] = {({ const Value t23197 = get(P14_14260, NM(106), SITE(15008)); truthy(t23197) ? t23197 : Value(1.0); }), n3_14275}; call(G.hash_226, undefined, t23196, uint32_t(2)); });
}
// f3 44318
Value f1584(Value s2_15295, Value r_15296, Value w_15297) { 
double c2_15298 = std::cos(num(get(s2_15295, NM(122), SITE(16682)))); double d_15299 = std::sin(num(get(s2_15295, NM(122), SITE(16683))));
return listed({Value(({ double t25395 = (num(r_15296) * c2_15298); (t25395 - (num(w_15297) * d_15299)); })), Value(({ double t25396 = (num(r_15296) * d_15299); (t25396 + (num(w_15297) * c2_15298)); }))});
}
// f3 44403
Value w1601(const Call& c) { (void)c;   const Value g_15396 = c.fn->held_()[0]; const double c2_15398 = num(c.fn->held_()[1]); const double d_15399 = num(c.fn->held_()[2]);  const Value t25578 = listOf(c[0]); Value x_15401 = element(t25578, 0.0); Value y_15402 = element(t25578, 1.0); 
return listed({Value(({ double t25579 = ((num(g_15396) * num(x_15401)) * c2_15398); (t25579 - (num(y_15402) * d_15399)); })), Value(({ double t25580 = ((num(g_15396) * num(x_15401)) * d_15399); (t25580 + (num(y_15402) * c2_15398)); }))});
}
// hollow 45011
Value f1655(Value q2_15719, double inward_15720, Value ctx_15563, Value rgb10_15601, Value base10_15591, double fin2_15578, double u_15589) { 
Value g_15721 = ({ const Value t26418 = ctx_15563; ({ const Value t26419[] = {Value(0.0), get(q2_15719, NM(225), SITE(17446)), Value(0.0), get(q2_15719, NM(224), SITE(17447))}; invoke(t26418, NM(265), SITE(17448), t26419, uint32_t(4)); }); }); Value up6_15722 = glue({TX(85), rgb10_15601, TX(1), Value((truthy(inward_15720) ? 0.2 : 0.3)), TX(21)}); Value down5_15723 = glue({TX(251), Value((truthy(inward_15720) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t26420 = g_15721; ({ const Value t26421[] = {Value(0.0), (truthy(inward_15720) ? down5_15723 : up6_15722)}; invoke(t26420, NM(43), SITE(17449), t26421, uint32_t(2)); }); });
(void)({ const Value t26422 = g_15721; ({ const Value t26423[] = {Value((truthy(inward_15720) ? 0.55 : 0.35)), TX(1498)}; invoke(t26422, NM(43), SITE(17450), t26423, uint32_t(2)); }); });
(void)({ const Value t26424 = g_15721; ({ const Value t26425[] = {Value(1.0), (truthy(inward_15720) ? up6_15722 : down5_15723)}; invoke(t26424, NM(43), SITE(17451), t26425, uint32_t(2)); }); });
(void)({ const double t26426 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26426), SITE(17452)); t26426; });
(void)({ const Value t26427 = g_15721; set(ctx_15563, NM(25), t26427, SITE(17453)); t26427; });
(void)({ const Value t26428 = ctx_15563; ({ const Value t26429[] = {get(q2_15719, NM(221), SITE(17454))}; invoke(t26428, NM(161), SITE(17455), t26429, uint32_t(1)); }); });
if (!truthy(inward_15720)) {
{
(void)f1635(Value(0.7), Value((0.4 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26430 = TX(1499); set(ctx_15563, NM(158), t26430, SITE(17456)); t26430; });
(void)({ const Value t26431 = ctx_15563; ({ const Value t26432[] = {get(q2_15719, NM(221), SITE(17457))}; invoke(t26431, NM(163), SITE(17458), t26432, uint32_t(1)); }); });
}
}
return undefined;
}
// mine5 53233
bool f1897(Value q2_17843, Value K0_17840, Value S37_17740) { 
return ((equal(f1879(q2_17843, S37_17740), K0_17840) && less(get(q2_17843, NM(553), SITE(20041)), Value(0.4), 1)) && less(get(q2_17843, NM(505), SITE(20042)), Value(0.4), 0));
}
// function 53278
Value w1915(const Call& c) { (void)c;     Value q2_17887 = c[0]; 
return Value((f1904(q2_17887) + 0.6));
}
// curb 53325
Value f1919(Value K_17900, Value R3_17901) { Globals& G = *now_; 
const Value t30844 = K_17900; needObject(t30844); Value c2_17902 = get(t30844, NM(128), SITE(20060)); Value css12_17903 = get(t30844, NM(233), SITE(20061)); Value mixc16_17904 = get(t30844, NM(234), SITE(20062)); Value L3_17905 = get(t30844, NM(171), SITE(20063)); Value WHITE32_17906 = get(t30844, NM(1023), SITE(20064)); Value on13_17907 = Value(function(w1920, "on13", 1, {R3_17901}, 2));
for (Walk t30845(listed({listed({Value(function(w1921, "", 1, {R3_17901}, 2)), Value(0.7)}), listed({Value(function(w1922, "", 1, {R3_17901}, 2)), Value(0.95)})})); t30845.next();) { const Value t30846 = listOf(t30845.now()); Value z_17911 = element(t30846, 0.0); Value a2_17912 = element(t30846, 1.0);
{
(void)({ const Value t30847 = c2_17902; invoke(t30847, NM(159), SITE(20065), nullptr, uint32_t(0)); });
(void)({ const Value t30848[] = {K_17900, R3_17901, z_17911, on13_17907, Value(0.06)}; call(G.path2_1610, undefined, t30848, uint32_t(5)); });
(void)({ const Value t30853 = ({ const Value t30849[] = {({ const Value t30850[] = {({ const Value t30851 = L3_17905; ({ const Value t30852[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30851, NM(267), SITE(20066), t30852, uint32_t(1)); }); }), WHITE32_17906, Value(0.1)}; call(mixc16_17904, undefined, t30850, uint32_t(3)); }), a2_17912}; call(css12_17903, undefined, t30849, uint32_t(2)); }); set(c2_17902, NM(158), t30853, SITE(20067)); t30853; });
(void)({ const double t30854 = 1.7; set(c2_17902, NM(162), Value(t30854), SITE(20068)); t30854; });
(void)({ const Value t30855 = c2_17902; invoke(t30855, NM(163), SITE(20069), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56339
Value w2032(const Call& c) { (void)c;     Value a2_19325 = c[0]; Value q2_19326 = c[1]; 
return Value(Jmax(num(a2_19325), num(lengthOf(get(q2_19326, NM(199), SITE(22322)), SITE(22323)))));
}
// function 57785
Value w2120(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value b_20021 = c[0]; 
return Value(((X_20019 > (num(get(b_20021, NM(77), SITE(23505))) - 2.0)) && less(Value(X_20019), add(get(b_20021, NM(75), SITE(23506)), Value(2.0)), 0)));
}
// function 57801
Value w2123(const Call& c) { (void)c;     Value q2_20028 = c[0]; 
return Value(less(element(q2_20028, 1.0), Value(1.0), 1));
}
// sign4 58230
Value f2163(Value i_20286, Value hot4_20287, Value world_18575, Box* f3_18594, Box* dz_18586, Box* PX_18609, Value box10_18574, Box* right_18608, Box* L3_18630, Box* c2_18573, Box* near13_18715, Box* board9_18808, Value st4_18576, Box* PY_18610, Box* line8_18668, Box* pale2_18667, Box* smear_18673, Box* RG_18587, Box* land_18591, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
bool US2_20288 = equal(get(get(world_18575, NM(78), SITE(23877)), NM(1313), SITE(23878)), TX(1756));
Value z_20289 = f2261(get(i_20286, NM(77), SITE(23879)), world_18575, land_18591); double K_20290 = (num(f3_18594->v) / num(add(z_20289, dz_18586->v)));
if (equal(get(i_20286, NM(56), SITE(23880)), TX(40))) {
for (Walk t37373(({ const Value t37374[] = {get(world_18575, NM(78), SITE(23881))}; call(G.boardsOf_678, undefined, t37374, uint32_t(1)); })); t37373.next();) { Value d_20305 = t37373.now();
{
Box* X_20306 = box(Value((({ Value t37375 = get(i_20286, NM(77), SITE(23882)); (num(t37375) - num(get(G.STOP_674, NM(100), SITE(23883)))); }) - num(d_20305))));
if (truthy(({ const Value t37376 = near13_18715->v; ({ const Value t37377[] = {Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(X_20306), 0)}, 2))}; invoke(t37376, NM(55), SITE(23884), t37377, uint32_t(1)); }); }))) {
(void)(X_20306->v = Value((num(X_20306->v) - 26.0)));
}
if (!f2164(X_20306->v, MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
continue;
}
Value a2_20307 = f2165(X_20306->v, L3_18630, hot4_20287); bool last4_20308 = (equal(d_20305, Value(300.0)) && !truthy(({ const Value t37378[] = {get(world_18575, NM(78), SITE(23885))}; call(G.countsDown_677, undefined, t37378, uint32_t(1)); }))); double W8_20309 = (less(d_20305, Value(300.0), 1) ? 44.0 : (last4_20308 ? (US2_20288 ? 58.0 : 34.0) : 13.0)); const Value t37384 = listOf(({ Value t37382 = X_20306->v; Value t37383 = ({ const Value t37379[] = {({ const Value t37380[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_20307}; call(G.mixc2_1629, undefined, t37380, uint32_t(3)); })}; call(G.css2_1628, undefined, t37379, uint32_t(1)); }); f2161(t37382, z_20289, Value(1.5), Value(W8_20309), Value(((last4_20308 && US2_20288) ? 26.0 : 17.0)), t37383, ({ const Value t37381[] = {G.WHITE8_1702, Value((0.8 * num(a2_20307)))}; call(G.css2_1628, undefined, t37381, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20310 = element(t37384, 0.0); Value y_20311 = element(t37384, 1.0);
if (less(d_20305, Value(300.0), 1)) {
{
(void)f2170((num(x_20310) - 15.0), y_20311, a2_20307, c2_18573);
(void)({ Value t37386 = (equal(get(st4_18576, NM(865), SITE(23886)), TX(659)) ? add((equal(d_20305, Value(2000.0)) ? TX(1831) : TX(1832)), TX(1833)) : add(Value((num(d_20305) / 1000.0)), TX(1834))); Value t37387 = add(x_20310, Value(7.0)); Value t37388 = add(y_20311, Value(4.0)); f2166(t37386, t37387, t37388, ({ const Value t37385[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37385, uint32_t(2)); }), 10.5, MISSING, c2_18573); });
}
} else {
if (last4_20308) {
{
double h5_20313 = (US2_20288 ? (-5.0) : 0.0); Value q2_20314 = add(x_20310, Value((US2_20288 ? 10.0 : 7.0)));
(void)({ double t37389 = (US2_20288 ? (num(x_20310) - 9.0) : (num(x_20310) - 8.0)); f2170(t37389, add(y_20311, Value(h5_20313)), a2_20307, c2_18573); });
(void)({ Value t37392 = c2_18573->v; ({ const Value t37391 = ({ const Value t37390[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37390, uint32_t(2)); }); set(t37392, NM(158), t37391, SITE(23887)); t37391; }); });
(void)({ const double t37393 = 1.8; set(c2_18573->v, NM(162), Value(t37393), SITE(23888)); t37393; });
(void)({ const Value t37394 = c2_18573->v; invoke(t37394, NM(159), SITE(23889), nullptr, uint32_t(0)); });
(void)({ const Value t37395 = c2_18573->v; ({ const Value t37396[] = {Value((num(q2_20314) - 4.0)), add(add(y_20311, Value(h5_20313)), Value(4.0))}; invoke(t37395, NM(166), SITE(23890), t37396, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_18573->v; ({ const Value t37398[] = {add(q2_20314, Value(4.0)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37397, NM(165), SITE(23891), t37398, uint32_t(2)); }); });
(void)({ const Value t37399 = c2_18573->v; ({ const Value t37400[] = {Value((num(q2_20314) - 1.5)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37399, NM(166), SITE(23892), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_18573->v; ({ const Value t37402[] = {add(q2_20314, Value(4.0)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37401, NM(165), SITE(23893), t37402, uint32_t(2)); }); });
(void)({ const Value t37403 = c2_18573->v; ({ const Value t37404[] = {add(q2_20314, Value(4.0)), add(add(y_20311, Value(h5_20313)), Value(1.5))}; invoke(t37403, NM(165), SITE(23894), t37404, uint32_t(2)); }); });
(void)({ const Value t37405 = c2_18573->v; invoke(t37405, NM(163), SITE(23895), nullptr, uint32_t(0)); });
if (US2_20288) {
(void)({ Value t37407 = add(y_20311, Value(9.5)); f2166(TX(1835), x_20310, t37407, ({ const Value t37406[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37406, uint32_t(2)); }), 9.5, MISSING, c2_18573); });
}
}
} else {
{
(void)({ Value t37410 = c2_18573->v; ({ const Value t37409 = ({ const Value t37408[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37408, uint32_t(2)); }); set(t37410, NM(158), t37409, SITE(23896)); t37409; }); });
(void)({ const double t37411 = 1.5; set(c2_18573->v, NM(162), Value(t37411), SITE(23897)); t37411; });
(void)({ const Value t37412 = c2_18573->v; invoke(t37412, NM(159), SITE(23898), nullptr, uint32_t(0)); });
{ double e_20315 = 0.0;
for (; ({ double t37414 = e_20315; (t37414 < (num(d_20305) / 100.0)); }); (e_20315 = (e_20315 + 1.0))) {
{
(void)({ const Value t37415 = c2_18573->v; ({ const Value t37416[] = {Value((num(x_20310) - 3.5)), Value(({ Value t37417 = add(y_20311, Value(5.0)); (num(t37417) - (e_20315 * 4.4)); }))}; invoke(t37415, NM(166), SITE(23899), t37416, uint32_t(2)); }); });
(void)({ const Value t37418 = c2_18573->v; ({ const Value t37419[] = {add(x_20310, Value(3.5)), Value(({ Value t37420 = add(y_20311, Value(2.0)); (num(t37420) - (e_20315 * 4.4)); }))}; invoke(t37418, NM(165), SITE(23900), t37419, uint32_t(2)); }); });
}
} }
(void)({ const Value t37421 = c2_18573->v; invoke(t37421, NM(163), SITE(23901), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t37422 = 1.0; set(c2_18573->v, NM(45), Value(t37422), SITE(23902)); t37422; });
}
}
}
if ((equal(get(i_20286, NM(56), SITE(23903)), TX(195)) && US2_20288)) {
{
if (!f2164(get(i_20286, NM(77), SITE(23904)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
return undefined;
}
Value a2_20316 = f2165(get(i_20286, NM(77), SITE(23905)), L3_18630, hot4_20287); Value n3_20317 = (equal(get(st4_18576, NM(865), SITE(23908)), TX(659)) ? Value((Jround(((num(get(i_20286, NM(167), SITE(23906))) / 1.609) / 5.0)) * 5.0)) : get(i_20286, NM(167), SITE(23907))); const Value t37426 = listOf(({ Value t37425 = get(i_20286, NM(77), SITE(23909)); f2161(t37425, z_20289, Value(1.9), Value(19.0), Value(24.0), ({ const Value t37423[] = {({ const Value t37424[] = {get(L3_18630->v, NM(78), SITE(23910)), G.WHITE8_1702, Value((0.82 * num(a2_20316)))}; call(G.mixc2_1629, undefined, t37424, uint32_t(3)); })}; call(G.css2_1628, undefined, t37423, uint32_t(1)); }), TX(1836), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20318 = element(t37426, 0.0); Value y_20319 = element(t37426, 1.0);
(void)f2166(TX(1837), x_20318, Value((num(y_20319) - 5.4)), TX(1836), 5.0, 700.0, c2_18573);
(void)f2166(TX(1838), x_20318, Value((num(y_20319) - 0.6)), TX(1836), 5.0, 700.0, c2_18573);
(void)({ Value t37427 = add(y_20319, Value(9.4)); f2166(n3_20317, x_20318, t37427, TX(1836), (less(n3_20317, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_18573); });
(void)({ const double t37428 = 1.0; set(c2_18573->v, NM(45), Value(t37428), SITE(23911)); t37428; });
return undefined;
}
}
if ((equal(get(i_20286, NM(56), SITE(23912)), TX(195)) && f2164(get(i_20286, NM(77), SITE(23913)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586))) {
{
Value a2_20320 = f2165(get(i_20286, NM(77), SITE(23914)), L3_18630, hot4_20287); Value x_20321 = f2216(get(i_20286, NM(77), SITE(23915)), z_20289, carX_18604, s2_18596, f3_18594, dz_18586); double y_20322 = f2217(({ const Value t37429 = world_18575; ({ const Value t37430[] = {get(i_20286, NM(77), SITE(23916))}; invoke(t37429, NM(40), SITE(23917), t37430, uint32_t(1)); }); }), z_20289, yh_18606, H0_18603, f3_18594, dz_18586); double yy_20323 = (y_20322 - (2.5 * K_20290)); double R3_20324 = 8.6;
(void)({ Value t37434 = c2_18573->v; ({ const Value t37433 = ({ const Value t37431[] = {({ const Value t37432[] = {line8_18668->v, pale2_18667->v, Value(0.45)}; call(G.mixc2_1629, undefined, t37432, uint32_t(3)); }), Value(0.9)}; call(G.css2_1628, undefined, t37431, uint32_t(2)); }); set(t37434, NM(158), t37433, SITE(23918)); t37433; }); });
(void)({ const double t37435 = Jmax(1.4, (0.07 * K_20290)); set(c2_18573->v, NM(162), Value(t37435), SITE(23919)); t37435; });
(void)({ const Value t37436 = c2_18573->v; invoke(t37436, NM(159), SITE(23920), nullptr, uint32_t(0)); });
(void)({ const Value t37437 = c2_18573->v; ({ const Value t37438[] = {x_20321, Value(y_20322)}; invoke(t37437, NM(166), SITE(23921), t37438, uint32_t(2)); }); });
(void)({ const Value t37439 = c2_18573->v; ({ const Value t37440[] = {x_20321, Value((yy_20323 + R3_20324))}; invoke(t37439, NM(165), SITE(23922), t37440, uint32_t(2)); }); });
(void)({ const Value t37441 = c2_18573->v; invoke(t37441, NM(163), SITE(23923), nullptr, uint32_t(0)); });
(void)({ Value t37444 = c2_18573->v; ({ const double t37443 = (1.0 - (0.5 * num(({ const Value t37442[] = {Value(((num(smear_18673->v) * K_20290) / 30.0))}; call(G.clamp4_222, undefined, t37442, uint32_t(1)); })))); set(t37444, NM(45), Value(t37443), SITE(23924)); t37443; }); });
(void)({ const Value t37445 = c2_18573->v; invoke(t37445, NM(159), SITE(23925), nullptr, uint32_t(0)); });
(void)({ const Value t37446 = c2_18573->v; ({ const Value t37447[] = {x_20321, Value(yy_20323), Value(R3_20324), Value(0.0), Value(G.TAU33_1691)}; invoke(t37446, NM(175), SITE(23926), t37447, uint32_t(5)); }); });
(void)({ Value t37451 = c2_18573->v; ({ const Value t37450 = ({ const Value t37448[] = {({ const Value t37449[] = {get(L3_18630->v, NM(78), SITE(23927)), G.WHITE8_1702, Value((0.82 * num(a2_20320)))}; call(G.mixc2_1629, undefined, t37449, uint32_t(3)); })}; call(G.css2_1628, undefined, t37448, uint32_t(1)); }); set(t37451, NM(25), t37450, SITE(23928)); t37450; }); });
(void)({ const Value t37452 = c2_18573->v; invoke(t37452, NM(161), SITE(23929), nullptr, uint32_t(0)); });
if (truthy(get(i_20286, NM(167), SITE(23930)))) {
{
(void)({ Value t37456 = c2_18573->v; ({ const Value t37455 = ({ const Value t37453[] = {({ const Value t37454[] = {get(L3_18630->v, NM(78), SITE(23931)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_20320}; call(G.mixc2_1629, undefined, t37454, uint32_t(3)); })}; call(G.css2_1628, undefined, t37453, uint32_t(1)); }); set(t37456, NM(158), t37455, SITE(23932)); t37455; }); });
(void)({ const double t37457 = 2.2; set(c2_18573->v, NM(162), Value(t37457), SITE(23933)); t37457; });
(void)({ const Value t37458 = c2_18573->v; invoke(t37458, NM(159), SITE(23934), nullptr, uint32_t(0)); });
(void)({ const Value t37459 = c2_18573->v; ({ const Value t37460[] = {x_20321, Value(yy_20323), Value((R3_20324 - 1.2)), Value(0.0), Value(G.TAU33_1691)}; invoke(t37459, NM(175), SITE(23935), t37460, uint32_t(5)); }); });
(void)({ const Value t37461 = c2_18573->v; invoke(t37461, NM(163), SITE(23936), nullptr, uint32_t(0)); });
(void)({ Value t37462 = (equal(get(st4_18576, NM(865), SITE(23939)), TX(659)) ? Value((Jround(((num(get(i_20286, NM(167), SITE(23937))) / 1.609) / 5.0)) * 5.0)) : get(i_20286, NM(167), SITE(23938))); f2166(t37462, x_20321, Value((yy_20323 + 3.8)), TX(1836), (less(get(i_20286, NM(167), SITE(23940)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_18573); });
}
} else {
{
(void)({ const Value t37463 = TX(333); set(c2_18573->v, NM(158), t37463, SITE(23941)); t37463; });
(void)({ const double t37464 = 1.0; set(c2_18573->v, NM(162), Value(t37464), SITE(23942)); t37464; });
(void)({ const Value t37465 = c2_18573->v; invoke(t37465, NM(159), SITE(23943), nullptr, uint32_t(0)); });
for (Walk t37466(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t37466.next();) { Value q2_20325 = t37466.now();
{
(void)({ const Value t37467 = c2_18573->v; ({ const Value t37468[] = {add(Value((num(x_20321) - 5.0)), q2_20325), Value(((yy_20323 + 5.0) + (num(q2_20325) * 0.5)))}; invoke(t37467, NM(166), SITE(23944), t37468, uint32_t(2)); }); });
(void)({ const Value t37469 = c2_18573->v; ({ const Value t37470[] = {add(add(x_20321, Value(5.0)), q2_20325), Value(((yy_20323 - 5.0) + (num(q2_20325) * 0.5)))}; invoke(t37469, NM(165), SITE(23945), t37470, uint32_t(2)); }); });
}
}
(void)({ const Value t37471 = c2_18573->v; invoke(t37471, NM(163), SITE(23946), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37472 = 1.0; set(c2_18573->v, NM(45), Value(t37472), SITE(23947)); t37472; });
}
}

if (equal(get(i_20286, NM(56), SITE(23948)), TX(175))) {
(void)({ Value t37477 = get(i_20286, NM(77), SITE(23949)); Value t37478 = get(i_20286, NM(64), SITE(23950)); f2168(t37477, t37478, (equal(get(st4_18576, NM(865), SITE(23955)), TX(659)) ? add(({ const Value t37473 = Value(Jround((num(get(i_20286, NM(40), SITE(23951))) * 3.281))); ({ const Value t37474[] = {TX(1839)}; invoke(t37473, NM(1455), SITE(23952), t37474, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37475 = get(i_20286, NM(40), SITE(23953)); ({ const Value t37476[] = {TX(1839)}; invoke(t37475, NM(1455), SITE(23954), t37476, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23956)), TX(52))) {
{
Value id_20336 = get(get(world_18575, NM(78), SITE(23957)), NM(49), SITE(23958));
(void)({ Value t37479 = get(i_20286, NM(77), SITE(23959)); Value t37480 = get(i_20286, NM(64), SITE(23960)); Value t37481 = (equal(id_20336, TX(35)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_20336, TX(42)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2168(t37479, t37480, null, t37481, (equal(id_20336, TX(35)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
}
if (equal(get(i_20286, NM(56), SITE(23961)), TX(173))) {
(void)({ Value t37486 = get(i_20286, NM(77), SITE(23962)); Value t37487 = add(TX(1841), get(i_20286, NM(115), SITE(23963))); f2168(t37486, t37487, (equal(get(st4_18576, NM(865), SITE(23968)), TX(659)) ? add(({ const Value t37482 = Value(Jround((num(get(i_20286, NM(40), SITE(23964))) * 3.281))); ({ const Value t37483[] = {TX(1839)}; invoke(t37482, NM(1455), SITE(23965), t37483, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37484 = get(i_20286, NM(40), SITE(23966)); ({ const Value t37485[] = {TX(1839)}; invoke(t37484, NM(1455), SITE(23967), t37485, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23969)), TX(56))) {
(void)({ double t37488 = (num(get(i_20286, NM(77), SITE(23970))) - 45.0); f2168(Value(t37488), get(i_20286, NM(64), SITE(23971)), undefined, undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23972)), TX(47))) {
(void)({ double t37493 = (num(get(i_20286, NM(77), SITE(23973))) - 130.0); Value t37494 = get(i_20286, NM(64), SITE(23974)); f2168(Value(t37493), t37494, (equal(get(st4_18576, NM(865), SITE(23981)), TX(659)) ? add(({ const Value t37489 = Value((num(get(i_20286, NM(58), SITE(23975))) / 1609.0)); ({ const Value t37490[] = {Value(1.0)}; invoke(t37489, NM(174), SITE(23976), t37490, uint32_t(1)); }); }), TX(1833)) : (less(get(i_20286, NM(58), SITE(23980)), Value(950.0), 1) ? add(({ const Value t37491 = Value((num(get(i_20286, NM(58), SITE(23977))) / 1000.0)); ({ const Value t37492[] = {Value(1.0)}; invoke(t37491, NM(174), SITE(23978), t37492, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(get(i_20286, NM(58), SITE(23979))) / 10.0)) * 10.0)), TX(1759)))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23982)), TX(41))) {
for (Walk t37495(listed({Value(1000.0), Value(300.0)})); t37495.next();) { Value e_20337 = t37495.now();
{
double X_20338 = (({ Value t37496 = get(i_20286, NM(77), SITE(23983)); (num(t37496) - num(get(G.STOP_674, NM(100), SITE(23984)))); }) - num(e_20337));
if (!f2164(Value(X_20338), 90.0, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
continue;
}
Value q2_20339 = f2165(Value(X_20338), L3_18630, hot4_20287); Value t_20340 = (equal(e_20337, Value(1000.0)) ? (equal(get(st4_18576, NM(865), SITE(23985)), TX(659)) ? TX(1842) : TX(1843)) : (equal(get(st4_18576, NM(865), SITE(23986)), TX(659)) ? TX(1844) : TX(1845))); const Value t37501 = listOf(({ Value t37500 = ({ const Value t37497[] = {({ const Value t37498[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_20339}; call(G.mixc2_1629, undefined, t37498, uint32_t(3)); })}; call(G.css2_1628, undefined, t37497, uint32_t(1)); }); f2161(Value(X_20338), z_20289, Value(1.6), Value((US2_20288 ? 66.0 : 56.0)), Value((US2_20288 ? 26.0 : 17.0)), t37500, ({ const Value t37499[] = {G.WHITE8_1702, Value((0.7 * num(q2_20339)))}; call(G.css2_1628, undefined, t37499, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20341 = element(t37501, 0.0); Value y_20342 = element(t37501, 1.0);
if (US2_20288) {
{
(void)({ double t37503 = (num(y_20342) - 1.0); f2166(TX(1846), x_20341, Value(t37503), ({ const Value t37502[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37502, uint32_t(2)); }), 10.5, MISSING, c2_18573); });
(void)({ Value t37505 = add(y_20342, Value(9.5)); f2166(t_20340, x_20341, t37505, ({ const Value t37504[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37504, uint32_t(2)); }), 9.5, MISSING, c2_18573); });
}
} else {
{
(void)({ double t37507 = (num(x_20341) - 20.0); Value t37508 = add(y_20342, Value(4.8)); f2166(TX(1440), Value(t37507), t37508, ({ const Value t37506[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37506, uint32_t(2)); }), 13.0, 700.0, c2_18573); });
(void)f2169((num(x_20341) - 6.0), y_20342, q2_20339, c2_18573);
(void)({ Value t37510 = add(x_20341, Value(14.0)); Value t37511 = add(y_20342, Value(4.0)); f2166(t_20340, t37510, t37511, ({ const Value t37509[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37509, uint32_t(2)); }), 10.0, MISSING, c2_18573); });
}
}
(void)({ const double t37512 = 1.0; set(c2_18573->v, NM(45), Value(t37512), SITE(23987)); t37512; });
}
}
}
if ((((equal(get(i_20286, NM(56), SITE(23988)), TX(41)) || equal(get(i_20286, NM(56), SITE(23989)), TX(176))) && f2164(Value((num(get(i_20286, NM(77), SITE(23990))) - 20.0)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) && !truthy(get(element(RG_18587->v, get(({ const Value t37513 = world_18575; ({ const Value t37514[] = {get(i_20286, NM(77), SITE(23991))}; invoke(t37513, NM(87), SITE(23992), t37514, uint32_t(1)); }); }), NM(89), SITE(23993))), NM(127), SITE(23994))))) {
{
bool wide4_20343 = (US2_20288 && equal(get(i_20286, NM(56), SITE(23995)), TX(41))); const Value t37520 = listOf(({ double t37518 = (num(get(i_20286, NM(77), SITE(23996))) - 20.0); Value t37519 = ({ const Value t37515[] = {({ const Value t37516[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2165(get(i_20286, NM(77), SITE(23997)), L3_18630, hot4_20287)}; call(G.mixc2_1629, undefined, t37516, uint32_t(3)); })}; call(G.css2_1628, undefined, t37515, uint32_t(1)); }); f2161(Value(t37518), z_20289, Value(1.5), Value((wide4_20343 ? 54.0 : 15.0)), Value(15.0), t37519, ({ const Value t37517[] = {G.WHITE8_1702, Value(0.7)}; call(G.css2_1628, undefined, t37517, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20344 = element(t37520, 0.0); Value y_20345 = element(t37520, 1.0);
if (equal(get(i_20286, NM(56), SITE(23998)), TX(41))) {
(void)({ Value t37522 = add(y_20345, Value((wide4_20343 ? 3.8 : 4.6))); f2166((wide4_20343 ? TX(1846) : TX(1440)), x_20344, t37522, ({ const Value t37521[] = {G.WHITE8_1702, Value(0.95)}; call(G.css2_1628, undefined, t37521, uint32_t(2)); }), (wide4_20343 ? 10.5 : 13.0), MISSING, c2_18573); });
} else {
{
(void)({ Value t37525 = c2_18573->v; ({ const Value t37524 = ({ const Value t37523[] = {G.WHITE8_1702, Value(0.95)}; call(G.css2_1628, undefined, t37523, uint32_t(2)); }); set(t37525, NM(158), t37524, SITE(23999)); t37524; }); });
(void)({ const double t37526 = 1.1; set(c2_18573->v, NM(162), Value(t37526), SITE(24000)); t37526; });
(void)({ const Value t37527 = c2_18573->v; invoke(t37527, NM(159), SITE(24001), nullptr, uint32_t(0)); });
(void)({ const Value t37528 = c2_18573->v; ({ const Value t37529[] = {Value((num(x_20344) - 5.0)), add(y_20345, Value(3.5))}; invoke(t37528, NM(166), SITE(24002), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_18573->v; ({ const Value t37531[] = {Value((num(x_20344) - 1.5)), Value((num(y_20345) - 2.5))}; invoke(t37530, NM(165), SITE(24003), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_18573->v; ({ const Value t37533[] = {add(x_20344, Value(1.0)), add(y_20345, Value(1.0))}; invoke(t37532, NM(165), SITE(24004), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_18573->v; ({ const Value t37535[] = {add(x_20344, Value(2.8)), Value((num(y_20345) - 1.0))}; invoke(t37534, NM(165), SITE(24005), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_18573->v; ({ const Value t37537[] = {add(x_20344, Value(5.4)), add(y_20345, Value(3.5))}; invoke(t37536, NM(165), SITE(24006), t37537, uint32_t(2)); }); });
(void)({ const Value t37538 = c2_18573->v; invoke(t37538, NM(163), SITE(24007), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37539 = 1.0; set(c2_18573->v, NM(45), Value(t37539), SITE(24008)); t37539; });
}
}
return undefined;
}
Value w2163(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18808 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18576 = c.fn->held_()[10]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2163(c[0], c[1], world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, L3_18630, c2_18573, near13_18715, board9_18808, st4_18576, PY_18610, line8_18668, pale2_18667, smear_18673, RG_18587, land_18591, carX_18604, s2_18596, yh_18606, H0_18603)); }
// function 58512
Value w2189(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20413 = c.fn->held_()[1]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_20450 = c[0]; 
return f2216(X_20450, z_20413, carX_18604, s2_18596, f3_18594, dz_18586);
}
// seaAt 55083
bool f2254(Value X_20795, Box* land_18591, Value world_18575, Box* RG_18587) { 
if (f2253(X_20795, world_18575, RG_18587)) {
return true;
}
for (Walk t38615(({ const Value t38620 = ({ Value t38618; t38618 = ({ const Value t38619 = get(land_18591->v, NM(1350), SITE(24620)); if (t38619.none()) goto L38617; get(t38619, NM(1306), SITE(24621)); }); L38617: t38618; }); truthy(t38620) ? t38620 : Value(array()); })); t38615.next();) { const Value t38616 = listOf(t38615.now()); Value a2_20796 = element(t38616, 0.0); Value b_20797 = element(t38616, 1.0);
if ((less(X_20795, a2_20796, 3) && less(X_20795, b_20797, 2))) {
return true;
}
}
return false;
}
Value w2254(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2254(c[0], land_18591, world_18575, RG_18587)); }
// function 55520
Value w2264(const Call& c) { (void)c;     Value i_20880 = c[0]; 
return Value((equal(get(i_20880, NM(56), SITE(24718)), TX(40)) || (equal(get(i_20880, NM(56), SITE(24719)), TX(41)) && ({ Value t38773 = get(i_20880, NM(106), SITE(24720)); !equal(t38773, ({ 0.0; undefined; })); }))));
}
// function 57738
Value w2310(const Call& c) { (void)c;   const Value RR__18792 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1870(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), RR__18792);
}
// line8 59092
Value f2341(Value l_21248, Value c2_21229, Value x_21233, double a2_21238, Value b_21239, Value w_21235, double base10_21254, Box* lo_21249, double span7_21253, Value h4_21236, Value air_21251) { 
return ({ const Value t39327 = l_21248; ({ const Value t39328[] = {Value(function(w2342, "", 2, {c2_21229, x_21233, Value(a2_21238), b_21239, w_21235, Value(base10_21254), Value(reinterpret_cast<uint64_t>(lo_21249), 0), Value(span7_21253), h4_21236, air_21251}, 2))}; invoke(t39327, NM(21), SITE(25175), t39328, uint32_t(1)); }); });
}
// near13 59130
bool f2348(Value p_21313, Value q2_21314, double own8_21270, double past_21271, double per_21259) { 
return ({ double t39345 = ({ Value t39342 = get(q2_21314, NM(77), SITE(25186)); (num(t39342) - num(get(p_21313, NM(77), SITE(25187)))); }); (t39345 < (num(({ Value t39344 = add(({ Value t39343 = get(p_21313, NM(770), SITE(25188)); add(t39343, get(q2_21314, NM(770), SITE(25189))); }), Value(9.0)); add(t39344, Value(Jmax(0.0, ((num(get(p_21313, NM(770), SITE(25190))) - own8_21270) + (past_21271 / per_21259))))); })) * per_21259)); });
}
// all6 62599
Value f2433(double d_21819, Value c2_21801, Value top2_21811, Value low9_21812) { if (missing(d_21819)) d_21819 = 0.0; 
(void)({ const Value t40359 = c2_21801; invoke(t40359, NM(159), SITE(25870), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = top2_21811; ({ const Value t40361[] = {Value(function(w2434, "", 2, {c2_21801, Value(d_21819)}, 2))}; invoke(t40360, NM(21), SITE(25871), t40361, uint32_t(1)); }); });
{ double i_21822 = (num(lengthOf(low9_21812, SITE(25872))) - 1.0);
for (; (i_21822 >= 0.0); (i_21822 = (i_21822 - 1.0))) {
(void)({ const Value t40363 = c2_21801; ({ const Value t40364[] = {element(element(low9_21812, i_21822), 0.0), element(element(low9_21812, i_21822), 1.0)}; invoke(t40363, NM(165), SITE(25873), t40364, uint32_t(2)); }); });
} }
(void)({ const Value t40365 = c2_21801; invoke(t40365, NM(164), SITE(25874), nullptr, uint32_t(0)); });
return undefined;
}
// function 64689
Value w2536(const Call& c) { (void)c;     Value b_22512 = c[0]; 
return listed({listed({Value(0.0), b_22512}), listed({Value(21.0), b_22512})});
}
// bazaar 72671
Value f2684(Value K_23632, Value P14_23633, Value r_23634, Value mat5_23635, Value i_23636, Value W8_23637, Value X_23638, Value kind3_23639) { Globals& G = *now_; if (missing(kind3_23639)) kind3_23639 = TX(1980); 
const Value t44177 = K_23632; needObject(t44177); Value L3_23640 = get(t44177, NM(171), SITE(28212)); Value w_23641 = add(W8_23637, Value(0.03)); Value u_23642 = ({ const Value t44178[] = {Value(1.0)}; call(r_23634, undefined, t44178, uint32_t(1)); }); Value l_23643 = element(G.TRADE_2226, kind3_23639); Value q2_23644 = ({ Value t44180 = G.STRONG_2152; element(t44180, double(i32((num(({ const Value t44179[] = {Value(2.0)}; call(r_23634, undefined, t44179, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_23645 = ({ Value t44184 = G.STRONG_2152; element(t44184, Jmod(({ double t44183 = (double(i32((num(({ const Value t44181[] = {Value(2.0)}; call(r_23634, undefined, t44181, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t44183 + double(i32((num(({ const Value t44182[] = {Value(3.0)}; call(r_23634, undefined, t44182, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_23646 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_23647 = less(get(P14_23633, NM(235), SITE(28213)), Value(4.0), 1); Value name_23649 = element(l_23643, ({ double t44185 = double(i32((num(i_23636) * 3.0)) & i32(1048575.0)); Jmod(t44185, num(lengthOf(l_23643, SITE(28214)))); }));
(void)({ const Value t44186 = P14_23633; ({ const Value t44187[] = {Value(0.0), Value(0.0), w_23641, Value(0.16), ({ const Value t44188[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_23635, undefined, t44188, uint32_t(1)); })}; invoke(t44186, NM(82), SITE(28215), t44187, uint32_t(5)); }); });
if (less(u_23642, Value(0.4), 0)) {
{
double H6_23666 = (6.8 + (0.5 * num(({ const Value t44189[] = {Value(4.0)}; call(r_23634, undefined, t44189, uint32_t(1)); })))); double n3_23667 = 2.0;
(void)({ const Value t44190 = P14_23633; ({ const Value t44191[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23666), ({ const Value t44192[] = {q2_23644}; call(mat5_23635, undefined, t44192, uint32_t(1)); })}; invoke(t44190, NM(82), SITE(28216), t44191, uint32_t(5)); }); });
(void)({ const Value t44193 = P14_23633; ({ const Value t44194[] = {Value(0.0), Value(0.1), w_23641, Value(0.9), ({ const Value t44195[] = {q22_23645}; call(mat5_23635, undefined, t44195, uint32_t(1)); }), Value(false)}; invoke(t44193, NM(82), SITE(28217), t44194, uint32_t(6)); }); });
{ double e_23668 = 0.0;
for (; (e_23668 < n3_23667); (e_23668 = (e_23668 + 1.0))) {
(void)({ double t44197 = ((num(w_23641) * (e_23668 + 0.16)) / n3_23667); double t44198 = ((num(w_23641) / n3_23667) * 0.7); f2687(t44197, t44198, 2.4, e_23668, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
} }
(void)({ const Value t44199 = P14_23633; ({ const Value t44200[] = {Value((-0.4)), Value(3.05), add(w_23641, Value(0.8)), Value(0.28), ({ const Value t44201[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_23635, undefined, t44201, uint32_t(1)); })}; invoke(t44199, NM(82), SITE(28218), t44200, uint32_t(5)); }); });
(void)({ const Value t44202 = P14_23633; ({ const Value t44203[] = {({ const Value t44204 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44205[] = {Value(function(w2690, "", 1, {w_23641}, 2))}; invoke(t44204, NM(16), SITE(28219), t44205, uint32_t(1)); }); }), ({ const Value t44206[] = {pale2_23646}; call(mat5_23635, undefined, t44206, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_23633, NM(235), SITE(28220))))))}; invoke(t44202, NM(246), SITE(28221), t44203, uint32_t(3)); }); });
(void)({ const Value t44207 = P14_23633; ({ const Value t44208[] = {Value(0.2), Value(3.42), Value((num(w_23641) - 0.4)), Value(0.92), ({ const Value t44209[] = {pale2_23646}; call(mat5_23635, undefined, t44209, uint32_t(1)); })}; invoke(t44207, NM(82), SITE(28222), t44208, uint32_t(5)); }); });
(void)({ double t44210 = (num(w_23641) / 2.0); f2686(name_23649, t44210, 3.62, 0.62, pale2_23646, (num(w_23641) * 0.9), P14_23633, K_23632, L3_23640); });
if (big3_23647) {
(void)({ const Value t44211 = P14_23633; ({ const Value t44212[] = {({ Arr* t44213 = array(2); t44213->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_23641, Value(0.3)), Value(4.5)})})); spread(t44213, ({ const Value t44214 = global(NM(154), SITE(28223)); ({ const Value t44215[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w2691, "", 2, {w_23641}, 2))}; invoke(t44214, NM(100), SITE(28224), t44215, uint32_t(2)); }); })); Value{t44213}; }), ({ const Value t44216 = K_23632; ({ const Value t44217[] = {({ const Value t44218 = L3_23640; ({ const Value t44219[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44218, NM(267), SITE(28225), t44219, uint32_t(1)); }); }), Value(0.55)}; invoke(t44216, NM(233), SITE(28226), t44217, uint32_t(2)); }); }), Value(0.9)}; invoke(t44211, NM(246), SITE(28227), t44212, uint32_t(3)); }); });
}
{ double e_23672 = 0.0;
for (; (e_23672 < 3.0); (e_23672 = (e_23672 + 1.0))) {
{
double a2_23673 = (num(w_23641) * (0.1 + (0.3 * e_23672)));
(void)({ const Value t44221 = P14_23633; ({ const Value t44222[] = {Value(a2_23673), Value(4.75), Value(1.1), Value(1.25), ({ const Value t44223[] = {K_23632, ({ const Value t44224[] = {Value((12.0 + e_23672))}; call(r_23634, undefined, t44224, uint32_t(1)); })}; call(G.pane2_1891, undefined, t44223, uint32_t(2)); })}; invoke(t44221, NM(82), SITE(28228), t44222, uint32_t(5)); }); });
if (big3_23647) {
(void)({ const Value t44225 = P14_23633; ({ const Value t44226[] = {listed({listed({listed({Value((a2_23673 + 0.55)), Value(4.75)}), listed({Value((a2_23673 + 0.55)), Value(6.0)})})}), ({ const Value t44227[] = {pale2_23646}; call(mat5_23635, undefined, t44227, uint32_t(1)); }), Value(0.9)}; invoke(t44225, NM(246), SITE(28229), t44226, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44228 = P14_23633; ({ const Value t44229[] = {listed({listed({Value((-0.2)), Value(H6_23666)}), listed({Value((-0.2)), Value((H6_23666 + 0.5))}), listed({Value((num(w_23641) * 0.3)), Value((H6_23666 + 0.5))}), listed({Value((num(w_23641) * 0.35)), Value((H6_23666 + 1.1))}), listed({Value((num(w_23641) * 0.65)), Value((H6_23666 + 1.1))}), listed({Value((num(w_23641) * 0.7)), Value((H6_23666 + 0.5))}), listed({add(w_23641, Value(0.2)), Value((H6_23666 + 0.5))}), listed({add(w_23641, Value(0.2)), Value(H6_23666)})}), ({ const Value t44230[] = {q22_23645}; call(mat5_23635, undefined, t44230, uint32_t(1)); })}; invoke(t44228, NM(245), SITE(28230), t44229, uint32_t(2)); }); });
if (big3_23647) {
(void)({ const Value t44231 = P14_23633; ({ const Value t44232[] = {glue({Value((1950.0 + double(i32((num(({ const Value t44233[] = {Value(6.0)}; call(r_23634, undefined, t44233, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_23641) / 2.0)), Value((H6_23666 + 0.4)), Value(0.5), ({ const Value t44234 = K_23632; ({ const Value t44235[] = {(f2685(q22_23645) ? G.WHITE11_2201 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t44234, NM(233), SITE(28231), t44235, uint32_t(2)); }); })}; invoke(t44231, NM(37), SITE(28232), t44232, uint32_t(5)); }); });
}
}
} else {
if (less(u_23642, Value(0.72), 0)) {
{
double H6_23674 = 4.3;
(void)({ const Value t44236 = P14_23633; ({ const Value t44237[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23674), ({ const Value t44238[] = {q2_23644}; call(mat5_23635, undefined, t44238, uint32_t(1)); })}; invoke(t44236, NM(82), SITE(28233), t44237, uint32_t(5)); }); });
{ double e_23675 = 0.0;
for (; (e_23675 < 2.0); (e_23675 = (e_23675 + 1.0))) {
{
(void)({ double t44240 = ((num(w_23641) * (e_23675 + 0.16)) / 2.0); double t44241 = ((num(w_23641) / 2.0) * 0.68); f2687(t44240, t44241, 2.2, e_23675, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
}
} }
(void)({ const Value t44242 = P14_23633; ({ const Value t44243[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_23641, Value(3.3)}), listed({add(w_23641, Value(0.5)), Value(2.7)})}), ({ const Value t44244[] = {({ Value t44246 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t44246, double(i32((num(({ const Value t44245[] = {Value(5.0)}; call(r_23634, undefined, t44245, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23635, undefined, t44244, uint32_t(1)); })}; invoke(t44242, NM(245), SITE(28234), t44243, uint32_t(2)); }); });
if (big3_23647) {
(void)({ const Value t44247 = P14_23633; ({ const Value t44248[] = {({ const Value t44249 = global(NM(154), SITE(28235)); ({ const Value t44250[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w2692, "", 2, {w_23641}, 2))}; invoke(t44249, NM(100), SITE(28236), t44250, uint32_t(2)); }); }), ({ const Value t44251 = K_23632; ({ const Value t44252[] = {G.BLACK10_2202, Value(0.14)}; invoke(t44251, NM(233), SITE(28237), t44252, uint32_t(2)); }); }), Value(0.7)}; invoke(t44247, NM(246), SITE(28238), t44248, uint32_t(3)); }); });
}
(void)({ const Value t44253 = P14_23633; ({ const Value t44254[] = {({ const Value t44255 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t44256[] = {Value(function(w2693, "", 1, {w_23641}, 2))}; invoke(t44255, NM(16), SITE(28239), t44256, uint32_t(1)); }); }), ({ const Value t44257[] = {mat5_23635}; call(G.S_wood_2227, undefined, t44257, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_23633, NM(235), SITE(28240))))))}; invoke(t44253, NM(246), SITE(28241), t44254, uint32_t(3)); }); });
(void)({ const Value t44258 = P14_23633; ({ const Value t44259[] = {Value((-0.1)), Value(3.3), add(w_23641, Value(0.2)), Value(1.4), ({ const Value t44260[] = {q22_23645}; call(mat5_23635, undefined, t44260, uint32_t(1)); })}; invoke(t44258, NM(82), SITE(28242), t44259, uint32_t(5)); }); });
(void)({ double t44261 = (num(w_23641) / 2.0); f2686(name_23649, t44261, 3.62, 0.8, q22_23645, (num(w_23641) * 0.92), P14_23633, K_23632, L3_23640); });
}
} else {
if (less(u_23642, Value(0.86), 0)) {
{
double H6_23679 = 3.4;
(void)({ const Value t44262 = P14_23633; ({ const Value t44263[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23679), ({ const Value t44264[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_23635, undefined, t44264, uint32_t(1)); })}; invoke(t44262, NM(82), SITE(28243), t44263, uint32_t(5)); }); });
(void)({ double t44265 = (num(w_23641) * 0.1); f2687(t44265, (num(w_23641) * 0.34), 2.3, 0.0, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
(void)({ double t44266 = (num(w_23641) * 0.56); f2687(t44266, (num(w_23641) * 0.34), 2.3, 1.0, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
(void)({ const Value t44267 = P14_23633; ({ const Value t44268[] = {Value((-0.2)), Value(H6_23679), add(w_23641, Value(0.4)), Value(0.3), ({ const Value t44269[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_23635, undefined, t44269, uint32_t(1)); })}; invoke(t44267, NM(82), SITE(28244), t44268, uint32_t(5)); }); });
(void)({ const Value t44270 = P14_23633; ({ const Value t44271[] = {({ const Value t44272 = global(NM(154), SITE(28245)); ({ const Value t44273[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2694, "", 2, {w_23641, Value(H6_23679)}, 2))}; invoke(t44272, NM(100), SITE(28246), t44273, uint32_t(2)); }); }), ({ const Value t44274[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_23635, undefined, t44274, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_23633, NM(235), SITE(28247))))))}; invoke(t44270, NM(246), SITE(28248), t44271, uint32_t(3)); }); });
if (big3_23647) {
(void)({ const Value t44275 = P14_23633; ({ const Value t44276[] = {({ const Value t44277 = global(NM(154), SITE(28249)); ({ const Value t44278[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2695, "", 2, {w_23641, Value(H6_23679)}, 2))}; invoke(t44277, NM(100), SITE(28250), t44278, uint32_t(2)); }); }), ({ const Value t44279 = K_23632; ({ const Value t44280[] = {({ const Value t44281 = L3_23640; ({ const Value t44282[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t44281, NM(267), SITE(28251), t44282, uint32_t(1)); }); }), Value(0.7)}; invoke(t44279, NM(233), SITE(28252), t44280, uint32_t(2)); }); }), Value(0.8)}; invoke(t44275, NM(246), SITE(28253), t44276, uint32_t(3)); }); });
}
{ double e_23684 = 0.0;
for (; (e_23684 < 3.0); (e_23684 = (e_23684 + 1.0))) {
(void)({ const Value t44284 = P14_23633; ({ const Value t44285[] = {Value(({ double t44286 = (num(w_23641) * 0.08); (t44286 + (e_23684 * 1.3)); })), Value((H6_23679 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_23684))), ({ const Value t44287[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_23635, undefined, t44287, uint32_t(1)); })}; invoke(t44284, NM(82), SITE(28254), t44285, uint32_t(5)); }); });
} }
(void)({ const Value t44288 = P14_23633; ({ const Value t44289[] = {Value((num(w_23641) * 0.2)), Value(2.7), Value((num(w_23641) * 0.6)), Value(0.6), ({ const Value t44290[] = {pale2_23646}; call(mat5_23635, undefined, t44290, uint32_t(1)); })}; invoke(t44288, NM(82), SITE(28255), t44289, uint32_t(5)); }); });
(void)({ double t44291 = (num(w_23641) / 2.0); f2686(name_23649, t44291, 2.84, 0.42, pale2_23646, (num(w_23641) * 0.56), P14_23633, K_23632, L3_23640); });
}
} else {
{
(void)({ Value t44296 = (less(({ const Value t44292[] = {Value(7.0)}; call(r_23634, undefined, t44292, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1978)); Value t44297 = add(X_23638, Value((num(w_23641) / 2.0))); double t44298 = (7.0 + (2.4 * num(({ const Value t44293[] = {Value(8.0)}; call(r_23634, undefined, t44293, uint32_t(1)); })))); Value t44299 = ({ 0.0; undefined; }); f2608(K_23632, t44296, t44297, Value(60.4), Value(t44298), i_23636, mat5_23635, t44299, ({ const Value t44294 = P14_23633; ({ const Value t44295[] = {Value(0.0)}; invoke(t44294, NM(241), SITE(28256), t44295, uint32_t(1)); }); })); });
(void)({ const Value t44300[] = {K_23632, ({ const Value t44301[] = {K_23632, i_23636, Value((-2.0))}; call(G.day10_2144, undefined, t44301, uint32_t(3)); }), Value(function(w2696, "", 0, {K_23632, X_23638, i_23636}, 2))}; call(G.show_2146, undefined, t44300, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2684(const Call& c) { (void)c;  return Value(f2684(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 73204
Value w2717(const Call& c) { (void)c;   const Value c2_23795 = c.fn->held_()[0];  Value p_23818 = c[0]; Value i_23819 = c[1]; 
return ({ const Value t44628 = c2_23795; const Value t44629 = element(t44628, (truthy(i_23819) ? TX(102) : TX(103))); ({ const Value t44630[] = {element(p_23818, 0.0), element(p_23818, 1.0)}; call(t44629, t44628, t44630, uint32_t(2)); }); });
}
// under12 75058
Value f2771(double w_24288, Value col_24289, double a2_24290, Value c2_24273, Value K_24266, double m3_24271) { Globals& G = *now_; 
(void)({ const Value t45688 = c2_24273; invoke(t45688, NM(31), SITE(29091), nullptr, uint32_t(0)); });
(void)({ const Value t45689 = c2_24273; ({ const Value t45690[] = {Value(1.0), Value(0.22)}; invoke(t45689, NM(155), SITE(29092), t45690, uint32_t(2)); }); });
(void)({ const Value t45691[] = {K_24266, Value(0.0), Value(0.0), Value((w_24288 * m3_24271)), col_24289, Value(a2_24290)}; call(G.glow2_2242, undefined, t45691, uint32_t(6)); });
(void)({ const Value t45692 = c2_24273; invoke(t45692, NM(38), SITE(29093), nullptr, uint32_t(0)); });
return undefined;
}
// function 75725
Value w2804(const Call& c) { (void)c;      
return null;
}
// oldstreet 75855
Value f2813(Value K_24703) { Globals& G = *now_; 
const Value t46551 = K_24703; needObject(t46551); Value world_24704 = get(t46551, NM(119), SITE(29544)); Value right_24705 = get(t46551, NM(300), SITE(29545)); Value box10_24706 = get(t46551, NM(82), SITE(29546)); Value PX_24707 = get(t46551, NM(296), SITE(29547)); Value PY_24708 = get(t46551, NM(297), SITE(29548)); Value f3_24709 = get(t46551, NM(181), SITE(29549)); Value dz_24710 = get(t46551, NM(285), SITE(29550)); Value s2_24711 = get(t46551, NM(77), SITE(29551)); Value around_24712 = get(t46551, NM(197), SITE(29552)); Value clearOf_24713 = get(t46551, NM(305), SITE(29553)); Value c2_24714 = get(t46551, NM(128), SITE(29554)); double z_24715 = 60.0; double m3_24716 = (num(f3_24709) / num(add(Value(z_24715), dz_24710))); double G16_24717 = 6.4; double a2_24718 = std::floor(((num(s2_24711) - ((({ Value t46553 = ({ const Value t46552[] = {s2_24711, Value(z_24715)}; call(PX_24707, undefined, t46552, uint32_t(2)); }); (num(t46553) - num(get(box10_24706, NM(7), SITE(29555)))); }) + 40.0) / m3_24716)) / G16_24717)); double b_24719 = std::ceil((num(add(s2_24711, Value((((num(right_24705) - num(({ const Value t46554[] = {s2_24711, Value(z_24715)}; call(PX_24707, undefined, t46554, uint32_t(2)); }))) + 40.0) / m3_24716)))) / G16_24717)); Value mat5_24720 = ({ const Value t46555[] = {K_24703}; call(G.near6_2238, undefined, t46555, uint32_t(1)); }); Value ink_24721 = ({ const Value t46556 = K_24703; ({ const Value t46557[] = {get(K_24703, NM(48), SITE(29556)), Value(0.7)}; invoke(t46556, NM(233), SITE(29557), t46557, uint32_t(2)); }); }); Value wide4_24722 = made(SHAPE(446), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t46558 = 0.9; set(c2_24714, NM(162), Value(t46558), SITE(29558)); t46558; });

{ Box* i_24726 = box(Value(a2_24718));
for (bool t46559 = false;; t46559 = true) { if (t46559) { i_24726 = box(i_24726->v); (i_24726->v = Value((num(i_24726->v) + 1.0)));
 } if (!less(i_24726->v, Value(b_24719), 2)) break;
{
double X_24727 = (num(i_24726->v) * G16_24717); Value r_24728 = Value(function(w2815, "r", 1, {world_24704, Value(reinterpret_cast<uint64_t>(i_24726), 0)}, 2));
if (truthy(({ const bool t46563 = (!truthy(f2814(X_24727, K_24703)) || !truthy(({ const Value t46560[] = {Value((X_24727 + 3.0)), Value(24.0)}; call(clearOf_24713, undefined, t46560, uint32_t(2)); }))); t46563 ? Value(t46563) : ({ const Value t46561 = around_24712; ({ const Value t46562[] = {Value(function(w2816, "", 1, {Value(X_24727), wide4_24722}, 2))}; invoke(t46561, NM(55), SITE(29559), t46562, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_24729 = ({ const Value t46564[] = {K_24703, ({ const Value t46565[] = {Value(X_24727), Value(z_24715)}; call(PX_24707, undefined, t46565, uint32_t(2)); }), add(({ const Value t46566[] = {({ const Value t46567 = world_24704; ({ const Value t46568[] = {Value((X_24727 + 3.2))}; invoke(t46567, NM(40), SITE(29560), t46568, uint32_t(1)); }); }), Value(z_24715)}; call(PY_24708, undefined, t46566, uint32_t(2)); }), Value(2.0)), Value(m3_24716), ink_24721}; call(G.pen5_2241, undefined, t46564, uint32_t(5)); });
if (less(f2815(Value(0.0), world_24704, i_24726), Value(0.93), 1)) {
{
(void)({ const Value t46569[] = {K_24703, P14_24729, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_24726->v)) & i32(63.0))), mat5_24720}; call(G.bougain_2331, undefined, t46569, uint32_t(8)); });
continue;
}
}
(void)f2808(K_24703, P14_24729, r_24728, mat5_24720, num(i_24726->v), G16_24717, X_24727);
}
} }
double L0_24724 = 21.0;
{ double i_24732 = std::floor(((num(get(K_24703, NM(117), SITE(29561))) - 30.0) / L0_24724));
for (; ({ double t46571 = i_24732; (t46571 <= std::ceil((num(add(get(K_24703, NM(118), SITE(29562)), Value(30.0))) / L0_24724))); }); (i_24732 = (i_24732 + 1.0))) {
{
double X_24733 = (i_24732 * L0_24724);
if ((((!truthy(f2814(X_24733, K_24703)) || !truthy(f2814((X_24733 + L0_24724), K_24703))) || !truthy(({ const Value t46572[] = {Value((X_24733 + (L0_24724 / 2.0))), Value(30.0)}; call(clearOf_24713, undefined, t46572, uint32_t(2)); }))) || less(({ const Value t46573[] = {get(world_24704, NM(106), SITE(29563)), Value(2440.0), Value(i_24732)}; call(G.hash_226, undefined, t46573, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_24734 = 56.0; double M7_24735 = (num(f3_24709) / num(add(Value(zz_24734), dz_24710))); Value P14_24736 = ({ const Value t46574[] = {K_24703, ({ const Value t46575[] = {Value(X_24733), Value(zz_24734)}; call(PX_24707, undefined, t46575, uint32_t(2)); }), ({ const Value t46576[] = {({ const Value t46577 = world_24704; ({ const Value t46578[] = {Value(X_24733)}; invoke(t46577, NM(40), SITE(29564), t46578, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46576, uint32_t(2)); }), Value(M7_24735), ink_24721}; call(G.pen5_2241, undefined, t46574, uint32_t(5)); }); double y12_24737 = (({ Value t46585 = ({ const Value t46579[] = {({ const Value t46580 = world_24704; ({ const Value t46581[] = {Value(X_24733)}; invoke(t46580, NM(40), SITE(29565), t46581, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46579, uint32_t(2)); }); (num(t46585) - num(({ const Value t46582[] = {({ const Value t46583 = world_24704; ({ const Value t46584[] = {Value((X_24733 + L0_24724))}; invoke(t46583, NM(40), SITE(29566), t46584, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46582, uint32_t(2)); }))); }) / M7_24735); Value l_24738 = Value(array());
{ double e_24739 = 0.0;
for (; (e_24739 <= 10.0); (e_24739 = (e_24739 + 1.0))) {
(void)({ const Value t46587 = l_24738; ({ const Value t46588[] = {listed({Value(((L0_24724 * e_24739) / 10.0)), Value(({ double t46589 = (4.7 + ((y12_24737 * e_24739) / 10.0)); (t46589 - (1.1 * std::sin(((e_24739 / 10.0) * M_PI)))); }))})}; invoke(t46587, NM(2), SITE(29567), t46588, uint32_t(1)); }); });
} }
(void)({ const Value t46590 = P14_24736; ({ const Value t46591[] = {listed({l_24738}), ink_24721, Value(0.8)}; invoke(t46590, NM(246), SITE(29568), t46591, uint32_t(3)); }); });
(void)({ const Value t46592 = P14_24736; ({ const Value t46593[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t46594[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24720, undefined, t46594, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24735)))}; invoke(t46592, NM(246), SITE(29569), t46593, uint32_t(3)); }); });
if ((!truthy(f2814((X_24733 + (2.0 * L0_24724)), K_24703)) || less(({ const Value t46595[] = {get(world_24704, NM(106), SITE(29570)), Value(2440.0), Value((i_24732 + 1.0))}; call(G.hash_226, undefined, t46595, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t46596 = P14_24736; ({ const Value t46597[] = {listed({listed({listed({Value(L0_24724), Value(y12_24737)}), listed({Value(L0_24724), Value((4.8 + y12_24737))})})}), ({ const Value t46598[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24720, undefined, t46598, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24735)))}; invoke(t46596, NM(246), SITE(29571), t46597, uint32_t(3)); }); });
}
{ double e_24740 = 1.0;
for (; (e_24740 < 10.0); (e_24740 = (e_24740 + 1.0))) {
(void)({ const Value t46600[] = {K_24703, P14_24736, element(element(l_24738, e_24740), 0.0), Value((num(element(element(l_24738, e_24740), 1.0)) - 0.38)), ({ Value t46603 = G.NEON3_2236; element(t46603, ({ Value t46602 = G.SILK_2330; element(t46602, Jmod(double(i32(({ double t46601 = (i_24732 * 3.0); (t46601 + e_24740); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2332, undefined, t46600, uint32_t(6)); });
} }
}
} }
return undefined;
}
// citystreet 76064
Value f2831(Value K_24893) { Globals& G = *now_; 
const Value t46995 = K_24893; needObject(t46995); Value world_24894 = get(t46995, NM(119), SITE(29772)); Value right_24895 = get(t46995, NM(300), SITE(29773)); Value box10_24896 = get(t46995, NM(82), SITE(29774)); Value PX_24897 = get(t46995, NM(296), SITE(29775)); Value PY_24898 = get(t46995, NM(297), SITE(29776)); Value f3_24899 = get(t46995, NM(181), SITE(29777)); Value dz_24900 = get(t46995, NM(285), SITE(29778)); Value s2_24901 = get(t46995, NM(77), SITE(29779)); Value around_24902 = get(t46995, NM(197), SITE(29780)); Value clearOf_24903 = get(t46995, NM(305), SITE(29781)); Value c2_24904 = get(t46995, NM(128), SITE(29782)); double z_24905 = 62.0; double m3_24906 = (num(f3_24899) / num(add(Value(z_24905), dz_24900))); double G16_24907 = 24.0; double a2_24908 = (std::floor(((num(s2_24901) - ((({ Value t46997 = ({ const Value t46996[] = {s2_24901, Value(z_24905)}; call(PX_24897, undefined, t46996, uint32_t(2)); }); (num(t46997) - num(get(box10_24896, NM(7), SITE(29783)))); }) + 40.0) / m3_24906)) / G16_24907)) - 1.0); double b_24909 = std::ceil((num(add(s2_24901, Value((((num(right_24895) - num(({ const Value t46998[] = {s2_24901, Value(z_24905)}; call(PX_24897, undefined, t46998, uint32_t(2)); }))) + 40.0) / m3_24906)))) / G16_24907)); Value mat5_24910 = ({ const Value t46999[] = {K_24893}; call(G.near6_2238, undefined, t46999, uint32_t(1)); }); Value ink_24911 = ({ const Value t47000 = K_24893; ({ const Value t47001[] = {get(K_24893, NM(48), SITE(29784)), Value(0.6)}; invoke(t47000, NM(233), SITE(29785), t47001, uint32_t(2)); }); }); Value wide4_24912 = made(SHAPE(447), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t47002 = 0.9; set(c2_24904, NM(162), Value(t47002), SITE(29786)); t47002; });
{ Box* i_24914 = box(Value(a2_24908));
for (bool t47003 = false;; t47003 = true) { if (t47003) { i_24914 = box(i_24914->v); (i_24914->v = Value((num(i_24914->v) + 1.0)));
 } if (!less(i_24914->v, Value(b_24909), 2)) break;
{
double X_24915 = (num(i_24914->v) * G16_24907); Value r_24916 = Value(function(w2832, "r", 1, {world_24894, Value(reinterpret_cast<uint64_t>(i_24914), 0)}, 2)); Value t2_24917 = ({ const Value t47004[] = {K_24893, Value(X_24915), Value((X_24915 + 18.0))}; call(G.homeAt_310, undefined, t47004, uint32_t(3)); });
if (truthy(({ const bool t47008 = ((!truthy(t2_24917) || less(f2832(Value(0.0), world_24894, i_24914), Value(0.97), 1)) || !truthy(({ const Value t47005[] = {Value((X_24915 + 11.0)), Value(27.0)}; call(clearOf_24903, undefined, t47005, uint32_t(2)); }))); t47008 ? Value(t47008) : ({ const Value t47006 = around_24902; ({ const Value t47007[] = {Value(function(w2833, "", 1, {Value(X_24915), wide4_24912}, 2))}; invoke(t47006, NM(55), SITE(29787), t47007, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24918 = ({ const Value t47009[] = {Value(X_24915), Value(z_24905)}; call(PX_24897, undefined, t47009, uint32_t(2)); }); Value y_24919 = add(({ const Value t47010[] = {({ const Value t47011 = world_24894; ({ const Value t47012[] = {Value((X_24915 + 11.0))}; invoke(t47011, NM(40), SITE(29788), t47012, uint32_t(1)); }); }), Value(z_24905)}; call(PY_24898, undefined, t47010, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47013[] = {K_24893, glue({TX(2020), i_24914->v}), x_24918, y_24919, Value(m3_24906), listed({Value((-6.0)), Value(130.0), Value((G16_24907 + 22.0)), Value(2.0)}), Value(function(w2834, "", 2, {r_24916, Value(reinterpret_cast<uint64_t>(i_24914), 0), Value(G16_24907), Value(X_24915)}, 2)), Value(function(w2835, "", 1, {x_24918, y_24919, Value(m3_24906), ink_24911}, 2))}; call(G.kept4_1684, undefined, t47013, uint32_t(8)); });
}
} }
Value t_24913 = ({ const Value t47014 = around_24902; ({ const Value t47015[] = {Value(function(w2836, "", 1, {s2_24901}, 2))}; invoke(t47014, NM(355), SITE(29789), t47015, uint32_t(1)); }); });
if (truthy(t_24913)) {
(void)f2825(K_24893, t_24913);
}
return undefined;
}
// run9 83410
Value f2926(double G16_25793, bool kind3_25794, Value draw4_25795, Value s2_25781, Value PX_25777, double z_25785, Value box10_25776, double m3_25786, Value right_25775, Value world_25774, Value K_25773, Value c2_25784, Value ink_25788, Value clearOf_25783, Value around_25782, Value wide4_25790, Value PY_25778, Value mat5_25787) { Globals& G = *now_; 
double a2_25796 = (std::floor(((num(s2_25781) - ((({ Value t48741 = ({ const Value t48740[] = {s2_25781, Value(z_25785)}; call(PX_25777, undefined, t48740, uint32_t(2)); }); (num(t48741) - num(get(box10_25776, NM(7), SITE(30828)))); }) + 60.0) / m3_25786)) / G16_25793)) - 1.0); double b_25797 = std::ceil((num(add(s2_25781, Value((((num(right_25775) - num(({ const Value t48742[] = {s2_25781, Value(z_25785)}; call(PX_25777, undefined, t48742, uint32_t(2)); }))) + 40.0) / m3_25786)))) / G16_25793));
{ Box* i_25798 = box(Value(a2_25796));
for (bool t48743 = false;; t48743 = true) { if (t48743) { i_25798 = box(i_25798->v); (i_25798->v = Value((num(i_25798->v) + 1.0)));
 } if (!less(i_25798->v, Value(b_25797), 2)) break;
{
double X_25799 = (num(i_25798->v) * G16_25793); Value r_25800 = Value(function(w2927, "r", 1, {world_25774, Value(reinterpret_cast<uint64_t>(i_25798), 0)}, 2)); Value t_25801 = ({ const Value t48744[] = {K_25773, Value(X_25799), Value((X_25799 + G16_25793))}; call(G.homeAt_310, undefined, t48744, uint32_t(3)); });
(void)({ const double t48745 = 0.9; set(c2_25784, NM(162), Value(t48745), SITE(30829)); t48745; });
(void)({ const Value t48746 = ink_25788; set(c2_25784, NM(158), t48746, SITE(30830)); t48746; });
if (truthy(({ const bool t48750 = (((!truthy(t_25801) || !(f2925((X_25799 + (G16_25793 / 2.0)), world_25774) == kind3_25794)) || less(f2927(Value(0.0), world_25774, i_25798), Value(0.93), 1)) || !truthy(({ const Value t48747[] = {Value((X_25799 + (G16_25793 / 2.0))), Value(26.0)}; call(clearOf_25783, undefined, t48747, uint32_t(2)); }))); t48750 ? Value(t48750) : ({ const Value t48748 = around_25782; ({ const Value t48749[] = {Value(function(w2928, "", 1, {Value(X_25799), Value(G16_25793), wide4_25790}, 2))}; invoke(t48748, NM(55), SITE(30831), t48749, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t48751[] = {K_25773, ({ const Value t48752[] = {K_25773, ({ const Value t48753[] = {Value(X_25799), Value(z_25785)}; call(PX_25777, undefined, t48753, uint32_t(2)); }), add(({ const Value t48754[] = {({ const Value t48755 = world_25774; ({ const Value t48756[] = {Value((X_25799 + (G16_25793 / 2.0)))}; invoke(t48755, NM(40), SITE(30832), t48756, uint32_t(1)); }); }), Value(z_25785)}; call(PY_25778, undefined, t48754, uint32_t(2)); }), Value(2.0)), Value(m3_25786), ink_25788}; call(G.pen5_2241, undefined, t48752, uint32_t(5)); }), r_25800, mat5_25787, i_25798->v, Value(G16_25793), Value(X_25799)}; call(draw4_25795, undefined, t48751, uint32_t(7)); });
}
} }
return undefined;
}
// conch 83507
Value f2938(Value K_25885, Value P14_25886, Value r_25887, Value mat5_25888, Value i_25889, Value G16_25890, Value X_25891) { Globals& G = *now_; 
const Value t48935 = K_25885; needObject(t48935); Value L3_25892 = get(t48935, NM(171), SITE(30913)); double a2_25893 = 1.0; double w_25894 = (7.0 + (2.6 * num(({ const Value t48936[] = {Value(1.0)}; call(r_25887, undefined, t48936, uint32_t(1)); })))); bool two7_25895 = less(({ const Value t48937[] = {Value(2.0)}; call(r_25887, undefined, t48937, uint32_t(1)); }), Value(0.6), 0); Value wall4_25896 = ({ const Value t48938[] = {({ Value t48940 = G.CONCH_2478; element(t48940, double(i32((num(({ const Value t48939[] = {Value(3.0)}; call(r_25887, undefined, t48939, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25888, undefined, t48938, uint32_t(1)); }); Value white2_25897 = ({ const Value t48941[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25888, undefined, t48941, uint32_t(1)); }); Value sh3_25898 = ({ const Value t48942[] = {({ Value t48944 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48944, double(i32((num(({ const Value t48943[] = {Value(4.0)}; call(r_25887, undefined, t48943, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25888, undefined, t48942, uint32_t(1)); }); Value tin_25899 = ({ const Value t48945[] = {({ Value t48947 = G.TIN3_2477; element(t48947, double(i32((num(({ const Value t48946[] = {Value(5.0)}; call(r_25887, undefined, t48946, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25888, undefined, t48945, uint32_t(1)); }); double top2_25900 = (two7_25895 ? 7.0 : 4.0); bool big3_25901 = less(get(P14_25886, NM(235), SITE(30914)), Value(4.0), 1);
(void)({ const Value t48948 = P14_25886; ({ const Value t48949[] = {({ const Value t48950 = listed({Value((a2_25893 + 0.4)), Value((a2_25893 + (w_25894 / 2.0))), Value(((a2_25893 + w_25894) - 0.4))}); ({ const Value t48951[] = {Value(function(w2939, "", 1, {}, 2))}; invoke(t48950, NM(16), SITE(30915), t48951, uint32_t(1)); }); }), ({ const Value t48952[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25888, undefined, t48952, uint32_t(1)); }), Value(2.4)}; invoke(t48948, NM(246), SITE(30916), t48949, uint32_t(3)); }); });
(void)({ const Value t48953 = P14_25886; ({ const Value t48954[] = {Value(a2_25893), Value(0.8), Value(w_25894), Value((top2_25900 - 0.8)), wall4_25896}; invoke(t48953, NM(82), SITE(30917), t48954, uint32_t(5)); }); });
if (big3_25901) {
(void)({ const Value t48955 = P14_25886; ({ const Value t48956[] = {({ const Value t48957 = global(NM(154), SITE(30918)); ({ const Value t48958[] = {made(SHAPE(11), {Value(double(i32(((top2_25900 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2940, "", 2, {Value(a2_25893), Value(w_25894)}, 2))}; invoke(t48957, NM(100), SITE(30919), t48958, uint32_t(2)); }); }), ({ const Value t48959 = K_25885; ({ const Value t48960[] = {G.BLACK14_2470, Value(0.1)}; invoke(t48959, NM(233), SITE(30920), t48960, uint32_t(2)); }); }), Value(0.7)}; invoke(t48955, NM(246), SITE(30921), t48956, uint32_t(3)); }); });
}
if (less(({ const Value t48961[] = {Value(6.0)}; call(r_25887, undefined, t48961, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48962 = P14_25886; ({ const Value t48963[] = {listed({listed({Value((a2_25893 - 0.6)), Value((top2_25900 - 0.1))}), listed({Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 3.1))}), listed({Value(((a2_25893 + w_25894) + 0.6)), Value((top2_25900 - 0.1))})}), tin_25899}; invoke(t48962, NM(245), SITE(30922), t48963, uint32_t(2)); }); });
 } else { (void)({ const Value t48964 = P14_25886; ({ const Value t48965[] = {listed({listed({Value((a2_25893 - 0.6)), Value((top2_25900 - 0.1))}), listed({Value((a2_25893 + (w_25894 * 0.24))), Value((top2_25900 + 2.3))}), listed({Value((a2_25893 + (w_25894 * 0.76))), Value((top2_25900 + 2.3))}), listed({Value(((a2_25893 + w_25894) + 0.6)), Value((top2_25900 - 0.1))})}), tin_25899}; invoke(t48964, NM(245), SITE(30923), t48965, uint32_t(2)); }); });
 }
if (less(({ const Value t48966[] = {Value(6.0)}; call(r_25887, undefined, t48966, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48967 = P14_25886; ({ const Value t48968[] = {listed({listed({Value((a2_25893 + 0.5)), Value(top2_25900)}), listed({Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 2.5))}), listed({Value(((a2_25893 + w_25894) - 0.5)), Value(top2_25900)})}), wall4_25896}; invoke(t48967, NM(245), SITE(30924), t48968, uint32_t(2)); }); });
(void)({ const Value t48969 = P14_25886; ({ const Value t48970[] = {Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 1.0)), Value(0.4), ({ const Value t48971[] = {K_25885, ({ const Value t48972[] = {Value(7.0)}; call(r_25887, undefined, t48972, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48971, uint32_t(2)); })}; invoke(t48969, NM(231), SITE(30925), t48970, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48973 = P14_25886; ({ const Value t48974[] = {Value((a2_25893 + (w_25894 * 0.4))), Value((top2_25900 + 2.2)), Value((w_25894 * 0.2)), Value(0.8), white2_25897}; invoke(t48973, NM(82), SITE(30926), t48974, uint32_t(5)); }); });
}
{ double e_25906 = 0.0;
for (; (e_25906 < (two7_25895 ? 2.0 : 1.0)); (e_25906 = (e_25906 + 1.0))) {
{
double y_25907 = (0.8 + (e_25906 * 3.1));
for (Walk t48976(listed({Value(0.14), Value(0.66)})); t48976.next();) { Value u_25908 = t48976.now();
{
double x_25909 = (a2_25893 + (w_25894 * num(u_25908)));
(void)({ const Value t48977 = P14_25886; ({ const Value t48978[] = {Value(x_25909), Value((y_25907 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48979[] = {K_25885, ({ const Value t48980[] = {i_25889, Value(e_25906), Value(double(i32((num(u_25908) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t48980, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48979, uint32_t(2)); }), Value(big3_25901)}; invoke(t48977, NM(82), SITE(30927), t48978, uint32_t(6)); }); });
(void)({ const Value t48981 = P14_25886; ({ const Value t48982[] = {Value((x_25909 - 0.55)), Value((y_25907 + 0.7)), Value(0.45), Value(1.7), sh3_25898, Value(big3_25901)}; invoke(t48981, NM(82), SITE(30928), t48982, uint32_t(6)); }); });
(void)({ const Value t48983 = P14_25886; ({ const Value t48984[] = {Value((x_25909 + 1.3)), Value((y_25907 + 0.7)), Value(0.45), Value(1.7), sh3_25898, Value(big3_25901)}; invoke(t48983, NM(82), SITE(30929), t48984, uint32_t(6)); }); });
}
}
(void)({ const Value t48985 = P14_25886; ({ const Value t48986[] = {Value(((a2_25893 + (w_25894 / 2.0)) - 0.5)), Value((y_25907 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25906) ? ({ const Value t48987[] = {K_25885, ({ const Value t48988[] = {Value(8.0)}; call(r_25887, undefined, t48988, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48987, uint32_t(2)); }) : sh3_25898)}; invoke(t48985, NM(82), SITE(30930), t48986, uint32_t(5)); }); });
}
} }
Value posts3_25902 = ({ const Value t48989 = global(NM(154), SITE(30931)); ({ const Value t48990[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2941, "", 2, {Value(a2_25893), Value(w_25894)}, 2))}; invoke(t48989, NM(100), SITE(30932), t48990, uint32_t(2)); }); });
(void)({ const Value t48991 = P14_25886; ({ const Value t48992[] = {Value((a2_25893 - 0.8)), Value(0.6), Value((w_25894 + 1.6)), Value(0.26), white2_25897}; invoke(t48991, NM(82), SITE(30933), t48992, uint32_t(5)); }); });
{ double e_25912 = 0.0;
for (; (e_25912 < (two7_25895 ? 2.0 : 1.0)); (e_25912 = (e_25912 + 1.0))) {
{
double y_25913 = (0.8 + (e_25912 * 3.1));
(void)({ const Value t48994 = P14_25886; ({ const Value t48995[] = {({ const Value t48996 = posts3_25902; ({ const Value t48997[] = {Value(function(w2942, "", 1, {Value(y_25913)}, 2))}; invoke(t48996, NM(16), SITE(30934), t48997, uint32_t(1)); }); }), white2_25897, Value(Jmax(1.3, (0.16 * num(get(P14_25886, NM(235), SITE(30935))))))}; invoke(t48994, NM(246), SITE(30936), t48995, uint32_t(3)); }); });
(void)({ const Value t48998 = P14_25886; ({ const Value t48999[] = {({ Arr* t49000 = array(2); t49000->push(listed({listed({Value((a2_25893 - 0.5)), Value((y_25913 + 0.95))}), listed({Value(((a2_25893 + w_25894) + 0.5)), Value((y_25913 + 0.95))})})); spread(t49000, (big3_25901 ? ({ const Value t49001 = global(NM(154), SITE(30937)); ({ const Value t49002[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2943, "", 2, {Value(a2_25893), Value(w_25894), Value(y_25913)}, 2))}; invoke(t49001, NM(100), SITE(30938), t49002, uint32_t(2)); }); }) : Value(array()))); Value{t49000}; }), white2_25897, Value(0.9)}; invoke(t48998, NM(246), SITE(30939), t48999, uint32_t(3)); }); });
(void)({ const Value t49003 = P14_25886; ({ const Value t49004[] = {Value((a2_25893 - 0.8)), Value((y_25913 + 2.85)), Value((w_25894 + 1.6)), Value(0.26), white2_25897}; invoke(t49003, NM(82), SITE(30940), t49004, uint32_t(5)); }); });
if (big3_25901) {
(void)({ const Value t49005 = P14_25886; ({ const Value t49006[] = {({ const Value t49009 = ({ const Value t49007 = posts3_25902; ({ const Value t49008[] = {Value(0.0), Value(4.0)}; invoke(t49007, NM(211), SITE(30941), t49008, uint32_t(2)); }); }); ({ const Value t49010[] = {Value(function(w2944, "", 1, {Value(y_25913), Value(w_25894)}, 2))}; invoke(t49009, NM(472), SITE(30942), t49010, uint32_t(1)); }); }), white2_25897, Value(1.0)}; invoke(t49005, NM(246), SITE(30943), t49006, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49011 = P14_25886; ({ const Value t49012[] = {listed({listed({Value(((a2_25893 + (w_25894 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) + 1.0)), Value(0.0)})}), white2_25897}; invoke(t49011, NM(245), SITE(30944), t49012, uint32_t(2)); }); });
(void)({ const Value t49013[] = {K_25885, P14_25886, listed({listed({Value((a2_25893 + (w_25894 / 2.0))), Value(3.3)})}), G.WARM15_2469, ({ const Value t49014 = L3_25892; ({ const Value t49015[] = {({ const Value t49016[] = {Value(9.0)}; call(r_25887, undefined, t49016, uint32_t(1)); }), Value(0.4)}; invoke(t49014, NM(269), SITE(30945), t49015, uint32_t(2)); }); })}; call(G.lampRow_2292, undefined, t49013, uint32_t(5)); });
(void)({ const Value t49017 = P14_25886; ({ const Value t49018[] = {({ Arr* t49019 = array(3); t49019->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G16_25890) - 0.6)), Value(0.75)})})); t49019->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G16_25890) - 0.6)), Value(0.3)})})); spread(t49019, ({ const Value t49020 = global(NM(154), SITE(30946)); ({ const Value t49021[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2945, "", 2, {G16_25890}, 2))}; invoke(t49020, NM(100), SITE(30947), t49021, uint32_t(2)); }); })); Value{t49019}; }), white2_25897, Value(1.1)}; invoke(t49017, NM(246), SITE(30948), t49018, uint32_t(3)); }); });
if (less(({ const Value t49022[] = {Value(10.0)}; call(r_25887, undefined, t49022, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25920 = ((a2_25893 + w_25894) + 1.35); double h4_25921 = (0.85 + (0.35 * num(({ const Value t49023[] = {Value(30.0)}; call(r_25887, undefined, t49023, uint32_t(1)); }))));
(void)({ const Value t49024 = P14_25886; ({ const Value t49025[] = {({ const Value t49026[] = {Value(double(i32(num(i_25889)) & i32(255.0))), Value(x_25920), Value(h4_25921), Value(1.25), Value(h4_25921), Value(23.0), Value(0.2)}; call(G.blob2_2255, undefined, t49026, uint32_t(7)); }), ({ const Value t49027[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25888, undefined, t49027, uint32_t(1)); }), Value(false)}; invoke(t49024, NM(245), SITE(30949), t49025, uint32_t(3)); }); });
(void)({ const Value t49028[] = {P14_25886, Value(double(i32((num(i_25889) * 5.0)) & i32(1023.0))), Value(x_25920), Value((h4_25921 + 0.1)), Value(0.95), Value((h4_25921 * 0.75)), ({ const Value t49029[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25888, undefined, t49029, uint32_t(1)); }), ({ const Value t49030[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25888, undefined, t49030, uint32_t(1)); })}; call(G.bloom_2254, undefined, t49028, uint32_t(8)); });
}
}
if (less(({ const Value t49031[] = {Value(11.0)}; call(r_25887, undefined, t49031, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t49035 = (7.0 + (4.0 * num(({ const Value t49032[] = {Value(12.0)}; call(r_25887, undefined, t49032, uint32_t(1)); })))); double t49036 = (num(i_25889) * 3.0); Value t49037 = ({ const Value t49033[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25888, undefined, t49033, uint32_t(1)); }); f2912(K_25885, P14_25886, Value(((a2_25893 + w_25894) + 2.0)), Value(t49035), Value(t49036), t49037, (less(({ const Value t49034[] = {Value(13.0)}; call(r_25887, undefined, t49034, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2059))); });
}
if ((less(({ const Value t49038[] = {Value(14.0)}; call(r_25887, undefined, t49038, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25892, NM(203), SITE(30950)), Value(0.8), 0))) {
(void)({ const Value t49039 = K_25885; ({ const Value t49040[] = {add(add(X_25891, Value(a2_25893)), Value(2.0)), Value(58.6), ({ Obj* t49041 = object(2); copyInto(t49041, ({ const Value t49042 = K_25885; ({ const Value t49043[] = {i_25889}; invoke(t49042, NM(353), SITE(30951), t49043, uint32_t(1)); }); })); t49041->put(NM(113), TX(866)); Value{t49041}; })}; invoke(t49039, NM(125), SITE(30952), t49040, uint32_t(3)); }); });
}
return undefined;
}
Value w2938(const Call& c) { (void)c;  return Value(f2938(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87338
Value w3017(const Call& c) { (void)c;   const Value eager_26508 = c.fn->held_()[0]; Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_26595 = c[0]; Value k_26596 = c[1]; 
return ({ const Value t50827 = ({ const Value t50826 = m3_26595; !truthy(t50826) ? t50826 : Value(f3013(k_26596, S37_26505)); }); !truthy(t50827) ? t50827 : Value(less(element(eager_26508, k_26596), Value(5.0), 0)); });
}
// frame 89011
Value f3057(Value K_26878, Value Q2_26879, Value z_26880, Value col_26881, Value lit6_26882) { Globals& G = *now_; 
if (truthy(get(K_26878, NM(1595), SITE(32287)))) {
return undefined;
}
const Value t51302 = K_26878; needObject(t51302); Value c2_26883 = get(t51302, NM(128), SITE(32288)); Value f3_26884 = get(t51302, NM(181), SITE(32289)); Value dz_26885 = get(t51302, NM(285), SITE(32290)); Value PX_26886 = get(t51302, NM(296), SITE(32291)); Value PY_26887 = get(t51302, NM(297), SITE(32292)); Value box10_26888 = get(t51302, NM(82), SITE(32293)); Value right_26889 = get(t51302, NM(300), SITE(32294)); double dx_26890 = ((7.0 * num(z_26880)) / num(f3_26884)); double i0_26891 = (std::floor((num(element(({ const Value t51303[] = {K_26878, z_26880}; call(G.span3_2740, undefined, t51303, uint32_t(2)); }), 0.0)) / dx_26890)) - 1.0); double n3_26892 = (std::ceil(({ double t51305 = (num(right_26889) - num(get(box10_26888, NM(7), SITE(32295)))); (t51305 / ({ double t51304 = (7.0 * num(z_26880)); (t51304 / num(add(z_26880, dz_26885))); })); })) + 3.0); double top2_26893 = (num(get(box10_26888, NM(8), SITE(32296))) - 6.0); Value ys_26894 = Value(array());
bool any2_26895 = false;
{ double i_26900 = 0.0;
for (; (i_26900 < n3_26892); (i_26900 = (i_26900 + 1.0))) {
{
double X_26901 = ((i0_26891 + i_26900) * dx_26890); Value y_26902 = ({ const Value t51307[] = {({ Value t51312 = ({ const Value t51308 = Q2_26879; ({ const Value t51309[] = {Value(X_26901)}; invoke(t51308, NM(364), SITE(32297), t51309, uint32_t(1)); }); }); add(t51312, ({ const Value t51310 = Q2_26879; ({ const Value t51311[] = {Value(X_26901), z_26880}; invoke(t51310, NM(249), SITE(32298), t51311, uint32_t(2)); }); })); }), z_26880}; call(PY_26887, undefined, t51307, uint32_t(2)); });
(void)({ const Value t51313 = ys_26894; ({ const Value t51314[] = {Value(Jmax(top2_26893, num(y_26902)))}; invoke(t51313, NM(2), SITE(32299), t51314, uint32_t(1)); }); });
if (less(y_26902, Value(top2_26893), 1)) {
(void)(any2_26895 = true);
}
}
} }
if (!any2_26895) {
return undefined;
}
Value bottom2_26897 = add(get(K_26878, NM(294), SITE(32300)), Value(4.0));

(void)({ const Value t51315 = c2_26883; invoke(t51315, NM(159), SITE(32301), nullptr, uint32_t(0)); });
(void)f3059(0.0, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51316 = c2_26883; ({ const Value t51317[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51316, NM(165), SITE(32302), t51317, uint32_t(2)); }); });
(void)({ const Value t51318 = c2_26883; ({ const Value t51319[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51318, NM(165), SITE(32303), t51319, uint32_t(2)); }); });
(void)({ const Value t51320 = c2_26883; invoke(t51320, NM(164), SITE(32304), nullptr, uint32_t(0)); });
(void)({ const Value t51323 = ({ const Value t51321 = K_26878; ({ const Value t51322[] = {lit6_26882}; invoke(t51321, NM(233), SITE(32305), t51322, uint32_t(1)); }); }); set(c2_26883, NM(25), t51323, SITE(32306)); t51323; });
(void)({ const Value t51324 = c2_26883; invoke(t51324, NM(161), SITE(32307), nullptr, uint32_t(0)); });
double d_26899 = (3.0 + (900.0 / num(add(z_26880, Value(60.0)))));
(void)({ const Value t51325 = c2_26883; invoke(t51325, NM(159), SITE(32308), nullptr, uint32_t(0)); });
(void)f3059(d_26899, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51326 = c2_26883; ({ const Value t51327[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51326, NM(165), SITE(32309), t51327, uint32_t(2)); }); });
(void)({ const Value t51328 = c2_26883; ({ const Value t51329[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51328, NM(165), SITE(32310), t51329, uint32_t(2)); }); });
(void)({ const Value t51330 = c2_26883; invoke(t51330, NM(164), SITE(32311), nullptr, uint32_t(0)); });
(void)({ const Value t51333 = ({ const Value t51331 = K_26878; ({ const Value t51332[] = {col_26881}; invoke(t51331, NM(233), SITE(32312), t51332, uint32_t(1)); }); }); set(c2_26883, NM(25), t51333, SITE(32313)); t51333; });
(void)({ const Value t51334 = c2_26883; invoke(t51334, NM(161), SITE(32314), nullptr, uint32_t(0)); });
(void)({ const Value t51335 = c2_26883; invoke(t51335, NM(159), SITE(32315), nullptr, uint32_t(0)); });
(void)f3059((d_26899 * 2.6), n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51336 = c2_26883; ({ const Value t51337[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51336, NM(165), SITE(32316), t51337, uint32_t(2)); }); });
(void)({ const Value t51338 = c2_26883; ({ const Value t51339[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51338, NM(165), SITE(32317), t51339, uint32_t(2)); }); });
(void)({ const Value t51340 = c2_26883; invoke(t51340, NM(164), SITE(32318), nullptr, uint32_t(0)); });
(void)({ const Value t51345 = ({ const Value t51341 = K_26878; ({ const Value t51342[] = {({ const Value t51343 = K_26878; ({ const Value t51344[] = {col_26881, G.BLACK16_2738, Value(0.22)}; invoke(t51343, NM(234), SITE(32319), t51344, uint32_t(3)); }); })}; invoke(t51341, NM(233), SITE(32320), t51342, uint32_t(1)); }); }); set(c2_26883, NM(25), t51345, SITE(32321)); t51345; });
(void)({ const Value t51346 = c2_26883; invoke(t51346, NM(161), SITE(32322), nullptr, uint32_t(0)); });
(void)({ const Value t51347 = c2_26883; invoke(t51347, NM(159), SITE(32323), nullptr, uint32_t(0)); });
(void)f3059(0.0, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51352 = ({ const Value t51348 = K_26878; ({ const Value t51349[] = {({ const Value t51350 = K_26878; ({ const Value t51351[] = {lit6_26882, G.WHITE18_2737, Value(0.3)}; invoke(t51350, NM(234), SITE(32324), t51351, uint32_t(3)); }); }), Value(0.5)}; invoke(t51348, NM(233), SITE(32325), t51349, uint32_t(2)); }); }); set(c2_26883, NM(158), t51352, SITE(32326)); t51352; });
(void)({ const double t51353 = 0.9; set(c2_26883, NM(162), Value(t51353), SITE(32327)); t51353; });
(void)({ const Value t51354 = c2_26883; invoke(t51354, NM(163), SITE(32328), nullptr, uint32_t(0)); });
return undefined;
}
// function 89276
Value w3081(const Call& c) { (void)c;     Value v_27102 = c[0]; 
return Value(((num(v_27102) * 0.5) + 127.0));
}
// function 89636
Value w3133(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2]; const double X_27299 = num(c.fn->held_()[3]); const Value i_27297 = c.fn->held_()[4];   
return f3139(K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297);
}
// function 90085
Value w3174(const Call& c) { (void)c;     Value x_27607 = c[0]; 
return listed({listed({x_27607, Value(1.6)}), listed({x_27607, Value(3.9)})});
}
// X 90393
Value f3202(Value p_27826, Value K_27796) { 
return ({ const Value t53798 = K_27796; ({ const Value t53799[] = {element(p_27826, 0.0), element(p_27826, 1.0)}; invoke(t53798, NM(296), SITE(33791), t53799, uint32_t(2)); }); });
}
// at14 93020
Value f3354(double p_28977, Value q2_28978, double x_28967, double u_28973, double v_28974, Value y_28968) { 
return listed({Value(((x_28967 + (p_28977 * u_28973)) - (num(q2_28978) * v_28974))), ({ Value t56134 = add(y_28968, Value((p_28977 * v_28974))); add(t56134, Value((num(q2_28978) * u_28973))); })});
}
// fuji 94398
Value f3377(Value K_29105) { Globals& G = *now_; 
const Value t56369 = K_29105; needObject(t56369); Value c2_29106 = get(t56369, NM(128), SITE(35393)); Value L3_29107 = get(t56369, NM(171), SITE(35394)); Value css12_29108 = get(t56369, NM(233), SITE(35395)); Value mixc16_29109 = get(t56369, NM(234), SITE(35396)); Value world_29110 = get(t56369, NM(119), SITE(35397)); Value here3_29111 = get(t56369, NM(120), SITE(35398)); Value here__29112 = ({ const Value t56370 = world_29110; ({ const Value t56371[] = {get(K_29105, NM(77), SITE(35399))}; invoke(t56370, NM(87), SITE(35400), t56371, uint32_t(1)); }); }); Value far7_29113 = get(get(here__29112, NM(90), SITE(35401)), NM(1633), SITE(35402)); double on13_29114 = std::fabs(((2.0 * num(({ const Value t56372 = world_29110; ({ const Value t56373[] = {get(K_29105, NM(77), SITE(35403)), Value(function(w3378, "", 1, {}, 2))}; invoke(t56372, NM(302), SITE(35404), t56373, uint32_t(2)); }); }))) - 1.0));
Value X_29115 = null;
if ((on13_29114 < 0.02)) {
return undefined;
}
if (truthy(far7_29113)) {
{
Value a2_29135 = get(here__29112, NM(98), SITE(35405)); Value b_29136 = get(here__29112, NM(75), SITE(35406));
{ Value q2_29137 = undefined;
for (; truthy(({ const Value t56378 = get(get((q2_29137 = ({ const Value t56375 = world_29110; ({ const Value t56376[] = {Value((num(a2_29135) - 1.0))}; invoke(t56375, NM(87), SITE(35407), t56376, uint32_t(1)); }); })), NM(90), SITE(35408)), NM(1633), SITE(35409)); !truthy(t56378) ? t56378 : Value((({ Value t56377 = get(here__29112, NM(98), SITE(35410)); (num(t56377) - num(a2_29135)); }) < 60000.0)); })); ) {
(void)(a2_29135 = get(q2_29137, NM(98), SITE(35411)));
} }
{ Value q2_29138 = undefined;
for (; truthy(({ const Value t56383 = get(get((q2_29138 = ({ const Value t56380 = world_29110; ({ const Value t56381[] = {add(b_29136, Value(1.0))}; invoke(t56380, NM(87), SITE(35412), t56381, uint32_t(1)); }); })), NM(90), SITE(35413)), NM(1633), SITE(35414)); !truthy(t56383) ? t56383 : Value((({ Value t56382 = b_29136; (num(t56382) - num(get(here__29112, NM(75), SITE(35415)))); }) < 60000.0)); })); ) {
(void)(b_29136 = get(q2_29138, NM(75), SITE(35416)));
} }
(void)(X_29115 = Value((num(({ Value t56384 = a2_29135; add(t56384, b_29136); })) / 2.0)));
}
} else {
(void)(X_29115 = ({ const Value t56385[] = {world_29110, get(K_29105, NM(77), SITE(35417))}; call(G.placeOf_3010, undefined, t56385, uint32_t(2)); }));
}
if (looseEqual(X_29115, null)) {
return undefined;
}
double D9_29116 = (truthy(far7_29113) ? 98000.0 : 14500.0); Value x_29117 = ({ const Value t56386 = K_29105; ({ const Value t56387[] = {X_29115, Value(D9_29116)}; invoke(t56386, NM(296), SITE(35418), t56387, uint32_t(2)); }); }); double u_29118 = ((num(get(K_29105, NM(181), SITE(35419))) / D9_29116) * 1000.0);
if ((less(x_29117, Value((num(get(get(K_29105, NM(82), SITE(35420)), NM(7), SITE(35421))) - (26.0 * u_29118))), 0) || less(x_29117, add(get(K_29105, NM(300), SITE(35422)), Value((26.0 * u_29118))), 1))) {
return undefined;
}
double clear2_29119 = ({ double t56393 = ({ double t56390 = (1.0 - num(({ const Value t56388[] = {get(here3_29111, NM(186), SITE(35423)), Value(0.62), Value(0.93)}; call(G.ease_225, undefined, t56388, uint32_t(3)); }))); (t56390 * (1.0 - num(({ const Value t56389[] = {get(here3_29111, NM(103), SITE(35424)), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t56389, uint32_t(3)); })))); }); (t56393 * (1.0 - num(({ const Value t56391[] = {({ const Value t56392 = get(here3_29111, NM(1147), SITE(35425)); truthy(t56392) ? t56392 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t56391, uint32_t(3)); })))); });
if ((clear2_29119 < 0.02)) {
return undefined;
}
Value d_29120 = ({ const Value t56394[] = {K_29105}; call(G.dayOf2_2953, undefined, t56394, uint32_t(1)); }); Value base10_29121 = ({ const Value t56395 = K_29105; ({ const Value t56396[] = {Value((truthy(far7_29113) ? 100.0 : 380.0)), Value(D9_29116)}; invoke(t56395, NM(297), SITE(35426), t56396, uint32_t(2)); }); }); double sun_29123 = ((std::sin(({ Value t56399 = get(get(get(K_29105, NM(321), SITE(35427)), NM(262), SITE(35428)), NM(327), SITE(35429)); (num(t56399) - (num(({ const Value t56397 = world_29110; ({ const Value t56398[] = {get(K_29105, NM(77), SITE(35430))}; invoke(t56397, NM(411), SITE(35431), t56398, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_29124 = ({ const Value t56400[] = {d_29120, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2957, undefined, t56400, uint32_t(5)); }); double al_29125 = ((clear2_29119 * on13_29114) * (truthy(far7_29113) ? 0.75 : 1.0));
Value air_29126 = (truthy(far7_29113) ? Value(0.74) : ({ const Value t56401[] = {Value(0.56), Value(0.42), ({ const Value t56402[] = {get(get(get(K_29105, NM(321), SITE(35432)), NM(262), SITE(35433)), NM(324), SITE(35434)), Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t56402, uint32_t(3)); })}; call(G.mix3_223, undefined, t56401, uint32_t(3)); })); Value rock3_29127 = ({ const Value t56403[] = {({ const Value t56404[] = {({ const Value t56405 = L3_29107; ({ const Value t56406[] = {({ const Value t56407[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_29124}; call(G.rgb7_2960, undefined, t56407, uint32_t(3)); })}; invoke(t56405, NM(204), SITE(35435), t56406, uint32_t(1)); }); }), get(L3_29107, NM(274), SITE(35436)), air_29126}; call(mixc16_29109, undefined, t56404, uint32_t(3)); }), get(L3_29107, NM(78), SITE(35437)), Value((0.25 * (1.0 - num(get(L3_29107, NM(263), SITE(35438))))))}; call(mixc16_29109, undefined, t56403, uint32_t(3)); }); Value snow2_29128 = ({ const Value t56408[] = {({ const Value t56409[] = {({ const Value t56410 = L3_29107; ({ const Value t56411[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t56410, NM(204), SITE(35439), t56411, uint32_t(1)); }); }), get(L3_29107, NM(274), SITE(35440)), Value((num(air_29126) * 0.42))}; call(mixc16_29109, undefined, t56409, uint32_t(3)); }), get(L3_29107, NM(78), SITE(35441)), Value((0.5 * (1.0 - num(get(L3_29107, NM(263), SITE(35442))))))}; call(mixc16_29109, undefined, t56408, uint32_t(3)); });
Value flat10_29130 = ({ const Value t56412 = K_29105; ({ const Value t56413[] = {Value(0.0), Value(D9_29116)}; invoke(t56412, NM(297), SITE(35443), t56413, uint32_t(2)); }); });
if (!truthy(get(K_29105, NM(1472), SITE(35444)))) {
return f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
}
double w_29132 = ({ Value t56414 = get(K_29105, NM(300), SITE(35445)); (num(t56414) - num(get(get(K_29105, NM(82), SITE(35446)), NM(7), SITE(35447)))); });
(void)({ const Value t56415 = c2_29106; invoke(t56415, NM(31), SITE(35448), nullptr, uint32_t(0)); });
(void)({ const Value t56416 = c2_29106; invoke(t56416, NM(159), SITE(35449), nullptr, uint32_t(0)); });
(void)({ const Value t56417 = c2_29106; ({ const Value t56418[] = {get(get(K_29105, NM(82), SITE(35450)), NM(7), SITE(35451)), get(get(K_29105, NM(82), SITE(35452)), NM(8), SITE(35453)), Value(w_29132), Value((({ Value t56419 = get(K_29105, NM(612), SITE(35454)); (num(t56419) - num(get(get(K_29105, NM(82), SITE(35455)), NM(8), SITE(35456)))); }) + 0.5))}; invoke(t56417, NM(214), SITE(35457), t56418, uint32_t(4)); }); });
(void)({ const Value t56420 = c2_29106; invoke(t56420, NM(290), SITE(35458), nullptr, uint32_t(0)); });
(void)f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
(void)({ const Value t56421 = c2_29106; invoke(t56421, NM(38), SITE(35459), nullptr, uint32_t(0)); });
double calm2_29133 = (0.5 * (1.0 - (1.15 * num(({ const Value t56422[] = {K_29105}; call(G.roughOf_455, undefined, t56422, uint32_t(1)); })))));
if (truthy(({ const bool t56426 = ((calm2_29133 > 0.04) && !truthy(far7_29113)); !t56426 ? Value(t56426) : ({ const Value t56425 = get(({ Value t56423 = get(K_29105, NM(372), SITE(35460)); element(t56423, get(K_29105, NM(373), SITE(35461))); }), NM(421), SITE(35462)); truthy(t56425) ? t56425 : get(({ Value t56424 = get(K_29105, NM(372), SITE(35463)); element(t56424, get(K_29105, NM(375), SITE(35464))); }), NM(421), SITE(35465)); }); }))) {
{
(void)({ const Value t56427 = c2_29106; invoke(t56427, NM(31), SITE(35466), nullptr, uint32_t(0)); });
(void)({ const Value t56428 = c2_29106; invoke(t56428, NM(159), SITE(35467), nullptr, uint32_t(0)); });
(void)({ const Value t56429 = c2_29106; ({ const Value t56430[] = {get(get(K_29105, NM(82), SITE(35468)), NM(7), SITE(35469)), get(K_29105, NM(612), SITE(35470)), Value(w_29132), Value(({ Value t56431 = get(K_29105, NM(294), SITE(35471)); (num(t56431) - num(get(K_29105, NM(612), SITE(35472)))); }))}; invoke(t56429, NM(214), SITE(35473), t56430, uint32_t(4)); }); });
(void)({ const Value t56432 = c2_29106; invoke(t56432, NM(290), SITE(35474), nullptr, uint32_t(0)); });
(void)({ const Value t56433 = c2_29106; ({ const Value t56434[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_29130)))}; invoke(t56433, NM(1499), SITE(35475), t56434, uint32_t(6)); }); });
(void)({ const Value t56435 = c2_29106; const Value t56437 = get(t56435, NM(45), SITE(35476)); const double t56438 = (num(t56437) * calm2_29133); set(t56435, NM(45), Value(t56438), SITE(35477)); t56438; });
(void)f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
(void)({ const Value t56439 = c2_29106; invoke(t56439, NM(38), SITE(35478), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ryokan 96231
Value f3561(Value K_30454, Value P14_30455, double a2_30456, double w_30457, double s2_30458, Value X_30459) { Globals& G = *now_; 
Value f3_30460 = ({ const Value t59581[] = {K_30454}; call(G.near6_2238, undefined, t59581, uint32_t(1)); }); double fl_30462 = (3.0 + (less(f3562(1.0, s2_30458), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30463 = 3.0; Value wood4_30464 = ({ const Value t59582[] = {({ Value t59583 = G.WOOD4_3061; element(t59583, double(i32((num(f3562(2.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59582, uint32_t(1)); }); Value tile_30465 = ({ const Value t59584[] = {({ Value t59585 = G.TILE5_3060; element(t59585, double(i32((num(f3562(3.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59584, uint32_t(1)); }); Value wall4_30466 = ({ const Value t59586[] = {({ Value t59587 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t59587, double(i32((num(f3562(4.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59586, uint32_t(1)); });
(void)({ const Value t59588[] = {K_30454, P14_30455, X_30459, Value((a2_30456 + 0.3)), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), Value(G.FZ_3018), Value(9.0), ({ const Value t59589[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30460, undefined, t59589, uint32_t(1)); })}; call(G.flank2_3026, undefined, t59588, uint32_t(9)); });
(void)({ const Value t59590 = P14_30455; ({ const Value t59591[] = {Value((a2_30456 + 0.3)), Value(0.0), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), wall4_30466}; invoke(t59590, NM(82), SITE(37084), t59591, uint32_t(5)); }); });
{ double e_30468 = 1.0;
for (; (e_30468 < fl_30462); (e_30468 = (e_30468 + 1.0))) {
{
double y_30469 = (e_30468 * h4_30463); double n3_30470 = Jround((w_30457 / 2.4));
{ double k_30473 = 0.0;
for (; (k_30473 < n3_30470); (k_30473 = (k_30473 + 1.0))) {
(void)({ const Value t59594[] = {K_30454, P14_30455, Value(((a2_30456 + 0.7) + ((k_30473 * (w_30457 - 1.4)) / n3_30470))), Value((y_30469 + 0.5)), Value((((w_30457 - 1.4) / n3_30470) - 0.22)), Value(1.7), Value(3.0), Value(({ double t59595 = ((s2_30458 * 9.0) + (e_30468 * 5.0)); (t59595 + k_30473); })), wood4_30464}; call(G.shoji_3064, undefined, t59594, uint32_t(9)); });
} }
(void)({ const Value t59596 = P14_30455; ({ const Value t59597[] = {Value((a2_30456 - 0.1)), Value((y_30469 + 0.1)), Value((w_30457 + 0.2)), Value(0.16), wood4_30464, Value(false)}; invoke(t59596, NM(82), SITE(37085), t59597, uint32_t(6)); }); });
Value l_30471 = listed({listed({listed({Value((a2_30456 - 0.1)), Value((y_30469 + 0.95))}), listed({Value(((a2_30456 + w_30457) + 0.1)), Value((y_30469 + 0.95))})})});
double q2_30472 = Jround((w_30457 / 0.5));
{ double k_30474 = 0.0;
for (; (k_30474 <= q2_30472); (k_30474 = (k_30474 + 1.0))) {
(void)({ const Value t59599 = l_30471; ({ const Value t59600[] = {listed({listed({Value(((a2_30456 - 0.1) + ((k_30474 * (w_30457 + 0.2)) / q2_30472))), Value((y_30469 + 0.1))}), listed({Value(((a2_30456 - 0.1) + ((k_30474 * (w_30457 + 0.2)) / q2_30472))), Value((y_30469 + 0.95))})})}; invoke(t59599, NM(2), SITE(37086), t59600, uint32_t(1)); }); });
} }
if (less(get(P14_30455, NM(235), SITE(37087)), Value(4.0), 1)) {
(void)({ const Value t59601 = P14_30455; ({ const Value t59602[] = {l_30471, wood4_30464, Value(0.9)}; invoke(t59601, NM(246), SITE(37088), t59602, uint32_t(3)); }); });
}
if ((e_30468 > 1.0)) {
(void)({ const Value t59603 = P14_30455; ({ const Value t59604[] = {listed({listed({Value((a2_30456 - 0.4)), Value((y_30469 - 0.1))}), listed({Value(a2_30456), Value((y_30469 + 0.3))}), listed({Value((a2_30456 + w_30457)), Value((y_30469 + 0.3))}), listed({Value(((a2_30456 + w_30457) + 0.4)), Value((y_30469 - 0.1))})}), tile_30465}; invoke(t59603, NM(245), SITE(37089), t59604, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59605 = P14_30455; ({ const Value t59606[] = {listed({listed({Value((a2_30456 - 0.6)), Value((h4_30463 - 0.2))}), listed({Value(a2_30456), Value((h4_30463 + 0.4))}), listed({Value((a2_30456 + w_30457)), Value((h4_30463 + 0.4))}), listed({Value(((a2_30456 + w_30457) + 0.6)), Value((h4_30463 - 0.2))})}), tile_30465}; invoke(t59605, NM(245), SITE(37090), t59606, uint32_t(2)); }); });
(void)({ const Value t59607[] = {K_30454, P14_30455, Value((a2_30456 + 0.7)), Value(0.5), Value((w_30457 * 0.32)), Value(1.8), Value(4.0), Value(s2_30458), wood4_30464}; call(G.shoji_3064, undefined, t59607, uint32_t(9)); });
(void)({ const Value t59608[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.64))), Value(0.5), Value((w_30457 * 0.3)), Value(1.8), Value(4.0), Value((s2_30458 + 1.0)), wood4_30464}; call(G.shoji_3064, undefined, t59608, uint32_t(9)); });
(void)({ const Value t59609 = P14_30455; ({ const Value t59610[] = {Value((a2_30456 + (w_30457 * 0.4))), Value(0.0), Value((w_30457 * 0.2)), Value(2.4), ({ const Value t59611 = K_30454; ({ const Value t59612[] = {({ const Value t59613 = K_30454; ({ const Value t59614[] = {({ const Value t59615 = get(K_30454, NM(171), SITE(37091)); ({ const Value t59616[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t59615, NM(267), SITE(37092), t59616, uint32_t(1)); }); }), G.WARM22_2946, Value(((0.9 * num(({ const Value t59617[] = {K_30454}; call(G.eve3_2965, undefined, t59617, uint32_t(1)); }))) + 0.05))}; invoke(t59613, NM(234), SITE(37093), t59614, uint32_t(3)); }); })}; invoke(t59611, NM(233), SITE(37094), t59612, uint32_t(1)); }); })}; invoke(t59609, NM(82), SITE(37095), t59610, uint32_t(5)); }); });
(void)({ const Value t59618[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.38))), Value(2.5), Value((w_30457 * 0.24)), Value(0.8), ({ Value t59619 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t59619, double(i32((num(f3562(5.0, s2_30458)) * 3.0)) | i32(0.0))); }), TX(2282)}; call(G.noren_2979, undefined, t59618, uint32_t(8)); });
for (Walk t59620(listed({Value(0.36), Value(0.64)})); t59620.next();) { Value d_30475 = t59620.now();
(void)({ const Value t59621[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * num(d_30475)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t59622[] = {listed({TX(2283), TX(2275), TX(2284)}), f3562(6.0, s2_30458)}; call(G.pickOf2_3020, undefined, t59622, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2978, undefined, t59621, uint32_t(9)); });
}
(void)({ const Value t59623[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.3))), Value((h4_30463 + 0.5)), Value((w_30457 * 0.4)), Value(0.62), ({ const Value t59624[] = {listed({TX(2285), TX(2286), TX(2287), TX(2288), TX(2289), TX(2290)}), Value(s2_30458)}; call(G.turnOf_3017, undefined, t59624, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(529), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2971, undefined, t59623, uint32_t(9)); });
(void)({ const Value t59625[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 / 2.0))), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), Value(2.6), tile_30465, made(SHAPE(550), {Value(1.0), (less(f3562(8.0, s2_30458), Value(0.5), 0) ? TX(2291) : TX(158)), Value(0.7)})}; call(G.roof2_2974, undefined, t59625, uint32_t(8)); });
if (less(({ const Value t59626[] = {K_30454}; call(G.eve3_2965, undefined, t59626, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59627[] = {K_30454, P14_30455, Value(a2_30456), Value(0.0), Value(w_30457), Value((fl_30462 * h4_30463)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2970, undefined, t59627, uint32_t(8)); });
}
if (less(f3562(9.0, s2_30458), Value(0.6), 0)) {
(void)({ const Value t59628[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.84))), Value(((fl_30462 * h4_30463) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30458)}; call(G.steam_3014, undefined, t59628, uint32_t(8)); });
}
return undefined;
}
// r 96232
Value f3562(double n3_30467, double s2_30458) { Globals& G = *now_; 
return ({ const Value t59629[] = {Value(s2_30458), Value(n3_30467), Value(65.0)}; call(G.hash_226, undefined, t59629, uint32_t(3)); });
}
// function 96969
Value w3610(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value e_30923 = c[0]; 
return listed({listed({Value((num(a2_30920) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30923)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30920) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30923)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// patch5 104690
Value f3826(Value X_32668, Value o_32669, double l_32670, double w_32671, Value f3_32672, double k_32673, Value out10_32660) { if (missing(k_32673)) k_32673 = 0.0; 
return ({ const Value t64020 = out10_32660; ({ const Value t64021[] = {made(SHAPE(583), {listed({listed({X_32668, add(o_32669, Value(k_32673))}), listed({add(X_32668, Value((l_32670 * 0.3))), Value((num(o_32669) - (w_32671 * 0.1)))}), listed({add(X_32668, Value(l_32670)), add(o_32669, Value((k_32673 * 0.5)))}), listed({add(X_32668, Value((l_32670 * 0.85))), add(o_32669, Value((w_32671 * 0.9)))}), listed({add(X_32668, Value((l_32670 * 0.2))), add(o_32669, Value(w_32671))})}), f3_32672})}; invoke(t64020, NM(2), SITE(39242), t64021, uint32_t(1)); }); });
}
// function 104831
Value w3855(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_32710 = c.fn->held_()[0]; const Value X_32842 = c.fn->held_()[1];  Value k_32845 = c[0]; 
return ({ Value t64204 = element(lime_32710, k_32845); add(t64204, Value(({ double t64203 = ((140.0 - num(element(lime_32710, k_32845))) * 0.5); (t64203 * num(({ const Value t64202[] = {Value((num(X_32842) / 90.0))}; call(G.clamp4_222, undefined, t64202, uint32_t(1)); }))); }))); });
}
// over21 104989
Value f3877(Value f3_32969, double s2_32970, Value A3_32941, Value w_32935) { Globals& G = *now_; 
const Value t64405 = ({ const Value t64403 = A3_32941; ({ const Value t64404[] = {Value(s2_32970)}; invoke(t64403, NM(91), SITE(39365), t64404, uint32_t(1)); }); }); needObject(t64405); Value t_32971 = get(t64405, NM(291), SITE(39366)); Value paint4_32972 = get(t64405, NM(267), SITE(39367)); Value c2_32973 = ({ const Value t64408 = ({ Value t64407 = G.PAINT3_3333; element(t64407, get(({ const Value t64406[] = {get(w_32935, NM(78), SITE(39368))}; call(G.marksOf_247, undefined, t64406, uint32_t(1)); }), NM(187), SITE(39369))); }); truthy(t64408) ? t64408 : get(G.PAINT3_3333, NM(332), SITE(39370)); }); double k_32974 = ((0.36 + (0.64 * num(({ const Value t64409[] = {Value(1.0), paint4_32972}; call(G.min10_3334, undefined, t64409, uint32_t(2)); })))) * 0.87);
return ({ const Value t64410 = f3_32969; ({ const Value t64411[] = {Value(function(w3878, "", 2, {t_32971, Value(k_32974), c2_32973}, 2))}; invoke(t64410, NM(16), SITE(39371), t64411, uint32_t(1)); }); });
}
// side7 104995
Value f3880(Value lo_32984, Value hi_32985, Value p_32977) { 
Value out10_32986 = Value(array());
{ double i_32987 = 0.0;
for (; ({ double t64426 = i_32987; less(Value(t64426), lengthOf(p_32977, SITE(39375)), 0); }); (i_32987 = (i_32987 + 1.0))) {
{
Value q2_32988 = element(p_32977, i_32987); Value r_32989 = element(p_32977, ({ double t64427 = (i_32987 + 1.0); Jmod(t64427, num(lengthOf(p_32977, SITE(39376)))); })); bool a2_32990 = (less(element(q2_32988, 1.0), lo_32984, 3) && less(element(q2_32988, 1.0), hi_32985, 2)); Value cross5_32991 = ({ const Value t64430 = ({ const Value t64428 = listed({lo_32984, hi_32985}); ({ const Value t64429[] = {Value(function(w3881, "", 1, {q2_32988, r_32989}, 2))}; invoke(t64428, NM(52), SITE(39377), t64429, uint32_t(1)); }); }); ({ const Value t64431[] = {Value(function(w3882, "", 2, {r_32989, q2_32988}, 2))}; invoke(t64430, NM(67), SITE(39378), t64431, uint32_t(1)); }); });
if (a2_32990) {
(void)({ const Value t64432 = out10_32986; ({ const Value t64433[] = {q2_32988}; invoke(t64432, NM(2), SITE(39379), t64433, uint32_t(1)); }); });
}
for (Walk t64434(cross5_32991); t64434.next();) { Value v_32995 = t64434.now();
(void)({ const Value t64435 = out10_32986; ({ const Value t64436[] = {listed({({ Value t64441 = element(q2_32988, 0.0); add(t64441, Value(({ double t64440 = ({ double t64438 = ({ Value t64437 = element(r_32989, 0.0); (num(t64437) - num(element(q2_32988, 0.0))); }); (t64438 * (num(v_32995) - num(element(q2_32988, 1.0)))); }); (t64440 / ({ Value t64439 = element(r_32989, 1.0); (num(t64439) - num(element(q2_32988, 1.0))); })); }))); }), v_32995})}; invoke(t64435, NM(2), SITE(39380), t64436, uint32_t(1)); }); });
}
}
} }
return out10_32986;
}
// pt 105319
Value f3909(double x_33254, double z_33255, double y_33256, Value a2_33183, Value s2_33250, double o_33251, Value g_33252) { 
return ({ const Value t64818[] = {add(s2_33250, Value(x_33254)), Value((o_33251 + z_33255)), add(g_33252, Value(y_33256))}; call(a2_33183, undefined, t64818, uint32_t(3)); });
}
// wall22 107731
Value f4016(Value q2_33876, Value x_33877, Value sx_33878, Value n3_33879, Value col2_33880, bool tall2_33813, Box* B12_33600, Value s2_33588, Value U2_33578, Value c0_33572, Value c1_33573, Box* D9_33601, Box* win3_33814, Box* nc_33817, Box* y02_33815, Box* dy_33816, Value V3_33570, Box* at14_33594, Value card3_33567, double W8_33576, double T4_33577) { Globals& G = *now_; 
if (tall2_33813) {
{
Value uv_33881 = Value(function(w4017, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), s2_33588, U2_33578, sx_33878, c0_33572, c1_33573, card3_33567, Value(W8_33576), Value(T4_33577)}, 2)); double k_33882 = std::ceil(((num(D9_33601->v) / num(get(s2_33588, NM(4), SITE(40785)))) - 0.05));
if ((k_33882 < 2.0)) {
(void)f3994(q2_33876, G.SKIN7_3428, col2_33880, n3_33879, uv_33881, undefined, V3_33570, at14_33594);
} else {
{ double i_33887 = 0.0;
for (; (i_33887 < k_33882); (i_33887 = (i_33887 + 1.0))) {
{
Value b0_33888 = add(B12_33600->v, Value(((num(D9_33601->v) * i_33887) / k_33882))); Value b1_33889 = add(B12_33600->v, Value(((num(D9_33601->v) * (i_33887 + 1.0)) / k_33882))); Value ys_33890 = ({ const Value t66147 = q2_33876; ({ const Value t66148[] = {Value(function(w4018, "", 1, {}, 2))}; invoke(t66147, NM(16), SITE(40786), t66148, uint32_t(1)); }); }); double lo_33891 = num(({ const Value t66149 = global(NM(14), SITE(40787)); ({ Arr* t66150 = array(1); spread(t66150, ys_33890); const Value t66150r = invoke(t66149, NM(287), SITE(40788), t66150->a, uint32_t(t66150->n)); keep(t66150); t66150r; }); })); double hi_33892 = num(({ const Value t66151 = global(NM(14), SITE(40789)); ({ Arr* t66152 = array(1); spread(t66152, ys_33890); const Value t66152r = invoke(t66151, NM(288), SITE(40790), t66152->a, uint32_t(t66152->n)); keep(t66152); t66152r; }); }));
(void)({ Value t66153 = listed({listed({x_33877, Value(lo_33891), b0_33888}), listed({x_33877, Value(lo_33891), b1_33889}), listed({x_33877, Value(hi_33892), b1_33889}), listed({x_33877, Value(hi_33892), b0_33888})}); double t66154 = G.SKIN7_3428; f3994(t66153, t66154, col2_33880, n3_33879, Value(function(w4019, "", 3, {U2_33578, s2_33588, c0_33572, c1_33573, b0_33888, b1_33889, card3_33567, Value(W8_33576), Value(T4_33577)}, 2)), undefined, V3_33570, at14_33594); });
}
} }
}
}
} else {
(void)({ double t66155 = (truthy(win3_33814->v) ? G.WALL4_3429 : G.PLAIN4_3431); Value t66156 = Value(function(w4020, "", 3, {sx_33878, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(nc_33817), 0), Value(reinterpret_cast<uint64_t>(y02_33815), 0), Value(reinterpret_cast<uint64_t>(dy_33816), 0)}, 2)); f3994(q2_33876, t66155, col2_33880, n3_33879, t66156, win3_33814->v, V3_33570, at14_33594); });
}
return undefined;
}
// small9 109035
Value w4139(const Call& c) { Globals& G = *now_; (void)c;     Value K_34644 = c[0]; const Value t67398 = c[1]; needObject(t67398); Value X_34645 = get(t67398, NM(83), SITE(41769)); Value d_34646 = get(t67398, NM(217), SITE(41770)); 
(void)({ const Value t67399 = K_34644; ({ const Value t67400[] = {X_34645, d_34646, get(G.C3_3488, NM(930), SITE(41771))}; invoke(t67399, NM(930), SITE(41772), t67400, uint32_t(3)); }); });
Value e_34647 = add(d_34646, Value(0.05));
(void)({ const Value t67401 = K_34644; ({ const Value t67402[] = {add(X_34645, Value(2.15)), Value(1.1), Value(0.13), e_34647, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t67401, NM(231), SITE(41773), t67402, uint32_t(5)); }); });
(void)f4140(2.0, 2.31, 1.16, 1.25, get(G.C3_3488, NM(596), SITE(41774)), 0.01, K_34644, X_34645, e_34647);
(void)f4140(2.24, 2.4, 1.15, 1.19, ({ const Value t67403[] = {get(G.C3_3488, NM(596), SITE(41775)), Value(0.8)}; call(G.dim8_3487, undefined, t67403, uint32_t(2)); }), 0.015, K_34644, X_34645, e_34647);
(void)f4140(1.98, 2.34, 0.88, 0.99, get(G.C3_3488, NM(1743), SITE(41776)), 0.01, K_34644, X_34645, e_34647);
(void)({ const Value t67404 = K_34644; ({ const Value t67405[] = {add(X_34645, Value(1.62)), Value(1.12), Value(0.11), e_34647, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t67404, NM(231), SITE(41777), t67405, uint32_t(5)); }); });
(void)f4140(1.5, 1.72, 0.88, 0.98, get(G.C3_3488, NM(778), SITE(41778)), 0.01, K_34644, X_34645, e_34647);
(void)f4140(1.84, 1.9, 0.88, 1.38, ({ const Value t67406[] = {get(G.C3_3488, NM(930), SITE(41779)), Value(0.8)}; call(G.dim8_3487, undefined, t67406, uint32_t(2)); }), 0.03, K_34644, X_34645, e_34647);
double f3_34649 = (num(d_34646) - 1.1);
{ double i_34656 = 0.0;
for (; (i_34656 < 4.0); (i_34656 = (i_34656 + 1.0))) {
(void)({ const Value t67408 = K_34644; ({ const Value t67409[] = {Value(((-4.6) + (i_34656 * 2.85))), Value(f3_34649), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3488, NM(1733), SITE(41780))}; invoke(t67408, NM(460), SITE(41781), t67409, uint32_t(6)); }); });
} }
for (Walk t67410(listed({Value(0.12), Value(0.9), Value(1.7)})); t67410.next();) { Value y_34657 = t67410.now();
(void)({ const Value t67411 = K_34644; ({ const Value t67412[] = {Value((-4.6)), y_34657, Value(f3_34649), Value(3.95), y_34657, Value(f3_34649), Value(0.022), get(G.C3_3488, NM(1733), SITE(41782))}; invoke(t67411, NM(576), SITE(41783), t67412, uint32_t(8)); }); });
}
{ double i_34658 = 0.0;
for (; (i_34658 < 22.0); (i_34658 = (i_34658 + 1.0))) {
{
double x_34659 = ((-4.6) + (i_34658 * 0.39));
(void)({ const Value t67414 = K_34644; ({ const Value t67415[] = {Value(x_34659), Value(0.12), Value(f3_34649), Value((x_34659 + 0.36)), Value(1.7), Value(f3_34649), Value(0.012), ({ const Value t67416[] = {get(G.C3_3488, NM(1733), SITE(41784)), Value(0.92)}; call(G.dim8_3487, undefined, t67416, uint32_t(2)); })}; invoke(t67414, NM(576), SITE(41785), t67415, uint32_t(8)); }); });
(void)({ const Value t67417 = K_34644; ({ const Value t67418[] = {Value((x_34659 + 0.36)), Value(0.12), Value(f3_34649), Value(x_34659), Value(1.7), Value(f3_34649), Value(0.012), ({ const Value t67419[] = {get(G.C3_3488, NM(1733), SITE(41786)), Value(0.92)}; call(G.dim8_3487, undefined, t67419, uint32_t(2)); })}; invoke(t67417, NM(576), SITE(41787), t67418, uint32_t(8)); }); });
}
} }
return undefined;
}
// o 109482
Value f4174(Value d_34813, Value s2_34806) { Globals& G = *now_; 
return (less(s2_34806, Value(0.0), 0) ? Value(((G.EL2_3504 - 0.15) - num(d_34813))) : add(Value((G.ER2_3505 + 0.15)), d_34813));
}
// roam2 109744
Value f4209(Value A3_35085, Value st4_35086, Value K_35087, Value L3_35088) { 
Value c2_35089 = ({ Value t68248; t68248 = ({ const Value t68249 = get(st4_35086, NM(92), SITE(42225)); if (t68249.none()) goto L68247; get(t68249, NM(1035), SITE(42226)); }); L68247: t68248; }); Value m3_35090 = get(get(A3_35085, NM(4), SITE(42227)), NM(92), SITE(42228));
if (!truthy(({ Value t68251; t68251 = ({ const Value t68252 = c2_35089; if (t68252.none()) goto L68250; get(t68252, NM(1758), SITE(42229)); }); L68250: t68251; }))) {
return undefined;
}
Value line8_35091 = ({ const Value t68253 = K_35087; ({ const Value t68254[] = {get(K_35087, NM(48), SITE(42230)), Value(0.7)}; invoke(t68253, NM(233), SITE(42231), t68254, uint32_t(2)); }); }); Value tone3_35092 = Value(function(w4210, "tone3", 1, {K_35087, L3_35088}, 2));
(void)({ const Value t68255 = get(A3_35085, NM(1447), SITE(42232)); ({ const Value t68256[] = {A3_35085, K_35087, get(st4_35086, NM(77), SITE(42233)), ({ const Value t68258 = ({ const Value t68257 = c2_35089; invoke(t68257, NM(74), SITE(42234), nullptr, uint32_t(0)); }); ({ const Value t68259[] = {Value(function(w4211, "", 1, {m3_35090, A3_35085, K_35087, tone3_35092, line8_35091, st4_35086}, 2))}; invoke(t68258, NM(16), SITE(42235), t68259, uint32_t(1)); }); })}; invoke(t68255, NM(307), SITE(42236), t68256, uint32_t(4)); }); });
return undefined;
}
Value w4209(const Call& c) { (void)c;  return Value(f4209(c[0], c[1], c[2], c[3])); }
// function 113463
Value w4463(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0];  Value p_36525 = c[0]; 
return Value(({ double t70896 = std::fabs(num(element(p_36525, 0.0))); (t70896 - num(({ const Value t70895[] = {get(E2_36100, NM(821), SITE(43823)), element(p_36525, 2.0)}; call(G.line4_3621, undefined, t70895, uint32_t(2)); }))); }));
}
// function 113804
Value w4536(const Call& c) { (void)c;   const Value liftH_36144 = c.fn->held_()[0]; const double d_37014 = num(c.fn->held_()[1]);  Value x_37015 = c[0]; 
return ({ const Value t71111[] = {x_37015, Value((d_37014 + 14.0))}; call(liftH_36144, undefined, t71111, uint32_t(2)); });
}
// function 113949
Value w4552(const Call& c) { (void)c;     Value p_37075 = c[0]; 
return element(p_37075, 0.0);
}
// function 117508
Value w4608(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37334 = c.fn->held_()[0];   
{ double i_37336 = (-3.0);
for (; (i_37336 < 6.0); (i_37336 = (i_37336 + 1.0))) {
(void)({ const Value t72078 = P14_37334; ({ const Value t72079[] = {({ const Value t72080[] = {listed({Value((-22.0)), Value((88.0 + (i_37336 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_37336 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_37336 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_37336 * 15.0)))})}; call(G.pp_3627, undefined, t72080, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t72078, NM(181), SITE(44331), t72079, uint32_t(2)); }); });
} }
return undefined;
}
// moonFolk 132125
Value f4648(Value w_37548, Value a2_37549, Value b_37550, Value time_37551, Value hour_37552) { Globals& G = *now_; 
Value out10_37553 = Value(array()); Value T4_37554 = ({ const Value t72535 = get(({ const Value t72531 = w_37548; ({ const Value t72532[] = {Value((num(add(a2_37549, b_37550)) / 2.0))}; invoke(t72531, NM(87), SITE(44569), t72532, uint32_t(1)); }); }), NM(1290), SITE(44570)); truthy(t72535) ? t72535 : get(({ const Value t72533 = w_37548; ({ const Value t72534[] = {b_37550}; invoke(t72533, NM(87), SITE(44571), t72534, uint32_t(1)); }); }), NM(1290), SITE(44572)); }); double day17_37555 = (0.25 + ({ double t72538 = (0.75 * num(({ const Value t72536[] = {hour_37552, Value(5.5), Value(8.5)}; call(G.ease_225, undefined, t72536, uint32_t(3)); }))); (t72538 * (1.0 - num(({ const Value t72537[] = {hour_37552, Value(20.0), Value(24.0)}; call(G.ease_225, undefined, t72537, uint32_t(3)); })))); })); Value places2_37556 = ({ Arr* t72539 = array(2); spread(t72539, ({ const Value t72542 = ({ const Value t72540 = (truthy(T4_37554) ? get(T4_37554, NM(76), SITE(44573)) : Value(array())); ({ const Value t72541[] = {Value(function(w4649, "", 1, {b_37550, a2_37549}, 2))}; invoke(t72540, NM(52), SITE(44574), t72541, uint32_t(1)); }); }); ({ const Value t72543[] = {Value(function(w4650, "", 1, {w_37548}, 2))}; invoke(t72542, NM(16), SITE(44575), t72543, uint32_t(1)); }); })); spread(t72539, ({ const Value t72545 = ({ const Value t72544[] = {w_37548, a2_37549, b_37550}; call(G.domesNear_2676, undefined, t72544, uint32_t(3)); }); ({ const Value t72546[] = {Value(function(w4651, "", 1, {w_37548}, 2))}; invoke(t72545, NM(16), SITE(44576), t72546, uint32_t(1)); }); })); Value{t72539}; });
for (Walk t72547(places2_37556); t72547.next();) { const Value t72548 = listOf(t72547.now()); Value x_37560 = element(t72548, 0.0); Value y_37561 = element(t72548, 1.0); Value many4_37562 = element(t72548, 2.0); Value tram2_37563 = element(t72548, 3.0);
{ Box* f3_37564 = box(Value((std::floor((Jmax(num(a2_37549), num(x_37560)) / 60.0)) - 1.0)));
for (bool t72549 = false;; t72549 = true) { if (t72549) { f3_37564 = box(f3_37564->v); (f3_37564->v = Value((num(f3_37564->v) + 1.0)));
 } if (!((num(f3_37564->v) * 60.0) < (Jmin(num(b_37550), num(y_37561)) + 60.0))) break;
for (Walk t72550(listed({Value((-1.0)), Value(1.0)})); t72550.next();) { Value side7_37565 = t72550.now();
{
double e_37566 = (less(side7_37565, Value(0.0), 1) ? 40.0 : 0.0); double n3_37567 = std::floor(num(({ double t72554 = ({ double t72552 = (num(many4_37562) * day17_37555); (t72552 * (0.4 + (1.2 * num(({ const Value t72551[] = {get(w_37548, NM(106), SITE(44577)), Value((7840.0 + e_37566)), f3_37564->v}; call(G.hash_226, undefined, t72551, uint32_t(3)); }))))); }); add(Value(t72554), ({ const Value t72553[] = {get(w_37548, NM(106), SITE(44578)), Value((7841.0 + e_37566)), f3_37564->v}; call(G.hash_226, undefined, t72553, uint32_t(3)); })); })));
{ Box* j_37568 = box(Value(0.0));
for (bool t72555 = false;; t72555 = true) { if (t72555) { j_37568 = box(j_37568->v); (j_37568->v = Value((num(j_37568->v) + 1.0)));
 } if (!less(j_37568->v, Value(n3_37567), 0)) break;
{
double L3_37570 = (40.0 + (90.0 * Jpow(num(f4652(0.0, w_37548, e_37566, f3_37564, j_37568)), 2.0))); double x02_37571 = (({ double t72556 = (num(f3_37564->v) * 60.0); (t72556 + (60.0 * num(f4652(1.0, w_37548, e_37566, f3_37564, j_37568)))); }) - (L3_37570 / 2.0)); double x12_37572 = (x02_37571 + L3_37570);
if (truthy(({ const Value t72561 = ({ const bool t72558 = (((less(Value(x02_37571), x_37560, 0) || less(Value(x12_37572), y_37561, 1)) || less(Value(x12_37572), a2_37549, 0)) || less(Value(x02_37571), b_37550, 1)); t72558 ? Value(t72558) : lengthOf(({ const Value t72557[] = {w_37548, Value((x02_37571 - 4.0)), Value((x12_37572 + 4.0))}; call(G.locksNear_2649, undefined, t72557, uint32_t(3)); }), SITE(44579)); }); truthy(t72561) ? t72561 : ({ const bool t72560 = less(side7_37565, Value(0.0), 1); !t72560 ? Value(t72560) : ({ const Value t72559[] = {w_37548, Value(x02_37571), Value(x12_37572)}; call(G.placeNear_324, undefined, t72559, uint32_t(3)); }); }); }))) {
continue;
}
double n1_37573 = std::floor((num(f4652(2.0, w_37548, e_37566, f3_37564, j_37568)) * 16.0)); bool kid3_37574 = (Jmod(n1_37573, 8.0) == 7.0); Value v_37575 = (kid3_37574 ? Value(1.1) : ({ const Value t72562[] = {Value(1.0), Value(1.5), f4652(3.0, w_37548, e_37566, f3_37564, j_37568)}; call(G.mix3_223, undefined, t72562, uint32_t(3)); })); double u_37576 = Jmod(({ double t72563 = ((num(time_37551) * num(v_37575)) / L3_37570); (t72563 + (num(f4652(4.0, w_37548, e_37566, f3_37564, j_37568)) * 2.0)); }), 2.0); double dir_37577 = ((u_37576 < 1.0) ? 1.0 : (-1.0)); double X_37578 = (x02_37571 + (L3_37570 * ((u_37576 < 1.0) ? u_37576 : (2.0 - u_37576)))); Value m3_37579 = f4652(5.0, w_37548, e_37566, f3_37564, j_37568); double z_37580 = (truthy(({ const Value t72564 = tram2_37563; !truthy(t72564) ? t72564 : Value(less(side7_37565, Value(0.0), 0)); })) ? (less(m3_37579, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_37579))) : (50.4 + (4.0 * (num(m3_37579) - 0.7)))) : (41.0 + (9.5 * num(m3_37579)))); double id_37581 = num(({ Value t72566 = ({ double t72565 = (num(f3_37564->v) * 16.0); add(Value(t72565), j_37568->v); }); add(t72566, Value((less(side7_37565, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_37578), a2_37549, 0) || less(Value(X_37578), b_37550, 1))) {
continue;
}
double walk5_37583 = ((((Jmod(u_37576, 1.0) * L3_37570) / (0.72 * (kid3_37574 ? 0.66 : 1.0))) * M_PI) + (num(f4652(6.0, w_37548, e_37566, f3_37564, j_37568)) * 6.0));
(void)f4653(X_37578, z_37580, made(SHAPE(672), {Value(n1_37573), Value(walk5_37583), TX(62)}), side7_37565, w_37548, out10_37553, id_37581, dir_37577);
if (less(f4652(7.0, w_37548, e_37566, f3_37564, j_37568), Value(0.72), 1)) {
(void)f4653((X_37578 - (dir_37577 * 0.2)), (z_37580 + 0.75), made(SHAPE(673), {Value(Jmod((n1_37573 + 5.0), 16.0)), Value((walk5_37583 + 1.1)), TX(62), Value((id_37581 + 0.5))}), side7_37565, w_37548, out10_37553, id_37581, dir_37577);
}
}
} }
}
}
} }
}
return out10_37553;
}
// function 137179
Value w4697(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37860 = c[0]; 
return Value(Jround(num(({ const Value t73258[] = {n3_37860, Value(0.0), Value(255.0)}; call(G.clamp16_4186, undefined, t73258, uint32_t(3)); }))));
}
// rename 142040
Value f4756(Value c2_38285, Value v_38286) { Globals& G = *now_; 
Value n3_38287 = call(G.all5_4343, undefined, nullptr, uint32_t(0)); Value t_38288 = ({ const Value t74051[] = {v_38286}; call(G.clean2_4344, undefined, t74051, uint32_t(1)); });
if ((!truthy(t_38288) || equal(t_38288, get(get(c2_38285, NM(1169), SITE(45585)), NM(64), SITE(45586))))) {
(void)eraseAt(n3_38287, get(c2_38285, NM(110), SITE(45587)));
} else {
(void)({ const Value t74052 = t_38288; put(n3_38287, get(c2_38285, NM(110), SITE(45588)), t74052); t74052; });
}
(void)({ const Value t74053 = G.store4_4339; ({ const Value t74054[] = {TX(2711), n3_38287}; invoke(t74053, NM(179), SITE(45589), t74054, uint32_t(2)); }); });
return ({ const Value t74055[] = {c2_38285}; call(G.called_4346, undefined, t74055, uint32_t(1)); });
}
// calm 142541
Value f4773(Value g_38385, double hold4_38386) { if (missing(hold4_38386)) hold4_38386 = 12.0; 
Value n3_38387 = lengthOf(g_38385, SITE(45721));
if (less(n3_38387, Value(8.0), 0)) {
return g_38385;
}

Value x_38389 = ({ const Value t74258 = global(NM(424), SITE(45722)); ({ const Value t74259[] = {g_38385}; invoke(t74258, NM(100), SITE(45723), t74259, uint32_t(1)); }); }); Value r_38390 = ({ const Value t74260 = f4774(x_38389, n3_38387, hold4_38386); ({ const Value t74261[] = {Value(function(w4775, "", 2, {g_38385}, 2))}; invoke(t74260, NM(16), SITE(45724), t74261, uint32_t(1)); }); }); Value p_38391 = ({ const Value t74262 = global(NM(424), SITE(45725)); ({ const Value t74263[] = {r_38390}; invoke(t74262, NM(100), SITE(45726), t74263, uint32_t(1)); }); });
Value rr2_38392 = ({ const Value t74264 = r_38390; ({ const Value t74265[] = {Value(function(w4776, "", 2, {}, 2)), Value(0.0)}; invoke(t74264, NM(498), SITE(45727), t74265, uint32_t(2)); }); });
{ double k_38403 = 0.0;
for (; ((k_38403 < 120.0) && less(rr2_38392, Value(1e-10), 1)); (k_38403 = (k_38403 + 1.0))) {
{
Value q2_38404 = f4774(p_38391, n3_38387, hold4_38386); double al_38405 = ({ Value t74269 = rr2_38392; (num(t74269) / num(({ const Value t74267 = p_38391; ({ const Value t74268[] = {Value(function(w4777, "", 3, {q2_38404}, 2)), Value(0.0)}; invoke(t74267, NM(498), SITE(45728), t74268, uint32_t(2)); }); }))); });
double s2_38406 = 0.0;
{ double i_38410 = 0.0;
for (; less(Value(i_38410), n3_38387, 0); (i_38410 = (i_38410 + 1.0))) {
{
(void)({ const Value t74271 = x_38389; const Value t74272 = Value(i_38410); const Value t74273 = element(t74271, t74272); const Value t74274 = add(t74273, Value((al_38405 * num(element(p_38391, i_38410))))); put(t74271, t74272, t74274); t74274; });
(void)({ const Value t74275 = r_38390; const Value t74276 = Value(i_38410); const Value t74277 = element(t74275, t74276); const double t74278 = (num(t74277) - (al_38405 * num(element(q2_38404, i_38410)))); put(t74275, t74276, Value(t74278)); t74278; });
(void)(s2_38406 = ({ double t74280 = s2_38406; (t74280 + ({ Value t74279 = element(r_38390, i_38410); (num(t74279) * num(element(r_38390, i_38410))); })); }));
}
} }
{ double i_38411 = 0.0;
for (; less(Value(i_38411), n3_38387, 0); (i_38411 = (i_38411 + 1.0))) {
(void)({ double t74286 = i_38411; ({ const Value t74285 = ({ Value t74284 = element(r_38390, i_38411); add(t74284, Value(({ double t74283 = ({ double t74282 = s2_38406; (t74282 / num(rr2_38392)); }); (t74283 * num(element(p_38391, i_38411))); }))); }); put(p_38391, Value(t74286), t74285); t74285; }); });
} }
(void)(rr2_38392 = Value(s2_38406));
}
} }
Value out10_38393 = Value(array());
{ double i_38412 = 0.0;
for (; less(Value(i_38412), n3_38387, 0); (i_38412 = (i_38412 + 1.0))) {
{
double v_38413 = (({ Value t74289 = element(g_38385, ({ double t74288 = (num(n3_38387) - 1.0); Jmin(t74288, (i_38412 + 1.0)); })); (num(t74289) - num(element(g_38385, Jmax(0.0, (i_38412 - 1.0))))); }) * 5.0); double w_38414 = Jmax(0.0, Jmin(1.0, ((v_38413 - 2.0) / 6.0)));
(void)({ const Value t74290 = out10_38393; ({ const Value t74291[] = {Value(({ Value t74295 = ({ const Value t74292 = element(out10_38393, (i_38412 - 1.0)); !t74292.none() ? t74292 : Value((-1000000000.0)); }); Jmax(num(t74295), num(({ Value t74294 = element(g_38385, i_38412); add(t74294, Value((({ Value t74293 = element(x_38389, i_38412); (num(t74293) - num(element(g_38385, i_38412))); }) * w_38414))); }))); }))}; invoke(t74290, NM(2), SITE(45729), t74291, uint32_t(1)); }); });
}
} }
return out10_38393;
}
// function 145960
Value w4786(const Call& c) { (void)c;   const Value n3_38471 = c.fn->held_()[0]; const Value left_38469 = c.fn->held_()[1];  Value q3_38477 = c[0]; 
return Value(({ double t74417 = (num(element(n3_38471, get(q3_38477, NM(22), SITE(45790)))) * 2.0); less(Value(t74417), lengthOf(left_38469, SITE(45791)), 1); }));
}
// function 151062
Value w4868(const Call& c) { (void)c;   const Value gone2_38829 = c.fn->held_()[0];  Value k_38834 = c[0]; 
return Value(!truthy(({ const Value t75116 = gone2_38829; ({ const Value t75117[] = {k_38834}; invoke(t75116, NM(277), SITE(46571), t75117, uint32_t(1)); }); })));
}
// mine5 151158
Value f4884(Value x_38876, Box* FAULTS2_38567) { 
return ({ const Value t75238 = listed({TX(2751), TX(2752)}); ({ const Value t75239[] = {get(element(FAULTS2_38567->v, get(x_38876, NM(181), SITE(46672))), NM(1786), SITE(46673))}; invoke(t75238, NM(277), SITE(46674), t75239, uint32_t(1)); }); });
}
Value w4884(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4884(c[0], FAULTS2_38567)); }
// function 151280
Value w4901(const Call& c) { (void)c;   const Value eid_38922 = c.fn->held_()[0];  Value x_38925 = c[0]; 
return Value(({ Value t75416 = get(x_38925, NM(49), SITE(46819)); equal(t75416, Value(num(eid_38922))); }));
}
// atThePump 153240
Value f5010(Value s2_39285, Value car3_39286) { Globals& G = *now_; 
Value now4_39287 = ({ const Value t76295[] = {s2_39285}; call(G.stamp2_4718, undefined, t76295, uint32_t(1)); }); Value about2_39288 = ({ const Value t76298 = ({ const Value t76296 = global(NM(50), SITE(47589)); ({ const Value t76297[] = {G.RIVALS_4668}; invoke(t76296, NM(442), SITE(47590), t76297, uint32_t(1)); }); }); ({ const Value t76299[] = {Value(function(w5011, "", 1, {s2_39285, now4_39287}, 2))}; invoke(t76298, NM(52), SITE(47591), t76299, uint32_t(1)); }); }); Value l_39289 = Value(array());
if ((((!truthy(get(car3_39286, NM(1952), SITE(47592))) && !truthy(get(s2_39285, NM(2025), SITE(47593)))) && !truthy(get(s2_39285, NM(2026), SITE(47594)))) && less(get(s2_39285, NM(1958), SITE(47595)), Value(0.0), 1))) {
{
Value id_39293 = ({ const Value t76300[] = {s2_39285, ({ const Value t76301 = about2_39288; ({ const Value t76302[] = {Value(function(w5012, "", 1, {s2_39285, now4_39287, car3_39286}, 2))}; invoke(t76301, NM(52), SITE(47596), t76302, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76300, uint32_t(2)); });
if (truthy(id_39293)) {
(void)({ const Value t76303 = l_39289; ({ const Value t76304[] = {made(SHAPE(765), {TX(3041), id_39293, f5051(s2_39285, id_39293, car3_39286)})}; invoke(t76303, NM(2), SITE(47597), t76304, uint32_t(1)); }); });
}
}
}
{
Value id_39296 = ({ const Value t76305[] = {s2_39285, ({ const Value t76306 = about2_39288; ({ const Value t76307[] = {Value(function(w5014, "", 1, {s2_39285}, 2))}; invoke(t76306, NM(52), SITE(47598), t76307, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76305, uint32_t(2)); });
if (truthy(id_39296)) {
(void)({ const Value t76308 = l_39289; ({ const Value t76309[] = {made(SHAPE(766), {TX(3042), id_39296})}; invoke(t76308, NM(2), SITE(47599), t76309, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_39285, NM(412), SITE(47600)), SITE(47601)), Value(2.0), 0)) {
{
Value j_39298 = f5004(s2_39285, undefined);
if (truthy(j_39298)) {
(void)({ const Value t76310 = l_39289; ({ const Value t76311[] = {made(SHAPE(767), {TX(3043), j_39298})}; invoke(t76310, NM(2), SITE(47602), t76311, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_39285, NM(1730), SITE(47603)), SITE(47604)), Value(7.0), 0)) {
{
Value i_39299 = ({ const Value t76312[] = {s2_39285, ({ const Value t76317 = ({ const Value t76315 = ({ const Value t76313 = global(NM(50), SITE(47605)); ({ const Value t76314[] = {G.CARS4_4615}; invoke(t76313, NM(442), SITE(47606), t76314, uint32_t(1)); }); }); ({ const Value t76316[] = {global(NM(1043), SITE(47607))}; invoke(t76315, NM(16), SITE(47608), t76316, uint32_t(1)); }); }); ({ const Value t76318[] = {Value(function(w5015, "", 1, {s2_39285}, 2))}; invoke(t76317, NM(52), SITE(47609), t76318, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76312, uint32_t(2)); }); Value c2_39300 = f5031(s2_39285, i_39299, undefined);
(void)({ const Value t76321 = ({ const Value t76319[] = {Value(({ double t76320 = (f4985(get(c2_39300, NM(930), SITE(47610))) * 0.97); Jmax(t76320, (num(get(c2_39300, NM(517), SITE(47611))) * 0.9)); }))}; call(G.round52_4605, undefined, t76319, uint32_t(1)); }); set(c2_39300, NM(517), t76321, SITE(47612)); t76321; });
(void)({ const Value t76322 = TX(3044); set(c2_39300, NM(2042), t76322, SITE(47613)); t76322; });
(void)({ const Value t76323 = TX(3045); set(c2_39300, NM(100), t76323, SITE(47614)); t76323; });
(void)({ const Value t76324 = add(now4_39287, Value(1.0)); set(c2_39300, NM(871), t76324, SITE(47615)); t76324; });
(void)({ const Value t76325 = l_39289; ({ const Value t76326[] = {made(SHAPE(768), {TX(3046), c2_39300})}; invoke(t76325, NM(2), SITE(47616), t76326, uint32_t(1)); }); });
}
}
if (less(({ const Value t76327 = get(car3_39286, NM(1973), SITE(47617)); truthy(t76327) ? t76327 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t76328 = l_39289; ({ const Value t76329[] = {made(SHAPE(149), {TX(3047)})}; invoke(t76328, NM(2), SITE(47618), t76329, uint32_t(1)); }); });
}
if (truthy(({ const Value t76334 = ({ const Value t76332 = ({ const Value t76330[] = {car3_39286}; call(G.hornOf_4732, undefined, t76330, uint32_t(1)); }); !truthy(t76332) ? t76332 : Value(less(get(({ const Value t76331[] = {get(car3_39286, NM(787), SITE(47619))}; call(G.hornAt_4731, undefined, t76331, uint32_t(1)); }), NM(477), SITE(47620)), Value(60.0), 3)); }); !truthy(t76334) ? t76334 : Value(!truthy(({ Value t76333 = get(s2_39285, NM(1926), SITE(47621)); element(t76333, add(TX(315), get(s2_39285, NM(395), SITE(47622)))); }))); }))) {
(void)({ const Value t76335 = l_39289; ({ const Value t76336[] = {made(SHAPE(149), {TX(3048)}), made(SHAPE(149), {TX(3048)})}; invoke(t76335, NM(2), SITE(47623), t76336, uint32_t(2)); }); });
}
Value q2_39290 = ({ const Value t76337[] = {s2_39285, l_39289}; call(G.pick4_4609, undefined, t76337, uint32_t(2)); });
if (!truthy(q2_39290)) {
return undefined;
}
Value r_39291 = ({ Value t76338 = G.RIVALS_4668; element(t76338, get(q2_39290, NM(49), SITE(47624))); });
(void)({ const Value t76353 = ({ Obj* t76339 = object(6); copyInto(t76339, q2_39290); t76339->put(NM(49), ({ const Value t76340 = get(q2_39290, NM(49), SITE(47625)); truthy(t76340) ? t76340 : null; })); t76339->put(NM(1939), ({ Value t76344 = made(SHAPE(769), {glue({({ Value t76342; t76342 = ({ const Value t76343 = r_39291; if (t76343.none()) goto L76341; get(t76343, NM(115), SITE(47626)); }); L76341: t76342; }), TX(3049)}), TX(3050), TX(3051), TX(3052), TX(3053), TX(3054)}); element(t76344, get(q2_39290, NM(135), SITE(47627))); })); t76339->put(NM(37), ({ const Value t76345 = made(SHAPE(769), {Value(function(w5016, "prace", 0, {r_39291, car3_39286, q2_39290}, 2)), Value(function(w5017, "ptip", 0, {r_39291}, 2)), Value(function(w5018, "pjob", 0, {q2_39290}, 2)), Value(function(w5019, "pcar", 0, {q2_39290}, 2)), Value(function(w5020, "phood", 0, {}, 2)), Value(function(w5021, "phorn", 0, {car3_39286}, 2))}); const Value t76346 = element(t76345, get(q2_39290, NM(135), SITE(47628))); call(t76346, t76345, nullptr, uint32_t(0)); })); t76339->put(NM(95), ({ Value t76351 = made(SHAPE(769), {listed({TX(3055), TX(3056)}), listed({TX(3057), glue({TX(3058), ({ const Value t76347[] = {({ Value t76349; t76349 = ({ const Value t76350 = r_39291; if (t76350.none()) goto L76348; get(t76350, NM(115), SITE(47629)); }); L76348: t76349; })}; call(G.short_4764, undefined, t76347, uint32_t(1)); }), TX(3059)})}), listed({TX(3060), TX(3061)}), listed({TX(3062), TX(3063)}), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); element(t76351, get(q2_39290, NM(135), SITE(47630))); })); t76339->put(NM(96), ({ Value t76352 = made(SHAPE(769), {listed({TX(3068), TX(3069)}), listed({TX(3070), TX(3069)}), listed({TX(3071), TX(3069)}), listed({TX(3072), TX(3069)}), listed({TX(3072), TX(3073)}), listed({TX(3074), TX(3069)})}); element(t76352, get(q2_39290, NM(135), SITE(47631))); })); Value{t76339}; }); set(s2_39285, NM(769), t76353, SITE(47632)); t76353; });
return undefined;
}
// function 153471
Value w5045(const Call& c) { (void)c;   const Value s2_39385 = c.fn->held_()[0];  Value l_39397 = c[0]; 
return Value(({ Value t76771 = get(l_39397, NM(517), SITE(48021)); less(t76771, Value(Jmax(1200.0, num(get(s2_39385, NM(885), SITE(48022))))), 2); }));
}
// leftovers 153582
Value f5062(Value s2_39455) { 
Value jobs_39456 = Value(array());
Value n3_39457 = get(s2_39455, NM(1958), SITE(48149));
for (Walk t76913(get(s2_39455, NM(1391), SITE(48150))); t76913.next();) { Value c2_39458 = t76913.now();
if (truthy(get(c2_39458, NM(1915), SITE(48151)))) {
{ double k_39459 = 0.0;
for (; (({ double t76915 = k_39459; less(Value(t76915), get(get(c2_39458, NM(1915), SITE(48152)), NM(12), SITE(48153)), 0); }) && less(n3_39457, Value(0.0), 1)); (k_39459 = (k_39459 + 1.0)), (n3_39457 = Value((num(n3_39457) - 1.0)))) {
(void)({ const Value t76916 = jobs_39456; ({ const Value t76917[] = {get(c2_39458, NM(49), SITE(48154))}; invoke(t76916, NM(2), SITE(48155), t76917, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(782), {jobs_39456, Value(({ Value t76918 = n3_39457; Jmin(num(t76918), (3.0 - num(get(s2_39455, NM(2024), SITE(48156))))); }))});
}
// k 154835
double f5110(Value i_39621, Value e_39617, Value s2_39616) { Globals& G = *now_; 
return ({ Value t77530 = ({ Value t77528 = get(element(G.T3_4620, i_39621), NM(1861), SITE(48734)); element(t77528, get(e_39617, NM(1337), SITE(48735))); }); (num(t77530) * num(({ const Value t77529[] = {s2_39616, e_39617, i_39621, get(e_39617, NM(1337), SITE(48736))}; call(G.flatK_4710, undefined, t77529, uint32_t(4)); }))); });
}
// function 157155
Value w5299(const Call& c) { (void)c;     Value q2_40285 = c[0]; 
return Value((num(element(({ const Value t79842 = q2_40285; ({ const Value t79843[] = {TX(1)}; invoke(t79842, NM(20), SITE(50842), t79843, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 157629
Value w5348(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40473 = c[0]; 
return ({ const Value t80197[] = {p2_40473}; call(G.silencer_1520, undefined, t80197, uint32_t(1)); });
}
// function 158199
Value w5400(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40653 = c[0]; 
return Value((num(q2_40653) * (0.2 + (0.8 * num(d_40644)))));
}
// function 158939
Value w5461(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value R3_40816 = c.fn->held_()[1];  Value p2_40891 = c[0]; 
(void)({ const Value t81268 = p2_40891; ({ const Value t81269[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t81268, NM(315), SITE(51651), t81269, uint32_t(3)); }); });
for (Walk t81270(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t81270.next();) { const Value t81271 = listOf(t81270.now()); Value a2_40892 = element(t81271, 0.0); Value b_40893 = element(t81271, 1.0);
{
(void)({ const Value t81272 = p2_40891; ({ const Value t81273[] = {a2_40892, b_40893, Value(0.56), Value(0.44), ({ const Value t81274[] = {TX(4125)}; call(dim12_40819, undefined, t81274, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81272, NM(126), SITE(51652), t81273, uint32_t(7)); }); });
{ double n3_40894 = 0.0;
for (; (n3_40894 < 16.0); (n3_40894 = (n3_40894 + 1.0))) {
{
Value u_40895 = ({ Value t81276 = add(a2_40892, Value(0.04)); add(t81276, Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_40896 = ({ Value t81277 = add(b_40893, Value(0.04)); add(t81277, Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t81278 = p2_40891; ({ const Value t81279[] = {listed({listed({u_40895, v_40896}), listed({add(u_40895, Value(0.08)), add(v_40896, Value((0.02 * (num(call(R3_40816, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t81280[] = {TX(4126)}; call(dim12_40819, undefined, t81280, uint32_t(1)); }), Value(0.006)}; invoke(t81278, NM(183), SITE(51653), t81279, uint32_t(3)); }); });
}
} }
for (Walk t81281(listed({Value(0.17), Value(0.39)})); t81281.next();) { Value e_40897 = t81281.now();
(void)({ const Value t81282 = p2_40891; ({ const Value t81283[] = {listed({listed({add(a2_40892, e_40897), b_40893}), listed({add(a2_40892, e_40897), add(b_40893, Value(0.44))})}), ({ const Value t81284[] = {TX(4068)}; call(dim12_40819, undefined, t81284, uint32_t(1)); }), Value(0.009)}; invoke(t81282, NM(183), SITE(51654), t81283, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 161055
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value t_41367 = c.fn->held_()[1]; const Value G16_41357 = c.fn->held_()[2];  Value p_41375 = c[0]; 
if ((v_41358 && less(t_41367, Value(5.4), 1))) {
{
(void)({ const Value t82762[] = {p_41375, Value((num(get(G16_41357, NM(1916), SITE(52444))) - 0.52)), ({ const Value t82763[] = {t_41367, Value(5.4), Value(8.5)}; call(G.S19_5088, undefined, t82763, uint32_t(3)); }), t_41367}; call(G.glitter_5119, undefined, t82762, uint32_t(4)); });
double f3_41376 = Jmod((num(t_41367) * 1.1), 1.0);
(void)({ const Value t82764 = p_41375; ({ const Value t82765[] = {Value((num(get(G16_41357, NM(1916), SITE(52445))) - 0.51)), ({ const Value t82766[] = {Value(0.21), Value(0.015), Value((f3_41376 * f3_41376))}; call(G.mix25_5083, undefined, t82766, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82764, NM(216), SITE(52446), t82765, uint32_t(6)); }); });
}
}
return undefined;
}
// function 161206
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41527 = c.fn->held_()[0]; const Value t_41536 = c.fn->held_()[1];  Value p_41546 = c[0]; 
return ({ const Value t83019[] = {p_41546, Value((num(get(P14_41527, NM(12), SITE(52637))) - 0.3)), add(get(P14_41527, NM(300), SITE(52638)), Value(0.3)), t_41536}; call(G.ridge2_1578, undefined, t83019, uint32_t(4)); });
}
// function 161586
Value w5761(const Call& c) { Globals& G = *now_; (void)c;     Value n4_41849 = c[0]; 
return listed({Value((0.02 + (num(n4_41849) * G.NUT_5148))), TX(4497)});
}
// head5 168906
Value f5984(Value p_42745, Value f3_42746, Value o_42747) { Globals& G = *now_; 
Value t_42748 = ({ const Value t85200 = get(o_42747, NM(122), SITE(54128)); truthy(t85200) ? t85200 : Value(0.0); }); Value L3_42749 = ({ const Value t85201 = get(f3_42746, NM(48), SITE(54129)); truthy(t85201) ? t85201 : TX(4632); }); Value q2_42750 = get(f3_42746, NM(1136), SITE(54130)); bool shut3_42751 = (equal(get(o_42747, NM(805), SITE(54131)), TX(4633)) || (!equal(get(o_42747, NM(805), SITE(54132)), TX(4531)) && (Jmod(num(add(t_42748, Value((num(get(f3_42746, NM(532), SITE(54133))) * 9.0)))), 4.7) < 0.13))); double talk3_42752 = (truthy(get(o_42747, NM(2286), SITE(54134))) ? (0.5 + ({ double t85204 = (0.5 * num(({ const Value t85202[] = {Value((num(t_42748) * 11.0))}; call(G.sin10_5453, undefined, t85202, uint32_t(1)); }))); (t85204 * num(({ const Value t85203[] = {Value(((num(t_42748) * 3.7) + 1.0))}; call(G.sin10_5453, undefined, t85203, uint32_t(1)); }))); })) : 0.0); double w_42753 = 0.013;
if (equal(get(f3_42746, NM(132), SITE(54135)), TX(4634))) {
{
double v_42760 = ({ double t85209 = (0.03 * num(({ const Value t85205[] = {Value((num(t_42748) * 1.3))}; call(G.sin10_5453, undefined, t85205, uint32_t(1)); }))); (t85209 + ({ double t85208 = (num(({ const Value t85206 = get(o_42747, NM(273), SITE(54136)); truthy(t85206) ? t85206 : Value(0.0); })) * 0.1); (t85208 * (1.0 + (0.4 * num(({ const Value t85207[] = {Value((num(t_42748) * 2.1))}; call(G.sin10_5453, undefined, t85207, uint32_t(1)); }))))); })); });
(void)({ const Value t85210 = p_42745; ({ const Value t85211[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_42760)), Value((-0.12))}), listed({Value(((-0.6) - (v_42760 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_42760 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_42760 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_42760)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_42746, NM(173), SITE(54137)), Value(1.0), Value(w_42753)}; invoke(t85210, NM(221), SITE(54138), t85211, uint32_t(4)); }); });
(void)({ const Value t85212 = p_42745; ({ const Value t85213[] = {listed({listed({Value(((-0.45) - (v_42760 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_42760 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_42760 * 2.2))), Value((-0.7))})}), get(f3_42746, NM(1171), SITE(54139)), Value(0.022)}; invoke(t85212, NM(183), SITE(54140), t85213, uint32_t(3)); }); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54141)), TX(69))) {
{
(void)({ const Value t85214 = p_42745; ({ const Value t85215[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_42746, NM(173), SITE(54142)), Value(1.0), Value(w_42753)}; invoke(t85214, NM(112), SITE(54143), t85215, uint32_t(6)); }); });
(void)({ const Value t85216 = p_42745; ({ const Value t85217[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_42746, NM(1171), SITE(54144)), Value(0.02)}; invoke(t85216, NM(175), SITE(54145), t85217, uint32_t(7)); }); });
}
}
(void)({ const Value t85218 = p_42745; ({ const Value t85219[] = {(truthy(get(f3_42746, NM(857), SITE(54146))) ? G.SOFT7_5461 : ({ const Value t85220[] = {f3_42746}; call(G.FACE3_5460, undefined, t85220, uint32_t(1)); })), get(f3_42746, NM(133), SITE(54147)), Value(1.0), Value(w_42753)}; invoke(t85218, NM(217), SITE(54148), t85219, uint32_t(4)); }); });
(void)({ const Value t85221 = p_42745; ({ const Value t85222[] = {(truthy(get(f3_42746, NM(857), SITE(54149))) ? TX(4635) : TX(4636)), TX(4637), Value(0.0)}; invoke(t85221, NM(217), SITE(54150), t85222, uint32_t(3)); }); });
(void)({ const Value t85223 = p_42745; ({ const Value t85224[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4638), Value(0.0)}; invoke(t85223, NM(216), SITE(54151), t85224, uint32_t(6)); }); });
double wide4_42754 = (equal(get(o_42747, NM(805), SITE(54152)), TX(4531)) ? 0.012 : 0.0); bool down5_42755 = equal(get(o_42747, NM(805), SITE(54153)), TX(2724));
if (shut3_42751) {
(void)({ const Value t85225[] = {p_42745, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_42749, TX(4639)}), Value(0.016)}; call(G.curve5_5458, undefined, t85225, uint32_t(9)); });
} else {
{
(void)({ const Value t85226 = p_42745; ({ const Value t85227[] = {TX(4640), TX(4641), Value(0.0)}; invoke(t85226, NM(217), SITE(54154), t85227, uint32_t(3)); }); });
(void)({ const Value t85228 = p_42745; ({ const Value t85229[] = {Value((down5_42755 ? 0.292 : 0.3)), Value((down5_42755 ? 0.038 : 0.053)), Value(0.023), TX(4642), Value(0.0)}; invoke(t85228, NM(112), SITE(54155), t85229, uint32_t(5)); }); });
(void)({ const Value t85230[] = {p_42745, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_42754) - (0.02 * num(q2_42750))) - (down5_42755 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_42749, TX(4639)}), Value(0.017)}; call(G.curve5_5458, undefined, t85230, uint32_t(9)); });
(void)({ const Value t85231[] = {p_42745, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_42749, TX(4643)}), Value(0.008)}; call(G.curve5_5458, undefined, t85231, uint32_t(9)); });
}
}
if (truthy(get(f3_42746, NM(857), SITE(54156)))) {
{
(void)({ const Value t85232 = p_42745; ({ const Value t85233[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_42749, TX(4639)}), Value(0.012)}; invoke(t85232, NM(183), SITE(54157), t85233, uint32_t(3)); }); });
(void)({ const Value t85234 = p_42745; ({ const Value t85235[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_42749, TX(4639)}), Value(0.01)}; invoke(t85234, NM(183), SITE(54158), t85235, uint32_t(3)); }); });
(void)({ const Value t85236[] = {p_42745, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_42749, TX(4643)}), Value(0.007)}; call(G.curve5_5458, undefined, t85236, uint32_t(9)); });
}
}
double br_42756 = (num(({ const Value t85237 = get(o_42747, NM(2287), SITE(54159)); truthy(t85237) ? t85237 : Value(0.0); })) * 0.03);
(void)({ const Value t85238 = p_42745; ({ const Value t85239[] = {listed({listed({Value(0.185), Value((0.128 - (br_42756 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_42746, NM(857), SITE(54160))) ? 0.172 : 0.162) + br_42756))}), listed({Value(0.35), Value((0.135 + (br_42756 * 1.4)))})}), (truthy(({ const Value t85240 = get(f3_42746, NM(596), SITE(54164)); truthy(t85240) ? t85240 : Value(equal(get(f3_42746, NM(132), SITE(54165)), TX(4647))); })) ? get(f3_42746, NM(173), SITE(54161)) : (less(get(f3_42746, NM(1136), SITE(54163)), Value(0.6), 1) ? TX(4644) : (less(get(f3_42746, NM(1136), SITE(54162)), Value(0.4), 1) ? TX(4645) : TX(4646)))), Value((truthy(get(f3_42746, NM(181), SITE(54166))) ? 0.02 : 0.034))}; invoke(t85238, NM(183), SITE(54167), t85239, uint32_t(3)); }); });
if (truthy(get(f3_42746, NM(857), SITE(54168)))) {
{
(void)({ const Value t85241 = p_42745; ({ const Value t85242[] = {TX(4648), TX(4649), Value(0.0)}; invoke(t85241, NM(217), SITE(54169), t85242, uint32_t(3)); }); });
(void)({ const Value t85243 = p_42745; ({ const Value t85244[] = {TX(4650), TX(4651), Value(0.0)}; invoke(t85243, NM(217), SITE(54170), t85244, uint32_t(3)); }); });
}
}
double m3_42757 = (0.02 * talk3_42752); double sm_42758 = (equal(get(o_42747, NM(809), SITE(54172)), TX(4653)) ? 0.03 : (equal(get(o_42747, NM(809), SITE(54171)), TX(4652)) ? (-0.02) : 0.0)); double X_42759 = (truthy(get(f3_42746, NM(181), SITE(54173))) ? 0.37 : 0.39);
if ((talk3_42752 > 0.15)) {
(void)({ const Value t85245 = p_42745; ({ const Value t85246[] = {listed({listed({Value((X_42759 + 0.02)), Value((-0.25))}), listed({Value((X_42759 - 0.07)), Value(((-0.262) + sm_42758))}), listed({Value((X_42759 + 0.01)), Value(((-0.275) - (m3_42757 * 1.6)))})}), TX(4654), Value(0.0)}; invoke(t85245, NM(221), SITE(54174), t85246, uint32_t(3)); }); });
}
(void)({ const Value t85247[] = {p_42745, Value((X_42759 + 0.012)), Value((-0.262)), Value((X_42759 - 0.05)), Value(((-0.268) - (sm_42758 * 0.4))), Value((X_42759 - 0.1)), Value(((-0.262) + sm_42758)), glue({L3_42749, TX(4655)}), Value(0.013)}; call(G.curve5_5458, undefined, t85247, uint32_t(9)); });
(void)({ const Value t85248[] = {p_42745, Value((X_42759 + 0.035)), Value((-0.166)), Value((X_42759 + 0.0)), Value((-0.15)), Value((X_42759 + 0.012)), Value((-0.12)), glue({L3_42749, TX(4656)}), Value(0.01)}; call(G.curve5_5458, undefined, t85248, uint32_t(9)); });
if (less(q2_42750, Value(0.3), 1)) {
{
double a2_42761 = (Jmin(1.0, num(q2_42750)) * 0.62);
for (Walk t85249(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t85249.next();) { const Value t85250 = listOf(t85249.now()); Value u_42762 = element(t85250, 0.0); Value v_42763 = element(t85250, 1.0);
(void)({ const Value t85251[] = {p_42745, Value(0.19), Value((0.05 + (num(v_42763) * 0.2))), Value(0.15), add(u_42762, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_42750))))), add(u_42762, Value((num(v_42763) * 0.4))), glue({L3_42749, Value((a2_42761 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve5_5458, undefined, t85251, uint32_t(9)); });
}
(void)({ const Value t85252[] = {p_42745, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_42749, Value((a2_42761 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve5_5458, undefined, t85252, uint32_t(9)); });
(void)({ const Value t85253[] = {p_42745, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_42749, Value(a2_42761), TX(21)}), Value(0.012)}; call(G.curve5_5458, undefined, t85253, uint32_t(9)); });
if (!truthy(get(f3_42746, NM(596), SITE(54175)))) {
for (Walk t85254(listed({Value(0.24), Value(0.3)})); t85254.next();) { Value v_42764 = t85254.now();
(void)({ const Value t85255[] = {p_42745, Value(0.2), v_42764, Value(0.29), add(v_42764, Value(0.02)), Value(0.36), Value((num(v_42764) - 0.015)), glue({L3_42749, Value((a2_42761 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve5_5458, undefined, t85255, uint32_t(9)); });
}
}
(void)({ const Value t85256[] = {p_42745, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_42749, Value((a2_42761 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve5_5458, undefined, t85256, uint32_t(9)); });
}
}
if (less(q2_42750, Value(0.65), 1)) {
{
(void)({ const Value t85257[] = {p_42745, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_42749, TX(4643)}), Value(0.011)}; call(G.curve5_5458, undefined, t85257, uint32_t(9)); });
(void)({ const Value t85258[] = {p_42745, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_42749, TX(4643)}), Value(0.01)}; call(G.curve5_5458, undefined, t85258, uint32_t(9)); });
for (Walk t85259(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t85259.next();) { const Value t85260 = listOf(t85259.now()); Value u_42765 = element(t85260, 0.0); Value v_42766 = element(t85260, 1.0);
(void)({ const Value t85261 = p_42745; ({ const Value t85262[] = {u_42765, v_42766, Value(0.014), Value(0.01), TX(4657), Value(0.0)}; invoke(t85261, NM(216), SITE(54176), t85262, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_42746, NM(2288), SITE(54177)))) {
{ double i_42767 = 0.0;
for (; (i_42767 < 26.0); (i_42767 = (i_42767 + 1.0))) {
(void)({ const Value t85264 = p_42745; ({ const Value t85265[] = {Value((0.06 + ((Jmod((i_42767 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_42767 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4658), Value(0.0)}; invoke(t85264, NM(126), SITE(54178), t85265, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_42746, NM(139), SITE(54179)))) {
{
(void)({ const Value t85266 = p_42745; ({ const Value t85267[] = {TX(4659), get(f3_42746, NM(173), SITE(54180)), Value(0.0)}; invoke(t85266, NM(217), SITE(54181), t85267, uint32_t(3)); }); });
(void)({ const Value t85268 = p_42745; ({ const Value t85269[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4660), Value(0.012)}; invoke(t85268, NM(183), SITE(54182), t85269, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42746, NM(668), SITE(54183)))) {
(void)({ const Value t85270 = p_42745; ({ const Value t85271[] = {TX(4661), get(f3_42746, NM(668), SITE(54184)), TX(4662), Value(0.008)}; invoke(t85270, NM(217), SITE(54185), t85271, uint32_t(4)); }); });
}
if (((!equal(get(f3_42746, NM(132), SITE(54186)), TX(68)) && !equal(get(f3_42746, NM(132), SITE(54187)), TX(4663))) && !equal(get(f3_42746, NM(132), SITE(54188)), TX(2398)))) {
{
(void)({ const Value t85272 = p_42745; ({ const Value t85273[] = {TX(4664), get(f3_42746, NM(133), SITE(54189)), glue({L3_42749, TX(4665)}), Value(0.011)}; invoke(t85272, NM(217), SITE(54190), t85273, uint32_t(4)); }); });
(void)({ const Value t85274[] = {p_42745, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_42749, TX(4666)}), Value(0.01)}; call(G.curve5_5458, undefined, t85274, uint32_t(9)); });
}
}
if (truthy(({ Value t85275 = G.HAIR5_5462; element(t85275, get(f3_42746, NM(132), SITE(54191))); }))) {
{
(void)({ const Value t85276 = p_42745; ({ const Value t85277[] = {({ Value t85278 = G.HAIR5_5462; element(t85278, get(f3_42746, NM(132), SITE(54192))); }), get(f3_42746, NM(173), SITE(54193)), Value(1.0), Value(w_42753)}; invoke(t85276, NM(217), SITE(54194), t85277, uint32_t(4)); }); });
Value g_42768 = get(f3_42746, NM(1171), SITE(54195));
if (truthy(g_42768)) {
for (Walk t85279(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t85279.next();) { const Value t85280 = listOf(t85279.now()); Value a2_42769 = element(t85280, 0.0); Value b_42770 = element(t85280, 1.0); Value c2_42771 = element(t85280, 2.0); Value d_42772 = element(t85280, 3.0); Value u_42773 = element(t85280, 4.0); Value v_42774 = element(t85280, 5.0);
(void)({ const Value t85281[] = {p_42745, a2_42769, b_42770, c2_42771, d_42772, u_42773, v_42774, g_42768, Value(0.02)}; call(G.curve5_5458, undefined, t85281, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_42746, NM(132), SITE(54196)), TX(4647))) {
(void)({ const Value t85282 = p_42745; ({ const Value t85283[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4667), Value(0.012)}; invoke(t85282, NM(183), SITE(54197), t85283, uint32_t(3)); }); });
}
if (truthy(get(f3_42746, NM(596), SITE(54198)))) {
{
(void)({ const Value t85284 = p_42745; ({ const Value t85285[] = {TX(4668), get(f3_42746, NM(596), SITE(54199)), Value(1.0), Value(w_42753)}; invoke(t85284, NM(217), SITE(54200), t85285, uint32_t(4)); }); });
(void)({ const Value t85286 = p_42745; ({ const Value t85287[] = {TX(4669), get(f3_42746, NM(596), SITE(54201)), Value(1.0), Value(w_42753)}; invoke(t85286, NM(217), SITE(54202), t85287, uint32_t(4)); }); });
(void)({ const Value t85288[] = {p_42745, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4670), Value(0.014)}; call(G.curve5_5458, undefined, t85288, uint32_t(9)); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54203)), TX(4663))) {
{
(void)({ const Value t85289 = p_42745; ({ const Value t85290[] = {TX(4671), get(f3_42746, NM(1021), SITE(54204)), Value(1.0), Value(w_42753)}; invoke(t85289, NM(217), SITE(54205), t85290, uint32_t(4)); }); });
(void)({ const Value t85291 = p_42745; ({ const Value t85292[] = {TX(4672), get(f3_42746, NM(203), SITE(54206)), Value(0.0)}; invoke(t85291, NM(217), SITE(54207), t85292, uint32_t(3)); }); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54208)), TX(2398))) {
{
(void)({ const Value t85293 = p_42745; ({ const Value t85294[] = {TX(4673), get(f3_42746, NM(1021), SITE(54209)), Value(1.0), Value(w_42753)}; invoke(t85293, NM(217), SITE(54210), t85294, uint32_t(4)); }); });
(void)({ const Value t85295[] = {p_42745, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4674), Value(0.024)}; call(G.curve5_5458, undefined, t85295, uint32_t(9)); });
(void)({ const Value t85296 = p_42745; ({ const Value t85297[] = {TX(4675), get(f3_42746, NM(173), SITE(54211)), Value(0.0)}; invoke(t85296, NM(217), SITE(54212), t85297, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42746, NM(857), SITE(54213)))) {
{
(void)({ const Value t85298 = p_42745; ({ const Value t85299[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4676), Value(0.008)}; invoke(t85298, NM(183), SITE(54214), t85299, uint32_t(3)); }); });
(void)({ const Value t85300 = p_42745; ({ const Value t85301[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4236), Value(1.0), Value(0.006)}; invoke(t85300, NM(112), SITE(54215), t85301, uint32_t(6)); }); });
}
}
if (truthy(get(f3_42746, NM(896), SITE(54216)))) {
(void)({ const Value t85302 = p_42745; ({ const Value t85303[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4674), Value(1.0), Value(0.008)}; invoke(t85302, NM(112), SITE(54217), t85303, uint32_t(6)); }); });
}
if (truthy(get(f3_42746, NM(2289), SITE(54218)))) {
{
(void)({ const Value t85304 = p_42745; ({ const Value t85305[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5459, TX(4677), Value(0.016)}; invoke(t85304, NM(112), SITE(54219), t85305, uint32_t(6)); }); });
(void)({ const Value t85306 = p_42745; ({ const Value t85307[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4677), Value(0.014)}; invoke(t85306, NM(183), SITE(54220), t85307, uint32_t(3)); }); });
(void)({ const Value t85308 = p_42745; ({ const Value t85309[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4677), Value(0.014)}; invoke(t85308, NM(183), SITE(54221), t85309, uint32_t(3)); }); });
(void)({ const Value t85310 = p_42745; ({ const Value t85311[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4503), Value(0.014)}; invoke(t85310, NM(183), SITE(54222), t85311, uint32_t(3)); }); });
}
}
if (truthy(get(o_42747, NM(488), SITE(54223)))) {
{ double i_42775 = 0.0;
for (; (i_42775 < 4.0); (i_42775 = (i_42775 + 1.0))) {
{
double u_42776 = Jmod(({ double t85313 = (num(t_42748) * 0.5); (t85313 + (i_42775 * 0.27)); }), 1.0);
(void)({ const Value t85314 = p_42745; ({ const Value t85315[] = {Value((0.24 + (0.05 * i_42775))), Value((0.3 - (0.8 * u_42776))), Value(0.008), Value(0.018), TX(4678), Value(0.0)}; invoke(t85314, NM(216), SITE(54224), t85315, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_42747, NM(2290), SITE(54225)))) {
{
Value u_42777 = ({ const Value t85316[] = {Value(((num(t_42748) - 0.6) / 5.0))}; call(G.clamp8_1489, undefined, t85316, uint32_t(1)); });
(void)({ const Value t85317 = p_42745; ({ const Value t85318[] = {Value((0.27 - (0.01 * num(u_42777)))), Value((0.0 - (0.3 * num(u_42777)))), Value(0.011), Value(0.018), TX(4679), Value(0.0)}; invoke(t85317, NM(216), SITE(54226), t85318, uint32_t(6)); }); });
}
}
return undefined;
}
// read 500
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     const Value t87838 = listOf(c[0]); Value k_43315 = element(t87838, 0.0); Value name_43316 = element(t87838, 1.0); Value unit3_43317 = element(t87838, 2.0); Value dec_43318 = element(t87838, 3.0); Value top2_43319 = element(t87838, 4.0); Value t87839 = element(t87838, 5.0); if (t87839.undef()) t87839 = Value(0.0); Value warn_43320 = t87839; Value t87840 = element(t87838, 6.0); if (t87840.undef()) t87840 = Value(0.0); Value alarm_43321 = t87840; Value t87841 = element(t87838, 7.0); if (t87841.undef()) t87841 = Value(0.0); Value low9_43322 = t87841; Value t87842 = element(t87838, 8.0); if (t87842.undef()) t87842 = Value(1.0); Value mul_43323 = t87842; 
if (!truthy(element(get(G.U_21, NM(554), SITE(56964)), unit3_43317))) {
return listed({k_43315, name_43316, unit3_43317, dec_43318, top2_43319, warn_43320, alarm_43321, low9_43322, mul_43323, Value(0.0)});
}

return listed({k_43315, name_43316, ({ const Value t87843 = G.U_21; ({ const Value t87844[] = {unit3_43317}; invoke(t87843, NM(64), SITE(56965), t87844, uint32_t(1)); }); }), ({ const Value t87845 = G.U_21; ({ const Value t87846[] = {unit3_43317, dec_43318}; invoke(t87845, NM(2437), SITE(56966), t87846, uint32_t(2)); }); }), f6165(top2_43319, unit3_43317), ({ const Value t87847 = warn_43320; !truthy(t87847) ? t87847 : f6165(warn_43320, unit3_43317); }), ({ const Value t87848 = alarm_43321; !truthy(t87848) ? t87848 : f6165(alarm_43321, unit3_43317); }), (truthy(({ const Value t87849 = low9_43322; truthy(t87849) ? t87849 : element(element(get(G.U_21, NM(554), SITE(56967)), unit3_43317), 2.0); })) ? f6165(low9_43322, unit3_43317) : Value(0.0)), Value((num(mul_43323) * num(element(element(get(G.U_21, NM(554), SITE(56968)), unit3_43317), 0.0)))), ({ const Value t87850 = element(element(get(G.U_21, NM(554), SITE(56969)), unit3_43317), 2.0); truthy(t87850) ? t87850 : Value(0.0); })});
}
// X 975
Value w6240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_43623 = c.fn->held_()[0];  Value r_43632 = c[0]; 
return Value(((num(r_43632) / num(get(self, NM(2479), SITE(57576)))) * num(w_43623)));
}
// back 2415
Value w6366(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44474 = c[0]; Value S37_44475 = c[1]; Value D9_44476 = c[2]; 
Value W8_44477 = TX(5588); Value st4_44478 = made(SHAPE(1085), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t90571 = p_44474; ({ const Value t90572[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t90573 = p_44474; ({ const Value t90574[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5589), TX(4138), TX(1710)}; invoke(t90573, NM(1062), SITE(58811), t90574, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90571, NM(278), SITE(58812), t90572, uint32_t(5)); }); });
(void)({ const Value t90575 = p_44474; ({ const Value t90576[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5263), TX(5285), Value(1.0)}; invoke(t90575, NM(278), SITE(58813), t90576, uint32_t(5)); }); });
(void)({ const Value t90577[] = {p_44474, Value((-58.0)), Value(2.0), Value(55.0), f6258(D9_44476, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_44478, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_43728, undefined, t90577, uint32_t(6)); });
(void)({ const Value t90578 = p_44474; ({ const Value t90579[] = {get(U2_43709, NM(115), SITE(58814)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5590)}; invoke(t90578, NM(596), SITE(58815), t90579, uint32_t(5)); }); });
(void)({ const Value t90580 = p_44474; ({ const Value t90581[] = {S37_44475, get(S37_44475, NM(1097), SITE(58816)), get(S37_44475, NM(288), SITE(58817)), Value(52.6), Value(3.8), TX(5591)}; invoke(t90580, NM(901), SITE(58818), t90581, uint32_t(6)); }); });
(void)({ const Value t90582 = p_44474; ({ const Value t90583[] = {S37_44475, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_44477, W8_44477, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t90582, NM(2509), SITE(58819), t90583, uint32_t(3)); }); });
(void)({ const Value t90584 = p_44474; ({ const Value t90585[] = {S37_44475, Value(40.0), Value(11.2), W8_44477, made(SHAPE(1112), {st4_44478, TX(5435)})}; invoke(t90584, NM(2510), SITE(58820), t90585, uint32_t(5)); }); });
(void)({ const Value t90586 = p_44474; ({ const Value t90587[] = {add(add(TX(5175), get(S37_44475, NM(2511), SITE(58821))), TX(5593)), Value(58.0), Value((-20.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90586, NM(596), SITE(58822), t90587, uint32_t(6)); }); });
{ double k_44479 = 0.0;
for (; (k_44479 <= 4.0); (k_44479 = (k_44479 + 1.0))) {
{
Value w_44480 = ({ const Value t90589[] = {Value((212.0 - (16.0 * k_44479)))}; call(clk2_43698, undefined, t90589, uint32_t(1)); }); double c2_44481 = std::cos(num(w_44480)); double s2_44482 = std::sin(num(w_44480));
(void)({ const Value t90590 = p_44474; ({ const Value t90591[] = {((k_44479 > 3.0) ? TX(5594) : W8_44477), Value((truthy(Jmod(k_44479, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_44481 * 55.0))), Value((2.0 + (s2_44482 * 55.0))), Value((58.0 + (c2_44481 * 50.5))), Value((2.0 + (s2_44482 * 50.5)))}; invoke(t90590, NM(48), SITE(58823), t90591, uint32_t(6)); }); });
}
} }
(void)({ const Value t90592 = p_44474; ({ const Value t90593[] = {TX(3035), Value(58.0), Value(64.0), Value(5.4), TX(5590), made(SHAPE(108), {Value(5.0)})}; invoke(t90592, NM(596), SITE(58824), t90593, uint32_t(6)); }); });
for (Walk t90594(get(self, NM(1154), SITE(58825))); t90594.next();) { const Value t90595 = listOf(t90594.now()); Value X_44483 = element(t90595, 0.0); Value y_44484 = element(t90595, 1.0);
for (Walk t90596(listed({Value((-1.0)), Value(1.0)})); t90596.next();) { Value d_44485 = t90596.now();
{
{ double k_44486 = 0.0;
for (; (k_44486 <= 4.0); (k_44486 = (k_44486 + 1.0))) {
{
Value w_44487 = ({ const Value t90598[] = {Value((num(d_44485) * (130.0 - (20.0 * k_44486))))}; call(clk2_43698, undefined, t90598, uint32_t(1)); }); double c2_44488 = std::cos(num(w_44487)); double s2_44489 = std::sin(num(w_44487)); bool hot3_44490 = (less(X_44483, Value(0.0), 0) ? (less(d_44485, Value(0.0), 0) ? (k_44486 == 4.0) : (k_44486 == 0.0)) : (k_44486 == 0.0));
(void)({ const Value t90599 = p_44474; ({ const Value t90600[] = {(hot3_44490 ? TX(5594) : W8_44477), Value((truthy(Jmod(k_44486, 2.0)) ? 1.0 : 2.0)), add(X_44483, Value((c2_44488 * 27.0))), add(y_44484, Value((s2_44489 * 27.0))), add(X_44483, Value((c2_44488 * (truthy(Jmod(k_44486, 2.0)) ? 23.4 : 21.0)))), add(y_44484, Value((s2_44489 * (truthy(Jmod(k_44486, 2.0)) ? 23.4 : 21.0))))}; invoke(t90599, NM(48), SITE(58826), t90600, uint32_t(6)); }); });
}
} }
(void)({ const Value t90601 = p_44474; ({ const Value t90602[] = {(less(X_44483, Value(0.0), 0) ? (less(d_44485, Value(0.0), 0) ? TX(5134) : TX(5131)) : (less(d_44485, Value(0.0), 0) ? TX(3837) : TX(1622))), add(X_44483, Value((num(d_44485) * 11.0))), Value((num(y_44484) - 28.0)), Value(5.2), TX(5590), made(SHAPE(1128), {Value(20.0), Value(5.0)})}; invoke(t90601, NM(596), SITE(58827), t90602, uint32_t(6)); }); });
}
}
}
return undefined;
}
// live 3144
Value w6435(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6];  Value p_44969 = c[0]; Value S37_44970 = c[1]; Value D9_44971 = c[2]; Value v_44972 = c[3]; 
Value t_44973 = get(v_44972, NM(122), SITE(59451)); Value N8_44974 = TX(5745); Value hub2_44975 = TX(1710);
(void)({ const Value t91700 = listed({({ const Value t91698[] = {t_44973, D9_44971}; call(fuel2_43704, undefined, t91698, uint32_t(2)); }), ({ const Value t91699[] = {t_44973}; call(water5_43703, undefined, t91699, uint32_t(1)); })}); ({ const Value t91701[] = {Value(function(w6436, "", 2, {p_44969, clk2_43698, clamp52_43700, N8_44974, hub2_44975, self}, 2))}; invoke(t91700, NM(21), SITE(59452), t91701, uint32_t(1)); }); });
(void)({ const Value t91707 = listed({listed({TX(5473), ({ const Value t91702 = get(v_44972, NM(101), SITE(59453)); !truthy(t91702) ? t91702 : Value(!truthy(get(t_44973, NM(2322), SITE(59454)))); })}), listed({TX(5473), ({ const Value t91705 = ({ const Value t91703 = get(v_44972, NM(101), SITE(59455)); !truthy(t91703) ? t91703 : get(t_44973, NM(2322), SITE(59456)); }); !truthy(t91705) ? t91705 : Value(less(({ const Value t91704 = get(t_44973, NM(2481), SITE(59457)); truthy(t91704) ? t91704 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91706 = get(v_44972, NM(101), SITE(59458)); !truthy(t91706) ? t91706 : Value(!!truthy(get(t_44973, NM(2522), SITE(59459)))); })}), listed({TX(5473), Value(!!truthy(get(t_44973, NM(552), SITE(59460))))})}); ({ const Value t91708[] = {Value(function(w6437, "", 2, {p_44969}, 2))}; invoke(t91707, NM(21), SITE(59461), t91708, uint32_t(1)); }); });
(void)f6257(p_44969, get(v_44972, NM(899), SITE(59462)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91709 = p_44969; ({ const Value t91710[] = {get(v_44972, NM(35), SITE(59463)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t91711 = v_44972; ({ const Value t91712[] = {TX(5741), TX(5484)}; invoke(t91711, NM(239), SITE(59464), t91712, uint32_t(2)); }); }), ({ Obj* t91713 = object(2); copyInto(t91713, SANS3_43712); t91713->put(NM(2461), Value(14.0)); Value{t91713}; })}; invoke(t91709, NM(2508), SITE(59465), t91710, uint32_t(6)); }); });
for (Walk t91714(listed({listed({Value((-62.0)), ({ const Value t91716[] = {Value(((-110.0) + (220.0 * num(f6262(v_44972, Value(240.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91716, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t91717 = p_44969; ({ const Value t91718[] = {S37_44970, get(v_44972, NM(0), SITE(59466))}; invoke(t91717, NM(1385), SITE(59467), t91718, uint32_t(2)); }); })})})); t91714.next();) { const Value t91715 = listOf(t91714.now()); Value X_44984 = element(t91715, 0.0); Value w_44985 = element(t91715, 1.0);
{
(void)({ const Value t91719 = p_44969; ({ const Value t91720[] = {X_44984, Value(14.0), w_44985, TX(5207), Value(52.0), Value(2.6), N8_44974, Value(0.0)}; invoke(t91719, NM(552), SITE(59468), t91720, uint32_t(8)); }); });
(void)({ const Value t91721 = p_44969; ({ const Value t91722[] = {X_44984, Value(14.0), Value(10.5), hub2_44975}; invoke(t91721, NM(231), SITE(59469), t91722, uint32_t(4)); }); });
(void)({ const Value t91723 = p_44969; ({ const Value t91724[] = {X_44984, Value(14.0), Value(10.5), Value(0.8), TX(5360)}; invoke(t91723, NM(47), SITE(59470), t91724, uint32_t(5)); }); });
}
}
return undefined;
}
// live 4943
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value p_45730 = c[0]; Value S37_45731 = c[1]; Value D9_45732 = c[2]; Value v_45733 = c[3]; 
(void)({ const Value t93397 = p_45730; ({ const Value t93398[] = {get(v_45733, NM(35), SITE(60548)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t93399 = v_45733; ({ const Value t93400[] = {TX(5936), TX(5937)}; invoke(t93399, NM(239), SITE(60549), t93400, uint32_t(2)); }); }), TX(5938), made(SHAPE(1115), {Value(18.0)})}; invoke(t93397, NM(2516), SITE(60550), t93398, uint32_t(7)); }); });
(void)({ const Value t93401 = p_45730; ({ const Value t93402[] = {get(v_45733, NM(899), SITE(60551)), Value((-24.0)), Value(55.0), Value(13.0), TX(5936), TX(5938), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93401, NM(2516), SITE(60552), t93402, uint32_t(7)); }); });
(void)({ const Value t93403 = p_45730; ({ const Value t93404[] = {get(v_45733, NM(2517), SITE(60553)), Value((-24.0)), Value(68.6), Value(6.4), TX(5936), made(SHAPE(1164), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t93403, NM(37), SITE(60554), t93404, uint32_t(6)); }); });
(void)({ const Value t93405 = p_45730; ({ const Value t93406[] = {Value(75.0), Value((-12.0)), ({ const Value t93407[] = {Value((118.0 - (56.0 * num(({ const Value t93408[] = {({ const Value t93409[] = {get(v_45733, NM(122), SITE(60555))}; call(G.water_118, undefined, t93409, uint32_t(1)); })}; call(G.clamp2_98, undefined, t93408, uint32_t(1)); })))))}; call(G.clk_99, undefined, t93407, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93405, NM(552), SITE(60556), t93406, uint32_t(9)); }); });
(void)({ const Value t93410 = p_45730; ({ const Value t93411[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5932)}; invoke(t93410, NM(231), SITE(60557), t93411, uint32_t(4)); }); });
(void)({ const Value t93412 = p_45730; ({ const Value t93413[] = {Value(75.0), Value(45.0), ({ const Value t93414[] = {Value((118.0 - (56.0 * num(({ const Value t93415[] = {get(v_45733, NM(122), SITE(60558)), D9_45732}; call(G.fuel_119, undefined, t93415, uint32_t(2)); })))))}; call(G.clk_99, undefined, t93414, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93412, NM(552), SITE(60559), t93413, uint32_t(9)); }); });
(void)({ const Value t93416 = p_45730; ({ const Value t93417[] = {Value(75.0), Value(45.0), Value(8.0), TX(5932)}; invoke(t93416, NM(231), SITE(60560), t93417, uint32_t(4)); }); });
(void)({ const Value t93418 = p_45730; ({ const Value t93419[] = {Value((-36.0)), Value(4.0), ({ const Value t93420 = p_45730; ({ const Value t93421[] = {S37_45731, get(v_45733, NM(0), SITE(60561))}; invoke(t93420, NM(1385), SITE(60562), t93421, uint32_t(2)); }); }), TX(5178), Value(82.0), Value(6.6), TX(5931), Value(14.0)}; invoke(t93418, NM(552), SITE(60563), t93419, uint32_t(8)); }); });
(void)({ const Value t93422 = p_45730; ({ const Value t93423[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5932)}; invoke(t93422, NM(231), SITE(60564), t93423, uint32_t(4)); }); });
return undefined;
}
// live 5614
Value w6620(const Call& c) { Globals& G = *now_; (void)c;     Value p_46016 = c[0]; Value S37_46017 = c[1]; Value D9_46018 = c[2]; Value v_46019 = c[3]; 
Value s2_46020 = ({ const Value t94416 = Value(toStr(get(v_46019, NM(899), SITE(61179)))); ({ const Value t94417[] = {Value(3.0), TX(10)}; invoke(t94416, NM(987), SITE(61180), t94417, uint32_t(2)); }); });
if (truthy(get(p_46016, NM(326), SITE(61181)))) {
(void)({ const Value t94418 = p_46016; ({ const Value t94419[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6025)}; invoke(t94418, NM(214), SITE(61182), t94419, uint32_t(5)); }); });
}
(void)({ const Value t94420 = p_46016; ({ const Value t94421[] = {get(v_46019, NM(35), SITE(61183)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_46016, NM(326), SITE(61186))) ? ({ const Value t94422 = v_46019; ({ const Value t94423[] = {TX(6115), TX(6124)}; invoke(t94422, NM(239), SITE(61184), t94423, uint32_t(2)); }); }) : ({ const Value t94424 = v_46019; ({ const Value t94425[] = {TX(6125), TX(6126)}; invoke(t94424, NM(239), SITE(61185), t94425, uint32_t(2)); }); })), ({ Obj* t94426 = object(2); copyInto(t94426, G.SANS_128); t94426->put(NM(2461), Value(14.0)); Value{t94426}; })}; invoke(t94420, NM(2508), SITE(61187), t94421, uint32_t(6)); }); });
(void)({ const Value t94427 = p_46016; ({ const Value t94428[] = {(truthy(get(p_46016, NM(2103), SITE(61188))) ? TX(2) : s2_46020), Value(11.5), Value(23.5), Value(13.0), TX(6115), ({ Obj* t94429 = object(3); copyInto(t94429, G.SANS_128); t94429->put(NM(303), Value(0.42)); t94429->put(NM(2461), Value(39.0)); Value{t94429}; })}; invoke(t94427, NM(2508), SITE(61189), t94428, uint32_t(6)); }); });
(void)({ const Value t94430 = p_46016; ({ const Value t94431[] = {get(v_46019, NM(2517), SITE(61190)), Value(9.0), Value(39.0), Value(6.4), TX(6120), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t94430, NM(37), SITE(61191), t94431, uint32_t(6)); }); });
(void)({ const Value t94432 = p_46016; ({ const Value t94433[] = {Value(0.0), Value(0.0), ({ const Value t94434 = p_46016; ({ const Value t94435[] = {S37_46017, get(v_46019, NM(0), SITE(61192))}; invoke(t94434, NM(1385), SITE(61193), t94435, uint32_t(2)); }); }), TX(934), Value(78.0), Value(3.8), TX(6127), Value(12.0)}; invoke(t94432, NM(552), SITE(61194), t94433, uint32_t(8)); }); });
(void)({ const Value t94436 = p_46016; ({ const Value t94437[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t94438 = p_46016; ({ const Value t94439[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t94438, NM(1047), SITE(61195), t94439, uint32_t(3)); }); })}; invoke(t94436, NM(231), SITE(61196), t94437, uint32_t(4)); }); });
return undefined;
}
// back 5801
Value w6643(const Call& c) { Globals& G = *now_; (void)c;     Value p_46102 = c[0]; Value S37_46103 = c[1]; Value D9_46104 = c[2]; 
(void)({ const Value t94660 = p_46102; ({ const Value t94661[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6169)}; invoke(t94660, NM(47), SITE(61353), t94661, uint32_t(5)); }); });
(void)({ const Value t94662 = p_46102; ({ const Value t94663[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6170)}; invoke(t94662, NM(47), SITE(61354), t94663, uint32_t(5)); }); });
(void)({ const Value t94664 = p_46102; ({ const Value t94665[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6171)}; invoke(t94664, NM(47), SITE(61355), t94665, uint32_t(5)); }); });
{ double i_46105 = 0.0;
for (; (i_46105 < 40.0); (i_46105 = (i_46105 + 1.0))) {
{
double a2_46106 = (({ double t94667 = i_46105; (t94667 * G.TAU2_97); }) / 40.0);
(void)({ const Value t94668 = p_46102; ({ const Value t94669[] = {TX(6172), Value(1.0), Value((std::cos(a2_46106) * 89.0)), Value((std::sin(a2_46106) * 89.0)), Value((std::cos(a2_46106) * 99.0)), Value((std::sin(a2_46106) * 99.0))}; invoke(t94668, NM(48), SITE(61356), t94669, uint32_t(6)); }); });
}
} }
for (Walk t94670(listed({Value((-1.0)), Value(1.0)})); t94670.next();) { Value m3_46107 = t94670.now();
(void)({ const Value t94671 = p_46102; ({ const Value t94672[] = {listed({Value((num(m3_46107) * 70.0)), Value((-9.0)), Value((num(m3_46107) * 90.0)), Value((-7.0)), Value((num(m3_46107) * 90.0)), Value(7.0), Value((num(m3_46107) * 70.0)), Value(9.0)}), Value(0.0), TX(6173)}; invoke(t94671, NM(278), SITE(61357), t94672, uint32_t(3)); }); });
}
(void)({ const Value t94673 = p_46102; ({ const Value t94674[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t94675 = p_46102; ({ const Value t94676[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t94675, NM(1699), SITE(61358), t94676, uint32_t(3)); }); })}; invoke(t94673, NM(231), SITE(61359), t94674, uint32_t(4)); }); });
(void)({ const Value t94677 = p_46102; ({ const Value t94678[] = {Value(0.0), Value(0.0), Value(82.5), TX(1710)}; invoke(t94677, NM(231), SITE(61360), t94678, uint32_t(4)); }); });
(void)({ const Value t94679 = p_46102; ({ const Value t94680[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t94681 = p_46102; ({ const Value t94682[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t94681, NM(1047), SITE(61361), t94682, uint32_t(3)); }); })}; invoke(t94679, NM(231), SITE(61362), t94680, uint32_t(4)); }); });
(void)({ const Value t94683 = p_46102; ({ const Value t94684[] = {Value(0.0), Value(4.0), Value(52.0), TX(5185)}; invoke(t94683, NM(231), SITE(61363), t94684, uint32_t(4)); }); });
(void)({ const Value t94685 = p_46102; ({ const Value t94686[] = {S37_46103, Value(51.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5656), TX(5656), Value(0.0)}), TX(6174)})}; invoke(t94685, NM(2509), SITE(61364), t94686, uint32_t(3)); }); });
(void)({ const Value t94687 = p_46102; ({ const Value t94688[] = {S37_46103, get(S37_46103, NM(1097), SITE(61365)), get(S37_46103, NM(288), SITE(61366)), Value(50.6), Value(2.0), TX(6174)}; invoke(t94687, NM(901), SITE(61367), t94688, uint32_t(6)); }); });
(void)({ const Value t94689 = p_46102; ({ const Value t94690[] = {S37_46103, Value(35.0), Value(11.5), TX(5656), made(SHAPE(1112), {G.SANS_128, TX(6175)})}; invoke(t94689, NM(2510), SITE(61368), t94690, uint32_t(5)); }); });
{ double i_46108 = 0.0;
for (; (i_46108 < 5.0); (i_46108 = (i_46108 + 1.0))) {
{
Value a2_46109 = ({ const Value t94692[] = {Value(((-76.0) + (i_46108 * 38.0)))}; call(G.clk_99, undefined, t94692, uint32_t(1)); });
(void)({ const Value t94693 = p_46102; ({ const Value t94694[] = {Value((std::cos(num(a2_46109)) * 68.0)), Value((4.0 + (std::sin(num(a2_46109)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1181), {Value(4.0), TX(5374), Value(1.0)})}; invoke(t94693, NM(1133), SITE(61369), t94694, uint32_t(6)); }); });
}
} }
(void)({ const Value t94695 = p_46102; ({ const Value t94696[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94695, NM(82), SITE(61370), t94696, uint32_t(7)); }); });
(void)({ const Value t94697 = p_46102; ({ const Value t94698[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94697, NM(82), SITE(61371), t94698, uint32_t(7)); }); });
return undefined;
}
// T 6021
Value w6670(const Call& c) { (void)c;     Value f3_46210 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_46210))));
}
// Y 6152
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46268 = c[0]; Value r_46269 = c[1]; Value now4_46270 = c[2]; 
double a2_46271 = (({ double t95193 = (num(r_46269) - num(now4_46270)); (t95193 / num(get(S37_46268, NM(2534), SITE(61702)))); }) * 0.56);
return listed({Value(a2_46271), Value(((-78.0) * std::sin(num(({ const Value t95194[] = {Value(a2_46271), Value((-1.5)), Value(1.5)}; call(G.clamp2_98, undefined, t95194, uint32_t(3)); })))))});
}
// a2 7045
Value f6786(double f3_46752) { Globals& G = *now_; 
return ({ const Value t96336[] = {({ const Value t96337[] = {Value((-140.0)), Value(140.0), ({ const Value t96338[] = {Value(f3_46752)}; call(G.clamp3_150, undefined, t96338, uint32_t(1)); })}; call(G.mix2_151, undefined, t96337, uint32_t(3)); })}; call(G.rad_152, undefined, t96336, uint32_t(1)); });
}
// function 7421
Value w6815(const Call& c) { (void)c;     Value c2_46873 = c[0]; 
return Value(({ Value t96565 = get(c2_46873, NM(7), SITE(62950)); (num(t96565) - num(f6814(c2_46873))); }));
}
// function 7441
Value w6828(const Call& c) { (void)c;     Value c3_46901 = c[0]; 
return Value(equal(get(c3_46901, NM(135), SITE(63027)), TX(40)));
}
// clock 7537
Value w6843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_46965 = Jmod((Jmod(num(get(self, NM(102), SITE(63153))), 24.0) + 24.0), 24.0); double m3_46966 = std::floor(Jmod((h4_46965 * 60.0), 60.0));
return glue({Value(std::floor(h4_46965)), ({ const Value t96740 = Value(toStr(Value(m3_46966))); ({ const Value t96741[] = {Value(2.0), TX(10)}; invoke(t96740, NM(987), SITE(63154), t96741, uint32_t(2)); }); })});
}
// spring 8657
Value w6984(const Call& c) { (void)c;     Value q2_47529 = c[0]; Value to_47530 = c[1]; Value w_47531 = c[2]; Value dt_47532 = c[3]; 
double e_47533 = std::exp(((-num(w_47531)) * num(dt_47532))); double d_47534 = (num(get(q2_47529, NM(7), SITE(64518))) - num(to_47530)); double j_47535 = (num(({ Value t98254 = get(q2_47529, NM(167), SITE(64519)); add(t98254, Value((num(w_47531) * d_47534))); })) * num(dt_47532));
(void)({ const double t98256 = (({ Value t98255 = get(q2_47529, NM(167), SITE(64520)); (num(t98255) - (num(w_47531) * j_47535)); }) * e_47533); set(q2_47529, NM(167), Value(t98256), SITE(64521)); t98256; });
(void)({ const Value t98257 = add(to_47530, Value(((d_47534 + j_47535) * e_47533))); set(q2_47529, NM(7), t98257, SITE(64522)); t98257; });
return undefined;
}
// trailOf 8922
Value w7002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47680 = c[0]; Value o_47681 = c[1]; Value x_47682 = c[2]; Value y_47683 = c[3]; Value m3_47684 = c[4]; Value lit6_47685 = c[5]; 
if (((less(get(o_47681, NM(58), SITE(64828)), Value(8.0), 1) && less(get(o_47681, NM(167), SITE(64829)), Value(14.0), 1)) && less(get(get(K_47680, NM(120), SITE(64830)), NM(488), SITE(64831)), Value(0.3), 0))) {
(void)({ const Value t98627 = self; ({ const Value t98628[] = {K_47680, Value(({ Value t98630 = get(o_47681, NM(77), SITE(64832)); (num(t98630) - (({ Value t98629 = get(o_47681, NM(114), SITE(64833)); (num(t98629) * num(get(o_47681, NM(58), SITE(64834)))); }) * 0.5)); })), Value(({ Value t98631 = get(o_47681, NM(167), SITE(64835)); (num(t98631) * num(get(o_47681, NM(114), SITE(64836)))); })), Value(5.0), Value(({ double t98632 = (num(get(K_47680, NM(181), SITE(64837))) / num(m3_47684)); (t98632 - num(get(K_47680, NM(285), SITE(64838)))); })), Value(0.5)}; invoke(t98627, NM(2651), SITE(64839), t98628, uint32_t(6)); }); });
}
const Value t98633 = K_47680; needObject(t98633); Value c2_47686 = get(t98633, NM(128), SITE(64840)); Value css12_47687 = get(t98633, NM(233), SITE(64841)); Value L3_47688 = get(t98633, NM(171), SITE(64842));
if (((!truthy(lit6_47685) || !truthy(get(self, NM(1458), SITE(64843)))) || less(get(L3_47688, NM(203), SITE(64844)), Value(0.25), 0))) {
return undefined;
}
double rel_47689 = ({ Value t98635 = get(K_47680, NM(1402), SITE(64845)); (num(t98635) - ({ Value t98634 = get(o_47681, NM(114), SITE(64846)); (num(t98634) * num(get(o_47681, NM(167), SITE(64847)))); })); }); Value l_47690 = ({ const Value t98636[] = {Value(((rel_47689 * num(get(self, NM(1458), SITE(64848)))) * num(m3_47684))), Value((-170.0)), Value(170.0)}; call(G.clamp4_222, undefined, t98636, uint32_t(3)); });
if ((std::fabs(num(l_47690)) < 5.0)) {
return undefined;
}
double a2_47691 = ({ double t98638 = Jmin(0.75, num(get(L3_47688, NM(203), SITE(64849)))); (t98638 * num(({ const Value t98637[] = {Value((std::fabs(num(l_47690)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t98637, uint32_t(3)); }))); });
for (Walk t98639((less(get(o_47681, NM(114), SITE(64853)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_47680, NM(1332), SITE(64850)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_47680, NM(1330), SITE(64851)), Value(2.0)}), listed({Value((-0.49)), get(K_47680, NM(1332), SITE(64852)), Value(1.4)})}))); t98639.next();) { const Value t98640 = listOf(t98639.now()); Value e_47692 = element(t98640, 0.0); Value col_47693 = element(t98640, 1.0); Value w_47694 = element(t98640, 2.0);
(void)({ const Value t98641 = self; ({ const Value t98642[] = {c2_47686, css12_47687, add(x_47682, Value((({ double t98643 = (num(get(o_47681, NM(114), SITE(64854))) * num(e_47692)); (t98643 * num(get(o_47681, NM(58), SITE(64855)))); }) * num(m3_47684)))), Value((num(y_47683) - (0.72 * num(m3_47684)))), l_47690, col_47693, Value((a2_47691 * (less(e_47692, Value(0.0), 1) ? 0.8 : 1.0))), w_47694}; invoke(t98641, NM(48), SITE(64856), t98642, uint32_t(8)); }); });
}
return undefined;
}
// r 11239
Value f7123(double n3_48272, Value sd_48269, Value i_48266) { Globals& G = *now_; 
return ({ const Value t99499[] = {sd_48269, Value((2600.0 + n3_48272)), i_48266}; call(G.hash_226, undefined, t99499, uint32_t(3)); });
}
// draw 12339
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48845 = c[0]; Value r_48846 = c[1]; Value s2_48847 = c[2]; 
Value q2_48848 = (less(({ const Value t100843[] = {Value(1.0)}; call(r_48846, undefined, t100843, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_481 : G.GREY_489); Value R3_48849 = (less(({ const Value t100844[] = {Value(2.0)}; call(r_48846, undefined, t100844, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_487 : G.TILE2_488);
(void)({ const Value t100845[] = {P14_48845, Value(43.0), Value(15.0), Value(18.0), q2_48848, R3_48849, add(s2_48847, Value(5.0))}; call(G.apse_494, undefined, t100845, uint32_t(7)); });
(void)({ const Value t100846 = P14_48845; ({ const Value t100847[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_48848}; invoke(t100846, NM(82), SITE(66459), t100847, uint32_t(5)); }); });
(void)({ const Value t100848 = P14_48845; ({ const Value t100849[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t100850 = P14_48845; ({ const Value t100851[] = {R3_48849}; invoke(t100850, NM(249), SITE(66460), t100851, uint32_t(1)); }); })}; invoke(t100848, NM(245), SITE(66461), t100849, uint32_t(2)); }); });
(void)({ const Value t100852[] = {P14_48845, ({ const Value t100853 = global(NM(154), SITE(66462)); ({ const Value t100854[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w7215, "", 2, {}, 2))}; invoke(t100853, NM(100), SITE(66463), t100854, uint32_t(2)); }); }), G.DARK2_497}; call(G.gothic_496, undefined, t100852, uint32_t(3)); });
(void)({ const Value t100855[] = {P14_48845, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_48847, Value(0.3)}; call(G.win_491, undefined, t100855, uint32_t(9)); });
{ double e_48852 = 0.0;
for (; (e_48852 < 8.0); (e_48852 = (e_48852 + 1.0))) {
{
(void)({ const Value t100857 = P14_48845; ({ const Value t100858[] = {Value((12.0 + (e_48852 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_48848}; invoke(t100857, NM(82), SITE(66464), t100858, uint32_t(5)); }); });
(void)({ const Value t100859[] = {P14_48845, Value((12.0 + (e_48852 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_48848, Value(0.1)}; call(G.tri_490, undefined, t100859, uint32_t(7)); });
}
} }
(void)({ const Value t100860 = P14_48845; ({ const Value t100861[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_48848}; invoke(t100860, NM(82), SITE(66465), t100861, uint32_t(5)); }); });
(void)({ const Value t100862[] = {P14_48845, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100862, uint32_t(3)); });
(void)({ const Value t100863[] = {P14_48845, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_493, undefined, t100863, uint32_t(4)); });
for (Walk t100864(listed({Value(0.0), Value(10.0)})); t100864.next();) { Value a2_48853 = t100864.now();
{
(void)({ const Value t100865 = P14_48845; ({ const Value t100866[] = {a2_48853, Value((-2.0)), Value(1.4), Value(44.0), q2_48848}; invoke(t100865, NM(82), SITE(66466), t100866, uint32_t(5)); }); });
(void)({ const Value t100867[] = {P14_48845, a2_48853, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_487, Value(0.1)}; call(G.tri_490, undefined, t100867, uint32_t(7)); });
}
}
(void)({ const Value t100868 = P14_48845; ({ const Value t100869[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t100870 = P14_48845; ({ const Value t100871[] = {(less(({ const Value t100872[] = {Value(3.0)}; call(r_48846, undefined, t100872, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_486 : G.SLATE2_487)}; invoke(t100870, NM(249), SITE(66467), t100871, uint32_t(1)); }); })}; invoke(t100868, NM(245), SITE(66468), t100869, uint32_t(2)); }); });
(void)({ const Value t100873[] = {P14_48845, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_492, undefined, t100873, uint32_t(4)); });
return undefined;
}
// bank 12552
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48941 = c[0]; Value X_48942 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t101132[] = {sd_48941, Value(1428.0), Value((num(X_48942) / 1900.0))}; call(G.noise_227, undefined, t101132, uint32_t(3)); })))));
}
// function 13233
Value w7287(const Call& c) { (void)c;   const Value K_49282 = c.fn->held_()[0];  Value q2_49283 = c[0]; 
return ({ const Value t102029 = K_49282; ({ const Value t102030[] = {({ const Value t102031 = K_49282; ({ const Value t102032[] = {({ const Value t102033 = get(K_49282, NM(171), SITE(67173)); ({ const Value t102034[] = {q2_49283}; invoke(t102033, NM(267), SITE(67174), t102034, uint32_t(1)); }); }), get(get(K_49282, NM(171), SITE(67175)), NM(78), SITE(67176)), Value(0.14)}; invoke(t102031, NM(234), SITE(67177), t102032, uint32_t(3)); }); })}; invoke(t102029, NM(233), SITE(67178), t102030, uint32_t(1)); }); });
}
// Y 13476
double f7296(Value b_49327, Value y_49316, Value m3_49317) { 
return (num(y_49316) - (num(b_49327) * num(m3_49317)));
}
// farmstead 16238
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value K_50696 = c[0]; Value i_50697 = c[1]; Value T4_50698 = c[2]; 
double k_50699 = double(i32((num(({ const Value t106329 = T4_50698; ({ const Value t106330[] = {Value(1.0)}; invoke(t106329, NM(126), SITE(70120), t106330, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_50700 = f126(K_50696, T4_50698, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106331 = T4_50698; ({ const Value t106332[] = {Value(2.0)}; invoke(t106331, NM(126), SITE(70121), t106332, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50701 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_50699);
(void)({ const Value t106333 = P14_50700; ({ const Value t106334[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_398, Value(((k_50699 == 1.0) ? 2.0 : 0.0))}; invoke(t106333, NM(151), SITE(70122), t106334, uint32_t(8)); }); });
(void)({ const Value t106335 = P14_50700; ({ const Value t106336[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106335, NM(82), SITE(70123), t106336, uint32_t(5)); }); });
(void)({ const Value t106337 = P14_50700; ({ const Value t106338[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106337, NM(82), SITE(70124), t106338, uint32_t(5)); }); });
(void)({ const Value t106339 = P14_50700; ({ const Value t106340[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_50701, G.TILE_398}; invoke(t106339, NM(253), SITE(70125), t106340, uint32_t(7)); }); });
(void)({ const Value t106341 = P14_50700; ({ const Value t106342[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_50697, NM(106), SITE(70126)), made(SHAPE(30), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t106341, NM(254), SITE(70127), t106342, uint32_t(10)); }); });
(void)({ const Value t106343 = P14_50700; ({ const Value t106344[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t106343, NM(151), SITE(70128), t106344, uint32_t(8)); }); });
if (less(({ const Value t106345 = T4_50698; ({ const Value t106346[] = {Value(3.0)}; invoke(t106345, NM(126), SITE(70129), t106346, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t106347 = P14_50700; ({ const Value t106348[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t106347, NM(255), SITE(70130), t106348, uint32_t(5)); }); });
(void)({ const Value t106349 = P14_50700; ({ const Value t106350[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t106349, NM(248), SITE(70131), t106350, uint32_t(5)); }); });
}
}
(void)({ const Value t106351 = P14_50700; ({ const Value t106352[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(82), Value(Jmod(num(get(i_50697, NM(106), SITE(70132))), 5.0))}; invoke(t106351, NM(261), SITE(70133), t106352, uint32_t(5)); }); });
if ((k_50699 == 0.0)) {
{
(void)({ const Value t106353 = P14_50700; ({ const Value t106354[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t106353, NM(245), SITE(70134), t106354, uint32_t(2)); }); });
}
}
return undefined;
}
// shade 16992
Value w7548(const Call& c) { (void)c;     Value sd_51203 = c[0]; Value e_51204 = c[1]; Value n3_51205 = c[2]; 
double v_51207 = f7549(e_51204, sd_51203, n3_51205);
return Value(((v_51207 == f7549(Value((num(e_51204) - 1.0)), sd_51203, n3_51205)) ? Jmod((v_51207 + 1.0), num(n3_51205)) : v_51207));
}
// function 18519
Value w7659(const Call& c) { (void)c;     Value h4_51759 = c[0]; 
return ({ const Value t108997[] = {h4_51759, Value(16.0)}; call(global(NM(1106), SITE(71794)), undefined, t108997, uint32_t(2)); });
}
// solve 21860
Value w7846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52453 = c[0]; Value dt_52454 = c[1]; Value st4_52455 = c[2]; Value s2_52456 = c[3]; Value v_52457 = c[4]; 
Value T4_52458 = get(self, NM(830), SITE(73393)); Value l_52459 = get(T4_52458, NM(183), SITE(73394)); bool me_52460 = equal(M7_52453, T4_52458); Value dir_52461 = get(M7_52453, NM(114), SITE(73395)); Value sm_52462 = get(M7_52453, NM(77), SITE(73396)); double vm_52463 = Jmax(0.0, num(get(M7_52453, NM(167), SITE(73397)))); Value all6_52464 = (me_52460 ? l_52459 : ({ Arr* t110701 = array(2); spread(t110701, l_52459); t110701->push(T4_52458); Value{t110701}; }));
Value E2_52465 = null; double tm_52466 = 99.0;
Value foes_52467 = Value(array());
for (Walk t110702(all6_52464); t110702.next();) { Value o_52477 = t110702.now();
{
if (truthy(({ const Value t110706 = ({ const bool t110703 = (equal(o_52477, M7_52453) || equal(get(o_52477, NM(114), SITE(73398)), dir_52461)); t110703 ? Value(t110703) : get(o_52477, NM(523), SITE(73399)); }); truthy(t110706) ? t110706 : ({ const bool t110705 = equal(o_52477, T4_52458); !t110705 ? Value(t110705) : ({ const Value t110704 = get(st4_52455, NM(854), SITE(73400)); truthy(t110704) ? t110704 : Value((less(get(T4_52458, NM(924), SITE(73401)), Value((-0.9)), 0) && less(v_52457, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t110707 = self; ({ const Value t110708[] = {o_52477}; invoke(t110707, NM(519), SITE(73402), t110708, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_52477, NM(167), SITE(73403)), Value(1.0), 1))) {
continue;
}
double d_52478 = ({ double t110710 = ((num(get(o_52477, NM(77), SITE(73404))) - num(sm_52462)) * num(dir_52461)); (t110710 - (num(({ Value t110709 = get(o_52477, NM(58), SITE(73405)); add(t110709, get(M7_52453, NM(58), SITE(73406))); })) / 2.0)); });
if ((d_52478 < ((-num(({ Value t110711 = get(o_52477, NM(58), SITE(73407)); add(t110711, get(M7_52453, NM(58), SITE(73408))); }))) - 1.0))) {
continue;
}
double t_52479 = (d_52478 / Jmax(2.0, (vm_52463 + Jmax(0.0, num(get(o_52477, NM(167), SITE(73409)))))));
(void)({ const Value t110712 = foes_52467; ({ const Value t110713[] = {listed({o_52477, Value(t_52479)})}; invoke(t110712, NM(2), SITE(73410), t110713, uint32_t(1)); }); });
if ((t_52479 < tm_52466)) {
{
(void)(tm_52466 = t_52479);
(void)(E2_52465 = o_52477);
}
}
}
}
if ((!truthy(E2_52465) || (tm_52466 > 3.6))) {
return undefined;
}

Value by3_52469 = null; Value soon2_52470 = null; Value ahead3_52471 = null;
double ma_52472 = Jmax(0.0, tm_52466);
for (Walk t110714(all6_52464); t110714.next();) { Value o_52481 = t110714.now();
{
if (truthy(({ const Value t110719 = ({ const Value t110716 = ({ const bool t110715 = (equal(o_52481, M7_52453) || !equal(get(o_52481, NM(114), SITE(73411)), dir_52461)); t110715 ? Value(t110715) : get(o_52481, NM(523), SITE(73412)); }); truthy(t110716) ? t110716 : Value(((equal(o_52481, T4_52458) && less(get(T4_52458, NM(924), SITE(73413)), Value((-0.9)), 0)) && less(v_52457, Value(2.0), 0))); }); truthy(t110719) ? t110719 : Value(less(({ const Value t110717 = self; ({ const Value t110718[] = {o_52481}; invoke(t110717, NM(519), SITE(73414), t110718, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_52482 = ((num(get(o_52481, NM(77), SITE(73415))) - num(sm_52462)) * num(dir_52461)); double rel_52483 = (Jmax(0.0, num(get(o_52481, NM(167), SITE(73416)))) - vm_52463);
if ((std::fabs(d_52482) < (f7847(o_52481, M7_52453) + 1.2))) {
(void)(by3_52469 = o_52481);
} else {
if (((d_52482 > 0.0) && (!truthy(ahead3_52471) || (d_52482 < ((num(get(ahead3_52471, NM(77), SITE(73417))) - num(sm_52462)) * num(dir_52461)))))) {
(void)(ahead3_52471 = o_52481);
}
}
if (((std::fabs((d_52482 + (rel_52483 * ma_52472))) < (f7847(o_52481, M7_52453) + 2.4)) || ((d_52482 > 0.0) && ((d_52482 + (rel_52483 * ma_52472)) < f7847(o_52481, M7_52453))))) {
(void)(soon2_52470 = o_52481);
}
}
}
if (!equal(E2_52465, T4_52458)) {
{
Value f3_52484 = (me_52460 ? ({ const Value t110720 = T4_52458; ({ const Value t110721[] = {E2_52465, Value(tm_52466)}; invoke(t110720, NM(2741), SITE(73418), t110721, uint32_t(2)); }); }) : Value((tm_52466 < 2.4)));
(void)({ Value t110725 = E2_52465; ({ const double t110724 = ({ Value t110723 = ({ const Value t110722 = get(E2_52465, NM(204), SITE(73419)); truthy(t110722) ? t110722 : Value(0.0); }); Jmax(num(t110723), (truthy(f3_52484) ? 0.12 : 0.0)); }); set(t110725, NM(204), Value(t110724), SITE(73420)); t110724; }); });
if (truthy(({ const bool t110726 = me_52460; !t110726 ? Value(t110726) : f3_52484; }))) {
(void)({ const bool t110727 = true; set(E2_52465, NM(1404), Value(t110727), SITE(73421)); t110727; });
}
}
}
bool clear2_52473 = (!truthy(by3_52469) && !truthy(soon2_52470)); Value B12_52474 = ({ const Value t110728 = by3_52469; truthy(t110728) ? t110728 : soon2_52470; }); double tail3_52475 = (truthy(B12_52474) ? ({ double t110730 = ({ double t110729 = (f7847(B12_52474, M7_52453) + 1.6); (t110729 + ((num(get(B12_52474, NM(77), SITE(73422))) - num(sm_52462)) * num(dir_52461))); }); (t110730 / Jmax(0.5, (vm_52463 - Jmax(0.0, num(get(B12_52474, NM(167), SITE(73423))))))); }) : 0.0);
if (clear2_52473) {
{
if (((tm_52466 < 3.4) || (me_52460 && less(get(T4_52458, NM(1463), SITE(73424)), Value(0.3), 0)))) {
{
if (({ double t110733 = tm_52466; (t110733 < (me_52460 ? 2.6 : Jmax(2.6, num(add(({ const Value t110731 = self; ({ const Value t110732[] = {M7_52453, Value(0.0)}; invoke(t110731, NM(2521), SITE(73425), t110732, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t110734 = self; ({ const Value t110735[] = {M7_52453, Value(tm_52466)}; invoke(t110734, NM(533), SITE(73426), t110735, uint32_t(2)); }); });
}
}
}
if ((tm_52466 < (me_52460 ? 1.3 : 1.9))) {
(void)({ const Value t110736 = self; ({ const Value t110737[] = {E2_52465, Value(tm_52466)}; invoke(t110736, NM(344), SITE(73427), t110737, uint32_t(2)); }); });
}
(void)({ const Value t110738 = self; ({ const Value t110739[] = {M7_52453, E2_52465, Value(tm_52466), st4_52455}; invoke(t110738, NM(787), SITE(73428), t110739, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t110740 = self; ({ const Value t110741[] = {M7_52453, E2_52465, Value(tm_52466), st4_52455}; invoke(t110740, NM(787), SITE(73429), t110741, uint32_t(4)); }); });
if (truthy(({ const Value t110742 = B12_52474; !truthy(t110742) ? t110742 : Value(((tail3_52475 + 0.55) < tm_52466)); }))) {
return undefined;
}
if (truthy(({ const Value t110748 = ({ const Value t110744 = ({ const Value t110743 = B12_52474; !truthy(t110743) ? t110743 : Value(!equal(B12_52474, T4_52458)); }); !truthy(t110744) ? t110744 : Value(equal(get(B12_52474, NM(114), SITE(73430)), dir_52461)); }); !truthy(t110748) ? t110748 : Value(({ double t110747 = tm_52466; less(Value(t110747), add(({ const Value t110745 = self; ({ const Value t110746[] = {B12_52474, Value(G.OUT_779)}; invoke(t110745, NM(2521), SITE(73431), t110746, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t110749 = self; ({ const Value t110750[] = {B12_52474, Value(G.OUT_779), Value(0.3), Value(true)}; invoke(t110749, NM(1994), SITE(73432), t110750, uint32_t(4)); }); });
}
if ((tm_52466 > 1.75)) {
return undefined;
}
Value q2_52476 = get(self, NM(1701), SITE(73433));
if (((!truthy(q2_52476) || !equal(get(q2_52476, NM(1302), SITE(73434)), M7_52453)) || ({ Value t110751 = get(q2_52476, NM(426), SITE(73435)); !equal(t110751, E2_52465); }))) {
{
if (((me_52460 || equal(E2_52465, T4_52458)) || equal(B12_52474, T4_52458))) {
({ const Value t110752 = get(self, NM(2278), SITE(73436)); const Value t110754 = get(t110752, NM(1701), SITE(73437)); const double t110755 = (num(t110754) + 1.0); set(t110752, NM(1701), Value(t110755), SITE(73438)); t110755; });
}
(void)(q2_52476 = ({ const Value t110758 = made(SHAPE(1330), {M7_52453, E2_52465, B12_52474, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t110756 = self; invoke(t110756, NM(1269), SITE(73439), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t110757 = self; invoke(t110757, NM(1269), SITE(73440), nullptr, uint32_t(0)); })))))}); set(self, NM(1701), t110758, SITE(73441)); t110758; }));
}
} else {
(void)({ Value t110760 = q2_52476; ({ const double t110759 = Jmax(num(get(q2_52476, NM(122), SITE(73442))), 0.6); set(t110760, NM(122), Value(t110759), SITE(73443)); t110759; }); });
}
(void)({ const Value t110761 = self; ({ const Value t110762[] = {M7_52453, Value(G.LEFT_778), Value(0.3), Value(true)}; invoke(t110761, NM(1994), SITE(73444), t110762, uint32_t(4)); }); });
(void)({ const Value t110763 = self; ({ const Value t110764[] = {B12_52474, Value(G.OUT_779), get(q2_52476, NM(96), SITE(73445)), Value(true)}; invoke(t110763, NM(1994), SITE(73446), t110764, uint32_t(4)); }); });
for (Walk t110765(foes_52467); t110765.next();) { const Value t110766 = listOf(t110765.now()); Value o_52485 = element(t110766, 0.0); Value t_52486 = element(t110766, 1.0);
if (less(t_52486, Value(Jmax(1.75, num((equal(o_52485, T4_52458) ? Value(0.0) : add(({ const Value t110767 = self; ({ const Value t110768[] = {o_52485, Value(G.OUT_779)}; invoke(t110767, NM(2521), SITE(73447), t110768, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t110769 = self; ({ const Value t110770[] = {o_52485, Value(G.OUT_779), get(q2_52476, NM(216), SITE(73448)), Value(true)}; invoke(t110769, NM(1994), SITE(73449), t110770, uint32_t(4)); }); });
}
}
if ((!equal(B12_52474, T4_52458) && less(get(B12_52474, NM(167), SITE(73450)), Value((vm_52463 - 4.0)), 1))) {
(void)({ const double t110772 = Jmax(num(({ const Value t110771 = get(B12_52474, NM(1920), SITE(73451)); truthy(t110771) ? t110771 : Value(0.0); })), 0.2); set(B12_52474, NM(1920), Value(t110772), SITE(73452)); t110772; });
}
if (!equal(E2_52465, T4_52458)) {
(void)({ Value t110775 = E2_52465; ({ const double t110774 = Jmax(num(({ const Value t110773 = get(E2_52465, NM(1920), SITE(73453)); truthy(t110773) ? t110773 : Value(0.0); })), 0.4); set(t110775, NM(1920), Value(t110774), SITE(73454)); t110774; }); });
}
return undefined;
}
// at 23283
Value w7967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53173 = c[0]; 
return (less(get(o_53173, NM(114), SITE(75317)), Value(0.0), 1) ? get(o_53173, NM(53), SITE(75313)) : ({ Value t112566 = get(o_53173, NM(53), SITE(75314)); add(t112566, get(get(o_53173, NM(554), SITE(75315)), NM(235), SITE(75316))); }));
}
// side 23286
Value w7968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53174 = c[0]; Value c2_53175 = c[1]; 
return ({ const Value t112567[] = {({ Value t112574 = ({ const Value t112568 = self; ({ const Value t112569[] = {c2_53175}; invoke(t112568, NM(53), SITE(75318), t112569, uint32_t(1)); }); }); add(t112574, Value((num(({ Value t112573 = ({ Value t112572 = ({ const Value t112570[] = {c2_53175}; call(G.halfOf_800, undefined, t112570, uint32_t(1)); }); add(t112572, ({ const Value t112571[] = {o_53174}; call(G.halfOf_800, undefined, t112571, uint32_t(1)); })); }); add(t112573, Value((truthy(get(o_53174, NM(593), SITE(75319))) ? G.NEARER_817 : G.BESIDE_816))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_222, undefined, t112567, uint32_t(3)); });
}
// function 23499
Value w7991(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53266 = c.fn->held_()[0];  Value o_53267 = c[0]; 
return ({ const Value t112905 = ({ const Value t112903 = ({ const Value t112901 = ({ const Value t112900 = get(o_53267, NM(523), SITE(75663)); truthy(t112900) ? t112900 : get(o_53267, NM(578), SITE(75664)); }); truthy(t112901) ? t112901 : get(o_53267, NM(1194), SITE(75665)); }); truthy(t112903) ? t112903 : Value((std::fabs(({ Value t112902 = get(o_53267, NM(77), SITE(75666)); (num(t112902) - num(get(self, NM(77), SITE(75667)))); })) < 90.0)); }); truthy(t112905) ? t112905 : Value(less(({ const Value t112904 = self; invoke(t112904, NM(1269), SITE(75668), nullptr, uint32_t(0)); }), k_53266, 0)); });
}
// lanes 24318
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53612 = c[0]; Value dt_53613 = c[1]; Value s2_53614 = c[2]; Value v_53615 = c[3]; const Value t114181 = c[4]; needObject(t114181); Value want_53616 = get(t114181, NM(2314), SITE(77249)); Value lead_53617 = get(t114181, NM(926), SITE(77250)); Value lv_53618 = get(t114181, NM(1115), SITE(77251)); Value odd3_53619 = get(t114181, NM(2688), SITE(77252)); Value gap3_53620 = get(t114181, NM(303), SITE(77253)); Value idler_53621 = get(t114181, NM(2689), SITE(77254)); Value inLane2_53622 = get(t114181, NM(2806), SITE(77255)); Value hold4_53623 = get(t114181, NM(499), SITE(77256)); Value m3_53624 = get(t114181, NM(235), SITE(77257)); Value me_53625 = get(t114181, NM(846), SITE(77258)); Value q2_53626 = get(t114181, NM(554), SITE(77259)); Value N8_53627 = get(t114181, NM(172), SITE(77260)); 
if (truthy(get(o_53612, NM(2737), SITE(77261)))) {
{
if (({ Value t114182 = get(o_53612, NM(1994), SITE(77262)); !equal(t114182, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_53630 = ({ const Value t114183 = self; ({ const Value t114184[] = {o_53612, Value((-num(get(q2_53626, NM(235), SITE(77263))))), G.F2_829}; invoke(t114183, NM(91), SITE(77264), t114184, uint32_t(3)); }); });
if ((less(get(S37_53630, NM(359), SITE(77265)), Value(45.0), 1) && less(get(S37_53630, NM(533), SITE(77266)), Value(4.0), 1))) {
{
(void)({ const double t114185 = 0.0; set(o_53612, NM(2737), Value(t114185), SITE(77267)); t114185; });
(void)({ const double t114186 = 0.0; set(o_53612, NM(519), Value(t114186), SITE(77268)); t114186; });
(void)({ const Value t114187 = ({ 0.0; undefined; }); set(o_53612, NM(2736), t114187, SITE(77269)); t114187; });
}
}
return undefined;
}
}
if ((less(get(o_53612, NM(114), SITE(77270)), Value(0.0), 0) && !truthy(m3_53624))) {
{
(void)({ const double t114188 = 0.0; set(o_53612, NM(519), Value(t114188), SITE(77271)); t114188; });
return undefined;
}
}
if (!equal(get(o_53612, NM(2748), SITE(77272)), N8_53627)) {
{
(void)({ const Value t114189 = N8_53627; set(o_53612, NM(2748), t114189, SITE(77273)); t114189; });
if (({ Value t114190 = get(o_53612, NM(519), SITE(77274)); less(t114190, Value((num(N8_53627) - 1.0)), 1); })) {
{
(void)({ const double t114191 = Jmax(0.0, (num(N8_53627) - 1.0)); set(o_53612, NM(519), Value(t114191), SITE(77275)); t114191; });
(void)({ const double t114192 = 0.0; set(o_53612, NM(2303), Value(t114192), SITE(77276)); t114192; });
}
}
}
}
if (truthy(get(o_53612, NM(503), SITE(77277)))) {
{
if (((({ Value t114193 = get(o_53612, NM(519), SITE(77278)); less(t114193, get(o_53612, NM(1271), SITE(77279)), 1); }) && ({ Value t114199 = get(({ const Value t114194 = self; ({ const Value t114195[] = {o_53612, ({ const Value t114196 = self; ({ const Value t114197[] = {o_53612, Value((num(get(o_53612, NM(519), SITE(77280))) - 1.0)), q2_53626}; invoke(t114196, NM(447), SITE(77281), t114197, uint32_t(3)); }); }), G.F2_829}; invoke(t114194, NM(91), SITE(77282), t114195, uint32_t(3)); }); }), NM(359), SITE(77283)); less(t114199, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t114198 = get(o_53612, NM(167), SITE(77284)); (num(t114198) - num(get(G.F2_829, NM(2795), SITE(77285)))); })), 2.0) / 5.0))), 1); })) && ({ Value t114201 = get(G.F2_829, NM(533), SITE(77286)); less(t114201, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t114200 = get(G.F2_829, NM(2794), SITE(77287)); (num(t114200) - num(get(o_53612, NM(167), SITE(77288)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t114202 = o_53612; const Value t114204 = get(t114202, NM(519), SITE(77289)); const double t114205 = (num(t114204) - 1.0); set(t114202, NM(519), Value(t114205), SITE(77290)); t114205; });
(void)({ const double t114206 = 0.0; set(o_53612, NM(2303), Value(t114206), SITE(77291)); t114206; });
}
}
if (({ Value t114207 = get(o_53612, NM(519), SITE(77292)); less(t114207, get(o_53612, NM(1271), SITE(77293)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t114209 = ({ Value t114208 = get(o_53612, NM(2730), SITE(77294)); !equal(t114208, ({ 0.0; undefined; })); }); t114209 ? Value(t114209) : get(o_53612, NM(15), SITE(77295)); }))) {
return undefined;
}
double dv2_53628 = (num(get(o_53612, NM(167), SITE(77296))) - num(lv_53618)); bool ours3_53629 = less(get(o_53612, NM(114), SITE(77297)), Value(0.0), 1);
if (truthy(({ const Value t114217 = ({ const Value t114215 = ({ const Value t114214 = ({ const bool t114210 = !ours3_53629; !t114210 ? Value(t114210) : m3_53624; }); !truthy(t114214) ? t114214 : Value(({ Value t114213 = ({ const Value t114211 = self; ({ const Value t114212[] = {get(self, NM(924), SITE(77298))}; invoke(t114211, NM(479), SITE(77299), t114212, uint32_t(1)); }); }); less(t114213, Value((num(get(q2_53626, NM(115), SITE(77300))) - 0.6)), 1); })); }); !truthy(t114215) ? t114215 : Value(less(get(o_53612, NM(77), SITE(77301)), s2_53614, 1)); }); !truthy(t114217) ? t114217 : Value(({ double t114216 = (num(get(o_53612, NM(77), SITE(77302))) - num(s2_53614)); (t114216 < (60.0 + (num(add(get(o_53612, NM(167), SITE(77303)), Value(Jmax(0.0, num(v_53615))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t114228 = ({ const Value t114227 = ({ const Value t114226 = ({ const Value t114225 = ({ const Value t114224 = ({ const Value t114222 = ({ const Value t114221 = ({ const Value t114220 = ({ const Value t114219 = ({ const bool t114218 = ((ours3_53629 && !truthy(m3_53624)) && equal(get(o_53612, NM(519), SITE(77304)), Value(0.0))); !t114218 ? Value(t114218) : inLane2_53622; }); !truthy(t114219) ? t114219 : Value(!truthy(odd3_53619)); }); !truthy(t114220) ? t114220 : Value(less(v_53615, Value(2.0), 1)); }); !truthy(t114221) ? t114221 : Value(less(v_53615, Value(23.0), 0)); }); !truthy(t114222) ? t114222 : Value(less(gap3_53620, Value(0.0), 1)); }); !truthy(t114224) ? t114224 : Value((less(({ const Value t114223[] = {o_53612}; call(G.halfOf_800, undefined, t114223, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_53620, Value((14.0 + (num(get(o_53612, NM(167), SITE(77305))) * 3.5))), 0) : (less(gap3_53620, Value((9.0 + (num(get(o_53612, NM(167), SITE(77306))) * 1.8))), 0) && less(lead_53617, Value((num(gap3_53620) - 1.0)), 1)))); }); !truthy(t114225) ? t114225 : Value((std::fabs(num(get(self, NM(924), SITE(77307)))) < 0.3)); }); !truthy(t114226) ? t114226 : Value(less(get(self, NM(1463), SITE(77308)), Value(0.3), 0)); }); !truthy(t114227) ? t114227 : Value(less(want_53616, add(v_53615, Value(1.6)), 1)); }); !truthy(t114228) ? t114228 : Value(!equal(get(o_53612, NM(135), SITE(77309)), TX(1969))); }))) {
{
(void)({ const Value t114230 = add(({ const Value t114229 = get(o_53612, NM(542), SITE(77310)); truthy(t114229) ? t114229 : Value(0.0); }), dt_53613); set(o_53612, NM(542), t114230, SITE(77311)); t114230; });
if (((({ Value t114234 = get(o_53612, NM(542), SITE(77312)); less(t114234, ({ const Value t114232 = o_53612; Value t114231 = get(t114232, NM(2807), SITE(77313)); if (t114231.none()) { t114231 = Value((1.6 + (3.5 * num(({ const Value t114233 = self; invoke(t114233, NM(1269), SITE(77315), nullptr, uint32_t(0)); }))))); set(t114232, NM(2807), t114231, SITE(77314)); } t114231; }), 1); }) && !truthy(get(get(self, NM(552), SITE(77316)), NM(2760), SITE(77317)))) && !truthy(({ const Value t114235 = get(self, NM(183), SITE(77318)); ({ const Value t114236[] = {Value(function(w8025, "", 1, {o_53612, s2_53614}, 2))}; invoke(t114235, NM(55), SITE(77319), t114236, uint32_t(1)); }); })))) {
{
double up6_53632 = Jmax(3.4, (({ Value t114237 = get(o_53612, NM(596), SITE(77320)); Jmin(num(t114237), Jmax(num(want_53616), num(add(v_53615, Value(4.5))))); }) - num(v_53615))); Value D9_53633 = add(({ Value t114238 = add(gap3_53620, get(o_53612, NM(58), SITE(77321))); add(t114238, get(self, NM(58), SITE(77322))); }), Value(7.0)); const Value t114241 = listOf(({ const Value t114239 = self; ({ const Value t114240[] = {o_53612, D9_53633, Value(up6_53632), Value((num(get(o_53612, NM(167), SITE(77323))) - num(v_53615)))}; invoke(t114239, NM(2808), SITE(77324), t114240, uint32_t(4)); }); })); Value T4_53634 = element(t114241, 0.0); Value side7_53635 = element(t114241, 1.0); double lim9_53636 = ((num(({ const Value t114244 = get(({ const Value t114242 = get(self, NM(80), SITE(77325)); ({ const Value t114243[] = {add(s2_53614, Value(150.0))}; invoke(t114242, NM(53), SITE(77326), t114243, uint32_t(1)); }); }), NM(468), SITE(77327)); truthy(t114244) ? t114244 : Value(90.0); })) / 3.6) * 1.05); Value end_53637 = add(add(s2_53614, Value((num(v_53615) * num(add(T4_53634, Value((num(side7_53635) * 0.5))))))), Value(8.0)); Value c2_53638 = ({ const Value t114245 = get(self, NM(80), SITE(77328)); ({ const Value t114246[] = {add(s2_53614, Value(40.0))}; invoke(t114245, NM(53), SITE(77329), t114246, uint32_t(1)); }); }); Value e_53639 = ({ const Value t114247 = get(self, NM(80), SITE(77330)); ({ const Value t114248[] = {add(end_53637, Value(30.0))}; invoke(t114247, NM(53), SITE(77331), t114248, uint32_t(1)); }); });
bool ok2_53640 = ((({ double t114249 = (num(add(Value((num(add(T4_53634, side7_53635)) * lim9_53636)), end_53637)) - num(s2_53614)); (t114249 < (num(get(self, NM(337), SITE(77332))) - 10.0)); }) && !truthy(({ const Value t114254 = ({ const Value t114253 = ({ const Value t114252 = ({ const Value t114251 = ({ const bool t114250 = less(get(c2_53638, NM(481), SITE(77333)), Value((1.0 / 170.0)), 1); t114250 ? Value(t114250) : get(c2_53638, NM(403), SITE(77334)); }); truthy(t114251) ? t114251 : get(c2_53638, NM(453), SITE(77335)); }); truthy(t114252) ? t114252 : Value(less(get(c2_53638, NM(1857), SITE(77336)), Value(1.0), 1)); }); truthy(t114253) ? t114253 : get(e_53639, NM(453), SITE(77337)); }); truthy(t114254) ? t114254 : Value(less(get(e_53639, NM(481), SITE(77338)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_53623));
Value S_2_53641 = ({ const bool t114257 = ok2_53640; !t114257 ? Value(t114257) : ({ const Value t114255 = self; ({ const Value t114256[] = {o_53612, Value(1.0), G.F2_829}; invoke(t114255, NM(91), SITE(77339), t114256, uint32_t(3)); }); }); });
if ((ok2_53640 && (less(get(S_2_53641, NM(533), SITE(77340)), Value(12.0), 0) || less(get(S_2_53641, NM(359), SITE(77341)), Value(60.0), 0)))) {
(void)(ok2_53640 = false);
}
Value slim4_53642 = ({ const Value t114258[] = {o_53612}; call(G.slimmer_825, undefined, t114258, uint32_t(1)); });
if (ok2_53640) {
{
for (Walk t114259(get(self, NM(183), SITE(77342))); t114259.next();) { Value q3_53643 = t114259.now();
if (truthy(({ const bool t114277 = !truthy(get(q3_53643, NM(523), SITE(77343))); !t114277 ? Value(t114277) : ({ const Value t114276 = ({ const Value t114273 = ({ const Value t114267 = ({ const bool t114265 = less(get(q3_53643, NM(114), SITE(77344)), Value(0.0), 0); !t114265 ? Value(t114265) : ({ const Value t114264 = ({ const Value t114262 = ({ const bool t114260 = !truthy(slim4_53642); t114260 ? Value(t114260) : get(q3_53643, NM(593), SITE(77345)); }); truthy(t114262) ? t114262 : Value(({ Value t114261 = get(q3_53643, NM(2730), SITE(77346)); !equal(t114261, ({ 0.0; undefined; })); })); }); truthy(t114264) ? t114264 : Value(less(({ Value t114263 = get(q3_53643, NM(53), SITE(77347)); add(t114263, get(get(q3_53643, NM(554), SITE(77348)), NM(235), SITE(77349))); }), Value(0.15), 1)); }); }); !truthy(t114267) ? t114267 : Value(({ Value t114266 = get(q3_53643, NM(77), SITE(77350)); less(t114266, Value((num(get(o_53612, NM(77), SITE(77351))) - 8.0)), 1); })); }); !truthy(t114273) ? t114273 : Value(({ double t114272 = ({ Value t114271 = get(q3_53643, NM(77), SITE(77352)); (num(t114271) - ({ double t114270 = ({ Value t114269 = get(q3_53643, NM(167), SITE(77353)); Jmax(num(t114269), Jmin(num(({ const Value t114268 = get(q3_53643, NM(2314), SITE(77354)); truthy(t114268) ? t114268 : Value(0.0); })), lim9_53636)); }); (t114270 * num(add(T4_53634, side7_53635))); })); }); less(Value(t114272), add(end_53637, Value(12.0)), 0); })); }); truthy(t114276) ? t114276 : Value((((((less(get(q3_53643, NM(114), SITE(77355)), Value(0.0), 1) && !equal(q3_53643, o_53612)) && less(get(q3_53643, NM(53), SITE(77356)), Value(0.6), 0)) && less(get(q3_53643, NM(77), SITE(77357)), s2_53614, 1)) && ({ double t114274 = (num(get(q3_53643, NM(77), SITE(77358))) - num(s2_53614)); (t114274 < (((num(v_53615) * num(T4_53634)) * 0.4) + 24.0)); })) && ({ Value t114275 = get(q3_53643, NM(167), SITE(77359)); less(t114275, add(v_53615, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_53640 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t114280 = ok2_53640; !t114280 ? Value(t114280) : ({ const Value t114278 = get(self, NM(2729), SITE(77360)); ({ const Value t114279[] = {Value(function(w8026, "", 1, {o_53612, end_53637}, 2))}; invoke(t114278, NM(55), SITE(77361), t114279, uint32_t(1)); }); }); }))) {
(void)(ok2_53640 = false);
}
if (ok2_53640) {
{
if (truthy(slim4_53642)) {
(void)({ const bool t114281 = true; set(o_53612, NM(773), Value(t114281), SITE(77362)); t114281; });
} else {
(void)({ const double t114282 = 1.0; set(o_53612, NM(519), Value(t114282), SITE(77363)); t114282; });
}
(void)({ const double t114283 = 0.0; set(o_53612, NM(2303), Value(t114283), SITE(77364)); t114283; });
(void)({ const double t114284 = 0.0; set(o_53612, NM(542), Value(t114284), SITE(77365)); t114284; });
(void)({ const Value t114285 = add(T4_53634, Value(3.0)); set(o_53612, NM(2803), t114285, SITE(77366)); t114285; });
(void)({ const double t114286 = 0.0; set(o_53612, NM(2701), Value(t114286), SITE(77367)); t114286; });
(void)({ const Value t114288 = add(({ const Value t114287 = get(self, NM(2809), SITE(77368)); truthy(t114287) ? t114287 : Value(0.0); }), Value(1.0)); set(self, NM(2809), t114288, SITE(77369)); t114288; });
return undefined;
}
}
(void)({ const Value t114289 = add(get(o_53612, NM(542), SITE(77370)), Value(0.4)); set(o_53612, NM(2807), t114289, SITE(77371)); t114289; });
}
}
return undefined;
}
} else {
if (less(get(o_53612, NM(542), SITE(77372)), Value(0.0), 1)) {
(void)({ const double t114290 = Jmax(0.0, (num(get(o_53612, NM(542), SITE(77373))) - num(dt_53613))); set(o_53612, NM(542), Value(t114290), SITE(77374)); t114290; });
}
}
if (((({ Value t114291 = get(o_53612, NM(519), SITE(77375)); less(t114291, Value((num(N8_53627) - 1.0)), 0); }) && (equal(get(o_53612, NM(519), SITE(77376)), Value(0.0)) || (((equal(get(o_53612, NM(519), SITE(77377)), Value(1.0)) && !truthy(get(o_53612, NM(593), SITE(77378)))) && less(get(o_53612, NM(2303), SITE(77379)), Value(2.0), 1)) && (std::fabs(({ Value t114294 = get(o_53612, NM(53), SITE(77380)); (num(t114294) - num(({ const Value t114292 = self; ({ const Value t114293[] = {o_53612, Value(1.0), q2_53626}; invoke(t114292, NM(447), SITE(77381), t114293, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_53624) && equal(get(o_53612, NM(519), SITE(77382)), Value(0.0))))) {
{
Value L3_53645 = add(get(o_53612, NM(519), SITE(77383)), Value(1.0));
if (truthy(({ const Value t114297 = lengthOf(get(self, NM(2729), SITE(77384)), SITE(77385)); !truthy(t114297) ? t114297 : ({ const Value t114295 = get(self, NM(2729), SITE(77386)); ({ const Value t114296[] = {Value(function(w8027, "", 1, {m3_53624, o_53612}, 2))}; invoke(t114295, NM(55), SITE(77387), t114296, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t114304 = ({ const Value t114303 = ({ const bool t114302 = (!truthy(({ const bool t114298 = less(want_53616, add(lv_53618, Value(1.5)), 1); t114298 ? Value(t114298) : odd3_53619; })) || less(lead_53617, Value(((24.0 + (({ Value t114299 = get(o_53612, NM(167), SITE(77388)); (num(t114299) * num(get(o_53612, NM(303), SITE(77389)))); }) * 1.35)) + (Jmax(0.0, dv2_53628) * 7.0))), 1)); t114302 ? Value(t114302) : ({ const Value t114301 = ({ const Value t114300 = hold4_53623; !truthy(t114300) ? t114300 : Value(!truthy(odd3_53619)); }); !truthy(t114301) ? t114301 : Value(!truthy(get(o_53612, NM(2720), SITE(77390)))); }); }); truthy(t114303) ? t114303 : Value(less(get(o_53612, NM(2303), SITE(77391)), Value(1.5), 0)); }); truthy(t114304) ? t114304 : Value((less(get(o_53612, NM(2700), SITE(77392)), Value(0.0), 1) && !truthy(odd3_53619))); }))) {
{
if (less(L3_53645, Value(1.0), 1)) {
(void)({ const Value t114305 = self; ({ const Value t114306[] = {o_53612, dt_53613, s2_53614, v_53615, made(SHAPE(1360), {want_53616, odd3_53619, idler_53621, inLane2_53622, m3_53624, me_53625, q2_53626})}; invoke(t114305, NM(764), SITE(77393), t114306, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_53646 = ({ const Value t114307 = self; ({ const Value t114308[] = {o_53612, (truthy(m3_53624) ? ({ const Value t114309 = self; ({ const Value t114310[] = {o_53612, L3_53645, q2_53626}; invoke(t114309, NM(447), SITE(77394), t114310, uint32_t(3)); }); }) : Value(1.0)), G.F2_829}; invoke(t114307, NM(91), SITE(77395), t114308, uint32_t(3)); }); }); double dl_53647 = Jmax(1.5, (num(want_53616) - num(lv_53618))); double td_53648 = ((num(add(add(Value(Jmin(num(lead_53617), 60.0)), get(o_53612, NM(58), SITE(77396))), Value(25.0))) / dl_53647) + 3.0);
if (truthy(({ const Value t114312 = ({ const bool t114311 = ours3_53629; !t114311 ? Value(t114311) : inLane2_53622; }); !truthy(t114312) ? t114312 : Value(!truthy(odd3_53619)); }))) {
{
double ds_53650 = ({ double t114313 = ((num(get(o_53612, NM(77), SITE(77397))) - num(s2_53614)) - num(me_53625)); (t114313 - (num(get(o_53612, NM(58), SITE(77398))) / 2.0)); });
if ((((ds_53650 > (-2.0)) && less(v_53615, add(get(o_53612, NM(167), SITE(77399)), Value(0.5)), 1)) && ((ds_53650 / (num(v_53615) - num(get(o_53612, NM(167), SITE(77400))))) < (td_53648 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_53624)) {
{
if (truthy(({ const bool t114318 = ((!ours3_53629 && less(get(q2_53626, NM(115), SITE(77401)), Value(2.0), 0)) && less(({ const Value t114314 = self; ({ const Value t114315[] = {o_53612, L3_53645, q2_53626}; invoke(t114314, NM(447), SITE(77402), t114315, uint32_t(3)); }); }), Value((-1.5)), 1)); !t114318 ? Value(t114318) : ({ const Value t114316 = get(self, NM(183), SITE(77403)); ({ const Value t114317[] = {Value(function(w8028, "", 1, {o_53612}, 2))}; invoke(t114316, NM(55), SITE(77404), t114317, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t114321 = get(B12_53646, NM(359), SITE(77405)); less(t114321, Value(({ double t114320 = (6.0 + (0.3 * num(get(o_53612, NM(167), SITE(77406))))); (t114320 + (Jmax(0.0, ({ Value t114319 = get(o_53612, NM(167), SITE(77407)); (num(t114319) - num(get(B12_53646, NM(2795), SITE(77408)))); })) * 5.0)); })), 0); }) || (({ Value t114322 = get(B12_53646, NM(2795), SITE(77409)); less(t114322, add(lv_53618, Value(0.8)), 0); }) && ({ Value t114323 = get(B12_53646, NM(359), SITE(77410)); less(t114323, add(lead_53617, Value(60.0)), 0); }))) || ({ Value t114329 = get(B12_53646, NM(533), SITE(77411)); less(t114329, Value(({ double t114328 = (5.0 + (0.25 * num(get(o_53612, NM(167), SITE(77412))))); (t114328 + (({ Value t114327 = get(B12_53646, NM(2794), SITE(77417)); less(t114327, get(o_53612, NM(167), SITE(77418)), 1); }) ? ({ double t114326 = (({ Value t114324 = get(B12_53646, NM(2794), SITE(77413)); (num(t114324) - num(get(o_53612, NM(167), SITE(77414)))); }) * 1.4); (t114326 + (Jpow(({ Value t114325 = get(B12_53646, NM(2794), SITE(77415)); (num(t114325) - num(get(o_53612, NM(167), SITE(77416)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_53645, Value(1.0), 1)) {
(void)({ const Value t114330 = self; ({ const Value t114331[] = {o_53612, dt_53613, s2_53614, v_53615, made(SHAPE(1360), {want_53616, odd3_53619, idler_53621, inLane2_53622, m3_53624, me_53625, q2_53626})}; invoke(t114330, NM(764), SITE(77419), t114331, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t114333 = (!ours3_53629 || less(get(self, NM(924), SITE(77420)), Value(0.3), 1)); t114333 ? Value(t114333) : ({ const Value t114332 = get(get(self, NM(1194), SITE(77421)), NM(2716), SITE(77422)); !truthy(t114332) ? t114332 : Value(!truthy(get(o_53612, NM(2720), SITE(77423)))); }); }))) {
return undefined;
}
double past_53652 = (truthy(odd3_53619) ? (({ double t114336 = ({ double t114334 = Jmax(0.0, (num(gap3_53620) - 40.0)); (t114334 / Jmax(3.0, (num(get(o_53612, NM(167), SITE(77424))) - num(v_53615)))); }); (t114336 + (num(add(({ Value t114335 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_53620)))), get(self, NM(58), SITE(77425))); add(t114335, get(o_53612, NM(58), SITE(77426))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_53615))))); }) + 1.0) : 0.0); Value need3_53653 = (truthy(odd3_53619) ? ({ Value t114337 = add(Value((30.0 + Jmax(0.0, num(gap3_53620)))), get(self, NM(58), SITE(77427))); add(t114337, get(o_53612, NM(58), SITE(77428))); }) : Value(({ double t114338 = (num(add(add(get(o_53612, NM(167), SITE(77429)), Value(dl_53647)), Value(25.0))) * Jmin(12.0, td_53648)); (t114338 + (truthy(get(o_53612, NM(2720), SITE(77430))) ? 0.0 : 40.0)); })));
const Value t114342 = listOf(({ const Value t114339 = self; ({ const Value t114340[] = {o_53612, add(({ Value t114341 = add(Value(Jmin(num(lead_53617), 60.0)), get(o_53612, NM(58), SITE(77431))); add(t114341, get(self, NM(58), SITE(77432))); }), Value(12.0)), Value(dl_53647), Value(dv2_53628)}; invoke(t114339, NM(2808), SITE(77433), t114340, uint32_t(4)); }); })); Value T_2_53654 = element(t114342, 0.0); Value S_2_53655 = element(t114342, 1.0); double L__53656 = ((num(({ const Value t114345 = get(({ const Value t114343 = get(self, NM(80), SITE(77434)); ({ const Value t114344[] = {add(get(o_53612, NM(77), SITE(77435)), Value(150.0))}; invoke(t114343, NM(53), SITE(77436), t114344, uint32_t(1)); }); }), NM(468), SITE(77437)); truthy(t114345) ? t114345 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_53619) && !truthy(get(o_53612, NM(2720), SITE(77438)))) && ({ double t114348 = ({ Value t114346 = add(T_2_53654, S_2_53655); (num(t114346) * num(add(add(Value(L__53656), lv_53618), Value(dl_53647)))); }); (t114348 > (({ Value t114347 = get(self, NM(337), SITE(77439)); (num(t114347) - (num(get(o_53612, NM(77), SITE(77440))) - num(s2_53614))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t114352 = ({ const Value t114349 = odd3_53619; !truthy(t114349) ? t114349 : Value(less(v_53615, Value((-0.3)), 1)); }); !truthy(t114352) ? t114352 : Value(({ Value t114351 = add(Value((past_53652 * L__53656)), need3_53653); less(t114351, Value(({ Value t114350 = get(self, NM(337), SITE(77441)); (num(t114350) - (num(get(o_53612, NM(77), SITE(77442))) - num(s2_53614))); })), 1); })); }))) {
return undefined;
}
for (Walk t114353(get(self, NM(183), SITE(77443))); t114353.next();) { Value q3_53658 = t114353.now();
if (((!equal(q3_53658, o_53612) && !truthy(get(q3_53658, NM(523), SITE(77444)))) && (less(get(q3_53658, NM(114), SITE(77455)), Value(0.0), 0) ? (({ Value t114354 = get(q3_53658, NM(77), SITE(77445)); less(t114354, Value((num(get(o_53612, NM(77), SITE(77446))) - 8.0)), 1); }) && ({ double t114356 = ({ Value t114355 = get(q3_53658, NM(77), SITE(77447)); (num(t114355) - num(get(o_53612, NM(77), SITE(77448)))); }); less(Value(t114356), add(need3_53653, Value((past_53652 * Jmax(8.0, num(get(q3_53658, NM(167), SITE(77449))))))), 0); })) : ((less(get(q3_53658, NM(53), SITE(77450)), Value(0.3), 1) && (std::fabs(({ Value t114357 = get(q3_53658, NM(77), SITE(77451)); (num(t114357) - num(get(o_53612, NM(77), SITE(77452)))); })) < 40.0)) && !truthy(({ const Value t114358 = get(o_53612, NM(2720), SITE(77453)); !truthy(t114358) ? t114358 : get(q3_53658, NM(2720), SITE(77454)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_53619) && less(get(o_53612, NM(77), SITE(77456)), s2_53614, 0)) && ((num(s2_53614) - num(get(o_53612, NM(77), SITE(77457)))) > (60.0 + (dv2_53628 * 9.0))))) {
return undefined;
}
Value c2_53657 = ({ const Value t114359 = get(self, NM(80), SITE(77458)); ({ const Value t114360[] = {add(get(o_53612, NM(77), SITE(77459)), Value(120.0))}; invoke(t114359, NM(53), SITE(77460), t114360, uint32_t(1)); }); });
if (truthy(({ const bool t114365 = (!truthy(odd3_53619) && !truthy(get(o_53612, NM(2720), SITE(77461)))); !t114365 ? Value(t114365) : ({ const Value t114364 = ({ const Value t114363 = ({ const Value t114362 = ({ const bool t114361 = less(get(c2_53657, NM(481), SITE(77462)), Value((1.0 / 350.0)), 1); t114361 ? Value(t114361) : get(c2_53657, NM(403), SITE(77463)); }); truthy(t114362) ? t114362 : get(c2_53657, NM(453), SITE(77464)); }); truthy(t114363) ? t114363 : get(c2_53657, NM(99), SITE(77465)); }); truthy(t114364) ? t114364 : Value(less(get(c2_53657, NM(1857), SITE(77466)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t114366 = L3_53645; set(o_53612, NM(519), t114366, SITE(77467)); t114366; });
(void)({ const double t114367 = 0.0; set(o_53612, NM(2303), Value(t114367), SITE(77468)); t114367; });
(void)({ const double t114373 = (truthy(({ const Value t114372 = ({ const Value t114370 = ({ const Value t114369 = m3_53624; !truthy(t114369) ? t114369 : Value(!truthy(get(o_53612, NM(593), SITE(77470)))); }); !truthy(t114370) ? t114370 : Value(!truthy(get(o_53612, NM(1194), SITE(77471)))); }); !truthy(t114372) ? t114372 : Value(less(({ const Value t114371 = self; invoke(t114371, NM(1269), SITE(77472), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t114368 = self; invoke(t114368, NM(1269), SITE(77469), nullptr, uint32_t(0)); })))) : 0.0); set(o_53612, NM(2701), Value(t114373), SITE(77473)); t114373; });
}
} else {
if (truthy(get(o_53612, NM(519), SITE(77474)))) {
(void)({ const Value t114374 = self; ({ const Value t114375[] = {o_53612, dt_53613, s2_53614, v_53615, made(SHAPE(1360), {want_53616, odd3_53619, idler_53621, inLane2_53622, m3_53624, me_53625, q2_53626})}; invoke(t114374, NM(764), SITE(77475), t114375, uint32_t(5)); }); });
}
}
return undefined;
}
// lick 24871
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value t_53752 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t114584[] = {Value((num(t_53752) * 3.0))}; call(G.sin2_846, undefined, t114584, uint32_t(1)); })))))}), G.E_860, Value((0.08 * num(({ const Value t114585[] = {Value((num(t_53752) * 3.0))}; call(G.sin2_846, undefined, t114585, uint32_t(1)); }))))});
}
// clap 24965
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value t_53812 = c[0]; 
Value u_53813 = ({ const Value t114695[] = {({ const Value t114696[] = {Value((num(t_53812) * 8.0))}; call(G.sin2_846, undefined, t114696, uint32_t(1)); })}; call(G.abs_848, undefined, t114695, uint32_t(1)); });
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_53813))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_53813))))}), Value((0.04 * num(({ const Value t114697[] = {Value((num(t_53812) * 4.0))}; call(G.sin2_846, undefined, t114697, uint32_t(1)); }))))});
}
// sunbathe 25072
Value w8168(const Call& c) { (void)c;     Value t_53889 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// M2 26180
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53990 = c[0]; 
return (G.DOM3_878 ? ({ const Value t114985[] = {s2_53990}; construct(global(NM(369), SITE(77767)), t114985, uint32_t(1)); }) : s2_53990);
}
// B_ 27394
Value w8193(const Call& c) { (void)c;     Value b_54017 = c[0]; Value h4_54018 = c[1]; Value hf_54019 = c[2]; Value n3_54020 = c[3]; Value bill_54021 = c[4]; Value leg3_54022 = c[5]; Value tail3_54023 = c[6]; Value span7_54024 = c[7]; Value chord_54025 = c[8]; Value hz_54026 = c[9]; Value cols_54027 = c[10]; Value o_54028 = c[11]; 
return ({ Obj* t115037 = object(13); t115037->put(NM(96), b_54017); t115037->put(NM(182), h4_54018); t115037->put(NM(817), hf_54019); t115037->put(NM(115), n3_54020); t115037->put(NM(818), bill_54021); t115037->put(NM(546), leg3_54022); t115037->put(NM(534), tail3_54023); t115037->put(NM(168), span7_54024); t115037->put(NM(827), chord_54025); t115037->put(NM(2466), hz_54026); t115037->put(NM(813), cols_54027); t115037->put(NM(397), Value((num(element(leg3_54022, 1.0)) * 1.1))); copyInto(t115037, o_54028); Value{t115037}; });
}
// keep 29105
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54185 = c[0]; Value k_54186 = c[1]; Value f3_54187 = c[2]; 
Value v_54188 = ({ const Value t115298 = m3_54185; ({ const Value t115299[] = {k_54186}; invoke(t115298, NM(176), SITE(77931), t115299, uint32_t(1)); }); });
if (({ Value t115300 = v_54188; equal(t115300, ({ 0.0; undefined; })); })) {
{
if (({ Value t115301 = get(m3_54185, NM(177), SITE(77932)); less(t115301, Value(G.KEEP2_980), 1); })) {
(void)({ const Value t115302 = m3_54185; invoke(t115302, NM(178), SITE(77933), nullptr, uint32_t(0)); });
}
(void)({ const Value t115303 = m3_54185; ({ const Value t115304[] = {k_54186, (v_54188 = call(f3_54187, undefined, nullptr, uint32_t(0)))}; invoke(t115303, NM(179), SITE(77934), t115304, uint32_t(2)); }); });
}
}
return v_54188;
}
// fits 29232
Value w8258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54302 = c[0]; Value side7_54303 = c[1]; 
Value w_54304 = get(self, NM(4), SITE(78087)); Value R3_54305 = ({ Value t115499 = get(G.BAY_972, NM(345), SITE(78088)); add(t115499, get(G.BAY_972, NM(336), SITE(78089))); }); Value c2_54306 = ({ const Value t115500 = w_54304; ({ const Value t115501[] = {X_54302}; invoke(t115500, NM(87), SITE(78090), t115501, uint32_t(1)); }); });
if (truthy(({ const Value t115507 = ({ const Value t115504 = ({ const Value t115503 = ({ const Value t115502 = get(w_54304, NM(92), SITE(78091)); truthy(t115502) ? t115502 : get(self, NM(325), SITE(78092)); }); truthy(t115503) ? t115503 : Value(((num(X_54302) - num(get(c2_54306, NM(98), SITE(78093)))) < 400.0)); }); truthy(t115504) ? t115504 : Value(((num(get(c2_54306, NM(75), SITE(78094))) - num(X_54302)) < 400.0)); }); truthy(t115507) ? t115507 : ({ const Value t115505 = self; ({ const Value t115506[] = {X_54302, side7_54303, add(R3_54305, Value(25.0))}; invoke(t115505, NM(382), SITE(78095), t115506, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_54307 = ({ const Value t115508 = w_54304; ({ const Value t115509[] = {X_54302}; invoke(t115508, NM(116), SITE(78096), t115509, uint32_t(1)); }); });
if (truthy(({ const Value t115514 = ({ const Value t115511 = ({ const bool t115510 = (less(get(q2_54307, NM(505), SITE(78097)), Value(0.02), 1) || less(get(q2_54307, NM(115), SITE(78098)), Value(2.1), 1)); t115510 ? Value(t115510) : get(get(c2_54306, NM(90), SITE(78099)), NM(99), SITE(78100)); }); truthy(t115511) ? t115511 : get(get(c2_54306, NM(90), SITE(78101)), NM(127), SITE(78102)); }); truthy(t115514) ? t115514 : Value((std::fabs(num(element(({ const Value t115512 = c2_54306; ({ const Value t115513[] = {Value((num(X_54302) - num(get(c2_54306, NM(98), SITE(78103)))))}; invoke(t115512, NM(438), SITE(78104), t115513, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t115515(({ const Value t115516 = w_54304; ({ const Value t115517[] = {Value((num(X_54302) - 300.0)), add(X_54302, Value(300.0))}; invoke(t115516, NM(74), SITE(78105), t115517, uint32_t(2)); }); })); t115515.next();) { Value i_54308 = t115515.now();
if ((((((((equal(get(i_54308, NM(56), SITE(78106)), TX(172)) && less(get(i_54308, NM(108), SITE(78107)), Value(130.0), 0)) || equal(get(i_54308, NM(56), SITE(78108)), TX(176))) && less(side7_54303, Value(0.0), 0)) && ({ double t115518 = std::fabs((num(get(i_54308, NM(77), SITE(78109))) - num(X_54302))); less(Value(t115518), add(R3_54305, Value(30.0)), 0); })) || ((((equal(get(i_54308, NM(56), SITE(78110)), TX(195)) || equal(get(i_54308, NM(56), SITE(78111)), TX(176))) || equal(get(i_54308, NM(56), SITE(78112)), TX(173))) || equal(get(i_54308, NM(56), SITE(78113)), TX(175))) && ({ double t115519 = std::fabs((num(get(i_54308, NM(77), SITE(78114))) - num(X_54302))); less(Value(t115519), add(R3_54305, Value(8.0)), 0); }))) || (equal(get(i_54308, NM(56), SITE(78115)), TX(56)) && ({ double t115520 = std::fabs(((num(get(i_54308, NM(77), SITE(78116))) - 45.0) - num(X_54302))); less(Value(t115520), add(R3_54305, Value(8.0)), 0); }))) || (equal(get(i_54308, NM(56), SITE(78117)), TX(47)) && ({ double t115521 = std::fabs(((num(get(i_54308, NM(77), SITE(78118))) - 130.0) - num(X_54302))); less(Value(t115521), add(R3_54305, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t115522(({ const Value t115523 = w_54304; ({ const Value t115524[] = {X_54302, add(X_54302, Value(2300.0))}; invoke(t115523, NM(74), SITE(78119), t115524, uint32_t(2)); }); })); t115522.next();) { Value i_54309 = t115522.now();
if (truthy(({ const Value t115526 = (equal(get(i_54309, NM(56), SITE(78122)), TX(40)) ? ({ const Value t115525[] = {get(w_54304, NM(78), SITE(78120))}; call(G.boardsOf_678, undefined, t115525, uint32_t(1)); }) : (equal(get(i_54309, NM(56), SITE(78121)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t115527[] = {Value(function(w8259, "", 1, {i_54309, X_54302, R3_54305}, 2))}; invoke(t115526, NM(55), SITE(78123), t115527, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t115528 = w_54304; ({ const Value t115529[] = {Value((num(X_54302) - 60.0)), add(X_54302, Value(460.0))}; invoke(t115528, NM(405), SITE(78124), t115529, uint32_t(2)); }); }), SITE(78125)))) {
return Value(false);
}
for (Walk t115530(listed({Value((-num(R3_54305))), Value(((-num(R3_54305)) / 2.0)), Value(0.0), Value((num(R3_54305) / 2.0)), R3_54305})); t115530.next();) { Value e_54311 = t115530.now();
{
Value s2_54312 = add(X_54302, e_54311); Value H6_54313 = ({ const Value t115531 = w_54304; ({ const Value t115532[] = {s2_54312}; invoke(t115531, NM(40), SITE(78126), t115532, uint32_t(1)); }); }); Value p_54314 = ({ const Value t115533 = w_54304; ({ const Value t115534[] = {s2_54312}; invoke(t115533, NM(116), SITE(78127), t115534, uint32_t(1)); }); });
if (truthy(({ const bool t115543 = (({ Value t115535 = get(p_54314, NM(49), SITE(78128)); !equal(t115535, get(q2_54307, NM(49), SITE(78129))); }) || (std::fabs(({ Value t115540 = ({ const Value t115536 = w_54304; ({ const Value t115537[] = {add(s2_54312, Value(5.0))}; invoke(t115536, NM(40), SITE(78130), t115537, uint32_t(1)); }); }); (num(t115540) - num(({ const Value t115538 = w_54304; ({ const Value t115539[] = {Value((num(s2_54312) - 5.0))}; invoke(t115538, NM(40), SITE(78131), t115539, uint32_t(1)); }); }))); })) > 0.7)); t115543 ? Value(t115543) : ({ const Value t115541 = self; ({ const Value t115542[] = {s2_54312, side7_54303}; invoke(t115541, NM(488), SITE(78132), t115542, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115544(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t115544.next();) { const Value t115545 = listOf(t115544.now()); Value z_54315 = element(t115545, 0.0); Value up6_54316 = element(t115545, 1.0);
if (less(Value(std::fabs((num(H6_54313) - num(({ const Value t115546 = self; ({ const Value t115547[] = {s2_54312, z_54315, side7_54303}; invoke(t115546, NM(364), SITE(78133), t115547, uint32_t(3)); }); }))))), up6_54316, 1)) {
return Value(false);
}
}
for (Walk t115548(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t115548.next();) { Value d_54317 = t115548.now();
if (truthy(({ const Value t115549 = self; ({ const Value t115550[] = {Value(std::floor(({ Value t115551 = add(s2_54312, d_54317); (num(t115551) / G.STEP3_975); }))), side7_54303}; invoke(t115549, NM(101), SITE(78134), t115550, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t115557 = less(side7_54303, Value(0.0), 0); !t115557 ? Value(t115557) : ({ Value t115553; t115553 = lengthOf(({ const Value t115554 = get(self, NM(78), SITE(78135)); const Value t115555 = get(t115554, NM(1356), SITE(78136)); if (t115555.none()) goto L115552; ({ const Value t115556[] = {Value(((num(X_54302) - num(R3_54305)) - 5.0)), add(add(X_54302, R3_54305), Value(5.0))}; call(t115555, t115554, t115556, uint32_t(2)); }); }), SITE(78137)); L115552: t115553; }); }))) {
return Value(false);
}
return Value(true);
}
// edge 29352
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value d_54393 = c[0]; Value side7_54394 = c[1]; 
return Value((30.0 - num(({ const Value t115730[] = {({ Value t115734 = ({ const Value t115731[] = {d_54393, get(G.STOP_674, NM(854), SITE(78241))}; call(G.lat_1007, undefined, t115731, uint32_t(2)); }); add(t115734, Value((2.2 * (({ Value t115733 = ({ const Value t115732[] = {d_54393}; call(G.abs4_994, undefined, t115732, uint32_t(1)); }); less(t115733, Value((num(get(G.STOP_674, NM(100), SITE(78242))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t115735[] = {d_54393, add(get(G.STOP_674, NM(854), SITE(78243)), side7_54394)}; call(G.lat_1007, undefined, t115735, uint32_t(2)); })}; call(G.max5_998, undefined, t115730, uint32_t(2)); }))));
}
// function 29627
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_54482 = c.fn->held_()[0]; const Value x12_54484 = c.fn->held_()[1];  Value p_54491 = c[0]; Value q2_54492 = c[1]; 
return Value(({ double t115923 = ({ Value t115921 = ({ Value t115919 = ({ const Value t115917[] = {Value((num(x02_54482) - num(p_54491)))}; call(G.abs5_1044, undefined, t115917, uint32_t(1)); }); add(t115919, ({ const Value t115918[] = {Value((num(x12_54484) - num(p_54491)))}; call(G.abs5_1044, undefined, t115918, uint32_t(1)); })); }); (num(t115921) - num(({ const Value t115920[] = {Value((num(x02_54482) - num(q2_54492)))}; call(G.abs5_1044, undefined, t115920, uint32_t(1)); }))); }); (t115923 - num(({ const Value t115922[] = {Value((num(x12_54484) - num(q2_54492)))}; call(G.abs5_1044, undefined, t115922, uint32_t(1)); }))); }));
}
// constructor 30481
Value w8365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54652 = c[0]; 
(void)({ const Value t116614 = w_54652; set(self, NM(4), t116614, SITE(78903)); t116614; });
(void)({ const Value t116615 = Value(array()); set(self, NM(183), t116615, SITE(78904)); t116615; });
(void)({ const Value t116616 = null; set(self, NM(110), t116616, SITE(78905)); t116616; });
(void)({ const double t116617 = 0.0; set(self, NM(101), Value(t116617), SITE(78906)); t116617; });
(void)({ const double t116618 = 0.0; set(self, NM(115), Value(t116618), SITE(78907)); t116618; });
(void)({ const Value t116619 = null; set(self, NM(787), t116619, SITE(78908)); t116619; });
(void)({ const Value t116620 = null; set(self, NM(412), t116620, SITE(78909)); t116620; });
(void)({ const double t116621 = 0.0; set(self, NM(2103), Value(t116621), SITE(78910)); t116621; });
return self;
}
// function 30558
Value w8377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_54682 = c.fn->held_()[0];  Value g_54695 = c[0]; 
return listed({(less(get(g_54695, NM(122), SITE(79094)), Value(0.0), 0) ? get(g_54695, NM(914), SITE(79092)) : get(g_54695, NM(77), SITE(79093))), get(g_54695, NM(58), SITE(79095)), (truthy(({ const bool t116800 = less(get(g_54695, NM(122), SITE(79097)), Value(0.0), 0); !t116800 ? Value(t116800) : ({ const Value t116799 = ({ const Value t116796 = ({ const Value t116794 = ({ const Value t116792 = get(self, NM(846), SITE(79098)); !truthy(t116792) ? t116792 : Value(equal(lane3_54682, TX(6696))); }); !truthy(t116794) ? t116794 : Value(({ Value t116793 = get(get(self, NM(846), SITE(79099)), NM(77), SITE(79100)); less(t116793, get(g_54695, NM(77), SITE(79101)), 1); })); }); !truthy(t116796) ? t116796 : Value(({ Value t116795 = get(get(self, NM(846), SITE(79102)), NM(77), SITE(79103)); less(t116795, get(g_54695, NM(914), SITE(79104)), 0); })); }); truthy(t116799) ? t116799 : ({ const Value t116797 = get(self, NM(183), SITE(79105)); ({ const Value t116798[] = {Value(function(w8378, "", 1, {g_54695, lane3_54682}, 2))}; invoke(t116797, NM(55), SITE(79106), t116798, uint32_t(1)); }); }); }); })) ? ({ const Value t116791[] = {get(g_54695, NM(58), SITE(79096))}; call(G.into_1023, undefined, t116791, uint32_t(1)); }) : Value(0.0))});
}
// merge 30808
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54827 = c[0]; Value i_54828 = c[1]; Value dt_54829 = c[2]; 
if (truthy(({ const Value t117300 = get(g_54827, NM(178), SITE(79660)); truthy(t117300) ? t117300 : Value(!truthy(({ Value t117298; t117298 = ({ const Value t117299 = get(self, NM(412), SITE(79661)); if (t117299.none()) goto L117297; get(t117299, NM(183), SITE(79662)); }); L117297: t117298; }))); }))) {
return Value(true);
}
(void)({ const Value t117303 = ({ Value t117302 = ({ const Value t117301 = get(g_54827, NM(1444), SITE(79663)); truthy(t117301) ? t117301 : Value(0.0); }); add(t117302, (less(get(g_54827, NM(167), SITE(79664)), Value(0.5), 0) ? dt_54829 : Value(0.0))); }); set(g_54827, NM(1444), t117303, SITE(79665)); t117303; });
if (less(get(g_54827, NM(1444), SITE(79666)), Value(25.0), 1)) {
return Value(({ const bool t117304 = true; set(g_54827, NM(178), Value(t117304), SITE(79667)); t117304; }));
}
for (Walk t117305(get(get(self, NM(412), SITE(79668)), NM(183), SITE(79669))); t117305.next();) { Value o_54830 = t117305.now();
if (((less(get(o_54830, NM(114), SITE(79670)), Value(0.0), 1) && less(({ const Value t117306 = get(o_54830, NM(53), SITE(79671)); !t117306.none() ? t117306 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_54830, NM(523), SITE(79672))))) {
{
Value m3_54831 = add(({ Value t117307 = get(i_54828, NM(77), SITE(79673)); add(t117307, get(G.STOP_674, NM(100), SITE(79674))); }), Value(90.0)); double his2_54832 = ({ double t117308 = (num(m3_54831) - num(get(o_54830, NM(77), SITE(79675)))); (t117308 / Jmax(4.0, num(get(o_54830, NM(167), SITE(79676))))); }); double mine5_54833 = ({ double t117309 = (num(m3_54831) - num(get(g_54827, NM(77), SITE(79677)))); (t117309 / Jmax(9.0, num(add(get(g_54827, NM(167), SITE(79678)), Value(5.0))))); });
if (((less(get(o_54830, NM(77), SITE(79679)), m3_54831, 0) && (his2_54832 < (mine5_54833 + 1.5))) && ({ Value t117310 = get(o_54830, NM(77), SITE(79680)); less(t117310, Value((num(get(g_54827, NM(77), SITE(79681))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t117312 = get(g_54827, NM(77), SITE(79683)); less(t117312, add(get(i_54828, NM(77), SITE(79684)), Value(140.0)), 1); }) ? ({ const bool t117311 = true; set(g_54827, NM(178), Value(t117311), SITE(79682)); t117311; }) : true));
}
// group4 36355
Value w8578(const Call& c) { (void)c;     Value S37_55323 = c[0]; Value who4_55324 = c[1]; Value n3_55325 = c[2]; Value t120201 = c[3]; if (t120201.undef()) t120201 = TX(12); Value from3_55326 = t120201; Value t120202 = c[4]; if (t120202.undef()) t120202 = Value(1.0); Value gap3_55327 = t120202; 
return ({ const Value t120203 = global(NM(154), SITE(81758)); ({ const Value t120204[] = {made(SHAPE(11), {n3_55325}), Value(function(w8579, "", 2, {S37_55323, who4_55324, from3_55326, gap3_55327}, 2))}; invoke(t120203, NM(100), SITE(81759), t120204, uint32_t(2)); }); });
}
// alone 38047
Value w8739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55871 = c[0]; Value a2_55872 = c[1]; 
Value P14_55873 = get(self, NM(929), SITE(83244));
if (!truthy(P14_55873)) {
return undefined;
}
(void)({ Value t121847 = ({ Obj* t121834 = object(2); copyInto(t121834, K_55871); t121834->put(NM(873), self); Value{t121834}; }); Value t121848 = ({ const Value t121835 = K_55871; ({ const Value t121836[] = {({ Value t121837 = get(P14_55873, NM(77), SITE(83245)); add(t121837, get(a2_55872, NM(7), SITE(83246))); }), get(a2_55872, NM(108), SITE(83247))}; invoke(t121835, NM(296), SITE(83248), t121836, uint32_t(2)); }); }); Value t121849 = ({ const Value t121838 = K_55871; ({ const Value t121839[] = {({ Value t121844 = ({ const Value t121840 = get(K_55871, NM(119), SITE(83249)); ({ const Value t121841[] = {({ Value t121842 = get(P14_55873, NM(77), SITE(83250)); add(t121842, get(a2_55872, NM(7), SITE(83251))); })}; invoke(t121840, NM(40), SITE(83252), t121841, uint32_t(1)); }); }); add(t121844, ({ const Value t121843 = get(a2_55872, NM(635), SITE(83253)); truthy(t121843) ? t121843 : Value(0.0); })); }), get(a2_55872, NM(108), SITE(83254))}; invoke(t121838, NM(297), SITE(83255), t121839, uint32_t(2)); }); }); f1487(t121847, a2_55872, t121848, t121849, ({ Value t121846 = get(K_55871, NM(181), SITE(83256)); (num(t121846) / num(({ Value t121845 = get(a2_55872, NM(108), SITE(83257)); add(t121845, get(K_55871, NM(285), SITE(83258))); }))); })); });
return undefined;
}
// outside 38071
Value w8747(const Call& c) { (void)c;     Value K_55892 = c[0]; Value a2_55893 = c[1]; 
return Value(((equal(get(get(get(K_55892, NM(119), SITE(83310)), NM(78), SITE(83311)), NM(49), SITE(83312)), TX(55)) && !truthy(get(a2_55893, NM(431), SITE(83313)))) && !truthy(({ Value t121905; t121905 = ({ const Value t121907 = ({ const Value t121906 = get(K_55892, NM(873), SITE(83314)); if (t121906.none()) goto L121904; get(t121906, NM(939), SITE(83315)); }); if (t121907.none()) goto L121904; get(t121907, NM(490), SITE(83316)); }); L121904: t121905; }))));
}
// courier 38211
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55972 = c[0]; Value a2_55973 = c[1]; Value x_55974 = c[2]; Value y_55975 = c[3]; Value m3_55976 = c[4]; Value t_55977 = c[5]; Value line8_55978 = c[6]; 
Value P14_55979 = ({ const Value t122021[] = {K_55972, a2_55973, x_55974, y_55975, m3_55976, line8_55978}; call(G.pen2_1186, undefined, t122021, uint32_t(6)); });
(void)({ const Value t122022 = P14_55979; ({ const Value t122023[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6781)}; invoke(t122022, NM(248), SITE(83380), t122023, uint32_t(5)); }); });
for (Walk t122024(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t122024.next();) { Value q2_55980 = t122024.now();
(void)({ const Value t122025[] = {P14_55979, t_55977, q2_55980, Value(0.12)}; call(G.wheel2_1187, undefined, t122025, uint32_t(4)); });
}
(void)({ const Value t122026 = P14_55979; ({ const Value t122027[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t122028[] = {({ const Value t122029 = get(a2_55973, NM(149), SITE(83381)); truthy(t122029) ? t122029 : TX(6782); })}; call(t_55977, undefined, t122028, uint32_t(1)); })}; invoke(t122026, NM(278), SITE(83382), t122027, uint32_t(2)); }); });
(void)({ const Value t122030 = P14_55979; ({ const Value t122031[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t122032[] = {TX(6783)}; call(t_55977, undefined, t122032, uint32_t(1)); })}; invoke(t122030, NM(278), SITE(83383), t122031, uint32_t(2)); }); });
(void)({ const Value t122033 = P14_55979; ({ const Value t122034[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t122035[] = {TX(6784)}; call(t_55977, undefined, t122035, uint32_t(1)); }), Value(0.05)}; invoke(t122033, NM(48), SITE(83384), t122034, uint32_t(3)); }); });
(void)({ const Value t122036 = P14_55979; ({ const Value t122037[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_55978, Value(0.014)}; invoke(t122036, NM(48), SITE(83385), t122037, uint32_t(3)); }); });
(void)({ const Value t122038 = P14_55979; ({ const Value t122039[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t122040[] = {TX(1047)}; call(t_55977, undefined, t122040, uint32_t(1)); })}; invoke(t122038, NM(278), SITE(83386), t122039, uint32_t(2)); }); });
(void)({ const Value t122041 = P14_55979; ({ const Value t122042[] = {Value(0.4), Value(0.36), Value(0.03), TX(6785), Value(false)}; invoke(t122041, NM(231), SITE(83387), t122042, uint32_t(5)); }); });
return undefined;
}
// function 44145
Value w8948(const Call& c) { (void)c;   const Value q2_57043 = c.fn->held_()[0]; const Value k_57052 = c.fn->held_()[1];  Value d_57059 = c[0]; Value i_57060 = c[1]; 
return Value((({ Value t124249 = element(element(q2_57043, add(i_57060, Value(1.0))), k_57052); (num(t124249) - num(element(element(q2_57043, i_57060), k_57052))); }) / num(d_57059)));
}
// bench 46156
Value w9040(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1528;
}
// function 46609
Value w9178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57639 = c.fn->held_()[0]; const Value dirt2_57646 = c.fn->held_()[1]; const Value j_57638 = c.fn->held_()[2]; const Value line8_57643 = c.fn->held_()[3];  Value h4_57652 = c[0]; 
Value X_57653 = add(S03_57639, Value(({ Value t125384 = ({ const Value t125383[] = {Value(0.0)}; call(h4_57652, undefined, t125383, uint32_t(1)); }); (num(t125384) * G.CELL7_1340); })));
double n3_57654 = double(i32((10.0 + (12.0 * num(({ const Value t125385[] = {Value(1.0)}; call(h4_57652, undefined, t125385, uint32_t(1)); }))))) | i32(0.0)); double c2_57655 = (less(({ const Value t125386[] = {Value(2.0)}; call(h4_57652, undefined, t125386, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_229); double u_57656 = (0.55 + (0.28 * num(({ const Value t125387[] = {Value(3.0)}; call(h4_57652, undefined, t125387, uint32_t(1)); }))));
if ((!truthy(({ const Value t125388[] = {X_57653}; call(dirt2_57646, undefined, t125388, uint32_t(1)); })) || !truthy(({ const Value t125389[] = {add(X_57653, Value((n3_57654 * u_57656)))}; call(dirt2_57646, undefined, t125389, uint32_t(1)); })))) {
return undefined;
}
{ double i_57657 = 0.0;
for (; (i_57657 < n3_57654); (i_57657 = (i_57657 + 1.0))) {
{
Value m3_57658 = ({ const Value t125391[] = {Value(((M_PI * (i_57657 + 0.5)) / n3_57654))}; call(G.sin8_1349, undefined, t125391, uint32_t(1)); }); double a2_57659 = ({ double t125394 = (1.5 * (0.5 + (0.5 * num(m3_57658)))); (t125394 * (0.8 + (0.3 * num(({ const Value t125392 = self; ({ const Value t125393[] = {Value(207.0), j_57638, Value(i_57657)}; invoke(t125392, NM(182), SITE(85395), t125393, uint32_t(3)); }); }))))); });
(void)({ const Value t125395[] = {listed({listed({X_57653, Value((c2_57655 - a2_57659))}), listed({({ Value t125398 = X_57653; add(t125398, Value(((num(({ const Value t125396 = self; ({ const Value t125397[] = {Value(208.0), j_57638, Value(i_57657)}; invoke(t125396, NM(182), SITE(85396), t125397, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_57655 + (a2_57659 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1512), {Value(1.0)})}; call(line8_57643, undefined, t125395, uint32_t(4)); });
(void)(X_57653 = ({ Value t125401 = X_57653; add(t125401, Value((u_57656 * (0.85 + (0.3 * num(({ const Value t125399 = self; ({ const Value t125400[] = {Value(209.0), j_57638, Value(i_57657)}; invoke(t125399, NM(182), SITE(85397), t125400, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 46712
Value w9200(const Call& c) { (void)c;   const Value P14_57740 = c.fn->held_()[0]; const Value g_57742 = c.fn->held_()[1];  Value x_57744 = c[0]; Value y_57745 = c[1]; 
(void)(x_57744 = Value((num(x_57744) * num(P14_57740))));
(void)(y_57745 = Value((num(y_57745) * num(P14_57740))));
double i_57746 = std::floor(num(x_57744)); double j_57747 = std::floor(num(y_57745));
double m3_57748 = 9.0;
{ double b_57749 = (-1.0);
for (; (b_57749 < 2.0); (b_57749 = (b_57749 + 1.0))) {
{ double a2_57750 = (-1.0);
for (; (a2_57750 < 2.0); (a2_57750 = (a2_57750 + 1.0))) {
{
double o_57751 = (({ double t125549 = (Jmod(num(add(Value((j_57747 + b_57749)), P14_57740)), num(P14_57740)) * num(P14_57740)); (t125549 + Jmod(num(add(Value((i_57746 + a2_57750)), P14_57740)), num(P14_57740))); }) * 2.0); double dx_57752 = ({ Value t125551 = ({ double t125550 = (i_57746 + a2_57750); add(Value(t125550), element(g_57742, o_57751)); }); (num(t125551) - num(x_57744)); }); double dy_57753 = ({ Value t125553 = ({ double t125552 = (j_57747 + b_57749); add(Value(t125552), element(g_57742, (o_57751 + 1.0))); }); (num(t125553) - num(y_57745)); }); double d_57754 = ((dx_57752 * dx_57752) + (dy_57753 * dy_57753));
if ((d_57754 < m3_57748)) {
(void)(m3_57748 = d_57754);
}
}
} }
} }
return Value(m3_57748);
}
// tileRow 46747
Value w9201(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G6_1371)) {
(void)({ const Value t125555 = ({ Value t125554 = G.going_1375; if (!truthy(t125554)) { t125554 = call(G.tiles_6125, undefined, nullptr, uint32_t(0)); G.going_1375 = t125554; } t125554; }); invoke(t125555, NM(494), SITE(85447), nullptr, uint32_t(0)); });
}
return undefined;
}
// sc 47088
Value w9222(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57942 = c[0]; Value seed2_57943 = c[1]; Value ph_57944 = c[2]; 
Value r_57945 = ({ const Value t125846[] = {seed2_57943, Value(14.0)}; call(G.dice3_1384, undefined, t125846, uint32_t(2)); }); Value l_57946 = Value(array()); double n3_57947 = std::ceil((num(W8_57942) * 1.8)); Value slope2_57948 = ({ const Value t125847[] = {Value((-0.05)), Value(0.05)}; call(r_57945, undefined, t125847, uint32_t(2)); }); Value gap3_57949 = ({ const Value t125848[] = {Value(0.2), Value(0.9)}; call(r_57945, undefined, t125848, uint32_t(2)); });
{ double i_57950 = 0.0;
for (; (i_57950 < n3_57947); (i_57950 = (i_57950 + 1.0))) {
{
double u_57951 = (num(({ double t125851 = i_57950; add(Value(t125851), ({ const Value t125850[] = {Value(0.05), Value(0.95)}; call(r_57945, undefined, t125850, uint32_t(2)); })); })) / n3_57947); double e_57952 = Jpow(std::sin((M_PI * u_57951)), 0.7);
if (((std::fabs((u_57951 - num(gap3_57949))) < 0.05) && less(call(r_57945, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_57953 = ({ double t125853 = (0.3 + ((num(slope2_57948) * (u_57951 - 0.5)) * num(W8_57942))); add(Value(t125853), ({ const Value t125852[] = {Value((-0.07)), Value(0.1)}; call(r_57945, undefined, t125852, uint32_t(2)); })); });
(void)({ const Value t125854 = l_57946; ({ const Value t125855[] = {listed({Value((num(W8_57942) * (0.09 + (0.82 * u_57951)))), y_57953, Value((num(({ const Value t125856[] = {Value(0.3), Value(0.9)}; call(r_57945, undefined, t125856, uint32_t(2)); })) * (0.3 + (0.7 * e_57952)))), ({ const Value t125857[] = {Value(0.0), Value(0.1)}; call(r_57945, undefined, t125857, uint32_t(2)); })})}; invoke(t125854, NM(2), SITE(85464), t125855, uint32_t(1)); }); });
if (less(call(r_57945, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t125858 = l_57946; ({ const Value t125859[] = {listed({Value((num(W8_57942) * (0.12 + (0.76 * u_57951)))), add(y_57953, ({ const Value t125860[] = {Value(0.04), Value(0.2)}; call(r_57945, undefined, t125860, uint32_t(2)); })), Value((num(({ const Value t125861[] = {Value(0.2), Value(0.5)}; call(r_57945, undefined, t125861, uint32_t(2)); })) * e_57952)), ({ const Value t125862[] = {Value(0.02), Value(0.12)}; call(r_57945, undefined, t125862, uint32_t(2)); })})}; invoke(t125858, NM(2), SITE(85465), t125859, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125863[] = {W8_57942, l_57946, seed2_57943, ph_57944, made(SHAPE(1529), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6126, undefined, t125863, uint32_t(5)); });
}
// as 47250
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58186 = c[0]; Value ph_58187 = c[1]; Value r_58188 = c[2]; 
Value a2_58189 = ({ const Value t126125[] = {Value((-0.5)), Value(0.5)}; call(r_58188, undefined, t126125, uint32_t(2)); }); double ca_58190 = std::cos(num(a2_58189)); double sa_58191 = std::sin(num(a2_58189)); Value s0_58192 = ({ const Value t126126[] = {s2_58186, Value(7.0)}; call(G.hash_226, undefined, t126126, uint32_t(2)); }); Value s1_58193 = ({ const Value t126127[] = {s2_58186, Value(8.0)}; call(G.hash_226, undefined, t126127, uint32_t(2)); });
return Value(function(w9244, "", 3, {Value(ca_58190), Value(sa_58191), s0_58192, s1_58193, ph_58187}, 2));
}
// function 47333
Value w9256(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58312 = c.fn->held_()[0]; const Value s1_58313 = c.fn->held_()[1]; const Value ph_58311 = c.fn->held_()[2];  Value U2_58314 = c[0]; Value Z6_58315 = c[1]; Value lod_58316 = c[2]; 
Value m3_58317 = ({ const Value t126260[] = {add(Value((num(U2_58314) * 0.035)), s0_58312), ({ Value t126261 = add(Value((num(Z6_58315) * 0.06)), s1_58313); add(t126261, Value((num(ph_58311) * 0.006))); })}; call(G.fb_1378, undefined, t126260, uint32_t(2)); }); Value n3_58318 = ({ const Value t126262[] = {add(Value((num(U2_58314) * 0.16)), s1_58313), Value(({ double t126263 = (num(Z6_58315) * 0.3); (t126263 + (0.2 * num(m3_58317))); }))}; call(G.fb_1378, undefined, t126262, uint32_t(2)); }); Value f3_58319 = ({ const Value t126264[] = {Value(({ double t126265 = (num(U2_58314) * 0.1); (t126265 + (0.3 * num(m3_58317))); })), add(Value((num(Z6_58315) * 1.5)), s0_58312)}; call(G.fb_1378, undefined, t126264, uint32_t(2)); }); Value band5_58320 = ({ const Value t126266[] = {({ const Value t126267[] = {add(Value((num(U2_58314) * 0.045)), s1_58313), add(Value(({ double t126268 = (num(Z6_58315) * 0.1); (t126268 + (0.25 * num(m3_58317))); })), s0_58312)}; call(G.fb_1378, undefined, t126267, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_225, undefined, t126266, uint32_t(3)); }); double y_58321 = ({ double t126270 = ({ double t126269 = (num(Z6_58315) * 1.0); (t126269 + (2.2 * num(m3_58317))); }); (t126270 + (0.22 * num(U2_58314))); }); double w_58322 = (0.5 + (0.5 * std::sin(((y_58321 * 13.0) + (3.5 * num(n3_58318)))))); double w2_58323 = (0.5 + (0.5 * std::sin(({ double t126272 = (({ double t126271 = (num(Z6_58315) * 0.8); (t126271 - (num(U2_58314) * 0.8)); }) * 15.0); (t126272 + (9.0 * num(m3_58317))); })))); Value side7_58324 = ({ const Value t126273[] = {({ const Value t126274[] = {Value(((num(U2_58314) * 0.08) - num(s0_58312))), Value((num(Z6_58315) * 0.08))}; call(G.fb_1378, undefined, t126274, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_225, undefined, t126273, uint32_t(3)); });
(void)(G.A_1380 = ({ const Value t126275[] = {Value(({ double t126281 = ((({ double t126279 = ({ double t126278 = ({ double t126277 = (0.16 + ({ double t126276 = ((0.42 * Jpow(w_58322, 1.6)) * num(lod_58316)); (t126276 * (1.0 - (0.6 * num(side7_58324)))); })); (t126277 + (((0.3 * Jpow(w2_58323, 2.0)) * num(lod_58316)) * num(side7_58324))); }); (t126278 + (0.55 * num(f3_58319))); }); (t126279 + (0.3 * num(n3_58318))); }) * num(band5_58320)) * 1.35); (t126281 * num(({ const Value t126280[] = {Z6_58315, Value(2.7), Value(5.5)}; call(G.ease_225, undefined, t126280, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t126275, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.45 * (1.0 - num(G.A_1380)))));
return undefined;
}
// fits 48641
Value w9302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58526 = c[0]; 
Value T4_58527 = ({ const Value t126909 = ({ const Value t126908 = get(self, NM(508), SITE(86161)); !t126908.none() ? t126908 : get(self, NM(2442), SITE(86162)); }); !t126909.none() ? t126909 : Value(12.0); }); double h4_58528 = Jmod((Jmod(num(get(self, NM(122), SITE(86163))), 24.0) + 24.0), 24.0); double night11_58529 = (((h4_58528 < 7.5) || (h4_58528 > 21.0)) ? 1.0 : 0.0); Value arid_58530 = ({ const Value t126910 = get(self, NM(478), SITE(86164)); truthy(t126910) ? t126910 : Value(0.0); }); double sea_58531 = (((equal(get(get(self, NM(78), SITE(86165)), NM(49), SITE(86166)), TX(33)) || equal(get(get(self, NM(78), SITE(86167)), NM(49), SITE(86168)), TX(653))) || equal(get(get(self, NM(78), SITE(86169)), NM(49), SITE(86170)), TX(70))) ? 1.0 : 0.0);
if (equal(k_58526, TX(6934))) {
return Value((truthy(arid_58530) ? 0.0 : ({ double t126911 = (((h4_58528 > 1.0) && (h4_58528 < 8.0)) ? 1.0 : ((((h4_58528 > 22.0) || (h4_58528 <= 1.0)) || ((h4_58528 < 10.0) && less(T4_58527, Value(8.0), 0))) ? 0.5 : 0.0)); (t126911 * (less(T4_58527, Value(22.0), 1) ? 0.1 : (less(T4_58527, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_58526, TX(6935))) {
return Value((truthy(({ const bool t126913 = less(T4_58527, Value((-1.0)), 0); !t126913 ? Value(t126913) : ({ const double t126912 = night11_58529; truthy(t126912) ? Value(t126912) : Value((h4_58528 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_58526, TX(3225))) {
return Value((((less(T4_58527, Value(24.0), 1) && (h4_58528 > 10.0)) && (h4_58528 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_58526, TX(6936))) {
return Value((less(T4_58527, Value(14.0), 1) ? (((h4_58528 > 13.0) && (h4_58528 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_58526, TX(6937))) {
return Value((less(T4_58527, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_58526, TX(6938))) {
return Value(((less(T4_58527, Value(16.0), 1) && !truthy(sea_58531)) ? 1.0 : (less(T4_58527, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_58526, TX(6939))) {
return Value((truthy(({ const double t126914 = sea_58531; !truthy(t126914) ? Value(t126914) : Value(less(T4_58527, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_58526, TX(6940))) {
return Value((less(T4_58527, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_58526, TX(6941))) {
return arid_58530;
}
if ((((equal(k_58526, TX(6942)) || equal(k_58526, TX(6943))) || equal(k_58526, TX(6944))) || equal(k_58526, TX(3222)))) {
return Value((truthy(arid_58530) ? 0.35 : 1.0));
}
return Value(1.0);
}
// add10 48662
Value f9306(Value k_58541, double w_58542, Value l_58537) { 
return ({ const Value t126934 = l_58537; ({ const Value t126935[] = {listed({k_58541, Value(w_58542)})}; invoke(t126934, NM(2), SITE(86183), t126935, uint32_t(1)); }); });
}
// when 49165
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58716 = c[0]; 
return ({ const Value t127703[] = {get(q2_58716, NM(121), SITE(86884)), Value(0.5), Value(0.8)}; call(G.ease_225, undefined, t127703, uint32_t(3)); });
}
// when 49167
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58718 = c[0]; 
return Value(({ Value t127707 = ({ const Value t127705[] = {get(q2_58718, NM(121), SITE(86886)), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t127705, uint32_t(3)); }); (num(t127707) * (1.0 - num(({ const Value t127706[] = {get(q2_58718, NM(121), SITE(86887)), Value(0.85), Value(1.0)}; call(G.ease_225, undefined, t127706, uint32_t(3)); })))); }));
}
// function 51289
Value w9521(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_60169 = c.fn->held_()[0]; const Value R3_60167 = c.fn->held_()[1]; const Value s2_60166 = c.fn->held_()[2];   
(void)({ const Value t130918 = p2_60169; ({ const Value t130919[] = {Value(0.0), Value(0.0), R3_60167, (truthy(get(s2_60166, NM(1273), SITE(89494))) ? ({ const Value t130920 = p2_60169; ({ const Value t130921[] = {Value((-num(R3_60167))), R3_60167, R3_60167, Value((-num(R3_60167))), listed({Value(0.0), TX(6981)}), listed({Value(0.45), TX(4044)}), listed({Value(1.0), TX(6982)})}; invoke(t130920, NM(236), SITE(89492), t130921, uint32_t(7)); }); }) : ({ const Value t130922 = p2_60169; ({ const Value t130923[] = {Value((-num(R3_60167))), R3_60167, R3_60167, Value((-num(R3_60167))), listed({Value(0.0), TX(6983)}), listed({Value(0.5), TX(6984)}), listed({Value(1.0), TX(6985)})}; invoke(t130922, NM(236), SITE(89493), t130923, uint32_t(7)); }); }))}; invoke(t130918, NM(112), SITE(89495), t130919, uint32_t(4)); }); });
(void)({ const Value t130924 = p2_60169; ({ const Value t130925[] = {Value(0.0), Value(0.0), Value((num(R3_60167) * 0.62)), TX(1636)}; invoke(t130924, NM(112), SITE(89496), t130925, uint32_t(4)); }); });
if (!truthy(get(s2_60166, NM(1273), SITE(89497)))) {
for (Walk t130926(listed({Value(0.72), Value(0.8), Value(0.9)})); t130926.next();) { Value q2_60170 = t130926.now();
(void)({ const Value t130927 = p2_60169; ({ const Value t130928[] = {Value(0.0), Value(0.0), Value((num(R3_60167) * num(q2_60170))), Value(0.0), Value(G.TAU28_1488), TX(6986), Value(0.003)}; invoke(t130927, NM(175), SITE(89498), t130928, uint32_t(7)); }); });
}
} else {
{ double n3_60171 = 0.0;
for (; (n3_60171 < 10.0); (n3_60171 = (n3_60171 + 1.0))) {
(void)({ const Value t130930 = p2_60169; ({ const Value t130931[] = {Value(((std::cos(((({ double t130932 = n3_60171; (t130932 * G.TAU28_1488); }) / 10.0) + 0.3)) * num(R3_60167)) * 0.82)), Value(((std::sin(((({ double t130933 = n3_60171; (t130933 * G.TAU28_1488); }) / 10.0) + 0.3)) * num(R3_60167)) * 0.82)), Value(0.006), TX(6987), Value(0.0)}; invoke(t130930, NM(112), SITE(89499), t130931, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 52085
Value w9617(const Call& c) { (void)c;   const Value o_60460 = c.fn->held_()[0];  Value p3_60462 = c[0]; 
return f1777(p3_60462, o_60460);
}
// constructor 54448
Value w9740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61006 = c[0]; 
(void)({ const Value t132907 = w_61006; set(self, NM(4), t132907, SITE(90685)); t132907; });
(void)({ const Value t132909 = ({ const Value t132908[] = {w_61006}; construct(G.Waters_449, t132908, uint32_t(1)); }); set(self, NM(334), t132909, SITE(90686)); t132909; });
(void)({ const Value t132910 = Value(array()); set(self, NM(329), t132910, SITE(90687)); t132910; });
(void)({ const Value t132911 = get(get(w_61006, NM(78), SITE(90688)), NM(392), SITE(90689)); set(self, NM(372), t132911, SITE(90690)); t132911; });
(void)({ const Value t132914 = ({ const Value t132912 = G.Z3_1696; ({ const Value t132913[] = {Value(function(w9741, "", 0, {}, 2))}; invoke(t132912, NM(16), SITE(90691), t132913, uint32_t(1)); }); }); set(self, NM(611), t132914, SITE(90692)); t132914; });
(void)({ const double t132915 = 0.0; set(self, NM(181), Value(t132915), SITE(90693)); t132915; });
return self;
}
// set2 54856
Value w9786(const Call& c) { (void)c;     Value n3_61315 = c[0]; Value f3_61316 = c[1]; 
return ({ const Value t133467 = global(NM(154), SITE(91043)); ({ const Value t133468[] = {made(SHAPE(11), {n3_61315}), Value(function(w9787, "", 2, {f3_61316}, 2))}; invoke(t133467, NM(100), SITE(91044), t133468, uint32_t(2)); }); });
}
// leaf4 59313
Value f9813(double e_61444, double len2_61445, Value col_61446, Value X_61434, Value Y_61435, Value P14_61428) { 
double u_61447 = (M_PI * e_61444); Value up6_61448 = Value(array()); Value lo_61449 = Value(array());
{ double k_61450 = 0.0;
for (; (k_61450 <= 6.0); (k_61450 = (k_61450 + 1.0))) {
{
double v_61451 = (k_61450 / 6.0); Value x_61452 = add(X_61434, Value(((std::cos(u_61447) * len2_61445) * v_61451))); double y_61453 = (num(add(Y_61435, Value((((std::sin(u_61447) * len2_61445) * v_61451) * 0.92)))) - ((0.95 * v_61451) * v_61451)); double w_61454 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_61451 * 0.9))))), 0.7));
(void)({ const Value t133763 = up6_61448; ({ const Value t133764[] = {listed({x_61452, Value((y_61453 + (w_61454 * 0.45)))})}; invoke(t133763, NM(2), SITE(91213), t133764, uint32_t(1)); }); });
(void)({ const Value t133765 = lo_61449; ({ const Value t133766[] = {listed({x_61452, Value((y_61453 - (w_61454 * 0.75)))})}; invoke(t133765, NM(974), SITE(91214), t133766, uint32_t(1)); }); });
}
} }
(void)({ const Value t133767 = P14_61428; ({ const Value t133768[] = {({ Arr* t133769 = array(2); spread(t133769, up6_61448); spread(t133769, lo_61449); Value{t133769}; }), ({ const Value t133770 = get(P14_61428, NM(988), SITE(91215)); ({ const Value t133771[] = {col_61446, Value(0.35)}; invoke(t133770, NM(281), SITE(91216), t133771, uint32_t(2)); }); }), Value(false)}; invoke(t133767, NM(245), SITE(91217), t133768, uint32_t(3)); }); });
return undefined;
}
// mat5 60550
Value f9938(Value q2_62251, Value a2_62252, Value css12_62246, Value mixc16_62247, Value K_62244, Value z_62245, Value L3_62248, double dark5_62249) { if (missing(a2_62252)) a2_62252 = Value(1.0); 
return ({ const Value t135916[] = {({ const Value t135917[] = {({ const Value t135918 = K_62244; ({ const Value t135919[] = {z_62245, ({ const Value t135920 = L3_62248; ({ const Value t135921[] = {q2_62251}; invoke(t135920, NM(267), SITE(92506), t135921, uint32_t(1)); }); })}; invoke(t135918, NM(284), SITE(92507), t135919, uint32_t(2)); }); }), get(L3_62248, NM(78), SITE(92508)), Value(dark5_62249)}; call(mixc16_62247, undefined, t135917, uint32_t(3)); }), a2_62252}; call(css12_62246, undefined, t135916, uint32_t(2)); });
}
Value w9938(const Call& c) { (void)c; const Value css12_62246 = c.fn->held_()[0]; const Value mixc16_62247 = c.fn->held_()[1]; const Value K_62244 = c.fn->held_()[2]; const Value z_62245 = c.fn->held_()[3]; const Value L3_62248 = c.fn->held_()[4]; const double dark5_62249 = num(c.fn->held_()[5]); return Value(f9938(c[0], c[1], css12_62246, mixc16_62247, K_62244, z_62245, L3_62248, dark5_62249)); }
// low3 62154
Value w10111(const Call& c) { (void)c;     Value g_62949 = c[0]; Value w_62950 = c[1]; 
(void)({ const Value t137347 = listed({listed({Value(((-0.1) * num(w_62950))), Value(0.0)}), listed({Value(((-0.7) * num(w_62950))), Value(0.34)}), listed({Value(((-0.62) * num(w_62950))), Value(0.68)}), listed({Value(((-0.2) * num(w_62950))), Value(0.95)}), listed({Value((0.24 * num(w_62950))), Value(1.0)}), listed({Value((0.66 * num(w_62950))), Value(0.7)}), listed({Value((0.72 * num(w_62950))), Value(0.36)}), listed({Value((0.1 * num(w_62950))), Value(0.0)})}); set(g_62949, NM(337), t137347, SITE(93431)); t137347; });
return g_62949;
}
// function 63165
Value w10176(const Call& c) { (void)c;   const Value K_63347 = c.fn->held_()[0]; const Value i_63348 = c.fn->held_()[1]; Box* e_63359 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63350 = c.fn->held_()[3];   
return ({ const Value t138653 = K_63347; ({ const Value t138654[] = {TX(1235), Value(({ double t138657 = ({ double t138655 = (num(get(i_63348, NM(77), SITE(94155))) - 26.0); (t138655 + (num(e_63359->v) * 3.0)); }); (t138657 + (1.4 * std::sin(num(({ double t138656 = (num(get(K_63347, NM(123), SITE(94156))) * 0.07); add(Value(t138656), e_63359->v); }))))); })), Value(({ double t138658 = (num(get(i_63348, NM(108), SITE(94157))) - 2.0); (t138658 + double(i32(num(e_63359->v)) & i32(1.0))); })), made(SHAPE(1621), {Value((less(({ const Value t138659[] = {add(Value(20.0), e_63359->v)}; call(r_63350, undefined, t138659, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7427), TX(7428), get(K_63347, NM(123), SITE(94158))})}; invoke(t138653, NM(946), SITE(94159), t138654, uint32_t(4)); }); });
}
// function 64508
Value w10308(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64021 = c.fn->held_()[0]; const Value T4_64020 = c.fn->held_()[1]; const Value town2_64017 = c.fn->held_()[2];  Value K2_64022 = c[0]; Value P14_64023 = c[1]; 
if (truthy(({ const bool t140155 = (Jmod(num(({ Value t140152 = get(p_64021, NM(110), SITE(95122)); add(t140152, get(T4_64020, NM(236), SITE(95123))); })), 3.0) == 2.0); t140155 ? Value(t140155) : ({ const Value t140154 = town2_64017; !truthy(t140154) ? t140154 : ({ const Value t140153[] = {K2_64022, get(p_64021, NM(83), SITE(95124))}; call(G.atSign_1995, undefined, t140153, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t140156 = P14_64023; ({ const Value t140157[] = {Value(0.0), Value(0.0), Value(1.6), TX(88), get(p_64021, NM(110), SITE(95125))}; invoke(t140156, NM(261), SITE(95126), t140157, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t140158[] = {P14_64023, Value(0.0), Value((-0.1)), Value(({ double t140159 = (truthy(town2_64017) ? 10.0 : 8.0); (t140159 + (3.0 * num(get(p_64021, NM(182), SITE(95127))))); })), Value(double(i32(num(({ Value t140160 = get(p_64021, NM(110), SITE(95128)); add(t140160, get(T4_64020, NM(236), SITE(95129))); }))) & i32(15.0)))}; call(G.palm_1773, undefined, t140158, uint32_t(5)); });
if (truthy(({ const Value t140162 = ({ const Value t140161 = town2_64017; !truthy(t140161) ? t140161 : Value(less(get(get(K2_64022, NM(171), SITE(95130)), NM(203), SITE(95131)), Value(0.02), 1)); }); !truthy(t140162) ? t140162 : Value(!truthy(get(get(K2_64022, NM(121), SITE(95132)), NM(1342), SITE(95133)))); }))) {
(void)({ const Value t140163[] = {K2_64022, P14_64023, Value(function(w10309, "", 2, {p_64021, T4_64020}, 2))}; call(G.alive_1682, undefined, t140163, uint32_t(3)); });
}
return undefined;
}
// function 64720
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64063 = c.fn->held_()[0];  Value K_64064 = c[0]; Value i_64065 = c[1]; Value T4_64066 = c[2]; 
if (!truthy(({ const Value t140226[] = {K_64064, i_64065}; call(G.wet3_1836, undefined, t140226, uint32_t(2)); }))) {
return ({ const Value t140227[] = {K_64064, i_64065, T4_64066}; call(f3_64063, undefined, t140227, uint32_t(3)); });
}
Value z_64067 = add(({ const Value t140228[] = {get(K_64064, NM(119), SITE(95190)), get(i_64065, NM(77), SITE(95191))}; call(G.far2_477, undefined, t140228, uint32_t(2)); }), Value(24.0));
if (less(z_64067, Value(200.0), 0)) {
return undefined;
}
double m3_64068 = ({ Value t140229 = get(K_64064, NM(181), SITE(95192)); (num(t140229) / num(add(z_64067, get(K_64064, NM(285), SITE(95193))))); });
(void)({ const Value t140230[] = {K_64064, ({ Obj* t140231 = object(2); copyInto(t140231, i_64065); t140231->put(NM(108), z_64067); Value{t140231}; }), ({ Obj* t140232 = object(5); copyInto(t140232, T4_64066); t140232->put(NM(83), ({ const Value t140233 = K_64064; ({ const Value t140234[] = {get(i_64065, NM(77), SITE(95194)), z_64067}; invoke(t140233, NM(296), SITE(95195), t140234, uint32_t(2)); }); })); t140232->put(NM(8), add(({ const Value t140235 = K_64064; ({ const Value t140236[] = {({ const Value t140237 = get(K_64064, NM(78), SITE(95196)); ({ const Value t140238[] = {get(i_64065, NM(77), SITE(95197)), z_64067}; invoke(t140237, NM(53), SITE(95198), t140238, uint32_t(2)); }); }), z_64067}; invoke(t140235, NM(297), SITE(95199), t140236, uint32_t(2)); }); }), Value(1.0))); t140232->put(NM(235), Value(m3_64068)); t140232->put(NM(240), ({ const Value t140239[] = {K_64064, z_64067}; call(G.near23_1823, undefined, t140239, uint32_t(2)); })); Value{t140232}; })}; call(f3_64063, undefined, t140230, uint32_t(3)); });
return undefined;
}
// beaverpond 66509
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64738 = c[0]; Value i_64739 = c[1]; Value T4_64740 = c[2]; 
Value P14_64741 = ({ const Value t141857[] = {K_64738, T4_64740}; call(G.kit3_2042, undefined, t141857, uint32_t(2)); }); Value sky2_64742 = ({ const Value t141858 = K_64738; ({ const Value t141859[] = {({ const Value t141860 = K_64738; ({ const Value t141861[] = {get(get(K_64738, NM(171), SITE(96163)), NM(274), SITE(96164)), get(get(K_64738, NM(171), SITE(96165)), NM(78), SITE(96166)), Value(0.4)}; invoke(t141860, NM(234), SITE(96167), t141861, uint32_t(3)); }); })}; invoke(t141858, NM(233), SITE(96168), t141859, uint32_t(1)); }); });
(void)({ const Value t141862 = P14_64741; ({ const Value t141863[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_64742}; invoke(t141862, NM(245), SITE(96169), t141863, uint32_t(2)); }); });
(void)({ const Value t141864 = P14_64741; ({ const Value t141865[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t141866 = K_64738; ({ const Value t141867[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t141866, NM(281), SITE(96170), t141867, uint32_t(1)); }); }), Value(1.6)}; invoke(t141864, NM(246), SITE(96171), t141865, uint32_t(3)); }); });
{ double e_64743 = 0.0;
for (; (e_64743 < 26.0); (e_64743 = (e_64743 + 1.0))) {
{
double a2_64744 = ((-33.0) + (e_64743 * 2.5));
(void)({ const Value t141869 = P14_64741; ({ const Value t141870[] = {listed({listed({listed({Value((a2_64744 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t141871[] = {Value(e_64743), Value(3.0)}; call(G.hash_226, undefined, t141871, uint32_t(2)); })))))}), listed({Value((a2_64744 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t141872[] = {Value(e_64743), Value(4.0)}; call(G.hash_226, undefined, t141872, uint32_t(2)); })))))})})}), (truthy(double(i32(e_64743) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_64741, NM(235), SITE(96172))))))}; invoke(t141869, NM(246), SITE(96173), t141870, uint32_t(3)); }); });
}
} }
(void)({ const Value t141873 = P14_64741; ({ const Value t141874[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t141873, NM(245), SITE(96174), t141874, uint32_t(2)); }); });
(void)({ const Value t141875 = P14_64741; ({ const Value t141876[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t141875, NM(246), SITE(96175), t141876, uint32_t(3)); }); });
for (Walk t141877(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t141877.next();) { const Value t141878 = listOf(t141877.now()); Value a2_64745 = element(t141878, 0.0); Value h4_64746 = element(t141878, 1.0);
(void)({ const Value t141879 = P14_64741; ({ const Value t141880[] = {listed({listed({listed({a2_64745, Value(0.3)}), listed({add(a2_64745, Value(0.2)), h4_64746})}), listed({listed({add(a2_64745, Value(0.1)), Value((num(h4_64746) * 0.6))}), listed({add(a2_64745, Value(1.0)), Value((num(h4_64746) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t141879, NM(246), SITE(96176), t141880, uint32_t(3)); }); });
}
if ((less(get(get(K_64738, NM(171), SITE(96177)), NM(352), SITE(96178)), Value((-8.0)), 1) && less(get(K_64738, NM(332), SITE(96179)), Value(0.4), 0))) {
{
Value q2_64747 = ({ const Value t141881[] = {K_64738, Value(7.0), Value(0.5), ({ const Value t141882 = T4_64740; ({ const Value t141883[] = {Value(3.0)}; invoke(t141882, NM(126), SITE(96180), t141883, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t141881, uint32_t(4)); }); Value a2_64748 = add(get(q2_64747, NM(7), SITE(96181)), Value(3.0));
(void)({ const Value t141884 = P14_64741; ({ const Value t141885[] = {listed({listed({Value((num(a2_64748) - 0.5)), Value(0.9)}), listed({Value((num(a2_64748) - 0.2)), Value(1.15)}), listed({add(a2_64748, Value(0.4)), Value(1.12)}), listed({add(a2_64748, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t141884, NM(245), SITE(96182), t141885, uint32_t(3)); }); });
(void)({ const Value t141886 = P14_64741; ({ const Value t141887[] = {listed({listed({listed({Value((num(a2_64748) - (0.5 * num(get(q2_64747, NM(114), SITE(96183)))))), Value(0.9)}), listed({Value((num(a2_64748) - (4.0 * num(get(q2_64747, NM(114), SITE(96184)))))), Value(0.8)})})}), ({ const Value t141888 = K_64738; ({ const Value t141889[] = {({ const Value t141890 = K_64738; ({ const Value t141891[] = {get(get(K_64738, NM(171), SITE(96185)), NM(78), SITE(96186)), G.WHITE2_393, Value((0.5 * num(get(get(K_64738, NM(171), SITE(96187)), NM(263), SITE(96188)))))}; invoke(t141890, NM(234), SITE(96189), t141891, uint32_t(3)); }); }), Value(0.4)}; invoke(t141888, NM(233), SITE(96190), t141889, uint32_t(2)); }); }), Value(1.0)}; invoke(t141886, NM(246), SITE(96191), t141887, uint32_t(3)); }); });
}
}
return undefined;
}
// W8 66842
double f10489(double u_64938) { 
return (110.0 + (420.0 * Jpow(u_64938, 0.7)));
}
// function 68057
Value w10634(const Call& c) { (void)c;   const Value K_65716 = c.fn->held_()[0]; const Value q2_65717 = c.fn->held_()[1];  Value X_65722 = c[0]; 
return ({ const Value t144386 = get(K_65716, NM(78), SITE(97726)); ({ const Value t144387[] = {X_65722, get(q2_65717, NM(108), SITE(97727))}; invoke(t144386, NM(53), SITE(97728), t144387, uint32_t(2)); }); });
}
// swather 68217
Value w10653(const Call& c) { Globals& G = *now_; (void)c;     Value K_65832 = c[0]; Value q2_65833 = c[1]; Value T4_65834 = c[2]; 
Value g_65835 = ({ const Value t144646[] = {K_65832, Value(150.0), Value(1.9), Value((num(({ const Value t144647 = T4_65834; ({ const Value t144648[] = {Value(1.0)}; invoke(t144647, NM(126), SITE(97891), t144648, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144646, uint32_t(4)); }); Value d_65836 = ({ const Value t144649 = get(g_65835, NM(114), SITE(97892)); truthy(t144649) ? t144649 : Value(1.0); }); Value X_65837 = ({ Value t144650 = get(q2_65833, NM(77), SITE(97893)); add(t144650, get(g_65835, NM(7), SITE(97894))); }); const Value t144653 = listOf(({ const Value t144651 = T4_65834; ({ const Value t144652[] = {X_65837}; invoke(t144651, NM(53), SITE(97895), t144652, uint32_t(1)); }); })); Value x_65838 = element(t144653, 0.0); Value y_65839 = element(t144653, 1.0); Value P14_65840 = ({ Value t144655 = ({ Obj* t144654 = object(3); copyInto(t144654, T4_65834); t144654->put(NM(7), x_65838); t144654->put(NM(8), y_65839); Value{t144654}; }); f126(K_65832, t144655, made(SHAPE(183), {d_65836})); });
(void)({ const Value t144656 = T4_65834; ({ const Value t144657[] = {x_65838, y_65839, Value(3.0)}; invoke(t144656, NM(315), SITE(97896), t144657, uint32_t(3)); }); });
(void)({ const Value t144658 = P14_65840; ({ const Value t144659[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144658, NM(82), SITE(97897), t144659, uint32_t(5)); }); });
(void)({ const Value t144660 = P14_65840; ({ const Value t144661[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t144660, NM(82), SITE(97898), t144661, uint32_t(5)); }); });
(void)({ const Value t144662 = P14_65840; ({ const Value t144663[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144662, NM(82), SITE(97899), t144663, uint32_t(5)); }); });
(void)({ const Value t144664 = P14_65840; ({ const Value t144665[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144664, NM(231), SITE(97900), t144665, uint32_t(4)); }); });
(void)({ const Value t144666 = P14_65840; ({ const Value t144667[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144666, NM(231), SITE(97901), t144667, uint32_t(4)); }); });
(void)({ const Value t144668 = P14_65840; ({ const Value t144669[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t144668, NM(82), SITE(97902), t144669, uint32_t(5)); }); });
double w_65841 = (num(get(K_65832, NM(123), SITE(97903))) * 3.0);
(void)({ const Value t144670 = P14_65840; ({ const Value t144671[] = {({ const Value t144672 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144673[] = {Value(function(w10654, "", 1, {Value(w_65841)}, 2))}; invoke(t144672, NM(16), SITE(97904), t144673, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t144670, NM(246), SITE(97905), t144671, uint32_t(3)); }); });
return undefined;
}
// bulbs 68456
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value K_65991 = c[0]; Value P14_65992 = c[1]; Value a2_65993 = c[2]; Value b_65994 = c[3]; Value d_65995 = c[4]; Value e_65996 = c[5]; Value n3_65997 = c[6]; Value t145059 = c[7]; if (t145059.undef()) t145059 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_65998 = t145059; Value t145060 = c[8]; if (t145060.undef()) t145060 = Value(1.6); Value r_65999 = t145060; Value t145061 = c[9]; if (t145061.undef()) t145061 = Value(2.4); Value v_66000 = t145061; 
if (less(get(get(K_65991, NM(171), SITE(98171)), NM(203), SITE(98172)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t145062[] = {K_65991, P14_65992, Value(function(w10684, "", 2, {n3_65997, a2_65993, d_65995, b_65994, e_65996, v_66000, r_65999, q2_65998}, 2))}; call(G.alive_1682, undefined, t145062, uint32_t(3)); });
return undefined;
}
// sees 70226
Value w10837(const Call& c) { (void)c;     Value K_66782 = c[0]; Value X_66783 = c[1]; Value z_66784 = c[2]; 
Value x_66785 = ({ const Value t146709 = K_66782; ({ const Value t146710[] = {X_66783, z_66784}; invoke(t146709, NM(296), SITE(99021), t146710, uint32_t(2)); }); });
return Value((less(x_66785, Value((num(get(get(K_66782, NM(82), SITE(99022)), NM(7), SITE(99023))) - 60.0)), 1) && less(x_66785, add(get(K_66782, NM(300), SITE(99024)), Value(60.0)), 0)));
}
// impala 70315
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value K_66865 = c[0]; Value q2_66866 = c[1]; Value T4_66867 = c[2]; 
(void)({ Value t146796 = ({ const Value t146795[] = {T4_66867, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2162, undefined, t146795, uint32_t(4)); }); f2609(K_66865, q2_66866, T4_66867, TX(1349), t146796, 22.0, made(SHAPE(1713), {Value(function(w10860, "each", 2, {}, 2))})); });
return undefined;
}
// pumpkids 70601
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67113 = c[0]; Value q2_67114 = c[1]; Value T4_67115 = c[2]; 
Value P14_67116 = ({ const Value t147437[] = {K_67113, q2_67114, T4_67115}; call(G.straight2_2161, undefined, t147437, uint32_t(3)); }); Value iron_67117 = ({ const Value t147438 = T4_67115; ({ const Value t147439[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t147438, NM(161), SITE(99467), t147439, uint32_t(1)); }); }); double a2_67118 = (std::sin((num(get(K_67113, NM(123), SITE(99468))) * 3.0)) * 0.3);
(void)({ const Value t147440 = P14_67116; ({ const Value t147441[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t147442 = T4_67115; ({ const Value t147443[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t147442, NM(161), SITE(99469), t147443, uint32_t(1)); }); })}; invoke(t147440, NM(82), SITE(99470), t147441, uint32_t(5)); }); });
(void)({ const Value t147444 = P14_67116; ({ const Value t147445[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_67117}; invoke(t147444, NM(82), SITE(99471), t147445, uint32_t(5)); }); });
(void)({ const Value t147446 = P14_67116; ({ const Value t147447[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_67118))})})}), iron_67117, Value(Jmax(1.8, (0.08 * num(get(P14_67116, NM(235), SITE(99472))))))}; invoke(t147446, NM(246), SITE(99473), t147447, uint32_t(3)); }); });
if (less(get(get(K_67113, NM(171), SITE(99474)), NM(263), SITE(99475)), Value(0.2), 1)) {
(void)({ const Value t147448 = P14_67116; ({ const Value t147449[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t147450 = K_67113; ({ const Value t147451[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t147450, NM(233), SITE(99476), t147451, uint32_t(2)); }); }), Value(1.4)}; invoke(t147448, NM(246), SITE(99477), t147449, uint32_t(3)); }); });
}
(void)({ const Value t147452[] = {P14_67116, ({ const Value t147453 = T4_67115; ({ const Value t147454[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147453, NM(161), SITE(99478), t147454, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2167, undefined, t147452, uint32_t(3)); });
(void)({ const Value t147455 = P14_67116; ({ const Value t147456[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147457 = T4_67115; ({ const Value t147458[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147457, NM(161), SITE(99479), t147458, uint32_t(1)); }); })}; invoke(t147455, NM(245), SITE(99480), t147456, uint32_t(2)); }); });
(void)({ const Value t147459 = K_67113; ({ const Value t147460[] = {Value((num(get(q2_67114, NM(77), SITE(99481))) - 1.25)), get(q2_67114, NM(108), SITE(99482)), ({ Obj* t147461 = object(4); copyInto(t147461, ({ const Value t147462 = K_67113; ({ const Value t147463[] = {get(q2_67114, NM(110), SITE(99483))}; invoke(t147462, NM(353), SITE(99484), t147463, uint32_t(1)); }); })); t147461->put(NM(135), Value(0.74)); t147461->put(NM(113), TX(625)); t147461->put(NM(114), Value(1.0)); Value{t147461}; })}; invoke(t147459, NM(125), SITE(99485), t147460, uint32_t(3)); }); });
{ double j_67119 = 0.0;
for (; ({ double t147466 = j_67119; less(Value(t147466), ({ const Value t147465[] = {T4_67115, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147465, uint32_t(4)); }), 0); }); (j_67119 = (j_67119 + 1.0))) {
(void)({ const Value t147467 = K_67113; ({ const Value t147468[] = {({ Value t147469 = add(get(q2_67114, NM(77), SITE(99486)), Value(1.5)); add(t147469, Value((j_67119 * 0.8))); }), ({ Value t147470 = get(q2_67114, NM(108), SITE(99487)); add(t147470, Value((0.2 * j_67119))); }), ({ Obj* t147471 = object(4); copyInto(t147471, ({ const Value t147472 = K_67113; ({ const Value t147473[] = {add(({ Value t147474 = get(q2_67114, NM(110), SITE(99488)); add(t147474, Value(j_67119)); }), Value(1.0))}; invoke(t147472, NM(353), SITE(99489), t147473, uint32_t(1)); }); })); t147471->put(NM(135), Value((0.6 + (0.2 * num(({ const Value t147475 = T4_67115; ({ const Value t147476[] = {Value((9.0 + j_67119))}; invoke(t147475, NM(126), SITE(99490), t147476, uint32_t(1)); }); })))))); t147471->put(NM(113), ((j_67119 == 1.0) ? TX(959) : TX(61))); t147471->put(NM(114), Value((-1.0))); Value{t147471}; })}; invoke(t147467, NM(125), SITE(99491), t147468, uint32_t(3)); }); });
} }
return undefined;
}
// function 70793
Value w10938(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67256 = c.fn->held_()[0]; const Value q2_67257 = c.fn->held_()[1]; const Value T4_67258 = c.fn->held_()[2];   
{ double j_67263 = 0.0;
for (; (j_67263 < 2.0); (j_67263 = (j_67263 + 1.0))) {
(void)({ const Value t147926 = K_67256; ({ const Value t147927[] = {Value(({ double t147928 = (num(get(q2_67257, NM(77), SITE(99779))) - 1.5); (t147928 + (j_67263 * 3.0)); })), get(q2_67257, NM(108), SITE(99780)), ({ Obj* t147929 = object(3); copyInto(t147929, ({ const Value t147930 = K_67256; ({ const Value t147931[] = {({ Value t147932 = get(q2_67257, NM(110), SITE(99781)); add(t147932, Value(j_67263)); })}; invoke(t147930, NM(353), SITE(99782), t147931, uint32_t(1)); }); })); t147929->put(NM(113), TX(866)); t147929->put(NM(114), Value((truthy(j_67263) ? (-1.0) : 1.0))); Value{t147929}; })}; invoke(t147926, NM(125), SITE(99783), t147927, uint32_t(3)); }); });
} }
(void)({ const Value t147933[] = {K_67256, q2_67257, made(SHAPE(1738), {({ Value t147936 = listed({TX(1959), TX(2056), TX(1284)}); element(t147936, double(i32((num(({ const Value t147934 = T4_67258; ({ const Value t147935[] = {Value(3.0)}; invoke(t147934, NM(126), SITE(99784), t147935, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67257, NM(77), SITE(99785)), Value(6.0)), Value(4.8), TX(7985)})}; call(G.van_2175, undefined, t147933, uint32_t(3)); });
return undefined;
}
// pitch 71315
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value K_67585 = c[0]; Value i_67586 = c[1]; Value T4_67587 = c[2]; 
if (!truthy(({ const Value t148940[] = {K_67585, i_67586, Value((-38.0)), Value(38.0)}; call(G.wide2_2182, undefined, t148940, uint32_t(4)); }))) {
return undefined;
}
const Value t148941 = K_67585; needObject(t148941); Value c2_67588 = get(t148941, NM(128), SITE(100507)); Value PX_67589 = get(t148941, NM(296), SITE(100508)); Value PY_67590 = get(t148941, NM(297), SITE(100509)); Value y_67591 = ({ const Value t148942 = get(K_67585, NM(78), SITE(100510)); ({ const Value t148943[] = {get(i_67586, NM(77), SITE(100511)), get(i_67586, NM(108), SITE(100512))}; invoke(t148942, NM(53), SITE(100513), t148943, uint32_t(2)); }); }); Value wood4_67593 = ({ const Value t148944 = T4_67587; ({ const Value t148945[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t148944, NM(240), SITE(100514), t148945, uint32_t(1)); }); });
(void)({ const Value t148946 = c2_67588; invoke(t148946, NM(159), SITE(100515), nullptr, uint32_t(0)); });
(void)({ const Value t148947 = c2_67588; ({ const Value t148948[] = {({ const Value t148949[] = {Value((num(get(i_67586, NM(77), SITE(100516))) - 33.0)), Value((num(get(i_67586, NM(108), SITE(100517))) - 6.0))}; call(PX_67589, undefined, t148949, uint32_t(2)); }), f11000(Value((num(get(i_67586, NM(108), SITE(100518))) - 6.0)), PY_67590, y_67591)}; invoke(t148947, NM(166), SITE(100519), t148948, uint32_t(2)); }); });
(void)({ const Value t148950 = c2_67588; ({ const Value t148951[] = {({ const Value t148952[] = {add(get(i_67586, NM(77), SITE(100520)), Value(33.0)), Value((num(get(i_67586, NM(108), SITE(100521))) - 6.0))}; call(PX_67589, undefined, t148952, uint32_t(2)); }), f11000(Value((num(get(i_67586, NM(108), SITE(100522))) - 6.0)), PY_67590, y_67591)}; invoke(t148950, NM(165), SITE(100523), t148951, uint32_t(2)); }); });
(void)({ const Value t148953 = c2_67588; ({ const Value t148954[] = {({ const Value t148955[] = {add(get(i_67586, NM(77), SITE(100524)), Value(33.0)), add(get(i_67586, NM(108), SITE(100525)), Value(13.0))}; call(PX_67589, undefined, t148955, uint32_t(2)); }), f11000(add(get(i_67586, NM(108), SITE(100526)), Value(13.0)), PY_67590, y_67591)}; invoke(t148953, NM(165), SITE(100527), t148954, uint32_t(2)); }); });
(void)({ const Value t148956 = c2_67588; ({ const Value t148957[] = {({ const Value t148958[] = {Value((num(get(i_67586, NM(77), SITE(100528))) - 33.0)), add(get(i_67586, NM(108), SITE(100529)), Value(13.0))}; call(PX_67589, undefined, t148958, uint32_t(2)); }), f11000(add(get(i_67586, NM(108), SITE(100530)), Value(13.0)), PY_67590, y_67591)}; invoke(t148956, NM(165), SITE(100531), t148957, uint32_t(2)); }); });
(void)({ const Value t148959 = c2_67588; invoke(t148959, NM(164), SITE(100532), nullptr, uint32_t(0)); });
(void)({ const Value t148966 = ({ const Value t148960 = K_67585; ({ const Value t148961[] = {({ const Value t148962 = K_67585; ({ const Value t148963[] = {get(i_67586, NM(108), SITE(100533)), ({ const Value t148964 = get(K_67585, NM(171), SITE(100534)); ({ const Value t148965[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t148964, NM(267), SITE(100535), t148965, uint32_t(1)); }); })}; invoke(t148962, NM(284), SITE(100536), t148963, uint32_t(2)); }); }), Value(0.8)}; invoke(t148960, NM(233), SITE(100537), t148961, uint32_t(2)); }); }); set(c2_67588, NM(25), t148966, SITE(100538)); t148966; });
(void)({ const Value t148967 = c2_67588; invoke(t148967, NM(161), SITE(100539), nullptr, uint32_t(0)); });
for (Walk t148968(listed({Value((-32.0)), Value(32.0)})); t148968.next();) { Value a2_67595 = t148968.now();
{
Value P14_67596 = ({ const Value t148969[] = {K_67585, i_67586, T4_67587, a2_67595}; call(G.at5_2181, undefined, t148969, uint32_t(4)); });
(void)({ const Value t148970 = P14_67596; ({ const Value t148971[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_67593, Value(Jmax(1.4, (0.12 * num(get(P14_67596, NM(235), SITE(100540))))))}; invoke(t148970, NM(246), SITE(100541), t148971, uint32_t(3)); }); });
}
}
(void)({ const Value t148972[] = {K_67585, ({ const Value t148973[] = {K_67585, get(i_67586, NM(106), SITE(100542)), Value(0.0)}; call(G.day10_2144, undefined, t148973, uint32_t(3)); }), Value(function(w11001, "", 0, {K_67585, i_67586, T4_67587}, 2))}; call(G.show_2146, undefined, t148972, uint32_t(3)); });
return undefined;
}
// plastic 72361
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67980 = c[0]; 
const Value t150112 = S37_67980; needObject(t150112); Value P14_67981 = get(t150112, NM(633), SITE(101257)); Value mat5_67982 = get(t150112, NM(240), SITE(101258)); Value r_67983 = get(t150112, NM(126), SITE(101259));
(void)({ const Value t150113 = S37_67980; ({ const Value t150114[] = {Value(function(w11086, "", 0, {r_67983, S37_67980, P14_67981, mat5_67982}, 2))}; invoke(t150113, NM(1034), SITE(101260), t150114, uint32_t(1)); }); });
(void)({ const Value t150115 = P14_67981; ({ const Value t150116[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_67980, NM(621), SITE(101261)), get(S37_67980, NM(546), SITE(101262))}; invoke(t150115, NM(246), SITE(101263), t150116, uint32_t(3)); }); });
(void)({ const Value t150117[] = {S37_67980, Value(0.2)}; call(G.seller_2218, undefined, t150117, uint32_t(2)); });
(void)({ const Value t150118[] = {S37_67980, listed({Value(1.2)})}; call(G.buyers_2219, undefined, t150118, uint32_t(2)); });
return undefined;
}
// glow2 72874
Value w11152(const Call& c) { (void)c;     Value K_68211 = c[0]; Value x_68212 = c[1]; Value y_68213 = c[2]; Value r_68214 = c[3]; Value col_68215 = c[4]; Value a2_68216 = c[5]; 
if ((less(a2_68216, Value(0.02), 0) || less(r_68214, Value(1.0), 0))) {
return undefined;
}
const Value t150794 = K_68211; needObject(t150794); Value c2_68217 = get(t150794, NM(128), SITE(101677)); Value g_68218 = ({ const Value t150795 = c2_68217; ({ const Value t150796[] = {x_68212, y_68213, Value(0.0), x_68212, y_68213, r_68214}; invoke(t150795, NM(42), SITE(101678), t150796, uint32_t(6)); }); });
(void)({ const Value t150797 = g_68218; ({ const Value t150798[] = {Value(0.0), ({ const Value t150799 = K_68211; ({ const Value t150800[] = {col_68215, a2_68216}; invoke(t150799, NM(233), SITE(101679), t150800, uint32_t(2)); }); })}; invoke(t150797, NM(43), SITE(101680), t150798, uint32_t(2)); }); });
(void)({ const Value t150801 = g_68218; ({ const Value t150802[] = {Value(0.4), ({ const Value t150803 = K_68211; ({ const Value t150804[] = {col_68215, Value((num(a2_68216) * 0.34))}; invoke(t150803, NM(233), SITE(101681), t150804, uint32_t(2)); }); })}; invoke(t150801, NM(43), SITE(101682), t150802, uint32_t(2)); }); });
(void)({ const Value t150805 = g_68218; ({ const Value t150806[] = {Value(1.0), ({ const Value t150807 = K_68211; ({ const Value t150808[] = {col_68215, Value(0.0)}; invoke(t150807, NM(233), SITE(101683), t150808, uint32_t(2)); }); })}; invoke(t150805, NM(43), SITE(101684), t150806, uint32_t(2)); }); });
(void)({ const Value t150809 = g_68218; set(c2_68217, NM(25), t150809, SITE(101685)); t150809; });
(void)({ const Value t150810 = c2_68217; ({ const Value t150811[] = {Value((num(x_68212) - num(r_68214))), Value((num(y_68213) - num(r_68214))), Value((num(r_68214) * 2.0)), Value((num(r_68214) * 2.0))}; invoke(t150810, NM(44), SITE(101686), t150811, uint32_t(4)); }); });
return undefined;
}
// jungle 73087
Value w11183(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151099[] = {Value(8.0), ({ const Value t151100[] = {G.jungle_2261}; call(G.mid3_2266, undefined, t151100, uint32_t(1)); })}; call(G.set6_2249, undefined, t151099, uint32_t(2)); });
}
// function 74114
Value w11223(const Call& c) { (void)c;   const Value q2_68700 = c.fn->held_()[0]; Box* j_68697 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_68701 = c[0]; Value e_68702 = c[1]; 
return ({ const Value t152029[] = {add(s2_68701, Value((num(j_68697->v) * 7.0))), e_68702}; call(q2_68700, undefined, t152029, uint32_t(2)); });
}
// function 74366
Value w11239(const Call& c) { (void)c;   const Value K_68869 = c.fn->held_()[0]; const Value i_68870 = c.fn->held_()[1];  Value X_68884 = c[0]; 
return ({ const Value t152624 = get(K_68869, NM(78), SITE(102802)); ({ const Value t152625[] = {X_68884, Value((num(get(i_68870, NM(108), SITE(102803))) - 2.0))}; invoke(t152624, NM(53), SITE(102804), t152625, uint32_t(2)); }); });
}
// function 76258
Value w11345(const Call& c) { (void)c;   const double a2_69699 = num(c.fn->held_()[0]);  Value q2_69700 = c[0]; 
return listed({listed({add(Value(a2_69699), q2_69700), Value(3.9)}), listed({add(Value(a2_69699), q2_69700), Value(5.6)})});
}
// kampung 76669
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value K_70018 = c[0]; Value i_70019 = c[1]; Value T4_70020 = c[2]; 
const Value t155877 = T4_70020; needObject(t155877); Value r_70021 = get(t155877, NM(126), SITE(104878)); Value P14_70022 = ({ const Value t155878[] = {K_70018, T4_70020, Value((less(({ const Value t155879[] = {Value(1.0)}; call(r_70021, undefined, t155879, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155878, uint32_t(4)); }); double n3_70023 = (2.0 + double(i32((num(({ const Value t155880[] = {Value(2.0)}; call(r_70021, undefined, t155880, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_70024 = box(Value(((-n3_70023) * 8.6)));
(void)({ const Value t155881[] = {K_70018, P14_70022, Value((num(a2_70024->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t155882 = T4_70020; ({ const Value t155883[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155882, NM(240), SITE(104879), t155883, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155881, uint32_t(6)); });
{ double j_70025 = 0.0;
for (; (j_70025 < n3_70023); (j_70025 = (j_70025 + 1.0))) {
{
double w_70026 = (9.0 + (2.6 * num(({ const Value t155885[] = {Value((10.0 + j_70025))}; call(r_70021, undefined, t155885, uint32_t(1)); })))); double up6_70027 = 1.4; Value wall4_70028 = ({ const Value t155886 = T4_70020; ({ const Value t155887[] = {({ Value t155889 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t155889, double(i32((num(({ const Value t155888[] = {Value((20.0 + j_70025))}; call(r_70021, undefined, t155888, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155886, NM(240), SITE(104880), t155887, uint32_t(1)); }); }); Value trim_70029 = ({ const Value t155890 = T4_70020; ({ const Value t155891[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t155890, NM(240), SITE(104881), t155891, uint32_t(1)); }); }); Value roof4_70030 = ({ const Value t155892 = T4_70020; ({ const Value t155893[] = {({ Value t155895 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t155895, double(i32((num(({ const Value t155894[] = {Value((30.0 + j_70025))}; call(r_70021, undefined, t155894, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155892, NM(240), SITE(104882), t155893, uint32_t(1)); }); });
(void)({ const Value t155896 = P14_70022; ({ const Value t155897[] = {({ const Value t155898 = global(NM(154), SITE(104883)); ({ const Value t155899[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11386, "", 2, {Value(reinterpret_cast<uint64_t>(a2_70024), 0), Value(w_70026), Value(up6_70027)}, 2))}; invoke(t155898, NM(100), SITE(104884), t155899, uint32_t(2)); }); }), ({ const Value t155900 = T4_70020; ({ const Value t155901[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t155900, NM(240), SITE(104885), t155901, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_70020, NM(235), SITE(104886))))))}; invoke(t155896, NM(246), SITE(104887), t155897, uint32_t(3)); }); });
(void)({ const Value t155902 = P14_70022; ({ const Value t155903[] = {a2_70024->v, Value(up6_70027), Value(w_70026), Value(2.8), wall4_70028}; invoke(t155902, NM(82), SITE(104888), t155903, uint32_t(5)); }); });
{ double e_70033 = 0.0;
for (; (e_70033 < 4.0); (e_70033 = (e_70033 + 1.0))) {
{
double x_70034 = num(({ Value t155905 = add(a2_70024->v, Value(0.7)); add(t155905, Value(((e_70033 * (w_70026 - 1.2)) / 4.0))); }));
(void)({ const Value t155906 = P14_70022; ({ const Value t155907[] = {Value(x_70034), Value((up6_70027 + 0.25)), Value(1.1), Value(2.1), ({ const Value t155908[] = {K_70018, ({ const Value t155909[] = {Value(({ double t155910 = (40.0 + (j_70025 * 4.0)); (t155910 + e_70033); }))}; call(r_70021, undefined, t155909, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155908, uint32_t(2)); })}; invoke(t155906, NM(82), SITE(104889), t155907, uint32_t(5)); }); });
(void)({ const Value t155911 = P14_70022; ({ const Value t155912[] = {listed({listed({listed({Value((x_70034 + 0.55)), Value((up6_70027 + 0.25))}), listed({Value((x_70034 + 0.55)), Value((up6_70027 + 2.35))})}), listed({listed({Value(x_70034), Value((up6_70027 + 0.9))}), listed({Value((x_70034 + 1.1)), Value((up6_70027 + 0.9))})})}), trim_70029, Value(0.8)}; invoke(t155911, NM(246), SITE(104890), t155912, uint32_t(3)); }); });
}
} }
(void)({ const Value t155913 = P14_70022; ({ const Value t155914[] = {listed({listed({Value((num(a2_70024->v) - 1.0)), Value((up6_70027 + 2.6))}), listed({add(a2_70024->v, Value(1.6)), Value((up6_70027 + 5.4))}), listed({Value((num(add(a2_70024->v, Value(w_70026))) - 1.6)), Value((up6_70027 + 5.4))}), listed({add(add(a2_70024->v, Value(w_70026)), Value(1.0)), Value((up6_70027 + 2.6))})}), roof4_70030}; invoke(t155913, NM(245), SITE(104891), t155914, uint32_t(2)); }); });
(void)({ const Value t155915 = P14_70022; ({ const Value t155916[] = {listed({listed({add(a2_70024->v, Value((w_70026 * 0.3))), Value((up6_70027 + 2.6))}), listed({add(a2_70024->v, Value((w_70026 * 0.5))), Value((up6_70027 + 4.8))}), listed({add(a2_70024->v, Value((w_70026 * 0.7))), Value((up6_70027 + 2.6))})}), wall4_70028}; invoke(t155915, NM(245), SITE(104892), t155916, uint32_t(2)); }); });
(void)({ const Value t155917 = P14_70022; ({ const Value t155918[] = {listed({listed({listed({add(a2_70024->v, Value((w_70026 * 0.27))), Value((up6_70027 + 2.5))}), listed({add(a2_70024->v, Value((w_70026 * 0.5))), Value((up6_70027 + 5.0))}), listed({add(a2_70024->v, Value((w_70026 * 0.73))), Value((up6_70027 + 2.5))})})}), trim_70029, Value(Jmax(1.0, (0.16 * num(get(T4_70020, NM(235), SITE(104893))))))}; invoke(t155917, NM(246), SITE(104894), t155918, uint32_t(3)); }); });
(void)({ const Value t155919 = P14_70022; ({ const Value t155920[] = {listed({listed({Value((num(a2_70024->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_70024->v) - 2.2)), Value(0.9), Value((num(a2_70024->v) - 0.4)), Value((up6_70027 + 0.5))}), listed({a2_70024->v, Value((up6_70027 + 0.5))}), listed({a2_70024->v, Value(0.0)})}), ({ const Value t155921 = T4_70020; ({ const Value t155922[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t155921, NM(240), SITE(104895), t155922, uint32_t(1)); }); })}; invoke(t155919, NM(481), SITE(104896), t155920, uint32_t(2)); }); });
(void)({ const Value t155923 = P14_70022; ({ const Value t155924[] = {listed({listed({listed({Value((num(a2_70024->v) - 2.0)), Value(0.4)}), listed({a2_70024->v, Value(0.4)})}), listed({listed({Value((num(a2_70024->v) - 1.4)), Value(0.8)}), listed({a2_70024->v, Value(0.8)})})}), ({ const Value t155925 = T4_70020; ({ const Value t155926[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t155925, NM(240), SITE(104897), t155926, uint32_t(1)); }); }), Value(1.0)}; invoke(t155923, NM(246), SITE(104898), t155924, uint32_t(3)); }); });
if (less(({ const Value t155927[] = {Value((50.0 + j_70025))}; call(r_70021, undefined, t155927, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155928[] = {K_70018, ({ Value t155930 = get(i_70019, NM(77), SITE(104899)); add(t155930, Value(({ Value t155929 = get(P14_70022, NM(114), SITE(104900)); (num(t155929) * num(add(a2_70024->v, Value((w_70026 * 0.5))))); }))); }), Value((num(get(i_70019, NM(108), SITE(104901))) - 1.6)), Value(double(i32(num(({ double t155931 = j_70025; add(Value(t155931), get(i_70019, NM(106), SITE(104902))); }))) & i32(7.0)))}; call(G.scoot_2299, undefined, t155928, uint32_t(4)); });
}
(void)({ const Value t155932[] = {K_70018, P14_70022, add(add(a2_70024->v, Value(w_70026)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t155933[] = {Value((60.0 + j_70025))}; call(r_70021, undefined, t155933, uint32_t(1)); }))))), Value((2.0 + j_70025)), ({ const Value t155934 = T4_70020; ({ const Value t155935[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155934, NM(240), SITE(104903), t155935, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155932, uint32_t(6)); });
(void)(a2_70024->v = ({ Value t155937 = a2_70024->v; add(t155937, Value(((w_70026 + 5.0) + (2.0 * num(({ const Value t155936[] = {Value((70.0 + j_70025))}; call(r_70021, undefined, t155936, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_70018, NM(171), SITE(104904)), NM(203), SITE(104905)), Value(0.01), 1)) {
(void)({ const Value t155938[] = {K_70018, P14_70022, listed({listed({Value((((-n3_70023) * 8.6) - 0.4)), Value(3.4)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155938, uint32_t(6)); });
}
return undefined;
}
// function 76675
Value w11386(const Call& c) { (void)c;   Box* a2_70024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_70026 = num(c.fn->held_()[1]); const double up6_70027 = num(c.fn->held_()[2]);  Value __70031 = c[0]; Value e_70032 = c[1]; 
return listed({listed({({ Value t155939 = add(a2_70024->v, Value(0.3)); add(t155939, Value(((num(e_70032) * (w_70026 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t155940 = add(a2_70024->v, Value(0.3)); add(t155940, Value(((num(e_70032) * (w_70026 - 0.6)) / 5.0))); }), Value(up6_70027)})});
}
// verge3 76784
Value w11395(const Call& c) { (void)c;     Value K_70101 = c[0]; Value q2_70102 = c[1]; 
return Value(function(w11396, "", 1, {q2_70102, K_70101}, 2));
}
// minttea 78510
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71088 = c[0]; Value q2_71089 = c[1]; Value T4_71090 = c[2]; 
Value P14_71091 = ({ const Value t158956[] = {K_71088, get(T4_71090, NM(7), SITE(106719)), get(T4_71090, NM(8), SITE(106720)), get(T4_71090, NM(235), SITE(106721)), get(T4_71090, NM(239), SITE(106722))}; call(G.pen5_2241, undefined, t158956, uint32_t(5)); }); Value f3_71092 = get(T4_71090, NM(161), SITE(106723));
(void)({ const Value t158957 = T4_71090; ({ const Value t158958[] = {get(T4_71090, NM(7), SITE(106724)), get(T4_71090, NM(8), SITE(106725)), Value(2.2)}; invoke(t158957, NM(315), SITE(106726), t158958, uint32_t(3)); }); });
(void)({ const Value t158959 = P14_71091; ({ const Value t158960[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t158961[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_71092, undefined, t158961, uint32_t(1)); })}; invoke(t158959, NM(245), SITE(106727), t158960, uint32_t(2)); }); });
(void)({ const Value t158962 = P14_71091; ({ const Value t158963[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t158964[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71092, undefined, t158964, uint32_t(1)); }), Value(1.3)}; invoke(t158962, NM(246), SITE(106728), t158963, uint32_t(3)); }); });
(void)({ const Value t158965 = P14_71091; ({ const Value t158966[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t158967[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_71092, undefined, t158967, uint32_t(1)); })}; invoke(t158965, NM(82), SITE(106729), t158966, uint32_t(5)); }); });
(void)({ const Value t158968 = P14_71091; ({ const Value t158969[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_71090, NM(239), SITE(106730)), Value(0.8)}; invoke(t158968, NM(246), SITE(106731), t158969, uint32_t(3)); }); });
(void)({ const Value t158970 = P14_71091; ({ const Value t158971[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t158972[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_71092, undefined, t158972, uint32_t(1)); })}; invoke(t158970, NM(245), SITE(106732), t158971, uint32_t(2)); }); });
(void)({ const Value t158973 = P14_71091; ({ const Value t158974[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t158975[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_71092, undefined, t158975, uint32_t(1)); })}; invoke(t158973, NM(231), SITE(106733), t158974, uint32_t(4)); }); });
for (Walk t158976(listed({Value(0.18), Value(0.3)})); t158976.next();) { Value a2_71093 = t158976.now();
(void)({ const Value t158977 = P14_71091; ({ const Value t158978[] = {a2_71093, Value(0.56), Value(0.08), Value(0.16), ({ const Value t158979[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_71092, undefined, t158979, uint32_t(1)); }), Value(false)}; invoke(t158977, NM(82), SITE(106734), t158978, uint32_t(6)); }); });
}
(void)({ const Value t158980 = K_71088; ({ const Value t158981[] = {Value((num(get(q2_71089, NM(77), SITE(106735))) - 1.2)), get(q2_71089, NM(108), SITE(106736)), ({ Obj* t158982 = object(3); copyInto(t158982, ({ const Value t158983 = K_71088; ({ const Value t158984[] = {get(q2_71089, NM(110), SITE(106737))}; invoke(t158983, NM(353), SITE(106738), t158984, uint32_t(1)); }); })); t158982->put(NM(113), TX(866)); t158982->put(NM(114), Value(1.0)); Value{t158982}; })}; invoke(t158980, NM(125), SITE(106739), t158981, uint32_t(3)); }); });
(void)({ const Value t158985 = K_71088; ({ const Value t158986[] = {add(get(q2_71089, NM(77), SITE(106740)), Value(1.3)), get(q2_71089, NM(108), SITE(106741)), ({ Obj* t158987 = object(4); copyInto(t158987, ({ const Value t158988 = K_71088; ({ const Value t158989[] = {add(get(q2_71089, NM(110), SITE(106742)), Value(1.0))}; invoke(t158988, NM(353), SITE(106743), t158989, uint32_t(1)); }); })); t158987->put(NM(113), TX(866)); t158987->put(NM(114), Value((-1.0))); t158987->put(NM(57), TX(623)); Value{t158987}; })}; invoke(t158985, NM(125), SITE(106744), t158986, uint32_t(3)); }); });
(void)({ Value t158990 = add(get(q2_71089, NM(77), SITE(106745)), Value(3.3)); Value t158991 = get(q2_71089, NM(108), SITE(106746)); f2883(K_71088, t158990, t158991, add(get(q2_71089, NM(110), SITE(106747)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// grill 80062
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71414 = c[0]; 
const Value t159578 = S37_71414; needObject(t159578); Value P14_71415 = get(t159578, NM(633), SITE(107058)); Value mat5_71416 = get(t159578, NM(240), SITE(107059)); Value K_71417 = get(t159578, NM(988), SITE(107060));
(void)({ const Value t159579[] = {S37_71414, Value(0.2), ({ const Value t159580 = S37_71414; ({ const Value t159581[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159580, NM(919), SITE(107061), t159581, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2201})}; call(G.sunshade_6264, undefined, t159579, uint32_t(4)); });
(void)({ const Value t159582[] = {S37_71414, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2421, undefined, t159582, uint32_t(4)); });
(void)({ const Value t159583 = P14_71415; ({ const Value t159584[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159585[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71416, undefined, t159585, uint32_t(1)); })}; invoke(t159583, NM(82), SITE(107062), t159584, uint32_t(5)); }); });
(void)({ const Value t159586 = S37_71414; ({ const Value t159587[] = {Value(function(w11632, "", 0, {P14_71415, K_71417, S37_71414, mat5_71416}, 2))}; invoke(t159586, NM(1034), SITE(107063), t159587, uint32_t(1)); }); });
(void)f2679(S37_71414, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71414, NM(204), SITE(107064)), Value(0.03), 1)) {
(void)({ const Value t159588[] = {K_71417, ({ const Value t159589 = P14_71415; ({ const Value t159590[] = {Value(0.0)}; invoke(t159589, NM(83), SITE(107065), t159590, uint32_t(1)); }); }), ({ const Value t159591 = P14_71415; ({ const Value t159592[] = {Value(1.3)}; invoke(t159591, NM(241), SITE(107066), t159592, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71414, NM(235), SITE(107067))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159593 = (0.3 * num(get(S37_71414, NM(204), SITE(107068)))); (t159593 * num(get(S37_71414, NM(924), SITE(107069)))); }))}; call(G.glow2_2242, undefined, t159588, uint32_t(6)); });
}
(void)({ const Value t159594[] = {S37_71414, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2419, undefined, t159594, uint32_t(2)); });
(void)({ const Value t159595 = S37_71414; ({ const Value t159596[] = {Value(0.2), Value(2.0)}; invoke(t159595, NM(1548), SITE(107070), t159596, uint32_t(2)); }); });
return undefined;
}
// either 81538
Value w11770(const Call& c) { (void)c;     Value K_71895 = c[0]; Value k_71896 = c[1]; 
return ({ const Value t160574 = element(({ Value t160572 = get(K_71895, NM(372), SITE(107589)); element(t160572, get(K_71895, NM(373), SITE(107590))); }), k_71896); truthy(t160574) ? t160574 : element(({ Value t160573 = get(K_71895, NM(372), SITE(107591)); element(t160573, get(K_71895, NM(375), SITE(107592))); }), k_71896); });
}
// roadboards 82532
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value K_72380 = c[0]; Value i_72381 = c[1]; Value T4_72382 = c[2]; 
const Value t162240 = T4_72382; needObject(t162240); Value r_72383 = get(t162240, NM(126), SITE(108586)); Value P14_72384 = ({ const Value t162241[] = {K_72380, i_72381, T4_72382}; call(G.begin_2479, undefined, t162241, uint32_t(3)); }); Value mat5_72385 = ({ const Value t162242[] = {K_72380}; call(G.near6_2238, undefined, t162242, uint32_t(1)); }); const Value t162243 = K_72380; needObject(t162243); Value c2_72386 = get(t162243, NM(128), SITE(108587)); Value L3_72387 = get(t162243, NM(171), SITE(108588));
{ double j_72388 = 0.0;
for (; (j_72388 < 3.0); (j_72388 = (j_72388 + 1.0))) {
{
double a2_72389 = ((-22.0) + (j_72388 * 17.0)); double h4_72390 = (5.0 + (2.0 * num(({ const Value t162245[] = {Value(j_72388)}; call(r_72383, undefined, t162245, uint32_t(1)); })))); double k_72391 = Jmod(num(({ Value t162246 = get(i_72381, NM(106), SITE(108589)); add(t162246, Value((j_72388 * 3.0))); })), 9.0); Value back5_72392 = ({ const Value t162247[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72391)}; call(mat5_72385, undefined, t162247, uint32_t(1)); });
(void)({ const Value t162248 = P14_72384; ({ const Value t162249[] = {listed({listed({listed({Value((a2_72389 + 2.5)), Value(0.0)}), listed({Value((a2_72389 + 2.5)), Value(h4_72390)})}), listed({listed({Value((a2_72389 + 10.5)), Value(0.0)}), listed({Value((a2_72389 + 10.5)), Value(h4_72390)})})}), ({ const Value t162250[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72385, undefined, t162250, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72384, NM(235), SITE(108590))))))}; invoke(t162248, NM(246), SITE(108591), t162249, uint32_t(3)); }); });
(void)({ const Value t162251 = P14_72384; ({ const Value t162252[] = {Value(a2_72389), Value(h4_72390), Value(13.0), Value(4.6), back5_72392}; invoke(t162251, NM(82), SITE(108592), t162252, uint32_t(5)); }); });
Value t_72393 = element(listed({listed({TX(8256), TX(8257)}), listed({TX(8258), TX(8259)}), listed({TX(8260), TX(8261)}), listed({TX(8245), TX(8262)}), listed({TX(8263), TX(8264)}), listed({TX(8265), TX(8266)}), listed({TX(8267), TX(8268)}), listed({TX(8269), TX(8270)}), listed({TX(8271), TX(8272)})}), k_72391); Value dark5_72394 = (truthy(({ const Value t162253 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162254[] = {Value(k_72391)}; invoke(t162253, NM(277), SITE(108593), t162254, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162255 = P14_72384; ({ const Value t162256[] = {element(t_72393, 0.0), Value((a2_72389 + 6.5)), Value((h4_72390 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72393, 0.0), SITE(108594)))))), ({ const Value t162257 = K_72380; ({ const Value t162258[] = {dark5_72394, Value(0.97)}; invoke(t162257, NM(233), SITE(108595), t162258, uint32_t(2)); }); })}; invoke(t162255, NM(37), SITE(108596), t162256, uint32_t(5)); }); });
(void)({ const Value t162259 = P14_72384; ({ const Value t162260[] = {element(t_72393, 1.0), Value((a2_72389 + 6.5)), Value((h4_72390 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72393, 1.0), SITE(108597)))))), ({ const Value t162261 = K_72380; ({ const Value t162262[] = {dark5_72394, Value(0.9)}; invoke(t162261, NM(233), SITE(108598), t162262, uint32_t(2)); }); })}; invoke(t162259, NM(37), SITE(108599), t162260, uint32_t(5)); }); });
if (less(get(L3_72387, NM(203), SITE(108600)), Value(0.02), 1)) {
{
(void)({ const Value t162265 = ({ const Value t162263 = K_72380; ({ const Value t162264[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_72387, NM(203), SITE(108601)))))}; invoke(t162263, NM(233), SITE(108602), t162264, uint32_t(2)); }); }); set(c2_72386, NM(25), t162265, SITE(108603)); t162265; });
(void)({ const Value t162266 = c2_72386; ({ const Value t162267[] = {({ const Value t162268 = P14_72384; ({ const Value t162269[] = {Value(a2_72389)}; invoke(t162268, NM(83), SITE(108604), t162269, uint32_t(1)); }); }), ({ const Value t162270 = P14_72384; ({ const Value t162271[] = {Value((h4_72390 + 4.6))}; invoke(t162270, NM(241), SITE(108605), t162271, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72384, NM(235), SITE(108606))))), Value((4.6 * num(get(P14_72384, NM(235), SITE(108607)))))}; invoke(t162266, NM(44), SITE(108608), t162267, uint32_t(4)); }); });
}
}
(void)({ const Value t162272[] = {K_72380, P14_72384, listed({listed({Value((a2_72389 + 2.0)), Value((h4_72390 - 0.3))}), listed({Value((a2_72389 + 6.5)), Value((h4_72390 - 0.3))}), listed({Value((a2_72389 + 11.0)), Value((h4_72390 - 0.3))})}), G.WARM15_2469, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t162272, uint32_t(6)); });
}
} }
return undefined;
}
// lounger 82750
Value w11844(const Call& c) { (void)c;     Value P14_72512 = c[0]; Value a2_72513 = c[1]; Value col_72514 = c[2]; Value up6_72515 = c[3]; 
(void)({ const Value t162663 = P14_72512; ({ const Value t162664[] = {listed({listed({listed({Value((num(a2_72513) - 0.9)), Value(0.28)}), listed({add(a2_72513, Value(0.3)), Value(0.3)}), listed({add(a2_72513, Value(0.9)), Value((truthy(up6_72515) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72513) - 0.7)), Value(0.0)}), listed({Value((num(a2_72513) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72513, Value(0.3)), Value(0.0)}), listed({add(a2_72513, Value(0.3)), Value(0.3)})})}), col_72514, Value(Jmax(1.1, (0.1 * num(get(P14_72512, NM(235), SITE(108812))))))}; invoke(t162663, NM(246), SITE(108813), t162664, uint32_t(3)); }); });
return undefined;
}
// turtlenest 82885
Value w11857(const Call& c) { Globals& G = *now_; (void)c;     Value K_72629 = c[0]; Value q2_72630 = c[1]; Value T4_72631 = c[2]; 
Value P14_72632 = ({ const Value t162962[] = {K_72629, T4_72631}; call(G.small6_2480, undefined, t162962, uint32_t(2)); });
for (Walk t162963(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t162963.next();) { Value a2_72633 = t162963.now();
(void)({ const Value t162964 = P14_72632; ({ const Value t162965[] = {listed({listed({listed({a2_72633, Value(0.0)}), listed({a2_72633, Value(1.1)})})}), ({ const Value t162966 = T4_72631; ({ const Value t162967[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t162966, NM(161), SITE(109000), t162967, uint32_t(1)); }); }), Value(1.4)}; invoke(t162964, NM(246), SITE(109001), t162965, uint32_t(3)); }); });
}
(void)({ const Value t162968 = P14_72632; ({ const Value t162969[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t162970 = T4_72631; ({ const Value t162971[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t162970, NM(161), SITE(109002), t162971, uint32_t(1)); }); }), Value(1.2)}; invoke(t162968, NM(246), SITE(109003), t162969, uint32_t(3)); }); });
(void)({ const Value t162972 = P14_72632; ({ const Value t162973[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t162974 = T4_72631; ({ const Value t162975[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t162974, NM(161), SITE(109004), t162975, uint32_t(1)); }); })}; invoke(t162972, NM(82), SITE(109005), t162973, uint32_t(5)); }); });
(void)({ const Value t162976 = P14_72632; ({ const Value t162977[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t162978 = T4_72631; ({ const Value t162979[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162978, NM(161), SITE(109006), t162979, uint32_t(1)); }); }), Value(false)}; invoke(t162976, NM(231), SITE(109007), t162977, uint32_t(5)); }); });
(void)({ const Value t162980 = P14_72632; ({ const Value t162981[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t162982 = T4_72631; ({ const Value t162983[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162982, NM(161), SITE(109008), t162983, uint32_t(1)); }); }), Value(false)}; invoke(t162980, NM(231), SITE(109009), t162981, uint32_t(5)); }); });
(void)({ const Value t162984 = P14_72632; ({ const Value t162985[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t162986 = T4_72631; ({ const Value t162987[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162986, NM(161), SITE(109010), t162987, uint32_t(1)); }); }), Value(1.2)}; invoke(t162984, NM(246), SITE(109011), t162985, uint32_t(3)); }); });
return undefined;
}
// function 82989
Value w11870(const Call& c) { (void)c;   const Value K_72723 = c.fn->held_()[0]; const Value q2_72724 = c.fn->held_()[1];  Value X_72727 = c[0]; 
return ({ const Value t163197 = get(K_72723, NM(78), SITE(109177)); ({ const Value t163198[] = {X_72727, get(q2_72724, NM(108), SITE(109178))}; invoke(t163197, NM(53), SITE(109179), t163198, uint32_t(2)); }); });
}
// fruitstand 83205
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value K_72897 = c[0]; Value q2_72898 = c[1]; Value T4_72899 = c[2]; 
Value P14_72900 = ({ const Value t163700[] = {K_72897, T4_72899}; call(G.small6_2480, undefined, t163700, uint32_t(2)); }); Value f3_72901 = get(T4_72899, NM(161), SITE(109527)); const Value t163701 = T4_72899; needObject(t163701); Value r_72902 = get(t163701, NM(126), SITE(109528));
(void)({ const Value t163702 = T4_72899; ({ const Value t163703[] = {get(T4_72899, NM(7), SITE(109529)), get(T4_72899, NM(8), SITE(109530)), Value(3.0)}; invoke(t163702, NM(315), SITE(109531), t163703, uint32_t(3)); }); });
(void)({ const Value t163704 = P14_72900; ({ const Value t163705[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t163706[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72901, undefined, t163706, uint32_t(1)); }), Value(1.6)}; invoke(t163704, NM(246), SITE(109532), t163705, uint32_t(3)); }); });
(void)({ const Value t163707 = P14_72900; ({ const Value t163708[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t163709[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_72901, undefined, t163709, uint32_t(1)); })}; invoke(t163707, NM(245), SITE(109533), t163708, uint32_t(2)); }); });
{ double e_72903 = 0.0;
for (; (e_72903 < 6.0); (e_72903 = (e_72903 + 1.0))) {
if (truthy(double(i32(e_72903) & i32(1.0)))) {
(void)({ const Value t163711 = P14_72900; ({ const Value t163712[] = {listed({listed({Value(((-2.9) + (e_72903 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72903 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72903 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72903 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t163713[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72901, undefined, t163713, uint32_t(1)); }), Value(false)}; invoke(t163711, NM(245), SITE(109534), t163712, uint32_t(3)); }); });
}
} }
(void)({ const Value t163714 = K_72897; ({ const Value t163715[] = {add(get(q2_72898, NM(77), SITE(109535)), Value(0.4)), add(get(q2_72898, NM(108), SITE(109536)), Value(0.6)), ({ Obj* t163716 = object(3); copyInto(t163716, ({ const Value t163717 = K_72897; ({ const Value t163718[] = {get(q2_72898, NM(110), SITE(109537))}; invoke(t163717, NM(353), SITE(109538), t163718, uint32_t(1)); }); })); t163716->put(NM(143), Value(2.0)); t163716->put(NM(144), TX(8319)); Value{t163716}; })}; invoke(t163714, NM(125), SITE(109539), t163715, uint32_t(3)); }); });
(void)({ const Value t163719 = P14_72900; ({ const Value t163720[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t163721[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72901, undefined, t163721, uint32_t(1)); })}; invoke(t163719, NM(82), SITE(109540), t163720, uint32_t(5)); }); });
{ double e_72904 = 0.0;
for (; (e_72904 < 11.0); (e_72904 = (e_72904 + 1.0))) {
(void)({ const Value t163723 = P14_72900; ({ const Value t163724[] = {Value(((-2.05) + (e_72904 * 0.41))), Value((1.08 + (double(i32(e_72904) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t163725[] = {({ Value t163726 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t163726, Jmod(double(i32((e_72904 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72901, undefined, t163725, uint32_t(1)); }), Value(false)}; invoke(t163723, NM(231), SITE(109541), t163724, uint32_t(5)); }); });
} }
(void)({ const Value t163727 = P14_72900; ({ const Value t163728[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t163729[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72901, undefined, t163729, uint32_t(1)); })}; invoke(t163727, NM(82), SITE(109542), t163728, uint32_t(5)); }); });
(void)({ const Value t163730 = P14_72900; ({ const Value t163731[] = {({ Value t163733 = listed({TX(8320), TX(8321), TX(8322), TX(8323)}); element(t163733, double(i32((num(({ const Value t163732[] = {Value(1.0)}; call(r_72902, undefined, t163732, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t163734 = K_72897; ({ const Value t163735[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t163734, NM(233), SITE(109543), t163735, uint32_t(1)); }); })}; invoke(t163730, NM(37), SITE(109544), t163731, uint32_t(5)); }); });
(void)({ const Value t163736[] = {K_72897, made(SHAPE(434), {TX(1284), Value((num(get(q2_72898, NM(77), SITE(109545))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t163737 = G.COATS4_2484; element(t163737, double(i32(num(get(q2_72898, NM(110), SITE(109546)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72898, NM(108), SITE(109547))) - 0.4)), (less(get(q2_72898, NM(108), SITE(109550)), Value(52.0), 0) ? get(get(K_72897, NM(119), SITE(109548)), NM(40), SITE(109549)) : Value(function(w11898, "", 1, {K_72897, q2_72898}, 2)))}; call(G.park_2483, undefined, t163736, uint32_t(4)); });
return undefined;
}
// roosters 83300
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_72976 = c[0]; Value q2_72977 = c[1]; Value T4_72978 = c[2]; 
Value f3_72979 = get(T4_72978, NM(161), SITE(109708));
{ double j_72980 = 0.0;
for (; (j_72980 < 5.0); (j_72980 = (j_72980 + 1.0))) {
{
Value X_72981 = ({ Value t163967 = ({ Value t163965 = get(q2_72977, NM(77), SITE(109709)); add(t163965, Value(((num(({ const Value t163963 = T4_72978; ({ const Value t163964[] = {Value(j_72980)}; invoke(t163963, NM(126), SITE(109710), t163964, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t163967, Value((0.4 * std::sin(({ double t163966 = (num(get(K_72976, NM(123), SITE(109711))) * 0.7); (t163966 + (j_72980 * 2.0)); }))))); }); const Value t163969 = listOf(({ const Value t163968[] = {K_72976, X_72981, get(q2_72977, NM(108), SITE(109712))}; call(G.foot4_2283, undefined, t163968, uint32_t(3)); })); Value x_72982 = element(t163969, 0.0); Value y_72983 = element(t163969, 1.0); Value m3_72984 = element(t163969, 2.0); Value P14_72985 = ({ const Value t163970[] = {K_72976, x_72982, y_72983, m3_72984, get(T4_72978, NM(239), SITE(109713)), Value((less(({ const Value t163971 = T4_72978; ({ const Value t163972[] = {Value((10.0 + j_72980))}; invoke(t163971, NM(126), SITE(109714), t163972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t163970, uint32_t(6)); }); double k_72986 = (truthy(j_72980) ? 0.8 : 1.15); double peck_72987 = (truthy(({ const double t163974 = j_72980; !truthy(t163974) ? Value(t163974) : Value((std::sin(({ double t163973 = (num(get(K_72976, NM(123), SITE(109715))) * 2.2); (t163973 + j_72980); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t163975 = P14_72985; ({ const Value t163976[] = {listed({f11909(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72986), f11909(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72986)}), ({ const Value t163977[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72979, undefined, t163977, uint32_t(1)); }), Value(1.0)}; invoke(t163975, NM(246), SITE(109716), t163976, uint32_t(3)); }); });
(void)({ const Value t163978 = P14_72985; ({ const Value t163979[] = {f11909(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72987))}), listed({Value(0.26), Value((0.54 - peck_72987))}), listed({Value(0.36), Value((0.48 - peck_72987))}), listed({Value(0.28), Value((0.6 - peck_72987))}), listed({Value(0.14), Value((0.62 - peck_72987)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72986), ({ const Value t163980[] = {(truthy(j_72980) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72979, undefined, t163980, uint32_t(1)); }), Value(less(m3_72984, Value(5.0), 1))}; invoke(t163978, NM(481), SITE(109717), t163979, uint32_t(3)); }); });
if (!truthy(j_72980)) {
(void)({ const Value t163981 = P14_72985; ({ const Value t163982[] = {f11909(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72986), ({ const Value t163983[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72979, undefined, t163983, uint32_t(1)); })}; invoke(t163981, NM(481), SITE(109718), t163982, uint32_t(2)); }); });
}
(void)({ const Value t163984 = P14_72985; ({ const Value t163985[] = {listed({f11909(listed({listed({Value(0.2), Value((0.62 - peck_72987))}), listed({Value(0.28), Value((0.66 - peck_72987))})}), k_72986)}), ({ const Value t163986[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72979, undefined, t163986, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72984))))}; invoke(t163984, NM(246), SITE(109719), t163985, uint32_t(3)); }); });
}
} }
return undefined;
}
// starisle 84373
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_73226 = c[0]; Value i_73227 = c[1]; Value T4_73228 = c[2]; 
Value P14_73229 = ({ const Value t164486[] = {K_73226, i_73227, T4_73228}; call(G.float_2481, undefined, t164486, uint32_t(3)); }); const Value t164487 = T4_73228; needObject(t164487); Value r_73230 = get(t164487, NM(126), SITE(110015)); Value mat5_73231 = get(t164487, NM(240), SITE(110016)); Value g_73232 = ({ const Value t164488[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_73231, undefined, t164488, uint32_t(1)); });
(void)({ const Value t164489 = P14_73229; ({ const Value t164490[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164491[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_73231, undefined, t164491, uint32_t(1)); })}; invoke(t164489, NM(82), SITE(110017), t164490, uint32_t(5)); }); });
(void)({ const Value t164492 = P14_73229; ({ const Value t164493[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_73232, Value(false)}; invoke(t164492, NM(245), SITE(110018), t164493, uint32_t(3)); }); });
{ double e_73233 = 0.0;
for (; (e_73233 < 5.0); (e_73233 = (e_73233 + 1.0))) {
{
double a2_73234 = ((-76.0) + (e_73233 * 31.5)); double k_73235 = Jmod(num(({ Value t164495 = get(i_73227, NM(106), SITE(110019)); add(t164495, Value((e_73233 * 3.0))); })), 4.0); Value wall4_73236 = ({ const Value t164496[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_73235)}; call(mat5_73231, undefined, t164496, uint32_t(1)); }); Value tile_73237 = ({ const Value t164497[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73231, undefined, t164497, uint32_t(1)); });
if ((k_73235 == 3.0)) {
{
(void)({ const Value t164498 = P14_73229; ({ const Value t164499[] = {Value(a2_73234), Value(2.0), Value(20.0), Value(4.0), wall4_73236}; invoke(t164498, NM(82), SITE(110020), t164499, uint32_t(5)); }); });
(void)({ const Value t164500 = P14_73229; ({ const Value t164501[] = {Value((a2_73234 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_73236}; invoke(t164500, NM(82), SITE(110021), t164501, uint32_t(5)); }); });
(void)({ const Value t164502 = P14_73229; ({ const Value t164503[] = {Value((a2_73234 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164504[] = {K_73226, ({ const Value t164505[] = {Value(e_73233)}; call(r_73230, undefined, t164505, uint32_t(1)); })}; call(G.glass_2551, undefined, t164504, uint32_t(2)); })}; invoke(t164502, NM(82), SITE(110022), t164503, uint32_t(5)); }); });
(void)({ const Value t164506 = P14_73229; ({ const Value t164507[] = {Value((a2_73234 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164508[] = {K_73226, ({ const Value t164509[] = {Value((e_73233 + 9.0))}; call(r_73230, undefined, t164509, uint32_t(1)); })}; call(G.glass_2551, undefined, t164508, uint32_t(2)); })}; invoke(t164506, NM(82), SITE(110023), t164507, uint32_t(5)); }); });
(void)({ const Value t164510 = P14_73229; ({ const Value t164511[] = {Value((a2_73234 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164512[] = {G.CREAM3_2542}; call(mat5_73231, undefined, t164512, uint32_t(1)); })}; invoke(t164510, NM(82), SITE(110024), t164511, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164513 = P14_73229; ({ const Value t164514[] = {Value(a2_73234), Value(2.0), Value(21.0), Value(6.4), wall4_73236}; invoke(t164513, NM(82), SITE(110025), t164514, uint32_t(5)); }); });
(void)({ const Value t164515 = P14_73229; ({ const Value t164516[] = {listed({listed({Value((a2_73234 - 1.0)), Value(8.2)}), listed({Value((a2_73234 + 3.0)), Value(11.0)}), listed({Value((a2_73234 + 18.0)), Value(11.0)}), listed({Value((a2_73234 + 22.0)), Value(8.2)})}), ((k_73235 == 1.0) ? tile_73237 : ({ const Value t164517[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_73231, undefined, t164517, uint32_t(1)); }))}; invoke(t164515, NM(245), SITE(110026), t164516, uint32_t(2)); }); });
if ((k_73235 < 2.0)) {
{
(void)({ const Value t164518 = P14_73229; ({ const Value t164519[] = {Value((a2_73234 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_73236}; invoke(t164518, NM(82), SITE(110027), t164519, uint32_t(5)); }); });
(void)({ const Value t164520 = P14_73229; ({ const Value t164521[] = {listed({listed({Value((a2_73234 + 13.4)), Value(13.0)}), listed({Value((a2_73234 + 16.0)), Value(15.0)}), listed({Value((a2_73234 + 18.6)), Value(13.0)})}), tile_73237}; invoke(t164520, NM(245), SITE(110028), t164521, uint32_t(2)); }); });
}
}
(void)({ const Value t164522[] = {K_73226, P14_73229, Value((a2_73234 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164523 = get(i_73227, NM(106), SITE(110029)); add(t164523, Value(e_73233)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2552, undefined, t164522, uint32_t(12)); });
}
}
for (Walk t164524(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164524.next();) { const Value t164525 = listOf(t164524.now()); Value x_73238 = element(t164525, 0.0); Value h4_73239 = element(t164525, 1.0);
(void)({ Value t164529 = add(Value(a2_73234), x_73238); Value t164530 = add(h4_73239, Value((3.0 * num(({ const Value t164526[] = {add(Value((e_73233 * 5.0)), x_73238)}; call(r_73230, undefined, t164526, uint32_t(1)); }))))); double t164531 = double(i32(num(add(({ Value t164527 = get(i_73227, NM(106), SITE(110030)); add(t164527, Value((e_73233 * 7.0))); }), x_73238))) | i32(0.0)); Value t164532 = ({ const Value t164528[] = {G.LEAF2_2539}; call(mat5_73231, undefined, t164528, uint32_t(1)); }); f2912(K_73226, P14_73229, t164529, t164530, Value(t164531), t164532, (equal(x_73238, Value(24.0)) ? TX(2049) : TX(2048))); });
}
(void)({ const Value t164533 = P14_73229; ({ const Value t164534[] = {Value((a2_73234 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164535[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73231, undefined, t164535, uint32_t(1)); })}; invoke(t164533, NM(82), SITE(110031), t164534, uint32_t(5)); }); });
if (less(({ const Value t164536[] = {Value((40.0 + e_73233))}; call(r_73230, undefined, t164536, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q2_73240 = ({ const Value t164537[] = {K_73226, ({ const Value t164538 = K_73226; ({ const Value t164539[] = {add(add(get(i_73227, NM(77), SITE(110032)), Value(a2_73234)), Value(8.0)), Value((num(get(i_73227, NM(108), SITE(110033))) - 8.0))}; invoke(t164538, NM(296), SITE(110034), t164539, uint32_t(2)); }); }), ({ const Value t164540 = K_73226; ({ const Value t164541[] = {Value((0.08 * std::sin(num(({ Value t164542 = get(K_73226, NM(123), SITE(110035)); add(t164542, Value(e_73233)); }))))), Value((num(get(i_73227, NM(108), SITE(110036))) - 8.0))}; invoke(t164540, NM(297), SITE(110037), t164541, uint32_t(2)); }); }), Value(({ Value t164544 = get(K_73226, NM(181), SITE(110038)); (num(t164544) / num(({ double t164543 = (num(get(i_73227, NM(108), SITE(110039))) - 8.0); add(Value(t164543), get(K_73226, NM(285), SITE(110040))); }))); })), get(P14_73229, NM(239), SITE(110041))}; call(G.pen5_2241, undefined, t164537, uint32_t(5)); });
(void)({ const Value t164545[] = {K_73226, Q2_73240, Value(0.0), Value(11.0), ({ const Value t164546[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73231, undefined, t164546, uint32_t(1)); }), made(SHAPE(489), {Value(1.1)})}; call(G.boat2_2466, undefined, t164545, uint32_t(6)); });
(void)({ const Value t164547 = Q2_73240; ({ const Value t164548[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164549[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_73231, undefined, t164549, uint32_t(1)); })}; invoke(t164547, NM(245), SITE(110042), t164548, uint32_t(2)); }); });
(void)({ const Value t164550 = Q2_73240; ({ const Value t164551[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164552[] = {K_73226, Value(0.4)}; call(G.glass_2551, undefined, t164552, uint32_t(2)); })}; invoke(t164550, NM(82), SITE(110043), t164551, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164553[] = {K_73226, P14_73229, ({ const Value t164554 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164555[] = {Value(function(w11962, "", 1, {}, 2))}; invoke(t164554, NM(16), SITE(110044), t164555, uint32_t(1)); }); }), G.WARM16_2536}; call(G.lampRow_2292, undefined, t164553, uint32_t(4)); });
return undefined;
}
// megayacht 84406
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73242 = c[0]; Value i_73243 = c[1]; Value T4_73244 = c[2]; 
Value P14_73245 = ({ const Value t164556[] = {K_73242, i_73243, T4_73244}; call(G.float_2481, undefined, t164556, uint32_t(3)); }); const Value t164557 = T4_73244; needObject(t164557); Value mat5_73246 = get(t164557, NM(240), SITE(110045)); Value r_73247 = get(t164557, NM(126), SITE(110046)); Value q2_73248 = ({ const Value t164558[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73246, undefined, t164558, uint32_t(1)); }); Value g_73249 = ({ const Value t164559 = K_73242; ({ const Value t164560[] = {({ const Value t164561 = K_73242; ({ const Value t164562[] = {({ const Value t164563 = get(K_73242, NM(171), SITE(110047)); ({ const Value t164564[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164563, NM(267), SITE(110048), t164564, uint32_t(1)); }); }), G.WARM16_2536, Value((0.8 * num(({ const Value t164565 = get(K_73242, NM(171), SITE(110049)); ({ const Value t164566[] = {Value(0.4), Value(0.5)}; invoke(t164565, NM(269), SITE(110050), t164566, uint32_t(2)); }); }))))}; invoke(t164561, NM(234), SITE(110051), t164562, uint32_t(3)); }); })}; invoke(t164559, NM(233), SITE(110052), t164560, uint32_t(1)); }); }); Value hull6_73250 = ((Jmod(num(get(i_73243, NM(106), SITE(110053))), 3.0) == 1.0) ? ({ const Value t164567[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_73246, undefined, t164567, uint32_t(1)); }) : q2_73248); double k_73251 = (less(({ const Value t164568[] = {Value(1.0)}; call(r_73247, undefined, t164568, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q2_73252 = ({ const Value t164569[] = {K_73242, ({ const Value t164570 = P14_73245; ({ const Value t164571[] = {Value(0.0)}; invoke(t164570, NM(83), SITE(110054), t164571, uint32_t(1)); }); }), ({ const Value t164572 = P14_73245; ({ const Value t164573[] = {Value(0.0)}; invoke(t164572, NM(241), SITE(110055), t164573, uint32_t(1)); }); }), Value((num(get(P14_73245, NM(235), SITE(110056))) * k_73251)), get(P14_73245, NM(239), SITE(110057)), Value((less(({ const Value t164574[] = {Value(2.0)}; call(r_73247, undefined, t164574, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t164569, uint32_t(6)); });
if (less(get(get(K_73242, NM(171), SITE(110058)), NM(203), SITE(110059)), Value(0.02), 1)) {
(void)({ const Value t164575[] = {K_73242, ({ const Value t164576 = Q2_73252; ({ const Value t164577[] = {Value(0.0)}; invoke(t164576, NM(83), SITE(110060), t164577, uint32_t(1)); }); }), ({ const Value t164578 = Q2_73252; ({ const Value t164579[] = {Value(0.0)}; invoke(t164578, NM(241), SITE(110061), t164579, uint32_t(1)); }); }), Value((26.0 * num(get(Q2_73252, NM(235), SITE(110062))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_73242, NM(171), SITE(110063)), NM(203), SITE(110064)))))}; call(G.glow2_2242, undefined, t164575, uint32_t(6)); });
}
(void)({ const Value t164580 = Q2_73252; ({ const Value t164581[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_73250}; invoke(t164580, NM(481), SITE(110065), t164581, uint32_t(2)); }); });
(void)({ const Value t164582 = Q2_73252; ({ const Value t164583[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_73248}; invoke(t164582, NM(82), SITE(110066), t164583, uint32_t(5)); }); });
(void)({ const Value t164584 = Q2_73252; ({ const Value t164585[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_73248}; invoke(t164584, NM(245), SITE(110067), t164585, uint32_t(2)); }); });
(void)({ const Value t164586 = Q2_73252; ({ const Value t164587[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_73248}; invoke(t164586, NM(245), SITE(110068), t164587, uint32_t(2)); }); });
(void)({ const Value t164588 = Q2_73252; ({ const Value t164589[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_73248}; invoke(t164588, NM(245), SITE(110069), t164589, uint32_t(2)); }); });
for (Walk t164590(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164590.next();) { const Value t164591 = listOf(t164590.now()); Value a2_73253 = element(t164591, 0.0); Value b_73254 = element(t164591, 1.0); Value w_73255 = element(t164591, 2.0);
(void)({ const Value t164592 = Q2_73252; ({ const Value t164593[] = {listed({listed({a2_73253, b_73254}), listed({a2_73253, add(b_73254, Value(1.2))}), listed({Value((num(add(a2_73253, w_73255)) - 1.0)), add(b_73254, Value(1.2))}), listed({add(add(a2_73253, w_73255), Value(1.0)), b_73254})}), g_73249, Value(false)}; invoke(t164592, NM(245), SITE(110070), t164593, uint32_t(3)); }); });
}
(void)({ const Value t164594 = Q2_73252; ({ const Value t164595[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_73248}; invoke(t164594, NM(245), SITE(110071), t164595, uint32_t(2)); }); });
(void)({ const Value t164596 = Q2_73252; ({ const Value t164597[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164598[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_73246, undefined, t164598, uint32_t(1)); }), Value(1.2)}; invoke(t164596, NM(246), SITE(110072), t164597, uint32_t(3)); }); });
(void)({ const Value t164599 = Q2_73252; ({ const Value t164600[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_73248}; invoke(t164599, NM(231), SITE(110073), t164600, uint32_t(4)); }); });
(void)({ const Value t164601 = Q2_73252; ({ const Value t164602[] = {({ Arr* t164603 = array(3); t164603->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164603, ({ const Value t164604[] = {Q2_73252, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2583, undefined, t164604, uint32_t(6)); })); t164603->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164603}; }), ({ const Value t164605[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_73246, undefined, t164605, uint32_t(1)); }), Value(0.9)}; invoke(t164601, NM(246), SITE(110074), t164602, uint32_t(3)); }); });
{ double e_73256 = 0.0;
for (; (e_73256 < 3.0); (e_73256 = (e_73256 + 1.0))) {
(void)({ const Value t164607[] = {K_73242, Q2_73252, Value(((-28.0) + (e_73256 * 2.4))), Value(4.7), ({ const Value t164608[] = {({ Value t164610 = G.SHADE_2475; element(t164610, Jmod(num(({ double t164609 = e_73256; add(Value(t164609), get(i_73243, NM(106), SITE(110075))); })), 6.0)); })}; call(mat5_73246, undefined, t164608, uint32_t(1)); }), ({ const Value t164611[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73246, undefined, t164611, uint32_t(1)); }), Value(double(i32(e_73256) & i32(1.0)))}; call(G.body_2553, undefined, t164607, uint32_t(7)); });
} }
(void)({ const Value t164612[] = {K_73242, Q2_73252, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM16_2536}; call(G.lampRow_2292, undefined, t164612, uint32_t(4)); });
return undefined;
}
// s2 84431
Value f11965(double x_73276, double y_73277, double lean5_73272) { 
return listed({Value((x_73276 + (y_73277 * lean5_73272))), Value(y_73277)});
}
// function 86248
Value w12153(const Call& c) { (void)c;     Value e_74455 = c[0]; 
return Value((less(get(e_74455, NM(333), SITE(112062)), Value(90.0), 1) && less(get(e_74455, NM(333), SITE(112063)), Value(300.0), 0)));
}
// function 87025
Value w12200(const Call& c) { (void)c;     Value k_74501 = c[0]; 
return listed({k_74501, listed({(equal(k_74501, TX(8428)) ? listed({TX(8402), TX(3221), TX(8403), TX(8404), TX(8405), TX(8406), TX(7926), TX(8407), TX(8408)}) : (equal(k_74501, TX(8427)) ? listed({TX(8409), TX(8410), TX(8411), TX(8412), TX(8413), TX(8414), TX(7913)}) : listed({TX(8415), TX(8416), TX(8417), TX(8418), TX(8419), TX(8420), TX(8421), TX(8422), TX(8423), TX(8424), TX(8425), TX(8426)}))), (equal(k_74501, TX(4184)) ? listed({TX(8429), TX(8430), TX(8431), TX(8432), TX(8429)}) : (equal(k_74501, TX(8427)) ? listed({TX(8433), TX(8434), TX(8435), TX(8436), TX(8437)}) : (equal(k_74501, TX(8428)) ? listed({TX(8438), TX(8439), TX(8404), TX(7934), TX(8403), TX(8440)}) : listed({TX(8441), TX(8442), TX(8443), TX(8444), TX(8445), TX(7934), TX(8446), TX(8447)}))))})});
}
// under 87438
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74572 = c[0]; const Value t168411 = c[1]; needObject(t168411); Value put6_74573 = get(t168411, NM(448), SITE(112209)); Value r_74574 = get(t168411, NM(126), SITE(112210)); Value seed2_74575 = get(t168411, NM(106), SITE(112211)); Value name_74576 = get(t168411, NM(64), SITE(112212)); Value fuel2_74577 = get(t168411, NM(441), SITE(112213)); 
double a2_74578 = (900.0 + (200.0 * num(call(r_74574, undefined, nullptr, uint32_t(0))))); double b_74579 = ({ double t168412 = (num(get(c2_74572, NM(171), SITE(112214))) - 900.0); (t168412 - (200.0 * num(call(r_74574, undefined, nullptr, uint32_t(0))))); }); Value n3_74580 = ({ const Value t168413[] = {Value(Jround(((b_74579 - a2_74578) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_222, undefined, t168413, uint32_t(3)); }); Value rest5_74581 = ({ const Value t168414 = G.KINDS6_2661; ({ const Value t168415[] = {Value(function(w12227, "", 1, {}, 2))}; invoke(t168414, NM(52), SITE(112215), t168415, uint32_t(1)); }); });
{ double i_74590 = (num(lengthOf(rest5_74581, SITE(112216))) - 1.0);
for (; (i_74590 > 0.0); (i_74590 = (i_74590 - 1.0))) {
{
double k_74591 = std::floor(({ Value t168417 = call(r_74574, undefined, nullptr, uint32_t(0)); (num(t168417) * (i_74590 + 1.0)); }));
(void)({ const Value t168418 = listed({element(rest5_74581, k_74591), element(rest5_74581, i_74590)}); const Value t168419 = listOf(t168418); ({ const Value t168420 = element(t168419, 0.0); put(rest5_74581, Value(i_74590), t168420); t168420; }); ({ const Value t168421 = element(t168419, 1.0); put(rest5_74581, Value(k_74591), t168421); t168421; }); t168418; });
}
} }
Value list5_74582 = ({ const Value t168422 = rest5_74581; ({ const Value t168423[] = {Value(0.0), Value((num(n3_74580) - 1.0))}; invoke(t168422, NM(211), SITE(112217), t168423, uint32_t(2)); }); });
(void)({ const Value t168424 = list5_74582; ({ const Value t168425[] = {Value(std::floor((num(call(r_74574, undefined, nullptr, uint32_t(0))) * num(n3_74580)))), Value(0.0), TX(156)}; invoke(t168424, NM(318), SITE(112218), t168425, uint32_t(3)); }); });
double free4_74583 = ({ double t168427 = ((b_74579 - a2_74578) - (2.0 * G.IN2_2658)); (t168427 - ({ double t168426 = (num(n3_74580) - 1.0); (t168426 * G.WALL3_2659); })); }); Value sum5_74584 = ({ const Value t168428 = list5_74582; ({ const Value t168429[] = {Value(function(w12228, "", 2, {}, 2)), Value(0.0)}; invoke(t168428, NM(498), SITE(112219), t168429, uint32_t(2)); }); }); Value halls_74585 = Value(array());
Box* x_74586 = box(Value((a2_74578 + G.IN2_2658)));
(void)({ const Value t168430 = list5_74582; ({ const Value t168431[] = {Value(function(w12229, "", 2, {Value(free4_74583), sum5_74584, halls_74585, c2_74572, Value(reinterpret_cast<uint64_t>(x_74586), 0), seed2_74575}, 2))}; invoke(t168430, NM(21), SITE(112220), t168431, uint32_t(1)); }); });
Value t_74587 = ({ const Value t168432[] = {TX(47), Value(a2_74578), made(SHAPE(1832), {Value((b_74579 - a2_74578)), add(get(c2_74572, NM(98), SITE(112221)), Value(b_74579)), call(name_74576, undefined, nullptr, uint32_t(0)), halls_74585, Value(std::floor((num(call(r_74574, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_74573, undefined, t168432, uint32_t(3)); });
(void)({ const Value t168433 = t_74587; set(c2_74572, NM(1290), t168433, SITE(112222)); t168433; });
(void)({ const Value t168434 = f2998(t_74587, TX(1761)); set(t_74587, NM(3039), t168434, SITE(112223)); t168434; });
Value h4_74588 = ({ const Value t168435 = halls_74585; ({ const Value t168436[] = {Value(function(w12230, "", 1, {}, 2))}; invoke(t168435, NM(355), SITE(112224), t168436, uint32_t(1)); }); });
(void)({ const Value t168437[] = {Value(({ Value t168439 = ({ const Value t168438[] = {get(h4_74588, NM(95), SITE(112225)), get(h4_74588, NM(96), SITE(112226)), Value((0.36 + (0.28 * num(call(r_74574, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_223, undefined, t168438, uint32_t(3)); }); (num(t168439) - num(get(c2_74572, NM(98), SITE(112227)))); })), TX(1761)}; call(fuel2_74577, undefined, t168437, uint32_t(2)); });
return t_74587;
}
// crystal 87989
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74951 = c[0]; Value w_74952 = c[1]; Value h4_74953 = c[2]; Value sd_74954 = c[3]; 
Value col_74955 = ({ Value t169075 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t169075, Jmod(num(sd_74954), 4.0)); }); double n3_74956 = (5.0 + Jmod(num(sd_74954), 4.0));
if (truthy(get(B12_74951, NM(115), SITE(112575)))) {
(void)({ const Value t169076 = B12_74951; ({ const Value t169077[] = {Value(0.0), Value((num(h4_74953) * 0.25)), Value((num(w_74952) * 0.75)), col_74955, Value(0.4)}; invoke(t169076, NM(314), SITE(112576), t169077, uint32_t(5)); }); });
}
{ Box* i_74957 = box(Value(0.0));
for (bool t169078 = false;; t169078 = true) { if (t169078) { i_74957 = box(i_74957->v); (i_74957->v = Value((num(i_74957->v) + 1.0)));
 } if (!less(i_74957->v, Value(n3_74956), 0)) break;
{
double a2_74959 = ((num(f12298(1.0, sd_74954, i_74957)) - 0.5) * 1.5); double H6_74960 = ((num(h4_74953) * (0.4 + (0.6 * num(f12298(2.0, sd_74954, i_74957))))) * (1.0 - (0.3 * std::fabs(a2_74959)))); double W8_74961 = (H6_74960 * (0.07 + (0.05 * num(f12298(3.0, sd_74954, i_74957))))); double x_74962 = (((num(f12298(4.0, sd_74954, i_74957)) - 0.5) * num(w_74952)) * 0.5); Value t_74963 = listed({Value((x_74962 + (std::sin(a2_74959) * H6_74960))), Value((std::cos(a2_74959) * H6_74960))}); Value u_74964 = listed({Value(((std::cos(a2_74959) * W8_74961) / 2.0)), Value((((-std::sin(a2_74959)) * W8_74961) / 2.0))}); Value up6_74965 = listed({Value(((std::sin(a2_74959) * W8_74961) * 0.9)), Value(((std::cos(a2_74959) * W8_74961) * 0.9))});
Value p_74966 = listed({listed({Value((x_74962 - num(element(u_74964, 0.0)))), Value((-0.6))}), listed({Value(({ Value t169079 = element(t_74963, 0.0); (num(t169079) - num(element(u_74964, 0.0))); })), Value(({ Value t169080 = element(t_74963, 1.0); (num(t169080) - num(element(u_74964, 1.0))); }))}), listed({({ Value t169081 = element(t_74963, 0.0); add(t169081, element(up6_74965, 0.0)); }), ({ Value t169082 = element(t_74963, 1.0); add(t169082, element(up6_74965, 1.0)); })}), listed({({ Value t169083 = element(t_74963, 0.0); add(t169083, element(u_74964, 0.0)); }), ({ Value t169084 = element(t_74963, 1.0); add(t169084, element(u_74964, 1.0)); })}), listed({add(Value(x_74962), element(u_74964, 0.0)), Value((-0.6))})}); Value g_74967 = ({ const Value t169085 = get(B12_74951, NM(128), SITE(112577)); ({ const Value t169086[] = {Value(x_74962), Value(0.0), element(t_74963, 0.0), element(t_74963, 1.0)}; invoke(t169085, NM(265), SITE(112578), t169086, uint32_t(4)); }); });
Value c0_74968 = (truthy(get(B12_74951, NM(115), SITE(112579))) ? ({ const Value t169087[] = {col_74955, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2682, undefined, t169087, uint32_t(3)); }) : ({ const Value t169088[] = {col_74955, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2682, undefined, t169088, uint32_t(3)); })); Value c1_74969 = (truthy(get(B12_74951, NM(115), SITE(112580))) ? ({ const Value t169089[] = {col_74955, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2682, undefined, t169089, uint32_t(3)); }) : ({ const Value t169090[] = {col_74955, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2682, undefined, t169090, uint32_t(3)); }));
(void)({ const Value t169091 = g_74967; ({ const Value t169092[] = {Value(0.0), ({ const Value t169093[] = {c0_74968, Value(0.95)}; call(G.css3_2681, undefined, t169093, uint32_t(2)); })}; invoke(t169091, NM(43), SITE(112581), t169092, uint32_t(2)); }); });
(void)({ const Value t169094 = g_74967; ({ const Value t169095[] = {Value(0.5), ({ const Value t169096[] = {({ const Value t169097[] = {c0_74968, c1_74969, Value(0.6)}; call(G.mixc3_2682, undefined, t169097, uint32_t(3)); }), Value(0.92)}; call(G.css3_2681, undefined, t169096, uint32_t(2)); })}; invoke(t169094, NM(43), SITE(112582), t169095, uint32_t(2)); }); });
(void)({ const Value t169098 = g_74967; ({ const Value t169099[] = {Value(1.0), ({ const Value t169100[] = {({ const Value t169101[] = {c1_74969, c0_74968, Value(0.35)}; call(G.mixc3_2682, undefined, t169101, uint32_t(3)); }), Value(0.95)}; call(G.css3_2681, undefined, t169100, uint32_t(2)); })}; invoke(t169098, NM(43), SITE(112583), t169099, uint32_t(2)); }); });
(void)({ const Value t169102 = B12_74951; ({ const Value t169103[] = {p_74966, g_74967, Value(0.0)}; invoke(t169102, NM(245), SITE(112584), t169103, uint32_t(3)); }); });
(void)({ const Value t169104 = B12_74951; ({ const Value t169105[] = {listed({listed({Value(x_74962), Value((-0.6))}), listed({element(t_74963, 0.0), element(t_74963, 1.0)}), listed({({ Value t169106 = element(t_74963, 0.0); add(t169106, element(up6_74965, 0.0)); }), ({ Value t169107 = element(t_74963, 1.0); add(t169107, element(up6_74965, 1.0)); })}), listed({({ Value t169108 = element(t_74963, 0.0); add(t169108, element(u_74964, 0.0)); }), ({ Value t169109 = element(t_74963, 1.0); add(t169109, element(u_74964, 1.0)); })}), listed({add(Value(x_74962), element(u_74964, 0.0)), Value((-0.6))})}), ({ const Value t169110[] = {(truthy(get(B12_74951, NM(115), SITE(112585))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2681, undefined, t169110, uint32_t(2)); }), Value(0.0)}; invoke(t169104, NM(245), SITE(112586), t169105, uint32_t(3)); }); });
(void)({ const Value t169111 = B12_74951; ({ const Value t169112[] = {listed({element(p_74966, 0.0), element(p_74966, 1.0), element(p_74966, 2.0), element(p_74966, 3.0), element(p_74966, 4.0)}), ({ const Value t169113[] = {({ const Value t169114[] = {col_74955, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2682, undefined, t169114, uint32_t(3)); }), Value(0.75)}; call(G.css3_2681, undefined, t169113, uint32_t(2)); })}; invoke(t169111, NM(48), SITE(112587), t169112, uint32_t(2)); }); });
(void)({ const Value t169115 = B12_74951; ({ const Value t169116[] = {listed({listed({Value(x_74962), Value(0.0)}), listed({element(t_74963, 0.0), element(t_74963, 1.0)}), element(p_74966, 2.0)}), ({ const Value t169117[] = {({ const Value t169118[] = {col_74955, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2682, undefined, t169118, uint32_t(3)); }), Value(0.5)}; call(G.css3_2681, undefined, t169117, uint32_t(2)); })}; invoke(t169115, NM(48), SITE(112588), t169116, uint32_t(2)); }); });
}
} }
return undefined;
}
// hoop 88357
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75204 = c[0]; 
(void)({ const Value t169635 = B12_75204; ({ const Value t169636[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t169635, NM(48), SITE(112793), t169636, uint32_t(3)); }); });
(void)({ const Value t169637 = B12_75204; ({ const Value t169638[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2703, Value(0.6)}; invoke(t169637, NM(82), SITE(112794), t169638, uint32_t(6)); }); });
(void)({ const Value t169639 = B12_75204; ({ const Value t169640[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t169639, NM(48), SITE(112795), t169640, uint32_t(3)); }); });
for (Walk t169641(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t169641.next();) { Value x_75205 = t169641.now();
(void)({ const Value t169642 = B12_75204; ({ const Value t169643[] = {listed({listed({x_75205, Value(6.2)}), listed({Value((1.32 + ((num(x_75205) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2703, Value(0.03), Value(0.8)}; invoke(t169642, NM(48), SITE(112796), t169643, uint32_t(4)); }); });
}
(void)({ const Value t169644 = B12_75204; ({ const Value t169645[] = {TX(8476), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t169644, NM(37), SITE(112797), t169645, uint32_t(5)); }); });
return undefined;
}
// hives 88467
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75278 = c[0]; 
(void)({ const Value t169802 = E2_75278; ({ const Value t169803[] = {TX(8482), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t169802, NM(448), SITE(112876), t169803, uint32_t(5)); }); });
(void)({ const Value t169804 = E2_75278; ({ const Value t169805[] = {Value(1.0), Value(2.7), made(SHAPE(1841), {TX(180), Value((-1.0)), Value(2.0), TX(8483), TX(8483), TX(8483), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169804, NM(909), SITE(112877), t169805, uint32_t(3)); }); });
(void)({ Value t169809 = get(get(E2_75278, NM(988), SITE(112879)), NM(128), SITE(112880)); ({ const Value t169808 = ({ const Value t169806 = E2_75278; ({ const Value t169807[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t169806, NM(173), SITE(112878), t169807, uint32_t(1)); }); }); set(t169809, NM(25), t169808, SITE(112881)); t169808; }); });
{ double i_75279 = 0.0;
for (; (i_75279 < 9.0); (i_75279 = (i_75279 + 1.0))) {
{
double a2_75280 = ({ double t169813 = ({ Value t169812 = get(E2_75278, NM(122), SITE(112882)); (num(t169812) * num(add(Value(1.2), ({ const Value t169811[] = {Value(i_75279), Value(3.0)}; call(G.hash_226, undefined, t169811, uint32_t(2)); })))); }); (t169813 + (i_75279 * 2.0)); });
(void)({ const Value t169814 = get(get(E2_75278, NM(988), SITE(112883)), NM(128), SITE(112884)); ({ const Value t169815[] = {({ const Value t169816 = get(E2_75278, NM(633), SITE(112885)); ({ const Value t169817[] = {Value((std::sin(a2_75280) * num(add(Value(1.0), ({ const Value t169818[] = {Value(i_75279), Value(4.0)}; call(G.hash_226, undefined, t169818, uint32_t(2)); })))))}; invoke(t169816, NM(83), SITE(112886), t169817, uint32_t(1)); }); }), ({ const Value t169819 = get(E2_75278, NM(633), SITE(112887)); ({ const Value t169820[] = {Value((1.1 + (0.7 * std::sin(((a2_75280 * 1.7) + i_75279)))))}; invoke(t169819, NM(241), SITE(112888), t169820, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169814, NM(44), SITE(112889), t169815, uint32_t(4)); }); });
}
} }
return undefined;
}
// open 92252
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K_76085 = c[0]; Value i_76086 = c[1]; Value B12_76087 = c[2]; Value T4_76088 = c[3]; Value P14_76089 = c[4]; Value mat5_76090 = c[5]; 
const Value t171757 = K_76085; needObject(t171757); Value L3_76091 = get(t171757, NM(171), SITE(114120)); Value sd_76092 = ({ const Value t171758 = get(i_76086, NM(106), SITE(114121)); truthy(t171758) ? t171758 : Value(1.0); }); bool dome3_76093 = less(({ const Value t171759[] = {sd_76092, Value(8811.0)}; call(G.hash_226, undefined, t171759, uint32_t(2)); }), Value(0.5), 0); Value hull6_76094 = ({ const Value t171760[] = {i_76086, G.HULL3_2862, Value(1.0)}; call(G.pickOf_2866, undefined, t171760, uint32_t(3)); });
(void)({ const Value t171761 = P14_76089; ({ const Value t171762[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t171763[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_76090, undefined, t171763, uint32_t(1)); })}; invoke(t171761, NM(481), SITE(114122), t171762, uint32_t(2)); }); });
(void)({ const Value t171764 = P14_76089; ({ const Value t171765[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t171764, NM(246), SITE(114123), t171765, uint32_t(3)); }); });
if (dome3_76093) {
{
(void)({ const Value t171766 = get(K_76085, NM(128), SITE(114124)); invoke(t171766, NM(31), SITE(114125), nullptr, uint32_t(0)); });
(void)({ const Value t171767 = get(K_76085, NM(128), SITE(114126)); invoke(t171767, NM(159), SITE(114127), nullptr, uint32_t(0)); });
(void)({ const Value t171768 = get(K_76085, NM(128), SITE(114128)); ({ const Value t171769[] = {({ const Value t171770 = P14_76089; ({ const Value t171771[] = {Value((-30.0))}; invoke(t171770, NM(83), SITE(114129), t171771, uint32_t(1)); }); }), ({ const Value t171772 = P14_76089; ({ const Value t171773[] = {Value(30.0)}; invoke(t171772, NM(241), SITE(114130), t171773, uint32_t(1)); }); }), Value((60.0 * num(get(P14_76089, NM(235), SITE(114131))))), Value(({ Value t171778 = ({ const Value t171774 = P14_76089; ({ const Value t171775[] = {Value(6.5)}; invoke(t171774, NM(241), SITE(114132), t171775, uint32_t(1)); }); }); (num(t171778) - num(({ const Value t171776 = P14_76089; ({ const Value t171777[] = {Value(30.0)}; invoke(t171776, NM(241), SITE(114133), t171777, uint32_t(1)); }); }))); }))}; invoke(t171768, NM(214), SITE(114134), t171769, uint32_t(4)); }); });
(void)({ const Value t171779 = get(K_76085, NM(128), SITE(114135)); invoke(t171779, NM(290), SITE(114136), nullptr, uint32_t(0)); });
(void)({ const Value t171780 = get(K_76085, NM(128), SITE(114137)); ({ const Value t171781[] = {Value(0.0), Value(((-5.2) * num(get(P14_76089, NM(235), SITE(114138)))))}; invoke(t171780, NM(180), SITE(114139), t171781, uint32_t(2)); }); });
(void)f3349(K_76085, P14_76089, Value((-2.4)), Value(4.6), made(SHAPE(518), {mat5_76090, sd_76092, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t171782 = get(K_76085, NM(128), SITE(114140)); invoke(t171782, NM(38), SITE(114141), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171783 = P14_76089; ({ const Value t171784[] = {f3355(P14_76089, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t171783, NM(246), SITE(114142), t171784, uint32_t(3)); }); });
(void)f3353(K_76085, P14_76089, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t171785[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_76090, undefined, t171785, uint32_t(1)); }), undefined);
(void)({ const Value t171786 = P14_76089; ({ const Value t171787[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t171788[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_76090, undefined, t171788, uint32_t(1)); })}; invoke(t171786, NM(82), SITE(114143), t171787, uint32_t(5)); }); });
(void)({ const Value t171789 = P14_76089; ({ const Value t171790[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t171789, NM(246), SITE(114144), t171790, uint32_t(1)); }); });
}
}
(void)({ const Value t171791 = P14_76089; ({ const Value t171792[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t171793[] = {hull6_76094}; call(mat5_76090, undefined, t171793, uint32_t(1)); })}; invoke(t171791, NM(481), SITE(114145), t171792, uint32_t(2)); }); });
for (Walk t171794(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t171794.next();) { Value x_76095 = t171794.now();
(void)({ const Value t171795 = P14_76089; ({ const Value t171796[] = {x_76095, Value(0.0), Value(0.3), Value(((less(x_76095, Value((-9.0)), 1) && less(x_76095, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t171797[] = {({ const Value t171798 = hull6_76094; ({ const Value t171799[] = {Value(function(w12565, "", 1, {}, 2))}; invoke(t171798, NM(16), SITE(114146), t171799, uint32_t(1)); }); })}; call(mat5_76090, undefined, t171797, uint32_t(1)); })}; invoke(t171795, NM(82), SITE(114147), t171796, uint32_t(5)); }); });
}
(void)({ const Value t171800 = P14_76089; ({ const Value t171801[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t171800, NM(246), SITE(114148), t171801, uint32_t(3)); }); });
(void)({ const Value t171802 = P14_76089; ({ const Value t171803[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t171804[] = {get(T4_76088, NM(867), SITE(114149))}; call(mat5_76090, undefined, t171804, uint32_t(1)); })}; invoke(t171802, NM(82), SITE(114150), t171803, uint32_t(5)); }); });
(void)({ const Value t171805 = P14_76089; ({ const Value t171806[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t171807[] = {get(T4_76088, NM(867), SITE(114151))}; call(mat5_76090, undefined, t171807, uint32_t(1)); })}; invoke(t171805, NM(82), SITE(114152), t171806, uint32_t(5)); }); });
(void)({ const Value t171808 = T4_76088; ({ const Value t171809[] = {B12_76087}; invoke(t171808, NM(419), SITE(114153), t171809, uint32_t(1)); }); });
(void)({ const Value t171810 = P14_76089; ({ const Value t171811[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171812[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76090, undefined, t171812, uint32_t(1)); })}; invoke(t171810, NM(82), SITE(114154), t171811, uint32_t(5)); }); });
(void)({ const Value t171813 = P14_76089; ({ const Value t171814[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171815[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76090, undefined, t171815, uint32_t(1)); })}; invoke(t171813, NM(82), SITE(114155), t171814, uint32_t(5)); }); });
(void)({ const Value t171816 = P14_76089; ({ const Value t171817[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t171818[] = {get(T4_76088, NM(867), SITE(114156))}; call(mat5_76090, undefined, t171818, uint32_t(1)); })}; invoke(t171816, NM(481), SITE(114157), t171817, uint32_t(2)); }); });
(void)({ const Value t171819 = P14_76089; ({ const Value t171820[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t171821[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_76090, undefined, t171821, uint32_t(1)); }), Value(2.0)}; invoke(t171819, NM(246), SITE(114158), t171820, uint32_t(3)); }); });
{
Value R3_76097 = ({ Value t171823; t171823 = ({ const Value t171824 = get(T4_76088, NM(790), SITE(114159)); if (t171824.none()) goto L171822; get(t171824, NM(419), SITE(114160)); }); L171822: t171823; }); Value busy3_76098 = ({ const Value t171829 = R3_76097; !truthy(t171829) ? t171829 : ({ const Value t171828 = ({ Value t171826; t171826 = ({ const Value t171827 = get(R3_76097, NM(874), SITE(114161)); if (t171827.none()) goto L171825; lengthOf(t171827, SITE(114162)); }); L171825: t171826; }); truthy(t171828) ? t171828 : Value(less(get(R3_76097, NM(371), SITE(114163)), Value(0.02), 1)); }); }); Value q2_76099 = (truthy(busy3_76098) ? G.AMBER2_2859 : G.MINT_2860);
for (Walk t171830(listed({Value(0.55), Value(1.75)})); t171830.next();) { Value x_76100 = t171830.now();
{
(void)({ const Value t171831 = P14_76089; ({ const Value t171832[] = {x_76100, Value(3.1), Value(0.13), ({ const Value t171833 = K_76085; ({ const Value t171834[] = {q2_76099}; invoke(t171833, NM(233), SITE(114164), t171834, uint32_t(1)); }); })}; invoke(t171831, NM(231), SITE(114165), t171832, uint32_t(4)); }); });
(void)({ const Value t171835[] = {K_76085, ({ const Value t171836 = P14_76089; ({ const Value t171837[] = {x_76100}; invoke(t171836, NM(83), SITE(114166), t171837, uint32_t(1)); }); }), ({ const Value t171838 = P14_76089; ({ const Value t171839[] = {Value(3.1)}; invoke(t171838, NM(241), SITE(114167), t171839, uint32_t(1)); }); }), Value((0.9 * num(get(P14_76089, NM(235), SITE(114168))))), q2_76099, Value((0.2 + (0.4 * num(get(L3_76091, NM(203), SITE(114169))))))}; call(G.glow2_2242, undefined, t171835, uint32_t(6)); });
}
}
}
(void)({ const Value t171840 = P14_76089; ({ const Value t171841[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t171842[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_76090, undefined, t171842, uint32_t(1)); })}; invoke(t171840, NM(82), SITE(114170), t171841, uint32_t(5)); }); });
(void)({ const Value t171843 = P14_76089; ({ const Value t171844[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t171845[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76090, undefined, t171845, uint32_t(1)); })}; invoke(t171843, NM(82), SITE(114171), t171844, uint32_t(5)); }); });
(void)({ const Value t171846[] = {({ Obj* t171847 = object(2); copyInto(t171847, K_76085); t171847->put(NM(171), ({ const Value t171848[] = {L3_76091, Value(0.55)}; call(G.bright2_2864, undefined, t171848, uint32_t(2)); })); Value{t171847}; }), P14_76089, ({ const Value t171849[] = {i_76086, get(G.NAMES7_2867, NM(371), SITE(114172))}; call(G.pickOf_2866, undefined, t171849, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t171850[] = {i_76086, listed({G.CYAN_2858, G.AMBER2_2859, G.MINT_2860}), Value(2.0)}; call(G.pickOf_2866, undefined, t171850, uint32_t(3)); })}; call(G.neonText2_2244, undefined, t171846, uint32_t(7)); });
(void)({ const Value t171851 = P14_76089; ({ const Value t171852[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t171853[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76090, undefined, t171853, uint32_t(1)); })}; invoke(t171851, NM(82), SITE(114173), t171852, uint32_t(5)); }); });
(void)({ const Value t171854 = P14_76089; ({ const Value t171855[] = {TX(8532), Value(6.1), Value(3.83), Value(0.38), ({ const Value t171856 = K_76085; ({ const Value t171857[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t171856, NM(233), SITE(114174), t171857, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171854, NM(37), SITE(114175), t171855, uint32_t(7)); }); });
(void)({ const Value t171858 = P14_76089; ({ const Value t171859[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t171860[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_76090, undefined, t171860, uint32_t(1)); })}; invoke(t171858, NM(82), SITE(114176), t171859, uint32_t(5)); }); });
for (Walk t171861(listed({Value((-17.5)), Value((-10.8))})); t171861.next();) { Value x_76101 = t171861.now();
(void)({ const Value t171862 = P14_76089; ({ const Value t171863[] = {x_76101, Value(0.0), Value(0.16), Value(5.6), ({ const Value t171864[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76090, undefined, t171864, uint32_t(1)); })}; invoke(t171862, NM(82), SITE(114177), t171863, uint32_t(5)); }); });
}
for (Walk t171865(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8533)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8534)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8535)})})); t171865.next();) { const Value t171866 = listOf(t171865.now()); Value x_76102 = element(t171866, 0.0); Value q2_76103 = element(t171866, 1.0); Value t_76104 = element(t171866, 2.0);
{
(void)({ const Value t171867 = P14_76089; ({ const Value t171868[] = {listed({listed({Value((num(x_76102) - 0.9)), Value(0.3)}), listed({Value((num(x_76102) - 0.9)), Value(3.6)}), listed({Value((num(x_76102) - 0.9)), Value(4.5), x_76102, Value(4.5)}), listed({add(x_76102, Value(0.9)), Value(4.5), add(x_76102, Value(0.9)), Value(3.6)}), listed({add(x_76102, Value(0.9)), Value(0.3)})}), ({ const Value t171869[] = {q2_76103}; call(mat5_76090, undefined, t171869, uint32_t(1)); })}; invoke(t171867, NM(481), SITE(114178), t171868, uint32_t(2)); }); });
(void)({ const Value t171870 = P14_76089; ({ const Value t171871[] = {listed({listed({listed({Value((num(x_76102) - 0.9)), Value(1.2)}), listed({add(x_76102, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_76102) - 0.9)), Value(3.2)}), listed({add(x_76102, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t171870, NM(246), SITE(114179), t171871, uint32_t(3)); }); });
(void)({ const Value t171872 = P14_76089; ({ const Value t171873[] = {t_76104, x_76102, Value(1.9), Value(0.7), get(T4_76088, NM(239), SITE(114180))}; invoke(t171872, NM(37), SITE(114181), t171873, uint32_t(5)); }); });
}
}
(void)({ const Value t171874 = P14_76089; ({ const Value t171875[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t171876[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76090, undefined, t171876, uint32_t(1)); }), Value(3.0)}; invoke(t171874, NM(246), SITE(114182), t171875, uint32_t(3)); }); });
{ double e_76105 = 0.0;
for (; (e_76105 < 5.0); (e_76105 = (e_76105 + 1.0))) {
(void)({ const Value t171878 = P14_76089; ({ const Value t171879[] = {Value((11.2 + (e_76105 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t171880[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76090, undefined, t171880, uint32_t(1)); })}; invoke(t171878, NM(82), SITE(114183), t171879, uint32_t(5)); }); });
} }
(void)({ const Value t171881 = P14_76089; ({ const Value t171882[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t171881, NM(246), SITE(114184), t171882, uint32_t(3)); }); });
for (Walk t171883(listed({Value(11.6), Value(16.6)})); t171883.next();) { Value x_76106 = t171883.now();
(void)({ const Value t171884 = P14_76089; ({ const Value t171885[] = {x_76106, Value(0.0), Value(0.16), Value(0.5), ({ const Value t171886[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_76090, undefined, t171886, uint32_t(1)); })}; invoke(t171884, NM(82), SITE(114185), t171885, uint32_t(5)); }); });
}
(void)({ const Value t171887[] = {K_76085, P14_76089, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_2857, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t171887, uint32_t(6)); });
return undefined;
}
// function 92669
Value w12593(const Call& c) { (void)c;   const Value s2_76279 = c.fn->held_()[0];  Value q2_76282 = c[0]; 
return Value((less(s2_76279, Value((num(get(q2_76282, NM(95), SITE(114461))) - 210.0)), 1) && less(s2_76279, add(get(q2_76282, NM(96), SITE(114462)), Value(300.0)), 0)));
}
// function 93419
Value w12647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76595 = c.fn->held_()[0];  Value v_76600 = c[0]; 
return ({ const Value t173195 = ({ const Value t173194[] = {K_76595}; call(G.near6_2238, undefined, t173194, uint32_t(1)); }); ({ const Value t173196[] = {v_76600}; call(t173195, undefined, t173196, uint32_t(1)); }); });
}
// bare 93970
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value d_76800 = c[0]; 
return Value(({ double t173599 = (1.0 - num(({ const Value t173597[] = {d_76800, Value(84.0), Value(108.0)}; call(G.ease_225, undefined, t173597, uint32_t(3)); }))); Jmax(t173599, num(({ const Value t173598[] = {d_76800, Value(340.0), Value(352.0)}; call(G.ease_225, undefined, t173598, uint32_t(3)); }))); }));
}
// function 94167
Value w12731(const Call& c) { (void)c;   const Value x_76985 = c.fn->held_()[0]; const Value w_76987 = c.fn->held_()[1]; const Value y_76986 = c.fn->held_()[2]; const Value h4_76988 = c.fn->held_()[3];  Value u_76995 = c[0]; 
return listed({listed({Value((num(x_76985) - ({ double t173981 = (num(w_76987) * 0.5); (t173981 * std::sqrt((1.0 - (((4.0 * num(u_76995)) * num(u_76995)) * 0.9)))); }))), add(y_76986, Value((num(u_76995) * num(h4_76988))))}), listed({add(x_76985, Value(({ double t173982 = (num(w_76987) * 0.5); (t173982 * std::sqrt((1.0 - (((4.0 * num(u_76995)) * num(u_76995)) * 0.9)))); }))), add(y_76986, Value((num(u_76995) * num(h4_76988))))})});
}
// fieldshrine 98495
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K_78628 = c[0]; Value q2_78629 = c[1]; Value T4_78630 = c[2]; 
Value P14_78631 = ({ const Value t177917[] = {K_78628, T4_78630}; call(G.at7_3111, undefined, t177917, uint32_t(2)); }); Value f3_78632 = ({ const Value t177918[] = {K_78628}; call(G.near6_2238, undefined, t177918, uint32_t(1)); });
(void)({ const Value t177919[] = {K_78628, P14_78631, Value((-1.6)), Value(8.0), TX(2261), ({ const Value t177920[] = {get(q2_78629, NM(110), SITE(117384)), Value(6.0)}; call(G.mod2_3019, undefined, t177920, uint32_t(2)); })}; call(G.grow2_3006, undefined, t177919, uint32_t(6)); });
(void)({ const Value t177921[] = {K_78628, P14_78631, Value(2.4), Value(6.0), TX(8545), ({ const Value t177922[] = {add(get(q2_78629, NM(110), SITE(117385)), Value(1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t177922, uint32_t(2)); })}; call(G.grow2_3006, undefined, t177921, uint32_t(6)); });
(void)({ const Value t177923[] = {K_78628, P14_78631, Value((-0.6)), Value(2.4), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t177923, uint32_t(6)); });
(void)({ const Value t177924 = P14_78631; ({ const Value t177925[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t177926[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_78632, undefined, t177926, uint32_t(1)); })}; invoke(t177924, NM(82), SITE(117386), t177925, uint32_t(5)); }); });
(void)({ const Value t177927 = P14_78631; ({ const Value t177928[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t177929[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_78632, undefined, t177929, uint32_t(1)); })}; invoke(t177927, NM(82), SITE(117387), t177928, uint32_t(5)); }); });
(void)({ const Value t177930 = P14_78631; ({ const Value t177931[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t177932[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_78632, undefined, t177932, uint32_t(1)); })}; invoke(t177930, NM(245), SITE(117388), t177931, uint32_t(2)); }); });
return undefined;
}
// breathe 100524
Value w13165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79513 = c[0]; 
(void)({ const Value t180095 = self; ({ const Value t180096[] = {s2_79513, Value(function(w13166, "", 1, {self}, 2))}; invoke(t180095, NM(1776), SITE(118636), t180096, uint32_t(2)); }); });
return undefined;
}
// pick 100663
Value w13185(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_79549 = c.fn->held_()[0]; const double TW_79544 = num(c.fn->held_()[1]); const double TH2_79545 = num(c.fn->held_()[2]); const double X02_79560 = num(c.fn->held_()[3]); const double sx_79562 = num(c.fn->held_()[4]); const double Y12_79561 = num(c.fn->held_()[5]); const double sy_79563 = num(c.fn->held_()[6]); Box* tone3_79530 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_79621 = c[0]; Value y_79622 = c[1]; 
Value d_79623 = get(({ const Value t180255 = self; Value t180254 = get(t180255, NM(823), SITE(118774)); if (!truthy(t180254)) { t180254 = ({ const Value t180256 = out10_79549; ({ const Value t180257[] = {Value(0.0), Value(0.0), Value(TW_79544), Value(TH2_79545)}; invoke(t180256, NM(1040), SITE(118776), t180257, uint32_t(4)); }); }); set(t180255, NM(823), t180254, SITE(118775)); } t180254; }), NM(629), SITE(118777)); Value x02_79624 = ({ const Value t180258[] = {Value((Jround(((num(x_79621) - X02_79560) * sx_79562)) - 1.0)), Value(0.0), Value((TW_79544 - 3.0))}; call(G.clamp4_222, undefined, t180258, uint32_t(3)); }); Value y02_79625 = ({ const Value t180259[] = {Value((Jround(((Y12_79561 - num(y_79622)) * sy_79563)) - 1.0)), Value(0.0), Value((TH2_79545 - 3.0))}; call(G.clamp4_222, undefined, t180259, uint32_t(3)); });
Value a2_79626 = Value(0.0); double r_79627 = 0.0; double g_79628 = 0.0; double b_79629 = 0.0;
{ double e_79630 = 0.0;
for (; (e_79630 < 9.0); (e_79630 = (e_79630 + 1.0))) {
{
double i_79631 = (num(({ Value t180261 = add(Value((num(add(y02_79625, Value(double(i32((e_79630 / 3.0)) | i32(0.0))))) * TW_79544)), x02_79624); add(t180261, Value(Jmod(e_79630, 3.0))); })) * 4.0); Value k2_79632 = element(d_79623, (i_79631 + 3.0));
(void)(a2_79626 = add(a2_79626, k2_79632));
(void)(r_79627 = ({ double t180262 = r_79627; (t180262 + (num(element(d_79623, i_79631)) * num(k2_79632))); }));
(void)(g_79628 = ({ double t180263 = g_79628; (t180263 + (num(element(d_79623, (i_79631 + 1.0))) * num(k2_79632))); }));
(void)(b_79629 = ({ double t180264 = b_79629; (t180264 + (num(element(d_79623, (i_79631 + 2.0))) * num(k2_79632))); }));
}
} }
return (truthy(a2_79626) ? listed({Value(({ double t180265 = r_79627; (t180265 / num(a2_79626)); })), Value(({ double t180266 = g_79628; (t180266 / num(a2_79626)); })), Value(({ double t180267 = b_79629; (t180267 / num(a2_79626)); }))}) : get(tone3_79530->v, NM(891), SITE(118778)));
}
// cross2 100915
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value w_79715 = c[0]; Value i_79716 = c[1]; Value W8_79717 = c[2]; Value n3_79718 = c[3]; Value asia2_79719 = c[4]; Value k_79720 = c[5]; 
return Value((num(add(i_79716, Value(({ double t180426 = (truthy(asia2_79719) ? 0.22 : 0.1); (t180426 * num(({ const Value t180425[] = {get(w_79715, NM(106), SITE(118925)), Value((truthy(asia2_79719) ? 1409.0 : 3409.0)), add(i_79716, k_79720), n3_79718}; call(G.hash_226, undefined, t180425, uint32_t(4)); }))); })))) * num(W8_79717)));
}
// function 101476
Value w13239(const Call& c) { (void)c;   const double k_79831 = num(c.fn->held_()[0]);  Value v_79832 = c[0]; 
return Value((num(v_79832) * k_79831));
}
// at8 102305
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value w_80128 = c[0]; Value X_80129 = c[1]; 
return ({ const Value t180958 = ({ const Value t180957[] = {w_80128, X_80129}; call(G.near10_3284, undefined, t180957, uint32_t(2)); }); ({ const Value t180959[] = {Value(function(w13282, "", 1, {X_80129}, 2))}; invoke(t180958, NM(355), SITE(119292), t180959, uint32_t(1)); }); });
}
// camper 102958
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80307 = c[0]; Value d_80308 = c[1]; Value t181248 = c[2]; if (t181248.undef()) t181248 = get(G.C2_3308, NM(332), SITE(119452)); Value c2_80309 = t181248; 
(void)({ const Value t181249 = self; ({ const Value t181250[] = {X_80307, d_80308}; invoke(t181249, NM(53), SITE(119453), t181250, uint32_t(2)); }); });
Value D9_80310 = add(d_80308, Value(2.2));
(void)({ const Value t181251 = self; ({ const Value t181252[] = {X_80307, add(X_80307, Value(6.4)), d_80308, D9_80310, Value(0.45), Value(2.95), c2_80309}; invoke(t181251, NM(82), SITE(119454), t181252, uint32_t(7)); }); });
(void)({ const Value t181253 = self; ({ const Value t181254[] = {X_80307, add(X_80307, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_80308) - 0.015)), ({ const Value t181255[] = {({ const Value t181256 = self; ({ const Value t181257[] = {G.TENTS_3309}; invoke(t181256, NM(919), SITE(119455), t181257, uint32_t(1)); }); }), Value(0.95)}; call(G.dim6_3307, undefined, t181255, uint32_t(2)); })}; invoke(t181253, NM(341), SITE(119456), t181254, uint32_t(6)); }); });
for (Walk t181258(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t181258.next();) { const Value t181259 = listOf(t181258.now()); Value a2_80311 = element(t181259, 0.0); Value b_80312 = element(t181259, 1.0);
(void)({ const Value t181260 = self; ({ const Value t181261[] = {add(X_80307, a2_80311), add(X_80307, b_80312), Value(1.65), Value(2.3), Value((num(d_80308) - 0.02)), get(G.C2_3308, NM(266), SITE(119457))}; invoke(t181260, NM(341), SITE(119458), t181261, uint32_t(6)); }); });
}
(void)({ const Value t181262 = self; ({ const Value t181263[] = {add(X_80307, Value(2.2)), add(X_80307, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_80308) - 0.02)), ({ const Value t181264[] = {c2_80309, Value(0.84)}; call(G.dim6_3307, undefined, t181264, uint32_t(2)); })}; invoke(t181262, NM(341), SITE(119459), t181263, uint32_t(6)); }); });
(void)({ const Value t181265 = self; ({ const Value t181266[] = {listed({add(X_80307, Value(1.5)), add(X_80307, Value(5.2))}), Value((num(d_80308) - 0.03)), Value(0.36)}; invoke(t181265, NM(1432), SITE(119460), t181266, uint32_t(3)); }); });
return undefined;
}
// mobile 103038
Value w13324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80367 = c[0]; Value d_80368 = c[1]; 
(void)({ const Value t181397 = self; ({ const Value t181398[] = {X_80367, d_80368}; invoke(t181397, NM(53), SITE(119532), t181398, uint32_t(2)); }); });
(void)({ const Value t181399 = self; ({ const Value t181400[] = {Value((num(X_80367) - 1.0)), add(X_80367, Value(1.0)), Value((num(d_80368) - 0.5)), add(d_80368, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3308, NM(1692), SITE(119533))}; invoke(t181399, NM(82), SITE(119534), t181400, uint32_t(7)); }); });
(void)({ const Value t181401 = self; ({ const Value t181402[] = {listed({X_80367}), Value((num(d_80368) - 0.53)), Value(0.32)}; invoke(t181401, NM(1432), SITE(119535), t181402, uint32_t(3)); }); });
(void)({ const Value t181403 = self; ({ const Value t181404[] = {Value((num(X_80367) - 0.06)), add(X_80367, Value(0.06)), Value((num(d_80368) - 0.06)), add(d_80368, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3308, NM(1699), SITE(119536))}; invoke(t181403, NM(82), SITE(119537), t181404, uint32_t(7)); }); });
for (Walk t181405(listed({Value(7.1), Value(7.7)})); t181405.next();) { Value y_80369 = t181405.now();
(void)({ const Value t181406 = self; ({ const Value t181407[] = {Value((num(X_80367) - 0.75)), add(X_80367, Value(0.75)), Value((num(d_80368) - 0.3)), Value((num(d_80368) - 0.08)), y_80369, add(y_80369, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181406, NM(82), SITE(119538), t181407, uint32_t(7)); }); });
}
(void)({ const Value t181408 = self; ({ const Value t181409[] = {X_80367, Value((num(d_80368) - 0.4)), Value(7.7), made(SHAPE(1943), {Value(4.0), ({ const Value t181410 = get(get(self, NM(1746), SITE(119539)), NM(1331), SITE(119540)); truthy(t181410) ? t181410 : Value(0.8); }), Value(3.4)})}; invoke(t181408, NM(257), SITE(119541), t181409, uint32_t(4)); }); });
return undefined;
}
// shrine 103219
Value w13344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80535 = c[0]; Value d_80536 = c[1]; Value t181675 = c[2]; if (t181675.undef()) t181675 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_80537 = t181675; 
(void)({ const Value t181676 = self; ({ const Value t181677[] = {X_80535, d_80536}; invoke(t181676, NM(53), SITE(119649), t181677, uint32_t(2)); }); });
double w_80538 = 2.2; Value t_80539 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t181678 = self; ({ const Value t181679[] = {Value(((num(X_80535) - w_80538) - 0.5)), add(add(X_80535, Value(w_80538)), Value(0.5)), Value(((num(d_80536) - w_80538) - 0.5)), add(add(d_80536, Value(w_80538)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t181680[] = {get(G.C2_3308, NM(3103), SITE(119650)), Value(0.92)}; call(G.dim6_3307, undefined, t181680, uint32_t(2)); })}; invoke(t181678, NM(82), SITE(119651), t181679, uint32_t(7)); }); });
(void)({ const Value t181681 = self; ({ const Value t181682[] = {Value((num(X_80535) - w_80538)), add(X_80535, Value(w_80538)), Value((num(d_80536) - w_80538)), add(d_80536, Value(w_80538)), Value(0.5), Value(3.0), c2_80537}; invoke(t181681, NM(82), SITE(119652), t181682, uint32_t(7)); }); });
(void)({ const Value t181683 = self; ({ const Value t181684[] = {Value((num(X_80535) - 0.6)), add(X_80535, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_80536) - w_80538) - 0.02)), t_80539}; invoke(t181683, NM(341), SITE(119653), t181684, uint32_t(6)); }); });
(void)({ const Value t181685 = self; ({ const Value t181686[] = {Value((num(X_80535) - 0.45)), add(X_80535, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_80536) - w_80538) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t181685, NM(341), SITE(119654), t181686, uint32_t(6)); }); });
(void)({ const Value t181687 = self; ({ const Value t181688[] = {Value(((num(X_80535) - w_80538) - 0.02)), Value((num(d_80536) - 0.6)), add(d_80536, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t181689[] = {t_80539, Value(0.85)}; call(G.dim6_3307, undefined, t181689, uint32_t(2)); })}; invoke(t181687, NM(84), SITE(119655), t181688, uint32_t(6)); }); });
(void)({ const Value t181690 = self; ({ const Value t181691[] = {Value(((num(X_80535) - w_80538) - 0.25)), add(add(X_80535, Value(w_80538)), Value(0.25)), Value(((num(d_80536) - w_80538) - 0.25)), add(add(d_80536, Value(w_80538)), Value(0.25)), Value(3.0), Value(3.25), t_80539}; invoke(t181690, NM(82), SITE(119656), t181691, uint32_t(7)); }); });
{ double i_80540 = 0.0;
for (; (i_80540 < 7.0); (i_80540 = (i_80540 + 1.0))) {
{
double u_80541 = (i_80540 / 7.0); double q2_80542 = ((w_80538 * 0.82) * (1.0 - Jpow(u_80541, 1.7))); double y_80543 = (3.25 + (i_80540 * 0.62));
(void)({ const Value t181693 = self; ({ const Value t181694[] = {Value((num(X_80535) - q2_80542)), add(X_80535, Value(q2_80542)), Value((num(d_80536) - q2_80542)), add(d_80536, Value(q2_80542)), Value(y_80543), Value((y_80543 + 0.54)), ({ const Value t181695[] = {c2_80537, Value((truthy(double(i32(i_80540) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim6_3307, undefined, t181695, uint32_t(2)); })}; invoke(t181693, NM(82), SITE(119657), t181694, uint32_t(7)); }); });
(void)({ const Value t181696 = self; ({ const Value t181697[] = {Value(((num(X_80535) - q2_80542) - 0.08)), add(add(X_80535, Value(q2_80542)), Value(0.08)), Value(((num(d_80536) - q2_80542) - 0.08)), add(add(d_80536, Value(q2_80542)), Value(0.08)), Value((y_80543 + 0.54)), Value((y_80543 + 0.62)), ({ const Value t181698[] = {t_80539, Value(0.96)}; call(G.dim6_3307, undefined, t181698, uint32_t(2)); })}; invoke(t181696, NM(82), SITE(119658), t181697, uint32_t(7)); }); });
}
} }
(void)({ const Value t181699 = self; ({ const Value t181700[] = {X_80535, Value(7.9), d_80536, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t181699, NM(709), SITE(119659), t181700, uint32_t(6)); }); });
(void)({ const Value t181701 = self; ({ const Value t181702[] = {X_80535, d_80536, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3308, NM(621), SITE(119660))}; invoke(t181701, NM(460), SITE(119661), t181702, uint32_t(6)); }); });
(void)({ const Value t181703 = self; ({ const Value t181704[] = {listed({listed({X_80535, Value(9.2), d_80536}), listed({add(X_80535, Value(1.1)), Value(9.5), d_80536}), listed({add(X_80535, Value(1.1)), Value(9.5), d_80536}), listed({X_80535, Value(9.95), d_80536})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t181703, NM(644), SITE(119662), t181704, uint32_t(2)); }); });
for (Walk t181705(listed({Value((-1.0)), Value(1.0)})); t181705.next();) { Value e_80544 = t181705.now();
(void)({ const Value t181706 = self; ({ const Value t181707[] = {Value((num(add(X_80535, Value((num(e_80544) * 1.5)))) - 0.16)), add(add(X_80535, Value((num(e_80544) * 1.5))), Value(0.16)), Value(((num(d_80536) - w_80538) - 1.9)), Value(((num(d_80536) - w_80538) - 1.6)), Value(0.0), Value(2.4), ({ const Value t181708[] = {c2_80537, Value(0.95)}; call(G.dim6_3307, undefined, t181708, uint32_t(2)); })}; invoke(t181706, NM(82), SITE(119663), t181707, uint32_t(7)); }); });
}
(void)({ const Value t181709 = self; ({ const Value t181710[] = {Value((num(X_80535) - 1.8)), add(X_80535, Value(1.8)), Value(((num(d_80536) - w_80538) - 1.95)), Value(((num(d_80536) - w_80538) - 1.55)), Value(2.4), Value(2.7), t_80539}; invoke(t181709, NM(82), SITE(119664), t181710, uint32_t(7)); }); });
return undefined;
}
// function 105817
Value w13531(const Call& c) { (void)c;   const Value s2_81569 = c.fn->held_()[0];  Value h4_81572 = c[0]; 
return Value((less(s2_81569, add(get(h4_81572, NM(95), SITE(121138)), Value(3.0)), 1) && less(s2_81569, Value((num(get(h4_81572, NM(96), SITE(121139))) - 1.0)), 0)));
}
// lat 105859
Value w13537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81605 = c[0]; Value f3_81606 = c[1]; Value z_81607 = c[2]; 
return Value((less(side7_81605, Value(0.0), 0) ? (30.0 - num(z_81607)) : (num(add(get(f3_81606, NM(1678), SITE(121193)), z_81607)) - 35.6)));
}
// ro 106207
Value f13623(Value f3_82060) { 
return add(get(f3_82060, NM(1678), SITE(121545)), Value(1.55));
}
Value w13623(const Call& c) { (void)c;  return Value(f13623(c[0])); }
// e 106306
Value f13646(Value v_82205, Value c2_82206, Value L3_82126, Value p_82196, double h4_82203, Value q2_82197) { 
Value f3_82207 = f13640(v_82205);
(void)({ const Value t185327 = L3_82126; ({ const Value t185328[] = {f13642(p_82196, f3_82207, h4_82203), f13642(p_82196, f3_82207, (-h4_82203)), f13642(q2_82197, f3_82207, (-h4_82203)), f13642(q2_82197, f3_82207, h4_82203), c2_82206, Value(3.0)}; invoke(t185327, NM(1626), SITE(121643), t185328, uint32_t(6)); }); });
return undefined;
}
// at14 106377
Value f13660(Value p_82306, Value o_82307, Value h4_82308, Value pt_82294) { 
return ({ const Value t185425[] = {p_82306, o_82307, Value((num(h4_82308) - num(get(p_82306, NM(200), SITE(121702)))))}; call(pt_82294, undefined, t185425, uint32_t(3)); });
}
Value w13660(const Call& c) { (void)c; const Value pt_82294 = c.fn->held_()[0]; return Value(f13660(c[0], c[1], c[2], pt_82294)); }
// function 106440
Value w13682(const Call& c) { (void)c;   const Value o_82384 = c.fn->held_()[0]; const double e_82388 = num(c.fn->held_()[1]);  Value f3_82396 = c[0]; 
return add(({ const Value t185558[] = {f3_82396}; call(o_82384, undefined, t185558, uint32_t(1)); }), Value(e_82388));
}
// molten 106463
Value w13695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82436 = c[0]; Value h4_82437 = c[1]; Value Q2_82438 = c[2]; Value l_82439 = c[3]; const Value t185595 = c[4]; needObject(t185595); Value z_82440 = get(t185595, NM(108), SITE(121841)); 
const Value t185596 = k_82436; needObject(t185596); Value F6_82441 = get(t185596, NM(283), SITE(121842)); Value pt_82442 = get(t185596, NM(3137), SITE(121843)); Value band5_82443 = get(t185596, NM(568), SITE(121844)); Value o_82444 = Value(function(w13696, "o", 1, {Q2_82438, z_82440, self}, 2)); Value m3_82445 = ({ const Value t185597 = l_82439; ({ const Value t185598[] = {Value(function(w13697, "", 1, {h4_82437}, 2))}; invoke(t185597, NM(52), SITE(121845), t185598, uint32_t(1)); }); });
if (less(lengthOf(m3_82445, SITE(121846)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t185599[] = {m3_82445, Value(function(w13698, "", 1, {o_82444}, 2)), Value(0.1), Value(function(w13699, "", 1, {o_82444}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_82443, undefined, t185599, uint32_t(7)); });
(void)({ const Value t185600[] = {m3_82445, Value(function(w13700, "", 1, {o_82444}, 2)), Value(0.16), Value(function(w13701, "", 1, {o_82444}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_82443, undefined, t185600, uint32_t(7)); });
for (Walk t185601(listed({Value((-3.6)), Value(3.6)})); t185601.next();) { Value e_82452 = t185601.now();
{
(void)({ const Value t185602[] = {m3_82445, Value(function(w13702, "", 1, {o_82444, e_82452}, 2)), Value((-0.3)), Value(function(w13703, "", 1, {o_82444, e_82452}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3143), SITE(121847))}; call(band5_82443, undefined, t185602, uint32_t(7)); });
(void)({ const Value t185603[] = {m3_82445, Value(function(w13704, "", 1, {o_82444, e_82452}, 2)), Value(0.9), Value(function(w13705, "", 1, {o_82444, e_82452}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3143), SITE(121848))}; call(band5_82443, undefined, t185603, uint32_t(7)); });
}
}
if (truthy(get(self, NM(857), SITE(121849)))) {
{ double i_82457 = 0.0;
for (; ({ double t185605 = (i_82457 + 1.0); less(Value(t185605), lengthOf(m3_82445, SITE(121850)), 0); }); (i_82457 = (i_82457 + 1.0))) {
{
Value f3_82458 = ({ const Value t185606[] = {element(m3_82445, i_82457)}; call(F6_82441, undefined, t185606, uint32_t(1)); }); Value g_82459 = ({ const Value t185607[] = {element(m3_82445, (i_82457 + 1.0))}; call(F6_82441, undefined, t185607, uint32_t(1)); });
(void)({ const Value t185608 = self; ({ const Value t185609[] = {({ const Value t185610[] = {f3_82458, ({ const Value t185611[] = {f3_82458}; call(o_82444, undefined, t185611, uint32_t(1)); }), Value(0.0)}; call(pt_82442, undefined, t185610, uint32_t(3)); }), ({ const Value t185612[] = {g_82459, ({ const Value t185613[] = {g_82459}; call(o_82444, undefined, t185613, uint32_t(1)); }), Value(0.0)}; call(pt_82442, undefined, t185612, uint32_t(3)); }), ({ const Value t185614[] = {g_82459, ({ const Value t185615[] = {g_82459}; call(o_82444, undefined, t185615, uint32_t(1)); }), Value(26.0)}; call(pt_82442, undefined, t185614, uint32_t(3)); }), ({ const Value t185616[] = {f3_82458, ({ const Value t185617[] = {f3_82458}; call(o_82444, undefined, t185617, uint32_t(1)); }), Value(26.0)}; call(pt_82442, undefined, t185616, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t185608, NM(836), SITE(121851), t185609, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// falls 106477
Value w13706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82460 = c[0]; Value h4_82461 = c[1]; Value Q2_82462 = c[2]; Value l_82463 = c[3]; const Value t185629 = c[4]; needObject(t185629); Value X_82464 = get(t185629, NM(83), SITE(121856)); Value wide4_82465 = get(t185629, NM(4), SITE(121857)); Value H6_82466 = get(t185629, NM(200), SITE(121858)); Value a2_82467 = c[5]; Value b_82468 = c[6]; 
Value s2_82469 = ({ const Value t185630 = Q2_82462; ({ const Value t185631[] = {X_82464}; invoke(t185630, NM(77), SITE(121859), t185631, uint32_t(1)); }); }); const Value t185632 = k_82460; needObject(t185632); Value F6_82470 = get(t185632, NM(283), SITE(121860)); Value pt_82471 = get(t185632, NM(3137), SITE(121861));
if (((less(s2_82469, a2_82467, 0) || less(s2_82469, b_82468, 3)) || !truthy(get(self, NM(857), SITE(121862))))) {
return undefined;
}
Value f3_82472 = ({ const Value t185633[] = {s2_82469}; call(F6_82470, undefined, t185633, uint32_t(1)); }); double last4_82473 = (num(get(h4_82461, NM(127), SITE(121863))) - 34.0); double e_82474 = (num(wide4_82465) / 2.0); Value side7_82475 = get(Q2_82462, NM(84), SITE(121864)); Value col_82477 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t185634(listed({listed({Value((e_82474 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_82474 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_82474 * 1.1)), Value(2.0), Value(0.3)})})); t185634.next();) { const Value t185635 = listOf(t185634.now()); Value d_82482 = element(t185635, 0.0); Value x_82483 = element(t185635, 1.0); Value c2_82484 = element(t185635, 2.0);
(void)({ const Value t185636 = self; ({ const Value t185637[] = {f13707(Value((-num(d_82482))), x_82483, H6_82466, pt_82471, f3_82472, side7_82475, last4_82473), f13707(d_82482, x_82483, H6_82466, pt_82471, f3_82472, side7_82475, last4_82473), ({ double t185638 = (num(d_82482) * 1.5); f13707(Value(t185638), add(x_82483, Value(3.0)), Value((-0.3)), pt_82471, f3_82472, side7_82475, last4_82473); }), ({ double t185639 = ((-num(d_82482)) * 1.5); f13707(Value(t185639), add(x_82483, Value(3.0)), Value((-0.3)), pt_82471, f3_82472, side7_82475, last4_82473); }), col_82477, c2_82484, c2_82484, Value((num(c2_82484) * 0.45)), Value((num(c2_82484) * 0.45))}; invoke(t185636, NM(836), SITE(121865), t185637, uint32_t(9)); }); });
}
return undefined;
}
// constructor 106657
Value w13747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_82678 = c[0]; Value id_82679 = c[1]; Value q2_82680 = c[2]; 
(void)({ const Value t185890 = M7_82678; set(self, NM(1302), t185890, SITE(122073)); t185890; });
(void)({ const Value t185891 = id_82679; set(self, NM(49), t185891, SITE(122074)); t185891; });
(void)({ const Value t185892 = q2_82680; set(self, NM(554), t185892, SITE(122075)); t185892; });
(void)({ const double t185893 = 0.0; set(self, NM(3136), Value(t185893), SITE(122076)); t185893; });
(void)({ const double t185894 = 0.0; set(self, NM(115), Value(t185894), SITE(122077)); t185894; });
(void)({ const bool t185895 = false; set(self, NM(1879), Value(t185895), SITE(122078)); t185895; });
(void)({ const Value t185896 = null; set(self, NM(122), t185896, SITE(122079)); t185896; });
(void)({ const Value t185897 = null; set(self, NM(862), t185897, SITE(122080)); t185897; });
(void)({ const double t185898 = G.SHEET_3382; set(self, NM(3147), Value(t185898), SITE(122081)); t185898; });
(void)({ const double t185899 = G.SHEET_3382; set(self, NM(3148), Value(t185899), SITE(122082)); t185899; });
return self;
}
// MID 108351
Value w13843(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3510);
}
// over 109195
Value w13901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83291 = c[0]; 
return Value(({ Value t187110 = ({ const Value t187109 = get(q2_83291, NM(235), SITE(123040)); truthy(t187109) ? t187109 : Value(0.0); }); Jmin(num(t187110), G.WAY3_3499); }));
}
// mild 110500
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83435 = c[0]; Value d_83436 = c[1]; Value h4_83437 = c[2]; 
Value m3_83438 = get(get(self, NM(4), SITE(123370)), NM(92), SITE(123371)); double k_83439 = (1.0 - num(({ const Value t187460[] = {Value(({ double t187462 = ((num(get(m3_83438, NM(77), SITE(123372))) - 60.0) - num(X_83435)); Jmax(Jmax(t187462, (({ double t187461 = (num(X_83435) - num(get(m3_83438, NM(77), SITE(123373)))); (t187461 - num(get(m3_83438, NM(75), SITE(123374)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_225, undefined, t187460, uint32_t(3)); })));
if ((k_83439 <= 0.0)) {
return h4_83437;
}
Value H6_83440 = ({ const Value t187463 = get(self, NM(4), SITE(123375)); ({ const Value t187464[] = {X_83435}; invoke(t187463, NM(40), SITE(123376), t187464, uint32_t(1)); }); });
if (truthy(({ Value t187466; t187466 = ({ const Value t187467 = get(get(self, NM(4), SITE(123377)), NM(1746), SITE(123378)); if (t187467.none()) goto L187465; get(t187467, NM(249), SITE(123379)); }); L187465: t187466; }))) {
return ({ const Value t187468[] = {h4_83437, Value((num(H6_83440) - 0.5)), Value((k_83439 * (1.0 - num(({ const Value t187469[] = {d_83436, Value(40.0), Value(90.0)}; call(G.ease_225, undefined, t187469, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t187468, uint32_t(3)); });
}
double r_83441 = ({ double t187470 = (Jmax(0.0, (num(d_83436) - 14.0)) * 0.045); (t187470 + (Jmax(0.0, (num(d_83436) - 130.0)) * 0.22)); });
return ({ const Value t187471[] = {h4_83437, ({ const Value t187472[] = {h4_83437, Value(((num(H6_83440) - r_83441) - 0.06)), add(H6_83440, Value(r_83441))}; call(G.clamp4_222, undefined, t187472, uint32_t(3)); }), Value(k_83439)}; call(G.mix3_223, undefined, t187471, uint32_t(3)); });
}
// calm 110573
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83481 = c[0]; Value side7_83482 = c[1]; Value o_83483 = c[2]; Value z_83484 = c[3]; 
Value h4_83485 = ({ const Value t187572 = self; ({ const Value t187573[] = {p_83481, side7_83482, o_83483, z_83484}; invoke(t187572, NM(3177), SITE(123452), t187573, uint32_t(4)); }); }); double d_83486 = (num(o_83483) - num(get(p_83481, NM(1665), SITE(123453))));
if ((less(side7_83482, Value(0.0), 1) || !((d_83486 > 1.8) && (d_83486 < 70.0)))) {
return h4_83485;
}
Value t_83487 = ({ const Value t187574 = self; ({ const Value t187575[] = {get(p_83481, NM(77), SITE(123454))}; invoke(t187574, NM(341), SITE(123455), t187575, uint32_t(1)); }); });
return (less(t_83487, Value(0.2), 1) ? Value(Jmax(num(h4_83485), ({ Value t187581 = ({ const Value t187576[] = {add(({ const Value t187577 = get(self, NM(4), SITE(123456)); ({ const Value t187578[] = {get(p_83481, NM(77), SITE(123457))}; invoke(t187577, NM(40), SITE(123458), t187578, uint32_t(1)); }); }), t_83487), h4_83485, ({ const Value t187579[] = {Value(d_83486), Value(12.0), Value(70.0)}; call(G.ease_225, undefined, t187579, uint32_t(3)); })}; call(G.mix3_223, undefined, t187576, uint32_t(3)); }); (num(t187581) - (num(t_83487) * (1.0 - num(({ const Value t187580[] = {Value(d_83486), Value(1.8), Value(3.4)}; call(G.ease_225, undefined, t187580, uint32_t(3)); }))))); }))) : h4_83485);
}
// function 110710
Value w13985(const Call& c) { (void)c;     Value q2_83649 = c[0]; 
return ({ const Value t187827 = get(q2_83649, NM(898), SITE(123666)); truthy(t187827) ? t187827 : Value(0.0); });
}
// lo 110835
Value f14011(Value u_83803) { 
return listed({element(get(u_83803, NM(221), SITE(124191)), 0.0), add(element(get(u_83803, NM(221), SITE(124192)), 1.0), Value(0.25)), element(get(u_83803, NM(221), SITE(124193)), 2.0)});
}
// W8 110921
Value f14032(Value e_83868, Value o_83869) { 
return listed({Value(Jmod(num(get(e_83868, NM(77), SITE(124231))), 4000.0)), o_83869});
}
// RGN 111318
Value w14122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_84264 = c.fn->held_()[0];  Value X_84280 = c[0]; 
const Value t189183 = listOf(({ const Value t189181 = w_84264; ({ const Value t189182[] = {X_84280}; invoke(t189181, NM(400), SITE(124883), t189182, uint32_t(1)); }); })); Value a2_84281 = element(t189183, 0.0); Value b_84282 = element(t189183, 1.0); Value t_84283 = element(t189183, 2.0);
return ({ const Value t189184[] = {({ const Value t189185 = get(element(get(get(self, NM(78), SITE(124884)), NM(372), SITE(124885)), a2_84281), NM(219), SITE(124886)); truthy(t189185) ? t189185 : Value(0.0); }), ({ const Value t189186 = get(element(get(get(self, NM(78), SITE(124887)), NM(372), SITE(124888)), b_84282), NM(219), SITE(124889)); truthy(t189186) ? t189186 : Value(0.0); }), t_84283}; call(G.mix3_223, undefined, t189184, uint32_t(3)); });
}
// function 111338
Value w14128(const Call& c) { (void)c;   const Value X_84297 = c.fn->held_()[0]; const Value side7_84284 = c.fn->held_()[1]; const Value zt_84302 = c.fn->held_()[2];  Value q3_84325 = c[0]; 
return Value((std::fabs(({ double t189190 = ({ double t189189 = (num(X_84297) - num(get(q3_84325, NM(1058), SITE(124901)))); Jhypot(t189189, ({ Value t189188 = (less(side7_84284, Value(0.0), 0) ? zt_84302 : Value((63.7 - num(zt_84302)))); (num(t189188) - num(get(q3_84325, NM(1622), SITE(124902)))); })); }); (t189190 - num(get(q3_84325, NM(90), SITE(124903)))); })) < 16.0));
}
// function 111340
Value w14129(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_84297 = c.fn->held_()[0]; const Value out10_84258 = c.fn->held_()[1]; const Value p_84298 = c.fn->held_()[2]; const Value side7_84284 = c.fn->held_()[3]; const Value lat2_84301 = c.fn->held_()[4]; const Value h4_84303 = c.fn->held_()[5]; const Value w_84264 = c.fn->held_()[6];  const Value t189191 = listOf(c[0]); Value a3_84326 = element(t189191, 0.0); Value b2_84327 = element(t189191, 1.0); 
return Value(({ double t189196 = std::fabs((num(({ const Value t189192 = self; ({ const Value t189193[] = {(truthy(b2_84327) ? ({ const Value t189194 = self; ({ const Value t189195[] = {add(X_84297, b2_84327), out10_84258}; invoke(t189194, NM(173), SITE(124904), t189195, uint32_t(2)); }); }) : p_84298), side7_84284, add(Value(std::fabs(num(lat2_84301))), a3_84326), add(X_84297, b2_84327)}; invoke(t189192, NM(1166), SITE(124905), t189193, uint32_t(4)); }); })) - num(h4_84303))); (t189196 > (equal(get(get(w_84264, NM(78), SITE(124906)), NM(49), SITE(124907)), TX(34)) ? 4.0 : 7.0)); }));
}
// function 111696
Value w14177(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0];  Value t_84631 = c[0]; 
return Value((((equal(get(t_84631, NM(56), SITE(125864)), TX(52)) && !truthy(get(t_84631, NM(94), SITE(125865)))) && ({ Value t189998 = get(i_84524, NM(83), SITE(125866)); less(t189998, add(get(t_84631, NM(77), SITE(125867)), Value(70.0)), 1); })) && ({ Value t189999 = get(i_84524, NM(83), SITE(125868)); less(t189999, Value((num(get(t_84631, NM(75), SITE(125869))) - 120.0)), 0); })));
}
// function 112054
Value w14222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85050 = c[0]; 
return ({ const Value t190591 = self; ({ const Value t190592[] = {k_85050}; invoke(t190591, NM(3206), SITE(126482), t190592, uint32_t(1)); }); });
}
// constructor 112160
Value w14233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85089 = c[0]; Value world_85090 = c[1]; 
(void)({ const Value t190766 = gl_85089; set(self, NM(312), t190766, SITE(126674)); t190766; });
(void)({ const Value t190767 = world_85090; set(self, NM(4), t190767, SITE(126675)); t190767; });
(void)({ const Value t190772 = ({ const Value t190770 = ({ const Value t190768 = global(NM(5), SITE(126676)); ({ const Value t190769[] = {TX(18)}; invoke(t190768, NM(39), SITE(126677), t190769, uint32_t(1)); }); }); ({ const Value t190771[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190770, NM(41), SITE(126678), t190771, uint32_t(2)); }); }); set(self, NM(128), t190772, SITE(126679)); t190772; });
(void)({ const Value t190773 = Value(array()); set(self, NM(135), t190773, SITE(126680)); t190773; });
(void)({ const double t190774 = 0.0; set(self, NM(1999), Value(t190774), SITE(126681)); t190774; });
return self;
}
// css5 112955
Value w14299(const Call& c) { (void)c;     Value c2_85398 = c[0]; 
return glue({TX(2404), ({ const Value t191605 = ({ const Value t191603 = c2_85398; ({ const Value t191604[] = {Value(function(w14300, "", 1, {}, 2))}; invoke(t191603, NM(16), SITE(127470), t191604, uint32_t(1)); }); }); ({ const Value t191606[] = {TX(1)}; invoke(t191605, NM(17), SITE(127471), t191606, uint32_t(1)); }); }), TX(21)});
}
// nose 116300
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85917 = c[0]; 
(void)f4596(P14_85917, 5.0);
(void)({ const Value t194128 = P14_85917; ({ const Value t194129[] = {({ const Value t194130[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3628, undefined, t194130, uint32_t(5)); }), TX(2532)}; invoke(t194128, NM(181), SITE(128184), t194129, uint32_t(2)); }); });
{ double y_85918 = 146.0;
for (; (y_85918 < 246.0); (void)(y_85918 = (y_85918 + 12.0))) {
(void)({ const Value t194132 = P14_85917; ({ const Value t194133[] = {glue({TX(8973), Value(y_85918), TX(8974), Value(y_85918)}), Value(1.0), TX(1424), Value(0.4)}; invoke(t194132, NM(183), SITE(128185), t194133, uint32_t(4)); }); });
} }
(void)({ const Value t194134 = P14_85917; ({ const Value t194135[] = {({ const Value t194136[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194136, uint32_t(5)); }), TX(2532)}; invoke(t194134, NM(96), SITE(128186), t194135, uint32_t(2)); }); });
(void)({ const Value t194137 = P14_85917; ({ const Value t194138[] = {({ const Value t194139[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194139, uint32_t(4)); }), TX(2510)}; invoke(t194137, NM(96), SITE(128187), t194138, uint32_t(2)); }); });
return undefined;
}
// g 118488
Value f14659(Value P14_86339, Value e_86341, Value back5_86340) { Globals& G = *now_; 
(void)({ const Value t196579 = P14_86339; ({ const Value t196580[] = {e_86341, (truthy(back5_86340) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t196579, NM(181), SITE(128986), t196580, uint32_t(2)); }); });
(void)({ const Value t196581 = P14_86339; ({ const Value t196582[] = {e_86341, Value(183.0), Value(245.0), (truthy(back5_86340) ? listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.4)})}))}; invoke(t196581, NM(236), SITE(128987), t196582, uint32_t(4)); }); });
for (Walk t196583(listed({Value(0.7), Value(0.4)})); t196583.next();) { Value q2_86343 = t196583.now();
(void)({ const Value t196584 = P14_86339; ({ const Value t196585[] = {({ const Value t196586[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_86343))), Value((31.0 * num(q2_86343)))}; call(G.ov_3629, undefined, t196586, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t196584, NM(183), SITE(128988), t196585, uint32_t(4)); }); });
}
{ double i_86344 = 0.0;
for (; (i_86344 < 6.0); (i_86344 = (i_86344 + 1.0))) {
(void)({ const Value t196588 = P14_86339; ({ const Value t196589[] = {glue({TX(9134), ({ const Value t196590[] = {Value(((-50.0) + (33.0 * std::cos((i_86344 * 1.047)))))}; call(G.N4_3625, undefined, t196590, uint32_t(1)); }), TX(1), ({ const Value t196591[] = {Value((214.0 + (31.0 * std::sin((i_86344 * 1.047)))))}; call(G.N4_3625, undefined, t196591, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.4)}; invoke(t196588, NM(183), SITE(128989), t196589, uint32_t(4)); }); });
} }
(void)({ const Value t196592 = P14_86339; ({ const Value t196593[] = {e_86341, Value(0.8), TX(1424), Value(0.7)}; invoke(t196592, NM(183), SITE(128990), t196593, uint32_t(4)); }); });
return undefined;
}
// draw 122046
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87291 = c[0]; 
Value c2_87292 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t203455[] = {P14_87291, Value(5.0)}; call(G.stalks_3796, undefined, t203455, uint32_t(2)); });
for (Walk t203456(listed({Value((-1.0)), Value(1.0)})); t203456.next();) { Value k_87294 = t203456.now();
{
(void)({ const Value t203457[] = {P14_87291, listed({listed({Value((num(k_87294) * 6.0)), Value(1.0)}), listed({Value((num(k_87294) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_87292}; call(G.spoke2_3794, undefined, t203457, uint32_t(5)); });
(void)({ const Value t203458[] = {P14_87291, listed({listed({Value((num(k_87294) * 3.4)), Value((-4.0))}), listed({Value((num(k_87294) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_87292}; call(G.spoke2_3794, undefined, t203458, uint32_t(5)); });
}
}
(void)({ const Value t203459[] = {P14_87291, Value(18.6), Value(3.2), c2_87292}; call(G.rim2_3793, undefined, t203459, uint32_t(4)); });
Value h4_87293 = ({ const Value t203460[] = {TX(10407)}; call(G.half2_3782, undefined, t203460, uint32_t(1)); });
(void)({ const Value t203461 = P14_87291; ({ const Value t203462[] = {h4_87293, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203461, NM(236), SITE(131321), t203462, uint32_t(4)); }); });
(void)({ const Value t203463 = P14_87291; ({ const Value t203464[] = {h4_87293, Value(0.4), TX(1424), Value(0.8)}; invoke(t203463, NM(183), SITE(131322), t203464, uint32_t(4)); }); });
(void)({ const Value t203465 = P14_87291; ({ const Value t203466[] = {({ const Value t203467[] = {TX(10408)}; call(G.run4_3785, undefined, t203467, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t203465, NM(1805), SITE(131323), t203466, uint32_t(4)); }); });
(void)({ const Value t203468 = P14_87291; ({ const Value t203469[] = {({ const Value t203470[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t203470, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203468, NM(183), SITE(131324), t203469, uint32_t(4)); }); });
return undefined;
}
// draw 122335
Value w14848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87333 = c[0]; 
Value c2_87334 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t204071 = P14_87333; ({ const Value t204072[] = {({ const Value t204073[] = {TX(10544)}; call(G.half2_3782, undefined, t204073, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204071, NM(236), SITE(131517), t204072, uint32_t(4)); }); });
(void)({ const Value t204074 = P14_87333; ({ const Value t204075[] = {({ const Value t204076[] = {TX(10545)}; call(G.run4_3785, undefined, t204076, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204074, NM(1805), SITE(131518), t204075, uint32_t(4)); }); });
for (Walk t204077(listed({Value((-1.0)), Value(1.0)})); t204077.next();) { Value k_87335 = t204077.now();
{
Value q2_87336 = ({ const Value t204078[] = {Value(((num(k_87335) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3787, undefined, t204078, uint32_t(5)); });
(void)({ const Value t204079 = P14_87333; ({ const Value t204080[] = {q2_87336, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204079, NM(181), SITE(131519), t204080, uint32_t(2)); }); });
(void)({ const Value t204081 = P14_87333; ({ const Value t204082[] = {q2_87336, Value(0.3), TX(2532), Value(0.5)}; invoke(t204081, NM(183), SITE(131520), t204082, uint32_t(4)); }); });
(void)({ const Value t204083 = P14_87333; ({ const Value t204084[] = {({ const Value t204085[] = {Value((num(k_87335) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3786, undefined, t204085, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204083, NM(181), SITE(131521), t204084, uint32_t(2)); }); });
(void)({ const Value t204086 = P14_87333; ({ const Value t204087[] = {({ const Value t204088[] = {Value((num(k_87335) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3786, undefined, t204088, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204086, NM(181), SITE(131522), t204087, uint32_t(2)); }); });
}
}
(void)({ const Value t204089[] = {P14_87333, Value(19.0), Value(2.9), c2_87334}; call(G.rim2_3793, undefined, t204089, uint32_t(4)); });
(void)({ const Value t204090 = P14_87333; ({ const Value t204091[] = {({ const Value t204092[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3786, undefined, t204092, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t204090, NM(183), SITE(131523), t204091, uint32_t(4)); }); });
(void)({ const Value t204093 = P14_87333; ({ const Value t204094[] = {({ const Value t204095[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3786, undefined, t204095, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t204093, NM(236), SITE(131524), t204094, uint32_t(4)); }); });
return undefined;
}
// mirror7 123535
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87593 = c[0]; Value x_87594 = c[1]; Value y_87595 = c[2]; Value t206383 = c[3]; if (t206383.undef()) t206383 = Value(34.0); Value w_87596 = t206383; Value t206384 = c[4]; if (t206384.undef()) t206384 = Value(9.0); Value h4_87597 = t206384; 
(void)(y_87595 = add(y_87595, Value(7.0)));
(void)({ const Value t206385 = P14_87593; ({ const Value t206386[] = {({ const Value t206387[] = {x_87594, add(({ Value t206388 = y_87595; add(t206388, Value((num(h4_87597) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3836, undefined, t206387, uint32_t(4)); }), TX(1424)}; invoke(t206385, NM(181), SITE(132289), t206386, uint32_t(2)); }); });
(void)({ const Value t206389 = P14_87593; ({ const Value t206390[] = {({ const Value t206391[] = {x_87594, y_87595, w_87596, h4_87597, Value(3.0)}; call(G.box7_3836, undefined, t206391, uint32_t(5)); }), TX(1424)}; invoke(t206389, NM(181), SITE(132290), t206390, uint32_t(2)); }); });
(void)({ const Value t206392 = P14_87593; ({ const Value t206393[] = {({ const Value t206394[] = {x_87594, y_87595, Value((num(w_87596) - 2.4)), Value((num(h4_87597) - 2.4)), Value(2.0)}; call(G.box7_3836, undefined, t206394, uint32_t(5)); }), Value(({ Value t206395 = y_87595; (num(t206395) - (num(h4_87597) / 2.0)); })), ({ Value t206396 = y_87595; add(t206396, Value((num(h4_87597) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t206392, NM(236), SITE(132291), t206393, uint32_t(4)); }); });
return undefined;
}
// bonnet 123683
Value w14907(const Call& c) { (void)c;     Value P14_87638 = c[0]; 
(void)({ const Value t206598 = P14_87638; ({ const Value t206599[] = {TX(10989), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206598, NM(236), SITE(132370), t206599, uint32_t(4)); }); });
(void)({ const Value t206600 = P14_87638; ({ const Value t206601[] = {TX(10990), Value(0.9), TX(1424), Value(1.0)}; invoke(t206600, NM(183), SITE(132371), t206601, uint32_t(4)); }); });
(void)({ const Value t206602 = P14_87638; ({ const Value t206603[] = {TX(10991), Value(0.9), TX(1424), Value(1.0)}; invoke(t206602, NM(183), SITE(132372), t206603, uint32_t(4)); }); });
return undefined;
}
// rim3 125131
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88022 = c[0]; Value r_88023 = c[1]; Value t_88024 = c[2]; Value t209062 = c[3]; if (t209062.undef()) t209062 = TX(10744); Value col_88025 = t209062; Value t209063 = c[4]; if (t209063.undef()) t209063 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_88026 = t209063; 
Value e_88027 = ({ const Value t209064[] = {Value(0.0), Value(0.0), r_88023}; call(G.el_3868, undefined, t209064, uint32_t(3)); });
(void)({ const Value t209065 = P14_88022; ({ const Value t209066[] = {e_88027, t_88024, col_88025, Value(1.0)}; invoke(t209065, NM(183), SITE(133367), t209066, uint32_t(4)); }); });
(void)({ const Value t209067 = P14_88022; ({ const Value t209068[] = {({ const Value t209069[] = {Value(0.0), Value(0.0), Value((num(r_88023) - (num(t_88024) * 0.32)))}; call(G.el_3868, undefined, t209069, uint32_t(3)); }), Value((num(t_88024) * 0.3)), TX(1424), Value(0.5)}; invoke(t209067, NM(183), SITE(133368), t209068, uint32_t(4)); }); });
(void)({ const Value t209070 = P14_88022; ({ const Value t209071[] = {glue({TX(1643), Value(((-num(r_88023)) * 0.82)), TX(1), Value(({ double t209072 = (num(r_88023) * 0.57); (t209072 + (num(t_88024) * 0.2)); })), TX(10055), add(r_88023, Value((num(t_88024) * 0.2))), TX(1), add(r_88023, Value((num(t_88024) * 0.2))), TX(6697), Value((num(r_88023) * 0.82)), TX(1), Value(({ double t209073 = (num(r_88023) * 0.57); (t209073 + (num(t_88024) * 0.2)); }))}), Value((num(t_88024) * 0.22)), lit6_88026, Value(0.55)}; invoke(t209070, NM(183), SITE(133369), t209071, uint32_t(4)); }); });
return undefined;
}
// rear 125617
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88109 = c[0]; 
(void)({ const Value t209920 = P14_88109; ({ const Value t209921[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t209920, NM(539), SITE(133697), t209921, uint32_t(3)); }); });
(void)({ const Value t209922 = P14_88109; ({ const Value t209923[] = {TX(11710), TX(1424)}; invoke(t209922, NM(181), SITE(133698), t209923, uint32_t(2)); }); });
(void)({ const Value t209924[] = {P14_88109, ({ const Value t209925[] = {G.S27_3886}; call(G.hull5_3865, undefined, t209925, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2079), {Value(0.45), Value(0.4)})}; call(G.shell3_3869, undefined, t209924, uint32_t(5)); });
(void)({ const Value t209926[] = {P14_88109, ({ const Value t209927[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3865, undefined, t209927, uint32_t(1)); }), ({ const Value t209928[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3865, undefined, t209928, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3870, undefined, t209926, uint32_t(6)); });
(void)({ const Value t209929 = P14_88109; ({ const Value t209930[] = {({ const Value t209931[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3865, undefined, t209931, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t209929, NM(183), SITE(133699), t209930, uint32_t(4)); }); });
(void)({ const Value t209932 = P14_88109; ({ const Value t209933[] = {({ const Value t209934[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3865, undefined, t209934, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209932, NM(236), SITE(133700), t209933, uint32_t(4)); }); });
(void)({ const Value t209935 = P14_88109; ({ const Value t209936[] = {({ const Value t209937[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3865, undefined, t209937, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t209935, NM(183), SITE(133701), t209936, uint32_t(4)); }); });
(void)({ const Value t209938 = P14_88109; ({ const Value t209939[] = {TX(11711), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209938, NM(1806), SITE(133702), t209939, uint32_t(4)); }); });
(void)({ const Value t209940 = P14_88109; ({ const Value t209941[] = {({ const Value t209942[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3868, undefined, t209942, uint32_t(4)); }), TX(1424)}; invoke(t209940, NM(181), SITE(133703), t209941, uint32_t(2)); }); });
(void)({ const Value t209943 = P14_88109; ({ const Value t209944[] = {({ const Value t209945[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3868, undefined, t209945, uint32_t(4)); }), TX(1423)}; invoke(t209943, NM(181), SITE(133704), t209944, uint32_t(2)); }); });
(void)({ const Value t209946 = P14_88109; ({ const Value t209947[] = {({ const Value t209948[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3868, undefined, t209948, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t209946, NM(236), SITE(133705), t209947, uint32_t(4)); }); });
(void)({ const Value t209949 = P14_88109; ({ const Value t209950[] = {({ const Value t209951[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209951, uint32_t(5)); }), TX(1423)}; invoke(t209949, NM(181), SITE(133706), t209950, uint32_t(2)); }); });
(void)({ const Value t209952[] = {P14_88109, TX(11712), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; call(G.side4_3873, undefined, t209952, uint32_t(5)); });
Value T4_88110 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_88111 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t209953 = P14_88109; ({ const Value t209954[] = {({ const Value t209955[] = {T4_88110}; call(G.hull5_3865, undefined, t209955, uint32_t(1)); }), TX(1446)}; invoke(t209953, NM(181), SITE(133707), t209954, uint32_t(2)); }); });
(void)({ const Value t209956 = P14_88109; ({ const Value t209957[] = {({ const Value t209958[] = {T4_88110}; call(G.hull5_3865, undefined, t209958, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.25), TX(1446), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209956, NM(236), SITE(133708), t209957, uint32_t(4)); }); });
(void)({ const Value t209959 = P14_88109; ({ const Value t209960[] = {({ const Value t209961[] = {T4_88110}; call(G.hull5_3865, undefined, t209961, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.45)}; invoke(t209959, NM(183), SITE(133709), t209960, uint32_t(4)); }); });
(void)({ const Value t209962 = P14_88109; ({ const Value t209963[] = {({ const Value t209964[] = {I2_88111}; call(G.hull5_3865, undefined, t209964, uint32_t(1)); }), TX(1416)}; invoke(t209962, NM(181), SITE(133710), t209963, uint32_t(2)); }); });
(void)({ const Value t209965 = P14_88109; ({ const Value t209966[] = {({ const Value t209967[] = {I2_88111}; call(G.hull5_3865, undefined, t209967, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1446), Value(0.9)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(0.86), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t209965, NM(236), SITE(133711), t209966, uint32_t(4)); }); });
(void)({ const Value t209968 = P14_88109; ({ const Value t209969[] = {({ const Value t209970[] = {I2_88111}; call(G.hull5_3865, undefined, t209970, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t209968, NM(183), SITE(133712), t209969, uint32_t(4)); }); });
for (Walk t209971(listed({Value(51.6)})); t209971.next();) { Value x_88112 = t209971.now();
{
(void)({ const Value t209972 = P14_88109; ({ const Value t209973[] = {({ const Value t209974[] = {x_88112, Value(65.6), Value(4.3)}; call(G.el_3868, undefined, t209974, uint32_t(3)); }), TX(1424)}; invoke(t209972, NM(96), SITE(133713), t209973, uint32_t(2)); }); });
(void)({ const Value t209975 = P14_88109; ({ const Value t209976[] = {({ const Value t209977[] = {x_88112, Value(65.6), Value(4.0)}; call(G.el_3868, undefined, t209977, uint32_t(3)); }), TX(1423)}; invoke(t209975, NM(96), SITE(133714), t209976, uint32_t(2)); }); });
(void)({ const Value t209978 = P14_88109; ({ const Value t209979[] = {TX(1857), ({ const Value t209980[] = {x_88112, Value(65.6), Value(3.2)}; call(G.el_3868, undefined, t209980, uint32_t(3)); })}; invoke(t209978, NM(257), SITE(133715), t209979, uint32_t(2)); }); });
(void)({ const Value t209981 = P14_88109; ({ const Value t209982[] = {({ const Value t209983[] = {x_88112, Value(57.0), Value(4.3)}; call(G.el_3868, undefined, t209983, uint32_t(3)); }), TX(1424)}; invoke(t209981, NM(96), SITE(133716), t209982, uint32_t(2)); }); });
(void)({ const Value t209984 = P14_88109; ({ const Value t209985[] = {({ const Value t209986[] = {x_88112, Value(57.0), Value(4.0)}; call(G.el_3868, undefined, t209986, uint32_t(3)); }), TX(1423)}; invoke(t209984, NM(96), SITE(133717), t209985, uint32_t(2)); }); });
(void)({ const Value t209987 = P14_88109; ({ const Value t209988[] = {TX(46), ({ const Value t209989[] = {x_88112, Value(57.0), Value(3.4)}; call(G.el_3868, undefined, t209989, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t209987, NM(257), SITE(133718), t209988, uint32_t(3)); }); });
for (Walk t209990(listed({Value(57.0), Value(65.6)})); t209990.next();) { Value y_88113 = t209990.now();
{
(void)({ const Value t209991 = P14_88109; ({ const Value t209992[] = {({ const Value t209993[] = {x_88112, y_88113, Value(1.9)}; call(G.el_3868, undefined, t209993, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t209991, NM(1805), SITE(133719), t209992, uint32_t(4)); }); });
(void)({ const Value t209994 = P14_88109; ({ const Value t209995[] = {glue({TX(1643), Value((num(x_88112) - 2.0)), TX(1), add(y_88113, Value(1.0)), TX(8818), Value((num(x_88112) - 1.0)), TX(1), add(y_88113, Value(2.6)), TX(197), add(x_88112, Value(1.0)), TX(1), add(y_88113, Value(2.4)), TX(8818), Value((num(x_88112) - 0.6)), TX(1), add(y_88113, Value(1.6)), TX(197), Value((num(x_88112) - 2.0)), TX(1), add(y_88113, Value(1.0)), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209994, NM(96), SITE(133720), t209995, uint32_t(3)); }); });
}
}
(void)({ const Value t209996 = P14_88109; ({ const Value t209997[] = {({ const Value t209998[] = {Value((num(x_88112) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3867, undefined, t209998, uint32_t(5)); }), TX(1423)}; invoke(t209996, NM(96), SITE(133721), t209997, uint32_t(2)); }); });
(void)({ const Value t209999 = P14_88109; ({ const Value t210000[] = {({ const Value t210001[] = {Value((num(x_88112) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3867, undefined, t210001, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t209999, NM(96), SITE(133722), t210000, uint32_t(2)); }); });
}
}
(void)({ const Value t210002 = P14_88109; ({ const Value t210003[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t210002, NM(573), SITE(133723), t210003, uint32_t(4)); }); });
(void)({ const Value t210004 = P14_88109; ({ const Value t210005[] = {({ const Value t210006[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3868, undefined, t210006, uint32_t(3)); }), TX(2531)}; invoke(t210004, NM(96), SITE(133724), t210005, uint32_t(2)); }); });
(void)({ const Value t210007 = P14_88109; ({ const Value t210008[] = {({ const Value t210009[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3868, undefined, t210009, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t210007, NM(96), SITE(133725), t210008, uint32_t(3)); }); });
(void)({ const Value t210010 = P14_88109; ({ const Value t210011[] = {TX(11713), TX(1424)}; invoke(t210010, NM(181), SITE(133726), t210011, uint32_t(2)); }); });
for (Walk t210012(listed({Value(41.0), Value(48.6)})); t210012.next();) { Value x_88114 = t210012.now();
{
(void)({ const Value t210013 = P14_88109; ({ const Value t210014[] = {x_88114, Value(27.4), Value(4.1)}; invoke(t210013, NM(743), SITE(133727), t210014, uint32_t(3)); }); });
}
}
(void)({ const Value t210015 = P14_88109; ({ const Value t210016[] = {({ const Value t210017[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3868, undefined, t210017, uint32_t(3)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t210015, NM(183), SITE(133728), t210016, uint32_t(4)); }); });
return undefined;
}
// draw 128021
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88744 = c[0]; 
(void)({ const Value t214050 = P14_88744; ({ const Value t214051[] = {({ const Value t214052[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t214052, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t214050, NM(183), SITE(135310), t214051, uint32_t(4)); }); });
(void)({ const Value t214053 = P14_88744; ({ const Value t214054[] = {({ const Value t214055[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t214055, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t214053, NM(183), SITE(135311), t214054, uint32_t(4)); }); });
(void)({ const Value t214056 = P14_88744; ({ const Value t214057[] = {({ const Value t214058[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3835, undefined, t214058, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t214056, NM(183), SITE(135312), t214057, uint32_t(4)); }); });
for (Walk t214059(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t214059.next();) { const Value t214060 = listOf(t214059.now()); Value x_88746 = element(t214060, 0.0); Value y_88747 = element(t214060, 1.0);
(void)({ const Value t214061 = P14_88744; ({ const Value t214062[] = {glue({TX(1643), Value((num(x_88746) * 6.0)), TX(1), Value(((num(y_88747) * 8.0) + 1.8)), TX(2502), Value((num(x_88746) * (less(y_88747, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_88747) * 17.0) + 2.0)), TX(2502), Value((num(x_88746) * (less(y_88747, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_88747) * 17.0) - 1.6)), TX(2502), Value((num(x_88746) * 7.0)), TX(1), Value(((num(y_88747) * 8.0) - 2.0)), TX(2503)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214061, NM(181), SITE(135313), t214062, uint32_t(2)); }); });
}
Value H6_88745 = TX(12521);
(void)({ const Value t214063 = P14_88744; ({ const Value t214064[] = {H6_88745, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t214063, NM(181), SITE(135314), t214064, uint32_t(2)); }); });
(void)({ const Value t214065 = P14_88744; ({ const Value t214066[] = {H6_88745, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t214065, NM(236), SITE(135315), t214066, uint32_t(4)); }); });
(void)({ const Value t214067 = P14_88744; ({ const Value t214068[] = {H6_88745, Value(0.4), TX(1424), Value(0.85)}; invoke(t214067, NM(183), SITE(135316), t214068, uint32_t(4)); }); });
(void)({ const Value t214069 = P14_88744; ({ const Value t214070[] = {TX(12522), Value(0.3), TX(1424), Value(0.5)}; invoke(t214069, NM(183), SITE(135317), t214070, uint32_t(4)); }); });
(void)({ const Value t214071 = P14_88744; ({ const Value t214072[] = {({ const Value t214073[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3836, undefined, t214073, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t214071, NM(181), SITE(135318), t214072, uint32_t(2)); }); });
return undefined;
}
// bonnet 129158
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89000 = c[0]; 
Value d_89001 = ({ const Value t216189[] = {TX(12945)}; call(G.shut_3784, undefined, t216189, uint32_t(1)); });
(void)({ const Value t216190 = P14_89000; ({ const Value t216191[] = {d_89001}; invoke(t216190, NM(181), SITE(136080), t216191, uint32_t(1)); }); });
(void)({ const Value t216192 = P14_89000; ({ const Value t216193[] = {d_89001, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216192, NM(236), SITE(136081), t216193, uint32_t(4)); }); });
(void)({ const Value t216194 = P14_89000; ({ const Value t216195[] = {({ const Value t216196[] = {TX(12946)}; call(G.run4_3785, undefined, t216196, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216194, NM(183), SITE(136082), t216195, uint32_t(4)); }); });
(void)({ const Value t216197 = P14_89000; ({ const Value t216198[] = {({ const Value t216199[] = {TX(12947)}; call(G.run4_3785, undefined, t216199, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216197, NM(183), SITE(136083), t216198, uint32_t(4)); }); });
return undefined;
}
// top 129777
Value w15146(const Call& c) { (void)c;     Value P14_89142 = c[0]; 
return (truthy(get(get(P14_89142, NM(112), SITE(136489)), NM(1056), SITE(136490))) ? TX(2562) : TX(1446));
}
// CLOTH7 129803
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89167 = c[0]; 
return ({ const Value t217471[] = {get(({ const Value t217472[] = {Value(44.0), (truthy(get(get(P14_89167, NM(112), SITE(136515)), NM(6), SITE(136516))) ? add(TX(1341), ({ const Value t217475 = ({ const Value t217473 = get(get(P14_89167, NM(112), SITE(136511)), NM(6), SITE(136512)); ({ const Value t217474[] = {Value(function(w15157, "", 1, {}, 2))}; invoke(t217473, NM(16), SITE(136513), t217474, uint32_t(1)); }); }); ({ const Value t217476[] = {TX(2)}; invoke(t217475, NM(17), SITE(136514), t217476, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1334, undefined, t217472, uint32_t(2)); }), NM(161), SITE(136517))}; call(G.rgb8_3948, undefined, t217471, uint32_t(1)); });
}
// curve3 134885
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91949 = c[0]; Value shut3_91950 = c[1]; 
Value n3_91951 = lengthOf(a2_91949, SITE(141952));

Value d_91955 = glue({TX(1643), ({ const Value t225086[] = {element(element(a2_91949, 0.0), 0.0)}; call(G.R2_4123, undefined, t225086, uint32_t(1)); }), TX(1), ({ const Value t225087[] = {element(element(a2_91949, 0.0), 1.0)}; call(G.R2_4123, undefined, t225087, uint32_t(1)); })});
{ double i_91964 = 0.0;
for (; ({ double t225089 = i_91964; less(Value(t225089), (truthy(shut3_91950) ? n3_91951 : Value((num(n3_91951) - 1.0))), 0); }); (i_91964 = (i_91964 + 1.0))) {
{
Value p_91965 = f15657(i_91964, shut3_91950, a2_91949, n3_91951); Value q2_91966 = f15657((i_91964 + 1.0), shut3_91950, a2_91949, n3_91951); double l_91967 = (f15658(p_91965, q2_91966) / 3.0); Value s2_91968 = f15659(i_91964, shut3_91950, n3_91951, a2_91949); Value t_91969 = f15659((truthy(shut3_91950) ? Jmod((i_91964 + 1.0), num(n3_91951)) : (i_91964 + 1.0)), shut3_91950, n3_91951, a2_91949);
if ((!truthy(s2_91968) && !truthy(t_91969))) {
{
(void)(d_91955 = ({ Value t225092 = d_91955; add(t225092, glue({TX(2502), ({ const Value t225090[] = {element(q2_91966, 0.0)}; call(G.R2_4123, undefined, t225090, uint32_t(1)); }), TX(1), ({ const Value t225091[] = {element(q2_91966, 1.0)}; call(G.R2_4123, undefined, t225091, uint32_t(1)); })})); }));
continue;
}
}
Value c2_91970 = (truthy(s2_91968) ? listed({({ Value t225093 = element(p_91965, 0.0); add(t225093, Value((num(element(s2_91968, 0.0)) * l_91967))); }), ({ Value t225094 = element(p_91965, 1.0); add(t225094, Value((num(element(s2_91968, 1.0)) * l_91967))); })}) : listed({({ const Value t225095[] = {element(p_91965, 0.0), element(q2_91966, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225095, uint32_t(3)); }), ({ const Value t225096[] = {element(p_91965, 1.0), element(q2_91966, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225096, uint32_t(3)); })})); Value e_91971 = (truthy(t_91969) ? listed({Value(({ Value t225097 = element(q2_91966, 0.0); (num(t225097) - (num(element(t_91969, 0.0)) * l_91967)); })), Value(({ Value t225098 = element(q2_91966, 1.0); (num(t225098) - (num(element(t_91969, 1.0)) * l_91967)); }))}) : listed({({ const Value t225099[] = {element(q2_91966, 0.0), element(p_91965, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225099, uint32_t(3)); }), ({ const Value t225100[] = {element(q2_91966, 1.0), element(p_91965, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225100, uint32_t(3)); })}));
(void)(d_91955 = ({ Value t225107 = d_91955; add(t225107, glue({TX(2526), ({ const Value t225101[] = {element(c2_91970, 0.0)}; call(G.R2_4123, undefined, t225101, uint32_t(1)); }), TX(1), ({ const Value t225102[] = {element(c2_91970, 1.0)}; call(G.R2_4123, undefined, t225102, uint32_t(1)); }), TX(197), ({ const Value t225103[] = {element(e_91971, 0.0)}; call(G.R2_4123, undefined, t225103, uint32_t(1)); }), TX(1), ({ const Value t225104[] = {element(e_91971, 1.0)}; call(G.R2_4123, undefined, t225104, uint32_t(1)); }), TX(197), ({ const Value t225105[] = {element(q2_91966, 0.0)}; call(G.R2_4123, undefined, t225105, uint32_t(1)); }), TX(1), ({ const Value t225106[] = {element(q2_91966, 1.0)}; call(G.R2_4123, undefined, t225106, uint32_t(1)); })})); }));
}
} }
return ({ Value t225108 = d_91955; add(t225108, (truthy(shut3_91950) ? TX(2503) : TX(2))); });
}
// post 135049
Value w15697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_92144 = c[0]; Value u1_92145 = c[1]; Value v_92146 = c[2]; Value t225429 = c[3]; if (t225429.undef()) t225429 = Value(1.6); Value w_92147 = t225429; Value t225430 = c[4]; if (t225430.undef()) t225430 = TX(1424); Value col_92148 = t225430; 
Value a2_92149 = ({ const Value t225431 = self; ({ const Value t225432[] = {u0_92144}; invoke(t225431, NM(13), SITE(142128), t225432, uint32_t(1)); }); }); const Value t225433 = listOf(get(get(self, NM(554), SITE(142129)), NM(188), SITE(142130))); Value vf_92150 = element(t225433, 1.0); Value vt_92151 = element(get(get(self, NM(554), SITE(142131)), NM(13), SITE(142132)), 1.0); Value fr_92152 = (truthy(get(get(self, NM(554), SITE(142135)), NM(268), SITE(142136))) ? element(get(get(self, NM(554), SITE(142133)), NM(268), SITE(142134)), 0.0) : Value(0.0));
double o_92153 = ({ double t225434 = (num(w_92147) * 0.5); (t225434 / num(get(self, NM(77), SITE(142137)))); }); double W8_92154 = (std::fabs(o_92153) + 0.3);
Value u_92155 = u1_92145; Value y_92156 = v_92146;
{ double i_92159 = 1.0;
for (; (i_92159 <= 240.0); (i_92159 = (i_92159 + 1.0))) {
{
Value n3_92160 = ({ const Value t225436[] = {a2_92149, v_92146, Value((i_92159 / 40.0))}; call(G.mix11_4125, undefined, t225436, uint32_t(3)); }); Value x_92161 = ({ const Value t225437[] = {u0_92144, u1_92145, Value((i_92159 / 40.0))}; call(G.mix11_4125, undefined, t225437, uint32_t(3)); });
(void)(u_92155 = x_92161);
(void)(y_92156 = n3_92160);
if ((({ Value t225441 = add(element(({ const Value t225438 = self; ({ const Value t225439[] = {Value(({ double t225440 = (num(n3_92160) - num(vf_92150)); (t225440 / (num(vt_92151) - num(vf_92150))); })), Value(1.0)}; invoke(t225438, NM(859), SITE(142138), t225439, uint32_t(2)); }); }), 0.0), fr_92152); less(t225441, add(x_92161, Value(W8_92154)), 3); }) || less(n3_92160, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_92156) - num(a2_92149)) < 6.0)) {
return undefined;
}
Value b_92157 = add(({ const Value t225442 = self; ({ const Value t225443[] = {Value((num(u0_92144) - o_92153))}; invoke(t225442, NM(13), SITE(142139), t225443, uint32_t(1)); }); }), Value(0.1)); Value d_92158 = add(({ const Value t225444 = self; ({ const Value t225445[] = {add(u0_92144, Value(o_92153))}; invoke(t225444, NM(13), SITE(142140), t225445, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t225446 = get(self, NM(633), SITE(142141)); ({ const Value t225447[] = {({ const Value t225448 = self; ({ const Value t225449[] = {listed({listed({Value((num(u0_92144) - o_92153)), b_92157, Value(true)}), listed({Value((num(u_92155) - o_92153)), y_92156, Value(true)}), listed({add(u_92155, Value(o_92153)), y_92156, Value(true)}), listed({add(u0_92144, Value(o_92153)), d_92158, Value(true)})})}; invoke(t225448, NM(221), SITE(142142), t225449, uint32_t(1)); }); }), col_92148}; invoke(t225446, NM(181), SITE(142143), t225447, uint32_t(2)); }); });
(void)({ const Value t225450 = get(self, NM(633), SITE(142144)); ({ const Value t225451[] = {({ const Value t225452 = self; ({ const Value t225453[] = {listed({listed({Value((num(u0_92144) - (o_92153 * 0.5))), add(b_92157, Value(0.2))}), listed({Value((num(u_92155) - (o_92153 * 0.5))), y_92156})}), Value(false)}; invoke(t225452, NM(221), SITE(142145), t225453, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t225450, NM(183), SITE(142146), t225451, uint32_t(4)); }); });
return undefined;
}
// function 136996
Value w15839(const Call& c) { (void)c;     Value g_92705 = c[0]; 
return get(g_92705, NM(539), SITE(143733));
}
// options 138409
Value w15953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93157 = c[0]; 
if (({ Value t228935 = get(o_93157, NM(422), SITE(144277)); !equal(t228935, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t228936 = get(o_93157, NM(422), SITE(144278)); set(self, NM(422), t228936, SITE(144279)); t228936; });
if (!truthy(get(self, NM(422), SITE(144280)))) {
(void)({ const Value t228937 = self; invoke(t228937, NM(1638), SITE(144281), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 138736
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93313 = c[0]; 
(void)({ const double t229529 = (270.0 * G.D5_4202); set(s2_93313, NM(644), Value(t229529), SITE(144816)); t229529; });
return undefined;
}
// warm 139830
Value w16040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93858 = c[0]; Value ox_93859 = c[1]; Value y_93860 = c[2]; Value k_93861 = c[3]; Value from3_93862 = c[4]; 
Value S37_93863 = get(self, NM(56), SITE(146416)); double up6_93864 = ({ Value t231376 = get(get(self, NM(3158), SITE(146417)), NM(428), SITE(146418)); (num(t231376) * (equal(S37_93863, TX(1226)) ? 0.8 : (equal(S37_93863, TX(1285)) ? 0.72 : (equal(S37_93863, TX(8796)) ? 0.62 : 0.72)))); });
(void)({ const Value t231377 = get(self, NM(2319), SITE(146419)); ({ const Value t231378[] = {x_93858, add(ox_93859, Value((num(get(get(self, NM(128), SITE(146420)), NM(1916), SITE(146421))) * num(k_93861)))), Value((num(y_93860) - (up6_93864 * num(k_93861)))), k_93861, Value((equal(S37_93863, TX(1226)) ? 0.22 : 0.46)), from3_93862}; invoke(t231377, NM(307), SITE(146422), t231378, uint32_t(6)); }); });
return undefined;
}
// rider 140798
Value w16109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94473 = c[0]; Value q2_94474 = c[1]; Value lit6_94475 = c[2]; 
Value a2_94476 = ({ Value t232898; t232898 = ({ const Value t232899 = get(self, NM(509), SITE(147719)); if (t232899.none()) goto L232897; get(t232899, NM(1659), SITE(147720)); }); L232897: t232898; });
if (((!truthy(a2_94476) || !equal(get(get(self, NM(128), SITE(147721)), NM(56), SITE(147722)), TX(1226))) || !truthy(get(get(self, NM(509), SITE(147723)), NM(1982), SITE(147724))))) {
return undefined;
}
double m3_94477 = 88.0; double W8_94478 = 192.0; double H6_94479 = 224.0; Value h4_94480 = get(({ const Value t232900 = get(A3_94473, NM(1433), SITE(147725)); ({ const Value t232901[] = {({ Value t232902 = get(q2_94474, NM(53), SITE(147726)); add(t232902, get(a2_94476, NM(7), SITE(147727))); }), Value(object())}; invoke(t232900, NM(53), SITE(147728), t232901, uint32_t(2)); }); }), NM(95), SITE(147729)); double turn5_94481 = ({ Value t232903 = add(Value(((-M_PI) / 2.0)), h4_94480); (num(t232903) - num(get(A3_94473, NM(602), SITE(147730)))); });
(void)({ const Value t232904 = self; ({ const Value t232905[] = {A3_94473, TX(672), Value(W8_94478), Value(H6_94479), Value(m3_94477), Value(function(w16110, "", 1, {a2_94476, Value(turn5_94481), Value(W8_94478), Value(H6_94479), Value(m3_94477)}, 2)), ({ const Value t232906 = self; ({ const Value t232907[] = {A3_94473, q2_94474, Value(({ Value t232909 = get(a2_94476, NM(7), SITE(147731)); Jmin(num(t232909), num(({ const Value t232908 = self; invoke(t232908, NM(944), SITE(147732), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(221), SITE(147733)), NM(84), SITE(147734))) * 0.5)), Value(((-10.0) / m3_94477))}; invoke(t232906, NM(53), SITE(147735), t232907, uint32_t(5)); }); }), ({ const Value t232910 = lit6_94475; ({ const Value t232911[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t232910, NM(16), SITE(147736), t232911, uint32_t(1)); }); })}; invoke(t232904, NM(1729), SITE(147737), t232905, uint32_t(8)); }); });
return undefined;
}
// headOf 141921
Value w16212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94927 = c[0]; 
return ({ const Value t234407 = ({ const Value t234406 = ({ Value t234400 = G.OWN8_4323; element(t234400, ({ const Value t234399 = get(c2_94927, NM(1840), SITE(149287)); !t234399.none() ? t234399 : get(c2_94927, NM(110), SITE(149288)); })); }); truthy(t234406) ? t234406 : ({ Value t234402; t234402 = ({ const Value t234405 = ({ const Value t234403 = G.HEADS2_4322; ({ const Value t234404[] = {Value(function(w16213, "", 1, {c2_94927}, 2))}; invoke(t234403, NM(355), SITE(149289), t234404, uint32_t(1)); }); }); if (t234405.none()) goto L234401; element(t234405, 0.0); }); L234401: t234402; }); }); truthy(t234407) ? t234407 : G.FUN_4325; });
}
// set 141961
Value w16225(const Call& c) { Globals& G = *now_; (void)c;     Value k_94945 = c[0]; Value v_94946 = c[1]; 
return ({ const Value t234447[] = {add(({ const Value t234448[] = {get(G.D7_4338, NM(939), SITE(149311))}; call(G.pre_4334, undefined, t234448, uint32_t(1)); }), k_94945), v_94946}; call(G.write_4332, undefined, t234447, uint32_t(2)); });
}
// function 142272
Value w16274(const Call& c) { (void)c;   const Value t_95035 = c.fn->held_()[0]; const Value open11_95038 = c.fn->held_()[1];  const Value t234855 = listOf(c[0]); Value n3_95057 = element(t234855, 0.0); Value k_95058 = c[1]; 
return glue({TX(13930), k_95058, TX(4840), (equal(k_95058, ({ const Value t234856 = get(t_95035, NM(750), SITE(149728)); truthy(t234856) ? t234856 : Value(0.0); })) ? TX(2415) : TX(2)), TX(13924), (truthy(open11_95038) ? TX(2) : TX(13925)), TX(13931), n3_95057, TX(4841)});
}
// worry 142688
Value w16313(const Call& c) { (void)c;     Value c2_95167 = c[0]; 
return ({ const Value t235133 = get(get(c2_95167, NM(939), SITE(150031)), NM(858), SITE(150032)); !truthy(t235133) ? t235133 : Value(less(get(c2_95167, NM(2138), SITE(150033)), Value(0.0), 1)); });
}
// function 142785
Value w16324(const Call& c) { (void)c;     Value v_95192 = c[0]; 
return ({ Value t235378; t235378 = get(({ const Value t235379 = get(v_95192, NM(221), SITE(150242)); if (t235379.none()) goto L235377; get(t235379, NM(128), SITE(150243)); }), NM(909), SITE(150244)); L235377: t235378; });
}
// react 143291
Value w16355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95284 = c[0]; Value g_95285 = c[1]; Value o_95286 = c[2]; 
if (((less(get(self, NM(3578), SITE(150743)), Value(0.15), 0) && less(pri_95284, Value(3.0), 0)) && ({ Value t235899 = ({ const Value t235898 = self; invoke(t235898, NM(1269), SITE(150744), nullptr, uint32_t(0)); }); less(t235899, Value((num(get(self, NM(3578), SITE(150745))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t235900 = self; ({ const Value t235901[] = {pri_95284, g_95285, o_95286}; invoke(t235900, NM(890), SITE(150746), t235901, uint32_t(3)); }); });
}
// function 143741
Value w16439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95520 = c[0]; 
return Value((({ double t236805 = ({ Value t236802 = ({ const Value t236799[] = {e_95520, TX(2022), TX(14004)}; call(G.at12_4391, undefined, t236799, uint32_t(3)); }); (num(t236802) * num(({ Value t236801 = ({ Value t236800 = get(e_95520, NM(326), SITE(151564)); add(t236800, get(e_95520, NM(3664), SITE(151565))); }); add(t236801, get(e_95520, NM(3663), SITE(151566))); }))); }); (t236805 * num(({ const Value t236803 = e_95520; ({ const Value t236804[] = {Value(78.0), Value(172.0)}; invoke(t236803, NM(395), SITE(151567), t236804, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143803
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value e_95578 = c[0]; 
return Value((({ double t237246 = ({ double t237243 = ({ double t237241 = ({ Value t237238 = ({ const Value t237234 = G.SOUTH2_4397; ({ const Value t237235[] = {get(e_95578, NM(376), SITE(151773))}; invoke(t237234, NM(277), SITE(151774), t237235, uint32_t(1)); }); }); (num(t237238) * num(({ const Value t237236 = e_95578; ({ const Value t237237[] = {TX(7993), TX(1799), TX(52), TX(88), TX(1761), TX(1746)}; invoke(t237236, NM(53), SITE(151775), t237237, uint32_t(6)); }); }))); }); (t237241 * (truthy(({ const Value t237239 = e_95578; ({ const Value t237240[] = {TX(1743)}; invoke(t237239, NM(53), SITE(151776), t237240, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t237243 * num(({ Value t237242 = get(e_95578, NM(326), SITE(151777)); add(t237242, Value((0.4 * num(get(e_95578, NM(3664), SITE(151778)))))); }))); }); (t237246 * num(add(Value(0.4), ({ const Value t237244 = e_95578; ({ const Value t237245[] = {Value(100.0), Value(240.0)}; invoke(t237244, NM(395), SITE(151779), t237245, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143863
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value e_95633 = c[0]; 
return Value((({ Value t237609 = ({ Value t237607 = ({ const Value t237603 = e_95633; ({ const Value t237604[] = {Value(700.0)}; invoke(t237603, NM(197), SITE(151948), t237604, uint32_t(1)); }); }); add(t237607, Value((0.4 * num(({ const Value t237605 = e_95633; ({ const Value t237606[] = {TX(52)}; invoke(t237605, NM(53), SITE(151949), t237606, uint32_t(1)); }); }))))); }); (num(t237609) * num(({ const Value t237608[] = {e_95633, Value(1.4), Value(3.0)}; call(G.airy_4396, undefined, t237608, uint32_t(3)); }))); }) * 0.5));
}
// function 143897
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value e_95666 = c[0]; 
return Value((({ Value t237903 = (equal(get(e_95666, NM(78), SITE(152070)), TX(53)) ? ({ const Value t237895[] = {e_95666, TX(14045), TX(14029)}; call(G.at12_4391, undefined, t237895, uint32_t(3)); }) : ({ Value t237901 = ({ const Value t237896 = e_95666; ({ const Value t237897[] = {TX(155)}; invoke(t237896, NM(53), SITE(152066), t237897, uint32_t(1)); }); }); add(t237901, Value((equal(get(e_95666, NM(78), SITE(152069)), TX(653)) ? ({ Value t237900 = ({ const Value t237898 = e_95666; ({ const Value t237899[] = {TX(199)}; invoke(t237898, NM(53), SITE(152067), t237899, uint32_t(1)); }); }); (num(t237900) * (equal(get(e_95666, NM(376), SITE(152068)), TX(2085)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t237903) * num(({ const Value t237902[] = {get(e_95666, NM(1147), SITE(152071)), Value(0.35), Value(0.6)}; call(G.up3_4389, undefined, t237902, uint32_t(3)); }))); }) * 2.0));
}
// function 143900
Value w16587(const Call& c) { (void)c;     Value e_95668 = c[0]; 
return Value(({ double t237914 = ({ double t237913 = ({ Value t237910 = ({ const Value t237908 = e_95668; ({ const Value t237909[] = {TX(1854), TX(1799), TX(205)}; invoke(t237908, NM(53), SITE(152075), t237909, uint32_t(3)); }); }); (num(t237910) * num(get(e_95668, NM(326), SITE(152076)))); }); (t237913 * num(({ const Value t237911 = e_95668; ({ const Value t237912[] = {Value(345.0), Value(55.0)}; invoke(t237911, NM(395), SITE(152077), t237912, uint32_t(2)); }); }))); }); (t237914 * double(less(get(e_95668, NM(182), SITE(152078)), Value(1800.0), 0))); }));
}
// function 144034
Value w16662(const Call& c) { (void)c;     Value e_95751 = c[0]; 
return Value(({ Value t238258 = ({ const Value t238254 = e_95751; ({ const Value t238255[] = {TX(155)}; invoke(t238254, NM(53), SITE(152243), t238255, uint32_t(1)); }); }); (num(t238258) * num(add(({ const Value t238256 = e_95751; ({ const Value t238257[] = {Value((-8.0)), Value(0.0)}; invoke(t238256, NM(377), SITE(152244), t238257, uint32_t(2)); }); }), Value(0.25)))); }));
}
// wave 144251
Value w16801(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_95900 = c.fn->held_()[0];  Value p_95916 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t239321[] = {({ const Value t239322[] = {Value(77.0), Value(3.0), Value((num(get(S37_95900, NM(122), SITE(152878))) / num(p_95916)))}; call(G.noise_227, undefined, t239322, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4411, undefined, t239321, uint32_t(3)); })))));
}
// old3 144504
Value w16834(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96024 = c.fn->held_()[0];  Value k2_96044 = c[0]; 
return Value((num(t_96024) - num(({ const Value t239839 = ({ const Value t239837 = get(self, NM(2876), SITE(153384)); ({ const Value t239838[] = {k2_96044}; invoke(t239837, NM(176), SITE(153385), t239838, uint32_t(1)); }); }); !t239839.none() ? t239839 : Value((-1000000000.0)); }))));
}
// own8 144560
Value w16848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_96067 = c.fn->held_()[0];  Value k_96089 = c[0]; Value n4_96090 = c[1]; 
Value B12_96091 = ({ const Value t239960 = self; ({ const Value t239961[] = {k_96089}; invoke(t239960, NM(3692), SITE(153494), t239961, uint32_t(1)); }); });
return element(B12_96091, ({ double t239964 = double(i32(({ Value t239963 = ({ const Value t239962[] = {get(C5_96067, NM(106), SITE(153495)), n4_96090}; call(G.hash_226, undefined, t239962, uint32_t(2)); }); (num(t239963) * num(lengthOf(B12_96091, SITE(153496)))); })) | i32(0.0)); Jmod(t239964, num(lengthOf(B12_96091, SITE(153497)))); }));
}
// trains 144746
Value w16866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96177 = c[0]; 
Value time_96178 = get(o_96177, NM(123), SITE(153787));
if ((looseEqual(time_96178, null) || !truthy(get(self, NM(455), SITE(153788))))) {
return undefined;
}
Value e_96179 = get(self, NM(216), SITE(153789)); Value now4_96180 = construct(global(NM(454), SITE(153790)), nullptr, uint32_t(0));
for (Walk t240275(get(self, NM(455), SITE(153791))); t240275.next();) { Value i_96181 = t240275.now();
{
if (truthy(({ const bool t240277 = equal(get(i_96181, NM(85), SITE(153792)), TX(14096)); !t240277 ? Value(t240277) : get(({ const Value t240276[] = {i_96181, time_96178}; call(G.gateAt_338, undefined, t240276, uint32_t(2)); }), NM(101), SITE(153793)); }))) {
{
Value id2_96194 = add(TX(1782), Value(double(i32(num(get(i_96181, NM(77), SITE(153794)))) | i32(0.0))));
(void)({ const Value t240280 = ({ const Value t240278 = now4_96180; ({ const Value t240279[] = {add(id2_96194, TX(13987))}; invoke(t240278, NM(232), SITE(153795), t240279, uint32_t(1)); }); }); ({ const Value t240281[] = {id2_96194}; invoke(t240280, NM(232), SITE(153796), t240281, uint32_t(1)); }); });
(void)({ const Value t240284 = ({ const Value t240282[] = {({ const Value t240283 = get(self, NM(3667), SITE(153797)); invoke(t240283, NM(442), SITE(153798), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153799)), t240282, uint32_t(1)); }); set(self, NM(1125), t240284, SITE(153800)); t240284; });
(void)({ const Value t240285 = self; ({ const Value t240286[] = {add(id2_96194, TX(13987)), TX(14097), get(i_96181, NM(77), SITE(153801)), Value((num(get(i_96181, NM(108), SITE(153802))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(215), {Value(3.0)})}; invoke(t240285, NM(3700), SITE(153803), t240286, uint32_t(7)); }); });
(void)({ const Value t240287 = self; ({ const Value t240288[] = {id2_96194, TX(14098), get(i_96181, NM(77), SITE(153804)), add(get(i_96181, NM(108), SITE(153805)), Value(7.0)), Value(100.0), ({ const Value t240289[] = {get(({ const Value t240290[] = {i_96181, time_96178}; call(G.gateAt_338, undefined, t240290, uint32_t(2)); }), NM(122), SITE(153806)), Value(13.0), Value(18.0)}; call(G.up4_4411, undefined, t240289, uint32_t(3)); }), made(SHAPE(2310), {Value(3.0), Value(70.0)})}; invoke(t240287, NM(3700), SITE(153807), t240288, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t240291 = listed({TX(1782), TX(7522), TX(7294), TX(8718), TX(8717), TX(2204)}); ({ const Value t240292[] = {get(i_96181, NM(85), SITE(153808))}; invoke(t240291, NM(277), SITE(153809), t240292, uint32_t(1)); }); }))) {
continue;
}
Value T4_96182 = f63(i_96181, time_96178);
if (!truthy(T4_96182)) {
continue;
}
Value way3_96183 = get(T4_96182, NM(114), SITE(153810)); double tail3_96184 = ({ Value t240293 = get(T4_96182, NM(7), SITE(153811)); (num(t240293) - (num(way3_96183) * num(get(T4_96182, NM(58), SITE(153812))))); }); double a2_96185 = Jmin(num(get(T4_96182, NM(7), SITE(153813))), tail3_96184); double b_96186 = Jmax(num(get(T4_96182, NM(7), SITE(153814))), tail3_96184); Value near13_96187 = ({ const Value t240294[] = {get(self, NM(1755), SITE(153815)), Value(a2_96185), Value(b_96186)}; call(G.lim4_4410, undefined, t240294, uint32_t(3)); }); double out10_96188 = (1.0 - num(({ const Value t240295[] = {Value(std::fabs((num(near13_96187) - num(get(i_96181, NM(77), SITE(153816)))))), Value(((num(get(T4_96182, NM(168), SITE(153817))) / 2.0) - 460.0)), Value(((num(get(T4_96182, NM(168), SITE(153818))) / 2.0) - 60.0))}; call(G.up4_4411, undefined, t240295, uint32_t(3)); })));
if ((out10_96188 <= 0.0)) {
continue;
}
Value id_96189 = ({ Value t240296 = get(i_96181, NM(85), SITE(153819)); add(t240296, Value(double(i32(num(get(i_96181, NM(77), SITE(153820)))) | i32(0.0)))); }); Value L3_96190 = ({ Value t240297 = made(SHAPE(2311), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t240297, get(i_96181, NM(85), SITE(153821))); });
(void)({ const Value t240298 = now4_96180; ({ const Value t240299[] = {id_96189}; invoke(t240298, NM(232), SITE(153822), t240299, uint32_t(1)); }); });
(void)({ const Value t240302 = ({ const Value t240300[] = {({ const Value t240301 = get(self, NM(3667), SITE(153823)); invoke(t240301, NM(442), SITE(153824), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153825)), t240300, uint32_t(1)); }); set(self, NM(1125), t240302, SITE(153826)); t240302; });
(void)({ const Value t240303 = self; ({ const Value t240304[] = {id_96189, ((equal(get(i_96181, NM(85), SITE(153827)), TX(7522)) || equal(get(i_96181, NM(85), SITE(153828)), TX(8718))) ? TX(7522) : TX(14098)), near13_96187, get(i_96181, NM(108), SITE(153829)), L3_96190, Value(out10_96188), made(SHAPE(2312), {(equal(near13_96187, get(T4_96182, NM(7), SITE(153831))) ? get(T4_96182, NM(167), SITE(153830)) : Value(0.0)), Value(Jmin(num(get(T4_96182, NM(58), SITE(153832))), 300.0)), Value(3.0)})}; invoke(t240303, NM(3700), SITE(153833), t240304, uint32_t(7)); }); });
if (equal(get(i_96181, NM(85), SITE(153834)), TX(7522))) {
(void)({ const Value t240305 = self; ({ const Value t240306[] = {add(id_96189, TX(14099)), TX(14099), Value(({ Value t240307 = get(T4_96182, NM(7), SITE(153835)); (num(t240307) - (num(way3_96183) * 25.0)); })), get(i_96181, NM(108), SITE(153836)), Value(107.0), Value(out10_96188), made(SHAPE(2312), {get(T4_96182, NM(167), SITE(153837)), Value(60.0), Value(4.0)})}; invoke(t240305, NM(3700), SITE(153838), t240306, uint32_t(7)); }); });
(void)({ const Value t240308 = now4_96180; ({ const Value t240309[] = {add(id_96189, TX(14099))}; invoke(t240308, NM(232), SITE(153839), t240309, uint32_t(1)); }); });
}
if (equal(get(i_96181, NM(85), SITE(153840)), TX(2204))) {
{
Value X_96195 = ({ const Value t240313 = ({ const Value t240310 = get(self, NM(455), SITE(153841)); ({ const Value t240311[] = {Value(function(w16867, "", 1, {i_96181, T4_96182}, 2))}; invoke(t240310, NM(355), SITE(153842), t240311, uint32_t(1)); }); }); truthy(t240313) ? t240313 : (less(({ const Value t240312[] = {get(i_96181, NM(106), SITE(153845)), Value(62.0)}; call(G.hash_226, undefined, t240312, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1653), {add(get(i_96181, NM(77), SITE(153843)), Value(60.0)), get(i_96181, NM(108), SITE(153844))}) : null); });
if (truthy(({ const Value t240315 = X_96195; !truthy(t240315) ? t240315 : Value((std::fabs(({ Value t240314 = get(T4_96182, NM(7), SITE(153846)); (num(t240314) - num(get(X_96195, NM(77), SITE(153847)))); })) < 420.0)); }))) {
(void)({ const Value t240316 = self; ({ const Value t240317[] = {add(id_96189, TX(13987)), TX(14097), get(X_96195, NM(77), SITE(153848)), get(X_96195, NM(108), SITE(153849)), Value(96.0), Value(out10_96188), made(SHAPE(215), {Value(3.0)})}; invoke(t240316, NM(3700), SITE(153850), t240317, uint32_t(7)); }); });
(void)({ const Value t240318 = now4_96180; ({ const Value t240319[] = {add(id_96189, TX(13987))}; invoke(t240318, NM(232), SITE(153851), t240319, uint32_t(1)); }); });
}
}
}
double gap3_96191 = (equal(get(i_96181, NM(85), SITE(153852)), TX(7522)) ? 1900.0 : 2900.0); double q2_96192 = std::floor((((num(get(T4_96182, NM(7), SITE(153853))) * num(way3_96183)) + 300.0) / gap3_96191)); Value key7_96193 = add(id_96189, TX(522));
if (({ Value t240320 = element(get(self, NM(1977), SITE(153854)), key7_96193); equal(t240320, ({ 0.0; undefined; })); })) {
(void)({ const double t240321 = q2_96192; put(get(self, NM(1977), SITE(153855)), key7_96193, Value(t240321)); t240321; });
} else {
if (!equal(Value(q2_96192), element(get(self, NM(1977), SITE(153856)), key7_96193))) {
{
(void)({ const double t240322 = q2_96192; put(get(self, NM(1977), SITE(153857)), key7_96193, Value(t240322)); t240322; });
Value name_96197 = (equal(get(i_96181, NM(85), SITE(153859)), TX(7522)) ? TX(14100) : (equal(get(i_96181, NM(85), SITE(153858)), TX(7294)) ? TX(14101) : null)); Value B12_96198 = (truthy(name_96197) ? ({ const Value t240323 = self; ({ const Value t240324[] = {name_96197}; invoke(t240323, NM(3692), SITE(153860), t240324, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t240325 = lengthOf(B12_96198, SITE(153861)); !truthy(t240325) ? t240325 : Value((out10_96188 > 0.5)); }))) {
{
Value k_96199 = element(B12_96198, ({ double t240328 = double(i32(({ Value t240327 = ({ const Value t240326[] = {get(i_96181, NM(106), SITE(153862)), Value(60.0)}; call(G.hash_226, undefined, t240326, uint32_t(2)); }); (num(t240327) * num(lengthOf(B12_96198, SITE(153863)))); })) | i32(0.0)); Jmod(t240328, num(lengthOf(B12_96198, SITE(153864)))); }));
(void)({ const Value t240329 = get(self, NM(112), SITE(153865)); ({ const Value t240330[] = {made(SHAPE(2313), {k_96199, name_96197, get(T4_96182, NM(7), SITE(153866)), get(i_96181, NM(108), SITE(153867)), Value(4.0), get(T4_96182, NM(167), SITE(153868)), ({ const Value t240331 = self; ({ const Value t240332[] = {Value((equal(name_96197, TX(14100)) ? 134.0 : 122.0)), get(T4_96182, NM(7), SITE(153869)), get(i_96181, NM(108), SITE(153870)), Value(4.0)}; invoke(t240331, NM(3691), SITE(153871), t240332, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t240333[] = {get(i_96181, NM(106), SITE(153872)), Value(61.0)}; call(G.hash_226, undefined, t240333, uint32_t(2)); }))))), Value(2.0)})}; invoke(t240329, NM(890), SITE(153873), t240330, uint32_t(1)); }); });
(void)({ Value t240335; t240335 = ({ const Value t240336 = self; const Value t240337 = get(t240336, NM(1913), SITE(153874)); if (t240337.none()) goto L240334; ({ const Value t240338[] = {made(SHAPE(2314), {get(self, NM(122), SITE(153875)), k_96199, name_96197, ({ const Value t240339 = self; ({ const Value t240340[] = {Value(134.0), get(T4_96182, NM(7), SITE(153876)), get(i_96181, NM(108), SITE(153877)), Value(4.0)}; invoke(t240339, NM(3691), SITE(153878), t240340, uint32_t(4)); }); }), Value(({ Value t240341 = get(T4_96182, NM(7), SITE(153879)); (num(t240341) - num(get(self, NM(1755), SITE(153880)))); })), get(i_96181, NM(108), SITE(153881)), get(e_96179, NM(1830), SITE(153882))})}; call(t240337, t240336, t240338, uint32_t(1)); }); }); L240334: t240335; });
}
}
}
}
}
}
}
for (Walk t240342(({ Arr* t240343 = array(1); spread(t240343, ({ const Value t240344 = get(self, NM(3667), SITE(153883)); invoke(t240344, NM(442), SITE(153884), nullptr, uint32_t(0)); })); Value{t240343}; })); t240342.next();) { Value id_96200 = t240342.now();
if (truthy(({ const Value t240349 = ({ const Value t240345 = regex(TX(14078), ""); ({ const Value t240346[] = {id_96200}; invoke(t240345, NM(210), SITE(153885), t240346, uint32_t(1)); }); }); !truthy(t240349) ? t240349 : Value(!truthy(({ const Value t240347 = now4_96180; ({ const Value t240348[] = {id_96200}; invoke(t240347, NM(57), SITE(153886), t240348, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240350 = get(self, NM(3667), SITE(153887)); ({ const Value t240351[] = {id_96200}; invoke(t240350, NM(496), SITE(153888), t240351, uint32_t(1)); }); });
}
}
return undefined;
}
// function 146319
static Sleeper g17043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96827 = c.fn->held_()[0]; const Value take3_96831 = c.fn->held_()[1];  
Value P14_96866 = get(self, NM(633), SITE(156048)); Value id_96867 = ({ Value t242666; t242666 = ({ const Value t242667 = P14_96866; if (t242667.none()) goto L242665; get(t242667, NM(49), SITE(156049)); }); L242665: t242666; });
if ((!truthy(P14_96866) || ({ Value t242668 = get(P14_96866, NM(2116), SITE(156050)); !equal(t242668, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t242670; t242670 = ({ const Value t242671 = P14_96866; if (t242671.none()) goto L242669; get(t242671, NM(2116), SITE(156051)); }); L242669: t242670; }))) {
co_return undefined;
}
}
}
(void)({ const bool t242672 = false; set(P14_96866, NM(2116), Value(t242672), SITE(156052)); t242672; });
Value j_96868 = (co_await Wait{({ const Value t242674 = ({ const Value t242673[] = {f17035(add(id_96867, TX(14131)))}; call(global(NM(1208), SITE(156053)), undefined, t242673, uint32_t(1)); }); ({ const Value t242675[] = {Value(function(w17044, "", 0, {}, 2))}; invoke(t242674, NM(2596), SITE(156054), t242675, uint32_t(1)); }); })});
if (((!truthy(({ Value t242677; t242677 = ({ const Value t242678 = j_96868; if (t242678.none()) goto L242676; get(t242678, NM(1215), SITE(156055)); }); L242676: t242677; })) || !truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(633), SITE(156056)), P14_96866))) {
co_return undefined;
}
Value d_96869 = (co_await Wait{({ const Value t242679 = j_96868; invoke(t242679, NM(1216), SITE(156057), nullptr, uint32_t(0)); })}); Value files_96870 = ({ const Value t242680 = get(d_96869, NM(531), SITE(156058)); truthy(t242680) ? t242680 : listed({add(id_96867, TX(13996))}); }); Value all6_96871 = ({ const Value t242681 = global(NM(50), SITE(156059)); ({ const Value t242682[] = {({ const Value t242683 = get(d_96869, NM(3577), SITE(156060)); truthy(t242683) ? t242683 : d_96869; })}; invoke(t242681, NM(51), SITE(156061), t242682, uint32_t(1)); }); });
{ Box* i_96873 = box(Value(0.0));
for (bool t242684 = false;; t242684 = true) { if (t242684) { i_96873 = box(i_96873->v); (i_96873->v = Value((num(i_96873->v) + 1.0)));
 } if (!({ Value t242685 = i_96873->v; less(t242685, lengthOf(files_96870, SITE(156062)), 0); })) break;
if (truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242686[] = {id_96867, element(files_96870, i_96873->v), ({ const Value t242687 = all6_96871; ({ const Value t242688[] = {Value(function(w17045, "", 1, {Value(reinterpret_cast<uint64_t>(i_96873), 0)}, 2))}; invoke(t242687, NM(52), SITE(156063), t242688, uint32_t(1)); }); }), ({ const Value t242689 = get(d_96869, NM(1590), SITE(156064)); truthy(t242689) ? t242689 : Value(24000.0); })}; call(take3_96831, undefined, t242686, uint32_t(4)); })});
}
} }
Value g_96872 = element(get(self, NM(167), SITE(156065)), id_96867);
(void)eraseAt(get(self, NM(167), SITE(156066)), id_96867);
if ((!truthy(g_96872) || !equal(get(self, NM(633), SITE(156067)), P14_96866))) {
co_return undefined;
}
(void)({ const bool t242690 = true; set(P14_96866, NM(2116), Value(t242690), SITE(156068)); t242690; });
for (Walk t242691(({ const Value t242693 = global(NM(50), SITE(156069)); ({ const Value t242694[] = {g_96872}; invoke(t242693, NM(51), SITE(156070), t242694, uint32_t(1)); }); })); t242691.next();) { const Value t242692 = listOf(t242691.now()); Value k_96875 = element(t242692, 0.0); Value l_96876 = element(t242692, 1.0);
for (Walk t242695(l_96876); t242695.next();) { Value c2_96877 = t242695.now();
{
Value q2_96878 = ({ Value t242697; t242697 = ({ const Value t242698 = element(get(P14_96866, NM(2206), SITE(156071)), k_96875); if (t242698.none()) goto L242696; ({ const Value t242699[] = {Value(function(w17046, "", 1, {c2_96877}, 2))}; invoke(t242698, NM(355), SITE(156072), t242699, uint32_t(1)); }); }); L242696: t242697; });
if (truthy(q2_96878)) {
(void)({ const Value t242700 = global(NM(50), SITE(156073)); ({ const Value t242701[] = {q2_96878, made(SHAPE(2358), {get(c2_96877, NM(58), SITE(156074)), Value(false)})}; invoke(t242700, NM(427), SITE(156075), t242701, uint32_t(2)); }); });
} else {
if (truthy(get(P14_96866, NM(94), SITE(156076)))) {
(void)({ const Value t242705 = ({ const Value t242703 = get(P14_96866, NM(2206), SITE(156077)); const Value t242704 = k_96875; Value t242702 = element(t242703, t242704); if (!truthy(t242702)) { t242702 = Value(array()); put(t242703, t242704, t242702); } t242702; }); ({ const Value t242706[] = {c2_96877}; invoke(t242705, NM(2), SITE(156078), t242706, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146416
Value w17073(const Call& c) { (void)c;   const Value g_96945 = c.fn->held_()[0];  Value v_96946 = c[0]; 
return element(v_96946, g_96945);
}
// blind 147942
Value w17220(const Call& c) { (void)c;      
return Value(false);
}
// at 147942
Value w17223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_97599 = c.fn->held_()[0]; const Value height_97603 = c.fn->held_()[1]; const Value a2_97602 = c.fn->held_()[2]; const Value s2_97600 = c.fn->held_()[3]; const Value H6_97601 = c.fn->held_()[4];  Value X_97609 = c[0]; Value t_97610 = c[1]; 
Value o_97611 = ({ Obj* t244994 = object(9); copyInto(t244994, ({ const Value t244995 = w_97599; ({ const Value t244996[] = {X_97609, t_97610}; invoke(t244995, NM(53), SITE(157966), t244996, uint32_t(2)); }); })); t244994->put(NM(40), f17217(X_97609, s2_97600, H6_97601, w_97599)); t244994->put(NM(391), Value(0.0)); t244994->put(NM(438), Value(0.0)); t244994->put(NM(481), Value(0.0)); t244994->put(NM(411), a2_97602); t244994->put(NM(453), null); t244994->put(NM(485), null); t244994->put(NM(99), null); Value{t244994}; }); Value h4_97612 = get(self, NM(120), SITE(157967));
if (truthy(h4_97612)) {
{
for (Keys t244997(h4_97612); t244997.next();) { Value k_97613 = t244997.now();
if (!truthy(({ const Value t244998 = G.PLACE4_4487; ({ const Value t244999[] = {k_97613}; invoke(t244998, NM(57), SITE(157968), t244999, uint32_t(1)); }); }))) {
(void)({ const Value t245000 = element(h4_97612, k_97613); put(o_97611, k_97613, t245000); t245000; });
}
}
}
}
return o_97611;
}
// tell 147951
Value w17224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97614 = c[0]; Value t245001 = c[1]; if (t245001.undef()) t245001 = Value(true); Value strip5_97615 = t245001; 
if ((Jmod(num(get(self, NM(115), SITE(157969))), 60.0) == 1.0)) {
{
(void)f1745();
(void)({ const Value t245002 = Value(object()); set(self, NM(2039), t245002, SITE(157970)); t245002; });
}
}
Value h4_97616 = get(self, NM(120), SITE(157971)); Value own8_97617 = ({ const Value t245004 = ({ const Value t245003 = strip5_97615; !truthy(t245003) ? t245003 : Value(!truthy(get(self, NM(1161), SITE(157972)))); }); !truthy(t245004) ? t245004 : Value(!truthy(get(self, NM(2128), SITE(157973)))); });
if (truthy(strip5_97615)) {
(void)({ const Value t245005 = self; ({ const Value t245006[] = {send2_97614}; invoke(t245005, NM(1193), SITE(157974), t245006, uint32_t(1)); }); });
}
(void)({ const Value t245007 = get(get(self, NM(3519), SITE(157975)), NM(2242), SITE(157976)); ({ const Value t245008[] = {send2_97614, made(SHAPE(837), {({ Obj* t245009 = object(5); copyInto(t245009, h4_97616); t245009->put(NM(84), Value(0.0)); t245009->put(NM(1857), (truthy(strip5_97615) ? get(h4_97616, NM(1857), SITE(157977)) : Value(0.0))); t245009->put(NM(541), (truthy(own8_97617) ? get(h4_97616, NM(273), SITE(157978)) : Value(0.0))); t245009->put(NM(490), (truthy(own8_97617) ? get(h4_97616, NM(104), SITE(157979)) : Value(20.0))); Value{t245009}; })})}; invoke(t245007, NM(2112), SITE(157980), t245008, uint32_t(2)); }); });
return undefined;
}
// day17 148174
Value f17252(Value q2_97825, Value tone3_97759, Value L3_97750, Value lit6_97754, double hazy2_97758) { 
return f17245(q2_97825, undefined, L3_97750, lit6_97754, hazy2_97758);
}
// function 148298
Value w17272(const Call& c) { (void)c;   const Value I2_97890 = c.fn->held_()[0]; const Value hz_97884 = c.fn->held_()[1]; const Value L3_97872 = c.fn->held_()[2]; const Value lit6_97875 = c.fn->held_()[3]; const double warm15_97887 = num(c.fn->held_()[4]); const Value cover3_97885 = c.fn->held_()[5]; const Value snow2_97878 = c.fn->held_()[6]; const Value here3_97873 = c.fn->held_()[7];  Value q2_97930 = c[0]; Value k_97931 = c[1]; Value t_97932 = c[2]; 
return f17268(q2_97930, 0.0, k_97931, t_97932, I2_97890, hz_97884, L3_97872, lit6_97875, warm15_97887, cover3_97885, snow2_97878, here3_97873);
}
// walk 149615
Value w17403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98538 = c[0]; 
if (truthy(({ const bool t247394 = !truthy(get(self, NM(2380), SITE(160310))); t247394 ? Value(t247394) : get(self, NM(924), SITE(160311)); }))) {
return Value(false);
}
return ({ const Value t247395 = get(self, NM(873), SITE(160312)); ({ const Value t247396[] = {kind3_98538}; invoke(t247395, NM(2573), SITE(160313), t247396, uint32_t(1)); }); });
}
// ease12 150394
Value w17483(const Call& c) { (void)c;     Value a2_98918 = c[0]; Value b_98919 = c[1]; Value x_98920 = c[2]; 
double u_98921 = Jmax(0.0, Jmin(1.0, ({ double t248713 = (num(x_98920) - num(a2_98918)); (t248713 / (num(b_98919) - num(a2_98918))); })));
return Value(((u_98921 * u_98921) * (3.0 - (2.0 * u_98921))));
}
// function 150620
Value w17509(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98997 = c.fn->held_()[0];  Value c2_99002 = c[0]; 
return ({ const Value t248995 = self; ({ const Value t248996[] = {p_98997, c2_99002}; invoke(t248995, NM(1631), SITE(162090), t248996, uint32_t(2)); }); });
}
// poll 150644
Value w17512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99011 = c[0]; 
Value p_99012 = ({ const Value t249009 = self; invoke(t249009, NM(355), SITE(162101), nullptr, uint32_t(0)); });
if (!truthy(p_99012)) {
{
if (truthy(get(self, NM(101), SITE(162102)))) {
{
(void)({ const bool t249010 = false; set(self, NM(101), Value(t249010), SITE(162103)); t249010; });
(void)({ const Value t249011 = self; invoke(t249011, NM(3850), SITE(162104), nullptr, uint32_t(0)); });
(void)({ const Value t249012 = get(self, NM(182), SITE(162105)); ({ const Value t249013[] = {Value(false)}; invoke(t249012, NM(1125), SITE(162106), t249013, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(101), SITE(162107))) || ({ Value t249014 = get(p_99012, NM(49), SITE(162108)); !equal(t249014, get(self, NM(49), SITE(162109))); }))) {
{
(void)({ const Value t249015 = get(p_99012, NM(49), SITE(162110)); set(self, NM(49), t249015, SITE(162111)); t249015; });
(void)({ const bool t249016 = true; set(self, NM(101), Value(t249016), SITE(162112)); t249016; });
(void)({ const bool t249017 = equal(get(p_99012, NM(3851), SITE(162113)), TX(14350)); set(self, NM(2441), Value(t249017), SITE(162114)); t249017; });
(void)({ const Value t249018 = Value(object()); set(self, NM(458), t249018, SITE(162115)); t249018; });
(void)({ const Value t249019 = get(p_99012, NM(3849), SITE(162116)); ({ const Value t249020[] = {Value(function(w17513, "", 2, {self}, 2))}; invoke(t249019, NM(21), SITE(162117), t249020, uint32_t(1)); }); });
(void)({ const Value t249021 = Value(object()); set(self, NM(1200), t249021, SITE(162118)); t249021; });
(void)({ const Value t249024 = ({ const Value t249022 = get(p_99012, NM(2453), SITE(162119)); ({ const Value t249023[] = {Value(function(w17514, "", 1, {}, 2))}; invoke(t249022, NM(16), SITE(162120), t249023, uint32_t(1)); }); }); set(self, NM(3852), t249024, SITE(162121)); t249024; });
(void)({ const Value t249025 = get(self, NM(182), SITE(162122)); ({ const Value t249026[] = {Value(true)}; invoke(t249025, NM(1125), SITE(162123), t249026, uint32_t(1)); }); });
}
}
Value now4_99013 = Value(object()); Value side7_99014 = Value(function(w17515, "side7", 1, {p_99012}, 2)); Value code_99015 = Value(function(w17516, "code", 1, {side7_99014, p_99012, self}, 2));
if (truthy(get(self, NM(856), SITE(162124)))) {
{
(void)({ const Value t249028 = self; Value t249027 = get(t249028, NM(88), SITE(162125)); if (!truthy(t249027)) { t249027 = made(SHAPE(2439), {({ const Value t249029 = get(p_99012, NM(2453), SITE(162127)); ({ const Value t249030[] = {Value(function(w17518, "", 1, {}, 2))}; invoke(t249029, NM(16), SITE(162128), t249030, uint32_t(1)); }); }), ({ Arr* t249031 = array(1); spread(t249031, get(p_99012, NM(3849), SITE(162129))); Value{t249031}; })}); set(t249028, NM(88), t249027, SITE(162126)); } t249027; });
Box* hit2_99023 = box(null);
(void)({ const Value t249032 = get(p_99012, NM(2453), SITE(162130)); ({ const Value t249033[] = {Value(function(w17519, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_99023), 0), self}, 2))}; invoke(t249032, NM(21), SITE(162131), t249033, uint32_t(1)); }); });
(void)({ const Value t249034 = get(p_99012, NM(3849), SITE(162132)); ({ const Value t249035[] = {Value(function(w17520, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_99023), 0), self}, 2))}; invoke(t249034, NM(21), SITE(162133), t249035, uint32_t(1)); }); });
if (truthy(hit2_99023->v)) {
{
Value f3_99029 = get(self, NM(856), SITE(162134));
(void)({ const Value t249036 = null; set(self, NM(856), t249036, SITE(162135)); t249036; });
(void)({ const bool t249037 = true; set(self, NM(499), Value(t249037), SITE(162136)); t249037; });
(void)({ const Value t249038[] = {hit2_99023->v}; call(f3_99029, undefined, t249038, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(182), SITE(162137)), NM(204), SITE(162138)))) {
{
Value l_99030 = ({ const Value t249043 = ({ const Value t249041 = ({ const Value t249039 = get(p_99012, NM(2453), SITE(162139)); ({ const Value t249040[] = {Value(function(w17521, "", 2, {}, 2))}; invoke(t249039, NM(16), SITE(162140), t249040, uint32_t(1)); }); }); ({ const Value t249042[] = {Value(function(w17522, "", 1, {}, 2))}; invoke(t249041, NM(52), SITE(162141), t249042, uint32_t(1)); }); }); invoke(t249043, NM(17), SITE(162142), nullptr, uint32_t(0)); });
if (!equal(l_99030, get(self, NM(204), SITE(162143)))) {
{
(void)({ const Value t249044 = l_99030; set(self, NM(204), t249044, SITE(162144)); t249044; });
(void)({ const Value t249045 = get(self, NM(182), SITE(162145)); ({ const Value t249046[] = {(truthy(l_99030) ? ({ const Value t249047 = l_99030; ({ const Value t249048[] = {TX(1)}; invoke(t249047, NM(20), SITE(162146), t249048, uint32_t(1)); }); }) : Value(array()))}; invoke(t249045, NM(204), SITE(162147), t249046, uint32_t(1)); }); });
}
}
}
}
Value any2_99016 = ({ const Value t249049 = get(p_99012, NM(2453), SITE(162148)); ({ const Value t249050[] = {Value(function(w17523, "", 1, {}, 2))}; invoke(t249049, NM(55), SITE(162149), t249050, uint32_t(1)); }); });
if (truthy(get(self, NM(499), SITE(162150)))) {
{
if (truthy(any2_99016)) {
return undefined;
}
(void)({ const bool t249051 = false; set(self, NM(499), Value(t249051), SITE(162151)); t249051; });
}
}
if (truthy(({ const Value t249052 = get(self, NM(182), SITE(162152)); invoke(t249052, NM(2382), SITE(162153), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3853), SITE(162154)))) {
{
(void)({ const bool t249053 = true; set(self, NM(3853), Value(t249053), SITE(162155)); t249053; });
(void)({ const Value t249054 = self; invoke(t249054, NM(3850), SITE(162156), nullptr, uint32_t(0)); });
(void)({ const Value t249055 = any2_99016; set(self, NM(499), t249055, SITE(162157)); t249055; });
if (truthy(any2_99016)) {
return undefined;
}
}
}
(void)({ const Value t249056 = self; ({ const Value t249057[] = {p_99012, dt_99011}; invoke(t249056, NM(2382), SITE(162158), t249057, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3853), SITE(162159)))) {
{
(void)({ const bool t249058 = false; set(self, NM(3853), Value(t249058), SITE(162160)); t249058; });
(void)({ const Value t249059 = Value(object()); set(self, NM(1200), t249059, SITE(162161)); t249059; });
(void)({ const Value t249060 = any2_99016; set(self, NM(499), t249060, SITE(162162)); t249060; });
if (truthy(any2_99016)) {
return undefined;
}
}
}
for (Walk t249061(listed({TX(4817), TX(4892)})); t249061.next();) { Value n3_99035 = t249061.now();
{
Value v_99036 = ({ const Value t249062 = self; ({ const Value t249063[] = {p_99012, n3_99035, dt_99011}; invoke(t249062, NM(3854), SITE(162163), t249063, uint32_t(3)); }); });
if (((std::fabs((num(v_99036) - num(({ const Value t249064 = element(get(self, NM(167), SITE(162164)), n3_99035); truthy(t249064) ? t249064 : Value(0.0); })))) > 0.004) || (!equal(v_99036, element(get(self, NM(167), SITE(162165)), n3_99035)) && (equal(v_99036, Value(0.0)) || equal(v_99036, Value(1.0)))))) {
{
(void)({ const Value t249065 = v_99036; put(get(self, NM(167), SITE(162166)), n3_99035, t249065); t249065; });
(void)({ const Value t249066 = get(self, NM(182), SITE(162167)); ({ const Value t249067[] = {n3_99035, v_99036}; invoke(t249066, NM(547), SITE(162168), t249067, uint32_t(2)); }); });
}
}
}
}
{
Value v_99037 = ({ const Value t249068[] = {Value(((num(({ const Value t249069 = global(NM(14), SITE(162169)); ({ Arr* t249070 = array(2); t249070->push(Value(0.0)); spread(t249070, ({ const Value t249074 = ({ const Value t249072 = ({ const Value t249071[] = {get(get(self, NM(16), SITE(162170)), NM(552), SITE(162171))}; call(G.codes_4551, undefined, t249071, uint32_t(1)); }); ({ const Value t249073[] = {side7_99014}; invoke(t249072, NM(52), SITE(162172), t249073, uint32_t(1)); }); }); ({ const Value t249075[] = {Value(function(w17524, "", 1, {p_99012, self}, 2))}; invoke(t249074, NM(16), SITE(162173), t249075, uint32_t(1)); }); })); const Value t249070r = invoke(t249069, NM(288), SITE(162174), t249070->a, uint32_t(t249070->n)); keep(t249070); t249070r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4560, undefined, t249068, uint32_t(1)); });
if (((std::fabs((num(v_99037) - num(({ const Value t249076 = get(get(self, NM(167), SITE(162175)), NM(552), SITE(162176)); truthy(t249076) ? t249076 : Value(0.0); })))) > 0.02) || (!equal(v_99037, ({ const Value t249077 = get(get(self, NM(167), SITE(162177)), NM(552), SITE(162178)); truthy(t249077) ? t249077 : Value(0.0); })) && (equal(v_99037, Value(0.0)) || equal(v_99037, Value(1.0)))))) {
{
(void)({ const Value t249078 = v_99037; set(get(self, NM(167), SITE(162179)), NM(552), t249078, SITE(162180)); t249078; });
(void)({ const Value t249079 = get(self, NM(182), SITE(162181)); ({ const Value t249080[] = {TX(4623), v_99037}; invoke(t249079, NM(547), SITE(162182), t249080, uint32_t(2)); }); });
}
}
}
{
Value r_99039 = ({ const Value t249081 = self; ({ const Value t249082[] = {p_99012, get(get(self, NM(16), SITE(162183)), NM(1919), SITE(162184))}; invoke(t249081, NM(1631), SITE(162185), t249082, uint32_t(2)); }); }); Value v_99040 = (less(r_99039, Value(0.97), 1) ? Value(1.0) : ({ const Value t249083[] = {({ const Value t249084[] = {Value(((num(r_99039) - 0.06) / 0.9))}; call(G.clamp27_4560, undefined, t249084, uint32_t(1)); })}; call(G.clutch2_4558, undefined, t249083, uint32_t(1)); }));
if (((std::fabs((num(v_99040) - num(({ const Value t249085 = get(get(self, NM(167), SITE(162186)), NM(1919), SITE(162187)); truthy(t249085) ? t249085 : Value(0.0); })))) > 0.008) || (!equal(v_99040, ({ const Value t249086 = get(get(self, NM(167), SITE(162188)), NM(1919), SITE(162189)); truthy(t249086) ? t249086 : Value(0.0); })) && (equal(v_99040, Value(0.0)) || equal(v_99040, Value(1.0)))))) {
{
(void)({ const Value t249087 = v_99040; set(get(self, NM(167), SITE(162190)), NM(1919), t249087, SITE(162191)); t249087; });
(void)({ const Value t249088 = get(self, NM(182), SITE(162192)); ({ const Value t249089[] = {TX(2728), v_99040}; invoke(t249088, NM(547), SITE(162193), t249089, uint32_t(2)); }); });
}
}
}
for (Keys t249090(get(self, NM(16), SITE(162194))); t249090.next();) { Value a2_99041 = t249090.now();
if ((((!equal(a2_99041, TX(4817)) && !equal(a2_99041, TX(4892))) && !equal(a2_99041, TX(4623))) && !equal(a2_99041, TX(2728)))) {
{
(void)({ const Value t249092 = ({ const Value t249091[] = {element(get(self, NM(16), SITE(162195)), a2_99041)}; call(code_99015, undefined, t249091, uint32_t(1)); }); put(now4_99013, a2_99041, t249092); t249092; });
if (truthy(({ const Value t249093 = element(now4_99013, a2_99041); !truthy(t249093) ? t249093 : Value(!truthy(element(get(self, NM(1200), SITE(162196)), a2_99041))); }))) {
(void)({ Value t249095; t249095 = ({ const Value t249096 = element(get(get(self, NM(182), SITE(162197)), NM(1977), SITE(162198)), a2_99041); if (t249096.none()) goto L249094; const Value t249097 = get(t249096, NM(764), SITE(162199)); if (t249097.none()) goto L249094; call(t249097, t249096, nullptr, uint32_t(0)); }); L249094: t249095; });
}
if (truthy(({ const bool t249098 = !truthy(element(now4_99013, a2_99041)); !t249098 ? Value(t249098) : element(get(self, NM(1200), SITE(162200)), a2_99041); }))) {
(void)({ Value t249100; t249100 = ({ const Value t249101 = element(get(get(self, NM(182), SITE(162201)), NM(1977), SITE(162202)), a2_99041); if (t249101.none()) goto L249099; const Value t249102 = get(t249101, NM(635), SITE(162203)); if (t249102.none()) goto L249099; call(t249102, t249101, nullptr, uint32_t(0)); }); L249099: t249100; });
}
}
}
}
(void)({ const Value t249103 = now4_99013; set(self, NM(1200), t249103, SITE(162204)); t249103; });
return undefined;
}
// none 151905
Value w17666(const Call& c) { (void)c;      
return TX(14816);
}
// tease 152117
Value w17732(const Call& c) { (void)c;      
return TX(15034);
}
// function 153154
Value w17950(const Call& c) { (void)c;   const Value n3_99621 = c.fn->held_()[0];  Value h4_99622 = c[0]; 
return Value(equal(get(h4_99622, NM(115), SITE(163035)), n3_99621));
}
// function 153428
Value w17996(const Call& c) { (void)c;     Value q2_99683 = c[0]; 
return Value(equal(get(q2_99683, NM(135), SITE(163138)), TX(1285)));
}
// function 153545
Value w18015(const Call& c) { (void)c;     Value x_99719 = c[0]; Value y_99720 = c[1]; 
return Value((num(x_99719) - num(y_99720)));
}
// title 153597
Value w18021(const Call& c) { (void)c;     Value r_99728 = c[0]; 
return glue({get(r_99728, NM(115), SITE(163205)), TX(15382)});
}
// otherBuilder 154790
Value w18235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100133 = c[0]; Value car3_100134 = c[1]; 
double mine5_100135 = f4986(car3_100134, undefined, undefined); Value near13_100136 = ({ const Value t251570 = ({ Arr* t251569 = array(10); spread(t251569, get(get(G.GROUPS2_4653, NM(2020), SITE(164298)), NM(1391), SITE(164299))); t251569->push(Value(0.0)); t251569->push(Value(1.0)); t251569->push(Value(6.0)); t251569->push(Value(7.0)); t251569->push(Value(9.0)); t251569->push(Value(10.0)); t251569->push(Value(11.0)); t251569->push(Value(21.0)); t251569->push(Value(22.0)); Value{t251569}; }); ({ const Value t251571[] = {Value(function(w18236, "", 1, {Value(mine5_100135)}, 2))}; invoke(t251570, NM(52), SITE(164300), t251571, uint32_t(1)); }); }); Value i_100137 = ({ const Value t251572[] = {s2_100133, (truthy(lengthOf(near13_100136, SITE(164302))) ? near13_100136 : listed({get(car3_100134, NM(110), SITE(164301))}))}; call(G.pick4_4609, undefined, t251572, uint32_t(2)); });
return made(SHAPE(792), {i_100137, ({ const Value t251573[] = {Value(({ double t251575 = (mine5_100135 * num(({ const Value t251574[] = {s2_100133, Value(0.965), Value(1.05)}; call(G.between5_4610, undefined, t251574, uint32_t(3)); }))); (t251575 / num(element(get(element(G.T3_4620, i_100137), NM(1861), SITE(164303)), 2.0))); }))}; call(G.r3_4602, undefined, t251573, uint32_t(1)); })});
}
// function 155542
Value w18254(const Call& c) { Globals& G = *now_; (void)c;     const Value t251662 = listOf(c[0]); Value k_100182 = element(t251662, 0.0); Value x_100183 = element(t251662, 1.0); 
return listed({k_100182, ({ const Value t251663[] = {x_100183}; call(G.renamed_4846, undefined, t251663, uint32_t(1)); })});
}
// function 155696
Value w18292(const Call& c) { (void)c;     Value c2_100256 = c[0]; 
return ({ const Value t251897 = get(c2_100256, NM(1915), SITE(164662)); !truthy(t251897) ? t251897 : Value(less(get(get(c2_100256, NM(1915), SITE(164663)), NM(12), SITE(164664)), Value(0.0), 1)); });
}
// function 155826
Value w18376(const Call& c) { (void)c;   const Value s2_100419 = c.fn->held_()[0];  Value key7_100423 = c[0]; 
return made(SHAPE(2537), {f5078(s2_100419, key7_100423), f5086(s2_100419, key7_100423, TX(3290))});
}
// function 155932
Value w18439(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253140 = self; invoke(t253140, NM(2410), SITE(165911), nullptr, uint32_t(0)); });
}
// hit2 156088
Value w18462(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100593 = c.fn->held_()[0];  Value k_100608 = c[0]; 
if (truthy(({ const Value t253443 = get(r_100593, NM(1903), SITE(166284)); ({ const Value t253444[] = {k_100608}; invoke(t253443, NM(57), SITE(166285), t253444, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t253445 = get(r_100593, NM(1903), SITE(166286)); ({ const Value t253446[] = {k_100608}; invoke(t253445, NM(232), SITE(166287), t253446, uint32_t(1)); }); });
Value x_100609 = ({ Value t253448; t253448 = ({ const Value t253449 = get(get(r_100593, NM(1615), SITE(166288)), NM(1941), SITE(166289)); if (t253449.none()) goto L253447; ({ const Value t253450[] = {Value(function(w18463, "", 1, {k_100608}, 2))}; invoke(t253449, NM(355), SITE(166290), t253450, uint32_t(1)); }); }); L253447: t253448; });
if (truthy(x_100609)) {
{
(void)({ const bool t253451 = true; set(x_100609, NM(2340), Value(t253451), SITE(166291)); t253451; });
(void)({ const Value t253452 = get(self, NM(3526), SITE(166292)); ({ const Value t253453[] = {get(x_100609, NM(122), SITE(166293)), TX(4967), Value(6000.0)}; invoke(t253452, NM(967), SITE(166294), t253453, uint32_t(3)); }); });
}
}
return undefined;
}
// rival 156187
Value w18475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253522 = get(self, NM(3526), SITE(166396)); needObject(t253522); Value S37_100633 = get(t253522, NM(601), SITE(166397)); Value cars6_100634 = get(t253522, NM(1391), SITE(166398)); Value track3_100635 = get(t253522, NM(1433), SITE(166399)); Value describe2_100636 = get(t253522, NM(3555), SITE(166400)); Value run9_100637 = get(get(S37_100633, NM(1784), SITE(166401)), NM(336), SITE(166402)); Value t_100638 = ({ Value t253524; t253524 = ({ const Value t253525 = run9_100637; if (t253525.none()) goto L253523; get(t253525, NM(1983), SITE(166403)); }); L253523: t253524; });
if (!truthy(t_100638)) {
return null;
}
Value c2_100639 = element(cars6_100634, get(t_100638, NM(110), SITE(166404))); Value tr_100640 = ({ const Value t253526[] = {get(t_100638, NM(110), SITE(166405))}; call(track3_100635, undefined, t253526, uint32_t(1)); }); Value car3_100641 = ({ Obj* t253527 = object(1); copyInto(t253527, ({ const Value t253528[] = {get(t_100638, NM(110), SITE(166406)), TX(38)}; call(describe2_100636, undefined, t253528, uint32_t(2)); })); Value{t253527}; }); Value g_100642 = f4773(get(c2_100639, NM(982), SITE(166407)), MISSING); Value end_100643 = ({ Value t253529 = get(tr_100640, NM(1704), SITE(166408)); add(t253529, get(tr_100640, NM(1863), SITE(166409))); }); Value go4_100644 = ({ const Value t253530 = g_100642; ({ const Value t253531[] = {Value(function(w18476, "", 1, {}, 2))}; invoke(t253530, NM(500), SITE(166410), t253531, uint32_t(1)); }); }); double t0_100645 = (less(go4_100644, Value(0.0), 1) ? ((num(go4_100644) - ({ double t253533 = (num(element(g_100642, go4_100644)) - 0.305); (t253533 / Jmax(0.000001, ({ Value t253532 = element(g_100642, go4_100644); (num(t253532) - num(element(g_100642, (num(go4_100644) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_100646 = (num(({ const Value t253534[] = {g_100642, get(tr_100640, NM(1704), SITE(166411))}; call(G.crossing_4366, undefined, t253534, uint32_t(2)); })) - t0_100645); Value et_100647 = ({ const Value t253536 = ({ const Value t253535 = get(t_100638, NM(2052), SITE(166412)); !t253535.none() ? t253535 : get(t_100638, NM(2054), SITE(166413)); }); !t253536.none() ? t253536 : Value(base10_100646); }); double k_100648 = (base10_100646 / num(et_100647)); Value pos_100649 = Value(array());
{ double n3_100656 = 0.0;
for (; (n3_100656 < 1800.0); (n3_100656 = (n3_100656 + 1.0))) {
{
Value p_100657 = ({ const Value t253538[] = {g_100642, Value((Jmax(0.0, (t0_100645 + (({ double t253539 = (n3_100656 / 10.0); (t253539 - num(get(t_100638, NM(1471), SITE(166414)))); }) * k_100648))) * 10.0))}; call(G.along2_4364, undefined, t253538, uint32_t(2)); });
(void)({ const Value t253540 = pos_100649; ({ const Value t253541[] = {p_100657}; invoke(t253540, NM(2), SITE(166415), t253541, uint32_t(1)); }); });
if (less(p_100657, (looseEqual(get(t_100638, NM(2052), SITE(166418)), null) ? Value((num(get(tr_100640, NM(1704), SITE(166416))) * 0.4)) : get(tr_100640, NM(1704), SITE(166417))), 3)) {
break;
}
}
} }
Value all6_100650 = (looseEqual(get(t_100638, NM(2052), SITE(166421)), null) ? f4778(pos_100649, Value((num(get(tr_100640, NM(1704), SITE(166419))) * 0.4)), end_100643) : f4778(pos_100649, get(tr_100640, NM(1704), SITE(166420)), end_100643)); Value own8_100651 = ({ Obj* t253542 = object(3); copyInto(t253542, car3_100641); t253542->put(NM(1865), get(get(c2_100639, NM(1169), SITE(166422)), NM(1865), SITE(166423))); t253542->put(NM(2306), get(c2_100639, NM(2306), SITE(166424))); Value{t253542}; }); Value v_100652 = ({ Value t253543 = get(own8_100651, NM(2306), SITE(166425)); Value t253544 = get(c2_100639, NM(2344), SITE(166426)); f4780(own8_100651, t253543, t253544, all6_100650, get(tr_100640, NM(1704), SITE(166427))); }); Value d_100653 = ({ const Value t253545 = self; ({ const Value t253546[] = {run9_100637}; invoke(t253545, NM(856), SITE(166428), t253546, uint32_t(1)); }); }); Value x_100654 = (looseEqual(get(t_100638, NM(2052), SITE(166430)), null) ? null : add(({ const Value t253547[] = {all6_100650, get(tr_100640, NM(1704), SITE(166429))}; call(G.crossing_4366, undefined, t253547, uint32_t(2)); }), d_100653));
return made(SHAPE(2560), {get(t_100638, NM(64), SITE(166431)), all6_100650, get(t_100638, NM(110), SITE(166432)), d_100653, x_100654, (looseEqual(get(t_100638, NM(2052), SITE(166434)), null) ? Value((num(get(tr_100640, NM(1704), SITE(166433))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2561), {get(t_100638, NM(110), SITE(166435)), ({ Value t253550 = get(own8_100651, NM(1864), SITE(166436)); add(t253550, Value(({ Value t253549 = get(c2_100639, NM(2344), SITE(166437)); (num(t253549) * ({ Value t253548 = get(own8_100651, NM(1845), SITE(166438)); (num(t253548) - num(get(own8_100651, NM(1864), SITE(166439)))); })); }))); }), all6_100650, get(v_100652, NM(0), SITE(166440)), get(v_100652, NM(1866), SITE(166441)), d_100653})});
}
// function 156848
Value w18527(const Call& c) { (void)c;   const Value c2_100744 = c.fn->held_()[0];  Value p_100745 = c[0]; 
(void)({ const Value t253787 = p_100745; ({ const Value t253788[] = {Value(0.041), Value(0.0), Value(function(w18528, "", 1, {}, 2))}; invoke(t253787, NM(431), SITE(166740), t253788, uint32_t(3)); }); });
{ double n3_100747 = 0.0;
for (; (n3_100747 < 3.0); (n3_100747 = (n3_100747 + 1.0))) {
{
Value f3_100748 = ({ Value t253790 = get(c2_100744, NM(122), SITE(166741)); f58(t253790, 0.32, n3_100747, Value(3.0), undefined); });
(void)({ const Value t253791 = p_100745; ({ const Value t253792[] = {Value((0.041 + (0.025 * std::sin(({ double t253794 = ({ double t253793 = (num(get(c2_100744, NM(122), SITE(166742))) * 1.6); (t253793 + (n3_100747 * 2.0)); }); (t253794 + (num(f3_100748) * 3.0)); }))))), Value((0.11 + (num(f3_100748) * 0.34))), Value((0.025 + (num(f3_100748) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_100748) * M_PI))))}; invoke(t253791, NM(314), SITE(166743), t253792, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 157350
Value w18594(const Call& c) { (void)c;     Value c2_100946 = c[0]; 
if (truthy(get(get(c2_100946, NM(77), SITE(167282)), NM(3925), SITE(167283)))) {
return undefined;
}
double g_100947 = ({ Value t254334 = get(get(c2_100946, NM(2206), SITE(167284)), NM(8), SITE(167285)); (num(t254334) - (0.13 * num(get(get(c2_100946, NM(2206), SITE(167286)), NM(135), SITE(167287))))); }); Value a2_100948 = add(get(get(get(get(c2_100946, NM(633), SITE(167288)), NM(53), SITE(167289)), NM(632), SITE(167290)), NM(7), SITE(167291)), Value(0.1)); double L3_100949 = Jmax(1.2, (num(add(get(get(c2_100946, NM(633), SITE(167292)), NM(126), SITE(167293)), Value(0.2))) - num(a2_100948))); double v_100950 = 0.22; double T22_100951 = (((2.0 * L3_100949) / v_100950) + 6.0); double u_100952 = Jmod(num(get(c2_100946, NM(122), SITE(167294))), T22_100951); double d1_100953 = (L3_100949 / v_100950); double dir_100954 = ((u_100952 < (d1_100953 + 3.0)) ? 1.0 : (-1.0)); Value X_100955 = ((u_100952 < d1_100953) ? add(a2_100948, Value((u_100952 * v_100950))) : ((u_100952 < (d1_100953 + 3.0)) ? add(a2_100948, Value(L3_100949)) : ((u_100952 < ((2.0 * d1_100953) + 3.0)) ? Value((num(add(a2_100948, Value(L3_100949))) - (((u_100952 - d1_100953) - 3.0) * v_100950))) : a2_100948)));
(void)({ const Value t254335 = get(c2_100946, NM(221), SITE(167295)); ({ const Value t254336[] = {({ const Value t254337 = c2_100946; ({ const Value t254338[] = {X_100955}; invoke(t254337, NM(83), SITE(167296), t254338, uint32_t(1)); }); }), Value(g_100947), Value(function(w18595, "", 1, {c2_100946, Value(dir_100954)}, 2))}; invoke(t254335, NM(53), SITE(167297), t254336, uint32_t(3)); }); });
(void)({ const Value t254339 = X_100955; set(get(c2_100946, NM(77), SITE(167298)), NM(3926), t254339, SITE(167299)); t254339; });
return undefined;
}
// function 158657
Value w18803(const Call& c) { (void)c;   const Value P14_101427 = c.fn->held_()[0]; const Value t_101430 = c.fn->held_()[1];  Value p_101431 = c[0]; 
return ({ const Value t255493 = p_101431; ({ const Value t255494[] = {add(get(P14_101427, NM(447), SITE(168125)), Value(0.36)), Value(1.5), Value(function(w18804, "", 1, {t_101430}, 2))}; invoke(t255493, NM(431), SITE(168126), t255494, uint32_t(3)); }); });
}
// still 158736
Value w18845(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_6869;
}
// css 158750
Value w18854(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5024;
}
// things 160256
Value w19051(const Call& c) { (void)c;      
return Value(array());
}
// half3 160362
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value p_101920 = c[0]; Value t256935 = c[1]; if (t256935.undef()) t256935 = Value(0.5); Value w_101921 = t256935; 
(void)({ const Value t256936 = p_101920; ({ const Value t256937[] = {glue({TX(1643), Value(((-num(w_101921)) / 2.0)), TX(7205), Value(((-num(w_101921)) / 2.0)), TX(197), Value((num(w_101921) * 0.5)), TX(16548), Value((num(w_101921) * 0.52)), TX(1525), Value((num(w_101921) / 2.0)), TX(197), Value((num(w_101921) * 0.5)), TX(197), Value((num(w_101921) / 2.0)), TX(6692)}), TX(4455), G.INK13_5087, Value(0.01)}; invoke(t256936, NM(217), SITE(169189), t256937, uint32_t(4)); }); });
(void)({ const Value t256938 = p_101920; ({ const Value t256939[] = {glue({TX(1643), Value(((-num(w_101921)) / 2.0)), TX(7205), Value(((-num(w_101921)) / 2.0)), TX(197), Value((num(w_101921) * 0.5)), TX(16548), Value((num(w_101921) * 0.52))}), Value(0.0), TX(4072), Value(0.02)}; invoke(t256938, NM(217), SITE(169190), t256939, uint32_t(4)); }); });
for (Walk t256940(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t256940.next();) { const Value t256941 = listOf(t256940.now()); Value a2_101922 = element(t256941, 0.0); Value b_101923 = element(t256941, 1.0); Value r_101924 = element(t256941, 2.0);
(void)({ const Value t256942 = p_101920; ({ const Value t256943[] = {Value(((num(a2_101922) * num(w_101921)) * 2.0)), Value(((num(b_101923) * num(w_101921)) * 2.0)), r_101924, Value((num(r_101924) * 0.8)), TX(16549), Value(0.0)}; invoke(t256942, NM(216), SITE(169191), t256943, uint32_t(6)); }); });
}
return undefined;
}
// function 160969
Value w19157(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102222 = c[0]; 
(void)({ const Value t257748 = p3_102222; ({ const Value t257749[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4443), G.INK13_5087, Value(0.06)}; invoke(t257748, NM(126), SITE(169658), t257749, uint32_t(7)); }); });
(void)({ const Value t257750 = p3_102222; ({ const Value t257751[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1710)}; invoke(t257750, NM(126), SITE(169659), t257751, uint32_t(5)); }); });
(void)({ const Value t257752 = p3_102222; ({ const Value t257753[] = {TX(16659), Value(0.0), TX(1710), Value(0.022)}; invoke(t257752, NM(217), SITE(169660), t257753, uint32_t(4)); }); });
(void)({ const Value t257754 = p3_102222; ({ const Value t257755[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t257754, NM(126), SITE(169661), t257755, uint32_t(7)); }); });
(void)({ const Value t257756 = p3_102222; ({ const Value t257757[] = {TX(16660), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1710)}; invoke(t257756, NM(122), SITE(169662), t257757, uint32_t(5)); }); });
return undefined;
}
// about 162247
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value who4_102371 = c[0]; Value when_102372 = c[1]; 
return ({ const Value t257957 = ({ const Value t257955 = G.LINES7_5166; ({ const Value t257956[] = {Value(function(w19208, "", 1, {who4_102371, when_102372}, 2))}; invoke(t257955, NM(52), SITE(169790), t257956, uint32_t(1)); }); }); ({ const Value t257958[] = {Value(function(w19209, "", 1, {}, 2))}; invoke(t257957, NM(16), SITE(169791), t257958, uint32_t(1)); }); });
}
// function 162611
Value w19312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102662 = c[0]; 
const Value t258678 = c2_102662; needObject(t258678); Value P14_102663 = get(t258678, NM(633), SITE(170369)); Value G16_102664 = get(t258678, NM(425), SITE(170370)); double d_102665 = (truthy(get(G16_102664, NM(555), SITE(170371))) ? 1.0 : (-1.0)); Value x_102666 = add(get(G16_102664, NM(128), SITE(170372)), Value((d_102665 * 0.95))); double b_102667 = 1.0; double UP3_102668 = 3.62; double t1_102669 = (b_102667 + UP3_102668); Value w_102670 = ({ const Value t258679[] = {TX(2886), get(P14_102663, NM(447), SITE(170373))}; construct(G.Way2_4929, t258679, uint32_t(2)); });
(void)({ const Value t258686 = ({ const Value t258684 = ({ const Value t258682 = ({ const Value t258680 = w_102670; ({ const Value t258681[] = {Value((-1.0))}; invoke(t258680, NM(644), SITE(170374), t258681, uint32_t(1)); }); }); ({ const Value t258683[] = {TX(4082), Value((t1_102669 + 0.3)), made(SHAPE(104), {TX(93)})}; invoke(t258682, NM(922), SITE(170375), t258683, uint32_t(3)); }); }); ({ const Value t258685[] = {add(x_102666, Value(0.5)), Value(1.2)}; invoke(t258684, NM(918), SITE(170376), t258685, uint32_t(2)); }); }); ({ const Value t258687[] = {Value((-1.0))}; invoke(t258686, NM(644), SITE(170377), t258687, uint32_t(1)); }); });
(void)({ const Value t258694 = ({ const Value t258692 = ({ const Value t258690 = ({ const Value t258688 = w_102670; ({ const Value t258689[] = {TX(180), Value(2.8), made(SHAPE(104), {TX(6749)})}; invoke(t258688, NM(922), SITE(170378), t258689, uint32_t(3)); }); }); ({ const Value t258691[] = {TX(762), Value(0.6)}; invoke(t258690, NM(922), SITE(170379), t258691, uint32_t(2)); }); }); ({ const Value t258693[] = {get(P14_102663, NM(447), SITE(170380)), Value(1.2)}; invoke(t258692, NM(918), SITE(170381), t258693, uint32_t(2)); }); }); ({ const Value t258695[] = {Value((-1.0))}; invoke(t258694, NM(644), SITE(170382), t258695, uint32_t(1)); }); });
Value t3_102671 = add(get(w_102670, NM(122), SITE(170383)), Value(0.3)); double DOWN4_102672 = 2.4;
(void)({ const Value t258698 = ({ const Value t258696 = w_102670; ({ const Value t258697[] = {TX(4082), Value((DOWN4_102672 + 1.1)), made(SHAPE(104), {TX(93)})}; invoke(t258696, NM(922), SITE(170384), t258697, uint32_t(3)); }); }); invoke(t258698, NM(75), SITE(170385), nullptr, uint32_t(0)); });

return made(SHAPE(2579), {get(w_102670, NM(122), SITE(170386)), Value(array()), listed({listed({Value(b_102667), TX(4422), Value(0.0), Value(0.5)}), listed({add(t3_102671, Value(0.15)), TX(3933), Value(0.0), Value(0.5), Value((num(add(t3_102671, Value(DOWN4_102672))) - 0.08))})}), Value(function(w19314, "at", 1, {w_102670, Value(b_102667), Value(UP3_102668), t3_102671, Value(DOWN4_102672)}, 2))});
}
// take 162808
static Sleeper g19355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_102730 = c[0]; Value file2_102731 = c[1]; Value k_102732 = c[2]; 
Value raw_102733 = (co_await Wait{({ const Value t258837 = ({ const Value t258835[] = {({ const Value t258836[] = {file2_102731, get(self, NM(88), SITE(170520))}; construct(global(NM(3257), SITE(170521)), t258836, uint32_t(2)); })}; call(global(NM(1208), SITE(170519)), undefined, t258835, uint32_t(1)); }); ({ const Value t258838[] = {Value(function(w19356, "", 1, {file2_102731}, 2))}; invoke(t258837, NM(1219), SITE(170522), t258838, uint32_t(1)); }); })}); Value rate_102734 = ({ const Value t258839 = get(d_102730, NM(1590), SITE(170523)); truthy(t258839) ? t258839 : Value(24000.0); });
(void)({ Value t258841 = get(self, NM(3961), SITE(170524)); ({ const Value t258840 = made(SHAPE(2648), {raw_102733, rate_102734, Value(0.0)}); put(t258841, k_102732, t258840); t258840; }); });
co_return undefined;
}
Value w19355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// has 162815
Value w19357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102736 = c[0]; 
Value c2_102737 = ({ Value t258845; t258845 = element(({ const Value t258846 = get(self, NM(16), SITE(170528)); if (t258846.none()) goto L258844; get(t258846, NM(3577), SITE(170529)); }), id_102736); L258844: t258845; });
return Value((!!truthy(c2_102737) && !!truthy(({ Value t258848 = get(self, NM(3961), SITE(170530)); element(t258848, ({ const Value t258847 = element(c2_102737, 5.0); truthy(t258847) ? t258847 : Value(0.0); })); }))));
}
// readable 163381
Value w19417(const Call& c) { (void)c;     Value x_102929 = c[0]; 
Value f3_102930 = get(x_102929, NM(29), SITE(171129));
(void)({ const Value t259507 = Value(function(w19418, "", 4, {x_102929, f3_102930}, 2)); set(x_102929, NM(29), t259507, SITE(171130)); t259507; });
return Value(function(w19419, "", 0, {x_102929}, 2));
}
// fire4 163526
Value w19437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_102980 = c[0]; Value a2_102981 = c[1]; Value b_102982 = c[2]; 
for (Walk t259841(get(o_102980, NM(246), SITE(171486))); t259841.next();) { Value l_102983 = t259841.now();
if ((less(element(l_102983, 0.0), a2_102981, 1) && less(element(l_102983, 0.0), b_102982, 2))) {
(void)({ const Value t259842 = self; ({ const Value t259843[] = {element(l_102983, 1.0), element(l_102983, 2.0)}; invoke(t259842, NM(48), SITE(171487), t259843, uint32_t(2)); }); });
}
}
return undefined;
}
// function 164008
Value w19523(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103236 = c.fn->held_()[0];  Value p2_103263 = c[0]; 
(void)({ const Value t260746 = p2_103263; ({ const Value t260747[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t260746, NM(314), SITE(172390), t260747, uint32_t(6)); }); });
(void)({ const Value t260748[] = {p2_103263, made(SHAPE(2677), {t_103236, Value(1.0), Value(1.0)})}; call(G.robot_1550, undefined, t260748, uint32_t(2)); });
return undefined;
}
// haggle 164496
Value w19617(const Call& c) { Globals& G = *now_; (void)c;     Value d_103481 = c[0]; 
return made(SHAPE(2611), {({ Value t261294 = made(SHAPE(1005), {TX(16810), TX(16811), TX(16812), TX(16813)}); element(t261294, get(d_103481, NM(75), SITE(172893))); }), listed({({ const Value t261295[] = {d_103481, Value(function(w19618, "", 1, {d_103481}, 2)), Value(15.6)}; call(G.scene2_5245, undefined, t261295, uint32_t(3)); })})});
}
// function 164539
Value w19629(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_103506 = c.fn->held_()[0];  Value p2_103509 = c[0]; 
return ({ const Value t261335[] = {p2_103509, h4_103506}; call(G.lid5_5261, undefined, t261335, uint32_t(2)); });
}
// function 165329
Value w19735(const Call& c) { (void)c;   const double g_103910 = num(c.fn->held_()[0]);  Value v_103911 = c[0]; 
return Value((num(v_103911) * g_103910));
}
// wall 166806
Value w19927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104685 = c[0]; Value b_104686 = c[1]; Value d_104687 = c[2]; 
Value k_104688 = get(self, NM(135), SITE(175213));
(void)({ const Value t264404 = TX(17051); set(x_104685, NM(25), t264404, SITE(175214)); t264404; });
(void)({ const Value t264405 = x_104685; ({ const Value t264406[] = {Value(0.0), Value(0.0), get(b_104686, NM(27), SITE(175215)), get(b_104686, NM(40), SITE(175216))}; invoke(t264405, NM(44), SITE(175217), t264406, uint32_t(4)); }); });
{ double a2_104689 = 0.0;
for (; (a2_104689 < 1.0); (void)(a2_104689 = (a2_104689 + 0.06))) {
{
(void)({ const Value t264408 = TX(17163); set(x_104685, NM(25), t264408, SITE(175218)); t264408; });
(void)({ const Value t264409 = x_104685; ({ const Value t264410[] = {Value((a2_104689 * num(k_104688))), Value(0.0), Value((0.028 * num(k_104688))), get(b_104686, NM(40), SITE(175219))}; invoke(t264409, NM(44), SITE(175220), t264410, uint32_t(4)); }); });
}
} }
{ double i_104690 = 0.0;
for (; (i_104690 < 260.0); (i_104690 = (i_104690 + 1.0))) {
{
(void)({ const Value t264412 = (truthy(Jmod(i_104690, 2.0)) ? TX(17164) : TX(17165)); set(x_104685, NM(25), t264412, SITE(175221)); t264412; });
(void)({ const Value t264413 = x_104685; ({ const Value t264414[] = {Value(({ Value t264416 = ({ const Value t264415[] = {Value(1.0), Value(i_104690)}; call(G.hash_226, undefined, t264415, uint32_t(2)); }); (num(t264416) * num(get(b_104686, NM(27), SITE(175222)))); })), Value(({ Value t264418 = ({ const Value t264417[] = {Value(2.0), Value(i_104690)}; call(G.hash_226, undefined, t264417, uint32_t(2)); }); (num(t264418) * num(get(b_104686, NM(40), SITE(175223)))); })), Value(((2.0 + (4.0 * num(({ const Value t264419[] = {Value(3.0), Value(i_104690)}; call(G.hash_226, undefined, t264419, uint32_t(2)); })))) * num(d_104687))), Value((1.1 * num(d_104687)))}; invoke(t264413, NM(44), SITE(175224), t264414, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 167697
Value w20046(const Call& c) { Globals& G = *now_; (void)c;   const double T4_105236 = num(c.fn->held_()[0]); const double C5_105238 = num(c.fn->held_()[1]); const Value q2_105234 = c.fn->held_()[2]; const bool big3_105235 = truthy(c.fn->held_()[3]); const double V3_105237 = num(c.fn->held_()[4]);  Value p_105245 = c[0]; Value t_105246 = c[1]; 
for (Walk t265757(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t265757.next();) { const Value t265758 = listOf(t265757.now()); Value a2_105248 = element(t265758, 0.0); Value b_105249 = element(t265758, 1.0); Value i_105250 = element(t265758, 2.0); Value y_105251 = element(t265758, 3.0);
{
double u_105252 = ((num(t_105246) - num(a2_105248)) / 1.5);
if (((u_105252 > 0.0) && (u_105252 < 1.0))) {
(void)({ const Value t265759 = p_105245; ({ const Value t265760[] = {i_105250, (less(b_105249, Value(0.0), 1) ? ({ const Value t265761[] = {Value((-3.0)), Value(14.0), Value(u_105252)}; call(G.mix38_5415, undefined, t265761, uint32_t(3)); }) : ({ const Value t265762[] = {Value(14.0), Value((-3.0)), Value(u_105252)}; call(G.mix38_5415, undefined, t265762, uint32_t(3)); })), y_105251, Value(0.9), made(SHAPE(2723), {Value(1.0), b_105249, Value(1.0), Value((num(t_105246) * 40.0)), Value(1.0)})}; invoke(t265759, NM(930), SITE(176027), t265760, uint32_t(5)); }); });
}
}
}
(void)({ const Value t265763 = p_105245; ({ const Value t265764[] = {Value(T4_105236), Value(2.4), Value(0.5), Value(0.07)}; invoke(t265763, NM(315), SITE(176028), t265764, uint32_t(4)); }); });
double lean5_105247 = 0.03;
(void)({ const Value t265765 = p_105245; ({ const Value t265766[] = {Value((T4_105236 + 0.3)), Value(0.3), Value(function(w20047, "", 1, {Value(C5_105238), q2_105234}, 2)), Value((-lean5_105247))}; invoke(t265765, NM(431), SITE(176029), t265766, uint32_t(4)); }); });
(void)({ const Value t265767 = p_105245; ({ const Value t265768[] = {Value((T4_105236 + 0.1)), Value(0.0), Value(function(w20048, "", 1, {}, 2))}; invoke(t265767, NM(431), SITE(176030), t265768, uint32_t(3)); }); });
if (big3_105235) {
(void)({ const Value t265769[] = {p_105245, get(q2_105234, NM(3252), SITE(176031)), Value((V3_105237 + (num(({ const Value t265770[] = {get(q2_105234, NM(3252), SITE(176032))}; call(G.long3_5425, undefined, t265770, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5427, undefined, t265769, uint32_t(4)); });
} else {
{
(void)({ const Value t265771 = p_105245; ({ const Value t265772[] = {Value((V3_105237 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t265771, NM(315), SITE(176033), t265772, uint32_t(4)); }); });
(void)({ const Value t265773 = p_105245; ({ const Value t265774[] = {glue({TX(1643), Value(V3_105237), TX(17326), Value((V3_105237 + 5.0)), TX(17327), Value((V3_105237 + 0.12)), TX(1525), Value(V3_105237), TX(17328), Value(V3_105237), TX(17329)}), ({ const Value t265775 = p_105245; ({ const Value t265776[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17330)}), listed({Value(0.6), TX(16581)}), listed({Value(1.0), TX(17290)})}; invoke(t265775, NM(236), SITE(176034), t265776, uint32_t(7)); }); })}; invoke(t265773, NM(217), SITE(176035), t265774, uint32_t(2)); }); });
(void)({ const Value t265777 = p_105245; ({ const Value t265778[] = {Value(V3_105237), Value(0.34), Value(5.0), Value(0.14), TX(5572)}; invoke(t265777, NM(126), SITE(176036), t265778, uint32_t(5)); }); });
(void)({ const Value t265779 = p_105245; ({ const Value t265780[] = {Value((V3_105237 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17331), G.INK20_5413, Value(0.04)}; invoke(t265779, NM(126), SITE(176037), t265780, uint32_t(7)); }); });
(void)({ const Value t265781 = p_105245; ({ const Value t265782[] = {listed({listed({Value((V3_105237 + 1.7)), Value(0.5)}), listed({Value((V3_105237 + 1.7)), Value(2.1)})}), TX(4111), Value(0.015)}; invoke(t265781, NM(183), SITE(176038), t265782, uint32_t(3)); }); });
(void)({ const Value t265783 = p_105245; ({ const Value t265784[] = {Value((V3_105237 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3823)}; invoke(t265783, NM(126), SITE(176039), t265784, uint32_t(5)); }); });
(void)({ const Value t265785 = p_105245; ({ const Value t265786[] = {Value((V3_105237 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17332)}; invoke(t265785, NM(126), SITE(176040), t265786, uint32_t(5)); }); });
(void)({ const Value t265787 = p_105245; ({ const Value t265788[] = {Value((V3_105237 + 1.25)), Value(0.33), Value(0.33), TX(5160)}; invoke(t265787, NM(112), SITE(176041), t265788, uint32_t(4)); }); });
(void)({ const Value t265789 = p_105245; ({ const Value t265790[] = {Value((V3_105237 + 1.25)), Value(0.33), Value(0.18), TX(1697)}; invoke(t265789, NM(112), SITE(176042), t265790, uint32_t(4)); }); });
}
}
(void)({ const Value t265791[] = {p_105245, Value((big3_105235 ? 2.75 : 6.35)), get(q2_105234, NM(49), SITE(176043)), ({ Obj* t265792 = object(5); t265792->put(NM(122), t_105246); t265792->put(NM(113), ((less(t_105246, Value(4.1), 1) && less(t_105246, Value(6.2), 0)) ? TX(709) : TX(735))); t265792->put(NM(57), TX(59)); t265792->put(NM(114), Value((-1.0))); copyInto(t265792, ((less(t_105246, Value(4.1), 1) && less(t_105246, Value(6.2), 0)) ? made(SHAPE(2724), {TX(735), made(SHAPE(2725), {Value(({ double t265795 = (0.3 * num(({ const Value t265793[] = {t_105246, Value(4.1), Value(4.6)}; call(G.st3_5370, undefined, t265793, uint32_t(3)); }))); (t265795 * (1.0 - num(({ const Value t265794[] = {t_105246, Value(5.7), Value(6.2)}; call(G.st3_5370, undefined, t265794, uint32_t(3)); })))); })), Value(({ double t265798 = (0.12 * num(({ const Value t265796[] = {t_105246, Value(4.1), Value(4.6)}; call(G.st3_5370, undefined, t265796, uint32_t(3)); }))); (t265798 * (1.0 - num(({ const Value t265797[] = {t_105246, Value(5.7), Value(6.2)}; call(G.st3_5370, undefined, t265797, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t265792}; })}; call(G.man2_5423, undefined, t265791, uint32_t(4)); });
(void)({ const Value t265799[] = {p_105245, t_105246, Value(11.0), Value(26.0)}; call(G.splash_5429, undefined, t265799, uint32_t(4)); });
(void)({ const Value t265800[] = {p_105245, t_105246, Value(11.0), Value(2.8), Value(90.0), get(q2_105234, NM(106), SITE(176044))}; call(G.rain_5428, undefined, t265800, uint32_t(6)); });
return undefined;
}
// clock 167780
Value w20053(const Call& c) { (void)c;     Value q2_105274 = c[0]; 
return made(SHAPE(2728), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3316), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14114), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4408), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1132), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3937), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(693), Value((-2.0)), Value(0.7)})}), Value(function(w20054, "back", 1, {}, 2)), Value(function(w20055, "live", 2, {}, 2))});
}
// count 168802
Value w20230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t267132 = get(self, NM(82), SITE(176565)); ({ const bool t267131 = !truthy(get(self, NM(923), SITE(176564))); set(t267132, NM(2389), Value(t267131), SITE(176566)); t267131; }); });
return undefined;
}
// hold 168811
Value w20232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t267139 = ({ const Value t267137 = ({ const Value t267136 = get(self, NM(217), SITE(176572)); !truthy(t267136) ? t267136 : get(get(self, NM(82), SITE(176573)), NM(1856), SITE(176574)); }); !truthy(t267137) ? t267137 : get(get(self, NM(128), SITE(176575)), NM(3515), SITE(176576)); }); !truthy(t267139) ? t267139 : Value((!truthy(get(self, NM(88), SITE(176577))) || ({ Value t267138 = get(self, NM(4), SITE(176578)); !equal(t267138, get(get(self, NM(128), SITE(176579)), NM(3515), SITE(176580))); }))); }))) {
{
(void)({ const Value t267140 = get(get(self, NM(128), SITE(176581)), NM(3515), SITE(176582)); set(self, NM(4), t267140, SITE(176583)); t267140; });
(void)({ const Value t267141 = global(NM(1112), SITE(176584)); set(self, NM(2591), t267141, SITE(176585)); t267141; });
(void)({ const Value t267142 = null; set(self, NM(88), t267142, SITE(176586)); t267142; });
(void)({ const Value t267143 = self; invoke(t267143, NM(307), SITE(176587), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169223
Value w20263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105865 = c.fn->held_()[0];  Value p2_105866 = c[0]; 

(void)({ const Value t267394 = p2_105866; ({ const Value t267395[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f20264(0.35, t_105865)))}), listed({Value(0.68), Value(((-0.05) + f20264(0.7, t_105865)))}), listed({Value(1.0), Value(((-0.12) + f20264(1.0, t_105865)))}), listed({Value(0.68), Value(((-0.2) + f20264(0.7, t_105865)))}), listed({Value(0.32), Value(((-0.27) + f20264(0.35, t_105865)))}), listed({Value(0.0), Value((-0.32))})}), TX(337), G.INK21_5468, Value(0.012)}; invoke(t267394, NM(221), SITE(176765), t267395, uint32_t(4)); }); });
return undefined;
}
// lamppost 169227
Value w20265(const Call& c) { (void)c;     Value p_105869 = c[0]; Value a2_105870 = c[1]; Value y_105871 = c[2]; Value h4_105872 = c[3]; 
(void)({ const Value t267397 = p_105869; ({ const Value t267398[] = {listed({listed({a2_105870, y_105871}), listed({a2_105870, add(y_105871, h4_105872)}), listed({add(a2_105870, Value(0.5)), add(add(y_105871, h4_105872), Value(0.1))})}), TX(1636), Value(0.06)}; invoke(t267397, NM(255), SITE(176766), t267398, uint32_t(3)); }); });
(void)({ const Value t267399 = p_105869; ({ const Value t267400[] = {add(a2_105870, Value(0.36)), add(add(y_105871, h4_105872), Value(0.02)), Value(0.34), Value(0.1), TX(5572)}; invoke(t267399, NM(126), SITE(176767), t267400, uint32_t(5)); }); });
(void)({ const Value t267401 = p_105869; ({ const Value t267402[] = {add(a2_105870, Value(0.4)), add(y_105871, h4_105872), Value(0.26), Value(0.03), TX(17562), Value(0.0)}; invoke(t267401, NM(126), SITE(176768), t267402, uint32_t(6)); }); });
return undefined;
}
// function 170324
Value w20457(const Call& c) { (void)c;   const Value p_106373 = c.fn->held_()[0]; const Value C5_106378 = c.fn->held_()[1]; const Value q3_106375 = c.fn->held_()[2]; const Value t_106374 = c.fn->held_()[3]; const Value back5_106376 = c.fn->held_()[4];  Value who4_106381 = c[0]; Value i_106382 = c[1]; 
(void)({ const Value t268990 = p_106373; ({ const Value t268991[] = {Value((num(f20456(i_106382, back5_106376)) - 0.03)), Value(0.16), Value(function(w20458, "", 1, {i_106382, C5_106378}, 2))}; invoke(t268990, NM(431), SITE(177474), t268991, uint32_t(3)); }); });
(void)({ const Value t268992 = q3_106375; ({ const Value t268993[] = {p_106373, t_106374, who4_106381, f20456(i_106382, back5_106376), ({ Obj* t268994 = object(6); t268994->put(NM(114), Value((truthy(Jmod(num(i_106382), 2.0)) ? (-1.0) : 1.0))); t268994->put(NM(538), Value(1.0)); t268994->put(NM(113), ({ Value t268995 = listed({TX(1009), TX(1166), TX(1010)}); element(t268995, Jmod(num(i_106382), 3.0)); })); copyInto(t268994, (truthy(Jmod(num(i_106382), 3.0)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268994->put(NM(1682), Value(1.0)); t268994->put(NM(315), Value(0.0)); Value{t268994}; }), Value(0.16)}; invoke(t268992, NM(1977), SITE(177475), t268993, uint32_t(6)); }); });
return undefined;
}
// carlaface 170535
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106493 = c[0]; 
return ({ const Value t269196[] = {Value(1.24), Value(0.0), Value(function(w20491, "", 3, {q2_106493}, 2)), made(SHAPE(2824), {(equal(get(q2_106493, NM(919), SITE(177575)), TX(2957)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_106493, NM(919), SITE(177576)), TX(2957)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17807), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w20492, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269196, uint32_t(4)); });
}
// hushed 170546
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106503 = c[0]; 
return ({ const Value t269213[] = {Value(1.7), Value(0.0), Value(function(w20495, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17716), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3937), Value((-22.0)), Value(0.4)})}), Value(function(w20496, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269213, uint32_t(4)); });
}
// live 170797
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p_106674 = c[0]; Value t_106675 = c[1]; Value q3_106676 = c[2]; 
double y_106677 = 0.16; double v_106678 = (truthy(get(q3_106676, NM(523), SITE(177793))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_106675) / 7.0))))); double spin_106679 = (less(t_106675, Value(7.0), 0) ? ({ double t269670 = (9.0 * num(t_106675)); (t269670 - (((9.0 * num(t_106675)) * num(t_106675)) / 14.0)); }) : 31.5);
(void)({ const Value t269671 = p_106674; ({ const Value t269672[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t269671, NM(315), SITE(177794), t269672, uint32_t(4)); }); });
(void)({ const Value t269673 = p_106674; ({ const Value t269674[] = {Value(0.98), Value((y_106677 - 0.04)), Value(function(w20548, "", 1, {Value(spin_106679)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t269673, NM(431), SITE(177795), t269674, uint32_t(6)); }); });
{ double i_106681 = 0.0;
for (; (i_106681 < 9.0); (i_106681 = (i_106681 + 1.0))) {
{
double a2_106682 = (0.2 + (i_106681 * 0.2));
(void)({ const Value t269676 = p_106674; ({ const Value t269677[] = {listed({listed({Value(a2_106682), Value((-0.05))}), listed({Value(((a2_106682 + 0.03) + (0.01 * num(({ const Value t269678[] = {add(t_106675, Value(i_106681))}; call(G.sin11_5471, undefined, t269678, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t269679[] = {Value(i_106681), Value(2.0)}; call(G.hash_226, undefined, t269679, uint32_t(2)); })))))})}), (truthy(Jmod(i_106681, 2.0)) ? TX(17956) : TX(17951)), Value(0.012)}; invoke(t269676, NM(183), SITE(177796), t269677, uint32_t(3)); }); });
}
} }
return undefined;
}
// ninety4 170851
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106716 = c[0]; 
return ({ const Value t269747[] = {Value(0.86), Value(0.0), Value(function(w20560, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6955), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w20561, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269747, uint32_t(4)); });
}
// function 171208
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value p_106942 = c[0]; Value w_106943 = c[1]; Value h4_106944 = c[2]; 
(void)({ const Value t270292[] = {p_106942, Value((-0.1)), add(w_106943, Value(0.2)), add(h4_106944, Value(0.2)), TX(16888), Value(0.17)}; call(G.planks3_5444, undefined, t270292, uint32_t(6)); });
(void)({ const Value t270293 = p_106942; ({ const Value t270294[] = {Value((-0.1)), Value((num(h4_106944) * 0.94)), add(w_106943, Value(0.2)), Value(0.2), TX(17278), G.INK21_5468}; invoke(t270293, NM(126), SITE(178090), t270294, uint32_t(6)); }); });
return undefined;
}
// began 172049
Value w20766(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(179253)), NM(2035), SITE(179254)))) {
(void)({ const bool t271462 = true; set(get(get(self, NM(77), SITE(179255)), NM(2035), SITE(179256)), NM(1290), Value(t271462), SITE(179257)); t271462; });
}
(void)({ const Value t271463 = self; invoke(t271463, NM(31), SITE(179258), nullptr, uint32_t(0)); });
return undefined;
}
// main 172190
Value w20799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107305 = c[0]; Value t271756 = c[1]; if (t271756.undef()) t271756 = TX(2); Value small11_107306 = t271756; 
if (!truthy(c2_107305)) {
return TX(2);
}
double n3_107307 = (num(({ const Value t271757 = get(self, NM(74), SITE(179617)); ({ const Value t271758[] = {c2_107305}; invoke(t271757, NM(2), SITE(179618), t271758, uint32_t(1)); }); })) - 1.0);
return glue({TX(18190), Value(n3_107307), TX(13924), (truthy(get(c2_107305, NM(854), SITE(179619))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t271759[] = {get(c2_107305, NM(1954), SITE(179620))}; call(G.h3_5544, undefined, t271759, uint32_t(1)); }), (truthy(({ const Value t271761[] = {c2_107305}; call(G.sum4_5547, undefined, t271761, uint32_t(1)); })) ? glue({TX(18191), ({ const Value t271760[] = {c2_107305}; call(G.sum4_5547, undefined, t271760, uint32_t(1)); }), TX(4801)}) : TX(2)), (truthy(({ const Value t271764 = get(c2_107305, NM(854), SITE(179622)); truthy(t271764) ? t271764 : small11_107306; })) ? glue({TX(18092), ({ const Value t271762[] = {({ const Value t271763 = get(c2_107305, NM(854), SITE(179621)); truthy(t271763) ? t271763 : small11_107306; })}; call(G.h3_5544, undefined, t271762, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841)});
}
// function 172222
Value w20819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107346 = c[0]; 
return ({ const Value t271947 = self; ({ const Value t271948[] = {c2_107346}; invoke(t271947, NM(1380), SITE(179813), t271948, uint32_t(1)); }); });
}
// function 172272
Value w20843(const Call& c) { (void)c;   const Value main_107372 = c.fn->held_()[0]; const Value home2_107375 = c.fn->held_()[1];  Value c2_107396 = c[0]; 
return Value((!equal(c2_107396, main_107372) && !equal(c2_107396, home2_107375)));
}
// function 172322
Value w20861(const Call& c) { (void)c;     Value q2_107456 = c[0]; 
return element(q2_107456, 0.0);
}
// function 172364
Value w20894(const Call& c) { (void)c;     Value g_107521 = c[0]; 
return Value((!equal(lengthOf(get(g_107521, NM(1953), SITE(180308)), SITE(180309)), Value(1.0)) || !equal(({ Value t272449; t272449 = ({ const Value t272450 = get(element(get(g_107521, NM(1953), SITE(180310)), 0.0), NM(922), SITE(180311)); if (t272450.none()) goto L272448; element(t272450, 0.0); }); L272448: t272449; }), TX(2865))));
}
// curveOf 172601
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value i_107604 = c[0]; 
Value t_107605 = ({ const Value t272765[] = {i_107604}; call(G.tuneOf_5592, undefined, t272765, uint32_t(1)); }); Value k_107606 = glue({get(t_107605, NM(1914), SITE(180607)), TX(488), get(t_107605, NM(1846), SITE(180608))});
Value s2_107607 = ({ const Value t272766 = G.store4_4339; ({ const Value t272767[] = {add(TX(13840), i_107604), null}; invoke(t272766, NM(176), SITE(180609), t272767, uint32_t(2)); }); });
return (truthy(({ const Value t272768 = s2_107607; !truthy(t272768) ? t272768 : Value(equal(get(s2_107607, NM(193), SITE(180611)), k_107606)); })) ? get(s2_107607, NM(1923), SITE(180610)) : null);
}
// racing 172751
Value w20958(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(1019), SITE(180693)), TX(38)) && !truthy(({ Value t272831; t272831 = ({ const Value t272832 = get(G.S36_5584, NM(1784), SITE(180694)); if (t272832.none()) goto L272830; get(t272832, NM(1965), SITE(180695)); }); L272830: t272831; }))));
}
// rivalData 172852
Value w20968(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(2342), SITE(180719));
}
// hand6 173545
Value w21021(const Call& c) { Globals& G = *now_; (void)c;     Value v_107718 = c[0]; 
if (equal(v_107718, G.handOn_5673)) {
return undefined;
}
(void)(G.handOn_5673 = v_107718);
(void)({ const Value t273405 = G.host3_5565; ({ const Value t273406[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(num(v_107718))})}; invoke(t273405, NM(2318), SITE(181233), t273406, uint32_t(2)); }); });
(void)({ const Value t273407[] = {Value(10.0)}; call(G.buzz_5622, undefined, t273407, uint32_t(1)); });
return undefined;
}
// down4 173826
Value w21069(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273616 = true; set(G.S36_5584, NM(1722), Value(t273616), SITE(181418)); t273616; });
if (truthy(({ const Value t273618 = ({ const Value t273617 = get(G.S36_5584, NM(1748), SITE(181419)); !truthy(t273617) ? t273617 : Value(equal(get(get(G.host3_5565, NM(939), SITE(181420)), NM(35), SITE(181421)), Value(0.0))); }); !truthy(t273618) ? t273618 : Value(!truthy(get(get(G.host3_5565, NM(939), SITE(181422)), NM(2387), SITE(181423)))); }))) {
return (truthy(({ const Value t273621[] = {get(G.host3_5565, NM(939), SITE(181426))}; call(G.noBack_5735, undefined, t273621, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5565, NM(939), SITE(181424)), NM(1830), SITE(181425)), Value(5.0), 0) ? ({ const Value t273619[] = {Value(true)}; call(G.walk4_5733, undefined, t273619, uint32_t(1)); }) : ({ const Value t273620[] = {TX(18484), TX(4967), Value(1500.0)}; call(G.say3_6976, undefined, t273620, uint32_t(3)); })));
}
(void)({ const Value t273622 = G.host3_5565; ({ const Value t273623[] = {TX(4889), made(SHAPE(61), {Value((-1.0))})}; invoke(t273622, NM(2318), SITE(181427), t273623, uint32_t(2)); }); });
return undefined;
}
// function 174091
Value w21120(const Call& c) { Globals& G = *now_; (void)c;     Value e_107793 = c[0]; 
if (!equal(get(G.S36_5584, NM(322), SITE(181654)), TX(2787))) {
(void)f21117(e_107793);
}
return undefined;
}
// function 174197
Value w21128(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t273853 = ({ const Value t273852 = ({ const Value t273851 = get(get(G.S36_5584, NM(2360), SITE(181674)), NM(3010), SITE(181675)); !truthy(t273851) ? t273851 : Value(!truthy(get(G.tilt_5778, NM(101), SITE(181676)))); }); !truthy(t273852) ? t273852 : Value(!equal(get(G.tilt_5778, NM(520), SITE(181677)), TX(2783))); }); !truthy(t273853) ? t273853 : Value(!equal(get(G.tilt_5778, NM(520), SITE(181678)), TX(203))); }))) {
(void)call(G.tiltNow_5779, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// late 174734
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t274664 = (num(({ const Value t274662 = get(G.host3_5565, NM(3548), SITE(182419)); truthy(t274662) ? t274662 : Value(0.0); })) / 48.0); add(Value(t274664), ({ const Value t274663 = get(G.host3_5565, NM(4067), SITE(182420)); truthy(t274663) ? t274663 : Value(0.0); })); })) / 1000.0));
}
// room7 174919
Value w21302(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet9_5780) ? G.shEl_5783 : (!truthy(get(({ const Value t274808[] = {TX(18939)}; call(G.__5557, undefined, t274808, uint32_t(1)); }), NM(952), SITE(182542))) ? ({ const Value t274803[] = {TX(18939)}; call(G.__5557, undefined, t274803, uint32_t(1)); }) : (!truthy(get(G.S36_5584, NM(2337), SITE(182541))) ? ({ const Value t274804[] = {TX(5024)}; call(G.__5557, undefined, t274804, uint32_t(1)); }) : (truthy(call(G.open9_5840, undefined, nullptr, uint32_t(0))) ? ({ const Value t274805[] = {TX(4762)}; call(G.__5557, undefined, t274805, uint32_t(1)); }) : (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? ({ const Value t274806[] = {(equal(get(G.S36_5584, NM(322), SITE(182540)), TX(192)) ? TX(4883) : TX(4884))}; call(G.__5557, undefined, t274806, uint32_t(1)); }) : ({ const Value t274807[] = {TX(4882)}; call(G.__5557, undefined, t274807, uint32_t(1)); }))))));
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f54, "townfolk.js:66 leg3"},
{(const void*)f171, "water.js:89 chop"},
{(const void*)f230, "alpsview.js:10 flag"},
{(const void*)w333, "road.js:131 name"},
{(const void*)w336, "road.js:138 function"},
{(const void*)f384, "road.js:42 joints"},
{(const void*)f528, "figure.js:156 caps"},
{(const void*)w531, "figure.js:156 function"},
{(const void*)w570, "figure.js:207 pretzel"},
{(const void*)f672, "fauna.js:188 mane"},
{(const void*)w801, "roadstop.js:20 function"},
{(const void*)w830, "roadstop.js:56 function"},
{(const void*)w982, "stationlocal.js:104 n"},
{(const void*)w1004, "stationlocal.js:120 function"},
{(const void*)g1078, "stationlocal.js:159 function"}, {(const void*)w1078, "stationlocal.js:159 function"},
{(const void*)g1136, "stationwild.js:30 function"}, {(const void*)w1136, "stationwild.js:30 function"},
{(const void*)w1158, "stationwild.js:39 function"},
{(const void*)w1234, "stationwild.js:64 function"},
{(const void*)g1305, "stationrest.js:69 function"}, {(const void*)w1305, "stationrest.js:69 function"},
{(const void*)g1372, "stationplays.js:17 sniff"}, {(const void*)w1372, "stationplays.js:17 sniff"},
{(const void*)f1465, "stationway.js:22 r"},
{(const void*)f1584, "carart.js:1220 f3"},
{(const void*)w1601, "carart.js:1237 f3"},
{(const void*)f1655, "carart.js:1388 hollow"},
{(const void*)f1897, "roadpaint.js:73 mine5"},
{(const void*)w1915, "roadpaint.js:83 function"},
{(const void*)f1919, "roadpaint.js:90 curb"},
{(const void*)w2032, "roadview.js:388 function"},
{(const void*)w2120, "roadview.js:580 function"},
{(const void*)w2123, "roadview.js:581 function"},
{(const void*)f2163, "roadview.js:643 sign4"}, {(const void*)w2163, "roadview.js:643 sign4"},
{(const void*)w2189, "roadview.js:683 function"},
{(const void*)f2254, "roadview.js:188 seaAt"}, {(const void*)w2254, "roadview.js:188 seaAt"},
{(const void*)w2264, "roadview.js:263 function"},
{(const void*)w2310, "roadview.js:569 function"},
{(const void*)f2341, "roadview.js:787 line8"},
{(const void*)f2348, "roadview.js:798 near13"},
{(const void*)f2433, "nevadaview.js:130 all6"},
{(const void*)w2536, "nevadaland.js:176 function"},
{(const void*)f2684, "africamarket.js:63 bazaar"}, {(const void*)w2684, "africamarket.js:63 bazaar"},
{(const void*)w2717, "asiaview.js:98 function"},
{(const void*)f2771, "asiaview.js:378 under12"},
{(const void*)w2804, "asiaplaces.js:74 function"},
{(const void*)f2813, "asiaplaces.js:102 oldstreet"},
{(const void*)f2831, "asiaplaces.js:137 citystreet"},
{(const void*)f2926, "floridaview.js:317 run9"},
{(const void*)f2938, "floridaview.js:341 conch"}, {(const void*)w2938, "floridaview.js:341 conch"},
{(const void*)w3017, "moonlock.js:62 function"},
{(const void*)f3057, "mooncity.js:45 frame"},
{(const void*)w3081, "mooncity.js:82 function"},
{(const void*)w3133, "mooncity.js:128 function"},
{(const void*)w3174, "mooncity.js:180 function"},
{(const void*)f3202, "mooncity.js:212 X"},
{(const void*)f3354, "dreamview.js:97 at14"},
{(const void*)f3377, "japankit.js:123 fuji"},
{(const void*)f3561, "japantowns.js:34 ryokan"},
{(const void*)f3562, "japantowns.js:35 r"},
{(const void*)w3610, "japansights.js:90 function"},
{(const void*)f3826, "sites.js:312 patch5"},
{(const void*)w3855, "sites.js:335 function"},
{(const void*)f3877, "mend.js:18 over21"},
{(const void*)f3880, "mend.js:19 side7"},
{(const void*)f3909, "stop.js:47 pt"},
{(const void*)f4016, "form3.js:127 wall22"},
{(const void*)w4139, "storypeople.js:28 small9"},
{(const void*)f4174, "meet.js:41 o"},
{(const void*)f4209, "meet.js:97 roam2"}, {(const void*)w4209, "meet.js:97 roam2"},
{(const void*)w4463, "solid.js:76 function"},
{(const void*)w4536, "solid.js:142 function"},
{(const void*)w4552, "traffic.js:19 function"},
{(const void*)w4608, "traffic.js:519 function"},
{(const void*)f4648, "moonview.js:27 moonFolk"},
{(const void*)w4697, "fork.js:14 function"},
{(const void*)f4756, "names.js:8 rename"},
{(const void*)f4773, "rival.js:11 calm"},
{(const void*)w4786, "radio.js:22 function"},
{(const void*)w4868, "builder.js:15 function"},
{(const void*)f4884, "builder.js:41 mine5"}, {(const void*)w4884, "builder.js:41 mine5"},
{(const void*)w4901, "builder.js:54 function"},
{(const void*)f5010, "career.js:357 atThePump"},
{(const void*)w5045, "career.js:423 function"},
{(const void*)f5062, "career.js:480 leftovers"},
{(const void*)f5110, "career.js:738 k"},
{(const void*)w5299, "shopcar.js:48 function"},
{(const void*)w5348, "shopunder.js:39 function"},
{(const void*)w5400, "shopollie.js:89 function"},
{(const void*)w5461, "shopdrive.js:40 function"},
{(const void*)w5632, "shopshed.js:201 function"},
{(const void*)w5686, "shopshed.js:263 function"},
{(const void*)w5761, "shopacts.js:18 function"},
{(const void*)f5984, "storynear.js:37 head5"},
{(const void*)w6164, "draw.js:109 read"},
{(const void*)w6240, "draw.js:252 X"},
{(const void*)w6366, "dials2.js:281 back"},
{(const void*)w6435, "dials2.js:438 live"},
{(const void*)w6573, "dials.js:245 live"},
{(const void*)w6620, "dials.js:360 live"},
{(const void*)w6643, "dials.js:392 back"},
{(const void*)w6670, "dials.js:421 T"},
{(const void*)w6688, "dials.js:438 Y"},
{(const void*)f6786, "clocks.js:61 a2"},
{(const void*)w6815, "clocks.js:206 function"},
{(const void*)w6828, "clocks.js:213 function"},
{(const void*)w6843, "clocks.js:234 clock"},
{(const void*)w6984, "motion.js:24 spring"},
{(const void*)w7002, "motion.js:97 trailOf"},
{(const void*)f7123, "water.js:47 r"},
{(const void*)w7214, "germanchurches.js:23 draw"},
{(const void*)w7234, "germanydom.js:7 bank"},
{(const void*)w7287, "alpsview.js:7 function"},
{(const void*)f7296, "alpsview.js:33 Y"},
{(const void*)w7469, "germanysights.js:137 farmstead"},
{(const void*)w7548, "germanyland.js:111 shade"},
{(const void*)w7659, "germanylittles.js:111 function"},
{(const void*)w7846, "roadclose.js:60 solve"},
{(const void*)w7967, "roadround.js:9 at"},
{(const void*)w7968, "roadround.js:10 side"},
{(const void*)w7991, "traffic.js:29 function"},
{(const void*)w8024, "traffic.js:175 lanes"},
{(const void*)w8056, "figure.js:25 lick"},
{(const void*)w8098, "figure.js:68 clap"},
{(const void*)w8168, "figure.js:139 sunbathe"},
{(const void*)w8188, "fauna.js:116 M2"},
{(const void*)w8193, "fauna.js:251 B_"},
{(const void*)w8237, "roadside.js:26 keep"},
{(const void*)w8258, "roadside.js:67 fits"},
{(const void*)w8282, "roadyard.js:13 edge"},
{(const void*)w8315, "stationroom.js:22 function"},
{(const void*)w8365, "roadstop.js:109 constructor"},
{(const void*)w8377, "roadstop.js:127 function"},
{(const void*)w8405, "roadstop.js:183 merge"},
{(const void*)w8578, "stationmoon.js:7 group4"},
{(const void*)w8739, "stationlife.js:221 alone"},
{(const void*)w8747, "stationlife.js:230 outside"},
{(const void*)w8765, "stationlife.js:253 courier"},
{(const void*)w8948, "carart.js:1167 function"},
{(const void*)w9040, "shopthings.js:1 bench"},
{(const void*)w9178, "roadage.js:142 function"},
{(const void*)w9200, "cloudpaint.js:11 function"},
{(const void*)w9201, "cloudpaint.js:16 tileRow"},
{(const void*)w9222, "cloudpaint.js:123 sc"},
{(const void*)w9243, "cloudpaint.js:167 as"},
{(const void*)w9256, "cloudpaint.js:182 function"},
{(const void*)w9302, "weather.js:70 fits"},
{(const void*)f9306, "weather.js:79 add10"},
{(const void*)w9342, "wild.js:18 when"},
{(const void*)w9344, "wild.js:20 when"},
{(const void*)w9521, "shopthings.js:54 function"},
{(const void*)w9617, "shopwrecks.js:77 function"},
{(const void*)w9740, "roadview.js:40 constructor"},
{(const void*)w9786, "roadview.js:125 set2"},
{(const void*)f9813, "alpssights.js:15 leaf4"},
{(const void*)f9938, "alpsland.js:17 mat5"}, {(const void*)w9938, "alpsland.js:17 mat5"},
{(const void*)w10111, "nevadaview.js:26 low3"},
{(const void*)w10176, "nevadaview.js:229 function"},
{(const void*)w10308, "nevadaland.js:143 function"},
{(const void*)w10323, "nevadaland.js:182 function"},
{(const void*)w10461, "nevadasights.js:98 beaverpond"},
{(const void*)f10489, "nevadasights.js:133 W8"},
{(const void*)w10634, "nevadalittles.js:138 function"},
{(const void*)w10653, "nevadalittles.js:162 swather"},
{(const void*)w10683, "nevadacity.js:11 bulbs"},
{(const void*)w10837, "africalittles.js:11 sees"},
{(const void*)w10859, "africalittles.js:37 impala"},
{(const void*)w10913, "africalittles.js:75 pumpkids"},
{(const void*)w10938, "africalittles.js:98 function"},
{(const void*)w10999, "africaview.js:59 pitch"},
{(const void*)w11085, "africamarket.js:19 plastic"},
{(const void*)w11152, "asiaview.js:18 glow2"},
{(const void*)w11183, "asiaview.js:53 jungle"},
{(const void*)w11223, "asiaview.js:252 function"},
{(const void*)w11239, "asiaview.js:287 function"},
{(const void*)w11345, "asiaplaces.js:168 function"},
{(const void*)w11385, "asiaplaces.js:208 kampung"},
{(const void*)w11386, "asiaplaces.js:208 function"},
{(const void*)w11395, "asiaplaces.js:218 verge3"},
{(const void*)w11533, "africaplaces.js:219 minttea"},
{(const void*)w11631, "asiabazaar.js:21 grill"},
{(const void*)w11770, "floridaview.js:63 either"},
{(const void*)w11830, "floridaview.js:202 roadboards"},
{(const void*)w11844, "floridaview.js:222 lounger"},
{(const void*)w11857, "floridaview.js:236 turtlenest"},
{(const void*)w11870, "floridaview.js:248 function"},
{(const void*)w11897, "floridaview.js:279 fruitstand"},
{(const void*)w11908, "floridaview.js:293 roosters"},
{(const void*)w11961, "floridaplaces.js:145 starisle"},
{(const void*)w11963, "floridaplaces.js:147 megayacht"},
{(const void*)f11965, "floridaplaces.js:149 s2"},
{(const void*)w12153, "florida.js:21 function"},
{(const void*)w12200, "florida.js:121 function"},
{(const void*)w12226, "moonplace.js:10 under"},
{(const void*)w12297, "moonstamp.js:78 crystal"},
{(const void*)w12341, "moontown.js:58 hoop"},
{(const void*)w12360, "moontown.js:79 hives"},
{(const void*)w12564, "moonstation.js:18 open"},
{(const void*)w12593, "moonrest.js:48 function"},
{(const void*)w12647, "dreamview.js:145 function"},
{(const void*)w12703, "japankit.js:17 bare"},
{(const void*)w12731, "japankit.js:82 function"},
{(const void*)w12990, "japanlittles.js:72 fieldshrine"},
{(const void*)w13165, "stamps.js:15 breathe"},
{(const void*)w13185, "stamps.js:34 pick"},
{(const void*)w13210, "coarse.js:10 cross2"},
{(const void*)w13239, "rails.js:28 function"},
{(const void*)w13281, "bridges.js:8 at8"},
{(const void*)w13315, "sites.js:50 camper"},
{(const void*)w13324, "sites.js:63 mobile"},
{(const void*)w13344, "sites.js:90 shrine"},
{(const void*)w13531, "moon.js:26 function"},
{(const void*)w13537, "moon.js:35 lat"},
{(const void*)f13623, "moon.js:115 ro"}, {(const void*)w13623, "moon.js:115 ro"},
{(const void*)f13646, "moon.js:131 e"},
{(const void*)f13660, "moon.js:145 at14"}, {(const void*)w13660, "moon.js:145 at14"},
{(const void*)w13682, "moon.js:155 function"},
{(const void*)w13695, "moon.js:158 molten"},
{(const void*)w13706, "moon.js:159 falls"},
{(const void*)w13747, "moon.js:186 constructor"},
{(const void*)w13843, "meet.js:1 MID"},
{(const void*)w13901, "cast.js:30 over"},
{(const void*)w13951, "scene.js:36 mild"},
{(const void*)w13963, "scene.js:53 calm"},
{(const void*)w13985, "scene.js:94 function"},
{(const void*)f14011, "scene.js:113 lo"},
{(const void*)f14032, "scene.js:120 W8"},
{(const void*)w14122, "scene.js:195 RGN"},
{(const void*)w14128, "scene.js:198 function"},
{(const void*)w14129, "scene.js:198 function"},
{(const void*)w14177, "scene.js:260 function"},
{(const void*)w14222, "scene.js:336 function"},
{(const void*)w14233, "sky.js:9 constructor"},
{(const void*)w14299, "solid.js:4 css5"},
{(const void*)w14504, "traffic.js:367 nose"},
{(const void*)f14659, "traffic.js:642 g"},
{(const void*)w14838, "young.js:323 draw"},
{(const void*)w14848, "young.js:430 draw"},
{(const void*)w14901, "street.js:16 mirror7"},
{(const void*)w14907, "street.js:89 bonnet"},
{(const void*)w14978, "icons.js:27 rim3"},
{(const void*)w14997, "icons.js:251 rear"},
{(const void*)w15087, "cars3.js:330 draw"},
{(const void*)w15128, "cars2.js:246 bonnet"},
{(const void*)w15146, "groupc.js:3 top"},
{(const void*)w15156, "groupc.js:13 CLOTH7"},
{(const void*)w15656, "room.js:11 curve3"},
{(const void*)w15697, "room.js:62 post"},
{(const void*)w15839, "cab.js:74 function"},
{(const void*)w15953, "scene.js:274 options"},
{(const void*)w15979, "scene.js:379 function"},
{(const void*)w16040, "scene.js:611 warm"},
{(const void*)w16109, "crash.js:122 rider"},
{(const void*)w16212, "order.js:7 headOf"},
{(const void*)w16225, "profile.js:8 set"},
{(const void*)w16274, "garage.js:57 function"},
{(const void*)w16313, "crowd.js:28 worry"},
{(const void*)w16324, "crowd.js:67 function"},
{(const void*)w16355, "crowd.js:211 react"},
{(const void*)w16439, "surroundlife.js:27 function"},
{(const void*)w16497, "surroundlife.js:88 function"},
{(const void*)w16552, "surroundlife.js:146 function"},
{(const void*)w16585, "surroundlife.js:180 function"},
{(const void*)w16587, "surroundlife.js:183 function"},
{(const void*)w16662, "surround.js:51 function"},
{(const void*)w16801, "surround.js:186 wave"},
{(const void*)w16834, "surround.js:241 old3"},
{(const void*)w16848, "surround.js:253 own8"},
{(const void*)w16866, "surround.js:290 trains"},
{(const void*)g17043, "announcer.js:64 function"}, {(const void*)w17043, "announcer.js:64 function"},
{(const void*)w17073, "announcer.js:85 function"},
{(const void*)w17220, "venue.js:54 blind"},
{(const void*)w17223, "venue.js:54 at"},
{(const void*)w17224, "venue.js:57 tell"},
{(const void*)f17252, "venue.js:108 day17"},
{(const void*)w17272, "venue.js:127 function"},
{(const void*)w17403, "tour.js:80 walk"},
{(const void*)w17483, "hello.js:3 ease12"},
{(const void*)w17509, "pad.js:32 function"},
{(const void*)w17512, "pad.js:39 poll"},
{(const void*)w17666, "story.js:237 none"},
{(const void*)w17732, "story.js:339 tease"},
{(const void*)w17950, "career.js:299 function"},
{(const void*)w17996, "career.js:408 function"},
{(const void*)w18015, "career.js:464 function"},
{(const void*)w18021, "career.js:485 title"},
{(const void*)w18235, "career.js:724 otherBuilder"},
{(const void*)w18254, "career.js:895 function"},
{(const void*)w18292, "career.js:967 function"},
{(const void*)w18376, "career.js:1029 function"},
{(const void*)w18439, "careerrun.js:18 function"},
{(const void*)w18462, "careerrun.js:62 hit2"},
{(const void*)w18475, "careerrun.js:88 rival"},
{(const void*)w18527, "shoprudy.js:68 function"},
{(const void*)w18594, "shopmarta.js:41 function"},
{(const void*)w18803, "shopollie.js:184 function"},
{(const void*)w18845, "shophome.js:1 still"},
{(const void*)w18854, "shopdrive.js:1 css"},
{(const void*)w19051, "shopshed.js:5 things"},
{(const void*)w19054, "shopshed.js:35 half3"},
{(const void*)w19157, "shopshed.js:177 function"},
{(const void*)w19207, "shoplines.js:37 about"},
{(const void*)w19312, "shoplife.js:48 function"},
{(const void*)g19355, "shopvoice.js:45 take"}, {(const void*)w19355, "shopvoice.js:45 take"},
{(const void*)w19357, "shopvoice.js:51 has"},
{(const void*)w19417, "shop.js:14 readable"},
{(const void*)w19437, "shop.js:38 fire4"},
{(const void*)w19523, "shop.js:117 function"},
{(const void*)w19617, "shopdeal.js:105 haggle"},
{(const void*)w19629, "shopbig.js:8 function"},
{(const void*)w19735, "firstplaces.js:94 function"},
{(const void*)w19927, "tin.js:55 wall"},
{(const void*)w20046, "weekcard.js:66 live"},
{(const void*)w20053, "weekcard.js:80 clock"},
{(const void*)w20230, "weekcard.js:201 count"},
{(const void*)w20232, "weekcard.js:205 hold"},
{(const void*)w20263, "storyart.js:32 function"},
{(const void*)w20265, "storyart.js:33 lamppost"},
{(const void*)w20457, "storyart.js:146 function"},
{(const void*)w20490, "storyart.js:175 carlaface"},
{(const void*)w20494, "storyart.js:177 hushed"},
{(const void*)w20547, "storyart.js:195 live"},
{(const void*)w20559, "storyart.js:200 ninety4"},
{(const void*)w20633, "storyart.js:227 function"},
{(const void*)w20766, "careerview.js:124 began"},
{(const void*)w20799, "careerview.js:164 main"},
{(const void*)w20819, "careerview.js:183 function"},
{(const void*)w20843, "careerview.js:203 function"},
{(const void*)w20861, "careerview.js:237 function"},
{(const void*)w20894, "careerview.js:257 function"},
{(const void*)w20943, "main.js:44 curveOf"},
{(const void*)w20958, "main.js:89 racing"},
{(const void*)w20968, "main.js:111 rivalData"},
{(const void*)w21021, "main.js:259 hand6"},
{(const void*)w21069, "main.js:291 down4"},
{(const void*)w21120, "main.js:326 function"},
{(const void*)w21128, "main.js:347 function"},
{(const void*)w21257, "main.js:465 late"},
{(const void*)w21302, "main.js:491 room7"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
