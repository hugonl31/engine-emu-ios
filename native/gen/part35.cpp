#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6204 = truthy(c.fn->held_()[0]); const Value b_6203 = c.fn->held_()[1]; const Value a2_6202 = c.fn->held_()[2];  Value i_6205 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6205, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6204 ? Value((({ Value t39 = get(i_6205, NM(0), SITE(16)); less(t39, add(b_6203, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6205, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6205, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6202) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6202, b_6203}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6205}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// num 1468
Value f19(Value x_6289, Value text2_6290, Value right_6291, Value y_6292, Value font_6293, Value color_6294, Value align_6295) { if (missing(align_6295)) align_6295 = TX(32); 
(void)({ const Value t145 = font_6293; set(x_6289, NM(48), t145, SITE(104)); t145; });
(void)({ const Value t146 = color_6294; set(x_6289, NM(49), t146, SITE(105)); t146; });
Value w_6296 = get(({ const Value t147 = x_6289; ({ const Value t148[] = {TX(33)}; invoke(t147, NM(50), SITE(106), t148, uint32_t(1)); }); }), NM(51), SITE(107));
(void)(text2_6290 = Value(toStr(text2_6290)));

Value total2_6298 = Value(0.0);
for (Walk t149(text2_6290); t149.next();) { Value c2_6301 = t149.now();
(void)(total2_6298 = ({ Value t150 = total2_6298; add(t150, f20(c2_6301, w_6296, x_6289)); }));
}
Value p_6299 = (equal(align_6295, TX(32)) ? Value((num(right_6291) - num(total2_6298))) : (equal(align_6295, TX(34)) ? Value((num(right_6291) - (num(total2_6298) / 2.0))) : right_6291));
(void)({ const Value t151 = TX(34); set(x_6289, NM(52), t151, SITE(108)); t151; });
for (Walk t152(text2_6290); t152.next();) { Value c2_6302 = t152.now();
{
Value k_6303 = f20(c2_6302, w_6296, x_6289);
(void)({ const Value t153 = x_6289; ({ const Value t154[] = {c2_6302, ({ Value t155 = p_6299; add(t155, Value((num(k_6303) / 2.0))); }), y_6292}; invoke(t153, NM(53), SITE(109), t154, uint32_t(3)); }); });
(void)(p_6299 = add(p_6299, k_6303));
}
}
(void)({ const Value t156 = TX(35); set(x_6289, NM(52), t156, SITE(110)); t156; });
return total2_6298;
}
// form 11814
Value f212(Value l_7940, Value q2_7941, Value c2_7882, Value at11_7934) { 
(void)({ const Value t3079 = c2_7882; invoke(t3079, NM(132), SITE(1970), nullptr, uint32_t(0)); });
for (Walk t3080(l_7940); t3080.next();) { Value p_7942 = t3080.now();
(void)({ const Value t3081 = c2_7882; ({ Arr* t3082 = array(1); spread(t3082, ({ Arr* t3083 = array(1); spread(t3083, p_7942); const Value t3083r = call(at11_7934, undefined, t3083->a, uint32_t(t3083->n)); keep(t3083); t3083r; })); const Value t3082r = invoke(t3081, NM(138), SITE(1971), t3082->a, uint32_t(t3082->n)); keep(t3082); t3082r; }); });
}
(void)({ const Value t3084 = c2_7882; invoke(t3084, NM(137), SITE(1972), nullptr, uint32_t(0)); });
(void)({ const Value t3085 = q2_7941; set(c2_7882, NM(49), t3085, SITE(1973)); t3085; });
(void)({ const Value t3086 = c2_7882; invoke(t3086, NM(134), SITE(1974), nullptr, uint32_t(0)); });
return undefined;
}
// safe 16549
double f247(Value w_8241, Value s2_8242) { Globals& G = *now_; 
Value f3_8243 = ({ const Value t3740 = ({ const Value t3738 = ({ const Value t3736 = w_8241; ({ const Value t3737[] = {Value((num(s2_8242) - (60.0 * G.KM_515))), add(s2_8242, Value((60.0 * G.KM_515))), TX(17)}; invoke(t3736, NM(83), SITE(2412), t3737, uint32_t(3)); }); }); ({ const Value t3739[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3738, NM(4), SITE(2413), t3739, uint32_t(1)); }); }); ({ const Value t3741[] = {Value(function(w249, "", 2, {s2_8242}, 2))}; invoke(t3740, NM(21), SITE(2414), t3741, uint32_t(1)); }); });
for (Walk t3742(f3_8243); t3742.next();) { Value i_8247 = t3742.now();
{ double p_8248 = (num(get(i_8247, NM(81), SITE(2415))) - 1500.0);
for (; ({ double t3744 = p_8248; (t3744 > (num(get(i_8247, NM(81), SITE(2416))) - 3500.0)); }); (void)(p_8248 = (p_8248 - 100.0))) {
if (((std::fabs(num(get(({ const Value t3745 = w_8241; ({ const Value t3746[] = {Value(p_8248), Value(12.0)}; invoke(t3745, NM(6), SITE(2417), t3746, uint32_t(2)); }); }), NM(364), SITE(2418)))) < 0.035) && !truthy(({ const Value t3749 = ({ const Value t3747 = w_8241; ({ const Value t3748[] = {Value((p_8248 - 200.0)), Value((p_8248 + 300.0))}; invoke(t3747, NM(83), SITE(2419), t3748, uint32_t(2)); }); }); ({ const Value t3750[] = {Value(function(w250, "", 1, {}, 2))}; invoke(t3749, NM(8), SITE(2420), t3750, uint32_t(1)); }); })))) {
return p_8248;
}
} }
}
return 1200.0;
}
// bust 17451
Value f408(Value c2_9021, Value T4_9022, Value x_9023, Value y_9024, Value id_9025, Value look7_9026, Value o_9027) { Globals& G = *now_; if (missing(o_9027)) o_9027 = Value(object()); 
Value sk_9028 = ({ Value t5032 = G.SKIN2_542; element(t5032, ({ const Value t5030[] = {({ const Value t5031 = element(G.LOOK2_549, look7_9026); truthy(t5031) ? t5031 : get(G.LOOK2_549, NM(511), SITE(3293)); }), id_9025, Value(1.0)}; call(G.of_541, undefined, t5030, uint32_t(3)); })); }); Value k_9029 = ({ const Value t5033 = get(o_9027, NM(107), SITE(3294)); truthy(t5033) ? t5033 : Value(1.0); });
if (equal(get(o_9027, NM(512), SITE(3295)), Value(2.0))) {
{
(void)({ const Value t5035 = ({ const Value t5034[] = {TX(209)}; call(T4_9022, undefined, t5034, uint32_t(1)); }); set(c2_9021, NM(49), t5035, SITE(3296)); t5035; });
(void)({ const Value t5036 = c2_9021; ({ const Value t5037[] = {Value((num(x_9023) - 0.3)), Value((num(y_9024) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5036, NM(235), SITE(3297), t5037, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9027, NM(512), SITE(3298)), Value(0.0))) {
{
(void)({ const Value t5039 = ({ const Value t5038[] = {TX(221)}; call(T4_9022, undefined, t5038, uint32_t(1)); }); set(c2_9021, NM(49), t5039, SITE(3299)); t5039; });
(void)({ const Value t5040 = c2_9021; invoke(t5040, NM(132), SITE(3300), nullptr, uint32_t(0)); });
(void)({ const Value t5041 = c2_9021; ({ const Value t5042[] = {Value((num(x_9023) - 0.34)), Value((num(y_9024) - 0.75))}; invoke(t5041, NM(139), SITE(3301), t5042, uint32_t(2)); }); });
(void)({ const Value t5043 = c2_9021; ({ const Value t5044[] = {Value((num(x_9023) - 0.36)), Value((num(y_9024) - 0.12))}; invoke(t5043, NM(138), SITE(3302), t5044, uint32_t(2)); }); });
(void)({ const Value t5045 = c2_9021; ({ const Value t5046[] = {Value((num(x_9023) - 0.36)), add(y_9024, Value(0.0)), Value((num(x_9023) - 0.26)), y_9024}; invoke(t5045, NM(322), SITE(3303), t5046, uint32_t(4)); }); });
(void)({ const Value t5047 = c2_9021; ({ const Value t5048[] = {Value((num(x_9023) - 0.16)), Value((num(y_9024) - 0.75))}; invoke(t5047, NM(138), SITE(3304), t5048, uint32_t(2)); }); });
(void)({ const Value t5049 = c2_9021; invoke(t5049, NM(134), SITE(3305), nullptr, uint32_t(0)); });
(void)({ const Value t5050 = c2_9021; invoke(t5050, NM(132), SITE(3306), nullptr, uint32_t(0)); });
(void)({ const Value t5051 = c2_9021; ({ const Value t5052[] = {Value((num(x_9023) - 0.25)), add(y_9024, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_534)}; invoke(t5051, NM(133), SITE(3307), t5052, uint32_t(7)); }); });
(void)({ const Value t5053 = c2_9021; invoke(t5053, NM(134), SITE(3308), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5057 = ({ const Value t5054[] = {({ const Value t5056 = get(o_9027, NM(102), SITE(3309)); truthy(t5056) ? t5056 : ({ const Value t5055[] = {G.SHIRT_544, id_9025, Value(2.0)}; call(G.of_541, undefined, t5055, uint32_t(3)); }); })}; call(T4_9022, undefined, t5054, uint32_t(1)); }); set(c2_9021, NM(49), t5057, SITE(3310)); t5057; });
(void)({ const Value t5058 = c2_9021; invoke(t5058, NM(132), SITE(3311), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = c2_9021; ({ const Value t5060[] = {Value((num(x_9023) - (0.2 * num(k_9029)))), Value((num(y_9024) - 0.7))}; invoke(t5059, NM(139), SITE(3312), t5060, uint32_t(2)); }); });
(void)({ const Value t5061 = c2_9021; ({ const Value t5062[] = {Value((num(x_9023) - (0.24 * num(k_9029)))), Value((num(y_9024) - 0.14)), Value((num(x_9023) - 0.07)), Value((num(y_9024) - 0.1))}; invoke(t5061, NM(322), SITE(3313), t5062, uint32_t(4)); }); });
(void)({ const Value t5063 = c2_9021; ({ const Value t5064[] = {add(x_9023, Value(0.06)), Value((num(y_9024) - 0.1))}; invoke(t5063, NM(138), SITE(3314), t5064, uint32_t(2)); }); });
(void)({ const Value t5065 = c2_9021; ({ const Value t5066[] = {add(x_9023, Value((0.2 * num(k_9029)))), Value((num(y_9024) - 0.16)), add(x_9023, Value((0.18 * num(k_9029)))), Value((num(y_9024) - 0.7))}; invoke(t5065, NM(322), SITE(3315), t5066, uint32_t(4)); }); });
(void)({ const Value t5067 = c2_9021; invoke(t5067, NM(134), SITE(3316), nullptr, uint32_t(0)); });
if (truthy(get(o_9027, NM(513), SITE(3317)))) {
{
(void)({ const Value t5068 = get(c2_9021, NM(49), SITE(3318)); set(c2_9021, NM(131), t5068, SITE(3319)); t5068; });
(void)({ const double t5069 = 0.085; set(c2_9021, NM(135), Value(t5069), SITE(3320)); t5069; });
(void)({ const Value t5070 = TX(70); set(c2_9021, NM(130), t5070, SITE(3321)); t5070; });
(void)({ const Value t5071[] = {c2_9021, listed({listed({x_9023, Value((num(y_9024) - 0.2))}), listed({add(x_9023, Value(0.17)), Value((num(y_9024) - 0.44))}), listed({add(x_9023, Value(0.42)), Value((num(y_9024) - 0.34))})})}; call(G.line2_548, undefined, t5071, uint32_t(2)); });
(void)({ const Value t5072 = c2_9021; invoke(t5072, NM(136), SITE(3322), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ({ const Value t5073[] = {TX(222)}; call(T4_9022, undefined, t5073, uint32_t(1)); }); set(c2_9021, NM(131), t5074, SITE(3323)); t5074; });
(void)({ const double t5075 = 0.04; set(c2_9021, NM(135), Value(t5075), SITE(3324)); t5075; });
(void)({ const Value t5076[] = {c2_9021, listed({listed({add(x_9023, Value(0.36)), Value((num(y_9024) - 0.5))}), listed({add(x_9023, Value(0.5)), Value((num(y_9024) - 0.2))})})}; call(G.line2_548, undefined, t5076, uint32_t(2)); });
(void)({ const Value t5077 = c2_9021; invoke(t5077, NM(136), SITE(3325), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5079 = ({ const Value t5078[] = {sk_9028}; call(T4_9022, undefined, t5078, uint32_t(1)); }); set(c2_9021, NM(49), t5079, SITE(3326)); t5079; });
(void)({ const Value t5080 = c2_9021; invoke(t5080, NM(132), SITE(3327), nullptr, uint32_t(0)); });
(void)({ const Value t5081 = c2_9021; ({ const Value t5082[] = {Value((num(x_9023) - 0.055)), Value((num(y_9024) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5081, NM(227), SITE(3328), t5082, uint32_t(4)); }); });
(void)({ const Value t5083 = c2_9021; ({ const Value t5084[] = {add(x_9023, Value(0.01)), add(y_9024, Value(0.1)), Value((0.1 * num(k_9029))), Value((0.125 * num(k_9029))), Value((-0.12)), Value(0.0), Value(G.TAU11_534)}; invoke(t5083, NM(133), SITE(3329), t5084, uint32_t(7)); }); });
(void)({ const Value t5085 = c2_9021; invoke(t5085, NM(134), SITE(3330), nullptr, uint32_t(0)); });
(void)({ const Value t5086 = c2_9021; invoke(t5086, NM(132), SITE(3331), nullptr, uint32_t(0)); });
(void)({ const Value t5087 = c2_9021; ({ const Value t5088[] = {add(x_9023, Value((0.1 * num(k_9029)))), add(y_9024, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_534)}; invoke(t5087, NM(146), SITE(3332), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = c2_9021; invoke(t5089, NM(134), SITE(3333), nullptr, uint32_t(0)); });
(void)({ const Value t5092 = ({ const Value t5090[] = {({ const Value t5091[] = {G.HAIR2_543, id_9025, Value(3.0)}; call(G.of_541, undefined, t5091, uint32_t(3)); })}; call(T4_9022, undefined, t5090, uint32_t(1)); }); set(c2_9021, NM(49), t5092, SITE(3334)); t5092; });
(void)({ const Value t5093 = c2_9021; invoke(t5093, NM(132), SITE(3335), nullptr, uint32_t(0)); });
bool long3_9030 = less(({ const Value t5094[] = {Value(double(i32(num(id_9025)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5094, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5095 = c2_9021; ({ const Value t5096[] = {x_9023, add(y_9024, Value(0.12)), Value((0.115 * num(k_9029))), Value(0.5), Value((M_PI * (long3_9030 ? 1.35 : 1.15)))}; invoke(t5095, NM(146), SITE(3336), t5096, uint32_t(5)); }); });
(void)({ const Value t5097 = c2_9021; ({ const Value t5098[] = {Value((num(x_9023) - 0.02)), add(y_9024, Value(0.09))}; invoke(t5097, NM(138), SITE(3337), t5098, uint32_t(2)); }); });
(void)({ const Value t5099 = c2_9021; invoke(t5099, NM(134), SITE(3338), nullptr, uint32_t(0)); });
if (long3_9030) {
{
(void)({ const Value t5100 = c2_9021; invoke(t5100, NM(132), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5101 = c2_9021; ({ const Value t5102[] = {Value((num(x_9023) - 0.08)), Value((num(y_9024) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5101, NM(133), SITE(3340), t5102, uint32_t(7)); }); });
(void)({ const Value t5103 = c2_9021; invoke(t5103, NM(134), SITE(3341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// limb6 18257
Value f443(Value l_9331, double t_9332, Value col_9333, Value c2_9317, Value line8_9321, double w_9320, Value tone3_9322) { 
(void)({ const Value t5866 = TX(70); set(c2_9317, NM(130), t5866, SITE(3998)); t5866; });
(void)({ const Value t5867 = c2_9317; invoke(t5867, NM(132), SITE(3999), nullptr, uint32_t(0)); });
(void)({ const Value t5868 = l_9331; ({ const Value t5869[] = {Value(function(w444, "", 2, {c2_9317}, 2))}; invoke(t5868, NM(12), SITE(4000), t5869, uint32_t(1)); }); });
(void)({ const Value t5870 = line8_9321; set(c2_9317, NM(131), t5870, SITE(4001)); t5870; });
(void)({ const double t5871 = (t_9332 + (1.6 * w_9320)); set(c2_9317, NM(135), Value(t5871), SITE(4002)); t5871; });
(void)({ const Value t5872 = c2_9317; invoke(t5872, NM(136), SITE(4003), nullptr, uint32_t(0)); });
(void)({ const Value t5874 = ({ const Value t5873[] = {col_9333}; call(tone3_9322, undefined, t5873, uint32_t(1)); }); set(c2_9317, NM(131), t5874, SITE(4004)); t5874; });
(void)({ const double t5875 = t_9332; set(c2_9317, NM(135), Value(t5875), SITE(4005)); t5875; });
(void)({ const Value t5876 = c2_9317; invoke(t5876, NM(136), SITE(4006), nullptr, uint32_t(0)); });
return undefined;
}
// bottle 22297
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value t_9741 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6]; const Value time_9749 = c.fn->held_()[7]; const Value S37_9747 = c.fn->held_()[8]; const Value area5_9745 = c.fn->held_()[9];   
(void)({ double t6980 = (num(x_9750) - 0.03); double t6981 = (num(y_9751) - 0.04); f494(Value(t6980), Value(t6981), 0.07, 0.17, ({ const Value t6978[] = {({ const Value t6979 = get(o_9748, NM(121), SITE(4791)); truthy(t6979) ? t6979 : TX(326); })}; call(tint4_9742, undefined, t6978, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t6983 = (num(x_9750) - 0.01); Value t6984 = add(y_9751, Value(0.13)); f494(Value(t6983), t6984, 0.03, 0.05, ({ const Value t6982[] = {TX(327)}; call(tint4_9742, undefined, t6982, uint32_t(1)); }), Value(false), area5_9745); });
if ((equal(get(o_9748, NM(84), SITE(4792)), TX(328)) && less(t_9741, Value(0.6), 1))) {
{
(void)({ const Value t6986 = ({ const Value t6985[] = {TX(329)}; call(tint4_9742, undefined, t6985, uint32_t(1)); }); set(c2_9739, NM(131), t6986, SITE(4793)); t6986; });
(void)({ const Value t6988 = ({ const Value t6987[] = {Value(0.025), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t6987, uint32_t(2)); }); set(c2_9739, NM(135), t6988, SITE(4794)); t6988; });
(void)({ const Value t6989 = c2_9739; invoke(t6989, NM(132), SITE(4795), nullptr, uint32_t(0)); });
{ double i_9772 = 0.0;
for (; (i_9772 < 7.0); (i_9772 = (i_9772 + 1.0))) {
{
Value u_9773 = f45(time_9749, 1.9, i_9772, Value(7.0), undefined); Value X_9774 = ({ Value t6992 = add(element(S37_9747, 0.0), Value(0.02)); add(t6992, Value((0.16 * num(({ const Value t6991[] = {Value((i_9772 * 2.4))}; call(G.sin2_668, undefined, t6991, uint32_t(1)); }))))); }); double Y_9775 = ({ Value t6993 = add(element(S37_9747, 1.0), Value(0.34)); (num(t6993) - ((num(u_9773) * num(u_9773)) * 1.5)); });
(void)({ const Value t6994 = c2_9739; ({ const Value t6995[] = {X_9774, Value(Y_9775)}; invoke(t6994, NM(139), SITE(4796), t6995, uint32_t(2)); }); });
(void)({ const Value t6996 = c2_9739; ({ const Value t6997[] = {X_9774, Value((Y_9775 - 0.09))}; invoke(t6996, NM(138), SITE(4797), t6997, uint32_t(2)); }); });
}
} }
(void)({ const Value t6998 = c2_9739; invoke(t6998, NM(136), SITE(4798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// map 22406
Value w528(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7110[] = {listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.18)), add(y_9751, Value(0.3))}), listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.2))})}), ({ const Value t7111[] = {TX(356)}; call(tint4_9742, undefined, t7111, uint32_t(1)); })}; call(area5_9745, undefined, t7110, uint32_t(2)); });
}
// flowers 22449
Value w542(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7153 = listed({listed({x_9750, Value((num(y_9751) - 0.12))}), listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.12))})}); f495(t7153, 0.03, ({ const Value t7152[] = {TX(369)}; call(tint4_9742, undefined, t7152, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
for (Walk t7154(listed({listed({Value(0.0), Value(0.16), TX(370)}), listed({Value(0.07), Value(0.2), TX(371)}), listed({Value(0.12), Value(0.13), TX(370)}), listed({Value(0.05), Value(0.12), TX(372)})})); t7154.next();) { const Value t7155 = listOf(t7154.now()); Value a2_9789 = element(t7155, 0.0); Value b_9790 = element(t7155, 1.0); Value q2_9791 = element(t7155, 2.0);
(void)({ const Value t7156[] = {add(x_9750, a2_9789), add(y_9751, b_9790), Value(0.05), ({ const Value t7157[] = {q2_9791}; call(tint4_9742, undefined, t7157, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7156, uint32_t(5)); });
}
return undefined;
}
// toe 23211
Value f602(Value l_10036, Value q2_9830, Box* c2_9824, Value suit2_9844, Value L42_9853, bool close3_9841, double down5_9870, Value o_9829, Value base9_9847) { Globals& G = *now_; 
const Value t8126 = listOf(element(get(l_10036, NM(571), SITE(5283)), 4.0)); Value fx2_10037 = element(t8126, 0.0); Value fy2_10038 = element(t8126, 1.0); Value w_10039 = element(get(l_10036, NM(32), SITE(5284)), 4.0);
if (truthy(get(q2_9830, NM(732), SITE(5285)))) {
{
(void)({ const Value t8127 = c2_9824->v; invoke(t8127, NM(132), SITE(5286), nullptr, uint32_t(0)); });
(void)({ const Value t8128 = c2_9824->v; ({ const Value t8129[] = {add(fx2_10037, Value(0.022)), add(fy2_10038, Value(0.004)), Value((num(w_10039) * 1.5)), Value((num(w_10039) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8128, NM(133), SITE(5287), t8129, uint32_t(7)); }); });
(void)({ Value t8132 = c2_9824->v; ({ const Value t8131 = (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(5288)) : (truthy(get(l_10036, NM(305), SITE(5289))) ? ({ const Value t8130[] = {L42_9853, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t8130, uint32_t(3)); }) : L42_9853)); set(t8132, NM(49), t8131, SITE(5290)); t8131; }); });
(void)({ const Value t8133 = c2_9824->v; invoke(t8133, NM(134), SITE(5291), nullptr, uint32_t(0)); });
if (((close3_9841 && !truthy(get(l_10036, NM(305), SITE(5292)))) && !truthy(suit2_9844))) {
{
(void)({ const Value t8134 = c2_9824->v; invoke(t8134, NM(132), SITE(5293), nullptr, uint32_t(0)); });
for (Walk t8135(listed({Value(0.0), Value(0.032)})); t8135.next();) { Value d_10041 = t8135.now();
{
(void)({ const Value t8136 = c2_9824->v; ({ const Value t8137[] = {add(add(fx2_10037, d_10041), Value(0.012)), add(fy2_10038, Value(0.012))}; invoke(t8136, NM(139), SITE(5294), t8137, uint32_t(2)); }); });
(void)({ const Value t8138 = c2_9824->v; ({ const Value t8139[] = {add(add(fx2_10037, d_10041), Value(0.022)), Value((num(fy2_10038) - 0.016))}; invoke(t8138, NM(138), SITE(5295), t8139, uint32_t(2)); }); });
}
}
(void)({ const Value t8140 = TX(467); set(c2_9824->v, NM(131), t8140, SITE(5296)); t8140; });
(void)({ const double t8141 = 0.008; set(c2_9824->v, NM(135), Value(t8141), SITE(5297)); t8141; });
(void)({ const Value t8142 = c2_9824->v; invoke(t8142, NM(136), SITE(5298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_10040 = (less(fy2_10038, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8143 = c2_9824->v; invoke(t8143, NM(54), SITE(5299), nullptr, uint32_t(0)); });
(void)({ const Value t8144 = c2_9824->v; ({ const Value t8145[] = {fx2_10037, fy2_10038}; invoke(t8144, NM(153), SITE(5300), t8145, uint32_t(2)); }); });
(void)({ const Value t8146 = c2_9824->v; ({ const Value t8147[] = {Value((truthy(down5_9870) ? (-1.2) : up6_10040))}; invoke(t8146, NM(526), SITE(5301), t8147, uint32_t(1)); }); });
(void)({ const Value t8148 = c2_9824->v; invoke(t8148, NM(132), SITE(5302), nullptr, uint32_t(0)); });
(void)({ const Value t8149 = c2_9824->v; ({ const Value t8150[] = {Value(((-num(w_10039)) * 0.85)), Value(0.035)}; invoke(t8149, NM(139), SITE(5303), t8150, uint32_t(2)); }); });
(void)({ const Value t8151 = c2_9824->v; ({ const Value t8152[] = {Value((num(w_10039) * 0.8)), Value(0.035)}; invoke(t8151, NM(138), SITE(5304), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = c2_9824->v; ({ const Value t8154[] = {Value((num(w_10039) * 1.55)), Value((-0.02))}; invoke(t8153, NM(138), SITE(5305), t8154, uint32_t(2)); }); });
(void)({ const Value t8155 = c2_9824->v; ({ const Value t8156[] = {Value(((-num(w_10039)) * 1.05)), Value((-0.02))}; invoke(t8155, NM(138), SITE(5306), t8156, uint32_t(2)); }); });
(void)({ const Value t8157 = c2_9824->v; invoke(t8157, NM(137), SITE(5307), nullptr, uint32_t(0)); });
(void)({ Value t8163 = c2_9824->v; ({ const Value t8162 = (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(5308)) : (truthy(({ const Value t8161 = get(o_9829, NM(255), SITE(5311)); !truthy(t8161) ? t8161 : get(q2_9830, NM(763), SITE(5312)); })) ? ({ const Value t8158 = o_9829; ({ const Value t8159[] = {get(q2_9830, NM(763), SITE(5309))}; invoke(t8158, NM(255), SITE(5310), t8159, uint32_t(1)); }); }) : ({ const Value t8160[] = {base9_9847, TX(468), Value(0.75)}; call(G.blend2_702, undefined, t8160, uint32_t(3)); }))); set(t8163, NM(49), t8162, SITE(5313)); t8162; }); });
if (truthy(get(l_10036, NM(305), SITE(5314)))) {
(void)({ Value t8166 = c2_9824->v; ({ const Value t8165 = ({ const Value t8164[] = {get(c2_9824->v, NM(49), SITE(5315)), TX(438), Value(0.3)}; call(G.blend2_702, undefined, t8164, uint32_t(3)); }); set(t8166, NM(49), t8165, SITE(5316)); t8165; }); });
}
(void)({ const Value t8167 = c2_9824->v; invoke(t8167, NM(134), SITE(5317), nullptr, uint32_t(0)); });
(void)({ const Value t8168 = c2_9824->v; invoke(t8168, NM(61), SITE(5318), nullptr, uint32_t(0)); });
return undefined;
}
Value w602(const Call& c) { (void)c; const Value q2_9830 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_9844 = c.fn->held_()[2]; const Value L42_9853 = c.fn->held_()[3]; const bool close3_9841 = truthy(c.fn->held_()[4]); const double down5_9870 = num(c.fn->held_()[5]); const Value o_9829 = c.fn->held_()[6]; const Value base9_9847 = c.fn->held_()[7]; return Value(f602(c[0], q2_9830, c2_9824, suit2_9844, L42_9853, close3_9841, down5_9870, o_9829, base9_9847)); }
// locks2 23260
Value f606(Value l_10046, double len_10047, double gap3_10048, Box* c2_9824) { Globals& G = *now_; 
double n3_10049 = 0.0;
{ double i_10050 = 0.0;
for (; ({ double t8178 = (i_10050 + 1.0); less(Value(t8178), lengthOf(l_10046, SITE(5321)), 0); }); (i_10050 = (i_10050 + 1.0))) {
{
const Value t8179 = listOf(listed({element(l_10046, i_10050), element(l_10046, (i_10050 + 1.0))})); Value a2_10051 = element(t8179, 0.0); Value b_10052 = element(t8179, 1.0); Value k2_10053 = ({ const Value t8180[] = {Value(1.0), Value(Jround((num(({ const Value t8181[] = {Value(({ Value t8182 = element(b_10052, 0.0); (num(t8182) - num(element(a2_10051, 0.0))); })), Value(({ Value t8183 = element(b_10052, 1.0); (num(t8183) - num(element(a2_10051, 1.0))); }))}; call(G.hypot3_695, undefined, t8181, uint32_t(2)); })) / gap3_10048)))}; call(G.max3_691, undefined, t8180, uint32_t(2)); });
{ double e_10054 = 0.0;
for (; less(Value(e_10054), k2_10053, 0); (e_10054 = (e_10054 + 1.0))) {
{
Value x02_10055 = ({ const Value t8185[] = {element(a2_10051, 0.0), element(b_10052, 0.0), Value((e_10054 / num(k2_10053)))}; call(G.mix_26, undefined, t8185, uint32_t(3)); }); Value y02_10056 = ({ const Value t8186[] = {element(a2_10051, 1.0), element(b_10052, 1.0), Value((e_10054 / num(k2_10053)))}; call(G.mix_26, undefined, t8186, uint32_t(3)); }); Value x12_10057 = ({ const Value t8187[] = {element(a2_10051, 0.0), element(b_10052, 0.0), Value(((e_10054 + 1.0) / num(k2_10053)))}; call(G.mix_26, undefined, t8187, uint32_t(3)); }); Value y12_10058 = ({ const Value t8188[] = {element(a2_10051, 1.0), element(b_10052, 1.0), Value(((e_10054 + 1.0) / num(k2_10053)))}; call(G.mix_26, undefined, t8188, uint32_t(3)); }); double h4_10059 = (len_10047 * (0.65 + (0.7 * num(({ const Value t8189[] = {Value(({ const double t8190 = n3_10049; n3_10049 = (t8190 + 1.0); t8190; })), Value(95.0)}; call(G.hash_29, undefined, t8189, uint32_t(2)); }))))); double X_10060 = ((num(add(x02_10055, x12_10057)) / 2.0) - (h4_10059 * 0.25)); Value Y_10061 = ({ const Value t8191[] = {Value(0.015), Value(((num(add(y02_10056, y12_10058)) / 2.0) - h4_10059))}; call(G.max3_691, undefined, t8191, uint32_t(2)); });
(void)({ const Value t8192 = c2_9824->v; ({ const Value t8193[] = {add(x02_10055, Value(((X_10060 - num(x02_10055)) * 0.2))), add(y02_10056, Value(((num(Y_10061) - num(y02_10056)) * 0.6))), Value(X_10060), Y_10061}; invoke(t8192, NM(322), SITE(5322), t8193, uint32_t(4)); }); });
(void)({ const Value t8194 = c2_9824->v; ({ const Value t8195[] = {add(x12_10057, Value(((X_10060 - num(x12_10057)) * 0.6))), add(y12_10058, Value(((num(Y_10061) - num(y12_10058)) * 0.4))), x12_10057, y12_10058}; invoke(t8194, NM(322), SITE(5323), t8195, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// monkey 24661
Value f649(Value c2_10394_p, Value x_10395, Value y_10396, Value m0_10397, Value o_10398, Value q2_10399, double walks_10400) { Globals& G = *now_; Box* c2_10394 = box(c2_10394_p); 
Value K_10401 = f641(c2_10394->v, x_10395, y_10396, m0_10397, o_10398); const Value t9781 = K_10401; needObject(t9781); Value id_10402 = get(t9781, NM(1), SITE(6313)); Value T4_10403 = get(t9781, NM(798), SITE(6314)); Value base9_10404 = get(t9781, NM(799), SITE(6315)); Value far6_10405 = get(t9781, NM(305), SITE(6316)); Value near11_10406 = get(t9781, NM(173), SITE(6317)); Value fine_10407 = get(t9781, NM(801), SITE(6318)); Value close3_10408 = get(t9781, NM(802), SITE(6319)); Value al_10409 = get(t9781, NM(234), SITE(6320)); Value eat_10410 = get(t9781, NM(727), SITE(6321)); Value red_10411 = ({ const Value t9782 = K_10401; ({ const Value t9783[] = {get(q2_10399, NM(105), SITE(6322))}; invoke(t9782, NM(229), SITE(6323), t9783, uint32_t(1)); }); }); Value skin2_10412 = (truthy(get(q2_10399, NM(747), SITE(6324))) ? red_10411 : ({ const Value t9784[] = {red_10411, base9_10404, Value(0.12)}; call(G.blend2_702, undefined, t9784, uint32_t(3)); })); Value hand5_10413 = (truthy(get(q2_10399, NM(747), SITE(6325))) ? ({ const Value t9785[] = {({ const Value t9786[] = {base9_10404, TX(553), Value(0.45)}; call(G.blend2_702, undefined, t9786, uint32_t(3)); }), red_10411, Value(0.3)}; call(G.blend2_702, undefined, t9785, uint32_t(3)); }) : ({ const Value t9787[] = {red_10411, TX(554), Value(0.35)}; call(G.blend2_702, undefined, t9787, uint32_t(3)); })); Value B8_10414 = get(q2_10399, NM(806), SITE(6326));
(void)({ const Value t9788[] = {q2_10399}; call(G.ready_759, undefined, t9788, uint32_t(1)); });
Value look7_10415 = (truthy(({ const Value t9791 = get(K_10401, NM(726), SITE(6328)); truthy(t9791) ? t9791 : Value((less(eat_10410, Value(0.2), 1) && !truthy(get(o_10398, NM(351), SITE(6329))))); })) ? Value(0.0) : ({ const Value t9790 = get(o_10398, NM(351), SITE(6327)); !t9790.none() ? t9790 : ({ const Value t9789[] = {T4_10403, id_10402, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t9789, uint32_t(8)); }); })); Value itch_10416 = (truthy(({ const Value t9793 = get(K_10401, NM(726), SITE(6330)); truthy(t9793) ? t9793 : eat_10410; })) ? Value(0.0) : ({ const Value t9792[] = {T4_10403, id_10402, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t9792, uint32_t(8)); }));
double ph_10417 = (truthy(walks_10400) ? ({ Value t9795 = ({ const Value t9794 = get(o_10398, NM(79), SITE(6331)); truthy(t9794) ? t9794 : Value(0.0); }); (num(t9795) / G.TAU16_739); }) : 0.0); Value going2_10418 = ({ const double t9797 = walks_10400; !truthy(t9797) ? Value(t9797) : Value(({ Value t9796 = get(o_10398, NM(79), SITE(6332)); !equal(t9796, ({ 0.0; undefined; })); })); }); double bob_10419 = (truthy(going2_10418) ? (0.009 * num(({ const Value t9798[] = {Value(((ph_10417 * G.TAU16_739) * 2.0))}; call(G.sin4_740, undefined, t9798, uint32_t(1)); }))) : 0.0); Value legs_10420 = Value(array()); Value arms_10421 = Value(array()); Value paws_10422 = Value(array());
Box* N8_10423 = box(undefined); Value turn4_10424 = undefined;
if (truthy(walks_10400)) {
{
Value e_10434 = eat_10410;
(void)(N8_10423->v = listed({({ const Value t9799[] = {Value(0.258), Value(0.3), e_10434}; call(G.mix_26, undefined, t9799, uint32_t(3)); }), add(({ const Value t9800[] = {Value(0.4), Value(0.235), e_10434}; call(G.mix_26, undefined, t9800, uint32_t(3)); }), Value((bob_10419 * 0.6)))}));
(void)(turn4_10424 = Value(((-0.1) - (0.75 * num(e_10434)))));
for (Walk t9801(listed({Value(1.0), Value(0.0)})); t9801.next();) { Value f3_10435 = t9801.now();
{

Value h4_10437 = f650((truthy(f3_10435) ? 0.5 : 0.0), 0.125, 0.055, going2_10418, f3_10435, ph_10417); Value a2_10438 = f650((truthy(f3_10435) ? 0.75 : 0.25), 0.125, 0.05, going2_10418, f3_10435, ph_10417); Value H5_10439 = listed({Value(((-0.215) + (truthy(f3_10435) ? 0.025 : 0.0))), Value((0.355 + bob_10419))}); Value A4_10440 = listed({Value((0.195 + (truthy(f3_10435) ? 0.025 : 0.0))), Value(((0.37 + bob_10419) - (num(e_10434) * 0.05)))}); Value F6_10441 = listed({Value((num(({ Value t9802 = element(H5_10439, 0.0); add(t9802, element(h4_10437, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10437, 1.0))}); Value W6_10442 = listed({add(({ Value t9803 = element(A4_10440, 0.0); add(t9803, element(a2_10438, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10438, 1.0))}); Value kn_10443 = ({ const Value t9804[] = {element(H5_10439, 0.0), element(H5_10439, 1.0), element(F6_10441, 0.0), element(F6_10441, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_720, undefined, t9804, uint32_t(7)); }); Value el2_10444 = ({ const Value t9805[] = {element(A4_10440, 0.0), element(A4_10440, 1.0), element(W6_10442, 0.0), element(W6_10442, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_720, undefined, t9805, uint32_t(7)); }); double lift6_10445 = (num(element(h4_10437, 1.0)) * 1.6); double l2_10446 = (num(element(a2_10438, 1.0)) * 1.4);
(void)({ const Value t9810 = listed({listed({listed({H5_10439, listed({({ const Value t9806[] = {element(H5_10439, 0.0), element(kn_10443, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9806, uint32_t(3)); }), ({ const Value t9807[] = {element(H5_10439, 1.0), element(kn_10443, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9807, uint32_t(3)); })}), kn_10443, listed({({ const Value t9808[] = {element(kn_10443, 0.0), element(F6_10441, 0.0), Value(0.45)}; call(G.mix_26, undefined, t9808, uint32_t(3)); }), ({ const Value t9809[] = {element(kn_10443, 1.0), element(F6_10441, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9809, uint32_t(3)); })}), F6_10441}), listed({Value((0.076 * num(B8_10414))), Value((0.062 * num(B8_10414))), Value((0.044 * num(B8_10414))), Value((0.032 * num(B8_10414))), Value((0.019 * num(B8_10414)))})})}); put(legs_10420, f3_10435, t9810); t9810; });
(void)({ const Value t9815 = listed({listed({listed({listed({Value((num(element(A4_10440, 0.0)) - 0.01)), add(element(A4_10440, 1.0), Value(0.02))}), listed({({ const Value t9811[] = {element(A4_10440, 0.0), element(el2_10444, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9811, uint32_t(3)); }), ({ const Value t9812[] = {element(A4_10440, 1.0), element(el2_10444, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9812, uint32_t(3)); })}), el2_10444, listed({({ const Value t9813[] = {element(el2_10444, 0.0), element(W6_10442, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9813, uint32_t(3)); }), ({ const Value t9814[] = {element(el2_10444, 1.0), element(W6_10442, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9814, uint32_t(3)); })}), W6_10442}), listed({Value((0.06 * num(B8_10414))), Value((0.046 * num(B8_10414))), Value((0.036 * num(B8_10414))), Value((0.029 * num(B8_10414))), Value((0.017 * num(B8_10414)))})})}); put(arms_10421, f3_10435, t9815); t9815; });
(void)({ const Value t9819 = listed({listed({listed({Value((num(element(F6_10441, 0.0)) - 0.024)), Value((num(element(F6_10441, 1.0)) - 0.024))}), listed({add(element(F6_10441, 0.0), Value(0.02)), Value(((num(element(F6_10441, 1.0)) - 0.024) - (lift6_10445 * 0.2)))}), listed({add(element(F6_10441, 0.0), Value(0.072)), ({ const Value t9816[] = {Value(0.011), Value(((num(element(F6_10441, 1.0)) - 0.031) - lift6_10445))}; call(G.max4_742, undefined, t9816, uint32_t(2)); })})}), listed({listed({Value((num(element(W6_10442, 0.0)) - 0.008)), Value((num(element(W6_10442, 1.0)) - 0.012))}), listed({add(element(W6_10442, 0.0), Value(0.024)), ({ const Value t9817[] = {Value(0.012), Value((num(element(W6_10442, 1.0)) - 0.02))}; call(G.max4_742, undefined, t9817, uint32_t(2)); })}), listed({add(element(W6_10442, 0.0), Value(0.056)), ({ const Value t9818[] = {Value(0.01), Value(((num(element(W6_10442, 1.0)) - 0.025) - l2_10446))}; call(G.max4_742, undefined, t9818, uint32_t(2)); })})})}); put(paws_10422, f3_10435, t9819); t9819; });
}
}
}
} else {
{
(void)(N8_10423->v = listed({Value(0.03), Value((0.438 + (truthy(near11_10406) ? (0.004 * num(({ const Value t9820[] = {add(Value((num(T4_10403) * 1.7)), id_10402)}; call(G.sin4_740, undefined, t9820, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10424 = Value(((-0.12) * num(eat_10410))));
double s2_10454 = (truthy(eat_10410) ? (num(eat_10410) * num(({ const Value t9821[] = {({ const Value t9822[] = {add(Value((num(T4_10403) * 1.25)), id_10402)}; call(G.sin4_740, undefined, t9822, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t9821, uint32_t(3)); }))) : 0.0);
for (Walk t9823(listed({Value(1.0), Value(0.0)})); t9823.next();) { Value f3_10455 = t9823.now();
{
double d_10456 = (truthy(f3_10455) ? 0.045 : 0.0); Value H5_10457 = listed({Value(((-0.09) + d_10456)), Value(0.105)}); Value kn_10458 = listed({Value((0.13 + d_10456)), Value((0.262 + (truthy(f3_10455) ? 0.012 : 0.0)))}); Value F6_10459 = listed({Value((0.088 + d_10456)), Value(0.045)}); Value A4_10460 = listed({Value((0.022 + (d_10456 * 0.6))), Value(0.375)});
Value W6_10461 = listed({Value((0.165 + d_10456)), Value((0.292 + (truthy(f3_10455) ? 0.012 : 0.0)))}); Value tip2_10462 = listed({Value((0.206 + d_10456)), Value(0.246)});
if (!truthy(f3_10455)) {
{
Value to_10464 = (truthy(eat_10410) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10465 = (truthy(eat_10410) ? Value(s2_10454) : itch_10416);
(void)(W6_10461 = listed({({ const Value t9824[] = {element(W6_10461, 0.0), element(to_10464, 0.0), k_10465}; call(G.mix_26, undefined, t9824, uint32_t(3)); }), ({ Value t9827 = ({ const Value t9825[] = {element(W6_10461, 1.0), element(to_10464, 1.0), k_10465}; call(G.mix_26, undefined, t9825, uint32_t(3)); }); add(t9827, Value((truthy(itch_10416) ? ((0.014 * num(({ const Value t9826[] = {Value((num(T4_10403) * 34.0))}; call(G.sin4_740, undefined, t9826, uint32_t(1)); }))) * num(itch_10416)) : 0.0))); })}));
(void)(tip2_10462 = listed({({ const Value t9828[] = {element(tip2_10462, 0.0), ({ Value t9829 = element(to_10464, 0.0); add(t9829, Value((truthy(eat_10410) ? 0.042 : 0.012))); }), k_10465}; call(G.mix_26, undefined, t9828, uint32_t(3)); }), ({ Value t9833 = ({ const Value t9830[] = {element(tip2_10462, 1.0), ({ Value t9831 = element(to_10464, 1.0); add(t9831, Value((truthy(eat_10410) ? 0.016 : 0.04))); }), k_10465}; call(G.mix_26, undefined, t9830, uint32_t(3)); }); add(t9833, Value((truthy(itch_10416) ? ((0.018 * num(({ const Value t9832[] = {Value((num(T4_10403) * 34.0))}; call(G.sin4_740, undefined, t9832, uint32_t(1)); }))) * num(itch_10416)) : 0.0))); })}));
}
}
Value el2_10463 = ({ const Value t9834[] = {element(A4_10460, 0.0), element(A4_10460, 1.0), element(W6_10461, 0.0), element(W6_10461, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_720, undefined, t9834, uint32_t(7)); });
(void)({ const Value t9839 = listed({listed({listed({H5_10457, listed({({ const Value t9835[] = {element(H5_10457, 0.0), element(kn_10458, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9835, uint32_t(3)); }), ({ const Value t9836[] = {element(H5_10457, 1.0), element(kn_10458, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9836, uint32_t(3)); })}), kn_10458}), listed({Value((0.085 * num(B8_10414))), Value((0.07 * num(B8_10414))), Value((0.044 * num(B8_10414)))})}), listed({listed({listed({Value((num(element(kn_10458, 0.0)) - 0.02)), add(element(kn_10458, 1.0), Value(0.008))}), listed({add(element(kn_10458, 0.0), Value(0.004)), Value((num(element(kn_10458, 1.0)) - 0.03))}), listed({add(({ const Value t9837[] = {element(kn_10458, 0.0), element(F6_10459, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9837, uint32_t(3)); }), Value(0.006)), ({ const Value t9838[] = {element(kn_10458, 1.0), element(F6_10459, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9838, uint32_t(3)); })}), F6_10459}), listed({Value((0.03 * num(B8_10414))), Value((0.042 * num(B8_10414))), Value((0.034 * num(B8_10414))), Value((0.02 * num(B8_10414)))})})}); put(legs_10420, f3_10455, t9839); t9839; });
(void)({ const Value t9844 = listed({listed({listed({A4_10460, listed({({ const Value t9840[] = {element(A4_10460, 0.0), element(el2_10463, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9840, uint32_t(3)); }), ({ const Value t9841[] = {element(A4_10460, 1.0), element(el2_10463, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9841, uint32_t(3)); })}), el2_10463, listed({({ const Value t9842[] = {element(el2_10463, 0.0), element(W6_10461, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9842, uint32_t(3)); }), ({ const Value t9843[] = {element(el2_10463, 1.0), element(W6_10461, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9843, uint32_t(3)); })}), W6_10461}), listed({Value((0.054 * num(B8_10414))), Value((0.046 * num(B8_10414))), Value((0.038 * num(B8_10414))), Value((0.031 * num(B8_10414))), Value((0.017 * num(B8_10414)))})})}); put(arms_10421, f3_10455, t9844); t9844; });
(void)({ const Value t9847 = listed({listed({listed({Value((num(element(F6_10459, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10459, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10459, 0.0), Value(0.1)), Value(0.013)})}), listed({W6_10461, listed({({ const Value t9845[] = {element(W6_10461, 0.0), element(tip2_10462, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9845, uint32_t(3)); }), add(({ const Value t9846[] = {element(W6_10461, 1.0), element(tip2_10462, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9846, uint32_t(3)); }), Value(0.006))}), tip2_10462})}); put(paws_10422, f3_10455, t9847); t9847; });
}
}
}
}

if (truthy(({ const Value t9848 = fine_10407; truthy(t9848) ? t9848 : get(q2_10399, NM(509), SITE(6333)); }))) {
{
(void)({ const Value t9849 = c2_10394->v; invoke(t9849, NM(132), SITE(6334), nullptr, uint32_t(0)); });
double s2_10470 = (0.05 * num(({ const Value t9850[] = {add(Value((num(({ const Value t9851 = get(o_10398, NM(720), SITE(6335)); truthy(t9851) ? t9851 : T4_10403; })) * 1.1)), id_10402)}; call(G.sin4_740, undefined, t9850, uint32_t(1)); })));
if (!truthy(get(q2_10399, NM(509), SITE(6336)))) {
{
if (truthy(walks_10400)) {
(void)({ Value t9852 = c2_10394->v; Value t9853 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10470 * 0.3)))})}); f588(t9852, t9853, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t9854 = c2_10394->v; Value t9855 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f588(t9854, t9855, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10400)) {
(void)({ Value t9856 = c2_10394->v; Value t9857 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10470)), Value(0.69)}), listed({Value(((-0.44) + (s2_10470 * 1.6))), Value(0.765)})}); f588(t9856, t9857, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t9858 = c2_10394->v; Value t9859 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10470 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10470))})}); f588(t9858, t9859, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t9860 = K_10401; invoke(t9860, NM(306), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9861 = K_10401; ({ const Value t9862[] = {(truthy(get(q2_10399, NM(747), SITE(6338))) ? base9_10404 : ({ const Value t9863[] = {base9_10404, TX(438), Value(0.12)}; call(G.blend2_702, undefined, t9863, uint32_t(3)); }))}; invoke(t9861, NM(134), SITE(6339), t9862, uint32_t(1)); }); });
}
}
(void)({ const Value t9864 = c2_10394->v; invoke(t9864, NM(132), SITE(6340), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 1.0), c2_10394);
(void)f651(element(arms_10421, 1.0), c2_10394);
(void)({ const Value t9865 = K_10401; invoke(t9865, NM(306), SITE(6341), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = K_10401; ({ const Value t9867[] = {far6_10405}; invoke(t9866, NM(134), SITE(6342), t9867, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)f652(1.0, c2_10394, paws_10422, K_10401, hand5_10413);
}

Value body3_10428 = (truthy(walks_10400) ? get(q2_10399, NM(736), SITE(6343)) : get(q2_10399, NM(616), SITE(6344)));
if (truthy(fine_10407)) {
{
(void)({ Value t9869 = c2_10394->v; ({ const double t9868 = (num(al_10409) * num(get(K_10401, NM(160), SITE(6345)))); set(t9869, NM(151), Value(t9868), SITE(6346)); t9868; }); });
(void)({ Value t9871 = c2_10394->v; ({ const Value t9870 = get(K_10401, NM(195), SITE(6347)); set(t9871, NM(131), t9870, SITE(6348)); t9870; }); });
(void)({ Value t9873 = c2_10394->v; ({ const double t9872 = (num(get(K_10401, NM(800), SITE(6349))) * 2.0); set(t9873, NM(135), Value(t9872), SITE(6350)); t9872; }); });
if (truthy(bob_10419)) {
(void)({ const Value t9874 = c2_10394->v; ({ const Value t9875[] = {Value(0.0), Value(bob_10419)}; invoke(t9874, NM(153), SITE(6351), t9875, uint32_t(2)); }); });
}
(void)({ const Value t9876 = c2_10394->v; ({ const Value t9877[] = {body3_10428}; invoke(t9876, NM(136), SITE(6352), t9877, uint32_t(1)); }); });
if (truthy(bob_10419)) {
(void)({ const Value t9878 = c2_10394->v; ({ const Value t9879[] = {Value(0.0), Value((-bob_10419))}; invoke(t9878, NM(153), SITE(6353), t9879, uint32_t(2)); }); });
}
(void)({ const Value t9880 = al_10409; set(c2_10394->v, NM(151), t9880, SITE(6354)); t9880; });
(void)({ const Value t9881 = c2_10394->v; invoke(t9881, NM(132), SITE(6355), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 0.0), c2_10394);
if (truthy(walks_10400)) {
(void)f651(element(arms_10421, 0.0), c2_10394);
}
(void)({ const Value t9882 = K_10401; invoke(t9882, NM(306), SITE(6356), nullptr, uint32_t(0)); });
(void)f653(c2_10394, walks_10400, bob_10419, eat_10410, N8_10423, B8_10414);
(void)({ const Value t9883 = K_10401; invoke(t9883, NM(306), SITE(6357), nullptr, uint32_t(0)); });
}
}
Box* A3_10429 = box(al_10409);

if (truthy(bob_10419)) {
(void)({ const Value t9884 = c2_10394->v; ({ const Value t9885[] = {Value(0.0), Value(bob_10419)}; invoke(t9884, NM(153), SITE(6358), t9885, uint32_t(2)); }); });
}
(void)({ Value t9886 = add(TX(555), Value(walks_10400)); Value t9887 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f654(t9886, t9887, Value(function(w656, "", 0, {base9_10404, Value(reinterpret_cast<uint64_t>(c2_10394), 0), body3_10428, fine_10407, Value(walks_10400)}, 2)), c2_10394, q2_10399, base9_10404, fine_10407, near11_10406, close3_10408, al_10409, A3_10429, K_10401); });
if (truthy(bob_10419)) {
(void)({ const Value t9888 = c2_10394->v; ({ const Value t9889[] = {Value(0.0), Value((-bob_10419))}; invoke(t9888, NM(153), SITE(6359), t9889, uint32_t(2)); }); });
}
if (truthy(({ const Value t9891 = ({ const Value t9890 = get(q2_10399, NM(747), SITE(6360)); !truthy(t9890) ? t9890 : fine_10407; }); !truthy(t9891) ? t9891 : Value(walks_10400); }))) {
{
(void)({ const Value t9892 = c2_10394->v; invoke(t9892, NM(132), SITE(6361), nullptr, uint32_t(0)); });
(void)({ const Value t9893 = c2_10394->v; ({ const Value t9894[] = {Value((-0.318)), Value((0.372 + bob_10419)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t9893, NM(133), SITE(6362), t9894, uint32_t(7)); }); });
(void)({ const Value t9895 = K_10401; ({ const Value t9896[] = {({ const Value t9897[] = {red_10411, base9_10404, Value(0.25)}; call(G.blend2_702, undefined, t9897, uint32_t(3)); })}; invoke(t9895, NM(134), SITE(6363), t9896, uint32_t(1)); }); });
}
}
(void)({ const Value t9898 = c2_10394->v; invoke(t9898, NM(132), SITE(6364), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 0.0), c2_10394);
if (truthy(walks_10400)) {
(void)f651(element(arms_10421, 0.0), c2_10394);
}
(void)({ const Value t9899 = K_10401; ({ const Value t9900[] = {base9_10404}; invoke(t9899, NM(134), SITE(6365), t9900, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)({ const Value t9901 = K_10401; ({ const Value t9902[] = {Value((truthy(walks_10400) ? 0.42 : 0.34)), Value(0.3)}; invoke(t9901, NM(805), SITE(6366), t9902, uint32_t(2)); }); });
}
if (truthy(close3_10408)) {
{
(void)({ const Value t9903 = c2_10394->v; invoke(t9903, NM(132), SITE(6367), nullptr, uint32_t(0)); });
if (truthy(walks_10400)) {
{
(void)({ const Value t9904 = c2_10394->v; ({ const Value t9905[] = {Value((-0.13)), Value((0.3 + bob_10419))}; invoke(t9904, NM(139), SITE(6368), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_10394->v; ({ const Value t9907[] = {Value((-0.115)), Value((0.38 + bob_10419)), Value((-0.17)), Value((0.42 + bob_10419))}; invoke(t9906, NM(322), SITE(6369), t9907, uint32_t(4)); }); });
(void)({ const Value t9908 = c2_10394->v; ({ const Value t9909[] = {Value(0.125), Value((0.3 + bob_10419))}; invoke(t9908, NM(139), SITE(6370), t9909, uint32_t(2)); }); });
(void)({ const Value t9910 = c2_10394->v; ({ const Value t9911[] = {Value(0.115), Value((0.38 + bob_10419)), Value(0.16), Value((0.43 + bob_10419))}; invoke(t9910, NM(322), SITE(6371), t9911, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t9912 = c2_10394->v; ({ const Value t9913[] = {Value((-0.165)), Value(0.17)}; invoke(t9912, NM(139), SITE(6372), t9913, uint32_t(2)); }); });
(void)({ const Value t9914 = c2_10394->v; ({ const Value t9915[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t9914, NM(322), SITE(6373), t9915, uint32_t(4)); }); });
(void)({ const Value t9916 = c2_10394->v; ({ const Value t9917[] = {Value(0.02), Value(0.1)}; invoke(t9916, NM(139), SITE(6374), t9917, uint32_t(2)); }); });
(void)({ const Value t9918 = c2_10394->v; ({ const Value t9919[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t9918, NM(322), SITE(6375), t9919, uint32_t(4)); }); });
}
}
(void)({ const Value t9920 = K_10401; ({ const Value t9921[] = {TX(556), Value(0.006)}; invoke(t9920, NM(271), SITE(6376), t9921, uint32_t(2)); }); });
}
}
(void)f653(c2_10394, walks_10400, bob_10419, eat_10410, N8_10423, B8_10414);
(void)({ const Value t9922 = K_10401; ({ const Value t9923[] = {base9_10404}; invoke(t9922, NM(134), SITE(6377), t9923, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)f652(0.0, c2_10394, paws_10422, K_10401, hand5_10413);
}
bool front5_10431 = less(look7_10415, Value(0.5), 1); double sq_10432 = (less(look7_10415, Value(0.0), 1) ? (front5_10431 ? (0.55 + ((0.45 * (num(look7_10415) - 0.5)) * 2.0)) : (1.0 - (num(look7_10415) * 0.8))) : 1.0); double hs_10433 = ({ double t9924 = (truthy(get(K_10401, NM(803), SITE(6378))) ? 1.24 : 1.0); (t9924 * (truthy(get(q2_10399, NM(747), SITE(6379))) ? 1.06 : 1.04)); });
(void)({ const Value t9925 = c2_10394->v; invoke(t9925, NM(54), SITE(6380), nullptr, uint32_t(0)); });
(void)({ const Value t9926 = c2_10394->v; ({ const Value t9927[] = {element(N8_10423->v, 0.0), element(N8_10423->v, 1.0)}; invoke(t9926, NM(153), SITE(6381), t9927, uint32_t(2)); }); });
if (front5_10431) {
(void)({ const Value t9928 = c2_10394->v; ({ const Value t9929[] = {Value(0.022), Value(0.0)}; invoke(t9928, NM(153), SITE(6382), t9929, uint32_t(2)); }); });
} else {
(void)({ const Value t9930 = c2_10394->v; ({ const Value t9931[] = {turn4_10424}; invoke(t9930, NM(526), SITE(6383), t9931, uint32_t(1)); }); });
}
(void)({ const Value t9932 = c2_10394->v; ({ const Value t9933[] = {Value((hs_10433 * sq_10432)), Value(hs_10433)}; invoke(t9932, NM(128), SITE(6384), t9933, uint32_t(2)); }); });
if (front5_10431) {
(void)f658(c2_10394->v, K_10401, q2_10399, skin2_10412, base9_10404);
} else {
{
(void)({ Value t9935 = ({ Value t9934 = add(TX(504), skin2_10412); add(t9934, get(K_10401, NM(195), SITE(6385))); }); Value t9936 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f654(t9935, t9936, Value(function(w657, "", 0, {q2_10399, Value(reinterpret_cast<uint64_t>(A3_10429), 0), K_10401, Value(reinterpret_cast<uint64_t>(c2_10394), 0), fine_10407, base9_10404, m0_10397, skin2_10412, near11_10406}, 2)), c2_10394, q2_10399, base9_10404, fine_10407, near11_10406, close3_10408, al_10409, A3_10429, K_10401); });
(void)({ const Value t9937 = K_10401; ({ const Value t9938[] = {Value(0.074), Value(0.1), Value(0.0098), TX(557)}; invoke(t9937, NM(772), SITE(6386), t9938, uint32_t(4)); }); });
if (truthy(near11_10406)) {
{
(void)({ const Value t9939 = c2_10394->v; invoke(t9939, NM(132), SITE(6387), nullptr, uint32_t(0)); });
(void)({ const Value t9940 = c2_10394->v; ({ const Value t9941[] = {Value(0.121), Value(0.056)}; invoke(t9940, NM(139), SITE(6388), t9941, uint32_t(2)); }); });
(void)({ const Value t9942 = c2_10394->v; ({ const Value t9943[] = {Value(0.114), Value(0.05)}; invoke(t9942, NM(138), SITE(6389), t9943, uint32_t(2)); }); });
(void)({ const Value t9944 = K_10401; ({ const Value t9945[] = {TX(558), Value(0.006)}; invoke(t9944, NM(271), SITE(6390), t9945, uint32_t(2)); }); });
double op_10480 = (truthy(eat_10410) ? (0.006 * num(add(Value(1.0), ({ const Value t9946[] = {Value((num(T4_10403) * 9.0))}; call(G.sin4_740, undefined, t9946, uint32_t(1)); })))) : 0.0);
(void)({ const Value t9947 = c2_10394->v; invoke(t9947, NM(132), SITE(6391), nullptr, uint32_t(0)); });
(void)({ const Value t9948 = c2_10394->v; ({ const Value t9949[] = {Value((truthy(get(q2_10399, NM(747), SITE(6392))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t9948, NM(139), SITE(6393), t9949, uint32_t(2)); }); });
(void)({ const Value t9950 = c2_10394->v; ({ const Value t9951[] = {Value(0.108), Value((0.013 - op_10480)), Value(0.088), Value(0.023)}; invoke(t9950, NM(322), SITE(6394), t9951, uint32_t(4)); }); });
(void)({ const Value t9952 = K_10401; ({ const Value t9953[] = {TX(559), Value(0.0055)}; invoke(t9952, NM(271), SITE(6395), t9953, uint32_t(2)); }); });
(void)({ const Value t9954 = c2_10394->v; invoke(t9954, NM(132), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9955 = c2_10394->v; ({ const Value t9956[] = {Value(0.087), Value(0.088)}; invoke(t9955, NM(139), SITE(6397), t9956, uint32_t(2)); }); });
(void)({ const Value t9957 = c2_10394->v; ({ const Value t9958[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t9957, NM(322), SITE(6398), t9958, uint32_t(4)); }); });
(void)({ const Value t9959 = K_10401; ({ const Value t9960[] = {TX(560), Value(0.005)}; invoke(t9959, NM(271), SITE(6399), t9960, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t9961 = c2_10394->v; invoke(t9961, NM(61), SITE(6400), nullptr, uint32_t(0)); });
if (!truthy(walks_10400)) {
{
(void)({ const Value t9962 = c2_10394->v; invoke(t9962, NM(132), SITE(6401), nullptr, uint32_t(0)); });
(void)f651(element(arms_10421, 0.0), c2_10394);
(void)({ const Value t9963 = K_10401; invoke(t9963, NM(306), SITE(6402), nullptr, uint32_t(0)); });
(void)({ const Value t9964 = K_10401; ({ const Value t9965[] = {base9_10404}; invoke(t9964, NM(134), SITE(6403), t9965, uint32_t(1)); }); });
(void)({ const Value t9966 = K_10401; ({ const Value t9967[] = {Value(0.4), Value(0.22)}; invoke(t9966, NM(805), SITE(6404), t9967, uint32_t(2)); }); });
if (truthy(fine_10407)) {
{
(void)({ const Value t9968 = c2_10394->v; invoke(t9968, NM(132), SITE(6405), nullptr, uint32_t(0)); });
(void)({ Value t9969 = c2_10394->v; Value t9970 = element(element(paws_10422, 0.0), 1.0); f588(t9969, t9970, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t9971 = K_10401; ({ const Value t9972[] = {hand5_10413}; invoke(t9971, NM(134), SITE(6406), t9972, uint32_t(1)); }); });
if (truthy(({ const bool t9973 = less(eat_10410, Value(0.3), 1); !t9973 ? Value(t9973) : near11_10406; }))) {
{
Value t_10481 = element(element(element(paws_10422, 0.0), 1.0), 2.0);
(void)({ const Value t9974 = c2_10394->v; invoke(t9974, NM(132), SITE(6407), nullptr, uint32_t(0)); });
(void)({ const Value t9975 = c2_10394->v; ({ const Value t9976[] = {add(element(t_10481, 0.0), Value(0.004)), add(element(t_10481, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_739)}; invoke(t9975, NM(146), SITE(6408), t9976, uint32_t(5)); }); });
(void)({ const Value t9977 = K_10401; ({ const Value t9978[] = {({ const Value t9979 = K_10401; ({ const Value t9980[] = {TX(561)}; invoke(t9979, NM(229), SITE(6409), t9980, uint32_t(1)); }); })}; invoke(t9977, NM(134), SITE(6410), t9978, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10408)) {
for (Walk t9981(({ const Value t9982 = element(paws_10422, 0.0); ({ const Value t9983[] = {Value(0.0), Value((truthy(walks_10400) ? 2.0 : 1.0))}; invoke(t9982, NM(187), SITE(6411), t9983, uint32_t(2)); }); })); t9981.next();) { Value p_10482 = t9981.now();
{
(void)({ const Value t9984 = c2_10394->v; invoke(t9984, NM(132), SITE(6412), nullptr, uint32_t(0)); });
for (Walk t9985(listed({Value(0.0), Value(0.014)})); t9985.next();) { Value e_10483 = t9985.now();
{
(void)({ const Value t9986 = c2_10394->v; ({ const Value t9987[] = {Value(((num(element(element(p_10482, 2.0), 0.0)) - num(e_10483)) - 0.022)), add(element(element(p_10482, 2.0), 1.0), Value(0.009))}; invoke(t9986, NM(139), SITE(6413), t9987, uint32_t(2)); }); });
(void)({ const Value t9988 = c2_10394->v; ({ const Value t9989[] = {Value(((num(element(element(p_10482, 2.0), 0.0)) - num(e_10483)) - 0.006)), Value((num(element(element(p_10482, 2.0), 1.0)) - 0.004))}; invoke(t9988, NM(138), SITE(6414), t9989, uint32_t(2)); }); });
}
}
(void)({ const Value t9990 = K_10401; ({ const Value t9991[] = {TX(562), Value(0.004)}; invoke(t9990, NM(271), SITE(6415), t9991, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9992 = c2_10394->v; invoke(t9992, NM(61), SITE(6416), nullptr, uint32_t(0)); });
return undefined;
}
// disc 26824
Value w746(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value css11_11129 = c.fn->held_()[2];  Value x_11167 = c[0]; Value y_11168 = c[1]; Value r_11169 = c[2]; Value fill_11170 = c[3]; 
(void)({ const Value t11983 = c2_11127; invoke(t11983, NM(132), SITE(7682), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_11127; ({ const Value t11985[] = {({ const Value t11986 = self; ({ const Value t11987[] = {x_11167}; invoke(t11986, NM(76), SITE(7683), t11987, uint32_t(1)); }); }), ({ const Value t11988 = self; ({ const Value t11989[] = {y_11168, x_11167}; invoke(t11988, NM(198), SITE(7684), t11989, uint32_t(2)); }); }), Value((num(r_11169) * m3_11139)), Value(0.0), Value(7.0)}; invoke(t11984, NM(146), SITE(7685), t11985, uint32_t(5)); }); });
(void)({ const Value t11991 = (equal(Value(kindOf(fill_11170)), TX(86)) ? fill_11170 : ({ const Value t11990[] = {fill_11170, Value(1.0)}; call(css11_11129, undefined, t11990, uint32_t(2)); })); set(c2_11127, NM(49), t11991, SITE(7686)); t11991; });
(void)({ const Value t11992 = c2_11127; invoke(t11992, NM(134), SITE(7687), nullptr, uint32_t(0)); });
return undefined;
}
// function 28215
Value w853(const Call& c) { (void)c;   const Value S37_11621 = c.fn->held_()[0];   
return ({ const Value t13500 = get(S37_11621, NM(156), SITE(8584)); ({ const Value t13501[] = {Value(function(w854, "", 1, {}, 2))}; invoke(t13500, NM(268), SITE(8585), t13501, uint32_t(1)); }); });
}
// function 28558
Value w916(const Call& c) { (void)c;     Value a2_11750 = c[0]; 
return Value(({ const double t14230 = 0.0; set(a2_11750, NM(433), Value(t14230), SITE(9079)); t14230; }));
}
// function 28665
Value w932(const Call& c) { (void)c;     Value a2_11782 = c[0]; 
return ({ const Value t14453 = a2_11782; ({ const Value t14454[] = {TX(889), Value(3.0)}; invoke(t14453, NM(890), SITE(9242), t14454, uint32_t(2)); }); });
}
// function 28693
Value w938(const Call& c) { (void)c;     Value q2_11794 = c[0]; 
return Value(({ const bool t14522 = true; set(q2_11794, NM(896), Value(t14522), SITE(9293)); t14522; }));
}
// function 28722
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11813 = c[0]; 
Value a2_11814 = ({ const Value t14589 = S37_11813; ({ const Value t14590[] = {TX(665), TX(35)}; invoke(t14589, NM(888), SITE(9330), t14590, uint32_t(2)); }); });
(void)({ const Value t14591 = TX(1017); set(a2_11814, NM(10), t14591, SITE(9331)); t14591; });
(void)(co_await Each{({ const Value t14592 = a2_11814; ({ const Value t14593[] = {get(S37_11813, NM(0), SITE(9332)), get(S37_11813, NM(74), SITE(9333))}; invoke(t14592, NM(886), SITE(9334), t14593, uint32_t(2)); }); })});
(void)({ const double t14594 = 1.0; set(a2_11814, NM(85), Value(t14594), SITE(9335)); t14594; });
(void)({ const Value t14595 = S37_11813; ({ const Value t14596[] = {({ const Value t14597 = a2_11814; ({ const Value t14598[] = {TX(656), Value(6.0), made(SHAPE(92), {TX(1017)})}; invoke(t14597, NM(890), SITE(9336), t14598, uint32_t(3)); }); })}; invoke(t14595, NM(283), SITE(9337), t14596, uint32_t(1)); }); });
Value m3_11815 = ({ const Value t14599 = S37_11813; ({ const Value t14600[] = {TX(1018), null, made(SHAPE(194), {add(element(get(S37_11813, NM(288), SITE(9338)), 1.0), Value(1.0)), Value((num(get(S37_11813, NM(74), SITE(9339))) - 0.1)), Value((-1.0))})}; invoke(t14599, NM(889), SITE(9340), t14600, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14601 = m3_11815; ({ const Value t14602[] = {add(get(S37_11813, NM(0), SITE(9341)), Value(1.0)), Value((num(get(S37_11813, NM(74), SITE(9342))) - 0.1)), made(SHAPE(169), {Value(2.6)})}; invoke(t14601, NM(886), SITE(9343), t14602, uint32_t(3)); }); })});
(void)({ const Value t14603 = TX(564); set(m3_11815, NM(914), t14603, SITE(9344)); t14603; });
(void)({ const Value t14604 = S37_11813; ({ const Value t14605[] = {TX(563), Value((-14.0)), m3_11815}; invoke(t14604, NM(870), SITE(9345), t14605, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14606 = S37_11813; ({ const Value t14607[] = {Value(2.0)}; invoke(t14606, NM(822), SITE(9346), t14607, uint32_t(1)); }); })});
(void)({ const Value t14608 = TX(1018); set(m3_11815, NM(914), t14608, SITE(9347)); t14608; });
(void)(co_await Each{({ const Value t14609 = m3_11815; ({ const Value t14610[] = {add(get(S37_11813, NM(0), SITE(9348)), Value(0.3)), Value((num(get(S37_11813, NM(74), SITE(9349))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t14609, NM(886), SITE(9350), t14610, uint32_t(3)); }); })});
(void)({ const Value t14611 = ({ 0.0; undefined; }); set(a2_11814, NM(10), t14611, SITE(9351)); t14611; });
(void)({ const Value t14612 = S37_11813; ({ const Value t14613[] = {TX(967), Value((-14.0)), a2_11814}; invoke(t14612, NM(870), SITE(9352), t14613, uint32_t(3)); }); });
(void)({ const Value t14614 = S37_11813; ({ const Value t14615[] = {({ const Value t14616 = a2_11814; ({ const Value t14617[] = {TX(907), Value(2.0)}; invoke(t14616, NM(890), SITE(9353), t14617, uint32_t(2)); }); })}; invoke(t14614, NM(283), SITE(9354), t14615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14618 = m3_11815; ({ const Value t14619[] = {add(get(S37_11813, NM(0), SITE(9355)), Value(3.4)), Value((num(get(S37_11813, NM(74), SITE(9356))) - 0.1)), made(SHAPE(169), {Value(3.4)})}; invoke(t14618, NM(886), SITE(9357), t14619, uint32_t(3)); }); })});
(void)({ const Value t14620 = TX(564); set(m3_11815, NM(914), t14620, SITE(9358)); t14620; });
(void)({ const double t14621 = 1.0; set(m3_11815, NM(727), Value(t14621), SITE(9359)); t14621; });
(void)(co_await Each{({ const Value t14622 = S37_11813; ({ const Value t14623[] = {({ const Value t14624 = S37_11813; ({ const Value t14625[] = {Value(4.0), Value(8.0)}; invoke(t14624, NM(86), SITE(9360), t14625, uint32_t(2)); }); })}; invoke(t14622, NM(822), SITE(9361), t14623, uint32_t(1)); }); })});
(void)({ const double t14626 = 0.0; set(m3_11815, NM(727), Value(t14626), SITE(9362)); t14626; });
(void)(co_await Each{({ const Value t14627 = a2_11814; ({ const Value t14628[] = {TX(712), Value(2.4)}; invoke(t14627, NM(890), SITE(9363), t14628, uint32_t(2)); }); })});
(void)({ const Value t14629 = TX(1018); set(m3_11815, NM(914), t14629, SITE(9364)); t14629; });
(void)({ const Value t14630 = S37_11813; ({ const Value t14631[] = {({ const Value t14632 = Value(function(w950, "", 0, {m3_11815, S37_11813}, 0)); call(t14632, undefined, nullptr, uint32_t(0)); })}; invoke(t14630, NM(283), SITE(9365), t14631, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14633 = a2_11814; ({ const Value t14634[] = {Value((-1.0))}; invoke(t14633, NM(892), SITE(9366), t14634, uint32_t(1)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28767
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11827 = c[0]; 
Value c2_11828 = ({ const Value t14681 = S37_11827; ({ const Value t14682[] = {TX(987), get(S37_11827, NM(0), SITE(9404)), add(get(S37_11827, NM(74), SITE(9405)), Value(0.04)), made(SHAPE(177), {TX(810)})}; invoke(t14681, NM(895), SITE(9406), t14682, uint32_t(4)); }); }); Value a2_11829 = ({ const Value t14683 = S37_11827; ({ const Value t14684[] = {TX(888), TX(668)}; invoke(t14683, NM(888), SITE(9407), t14684, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14685 = a2_11829; ({ const Value t14686[] = {get(S37_11827, NM(0), SITE(9408)), get(S37_11827, NM(74), SITE(9409))}; invoke(t14685, NM(886), SITE(9410), t14686, uint32_t(2)); }); })});
(void)({ const double t14687 = 1.0; set(a2_11829, NM(85), Value(t14687), SITE(9411)); t14687; });
(void)({ const Value t14688 = TX(992); set(a2_11829, NM(433), t14688, SITE(9412)); t14688; });
(void)({ const Value t14689 = S37_11827; ({ const Value t14690[] = {TX(988), Value((-24.0)), a2_11829}; invoke(t14689, NM(870), SITE(9413), t14690, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14691 = a2_11829; ({ const Value t14692[] = {TX(992), ({ const Value t14693 = S37_11827; ({ const Value t14694[] = {Value(15.0), Value(30.0)}; invoke(t14693, NM(86), SITE(9414), t14694, uint32_t(2)); }); })}; invoke(t14691, NM(890), SITE(9415), t14692, uint32_t(2)); }); })});
if (truthy(({ const Value t14697 = get(get(S37_11827, NM(907), SITE(9416)), NM(753), SITE(9417)); truthy(t14697) ? t14697 : ({ const Value t14695 = S37_11827; ({ const Value t14696[] = {Value(0.4)}; invoke(t14695, NM(571), SITE(9418), t14696, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t14698 = S37_11827; ({ const Value t14699[] = {TX(967), Value((-22.0)), a2_11829}; invoke(t14698, NM(870), SITE(9419), t14699, uint32_t(3)); }); });
(void)({ const double t14700 = 0.0; set(a2_11829, NM(433), Value(t14700), SITE(9420)); t14700; });
(void)(co_await Each{({ const Value t14701 = a2_11829; ({ const Value t14702[] = {TX(931), Value(1.0)}; invoke(t14701, NM(890), SITE(9421), t14702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14703 = a2_11829; ({ const Value t14704[] = {TX(1006), Value(2.0)}; invoke(t14703, NM(890), SITE(9422), t14704, uint32_t(2)); }); })});
}
}
(void)({ const double t14705 = 0.0; set(a2_11829, NM(433), Value(t14705), SITE(9423)); t14705; });
(void)(co_await Each{({ const Value t14706 = a2_11829; ({ const Value t14707[] = {TX(711), Value(3.0)}; invoke(t14706, NM(890), SITE(9424), t14707, uint32_t(2)); }); })});
(void)({ const bool t14708 = true; set(c2_11828, NM(896), Value(t14708), SITE(9425)); t14708; });
(void)(co_await Each{({ const Value t14709 = a2_11829; invoke(t14709, NM(420), SITE(9426), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29509
static Sleeper g1060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12063 = c[0]; 
Value v_12064 = (co_await Each{({ const Value t16391 = S37_12063; ({ const Value t16392[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16391, NM(898), SITE(10509), t16392, uint32_t(1)); }); })});
if (!truthy(v_12064)) {
co_return undefined;
}
Value a2_12065 = ({ const Value t16393 = v_12064; ({ const Value t16394[] = {TX(665)}; invoke(t16393, NM(892), SITE(10510), t16394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16395 = a2_12065; ({ const Value t16396[] = {add(get(v_12064, NM(508), SITE(10511)), Value(0.5)), get(v_12064, NM(77), SITE(10512))}; invoke(t16395, NM(886), SITE(10513), t16396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16397 = a2_12065; ({ const Value t16398[] = {TX(638), Value(14.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16397, NM(890), SITE(10514), t16398, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16399 = a2_12065; ({ const Value t16400[] = {Value(8.0)}; invoke(t16399, NM(331), SITE(10515), t16400, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16401 = v_12064; ({ const Value t16402[] = {a2_12065}; invoke(t16401, NM(899), SITE(10516), t16402, uint32_t(1)); }); })});
(void)({ const Value t16403 = v_12064; invoke(t16403, NM(900), SITE(10517), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16404 = S37_12063; ({ const Value t16405[] = {Value(1.0)}; invoke(t16404, NM(822), SITE(10518), t16405, uint32_t(1)); }); })});
Value b_12066 = ({ const Value t16406 = S37_12063; ({ const Value t16407[] = {TX(888), TX(668)}; invoke(t16406, NM(888), SITE(10519), t16407, uint32_t(2)); }); });
(void)({ const Value t16408 = S37_12063; ({ const Value t16409[] = {TX(1034), Value((-10.0)), b_12066}; invoke(t16408, NM(870), SITE(10520), t16409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16410 = b_12066; ({ const Value t16411[] = {add(get(v_12064, NM(330), SITE(10521)), Value(1.4)), get(v_12064, NM(77), SITE(10522)), made(SHAPE(179), {Value(true)})}; invoke(t16410, NM(886), SITE(10523), t16411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16412 = b_12066; ({ const Value t16413[] = {TX(771), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16412, NM(890), SITE(10524), t16413, uint32_t(3)); }); })});
Value c2_12067 = ({ const Value t16414 = v_12064; ({ const Value t16415[] = {get(a2_12065, NM(9), SITE(10525))}; invoke(t16414, NM(892), SITE(10526), t16415, uint32_t(1)); }); });
(void)({ const Value t16416 = global(NM(2), SITE(10527)); ({ const Value t16417[] = {c2_12067, made(SHAPE(225), {get(a2_12065, NM(102), SITE(10528)), get(a2_12065, NM(103), SITE(10529)), get(a2_12065, NM(104), SITE(10530)), get(a2_12065, NM(105), SITE(10531)), get(a2_12065, NM(107), SITE(10532)), get(a2_12065, NM(115), SITE(10533)), get(a2_12065, NM(116), SITE(10534)), get(a2_12065, NM(123), SITE(10535)), get(a2_12065, NM(110), SITE(10536))})}; invoke(t16416, NM(400), SITE(10537), t16417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16418 = c2_12067; ({ const Value t16419[] = {add(get(v_12064, NM(508), SITE(10538)), Value(0.5)), get(v_12064, NM(77), SITE(10539))}; invoke(t16418, NM(886), SITE(10540), t16419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16420 = c2_12067; ({ const Value t16421[] = {TX(907), Value(2.0)}; invoke(t16420, NM(890), SITE(10541), t16421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16422 = c2_12067; ({ const Value t16423[] = {TX(638), Value(2.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16422, NM(890), SITE(10542), t16423, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16424 = S37_12063; ({ const Value t16425[] = {({ const Value t16426 = c2_12067; ({ const Value t16427[] = {TX(712), Value(2.0)}; invoke(t16426, NM(890), SITE(10543), t16427, uint32_t(2)); }); }), ({ const Value t16428 = b_12066; ({ const Value t16429[] = {TX(663), Value(3.0)}; invoke(t16428, NM(890), SITE(10544), t16429, uint32_t(2)); }); })}; invoke(t16424, NM(232), SITE(10545), t16425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = S37_12063; ({ const Value t16431[] = {({ const Value t16432 = v_12064; ({ const Value t16433[] = {c2_12067}; invoke(t16432, NM(899), SITE(10546), t16433, uint32_t(1)); }); }), ({ const Value t16434 = b_12066; invoke(t16434, NM(420), SITE(10547), nullptr, uint32_t(0)); })}; invoke(t16430, NM(232), SITE(10548), t16431, uint32_t(2)); }); })});
(void)({ const Value t16435 = v_12064; invoke(t16435, NM(900), SITE(10549), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16436 = S37_12063; ({ const Value t16437[] = {Value(1.2)}; invoke(t16436, NM(822), SITE(10550), t16437, uint32_t(1)); }); })});
(void)({ const Value t16438 = v_12064; invoke(t16438, NM(901), SITE(10551), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29849
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12155 = c[0]; 
Value v_12156 = (co_await Each{({ const Value t17051 = S37_12155; ({ const Value t17052[] = {made(SHAPE(218), {TX(1089)})}; invoke(t17051, NM(898), SITE(10995), t17052, uint32_t(1)); }); })});
if (!truthy(v_12156)) {
co_return undefined;
}
Value a2_12157 = ({ const Value t17053 = v_12156; ({ const Value t17054[] = {({ const Value t17055 = S37_12155; ({ const Value t17056[] = {TX(699), TX(653), TX(1118)}; invoke(t17055, NM(887), SITE(10996), t17056, uint32_t(3)); }); })}; invoke(t17053, NM(892), SITE(10997), t17054, uint32_t(1)); }); });
(void)({ const double t17057 = 0.0; set(a2_12157, NM(636), Value(t17057), SITE(10998)); t17057; });
(void)(co_await Each{({ const Value t17058 = a2_12157; ({ const Value t17059[] = {add(get(v_12156, NM(508), SITE(10999)), Value(0.5)), get(v_12156, NM(77), SITE(11000))}; invoke(t17058, NM(886), SITE(11001), t17059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17060 = a2_12157; ({ const Value t17061[] = {TX(638), Value(13.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t17060, NM(890), SITE(11002), t17061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17062 = a2_12157; ({ const Value t17063[] = {TX(47), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17062, NM(890), SITE(11003), t17063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17064 = a2_12157; ({ const Value t17065[] = {TX(47), Value(1.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t17064, NM(890), SITE(11004), t17065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17066 = v_12156; ({ const Value t17067[] = {a2_12157}; invoke(t17066, NM(899), SITE(11005), t17067, uint32_t(1)); }); })});
(void)({ const Value t17068 = v_12156; invoke(t17068, NM(900), SITE(11006), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17069 = S37_12155; ({ const Value t17070[] = {Value(1.0)}; invoke(t17069, NM(822), SITE(11007), t17070, uint32_t(1)); }); })});
(void)({ const Value t17071 = v_12156; invoke(t17071, NM(922), SITE(11008), nullptr, uint32_t(0)); });
Value b_12158 = ({ const Value t17072 = S37_12155; ({ const Value t17073[] = {TX(888), TX(668)}; invoke(t17072, NM(888), SITE(11009), t17073, uint32_t(2)); }); });
(void)({ const Value t17074 = S37_12155; ({ const Value t17075[] = {TX(1034), Value((-8.0)), b_12158}; invoke(t17074, NM(870), SITE(11010), t17075, uint32_t(3)); }); });
(void)({ const Value t17076 = TX(609); set(b_12158, NM(10), t17076, SITE(11011)); t17076; });
(void)(co_await Each{({ const Value t17077 = b_12158; ({ const Value t17078[] = {add(({ const Value t17079[] = {S37_12155}; call(G.door_922, undefined, t17079, uint32_t(1)); }), Value(6.0)), get(G.Z_938, NM(923), SITE(11012)), made(SHAPE(179), {Value(true)})}; invoke(t17077, NM(886), SITE(11013), t17078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17080 = b_12158; ({ const Value t17081[] = {TX(904), Value(3.4)}; invoke(t17080, NM(890), SITE(11014), t17081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17082 = b_12158; ({ const Value t17083[] = {TX(1021), Value(3.0)}; invoke(t17082, NM(890), SITE(11015), t17083, uint32_t(2)); }); })});
if (truthy(({ const Value t17084 = S37_12155; ({ const Value t17085[] = {Value(0.5)}; invoke(t17084, NM(571), SITE(11016), t17085, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17086 = b_12158; ({ const Value t17087[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t17086, NM(890), SITE(11017), t17087, uint32_t(3)); }); })});
Value c2_12159 = (co_await Each{({ const Value t17088[] = {S37_12155, Value((num(({ const Value t17089[] = {S37_12155}; call(G.door_922, undefined, t17089, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5331, undefined, t17088, uint32_t(3)); })});
if (truthy(c2_12159)) {
{
(void)({ const double t17090 = (-1.0); set(b_12158, NM(85), Value(t17090), SITE(11018)); t17090; });
(void)(co_await Each{({ const Value t17091 = b_12158; ({ const Value t17092[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17091, NM(890), SITE(11019), t17092, uint32_t(3)); }); })});
(void)({ const Value t17093 = S37_12155; ({ const Value t17094[] = {TX(718), Value((-10.0)), c2_12159}; invoke(t17093, NM(870), SITE(11020), t17094, uint32_t(3)); }); });
(void)({ const Value t17095 = c2_12159; invoke(t17095, NM(922), SITE(11021), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17096 = b_12158; ({ const Value t17097[] = {TX(797), Value(2.0)}; invoke(t17096, NM(890), SITE(11022), t17097, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17098 = b_12158; invoke(t17098, NM(420), SITE(11023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29941
static Sleeper g1107(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12171 = c[0]; 
Value w_12172 = ({ const Value t17237 = S37_12171; ({ const Value t17238[] = {TX(652), TX(35)}; invoke(t17237, NM(888), SITE(11113), t17238, uint32_t(2)); }); }); Value t_12173 = ({ const Value t17239 = S37_12171; ({ const Value t17240[] = {({ Obj* t17241 = object(2); copyInto(t17241, ({ const Value t17242 = S37_12171; ({ const Value t17243[] = {TX(1118)}; invoke(t17242, NM(877), SITE(11114), t17243, uint32_t(1)); }); })); t17241->put(NM(636), Value(0.0)); Value{t17241}; }), TX(32)}; invoke(t17239, NM(888), SITE(11115), t17240, uint32_t(2)); }); });
(void)({ const double t17244 = 1.0; set(w_12172, NM(117), Value(t17244), SITE(11116)); t17244; });
(void)(co_await Each{({ const Value t17245 = S37_12171; ({ const Value t17246[] = {({ const Value t17247 = w_12172; ({ const Value t17248[] = {get(S37_12171, NM(0), SITE(11117)), get(S37_12171, NM(74), SITE(11118))}; invoke(t17247, NM(886), SITE(11119), t17248, uint32_t(2)); }); }), ({ const Value t17249 = t_12173; ({ const Value t17250[] = {add(get(S37_12171, NM(0), SITE(11120)), Value(1.2)), get(S37_12171, NM(74), SITE(11121))}; invoke(t17249, NM(886), SITE(11122), t17250, uint32_t(2)); }); })}; invoke(t17245, NM(232), SITE(11123), t17246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17251 = t_12173; ({ const Value t17252[] = {add(get(S37_12171, NM(0), SITE(11124)), Value(0.5)), get(S37_12171, NM(74), SITE(11125)), made(SHAPE(179), {Value(true)})}; invoke(t17251, NM(886), SITE(11126), t17252, uint32_t(3)); }); })});
(void)({ const Value t17253 = S37_12171; ({ const Value t17254[] = {TX(967), Value((-10.0)), w_12172}; invoke(t17253, NM(870), SITE(11127), t17254, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17255 = S37_12171; ({ const Value t17256[] = {({ const Value t17257 = t_12173; ({ const Value t17258[] = {TX(908), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t17257, NM(890), SITE(11128), t17258, uint32_t(3)); }); }), ({ const Value t17259 = w_12172; ({ const Value t17260[] = {TX(908), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17259, NM(890), SITE(11129), t17260, uint32_t(3)); }); })}; invoke(t17255, NM(232), SITE(11130), t17256, uint32_t(2)); }); })});
if (truthy(({ const Value t17261 = S37_12171; ({ const Value t17262[] = {Value(0.55)}; invoke(t17261, NM(571), SITE(11131), t17262, uint32_t(1)); }); }))) {
{
(void)({ const Value t17263 = S37_12171; ({ const Value t17264[] = {TX(965), Value((-12.0)), w_12172}; invoke(t17263, NM(870), SITE(11132), t17264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17265 = S37_12171; ({ const Value t17266[] = {({ const Value t17267 = w_12172; ({ const Value t17268[] = {TX(1129), Value(1.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17267, NM(890), SITE(11133), t17268, uint32_t(3)); }); }), ({ const Value t17269 = t_12173; ({ const Value t17270[] = {TX(907), Value(1.0)}; invoke(t17269, NM(890), SITE(11134), t17270, uint32_t(2)); }); })}; invoke(t17265, NM(232), SITE(11135), t17266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17271 = S37_12171; ({ const Value t17272[] = {({ const Value t17273 = w_12172; ({ const Value t17274[] = {TX(1129), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17273, NM(890), SITE(11136), t17274, uint32_t(3)); }); }), ({ const Value t17275 = t_12173; ({ const Value t17276[] = {TX(986), Value(1.6)}; invoke(t17275, NM(890), SITE(11137), t17276, uint32_t(2)); }); })}; invoke(t17271, NM(232), SITE(11138), t17272, uint32_t(2)); }); })});
(void)({ const Value t17277 = S37_12171; ({ const Value t17278[] = {({ const Value t17279 = t_12173; ({ const Value t17280[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17279, NM(892), SITE(11139), t17280, uint32_t(2)); }); })}; invoke(t17277, NM(283), SITE(11140), t17278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17281 = w_12172; ({ const Value t17282[] = {TX(667), Value(2.0)}; invoke(t17281, NM(890), SITE(11141), t17282, uint32_t(2)); }); })});
(void)({ const Value t17283 = S37_12171; ({ const Value t17284[] = {TX(946), Value((-14.0)), w_12172}; invoke(t17283, NM(870), SITE(11142), t17284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17285 = w_12172; ({ const Value t17286[] = {TX(743), Value(3.0)}; invoke(t17285, NM(890), SITE(11143), t17286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17287 = w_12172; ({ const Value t17288[] = {Value(1.0)}; invoke(t17287, NM(892), SITE(11144), t17288, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17289 = 0.0; set(w_12172, NM(117), Value(t17289), SITE(11145)); t17289; });
(void)({ const double t17290 = 1.0; set(t_12173, NM(117), Value(t17290), SITE(11146)); t17290; });
Value h4_12174 = ({ const Value t17291 = S37_12171; ({ const Value t17292[] = {({ const Value t17293 = S37_12171; ({ const Value t17294[] = {TX(924), TX(653), TX(740), TX(699)}; invoke(t17293, NM(887), SITE(11147), t17294, uint32_t(4)); }); }), TX(32), get(S37_12171, NM(74), SITE(11148))}; invoke(t17291, NM(888), SITE(11149), t17292, uint32_t(3)); }); }); Value d_12175 = ({ const Value t17300 = ({ const Value t17295 = S37_12171; ({ const Value t17296[] = {Value(0.5)}; invoke(t17295, NM(571), SITE(11150), t17296, uint32_t(1)); }); }); !truthy(t17300) ? t17300 : ({ const Value t17297 = S37_12171; ({ const Value t17298[] = {({ const Value t17299[] = {S37_12171}; call(G.breed_941, undefined, t17299, uint32_t(1)); }), h4_12174}; invoke(t17297, NM(889), SITE(11151), t17298, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17301 = S37_12171; ({ const Value t17302[] = {({ const Value t17303 = t_12173; ({ const Value t17304[] = {Value((num(element(get(S37_12171, NM(288), SITE(11152)), 1.0)) - 1.0)), get(S37_12171, NM(74), SITE(11153)), made(SHAPE(179), {Value(true)})}; invoke(t17303, NM(886), SITE(11154), t17304, uint32_t(3)); }); }), ({ const Value t17305 = h4_12174; ({ const Value t17306[] = {Value((num(element(get(S37_12171, NM(288), SITE(11155)), 1.0)) - 2.4)), get(S37_12171, NM(74), SITE(11156))}; invoke(t17305, NM(886), SITE(11157), t17306, uint32_t(2)); }); })}; invoke(t17301, NM(232), SITE(11158), t17302, uint32_t(2)); }); })});
if (truthy(d_12175)) {
{
(void)({ const bool t17308 = ({ const bool t17307 = true; set(d_12175, NM(445), Value(t17307), SITE(11159)); t17307; }); set(d_12175, NM(891), Value(t17308), SITE(11160)); t17308; });
(void)({ const Value t17309[] = {S37_12171, d_12175, Value((-8.0))}; call(G.bark_942, undefined, t17309, uint32_t(3)); });
}
}
(void)({ const Value t17310 = S37_12171; ({ const Value t17311[] = {TX(1034), Value((-8.0)), h4_12174}; invoke(t17310, NM(870), SITE(11161), t17311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17312 = S37_12171; ({ const Value t17313[] = {({ const Value t17314 = t_12173; ({ const Value t17315[] = {TX(986), Value(2.0)}; invoke(t17314, NM(890), SITE(11162), t17315, uint32_t(2)); }); }), ({ const Value t17316 = h4_12174; ({ const Value t17317[] = {TX(743), Value(2.0)}; invoke(t17316, NM(890), SITE(11163), t17317, uint32_t(2)); }); })}; invoke(t17312, NM(232), SITE(11164), t17313, uint32_t(2)); }); })});
(void)({ const double t17318 = 0.0; set(t_12173, NM(117), Value(t17318), SITE(11165)); t17318; });
(void)({ const double t17319 = 1.0; set(h4_12174, NM(117), Value(t17319), SITE(11166)); t17319; });
(void)({ const Value t17320 = S37_12171; ({ const Value t17321[] = {({ const Value t17322 = t_12173; ({ const Value t17323[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17322, NM(892), SITE(11167), t17323, uint32_t(2)); }); })}; invoke(t17320, NM(283), SITE(11168), t17321, uint32_t(1)); }); });
if (truthy(d_12175)) {
(void)({ const bool t17325 = ({ const bool t17324 = false; set(d_12175, NM(445), Value(t17324), SITE(11169)); t17324; }); set(d_12175, NM(891), Value(t17325), SITE(11170)); t17325; });
}
(void)(co_await Each{({ const Value t17326 = h4_12174; ({ const Value t17327[] = {add(get(S37_12171, NM(0), SITE(11171)), Value(0.8)), get(S37_12171, NM(74), SITE(11172))}; invoke(t17326, NM(886), SITE(11173), t17327, uint32_t(2)); }); })});
(void)({ const double t17328 = 0.0; set(h4_12174, NM(117), Value(t17328), SITE(11174)); t17328; });
(void)({ const double t17329 = 1.0; set(w_12172, NM(117), Value(t17329), SITE(11175)); t17329; });
(void)(co_await Each{({ const Value t17330 = S37_12171; ({ const Value t17331[] = {({ const Value t17332 = w_12172; ({ const Value t17333[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17332, NM(890), SITE(11176), t17333, uint32_t(3)); }); }), ({ const Value t17334 = h4_12174; ({ const Value t17335[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17334, NM(890), SITE(11177), t17335, uint32_t(3)); }); })}; invoke(t17330, NM(232), SITE(11178), t17331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17336 = S37_12171; ({ const Value t17337[] = {({ const Value t17338 = w_12172; ({ const Value t17339[] = {Value((-1.0))}; invoke(t17338, NM(892), SITE(11179), t17339, uint32_t(1)); }); }), ({ const Value t17340 = h4_12174; ({ const Value t17341[] = {Value(1.0)}; invoke(t17340, NM(892), SITE(11180), t17341, uint32_t(1)); }); })}; invoke(t17336, NM(232), SITE(11181), t17337, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30105
static Sleeper g1125(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12210 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1]; const Value i_12211 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17651 = a2_12210; ({ const Value t17652[] = {({ Value t17653 = add(get(S37_12206, NM(0), SITE(11413)), Value(4.0)); add(t17653, Value((num(i_12211) * 0.8))); }), get(G.Z_938, NM(79), SITE(11414))}; invoke(t17651, NM(886), SITE(11415), t17652, uint32_t(2)); }); })});
(void)({ const double t17654 = (-1.0); set(a2_12210, NM(85), Value(t17654), SITE(11416)); t17654; });
(void)(co_await Each{({ const Value t17655 = a2_12210; ({ const Value t17656[] = {({ const Value t17657 = S37_12206; ({ const Value t17658[] = {TX(603), TX(907), TX(452)}; invoke(t17657, NM(887), SITE(11417), t17658, uint32_t(3)); }); }), Value(12.0), made(SHAPE(92), {(truthy(({ const Value t17659 = S37_12206; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(571), SITE(11418), t17660, uint32_t(1)); }); })) ? TX(46) : ({ 0.0; undefined; }))})}; invoke(t17655, NM(890), SITE(11419), t17656, uint32_t(3)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30663
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12360 = c[0]; 
Value a2_12361 = ({ const Value t18653 = S37_12360; ({ const Value t18654[] = {({ const Value t18655 = S37_12360; ({ const Value t18656[] = {TX(653), TX(893), TX(670)}; invoke(t18655, NM(887), SITE(12070), t18656, uint32_t(3)); }); }), ({ const Value t18657 = S37_12360; ({ const Value t18658[] = {TX(35), TX(32)}; invoke(t18657, NM(887), SITE(12071), t18658, uint32_t(2)); }); })}; invoke(t18653, NM(888), SITE(12072), t18654, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18659 = a2_12361; ({ const Value t18660[] = {Value((num(get(G.WC_898, NM(826), SITE(12073))) - 0.5)), get(G.Z_938, NM(310), SITE(12074)), made(SHAPE(179), {Value(true)})}; invoke(t18659, NM(886), SITE(12075), t18660, uint32_t(3)); }); })});
{ double i_12363 = 0.0;
for (; (i_12363 < 3.0); (i_12363 = (i_12363 + 1.0))) {
{
(void)({ const double t18662 = 1.0; set(a2_12361, NM(85), Value(t18662), SITE(12076)); t18662; });
(void)({ const Value t18663 = S37_12360; ({ const Value t18664[] = {TX(1193), Value((-22.0)), a2_12361}; invoke(t18663, NM(870), SITE(12077), t18664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18665 = a2_12361; ({ const Value t18666[] = {TX(1129), Value(0.9)}; invoke(t18665, NM(890), SITE(12078), t18666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18667 = a2_12361; ({ const Value t18668[] = {TX(689), ({ const Value t18669 = S37_12360; ({ const Value t18670[] = {Value(2.0), Value(4.0)}; invoke(t18669, NM(86), SITE(12079), t18670, uint32_t(2)); }); })}; invoke(t18667, NM(890), SITE(12080), t18668, uint32_t(2)); }); })});
}
} }
(void)({ const Value t18671 = a2_12361; ({ const Value t18672[] = {TX(1034), Value((-20.0))}; invoke(t18671, NM(935), SITE(12081), t18672, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18673 = a2_12361; ({ const Value t18674[] = {TX(904), Value(2.4)}; invoke(t18673, NM(890), SITE(12082), t18674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18675 = a2_12361; ({ const Value t18676[] = {Value(16.5), get(G.Z_938, NM(508), SITE(12083)), made(SHAPE(179), {Value(true)})}; invoke(t18675, NM(886), SITE(12084), t18676, uint32_t(3)); }); })});
(void)({ const Value t18677 = S37_12360; ({ const Value t18678[] = {TX(1187), Value((-27.0)), a2_12361}; invoke(t18677, NM(870), SITE(12085), t18678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18679 = a2_12361; ({ const Value t18680[] = {TX(1189), Value(8.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18679, NM(890), SITE(12086), t18680, uint32_t(3)); }); })});
Value o_12362 = ({ const Value t18681 = S37_12360; ({ const Value t18682[] = {TX(652), get(G.WC_898, NM(826), SITE(12087)), get(G.Z_938, NM(310), SITE(12088))}; invoke(t18681, NM(421), SITE(12089), t18682, uint32_t(3)); }); });
(void)({ const double t18683 = 1.0; set(o_12362, NM(85), Value(t18683), SITE(12090)); t18683; });
(void)({ const Value t18684 = S37_12360; ({ const Value t18685[] = {TX(1108), Value((-24.0)), o_12362}; invoke(t18684, NM(870), SITE(12091), t18685, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18686 = o_12362; ({ const Value t18687[] = {TX(743), Value(2.0)}; invoke(t18686, NM(890), SITE(12092), t18687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18688 = o_12362; ({ const Value t18689[] = {TX(773), Value(2.4)}; invoke(t18688, NM(890), SITE(12093), t18689, uint32_t(2)); }); })});
(void)({ const Value t18690 = S37_12360; ({ const Value t18691[] = {({ const Value t18692 = o_12362; ({ const Value t18693[] = {Value((-1.0))}; invoke(t18692, NM(892), SITE(12094), t18693, uint32_t(1)); }); })}; invoke(t18690, NM(283), SITE(12095), t18691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18694 = a2_12361; ({ const Value t18695[] = {TX(907), Value(2.0)}; invoke(t18694, NM(890), SITE(12096), t18695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18696 = a2_12361; ({ const Value t18697[] = {Value(1.0)}; invoke(t18696, NM(892), SITE(12097), t18697, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 31582
static Sleeper g1297(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12677 = c[0]; Value d_12678 = c[1]; Value t20709 = c[2]; if (t20709.undef()) t20709 = Value(2.0); Value n3_12679 = t20709; 
(void)({ const bool t20710 = true; set(d_12678, NM(891), Value(t20710), SITE(13384)); t20710; });
{ double i_12680 = 0.0;
for (; less(Value(i_12680), n3_12679, 0); (i_12680 = (i_12680 + 1.0))) {
{
(void)(co_await Each{({ const Value t20712 = d_12678; ({ const Value t20713[] = {({ Value t20716 = get(d_12678, NM(0), SITE(13385)); add(t20716, ({ const Value t20714 = S37_12677; ({ const Value t20715[] = {Value((-0.9)), Value(0.9)}; invoke(t20714, NM(86), SITE(13386), t20715, uint32_t(2)); }); })); }), ({ Value t20719 = get(d_12678, NM(74), SITE(13387)); add(t20719, ({ const Value t20717 = S37_12677; ({ const Value t20718[] = {Value((-0.2)), Value(0.2)}; invoke(t20717, NM(86), SITE(13388), t20718, uint32_t(2)); }); })); }), made(SHAPE(169), {Value(0.7)})}; invoke(t20712, NM(886), SITE(13389), t20713, uint32_t(3)); }); })});
(void)({ const double t20720 = 1.0; set(d_12678, NM(727), Value(t20720), SITE(13390)); t20720; });
(void)(co_await Each{({ const Value t20721 = S37_12677; ({ const Value t20722[] = {({ const Value t20723 = S37_12677; ({ const Value t20724[] = {Value(0.8), Value(2.2)}; invoke(t20723, NM(86), SITE(13391), t20724, uint32_t(2)); }); })}; invoke(t20721, NM(822), SITE(13392), t20722, uint32_t(1)); }); })});
(void)({ const double t20725 = 0.0; set(d_12678, NM(727), Value(t20725), SITE(13393)); t20725; });
}
} }
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33306
Value w1383(const Call& c) { (void)c;     Value a2_12943 = c[0]; 
return ({ const Value t22265 = a2_12943; ({ const Value t22266[] = {TX(663), Value(4.0)}; invoke(t22265, NM(890), SITE(14403), t22266, uint32_t(2)); }); });
}
// col 35206
Value f1419(Value o_13164, Value css11_13152, Value mixc12_13153, Value L2_13154, double air_13160) { 
return ({ const Value t22813[] = {({ const Value t22814[] = {({ const Value t22815[] = {({ const Value t22816 = L2_13154; ({ const Value t22817[] = {o_13164}; invoke(t22816, NM(229), SITE(14894), t22817, uint32_t(1)); }); }), get(L2_13154, NM(238), SITE(14895)), Value((air_13160 * 0.8))}; call(mixc12_13153, undefined, t22815, uint32_t(3)); }), get(L2_13154, NM(62), SITE(14896)), Value((0.35 * num(get(L2_13154, NM(179), SITE(14897)))))}; call(mixc12_13153, undefined, t22814, uint32_t(3)); })}; call(css11_13152, undefined, t22813, uint32_t(1)); });
}
Value w1419(const Call& c) { (void)c; const Value css11_13152 = c.fn->held_()[0]; const Value mixc12_13153 = c.fn->held_()[1]; const Value L2_13154 = c.fn->held_()[2]; const double air_13160 = num(c.fn->held_()[3]); return Value(f1419(c[0], css11_13152, mixc12_13153, L2_13154, air_13160)); }
// function 38248
Value w1484(const Call& c) { (void)c;   const double x02_13763 = num(c.fn->held_()[0]); const double x12_13764 = num(c.fn->held_()[1]); const double y02_13765 = num(c.fn->held_()[2]); const double y12_13766 = num(c.fn->held_()[3]);  const Value t24133 = listOf(c[0]); Value x_13784 = element(t24133, 0.0); Value y_13785 = element(t24133, 1.0); 
return Value((((less(x_13784, Value((x02_13763 - 7.0)), 1) && less(x_13784, Value((x12_13764 + 7.0)), 0)) && less(y_13785, Value((y02_13765 - 5.0)), 1)) && less(y_13785, Value((y12_13766 + 5.0)), 0)));
}
// tube2 38305
Value f1490(Value c2_13816, Value q2_13817, Value A3_13818, Value tone3_13819, bool fine_13820) { Globals& G = *now_; 
const Value t24191 = q2_13817; needObject(t24191); Value r_13821 = get(t24191, NM(97), SITE(15877)); Value l_13822 = get(t24191, NM(156), SITE(15878)); Value M6_13823 = ({ Value t24192 = G.METAL_1089; element(t24192, get(q2_13817, NM(9), SITE(15879))); }); Value n3_13824 = lengthOf(l_13822, SITE(15880));
(void)({ const Value t24193 = c2_13816; invoke(t24193, NM(54), SITE(15881), nullptr, uint32_t(0)); });
(void)({ const Value t24194 = A3_13818; set(c2_13816, NM(151), t24194, SITE(15882)); t24194; });
(void)({ const Value t24195 = TX(70); set(c2_13816, NM(129), t24195, SITE(15883)); t24195; });
(void)({ const Value t24196 = (equal(get(q2_13817, NM(9), SITE(15884)), TX(235)) ? TX(70) : TX(647)); set(c2_13816, NM(130), t24196, SITE(15885)); t24196; });

(void)({ double t24197 = (2.0 * num(r_13821)); f1492(0.0, t24197, element(M6_13823, 0.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24198 = (num(r_13821) * 0.22); double t24199 = (1.5 * num(r_13821)); f1492(t24198, t24199, element(M6_13823, 1.0), 0.55, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24200 = (num(r_13821) * 0.34); double t24201 = (1.15 * num(r_13821)); f1492(t24200, t24201, element(M6_13823, 1.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24202 = (num(r_13821) * 0.5); double t24203 = (0.62 * num(r_13821)); f1492(t24202, t24203, element(M6_13823, 2.0), 0.55, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24204 = (num(r_13821) * 0.54); double t24205 = (0.3 * num(r_13821)); f1492(t24204, t24205, element(M6_13823, 2.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
if (fine_13820) {
(void)({ double t24206 = ((-num(r_13821)) * 0.74); double t24207 = (0.24 * num(r_13821)); f1492(t24206, t24207, element(M6_13823, 3.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
}
if (!equal(get(q2_13817, NM(9), SITE(15886)), TX(235))) {
{
const Value t24208 = listOf(element(l_13822, (num(n3_13824) - 1.0))); Value x_13833 = element(t24208, 0.0); Value y_13834 = element(t24208, 1.0);
(void)({ const Value t24209 = A3_13818; set(c2_13816, NM(151), t24209, SITE(15887)); t24209; });
(void)({ const Value t24213 = ({ const Value t24210[] = {({ const Value t24211 = c2_13816; ({ const Value t24212[] = {Value(0.0), add(y_13834, Value((num(r_13821) * 1.1))), Value(0.0), Value((num(y_13834) - (num(r_13821) * 1.1)))}; invoke(t24211, NM(225), SITE(15888), t24212, uint32_t(4)); }); }), get(G.METAL_1089, NM(1024), SITE(15889)), tone3_13819}; call(G.round4_1090, undefined, t24210, uint32_t(3)); }); set(c2_13816, NM(49), t24213, SITE(15890)); t24213; });
(void)({ const double t24214 = (num(A3_13818) * 0.8); set(c2_13816, NM(151), Value(t24214), SITE(15891)); t24214; });
(void)({ const Value t24215 = c2_13816; invoke(t24215, NM(132), SITE(15892), nullptr, uint32_t(0)); });
(void)({ const Value t24216 = c2_13816; ({ const Value t24217[] = {x_13833, y_13834, Value((num(r_13821) * 0.34)), Value((num(r_13821) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24216, NM(133), SITE(15893), t24217, uint32_t(7)); }); });
(void)({ const Value t24218 = c2_13816; invoke(t24218, NM(134), SITE(15894), nullptr, uint32_t(0)); });
(void)({ const Value t24219 = A3_13818; set(c2_13816, NM(151), t24219, SITE(15895)); t24219; });
(void)({ const Value t24221 = ({ const Value t24220[] = {TX(1370)}; call(tone3_13819, undefined, t24220, uint32_t(1)); }); set(c2_13816, NM(49), t24221, SITE(15896)); t24221; });
(void)({ const Value t24222 = c2_13816; invoke(t24222, NM(132), SITE(15897), nullptr, uint32_t(0)); });
(void)({ const Value t24223 = c2_13816; ({ const Value t24224[] = {Value((num(x_13833) - (num(r_13821) * 0.06))), y_13834, Value((num(r_13821) * 0.22)), Value((num(r_13821) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24223, NM(133), SITE(15898), t24224, uint32_t(7)); }); });
(void)({ const Value t24225 = c2_13816; invoke(t24225, NM(134), SITE(15899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24226 = c2_13816; invoke(t24226, NM(61), SITE(15900), nullptr, uint32_t(0)); });
return undefined;
}
// put5 38316
Value f1492(double dy_13829, double w_13830, Value col_13831, double a2_13832, Value A3_13818, Value c2_13816, Value tone3_13819, Value l_13822, Value n3_13824) { if (missing(a2_13832)) a2_13832 = 1.0; 
(void)({ const double t24238 = (num(A3_13818) * a2_13832); set(c2_13816, NM(151), Value(t24238), SITE(15905)); t24238; });
(void)({ const Value t24240 = ({ const Value t24239[] = {col_13831}; call(tone3_13819, undefined, t24239, uint32_t(1)); }); set(c2_13816, NM(131), t24240, SITE(15906)); t24240; });
(void)({ const double t24241 = w_13830; set(c2_13816, NM(135), Value(t24241), SITE(15907)); t24241; });
(void)f1491(dy_13829, c2_13816, l_13822, n3_13824);
(void)({ const Value t24242 = c2_13816; invoke(t24242, NM(136), SITE(15908), nullptr, uint32_t(0)); });
return undefined;
}
// f3 40831
Value f1509(Value s2_13987, Value r_13988, Value w_13989) { 
double c2_13990 = std::cos(num(get(s2_13987, NM(93), SITE(16112)))); double d_13991 = std::sin(num(get(s2_13987, NM(93), SITE(16113))));
return listed({Value(({ double t24502 = (num(r_13988) * c2_13990); (t24502 - (num(w_13989) * d_13991)); })), Value(({ double t24503 = (num(r_13988) * d_13991); (t24503 + (num(w_13989) * c2_13990)); }))});
}
// hollow 41488
Value f1580(Value q2_14410, double inward_14411, Value ctx_14255, Value rgb8_14293, Value base9_14283, double fin2_14270, double u_14281) { 
Value g_14412 = ({ const Value t25507 = ctx_14255; ({ const Value t25508[] = {Value(0.0), get(q2_14410, NM(599), SITE(16859)), Value(0.0), get(q2_14410, NM(598), SITE(16860))}; invoke(t25507, NM(225), SITE(16861), t25508, uint32_t(4)); }); }); Value up6_14413 = glue({TX(73), rgb8_14293, TX(25), Value((truthy(inward_14411) ? 0.2 : 0.3)), TX(74)}); Value down5_14414 = glue({TX(238), Value((truthy(inward_14411) ? 0.42 : 0.34)), TX(74)});
(void)({ const Value t25509 = g_14412; ({ const Value t25510[] = {Value(0.0), (truthy(inward_14411) ? down5_14414 : up6_14413)}; invoke(t25509, NM(226), SITE(16862), t25510, uint32_t(2)); }); });
(void)({ const Value t25511 = g_14412; ({ const Value t25512[] = {Value((truthy(inward_14411) ? 0.55 : 0.35)), TX(1482)}; invoke(t25511, NM(226), SITE(16863), t25512, uint32_t(2)); }); });
(void)({ const Value t25513 = g_14412; ({ const Value t25514[] = {Value(1.0), (truthy(inward_14411) ? up6_14413 : down5_14414)}; invoke(t25513, NM(226), SITE(16864), t25514, uint32_t(2)); }); });
(void)({ const double t25515 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25515), SITE(16865)); t25515; });
(void)({ const Value t25516 = g_14412; set(ctx_14255, NM(49), t25516, SITE(16866)); t25516; });
(void)({ const Value t25517 = ctx_14255; ({ const Value t25518[] = {get(q2_14410, NM(571), SITE(16867))}; invoke(t25517, NM(134), SITE(16868), t25518, uint32_t(1)); }); });
if (!truthy(inward_14411)) {
{
(void)f1560(Value(0.7), Value((0.4 * fin2_14270)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25519 = TX(1483); set(ctx_14255, NM(131), t25519, SITE(16869)); t25519; });
(void)({ const Value t25520 = ctx_14255; ({ const Value t25521[] = {get(q2_14410, NM(571), SITE(16870))}; invoke(t25520, NM(136), SITE(16871), t25521, uint32_t(1)); }); });
}
}
return undefined;
}
// e0 43776
double f1691(Value X_15214, Value world_15190, Value noise3_15199, Value sd_15203, Value calm2_15209) { Globals& G = *now_; 
return ({ double t27538 = ({ double t27536 = (num(({ const Value t27532[] = {({ const Value t27533 = world_15190; ({ const Value t27534[] = {X_15214}; invoke(t27533, NM(87), SITE(18230), t27534, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27532, uint32_t(1)); })) - 0.25); (t27536 - (0.55 * num(({ const Value t27535[] = {sd_15203, Value(1741.0), Value((num(X_15214) / 7.0))}; call(noise3_15199, undefined, t27535, uint32_t(3)); })))); }); (t27538 - ((0.3 * num(({ const Value t27537[] = {sd_15203, Value(1742.0), Value((num(X_15214) / 1.9))}; call(noise3_15199, undefined, t27537, uint32_t(3)); }))) * num(calm2_15209))); });
}
Value w1691(const Call& c) { (void)c; const Value world_15190 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2]; const Value calm2_15209 = c.fn->held_()[3]; return Value(f1691(c[0], world_15190, noise3_15199, sd_15203, calm2_15209)); }
// glint 49196
Value f1864(Value K_17033, Value x_17034, double y_17035, double m3_17036, Value a2_17037) { 
const Value t30537 = K_17033; needObject(t30537); Value c2_17038 = get(t30537, NM(99), SITE(19723)); Value css11_17039 = get(t30537, NM(188), SITE(19724)); Value LAMP6_17040 = get(t30537, NM(1293), SITE(19725)); Value WHITE30_17041 = get(t30537, NM(992), SITE(19726)); double dim6_17042 = (1.0 - (0.6 * num(({ const Value t30538 = get(K_17033, NM(1294), SITE(19727)); truthy(t30538) ? t30538 : Value(0.0); })))); double r_17043 = ((1.5 * m3_17036) * (0.6 + (0.4 * dim6_17042))); Value g_17044 = ({ const Value t30539 = c2_17038; ({ const Value t30540[] = {x_17034, Value(y_17035), Value(0.0), x_17034, Value(y_17035), Value(r_17043)}; invoke(t30539, NM(236), SITE(19728), t30540, uint32_t(6)); }); });
(void)({ const Value t30541 = g_17044; ({ const Value t30542[] = {Value(0.0), ({ const Value t30543[] = {WHITE30_17041, Value((0.95 * num(a2_17037)))}; call(css11_17039, undefined, t30543, uint32_t(2)); })}; invoke(t30541, NM(226), SITE(19729), t30542, uint32_t(2)); }); });
(void)({ const Value t30544 = g_17044; ({ const Value t30545[] = {Value(0.14), ({ const Value t30546[] = {LAMP6_17040, Value(((0.6 * num(a2_17037)) * dim6_17042))}; call(css11_17039, undefined, t30546, uint32_t(2)); })}; invoke(t30544, NM(226), SITE(19730), t30545, uint32_t(2)); }); });
(void)({ const Value t30547 = g_17044; ({ const Value t30548[] = {Value(0.5), ({ const Value t30549[] = {LAMP6_17040, Value(((0.12 * num(a2_17037)) * dim6_17042))}; call(css11_17039, undefined, t30549, uint32_t(2)); })}; invoke(t30547, NM(226), SITE(19731), t30548, uint32_t(2)); }); });
(void)({ const Value t30550 = g_17044; ({ const Value t30551[] = {Value(1.0), ({ const Value t30552[] = {LAMP6_17040, Value(0.0)}; call(css11_17039, undefined, t30552, uint32_t(2)); })}; invoke(t30550, NM(226), SITE(19732), t30551, uint32_t(2)); }); });
(void)({ const Value t30553 = g_17044; set(c2_17038, NM(49), t30553, SITE(19733)); t30553; });
(void)({ const Value t30554 = c2_17038; ({ const Value t30555[] = {Value((num(x_17034) - r_17043)), Value((y_17035 - r_17043)), Value((2.0 * r_17043)), Value((2.0 * r_17043))}; invoke(t30554, NM(235), SITE(19734), t30555, uint32_t(4)); }); });
return undefined;
}
// rimmed 49227
Value f1867(Value K_17066, Value ink_17067, Value a2_17068) { Globals& G = *now_; 
const Value t30588 = K_17066; needObject(t30588); Value c2_17069 = get(t30588, NM(99), SITE(19766)); Value L2_17070 = get(t30588, NM(190), SITE(19767)); Value css11_17071 = get(t30588, NM(188), SITE(19768)); Value mixc12_17072 = get(t30588, NM(189), SITE(19769)); Value box10_17073 = get(t30588, NM(204), SITE(19770)); Value right_17074 = get(t30588, NM(264), SITE(19771));
if (less(get(L2_17070, NM(182), SITE(19772)), Value(0.02), 0)) {
return ({ const Value t30589[] = {ink_17067, a2_17068}; call(css11_17071, undefined, t30589, uint32_t(2)); });
}
Value g_17075 = ({ const Value t30590 = c2_17069; ({ const Value t30591[] = {get(box10_17073, NM(0), SITE(19773)), Value(0.0), right_17074, Value(0.0)}; invoke(t30590, NM(225), SITE(19774), t30591, uint32_t(4)); }); }); Value S37_17076 = get(L2_17070, NM(77), SITE(19775));
{ double i_17077 = 0.0;
for (; (i_17077 <= 2.0); (i_17077 = (i_17077 + 1.0))) {
(void)({ const Value t30593 = g_17075; ({ const Value t30594[] = {Value((i_17077 / 2.0)), ({ const Value t30595[] = {({ const Value t30596[] = {ink_17067, get(L2_17070, NM(207), SITE(19776)), Value(({ Value t30599 = get(L2_17070, NM(182), SITE(19777)); (num(t30599) * num(({ const Value t30597[] = {Value((0.35 + ({ double t30598 = (0.45 * num(S37_17076)); (t30598 * (i_17077 - 1.0)); })))}; call(G.clamp_25, undefined, t30597, uint32_t(1)); }))); }))}; call(mixc12_17072, undefined, t30596, uint32_t(3)); }), a2_17068}; call(css11_17071, undefined, t30595, uint32_t(2)); })}; invoke(t30593, NM(226), SITE(19778), t30594, uint32_t(2)); }); });
} }
return g_17075;
}
// T5 50877
Value f1911(double i_17675, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Value cap4_17672, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, double n3_17660, double i0_17663) { Globals& G = *now_; 
return ({ Value t32750 = ({ const Value t32738[] = {element(B8_17246->v, i_17675), element(Y_17245->v, i_17675), ({ const Value t32739[] = {element(RIM3_17249, i_17675), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32739, uint32_t(3)); })}; call(G.mix_26, undefined, t32738, uint32_t(3)); }); add(t32750, Value(({ Value t32749 = ({ const Value t32740[] = {element(RIM3_17249, i_17675), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32740, uint32_t(3)); }); (num(t32749) * ({ Value t32748 = add(cap4_17672, Value(({ double t32746 = ({ Value t32741 = element(B8_17246->v, i_17675); (num(t32741) - num(element(Y_17245->v, i_17675))); }); (t32746 * num(({ Value t32745 = ({ const Value t32743 = ({ const Value t32742 = get(element(RG_17107->v, ra_17141->v), NM(1382), SITE(21222)); truthy(t32742) ? t32742 : get(element(RG_17107->v, rb_17142->v), NM(1382), SITE(21223)); }); truthy(t32743) ? t32743 : Value(0.16); }); add(t32745, Value((0.12 * num(({ const Value t32744[] = {get(world_17095, NM(72), SITE(21224)), Value((742.0 + n3_17660)), Value(((i0_17663 + i_17675) / 5.0))}; call(G.noise_30, undefined, t32744, uint32_t(3)); }))))); }))); }))); Jmin(num(t32748), ({ Value t32747 = element(B8_17246->v, i_17675); (num(t32747) - num(element(Y_17245->v, i_17675))); })); })); }))); });
}
// function 50948
Value w1917(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_17721 = c[0]; Value q2_17722 = c[1]; 
return ({ const Value t32845 = c2_17093->v; const Value t32846 = element(t32845, (truthy(q2_17722) ? TX(87) : TX(88))); ({ const Value t32847[] = {Value(({ Value t32848 = element(p_17721, 0.0); (num(t32848) - (num(element(p_17721, 2.0)) / 2.0)); })), element(p_17721, 1.0)}; call(t32846, t32845, t32847, uint32_t(2)); }); });
}
// function 52682
Value w2035(const Call& c) { (void)c;   const Value z__18576 = c.fn->held_()[0];   
return z__18576;
}
// high4 52682
double f2036(Value X_18589, Value up__18577, Value tip2_18579) { 
return (num(up__18577) * num((truthy(tip2_18579) ? ({ const Value t35402[] = {X_18589}; call(tip2_18579, undefined, t35402, uint32_t(1)); }) : Value(1.0))));
}
// function 55321
Value w2240(const Call& c) { (void)c;   const double A3_19758 = num(c.fn->held_()[0]); const double G14_19739 = num(c.fn->held_()[1]);  Value q2_19769 = c[0]; 
return Value((less(Value(A3_19758), add(get(q2_19769, NM(81), SITE(24319)), Value(90.0)), 1) && ((A3_19758 + G14_19739) < (num(get(q2_19769, NM(82), SITE(24320))) - 110.0))));
}
// relief 56926
Value f2265(Value K_19911, Value n3_19912, Value z_19913, Value i0_19914, Value N8_19915, Value x02_19916, Value SP_19917, Value Y_19918) { Globals& G = *now_; 
const Value t38081 = K_19911; needObject(t38081); Value c2_19919 = get(t38081, NM(99), SITE(24497)); Value css11_19920 = get(t38081, NM(188), SITE(24498)); Value mixc12_19921 = get(t38081, NM(189), SITE(24499)); Value L2_19922 = get(t38081, NM(190), SITE(24500)); Value sd_19923 = get(get(K_19911, NM(90), SITE(24501)), NM(72), SITE(24502)); Value sun_19924 = ({ const Value t38082[] = {K_19911}; call(G.sunSide_1594, undefined, t38082, uint32_t(1)); }); double side7_19925 = (-num(sun_19924)); Value g_19926 = ({ const Value t38083[] = {K_19911}; call(G.dusk_1595, undefined, t38083, uint32_t(1)); }); Value air_19927 = ({ const Value t38084 = K_19911; ({ const Value t38085[] = {z_19913}; invoke(t38084, NM(256), SITE(24503), t38085, uint32_t(1)); }); }); double hard_19928 = ({ double t38089 = ({ double t38087 = ({ double t38086 = (0.3 + (0.7 * num(get(L2_19922, NM(222), SITE(24504))))); (t38086 * (0.35 + (0.65 * num(get(L2_19922, NM(223), SITE(24505)))))); }); double t38088 = (0.75 * num(g_19926)); Jmax(Jmax(t38087, t38088), (0.5 * num(get(L2_19922, NM(223), SITE(24506))))); }); (t38089 * (1.0 - (0.55 * num(air_19927)))); }); Value Rw_19929 = element(get(get(K_19911, NM(62), SITE(24507)), NM(573), SITE(24508)), n3_19912); Value feet2_19930 = construct(global(NM(369), SITE(24509)), nullptr, uint32_t(0)); Value dark4_19933 = ({ const Value t38090[] = {({ const Value t38091[] = {get(L2_19922, NM(62), SITE(24510)), get(L2_19922, NM(38), SITE(24511)), Value(0.4)}; call(mixc12_19921, undefined, t38091, uint32_t(3)); }), get(L2_19922, NM(238), SITE(24512)), Value((num(air_19927) * 0.6))}; call(mixc12_19921, undefined, t38090, uint32_t(3)); }); Value S37_19934 = Value(array()); Value G14_19935 = Value(array());
if ((hard_19928 < 0.05)) {
return undefined;
}
if (less(g_19926, Value(0.02), 1)) {
{
(void)({ const Value t38092 = c2_19919; invoke(t38092, NM(132), SITE(24513), nullptr, uint32_t(0)); });
{ double i_19942 = (num(N8_19915) - 1.0);
for (; (i_19942 >= 0.0); (i_19942 = (i_19942 - 1.0))) {
(void)({ const Value t38094 = c2_19919; ({ const Value t38095[] = {add(x02_19916, Value((i_19942 * num(SP_19917)))), Value(({ Value t38096 = element(Y_19918, i_19942); Jmax(num(t38096), num(f2267(Value(i_19942), i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913))); }))}; invoke(t38094, NM(138), SITE(24514), t38095, uint32_t(2)); }); });
} }
{ double i_19943 = 0.0;
for (; less(Value(i_19943), N8_19915, 0); (i_19943 = (i_19943 + 1.0))) {
(void)({ const Value t38098 = c2_19919; ({ const Value t38099[] = {add(x02_19916, Value((i_19943 * num(SP_19917)))), element(Y_19918, i_19943)}; invoke(t38098, NM(138), SITE(24515), t38099, uint32_t(2)); }); });
} }
(void)({ const Value t38100 = c2_19919; invoke(t38100, NM(137), SITE(24516), nullptr, uint32_t(0)); });
(void)({ const Value t38103 = ({ const Value t38101[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t38102 = (0.42 * num(g_19926)); (t38102 * (1.0 - (0.4 * num(air_19927)))); }))}; call(css11_19920, undefined, t38101, uint32_t(2)); }); set(c2_19919, NM(49), t38103, SITE(24517)); t38103; });
(void)({ const Value t38104 = c2_19919; invoke(t38104, NM(134), SITE(24518), nullptr, uint32_t(0)); });
}
}
{ double i_19944 = 2.0;
for (; ({ double t38106 = i_19944; (t38106 < (num(N8_19915) - 2.0)); }); (i_19944 = (i_19944 + 1.0))) {
{
if ((({ Value t38107 = f2267(Value(i_19944), i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); (num(t38107) - num(element(Y_19918, i_19944))); }) < 7.0)) {
continue;
}
if ((((({ Value t38108 = element(Y_19918, i_19944); less(t38108, element(Y_19918, (i_19944 - 1.0)), 0); }) && ({ Value t38109 = element(Y_19918, i_19944); less(t38109, element(Y_19918, (i_19944 + 1.0)), 2); })) && ({ Value t38110 = element(Y_19918, i_19944); less(t38110, Value((num(element(Y_19918, (i_19944 - 2.0))) - 0.5)), 0); })) && ({ Value t38111 = element(Y_19918, i_19944); less(t38111, Value((num(element(Y_19918, (i_19944 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t38112 = S37_19934; ({ const Value t38113[] = {Value(i_19944)}; invoke(t38112, NM(5), SITE(24519), t38113, uint32_t(1)); }); });
} else {
if (less(({ const Value t38114[] = {sd_19923, add(Value(1740.0), n3_19912), add(i0_19914, Value(i_19944))}; call(G.hash_29, undefined, t38114, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t38115 = G14_19935; ({ const Value t38116[] = {Value(i_19944)}; invoke(t38115, NM(5), SITE(24520), t38116, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t38117 = c2_19919; invoke(t38117, NM(132), SITE(24521), nullptr, uint32_t(0)); });
for (Walk t38118(S37_19934); t38118.next();) { Value i_19945 = t38118.now();
{
Value x_19946 = add(x02_19916, Value((num(i_19945) * num(SP_19917)))); Value foot7_19947 = f2267(i_19945, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); double len_19948 = (num(foot7_19947) - num(element(Y_19918, i_19945))); Value j_19949 = add(i0_19914, i_19945); double lean5_19950 = ((side7_19925 * len_19948) * (0.1 + (0.3 * num(({ const Value t38119[] = {sd_19923, add(Value(1741.0), n3_19912), j_19949}; call(G.hash_29, undefined, t38119, uint32_t(3)); })))));
Value e_19951 = i_19945;
(void)({ const Value t38120 = c2_19919; ({ const Value t38121[] = {x_19946, element(Y_19918, i_19945)}; invoke(t38120, NM(139), SITE(24522), t38121, uint32_t(2)); }); });
while ((((less(add(e_19951, Value(side7_19925)), Value(0.0), 1) && ({ Value t38122 = add(e_19951, Value(side7_19925)); less(t38122, Value((num(N8_19915) - 1.0)), 0); })) && (std::fabs((num(e_19951) - num(i_19945))) < 14.0)) && ({ Value t38123 = element(Y_19918, add(e_19951, Value(side7_19925))); less(t38123, Value((num(element(Y_19918, e_19951)) - 1.0)), 3); }))) {
{
(void)(e_19951 = add(e_19951, Value(side7_19925)));
(void)({ const Value t38124 = c2_19919; ({ const Value t38125[] = {add(x02_19916, Value((num(e_19951) * num(SP_19917)))), element(Y_19918, e_19951)}; invoke(t38124, NM(138), SITE(24523), t38125, uint32_t(2)); }); });
}
}
Value xe_19952 = add(x02_19916, Value((num(e_19951) * num(SP_19917))));
(void)({ const Value t38126 = c2_19919; ({ const Value t38127[] = {add(xe_19952, Value((side7_19925 * 3.0))), ({ const Value t38128[] = {element(Y_19918, e_19951), foot7_19947, Value(0.55)}; call(G.mix_26, undefined, t38128, uint32_t(3)); })}; invoke(t38126, NM(138), SITE(24524), t38127, uint32_t(2)); }); });
{ double q2_19953 = 1.0;
for (; (q2_19953 < 6.0); (q2_19953 = (q2_19953 + 1.0))) {
(void)({ const Value t38130 = c2_19919; ({ const Value t38131[] = {({ const Value t38132[] = {xe_19952, add(x_19946, Value(lean5_19950)), Value((q2_19953 / 6.0))}; call(G.mix_26, undefined, t38132, uint32_t(3)); }), Value((num(foot7_19947) - (len_19948 * (truthy(double(i32(q2_19953) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t38133[] = {sd_19923, Value((1743.0 + q2_19953)), j_19949}; call(G.hash_29, undefined, t38133, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t38134[] = {sd_19923, Value((1743.0 + q2_19953)), j_19949}; call(G.hash_29, undefined, t38134, uint32_t(3)); }))))))))}; invoke(t38130, NM(138), SITE(24525), t38131, uint32_t(2)); }); });
} }
{ double q2_19954 = 5.0;
for (; (q2_19954 > 0.0); (q2_19954 = (q2_19954 - 1.0))) {
{
double u_19955 = (q2_19954 / 5.0);
(void)({ const Value t38136 = c2_19919; ({ const Value t38137[] = {({ Value t38138 = add(x_19946, Value((lean5_19950 * u_19955))); add(t38138, Value(((side7_19925 * (truthy(double(i32(q2_19954) & i32(1.0))) ? 0.07 : (-0.05))) * len_19948))); }), ({ Value t38140 = element(Y_19918, i_19945); add(t38140, Value(((len_19948 * u_19955) * (0.86 + (0.1 * num(({ const Value t38139[] = {sd_19923, Value((1742.0 + q2_19954)), j_19949}; call(G.hash_29, undefined, t38139, uint32_t(3)); }))))))); })}; invoke(t38136, NM(138), SITE(24526), t38137, uint32_t(2)); }); });
}
} }
(void)({ const Value t38141 = c2_19919; invoke(t38141, NM(137), SITE(24527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38143 = ({ const Value t38142[] = {dark4_19933, Value((0.56 * hard_19928))}; call(css11_19920, undefined, t38142, uint32_t(2)); }); set(c2_19919, NM(49), t38143, SITE(24528)); t38143; });
(void)({ const Value t38144 = c2_19919; invoke(t38144, NM(134), SITE(24529), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_19919; invoke(t38145, NM(132), SITE(24530), nullptr, uint32_t(0)); });
for (Walk t38146(G14_19935); t38146.next();) { Value i_19956 = t38146.now();
{
Value x_19957 = add(add(x02_19916, Value((num(i_19956) * num(SP_19917)))), Value(2.0)); Value foot7_19958 = f2267(i_19956, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); Value j_19959 = add(i0_19914, i_19956); double len_19960 = ({ double t38148 = (num(foot7_19958) - num(element(Y_19918, i_19956))); (t38148 * (0.3 + (0.4 * num(({ const Value t38147[] = {sd_19923, add(Value(1751.0), n3_19912), j_19959}; call(G.hash_29, undefined, t38147, uint32_t(3)); }))))); }); double w_19961 = (1.4 + (len_19960 * 0.1)); double d_19962 = (((num(({ const Value t38149[] = {sd_19923, add(Value(1752.0), n3_19912), j_19959}; call(G.hash_29, undefined, t38149, uint32_t(3)); })) - 0.5) * len_19960) * 0.4); Value y_19963 = ({ Value t38150 = element(Y_19918, i_19956); add(t38150, Value(((num(foot7_19958) - num(element(Y_19918, i_19956))) * 0.1))); });
(void)({ const Value t38151 = c2_19919; ({ const Value t38152[] = {x_19957, y_19963}; invoke(t38151, NM(139), SITE(24531), t38152, uint32_t(2)); }); });
(void)({ const Value t38153 = c2_19919; ({ const Value t38154[] = {add(add(x_19957, Value((d_19962 * 0.5))), Value((w_19961 * side7_19925))), add(y_19963, Value((len_19960 * 0.5)))}; invoke(t38153, NM(138), SITE(24532), t38154, uint32_t(2)); }); });
(void)({ const Value t38155 = c2_19919; ({ const Value t38156[] = {add(add(x_19957, Value(d_19962)), Value(((w_19961 * side7_19925) * 0.6))), add(y_19963, Value(len_19960))}; invoke(t38155, NM(138), SITE(24533), t38156, uint32_t(2)); }); });
(void)({ const Value t38157 = c2_19919; ({ const Value t38158[] = {add(x_19957, Value((d_19962 * 0.5))), add(y_19963, Value((len_19960 * 0.55)))}; invoke(t38157, NM(138), SITE(24534), t38158, uint32_t(2)); }); });
(void)({ const Value t38159 = c2_19919; invoke(t38159, NM(137), SITE(24535), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38161 = ({ const Value t38160[] = {dark4_19933, Value((0.38 * hard_19928))}; call(css11_19920, undefined, t38160, uint32_t(2)); }); set(c2_19919, NM(49), t38161, SITE(24536)); t38161; });
(void)({ const Value t38162 = c2_19919; invoke(t38162, NM(134), SITE(24537), nullptr, uint32_t(0)); });
(void)({ const Value t38163 = c2_19919; invoke(t38163, NM(132), SITE(24538), nullptr, uint32_t(0)); });
for (Walk t38164(G14_19935); t38164.next();) { Value i_19964 = t38164.now();
{
Value j_19965 = add(i0_19914, i_19964); Value h4_19966 = ({ const Value t38165[] = {sd_19923, add(Value(1753.0), n3_19912), j_19965}; call(G.hash_29, undefined, t38165, uint32_t(3)); }); Value foot7_19967 = f2267(i_19964, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913);
if (less(h4_19966, Value(0.5), 1)) {
continue;
}
double x_19968 = (num(add(x02_19916, Value((num(i_19964) * num(SP_19917))))) - 3.0); Value y_19969 = ({ Value t38167 = element(Y_19918, i_19964); add(t38167, Value(({ double t38166 = (num(foot7_19967) - num(element(Y_19918, i_19964))); (t38166 * (0.24 + (0.4 * num(h4_19966)))); }))); }); double l_19970 = (5.0 + (12.0 * num(h4_19966)));
(void)({ const Value t38168 = c2_19919; ({ const Value t38169[] = {Value(x_19968), y_19969}; invoke(t38168, NM(139), SITE(24539), t38169, uint32_t(2)); }); });
(void)({ const Value t38170 = c2_19919; ({ const Value t38171[] = {Value((x_19968 + l_19970)), add(y_19969, Value((l_19970 * 0.3)))}; invoke(t38170, NM(138), SITE(24540), t38171, uint32_t(2)); }); });
(void)({ const Value t38172 = c2_19919; ({ const Value t38173[] = {Value((x_19968 + (l_19970 * 0.7))), add(y_19969, Value((l_19970 * 0.5)))}; invoke(t38172, NM(138), SITE(24541), t38173, uint32_t(2)); }); });
(void)({ const Value t38174 = c2_19919; invoke(t38174, NM(137), SITE(24542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38179 = ({ const Value t38175[] = {({ const Value t38176[] = {get(L2_19922, NM(238), SITE(24543)), ({ const Value t38177 = L2_19922; ({ const Value t38178[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t38177, NM(229), SITE(24544), t38178, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_19927))))}; call(mixc12_19921, undefined, t38176, uint32_t(3)); }), Value((0.24 * hard_19928))}; call(css11_19920, undefined, t38175, uint32_t(2)); }); set(c2_19919, NM(49), t38179, SITE(24545)); t38179; });
(void)({ const Value t38180 = c2_19919; invoke(t38180, NM(134), SITE(24546), nullptr, uint32_t(0)); });
return undefined;
}
// function 57006
Value w2271(const Call& c) { (void)c;   const Value K_19971 = c.fn->held_()[0]; const Value n3_19972 = c.fn->held_()[1]; const Value z_19973 = c.fn->held_()[2]; const Value i0_19974 = c.fn->held_()[3]; const Value N8_19975 = c.fn->held_()[4]; const Value x02_19976 = c.fn->held_()[5]; const Value SP_19978 = c.fn->held_()[6]; const Value Y_19979 = c.fn->held_()[7];   
return f2265(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, SP_19978, Y_19979);
}
// season 58466
Value f2310(Value l_20236, Value d_20237) { Globals& G = *now_; 
double k_20238 = Jround(num(d_20237));
if ((equal(get(G.season_5470, NM(107), SITE(24916)), Value(k_20238)) && equal(get(G.season_5470, NM(127), SITE(24917)), l_20236))) {
return get(G.season_5470, NM(156), SITE(24918));
}
double bare6_20239 = ({ Value t38809 = ({ const Value t38807[] = {d_20237, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t38807, uint32_t(3)); }); Jmax(num(t38809), (1.0 - num(({ const Value t38808[] = {d_20237, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t38808, uint32_t(3)); })))); });
(void)({ const double t38810 = k_20238; set(G.season_5470, NM(107), Value(t38810), SITE(24919)); t38810; });
(void)({ const Value t38811 = l_20236; set(G.season_5470, NM(127), t38811, SITE(24920)); t38811; });
return ({ const Value t38821 = ({ Obj* t38812 = object(5); copyInto(t38812, l_20236); t38812->put(NM(1481), ({ Value t38814 = ({ const Value t38813[] = {d_20237}; call(G.ASPEN_1645, undefined, t38813, uint32_t(1)); }); f2311(t38814, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_20239); })); t38812->put(NM(1482), ({ Value t38816 = ({ const Value t38815[] = {Value((less(add(d_20237, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_20237) - 14.0))))}; call(G.COTTON_1646, undefined, t38815, uint32_t(1)); }); f2311(t38816, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20239); })); t38812->put(NM(1483), ({ Value t38818 = ({ const Value t38817[] = {Value(Jmax(1.0, (num(d_20237) - 10.0)))}; call(G.POPLAR_1647, undefined, t38817, uint32_t(1)); }); f2311(t38818, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_20239); })); t38812->put(NM(40), ({ Value t38820 = ({ const Value t38819[] = {Value(Jmax(1.0, (num(d_20237) - 14.0)))}; call(G.COTTON_1646, undefined, t38819, uint32_t(1)); }); f2311(t38820, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20239); })); Value{t38812}; }); set(G.season_5470, NM(156), t38821, SITE(24921)); t38821; });
}
Value w2310(const Call& c) { (void)c;  return Value(f2310(c[0], c[1])); }
// function 58881
Value w2349(const Call& c) { Globals& G = *now_; (void)c;   const double C3_20530 = num(c.fn->held_()[0]); const Value k_20524 = c.fn->held_()[1]; const Value W6_20522 = c.fn->held_()[2]; const Value H5_20523 = c.fn->held_()[3]; const Value tops2_20532 = c.fn->held_()[4];  Value K2_20570 = c[0]; Value P15_20571 = c[1]; 
return f2347(K2_20570, P15_20571, ({ const Value t39346[] = {K2_20570, Value(C3_20530)}; call(G.hue_1652, undefined, t39346, uint32_t(2)); }), k_20524, W6_20522, H5_20523, tops2_20532);
}
// function 63563
Value w2411(const Call& c) { Globals& G = *now_; (void)c;   const double a2_20938 = num(c.fn->held_()[0]); const double h4_20940 = num(c.fn->held_()[1]); const double w_20939 = num(c.fn->held_()[2]); const Value C3_20941 = c.fn->held_()[3];  Value K2_20960 = c[0]; Value P15_20961 = c[1]; 
(void)({ const Value t40233[] = {K2_20960, P15_20961, listed({listed({Value(a2_20938), Value(0.0)}), listed({Value(a2_20938), Value(h4_20940)}), listed({Value((a2_20938 + w_20939)), Value(h4_20940)}), listed({Value((a2_20938 + w_20939)), Value(0.0)})}), C3_20941, Value(0.34)}; call(G.wash3_1764, undefined, t40233, uint32_t(5)); });
(void)({ const Value t40234 = P15_20961; ({ const Value t40235[] = {Value((a2_20938 + (w_20939 / 2.0))), Value(2.0), Value((w_20939 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t40234, NM(219), SITE(25777), t40235, uint32_t(5)); }); });
return undefined;
}
// file 64686
Value f2461(Value K_21283, Value q2_21284, Value T4_21285, Value kind3_21286, Value n3_21287, double gap3_21288, double v_21289, double far6_21290, Value o_21291) { Globals& G = *now_; if (missing(o_21291)) o_21291 = Value(object()); 
double u_21292 = Jmod(num(({ double t41003 = ((num(get(K_21283, NM(94), SITE(26254))) * v_21289) / far6_21290); add(Value(t41003), ({ const Value t41001 = T4_21285; ({ const Value t41002[] = {Value(33.0)}; invoke(t41001, NM(97), SITE(26255), t41002, uint32_t(1)); }); })); })), 2.0); double dir_21293 = ((u_21292 < 1.0) ? 1.0 : (-1.0)); double a2_21294 = ((((u_21292 < 1.0) ? u_21292 : (2.0 - u_21292)) * far6_21290) - (far6_21290 / 2.0));
{ double j_21295 = 0.0;
for (; less(Value(j_21295), n3_21287, 0); (j_21295 = (j_21295 + 1.0))) {
{
double X_21296 = ({ Value t41008 = add(get(q2_21284, NM(81), SITE(26256)), Value(a2_21294)); (num(t41008) - ({ double t41007 = ((dir_21293 * j_21295) * gap3_21288); (t41007 * (1.0 + (0.2 * (num(({ const Value t41005 = T4_21285; ({ const Value t41006[] = {Value((50.0 + j_21295))}; invoke(t41005, NM(97), SITE(26257), t41006, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_21297 = ({ Value t41011 = get(q2_21284, NM(74), SITE(26258)); add(t41011, Value((1.2 * (num(({ const Value t41009 = T4_21285; ({ const Value t41010[] = {Value((60.0 + j_21295))}; invoke(t41009, NM(97), SITE(26259), t41010, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t41012[] = {K_21283, Value(X_21296), z_21297}; call(G.sees_1839, undefined, t41012, uint32_t(3)); }))) {
(void)({ const Value t41013 = K_21283; ({ const Value t41014[] = {(truthy(({ const Value t41016 = global(NM(126), SITE(26261)); ({ const Value t41017[] = {kind3_21286}; invoke(t41016, NM(1505), SITE(26262), t41017, uint32_t(1)); }); })) ? element(kind3_21286, ({ double t41015 = j_21295; Jmin(t41015, (num(lengthOf(kind3_21286, SITE(26260))) - 1.0)); })) : kind3_21286), Value(X_21296), z_21297, ({ Obj* t41018 = object(5); t41018->put(NM(85), Value(dir_21293)); t41018->put(NM(79), Value(({ double t41019 = (num(get(K_21283, NM(94), SITE(26263))) * v_21289); (t41019 + (j_21295 * 1.7)); }))); t41018->put(NM(304), get(o_21291, NM(304), SITE(26264))); t41018->put(NM(720), Value(({ double t41020 = (num(get(K_21283, NM(94), SITE(26265))) * 2.0); (t41020 + j_21295); }))); copyInto(t41018, ({ const Value t41026 = ({ Value t41022; t41022 = ({ const Value t41023 = o_21291; const Value t41024 = get(t41023, NM(932), SITE(26266)); if (t41024.none()) goto L41021; ({ const Value t41025[] = {Value(j_21295)}; call(t41024, t41023, t41025, uint32_t(1)); }); }); L41021: t41022; }); truthy(t41026) ? t41026 : Value(object()); })); Value{t41018}; })}; invoke(t41013, NM(914), SITE(26267), t41014, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_21284, NM(81), SITE(26268)), Value(a2_21294)), Value(dir_21293)});
}
// function 64718
Value w2466(const Call& c) { (void)c;   const Value K_21312 = c.fn->held_()[0]; const Value load_21317 = c.fn->held_()[1];  Value P15_21323 = c[0]; 
(void)({ const Value t41073 = P15_21323; ({ const Value t41074[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_21312, NM(196), SITE(26302)), Value(1.4)}; invoke(t41073, NM(205), SITE(26303), t41074, uint32_t(3)); }); });
(void)({ const Value t41075[] = {P15_21323}; call(load_21317, undefined, t41075, uint32_t(1)); });
return undefined;
}
// hi 67563
Value f2551(double X_21955, Value dx_21932, Value i0_21929, Value N8_21930, Value Y_21934) { Globals& G = *now_; 
Value u_21956 = ({ const Value t42386[] = {Value(((X_21955 / num(dx_21932)) - num(i0_21929))), Value(0.0), Value((num(N8_21930) - 1.001))}; call(G.clamp_25, undefined, t42386, uint32_t(3)); }); double j_21957 = double(i32(num(u_21956)) | i32(0.0));
return ({ const Value t42387[] = {element(Y_21934, j_21957), element(Y_21934, (j_21957 + 1.0)), Value((num(u_21956) - j_21957))}; call(G.mix_26, undefined, t42387, uint32_t(3)); });
}
// function 67586
Value w2557(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42410 = c2_21935; invoke(t42410, NM(134), SITE(27159), nullptr, uint32_t(0)); });
}
// function 67735
Value w2572(const Call& c) { (void)c;     Value q2_22111 = c[0]; 
return Value((truthy(get(q2_22111, NM(1516), SITE(27317))) ? 1.0 : (truthy(get(q2_22111, NM(1517), SITE(27316))) ? 0.0 : 1.0)));
}
// f3 69490
Value f2617(Value q2_22492, double d_22493, Value K_22472) { Globals& G = *now_; if (missing(d_22493)) d_22493 = 0.3; 
return ({ const Value t43562 = K_22472; ({ const Value t43563[] = {({ const Value t43564 = K_22472; ({ const Value t43565[] = {({ const Value t43566 = get(K_22472, NM(190), SITE(27852)); ({ const Value t43567[] = {q2_22492}; invoke(t43566, NM(229), SITE(27853), t43567, uint32_t(1)); }); }), G.BLACK10_1908, Value(d_22493)}; invoke(t43564, NM(189), SITE(27854), t43565, uint32_t(3)); }); })}; invoke(t43562, NM(188), SITE(27855), t43563, uint32_t(1)); }); });
}
// function 70371
Value w2670(const Call& c) { (void)c;   const double a2_23007 = num(c.fn->held_()[0]); const double w_23006 = num(c.fn->held_()[1]); const double top2_23005 = num(c.fn->held_()[2]);  Value __23010 = c[0]; Value e_23011 = c[1]; 
return listed({listed({Value((a2_23007 + ((w_23006 * num(add(e_23011, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_23007 + ((w_23006 * num(add(e_23011, Value(1.0)))) / 6.0))), Value(top2_23005)})});
}
// conch 77899
Value f2789(Value K_24073, Value P14_24074, Value r_24075, Value mat5_24076, Value i_24077, Value G14_24078, Value X_24079) { Globals& G = *now_; 
const Value t46769 = K_24073; needObject(t46769); Value L2_24080 = get(t46769, NM(190), SITE(29691)); double a2_24081 = 1.0; double w_24082 = (7.0 + (2.6 * num(({ const Value t46770[] = {Value(1.0)}; call(r_24075, undefined, t46770, uint32_t(1)); })))); bool two6_24083 = less(({ const Value t46771[] = {Value(2.0)}; call(r_24075, undefined, t46771, uint32_t(1)); }), Value(0.6), 0); Value wall4_24084 = ({ const Value t46772[] = {({ Value t46774 = G.CONCH_2152; element(t46774, double(i32((num(({ const Value t46773[] = {Value(3.0)}; call(r_24075, undefined, t46773, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24076, undefined, t46772, uint32_t(1)); }); Value white2_24085 = ({ const Value t46775[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24076, undefined, t46775, uint32_t(1)); }); Value sh2_24086 = ({ const Value t46776[] = {({ Value t46778 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t46778, double(i32((num(({ const Value t46777[] = {Value(4.0)}; call(r_24075, undefined, t46777, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24076, undefined, t46776, uint32_t(1)); }); Value tin_24087 = ({ const Value t46779[] = {({ Value t46781 = G.TIN3_2151; element(t46781, double(i32((num(({ const Value t46780[] = {Value(5.0)}; call(r_24075, undefined, t46780, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_24076, undefined, t46779, uint32_t(1)); }); double top2_24088 = (two6_24083 ? 7.0 : 4.0); bool big3_24089 = less(get(P14_24074, NM(191), SITE(29692)), Value(4.0), 1);
(void)({ const Value t46782 = P14_24074; ({ const Value t46783[] = {({ const Value t46784 = listed({Value((a2_24081 + 0.4)), Value((a2_24081 + (w_24082 / 2.0))), Value(((a2_24081 + w_24082) - 0.4))}); ({ const Value t46785[] = {Value(function(w2790, "", 1, {}, 2))}; invoke(t46784, NM(41), SITE(29693), t46785, uint32_t(1)); }); }), ({ const Value t46786[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_24076, undefined, t46786, uint32_t(1)); }), Value(2.4)}; invoke(t46782, NM(205), SITE(29694), t46783, uint32_t(3)); }); });
(void)({ const Value t46787 = P14_24074; ({ const Value t46788[] = {Value(a2_24081), Value(0.8), Value(w_24082), Value((top2_24088 - 0.8)), wall4_24084}; invoke(t46787, NM(204), SITE(29695), t46788, uint32_t(5)); }); });
if (big3_24089) {
(void)({ const Value t46789 = P14_24074; ({ const Value t46790[] = {({ const Value t46791 = global(NM(126), SITE(29696)); ({ const Value t46792[] = {made(SHAPE(9), {Value(double(i32(((top2_24088 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2791, "", 2, {Value(a2_24081), Value(w_24082)}, 2))}; invoke(t46791, NM(127), SITE(29697), t46792, uint32_t(2)); }); }), ({ const Value t46793 = K_24073; ({ const Value t46794[] = {G.BLACK13_2144, Value(0.1)}; invoke(t46793, NM(188), SITE(29698), t46794, uint32_t(2)); }); }), Value(0.7)}; invoke(t46789, NM(205), SITE(29699), t46790, uint32_t(3)); }); });
}
if (less(({ const Value t46795[] = {Value(6.0)}; call(r_24075, undefined, t46795, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t46796 = P14_24074; ({ const Value t46797[] = {listed({listed({Value((a2_24081 - 0.6)), Value((top2_24088 - 0.1))}), listed({Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 3.1))}), listed({Value(((a2_24081 + w_24082) + 0.6)), Value((top2_24088 - 0.1))})}), tin_24087}; invoke(t46796, NM(203), SITE(29700), t46797, uint32_t(2)); }); });
 } else { (void)({ const Value t46798 = P14_24074; ({ const Value t46799[] = {listed({listed({Value((a2_24081 - 0.6)), Value((top2_24088 - 0.1))}), listed({Value((a2_24081 + (w_24082 * 0.24))), Value((top2_24088 + 2.3))}), listed({Value((a2_24081 + (w_24082 * 0.76))), Value((top2_24088 + 2.3))}), listed({Value(((a2_24081 + w_24082) + 0.6)), Value((top2_24088 - 0.1))})}), tin_24087}; invoke(t46798, NM(203), SITE(29701), t46799, uint32_t(2)); }); });
 }
if (less(({ const Value t46800[] = {Value(6.0)}; call(r_24075, undefined, t46800, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46801 = P14_24074; ({ const Value t46802[] = {listed({listed({Value((a2_24081 + 0.5)), Value(top2_24088)}), listed({Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 2.5))}), listed({Value(((a2_24081 + w_24082) - 0.5)), Value(top2_24088)})}), wall4_24084}; invoke(t46801, NM(203), SITE(29702), t46802, uint32_t(2)); }); });
(void)({ const Value t46803 = P14_24074; ({ const Value t46804[] = {Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 1.0)), Value(0.4), ({ const Value t46805[] = {K_24073, ({ const Value t46806[] = {Value(7.0)}; call(r_24075, undefined, t46806, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46805, uint32_t(2)); })}; invoke(t46803, NM(207), SITE(29703), t46804, uint32_t(4)); }); });
}
} else {
(void)({ const Value t46807 = P14_24074; ({ const Value t46808[] = {Value((a2_24081 + (w_24082 * 0.4))), Value((top2_24088 + 2.2)), Value((w_24082 * 0.2)), Value(0.8), white2_24085}; invoke(t46807, NM(204), SITE(29704), t46808, uint32_t(5)); }); });
}
{ double e_24094 = 0.0;
for (; (e_24094 < (two6_24083 ? 2.0 : 1.0)); (e_24094 = (e_24094 + 1.0))) {
{
double y_24095 = (0.8 + (e_24094 * 3.1));
for (Walk t46810(listed({Value(0.14), Value(0.66)})); t46810.next();) { Value u_24096 = t46810.now();
{
double x_24097 = (a2_24081 + (w_24082 * num(u_24096)));
(void)({ const Value t46811 = P14_24074; ({ const Value t46812[] = {Value(x_24097), Value((y_24095 + 0.7)), Value(1.2), Value(1.7), ({ const Value t46813[] = {K_24073, ({ const Value t46814[] = {i_24077, Value(e_24094), Value(double(i32((num(u_24096) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t46814, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46813, uint32_t(2)); }), Value(big3_24089)}; invoke(t46811, NM(204), SITE(29705), t46812, uint32_t(6)); }); });
(void)({ const Value t46815 = P14_24074; ({ const Value t46816[] = {Value((x_24097 - 0.55)), Value((y_24095 + 0.7)), Value(0.45), Value(1.7), sh2_24086, Value(big3_24089)}; invoke(t46815, NM(204), SITE(29706), t46816, uint32_t(6)); }); });
(void)({ const Value t46817 = P14_24074; ({ const Value t46818[] = {Value((x_24097 + 1.3)), Value((y_24095 + 0.7)), Value(0.45), Value(1.7), sh2_24086, Value(big3_24089)}; invoke(t46817, NM(204), SITE(29707), t46818, uint32_t(6)); }); });
}
}
(void)({ const Value t46819 = P14_24074; ({ const Value t46820[] = {Value(((a2_24081 + (w_24082 / 2.0)) - 0.5)), Value((y_24095 + 0.1)), Value(1.0), Value(2.3), (truthy(e_24094) ? ({ const Value t46821[] = {K_24073, ({ const Value t46822[] = {Value(8.0)}; call(r_24075, undefined, t46822, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46821, uint32_t(2)); }) : sh2_24086)}; invoke(t46819, NM(204), SITE(29708), t46820, uint32_t(5)); }); });
}
} }
Value posts3_24090 = ({ const Value t46823 = global(NM(126), SITE(29709)); ({ const Value t46824[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2792, "", 2, {Value(a2_24081), Value(w_24082)}, 2))}; invoke(t46823, NM(127), SITE(29710), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = P14_24074; ({ const Value t46826[] = {Value((a2_24081 - 0.8)), Value(0.6), Value((w_24082 + 1.6)), Value(0.26), white2_24085}; invoke(t46825, NM(204), SITE(29711), t46826, uint32_t(5)); }); });
{ double e_24100 = 0.0;
for (; (e_24100 < (two6_24083 ? 2.0 : 1.0)); (e_24100 = (e_24100 + 1.0))) {
{
double y_24101 = (0.8 + (e_24100 * 3.1));
(void)({ const Value t46828 = P14_24074; ({ const Value t46829[] = {({ const Value t46830 = posts3_24090; ({ const Value t46831[] = {Value(function(w2793, "", 1, {Value(y_24101)}, 2))}; invoke(t46830, NM(41), SITE(29712), t46831, uint32_t(1)); }); }), white2_24085, Value(Jmax(1.3, (0.16 * num(get(P14_24074, NM(191), SITE(29713))))))}; invoke(t46828, NM(205), SITE(29714), t46829, uint32_t(3)); }); });
(void)({ const Value t46832 = P14_24074; ({ const Value t46833[] = {({ Arr* t46834 = array(2); t46834->push(listed({listed({Value((a2_24081 - 0.5)), Value((y_24101 + 0.95))}), listed({Value(((a2_24081 + w_24082) + 0.5)), Value((y_24101 + 0.95))})})); spread(t46834, (big3_24089 ? ({ const Value t46835 = global(NM(126), SITE(29715)); ({ const Value t46836[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2794, "", 2, {Value(a2_24081), Value(w_24082), Value(y_24101)}, 2))}; invoke(t46835, NM(127), SITE(29716), t46836, uint32_t(2)); }); }) : Value(array()))); Value{t46834}; }), white2_24085, Value(0.9)}; invoke(t46832, NM(205), SITE(29717), t46833, uint32_t(3)); }); });
(void)({ const Value t46837 = P14_24074; ({ const Value t46838[] = {Value((a2_24081 - 0.8)), Value((y_24101 + 2.85)), Value((w_24082 + 1.6)), Value(0.26), white2_24085}; invoke(t46837, NM(204), SITE(29718), t46838, uint32_t(5)); }); });
if (big3_24089) {
(void)({ const Value t46839 = P14_24074; ({ const Value t46840[] = {({ const Value t46843 = ({ const Value t46841 = posts3_24090; ({ const Value t46842[] = {Value(0.0), Value(4.0)}; invoke(t46841, NM(187), SITE(29719), t46842, uint32_t(2)); }); }); ({ const Value t46844[] = {Value(function(w2795, "", 1, {Value(y_24101), Value(w_24082)}, 2))}; invoke(t46843, NM(447), SITE(29720), t46844, uint32_t(1)); }); }), white2_24085, Value(1.0)}; invoke(t46839, NM(205), SITE(29721), t46840, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46845 = P14_24074; ({ const Value t46846[] = {listed({listed({Value(((a2_24081 + (w_24082 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) + 1.0)), Value(0.0)})}), white2_24085}; invoke(t46845, NM(203), SITE(29722), t46846, uint32_t(2)); }); });
(void)({ const Value t46847[] = {K_24073, P14_24074, listed({listed({Value((a2_24081 + (w_24082 / 2.0))), Value(3.3)})}), G.WARM14_2143, ({ const Value t46848 = L2_24080; ({ const Value t46849[] = {({ const Value t46850[] = {Value(9.0)}; call(r_24075, undefined, t46850, uint32_t(1)); }), Value(0.4)}; invoke(t46848, NM(231), SITE(29723), t46849, uint32_t(2)); }); })}; call(G.lampRow_1966, undefined, t46847, uint32_t(5)); });
(void)({ const Value t46851 = P14_24074; ({ const Value t46852[] = {({ Arr* t46853 = array(3); t46853->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G14_24078) - 0.6)), Value(0.75)})})); t46853->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G14_24078) - 0.6)), Value(0.3)})})); spread(t46853, ({ const Value t46854 = global(NM(126), SITE(29724)); ({ const Value t46855[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w2796, "", 2, {G14_24078}, 2))}; invoke(t46854, NM(127), SITE(29725), t46855, uint32_t(2)); }); })); Value{t46853}; }), white2_24085, Value(1.1)}; invoke(t46851, NM(205), SITE(29726), t46852, uint32_t(3)); }); });
if (less(({ const Value t46856[] = {Value(10.0)}; call(r_24075, undefined, t46856, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_24108 = ((a2_24081 + w_24082) + 1.35); double h4_24109 = (0.85 + (0.35 * num(({ const Value t46857[] = {Value(30.0)}; call(r_24075, undefined, t46857, uint32_t(1)); }))));
(void)({ const Value t46858 = P14_24074; ({ const Value t46859[] = {({ const Value t46860[] = {Value(double(i32(num(i_24077)) & i32(255.0))), Value(x_24108), Value(h4_24109), Value(1.25), Value(h4_24109), Value(23.0), Value(0.2)}; call(G.blob2_1930, undefined, t46860, uint32_t(7)); }), ({ const Value t46861[] = {listed({Value(92.0), Value(128.0), Value(70.0)})}; call(mat5_24076, undefined, t46861, uint32_t(1)); }), Value(false)}; invoke(t46858, NM(203), SITE(29727), t46859, uint32_t(3)); }); });
(void)({ const Value t46862[] = {P14_24074, Value(double(i32((num(i_24077) * 5.0)) & i32(1023.0))), Value(x_24108), Value((h4_24109 + 0.1)), Value(0.95), Value((h4_24109 * 0.75)), ({ const Value t46863[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_24076, undefined, t46863, uint32_t(1)); }), ({ const Value t46864[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_24076, undefined, t46864, uint32_t(1)); })}; call(G.bloom_1929, undefined, t46862, uint32_t(8)); });
}
}
if (less(({ const Value t46865[] = {Value(11.0)}; call(r_24075, undefined, t46865, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t46869 = (7.0 + (4.0 * num(({ const Value t46866[] = {Value(12.0)}; call(r_24075, undefined, t46866, uint32_t(1)); })))); double t46870 = (num(i_24077) * 3.0); Value t46871 = ({ const Value t46867[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_24076, undefined, t46867, uint32_t(1)); }); f2761(K_24073, P14_24074, Value(((a2_24081 + w_24082) + 2.0)), Value(t46869), Value(t46870), t46871, (less(({ const Value t46868[] = {Value(13.0)}; call(r_24075, undefined, t46868, uint32_t(1)); }), Value(0.6), 0) ? TX(1905) : TX(1916))); });
}
if ((less(({ const Value t46872[] = {Value(14.0)}; call(r_24075, undefined, t46872, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_24080, NM(179), SITE(29728)), Value(0.8), 0))) {
(void)({ const Value t46873 = K_24073; ({ const Value t46874[] = {add(add(X_24079, Value(a2_24081)), Value(2.0)), Value(58.6), ({ Obj* t46875 = object(2); copyInto(t46875, ({ const Value t46876 = K_24073; ({ const Value t46877[] = {i_24077}; invoke(t46876, NM(323), SITE(29729), t46877, uint32_t(1)); }); })); t46875->put(NM(84), TX(847)); Value{t46875}; })}; invoke(t46873, NM(96), SITE(29730), t46874, uint32_t(3)); }); });
}
return undefined;
}
Value w2789(const Call& c) { (void)c;  return Value(f2789(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// callehouse 78610
Value f2825(Value K_24436, Value P14_24437, Value r_24438, Value mat5_24439, Value i_24440, Value W6_24441, Value X_24442) { Globals& G = *now_; 
const Value t47596 = K_24436; needObject(t47596); Value L2_24443 = get(t47596, NM(190), SITE(30065)); Value w_24444 = add(W6_24441, Value(0.03)); double kind3_24445 = double(i32((num(({ const Value t47597[] = {Value(1.0)}; call(r_24438, undefined, t47597, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_24446 = ({ Value t47599 = G.LOUD_2251; element(t47599, double(i32((num(({ const Value t47598[] = {Value(2.0)}; call(r_24438, undefined, t47598, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_24447 = ({ const Value t47600[] = {wall0_24446}; call(mat5_24439, undefined, t47600, uint32_t(1)); }); Value trim_24448 = ({ const Value t47601[] = {G.CREAM3_2216}; call(mat5_24439, undefined, t47601, uint32_t(1)); }); Value q2_24449 = ({ const Value t47602[] = {({ Value t47606 = G.LOUD_2251; element(t47606, Jmod(double(i32(({ double t47605 = ((num(({ const Value t47603[] = {Value(2.0)}; call(r_24438, undefined, t47603, uint32_t(1)); })) * 8.0) + 2.0); (t47605 + (3.0 * num(({ const Value t47604[] = {Value(3.0)}; call(r_24438, undefined, t47604, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_24439, undefined, t47602, uint32_t(1)); }); Value name_24450 = ({ Value t47607 = G.TIENDA_2252; element(t47607, Jmod(double(i32((num(i_24440) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_24451 = less(get(P14_24437, NM(191), SITE(30066)), Value(4.0), 1); bool open10_24452 = (less(get(get(K_24436, NM(92), SITE(30067)), NM(93), SITE(30068)), Value(6.0), 1) && less(get(get(K_24436, NM(92), SITE(30069)), NM(93), SITE(30070)), Value(23.0), 0)); double h4_24453 = ((kind3_24445 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t47608[] = {Value(4.0)}; call(r_24438, undefined, t47608, uint32_t(1)); })))));
(void)({ const Value t47609 = P14_24437; ({ const Value t47610[] = {Value(0.0), Value(0.0), w_24444, Value(h4_24453), wall4_24447}; invoke(t47609, NM(204), SITE(30071), t47610, uint32_t(5)); }); });
if ((kind3_24445 == 0.0)) {
{
(void)({ const Value t47611 = P14_24437; ({ const Value t47612[] = {listed({listed({Value((num(w_24444) * 0.2)), Value(h4_24453)}), listed({Value((num(w_24444) * 0.28)), Value((h4_24453 + 1.4))}), listed({Value((num(w_24444) * 0.72)), Value((h4_24453 + 1.4))}), listed({Value((num(w_24444) * 0.8)), Value(h4_24453)})}), wall4_24447}; invoke(t47611, NM(203), SITE(30072), t47612, uint32_t(2)); }); });
(void)({ const Value t47613 = P14_24437; ({ const Value t47614[] = {Value((-0.1)), Value((h4_24453 - 0.1)), add(w_24444, Value(0.2)), Value(0.3), trim_24448}; invoke(t47613, NM(204), SITE(30073), t47614, uint32_t(5)); }); });
}
} else {
if ((kind3_24445 == 2.0)) {
{
(void)({ const Value t47615 = P14_24437; ({ const Value t47616[] = {listed({listed({Value((-0.3)), Value((h4_24453 - 0.2))}), listed({Value((-0.1)), Value((h4_24453 + 0.9))}), listed({add(w_24444, Value(0.1)), Value((h4_24453 + 0.9))}), listed({add(w_24444, Value(0.3)), Value((h4_24453 - 0.2))})}), ({ const Value t47617[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24439, undefined, t47617, uint32_t(1)); })}; invoke(t47615, NM(203), SITE(30074), t47616, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47618 = P14_24437; ({ const Value t47619[] = {Value((-0.15)), Value(h4_24453), add(w_24444, Value(0.3)), Value(0.45), trim_24448}; invoke(t47618, NM(204), SITE(30075), t47619, uint32_t(5)); }); });
}
}
Value front5_24454 = ({ const Value t47620 = K_24436; ({ const Value t47621[] = {({ const Value t47622 = K_24436; ({ const Value t47623[] = {({ const Value t47624 = L2_24443; ({ const Value t47625[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t47624, NM(229), SITE(30076), t47625, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_24443, NM(179), SITE(30077)))) * (open10_24452 ? 1.0 : 0.15)))}; invoke(t47622, NM(189), SITE(30078), t47623, uint32_t(3)); }); })}; invoke(t47620, NM(188), SITE(30079), t47621, uint32_t(1)); }); });
(void)({ const Value t47626 = P14_24437; ({ const Value t47627[] = {Value(0.5), Value(0.1), Value((num(w_24444) - 1.0)), Value(2.5), front5_24454}; invoke(t47626, NM(204), SITE(30080), t47627, uint32_t(5)); }); });
(void)({ const Value t47628 = P14_24437; ({ const Value t47629[] = {Value((num(w_24444) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_24447, Value(false)}; invoke(t47628, NM(204), SITE(30081), t47629, uint32_t(6)); }); });
double a2_24455 = 0.7; double b_24456 = ((num(w_24444) * 0.4) - 0.4);
if (less(({ const Value t47630[] = {Value(5.0)}; call(r_24438, undefined, t47630, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t47631 = P14_24437; ({ const Value t47632[] = {Value(a2_24455), Value(0.1), Value(b_24456), Value(1.05), ({ const Value t47633[] = {({ Value t47634 = G.LOUD_2251; element(t47634, double(i32(num(i_24440)) & i32(7.0))); })}; call(mat5_24439, undefined, t47633, uint32_t(1)); })}; invoke(t47631, NM(204), SITE(30082), t47632, uint32_t(5)); }); });
(void)({ const Value t47635 = P14_24437; ({ const Value t47636[] = {Value((a2_24455 - 0.15)), Value(1.1), Value((b_24456 + 0.3)), Value(0.14), trim_24448}; invoke(t47635, NM(204), SITE(30083), t47636, uint32_t(5)); }); });
if (big3_24451) {
{ double e_24459 = 0.0;
for (; (e_24459 < 4.0); (e_24459 = (e_24459 + 1.0))) {
(void)({ const Value t47638 = P14_24437; ({ const Value t47639[] = {Value(((a2_24455 + 0.3) + ((e_24459 * b_24456) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t47640[] = {(truthy(double(i32(e_24459) & i32(1.0))) ? G.CREAM3_2216 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_24439, undefined, t47640, uint32_t(1)); }), Value(false)}; invoke(t47638, NM(204), SITE(30084), t47639, uint32_t(6)); }); });
} }
}
if (open10_24452) {
{
(void)({ const Value t47641[] = {K_24436, add(add(X_24442, Value(a2_24455)), Value((b_24456 * 0.3))), i_24440, made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.person2_2250, undefined, t47641, uint32_t(4)); });
if (less(({ const Value t47642[] = {Value(6.0)}; call(r_24438, undefined, t47642, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47643[] = {K_24436, add(add(X_24442, Value(a2_24455)), Value((b_24456 * 0.9))), add(i_24440, Value(1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.person2_2250, undefined, t47643, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t47644 = P14_24437; ({ const Value t47645[] = {Value((a2_24455 + 0.2)), Value(0.3), Value((b_24456 - 0.4)), Value(1.9), ({ const Value t47646[] = {K_24436, ({ const Value t47647[] = {Value(7.0)}; call(r_24438, undefined, t47647, uint32_t(1)); })}; call(G.glass_2225, undefined, t47646, uint32_t(2)); })}; invoke(t47644, NM(204), SITE(30085), t47645, uint32_t(5)); }); });
}
if (big3_24451) {
{
Value g_24460 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_24461 = (num(w_24444) * 0.48); double ww_24462 = ((num(w_24444) - 0.7) - x02_24461);
if (truthy(({ const Value t47648 = regex(TX(1941), ""); ({ const Value t47649[] = {name_24450}; invoke(t47648, NM(186), SITE(30086), t47649, uint32_t(1)); }); }))) {
{ double e_24463 = 0.0;
for (; (e_24463 < 3.0); (e_24463 = (e_24463 + 1.0))) {
{
double x_24464 = (x02_24461 + ((e_24463 * ww_24462) / 3.0)); double q3_24465 = ((ww_24462 / 3.0) - 0.14);
(void)({ const Value t47651 = P14_24437; ({ const Value t47652[] = {Value(x_24464), Value(0.1), Value(q3_24465), Value(0.55), ({ const Value t47653[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_24439, undefined, t47653, uint32_t(1)); })}; invoke(t47651, NM(204), SITE(30087), t47652, uint32_t(5)); }); });
{ double v_24466 = 0.0;
for (; (v_24466 < 7.0); (v_24466 = (v_24466 + 1.0))) {
(void)({ const Value t47655 = P14_24437; ({ const Value t47656[] = {Value(({ double t47657 = ((x_24464 + 0.12) + ((Jmod(v_24466, 4.0) * (q3_24465 - 0.24)) / 3.0)); (t47657 + ((v_24466 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_24466 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t47658[] = {element(g_24460, Jmod(double(i32(num(add(Value(e_24463), i_24440))) & i32(1023.0)), 5.0))}; call(mat5_24439, undefined, t47658, uint32_t(1)); }), Value(false)}; invoke(t47655, NM(207), SITE(30088), t47656, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_24467 = 0.0;
for (; (y2_24467 < 3.0); (y2_24467 = (y2_24467 + 1.0))) {
{
(void)({ const Value t47660 = P14_24437; ({ const Value t47661[] = {Value(x02_24461), Value((0.5 + (y2_24467 * 0.6))), Value(ww_24462), Value(0.06), ({ const Value t47662[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_24439, undefined, t47662, uint32_t(1)); }), Value(false)}; invoke(t47660, NM(204), SITE(30089), t47661, uint32_t(6)); }); });
{ double e_24468 = 0.0;
for (; (e_24468 < 7.0); (e_24468 = (e_24468 + 1.0))) {
if (less(({ const Value t47664[] = {i_24440, Value(y2_24467), Value(e_24468)}; call(G.hash_29, undefined, t47664, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47665 = P14_24437; ({ const Value t47666[] = {Value(((x02_24461 + 0.08) + ((e_24468 * ww_24462) / 7.0))), Value((0.56 + (y2_24467 * 0.6))), Value(((ww_24462 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t47667[] = {Value(e_24468), Value(y2_24467), i_24440}; call(G.hash_29, undefined, t47667, uint32_t(3)); }))))), ({ const Value t47668[] = {({ const Value t47670 = element(g_24460, Jmod(double(i32(num(add(Value(({ double t47669 = (e_24468 * 2.0); (t47669 + y2_24467); })), i_24440))) & i32(1023.0)), 5.0)); ({ const Value t47671[] = {Value(function(w2826, "", 1, {}, 2))}; invoke(t47670, NM(41), SITE(30090), t47671, uint32_t(1)); }); })}; call(mat5_24439, undefined, t47668, uint32_t(1)); }), Value(false)}; invoke(t47665, NM(204), SITE(30091), t47666, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t47672 = P14_24437; ({ const Value t47673[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_24444, Value(0.1)), Value(2.35)}), listed({Value((num(w_24444) - 0.2)), Value(2.9)})}), q2_24449}; invoke(t47672, NM(203), SITE(30092), t47673, uint32_t(2)); }); });
if (big3_24451) {
(void)({ const Value t47674 = P14_24437; ({ const Value t47675[] = {({ const Value t47676 = global(NM(126), SITE(30093)); ({ const Value t47677[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2827, "", 2, {w_24444}, 2))}; invoke(t47676, NM(127), SITE(30094), t47677, uint32_t(2)); }); }), trim_24448, Value(1.0)}; invoke(t47674, NM(205), SITE(30095), t47675, uint32_t(3)); }); });
}
double y_24457 = ((kind3_24445 == 1.0) ? 3.0 : (h4_24453 - 1.1)); Value lit6_24458 = ({ const Value t47678[] = {get(L2_24443, NM(179), SITE(30096)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t47678, uint32_t(3)); });
if (less(({ const Value t47679[] = {Value(8.0)}; call(r_24438, undefined, t47679, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t47680[] = {K_24436, P14_24437, name_24450, Value((num(w_24444) / 2.0)), Value(y_24457), Value(0.85), ({ const Value t47681 = K_24436; ({ const Value t47682[] = {(less(({ Value t47684 = ({ Value t47683 = element(wall0_24446, 0.0); add(t47683, element(wall0_24446, 1.0)); }); add(t47684, element(wall0_24446, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t47687 = G.NEON3_1911; element(t47687, ({ Value t47686 = listed({TX(1924), TX(1922), TX(1840), TX(22)}); element(t47686, double(i32((num(({ const Value t47685[] = {Value(9.0)}; call(r_24438, undefined, t47685, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t47688[] = {get(L2_24443, NM(179), SITE(30097)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47688, uint32_t(3)); })}; invoke(t47681, NM(189), SITE(30098), t47682, uint32_t(3)); }); }), Value((open10_24452 ? 1.0 : 0.3))}; call(G.neonText2_1919, undefined, t47680, uint32_t(8)); });
 } else { (void)({ const Value t47689 = P14_24437; ({ const Value t47690[] = {name_24450, Value((num(w_24444) / 2.0)), Value(y_24457), Value(0.8), ({ const Value t47691 = K_24436; ({ const Value t47692[] = {({ const Value t47693 = K_24436; ({ const Value t47694[] = {({ const Value t47695 = L2_24443; ({ const Value t47696[] = {(less(({ Value t47698 = ({ Value t47697 = element(wall0_24446, 0.0); add(t47697, element(wall0_24446, 1.0)); }); add(t47698, element(wall0_24446, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t47695, NM(229), SITE(30099), t47696, uint32_t(1)); }); }), G.WARM15_2210, Value((0.3 * num(lit6_24458)))}; invoke(t47693, NM(189), SITE(30100), t47694, uint32_t(3)); }); })}; invoke(t47691, NM(188), SITE(30101), t47692, uint32_t(1)); }); })}; invoke(t47689, NM(60), SITE(30102), t47690, uint32_t(5)); }); });
 }
if ((kind3_24445 == 1.0)) {
{
for (Walk t47699(listed({Value(0.12), Value(0.42), Value(0.72)})); t47699.next();) { Value u_24472 = t47699.now();
{
(void)({ const Value t47700 = P14_24437; ({ const Value t47701[] = {Value((num(w_24444) * num(u_24472))), Value(4.3), Value((num(w_24444) * 0.16)), Value(2.0), ({ const Value t47702[] = {K_24436, ({ const Value t47703[] = {i_24440, Value(double(i32((num(u_24472) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47703, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47702, uint32_t(2)); })}; invoke(t47700, NM(204), SITE(30103), t47701, uint32_t(5)); }); });
}
}
(void)({ const Value t47704 = P14_24437; ({ const Value t47705[] = {Value((-0.2)), Value(4.0), add(w_24444, Value(0.4)), Value(0.2), trim_24448}; invoke(t47704, NM(204), SITE(30104), t47705, uint32_t(5)); }); });
(void)({ const Value t47706 = P14_24437; ({ const Value t47707[] = {({ Arr* t47708 = array(2); t47708->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_24444, Value(0.1)), Value(5.0)})})); spread(t47708, ({ const Value t47709 = global(NM(126), SITE(30105)); ({ const Value t47710[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2828, "", 2, {w_24444}, 2))}; invoke(t47709, NM(127), SITE(30106), t47710, uint32_t(2)); }); })); Value{t47708}; }), ({ const Value t47711[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_24439, undefined, t47711, uint32_t(1)); }), Value(1.0)}; invoke(t47706, NM(205), SITE(30107), t47707, uint32_t(3)); }); });
if (less(({ const Value t47712[] = {Value(10.0)}; call(r_24438, undefined, t47712, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47713 = P14_24437; ({ const Value t47714[] = {listed({listed({listed({Value((num(w_24444) * 0.26)), Value(5.86)}), listed({Value((num(w_24444) * 0.5)), Value(5.76)}), listed({Value((num(w_24444) * 0.72)), Value(5.86)})})}), ({ const Value t47715[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_24439, undefined, t47715, uint32_t(1)); }), Value(0.8)}; invoke(t47713, NM(205), SITE(30108), t47714, uint32_t(3)); }); });
(void)({ const Value t47716 = P14_24437; ({ const Value t47717[] = {Value((num(w_24444) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t47718[] = {({ Value t47720 = G.LOUD_2251; element(t47720, double(i32((num(({ const Value t47719[] = {Value(11.0)}; call(r_24438, undefined, t47719, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24439, undefined, t47718, uint32_t(1)); }), Value(false)}; invoke(t47716, NM(204), SITE(30109), t47717, uint32_t(6)); }); });
(void)({ const Value t47721 = P14_24437; ({ const Value t47722[] = {Value(((num(w_24444) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t47723[] = {G.CREAM3_2216}; call(mat5_24439, undefined, t47723, uint32_t(1)); }), Value(false)}; invoke(t47721, NM(204), SITE(30110), t47722, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t47724[] = {Value(12.0)}; call(r_24438, undefined, t47724, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2829(P14_24437, mat5_24439, add(w_24444, Value(0.1)), 1.9, i_24440);
} else {
if (less(({ const Value t47725[] = {Value(12.0)}; call(r_24438, undefined, t47725, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t47729 = (7.0 + (3.0 * num(({ const Value t47726[] = {Value(13.0)}; call(r_24438, undefined, t47726, uint32_t(1)); })))); Value t47730 = ({ const Value t47727[] = {G.LEAF2_2213}; call(mat5_24439, undefined, t47727, uint32_t(1)); }); f2761(K_24436, P14_24437, w_24444, Value(t47729), i_24440, t47730, (less(({ const Value t47728[] = {Value(14.0)}; call(r_24438, undefined, t47728, uint32_t(1)); }), Value(0.5), 0) ? TX(1906) : TX(1905))); });
}
}
return undefined;
}
Value w2825(const Call& c) { (void)c;  return Value(f2825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 80344
Value f2840(double n3_24578, double i_24562) { Globals& G = *now_; 
return ({ const Value t48032[] = {Value(i_24562), Value(n3_24578), Value(91.0)}; call(G.hash_29, undefined, t48032, uint32_t(3)); });
}
// put 83317
Value f2892(Value K_24970, Value Q_24971, Value D9_24972, Value X_24973, Value z_24974, Value g_24975, Value o_24976) { Globals& G = *now_; if (missing(o_24976)) o_24976 = Value(object()); 
double pad2_24977 = ({ Value t48939 = get(D9_24972, NM(32), SITE(30925)); (num(t48939) * num(({ const Value t48938 = ({ Value t48937 = G.PAD2_2426; element(t48937, get(D9_24972, NM(9), SITE(30926))); }); truthy(t48938) ? t48938 : Value(1.06); }))); }); double m3_24978 = ({ Value t48940 = get(K_24970, NM(154), SITE(30927)); (num(t48940) / num(add(z_24974, get(K_24970, NM(249), SITE(30928))))); }); double hi_24979 = ({ Value t48942 = add(get(D9_24972, NM(155), SITE(30929)), Value(18.0)); Jmin(num(t48942), num(({ const Value t48941[] = {K_24970, z_24974}; call(G.up2_2427, undefined, t48941, uint32_t(2)); }))); });
(void)({ const Value t48943[] = {K_24970, glue({get(D9_24972, NM(9), SITE(30930)), TX(470), get(D9_24972, NM(32), SITE(30931)), TX(470), get(D9_24972, NM(155), SITE(30932)), TX(470), get(D9_24972, NM(1561), SITE(30933)), TX(470), Value(hi_24979)}), Value(pad2_24977), Value((-2.0)), Value(hi_24979), ({ const Value t48944 = K_24970; ({ const Value t48945[] = {X_24973, z_24974}; invoke(t48944, NM(260), SITE(30934), t48945, uint32_t(2)); }); }), ({ const Value t48946 = K_24970; ({ const Value t48947[] = {g_24975, z_24974}; invoke(t48946, NM(261), SITE(30935), t48947, uint32_t(2)); }); }), Value(m3_24978), Value(function(w2893, "", 1, {D9_24972}, 2)), ({ const Value t48948 = get(o_24976, NM(86), SITE(30936)); !t48948.none() ? t48948 : get(get(K_24970, NM(190), SITE(30937)), NM(179), SITE(30938)); }), o_24976}; call(G.lay_5622, undefined, t48943, uint32_t(11)); });
return undefined;
}
// cometAt 85006
Value f3094(Value w_26188, Value s2_26189) { Globals& G = *now_; 
Value c2_26190 = ({ const Value t51831 = w_26188; ({ const Value t51832[] = {s2_26189}; invoke(t51831, NM(64), SITE(32729), t51832, uint32_t(1)); }); }); double n3_26191 = 0.0;
if (truthy(({ const Value t51834 = get(c2_26190, NM(1108), SITE(32730)); !truthy(t51834) ? t51834 : Value(less(s2_26189, Value((num(({ Value t51833 = get(get(c2_26190, NM(1108), SITE(32731)), NM(81), SITE(32732)); add(t51833, get(get(c2_26190, NM(1108), SITE(32733)), NM(82), SITE(32734))); })) / 2.0)), 0)); }))) {
(void)(c2_26190 = ({ const Value t51835 = w_26188; ({ const Value t51836[] = {Value((num(get(c2_26190, NM(324), SITE(32735))) - 1.0))}; invoke(t51835, NM(64), SITE(32736), t51836, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_26190, NM(1108), SITE(32737))) && (({ const double t51837 = n3_26191; n3_26191 = (t51837 + 1.0); t51837; }) < 14.0))) {
(void)(c2_26190 = ({ const Value t51838 = w_26188; ({ const Value t51839[] = {Value((num(get(c2_26190, NM(324), SITE(32738))) - 1.0))}; invoke(t51838, NM(64), SITE(32739), t51839, uint32_t(1)); }); }));
}
return (({ Value t51841 = ({ const Value t51840[] = {get(w_26188, NM(72), SITE(32741)), Value(7990.0), Value(Jround(num(get(c2_26190, NM(324), SITE(32742)))))}; call(G.hash_29, undefined, t51840, uint32_t(3)); }); less(t51841, Value(G.COMET_2468), 0); }) ? made(SHAPE(479), {Value(Jround(num(get(c2_26190, NM(324), SITE(32740)))))}) : null);
}
// guests 85256
Value f3108(Value E2_26349, double view10_26350, Value turn4_26351, double big3_26352) { Globals& G = *now_; 
const Value t52092 = E2_26349; needObject(t52092); Value w_26353 = get(t52092, NM(90), SITE(32915)); Value c2_26354 = get(t52092, NM(99), SITE(32916)); Value L2_26355 = get(t52092, NM(190), SITE(32917)); Value box10_26356 = get(t52092, NM(204), SITE(32918)); Value right_26357 = get(t52092, NM(264), SITE(32919)); Value yh_26358 = get(t52092, NM(574), SITE(32920)); Value f3_26359 = get(t52092, NM(154), SITE(32921)); Value time_26360 = get(t52092, NM(94), SITE(32922)); Value seed2_26361 = get(w_26353, NM(72), SITE(32923)); double wide3_26362 = (truthy(get(get(E2_26349, NM(92), SITE(32926)), NM(40), SITE(32927))) ? Jmin(1.0, (((num(right_26357) - num(get(box10_26356, NM(0), SITE(32924)))) / 2.0) / num(f3_26359))) : std::atan((((num(right_26357) - num(get(box10_26356, NM(0), SITE(32925)))) / 2.0) / num(f3_26359)))); double bright2_26363 = (0.75 + (0.25 * num(get(L2_26355, NM(292), SITE(32928)))));
{
Value e_26364 = f3092(seed2_26361, TX(179), time_26360);
if (truthy(e_26364)) {
{
Value v0_26365 = ({ const Value t52093[] = {w_26353, TX(179), get(e_26364, NM(86), SITE(32929)), Value(view10_26350)}; call(G.start_2477, undefined, t52093, uint32_t(4)); }); double d_26366 = (less(({ const Value t52094 = e_26364; ({ const Value t52095[] = {Value(4.0)}; invoke(t52094, NM(97), SITE(32930), t52095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_26367 = ({ const Value t52096[] = {add(v0_26365, Value(((d_26366 * ((1.3 * wide3_26362) + 0.3)) * ((2.0 * num(get(e_26364, NM(818), SITE(32931)))) - 1.0)))), Value(({ double t52099 = (0.3 + (0.14 * num(({ const Value t52097 = e_26364; ({ const Value t52098[] = {Value(5.0)}; invoke(t52097, NM(97), SITE(32932), t52098, uint32_t(1)); }); })))); (t52099 - (0.1 * Jpow(((2.0 * num(get(e_26364, NM(818), SITE(32933)))) - 1.0), 2.0))); }))}; call(turn4_26351, undefined, t52096, uint32_t(2)); });
if (truthy(p_26367)) {
{
(void)({ const Value t52100[] = {c2_26354, element(p_26367, 0.0), element(p_26367, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_26363)}; call(G.dot_2479, undefined, t52100, uint32_t(6)); });
(void)({ const Value t52102 = ({ const Value t52101[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_26363))}; call(G.css_1312, undefined, t52101, uint32_t(2)); }); set(c2_26354, NM(49), t52102, SITE(32934)); t52102; });
(void)({ const Value t52103 = c2_26354; ({ const Value t52104[] = {Value((num(element(p_26367, 0.0)) - 4.5)), Value((num(element(p_26367, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52103, NM(235), SITE(32935), t52104, uint32_t(4)); }); });
(void)({ const Value t52105 = c2_26354; ({ const Value t52106[] = {add(element(p_26367, 0.0), Value(1.5)), Value((num(element(p_26367, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52105, NM(235), SITE(32936), t52106, uint32_t(4)); }); });
if ((Jmod(num(time_26360), 2.4) < 0.16)) {
(void)({ const Value t52107[] = {c2_26354, element(p_26367, 0.0), element(p_26367, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp5_2478, undefined, t52107, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26368 = f3092(seed2_26361, TX(2019), time_26360);
if (truthy(e_26368)) {
{
Value v0_26369 = ({ const Value t52108[] = {w_26353, TX(2019), get(e_26368, NM(86), SITE(32937)), Value(view10_26350)}; call(G.start_2477, undefined, t52108, uint32_t(4)); }); Value t_26370 = get(e_26368, NM(93), SITE(32938)); double h4_26371 = ((1.9 * num(t_26370)) * num(t_26370)); double d_26372 = (less(({ const Value t52109 = e_26368; ({ const Value t52110[] = {Value(4.0)}; invoke(t52109, NM(97), SITE(32939), t52110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_26373 = ((d_26372 * num(({ const Value t52111[] = {t_26370, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t52111, uint32_t(3)); }))) * 7600.0); double D9_26374 = 17000.0; Value p_26375 = ({ const Value t52112[] = {add(add(v0_26369, Value((((num(({ const Value t52113 = e_26368; ({ const Value t52114[] = {Value(5.0)}; invoke(t52113, NM(97), SITE(32940), t52114, uint32_t(1)); }); })) - 0.5) * wide3_26362) * 0.9))), Value(std::atan((X_26373 / D9_26374)))), Value(std::atan((h4_26371 / D9_26374)))}; call(turn4_26351, undefined, t52112, uint32_t(2)); });
if (truthy(({ const Value t52116 = p_26375; !truthy(t52116) ? t52116 : Value(({ Value t52115 = element(p_26375, 1.0); less(t52115, Value((num(get(box10_26356, NM(33), SITE(32941))) - 40.0)), 1); })); }))) {
{
const Value t52117 = listOf(p_26375); Value x_26376 = element(t52117, 0.0); Value y_26377 = element(t52117, 1.0); double a2_26378 = Jmin(1.0, (num(t_26370) / 2.0)); double lean5_26379 = ((d_26372 * num(({ const Value t52118[] = {t_26370, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t52118, uint32_t(3)); }))) * 1.05);
(void)({ const Value t52119 = c2_26354; invoke(t52119, NM(54), SITE(32942), nullptr, uint32_t(0)); });
(void)({ const Value t52120 = c2_26354; ({ const Value t52121[] = {x_26376, y_26377}; invoke(t52120, NM(153), SITE(32943), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_26354; ({ const Value t52123[] = {Value(((-lean5_26379) * (-1.0)))}; invoke(t52122, NM(526), SITE(32944), t52123, uint32_t(1)); }); });
Value g_26380 = ({ const Value t52124 = c2_26354; ({ const Value t52125[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_26370))) * big3_26352))}; invoke(t52124, NM(225), SITE(32945), t52125, uint32_t(4)); }); }); double W6_26381 = ((3.0 + (0.22 * num(t_26370))) * big3_26352); double l_26382 = ((20.0 + (0.5 * num(t_26370))) * big3_26352);
(void)({ const Value t52126 = g_26380; ({ const Value t52127[] = {Value(0.0), ({ const Value t52128[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_26378))}; call(G.css_1312, undefined, t52128, uint32_t(2)); })}; invoke(t52126, NM(226), SITE(32946), t52127, uint32_t(2)); }); });
(void)({ const Value t52129 = g_26380; ({ const Value t52130[] = {Value(1.0), ({ const Value t52131[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1312, undefined, t52131, uint32_t(2)); })}; invoke(t52129, NM(226), SITE(32947), t52130, uint32_t(2)); }); });
(void)({ const Value t52132 = g_26380; set(c2_26354, NM(49), t52132, SITE(32948)); t52132; });
(void)({ const Value t52133 = c2_26354; invoke(t52133, NM(132), SITE(32949), nullptr, uint32_t(0)); });
(void)({ const Value t52134 = c2_26354; ({ const Value t52135[] = {Value((-1.0)), Value(0.0)}; invoke(t52134, NM(139), SITE(32950), t52135, uint32_t(2)); }); });
(void)({ const Value t52136 = c2_26354; ({ const Value t52137[] = {Value(((-W6_26381) * 0.8)), Value((l_26382 * 0.3)), Value((-W6_26381)), Value(l_26382)}; invoke(t52136, NM(322), SITE(32951), t52137, uint32_t(4)); }); });
(void)({ const Value t52138 = c2_26354; ({ const Value t52139[] = {Value(W6_26381), Value(l_26382)}; invoke(t52138, NM(138), SITE(32952), t52139, uint32_t(2)); }); });
(void)({ const Value t52140 = c2_26354; ({ const Value t52141[] = {Value((W6_26381 * 0.8)), Value((l_26382 * 0.3)), Value(1.0), Value(0.0)}; invoke(t52140, NM(322), SITE(32953), t52141, uint32_t(4)); }); });
(void)({ const Value t52142 = c2_26354; invoke(t52142, NM(134), SITE(32954), nullptr, uint32_t(0)); });
(void)({ const Value t52143 = c2_26354; invoke(t52143, NM(61), SITE(32955), nullptr, uint32_t(0)); });
(void)({ const Value t52144[] = {c2_26354, x_26376, y_26377, Value((12.0 * big3_26352)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_26378))}; call(G.lamp5_2478, undefined, t52144, uint32_t(6)); });
(void)({ const Value t52145[] = {c2_26354, x_26376, y_26377, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26378)}; call(G.dot_2479, undefined, t52145, uint32_t(6)); });
if (less(t_26370, Value(26.0), 0)) {
(void)({ const Value t52146[] = {c2_26354, element(p_26375, 0.0), Value((num(yh_26358) - 2.0)), Value((60.0 * big3_26352)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_26370) / 26.0))))}; call(G.lamp5_2478, undefined, t52146, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26383 = f3092(seed2_26361, TX(1064), time_26360);
if (truthy(e_26383)) {
{
Value v0_26384 = ({ const Value t52147[] = {w_26353, TX(1064), get(e_26383, NM(86), SITE(32956)), Value(view10_26350)}; call(G.start_2477, undefined, t52147, uint32_t(4)); }); Value way2_26385 = ({ Value t52151 = G.WAYS_2467; element(t52151, std::floor(({ Value t52150 = ({ const Value t52148 = e_26383; ({ const Value t52149[] = {Value(3.0)}; invoke(t52148, NM(97), SITE(32957), t52149, uint32_t(1)); }); }); (num(t52150) * num(lengthOf(G.WAYS_2467, SITE(32958)))); }))); }); double d_26386 = (less(({ const Value t52152 = e_26383; ({ const Value t52153[] = {Value(4.0)}; invoke(t52152, NM(97), SITE(32959), t52153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_26387 = (0.2 + (0.16 * num(({ const Value t52154 = e_26383; ({ const Value t52155[] = {Value(5.0)}; invoke(t52154, NM(97), SITE(32960), t52155, uint32_t(1)); }); })))); Value u_26388 = get(e_26383, NM(818), SITE(32961));
if (equal(way2_26385, TX(1339))) {
{
Value p_26392 = ({ double t52157 = ((d_26386 * (wide3_26362 + 0.06)) * ((2.0 * num(u_26388)) - 1.0)); f3109(Value(t52157), ({ double t52156 = (el2_26387 + (0.02 * std::sin((num(u_26388) * 9.0)))); (t52156 + (0.012 * std::sin((num(time_26360) * 0.7)))); }), turn4_26351, v0_26384); }); double a2_26393 = (bright2_26363 * (0.62 + (0.38 * std::sin(({ double t52158 = (num(time_26360) * 0.9); (t52158 + (2.0 * std::sin((num(time_26360) * 0.23)))); })))));
if (truthy(p_26392)) {
{
(void)({ const Value t52159[] = {c2_26354, element(p_26392, 0.0), element(p_26392, 1.0), Value((15.0 * big3_26352)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_26393))}; call(G.lamp5_2478, undefined, t52159, uint32_t(6)); });
(void)({ const Value t52160[] = {c2_26354, element(p_26392, 0.0), element(p_26392, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_26393)}; call(G.dot_2479, undefined, t52160, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_26385, TX(2020))) {
for (Walk t52161(listed({Value(0.0), Value(1.0)})); t52161.next();) { Value k_26394 = t52161.now();
{
double q2_26395 = ({ double t52162 = (num(time_26360) * 0.5); (t52162 + (num(k_26394) * M_PI)); }); Value p_26396 = ({ double t52163 = (((d_26386 * (wide3_26362 + 0.06)) * ((2.0 * num(u_26388)) - 1.0)) + (0.022 * std::cos(q2_26395))); f3109(Value(t52163), ((el2_26387 + (0.012 * std::sin(q2_26395))) + (0.03 * num(u_26388))), turn4_26351, v0_26384); });
if (truthy(p_26396)) {
{
(void)({ const Value t52164[] = {c2_26354, element(p_26396, 0.0), element(p_26396, 1.0), Value((11.0 * big3_26352)), (truthy(k_26394) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_26363))}; call(G.lamp5_2478, undefined, t52164, uint32_t(6)); });
(void)({ const Value t52165[] = {c2_26354, element(p_26396, 0.0), element(p_26396, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_26363)}; call(G.dot_2479, undefined, t52165, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_26385, TX(2021))) {
{
Value m3_26397 = f3109(Value(((d_26386 * (wide3_26362 + 0.2)) * ((2.0 * num(u_26388)) - 1.0))), (el2_26387 + 0.06), turn4_26351, v0_26384); double R3_26398 = (21.0 * big3_26352);
if (truthy(m3_26397)) {
{
double q2_26399 = ((-0.12) * d_26386); Value l_26400 = ({ const Value t52166 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t52167[] = {Value(function(w3110, "", 1, {Value(q2_26399), Value(d_26386), m3_26397, Value(R3_26398)}, 2))}; invoke(t52166, NM(41), SITE(32962), t52167, uint32_t(1)); }); });
(void)({ const Value t52168 = c2_26354; invoke(t52168, NM(132), SITE(32963), nullptr, uint32_t(0)); });
(void)({ const Value t52169 = l_26400; ({ const Value t52170[] = {Value(function(w3111, "", 2, {c2_26354}, 2))}; invoke(t52169, NM(12), SITE(32964), t52170, uint32_t(1)); }); });
(void)({ const Value t52171 = c2_26354; invoke(t52171, NM(137), SITE(32965), nullptr, uint32_t(0)); });
(void)({ const Value t52172 = TX(2022); set(c2_26354, NM(49), t52172, SITE(32966)); t52172; });
(void)({ const Value t52173 = c2_26354; invoke(t52173, NM(134), SITE(32967), nullptr, uint32_t(0)); });
(void)({ const Value t52175 = ({ const Value t52174[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1312, undefined, t52174, uint32_t(2)); }); set(c2_26354, NM(131), t52175, SITE(32968)); t52175; });
(void)({ const double t52176 = 0.8; set(c2_26354, NM(135), Value(t52176), SITE(32969)); t52176; });
(void)({ const Value t52177 = c2_26354; invoke(t52177, NM(136), SITE(32970), nullptr, uint32_t(0)); });
for (Walk t52178(l_26400); t52178.next();) { Value p_26405 = t52178.now();
{
(void)({ const Value t52179[] = {c2_26354, element(p_26405, 0.0), element(p_26405, 1.0), Value((8.0 * big3_26352)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_26363))}; call(G.lamp5_2478, undefined, t52179, uint32_t(6)); });
(void)({ const Value t52180[] = {c2_26354, element(p_26405, 0.0), element(p_26405, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_26363))}; call(G.dot_2479, undefined, t52180, uint32_t(6)); });
}
}
(void)({ const Value t52181[] = {c2_26354, element(m3_26397, 0.0), element(m3_26397, 1.0), Value((10.0 * big3_26352)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_26360) * 1.1)))))}; call(G.lamp5_2478, undefined, t52181, uint32_t(6)); });
}
}
}
} else {
{
Value t_26406 = get(e_26383, NM(93), SITE(32971)); Value T4_26407 = get(e_26383, NM(1276), SITE(32972)); double off3_26408 = ({ double t52184 = (M_PI - num(v0_26384)); (t52184 - ({ double t52183 = G.TAU45_2459; (t52183 * Jround(({ double t52182 = (M_PI - num(v0_26384)); (t52182 / G.TAU45_2459); }))); })); }); double stay_26409 = ((((((off3_26408 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t52185 = e_26383; ({ const Value t52186[] = {Value(6.0)}; invoke(t52185, NM(97), SITE(32973), t52186, uint32_t(1)); }); }))))) * wide3_26362); double go4_26410 = (num(T4_26407) - 1.1); double k_26411 = (less(t_26406, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_26406) / 9.0)), 3.0)) : 1.0); double q2_26412 = (less(t_26406, Value(go4_26410), 1) ? Jpow(((num(t_26406) - go4_26410) / 1.1), 2.4) : 0.0); Value p_26413 = ({ Value t52188 = add(({ const Value t52187[] = {Value(((-d_26386) * (wide3_26362 + 0.1))), Value(stay_26409), Value(k_26411)}; call(G.mix_26, undefined, t52187, uint32_t(3)); }), Value((((d_26386 * q2_26412) * 2.2) * wide3_26362))); f3109(t52188, (((el2_26387 + ((0.012 * std::sin((num(time_26360) * 0.6))) * (1.0 - q2_26412))) + (0.14 * (1.0 - k_26411))) + (0.5 * q2_26412)), turn4_26351, v0_26384); });
if (truthy(p_26413)) {
{
double r_26414 = (11.0 * big3_26352); const Value t52189 = listOf(p_26413); Value x_26415 = element(t52189, 0.0); Value y_26416 = element(t52189, 1.0);
if ((q2_26412 > 0.0)) {
{
(void)({ const Value t52191 = ({ const Value t52190[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1312, undefined, t52190, uint32_t(2)); }); set(c2_26354, NM(131), t52191, SITE(32974)); t52191; });
(void)({ const double t52192 = 2.0; set(c2_26354, NM(135), Value(t52192), SITE(32975)); t52192; });
(void)({ const Value t52193 = c2_26354; invoke(t52193, NM(132), SITE(32976), nullptr, uint32_t(0)); });
(void)({ const Value t52194 = c2_26354; ({ const Value t52195[] = {x_26415, y_26416}; invoke(t52194, NM(139), SITE(32977), t52195, uint32_t(2)); }); });
(void)({ const Value t52196 = c2_26354; ({ const Value t52197[] = {Value((num(x_26415) - (((d_26386 * 90.0) * big3_26352) * Jmin(1.0, (q2_26412 * 6.0))))), add(y_26416, Value(((22.0 * big3_26352) * Jmin(1.0, (q2_26412 * 6.0)))))}; invoke(t52196, NM(138), SITE(32978), t52197, uint32_t(2)); }); });
(void)({ const Value t52198 = c2_26354; invoke(t52198, NM(136), SITE(32979), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52199[] = {c2_26354, x_26415, add(y_26416, Value(2.0)), Value((r_26414 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_26360) * 1.7)))))}; call(G.lamp5_2478, undefined, t52199, uint32_t(6)); });
(void)({ const Value t52200 = c2_26354; invoke(t52200, NM(54), SITE(32980), nullptr, uint32_t(0)); });
(void)({ const Value t52201 = c2_26354; ({ const Value t52202[] = {x_26415, y_26416}; invoke(t52201, NM(153), SITE(32981), t52202, uint32_t(2)); }); });
(void)({ const Value t52203 = c2_26354; ({ const Value t52204[] = {Value(((-0.06) * d_26386))}; invoke(t52203, NM(526), SITE(32982), t52204, uint32_t(1)); }); });
(void)({ const Value t52205 = c2_26354; invoke(t52205, NM(132), SITE(32983), nullptr, uint32_t(0)); });
(void)({ const Value t52206 = c2_26354; ({ const Value t52207[] = {Value((-r_26414)), Value(0.0)}; invoke(t52206, NM(139), SITE(32984), t52207, uint32_t(2)); }); });
(void)({ const Value t52208 = c2_26354; ({ const Value t52209[] = {Value(((-r_26414) * 0.4)), Value(((-r_26414) * 0.34)), Value(0.0), Value(((-r_26414) * 0.36))}; invoke(t52208, NM(322), SITE(32985), t52209, uint32_t(4)); }); });
(void)({ const Value t52210 = c2_26354; ({ const Value t52211[] = {Value((r_26414 * 0.4)), Value(((-r_26414) * 0.34)), Value(r_26414), Value(0.0)}; invoke(t52210, NM(322), SITE(32986), t52211, uint32_t(4)); }); });
(void)({ const Value t52212 = c2_26354; ({ const Value t52213[] = {Value((r_26414 * 0.4)), Value((r_26414 * 0.2)), Value(0.0), Value((r_26414 * 0.21))}; invoke(t52212, NM(322), SITE(32987), t52213, uint32_t(4)); }); });
(void)({ const Value t52214 = c2_26354; ({ const Value t52215[] = {Value(((-r_26414) * 0.4)), Value((r_26414 * 0.2)), Value((-r_26414)), Value(0.0)}; invoke(t52214, NM(322), SITE(32988), t52215, uint32_t(4)); }); });
(void)({ const Value t52218 = ({ const Value t52216[] = {({ const Value t52217[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_26355, NM(223), SITE(32989)))))}; call(G.mixc_1313, undefined, t52217, uint32_t(3)); })}; call(G.css_1312, undefined, t52216, uint32_t(1)); }); set(c2_26354, NM(49), t52218, SITE(32990)); t52218; });
(void)({ const Value t52219 = c2_26354; invoke(t52219, NM(134), SITE(32991), nullptr, uint32_t(0)); });
(void)({ const Value t52221 = ({ const Value t52220[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1312, undefined, t52220, uint32_t(2)); }); set(c2_26354, NM(131), t52221, SITE(32992)); t52221; });
(void)({ const double t52222 = 0.8; set(c2_26354, NM(135), Value(t52222), SITE(32993)); t52222; });
(void)({ const Value t52223 = c2_26354; invoke(t52223, NM(136), SITE(32994), nullptr, uint32_t(0)); });
{ double i_26417 = 0.0;
for (; (i_26417 < 5.0); (i_26417 = (i_26417 + 1.0))) {
{
double a2_26418 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t52225 = (num(time_26360) * 2.2); (t52225 - (i_26417 * 1.1)); })))));
(void)({ const Value t52227 = ({ const Value t52226[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_26418)}; call(G.css_1312, undefined, t52226, uint32_t(2)); }); set(c2_26354, NM(49), t52227, SITE(32995)); t52227; });
(void)({ const Value t52228 = c2_26354; ({ const Value t52229[] = {Value(((((i_26417 - 2.0) * r_26414) * 0.34) - 0.7)), Value((r_26414 * 0.06)), Value(1.4), Value(1.4)}; invoke(t52228, NM(235), SITE(32996), t52229, uint32_t(4)); }); });
}
} }
(void)({ const Value t52230 = c2_26354; invoke(t52230, NM(61), SITE(32997), nullptr, uint32_t(0)); });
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
// r 87143
Value f3180(double q2_26982, Value sd_26945, Value n3_26918, Box* e_26970, Box* i_26969) { Globals& G = *now_; 
return ({ const Value t53633[] = {sd_26945, add(({ double t53634 = (3020.0 + (num(n3_26918) * 4.0)); add(Value(t53634), e_26970->v); }), Value((q2_26982 * 50.0))), i_26969->v}; call(G.hash_29, undefined, t53633, uint32_t(3)); });
}
// function 87302
Value w3195(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27082 = c.fn->held_()[0]; const Value o_27083 = c.fn->held_()[1];  Value c2_27092 = c[0]; Value dim6_27093 = c[1]; 
Value lw_27094 = get(c2_27092, NM(135), SITE(33922));
for (Walk t53768(listed({Value((-1.14)), Value(1.14)})); t53768.next();) { Value x_27095 = t53768.now();
{
(void)({ const Value t53769 = c2_27092; invoke(t53769, NM(132), SITE(33923), nullptr, uint32_t(0)); });
(void)({ const Value t53770 = c2_27092; ({ const Value t53771[] = {x_27095, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU49_2562)}; invoke(t53770, NM(146), SITE(33924), t53771, uint32_t(5)); }); });
(void)({ const Value t53774 = ({ const Value t53772 = K_27082; ({ const Value t53773[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t53772, NM(188), SITE(33925), t53773, uint32_t(2)); }); }); set(c2_27092, NM(49), t53774, SITE(33926)); t53774; });
(void)({ const Value t53775 = c2_27092; invoke(t53775, NM(134), SITE(33927), nullptr, uint32_t(0)); });
(void)({ const Value t53777 = ({ const Value t53776[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim6_27093, undefined, t53776, uint32_t(1)); }); set(c2_27092, NM(131), t53777, SITE(33928)); t53777; });
(void)({ const double t53778 = 0.09; set(c2_27092, NM(135), Value(t53778), SITE(33929)); t53778; });
(void)({ const Value t53779 = c2_27092; invoke(t53779, NM(136), SITE(33930), nullptr, uint32_t(0)); });
(void)({ const double t53780 = Jmax(0.025, num(lw_27094)); set(c2_27092, NM(135), Value(t53780), SITE(33931)); t53780; });
(void)({ const Value t53781 = c2_27092; invoke(t53781, NM(132), SITE(33932), nullptr, uint32_t(0)); });
{ double e_27096 = 0.0;
for (; (e_27096 < 8.0); (e_27096 = (e_27096 + 1.0))) {
{
double a2_27097 = ({ double t53785 = ({ double t53783 = (e_27096 / 8.0); (t53783 * G.TAU49_2562); }); (t53785 - (num(({ const Value t53784 = get(o_27083, NM(516), SITE(33933)); truthy(t53784) ? t53784 : Value(0.0); })) / 0.41)); });
(void)({ const Value t53786 = c2_27092; ({ const Value t53787[] = {add(x_27095, Value((0.1 * std::cos(a2_27097)))), Value((0.41 + (0.1 * std::sin(a2_27097))))}; invoke(t53786, NM(139), SITE(33934), t53787, uint32_t(2)); }); });
(void)({ const Value t53788 = c2_27092; ({ const Value t53789[] = {add(x_27095, Value((0.33 * std::cos(a2_27097)))), Value((0.41 + (0.33 * std::sin(a2_27097))))}; invoke(t53788, NM(138), SITE(33935), t53789, uint32_t(2)); }); });
}
} }
(void)({ const Value t53790 = c2_27092; invoke(t53790, NM(136), SITE(33936), nullptr, uint32_t(0)); });
(void)({ const Value t53791 = c2_27092; invoke(t53791, NM(132), SITE(33937), nullptr, uint32_t(0)); });
(void)({ const Value t53792 = c2_27092; ({ const Value t53793[] = {x_27095, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU49_2562)}; invoke(t53792, NM(146), SITE(33938), t53793, uint32_t(5)); }); });
(void)({ const Value t53795 = ({ const Value t53794[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim6_27093, undefined, t53794, uint32_t(1)); }); set(c2_27092, NM(49), t53795, SITE(33939)); t53795; });
(void)({ const Value t53796 = c2_27092; invoke(t53796, NM(134), SITE(33940), nullptr, uint32_t(0)); });
}
}
(void)({ const double t53797 = (num(lw_27094) * 0.9); set(c2_27092, NM(135), Value(t53797), SITE(33941)); t53797; });
(void)({ const Value t53800 = ({ const Value t53798 = K_27082; ({ const Value t53799[] = {get(K_27082, NM(195), SITE(33942)), Value(0.85)}; invoke(t53798, NM(188), SITE(33943), t53799, uint32_t(2)); }); }); set(c2_27092, NM(131), t53800, SITE(33944)); t53800; });
(void)({ const Value t53802 = ({ const Value t53801[] = {G.GOLD3_2572}; call(dim6_27093, undefined, t53801, uint32_t(1)); }); set(c2_27092, NM(49), t53802, SITE(33945)); t53802; });
(void)({ const Value t53803 = c2_27092; invoke(t53803, NM(132), SITE(33946), nullptr, uint32_t(0)); });
(void)({ const Value t53804 = c2_27092; ({ const Value t53805[] = {Value((-1.52)), Value(2.62)}; invoke(t53804, NM(139), SITE(33947), t53805, uint32_t(2)); }); });
(void)({ const Value t53806 = c2_27092; ({ const Value t53807[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t53806, NM(322), SITE(33948), t53807, uint32_t(4)); }); });
(void)({ const Value t53808 = c2_27092; invoke(t53808, NM(137), SITE(33949), nullptr, uint32_t(0)); });
(void)({ const Value t53809 = c2_27092; invoke(t53809, NM(134), SITE(33950), nullptr, uint32_t(0)); });
(void)({ const Value t53810 = c2_27092; invoke(t53810, NM(136), SITE(33951), nullptr, uint32_t(0)); });
(void)({ const Value t53811 = c2_27092; invoke(t53811, NM(132), SITE(33952), nullptr, uint32_t(0)); });
(void)({ const Value t53812 = c2_27092; ({ const Value t53813[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t53812, NM(227), SITE(33953), t53813, uint32_t(4)); }); });
(void)({ const Value t53815 = ({ const Value t53814[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim6_27093, undefined, t53814, uint32_t(1)); }); set(c2_27092, NM(49), t53815, SITE(33954)); t53815; });
(void)({ const Value t53816 = c2_27092; invoke(t53816, NM(134), SITE(33955), nullptr, uint32_t(0)); });
(void)({ const Value t53817 = c2_27092; invoke(t53817, NM(136), SITE(33956), nullptr, uint32_t(0)); });
return undefined;
}
// paint4 88771
Value f3229(Value c2_27268, double al_27287, Value x_27279, double u_27280, Value base9_27283, Value css11_27270, Value rock2_27289, Value mixc12_27271, Value L2_27269, Value d_27282, Value snow2_27290, Value far6_27275, double sun_27285) { Globals& G = *now_; 
(void)({ const Value t54223 = c2_27268; invoke(t54223, NM(54), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54224 = c2_27268; const Value t54226 = get(t54224, NM(151), SITE(34226)); const double t54227 = (num(t54226) * al_27287); set(t54224, NM(151), Value(t54227), SITE(34227)); t54227; });
double R3_27303 = 24.0; double n3_27304 = 90.0;
(void)({ const Value t54228 = c2_27268; invoke(t54228, NM(132), SITE(34228), nullptr, uint32_t(0)); });
{ double i_27310 = 0.0;
for (; (i_27310 <= n3_27304); (i_27310 = (i_27310 + 1.0))) {
(void)({ const Value t54230 = c2_27268; const Value t54231 = element(t54230, (truthy(i_27310) ? TX(87) : TX(88))); ({ const Value t54232[] = {add(x_27279, Value((f3230(i_27310, n3_27304, R3_27303) * u_27280))), Value(f3227((f3228(Value(f3230(i_27310, n3_27304, R3_27303)), far6_27275) - 380.0), base9_27283, u_27280))}; call(t54231, t54230, t54232, uint32_t(2)); }); });
} }
(void)({ const Value t54233 = c2_27268; ({ const Value t54234[] = {add(x_27279, Value((R3_27303 * u_27280))), add(base9_27283, Value(40.0))}; invoke(t54233, NM(138), SITE(34229), t54234, uint32_t(2)); }); });
(void)({ const Value t54235 = c2_27268; ({ const Value t54236[] = {Value((num(x_27279) - (R3_27303 * u_27280))), add(base9_27283, Value(40.0))}; invoke(t54235, NM(138), SITE(34230), t54236, uint32_t(2)); }); });
(void)({ const Value t54237 = c2_27268; invoke(t54237, NM(137), SITE(34231), nullptr, uint32_t(0)); });
Value g_27306 = ({ const Value t54238 = c2_27268; ({ const Value t54239[] = {Value(0.0), Value(f3227(3400.0, base9_27283, u_27280)), Value(0.0), add(base9_27283, Value(6.0))}; invoke(t54238, NM(225), SITE(34232), t54239, uint32_t(4)); }); });
(void)({ const Value t54240 = g_27306; ({ const Value t54241[] = {Value(0.0), ({ const Value t54242[] = {rock2_27289}; call(css11_27270, undefined, t54242, uint32_t(1)); })}; invoke(t54240, NM(226), SITE(34233), t54241, uint32_t(2)); }); });
(void)({ const Value t54243 = g_27306; ({ const Value t54244[] = {Value(0.6), ({ const Value t54245[] = {({ const Value t54246[] = {rock2_27289, get(L2_27269, NM(238), SITE(34234)), Value(0.12)}; call(mixc12_27271, undefined, t54246, uint32_t(3)); })}; call(css11_27270, undefined, t54245, uint32_t(1)); })}; invoke(t54243, NM(226), SITE(34235), t54244, uint32_t(2)); }); });
(void)({ const Value t54247 = g_27306; ({ const Value t54248[] = {Value(1.0), ({ const Value t54249[] = {({ const Value t54250[] = {rock2_27289, get(L2_27269, NM(238), SITE(34236)), Value(0.55)}; call(mixc12_27271, undefined, t54250, uint32_t(3)); })}; call(css11_27270, undefined, t54249, uint32_t(1)); })}; invoke(t54247, NM(226), SITE(34237), t54248, uint32_t(2)); }); });
(void)({ const Value t54251 = g_27306; set(c2_27268, NM(49), t54251, SITE(34238)); t54251; });
(void)({ const Value t54252 = c2_27268; invoke(t54252, NM(134), SITE(34239), nullptr, uint32_t(0)); });
Value line8_27307 = ({ const Value t54253[] = {d_27282}; call(G.snowOn2_2683, undefined, t54253, uint32_t(1)); });
if (less(line8_27307, Value(3780.0), 0)) {
{
(void)({ const Value t54254 = c2_27268; invoke(t54254, NM(132), SITE(34240), nullptr, uint32_t(0)); });
Value l_27311 = Value(array());
{ double i_27312 = 0.0;
for (; (i_27312 <= n3_27304); (i_27312 = (i_27312 + 1.0))) {
{
double r_27313 = f3230(i_27312, n3_27304, R3_27303);
if (({ double t54256 = f3228(Value(r_27313), far6_27275); (t54256 > (num(line8_27307) - 260.0)); })) {
(void)({ const Value t54257 = l_27311; ({ const Value t54258[] = {Value(r_27313)}; invoke(t54257, NM(5), SITE(34241), t54258, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_27311, SITE(34242)), Value(2.0), 1)) {
{
(void)({ const Value t54259 = l_27311; ({ const Value t54260[] = {Value(function(w3231, "", 2, {c2_27268, x_27279, Value(u_27280), far6_27275, base9_27283}, 2))}; invoke(t54259, NM(12), SITE(34243), t54260, uint32_t(1)); }); });
Value a2_27314 = element(l_27311, 0.0); Value b_27315 = ({ const Value t54261 = l_27311; ({ const Value t54262[] = {Value((-1.0))}; invoke(t54261, NM(6), SITE(34244), t54262, uint32_t(1)); }); }); double k_27316 = 46.0;
{ double i_27319 = k_27316;
for (; (i_27319 >= 0.0); (i_27319 = (i_27319 - 1.0))) {
{
Value r_27320 = ({ const Value t54264[] = {a2_27314, b_27315, Value((i_27319 / k_27316))}; call(G.mix_26, undefined, t54264, uint32_t(3)); }); double t_27321 = (truthy(double(i32(i_27319) & i32(1.0))) ? 1.0 : 0.0); double h4_27322 = ({ double t54268 = f3228(r_27320, far6_27275); Jmin(t54268, num(({ Value t54267 = add(line8_27307, Value(((truthy(t_27321) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t54265[] = {Value(9.0), Value(i_27319)}; call(G.hash_29, undefined, t54265, uint32_t(2)); }))))))); add(t54267, Value((160.0 * num(({ const Value t54266[] = {Value(3.0), Value(8.0), Value((num(r_27320) * 2.0))}; call(G.noise_30, undefined, t54266, uint32_t(3)); }))))); }))); });
(void)({ const Value t54269 = c2_27268; ({ const Value t54270[] = {add(x_27279, Value(({ double t54272 = (num(r_27320) * u_27280); (t54272 * num(({ const Value t54271[] = {Value(0.9), Value(1.0), Value(t_27321)}; call(G.mix_26, undefined, t54271, uint32_t(3)); }))); }))), Value(f3227((h4_27322 - 380.0), base9_27283, u_27280))}; invoke(t54269, NM(138), SITE(34245), t54270, uint32_t(2)); }); });
}
} }
(void)({ const Value t54273 = c2_27268; invoke(t54273, NM(137), SITE(34246), nullptr, uint32_t(0)); });
(void)({ const Value t54275 = ({ const Value t54274[] = {snow2_27290}; call(css11_27270, undefined, t54274, uint32_t(1)); }); set(c2_27268, NM(49), t54275, SITE(34247)); t54275; });
(void)({ const Value t54276 = c2_27268; invoke(t54276, NM(134), SITE(34248), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_27275)) {
{
(void)({ const Value t54277 = c2_27268; invoke(t54277, NM(132), SITE(34249), nullptr, uint32_t(0)); });
{ double i_27323 = 0.0;
for (; (i_27323 <= 30.0); (i_27323 = (i_27323 + 1.0))) {
{
double r_27324 = ((i_27323 / 30.0) * 9.0);
(void)({ const Value t54279 = c2_27268; const Value t54280 = element(t54279, (truthy(i_27323) ? TX(87) : TX(88))); ({ const Value t54281[] = {Value((num(x_27279) - ((sun_27285 * r_27324) * u_27280))), Value(f3227((f3228(Value(((-sun_27285) * r_27324)), far6_27275) - 380.0), base9_27283, u_27280))}; call(t54280, t54279, t54281, uint32_t(2)); }); });
}
} }
(void)({ const Value t54282 = c2_27268; ({ const Value t54283[] = {Value((num(x_27279) - ((sun_27285 * 3.2) * u_27280))), base9_27283}; invoke(t54282, NM(138), SITE(34250), t54283, uint32_t(2)); }); });
(void)({ const Value t54284 = c2_27268; ({ const Value t54285[] = {add(x_27279, Value(((sun_27285 * 0.5) * u_27280))), base9_27283}; invoke(t54284, NM(138), SITE(34251), t54285, uint32_t(2)); }); });
(void)({ const Value t54286 = c2_27268; ({ const Value t54287[] = {Value((num(x_27279) - ((sun_27285 * 0.5) * u_27280))), Value(f3227(1700.0, base9_27283, u_27280))}; invoke(t54286, NM(138), SITE(34252), t54287, uint32_t(2)); }); });
(void)({ const Value t54288 = c2_27268; ({ const Value t54289[] = {add(x_27279, Value(((sun_27285 * 0.12) * u_27280))), Value(f3227(2700.0, base9_27283, u_27280))}; invoke(t54288, NM(138), SITE(34253), t54289, uint32_t(2)); }); });
(void)({ const Value t54290 = c2_27268; invoke(t54290, NM(137), SITE(34254), nullptr, uint32_t(0)); });
(void)({ const Value t54294 = ({ const Value t54291[] = {({ const Value t54292[] = {rock2_27289, ({ const Value t54293[] = {get(L2_27269, NM(38), SITE(34255)), get(L2_27269, NM(62), SITE(34256)), Value(0.4)}; call(mixc12_27271, undefined, t54293, uint32_t(3)); }), Value(0.5)}; call(mixc12_27271, undefined, t54292, uint32_t(3)); }), Value(((0.3 * num(get(L2_27269, NM(222), SITE(34257)))) + 0.1))}; call(css11_27270, undefined, t54291, uint32_t(2)); }); set(c2_27268, NM(49), t54294, SITE(34258)); t54294; });
(void)({ const Value t54295 = c2_27268; invoke(t54295, NM(134), SITE(34259), nullptr, uint32_t(0)); });
(void)({ const Value t54296 = c2_27268; invoke(t54296, NM(132), SITE(34260), nullptr, uint32_t(0)); });
{ double i_27325 = 0.0;
for (; (i_27325 < 13.0); (i_27325 = (i_27325 + 1.0))) {
{
double q2_27326 = (((i_27325 / 12.0) * 2.0) - 1.0); double r0_27327 = (q2_27326 * 0.9); double r12_27328 = (q2_27326 * (2.4 + (1.4 * num(({ const Value t54298[] = {Value(4.0), Value(i_27325)}; call(G.hash_29, undefined, t54298, uint32_t(2)); }))))); double h0_27329 = ({ double t54300 = ((f3228(Value(r0_27327), far6_27275) - 380.0) - 250.0); (t54300 - (300.0 * num(({ const Value t54299[] = {Value(5.0), Value(i_27325)}; call(G.hash_29, undefined, t54299, uint32_t(2)); })))); });
(void)({ const Value t54301 = c2_27268; ({ const Value t54302[] = {add(x_27279, Value((r0_27327 * u_27280))), Value(f3227(Jmin(h0_27329, (f3228(Value(r0_27327), far6_27275) - 420.0)), base9_27283, u_27280))}; invoke(t54301, NM(139), SITE(34261), t54302, uint32_t(2)); }); });
(void)({ const Value t54303 = c2_27268; ({ const Value t54304[] = {add(x_27279, Value((r12_27328 * u_27280))), Value(f3227(({ double t54306 = (f3228(Value(r12_27328), far6_27275) - 520.0); Jmin(t54306, ((h0_27329 - 700.0) - (500.0 * num(({ const Value t54305[] = {Value(6.0), Value(i_27325)}; call(G.hash_29, undefined, t54305, uint32_t(2)); }))))); }), base9_27283, u_27280))}; invoke(t54303, NM(138), SITE(34262), t54304, uint32_t(2)); }); });
}
} }
(void)({ const Value t54309 = ({ const Value t54307[] = {({ const Value t54308[] = {rock2_27289, get(L2_27269, NM(38), SITE(34263)), Value(0.5)}; call(mixc12_27271, undefined, t54308, uint32_t(3)); }), Value(0.22)}; call(css11_27270, undefined, t54307, uint32_t(2)); }); set(c2_27268, NM(131), t54309, SITE(34264)); t54309; });
(void)({ const double t54310 = 0.9; set(c2_27268, NM(135), Value(t54310), SITE(34265)); t54310; });
(void)({ const Value t54311 = c2_27268; invoke(t54311, NM(136), SITE(34266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54312 = c2_27268; invoke(t54312, NM(61), SITE(34267), nullptr, uint32_t(0)); });
return undefined;
}
// bigferry 91245
Value f3443(Value K_29004, Value i_29005, Value T4_29006) { Globals& G = *now_; 
const Value t58633 = listOf(({ const Value t58629[] = {({ Value t58632 = get(K_29004, NM(94), SITE(36401)); add(t58632, Value((500.0 * num(({ const Value t58630 = T4_29006; ({ const Value t58631[] = {Value(1.0)}; invoke(t58630, NM(97), SITE(36402), t58631, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1712, undefined, t58629, uint32_t(4)); })); Value u_29007 = element(t58633, 0.0); Value off3_29008 = element(t58633, 1.0); Value h4_29009 = element(t58633, 2.0); Value z_29010 = add(get(i_29005, NM(74), SITE(36403)), off3_29008); Value P14_29011 = ({ const Value t58634[] = {K_29004, ({ const Value t58635 = K_29004; ({ const Value t58636[] = {add(get(i_29005, NM(81), SITE(36404)), u_29007), z_29010}; invoke(t58635, NM(260), SITE(36405), t58636, uint32_t(2)); }); }), ({ const Value t58637 = K_29004; ({ const Value t58638[] = {Value(0.0), z_29010}; invoke(t58637, NM(261), SITE(36406), t58638, uint32_t(2)); }); }), Value(({ Value t58639 = get(K_29004, NM(154), SITE(36407)); (num(t58639) / num(add(z_29010, get(K_29004, NM(249), SITE(36408))))); })), get(T4_29006, NM(195), SITE(36409)), ({ const Value t58640[] = {h4_29009, Value(0.2)}; call(G.broad_1713, undefined, t58640, uint32_t(2)); })}; call(G.pen5_2630, undefined, t58634, uint32_t(6)); }); Value q2_29012 = get(T4_29006, NM(197), SITE(36410)); const Value t58641 = K_29004; needObject(t58641); Value L2_29013 = get(t58641, NM(190), SITE(36411));
if ((({ Value t58645 = ({ const Value t58642 = P14_29011; ({ const Value t58643[] = {Value(0.0)}; invoke(t58642, NM(76), SITE(36412), t58643, uint32_t(1)); }); }); less(t58645, Value(({ Value t58644 = get(get(K_29004, NM(204), SITE(36413)), NM(0), SITE(36414)); (num(t58644) - (160.0 * num(get(P14_29011, NM(191), SITE(36415))))); })), 0); }) || ({ Value t58649 = ({ const Value t58646 = P14_29011; ({ const Value t58647[] = {Value(0.0)}; invoke(t58646, NM(76), SITE(36416), t58647, uint32_t(1)); }); }); less(t58649, ({ Value t58648 = get(K_29004, NM(264), SITE(36417)); add(t58648, Value((160.0 * num(get(P14_29011, NM(191), SITE(36418)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t58650 = P14_29011; ({ const Value t58651[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58652[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29012, undefined, t58652, uint32_t(1)); })}; invoke(t58650, NM(203), SITE(36419), t58651, uint32_t(2)); }); });
(void)({ const Value t58653 = P14_29011; ({ const Value t58654[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58655[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29012, undefined, t58655, uint32_t(1)); })}; invoke(t58653, NM(203), SITE(36420), t58654, uint32_t(2)); }); });
(void)({ const Value t58656 = P14_29011; ({ const Value t58657[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t58658[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58658, uint32_t(1)); })}; invoke(t58656, NM(204), SITE(36421), t58657, uint32_t(5)); }); });
(void)({ const Value t58659 = P14_29011; ({ const Value t58660[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t58661[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58661, uint32_t(1)); })}; invoke(t58659, NM(204), SITE(36422), t58660, uint32_t(5)); }); });
(void)({ const Value t58662 = P14_29011; ({ const Value t58663[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t58664[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58664, uint32_t(1)); })}; invoke(t58662, NM(204), SITE(36423), t58663, uint32_t(5)); }); });
(void)({ const Value t58665 = P14_29011; ({ const Value t58666[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t58667[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29012, undefined, t58667, uint32_t(1)); })}; invoke(t58665, NM(204), SITE(36424), t58666, uint32_t(5)); }); });
(void)({ const Value t58668 = P14_29011; ({ const Value t58669[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t58670[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58670, uint32_t(1)); }), Value(false)}; invoke(t58668, NM(204), SITE(36425), t58669, uint32_t(6)); }); });
(void)({ const Value t58671[] = {K_29004, P14_29011, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29005, NM(72), SITE(36426)), made(SHAPE(512), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2646, undefined, t58671, uint32_t(10)); });
(void)({ const Value t58672 = P14_29011; ({ const Value t58673[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t58674[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29012, undefined, t58674, uint32_t(1)); }), Value(false)}; invoke(t58672, NM(204), SITE(36427), t58673, uint32_t(6)); }); });
if (less(({ const Value t58675[] = {K_29004}; call(G.eve3_2639, undefined, t58675, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t58676 = P14_29011; ({ const Value t58677[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t58678 = K_29004; ({ const Value t58679[] = {({ const Value t58680 = K_29004; ({ const Value t58681[] = {get(L2_29013, NM(238), SITE(36428)), G.WHITE23_2619, Value(0.5)}; invoke(t58680, NM(189), SITE(36429), t58681, uint32_t(3)); }); }), Value(0.4)}; invoke(t58678, NM(188), SITE(36430), t58679, uint32_t(2)); }); }), Value(false)}; invoke(t58676, NM(203), SITE(36431), t58677, uint32_t(3)); }); });
}
(void)({ const Value t58682[] = {K_29004, P14_29011, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29005, NM(72), SITE(36432)), ({ const Value t58683 = K_29004; ({ const Value t58684[] = {get(L2_29013, NM(238), SITE(36433)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t58683, NM(189), SITE(36434), t58684, uint32_t(3)); }); })}; call(G.steam_2688, undefined, t58682, uint32_t(9)); });
return undefined;
}
Value w3443(const Call& c) { (void)c;  return Value(f3443(c[0], c[1], c[2])); }
// ears 98074
Value f3593(Value p_30080) { 
(void)(p_30080 = ({ const Value t61013 = p_30080; invoke(t61013, NM(187), SITE(38023), nullptr, uint32_t(0)); }));
Value out7_30081 = Value(array());
double guard2_30082 = 200.0;
while (truthy(({ const bool t61015 = less(lengthOf(p_30080, SITE(38024)), Value(3.0), 1); !t61015 ? Value(t61015) : Value(({ const double t61014 = guard2_30082; guard2_30082 = (t61014 - 1.0); t61014; })); }))) {
{
bool hit2_30083 = false;
{ double i_30084 = 0.0;
for (; ({ double t61017 = i_30084; less(Value(t61017), lengthOf(p_30080, SITE(38025)), 0); }); (i_30084 = (i_30084 + 1.0))) {
{
Value a2_30085 = ({ Value t61020 = p_30080; element(t61020, ({ double t61019 = (num(({ double t61018 = i_30084; add(Value(t61018), lengthOf(p_30080, SITE(38026))); })) - 1.0); Jmod(t61019, num(lengthOf(p_30080, SITE(38027)))); })); }); Value b_30086 = ({ Value t61021 = p_30080; element(t61021, i_30084); }); Value c2_30087 = ({ Value t61023 = p_30080; element(t61023, ({ double t61022 = (i_30084 + 1.0); Jmod(t61022, num(lengthOf(p_30080, SITE(38028)))); })); }); double k_30088 = ({ double t61030 = ({ double t61026 = ({ Value t61024 = element(b_30086, 0.0); (num(t61024) - num(element(a2_30085, 0.0))); }); (t61026 * ({ Value t61025 = element(c2_30087, 1.0); (num(t61025) - num(element(b_30086, 1.0))); })); }); (t61030 - ({ double t61029 = ({ Value t61027 = element(b_30086, 1.0); (num(t61027) - num(element(a2_30085, 1.0))); }); (t61029 * ({ Value t61028 = element(c2_30087, 0.0); (num(t61028) - num(element(b_30086, 0.0))); })); })); });
if ((k_30088 < 1e-7)) {
{
if ((k_30088 > (-1e-7))) {
{
(void)({ const Value t61031 = p_30080; ({ const Value t61032[] = {Value(i_30084), Value(1.0)}; invoke(t61031, NM(284), SITE(38029), t61032, uint32_t(2)); }); });
(void)(hit2_30083 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t61033 = p_30080; ({ const Value t61034[] = {Value(function(w3594, "", 1, {a2_30085, b_30086, c2_30087}, 2))}; invoke(t61033, NM(8), SITE(38030), t61034, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t61035 = out7_30081; ({ const Value t61036[] = {listed({a2_30085, b_30086, c2_30087})}; invoke(t61035, NM(5), SITE(38031), t61036, uint32_t(1)); }); });
(void)({ const Value t61037 = p_30080; ({ const Value t61038[] = {Value(i_30084), Value(1.0)}; invoke(t61037, NM(284), SITE(38032), t61038, uint32_t(2)); }); });
(void)(hit2_30083 = true);
break;
}
} }
if (!hit2_30083) {
break;
}
}
}
if (equal(lengthOf(p_30080, SITE(38033)), Value(3.0))) {
(void)({ const Value t61039 = out7_30081; ({ const Value t61040[] = {p_30080}; invoke(t61039, NM(5), SITE(38034), t61040, uint32_t(1)); }); });
}
return out7_30081;
}
// function 98257
Value w3624(const Call& c) { (void)c;   const Value q2_30232 = c.fn->held_()[0];  Value y2_30252 = c[0]; Value i_30253 = c[1]; Value l_30254 = c[2]; 
return Value((!truthy(i_30253) || ({ double t61384 = (num(y2_30252) - num(element(l_30254, (num(i_30253) - 1.0)))); (t61384 > ((num(get(q2_30232, NM(155), SITE(38286))) * 0.012) + 0.02)); })));
}
// function 98366
Value w3656(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_30386 = c[0]; Value y_30387 = c[1]; Value b2_30388 = c[2]; 
return listed({Value((num(b2_30388) - num(B8_30124->v))), Value((num(y_30387) * 1.3))});
}
// function 98395
Value w3660(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_30390 = num(c.fn->held_()[1]);   
return Value((num(B8_30124->v) - o_30390));
}
// ring5 98808
Value f3724(double more7_30791, double y_30792, double n3_30779, double cx_30780, Value at11_30776, Value f3_30775, double cb_30781) { 
return ({ const Value t62014 = global(NM(126), SITE(38837)); ({ const Value t62015[] = {made(SHAPE(9), {Value(n3_30779)}), Value(function(w3725, "", 2, {Value(n3_30779), Value(more7_30791), Value(cx_30780), at11_30776, f3_30775, Value(y_30792), Value(cb_30781)}, 2))}; invoke(t62014, NM(127), SITE(38838), t62015, uint32_t(2)); }); });
}
// face4 99645
Value f3785(double X02_31137, Value X12_31138, double o0_31139, Value o1_31140, Value y02_31141, Value y12_31142, Value c2_31143, double k_31144, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { if (missing(k_31144)) k_31144 = 3.0; 
return ({ const Value t62716 = L2_31085; ({ const Value t62717[] = {f3781(Value(X02_31137), Value(o0_31139), y02_31141, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31138, o1_31140, y02_31141, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31138, o1_31140, y12_31142, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value(X02_31137), Value(o0_31139), y12_31142, out7_31086, cache2_31091, sc_31084, S03_31088), c2_31143, Value(k_31144)}; invoke(t62716, NM(1588), SITE(39184), t62717, uint32_t(6)); }); });
}
// function 101896
Value w3850(const Call& c) { (void)c;     Value l2_31597 = c[0]; 
return ({ const Value t63346 = l2_31597; ({ const Value t63347[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t63346, NM(41), SITE(39565), t63347, uint32_t(1)); }); });
}
// function 102057
Value w3884(const Call& c) { (void)c;     Value p_31747 = c[0]; 
return listed({element(p_31747, 0.0), element(p_31747, 1.0)});
}
// thin2 102247
double f3911(double z_31918, Value E2_31755) { 
return (truthy(({ const Value t64211 = get(E2_31755, NM(837), SITE(40074)); !truthy(t64211) ? t64211 : Value(less(Value(z_31918), get(E2_31755, NM(837), SITE(40075)), 1)); })) ? 0.5 : 1.0);
}
// function 102411
Value w3951(const Call& c) { (void)c;     Value q2_32129 = c[0]; 
return element(get(q2_32129, NM(571), SITE(40159)), 2.0);
}
// function 104974
Value w4063(const Call& c) { (void)c;     Value v_32676 = c[0]; 
return Value((num(v_32676) * 0.45));
}
// function 132079
Value w4216(const Call& c) { (void)c;   const Value q2_33666 = c.fn->held_()[0];  Value a2_33669 = c[0]; Value v_33670 = c[1]; Value i_33671 = c[2]; 
return add(a2_33669, Value((num(v_33670) * num(element(q2_33666, i_33671)))));
}
// over18 139334
Value f4258(Value s2_33949, Value k_33950) { 
(void)({ const Value t67887 = ({ const Value t67886 = get(s2_33949, NM(1815), SITE(42103)); Value t67885 = get(t67886, NM(1821), SITE(42101)); if (!truthy(t67885)) { t67885 = Value(array()); set(t67886, NM(1821), t67885, SITE(42102)); } t67885; }); ({ const Value t67888[] = {k_33950}; invoke(t67887, NM(5), SITE(42104), t67888, uint32_t(1)); }); });
(void)({ const Value t67889 = null; set(get(s2_33949, NM(1815), SITE(42105)), NM(1818), t67889, SITE(42106)); t67889; });
return undefined;
}
// put6 139431
Value f4269(Value t2_33991, Value R3_33985, Box* he2_33852, Box* his2_33853) { 
return (truthy(R3_33985) ? ({ const Value t68038 = ({ const Value t68035 = ({ const Value t68033 = t2_33991; ({ const Value t68034[] = {TX(2628), get(R3_33985, NM(86), SITE(42271))}; invoke(t68033, NM(1497), SITE(42272), t68034, uint32_t(2)); }); }); ({ const Value t68036[] = {TX(2629), ({ const Value t68037[] = {R3_33985}; call(he2_33852->v, undefined, t68037, uint32_t(1)); })}; invoke(t68035, NM(1497), SITE(42273), t68036, uint32_t(2)); }); }); ({ const Value t68039[] = {TX(2630), ({ const Value t68040[] = {R3_33985}; call(his2_33853->v, undefined, t68040, uint32_t(1)); })}; invoke(t68038, NM(1497), SITE(42274), t68039, uint32_t(2)); }); }) : t2_33991);
}
// function 139487
Value w4285(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34024 = c.fn->held_()[2]; const Value k_34025 = c.fn->held_()[3]; const Value q2_34027 = c.fn->held_()[4]; const Value s2_34023 = c.fn->held_()[5]; const Value off3_34029 = c.fn->held_()[6];  Value d_34036 = c[0]; 
return ({ const Value t68189[] = {glue({TX(2680), ({ const Value t68190[] = {get(d_34036, NM(78), SITE(42413))}; call(ours3_33847->v, undefined, t68190, uint32_t(1)); })}), listed({TX(1091), get(c2_34024, NM(1), SITE(42414)), k_34025, add(TX(2681), get(d_34036, NM(1), SITE(42415)))}), made(SHAPE(640), {Value(1.0), ({ const Value t68194 = ({ Value t68192; t68192 = ({ const Value t68193 = get(get(q2_34027, NM(127), SITE(42416)), NM(1115), SITE(42417)); if (t68193.none()) goto L68191; get(t68193, NM(451), SITE(42418)); }); L68191: t68192; }); truthy(t68194) ? t68194 : TX(26); }), (!truthy(get(get(q2_34027, NM(127), SITE(42420)), NM(1115), SITE(42421))) ? TX(2682) : (less(lengthOf(f4292(s2_34023), SITE(42419)), Value(1.0), 1) ? TX(2679) : off3_34029))})}; call(ch2_33843->v, undefined, t68189, uint32_t(3)); });
}
// worthOf 139083
Value f4311(Value e_34104, Box* round53_33857) { Globals& G = *now_; 
return ({ const Value t68327[] = {Value((({ double t68331 = ({ double t68330 = ({ double t68329 = G.SHARE3_4120; (t68329 * num(get(get(get(({ Value t68328 = G.KITS_161; element(t68328, get(e_34104, NM(107), SITE(42588))); }), NM(127), SITE(42589)), NM(1387), SITE(42590)), NM(452), SITE(42591)))); }); (t68330 * (truthy(get(e_34104, NM(1661), SITE(42592))) ? 0.6 : 1.0)); }); (t68331 * num(get(e_34104, NM(1806), SITE(42593)))); }) / 100.0))}; call(round53_33857->v, undefined, t68327, uint32_t(1)); });
}
// function 139214
Value w4330(const Call& c) { (void)c;     Value x_34151 = c[0]; 
return get(x_34151, NM(1), SITE(42711));
}
// function 140070
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34392 = c.fn->held_()[0];  Value i2_34408 = c[0]; 
return Value(({ Value t69261 = get(element(G.CARS3_4143, i2_34408), NM(1838), SITE(43348)); less(t69261, Value(Jmin(3.0, num(add(({ const Value t69260[] = {s2_34392}; call(G.tier_4272, undefined, t69260, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 140447
Value w4459(const Call& c) { (void)c;   const Value what_34577 = c.fn->held_()[0];  Value x_34587 = c[0]; 
return Value(equal(get(x_34587, NM(154), SITE(43918)), what_34577));
}
// mayEnter 141372
Value f4474(Value s2_34618, Value key7_34619, Value ref_34620) { Globals& G = *now_; 
Value q2_34621 = f4466(s2_34618, key7_34619);
if (!truthy(q2_34621)) {
return made(SHAPE(700), {TX(3035)});
}
if (truthy(get(q2_34621, NM(878), SITE(44012)))) {
return made(SHAPE(701), {TX(26), null, q2_34621, Value(array())});
}
Value drive3_34622 = (truthy(({ const Value t69996 = Value(toStr(ref_34620)); ({ const Value t69997[] = {TX(2058)}; invoke(t69996, NM(325), SITE(44015), t69997, uint32_t(1)); }); })) ? ({ Value t69995 = get(s2_34618, NM(1897), SITE(44013)); element(t69995, num(element(({ const Value t69993 = Value(toStr(ref_34620)); ({ const Value t69994[] = {TX(102)}; invoke(t69993, NM(45), SITE(44014), t69994, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t69998 = drive3_34622; !truthy(t69998) ? t69998 : Value(!equal(get(drive3_34622, NM(167), SITE(44016)), key7_34619)); }))) {
return made(SHAPE(700), {TX(3036)});
}
Value car3_34623 = (truthy(drive3_34622) ? ({ const Value t69999[] = {s2_34618, drive3_34622}; call(G.lent_4313, undefined, t69999, uint32_t(2)); }) : (equal(ref_34620, TX(3037)) ? get(s2_34618, NM(1890), SITE(44017)) : ({ const Value t70000[] = {s2_34618, ref_34620}; call(G.own7_4226, undefined, t70000, uint32_t(2)); })));
if (!truthy(car3_34623)) {
return made(SHAPE(700), {TX(3038)});
}
double et_34624 = ({ Value t70002 = ({ const Value t70001[] = {car3_34623}; call(G.expected_4222, undefined, t70001, uint32_t(1)); }); Jmin(num(t70002), (f4384(car3_34623, undefined, undefined) * 1.0)); }); Value all6_34625 = ({ Arr* t70003 = array(2); t70003->push(Value(et_34624)); spread(t70003, ({ const Value t70008 = ({ const Value t70006 = ({ const Value t70004 = get(car3_34623, NM(1802), SITE(44018)); ({ const Value t70005[] = {Value(function(w4475, "", 1, {}, 2))}; invoke(t70004, NM(4), SITE(44019), t70005, uint32_t(1)); }); }); ({ const Value t70007[] = {Value(function(w4476, "", 1, {}, 2))}; invoke(t70006, NM(41), SITE(44020), t70007, uint32_t(1)); }); }); ({ const Value t70009[] = {Value((-8.0))}; invoke(t70008, NM(187), SITE(44021), t70009, uint32_t(1)); }); })); Value{t70003}; }); double quick2_34626 = (num(({ const Value t70010 = global(NM(39), SITE(44022)); ({ Arr* t70011 = array(1); spread(t70011, all6_34625); const Value t70011r = invoke(t70010, NM(251), SITE(44023), t70011->a, uint32_t(t70011->n)); keep(t70011); t70011r; }); })) * 0.997);
Value off3_34627 = TX(26);
if (less(get(s2_34618, NM(852), SITE(44024)), Value(0.0), 0)) {
(void)(off3_34627 = TX(3039));
} else {
if ((equal(get(q2_34621, NM(223), SITE(44025)), TX(2985)) && less(get(s2_34618, NM(1849), SITE(44026)), Value(1.0), 0))) {
(void)(off3_34627 = TX(2749));
} else {
if (truthy(({ const bool t70013 = equal(get(q2_34621, NM(223), SITE(44027)), TX(2985)); !t70013 ? Value(t70013) : ({ const Value t70012 = get(s2_34618, NM(1888), SITE(44028)); truthy(t70012) ? t70012 : get(s2_34618, NM(1889), SITE(44029)); }); }))) {
(void)(off3_34627 = TX(3040));
} else {
if (truthy(({ const bool t70014 = !equal(get(q2_34621, NM(223), SITE(44030)), TX(2985)); !t70014 ? Value(t70014) : get(s2_34618, NM(1889), SITE(44031)); }))) {
(void)(off3_34627 = TX(3041));
} else {
if (!truthy(({ const Value t70015[] = {s2_34618, car3_34623}; call(G.ready5_4223, undefined, t70015, uint32_t(2)); }))) {
(void)(off3_34627 = (({ Value t70017 = get(car3_34623, NM(892), SITE(44033)); less(t70017, ({ const Value t70016[] = {s2_34618}; call(G.stamp2_4225, undefined, t70016, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(car3_34623, NM(1804), SITE(44032))) ? TX(3042) : TX(2769))));
} else {
if (less(get(get(car3_34623, NM(1824), SITE(44034)), NM(37), SITE(44035)), Value(4.0), 2)) {
(void)(off3_34627 = TX(3043));
} else {
if (truthy(({ const Value t70020 = get(q2_34621, NM(1363), SITE(44036)); !truthy(t70020) ? t70020 : Value(!truthy(({ const Value t70018 = get(q2_34621, NM(1363), SITE(44037)); ({ const Value t70019[] = {get(car3_34623, NM(78), SITE(44038))}; invoke(t70018, NM(241), SITE(44039), t70019, uint32_t(1)); }); }))); }))) {
(void)(off3_34627 = TX(3044));
} else {
if (truthy(({ const Value t70021 = get(q2_34621, NM(1023), SITE(44040)); !truthy(t70021) ? t70021 : Value(less(Value(quick2_34626), get(q2_34621, NM(1023), SITE(44041)), 0)); }))) {
(void)(off3_34627 = glue({TX(3045)}));
} else {
if (truthy(({ const Value t70022 = get(q2_34621, NM(587), SITE(44042)); !truthy(t70022) ? t70022 : Value(less(Value(quick2_34626), get(q2_34621, NM(587), SITE(44043)), 1)); }))) {
(void)(off3_34627 = TX(3046));
} else {
if (truthy(({ const Value t70027 = ({ const Value t70026 = get(q2_34621, NM(1925), SITE(44044)); !truthy(t70026) ? t70026 : ({ Value t70024; t70024 = ({ const Value t70025 = get(get(s2_34618, NM(1815), SITE(44045)), NM(603), SITE(44046)); if (t70025.none()) goto L70023; element(t70025, get(q2_34621, NM(1925), SITE(44047))); }); L70023: t70024; }); }); !truthy(t70027) ? t70027 : Value(!truthy(drive3_34622)); }))) {
(void)(off3_34627 = TX(3047));
} else {
if (truthy(({ const Value t70031 = ({ const Value t70029 = ({ const Value t70028 = get(q2_34621, NM(192), SITE(44048)); !truthy(t70028) ? t70028 : Value(!truthy(drive3_34622)); }); !truthy(t70029) ? t70029 : Value(!equal(ref_34620, TX(3037))); }); !truthy(t70031) ? t70031 : Value(({ Value t70030 = get(get(q2_34621, NM(192), SITE(44049)), NM(898), SITE(44050)); !equal(t70030, get(car3_34623, NM(1), SITE(44051))); })); }))) {
(void)(off3_34627 = TX(3048));
} else {
if (truthy(({ const Value t70032 = get(q2_34621, NM(192), SITE(44052)); !truthy(t70032) ? t70032 : Value(equal(ref_34620, TX(3037))); }))) {
(void)(off3_34627 = TX(3049));
} else {
if (truthy(({ const Value t70037 = ({ const Value t70036 = get(q2_34621, NM(1960), SITE(44053)); !truthy(t70036) ? t70036 : ({ Value t70034; t70034 = ({ const Value t70035 = get(car3_34623, NM(506), SITE(44054)); if (t70035.none()) goto L70033; get(t70035, NM(1918), SITE(44055)); }); L70033: t70034; }); }); !truthy(t70037) ? t70037 : Value(false); }))) {
(void)(off3_34627 = TX(26));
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
Value miss_34628 = ({ Value t70039 = ({ const Value t70038[] = {car3_34623, Value(quick2_34626)}; call(G.trapOf_4220, undefined, t70038, uint32_t(2)); }); f4385(s2_34618, car3_34623, Value(quick2_34626), t70039, Value((!truthy(get(car3_34623, NM(1842), SITE(44056))) && !truthy(drive3_34622)))); }); Value parts3_34629 = (truthy(drive3_34622) ? Value(array()) : ({ const Value t70044 = listed({listed({TX(3050), get(q2_34621, NM(1881), SITE(44057))}), listed({TX(3051), (truthy(({ const Value t70041[] = {s2_34618, q2_34621, car3_34623}; call(G.isThere_4310, undefined, t70041, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70040 = get(q2_34621, NM(1961), SITE(44058)); truthy(t70040) ? t70040 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t70043[] = {s2_34618, q2_34621, car3_34623}; call(G.isThere_4310, undefined, t70043, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70042[] = {q2_34621, car3_34623}; call(G.tripFuel_4311, undefined, t70042, uint32_t(2)); }))})}); ({ const Value t70045[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70044, NM(4), SITE(44059), t70045, uint32_t(1)); }); })); Value fee_34630 = ({ const Value t70046[] = {({ const Value t70047 = parts3_34629; ({ const Value t70048[] = {Value(function(w4478, "", 1, {}, 2))}; invoke(t70047, NM(41), SITE(44060), t70048, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t70046, uint32_t(1)); });
if (truthy(({ const bool t70049 = !truthy(off3_34627); !t70049 ? Value(t70049) : lengthOf(miss_34628, SITE(44061)); }))) {
(void)(off3_34627 = glue({get(({ Value t70050 = G.GEAR_4227; element(t70050, element(miss_34628, 0.0)); }), NM(18), SITE(44062)), TX(3052), get(({ Value t70051 = G.GEAR_4227; element(t70051, element(miss_34628, 0.0)); }), NM(1922), SITE(44063)), TX(3053)}));
}
if ((!truthy(off3_34627) && less(get(s2_34618, NM(852), SITE(44064)), fee_34630, 0))) {
(void)(off3_34627 = TX(2963));
}
bool must_34631 = ((!!truthy(({ Value t70053; t70053 = ({ const Value t70054 = get(s2_34618, NM(1851), SITE(44065)); if (t70054.none()) goto L70052; get(t70054, NM(171), SITE(44066)); }); L70052: t70053; })) && ({ Value t70055 = get(get(s2_34618, NM(1851), SITE(44067)), NM(171), SITE(44068)); equal(t70055, get(car3_34623, NM(1), SITE(44069))); })) && equal(get(q2_34621, NM(223), SITE(44070)), TX(2989)));
if (((!truthy(off3_34627) && must_34631) && ({ Value t70057 = get(s2_34618, NM(1894), SITE(44071)); less(t70057, ({ const Value t70056[] = {s2_34618}; call(G.stamp2_4225, undefined, t70056, uint32_t(1)); }), 1); }))) {
(void)(off3_34627 = TX(3054));
}
if (truthy(({ const Value t70061 = ({ const Value t70060 = ({ const bool t70058 = !truthy(off3_34627); !t70058 ? Value(t70058) : get(q2_34621, NM(192), SITE(44072)); }); !truthy(t70060) ? t70060 : Value(({ Value t70059 = get(s2_34618, NM(852), SITE(44073)); less(t70059, get(get(q2_34621, NM(192), SITE(44074)), NM(1934), SITE(44075)), 0); })); }); !truthy(t70061) ? t70061 : Value(!truthy(get(get(q2_34621, NM(192), SITE(44076)), NM(775), SITE(44077)))); }))) {
(void)(off3_34627 = TX(3055));
}
return made(SHAPE(702), {off3_34627, q2_34621, car3_34623, drive3_34622, miss_34628, fee_34630, parts3_34629, Value(must_34631)});
}
// function 143007
Value w4607(const Call& c) { (void)c;   const Value d_35077 = c.fn->held_()[0];  Value q2_35087 = c[0]; 
return Value((num(q2_35087) * (0.2 + (0.8 * num(d_35077)))));
}
// function 145385
Value w4819(const Call& c) { (void)c;   const Value R3_35842 = c.fn->held_()[0];  Value q2_35873 = c[0]; 
return Value((num(q2_35873) * (0.68 + (0.4 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))));
}
// function 146253
Value w4886(const Call& c) { (void)c;     Value p2_36070 = c[0]; 
(void)({ const Value t74436 = p2_36070; ({ const Value t74437[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(3969)}; invoke(t74436, NM(97), SITE(47325), t74437, uint32_t(5)); }); });
(void)({ const Value t74438 = p2_36070; ({ const Value t74439[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(3974), Value(0.0)}; invoke(t74438, NM(97), SITE(47326), t74439, uint32_t(6)); }); });
(void)({ const Value t74440 = p2_36070; ({ const Value t74441[] = {TX(3979), Value(0.26), Value(0.23), Value(0.06), TX(3685)}; invoke(t74440, NM(93), SITE(47327), t74441, uint32_t(5)); }); });
(void)({ const Value t74442 = p2_36070; ({ const Value t74443[] = {TX(3980), Value(0.26), Value(0.16), Value(0.04), TX(3956)}; invoke(t74442, NM(93), SITE(47328), t74443, uint32_t(5)); }); });
(void)({ const Value t74444 = p2_36070; ({ const Value t74445[] = {TX(3981), Value(0.21), Value(0.045), Value(0.034), TX(3956)}; invoke(t74444, NM(93), SITE(47329), t74445, uint32_t(5)); }); });
(void)({ const Value t74446 = p2_36070; ({ const Value t74447[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(3982), TX(3956), Value(0.0), Value(0.004)}; invoke(t74446, NM(97), SITE(47330), t74447, uint32_t(8)); }); });
(void)({ const Value t74448 = p2_36070; ({ const Value t74449[] = {Value(0.08), Value(0.19), Value(0.025), TX(3983), Value(0.0)}; invoke(t74448, NM(80), SITE(47331), t74449, uint32_t(5)); }); });
(void)({ const Value t74450 = p2_36070; ({ const Value t74451[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(3984), Value(0.0)}; invoke(t74450, NM(97), SITE(47332), t74451, uint32_t(6)); }); });
return undefined;
}
// function 146287
Value w4894(const Call& c) { (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36083 = c[0]; 
return ({ const Value t74506 = p3_36083; ({ const Value t74507[] = {Value(0.16), Value(function(w4895, "", 0, {p3_36083, Value(L2_36080)}, 2))}; invoke(t74506, NM(952), SITE(47358), t74507, uint32_t(2)); }); });
}
// function 146578
Value w4919(const Call& c) { (void)c;     Value p2_36136 = c[0]; 
(void)({ const Value t74655 = listed({listed({Value(0.5), TX(4033)}), listed({Value(0.62), TX(4034)}), listed({Value(0.71), TX(4035)}), listed({Value(0.7), TX(4036)})}); ({ const Value t74656[] = {Value(function(w4920, "", 1, {p2_36136}, 2))}; invoke(t74655, NM(12), SITE(47457), t74656, uint32_t(1)); }); });
(void)({ const Value t74657 = p2_36136; ({ const Value t74658[] = {TX(4037), Value(0.0), Value(0.84), Value(0.045), TX(3956), TX(35)}; invoke(t74657, NM(93), SITE(47458), t74658, uint32_t(6)); }); });
return undefined;
}
// function 146835
Value w4934(const Call& c) { (void)c;     Value p3_36181 = c[0]; 
return ({ const Value t74779 = p3_36181; ({ const Value t74780[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4063), Value(0.005)}; invoke(t74779, NM(156), SITE(47514), t74780, uint32_t(3)); }); });
}
// fx 147674
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36477 = truthy(c.fn->held_()[0]); const Value G14_36468 = c.fn->held_()[1]; const Value d_36466 = c.fn->held_()[2]; const Value t_36476 = c.fn->held_()[3]; const double t1_36471 = num(c.fn->held_()[4]); const double x02_36473 = num(c.fn->held_()[5]);  Value x_36487 = c[0]; Value V3_36488 = c[1]; 
if (run9_36477) {
(void)({ const Value t75406[] = {x_36487, V3_36488, G14_36468, get(d_36466, NM(78), SITE(47876)), t_36476, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4580, undefined, t75406, uint32_t(8)); });
}
if (truthy(({ const Value t75407[] = {t_36476, Value(t1_36471), Value((t1_36471 + 0.4))}; call(G.on6_4565, undefined, t75407, uint32_t(3)); }))) {
(void)({ const Value t75408[] = {x_36487, ({ const Value t75409 = V3_36488; ({ const Value t75410[] = {Value(x02_36473)}; invoke(t75409, NM(76), SITE(47877), t75410, uint32_t(1)); }); }), Value(({ Value t75411 = get(V3_36488, NM(33), SITE(47878)); (num(t75411) - (0.05 * num(get(V3_36488, NM(107), SITE(47879))))); })), get(V3_36488, NM(107), SITE(47880)), t_36476, Value(12.0), Value(0.5)}; call(G.sparks2_4384, undefined, t75408, uint32_t(7)); });
}
if (truthy(({ const Value t75412[] = {t_36476, Value((t1_36471 - 0.05)), Value((t1_36471 + 1.1))}; call(G.on6_4565, undefined, t75412, uint32_t(3)); }))) {
{
double q2_36489 = (((num(t_36476) - t1_36471) + 0.05) / 1.15);
(void)({ Value t75416 = ({ const Value t75413 = V3_36488; ({ const Value t75414[] = {Value(x02_36473)}; invoke(t75413, NM(76), SITE(47881), t75414, uint32_t(1)); }); }); double t75417 = ({ Value t75415 = get(V3_36488, NM(33), SITE(47882)); (num(t75415) - (0.1 * num(get(V3_36488, NM(107), SITE(47883))))); }); double t75418 = ((0.5 + q2_36489) * num(get(V3_36488, NM(107), SITE(47884)))); double t75419 = ((0.12 + (0.2 * q2_36489)) * num(get(V3_36488, NM(107), SITE(47885)))); f1825(x_36487, t75416, Value(t75417), Value(t75418), Value(t75419), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_36489)))); });
}
}
return undefined;
}
// at 148275
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37006 = num(c.fn->held_()[0]); const Value clear_37007 = c.fn->held_()[1]; const Value c2_37004 = c.fn->held_()[2]; const Value G14_37005 = c.fn->held_()[3]; const Value d_37008 = c.fn->held_()[4]; const Value i_37009 = c.fn->held_()[5];  Value t_37010 = c[0]; 
Value y_37011 = ({ const Value t76386[] = {Value(y02_37006), clear_37007, ({ const Value t76387[] = {t_37010, Value(0.25), Value(2.5)}; call(G.S21_4622, undefined, t76387, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76386, uint32_t(3)); }); double dx_37012 = (1.05 * num(({ const Value t76388[] = {t_37010, Value(2.9), Value(4.3)}; call(G.S21_4622, undefined, t76388, uint32_t(3)); }))); Value h4_37013 = f5172(c2_37004, G14_37005, y_37011, dx_37012, (less(t_37010, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_37010) * 9.0)))) : 0.0)); double swing3_37014 = (less(t_37010, Value(2.9), 1) ? ({ double t76389 = (0.05 * std::sin(((num(t_37010) - 2.9) * 5.0))); (t76389 * std::exp(((-(num(t_37010) - 2.9)) * 0.7))); }) : 0.0); Value m3_37015 = ({ Value t76393 = get(c2_37004, NM(877), SITE(48517)); Value t76394 = listed({listed({Value(0.0), ({ Value t76392 = get(h4_37013, NM(76), SITE(48518)); add(t76392, Value((num(d_37008) * num(({ const Value t76390[] = {Value(0.72), Value(0.62), ({ const Value t76391[] = {t_37010, Value(2.5), Value(2.9)}; call(G.S21_4622, undefined, t76391, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76390, uint32_t(3)); }))))); }), (less(t_37010, Value(2.6), 0) ? TX(190) : TX(908))})}); f4697(t_37010, t76393, t76394, made(SHAPE(171), {Value((-num(d_37008)))})); });
if (less(t_37010, Value(2.6), 0)) {
(void)({ Value t76396 = ({ Value t76395 = get(h4_37013, NM(76), SITE(48519)); add(t76395, Value((num(d_37008) * 0.42))); }); f4698(m3_37015, t76396, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37010) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t76397 = ((less(t_37010, Value(2.9), 1) && less(t_37010, Value(4.3), 0)) ? Value(((-num(t_37010)) * 6.0)) : ({ 0.0; undefined; })); set(m3_37015, NM(79), t76397, SITE(48520)); t76397; });
if (less(t_37010, Value(4.4), 1)) {
{
(void)({ const Value t76398 = TX(743); set(m3_37015, NM(84), t76398, SITE(48521)); t76398; });
}
}
}
}
return made(SHAPE(886), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({TX(778)}), listed({m3_37015}), listed({Value(function(w5178, "", 1, {h4_37013, i_37009, Value(swing3_37014), c2_37004}, 2))}), Value(less(y_37011, Value((num(clear_37007) - 0.02)), 0))});
}
// view 151179
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37653 = num(c.fn->held_()[0]); const double B8_37654 = num(c.fn->held_()[1]); const Value P14_37648 = c.fn->held_()[2]; const Value view10_37656 = c.fn->held_()[3];  Value t_37657 = c[0]; 
return (truthy(({ const Value t77456[] = {t_37657, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77456, uint32_t(3)); })) ? listed({get(P14_37648, NM(99), SITE(49264)), Value(1.3), Value((({ Value t77455 = get(P14_37648, NM(264), SITE(49265)); (num(t77455) - num(get(P14_37648, NM(37), SITE(49266)))); }) / 1.7))}) : view10_37656);
}
// go4 153157
Value w5355(const Call& c) { (void)c;   Box* t_37746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H5_37738 = c.fn->held_()[1];  Value x_37749 = c[0]; Value y_37750 = c[1]; Value hold4_37751 = c[2]; Value t77676 = c[3]; if (t77676.undef()) t77676 = Value(0.4); Value s2_37752 = t77676; 
(void)(t_37746->v = add(t_37746->v, s2_37752));
(void)({ const Value t77677 = H5_37738; ({ const Value t77678[] = {listed({t_37746->v, x_37749, y_37750, hold4_37751})}; invoke(t77677, NM(5), SITE(49445), t77678, uint32_t(1)); }); });
return undefined;
}
// function 156651
Value w5395(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37886 = c.fn->held_()[1]; const Value key7_37887 = c.fn->held_()[2]; const Value set7_37889 = c.fn->held_()[3];  Value e_37894 = c[0]; 
(void)({ const Value t78196 = e_37894; invoke(t78196, NM(2219), SITE(50042), nullptr, uint32_t(0)); });
(void)(id_37888->v = get(e_37894, NM(2220), SITE(50043)));
{ try {
(void)({ const Value t78198 = el2_37886; ({ const Value t78199[] = {id_37888->v}; invoke(t78198, NM(2221), SITE(50044), t78199, uint32_t(1)); }); });
}
 catch (Thrown& t78197) { (void)t78197; 
} }
(void)f5394(e_37894, el2_37886, key7_37887, set7_37889);
return undefined;
}
// setRule 157138
Value f5402(Value k_37907, Value v_37908) { Globals& G = *now_; 
if (truthy(({ const Value t78266 = get(G.S36_4966, NM(2158), SITE(50120)); !truthy(t78266) ? t78266 : Value(!truthy(({ const Value t78264 = G.OURS3_5080; ({ const Value t78265[] = {k_37907}; invoke(t78264, NM(241), SITE(50121), t78265, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_37907, TX(235)) && equal(get(G.S36_4966, NM(988), SITE(50122)), TX(15)))) {
{
if ((!truthy(v_37908) || equal(v_37908, call(G.boxNow_5009, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t78267 = v_37908; set(G.S36_4966, NM(2229), t78267, SITE(50123)); t78267; });
(void)({ const Value t78268 = G.store4_3934; ({ const Value t78269[] = {TX(4434), v_37908}; invoke(t78268, NM(150), SITE(50124), t78269, uint32_t(2)); }); });
if (truthy(get(G.S36_4966, NM(2158), SITE(50125)))) {
{
(void)f5373();
(void)f5411();
}
} else {
(void)f5400(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_4966, NM(2184), SITE(50126)), k_37907), v_37908)) {
return undefined;
}
(void)({ const Value t78270 = v_37908; put(get(G.S36_4966, NM(2184), SITE(50127)), k_37907, t78270); t78270; });
if (truthy(({ const Value t78273 = ({ const Value t78271 = G.TASTE_3518; ({ const Value t78272[] = {k_37907}; invoke(t78271, NM(241), SITE(50128), t78272, uint32_t(1)); }); }); !truthy(t78273) ? t78273 : Value(!equal(k_37907, TX(494))); }))) {
{
(void)({ const Value t78274 = G.store4_3934; ({ const Value t78275[] = {TX(4432), (truthy(get(G.S36_4966, NM(2158), SITE(50134))) ? ({ Value t78278 = get(G.runs3_5135, NM(1344), SITE(50131)); ({ const Value t78277 = ({ Obj* t78276 = object(2); copyInto(t78276, get(get(G.runs3_5135, NM(1344), SITE(50129)), NM(2184), SITE(50130))); { const Name k_ = nameOf(k_37907); t78276->put(k_, v_37908); } Value{t78276}; }); set(t78278, NM(2184), t78277, SITE(50132)); t78277; }); }) : get(G.S36_4966, NM(2184), SITE(50133)))}; invoke(t78274, NM(150), SITE(50135), t78275, uint32_t(2)); }); });
if ((!truthy(v_37908) && equal(k_37907, TX(4435)))) {
(void)({ const Value t78279[] = {Value(false)}; call(G.hand4_5021, undefined, t78279, uint32_t(1)); });
}
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)f5400(undefined);
return undefined;
}
Value w5402(const Call& c) { (void)c;  return Value(f5402(c[0], c[1])); }
// event 128
Value w5473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38065 = c[0]; Value d_38066 = c[1]; 
if (!truthy(get(self, NM(171), SITE(51411)))) {
return undefined;
}
Value at11_38067 = undefined;
{ try {
(void)(at11_38067 = ({ Value t79438; t79438 = ({ const Value t79439 = self; const Value t79440 = get(t79439, NM(494), SITE(51412)); if (t79440.none()) goto L79437; call(t79440, t79439, nullptr, uint32_t(0)); }); L79437: t79438; }));
}
 catch (Thrown& t79436) { (void)t79436; 
} }
(void)({ const Value t79441 = self; ({ const Value t79442[] = {made(SHAPE(972), {k_38065, at11_38067, d_38066})}; invoke(t79441, NM(5), SITE(51413), t79442, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(573), SITE(51414)), SITE(51415)), Value(30.0), 1) || equal(k_38065, TX(4631))) || equal(k_38065, TX(2570)))) {
(void)({ const bool t79443 = true; set(self, NM(2320), Value(t79443), SITE(51416)); t79443; });
}
return undefined;
}
// function 246
Value w5484(const Call& c) { (void)c;     Value v_38111 = c[0]; 
return Value(less(v_38111, Value(21.5), 1));
}
// oursAt 465
Value w5522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38214 = c[0]; Value out7_38215 = c[1]; 
return Value((less(out7_38215, Value(0.0), 0) ? (2.4 * num(out7_38215)) : ({ double t79846 = (G.LANE_32 * num(out7_38215)); (t79846 + ({ Value t79845 = get(q2_38214, NM(1128), SITE(51784)); (num(t79845) * Jmax(0.0, Jmin(1.0, ((num(out7_38215) - num(get(q2_38214, NM(86), SITE(51785)))) + 1.0)))); })); })));
}
// k 1932
Value f5671(Value d_39027) { 
return ({ const Value t81650 = get(d_39027, NM(29), SITE(53365)); ({ const Value t81651[] = {Value(function(w5672, "", 2, {d_39027}, 2))}; invoke(t81650, NM(41), SITE(53366), t81651, uint32_t(1)); }); });
}
Value w5671(const Call& c) { (void)c;  return Value(f5671(c[0])); }
// live 3044
Value w5773(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39676 = c[0]; Value S37_39677 = c[1]; Value D9_39678 = c[2]; Value v_39679 = c[3]; 
Value t_39680 = get(v_39679, NM(93), SITE(54344)); Value N8_39681 = TX(5132); const Value t83238 = listOf(get(self, NM(190), SITE(54345))); Value l_39682 = element(t83238, 0.0); Value m3_39683 = element(t83238, 1.0); Value q2_39684 = element(t83238, 2.0); const Value t83239 = listOf(get(self, NM(65), SITE(54346))); Value a2_39685 = element(t83239, 0.0); Value b_39686 = element(t83239, 1.0); Value r_39687 = element(t83239, 2.0);
(void)({ const Value t83245 = listed({listed({TX(5092), ({ const Value t83240 = get(v_39679, NM(171), SITE(54347)); !truthy(t83240) ? t83240 : Value(!truthy(get(t_39680, NM(2178), SITE(54348)))); })}), listed({TX(5092), ({ const Value t83243 = ({ const Value t83241 = get(v_39679, NM(171), SITE(54349)); !truthy(t83241) ? t83241 : get(t_39680, NM(2178), SITE(54350)); }); !truthy(t83243) ? t83243 : Value(less(({ const Value t83242 = get(t_39680, NM(2419), SITE(54351)); truthy(t83242) ? t83242 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83244 = get(v_39679, NM(171), SITE(54352)); !truthy(t83244) ? t83244 : Value(!!truthy(get(t_39680, NM(2445), SITE(54353)))); })}), listed({TX(5092), Value(!!truthy(get(t_39680, NM(522), SITE(54354))))})}); ({ const Value t83246[] = {Value(function(w5774, "", 2, {p_39676}, 2))}; invoke(t83245, NM(12), SITE(54355), t83246, uint32_t(1)); }); });
(void)({ const Value t83250 = listed({listed({({ const Value t83247[] = {t_39680}; call(water5_39115, undefined, t83247, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t83248[] = {t_39680, D9_39678}; call(fuel2_39116, undefined, t83248, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t83249[] = {t_39680}; call(oilP2_39113, undefined, t83249, uint32_t(1)); }), Value(72.0)})}); ({ const Value t83251[] = {Value(function(w5775, "", 1, {clk2_39110, clamp50_39112, p_39676, N8_39681, l_39682, q2_39684, m3_39683}, 2))}; invoke(t83250, NM(12), SITE(54356), t83251, uint32_t(1)); }); });
(void)({ Value t83252 = get(v_39679, NM(867), SITE(54357)); f5693(p_39676, t83252, a2_39685, add(b_39686, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_39127); });
(void)({ const Value t83253 = p_39676; ({ const Value t83254[] = {get(v_39679, NM(57), SITE(54358)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t83255 = v_39679; ({ const Value t83256[] = {TX(5122), TX(5133)}; invoke(t83255, NM(196), SITE(54359), t83256, uint32_t(2)); }); }), ({ Obj* t83257 = object(2); copyInto(t83257, SANS3_39123); t83257->put(NM(2400), Value(18.0)); Value{t83257}; })}; invoke(t83253, NM(2430), SITE(54360), t83254, uint32_t(6)); }); });
for (Walk t83258(listed({listed({a2_39685, b_39686, ({ const Value t83260[] = {Value(((-132.0) + (264.0 * num(f5698(v_39679, 400.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83260, uint32_t(1)); }), Value((num(r_39687) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t83261 = p_39676; ({ const Value t83262[] = {S37_39677, get(v_39679, NM(28), SITE(54361))}; invoke(t83261, NM(1353), SITE(54362), t83262, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t83258.next();) { const Value t83259 = listOf(t83258.now()); Value X_39694 = element(t83259, 0.0); Value y_39695 = element(t83259, 1.0); Value w_39696 = element(t83259, 2.0); Value n3_39697 = element(t83259, 3.0); Value h4_39698 = element(t83259, 4.0);
{
(void)({ const Value t83263 = p_39676; ({ const Value t83264[] = {X_39694, y_39695, w_39696, TX(4797), n3_39697, Value(3.6), N8_39681, Value(10.0)}; invoke(t83263, NM(522), SITE(54363), t83264, uint32_t(8)); }); });
(void)({ const Value t83265 = p_39676; ({ const Value t83266[] = {X_39694, y_39695, h4_39698, TX(231)}; invoke(t83265, NM(207), SITE(54364), t83266, uint32_t(4)); }); });
(void)({ const Value t83267 = p_39676; ({ const Value t83268[] = {X_39694, y_39695, h4_39698, Value(1.0), TX(3818)}; invoke(t83267, NM(306), SITE(54365), t83268, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3089
Value w5779(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value p_39706 = c.fn->held_()[1];  const Value t83332 = listOf(c[0]); Value x_39712 = element(t83332, 0.0); Value f3_39713 = element(t83332, 1.0); Value bad_39714 = element(t83332, 2.0); 
double h4_39715 = (72.0 * num(({ const Value t83333[] = {f3_39713}; call(clamp50_39112, undefined, t83333, uint32_t(1)); })));
(void)({ const Value t83334 = p_39706; ({ const Value t83335[] = {Value((num(x_39712) - 4.0)), Value((49.0 - h4_39715)), Value(8.0), Value(h4_39715), (truthy(bad_39714) ? TX(4989) : TX(5143))}; invoke(t83334, NM(227), SITE(54402), t83335, uint32_t(5)); }); });
return undefined;
}
// function 4918
Value w5901(const Call& c) { (void)c;   const Value g_40596 = c.fn->held_()[0]; const Value s2_40595 = c.fn->held_()[1];  Value c2_40597 = c[0]; Value i_40598 = c[1]; 
return ({ const Value t85231 = g_40596; ({ const Value t85232[] = {Value((num(i_40598) / (num(lengthOf(s2_40595, SITE(55514))) - 1.0))), c2_40597}; invoke(t85231, NM(226), SITE(55515), t85232, uint32_t(2)); }); });
}
// function 5289
Value w5943(const Call& c) { (void)c;     Value q2_40821 = c[0]; Value i_40822 = c[1]; 
return Value((num(q2_40821) * (truthy(double(i32(num(i_40822)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 5755
Value w5975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41007 = c[0]; Value S37_41008 = c[1]; Value D9_41009 = c[2]; Value v_41010 = c[3]; 
Value f3_41011 = ({ const Value t86510[] = {Value(({ Value t86511 = get(v_41010, NM(28), SITE(56318)); (num(t86511) / num(get(S37_41008, NM(252), SITE(56319)))); }))}; call(G.clamp3_167, undefined, t86510, uint32_t(1)); }); double R3_41012 = ({ Value t86512 = get(S37_41008, NM(1067), SITE(56320)); (num(t86512) / num(get(S37_41008, NM(252), SITE(56321)))); }); Value t_41013 = get(v_41010, NM(93), SITE(56322));
(void)({ const Value t86513 = self; ({ const Value t86514[] = {p_41007, Value(0.0), Value(Jmin(num(f3_41011), R3_41012)), (truthy(get(v_41010, NM(1735), SITE(56323))) ? TX(5605) : TX(252))}; invoke(t86513, NM(537), SITE(56324), t86514, uint32_t(4)); }); });
if (less(f3_41011, Value(R3_41012), 1)) {
(void)({ const Value t86515 = self; ({ const Value t86516[] = {p_41007, Value(R3_41012), f3_41011, TX(5606)}; invoke(t86515, NM(537), SITE(56325), t86516, uint32_t(4)); }); });
}
(void)({ const Value t86517[] = {p_41007, get(v_41010, NM(867), SITE(56326)), Value(21.0), Value(14.0), Value(50.0), TX(252), Value(76.0), made(SHAPE(1076), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_196, undefined, t86517, uint32_t(8)); });
(void)({ const Value t86518 = p_41007; ({ const Value t86519[] = {get(v_41010, NM(2439), SITE(56327)), Value(30.0), Value(28.0), Value(9.5), TX(5602), made(SHAPE(1077), {TX(35), Value(1.0)})}; invoke(t86518, NM(60), SITE(56328), t86519, uint32_t(6)); }); });
(void)({ const Value t86520 = p_41007; ({ const Value t86521[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t86522 = v_41010; ({ const Value t86523[] = {TX(5607), TX(5608)}; invoke(t86522, NM(196), SITE(56329), t86523, uint32_t(2)); }); })}; invoke(t86520, NM(204), SITE(56330), t86521, uint32_t(6)); }); });
(void)({ const Value t86524 = p_41007; ({ const Value t86525[] = {get(v_41010, NM(57), SITE(56331)), Value(80.0), Value(13.5), Value(42.0), TX(252), made(SHAPE(1078), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t86524, NM(60), SITE(56332), t86525, uint32_t(6)); }); });
Value s2_41014 = ({ const Value t86526[] = {Value((std::fabs(num(({ const Value t86527 = get(t_41013, NM(1900), SITE(56333)); truthy(t86527) ? t86527 : Value(0.0); }))) / 0.3))}; call(G.clamp3_167, undefined, t86526, uint32_t(1)); });
(void)({ const Value t86528 = p_41007; ({ const Value t86529[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_41014)))), Value(7.0), (less(s2_41014, Value(0.66), 1) ? TX(5606) : (less(s2_41014, Value(0.4), 1) ? TX(5609) : TX(5610)))}; invoke(t86528, NM(227), SITE(56334), t86529, uint32_t(5)); }); });
(void)({ const Value t86530 = p_41007; ({ const Value t86531[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t86532[] = {({ const Value t86533 = get(t_41013, NM(517), SITE(56335)); truthy(t86533) ? t86533 : Value(0.0); })}; call(G.clamp3_167, undefined, t86532, uint32_t(1)); })))), Value(7.0), TX(5611)}; invoke(t86530, NM(227), SITE(56336), t86531, uint32_t(5)); }); });
(void)({ const Value t86534 = p_41007; ({ const Value t86535[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(252), get(v_41010, NM(200), SITE(56337)), TX(5456)}; invoke(t86534, NM(217), SITE(56338), t86535, uint32_t(6)); }); });
for (Walk t86536(listed({listed({Value((-129.0)), Value((-34.0)), TX(5597), Value(equal(get(v_41010, NM(57), SITE(56339)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5609), get(t_41013, NM(2456), SITE(56340))}), listed({Value((-129.0)), Value(18.0), TX(5609), get(t_41013, NM(2259), SITE(56341))}), listed({Value(129.0), Value((-34.0)), TX(5596), Value(less(get(t_41013, NM(2419), SITE(56342)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5596), Value(less(get(t_41013, NM(2437), SITE(56343)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5609), Value(less(get(t_41013, NM(2243), SITE(56344)), Value(1.5), 0))})})); t86536.next();) { const Value t86537 = listOf(t86536.now()); Value px3_41015 = element(t86537, 0.0); Value py2_41016 = element(t86537, 1.0); Value c2_41017 = element(t86537, 2.0); Value on13_41018 = element(t86537, 3.0);
(void)({ const Value t86538 = p_41007; ({ const Value t86539[] = {px3_41015, py2_41016, Value(5.0), (truthy(({ const Value t86541 = get(v_41010, NM(171), SITE(56345)); !truthy(t86541) ? t86541 : ({ const Value t86540 = on13_41018; truthy(t86540) ? t86540 : get(v_41010, NM(186), SITE(56346)); }); })) ? c2_41017 : TX(5612))}; invoke(t86538, NM(207), SITE(56347), t86539, uint32_t(4)); }); });
}
return undefined;
}
// back 6806
Value w6079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41485 = c[0]; Value S37_41486 = c[1]; Value D9_41487 = c[2]; 
(void)({ const Value t88007 = p_41485; ({ const Value t88008[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t88009 = p_41485; ({ const Value t88010[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t88009, NM(1016), SITE(57287), t88010, uint32_t(3)); }); })}; invoke(t88007, NM(204), SITE(57288), t88008, uint32_t(6)); }); });
(void)({ const Value t88011 = p_41485; ({ const Value t88012[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(4959)}; invoke(t88011, NM(204), SITE(57289), t88012, uint32_t(6)); }); });
(void)({ const Value t88013 = p_41485; ({ const Value t88014[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(5878), TX(5879), Value(9.0)}; invoke(t88013, NM(583), SITE(57290), t88014, uint32_t(8)); }); });
(void)({ const Value t88015 = p_41485; ({ const Value t88016[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(5880), TX(5881), Value(1.2)}; invoke(t88015, NM(204), SITE(57291), t88016, uint32_t(8)); }); });
(void)({ const Value t88017[] = {Value(38.0), Value(function(w6080, "", 2, {p_41485, S37_41486, self}, 2))}; call(G.rowOf_198, undefined, t88017, uint32_t(2)); });
double n3_41488 = ({ Value t88018 = get(S37_41486, NM(252), SITE(57292)); (num(t88018) / num(get(S37_41486, NM(2452), SITE(57293)))); }); Value e_41489 = ({ const Value t88019 = p_41485; ({ const Value t88020[] = {S37_41486, Value((280.0 / n3_41488)), Value(8.0), Value(0.85)}; invoke(t88019, NM(268), SITE(57294), t88020, uint32_t(4)); }); });
{ Value i_41492 = Value(0.0);
for (; less(i_41492, Value(n3_41488), 2); (void)(i_41492 = add(i_41492, e_41489))) {
(void)({ const Value t88022 = p_41485; ({ const Value t88023[] = {Value(toStr(Value(({ double t88025 = ({ Value t88024 = i_41492; (num(t88024) * num(get(S37_41486, NM(2452), SITE(57295)))); }); (t88025 / num(get(S37_41486, NM(2433), SITE(57296)))); })))), ({ const Value t88026[] = {({ const Value t88027 = self; ({ const Value t88028[] = {Value((num(i_41492) / n3_41488))}; invoke(t88027, NM(76), SITE(57297), t88028, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_167, undefined, t88026, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t88030 = ({ Value t88029 = i_41492; (num(t88029) * num(get(S37_41486, NM(2452), SITE(57298)))); }); less(Value(t88030), get(S37_41486, NM(1067), SITE(57299)), 3); }) ? TX(5870) : TX(5882)), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t88022, NM(60), SITE(57300), t88023, uint32_t(6)); }); });
} }
(void)({ const Value t88031 = p_41485; ({ const Value t88032[] = {TX(5883), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t88031, NM(195), SITE(57301), t88032, uint32_t(6)); }); });
(void)({ const Value t88033 = p_41485; ({ const Value t88034[] = {TX(5883), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t88033, NM(195), SITE(57302), t88034, uint32_t(6)); }); });
{ double i_41493 = 0.0;
for (; (i_41493 < 7.0); (i_41493 = (i_41493 + 1.0))) {
(void)({ const Value t88036 = p_41485; ({ const Value t88037[] = {Value(((-138.0) + (i_41493 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t88038 = p_41485; ({ const Value t88039[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(5884), TX(5587)}; invoke(t88038, NM(1031), SITE(57303), t88039, uint32_t(6)); }); }), TX(5193)}; invoke(t88036, NM(204), SITE(57304), t88037, uint32_t(7)); }); });
} }
return undefined;
}
// quadraticCurveTo 8696
Value w6172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41914 = c[0]; Value b_41915 = c[1]; Value x_41916 = c[2]; Value y_41917 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41916);
(void)(G.ay_292 = y_41917);
(void)({ const Value t88944[] = {Value((num(add(a2_41914, x_41916)) / 2.0)), Value((num(add(b_41915, y_41917)) / 2.0))}; call(G.see_287, undefined, t88944, uint32_t(2)); });
(void)({ const Value t88945[] = {x_41916, y_41917}; call(G.see_287, undefined, t88945, uint32_t(2)); });
(void)({ const Value t88946 = get(G.P_274, NM(322), SITE(58033)); ({ const Value t88947[] = {self, a2_41914, b_41915, x_41916, y_41917}; invoke(t88946, NM(272), SITE(58034), t88947, uint32_t(5)); }); });
return undefined;
}
// r 8969
Value f6199(double n3_41990, Value sd_41987, Value i_41984) { Globals& G = *now_; 
return ({ const Value t89050[] = {sd_41987, Value((2600.0 + n3_41990)), i_41984}; call(G.hash_29, undefined, t89050, uint32_t(3)); });
}
// view 9097
Value w6214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42092 = c[0]; Value z_42093 = c[1]; 
if (((({ Value t89243 = get(self, NM(100), SITE(58314)); equal(t89243, ({ 0.0; undefined; })); }) || less(X_42092, get(self, NM(100), SITE(58315)), 0)) || less(X_42092, get(self, NM(169), SITE(58316)), 1))) {
(void)({ const Value t89244 = self; ({ const Value t89245[] = {X_42092, X_42092}; invoke(t89244, NM(83), SITE(58317), t89245, uint32_t(2)); }); });
}
for (Walk t89246(get(self, NM(156), SITE(58318))); t89246.next();) { Value b_42094 = t89246.now();
if ((less(z_42093, get(b_42094, NM(173), SITE(58319)), 0) && ({ double t89248 = std::fabs((num(X_42092) - num(get(b_42094, NM(81), SITE(58320))))); (t89248 < ({ double t89247 = (num(get(b_42094, NM(314), SITE(58321))) * 0.92); (t89247 + (num(z_42093) * 0.42)); })); }))) {
return Value((less(get(b_42094, NM(173), SITE(58322)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// oldmarket 10814
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value K_42974 = c[0]; Value i_42975 = c[1]; Value T4_42976 = c[2]; 
Value P14_42977 = f89(K_42974, T4_42976, undefined); Value doy_42978 = ({ const Value t91481[] = {K_42974}; call(G.doyOf_270, undefined, t91481, uint32_t(1)); });
double a2_42979 = (-31.0);
{ double e_42983 = 0.0;
for (; (e_42983 < 8.0); (e_42983 = (e_42983 + 1.0))) {
{
double w_42984 = (6.6 + (2.0 * num(({ const Value t91483[] = {get(i_42975, NM(72), SITE(59710)), Value(e_42983), Value(1.0)}; call(G.hash_29, undefined, t91483, uint32_t(3)); }))));
(void)({ double t91488 = a2_42979; double t91489 = (14.0 + (4.5 * num(({ const Value t91484[] = {get(i_42975, NM(72), SITE(59711)), Value(e_42983), Value(2.0)}; call(G.hash_29, undefined, t91484, uint32_t(3)); })))); Value t91490 = ({ Value t91486 = G.TINTS_389; element(t91486, Jmod(num(({ double t91485 = (e_42983 * 4.0); add(Value(t91485), get(i_42975, NM(72), SITE(59712))); })), 9.0)); }); double t91491 = double(i32(num(({ Value t91487 = get(i_42975, NM(72), SITE(59713)); add(t91487, Value((e_42983 * 5.0))); }))) & i32(4095.0)); f187(P14_42977, t91488, w_42984, t91489, t91490, t91491, get(P14_42977, NM(191), SITE(59714))); });
(void)({ const Value t91492 = P14_42977; ({ const Value t91493[] = {Value((a2_42979 + 0.5)), Value(0.1), Value((w_42984 - 1.0)), Value(2.7), ({ const Value t91494 = K_42974; ({ const Value t91495[] = {({ const Value t91496 = K_42974; ({ const Value t91497[] = {({ const Value t91498 = get(K_42974, NM(190), SITE(59715)); ({ const Value t91499[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t91498, NM(229), SITE(59716), t91499, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91500 = get(K_42974, NM(190), SITE(59717)); ({ const Value t91501[] = {Value((0.3 + (0.05 * e_42983))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t91500, NM(171), SITE(59718), t91501, uint32_t(4)); }); }))))}; invoke(t91496, NM(189), SITE(59719), t91497, uint32_t(3)); }); })}; invoke(t91494, NM(188), SITE(59720), t91495, uint32_t(1)); }); })}; invoke(t91492, NM(204), SITE(59721), t91493, uint32_t(5)); }); });
(void)({ const Value t91502 = P14_42977; ({ const Value t91503[] = {Value((a2_42979 + 0.2)), Value(2.7), Value((w_42984 - 0.4)), Value(1.15), ({ Value t91504 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t91504, Jmod(e_42983, 4.0)); })}; invoke(t91502, NM(204), SITE(59722), t91503, uint32_t(5)); }); });
(void)({ const Value t91505 = P14_42977; ({ const Value t91506[] = {({ Value t91508 = listed({TX(5978), TX(5979), TX(631), TX(5980), TX(134), TX(5981), TX(5982), TX(5983)}); element(t91508, Jmod(num(({ double t91507 = e_42983; add(Value(t91507), get(i_42975, NM(72), SITE(59723))); })), 8.0)); }), Value((a2_42979 + (w_42984 / 2.0))), Value(2.88), Value(1.06)}; invoke(t91505, NM(60), SITE(59724), t91506, uint32_t(4)); }); });
(void)(a2_42979 = (a2_42979 + w_42984));
}
} }
double fz_42980 = (num(get(i_42975, NM(74), SITE(59725))) - 4.0); Value F6_42981 = f89(K_42974, ({ Obj* t91509 = object(4); copyInto(t91509, T4_42976); t91509->put(NM(76), ({ const Value t91510 = K_42974; ({ const Value t91511[] = {add(get(i_42975, NM(81), SITE(59726)), Value(2.0)), Value(fz_42980)}; invoke(t91510, NM(260), SITE(59727), t91511, uint32_t(2)); }); })); t91509->put(NM(33), add(({ const Value t91512 = K_42974; ({ const Value t91513[] = {({ const Value t91514 = get(K_42974, NM(90), SITE(59728)); ({ const Value t91515[] = {get(i_42975, NM(81), SITE(59729))}; invoke(t91514, NM(338), SITE(59730), t91515, uint32_t(1)); }); }), Value(fz_42980)}; invoke(t91512, NM(261), SITE(59731), t91513, uint32_t(2)); }); }), Value(1.0))); t91509->put(NM(191), Value(({ Value t91516 = get(K_42974, NM(154), SITE(59732)); (num(t91516) / num(add(Value(fz_42980), get(K_42974, NM(249), SITE(59733))))); }))); Value{t91509}; }), undefined);
(void)({ const Value t91517 = F6_42981; ({ const Value t91518[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t91517, NM(204), SITE(59734), t91518, uint32_t(5)); }); });
(void)({ const Value t91519 = F6_42981; ({ const Value t91520[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t91519, NM(215), SITE(59735), t91520, uint32_t(5)); }); });
(void)({ const Value t91521 = F6_42981; ({ const Value t91522[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t91521, NM(207), SITE(59736), t91522, uint32_t(4)); }); });
if (less(get(get(K_42974, NM(91), SITE(59737)), NM(70), SITE(59738)), Value(2.0), 1)) {
for (Walk t91523(listed({Value((-1.0)), Value(1.0)})); t91523.next();) { Value d_42985 = t91523.now();
{
(void)({ const Value t91524 = get(F6_42981, NM(99), SITE(59739)); invoke(t91524, NM(132), SITE(59740), nullptr, uint32_t(0)); });
(void)({ const Value t91525 = get(F6_42981, NM(99), SITE(59741)); ({ const Value t91526[] = {({ const Value t91527 = F6_42981; ({ const Value t91528[] = {Value((num(d_42985) * 0.4))}; invoke(t91527, NM(76), SITE(59742), t91528, uint32_t(1)); }); }), ({ const Value t91529 = F6_42981; ({ const Value t91530[] = {Value(3.4)}; invoke(t91529, NM(198), SITE(59743), t91530, uint32_t(1)); }); })}; invoke(t91525, NM(139), SITE(59744), t91526, uint32_t(2)); }); });
(void)({ const Value t91531 = get(F6_42981, NM(99), SITE(59745)); ({ const Value t91532[] = {({ const Value t91533 = F6_42981; ({ const Value t91534[] = {Value((num(d_42985) * 1.6))}; invoke(t91533, NM(76), SITE(59746), t91534, uint32_t(1)); }); }), ({ const Value t91535 = F6_42981; ({ const Value t91536[] = {Value(3.8)}; invoke(t91535, NM(198), SITE(59747), t91536, uint32_t(1)); }); }), ({ const Value t91537 = F6_42981; ({ const Value t91538[] = {Value((num(d_42985) * 1.9))}; invoke(t91537, NM(76), SITE(59748), t91538, uint32_t(1)); }); }), ({ const Value t91539 = F6_42981; ({ const Value t91540[] = {Value(0.9)}; invoke(t91539, NM(198), SITE(59749), t91540, uint32_t(1)); }); })}; invoke(t91531, NM(322), SITE(59750), t91532, uint32_t(4)); }); });
(void)({ Value t91546 = get(F6_42981, NM(99), SITE(59755)); ({ const Value t91545 = ({ const Value t91541 = K_42974; ({ const Value t91542[] = {({ const Value t91543 = K_42974; ({ const Value t91544[] = {get(get(K_42974, NM(190), SITE(59751)), NM(238), SITE(59752)), G.WHITE2_261, Value(0.5)}; invoke(t91543, NM(189), SITE(59753), t91544, uint32_t(3)); }); }), Value(0.7)}; invoke(t91541, NM(188), SITE(59754), t91542, uint32_t(2)); }); }); set(t91546, NM(131), t91545, SITE(59756)); t91545; }); });
(void)({ const double t91547 = 1.1; set(get(F6_42981, NM(99), SITE(59757)), NM(135), Value(t91547), SITE(59758)); t91547; });
(void)({ const Value t91548 = get(F6_42981, NM(99), SITE(59759)); invoke(t91548, NM(136), SITE(59760), nullptr, uint32_t(0)); });
}
}
}
bool mad_42982 = (less(doy_42978, Value(38.0), 1) && less(doy_42978, Value(62.0), 0));
if (mad_42982) {
{ double e_42986 = 0.0;
for (; (e_42986 < 18.0); (e_42986 = (e_42986 + 1.0))) {
{
double u_42987 = ({ double t91550 = (num(get(K_42974, NM(94), SITE(59761))) * 0.8); (t91550 + e_42986); });
(void)({ const Value t91551 = K_42974; ({ const Value t91552[] = {Value(({ double t91553 = (num(get(i_42975, NM(81), SITE(59762))) - 24.0); (t91553 + (e_42986 * 2.8)); })), Value((fz_42980 - (0.6 * Jmod(e_42986, 2.0)))), made(SHAPE(1115), {({ Value t91554 = listed({TX(5984), TX(5985), TX(5986), TX(5987), TX(5988), TX(5989)}); element(t91554, Jmod(e_42986, 6.0)); }), ({ Value t91555 = listed({TX(5986), TX(5984), TX(5985)}); element(t91555, Jmod(e_42986, 3.0)); }), TX(5990), Value((((Jmod(e_42986, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_42986, 3.0) + 1.0))), ({ Value t91556 = listed({TX(5985), TX(5986), TX(5984)}); element(t91556, Jmod((e_42986 + 1.0), 3.0)); }), ((std::sin(u_42987) > 0.0) ? TX(940) : TX(48)), Value((truthy(double(i32(e_42986) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t91551, NM(96), SITE(59763), t91552, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_42974, NM(91), SITE(59764)), NM(70), SITE(59765)), Value(9.0), 1) && less(get(get(K_42974, NM(91), SITE(59766)), NM(69), SITE(59767)), Value(0.2), 0)) && less(get(get(K_42974, NM(190), SITE(59768)), NM(321), SITE(59769)), Value((-14.0)), 1))) {
{ double e_42988 = 0.0;
for (; (e_42988 < 5.0); (e_42988 = (e_42988 + 1.0))) {
{
Value x_42989 = ({ Value t91558 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t91558, e_42988); }); Value U2_42990 = F6_42981;
(void)({ const Value t91559 = U2_42990; ({ const Value t91560[] = {listed({listed({listed({Value((num(x_42989) - 2.0)), Value(0.0)}), listed({Value((num(x_42989) - 2.0)), Value(2.5)})})}), get(P14_42977, NM(196), SITE(59770)), Value(1.1)}; invoke(t91559, NM(205), SITE(59771), t91560, uint32_t(3)); }); });
(void)({ const Value t91561 = U2_42990; ({ const Value t91562[] = {listed({listed({Value((num(x_42989) - 3.6)), Value(2.2)}), listed({Value((num(x_42989) - 2.0)), Value(3.0)}), listed({Value((num(x_42989) - 0.4)), Value(2.2)})}), ({ Value t91563 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t91563, Jmod(e_42988, 3.0)); })}; invoke(t91561, NM(203), SITE(59772), t91562, uint32_t(2)); }); });
(void)({ const Value t91564 = U2_42990; ({ const Value t91565[] = {Value((num(x_42989) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t91564, NM(204), SITE(59773), t91565, uint32_t(5)); }); });
(void)({ const Value t91566[] = {K_42974, ({ Obj* t91567 = object(2); copyInto(t91567, i_42975); t91567->put(NM(81), add(add(get(i_42975, NM(81), SITE(59774)), Value(2.0)), x_42989)); Value{t91567}; }), Value((fz_42980 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1116), {TX(847), TX(1025), Value(1.0), TX(606)})}), listed({Value((-1.0)), made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))}), Value(7.0)})})}; call(G.people_395, undefined, t91566, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t91568[] = {K_42974, i_42975, Value(fz_42980), listed({listed({Value((-12.0)), made(SHAPE(1114), {Value(1.0), Value((num(get(K_42974, NM(94), SITE(59775))) * 5.0))})}), listed({Value(8.0), made(SHAPE(532), {TX(48)})}), listed({Value(14.0), made(SHAPE(532), {TX(46)})})})}; call(G.people_395, undefined, t91568, uint32_t(4)); });
}
}
(void)({ const Value t91569 = P14_42977; ({ const Value t91570[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91569, NM(219), SITE(59776), t91570, uint32_t(5)); }); });
(void)({ const Value t91571 = P14_42977; ({ const Value t91572[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91571, NM(219), SITE(59777), t91572, uint32_t(5)); }); });
return undefined;
}
// redtrain 11335
Value w6387(const Call& c) { Globals& G = *now_; (void)c;     Value K_43129 = c[0]; Value i_43130 = c[1]; Value T4_43131 = c[2]; 
const Value t91868 = K_43129; needObject(t91868); Value c2_43132 = get(t91868, NM(99), SITE(60005)); Value css11_43133 = get(t91868, NM(188), SITE(60006)); Value L2_43134 = get(t91868, NM(190), SITE(60007)); const Value t91869 = T4_43131; needObject(t91869); Value m3_43135 = get(t91869, NM(191), SITE(60008)); Value r_43136 = get(t91869, NM(97), SITE(60009)); Value z_43137 = get(i_43130, NM(74), SITE(60010)); const Value t91870 = f50(i_43130, get(K_43129, NM(94), SITE(60011))); needObject(t91870); Value X02_43138 = get(t91870, NM(0), SITE(60012)); Value dir_43139 = get(t91870, NM(85), SITE(60013)); Value n3_43140 = get(t91870, NM(86), SITE(60014)); double va_43141 = (num(get(i_43130, NM(81), SITE(60015))) - 75.0); Value vb_43142 = add(get(i_43130, NM(81), SITE(60016)), Value(75.0)); Value deck3_43143 = add(({ const Value t91871 = get(K_43129, NM(62), SITE(60017)); ({ const Value t91872[] = {get(i_43130, NM(81), SITE(60018)), z_43137}; invoke(t91871, NM(6), SITE(60019), t91872, uint32_t(2)); }); }), Value(13.0));
for (Walk t91873(listed({Value((-1.0)), Value(1.0)})); t91873.next();) { Value d_43150 = t91873.now();
{
Value A3_43151 = ({ Value t91874 = get(i_43130, NM(81), SITE(60020)); add(t91874, Value((num(d_43150) * 74.0))); });
if ((({ double t91876 = ({ Value t91875 = element(f6389(A3_43151, Value(0.0), K_43129, z_43137), 0.0); Jmax(num(t91875), num(element(f6389(add(A3_43151, Value((num(d_43150) * 152.0))), Value(0.0), K_43129, z_43137), 0.0))); }); less(Value(t91876), get(get(K_43129, NM(204), SITE(60021)), NM(0), SITE(60022)), 0); }) || ({ double t91878 = ({ Value t91877 = element(f6389(A3_43151, Value(0.0), K_43129, z_43137), 0.0); Jmin(num(t91877), num(element(f6389(add(A3_43151, Value((num(d_43150) * 152.0))), Value(0.0), K_43129, z_43137), 0.0))); }); less(Value(t91878), get(K_43129, NM(264), SITE(60023)), 1); }))) {
continue;
}
(void)({ const Value t91879 = c2_43132; invoke(t91879, NM(132), SITE(60024), nullptr, uint32_t(0)); });
{ double e_43152 = 0.0;
for (; (e_43152 <= 12.0); (e_43152 = (e_43152 + 1.0))) {
(void)({ const Value t91881 = c2_43132; ({ Arr* t91882 = array(1); spread(t91882, ({ Value t91883 = add(A3_43151, Value(((num(d_43150) * e_43152) * 12.7))); f6389(t91883, f6388(add(A3_43151, Value(((num(d_43150) * e_43152) * 12.7))), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); })); const Value t91882r = invoke(t91881, NM(138), SITE(60025), t91882->a, uint32_t(t91882->n)); keep(t91882); t91882r; }); });
} }
{ double e_43153 = 12.0;
for (; (e_43153 >= 0.0); (e_43153 = (e_43153 - 1.0))) {
(void)({ const Value t91885 = c2_43132; ({ Arr* t91886 = array(1); spread(t91886, ({ Value t91889 = add(A3_43151, Value(((num(d_43150) * e_43153) * 12.7))); f6389(t91889, Value((num(({ const Value t91887 = get(K_43129, NM(62), SITE(60026)); ({ const Value t91888[] = {add(A3_43151, Value(((num(d_43150) * e_43153) * 12.7))), z_43137}; invoke(t91887, NM(6), SITE(60027), t91888, uint32_t(2)); }); })) - 1.5)), K_43129, z_43137); })); const Value t91886r = invoke(t91885, NM(138), SITE(60028), t91886->a, uint32_t(t91886->n)); keep(t91886); t91886r; }); });
} }
(void)({ const Value t91890 = c2_43132; invoke(t91890, NM(137), SITE(60029), nullptr, uint32_t(0)); });
(void)({ const Value t91891 = get(T4_43131, NM(1106), SITE(60030)); set(c2_43132, NM(49), t91891, SITE(60031)); t91891; });
(void)({ const Value t91892 = c2_43132; invoke(t91892, NM(134), SITE(60032), nullptr, uint32_t(0)); });
}
}
if ((({ Value t91893 = element(f6389(vb_43142, Value(0.0), K_43129, z_43137), 0.0); less(t91893, Value((num(get(get(K_43129, NM(204), SITE(60033)), NM(0), SITE(60034))) - 20.0)), 1); }) && ({ Value t91894 = element(f6389(Value(va_43141), Value(0.0), K_43129, z_43137), 0.0); less(t91894, add(get(K_43129, NM(264), SITE(60035)), Value(20.0)), 0); }))) {
{
(void)({ const Value t91895 = c2_43132; invoke(t91895, NM(132), SITE(60036), nullptr, uint32_t(0)); });
(void)({ const Value t91896 = c2_43132; ({ Arr* t91897 = array(1); spread(t91897, f6389(Value(va_43141), deck3_43143, K_43129, z_43137)); const Value t91897r = invoke(t91896, NM(139), SITE(60037), t91897->a, uint32_t(t91897->n)); keep(t91897); t91897r; }); });
(void)({ const Value t91898 = c2_43132; ({ Arr* t91899 = array(1); spread(t91899, f6389(vb_43142, deck3_43143, K_43129, z_43137)); const Value t91899r = invoke(t91898, NM(138), SITE(60038), t91899->a, uint32_t(t91899->n)); keep(t91899); t91899r; }); });
(void)({ const Value t91900 = c2_43132; ({ Arr* t91901 = array(1); spread(t91901, f6389(vb_43142, Value((num(deck3_43143) - 1.4)), K_43129, z_43137)); const Value t91901r = invoke(t91900, NM(138), SITE(60039), t91901->a, uint32_t(t91901->n)); keep(t91901); t91901r; }); });
{ double e_43154 = 6.0;
for (; (e_43154 >= 0.0); (e_43154 = (e_43154 - 1.0))) {
{
double a2_43155 = (va_43141 + (((e_43154 + 0.5) * 150.0) / 7.0));
(void)({ const Value t91903 = c2_43132; ({ Arr* t91904 = array(1); spread(t91904, f6389(Value((a2_43155 + 8.6)), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); const Value t91904r = invoke(t91903, NM(138), SITE(60040), t91904->a, uint32_t(t91904->n)); keep(t91904); t91904r; }); });
(void)({ const Value t91905 = c2_43132; ({ Arr* t91906 = array(1); spread(t91906, f6389(Value((a2_43155 + 8.6)), Value(f6390((a2_43155 + 8.6), K_43129, z_43137)), K_43129, z_43137)); const Value t91906r = invoke(t91905, NM(138), SITE(60041), t91906->a, uint32_t(t91906->n)); keep(t91906); t91906r; }); });
(void)({ const Value t91907 = c2_43132; ({ Arr* t91908 = array(1); spread(t91908, f6389(Value((a2_43155 + 8.6)), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); const Value t91908r = invoke(t91907, NM(138), SITE(60042), t91908->a, uint32_t(t91908->n)); keep(t91908); t91908r; }); });
const Value t91909 = listOf(f6389(Value(a2_43155), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); Value x12_43157 = element(t91909, 0.0); Value y12_43158 = element(t91909, 1.0);
(void)({ const Value t91910 = c2_43132; ({ const Value t91911[] = {x12_43157, y12_43158, Value((8.6 * num(m3_43135))), Value(0.0), Value(M_PI), Value(true)}; invoke(t91910, NM(146), SITE(60043), t91911, uint32_t(6)); }); });
(void)({ const Value t91912 = c2_43132; ({ Arr* t91913 = array(1); spread(t91913, f6389(Value((a2_43155 - 8.6)), Value(f6390((a2_43155 - 8.6), K_43129, z_43137)), K_43129, z_43137)); const Value t91913r = invoke(t91912, NM(138), SITE(60044), t91913->a, uint32_t(t91913->n)); keep(t91913); t91913r; }); });
(void)({ const Value t91914 = c2_43132; ({ Arr* t91915 = array(1); spread(t91915, f6389(Value((a2_43155 - 10.7)), Value(f6390((a2_43155 - 10.0), K_43129, z_43137)), K_43129, z_43137)); const Value t91915r = invoke(t91914, NM(138), SITE(60045), t91915->a, uint32_t(t91915->n)); keep(t91915); t91915r; }); });
if (truthy(e_43154)) {
(void)({ const Value t91916 = c2_43132; ({ Arr* t91917 = array(1); spread(t91917, f6389(Value((a2_43155 - 12.8)), Value(f6390((a2_43155 - 12.0), K_43129, z_43137)), K_43129, z_43137)); const Value t91917r = invoke(t91916, NM(138), SITE(60046), t91917->a, uint32_t(t91917->n)); keep(t91917); t91917r; }); });
}
}
} }
(void)({ const Value t91918 = c2_43132; ({ Arr* t91919 = array(1); spread(t91919, f6389(Value(va_43141), Value((num(deck3_43143) - 1.4)), K_43129, z_43137)); const Value t91919r = invoke(t91918, NM(138), SITE(60047), t91919->a, uint32_t(t91919->n)); keep(t91919); t91919r; }); });
(void)({ const Value t91920 = c2_43132; invoke(t91920, NM(137), SITE(60048), nullptr, uint32_t(0)); });
(void)({ const Value t91923 = ({ const Value t91921 = T4_43131; ({ const Value t91922[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t91921, NM(197), SITE(60049), t91922, uint32_t(1)); }); }); set(c2_43132, NM(49), t91923, SITE(60050)); t91923; });
(void)({ const Value t91924 = c2_43132; invoke(t91924, NM(134), SITE(60051), nullptr, uint32_t(0)); });
(void)({ const Value t91925 = get(T4_43131, NM(195), SITE(60052)); set(c2_43132, NM(131), t91925, SITE(60053)); t91925; });
(void)({ const double t91926 = 0.7; set(c2_43132, NM(135), Value(t91926), SITE(60054)); t91926; });
(void)({ const Value t91927 = c2_43132; invoke(t91927, NM(136), SITE(60055), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91928 = c2_43132; invoke(t91928, NM(132), SITE(60056), nullptr, uint32_t(0)); });
{ double X_43160 = ({ double t91931 = (num(get(i_43130, NM(81), SITE(60057))) - 900.0); Jmax(t91931, ({ Value t91930 = get(K_43129, NM(88), SITE(60058)); (num(t91930) - ((900.0 * num(z_43137)) / 420.0)); })); });
for (; ({ double t91932 = X_43160; less(Value(t91932), add(get(i_43130, NM(81), SITE(60059)), Value(900.0)), 0); }); (void)(X_43160 = (X_43160 + 30.0))) {
{
const Value t91934 = listOf(({ double t91933 = X_43160; f6389(Value(t91933), f6388(Value(X_43160), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); })); Value x_43161 = element(t91934, 0.0); Value y_43162 = element(t91934, 1.0);
if ((less(x_43161, Value((num(get(get(K_43129, NM(204), SITE(60060)), NM(0), SITE(60061))) - 40.0)), 0) || less(x_43161, add(get(K_43129, NM(264), SITE(60062)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t91935 = c2_43132; ({ const Value t91936[] = {x_43161, y_43162}; invoke(t91935, NM(138), SITE(60063), t91936, uint32_t(2)); }); });
}
} }
(void)({ const Value t91940 = ({ const Value t91937[] = {({ const Value t91938 = K_43129; ({ const Value t91939[] = {get(get(K_43129, NM(190), SITE(60064)), NM(195), SITE(60065)), get(L2_43134, NM(238), SITE(60066)), get(T4_43131, NM(337), SITE(60067))}; invoke(t91938, NM(189), SITE(60068), t91939, uint32_t(3)); }); }), Value(0.5)}; call(css11_43133, undefined, t91937, uint32_t(2)); }); set(c2_43132, NM(131), t91940, SITE(60069)); t91940; });
(void)({ const double t91941 = 0.8; set(c2_43132, NM(135), Value(t91941), SITE(60070)); t91941; });
(void)({ const Value t91942 = c2_43132; invoke(t91942, NM(136), SITE(60071), nullptr, uint32_t(0)); });
{ double j_43163 = 0.0;
for (; less(Value(j_43163), n3_43140, 0); (j_43163 = (j_43163 + 1.0))) {
{
double wx_43164 = (num(X02_43138) - ((num(dir_43139) * j_43163) * 17.4)); Value a2_43165 = f6389(Value((wx_43164 - 8.3)), f6388(Value((wx_43164 - 8.3)), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); Value b_43166 = f6389(Value((wx_43164 + 8.3)), f6388(Value((wx_43164 + 8.3)), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); double q2_43167 = (1.0 - num(({ const Value t91944[] = {Value(std::fabs((wx_43164 - num(get(i_43130, NM(81), SITE(60072)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t91944, uint32_t(3)); })));
if ((((q2_43167 <= 0.0) || ({ double t91946 = ({ Value t91945 = element(a2_43165, 0.0); Jmax(num(t91945), num(element(b_43166, 0.0))); }); less(Value(t91946), get(get(K_43129, NM(204), SITE(60073)), NM(0), SITE(60074)), 0); })) || ({ double t91948 = ({ Value t91947 = element(a2_43165, 0.0); Jmin(num(t91947), num(element(b_43166, 0.0))); }); less(Value(t91948), get(K_43129, NM(264), SITE(60075)), 1); }))) {
continue;
}
(void)({ const Value t91949 = c2_43132; invoke(t91949, NM(54), SITE(60076), nullptr, uint32_t(0)); });
(void)({ const Value t91950 = c2_43132; const Value t91952 = get(t91950, NM(151), SITE(60077)); const double t91953 = (num(t91952) * q2_43167); set(t91950, NM(151), Value(t91953), SITE(60078)); t91953; });
(void)({ const Value t91954 = c2_43132; ({ const Value t91955[] = {Value((num(({ Value t91956 = element(a2_43165, 0.0); add(t91956, element(b_43166, 0.0)); })) / 2.0)), Value((num(({ Value t91957 = element(a2_43165, 1.0); add(t91957, element(b_43166, 1.0)); })) / 2.0))}; invoke(t91954, NM(153), SITE(60079), t91955, uint32_t(2)); }); });
(void)({ const Value t91958 = c2_43132; ({ const Value t91959[] = {Value(({ double t91962 = ({ Value t91960 = element(b_43166, 1.0); (num(t91960) - num(element(a2_43165, 1.0))); }); std::atan2(t91962, ({ Value t91961 = element(b_43166, 0.0); (num(t91961) - num(element(a2_43165, 0.0))); })); }))}; invoke(t91958, NM(526), SITE(60080), t91959, uint32_t(1)); }); });
double W6_43168 = (16.6 * num(m3_43135)); double h4_43169 = (3.5 * num(m3_43135));
(void)({ const Value t91965 = ({ const Value t91963 = T4_43131; ({ const Value t91964[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t91963, NM(197), SITE(60081), t91964, uint32_t(1)); }); }); set(c2_43132, NM(49), t91965, SITE(60082)); t91965; });
(void)({ const Value t91966 = get(T4_43131, NM(195), SITE(60083)); set(c2_43132, NM(131), t91966, SITE(60084)); t91966; });
(void)({ const double t91967 = 0.7; set(c2_43132, NM(135), Value(t91967), SITE(60085)); t91967; });
(void)({ const Value t91968 = c2_43132; invoke(t91968, NM(132), SITE(60086), nullptr, uint32_t(0)); });
(void)({ const Value t91969 = c2_43132; ({ const Value t91970[] = {Value(((-W6_43168) / 2.0)), Value(((-h4_43169) - (0.4 * num(m3_43135)))), Value(W6_43168), Value(h4_43169)}; invoke(t91969, NM(227), SITE(60087), t91970, uint32_t(4)); }); });
(void)({ const Value t91971 = c2_43132; invoke(t91971, NM(134), SITE(60088), nullptr, uint32_t(0)); });
(void)({ const Value t91972 = c2_43132; invoke(t91972, NM(136), SITE(60089), nullptr, uint32_t(0)); });
(void)({ const Value t91977 = ({ const Value t91973[] = {({ const Value t91974[] = {K_43129, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t91975 = L2_43134; ({ const Value t91976[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t91975, NM(171), SITE(60090), t91976, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t91974, uint32_t(3)); })}; call(css11_43133, undefined, t91973, uint32_t(1)); }); set(c2_43132, NM(49), t91977, SITE(60091)); t91977; });
double g_43170 = Jmax(3.0, double(i32((W6_43168 / 3.2)) | i32(0.0)));
{ double e_43171 = 0.0;
for (; (e_43171 < Jmin(g_43170, 7.0)); (e_43171 = (e_43171 + 1.0))) {
(void)({ const Value t91979 = c2_43132; ({ const Value t91980[] = {Value((((-W6_43168) * 0.44) + (((e_43171 * W6_43168) * 0.88) / Jmin(g_43170, 7.0)))), Value(((-h4_43169) * 0.86)), Value((((W6_43168 * 0.88) / Jmin(g_43170, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_43169 * 0.36)))}; invoke(t91979, NM(235), SITE(60092), t91980, uint32_t(4)); }); });
} }
if (!truthy(j_43163)) {
{
(void)({ const Value t91982 = ({ const Value t91981[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_43134, NM(179), SITE(60093))))))}; call(css11_43133, undefined, t91981, uint32_t(2)); }); set(c2_43132, NM(49), t91982, SITE(60094)); t91982; });
(void)({ const Value t91983 = c2_43132; ({ const Value t91984[] = {Value((((num(dir_43139) * W6_43168) / 2.0) - 1.0)), Value(((-h4_43169) * 0.4)), Value(2.0), Value(1.6)}; invoke(t91983, NM(235), SITE(60095), t91984, uint32_t(4)); }); });
}
}
(void)({ const Value t91985 = c2_43132; invoke(t91985, NM(61), SITE(60096), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top2 11520
double f6410(Value a2_43295, double h4_43280, Value i_43271) { Globals& G = *now_; 
return ((h4_43280 + (7.0 * num(({ const Value t92370[] = {get(i_43271, NM(72), SITE(60354)), Value(3.0), Value((num(a2_43295) * 5.0))}; call(G.noise_30, undefined, t92370, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_43295)), 1.9)));
}
// veil4 11595
Value f6418(double a2_43321, double b0_43322, double b1_43323, double w0_43324, double w1_43325, Value c2_43273, Value X_43277, Value r_43279, Value m3_43276, Value y_43278) { Globals& G = *now_; 
(void)({ const Value t92390 = c2_43273; invoke(t92390, NM(132), SITE(60366), nullptr, uint32_t(0)); });
{ double e_43326 = 0.0;
for (; (e_43326 <= 6.0); (e_43326 = (e_43326 + 1.0))) {
{
double u_43327 = (e_43326 / 6.0);
(void)({ const Value t92392 = c2_43273; ({ const Value t92393[] = {add(X_43277, Value(((((a2_43321 - (w0_43324 / 2.0)) - (((w1_43325 - w0_43324) / 2.0) * u_43327)) - (0.5 * num(({ const Value t92394[] = {Value(50.0), Value(e_43326)}; call(r_43279, undefined, t92394, uint32_t(2)); })))) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92395[] = {Value(b0_43322), Value(b1_43323), Value(u_43327)}; call(G.mix_26, undefined, t92395, uint32_t(3)); })) * num(m3_43276))))}; invoke(t92392, NM(138), SITE(60367), t92393, uint32_t(2)); }); });
}
} }
{ double e_43328 = 6.0;
for (; (e_43328 >= 0.0); (e_43328 = (e_43328 - 1.0))) {
{
double u_43329 = (e_43328 / 6.0);
(void)({ const Value t92397 = c2_43273; ({ const Value t92398[] = {add(X_43277, Value(((((a2_43321 + (w0_43324 / 2.0)) + (((w1_43325 - w0_43324) / 2.0) * u_43329)) + (0.5 * num(({ const Value t92399[] = {Value(51.0), Value(e_43328)}; call(r_43279, undefined, t92399, uint32_t(2)); })))) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92400[] = {Value(b0_43322), Value(b1_43323), Value(u_43329)}; call(G.mix_26, undefined, t92400, uint32_t(3)); })) * num(m3_43276))))}; invoke(t92397, NM(138), SITE(60368), t92398, uint32_t(2)); }); });
}
} }
(void)({ const Value t92401 = c2_43273; invoke(t92401, NM(137), SITE(60369), nullptr, uint32_t(0)); });
(void)({ const Value t92402 = c2_43273; invoke(t92402, NM(134), SITE(60370), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 14309
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44741 = c[0]; Value r_44742 = c[1]; Value s2_44743 = c[2]; 
{ double e_44746 = 0.0;
for (; (e_44746 < 7.0); (e_44746 = (e_44746 + 1.0))) {
{
double a3_44747 = ((-46.0) + (e_44746 * 13.0)); double n3_44748 = (1.0 + double(i32((num(({ const Value t96768[] = {s2_44743, Value(e_44746)}; call(G.hash_29, undefined, t96768, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_44749 = 0.0;
for (; (u_44749 < n3_44748); (u_44749 = (u_44749 + 1.0))) {
(void)({ const Value t96770 = P14_44741; ({ const Value t96771[] = {Value(a3_44747), Value(((u_44749 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t96773 = G.BOXES_453; element(t96773, double(i32((num(({ const Value t96772[] = {s2_44743, Value(e_44746), Value((u_44749 + 1.0))}; call(G.hash_29, undefined, t96772, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t96770, NM(204), SITE(63250), t96771, uint32_t(5)); }); });
} }
}
} }
Value q2_44744 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_44745 = ((-20.0) + (40.0 * num(({ const Value t96774[] = {Value(2.0)}; call(r_44742, undefined, t96774, uint32_t(1)); }))));
(void)({ const Value t96775 = P14_44741; ({ const Value t96776[] = {listed({listed({listed({Value(a2_44745), Value(0.0)}), listed({Value(a2_44745), Value(21.0)})}), listed({listed({Value((a2_44745 + 27.0)), Value(0.0)}), listed({Value((a2_44745 + 27.0)), Value(21.0)})})}), q2_44744, Value(Jmax(1.2, (1.4 * num(get(P14_44741, NM(191), SITE(63251))))))}; invoke(t96775, NM(205), SITE(63252), t96776, uint32_t(3)); }); });
(void)({ Value t96778; t96778 = ({ const Value t96779 = P14_44741; const Value t96780 = get(t96779, NM(206), SITE(63253)); if (t96780.none()) goto L96777; ({ const Value t96781[] = {Value((a2_44745 - 3.0)), Value(22.0), Value((a2_44745 + 30.0)), Value(22.0), Value(2.4), q2_44744}; call(t96780, t96779, t96781, uint32_t(6)); }); }); L96777: t96778; });
(void)({ const Value t96782 = P14_44741; ({ const Value t96783[] = {Value((a2_44745 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t96782, NM(204), SITE(63254), t96783, uint32_t(5)); }); });
(void)({ const Value t96784 = P14_44741; ({ const Value t96785[] = {Value((a2_44745 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t96784, NM(217), SITE(63255), t96785, uint32_t(4)); }); });
return undefined;
}
// panes 14438
Value w6617(const Call& c) { (void)c;     Value c2_44870 = c[0]; Value walls2_44871 = c[1]; Value X_44872 = c[2]; Value Y_44873 = c[3]; Value m3_44874 = c[4]; Value dim6_44875 = c[5]; Value t97019 = c[6]; if (t97019.undef()) t97019 = Value(true); Value barns_44876 = t97019; 
Value pane9_44877 = Value(array()); Value gate3_44878 = Value(array());
(void)({ const Value t97020 = walls2_44871; ({ const Value t97021[] = {Value(function(w6618, "", 2, {barns_44876, gate3_44878, pane9_44877}, 2))}; invoke(t97020, NM(12), SITE(63406), t97021, uint32_t(1)); }); });
for (Walk t97022(listed({listed({pane9_44877, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_44878, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t97022.next();) { const Value t97023 = listOf(t97022.now()); Value l_44890 = element(t97023, 0.0); Value q2_44891 = element(t97023, 1.0);
{
(void)({ const Value t97024 = c2_44870; invoke(t97024, NM(132), SITE(63407), nullptr, uint32_t(0)); });
for (Walk t97025(l_44890); t97025.next();) { const Value t97026 = listOf(t97025.now()); Value a2_44892 = element(t97026, 0.0); Value b_44893 = element(t97026, 1.0); Value w_44894 = element(t97026, 2.0); Value H5_44895 = element(t97026, 3.0);
(void)({ const Value t97027 = c2_44870; ({ const Value t97028[] = {({ const Value t97029[] = {a2_44892}; call(X_44872, undefined, t97029, uint32_t(1)); }), ({ const Value t97030[] = {add(b_44893, H5_44895)}; call(Y_44873, undefined, t97030, uint32_t(1)); }), Value((num(w_44894) * num(m3_44874))), Value((num(H5_44895) * num(m3_44874)))}; invoke(t97027, NM(227), SITE(63408), t97028, uint32_t(4)); }); });
}
(void)({ const Value t97032 = ({ const Value t97031[] = {q2_44891}; call(dim6_44875, undefined, t97031, uint32_t(1)); }); set(c2_44870, NM(49), t97032, SITE(63409)); t97032; });
(void)({ const Value t97033 = c2_44870; invoke(t97033, NM(134), SITE(63410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14849
Value w6635(const Call& c) { Globals& G = *now_; (void)c;     Value K_44953 = c[0]; Value i_44954 = c[1]; Value T4_44955 = c[2]; 
Value key7_44956 = ({ Value t97188 = add(get(get(K_44953, NM(90), SITE(63520)), NM(72), SITE(63521)), TX(102)); add(t97188, get(i_44954, NM(81), SITE(63522))); });
Value g_44957 = ({ const Value t97189 = G.capes_486; ({ const Value t97190[] = {key7_44956}; invoke(t97189, NM(147), SITE(63523), t97190, uint32_t(1)); }); });
if (!truthy(g_44957)) {
{
(void)(g_44957 = made(SHAPE(752), {Value(1.0)}));
Value eye3_44959 = add(({ const Value t97191 = get(K_44953, NM(90), SITE(63524)); ({ const Value t97192[] = {get(i_44954, NM(81), SITE(63525))}; invoke(t97191, NM(338), SITE(63526), t97192, uint32_t(1)); }); }), Value(4.6));
{ double e_44960 = 0.0;
for (; truthy(({ const bool t97194 = (e_44960 < 60.0); !t97194 ? Value(t97194) : get(g_44957, NM(1192), SITE(63527)); })); (e_44960 = (e_44960 + 1.0))) {
{
Value X_44961 = ({ Value t97196 = get(i_44954, NM(81), SITE(63528)); add(t97196, Value((({ double t97195 = (truthy(double(i32(e_44960) & i32(1.0))) ? 1.0 : (-1.0)); (t97195 * double(i32(e_44960) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_44962 = ({ Value t97197 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t97197, Jmod(double(i32(e_44960) >> (u32(1.0) & 31)), 4.0)); }); Value h4_44963 = ({ const Value t97198 = get(K_44953, NM(62), SITE(63529)); ({ const Value t97199[] = {X_44961, z_44962}; invoke(t97198, NM(6), SITE(63530), t97199, uint32_t(2)); }); });
if (less(h4_44963, Value(22.0), 0)) {
continue;
}
bool ok2_44964 = true;
{ double p_44965 = 54.0;
for (; (({ double t97201 = p_44965; (t97201 < (num(z_44962) - 30.0)); }) && ok2_44964); (void)(p_44965 = (p_44965 * 1.1))) {
if (({ double t97205 = ({ double t97204 = (num(({ const Value t97202 = get(K_44953, NM(62), SITE(63531)); ({ const Value t97203[] = {X_44961, Value(p_44965)}; invoke(t97202, NM(6), SITE(63532), t97203, uint32_t(2)); }); })) - num(eye3_44959)); (t97204 / p_44965); }); (t97205 > (((num(h4_44963) - num(eye3_44959)) / num(z_44962)) + 0.004)); })) {
(void)(ok2_44964 = false);
}
} }
if (ok2_44964) {
(void)(g_44957 = made(SHAPE(1159), {X_44961, z_44962}));
}
}
} }
if (less(get(G.capes_486, NM(148), SITE(63533)), Value(200.0), 1)) {
(void)({ const Value t97206 = G.capes_486; invoke(t97206, NM(149), SITE(63534), nullptr, uint32_t(0)); });
}
(void)({ const Value t97207 = G.capes_486; ({ const Value t97208[] = {key7_44956, g_44957}; invoke(t97207, NM(150), SITE(63535), t97208, uint32_t(2)); }); });
}
}
if (truthy(get(g_44957, NM(1192), SITE(63536)))) {
return undefined;
}
double m3_44958 = ({ Value t97210 = get(K_44953, NM(154), SITE(63537)); (num(t97210) / num(({ Value t97209 = get(g_44957, NM(74), SITE(63538)); add(t97209, get(K_44953, NM(249), SITE(63539))); }))); });
(void)({ const Value t97211 = G.sights2_436; ({ const Value t97212[] = {K_44953, ({ Obj* t97213 = object(3); copyInto(t97213, i_44954); t97213->put(NM(81), get(g_44957, NM(76), SITE(63540))); t97213->put(NM(74), get(g_44957, NM(74), SITE(63541))); Value{t97213}; }), ({ Obj* t97214 = object(5); copyInto(t97214, T4_44955); t97214->put(NM(76), ({ const Value t97215 = K_44953; ({ const Value t97216[] = {get(g_44957, NM(76), SITE(63542)), get(g_44957, NM(74), SITE(63543))}; invoke(t97215, NM(260), SITE(63544), t97216, uint32_t(2)); }); })); t97214->put(NM(33), add(({ const Value t97217 = K_44953; ({ const Value t97218[] = {({ const Value t97219 = get(K_44953, NM(62), SITE(63545)); ({ const Value t97220[] = {get(g_44957, NM(76), SITE(63546)), get(g_44957, NM(74), SITE(63547))}; invoke(t97219, NM(6), SITE(63548), t97220, uint32_t(2)); }); }), get(g_44957, NM(74), SITE(63549))}; invoke(t97217, NM(261), SITE(63550), t97218, uint32_t(2)); }); }), Value(1.0))); t97214->put(NM(191), Value(m3_44958)); t97214->put(NM(197), ({ const Value t97221[] = {K_44953, get(g_44957, NM(74), SITE(63551))}; call(G.near22_458, undefined, t97221, uint32_t(2)); })); Value{t97214}; })}; invoke(t97211, NM(2484), SITE(63552), t97212, uint32_t(3)); }); });
return undefined;
}
// species 16230
Value w6746(const Call& c) { (void)c;     Value r_45531 = c[0]; 
return (less(r_45531, Value(0.62), 0) ? listed({TX(70), Value(9.0), Value(16.0)}) : (less(r_45531, Value(0.78), 0) ? listed({TX(1628), Value(16.0), Value(25.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// tail 19201
Value w6896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_46029 = c[0]; Value half5_46030 = c[1]; Value rel_46031 = c[2]; 
return Value((num(add(add(gap3_46029, Value((2.0 * num(half5_46030)))), Value(3.0))) / Jmax(1.0, num(rel_46031))));
}
// at11 19809
Value f6955(Value k_46392, Value L2_46385, Value o_46372, Value m3_46387, Value e_46380, Value W6_46375) { 
return ({ Arr* t100750 = array(2); spread(t100750, L2_46385); t100750->push(({ Obj* t100751 = object(4); t100751->put(NM(524), o_46372); copyInto(t100751, ({ const Value t100752[] = {k_46392}; call(m3_46387, undefined, t100752, uint32_t(1)); })); t100751->put(NM(1145), get(e_46380, NM(1145), SITE(66493))); t100751->put(NM(1146), W6_46375); Value{t100751}; })); Value{t100750}; });
}
// tree 21799
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value t_47177 = c[0]; 
return made(SHAPE(1261), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t103130[] = {Value((num(t_47177) * 1.7))}; call(G.sin2_668, undefined, t103130, uint32_t(1)); }))))});
}
// ground 25715
Value w7238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47508 = c[0]; Value z_47509 = c[1]; Value side7_47510 = c[2]; 
return (less(side7_47510, Value(0.0), 0) ? ({ const Value t103685 = get(self, NM(62), SITE(69362)); ({ const Value t103686[] = {X_47508, z_47509}; invoke(t103685, NM(6), SITE(69363), t103686, uint32_t(2)); }); }) : ({ Value t103687 = get(self, NM(32), SITE(69364)); Value t103688 = get(self, NM(62), SITE(69365)); f679(t103687, t103688, X_47508, z_47509, get(self, NM(291), SITE(69366))); }));
}
// box3 25952
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value x_47708 = c[0]; Value y_47709 = c[1]; Value len_47710 = c[2]; Value wid_47711 = c[3]; Value t104106 = c[4]; if (t104106.undef()) t104106 = Value(0.0); Value yaw_47712 = t104106; 
return made(SHAPE(77), {x_47708, y_47709, Value((num(len_47710) / 2.0)), Value((num(wid_47711) / 2.0)), ({ const Value t104107[] = {yaw_47712}; call(G.cos5_810, undefined, t104107, uint32_t(1)); }), ({ const Value t104108[] = {yaw_47712}; call(G.sin5_809, undefined, t104108, uint32_t(1)); })});
}
// others 27108
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(78), SITE(70406))) ? ({ const Value t105060 = get(self, NM(156), SITE(70404)); ({ const Value t105061[] = {Value(function(w7368, "", 1, {}, 2))}; invoke(t105060, NM(4), SITE(70405), t105061, uint32_t(1)); }); }) : Value(array()));
}
// function 27776
static Sleeper g7419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48193 = c.fn->held_()[0]; const Value kind3_48192 = c.fn->held_()[1]; Value S37_48194 = c[0]; 
Value n3_48195 = (equal(Value(kindOf(get(o_48193, NM(86), SITE(71189)))), TX(96)) ? ({ const Value t105792 = o_48193; ({ const Value t105793[] = {S37_48194}; invoke(t105792, NM(86), SITE(71187), t105793, uint32_t(1)); }); }) : ({ const Value t105794 = get(o_48193, NM(86), SITE(71188)); truthy(t105794) ? t105794 : Value(1.0); })); Value s2_48196 = ({ const Value t105795 = S37_48194; ({ const Value t105796[] = {Value((-1.0)), Value(1.0)}; invoke(t105795, NM(887), SITE(71190), t105796, uint32_t(2)); }); }); const Value t105797 = listOf(get(S37_48194, NM(288), SITE(71191))); Value a2_48197 = element(t105797, 0.0); Value b_48198 = element(t105797, 1.0); Value l_48199 = Value(array());
{ double i_48203 = 0.0;
for (; less(Value(i_48203), n3_48195, 0); (i_48203 = (i_48203 + 1.0))) {
{
Value c2_48204 = ({ const Value t105799 = S37_48194; ({ const Value t105800[] = {(truthy(({ const Value t105803 = global(NM(126), SITE(71193)); ({ const Value t105804[] = {kind3_48192}; invoke(t105803, NM(1505), SITE(71194), t105804, uint32_t(1)); }); })) ? ({ const Value t105801 = S37_48194; ({ const Value t105802[] = {kind3_48192}; invoke(t105801, NM(887), SITE(71192), t105802, uint32_t(1)); }); }) : kind3_48192), null, ({ Obj* t105805 = object(5); t105805->put(NM(0), (less(s2_48196, Value(0.0), 1) ? Value(({ double t105808 = (num(a2_48197) - 1.0); (t105808 - ({ double t105807 = i_48203; (t105807 * num(({ const Value t105806 = get(o_48193, NM(267), SITE(71195)); truthy(t105806) ? t105806 : Value(1.2); }))); })); })) : ({ Value t105811 = add(b_48198, Value(1.0)); add(t105811, Value(({ double t105810 = i_48203; (t105810 * num(({ const Value t105809 = get(o_48193, NM(267), SITE(71196)); truthy(t105809) ? t105809 : Value(1.2); }))); }))); }))); t105805->put(NM(74), ({ Value t105814 = get(S37_48194, NM(74), SITE(71197)); add(t105814, ({ const Value t105812 = S37_48194; ({ const Value t105813[] = {Value((-0.25)), Value(0.25)}; invoke(t105812, NM(86), SITE(71198), t105813, uint32_t(2)); }); })); })); t105805->put(NM(107), Value(({ Value t105818 = ({ const Value t105815 = S37_48194; ({ const Value t105816[] = {Value(0.9), Value(1.1)}; invoke(t105815, NM(86), SITE(71199), t105816, uint32_t(2)); }); }); (num(t105818) * (truthy(({ const double t105817 = i_48203; !truthy(t105817) ? Value(t105817) : get(o_48193, NM(803), SITE(71200)); })) ? 0.6 : 1.0)); }))); copyInto(t105805, ({ const Value t105821 = get(o_48193, NM(199), SITE(71201)); !truthy(t105821) ? t105821 : made(SHAPE(474), {({ const Value t105819 = S37_48194; ({ const Value t105820[] = {get(o_48193, NM(199), SITE(71202))}; invoke(t105819, NM(887), SITE(71203), t105820, uint32_t(1)); }); })}); })); copyInto(t105805, ({ const Value t105822 = get(o_48193, NM(723), SITE(71204)); !truthy(t105822) ? t105822 : made(SHAPE(1297), {get(o_48193, NM(723), SITE(71205))}); })); Value{t105805}; })}; invoke(t105799, NM(889), SITE(71206), t105800, uint32_t(3)); }); });
(void)({ const Value t105823 = s2_48196; set(c2_48204, NM(85), t105823, SITE(71207)); t105823; });
(void)({ const Value t105824 = l_48199; ({ const Value t105825[] = {c2_48204}; invoke(t105824, NM(5), SITE(71208), t105825, uint32_t(1)); }); });
}
} }
Value v_48200 = ({ const Value t105826 = get(o_48193, NM(141), SITE(71209)); truthy(t105826) ? t105826 : Value(0.8); }); double gap3_48201 = ({ Value t105830 = ({ const Value t105827 = get(o_48193, NM(267), SITE(71210)); truthy(t105827) ? t105827 : Value(1.1); }); Jmax(num(t105830), ((2.0 * num(({ const Value t105828 = S37_48194; ({ const Value t105829[] = {element(l_48199, 0.0)}; invoke(t105828, NM(314), SITE(71211), t105829, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t105831 = l_48199; ({ const Value t105832[] = {Value(function(w7420, "", 2, {s2_48196, a2_48197, Value(gap3_48201), b_48198}, 2))}; invoke(t105831, NM(12), SITE(71212), t105832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t105833 = S37_48194; ({ Arr* t105834 = array(1); spread(t105834, ({ const Value t105835 = l_48199; ({ const Value t105836[] = {Value(function(w7421, "", 2, {S37_48194, s2_48196, Value(gap3_48201), v_48200}, 2))}; invoke(t105835, NM(41), SITE(71213), t105836, uint32_t(1)); }); })); const Value t105834r = invoke(t105833, NM(232), SITE(71214), t105834->a, uint32_t(t105834->n)); keep(t105834); t105834r; }); })});
if (truthy(get(o_48193, NM(870), SITE(71215)))) {
(void)({ const Value t105837 = S37_48194; ({ const Value t105838[] = {({ const Value t105839 = S37_48194; ({ const Value t105840[] = {get(o_48193, NM(870), SITE(71216))}; invoke(t105839, NM(887), SITE(71217), t105840, uint32_t(1)); }); }), ({ const Value t105841 = get(o_48193, NM(871), SITE(71218)); truthy(t105841) ? t105841 : Value((-20.0)); }), element(l_48199, 0.0)}; invoke(t105837, NM(870), SITE(71219), t105838, uint32_t(3)); }); });
}
{ double r_48209 = 0.0;
for (; ({ double t105844 = r_48209; less(Value(t105844), ({ const Value t105843 = get(o_48193, NM(882), SITE(71220)); truthy(t105843) ? t105843 : Value(3.0); }), 0); }); (r_48209 = (r_48209 + 1.0))) {
{
(void)(co_await Each{({ const Value t105845 = S37_48194; ({ Arr* t105846 = array(1); spread(t105846, ({ const Value t105847 = l_48199; ({ const Value t105848[] = {Value(function(w7422, "", 1, {S37_48194, v_48200}, 2))}; invoke(t105847, NM(41), SITE(71221), t105848, uint32_t(1)); }); })); const Value t105846r = invoke(t105845, NM(232), SITE(71222), t105846->a, uint32_t(t105846->n)); keep(t105846); t105846r; }); })});
if (truthy(({ const bool t105849 = less(get(get(S37_48194, NM(907), SITE(71223)), NM(915), SITE(71224)), Value(0.5), 1); t105849 ? Value(t105849) : get(get(S37_48194, NM(907), SITE(71225)), NM(753), SITE(71226)); }))) {
{
if (truthy(get(o_48193, NM(870), SITE(71227)))) {
(void)({ const Value t105850 = S37_48194; ({ const Value t105851[] = {({ const Value t105852 = S37_48194; ({ const Value t105853[] = {get(o_48193, NM(870), SITE(71228))}; invoke(t105852, NM(887), SITE(71229), t105853, uint32_t(1)); }); }), ({ const Value t105854 = get(o_48193, NM(871), SITE(71230)); truthy(t105854) ? t105854 : Value((-18.0)); }), element(l_48199, 0.0)}; invoke(t105850, NM(870), SITE(71231), t105851, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_48202 = ({ const bool t105855 = less(get(get(S37_48194, NM(907), SITE(71232)), NM(915), SITE(71233)), Value(0.5), 1); t105855 ? Value(t105855) : get(get(S37_48194, NM(907), SITE(71234)), NM(753), SITE(71235)); });
(void)(co_await Each{({ const Value t105856 = S37_48194; ({ Arr* t105857 = array(1); spread(t105857, ({ const Value t105858 = l_48199; ({ const Value t105859[] = {Value(function(w7424, "", 2, {S37_48194, s2_48196, scared_48202, v_48200}, 2))}; invoke(t105858, NM(41), SITE(71236), t105859, uint32_t(1)); }); })); const Value t105857r = invoke(t105856, NM(232), SITE(71237), t105857->a, uint32_t(t105857->n)); keep(t105857); t105857r; }); })});
co_return undefined;
}
Value w7419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27790
Value w7422(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value v_48200 = c.fn->held_()[1];  Value c2_48210 = c[0]; 
return ({ const Value t105866 = Value(function(w7423, "", 0, {S37_48194, c2_48210, v_48200}, 0)); call(t105866, undefined, nullptr, uint32_t(0)); });
}
// function 31979
static Sleeper g7486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48372 = c[0]; 
Value a2_48373 = ({ const Value t106645 = S37_48372; ({ const Value t106646[] = {({ const Value t106647 = S37_48372; ({ const Value t106648[] = {TX(888), TX(660)}; invoke(t106647, NM(887), SITE(71804), t106648, uint32_t(2)); }); }), ({ const Value t106649 = S37_48372; ({ const Value t106650[] = {TX(35), TX(32)}; invoke(t106649, NM(887), SITE(71805), t106650, uint32_t(2)); }); })}; invoke(t106645, NM(888), SITE(71806), t106646, uint32_t(2)); }); }); Value c2_48374 = ({ const Value t106651 = S37_48372; ({ const Value t106652[] = {TX(6223), ({ Value t106653 = get(a2_48373, NM(0), SITE(71807)); add(t106653, Value((num(get(a2_48373, NM(85), SITE(71808))) * 0.5))); }), Value((num(get(S37_48372, NM(74), SITE(71809))) - 0.05)), made(SHAPE(869), {({ const Value t106654 = S37_48372; ({ const Value t106655[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106654, NM(887), SITE(71810), t106655, uint32_t(3)); }); })})}; invoke(t106651, NM(895), SITE(71811), t106652, uint32_t(4)); }); });
(void)({ const double t106656 = 1.0; set(a2_48373, NM(606), Value(t106656), SITE(71812)); t106656; });
Value push_48375 = Value(function(w7487, "push", 1, {a2_48373, S37_48372, c2_48374}, 0));
(void)({ const Value t106657 = S37_48372; ({ const Value t106658[] = {TX(1911), Value((-24.0)), a2_48373}; invoke(t106657, NM(870), SITE(71813), t106658, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106659[] = {Value((num(get(get(S37_48372, NM(897), SITE(71814)), NM(826), SITE(71815))) - 0.8))}; call(push_48375, undefined, t106659, uint32_t(1)); })});
(void)(co_await Each{({ const Value t106660 = a2_48373; ({ const Value t106661[] = {TX(663), Value(2.4)}; invoke(t106660, NM(890), SITE(71816), t106661, uint32_t(2)); }); })});
(void)({ const bool t106662 = true; set(c2_48374, NM(896), Value(t106662), SITE(71817)); t106662; });
(void)(co_await Each{({ const Value t106663 = a2_48373; invoke(t106663, NM(420), SITE(71818), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32000
static Sleeper g7489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48378 = c[0]; 
Value a2_48379 = ({ const Value t106673 = S37_48378; ({ const Value t106674[] = {({ const Value t106675 = S37_48378; ({ const Value t106676[] = {TX(16), TX(653), TX(893), TX(652)}; invoke(t106675, NM(887), SITE(71831), t106676, uint32_t(4)); }); })}; invoke(t106673, NM(888), SITE(71832), t106674, uint32_t(1)); }); }); Value b_48380 = ({ const Value t106677 = S37_48378; ({ const Value t106678[] = {TX(1669), get(S37_48378, NM(0), SITE(71833)), add(get(S37_48378, NM(74), SITE(71834)), Value(0.1))}; invoke(t106677, NM(895), SITE(71835), t106678, uint32_t(3)); }); });
(void)({ const Value t106679 = TX(674); set(a2_48379, NM(10), t106679, SITE(71836)); t106679; });
(void)(co_await Each{({ const Value t106680 = a2_48379; ({ const Value t106681[] = {Value((num(get(S37_48378, NM(0), SITE(71837))) - 0.1)), get(S37_48378, NM(74), SITE(71838))}; invoke(t106680, NM(886), SITE(71839), t106681, uint32_t(2)); }); })});
(void)({ const double t106682 = 1.0; set(a2_48379, NM(85), Value(t106682), SITE(71840)); t106682; });
Value t_48381 = ({ const Value t106683 = S37_48378; ({ const Value t106684[] = {Value(25.0), Value(60.0)}; invoke(t106683, NM(86), SITE(71841), t106684, uint32_t(2)); }); });
(void)({ const Value t106685 = TX(847); set(a2_48379, NM(433), t106685, SITE(71842)); t106685; });
{ double u_48382 = 0.0;
for (; less(Value(u_48382), t_48381, 0); (void)(u_48382 = (u_48382 + 8.0))) {
{
(void)(co_await Each{({ const Value t106687 = a2_48379; ({ const Value t106688[] = {TX(991), Value(0.8), made(SHAPE(92), {TX(674)})}; invoke(t106687, NM(890), SITE(71843), t106688, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106689 = a2_48379; ({ const Value t106690[] = {TX(847), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t106689, NM(890), SITE(71844), t106690, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t106691 = S37_48378; ({ const Value t106692[] = {Value(0.4)}; invoke(t106691, NM(571), SITE(71845), t106692, uint32_t(1)); }); }))) {
{
(void)({ const Value t106693 = a2_48379; ({ const Value t106694[] = {TX(988), Value((-26.0))}; invoke(t106693, NM(935), SITE(71846), t106694, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106695 = a2_48379; ({ const Value t106696[] = {TX(992), ({ const Value t106697 = S37_48378; ({ const Value t106698[] = {Value(8.0), Value(20.0)}; invoke(t106697, NM(86), SITE(71847), t106698, uint32_t(2)); }); })}; invoke(t106695, NM(890), SITE(71848), t106696, uint32_t(2)); }); })});
(void)({ const Value t106699 = S37_48378; ({ const Value t106700[] = {TX(967), Value((-28.0)), a2_48379}; invoke(t106699, NM(870), SITE(71849), t106700, uint32_t(3)); }); });
}
}
(void)({ const double t106701 = 0.0; set(a2_48379, NM(433), Value(t106701), SITE(71850)); t106701; });
(void)({ const Value t106702 = TX(48); set(a2_48379, NM(84), t106702, SITE(71851)); t106702; });
(void)(co_await Each{({ const Value t106703 = a2_48379; ({ const Value t106704[] = {TX(711), Value(3.0)}; invoke(t106703, NM(890), SITE(71852), t106704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106705 = a2_48379; invoke(t106705, NM(892), SITE(71853), nullptr, uint32_t(0)); })});
(void)({ const bool t106706 = true; set(b_48380, NM(896), Value(t106706), SITE(71854)); t106706; });
co_return undefined;
}
Value w7489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32876
static Sleeper g7570(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48615 = c[0]; 
Value a2_48616 = ({ const Value t108483 = S37_48615; ({ const Value t108484[] = {TX(665), ({ const Value t108485 = S37_48615; ({ const Value t108486[] = {TX(35), TX(32)}; invoke(t108485, NM(887), SITE(73106), t108486, uint32_t(2)); }); })}; invoke(t108483, NM(888), SITE(73107), t108484, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108487 = a2_48616; ({ const Value t108488[] = {Value((num(get(get(S37_48615, NM(897), SITE(73108)), NM(826), SITE(73109))) - 1.4)), get(G.Z_938, NM(310), SITE(73110)), made(SHAPE(179), {Value(true)})}; invoke(t108487, NM(886), SITE(73111), t108488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108489 = a2_48616; ({ const Value t108490[] = {TX(689), ({ const Value t108491 = S37_48615; ({ const Value t108492[] = {Value(2.0), Value(5.0)}; invoke(t108491, NM(86), SITE(73112), t108492, uint32_t(2)); }); })}; invoke(t108489, NM(890), SITE(73113), t108490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108493 = a2_48616; ({ const Value t108494[] = {({ const Value t108495 = S37_48615; ({ const Value t108496[] = {Value(18.0), Value(40.0)}; invoke(t108495, NM(86), SITE(73114), t108496, uint32_t(2)); }); }), made(SHAPE(1303), {Value(true), Value(true)})}; invoke(t108493, NM(331), SITE(73115), t108494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108497 = a2_48616; ({ const Value t108498[] = {TX(711), Value(3.0)}; invoke(t108497, NM(890), SITE(73116), t108498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108499 = a2_48616; ({ const Value t108500[] = {TX(47), Value(1.0)}; invoke(t108499, NM(890), SITE(73117), t108500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108501 = a2_48616; ({ const Value t108502[] = {Value(0.0), made(SHAPE(169), {Value(1.0)})}; invoke(t108501, NM(892), SITE(73118), t108502, uint32_t(2)); }); })});
co_return undefined;
}
Value w7570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 33482
Value w7579(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48653 = c[0]; Value x_48654 = c[1]; Value z_48655 = c[2]; 
return ({ const Value t108574 = ({ const Value t108572 = get(L2_48653, NM(815), SITE(73172)); !truthy(t108572) ? t108572 : Value(({ Value t108571 = ({ const Value t108570[] = {Value((num(x_48654) - num(get(get(L2_48653, NM(815), SITE(73173)), NM(0), SITE(73174)))))}; call(G.abs6_955, undefined, t108570, uint32_t(1)); }); less(t108571, Value(((num(get(get(L2_48653, NM(815), SITE(73175)), NM(11), SITE(73176))) / 2.0) + 0.22)), 0); })); }); !truthy(t108574) ? t108574 : Value(less(({ const Value t108573[] = {Value((num(z_48655) - num(get(get(L2_48653, NM(815), SITE(73177)), NM(74), SITE(73178)))))}; call(G.abs6_955, undefined, t108573, uint32_t(1)); }), Value(1.08), 0)); });
}
// function 34253
Value w7657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_48918 = c.fn->held_()[0];  Value g_48921 = c[0]; 
return ({ const Value t109534 = ({ const bool t109530 = less(get(g_48921, NM(93), SITE(74030)), Value(0.0), 0); t109530 ? Value(t109530) : get(g_48921, NM(896), SITE(74031)); }); !truthy(t109534) ? t109534 : ({ const Value t109531[] = {g_48921, ({ Value t109532 = get(a2_48918, NM(0), SITE(74032)); add(t109532, get(get(self, NM(897), SITE(74033)), NM(81), SITE(74034))); }), get(a2_48918, NM(74), SITE(74035)), Value(((num(({ const Value t109533[] = {g_48921}; call(G.width_827, undefined, t109533, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_991, undefined, t109531, uint32_t(5)); }); });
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
// draw 37860
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value x_50149 = c[0]; Value w_50150 = c[1]; Value h4_50151 = c[2]; Value r_50152 = c[3]; 
(void)({ const Value t112104 = TX(6343); set(x_50149, NM(49), t112104, SITE(75974)); t112104; });
(void)({ const Value t112105 = x_50149; ({ const Value t112106[] = {Value(0.0), Value(0.0), w_50150, h4_50151}; invoke(t112105, NM(235), SITE(75975), t112106, uint32_t(4)); }); });
(void)({ const Value t112107[] = {x_50149, w_50150, h4_50151, r_50152, listed({TX(6344), TX(6345), TX(6346), TX(6347)}), Value(26.0), Value(0.35)}; call(G.cloudy_1070, undefined, t112107, uint32_t(7)); });
{ double i_50153 = 0.0;
for (; (i_50153 < 150.0); (i_50153 = (i_50153 + 1.0))) {
{
Value t_50154 = call(r_50152, undefined, nullptr, uint32_t(0)); double X_50155 = (num(w_50150) * num(t_50154)); double Y_50156 = ({ double t112111 = (num(h4_50151) * (0.62 - (0.3 * num(t_50154)))); (t112111 + ({ double t112110 = ({ double t112109 = (num(h4_50151) * 0.3); (t112109 * (num(call(r_50152, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t112110 * num(call(r_50152, undefined, nullptr, uint32_t(0)))); })); }); double R3_50157 = (num(h4_50151) * (0.05 + (0.16 * num(call(r_50152, undefined, nullptr, uint32_t(0)))))); Value g_50158 = ({ const Value t112112 = x_50149; ({ const Value t112113[] = {Value(X_50155), Value(Y_50156), Value(0.0), Value(X_50155), Value(Y_50156), Value(R3_50157)}; invoke(t112112, NM(236), SITE(75976), t112113, uint32_t(6)); }); });
(void)({ const Value t112114 = g_50158; ({ const Value t112115[] = {Value(0.0), TX(6348)}; invoke(t112114, NM(226), SITE(75977), t112115, uint32_t(2)); }); });
(void)({ const Value t112116 = g_50158; ({ const Value t112117[] = {Value(1.0), TX(6349)}; invoke(t112116, NM(226), SITE(75978), t112117, uint32_t(2)); }); });
(void)({ const Value t112118 = g_50158; set(x_50149, NM(49), t112118, SITE(75979)); t112118; });
(void)({ const Value t112119 = x_50149; ({ const Value t112120[] = {Value((X_50155 - R3_50157)), Value((Y_50156 - R3_50157)), Value((2.0 * R3_50157)), Value((2.0 * R3_50157))}; invoke(t112119, NM(235), SITE(75980), t112120, uint32_t(4)); }); });
}
} }
{ double i_50159 = 0.0;
for (; (i_50159 < 520.0); (i_50159 = (i_50159 + 1.0))) {
{
(void)({ const double t112122 = (0.3 + (0.7 * num(call(r_50152, undefined, nullptr, uint32_t(0))))); set(x_50149, NM(151), Value(t112122), SITE(75981)); t112122; });
(void)({ const Value t112124 = ({ Value t112123 = listed({TX(252), TX(6350), TX(6351)}); element(t112123, Jmod(i_50159, 3.0)); }); set(x_50149, NM(49), t112124, SITE(75982)); t112124; });
double s2_50160 = ((Jpow(num(call(r_50152, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t112125 = x_50149; invoke(t112125, NM(132), SITE(75983), nullptr, uint32_t(0)); });
(void)({ const Value t112126 = x_50149; ({ const Value t112127[] = {Value((num(call(r_50152, undefined, nullptr, uint32_t(0))) * num(w_50150))), Value((num(call(r_50152, undefined, nullptr, uint32_t(0))) * num(h4_50151))), Value(s2_50160), Value(0.0), Value(7.0)}; invoke(t112126, NM(146), SITE(75984), t112127, uint32_t(5)); }); });
(void)({ const Value t112128 = x_50149; invoke(t112128, NM(134), SITE(75985), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112129 = 1.0; set(x_50149, NM(151), Value(t112129), SITE(75986)); t112129; });
return undefined;
}
// function 37905
Value w7903(const Call& c) { (void)c;   const Value g_50185 = c.fn->held_()[0];  const Value t112164 = listOf(c[0]); Value c2_50186 = element(t112164, 0.0); Value p_50187 = element(t112164, 1.0); 
return ({ const Value t112165 = g_50185; ({ const Value t112166[] = {p_50187, c2_50186}; invoke(t112165, NM(226), SITE(76005), t112166, uint32_t(2)); }); });
}
// function 41280
Value w7976(const Call& c) { (void)c;     Value t_50454 = c[0]; 
return ({ const Value t112738 = regex(TX(1567), ""); ({ const Value t112739[] = {t_50454}; invoke(t112738, NM(186), SITE(76309), t112739, uint32_t(1)); }); });
}
// function 43403
Value w8064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value far6_50739 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value j_50725 = c.fn->held_()[3]; const Value on13_50752 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50857 = c[0]; 
double X_50858 = (S03_50729 + ({ Value t113523 = ({ const Value t113522[] = {Value(0.0)}; call(h4_50857, undefined, t113522, uint32_t(1)); }); (num(t113523) * G.CELL7_1145); })); double o_50859 = ({ double t113526 = (less(({ const Value t113524[] = {Value(1.0)}; call(h4_50857, undefined, t113524, uint32_t(1)); }), Value(0.5), 0) ? (f8049(Value(X_50858), w_50727) - 1.0) : (f8048(Value(X_50858), w_50727) + 1.0)); (t113526 + ((num(({ const Value t113525[] = {Value(2.0)}; call(h4_50857, undefined, t113525, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_50860 = (0.34 + (0.34 * num(({ const Value t113527[] = {Value(3.0)}; call(h4_50857, undefined, t113527, uint32_t(1)); })))); Value id_50861 = ({ double t113530 = (num(j_50725) * 7.0); add(Value(t113530), ({ const Value t113528[] = {Value((num(({ const Value t113529[] = {Value(4.0)}; call(h4_50857, undefined, t113529, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113528, uint32_t(1)); })); });
if (((less(({ const Value t113531[] = {Value(o_50859)}; call(G.abs8_1153, undefined, t113531, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t113532[] = {Value(5.0)}; call(h4_50857, undefined, t113532, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8057(Value((X_50858 - 3.0)), Value((X_50858 + 3.0)), free4_50737, N8_50730)))) {
return undefined;
}
(void)({ Value t113535 = ({ const Value t113533 = self; ({ const Value t113534[] = {Value(X_50858), Value(o_50859), Value((r_50860 * 1.28)), Value(1.2), id_50861}; invoke(t113533, NM(1701), SITE(76824), t113534, uint32_t(5)); }); }); Value t113536 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8045(t113535, t113536, made(SHAPE(184), {Value(1.0)}), out7_50726); });
(void)({ Value t113539 = ({ const Value t113537 = self; ({ const Value t113538[] = {Value(X_50858), Value(o_50859), Value(r_50860), Value(1.2), id_50861}; invoke(t113537, NM(1701), SITE(76825), t113538, uint32_t(5)); }); }); Value t113540 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8045(t113539, t113540, made(SHAPE(1383), {Value(1.0), Value(0.8)}), out7_50726); });
return undefined;
}
// tow 44473
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51259 = c[0]; Value seed2_51260 = c[1]; Value r_51261 = c[2]; 
Value l_51262 = Value(array()); double foot7_51263 = 0.06; Value look7_51264 = call(r_51261, undefined, nullptr, uint32_t(0)); bool slim2_51265 = less(look7_51264, Value(0.3), 0); bool fat_51266 = less(look7_51264, Value(0.68), 1); Value big3_51267 = ({ const Value t114151[] = {Value(0.68), Value(0.88)}; call(r_51261, undefined, t114151, uint32_t(2)); }); double x_51268 = (num(W6_51259) * num(({ const Value t114152[] = {Value(0.42), Value(0.58)}; call(r_51261, undefined, t114152, uint32_t(2)); })));
(void)({ const Value t114153[] = {l_51262, r_51261, Value((num(W6_51259) * num(({ const Value t114154[] = {Value(0.05), Value(0.14)}; call(r_51261, undefined, t114154, uint32_t(2)); })))), Value((num(W6_51259) * num(({ const Value t114155[] = {Value(0.84), Value(0.95)}; call(r_51261, undefined, t114155, uint32_t(2)); })))), Value(foot7_51263), ({ const Value t114156[] = {Value(0.07), Value(0.13)}; call(r_51261, undefined, t114156, uint32_t(2)); }), Value(std::ceil((num(W6_51259) * 10.0)))}; call(G.bank2_1206, undefined, t114153, uint32_t(7)); });
(void)({ double t114161 = (num(W6_51259) * num((slim2_51265 ? ({ const Value t114157[] = {Value(0.15), Value(0.19)}; call(r_51261, undefined, t114157, uint32_t(2)); }) : (fat_51266 ? ({ const Value t114158[] = {Value(0.27), Value(0.33)}; call(r_51261, undefined, t114158, uint32_t(2)); }) : ({ const Value t114159[] = {Value(0.2), Value(0.26)}; call(r_51261, undefined, t114159, uint32_t(2)); }))))); double t114162 = (slim2_51265 ? 2.0 : (fat_51266 ? (4.0 + double(i32((num(call(r_51261, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1771(l_51262, r_51261, x_51268, foot7_51263, big3_51267, t114161, t114162, ({ const Value t114160[] = {Value((-0.22)), Value(0.03)}; call(r_51261, undefined, t114160, uint32_t(2)); }), W6_51259, MISSING); });
return listed({l_51262, made(SHAPE(1390), {Value(3.0), Value(7.0), Value(foot7_51263), Value(1.0)}), made(SHAPE(1391), {Value(foot7_51263), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 44602
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51384 = c.fn->held_()[0]; const Value ph_51381 = c.fn->held_()[1]; const Value C3_51385 = c.fn->held_()[2]; const Value P14_51383 = c.fn->held_()[3]; const double turn4_51386 = num(c.fn->held_()[4]); const Value W6_51379 = c.fn->held_()[5];  Value x_51388 = c[0]; Value y_51389 = c[1]; 
Value m3_51390 = ({ const Value t114351[] = {add(Value((num(x_51388) * 0.4)), s2_51384), Value(({ double t114352 = (num(y_51389) * 0.4); (t114352 + (num(ph_51381) * 0.01)); }))}; call(G.fb_1196, undefined, t114351, uint32_t(2)); }); Value f3_51391 = ({ const Value t114353[] = {Value((num(x_51388) * 1.3)), add(Value((num(y_51389) * 1.3)), s2_51384)}; call(G.fb_1196, undefined, t114353, uint32_t(2)); }); Value f22_51392 = ({ const Value t114354[] = {Value((num(x_51388) * 3.2)), add(Value((num(y_51389) * 3.2)), s2_51384)}; call(G.fb_1196, undefined, t114354, uint32_t(2)); });
Value X_51393 = add(x_51388, Value((0.03 * num(m3_51390)))); Value Y_51394 = add(y_51389, Value((0.015 * num(f3_51391))));
for (Walk t114355(C3_51385); t114355.next();) { const Value t114356 = listOf(t114355.now()); Value cx_51398 = element(t114356, 0.0); Value cy_51399 = element(t114356, 1.0); Value k_51400 = element(t114356, 2.0);
{
double dx_51401 = (num(X_51393) - num(cx_51398)); double dy_51402 = ((num(Y_51394) - num(cy_51399)) * 1.1); double d2_51403 = (((dx_51401 * dx_51401) + (dy_51402 * dy_51402)) / (((num(P14_51383) * num(P14_51383)) * 0.1) * num(k_51400)));
if ((d2_51403 < 6.0)) {
{
double a2_51404 = (((-turn4_51386) * num(k_51400)) * std::exp((-d2_51403))); double ca_51405 = std::cos(a2_51404); double sa_51406 = std::sin(a2_51404);
(void)(X_51393 = Value((num(add(cx_51398, Value((dx_51401 * ca_51405)))) - (dy_51402 * sa_51406))));
(void)(Y_51394 = add(cy_51399, Value((((dx_51401 * sa_51406) + (dy_51402 * ca_51405)) / 1.1))));
}
}
}
}
Value e_51395 = ({ const Value t114357[] = {Value(({ double t114358 = Jmin(num(x_51388), (num(W6_51379) - num(x_51388))); (t114358 / (num(W6_51379) * 0.2)); }))}; call(G.clamp_25, undefined, t114357, uint32_t(1)); }); double d_51396 = ({ double t114361 = ({ double t114360 = (({ double t114359 = (0.54 + (0.05 * num(m3_51390))); (t114359 - num(Y_51394)); }) * 5.0); (t114360 + (0.35 * num(f3_51391))); }); (t114361 + (0.2 * num(f22_51392))); }); double b_51397 = ({ double t114362 = (0.2 + (0.08 * num(m3_51390))); (t114362 + (0.03 * num(f3_51391))); });
(void)(G.A_1198 = Value(({ double t114369 = ({ double t114367 = ({ Value t114365 = ({ const Value t114363[] = {Value(d_51396), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t114363, uint32_t(3)); }); (num(t114365) * num(({ const Value t114364[] = {y_51389, Value((b_51397 - 0.07)), Value((b_51397 + 0.09))}; call(G.ease_28, undefined, t114364, uint32_t(3)); }))); }); (t114367 * num(({ const Value t114366[] = {e_51395}; call(G.S4_1187, undefined, t114366, uint32_t(1)); }))); }); (t114369 * num(({ const Value t114368[] = {Value((0.95 + (0.5 * num(m3_51390))))}; call(G.clamp_25, undefined, t114368, uint32_t(1)); }))); })));
(void)(G.H2_1199 = Value(({ double t114373 = ({ double t114371 = (0.1 * num(({ const Value t114370[] = {Value(d_51396), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t114370, uint32_t(3)); }))); (t114371 + (0.02 * num(f3_51391))); }); (t114373 + (0.012 * num(({ const Value t114372[] = {Value((num(x_51388) * 0.8)), Value((num(y_51389) * 0.8))}; call(G.wo_1197, undefined, t114372, uint32_t(2)); })))); })));
(void)(G.O_1200 = ({ const Value t114374[] = {Value(({ double t114376 = (0.62 - (1.0 * (num(y_51389) - 0.2))); (t114376 + (0.22 * num(({ const Value t114375[] = {Value(d_51396), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t114375, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t114374, uint32_t(1)); }));
return undefined;
}
// function 45300
Value w8181(const Call& c) { (void)c;     const Value t114755 = listOf(c[0]); Value z_51740 = element(t114755, 0.0); Value gap3_51741 = element(t114755, 1.0); Value w_51742 = element(t114755, 2.0); 
return made(SHAPE(1398), {TX(6420), z_51740, gap3_51741, w_51742, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// side2 45349
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value v_51753 = c[0]; Value most_51754 = c[1]; 
(void)(v_51753 = Value(Jmin(num(v_51753), num(most_51754))));
for (Walk t114759(G.SIDES_1249); t114759.next();) { Value q2_51755 = t114759.now();
if (less(q2_51755, v_51753, 3)) {
return q2_51755;
}
}
return Value(640.0);
}
// blend_ 45398
Value w8190(const Call& c) { (void)c;   const Value world_51763 = c.fn->held_()[0]; const Value s2_51764 = c.fn->held_()[1];  Value k_51772 = c[0]; 
return ({ const Value t114856 = world_51763; ({ const Value t114857[] = {s2_51764, Value(function(w8191, "", 1, {k_51772}, 2))}; invoke(t114856, NM(266), SITE(77138), t114857, uint32_t(2)); }); });
}
// constructor 48839
Value w8421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119156 = 0.0; set(self, NM(100), Value(t119156), SITE(80749)); t119156; });
(void)({ const double t119157 = 0.0; set(self, NM(81), Value(t119157), SITE(80750)); t119157; });
(void)({ const double t119158 = 0.0; set(self, NM(93), Value(t119158), SITE(80751)); t119158; });
return self;
}
// function 54679
Value w8583(const Call& c) { Globals& G = *now_; (void)c;   const Value X_54548 = c.fn->held_()[0]; const Value wide3_54549 = c.fn->held_()[1];  Value q2_54550 = c[0]; 
return ({ const Value t121744 = ({ const bool t121741 = equal(get(q2_54550, NM(9), SITE(82401)), TX(159)); !t121741 ? Value(t121741) : ({ Value t121740 = G.AIR4_1473; element(t121740, get(q2_54550, NM(140), SITE(82402))); }); }); !truthy(t121744) ? t121744 : Value(({ double t121743 = std::fabs((num(X_54548) - num(get(q2_54550, NM(81), SITE(82403))))); less(Value(t121743), add(({ Value t121742 = G.AIR4_1473; element(t121742, get(q2_54550, NM(140), SITE(82404))); }), wide3_54549), 0); })); });
}
// cheesefire 55876
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value K_55143 = c[0]; Value q2_55144 = c[1]; Value T4_55145 = c[2]; 
Value P14_55146 = f89(K_55143, T4_55145, undefined);
(void)({ const Value t123030 = P14_55146; ({ const Value t123031[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t123030, NM(205), SITE(83206), t123031, uint32_t(3)); }); });
(void)({ const Value t123032 = P14_55146; ({ const Value t123033[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t123032, NM(203), SITE(83207), t123033, uint32_t(2)); }); });
(void)({ const Value t123034 = P14_55146; ({ const Value t123035[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t123034, NM(204), SITE(83208), t123035, uint32_t(5)); }); });
(void)({ const Value t123036 = P14_55146; ({ const Value t123037[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t123036, NM(219), SITE(83209), t123037, uint32_t(6)); }); });
for (Walk t123038(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t123038.next();) { const Value t123039 = listOf(t123038.now()); Value w_55147 = element(t123039, 0.0); Value h4_55148 = element(t123039, 1.0); Value q3_55149 = element(t123039, 2.0);
{
double f3_55150 = (0.08 * std::sin(({ double t123040 = (num(get(K_55143, NM(94), SITE(83210))) * 9.0); (t123040 + (num(w_55147) * 20.0)); })));
(void)({ const Value t123041 = P14_55146; ({ const Value t123042[] = {listed({listed({Value((-num(w_55147))), Value(0.06)}), listed({Value(((-num(w_55147)) * 0.8)), Value((num(h4_55148) * 0.55))}), listed({Value(((-num(w_55147)) * 0.35)), Value((num(h4_55148) * 0.4))}), listed({Value(f3_55150), h4_55148}), listed({Value((num(w_55147) * 0.4)), Value((num(h4_55148) * 0.45))}), listed({Value((num(w_55147) * 0.85)), Value(((num(h4_55148) * 0.7) + f3_55150))}), listed({w_55147, Value(0.06)})}), ({ const Value t123043 = K_55143; ({ const Value t123044[] = {q3_55149, Value(0.9)}; invoke(t123043, NM(188), SITE(83211), t123044, uint32_t(2)); }); }), Value(false)}; invoke(t123041, NM(203), SITE(83212), t123042, uint32_t(3)); }); });
}
}
(void)({ const Value t123045 = P14_55146; ({ const Value t123046[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t123045, NM(220), SITE(83213), t123046, uint32_t(7)); }); });
(void)({ const Value t123047 = P14_55146; ({ const Value t123048[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t123047, NM(204), SITE(83214), t123048, uint32_t(5)); }); });
(void)({ const Value t123049 = P14_55146; ({ const Value t123050[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_55146, NM(196), SITE(83215)), Value(1.0)}; invoke(t123049, NM(205), SITE(83216), t123050, uint32_t(3)); }); });
{ double e_55151 = 0.0;
for (; (e_55151 < 3.0); (e_55151 = (e_55151 + 1.0))) {
{ double u_55152 = 0.0;
for (; (u_55152 < 2.0); (u_55152 = (u_55152 + 1.0))) {
(void)({ const Value t123053 = P14_55146; ({ const Value t123054[] = {Value((2.1 + (e_55151 * 0.82))), Value((0.84 + (u_55152 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t123053, NM(204), SITE(83217), t123054, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t123055[] = {K_55143}; call(G.out3_1533, undefined, t123055, uint32_t(1)); }))) {
{
(void)({ const Value t123056[] = {K_55143, q2_55144, Value(1.3), made(SHAPE(1449), {TX(608), Value((-1.0)), TX(915)})}; call(G.one3_1536, undefined, t123056, uint32_t(4)); });
(void)({ const Value t123057[] = {K_55143, q2_55144, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123057, uint32_t(5)); });
(void)({ const Value t123058 = K_55143; ({ const Value t123059[] = {add(get(q2_55144, NM(81), SITE(83218)), Value(6.3)), get(q2_55144, NM(74), SITE(83219)), ({ const Value t123060[] = {K_55143, get(q2_55144, NM(78), SITE(83220))}; call(G.kids_271, undefined, t123060, uint32_t(2)); })}; invoke(t123058, NM(96), SITE(83221), t123059, uint32_t(3)); }); });
}
}
return undefined;
}
// shop 56448
Value w8776(const Call& c) { (void)c;     Value K_55352 = c[0]; Value i_55353 = c[1]; Value B8_55354 = c[2]; Value T4_55355 = c[3]; 
const Value t123433 = K_55352; needObject(t123433); Value c2_55356 = get(t123433, NM(99), SITE(83455)); Value css11_55357 = get(t123433, NM(188), SITE(83456));
(void)({ Value t123438 = ({ const Value t123434 = B8_55354; ({ const Value t123435[] = {Value((-9.4))}; invoke(t123434, NM(76), SITE(83457), t123435, uint32_t(1)); }); }); Value t123439 = ({ const Value t123436 = B8_55354; ({ const Value t123437[] = {Value(0.0)}; invoke(t123436, NM(198), SITE(83458), t123437, uint32_t(1)); }); }); Value t123440 = get(B8_55354, NM(191), SITE(83459)); f194(K_55352, t123438, t123439, t123440, made(SHAPE(1464), {Value(13.0), Value(2.0), get(i_55353, NM(72), SITE(83460)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t123441 = B8_55354; ({ const Value t123442[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t123443 = T4_55355; ({ const Value t123444[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t123443, NM(601), SITE(83461), t123444, uint32_t(1)); }); })}; invoke(t123441, NM(227), SITE(83462), t123442, uint32_t(5)); }); });
(void)({ const Value t123445 = T4_55355; ({ const Value t123446[] = {B8_55354}; invoke(t123445, NM(392), SITE(83463), t123446, uint32_t(1)); }); });
(void)({ const Value t123447 = c2_55356; invoke(t123447, NM(54), SITE(83464), nullptr, uint32_t(0)); });
(void)({ const Value t123448 = B8_55354; ({ const Value t123449[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t123450 = T4_55355; ({ const Value t123451[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t123450, NM(601), SITE(83465), t123451, uint32_t(1)); }); })}; invoke(t123448, NM(227), SITE(83466), t123449, uint32_t(5)); }); });
(void)({ const Value t123452 = B8_55354; ({ const Value t123453[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t123454 = T4_55355; ({ const Value t123455[] = {(less(get(K_55352, NM(300), SITE(83467)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t123454, NM(601), SITE(83468), t123455, uint32_t(1)); }); })}; invoke(t123452, NM(242), SITE(83469), t123453, uint32_t(2)); }); });
for (Walk t123456(listed({Value(5.0), Value(7.4)})); t123456.next();) { Value x_55358 = t123456.now();
{
(void)({ const Value t123457 = B8_55354; ({ const Value t123458[] = {x_55358, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123459 = T4_55355; ({ const Value t123460[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t123459, NM(601), SITE(83470), t123460, uint32_t(1)); }); })}; invoke(t123457, NM(227), SITE(83471), t123458, uint32_t(5)); }); });
(void)({ const Value t123461 = B8_55354; ({ const Value t123462[] = {x_55358, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123463 = T4_55355; ({ const Value t123464[] = {Value(0.9)}; invoke(t123463, NM(280), SITE(83472), t123464, uint32_t(1)); }); }), Value(false)}; invoke(t123461, NM(227), SITE(83473), t123462, uint32_t(6)); }); });
(void)({ const Value t123465 = B8_55354; ({ const Value t123466[] = {listed({listed({listed({add(x_55358, Value(0.85)), Value(0.9)}), listed({add(x_55358, Value(0.85)), Value(2.2)})}), listed({listed({x_55358, Value(1.6)}), listed({add(x_55358, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t123465, NM(205), SITE(83474), t123466, uint32_t(3)); }); });
for (Walk t123467(listed({Value(0.0), Value(1.0)})); t123467.next();) { Value s2_55359 = t123467.now();
(void)({ const Value t123468 = B8_55354; ({ const Value t123469[] = {listed({listed({add(x_55358, Value((num(s2_55359) * 1.7))), Value(0.9)}), listed({add(x_55358, Value((num(s2_55359) * 1.7))), Value(2.2)}), listed({add(x_55358, Value((truthy(s2_55359) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_55358, Value((truthy(s2_55359) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t123470 = T4_55355; ({ const Value t123471[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t123470, NM(601), SITE(83475), t123471, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t123468, NM(242), SITE(83476), t123469, uint32_t(4)); }); });
}
(void)({ const Value t123472 = B8_55354; ({ const Value t123473[] = {Value((num(x_55358) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123474 = T4_55355; ({ const Value t123475[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123474, NM(601), SITE(83477), t123475, uint32_t(1)); }); })}; invoke(t123472, NM(227), SITE(83478), t123473, uint32_t(5)); }); });
(void)({ const Value t123476 = B8_55354; ({ const Value t123477[] = {add(x_55358, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123478 = T4_55355; ({ const Value t123479[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123478, NM(601), SITE(83479), t123479, uint32_t(1)); }); })}; invoke(t123476, NM(227), SITE(83480), t123477, uint32_t(5)); }); });
}
}
(void)({ const Value t123480 = B8_55354; ({ const Value t123481[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t123482 = T4_55355; ({ const Value t123483[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t123482, NM(601), SITE(83481), t123483, uint32_t(1)); }); })}; invoke(t123480, NM(227), SITE(83482), t123481, uint32_t(5)); }); });
(void)({ const Value t123484 = B8_55354; ({ const Value t123485[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t123486 = T4_55355; ({ const Value t123487[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t123486, NM(601), SITE(83483), t123487, uint32_t(1)); }); })}; invoke(t123484, NM(227), SITE(83484), t123485, uint32_t(5)); }); });
(void)({ const Value t123488 = B8_55354; ({ const Value t123489[] = {({ Value t123490 = listed({TX(6617), TX(6618), TX(6619)}); element(t123490, Jmod(num(get(i_55353, NM(72), SITE(83485))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t123491[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_55357, undefined, t123491, uint32_t(2)); }), Value(700.0)}; invoke(t123488, NM(60), SITE(83486), t123489, uint32_t(6)); }); });
{ double e_55360 = 0.0;
for (; (e_55360 < 5.0); (e_55360 = (e_55360 + 1.0))) {
{ double q2_55361 = 0.0;
for (; ({ double t123494 = q2_55361; (t123494 < (3.0 - double(i32(e_55360) & i32(1.0)))); }); (q2_55361 = (q2_55361 + 1.0))) {
{
(void)({ const Value t123495 = c2_55356; invoke(t123495, NM(132), SITE(83487), nullptr, uint32_t(0)); });
(void)({ const Value t123496 = c2_55356; ({ const Value t123497[] = {({ const Value t123498 = B8_55354; ({ const Value t123499[] = {Value((12.4 + (e_55360 * 0.32)))}; invoke(t123498, NM(76), SITE(83488), t123499, uint32_t(1)); }); }), ({ const Value t123500 = B8_55354; ({ const Value t123501[] = {Value((0.16 + (q2_55361 * 0.3)))}; invoke(t123500, NM(198), SITE(83489), t123501, uint32_t(1)); }); }), Value((0.15 * num(get(B8_55354, NM(191), SITE(83490))))), Value(0.0), Value(7.0)}; invoke(t123496, NM(146), SITE(83491), t123497, uint32_t(5)); }); });
(void)({ const Value t123505 = ({ const Value t123502[] = {({ const Value t123503 = T4_55355; ({ const Value t123504[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t123503, NM(601), SITE(83492), t123504, uint32_t(1)); }); })}; call(css11_55357, undefined, t123502, uint32_t(1)); }); set(c2_55356, NM(49), t123505, SITE(83493)); t123505; });
(void)({ const Value t123506 = c2_55356; invoke(t123506, NM(134), SITE(83494), nullptr, uint32_t(0)); });
(void)({ const Value t123507 = get(T4_55355, NM(196), SITE(83495)); set(c2_55356, NM(131), t123507, SITE(83496)); t123507; });
(void)({ const double t123508 = 0.6; set(c2_55356, NM(135), Value(t123508), SITE(83497)); t123508; });
(void)({ const Value t123509 = c2_55356; invoke(t123509, NM(136), SITE(83498), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t123514 = ({ const Value t123510 = B8_55354; ({ const Value t123511[] = {Value((-11.4))}; invoke(t123510, NM(76), SITE(83499), t123511, uint32_t(1)); }); }); Value t123515 = ({ const Value t123512 = B8_55354; ({ const Value t123513[] = {Value(0.0)}; invoke(t123512, NM(198), SITE(83500), t123513, uint32_t(1)); }); }); Value t123516 = get(B8_55354, NM(191), SITE(83501)); f193(K_55352, t123514, t123515, t123516, 7.0, get(i_55353, NM(72), SITE(83502))); });
(void)({ const Value t123517 = c2_55356; invoke(t123517, NM(61), SITE(83503), nullptr, uint32_t(0)); });
return undefined;
}
// head2 56731
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55539 = c[0]; Value x_55540 = c[1]; Value y_55541 = c[2]; Value r_55542 = c[3]; Value n3_55543 = c[4]; 
Value l_55544 = Value(array());
{ double e_55545 = 0.0;
for (; less(Value(e_55545), n3_55543, 0); (e_55545 = (e_55545 + 1.0))) {
{
double a2_55546 = ({ double t123828 = (e_55545 / num(n3_55543)); (t123828 * G.TAU31_1561); }); double k_55547 = (num(r_55542) * ({ double t123830 = (truthy(double(i32(e_55545) & i32(1.0))) ? 0.8 : 1.04); (t123830 + (0.14 * (num(({ const Value t123829[] = {s2_55539, Value(e_55545), n3_55543}; call(G.hash_29, undefined, t123829, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t123831 = l_55544; ({ const Value t123832[] = {listed({add(x_55540, Value((std::cos(a2_55546) * k_55547))), Value(Jmax(0.02, num(add(y_55541, Value(((std::sin(a2_55546) * k_55547) * 0.8))))))})}; invoke(t123831, NM(5), SITE(83674), t123832, uint32_t(1)); }); });
}
} }
return l_55544;
}
// rig 56781
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value name_55582 = c[0]; Value high4_55583 = c[1]; Value box10_55584 = c[2]; Value ribs3_55585 = c[3]; 
(void)({ Value t123889 = G.RIG_1591; ({ const Value t123888 = listed({({ const Value t123886[] = {box10_55584}; call(G.P23_1565, undefined, t123886, uint32_t(1)); }), ({ const Value t123887[] = {ribs3_55585}; call(G.P23_1565, undefined, t123887, uint32_t(1)); })}); put(t123889, name_55582, t123888); t123888; }); });
(void)({ Value t123890 = made(SHAPE(1466), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6621), TX(6622), TX(6623), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1588, TX(6624)}); f2247(name_55582, t123890, made(SHAPE(1467), {Value(3.4), Value((-12.3)), high4_55583, TX(6625), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 57228
Value w8841(const Call& c) { (void)c;     Value b_55647 = c[0]; 
return listed({listed({Value((-9.7)), b_55647}), listed({Value(9.7), b_55647})});
}
// pronghorn 57836
Value w8894(const Call& c) { (void)c;     Value K_56016 = c[0]; Value q2_56017 = c[1]; Value T4_56018 = c[2]; 
(void)({ const Value t125453 = K_56016; ({ const Value t125454[] = {q2_56017, TX(6686), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125455 = T4_56018; ({ const Value t125456[] = {Value(1.0)}; invoke(t125455, NM(97), SITE(84699), t125456, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6687), TX(6688)}), listed({TX(6689), TX(6690)})})})}; invoke(t125453, NM(1419), SITE(84700), t125454, uint32_t(3)); }); });
return undefined;
}
// species 60104
Value w9065(const Call& c) { (void)c;     Value r_56689 = c[0]; 
return (less(r_56689, Value(0.5), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56689, Value(0.72), 0) ? listed({TX(6968), Value(2.0), Value(4.6)}) : (less(r_56689, Value(0.86), 0) ? listed({TX(6763), Value(0.6), Value(1.4)}) : listed({TX(95), Value(0.7), Value(2.8)}))));
}
// function 61691
Value w9230(const Call& c) { (void)c;   const Value q2_57710 = c.fn->held_()[0]; const Value K_57709 = c.fn->held_()[1];  Value X_57717 = c[0]; 
return (less(get(q2_57710, NM(74), SITE(87184)), Value(52.0), 0) ? ({ const Value t129526 = get(K_57709, NM(90), SITE(87179)); ({ const Value t129527[] = {X_57717}; invoke(t129526, NM(338), SITE(87180), t129527, uint32_t(1)); }); }) : ({ const Value t129528 = get(K_57709, NM(62), SITE(87181)); ({ const Value t129529[] = {X_57717, get(q2_57710, NM(74), SITE(87182))}; invoke(t129528, NM(6), SITE(87183), t129529, uint32_t(2)); }); }));
}
// showgirls 62031
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value K_57950 = c[0]; Value q2_57951 = c[1]; Value T4_57952 = c[2]; 
if (less(get(get(K_57950, NM(91), SITE(87512)), NM(69), SITE(87513)), Value(0.3), 1)) {
return undefined;
}
Value P14_57953 = f89(K_57950, T4_57952, undefined); Value c2_57954 = ({ Value t130029 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t130029, Jmod(std::fabs(num(get(q2_57951, NM(78), SITE(87514)))), 3.0)); }); double sw_57955 = (0.1 * std::sin((num(get(K_57950, NM(94), SITE(87515))) * 2.0)));
for (Walk t130030(listed({Value((-1.0)), Value(1.0)})); t130030.next();) { Value a2_57956 = t130030.now();
{
{ double e_57957 = 0.0;
for (; (e_57957 < 7.0); (e_57957 = (e_57957 + 1.0))) {
{
double u_57958 = ((-1.3) + ((e_57957 * 2.6) / 6.0));
(void)({ const Value t130032 = P14_57953; ({ const Value t130033[] = {listed({listed({listed({a2_57956, Value(1.4)}), listed({add(a2_57956, Value((std::sin(u_57958) * 0.62))), Value((1.45 + (std::cos(u_57958) * 0.72)))}), listed({add(a2_57956, Value((std::sin(u_57958) * (0.95 + (sw_57955 * 0.3))))), Value((1.35 + (std::cos(u_57958) * 1.1)))})})}), c2_57954, Value(Jmax(2.0, (0.22 * num(get(T4_57952, NM(191), SITE(87516))))))}; invoke(t130032, NM(205), SITE(87517), t130033, uint32_t(3)); }); });
}
} }
(void)({ const Value t130034 = K_57950; ({ const Value t130035[] = {add(get(q2_57951, NM(81), SITE(87518)), a2_57956), get(q2_57951, NM(74), SITE(87519)), ({ Obj* t130036 = object(5); copyInto(t130036, ({ const Value t130037 = K_57950; ({ const Value t130038[] = {add(get(q2_57951, NM(78), SITE(87520)), a2_57956)}; invoke(t130037, NM(323), SITE(87521), t130038, uint32_t(1)); }); })); t130036->put(NM(102), ({ const Value t130039 = K_57950; ({ const Value t130040[] = {c2_57954}; invoke(t130039, NM(188), SITE(87522), t130040, uint32_t(1)); }); })); t130036->put(NM(103), TX(7034)); t130036->put(NM(84), ((std::sin(num(add(Value((num(get(K_57950, NM(94), SITE(87523))) * 0.6)), a2_57956))) > 0.3) ? TX(940) : TX(48))); t130036->put(NM(85), Value((-num(a2_57956)))); Value{t130036}; })}; invoke(t130034, NM(96), SITE(87524), t130035, uint32_t(3)); }); });
(void)({ const Value t130041 = P14_57953; ({ const Value t130042[] = {listed({listed({listed({a2_57956, Value(1.86)}), listed({Value((num(a2_57956) - 0.1)), Value(2.4)})}), listed({listed({a2_57956, Value(1.86)}), listed({add(a2_57956, Value(0.12)), Value(2.42)})}), listed({listed({a2_57956, Value(1.86)}), listed({add(a2_57956, Value(0.02)), Value(2.5)})})}), c2_57954, Value(Jmax(1.6, (0.1 * num(get(T4_57952, NM(191), SITE(87525))))))}; invoke(t130041, NM(205), SITE(87526), t130042, uint32_t(3)); }); });
}
}
(void)({ const Value t130043[] = {K_57950, q2_57951, Value(4.0), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(3.0)}; call(G.one4_1743, undefined, t130043, uint32_t(5)); });
(void)({ const Value t130044[] = {K_57950, q2_57951, Value(0.0), made(SHAPE(1161), {Value(1.0), TX(940)}), Value(4.0)}; call(G.one4_1743, undefined, t130044, uint32_t(5)); });
return undefined;
}
// sleddogs 62357
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_58130 = c[0]; Value q2_58131 = c[1]; Value T4_58132 = c[2]; 
Value g_58133 = ({ const Value t130522[] = {K_58130, Value(160.0), Value(4.6), Value((num(({ const Value t130523 = T4_58132; ({ const Value t130524[] = {Value(1.0)}; invoke(t130523, NM(97), SITE(87823), t130524, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130522, uint32_t(4)); }); Value d_58134 = ({ const Value t130525 = get(g_58133, NM(85), SITE(87824)); truthy(t130525) ? t130525 : Value(1.0); }); Value X_58135 = ({ Value t130526 = get(q2_58131, NM(81), SITE(87825)); add(t130526, get(g_58133, NM(0), SITE(87826))); }); const Value t130529 = listOf(({ const Value t130527 = T4_58132; ({ const Value t130528[] = {X_58135}; invoke(t130527, NM(6), SITE(87827), t130528, uint32_t(1)); }); })); Value x_58136 = element(t130529, 0.0); Value y_58137 = element(t130529, 1.0); Value P14_58138 = ({ Value t130531 = ({ Obj* t130530 = object(3); copyInto(t130530, T4_58132); t130530->put(NM(0), x_58136); t130530->put(NM(33), y_58137); Value{t130530}; }); f89(K_58130, t130531, made(SHAPE(171), {d_58134})); });
{ double e_58139 = 0.0;
for (; (e_58139 < 8.0); (e_58139 = (e_58139 + 1.0))) {
(void)({ const Value t130533 = K_58130; ({ const Value t130534[] = {TX(495), add(X_58135, Value((num(d_58134) * ({ double t130535 = (3.4 + (double(i32(e_58139) >> (u32(1.0) & 31)) * 1.6)); (t130535 + (double(i32(e_58139) & i32(1.0)) * 0.3)); })))), ({ Value t130536 = get(q2_58131, NM(74), SITE(87828)); add(t130536, Value((double(i32(e_58139) & i32(1.0)) * 0.5))); }), made(SHAPE(409), {d_58134, Value(({ double t130537 = (num(get(K_58130, NM(94), SITE(87829))) * 9.0); (t130537 + e_58139); })), ({ Value t130538 = listed({TX(7055), TX(7056), TX(7057), TX(754)}); element(t130538, Jmod(e_58139, 4.0)); }), TX(7058)})}; invoke(t130533, NM(914), SITE(87830), t130534, uint32_t(4)); }); });
} }
(void)({ const Value t130539 = P14_58138; ({ const Value t130540[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_58138, NM(196), SITE(87831)), Value(0.8)}; invoke(t130539, NM(205), SITE(87832), t130540, uint32_t(3)); }); });
(void)({ const Value t130541 = P14_58138; ({ const Value t130542[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t130541, NM(205), SITE(87833), t130542, uint32_t(3)); }); });
(void)({ const Value t130543 = P14_58138; ({ const Value t130544[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t130543, NM(204), SITE(87834), t130544, uint32_t(5)); }); });
(void)({ const Value t130545 = K_58130; ({ const Value t130546[] = {Value((num(X_58135) - (1.5 * num(d_58134)))), get(q2_58131, NM(74), SITE(87835)), ({ Obj* t130547 = object(4); copyInto(t130547, ({ const Value t130548 = K_58130; ({ const Value t130549[] = {get(q2_58131, NM(78), SITE(87836))}; invoke(t130548, NM(323), SITE(87837), t130549, uint32_t(1)); }); })); t130547->put(NM(85), d_58134); t130547->put(NM(115), Value(3.0)); t130547->put(NM(102), TX(7059)); Value{t130547}; })}; invoke(t130545, NM(96), SITE(87838), t130546, uint32_t(3)); }); });
return undefined;
}
// day8 62887
Value w9369(const Call& c) { (void)c;     Value K_58470 = c[0]; 
return Value((less(get(get(K_58470, NM(190), SITE(88342)), NM(321), SITE(88343)), Value((-3.0)), 1) && less(get(get(K_58470, NM(91), SITE(88344)), NM(69), SITE(88345)), Value(0.3), 0)));
}
// handcart 65114
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_59670 = c[0]; Value q2_59671 = c[1]; Value T4_59672 = c[2]; 
const Value t133964 = listOf(({ const Value t133963[] = {K_59670, q2_59671, T4_59672, Value(26.0), Value(1.0)}; call(G.walkOf_1844, undefined, t133963, uint32_t(5)); })); Value X_59673 = element(t133964, 0.0); Value dir_59674 = element(t133964, 1.0); Value walk4_59675 = element(t133964, 2.0); Value P14_59676 = ({ const Value t133965[] = {K_59670, add(X_59673, Value((num(dir_59674) * 1.3))), get(q2_59671, NM(74), SITE(89799)), get(T4_59672, NM(196), SITE(89800)), dir_59674}; call(G.spot_1830, undefined, t133965, uint32_t(5)); }); Value wood4_59677 = ({ const Value t133966 = T4_59672; ({ const Value t133967[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t133966, NM(134), SITE(89801), t133967, uint32_t(1)); }); });
(void)({ const Value t133968 = K_59670; ({ const Value t133969[] = {X_59673, get(q2_59671, NM(74), SITE(89802)), ({ Obj* t133970 = object(4); copyInto(t133970, ({ const Value t133971 = K_59670; ({ const Value t133972[] = {get(q2_59671, NM(78), SITE(89803))}; invoke(t133971, NM(323), SITE(89804), t133972, uint32_t(1)); }); })); t133970->put(NM(84), TX(49)); t133970->put(NM(79), walk4_59675); t133970->put(NM(85), dir_59674); Value{t133970}; })}; invoke(t133968, NM(96), SITE(89805), t133969, uint32_t(3)); }); });
(void)({ const Value t133973 = P14_59676; ({ const Value t133974[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_59677, Value(Jmax(1.6, (0.08 * num(get(P14_59676, NM(191), SITE(89806))))))}; invoke(t133973, NM(205), SITE(89807), t133974, uint32_t(3)); }); });
(void)({ const Value t133975 = P14_59676; ({ const Value t133976[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_59677}; invoke(t133975, NM(203), SITE(89808), t133976, uint32_t(2)); }); });
(void)({ const Value t133977[] = {T4_59672, P14_59676, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_1849, undefined, t133977, uint32_t(7)); });
(void)({ const Value t133978 = P14_59676; ({ const Value t133979[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t133980 = T4_59672; ({ const Value t133981[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t133980, NM(134), SITE(89809), t133981, uint32_t(1)); }); }), Value(true)}; invoke(t133978, NM(207), SITE(89810), t133979, uint32_t(5)); }); });
(void)({ const Value t133982 = P14_59676; ({ const Value t133983[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t133984 = T4_59672; ({ const Value t133985[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t133984, NM(134), SITE(89811), t133985, uint32_t(1)); }); })}; invoke(t133982, NM(207), SITE(89812), t133983, uint32_t(4)); }); });
return undefined;
}
// kraal 65428
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value K_59884 = c[0]; Value i_59885 = c[1]; Value T4_59886 = c[2]; 
if (!truthy(({ const Value t134537[] = {K_59884, i_59885, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t134537, uint32_t(4)); }))) {
return undefined;
}
double n3_59887 = (3.0 + double(i32((num(({ const Value t134538 = T4_59886; ({ const Value t134539[] = {Value(1.0)}; invoke(t134538, NM(97), SITE(90161), t134539, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_59888 = ({ const Value t134540[] = {K_59884}; call(G.lampOn2_1854, undefined, t134540, uint32_t(1)); }); Value wall4_59889 = ({ Value t134543 = G.CLAY2_1828; element(t134543, double(i32((num(({ const Value t134541 = T4_59886; ({ const Value t134542[] = {Value(2.0)}; invoke(t134541, NM(97), SITE(90162), t134542, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_59890 = (equal(get(get(K_59884, NM(91), SITE(90163)), NM(348), SITE(90164)), TX(7215)) || equal(get(K_59884, NM(345), SITE(90165)), TX(7215)));
{
double x_59896 = (f9651((n3_59887 - 1.0), n3_59887, T4_59886) + 15.0); Value P14_59897 = ({ const Value t134544[] = {K_59884, i_59885, T4_59886, Value(x_59896)}; call(G.at5_1856, undefined, t134544, uint32_t(4)); }); Value R3_59898 = ({ Value t134545 = get(T4_59886, NM(197), SITE(90166)); f2453(K_59884, P14_59897, t134545, 0.0, 8.5, get(i_59885, NM(72), SITE(90167))); });
(void)({ const Value t134546 = R3_59898; invoke(t134546, NM(508), SITE(90168), nullptr, uint32_t(0)); });
{ double j_59899 = 0.0;
for (; (j_59899 < 4.0); (j_59899 = (j_59899 + 1.0))) {
(void)({ const Value t134548 = K_59884; ({ const Value t134549[] = {(home2_59890 ? TX(1139) : (less(({ const Value t134550 = T4_59886; ({ const Value t134551[] = {Value(9.0)}; invoke(t134550, NM(97), SITE(90169), t134551, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1139) : TX(677))), Value(({ double t134552 = (num(add(get(i_59885, NM(81), SITE(90170)), Value(x_59896))) - 5.0); (t134552 + (j_59899 * 3.2)); })), get(i_59885, NM(74), SITE(90171)), made(SHAPE(1596), {Value((truthy(double(i32(j_59899) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134553 = get(K_59884, NM(94), SITE(90172)); add(t134553, Value(j_59899)); }), Value(((j_59899 == 2.0) ? 0.8 : 0.1)), TX(7216), Value(double(i32(j_59899) & i32(3.0)))})}; invoke(t134548, NM(914), SITE(90173), t134549, uint32_t(4)); }); });
} }
(void)({ const Value t134554 = R3_59898; invoke(t134554, NM(330), SITE(90174), nullptr, uint32_t(0)); });
}
{ double e_59900 = 0.0;
for (; (e_59900 < n3_59887); (e_59900 = (e_59900 + 1.0))) {
{
Value P14_59901 = ({ const Value t134556[] = {K_59884, i_59885, T4_59886, Value(f9651(e_59900, n3_59887, T4_59886))}; call(G.at5_1856, undefined, t134556, uint32_t(4)); });
if (truthy(({ const bool t134559 = less(({ const Value t134557 = T4_59886; ({ const Value t134558[] = {Value((40.0 + e_59900))}; invoke(t134557, NM(97), SITE(90175), t134558, uint32_t(1)); }); }), Value(0.24), 0); !t134559 ? Value(t134559) : Value(e_59900); }))) { (void)({ const Value t134560[] = {K_59884, P14_59901, get(T4_59886, NM(197), SITE(90176)), ({ Value t134561 = get(i_59885, NM(72), SITE(90177)); add(t134561, Value(e_59900)); }), made(SHAPE(418), {Value((-3.0)), Value(6.2), lit6_59888, Value(false)})}; call(G.tinhouse_5503, undefined, t134560, uint32_t(5)); });
 } else { (void)({ const Value t134562[] = {K_59884, P14_59901, get(T4_59886, NM(197), SITE(90178)), ({ Value t134563 = get(i_59885, NM(72), SITE(90179)); add(t134563, Value((e_59900 * 3.0))); }), made(SHAPE(1597), {Value((2.1 + (0.7 * num(({ const Value t134564 = T4_59886; ({ const Value t134565[] = {Value((50.0 + e_59900))}; invoke(t134564, NM(97), SITE(90180), t134565, uint32_t(1)); }); }))))), (less(({ const Value t134566 = T4_59886; ({ const Value t134567[] = {Value((60.0 + e_59900))}; invoke(t134566, NM(97), SITE(90181), t134567, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_59889 : ({ 0.0; undefined; })), lit6_59888})}; call(G.rondavel_5502, undefined, t134562, uint32_t(5)); });
 }
}
} }
Value Q_59892 = ({ const Value t134568[] = {K_59884, i_59885, T4_59886, Value((f9651(0.0, n3_59887, T4_59886) - 6.0))}; call(G.at5_1856, undefined, t134568, uint32_t(4)); });
if (less(({ const Value t134569 = T4_59886; ({ const Value t134570[] = {Value(3.0)}; invoke(t134569, NM(97), SITE(90182), t134570, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2452(K_59884, Q_59892, get(T4_59886, NM(197), SITE(90183)), 0.0, MISSING);
} else {
(void)({ double t134572 = (num(({ Value t134571 = get(i_59885, NM(81), SITE(90184)); add(t134571, Value(f9651(0.0, n3_59887, T4_59886))); })) - 7.0); Value t134573 = get(i_59885, NM(74), SITE(90185)); Value t134574 = get(i_59885, NM(72), SITE(90186)); f2458(K_59884, TX(7217), Value(t134572), t134573, Value(7.0), t134574, get(T4_59886, NM(197), SITE(90187)), undefined, undefined); });
}
Value W6_59893 = ({ const Value t134575[] = {K_59884, i_59885, T4_59886, Value((f9651(1.0, n3_59887, T4_59886) - 3.6))}; call(G.at5_1856, undefined, t134575, uint32_t(4)); });
(void)({ const Value t134576[] = {K_59884, ({ const Value t134577[] = {K_59884, get(i_59885, NM(72), SITE(90188)), Value(0.0)}; call(G.day10_1819, undefined, t134577, uint32_t(3)); }), Value(function(w9652, "", 0, {W6_59893, T4_59886, i_59885}, 2))}; call(G.show_1821, undefined, t134576, uint32_t(3)); });
Value nite_59894 = ({ const Value t134578[] = {K_59884, get(i_59885, NM(72), SITE(90189))}; call(G.lamp3_1820, undefined, t134578, uint32_t(2)); });
(void)({ const Value t134579[] = {K_59884, nite_59894, Value(function(w9653, "", 0, {K_59884, i_59885, T4_59886, Value(n3_59887)}, 2))}; call(G.show_1821, undefined, t134579, uint32_t(3)); });
(void)({ const Value t134580[] = {K_59884, Value((1.0 - num(nite_59894))), Value(function(w9654, "", 0, {K_59884, i_59885, Value(n3_59887), T4_59886}, 2))}; call(G.show_1821, undefined, t134580, uint32_t(3)); });
return undefined;
}
// function 65478
Value w9659(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];   
return f9656(listed({listed({TX(1022), Value((-27.0)), Value(1.0)}), listed({TX(1134), Value((-22.0)), Value(1.0)}), listed({TX(1329), Value(22.0), Value((-1.0))}), listed({TX(1329), Value(25.0), Value((-1.0))}), listed({TX(1329), Value(29.0), Value((-1.0))}), listed({TX(7182), Value(12.0), Value((-1.0))}), listed({TX(7182), Value(14.5), Value((-1.0))}), listed({TX(1328), Value(36.0), Value((-1.0))}), listed({TX(7181), Value((-13.0)), Value(1.0)}), listed({TX(7181), Value((-10.0)), Value(1.0)}), listed({TX(854), Value(3.0), Value(1.0)}), listed({TX(856), Value((-38.0)), Value(1.0)})}), T4_59908, K_59906, i_59907);
}
// windpump 65563
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value K_59969 = c[0]; Value i_59970 = c[1]; Value T4_59971 = c[2]; 
if (!truthy(({ const Value t134846[] = {K_59969, i_59970, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t134846, uint32_t(4)); }))) {
return undefined;
}
Value P14_59972 = ({ const Value t134847[] = {K_59969, i_59970, T4_59971}; call(G.at5_1856, undefined, t134847, uint32_t(3)); });
(void)({ const Value t134848[] = {K_59969, P14_59972, get(T4_59971, NM(197), SITE(90388)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t134849 = T4_59971; ({ const Value t134850[] = {Value(1.0)}; invoke(t134849, NM(97), SITE(90389), t134850, uint32_t(1)); }); })))))}; call(G.pumpWheel_1859, undefined, t134848, uint32_t(5)); });
(void)({ const Value t134851[] = {K_59969, P14_59972, get(T4_59971, NM(197), SITE(90390)), Value(2.4), Value(7.0)}; call(G.dam_1860, undefined, t134851, uint32_t(5)); });
(void)({ const Value t134852 = P14_59972; ({ const Value t134853[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_59971, NM(195), SITE(90391)), Value(1.4)}; invoke(t134852, NM(205), SITE(90392), t134853, uint32_t(3)); }); });
(void)({ const Value t134854 = P14_59972; ({ const Value t134855[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t134856 = T4_59971; ({ const Value t134857[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t134856, NM(197), SITE(90393), t134857, uint32_t(1)); }); })}; invoke(t134854, NM(204), SITE(90394), t134855, uint32_t(5)); }); });
Value k_59973 = (equal(get(get(K_59969, NM(91), SITE(90395)), NM(348), SITE(90396)), TX(7219)) ? TX(1218) : TX(1139));
(void)({ const Value t134858[] = {K_59969, ({ const Value t134859[] = {K_59969, get(i_59970, NM(72), SITE(90397)), Value((-2.0))}; call(G.day10_1819, undefined, t134859, uint32_t(3)); }), Value(function(w9671, "", 0, {K_59969, k_59973, i_59970}, 2))}; call(G.show_1821, undefined, t134858, uint32_t(3)); });
(void)({ Value t134860 = add(get(i_59970, NM(81), SITE(90398)), Value(12.0)); Value t134861 = get(i_59970, NM(74), SITE(90399)); Value t134862 = get(i_59970, NM(72), SITE(90400)); f2458(K_59969, TX(1894), t134860, t134861, Value(5.0), t134862, get(T4_59971, NM(197), SITE(90401)), undefined, undefined); });
return undefined;
}
// disc 67290
Value w9843(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value m3_60681 = c.fn->held_()[3]; const Value ink_60682 = c.fn->held_()[4]; const Value x_60679 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value a2_60710 = c[0]; Value b_60711 = c[1]; Value r_60712 = c[2]; Value f3_60713 = c[3]; Value s2_60714 = c[4]; 
(void)({ const Value t137146 = c2_60684; invoke(t137146, NM(132), SITE(91883), nullptr, uint32_t(0)); });
(void)({ const Value t137147 = c2_60684; ({ const Value t137148[] = {f9837(a2_60710, x_60679, m3_60681, dir_60683), Value(f9838(b_60711, y_60680, m3_60681)), Value(std::fabs((num(r_60712) * num(m3_60681)))), Value(0.0), Value(G.TAU36_1905)}; invoke(t137147, NM(146), SITE(91884), t137148, uint32_t(5)); }); });
if (truthy(f3_60713)) {
{
(void)({ const Value t137149 = f3_60713; set(c2_60684, NM(49), t137149, SITE(91885)); t137149; });
(void)({ const Value t137150 = c2_60684; invoke(t137150, NM(134), SITE(91886), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60714)) {
{
(void)({ const Value t137151 = ink_60682; set(c2_60684, NM(131), t137151, SITE(91887)); t137151; });
(void)({ const Value t137152 = c2_60684; invoke(t137152, NM(136), SITE(91888), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banana 67525
Value w9874(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137464[] = {Value(6.0), ({ const Value t137465[] = {G.banana2_1934}; call(G.mid3_1941, undefined, t137465, uint32_t(1)); })}; call(G.set6_1924, undefined, t137464, uint32_t(2)); });
}
// function 70885
Value w10056(const Call& c) { (void)c;   const Value K_62338 = c.fn->held_()[0]; const Value i_62339 = c.fn->held_()[1];  Value X_62352 = c[0]; 
return ({ const Value t141779 = get(K_62338, NM(62), SITE(94794)); ({ const Value t141780[] = {X_62352, get(i_62339, NM(74), SITE(94795))}; invoke(t141779, NM(6), SITE(94796), t141780, uint32_t(2)); }); });
}
// foodcarts 71484
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62797 = c[0]; Value q2_62798 = c[1]; Value T4_62799 = c[2]; 
Value f3_62800 = get(T4_62799, NM(134), SITE(95610)); const Value t143060 = K_62797; needObject(t143060); Value L2_62801 = get(t143060, NM(190), SITE(95611)); Value c2_62802 = get(t143060, NM(99), SITE(95612)); Value time_62803 = get(t143060, NM(94), SITE(95613));
{ double j_62804 = 0.0;
for (; (j_62804 < 2.0); (j_62804 = (j_62804 + 1.0))) {
{
Value P14_62805 = ({ const Value t143062[] = {K_62797, ({ Value t143064 = get(T4_62799, NM(0), SITE(95614)); add(t143064, Value(({ double t143063 = (truthy(j_62804) ? 2.8 : (-2.4)); (t143063 * num(get(T4_62799, NM(191), SITE(95615)))); }))); }), get(T4_62799, NM(33), SITE(95616)), get(T4_62799, NM(191), SITE(95617)), get(T4_62799, NM(196), SITE(95618))}; call(G.pen4_1916, undefined, t143062, uint32_t(5)); });
(void)({ const double t143065 = 0.9; set(c2_62802, NM(135), Value(t143065), SITE(95619)); t143065; });
(void)({ const Value t143066 = P14_62805; ({ const Value t143067[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t143068[] = {(truthy(j_62804) ? listed({Value(92.0), Value(150.0), Value(110.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_62800, undefined, t143068, uint32_t(1)); })}; invoke(t143066, NM(204), SITE(95620), t143067, uint32_t(5)); }); });
(void)({ const Value t143069 = P14_62805; ({ const Value t143070[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t143071[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62800, undefined, t143071, uint32_t(1)); })}; invoke(t143069, NM(207), SITE(95621), t143070, uint32_t(4)); }); });
(void)({ const Value t143072 = P14_62805; ({ const Value t143073[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t143074[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62800, undefined, t143074, uint32_t(1)); })}; invoke(t143072, NM(207), SITE(95622), t143073, uint32_t(4)); }); });
(void)({ const Value t143075 = P14_62805; ({ const Value t143076[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t143075, NM(205), SITE(95623), t143076, uint32_t(1)); }); });
(void)({ const Value t143077 = P14_62805; ({ const Value t143078[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t143079[] = {(truthy(j_62804) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_62800, undefined, t143079, uint32_t(1)); })}; invoke(t143077, NM(203), SITE(95624), t143078, uint32_t(2)); }); });
if (truthy(j_62804)) {
{
(void)({ const Value t143080 = P14_62805; ({ const Value t143081[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t143082[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_62800, undefined, t143082, uint32_t(1)); })}; invoke(t143080, NM(207), SITE(95625), t143081, uint32_t(4)); }); });
(void)({ const Value t143083 = P14_62805; ({ const Value t143084[] = {({ const Value t143085 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143086[] = {Value(function(w10107, "", 1, {}, 2))}; invoke(t143085, NM(41), SITE(95626), t143086, uint32_t(1)); }); }), ({ const Value t143087[] = {listed({Value(150.0), Value(172.0), Value(92.0)})}; call(f3_62800, undefined, t143087, uint32_t(1)); }), Value(1.3)}; invoke(t143083, NM(205), SITE(95627), t143084, uint32_t(3)); }); });
}
} else {
{
{ double e_62807 = 0.0;
for (; (e_62807 < 6.0); (e_62807 = (e_62807 + 1.0))) {
(void)({ const Value t143089 = P14_62805; ({ const Value t143090[] = {listed({listed({listed({Value(((-0.8) + (e_62807 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_62807 * 0.28))), Value(1.42)})})}), ({ const Value t143091[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_62800, undefined, t143091, uint32_t(1)); }), Value(1.4)}; invoke(t143089, NM(205), SITE(95628), t143090, uint32_t(3)); }); });
} }
{ double e_62808 = 0.0;
for (; (e_62808 < 4.0); (e_62808 = (e_62808 + 1.0))) {
{
Value u_62809 = f45(time_62803, 0.26, e_62808, Value(4.0), undefined);
(void)({ Value t143100 = ({ const Value t143093 = P14_62805; ({ const Value t143094[] = {Value(((-0.2) + (num(u_62809) * 0.6)))}; invoke(t143093, NM(76), SITE(95629), t143094, uint32_t(1)); }); }); Value t143101 = ({ const Value t143095 = P14_62805; ({ const Value t143096[] = {Value((1.5 + (2.4 * num(u_62809))))}; invoke(t143095, NM(198), SITE(95630), t143096, uint32_t(1)); }); }); double t143102 = ({ double t143097 = (0.14 + (0.6 * num(u_62809))); (t143097 * num(get(T4_62799, NM(191), SITE(95631)))); }); Value t143103 = ({ const Value t143098 = K_62797; ({ const Value t143099[] = {get(L2_62801, NM(238), SITE(95632)), G.WHITE13_1982, Value(0.25)}; invoke(t143098, NM(189), SITE(95633), t143099, uint32_t(3)); }); }); double t143104 = (0.36 * (1.0 - num(u_62809))); f52(c2_62802, t143100, t143101, t143102, t143103, Value(t143104), Value(e_62808)); });
}
} }
}
}
(void)({ const Value t143105 = K_62797; ({ const Value t143106[] = {add(({ Value t143107 = get(q2_62798, NM(81), SITE(95634)); add(t143107, Value((truthy(j_62804) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_62798, NM(74), SITE(95635)), Value(0.3)), ({ Obj* t143108 = object(3); copyInto(t143108, ({ const Value t143109 = K_62797; ({ const Value t143110[] = {({ Value t143111 = get(q2_62798, NM(78), SITE(95636)); add(t143111, Value(j_62804)); })}; invoke(t143109, NM(323), SITE(95637), t143110, uint32_t(1)); }); })); t143108->put(NM(85), Value((-1.0))); t143108->put(NM(84), TX(608)); Value{t143108}; })}; invoke(t143105, NM(96), SITE(95638), t143106, uint32_t(3)); }); });
if (less(get(L2_62801, NM(179), SITE(95639)), Value(0.01), 1)) {
(void)({ const Value t143112[] = {K_62797, P14_62805, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_1983, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t143112, uint32_t(6)); });
}
}
} }
{ double e_62810 = 0.0;
for (; (e_62810 < 3.0); (e_62810 = (e_62810 + 1.0))) {
(void)({ const Value t143114 = K_62797; ({ const Value t143115[] = {Value(({ double t143116 = (num(get(q2_62798, NM(81), SITE(95640))) - 5.0); (t143116 - (e_62810 * 0.8)); })), get(q2_62798, NM(74), SITE(95641)), ({ Obj* t143117 = object(3); copyInto(t143117, ({ const Value t143118 = K_62797; ({ const Value t143119[] = {({ Value t143120 = add(get(q2_62798, NM(78), SITE(95642)), Value(5.0)); add(t143120, Value(e_62810)); })}; invoke(t143118, NM(323), SITE(95643), t143119, uint32_t(1)); }); })); t143117->put(NM(85), Value(1.0)); t143117->put(NM(84), ((e_62810 == 1.0) ? TX(46) : TX(48))); Value{t143117}; })}; invoke(t143114, NM(96), SITE(95644), t143115, uint32_t(3)); }); });
} }
return undefined;
}
// band5 71953
Value f10137(Value j_62992, Value raw_62986) { Globals& G = *now_; 
return ({ const Value t143410 = G.LOTS2_2045; ({ const Value t143411[] = {Value(function(w10138, "", 1, {raw_62986, j_62992}, 2))}; invoke(t143410, NM(475), SITE(95789), t143411, uint32_t(1)); }); });
}
// night4 73038
Value w10243(const Call& c) { (void)c;     Value e_63710 = c[0]; 
return Value(less(get(e_63710, NM(179), SITE(97137)), Value(0.75), 1));
}
// softly 74860
Value w10390(const Call& c) { (void)c;     Value z_64173 = c[0]; Value f3_64174 = c[1]; 
if (less(z_64173, Value(100.0), 0)) {
return ({ const Value t146583[] = {Value(0.0)}; call(f3_64174, undefined, t146583, uint32_t(1)); });
}
double r_64175 = Jmin((num(z_64173) * 0.42), 520.0);
return Value((num(({ Value t146594 = ({ Value t146592 = ({ Value t146590 = ({ Value t146588 = ({ Value t146586 = ({ const Value t146584[] = {Value((-r_64175))}; call(f3_64174, undefined, t146584, uint32_t(1)); }); add(t146586, ({ const Value t146585[] = {Value(((-r_64175) * 0.6))}; call(f3_64174, undefined, t146585, uint32_t(1)); })); }); add(t146588, ({ const Value t146587[] = {Value(((-r_64175) * 0.2))}; call(f3_64174, undefined, t146587, uint32_t(1)); })); }); add(t146590, ({ const Value t146589[] = {Value((r_64175 * 0.2))}; call(f3_64174, undefined, t146589, uint32_t(1)); })); }); add(t146592, ({ const Value t146591[] = {Value((r_64175 * 0.6))}; call(f3_64174, undefined, t146591, uint32_t(1)); })); }); add(t146594, ({ const Value t146593[] = {Value(r_64175)}; call(f3_64174, undefined, t146593, uint32_t(1)); })); })) / 6.0));
}
// function 76576
Value w10493(const Call& c) { (void)c;     Value x_64681 = c[0]; 
return listed({listed({x_64681, Value(5.4)}), listed({x_64681, Value(9.0)})});
}
// function 79806
Value w10756(const Call& c) { (void)c;     Value x_66482 = c[0]; 
return f10754(listed({listed({x_66482, Value(0.4)}), listed({x_66482, Value(13.0)})}));
}
// function 80099
Value w10786(const Call& c) { (void)c;     Value __66695 = c[0]; Value e_66696 = c[1]; 
return listed({Value(((-2.2) + (num(e_66696) * 0.2))), Value((truthy(double(i32(num(e_66696)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 80976
Value w10867(const Call& c) { (void)c;     Value e_66984 = c[0]; 
return Value(less(get(get(e_66984, NM(91), SITE(102310)), NM(69), SITE(102311)), Value(0.3), 0));
}
// function 81843
Value w10925(const Call& c) { (void)c;     Value i_67119 = c[0]; 
return Value(equal(get(i_67119, NM(9), SITE(102487)), TX(97)));
}
// function 82431
Value w11001(const Call& c) { (void)c;   const Value k_67520 = c.fn->held_()[0];  Value v_67521 = c[0]; 
return Value(((num(v_67521) * num(k_67520)) + 14.0));
}
// goal 82731
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67709 = c[0]; Value w_67710 = c[1]; 
(void)({ const Value t155994 = B8_67709; ({ const Value t155995[] = {listed({listed({Value(((-num(w_67710)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67710)) / 2.0)), Value(2.44)}), listed({Value((num(w_67710) / 2.0)), Value(2.44)}), listed({Value((num(w_67710) / 2.0)), Value(0.0)})}), G.WHITE17_2377, Value(0.12)}; invoke(t155994, NM(195), SITE(103017), t155995, uint32_t(3)); }); });
{ double x_67711 = ((-num(w_67710)) / 2.0);
for (; ({ double t155997 = x_67711; (t155997 <= (num(w_67710) / 2.0)); }); (void)(x_67711 = (x_67711 + 0.3))) {
(void)({ const Value t155998 = B8_67709; ({ const Value t155999[] = {listed({listed({Value(x_67711), Value(0.0)}), listed({Value(x_67711), Value(2.44)})}), G.WHITE17_2377, Value(0.02), Value(0.5)}; invoke(t155998, NM(195), SITE(103018), t155999, uint32_t(4)); }); });
} }
{ double y_67712 = 0.3;
for (; (y_67712 < 2.4); (void)(y_67712 = (y_67712 + 0.3))) {
(void)({ const Value t156001 = B8_67709; ({ const Value t156002[] = {listed({listed({Value(((-num(w_67710)) / 2.0)), Value(y_67712)}), listed({Value((num(w_67710) / 2.0)), Value(y_67712)})}), G.WHITE17_2377, Value(0.02), Value(0.5)}; invoke(t156001, NM(195), SITE(103019), t156002, uint32_t(4)); }); });
} }
return undefined;
}
// statue 82769
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67726 = c[0]; 
(void)({ const Value t156055 = B8_67726; ({ const Value t156056[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2364, 2.0)}; invoke(t156055, NM(204), SITE(103042), t156056, uint32_t(5)); }); });
(void)({ const Value t156057 = B8_67726; ({ const Value t156058[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2364, 1.0)}; invoke(t156057, NM(204), SITE(103043), t156058, uint32_t(5)); }); });
(void)({ const Value t156059 = B8_67726; ({ const Value t156060[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t156059, NM(203), SITE(103044), t156060, uint32_t(2)); }); });
(void)({ const Value t156061 = B8_67726; ({ const Value t156062[] = {TX(7706), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t156061, NM(60), SITE(103045), t156062, uint32_t(5)); }); });
return undefined;
}
// PY 84004
Value w11138(const Call& c) { (void)c;   const double S37_68065 = num(c.fn->held_()[0]);  Value y_68069 = c[0]; 
return Value(((-num(y_68069)) * S37_68065));
}
// function 86081
Value w11223(const Call& c) { (void)c;   const double k_68335 = num(c.fn->held_()[0]); const Value B8_68332 = c.fn->held_()[1];  Value q2_68336 = c[0]; 
return listed({Value((num(element(q2_68336, 0.0)) * k_68335)), Value((num(element(q2_68336, 1.0)) * k_68335)), Value(({ Value t157351 = element(q2_68336, 2.0); (num(t157351) * (k_68335 + (0.06 * num(get(B8_68332, NM(86), SITE(103862)))))); }))});
}
// halo4 88401
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value P14_69359 = c[1]; Value a2_69360 = c[2]; Value b_69361 = c[3]; Value w_69362 = c[4]; Value h4_69363 = c[5]; Value q2_69364 = c[6]; Value al_69365 = c[7]; 
double n3_69366 = (num(({ const Value t160073[] = {K_69358}; call(G.eve3_2639, undefined, t160073, uint32_t(1)); })) * num(al_69365));
if ((n3_69366 < 0.03)) {
return undefined;
}
const Value t160074 = K_69358; needObject(t160074); Value c2_69367 = get(t160074, NM(99), SITE(105470)); double r_69368 = (Jmax(num(w_69362), num(h4_69363)) * num(get(P14_69359, NM(191), SITE(105471))));
if ((r_69368 < 7.0)) {
return undefined;
}
(void)({ const Value t160075 = c2_69367; invoke(t160075, NM(54), SITE(105472), nullptr, uint32_t(0)); });
(void)({ const Value t160076 = c2_69367; ({ const Value t160077[] = {({ const Value t160078 = P14_69359; ({ const Value t160079[] = {add(a2_69360, Value((num(w_69362) / 2.0)))}; invoke(t160078, NM(76), SITE(105473), t160079, uint32_t(1)); }); }), ({ const Value t160080 = P14_69359; ({ const Value t160081[] = {add(b_69361, Value((num(h4_69363) / 2.0)))}; invoke(t160080, NM(198), SITE(105474), t160081, uint32_t(1)); }); })}; invoke(t160076, NM(153), SITE(105475), t160077, uint32_t(2)); }); });
(void)({ const Value t160082 = c2_69367; ({ const Value t160083[] = {Value((less(w_69362, h4_69363, 3) ? 1.0 : Jmax(0.35, ((num(w_69362) / num(h4_69363)) * 1.6)))), Value((less(w_69362, h4_69363, 3) ? Jmax(0.35, ((num(h4_69363) / num(w_69362)) * 1.6)) : 1.0))}; invoke(t160082, NM(128), SITE(105476), t160083, uint32_t(2)); }); });
(void)({ const Value t160084[] = {K_69358, Value((r_69368 * 0.85)), q2_69364, Value(n3_69366)}; call(G.soft6_2643, undefined, t160084, uint32_t(4)); });
(void)({ const Value t160085 = c2_69367; invoke(t160085, NM(61), SITE(105477), nullptr, uint32_t(0)); });
return undefined;
}
// turnOf 89141
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value l_69735 = c[0]; Value s2_69736 = c[1]; 
return element(l_69735, ({ const Value t160751[] = {Value((std::floor(num(s2_69736)) + std::floor((num(s2_69736) / 4.0)))), lengthOf(l_69735, SITE(105759))}; call(G.mod2_2693, undefined, t160751, uint32_t(2)); }));
}
// signOn 89145
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_69741 = c[0]; 
Value t_69742 = ({ const Value t160753[] = {K_69741}; call(G.hourOf_2628, undefined, t160753, uint32_t(1)); });
return Value(((less(t_69742, Value(5.0), 1) && less(t_69742, Value(15.5), 0)) ? 0.35 : ((less(t_69742, Value(2.0), 0) || less(t_69742, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 89850
Value w11502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160995[] = {K_69919, P14_69920, Value((num(G14_69923) * 0.5)), Value((num(G14_69923) * 0.5)), Value((n3_69926 + 1.0)), X_69924}; call(G.townhouse2_2723, undefined, t160995, uint32_t(6)); });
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
// lot2 90677
Value w11525(const Call& c) { Globals& G = *now_; (void)c;     Value K_70035 = c[0]; Value i_70036 = c[1]; Value x02_70037 = c[2]; Value x12_70038 = c[3]; Value z0_70039 = c[4]; Value z1_70040 = c[5]; Value q2_70041 = c[6]; 
const Value t161174 = K_70035; needObject(t161174); Value c2_70042 = get(t161174, NM(99), SITE(105976)); double n3_70043 = 10.0;
(void)({ const Value t161175 = c2_70042; invoke(t161175, NM(132), SITE(105977), nullptr, uint32_t(0)); });
{ double e_70048 = 0.0;
for (; (e_70048 <= n3_70043); (e_70048 = (e_70048 + 1.0))) {
(void)({ const Value t161177 = c2_70042; const Value t161178 = element(t161177, (truthy(e_70048) ? TX(87) : TX(88))); ({ Arr* t161179 = array(1); spread(t161179, f11526(e_70048, z0_70039, i_70036, x02_70037, x12_70038, n3_70043, K_70035)); const Value t161179r = call(t161178, t161177, t161179->a, uint32_t(t161179->n)); keep(t161179); t161179r; }); });
} }
{ double e_70049 = n3_70043;
for (; (e_70049 >= 0.0); (e_70049 = (e_70049 - 1.0))) {
(void)({ const Value t161181 = c2_70042; ({ Arr* t161182 = array(1); spread(t161182, f11526(e_70049, z1_70040, i_70036, x02_70037, x12_70038, n3_70043, K_70035)); const Value t161182r = invoke(t161181, NM(138), SITE(105978), t161182->a, uint32_t(t161182->n)); keep(t161182); t161182r; }); });
} }
(void)({ const Value t161183 = c2_70042; invoke(t161183, NM(137), SITE(105979), nullptr, uint32_t(0)); });
(void)({ const Value t161187 = ({ const Value t161185 = ({ const Value t161184[] = {K_70035}; call(G.near6_1913, undefined, t161184, uint32_t(1)); }); ({ const Value t161186[] = {q2_70041}; call(t161185, undefined, t161186, uint32_t(1)); }); }); set(c2_70042, NM(49), t161187, SITE(105980)); t161187; });
(void)({ const Value t161188 = c2_70042; invoke(t161188, NM(134), SITE(105981), nullptr, uint32_t(0)); });
return undefined;
}
// y 91698
double f11572(double u_70395, Value K_70385) { 
return ((14.0 - (5.0 * std::sin((u_70395 * M_PI)))) + (0.2 * std::sin(((num(get(K_70385, NM(94), SITE(106470))) * 0.9) + (u_70395 * 6.0)))));
}
// bamboogrove 91740
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K_70416 = c[0]; Value i_70417 = c[1]; Value T4_70418 = c[2]; 
Value P14_70419 = ({ const Value t162152[] = {K_70416, T4_70418}; call(G.at6_2743, undefined, t162152, uint32_t(2)); }); Value f3_70420 = ({ const Value t162153[] = {K_70416}; call(G.near6_1913, undefined, t162153, uint32_t(1)); }); Value s2_70421 = get(i_70417, NM(72), SITE(106486)); Value dim6_70422 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_70424 = 0.0;
for (; (e_70424 <= 28.0); (e_70424 = (e_70424 + 1.0))) {
{
double u_70425 = (((e_70424 / 28.0) * 2.0) - 1.0);
(void)({ const Value t162155 = dim6_70422; ({ const Value t162156[] = {listed({Value(((u_70425 * 21.4) + ((std::fabs(u_70425) > 0.9) ? (0.5 * num(({ const Value t162157[] = {s2_70421, Value(3.0), Value(e_70424)}; call(G.noise_30, undefined, t162157, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_70425), 7.0))) + (1.1 * num(({ const Value t162158[] = {s2_70421, Value(5.0), Value((e_70424 * 0.8))}; call(G.noise_30, undefined, t162158, uint32_t(3)); })))))})}; invoke(t162155, NM(5), SITE(106487), t162156, uint32_t(1)); }); });
}
} }
(void)({ const Value t162159 = dim6_70422; ({ const Value t162160[] = {listed({Value(21.6), Value(0.0)})}; invoke(t162159, NM(5), SITE(106488), t162160, uint32_t(1)); }); });
(void)({ const Value t162161 = P14_70419; ({ const Value t162162[] = {dim6_70422, ({ const Value t162163 = K_70416; ({ const Value t162164[] = {({ const Value t162165 = K_70416; ({ const Value t162166[] = {({ const Value t162167 = get(K_70416, NM(190), SITE(106489)); ({ const Value t162168[] = {listed({Value(70.0), Value(96.0), Value(50.0)})}; invoke(t162167, NM(229), SITE(106490), t162168, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.3)}; invoke(t162165, NM(189), SITE(106491), t162166, uint32_t(3)); }); })}; invoke(t162163, NM(188), SITE(106492), t162164, uint32_t(1)); }); }), Value(false)}; invoke(t162161, NM(203), SITE(106493), t162162, uint32_t(3)); }); });
{ double q2_70426 = 0.0;
for (; (q2_70426 < 3.0); (q2_70426 = (q2_70426 + 1.0))) {
{
Value l_70427 = Value(array()); Value n3_70428 = ({ Value t162170 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t162170, q2_70426); });
{ double e_70429 = 0.0;
for (; less(Value(e_70429), n3_70428, 0); (e_70429 = (e_70429 + 1.0))) {
{
double x_70430 = ((-21.0) + ((42.0 * ({ double t162173 = e_70429; (t162173 + (0.8 * num(({ const Value t162172[] = {s2_70421, Value(e_70429), Value(q2_70426)}; call(G.hash_29, undefined, t162172, uint32_t(3)); })))); })) / num(n3_70428))); double sw_70431 = ({ double t162178 = (({ double t162176 = (0.5 + (0.5 * q2_70426)); (t162176 * std::sin(({ double t162175 = ({ double t162174 = (num(get(K_70416, NM(94), SITE(106494))) * 0.5); (t162174 + (e_70429 * 0.7)); }); (t162175 + q2_70426); }))); }) * 0.22); (t162178 * (1.0 + (num(({ const Value t162177 = get(get(K_70416, NM(91), SITE(106495)), NM(237), SITE(106496)); truthy(t162177) ? t162177 : Value(0.0); })) * 0.1))); }); double h4_70432 = (15.0 + (4.0 * num(({ const Value t162179[] = {s2_70421, Value(e_70429), Value((q2_70426 + 5.0))}; call(G.hash_29, undefined, t162179, uint32_t(3)); }))));
(void)({ const Value t162180 = l_70427; ({ const Value t162181[] = {listed({listed({Value(x_70430), Value(0.0)}), listed({Value((x_70430 + (sw_70431 * 0.3))), Value((h4_70432 * 0.5))}), listed({Value(((x_70430 + sw_70431) + (0.6 * (num(({ const Value t162182[] = {s2_70421, Value(e_70429), Value(9.0)}; call(G.hash_29, undefined, t162182, uint32_t(3)); })) - 0.5)))), Value(h4_70432)})})}; invoke(t162180, NM(5), SITE(106497), t162181, uint32_t(1)); }); });
}
} }
(void)({ const Value t162183 = P14_70419; ({ const Value t162184[] = {l_70427, ({ const Value t162185 = K_70416; ({ const Value t162186[] = {({ const Value t162187 = K_70416; ({ const Value t162188[] = {({ const Value t162189 = get(K_70416, NM(190), SITE(106498)); ({ const Value t162190[] = {({ Value t162191 = listed({listed({Value(92.0), Value(116.0), Value(62.0)}), listed({Value(122.0), Value(146.0), Value(76.0)}), listed({Value(150.0), Value(172.0), Value(92.0)})}); element(t162191, q2_70426); })}; invoke(t162189, NM(229), SITE(106499), t162190, uint32_t(1)); }); }), get(get(K_70416, NM(190), SITE(106500)), NM(62), SITE(106501)), Value(0.14)}; invoke(t162187, NM(189), SITE(106502), t162188, uint32_t(3)); }); })}; invoke(t162185, NM(188), SITE(106503), t162186, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t162192 = (0.09 + (0.045 * q2_70426)); (t162192 * num(get(P14_70419, NM(191), SITE(106504)))); })))}; invoke(t162183, NM(205), SITE(106505), t162184, uint32_t(3)); }); });
}
} }
{ double e_70433 = 0.0;
for (; (e_70433 < 18.0); (e_70433 = (e_70433 + 1.0))) {
(void)({ const Value t162194 = P14_70419; ({ const Value t162195[] = {({ const Value t162196[] = {add(s2_70421, Value(e_70433)), Value(((-21.0) + ((42.0 * (e_70433 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t162197[] = {s2_70421, Value(e_70433), Value(3.0)}; call(G.hash_29, undefined, t162197, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_1930, undefined, t162196, uint32_t(7)); }), ({ const Value t162198[] = {({ Value t162199 = listed({listed({Value(104.0), Value(132.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(70.0)}), listed({Value(92.0), Value(120.0), Value(58.0)})}); element(t162199, Jmod(e_70433, 3.0)); })}; call(f3_70420, undefined, t162198, uint32_t(1)); }), Value(false)}; invoke(t162194, NM(203), SITE(106506), t162195, uint32_t(3)); }); });
} }
(void)({ const Value t162200 = P14_70419; ({ const Value t162201[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t162202[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_70420, undefined, t162202, uint32_t(1)); }), Value(false)}; invoke(t162200, NM(203), SITE(106507), t162201, uint32_t(3)); }); });
Value fe_70423 = Value(array());
{ double e_70434 = 0.0;
for (; (e_70434 < 42.0); (e_70434 = (e_70434 + 1.0))) {
if ((std::fabs(((-21.0) + e_70434)) > 3.0)) {
(void)({ const Value t162204 = fe_70423; ({ const Value t162205[] = {listed({listed({Value(((-21.0) + e_70434)), Value(0.0)}), listed({Value(((-20.8) + e_70434)), Value(1.5)})})}; invoke(t162204, NM(5), SITE(106508), t162205, uint32_t(1)); }); });
}
} }
(void)({ const Value t162206 = P14_70419; ({ const Value t162207[] = {fe_70423, ({ const Value t162208[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_70420, undefined, t162208, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_70419, NM(191), SITE(106509))))))}; invoke(t162206, NM(205), SITE(106510), t162207, uint32_t(3)); }); });
(void)({ const Value t162209 = P14_70419; ({ const Value t162210[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t162211[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_70420, undefined, t162211, uint32_t(1)); }), Value(1.2)}; invoke(t162209, NM(205), SITE(106511), t162210, uint32_t(3)); }); });
if (less(get(get(K_70416, NM(190), SITE(106512)), NM(223), SITE(106513)), Value(0.3), 1)) {
{
(void)({ const Value t162212[] = {K_70416, get(i_70417, NM(81), SITE(106514)), get(i_70417, NM(74), SITE(106515)), Value(1.0), s2_70421, Value(1.0)}; call(G.crowd_2745, undefined, t162212, uint32_t(6)); });
(void)({ const Value t162213[] = {K_70416, get(i_70417, NM(81), SITE(106516)), Value((num(get(i_70417, NM(74), SITE(106517))) - 0.8)), s2_70421, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2747, undefined, t162213, uint32_t(7)); });
}
}
return undefined;
}
// brewery 91962
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K_70580 = c[0]; Value i_70581 = c[1]; Value T4_70582 = c[2]; 
Value P14_70583 = ({ const Value t162686[] = {K_70580, T4_70582}; call(G.at6_2743, undefined, t162686, uint32_t(2)); }); Value f3_70584 = ({ const Value t162687[] = {K_70580}; call(G.near6_1913, undefined, t162687, uint32_t(1)); }); Value s2_70585 = get(i_70581, NM(72), SITE(106777));
(void)({ const Value t162688[] = {K_70580, P14_70583, Value((-14.0)), Value(9.0), s2_70585}; call(G.storehouse_2742, undefined, t162688, uint32_t(5)); });
(void)({ const Value t162689[] = {K_70580, P14_70583, Value(6.0), Value(9.0), add(s2_70585, Value(1.0))}; call(G.storehouse_2742, undefined, t162689, uint32_t(5)); });
(void)({ const Value t162690 = P14_70583; ({ const Value t162691[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t162692[] = {G.PLASTER3_2733}; call(f3_70584, undefined, t162692, uint32_t(1)); })}; invoke(t162690, NM(204), SITE(106778), t162691, uint32_t(5)); }); });
(void)({ const Value t162693[] = {K_70580, P14_70583, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t162694[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70584, undefined, t162694, uint32_t(1)); }), s2_70585}; call(G.lattice2_2736, undefined, t162693, uint32_t(8)); });
(void)({ const Value t162695 = P14_70583; ({ const Value t162696[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t162697 = K_70580; ({ const Value t162698[] = {({ const Value t162699 = K_70580; ({ const Value t162700[] = {({ const Value t162701 = get(K_70580, NM(190), SITE(106779)); ({ const Value t162702[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t162701, NM(229), SITE(106780), t162702, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t162703[] = {K_70580}; call(G.eve3_2639, undefined, t162703, uint32_t(1)); }))))}; invoke(t162699, NM(189), SITE(106781), t162700, uint32_t(3)); }); })}; invoke(t162697, NM(188), SITE(106782), t162698, uint32_t(1)); }); })}; invoke(t162695, NM(204), SITE(106783), t162696, uint32_t(5)); }); });
(void)({ const Value t162704[] = {K_70580, P14_70583, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2098)}; call(G.noren_2653, undefined, t162704, uint32_t(8)); });
(void)({ const Value t162705[] = {K_70580, P14_70583, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t162706[] = {element(G.TILE5_2731, 0.0)}; call(f3_70584, undefined, t162706, uint32_t(1)); }), made(SHAPE(518), {TX(140), Value(0.8), Value(0.6)})}; call(G.roof2_2648, undefined, t162705, uint32_t(8)); });
(void)({ const Value t162707 = P14_70583; ({ const Value t162708[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t162709[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_70584, undefined, t162709, uint32_t(1)); })}; invoke(t162707, NM(207), SITE(106784), t162708, uint32_t(4)); }); });
(void)({ const Value t162710 = P14_70583; ({ const Value t162711[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t162712[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_70584, undefined, t162712, uint32_t(1)); }), Value(1.0)}; invoke(t162710, NM(205), SITE(106785), t162711, uint32_t(3)); }); });
(void)({ const Value t162713 = P14_70583; ({ const Value t162714[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t162715[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_70584, undefined, t162715, uint32_t(1)); })}; invoke(t162713, NM(204), SITE(106786), t162714, uint32_t(5)); }); });
(void)({ const Value t162716[] = {K_70580, P14_70583, ({ Value t162718 = listed({TX(7830), TX(7831), TX(7832)}); element(t162718, ({ const Value t162717[] = {s2_70585, Value(3.0)}; call(G.mod2_2693, undefined, t162717, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t162719[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_70584, undefined, t162719, uint32_t(1)); })}; call(G.down2_2638, undefined, t162716, uint32_t(7)); });
if (less(({ const Value t162720 = T4_70582; ({ const Value t162721[] = {Value(2.0)}; invoke(t162720, NM(97), SITE(106787), t162721, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t162722[] = {K_70580, P14_70583, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_70585}; call(G.steam_2688, undefined, t162722, uint32_t(8)); });
}
{ double e_70586 = 0.0;
for (; (e_70586 < 4.0); (e_70586 = (e_70586 + 1.0))) {
{ double y_70587 = 0.0;
for (; ({ double t162725 = y_70587; (t162725 < (3.0 - ((e_70586 > 1.0) ? 1.0 : 0.0))); }); (y_70587 = (y_70587 + 1.0))) {
{
(void)({ const Value t162726 = P14_70583; ({ const Value t162727[] = {Value((((-4.4) + (e_70586 * 1.1)) + 7.4)), Value((y_70587 * 0.8)), Value(1.0), Value(0.78), ({ const Value t162728[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_70584, undefined, t162728, uint32_t(1)); })}; invoke(t162726, NM(204), SITE(106788), t162727, uint32_t(5)); }); });
(void)({ const Value t162729 = P14_70583; ({ const Value t162730[] = {listed({listed({listed({Value((3.0 + (e_70586 * 1.1))), Value(((y_70587 * 0.8) + 0.4))}), listed({Value((4.0 + (e_70586 * 1.1))), Value(((y_70587 * 0.8) + 0.4))})})}), ({ const Value t162731[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_70584, undefined, t162731, uint32_t(1)); }), Value(1.0)}; invoke(t162729, NM(205), SITE(106789), t162730, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// anglers 93212
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K_71410 = c[0]; Value q2_71411 = c[1]; Value T4_71412 = c[2]; 
if ((less(({ const Value t165127 = get(K_71410, NM(62), SITE(108140)); ({ const Value t165128[] = {add(get(q2_71411, NM(81), SITE(108141)), Value(4.0)), Value(70.0)}; invoke(t165127, NM(6), SITE(108142), t165128, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t165129 = get(K_71410, NM(62), SITE(108143)); ({ const Value t165130[] = {add(get(q2_71411, NM(81), SITE(108144)), Value(4.0)), Value(96.0)}; invoke(t165129, NM(6), SITE(108145), t165130, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_71413 = (1.0 + double(i32((num(({ const Value t165131 = T4_71412; ({ const Value t165132[] = {Value(1.0)}; invoke(t165131, NM(97), SITE(108146), t165132, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_71414 = ({ const Value t165133[] = {K_71410, T4_71412}; call(G.at7_2782, undefined, t165133, uint32_t(2)); });
{ double j_71415 = 0.0;
for (; (j_71415 < n3_71413); (j_71415 = (j_71415 + 1.0))) {
{
(void)({ const Value t165135 = K_71410; ({ const Value t165136[] = {({ Value t165137 = get(q2_71411, NM(81), SITE(108147)); add(t165137, Value((j_71415 * 3.0))); }), get(q2_71411, NM(74), SITE(108148)), ({ Obj* t165138 = object(6); copyInto(t165138, ({ const Value t165139 = K_71410; ({ const Value t165140[] = {({ Value t165141 = get(q2_71411, NM(78), SITE(108149)); add(t165141, Value(j_71415)); })}; invoke(t165139, NM(323), SITE(108150), t165140, uint32_t(1)); }); })); t165138->put(NM(84), TX(847)); t165138->put(NM(512), TX(909)); t165138->put(NM(85), Value(1.0)); t165138->put(NM(115), Value(2.0)); t165138->put(NM(116), TX(7910)); Value{t165138}; })}; invoke(t165135, NM(96), SITE(108151), t165136, uint32_t(3)); }); });
double w_71416 = (0.08 * std::sin(({ double t165142 = (num(get(K_71410, NM(94), SITE(108152))) * 0.9); (t165142 + j_71415); })));
(void)({ const Value t165143 = P14_71414; ({ const Value t165144[] = {listed({listed({Value(((j_71415 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_71415 * 3.0) + 1.6)), Value(2.6), Value(((j_71415 * 3.0) + 3.4)), Value((2.9 + w_71416))})}), null, get(T4_71412, NM(196), SITE(108153))}; invoke(t165143, NM(456), SITE(108154), t165144, uint32_t(3)); }); });
(void)({ const Value t165145 = P14_71414; ({ const Value t165146[] = {listed({listed({listed({Value(((j_71415 * 3.0) + 3.4)), Value((2.9 + w_71416))}), listed({Value(((j_71415 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_71412, NM(196), SITE(108155)), Value(0.5)}; invoke(t165145, NM(205), SITE(108156), t165146, uint32_t(3)); }); });
(void)({ const Value t165147 = P14_71414; ({ const Value t165148[] = {Value(((j_71415 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t165150 = ({ const Value t165149[] = {K_71410}; call(G.near6_1913, undefined, t165149, uint32_t(1)); }); ({ const Value t165151[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t165150, undefined, t165151, uint32_t(1)); }); })}; invoke(t165147, NM(204), SITE(108157), t165148, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 93550
Value w11761(const Call& c) { (void)c;   const Value P14_71672 = c.fn->held_()[0]; const Value f3_71673 = c.fn->held_()[1];   
(void)({ const Value t165836 = P14_71672; ({ const Value t165837[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t165838[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_71673, undefined, t165838, uint32_t(1)); }), Value(1.6)}; invoke(t165836, NM(205), SITE(108512), t165837, uint32_t(3)); }); });
return undefined;
}
// eve4 93963
Value w11789(const Call& c) { (void)c;     Value e_71787 = c[0]; 
return Value(less(get(e_71787, NM(179), SITE(108664)), Value(0.3), 1));
}
// function 95326
Value w11883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z5_72142 = c.fn->held_()[0];  Value K_72144 = c[0]; 
(void)({ const Value t166689 = get(K_72144, NM(62), SITE(109088)); set(self, NM(62), t166689, SITE(109089)); t166689; });
{ double i_72145 = 6.0;
for (; (i_72145 < 12.0); (i_72145 = (i_72145 + 1.0))) {
(void)({ Value t166694 = get(self, NM(2881), SITE(109091)); double t166695 = i_72145; ({ const Value t166693 = ({ const Value t166691 = K_72144; ({ const Value t166692[] = {Value(i_72145), element(Z5_72142, i_72145)}; invoke(t166691, NM(859), SITE(109090), t166692, uint32_t(2)); }); }); put(t166694, Value(t166695), t166693); t166693; }); });
} }
return Value(1.0);
}
// near 95553
Value w11895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72169 = c[0]; Value b_72170 = c[1]; 
Value out7_72171 = Value(array());
for (Walk t166728(({ const Value t166729 = get(get(self, NM(99), SITE(109120)), NM(32), SITE(109121)); ({ const Value t166730[] = {Value((num(a2_72169) - G.REACH4_2901)), add(b_72170, Value(G.REACH4_2901)), TX(159)}; invoke(t166729, NM(83), SITE(109122), t166730, uint32_t(3)); }); })); t166728.next();) { Value i_72172 = t166728.now();
{
if (!truthy(({ const Value t166731[] = {i_72172}; call(G.isTrain_224, undefined, t166731, uint32_t(1)); }))) {
continue;
}
Value g_72173 = ({ const Value t166732 = get(get(self, NM(99), SITE(109123)), NM(2882), SITE(109124)); ({ const Value t166733[] = {i_72172, Value(4.6)}; invoke(t166732, NM(1459), SITE(109125), t166733, uint32_t(2)); }); });
if (((!truthy(({ const Value t166734[] = {g_72173}; call(G.isTrain_224, undefined, t166734, uint32_t(1)); })) || less(a2_72169, add(({ Value t166736 = get(g_72173, NM(81), SITE(109126)); add(t166736, get(({ Value t166735 = G.LINES_2899; element(t166735, get(g_72173, NM(140), SITE(109127))); }), NM(314), SITE(109128))); }), Value(80.0)), 1)) || less(b_72170, Value((({ Value t166738 = get(g_72173, NM(81), SITE(109129)); (num(t166738) - num(get(({ Value t166737 = G.LINES_2899; element(t166737, get(g_72173, NM(140), SITE(109130))); }), NM(314), SITE(109131)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t166739 = out7_72171; ({ const Value t166740[] = {({ const Value t166741 = self; ({ const Value t166742[] = {g_72173}; invoke(t166741, NM(195), SITE(109132), t166742, uint32_t(1)); }); })}; invoke(t166739, NM(5), SITE(109133), t166740, uint32_t(1)); }); });
}
}
return out7_72171;
}
// add9 96998
Value f12120(Value p_73350, Value q2_73351, double k2_73352) { 
return listed({({ Value t168564 = element(p_73350, 0.0); add(t168564, Value((num(element(q2_73351, 0.0)) * k2_73352))); }), ({ Value t168565 = element(p_73350, 1.0); add(t168565, Value((num(element(q2_73351, 1.0)) * k2_73352))); }), ({ Value t168566 = element(p_73350, 2.0); add(t168566, Value((num(element(q2_73351, 2.0)) * k2_73352))); })});
}
// street 97073
Value w12137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73447 = c[0]; Value q2_73448 = c[1]; Value a2_73449 = c[2]; Value b_73450 = c[3]; Value U2_73451 = c[4]; Value stopNear_73452 = c[5]; 
const Value t168623 = k_73447; needObject(t168623); Value sc_73453 = get(t168623, NM(1153), SITE(110314)); Value L2_73454 = get(t168623, NM(190), SITE(110315)); Value F6_73455 = get(t168623, NM(247), SITE(110316)); Value pt_73456 = get(t168623, NM(2903), SITE(110317)); Value out7_73457 = get(t168623, NM(892), SITE(110318)); Value fine_73458 = get(t168623, NM(801), SITE(110319));
if (!truthy(fine_73458)) {
return undefined;
}
bool hall2_73459 = ({ Value t168624 = get(q2_73448, NM(100), SITE(110320)); !equal(t168624, ({ 0.0; undefined; })); }); Value kind3_73460 = (hall2_73459 ? get(q2_73448, NM(9), SITE(110321)) : TX(1394)); Value col_73461 = ({ const Value t168625 = element(made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_73460); truthy(t168625) ? t168625 : G.WARM17_2357; }); Value steel_73462 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at11_73463 = Value(function(w12138, "at11", 3, {pt_73456}, 2)); Value w_73464 = get(self, NM(32), SITE(110322)); Value st4_73465 = ({ const Value t168626[] = {made(SHAPE(1483), {w_73464}), ({ const Value t168627[] = {w_73464, q2_73448, Value((-1.0))}; call(G.place32_2456, undefined, t168627, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168626, uint32_t(2)); });
{ Box* s2_73471 = box(Value((std::ceil((num(a2_73449) / 32.0)) * 32.0)));
for (bool t168628 = false;; t168628 = true) { if (t168628) { s2_73471 = box(s2_73471->v); (void)(s2_73471->v = add(s2_73471->v, Value(32.0)));
 } if (!less(s2_73471->v, b_73450, 0)) break;
{
if (truthy(({ const bool t168636 = (({ Value t168630 = s2_73471->v; less(t168630, add(({ const Value t168629 = get(q2_73448, NM(100), SITE(110323)); !t168629.none() ? t168629 : get(q2_73448, NM(81), SITE(110324)); }), Value(14.0)), 0); }) || ({ Value t168632 = s2_73471->v; less(t168632, Value((num(({ const Value t168631 = get(q2_73448, NM(169), SITE(110325)); !t168631.none() ? t168631 : get(q2_73448, NM(82), SITE(110326)); })) - 14.0)), 1); })); t168636 ? Value(t168636) : ({ const Value t168634 = ({ const Value t168633[] = {w_73464, Value((num(s2_73471->v) - 4.0)), add(s2_73471->v, Value(4.0))}; call(G.locksNear_2323, undefined, t168633, uint32_t(3)); }); ({ const Value t168635[] = {Value(function(w12139, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73471), 0)}, 2))}; invoke(t168634, NM(8), SITE(110327), t168635, uint32_t(1)); }); }); }))) {
continue;
}
Value p_73472 = ({ const Value t168637[] = {s2_73471->v}; call(F6_73455, undefined, t168637, uint32_t(1)); });
for (Walk t168638(listed({Value((-1.0)), Value(1.0)})); t168638.next();) { Value side7_73474 = t168638.now();
{
if (truthy(({ const bool t168640 = less(side7_73474, Value(0.0), 1); !t168640 ? Value(t168640) : ({ const Value t168639[] = {s2_73471->v}; call(stopNear_73452, undefined, t168639, uint32_t(1)); }); }))) {
continue;
}
Value o_73475 = ({ const Value t168641 = self; ({ const Value t168642[] = {side7_73474, p_73472, Value(37.3)}; invoke(t168641, NM(367), SITE(110328), t168642, uint32_t(3)); }); }); double e_73476 = (-num(side7_73474));
(void)({ const Value t168643 = sc_73453; ({ const Value t168644[] = {L2_73454, p_73472, at11_73463, o_73475, Value(0.15), Value(6.4), Value(0.15), steel_73462, Value(0.0), add(U2_73451, Value(3.0))}; invoke(t168643, NM(849), SITE(110329), t168644, uint32_t(10)); }); });
(void)({ const Value t168645 = sc_73453; ({ const Value t168646[] = {L2_73454, p_73472, at11_73463, add(o_73475, Value((e_73476 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_73462, Value(6.4), add(U2_73451, Value(3.0))}; invoke(t168645, NM(849), SITE(110330), t168646, uint32_t(10)); }); });
(void)({ const Value t168647 = sc_73453; ({ const Value t168648[] = {L2_73454, p_73472, at11_73463, add(o_73475, Value((e_73476 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_73451, Value(3.0))}; invoke(t168647, NM(849), SITE(110331), t168648, uint32_t(10)); }); });
(void)({ const Value t168649 = L2_73454; ({ const Value t168650[] = {({ const Value t168651[] = {p_73472, add(o_73475, Value((e_73476 * 0.9))), Value(6.29)}; call(pt_73456, undefined, t168651, uint32_t(3)); }), ({ const Value t168652[] = {p_73472, add(o_73475, Value((e_73476 * 2.2))), Value(6.29)}; call(pt_73456, undefined, t168652, uint32_t(3)); }), ({ const Value t168653[] = {({ const Value t168654[] = {add(s2_73471->v, Value(0.34))}; call(F6_73455, undefined, t168654, uint32_t(1)); }), add(o_73475, Value((e_73476 * 2.2))), Value(6.29)}; call(pt_73456, undefined, t168653, uint32_t(3)); }), ({ const Value t168655[] = {({ const Value t168656[] = {add(s2_73471->v, Value(0.34))}; call(F6_73455, undefined, t168656, uint32_t(1)); }), add(o_73475, Value((e_73476 * 0.9))), Value(6.29)}; call(pt_73456, undefined, t168655, uint32_t(3)); }), col_73461, Value(17.0)}; invoke(t168649, NM(1588), SITE(110332), t168650, uint32_t(6)); }); });
(void)({ const Value t168657 = get(out7_73457, NM(218), SITE(110333)); ({ const Value t168658[] = {made(SHAPE(552), {({ const Value t168659[] = {p_73472, add(o_73475, Value((e_73476 * 1.5))), Value(6.2)}; call(pt_73456, undefined, t168659, uint32_t(3)); }), Value(3.2), ({ const Value t168660 = col_73461; ({ const Value t168661[] = {Value(function(w12140, "", 1, {}, 2))}; invoke(t168660, NM(41), SITE(110334), t168661, uint32_t(1)); }); }), Value(0.75), Value(({ double t168662 = (Jround((num(s2_73471->v) / 32.0)) * 2.0); (t168662 + (less(side7_73474, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t168663[] = {p_73472, add(o_73475, Value((e_73476 * 1.5))), Value(0.12)}; call(pt_73456, undefined, t168663, uint32_t(3)); })})}; invoke(t168657, NM(5), SITE(110335), t168658, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_73465, NM(1332), SITE(110336)))) {
return undefined;
}
Value A3_73466 = ({ const Value t168664 = get(q2_73448, NM(100), SITE(110337)); !t168664.none() ? t168664 : get(q2_73448, NM(81), SITE(110338)); }); Value B8_73467 = ({ const Value t168665 = get(q2_73448, NM(169), SITE(110339)); !t168665.none() ? t168665 : get(q2_73448, NM(82), SITE(110340)); });
{ double s2_73478 = (std::ceil((num(get(out7_73457, NM(81), SITE(110341))) / 50.0)) * 50.0);
for (; ({ double t168668 = s2_73478; less(Value(t168668), ({ Value t168667 = get(out7_73457, NM(81), SITE(110342)); add(t168667, get(out7_73457, NM(11), SITE(110343))); }), 0); }); (void)(s2_73478 = (s2_73478 + 50.0))) {
{
if ((({ double t168669 = (s2_73478 + 50.0); less(Value(t168669), add(A3_73466, Value(4.0)), 0); }) || ({ double t168670 = s2_73478; (t168670 > (num(B8_73467) - 4.0)); }))) {
continue;
}
for (Walk t168671(listed({Value((-1.0)), Value(1.0)})); t168671.next();) { Value side7_73479 = t168671.now();
if ((less(side7_73479, Value(0.0), 0) || !truthy(({ const Value t168672[] = {Value((s2_73478 + 25.0))}; call(stopNear_73452, undefined, t168672, uint32_t(1)); })))) {
(void)({ const Value t168673 = get(out7_73457, NM(413), SITE(110344)); ({ const Value t168674[] = {made(SHAPE(1806), {TX(645), q2_73448, Value(s2_73478), side7_73479, Value(1.0), Value(24.4), Value((hall2_73459 ? 11.0 : 3.0))})}; invoke(t168673, NM(5), SITE(110345), t168674, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// key2 98633
Value w12306(const Call& c) { (void)c;     Value q2_74237 = c[0]; 
return ({ const Value t169784 = ({ const Value t169782 = listed({get(q2_74237, NM(297), SITE(111296)), get(q2_74237, NM(598), SITE(111297)), get(q2_74237, NM(597), SITE(111298)), get(q2_74237, NM(599), SITE(111299))}); ({ const Value t169783[] = {Value(function(w12307, "", 1, {}, 2))}; invoke(t169782, NM(41), SITE(111300), t169783, uint32_t(1)); }); }); invoke(t169784, NM(42), SITE(111301), nullptr, uint32_t(0)); });
}
// function 100235
Value w12407(const Call& c) { (void)c;     Value i_74635 = c[0]; 
return Value((equal(get(i_74635, NM(9), SITE(112078)), TX(97)) && !truthy(get(i_74635, NM(1115), SITE(112079)))));
}
// function 100236
Value w12410(const Call& c) { (void)c;   const double s2_74637 = num(c.fn->held_()[0]);  Value i_74638 = c[0]; 
return Value((less(Value(s2_74637), get(i_74638, NM(81), SITE(112084)), 1) && less(Value(s2_74637), get(i_74638, NM(82), SITE(112085)), 0)));
}
// W6 100638
Value f12487(Value X_75010, Value side7_74946) { 
return listed({Value(Jmod(num(X_75010), 4000.0)), Value((num(side7_74946) * 3.0))});
}
// land 100990
Value w12541(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_75345 = c.fn->held_()[0]; const Value sg_75348 = c.fn->held_()[1];  Value X_75364 = c[0]; Value o_75365 = c[1]; 
Value p_75366 = ({ const Value t172230 = self; ({ const Value t172231[] = {X_75364, out7_75345}; invoke(t172230, NM(199), SITE(113556), t172231, uint32_t(2)); }); });
return (({ double t172237 = (num(o_75365) * num(sg_75348)); less(Value(t172237), add((less(sg_75348, Value(0.0), 0) ? get(p_75366, NM(1628), SITE(113560)) : get(p_75366, NM(1655), SITE(113561))), Value(1.0)), 0); }) ? get(p_75366, NM(176), SITE(113557)) : ({ const Value t172232 = self; ({ const Value t172233[] = {({ Obj* t172234 = object(2); copyInto(t172234, p_75366); t172234->put(NM(81), X_75364); Value{t172234}; }), sg_75348, Value(std::fabs(num(o_75365))), ({ const Value t172235 = self; ({ const Value t172236[] = {p_75366, o_75365}; invoke(t172235, NM(2885), SITE(113558), t172236, uint32_t(2)); }); })}; invoke(t172232, NM(726), SITE(113559), t172233, uint32_t(4)); }); }));
}
// vanface 103555
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76169 = c[0]; Value t174145 = c[1]; if (t174145.undef()) t174145 = Value(88.0); Value W6_76170 = t174145; 
(void)({ Value t174147 = ({ const Value t174146[] = {listed({Value((num(W6_76170) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W6_76170) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W6_76170, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W6_76170) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W6_76170) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3161, undefined, t174146, uint32_t(5)); }); double t174148 = (num(W6_76170) - 18.0); f4036(P14_76169, t174147, Value(76.0), Value(104.0), Value(t174148), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174149 = P14_76169; ({ const Value t174150[] = {TX(1711), ({ const Value t174151[] = {listed({Value((num(W6_76170) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W6_76170, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W6_76170, Value(4.0)), Value(104.0), Value(5.0)}), listed({W6_76170, Value(100.0), Value(3.0)})}; call(G.pp_3161, undefined, t174151, uint32_t(4)); })}; invoke(t174149, NM(217), SITE(114874), t174150, uint32_t(2)); }); });
return undefined;
}
// lid 103579
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76171 = c[0]; 
(void)({ const Value t174152[] = {P14_76171, ({ const Value t174153[] = {G.PICK_3212}; call(G.shell2_3167, undefined, t174153, uint32_t(1)); }), Value(function(w12726, "", 0, {P14_76171}, 2))}; call(G.inside7_3169, undefined, t174152, uint32_t(3)); });
(void)({ const Value t174154 = P14_76171; ({ const Value t174155[] = {({ const Value t174156[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3162, undefined, t174156, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t174154, NM(192), SITE(114875), t174155, uint32_t(4)); }); });
return undefined;
}
// nose 104361
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76301 = c[0]; 
Value s2_76302 = ({ const Value t175098[] = {P14_76301, made(SHAPE(594), {TX(32)})}; call(G.drv_3174, undefined, t175098, uint32_t(2)); });
(void)({ const Value t175099 = P14_76301; ({ const Value t175100[] = {({ const Value t175101[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175101, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t175099, NM(192), SITE(115132), t175100, uint32_t(4)); }); });
(void)({ const Value t175102 = P14_76301; ({ const Value t175103[] = {({ const Value t175104[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175104, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t175102, NM(156), SITE(115133), t175103, uint32_t(4)); }); });
(void)({ const Value t175105[] = {P14_76301, ({ const Value t175106[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3162, undefined, t175106, uint32_t(4)); }), Value(function(w12782, "", 0, {P14_76301, s2_76302}, 2))}; call(G.inside7_3169, undefined, t175105, uint32_t(3)); });
(void)({ const Value t175107 = P14_76301; ({ const Value t175108[] = {({ const Value t175109[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175109, uint32_t(5)); }), Value(2.4), TX(2304), Value(1.0)}; invoke(t175107, NM(156), SITE(115134), t175108, uint32_t(4)); }); });
(void)({ const Value t175110 = P14_76301; ({ const Value t175111[] = {({ const Value t175112[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175112, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t175110, NM(154), SITE(115135), t175111, uint32_t(3)); }); });
Value g_76303 = ({ const Value t175113[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3162, undefined, t175113, uint32_t(5)); });
(void)({ const Value t175114[] = {P14_76301, g_76303, Value(78.0), Value(112.0)}; call(G.hole2_3187, undefined, t175114, uint32_t(4)); });
(void)({ const Value t175115[] = {P14_76301, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t175115, uint32_t(9)); });
(void)f4035(P14_76301, TX(166), Value(54.0), 96.0, 9.4, TX(2304), undefined);
(void)({ const Value t175116[] = {P14_76301, Value(77.0), Value(4.0), listed({listed({TX(1711), Value(102.0)})})}; call(G.discs_3224, undefined, t175116, uint32_t(4)); });
(void)({ const Value t175117 = P14_76301; ({ const Value t175118[] = {({ const Value t175119[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175119, uint32_t(5)); }), TX(2304)}; invoke(t175117, NM(154), SITE(115136), t175118, uint32_t(2)); }); });
(void)({ const Value t175120 = P14_76301; ({ const Value t175121[] = {({ const Value t175122[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175122, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t175120, NM(192), SITE(115137), t175121, uint32_t(4)); }); });
(void)({ const Value t175123 = P14_76301; ({ const Value t175124[] = {TX(8127), Value(3.4), TX(2304), Value(1.0)}; invoke(t175123, NM(156), SITE(115138), t175124, uint32_t(4)); }); });
(void)({ const Value t175125 = P14_76301; ({ const Value t175126[] = {({ const Value t175127[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3163, undefined, t175127, uint32_t(3)); }), TX(2304)}; invoke(t175125, NM(169), SITE(115139), t175126, uint32_t(2)); }); });
(void)({ const Value t175128 = P14_76301; ({ const Value t175129[] = {({ const Value t175130[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3163, undefined, t175130, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t175128, NM(169), SITE(115140), t175129, uint32_t(3)); }); });
(void)({ const Value t175131[] = {P14_76301, Value(58.0), TX(1685)}; call(G.plate3_5882, undefined, t175131, uint32_t(3)); });
(void)({ const Value t175132[] = {P14_76301, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304)}; call(G.ears2_3178, undefined, t175132, uint32_t(6)); });
return undefined;
}
// function 105649
Value w12880(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76515 = c.fn->held_()[0];   
(void)({ const Value t176403 = P14_76515; ({ const Value t176404[] = {({ const Value t176405[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3162, undefined, t176405, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t176403, NM(192), SITE(115512), t176404, uint32_t(4)); }); });
(void)({ const Value t176406 = P14_76515; ({ const Value t176407[] = {({ const Value t176408[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3163, undefined, t176408, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176406, NM(154), SITE(115513), t176407, uint32_t(2)); }); });
(void)({ const Value t176409 = P14_76515; ({ const Value t176410[] = {TX(8196), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t176409, NM(154), SITE(115514), t176410, uint32_t(2)); }); });
(void)({ const Value t176411 = P14_76515; ({ const Value t176412[] = {TX(8197), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t176411, NM(154), SITE(115515), t176412, uint32_t(2)); }); });
for (Walk t176413(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t176413.next();) { const Value t176414 = listOf(t176413.now()); Value y_76518 = element(t176414, 0.0); Value o_76519 = element(t176414, 1.0); Value c2_76520 = element(t176414, 2.0);
{ double i_76521 = (-4.0);
for (; (i_76521 < 5.0); (i_76521 = (i_76521 + 1.0))) {
{
Value x_76522 = add(Value((i_76521 * 34.0)), o_76519);
(void)({ const Value t176416 = P14_76515; ({ const Value t176417[] = {glue({TX(2295), Value((num(x_76522) - 24.0)), TX(25), Value((num(y_76518) - 22.0)), TX(2312), Value((num(x_76522) - 22.0)), TX(25), add(y_76518, Value(10.0)), TX(183), add(x_76522, Value(4.0)), TX(25), add(y_76518, Value(20.0)), TX(183), add(x_76522, Value(14.0)), TX(25), add(y_76518, Value(4.0)), TX(2312), add(x_76522, Value(6.0)), TX(25), add(y_76518, Value(8.0)), TX(183), add(x_76522, Value(2.0)), TX(25), Value((num(y_76518) - 2.0)), TX(183), add(x_76522, Value(22.0)), TX(25), Value((num(y_76518) - 22.0)), TX(2297)}), c2_76520}; invoke(t176416, NM(154), SITE(115516), t176417, uint32_t(2)); }); });
(void)({ const Value t176418 = P14_76515; ({ const Value t176419[] = {glue({TX(2295), Value((num(x_76522) - 23.0)), TX(25), Value((num(y_76518) - 8.0)), TX(2312), Value((num(x_76522) - 18.0)), TX(25), add(y_76518, Value(12.0)), TX(183), add(x_76522, Value(4.0)), TX(25), add(y_76518, Value(18.0)), TX(183), add(x_76522, Value(13.0)), TX(25), add(y_76518, Value(4.0))}), Value(1.8), TX(1551), Value(0.85)}; invoke(t176418, NM(156), SITE(115517), t176419, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 106142
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76621 = c[0]; 
(void)({ Value t176921 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4056(P14_76621, t176921, TX(35), made(SHAPE(1883), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t176922 = P14_76621; ({ const Value t176923[] = {TX(8220), Value(1.4), TX(1408), Value(0.9)}; invoke(t176922, NM(156), SITE(115670), t176923, uint32_t(4)); }); });
(void)({ const Value t176924 = P14_76621; ({ const Value t176925[] = {({ const Value t176926[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176926, uint32_t(5)); }), TX(1408)}; invoke(t176924, NM(169), SITE(115671), t176925, uint32_t(2)); }); });
(void)({ const Value t176927 = P14_76621; ({ const Value t176928[] = {({ const Value t176929[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176929, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176927, NM(169), SITE(115672), t176928, uint32_t(3)); }); });
(void)f4081(P14_76621);
(void)f4080(P14_76621, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t176930 = P14_76621; ({ const Value t176931[] = {({ const Value t176932[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3162, undefined, t176932, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t176930, NM(154), SITE(115673), t176931, uint32_t(2)); }); });
(void)({ const Value t176933 = P14_76621; ({ const Value t176934[] = {({ const Value t176935[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3162, undefined, t176935, uint32_t(5)); }), TX(1430)}; invoke(t176933, NM(169), SITE(115674), t176934, uint32_t(2)); }); });
Value h4_76622 = ({ const Value t176936[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3161, undefined, t176936, uint32_t(6)); });
(void)({ const Value t176937 = P14_76621; ({ const Value t176938[] = {h4_76622, TX(1430)}; invoke(t176937, NM(154), SITE(115675), t176938, uint32_t(2)); }); });
(void)({ const Value t176939 = P14_76621; ({ const Value t176940[] = {h4_76622, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t176939, NM(192), SITE(115676), t176940, uint32_t(4)); }); });
(void)({ const Value t176941 = P14_76621; ({ const Value t176942[] = {h4_76622, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t176941, NM(1708), SITE(115677), t176942, uint32_t(4)); }); });
(void)({ const Value t176943 = P14_76621; ({ const Value t176944[] = {h4_76622, Value(0.6), TX(2299), Value(0.7)}; invoke(t176943, NM(156), SITE(115678), t176944, uint32_t(4)); }); });
Value g_76623 = ({ const Value t176945[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_3164, undefined, t176945, uint32_t(5)); });
(void)({ const Value t176946[] = {P14_76621, g_76623, Value(82.0), Value(144.0)}; call(G.hole2_3187, undefined, t176946, uint32_t(4)); });
(void)({ const Value t176947[] = {P14_76621, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2318), Value(0.6), Value(0.9)}; call(G.slats_3186, undefined, t176947, uint32_t(9)); });
(void)({ const Value t176948 = P14_76621; ({ const Value t176949[] = {g_76623, Value(0.7), TX(1408), Value(0.7)}; invoke(t176948, NM(156), SITE(115679), t176949, uint32_t(4)); }); });
(void)f4036(P14_76621, ({ const Value t176950[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3161, undefined, t176950, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t176951 = P14_76621; ({ const Value t176952[] = {TX(1711), ({ const Value t176953[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3162, undefined, t176953, uint32_t(5)); })}; invoke(t176951, NM(217), SITE(115680), t176952, uint32_t(2)); }); });
Value w_76624 = ({ const Value t176954[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t176954, uint32_t(5)); });
(void)({ const Value t176955 = P14_76621; ({ const Value t176956[] = {w_76624, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t176955, NM(154), SITE(115681), t176956, uint32_t(2)); }); });
{ double x_76625 = (-24.0);
for (; (x_76625 < 30.0); (void)(x_76625 = (x_76625 + 8.0))) {
(void)({ const Value t176958 = P14_76621; ({ const Value t176959[] = {glue({TX(2295), Value(x_76625), TX(8221), Value(x_76625), TX(8222)}), Value(0.9), TX(1408), Value(0.6)}; invoke(t176958, NM(156), SITE(115682), t176959, uint32_t(4)); }); });
} }
(void)({ const Value t176960 = P14_76621; ({ const Value t176961[] = {w_76624, Value(0.6), TX(1408), Value(0.7)}; invoke(t176960, NM(156), SITE(115683), t176961, uint32_t(4)); }); });
(void)({ const Value t176962 = P14_76621; ({ const Value t176963[] = {({ const Value t176964[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t176964, uint32_t(5)); }), TX(2304)}; invoke(t176962, NM(154), SITE(115684), t176963, uint32_t(2)); }); });
(void)({ const Value t176965 = P14_76621; ({ const Value t176966[] = {({ const Value t176967[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3162, undefined, t176967, uint32_t(5)); }), TX(2318)}; invoke(t176965, NM(154), SITE(115685), t176966, uint32_t(2)); }); });
(void)({ const Value t176968[] = {P14_76621, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3207, undefined, t176968, uint32_t(7)); });
return undefined;
}
// front 107089
Value w12982(const Call& c) { (void)c;     Value P14_76805 = c[0]; 
(void)f4088(P14_76805, 1.0);
return undefined;
}
// back 107520
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76894 = c[0]; 
(void)({ const Value t178629[] = {P14_76894, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178629, uint32_t(5)); });
(void)({ const Value t178630[] = {P14_76894, ({ const Value t178631[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178631, uint32_t(4)); }), Value(function(w13020, "", 0, {P14_76894}, 2))}; call(G.inside7_3169, undefined, t178630, uint32_t(3)); });
(void)({ const Value t178632[] = {P14_76894, TX(23), ({ const Value t178633[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t178633, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178632, uint32_t(3)); });
(void)({ const Value t178634[] = {P14_76894, TX(1711), ({ const Value t178635[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3162, undefined, t178635, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178634, uint32_t(3)); });
return undefined;
}
// bonnet 112700
Value w13257(const Call& c) { (void)c;     Value P14_78190 = c[0]; 
(void)({ const Value t188759 = P14_78190; ({ const Value t188760[] = {TX(10259), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t188759, NM(192), SITE(119684), t188760, uint32_t(4)); }); });
(void)({ const Value t188761 = P14_78190; ({ const Value t188762[] = {TX(10260), Value(0.4), TX(2299), Value(0.6)}; invoke(t188761, NM(156), SITE(119685), t188762, uint32_t(4)); }); });
Value S37_78191 = TX(10261);
(void)({ const Value t188763 = P14_78190; ({ const Value t188764[] = {S37_78191}; invoke(t188763, NM(154), SITE(119686), t188764, uint32_t(1)); }); });
(void)({ const Value t188765 = P14_78190; ({ const Value t188766[] = {S37_78191, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188765, NM(192), SITE(119687), t188766, uint32_t(4)); }); });
(void)({ const Value t188767 = P14_78190; ({ const Value t188768[] = {S37_78191, Value(0.4), TX(2299), Value(0.6)}; invoke(t188767, NM(156), SITE(119688), t188768, uint32_t(4)); }); });
(void)({ const Value t188769 = P14_78190; ({ const Value t188770[] = {TX(10262), Value(0.9), TX(1408), Value(1.0)}; invoke(t188769, NM(156), SITE(119689), t188770, uint32_t(4)); }); });
(void)({ const Value t188771 = P14_78190; ({ const Value t188772[] = {TX(10263), Value(0.9), TX(1408), Value(1.0)}; invoke(t188771, NM(156), SITE(119690), t188772, uint32_t(4)); }); });
return undefined;
}
// function 113762
Value w13299(const Call& c) { (void)c;     const Value t190666 = listOf(c[0]); Value q2_78415 = element(t190666, 0.0); Value a2_78416 = element(t190666, 1.0); 
return listed({q2_78415, (less(a2_78416, Value(0.0), 0) ? TX(1551) : TX(1408)), Value(std::fabs(num(a2_78416)))});
}
// draw 117527
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79450 = c[0]; 
Value c2_79451 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t197150[] = {P14_79450, Value(3.0), Value(24.0)}; call(G.stalks_3330, undefined, t197150, uint32_t(3)); });
for (Walk t197151(listed({Value((-1.0)), Value(1.0)})); t197151.next();) { Value k_79453 = t197151.now();
{
(void)({ const Value t197152[] = {P14_79450, listed({listed({Value((num(k_79453) * 3.0)), Value(0.0)}), listed({Value((num(k_79453) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_79451}; call(G.spoke2_3328, undefined, t197152, uint32_t(5)); });
(void)({ const Value t197153 = P14_79450; ({ const Value t197154[] = {glue({TX(2295), Value((num(k_79453) * 7.0)), TX(11955), Value((num(k_79453) * 15.0)), TX(11956)}), Value(0.5), TX(1551), Value(0.35)}; invoke(t197153, NM(156), SITE(122953), t197154, uint32_t(4)); }); });
}
}
(void)({ const Value t197155[] = {P14_79450, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_79451}; call(G.spoke2_3328, undefined, t197155, uint32_t(5)); });
(void)({ const Value t197156[] = {P14_79450, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3327, undefined, t197156, uint32_t(4)); });
Value h4_79452 = ({ const Value t197157[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3320, undefined, t197157, uint32_t(3)); });
(void)({ const Value t197158 = P14_79450; ({ const Value t197159[] = {h4_79452, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t197158, NM(192), SITE(122954), t197159, uint32_t(4)); }); });
(void)({ const Value t197160 = P14_79450; ({ const Value t197161[] = {({ const Value t197162[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197162, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t197160, NM(192), SITE(122955), t197161, uint32_t(4)); }); });
(void)({ const Value t197163 = P14_79450; ({ const Value t197164[] = {h4_79452, Value(0.35), TX(1408), Value(0.7)}; invoke(t197163, NM(156), SITE(122956), t197164, uint32_t(4)); }); });
(void)({ const Value t197165 = P14_79450; ({ const Value t197166[] = {({ const Value t197167[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197167, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t197165, NM(156), SITE(122957), t197166, uint32_t(4)); }); });
return undefined;
}
// draw 119443
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80013 = c[0]; Value L2_80014 = c[1]; Value X_80015 = c[2]; 
const Value t200877 = listOf(({ const Value t200876[] = {P14_80013, L2_80014, X_80015, made(SHAPE(1899), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3494, undefined, t200876, uint32_t(4)); })); Value x_80016 = element(t200877, 0.0); Value y_80017 = element(t200877, 1.0);
(void)({ const Value t200878[] = {P14_80013, Value((num(x_80016) * 0.7)), Value((num(x_80016) * 0.5)), Value(0.0), Value((num(y_80017) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3480, undefined, t200878, uint32_t(7)); });
(void)({ const Value t200879[] = {P14_80013, ({ const Value t200880[] = {Value((num(x_80016) * 0.9)), Value(0.0), Value((num(x_80016) * 0.86)), Value((num(y_80017) - 12.0))}; call(G.two5_3491, undefined, t200880, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200879, uint32_t(3)); });
return undefined;
}
// light 120727
Value w13689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_80663 = c[0]; Value K_80664 = c[1]; Value st4_80665 = c[2]; Value s2_80666 = c[3]; 
Value t_80667 = ({ const Value t202558 = ({ const Value t202556 = self; ({ const Value t202557[] = {s2_80666}; invoke(t202556, NM(427), SITE(125348), t202557, uint32_t(1)); }); }); set(self, NM(93), t202558, SITE(125349)); t202558; }); Value day17_80668 = ({ const Value t202559[] = {Value(Jmod((Jmod(num(get(st4_80665, NM(93), SITE(125350))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202559, uint32_t(1)); });
if (!truthy(t_80667)) {
return undefined;
}
(void)({ const Value t202562 = ({ const Value t202560 = self; ({ const Value t202561[] = {t_80667, st4_80665}; invoke(t202560, NM(1108), SITE(125351), t202561, uint32_t(2)); }); }); set(sh2_80663, NM(3021), t202562, SITE(125352)); t202562; });
(void)({ const Value t202563 = day17_80668; set(sh2_80663, NM(3022), t202563, SITE(125353)); t202563; });
Value inn_80669 = ({ const Value t202564[] = {get(self, NM(32), SITE(125354)), s2_80666}; call(G.underAt_2339, undefined, t202564, uint32_t(2)); });
if (!truthy(inn_80669)) {
return undefined;
}
Value H5_80670 = get(t_80667, NM(1348), SITE(125355));
Value a2_80671 = element(H5_80670, 0.0); Value b_80672 = element(H5_80670, 0.0); Value k_80673 = Value(0.0);
{ double i_80676 = 0.0;
for (; ({ double t202566 = i_80676; less(Value(t202566), lengthOf(H5_80670, SITE(125356)), 0); }); (i_80676 = (i_80676 + 1.0))) {
{
if (less(s2_80666, get(element(H5_80670, i_80676), NM(100), SITE(125357)), 3)) {
{
(void)(a2_80671 = (b_80672 = element(H5_80670, i_80676)));
(void)(k_80673 = Value(0.0));
if (truthy(({ const bool t202567 = less(s2_80666, get(element(H5_80670, i_80676), NM(169), SITE(125358)), 1); !t202567 ? Value(t202567) : element(H5_80670, (i_80676 + 1.0)); }))) {
{
(void)(b_80672 = element(H5_80670, (i_80676 + 1.0)));
(void)(k_80673 = ({ const Value t202568[] = {s2_80666, get(element(H5_80670, i_80676), NM(169), SITE(125359)), Value((num(get(element(H5_80670, (i_80676 + 1.0)), NM(100), SITE(125360))) - 60.0))}; call(G.ease_28, undefined, t202568, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_80674 = ({ const Value t202572 = ({ const Value t202569[] = {({ const Value t202570[] = {get(a2_80671, NM(9), SITE(125361)), day17_80668}; call(G.fogAt_2965, undefined, t202570, uint32_t(2)); }), ({ const Value t202571[] = {get(b_80672, NM(9), SITE(125362)), day17_80668}; call(G.fogAt_2965, undefined, t202571, uint32_t(2)); }), k_80673}; call(G.mixc8_3529, undefined, t202569, uint32_t(3)); }); ({ const Value t202573[] = {Value(function(w13690, "", 1, {}, 2))}; invoke(t202572, NM(41), SITE(125363), t202573, uint32_t(1)); }); }); double thick_80675 = ({ Value t202576 = ({ const Value t202574[] = {s2_80666, get(t_80667, NM(81), SITE(125364)), add(get(t_80667, NM(81), SITE(125365)), Value(30.0))}; call(G.ease_28, undefined, t202574, uint32_t(3)); }); (num(t202576) * num(({ const Value t202575[] = {Value((num(get(t_80667, NM(82), SITE(125366))) - num(s2_80666))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t202575, uint32_t(3)); }))); });
(void)({ const Value t202578 = ({ Arr* t202577 = array(2); spread(t202577, f3_80674); t202577->push(Value((5600.0 / Jmax(0.02, thick_80675)))); Value{t202577}; }); set(sh2_80663, NM(337), t202578, SITE(125367)); t202578; });
(void)({ const Value t202580 = ({ Arr* t202579 = array(2); spread(t202579, f3_80674); t202579->push(Value(0.0)); Value{t202579}; }); set(sh2_80663, NM(3023), t202580, SITE(125368)); t202580; });
(void)({ const Value t202581 = f3_80674; set(sh2_80663, NM(287), t202581, SITE(125369)); t202581; });
(void)({ const Value t202582 = listed({element(get(sh2_80663, NM(280), SITE(125370)), 0.0), element(get(sh2_80663, NM(280), SITE(125371)), 1.0), Value(0.0), Value(0.0)}); set(sh2_80663, NM(280), t202582, SITE(125372)); t202582; });
return undefined;
}
// n3 121676
double f13745(double q2_81142, Value time_81122) { 
return ({ double t203854 = (std::sin((num(time_81122) * q2_81142)) * 0.6); (t203854 + (std::sin((((num(time_81122) * q2_81142) * 1.73) + 1.1)) * 0.4)); });
}
// ball 121922
Value w13778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81354 = c[0]; Value y_81355 = c[1]; Value z_81356 = c[2]; Value r_81357 = c[3]; Value c2_81358 = c[4]; Value a2_81359 = c[5]; 
Value A3_81360 = get(self, NM(1353), SITE(126920)); Value e_81361 = get(A3_81360, NM(772), SITE(126921)); Value l_81362 = get(self, NM(100), SITE(126922));
if ((less(a2_81359, Value(0.012), 0) || ({ Value t204366 = add(get(self, NM(86), SITE(126923)), Value(54.0)); less(t204366, lengthOf(l_81362, SITE(126924)), 1); }))) {
return undefined;
}
(void)(x_81354 = Value(({ Value t204367 = x_81354; (num(t204367) - num(element(e_81361, 0.0))); })));
(void)(y_81355 = Value(({ Value t204368 = y_81355; (num(t204368) - num(element(e_81361, 1.0))); })));
(void)(z_81356 = Value(({ Value t204369 = z_81356; (num(t204369) - num(element(e_81361, 2.0))); })));
double deep4_81363 = ({ double t204372 = ({ Value t204370 = x_81354; (num(t204370) * num(element(get(A3_81360, NM(2227), SITE(126925)), 0.0))); }); (t204372 + ({ Value t204371 = z_81356; (num(t204371) * num(element(get(A3_81360, NM(2227), SITE(126926)), 2.0))); })); });
if ((deep4_81363 < 0.4)) {
return undefined;
}
(void)(a2_81359 = Value(({ Value t204374 = a2_81359; (num(t204374) * num(({ const Value t204373[] = {Value(((deep4_81363 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t204373, uint32_t(1)); }))); })));
Value X_81364 = get(A3_81360, NM(1438), SITE(126927));
Value j_81365 = get(self, NM(86), SITE(126928));
for (Walk t204375(G.CORN_3586); t204375.next();) { const Value t204376 = listOf(t204375.now()); Value u_81366 = element(t204376, 0.0); Value v_81367 = element(t204376, 1.0);
{
(void)({ double t204380 = ({ const double t204378 = num(j_81365); j_81365 = Value((t204378 + 1.0)); t204378; }); ({ const Value t204379 = ({ Value t204377 = x_81354; add(t204377, Value(((num(element(X_81364, 0.0)) * num(u_81366)) * num(r_81357)))); }); put(l_81362, Value(t204380), t204379); t204379; }); });
(void)({ double t204384 = ({ const double t204382 = num(j_81365); j_81365 = Value((t204382 + 1.0)); t204382; }); ({ const Value t204383 = ({ Value t204381 = y_81355; add(t204381, Value((num(v_81367) * num(r_81357)))); }); put(l_81362, Value(t204384), t204383); t204383; }); });
(void)({ double t204388 = ({ const double t204386 = num(j_81365); j_81365 = Value((t204386 + 1.0)); t204386; }); ({ const Value t204387 = ({ Value t204385 = z_81356; add(t204385, Value(((num(element(X_81364, 2.0)) * num(u_81366)) * num(r_81357)))); }); put(l_81362, Value(t204388), t204387); t204387; }); });
(void)({ const Value t204390 = u_81366; put(l_81362, Value(({ const double t204389 = num(j_81365); j_81365 = Value((t204389 + 1.0)); t204389; })), t204390); t204390; });
(void)({ const Value t204392 = v_81367; put(l_81362, Value(({ const double t204391 = num(j_81365); j_81365 = Value((t204391 + 1.0)); t204391; })), t204392); t204392; });
(void)({ double t204395 = ({ const double t204393 = num(j_81365); j_81365 = Value((t204393 + 1.0)); t204393; }); ({ const double t204394 = (num(element(c2_81358, 0.0)) / 255.0); put(l_81362, Value(t204395), Value(t204394)); t204394; }); });
(void)({ double t204398 = ({ const double t204396 = num(j_81365); j_81365 = Value((t204396 + 1.0)); t204396; }); ({ const double t204397 = (num(element(c2_81358, 1.0)) / 255.0); put(l_81362, Value(t204398), Value(t204397)); t204397; }); });
(void)({ double t204401 = ({ const double t204399 = num(j_81365); j_81365 = Value((t204399 + 1.0)); t204399; }); ({ const double t204400 = (num(element(c2_81358, 2.0)) / 255.0); put(l_81362, Value(t204401), Value(t204400)); t204400; }); });
(void)({ double t204404 = ({ const double t204402 = num(j_81365); j_81365 = Value((t204402 + 1.0)); t204402; }); ({ const Value t204403 = a2_81359; put(l_81362, Value(t204404), t204403); t204403; }); });
}
}
(void)({ const Value t204405 = j_81365; set(self, NM(86), t204405, SITE(126929)); t204405; });
return undefined;
}
// V 122776
Value w13874(const Call& c) { (void)c;     Value x_81869 = c[0]; Value y_81870 = c[1]; Value r_81871 = c[2]; Value o_81872 = c[3]; 
return ({ Obj* t205928 = object(5); t205928->put(NM(107), TX(4722)); t205928->put(NM(0), x_81869); t205928->put(NM(33), y_81870); t205928->put(NM(97), r_81871); copyInto(t205928, o_81872); Value{t205928}; });
}
// bar 122782
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value p_81878 = c[0]; Value x_81879 = c[1]; Value y_81880 = c[2]; Value w_81881 = c[3]; Value h4_81882 = c[4]; Value f3_81883 = c[5]; Value on13_81884 = c[6]; Value t205930 = c[7]; if (t205930.undef()) t205930 = TX(2519); Value off3_81885 = t205930; 
(void)({ const Value t205931 = p_81878; ({ const Value t205932[] = {x_81879, y_81880, w_81881, h4_81882, off3_81885}; invoke(t205931, NM(227), SITE(128336), t205932, uint32_t(5)); }); });
(void)({ const Value t205933 = p_81878; ({ const Value t205934[] = {x_81879, y_81880, Value((num(w_81881) * num(({ const Value t205935[] = {f3_81883}; call(G.clamp11_3597, undefined, t205935, uint32_t(1)); })))), h4_81882, on13_81884}; invoke(t205933, NM(227), SITE(128337), t205934, uint32_t(5)); }); });
return undefined;
}
// pump 122787
Value w13877(const Call& c) { (void)c;     Value p_81886 = c[0]; Value x_81887 = c[1]; Value y_81888 = c[2]; Value h4_81889 = c[3]; Value c2_81890 = c[4]; Value w_81891 = c[5]; 
double q2_81892 = (num(h4_81889) / 2.0);
(void)({ const Value t205936 = p_81886; ({ const Value t205937[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.62))), add(y_81888, Value(q2_81892)), add(x_81887, Value((q2_81892 * 0.3))), add(y_81888, Value(q2_81892))}; invoke(t205936, NM(195), SITE(128338), t205937, uint32_t(6)); }); });
(void)({ const Value t205938 = get(p_81886, NM(0), SITE(128339)); ({ const Value t205939[] = {Value((num(x_81887) - (q2_81892 * 0.5))), Value((num(y_81888) - q2_81892)), Value((q2_81892 * 0.68)), Value((q2_81892 * 2.0))}; invoke(t205938, NM(332), SITE(128340), t205939, uint32_t(4)); }); });
(void)({ const Value t205940 = p_81886; ({ const Value t205941[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.5))), Value((num(y_81888) - (q2_81892 * 0.2))), add(x_81887, Value((q2_81892 * 0.18))), Value((num(y_81888) - (q2_81892 * 0.2)))}; invoke(t205940, NM(195), SITE(128341), t205941, uint32_t(6)); }); });
(void)({ const Value t205942 = p_81886; ({ const Value t205943[] = {c2_81890, w_81891, add(x_81887, Value((q2_81892 * 0.18))), Value((num(y_81888) - (q2_81892 * 0.1))), add(x_81887, Value((q2_81892 * 0.5))), y_81888, add(x_81887, Value((q2_81892 * 0.5))), add(y_81888, Value((q2_81892 * 0.6))), add(x_81887, Value((q2_81892 * 0.82))), add(y_81888, Value((q2_81892 * 0.6))), add(x_81887, Value((q2_81892 * 0.82))), Value((num(y_81888) - (q2_81892 * 0.45))), add(x_81887, Value((q2_81892 * 0.45))), Value((num(y_81888) - (q2_81892 * 0.85)))}; invoke(t205942, NM(195), SITE(128342), t205943, uint32_t(14)); }); });
return undefined;
}
// set 123290
Value w13927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_82119 = c[0]; Value spec_82120 = c[1]; Value t206313 = c[2]; if (t206313.undef()) t206313 = Value(1.0); Value limiter_82121 = t206313; Value C3_82122 = c[3]; 
Value key7_82123 = ({ const Value t206320 = listed({car3_82119, ({ Value t206315; t206315 = ({ const Value t206316 = spec_82120; if (t206316.none()) goto L206314; get(t206316, NM(1749), SITE(128659)); }); L206314: t206315; }), limiter_82121, ({ Value t206318; t206318 = ({ const Value t206319 = spec_82120; if (t206319.none()) goto L206317; get(t206319, NM(2166), SITE(128660)); }); L206317: t206318; })}); invoke(t206320, NM(42), SITE(128661), nullptr, uint32_t(0)); });
if (equal(key7_82123, get(self, NM(167), SITE(128662)))) {
return undefined;
}
(void)({ const Value t206321 = key7_82123; set(self, NM(167), t206321, SITE(128663)); t206321; });
(void)({ const Value t206322 = car3_82119; set(self, NM(898), t206322, SITE(128664)); t206322; });
(void)({ const Value t206324 = ({ const Value t206323 = spec_82120; truthy(t206323) ? t206323 : Value(object()); }); set(self, NM(2072), t206324, SITE(128665)); t206324; });
Value red_82124 = ({ const Value t206329 = ({ const Value t206328 = ({ Value t206326; t206326 = ({ const Value t206327 = spec_82120; if (t206327.none()) goto L206325; get(t206327, NM(1749), SITE(128666)); }); L206325: t206326; }); truthy(t206328) ? t206328 : Value(6500.0); }); set(self, NM(1067), t206329, SITE(128667)); t206329; });
(void)({ const double t206330 = 1.0; set(self, NM(1313), Value(t206330), SITE(128668)); t206330; });
(void)({ const double t206331 = 0.0; set(self, NM(2412), Value(t206331), SITE(128669)); t206331; });
(void)({ const Value t206333 = ({ const Value t206332[] = {car3_82119}; call(G.norm2_3628, undefined, t206332, uint32_t(1)); }); set(self, NM(190), t206333, SITE(128670)); t206333; });
if (truthy(get(self, NM(1115), SITE(128671)))) {
{
Value D9_82125 = ({ const Value t206334 = self; ({ const Value t206335[] = {car3_82119, C3_82122}; invoke(t206334, NM(1115), SITE(128672), t206335, uint32_t(2)); }); }); Value n3_82126 = get(D9_82125, NM(881), SITE(128673)); Value gone2_82127 = element(get(self, NM(190), SITE(128674)), n3_82126); Value small9_82128 = ({ const Value t206336 = get(self, NM(190), SITE(128675)); ({ const Value t206337[] = {Value(function(w13928, "", 1, {gone2_82127}, 2))}; invoke(t206336, NM(475), SITE(128676), t206337, uint32_t(1)); }); });
if ((equal(({ Value t206339; t206339 = ({ const Value t206340 = gone2_82127; if (t206340.none()) goto L206338; get(t206340, NM(107), SITE(128677)); }); L206338: t206339; }), TX(4722)) && less(small9_82128, Value(0.0), 3))) {
{
const Value t206341 = element(get(self, NM(190), SITE(128678)), small9_82128); needObject(t206341); Value x_82130 = get(t206341, NM(0), SITE(128679)); Value y_82131 = get(t206341, NM(33), SITE(128680)); Value Y_82132 = get(t206341, NM(198), SITE(128681)); Value r_82133 = get(t206341, NM(97), SITE(128682));
(void)({ Value t206344 = get(self, NM(190), SITE(128685)); ({ const Value t206343 = ({ Obj* t206342 = object(8); copyInto(t206342, gone2_82127); t206342->put(NM(0), x_82130); t206342->put(NM(33), y_82131); t206342->put(NM(198), Y_82132); t206342->put(NM(97), r_82133); t206342->put(NM(2924), listed({element(get(gone2_82127, NM(2924), SITE(128683)), 0.0), Value(40.0), element(get(gone2_82127, NM(2924), SITE(128684)), 2.0), Value(40.0)})); t206342->put(NM(2463), Value(0.0)); t206342->put(NM(710), Value(0.0)); Value{t206342}; }); put(t206344, small9_82128, t206343); t206343; }); });
}
}
(void)({ const Value t206347 = ({ const Value t206345 = get(self, NM(190), SITE(128686)); ({ const Value t206346[] = {Value(function(w13929, "", 2, {n3_82126, D9_82125}, 2))}; invoke(t206345, NM(4), SITE(128687), t206346, uint32_t(1)); }); }); set(self, NM(190), t206347, SITE(128688)); t206347; });
}
}
(void)({ const Value t206350 = ({ const Value t206348 = get(self, NM(190), SITE(128689)); ({ const Value t206349[] = {Value(function(w13930, "", 1, {}, 2))}; invoke(t206348, NM(8), SITE(128690), t206349, uint32_t(1)); }); }); set(self, NM(180), t206350, SITE(128691)); t206350; });
(void)({ const double t206351 = (std::ceil(((num(red_82124) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t206351), SITE(128692)); t206351; });
for (Walk t206352(get(self, NM(190), SITE(128693))); t206352.next();) { Value c2_82137 = t206352.now();
{
(void)({ const double t206354 = ({ const double t206353 = 0.0; set(c2_82137, NM(951), Value(t206353), SITE(128694)); t206353; }); set(c2_82137, NM(3121), Value(t206354), SITE(128695)); t206354; });
if (equal(get(c2_82137, NM(107), SITE(128696)), TX(4721))) {
{
Value top2_82138 = get(c2_82137, NM(252), SITE(128697)); Value major_82139 = ({ const Value t206355 = get(c2_82137, NM(2452), SITE(128698)); truthy(t206355) ? t206355 : Value(1000.0); });
double need3_82140 = ((num(red_82124) * Jmax(1.0, Jmin(num(limiter_82121), 1.2))) * 1.015);
if (less(Value(need3_82140), top2_82138, 1)) {
{
(void)(top2_82138 = Value(({ double t206356 = std::ceil(((need3_82140 * 1.02) / num(major_82139))); (t206356 * num(major_82139)); })));
(void)({ const Value t206357 = null; set(c2_82137, NM(303), t206357, SITE(128699)); t206357; });
}
}
if (less(red_82124, Value((num(top2_82138) * 0.5)), 0)) {
(void)(top2_82138 = Value(({ double t206360 = (num(major_82139) * 2.0); Jmax(t206360, ({ double t206359 = std::ceil(({ double t206358 = (num(red_82124) * 1.3); (t206358 / num(major_82139)); })); (t206359 * num(major_82139)); })); })));
}
while ((({ Value t206361 = top2_82138; (num(t206361) / num(major_82139)); }) > 17.0)) {
(void)(major_82139 = Value((num(major_82139) * 2.0)));
}
(void)({ const Value t206362 = global(NM(2), SITE(128700)); ({ const Value t206363[] = {c2_82137, made(SHAPE(1968), {top2_82138, Value(0.0), major_82139, ({ const Value t206364 = get(c2_82137, NM(2433), SITE(128701)); truthy(t206364) ? t206364 : Value(1000.0); }), red_82124})}; invoke(t206362, NM(400), SITE(128702), t206363, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t206365 = self; invoke(t206365, NM(830), SITE(128703), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 125539
Value w14128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209365 = call(G.sheet6_3667, undefined, nullptr, uint32_t(0)); set(self, NM(508), t209365, SITE(130553)); t209365; });
(void)({ const Value t209366 = call(G.sheet6_3667, undefined, nullptr, uint32_t(0)); set(self, NM(182), t209366, SITE(130554)); t209366; });
(void)({ const Value t209367 = construct(G.Clock_3676, nullptr, uint32_t(0)); set(self, NM(2457), t209367, SITE(130555)); t209367; });
(void)({ const Value t209369 = ({ const Value t209368[] = {G.chief_3633}; construct(G.Clocks_3634, t209368, uint32_t(1)); }); set(self, NM(1992), t209369, SITE(130556)); t209369; });
(void)({ const Value t209370 = TX(26); set(self, NM(1205), t209370, SITE(130557)); t209370; });
(void)({ const double t209371 = 0.0; set(self, NM(6), Value(t209371), SITE(130558)); t209371; });
return self;
}
// pen 126008
Value w14173(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen6_3786;
}
// starSide 126014
Value w14179(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5924;
}
// jack 126054
Value w14214(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_3722;
}
// constructor 126135
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83188 = c[0]; Value k_83189 = c[1]; 
(void)({ const Value t209838 = x_83188; set(self, NM(0), t209838, SITE(130982)); t209838; });
(void)({ const Value t209839 = k_83189; set(self, NM(107), t209839, SITE(130983)); t209839; });
(void)({ const bool t209840 = less(k_83189, Value(74.0), 1); set(self, NM(801), Value(t209840), SITE(130984)); t209840; });
return self;
}
// function 126190
Value w14251(const Call& c) { (void)c;   const Value x_83220 = c.fn->held_()[0];  Value p_83221 = c[0]; Value i_83222 = c[1]; 
return (truthy(i_83222) ? ({ const Value t209904 = x_83220; ({ const Value t209905[] = {element(p_83221, 0.0), element(p_83221, 1.0)}; invoke(t209904, NM(138), SITE(131034), t209905, uint32_t(2)); }); }) : ({ const Value t209906 = x_83220; ({ const Value t209907[] = {element(p_83221, 0.0), element(p_83221, 1.0)}; invoke(t209906, NM(139), SITE(131035), t209907, uint32_t(2)); }); }));
}
// pegboard 126632
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value p_83413 = c[0]; Value t210382 = c[1]; if (t210382.undef()) t210382 = Value(object()); Value s2_83414 = t210382; 
(void)({ const Value t210383 = p_83413; ({ const Value t210384[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(13049)}; invoke(t210383, NM(97), SITE(131304), t210384, uint32_t(5)); }); });
if (less(get(p_83413, NM(107), SITE(131305)), Value(40.0), 1)) {
{ double a2_83415 = 0.06;
for (; (a2_83415 < 1.24); (void)(a2_83415 = (a2_83415 + 0.08))) {
{ double b_83416 = 0.06;
for (; (b_83416 < 0.76); (void)(b_83416 = (b_83416 + 0.08))) {
(void)({ const Value t210387 = p_83413; ({ const Value t210388[] = {Value(a2_83415), Value(b_83416), Value(0.012), Value(0.012), TX(13050), Value(0.0)}; invoke(t210387, NM(97), SITE(131306), t210388, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t210389 = G.SPAN_3741; ({ const Value t210390[] = {Value(function(w14298, "", 2, {s2_83414, p_83413}, 2))}; invoke(t210389, NM(12), SITE(131307), t210390, uint32_t(1)); }); });
(void)({ const Value t210391 = p_83413; ({ const Value t210392[] = {TX(13051), TX(13052), TX(2404), Value(0.02)}; invoke(t210391, NM(755), SITE(131308), t210392, uint32_t(4)); }); });
(void)({ const Value t210393 = p_83413; ({ const Value t210394[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD4_3711, Value(0.03)}; invoke(t210393, NM(156), SITE(131309), t210394, uint32_t(3)); }); });
(void)({ const Value t210395 = p_83413; ({ const Value t210396[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3782), Value(0.035)}; invoke(t210395, NM(156), SITE(131310), t210396, uint32_t(3)); }); });
(void)({ const Value t210397 = p_83413; ({ const Value t210398[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL6_3709, Value(0.014)}; invoke(t210397, NM(156), SITE(131311), t210398, uint32_t(3)); }); });
(void)({ const Value t210399 = p_83413; ({ const Value t210400[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3685), Value(0.035)}; invoke(t210399, NM(156), SITE(131312), t210400, uint32_t(3)); }); });
(void)({ const Value t210401 = p_83413; ({ const Value t210402[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL6_3709, Value(0.014)}; invoke(t210401, NM(156), SITE(131313), t210402, uint32_t(3)); }); });
(void)({ const Value t210403 = p_83413; ({ const Value t210404[] = {TX(13053), Value(0.0), G.BLACK21_3714, Value(0.02)}; invoke(t210403, NM(755), SITE(131314), t210404, uint32_t(4)); }); });
(void)({ const Value t210405 = p_83413; ({ const Value t210406[] = {TX(13054), Value(0.0), G.STEEL6_3709, Value(0.018)}; invoke(t210405, NM(755), SITE(131315), t210406, uint32_t(4)); }); });
return undefined;
}
// function 126852
Value w14325(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83521 = c[0]; 
return ({ const Value t210757[] = {p2_83521, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210757, uint32_t(5)); });
}
// sip 127746
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value o_83891 = c[0]; Value u_83892 = c[1]; 
double s2_83893 = ({ Value t211492 = ({ const Value t211490[] = {Value(((Jmod(num(u_83892), 6.0) - 2.0) * 2.0))}; call(G.ease9_3812, undefined, t211490, uint32_t(1)); }); (num(t211492) * (1.0 - num(({ const Value t211491[] = {Value(((Jmod(num(u_83892), 6.0) - 3.6) * 2.0))}; call(G.ease9_3812, undefined, t211491, uint32_t(1)); })))); });
(void)({ const Value t211493[] = {o_83891, Value(G.STAND2_3829), Value((2.0 - (4.0 * s2_83893))), Value((4.0 - (16.0 * s2_83893))), TX(743), TX(1968)}; call(G.pose2_3845, undefined, t211493, uint32_t(6)); });
(void)({ const Value t211495 = ({ const Value t211494[] = {Value(0.24), Value(0.13), Value(s2_83893)}; call(G.mix13_3811, undefined, t211494, uint32_t(3)); }); put(o_83891, Value(11.0), t211495); t211495; });
(void)({ const Value t211497 = ({ const Value t211496[] = {Value((-0.3)), Value(0.06), Value(s2_83893)}; call(G.mix13_3811, undefined, t211496, uint32_t(3)); }); put(o_83891, Value(12.0), t211497); t211497; });
return undefined;
}
// clip 128334
Value w14468(const Call& c) { (void)c;     Value x_84016 = c[0]; Value keys3_84017 = c[1]; Value first3_84018 = c[2]; 
return made(SHAPE(1995), {TX(13231), x_84016, keys3_84017, get(element(keys3_84017, (num(lengthOf(keys3_84017, SITE(132119))) - 1.0)), NM(93), SITE(132120)), first3_84018});
}
// setCar 128407
Value w14477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84048 = c[0]; Value car3_84049 = c[1]; 
(void)({ const Value t211897 = i_84048; set(self, NM(877), t211897, SITE(132164)); t211897; });
(void)(i_84048 = ({ const Value t211898[] = {i_84048}; call(G.bodyOf_158, undefined, t211898, uint32_t(1)); }));
(void)({ const Value t211899 = i_84048; set(self, NM(78), t211899, SITE(132165)); t211899; });
(void)({ const Value t211901 = ({ const Value t211900 = car3_84049; truthy(t211900) ? t211900 : Value(object()); }); set(self, NM(3178), t211901, SITE(132166)); t211901; });
Value c2_84050 = ({ const Value t211904 = ({ const Value t211903 = ({ Value t211902 = G.CARS2_3814; element(t211902, i_84048); }); truthy(t211903) ? t211903 : element(G.CARS2_3814, 0.0); }); set(self, NM(99), t211904, SITE(132167)); t211904; }); Value a2_84051 = ({ const Value t211906 = ({ Value t211905 = G.ART_1119; element(t211905, i_84048); }); truthy(t211906) ? t211906 : element(G.ART_1119, 0.0); }); Value ax2_84052 = get(a2_84051, NM(552), SITE(132168)); Value last3_84053 = element(ax2_84052, (num(lengthOf(ax2_84052, SITE(132169))) - 1.0));
(void)({ const Value t211907 = get(c2_84050, NM(9), SITE(132170)); set(self, NM(9), t211907, SITE(132171)); t211907; });
(void)({ const Value t211910 = made(SHAPE(1998), {get(a2_84051, NM(509), SITE(132172)), get(a2_84051, NM(507), SITE(132173)), get(a2_84051, NM(338), SITE(132174)), Value(0.0), get(last3_84053, NM(0), SITE(132175)), get(element(ax2_84052, 0.0), NM(97), SITE(132176)), get(last3_84053, NM(97), SITE(132177)), get(a2_84051, NM(1018), SITE(132178)), get(a2_84051, NM(1689), SITE(132179)), ({ const Value t211908 = get(a2_84051, NM(735), SITE(132180)); truthy(t211908) ? t211908 : Value(0.0); }), ({ const Value t211909 = get(a2_84051, NM(1740), SITE(132181)); truthy(t211909) ? t211909 : get(a2_84051, NM(507), SITE(132182)); })}); set(self, NM(2927), t211910, SITE(132183)); t211910; });
(void)({ const double t211911 = 0.0; set(self, NM(971), Value(t211911), SITE(132184)); t211911; });
(void)({ const double t211913 = ({ const double t211912 = 0.0; set(self, NM(3163), Value(t211912), SITE(132185)); t211912; }); set(self, NM(1723), Value(t211913), SITE(132186)); t211913; });
(void)({ const Value t211914 = (equal(get(c2_84050, NM(9), SITE(132189)), TX(7982)) ? Value(((-num(get(a2_84051, NM(509), SITE(132187)))) * 0.85)) : get(last3_84053, NM(0), SITE(132188))); set(self, NM(1087), t211914, SITE(132190)); t211914; });
(void)({ const Value t211915 = listed({get(get(a2_84051, NM(512), SITE(132191)), NM(0), SITE(132192)), get(get(a2_84051, NM(512), SITE(132193)), NM(33), SITE(132194))}); set(self, NM(512), t211915, SITE(132195)); t211915; });
(void)({ const Value t211916 = (truthy(get(a2_84051, NM(826), SITE(132202))) ? listed({get(get(a2_84051, NM(826), SITE(132196)), NM(297), SITE(132197)), get(get(a2_84051, NM(826), SITE(132198)), NM(597), SITE(132199)), get(c2_84050, NM(503), SITE(132200)), get(c2_84050, NM(38), SITE(132201))}) : null); set(self, NM(826), t211916, SITE(132203)); t211916; });
(void)({ const Value t211918 = ({ const Value t211917[] = {i_84048}; call(G.leafOf_3816, undefined, t211917, uint32_t(1)); }); set(self, NM(841), t211918, SITE(132204)); t211918; });
if (truthy(({ const Value t211920 = ({ const Value t211919 = get(self, NM(841), SITE(132205)); !truthy(t211919) ? t211919 : get(self, NM(826), SITE(132206)); }); !truthy(t211920) ? t211920 : Value((equal(get(c2_84050, NM(892), SITE(132207)), TX(668)) || equal(get(c2_84050, NM(892), SITE(132208)), TX(6440)))); }))) {
{
(void)({ Value t211922 = get(self, NM(826), SITE(132211)); ({ const Value t211921 = get(get(self, NM(841), SITE(132209)), NM(503), SITE(132210)); put(t211922, Value(2.0), t211921); t211921; }); });
(void)({ Value t211924 = get(self, NM(826), SITE(132214)); ({ const Value t211923 = get(get(self, NM(841), SITE(132212)), NM(38), SITE(132213)); put(t211924, Value(3.0), t211923); t211923; }); });
}
}
Value end_84054 = (truthy(({ const Value t211926 = car3_84049; !truthy(t211926) ? t211926 : get(car3_84049, NM(1405), SITE(132219)); })) ? ({ Value t211925 = get(get(car3_84049, NM(1405), SITE(132215)), NM(1668), SITE(132216)); add(t211925, get(get(car3_84049, NM(1405), SITE(132217)), NM(2203), SITE(132218))); }) : Value(0.0)); bool same_84055 = (({ Value t211927 = i_84048; equal(t211927, get(self, NM(3179), SITE(132220))); }) && equal(end_84054, get(self, NM(82), SITE(132221))));
(void)({ const Value t211928 = end_84054; set(self, NM(82), t211928, SITE(132222)); t211928; });
(void)({ const Value t211929 = i_84048; set(self, NM(3179), t211929, SITE(132223)); t211929; });
(void)({ const double t211934 = (truthy(({ const Value t211932 = G.FWD_3818; ({ const Value t211933[] = {i_84048}; invoke(t211932, NM(10), SITE(132225), t211933, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t211930 = G.AWD_3819; ({ const Value t211931[] = {i_84048}; invoke(t211930, NM(10), SITE(132224), t211931, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1962), Value(t211934), SITE(132226)); t211934; });
(void)({ const Value t211937 = ({ const Value t211936 = ({ Value t211935 = G.YEAR2_3817; element(t211935, i_84048); }); truthy(t211936) ? t211936 : Value(2010.0); }); set(self, NM(368), t211937, SITE(132227)); t211937; });
(void)({ const Value t211938 = self; invoke(t211938, NM(1600), SITE(132228), nullptr, uint32_t(0)); });
if (!same_84055) {
(void)({ const Value t211939 = self; invoke(t211939, NM(1720), SITE(132229), nullptr, uint32_t(0)); });
}
(void)({ const Value t211940 = null; set(self, NM(3176), t211940, SITE(132230)); t211940; });
return undefined;
}
// spraying 129071
Value w14527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84375 = c[0]; Value dt_84376 = c[1]; 
Value e_84377 = ({ Value t213325 = get(self, NM(297), SITE(133310)); add(t213325, get(get(self, NM(99), SITE(133311)), NM(1805), SITE(133312))); }); double d_84378 = ((std::cos(num(get(a2_84375, NM(613), SITE(133313)))) < 0.0) ? (-1.0) : 1.0); Value from3_84379 = add(get(a2_84375, NM(0), SITE(133314)), Value((d_84378 * 0.62)));
if ((less(get(a2_84375, NM(93), SITE(133315)), Value(0.4), 2) || less(get(a2_84375, NM(93), SITE(133316)), Value(7.0), 3))) {
return undefined;
}
double high4_84380 = (equal(get(self, NM(9), SITE(133320)), TX(7982)) ? 1.5 : (0.8 - (truthy(get(self, NM(2003), SITE(133319))) ? (num(get(get(self, NM(2003), SITE(133317)), NM(2693), SITE(133318))) * 0.5) : 0.0))); double to_84381 = ((d_84378 > 0.0) ? Jmax(num(add(from3_84379, Value(0.45))), num(e_84377)) : Jmin((num(from3_84379) - 0.45), num(e_84377)));
(void)({ const Value t213326 = listed({from3_84379, Value(1.12), Value(to_84381), Value(high4_84380)}); set(self, NM(1377), t213326, SITE(133321)); t213326; });
{ Value n3_84382 = ({ const Value t213328 = self; ({ const Value t213329[] = {Value(4.0), Value(34.0), dt_84376}; invoke(t213328, NM(2598), SITE(133322), t213329, uint32_t(3)); }); });
for (; truthy(({ const double t213330 = num(n3_84382); n3_84382 = Value((t213330 - 1.0)); t213330; })); ) {
{
Value f3_84383 = (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3051, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t213331 = self; ({ const Value t213332[] = {Value(6.0), ({ Value t213334 = ({ const Value t213333[] = {from3_84379, Value(to_84381), f3_84383}; call(G.mix13_3811, undefined, t213333, uint32_t(3)); }); add(t213334, Value(((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_84383)))); }), ({ Value t213336 = ({ const Value t213335[] = {Value(1.12), Value(high4_84380), f3_84383}; call(G.mix13_3811, undefined, t213335, uint32_t(3)); }); add(t213336, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t213338 = (d_84378 * num(({ const Value t213337[] = {Value(0.2), Value(1.5)}; call(G.between3_3053, undefined, t213337, uint32_t(2)); }))); (t213338 * (1.3 - (num(f3_84383) * 0.5))); })), ({ const Value t213339[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3053, undefined, t213339, uint32_t(2)); }), ({ const Value t213340[] = {Value(0.9), Value(2.2)}; call(G.between3_3053, undefined, t213340, uint32_t(2)); }), ({ const Value t213341[] = {Value(0.35), ({ const Value t213342[] = {Value(0.7), Value(1.3)}; call(G.between3_3053, undefined, t213342, uint32_t(2)); }), f3_84383}; call(G.mix13_3811, undefined, t213341, uint32_t(3)); })}; invoke(t213331, NM(762), SITE(133323), t213332, uint32_t(7)); }); });
}
} }
(void)({ const double t213344 = Jmin(1.0, num(({ Value t213343 = get(self, NM(3192), SITE(133324)); add(t213343, Value((num(dt_84376) / 5.5))); }))); set(self, NM(3192), Value(t213344), SITE(133325)); t213344; });
(void)({ const double t213345 = 1.0; set(self, NM(2106), Value(t213345), SITE(133326)); t213345; });
return undefined;
}
// sparks 130588
Value w14617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85205 = c[0]; Value q2_85206 = c[1]; 
Value f3_85207 = get(self, NM(484), SITE(135323));
if (!truthy(({ Value t215497; t215497 = ({ const Value t215498 = f3_85207; if (t215498.none()) goto L215496; get(t215498, NM(956), SITE(135324)); }); L215496: t215497; }))) {
return undefined;
}
Value l_85208 = get(A3_85205, NM(3067), SITE(135325)); Value e_85209 = get(A3_85205, NM(772), SITE(135326));
double n3_85210 = 0.0; double mx_85211 = 0.0; double my_85212 = 0.0; double mz_85213 = 0.0;
for (Walk t215499((truthy(({ const Value t215500 = get(self, NM(1577), SITE(135331)); !truthy(t215500) ? t215500 : Value(!truthy(get(self, NM(1115), SITE(135332)))); })) ? listed({get(f3_85207, NM(956), SITE(135327)), get(get(self, NM(1577), SITE(135328)), NM(956), SITE(135329))}) : listed({get(f3_85207, NM(956), SITE(135330))}))); t215499.next();) { Value K_85214 = t215499.now();
{ double i_85215 = 0.0;
for (; ({ double t215502 = i_85215; less(Value(t215502), lengthOf(K_85214, SITE(135333)), 0); }); (void)(i_85215 = (i_85215 + 6.0))) {
{
if (!less(element(K_85214, (i_85215 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_85216 = ({ Value t215503 = element(K_85214, (i_85215 + 4.0)); (num(t215503) / num(element(K_85214, (i_85215 + 5.0)))); }); double s2_85217 = (i_85215 / 6.0); double age2_85218 = ({ Value t215504 = element(K_85214, (i_85215 + 5.0)); (num(t215504) - num(element(K_85214, (i_85215 + 4.0)))); }); double sv_85219 = ((num(({ const Value t215505[] = {Value((s2_85217 + 3.0))}; call(G.rand_3894, undefined, t215505, uint32_t(1)); })) - 0.5) * 5.0); Value z_85220 = ({ double t215510 = ((equal(get(self, NM(9), SITE(135343)), TX(2523)) ? (({ double t215507 = (num(({ const Value t215506[] = {Value(s2_85217)}; call(G.rand_3894, undefined, t215506, uint32_t(1)); })) - 0.5); (t215507 * num(get(get(self, NM(99), SITE(135334)), NM(32), SITE(135335)))); }) * 0.8) : (equal(get(self, NM(9), SITE(135342)), TX(6238)) ? (num(get(get(self, NM(99), SITE(135336)), NM(32), SITE(135337))) * 0.42) : (truthy(get(self, NM(1288), SITE(135341))) ? ({ Value t215508 = element(get(self, NM(1288), SITE(135338)), 1.0); (num(t215508) - num(get(get(self, NM(571), SITE(135339)), NM(77), SITE(135340)))); }) : ((num(({ const Value t215509[] = {Value(s2_85217)}; call(G.rand_3894, undefined, t215509, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_85219 * age2_85218) * 0.6)); add(Value(t215510), get(get(self, NM(571), SITE(135344)), NM(77), SITE(135345))); }); Value p_85221 = ({ const Value t215511 = self; ({ const Value t215512[] = {A3_85205, q2_85206, element(K_85214, i_85215), z_85220, Value(Jmax(0.02, num(element(K_85214, (i_85215 + 1.0)))))}; invoke(t215511, NM(6), SITE(135346), t215512, uint32_t(5)); }); }); Value at11_85222 = get(({ const Value t215513 = get(A3_85205, NM(1405), SITE(135347)); ({ const Value t215514[] = {({ Value t215515 = get(q2_85206, NM(6), SITE(135348)); add(t215515, element(K_85214, i_85215)); }), Value(object())}; invoke(t215513, NM(6), SITE(135349), t215514, uint32_t(2)); }); }), NM(100), SITE(135350)); double x_85223 = ({ Value t215516 = element(p_85221, 0.0); (num(t215516) - num(element(e_85209, 0.0))); }); double y_85224 = ({ Value t215517 = element(p_85221, 1.0); (num(t215517) - num(element(e_85209, 1.0))); }); double w_85225 = ({ Value t215518 = element(p_85221, 2.0); (num(t215518) - num(element(e_85209, 2.0))); }); double deep4_85226 = ({ double t215519 = (x_85223 * num(element(get(A3_85205, NM(2227), SITE(135351)), 0.0))); (t215519 + (w_85225 * num(element(get(A3_85205, NM(2227), SITE(135352)), 2.0)))); });
(void)(n3_85210 = (n3_85210 + h4_85216));
(void)(mx_85211 = ({ double t215520 = mx_85211; (t215520 + (num(element(p_85221, 0.0)) * h4_85216)); }));
(void)(my_85212 = ({ double t215521 = my_85212; (t215521 + (num(z_85220) * h4_85216)); }));
(void)(mz_85213 = ({ double t215522 = mz_85213; (t215522 + (num(element(p_85221, 2.0)) * h4_85216)); }));
if (((deep4_85226 < 0.45) || ({ Value t215523 = add(get(A3_85205, NM(3069), SITE(135353)), Value(54.0)); less(t215523, lengthOf(l_85208, SITE(135354)), 1); }))) {
continue;
}
double len_85227 = (0.014 + (0.01 * num(({ const Value t215524[] = {Value((s2_85217 + 9.0))}; call(G.rand_3894, undefined, t215524, uint32_t(1)); })))); double v_85228 = ({ Value t215527 = element(K_85214, (i_85215 + 2.0)); (num(t215527) - (num(({ const Value t215526 = ({ const Value t215525 = get(f3_85207, NM(141), SITE(135355)); truthy(t215525) ? t215525 : get(self, NM(867), SITE(135356)); }); truthy(t215526) ? t215526 : Value(0.0); })) * 0.7)); }); Value d_85229 = listed({Value(((-((std::sin(num(at11_85222)) * v_85228) + (std::cos(num(at11_85222)) * sv_85219))) * len_85227)), Value(((-num(element(K_85214, (i_85215 + 3.0)))) * len_85227)), Value((((std::cos(num(at11_85222)) * v_85228) - (std::sin(num(at11_85222)) * sv_85219)) * len_85227))}); Value c2_85230 = ((h4_85216 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_85216 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_85216 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_85231 = listed({Value((x_85223 + (num(element(d_85229, 0.0)) / 2.0))), Value((y_85224 + (num(element(d_85229, 1.0)) / 2.0))), Value((w_85225 + (num(element(d_85229, 2.0)) / 2.0)))});
Value X_85232 = listed({Value(({ double t215530 = ({ Value t215528 = element(d_85229, 1.0); (num(t215528) * num(element(m3_85231, 2.0))); }); (t215530 - ({ Value t215529 = element(d_85229, 2.0); (num(t215529) * num(element(m3_85231, 1.0))); })); })), Value(({ double t215533 = ({ Value t215531 = element(d_85229, 2.0); (num(t215531) * num(element(m3_85231, 0.0))); }); (t215533 - ({ Value t215532 = element(d_85229, 0.0); (num(t215532) * num(element(m3_85231, 2.0))); })); })), Value(({ double t215536 = ({ Value t215534 = element(d_85229, 0.0); (num(t215534) * num(element(m3_85231, 1.0))); }); (t215536 - ({ Value t215535 = element(d_85229, 1.0); (num(t215535) * num(element(m3_85231, 0.0))); })); }))});
double r_85233 = ((0.007 + (deep4_85226 * 0.0016)) / Jmax(0.000001, num(({ const Value t215537 = global(NM(39), SITE(135357)); ({ Arr* t215538 = array(1); spread(t215538, X_85232); const Value t215538r = invoke(t215537, NM(1650), SITE(135358), t215538->a, uint32_t(t215538->n)); keep(t215538); t215538r; }); }))));
(void)(X_85232 = ({ const Value t215539 = X_85232; ({ const Value t215540[] = {Value(function(w14618, "", 1, {Value(r_85233)}, 2))}; invoke(t215539, NM(41), SITE(135359), t215540, uint32_t(1)); }); }));
Value j_85234 = get(A3_85205, NM(3069), SITE(135360));
for (Walk t215541(G.CORN3_3897); t215541.next();) { const Value t215542 = listOf(t215541.now()); Value u_85236 = element(t215542, 0.0); Value t_85237 = element(t215542, 1.0);
{
double b_85238 = (less(t_85237, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215546 = ({ const double t215544 = num(j_85234); j_85234 = Value((t215544 + 1.0)); t215544; }); ({ const double t215545 = ({ double t215543 = (x_85223 + ((num(element(X_85232, 0.0)) * num(u_85236)) * 2.4)); (t215543 + (num(element(d_85229, 0.0)) * b_85238)); }); put(l_85208, Value(t215546), Value(t215545)); t215545; }); });
(void)({ double t215550 = ({ const double t215548 = num(j_85234); j_85234 = Value((t215548 + 1.0)); t215548; }); ({ const double t215549 = ({ double t215547 = (y_85224 + ((num(element(X_85232, 1.0)) * num(u_85236)) * 2.4)); (t215547 + (num(element(d_85229, 1.0)) * b_85238)); }); put(l_85208, Value(t215550), Value(t215549)); t215549; }); });
(void)({ double t215554 = ({ const double t215552 = num(j_85234); j_85234 = Value((t215552 + 1.0)); t215552; }); ({ const double t215553 = ({ double t215551 = (w_85225 + ((num(element(X_85232, 2.0)) * num(u_85236)) * 2.4)); (t215551 + (num(element(d_85229, 2.0)) * b_85238)); }); put(l_85208, Value(t215554), Value(t215553)); t215553; }); });
(void)({ const Value t215556 = u_85236; put(l_85208, Value(({ const double t215555 = num(j_85234); j_85234 = Value((t215555 + 1.0)); t215555; })), t215556); t215556; });
(void)({ const double t215558 = 0.0; put(l_85208, Value(({ const double t215557 = num(j_85234); j_85234 = Value((t215557 + 1.0)); t215557; })), Value(t215558)); t215558; });
(void)({ double t215561 = ({ const double t215559 = num(j_85234); j_85234 = Value((t215559 + 1.0)); t215559; }); ({ const Value t215560 = element(c2_85230, 0.0); put(l_85208, Value(t215561), t215560); t215560; }); });
(void)({ double t215564 = ({ const double t215562 = num(j_85234); j_85234 = Value((t215562 + 1.0)); t215562; }); ({ const Value t215563 = element(c2_85230, 1.0); put(l_85208, Value(t215564), t215563); t215563; }); });
(void)({ double t215567 = ({ const double t215565 = num(j_85234); j_85234 = Value((t215565 + 1.0)); t215565; }); ({ const Value t215566 = element(c2_85230, 2.0); put(l_85208, Value(t215567), t215566); t215566; }); });
(void)({ const double t215569 = (truthy(b_85238) ? 0.0 : 1.0); put(l_85208, Value(({ const double t215568 = num(j_85234); j_85234 = Value((t215568 + 1.0)); t215568; })), Value(t215569)); t215569; });
}
}
(void)({ const Value t215570 = j_85234; set(A3_85205, NM(3069), t215570, SITE(135361)); t215570; });
}
} }
}
if ((n3_85210 > 0.5)) {
(void)({ const Value t215571 = A3_85205; ({ const Value t215572[] = {listed({Value(({ double t215573 = mx_85211; (t215573 / n3_85210); })), add(get(({ const Value t215574 = get(A3_85205, NM(1405), SITE(135362)); ({ const Value t215575[] = {get(q2_85206, NM(6), SITE(135363)), Value(object())}; invoke(t215574, NM(6), SITE(135364), t215575, uint32_t(2)); }); }), NM(33), SITE(135365)), Value(0.05)), Value(({ double t215576 = mz_85213; (t215576 / n3_85210); }))}), Value(Jmin(3.2, (0.6 + (n3_85210 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_85210 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t215571, NM(794), SITE(135366), t215572, uint32_t(5)); }); });
}
(void)({ my_85212; undefined; });
if (less(get(self, NM(1211), SITE(135367)), Value(0.03), 1)) {
{
Value p_85239 = ({ const Value t215577 = self; ({ const Value t215578[] = {A3_85205, q2_85206, ({ const Value t215579 = self; invoke(t215579, NM(1780), SITE(135368), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135369)), NM(77), SITE(135370)), Value(0.05)}; invoke(t215577, NM(6), SITE(135371), t215578, uint32_t(5)); }); });
(void)({ const Value t215580 = A3_85205; ({ const Value t215581[] = {p_85239, Value((2.4 + (3.0 * num(get(self, NM(1211), SITE(135372)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t215582[] = {Value((num(get(self, NM(1211), SITE(135373))) * 3.0))}; call(G.clamp19_3888, undefined, t215582, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t215580, NM(794), SITE(135374), t215581, uint32_t(5)); }); });
(void)({ const Value t215583 = A3_85205; ({ const Value t215584[] = {listed({element(p_85239, 0.0), add(element(p_85239, 1.0), Value(1.0)), element(p_85239, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1211), SITE(135375)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t215590 = (0.34 * num(({ const Value t215585[] = {Value((num(get(self, NM(1211), SITE(135376))) * 3.0))}; call(G.clamp19_3888, undefined, t215585, uint32_t(1)); }))); (t215590 * (0.25 + (0.75 * num(({ const Value t215586[] = {Value(((({ double t215589 = ({ Value t215587 = element(p_85239, 0.0); (num(t215587) - num(element(e_85209, 0.0))); }); Jhypot(t215589, ({ Value t215588 = element(p_85239, 2.0); (num(t215588) - num(element(e_85209, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_3888, undefined, t215586, uint32_t(1)); }))))); }))}; invoke(t215583, NM(794), SITE(135377), t215584, uint32_t(4)); }); });
}
}
return undefined;
}
// full 130901
Value w14641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t215823 = ({ const Value t215821 = ({ const Value t215820 = ({ const Value t215819 = get(G.CHIP_125, NM(171), SITE(135589)); !truthy(t215819) ? t215819 : Value(less(get(self, NM(107), SITE(135590)), Value(1.0), 3)); }); !truthy(t215820) ? t215820 : Value(!!truthy(get(self, NM(1353), SITE(135591)))); }); !truthy(t215821) ? t215821 : Value(!truthy(get(self, NM(1993), SITE(135592)))); }); !truthy(t215823) ? t215823 : ({ const Value t215822 = self; invoke(t215822, NM(1376), SITE(135593), nullptr, uint32_t(0)); }); });
}
// set7 130914
Value w14643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_85350 = c.fn->held_()[0];  Value k_85355 = c[0]; Value v_85356 = c[1]; 
if (!equal(element(get(self, NM(2816), SITE(135640)), k_85355), v_85356)) {
(void)({ const Value t215857 = ({ const Value t215856 = v_85356; put(get(self, NM(2816), SITE(135641)), k_85355, t215856); t215856; }); put(S37_85350, k_85355, t215857); t215857; });
}
return undefined;
}
// function 131709
Value w14734(const Call& c) { (void)c;     Value c2_85697 = c[0]; 
return glue({TX(13322), ({ const Value t216998 = c2_85697; ({ const Value t216999[] = {Value(0.0)}; invoke(t216998, NM(122), SITE(136841), t216999, uint32_t(1)); }); }), TX(1371)});
}
// function 131866
Value w14760(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85752 = c.fn->held_()[0];  Value p_85776 = c[0]; Value n3_85777 = c[1]; 
return glue({TX(13417), n3_85777, TX(13418), ({ const Value t217276[] = {get(p_85776, NM(86), SITE(137151))}; call(G.h_3943, undefined, t217276, uint32_t(1)); }), TX(13395), Value(equal(p_85776, ({ const Value t217277[] = {i_85752}; call(G.worn_1078, undefined, t217277, uint32_t(1)); }))), TX(4448), (equal(p_85776, ({ const Value t217278[] = {i_85752}; call(G.worn_1078, undefined, t217278, uint32_t(1)); })) ? TX(2241) : TX(26)), TX(4409), ({ const Value t217279[] = {p_85776}; call(G.chip2_3945, undefined, t217279, uint32_t(1)); }), TX(4396)});
}
// function 133405
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value e_86361 = c[0]; 
return Value((({ Value t220209 = ({ const Value t220205[] = {e_86361, TX(138), TX(104), TX(105), TX(6074)}; call(G.at9_3975, undefined, t220205, uint32_t(5)); }); (num(t220209) * num(({ Value t220208 = ({ Value t220206 = get(e_86361, NM(223), SITE(139445)); add(t220206, get(e_86361, NM(3415), SITE(139446))); }); add(t220208, Value(({ double t220207 = (0.3 * num(get(e_86361, NM(292), SITE(139447)))); (t220207 * ((less(get(e_86361, NM(68), SITE(139448)), Value(5.0), 1) && less(get(e_86361, NM(68), SITE(139449)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 133596
Value w15182(const Call& c) { (void)c;     Value e_86497 = c[0]; 
return Value(({ double t220941 = ({ double t220940 = ({ Value t220937 = ({ const Value t220933 = e_86497; ({ const Value t220934[] = {TX(77), TX(1760), TX(1573)}; invoke(t220933, NM(6), SITE(139818), t220934, uint32_t(3)); }); }); (num(t220937) * (truthy(({ const Value t220935 = e_86497; ({ const Value t220936[] = {TX(1569)}; invoke(t220935, NM(6), SITE(139819), t220936, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220940 * num(({ const Value t220938 = e_86497; ({ const Value t220939[] = {Value(1.0), Value(6.0)}; invoke(t220938, NM(350), SITE(139820), t220939, uint32_t(2)); }); }))); }); (t220941 * (truthy(get(e_86497, NM(2879), SITE(139821))) ? 0.9 : 1.1)); }));
}
// function 133649
Value w15231(const Call& c) { (void)c;     Value e_86546 = c[0]; 
return Value((({ Value t221253 = ({ const Value t221249 = e_86546; ({ const Value t221250[] = {TX(185)}; invoke(t221249, NM(6), SITE(140002), t221250, uint32_t(1)); }); }); (num(t221253) * num(({ const Value t221251 = e_86546; ({ const Value t221252[] = {Value((-3.0)), Value(1.0)}; invoke(t221251, NM(350), SITE(140003), t221252, uint32_t(2)); }); }))); }) * 1.6));
}
// function 134264
Value w15346(const Call& c) { (void)c;     const Value t222664 = listOf(c[0]); Value k_86881 = element(t222664, 0.0); Value L2_86882 = element(t222664, 1.0); Value w_86883 = element(t222664, 2.0); 
return listed({k_86881, add(L2_86882, Value((20.0 * std::log10(num(w_86883)))))});
}
// lefty 138049
Value w15711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(2236), SITE(146083))) && !!truthy(get(self, NM(90), SITE(146084)))) && equal(get(get(get(self, NM(90), SITE(146085)), NM(62), SITE(146086)), NM(77), SITE(146087)), TX(35))) && !truthy(get(get(self, NM(90), SITE(146088)), NM(63), SITE(146089)))));
}
// can 138854
Value w15808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3283), SITE(147477)))) {
return ({ const Value t229019 = ({ Value t229017; t229017 = ({ const Value t229018 = get(global(NM(1080), SITE(147478)), NM(3589), SITE(147479)); if (t229018.none()) goto L229016; get(t229018, NM(3588), SITE(147480)); }); L229016: t229017; }); !t229019.none() ? t229019 : null; });
}
Value p_88884 = ({ const Value t229020 = get(self, NM(705), SITE(147481)); invoke(t229020, NM(326), SITE(147482), nullptr, uint32_t(0)); });
return (truthy(p_88884) ? Value(!!truthy(({ Value t229022; t229022 = ({ const Value t229023 = get(p_88884, NM(3584), SITE(147483)); if (t229023.none()) goto L229021; get(t229023, NM(3585), SITE(147484)); }); L229021: t229022; }))) : null);
}
// ok 140387
Value w15991(const Call& c) { (void)c;     Value s2_89210 = c[0]; 
return ({ const Value t229627 = get(s2_89210, NM(1363), SITE(147924)); ({ const Value t229628[] = {Value(function(w15992, "", 1, {s2_89210}, 2))}; invoke(t229627, NM(8), SITE(147925), t229628, uint32_t(1)); }); });
}
// ok 140401
Value w16034(const Call& c) { (void)c;      
return Value(true);
}
// function 140654
Value w16072(const Call& c) { (void)c;   const Value c2_89318 = c.fn->held_()[0];  Value g_89321 = c[0]; 
return Value(({ Value t229943 = get(g_89321, NM(898), SITE(148173)); !equal(t229943, get(c2_89318, NM(1), SITE(148174))); }));
}
// on 141268
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89508 = c[0]; 
(void)({ const Value t230807[] = {({ const Value t230808 = get(s2_89508, NM(1900), SITE(148822)); truthy(t230808) ? t230808 : get(s2_89508, NM(454), SITE(148823)); }), TX(14070)}; call(G.need2_4289, undefined, t230807, uint32_t(2)); });
if (truthy(({ const Value t230809 = get(s2_89508, NM(454), SITE(148824)); !truthy(t230809) ? t230809 : Value(!truthy(get(s2_89508, NM(1900), SITE(148825)))); }))) {
{
(void)({ const Value t230810[] = {Value(false), TX(14071)}; call(G.need2_4289, undefined, t230810, uint32_t(2)); });
}
}
(void)({ const Value t230811 = null; set(s2_89508, NM(1900), t230811, SITE(148826)); t230811; });
return undefined;
}
// function 141295
Value w16144(const Call& c) { (void)c;   const Value s2_89531 = c.fn->held_()[0];  Value v_89532 = c[0]; 
return Value(less(v_89532, Value((1500.0 + (num(get(s2_89531, NM(18), SITE(148862))) * 90.0))), 2));
}
// tripFuel 141404
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89549 = c[0]; Value car3_89550 = c[1]; 
return Value((!equal(get(q2_89549, NM(223), SITE(148895)), TX(2989)) ? 0.0 : ((equal(get(({ Value t230878 = G.CARS3_4143; element(t230878, get(car3_89550, NM(78), SITE(148892))); }), NM(9), SITE(148893)), TX(2795)) || equal(get(car3_89550, NM(78), SITE(148894)), Value(14.0))) ? 40.0 : 10.0)));
}
// tick 142607
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232344 = get(self, NM(3283), SITE(150501)); needObject(t232344); Value S37_89932 = get(t232344, NM(616), SITE(150502)); Value host4_89933 = get(t232344, NM(2052), SITE(150503)); Value r_89934 = get(S37_89932, NM(2158), SITE(150504)); Value t_89935 = get(host4_89933, NM(907), SITE(150505));
if ((!truthy(r_89934) || ({ Value t232345 = get(t_89935, NM(2243), SITE(150506)); equal(t232345, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t232346 = self; ({ const Value t232347[] = {r_89934, t_89935}; invoke(t232346, NM(2147), SITE(150507), t232347, uint32_t(2)); }); });
if ((less(get(t_89935, NM(2178), SITE(150508)), Value(0.0), 1) && less(get(t_89935, NM(1739), SITE(150509)), Value(5.0), 1))) {
{
({ const Value t232348 = r_89934; const Value t232350 = get(t232348, NM(86), SITE(150510)); const double t232351 = (num(t232350) + 1.0); set(t232348, NM(86), Value(t232351), SITE(150511)); t232351; });
if (({ Value t232352 = get(t_89935, NM(28), SITE(150512)); less(t232352, Value((num(get(t_89935, NM(1749), SITE(150513))) * 0.82)), 1); })) {
({ const Value t232353 = r_89934; const Value t232355 = get(t232353, NM(1127), SITE(150514)); const double t232356 = (num(t232355) + 1.0); set(t232353, NM(1127), Value(t232356), SITE(150515)); t232356; });
}
}
}
if (truthy(({ const bool t232359 = ((!truthy(get(r_89934, NM(3639), SITE(150516))) && !truthy(get(r_89934, NM(2201), SITE(150517)))) && less(get(t_89935, NM(1681), SITE(150518)), Value(1.0), 0)); !t232359 ? Value(t232359) : ({ const Value t232357 = self; ({ const Value t232358[] = {r_89934, t_89935}; invoke(t232357, NM(454), SITE(150519), t232358, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t232360 = true; set(r_89934, NM(3639), Value(t232360), SITE(150520)); t232360; });
(void)({ const Value t232361 = get(self, NM(3283), SITE(150521)); ({ const Value t232362[] = {TX(14508), TX(4563), Value(9000.0)}; invoke(t232361, NM(935), SITE(150522), t232362, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_89934, NM(385), SITE(150523))) && !truthy(get(r_89934, NM(3640), SITE(150524)))) && !truthy(get(r_89934, NM(2201), SITE(150525)))) && less(get(t_89935, NM(1681), SITE(150526)), Value(1.0), 3)) && (({ Value t232364 = ({ const Value t232363 = global(NM(997), SITE(150527)); invoke(t232363, NM(907), SITE(150528), nullptr, uint32_t(0)); }); (num(t232364) - num(get(S37_89932, NM(2182), SITE(150529)))); }) > 600.0))) {
{
(void)({ const bool t232365 = true; set(r_89934, NM(3640), Value(t232365), SITE(150530)); t232365; });
(void)({ Value t232367; t232367 = ({ const Value t232368 = r_89934; const Value t232369 = get(t232368, NM(3634), SITE(150531)); if (t232369.none()) goto L232366; call(t232369, t232368, nullptr, uint32_t(0)); }); L232366: t232367; });
}
}
if (truthy(({ const Value t232372 = get(r_89934, NM(1791), SITE(150532)); !truthy(t232372) ? t232372 : Value((({ Value t232371 = ({ const Value t232370 = global(NM(997), SITE(150533)); invoke(t232370, NM(907), SITE(150534), nullptr, uint32_t(0)); }); (num(t232371) - num(get(S37_89932, NM(2182), SITE(150535)))); }) > 1500.0)); }))) {
(void)({ const Value t232373 = self; ({ const Value t232374[] = {r_89934, t_89935}; invoke(t232373, NM(1863), SITE(150536), t232374, uint32_t(2)); }); });
}
return undefined;
}
// quiet 142813
Value w16378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t232670; t232670 = ({ const Value t232671 = get(get(get(self, NM(3283), SITE(150956)), NM(616), SITE(150957)), NM(2158), SITE(150958)); if (t232671.none()) goto L232669; get(t232671, NM(1855), SITE(150959)); }); L232669: t232670; }))) {
return undefined;
}
(void)({ const Value t232672[] = {get(self, NM(167), SITE(150961))}; call(global(NM(2196), SITE(150960)), undefined, t232672, uint32_t(1)); });
(void)({ const double t232673 = 0.0; set(self, NM(167), Value(t232673), SITE(150962)); t232673; });
(void)({ const Value t232674 = get(get(self, NM(3283), SITE(150963)), NM(2052), SITE(150964)); ({ const Value t232675[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t232674, NM(2174), SITE(150965), t232675, uint32_t(2)); }); });
(void)({ const bool t232676 = true; set(get(get(get(self, NM(3283), SITE(150966)), NM(616), SITE(150967)), NM(2158), SITE(150968)), NM(892), Value(t232676), SITE(150969)); t232676; });
(void)({ const Value t232677 = self; invoke(t232677, NM(61), SITE(150970), nullptr, uint32_t(0)); });
return undefined;
}
// dying 143341
Value w16394(const Call& c) { (void)c;     Value t_90050 = c[0]; 
double q2_90051 = Jmod(num(t_90050), 11.0);
return Value(((q2_90051 < 1.6) ? (((std::sin((q2_90051 * 41.0)) * std::sin((q2_90051 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_90051 < 7.5) ? 1.0 : ((q2_90051 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_90051 * 60.0))))) : 1.0))));
}
// HALF 144041
Value w16515(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4433);
}
// answer 144049
Value w16523(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4475;
}
// function 144811
Value w16603(const Call& c) { (void)c;     Value c2_90550 = c[0]; 
return ({ const Value t233950 = c2_90550; ({ const Value t233951[] = {TX(3653), Value(function(w16604, "", 1, {c2_90550}, 2))}; invoke(t233950, NM(2073), SITE(152019), t233951, uint32_t(2)); }); });
}
// function 145161
Value w16676(const Call& c) { (void)c;   const Value P14_90740 = c.fn->held_()[0]; const double u_90745 = num(c.fn->held_()[1]);  Value p_90746 = c[0]; 
return ({ const Value t234389 = p_90746; ({ const Value t234390[] = {add(get(get(get(P14_90740, NM(6), SITE(152380)), NM(3674), SITE(152381)), NM(0), SITE(152382)), Value(0.16)), Value(0.26), Value(function(w16677, "", 1, {Value(u_90745)}, 2))}; invoke(t234389, NM(404), SITE(152383), t234390, uint32_t(3)); }); });
}
// mixc11 145310
Value w16753(const Call& c) { (void)c;     Value a2_90811 = c[0]; Value b_90812 = c[1]; Value u_90813 = c[2]; 
return ({ const Value t234603 = a2_90811; ({ const Value t234604[] = {Value(function(w16754, "", 2, {b_90812, u_90813}, 2))}; invoke(t234603, NM(41), SITE(152533), t234604, uint32_t(1)); }); });
}
// homeOf 145834
Value w16797(const Call& c) { (void)c;     Value s2_90933 = c[0]; 
return made(SHAPE(2356), {Value(Jround(num(({ const Value t234877 = get(s2_90933, NM(1862), SITE(152798)); !t234877.none() ? t234877 : Value(25.0); })))), ({ Obj* t234878 = object(1); copyInto(t234878, get(s2_90933, NM(57), SITE(152799))); Value{t234878}; }), lengthOf(({ const Value t234879 = get(s2_90933, NM(1902), SITE(152800)); truthy(t234879) ? t234879 : Value(array()); }), SITE(152801)), lengthOf(({ const Value t234880 = global(NM(2), SITE(152802)); ({ const Value t234881[] = {({ const Value t234882 = get(s2_90933, NM(980), SITE(152803)); truthy(t234882) ? t234882 : Value(object()); })}; invoke(t234880, NM(415), SITE(152804), t234881, uint32_t(1)); }); }), SITE(152805)), ({ const Value t234887 = ({ const Value t234886 = ({ Value t234884; t234884 = ({ const Value t234885 = get(s2_90933, NM(1054), SITE(152806)); if (t234885.none()) goto L234883; get(t234885, NM(1860), SITE(152807)); }); L234883: t234884; }); truthy(t234886) ? t234886 : Value(array()); }); ({ const Value t234888[] = {Value(function(w16798, "", 1, {}, 2))}; invoke(t234887, NM(41), SITE(152808), t234888, uint32_t(1)); }); }), ({ const Value t234893 = ({ const Value t234892 = ({ Value t234890; t234890 = ({ const Value t234891 = get(s2_90933, NM(1054), SITE(152809)); if (t234891.none()) goto L234889; get(t234891, NM(1326), SITE(152810)); }); L234889: t234890; }); truthy(t234892) ? t234892 : Value(array()); }); ({ const Value t234894[] = {Value(function(w16799, "", 1, {}, 2))}; invoke(t234893, NM(41), SITE(152811), t234894, uint32_t(1)); }); }), ({ const Value t234899 = ({ Value t234896; t234896 = lengthOf(({ const Value t234897 = get(s2_90933, NM(1363), SITE(152812)); if (t234897.none()) goto L234895; ({ const Value t234898[] = {Value(function(w16800, "", 1, {}, 2))}; invoke(t234897, NM(4), SITE(152813), t234898, uint32_t(1)); }); }), SITE(152814)); L234895: t234896; }); truthy(t234899) ? t234899 : Value(0.0); })});
}
// function 146025
Value w16823(const Call& c) { (void)c;   Box* n3_90995 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_90996 = c[0]; 
return ({ const Value t235180 = p2_90996; ({ const Value t235181[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_90995->v)) & i32(1.0))) ? TX(14827) : TX(3690)), Value(0.017)}; invoke(t235180, NM(156), SITE(152961), t235181, uint32_t(3)); }); });
}
// rest4 146626
Value w16874(const Call& c) { (void)c;      
return Value(0.0);
}
// function 146678
Value w16889(const Call& c) { (void)c;     Value p2_91167 = c[0]; 
for (Walk t235624(listed({Value((-0.12)), Value(0.12)})); t235624.next();) { Value a2_91168 = t235624.now();
(void)({ const Value t235625 = p2_91167; ({ const Value t235626[] = {listed({listed({Value((-1.05)), a2_91168}), listed({Value(1.05), a2_91168})}), TX(4018), Value(0.03)}; invoke(t235625, NM(215), SITE(153312), t235626, uint32_t(3)); }); });
}
{ double n3_91169 = 0.0;
for (; (n3_91169 < 8.0); (n3_91169 = (n3_91169 + 1.0))) {
(void)({ const Value t235628 = p2_91167; ({ const Value t235629[] = {Value(((-0.9) + (n3_91169 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(2464)}; invoke(t235628, NM(97), SITE(153313), t235629, uint32_t(5)); }); });
} }
return undefined;
}
// function 146764
Value w16917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91239 = c[0]; 
const Value t235876 = c2_91239; needObject(t235876); Value P14_91240 = get(t235876, NM(601), SITE(153480)); Value w_91241 = ({ const Value t235877[] = {TX(2701), get(P14_91240, NM(420), SITE(153481))}; construct(G.Way2_4405, t235877, uint32_t(2)); });
(void)({ const Value t235888 = ({ const Value t235886 = ({ const Value t235884 = ({ const Value t235882 = ({ const Value t235880 = ({ const Value t235878 = w_91241; ({ const Value t235879[] = {Value(1.0)}; invoke(t235878, NM(613), SITE(153482), t235879, uint32_t(1)); }); }); ({ const Value t235881[] = {TX(711), Value(3.0)}; invoke(t235880, NM(890), SITE(153483), t235881, uint32_t(2)); }); }); ({ const Value t235883[] = {TX(1200), Value(3.0)}; invoke(t235882, NM(890), SITE(153484), t235883, uint32_t(2)); }); }); ({ const Value t235885[] = {TX(931), Value(1.6)}; invoke(t235884, NM(890), SITE(153485), t235885, uint32_t(2)); }); }); ({ const Value t235887[] = {TX(1035), Value(2.6)}; invoke(t235886, NM(890), SITE(153486), t235887, uint32_t(2)); }); }); invoke(t235888, NM(82), SITE(153487), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91241, NM(93), SITE(153488)), Value(array()), Value(array()), Value(function(w16918, "at", 1, {w_91241}, 2))});
}
// function 146773
Value w16919(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91245 = c.fn->held_()[0];  Value c2_91247 = c[0]; 
return (truthy(get(get(c2_91247, NM(601), SITE(153491)), NM(892), SITE(153492))) ? ({ const Value t235891 = get(G.STORIES2_4556, NM(3594), SITE(153490)); const Value t235892 = element(t235891, Value(1.0)); ({ const Value t235893[] = {c2_91247}; call(t235892, t235891, t235893, uint32_t(1)); }); }) : ({ const Value t235894[] = {c2_91247}; call(f3_91245, undefined, t235894, uint32_t(1)); }));
}
// function 146781
Value w16926(const Call& c) { (void)c;      
return Value(1.0);
}
// play 147340
Value w17030(const Call& c) { (void)c;   const Value d_91530 = c.fn->held_()[0];  Value c2_91531 = c[0]; 
return f5097(c2_91531, d_91530);
}
// function 148491
Value w17082(const Call& c) { Globals& G = *now_; (void)c;     Value t_91697 = c[0]; 
return Value(less(t_91697, Value(G.HALF7_4637), 1));
}
// function 148899
Value w17126(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91785 = c[0]; 
const Value t237080 = c2_91785; needObject(t237080); Value P14_91786 = get(t237080, NM(601), SITE(154215)); Value x02_91787 = add(get(P14_91786, NM(97), SITE(154216)), Value(0.72)); Value x12_91788 = add(get(P14_91786, NM(97), SITE(154217)), Value(1.12)); Value w_91789 = ({ const Value t237081[] = {TX(2705), get(P14_91786, NM(420), SITE(154218))}; construct(G.Way2_4405, t237081, uint32_t(2)); });
(void)({ const Value t237092 = ({ const Value t237090 = ({ const Value t237088 = ({ const Value t237086 = ({ const Value t237084 = ({ const Value t237082 = w_91789; ({ const Value t237083[] = {TX(48), Value(3.0)}; invoke(t237082, NM(890), SITE(154219), t237083, uint32_t(2)); }); }); ({ const Value t237085[] = {add(get(P14_91786, NM(97), SITE(154220)), Value(0.1))}; invoke(t237084, NM(886), SITE(154221), t237085, uint32_t(1)); }); }); ({ const Value t237087[] = {Value(1.0)}; invoke(t237086, NM(613), SITE(154222), t237087, uint32_t(1)); }); }); ({ const Value t237089[] = {TX(743), Value(2.6)}; invoke(t237088, NM(890), SITE(154223), t237089, uint32_t(2)); }); }); ({ const Value t237091[] = {get(P14_91786, NM(420), SITE(154224))}; invoke(t237090, NM(886), SITE(154225), t237091, uint32_t(1)); }); }); invoke(t237092, NM(82), SITE(154226), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(get(w_91789, NM(93), SITE(154227)), Value(0.5)), listed({listed({Value(4.2), TX(2705), TX(495)})}), listed({listed({Value(5.2), TX(1127), Value(0.0), Value(0.85)})}), Value(function(w17127, "at", 1, {w_91789, x02_91787, x12_91788}, 0))});
}
// function 149368
Value w17248(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92084 = c.fn->held_()[0];  Value k_92087 = c[0]; 
return ({ const Value t237853 = ({ const Value t237851 = self; ({ const Value t237852[] = {k_92087}; invoke(t237851, NM(10), SITE(154855), t237852, uint32_t(1)); }); }); !truthy(t237853) ? t237853 : Value(!equal(k_92087, element(get(self, NM(1276), SITE(154856)), id_92084))); });
}
// skip 150030
Value w17319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92310 = get(self, NM(304), SITE(155629));
if (!truthy(r_92310)) {
return Value(false);
}
(void)({ const Value t238656 = null; set(self, NM(1904), t238656, SITE(155630)); t238656; });
(void)({ Value t238658; t238658 = ({ const Value t238659 = get(self, NM(2052), SITE(155631)); const Value t238660 = get(t238659, NM(1971), SITE(155632)); if (t238660.none()) goto L238657; call(t238660, t238659, nullptr, uint32_t(0)); }); L238657: t238658; });
(void)({ const double t238661 = 1.0; set(r_92310, NM(3707), Value(t238661), SITE(155633)); t238661; });
(void)({ const Value t238662 = self; ({ const Value t238663[] = {Value(true)}; invoke(t238662, NM(478), SITE(155634), t238663, uint32_t(1)); }); });
(void)({ Value t238665; t238665 = ({ const Value t238666 = get(self, NM(2052), SITE(155635)); const Value t238667 = get(t238666, NM(2270), SITE(155636)); if (t238667.none()) goto L238664; ({ const Value t238668[] = {Value(array())}; call(t238667, t238666, t238668, uint32_t(1)); }); }); L238664: t238665; });
return Value(true);
}
// function 150520
Value w17404(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92591 = c[0]; 
return ({ const Value t239700[] = {p3_92591, TX(15104)}; call(G.brick_3769, undefined, t239700, uint32_t(2)); });
}
// function 150540
Value w17408(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92579 = c.fn->held_()[0];  Value p2_92600 = c[0]; 
return ({ const Value t239717[] = {p2_92600, get(s2_92579, NM(3693), SITE(156698))}; call(G.drawing_4393, undefined, t239717, uint32_t(2)); });
}
// function 150674
Value w17449(const Call& c) { (void)c;   const Value id_92668 = c.fn->held_()[0];  Value c3_92684 = c[0]; 
return Value(({ Value t240010 = get(c3_92684, NM(1), SITE(156963)); equal(t240010, Value(num(id_92668))); }));
}
// label 150695
Value w17453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_92689 = !!truthy(get(get(self, NM(331), SITE(156975)), NM(304), SITE(156976)));
(void)({ const Value t240024 = get(get(self, NM(204), SITE(156977)), NM(43), SITE(156978)); ({ const Value t240025[] = {TX(15126), Value(run9_92689)}; invoke(t240024, NM(44), SITE(156979), t240025, uint32_t(2)); }); });
(void)({ const Value t240026 = get(self, NM(3730), SITE(156980)); ({ const Value t240027[] = {TX(4430), (run9_92689 ? TX(15127) : glue({({ const Value t240029 = ({ Value t240028 = G.ROOM12_4693; element(t240028, get(get(self, NM(331), SITE(156981)), NM(392), SITE(156982))); }); truthy(t240029) ? t240029 : TX(15128); }), TX(15129)}))}; invoke(t240026, NM(2217), SITE(156983), t240027, uint32_t(2)); }); });
return undefined;
}
// function 150964
Value w17500(const Call& c) { (void)c;     Value p2_92816 = c[0]; 
{ double n3_92817 = 0.0;
for (; (n3_92817 < 3.0); (n3_92817 = (n3_92817 + 1.0))) {
(void)({ const Value t240253 = p2_92816; ({ const Value t240254[] = {Value(0.0), Value((n3_92817 * 0.012)), Value(function(w17501, "", 1, {}, 2)), Value((0.1 * (n3_92817 - 1.0)))}; invoke(t240253, NM(404), SITE(157192), t240254, uint32_t(4)); }); });
} }
(void)({ const Value t240255 = p2_92816; ({ const Value t240256[] = {Value(0.0), Value(0.05), Value(0.016), TX(15158), Value(0.0)}; invoke(t240255, NM(80), SITE(157193), t240256, uint32_t(5)); }); });
return undefined;
}
// function 151233
Value w17528(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92883 = c[0]; 
return ({ const Value t240397 = p3_92883; ({ const Value t240398[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3853), G.INK16_4733, Value(0.06)}; invoke(t240397, NM(97), SITE(157276), t240398, uint32_t(7)); }); });
}
// sounds 151324
Value w17545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_92905 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_92914 = c[0]; Value info_92915 = c[1]; 
Value f3_92916 = ({ const Value t240457[] = {null}; construct(_Film_92905->v, t240457, uint32_t(1)); }); Value l_92917 = ({ const Value t240458[] = {(equal(get(q2_92914, NM(392), SITE(157345)), TX(2705)) ? listed({TX(3902), TX(15193), TX(1113)}) : Value(array()))}; construct(global(NM(428), SITE(157346)), t240458, uint32_t(1)); });
{ try {
(void)({ const Value t240460 = f3_92916; ({ const Value t240461[] = {({ Obj* t240462 = object(2); copyInto(t240462, q2_92914); t240462->put(NM(3178), info_92915); Value{t240462}; })}; invoke(t240460, NM(1003), SITE(157347), t240461, uint32_t(1)); }); });
(void)({ const Value t240463 = f3_92916; ({ const Value t240464[] = {Value(440.0), Value(330.0)}; invoke(t240463, NM(3576), SITE(157348), t240464, uint32_t(2)); }); });
for (Walk t240465(({ const Value t240470 = get(({ const Value t240466 = q2_92914; ({ const Value t240467[] = {({ Obj* t240468 = object(3); copyInto(t240468, ({ const Value t240469 = f3_92916; invoke(t240469, NM(3375), SITE(157349), nullptr, uint32_t(0)); })); t240468->put(NM(392), get(q2_92914, NM(392), SITE(157350))); t240468->put(NM(524), get(f3_92916, NM(524), SITE(157351))); Value{t240468}; })}; invoke(t240466, NM(857), SITE(157352), t240467, uint32_t(1)); }); }), NM(2049), SITE(157353)); truthy(t240470) ? t240470 : Value(array()); })); t240465.next();) { Value c2_92918 = t240465.now();
(void)({ const Value t240471 = l_92917; ({ const Value t240472[] = {element(c2_92918, 1.0)}; invoke(t240471, NM(432), SITE(157354), t240472, uint32_t(1)); }); });
}
}
 catch (Thrown& t240459) { (void)t240459; Value e_92919 = t240459.v;
(void)({ const Value t240473 = global(NM(2151), SITE(157355)); ({ const Value t240474[] = {TX(4333), e_92919}; invoke(t240473, NM(58), SITE(157356), t240474, uint32_t(2)); }); });
} }
return l_92917;
}
// function 151395
Value w17559(const Call& c) { (void)c;   const Value q2_92942 = c.fn->held_()[0];  Value c2_92943 = c[0]; 
return Value(({ Value t240606 = get(c2_92943, NM(78), SITE(157453)); equal(t240606, get(q2_92942, NM(78), SITE(157454))); }));
}
// function 151770
Value w17608(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93129 = c.fn->held_()[0]; const Value y_93165 = c.fn->held_()[1];  Value __93166 = c[0]; Value i_93167 = c[1]; 
return listed({({ const Value t241111[] = {element(b_93129, 0.0), element(b_93129, 1.0), Value((num(i_93167) / 23.0))}; call(G.mix31_4760, undefined, t241111, uint32_t(3)); }), add(y_93165, Value((0.05 * std::sin(num(add(Value((num(i_93167) * 1.3)), y_93165))))))});
}
// over 151946
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value p_93302 = c[0]; Value c2_93303 = c[1]; 
Value l_93304 = ({ const Value t241388 = G.lot3_4799; ({ const Value t241389[] = {c2_93303}; invoke(t241388, NM(768), SITE(157874), t241389, uint32_t(1)); }); }); Value G14_93305 = ({ const Value t241390 = G.lot3_4799; ({ const Value t241391[] = {c2_93303}; invoke(t241390, NM(180), SITE(157875), t241391, uint32_t(1)); }); }); Value X_93306 = ({ const Value t241392 = G.lot3_4799; ({ const Value t241393[] = {l_93304}; invoke(t241392, NM(353), SITE(157876), t241393, uint32_t(1)); }); }); Value T4_93307 = get(c2_93303, NM(798), SITE(157877));
(void)({ const Value t241396 = ({ const Value t241394 = G.lot3_4799; ({ const Value t241395[] = {l_93304}; invoke(t241394, NM(848), SITE(157878), t241395, uint32_t(1)); }); }); ({ const Value t241397[] = {Value(function(w17642, "", 2, {c2_93303, p_93302}, 2))}; invoke(t241396, NM(12), SITE(157879), t241397, uint32_t(1)); }); });

(void)({ const Value t241398 = p_93302; ({ const Value t241399[] = {TX(15309), X_93306, Value(3.24), Value(0.43), f17644(listed({Value(255.0), Value(226.0), Value(150.0)}), G14_93305)}; invoke(t241398, NM(93), SITE(157880), t241399, uint32_t(5)); }); });
(void)({ const Value t241400 = p_93302; ({ const Value t241401[] = {TX(15310), X_93306, Value(2.86), Value(0.2), f17644(listed({Value(255.0), Value(240.0), Value(214.0)}), G14_93305), TX(34), Value(600.0)}; invoke(t241400, NM(93), SITE(157881), t241401, uint32_t(7)); }); });
if (less(G14_93305, Value(0.01), 1)) {
{
{ double i_93322 = 0.0;
for (; (i_93322 < 15.0); (i_93322 = (i_93322 + 1.0))) {
for (Walk t241403(listed({Value(2.67), Value(3.67)})); t241403.next();) { Value y_93323 = t241403.now();
(void)({ const Value t241404 = p_93302; ({ const Value t241405[] = {Value(({ double t241406 = (num(X_93306) - 1.62); (t241406 + (i_93322 * 0.2315)); })), y_93323, Value(0.034), f17644(listed({Value(255.0), Value(232.0), Value(170.0)}), G14_93305), Value(0.0)}; invoke(t241404, NM(80), SITE(157882), t241405, uint32_t(5)); }); });
}
} }
(void)({ const Value t241407 = p_93302; ({ const Value t241408[] = {X_93306, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G14_93305))), Value(1.3)}; invoke(t241407, NM(280), SITE(157883), t241408, uint32_t(6)); }); });
}
}
Value P14_93309 = ({ const Value t241409 = G.lot3_4799; ({ const Value t241410[] = {l_93304}; invoke(t241409, NM(848), SITE(157884), t241410, uint32_t(1)); }); }); Value cols_93310 = listed({TX(3783), TX(15311), TX(15312), TX(15313)});
{ double n3_93324 = 0.0;
for (; ({ double t241412 = (n3_93324 + 1.0); less(Value(t241412), lengthOf(P14_93309, SITE(157885)), 0); }); (n3_93324 = (n3_93324 + 1.0))) {
{ double i_93325 = 1.0;
for (; (i_93325 < 14.0); (i_93325 = (i_93325 + 1.0))) {
{
double u_93326 = (i_93325 / 14.0); Value a2_93327 = ({ const Value t241414[] = {element(P14_93309, n3_93324), element(P14_93309, (n3_93324 + 1.0)), Value(u_93326)}; call(G.mix31_4760, undefined, t241414, uint32_t(3)); }); double y_93328 = (4.5 - (((0.62 * 4.0) * u_93326) * (1.0 - u_93326))); double o_93329 = ((({ double t241419 = (num(({ const Value t241415 = G.lot3_4799; ({ const Value t241416[] = {c2_93303, Value(n3_93324)}; invoke(t241415, NM(171), SITE(157886), t241416, uint32_t(2)); }); })) * (1.0 - u_93326)); Jmax(t241419, (num(({ const Value t241417 = G.lot3_4799; ({ const Value t241418[] = {c2_93303, Value((n3_93324 + 1.0))}; invoke(t241417, NM(171), SITE(157887), t241418, uint32_t(2)); }); })) * u_93326)); }) * 0.75) + 0.13); double w2_93330 = ({ double t241423 = (0.05 * std::sin(({ double t241421 = ({ double t241420 = (num(T4_93307) * 2.1); (t241420 + (i_93325 * 1.7)); }); (t241421 + n3_93324); }))); (t241423 + (0.03 * std::sin(({ double t241422 = (num(T4_93307) * 3.7); (t241422 + i_93325); })))); });
(void)({ Value t241428 = get(p_93302, NM(0), SITE(157889)); ({ const Value t241427 = ({ const Value t241425 = element(cols_93310, Jmod(({ double t241424 = i_93325; (t241424 + n3_93324); }), 4.0)); ({ const Value t241426[] = {regex(TX(6124), "g"), Value(function(w17646, "", 1, {Value(o_93329)}, 2))}; invoke(t241425, NM(1497), SITE(157888), t241426, uint32_t(2)); }); }); set(t241428, NM(49), t241427, SITE(157890)); t241427; }); });
(void)({ const Value t241429 = get(p_93302, NM(0), SITE(157891)); invoke(t241429, NM(132), SITE(157892), nullptr, uint32_t(0)); });
(void)({ const Value t241430 = get(p_93302, NM(0), SITE(157893)); ({ const Value t241431[] = {Value((num(a2_93327) - 0.09)), Value(y_93328)}; invoke(t241430, NM(139), SITE(157894), t241431, uint32_t(2)); }); });
(void)({ const Value t241432 = get(p_93302, NM(0), SITE(157895)); ({ const Value t241433[] = {add(a2_93327, Value(0.09)), Value((y_93328 - 0.01))}; invoke(t241432, NM(138), SITE(157896), t241433, uint32_t(2)); }); });
(void)({ const Value t241434 = get(p_93302, NM(0), SITE(157897)); ({ const Value t241435[] = {add(a2_93327, Value(w2_93330)), Value((y_93328 - 0.26))}; invoke(t241434, NM(138), SITE(157898), t241435, uint32_t(2)); }); });
(void)({ const Value t241436 = get(p_93302, NM(0), SITE(157899)); invoke(t241436, NM(137), SITE(157900), nullptr, uint32_t(0)); });
(void)({ const Value t241437 = get(p_93302, NM(0), SITE(157901)); invoke(t241437, NM(134), SITE(157902), nullptr, uint32_t(0)); });
}
} }
} }
double H5_93311 = (num(get(element(l_93304, 3.0), NM(191), SITE(157903))) - 3.2); Value w_93312 = ({ const Value t241438[] = {get(c2_93303, NM(93), SITE(157904)), Value(0.5), Value(0.7)}; call(G.st_4762, undefined, t241438, uint32_t(3)); });
if (truthy(w_93312)) {
{
(void)({ const Value t241439 = p_93302; ({ const Value t241440[] = {w_93312, Value(function(w17647, "", 1, {Value(H5_93311)}, 2))}; invoke(t241439, NM(952), SITE(157905), t241440, uint32_t(2)); }); });
}
}
(void)({ const Value t241441 = l_93304; ({ const Value t241442[] = {Value(function(w17648, "", 2, {c2_93303, p_93302}, 2))}; invoke(t241441, NM(12), SITE(157906), t241442, uint32_t(1)); }); });
return undefined;
}
// function 152160
Value w17666(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93413 = c.fn->held_()[0];  Value v_93415 = c[0]; Value i_93416 = c[1]; 
return Value(double(i32(num(({ const Value t241775[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_93416), v_93415, o_93413}; call(G.mix31_4760, undefined, t241775, uint32_t(3)); }))) | i32(0.0)));
}
// function 152468
Value w17703(const Call& c) { (void)c;   const Value t_93500 = c.fn->held_()[0];  const Value t242151 = listOf(c[0]); Value a2_93503 = element(t242151, 0.0); Value d_93504 = element(t242151, 1.0); 
return Value((less(t_93500, a2_93503, 3) && less(t_93500, add(a2_93503, d_93504), 0)));
}
// calendar 152865
Value w17734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242764 = self; needObject(t242764); Value x_93746 = get(t242764, NM(0), SITE(159093)); Value L2_93747 = get(t242764, NM(190), SITE(159094)); Value T4_93748 = get(t242764, NM(798), SITE(159095)); Value c2_93749 = get(L2_93747, NM(1089), SITE(159096)); Value k_93750 = get(c2_93749, NM(32), SITE(159097)); Value p_93751 = ({ const Value t242765[] = {x_93746, k_93750}; construct(G.Pen5_4812, t242765, uint32_t(2)); }); Value on13_93752 = (equal(get(self, NM(171), SITE(159099)), TX(2785)) ? get(self, NM(93), SITE(159098)) : Value((-1.0))); double z_93753 = (num(k_93750) * num(get(get(self, NM(1305), SITE(159100)), NM(81), SITE(159101))));
(void)({ const Value t242766 = p_93751; ({ const Value t242767[] = {add(get(c2_93749, NM(0), SITE(159102)), Value(2.0)), add(get(c2_93749, NM(33), SITE(159103)), Value(4.0)), Value(function(w17735, "", 1, {}, 2))}; invoke(t242766, NM(6), SITE(159104), t242767, uint32_t(3)); }); });
(void)({ const Value t242768 = p_93751; ({ const Value t242769[] = {get(c2_93749, NM(0), SITE(159105)), get(c2_93749, NM(33), SITE(159106)), Value(function(w17736, "", 1, {Value(z_93753), on13_93752, T4_93748, self}, 2))}; invoke(t242768, NM(6), SITE(159107), t242769, uint32_t(3)); }); });
return undefined;
}
// function 153035
Value w17764(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const Value col_93883 = c.fn->held_()[2]; const Value line8_93884 = c.fn->held_()[3];  Value p2_93886 = c[0]; 
(void)({ const Value t243090 = p2_93886; ({ const Value t243091[] = {listed({listed({Value(((-w_93858) / 2.0)), Value((((-h4_93859) / 2.0) + 0.003))}), listed({Value((((-w_93858) / 2.0) + 0.004)), Value(((-h4_93859) / 2.0))}), listed({Value(((w_93858 / 2.0) - 0.003)), Value(((-h4_93859) / 2.0))}), listed({Value((w_93858 / 2.0)), Value((((-h4_93859) / 2.0) + 0.004))}), listed({Value((w_93858 / 2.0)), Value((h4_93859 / 2.0))}), listed({Value(((-w_93858) / 2.0)), Value((h4_93859 / 2.0))})}), col_93883, line8_93884, Value(0.001)}; invoke(t243090, NM(571), SITE(159289), t243091, uint32_t(4)); }); });
return undefined;
}
// function 153065
Value w17773(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_93904 = c.fn->held_()[0]; const double u_93899 = num(c.fn->held_()[1]); const Value vv_93905 = c.fn->held_()[2]; const Value r_93903 = c.fn->held_()[3]; Box* i_93898 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_93910 = c[0]; 
return ({ const Value t243120 = p_93910; ({ const Value t243121[] = {Value((num(uu_93904) * u_93899)), Value((num(vv_93905) * u_93899)), Value(function(w17774, "", 1, {self}, 2)), Value(({ double t243123 = (num(r_93903) * u_93899); (t243123 + (((num(({ const Value t243122[] = {Value(5.0), i_93898->v}; call(G.hash_29, undefined, t243122, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_93899 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_93899 * M_PI))) * num(({ const Value t243124[] = {Value(6.0), i_93898->v}; call(G.hash_29, undefined, t243124, uint32_t(2)); })))))}; invoke(t243120, NM(404), SITE(159303), t243121, uint32_t(6)); }); });
}
// function 153141
Value w17791(const Call& c) { (void)c;     Value q2_93976 = c[0]; 
return element(q2_93976, 1.0);
}
// function 153144
Value w17796(const Call& c) { (void)c;   const Value keep4_93974 = c.fn->held_()[0];  Value q2_93983 = c[0]; 
return ({ const Value t243224 = keep4_93974; ({ const Value t243225[] = {q2_93983}; invoke(t243224, NM(10), SITE(159352), t243225, uint32_t(1)); }); });
}
// photo 153436
Value w17825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94075 = c[0]; 
Value q2_94076 = get(get(self, NM(755), SITE(159625)), NM(898), SITE(159626));
(void)({ const Value t243541 = p_94075; ({ const Value t243542[] = {Value(0.112), Value(0.0), Value(function(w17826, "", 1, {q2_94076}, 2))}; invoke(t243541, NM(404), SITE(159627), t243542, uint32_t(3)); }); });
return undefined;
}
// night9 154022
Value w17906(const Call& c) { (void)c;     Value p_94448 = c[0]; Value w_94449 = c[1]; Value h4_94450 = c[2]; Value a2_94451 = c[3]; Value b_94452 = c[4]; 
(void)({ const Value t244383 = p_94448; ({ const Value t244384[] = {Value((-0.1)), Value((-0.1)), add(w_94449, Value(0.2)), add(h4_94450, Value(0.2)), ({ const Value t244385 = p_94448; ({ const Value t244386[] = {Value(0.0), Value(0.0), Value(0.0), h4_94450, listed({Value(0.0), b_94452}), listed({Value(1.0), a2_94451})}; invoke(t244385, NM(192), SITE(160170), t244386, uint32_t(6)); }); }), Value(0.0)}; invoke(t244383, NM(97), SITE(160171), t244384, uint32_t(6)); }); });
return undefined;
}
// live 154375
Value w17951(const Call& c) { Globals& G = *now_; (void)c;     Value p_94631 = c[0]; Value t_94632 = c[1]; 
double f3_94633 = ({ double t244891 = (0.05 * num(({ const Value t244890[] = {Value((num(t_94632) * 2.3))}; call(G.sin9_4891, undefined, t244890, uint32_t(1)); }))); (t244891 * (less(t_94632, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t244892 = p_94631; ({ const Value t244893[] = {Value(2.13), Value(0.96), Value(function(w17952, "", 1, {Value(f3_94633)}, 2)), Value((-0.02))}; invoke(t244892, NM(404), SITE(160371), t244893, uint32_t(4)); }); });
(void)({ const Value t244894[] = {p_94631, t_94632, TX(2701), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t244895 = object(3); t244895->put(NM(85), Value((-1.0))); t244895->put(NM(84), (less(t_94632, Value(4.0), 0) ? TX(48) : TX(452))); copyInto(t244895, (less(t_94632, Value(4.0), 1) ? made(SHAPE(793), {made(SHAPE(2343), {listed({({ const Value t244896[] = {Value(0.1), Value(0.5), ({ const Value t244897[] = {t_94632, Value(4.0), Value(4.5)}; call(G.st3_4843, undefined, t244897, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244896, uint32_t(3)); }), ({ const Value t244898[] = {Value((-0.4)), Value((-0.22)), ({ const Value t244899[] = {t_94632, Value(4.0), Value(4.5)}; call(G.st3_4843, undefined, t244899, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244898, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t244895}; })}; call(G.walk3_4897, undefined, t244894, uint32_t(5)); });
return undefined;
}
// pic 155332
Value w18123(const Call& c) { Globals& G = *now_; (void)c;     Value g_95064 = c[0]; 
return glue({TX(15871), get(g_95064, NM(78), SITE(160925)), TX(13413), (truthy(get(g_95064, NM(1752), SITE(160928))) ? glue({TX(15872), ({ const Value t246105[] = {get(g_95064, NM(1752), SITE(160926))}; call(G.idOf_1079, undefined, t246105, uint32_t(1)); }), TX(15873)}) : glue({TX(15874), ({ const Value t246106 = get(g_95064, NM(990), SITE(160927)); !t246106.none() ? t246106 : Value(0.0); }), TX(15873)})), TX(15875)});
}
// function 155395
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     const Value t246144 = listOf(c[0]); Value n3_95083 = element(t246144, 0.0); Value v_95084 = element(t246144, 1.0); 
return glue({TX(15886), ({ const Value t246145[] = {v_95084}; call(G.low8_4936, undefined, t246145, uint32_t(1)); }), TX(4409), n3_95083, TX(15887), Value(Jmax(3.0, Jround(num(v_95084)))), TX(15888)});
}
// function 155759
Value w18185(const Call& c) { (void)c;   const Value s2_95161 = c.fn->held_()[0];  Value __95162 = c[0]; Value k_95163 = c[1]; 
return glue({TX(15927), (less(k_95163, get(s2_95161, NM(1849), SITE(161551)), 0) ? TX(2241) : TX(26)), TX(13327)});
}
// words 155776
Value w18200(const Call& c) { (void)c;     Value k_95198 = c[0]; 
return ({ Value t246767 = ({ const Value t246764 = element(k_95198, 0.0); invoke(t246764, NM(1525), SITE(161652), nullptr, uint32_t(0)); }); add(t246767, ({ const Value t246765 = k_95198; ({ const Value t246766[] = {Value(1.0)}; invoke(t246765, NM(187), SITE(161653), t246766, uint32_t(1)); }); })); });
}
// function 155852
Value w18238(const Call& c) { (void)c;     Value g_95279 = c[0]; 
return get(g_95279, NM(1843), SITE(161976));
}
// feel 155913
Value w18264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_95344 = c[0]; 
Value n3_95345 = ({ const Value t247199[] = {made(SHAPE(691), {get(f3_95344, NM(141), SITE(162061))})}; call(G.feelAt_4243, undefined, t247199, uint32_t(1)); }); Value l_95346 = element(G.FEEL_4242, n3_95345); Value x_95347 = ({ Value t247200 = G.FEEL_4242; element(t247200, add(n3_95345, Value(1.0))); }); double up6_95348 = (looseEqual(get(f3_95344, NM(1205), SITE(162064)), null) ? 0.0 : ({ double t247201 = std::floor(num(get(f3_95344, NM(141), SITE(162062)))); (t247201 - std::floor(num(get(f3_95344, NM(1205), SITE(162063))))); }));
return glue({TX(16060), ((up6_95348 > 0.0) ? glue({TX(16061), Value(up6_95348), TX(15914)}) : TX(26)), TX(16062), Value(std::floor(num(get(f3_95344, NM(141), SITE(162065))))), TX(16063), ({ const Value t247202[] = {get(l_95346, NM(370), SITE(162066))}; call(G.h3_4931, undefined, t247202, uint32_t(1)); }), TX(16064), (looseEqual(get(f3_95344, NM(1205), SITE(162067)), null) ? TX(26) : TX(2668)), TX(16065), get(f3_95344, NM(141), SITE(162068)), TX(16066), (looseEqual(get(f3_95344, NM(1205), SITE(162070)), null) ? TX(26) : glue({TX(16067), get(f3_95344, NM(1205), SITE(162069)), TX(16066)})), ({ const Value t247207 = ({ const Value t247205 = ({ const Value t247203 = G.FEEL_4242; ({ const Value t247204[] = {Value(1.0)}; invoke(t247203, NM(187), SITE(162071), t247204, uint32_t(1)); }); }); ({ const Value t247206[] = {Value(function(w18265, "", 1, {}, 2))}; invoke(t247205, NM(41), SITE(162072), t247206, uint32_t(1)); }); }); ({ const Value t247208[] = {TX(26)}; invoke(t247207, NM(42), SITE(162073), t247208, uint32_t(1)); }); }), TX(16068), ({ const Value t247209[] = {get(l_95346, NM(1873), SITE(162074))}; call(G.h3_4931, undefined, t247209, uint32_t(1)); }), TX(4446), (truthy(x_95347) ? glue({TX(16069), get(x_95347, NM(6), SITE(162075)), TX(16070), ({ const Value t247210[] = {({ Value t247214 = ({ const Value t247211 = element(get(x_95347, NM(1873), SITE(162076)), 0.0); invoke(t247211, NM(1872), SITE(162077), nullptr, uint32_t(0)); }); add(t247214, ({ const Value t247212 = get(x_95347, NM(1873), SITE(162078)); ({ const Value t247213[] = {Value(1.0)}; invoke(t247212, NM(187), SITE(162079), t247213, uint32_t(1)); }); })); })}; call(G.h3_4931, undefined, t247210, uint32_t(1)); }), TX(4446)}) : TX(26)), TX(4392)});
}
// handUp 156759
Value w18365(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5019) && (({ Value t247926 = ({ const Value t247925 = global(NM(997), SITE(162783)); invoke(t247925, NM(907), SITE(162784), nullptr, uint32_t(0)); }); (num(t247926) - num(G.handAt_5018)); }) > 350.0))) {
(void)({ const Value t247927[] = {Value(false)}; call(G.hand4_5021, undefined, t247927, uint32_t(1)); });
}
return undefined;
}
// level 157236
Value w18464(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16294), ({ const Value t248315 = ({ const Value t248313 = G.LEVELS3_3519; ({ const Value t248314[] = {Value(function(w18465, "", 2, {}, 2))}; invoke(t248313, NM(41), SITE(163164), t248314, uint32_t(1)); }); }); ({ const Value t248316[] = {TX(26)}; invoke(t248315, NM(42), SITE(163165), t248316, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248318[] = {get(G.S36_4966, NM(395), SITE(163169)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248318, uint32_t(2)); }), SITE(163170))) ? glue({TX(16295), get(G.S36_4966, NM(395), SITE(163166)), TX(16296), get(({ Value t248317 = G.LEVELS3_3519; element(t248317, get(G.S36_4966, NM(395), SITE(163167))); }), NM(18), SITE(163168)), TX(16297)}) : TX(26)), TX(16298)});
}
// function 157240
Value w18468(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_95582 = c.fn->held_()[0]; const Value m3_95581 = c.fn->held_()[1];  Value k_95586 = c[0]; 
const Value t248336 = listOf(({ const Value t248334 = G.RULES_3516; ({ const Value t248335[] = {Value(function(w18469, "", 1, {k_95586}, 2))}; invoke(t248334, NM(326), SITE(163186), t248335, uint32_t(1)); }); })); Value name_95587 = element(t248336, 1.0); Value o_95588 = element(t248336, 2.0); Value note2_95589 = element(t248336, 4.0);
return ({ const Value t248337[] = {add(TX(16233), k_95586), name_95587, ((equal(k_95586, TX(235)) && equal(get(G.S36_4966, NM(988), SITE(163189)), TX(15))) ? ({ const Value t248340 = ({ const Value t248338 = o_95588; ({ const Value t248339[] = {Value(function(w18470, "", 2, {}, 2))}; invoke(t248338, NM(41), SITE(163187), t248339, uint32_t(1)); }); }); ({ const Value t248341[] = {Value(1.0)}; invoke(t248340, NM(187), SITE(163188), t248341, uint32_t(1)); }); }) : o_95588), (equal(k_95586, TX(235)) ? call(G.boxNow_5009, undefined, nullptr, uint32_t(0)) : element(get(G.S36_4966, NM(2184), SITE(163190)), k_95586)), add(note2_95589, (truthy(({ const Value t248342 = fr_95582; ({ const Value t248343[] = {k_95586}; invoke(t248342, NM(241), SITE(163191), t248343, uint32_t(1)); }); })) ? TX(16304) : TX(26))), (truthy(({ const Value t248344 = m3_95581; ({ const Value t248345[] = {k_95586}; invoke(t248344, NM(241), SITE(163192), t248345, uint32_t(1)); }); })) ? TX(4472) : TX(26))}; call(G.ask_5098, undefined, t248337, uint32_t(6)); });
}
// function 157261
Value w18479(const Call& c) { Globals& G = *now_; (void)c;     const Value t248422 = listOf(c[0]); Value k_95603 = element(t248422, 0.0); Value n3_95604 = element(t248422, 1.0); 
return (equal(k_95603, TX(725)) ? ({ const Value t248424 = ({ const Value t248423[] = {k_95603, n3_95604, element(get(G.S36_4966, NM(557), SITE(163286)), k_95603), Value(1.0)}; call(G.slide2_5101, undefined, t248423, uint32_t(4)); }); ({ const Value t248425[] = {regex(TX(16391), ""), glue({TX(16392), Value((truthy(get(get(G.S36_4966, NM(557), SITE(163289)), NM(2190), SITE(163290))) ? std::log2(num(get(get(G.S36_4966, NM(557), SITE(163287)), NM(2190), SITE(163288)))) : (-1.1))), TX(15873)})}; invoke(t248424, NM(1497), SITE(163291), t248425, uint32_t(2)); }); }) : ({ const Value t248426[] = {k_95603, n3_95604, element(get(G.S36_4966, NM(557), SITE(163292)), k_95603), Value(1.6)}; call(G.slide2_5101, undefined, t248426, uint32_t(4)); }));
}
// function 157426
Value w18542(const Call& c) { Globals& G = *now_; (void)c;     const Value t248904 = listOf(c[0]); Value a2_95682 = element(t248904, 0.0); Value c2_95683 = element(t248904, 1.0); 
return listed({a2_95682, ({ const Value t248908 = ({ const Value t248906 = ({ const Value t248905[] = {c2_95683}; call(G.codes_4108, undefined, t248905, uint32_t(1)); }); ({ const Value t248907[] = {Value(function(w18543, "", 1, {}, 2))}; invoke(t248906, NM(4), SITE(163708), t248907, uint32_t(1)); }); }); invoke(t248908, NM(42), SITE(163709), nullptr, uint32_t(0)); })});
}
// paint 157770
Value w18574(const Call& c) { Globals& G = *now_; (void)c;     Value i_95706 = c[0]; Value v_95707 = c[1]; 
Value p_95708 = ({ const Value t248961 = G.store4_3934; ({ const Value t248962[] = {TX(3894), Value(object())}; invoke(t248961, NM(147), SITE(163768), t248962, uint32_t(2)); }); });
(void)({ const Value t248963 = v_95707; put(p_95708, i_95706, t248963); t248963; });
(void)({ const Value t248964 = G.store4_3934; ({ const Value t248965[] = {TX(3894), p_95708}; invoke(t248964, NM(150), SITE(163769), t248965, uint32_t(2)); }); });
(void)call(G.dress6_4977, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157977
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249181 = !equal(get(G.S36_4966, NM(988), SITE(163937)), TX(15)); !t249181 ? Value(t249181) : call(G.togDemo_5079, undefined, nullptr, uint32_t(0)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f19, "draw.js:67 num"},
{(const void*)f212, "alpsview.js:114 form"},
{(const void*)f247, "road.js:10 safe"},
{(const void*)f408, "roadfine.js:38 bust"},
{(const void*)f443, "roadcars.js:166 limb6"},
{(const void*)w503, "figure.js:191 bottle"},
{(const void*)w528, "figure.js:196 map"},
{(const void*)w542, "figure.js:197 flowers"},
{(const void*)f602, "fauna.js:181 toe"}, {(const void*)w602, "fauna.js:181 toe"},
{(const void*)f606, "fauna.js:185 locks2"},
{(const void*)f649, "wildkin.js:31 monkey"},
{(const void*)w746, "roadstop.js:38 disc"},
{(const void*)w853, "stationlocal.js:64 function"},
{(const void*)w916, "stationlocal.js:109 function"},
{(const void*)w932, "stationlocal.js:120 function"},
{(const void*)w938, "stationlocal.js:121 function"},
{(const void*)g949, "stationlocal.js:124 function"}, {(const void*)w949, "stationlocal.js:124 function"},
{(const void*)g957, "stationlocal.js:126 function"}, {(const void*)w957, "stationlocal.js:126 function"},
{(const void*)g1060, "stationwild.js:29 function"}, {(const void*)w1060, "stationwild.js:29 function"},
{(const void*)g1103, "stationwild.js:49 function"}, {(const void*)w1103, "stationwild.js:49 function"},
{(const void*)g1107, "stationwild.js:52 function"}, {(const void*)w1107, "stationwild.js:52 function"},
{(const void*)g1125, "stationwild.js:56 function"}, {(const void*)w1125, "stationwild.js:56 function"},
{(const void*)g1190, "stationrest.js:53 function"}, {(const void*)w1190, "stationrest.js:53 function"},
{(const void*)g1297, "stationplays.js:17 sniff"}, {(const void*)w1297, "stationplays.js:17 sniff"},
{(const void*)w1383, "stationmoon.js:35 function"},
{(const void*)f1419, "roadsky.js:54 col"}, {(const void*)w1419, "roadsky.js:54 col"},
{(const void*)w1484, "carpipes.js:24 function"},
{(const void*)f1490, "carpipes.js:42 tube2"},
{(const void*)f1492, "carpipes.js:44 put5"},
{(const void*)f1509, "carart.js:1219 f3"},
{(const void*)f1580, "carart.js:1372 hollow"},
{(const void*)f1691, "roadpaint.js:46 e0"}, {(const void*)w1691, "roadpaint.js:46 e0"},
{(const void*)f1864, "lightview.js:30 glint"},
{(const void*)f1867, "lightview.js:38 rimmed"},
{(const void*)f1911, "roadview.js:335 T5"},
{(const void*)w1917, "roadview.js:344 function"},
{(const void*)w2035, "roadview.js:576 function"},
{(const void*)f2036, "roadview.js:576 high4"},
{(const void*)w2240, "alpsland.js:68 function"},
{(const void*)f2265, "nevadaview.js:99 relief"},
{(const void*)w2271, "nevadaview.js:108 function"},
{(const void*)f2310, "nevadaland.js:35 season"}, {(const void*)w2310, "nevadaland.js:35 season"},
{(const void*)w2349, "nevadaland.js:115 function"},
{(const void*)w2411, "nevadacity.js:127 function"},
{(const void*)f2461, "africalittles.js:13 file"},
{(const void*)w2466, "africalittles.js:21 function"},
{(const void*)f2551, "asiaview.js:81 hi"},
{(const void*)w2557, "asiaview.js:86 function"},
{(const void*)w2572, "asiaview.js:115 function"},
{(const void*)f2617, "asiaview.js:375 f3"},
{(const void*)w2670, "asiaplaces.js:117 function"},
{(const void*)f2789, "floridaview.js:338 conch"}, {(const void*)w2789, "floridaview.js:338 conch"},
{(const void*)f2825, "floridaplaces.js:112 callehouse"}, {(const void*)w2825, "floridaplaces.js:112 callehouse"},
{(const void*)f2840, "floridacity.js:13 r"},
{(const void*)f2892, "mooncity.js:28 put"},
{(const void*)f3094, "moonsky.js:26 cometAt"},
{(const void*)f3108, "moonsky.js:71 guests"},
{(const void*)f3180, "dreamview.js:36 r"},
{(const void*)w3195, "dreamview.js:76 function"},
{(const void*)f3229, "japankit.js:128 paint4"},
{(const void*)f3443, "japansights.js:85 bigferry"}, {(const void*)w3443, "japansights.js:85 bigferry"},
{(const void*)f3593, "form3.js:83 ears"},
{(const void*)w3624, "form3.js:137 function"},
{(const void*)w3656, "form3.js:116 function"},
{(const void*)w3660, "form3.js:117 function"},
{(const void*)f3724, "houses.js:38 ring5"},
{(const void*)f3785, "meet.js:17 face4"},
{(const void*)w3850, "skin.js:30 function"},
{(const void*)w3884, "solid.js:22 function"},
{(const void*)f3911, "solid.js:49 thin2"},
{(const void*)w3951, "solid.js:70 function"},
{(const void*)w4063, "traffic.js:350 function"},
{(const void*)w4216, "rival.js:14 function"},
{(const void*)f4258, "builder.js:63 over18"},
{(const void*)f4269, "builder.js:90 put6"},
{(const void*)w4285, "builder.js:119 function"},
{(const void*)f4311, "builder.js:18 worthOf"},
{(const void*)w4330, "builder.js:46 function"},
{(const void*)w4413, "career.js:337 function"},
{(const void*)w4459, "career.js:494 function"},
{(const void*)f4474, "career.js:631 mayEnter"},
{(const void*)w4607, "shopyard.js:7 function"},
{(const void*)w4819, "shopdrive.js:32 function"},
{(const void*)w4886, "shophome.js:60 function"},
{(const void*)w4894, "shophome.js:64 function"},
{(const void*)w4919, "shophome.js:110 function"},
{(const void*)w4934, "shopshed.js:17 function"},
{(const void*)w5034, "shopshed.js:233 fx"},
{(const void*)w5177, "shopacts.js:65 at"},
{(const void*)w5331, "shopbig.js:52 view"},
{(const void*)w5355, "tin.js:23 go4"},
{(const void*)w5395, "main.js:190 function"},
{(const void*)f5402, "main.js:268 setRule"}, {(const void*)w5402, "main.js:268 setRule"},
{(const void*)w5473, "report.js:24 event"},
{(const void*)w5484, "report.js:42 function"},
{(const void*)w5522, "roadshape.js:20 oursAt"},
{(const void*)f5671, "draw.js:223 k"}, {(const void*)w5671, "draw.js:223 k"},
{(const void*)w5773, "dials2.js:211 live"},
{(const void*)w5779, "dials2.js:221 function"},
{(const void*)w5901, "dials.js:68 function"},
{(const void*)w5943, "dials.js:150 function"},
{(const void*)w5975, "dials.js:237 live"},
{(const void*)w6079, "dials.js:395 back"},
{(const void*)w6172, "form.js:39 quadraticCurveTo"},
{(const void*)f6199, "water.js:47 r"},
{(const void*)w6214, "water.js:83 view"},
{(const void*)w6356, "germanydom.js:93 oldmarket"},
{(const void*)w6387, "alpsview.js:50 redtrain"},
{(const void*)f6410, "alpsview.js:78 top2"},
{(const void*)f6418, "alpsview.js:85 veil4"},
{(const void*)w6586, "germanyland.js:40 stacks"},
{(const void*)w6617, "germanyland.js:73 panes"},
{(const void*)w6635, "germanyland.js:162 function"},
{(const void*)w6746, "europe.js:29 species"},
{(const void*)w6896, "roadclose.js:16 tail"},
{(const void*)f6955, "roadroom.js:56 at11"},
{(const void*)w7139, "figure.js:103 tree"},
{(const void*)w7238, "roadside.js:29 ground"},
{(const void*)w7284, "roadyard.js:25 box3"},
{(const void*)w7367, "roadstop.js:119 others"},
{(const void*)g7419, "stationlocal.js:7 function"}, {(const void*)w7419, "stationlocal.js:7 function"},
{(const void*)w7422, "stationlocal.js:9 function"},
{(const void*)g7486, "stationplays.js:75 function"}, {(const void*)w7486, "stationplays.js:75 function"},
{(const void*)g7489, "stationplays.js:76 function"}, {(const void*)w7489, "stationplays.js:76 function"},
{(const void*)g7570, "stationplays.js:125 function"}, {(const void*)w7570, "stationplays.js:125 function"},
{(const void*)w7579, "stationway.js:48 ours"},
{(const void*)w7657, "stationlife.js:134 function"},
{(const void*)w7830, "roadsky.js:71 hang"},
{(const void*)w7899, "paint.js:75 draw"},
{(const void*)w7903, "paint.js:77 function"},
{(const void*)w7976, "carart.js:1331 function"},
{(const void*)w8064, "roadage.js:114 function"},
{(const void*)w8129, "cloudpaint.js:90 tow"},
{(const void*)w8140, "cloudpaint.js:133 function"},
{(const void*)w8181, "clouds.js:87 function"},
{(const void*)w8185, "clouds.js:109 side2"},
{(const void*)w8190, "clouds.js:119 blend_"},
{(const void*)w8421, "light.js:154 constructor"},
{(const void*)w8583, "alpsvillage.js:13 function"},
{(const void*)w8725, "alpslittles.js:43 cheesefire"},
{(const void*)w8776, "alps.js:80 shop"},
{(const void*)w8814, "nevadaview.js:36 head2"},
{(const void*)w8829, "nevadaview.js:59 rig"},
{(const void*)w8841, "nevadaview.js:161 function"},
{(const void*)w8894, "nevadaview.js:264 pronghorn"},
{(const void*)w9065, "nevadathird.js:26 species"},
{(const void*)w9230, "nevadalittles.js:19 function"},
{(const void*)w9273, "nevadalittles.js:78 showgirls"},
{(const void*)w9307, "nevadalittles.js:119 sleddogs"},
{(const void*)w9369, "nevadacity.js:5 day8"},
{(const void*)w9614, "africalittles.js:81 handcart"},
{(const void*)w9650, "africaview.js:23 kraal"},
{(const void*)w9659, "africaview.js:29 function"},
{(const void*)w9670, "africaview.js:38 windpump"},
{(const void*)w9843, "asiaview.js:16 disc"},
{(const void*)w9874, "asiaview.js:53 banana"},
{(const void*)w10056, "asiaplaces.js:187 function"},
{(const void*)w10106, "asiaplaces.js:247 foodcarts"},
{(const void*)f10137, "africaplaces.js:90 band5"},
{(const void*)w10243, "africa.js:9 night4"},
{(const void*)w10390, "asia.js:17 softly"},
{(const void*)w10493, "floridaview.js:164 function"},
{(const void*)w10756, "floridaplaces.js:240 function"},
{(const void*)w10786, "floridaplaces.js:278 function"},
{(const void*)w10867, "florida.js:65 function"},
{(const void*)w10925, "moonplace.js:17 function"},
{(const void*)w11001, "moontown.js:13 function"},
{(const void*)w11033, "moontown.js:57 goal"},
{(const void*)w11039, "moontown.js:62 statue"},
{(const void*)w11138, "mooncity.js:127 PY"},
{(const void*)w11223, "moonlockview.js:125 function"},
{(const void*)w11409, "japankit.js:48 halo4"},
{(const void*)w11464, "japantokyo.js:5 turnOf"},
{(const void*)w11467, "japantokyo.js:7 signOn"},
{(const void*)w11502, "japantokyo.js:155 function"},
{(const void*)w11515, "japantowns.js:8 lantern"},
{(const void*)w11525, "japansights.js:7 lot2"},
{(const void*)f11572, "japanplaces.js:42 y"},
{(const void*)w11574, "japanplaces.js:46 bamboogrove"},
{(const void*)w11592, "japanplaces.js:67 brewery"},
{(const void*)w11720, "japanlittles.js:112 anglers"},
{(const void*)w11761, "japanlittles.js:152 function"},
{(const void*)w11789, "japan.js:4 eve4"},
{(const void*)w11883, "stamps.js:68 function"},
{(const void*)w11895, "rails.js:11 near"},
{(const void*)f12120, "moon.js:118 add9"},
{(const void*)w12137, "moon.js:132 street"},
{(const void*)w12306, "houses.js:4 key2"},
{(const void*)w12407, "scene.js:70 function"},
{(const void*)w12410, "scene.js:71 function"},
{(const void*)f12487, "scene.js:137 W6"},
{(const void*)w12541, "scene.js:205 land"},
{(const void*)w12724, "traffic.js:168 vanface"},
{(const void*)w12725, "traffic.js:172 lid"},
{(const void*)w12781, "traffic.js:269 nose"},
{(const void*)w12880, "traffic.js:435 function"},
{(const void*)w12923, "traffic.js:505 nose"},
{(const void*)w12982, "traffic.js:615 front"},
{(const void*)w13019, "traffic.js:663 back"},
{(const void*)w13257, "street.js:145 bonnet"},
{(const void*)w13299, "street.js:505 function"},
{(const void*)w13446, "cars2.js:76 draw"},
{(const void*)w13538, "hoods.js:53 draw"},
{(const void*)w13689, "moonview.js:53 light"},
{(const void*)f13745, "others.js:34 n3"},
{(const void*)w13778, "fall.js:33 ball"},
{(const void*)w13874, "clocks.js:26 V"},
{(const void*)w13876, "clocks.js:32 bar"},
{(const void*)w13877, "clocks.js:34 pump"},
{(const void*)w13927, "clocks.js:220 set"},
{(const void*)w14128, "cab.js:29 constructor"},
{(const void*)w14173, "shopwrecks.js:1 pen"},
{(const void*)w14179, "shopwrecks.js:1 starSide"},
{(const void*)w14214, "shopthings.js:1 jack"},
{(const void*)w14244, "shopthings.js:19 constructor"},
{(const void*)w14251, "shopthings.js:26 function"},
{(const void*)w14297, "shopthings.js:103 pegboard"},
{(const void*)w14325, "shopthings.js:127 function"},
{(const void*)w14433, "scene.js:139 sip"},
{(const void*)w14468, "scene.js:250 clip"},
{(const void*)w14477, "scene.js:273 setCar"},
{(const void*)w14527, "scene.js:473 spraying"},
{(const void*)w14617, "crash.js:102 sparks"},
{(const void*)w14641, "ride.js:18 full"},
{(const void*)w14643, "ride.js:21 set7"},
{(const void*)w14734, "garage.js:15 function"},
{(const void*)w14760, "garage.js:53 function"},
{(const void*)w15054, "surroundlife.js:168 function"},
{(const void*)w15182, "surround.js:92 function"},
{(const void*)w15231, "surround.js:144 function"},
{(const void*)w15346, "surround.js:288 function"},
{(const void*)w15711, "tour.js:58 lefty"},
{(const void*)w15808, "rumble.js:10 can"},
{(const void*)w15991, "career.js:454 ok"},
{(const void*)w16034, "career.js:464 ok"},
{(const void*)w16072, "career.js:523 function"},
{(const void*)w16126, "career.js:590 on"},
{(const void*)w16144, "career.js:602 function"},
{(const void*)w16153, "career.js:640 tripFuel"},
{(const void*)w16344, "careerrun.js:44 tick"},
{(const void*)w16378, "careerrun.js:105 quiet"},
{(const void*)w16394, "shoprudy.js:58 dying"},
{(const void*)w16515, "shopollie.js:1 HALF"},
{(const void*)w16523, "shopollie.js:1 answer"},
{(const void*)w16603, "shopollie.js:102 function"},
{(const void*)w16676, "shopollie.js:181 function"},
{(const void*)w16753, "shopdrive.js:6 mixc11"},
{(const void*)w16797, "shophome.js:8 homeOf"},
{(const void*)w16823, "shophome.js:36 function"},
{(const void*)w16874, "shophome.js:119 rest4"},
{(const void*)w16889, "shophome.js:131 function"},
{(const void*)w16917, "shophome.js:141 function"},
{(const void*)w16919, "shophome.js:144 function"},
{(const void*)w16926, "shophome.js:146 function"},
{(const void*)w17030, "shopshed.js:116 play"},
{(const void*)w17082, "shopacts.js:169 function"},
{(const void*)w17126, "shoplife.js:25 function"},
{(const void*)w17248, "shopvoice.js:53 function"},
{(const void*)w17319, "shop.js:32 skip"},
{(const void*)w17404, "shop.js:112 function"},
{(const void*)w17408, "shop.js:116 function"},
{(const void*)w17449, "shopview.js:44 function"},
{(const void*)w17453, "shopview.js:50 label"},
{(const void*)w17500, "shopdeal.js:83 function"},
{(const void*)w17528, "shopbig.js:57 function"},
{(const void*)w17545, "shopfilm.js:28 sounds"},
{(const void*)w17559, "shopfilm.js:43 function"},
{(const void*)w17608, "firstplaces.js:73 function"},
{(const void*)w17641, "firstplaces.js:120 over"},
{(const void*)w17666, "firstplaces.js:162 function"},
{(const void*)w17703, "firstevening.js:74 function"},
{(const void*)w17734, "firstevening.js:145 calendar"},
{(const void*)w17764, "firstevening.js:176 function"},
{(const void*)w17773, "firstevening.js:180 function"},
{(const void*)w17791, "tin.js:16 function"},
{(const void*)w17796, "tin.js:16 function"},
{(const void*)w17825, "tin.js:84 photo"},
{(const void*)w17906, "weekcard.js:32 night9"},
{(const void*)w17951, "weekcard.js:92 live"},
{(const void*)w18123, "careerview.js:8 pic"},
{(const void*)w18138, "careerview.js:64 function"},
{(const void*)w18185, "careerview.js:135 function"},
{(const void*)w18200, "careerview.js:145 words"},
{(const void*)w18238, "careerview.js:187 function"},
{(const void*)w18264, "careerview.js:220 feel"},
{(const void*)w18365, "main.js:212 handUp"},
{(const void*)w18464, "main.js:296 level"},
{(const void*)w18468, "main.js:297 function"},
{(const void*)w18479, "main.js:305 function"},
{(const void*)w18542, "main.js:352 function"},
{(const void*)w18574, "main.js:402 paint"},
{(const void*)w18655, "main.js:430 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
