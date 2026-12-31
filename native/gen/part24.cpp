#include "game.hpp"
// keyword 9676
Value f27(Value el2_7813, Value word4_7814, Value q2_7815) { Globals& G = *now_; if (missing(q2_7815)) q2_7815 = TX(2); 
if (equal(get(get(el2_7813, NM(86), SITE(192)), NM(78), SITE(193)), word4_7814)) {
return undefined;
}
(void)({ const Value t292 = word4_7814; set(get(el2_7813, NM(86), SITE(194)), NM(78), t292, SITE(195)); t292; });
Value s2_7816 = element(G.KEYSIGN_329, word4_7814);
(void)({ const Value t293 = get(el2_7813, NM(18), SITE(196)); ({ const Value t294[] = {TX(61), Value(!!truthy(s2_7816))}; invoke(t293, NM(19), SITE(197), t294, uint32_t(2)); }); });
(void)({ const Value t295 = el2_7813; ({ const Value t296[] = {TX(69), word4_7814}; invoke(t295, NM(90), SITE(198), t296, uint32_t(2)); }); });
(void)({ const Value t297 = word4_7814; set(el2_7813, NM(91), t297, SITE(199)); t297; });
if (truthy(s2_7816)) {
(void)({ const Value t299 = glue({q2_7815, TX(70), ({ const Value t298 = element(G.SHORT3_349, word4_7814); truthy(t298) ? t298 : word4_7814; }), TX(58), s2_7816}); set(el2_7813, NM(92), t299, SITE(200)); t299; });
} else {
(void)({ const Value t300 = word4_7814; set(el2_7813, NM(93), t300, SITE(201)); t300; });
}
return undefined;
}
// fillRect 11111
Value w135(const Call& c) { (void)c; Value self = c.self;  const Value own9_8467 = c.fn->held_()[0]; Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8463 = c.fn->held_()[2]; const Value Y_8464 = c.fn->held_()[3]; const Value out10_8466 = c.fn->held_()[4]; Box* n3_8472 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_8575 = c[0]; Value y_8576 = c[1]; Value w_8577 = c[2]; Value h4_8578 = c[3]; 
(void)({ const Value t1328 = get(own9_8467, NM(46), SITE(911)); ({ const Value t1329[] = {self, x_8575, y_8576, w_8577, h4_8578}; invoke(t1328, NM(242), SITE(912), t1329, uint32_t(5)); }); });
(void)f121(listed({f116(self, x_8575, y_8576, M7_8468), f116(self, add(x_8575, w_8577), y_8576, M7_8468), ({ Value t1330 = add(x_8575, w_8577); f116(self, t1330, add(y_8576, h4_8578), M7_8468); }), f116(self, x_8575, add(y_8576, h4_8578), M7_8468)}), self, X_8463, Y_8464, out10_8466, n3_8472);
return undefined;
}
// art 11164
Value f140(Value K_8602, Value T5_8603, Value o_8604) { Globals& G = *now_; if (missing(o_8604)) o_8604 = Value(object()); 
Box* ox_8622 = box();
Box* P16_8623 = box();
const Value t1348 = K_8602; needObject(t1348); Value c2_8605 = get(t1348, NM(167), SITE(919)); Value css12_8606 = get(t1348, NM(268), SITE(920)); Value mixc17_8607 = get(t1348, NM(269), SITE(921)); Value L3_8608 = get(t1348, NM(198), SITE(922)); bool small11_8609 = !!truthy(get(T5_8603, NM(54), SITE(923))); double m3_8610 = ({ Value t1350 = get(T5_8603, NM(270), SITE(924)); (num(t1350) * num(({ const Value t1349 = get(o_8604, NM(271), SITE(925)); truthy(t1349) ? t1349 : Value(1.0); }))); }); Value dir_8611 = ({ const Value t1351 = get(o_8604, NM(152), SITE(926)); truthy(t1351) ? t1351 : Value(1.0); }); Value x_8612 = ({ Value t1353 = (small11_8609 ? get(T5_8603, NM(7), SITE(927)) : get(T5_8603, NM(122), SITE(928))); add(t1353, Value(((num(({ const Value t1352 = get(o_8604, NM(272), SITE(929)); truthy(t1352) ? t1352 : Value(0.0); })) * m3_8610) * num(dir_8611)))); }); double y_8613 = ({ Value t1355 = get(T5_8603, NM(8), SITE(930)); (num(t1355) - (num(({ const Value t1354 = get(o_8604, NM(273), SITE(931)); truthy(t1354) ? t1354 : Value(0.0); })) * m3_8610)); }); Value ink2_8614 = ({ const Value t1356 = get(T5_8603, NM(49), SITE(932)); truthy(t1356) ? t1356 : get(T5_8603, NM(274), SITE(933)); }); Value mat5_8615 = (small11_8609 ? get(T5_8603, NM(188), SITE(934)) : get(T5_8603, NM(275), SITE(935))); Value X_8616 = Value(function(w141, "X", 1, {x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), Value(m3_8610), dir_8611}, 2)); Value Y_8617 = Value(function(w142, "Y", 1, {Value(y_8613), Value(m3_8610)}, 2)); double w0_8618 = ((m3_8610 > 2.5) ? 1.0 : 0.7); bool edge5_8619 = (m3_8610 > 0.5); Value snow2_8620 = ({ const Value t1357[] = {K_8602}; call(G.snowOn_484, undefined, t1357, uint32_t(1)); }); Value col_8621 = Value(function(w143, "col", 1, {mat5_8615}, 2));
ox_8622->v = Value(0.0);
P16_8623->v = made(SHAPE(21), {Value(m3_8610), X_8616, Y_8617, dir_8611, col_8621, Value(function(w144, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_8622), 0)}, 0)), ({ const Value t1358[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_8615, undefined, t1358, uint32_t(1)); }), snow2_8620, get(T5_8603, NM(165), SITE(936)), c2_8605, Value(function(w145, "path", 1, {c2_8605, X_8616, Y_8617, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), Value(m3_8610), dir_8611, Value(y_8613)}, 0)), Value(function(w146, "area", 2, {Value(reinterpret_cast<uint64_t>(P16_8623), 0), col_8621, c2_8605, Value(edge5_8619), ink2_8614, Value(w0_8618), mat5_8615}, 0)), Value(function(w147, "box", 5, {Value(reinterpret_cast<uint64_t>(P16_8623), 0)}, 0)), Value(function(w148, "lines", 1, {ink2_8614, Value(w0_8618), c2_8605, X_8616, Y_8617, col_8621, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), Value(m3_8610), dir_8611, Value(y_8613), mat5_8615}, 0)), Value(function(w149, "beam", 6, {Value(reinterpret_cast<uint64_t>(P16_8623), 0), Value(m3_8610)}, 0)), Value(function(w150, "disc", 4, {c2_8605, X_8616, Y_8617, Value(m3_8610), col_8621, Value(edge5_8619), ink2_8614, Value(w0_8618), x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), dir_8611, Value(y_8613), mat5_8615}, 0)), Value(function(w151, "oval", 5, {c2_8605, X_8616, Y_8617, Value(m3_8610), col_8621, Value(edge5_8619), ink2_8614, Value(w0_8618), x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), dir_8611, Value(y_8613), mat5_8615}, 0)), Value(function(w152, "roof", 1, {snow2_8620, mat5_8615}, 2)), Value(function(w153, "dim", 1, {Value(reinterpret_cast<uint64_t>(P16_8623), 0), css12_8606, L3_8608, c2_8605}, 0)), Value(function(w154, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P16_8623), 0)}, 0)), Value(function(w155, "flood", 1, {L3_8608, Value(reinterpret_cast<uint64_t>(P16_8623), 0), c2_8605, Y_8617, css12_8606, Value(y_8613), Value(m3_8610)}, 0)), Value(function(w156, "gable", 7, {Value(reinterpret_cast<uint64_t>(P16_8623), 0), Value(m3_8610)}, 0)), Value(function(w157, "long", 7, {Value(reinterpret_cast<uint64_t>(P16_8623), 0)}, 0)), Value(function(w158, "panes", 8, {Value(m3_8610), X_8616, dir_8611, Y_8617, c2_8605, css12_8606, mixc17_8607, L3_8608, col_8621, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), Value(y_8613), mat5_8615}, 0)), Value(function(w159, "tube", 5, {Value(reinterpret_cast<uint64_t>(P16_8623), 0), Value(m3_8610), css12_8606, L3_8608, c2_8605}, 0)), Value(function(w161, "truss", 4, {Value(reinterpret_cast<uint64_t>(P16_8623), 0)}, 0)), Value(function(w163, "lamp", 2, {L3_8608, css12_8606, c2_8605, X_8616, Y_8617, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), Value(m3_8610), dir_8611, Value(y_8613)}, 0)), Value(function(w164, "lamps", 2, {L3_8608, X_8616, Y_8617, c2_8605, css12_8606, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), Value(m3_8610), dir_8611, Value(y_8613)}, 0)), Value(function(w166, "shine", 3, {L3_8608, c2_8605, X_8616, Y_8617, Value(m3_8610), css12_8606, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), dir_8611, Value(y_8613)}, 0)), Value(function(w167, "smoke", 5, {K_8602, mixc17_8607, L3_8608, c2_8605, X_8616, Value(m3_8610), Y_8617, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), dir_8611, Value(y_8613)}, 0)), Value(function(w168, "tree", 3, {Value(m3_8610), K_8602, c2_8605, X_8616, Y_8617, mat5_8615, col_8621, mixc17_8607, ink2_8614, L3_8608, css12_8606, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), dir_8611, Value(y_8613)}, 0)), Value(function(w170, "text", 4, {Value(m3_8610), c2_8605, K_8602, css12_8606, mixc17_8607, L3_8608, X_8616, Y_8617, x_8612, Value(reinterpret_cast<uint64_t>(ox_8622), 0), dir_8611, Value(y_8613)}, 0))});
return P16_8623->v;
}
Value w140(const Call& c) { (void)c;  return Value(f140(c[0], c[1], c[2])); }
// function 12950
Value w224(const Call& c) { (void)c;   const Value d_9352 = c.fn->held_()[0];  Value v_9376 = c[0]; 
return Value((num(v_9376) * (truthy(d_9352) ? 0.8 : 0.98)));
}
// hut2 18238
Value f290(Value K_9911, Value x_9912, Value y_9913, Value m3_9914, Value o_9915) { Globals& G = *now_; 
if (truthy(({ const Value t4063 = ({ const Value t4058 = get(({ Value t4056 = get(K_9911, NM(405), SITE(2591)); element(t4056, get(K_9911, NM(406), SITE(2592))); }), NM(407), SITE(2593)); truthy(t4058) ? t4058 : get(({ Value t4057 = get(K_9911, NM(405), SITE(2594)); element(t4057, get(K_9911, NM(408), SITE(2595))); }), NM(407), SITE(2596)); }); !truthy(t4063) ? t4063 : Value((({ Value t4062 = ({ const Value t4059[] = {get(get(K_9911, NM(157), SITE(2597)), NM(144), SITE(2598)), get(o_9915, NM(122), SITE(2599))}; call(G.pit_744, undefined, t4059, uint32_t(2)); }); (num(t4062) * num(({ const Value t4060 = get(K_9911, NM(157), SITE(2600)); ({ const Value t4061[] = {get(o_9915, NM(122), SITE(2601)), Value(function(w291, "", 1, {}, 2))}; invoke(t4060, NM(334), SITE(2602), t4061, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t4064 = K_9911; needObject(t4064); Value c2_9916 = get(t4064, NM(167), SITE(2603)); Value css12_9917 = get(t4064, NM(268), SITE(2604)); Value mixc17_9918 = get(t4064, NM(269), SITE(2605)); Value L3_9919 = get(t4064, NM(198), SITE(2606)); Value sd_9920 = get(get(K_9911, NM(157), SITE(2607)), NM(144), SITE(2608)); Value type_9922 = get(({ const Value t4065 = get(K_9911, NM(157), SITE(2609)); ({ const Value t4066[] = {get(o_9915, NM(122), SITE(2610)), Value(12.0)}; invoke(t4065, NM(54), SITE(2611), t4066, uint32_t(2)); }); }), NM(409), SITE(2612));
if ((equal(type_9922, TX(205)) && (less(({ const Value t4067 = get(K_9911, NM(79), SITE(2613)); ({ const Value t4068[] = {get(o_9915, NM(122), SITE(2614)), get(o_9915, NM(146), SITE(2615))}; invoke(t4067, NM(54), SITE(2616), t4068, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9915, NM(146), SITE(2617)), Value(150.0), 1) && less(({ const Value t4069 = get(K_9911, NM(79), SITE(2618)); ({ const Value t4070[] = {get(o_9915, NM(122), SITE(2619))}; invoke(t4069, NM(64), SITE(2620), t4070, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9923 = ({ const Value t4071 = element(G.FARM_762, type_9922); !t4071.none() ? t4071 : Value(0.0); });
if (less(f292(1.0, sd_9920, o_9915), Value(0.14), 0)) {
(void)(k_9923 = ({ Value t4072 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t4072, k_9923); }));
}
Value dim15_9924 = Value(function(w293, "dim15", 1, {css12_9917, mixc17_9918, K_9911, o_9915, L3_9919}, 2)); Value X_9926 = Value(function(w295, "X", 1, {x_9912, m3_9914}, 2)); Value Yb_9927 = Value(function(w296, "Yb", 1, {y_9913, m3_9914}, 2)); Value ink2_9928 = ({ const Value t4073[] = {({ const Value t4074[] = {get(K_9911, NM(49), SITE(2621)), get(L3_9919, NM(308), SITE(2622)), ({ const Value t4075 = K_9911; ({ const Value t4076[] = {get(o_9915, NM(146), SITE(2623))}; invoke(t4075, NM(324), SITE(2624), t4076, uint32_t(1)); }); })}; call(mixc17_9918, undefined, t4074, uint32_t(3)); }), Value((less(get(o_9915, NM(146), SITE(2625)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9917, undefined, t4073, uint32_t(2)); });
(void)({ const Value t4077 = ink2_9928; set(c2_9916, NM(185), t4077, SITE(2626)); t4077; });
(void)({ const double t4078 = 0.7; set(c2_9916, NM(189), Value(t4078), SITE(2627)); t4078; });
Value walls2_9930 = Value(array()); double w_9933 = (9.0 + (5.0 * num(f292(2.0, sd_9920, o_9915)))); Value TI_9934 = ({ Value t4079 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t4079, double(i32((num(f292(3.0, sd_9920, o_9915)) * 3.0)) | i32(0.0))); });
double W9_9935 = w_9933;
if (equal(k_9923, Value(0.0))) {
{
if (less(f292(4.0, sd_9920, o_9915), Value(0.5), 0)) {
(void)({ double t4081 = (W9_9935 = (w_9933 + 4.0)); Value t4082 = ({ Value t4080 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t4080, double(i32((num(f292(5.0, sd_9920, o_9915)) * 3.0)) | i32(0.0))); }); f298(0.0, t4081, 5.0, 4.6, t4082, TI_9934, (less(f292(6.0, sd_9920, o_9915), Value(0.5), 0) ? 2.4 : 0.0), walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
} else {
(void)f299(0.0, w_9933, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9934, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913);
}
if (truthy(get(o_9915, NM(34), SITE(2628)))) {
(void)({ double t4083 = (W9_9935 + 3.0); f298(t4083, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9934, MISSING, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
}
}
} else {
if (equal(k_9923, Value(1.0))) {
{
(void)f299(0.0, w_9933, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9934, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913);
if (less(m3_9914, Value(0.9), 1)) {
{
(void)({ const Value t4084 = c2_9916; invoke(t4084, NM(186), SITE(2629), nullptr, uint32_t(0)); });
for (Walk t4085(listed({Value(2.8), Value(5.4)})); t4085.next();) { Value b_9958 = t4085.now();
{
(void)({ const Value t4086 = c2_9916; ({ const Value t4087[] = {f295(Value(0.0), x_9912, m3_9914), Value(f296(b_9958, y_9913, m3_9914))}; invoke(t4086, NM(193), SITE(2630), t4087, uint32_t(2)); }); });
(void)({ const Value t4088 = c2_9916; ({ const Value t4089[] = {f295(Value(w_9933), x_9912, m3_9914), Value(f296(b_9958, y_9913, m3_9914))}; invoke(t4088, NM(192), SITE(2631), t4089, uint32_t(2)); }); });
}
}
{ double e_9959 = 0.0;
for (; (e_9959 <= 4.0); (e_9959 = (e_9959 + 1.0))) {
{
(void)({ const Value t4091 = c2_9916; ({ const Value t4092[] = {f295(Value(((w_9933 * e_9959) / 4.0)), x_9912, m3_9914), Value(f296(Value(2.8), y_9913, m3_9914))}; invoke(t4091, NM(193), SITE(2632), t4092, uint32_t(2)); }); });
(void)({ const Value t4093 = c2_9916; ({ const Value t4094[] = {f295(Value(((w_9933 * e_9959) / 4.0)), x_9912, m3_9914), Value(f296(Value(5.4), y_9913, m3_9914))}; invoke(t4093, NM(192), SITE(2633), t4094, uint32_t(2)); }); });
}
} }
(void)({ const Value t4095 = f293(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919); set(c2_9916, NM(185), t4095, SITE(2634)); t4095; });
(void)({ const double t4096 = 0.8; set(c2_9916, NM(189), Value(t4096), SITE(2635)); t4096; });
(void)({ const Value t4097 = c2_9916; invoke(t4097, NM(190), SITE(2636), nullptr, uint32_t(0)); });
(void)({ const Value t4098 = ink2_9928; set(c2_9916, NM(185), t4098, SITE(2637)); t4098; });
}
}
if (truthy(get(o_9915, NM(34), SITE(2638)))) {
(void)f298((w_9933 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9934, 1.0, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913);
}
}
} else {
if (equal(k_9923, Value(2.0))) {
{
(void)({ Value t4099 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_9935 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f297(t4099, f293(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4100 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f297(t4100, f293(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4101 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f297(t4101, f294(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9911, dim15_9924, css12_9917, mixc17_9918, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
}
} else {
if (equal(k_9923, Value(3.0))) {
{
(void)({ double t4102 = (W9_9935 = (w_9933 + 7.0)); Value t4103 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4104 = (less(f292(4.0, sd_9920, o_9915), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9934); f298(0.0, t4102, 2.9, 6.2, t4103, t4104, (less(f292(5.0, sd_9920, o_9915), Value(0.6), 0) ? 3.0 : 0.0), walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
if (truthy(get(o_9915, NM(34), SITE(2639)))) {
(void)({ double t4105 = (W9_9935 + 4.0); Value t4106 = listed({Value(140.0), Value(80.0), Value(64.0)}); f298(t4105, 17.0, 3.4, 6.6, t4106, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
}
}
} else {
if (equal(k_9923, Value(4.0))) {
{
(void)({ Value t4107 = listed({Value(218.0), Value(210.0), Value(192.0)}); f299(0.0, (w_9933 * 0.9), 6.4, 5.0, t4107, G.SLATE_482, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
if (truthy(get(o_9915, NM(34), SITE(2640)))) {
(void)({ Value t4108 = listed({Value(200.0), Value(188.0), Value(166.0)}); f298(w_9933, 10.0, 5.0, 4.0, t4108, G.SLATE_482, 1.0, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
}
}
} else {
if (equal(k_9923, Value(5.0))) {
{
(void)({ double t4109 = (W9_9935 = (w_9933 + 3.0)); Value t4110 = listed({Value(226.0), Value(220.0), Value(204.0)}); f299(0.0, t4109, 5.8, 3.0, t4110, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4111 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_9935 / 2.0)), Value(8.4)}), listed({Value(W9_9935), Value(5.8)}), listed({Value(W9_9935), Value(3.2)})}); f297(t4111, f293(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
if (truthy(get(o_9915, NM(34), SITE(2641)))) {
{
(void)({ double t4112 = W9_9935; Value t4113 = listed({Value(112.0), Value(82.0), Value(60.0)}); f298(t4112, 15.0, 5.0, 3.4, t4113, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
}
}
}
} else {
if (equal(k_9923, Value(6.0))) {
{
double n3_9960 = (truthy(get(o_9915, NM(34), SITE(2642))) ? 4.0 : 2.0);
{ double e_9961 = 0.0;
for (; (e_9961 < n3_9960); (e_9961 = (e_9961 + 1.0))) {
(void)({ double t4117 = (e_9961 * 9.4); f298(t4117, 8.6, 5.4, 3.6, ({ Value t4116 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4116, Jmod(double(i32(({ double t4115 = (num(f292(4.0, sd_9920, o_9915)) * 3.0); (t4115 + e_9961); })) | i32(0.0)), 3.0)); }), TI_9934, 0.6, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
} }
(void)(W9_9935 = (n3_9960 * 9.4));
}
} else {
if (equal(k_9923, Value(7.0))) {
{
(void)f299(0.0, w_9933, 5.4, 5.4, ({ Value t4118 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4118, double(i32((num(f292(5.0, sd_9920, o_9915)) * 3.0)) | i32(0.0))); }), TI_9934, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913);
if (truthy(get(o_9915, NM(34), SITE(2643)))) {
(void)f298((w_9933 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9934, MISSING, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913);
}
}
} else {
if (equal(k_9923, Value(8.0))) {
{
(void)({ double t4119 = (W9_9935 = (w_9933 + 3.0)); Value t4120 = listed({Value(150.0), Value(132.0), Value(112.0)}); f298(0.0, t4119, 5.4, 5.0, t4120, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4121 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_9935), Value(2.6)}), listed({Value(W9_9935), Value(0.0)})}); f297(t4121, f293(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
}
} else {
{
(void)({ double t4122 = (W9_9935 = (w_9933 + 3.0)); Value t4123 = listed({Value(228.0), Value(226.0), Value(218.0)}); f298(0.0, t4122, 6.4, 3.6, t4123, (less(f292(4.0, sd_9920, o_9915), Value(0.5), 0) ? TI_9934 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9930, dim15_9924, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919, c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4124 = listed({listed({Value((W9_9935 * 0.34)), Value(0.0)}), listed({Value((W9_9935 * 0.34)), Value(7.4)}), listed({Value((W9_9935 * 0.5)), Value(9.6)}), listed({Value((W9_9935 * 0.66)), Value(7.4)}), listed({Value((W9_9935 * 0.66)), Value(0.0)})}); f297(t4124, f293(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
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
if (equal(k_9923, Value(2.0))) {
(void)({ const Value t4125 = walls2_9930; ({ const Value t4126[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4125, NM(2), SITE(2644), t4126, uint32_t(1)); }); });
}
if (less(m3_9914, Value(0.6), 1)) {
(void)({ const Value t4127[] = {c2_9916, walls2_9930, X_9926, Yb_9927, m3_9914, dim15_9924, Value(!equal(k_9923, Value(6.0)))}; call(G.panes_763, undefined, t4127, uint32_t(7)); });
}
if (less(get(o_9915, NM(231), SITE(2645)), Value(0.01), 1)) {
{
Value s2_9962 = ({ const Value t4128[] = {Value((1.5 * num(m3_9914))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t4128, uint32_t(3)); });
(void)({ const Value t4130 = ({ const Value t4129[] = {G.WARM4_479, get(o_9915, NM(231), SITE(2646))}; call(css12_9917, undefined, t4129, uint32_t(2)); }); set(c2_9916, NM(27), t4130, SITE(2647)); t4130; });
(void)({ const Value t4131 = c2_9916; ({ const Value t4132[] = {f295(Value((W9_9935 * 0.2)), x_9912, m3_9914), Value(f296(Value(2.6), y_9913, m3_9914)), s2_9962, Value((num(s2_9962) * 1.1))}; invoke(t4131, NM(46), SITE(2648), t4132, uint32_t(4)); }); });
if (less(f292(8.0, sd_9920, o_9915), Value(0.6), 0)) {
(void)({ const Value t4133 = c2_9916; ({ const Value t4134[] = {f295(Value((W9_9935 * 0.62)), x_9912, m3_9914), Value(f296(Value(2.6), y_9913, m3_9914)), s2_9962, Value((num(s2_9962) * 1.1))}; invoke(t4133, NM(46), SITE(2649), t4134, uint32_t(4)); }); });
}
if (less(f292(9.0, sd_9920, o_9915), Value(0.3), 0)) {
(void)({ const Value t4135 = c2_9916; ({ const Value t4136[] = {f295(Value((W9_9935 * 0.4)), x_9912, m3_9914), Value(f296(Value(5.0), y_9913, m3_9914)), s2_9962, s2_9962}; invoke(t4135, NM(46), SITE(2650), t4136, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w290(const Call& c) { (void)c;  return Value(f290(c[0], c[1], c[2], c[3], c[4])); }
// r 18353
Value w301(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9967 = c.fn->held_()[0];  Value n3_9999 = c[0]; 
return ({ const Value t4424[] = {get(o_9967, NM(144), SITE(2820)), n3_9999}; call(G.hash_260, undefined, t4424, uint32_t(2)); });
}
// trend 20475
Value w327(const Call& c) { (void)c;   Box* top3_10222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_10214 = c.fn->held_()[1]; Box* peak3_10221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_10278 = c.fn->held_()[3]; const Value Hb_10215 = c.fn->held_()[4];  Value x2_10283 = c[0]; 
return (less(x2_10283, top3_10222->v, 0) ? f325(x2_10283, Ha_10214, peak3_10221, top3_10222, run9_10278) : f326(x2_10283, Hb_10215, peak3_10221, top3_10222, run9_10278));
}
// function 20827
Value w392(const Call& c) { (void)c;   Box* x_10536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_10538 = c[0]; 
return Value(((((((equal(get(i_10538, NM(57), SITE(3379)), TX(83)) || equal(get(i_10538, NM(57), SITE(3380)), TX(48))) || equal(get(i_10538, NM(57), SITE(3381)), TX(41))) || equal(get(i_10538, NM(57), SITE(3382)), TX(42))) && ({ Value t5309 = x_10536->v; less(t5309, Value((num(get(i_10538, NM(7), SITE(3383))) - 260.0)), 1); })) && ({ Value t5312 = x_10536->v; less(t5312, add(({ Value t5311 = get(i_10538, NM(7), SITE(3384)); add(t5311, ({ const Value t5310 = get(i_10538, NM(59), SITE(3385)); truthy(t5310) ? t5310 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_10538, NM(57), SITE(3386)), TX(222)) || equal(get(i_10538, NM(57), SITE(3387)), TX(226))) && (std::fabs(({ Value t5313 = x_10536->v; (num(t5313) - num(get(i_10538, NM(7), SITE(3388)))); })) < 90.0))));
}
// function 20908
Value w446(const Call& c) { (void)c;   Box* c2_10702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_10705 = Value(array());
Value e_10707 = f442(f407(c2_10702->v, journeys9_10150, JOURNEYS_10144, seed2_10140), land2_10142, REG_10143, seed2_10140);
{ double i_10713 = 1.0;
for (; ({ double t5554 = i_10713; less(Value(t5554), lengthOf(get(c2_10702->v, NM(501), SITE(3602)), SITE(3603)), 0); }); (i_10713 = (i_10713 + 1.0))) {
(void)({ Value t5559 = ({ Value t5556 = get(c2_10702->v, NM(137), SITE(3604)); add(t5556, get(({ Value t5555 = get(c2_10702->v, NM(501), SITE(3605)); element(t5555, i_10713); }), NM(7), SITE(3606))); }); Value t5560 = get(({ Value t5557 = get(c2_10702->v, NM(501), SITE(3607)); element(t5557, (i_10713 - 1.0)); }), NM(50), SITE(3608)); f447(t5559, t5560, get(({ Value t5558 = get(c2_10702->v, NM(501), SITE(3609)); element(t5558, i_10713); }), NM(50), SITE(3610)), r_10705); });
} }
if (!equal(e_10707, get(({ const Value t5561 = get(c2_10702->v, NM(501), SITE(3611)); ({ const Value t5562[] = {Value((-1.0))}; invoke(t5561, NM(54), SITE(3612), t5562, uint32_t(1)); }); }), NM(50), SITE(3613)))) {
(void)({ Value t5565 = get(c2_10702->v, NM(76), SITE(3614)); f447(t5565, get(({ const Value t5563 = get(c2_10702->v, NM(501), SITE(3615)); ({ const Value t5564[] = {Value((-1.0))}; invoke(t5563, NM(54), SITE(3616), t5564, uint32_t(1)); }); }), NM(50), SITE(3617)), e_10707, r_10705); });
}
return r_10705;
}
// trip 21275
Value f489(Value o_10931, double m3_10932, Value acc_10933, double top3_10934) { 
Value k_10935 = get(o_10931, NM(570), SITE(3829));
if (truthy(({ const Value t5849 = ({ const Value t5848 = ({ const Value t5847 = ({ const Value t5846 = ({ const Value t5844 = ({ const Value t5842 = k_10935; !truthy(t5842) ? t5842 : Value(({ Value t5841 = get(k_10935, NM(7), SITE(3830)); equal(t5841, get(o_10931, NM(54), SITE(3831))); })); }); !truthy(t5844) ? t5844 : Value(({ Value t5843 = get(k_10935, NM(565), SITE(3832)); equal(t5843, get(o_10931, NM(561), SITE(3833))); })); }); !truthy(t5846) ? t5846 : Value(({ Value t5845 = get(k_10935, NM(208), SITE(3834)); equal(t5845, get(o_10931, NM(562), SITE(3835))); })); }); !truthy(t5847) ? t5847 : Value(equal(get(k_10935, NM(270), SITE(3836)), Value(m3_10932))); }); !truthy(t5848) ? t5848 : Value(equal(get(k_10935, NM(134), SITE(3837)), acc_10933)); }); !truthy(t5849) ? t5849 : Value(equal(get(k_10935, NM(13), SITE(3838)), Value(top3_10934))); }))) {
return get(k_10935, NM(571), SITE(3839));
}
Value C6_10936 = f486((({ Value t5850 = get(o_10931, NM(562), SITE(3842)); equal(t5850, ({ 0.0; undefined; })); }) ? made(SHAPE(78), {get(o_10931, NM(87), SITE(3840)), get(o_10931, NM(561), SITE(3841)), Value(0.0), Value(0.0)}) : o_10931), m3_10932, acc_10933, top3_10934, Value(2.0));
(void)({ const Value t5851 = made(SHAPE(79), {get(o_10931, NM(54), SITE(3843)), get(o_10931, NM(561), SITE(3844)), get(o_10931, NM(562), SITE(3845)), Value(m3_10932), acc_10933, Value(top3_10934), C6_10936}); set(o_10931, NM(570), t5851, SITE(3846)); t5851; });
return C6_10936;
}
// paintLoad 21443
Value w493(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10958 = c[0]; Value c2_10959 = c[1]; const Value t5879 = listOf(c[2]); Value x02_10960 = element(t5879, 0.0); Value y02_10961 = element(t5879, 1.0); Value size2_10962 = element(t5879, 2.0); Value P16_10963 = c[3]; 
double k_10964 = (num(size2_10962) / 340.0);
for (Keys t5880(element(G.PICS_889, kind3_10958)); t5880.next();) { Value n3_10965 = t5880.now();
{
const Value t5881 = listOf(element(element(G.AT_883, kind3_10958), n3_10965)); Value x_10966 = element(t5881, 0.0); Value y_10967 = element(t5881, 1.0); Value w_10968 = element(t5881, 2.0); Value h4_10969 = element(t5881, 3.0); Value s2_10970 = element(t5881, 4.0); double a2_10971 = (k_10964 * num(s2_10970)); double m3_10972 = (2.0 / a2_10971);
(void)({ const Value t5882 = c2_10959; invoke(t5882, NM(35), SITE(3860), nullptr, uint32_t(0)); });
(void)({ const Value t5883 = c2_10959; ({ const Value t5884[] = {Value(a2_10971), Value(0.0), Value(0.0), Value((-a2_10971)), add(add(x02_10960, Value((num(x_10966) * k_10964))), Value(4.0)), add(add(y02_10961, Value((num(add(y_10967, Value((num(h4_10969) * num(s2_10970))))) * k_10964))), Value(4.0))}; invoke(t5883, NM(572), SITE(3861), t5884, uint32_t(6)); }); });
(void)({ const Value t5885 = c2_10959; invoke(t5885, NM(186), SITE(3862), nullptr, uint32_t(0)); });
(void)({ const Value t5886 = c2_10959; ({ const Value t5887[] = {Value((-m3_10972)), Value((-m3_10972)), add(w_10968, Value((2.0 * m3_10972))), add(h4_10969, Value((2.0 * m3_10972)))}; invoke(t5886, NM(250), SITE(3863), t5887, uint32_t(4)); }); });
(void)({ const Value t5888 = c2_10959; invoke(t5888, NM(322), SITE(3864), nullptr, uint32_t(0)); });
(void)({ const Value t5889 = element(G.PICS_889, kind3_10958); const Value t5890 = element(t5889, n3_10965); ({ const Value t5891[] = {P16_10963, w_10968, h4_10969}; call(t5890, t5889, t5891, uint32_t(3)); }); });
(void)({ const Value t5892 = c2_10959; invoke(t5892, NM(40), SITE(3865), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23347
Value w550(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_11535 = c.fn->held_()[0]; const Value d_11534 = c.fn->held_()[1]; const Value tubes2_11537 = c.fn->held_()[2]; const Value tips_11536 = c.fn->held_()[3];  Value t_11547 = c[0]; Value n3_11548 = c[1]; 
if (truthy(({ Value t6838; t6838 = ({ const Value t6839 = get(out10_11535, NM(605), SITE(4293)); if (t6839.none()) goto L6837; ({ const Value t6840[] = {n3_11548}; invoke(t6839, NM(58), SITE(4294), t6840, uint32_t(1)); }); }); L6837: t6838; }))) {
return undefined;
}
Value l_11549 = ({ const Value t6841[] = {t_11547}; call(G.nums_957, undefined, t6841, uint32_t(1)); });
if (truthy(({ const Value t6842 = regex(TX(326), ""); ({ const Value t6843[] = {t_11547}; invoke(t6842, NM(88), SITE(4295), t6843, uint32_t(1)); }); }))) {
{
const Value t6850 = listOf(({ const Value t6848 = ({ const Value t6846 = ({ const Value t6844 = t_11547; ({ const Value t6845[] = {Value(2.0)}; invoke(t6844, NM(237), SITE(4296), t6845, uint32_t(1)); }); }); ({ const Value t6847[] = {TX(1)}; invoke(t6846, NM(20), SITE(4297), t6847, uint32_t(1)); }); }); ({ const Value t6849[] = {global(NM(601), SITE(4298))}; invoke(t6848, NM(16), SITE(4299), t6849, uint32_t(1)); }); })); Value x_11567 = element(t6850, 0.0); Value y_11568 = element(t6850, 1.0); Value w_11569 = element(t6850, 2.0); Value h4_11570 = element(t6850, 3.0);
(void)(l_11549 = listed({listed({Value((num(x_11567) - (num(w_11569) / 2.0))), Value((num(y_11568) - (num(h4_11570) / 2.0)))}), listed({add(x_11567, Value((num(w_11569) / 2.0))), Value((num(y_11568) - (num(h4_11570) / 2.0)))}), listed({add(x_11567, Value((num(w_11569) / 2.0))), add(y_11568, Value((num(h4_11570) / 2.0)))}), listed({Value((num(x_11567) - (num(w_11569) / 2.0))), add(y_11568, Value((num(h4_11570) / 2.0)))})}));
}
}
if (less(lengthOf(l_11549, SITE(4300)), Value(3.0), 0)) {
return undefined;
}
Value X_11550 = ({ const Value t6851 = l_11549; ({ const Value t6852[] = {Value(function(w551, "", 1, {}, 2))}; invoke(t6851, NM(16), SITE(4301), t6852, uint32_t(1)); }); }); Value Y_11551 = ({ const Value t6853 = l_11549; ({ const Value t6854[] = {Value(function(w552, "", 1, {}, 2))}; invoke(t6853, NM(16), SITE(4302), t6854, uint32_t(1)); }); }); double x02_11552 = num(({ const Value t6855 = global(NM(14), SITE(4303)); ({ Arr* t6856 = array(1); spread(t6856, X_11550); const Value t6856r = invoke(t6855, NM(257), SITE(4304), t6856->a, uint32_t(t6856->n)); keep(t6856); t6856r; }); })); double x12_11553 = num(({ const Value t6857 = global(NM(14), SITE(4305)); ({ Arr* t6858 = array(1); spread(t6858, X_11550); const Value t6858r = invoke(t6857, NM(256), SITE(4306), t6858->a, uint32_t(t6858->n)); keep(t6858); t6858r; }); })); double y02_11554 = num(({ const Value t6859 = global(NM(14), SITE(4307)); ({ Arr* t6860 = array(1); spread(t6860, Y_11551); const Value t6860r = invoke(t6859, NM(257), SITE(4308), t6860->a, uint32_t(t6860->n)); keep(t6860); t6860r; }); })); double y12_11555 = num(({ const Value t6861 = global(NM(14), SITE(4309)); ({ Arr* t6862 = array(1); spread(t6862, Y_11551); const Value t6862r = invoke(t6861, NM(256), SITE(4310), t6862->a, uint32_t(t6862->n)); keep(t6862); t6862r; }); }));
if ((((((x12_11553 - x02_11552) > 60.0) || ((y12_11555 - y02_11554) > 13.0)) || (y12_11555 > 45.0)) || !truthy(({ const Value t6863 = get(d_11534, NM(607), SITE(4311)); ({ const Value t6864[] = {Value(function(w553, "", 1, {Value(x02_11552), Value(x12_11553), Value(y02_11554), Value(y12_11555)}, 2))}; invoke(t6863, NM(56), SITE(4312), t6864, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t6867 = ({ const Value t6866 = out10_11535; Value t6865 = get(t6866, NM(605), SITE(4313)); if (!truthy(t6865)) { t6865 = construct(global(NM(488), SITE(4315)), nullptr, uint32_t(0)); set(t6866, NM(605), t6865, SITE(4314)); } t6865; }); ({ const Value t6868[] = {n3_11548}; invoke(t6867, NM(246), SITE(4316), t6868, uint32_t(1)); }); });
double mx_11556 = ({ Value t6871 = ({ const Value t6869 = X_11550; ({ const Value t6870[] = {Value(function(w554, "", 2, {}, 2))}; invoke(t6869, NM(475), SITE(4317), t6870, uint32_t(1)); }); }); (num(t6871) / num(lengthOf(l_11549, SITE(4318)))); }); double my_11557 = ({ Value t6874 = ({ const Value t6872 = Y_11551; ({ const Value t6873[] = {Value(function(w555, "", 2, {}, 2))}; invoke(t6872, NM(475), SITE(4319), t6873, uint32_t(1)); }); }); (num(t6874) / num(lengthOf(l_11549, SITE(4320)))); });
double sx_11558 = 0.0; double sy_11559 = 0.0;
for (Walk t6875(l_11549); t6875.next();) { const Value t6876 = listOf(t6875.now()); Value x_11579 = element(t6876, 0.0); Value y_11580 = element(t6876, 1.0);
{
(void)(sx_11558 = ({ double t6877 = sx_11558; (t6877 + Jpow((num(x_11579) - mx_11556), 2.0)); }));
(void)(sy_11559 = ({ double t6879 = sy_11559; (t6879 + ({ double t6878 = (num(x_11579) - mx_11556); (t6878 * (num(y_11580) - my_11557)); })); }));
}
}
double lean5_11560 = Jmax((-0.7), Jmin(0.7, (truthy(sx_11558) ? ({ double t6880 = sy_11559; (t6880 / sx_11558); }) : 0.0))); double k_11561 = (1.0 / Jhypot(1.0, lean5_11560)); double nx_11562 = ((-lean5_11560) * k_11561); double ny_11563 = k_11561;
double lo_11564 = 1000000000.0; double hi_11565 = (-1000000000.0);
for (Walk t6881(l_11549); t6881.next();) { const Value t6882 = listOf(t6881.now()); Value x_11581 = element(t6882, 0.0); Value y_11582 = element(t6882, 1.0);
{
double v_11583 = ({ double t6883 = ((num(x_11581) - mx_11556) * nx_11562); (t6883 + ((num(y_11582) - my_11557) * ny_11563)); });
(void)(lo_11564 = Jmin(lo_11564, v_11583));
(void)(hi_11565 = Jmax(hi_11565, v_11583));
}
}
double yc_11566 = (my_11557 + ((x12_11553 - mx_11556) * lean5_11560));
(void)({ const Value t6884 = tubes2_11537; ({ const Value t6885[] = {made(SHAPE(87), {Value(Jmax(1.3, (({ double t6886 = hi_11565; (t6886 - lo_11564); }) * 0.36))), TX(78), ({ const Value t6887 = Value(function(w556, "", 1, {Value(x12_11553), Value(yc_11566)}, 2)); ({ const Value t6888[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_11553))))}; call(t6887, undefined, t6888, uint32_t(1)); }); })})}; invoke(t6884, NM(2), SITE(4321), t6885, uint32_t(1)); }); });
(void)({ const Value t6889 = tips_11536; ({ const Value t6890[] = {made(SHAPE(89), {t_11547, Value(mx_11556), Value(my_11557), Value(nx_11562), Value(ny_11563), Value(lo_11564), Value(hi_11565), Value(x02_11552), Value(x12_11553)})}; invoke(t6889, NM(2), SITE(4322), t6890, uint32_t(1)); }); });
return undefined;
}
// function 23356
Value w553(const Call& c) { (void)c;   const double x02_11552 = num(c.fn->held_()[0]); const double x12_11553 = num(c.fn->held_()[1]); const double y02_11554 = num(c.fn->held_()[2]); const double y12_11555 = num(c.fn->held_()[3]);  const Value t6891 = listOf(c[0]); Value x_11573 = element(t6891, 0.0); Value y_11574 = element(t6891, 1.0); 
return Value((((less(x_11573, Value((x02_11552 - 7.0)), 1) && less(x_11573, Value((x12_11553 + 7.0)), 0)) && less(y_11574, Value((y02_11554 - 5.0)), 1)) && less(y_11574, Value((y12_11555 + 5.0)), 0)));
}
// function 26434
Value w628(const Call& c) { (void)c;     Value h4_12112 = c[0]; 
return h4_12112;
}
// aboard 27966
Value f697(Value c2_12549, Value o_12550, Value q2_12551, Value T5_12552) { Globals& G = *now_; 
if (truthy(({ const Value t9634 = get(o_12550, NM(724), SITE(6340)); truthy(t9634) ? t9634 : Value(!truthy(({ const Value t9632 = G.OPEN3_1034; ({ const Value t9633[] = {get(o_12550, NM(87), SITE(6341))}; invoke(t9632, NM(58), SITE(6342), t9633, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_12553 = get(o_12550, NM(130), SITE(6343)); double id_12554 = double(i32(num(get(o_12550, NM(50), SITE(6344)))) | i32(0.0)); Value S37_12555 = get(q2_12551, NM(722), SITE(6345));
(void)({ Value t9636; t9636 = ({ const Value t9638 = ({ Value t9637 = G.RIDE_ALONG_1033; element(t9637, get(o_12550, NM(87), SITE(6346))); }); if (t9638.none()) goto L9635; ({ const Value t9639[] = {Value(function(w698, "", 2, {Value(id_12554), c2_12549, T5_12552, look7_12553}, 2))}; invoke(t9638, NM(21), SITE(6347), t9639, uint32_t(1)); }); }); L9635: t9636; });
if (truthy(({ const Value t9641 = S37_12555; !truthy(t9641) ? t9641 : ({ const Value t9640 = get(q2_12551, NM(671), SITE(6348)); truthy(t9640) ? t9640 : Value(equal(get(o_12550, NM(87), SITE(6349)), TX(575))); }); }))) {
(void)({ Value t9642 = element(S37_12555, 0.0); Value t9643 = element(S37_12555, 1.0); f696(c2_12549, T5_12552, t9642, t9643, Value(id_12554), look7_12553, made(SHAPE(106), {Value(1.0)})); });
}
return undefined;
}
// belt2 32853
Value f758(Value h4_13048, double rag_13049, double id_13050, Value col_13051, double holes2_13052, Value bot_13003, Value K_12994, Value c2_13004, double N8_12999, double i0_12998, Value sd_13012, double n3_12995, Value Y_13002, double SP_13001, Value css12_13005, double g_13011, Value x02_13000) { Globals& G = *now_; if (missing(holes2_13052)) holes2_13052 = 0.0; 
double top3_13053 = f753(add(h4_13048, Value(rag_13049)), K_12994, g_13011);
if (less(Value(top3_13053), bot_13003, 3)) {
return undefined;
}
double big4_13054 = Jmax(1.0, (num(get(K_12994, NM(208), SITE(7491))) / 900.0));
Value was_13055 = null;
(void)({ const Value t10952 = c2_13004; invoke(t10952, NM(186), SITE(7492), nullptr, uint32_t(0)); });
(void)({ const Value t10953 = c2_13004; ({ const Value t10954[] = {f754(0.0, x02_13000, SP_13001), bot_13003}; invoke(t10953, NM(193), SITE(7493), t10954, uint32_t(2)); }); });
{ double i_13056 = 0.0;
for (; (i_13056 < N8_12999); (i_13056 = (i_13056 + 1.0))) {
{
double j_13057 = (i0_12998 + i_13056); double l_13058 = f753(Value(({ Value t10962 = ({ Value t10958 = add(h4_13048, Value((rag_13049 * num(({ const Value t10956[] = {sd_13012, Value((id_13050 + n3_12995)), Value((j_13057 / 6.3))}; call(G.noise_261, undefined, t10956, uint32_t(3)); }))))); add(t10958, Value(((rag_13049 * 0.45) * (num(({ const Value t10957[] = {sd_13012, Value(((id_13050 + n3_12995) + 20.0)), Value(j_13057)}; call(G.hash_260, undefined, t10957, uint32_t(3)); })) - 0.5)))); }); (num(t10962) - (truthy(holes2_13052) ? ({ double t10961 = ((1.9 * rag_13049) * (0.6 - num(({ const Value t10959[] = {sd_13012, Value(((id_13050 + n3_12995) + 110.0)), Value((j_13057 / 11.0))}; call(G.noise_261, undefined, t10959, uint32_t(3)); })))); (t10961 + ((0.5 * rag_13049) * num(({ const Value t10960[] = {sd_13012, Value(((id_13050 + n3_12995) + 120.0)), Value(std::floor((j_13057 / 1.7)))}; call(G.hash_260, undefined, t10960, uint32_t(3)); })))); }) : 0.0)); })), K_12994, g_13011); Value gap3_13059 = (truthy(holes2_13052) ? ({ const Value t10963[] = {({ Value t10968 = ({ Value t10966 = ({ const Value t10964[] = {sd_13012, Value(((id_13050 + n3_12995) + 40.0)), Value((j_13057 / 14.0))}; call(G.noise_261, undefined, t10964, uint32_t(3)); }); add(t10966, Value((0.26 * num(({ const Value t10965[] = {sd_13012, Value(((id_13050 + n3_12995) + 60.0)), Value((j_13057 / 2.1))}; call(G.noise_261, undefined, t10965, uint32_t(3)); }))))); }); add(t10968, Value((0.22 * (num(({ const Value t10967[] = {sd_13012, Value(((id_13050 + n3_12995) + 80.0)), Value(j_13057)}; call(G.hash_260, undefined, t10967, uint32_t(3)); })) - 0.5)))); }), Value((holes2_13052 - 0.55)), Value((holes2_13052 + 0.75))}; call(G.ease_259, undefined, t10963, uint32_t(3)); }) : Value(0.0));
double yy_13060 = ({ double t10971 = ({ double t10969 = Jmax(num(element(Y_13002, i_13056)), l_13058); (t10969 + (((num(gap3_13059) * num(gap3_13059)) * 46.0) * big4_13054)); }); (t10971 + ((less(gap3_13059, Value(0.03), 1) && less(gap3_13059, Value(0.8), 0)) ? (5.0 * num(({ const Value t10970[] = {sd_13012, Value(((id_13050 + n3_12995) + 90.0)), Value(j_13057)}; call(G.hash_260, undefined, t10970, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t10973 = ({ const double t10972 = holes2_13052; !truthy(t10972) ? Value(t10972) : Value(!equal(was_13055, null)); }); !truthy(t10973) ? t10973 : Value(less(Value(yy_13060), bot_13003, 0)); }))) {
{
double T5_13061 = Jmax(2.0, Jmin(9.0, Jround((SP_13001 / 2.6))));
{ double k_13062 = 1.0;
for (; (k_13062 < T5_13061); (k_13062 = (k_13062 + 1.0))) {
(void)({ const Value t10975 = c2_13004; ({ const Value t10976[] = {({ Value t10977 = f754((i_13056 - 1.0), x02_13000, SP_13001); add(t10977, Value(((SP_13001 * k_13062) / T5_13061))); }), ({ Value t10981 = ({ const Value t10978[] = {was_13055, Value(yy_13060), Value((k_13062 / T5_13061))}; call(G.mix3_257, undefined, t10978, uint32_t(3)); }); add(t10981, Value(({ double t10980 = ((truthy(double(i32(k_13062) & i32(1.0))) ? (-1.0) : 0.7) * big4_13054); (t10980 * (0.5 + (1.5 * num(({ const Value t10979[] = {sd_13012, Value(((id_13050 + n3_12995) + 130.0)), Value(j_13057), Value(k_13062)}; call(G.hash_260, undefined, t10979, uint32_t(4)); }))))); }))); })}; invoke(t10975, NM(192), SITE(7494), t10976, uint32_t(2)); }); });
} }
}
}
(void)(was_13055 = Value(yy_13060));
(void)({ const Value t10982 = c2_13004; ({ const Value t10983[] = {f754(i_13056, x02_13000, SP_13001), Value(yy_13060)}; invoke(t10982, NM(192), SITE(7495), t10983, uint32_t(2)); }); });
}
} }
(void)({ const Value t10984 = c2_13004; ({ const Value t10985[] = {f754((N8_12999 - 1.0), x02_13000, SP_13001), bot_13003}; invoke(t10984, NM(192), SITE(7496), t10985, uint32_t(2)); }); });
(void)({ const Value t10987 = ({ const Value t10986[] = {col_13051}; call(css12_13005, undefined, t10986, uint32_t(1)); }); set(c2_13004, NM(27), t10987, SITE(7497)); t10987; });
(void)({ const Value t10988 = c2_13004; invoke(t10988, NM(188), SITE(7498), nullptr, uint32_t(0)); });
return undefined;
}
// gascan 33969
Value w822(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ double t11887 = (num(x_13370) - 0.14); double t11888 = (num(y_13371) - 0.34); f796(Value(t11887), Value(t11888), 0.3, 0.3, ({ const Value t11886[] = {TX(713)}; call(tint4_13362, undefined, t11886, uint32_t(1)); }), undefined, area5_13365); });
(void)f797(listed({listed({Value((num(x_13370) - 0.06)), Value((num(y_13371) - 0.04))}), listed({add(x_13370, Value(0.04)), Value((num(y_13371) - 0.04))})}), 0.03, undefined, line9_13363, c2_13359, w_13360);
return undefined;
}
// pistol 34018
Value w836(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11940 = listed({listed({x_13370, Value((num(y_13371) - 0.05))}), listed({add(x_13370, Value(0.01)), add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.17)), add(y_13371, Value(0.03))})}); f797(t11940, 0.045, ({ const Value t11939[] = {TX(725)}; call(tint4_13362, undefined, t11939, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// plug 34172
Value w876(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t12123 = listed({listed({x_13370, Value((num(y_13371) - 0.02))}), listed({add(x_13370, Value(0.03)), add(y_13371, Value(0.07))})}); f797(t12123, 0.03, ({ const Value t12122[] = {TX(770)}; call(tint4_13362, undefined, t12122, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12125 = listed({listed({add(x_13370, Value(0.03)), add(y_13371, Value(0.07))}), listed({add(x_13370, Value(0.04)), add(y_13371, Value(0.1))})}); f797(t12125, 0.02, ({ const Value t12124[] = {TX(108)}; call(tint4_13362, undefined, t12124, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// limbs2 35008
Value f922(Box* c2_13451, Value nearLegs_13534, Value leg3_13510, Value lc_13541) { 
(void)({ const Value t13151 = c2_13451->v; invoke(t13151, NM(186), SITE(8679), nullptr, uint32_t(0)); });
(void)({ const Value t13152 = nearLegs_13534; ({ const Value t13153[] = {leg3_13510}; invoke(t13152, NM(21), SITE(8680), t13153, uint32_t(1)); }); });
(void)({ const Value t13154 = lc_13541; set(c2_13451->v, NM(27), t13154, SITE(8681)); t13154; });
(void)({ const Value t13155 = c2_13451->v; invoke(t13155, NM(188), SITE(8682), nullptr, uint32_t(0)); });
return undefined;
}
// near13 37859
bool f1004(Value v_14520, double r_14521, Value p_14509) { Globals& G = *now_; 
return less(({ const Value t16110[] = {Value((num(v_14520) - num(get(p_14509, NM(1011), SITE(10528)))))}; call(G.abs5_1409, undefined, t16110, uint32_t(1)); }), Value(r_14521), 0);
}
// function 40780
Value w1243(const Call& c) { (void)c;     Value S37_15539 = c[0]; 
return ({ Obj* t19305 = object(5); copyInto(t19305, ({ const Value t19306 = S37_15539; ({ const Value t19307[] = {TX(1059)}; invoke(t19306, NM(700), SITE(12511), t19307, uint32_t(1)); }); })); t19305->put(NM(103), Value(1.0)); t19305->put(NM(110), Value(1.0)); t19305->put(NM(105), Value((truthy(({ const Value t19308 = S37_15539; ({ const Value t19309[] = {Value(0.5)}; invoke(t19308, NM(259), SITE(12512), t19309, uint32_t(1)); }); })) ? 1.0 : 0.0))); t19305->put(NM(169), TX(1351)); Value{t19305}; });
}
// function 40946
Value w1269(const Call& c) { (void)c;     Value a2_15596 = c[0]; 
return ({ const Value t19638 = a2_15596; ({ const Value t19639[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t19638, NM(585), SITE(12759), t19639, uint32_t(2)); }); });
}
// function 41101
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_15659 = c.fn->held_()[0]; const Value S37_15652 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19989 = d_15659; ({ const Value t19990[] = {add(element(get(S37_15652, NM(353), SITE(13006)), 1.0), Value(7.0)), get(d_15659, NM(146), SITE(13007)), made(SHAPE(229), {Value(0.9)})}; invoke(t19989, NM(1065), SITE(13008), t19990, uint32_t(3)); }); })});
(void)({ const bool t19991 = true; set(d_15659, NM(1073), Value(t19991), SITE(13009)); t19991; });
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41796
Value w1396(const Call& c) { (void)c;   const Value S37_15878 = c.fn->held_()[0];  Value a2_15882 = c[0]; Value i_15883 = c[1]; 
return ({ const Value t21612 = a2_15882; ({ const Value t21613[] = {Value(({ double t21614 = (num(get(S37_15878, NM(7), SITE(14058))) - 0.9); (t21614 + (num(i_15883) * 0.9)); })), get(S37_15878, NM(146), SITE(14059))}; invoke(t21612, NM(1065), SITE(14060), t21613, uint32_t(2)); }); });
}
// function 42592
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16071 = c[0]; 
Value b_16072 = ({ const Value t23199 = S37_16071; ({ const Value t23200[] = {TX(1454), null, made(SHAPE(289), {Value((num(element(get(S37_16071, NM(353), SITE(15200)), 0.0)) - 3.0)), get(S37_16071, NM(146), SITE(15201)), Value(3.0)})}; invoke(t23199, NM(1068), SITE(15202), t23200, uint32_t(3)); }); }); Value k_16073 = ({ const Value t23201 = S37_16071; ({ const Value t23202[] = {TX(1293), TX(13)}; invoke(t23201, NM(1067), SITE(15203), t23202, uint32_t(2)); }); });
(void)({ const Value t23203 = k_16073; const Value t23205 = get(t23203, NM(7), SITE(15204)); const double t23206 = (num(t23205) - 5.0); set(t23203, NM(7), Value(t23206), SITE(15205)); t23206; });
(void)({ const Value t23207 = TX(1283); set(k_16073, NM(58), t23207, SITE(15206)); t23207; });
(void)({ const Value t23208 = S37_16071; ({ const Value t23209[] = {TX(798), Value((-12.0)), b_16072}; invoke(t23208, NM(1051), SITE(15207), t23209, uint32_t(3)); }); });
(void)({ const Value t23210 = S37_16071; ({ const Value t23211[] = {({ const Value t23212 = k_16073; ({ const Value t23213[] = {Value((num(get(S37_16071, NM(7), SITE(15208))) - 3.0)), get(S37_16071, NM(146), SITE(15209)), made(SHAPE(240), {Value(true)})}; invoke(t23212, NM(1065), SITE(15210), t23213, uint32_t(3)); }); })}; invoke(t23210, NM(348), SITE(15211), t23211, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23214 = b_16072; ({ const Value t23215[] = {get(S37_16071, NM(7), SITE(15212)), get(S37_16071, NM(146), SITE(15213)), made(SHAPE(229), {Value(1.6)})}; invoke(t23214, NM(1065), SITE(15214), t23215, uint32_t(3)); }); })});
(void)({ const double t23216 = 1.0; set(b_16072, NM(919), Value(t23216), SITE(15215)); t23216; });
Value a2_16074 = ({ const Value t23217 = S37_16071; ({ const Value t23218[] = {TX(1257), TX(9)}; invoke(t23217, NM(1067), SITE(15216), t23218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23219 = a2_16074; ({ const Value t23220[] = {add(get(S37_16071, NM(7), SITE(15217)), Value(3.0)), get(S37_16071, NM(146), SITE(15218))}; invoke(t23219, NM(1065), SITE(15219), t23220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23221 = a2_16074; ({ const Value t23222[] = {TX(1276), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t23221, NM(1069), SITE(15220), t23222, uint32_t(3)); }); })});
(void)({ const double t23223 = 0.0; set(b_16072, NM(919), Value(t23223), SITE(15221)); t23223; });
Value p_16075 = ({ const Value t23224 = S37_16071; ({ const Value t23225[] = {TX(29), Value((num(get(b_16072, NM(7), SITE(15222))) - 1.2)), get(S37_16071, NM(146), SITE(15223)), Value(200.0), made(SHAPE(245), {Value(2.6)})}; invoke(t23224, NM(1078), SITE(15224), t23225, uint32_t(5)); }); });
(void)({ p_16075; undefined; });
(void)({ const Value t23226 = S37_16071; ({ const Value t23227[] = {TX(1307), Value((-14.0)), k_16073}; invoke(t23226, NM(1051), SITE(15225), t23227, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23228 = S37_16071; ({ const Value t23229[] = {({ const Value t23230 = a2_16074; ({ const Value t23231[] = {TX(1273), Value(3.0)}; invoke(t23230, NM(1069), SITE(15226), t23231, uint32_t(2)); }); }), ({ const Value t23232 = k_16073; ({ const Value t23233[] = {TX(1131), Value(3.0)}; invoke(t23232, NM(1069), SITE(15227), t23233, uint32_t(2)); }); })}; invoke(t23228, NM(305), SITE(15228), t23229, uint32_t(2)); }); })});
(void)({ const Value t23234 = S37_16071; ({ const Value t23235[] = {({ const Value t23236 = a2_16074; ({ const Value t23237[] = {Value(1.0)}; invoke(t23236, NM(585), SITE(15229), t23237, uint32_t(1)); }); })}; invoke(t23234, NM(348), SITE(15230), t23235, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23238 = S37_16071; ({ const Value t23239[] = {({ const Value t23240 = Value(function(w1488, "", 0, {b_16072, S37_16071}, 0)); call(t23240, undefined, nullptr, uint32_t(0)); }), ({ const Value t23241 = Value(function(w1489, "", 0, {S37_16071, k_16073}, 0)); call(t23241, undefined, nullptr, uint32_t(0)); })}; invoke(t23238, NM(305), SITE(15231), t23239, uint32_t(2)); }); })});
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43187
static Sleeper g1561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16269 = c.fn->held_()[0]; const Value o_16273 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24427 = S37_16269; ({ const Value t24428[] = {Value(9.0)}; invoke(t24427, NM(1004), SITE(15961), t24428, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24429 = o_16273; ({ const Value t24430[] = {Value((num(get(S37_16269, NM(7), SITE(15962))) - 1.2)), get(S37_16269, NM(146), SITE(15963))}; invoke(t24429, NM(1065), SITE(15964), t24430, uint32_t(2)); }); })});
(void)({ const double t24431 = 1.0; set(o_16273, NM(152), Value(t24431), SITE(15965)); t24431; });
(void)(co_await Each{({ const Value t24432 = o_16273; ({ const Value t24433[] = {TX(1103), Value(5.0)}; invoke(t24432, NM(1069), SITE(15966), t24433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24434 = o_16273; ({ const Value t24435[] = {TX(1155), Value(2.0)}; invoke(t24434, NM(1069), SITE(15967), t24435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24436 = o_16273; ({ const Value t24437[] = {Value((-1.0))}; invoke(t24436, NM(585), SITE(15968), t24437, uint32_t(1)); }); })});
co_return undefined;
}
Value w1561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43238
static Sleeper g1564(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16282 = c[0]; 
Value a2_16283 = ({ const Value t24510 = S37_16282; ({ const Value t24511[] = {TX(1236), TX(13)}; invoke(t24510, NM(1067), SITE(16019), t24511, uint32_t(2)); }); }); Value b_16284 = ({ const Value t24512 = S37_16282; ({ const Value t24513[] = {TX(1013), TX(13)}; invoke(t24512, NM(1067), SITE(16020), t24513, uint32_t(2)); }); });
(void)({ const double t24514 = 0.0; set(b_16284, NM(807), Value(t24514), SITE(16021)); t24514; });
(void)({ const double t24515 = 0.0; set(b_16284, NM(825), Value(t24515), SITE(16022)); t24515; });
(void)(co_await Each{({ const Value t24516 = S37_16282; ({ const Value t24517[] = {({ const Value t24518 = a2_16283; ({ const Value t24519[] = {Value((num(get(S37_16282, NM(7), SITE(16023))) - 0.7)), get(S37_16282, NM(146), SITE(16024))}; invoke(t24518, NM(1065), SITE(16025), t24519, uint32_t(2)); }); }), ({ const Value t24520 = b_16284; ({ const Value t24521[] = {get(S37_16282, NM(7), SITE(16026)), get(S37_16282, NM(146), SITE(16027))}; invoke(t24520, NM(1065), SITE(16028), t24521, uint32_t(2)); }); })}; invoke(t24516, NM(305), SITE(16029), t24517, uint32_t(2)); }); })});
Value c2_16285 = ({ const Value t24522 = S37_16282; ({ const Value t24523[] = {TX(1392), get(S37_16282, NM(7), SITE(16030)), add(get(S37_16282, NM(146), SITE(16031)), Value(0.03))}; invoke(t24522, NM(688), SITE(16032), t24523, uint32_t(3)); }); });
(void)({ const double t24524 = 1.0; set(b_16284, NM(152), Value(t24524), SITE(16033)); t24524; });
(void)({ const Value t24526 = ({ const Value t24525 = TX(1214); set(b_16284, NM(151), t24525, SITE(16034)); t24525; }); set(b_16284, NM(492), t24526, SITE(16035)); t24526; });
(void)({ const Value t24527 = TX(1578); set(b_16284, NM(814), t24527, SITE(16036)); t24527; });
{ double i_16286 = 0.0;
for (; (i_16286 < 5.0); (i_16286 = (i_16286 + 1.0))) {
{
(void)({ const Value t24529 = S37_16282; ({ const Value t24530[] = {TX(1579), Value((-26.0)), a2_16283}; invoke(t24529, NM(1051), SITE(16037), t24530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24531 = a2_16283; ({ const Value t24532[] = {TX(1032), ({ const Value t24533 = S37_16282; ({ const Value t24534[] = {Value(4.0), Value(7.0)}; invoke(t24533, NM(153), SITE(16038), t24534, uint32_t(2)); }); }), made(SHAPE(231), {Value(1.0)})}; invoke(t24531, NM(1069), SITE(16039), t24532, uint32_t(3)); }); })});
if ((i_16286 == 3.0)) {
{
(void)(co_await Each{({ const Value t24535 = a2_16283; ({ const Value t24536[] = {TX(1276), Value(1.6)}; invoke(t24535, NM(1069), SITE(16040), t24536, uint32_t(2)); }); })});
(void)({ const double t24537 = 1.0; set(b_16284, NM(825), Value(t24537), SITE(16041)); t24537; });
}
}
}
} }
(void)({ const double t24538 = 0.0; set(b_16284, NM(492), Value(t24538), SITE(16042)); t24538; });
(void)({ const Value t24539 = TX(88); set(b_16284, NM(151), t24539, SITE(16043)); t24539; });
(void)({ const bool t24540 = true; set(c2_16285, NM(1073), Value(t24540), SITE(16044)); t24540; });
(void)(co_await Each{({ const Value t24541 = b_16284; ({ const Value t24542[] = {TX(1337), Value(3.0)}; invoke(t24541, NM(1069), SITE(16045), t24542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24543 = S37_16282; ({ const Value t24544[] = {({ const Value t24545 = a2_16283; ({ const Value t24546[] = {TX(1131), Value(2.0)}; invoke(t24545, NM(1069), SITE(16046), t24546, uint32_t(2)); }); }), ({ const Value t24547 = b_16284; ({ const Value t24548[] = {TX(1276), Value(2.0)}; invoke(t24547, NM(1069), SITE(16047), t24548, uint32_t(2)); }); })}; invoke(t24543, NM(305), SITE(16048), t24544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24549 = S37_16282; ({ const Value t24550[] = {({ const Value t24551 = a2_16283; ({ const Value t24552[] = {Value((-1.0))}; invoke(t24551, NM(585), SITE(16049), t24552, uint32_t(1)); }); }), ({ const Value t24553 = b_16284; ({ const Value t24554[] = {Value((-1.0))}; invoke(t24553, NM(585), SITE(16050), t24554, uint32_t(1)); }); })}; invoke(t24549, NM(305), SITE(16051), t24550, uint32_t(2)); }); })});
co_return undefined;
}
Value w1564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43551
static Sleeper g1594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16399 = c[0]; 
Value T5_16400 = ({ const Value t25164 = get(S37_16399, NM(1018), SITE(16448)); ({ const Value t25165[] = {S37_16399, get(S37_16399, NM(7), SITE(16449))}; invoke(t25164, NM(1103), SITE(16450), t25165, uint32_t(2)); }); });
if (!truthy(T5_16400)) {
co_return undefined;
}
Value a2_16401 = ({ const Value t25166 = S37_16399; ({ const Value t25167[] = {({ const Value t25168 = S37_16399; ({ const Value t25169[] = {TX(1013), TX(1262), TX(1059)}; invoke(t25168, NM(1066), SITE(16451), t25169, uint32_t(3)); }); }), TX(13)}; invoke(t25166, NM(1067), SITE(16452), t25167, uint32_t(2)); }); }); Value b_16402 = ({ const Value t25170 = S37_16399; ({ const Value t25171[] = {TX(1236), TX(13)}; invoke(t25170, NM(1067), SITE(16453), t25171, uint32_t(2)); }); }); const Value t25173 = listOf(({ const Value t25172[] = {T5_16400}; call(G.seats_1500, undefined, t25172, uint32_t(1)); })); Value p_16403 = element(t25173, 0.0); Value q2_16404 = element(t25173, 1.0);
(void)({ const Value t25175 = ({ const Value t25174 = ({ 0.0; undefined; }); set(b_16402, NM(58), t25174, SITE(16454)); t25174; }); set(a2_16401, NM(58), t25175, SITE(16455)); t25175; });
(void)({ const Value t25176 = b_16402; const Value t25178 = get(t25176, NM(7), SITE(16456)); const double t25179 = (num(t25178) - 0.9); set(t25176, NM(7), Value(t25179), SITE(16457)); t25179; });
(void)(co_await Each{({ const Value t25180 = S37_16399; ({ const Value t25181[] = {({ const Value t25182 = a2_16401; ({ const Value t25183[] = {element(p_16403, 0.0), element(p_16403, 1.0), G.slow2_1506}; invoke(t25182, NM(1065), SITE(16458), t25183, uint32_t(3)); }); }), ({ const Value t25184 = b_16402; ({ const Value t25185[] = {element(q2_16404, 0.0), element(q2_16404, 1.0), G.slow2_1506}; invoke(t25184, NM(1065), SITE(16459), t25185, uint32_t(3)); }); })}; invoke(t25180, NM(305), SITE(16460), t25181, uint32_t(2)); }); })});
(void)({ const Value t25186 = element(p_16403, 2.0); set(a2_16401, NM(152), t25186, SITE(16461)); t25186; });
(void)({ const Value t25187 = element(q2_16404, 2.0); set(b_16402, NM(152), t25187, SITE(16462)); t25187; });
(void)({ const Value t25191 = ({ const Value t25190 = ({ const Value t25189 = ({ const Value t25188 = TX(1214); set(b_16402, NM(151), t25188, SITE(16463)); t25188; }); set(b_16402, NM(492), t25189, SITE(16464)); t25189; }); set(a2_16401, NM(151), t25190, SITE(16465)); t25190; }); set(a2_16401, NM(492), t25191, SITE(16466)); t25191; });
(void)(co_await Each{({ const Value t25192 = S37_16399; ({ const Value t25193[] = {({ const Value t25194 = a2_16401; ({ const Value t25195[] = {TX(1358), Value(8.0), made(SHAPE(140), {TX(1034)})}; invoke(t25194, NM(1069), SITE(16467), t25195, uint32_t(3)); }); }), ({ const Value t25196 = b_16402; ({ const Value t25197[] = {TX(1514), Value(8.0), made(SHAPE(140), {TX(1017)})}; invoke(t25196, NM(1069), SITE(16468), t25197, uint32_t(3)); }); })}; invoke(t25192, NM(305), SITE(16469), t25193, uint32_t(2)); }); })});
Value k_16405 = ({ const Value t25198 = S37_16399; ({ const Value t25199[] = {TX(1617), add(get(a2_16401, NM(7), SITE(16470)), Value(0.3)), Value((G.TZ_1466 - 0.1)), made(SHAPE(294), {Value(1.1)})}; invoke(t25198, NM(688), SITE(16471), t25199, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25200 = a2_16401; ({ const Value t25201[] = {TX(1359), Value(0.5), made(SHAPE(231), {Value(1.0)})}; invoke(t25200, NM(1069), SITE(16472), t25201, uint32_t(3)); }); })});
(void)({ const Value t25202 = S37_16399; ({ const Value t25203[] = {({ const Value t25204 = b_16402; ({ const Value t25205[] = {TX(1214), Value(6.0)}; invoke(t25204, NM(1069), SITE(16473), t25205, uint32_t(2)); }); })}; invoke(t25202, NM(348), SITE(16474), t25203, uint32_t(1)); }); });
double to2_16406 = ({ double t25206 = (num(element(get(S37_16399, NM(353), SITE(16475)), 1.0)) - 1.0); Jmin(t25206, (G.BIN_1469 + 4.5)); });
(void)(co_await Each{({ const Value t25207[] = {S37_16399, k_16405, Value(to2_16406), Value(0.0), Value(1.4)}; call(G.lob_6645, undefined, t25207, uint32_t(5)); })});
(void)({ const Value t25208 = S37_16399; ({ const Value t25209[] = {TX(1383), Value((-20.0)), b_16402}; invoke(t25208, NM(1051), SITE(16476), t25209, uint32_t(3)); }); });
(void)({ const double t25210 = 0.0; set(a2_16401, NM(492), Value(t25210), SITE(16477)); t25210; });
(void)({ const Value t25211 = S37_16399; ({ const Value t25212[] = {({ const Value t25213 = b_16402; ({ const Value t25214[] = {TX(1359), Value(6.0)}; invoke(t25213, NM(1069), SITE(16478), t25214, uint32_t(2)); }); })}; invoke(t25211, NM(348), SITE(16479), t25212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25215 = a2_16401; ({ const Value t25216[] = {TX(1276), Value(1.6)}; invoke(t25215, NM(1069), SITE(16480), t25216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25217 = a2_16401; ({ const Value t25218[] = {Value((to2_16406 - 0.3)), Value(24.3), G.slow2_1506}; invoke(t25217, NM(1065), SITE(16481), t25218, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25219 = a2_16401; ({ const Value t25220[] = {TX(230), Value(1.6)}; invoke(t25219, NM(1069), SITE(16482), t25220, uint32_t(2)); }); })});
(void)({ const bool t25221 = true; set(k_16405, NM(1073), Value(t25221), SITE(16483)); t25221; });
(void)({ const Value t25222 = TX(1034); set(a2_16401, NM(58), t25222, SITE(16484)); t25222; });
(void)(co_await Each{({ const Value t25223 = a2_16401; ({ const Value t25224[] = {Value((G.BIN_1469 - 0.2)), Value(24.2), G.slow2_1506}; invoke(t25223, NM(1065), SITE(16485), t25224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25225 = a2_16401; ({ const Value t25226[] = {TX(230), Value(1.6)}; invoke(t25225, NM(1069), SITE(16486), t25226, uint32_t(2)); }); })});
(void)({ const Value t25227 = ({ 0.0; undefined; }); set(a2_16401, NM(58), t25227, SITE(16487)); t25227; });
(void)(co_await Each{({ const Value t25228 = a2_16401; ({ const Value t25229[] = {TX(1155), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t25228, NM(1069), SITE(16488), t25229, uint32_t(3)); }); })});
(void)({ const double t25230 = 0.0; set(b_16402, NM(492), Value(t25230), SITE(16489)); t25230; });
(void)(co_await Each{({ const Value t25231 = S37_16399; ({ const Value t25232[] = {({ const Value t25233 = a2_16401; ({ const Value t25234[] = {Value(1.0), G.slow2_1506}; invoke(t25233, NM(585), SITE(16490), t25234, uint32_t(2)); }); }), ({ const Value t25235 = b_16402; ({ const Value t25236[] = {Value(1.0), G.slow2_1506}; invoke(t25235, NM(585), SITE(16491), t25236, uint32_t(2)); }); })}; invoke(t25231, NM(305), SITE(16492), t25232, uint32_t(2)); }); })});
co_return undefined;
}
Value w1594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45697
Value w1730(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_16808 = c.fn->held_()[0];  Value t_16810 = c[0]; 
return Value(less(({ const Value t27518[] = {Value((num(x2_16808) - num(t_16810)))}; call(G.abs6_1531, undefined, t27518, uint32_t(1)); }), Value(1.6), 0));
}
// pinMark 48958
Value f1785(Value c2_17224, double x_17225, double y_17226, Value col_17227) { 
(void)({ const Value t28590 = col_17227; set(c2_17224, NM(185), t28590, SITE(19016)); t28590; });
(void)({ const double t28591 = 2.0; set(c2_17224, NM(189), Value(t28591), SITE(19017)); t28591; });
(void)({ const Value t28592 = c2_17224; invoke(t28592, NM(186), SITE(19018), nullptr, uint32_t(0)); });
(void)({ const Value t28593 = c2_17224; ({ const Value t28594[] = {Value((x_17225 - 4.0)), Value((y_17226 + 5.5))}; invoke(t28593, NM(193), SITE(19019), t28594, uint32_t(2)); }); });
(void)({ const Value t28595 = c2_17224; ({ const Value t28596[] = {Value((x_17225 - 4.0)), Value((y_17226 - 1.5))}; invoke(t28595, NM(192), SITE(19020), t28596, uint32_t(2)); }); });
(void)({ const Value t28597 = c2_17224; ({ const Value t28598[] = {Value(x_17225), Value((y_17226 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t28597, NM(202), SITE(19021), t28598, uint32_t(5)); }); });
(void)({ const Value t28599 = c2_17224; ({ const Value t28600[] = {Value((x_17225 + 4.0)), Value((y_17226 + 2.5))}; invoke(t28599, NM(192), SITE(19022), t28600, uint32_t(2)); }); });
(void)({ const Value t28601 = c2_17224; invoke(t28601, NM(190), SITE(19023), nullptr, uint32_t(0)); });
(void)({ const Value t28602 = c2_17224; invoke(t28602, NM(186), SITE(19024), nullptr, uint32_t(0)); });
(void)({ const Value t28603 = c2_17224; ({ const Value t28604[] = {Value((x_17225 + 1.0)), Value((y_17226 + 1.5))}; invoke(t28603, NM(193), SITE(19025), t28604, uint32_t(2)); }); });
(void)({ const Value t28605 = c2_17224; ({ const Value t28606[] = {Value((x_17225 + 4.0)), Value((y_17226 + 5.5))}; invoke(t28605, NM(192), SITE(19026), t28606, uint32_t(2)); }); });
(void)({ const Value t28607 = c2_17224; ({ const Value t28608[] = {Value((x_17225 + 7.0)), Value((y_17226 + 1.5))}; invoke(t28607, NM(192), SITE(19027), t28608, uint32_t(2)); }); });
(void)({ const Value t28609 = c2_17224; invoke(t28609, NM(191), SITE(19028), nullptr, uint32_t(0)); });
(void)({ const Value t28610 = col_17227; set(c2_17224, NM(27), t28610, SITE(19029)); t28610; });
(void)({ const Value t28611 = c2_17224; invoke(t28611, NM(188), SITE(19030), nullptr, uint32_t(0)); });
return undefined;
}
// blown 55152
Value f1881(Value p_18413, Value s2_18414) { Globals& G = *now_; if (missing(s2_18414)) s2_18414 = Value(object()); 
(void)f1864(p_18413, Value(1.0), made(SHAPE(359), {Value(0.0), TX(1788)}));
double a2_18415 = (-0.36); Value t_18416 = ({ const Value t30705 = get(s2_18414, NM(160), SITE(20076)); truthy(t30705) ? t30705 : Value(0.0); }); Value on13_18417 = get(s2_18414, NM(367), SITE(20077));
{ double q2_18420 = 0.0;
for (; (q2_18420 < 4.0); (q2_18420 = (q2_18420 + 1.0))) {
{
double x_18421 = ((a2_18415 + 0.1) + (q2_18420 * 0.125));
(void)({ const Value t30707 = p_18413; ({ const Value t30708[] = {glue({TX(278), Value((x_18421 + 0.03)), TX(1749), Value((x_18421 + 0.02)), TX(1789), Value((x_18421 - 0.05)), TX(1790), Value((x_18421 - 0.13)), TX(1791), Value((x_18421 - 0.16)), TX(1792)}), Value(0.0), G.INK5_1848, Value(0.062)}; invoke(t30707, NM(253), SITE(20078), t30708, uint32_t(4)); }); });
(void)({ const Value t30709 = p_18413; ({ const Value t30710[] = {glue({TX(278), Value((x_18421 + 0.03)), TX(1749), Value((x_18421 + 0.02)), TX(1789), Value((x_18421 - 0.05)), TX(1790), Value((x_18421 - 0.13)), TX(1791), Value((x_18421 - 0.16)), TX(1792)}), Value(0.0), TX(1793), Value(0.046)}; invoke(t30709, NM(253), SITE(20079), t30710, uint32_t(4)); }); });
(void)({ const Value t30711 = p_18413; ({ const Value t30712[] = {Value((x_18421 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1794), G.INK5_1848, Value(0.003)}; invoke(t30711, NM(252), SITE(20080), t30712, uint32_t(7)); }); });
if (truthy(({ const Value t30714 = on13_18417; !truthy(t30714) ? t30714 : Value((std::sin(({ double t30713 = (num(t_18416) * 40.0); (t30713 + (q2_18420 * 9.0)); })) > 0.1)); }))) {
{
double h4_18422 = (0.1 + (0.09 * std::fabs(std::sin(({ double t30715 = (num(t_18416) * 53.0); (t30715 + (q2_18420 * 5.0)); })))));
(void)({ const Value t30716 = p_18413; ({ const Value t30717[] = {glue({TX(278), Value((x_18421 - 0.185)), TX(1795), Value((x_18421 - 0.2)), TX(249), Value((0.45 + (h4_18422 * 0.6))), TX(249), Value((x_18421 - 0.19)), TX(249), Value((0.45 + h4_18422)), TX(479), Value((x_18421 - 0.15)), TX(249), Value((0.45 + (h4_18422 * 0.6))), TX(249), Value((x_18421 - 0.14)), TX(1796)}), TX(1797), Value(0.0)}; invoke(t30716, NM(253), SITE(20081), t30717, uint32_t(3)); }); });
(void)({ const Value t30718 = p_18413; ({ const Value t30719[] = {glue({TX(278), Value((x_18421 - 0.175)), TX(1795), Value((x_18421 - 0.18)), TX(249), Value((0.45 + (h4_18422 * 0.4))), TX(249), Value((x_18421 - 0.175)), TX(249), Value((0.45 + (h4_18422 * 0.6))), TX(479), Value((x_18421 - 0.155)), TX(249), Value((0.45 + (h4_18422 * 0.4))), TX(249), Value((x_18421 - 0.15)), TX(1796)}), TX(1798), Value(0.0)}; invoke(t30718, NM(253), SITE(20082), t30719, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t30720 = p_18413; ({ const Value t30721[] = {Value((a2_18415 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t30722 = p_18413; ({ const Value t30723[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1730)}), listed({Value(0.6), TX(1799)}), listed({Value(1.0), TX(1800)})}; invoke(t30722, NM(271), SITE(20083), t30723, uint32_t(7)); }); }), G.INK5_1848, Value(0.025)}; invoke(t30720, NM(165), SITE(20084), t30721, uint32_t(7)); }); });
{ double e_18423 = 0.0;
for (; (e_18423 < 8.0); (e_18423 = (e_18423 + 1.0))) {
(void)({ const Value t30725 = p_18413; ({ const Value t30726[] = {listed({listed({Value(((a2_18415 + 0.1) + (e_18423 * 0.062))), Value(0.515)}), listed({Value(((a2_18415 + 0.1) + (e_18423 * 0.062))), Value(0.685)})}), TX(1801), Value(0.009)}; invoke(t30725, NM(210), SITE(20085), t30726, uint32_t(3)); }); });
} }
(void)({ const Value t30727 = p_18413; ({ const Value t30728[] = {Value((a2_18415 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1740)}; invoke(t30727, NM(165), SITE(20086), t30728, uint32_t(5)); }); });
(void)({ const Value t30729 = p_18413; ({ const Value t30730[] = {glue({TX(278), Value((a2_18415 + 0.14)), TX(1802), Value((a2_18415 + 0.12)), TX(1803), Value((a2_18415 + 0.3)), TX(1804), Value((a2_18415 + 0.56)), TX(1805), Value((a2_18415 + 0.58)), TX(1806)}), TX(1732), G.INK5_1848, Value(0.012)}; invoke(t30729, NM(253), SITE(20087), t30730, uint32_t(4)); }); });
(void)({ const Value t30731 = p_18413; ({ const Value t30732[] = {glue({TX(278), Value((a2_18415 + 0.16)), TX(1807), Value((a2_18415 + 0.16)), TX(1808), Value((a2_18415 + 0.3)), TX(1809)}), Value(0.0), TX(1810), Value(0.012)}; invoke(t30731, NM(253), SITE(20088), t30732, uint32_t(4)); }); });
(void)({ const Value t30733 = p_18413; ({ const Value t30734[] = {Value((a2_18415 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1739)}; invoke(t30733, NM(165), SITE(20089), t30734, uint32_t(5)); }); });
for (Walk t30735(listed({Value(0.795), Value(0.855), Value(0.915)})); t30735.next();) { Value y_18424 = t30735.now();
(void)({ const Value t30736 = p_18413; ({ const Value t30737[] = {Value((a2_18415 + 0.562)), y_18424, Value(0.021), TX(1764), G.INK5_1848, Value(0.003)}; invoke(t30736, NM(150), SITE(20090), t30737, uint32_t(6)); }); });
}
(void)({ const Value t30738 = p_18413; ({ const Value t30739[] = {listed({listed({Value((a2_18415 + 0.54)), Value(0.752)}), listed({Value((a2_18415 + 0.67)), Value(0.752)}), listed({Value((a2_18415 + 0.585)), Value(0.79)})}), TX(1811), TX(1812), Value(0.004)}; invoke(t30738, NM(259), SITE(20091), t30739, uint32_t(4)); }); });
for (Walk t30740(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t30740.next();) { const Value t30741 = listOf(t30740.now()); Value x_18425 = element(t30741, 0.0); Value y_18426 = element(t30741, 1.0);
(void)({ const Value t30742 = p_18413; ({ const Value t30743[] = {add(Value(a2_18415), x_18425), y_18426, Value(0.003), TX(1812), Value(0.0)}; invoke(t30742, NM(150), SITE(20092), t30743, uint32_t(5)); }); });
}
double b_18418 = 0.385;
(void)({ const Value t30744 = p_18413; ({ const Value t30745[] = {Value((b_18418 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1813), G.INK5_1848, Value(0.035)}; invoke(t30744, NM(165), SITE(20093), t30745, uint32_t(7)); }); });
{ double y_18427 = 0.16;
for (; (y_18427 < 0.61); (void)(y_18427 = (y_18427 + 0.03))) {
(void)({ const Value t30747 = p_18413; ({ const Value t30748[] = {listed({listed({Value((b_18418 - 0.018)), Value(({ double t30749 = y_18427; (t30749 + (truthy(on13_18417) ? Jmod((num(t_18416) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_18418 + 0.048)), Value(({ double t30750 = y_18427; (t30750 + (truthy(on13_18417) ? Jmod((num(t_18416) * 3.0), 0.03) : 0.0)); }))})}), TX(1814), Value(0.007)}; invoke(t30747, NM(210), SITE(20094), t30748, uint32_t(3)); }); });
} }
for (Walk t30751(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t30751.next();) { const Value t30752 = listOf(t30751.now()); Value y_18428 = element(t30752, 0.0); Value r_18429 = element(t30752, 1.0);
(void)({ const Value t30753 = p_18413; ({ const Value t30754[] = {Value((b_18418 - 0.03)), Value((num(y_18428) - num(r_18429))), Value(0.09), Value((num(r_18429) * 2.0)), TX(1764), G.INK5_1848, Value(0.015)}; invoke(t30753, NM(165), SITE(20095), t30754, uint32_t(7)); }); });
}
if (!equal(get(s2_18414, NM(1318), SITE(20096)), Value(0.0))) {
(void)({ const Value t30755 = p_18413; ({ const Value t30756[] = {Value((b_18418 + 0.03)), Value(0.42), Value(function(w1882, "", 1, {}, 2))}; invoke(t30755, NM(463), SITE(20097), t30756, uint32_t(3)); }); });
}
(void)({ const Value t30757 = p_18413; ({ const Value t30758[] = {Value((a2_18415 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1779), Value(0.0)}; invoke(t30757, NM(165), SITE(20098), t30758, uint32_t(6)); }); });
Value R5_18419 = ({ const Value t30759[] = {Value(8.0)}; call(G.rng_1849, undefined, t30759, uint32_t(1)); });
{ double n3_18432 = 0.0;
for (; (n3_18432 < 12.0); (n3_18432 = (n3_18432 + 1.0))) {
{
double x_18433 = ((a2_18415 + 0.06) + (num(call(R5_18419, undefined, nullptr, uint32_t(0))) * 0.5)); double y_18434 = (0.275 + (num(call(R5_18419, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t30761 = p_18413; ({ const Value t30762[] = {listed({listed({Value(x_18433), Value(y_18434)}), listed({Value(((x_18433 + 0.02) + (num(call(R5_18419, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_18434 + ((num(call(R5_18419, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1815), Value(0.0025)}; invoke(t30761, NM(210), SITE(20099), t30762, uint32_t(3)); }); });
}
} }
(void)({ const Value t30763[] = {p_18413, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1856, undefined, t30763, uint32_t(3)); });
(void)({ const Value t30764 = p_18413; ({ const Value t30765[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1768), Value(0.0), Value(0.008)}; invoke(t30764, NM(165), SITE(20100), t30765, uint32_t(7)); }); });
(void)({ const Value t30766 = p_18413; ({ const Value t30767[] = {TX(1816), Value(0.0), TX(1768), Value(0.007)}; invoke(t30766, NM(253), SITE(20101), t30767, uint32_t(4)); }); });
if ((({ Value t30768 = get(p_18413, NM(87), SITE(20102)); (num(t30768) * num(get(G.Pen2_1783, NM(146), SITE(20103)))); }) > 190.0)) {
(void)({ const Value t30769 = p_18413; ({ const Value t30770[] = {TX(1817), Value((-0.025)), Value(0.132), Value(0.034), TX(1771), TX(11), Value(600.0)}; invoke(t30769, NM(160), SITE(20104), t30770, uint32_t(7)); }); });
}
return undefined;
}
Value w1881(const Call& c) { (void)c;  return Value(f1881(c[0], c[1])); }
// function 56438
Value w1990(const Call& c) { (void)c;     Value q2_19177 = c[0]; 
return Value(less(get(q2_19177, NM(214), SITE(20927)), Value(0.5), 2));
}
// r 56926
Value f2046(double q3_19558, Value LT_19449, double j0_19551, double i0_19550, Value n3_19549) { Globals& G = *now_; 
return ({ const Value t32932[] = {element(LT_19449, (j0_19551 + q3_19558)), element(LT_19449, (i0_19550 + q3_19558)), n3_19549}; call(G.mix3_257, undefined, t32932, uint32_t(3)); });
}
// drifts 59483
Value f2132(double n3_20623, Value z_20624, Box* f3_19956, Box* dz_19948, Box* s2_19958, Box* carX_19966, Value box10_19936, Box* right_19970, Box* c2_19935, Value world_19937, Box* PY_19972, Box* land2_19953, Box* PX_19971, Box* L3_19992, Box* white2_19986, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double m3_20625 = (num(f3_19956->v) / num(add(z_20624, dz_19948->v))); Value z2_20626 = element(G.Z3_1984, (n3_20623 + 1.0)); double G17_20627 = 34.0; double a2_20628 = (std::floor(((num(s2_19958->v) - ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(22990)))) / m3_20625)) / G17_20627)) - 1.0); double b_20629 = (std::ceil((num(add(s2_19958->v, Value(((num(right_19970->v) - num(carX_19966->v)) / m3_20625)))) / G17_20627)) + 1.0);
(void)({ const Value t35625 = c2_19935->v; invoke(t35625, NM(186), SITE(22991), nullptr, uint32_t(0)); });
{ double i_20630 = a2_20628;
for (; (i_20630 <= b_20629); (i_20630 = (i_20630 + 1.0))) {
{
if (less(({ const Value t35627[] = {get(world_19937, NM(144), SITE(22992)), Value((840.0 + n3_20623)), Value(i_20630)}; call(G.hash_260, undefined, t35627, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20631 = (num(({ double t35629 = i_20630; add(Value(t35629), ({ const Value t35628[] = {get(world_19937, NM(144), SITE(22993)), Value((841.0 + n3_20623)), Value(i_20630)}; call(G.hash_260, undefined, t35628, uint32_t(3)); })); })) * G17_20627); double u_20632 = (0.15 + (0.7 * num(({ const Value t35630[] = {get(world_19937, NM(144), SITE(22994)), Value((842.0 + n3_20623)), Value(i_20630)}; call(G.hash_260, undefined, t35630, uint32_t(3)); })))); double w2_20633 = (7.0 + (20.0 * num(({ const Value t35631[] = {get(world_19937, NM(144), SITE(22995)), Value((843.0 + n3_20623)), Value(i_20630)}; call(G.hash_260, undefined, t35631, uint32_t(3)); })))); Value x_20635 = f2365(Value(X_20631), ({ const Value t35632[] = {z_20624, z2_20626, Value(u_20632)}; call(G.mix3_257, undefined, t35632, uint32_t(3)); }), carX_19966, s2_19958, f3_19956, dz_19948); Value y_20636 = f2133(X_20631, PY_19972, land2_19953, z_20624, z2_20626, u_20632, yh_19968, H0_19965, f3_19956, dz_19948); Value y12_20637 = f2133((X_20631 + w2_20633), PY_19972, land2_19953, z_20624, z2_20626, u_20632, yh_19968, H0_19965, f3_19956, dz_19948); double mm_20638 = (num(f3_19956->v) / num(add(({ const Value t35633[] = {z_20624, z2_20626, Value(u_20632)}; call(G.mix3_257, undefined, t35633, uint32_t(3)); }), dz_19948->v)));
if ((less(y12_20637, Value((num(y_20636) - 30.0)), 0) || less(y12_20637, add(y_20636, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t35634 = c2_19935->v; ({ const Value t35635[] = {x_20635, y_20636}; invoke(t35634, NM(193), SITE(22996), t35635, uint32_t(2)); }); });
(void)({ const Value t35636 = c2_19935->v; ({ const Value t35637[] = {add(x_20635, Value(((w2_20633 * 0.4) * mm_20638))), Value(((num(add(y_20636, y12_20637)) / 2.0) - (0.5 * mm_20638))), add(x_20635, Value((w2_20633 * mm_20638))), y12_20637}; invoke(t35636, NM(248), SITE(22997), t35637, uint32_t(4)); }); });
(void)({ const Value t35638 = c2_19935->v; ({ const Value t35639[] = {add(x_20635, Value(((w2_20633 * 0.5) * mm_20638))), Value(((num(add(y_20636, y12_20637)) / 2.0) + (0.45 * mm_20638))), x_20635, y_20636}; invoke(t35638, NM(248), SITE(22998), t35639, uint32_t(4)); }); });
}
} }
(void)({ Value t35643 = c2_19935->v; ({ const Value t35642 = ({ const Value t35640[] = {({ const Value t35641[] = {get(L3_19992->v, NM(79), SITE(22999)), get(L3_19992->v, NM(13), SITE(23000)), Value(0.5)}; call(G.mixc2_1916, undefined, t35641, uint32_t(3)); }), Value(((0.15 * num(get(L3_19992->v, NM(298), SITE(23001)))) * num(white2_19986->v)))}; call(G.css2_1915, undefined, t35640, uint32_t(2)); }); set(t35643, NM(27), t35642, SITE(23002)); t35642; }); });
(void)({ const Value t35644 = c2_19935->v; invoke(t35644, NM(188), SITE(23003), nullptr, uint32_t(0)); });
(void)({ const Value t35645 = c2_19935->v; invoke(t35645, NM(186), SITE(23004), nullptr, uint32_t(0)); });
{ double i_20640 = double(i32(a2_20628) >> (u32(2.0) & 31));
for (; (i_20640 <= double(i32(b_20629) >> (u32(2.0) & 31))); (i_20640 = (i_20640 + 1.0))) {
if (less(({ const Value t35647[] = {get(world_19937, NM(144), SITE(23005)), Value((845.0 + n3_20623)), Value(i_20640)}; call(G.hash_260, undefined, t35647, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_20641 = ((i_20640 * G17_20627) * 4.0); double up6_20642 = ((1.5 * num(({ const Value t35648[] = {get(world_19937, NM(144), SITE(23006)), Value((846.0 + n3_20623)), Value(i_20640)}; call(G.hash_260, undefined, t35648, uint32_t(3)); }))) - 0.75);
{ double q2_20643 = 0.0;
for (; (q2_20643 < 22.0); (q2_20643 = (q2_20643 + 1.0))) {
{
double X13_20644 = (X_20641 + (q2_20643 * 1.5)); Value k2_20645 = ({ const Value t35650[] = {Value(({ double t35651 = (0.5 + (up6_20642 * ((q2_20643 / 22.0) - 0.5))); (t35651 + (0.06 * std::sin((q2_20643 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_256, undefined, t35650, uint32_t(3)); }); Value x_20646 = f2365(Value(X13_20644), ({ const Value t35652[] = {z_20624, z2_20626, k2_20645}; call(G.mix3_257, undefined, t35652, uint32_t(3)); }), carX_19966, s2_19958, f3_19956, dz_19948);
if ((less(x_20646, get(box10_19936, NM(7), SITE(23007)), 0) || less(x_20646, right_19970->v, 1))) {
continue;
}
Value y_20647 = ({ const Value t35653[] = {Value(f2366(({ const Value t35654 = land2_19953->v; ({ const Value t35655[] = {Value(X13_20644), z_20624}; invoke(t35654, NM(54), SITE(23008), t35655, uint32_t(2)); }); }), z_20624, yh_19968, H0_19965, f3_19956, dz_19948)), Value(f2366(({ const Value t35656 = land2_19953->v; ({ const Value t35657[] = {Value(X13_20644), z2_20626}; invoke(t35656, NM(54), SITE(23009), t35657, uint32_t(2)); }); }), z2_20626, yh_19968, H0_19965, f3_19956, dz_19948)), k2_20645}; call(G.mix3_257, undefined, t35653, uint32_t(3)); });
(void)({ const Value t35658 = c2_19935->v; ({ const Value t35659[] = {x_20646, add(y_20647, Value(double(i32(q2_20643) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t35658, NM(250), SITE(23010), t35659, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t35663 = c2_19935->v; ({ const Value t35662 = ({ const Value t35660[] = {({ const Value t35661[] = {get(L3_19992->v, NM(79), SITE(23011)), get(L3_19992->v, NM(13), SITE(23012)), Value(0.4)}; call(G.mixc2_1916, undefined, t35661, uint32_t(3)); }), Value(((0.35 * num(get(L3_19992->v, NM(298), SITE(23013)))) * num(white2_19986->v)))}; call(G.css2_1915, undefined, t35660, uint32_t(2)); }); set(t35663, NM(27), t35662, SITE(23014)); t35662; }); });
(void)({ const Value t35664 = c2_19935->v; invoke(t35664, NM(188), SITE(23015), nullptr, uint32_t(0)); });
return undefined;
}
// tarOf 59509
Value f2134(Box* frost_20025, Box* L3_19992, Box* snowy7_20024, Box* white2_19986) { Globals& G = *now_; 
return ({ const Value t35670[] = {f2382(({ const Value t35671 = L3_19992->v; ({ const Value t35672[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t35671, NM(302), SITE(23018), t35672, uint32_t(1)); }); }), Value(0.3), snowy7_20024, white2_19986), get(L3_19992->v, NM(49), SITE(23019)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19992->v, NM(357), SITE(23020)))))))}; call(G.mixc2_1916, undefined, t35670, uint32_t(3)); });
}
// yard3 59889
Value f2174(Box* near13_20079, Box* X12_20071, Box* X02_20070, Box* FARS2_20065, Value world_19937, Box* along3_20153, Box* frost_20025, Box* L3_19992, Box* c2_19935, Box* PX_19971, Box* PY_19972, Box* smear_20036, Box* line9_20031, Value box10_19936, Box* right_19970, Box* tone3_20035, Box* airy2_20033, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* snowy7_20024, Box* white2_19986, Box* ground5_20028, Value st4_19938, Box* here3_19963) { 
for (Walk t36287(near13_20079->v); t36287.next();) { Value t_20920 = t36287.now();
if ((((equal(get(t_20920, NM(57), SITE(23311)), TX(79)) && !truthy(get(t_20920, NM(133), SITE(23312)))) && ({ Value t36288 = add(get(t_20920, NM(78), SITE(23313)), Value(60.0)); less(t36288, add(X12_20071->v, Value(12.0)), 0); })) && ({ double t36289 = (num(get(t_20920, NM(76), SITE(23314))) - 80.0); (t36289 > (num(X02_20070->v) - 12.0)); }))) {
(void)f2175(t_20920, X02_20070, X12_20071, along3_20153, world_19937, frost_20025, L3_19992, FARS2_20065, c2_19935, PX_19971, PY_19972, smear_20036, line9_20031, snowy7_20024, white2_19986, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
}
(void)({ Value t36290 = add(FARS2_20065->v, Value(0.3)); Value t36291 = get(world_19937, NM(42), SITE(23315)); f2137(Value(60.5), t36290, t36291, get(world_19937, NM(42), SITE(23316)), near13_20079, box10_19936, right_19970, c2_19935, tone3_20035, line9_20031, L3_19992, airy2_20033, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, frost_20025, snowy7_20024, white2_19986, ground5_20028, st4_19938, here3_19963); });
return undefined;
}
// function 60113
Value w2186(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36769 = c2_19935->v; invoke(t36769, NM(188), SITE(23616), nullptr, uint32_t(0)); });
}
// function 60143
Value w2190(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21044 = c.fn->held_()[0]; const Value name_21045 = c.fn->held_()[1]; Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_21070 = c[0]; 
Value T6_21071 = element(l_21044, add(i_21070, Value(3.0))); double w2_21072 = Jmax(0.6, (num(T6_21071) * 0.024));
if (truthy(({ const bool t36781 = less(T6_21071, Value(13.0), 0); t36781 ? Value(t36781) : ({ const Value t36780 = ({ const bool t36779 = !truthy(get(element(l_21044, i_21070), NM(236), SITE(23624))); !t36779 ? Value(t36779) : element(G.STEM_2009, name_21045); }); !truthy(t36780) ? t36780 : Value(!equal(name_21045, TX(138))); }); }))) {
return undefined;
}
Value up6_21073 = (equal(name_21045, TX(138)) ? Value(0.64) : ({ const Value t36782[] = {element(l_21044, i_21070)}; call(G.topOf_2019, undefined, t36782, uint32_t(1)); })); double h5_21074 = ((w2_21072 / 2.0) / num(T6_21071));
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36783 = WX_19993->v; ({ const Value t36784[] = {element(l_21044, add(i_21070, Value(1.0))), element(l_21044, add(i_21070, Value(4.0))), name_21045}; invoke(t36783, NM(470), SITE(23625), t36784, uint32_t(3)); }); }));
}
(void)({ const Value t36785[] = {c2_19935->v, ({ const Value t36786 = get(element(l_21044, i_21070), NM(236), SITE(23626)); truthy(t36786) ? t36786 : listed({listed({Value((-h5_21074)), Value(0.0)}), listed({Value((-h5_21074)), up6_21073}), listed({Value(h5_21074), up6_21073}), listed({Value(h5_21074), Value(0.0)})}); }), element(l_21044, add(i_21070, Value(1.0))), element(l_21044, add(i_21070, Value(2.0))), T6_21071}; call(G.poly_2031, undefined, t36785, uint32_t(5)); });
return undefined;
}
// rested 60835
Value f2230(Value a2_21390, Value b_21391, Value side7_21392, Box* land2_19953, Box* L3_19992, Box* white2_19986, Box* here3_19963, Box* bare6_19983, Box* autumn2_19982, Box* sunEl_19975, Box* doy_19981) { 
Value out11_21393 = Value(array());
for (Walk t37736(({ const Value t37738 = get(land2_19953->v, NM(123), SITE(24157)); ({ const Value t37739[] = {a2_21390, b_21391, side7_21392}; invoke(t37738, NM(1471), SITE(24158), t37739, uint32_t(3)); }); })); t37736.next();) { const Value t37737 = t37736.now(); needObject(t37737); Value q2_21394 = get(t37737, NM(730), SITE(24156));
if (truthy(({ const Value t37743 = q2_21394; !truthy(t37743) ? t37743 : ({ const bool t37742 = !truthy(get(q2_21394, NM(1055), SITE(24159))); t37742 ? Value(t37742) : ({ const Value t37740 = q2_21394; ({ const Value t37741[] = {made(SHAPE(418), {get(L3_19992->v, NM(230), SITE(24160)), white2_19986->v, here3_19963->v, Value((1.0 - num(bare6_19983->v))), autumn2_19982->v, sunEl_19975->v, doy_19981->v})}; invoke(t37740, NM(1055), SITE(24161), t37741, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t37744 = out11_21393; ({ const Value t37745[] = {q2_21394}; invoke(t37744, NM(2), SITE(24162), t37745, uint32_t(1)); }); });
}
}
return out11_21393;
}
Value w2230(const Call& c) { (void)c; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2230(c[0], c[1], c[2], land2_19953, L3_19992, white2_19986, here3_19963, bare6_19983, autumn2_19982, sunEl_19975, doy_19981)); }
// dim15 61094
Value f2250(Value q2_21547, Value a2_21548, Box* tone3_20035, Value z_21538, Box* L3_19992, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(a2_21548)) a2_21548 = Value(0.0); 
return ({ const Value t38208[] = {({ const Value t38209[] = {({ const Value t38210[] = {f2386(z_21538, ({ const Value t38211 = L3_19992->v; ({ const Value t38212[] = {({ const Value t38213[] = {q2_21547}; call(G.hex3_1914, undefined, t38213, uint32_t(1)); })}; invoke(t38211, NM(302), SITE(24458), t38212, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(24459)), Value((0.35 * num(get(L3_19992->v, NM(230), SITE(24460)))))}; call(G.mixc2_1916, undefined, t38210, uint32_t(3)); }), G.BLACK7_1994, a2_21548}; call(G.mixc2_1916, undefined, t38209, uint32_t(3)); })}; call(G.css2_1915, undefined, t38208, uint32_t(1)); });
}
Value w2250(const Call& c) { (void)c; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21538 = c.fn->held_()[1]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19938 = c.fn->held_()[5]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2250(c[0], c[1], tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); }
// function 61458
Value w2269(const Call& c) { (void)c;   const double X_21673 = num(c.fn->held_()[0]);  Value b_21675 = c[0]; 
return Value(((X_21673 > (num(get(b_21675, NM(78), SITE(24628))) - 2.0)) && less(Value(X_21673), add(get(b_21675, NM(76), SITE(24629)), Value(2.0)), 0)));
}
// own10 59046
Value f2440(Value k2_22636, Value R5_22596, Box* land2_19953, Box* n3_22590, Box* f3_19956, double i0_22593) { 
return ({ Value t40677 = get(R5_22596, NM(493), SITE(25918)); element(t40677, ({ const Value t40675 = land2_19953->v; ({ const Value t40676[] = {n3_22590->v, f3_19956->v, add(Value(i0_22593), k2_22636)}; invoke(t40675, NM(1420), SITE(25919), t40676, uint32_t(3)); }); })); });
}
// fore2 59046
Value f2441(Value k2_22637, Value R22_22626, Box* land2_19953, Box* n3_22590, Box* f3_19956, double u2_22630, double q2_22631) { 
return ({ Value t40680 = get(R22_22626, NM(493), SITE(25920)); element(t40680, ({ const Value t40678 = land2_19953->v; ({ const Value t40679[] = {add(n3_22590->v, Value(1.0)), f3_19956->v, Value(Jround((u2_22630 + (num(k2_22637) * q2_22631))))}; invoke(t40678, NM(1420), SITE(25921), t40679, uint32_t(3)); }); })); });
}
// function 61284
Value w2455(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20069 = num(c.fn->held_()[2]); const Value A3_20075 = c.fn->held_()[3]; Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19937 = c.fn->held_()[5]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P16_20073 = c.fn->held_()[8]; const Value V5_20074 = c.fn->held_()[9]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22709 = c[0]; Value k2_22710 = c[1]; 
return ({ const Value t40710 = c2_19935->v; const Value t40711 = element(t40710, (truthy(k2_22710) ? TX(134) : TX(135))); ({ Arr* t40712 = array(1); spread(t40712, f2452(i_22709, X02_20070, dX_20069, A3_20075, seaNow_20060, world_19937, PX_19971, PY_19972, P16_20073, V5_20074, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); const Value t40712r = call(t40711, t40710, t40712->a, uint32_t(t40712->n)); keep(t40712); t40712r; }); });
}
// function 63940
Value w2515(const Call& c) { (void)c;     Value p_23037 = c[0]; 
return element(p_23037, 0.0);
}
// function 66272
Value w2572(const Call& c) { (void)c;   const Value K_23363 = c.fn->held_()[0]; const Value n3_23364 = c.fn->held_()[1]; const Value z_23365 = c.fn->held_()[2]; const Value i0_23366 = c.fn->held_()[3]; const Value N8_23367 = c.fn->held_()[4]; const Value x02_23368 = c.fn->held_()[5]; const Value dx_23369 = c.fn->held_()[6]; const Value SP_23370 = c.fn->held_()[7]; const Value Y_23371 = c.fn->held_()[8];   
return f2573(K_23363, n3_23364, z_23365, i0_23366, N8_23367, x02_23368, dx_23369, SP_23370, Y_23371);
}
// fronts4 67342
Value f2591(Value K_23524) { Globals& G = *now_; 
const Value t42276 = K_23524; needObject(t42276); Value c2_23525 = get(t42276, NM(167), SITE(27055)); Value world_23526 = get(t42276, NM(157), SITE(27056)); Value right_23527 = get(t42276, NM(332), SITE(27057)); Value box10_23528 = get(t42276, NM(84), SITE(27058)); Value PX_23529 = get(t42276, NM(328), SITE(27059)); Value PY_23530 = get(t42276, NM(329), SITE(27060)); Value f3_23531 = get(t42276, NM(208), SITE(27061)); Value dz_23532 = get(t42276, NM(319), SITE(27062)); Value L3_23533 = get(t42276, NM(198), SITE(27063)); Value s2_23534 = get(t42276, NM(78), SITE(27064)); Value around2_23535 = get(t42276, NM(224), SITE(27065)); Value clearOf_23536 = get(t42276, NM(337), SITE(27066)); double z_23537 = 60.0; double m3_23538 = (num(f3_23531) / num(add(Value(z_23537), dz_23532))); double G17_23539 = 15.5; double a2_23540 = std::floor(((num(s2_23534) - ((({ Value t42278 = ({ const Value t42277[] = {s2_23534, Value(z_23537)}; call(PX_23529, undefined, t42277, uint32_t(2)); }); (num(t42278) - num(get(box10_23528, NM(7), SITE(27067)))); }) + 90.0) / m3_23538)) / G17_23539)); double b_23541 = std::ceil((num(add(s2_23534, Value((((num(right_23527) - num(({ const Value t42279[] = {s2_23534, Value(z_23537)}; call(PX_23529, undefined, t42279, uint32_t(2)); }))) + 20.0) / m3_23538)))) / G17_23539)); Value mat5_23542 = ({ const Value t42280[] = {K_23524}; call(G.near5_2182, undefined, t42280, uint32_t(1)); }); Value ink2_23543 = ({ const Value t42281 = K_23524; ({ const Value t42282[] = {get(K_23524, NM(49), SITE(27068)), Value(0.75)}; invoke(t42281, NM(268), SITE(27069), t42282, uint32_t(2)); }); });
(void)({ const double t42283 = 1.0; set(c2_23525, NM(189), Value(t42283), SITE(27070)); t42283; });
(void)({ const Value t42284 = ink2_23543; set(c2_23525, NM(185), t42284, SITE(27071)); t42284; });
{ Box* i_23544 = box(Value(a2_23540));
for (bool t42285 = false;; t42285 = true) { if (t42285) { i_23544 = box(i_23544->v); (i_23544->v = Value((num(i_23544->v) + 1.0)));
 } if (!less(i_23544->v, Value(b_23541), 2)) break;
{
double X_23545 = (num(i_23544->v) * G17_23539); Value t_23547 = ({ const Value t42286[] = {K_23524, Value(X_23545)}; call(G.homeAt_393, undefined, t42286, uint32_t(2)); });
if (truthy(({ const bool t42292 = ((!truthy(t_23547) || (less(f2592(Value(0.0), world_23526, i_23544), Value(0.84), 1) && ({ Value t42288 = i_23544->v; !equal(t42288, element(({ const Value t42287[] = {world_23526, t_23547, Value(G17_23539), Value(1.0), Value(1.0)}; call(G.once_451, undefined, t42287, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t42289[] = {Value((X_23545 + 8.0)), Value(26.0)}; call(clearOf_23536, undefined, t42289, uint32_t(2)); }))); t42292 ? Value(t42292) : ({ const Value t42290 = around2_23535; ({ const Value t42291[] = {Value(function(w2593, "", 1, {Value(X_23545)}, 2))}; invoke(t42290, NM(56), SITE(27072), t42291, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_23548 = element(({ const Value t42293[] = {world_23526, t_23547, Value(G17_23539), Value(1.0), Value(1.0)}; call(G.once_451, undefined, t42293, uint32_t(5)); }), 0.0);
Value q2_23549 = ({ const Value t42294[] = {get(world_23526, NM(144), SITE(27073)), i_23544->v}; call(G.plot_2234, undefined, t42294, uint32_t(2)); });
(void)({ Value t42300 = ({ const Value t42295[] = {K_23524, ({ const Value t42296[] = {Value(X_23545), Value(z_23537)}; call(PX_23529, undefined, t42296, uint32_t(2)); }), add(({ const Value t42297[] = {({ const Value t42298 = world_23526; ({ const Value t42299[] = {Value((X_23545 + 7.0))}; invoke(t42298, NM(42), SITE(27074), t42299, uint32_t(1)); }); }), Value(z_23537)}; call(PY_23530, undefined, t42297, uint32_t(2)); }), Value(2.0)), Value(m3_23538), ink2_23543}; call(G.pen4_2184, undefined, t42295, uint32_t(5)); }); Value t42301 = Value(function(w2594, "", 1, {Value(reinterpret_cast<uint64_t>(i_23544), 0), chapel_23548, q2_23549, world_23526}, 2)); f2595(K_23524, t42300, t42301, mat5_23542, num(i_23544->v)); });
}
} }
return undefined;
}
Value w2591(const Call& c) { (void)c;  return Value(f2591(c[0])); }
// X 70900
Value f2705(Value l_24344, Value x_24338, double d_24340, double y_24339) { 
return ({ const Value t44030 = l_24344; ({ const Value t44031[] = {Value(function(w2706, "", 1, {x_24338, Value(d_24340), Value(y_24339)}, 2))}; invoke(t44030, NM(16), SITE(28077), t44031, uint32_t(1)); }); });
}
// function 73023
Value w2730(const Call& c) { Globals& G = *now_; (void)c;   Box* g_24485 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_24490 = num(c.fn->held_()[1]); const double W9_24488 = num(c.fn->held_()[2]);  Value K3_24507 = c[0]; Value P17_24508 = c[1]; 
return f2729(K3_24507, P17_24508, ({ const Value t44444[] = {K3_24507, Value(double(i32(num(g_24485->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2270, undefined, t44444, uint32_t(3)); }), H6_24490, W9_24488);
}
// pick6 81323
double f3012(Value u_26791, Value i_26777) { 
return ({ double t49274 = (double(i32((num(u_26791) * 2.0)) | i32(0.0)) * 2.0); (t49274 + double(i32(num(i_26777)) & i32(1.0))); });
}
// cityblock 81356
Value f3014(Value K_26800, Value P16_26801, Value r_26802, Value mat5_26803, Value i_26804, Value W9_26805, Value X_26806) { Globals& G = *now_; 
const Value t49275 = K_26800; needObject(t49275); Value L3_26807 = get(t49275, NM(198), SITE(31131)); Value c2_26808 = get(t49275, NM(167), SITE(31132)); Value town2_26809 = ({ const Value t49276 = get(K_26800, NM(224), SITE(31133)); ({ const Value t49277[] = {Value(function(w3015, "", 1, {X_26806}, 2))}; invoke(t49276, NM(386), SITE(31134), t49277, uint32_t(1)); }); }); Value named_26810 = (truthy(town2_26809) ? ({ const Value t49279 = ({ const Value t49278[] = {get(K_26800, NM(157), SITE(31135)), town2_26809, W9_26805, Value(5.0), Value(6.0)}; call(G.once_451, undefined, t49278, uint32_t(5)); }); ({ const Value t49280[] = {i_26804}; invoke(t49279, NM(388), SITE(31136), t49280, uint32_t(1)); }); }) : Value((-1.0))); Value u_26811 = (equal(named_26810, Value(4.0)) ? Value(0.6) : (less(named_26810, Value(0.0), 3) ? Value(0.1) : ({ const Value t49281[] = {Value(function(w3016, "", 1, {K_26800}, 2)), i_26804}; call(G.lot_2668, undefined, t49281, uint32_t(2)); }))); double w_26812 = (num(W9_26805) - 2.4);

if (less(u_26811, Value(0.28), 0)) {
{
double fl_26837 = (9.0 + double(i32((num(({ const Value t49282[] = {Value(2.0)}; call(r_26802, undefined, t49282, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_26838 = (3.4 + (fl_26837 * 3.3)); Value wall5_26839 = ({ const Value t49283[] = {({ Value t49285 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t49285, double(i32((num(({ const Value t49284[] = {Value(3.0)}; call(r_26802, undefined, t49284, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49283, uint32_t(1)); });
(void)({ const Value t49286 = P16_26801; ({ const Value t49287[] = {Value(0.0), Value(0.0), Value(w_26812), Value(h4_26838), wall5_26839}; invoke(t49286, NM(84), SITE(31137), t49287, uint32_t(5)); }); });
(void)f3018(0.0, w_26812, 4.0, i_26804, P16_26801, K_26800, L3_26807, mat5_26803);
(void)f3017(0.4, 3.6, (w_26812 - 0.8), (h4_26838 - 4.0), 7.0, fl_26837, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_26804, c2_26808, P16_26801, K_26800, L3_26807);
if (less(named_26810, Value(0.0), 3)) {
{
(void)({ const Value t49288 = P16_26801; ({ const Value t49289[] = {Value((w_26812 * 0.3)), Value(h4_26838), Value((w_26812 * 0.4)), Value(2.6), wall5_26839}; invoke(t49288, NM(84), SITE(31138), t49289, uint32_t(5)); }); });
(void)({ const Value t49290 = P16_26801; ({ const Value t49291[] = {Value((w_26812 * 0.1)), Value((h4_26838 + 2.6)), Value((w_26812 * 0.8)), Value(2.4), ({ const Value t49292[] = {({ Value t49294 = G.STRONG_2446; element(t49294, double(i32((num(({ const Value t49293[] = {Value(5.0)}; call(r_26802, undefined, t49293, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49292, uint32_t(1)); })}; invoke(t49290, NM(84), SITE(31139), t49291, uint32_t(5)); }); });
(void)({ const Value t49295 = P16_26801; ({ const Value t49296[] = {element(listed({TX(2118), TX(2119), TX(2120), TX(2121)}), named_26810), Value((w_26812 / 2.0)), Value((h4_26838 + 3.1)), Value(1.5), ({ const Value t49297 = K_26800; ({ const Value t49298[] = {G.WHITE15_2641, Value(0.95)}; invoke(t49297, NM(268), SITE(31140), t49298, uint32_t(2)); }); })}; invoke(t49295, NM(39), SITE(31141), t49296, uint32_t(5)); }); });
if (less(get(L3_26807, NM(230), SITE(31142)), Value(0.01), 1)) {
(void)({ const Value t49299[] = {K_26800, ({ const Value t49300 = P16_26801; ({ const Value t49301[] = {Value((w_26812 / 2.0))}; invoke(t49300, NM(122), SITE(31143), t49301, uint32_t(1)); }); }), ({ const Value t49302 = P16_26801; ({ const Value t49303[] = {Value((h4_26838 + 3.8))}; invoke(t49302, NM(276), SITE(31144), t49303, uint32_t(1)); }); }), Value((9.0 * num(get(P16_26801, NM(270), SITE(31145))))), G.WARM16_2642, Value((0.3 * num(get(L3_26807, NM(230), SITE(31146)))))}; call(G.glow3_2533, undefined, t49299, uint32_t(6)); });
}
}
} else {
(void)({ const Value t49304 = P16_26801; ({ const Value t49305[] = {listed({listed({listed({Value((w_26812 / 2.0)), Value(h4_26838)}), listed({Value((w_26812 / 2.0)), Value((h4_26838 + 9.0))})})}), ({ const Value t49306[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26803, undefined, t49306, uint32_t(1)); }), Value(1.2)}; invoke(t49304, NM(281), SITE(31147), t49305, uint32_t(3)); }); });
}
}
} else {
if (less(u_26811, Value(0.46), 0)) {
{
double h4_26840 = (46.0 + (40.0 * num(({ const Value t49307[] = {Value(2.0)}; call(r_26802, undefined, t49307, uint32_t(1)); })))); Value glass3_26841 = ({ const Value t49308[] = {({ Value t49310 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t49310, double(i32((num(({ const Value t49309[] = {Value(3.0)}; call(r_26802, undefined, t49309, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49308, uint32_t(1)); });
(void)({ const Value t49311 = P16_26801; ({ const Value t49312[] = {Value((-0.6)), Value(0.0), Value((w_26812 + 1.2)), Value(5.0), ({ const Value t49313[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_26803, undefined, t49313, uint32_t(1)); })}; invoke(t49311, NM(84), SITE(31148), t49312, uint32_t(5)); }); });
(void)f3018((-0.4), (w_26812 + 0.8), 3.0, i_26804, P16_26801, K_26800, L3_26807, mat5_26803);
(void)({ const Value t49314 = P16_26801; ({ const Value t49315[] = {(less(({ const Value t49316[] = {Value(4.0)}; call(r_26802, undefined, t49316, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26840)}), listed({Value((w_26812 * 0.55)), Value((h4_26840 + 5.0))}), listed({Value((w_26812 - 1.0)), Value(h4_26840)}), listed({Value((w_26812 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26840)}), listed({Value((w_26812 - 1.0)), Value((h4_26840 + 7.0))}), listed({Value((w_26812 - 1.0)), Value(5.0)})})), glass3_26841}; invoke(t49314, NM(280), SITE(31149), t49315, uint32_t(2)); }); });
(void)f3017(1.4, 5.4, (w_26812 - 2.8), (h4_26840 - 7.0), 6.0, double(i32((h4_26840 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_26804, c2_26808, P16_26801, K_26800, L3_26807);
(void)({ const Value t49317 = P16_26801; ({ const Value t49318[] = {({ const Value t49319 = global(NM(181), SITE(31150)); ({ const Value t49320[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3019, "", 2, {Value(w_26812), Value(h4_26840)}, 2))}; invoke(t49319, NM(139), SITE(31151), t49320, uint32_t(2)); }); }), ({ const Value t49321 = K_26800; ({ const Value t49322[] = {get(K_26800, NM(49), SITE(31152)), Value(0.22)}; invoke(t49321, NM(268), SITE(31153), t49322, uint32_t(2)); }); }), Value(0.7)}; invoke(t49317, NM(281), SITE(31154), t49318, uint32_t(3)); }); });
}
} else {
if (less(u_26811, Value(0.66), 0)) {
{
Value wall5_26844 = ({ const Value t49323[] = {({ Value t49325 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t49325, double(i32((num(({ const Value t49324[] = {Value(2.0)}; call(r_26802, undefined, t49324, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49323, uint32_t(1)); }); Value rim4_26845 = ({ const Value t49326[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_26803, undefined, t49326, uint32_t(1)); }); double h4_26846 = 13.4;
(void)({ const Value t49327 = P16_26801; ({ const Value t49328[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_26846)}), listed({Value((w_26812 - 3.0)), Value(h4_26846)}), listed({Value(w_26812), Value(h4_26846), Value(w_26812), Value((h4_26846 - 3.0))}), listed({Value(w_26812), Value(0.0)})}), wall5_26844}; invoke(t49327, NM(518), SITE(31155), t49328, uint32_t(2)); }); });
(void)f3018(0.0, w_26812, 4.0, i_26804, P16_26801, K_26800, L3_26807, mat5_26803);
{ double f3_26847 = 1.0;
for (; (f3_26847 < 4.0); (f3_26847 = (f3_26847 + 1.0))) {
{
(void)({ const Value t49330 = P16_26801; ({ const Value t49331[] = {Value((-0.3)), Value(((f3_26847 * 3.3) + 0.2)), Value((w_26812 + 0.5)), Value(0.4), rim4_26845, Value(false)}; invoke(t49330, NM(84), SITE(31156), t49331, uint32_t(6)); }); });
(void)({ double t49332 = ((f3_26847 * 3.3) + 0.8); Value t49333 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3017(0.6, t49332, (w_26812 - 1.4), 2.5, 7.0, 1.0, t49333, (20.0 + f3_26847), i_26804, c2_26808, P16_26801, K_26800, L3_26807); });
}
} }
(void)({ const Value t49334 = P16_26801; ({ const Value t49335[] = {Value((w_26812 * 0.36)), Value(h4_26846), Value((w_26812 * 0.22)), Value(3.4), wall5_26844}; invoke(t49334, NM(84), SITE(31157), t49335, uint32_t(5)); }); });
(void)({ const Value t49336 = P16_26801; ({ const Value t49337[] = {listed({listed({listed({Value((w_26812 * 0.47)), Value((h4_26846 + 3.4))}), listed({Value((w_26812 * 0.47)), Value((h4_26846 + 7.0))})})}), ({ const Value t49338[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_26803, undefined, t49338, uint32_t(1)); }), Value(1.2)}; invoke(t49336, NM(281), SITE(31158), t49337, uint32_t(3)); }); });
if (equal(named_26810, Value(4.0))) {
(void)({ const Value t49339 = P16_26801; ({ const Value t49340[] = {TX(2122), Value((w_26812 * 0.47)), Value((h4_26846 + 1.0)), Value(1.0), ({ const Value t49341 = K_26800; ({ const Value t49342[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t49341, NM(268), SITE(31159), t49342, uint32_t(2)); }); })}; invoke(t49339, NM(39), SITE(31160), t49340, uint32_t(5)); }); });
}
}
} else {
if (less(u_26811, Value(0.82), 0)) {
{
{ double e_26848 = 0.0;
for (; (e_26848 < 3.0); (e_26848 = (e_26848 + 1.0))) {
{
double a2_26849 = (e_26848 * 7.2); Value q2_26850 = ({ Value t49345 = G.STRONG_2446; element(t49345, double(i32((num(({ const Value t49344[] = {Value((10.0 + e_26848))}; call(r_26802, undefined, t49344, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t49346 = P16_26801; ({ const Value t49347[] = {Value(a2_26849), Value(0.1), Value(6.2), Value(2.6), ({ const Value t49348[] = {q2_26850}; call(mat5_26803, undefined, t49348, uint32_t(1)); })}; invoke(t49346, NM(84), SITE(31161), t49347, uint32_t(5)); }); });
if (less(get(P16_26801, NM(270), SITE(31162)), Value(4.0), 1)) {
(void)({ const Value t49349 = P16_26801; ({ const Value t49350[] = {({ const Value t49351 = global(NM(181), SITE(31163)); ({ const Value t49352[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3020, "", 2, {Value(a2_26849)}, 2))}; invoke(t49351, NM(139), SITE(31164), t49352, uint32_t(2)); }); }), ({ const Value t49353[] = {K_26800, Value(0.13)}; call(G.shade6_2648, undefined, t49353, uint32_t(2)); }), Value(0.6)}; invoke(t49349, NM(281), SITE(31165), t49350, uint32_t(3)); }); });
}
(void)({ const Value t49354 = P16_26801; ({ const Value t49355[] = {Value((a2_26849 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t49356 = K_26800; ({ const Value t49357[] = {({ const Value t49358 = K_26800; ({ const Value t49359[] = {({ const Value t49360 = L3_26807; ({ const Value t49361[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t49360, NM(302), SITE(31166), t49361, uint32_t(1)); }); }), G.WARM16_2642, Value((0.75 * num(get(L3_26807, NM(230), SITE(31167)))))}; invoke(t49358, NM(269), SITE(31168), t49359, uint32_t(3)); }); })}; invoke(t49356, NM(268), SITE(31169), t49357, uint32_t(1)); }); })}; invoke(t49354, NM(84), SITE(31170), t49355, uint32_t(5)); }); });
(void)({ const Value t49362 = P16_26801; ({ const Value t49363[] = {listed({listed({Value((a2_26849 + 0.3)), Value(2.2)}), listed({Value(a2_26849), Value(2.9)}), listed({Value((a2_26849 + 3.9)), Value(2.9)}), listed({Value((a2_26849 + 3.7)), Value(2.2)})}), ({ const Value t49364[] = {({ Value t49366 = G.STRONG_2446; element(t49366, double(i32((num(({ const Value t49365[] = {Value((20.0 + e_26848))}; call(r_26802, undefined, t49365, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49364, uint32_t(1)); })}; invoke(t49362, NM(280), SITE(31171), t49363, uint32_t(2)); }); });
(void)({ const Value t49367 = P16_26801; ({ const Value t49368[] = {Value((a2_26849 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t49369[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_26803, undefined, t49369, uint32_t(1)); })}; invoke(t49367, NM(84), SITE(31172), t49368, uint32_t(5)); }); });
(void)({ const Value t49370 = P16_26801; ({ const Value t49371[] = {({ Value t49372 = listed({TX(2123), TX(2124), TX(2125), TX(2126), TX(2127), TX(2128)}); element(t49372, Jmod(double(i32(num(add(i_26804, Value(e_26848)))) & i32(255.0)), 6.0)); }), Value((a2_26849 + 3.1)), Value(2.82), Value(0.5), ({ const Value t49373 = K_26800; ({ const Value t49374[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t49373, NM(268), SITE(31173), t49374, uint32_t(2)); }); })}; invoke(t49370, NM(39), SITE(31174), t49371, uint32_t(5)); }); });
if ((less(({ const Value t49375[] = {Value((30.0 + e_26848))}; call(r_26802, undefined, t49375, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t49376[] = {K_26800, add(i_26804, Value(e_26848))}; call(G.day10_2438, undefined, t49376, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t49377 = K_26800; ({ const Value t49378[] = {add(add(X_26806, Value(a2_26849)), Value(1.8)), Value(60.0), ({ Obj* t49379 = object(2); copyInto(t49379, ({ const Value t49380 = K_26800; ({ const Value t49381[] = {add(i_26804, Value(e_26848))}; invoke(t49380, NM(384), SITE(31175), t49381, uint32_t(1)); }); })); t49379->put(NM(152), Value((truthy(double(i32(e_26848) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t49379}; })}; invoke(t49377, NM(164), SITE(31176), t49378, uint32_t(3)); }); });
}
}
} }
(void)({ Value t49384 = add(add(X_26806, Value(w_26812)), Value(0.6)); Value t49385 = ({ 0.0; undefined; }); f2758(K_26800, TX(2076), t49384, Value(61.0), Value(8.0), i_26804, mat5_26803, t49385, ({ const Value t49382 = P16_26801; ({ const Value t49383[] = {Value(0.0)}; invoke(t49382, NM(276), SITE(31177), t49383, uint32_t(1)); }); })); });
}
} else {
if (less(u_26811, Value(0.93), 0)) {
{
double fl_26853 = (5.0 + double(i32((num(({ const Value t49386[] = {Value(2.0)}; call(r_26802, undefined, t49386, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall5_26854 = ({ const Value t49387[] = {({ Value t49389 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t49389, double(i32((num(({ const Value t49388[] = {Value(3.0)}; call(r_26802, undefined, t49388, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49387, uint32_t(1)); });
(void)({ const Value t49390 = P16_26801; ({ const Value t49391[] = {Value(0.0), Value(0.0), Value(w_26812), Value(((fl_26853 * 3.0) + 0.4)), wall5_26854}; invoke(t49390, NM(84), SITE(31178), t49391, uint32_t(5)); }); });
(void)f3017(0.5, 0.4, (w_26812 - 1.0), (fl_26853 * 3.0), 6.0, fl_26853, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_26804, c2_26808, P16_26801, K_26800, L3_26807);
{ double f3_26855 = 0.0;
for (; (f3_26855 < fl_26853); (f3_26855 = (f3_26855 + 1.0))) {
{
(void)({ const Value t49393 = P16_26801; ({ const Value t49394[] = {Value(0.4), Value(((f3_26855 * 3.0) + 0.3)), Value((w_26812 * 0.4)), Value(0.9), ({ const Value t49395[] = {({ Value t49397 = G.STRONG_2446; element(t49397, double(i32((num(({ const Value t49396[] = {Value(4.0)}; call(r_26802, undefined, t49396, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49395, uint32_t(1)); }), Value(less(get(P16_26801, NM(270), SITE(31179)), Value(4.0), 1))}; invoke(t49393, NM(84), SITE(31180), t49394, uint32_t(6)); }); });
(void)({ const Value t49398 = P16_26801; ({ const Value t49399[] = {Value((w_26812 * 0.56)), Value(((f3_26855 * 3.0) + 0.3)), Value((w_26812 * 0.4)), Value(0.9), ({ const Value t49400[] = {({ Value t49402 = G.STRONG_2446; element(t49402, double(i32((num(({ const Value t49401[] = {Value(4.0)}; call(r_26802, undefined, t49401, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26803, undefined, t49400, uint32_t(1)); }), Value(less(get(P16_26801, NM(270), SITE(31181)), Value(4.0), 1))}; invoke(t49398, NM(84), SITE(31182), t49399, uint32_t(6)); }); });
}
} }
{ double e_26856 = 0.0;
for (; (e_26856 < 4.0); (e_26856 = (e_26856 + 1.0))) {
(void)({ const Value t49404 = P16_26801; ({ const Value t49405[] = {listed({listed({listed({Value((w_26812 * (0.1 + (0.24 * e_26856)))), Value(((fl_26853 * 3.0) + 0.4))}), listed({Value((w_26812 * (0.1 + (0.24 * e_26856)))), Value(((fl_26853 * 3.0) + 1.6))})})}), ({ const Value t49406[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_26803, undefined, t49406, uint32_t(1)); }), Value(1.0)}; invoke(t49404, NM(281), SITE(31183), t49405, uint32_t(3)); }); });
} }
}
} else {
for (Walk t49407(listed({Value(4.0), Value(12.0), Value(19.0)})); t49407.next();) { Value a2_26857 = t49407.now();
(void)({ Value t49411 = (equal(a2_26857, Value(12.0)) ? TX(2076) : TX(2077)); Value t49412 = add(X_26806, a2_26857); double t49413 = (8.0 + (2.0 * num(({ const Value t49408[] = {a2_26857}; call(r_26802, undefined, t49408, uint32_t(1)); })))); Value t49414 = add(i_26804, a2_26857); Value t49415 = ({ 0.0; undefined; }); f2758(K_26800, t49411, t49412, Value(61.0), Value(t49413), t49414, mat5_26803, t49415, ({ const Value t49409 = P16_26801; ({ const Value t49410[] = {Value(0.0)}; invoke(t49409, NM(276), SITE(31184), t49410, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3014(const Call& c) { (void)c;  return Value(f3014(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// grid2 81358
Value f3017(double a2_26817, double y_26818, double ww_26819, double h4_26820, double n3_26821, double fl_26822, Value dark5_26823, double k0_26824, Value i_26804, Value c2_26808, Value P16_26801, Value K_26800, Value L3_26807) { Globals& G = *now_; 
Value g_26825 = Value(object());
{ double e_26826 = 0.0;
for (; (e_26826 < fl_26822); (e_26826 = (e_26826 + 1.0))) {
{ double k_26827 = 0.0;
for (; (k_26827 < n3_26821); (k_26827 = (k_26827 + 1.0))) {
(void)({ const Value t49423 = ({ const Value t49420 = g_26825; const Value t49421 = Value(std::floor((num(({ const Value t49422[] = {i_26804, Value(((e_26826 * 19.0) + k0_26824)), Value(k_26827)}; call(G.hash_260, undefined, t49422, uint32_t(3)); })) * 6.0))); Value t49419 = element(t49420, t49421); if (!truthy(t49419)) { t49419 = Value(array()); put(t49420, t49421, t49419); } t49419; }); ({ const Value t49424[] = {listed({Value((a2_26817 + (((k_26827 + 0.16) * ww_26819) / n3_26821))), Value((y_26818 + (((e_26826 + 0.22) * h4_26820) / fl_26822)))})}; invoke(t49423, NM(2), SITE(31190), t49424, uint32_t(1)); }); });
} }
} }
for (Keys t49425(g_26825); t49425.next();) { Value key7_26828 = t49425.now();
{
(void)({ const Value t49426 = c2_26808; invoke(t49426, NM(186), SITE(31191), nullptr, uint32_t(0)); });
for (Walk t49427(element(g_26825, key7_26828)); t49427.next();) { const Value t49428 = listOf(t49427.now()); Value x_26829 = element(t49428, 0.0); Value b_26830 = element(t49428, 1.0);
(void)({ const Value t49429 = c2_26808; ({ const Value t49430[] = {({ const Value t49431 = P16_26801; ({ const Value t49432[] = {x_26829}; invoke(t49431, NM(122), SITE(31192), t49432, uint32_t(1)); }); }), ({ const Value t49433 = P16_26801; ({ const Value t49434[] = {add(b_26830, Value(((h4_26820 / fl_26822) * 0.58)))}; invoke(t49433, NM(276), SITE(31193), t49434, uint32_t(1)); }); }), Value((((ww_26819 / n3_26821) * 0.68) * num(get(P16_26801, NM(270), SITE(31194))))), Value((((h4_26820 / fl_26822) * 0.58) * num(get(P16_26801, NM(270), SITE(31195)))))}; invoke(t49429, NM(250), SITE(31196), t49430, uint32_t(4)); }); });
}
(void)({ const Value t49445 = ({ const Value t49435 = K_26800; ({ const Value t49436[] = {({ const Value t49437 = K_26800; ({ const Value t49438[] = {({ const Value t49439 = K_26800; ({ const Value t49440[] = {({ const Value t49441 = L3_26807; ({ const Value t49442[] = {dark5_26823}; invoke(t49441, NM(302), SITE(31197), t49442, uint32_t(1)); }); }), get(L3_26807, NM(308), SITE(31198)), Value((0.16 + (0.05 * num(key7_26828))))}; invoke(t49439, NM(269), SITE(31199), t49440, uint32_t(3)); }); }), ((Jmod(num(key7_26828), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2642), Value((0.9 * num(({ const Value t49443 = L3_26807; ({ const Value t49444[] = {Value(((num(key7_26828) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26828))))}; invoke(t49443, NM(304), SITE(31200), t49444, uint32_t(2)); }); }))))}; invoke(t49437, NM(269), SITE(31201), t49438, uint32_t(3)); }); })}; invoke(t49435, NM(268), SITE(31202), t49436, uint32_t(1)); }); }); set(c2_26808, NM(27), t49445, SITE(31203)); t49445; });
(void)({ const Value t49446 = c2_26808; invoke(t49446, NM(188), SITE(31204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88045
Value w3125(const Call& c) { (void)c;     Value v_27881 = c[0]; 
return Value(((num(v_27881) * 0.6) + 70.0));
}
// stop2 91034
Value f3154(Value k_28137, Value dir_28138, Value free4_28139, Value shut3_28101, Value q2_28104, Box* S37_28105, Value under14_28112) { 
return ({ const Value t52508 = shut3_28101; ({ const Value t52509[] = {made(SHAPE(487), {({ Value t52510 = element(get(q2_28104, NM(1624), SITE(32971)), k_28137); add(t52510, Value((num(dir_28138) * 1.2))); }), Value(0.0), Value(less(dir_28138, Value(0.0), 1)), Value(less(dir_28138, Value(0.0), 0)), free4_28139, made(SHAPE(140), {Value(function(w3155, "has", 1, {free4_28139, Value(reinterpret_cast<uint64_t>(S37_28105), 0), k_28137, under14_28112}, 2))})})}; invoke(t52508, NM(2), SITE(32972), t52509, uint32_t(1)); }); });
}
// function 93363
Value w3274(const Call& c) { (void)c;   const double end_28860 = num(c.fn->held_()[0]);  Value p_28863 = c[0]; 
return listed({Value((num(element(p_28863, 0.0)) * end_28860)), element(p_28863, 1.0)});
}
// crane 93933
Value f3327(Value K_29235, Value Q6_29236, double z_29237, double H6_29238) { Globals& G = *now_; 
if (truthy(get(K_29235, NM(1634), SITE(34481)))) {
{
(void)({ const Value t54971 = K_29235; ({ const Value t54972[] = {TX(2247), made(SHAPE(506), {Value(z_29237), Value(H6_29238)})}; invoke(t54971, NM(1634), SITE(34482), t54972, uint32_t(2)); }); });
return undefined;
}
}
const Value t54973 = K_29235; needObject(t54973); Value c2_29239 = get(t54973, NM(167), SITE(34483)); Value f3_29240 = get(t54973, NM(208), SITE(34484)); Value dz_29241 = get(t54973, NM(319), SITE(34485)); Value time_29242 = get(t54973, NM(161), SITE(34486)); double m3_29243 = (num(f3_29240) / num(add(Value(z_29237), dz_29241))); const Value t54975 = listOf(({ const Value t54974[] = {K_29235, Value(z_29237), Value(40.0)}; call(G.span3_3038, undefined, t54974, uint32_t(3)); })); Value x02_29244 = element(t54975, 0.0); Value x12_29245 = element(t54975, 1.0); double a2_29246 = Jmax(num(x02_29244), num(add(({ const Value t54976 = Q6_29236; ({ const Value t54977[] = {Value(z_29237)}; invoke(t54976, NM(134), SITE(34487), t54977, uint32_t(1)); }); }), Value(4.0)))); double b_29247 = Jmin(num(x12_29245), (num(({ const Value t54978 = Q6_29236; ({ const Value t54979[] = {Value(z_29237)}; invoke(t54978, NM(135), SITE(34488), t54979, uint32_t(1)); }); })) - 4.0));
if ((b_29247 <= a2_29246)) {
return undefined;
}

(void)({ const Value t54980 = f3329(listed({Value(146.0), Value(148.0), Value(148.0)}), K_29235); set(c2_29239, NM(185), t54980, SITE(34489)); t54980; });
(void)({ const double t54981 = Jmax(1.4, (1.5 * m3_29243)); set(c2_29239, NM(189), Value(t54981), SITE(34490)); t54981; });
(void)({ const Value t54982 = c2_29239; invoke(t54982, NM(186), SITE(34491), nullptr, uint32_t(0)); });
(void)({ const Value t54983 = c2_29239; ({ const Value t54984[] = {({ const Value t54985 = K_29235; ({ const Value t54986[] = {Value(a2_29246), Value(z_29237)}; invoke(t54985, NM(328), SITE(34492), t54986, uint32_t(2)); }); }), f3328(a2_29246, H6_29238, K_29235, Q6_29236, z_29237)}; invoke(t54983, NM(193), SITE(34493), t54984, uint32_t(2)); }); });
(void)({ const Value t54987 = c2_29239; ({ const Value t54988[] = {({ const Value t54989 = K_29235; ({ const Value t54990[] = {Value(b_29247), Value(z_29237)}; invoke(t54989, NM(328), SITE(34494), t54990, uint32_t(2)); }); }), f3328(b_29247, H6_29238, K_29235, Q6_29236, z_29237)}; invoke(t54987, NM(192), SITE(34495), t54988, uint32_t(2)); }); });
{ double X_29254 = (std::ceil((a2_29246 / 64.0)) * 64.0);
for (; (X_29254 < b_29247); (void)(X_29254 = (X_29254 + 64.0))) {
{
(void)({ const Value t54992 = c2_29239; ({ const Value t54993[] = {({ const Value t54994 = K_29235; ({ const Value t54995[] = {Value(X_29254), Value(z_29237)}; invoke(t54994, NM(328), SITE(34496), t54995, uint32_t(2)); }); }), f3328(X_29254, H6_29238, K_29235, Q6_29236, z_29237)}; invoke(t54992, NM(193), SITE(34497), t54993, uint32_t(2)); }); });
(void)({ const Value t54996 = c2_29239; ({ const Value t54997[] = {({ const Value t54998 = K_29235; ({ const Value t54999[] = {Value(X_29254), Value(z_29237)}; invoke(t54998, NM(328), SITE(34498), t54999, uint32_t(2)); }); }), f3328(X_29254, 0.0, K_29235, Q6_29236, z_29237)}; invoke(t54996, NM(192), SITE(34499), t54997, uint32_t(2)); }); });
}
} }
(void)({ const Value t55000 = c2_29239; invoke(t55000, NM(190), SITE(34500), nullptr, uint32_t(0)); });
double G17_29250 = 230.0;
{ double i_29255 = std::floor((num(x02_29244) / G17_29250));
for (; ({ double t55002 = i_29255; (t55002 <= std::ceil((num(x12_29245) / G17_29250))); }); (i_29255 = (i_29255 + 1.0))) {
{
Value r_29256 = ({ const Value t55003[] = {get(Q6_29236, NM(144), SITE(34501)), Value(7670.0), Value(double(i32(z_29237) | i32(0.0))), Value(i_29255)}; call(G.hash_260, undefined, t55003, uint32_t(4)); }); double u_29257 = std::sin(({ double t55004 = (num(time_29242) * 0.07); (t55004 + (num(r_29256) * 20.0)); })); double X_29258 = (((i_29255 + 0.5) * G17_29250) + (74.0 * u_29257)); double drop4_29259 = (H6_29238 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t55005 = (num(time_29242) * 0.11); (t55005 + (num(r_29256) * 9.0)); })))))));
if ((less(Value(X_29258), add(({ const Value t55006 = Q6_29236; ({ const Value t55007[] = {Value(z_29237)}; invoke(t55006, NM(134), SITE(34502), t55007, uint32_t(1)); }); }), Value(12.0)), 0) || (X_29258 > (num(({ const Value t55008 = Q6_29236; ({ const Value t55009[] = {Value(z_29237)}; invoke(t55008, NM(135), SITE(34503), t55009, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P16_29260 = ({ const Value t55010[] = {K_29235, ({ const Value t55011 = K_29235; ({ const Value t55012[] = {Value(X_29258), Value(z_29237)}; invoke(t55011, NM(328), SITE(34504), t55012, uint32_t(2)); }); }), f3328(X_29258, H6_29238, K_29235, Q6_29236, z_29237), Value(m3_29243), ({ const Value t55013 = K_29235; ({ const Value t55014[] = {get(K_29235, NM(49), SITE(34505)), Value(0.7)}; invoke(t55013, NM(268), SITE(34506), t55014, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t55010, uint32_t(5)); });
(void)({ const double t55015 = 0.8; set(c2_29239, NM(189), Value(t55015), SITE(34507)); t55015; });
(void)({ const Value t55016 = P16_29260; ({ const Value t55017[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3329(listed({Value(222.0), Value(160.0), Value(62.0)}), K_29235)}; invoke(t55016, NM(84), SITE(34508), t55017, uint32_t(5)); }); });
(void)({ const Value t55018 = P16_29260; ({ const Value t55019[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_29259))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_29259))})})}), null, Value(1.0)}; invoke(t55018, NM(281), SITE(34509), t55019, uint32_t(3)); }); });
(void)({ const Value t55020 = P16_29260; ({ const Value t55021[] = {Value((-3.4)), Value(((-drop4_29259) - 2.8)), Value(6.8), Value(2.8), f3329(({ Value t55022 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t55022, Jmod(std::fabs(i_29255), 3.0)); }), K_29235)}; invoke(t55020, NM(84), SITE(34510), t55021, uint32_t(5)); }); });
bool on__29261 = (Jmod(num(add(Value((num(time_29242) * 0.8)), r_29256)), 1.0) < 0.3);
(void)({ const Value t55025 = ({ const Value t55023 = K_29235; ({ const Value t55024[] = {G.AMBER_2985, Value((on__29261 ? 1.0 : 0.3))}; invoke(t55023, NM(268), SITE(34511), t55024, uint32_t(2)); }); }); set(c2_29239, NM(27), t55025, SITE(34512)); t55025; });
(void)({ const Value t55026 = c2_29239; ({ const Value t55027[] = {Value((num(({ const Value t55028 = P16_29260; ({ const Value t55029[] = {Value(0.0)}; invoke(t55028, NM(122), SITE(34513), t55029, uint32_t(1)); }); })) - 1.2)), ({ const Value t55030 = P16_29260; ({ const Value t55031[] = {Value(1.8)}; invoke(t55030, NM(276), SITE(34514), t55031, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t55026, NM(46), SITE(34515), t55027, uint32_t(4)); }); });
if (on__29261) {
(void)({ const Value t55032[] = {K_29235, ({ const Value t55033 = P16_29260; ({ const Value t55034[] = {Value(0.0)}; invoke(t55033, NM(122), SITE(34516), t55034, uint32_t(1)); }); }), ({ const Value t55035 = P16_29260; ({ const Value t55036[] = {Value(1.8)}; invoke(t55035, NM(276), SITE(34517), t55036, uint32_t(1)); }); }), Value(9.0), G.AMBER_2985, Value(0.6)}; call(G.glow3_2533, undefined, t55032, uint32_t(6)); });
}
}
} }
return undefined;
}
// bent 94371
Value f3385(double v_29576, double d_29577, double g_29578) { Globals& G = *now_; if (missing(g_29578)) g_29578 = 0.0; 
Value sun_29579 = ({ const Value t55694[] = {Value((-5.2)), ({ const Value t55695[] = {Value(2.4), Value(17.0), Value(g_29578)}; call(G.mix3_257, undefined, t55695, uint32_t(3)); }), Value(d_29577)}; call(G.mix3_257, undefined, t55694, uint32_t(3)); });
return made(SHAPE(524), {Value(function(w3386, "before", 1, {sun_29579, Value(v_29576)}, 2)), Value(function(w3387, "after", 2, {Value(v_29576), Value(d_29577)}, 0))});
}
// dishOn 96771
Value f3500(Value K_30551, Value P16_30552, double x_30553, Value y_30554, Value R5_30555, Value a2_30556, Value fill_30557, Value foot8_30558) { 
double u_30559 = std::cos(num(a2_30556)); double v_30560 = std::sin(num(a2_30556));
if (truthy(foot8_30558)) {
(void)({ const Value t57800 = P16_30552; ({ const Value t57801[] = {listed({listed({Value((x_30553 - (num(R5_30555) * 0.32))), Value(0.0)}), listed({Value((x_30553 - (num(R5_30555) * 0.1))), y_30554}), listed({Value((x_30553 + (num(R5_30555) * 0.1))), y_30554}), listed({Value((x_30553 + (num(R5_30555) * 0.32))), Value(0.0)})}), foot8_30558}; invoke(t57800, NM(280), SITE(36280), t57801, uint32_t(2)); }); });
}
Value l_30562 = Value(array());
{ double i_30565 = 0.0;
for (; (i_30565 <= 14.0); (i_30565 = (i_30565 + 1.0))) {
{
double e_30566 = ((i_30565 / 7.0) - 1.0);
(void)({ const Value t57803 = l_30562; ({ const Value t57804[] = {({ double t57805 = (((num(R5_30555) * 0.34) * e_30566) * e_30566); f3501(t57805, Value((e_30566 * num(R5_30555))), x_30553, u_30559, v_30560, y_30554); })}; invoke(t57803, NM(2), SITE(36281), t57804, uint32_t(1)); }); });
}
} }
(void)({ const Value t57806 = P16_30552; ({ const Value t57807[] = {l_30562, fill_30557}; invoke(t57806, NM(280), SITE(36282), t57807, uint32_t(2)); }); });
(void)({ const Value t57808 = P16_30552; ({ const Value t57809[] = {listed({listed({({ double t57810 = (num(R5_30555) * 0.34); f3501(t57810, Value((-num(R5_30555))), x_30553, u_30559, v_30560, y_30554); }), f3501((num(R5_30555) * 0.8), Value(0.0), x_30553, u_30559, v_30560, y_30554), f3501((num(R5_30555) * 0.34), R5_30555, x_30553, u_30559, v_30560, y_30554)}), listed({f3501(0.0, Value(0.0), x_30553, u_30559, v_30560, y_30554), f3501((num(R5_30555) * 0.8), Value(0.0), x_30553, u_30559, v_30560, y_30554)})}), null, Value(0.8)}; invoke(t57808, NM(281), SITE(36283), t57809, uint32_t(3)); }); });
(void)({ const Value t57811 = P16_30552; ({ Arr* t57812 = array(4); spread(t57812, f3501((num(R5_30555) * 0.8), Value(0.0), x_30553, u_30559, v_30560, y_30554)); t57812->push(Value((num(R5_30555) * 0.06))); t57812->push(fill_30557); t57812->push(Value(false)); const Value t57812r = invoke(t57811, NM(267), SITE(36284), t57812->a, uint32_t(t57812->n)); keep(t57812); t57812r; }); });
return undefined;
}
// function 98358
Value w3542(const Call& c) { (void)c;   const Value N8_30824 = c.fn->held_()[0]; const Value c2_30829 = c.fn->held_()[1]; const Value x02_30825 = c.fn->held_()[2]; const Value SP_30827 = c.fn->held_()[3]; const Value Y_30828 = c.fn->held_()[4]; const Value H22_30841 = c.fn->held_()[5]; const Value css12_30831 = c.fn->held_()[6]; const Value col_30846 = c.fn->held_()[7]; const Value here3_30843 = c.fn->held_()[8];  Value l_30867 = c[0]; 
Value a2_30868 = element(l_30867, 0.0); Value b_30869 = element(l_30867, (num(lengthOf(l_30867, SITE(36653))) - 1.0)); Value A3_30870 = ({ const Value t58429 = a2_30868; !truthy(t58429) ? t58429 : f3541(a2_30868, Value((num(a2_30868) - 1.0)), 2.5, here3_30843, H22_30841, Y_30828, x02_30825, SP_30827); }); Value B13_30871 = ({ const bool t58430 = less(b_30869, Value((num(N8_30824) - 1.0)), 0); !t58430 ? Value(t58430) : f3541(b_30869, add(b_30869, Value(1.0)), 2.5, here3_30843, H22_30841, Y_30828, x02_30825, SP_30827); });
(void)({ const Value t58431 = c2_30829; invoke(t58431, NM(186), SITE(36654), nullptr, uint32_t(0)); });
if (truthy(A3_30870)) {
(void)({ const Value t58432 = c2_30829; ({ const Value t58433[] = {element(A3_30870, 0.0), element(A3_30870, 1.0)}; invoke(t58432, NM(192), SITE(36655), t58433, uint32_t(2)); }); });
}
for (Walk t58434(l_30867); t58434.next();) { Value i_30872 = t58434.now();
(void)({ const Value t58435 = c2_30829; ({ const Value t58436[] = {add(x02_30825, Value((num(i_30872) * num(SP_30827)))), element(Y_30828, i_30872)}; invoke(t58435, NM(192), SITE(36656), t58436, uint32_t(2)); }); });
}
if (truthy(B13_30871)) {
{
(void)({ const Value t58437 = c2_30829; ({ const Value t58438[] = {element(B13_30871, 0.0), element(B13_30871, 1.0)}; invoke(t58437, NM(192), SITE(36657), t58438, uint32_t(2)); }); });
(void)({ const Value t58439 = c2_30829; ({ const Value t58440[] = {element(B13_30871, 0.0), add(element(B13_30871, 2.0), Value(1.0))}; invoke(t58439, NM(192), SITE(36658), t58440, uint32_t(2)); }); });
}
}
{ double e_30873 = (num(lengthOf(l_30867, SITE(36659))) - 1.0);
for (; (e_30873 >= 0.0); (e_30873 = (e_30873 - 1.0))) {
(void)({ const Value t58442 = c2_30829; ({ const Value t58443[] = {add(x02_30825, Value((num(element(l_30867, e_30873)) * num(SP_30827)))), add(element(H22_30841, element(l_30867, e_30873)), Value(1.0))}; invoke(t58442, NM(192), SITE(36660), t58443, uint32_t(2)); }); });
} }
if (truthy(A3_30870)) {
(void)({ const Value t58444 = c2_30829; ({ const Value t58445[] = {element(A3_30870, 0.0), add(element(A3_30870, 2.0), Value(1.0))}; invoke(t58444, NM(192), SITE(36661), t58445, uint32_t(2)); }); });
}
(void)({ const Value t58446 = c2_30829; invoke(t58446, NM(191), SITE(36662), nullptr, uint32_t(0)); });
(void)({ const Value t58448 = ({ const Value t58447[] = {col_30846}; call(css12_30831, undefined, t58447, uint32_t(1)); }); set(c2_30829, NM(27), t58448, SITE(36663)); t58448; });
(void)({ const Value t58449 = c2_30829; invoke(t58449, NM(188), SITE(36664), nullptr, uint32_t(0)); });
return undefined;
}
// function 104817
Value w3806(const Call& c) { (void)c;     Value q2_32891 = c[0]; 
return Value((truthy(get(q2_32891, NM(1593), SITE(39201))) ? 1.0 : 0.0));
}
// box10 104985
Value f3838(Value a0_33138, Value a1_33139, double b0_33140, double b1_33141, Value H7_33142, Value R6_33143, Value wall6_33144, Value roof6_33145, Value flat11_33146, Value snow2_33086, Box* y02_33114, Value out10_33077, Value L3_33076, Value wood4_33110, Value sc_33075, Value q2_33100, Value v_33112, Value side7_33091, double X_33096) { Globals& G = *now_; 
Value top3_33147 = ({ const Value t63888 = snow2_33086; truthy(t63888) ? t63888 : roof6_33145; }); double m3_33148 = (num(add(a0_33138, a1_33139)) / 2.0); double d_33149 = ((b0_33140 + b1_33141) / 2.0);
{
Value F8_33153 = listed({f3835(a0_33138, Value(b0_33140), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096), f3835(Value(m3_33148), Value(b0_33140), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096), f3835(a1_33139, Value(b0_33140), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096)}); Value B13_33154 = listed({f3835(a0_33138, Value(b1_33141), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096), f3835(Value(m3_33148), Value(b1_33141), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096), f3835(a1_33139, Value(b1_33141), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096)});
(void)(y02_33114->v = Value(({ double t63894 = (num(({ const Value t63889 = global(NM(14), SITE(39372)); ({ Arr* t63890 = array(1); spread(t63890, F8_33153); const Value t63890r = invoke(t63889, NM(256), SITE(39373), t63890->a, uint32_t(t63890->n)); keep(t63890); t63890r; }); })) - 0.15); Jmax(t63894, ({ Value t63893 = ({ const Value t63891 = global(NM(14), SITE(39374)); ({ Arr* t63892 = array(1); spread(t63892, B13_33154); const Value t63892r = invoke(t63891, NM(256), SITE(39375), t63892->a, uint32_t(t63892->n)); keep(t63892); t63892r; }); }); (num(t63893) - (num(H7_33142) * 0.5)); })); })));
}
Value under14_33150 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3839(a0_33138, b0_33140, a1_33139, b0_33140, 0.92, wall6_33144, under14_33150, out10_33077, L3_33076, y02_33114, sc_33075, q2_33100, v_33112, side7_33091, X_33096);
(void)f3839(a0_33138, b1_33141, a0_33138, b0_33140, 0.76, wall6_33144, under14_33150, out10_33077, L3_33076, y02_33114, sc_33075, q2_33100, v_33112, side7_33091, X_33096);
(void)f3839(a1_33139, b0_33140, a1_33139, b1_33141, 0.7, wall6_33144, under14_33150, out10_33077, L3_33076, y02_33114, sc_33075, q2_33100, v_33112, side7_33091, X_33096);
(void)f3839(a1_33139, b1_33141, a0_33138, b1_33141, 0.66, wall6_33144, under14_33150, out10_33077, L3_33076, y02_33114, sc_33075, q2_33100, v_33112, side7_33091, X_33096);
(void)({ const Value t63895 = L3_33076; ({ const Value t63896[] = {f3836(a0_33138, b0_33140, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, b0_33140, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, b0_33140, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a0_33138, b0_33140, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3832(wall6_33144, 0.92), Value(3.0)}; invoke(t63895, NM(1665), SITE(39376), t63896, uint32_t(6)); }); });
(void)({ const Value t63897 = L3_33076; ({ const Value t63898[] = {f3836(a0_33138, b1_33141, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a0_33138, b0_33140, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a0_33138, b0_33140, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a0_33138, b1_33141, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3832(wall6_33144, 0.76), Value(3.0)}; invoke(t63897, NM(1665), SITE(39377), t63898, uint32_t(6)); }); });
(void)({ const Value t63899 = L3_33076; ({ const Value t63900[] = {f3836(a1_33139, b0_33140, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, b1_33141, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, b1_33141, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, b0_33140, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3832(wall6_33144, 0.7), Value(3.0)}; invoke(t63899, NM(1665), SITE(39378), t63900, uint32_t(6)); }); });
if (truthy(flat11_33146)) {
{
(void)({ const Value t63901 = L3_33076; ({ const Value t63902[] = {({ double t63903 = (num(a0_33138) - 0.5); f3836(Value(t63903), (b0_33140 - 0.5), Value((num(H7_33142) - 0.1)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63904 = add(a1_33139, Value(0.5)); f3836(t63904, (b0_33140 - 0.5), Value((num(H7_33142) - 0.1)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ double t63905 = (num(a1_33139) - 0.6); f3836(Value(t63905), d_33149, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63906 = add(a0_33138, Value(0.6)); f3836(t63906, d_33149, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), f3832(top3_33147, 1.0), Value(3.0)}; invoke(t63901, NM(1665), SITE(39379), t63902, uint32_t(6)); }); });
(void)({ const Value t63907 = L3_33076; ({ const Value t63908[] = {f3836(Value((num(a0_33138) - 0.5)), b1_33141, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), ({ double t63909 = (num(a0_33138) - 0.5); f3836(Value(t63909), (b0_33140 - 0.5), Value((num(H7_33142) - 0.1)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63910 = add(a0_33138, Value(0.6)); f3836(t63910, d_33149, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63911 = add(a0_33138, Value(0.6)); f3836(t63911, d_33149, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), f3832(top3_33147, 0.84), Value(3.0)}; invoke(t63907, NM(1665), SITE(39380), t63908, uint32_t(6)); }); });
(void)({ const Value t63912 = L3_33076; ({ const Value t63913[] = {({ Value t63914 = add(a1_33139, Value(0.5)); f3836(t63914, (b0_33140 - 0.5), Value((num(H7_33142) - 0.1)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), f3836(add(a1_33139, Value(0.5)), b1_33141, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), ({ double t63915 = (num(a1_33139) - 0.6); f3836(Value(t63915), d_33149, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ double t63916 = (num(a1_33139) - 0.6); f3836(Value(t63916), d_33149, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), f3832(top3_33147, 0.8), Value(3.0)}; invoke(t63912, NM(1665), SITE(39381), t63913, uint32_t(6)); }); });
}
} else {
{
Value g_33166 = f3832(({ const Value t63917 = wood4_33110; truthy(t63917) ? t63917 : wall6_33144; }), 0.9);
(void)({ const Value t63918 = L3_33076; ({ const Value t63919[] = {f3836(a0_33138, b0_33140, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, b0_33140, H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(Value(m3_33148), b0_33140, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(Value(m3_33148), b0_33140, add(H7_33142, R6_33143), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), g_33166, Value(3.0)}; invoke(t63918, NM(1665), SITE(39382), t63919, uint32_t(6)); }); });
if (truthy(wood4_33110)) {
(void)({ const Value t63920 = L3_33076; ({ const Value t63921[] = {f3836(a0_33138, (b0_33140 - 0.05), Value((num(H7_33142) * 0.45)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, (b0_33140 - 0.05), Value((num(H7_33142) * 0.45)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a1_33139, (b0_33140 - 0.05), H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a0_33138, (b0_33140 - 0.05), H7_33142, q2_33100, v_33112, side7_33091, y02_33114, out10_33077), g_33166, Value(3.0)}; invoke(t63920, NM(1665), SITE(39383), t63921, uint32_t(6)); }); });
}
(void)({ const Value t63922 = L3_33076; ({ const Value t63923[] = {({ double t63924 = (num(a0_33138) - 0.6); f3836(Value(t63924), b1_33141, Value((num(H7_33142) - 0.5)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ double t63925 = (num(a0_33138) - 0.6); f3836(Value(t63925), (b0_33140 - 0.7), Value((num(H7_33142) - 0.5)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), f3836(Value(m3_33148), (b0_33140 - 0.7), add(add(H7_33142, R6_33143), Value(0.2)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(Value(m3_33148), b1_33141, add(add(H7_33142, R6_33143), Value(0.2)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3832(top3_33147, 0.98), Value(3.0)}; invoke(t63922, NM(1665), SITE(39384), t63923, uint32_t(6)); }); });
(void)({ const Value t63926 = L3_33076; ({ const Value t63927[] = {({ Value t63928 = add(a1_33139, Value(0.6)); f3836(t63928, (b0_33140 - 0.7), Value((num(H7_33142) - 0.5)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63929 = add(a1_33139, Value(0.6)); f3836(t63929, b1_33141, Value((num(H7_33142) - 0.5)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), f3836(Value(m3_33148), b1_33141, add(add(H7_33142, R6_33143), Value(0.2)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(Value(m3_33148), (b0_33140 - 0.7), add(add(H7_33142, R6_33143), Value(0.2)), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3832(top3_33147, 0.86), Value(3.0)}; invoke(t63926, NM(1665), SITE(39385), t63927, uint32_t(6)); }); });
}
}
double N8_33152 = Jmax(1.0, Jround(((num(a1_33139) - num(a0_33138)) / 3.4)));
{ double f3_33167 = 0.0;
for (; ({ double t63931 = f3_33167; (t63931 < (less(H7_33142, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_33167 = (f3_33167 + 1.0))) {
{ double e_33168 = 0.0;
for (; (e_33168 < N8_33152); (e_33168 = (e_33168 + 1.0))) {
{
Value c2_33169 = ({ const Value t63933[] = {a0_33138, a1_33139, Value(((e_33168 + 0.5) / N8_33152))}; call(G.mix3_257, undefined, t63933, uint32_t(3)); });
(void)({ const Value t63934 = L3_33076; ({ const Value t63935[] = {({ double t63936 = (num(c2_33169) - 0.5); f3836(Value(t63936), (b0_33140 - 0.08), Value((1.0 + (f3_33167 * 2.7))), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63937 = add(c2_33169, Value(0.5)); f3836(t63937, (b0_33140 - 0.08), Value((1.0 + (f3_33167 * 2.7))), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ Value t63938 = add(c2_33169, Value(0.5)); f3836(t63938, (b0_33140 - 0.08), Value((2.2 + (f3_33167 * 2.7))), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), ({ double t63939 = (num(c2_33169) - 0.5); f3836(Value(t63939), (b0_33140 - 0.08), Value((2.2 + (f3_33167 * 2.7))), q2_33100, v_33112, side7_33091, y02_33114, out10_33077); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t63934, NM(1665), SITE(39386), t63935, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// lines 105039
Value f3840(Value land2_33170, Value b_33171) { Globals& G = *now_; 
Value M7_33172 = ({ const Value t63960 = land2_33170; Value t63959 = get(t63960, NM(1703), SITE(39389)); if (!truthy(t63959)) { t63959 = construct(global(NM(428), SITE(39391)), nullptr, uint32_t(0)); set(t63960, NM(1703), t63959, SITE(39390)); } t63959; }); double key7_33173 = Jround(num(get(b_33171, NM(78), SITE(39392))));
Value l_33174 = ({ const Value t63961 = M7_33172; ({ const Value t63962[] = {Value(key7_33173)}; invoke(t63961, NM(203), SITE(39393), t63962, uint32_t(1)); }); });
if (truthy(l_33174)) {
return l_33174;
}
if (less(get(M7_33172, NM(204), SITE(39394)), Value(60.0), 1)) {
(void)({ const Value t63963 = M7_33172; invoke(t63963, NM(205), SITE(39395), nullptr, uint32_t(0)); });
}
(void)(l_33174 = Value(array()));
double a2_33175 = ({ Value t63964 = get(b_33171, NM(78), SITE(39396)); (num(t63964) - G.REACH3_3518); }); double n3_33176 = std::ceil((({ double t63966 = ({ Value t63965 = get(b_33171, NM(76), SITE(39397)); (num(t63965) - num(get(b_33171, NM(78), SITE(39398)))); }); (t63966 + (2.0 * G.REACH3_3518)); }) / 2.0)); Value sum5_33177 = ({ const Value t63967[] = {Value((n3_33176 + 1.0))}; construct(global(NM(544), SITE(39399)), t63967, uint32_t(1)); }); Value top3_33178 = ({ const Value t63968[] = {Value((n3_33176 + 1.0))}; construct(global(NM(544), SITE(39400)), t63968, uint32_t(1)); });
for (Walk t63969(listed({Value((-1.0)), Value(1.0)})); t63969.next();) { Value side7_33180 = t63969.now();
for (Walk t63970(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t63970.next();) { Value e_33181 = t63970.now();
{
Value z_33182 = add(Value((less(side7_33180, Value(0.0), 0) ? 36.0 : 49.0)), e_33181);
Value was_33183 = ({ const Value t63971 = land2_33170; ({ const Value t63972[] = {Value(a2_33175), z_33182, side7_33180}; invoke(t63971, NM(338), SITE(39401), t63972, uint32_t(3)); }); });
{ double i_33184 = 1.0;
for (; (i_33184 <= n3_33176); (i_33184 = (i_33184 + 1.0))) {
{
Value v_33185 = ({ const Value t63974 = land2_33170; ({ const Value t63975[] = {Value((a2_33175 + (i_33184 * 2.0))), z_33182, side7_33180}; invoke(t63974, NM(338), SITE(39402), t63975, uint32_t(3)); }); }); double q2_33186 = ({ double t63976 = (std::fabs((num(v_33185) - num(was_33183))) / 2.0); (t63976 * (less(e_33181, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t63977 = sum5_33177; const Value t63978 = Value(i_33184); const Value t63979 = element(t63977, t63978); const Value t63980 = add(t63979, Value((q2_33186 / 12.0))); put(t63977, t63978, t63980); t63980; });
(void)({ double t63982 = i_33184; ({ const double t63981 = Jmax(num(element(top3_33178, i_33184)), q2_33186); put(top3_33178, Value(t63982), Value(t63981)); t63981; }); });
(void)(was_33183 = v_33185);
}
} }
}
}
}
double way3_33179 = 0.0;
{ double i_33187 = 1.0;
for (; (i_33187 <= n3_33176); (i_33187 = (i_33187 + 1.0))) {
{
double q2_33188 = ({ Value t63984 = element(sum5_33177, i_33187); Jmax(num(t63984), (0.55 * num(element(top3_33178, i_33187)))); });
if ((q2_33188 < 0.05)) {
{
(void)(way3_33179 = 0.0);
continue;
}
}
(void)(way3_33179 = (way3_33179 + (2.0 * Jhypot(1.0, Jmin(q2_33188, 2.2)))));
if (({ double t63985 = way3_33179; (t63985 >= ((q2_33188 < 0.3) ? 6.5 : G.LONG5_3519)); })) {
{
(void)({ const Value t63986 = l_33174; ({ const Value t63987[] = {Value(((a2_33175 + (i_33187 * 2.0)) - 1.0))}; invoke(t63986, NM(2), SITE(39403), t63987, uint32_t(1)); }); });
(void)(way3_33179 = 0.0);
}
}
}
} }
(void)({ const Value t63988 = M7_33172; ({ const Value t63989[] = {Value(key7_33173), l_33174}; invoke(t63988, NM(206), SITE(39404), t63989, uint32_t(2)); }); });
return l_33174;
}
// strip5 106606
Value f4045(Value o0_34582, double h0_34583, Value o1_34584, double h1_34585, Value c2_34586, double k_34587, Value L3_34550, Value p_34579, Value q2_34580, Value out10_34551) { if (missing(k_34587)) k_34587 = 3.0; 
return ({ const Value t66324 = L3_34550; ({ const Value t66325[] = {f4041(p_34579, ({ const Value t66326[] = {p_34579}; call(o0_34582, undefined, t66326, uint32_t(1)); }), h0_34583, out10_34551), f4041(q2_34580, ({ const Value t66327[] = {q2_34580}; call(o0_34582, undefined, t66327, uint32_t(1)); }), h0_34583, out10_34551), f4041(q2_34580, ({ const Value t66328[] = {q2_34580}; call(o1_34584, undefined, t66328, uint32_t(1)); }), h1_34585, out10_34551), f4041(p_34579, ({ const Value t66329[] = {p_34579}; call(o1_34584, undefined, t66329, uint32_t(1)); }), h1_34585, out10_34551), c2_34586, Value(k_34587)}; invoke(t66324, NM(1665), SITE(41091), t66325, uint32_t(6)); }); });
}
// F7 107095
Value f4059(Value e_34690, Value C6_34663, Value sc_34655, Value m3_34659, Value dir_34660, Value out10_34657) { 
Value p_34691 = ({ const Value t66540 = C6_34663; ({ const Value t66541[] = {e_34690}; invoke(t66540, NM(203), SITE(41189), t66541, uint32_t(1)); }); });
if (!truthy(p_34691)) {
{
(void)(p_34691 = ({ const Value t66542 = sc_34655; ({ const Value t66543[] = {add(m3_34659, Value((num(dir_34660) * num(e_34690)))), out10_34657}; invoke(t66542, NM(200), SITE(41190), t66543, uint32_t(2)); }); }));
(void)({ const Value t66544 = C6_34663; ({ const Value t66545[] = {e_34690, p_34691}; invoke(t66544, NM(206), SITE(41191), t66545, uint32_t(2)); }); });
}
}
return p_34691;
}
// patch6 109766
Value f4138(Value X_35368, Value o_35369, double l_35370, double w_35371, Value f3_35372, double k_35373, Value out10_35360) { if (missing(k_35373)) k_35373 = 0.0; 
return ({ const Value t67621 = out10_35360; ({ const Value t67622[] = {made(SHAPE(616), {listed({listed({X_35368, add(o_35369, Value(k_35373))}), listed({add(X_35368, Value((l_35370 * 0.3))), Value((num(o_35369) - (w_35371 * 0.1)))}), listed({add(X_35368, Value(l_35370)), add(o_35369, Value((k_35373 * 0.5)))}), listed({add(X_35368, Value((l_35370 * 0.85))), add(o_35369, Value((w_35371 * 0.9)))}), listed({add(X_35368, Value((l_35370 * 0.2))), add(o_35369, Value(w_35371))})}), f3_35372})}; invoke(t67621, NM(2), SITE(41705), t67622, uint32_t(1)); }); });
}
// over23 110065
Value f4189(Value f3_35669, double s2_35670, Value A3_35641, Value w_35635) { Globals& G = *now_; 
const Value t68008 = ({ const Value t68006 = A3_35641; ({ const Value t68007[] = {Value(s2_35670)}; invoke(t68006, NM(130), SITE(41829), t68007, uint32_t(1)); }); }); needObject(t68008); Value t_35671 = get(t68008, NM(323), SITE(41830)); Value paint4_35672 = get(t68008, NM(302), SITE(41831)); Value c2_35673 = ({ const Value t68010 = ({ Value t68009 = G.PAINT3_3714; element(t68009, get(f736(w_35635, Value(s2_35670)), NM(214), SITE(41832))); }); truthy(t68010) ? t68010 : get(G.PAINT3_3714, NM(363), SITE(41833)); }); double k_35674 = ((0.36 + (0.64 * num(({ const Value t68011[] = {Value(1.0), paint4_35672}; call(G.min10_3715, undefined, t68011, uint32_t(2)); })))) * 0.87);
return ({ const Value t68012 = f3_35669; ({ const Value t68013[] = {Value(function(w4190, "", 2, {t_35671, Value(k_35674), c2_35673}, 2))}; invoke(t68012, NM(16), SITE(41834), t68013, uint32_t(1)); }); });
}
// function 112440
Value w4269(const Call& c) { (void)c;   const Value base10_36390 = c.fn->held_()[0];  Value s2_36394 = c[0]; 
return Value(!truthy(({ const Value t69272 = base10_36390; ({ const Value t69273[] = {s2_36394}; invoke(t69272, NM(58), SITE(42715), t69273, uint32_t(1)); }); })));
}
// function 112684
Value w4289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36492 = c.fn->held_()[0];  Value q2_36494 = c[0]; 
return Value(({ Value t69567 = ({ const Value t69566[] = {get(q2_36494, NM(260), SITE(43076)), get(q2_36494, NM(261), SITE(43077)), get(s2_36492, NM(260), SITE(43078)), get(s2_36492, NM(261), SITE(43079))}; call(G.cross3_3815, undefined, t69566, uint32_t(4)); }); less(t69567, Value((0.6 * num(get(s2_36492, NM(4), SITE(43080))))), 1); }));
}
// uv 112839
Value f4314(Value x_36601, Value y_36602, Value r4_36580, double g_36592, Value rise_36587) { 
return listed({x_36601, Value((((num(y_36602) - num(get(r4_36580, NM(262), SITE(43334)))) * g_36592) / num(rise_36587)))});
}
Value w4314(const Call& c) { (void)c; const Value r4_36580 = c.fn->held_()[0]; const double g_36592 = num(c.fn->held_()[1]); const Value rise_36587 = c.fn->held_()[2]; return Value(f4314(c[0], c[1], r4_36580, g_36592, rise_36587)); }
// body 113461
Value w4423(const Call& c) { (void)c;   const Value lots_37179 = c.fn->held_()[0]; const Value out10_37147 = c.fn->held_()[1]; const Value ex_37176 = c.fn->held_()[2]; const Value eb_37177 = c.fn->held_()[3]; const Value H6_37155 = c.fn->held_()[4]; const Value swim2_37150 = c.fn->held_()[5]; const Value sc_37145 = c.fn->held_()[6]; const Value X_37170 = c.fn->held_()[7]; const Value Z6_37171 = c.fn->held_()[8]; const Value i_37146 = c.fn->held_()[9]; const Value sg_37153 = c.fn->held_()[10]; const double cs2_37162 = num(c.fn->held_()[11]); const double sn_37163 = num(c.fn->held_()[12]);  Value s2_37216 = c[0]; 
Value e_37217 = ({ const Value t70649 = ({ const Value t70647 = lots_37179; ({ const Value t70648[] = {get(s2_37216, NM(1795), SITE(43934))}; invoke(t70647, NM(203), SITE(43935), t70648, uint32_t(1)); }); }); truthy(t70649) ? t70649 : listed({Value(0.0), Value(0.0), f4420(Value(0.0), Value(0.0), swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163)}); }); double y02_37218 = ({ Value t70650 = element(e_37217, 2.0); (num(t70650) - num(get(out10_37147, NM(8), SITE(43936)))); });
return made(SHAPE(640), {Value(function(w4424, "at", 3, {Value(y02_37218), X_37170, ex_37176, eb_37177, Z6_37171}, 2)), ex_37176, eb_37177, get(H6_37155, NM(370), SITE(43937)), Value((truthy(({ const bool t70655 = !equal(swim2_37150, ({ 0.0; undefined; })); t70655 ? Value(t70655) : get(H6_37155, NM(527), SITE(43942)); })) ? 0.0 : (truthy(({ const Value t70654 = ({ const Value t70653 = get(s2_37216, NM(1022), SITE(43939)); truthy(t70653) ? t70653 : Value(equal(get(s2_37216, NM(1779), SITE(43940)), TX(2506))); }); truthy(t70654) ? t70654 : Value(equal(get(s2_37216, NM(1779), SITE(43941)), TX(2203))); })) ? 0.0 : ({ double t70652 = (({ Value t70651 = element(e_37217, 2.0); (num(t70651) - num(element(e_37217, 0.0))); }) + 0.35); (t70652 + Jmax(0.0, num(get(s2_37216, NM(262), SITE(43938))))); }))))});
}
// e 113661
Value f4462(Value x_37455, Value g_37438, Value P16_37414, Value mid5_37435) { 
return listed({({ Value t70917 = element(g_37438, 0.0); add(t70917, Value(({ Value t70916 = element(get(P16_37414, NM(1790), SITE(44217)), 0.0); (num(t70916) * (num(x_37455) - num(mid5_37435))); }))); }), ({ Value t70919 = element(g_37438, 2.0); add(t70919, Value(({ Value t70918 = element(get(P16_37414, NM(1790), SITE(44218)), 1.0); (num(t70918) * (num(x_37455) - num(mid5_37435))); }))); })});
}
// function 114388
Value w4490(const Call& c) { (void)c;     Value f3_37661 = c[0]; Value i_37662 = c[1]; 
return ({ const Value t71446 = i_37662; set(f3_37661, NM(148), t71446, SITE(44582)); t71446; });
}
// fr 114725
Value f4539(Value q2_37884, Value sc_37755) { 
return ({ const Value t72069 = sc_37755; ({ const Value t72070[] = {q2_37884, Value(0.8)}; invoke(t72069, NM(315), SITE(44867), t72070, uint32_t(2)); }); });
}
// v 115560
double f4628(double b_38529, Value n3_38520, Value sd_38490, Value C6_38493, Value X_38507, double z_38499) { Globals& G = *now_; 
return ((b_38529 + (((b_38529 > 0.0) && less(Value(b_38529), n3_38520, 0)) ? (0.7 * num(({ const Value t72986[] = {add(sd_38490, get(C6_38493, NM(220), SITE(45527))), Value((1621.0 + b_38529)), Value(((num(X_38507) / 130.0) + z_38499))}; call(G.noise_261, undefined, t72986, uint32_t(3)); }))) : 0.0)) / num(n3_38520));
}
// function 118674
Value w4690(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_38856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_38851 = c.fn->held_()[1]; const Value l_38849 = c.fn->held_()[2]; const Value e_38855 = c.fn->held_()[3];  Value v_38857 = c[0]; Value i_38858 = c[1]; 
while ((({ Value t73479 = h4_38856->v; less(t73479, Value((num(lengthOf(have2_38851, SITE(45769))) - 1.0)), 0); }) && less(element(have2_38851, add(h4_38856->v, Value(1.0))), i_38858, 2))) {
(h4_38856->v = Value((num(h4_38856->v) + 1.0)));
}
Value a2_38859 = element(have2_38851, h4_38856->v); Value b_38860 = element(have2_38851, ({ double t73480 = (num(lengthOf(have2_38851, SITE(45770))) - 1.0); Jmin(t73480, num(add(h4_38856->v, Value(1.0)))); }));
return ((less(i_38858, a2_38859, 2) || equal(a2_38859, b_38860)) ? element(element(l_38849, a2_38859), e_38855) : ({ const Value t73481[] = {element(element(l_38849, a2_38859), e_38855), element(element(l_38849, b_38860), e_38855), Value(({ double t73482 = (num(i_38858) - num(a2_38859)); (t73482 / (num(b_38860) - num(a2_38859))); }))}; call(G.mix3_257, undefined, t73481, uint32_t(3)); }));
}
// uH 119074
Value f4754(Value p_39214, Value xH_39140, double kH_39139, double S37_39110, double yH_39141, double zH_39137, double TT_39112) { 
return listed({Value((num(add(xH_39140, Value((num(element(p_39214, 0.0)) * kH_39139)))) / S37_39110)), Value(((yH_39141 - ((num(element(p_39214, 2.0)) - zH_39137) * kH_39139)) / TT_39112))});
}
Value w4754(const Call& c) { (void)c; const Value xH_39140 = c.fn->held_()[0]; const double kH_39139 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double yH_39141 = num(c.fn->held_()[3]); const double zH_39137 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]); return Value(f4754(c[0], xH_39140, kH_39139, S37_39110, yH_39141, zH_39137, TT_39112)); }
// function 119250
Value w4784(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_39362 = c.fn->held_()[0]; const Value i_39423 = c.fn->held_()[1]; const Value n3_39363 = c.fn->held_()[2]; const Value l_39422 = c.fn->held_()[3]; const Value m3_39364 = c.fn->held_()[4]; const double M7_39358 = num(c.fn->held_()[5]);  Value p_39424 = c[0]; Value j_39425 = c[1]; 
Value a2_39426 = element(element(ring7_39362, Jmax(0.0, (num(i_39423) - 1.0))), j_39425); Value b_39427 = element(element(ring7_39362, ({ double t74739 = (num(n3_39363) - 1.0); Jmin(t74739, num(add(i_39423, Value(1.0)))); })), j_39425); Value q2_39428 = element(l_39422, Jmax(0.0, (num(j_39425) - 1.0))); Value r_39429 = element(l_39422, ({ double t74740 = (num(m3_39364) - 1.0); Jmin(t74740, num(add(j_39425, Value(1.0)))); })); Value e_39430 = listed({Value(({ Value t74741 = element(b_39427, 0.0); (num(t74741) - num(element(a2_39426, 0.0))); })), Value(({ Value t74742 = element(b_39427, 1.0); (num(t74742) - num(element(a2_39426, 1.0))); })), Value(({ Value t74743 = element(b_39427, 2.0); (num(t74743) - num(element(a2_39426, 2.0))); }))}); Value f3_39431 = listed({Value(({ Value t74744 = element(r_39429, 0.0); (num(t74744) - num(element(q2_39428, 0.0))); })), Value(({ Value t74745 = element(r_39429, 1.0); (num(t74745) - num(element(q2_39428, 1.0))); })), Value(({ Value t74746 = element(r_39429, 2.0); (num(t74746) - num(element(q2_39428, 2.0))); }))});
Value v_39432 = listed({Value(({ double t74749 = ({ Value t74747 = element(e_39430, 1.0); (num(t74747) * num(element(f3_39431, 2.0))); }); (t74749 - ({ Value t74748 = element(e_39430, 2.0); (num(t74748) * num(element(f3_39431, 1.0))); })); })), Value(({ double t74752 = ({ Value t74750 = element(e_39430, 2.0); (num(t74750) * num(element(f3_39431, 0.0))); }); (t74752 - ({ Value t74751 = element(e_39430, 0.0); (num(t74751) * num(element(f3_39431, 2.0))); })); })), Value(({ double t74755 = ({ Value t74753 = element(e_39430, 0.0); (num(t74753) * num(element(f3_39431, 1.0))); }); (t74755 - ({ Value t74754 = element(e_39430, 1.0); (num(t74754) * num(element(f3_39431, 0.0))); })); }))});
double g_39433 = num(({ const Value t74758 = ({ const Value t74756 = global(NM(14), SITE(46510)); ({ Arr* t74757 = array(1); spread(t74757, v_39432); const Value t74757r = invoke(t74756, NM(1791), SITE(46511), t74757->a, uint32_t(t74757->n)); keep(t74757); t74757r; }); }); truthy(t74758) ? t74758 : Value(1.0); }));
(void)(v_39432 = ({ const Value t74759 = v_39432; ({ const Value t74760[] = {Value(function(w4785, "", 1, {Value(g_39433)}, 2))}; invoke(t74759, NM(16), SITE(46512), t74760, uint32_t(1)); }); }));
if ((({ double t74762 = ({ Value t74761 = element(v_39432, 0.0); (num(t74761) * num(element(p_39424, 0.0))); }); (t74762 + (less(j_39425, Value(M7_39358), 1) ? (num(element(v_39432, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_39432 = ({ const Value t74763 = v_39432; ({ const Value t74764[] = {Value(function(w4786, "", 1, {}, 2))}; invoke(t74763, NM(16), SITE(46513), t74764, uint32_t(1)); }); }));
}
if (equal(i_39423, Value(0.0))) {
(void)(v_39432 = ({ const Value t74765[] = {listed({element(v_39432, 0.0), element(v_39432, 1.0), Value((-0.9))})}; call(G.norm2_4038, undefined, t74765, uint32_t(1)); }));
}
if (equal(i_39423, Value((num(n3_39363) - 1.0)))) {
(void)(v_39432 = ({ const Value t74766[] = {listed({element(v_39432, 0.0), element(v_39432, 1.0), Value(0.9)})}; call(G.norm2_4038, undefined, t74766, uint32_t(1)); }));
}
if (equal(j_39425, Value((num(m3_39364) - 1.0)))) {
(void)(v_39432 = ({ const Value t74767[] = {listed({Value(0.0), element(v_39432, 1.0), element(v_39432, 2.0)})}; call(G.norm2_4038, undefined, t74767, uint32_t(1)); }));
}
return v_39432;
}
// function 119457
Value w4842(const Call& c) { (void)c;     Value p_39661 = c[0]; Value q2_39662 = c[1]; 
return ((!truthy(p_39661) || ({ Value t75028 = element(q2_39662, 0.0); less(t75028, element(p_39661, 0.0), 1); })) ? q2_39662 : p_39661);
}
// see3 119691
double f4888(double a3_40030, double m3_40025, double y02_40026, Box* hood_39134, Value len2_39116, Value Ol_39124) { 
double q2_40031 = 9.0;
{ double d_40032 = 0.15;
for (; (d_40032 < (m3_40025 - 0.02)); (void)(d_40032 = (d_40032 + 0.05))) {
(void)(q2_40031 = ({ double t75146 = q2_40031; Jmin(t75146, ({ double t75145 = ((y02_40026 + a3_40030) - f4887(Value(({ Value t75144 = get(hood_39134->v, NM(270), SITE(46679)); (num(t75144) - (d_40032 * 100.0)); })), len2_39116, Ol_39124)); (t75145 / d_40032); })); }));
} }
return q2_40031;
}
// eye2 119867
Value f4913(Value P16_40126, Value d_40127, Value y02_40128, Value y12_40129, Value x_40130, Value y_40131, double r_40132, Value col_40133) { Globals& G = *now_; if (missing(col_40133)) col_40133 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t75257 = P16_40126; ({ const Value t75258[] = {TX(230), d_40127, col_40133}; invoke(t75257, NM(292), SITE(46732), t75258, uint32_t(3)); }); });
if (truthy(({ const Value t75259[] = {P16_40126}; call(G.dim12_4053, undefined, t75259, uint32_t(1)); }))) {
{
(void)({ const Value t75260 = P16_40126; ({ const Value t75261[] = {d_40127, y02_40128, y12_40129, listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(0.85), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t75260, NM(1871), SITE(46733), t75261, uint32_t(4)); }); });
if (truthy(r_40132)) {
{
(void)({ const Value t75262 = P16_40126; ({ const Value t75263[] = {({ const Value t75264[] = {x_40130, y_40131, Value(r_40132)}; call(G.ov2_4045, undefined, t75264, uint32_t(3)); }), TX(1698), Value(0.8)}; invoke(t75262, NM(135), SITE(46734), t75263, uint32_t(3)); }); });
(void)({ const Value t75265 = P16_40126; ({ const Value t75266[] = {({ const Value t75267[] = {x_40130, y_40131, Value(r_40132)}; call(G.ov2_4045, undefined, t75267, uint32_t(3)); }), Value(0.6), TX(2598), Value(0.7)}; invoke(t75265, NM(574), SITE(46735), t75266, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t75268 = P16_40126; ({ const Value t75269[] = {d_40127, Value(0.8), TX(260), Value(0.85)}; invoke(t75268, NM(574), SITE(46736), t75269, uint32_t(4)); }); });
return undefined;
}
// function 120542
Value w4926(const Call& c) { (void)c;     Value p_40192 = c[0]; 
return element(p_40192, 0.0);
}
// function 122006
Value w4938(const Call& c) { (void)c;     Value v_40239 = c[0]; 
return Value((num(v_40239) * 0.7));
}
// stripes22 123335
Value f4952(Value P16_40333) { Globals& G = *now_; 
Value b_40334 = ({ const Value t76050[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx2_4044, undefined, t76050, uint32_t(5)); });
(void)({ const Value t76051 = P16_40333; ({ const Value t76052[] = {b_40334, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t76051, NM(208), SITE(47085), t76052, uint32_t(2)); }); });
(void)({ const Value t76053[] = {P16_40333, b_40334, Value(function(w4953, "", 0, {P16_40333}, 2))}; call(G.inside9_4051, undefined, t76053, uint32_t(3)); });
(void)({ const Value t76054 = P16_40333; ({ const Value t76055[] = {b_40334, Value(0.5), TX(260), Value(0.6)}; invoke(t76054, NM(210), SITE(47086), t76055, uint32_t(4)); }); });
return undefined;
}
// function 137898
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40543 = c.fn->held_()[0];  Value d_40554 = c[0]; 
return listed({add(get(d_40554, NM(78), SITE(47346)), Value(40.0)), Value((num(get(d_40554, NM(76), SITE(47347))) - 40.0)), Value(3.2), get(({ const Value t76536[] = {w_40543, d_40554, Value((-1.0))}; call(G.linesOf_3800, undefined, t76536, uint32_t(3)); }), NM(1651), SITE(47348))});
}
// function 142947
Value w5045(const Call& c) { (void)c;     const Value t77454 = listOf(c[0]); Value x_41033 = element(t77454, 0.0); Value y_41034 = element(t77454, 1.0); Value n3_41035 = c[1]; 
return ({ Value t77460 = add(({ Value t77457 = (truthy(n3_41035) ? TX(1990) : TX(278)); add(t77457, ({ const Value t77455 = x_41033; ({ const Value t77456[] = {Value(2.0)}; invoke(t77455, NM(201), SITE(48021), t77456, uint32_t(1)); }); })); }), TX(1)); add(t77460, ({ const Value t77458 = y_41034; ({ const Value t77459[] = {Value(2.0)}; invoke(t77458, NM(201), SITE(48022), t77459, uint32_t(1)); }); })); });
}
// D10 149004
Value f5130(Value x2_41618, Value n3_41611, double hold4_41610) { 
Value o_41619 = ({ const Value t78712[] = {n3_41611}; construct(global(NM(456), SITE(48795)), t78712, uint32_t(1)); });
{ double i_41620 = 0.0;
for (; ({ double t78714 = i_41620; (t78714 < (num(n3_41611) - 3.0)); }); (i_41620 = (i_41620 + 1.0))) {
{
double e_41621 = (hold4_41610 * ({ double t78717 = ({ double t78716 = ({ Value t78715 = element(x2_41618, (i_41620 + 3.0)); (num(t78715) - (3.0 * num(element(x2_41618, (i_41620 + 2.0))))); }); (t78716 + (3.0 * num(element(x2_41618, (i_41620 + 1.0))))); }); (t78717 - num(element(x2_41618, i_41620))); }));
(void)({ const Value t78718 = o_41619; const Value t78719 = Value(i_41620); const Value t78720 = element(t78718, t78719); const double t78721 = (num(t78720) - e_41621); put(t78718, t78719, Value(t78721)); t78721; });
(void)({ const Value t78722 = o_41619; const Value t78723 = Value((i_41620 + 1.0)); const Value t78724 = element(t78722, t78723); const Value t78725 = add(t78724, Value((3.0 * e_41621))); put(t78722, t78723, t78725); t78725; });
(void)({ const Value t78726 = o_41619; const Value t78727 = Value((i_41620 + 2.0)); const Value t78728 = element(t78726, t78727); const double t78729 = (num(t78728) - (3.0 * e_41621)); put(t78726, t78727, Value(t78729)); t78729; });
(void)({ const Value t78730 = o_41619; const Value t78731 = Value((i_41620 + 3.0)); const Value t78732 = element(t78730, t78731); const Value t78733 = add(t78732, Value(e_41621)); put(t78730, t78731, t78733); t78733; });
}
} }
{ double i_41622 = 0.0;
for (; less(Value(i_41622), n3_41611, 0); (i_41622 = (i_41622 + 1.0))) {
(void)({ const Value t78735 = o_41619; const Value t78736 = Value(i_41622); const Value t78737 = element(t78735, t78736); const Value t78738 = add(t78737, element(x2_41618, i_41622)); put(t78735, t78736, t78738); t78738; });
} }
return o_41619;
}
// function 158415
Value w5173(const Call& c) { (void)c;   Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_41914 = c.fn->held_()[1]; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_41929 = c[0]; 
return ({ const bool t79140 = f5233(x2_41929, FAULTS2_41815); t79140 ? Value(t79140) : ({ const Value t79139 = ({ const Value t79138 = get(b_41914, NM(677), SITE(49160)); !truthy(t79138) ? t79138 : Value(!truthy(f5222(b_41914))); }); !truthy(t79139) ? t79139 : Value(equal(get(element(FAULTS2_41815->v, get(x2_41929, NM(208), SITE(49161))), NM(1851), SITE(49162)), TX(78))); }); });
}
// function 158758
Value w5196(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41996 = c.fn->held_()[0];  Value k_42002 = c[0]; 
return Value(({ Value t79400 = get(element(G.KITS_122, k_42002), NM(6), SITE(49432)); equal(t79400, get(c2_41996, NM(148), SITE(49433))); }));
}
// target 158359
Value f5221(Value k_42071, Value keep4_42072) { Globals& G = *now_; 
return (truthy(keep4_42072) ? get(element(G.KITS_122, k_42071), NM(1419), SITE(49628)) : get(element(G.KITS_122, k_42071), NM(1074), SITE(49629)));
}
// function 160772
Value w5404(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42635 = c.fn->held_()[0]; const Value s2_42633 = c.fn->held_()[1];  Value i_42646 = c[0]; 
return Value(((!equal(i_42646, Value(15.0)) && ({ Value t81235 = get(element(G.CARS4_5089, i_42646), NM(2028), SITE(51102)); less(t81235, add(t_42635, Value(1.0)), 2); })) && (less(get(element(G.CARS4_5089, i_42646), NM(2096), SITE(51103)), Value(60000.0), 0) || less(get(s2_42633, NM(65), SITE(51104)), Value(35.0), 3))));
}
// function 161941
Value w5439(const Call& c) { (void)c;   const Value out10_42784 = c.fn->held_()[0];  Value g_42785 = c[0]; Value k_42786 = c[1]; 
return ({ const Value t81650 = out10_42784; ({ const Value t81651[] = {add(TX(3370), k_42786)}; invoke(t81650, NM(2), SITE(51466), t81651, uint32_t(1)); }); });
}
// function 162099
Value w5465(const Call& c) { (void)c;   const Value e_42845 = c.fn->held_()[0];  Value k3_42854 = c[0]; 
return Value(({ Value t81974 = ({ Value t81973 = get(e_42845, NM(2181), SITE(51796)); element(t81973, double(i32(num(k3_42854)) ^ i32(1.0))); }); !equal(t81974, get(e_42845, NM(2180), SITE(51797))); }));
}
// function 162611
Value w5501(const Call& c) { (void)c;     Value x_43030 = c[0]; 
return ({ const Value t82846 = regex(TX(3586), ""); ({ const Value t82847[] = {x_43030}; invoke(t82846, NM(88), SITE(52776), t82847, uint32_t(1)); }); });
}
// function 163665
Value w5587(const Call& c) { (void)c;     Value __43271 = c[0]; Value k_43272 = c[1]; 
return k_43272;
}
// shedStar 168141
Value w5941(const Call& c) { Globals& G = *now_; (void)c;     const Value t86905 = c[0]; needObject(t86905); Value P16_44474 = get(t86905, NM(797), SITE(55314)); 
Value X_44475 = get(P16_44474, NM(167), SITE(55315)); double y02_44476 = 0.73; Value r_44477 = ({ const Value t86906[] = {TX(2863), add(X_44475, Value(1.3))}; construct(G.Way2_5403, t86906, uint32_t(2)); }); Value z_44478 = ({ const Value t86907[] = {TX(2882), Value((num(X_44475) - 1.2))}; construct(G.Way2_5403, t86907, uint32_t(2)); }); Value y_44479 = ({ const Value t86908[] = {TX(2967), Value((num(X_44475) - 2.7))}; construct(G.Way2_5403, t86908, uint32_t(2)); });
(void)({ const Value t86919 = ({ const Value t86917 = ({ const Value t86915 = ({ const Value t86913 = ({ const Value t86911 = ({ const Value t86909 = r_44477; ({ const Value t86910[] = {Value((-1.0))}; invoke(t86909, NM(804), SITE(55316), t86910, uint32_t(1)); }); }); ({ const Value t86912[] = {TX(1103), Value(2.7)}; invoke(t86911, NM(1069), SITE(55317), t86912, uint32_t(2)); }); }); ({ const Value t86914[] = {TX(4018), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86913, NM(1069), SITE(55318), t86914, uint32_t(3)); }); }); ({ const Value t86916[] = {TX(1269), Value(9.0)}; invoke(t86915, NM(1069), SITE(55319), t86916, uint32_t(2)); }); }); ({ const Value t86918[] = {TX(1131), Value(9.0)}; invoke(t86917, NM(1069), SITE(55320), t86918, uint32_t(2)); }); }); invoke(t86919, NM(76), SITE(55321), nullptr, uint32_t(0)); });
(void)({ const Value t86930 = ({ const Value t86928 = ({ const Value t86926 = ({ const Value t86924 = ({ const Value t86922 = ({ const Value t86920 = z_44478; ({ const Value t86921[] = {Value((-1.0))}; invoke(t86920, NM(804), SITE(55322), t86921, uint32_t(1)); }); }); ({ const Value t86923[] = {TX(85), Value(2.4)}; invoke(t86922, NM(1069), SITE(55323), t86923, uint32_t(2)); }); }); ({ const Value t86925[] = {Value(1.0)}; invoke(t86924, NM(804), SITE(55324), t86925, uint32_t(1)); }); }); ({ const Value t86927[] = {TX(378), Value(2.2)}; invoke(t86926, NM(1069), SITE(55325), t86927, uint32_t(2)); }); }); ({ const Value t86929[] = {TX(817), Value(40.0)}; invoke(t86928, NM(1069), SITE(55326), t86929, uint32_t(2)); }); }); invoke(t86930, NM(76), SITE(55327), nullptr, uint32_t(0)); });
(void)({ const Value t86939 = ({ const Value t86937 = ({ const Value t86935 = ({ const Value t86933 = ({ const Value t86931 = y_44479; ({ const Value t86932[] = {Value((num(X_44475) - 1.95)), Value(0.9)}; invoke(t86931, NM(1065), SITE(55328), t86932, uint32_t(2)); }); }); ({ const Value t86934[] = {Value(1.0)}; invoke(t86933, NM(804), SITE(55329), t86934, uint32_t(1)); }); }); ({ const Value t86936[] = {TX(1103), Value(5.4)}; invoke(t86935, NM(1069), SITE(55330), t86936, uint32_t(2)); }); }); ({ const Value t86938[] = {TX(4445), Value(40.0)}; invoke(t86937, NM(1069), SITE(55331), t86938, uint32_t(2)); }); }); invoke(t86939, NM(76), SITE(55332), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5942, "view", 1, {X_44475, Value(y02_44476)}, 2)), listed({listed({Value(0.2), TX(2882), TX(4446)}), listed({Value(4.0), TX(2882), TX(4447)}), listed({Value(8.2), TX(2863), TX(4452)}), listed({Value(13.5), TX(2882), TX(4454)})}), listed({listed({Value(2.87), TX(969), Value(5.0)}), listed({Value(10.9), TX(1335)})}), Value(function(w5943, "at", 1, {z_44478, r_44477, y_44479, X_44475, Value(y02_44476)}, 0))});
}
// at 168367
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44630 = c.fn->held_()[0]; const bool v_44629 = truthy(c.fn->held_()[1]); const Value d_44626 = c.fn->held_()[2]; const Value G17_44628 = c.fn->held_()[3];  Value t_44634 = c[0]; 
Value y_44635 = ({ Value t87232 = listed({listed({Value(0.0), X_44630, TX(88)}), listed({Value(1.4), X_44630, (v_44629 ? TX(1458) : TX(1276))}), listed({Value(4.6), X_44630, TX(1337)})}); f5680(t_44634, TX(2967), t87232, made(SHAPE(231), {Value((-1.0))})); }); Value m3_44636 = ({ Value t87233 = listed({listed({Value(0.0), add(X_44630, Value(0.85)), TX(1290)})}); f5680(t_44634, TX(2973), t87233, made(SHAPE(231), {Value((-1.0))})); });
(void)({ const Value t87234 = made(SHAPE(951), {Value(((less(t_44634, Value(3.0), 1) && less(t_44634, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_44634) * 4.0)))) : 0.0))}); set(m3_44636, NM(797), t87234, SITE(55537)); t87234; });
if ((equal(get(d_44626, NM(87), SITE(55538)), TX(2672)) || equal(get(d_44626, NM(87), SITE(55539)), TX(4475)))) {
return ({ Obj* t87235 = object(4); t87235->put(NM(2269), null); t87235->put(NM(2267), listed({m3_44636, y_44635})); copyInto(t87235, ({ const Value t87236[] = {d_44626, G17_44628, t_44634, Value(equal(get(d_44626, NM(87), SITE(55540)), TX(4475)))}; call(G.dead_5590, undefined, t87236, uint32_t(4)); })); t87235->put(NM(1109), Value(function(w5993, "fx", 2, {d_44626, G17_44628, t_44634}, 2))); Value{t87235}; });
}
return made(SHAPE(952), {null, listed({m3_44636, y_44635}), ({ Obj* t87237 = object(4); t87237->put(NM(1321), Value((v_44629 ? 1.0 : 0.0))); t87237->put(NM(310), Value(!v_44629)); copyInto(t87237, (v_44629 ? Value(object()) : ({ const Value t87238[] = {d_44626}; call(G.lying4_5585, undefined, t87238, uint32_t(1)); }))); t87237->put(NM(2293), Value((v_44629 ? 0.0 : (0.012 * std::sin((num(t_44634) * 34.0)))))); Value{t87237}; }), listed({({ const Value t87239[] = {d_44626, G17_44628, Value(G.CHIN_5583)}; call(G.ghost_5587, undefined, t87239, uint32_t(3)); })}), listed({Value(function(w5994, "", 1, {Value(v_44629), G17_44628, t_44634}, 2))})});
}
// function 168509
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44799 = c[0]; 
return ({ const Value t87492[] = {p2_44799, Value(0.5)}; call(G.sack_1866, undefined, t87492, uint32_t(2)); });
}
// on52 168888
Value f6122(double n4_45112, bool one9_45091) { Globals& G = *now_; 
return (one9_45091 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88090[] = {({ Value t88092 = G.STAR2_5625; element(t88092, double(i32(num(({ const Value t88091[] = {Value(n4_45112), Value(0.0), Value(4.0)}; call(G.clamp42_5617, undefined, t88091, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5624, undefined, t88090, uint32_t(1)); }));
}
// function 169085
Value w6175(const Call& c) { (void)c;   const Value t_45288 = c.fn->held_()[0]; const double X_45284 = num(c.fn->held_()[1]); const Value y_45292 = c.fn->held_()[2]; const Value down5_45289 = c.fn->held_()[3]; const Value HITS_45287 = c.fn->held_()[4]; const double F7_45283 = num(c.fn->held_()[5]);  Value p_45293 = c[0]; 
if (less(t_45288, Value(1.7), 0)) {
(void)({ const Value t88399 = p_45293; ({ const Value t88400[] = {Value((X_45284 + 0.1)), y_45292, Value(function(w6176, "", 1, {}, 2)), Value((less(t_45288, Value(0.75), 1) ? ((-0.12) * num(down5_45289)) : ({ double t88405 = (0.035 * std::sin(((num(t_45288) - 0.16) * 60.0))); (t88405 * num(({ const Value t88401 = global(NM(14), SITE(56274)); ({ Arr* t88402 = array(1); spread(t88402, ({ const Value t88403 = HITS_45287; ({ const Value t88404[] = {Value(function(w6177, "", 1, {t_45288}, 2))}; invoke(t88403, NM(16), SITE(56275), t88404, uint32_t(1)); }); })); const Value t88402r = invoke(t88401, NM(256), SITE(56276), t88402->a, uint32_t(t88402->n)); keep(t88402); t88402r; }); }))); })))}; invoke(t88399, NM(463), SITE(56277), t88400, uint32_t(4)); }); });
} else {
{
(void)({ const Value t88406 = p_45293; ({ const Value t88407[] = {Value((X_45284 + 0.1)), Value((F7_45283 + 0.02)), Value(function(w6178, "", 1, {}, 2)), Value((-0.12))}; invoke(t88406, NM(463), SITE(56278), t88407, uint32_t(4)); }); });
(void)({ const Value t88408 = p_45293; ({ const Value t88409[] = {Value((X_45284 + 0.1)), y_45292, Value(function(w6179, "", 1, {}, 2))}; invoke(t88408, NM(463), SITE(56279), t88409, uint32_t(3)); }); });
}
}
return undefined;
}
// swap2 169203
Value f6201(Value c2_45375) { Globals& G = *now_; 
const Value t88542 = c2_45375; needObject(t88542); Value G17_45376 = get(t88542, NM(457), SITE(56365)); Value i1_45377 = ({ const Value t88543 = get(c2_45375, NM(2274), SITE(56366)); !t88543.none() ? t88543 : get(G17_45376, NM(148), SITE(56367)); }); Value i2_45378 = ({ const Value t88544 = get(c2_45375, NM(2275), SITE(56368)); !t88544.none() ? t88544 : get(G17_45376, NM(148), SITE(56369)); }); Value H1_45379 = element(({ const Value t88545[] = {i1_45377}; call(G.engineSize_1803, undefined, t88545, uint32_t(1)); }), 1.0); double y02_45380 = (equal(get(G17_45376, NM(57), SITE(56370)), TX(1632)) ? 0.7 : 0.24); Value clear2_45381 = add(get(G17_45376, NM(2259), SITE(56371)), Value(0.12)); Value d_45382 = ({ const Value t88546[] = {G17_45376}; call(G.side6_5627, undefined, t88546, uint32_t(1)); }); Value H22_45383 = element(({ const Value t88547[] = {i2_45378}; call(G.engineSize_1803, undefined, t88547, uint32_t(1)); }), 1.0); Value far7_45384 = (less(d_45382, Value(0.0), 1) ? get(G17_45376, NM(720), SITE(56372)) : get(G17_45376, NM(669), SITE(56373)));
if (truthy(({ const Value t88548 = get(G17_45376, NM(2247), SITE(56374)); !truthy(t88548) ? t88548 : Value(!equal(get(G17_45376, NM(57), SITE(56375)), TX(1632))); }))) {
return f6206(c2_45375, i1_45377, i2_45378);
}
Value near13_45385 = listed({({ Value t88549 = get(G17_45376, NM(1998), SITE(56376)); add(t88549, Value((num(d_45382) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_45386 = listed({get(G17_45376, NM(167), SITE(56377)), Value(1.2), Value(1.08)});
return made(SHAPE(913), {TX(2829), listed({Value(3.75), Value(8.7)}), Value(function(w6202, "view", 1, {near13_45385, all6_45386}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45375, NM(700), SITE(56378)), TX(2829)}), listed({Value(8.7), get(c2_45375, NM(700), SITE(56379)), TX(2837)}), listed({Value(11.3), get(c2_45375, NM(700), SITE(56380)), TX(4168)})}), ({ Arr* t88550 = array(8); t88550->push(listed({Value(0.34), TX(4592), Value((-4.0))})); spread(t88550, ({ const Value t88551[] = {({ const Value t88552[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5399, undefined, t88552, uint32_t(2)); }), TX(256)}; call(G.cue_5402, undefined, t88551, uint32_t(2)); })); t88550->push(listed({Value(2.36), TX(4023), Value(0.0), Value(0.5), Value(3.74)})); t88550->push(listed({Value(3.75), TX(4023), Value(0.0), Value(0.5), Value(5.24)})); spread(t88550, ({ const Value t88553[] = {({ const Value t88554[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5399, undefined, t88554, uint32_t(2)); }), TX(256)}; call(G.cue_5402, undefined, t88553, uint32_t(2)); })); t88550->push(listed({Value(7.0), TX(4592), Value((-7.0))})); t88550->push(listed({Value(7.46), TX(4023), Value(0.0), Value(0.5), Value(8.7)})); t88550->push(listed({Value(11.4), TX(1130)})); Value{t88550}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6204, "at", 1, {Value(y02_45380), clear2_45381, c2_45375, G17_45376, H1_45379, H22_45383, d_45382, far7_45384, i1_45377, i2_45378}, 0))});
}
Value w6201(const Call& c) { (void)c;  return Value(f6201(c[0])); }
// actFor 169268
Value f6219(Value a2_45446) { 
const Value t88675 = listOf(a2_45446); Value n3_45447 = element(t88675, 0.0); Value x_45448 = element(t88675, 2.0);
if (equal(n3_45447, TX(968))) {
return ({ const Value t88676 = element(made(SHAPE(1037), {TX(4014), TX(1458), TX(1458), TX(2816), TX(2817), TX(2815), TX(805), TX(4014), TX(4014), TX(1458), TX(1458), TX(1458), TX(1458), TX(2816), TX(2816), TX(2817), TX(2815), TX(4014), TX(805)}), x_45448); truthy(t88676) ? t88676 : TX(4014); });
}
if (equal(n3_45447, TX(1107))) {
return TX(161);
}
if ((equal(n3_45447, TX(3179)) || equal(n3_45447, TX(2829)))) {
return TX(3179);
}
if (equal(n3_45447, TX(2720))) {
return (truthy(({ const Value t88677 = listed({TX(3120), TX(3119), TX(3117)}); ({ const Value t88678[] = {element(a2_45446, 1.0)}; invoke(t88677, NM(311), SITE(56441), t88678, uint32_t(1)); }); })) ? TX(4599) : TX(4594));
}
if (equal(n3_45447, TX(2582))) {
return (equal(x_45448, TX(4612)) ? TX(3179) : TX(4594));
}
if (equal(n3_45447, TX(4613))) {
return TX(2816);
}
if (equal(n3_45447, TX(4614))) {
return TX(2463);
}
if (equal(n3_45447, TX(2475))) {
return TX(2475);
}
if (equal(n3_45447, TX(4615))) {
return TX(2829);
}
return null;
}
// street8 171847
Value f6288(Value c2_45764, Value d_45765) { Globals& G = *now_; 
const Value t89279 = c2_45764; needObject(t89279); Value P16_45766 = get(t89279, NM(797), SITE(56914)); Value G17_45767 = get(t89279, NM(457), SITE(56915)); Value e_45768 = ({ const Value t89284 = ({ Value t89281; t89281 = ({ const Value t89283 = get(({ Value t89282 = G.ART_990; element(t89282, get(G17_45767, NM(148), SITE(56916))); }), NM(607), SITE(56917)); if (t89283.none()) goto L89280; element(t89283, 0.0); }); L89280: t89281; }); truthy(t89284) ? t89284 : made(SHAPE(93), {get(G17_45767, NM(669), SITE(56918)), Value(0.3)}); }); Value a2_45769 = ({ const Value t89285[] = {P16_45766, Value(1.9)}; call(G.spot5_5738, undefined, t89285, uint32_t(2)); }); Value b_45770 = ({ const Value t89287 = get(d_45765, NM(685), SITE(56919)); truthy(t89287) ? t89287 : ({ const Value t89286[] = {get(d_45765, NM(451), SITE(56920))}; call(G.HOST_5693, undefined, t89286, uint32_t(1)); }); }); double cut3_45771 = 1.9; double len2_45772 = 6.4;
return made(SHAPE(938), {Value(len2_45772), listed({Value(cut3_45771)}), listed({Value(0.62)}), Value((len2_45772 - 0.1)), Value(function(w6289, "view", 1, {Value(cut3_45771), e_45768, G17_45767, a2_45769}, 2)), listed({listed({Value((cut3_45771 + 0.9)), TX(4420), TX(4492)})}), listed({listed({Value((cut3_45771 + 0.3)), TX(4460), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1314), Value(0.0), Value(0.1)})}), Value(function(w6290, "at", 1, {a2_45769, b_45770, Value(cut3_45771), e_45768}, 0))});
}
// function 171884
Value w6303(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45806 = num(c.fn->held_()[0]);  Value p2_45835 = c[0]; 
return ({ const Value t89353[] = {p2_45835, Value(h4_45806)}; call(G.lid5_5735, undefined, t89353, uint32_t(2)); });
}
// angle 183408
Value w6459(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6260, NM(2493), SITE(59617));
}
// chip 275
Value w6508(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_46513 = ({ const Value t92165 = global(NM(580), SITE(59858)); invoke(t92165, NM(581), SITE(59859), nullptr, uint32_t(0)); });
if (truthy(({ Value t92167; t92167 = ({ const Value t92168 = get(G.CHIP_43, NM(317), SITE(59860)); if (t92168.none()) goto L92166; invoke(t92168, NM(709), SITE(59861), nullptr, uint32_t(0)); }); L92166: t92167; }))) {
{
(void)({ Value t92170; t92170 = ({ const Value t92171 = get(get(G.CHIP_43, NM(317), SITE(59862)), NM(2269), SITE(59863)); if (t92171.none()) goto L92169; ({ const Value t92172[] = {Value(false)}; invoke(t92171, NM(2484), SITE(59864), t92172, uint32_t(1)); }); }); L92169: t92170; });
(void)({ Value t92174 = G.CHIP_43; ({ const Value t92173 = ({ 0.0; undefined; }); set(t92174, NM(317), t92173, SITE(59865)); t92173; }); });
(void)({ Value t92176 = G.CHIP_43; ({ const Value t92175 = (((num(now4_46513) - num(get(G.CHIP_43, NM(1242), SITE(59867)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1986), SITE(59866)), Value(1.0))); set(t92176, NM(1986), t92175, SITE(59868)); t92175; }); });
(void)({ Value t92178 = G.CHIP_43; ({ const Value t92177 = add(now4_46513, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1986), SITE(59869))), 2.0)))); set(t92178, NM(54), t92177, SITE(59870)); t92177; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(81), SITE(59871))) || less(get(G.CHIP_43, NM(1986), SITE(59872)), Value(6.0), 1)) || less(now4_46513, get(G.CHIP_43, NM(54), SITE(59873)), 0))) {
return null;
}
if (({ Value t92179 = get(G.CHIP_43, NM(317), SITE(59874)); equal(t92179, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t92180 = now4_46513; set(G.CHIP_43, NM(1242), t92180, SITE(59875)); t92180; });
(void)({ Value t92186 = G.CHIP_43; ({ const Value t92185 = ({ const Value t92181 = G.Flat_28; ({ const Value t92182[] = {({ const Value t92183 = global(NM(5), SITE(59876)); ({ const Value t92184[] = {TX(19)}; invoke(t92183, NM(41), SITE(59877), t92184, uint32_t(1)); }); })}; invoke(t92181, NM(582), SITE(59878), t92182, uint32_t(1)); }); }); set(t92186, NM(317), t92185, SITE(59879)); t92185; }); });
if (truthy(get(G.CHIP_43, NM(317), SITE(59880)))) {
{
(void)({ const Value t92187[] = {get(G.CHIP_43, NM(317), SITE(59881))}; call(G.passOn_45, undefined, t92187, uint32_t(1)); });
(void)({ const double t92188 = 0.0; set(G.CHIP_43, NM(1225), Value(t92188), SITE(59882)); t92188; });
}
} else {
if ((({ const Value t92189 = G.CHIP_43; const Value t92191 = get(t92189, NM(1225), SITE(59883)); const double t92192 = (num(t92191) + 1.0); set(t92189, NM(1225), Value(t92192), SITE(59884)); t92192; }) < 5.0)) {
{
(void)({ Value t92194 = G.CHIP_43; ({ const Value t92193 = ({ 0.0; undefined; }); set(t92194, NM(317), t92193, SITE(59885)); t92193; }); });
(void)({ Value t92196 = G.CHIP_43; ({ const Value t92195 = add(now4_46513, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1225), SITE(59886))), 2.0)))); set(t92196, NM(54), t92195, SITE(59887)); t92195; }); });
(void)({ const Value t92197 = global(NM(2354), SITE(59888)); ({ const Value t92198[] = {add(TX(5126), get(G.CHIP_43, NM(1225), SITE(59889)))}; invoke(t92197, NM(32), SITE(59890), t92198, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(317), SITE(59891));
}
// function 567
Value w6547(const Call& c) { (void)c;   const double rows4_46628 = num(c.fn->held_()[0]); Box* row7_46613 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_46633 = c[0]; Value i_46634 = c[1]; 
return ({ Obj* t92502 = object(3); copyInto(t92502, it_46633); t92502->put(NM(200), Value(double(i32((num(i_46634) / rows4_46628)) | i32(0.0)))); t92502->put(NM(8), Value(({ double t92503 = Jmod(num(i_46634), rows4_46628); (t92503 * num(row7_46613->v)); }))); Value{t92502}; });
}
// part2 1887
Value f6723(double m3_47503, Value n3_47504, double hot3_47505, Value clk2_47228, Value p_47495, Value W9_47498, Value dim15_47499) { 
{ double k_47507 = 0.0;
for (; (k_47507 <= 4.0); (k_47507 = (k_47507 + 1.0))) {
{
Value w2_47508 = ({ const Value t94430[] = {Value(((m3_47503 - 34.0) + (k_47507 * 17.0)))}; call(clk2_47228, undefined, t94430, uint32_t(1)); }); double c2_47509 = std::cos(num(w2_47508)); double s2_47510 = std::sin(num(w2_47508));
(void)({ const Value t94431 = p_47495; ({ const Value t94432[] = {((k_47507 == hot3_47505) ? TX(5452) : W9_47498), Value((truthy(Jmod(k_47507, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_47509 * 37.0))), Value(((-38.0) + (s2_47510 * 37.0))), Value(((-108.0) + (c2_47509 * 31.5))), Value(((-38.0) + (s2_47510 * 31.5)))}; invoke(t94431, NM(49), SITE(61740), t94432, uint32_t(6)); }); });
}
} }
Value w_47506 = ({ const Value t94433[] = {Value(m3_47503)}; call(clk2_47228, undefined, t94433, uint32_t(1)); });
(void)({ const Value t94434 = p_47495; ({ const Value t94435[] = {n3_47504, Value(((-108.0) + (std::cos(num(w_47506)) * 17.0))), Value(((-38.0) + (std::sin(num(w_47506)) * 17.0))), Value(6.6), dim15_47499, made(SHAPE(1177), {Value(5.2), Value(20.0)})}; invoke(t94434, NM(118), SITE(61741), t94435, uint32_t(6)); }); });
return undefined;
}
// live 1966
Value w6728(const Call& c) { (void)c;   const Value U2_47239 = c.fn->held_()[0]; const Value oilT2_47232 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value clamp54_47230 = c.fn->held_()[4]; const Value num22_47237 = c.fn->held_()[5];  Value p_47539 = c[0]; Value S37_47540 = c[1]; Value D10_47541 = c[2]; Value v_47542 = c[3]; 
Value t_47543 = get(v_47542, NM(160), SITE(61790)); Value W9_47544 = TX(2716); Value dim15_47545 = TX(5479);
if (truthy(get(v_47542, NM(81), SITE(61791)))) {
{
(void)({ const Value t94527 = listed({listed({TX(5235), glue({Value(Jround(num(({ const Value t94517 = U2_47239; ({ const Value t94518[] = {TX(5050), ({ const Value t94519 = get(t_47543, NM(2394), SITE(61792)); !t94519.none() ? t94519 : Value(20.0); })}; invoke(t94517, NM(334), SITE(61793), t94518, uint32_t(2)); }); })))), TX(5141)}), ({ const Value t94520[] = {t_47543}; call(oilT2_47232, undefined, t94520, uint32_t(1)); })}), listed({TX(5243), glue({Value(Jround(num(({ const Value t94521 = U2_47239; ({ const Value t94522[] = {TX(5050), ({ const Value t94523 = get(t_47543, NM(2542), SITE(61794)); !t94523.none() ? t94523 : Value(20.0); })}; invoke(t94521, NM(334), SITE(61795), t94522, uint32_t(2)); }); })))), TX(5141)}), ({ const Value t94524[] = {t_47543}; call(water5_47233, undefined, t94524, uint32_t(1)); })}), listed({TX(5239), glue({Value(Jround((100.0 * num(({ const Value t94525[] = {t_47543, D10_47541}; call(fuel2_47234, undefined, t94525, uint32_t(2)); }))))), TX(4895)}), ({ const Value t94526[] = {t_47543, D10_47541}; call(fuel2_47234, undefined, t94526, uint32_t(2)); })})}); ({ const Value t94528[] = {Value(function(w6729, "", 2, {p_47539, dim15_47545, W9_47544, clamp54_47230}, 2))}; invoke(t94527, NM(21), SITE(61796), t94528, uint32_t(1)); }); });
(void)({ const Value t94529 = p_47539; ({ const Value t94530[] = {TX(5480), Value(115.5), Value((-32.0)), Value(7.0), dim15_47545, made(SHAPE(1182), {Value(32.0), Value(9.0)})}; invoke(t94529, NM(118), SITE(61797), t94530, uint32_t(6)); }); });
}
}
(void)({ const Value t94531 = p_47539; ({ const Value t94532[] = {get(v_47542, NM(38), SITE(61798)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t94533 = v_47542; ({ const Value t94534[] = {W9_47544, TX(5481)}; invoke(t94533, NM(274), SITE(61799), t94534, uint32_t(2)); }); }), made(SHAPE(1183), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t94531, NM(2584), SITE(61800), t94532, uint32_t(6)); }); });
(void)({ const Value t94535[] = {p_47539, get(v_47542, NM(1048), SITE(61801)), Value(115.5), Value(27.0), Value(17.0), W9_47544, Value(32.0)}; call(num22_47237, undefined, t94535, uint32_t(7)); });
(void)({ const Value t94536 = p_47539; ({ const Value t94537[] = {get(v_47542, NM(2592), SITE(61802)), Value(115.5), Value(42.0), Value(7.0), dim15_47545, made(SHAPE(1171), {Value(1.0), Value(32.0)})}; invoke(t94536, NM(39), SITE(61803), t94537, uint32_t(6)); }); });
(void)({ const Value t94538 = p_47539; ({ const Value t94539[] = {Value(0.0), Value((-2.0)), ({ const Value t94540 = p_47539; ({ const Value t94541[] = {S37_47540, get(v_47542, NM(0), SITE(61804))}; invoke(t94540, NM(1428), SITE(61805), t94541, uint32_t(2)); }); }), TX(5286), Value(77.0), Value(5.0), ({ const Value t94542 = p_47539; ({ const Value t94543[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(400), TX(5482)}; invoke(t94542, NM(622), SITE(61806), t94543, uint32_t(6)); }); }), Value(13.0)}; invoke(t94538, NM(685), SITE(61807), t94539, uint32_t(8)); }); });
(void)({ const Value t94544 = p_47539; ({ const Value t94545[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5483)}; invoke(t94544, NM(267), SITE(61808), t94545, uint32_t(4)); }); });
(void)({ const Value t94546 = p_47539; ({ const Value t94547[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5484)}; invoke(t94546, NM(48), SITE(61809), t94547, uint32_t(5)); }); });
return undefined;
}
// back 3075
Value w6817(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47228 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1];  Value p_48199 = c[0]; Value S37_48200 = c[1]; Value D10_48201 = c[2]; 
Value Y_48202 = TX(5776); Value st4_48203 = made(SHAPE(1139), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t96187 = p_48199; ({ const Value t96188[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5288), TX(5777), Value(1.4)}; invoke(t96187, NM(84), SITE(62770), t96188, uint32_t(8)); }); });
(void)({ const Value t96189 = p_48199; ({ const Value t96190[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t96191 = p_48199; ({ const Value t96192[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5778), TX(5779), TX(5780)}; invoke(t96191, NM(622), SITE(62771), t96192, uint32_t(7)); }); }), TX(5293), Value(1.6)}; invoke(t96189, NM(84), SITE(62772), t96190, uint32_t(8)); }); });
(void)({ const Value t96193 = p_48199; ({ const Value t96194[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t96195 = p_48199; ({ const Value t96196[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5778), TX(5779), TX(5780)}; invoke(t96195, NM(622), SITE(62773), t96196, uint32_t(7)); }); }), TX(5293), Value(1.6)}; invoke(t96193, NM(84), SITE(62774), t96194, uint32_t(8)); }); });
for (Walk t96197(listed({Value((-1.0)), Value(1.0)})); t96197.next();) { Value k_48207 = t96197.now();
{
(void)({ const Value t96198 = p_48199; ({ const Value t96199[] = {Value((num(k_48207) * 74.0)), Value(8.0), Value(53.0), TX(5743)}; invoke(t96198, NM(267), SITE(62775), t96199, uint32_t(4)); }); });
(void)({ const Value t96200 = p_48199; ({ const Value t96201[] = {Value((num(k_48207) * 74.0)), Value(8.0), Value(51.4), TX(5781), TX(5782)}; invoke(t96200, NM(841), SITE(62776), t96201, uint32_t(5)); }); });
(void)({ const Value t96202 = p_48199; ({ const Value t96203[] = {Value((num(k_48207) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5783)}; invoke(t96202, NM(48), SITE(62777), t96203, uint32_t(5)); }); });
(void)({ const Value t96204 = p_48199; ({ const Value t96205[] = {Value((num(k_48207) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_48202}; invoke(t96204, NM(48), SITE(62778), t96205, uint32_t(5)); }); });
(void)({ const Value t96206 = p_48199; ({ const Value t96207[] = {Value((num(k_48207) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_48202}; invoke(t96206, NM(48), SITE(62779), t96207, uint32_t(5)); }); });
}
}
for (Walk t96208(listed({Value((-1.0)), Value(1.0)})); t96208.next();) { Value k_48208 = t96208.now();
{
(void)({ const Value t96209 = p_48199; ({ const Value t96210[] = {Y_48202, Value(0.8), Value(((num(k_48208) * 74.0) - 27.0)), Value(8.0), Value(((num(k_48208) * 74.0) + 27.0)), Value(8.0)}; invoke(t96209, NM(49), SITE(62780), t96210, uint32_t(6)); }); });
(void)({ const Value t96211 = p_48199; ({ const Value t96212[] = {Y_48202, Value(0.8), Value((num(k_48208) * 74.0)), Value((-19.0)), Value((num(k_48208) * 74.0)), Value(35.0)}; invoke(t96211, NM(49), SITE(62781), t96212, uint32_t(6)); }); });
}
}

{ double i_48217 = 0.0;
for (; (i_48217 <= 36.0); (i_48217 = (i_48217 + 1.0))) {
(void)({ double t96215 = (90.0 + ((270.0 * i_48217) / 36.0)); bool t96216 = ({ double t96214 = (i_48217 * 250.0); less(Value(t96214), get(S37_48200, NM(24), SITE(62782)), 3); }); f6818(74.0, t96215, Value(t96216), (Jmod(i_48217, 12.0) == 0.0), clk2_47228, p_48199, Y_48202); });
} }
{ double i_48218 = 0.0;
for (; (i_48218 <= 9.0); (i_48218 = (i_48218 + 1.0))) {
{
Value g_48219 = ({ const Value t96218[] = {Value((90.0 + (i_48218 * 30.0)))}; call(clk2_47228, undefined, t96218, uint32_t(1)); });
(void)({ const Value t96219 = p_48199; ({ const Value t96220[] = {Value((i_48218 * 10.0)), Value((74.0 + (std::cos(num(g_48219)) * 35.4))), Value((8.0 + (std::sin(num(g_48219)) * 35.4))), Value((truthy(Jmod(i_48218, 3.0)) ? 7.0 : 8.6)), (({ double t96221 = (i_48218 * 1000.0); less(Value(t96221), get(S37_48200, NM(24), SITE(62783)), 3); }) ? TX(5543) : Y_48202), ({ Obj* t96222 = object(2); copyInto(t96222, st4_48203); t96222->put(NM(2435), Value(15.0)); Value{t96222}; })}; invoke(t96219, NM(2584), SITE(62784), t96220, uint32_t(6)); }); });
}
} }
(void)({ const Value t96223 = p_48199; ({ const Value t96224[] = {TX(5784), Value(74.0), Value((-5.0)), Value(5.0), Y_48202, made(SHAPE(1169), {Value(34.0)})}; invoke(t96223, NM(118), SITE(62785), t96224, uint32_t(6)); }); });
Value top3_48205 = f6685(Value(240.0), U2_47239); double n3_48206 = (num(top3_48205) / 5.0);
{ double i_48220 = 0.0;
for (; (i_48220 <= n3_48206); (i_48220 = (i_48220 + 1.0))) {
(void)({ double t96226 = ((-90.0) + ((270.0 * i_48220) / n3_48206)); f6818((-74.0), t96226, Value(0.0), ((Jmod(i_48220, (n3_48206 / 3.0)) < 0.01) || (Jmod((i_48220 * 5.0), 40.0) == 0.0)), clk2_47228, p_48199, Y_48202); });
} }
{ double i_48221 = 0.0;
for (; ({ double t96228 = i_48221; (t96228 <= (num(top3_48205) / 40.0)); }); (i_48221 = (i_48221 + 1.0))) {
{
Value g_48222 = ({ const Value t96229[] = {Value(((-90.0) + (((270.0 * i_48221) * 40.0) / num(top3_48205))))}; call(clk2_47228, undefined, t96229, uint32_t(1)); });
(void)({ const Value t96230 = p_48199; ({ const Value t96231[] = {Value((i_48221 * 40.0)), Value(((-74.0) + (std::cos(num(g_48222)) * 34.6))), Value((8.0 + (std::sin(num(g_48222)) * 34.6))), Value(8.0), Y_48202, ({ Obj* t96232 = object(2); copyInto(t96232, st4_48203); t96232->put(NM(2435), Value(18.0)); Value{t96232}; })}; invoke(t96230, NM(2584), SITE(62786), t96231, uint32_t(6)); }); });
}
} }
(void)({ const Value t96233 = p_48199; ({ const Value t96234[] = {get(U2_47239, NM(153), SITE(62787)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_48202, made(SHAPE(1169), {Value(26.0)})}; invoke(t96233, NM(118), SITE(62788), t96234, uint32_t(6)); }); });
(void)({ const Value t96235 = get(self, NM(1194), SITE(62789)); ({ const Value t96236[] = {Value(function(w6819, "", 2, {p_48199, clk2_47228, Y_48202}, 2))}; invoke(t96235, NM(21), SITE(62790), t96236, uint32_t(1)); }); });
return undefined;
}
// oil 4209
Value w6876(const Call& c) { (void)c;     Value p_48564 = c[0]; Value x_48565 = c[1]; Value y_48566 = c[2]; Value h4_48567 = c[3]; Value c2_48568 = c[4]; Value w_48569 = c[5]; 
double q2_48570 = (num(h4_48567) / 2.0);
(void)({ const Value t96997 = p_48564; ({ const Value t96998[] = {c2_48568, w_48569, Value((num(x_48565) - q2_48570)), Value((num(y_48566) - (q2_48570 * 0.3))), Value((num(x_48565) - (q2_48570 * 0.6))), Value((num(y_48566) - (q2_48570 * 0.1))), Value((num(x_48565) - (q2_48570 * 0.6))), add(y_48566, Value((q2_48570 * 0.55))), add(x_48565, Value((q2_48570 * 0.35))), add(y_48566, Value((q2_48570 * 0.55))), add(x_48565, Value(q2_48570)), Value((num(y_48566) - (q2_48570 * 0.35))), add(x_48565, Value((q2_48570 * 0.45))), Value((num(y_48566) - (q2_48570 * 0.1))), Value((num(x_48565) - (q2_48570 * 0.6))), Value((num(y_48566) - (q2_48570 * 0.1)))}; invoke(t96997, NM(49), SITE(63227), t96998, uint32_t(16)); }); });
(void)({ const Value t96999 = p_48564; ({ const Value t97000[] = {c2_48568, w_48569, Value((num(x_48565) - (q2_48570 * 0.1))), Value((num(y_48566) - (q2_48570 * 0.1))), Value((num(x_48565) - (q2_48570 * 0.1))), Value((num(y_48566) - (q2_48570 * 0.45)))}; invoke(t96999, NM(49), SITE(63228), t97000, uint32_t(6)); }); });
(void)({ const Value t97001 = p_48564; ({ const Value t97002[] = {c2_48568, w_48569, Value((num(x_48565) - (q2_48570 * 0.35))), Value((num(y_48566) - (q2_48570 * 0.45))), add(x_48565, Value((q2_48570 * 0.15))), Value((num(y_48566) - (q2_48570 * 0.45)))}; invoke(t97001, NM(49), SITE(63229), t97002, uint32_t(6)); }); });
(void)({ const Value t97003 = p_48564; ({ const Value t97004[] = {add(x_48565, Value(q2_48570)), add(y_48566, Value((q2_48570 * 0.15))), Value((q2_48570 * 0.14)), c2_48568}; invoke(t97003, NM(267), SITE(63230), t97004, uint32_t(4)); }); });
return undefined;
}
// rnd5 5701
double f7027(Box* s2_49413) { 
return ((num((s2_49413->v = Value(Jmod((num(s2_49413->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// T 6267
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49672 = c[0]; 
return Value(({ double t99973 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t99972 = Jmin(1.0, (num(f3_49672) * 1.12)); (t99972 * G.PI_126); }) / 2.0)), 1.6))); (t99973 + ((10.0 * Jmax(0.0, (num(f3_49672) - 0.86))) * 7.0)); }));
}
// ink 7067
Value w7162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50082 = c[0]; Value D10_50083 = c[1]; Value S37_50084 = c[2]; Value L3_50085 = c[3]; Value n3_50086 = c[4]; Value f3_50087 = c[5]; Value face5_50088 = c[6]; 
Value s2_50089 = get(self, NM(78), SITE(66145)); Value b_50090 = ({ const Value t101117 = self; Value t101116 = get(t101117, NM(231), SITE(66146)); if (!truthy(t101116)) { t101116 = ({ const Value t101118 = global(NM(5), SITE(66148)); ({ const Value t101119[] = {TX(19)}; invoke(t101118, NM(41), SITE(66149), t101119, uint32_t(1)); }); }); set(t101117, NM(231), t101116, SITE(66147)); } t101116; });
if (!truthy(get(self, NM(2620), SITE(66150)))) {
{
(void)({ const bool t101120 = true; set(self, NM(2620), Value(t101120), SITE(66151)); t101120; });
(void)({ const Value t101121 = get(get(s2_50089, NM(355), SITE(66152)), NM(29), SITE(66153)); set(b_50090, NM(29), t101121, SITE(66154)); t101121; });
(void)({ const Value t101122 = get(get(s2_50089, NM(355), SITE(66155)), NM(42), SITE(66156)); set(b_50090, NM(42), t101122, SITE(66157)); t101122; });
Value c2_50091 = ({ const Value t101123 = b_50090; ({ const Value t101124[] = {TX(20)}; invoke(t101123, NM(43), SITE(66158), t101124, uint32_t(1)); }); });
(void)({ const Value t101125 = c2_50091; invoke(t101125, NM(35), SITE(66159), nullptr, uint32_t(0)); });
(void)({ const Value t101126 = c2_50091; ({ const Value t101127[] = {get(s2_50089, NM(253), SITE(66160)), Value(0.0), Value(0.0), get(s2_50089, NM(253), SITE(66161)), Value(0.0), Value(0.0)}; invoke(t101126, NM(572), SITE(66162), t101127, uint32_t(6)); }); });
(void)({ const Value t101128 = c2_50091; ({ const Value t101129[] = {Value(0.0), Value(0.0), get(s2_50089, NM(4), SITE(66163)), get(s2_50089, NM(209), SITE(66164))}; invoke(t101128, NM(1837), SITE(66165), t101129, uint32_t(4)); }); });
(void)({ const Value t101130 = self; ({ const Value t101131[] = {c2_50091, L3_50085, Value(function(w7163, "", 1, {n3_50086, c2_50091, s2_50089, face5_50088, D10_50083, S37_50084, self}, 2))}; invoke(t101130, NM(1108), SITE(66166), t101131, uint32_t(3)); }); });
(void)({ const Value t101132 = c2_50091; invoke(t101132, NM(40), SITE(66167), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101133 = f3_50087; set(x_50082, NM(30), t101133, SITE(66168)); t101133; });
(void)({ const Value t101134 = x_50082; ({ const Value t101135[] = {b_50090, Value(0.0), Value(0.0), get(s2_50089, NM(4), SITE(66169)), get(s2_50089, NM(209), SITE(66170))}; invoke(t101134, NM(47), SITE(66171), t101135, uint32_t(5)); }); });
(void)({ const double t101136 = 1.0; set(x_50082, NM(30), Value(t101136), SITE(66172)); t101136; });
return undefined;
}
// health 7166
Value w7170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50138 = c[0]; Value px3_50139 = c[1]; Value top3_50140 = c[2]; Value name_50141 = c[3]; Value v_50142 = c[4]; Value right_50143 = c[5]; 
Value c2_50144 = (less(v_50142, Value(60.0), 1) ? get(G.C_30, NM(576), SITE(66277)) : (less(v_50142, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(66278)) : get(G.C_30, NM(24), SITE(66279)))); double w_50145 = 44.0; Value l_50146 = (truthy(right_50143) ? Value((num(px3_50139) - w_50145)) : px3_50139);
(void)({ const Value t101237 = ({ const Value t101236[] = {Value(10.5)}; call(G.F_31, undefined, t101236, uint32_t(1)); }); set(x_50138, NM(26), t101237, SITE(66280)); t101237; });
(void)({ const Value t101238 = get(G.C_30, NM(285), SITE(66281)); set(x_50138, NM(27), t101238, SITE(66282)); t101238; });
(void)({ const Value t101239 = TX(13); set(x_50138, NM(31), t101239, SITE(66283)); t101239; });
(void)({ const Value t101240 = TX(2523); set(x_50138, NM(1805), t101240, SITE(66284)); t101240; });
(void)({ const Value t101241 = x_50138; invoke(t101241, NM(35), SITE(66285), nullptr, uint32_t(0)); });
(void)({ const Value t101242 = TX(5189); set(x_50138, NM(37), t101242, SITE(66286)); t101242; });
(void)({ const double t101243 = (4.0 * num(get(get(self, NM(78), SITE(66287)), NM(253), SITE(66288)))); set(x_50138, NM(25), Value(t101243), SITE(66289)); t101243; });
(void)({ const Value t101244 = TX(6426); set(x_50138, NM(185), t101244, SITE(66290)); t101244; });
(void)({ const double t101245 = 2.4; set(x_50138, NM(189), Value(t101245), SITE(66291)); t101245; });
(void)({ const Value t101246 = TX(109); set(x_50138, NM(183), t101246, SITE(66292)); t101246; });
(void)({ const Value t101247 = x_50138; ({ const Value t101248[] = {name_50141, l_50146, add(top3_50140, Value(9.5))}; invoke(t101247, NM(1806), SITE(66293), t101248, uint32_t(3)); }); });
(void)({ const Value t101249 = get(G.C_30, NM(576), SITE(66294)); set(x_50138, NM(27), t101249, SITE(66295)); t101249; });
(void)({ const Value t101250 = x_50138; ({ const Value t101251[] = {name_50141, l_50146, add(top3_50140, Value(9.5))}; invoke(t101250, NM(33), SITE(66296), t101251, uint32_t(3)); }); });
(void)({ Value t101253 = add(l_50146, Value(w_50145)); Value t101254 = add(top3_50140, Value(9.5)); f4(x_50138, Value(std::ceil(num(v_50142))), t101253, t101254, ({ const Value t101252[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101252, uint32_t(2)); }), c2_50144, undefined); });
(void)({ const Value t101255 = get(G.C_30, NM(1541), SITE(66297)); set(x_50138, NM(27), t101255, SITE(66298)); t101255; });
(void)({ const Value t101256 = x_50138; ({ const Value t101257[] = {l_50146, add(top3_50140, Value(12.5)), Value(w_50145), Value(2.5)}; invoke(t101256, NM(46), SITE(66299), t101257, uint32_t(4)); }); });
(void)({ const Value t101258 = c2_50144; set(x_50138, NM(27), t101258, SITE(66300)); t101258; });
(void)({ const Value t101259 = x_50138; ({ const Value t101260[] = {l_50146, add(top3_50140, Value(12.5)), Value((w_50145 * num(({ const Value t101261[] = {Value((num(v_50142) / 100.0))}; call(G.clamp2_128, undefined, t101261, uint32_t(1)); })))), Value(2.5)}; invoke(t101259, NM(46), SITE(66301), t101260, uint32_t(4)); }); });
(void)({ const Value t101262 = x_50138; invoke(t101262, NM(40), SITE(66302), nullptr, uint32_t(0)); });
return undefined;
}
// rad 7312
Value w7183(const Call& c) { (void)c;     Value d_50232 = c[0]; 
return Value((((num(d_50232) - 90.0) * M_PI) / 180.0));
}
// a2 7608
Value f7227(double f3_50396) { Globals& G = *now_; 
return ({ const Value t101690[] = {({ const Value t101691[] = {Value((-92.0)), Value(92.0), Value(f3_50396)}; call(G.mix2_181, undefined, t101691, uint32_t(3)); })}; call(G.rad_182, undefined, t101690, uint32_t(1)); });
}
// once 10645
Value w7531(const Call& c) { (void)c;     Value world_51735 = c[0]; Value t_51736 = c[1]; Value G17_51737 = c[2]; Value n3_51738 = c[3]; Value key7_51739 = c[4]; 
Value m3_51740 = ({ const Value t104550 = t_51736; Value t104549 = get(t104550, NM(699), SITE(69185)); if (!truthy(t104549)) { t104549 = Value(object()); set(t104550, NM(699), t104549, SITE(69186)); } t104549; });
return ({ const Value t104552 = m3_51740; const Value t104553 = key7_51739; Value t104551 = element(t104552, t104553); if (!truthy(t104551)) { t104551 = ({ const Value t104554 = global(NM(181), SITE(69187)); ({ const Value t104555[] = {made(SHAPE(12), {n3_51738}), Value(function(w7532, "", 2, {t_51736, G17_51737, world_51735, key7_51739, n3_51738}, 2))}; invoke(t104554, NM(139), SITE(69188), t104555, uint32_t(2)); }); }); put(t104552, t104553, t104551); } t104551; });
}
// fillRect 11830
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51910 = c[0]; Value y_51911 = c[1]; Value w_51912 = c[2]; Value h4_51913 = c[3]; 
(void)({ const Value t104791 = get(G.P3_491, NM(46), SITE(69338)); ({ const Value t104792[] = {self, x_51910, y_51911, w_51912, h4_51913}; invoke(t104791, NM(242), SITE(69339), t104792, uint32_t(5)); }); });
if (truthy(({ const double t104793 = G.off_499; truthy(t104793) ? Value(t104793) : Value((((num(h4_51913) * num(G.ky_502)) < 6.0) && ((num(h4_51913) * num(G.ky_502)) > (-6.0)))); }))) {
return undefined;
}
Value a2_51914 = G.x0_494; Value b_51915 = G.y0_495; Value d_51916 = G.x1_496; Value e_51917 = G.y1_497;
(void)(G.x0_494 = Value(Jmin(num(x_51910), num(add(x_51910, w_51912)))));
(void)(G.y0_495 = Value(Jmin(num(y_51911), num(add(y_51911, h4_51913)))));
(void)(G.x1_496 = add(G.x0_494, Value(std::fabs(num(w_51912)))));
(void)(G.y1_497 = add(G.y0_495, Value(std::fabs(num(h4_51913)))));
(void)f180(true);
(void)(G.x0_494 = a2_51914);
(void)(G.y0_495 = b_51915);
(void)(G.x1_496 = d_51916);
(void)(G.y1_497 = e_51917);
return undefined;
}
// mirror2 12704
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_52286 = c[0]; Value a2_52287 = c[1]; Value b_52288 = c[2]; Value y_52289 = c[3]; Value h4_52290 = c[4]; 
return ({ const Value t105738[] = {K_52286, Value(Jmin(num(a2_52287), num(b_52288))), Value(Jmax(num(a2_52287), num(b_52288))), y_52289, Value(Jmax(1.0, num(h4_52290))), Value(Jmax(1.0, (num(h4_52290) / 5.0)))}; call(G.mirrorPx_489, undefined, t105738, uint32_t(6)); });
}
// paintChurch 13261
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52566 = c[0]; Value kind3_52567 = c[1]; Value G17_52568 = c[2]; Value r_52569 = c[3]; Value seed2_52570 = c[4]; 
return ({ const Value t106415 = P16_52566; ({ const Value t106416[] = {Value(Jmax(0.0, ((num(G17_52568) - num(get(element(G.CHURCH_583, kind3_52567), NM(4), SITE(70425)))) / 2.0))), Value(function(w7692, "", 0, {kind3_52567, P16_52566, r_52569, seed2_52570}, 2))}; invoke(t106415, NM(277), SITE(70426), t106416, uint32_t(2)); }); });
}
// wood4 15051
Value f7901(Value lo_53563, Value hi_53564, Value k_53565, Value green4_53534, Value i_53522, Value K_53521, Value P16_53524, double h4_53525, double peak3_53527, double W9_53526) { 
return Value(function(w7902, "", 1, {green4_53534, lo_53563, hi_53564, i_53522, k_53565, K_53521, P16_53524, Value(h4_53525), Value(peak3_53527), Value(W9_53526)}, 2));
}
// stadel 15632
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value K_53827 = c[0]; Value q2_53828 = c[1]; Value T5_53829 = c[2]; 
Value w_53830 = ({ const Value t109687[] = {K_53827, get(T5_53829, NM(7), SITE(72613)), get(T5_53829, NM(8), SITE(72614)), get(T5_53829, NM(270), SITE(72615)), get(q2_53828, NM(148), SITE(72616)), Value(function(w7946, "", 1, {T5_53829}, 2))}; call(G.hut_707, undefined, t109687, uint32_t(6)); });
(void)({ const Value t109688 = T5_53829; ({ const Value t109689[] = {({ Value t109691 = get(T5_53829, NM(7), SITE(72617)); add(t109691, Value(({ double t109690 = (num(w_53830) / 2.0); (t109690 * num(get(T5_53829, NM(270), SITE(72618)))); }))); }), get(T5_53829, NM(8), SITE(72619)), Value((num(w_53830) * 0.55))}; invoke(t109688, NM(346), SITE(72620), t109689, uint32_t(3)); }); });
return undefined;
}
// fairycastle 17061
Value w8019(const Call& c) { Globals& G = *now_; (void)c;     Value K_54466 = c[0]; Value i_54467 = c[1]; Value T5_54468 = c[2]; 
Value B13_54469 = f140(K_54466, T5_54468, made(SHAPE(850), {Value(1.25)}));
(void)({ const Value t111818[] = {K_54466, B13_54469, Value(190.0), Value(44.0), get(i_54467, NM(144), SITE(74115))}; call(G.skirt_734, undefined, t111818, uint32_t(5)); });
Value P16_54470 = f140(K_54466, T5_54468, made(SHAPE(1332), {Value(1.25), Value(44.0), Value((less(({ const Value t111819 = T5_54468; ({ const Value t111820[] = {Value(1.0)}; invoke(t111819, NM(165), SITE(74116), t111820, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54471 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_54472 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t111821 = P16_54470; ({ const Value t111822[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t111821, NM(280), SITE(74117), t111822, uint32_t(2)); }); });
(void)({ const Value t111823 = P16_54470; ({ const Value t111824[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t111823, NM(285), SITE(74118), t111824, uint32_t(2)); }); });
for (Walk t111825(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t111825.next();) { const Value t111826 = listOf(t111825.now()); Value a2_54479 = element(t111826, 0.0); Value h4_54480 = element(t111826, 1.0);
(void)({ const Value t111827 = P16_54470; ({ const Value t111828[] = {a2_54479, Value((less(a2_54479, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_54480, TX(137), Value(double(i32(num(a2_54479)) & i32(3.0)))}; invoke(t111827, NM(296), SITE(74119), t111828, uint32_t(5)); }); });
}
(void)({ const Value t111829 = P16_54470; ({ const Value t111830[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_54471}; invoke(t111829, NM(84), SITE(74120), t111830, uint32_t(5)); }); });
(void)({ const Value t111831 = P16_54470; ({ const Value t111832[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t111833 = P16_54470; ({ const Value t111834[] = {s2_54472}; invoke(t111833, NM(284), SITE(74121), t111834, uint32_t(1)); }); })}; invoke(t111831, NM(280), SITE(74122), t111832, uint32_t(2)); }); });
(void)({ const Value t111835 = P16_54470; ({ const Value t111836[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_54467, NM(144), SITE(74123)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t111835, NM(289), SITE(74124), t111836, uint32_t(10)); }); });
(void)({ const Value t111837 = P16_54470; ({ const Value t111838[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t111837, NM(84), SITE(74125), t111838, uint32_t(5)); }); });
(void)({ const Value t111839 = P16_54470; ({ const Value t111840[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t111841 = P16_54470; ({ const Value t111842[] = {s2_54472}; invoke(t111841, NM(284), SITE(74126), t111842, uint32_t(1)); }); })}; invoke(t111839, NM(280), SITE(74127), t111840, uint32_t(2)); }); });
(void)f8020((-28.0), 24.0, 8.6, 50.0, 17.0, P16_54470, w_54471, s2_54472);
(void)f8020(24.0, 24.0, 7.0, 31.0, 13.0, P16_54470, w_54471, s2_54472);
(void)f8020((-46.6), 22.0, 4.4, 17.0, 7.0, P16_54470, w_54471, s2_54472);
(void)f8020((-29.0), 22.0, 4.0, 16.0, 7.0, P16_54470, w_54471, s2_54472);
(void)f8020((-3.0), 48.0, 4.0, 17.0, 9.0, P16_54470, w_54471, s2_54472);
(void)({ const Value t111843 = P16_54470; ({ const Value t111844[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_54471}; invoke(t111843, NM(84), SITE(74128), t111844, uint32_t(5)); }); });
(void)({ const Value t111845 = P16_54470; ({ const Value t111846[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t111845, NM(287), SITE(74129), t111846, uint32_t(3)); }); });
return undefined;
}
// near22 18163
Value w8109(const Call& c) { (void)c;     Value K_55182 = c[0]; Value z_55183 = c[1]; 
const Value t113842 = K_55182; needObject(t113842); Value css12_55184 = get(t113842, NM(268), SITE(75299)); Value mixc17_55185 = get(t113842, NM(269), SITE(75300)); Value L3_55186 = get(t113842, NM(198), SITE(75301)); double dark5_55187 = (0.5 * (1.0 - num(get(L3_55186, NM(298), SITE(75302))))); Value mat5_55188 = Value(function(w8110, "mat5", 1, {css12_55184, mixc17_55185, K_55182, z_55183, L3_55186, Value(dark5_55187)}, 2));
(void)({ const Value t113843 = Value(function(w8111, "", 1, {K_55182, mat5_55188, css12_55184, mixc17_55185, z_55183, L3_55186, Value(dark5_55187)}, 2)); set(mat5_55188, NM(297), t113843, SITE(75303)); t113843; });
return mat5_55188;
}
// over3 18182
Value w8115(const Call& c) { (void)c;     Value first3_55203 = c[0]; 
return Value(function(w8116, "", 9, {first3_55203}, 2));
}
// dug 18667
Value w8150(const Call& c) { (void)c;     Value K_55348 = c[0]; 
return ({ const Value t114164 = get(({ Value t114162 = get(K_55348, NM(405), SITE(75518)); element(t114162, get(K_55348, NM(406), SITE(75519))); }), NM(407), SITE(75520)); truthy(t114164) ? t114164 : get(({ Value t114163 = get(K_55348, NM(405), SITE(75521)); element(t114163, get(K_55348, NM(408), SITE(75522))); }), NM(407), SITE(75523)); });
}
// one2 19174
Value w8182(const Call& c) { (void)c;     Value K_55407 = c[0]; Value q2_55408 = c[1]; Value d_55409 = c[2]; Value o_55410 = c[3]; Value t114233 = c[4]; if (t114233.undef()) t114233 = Value(0.0); Value i_55411 = t114233; 
return ({ const Value t114234 = K_55407; ({ const Value t114235[] = {add(get(q2_55408, NM(78), SITE(75590)), d_55409), get(q2_55408, NM(146), SITE(75591)), ({ Obj* t114236 = object(2); copyInto(t114236, ({ const Value t114237 = K_55407; ({ const Value t114238[] = {add(Value((num(get(q2_55408, NM(148), SITE(75592))) * 3.0)), i_55411)}; invoke(t114237, NM(384), SITE(75593), t114238, uint32_t(1)); }); })); copyInto(t114236, o_55410); Value{t114236}; })}; invoke(t114234, NM(164), SITE(75594), t114235, uint32_t(3)); }); });
}
// cyc 19175
Value w8183(const Call& c) { (void)c;     Value K_55412 = c[0]; Value q2_55413 = c[1]; Value X_55414 = c[2]; Value dir_55415 = c[3]; Value way3_55416 = c[4]; Value i_55417 = c[5]; Value t114239 = c[6]; if (t114239.undef()) t114239 = Value(object()); Value o_55418 = t114239; 
return ({ const Value t114240 = K_55412; ({ const Value t114241[] = {({ Obj* t114242 = object(9); t114242->put(NM(87), TX(2065)); t114242->put(NM(78), X_55414); t114242->put(NM(152), dir_55415); t114242->put(NM(194), Value(4.0)); t114242->put(NM(59), Value(1.8)); t114242->put(NM(302), ({ Value t114243 = listed({TX(6731), TX(6732), TX(6733), TX(6734)}); element(t114243, double(i32(num(i_55417)) & i32(3.0))); })); t114242->put(NM(569), Value((num(way3_55416) * 3.0))); t114242->put(NM(710), Value(less(get(get(K_55412, NM(198), SITE(75595)), NM(383), SITE(75596)), Value(1.0), 1))); copyInto(t114242, o_55418); Value{t114242}; }), get(q2_55413, NM(146), SITE(75597)), Value(function(w8184, "", 1, {K_55412, q2_55413}, 2))}; invoke(t114240, NM(1515), SITE(75598), t114241, uint32_t(3)); }); });
}
// function 19997
Value w8259(const Call& c) { (void)c;   const Value h4_55906 = c.fn->held_()[0];  Value s2_55907 = c[0]; 
Value l_55908 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_55909 = (0.13 + (0.07 * num(({ const Value t115607[] = {s2_55907, Value(1.0)}; call(h4_55906, undefined, t115607, uint32_t(2)); }))));
{ double i_55910 = 1.0;
for (; (i_55910 < 7.0); (i_55910 = (i_55910 + 1.0))) {
(void)({ const Value t115609 = l_55908; ({ const Value t115610[] = {listed({Value(({ double t115612 = ((-w_55909) * std::sin((M_PI * (0.16 + ((0.84 * i_55910) / 7.0))))); (t115612 * (0.8 + (0.4 * num(({ const Value t115611[] = {s2_55907, Value(i_55910)}; call(h4_55906, undefined, t115611, uint32_t(2)); }))))); })), Value((i_55910 / 7.0))})}; invoke(t115609, NM(2), SITE(76432), t115610, uint32_t(1)); }); });
} }
(void)({ const Value t115613 = l_55908; ({ const Value t115614[] = {listed({Value(0.02), Value(1.0)})}; invoke(t115613, NM(2), SITE(76433), t115614, uint32_t(1)); }); });
{ double i_55911 = 6.0;
for (; (i_55911 > 0.0); (i_55911 = (i_55911 - 1.0))) {
(void)({ const Value t115616 = l_55908; ({ const Value t115617[] = {listed({Value(({ double t115619 = (w_55909 * std::sin((M_PI * (0.16 + ((0.84 * i_55911) / 7.0))))); (t115619 * (0.8 + (0.4 * num(({ const Value t115618[] = {s2_55907, Value(i_55911), Value(2.0)}; call(h4_55906, undefined, t115618, uint32_t(3)); }))))); })), Value((i_55911 / 7.0))})}; invoke(t115616, NM(2), SITE(76434), t115617, uint32_t(1)); }); });
} }
(void)({ const Value t115620 = l_55908; ({ const Value t115621[] = {listed({Value(0.06), Value(0.0)})}; invoke(t115620, NM(2), SITE(76435), t115621, uint32_t(1)); }); });
return l_55908;
}
// door 21374
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56115 = c[0]; Value w_56116 = c[1]; Value h4_56117 = c[2]; 
(void)({ const Value t115850 = P16_56115; ({ const Value t115851[] = {({ const Value t115852[] = {Value((-4.0)), Value((-4.0)), add(w_56116, Value(4.0)), add(h4_56117, Value(4.0))}; call(G.bx_880, undefined, t115852, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t115850, NM(208), SITE(76509), t115851, uint32_t(2)); }); });
(void)({ const Value t115853 = P16_56115; ({ const Value t115854[] = {({ const Value t115855[] = {Value((-4.0)), Value((-4.0)), add(w_56116, Value(4.0)), add(h4_56117, Value(4.0))}; call(G.bx_880, undefined, t115855, uint32_t(4)); }), Value(0.0), w_56116, listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.12), TX(281), Value(0.2)}), listed({Value(0.8), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.16)})})}; invoke(t115853, NM(1870), SITE(76510), t115854, uint32_t(4)); }); });
(void)({ const Value t115856 = P16_56115; ({ const Value t115857[] = {({ const Value t115858[] = {Value((-4.0)), Value((-4.0)), add(w_56116, Value(4.0)), Value(7.0)}; call(G.bx_880, undefined, t115858, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115856, NM(208), SITE(76511), t115857, uint32_t(2)); }); });
(void)({ const Value t115859 = P16_56115; ({ const Value t115860[] = {glue({TX(6793), w_56116, TX(6794)}), Value(2.6), TX(260), Value(0.75)}; invoke(t115859, NM(210), SITE(76512), t115860, uint32_t(4)); }); });
(void)({ const Value t115861 = P16_56115; ({ const Value t115862[] = {({ const Value t115863[] = {Value(1.0), Value(7.0), Value((num(w_56116) - 1.0)), Value((num(h4_56117) - 1.0))}; call(G.bx_880, undefined, t115863, uint32_t(4)); }), Value(1.4), TX(260), Value(0.4)}; invoke(t115861, NM(210), SITE(76513), t115862, uint32_t(4)); }); });
for (Walk t115864(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t115864.next();) { const Value t115865 = listOf(t115864.now()); Value a2_56118 = element(t115865, 0.0); Value b_56119 = element(t115865, 1.0);
{
(void)({ const Value t115866 = P16_56115; ({ const Value t115867[] = {({ const Value t115868[] = {Value(7.0), a2_56118, Value(11.0), b_56119}; call(G.bx_880, undefined, t115868, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t115866, NM(208), SITE(76514), t115867, uint32_t(2)); }); });
(void)({ const Value t115869 = P16_56115; ({ const Value t115870[] = {({ const Value t115871[] = {Value(8.0), add(a2_56118, Value(1.0)), Value(9.2), Value((num(b_56119) - 1.0))}; call(G.bx_880, undefined, t115871, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t115869, NM(208), SITE(76515), t115870, uint32_t(2)); }); });
}
}
(void)({ const Value t115872 = P16_56115; ({ const Value t115873[] = {({ const Value t115874[] = {Value((num(w_56116) - 22.0)), Value(134.0), Value((num(w_56116) - 8.0)), Value(139.0)}; call(G.bx_880, undefined, t115874, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t115872, NM(208), SITE(76516), t115873, uint32_t(2)); }); });
(void)f492(P16_56115, w_56116);
return undefined;
}
// from 21615
Value w8337(const Call& c) { (void)c;     Value dx_56160 = c[0]; Value dy_56161 = c[1]; Value k_56162 = c[2]; Value c2_56163 = c[3]; 
double l_56164 = ({ const double t115966 = Jhypot(num(dx_56160), num(dy_56161)); truthy(t115966) ? t115966 : 1.0; });
return made(SHAPE(433), {Value((num(dx_56160) / l_56164)), Value((num(dy_56161) / l_56164)), k_56162, c2_56163});
}
// caravan 28171
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value r_56714 = c[0]; 
return listed({({ Value t117025 = G.CARS_1054; element(t117025, (truthy(({ const Value t117023 = r_56714; ({ const Value t117024[] = {TX(2148)}; invoke(t117023, NM(385), SITE(77087), t117024, uint32_t(1)); }); })) ? TX(2148) : TX(2150))); }), ({ Value t117028 = G.TOW_1055; element(t117028, (truthy(({ const Value t117026 = r_56714; ({ const Value t117027[] = {TX(2664)}; invoke(t117026, NM(618), SITE(77088), t117027, uint32_t(1)); }); })) ? TX(2663) : TX(657))); })});
}
// constructor 29202
Value w8542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56873 = c[0]; 
(void)({ const Value t117461 = w_56873; set(self, NM(4), t117461, SITE(77491)); t117461; });
(void)({ const Value t117462 = construct(global(NM(428), SITE(77492)), nullptr, uint32_t(0)); set(self, NM(270), t117462, SITE(77493)); t117462; });
return self;
}
// hunt 29537
Value w8567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56976 = c[0]; Value v_56977 = c[1]; Value here3_56978 = c[2]; Value st4_56979 = c[3]; 
Value T5_56980 = get(self, NM(566), SITE(77829)); Value Q6_56981 = get(T5_56980, NM(566), SITE(77830)); Value P16_56982 = get(Q6_56981, NM(2775), SITE(77831)); Value S37_56983 = get(Q6_56981, NM(2800), SITE(77832)); Value e_56984 = ({ const Value t117778 = self; ({ const Value t117779[] = {S37_56983}; invoke(t117778, NM(1075), SITE(77833), t117779, uint32_t(1)); }); }); Value k0_56985 = element(e_56984, 0.0);
if ((equal(k0_56985, Value(12.0)) || equal(k0_56985, Value(1.0)))) {
return Value(false);
}
double top3_56986 = ((({ Value t117780 = get(P16_56982, NM(13), SITE(77834)); Jmin(num(t117780), num(element(element(G.CAN_1086, k0_56985), 1.0))); }) / 3.6) * 0.97); double lim9_56987 = (num(get(here3_56978, NM(502), SITE(77835))) / 3.6); Value moto2_56988 = get(T5_56980, NM(633), SITE(77836)); bool ours3_56989 = (({ Value t117782 = ({ const Value t117781 = self; invoke(t117781, NM(1308), SITE(77837), nullptr, uint32_t(0)); }); less(t117782, get(get(Q6_56981, NM(2791), SITE(77838)), NM(534), SITE(77839)), 1); }) && less(add(v_56977, Value(15.0)), Value(top3_56986), 0)); double base10_56990 = (truthy(moto2_56988) ? ({ double t117786 = ({ const double t117783 = lim9_56987; truthy(t117783) ? t117783 : 47.0; }); (t117786 * num(({ const Value t117784 = self; ({ const Value t117785[] = {Value(1.42), Value(1.62)}; invoke(t117784, NM(463), SITE(77840), t117785, uint32_t(2)); }); }))); }) : ({ Value t117791 = ({ const Value t117787 = T5_56980; ({ const Value t117788[] = {here3_56978}; invoke(t117787, NM(517), SITE(77841), t117788, uint32_t(1)); }); }); (num(t117791) * num(({ const Value t117789 = self; ({ const Value t117790[] = {Value(1.45), Value(1.6)}; invoke(t117789, NM(463), SITE(77842), t117790, uint32_t(2)); }); }))); })); Value V5_56991 = ({ const Value t117792[] = {Value((ours3_56989 ? Jmax(base10_56990, num(add(v_56977, ({ const Value t117793 = self; ({ const Value t117794[] = {Value(14.0), Value(20.0)}; invoke(t117793, NM(463), SITE(77843), t117794, uint32_t(2)); }); })))) : base10_56990)), Value(30.0), Value(top3_56986)}; call(G.clamp4_256, undefined, t117792, uint32_t(3)); }); double dir_56992 = (ours3_56989 ? 1.0 : (-1.0));
Value D10_56993 = (ours3_56989 ? ({ const Value t117795[] = {Value(((num(V5_56991) - num(v_56977)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_256, undefined, t117795, uint32_t(3)); }) : ({ const Value t117796[] = {Value((num(add(V5_56991, v_56977)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_256, undefined, t117796, uint32_t(3)); })); Value at15_56994 = (ours3_56989 ? Value((num(s2_56976) - num(D10_56993))) : add(s2_56976, D10_56993)); double n3_56995 = (({ Value t117799 = ({ const Value t117797 = self; invoke(t117797, NM(1308), SITE(77844), nullptr, uint32_t(0)); }); less(t117799, ({ const Value t117798 = get(P16_56982, NM(534), SITE(77845)); !t117798.none() ? t117798 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_56996 = listed({Value(0.0), ({ const Value t117800 = self; ({ const Value t117801[] = {Value(30.0), Value(42.0)}; invoke(t117800, NM(463), SITE(77846), t117801, uint32_t(2)); }); })});
(void)({ const Value t117802 = gaps_56996; ({ const Value t117803[] = {({ Value t117806 = element(gaps_56996, 1.0); add(t117806, ({ const Value t117804 = self; ({ const Value t117805[] = {Value(24.0), Value(34.0)}; invoke(t117804, NM(463), SITE(77847), t117805, uint32_t(2)); }); })); })}; invoke(t117802, NM(2), SITE(77848), t117803, uint32_t(1)); }); });
{ double i_57001 = (num(lengthOf(get(T5_56980, NM(210), SITE(77849)), SITE(77850))) - 1.0);
for (; (i_57001 >= 0.0); (i_57001 = (i_57001 - 1.0))) {
{
Value o_57002 = ({ Value t117808 = get(T5_56980, NM(210), SITE(77851)); element(t117808, i_57001); }); double x_57003 = (num(get(o_57002, NM(78), SITE(77852))) - num(s2_56976));
if ((!truthy(get(o_57002, NM(768), SITE(77853))) && (((equal(get(o_57002, NM(152), SITE(77854)), Value(dir_56992)) && (std::fabs(x_57003) > 130.0)) && ((std::fabs((num(get(o_57002, NM(78), SITE(77855))) - num(at15_56994))) < 190.0) || (!ours3_56989 && !truthy(moto2_56988)))) || (((!truthy(moto2_56988) && ours3_56989) && less(get(o_57002, NM(152), SITE(77856)), Value(0.0), 0)) && (x_57003 > 200.0))))) {
(void)({ const Value t117809 = get(T5_56980, NM(210), SITE(77857)); ({ const Value t117810[] = {Value(i_57001), Value(1.0)}; invoke(t117809, NM(349), SITE(77858), t117810, uint32_t(2)); }); });
}
}
} }
Value L3_56997 = Value(array());
Value a2_56999 = f8568(k0_56985, at15_56994, Value(function(w8570, "", 1, {k0_56985, e_56984, S37_56983, self}, 2)), T5_56980, dir_56992, moto2_56988, st4_56979, L3_56997, V5_56991);
bool ok2_57000 = !!truthy(a2_56999);
{ double i_57010 = 1.0;
for (; (ok2_57000 && (i_57010 <= n3_56995)); (i_57010 = (i_57010 + 1.0))) {
(void)(ok2_57000 = !!truthy(({ Value t117813 = element(({ Value t117812 = get(P16_56982, NM(1434), SITE(77859)); element(t117812, (i_57010 - 1.0)); }), 0.0); double t117814 = (num(at15_56994) - (dir_56992 * num(element(gaps_56996, i_57010)))); f8568(t117813, Value(t117814), Value(function(w8571, "", 1, {P16_56982, self}, 2)), T5_56980, dir_56992, moto2_56988, st4_56979, L3_56997, V5_56991); })));
} }
if (!ok2_57000) {
{
for (Walk t117815(L3_56997); t117815.next();) { Value o_57012 = t117815.now();
(void)({ const Value t117816 = get(T5_56980, NM(210), SITE(77860)); ({ const Value t117817[] = {({ const Value t117818 = get(T5_56980, NM(210), SITE(77861)); ({ const Value t117819[] = {o_57012}; invoke(t117818, NM(388), SITE(77862), t117819, uint32_t(1)); }); }), Value(1.0)}; invoke(t117816, NM(349), SITE(77863), t117817, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t117820 = made(SHAPE(1398), {L3_56997, Value(dir_56992), V5_56991, Value(top3_56986), Value(0.0), Value(0.0)}); set(self, NM(2791), t117820, SITE(77864)); t117820; });
({ const Value t117821 = get(self, NM(1890), SITE(77865)); const Value t117823 = get(t117821, NM(2791), SITE(77866)); const double t117824 = (num(t117823) + 1.0); set(t117821, NM(2791), Value(t117824), SITE(77867)); t117824; });
return Value(true);
}
// want 30911
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57714 = c[0]; Value s2_57715 = c[1]; Value v_57716 = c[2]; Value N8_57717 = c[3]; 
Value T5_57718 = get(self, NM(566), SITE(79632));
(void)({ const Value t119547 = self; ({ const Value t119548[] = {s2_57715, v_57716, N8_57717}; invoke(t119547, NM(444), SITE(79633), t119548, uint32_t(3)); }); });
(void)({ const Value t119549 = self; invoke(t119549, NM(479), SITE(79634), nullptr, uint32_t(0)); });
(void)({ const Value t119550 = self; ({ const Value t119551[] = {dt_57714, s2_57715, v_57716, N8_57717}; invoke(t119550, NM(2843), SITE(79635), t119551, uint32_t(4)); }); });
Value q2_57719 = get(T5_57718, NM(501), SITE(79636)); Value me_57720 = ({ const Value t119552 = self; ({ const Value t119553[] = {get(T5_57718, NM(585), SITE(79637))}; invoke(t119552, NM(8), SITE(79638), t119553, uint32_t(1)); }); }); Value goal_57721 = ({ const Value t119554 = self; ({ const Value t119555[] = {get(self, NM(553), SITE(79639))}; invoke(t119554, NM(8), SITE(79640), t119555, uint32_t(1)); }); });
Value to2_57722 = goal_57721;
Value G17_57723 = get(self, NM(335), SITE(79641));
if (truthy(({ const Value t119562 = G17_57723; !truthy(t119562) ? t119562 : Value((((({ Value t119556 = get(T5_57718, NM(161), SITE(79642)); less(t119556, get(G17_57723, NM(1016), SITE(79643)), 1); }) || !truthy(({ const Value t119557 = get(T5_57718, NM(210), SITE(79644)); ({ const Value t119558[] = {get(G17_57723, NM(150), SITE(79645))}; invoke(t119557, NM(311), SITE(79646), t119558, uint32_t(1)); }); }))) || ({ Value t119560 = get(get(G17_57723, NM(150), SITE(79647)), NM(78), SITE(79648)); less(t119560, Value(((num(s2_57715) - (num(({ Value t119559 = get(get(G17_57723, NM(150), SITE(79649)), NM(59), SITE(79650)); add(t119559, get(T5_57718, NM(59), SITE(79651))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t119561 = get(self, NM(553), SITE(79652)); !equal(t119561, get(G17_57723, NM(553), SITE(79653))); }))); }))) {
(void)({ const Value t119563 = null; set(self, NM(335), t119563, SITE(79654)); t119563; });
}
if (truthy(get(self, NM(335), SITE(79655)))) {
{
(void)(to2_57722 = Value(({ Value t119564 = to2_57722; Jmax(num(t119564), num(get(G17_57723, NM(54), SITE(79656)))); })));
(void)({ const bool t119565 = true; set(T5_57718, NM(1093), Value(t119565), SITE(79657)); t119565; });
(void)({ const double t119566 = 0.0; set(self, NM(2842), Value(t119566), SITE(79658)); t119566; });
}
}
if (less(get(self, NM(2842), SITE(79659)), Value(0.0), 1)) {
{
(void)({ const Value t119567 = self; const Value t119569 = get(t119567, NM(2842), SITE(79660)); const double t119570 = (num(t119569) - num(dt_57714)); set(t119567, NM(2842), Value(t119570), SITE(79661)); t119570; });
if (!truthy(get(self, NM(87), SITE(79662)))) {
(void)(to2_57722 = Value(({ Value t119571 = to2_57722; Jmin(num(t119571), (num(get(q2_57719, NM(153), SITE(79663))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(85), SITE(79664)), null) && equal(get(self, NM(87), SITE(79665)), null)) && ({ Value t119572 = get(T5_57718, NM(585), SITE(79666)); less(t119572, Value((num(get(q2_57719, NM(153), SITE(79667))) - 0.5)), 1); }))) {
(void)({ const bool t119573 = true; set(T5_57718, NM(1093), Value(t119573), SITE(79668)); t119573; });
}
for (Walk t119574(get(T5_57718, NM(210), SITE(79669))); t119574.next();) { Value o_57726 = t119574.now();
if (((less(get(o_57726, NM(152), SITE(79670)), Value(0.0), 1) && !truthy(get(o_57726, NM(557), SITE(79671)))) && (std::fabs((num(to2_57722) - num(me_57720))) > 0.05))) {
{
Value NEAR6_57727 = ({ const Value t119575 = self; ({ const Value t119576[] = {o_57726}; invoke(t119575, NM(224), SITE(79672), t119576, uint32_t(1)); }); }); double d_57728 = (num(get(o_57726, NM(78), SITE(79673))) - num(s2_57715)); double half6_57729 = (num(({ Value t119577 = get(o_57726, NM(59), SITE(79674)); add(t119577, get(T5_57718, NM(59), SITE(79675))); })) / 2.0); double g_57730 = (d_57728 - half6_57729); double rel_57731 = (num(v_57716) - num(get(o_57726, NM(194), SITE(79676)))); double lat2_57732 = std::fabs((num(get(o_57726, NM(54), SITE(79677))) - num(me_57720)));
if (((((d_57728 < 0.0) || (rel_57731 < 4.0)) || (less(Value(std::fabs(({ Value t119579 = ({ const Value t119578 = get(o_57726, NM(2806), SITE(79678)); !t119578.none() ? t119578 : get(o_57726, NM(54), SITE(79679)); }); (num(t119579) - num(to2_57722)); }))), NEAR6_57727, 1) && ((({ Value t119580 = get(o_57726, NM(2806), SITE(79680)); equal(t119580, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t119581 = get(o_57726, NM(54), SITE(79681)); (num(t119581) - num(to2_57722)); }))), NEAR6_57727, 3)) || less(({ const Value t119582 = get(self, NM(769), SITE(79682)); ({ const Value t119583[] = {o_57726, Value(({ double t119585 = (num(NEAR6_57727) - std::fabs(({ Value t119584 = get(o_57726, NM(54), SITE(79683)); (num(t119584) - num(to2_57722)); }))); (t119585 * G.LANE_264); }))}; invoke(t119582, NM(2595), SITE(79684), t119583, uint32_t(2)); }); }), Value((Jmax(0.0, g_57730) / rel_57731)), 0)))) || ((lat2_57732 < (num(NEAR6_57727) - 0.1)) && ({ Value t119586 = get(o_57726, NM(2806), SITE(79685)); equal(t119586, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_57733 = (((Jmax(0.0, g_57730) + (2.0 * half6_57729)) + 1.0) / rel_57731);
if ((((pass2_57733 > 3.0) || ((g_57730 / rel_57731) > 1.2)) || (({ Value t119587 = get(o_57726, NM(2806), SITE(79686)); equal(t119587, ({ 0.0; undefined; })); }) && (((lat2_57732 - num(NEAR6_57727)) / 1.2) > pass2_57733)))) {
continue;
}
(void)(to2_57722 = Value((less(to2_57722, me_57720, 1) ? ({ Value t119588 = to2_57722; Jmin(num(t119588), Jmax(num(me_57720), ((num(get(o_57726, NM(54), SITE(79687))) - num(NEAR6_57727)) - 0.04))); }) : ({ Value t119589 = to2_57722; Jmax(num(t119589), Jmin(num(me_57720), num(add(add(get(o_57726, NM(54), SITE(79688)), NEAR6_57727), Value(0.04))))); }))));
if (less(Value(lat2_57732), NEAR6_57727, 0)) {
(void)(to2_57722 = me_57720);
}
}
}
}
bool gives_57724 = false;
for (Walk t119590(get(T5_57718, NM(210), SITE(79689))); t119590.next();) { Value o_57734 = t119590.now();
if ((less(get(o_57734, NM(152), SITE(79690)), Value(0.0), 0) && ({ Value t119591 = get(o_57734, NM(2844), SITE(79691)); !equal(t119591, ({ 0.0; undefined; })); }))) {
{
if (({ Value t119593 = get(o_57734, NM(78), SITE(79692)); less(t119593, Value((num(s2_57715) - (num(({ Value t119592 = get(o_57734, NM(59), SITE(79693)); add(t119592, get(T5_57718, NM(59), SITE(79694))); })) / 2.0))), 0); })) {
(void)({ const Value t119594 = ({ 0.0; undefined; }); set(o_57734, NM(2844), t119594, SITE(79695)); t119594; });
} else {
if (({ double t119597 = (num(get(o_57734, NM(78), SITE(79696))) - num(s2_57715)); (t119597 < ({ double t119596 = (num(({ Value t119595 = get(o_57734, NM(59), SITE(79697)); add(t119595, get(T5_57718, NM(59), SITE(79698))); })) / 2.0); (t119596 + (num(add(v_57716, get(o_57734, NM(194), SITE(79699)))) * 2.2)); })); })) {
(void)(gives_57724 = true);
}
}
}
}
}
{ double pass2_57735 = 0.0; bool found2_57736 = false;
for (; ((gives_57724 && !found2_57736) && (pass2_57735 < 3.0)); (pass2_57735 = (pass2_57735 + 1.0))) {
{
Value no_57737 = Value(array());
for (Walk t119599(get(T5_57718, NM(210), SITE(79700))); t119599.next();) { Value o_57741 = t119599.now();
{
if (truthy(({ const Value t119602 = ({ const Value t119601 = get(o_57741, NM(557), SITE(79701)); truthy(t119601) ? t119601 : Value((((pass2_57735 > 0.0) && less(get(o_57741, NM(152), SITE(79702)), Value(0.0), 0)) && ({ Value t119600 = get(o_57741, NM(2844), SITE(79703)); equal(t119600, ({ 0.0; undefined; })); }))); }); truthy(t119602) ? t119602 : Value(((pass2_57735 > 1.0) && less(get(o_57741, NM(152), SITE(79704)), Value(0.0), 1))); }))) {
continue;
}
double d_57742 = (num(get(o_57741, NM(78), SITE(79705))) - num(s2_57715)); double half6_57743 = (num(({ Value t119603 = get(o_57741, NM(59), SITE(79706)); add(t119603, get(T5_57718, NM(59), SITE(79707))); })) / 2.0); double u_57744 = (num(v_57716) - ({ Value t119604 = get(o_57741, NM(194), SITE(79708)); (num(t119604) * num(get(o_57741, NM(152), SITE(79709)))); }));
if (((d_57742 < ((-half6_57743) - 0.5)) || (d_57742 > (half6_57743 + (less(get(o_57741, NM(152), SITE(79710)), Value(0.0), 0) ? (u_57744 * 2.2) : Jmax(1.0, (u_57744 * 1.4))))))) {
continue;
}
double n3_57745 = (num(({ const Value t119605 = self; ({ const Value t119606[] = {o_57741}; invoke(t119605, NM(224), SITE(79711), t119606, uint32_t(1)); }); })) - 0.03); Value y_57746 = ({ const Value t119607 = self; ({ const Value t119608[] = {o_57741}; invoke(t119607, NM(1074), SITE(79712), t119608, uint32_t(1)); }); }); Value w_57747 = (less(get(o_57741, NM(152), SITE(79726)), Value(0.0), 1) ? ({ const Value t119609 = get(o_57741, NM(2806), SITE(79713)); !t119609.none() ? t119609 : y_57746; }) : Value(({ double t119618 = ({ Value t119617 = ({ const Value t119616 = get(o_57741, NM(2844), SITE(79714)); !t119616.none() ? t119616 : (({ Value t119615 = get(o_57741, NM(2806), SITE(79725)); equal(t119615, ({ 0.0; undefined; })); }) ? ({ const Value t119610 = get(T5_57718, NM(4), SITE(79715)); ({ const Value t119611[] = {get(o_57741, NM(78), SITE(79716)), get(o_57741, NM(54), SITE(79717)), Value((-1.0))}; invoke(t119610, NM(146), SITE(79718), t119611, uint32_t(3)); }); }) : ({ const Value t119612 = get(T5_57718, NM(4), SITE(79719)); ({ const Value t119613[] = {get(o_57741, NM(78), SITE(79720)), Value(({ Value t119614 = get(o_57741, NM(2806), SITE(79721)); (num(t119614) - num(get(get(o_57741, NM(730), SITE(79722)), NM(270), SITE(79723)))); })), Value((-1.0))}; invoke(t119612, NM(146), SITE(79724), t119613, uint32_t(3)); }); })); }); (num(t119617) - G.OURS_265); }); (t119618 / G.LANE_264); })));
(void)({ const Value t119619 = no_57737; ({ const Value t119620[] = {Value((Jmin(num(y_57746), num(w_57747)) - n3_57745)), Value((Jmax(num(y_57746), num(w_57747)) + n3_57745)), Value((Jmax(0.0, (d_57742 - half6_57743)) / Jmax(1.0, u_57744)))}; invoke(t119619, NM(2), SITE(79727), t119620, uint32_t(3)); }); });
}
}
double top3_57738 = (equal(get(self, NM(85), SITE(79729)), null) ? ({ double t119625 = ({ double t119624 = (({ Value t119623 = ({ const Value t119621[] = {q2_57719}; call(G.farOf_275, undefined, t119621, uint32_t(1)); }); (num(t119623) - num(({ const Value t119622[] = {T5_57718}; call(G.halfOf_1155, undefined, t119622, uint32_t(1)); }))); }) - 0.1); (t119624 - G.OURS_265); }); (t119625 / G.LANE_264); }) : Jmax(0.0, (num(get(q2_57719, NM(153), SITE(79728))) - 1.0)));
Value c2_57740 = null;
for (Walk t119626(({ Arr* t119627 = array(4); t119627->push(to2_57722); t119627->push(me_57720); t119627->push(Value(0.0)); spread(t119627, ({ const Value t119628 = no_57737; ({ const Value t119629[] = {Value(function(w8716, "", 2, {}, 2))}; invoke(t119628, NM(53), SITE(79730), t119629, uint32_t(1)); }); })); Value{t119627}; })); t119626.next();) { Value x2_57752 = t119626.now();
if ((f8715(x2_57752, top3_57738, no_57737, me_57720) && (equal(c2_57740, null) || ({ double t119632 = std::fabs((num(x2_57752) - num(me_57720))); (t119632 < ({ double t119631 = std::fabs((num(c2_57740) - num(me_57720))); (t119631 - (({ Value t119630 = c2_57740; equal(t119630, to2_57722); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_57740 = x2_57752);
}
}
if (!equal(c2_57740, null)) {
{
(void)(to2_57722 = c2_57740);
(void)({ const bool t119633 = (found2_57736 = true); set(T5_57718, NM(1093), Value(t119633), SITE(79731)); t119633; });
}
} else {
if ((pass2_57735 == 2.0)) {
(void)(gives_57724 = false);
}
}
}
} }
if (!gives_57724) {
{
for (Walk t119634(get(T5_57718, NM(210), SITE(79732))); t119634.next();) { Value o_57753 = t119634.now();
if (((less(get(o_57753, NM(152), SITE(79733)), Value(0.0), 0) && !truthy(get(o_57753, NM(557), SITE(79734)))) && (std::fabs((num(to2_57722) - num(me_57720))) > 0.05))) {
{
double d_57754 = (num(get(o_57753, NM(78), SITE(79735))) - num(s2_57715)); double half6_57755 = (num(({ Value t119635 = get(o_57753, NM(59), SITE(79736)); add(t119635, get(T5_57718, NM(59), SITE(79737))); })) / 2.0);
if (((d_57754 < ((-half6_57755) - 0.5)) || (d_57754 > (half6_57755 + (num(add(v_57716, get(o_57753, NM(194), SITE(79738)))) * 2.6))))) {
continue;
}
double t_57756 = (Jmax(0.0, (d_57754 - half6_57755)) / Jmax(2.0, num(add(v_57716, get(o_57753, NM(194), SITE(79739)))))); Value NEAR6_57757 = add(({ const Value t119636 = self; ({ const Value t119637[] = {o_57753}; invoke(t119636, NM(224), SITE(79740), t119637, uint32_t(1)); }); }), Value(0.03)); Value y_57758 = ({ const Value t119638 = self; ({ const Value t119639[] = {o_57753}; invoke(t119638, NM(1074), SITE(79741), t119639, uint32_t(1)); }); }); Value f3_57759 = (({ Value t119644 = get(o_57753, NM(2806), SITE(79746)); equal(t119644, ({ 0.0; undefined; })); }) ? y_57758 : Value(({ double t119643 = ({ Value t119642 = ({ const Value t119640 = get(T5_57718, NM(4), SITE(79742)); ({ const Value t119641[] = {get(o_57753, NM(78), SITE(79743)), get(o_57753, NM(80), SITE(79744)), Value((-1.0))}; invoke(t119640, NM(146), SITE(79745), t119641, uint32_t(3)); }); }); (num(t119642) - G.OURS_265); }); (t119643 / G.LANE_264); }))); double lo_57760 = (Jmin(num(y_57758), num(f3_57759)) - num(NEAR6_57757)); Value hi_57761 = add(Value(Jmax(num(y_57758), num(f3_57759))), NEAR6_57757);
if ((less(me_57720, Value(lo_57760), 1) && less(me_57720, hi_57761, 0))) {
{
if ((((({ Value t119645 = get(o_57753, NM(2806), SITE(79747)); !equal(t119645, ({ 0.0; undefined; })); }) && (({ double t119646 = (num(f3_57759) - num(me_57720)); (t119646 * (num(to2_57722) - num(me_57720))); }) > 0.0)) && ({ double t119647 = std::fabs((num(f3_57759) - num(me_57720))); less(Value(t119647), add(Value(std::fabs((num(to2_57722) - num(me_57720)))), NEAR6_57757), 0); })) && (t_57756 < 1.5))) {
(void)(to2_57722 = me_57720);
}
continue;
}
}
if ((less(to2_57722, me_57720, 1) ? (less(to2_57722, Value(lo_57760), 2) || less(me_57720, hi_57761, 3)) : (less(to2_57722, hi_57761, 3) || less(me_57720, Value(lo_57760), 2)))) {
continue;
}
if ((({ Value t119648 = get(o_57753, NM(2806), SITE(79748)); equal(t119648, ({ 0.0; undefined; })); }) || (t_57756 > 1.4))) {
{
Value h4_57762 = ({ const Value t119649[] = {T5_57718}; call(G.halfOf_1155, undefined, t119649, uint32_t(1)); }); Value B13_57763 = made(SHAPE(1421), {Value((({ double t119651 = G.OURS_265; (t119651 + ({ double t119650 = G.LANE_264; (t119650 * Jmin(num(to2_57722), num(me_57720))); })); }) - num(h4_57762))), add(Value(({ double t119653 = G.OURS_265; (t119653 + ({ double t119652 = G.LANE_264; (t119652 * Jmax(num(to2_57722), num(me_57720))); })); })), h4_57762)}); Value r_57764 = ({ const Value t119654 = self; ({ const Value t119655[] = {o_57753, Value(t_57756), B13_57763, Value((t_57756 + 1.8)), Value(true)}; invoke(t119654, NM(120), SITE(79749), t119655, uint32_t(5)); }); });
if (truthy(({ const Value t119656 = r_57764; !truthy(t119656) ? t119656 : Value(less(get(r_57764, NM(2835), SITE(79750)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_57722 = Value((less(to2_57722, me_57720, 1) ? Jmax(num(me_57720), lo_57760) : Jmin(num(me_57720), num(hi_57761)))));
}
}
}
}
}
for (Walk t119657(get(T5_57718, NM(210), SITE(79751))); t119657.next();) { Value o_57765 = t119657.now();
if (((less(get(o_57765, NM(152), SITE(79752)), Value(0.0), 0) && !truthy(get(o_57765, NM(557), SITE(79753)))) && (std::fabs((num(to2_57722) - num(me_57720))) > 0.05))) {
{
double d_57766 = (num(get(o_57765, NM(78), SITE(79754))) - num(s2_57715)); double half6_57767 = (num(({ Value t119658 = get(o_57765, NM(59), SITE(79755)); add(t119658, get(T5_57718, NM(59), SITE(79756))); })) / 2.0); double t_57768 = (Jmax(0.0, (d_57766 - half6_57767)) / Jmax(2.0, num(add(v_57716, get(o_57765, NM(194), SITE(79757))))));
if (((d_57766 < ((-half6_57767) - 0.5)) || (t_57768 > 1.5))) {
continue;
}
Value NEAR6_57769 = add(({ const Value t119659 = self; ({ const Value t119660[] = {o_57765}; invoke(t119659, NM(224), SITE(79758), t119660, uint32_t(1)); }); }), Value(0.03)); Value y_57770 = ({ const Value t119661 = self; ({ const Value t119662[] = {o_57765}; invoke(t119661, NM(1074), SITE(79759), t119662, uint32_t(1)); }); }); Value f3_57771 = (({ Value t119667 = get(o_57765, NM(2806), SITE(79764)); equal(t119667, ({ 0.0; undefined; })); }) ? y_57770 : Value(({ double t119666 = ({ Value t119665 = ({ const Value t119663 = get(T5_57718, NM(4), SITE(79760)); ({ const Value t119664[] = {get(o_57765, NM(78), SITE(79761)), get(o_57765, NM(80), SITE(79762)), Value((-1.0))}; invoke(t119663, NM(146), SITE(79763), t119664, uint32_t(3)); }); }); (num(t119665) - G.OURS_265); }); (t119666 / G.LANE_264); }))); Value y12_57772 = ({ const Value t119668[] = {y_57770, Value((-num(({ const Value t119669 = get(o_57765, NM(561), SITE(79765)); truthy(t119669) ? t119669 : Value(0.0); })))), f3_57771, ({ const Value t119670 = get(self, NM(769), SITE(79766)); ({ const Value t119671[] = {o_57765}; invoke(t119670, NM(1629), SITE(79767), t119671, uint32_t(1)); }); }), Value(t_57768)}; call(G.soonAt_1168, undefined, t119668, uint32_t(5)); }); double go4_57773 = std::fabs((num(y12_57772) - num(({ const Value t119672[] = {me_57720, get(T5_57718, NM(1502), SITE(79768)), to2_57722, Value(1.5), Value(t_57768)}; call(G.soonAt_1168, undefined, t119672, uint32_t(5)); })))); double stay_57774 = std::fabs((num(y12_57772) - num(({ const Value t119673[] = {me_57720, get(T5_57718, NM(1502), SITE(79769)), me_57720, Value(1.5), Value(t_57768)}; call(G.soonAt_1168, undefined, t119673, uint32_t(5)); }))));
if ((less(Value(go4_57773), NEAR6_57769, 0) && (stay_57774 > (go4_57773 + 0.05)))) {
(void)(to2_57722 = me_57720);
}
}
}
}
for (Walk t119674(get(T5_57718, NM(210), SITE(79770))); t119674.next();) { Value o_57775 = t119674.now();
if (((less(get(o_57775, NM(152), SITE(79771)), Value(0.0), 1) && !truthy(get(o_57775, NM(557), SITE(79772)))) && ({ double t119677 = std::fabs((num(get(o_57775, NM(78), SITE(79773))) - num(s2_57715))); (t119677 < ({ double t119676 = (num(({ Value t119675 = get(o_57775, NM(59), SITE(79774)); add(t119675, get(T5_57718, NM(59), SITE(79775))); })) / 2.0); (t119676 + (less(get(o_57775, NM(78), SITE(79777)), s2_57715, 0) ? (1.4 + (Jmax(0.0, (num(get(o_57775, NM(194), SITE(79776))) - num(v_57716))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR6_57776 = ({ const Value t119678 = self; ({ const Value t119679[] = {o_57775}; invoke(t119678, NM(224), SITE(79778), t119679, uint32_t(1)); }); }); double d_57777 = (num(get(o_57775, NM(54), SITE(79779))) - num(me_57720));
if ((std::fabs(d_57777) < 0.02)) {
continue;
}
if (((d_57777 > 0.0) && ({ Value t119680 = to2_57722; less(t119680, Value((num(get(o_57775, NM(54), SITE(79780))) - num(NEAR6_57776))), 1); }))) {
(void)(to2_57722 = Value(({ Value t119682 = to2_57722; Jmin(num(t119682), ({ double t119681 = (num(me_57720) - 0.1); Jmax(t119681, (num(get(o_57775, NM(54), SITE(79781))) - num(NEAR6_57776))); })); })));
} else {
if (((d_57777 < 0.0) && ({ Value t119683 = to2_57722; less(t119683, add(get(o_57775, NM(54), SITE(79782)), NEAR6_57776), 0); }))) {
(void)(to2_57722 = Value(({ Value t119685 = to2_57722; Jmax(num(t119685), ({ Value t119684 = add(me_57720, Value(0.1)); Jmin(num(t119684), num(add(get(o_57775, NM(54), SITE(79783)), NEAR6_57776))); })); })));
}
}
}
}
}
Value x_57725 = Value(({ Value t119688 = ({ const Value t119686 = self; ({ const Value t119687[] = {to2_57722, q2_57719}; invoke(t119686, NM(585), SITE(79784), t119687, uint32_t(2)); }); }); Jmax(num(t119688), Jmin(num(get(self, NM(553), SITE(79785))), (-0.15))); }));
{
Value e_57778 = ({ const Value t119689 = self; ({ const Value t119690[] = {Value(({ double t119695 = ({ double t119694 = (({ Value t119693 = ({ const Value t119691[] = {q2_57719}; call(G.farOf_275, undefined, t119691, uint32_t(1)); }); (num(t119693) - num(({ const Value t119692[] = {T5_57718}; call(G.halfOf_1155, undefined, t119692, uint32_t(1)); }))); }) - 0.1); (t119694 - G.OURS_265); }); (t119695 / G.LANE_264); })), q2_57719}; invoke(t119689, NM(585), SITE(79786), t119690, uint32_t(2)); }); });
if ((less(x_57725, e_57778, 1) && less(x_57725, Value(0.3), 1))) {
(void)(x_57725 = e_57778);
}
}
if (!equal(({ const Value t119696 = self; ({ const Value t119697[] = {s2_57715, Value(Jmax(4.0, (num(v_57716) * 0.35)))}; invoke(t119696, NM(539), SITE(79787), t119697, uint32_t(2)); }); }), null)) {
(void)(x_57725 = Value((({ Value t119700 = get(T5_57718, NM(585), SITE(79790)); less(t119700, Value((num(get(q2_57719, NM(153), SITE(79791))) - 0.5)), 1); }) ? ({ Value t119698 = x_57725; Jmax(num(t119698), num(get(q2_57719, NM(153), SITE(79788)))); }) : ({ Value t119699 = x_57725; Jmin(num(t119699), Jmax(0.0, (num(get(q2_57719, NM(153), SITE(79789))) - 1.0))); }))));
}
{
Value r_57779 = ({ const Value t119701 = get(T5_57718, NM(15), SITE(79792)); ({ const Value t119702[] = {s2_57715, v_57716, ((((less(get(q2_57719, NM(153), SITE(79794)), Value(1.5), 0) && equal(get(self, NM(87), SITE(79795)), null)) && equal(get(self, NM(210), SITE(79796)), Value(0.0))) && !truthy(get(T5_57718, NM(1078), SITE(79797)))) ? get(T5_57718, NM(2845), SITE(79793)) : Value(0.0))}; invoke(t119701, NM(143), SITE(79798), t119702, uint32_t(3)); }); });
if (!equal(r_57779, null)) {
(void)(x_57725 = Value(({ Value t119705 = x_57725; Jmax(num(t119705), num(({ const Value t119703 = self; ({ const Value t119704[] = {r_57779, q2_57719}; invoke(t119703, NM(585), SITE(79799), t119704, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t119706 = x_57725; set(self, NM(2812), t119706, SITE(79800)); t119706; });
}
// jump 31152
Value w8734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57865 = c[0]; Value v_57866 = c[1]; Value N8_57867 = c[2]; Value t_57868 = c[3]; Value me_57869 = c[4]; Value rel_57870 = c[5]; 
Value T5_57871 = get(self, NM(566), SITE(80055));
if (({ Value t119943 = get(o_57865, NM(2849), SITE(80056)); less(t119943, get(T5_57871, NM(161), SITE(80057)), 1); })) {
return undefined;
}
Value soon2_57872 = ({ const Value t119944 = self; invoke(t119944, NM(2677), SITE(80058), nullptr, uint32_t(0)); }); Value nerve_57873 = ({ Value t119948 = ({ Value t119947 = ({ const Value t119945 = self; ({ const Value t119946[] = {o_57865}; invoke(t119945, NM(2847), SITE(80059), t119946, uint32_t(1)); }); }); add(t119947, Value((less(get(o_57865, NM(59), SITE(80060)), Value(7.0), 1) ? G.SOONER_1166 : 0.0))); }); add(t119948, Value((1.9 * num(soon2_57872)))); }); double g_57874 = Jmax(0.0, ({ double t119951 = ({ Value t119949 = get(o_57865, NM(78), SITE(80061)); (num(t119949) - num(get(T5_57871, NM(78), SITE(80062)))); }); (t119951 - (num(({ Value t119950 = get(o_57865, NM(59), SITE(80063)); add(t119950, get(T5_57871, NM(59), SITE(80064))); })) / 2.0)); })); double W9_57875 = Jmin(9.0, num(add(add(t_57868, Value((num(add(({ Value t119952 = get(o_57865, NM(59), SITE(80065)); add(t119952, get(T5_57871, NM(59), SITE(80066))); }), Value(6.0))) / Jmax(2.0, num(rel_57870))))), Value(1.0)))); double lazy_57876 = ((equal(N8_57867, Value(1.0)) && !truthy(({ const Value t119953 = self; ({ const Value t119954[] = {({ Value t119955 = get(T5_57871, NM(78), SITE(80067)); add(t119955, Value((num(v_57866) * 1.5))); })}; invoke(t119953, NM(576), SITE(80068), t119954, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_57870, Value(5.0), 0) && less(t_57868, add(Value(0.8), nerve_57873), 0)) && ({ Value t119956 = get(o_57865, NM(918), SITE(80069)); equal(t119956, ({ 0.0; undefined; })); }))) {
(void)({ const bool t119958 = less(({ const Value t119957 = T5_57871; invoke(t119957, NM(1308), SITE(80070), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_57865, NM(918), Value(t119958), SITE(80071)); t119958; });
}
if (truthy(({ const Value t119965 = ({ const Value t119960 = ({ const bool t119959 = less(rel_57870, Value(5.0), 0); !t119959 ? Value(t119959) : get(o_57865, NM(918), SITE(80072)); }); !truthy(t119960) ? t119960 : Value(less(t_57868, add(Value(0.8), nerve_57873), 0)); }); !truthy(t119965) ? t119965 : Value(less(get(({ const Value t119961 = T5_57871; ({ const Value t119962[] = {o_57865, get(o_57865, NM(54), SITE(80073)), ({ const Value t119964 = self; Value t119963 = get(t119964, NM(165), SITE(80074)); if (!truthy(t119963)) { t119963 = Value(object()); set(t119964, NM(165), t119963, SITE(80075)); } t119963; })}; invoke(t119961, NM(130), SITE(80076), t119962, uint32_t(3)); }); }), NM(392), SITE(80077)), Value(26.0), 1)); }))) {
{
(void)({ const Value t119966 = add(get(T5_57871, NM(161), SITE(80078)), Value(2.4)); set(o_57865, NM(2849), t119966, SITE(80079)); t119966; });
(void)({ const double t119967 = 2.4; set(o_57865, NM(2839), Value(t119967), SITE(80080)); t119967; });
({ const Value t119968 = get(self, NM(1890), SITE(80081)); const Value t119970 = get(t119968, NM(2839), SITE(80082)); const double t119971 = (num(t119970) + 1.0); set(t119968, NM(2839), Value(t119971), SITE(80083)); t119971; });
(void)({ const Value t119972 = self; ({ const Value t119973[] = {o_57865, Value(G.DOUBLE_1081), TX(6925)}; invoke(t119972, NM(2192), SITE(80084), t119973, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_57872, Value(0.0), 1) && less(rel_57870, Value(7.0), 0)) && less(t_57868, add(Value(2.6), nerve_57873), 0)) && less(({ const Value t119974 = get(o_57865, NM(2853), SITE(80085)); truthy(t119974) ? t119974 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_57865, NM(87), SITE(80086)), TX(2065))) && !truthy(get(o_57865, NM(758), SITE(80087)))) && ({ Value t119979 = get(({ const Value t119975 = T5_57871; ({ const Value t119976[] = {o_57865, get(o_57865, NM(54), SITE(80088)), ({ const Value t119978 = self; Value t119977 = get(t119978, NM(165), SITE(80089)); if (!truthy(t119977)) { t119977 = Value(object()); set(t119978, NM(165), t119977, SITE(80090)); } t119977; })}; invoke(t119975, NM(130), SITE(80091), t119976, uint32_t(3)); }); }), NM(392), SITE(80092)); less(t119979, add(Value(22.0), get(o_57865, NM(194), SITE(80093))), 1); }))) {
{
(void)({ const Value t119980 = add(get(T5_57871, NM(161), SITE(80094)), Value(3.0)); set(o_57865, NM(2849), t119980, SITE(80095)); t119980; });
(void)({ const double t119981 = 2.6; set(o_57865, NM(2839), Value(t119981), SITE(80096)); t119981; });
(void)({ const bool t119982 = true; set(o_57865, NM(2854), Value(t119982), SITE(80097)); t119982; });
(void)({ const Value t119984 = add(({ const Value t119983 = get(o_57865, NM(2853), SITE(80098)); truthy(t119983) ? t119983 : Value(0.0); }), Value(1.0)); set(o_57865, NM(2853), t119984, SITE(80099)); t119984; });
return undefined;
}
}
(void)({ const Value t119985 = soon2_57872; set(get(self, NM(769), SITE(80100)), NM(918), t119985, SITE(80101)); t119985; });
Value r_57877 = ({ const Value t119986 = self; ({ const Value t119987[] = {o_57865, t_57868, me_57869, Value(W9_57875)}; invoke(t119986, NM(120), SITE(80102), t119987, uint32_t(4)); }); });
(void)({ const double t119988 = 0.0; set(get(self, NM(769), SITE(80103)), NM(918), Value(t119988), SITE(80104)); t119988; });
if (truthy(r_57877)) {
{
if (((({ Value t119989 = get(r_57877, NM(2835), SITE(80105)); less(t119989, add(nerve_57873, Value(lazy_57876)), 1); }) && (g_57874 > 1.6)) || less(get(r_57877, NM(1004), SITE(80106)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t119990 = add(get(T5_57871, NM(161), SITE(80107)), Value(1.6)); set(o_57865, NM(2849), t119990, SITE(80108)); t119990; });
Value why_57878 = (truthy(get(r_57877, NM(710), SITE(80114))) ? TX(6928) : (truthy(get(r_57877, NM(2836), SITE(80113))) ? TX(2862) : (truthy(({ const Value t119991[] = {get(r_57877, NM(146), SITE(80109)), ({ const Value t119992 = get(T5_57871, NM(4), SITE(80110)); ({ const Value t119993[] = {get(o_57865, NM(78), SITE(80111))}; invoke(t119992, NM(154), SITE(80112), t119993, uint32_t(1)); }); })}; call(G.S__1170, undefined, t119991, uint32_t(2)); })) ? TX(2233) : TX(1299))));
(void)({ const Value t119994 = self; ({ const Value t119995[] = {o_57865, r_57877, t_57868, why_57878, ((less(get(r_57877, NM(2835), SITE(80116)), Value(0.7), 1) && less(soon2_57872, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_57878, TX(1299)) ? (less(({ const Value t119996 = T5_57871; invoke(t119996, NM(1308), SITE(80115), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1079 : G.DOUBLE_1081) : G.LONG2_1080)))}; invoke(t119994, NM(2850), SITE(80117), t119995, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_57868, add(Value(1.35), ({ const Value t119997 = self; ({ const Value t119998[] = {o_57865}; invoke(t119997, NM(2847), SITE(80118), t119998, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t119999 = add(get(T5_57871, NM(161), SITE(80119)), Value(2.4)); set(o_57865, NM(2849), t119999, SITE(80120)); t119999; });
if (((((!truthy(get(T5_57871, NM(1078), SITE(80121))) && less(rel_57870, Value(5.0), 1)) && (std::fabs(({ Value t120002 = get(o_57865, NM(54), SITE(80122)); (num(t120002) - num(({ const Value t120000 = self; ({ const Value t120001[] = {get(self, NM(553), SITE(80123))}; invoke(t120000, NM(8), SITE(80124), t120001, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_57865, NM(54), SITE(80125)), Value(0.5), 0)) && less(get(T5_57871, NM(585), SITE(80126)), Value(0.6), 0))) {
return ({ const Value t120003 = self; ({ const Value t120004[] = {o_57865, rel_57870, Value(g_57874)}; invoke(t120003, NM(1417), SITE(80127), t120004, uint32_t(3)); }); });
}
(void)({ const double t120005 = 2.6; set(o_57865, NM(2839), Value(t120005), SITE(80128)); t120005; });
({ const Value t120006 = get(self, NM(1890), SITE(80129)); const Value t120008 = get(t120006, NM(2839), SITE(80130)); const double t120009 = (num(t120008) + 1.0); set(t120006, NM(2839), Value(t120009), SITE(80131)); t120009; });
(void)({ const Value t120010 = self; ({ const Value t120011[] = {o_57865, Value(G.LONG2_1080), TX(6925)}; invoke(t120010, NM(2192), SITE(80132), t120011, uint32_t(3)); }); });
return undefined;
}
// sing 33224
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value t_58679 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t122704[] = {Value((num(t_58679) * 1.5))}; call(G.sin2_1211, undefined, t122704, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t122705[] = {Value(((num(t_58679) * 1.5) + 0.9))}; call(G.sin2_1211, undefined, t122705, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t122706[] = {Value((num(t_58679) * 2.0))}; call(G.sin2_1211, undefined, t122706, uint32_t(1)); })))))});
}
// bow 33266
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value t_58709 = c[0]; 
return made(SHAPE(1456), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t122746[] = {t_58709, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1222, undefined, t122746, uint32_t(4)); })))), Value((0.2 * num(({ const Value t122747[] = {t_58709, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1222, undefined, t122747, uint32_t(4)); }))))});
}
// macaque 36924
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58975 = c[0]; Value x_58976 = c[1]; Value y_58977 = c[2]; Value m3_58978 = c[3]; Value o_58979 = c[4]; 
return f954(c2_58975, x_58976, y_58977, m3_58978, o_58979, get(G.KINDS3_1303, NM(2896), SITE(83248)), 0.0);
}
// P8 36930
Value w9013(const Call& c) { Globals& G = *now_; (void)c;     Value t_58986 = c[0]; 
return (truthy(({ const Value t123192 = t_58986; !truthy(t123192) ? t123192 : Value(G.DOM5_1315); })) ? ({ const Value t123191[] = {t_58986}; construct(global(NM(402), SITE(83250)), t123191, uint32_t(1)); }) : t_58986);
}
// signOff 37344
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59049 = c[0]; Value side7_59050 = c[1]; Value rail3_59051 = c[2]; 
return (truthy(rail3_59051) ? add(({ const Value t123305[] = {q2_59049, side7_59050}; call(G.railOff_1348, undefined, t123305, uint32_t(2)); }), Value(0.5)) : add(({ const Value t123306[] = {q2_59049, side7_59050}; call(G.postOff_1349, undefined, t123306, uint32_t(2)); }), Value(0.2)));
}
// coat 37822
Value w9101(const Call& c) { Globals& G = *now_; (void)c;     Value id_59331 = c[0]; 
return made(SHAPE(1494), {({ const Value t123874[] = {({ const Value t123875 = G.KIDS_1397; ({ const Value t123876[] = {G.TOPS_1395}; invoke(t123875, NM(418), SITE(83754), t123876, uint32_t(1)); }); }), id_59331, Value(8120.0)}; call(G.q_1400, undefined, t123874, uint32_t(3)); }), ({ const Value t123877[] = {G.BOOTS_1398, id_59331, Value(8121.0)}; call(G.q_1400, undefined, t123877, uint32_t(3)); }), ({ const Value t123878[] = {G.PACKS_1399, id_59331, Value(8122.0)}; call(G.q_1400, undefined, t123878, uint32_t(3)); }), (less(({ const Value t123879[] = {id_59331, Value(8123.0)}; call(G.hash_260, undefined, t123879, uint32_t(2)); }), Value(0.5), 0) ? TX(978) : Value(0.0))});
}
// kiosk 38557
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_59559 = c[0]; Value i_59560 = c[1]; Value B13_59561 = c[2]; Value T5_59562 = c[3]; 
Value P16_59563 = get(T5_59562, NM(797), SITE(84306)); const Value t124650 = K_59559; needObject(t124650); Value L3_59564 = get(t124650, NM(198), SITE(84307)); Value tile_59565 = (truthy(double(i32(num(get(i_59560, NM(144), SITE(84308)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_59566 = ({ Value t124651 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t124651, Jmod(num(get(i_59560, NM(144), SITE(84309))), 3.0)); }); Value green4_59567 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t124652 = B13_59561; ({ const Value t124653[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t124654[] = {ochre_59566}; call(P16_59563, undefined, t124654, uint32_t(1)); })}; invoke(t124652, NM(250), SITE(84310), t124653, uint32_t(5)); }); });
(void)({ const Value t124655 = B13_59561; ({ const Value t124656[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t124657[] = {K_59559, T5_59562, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1429, undefined, t124657, uint32_t(3)); })}; invoke(t124655, NM(312), SITE(84311), t124656, uint32_t(2)); }); });
(void)({ const Value t124658 = B13_59561; ({ const Value t124659[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t124660[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P16_59563, undefined, t124660, uint32_t(1)); })}; invoke(t124658, NM(250), SITE(84312), t124659, uint32_t(5)); }); });
{ double f3_59568 = 0.0;
for (; (f3_59568 < 2.0); (f3_59568 = (f3_59568 + 1.0))) {
{ double e_59569 = 0.0;
for (; (e_59569 < 3.0); (e_59569 = (e_59569 + 1.0))) {
{
double x_59570 = (6.9 + (e_59569 * 2.45)); double y_59571 = (1.0 + (f3_59568 * 3.0));
(void)({ const Value t124663 = B13_59561; ({ const Value t124664[] = {Value(x_59570), Value(y_59571), Value(1.0), Value(1.7), ({ const Value t124665[] = {K_59559, T5_59562, ({ const Value t124666[] = {get(i_59560, NM(144), SITE(84313)), Value(e_59569), Value((f3_59568 + 3.0))}; call(G.hash_260, undefined, t124666, uint32_t(3)); })}; call(G.lit4_1425, undefined, t124665, uint32_t(3)); })}; invoke(t124663, NM(250), SITE(84314), t124664, uint32_t(5)); }); });
for (Walk t124667(listed({Value((-0.46)), Value(1.0)})); t124667.next();) { Value u_59572 = t124667.now();
(void)({ const Value t124668 = B13_59561; ({ const Value t124669[] = {add(Value(x_59570), u_59572), Value(y_59571), Value(0.46), Value(1.7), ({ const Value t124670[] = {green4_59567}; call(P16_59563, undefined, t124670, uint32_t(1)); })}; invoke(t124668, NM(250), SITE(84315), t124669, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t124671 = B13_59561; ({ const Value t124672[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t124673[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P16_59563, undefined, t124673, uint32_t(1)); })}; invoke(t124671, NM(250), SITE(84316), t124672, uint32_t(5)); }); });
if (less(get(B13_59561, NM(270), SITE(84317)), Value(5.0), 1)) {
(void)({ const Value t124674 = B13_59561; ({ const Value t124675[] = {({ const Value t124676[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1428, undefined, t124676, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t124674, NM(281), SITE(84318), t124675, uint32_t(4)); }); });
}
(void)({ const Value t124677 = B13_59561; ({ const Value t124678[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t124679[] = {tile_59565}; call(P16_59563, undefined, t124679, uint32_t(1)); })}; invoke(t124677, NM(250), SITE(84319), t124678, uint32_t(5)); }); });
if (less(get(B13_59561, NM(270), SITE(84320)), Value(6.0), 1)) {
(void)({ const Value t124680 = B13_59561; ({ const Value t124681[] = {({ const Value t124682[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1428, undefined, t124682, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t124680, NM(281), SITE(84321), t124681, uint32_t(3)); }); });
}
(void)({ const Value t124683 = B13_59561; ({ const Value t124684[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t124685[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P16_59563, undefined, t124685, uint32_t(1)); })}; invoke(t124683, NM(250), SITE(84322), t124684, uint32_t(5)); }); });
(void)({ const Value t124686 = T5_59562; ({ const Value t124687[] = {B13_59561}; invoke(t124686, NM(451), SITE(84323), t124687, uint32_t(1)); }); });
for (Walk t124688(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t124688.next();) { const Value t124689 = listOf(t124688.now()); Value x_59573 = element(t124689, 0.0); Value y_59574 = element(t124689, 1.0); Value w_59575 = element(t124689, 2.0); Value h4_59576 = element(t124689, 3.0);
for (Walk t124690(listed({listed({x_59573, y_59574, Value(1.0), Value(1.0)}), listed({add(x_59573, w_59575), y_59574, Value((-1.0)), Value(1.0)}), listed({x_59573, add(y_59574, h4_59576), Value(1.0), Value((-1.0))}), listed({add(x_59573, w_59575), add(y_59574, h4_59576), Value((-1.0)), Value((-1.0))})})); t124690.next();) { const Value t124691 = listOf(t124690.now()); Value u_59577 = element(t124691, 0.0); Value v_59578 = element(t124691, 1.0); Value a2_59579 = element(t124691, 2.0); Value b_59580 = element(t124691, 3.0);
(void)({ const Value t124692 = B13_59561; ({ const Value t124693[] = {listed({listed({u_59577, v_59578}), listed({add(u_59577, Value((num(a2_59579) * 0.3))), v_59578}), listed({add(u_59577, Value((num(a2_59579) * 0.09))), add(v_59578, Value((num(b_59580) * 0.09)))}), listed({u_59577, add(v_59578, Value((num(b_59580) * 0.3)))})}), ({ const Value t124694[] = {tile_59565}; call(P16_59563, undefined, t124694, uint32_t(1)); }), Value(false)}; invoke(t124692, NM(312), SITE(84324), t124693, uint32_t(3)); }); });
}
}
(void)({ const Value t124695 = B13_59561; ({ const Value t124696[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t124697[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P16_59563, undefined, t124697, uint32_t(1)); })}; invoke(t124695, NM(250), SITE(84325), t124696, uint32_t(5)); }); });
(void)({ const Value t124698[] = {K_59559, B13_59561, T5_59562, TX(6979), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1426, undefined, t124698, uint32_t(8)); });
(void)({ const Value t124699 = B13_59561; ({ const Value t124700[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t124701 = K_59559; ({ const Value t124702[] = {({ const Value t124703 = K_59559; ({ const Value t124704[] = {({ const Value t124705[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P16_59563, undefined, t124705, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L3_59564, NM(230), SITE(84326)))))}; invoke(t124703, NM(269), SITE(84327), t124704, uint32_t(3)); }); })}; invoke(t124701, NM(268), SITE(84328), t124702, uint32_t(1)); }); })}; invoke(t124699, NM(250), SITE(84329), t124700, uint32_t(5)); }); });
(void)({ const Value t124706 = B13_59561; ({ const Value t124707[] = {TX(480), Value(5.48), Value(1.45), Value(0.6), ({ const Value t124708 = K_59559; ({ const Value t124709[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t124708, NM(268), SITE(84330), t124709, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t124706, NM(39), SITE(84331), t124707, uint32_t(7)); }); });
if (!truthy(get(T5_59562, NM(430), SITE(84332)))) {
{
for (Walk t124710(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t124710.next();) { const Value t124711 = listOf(t124710.now()); Value x_59581 = element(t124711, 0.0); Value d_59582 = element(t124711, 1.0);
{
(void)({ const Value t124712 = B13_59561; ({ const Value t124713[] = {listed({listed({listed({x_59581, Value(0.0)}), listed({add(x_59581, Value(0.04)), Value(0.46)})}), listed({listed({add(x_59581, Value(0.46)), Value(0.0)}), listed({add(x_59581, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t124712, NM(281), SITE(84333), t124713, uint32_t(4)); }); });
(void)({ const Value t124714 = B13_59561; ({ const Value t124715[] = {x_59581, Value(0.44), Value(0.5), Value(0.08), ({ const Value t124716[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P16_59563, undefined, t124716, uint32_t(1)); })}; invoke(t124714, NM(250), SITE(84334), t124715, uint32_t(5)); }); });
(void)({ const Value t124717 = B13_59561; ({ const Value t124718[] = {(less(d_59582, Value(0.0), 1) ? x_59581 : add(x_59581, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t124719[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P16_59563, undefined, t124719, uint32_t(1)); })}; invoke(t124717, NM(250), SITE(84335), t124718, uint32_t(5)); }); });
}
}
(void)({ const Value t124720 = B13_59561; ({ const Value t124721[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t124722[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P16_59563, undefined, t124722, uint32_t(1)); })}; invoke(t124720, NM(250), SITE(84336), t124721, uint32_t(5)); }); });
(void)({ const Value t124723 = B13_59561; ({ const Value t124724[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t124725[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P16_59563, undefined, t124725, uint32_t(1)); })}; invoke(t124723, NM(267), SITE(84337), t124724, uint32_t(4)); }); });
(void)({ const Value t124726 = B13_59561; ({ const Value t124727[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t124728[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P16_59563, undefined, t124728, uint32_t(1)); })}; invoke(t124726, NM(267), SITE(84338), t124727, uint32_t(4)); }); });
(void)({ const Value t124729 = B13_59561; ({ const Value t124730[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t124731[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P16_59563, undefined, t124731, uint32_t(1)); })}; invoke(t124729, NM(312), SITE(84339), t124730, uint32_t(2)); }); });
(void)({ const Value t124732 = B13_59561; ({ const Value t124733[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t124734[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P16_59563, undefined, t124734, uint32_t(1)); })}; invoke(t124732, NM(250), SITE(84340), t124733, uint32_t(5)); }); });
}
}
(void)({ const Value t124735[] = {B13_59561, T5_59562, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1431, undefined, t124735, uint32_t(6)); });
return undefined;
}
// function 39648
Value w9250(const Call& c) { (void)c;   const Value K_59996 = c.fn->held_()[0]; const Value g_59998 = c.fn->held_()[1]; const Value z_59999 = c.fn->held_()[2]; const double k_60000 = num(c.fn->held_()[3]);   
Value X_60002 = ({ const Value t126185 = K_59996; ({ const Value t126186[] = {get(g_59998, NM(78), SITE(85479)), z_59999}; invoke(t126185, NM(328), SITE(85480), t126186, uint32_t(2)); }); });
(void)({ const Value t126187 = get(K_59996, NM(167), SITE(85481)); invoke(t126187, NM(35), SITE(85482), nullptr, uint32_t(0)); });
(void)({ const Value t126188 = get(K_59996, NM(167), SITE(85483)); ({ const Value t126189[] = {X_60002, Value(0.0)}; invoke(t126188, NM(207), SITE(85484), t126189, uint32_t(2)); }); });
(void)({ const Value t126190 = get(K_59996, NM(167), SITE(85485)); ({ const Value t126191[] = {Value(k_60000), Value(1.0)}; invoke(t126190, NM(182), SITE(85486), t126191, uint32_t(2)); }); });
(void)({ const Value t126192 = get(K_59996, NM(167), SITE(85487)); ({ const Value t126193[] = {Value((-num(X_60002))), Value(0.0)}; invoke(t126192, NM(207), SITE(85488), t126193, uint32_t(2)); }); });
(void)({ const Value t126194 = K_59996; ({ const Value t126195[] = {g_59998, z_59999}; invoke(t126194, NM(1514), SITE(85489), t126195, uint32_t(2)); }); });
(void)({ const Value t126196 = get(K_59996, NM(167), SITE(85490)); invoke(t126196, NM(40), SITE(85491), nullptr, uint32_t(0)); });
return undefined;
}
// function 40101
Value w9274(const Call& c) { (void)c;   const Value S37_60077 = c.fn->held_()[0];  Value q2_60083 = c[0]; 
return ((equal(get(get(S37_60077, NM(581), SITE(85689)), NM(79), SITE(85690)), TX(35)) && (std::fabs(num(q2_60083)) < 5.0)) ? Value(({ double t126472 = (less(q2_60083, Value(0.0), 0) ? (-1.0) : 1.0); (t126472 * num(({ const Value t126470 = S37_60077; ({ const Value t126471[] = {Value(5.5), Value(10.0)}; invoke(t126470, NM(153), SITE(85688), t126471, uint32_t(2)); }); }))); })) : q2_60083);
}
// function 40155
static Sleeper g9280(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60093 = c.fn->held_()[0]; const double i_60104 = num(c.fn->held_()[1]); const Value o_60092 = c.fn->held_()[2]; const Value h4_60097 = c.fn->held_()[3];  
Value b_60105 = ({ const Value t126608 = S37_60093; ({ const Value t126609[] = {TX(1025), ({ const Value t126610 = S37_60093; ({ const Value t126611[] = {TX(13), TX(9)}; invoke(t126610, NM(1066), SITE(85801), t126611, uint32_t(2)); }); })}; invoke(t126608, NM(1067), SITE(85802), t126609, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126612 = b_60105; ({ const Value t126613[] = {add(add(get(S37_60093, NM(7), SITE(85803)), Value(1.5)), Value((Jmod(i_60104, 4.0) * 0.75))), get(S37_60093, NM(146), SITE(85804))}; invoke(t126612, NM(1065), SITE(85805), t126613, uint32_t(2)); }); })});
(void)({ const double t126614 = (-1.0); set(b_60105, NM(152), Value(t126614), SITE(85806)); t126614; });
Value how_60106 = ({ const Value t126615 = S37_60093; ({ const Value t126616[] = {TX(1323), TX(1322), TX(1078), TX(87), TX(1325), TX(963), TX(1324)}; invoke(t126615, NM(1066), SITE(85807), t126616, uint32_t(7)); }); });
if (truthy(({ const bool t126617 = equal(how_60106, TX(1078)); !t126617 ? Value(t126617) : get(o_60092, NM(1062), SITE(85808)); }))) {
(void)({ const Value t126618 = S37_60093; ({ const Value t126619[] = {TX(1074), Value((-26.0)), b_60105}; invoke(t126618, NM(1051), SITE(85809), t126619, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126620 = b_60105; ({ const Value t126621[] = {how_60106, ({ const Value t126622 = S37_60093; ({ const Value t126623[] = {Value(6.0), Value(18.0)}; invoke(t126622, NM(153), SITE(85810), t126623, uint32_t(2)); }); }), made(SHAPE(140), {(equal(how_60106, TX(963)) ? TX(86) : ({ 0.0; undefined; }))})}; invoke(t126620, NM(1069), SITE(85811), t126621, uint32_t(3)); }); })});
if (truthy(({ const Value t126624 = S37_60093; ({ const Value t126625[] = {Value(0.6)}; invoke(t126624, NM(259), SITE(85812), t126625, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126626 = b_60105; ({ const Value t126627[] = {add(get(h4_60097, NM(7), SITE(85813)), Value(0.5)), get(S37_60093, NM(146), SITE(85814))}; invoke(t126626, NM(1065), SITE(85815), t126627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126628 = b_60105; ({ const Value t126629[] = {TX(1128), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t126628, NM(1069), SITE(85816), t126629, uint32_t(3)); }); })});
(void)({ const Value t126630 = S37_60093; ({ const Value t126631[] = {TX(1300), Value((-22.0)), h4_60097}; invoke(t126630, NM(1051), SITE(85817), t126631, uint32_t(3)); }); });
({ const Value t126632 = h4_60097; const Value t126634 = get(t126632, NM(2915), SITE(85818)); const double t126635 = (num(t126634) + 1.0); set(t126632, NM(2915), Value(t126635), SITE(85819)); t126635; });
}
}
if (truthy(({ const Value t126636 = S37_60093; ({ const Value t126637[] = {Value(0.4)}; invoke(t126636, NM(259), SITE(85820), t126637, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126638 = b_60105; ({ const Value t126639[] = {TX(1155), Value(1.3)}; invoke(t126638, NM(1069), SITE(85821), t126639, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t126640 = b_60105; invoke(t126640, NM(585), SITE(85822), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 44773
Value w9371(const Call& c) { (void)c;     Value N8_60353 = c[0]; Value P16_60354 = c[1]; 
return Value(true);
}
// r 46167
Value w9450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1018), SITE(87901)), NM(1308), SITE(87902));
}
// who 46193
Value w9458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t129486 = c[0]; if (t129486.undef()) t129486 = TX(1025); Value kind3_60637 = t129486; Value t129487 = c[1]; if (t129487.undef()) t129487 = Value(object()); Value o_60638 = t129487; 
Value N8_60639 = get(self, NM(581), SITE(87918)); Value P16_60640 = ({ Obj* t129488 = object(2); copyInto(t129488, G.CLOTH2_1558); copyInto(t129488, get(get(get(get(self, NM(1018), SITE(87919)), NM(4), SITE(87920)), NM(79), SITE(87921)), NM(168), SITE(87922))); Value{t129488}; }); Value L3_60641 = get(N8_60639, NM(79), SITE(87923)); Value q2_60642 = Value(function(w9459, "q2", 1, {self}, 2)); bool warm16_60643 = less(get(N8_60639, NM(142), SITE(87924)), Value(21.0), 1); bool cold3_60644 = less(get(N8_60639, NM(142), SITE(87925)), Value(8.0), 0);
if (equal(kind3_60637, TX(1025))) {
(void)(kind3_60637 = ({ const Value t129489 = self; ({ const Value t129490[] = {TX(1013), TX(1013), TX(1236), TX(1236), TX(40), TX(1012), TX(1059)}; invoke(t129489, NM(1066), SITE(87926), t129490, uint32_t(7)); }); }));
}
Value she_60645 = ({ const Value t129494 = ({ const Value t129493 = ({ const Value t129491 = regex(TX(7017), ""); ({ const Value t129492[] = {kind3_60637}; invoke(t129491, NM(88), SITE(87927), t129492, uint32_t(1)); }); }); !truthy(t129493) ? t129493 : Value(!equal(kind3_60637, TX(1020))); }); !truthy(t129494) ? t129494 : Value(!equal(kind3_60637, TX(1100))); }); Value old3_60646 = ({ const Value t129495 = kind3_60637; ({ const Value t129496[] = {TX(40)}; invoke(t129495, NM(385), SITE(87928), t129496, uint32_t(1)); }); }); bool kid3_60647 = ((equal(kind3_60637, TX(1293)) || equal(kind3_60637, TX(1062))) || equal(kind3_60637, TX(1469)));
Value a2_60648 = made(SHAPE(1519), {({ const Value t129497[] = {(truthy(({ const bool t129502 = kid3_60647; t129502 ? Value(t129502) : ({ const bool t129501 = equal(L3_60641, TX(34)); !t129501 ? Value(t129501) : ({ const Value t129499 = self; ({ const Value t129500[] = {Value(0.5)}; invoke(t129499, NM(259), SITE(87931), t129500, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1559 : ({ const Value t129498 = get(P16_60640, NM(100), SITE(87929)); truthy(t129498) ? t129498 : get(G.CLOTH2_1558, NM(100), SITE(87930)); }))}; call(q2_60642, undefined, t129497, uint32_t(1)); }), ({ const Value t129503[] = {({ const Value t129504 = get(P16_60640, NM(107), SITE(87932)); truthy(t129504) ? t129504 : get(G.CLOTH2_1558, NM(107), SITE(87933)); })}; call(q2_60642, undefined, t129503, uint32_t(1)); }), (truthy(old3_60646) ? ({ const Value t129505 = self; ({ const Value t129506[] = {TX(90), TX(7018), TX(7019)}; invoke(t129505, NM(1066), SITE(87934), t129506, uint32_t(3)); }); }) : ({ const Value t129507[] = {({ const Value t129508 = get(P16_60640, NM(169), SITE(87935)); truthy(t129508) ? t129508 : get(G.CLOTH2_1558, NM(169), SITE(87936)); })}; call(q2_60642, undefined, t129507, uint32_t(1)); })), ({ const Value t129509[] = {({ const Value t129510 = get(P16_60640, NM(99), SITE(87937)); truthy(t129510) ? t129510 : get(G.CLOTH2_1558, NM(99), SITE(87938)); })}; call(q2_60642, undefined, t129509, uint32_t(1)); }), ({ const Value t129511 = self; ({ const Value t129512[] = {TX(91), TX(92), TX(93)}; invoke(t129511, NM(1066), SITE(87939), t129512, uint32_t(3)); }); })});
if ((warm16_60643 && !truthy(old3_60646))) {
{
(void)({ const double t129513 = 1.0; set(a2_60648, NM(110), Value(t129513), SITE(87940)); t129513; });
if (truthy(({ const Value t129514 = self; ({ const Value t129515[] = {Value((equal(L3_60641, TX(34)) ? 0.75 : ((equal(L3_60641, TX(36)) || equal(L3_60641, TX(43))) ? 0.45 : 0.3)))}; invoke(t129514, NM(259), SITE(87941), t129515, uint32_t(1)); }); }))) {
(void)({ const double t129516 = 1.0; set(a2_60648, NM(103), Value(t129516), SITE(87942)); t129516; });
}
}
}
if (cold3_60644) {
{
if (truthy(({ const Value t129517 = self; ({ const Value t129518[] = {Value(0.6)}; invoke(t129517, NM(259), SITE(87943), t129518, uint32_t(1)); }); }))) {
{
(void)({ const double t129519 = 3.0; set(a2_60648, NM(113), Value(t129519), SITE(87944)); t129519; });
(void)({ const Value t129521 = ({ const Value t129520[] = {G.BRIGHT2_1559}; call(q2_60642, undefined, t129520, uint32_t(1)); }); set(a2_60648, NM(114), t129521, SITE(87945)); t129521; });
}
}
(void)({ const double t129522 = 0.25; set(a2_60648, NM(172), Value(t129522), SITE(87946)); t129522; });
}
}
if (truthy(she_60645)) {
{
(void)({ const double t129525 = 1.0; put(a2_60648, ({ const Value t129523 = self; ({ const Value t129524[] = {TX(94), TX(210), TX(96), TX(94)}; invoke(t129523, NM(1066), SITE(87947), t129524, uint32_t(4)); }); }), Value(t129525)); t129525; });
if (truthy(({ const Value t129526 = self; ({ const Value t129527[] = {Value((equal(L3_60641, TX(80)) ? 0.7 : 0.35))}; invoke(t129526, NM(259), SITE(87948), t129527, uint32_t(1)); }); }))) {
{
(void)({ const Value t129530 = ({ const Value t129528 = self; ({ const Value t129529[] = {Value(0.55), Value(1.05)}; invoke(t129528, NM(153), SITE(87949), t129529, uint32_t(2)); }); }); set(a2_60648, NM(104), t129530, SITE(87950)); t129530; });
(void)({ const double t129531 = 0.0; set(a2_60648, NM(103), Value(t129531), SITE(87951)); t129531; });
(void)({ const Value t129534 = ({ const Value t129532[] = {((equal(L3_60641, TX(80)) || warm16_60643) ? G.BRIGHT2_1559 : ({ const Value t129533 = get(P16_60640, NM(107), SITE(87952)); truthy(t129533) ? t129533 : get(G.CLOTH2_1558, NM(107), SITE(87953)); }))}; call(q2_60642, undefined, t129532, uint32_t(1)); }); set(a2_60648, NM(107), t129534, SITE(87954)); t129534; });
}
}
}
} else {
{
if (truthy(({ const Value t129538 = ({ const Value t129537 = ({ const Value t129535 = self; ({ const Value t129536[] = {Value(0.22)}; invoke(t129535, NM(259), SITE(87955), t129536, uint32_t(1)); }); }); !truthy(t129537) ? t129537 : Value(!kid3_60647); }); !truthy(t129538) ? t129538 : Value(!equal(kind3_60637, TX(1059))); }))) {
(void)({ const double t129539 = 1.0; set(a2_60648, NM(171), Value(t129539), SITE(87956)); t129539; });
}
if (truthy(({ const Value t129542 = ({ const Value t129540 = self; ({ const Value t129541[] = {Value((truthy(old3_60646) ? 0.5 : 0.12))}; invoke(t129540, NM(259), SITE(87957), t129541, uint32_t(1)); }); }); !truthy(t129542) ? t129542 : Value(!kid3_60647); }))) {
(void)({ const double t129543 = 1.0; set(a2_60648, NM(825), Value(t129543), SITE(87958)); t129543; });
}
if (truthy(({ const Value t129546 = ({ const Value t129544 = self; ({ const Value t129545[] = {Value(0.18)}; invoke(t129544, NM(259), SITE(87959), t129545, uint32_t(1)); }); }); !truthy(t129546) ? t129546 : Value(!kid3_60647); }))) {
(void)({ const Value t129549 = ({ const Value t129547 = self; ({ const Value t129548[] = {Value(0.4), Value(1.0)}; invoke(t129547, NM(153), SITE(87960), t129548, uint32_t(2)); }); }); set(a2_60648, NM(172), t129549, SITE(87961)); t129549; });
}
}
}
if (kid3_60647) {
(void)({ const Value t129552 = (equal(kind3_60637, TX(1469)) ? Value(0.5) : ({ const Value t129550 = self; ({ const Value t129551[] = {Value(0.6), Value(0.76)}; invoke(t129550, NM(153), SITE(87962), t129551, uint32_t(2)); }); })); set(a2_60648, NM(87), t129552, SITE(87963)); t129552; });
} else {
if (equal(kind3_60637, TX(1059))) {
(void)({ const double t129553 = 0.93; set(a2_60648, NM(87), Value(t129553), SITE(87964)); t129553; });
} else {
(void)({ const double t129557 = ({ double t129556 = (truthy(she_60645) ? 0.94 : 1.0); (t129556 * num(({ const Value t129554 = self; ({ const Value t129555[] = {Value(0.96), Value(1.05)}; invoke(t129554, NM(153), SITE(87965), t129555, uint32_t(2)); }); }))); }); set(a2_60648, NM(87), Value(t129557), SITE(87966)); t129557; });
}
}
if (truthy(old3_60646)) {
{
(void)({ const double t129558 = 0.8; set(a2_60648, NM(1092), Value(t129558), SITE(87967)); t129558; });
if (truthy(({ const Value t129559 = self; ({ const Value t129560[] = {Value(0.35)}; invoke(t129559, NM(259), SITE(87968), t129560, uint32_t(1)); }); }))) {
(void)({ const Value t129561 = TX(6963); set(a2_60648, NM(58), t129561, SITE(87969)); t129561; });
}
}
}
if (truthy(({ const bool t129564 = !truthy(get(a2_60648, NM(113), SITE(87970))); !t129564 ? Value(t129564) : ({ const Value t129562 = self; ({ const Value t129563[] = {Value((warm16_60643 ? 0.3 : 0.14))}; invoke(t129562, NM(259), SITE(87971), t129563, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t129574 = (truthy(({ const bool t129573 = equal(L3_60641, TX(35)); !t129573 ? Value(t129573) : ({ const Value t129571 = self; ({ const Value t129572[] = {Value(0.5)}; invoke(t129571, NM(259), SITE(87974), t129572, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t129570 = equal(L3_60641, TX(97)); !t129570 ? Value(t129570) : ({ const Value t129568 = self; ({ const Value t129569[] = {Value(0.5)}; invoke(t129568, NM(259), SITE(87973), t129569, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t129567 = equal(L3_60641, TX(80)); !t129567 ? Value(t129567) : she_60645; })) ? Value(8.0) : ({ const Value t129565 = self; ({ const Value t129566[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t129565, NM(1066), SITE(87972), t129566, uint32_t(3)); }); })))); set(a2_60648, NM(113), t129574, SITE(87975)); t129574; });
(void)({ const Value t129578 = (equal(get(a2_60648, NM(113), SITE(87978)), Value(6.0)) ? TX(98) : (equal(get(a2_60648, NM(113), SITE(87977)), Value(5.0)) ? ({ const Value t129575 = self; ({ const Value t129576[] = {TX(72), TX(73), TX(74)}; invoke(t129575, NM(1066), SITE(87976), t129576, uint32_t(3)); }); }) : ({ const Value t129577[] = {G.BRIGHT2_1559}; call(q2_60642, undefined, t129577, uint32_t(1)); }))); set(a2_60648, NM(114), t129578, SITE(87979)); t129578; });
}
}
if (truthy(({ const bool t129581 = (less(get(N8_60639, NM(142), SITE(87980)), Value(17.0), 1) && !truthy(get(N8_60639, NM(230), SITE(87981)))); !t129581 ? Value(t129581) : ({ const Value t129579 = self; ({ const Value t129580[] = {Value(((equal(L3_60641, TX(34)) || equal(L3_60641, TX(35))) ? 0.4 : 0.12))}; invoke(t129579, NM(259), SITE(87982), t129580, uint32_t(1)); }); }); }))) {
(void)({ const double t129582 = 1.0; set(a2_60648, NM(826), Value(t129582), SITE(87983)); t129582; });
}
Value W9_60649 = get(get(self, NM(1018), SITE(87984)), NM(163), SITE(87985));
if (truthy(W9_60649)) {
{
Value k_60652 = ({ const Value t129583 = self; invoke(t129583, NM(165), SITE(87986), nullptr, uint32_t(0)); });
(void)({ Value t129584 = Value(function(w9460, "", 1, {k_60652}, 2)); Value t129585 = made(SHAPE(11), {she_60645, Value(kid3_60647), old3_60646, Value(warm16_60643), Value(cold3_60644)}); f28(a2_60648, W9_60649, t129584, t129585, G.BRIGHT2_1559); });
}
}
Value J4_60650 = ({ Value t129606 = made(SHAPE(1520), {made(SHAPE(1521), {TX(1675), Value(4.0), TX(2282), Value(1.0), ({ const Value t129586 = self; ({ const Value t129587[] = {Value(0.0), Value(0.5)}; invoke(t129586, NM(1066), SITE(87987), t129587, uint32_t(2)); }); })}), made(SHAPE(1522), {TX(7020), Value(1.0), TX(7021), (truthy(({ const Value t129588 = self; ({ const Value t129589[] = {Value(0.4)}; invoke(t129588, NM(259), SITE(87988), t129589, uint32_t(1)); }); })) ? TX(1574) : Value(0.0)), Value(1.0)}), made(SHAPE(1523), {TX(107), TX(107), Value(8.0), TX(7022)}), made(SHAPE(1524), {TX(101), TX(101), Value(1.0), TX(7023), Value(1.02)}), made(SHAPE(1525), {({ const Value t129590 = self; ({ const Value t129591[] = {Value(0.5), Value(1.0)}; invoke(t129590, NM(153), SITE(87989), t129591, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t129592 = self; ({ const Value t129593[] = {Value(0.4)}; invoke(t129592, NM(259), SITE(87990), t129593, uint32_t(1)); }); })) ? TX(7024) : Value(0.0)), Value((truthy(({ const Value t129594 = self; ({ const Value t129595[] = {Value(0.6)}; invoke(t129594, NM(259), SITE(87991), t129595, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1526), {TX(909), TX(7025), ({ const Value t129596 = self; ({ const Value t129597[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t129596, NM(1066), SITE(87992), t129597, uint32_t(3)); }); }), ({ const Value t129598 = self; ({ const Value t129599[] = {Value(0.0), Value(0.6)}; invoke(t129598, NM(1066), SITE(87993), t129599, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t129600 = self; ({ const Value t129601[] = {Value(0.3)}; invoke(t129600, NM(259), SITE(87994), t129601, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1527), {TX(2505), TX(2505), TX(1052), Value(0.0), Value(0.0), TX(5290)}), made(SHAPE(1528), {Value(5.0), ({ const Value t129602 = self; ({ const Value t129603[] = {TX(72), TX(73)}; invoke(t129602, NM(1066), SITE(87995), t129603, uint32_t(2)); }); }), TX(111), TX(7002), TX(757), Value(0.0), Value(1.03)}), made(SHAPE(1529), {Value(1.0), TX(1491), TX(7026), Value(0.0), Value(0.0), Value(0.0), ({ const Value t129604 = self; ({ const Value t129605[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t129604, NM(1066), SITE(87996), t129605, uint32_t(3)); }); })})}); element(t129606, kind3_60637); });
return ({ Obj* t129607 = object(5); t129607->put(NM(57), kind3_60637); t129607->put(NM(94), she_60645); copyInto(t129607, a2_60648); copyInto(t129607, J4_60650); copyInto(t129607, o_60638); Value{t129607}; });
}
// pet 46275
Value w9465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60672 = c[0]; Value owner_60673 = c[1]; Value t129654 = c[2]; if (t129654.undef()) t129654 = Value(object()); Value o_60674 = t129654; 
Value c2_60675 = element(G.COATS_1528, kind3_60672); Value a2_60676 = ({ const Value t129655 = self; ({ const Value t129656[] = {({ Obj* t129657 = object(10); t129657->put(NM(1090), kind3_60672); t129657->put(NM(200), (truthy(c2_60675) ? element(c2_60675, double(i32(({ Value t129659 = ({ const Value t129658 = self; invoke(t129658, NM(165), SITE(88035), nullptr, uint32_t(0)); }); (num(t129659) * num(lengthOf(c2_60675, SITE(88036)))); })) | i32(0.0))) : TX(75))); t129657->put(NM(915), element(G.MARKS2_1529, kind3_60672)); t129657->put(NM(87), ({ const Value t129660 = self; ({ const Value t129661[] = {Value(0.92), Value(1.08)}; invoke(t129660, NM(153), SITE(88037), t129661, uint32_t(2)); }); })); t129657->put(NM(1101), owner_60673); t129657->put(NM(1072), ({ const Value t129662 = get(o_60674, NM(1072), SITE(88038)); !t129662.none() ? t129662 : Value(!!truthy(owner_60673)); })); t129657->put(NM(1083), (truthy(owner_60673) ? ({ const Value t129663 = self; ({ const Value t129664[] = {Value(0.8), Value(1.15)}; invoke(t129663, NM(153), SITE(88039), t129664, uint32_t(2)); }); }) : Value(0.0))); t129657->put(NM(1048), Value(1.25)); t129657->put(NM(914), Value(!!truthy(get(o_60674, NM(200), SITE(88040))))); copyInto(t129657, o_60674); Value{t129657}; }), ({ const Value t129666 = get(o_60674, NM(7), SITE(88041)); !t129666.none() ? t129666 : (truthy(owner_60673) ? Value(({ Value t129665 = get(owner_60673, NM(7), SITE(88042)); (num(t129665) - (num(get(owner_60673, NM(152), SITE(88043))) * 0.9)); })) : get(self, NM(7), SITE(88044))); }), ({ const Value t129668 = get(o_60674, NM(146), SITE(88045)); !t129668.none() ? t129668 : (truthy(owner_60673) ? ({ const Value t129667[] = {Value(10.0), Value((num(get(owner_60673, NM(146), SITE(88046))) - 0.12))}; call(G.max8_1550, undefined, t129667, uint32_t(2)); }) : get(self, NM(146), SITE(88047))); })}; invoke(t129655, NM(482), SITE(88048), t129656, uint32_t(3)); }); });
(void)({ const Value t129670 = a2_60676; Value t129669 = get(t129670, NM(200), SITE(88049)); if (!truthy(t129669)) { t129669 = (truthy(c2_60675) ? element(c2_60675, 0.0) : TX(75)); set(t129670, NM(200), t129669, SITE(88050)); } t129669; });
if (truthy(owner_60673)) {
(void)({ const Value t129671 = get(owner_60673, NM(152), SITE(88051)); set(a2_60676, NM(152), t129671, SITE(88052)); t129671; });
}
return a2_60676;
}
// function 46935
Value w9589(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61056 = c.fn->held_()[0];  Value q2_61058 = c[0]; 
return ({ const Value t130795 = K_61056; ({ const Value t130796[] = {({ const Value t130797 = K_61056; ({ const Value t130798[] = {({ const Value t130799[] = {q2_61058}; call(G.hx4_1556, undefined, t130799, uint32_t(1)); })}; invoke(t130797, NM(1017), SITE(89126), t130798, uint32_t(1)); }); })}; invoke(t130795, NM(268), SITE(89127), t130796, uint32_t(1)); }); });
}
// stream 47119
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_61193 = c[0]; Value a2_61194 = c[1]; Value x_61195 = c[2]; Value y_61196 = c[3]; Value m3_61197 = c[4]; Value t_61198 = c[5]; 
Value P16_61199 = ({ const Value t131007[] = {K_61193, a2_61194, x_61195, y_61196, m3_61197}; call(G.pen2_1573, undefined, t131007, uint32_t(5)); });
(void)({ const Value t131008 = P16_61199; ({ const Value t131009[] = {listed({listed({Value(0.0), ({ const Value t131010 = get(a2_61194, NM(209), SITE(89240)); truthy(t131010) ? t131010 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t131011 = get(a2_61194, NM(209), SITE(89241)); truthy(t131011) ? t131011 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t131012 = K_61193; ({ const Value t131013[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t131012, NM(268), SITE(89242), t131013, uint32_t(2)); }); }), Value(0.012)}; invoke(t131008, NM(49), SITE(89243), t131009, uint32_t(3)); }); });
return undefined;
}
// smoke 47334
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value K_61499 = c[0]; Value a2_61500 = c[1]; Value x_61501 = c[2]; Value y_61502 = c[3]; Value m3_61503 = c[4]; Value t_61504 = c[5]; 
Value P16_61505 = ({ const Value t131410[] = {K_61499, a2_61500, x_61501, y_61502, m3_61503}; call(G.pen2_1573, undefined, t131410, uint32_t(5)); });
(void)({ const Value t131411 = get(K_61499, NM(167), SITE(89426)); invoke(t131411, NM(35), SITE(89427), nullptr, uint32_t(0)); });
{ double i_61506 = 0.0;
for (; (i_61506 < 7.0); (i_61506 = (i_61506 + 1.0))) {
{
Value u_61507 = ({ Value t131413 = get(K_61499, NM(161), SITE(89428)); f62(t131413, 0.3, i_61506, Value(7.0), undefined); });
(void)({ Value t131417 = get(K_61499, NM(167), SITE(89430)); ({ const double t131416 = ({ Value t131415 = ({ const Value t131414 = get(a2_61500, NM(1095), SITE(89429)); truthy(t131414) ? t131414 : Value(0.35); }); (num(t131415) * (1.0 - num(u_61507))); }); set(t131417, NM(30), Value(t131416), SITE(89431)); t131416; }); });
(void)({ const Value t131418 = P16_61505; ({ const Value t131419[] = {Value(({ double t131421 = (0.25 * std::sin(({ double t131420 = (num(u_61507) * 5.0); (t131420 + (i_61506 * 2.0)); }))); (t131421 + (num(u_61507) * 0.5)); })), ({ Value t131423 = ({ const Value t131422 = get(a2_61500, NM(209), SITE(89432)); truthy(t131422) ? t131422 : Value(0.9); }); add(t131423, Value((num(u_61507) * 2.0))); }), Value((0.12 + (0.35 * num(u_61507)))), ({ const Value t131424[] = {({ const Value t131425 = get(a2_61500, NM(177), SITE(89433)); truthy(t131425) ? t131425 : TX(708); })}; call(t_61504, undefined, t131424, uint32_t(1)); }), Value(false)}; invoke(t131418, NM(267), SITE(89434), t131419, uint32_t(5)); }); });
}
} }
(void)({ const Value t131426 = get(K_61499, NM(167), SITE(89435)); invoke(t131426, NM(40), SITE(89436), nullptr, uint32_t(0)); });
return undefined;
}
// helicopter 47779
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61707 = c[0]; Value x_61708 = c[1]; Value y_61709 = c[2]; Value m3_61710 = c[3]; Value d_61711 = c[4]; Value o_61712 = c[5]; 
double k_61713 = Jmax(num(m3_61710), 0.8);
(void)({ const Value t132037 = c2_61707; invoke(t132037, NM(35), SITE(89914), nullptr, uint32_t(0)); });
(void)({ const Value t132038 = c2_61707; ({ const Value t132039[] = {x_61708, y_61709}; invoke(t132038, NM(207), SITE(89915), t132039, uint32_t(2)); }); });
(void)({ const Value t132040 = c2_61707; ({ const Value t132041[] = {Value((num(d_61711) * 0.07))}; invoke(t132040, NM(654), SITE(89916), t132041, uint32_t(1)); }); });
(void)({ const Value t132042 = c2_61707; ({ const Value t132043[] = {Value((num(d_61711) * k_61713)), Value(k_61713)}; invoke(t132042, NM(182), SITE(89917), t132043, uint32_t(2)); }); });
(void)({ const Value t132046 = ({ const Value t132044 = o_61712; ({ const Value t132045[] = {(less(get(o_61712, NM(1135), SITE(89918)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t132044, NM(200), SITE(89919), t132045, uint32_t(1)); }); }); set(c2_61707, NM(27), t132046, SITE(89920)); t132046; });
(void)({ const Value t132047 = get(o_61712, NM(274), SITE(89921)); set(c2_61707, NM(185), t132047, SITE(89922)); t132047; });
(void)({ const double t132048 = (0.7 / k_61713); set(c2_61707, NM(189), Value(t132048), SITE(89923)); t132048; });
(void)({ const Value t132049 = c2_61707; invoke(t132049, NM(186), SITE(89924), nullptr, uint32_t(0)); });
(void)({ const Value t132050 = c2_61707; ({ const Value t132051[] = {Value(2.9), Value(0.5)}; invoke(t132050, NM(193), SITE(89925), t132051, uint32_t(2)); }); });
(void)({ const Value t132052 = c2_61707; ({ const Value t132053[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t132052, NM(248), SITE(89926), t132053, uint32_t(4)); }); });
(void)({ const Value t132054 = c2_61707; ({ const Value t132055[] = {Value((-1.2)), Value((-1.1))}; invoke(t132054, NM(192), SITE(89927), t132055, uint32_t(2)); }); });
(void)({ const Value t132056 = c2_61707; ({ const Value t132057[] = {Value((-6.0)), Value((-0.6))}; invoke(t132056, NM(192), SITE(89928), t132057, uint32_t(2)); }); });
(void)({ const Value t132058 = c2_61707; ({ const Value t132059[] = {Value((-6.6)), Value((-1.8))}; invoke(t132058, NM(192), SITE(89929), t132059, uint32_t(2)); }); });
(void)({ const Value t132060 = c2_61707; ({ const Value t132061[] = {Value((-6.1)), Value((-1.8))}; invoke(t132060, NM(192), SITE(89930), t132061, uint32_t(2)); }); });
(void)({ const Value t132062 = c2_61707; ({ const Value t132063[] = {Value((-5.4)), Value((-0.2))}; invoke(t132062, NM(192), SITE(89931), t132063, uint32_t(2)); }); });
(void)({ const Value t132064 = c2_61707; ({ const Value t132065[] = {Value((-1.3)), Value(0.7)}; invoke(t132064, NM(192), SITE(89932), t132065, uint32_t(2)); }); });
(void)({ const Value t132066 = c2_61707; ({ const Value t132067[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t132066, NM(248), SITE(89933), t132067, uint32_t(4)); }); });
(void)({ const Value t132068 = c2_61707; invoke(t132068, NM(188), SITE(89934), nullptr, uint32_t(0)); });
(void)({ const Value t132069 = c2_61707; invoke(t132069, NM(190), SITE(89935), nullptr, uint32_t(0)); });
(void)({ const Value t132072 = ({ const Value t132070 = o_61712; ({ const Value t132071[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t132070, NM(200), SITE(89936), t132071, uint32_t(1)); }); }); set(c2_61707, NM(27), t132072, SITE(89937)); t132072; });
(void)({ const Value t132073 = c2_61707; invoke(t132073, NM(186), SITE(89938), nullptr, uint32_t(0)); });
(void)({ const Value t132074 = c2_61707; ({ const Value t132075[] = {Value(2.6), Value((-0.1))}; invoke(t132074, NM(193), SITE(89939), t132075, uint32_t(2)); }); });
(void)({ const Value t132076 = c2_61707; ({ const Value t132077[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t132076, NM(248), SITE(89940), t132077, uint32_t(4)); }); });
(void)({ const Value t132078 = c2_61707; ({ const Value t132079[] = {Value(0.5), Value((-0.98))}; invoke(t132078, NM(192), SITE(89941), t132079, uint32_t(2)); }); });
(void)({ const Value t132080 = c2_61707; ({ const Value t132081[] = {Value(0.5), Value((-0.1))}; invoke(t132080, NM(192), SITE(89942), t132081, uint32_t(2)); }); });
(void)({ const Value t132082 = c2_61707; invoke(t132082, NM(191), SITE(89943), nullptr, uint32_t(0)); });
(void)({ const Value t132083 = c2_61707; ({ const Value t132084[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t132083, NM(250), SITE(89944), t132084, uint32_t(4)); }); });
(void)({ const Value t132085 = c2_61707; invoke(t132085, NM(188), SITE(89945), nullptr, uint32_t(0)); });
(void)({ const Value t132086 = c2_61707; invoke(t132086, NM(186), SITE(89946), nullptr, uint32_t(0)); });
(void)({ const Value t132087 = c2_61707; ({ const Value t132088[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_1579)}; invoke(t132087, NM(202), SITE(89947), t132088, uint32_t(5)); }); });
(void)({ const Value t132089 = c2_61707; ({ const Value t132090[] = {Value((-1.6)), Value(1.6)}; invoke(t132089, NM(193), SITE(89948), t132090, uint32_t(2)); }); });
(void)({ const Value t132091 = c2_61707; ({ const Value t132092[] = {Value(2.2), Value(1.6)}; invoke(t132091, NM(192), SITE(89949), t132092, uint32_t(2)); }); });
(void)({ const Value t132093 = c2_61707; ({ const Value t132094[] = {Value((-0.6)), Value(0.9)}; invoke(t132093, NM(193), SITE(89950), t132094, uint32_t(2)); }); });
(void)({ const Value t132095 = c2_61707; ({ const Value t132096[] = {Value((-0.7)), Value(1.6)}; invoke(t132095, NM(192), SITE(89951), t132096, uint32_t(2)); }); });
(void)({ const Value t132097 = c2_61707; ({ const Value t132098[] = {Value(1.2), Value(0.9)}; invoke(t132097, NM(193), SITE(89952), t132098, uint32_t(2)); }); });
(void)({ const Value t132099 = c2_61707; ({ const Value t132100[] = {Value(1.3), Value(1.6)}; invoke(t132099, NM(192), SITE(89953), t132100, uint32_t(2)); }); });
(void)({ const Value t132101 = c2_61707; ({ const Value t132102[] = {Value(0.0), Value((-1.2))}; invoke(t132101, NM(193), SITE(89954), t132102, uint32_t(2)); }); });
(void)({ const Value t132103 = c2_61707; ({ const Value t132104[] = {Value(0.0), Value((-1.8))}; invoke(t132103, NM(192), SITE(89955), t132104, uint32_t(2)); }); });
(void)({ const Value t132105 = c2_61707; invoke(t132105, NM(190), SITE(89956), nullptr, uint32_t(0)); });
double w_61714 = (5.4 * std::cos((num(get(o_61712, NM(161), SITE(89957))) * 31.0)));
(void)({ const double t132106 = 0.35; set(c2_61707, NM(30), Value(t132106), SITE(89958)); t132106; });
(void)({ const Value t132107 = get(o_61712, NM(274), SITE(89959)); set(c2_61707, NM(27), t132107, SITE(89960)); t132107; });
(void)({ const Value t132108 = c2_61707; ({ const Value t132109[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t132108, NM(46), SITE(89961), t132109, uint32_t(4)); }); });
(void)({ const double t132110 = 1.0; set(c2_61707, NM(30), Value(t132110), SITE(89962)); t132110; });
(void)({ const Value t132111 = c2_61707; invoke(t132111, NM(186), SITE(89963), nullptr, uint32_t(0)); });
(void)({ const Value t132112 = c2_61707; ({ const Value t132113[] = {Value((-w_61714)), Value((-1.85))}; invoke(t132112, NM(193), SITE(89964), t132113, uint32_t(2)); }); });
(void)({ const Value t132114 = c2_61707; ({ const Value t132115[] = {Value(w_61714), Value((-1.85))}; invoke(t132114, NM(192), SITE(89965), t132115, uint32_t(2)); }); });
(void)({ const Value t132116 = c2_61707; invoke(t132116, NM(190), SITE(89966), nullptr, uint32_t(0)); });
(void)({ const Value t132117 = c2_61707; invoke(t132117, NM(40), SITE(89967), nullptr, uint32_t(0)); });
if (less(get(o_61712, NM(230), SITE(89968)), Value(0.1), 1)) {
(void)({ const Value t132118[] = {c2_61707, x_61708, y_61709, o_61712}; call(G.blink_1582, undefined, t132118, uint32_t(4)); });
}
return undefined;
}
// pizza 49062
Value w9783(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1821;
}
// function 49254
Value w9830(const Call& c) { (void)c;      
return Value(1.8);
}
// function 49442
Value w9873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_62056 = num(c.fn->held_()[0]); const Value on13_62082 = c.fn->held_()[1]; const double dry6_62247 = num(c.fn->held_()[2]); const Value free4_62064 = c.fn->held_()[3]; const Value N8_62057 = c.fn->held_()[4]; const Value near13_62065 = c.fn->held_()[5]; const Value far7_62066 = c.fn->held_()[6]; const Value pit3_62071 = c.fn->held_()[7];  Value h4_62248 = c[0]; 
double X_62249 = (S03_62056 + ({ Value t133201 = ({ const Value t133200[] = {Value(0.0)}; call(h4_62248, undefined, t133200, uint32_t(1)); }); (num(t133201) * G.CELL7_1613); })); double l_62250 = (6.0 + (20.0 * Jpow(num(({ const Value t133202[] = {Value(1.0)}; call(h4_62248, undefined, t133202, uint32_t(1)); })), 1.4))); double side7_62251 = (less(({ const Value t133203[] = {Value(2.0)}; call(h4_62248, undefined, t133203, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133206 = f9859(Value(X_62249), Value((X_62249 + l_62250)), free4_62064, N8_62057); !truthy(t133206) ? t133206 : Value(!truthy(({ const Value t133204 = self; ({ const Value t133205[] = {Value(X_62249), Value((X_62249 + l_62250)), Value(side7_62251)}; invoke(t133204, NM(120), SITE(90689), t133205, uint32_t(3)); }); }))); }))) {
(void)({ double t133209 = (0.4 + (0.9 * num(({ const Value t133207[] = {Value(3.0)}; call(h4_62248, undefined, t133207, uint32_t(1)); })))); f9857(4.0, X_62249, l_62250, t133209, side7_62251, h4_62248, made(SHAPE(1574), {Value((0.75 + ((0.25 * num(({ const Value t133208[] = {Value(5.0)}; call(h4_62248, undefined, t133208, uint32_t(1)); }))) * dry6_62247)))}), near13_62065, far7_62066, pit3_62071); });
}
return undefined;
}
// function 49626
Value w9911(const Call& c) { (void)c;     Value p_62465 = c[0]; Value q2_62466 = c[1]; 
return Value((num(p_62465) - num(q2_62466)));
}
// cu 49917
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62588 = c[0]; Value seed2_62589 = c[1]; Value r_62590 = c[2]; Value p_62591 = c[3]; 
Value l_62592 = Value(array()); Value look7_62593 = call(r_62590, undefined, nullptr, uint32_t(0)); double n3_62594 = (1.0 + double(i32(({ Value t133699 = call(r_62590, undefined, nullptr, uint32_t(0)); (num(t133699) * Jmax(2.4, (num(W9_62588) * 0.9))); })) | i32(0.0))); double foot8_62595 = 0.1;
if (truthy(({ Value t133701; t133701 = ({ const Value t133702 = p_62591; if (t133702.none()) goto L133700; get(t133702, NM(368), SITE(90838)); }); L133700: t133701; }))) {
{
double at15_62596 = (num(W9_62588) * 0.05);
while (({ double t133703 = at15_62596; (t133703 < (num(W9_62588) * 0.9)); })) {
{
double z_62597 = (0.16 / (1.0 - (num(call(r_62590, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_62598 = (z_62597 * num(({ const Value t133704[] = {Value(0.9), Value(1.5)}; call(r_62590, undefined, t133704, uint32_t(2)); }))); double x_62599 = (at15_62596 + wa_62598);
if (((x_62599 + wa_62598) > (num(W9_62588) * 0.96))) {
break;
}
(void)({ double t133708 = (z_62597 * num(({ const Value t133705[] = {Value(0.55), Value(0.95)}; call(r_62590, undefined, t133705, uint32_t(2)); }))); Value t133709 = ({ const Value t133706[] = {Value(1.6), Value(2.4)}; call(r_62590, undefined, t133706, uint32_t(2)); }); f1797(l_62592, r_62590, Value(x_62599), Value(foot8_62595), Value(t133708), wa_62598, t133709, ({ const Value t133707[] = {Value((-0.2)), Value(0.04)}; call(r_62590, undefined, t133707, uint32_t(2)); }), undefined); });
(void)({ const Value t133710[] = {l_62592, r_62590, Value((x_62599 - (wa_62598 * 1.1))), Value((x_62599 + (wa_62598 * 1.1))), Value(foot8_62595), Value((z_62597 * 0.22)), Value(5.0)}; call(G.bank2_1661, undefined, t133710, uint32_t(7)); });
(void)(at15_62596 = ((x_62599 + wa_62598) + (Jpow(num(({ const Value t133711[] = {Value(0.05), Value(1.0)}; call(r_62590, undefined, t133711, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_62592, made(SHAPE(1585), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_62595), Value(1.1)}), made(SHAPE(1587), {Value(foot8_62595), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_62600 = 0.0;
for (; (i_62600 < n3_62594); (i_62600 = (i_62600 + 1.0))) {
{
double u_62601 = (num(({ double t133714 = i_62600; add(Value(t133714), ({ const Value t133713[] = {Value(0.0), Value(1.0)}; call(r_62590, undefined, t133713, uint32_t(2)); })); })) / n3_62594); double k_62602 = ((i_62600 == double(i32(n3_62594) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t133715[] = {Value(0.22), Value(0.8)}; call(r_62590, undefined, t133715, uint32_t(2)); })), 1.3) + 0.1));
{
double at15_62603 = (num(W9_62588) * num(({ const Value t133716[] = {Value(0.18), Value(0.82), ((n3_62594 > 1.0) ? Value(u_62601) : ({ const Value t133717[] = {Value(0.42), Value(0.58)}; call(r_62590, undefined, t133717, uint32_t(2)); }))}; call(G.mix3_257, undefined, t133716, uint32_t(3)); }))); double t_62604 = (num(({ const Value t133718[] = {Value(0.34), Value(0.62)}; call(r_62590, undefined, t133718, uint32_t(2)); })) * k_62602); double wa_62605 = (({ double t133721 = ((num(W9_62588) * num(({ const Value t133719[] = {Value(0.2), Value(0.3)}; call(r_62590, undefined, t133719, uint32_t(2)); }))) / std::sqrt(n3_62594)); Jmin(t133721, num(({ const Value t133720[] = {Value(0.42), Value(0.62)}; call(r_62590, undefined, t133720, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_62602)));
(void)({ Value t133725 = ({ const Value t133722[] = {W9_62588, Value(at15_62603), Value(wa_62605)}; call(G.within3_1660, undefined, t133722, uint32_t(3)); }); Value t133726 = ({ const Value t133723[] = {Value(1.6), Value(2.4)}; call(r_62590, undefined, t133723, uint32_t(2)); }); f1797(l_62592, r_62590, t133725, Value(foot8_62595), Value(t_62604), wa_62605, t133726, ({ const Value t133724[] = {Value((-0.3)), Value(0.05)}; call(r_62590, undefined, t133724, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t133727[] = {l_62592, r_62590, Value((num(W9_62588) * num(({ const Value t133728[] = {Value(0.1), Value(0.2)}; call(r_62590, undefined, t133728, uint32_t(2)); })))), Value((num(W9_62588) * num(({ const Value t133729[] = {Value(0.8), Value(0.9)}; call(r_62590, undefined, t133729, uint32_t(2)); })))), Value(foot8_62595), ({ const Value t133730[] = {Value(0.12), Value(0.21)}; call(r_62590, undefined, t133730, uint32_t(2)); }), Value((std::ceil((num(W9_62588) * 7.0)) + 2.0))}; call(G.bank2_1661, undefined, t133727, uint32_t(7)); });
if (less(look7_62593, Value(0.5), 0)) {
{ double i_62606 = 0.0;
for (; (i_62606 < 3.0); (i_62606 = (i_62606 + 1.0))) {
(void)({ const Value t133732 = l_62592; ({ const Value t133733[] = {listed({Value((num(W9_62588) * num(({ const Value t133734[] = {Value(0.06), Value(0.94)}; call(r_62590, undefined, t133734, uint32_t(2)); })))), add(Value(foot8_62595), ({ const Value t133735[] = {Value(0.02), Value(0.12)}; call(r_62590, undefined, t133735, uint32_t(2)); })), Value(0.0), ({ const Value t133736[] = {Value(0.02), Value(0.045)}; call(r_62590, undefined, t133736, uint32_t(2)); })})}; invoke(t133732, NM(2), SITE(90839), t133733, uint32_t(1)); }); });
} }
}
return listed({l_62592, made(SHAPE(1585), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_62595), Value(1.35)}), made(SHAPE(1587), {Value(foot8_62595), Value(0.6), Value((0.6 + (0.5 * num(look7_62593)))), Value(0.5), Value(0.5)})});
}
// now2 50383
Value w9975(const Call& c) { (void)c;      
return ({ const Value t134319 = global(NM(580), SITE(90851)); invoke(t134319, NM(581), SITE(90852), nullptr, uint32_t(0)); });
}
// function 50990
Value w10003(const Call& c) { (void)c;   const Value q2_63174 = c.fn->held_()[0];  Value e_63180 = c[0]; Value i_63181 = c[1]; 
return Value((std::fabs((num(e_63180) - num(element(get(q2_63174, NM(2960), SITE(91170)), i_63181)))) < 5.0));
}
// barrel 52506
Value w10092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63642 = c[0]; Value col_63643 = c[1]; Value y_63644 = c[2]; Value t136241 = c[3]; if (t136241.undef()) t136241 = Value(0.0); Value lid6_63645 = t136241; 
(void)({ const Value t136242 = col_63643; set(c2_63642, NM(27), t136242, SITE(92648)); t136242; });
(void)({ const Value t136243 = c2_63642; invoke(t136243, NM(186), SITE(92649), nullptr, uint32_t(0)); });
(void)({ const Value t136244 = c2_63642; ({ const Value t136245[] = {Value((-0.24)), add(y_63644, Value(0.06))}; invoke(t136244, NM(193), SITE(92650), t136245, uint32_t(2)); }); });
(void)({ const Value t136246 = c2_63642; ({ const Value t136247[] = {Value((-0.31)), add(y_63644, Value(1.0))}; invoke(t136246, NM(192), SITE(92651), t136247, uint32_t(2)); }); });
(void)({ const Value t136248 = c2_63642; ({ const Value t136249[] = {Value(0.31), add(y_63644, Value(1.0))}; invoke(t136248, NM(192), SITE(92652), t136249, uint32_t(2)); }); });
(void)({ const Value t136250 = c2_63642; ({ const Value t136251[] = {Value(0.24), add(y_63644, Value(0.06))}; invoke(t136250, NM(192), SITE(92653), t136251, uint32_t(2)); }); });
(void)({ const Value t136252 = c2_63642; invoke(t136252, NM(191), SITE(92654), nullptr, uint32_t(0)); });
(void)({ const Value t136253 = c2_63642; invoke(t136253, NM(188), SITE(92655), nullptr, uint32_t(0)); });
(void)({ const Value t136254 = c2_63642; invoke(t136254, NM(190), SITE(92656), nullptr, uint32_t(0)); });
(void)({ const Value t136255 = c2_63642; invoke(t136255, NM(35), SITE(92657), nullptr, uint32_t(0)); });
(void)({ const Value t136256 = c2_63642; ({ const Value t136257[] = {Value((-0.33)), add(y_63644, Value(1.0))}; invoke(t136256, NM(207), SITE(92658), t136257, uint32_t(2)); }); });
(void)({ const Value t136258 = c2_63642; ({ const Value t136259[] = {Value((num(lid6_63645) * 1.9))}; invoke(t136258, NM(654), SITE(92659), t136259, uint32_t(1)); }); });
(void)({ const Value t136260 = c2_63642; ({ const Value t136261[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t136260, NM(46), SITE(92660), t136261, uint32_t(4)); }); });
(void)({ const Value t136262 = c2_63642; invoke(t136262, NM(40), SITE(92661), nullptr, uint32_t(0)); });
(void)({ const Value t136263 = c2_63642; invoke(t136263, NM(186), SITE(92662), nullptr, uint32_t(0)); });
(void)({ const Value t136264 = c2_63642; ({ const Value t136265[] = {Value((-0.2)), add(y_63644, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1758)}; invoke(t136264, NM(202), SITE(92663), t136265, uint32_t(5)); }); });
(void)({ const Value t136266 = c2_63642; invoke(t136266, NM(188), SITE(92664), nullptr, uint32_t(0)); });
(void)({ const Value t136267 = c2_63642; invoke(t136267, NM(190), SITE(92665), nullptr, uint32_t(0)); });
return undefined;
}
// veilOver 53401
Value w10161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64052 = c[0]; Value z_64053 = c[1]; 
const Value t137548 = K_64052; needObject(t137548); Value c2_64054 = get(t137548, NM(167), SITE(93680)); Value box10_64055 = get(t137548, NM(84), SITE(93681)); Value right_64056 = get(t137548, NM(332), SITE(93682)); Value css12_64057 = get(t137548, NM(268), SITE(93683)); Value L3_64058 = get(t137548, NM(198), SITE(93684)); Value yh_64059 = get(t137548, NM(779), SITE(93685)); Value bot_64060 = get(t137548, NM(326), SITE(93686)); Value here3_64061 = get(t137548, NM(158), SITE(93687)); double a2_64062 = (1.0 - std::exp(({ double t137549 = ((-2.1) * num(z_64053)); (t137549 / num(get(here3_64061, NM(211), SITE(93688)))); })));
if ((a2_64062 < 0.03)) {
return undefined;
}
Value g_64063 = ({ const Value t137550 = c2_64054; ({ const Value t137551[] = {Value(0.0), get(box10_64055, NM(8), SITE(93689)), Value(0.0), add(yh_64059, Value(2.0))}; invoke(t137550, NM(300), SITE(93690), t137551, uint32_t(4)); }); });
(void)({ const Value t137552 = g_64063; ({ const Value t137553[] = {Value(0.0), ({ const Value t137554[] = {get(L3_64058, NM(13), SITE(93691)), Value(a2_64062)}; call(css12_64057, undefined, t137554, uint32_t(2)); })}; invoke(t137552, NM(45), SITE(93692), t137553, uint32_t(2)); }); });
(void)({ const Value t137555 = g_64063; ({ const Value t137556[] = {Value(1.0), ({ const Value t137557[] = {get(L3_64058, NM(308), SITE(93693)), Value(a2_64062)}; call(css12_64057, undefined, t137557, uint32_t(2)); })}; invoke(t137555, NM(45), SITE(93694), t137556, uint32_t(2)); }); });
(void)({ const Value t137558 = g_64063; set(c2_64054, NM(27), t137558, SITE(93695)); t137558; });
(void)({ const Value t137559 = c2_64054; ({ const Value t137560[] = {get(box10_64055, NM(7), SITE(93696)), get(box10_64055, NM(8), SITE(93697)), Value((num(right_64056) - num(get(box10_64055, NM(7), SITE(93698))))), Value((num(bot_64060) - num(get(box10_64055, NM(8), SITE(93699)))))}; invoke(t137559, NM(46), SITE(93700), t137560, uint32_t(4)); }); });
return undefined;
}
// arc 54319
Value w10232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64921 = c[0]; Value b_64922 = c[1]; Value r_64923 = c[2]; Value u_64924 = c[3]; Value v_64925 = c[4]; Value s2_64926 = c[5]; Value w_64927 = c[6]; 
Value x_64928 = get(self, NM(7), SITE(94908));
(void)({ const Value t138996 = x_64928; invoke(t138996, NM(186), SITE(94909), nullptr, uint32_t(0)); });
(void)({ const Value t138997 = x_64928; ({ const Value t138998[] = {a2_64921, b_64922, r_64923, u_64924, v_64925}; invoke(t138997, NM(202), SITE(94910), t138998, uint32_t(5)); }); });
(void)({ const Value t138999 = self; ({ const Value t139000[] = {s2_64926, w_64927}; invoke(t138999, NM(274), SITE(94911), t139000, uint32_t(2)); }); });
return undefined;
}
// hoistHook 54627
Value w10261(const Call& c) { (void)c;     Value arm3_65044 = c[0]; Value out10_65045 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_65045))) * std::cos(num(arm3_65044)))), Value((1.42 + (num(add(Value(0.2), out10_65045)) * std::sin(num(arm3_65044)))))});
}
// function 54985
Value w10308(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65218 = c[0]; 
return ({ const Value t139884[] = {p2_65218, made(SHAPE(921), {TX(3993)})}; call(G.mug_1819, undefined, t139884, uint32_t(2)); });
}
// function 58003
Value w10504(const Call& c) { (void)c;   const double X_66112 = num(c.fn->held_()[0]); const double half6_66116 = num(c.fn->held_()[1]);  Value b2_66118 = c[0]; 
return Value((less(get(b2_66118, NM(224), SITE(96613)), Value(1300.0), 0) && ({ double t141737 = std::fabs((num(get(b2_66118, NM(78), SITE(96614))) - X_66112)); less(Value(t141737), add(get(b2_66118, NM(376), SITE(96615)), Value(half6_66116)), 0); })));
}
// function 63808
Value w10616(const Call& c) { (void)c;   const Value K_66911 = c.fn->held_()[0]; const Value mat5_66917 = c.fn->held_()[1]; const Value css12_66913 = c.fn->held_()[2]; const Value mixc17_66914 = c.fn->held_()[3]; const Value z_66912 = c.fn->held_()[4]; const Value L3_66915 = c.fn->held_()[5]; const double dark5_66916 = num(c.fn->held_()[6]);  Value q2_66920 = c[0]; 
return (less(get(K_66911, NM(363), SITE(97750)), Value(0.3), 1) ? f10615(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_66913, mixc17_66914, K_66911, z_66912, L3_66915, dark5_66916) : ({ const Value t143714[] = {({ const Value t143715[] = {({ const Value t143716 = K_66911; ({ const Value t143717[] = {z_66912, ({ const Value t143718 = L3_66915; ({ const Value t143719[] = {q2_66920}; invoke(t143718, NM(410), SITE(97747), t143719, uint32_t(1)); }); })}; invoke(t143716, NM(318), SITE(97748), t143717, uint32_t(2)); }); }), get(L3_66915, NM(79), SITE(97749)), Value(dark5_66916)}; call(mixc17_66914, undefined, t143715, uint32_t(3)); })}; call(css12_66913, undefined, t143714, uint32_t(1)); }));
}
// H6 64064
Value f10654(double u_67078, Value K_67066, Value i_67067, double d_67069) { 
return add(add(({ const Value t144201 = get(K_67066, NM(79), SITE(98055)); ({ const Value t144202[] = {f10653(u_67078, i_67067, d_67069), Value(f10652(u_67078))}; invoke(t144201, NM(54), SITE(98056), t144202, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_67078 * 21.0))))));
}
// function 64308
Value w10696(const Call& c) { (void)c;     Value R5_67277 = c[0]; 
return Value((truthy(get(R5_67277, NM(2961), SITE(98288))) ? 1.0 : 0.0));
}
// function 64824
Value w10746(const Call& c) { (void)c;     Value e_67435 = c[0]; 
return Value(less(get(e_67435, NM(363), SITE(98451)), Value(0.5), 1));
}
// shop 65647
Value w10826(const Call& c) { Globals& G = *now_; (void)c;     Value K_67790 = c[0]; Value i_67791 = c[1]; Value B13_67792 = c[2]; Value T5_67793 = c[3]; 
const Value t145510 = K_67790; needObject(t145510); Value c2_67794 = get(t145510, NM(167), SITE(98874)); Value css12_67795 = get(t145510, NM(268), SITE(98875));
(void)({ Value t145515 = ({ const Value t145511 = B13_67792; ({ const Value t145512[] = {Value((-9.4))}; invoke(t145511, NM(122), SITE(98876), t145512, uint32_t(1)); }); }); Value t145516 = ({ const Value t145513 = B13_67792; ({ const Value t145514[] = {Value(0.0)}; invoke(t145513, NM(276), SITE(98877), t145514, uint32_t(1)); }); }); Value t145517 = get(B13_67792, NM(270), SITE(98878)); f251(K_67790, t145515, t145516, t145517, made(SHAPE(1679), {Value(13.0), Value(2.0), get(i_67791, NM(144), SITE(98879)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t145518 = B13_67792; ({ const Value t145519[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t145520 = T5_67793; ({ const Value t145521[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t145520, NM(797), SITE(98880), t145521, uint32_t(1)); }); })}; invoke(t145518, NM(250), SITE(98881), t145519, uint32_t(5)); }); });
(void)({ const Value t145522 = T5_67793; ({ const Value t145523[] = {B13_67792}; invoke(t145522, NM(451), SITE(98882), t145523, uint32_t(1)); }); });
(void)({ const Value t145524 = c2_67794; invoke(t145524, NM(35), SITE(98883), nullptr, uint32_t(0)); });
(void)({ const Value t145525 = B13_67792; ({ const Value t145526[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t145527 = T5_67793; ({ const Value t145528[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t145527, NM(797), SITE(98884), t145528, uint32_t(1)); }); })}; invoke(t145525, NM(250), SITE(98885), t145526, uint32_t(5)); }); });
(void)({ const Value t145529 = B13_67792; ({ const Value t145530[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t145531 = T5_67793; ({ const Value t145532[] = {(less(get(K_67790, NM(363), SITE(98886)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t145531, NM(797), SITE(98887), t145532, uint32_t(1)); }); })}; invoke(t145529, NM(312), SITE(98888), t145530, uint32_t(2)); }); });
for (Walk t145533(listed({Value(5.0), Value(7.4)})); t145533.next();) { Value x_67796 = t145533.now();
{
(void)({ const Value t145534 = B13_67792; ({ const Value t145535[] = {x_67796, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145536 = T5_67793; ({ const Value t145537[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t145536, NM(797), SITE(98889), t145537, uint32_t(1)); }); })}; invoke(t145534, NM(250), SITE(98890), t145535, uint32_t(5)); }); });
(void)({ const Value t145538 = B13_67792; ({ const Value t145539[] = {x_67796, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145540 = T5_67793; ({ const Value t145541[] = {Value(0.9)}; invoke(t145540, NM(245), SITE(98891), t145541, uint32_t(1)); }); }), Value(false)}; invoke(t145538, NM(250), SITE(98892), t145539, uint32_t(6)); }); });
(void)({ const Value t145542 = B13_67792; ({ const Value t145543[] = {listed({listed({listed({add(x_67796, Value(0.85)), Value(0.9)}), listed({add(x_67796, Value(0.85)), Value(2.2)})}), listed({listed({x_67796, Value(1.6)}), listed({add(x_67796, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t145542, NM(281), SITE(98893), t145543, uint32_t(3)); }); });
for (Walk t145544(listed({Value(0.0), Value(1.0)})); t145544.next();) { Value s2_67797 = t145544.now();
(void)({ const Value t145545 = B13_67792; ({ const Value t145546[] = {listed({listed({add(x_67796, Value((num(s2_67797) * 1.7))), Value(0.9)}), listed({add(x_67796, Value((num(s2_67797) * 1.7))), Value(2.2)}), listed({add(x_67796, Value((truthy(s2_67797) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_67796, Value((truthy(s2_67797) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t145547 = T5_67793; ({ const Value t145548[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t145547, NM(797), SITE(98894), t145548, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t145545, NM(312), SITE(98895), t145546, uint32_t(4)); }); });
}
(void)({ const Value t145549 = B13_67792; ({ const Value t145550[] = {Value((num(x_67796) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145551 = T5_67793; ({ const Value t145552[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145551, NM(797), SITE(98896), t145552, uint32_t(1)); }); })}; invoke(t145549, NM(250), SITE(98897), t145550, uint32_t(5)); }); });
(void)({ const Value t145553 = B13_67792; ({ const Value t145554[] = {add(x_67796, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145555 = T5_67793; ({ const Value t145556[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145555, NM(797), SITE(98898), t145556, uint32_t(1)); }); })}; invoke(t145553, NM(250), SITE(98899), t145554, uint32_t(5)); }); });
}
}
(void)({ const Value t145557 = B13_67792; ({ const Value t145558[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t145559 = T5_67793; ({ const Value t145560[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t145559, NM(797), SITE(98900), t145560, uint32_t(1)); }); })}; invoke(t145557, NM(250), SITE(98901), t145558, uint32_t(5)); }); });
(void)({ const Value t145561 = B13_67792; ({ const Value t145562[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t145563 = T5_67793; ({ const Value t145564[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t145563, NM(797), SITE(98902), t145564, uint32_t(1)); }); })}; invoke(t145561, NM(250), SITE(98903), t145562, uint32_t(5)); }); });
(void)({ const Value t145565 = B13_67792; ({ const Value t145566[] = {(truthy(({ const bool t145572 = (Jmod(num(get(i_67791, NM(144), SITE(98906))), 3.0) == 2.0); !t145572 ? Value(t145572) : ({ const Value t145569 = listed({TX(659), TX(1051), TX(1008)}); ({ const Value t145570[] = {({ const Value t145571[] = {get(K_67790, NM(157), SITE(98907)), get(i_67791, NM(78), SITE(98908))}; call(G.peopleAt_357, undefined, t145571, uint32_t(2)); })}; invoke(t145569, NM(311), SITE(98909), t145570, uint32_t(1)); }); }); })) ? TX(7575) : ({ const Value t145568 = ({ const Value t145567[] = {get(K_67790, NM(157), SITE(98904)), get(i_67791, NM(78), SITE(98905)), TX(41)}; call(G.wordAt_362, undefined, t145567, uint32_t(3)); }); truthy(t145568) ? t145568 : TX(155); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t145573[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_67795, undefined, t145573, uint32_t(2)); }), Value(700.0)}; invoke(t145565, NM(39), SITE(98910), t145566, uint32_t(6)); }); });
{ double e_67798 = 0.0;
for (; (e_67798 < 5.0); (e_67798 = (e_67798 + 1.0))) {
{ double q2_67799 = 0.0;
for (; ({ double t145576 = q2_67799; (t145576 < (3.0 - double(i32(e_67798) & i32(1.0)))); }); (q2_67799 = (q2_67799 + 1.0))) {
{
(void)({ const Value t145577 = c2_67794; invoke(t145577, NM(186), SITE(98911), nullptr, uint32_t(0)); });
(void)({ const Value t145578 = c2_67794; ({ const Value t145579[] = {({ const Value t145580 = B13_67792; ({ const Value t145581[] = {Value((12.4 + (e_67798 * 0.32)))}; invoke(t145580, NM(122), SITE(98912), t145581, uint32_t(1)); }); }), ({ const Value t145582 = B13_67792; ({ const Value t145583[] = {Value((0.16 + (q2_67799 * 0.3)))}; invoke(t145582, NM(276), SITE(98913), t145583, uint32_t(1)); }); }), Value((0.15 * num(get(B13_67792, NM(270), SITE(98914))))), Value(0.0), Value(7.0)}; invoke(t145578, NM(202), SITE(98915), t145579, uint32_t(5)); }); });
(void)({ const Value t145587 = ({ const Value t145584[] = {({ const Value t145585 = T5_67793; ({ const Value t145586[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t145585, NM(797), SITE(98916), t145586, uint32_t(1)); }); })}; call(css12_67795, undefined, t145584, uint32_t(1)); }); set(c2_67794, NM(27), t145587, SITE(98917)); t145587; });
(void)({ const Value t145588 = c2_67794; invoke(t145588, NM(188), SITE(98918), nullptr, uint32_t(0)); });
(void)({ const Value t145589 = get(T5_67793, NM(274), SITE(98919)); set(c2_67794, NM(185), t145589, SITE(98920)); t145589; });
(void)({ const double t145590 = 0.6; set(c2_67794, NM(189), Value(t145590), SITE(98921)); t145590; });
(void)({ const Value t145591 = c2_67794; invoke(t145591, NM(190), SITE(98922), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t145596 = ({ const Value t145592 = B13_67792; ({ const Value t145593[] = {Value((-11.4))}; invoke(t145592, NM(122), SITE(98923), t145593, uint32_t(1)); }); }); Value t145597 = ({ const Value t145594 = B13_67792; ({ const Value t145595[] = {Value(0.0)}; invoke(t145594, NM(276), SITE(98924), t145595, uint32_t(1)); }); }); Value t145598 = get(B13_67792, NM(270), SITE(98925)); f250(K_67790, t145596, t145597, t145598, 7.0, get(i_67791, NM(144), SITE(98926))); });
(void)({ const Value t145599 = c2_67794; invoke(t145599, NM(40), SITE(98927), nullptr, uint32_t(0)); });
return undefined;
}
// tube3 65830
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_67884 = c[0]; Value P16_67885 = c[1]; Value l_67886 = c[2]; Value col_67887 = c[3]; Value t145775 = c[4]; if (t145775.undef()) t145775 = Value(1.3); Value w_67888 = t145775; Value t145776 = c[5]; if (t145776.undef()) t145776 = Value(1.0); Value on13_67889 = t145776; 
for (Walk t145777(l_67886); t145777.next();) { Value q2_67892 = t145777.now();
(void)({ const Value t145778[] = {get(K_67884, NM(167), SITE(99037)), ({ const Value t145779 = q2_67892; ({ const Value t145780[] = {Value(function(w10850, "", 1, {P16_67885}, 2))}; invoke(t145779, NM(16), SITE(99038), t145780, uint32_t(1)); }); })}; call(G.strung_476, undefined, t145778, uint32_t(2)); });
}
double n3_67890 = (num(get(get(K_67884, NM(198), SITE(99039)), NM(230), SITE(99040))) * num(on13_67889)); Value b_67891 = ({ const Value t145781[] = {Value(n3_67890), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t145781, uint32_t(3)); });
if ((n3_67890 > 0.02)) {
(void)({ const Value t145782 = P16_67885; ({ const Value t145783[] = {l_67886, ({ const Value t145784 = K_67884; ({ const Value t145785[] = {col_67887, Value((0.26 * n3_67890))}; invoke(t145784, NM(268), SITE(99041), t145785, uint32_t(2)); }); }), Value((num(w_67888) * 3.4))}; invoke(t145782, NM(281), SITE(99042), t145783, uint32_t(3)); }); });
}
(void)({ const Value t145786 = P16_67885; ({ const Value t145787[] = {l_67886, ({ const Value t145788 = K_67884; ({ const Value t145789[] = {({ const Value t145790 = K_67884; ({ const Value t145791[] = {({ const Value t145792 = K_67884; ({ const Value t145793[] = {({ const Value t145794 = get(K_67884, NM(198), SITE(99043)); ({ const Value t145795[] = {col_67887}; invoke(t145794, NM(302), SITE(99044), t145795, uint32_t(1)); }); }), get(get(K_67884, NM(198), SITE(99045)), NM(79), SITE(99046)), Value(0.28)}; invoke(t145792, NM(269), SITE(99047), t145793, uint32_t(3)); }); }), ({ const Value t145796 = K_67884; ({ const Value t145797[] = {col_67887, G.WHITE10_2177, Value(0.35)}; invoke(t145796, NM(269), SITE(99048), t145797, uint32_t(3)); }); }), b_67891}; invoke(t145790, NM(269), SITE(99049), t145791, uint32_t(3)); }); }), Value((1.0 - ((num(b_67891) * 0.65) * (1.0 - n3_67890))))}; invoke(t145788, NM(268), SITE(99050), t145789, uint32_t(2)); }); }), w_67888}; invoke(t145786, NM(281), SITE(99051), t145787, uint32_t(3)); }); });
return undefined;
}
// sagebush 65939
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67989 = c[0]; 
Value m3_67990 = Value(array()); double n3_67991 = (4.0 + double(i32((num(({ const Value t145924[] = {s2_67989, Value(70.0)}; call(G.hash_260, undefined, t145924, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_67992 = 0.0;
for (; (i_67992 < n3_67991); (i_67992 = (i_67992 + 1.0))) {
{
double u_67993 = ((((i_67992 + 0.5) / n3_67991) * 2.0) - 1.0); double r_67994 = ((0.22 + (0.11 * num(({ const Value t145926[] = {s2_67989, Value(71.0), Value(i_67992)}; call(G.hash_260, undefined, t145926, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_67993)))); double x_67995 = (u_67993 * 0.6);
(void)({ const Value t145927 = m3_67990; ({ const Value t145928[] = {({ const Value t145929[] = {Value(0.0), Value(0.0), Value((x_67995 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2192, undefined, t145929, uint32_t(6)); })}; invoke(t145927, NM(2), SITE(99103), t145928, uint32_t(1)); }); });
(void)({ const Value t145930 = m3_67990; ({ const Value t145931[] = {({ const Value t145932[] = {add(s2_67989, Value(i_67992)), Value(x_67995), Value(((0.32 + ((0.24 * (1.0 - (u_67993 * u_67993))) * num(({ const Value t145933[] = {s2_67989, Value(72.0), Value(i_67992)}; call(G.hash_260, undefined, t145933, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_67993))))), Value(r_67994), Value(17.0)}; call(G.head3_2199, undefined, t145932, uint32_t(5)); }), ({ const Value t145934[] = {add(add(s2_67989, Value(i_67992)), Value(9.0)), Value(((x_67995 * 0.8) + 0.1)), Value(0.2), Value((r_67994 * 0.8)), Value(13.0)}; call(G.head3_2199, undefined, t145934, uint32_t(5)); })}; invoke(t145930, NM(2), SITE(99104), t145931, uint32_t(2)); }); });
}
} }
return ({ const Value t145935[] = {({ const Value t145936[] = {m3_67990}; call(G.many_2190, undefined, t145936, uint32_t(1)); }), Value(0.85)}; call(G.low3_2191, undefined, t145935, uint32_t(2)); });
}
// straight 66964
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_68391 = c[0]; Value q2_68392 = c[1]; Value T5_68393 = c[2]; 
return ({ const Value t147377[] = {K_68391, get(T5_68393, NM(7), SITE(99986)), get(T5_68393, NM(8), SITE(99987)), get(T5_68393, NM(270), SITE(99988)), get(T5_68393, NM(274), SITE(99989))}; call(G.pen4_2184, undefined, t147377, uint32_t(5)); });
}
// longhorns 67037
Value w10945(const Call& c) { (void)c;     Value K_68459 = c[0]; Value q2_68460 = c[1]; Value T5_68461 = c[2]; 
(void)({ const Value t147559 = K_68459; ({ const Value t147560[] = {q2_68460, TX(1504), made(SHAPE(1290), {Value(double(i32((3.0 + (num(({ const Value t147561 = T5_68461; ({ const Value t147562[] = {Value(1.0)}; invoke(t147561, NM(165), SITE(100128), t147562, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7630), TX(7631)}), listed({TX(7632), TX(7633)}), listed({TX(7634), TX(7635)}), listed({TX(7636), TX(7637)})})})}; invoke(t147559, NM(1487), SITE(100129), t147560, uint32_t(3)); }); });
return undefined;
}
// mat5 67484
Value f10988(Value q2_68711, Value K_68701, Value T5_68704) { 
return ({ const Value t148238 = K_68701; ({ const Value t148239[] = {({ const Value t148240 = T5_68704; ({ const Value t148241[] = {q2_68711}; invoke(t148240, NM(797), SITE(100593), t148241, uint32_t(1)); }); })}; invoke(t148238, NM(268), SITE(100594), t148239, uint32_t(1)); }); });
}
// function 68160
Value w11051(const Call& c) { (void)c;   const Value t_68981 = c.fn->held_()[0]; const double room8_68983 = num(c.fn->held_()[1]); const Value busy3_68984 = c.fn->held_()[2];  const Value t148696 = listOf(c[0]); Value h4_68989 = element(t148696, 0.0); const Value t148697 = listOf(element(t148696, 1.0)); Value what_68990 = element(t148697, 0.0); Value z_68991 = element(t148697, 1.0); Value i_68992 = c[1]; 
Value s2_68993 = ({ Value t148699 = add(get(t_68981, NM(78), SITE(100794)), Value(350.0)); add(t148699, Value((room8_68983 * num(({ Value t148698 = add(i_68992, Value(0.3)); add(t148698, Value((0.4 * num(h4_68989)))); }))))); });
for (Walk t148700(busy3_68984); t148700.next();) { Value q2_68994 = t148700.now();
if ((std::fabs(({ Value t148701 = get(q2_68994, NM(78), SITE(100795)); (num(t148701) - num(s2_68993)); })) < 190.0)) {
(void)(s2_68993 = ({ Value t148703 = get(q2_68994, NM(78), SITE(100796)); add(t148703, Value((({ Value t148702 = s2_68993; less(t148702, get(q2_68994, NM(78), SITE(100797)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1697), {what_68990, z_68991, s2_68993, Value(double(i32((num(h4_68989) * 10000.0)) | i32(0.0))), TX(222)});
}
// species 68886
Value w11097(const Call& c) { (void)c;     Value r_69087 = c[0]; 
return (less(r_69087, Value(0.7), 0) ? listed({TX(1929), Value(0.3), Value(0.8)}) : listed({TX(142), Value(0.5), Value(1.6)}));
}
// mudspires 70676
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_69986 = c[0]; Value i_69987 = c[1]; Value T5_69988 = c[2]; 
Value P16_69989 = ({ const Value t151160[] = {K_69986, T5_69988}; call(G.kit3_2336, undefined, t151160, uint32_t(2)); }); Value s2_69990 = get(i_69987, NM(144), SITE(102275));
for (Walk t151161(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t151161.next();) { const Value t151162 = listOf(t151161.now()); Value a2_69991 = element(t151162, 0.0); Value h4_69992 = element(t151162, 1.0); Value w_69993 = element(t151162, 2.0); Value e_69994 = element(t151162, 3.0);
{
Value l_69995 = listed({listed({Value((num(a2_69991) - (num(w_69993) * 0.72))), Value((-2.0))})}); Value c2_69996 = get(K_69986, NM(167), SITE(102276)); double n3_69997 = 7.0; double q0_69998 = (((num(({ const Value t151163[] = {s2_69990, e_69994}; call(G.hash_260, undefined, t151163, uint32_t(2)); })) - 0.5) * 0.2) * num(w_69993));
{ double q2_70000 = 0.0;
for (; (q2_70000 <= n3_69997); (q2_70000 = (q2_70000 + 1.0))) {
(void)({ const Value t151165 = l_69995; ({ const Value t151166[] = {listed({Value(({ Value t151169 = add(a2_69991, Value(((q0_69998 * q2_70000) / n3_69997))); (num(t151169) - ({ double t151168 = (num(w_69993) * (0.62 - (0.55 * Jpow((q2_70000 / n3_69997), 1.25)))); (t151168 * (0.93 + (0.16 * num(({ const Value t151167[] = {s2_69990, e_69994, Value(q2_70000)}; call(G.hash_260, undefined, t151167, uint32_t(3)); }))))); })); })), Value((num(h4_69992) * (q2_70000 / n3_69997)))})}; invoke(t151165, NM(2), SITE(102277), t151166, uint32_t(1)); }); });
} }
{ double q2_70001 = n3_69997;
for (; (q2_70001 >= 0.0); (q2_70001 = (q2_70001 - 1.0))) {
(void)({ const Value t151171 = l_69995; ({ const Value t151172[] = {listed({({ Value t151175 = add(a2_69991, Value(((q0_69998 * q2_70001) / n3_69997))); add(t151175, Value(({ double t151174 = (num(w_69993) * (0.62 - (0.55 * Jpow((q2_70001 / n3_69997), 1.25)))); (t151174 * (0.93 + (0.16 * num(({ const Value t151173[] = {s2_69990, e_69994, Value((q2_70001 + 20.0))}; call(G.hash_260, undefined, t151173, uint32_t(3)); }))))); }))); }), Value(({ double t151177 = (num(h4_69992) * (q2_70001 / n3_69997)); (t151177 * (0.97 + (0.05 * num(({ const Value t151176[] = {s2_69990, Value(q2_70001)}; call(G.hash_260, undefined, t151176, uint32_t(2)); }))))); }))})}; invoke(t151171, NM(2), SITE(102278), t151172, uint32_t(1)); }); });
} }
(void)({ const Value t151178 = l_69995; ({ const Value t151179[] = {listed({add(a2_69991, Value((num(w_69993) * 0.72))), Value((-2.0))})}; invoke(t151178, NM(2), SITE(102279), t151179, uint32_t(1)); }); });
(void)({ const Value t151180 = P16_69989; ({ const Value t151181[] = {l_69995, ({ const Value t151182 = K_69986; ({ const Value t151183[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t151182, NM(315), SITE(102280), t151183, uint32_t(2)); }); })}; invoke(t151180, NM(280), SITE(102281), t151181, uint32_t(2)); }); });
(void)({ const Value t151184 = c2_69996; invoke(t151184, NM(35), SITE(102282), nullptr, uint32_t(0)); });
(void)({ const Value t151185 = P16_69989; ({ const Value t151186[] = {l_69995}; invoke(t151185, NM(279), SITE(102283), t151186, uint32_t(1)); }); });
(void)({ const Value t151187 = c2_69996; invoke(t151187, NM(322), SITE(102284), nullptr, uint32_t(0)); });
{ double q2_70002 = 0.0;
for (; (q2_70002 < 5.0); (q2_70002 = (q2_70002 + 1.0))) {
{
double y_70003 = (num(h4_69992) * ({ double t151190 = (q2_70002 * 0.19); (t151190 + (0.07 * num(({ const Value t151189[] = {s2_69990, Value(q2_70002)}; call(G.hash_260, undefined, t151189, uint32_t(2)); })))); })); double y2_70004 = (y_70003 + (num(h4_69992) * (0.04 + (0.07 * num(({ const Value t151191[] = {s2_69990, e_69994, Value((q2_70002 + 40.0))}; call(G.hash_260, undefined, t151191, uint32_t(3)); }))))));
(void)({ const Value t151192 = P16_69989; ({ const Value t151193[] = {listed({listed({Value((num(a2_69991) - num(w_69993))), Value(y_70003)}), listed({Value((num(a2_69991) - (num(w_69993) * 0.2))), Value((y_70003 + 0.3))}), listed({add(a2_69991, Value((num(w_69993) * 0.3))), Value((y_70003 - 0.2))}), listed({add(a2_69991, w_69993), Value((y_70003 + 0.2))}), listed({add(a2_69991, w_69993), Value(y2_70004)}), listed({a2_69991, Value((y2_70004 + 0.4))}), listed({Value((num(a2_69991) - num(w_69993))), Value(y2_70004)})}), ({ const Value t151194 = K_69986; ({ const Value t151195[] = {({ const Value t151196 = get(K_69986, NM(198), SITE(102285)); ({ const Value t151197[] = {({ Value t151198 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t151198, double(i32(num(add(Value(q2_70002), e_69994))) & i32(3.0))); })}; invoke(t151196, NM(302), SITE(102286), t151197, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_69986, NM(198), SITE(102287)), NM(298), SITE(102288)))))))}; invoke(t151194, NM(268), SITE(102289), t151195, uint32_t(2)); }); }), Value(false)}; invoke(t151192, NM(280), SITE(102290), t151193, uint32_t(3)); }); });
}
} }
(void)({ const Value t151199 = P16_69989; ({ const Value t151200[] = {listed({listed({add(add(a2_69991, Value((num(w_69993) * 0.06))), Value(q0_69998)), Value((num(h4_69992) * 1.1))}), listed({add(a2_69991, w_69993), Value((num(h4_69992) * 1.1))}), listed({add(a2_69991, w_69993), Value((-2.0))}), listed({add(a2_69991, Value((num(w_69993) * 0.16))), Value((-2.0))}), listed({add(a2_69991, Value((num(w_69993) * 0.22))), Value((num(h4_69992) * 0.3))})}), Value(0.15)}; invoke(t151199, NM(285), SITE(102291), t151200, uint32_t(2)); }); });
(void)({ const Value t151201 = c2_69996; invoke(t151201, NM(40), SITE(102292), nullptr, uint32_t(0)); });
Value p_69999 = Value(array());
{ double q2_70005 = 0.0;
for (; (q2_70005 < 6.0); (q2_70005 = (q2_70005 + 1.0))) {
{
double u_70006 = ({ double t151204 = ((q2_70005 - 2.5) / 3.0); (t151204 + (0.2 * (num(({ const Value t151203[] = {s2_69990, e_69994, Value((q2_70005 + 60.0))}; call(G.hash_260, undefined, t151203, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t151205 = p_69999; ({ const Value t151206[] = {listed({listed({({ Value t151207 = add(a2_69991, Value(q0_69998)); add(t151207, Value(((u_70006 * num(w_69993)) * 0.06))); }), Value((num(h4_69992) * 0.88))}), listed({({ Value t151208 = add(a2_69991, Value((q0_69998 * 0.5))); add(t151208, Value(((u_70006 * num(w_69993)) * 0.32))); }), Value((num(h4_69992) * 0.44))}), listed({add(a2_69991, Value(((u_70006 * num(w_69993)) * 0.55))), Value(0.0)})})}; invoke(t151205, NM(2), SITE(102293), t151206, uint32_t(1)); }); });
}
} }
(void)({ const Value t151209 = P16_69989; ({ const Value t151210[] = {p_69999, ({ const Value t151211 = K_69986; ({ const Value t151212[] = {get(get(K_69986, NM(198), SITE(102294)), NM(79), SITE(102295)), Value(0.24)}; invoke(t151211, NM(268), SITE(102296), t151212, uint32_t(2)); }); }), Value(0.8)}; invoke(t151209, NM(281), SITE(102297), t151210, uint32_t(3)); }); });
if ((equal(e_69994, Value(2.0)) || equal(e_69994, Value(1.0)))) {
(void)({ const Value t151213[] = {K_69986, P16_69989, add(a2_69991, Value(q0_69998)), Value((num(h4_69992) - 0.5)), Value((num(w_69993) * 0.16)), Value((num(h4_69992) * 0.1)), add(s2_69990, e_69994), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2347, undefined, t151213, uint32_t(8)); });
}
}
}
return undefined;
}
// feedlot 70797
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_70071 = c[0]; Value i_70072 = c[1]; Value T5_70073 = c[2]; 
Value P16_70074 = ({ const Value t151394[] = {K_70071, T5_70073}; call(G.kit3_2336, undefined, t151394, uint32_t(2)); });
(void)({ const Value t151395 = P16_70074; ({ const Value t151396[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t151397 = K_70071; ({ const Value t151398[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t151397, NM(315), SITE(102410), t151398, uint32_t(2)); }); }), Value(false)}; invoke(t151395, NM(280), SITE(102411), t151396, uint32_t(3)); }); });
(void)({ const Value t151399 = P16_70074; ({ const Value t151400[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t151399, NM(84), SITE(102412), t151400, uint32_t(5)); }); });
(void)({ const Value t151401 = P16_70074; ({ const Value t151402[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t151401, NM(84), SITE(102413), t151402, uint32_t(5)); }); });
{ double e_70076 = 0.0;
for (; (e_70076 < 3.0); (e_70076 = (e_70076 + 1.0))) {
{
(void)({ const Value t151404 = P16_70074; ({ const Value t151405[] = {Value((20.0 + (e_70076 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t151404, NM(290), SITE(102414), t151405, uint32_t(5)); }); });
(void)({ const Value t151406 = P16_70074; ({ const Value t151407[] = {listed({listed({Value((20.0 + (e_70076 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_70076 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_70076 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t151406, NM(280), SITE(102415), t151407, uint32_t(2)); }); });
}
} }
(void)({ const Value t151408 = P16_70074; ({ const Value t151409[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t151408, NM(281), SITE(102416), t151409, uint32_t(3)); }); });
(void)({ const Value t151410 = K_70071; ({ const Value t151411[] = {({ Obj* t151412 = object(4); copyInto(t151412, i_70072); t151412->put(NM(78), Value((num(get(i_70072, NM(78), SITE(102417))) - 22.0))); t151412->put(NM(148), get(i_70072, NM(144), SITE(102418))); t151412->put(NM(165), get(T5_70073, NM(165), SITE(102419))); Value{t151412}; }), TX(6671), made(SHAPE(1290), {Value(16.0), Value(30.0), listed({listed({TX(1328)}), listed({TX(7953)}), listed({TX(1302), TX(7620)}), listed({TX(7954)})})})}; invoke(t151410, NM(1487), SITE(102420), t151411, uint32_t(3)); }); });
Value l_70075 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_70077 = (-56.0);
for (; (a2_70077 <= 18.0); (void)(a2_70077 = (a2_70077 + 5.0))) {
(void)({ const Value t151414 = l_70075; ({ const Value t151415[] = {listed({listed({Value(a2_70077), Value(0.0)}), listed({Value(a2_70077), Value(1.7)})})}; invoke(t151414, NM(2), SITE(102421), t151415, uint32_t(1)); }); });
} }
(void)({ const Value t151416 = P16_70074; ({ const Value t151417[] = {l_70075, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t151416, NM(281), SITE(102422), t151417, uint32_t(3)); }); });
(void)({ const Value t151418 = P16_70074; ({ const Value t151419[] = {({ const Value t151420 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t151421[] = {Value(function(w11263, "", 1, {}, 2))}; invoke(t151420, NM(16), SITE(102423), t151421, uint32_t(1)); }); }), get(P16_70074, NM(274), SITE(102424)), Value(1.2)}; invoke(t151418, NM(281), SITE(102425), t151419, uint32_t(3)); }); });
for (Walk t151422(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t151422.next();) { Value a2_70079 = t151422.now();
{
(void)({ const Value t151423 = P16_70074; ({ const Value t151424[] = {a2_70079, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t151423, NM(292), SITE(102426), t151424, uint32_t(4)); }); });
(void)({ const Value t151425 = P16_70074; ({ const Value t151426[] = {a2_70079, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t151425, NM(294), SITE(102427), t151426, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t151427[] = {K_70071}; call(G.day6_2337, undefined, t151427, uint32_t(1)); }))) {
{ double e_70080 = 0.0;
for (; (e_70080 < 5.0); (e_70080 = (e_70080 + 1.0))) {
(void)({ Value t151439 = get(K_70071, NM(167), SITE(102428)); Value t151440 = ({ const Value t151429 = P16_70074; ({ const Value t151430[] = {Value(({ double t151432 = ((-44.0) + (e_70080 * 16.0)); (t151432 + (4.0 * std::sin(({ double t151431 = (num(get(K_70071, NM(161), SITE(102429))) * 0.1); (t151431 + e_70080); })))); }))}; invoke(t151429, NM(122), SITE(102430), t151430, uint32_t(1)); }); }); Value t151441 = ({ const Value t151433 = P16_70074; ({ const Value t151434[] = {Value((2.0 + double(i32(e_70080) & i32(1.0))))}; invoke(t151433, NM(276), SITE(102431), t151434, uint32_t(1)); }); }); double t151442 = (6.0 * num(get(P16_70074, NM(270), SITE(102432)))); Value t151443 = ({ const Value t151435 = K_70071; ({ const Value t151436[] = {get(get(K_70071, NM(198), SITE(102433)), NM(308), SITE(102434)), ({ const Value t151437 = get(K_70071, NM(198), SITE(102435)); ({ const Value t151438[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t151437, NM(302), SITE(102436), t151438, uint32_t(1)); }); }), Value(0.5)}; invoke(t151435, NM(269), SITE(102437), t151436, uint32_t(3)); }); }); f70(t151439, t151440, t151441, t151442, t151443, Value(0.1), Value(e_70080)); });
} }
}
return undefined;
}
// function 70875
Value w11271(const Call& c) { (void)c;   const Value a2_70114 = c.fn->held_()[0];  Value __70115 = c[0]; Value e_70116 = c[1]; 
return listed({Value(({ Value t151561 = add(a2_70114, Value(3.0)); (num(t151561) - (3.05 * std::cos(((M_PI * num(e_70116)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_70116)) / 8.0)))))});
}
// hoops 71458
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_70512 = c[0]; Value q2_70513 = c[1]; Value T5_70514 = c[2]; 
Value P16_70515 = f140(K_70512, T5_70514, undefined); double u_70516 = Jmod((num(get(K_70512, NM(161), SITE(103114))) * 0.5), 1.0); Value a2_70517 = ({ const Value t152430[] = {Value((-1.6)), Value(2.3), ({ const Value t152431[] = {Value(u_70516), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152431, uint32_t(3)); })}; call(G.mix3_257, undefined, t152430, uint32_t(3)); }); double b_70518 = ((u_70516 < 0.5) ? (1.6 + ({ double t152434 = (7.4 * num(({ const Value t152432[] = {Value(u_70516), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152432, uint32_t(3)); }))); (t152434 * (1.0 - (0.62 * num(({ const Value t152433[] = {Value(u_70516), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152433, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_70516 - 0.5) * 9.0))) * 2.7) * (1.4 - u_70516)));
(void)({ const Value t152435 = P16_70515; ({ const Value t152436[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P16_70515, NM(274), SITE(103115)), Value(1.6)}; invoke(t152435, NM(281), SITE(103116), t152436, uint32_t(3)); }); });
(void)({ const Value t152437 = P16_70515; ({ const Value t152438[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t152437, NM(84), SITE(103117), t152438, uint32_t(5)); }); });
(void)({ const Value t152439 = P16_70515; ({ const Value t152440[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t152439, NM(281), SITE(103118), t152440, uint32_t(3)); }); });
(void)({ const Value t152441 = P16_70515; ({ const Value t152442[] = {a2_70517, Value(b_70518), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t152441, NM(267), SITE(103119), t152442, uint32_t(5)); }); });
(void)({ const Value t152443[] = {K_70512, q2_70513, Value((-2.0)), made(SHAPE(1744), {Value(1.0), ((u_70516 < 0.3) ? TX(1308) : TX(88)), Value(0.9)})}; call(G.one4_2362, undefined, t152443, uint32_t(4)); });
(void)({ const Value t152444[] = {K_70512, q2_70513, Value(0.6), made(SHAPE(1742), {Value((-1.0)), Value(0.86), TX(968)}), Value(1.0)}; call(G.one4_2362, undefined, t152444, uint32_t(5)); });
return undefined;
}
// cars3 72183
Value w11430(const Call& c) { (void)c;     Value K_70965 = c[0]; Value i_70966 = c[1]; Value z_70967 = c[2]; Value l_70968 = c[3]; 
for (Walk t153601(l_70968); t153601.next();) { const Value t153602 = listOf(t153601.now()); Value d_70969 = element(t153602, 0.0); Value k_70970 = element(t153602, 1.0); Value paint4_70971 = element(t153602, 2.0); Value t153603 = element(t153602, 3.0); if (t153603.undef()) t153603 = Value(1.0); Value dir_70972 = t153603; Value t153604 = element(t153602, 4.0); if (t153604.undef()) t153604 = Value(4.7); Value len2_70973 = t153604;
(void)({ const Value t153605 = K_70965; ({ const Value t153606[] = {made(SHAPE(462), {k_70970, add(get(i_70966, NM(78), SITE(103842)), d_70969), dir_70972, Value(0.0), len2_70973, paint4_70971, Value(0.0), Value(1.0), Value(true)}), z_70967, Value(function(w11431, "", 1, {z_70967, K_70965}, 2))}; invoke(t153605, NM(1515), SITE(103843), t153606, uint32_t(3)); }); });
}
return undefined;
}
// jackal 74126
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_71920 = c[0]; Value q2_71921 = c[1]; Value T5_71922 = c[2]; 
(void)f2761(K_71920, q2_71921, T5_71922, TX(8117), ({ const Value t155487[] = {T5_71922, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2456, undefined, t155487, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 74810
Value w11720(const Call& c) { (void)c;     Value a2_72423 = c[0]; 
return listed({listed({a2_72423, Value(0.5)}), listed({a2_72423, Value(3.4)})});
}
// function 75738
Value w11781(const Call& c) { (void)c;     Value __72805 = c[0]; Value e_72806 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_72806) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_72806) * 0.73))), Value(7.1)})});
}
// function 75884
Value w11801(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value c2_72882 = c.fn->held_()[1]; const Value i_72877 = c.fn->held_()[2];  Value n3_72898 = c[0]; Value X_72899 = c[1]; Value z_72900 = c[2]; Value o_72901 = c[3]; 
return f11798(X_72899, z_72900, Value(function(w11802, "", 0, {K_72876, n3_72898, X_72899, z_72900, o_72901}, 2)), c2_72882, K_72876, i_72877);
}
// function 78198
Value w12013(const Call& c) { (void)c;   const double a2_74007 = num(c.fn->held_()[0]); const double h4_74008 = num(c.fn->held_()[1]);  Value __74010 = c[0]; Value e_74011 = c[1]; 
return listed({listed({Value((a2_74007 - 12.0)), Value(((h4_74008 * num(e_74011)) / 7.0))}), listed({Value((a2_74007 + 12.0)), Value(((h4_74008 * num(e_74011)) / 7.0))})});
}
// floatvillage 79871
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74661 = c[0]; Value i_74662 = c[1]; Value T5_74663 = c[2]; 
const Value t163216 = T5_74663; needObject(t163216); Value r_74664 = get(t163216, NM(165), SITE(109813)); Value y_74665 = ({ const Value t163217 = K_74661; ({ const Value t163218[] = {Value(0.0), get(i_74662, NM(146), SITE(109814))}; invoke(t163217, NM(329), SITE(109815), t163218, uint32_t(2)); }); }); Value P16_74666 = ({ const Value t163219[] = {K_74661, get(T5_74663, NM(122), SITE(109816)), y_74665, get(T5_74663, NM(270), SITE(109817)), get(T5_74663, NM(49), SITE(109818))}; call(G.pen5_2532, undefined, t163219, uint32_t(5)); }); const Value t163220 = K_74661; needObject(t163220); Value c2_74667 = get(t163220, NM(167), SITE(109819)); Value L3_74668 = get(t163220, NM(198), SITE(109820)); double n3_74669 = (5.0 + double(i32((num(({ const Value t163221[] = {Value(1.0)}; call(r_74664, undefined, t163221, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_74670 = Value(array());
(void)({ const double t163222 = 0.9; set(c2_74667, NM(189), Value(t163222), SITE(109821)); t163222; });
double a2_74671 = ((-n3_74669) * 5.4);
{ double j_74675 = 0.0;
for (; (j_74675 < n3_74669); (j_74675 = (j_74675 + 1.0))) {
{
double w_74676 = (6.0 + (3.0 * num(({ const Value t163224[] = {Value((10.0 + j_74675))}; call(r_74664, undefined, t163224, uint32_t(1)); })))); bool school3_74677 = ({ double t163226 = j_74675; (t163226 == double(i32((num(({ const Value t163225[] = {Value(2.0)}; call(r_74664, undefined, t163225, uint32_t(1)); })) * n3_74669)) | i32(0.0))); }); double h4_74678 = (school3_74677 ? 3.0 : (2.3 + (0.4 * num(({ const Value t163227[] = {Value((20.0 + j_74675))}; call(r_74664, undefined, t163227, uint32_t(1)); }))))); Value wall5_74679 = ({ const Value t163228 = T5_74663; ({ const Value t163229[] = {(school3_74677 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t163231 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t163231, double(i32((num(({ const Value t163230[] = {Value((30.0 + j_74675))}; call(r_74664, undefined, t163230, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t163228, NM(275), SITE(109822), t163229, uint32_t(1)); }); }); double W9_74680 = (school3_74677 ? 11.0 : w_74676);
(void)({ const Value t163232[] = {K_74661, ({ const Value t163233 = P16_74666; ({ const Value t163234[] = {Value((a2_74671 + (W9_74680 / 2.0)))}; invoke(t163233, NM(122), SITE(109823), t163234, uint32_t(1)); }); }), add(y_74665, Value(1.0)), Value(((W9_74680 + 2.0) * num(get(T5_74663, NM(270), SITE(109824))))), Value((2.4 * num(get(T5_74663, NM(270), SITE(109825))))), Value(0.24)}; call(G.mirrorOf_2585, undefined, t163232, uint32_t(6)); });
(void)({ const Value t163235 = P16_74666; ({ const Value t163236[] = {Value((a2_74671 - 1.2)), Value((-0.1)), Value((W9_74680 + 2.4)), Value(0.45), ({ const Value t163237 = T5_74663; ({ const Value t163238[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t163237, NM(275), SITE(109826), t163238, uint32_t(1)); }); })}; invoke(t163235, NM(84), SITE(109827), t163236, uint32_t(5)); }); });
(void)({ const Value t163239 = P16_74666; ({ const Value t163240[] = {Value((a2_74671 - 1.4)), Value(0.35), Value((W9_74680 + 2.8)), Value(0.22), ({ const Value t163241 = T5_74663; ({ const Value t163242[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t163241, NM(275), SITE(109828), t163242, uint32_t(1)); }); })}; invoke(t163239, NM(84), SITE(109829), t163240, uint32_t(5)); }); });
(void)({ const Value t163243 = P16_74666; ({ const Value t163244[] = {Value(a2_74671), Value(0.57), Value(W9_74680), Value(h4_74678), wall5_74679}; invoke(t163243, NM(84), SITE(109830), t163244, uint32_t(5)); }); });
if (less(({ const Value t163245[] = {Value((40.0 + j_74675))}; call(r_74664, undefined, t163245, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163246 = P16_74666; ({ const Value t163247[] = {listed({listed({Value((a2_74671 - 0.7)), Value((h4_74678 + 0.4))}), listed({Value((a2_74671 + 0.4)), Value((h4_74678 + 1.9))}), listed({Value(((a2_74671 + W9_74680) - 0.4)), Value((h4_74678 + 1.9))}), listed({Value(((a2_74671 + W9_74680) + 0.7)), Value((h4_74678 + 0.4))})}), ({ const Value t163248 = T5_74663; ({ const Value t163249[] = {({ Value t163251 = G.TIN3_2574; element(t163251, double(i32((num(({ const Value t163250[] = {Value((50.0 + j_74675))}; call(r_74664, undefined, t163250, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163248, NM(275), SITE(109831), t163249, uint32_t(1)); }); })}; invoke(t163246, NM(280), SITE(109832), t163247, uint32_t(2)); }); });
} else {
(void)({ const Value t163252 = P16_74666; ({ const Value t163253[] = {listed({listed({Value((a2_74671 - 0.7)), Value((h4_74678 + 0.5))}), listed({Value((a2_74671 + (W9_74680 / 2.0))), Value((h4_74678 + 1.9))}), listed({Value(((a2_74671 + W9_74680) + 0.7)), Value((h4_74678 + 0.5))})}), ({ const Value t163254 = T5_74663; ({ const Value t163255[] = {({ Value t163257 = G.TIN3_2574; element(t163257, double(i32((num(({ const Value t163256[] = {Value((50.0 + j_74675))}; call(r_74664, undefined, t163256, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163254, NM(275), SITE(109833), t163255, uint32_t(1)); }); })}; invoke(t163252, NM(280), SITE(109834), t163253, uint32_t(2)); }); });
}
(void)({ const Value t163258 = P16_74666; ({ const Value t163259[] = {Value((a2_74671 + (W9_74680 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t163260[] = {K_74661, ({ const Value t163261[] = {Value((60.0 + j_74675))}; call(r_74664, undefined, t163261, uint32_t(1)); }), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t163260, uint32_t(3)); })}; invoke(t163258, NM(84), SITE(109835), t163259, uint32_t(5)); }); });
{ double e_74681 = 0.0;
for (; (e_74681 < (school3_74677 ? 4.0 : 1.0)); (e_74681 = (e_74681 + 1.0))) {
(void)({ const Value t163263 = P16_74666; ({ const Value t163264[] = {Value(({ double t163265 = a2_74671; (t163265 + (W9_74680 * (0.36 + (0.16 * e_74681)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t163266[] = {K_74661, ({ const Value t163267[] = {Value(({ double t163268 = (70.0 + j_74675); (t163268 + e_74681); }))}; call(r_74664, undefined, t163267, uint32_t(1)); }), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t163266, uint32_t(3)); })}; invoke(t163263, NM(84), SITE(109836), t163264, uint32_t(5)); }); });
} }
if (school3_74677) {
{
(void)({ const Value t163269 = P16_74666; ({ const Value t163270[] = {listed({listed({listed({Value(((a2_74671 + W9_74680) + 0.8)), Value(0.5)}), listed({Value(((a2_74671 + W9_74680) + 0.8)), Value(6.4)})})}), ({ const Value t163271 = T5_74663; ({ const Value t163272[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163271, NM(275), SITE(109837), t163272, uint32_t(1)); }); }), Value(1.1)}; invoke(t163269, NM(281), SITE(109838), t163270, uint32_t(3)); }); });
(void)({ const Value t163273 = P16_74666; ({ const Value t163274[] = {listed({listed({Value(((a2_74671 + W9_74680) + 0.8)), Value(6.4)}), listed({Value(({ double t163275 = ((a2_74671 + W9_74680) + 2.5); (t163275 + (0.15 * std::sin((num(get(K_74661, NM(161), SITE(109839))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_74671 + W9_74680) + 2.4)), Value(5.2)}), listed({Value(((a2_74671 + W9_74680) + 0.8)), Value(5.3)})}), ({ const Value t163276 = T5_74663; ({ const Value t163277[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t163276, NM(275), SITE(109840), t163277, uint32_t(1)); }); })}; invoke(t163273, NM(280), SITE(109841), t163274, uint32_t(2)); }); });
}
}
(void)({ const Value t163278 = l_74670; ({ const Value t163279[] = {listed({Value((a2_74671 + (W9_74680 * 0.2))), Value(2.6)})}; invoke(t163278, NM(2), SITE(109842), t163279, uint32_t(1)); }); });
if (less(({ const Value t163280[] = {Value((80.0 + j_74675))}; call(r_74664, undefined, t163280, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163281[] = {K_74661, P16_74666, Value(((a2_74671 + W9_74680) + 3.4)), Value(4.6), ({ const Value t163282 = T5_74663; ({ const Value t163283[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t163282, NM(275), SITE(109843), t163283, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t163281, uint32_t(5)); });
}
if ((less(get(T5_74663, NM(270), SITE(109844)), Value(2.0), 1) && less(({ const Value t163284[] = {Value((90.0 + j_74675))}; call(r_74664, undefined, t163284, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t163285[] = {K_74661, P16_74666, Value((a2_74671 + (W9_74680 * 0.5))), Value(((a2_74671 + W9_74680) + 0.9)), Value(1.8), ({ Value t163286 = get(i_74662, NM(144), SITE(109845)); add(t163286, Value(j_74675)); }), get(T5_74663, NM(275), SITE(109846))}; call(G.washing_2583, undefined, t163285, uint32_t(7)); });
}
(void)(a2_74671 = ({ double t163288 = a2_74671; (t163288 + ((W9_74680 + 3.6) + (less(({ const Value t163287[] = {Value((80.0 + j_74675))}; call(r_74664, undefined, t163287, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_74682 = (a2_74671 + 1.0);
(void)({ const Value t163289 = P16_74666; ({ const Value t163290[] = {({ const Value t163291 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163292[] = {Value(function(w12103, "", 1, {Value(b_74682)}, 2))}; invoke(t163291, NM(506), SITE(109847), t163292, uint32_t(1)); }); }), ({ const Value t163293 = T5_74663; ({ const Value t163294[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163293, NM(275), SITE(109848), t163294, uint32_t(1)); }); }), Value(1.2)}; invoke(t163289, NM(281), SITE(109849), t163290, uint32_t(3)); }); });
{ double e_74684 = 0.0;
for (; (e_74684 < 5.0); (e_74684 = (e_74684 + 1.0))) {
(void)({ const Value t163296 = P16_74666; ({ const Value t163297[] = {Value((b_74682 + (e_74684 * 3.0))), Value(0.12), Value(0.34), ({ const Value t163298 = T5_74663; ({ const Value t163299[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t163298, NM(275), SITE(109850), t163299, uint32_t(1)); }); })}; invoke(t163296, NM(267), SITE(109851), t163297, uint32_t(4)); }); });
} }
}
double run9_74672 = (Jmod((Jmod(({ double t163301 = (num(get(K_74661, NM(161), SITE(109852))) * 1.3); (t163301 + (60.0 * num(({ const Value t163300[] = {Value(3.0)}; call(r_74664, undefined, t163300, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_74673 = ({ const Value t163302[] = {K_74661, ({ Value t163303 = get(T5_74663, NM(122), SITE(109853)); add(t163303, Value((run9_74672 * num(get(T5_74663, NM(270), SITE(109854)))))); }), add(y_74665, Value(2.0)), get(T5_74663, NM(270), SITE(109855)), get(T5_74663, NM(49), SITE(109856))}; call(G.pen5_2532, undefined, t163302, uint32_t(5)); }); Value fade_74674 = ({ const Value t163304[] = {Value(std::fabs(run9_74672)), Value(65.0), Value(58.0)}; call(G.ease_259, undefined, t163304, uint32_t(3)); });
(void)({ const Value t163305 = c2_74667; const Value t163307 = get(t163305, NM(30), SITE(109857)); const double t163308 = (num(t163307) * num(fade_74674)); set(t163305, NM(30), Value(t163308), SITE(109858)); t163308; });
(void)({ const Value t163309[] = {K_74661, Q6_74673, Value(0.0), Value(5.0), ({ const Value t163310 = T5_74663; ({ const Value t163311[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t163310, NM(275), SITE(109859), t163311, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t163309, uint32_t(5)); });
if (less(get(T5_74663, NM(270), SITE(109860)), Value(1.5), 1)) {
{
(void)({ const Value t163312 = Q6_74673; ({ const Value t163313[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t163314 = T5_74663; ({ const Value t163315[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t163314, NM(275), SITE(109861), t163315, uint32_t(1)); }); })}; invoke(t163312, NM(280), SITE(109862), t163313, uint32_t(2)); }); });
(void)({ const Value t163316[] = {K_74661, ({ const Value t163317 = Q6_74673; ({ const Value t163318[] = {Value((-0.6))}; invoke(t163317, NM(122), SITE(109863), t163318, uint32_t(1)); }); }), ({ const Value t163319 = Q6_74673; ({ const Value t163320[] = {Value(0.35)}; invoke(t163319, NM(276), SITE(109864), t163320, uint32_t(1)); }); }), get(T5_74663, NM(270), SITE(109865)), Value(1.25), Value(0.28), get(i_74662, NM(146), SITE(109866))}; call(G.cone4_2577, undefined, t163316, uint32_t(7)); });
(void)({ const Value t163321 = Q6_74673; ({ const Value t163322[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_74661, NM(161), SITE(109867))) * 2.0))))), Value((-0.2))})})}), get(T5_74663, NM(49), SITE(109868)), Value(0.9)}; invoke(t163321, NM(281), SITE(109869), t163322, uint32_t(3)); }); });
}
}
(void)({ const double t163323 = 1.0; set(c2_74667, NM(30), Value(t163323), SITE(109870)); t163323; });
if (less(get(L3_74668, NM(230), SITE(109871)), Value(0.01), 1)) {
{
(void)({ const Value t163324[] = {K_74661, P16_74666, l_74670, G.KEROSENE_2573, Value(1.0), Value(2.6)}; call(G.lampRow_2588, undefined, t163324, uint32_t(6)); });
(void)({ const Value t163327 = ({ const Value t163325 = K_74661; ({ const Value t163326[] = {G.KEROSENE_2573, Value((0.2 * num(get(L3_74668, NM(230), SITE(109872)))))}; invoke(t163325, NM(268), SITE(109873), t163326, uint32_t(2)); }); }); set(c2_74667, NM(27), t163327, SITE(109874)); t163327; });
for (Walk t163328(l_74670); t163328.next();) { const Value t163329 = listOf(t163328.now()); Value x_74685 = element(t163329, 0.0);
(void)({ const Value t163330 = c2_74667; ({ const Value t163331[] = {Value((num(({ const Value t163332 = P16_74666; ({ const Value t163333[] = {x_74685}; invoke(t163332, NM(122), SITE(109875), t163333, uint32_t(1)); }); })) - 0.6)), add(y_74665, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t163330, NM(46), SITE(109876), t163331, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 80042
Value w12114(const Call& c) { (void)c;   const double a2_74781 = num(c.fn->held_()[0]);  Value q2_74782 = c[0]; 
return listed({listed({add(Value(a2_74781), q2_74782), Value(3.9)}), listed({add(Value(a2_74781), q2_74782), Value(5.6)})});
}
// ring7 80409
Value f12153(double k_75085, Value c2_75060, Value sd_75069, Value i_75058, double zn_75067, double zf_75066, Value K_75057, Value X_75065, Value H6_75068) { Globals& G = *now_; 
(void)({ const Value t164624 = c2_75060; invoke(t164624, NM(186), SITE(110637), nullptr, uint32_t(0)); });
{ double e_75086 = 0.0;
for (; (e_75086 <= 48.0); (e_75086 = (e_75086 + 1.0))) {
{
double g2_75087 = ({ double t164626 = (e_75086 / 48.0); (t164626 * G.TAU41_2603); }); double q2_75088 = (k_75085 * (1.0 + (0.1 * num(({ const Value t164627[] = {sd_75069, Value(double(i32(num(get(i_75058, NM(78), SITE(110638)))) | i32(0.0))), Value((((std::cos(g2_75087) * 1.7) + 9.0) + std::sin(g2_75087)))}; call(G.noise_261, undefined, t164627, uint32_t(3)); }))))); const Value t164630 = listOf(f12152(((std::cos(g2_75087) * 58.0) * q2_75088), ({ const Value t164628[] = {Value(zn_75067), Value(zf_75066), ({ const Value t164629[] = {Value((0.5 + ((0.5 * std::sin(g2_75087)) * q2_75088))), Value((-0.04)), Value(1.06)}; call(G.clamp4_256, undefined, t164629, uint32_t(3)); })}; call(G.mix3_257, undefined, t164628, uint32_t(3)); }), K_75057, X_75065, H6_75068)); Value x_75089 = element(t164630, 0.0); Value y_75090 = element(t164630, 1.0);
(void)({ const Value t164631 = c2_75060; const Value t164632 = element(t164631, (truthy(e_75086) ? TX(134) : TX(135))); ({ const Value t164633[] = {x_75089, y_75090}; call(t164632, t164631, t164633, uint32_t(2)); }); });
}
} }
(void)({ const Value t164634 = c2_75060; invoke(t164634, NM(191), SITE(110639), nullptr, uint32_t(0)); });
return undefined;
}
// dry 82650
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value d_76405 = c[0]; 
return Value(((0.24 * num(({ const Value t168143[] = {d_76405}; call(G.green2_2680, undefined, t168143, uint32_t(1)); }))) - 0.52));
}
// species 83249
Value w12368(const Call& c) { (void)c;     Value r_76424 = c[0]; 
return (less(r_76424, Value(0.44), 0) ? listed({TX(2076), Value(7.0), Value(12.0)}) : (less(r_76424, Value(0.7), 0) ? listed({TX(2077), Value(6.0), Value(10.0)}) : (less(r_76424, Value(0.88), 0) ? listed({TX(8167), Value(9.0), Value(15.0)}) : listed({TX(8176), Value(6.0), Value(10.0)}))));
}
// function 84149
Value w12447(const Call& c) { (void)c;     Value __76660 = c[0]; Value e_76661 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_76661) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_76661) * 2.0))), Value(2.2)})});
}
// steep 84254
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value X_76741 = c[0]; Value z_76742 = c[1]; Value base10_76743 = c[2]; Value k_76744 = c[3]; Value sd_76745 = c[4]; 
Value n3_76746 = ({ const Value t168980[] = {sd_76745, k_76744, X_76741, Value(((num(z_76742) * 0.42) + 230.0)), Value(((num(z_76742) * 0.15) + 70.0)), Value(((num(z_76742) * 0.05) + 22.0))}; call(G.N3_2745, undefined, t168980, uint32_t(6)); }); double off3_76747 = Jmax(0.0, (num(z_76742) - 38.0)); double s2_76748 = std::tanh(((num(({ const Value t168981[] = {sd_76745, Value(610.0), Value((num(X_76741) / 3000.0))}; call(G.noise_261, undefined, t168981, uint32_t(3)); })) * 1.9) + 0.35)); Value r_76749 = ({ const Value t168982[] = {sd_76745, add(k_76744, Value(100.0)), X_76741, Value(((num(z_76742) * 0.3) + 700.0))}; call(G.ridge5_2746, undefined, t168982, uint32_t(4)); });
if (less(z_76742, Value(60.0), 0)) {
return add(base10_76743, Value(((off3_76747 * 0.1) * s2_76748)));
}
Value near13_76750 = ({ Value t168984 = add(base10_76743, Value(((s2_76748 > 0.0) ? (((Jmin(off3_76747, 1300.0) * 0.28) * s2_76748) * (0.75 + (0.6 * num(n3_76746)))) : ((Jmax(((-off3_76747) * 0.34), (-170.0)) * (-s2_76748)) + ((Jmax(0.0, (off3_76747 - 700.0)) * 0.2) * num(({ const Value t168983[] = {Value((-s2_76748)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t168983, uint32_t(3)); }))))))); add(t168984, Value(((off3_76747 * 0.03) * num(n3_76746)))); });
return ({ const Value t168985[] = {near13_76750, ({ Value t168988 = ({ Value t168987 = ({ Value t168986 = add(base10_76743, Value(260.0)); add(t168986, Value((less(z_76742, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t168987, Value(((700.0 * num(r_76749)) * num(r_76749)))); }); add(t168988, Value((260.0 * num(n3_76746)))); }), ({ const Value t168989[] = {Value(std::log(num(z_76742))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_259, undefined, t168989, uint32_t(3)); })}; call(G.mix3_257, undefined, t168985, uint32_t(3)); });
}
// turn 85660
Value w12553(const Call& c) { (void)c;     Value t_76999 = c[0]; Value v_77000 = c[1]; Value half6_77001 = c[2]; 
double T5_77002 = ((2.0 * num(half6_77001)) / num(v_77000)); double q2_77003 = Jmod((Jmod((num(t_76999) / T5_77002), 2.0) + 2.0), 2.0);
return ((q2_77003 < 1.0) ? listed({Value((((q2_77003 * 2.0) - 1.0) * num(half6_77001))), Value(1.0)}) : listed({Value(((3.0 - (q2_77003 * 2.0)) * num(half6_77001))), Value((-1.0))}));
}
// parasail 85879
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K_77165 = c[0]; Value i_77166 = c[1]; Value T5_77167 = c[2]; 
const Value t169834 = K_77165; needObject(t169834); Value c2_77168 = get(t169834, NM(167), SITE(113660)); Value css12_77169 = get(t169834, NM(268), SITE(113661)); Value L3_77170 = get(t169834, NM(198), SITE(113662)); Value time_77171 = get(t169834, NM(161), SITE(113663)); double a2_77172 = (1.0 - num(({ const Value t169835[] = {get(L3_77170, NM(230), SITE(113664)), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t169835, uint32_t(3)); })));
if (((a2_77172 < 0.02) || less(get(get(K_77165, NM(158), SITE(113665)), NM(141), SITE(113666)), Value(0.3), 1))) {
return undefined;
}
double q__77173 = ({ double t169838 = (num(time_77171) * 0.045); (t169838 + (num(({ const Value t169836 = T5_77167; ({ const Value t169837[] = {Value(2.0)}; invoke(t169836, NM(165), SITE(113667), t169837, uint32_t(1)); }); })) * 6.0)); }); double u_77174 = (130.0 * std::sin(q__77173)); double lean5_77175 = std::cos(q__77173); double dir_77176 = ((lean5_77175 < 0.0) ? (-1.0) : 1.0); Value z_77177 = get(i_77166, NM(146), SITE(113668)); double m3_77178 = ({ Value t169839 = get(K_77165, NM(208), SITE(113669)); (num(t169839) / num(add(z_77177, get(K_77165, NM(319), SITE(113670))))); }); Value P16_77179 = ({ const Value t169840[] = {K_77165, ({ const Value t169841 = K_77165; ({ const Value t169842[] = {add(get(i_77166, NM(78), SITE(113671)), Value(u_77174)), z_77177}; invoke(t169841, NM(328), SITE(113672), t169842, uint32_t(2)); }); }), ({ const Value t169843 = K_77165; ({ const Value t169844[] = {Value(0.0), z_77177}; invoke(t169843, NM(329), SITE(113673), t169844, uint32_t(2)); }); }), Value((m3_77178 * 1.4)), get(T5_77167, NM(49), SITE(113674)), Value(dir_77176)}; call(G.pen5_2532, undefined, t169840, uint32_t(6)); });
(void)({ const Value t169845 = c2_77168; invoke(t169845, NM(35), SITE(113675), nullptr, uint32_t(0)); });
(void)({ const double t169846 = a2_77172; set(c2_77168, NM(30), Value(t169846), SITE(113676)); t169846; });
(void)({ const double t169847 = 0.9; set(c2_77168, NM(189), Value(t169847), SITE(113677)); t169847; });
(void)({ const Value t169848[] = {K_77165, P16_77179, Value(0.0), Value(9.0), ({ const Value t169849 = T5_77167; ({ const Value t169850[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t169849, NM(275), SITE(113678), t169850, uint32_t(1)); }); }), made(SHAPE(517), {Value(1.0)})}; call(G.boat2_2764, undefined, t169848, uint32_t(6)); });
(void)({ const Value t169851 = P16_77179; ({ const Value t169852[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t169853[] = {G.WHITE16_2766, Value((0.5 * std::fabs(lean5_77175)))}; call(css12_77169, undefined, t169853, uint32_t(2)); }), Value(false)}; invoke(t169851, NM(280), SITE(113679), t169852, uint32_t(3)); }); });
double x_77180 = ((-26.0) * std::fabs(lean5_77175)); double y_77181 = (22.0 + (1.5 * std::sin((num(time_77171) * 0.5))));
(void)({ const Value t169854 = P16_77179; ({ const Value t169855[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_77180), Value(y_77181)})}), listed({listed({Value(x_77180), Value(y_77181)}), listed({Value((x_77180 - 4.6)), Value((y_77181 + 7.0))})}), listed({listed({Value(x_77180), Value(y_77181)}), listed({Value((x_77180 + 4.6)), Value((y_77181 + 7.0))})}), listed({listed({Value(x_77180), Value(y_77181)}), listed({Value(x_77180), Value((y_77181 + 8.4))})})}), ({ const Value t169856[] = {get(K_77165, NM(49), SITE(113680)), Value(0.5)}; call(css12_77169, undefined, t169856, uint32_t(2)); }), Value(0.7)}; invoke(t169854, NM(281), SITE(113681), t169855, uint32_t(3)); }); });
{ double e_77182 = 0.0;
for (; (e_77182 < 6.0); (e_77182 = (e_77182 + 1.0))) {
{

(void)({ const Value t169858 = P16_77179; ({ const Value t169859[] = {listed({f12569(e_77182, x_77180, y_77181), f12569((e_77182 + 0.5), x_77180, y_77181), f12569((e_77182 + 1.0), x_77180, y_77181), listed({Value((x_77180 + (((e_77182 + 1.0) - 3.0) * 1.5))), Value((y_77181 + 7.4))}), listed({Value((x_77180 + ((e_77182 - 3.0) * 1.5))), Value((y_77181 + 7.4))})}), ({ const Value t169860 = T5_77167; ({ const Value t169861[] = {({ Value t169864 = G.SHADE_2773; element(t169864, ((Jmod(num(({ double t169863 = e_77182; add(Value(t169863), get(i_77166, NM(144), SITE(113683))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t169862 = get(i_77166, NM(144), SITE(113682)); add(t169862, Value((double(i32(e_77182) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t169860, NM(275), SITE(113684), t169861, uint32_t(1)); }); }), Value(false)}; invoke(t169858, NM(280), SITE(113685), t169859, uint32_t(3)); }); });
}
} }
(void)({ const Value t169865 = P16_77179; ({ const Value t169866[] = {Value((x_77180 - 0.3)), Value((y_77181 - 1.4)), Value(0.6), Value(1.4), ({ const Value t169867 = T5_77167; ({ const Value t169868[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t169867, NM(275), SITE(113686), t169868, uint32_t(1)); }); }), Value(false)}; invoke(t169865, NM(84), SITE(113687), t169866, uint32_t(6)); }); });
(void)({ const Value t169869 = c2_77168; invoke(t169869, NM(40), SITE(113688), nullptr, uint32_t(0)); });
return undefined;
}
// slough 87615
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78270 = c[0]; Value X_78271 = c[1]; 
Value q2_78272 = ({ const Value t173198[] = {sd_78270, Value(std::floor((num(X_78271) / G.POOL2_2864)))}; call(G.pool3_2865, undefined, t173198, uint32_t(2)); });
return Value((truthy(q2_78272) ? Jmax(0.0, (1.0 - (({ double t173199 = std::fabs((num(X_78271) - num(element(q2_78272, 0.0)))); (t173199 / num(element(q2_78272, 1.0))); }) / 0.9))) : 0.0));
}
// function 88853
Value w12800(const Call& c) { (void)c;   const double x02_78793 = num(c.fn->held_()[0]);  Value __78800 = c[0]; Value e_78801 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78793 / 42.0))), e_78801)) * 42.0));
}
// function 89354
Value w12854(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79152 = c.fn->held_()[0]; const Value u_79155 = c.fn->held_()[1]; const Value K_79151 = c.fn->held_()[2]; const Value T5_79153 = c.fn->held_()[3]; const Value f3_79154 = c.fn->held_()[4];   
{ double e_79157 = 0.0;
for (; (e_79157 < 5.0); (e_79157 = (e_79157 + 1.0))) {
{
double X_79158 = (num(({ Value t176050 = add(get(q2_79152, NM(78), SITE(117263)), u_79155); add(t176050, Value((e_79157 * 1.9))); })) - 4.0); Value P16_79159 = ({ const Value t176051[] = {K_79151, T5_79153, Value(X_79158), ({ Value t176052 = get(q2_79152, NM(146), SITE(117264)); add(t176052, Value((double(i32(e_79157) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2886, undefined, t176051, uint32_t(4)); }); Value c0_79160 = ({ const Value t176053[] = {({ Value t176055 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t176055, Jmod(double(i32(num(({ double t176054 = e_79157; add(Value(t176054), get(q2_79152, NM(148), SITE(117265))); }))) & i32(1023.0)), 5.0)); })}; call(f3_79154, undefined, t176053, uint32_t(1)); }); double b_79161 = (0.04 * std::sin(({ double t176056 = (num(get(K_79151, NM(161), SITE(117266))) * 1.4); (t176056 + e_79157); })));
(void)({ const Value t176057 = P16_79159; ({ const Value t176058[] = {listed({listed({Value((-0.8)), Value((0.1 + b_79161))}), listed({Value((-0.8)), Value((0.42 + b_79161)), Value(0.0), Value((0.42 + b_79161))}), listed({Value(0.8), Value((0.42 + b_79161)), Value(0.8), Value((0.1 + b_79161))}), listed({Value(0.7), Value(((-0.12) + b_79161)), Value(0.0), Value(((-0.12) + b_79161))}), listed({Value((-0.7)), Value(((-0.12) + b_79161)), Value((-0.8)), Value((0.1 + b_79161))})}), c0_79160}; invoke(t176057, NM(518), SITE(117267), t176058, uint32_t(2)); }); });
if ((e_79157 == 2.0)) {
{
(void)({ const Value t176059 = P16_79159; ({ const Value t176060[] = {Value((-0.32)), Value((0.3 + b_79161)), Value(0.64), Value(0.36), ({ const Value t176061[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_79154, undefined, t176061, uint32_t(1)); })}; invoke(t176059, NM(84), SITE(117268), t176060, uint32_t(5)); }); });
(void)({ const Value t176062 = P16_79159; ({ const Value t176063[] = {Value((-0.34)), Value((0.62 + b_79161)), Value(0.68), Value(0.1), ({ const Value t176064[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79154, undefined, t176064, uint32_t(1)); })}; invoke(t176062, NM(84), SITE(117269), t176063, uint32_t(5)); }); });
continue;
}
}
Value sk_79162 = ({ const Value t176065[] = {({ Value t176066 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t176066, Jmod(e_79157, 3.0)); })}; call(f3_79154, undefined, t176065, uint32_t(1)); });
(void)({ const Value t176067 = P16_79159; ({ const Value t176068[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_79161))}), listed({Value(0.3), Value((0.42 + b_79161))}), listed({Value(1.0), Value((0.36 + b_79161))})})}), sk_79162, Value(Jmax(1.4, (0.18 * num(get(P16_79159, NM(270), SITE(117270))))))}; invoke(t176067, NM(281), SITE(117271), t176068, uint32_t(3)); }); });
(void)({ const Value t176069 = P16_79159; ({ const Value t176070[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_79161))}), listed({Value(0.12), Value((0.46 + b_79161))})})}), ({ const Value t176071[] = {({ Value t176073 = G.SHADE_2773; element(t176073, Jmod(double(i32(num(({ double t176072 = e_79157; add(Value(t176072), get(q2_79152, NM(148), SITE(117272))); }))) & i32(1023.0)), 6.0)); })}; call(f3_79154, undefined, t176071, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P16_79159, NM(270), SITE(117273))))))}; invoke(t176069, NM(281), SITE(117274), t176070, uint32_t(3)); }); });
(void)({ const Value t176074 = P16_79159; ({ const Value t176075[] = {Value((-0.62)), Value((0.6 + b_79161)), Value(0.14), sk_79162, Value(false)}; invoke(t176074, NM(267), SITE(117275), t176075, uint32_t(5)); }); });
(void)({ const Value t176076 = P16_79159; ({ const Value t176077[] = {listed({listed({Value((-0.86)), Value((0.66 + b_79161))}), listed({Value((-0.62)), Value((0.82 + b_79161))}), listed({Value((-0.4)), Value((0.66 + b_79161))})}), ({ const Value t176078[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_79154, undefined, t176078, uint32_t(1)); }), Value(false)}; invoke(t176076, NM(280), SITE(117276), t176077, uint32_t(3)); }); });
}
} }
return undefined;
}
// palms 90044
Value w12933(const Call& c) { (void)c;     Value r_79547 = c[0]; 
return (less(r_79547, Value(0.5), 0) ? listed({TX(2140), Value(7.0), Value(13.0)}) : (less(r_79547, Value(0.72), 0) ? listed({TX(2151), Value(5.0), Value(10.0)}) : (less(r_79547, Value(0.84), 0) ? listed({TX(2141), Value(11.0), Value(17.0)}) : (less(r_79547, Value(0.94), 0) ? listed({TX(2187), Value(1.6), Value(3.4)}) : listed({TX(8602), Value(0.9), Value(1.8)})))));
}
// depthAt 91309
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value w_79738 = c[0]; Value s2_79739 = c[1]; 
Value t_79740 = get(({ const Value t177302[] = {w_79738, s2_79739}; call(G.chapter_2962, undefined, t177302, uint32_t(2)); }), NM(1022), SITE(118071));
return Value((truthy(t_79740) ? ({ Value t177305 = ({ const Value t177303[] = {Value((num(s2_79739) - num(get(t_79740, NM(78), SITE(118072))))), Value(45.0), Value(190.0)}; call(G.ease_259, undefined, t177303, uint32_t(3)); }); (num(t177305) * num(({ const Value t177304[] = {Value((num(get(t_79740, NM(76), SITE(118073))) - num(s2_79739))), Value(55.0), Value(190.0)}; call(G.ease_259, undefined, t177304, uint32_t(3)); }))); }) : 0.0));
}
// step2 91500
Value w13046(const Call& c) { (void)c;     Value q2_79872 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_79872)) / std::log(1.22)) - 0.02))));
}
// stall 92115
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80274 = c[0]; Value w_80275 = c[1]; Value h4_80276 = c[2]; Value sd_80277 = c[3]; 
Value A3_80278 = ({ Value t178344 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t178344, Jmod(num(sd_80277), 5.0)); });
for (Walk t178345(listed({Value((-1.55)), Value(1.5)})); t178345.next();) { Value x_80279 = t178345.now();
(void)({ const Value t178346 = B13_80274; ({ const Value t178347[] = {x_80279, Value(0.0), Value(0.07), Value(2.6), G.POST2_3021}; invoke(t178346, NM(84), SITE(118536), t178347, uint32_t(5)); }); });
}
(void)({ const Value t178348 = B13_80274; ({ const Value t178349[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t178348, NM(84), SITE(118537), t178349, uint32_t(5)); }); });
{ double r_80280 = 0.0;
for (; (r_80280 < 2.0); (r_80280 = (r_80280 + 1.0))) {
{ double i_80281 = 0.0;
for (; (i_80281 < 12.0); (i_80281 = (i_80281 + 1.0))) {
(void)({ const Value t178352 = B13_80274; ({ const Value t178353[] = {Value(({ double t178354 = ((-1.5) + (i_80281 * 0.27)); (t178354 + (r_80280 * 0.1)); })), Value((1.13 + (r_80280 * 0.15))), Value(0.13), ({ const Value t178355[] = {B13_80274, ((Jmod(num(sd_80277), 5.0) == 3.0) ? ({ Value t178356 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t178356, double(i32(i_80281) & i32(3.0))); }) : ({ Value t178358 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t178358, double(i32(num(add(Value(({ double t178357 = std::floor((i_80281 / 3.0)); (t178357 + r_80280); })), sd_80277))) & i32(3.0))); })), Value(0.8)}; call(G.dim_3007, undefined, t178355, uint32_t(3)); })}; invoke(t178352, NM(267), SITE(118538), t178353, uint32_t(4)); }); });
} }
} }
{ double e_80282 = 0.0;
for (; (e_80282 < 8.0); (e_80282 = (e_80282 + 1.0))) {
(void)({ const Value t178360 = B13_80274; ({ const Value t178361[] = {listed({listed({Value(((-1.6) + (e_80282 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_80282 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_80282 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_80282 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_80282) & i32(1.0))) ? A3_80278 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t178360, NM(280), SITE(118539), t178361, uint32_t(3)); }); });
} }
if (truthy(get(B13_80274, NM(153), SITE(118540)))) {
{
(void)({ const Value t178362 = B13_80274; ({ const Value t178363[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_2981}; invoke(t178362, NM(267), SITE(118541), t178363, uint32_t(4)); }); });
(void)({ const Value t178364 = B13_80274; ({ const Value t178365[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_2981, Value(0.6)}; invoke(t178364, NM(245), SITE(118542), t178365, uint32_t(5)); }); });
}
}
return undefined;
}
// stage 94874
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80764 = c[0]; Value w_80765 = c[1]; Value h4_80766 = c[2]; Value sd_80767 = c[3]; 
(void)({ const Value t179396[] = {B13_80764, G.HULL2_3121, G.DADO_3122}; call(G.base5_3120, undefined, t179396, uint32_t(3)); });
(void)({ const Value t179397[] = {B13_80764, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3124, undefined, t179397, uint32_t(5)); });
(void)({ const Value t179398 = B13_80764; ({ const Value t179399[] = {add(TX(8715), Value((Jmod(num(sd_80767), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t179398, NM(39), SITE(119247), t179399, uint32_t(7)); }); });
(void)({ const Value t179400 = B13_80764; ({ const Value t179401[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t179400, NM(84), SITE(119248), t179401, uint32_t(6)); }); });
(void)({ const Value t179402[] = {B13_80764, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3119, undefined, t179402, uint32_t(2)); });
(void)({ const Value t179403[] = {B13_80764, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3123, undefined, t179403, uint32_t(4)); });
return undefined;
}
// matsu 97949
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82117 = c[0]; 
double b_82118 = ((num(({ const Value t182794[] = {s2_82117, Value(1.0)}; call(G.hash_260, undefined, t182794, uint32_t(2)); })) - 0.5) * 0.5); Value m3_82120 = Value(array()); Value bark2_82121 = Value(array());
{ double i_82125 = 0.0;
for (; (i_82125 <= 8.0); (i_82125 = (i_82125 + 1.0))) {
(void)({ const Value t182796 = bark2_82121; ({ const Value t182797[] = {listed({Value(({ double t182798 = f13517(((i_82125 / 8.0) * 0.86), b_82118, s2_82117); (t182798 - (0.03 * (1.0 - (i_82125 / 11.0)))); })), Value(((i_82125 / 8.0) * 0.86))})}; invoke(t182796, NM(2), SITE(121174), t182797, uint32_t(1)); }); });
} }
{ double i_82126 = 8.0;
for (; (i_82126 >= 0.0); (i_82126 = (i_82126 - 1.0))) {
(void)({ const Value t182800 = bark2_82121; ({ const Value t182801[] = {listed({Value(({ double t182802 = f13517(((i_82126 / 8.0) * 0.86), b_82118, s2_82117); (t182802 + (0.03 * (1.0 - (i_82126 / 11.0)))); })), Value(((i_82126 / 8.0) * 0.86))})}; invoke(t182800, NM(2), SITE(121175), t182801, uint32_t(1)); }); });
} }
(void)({ const Value t182803 = m3_82120; ({ const Value t182804[] = {bark2_82121}; invoke(t182803, NM(2), SITE(121176), t182804, uint32_t(1)); }); });
double n3_82122 = 6.0;
{ double i_82127 = 0.0;
for (; (i_82127 < n3_82122); (i_82127 = (i_82127 + 1.0))) {
{
double u_82128 = (0.4 + ((0.56 * i_82127) / (n3_82122 - 1.0))); double d_82129 = (truthy(double(i32(i_82127) & i32(1.0))) ? 1.0 : (-1.0)); double w_82130 = ((0.27 * (1.15 - u_82128)) + 0.1); double x_82131 = ({ double t182806 = f13517((u_82128 * 0.86), b_82118, s2_82117); (t182806 + (((d_82129 * w_82130) * 0.72) * ((i_82127 == (n3_82122 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t182807 = m3_82120; ({ const Value t182808[] = {({ const Value t182809[] = {Value(f13517((u_82128 * 0.8), b_82118, s2_82117)), Value((u_82128 * 0.8)), Value(x_82131), Value((u_82128 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2543, undefined, t182809, uint32_t(6)); }), ({ const Value t182810[] = {Value(({ double t182811 = (num(s2_82117) * 11.0); (t182811 + i_82127); })), Value(x_82131), Value((u_82128 * 0.97)), Value(w_82130), Value((0.05 + (0.016 * num(({ const Value t182812[] = {s2_82117, Value(i_82127)}; call(G.hash_260, undefined, t182812, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2546, undefined, t182810, uint32_t(7)); }), ({ const Value t182813[] = {Value(({ double t182814 = (num(s2_82117) * 5.0); (t182814 + i_82127); })), Value((x_82131 + ((d_82129 * w_82130) * 0.2))), Value(((u_82128 * 0.97) + 0.035)), Value((w_82130 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2546, undefined, t182813, uint32_t(7)); })}; invoke(t182807, NM(2), SITE(121177), t182808, uint32_t(3)); }); });
}
} }
Value g_82123 = ({ const Value t182815[] = {m3_82120}; call(G.many3_2542, undefined, t182815, uint32_t(1)); });
(void)({ const Value t182816 = bark2_82121; set(g_82123, NM(236), t182816, SITE(121178)); t182816; });
(void)({ const double t182817 = 20.0; set(g_82123, NM(1462), Value(t182817), SITE(121179)); t182817; });
(void)({ const Value t182818 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f13517(0.3, b_82118, s2_82117) - 0.02)), Value(0.3)}), listed({Value((f13517(0.4, b_82118, s2_82117) - 0.34)), Value(0.42)}), listed({Value((f13517(0.6, b_82118, s2_82117) - 0.1)), Value(0.56)}), listed({Value((f13517(0.6, b_82118, s2_82117) - 0.26)), Value(0.68)}), listed({Value((f13517(0.8, b_82118, s2_82117) - 0.2)), Value(0.88)}), listed({Value(f13517(0.86, b_82118, s2_82117)), Value(1.0)}), listed({Value((f13517(0.8, b_82118, s2_82117) + 0.22)), Value(0.86)}), listed({Value((f13517(0.7, b_82118, s2_82117) + 0.06)), Value(0.72)}), listed({Value((f13517(0.6, b_82118, s2_82117) + 0.32)), Value(0.6)}), listed({Value((f13517(0.4, b_82118, s2_82117) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_82123, NM(368), t182818, SITE(121180)); t182818; });
return g_82123;
}
// toriipath 101053
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K_82934 = c[0]; Value i_82935 = c[1]; Value T5_82936 = c[2]; 
Value P16_82937 = ({ const Value t184366[] = {K_82934, T5_82936}; call(G.at7_3368, undefined, t184366, uint32_t(2)); }); Value s2_82938 = get(i_82935, NM(144), SITE(121920)); Value f3_82939 = ({ const Value t184367[] = {K_82934}; call(G.near6_2529, undefined, t184367, uint32_t(1)); }); double n3_82940 = 26.0; double dir_82941 = (less(({ const Value t184368 = T5_82936; ({ const Value t184369[] = {Value(1.0)}; invoke(t184368, NM(165), SITE(121921), t184369, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t184370[] = {K_82934, P16_82937, listed({listed({Value((-20.0)), Value(20.0), TX(2418)}), listed({Value((-13.0)), Value(24.0), TX(2418)}), listed({Value((-5.0)), Value(21.0), TX(2418)}), listed({Value(4.0), Value(25.0), TX(2418)}), listed({Value(12.0), Value(22.0), TX(2418)}), listed({Value(20.0), Value(19.0), TX(2418)})}), s2_82938}; call(G.trees_3373, undefined, t184370, uint32_t(4)); });

(void)({ const Value t184371 = P16_82937; ({ const Value t184372[] = {({ Arr* t184373 = array(4); t184373->push(listed({Value((num(element(f13657(Value(0.0), dir_82941), 0.0)) - (dir_82941 * 3.0))), Value((-1.0))})); spread(t184373, ({ const Value t184374 = global(NM(181), SITE(121922)); ({ const Value t184375[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13658, "", 2, {Value(dir_82941)}, 2))}; invoke(t184374, NM(139), SITE(121923), t184375, uint32_t(2)); }); })); t184373->push(listed({add(element(f13657(Value(1.0), dir_82941), 0.0), Value((dir_82941 * 4.0))), Value(10.6)})); t184373->push(listed({add(element(f13657(Value(1.0), dir_82941), 0.0), Value((dir_82941 * 9.0))), Value(8.0), add(element(f13657(Value(1.0), dir_82941), 0.0), Value((dir_82941 * 13.0))), Value((-1.0))})); Value{t184373}; }), ({ const Value t184376[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_82939, undefined, t184376, uint32_t(1)); })}; invoke(t184371, NM(518), SITE(121924), t184372, uint32_t(2)); }); });
(void)({ const Value t184377 = P16_82937; ({ const Value t184378[] = {listed({({ const Value t184379 = global(NM(181), SITE(121925)); ({ const Value t184380[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13659, "", 2, {Value(dir_82941)}, 2))}; invoke(t184379, NM(139), SITE(121926), t184380, uint32_t(2)); }); })}), ({ const Value t184381[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_82939, undefined, t184381, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P16_82937, NM(270), SITE(121927))))))}; invoke(t184377, NM(281), SITE(121928), t184378, uint32_t(3)); }); });
{ double e_82948 = n3_82940;
for (; (e_82948 >= 0.0); (e_82948 = (e_82948 - 1.0))) {
{
const Value t184383 = listOf(f13657(Value((e_82948 / n3_82940)), dir_82941)); Value x_82949 = element(t184383, 0.0); Value y_82950 = element(t184383, 1.0); Value h4_82951 = ({ const Value t184384[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_82948 / n3_82940)))}; call(G.mix3_257, undefined, t184384, uint32_t(3)); });
(void)({ const Value t184385 = get(K_82934, NM(167), SITE(121929)); invoke(t184385, NM(35), SITE(121930), nullptr, uint32_t(0)); });
(void)({ const Value t184386 = get(K_82934, NM(167), SITE(121931)); ({ const Value t184387[] = {Value(0.0), Value(({ double t184388 = (-num(y_82950)); (t184388 * num(get(P16_82937, NM(270), SITE(121932)))); }))}; invoke(t184386, NM(207), SITE(121933), t184387, uint32_t(2)); }); });
(void)({ const Value t184389[] = {K_82934, P16_82937, x_82949, h4_82951, ((Jmod(e_82948, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3246), made(SHAPE(1974), {Value(1.0)})}; call(G.torii_3272, undefined, t184389, uint32_t(6)); });
(void)({ const Value t184390 = get(K_82934, NM(167), SITE(121934)); invoke(t184390, NM(40), SITE(121935), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t184391[] = {K_82934, P16_82937, Value((num(element(f13657(Value(0.0), dir_82941), 0.0)) - (dir_82941 * 4.4))), Value(1.0)}; call(G.foxes_3394, undefined, t184391, uint32_t(4)); });
if (less(({ const Value t184392[] = {K_82934}; call(G.eve3_3261, undefined, t184392, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t184393(listed({Value(0.1), Value(0.35), Value(0.6)})); t184393.next();) { Value u_82952 = t184393.now();
{
const Value t184394 = listOf(f13657(u_82952, dir_82941)); Value x_82953 = element(t184394, 0.0); Value y_82954 = element(t184394, 1.0);
(void)({ const Value t184395[] = {K_82934, ({ const Value t184396 = P16_82937; ({ const Value t184397[] = {x_82953}; invoke(t184396, NM(122), SITE(121936), t184397, uint32_t(1)); }); }), ({ const Value t184398 = P16_82937; ({ const Value t184399[] = {add(y_82954, Value(2.4))}; invoke(t184398, NM(276), SITE(121937), t184399, uint32_t(1)); }); }), Value((4.0 * num(get(P16_82937, NM(270), SITE(121938))))), G.WARM24_3242, Value((0.4 * num(({ const Value t184400[] = {K_82934}; call(G.eve3_3261, undefined, t184400, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t184395, uint32_t(6)); });
}
}
}
if (less(get(get(K_82934, NM(198), SITE(121939)), NM(298), SITE(121940)), Value(0.3), 1)) {
(void)({ const Value t184401[] = {K_82934, ({ Value t184402 = get(i_82935, NM(78), SITE(121941)); add(t184402, element(f13657(Value(0.0), dir_82941), 0.0)); }), Value((num(get(i_82935, NM(146), SITE(121942))) - 0.4)), Value(2.0), s2_82938, Value(5.0), made(SHAPE(140), {TX(967)})}; call(G.crowd_3370, undefined, t184401, uint32_t(7)); });
}
return undefined;
}
// g 101596
double f13706(double x_83341) { 
return (((66.0 * std::exp((-Jpow(((x_83341 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_83341 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// tint 101911
Value w13728(const Call& c) { (void)c;   const Value f3_83483 = c.fn->held_()[0];  Value q2_83488 = c[0]; 
return (((equal(Value(kindOf(q2_83488)), TX(130)) && equal(element(q2_83488, 0.0), TX(550))) && equal(lengthOf(q2_83488, SITE(122754)), Value(7.0))) ? ({ const Value t185967[] = {f13726(q2_83488)}; call(f3_83483, undefined, t185967, uint32_t(1)); }) : q2_83488);
}
// busstop 102069
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K_83593 = c[0]; Value q2_83594 = c[1]; Value T5_83595 = c[2]; 
Value P16_83596 = ({ const Value t186233[] = {K_83593, T5_83595}; call(G.at8_3407, undefined, t186233, uint32_t(2)); }); Value f3_83597 = ({ const Value t186234[] = {K_83593}; call(G.near6_2529, undefined, t186234, uint32_t(1)); }); bool hut8_83598 = (less(({ const Value t186235 = T5_83595; ({ const Value t186236[] = {Value(1.0)}; invoke(t186235, NM(165), SITE(122883), t186236, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_83594, NM(146), SITE(122884)), Value(52.0), 0));
(void)({ const Value t186237 = P16_83596; ({ const Value t186238[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t186239[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83597, undefined, t186239, uint32_t(1)); })}; invoke(t186237, NM(280), SITE(122885), t186238, uint32_t(2)); }); });
(void)({ const Value t186240 = P16_83596; ({ const Value t186241[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t186242[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_83597, undefined, t186242, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P16_83596, NM(270), SITE(122886))))))}; invoke(t186240, NM(281), SITE(122887), t186241, uint32_t(3)); }); });
(void)({ const Value t186243 = P16_83596; ({ const Value t186244[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t186245[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_83597, undefined, t186245, uint32_t(1)); })}; invoke(t186243, NM(267), SITE(122888), t186244, uint32_t(4)); }); });
(void)({ const Value t186246 = P16_83596; ({ const Value t186247[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t186248[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_83597, undefined, t186248, uint32_t(1)); }), Value(false)}; invoke(t186246, NM(267), SITE(122889), t186247, uint32_t(5)); }); });
(void)({ const Value t186249 = P16_83596; ({ const Value t186250[] = {TX(8828), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t186251[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83597, undefined, t186251, uint32_t(1)); })}; invoke(t186249, NM(39), SITE(122890), t186250, uint32_t(5)); }); });
(void)({ const Value t186252 = P16_83596; ({ const Value t186253[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t186254[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_83597, undefined, t186254, uint32_t(1)); })}; invoke(t186252, NM(84), SITE(122891), t186253, uint32_t(5)); }); });
if (hut8_83598) {
{
(void)({ const Value t186255 = P16_83596; ({ const Value t186256[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t186257[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_83597, undefined, t186257, uint32_t(1)); })}; invoke(t186255, NM(84), SITE(122892), t186256, uint32_t(5)); }); });
(void)({ const Value t186258 = P16_83596; ({ const Value t186259[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t186260[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_83597, undefined, t186260, uint32_t(1)); }), Value(false)}; invoke(t186258, NM(84), SITE(122893), t186259, uint32_t(6)); }); });
(void)({ const Value t186261 = P16_83596; ({ const Value t186262[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t186263[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83597, undefined, t186263, uint32_t(1)); })}; invoke(t186261, NM(84), SITE(122894), t186262, uint32_t(5)); }); });
(void)({ const Value t186264 = P16_83596; ({ const Value t186265[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t186266[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_83597, undefined, t186266, uint32_t(1)); })}; invoke(t186264, NM(280), SITE(122895), t186265, uint32_t(2)); }); });
}
} else {
(void)({ const Value t186267 = P16_83596; ({ const Value t186268[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t186269[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_83597, undefined, t186269, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P16_83596, NM(270), SITE(122896))))))}; invoke(t186267, NM(281), SITE(122897), t186268, uint32_t(3)); }); });
}
Value t_83599 = ({ const Value t186270[] = {K_83593}; call(G.hourOf_3250, undefined, t186270, uint32_t(1)); });
if (((less(t_83599, Value(5.5), 1) && less(t_83599, Value(22.0), 0)) && less(({ const Value t186271 = T5_83595; ({ const Value t186272[] = {Value(2.0)}; invoke(t186271, NM(165), SITE(122898), t186272, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t186273 = K_83593; ({ const Value t186274[] = {add(get(q2_83594, NM(78), SITE(122899)), Value(0.4)), Value((num(get(q2_83594, NM(146), SITE(122900))) - 0.1)), ({ Obj* t186275 = object(3); copyInto(t186275, ({ const Value t186276 = K_83593; ({ const Value t186277[] = {get(q2_83594, NM(148), SITE(122901))}; invoke(t186276, NM(384), SITE(122902), t186277, uint32_t(1)); }); })); t186275->put(NM(151), TX(1214)); t186275->put(NM(152), Value((-1.0))); Value{t186275}; })}; invoke(t186273, NM(164), SITE(122903), t186274, uint32_t(3)); }); });
}
return undefined;
}
// r 102664
Value f13816(double n4_84050, Value q2_84030, Box* j_84035, double k_84037) { Globals& G = *now_; 
return ({ const Value t187674[] = {({ double t187675 = (num(get(q2_84030, NM(148), SITE(123759))) * 13.0); add(Value(t187675), j_84035->v); }), Value(k_84037), Value(n4_84050)}; call(G.hash_260, undefined, t187674, uint32_t(3)); });
}
// beside 104292
Value w13942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84621 = c[0]; Value z_84622 = c[1]; Value s2_84623 = c[2]; 
double l_84624 = 0.0;
{ double e_84625 = 0.0;
for (; (e_84625 < 7.0); (e_84625 = (e_84625 + 1.0))) {
{
Value p_84626 = ({ const Value t188919 = self; ({ const Value t188920[] = {s2_84623, G.P13_3493}; invoke(t188919, NM(54), SITE(124399), t188920, uint32_t(2)); }); }); double c2_84627 = std::cos(num(get(p_84626, NM(134), SITE(124400)))); double n3_84628 = std::sin(num(get(p_84626, NM(134), SITE(124401)))); double dx_84629 = (num(x_84621) - num(get(p_84626, NM(7), SITE(124402)))); double dz_84630 = (num(z_84622) - num(get(p_84626, NM(146), SITE(124403)))); double d_84631 = ((dx_84629 * n3_84628) - (dz_84630 * c2_84627));
(void)(l_84624 = ((dx_84629 * c2_84627) + (dz_84630 * n3_84628)));
if ((std::fabs(d_84631) < 0.01)) {
break;
}
(void)(s2_84623 = ({ Value t188923 = s2_84623; add(t188923, ({ const Value t188921[] = {Value((d_84631 / Jmax(0.12, (1.0 - ({ Value t188922 = get(p_84626, NM(87), SITE(124404)); (num(t188922) * l_84624); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_256, undefined, t188921, uint32_t(3)); })); }));
}
} }
return listed({s2_84623, Value(l_84624)});
}
// head6 106117
Value f14080(double d_85290, double k_85291, Value a2_85235, double s2_85248, double o_85249, Value g_85250, Value red_85241, Value L3_85233) { Globals& G = *now_; 
Value c2_85293 = ({ const Value t189945[] = {red_85241, Value(k_85291)}; call(G.dim4_3587, undefined, t189945, uint32_t(2)); }); Value l_85294 = listed({f14081(1.5, 10.6, a2_85235, s2_85248, d_85290, o_85249, g_85250), f14081(1.5, 12.2, a2_85235, s2_85248, d_85290, o_85249, g_85250), f14081((-1.6), 12.2, a2_85235, s2_85248, d_85290, o_85249, g_85250), f14081((-1.6), 10.6, a2_85235, s2_85248, d_85290, o_85249, g_85250)});
(void)({ const Value t189946 = L3_85233; ({ Arr* t189947 = array(3); spread(t189947, ((k_85291 == 1.0) ? ({ const Value t189948 = l_85294; invoke(t189948, NM(228), SITE(125128), nullptr, uint32_t(0)); }) : l_85294)); t189947->push(c2_85293); t189947->push(Value(3.0)); const Value t189947r = invoke(t189946, NM(1665), SITE(125129), t189947->a, uint32_t(t189947->n)); keep(t189947); t189947r; }); });
Value t_85295 = listed({f14081((-1.6), 9.9, a2_85235, s2_85248, d_85290, o_85249, g_85250), f14081((-1.6), 12.9, a2_85235, s2_85248, d_85290, o_85249, g_85250), f14081((-3.6), 11.4, a2_85235, s2_85248, d_85290, o_85249, g_85250), f14081((-3.6), 11.4, a2_85235, s2_85248, d_85290, o_85249, g_85250)});
(void)({ const Value t189949 = L3_85233; ({ Arr* t189950 = array(3); spread(t189950, ((k_85291 == 1.0) ? t_85295 : listed({element(t_85295, 1.0), element(t_85295, 0.0), element(t_85295, 2.0), element(t_85295, 3.0)}))); t189950->push(c2_85293); t189950->push(Value(3.0)); const Value t189950r = invoke(t189949, NM(1665), SITE(125130), t189950->a, uint32_t(t189950->n)); keep(t189950); t189950r; }); });
return undefined;
}
// flag 108094
Value w14214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86058 = c[0]; Value d_86059 = c[1]; Value h4_86060 = c[2]; Value c2_86061 = c[3]; Value t191065 = c[4]; if (t191065.undef()) t191065 = c2_86061; Value c22_86062 = t191065; 
(void)({ const Value t191066 = self; ({ const Value t191067[] = {X_86058, d_86059}; invoke(t191066, NM(54), SITE(125799), t191067, uint32_t(2)); }); });
(void)({ const Value t191068 = self; ({ const Value t191069[] = {X_86058, d_86059, Value(0.0), h4_86060, Value(0.07), get(G.C2_3689, NM(1760), SITE(125800))}; invoke(t191068, NM(494), SITE(125801), t191069, uint32_t(6)); }); });
{ double i_86063 = 0.0;
for (; (i_86063 < 3.0); (i_86063 = (i_86063 + 1.0))) {
(void)({ const Value t191071 = self; ({ const Value t191072[] = {listed({listed({add(X_86058, Value((i_86063 * 0.55))), Value(({ double t191073 = (num(h4_86060) - 1.0); (t191073 + (0.06 * double(i32(i_86063) & i32(1.0)))); })), d_86059}), listed({add(X_86058, Value(((i_86063 + 1.0) * 0.55))), Value(({ double t191074 = (num(h4_86060) - 1.0); (t191074 + (0.06 * double(i32((i_86063 + 1.0)) & i32(1.0)))); })), d_86059}), listed({add(X_86058, Value(((i_86063 + 1.0) * 0.55))), Value(({ double t191075 = (num(h4_86060) - 0.05); (t191075 + (0.06 * double(i32((i_86063 + 1.0)) & i32(1.0)))); })), d_86059}), listed({add(X_86058, Value((i_86063 * 0.55))), Value(({ double t191076 = (num(h4_86060) - 0.05); (t191076 + (0.06 * double(i32(i_86063) & i32(1.0)))); })), d_86059})}), ({ const Value t191077[] = {((i_86063 == 1.0) ? c22_86062 : c2_86061), Value((1.0 - (0.06 * i_86063)))}; call(G.dim8_3688, undefined, t191077, uint32_t(2)); })}; invoke(t191071, NM(804), SITE(125802), t191072, uint32_t(2)); }); });
} }
return undefined;
}
// q2 108527
Value f14255(double t_86401, Value X_86391, double lean5_86394, Value h4_86393) { 
return add(X_86391, Value(((((lean5_86394 * num(h4_86393)) * 0.3) * t_86401) * t_86401)));
}
// cane2 108659
Value f14272(Value X_86513, double d_86514, double h4_86515, double lean5_86516, Value K_86486, Value bam_86491) { Globals& G = *now_; if (missing(lean5_86516)) lean5_86516 = 0.0; 
(void)({ const Value t191954 = K_86486; ({ const Value t191955[] = {listed({listed({Value((num(X_86513) - 0.04)), Value(0.0), Value(d_86514)}), listed({add(X_86513, Value(0.04)), Value(0.0), Value(d_86514)}), listed({add(add(X_86513, Value(0.04)), Value(lean5_86516)), Value(h4_86515), Value(d_86514)}), listed({Value(((num(X_86513) - 0.04) + lean5_86516)), Value(h4_86515), Value(d_86514)})}), bam_86491}; invoke(t191954, NM(804), SITE(126192), t191955, uint32_t(2)); }); });
(void)({ const Value t191956 = K_86486; ({ const Value t191957[] = {listed({listed({X_86513, Value(0.0), Value((d_86514 - 0.04))}), listed({X_86513, Value(0.0), Value((d_86514 + 0.04))}), listed({add(X_86513, Value(lean5_86516)), Value(h4_86515), Value((d_86514 + 0.04))}), listed({add(X_86513, Value(lean5_86516)), Value(h4_86515), Value((d_86514 - 0.04))})}), ({ const Value t191958[] = {bam_86491, Value(0.8)}; call(G.dim8_3688, undefined, t191958, uint32_t(2)); })}; invoke(t191956, NM(804), SITE(126193), t191957, uint32_t(2)); }); });
return undefined;
}
// up 109029
Value w14308(const Call& c) { (void)c;      
return TX(8947);
}
// up 109091
Value w14310(const Call& c) { (void)c;     Value X_86747 = c[0]; 
return (less(X_86747, Value(150.0), 0) ? TX(8951) : TX(2495));
}
// build 109222
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value K_86777 = c[0]; Value X_86778 = c[1]; Value near13_86779 = c[2]; Value s2_86780 = c[3]; 
Value n3_86781 = get(K_86777, NM(153), SITE(126607)); bool L3_86782 = less(s2_86780, Value(0.0), 0); Value lime_86783 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_86784 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_86785 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_86786 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_86787 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_86788 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_86789 = get(get(K_86777, NM(1812), SITE(126608)), NM(335), SITE(126609)); Value h4_86791 = Value(function(w14317, "h4", 0, {n3_86781, s2_86780}, 2));
if (less(near13_86779, Value(0.1), 1)) {
{ Box* X02_86799 = box(Value((num(X_86778) - 3.4)));
for (bool t192786 = false;; t192786 = true) { if (t192786) { X02_86799 = box(X02_86799->v);  } if (!({ Value t192787 = X02_86799->v; less(t192787, add(X_86778, Value(30.0)), 0); })) break;
{
double w_86800 = (2.4 + ((5.5 * num(({ const Value t192788 = K_86777; invoke(t192788, NM(165), SITE(126610), nullptr, uint32_t(0)); }))) * num(near13_86779))); double e_86801 = ({ Value t192789 = add(X02_86799->v, Value(w_86800)); Jmin(num(t192789), num(add(X_86778, Value(30.4)))); }); Value kind3_86802 = element(({ const Value t192791 = ({ const Value t192790[] = {s2_86780}; call(G.runs3_3699, undefined, t192790, uint32_t(1)); }); ({ const Value t192792[] = {Value(function(w14318, "", 1, {Value(reinterpret_cast<uint64_t>(X02_86799), 0)}, 2))}; invoke(t192791, NM(386), SITE(126611), t192792, uint32_t(1)); }); }), 2.0); double d_86803 = ({ double t192794 = (equal(kind3_86802, TX(8948)) ? 1.7 : (equal(kind3_86802, TX(1508)) ? 3.0 : (equal(kind3_86802, TX(8401)) ? 1.1 : 0.95))); (t192794 + (0.5 * num(({ const Value t192793 = K_86777; invoke(t192793, NM(165), SITE(126612), nullptr, uint32_t(0)); })))); }); Value thick_86804 = ({ const Value t192795 = K_86777; invoke(t192795, NM(165), SITE(126613), nullptr, uint32_t(0)); });
if ((f14316(X02_86799->v, Value(e_86801), g_86789) && ({ Value t192797 = ({ const Value t192796 = K_86777; invoke(t192796, NM(165), SITE(126614), nullptr, uint32_t(0)); }); less(t192797, Value((0.35 + (0.65 * num(near13_86779)))), 0); }))) {
{
{ double x2_86806 = num(add(X02_86799->v, Value(0.3)));
for (; (x2_86806 < e_86801); (void)(x2_86806 = ({ double t192799 = x2_86806; (t192799 + (0.62 + (0.5 * num(({ const Value t192798 = K_86777; invoke(t192798, NM(165), SITE(126615), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_86802, TX(8948)) && less(({ const Value t192801 = K_86777; invoke(t192801, NM(165), SITE(126616), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t192802 = K_86777; ({ const Value t192803[] = {Value((x2_86806 - 0.3)), Value((x2_86806 + 0.3)), Value((d_86803 - 0.35)), Value(d_86803), Value(0.0), Value(0.42), ({ const Value t192804[] = {get(G.C2_3689, NM(3185), SITE(126617)), Value(0.9)}; call(G.dim8_3688, undefined, t192804, uint32_t(2)); })}; invoke(t192802, NM(84), SITE(126618), t192803, uint32_t(7)); }); });
(void)({ const Value t192805 = K_86777; ({ const Value t192806[] = {Value(x2_86806), Value((d_86803 - 0.2)), Value(0.44), Value(1.0)}; invoke(t192805, NM(1694), SITE(126619), t192806, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192807 = K_86777; ({ const Value t192808[] = {Value(x2_86806), Value((d_86803 + (0.5 * num(({ const Value t192809 = K_86777; invoke(t192809, NM(165), SITE(126620), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t192807, NM(1694), SITE(126621), t192808, uint32_t(3)); }); });
}
if ((less(thick_86804, Value(0.4), 1) && less(({ const Value t192810 = K_86777; invoke(t192810, NM(165), SITE(126622), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t192811 = K_86777; ({ const Value t192812[] = {Value((x2_86806 + 0.3)), Value(((d_86803 + 0.85) + (0.3 * num(({ const Value t192813 = K_86777; invoke(t192813, NM(165), SITE(126623), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t192811, NM(1694), SITE(126624), t192812, uint32_t(3)); }); });
}
if ((less(thick_86804, Value(0.82), 1) && less(({ const Value t192814 = K_86777; invoke(t192814, NM(165), SITE(126625), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t192815 = K_86777; ({ const Value t192816[] = {Value(x2_86806), Value((d_86803 + 1.6)), Value(0.66)}; invoke(t192815, NM(1694), SITE(126626), t192816, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_86799->v = Value(((e_86801 + 0.7) + ({ double t192818 = (3.6 * num(({ const Value t192817 = K_86777; invoke(t192817, NM(165), SITE(126627), nullptr, uint32_t(0)); }))); (t192818 * (1.3 - num(near13_86779))); }))));
}
} }
}
for (Walk t192819(listed({listed({Value(0.0), TX(8958)}), listed({get(K_86777, NM(317), SITE(126628)), TX(8958)})})); t192819.next();) { const Value t192820 = listOf(t192819.now()); Value Q6_86807 = element(t192820, 0.0); Value t_86808 = element(t192820, 1.0);
if ((less(Q6_86807, Value((num(X_86778) - 4.0)), 3) && less(Q6_86807, add(X_86778, Value(30.0)), 0))) {
{
(void)({ const Value t192821 = K_86777; ({ const Value t192822[] = {Q6_86807, Value(0.7)}; invoke(t192821, NM(54), SITE(126629), t192822, uint32_t(2)); }); });
(void)({ const Value t192823 = K_86777; ({ const Value t192824[] = {Value((num(Q6_86807) - 0.3)), add(Q6_86807, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_86783}; invoke(t192823, NM(84), SITE(126630), t192824, uint32_t(7)); }); });
(void)({ const Value t192825 = K_86777; ({ const Value t192826[] = {Value((num(Q6_86807) - 0.3)), add(Q6_86807, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t192825, NM(372), SITE(126631), t192826, uint32_t(6)); }); });
(void)({ const Value t192827 = K_86777; ({ const Value t192828[] = {t_86808, Q6_86807, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3689, NM(230), SITE(126632))}; invoke(t192827, NM(1810), SITE(126633), t192828, uint32_t(6)); }); });
(void)({ const Value t192829 = K_86777; ({ const Value t192830[] = {TX(8959), Q6_86807, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3689, NM(230), SITE(126634))}; invoke(t192829, NM(1810), SITE(126635), t192830, uint32_t(6)); }); });
}
}
}
Box* x_86792 = box(X_86778); Value end_86793 = add(X_86778, Value(25.0));

if ((L3_86782 && equal(n3_86781, Value((-1.0))))) {
{
(void)({ const Value t192831 = K_86777; ({ const Value t192832[] = {add(X_86778, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t192831, NM(2073), SITE(126636), t192832, uint32_t(3)); }); });
(void)({ const Value t192833 = K_86777; ({ const Value t192834[] = {add(X_86778, Value(23.0)), Value(2.8)}; invoke(t192833, NM(2636), SITE(126637), t192834, uint32_t(2)); }); });
(void)({ const Value t192835 = K_86777; ({ const Value t192836[] = {add(X_86778, Value(27.4)), Value(2.6)}; invoke(t192835, NM(1437), SITE(126638), t192836, uint32_t(2)); }); });
(void)({ const Value t192837 = K_86777; ({ const Value t192838[] = {add(X_86778, Value(12.0)), Value(2.6)}; invoke(t192837, NM(3195), SITE(126639), t192838, uint32_t(2)); }); });
(void)({ const Value t192839 = K_86777; ({ const Value t192840[] = {add(X_86778, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_86785, 3.0)}; invoke(t192839, NM(1206), SITE(126640), t192840, uint32_t(5)); }); });
{ double i_86811 = 0.0;
for (; (i_86811 < 4.0); (i_86811 = (i_86811 + 1.0))) {
(void)({ const Value t192842 = K_86777; ({ const Value t192843[] = {({ Value t192844 = add(X_86778, Value(3.0)); add(t192844, Value((i_86811 * 1.5))); }), Value(4.4), element(CHAIR_86788, i_86811)}; invoke(t192842, NM(722), SITE(126641), t192843, uint32_t(3)); }); });
} }
(void)(end_86793 = X_86778);
}
} else {
if ((L3_86782 && equal(n3_86781, Value(0.0)))) {
{
(void)({ const Value t192845 = K_86777; ({ const Value t192846[] = {Value((num(x_86792->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t192845, NM(2752), SITE(126642), t192846, uint32_t(3)); }); });
(void)({ const Value t192847 = K_86777; ({ const Value t192848[] = {add(x_86792->v, Value(4.0)), Value(3.4)}; invoke(t192847, NM(54), SITE(126643), t192848, uint32_t(2)); }); });
(void)({ const Value t192849 = K_86777; ({ const Value t192850[] = {add(x_86792->v, Value(1.4)), add(x_86792->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3689, NM(788), SITE(126644))}; invoke(t192849, NM(84), SITE(126645), t192850, uint32_t(7)); }); });
for (Walk t192851(listed({Value(1.02), Value(1.36)})); t192851.next();) { Value y_86812 = t192851.now();
(void)({ const Value t192852 = K_86777; ({ const Value t192853[] = {add(x_86792->v, Value(1.4)), add(y_86812, Value(0.12)), Value(3.38), add(x_86792->v, Value(6.4)), add(y_86812, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t192854[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_86812, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim8_3688, undefined, t192854, uint32_t(2)); })}; invoke(t192852, NM(85), SITE(126646), t192853, uint32_t(8)); }); });
}
(void)({ const Value t192855 = K_86777; ({ const Value t192856[] = {listed({add(x_86792->v, Value(3.4)), add(x_86792->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t192855, NM(1473), SITE(126647), t192856, uint32_t(3)); }); });
for (Walk t192857(listed({Value(1.5), Value(6.3)})); t192857.next();) { Value q2_86813 = t192857.now();
for (Walk t192858(listed({Value(3.45), Value(5.5)})); t192858.next();) { Value e_86814 = t192858.now();
(void)({ const Value t192859 = K_86777; ({ const Value t192860[] = {add(x_86792->v, q2_86813), e_86814, Value(1.0), Value(3.9), Value(0.08), bam_86784}; invoke(t192859, NM(494), SITE(126648), t192860, uint32_t(6)); }); });
}
}
(void)({ const Value t192861 = K_86777; ({ const Value t192862[] = {add(x_86792->v, Value(2.2)), add(x_86792->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3689, NM(788), SITE(126649))}; invoke(t192861, NM(84), SITE(126650), t192862, uint32_t(7)); }); });
(void)({ const Value t192863 = K_86777; ({ const Value t192864[] = {add(x_86792->v, Value(2.4)), add(x_86792->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t192863, NM(84), SITE(126651), t192864, uint32_t(7)); }); });
(void)({ const Value t192865 = K_86777; ({ const Value t192866[] = {add(x_86792->v, Value(3.2)), add(x_86792->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t192865, NM(84), SITE(126652), t192866, uint32_t(7)); }); });
(void)({ const Value t192867 = K_86777; ({ const Value t192868[] = {add(x_86792->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t192867, NM(1694), SITE(126653), t192868, uint32_t(5)); }); });
(void)({ const Value t192869 = K_86777; ({ const Value t192870[] = {add(x_86792->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t192869, NM(1694), SITE(126654), t192870, uint32_t(5)); }); });
(void)({ const Value t192871 = K_86777; ({ const Value t192872[] = {add(x_86792->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_86785, 0.0), Value(3.8)}; invoke(t192871, NM(1206), SITE(126655), t192872, uint32_t(6)); }); });
(void)({ const Value t192873 = K_86777; ({ const Value t192874[] = {add(x_86792->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t192873, NM(3196), SITE(126656), t192874, uint32_t(4)); }); });
(void)({ const Value t192875 = K_86777; ({ const Value t192876[] = {add(x_86792->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t192875, NM(3195), SITE(126657), t192876, uint32_t(4)); }); });
(void)({ const Value t192877 = K_86777; ({ const Value t192878[] = {add(x_86792->v, Value(9.0)), Value(5.2), Value(3.0), add(x_86792->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3689, NM(230), SITE(126658))}; invoke(t192877, NM(85), SITE(126659), t192878, uint32_t(8)); }); });
(void)({ const Value t192879 = K_86777; ({ const Value t192880[] = {add(x_86792->v, Value(15.0)), Value(4.6)}; invoke(t192879, NM(54), SITE(126660), t192880, uint32_t(2)); }); });
for (Walk t192881(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_86783}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t192881.next();) { const Value t192882 = listOf(t192881.now()); Value a2_86815 = element(t192882, 0.0); Value b_86816 = element(t192882, 1.0); Value y_86817 = element(t192882, 2.0); Value z_86818 = element(t192882, 3.0); Value q2_86819 = element(t192882, 4.0);
{
(void)({ const Value t192883 = K_86777; ({ const Value t192884[] = {listed({listed({add(x_86792->v, a2_86815), y_86817, Value(4.6)}), listed({add(x_86792->v, b_86816), add(y_86817, Value(0.07)), Value(4.6)}), listed({add(x_86792->v, b_86816), add(z_86818, Value(0.05)), Value(4.6)}), listed({add(x_86792->v, a2_86815), z_86818, Value(4.6)})}), q2_86819}; invoke(t192883, NM(804), SITE(126661), t192884, uint32_t(2)); }); });
(void)({ const Value t192885 = K_86777; ({ const Value t192886[] = {add(x_86792->v, a2_86815), add(x_86792->v, b_86816), add(y_86817, Value(0.8)), add(y_86817, Value(0.83)), Value(4.59), ({ const Value t192887[] = {q2_86819, Value(0.86)}; call(G.dim8_3688, undefined, t192887, uint32_t(2)); })}; invoke(t192885, NM(372), SITE(126662), t192886, uint32_t(6)); }); });
}
}
(void)({ const Value t192888 = K_86777; ({ const Value t192889[] = {TX(8960), add(x_86792->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t192888, NM(1810), SITE(126663), t192889, uint32_t(6)); }); });
(void)({ const Value t192890 = K_86777; ({ const Value t192891[] = {TX(8961), add(x_86792->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t192890, NM(1810), SITE(126664), t192891, uint32_t(6)); }); });
for (Walk t192892(listed({Value(10.9), Value(15.5), Value(19.9)})); t192892.next();) { Value q2_86820 = t192892.now();
(void)({ const Value t192893 = K_86777; ({ const Value t192894[] = {add(x_86792->v, q2_86820), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_86784}; invoke(t192893, NM(494), SITE(126665), t192894, uint32_t(6)); }); });
}
(void)({ const Value t192895 = K_86777; ({ const Value t192896[] = {add(x_86792->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t192895, NM(3196), SITE(126666), t192896, uint32_t(4)); }); });
(void)({ const Value t192897 = K_86777; ({ const Value t192898[] = {add(x_86792->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t192897, NM(1814), SITE(126667), t192898, uint32_t(4)); }); });
(void)(end_86793 = X_86778);
}
} else {
if ((!L3_86782 && equal(n3_86781, Value(0.0)))) {
{
(void)({ const Value t192899 = K_86777; ({ const Value t192900[] = {add(x_86792->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t192899, NM(3197), SITE(126668), t192900, uint32_t(4)); }); });
(void)({ const Value t192901 = K_86777; ({ const Value t192902[] = {x_86792->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_86785, 1.0), Value(4.2)}; invoke(t192901, NM(1206), SITE(126669), t192902, uint32_t(6)); }); });
(void)({ const Value t192903 = K_86777; ({ const Value t192904[] = {add(x_86792->v, Value(11.0)), Value(2.7)}; invoke(t192903, NM(3195), SITE(126670), t192904, uint32_t(2)); }); });
(void)({ const Value t192905 = K_86777; ({ const Value t192906[] = {add(x_86792->v, Value(12.0)), Value(3.4), element(PAINTS2_86787, 0.0), Value(9.0)}; invoke(t192905, NM(3198), SITE(126671), t192906, uint32_t(4)); }); });
(void)({ const Value t192907 = K_86777; ({ const Value t192908[] = {add(x_86792->v, Value(19.2)), Value(2.5)}; invoke(t192907, NM(2636), SITE(126672), t192908, uint32_t(2)); }); });
(void)(end_86793 = X_86778);
(void)(x_86792->v = add(X_86778, Value(29.6)));
(void)f14319(3.0, Value(function(w14320, "", 1, {K_86777, SHEET4_86785}, 2)), x_86792, g_86789);
}
} else {
if (equal(n3_86781, Value((L3_86782 ? 1.0 : 2.0)))) {
{
(void)f14319(7.0, Value(function(w14321, "", 1, {K_86777}, 2)), x_86792, g_86789);
(void)({ const Value t192909 = K_86777; ({ const Value t192910[] = {add(x_86792->v, Value(0.3)), Value(2.6), element(CHAIR_86788, 0.0)}; invoke(t192909, NM(722), SITE(126673), t192910, uint32_t(3)); }); });
(void)(x_86792->v = add(x_86792->v, Value(1.4)));
(void)({ const Value t192911 = K_86777; ({ const Value t192912[] = {x_86792->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t192911, NM(2752), SITE(126674), t192912, uint32_t(3)); }); });
(void)({ const Value t192913 = K_86777; ({ const Value t192914[] = {Value((num(x_86792->v) - 4.4)), Value((num(x_86792->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3689, NM(788), SITE(126675))}; invoke(t192913, NM(84), SITE(126676), t192914, uint32_t(7)); }); });
(void)({ const Value t192915 = K_86777; ({ const Value t192916[] = {listed({Value((num(x_86792->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t192915, NM(1473), SITE(126677), t192916, uint32_t(3)); }); });
{ double i_86823 = 0.0;
for (; (i_86823 < 6.0); (i_86823 = (i_86823 + 1.0))) {
(void)({ const Value t192918 = K_86777; ({ const Value t192919[] = {Value(({ double t192920 = (num(x_86792->v) - 4.0); (t192920 + (i_86823 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t192918, NM(1694), SITE(126678), t192919, uint32_t(4)); }); });
} }
(void)(x_86792->v = add(x_86792->v, Value(4.0)));
(void)(end_86793 = add(X_86778, Value(25.0)));
}
} else {
if (equal(n3_86781, Value((L3_86782 ? 2.0 : 1.0)))) {
{
(void)f14319(3.4, Value(function(w14322, "", 1, {K_86777, SHEET4_86785}, 2)), x_86792, g_86789);
(void)f14319(3.6, Value(function(w14323, "", 1, {K_86777, SHEET4_86785, PAINTS2_86787}, 2)), x_86792, g_86789);
(void)f14319(3.0, Value(function(w14324, "", 1, {K_86777, PAINTS2_86787}, 2)), x_86792, g_86789);
(void)({ const Value t192921 = K_86777; ({ const Value t192922[] = {x_86792->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t192921, NM(1814), SITE(126679), t192922, uint32_t(4)); }); });
(void)({ const Value t192923 = K_86777; ({ const Value t192924[] = {add(x_86792->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t192923, NM(1814), SITE(126680), t192924, uint32_t(4)); }); });
(void)(x_86792->v = add(x_86792->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t192925 = x_86792->v; less(t192925, end_86793, 0); })) {
{
Value q2_86829 = ({ const Value t192926 = K_86777; invoke(t192926, NM(165), SITE(126681), nullptr, uint32_t(0)); });
if (({ Value t192928 = ({ const Value t192927 = K_86777; invoke(t192927, NM(165), SITE(126682), nullptr, uint32_t(0)); }); less(t192928, Value((0.25 + (0.75 * num(near13_86779)))), 1); })) {
{
(void)(x_86792->v = ({ Value t192930 = x_86792->v; add(t192930, Value((5.0 + (3.0 * num(({ const Value t192929 = K_86777; invoke(t192929, NM(165), SITE(126683), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_86829, Value(0.2), 0)) {
(void)f14319(8.0, Value(function(w14325, "", 1, {K_86777, PAINTS2_86787}, 2)), x_86792, g_86789);
} else {
if (less(q2_86829, Value(0.33), 0)) {
(void)f14319(6.4, Value(function(w14326, "", 1, {K_86777}, 2)), x_86792, g_86789);
} else {
if (less(q2_86829, Value(0.46), 0)) {
(void)f14319(6.0, Value(function(w14327, "", 1, {K_86777}, 2)), x_86792, g_86789);
} else {
if (less(q2_86829, Value(0.58), 0)) {
(void)f14319(5.0, Value(function(w14328, "", 1, {K_86777, SHEET4_86785, CHAIR_86788}, 2)), x_86792, g_86789);
} else {
if (less(q2_86829, Value(0.68), 0)) {
(void)f14319(3.4, Value(function(w14329, "", 1, {K_86777, SHEET4_86785}, 2)), x_86792, g_86789);
} else {
if (less(q2_86829, Value(0.78), 0)) {
(void)f14319(4.4, Value(function(w14330, "", 1, {K_86777, lime_86783}, 2)), x_86792, g_86789);
} else {
if (less(q2_86829, Value(0.88), 0)) {
(void)f14319(8.0, Value(function(w14331, "", 1, {K_86777}, 2)), x_86792, g_86789);
} else {
(void)f14319(4.0, Value(function(w14332, "", 1, {K_86777}, 2)), x_86792, g_86789);
}
}
}
}
}
}
}
}
}
if (less(X_86778, add(get(K_86777, NM(317), SITE(126684)), Value(90.0)), 0)) {
{

Value k_86844 = (L3_86782 ? n3_86781 : ({ Value t192932 = ({ Value t192931 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t192931, Jmod(num(add(n3_86781, Value(40.0))), 4.0)); }); add(t192932, Value((less(n3_86781, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_86844, Value((-1.0))) || equal(k_86844, Value((-2.0))))) {
{
(void)({ Value t192933 = add(X_86778, Value(1.0)); f14334(t192933, 9.5, 0.0, made(SHAPE(2017), {Value(0.8), Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ const Value t192934 = K_86777; ({ const Value t192935[] = {add(X_86778, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t192934, NM(296), SITE(126685), t192935, uint32_t(4)); }); });
(void)({ Value t192936 = add(X_86778, Value(18.0)); f14334(t192936, 15.0, 1.0, made(SHAPE(2018), {Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
}
} else {
if (equal(k_86844, Value(0.0))) {
{
(void)({ Value t192937 = add(X_86778, Value(0.4)); f14334(t192937, 11.0, 0.0, made(SHAPE(2017), {Value(0.9), Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ const Value t192938 = K_86777; ({ const Value t192939[] = {add(X_86778, Value(15.0)), Value(19.0)}; invoke(t192938, NM(1482), SITE(126686), t192939, uint32_t(2)); }); });
(void)({ const Value t192940 = K_86777; ({ const Value t192941[] = {add(X_86778, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t192940, NM(296), SITE(126687), t192941, uint32_t(4)); }); });
(void)({ Value t192942 = add(X_86778, Value(23.5)); f14334(t192942, 12.5, 1.0, made(SHAPE(2018), {Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ const Value t192943 = K_86777; ({ const Value t192944[] = {add(X_86778, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t192943, NM(296), SITE(126688), t192944, uint32_t(4)); }); });
}
} else {
if (equal(k_86844, Value(1.0))) {
{
double w_86858 = ({ Value t192945 = add(X_86778, Value(1.0)); f14334(t192945, 7.6, 0.0, made(SHAPE(2019), {Value(1.0), Value(1.0), Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ Value t192946 = add(add(X_86778, Value(2.6)), Value(w_86858)); f14334(t192946, 8.6, 1.0, made(SHAPE(2020), {Value(0.7), Value(0.7)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ const Value t192947 = K_86777; ({ const Value t192948[] = {add(X_86778, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192947, NM(296), SITE(126689), t192948, uint32_t(4)); }); });
(void)({ Value t192949 = add(X_86778, Value(22.0)); f14334(t192949, 13.0, 2.0, made(SHAPE(2018), {Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
}
} else {
if (equal(k_86844, Value(2.0))) {
{
(void)({ const Value t192950 = K_86777; ({ const Value t192951[] = {add(X_86778, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t192950, NM(3199), SITE(126690), t192951, uint32_t(3)); }); });
(void)({ const Value t192952 = K_86777; ({ const Value t192953[] = {add(X_86778, Value(7.0)), add(X_86778, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t192954[] = {get(G.C2_3689, NM(3183), SITE(126691)), Value(0.95)}; call(G.dim8_3688, undefined, t192954, uint32_t(2)); })}; invoke(t192952, NM(84), SITE(126692), t192953, uint32_t(7)); }); });
(void)f14333(add(X_86778, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_86791, near13_86779, K_86777);
(void)({ Value t192955 = add(X_86778, Value(19.5)); f14334(t192955, 9.0, 0.0, made(SHAPE(2021), {Value(1.0), Value(0.6)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
}
} else {
if (equal(k_86844, Value(3.0))) {
{
(void)({ const Value t192956 = K_86777; ({ const Value t192957[] = {add(X_86778, Value(17.0)), Value(22.0)}; invoke(t192956, NM(552), SITE(126693), t192957, uint32_t(2)); }); });
(void)({ Value t192958 = add(X_86778, Value(1.0)); f14334(t192958, 10.0, 0.0, made(SHAPE(2018), {Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ Value t192959 = add(X_86778, Value(9.0)); f14334(t192959, 12.5, 1.0, made(SHAPE(2022), {Value(1.0), Value(1.0), Value(0.6)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
(void)({ const Value t192960 = K_86777; ({ const Value t192961[] = {add(X_86778, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t192960, NM(296), SITE(126694), t192961, uint32_t(4)); }); });
}
} else {
{
Value v_86859 = ({ const Value t192962[] = {Value(9.0)}; call(h4_86791, undefined, t192962, uint32_t(1)); });
if (less(v_86859, Value(0.55), 0)) {
(void)({ Value t192969 = ({ Value t192964 = add(X_86778, Value(2.0)); add(t192964, Value((6.0 * num(({ const Value t192963[] = {Value(10.0)}; call(h4_86791, undefined, t192963, uint32_t(1)); }))))); }); double t192970 = (9.0 + (5.0 * num(({ const Value t192965[] = {Value(11.0)}; call(h4_86791, undefined, t192965, uint32_t(1)); })))); f14334(t192969, t192970, 0.0, made(SHAPE(2023), {Value(0.5), Value(less(({ const Value t192966[] = {Value(12.0)}; call(h4_86791, undefined, t192966, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t192967[] = {Value(12.0)}; call(h4_86791, undefined, t192967, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t192968[] = {Value(13.0)}; call(h4_86791, undefined, t192968, uint32_t(1)); }), Value(0.4), 0))}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
}
if (less(v_86859, Value(0.4), 1)) {
(void)({ const Value t192971 = K_86777; ({ const Value t192972[] = {({ Value t192974 = add(X_86778, Value(16.0)); add(t192974, Value((4.0 * num(({ const Value t192973[] = {Value(14.0)}; call(h4_86791, undefined, t192973, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t192975[] = {Value(15.0)}; call(h4_86791, undefined, t192975, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t192976[] = {Value(16.0)}; call(h4_86791, undefined, t192976, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192971, NM(296), SITE(126695), t192972, uint32_t(4)); }); });
}
if (less(v_86859, Value(0.3), 0)) {
(void)({ Value t192978 = add(X_86778, Value(21.0)); double t192979 = (13.0 + (4.0 * num(({ const Value t192977[] = {Value(17.0)}; call(h4_86791, undefined, t192977, uint32_t(1)); })))); f14334(t192978, t192979, 1.0, made(SHAPE(2024), {Value(1.0)}), h4_86791, K_86777, WALLS_86786, n3_86781, L3_86782, PAINTS2_86787, near13_86779); });
}
if ((Jmod(num(n3_86781), 5.0) == 2.0)) {
(void)({ const Value t192980 = K_86777; ({ const Value t192981[] = {add(X_86778, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t192980, NM(3199), SITE(126696), t192981, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_86845 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_86860 = 0.0;
for (; (r_86860 < 3.0); (r_86860 = (r_86860 + 1.0))) {
{ double i_86861 = 0.0;
for (; (i_86861 < 2.0); (i_86861 = (i_86861 + 1.0))) {
{
Value c2_86862 = element(CROP_86845, double(i32((num(({ const Value t192984[] = {Value(20.0), Value(r_86860), Value(i_86861)}; call(h4_86791, undefined, t192984, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_86860 == 0.0) && less(element(c2_86862, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t192985 = K_86777; ({ const Value t192986[] = {Value(({ double t192987 = (num(X_86778) - 3.6); (t192987 + (i_86861 * 17.0)); })), Value(({ double t192989 = (28.0 + (r_86860 * 13.0)); (t192989 + (2.0 * num(({ const Value t192988[] = {Value(21.0), Value(r_86860), Value(i_86861)}; call(h4_86791, undefined, t192988, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_86862, 0.0), ({ const Value t192990[] = {element(c2_86862, 1.0), Value((0.94 + (0.12 * num(({ const Value t192991[] = {Value(22.0), Value(r_86860), Value(i_86861)}; call(h4_86791, undefined, t192991, uint32_t(3)); })))))}; call(G.dim8_3688, undefined, t192990, uint32_t(2)); })}; invoke(t192985, NM(3200), SITE(126697), t192986, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t192992[] = {Value(23.0)}; call(h4_86791, undefined, t192992, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192993 = K_86777; ({ const Value t192994[] = {add(X_86778, Value((26.0 * num(({ const Value t192995[] = {Value(24.0)}; call(h4_86791, undefined, t192995, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t192993, NM(296), SITE(126698), t192994, uint32_t(4)); }); });
}
}
}
if (less(X_86778, Value(330.0), 0)) {
{
for (Walk t192996(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t192996.next();) { Value a2_86863 = t192996.now();
{
(void)({ const Value t192997 = K_86777; ({ const Value t192998[] = {add(X_86778, a2_86863), Value(2.3)}; invoke(t192997, NM(54), SITE(126699), t192998, uint32_t(2)); }); });
double lean5_86864 = (0.3 * (num(({ const Value t192999[] = {Value(30.0), a2_86863}; call(h4_86791, undefined, t192999, uint32_t(2)); })) - 0.5));
(void)({ const Value t193000 = K_86777; ({ const Value t193001[] = {listed({listed({Value((num(add(X_86778, a2_86863)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_86778, a2_86863), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_86778, a2_86863), Value(0.04)), Value(lean5_86864)), Value((4.5 + (0.3 * num(({ const Value t193002 = K_86777; invoke(t193002, NM(165), SITE(126700), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_86778, a2_86863)) - 0.04) + lean5_86864)), Value(4.5), Value(2.3)})}), bam_86784}; invoke(t193000, NM(804), SITE(126701), t193001, uint32_t(2)); }); });
(void)({ const Value t193003 = K_86777; ({ const Value t193004[] = {listed({listed({add(X_86778, a2_86863), Value(0.0), Value(2.26)}), listed({add(X_86778, a2_86863), Value(0.0), Value(2.34)}), listed({add(add(X_86778, a2_86863), Value(lean5_86864)), Value(4.5), Value(2.34)}), listed({add(add(X_86778, a2_86863), Value(lean5_86864)), Value(4.5), Value(2.26)})}), ({ const Value t193005[] = {bam_86784, Value(0.8)}; call(G.dim8_3688, undefined, t193005, uint32_t(2)); })}; invoke(t193003, NM(804), SITE(126702), t193004, uint32_t(2)); }); });
if (less(({ const Value t193006[] = {Value(31.0), a2_86863}; call(h4_86791, undefined, t193006, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t193007 = K_86777; ({ const Value t193008[] = {add(X_86778, a2_86863), add(add(X_86778, a2_86863), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t193009 = K_86777; invoke(t193009, NM(165), SITE(126703), nullptr, uint32_t(0)); })))))}; invoke(t193007, NM(3192), SITE(126704), t193008, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_86781), 2.0) == 0.0)) {
(void)({ const Value t193010 = K_86777; ({ const Value t193011[] = {Value((num(X_86778) - 2.6)), Value(2.9)}; invoke(t193010, NM(3188), SITE(126705), t193011, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_86781), 3.0) == 1.0)) {
(void)({ const Value t193012 = K_86777; ({ const Value t193013[] = {add(X_86778, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t193014 = K_86777; ({ const Value t193015[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3689, NM(363), SITE(126706)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t193014, NM(1066), SITE(126707), t193015, uint32_t(1)); }); })}; invoke(t193012, NM(3189), SITE(126708), t193013, uint32_t(4)); }); });
}
if ((Jmod(num(n3_86781), 3.0) == 2.0)) {
(void)({ const Value t193016 = K_86777; ({ const Value t193017[] = {Value((num(X_86778) - 2.2)), Value(2.4), Value(4.4)}; invoke(t193016, NM(3195), SITE(126709), t193017, uint32_t(3)); }); });
}
double E2_86795 = (-0.62);
if (L3_86782) {
{
if (equal(n3_86781, Value(0.0))) {
{
(void)({ const Value t193018 = K_86777; ({ const Value t193019[] = {add(X_86778, Value(13.2)), Value((E2_86795 - 0.3)), element(CHAIR_86788, 0.0), Value(0.0)}; invoke(t193018, NM(722), SITE(126710), t193019, uint32_t(4)); }); });
}
}
if (equal(n3_86781, Value(1.0))) {
{
(void)({ const Value t193020 = K_86777; ({ const Value t193021[] = {add(X_86778, Value(1.2)), Value((E2_86795 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t193020, NM(1814), SITE(126711), t193021, uint32_t(4)); }); });
(void)({ const Value t193022 = K_86777; ({ const Value t193023[] = {add(X_86778, Value(15.0)), add(X_86778, Value(15.5)), Value(E2_86795), Value((E2_86795 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t193022, NM(84), SITE(126712), t193023, uint32_t(7)); }); });
}
}
if (equal(n3_86781, Value(2.0))) {
{
(void)({ const Value t193024 = K_86777; ({ const Value t193025[] = {add(X_86778, Value(6.0)), Value((E2_86795 - 0.3)), Value(0.9)}; invoke(t193024, NM(2636), SITE(126713), t193025, uint32_t(3)); }); });
(void)({ const Value t193026 = K_86777; ({ const Value t193027[] = {add(X_86778, Value(20.0)), Value((E2_86795 - 0.2)), element(CHAIR_86788, 1.0), Value(0.0)}; invoke(t193026, NM(722), SITE(126714), t193027, uint32_t(4)); }); });
}
}
if (equal(n3_86781, Value(4.0))) {
(void)({ const Value t193028 = K_86777; ({ const Value t193029[] = {add(X_86778, Value(9.0)), Value((E2_86795 - 0.2)), element(CHAIR_86788, 3.0), Value(0.0)}; invoke(t193028, NM(722), SITE(126715), t193029, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_86781, Value(0.0))) {
{
(void)({ const Value t193030 = K_86777; ({ const Value t193031[] = {add(X_86778, Value(7.2)), add(X_86778, Value(7.6)), Value((E2_86795 + 0.1)), Value((E2_86795 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t193030, NM(84), SITE(126716), t193031, uint32_t(7)); }); });
(void)({ const Value t193032 = K_86777; ({ const Value t193033[] = {add(X_86778, Value(7.24)), add(X_86778, Value(7.56)), Value(0.36), Value(0.4), Value((E2_86795 + 0.12)), ({ const Value t193034[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim8_3688, undefined, t193034, uint32_t(2)); })}; invoke(t193032, NM(372), SITE(126717), t193033, uint32_t(6)); }); });
}
}
if (equal(n3_86781, Value(1.0))) {
{
(void)({ const Value t193035 = K_86777; ({ const Value t193036[] = {add(X_86778, Value(7.0)), Value((E2_86795 - 0.1)), element(CHAIR_86788, 2.0), Value(0.0)}; invoke(t193035, NM(722), SITE(126718), t193036, uint32_t(4)); }); });
(void)({ const Value t193037 = K_86777; ({ const Value t193038[] = {add(X_86778, Value(21.0)), Value((E2_86795 - 0.2)), Value(1.0)}; invoke(t193037, NM(2636), SITE(126719), t193038, uint32_t(3)); }); });
}
}
if (equal(n3_86781, Value(2.0))) {
(void)({ const Value t193039 = K_86777; ({ const Value t193040[] = {add(X_86778, Value(11.0)), Value(E2_86795), Value(2.0), Value((E2_86795 + 0.75))}; invoke(t193039, NM(3196), SITE(126720), t193040, uint32_t(4)); }); });
}
if (equal(n3_86781, Value(3.0))) {
(void)({ const Value t193041 = K_86777; ({ const Value t193042[] = {add(X_86778, Value(8.0)), Value((E2_86795 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t193041, NM(1814), SITE(126721), t193042, uint32_t(4)); }); });
}
}
}
if ((less(near13_86779, Value(0.1), 1) && less(n3_86781, Value(1.0), 1))) {
{
Value a2_86865 = add(X_86778, Value((22.0 * num(({ const Value t193043[] = {Value(40.0)}; call(h4_86791, undefined, t193043, uint32_t(1)); })))));
if (f14316(a2_86865, add(a2_86865, Value(1.0)), g_86789)) {
{
(void)({ const Value t193044 = K_86777; ({ const Value t193045[] = {a2_86865, Value(0.8)}; invoke(t193044, NM(54), SITE(126722), t193045, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_86781)) & i32(1.0)))) {
{
(void)({ const Value t193046 = K_86777; ({ const Value t193047[] = {a2_86865, add(a2_86865, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t193046, NM(372), SITE(126723), t193047, uint32_t(6)); }); });
(void)({ const Value t193048 = K_86777; ({ const Value t193049[] = {add(a2_86865, Value(0.06)), add(a2_86865, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t193050[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim8_3688, undefined, t193050, uint32_t(2)); })}; invoke(t193048, NM(372), SITE(126724), t193049, uint32_t(6)); }); });
}
} else {
(void)({ const Value t193051 = K_86777; ({ const Value t193052[] = {a2_86865, add(a2_86865, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t193051, NM(84), SITE(126725), t193052, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// put7 109246
Value f14319(double w_86809, Value fn_86810, Box* x_86792, Value g_86789) { 
while (!({ Value t193055 = x_86792->v; f14316(t193055, add(x_86792->v, Value(w_86809)), g_86789); })) {
(void)(x_86792->v = add(x_86792->v, Value(1.5)));
}
(void)({ const Value t193056[] = {x_86792->v}; call(fn_86810, undefined, t193056, uint32_t(1)); });
(void)(x_86792->v = add(x_86792->v, Value((w_86809 + 1.0))));
return undefined;
}
// function 111084
Value w14430(const Call& c) { (void)c;   const Value a2_87287 = c.fn->held_()[0]; const Value b_87288 = c.fn->held_()[1];  Value h4_87298 = c[0]; 
return Value((({ Value t194076 = get(h4_87298, NM(135), SITE(127421)); less(t194076, Value((num(a2_87287) - 60.0)), 1); }) && ({ Value t194077 = get(h4_87298, NM(134), SITE(127422)); less(t194077, add(b_87288, Value(60.0)), 0); })));
}
// function 111363
Value w14501(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_87613 = c.fn->held_()[0]; const Value i_87618 = c.fn->held_()[1]; const Value lats_87604 = c.fn->held_()[2]; const Value l_87602 = c.fn->held_()[3]; const Value h4_87586 = c.fn->held_()[4]; const Value s2_87617 = c.fn->held_()[5]; const Value side7_87612 = c.fn->held_()[6]; const Value base10_87600 = c.fn->held_()[7];  Value v_87619 = c[0]; Value j_87620 = c[1]; 
Value p_87621 = element(R5_87613, i_87618); double up6_87622 = (truthy(j_87620) ? std::fabs(({ double t194713 = ({ Value t194710 = element(p_87621, ({ Value t194709 = add(j_87620, Value(1.0)); Jmin(num(t194709), (num(lengthOf(lats_87604, SITE(127784))) - 1.0)); })); (num(t194710) - num(element(p_87621, (num(j_87620) - 1.0)))); }); (t194713 / ({ Value t194712 = element(lats_87604, ({ Value t194711 = add(j_87620, Value(1.0)); Jmin(num(t194711), (num(lengthOf(lats_87604, SITE(127785))) - 1.0)); })); (num(t194712) - num(element(lats_87604, (num(j_87620) - 1.0)))); })); })) : 0.1); double i0_87623 = Jmax(0.0, (num(i_87618) - 1.0)); double i1_87624 = ({ double t194714 = (num(lengthOf(l_87602, SITE(127786))) - 1.0); Jmin(t194714, num(add(i_87618, Value(1.0)))); }); double al_87625 = ({ double t194717 = ({ Value t194715 = element(element(R5_87613, i1_87624), j_87620); (num(t194715) - num(element(element(R5_87613, i0_87623), j_87620))); }); (t194717 / Jmax(0.5, ({ Value t194716 = element(l_87602, i1_87624); (num(t194716) - num(element(l_87602, i0_87623))); }))); }); Value sh3_87626 = ({ const Value t194718[] = {Value((({ double t194723 = (((0.96 - (0.2 * up6_87622)) - ((0.16 * al_87625) * ((al_87625 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t194719[] = {get(h4_87586, NM(144), SITE(127787)), Value(72.0), Value((({ double t194720 = (num(s2_87617) / 70.0); (t194720 + ((num(side7_87612) * num(v_87619)) / 40.0)); }) + 90.0))}; call(G.noise_261, undefined, t194719, uint32_t(3)); })))); (t194723 + (0.1 * num(({ const Value t194721[] = {get(h4_87586, NM(144), SITE(127788)), Value(74.0), Value((({ double t194722 = (num(s2_87617) / 19.0); (t194722 + ((num(side7_87612) * num(v_87619)) / 13.0)); }) + 400.0))}; call(G.noise_261, undefined, t194721, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_256, undefined, t194718, uint32_t(3)); });
return ({ const Value t194724[] = {base10_87600, sh3_87626}; call(G.dim10_3786, undefined, t194724, uint32_t(2)); });
}
// function 111474
Value w14525(const Call& c) { (void)c;   const Value r0_87761 = c.fn->held_()[0];  Value f3_87781 = c[0]; 
return add(f14515(f3_87781), Value(0.06));
}
// function 111559
Value w14540(const Call& c) { Globals& G = *now_; (void)c;   const Value d_87857 = c.fn->held_()[0];  Value side7_87900 = c[0]; Value s2_87901 = c[1]; Value z_87902 = c[2]; 
double h4_87903 = f14538(s2_87901, d_87857); Value c2_87904 = (less(side7_87900, Value(0.0), 0) ? get(d_87857, NM(1661), SITE(127931)) : Value((63.7 - num(get(d_87857, NM(1661), SITE(127932))))));
return ({ const Value t195013[] = {z_87902, Value((num(c2_87904) - h4_87903)), add(c2_87904, Value(h4_87903))}; call(G.clamp4_256, undefined, t195013, uint32_t(3)); });
}
// function 111742
Value w14603(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0];  Value f3_88182 = c[0]; 
return add(({ const Value t195346[] = {f3_88182}; call(o_88177, undefined, t195346, uint32_t(1)); }), Value(3.0));
}
// pools 111789
Value w14627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88254 = c[0]; Value h4_88255 = c[1]; Value Q6_88256 = c[2]; Value l_88257 = c[3]; const Value t195409 = c[4]; needObject(t195409); Value z_88258 = get(t195409, NM(146), SITE(128205)); Value a2_88259 = c[5]; Value b_88260 = c[6]; 
double G17_88261 = 90.0; const Value t195410 = k_88254; needObject(t195410); Value L3_88262 = get(t195410, NM(198), SITE(128206)); Value F7_88263 = get(t195410, NM(317), SITE(128207)); Value pt_88264 = get(t195410, NM(3217), SITE(128208)); Value x02_88265 = (less(get(Q6_88256, NM(123), SITE(128211)), Value(0.0), 0) ? a2_88259 : Value((num(({ Value t195411 = get(h4_88255, NM(134), SITE(128209)); add(t195411, get(h4_88255, NM(135), SITE(128210))); })) - num(b_88260)))); Value x12_88266 = (less(get(Q6_88256, NM(123), SITE(128214)), Value(0.0), 0) ? b_88260 : Value((num(({ Value t195412 = get(h4_88255, NM(134), SITE(128212)); add(t195412, get(h4_88255, NM(135), SITE(128213))); })) - num(a2_88259))));
{ double i_88267 = std::floor((num(x02_88265) / G17_88261));
for (; ({ double t195414 = i_88267; (t195414 <= std::ceil((num(x12_88266) / G17_88261))); }); (i_88267 = (i_88267 + 1.0))) {
{
if (less(({ const Value t195415[] = {get(Q6_88256, NM(144), SITE(128215)), Value(7660.0), Value(i_88267)}; call(G.hash_260, undefined, t195415, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_88268 = ((i_88267 + 0.5) * G17_88261); double wd_88269 = (16.0 + (12.0 * num(({ const Value t195416[] = {get(Q6_88256, NM(144), SITE(128216)), Value(7661.0), Value(i_88267)}; call(G.hash_260, undefined, t195416, uint32_t(3)); }))));
if ((((less(Value(X_88268), x02_88265, 0) || less(Value(X_88268), x12_88266, 3)) || less(Value((X_88268 - wd_88269)), ({ const Value t195417 = Q6_88256; ({ const Value t195418[] = {z_88258}; invoke(t195417, NM(134), SITE(128217), t195418, uint32_t(1)); }); }), 0)) || less(Value((X_88268 + wd_88269)), ({ const Value t195419 = Q6_88256; ({ const Value t195420[] = {z_88258}; invoke(t195419, NM(135), SITE(128218), t195420, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_88270 = ({ Value t195421 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t195421, Jmod(std::fabs(i_88267), 3.0)); }); Value s2_88271 = ({ const Value t195422 = Q6_88256; ({ const Value t195423[] = {Value(X_88268)}; invoke(t195422, NM(78), SITE(128219), t195423, uint32_t(1)); }); }); Value f3_88272 = ({ const Value t195424[] = {s2_88271}; call(F7_88263, undefined, t195424, uint32_t(1)); }); Value o_88273 = ({ const Value t195425 = self; ({ const Value t195426[] = {get(Q6_88256, NM(123), SITE(128220)), f3_88272, z_88258}; invoke(t195425, NM(426), SITE(128221), t195426, uint32_t(3)); }); }); Value c2_88275 = f14628(Value(0.0), 0.0, (-0.22), pt_88264, f3_88272, o_88273);
{ double e_88281 = 0.0;
for (; (e_88281 < 18.0); (e_88281 = (e_88281 + 1.0))) {
{
double p_88282 = ((e_88281 / 18.0) * 6.2832); double q2_88283 = (((e_88281 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t195428 = L3_88262; ({ const Value t195429[] = {c2_88275, f14628(Value(p_88282), wd_88269, (-0.22), pt_88264, f3_88272, o_88273), f14628(Value(q2_88283), wd_88269, (-0.22), pt_88264, f3_88272, o_88273), c2_88275, ({ const Value t195430[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_88270, Value(0.42)}; call(G.mixc10_3785, undefined, t195430, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t195431[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_88270, Value(0.3)}; call(G.mixc10_3785, undefined, t195431, uint32_t(3)); })}; invoke(t195428, NM(1665), SITE(128222), t195429, uint32_t(11)); }); });
(void)({ const Value t195432 = L3_88262; ({ const Value t195433[] = {f14628(Value(p_88282), wd_88269, (-0.2), pt_88264, f3_88272, o_88273), f14628(Value(q2_88283), wd_88269, (-0.2), pt_88264, f3_88272, o_88273), f14628(Value(q2_88283), (wd_88269 + 0.8), (-0.1), pt_88264, f3_88272, o_88273), f14628(Value(p_88282), (wd_88269 + 0.8), (-0.1), pt_88264, f3_88272, o_88273), ({ const Value t195434[] = {col_88270, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3785, undefined, t195434, uint32_t(3)); }), Value(2.0)}; invoke(t195432, NM(1665), SITE(128223), t195433, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(576), SITE(128224)))) {
for (Walk t195435(listed({Value(0.0), Value(1.57)})); t195435.next();) { Value e_88284 = t195435.now();
(void)({ const Value t195436 = self; ({ const Value t195437[] = {f14628(e_88284, wd_88269, 0.0, pt_88264, f3_88272, o_88273), f14628(add(e_88284, Value(3.1416)), wd_88269, 0.0, pt_88264, f3_88272, o_88273), f14628(add(e_88284, Value(3.1416)), (wd_88269 * 0.8), 9.0, pt_88264, f3_88272, o_88273), f14628(e_88284, (wd_88269 * 0.8), 9.0, pt_88264, f3_88272, o_88273), col_88270, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t195436, NM(987), SITE(128225), t195437, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 112283
Value w14702(const Call& c) { (void)c;     Value q2_88696 = c[0]; 
return listed({element(q2_88696, 1.0), element(q2_88696, 0.0)});
}
// hintOf 113375
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value what_88847 = c[0]; 
return ({ const Value t196329 = element(G.HINT_3610, what_88847); truthy(t196329) ? t196329 : Value(object()); });
}
// under 115887
Value w14869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89208 = c[0]; Value z_89209 = c[1]; Value side7_89210 = c[2]; Value h4_89211 = c[3]; 
Value b_89212 = ({ const bool t197297 = less(z_89209, Value(60.0), 0); !t197297 ? Value(t197297) : ({ const Value t197296[] = {get(self, NM(4), SITE(129747)), X_89208}; call(G.at9_3552, undefined, t197296, uint32_t(2)); }); }); Value v_89213 = (((less(z_89209, Value(53.0), 0) && !truthy(get(self, NM(356), SITE(129750)))) && !truthy(get(get(get(self, NM(4), SITE(129751)), NM(79), SITE(129752)), NM(166), SITE(129753)))) ? ({ const Value t197298 = get(self, NM(79), SITE(129748)); ({ const Value t197299[] = {X_89208, z_89209, side7_89210}; invoke(t197298, NM(338), SITE(129749), t197299, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_89212) && !less(v_89213, Value(0.02), 1))) {
return h4_89211;
}
Value H6_89214 = ({ const Value t197300 = get(self, NM(4), SITE(129754)); ({ const Value t197301[] = {X_89208}; invoke(t197300, NM(42), SITE(129755), t197301, uint32_t(1)); }); });
if (less(z_89209, Value(53.0), 0)) {
(void)(h4_89211 = Value(({ Value t197313 = ({ const Value t197302[] = {Value((num(H6_89214) - 0.06)), ({ Value t197309 = (less(side7_89210, Value(0.0), 0) ? ({ const Value t197303 = self; ({ const Value t197304[] = {X_89208, Value(53.0)}; invoke(t197303, NM(3254), SITE(129756), t197304, uint32_t(2)); }); }) : ({ const Value t197305 = self; ({ const Value t197306[] = {X_89208, Value(53.0)}; invoke(t197305, NM(3255), SITE(129757), t197306, uint32_t(2)); }); })); add(t197309, ({ const Value t197307 = get(self, NM(79), SITE(129758)); ({ const Value t197308[] = {X_89208, Value(53.0), side7_89210}; invoke(t197307, NM(338), SITE(129759), t197308, uint32_t(3)); }); })); }), ({ const Value t197310[] = {Value(((num(z_89209) - 45.0) / 8.0))}; call(G.clamp4_256, undefined, t197310, uint32_t(1)); })}; call(G.mix3_257, undefined, t197302, uint32_t(3)); }); (num(t197313) - num((truthy(b_89212) ? ({ const Value t197311 = get(self, NM(79), SITE(129760)); ({ const Value t197312[] = {X_89208, z_89209, side7_89210}; invoke(t197311, NM(338), SITE(129761), t197312, uint32_t(3)); }); }) : v_89213))); })));
}
if (!truthy(b_89212)) {
return h4_89211;
}
return Value(({ Value t197319 = h4_89211; Jmin(num(t197319), ({ double t197318 = (num(H6_89214) - ({ Value t197314 = get(self, NM(4), SITE(129762)); f3883(t197314, get(self, NM(79), SITE(129763)), X_89208, z_89209, side7_89210); })); (t197318 + (1.25 * Jmax(0.0, ((num(z_89209) - num((less(side7_89210, Value(0.0), 0) ? ({ const Value t197315[] = {({ const Value t197316 = get(self, NM(4), SITE(129764)); ({ const Value t197317[] = {X_89208}; invoke(t197316, NM(154), SITE(129765), t197317, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t197315, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// pt 116619
Value f14980(Value A3_89908, Value B13_89909, double f3_89910) { 
return ({ const Value t198806 = get(A3_89908, NM(259), SITE(131022)); ({ const Value t198807[] = {Value(function(w14981, "", 2, {B13_89909, Value(f3_89910)}, 2))}; invoke(t198806, NM(16), SITE(131023), t198807, uint32_t(1)); }); });
}
// function 116732
Value w15006(const Call& c) { Globals& G = *now_; (void)c;   const Value p_89985 = c.fn->held_()[0];  Value i_89986 = c[0]; 
double d_89987 = std::fabs(({ Value t198848 = get(p_89985, NM(78), SITE(131071)); (num(t198848) - num(get(i_89986, NM(78), SITE(131072)))); }));
return Value((((d_89987 > 103.0) && less(Value(d_89987), add(get(G.STOP_832, NM(139), SITE(131073)), Value(20.0)), 0)) && ({ double t198851 = (({ Value t198850 = ({ const Value t198849[] = {Value(d_89987)}; call(G.slip_837, undefined, t198849, uint32_t(1)); }); (num(t198850) * num(get(G.YARD_1367, NM(571), SITE(131074)))); }) - 1.75); less(Value(t198851), add(get(p_89985, NM(1716), SITE(131075)), Value(1.0)), 0); })));
}
// U2 116899
Value f15034(Value q2_90109, Box* h4_90095) { 
return listed({element(q2_90109, 0.0), ({ Value t199081 = element(q2_90109, 1.0); add(t199081, h4_90095->v); }), element(q2_90109, 2.0)});
}
// function 116985
Value w15049(const Call& c) { (void)c;   const Value X_90209 = c.fn->held_()[0];  Value q2_90214 = c[0]; 
return Value((less(X_90209, get(q2_90214, NM(78), SITE(131439)), 1) && less(X_90209, get(q2_90214, NM(76), SITE(131440)), 0)));
}
// free 117402
Value w15125(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90694 = c.fn->held_()[0];   
return ({ const Value t200520 = get(self, NM(344), SITE(132731)); ({ const Value t200521[] = {t_90694}; invoke(t200520, NM(1073), SITE(132732), t200521, uint32_t(1)); }); });
}
// function 117447
Value w15131(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value K_90710 = c[0]; 
return f4255(K_90710, i_90660, get(i_90660, NM(1843), SITE(132742)));
}
// at15 117672
Value w15149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_90820 = c.fn->held_()[0]; const Value c2_90818 = c.fn->held_()[1]; const Value i_90815 = c.fn->held_()[2]; const Value out10_90816 = c.fn->held_()[3]; const Value q2_90819 = c.fn->held_()[4]; const Value ground5_90817 = c.fn->held_()[5];  Value e_90824 = c[0]; 
double u_90825 = (num(e_90824) / num(n3_90820)); Value x_90826 = ({ const Value t200650[] = {get(c2_90818, NM(260), SITE(132931)), get(c2_90818, NM(261), SITE(132932)), Value(u_90825)}; call(G.mix3_257, undefined, t200650, uint32_t(3)); }); double X_90827 = ({ Value t200651 = get(i_90815, NM(122), SITE(132933)); (num(t200651) - (num(get(i_90815, NM(123), SITE(132934))) * num(x_90826))); }); Value p_90828 = ({ const Value t200652 = self; ({ const Value t200653[] = {Value(X_90827), out10_90816}; invoke(t200652, NM(200), SITE(132935), t200653, uint32_t(2)); }); }); double lat2_90829 = ({ Value t200655 = get(i_90815, NM(123), SITE(132936)); (num(t200655) * ({ double t200654 = std::fabs(num(get(i_90815, NM(426), SITE(132937)))); Jmax(t200654, num(add((less(get(i_90815, NM(123), SITE(132940)), Value(0.0), 0) ? get(p_90828, NM(1700), SITE(132938)) : get(p_90828, NM(1701), SITE(132939))), Value(12.0)))); })); }); Value o_90830 = ({ const Value t200656[] = {p_90828, Value(lat2_90829)}; call(G.bow2_3494, undefined, t200656, uint32_t(2)); }); Value s2_90831 = add(get(q2_90819, NM(78), SITE(132941)), x_90826);
return listed({({ Value t200657 = get(p_90828, NM(7), SITE(132942)); add(t200657, Value((num(get(p_90828, NM(167), SITE(132943))) * num(o_90830)))); }), add(Value(({ double t200665 = ({ Value t200660 = ({ const Value t200658 = self; ({ const Value t200659[] = {p_90828, get(i_90815, NM(123), SITE(132944)), Value(std::fabs(lat2_90829)), Value(X_90827)}; invoke(t200658, NM(1206), SITE(132945), t200659, uint32_t(4)); }); }); (num(t200660) - num(get(out10_90816, NM(8), SITE(132946)))); }); (t200665 - num((truthy(get(i_90815, NM(577), SITE(132954))) ? add(ground5_90817, Value((equal(get(i_90815, NM(57), SITE(132947)), TX(4273)) ? 0.25 : 0.15))) : (less(get(q2_90819, NM(146), SITE(132953)), Value(53.0), 0) ? ({ const Value t200661 = get(self, NM(4), SITE(132948)); ({ const Value t200662[] = {s2_90831}; invoke(t200661, NM(42), SITE(132949), t200662, uint32_t(1)); }); }) : ({ const Value t200663 = get(self, NM(3177), SITE(132950)); ({ const Value t200664[] = {s2_90831, get(q2_90819, NM(146), SITE(132951))}; invoke(t200663, NM(54), SITE(132952), t200664, uint32_t(2)); }); }))))); })), ground5_90817), ({ Value t200666 = get(p_90828, NM(146), SITE(132955)); add(t200666, Value((num(get(p_90828, NM(153), SITE(132956))) * num(o_90830)))); }), Value(u_90825)});
}
// soft8 118576
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value t_91519 = c[0]; 
(void)(t_91519 = ({ const Value t202162[] = {t_91519}; call(G.clamp4_256, undefined, t202162, uint32_t(1)); }));
return Value((1.0 - ({ double t202164 = ({ Value t202163 = t_91519; (num(t202163) * num(t_91519)); }); (t202164 * (3.0 - (2.0 * num(t_91519)))); })));
}
// lid 121438
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91929 = c[0]; 
for (Walk t203905(listed({Value(98.0), Value(128.0), Value(158.0)})); t203905.next();) { Value y_91930 = t203905.now();
{
(void)({ const Value t203906 = P16_91929; ({ const Value t203907[] = {({ const Value t203908[] = {Value((-122.0)), y_91930, Value(122.0), add(y_91930, Value(5.0))}; call(G.bx2_4044, undefined, t203908, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203906, NM(208), SITE(134912), t203907, uint32_t(2)); }); });
}
}
return undefined;
}
// pair2 122296
Value w15471(const Call& c) { (void)c;     Value x02_92061 = c[0]; Value x12_92062 = c[1]; Value y02_92063 = c[2]; Value y12_92064 = c[3]; Value t204712 = c[4]; if (t204712.undef()) t204712 = Value(3.0); Value r_92065 = t204712; 
return Value(function(w15472, "", 1, {x02_92061, x12_92062, y02_92063, y12_92064, r_92065}, 2));
}
// lid 122520
Value w15486(const Call& c) { (void)c;     Value P16_92102 = c[0]; 
Value t_92103 = TX(9198);
(void)({ const Value t204958 = P16_92102; ({ const Value t204959[] = {t_92103, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204958, NM(208), SITE(135216), t204959, uint32_t(2)); }); });
(void)({ const Value t204960 = P16_92102; ({ const Value t204961[] = {t_92103, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t204960, NM(271), SITE(135217), t204961, uint32_t(4)); }); });
return undefined;
}
// bare3 122828
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92171 = c[0]; Value t205254 = c[1]; if (t205254.undef()) t205254 = Value(96.0); Value h4_92172 = t205254; 
(void)({ const Value t205255 = P16_92171; ({ const Value t205256[] = {({ const Value t205257[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx2_4044, undefined, t205257, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t205255, NM(208), SITE(135314), t205256, uint32_t(2)); }); });
(void)({ const Value t205258 = P16_92171; ({ const Value t205259[] = {({ const Value t205260[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx2_4044, undefined, t205260, uint32_t(5)); }), TX(2620)}; invoke(t205258, NM(135), SITE(135315), t205259, uint32_t(2)); }); });
(void)({ const Value t205261 = P16_92171; ({ const Value t205262[] = {({ const Value t205263[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov2_4045, undefined, t205263, uint32_t(4)); }), TX(2620)}; invoke(t205261, NM(208), SITE(135316), t205262, uint32_t(2)); }); });
(void)({ const Value t205264 = P16_92171; ({ const Value t205265[] = {({ const Value t205266[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx2_4044, undefined, t205266, uint32_t(4)); }), TX(260)}; invoke(t205264, NM(208), SITE(135317), t205265, uint32_t(2)); }); });
(void)f4950(P16_92171, h4_92172, 118.0);
return undefined;
}
// nose 123240
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92256 = c[0]; 
(void)({ Value t205760 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4931(P16_92256, t205760, made(SHAPE(702), {Value(0.0), Value(3.0)})); });
(void)({ const Value t205761 = P16_92256; ({ const Value t205762[] = {TX(9247), Value(2.4), TX(260), Value(1.0)}; invoke(t205761, NM(210), SITE(135468), t205762, uint32_t(4)); }); });
(void)({ const Value t205763 = P16_92256; ({ const Value t205764[] = {TX(9248), Value(1.6), TX(260), Value(1.0)}; invoke(t205763, NM(574), SITE(135469), t205764, uint32_t(4)); }); });
for (Walk t205765(listed({Value(0.0)})); t205765.next();) { Value x_92258 = t205765.now();
(void)({ const Value t205766 = P16_92256; ({ const Value t205767[] = {({ const Value t205768[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx2_4044, undefined, t205768, uint32_t(5)); }), TX(373), Value(0.6)}; invoke(t205766, NM(208), SITE(135470), t205767, uint32_t(3)); }); });
}
for (Walk t205769(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t205769.next();) { Value x_92259 = t205769.now();
(void)({ const Value t205770 = P16_92256; ({ const Value t205771[] = {({ const Value t205772[] = {Value((num(x_92259) - 5.0)), Value(346.0), add(x_92259, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx2_4044, undefined, t205772, uint32_t(5)); }), TX(382)}; invoke(t205770, NM(208), SITE(135471), t205771, uint32_t(2)); }); });
}
(void)({ Value t205774 = ({ const Value t205773[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_4043, undefined, t205773, uint32_t(4)); }); f4913(P16_92256, t205774, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205775 = P16_92256; ({ const Value t205776[] = {({ const Value t205777[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov2_4045, undefined, t205777, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.7)}; invoke(t205775, NM(574), SITE(135472), t205776, uint32_t(4)); }); });
(void)({ const Value t205778 = P16_92256; ({ const Value t205779[] = {TX(1954), ({ const Value t205780[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_4043, undefined, t205780, uint32_t(4)); })}; invoke(t205778, NM(292), SITE(135473), t205779, uint32_t(2)); }); });
Value g_92257 = ({ const Value t205781[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_4046, undefined, t205781, uint32_t(7)); });
(void)({ const Value t205782[] = {P16_92256, g_92257, Value(74.0), Value(105.0)}; call(G.hole2_4069, undefined, t205782, uint32_t(4)); });
(void)({ const Value t205783[] = {P16_92256, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2636), Value(0.7), Value(2.0)}; call(G.slats_4068, undefined, t205783, uint32_t(9)); });
(void)({ const Value t205784 = P16_92256; ({ const Value t205785[] = {g_92257, Value(1.2), TX(2636), Value(0.9)}; invoke(t205784, NM(210), SITE(135474), t205785, uint32_t(4)); }); });
(void)({ const Value t205786[] = {P16_92256, Value(36.0), Value(66.0), TX(404), Value(126.0), Value(121.0)}; call(G.bump2_7278, undefined, t205786, uint32_t(6)); });
(void)({ const Value t205787 = P16_92256; ({ const Value t205788[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t205787, NM(635), SITE(135475), t205788, uint32_t(4)); }); });
(void)({ const Value t205789 = P16_92256; ({ const Value t205790[] = {({ const Value t205791[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov2_4045, undefined, t205791, uint32_t(4)); }), TX(260)}; invoke(t205789, NM(135), SITE(135476), t205790, uint32_t(2)); }); });
(void)f4923(P16_92256, 94.0, 50.0, 4.4);
return undefined;
}
// nose 124027
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92421 = c[0]; 
(void)({ Value t206837 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4931(P16_92421, t206837, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
Value d_92422 = ({ const Value t206838[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_4046, undefined, t206838, uint32_t(7)); });
(void)({ const Value t206839 = P16_92421; ({ const Value t206840[] = {d_92422, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t206839, NM(208), SITE(135897), t206840, uint32_t(2)); }); });
(void)({ const Value t206841[] = {P16_92421, TX(230), ({ const Value t206842[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx2_4044, undefined, t206842, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206841, uint32_t(3)); });
(void)({ const Value t206843[] = {P16_92421, TX(1954), ({ const Value t206844[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx2_4044, undefined, t206844, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206843, uint32_t(3)); });
(void)({ const Value t206845[] = {P16_92421, Value(25.0), Value(48.0), TX(2620), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7278, undefined, t206845, uint32_t(7)); });
(void)({ const Value t206846 = P16_92421; ({ const Value t206847[] = {({ const Value t206848[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx2_4044, undefined, t206848, uint32_t(5)); }), TX(2649)}; invoke(t206846, NM(208), SITE(135898), t206847, uint32_t(2)); }); });
(void)({ const Value t206849 = P16_92421; ({ const Value t206850[] = {({ const Value t206851[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov2_4045, undefined, t206851, uint32_t(3)); }), TX(2598)}; invoke(t206849, NM(208), SITE(135899), t206850, uint32_t(2)); }); });
(void)({ const Value t206852 = P16_92421; ({ const Value t206853[] = {({ const Value t206854[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov2_4045, undefined, t206854, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t206852, NM(208), SITE(135900), t206853, uint32_t(2)); }); });
return undefined;
}
// nose 124302
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92478 = c[0]; 
(void)({ const Value t207087[] = {P16_92478, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4168, undefined, t207087, uint32_t(5)); });
(void)({ Value t207088 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4931(P16_92478, t207088, made(SHAPE(702), {Value(0.0), Value(3.4)})); });
(void)({ const Value t207089 = P16_92478; ({ const Value t207090[] = {TX(9334), Value(3.0), TX(307), Value(1.0)}; invoke(t207089, NM(210), SITE(135967), t207090, uint32_t(4)); }); });
(void)({ Value t207092 = ({ const Value t207091[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx2_4044, undefined, t207091, uint32_t(5)); }); f4913(P16_92478, t207092, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t207093 = P16_92478; ({ const Value t207094[] = {({ const Value t207095[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov2_4045, undefined, t207095, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.8)}; invoke(t207093, NM(574), SITE(135968), t207094, uint32_t(4)); }); });
(void)({ const Value t207096 = P16_92478; ({ const Value t207097[] = {TX(1954), ({ const Value t207098[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx2_4044, undefined, t207098, uint32_t(5)); })}; invoke(t207096, NM(292), SITE(135969), t207097, uint32_t(2)); }); });
(void)({ const Value t207099[] = {P16_92478, Value(82.0), Value(94.0), TX(2620), Value(102.0), Value(94.0)}; call(G.bump2_7278, undefined, t207099, uint32_t(6)); });
for (Walk t207100(listed({Value(30.0), Value(62.0)})); t207100.next();) { Value x_92479 = t207100.now();
{
(void)({ const Value t207101 = P16_92478; ({ const Value t207102[] = {({ const Value t207103[] = {Value((num(x_92479) - 7.0)), Value(288.0), add(x_92479, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx2_4044, undefined, t207103, uint32_t(5)); }), TX(260)}; invoke(t207101, NM(135), SITE(135970), t207102, uint32_t(2)); }); });
(void)({ const Value t207104 = P16_92478; ({ const Value t207105[] = {({ const Value t207106[] = {Value((num(x_92479) - 5.4)), Value(289.4), add(x_92479, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx2_4044, undefined, t207106, uint32_t(5)); }), TX(1698)}; invoke(t207104, NM(135), SITE(135971), t207105, uint32_t(2)); }); });
}
}
return undefined;
}
// first 124667
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92541 = c[0]; 
for (Walk t207478(listed({Value((-60.0)), Value(60.0)})); t207478.next();) { Value x_92542 = t207478.now();
(void)({ const Value t207479[] = {P16_92541, x_92542, Value(327.0)}; call(G.beacon2_4167, undefined, t207479, uint32_t(3)); });
}
return undefined;
}
// box6 126970
Value w15752(const Call& c) { (void)c;     Value x_93158 = c[0]; Value y_93159 = c[1]; Value w_93160 = c[2]; Value h4_93161 = c[3]; Value t212058 = c[4]; if (t212058.undef()) t212058 = Value(0.0); Value q2_93162 = t212058; 
return (truthy(q2_93162) ? glue({TX(278), add(x_93158, q2_93162), TX(1), y_93159, TX(2594), Value((num(w_93160) - (2.0 * num(q2_93162)))), TX(9028), q2_93162, TX(1), q2_93162, TX(10253), q2_93162, TX(1), q2_93162, TX(2595), Value((num(h4_93161) - (2.0 * num(q2_93162)))), TX(9028), q2_93162, TX(1), q2_93162, TX(10253), Value((-num(q2_93162))), TX(1), q2_93162, TX(2594), Value(((2.0 * num(q2_93162)) - num(w_93160))), TX(9028), q2_93162, TX(1), q2_93162, TX(10253), Value((-num(q2_93162))), TX(1), Value((-num(q2_93162))), TX(2595), Value(((2.0 * num(q2_93162)) - num(h4_93161))), TX(9028), q2_93162, TX(1), q2_93162, TX(10253), q2_93162, TX(1), Value((-num(q2_93162))), TX(280)}) : glue({TX(278), x_93158, TX(1), y_93159, TX(2594), w_93160, TX(2595), h4_93161, TX(2594), Value((-num(w_93160))), TX(280)}));
}
// rear 127897
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93436 = c[0]; 
(void)({ const Value t213967 = P16_93436; ({ const Value t213968[] = {({ const Value t213969[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_4205, undefined, t213969, uint32_t(4)); }), TX(260)}; invoke(t213967, NM(208), SITE(138301), t213968, uint32_t(2)); }); });
(void)({ const Value t213970 = P16_93436; ({ const Value t213971[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t213970, NM(723), SITE(138302), t213971, uint32_t(3)); }); });
(void)({ const Value t213972 = P16_93436; ({ const Value t213973[] = {({ const Value t213974[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_4205, undefined, t213974, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213972, NM(271), SITE(138303), t213973, uint32_t(4)); }); });
(void)({ const Value t213975[] = {P16_93436, ({ const Value t213976[] = {G.E58r_4237}; call(G.half2_4200, undefined, t213976, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4207, undefined, t213975, uint32_t(6)); });
(void)({ const Value t213977 = P16_93436; ({ const Value t213978[] = {({ const Value t213979[] = {TX(10601)}; call(G.run4_4203, undefined, t213979, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.65)}; invoke(t213977, NM(574), SITE(138304), t213978, uint32_t(4)); }); });
(void)({ const Value t213980 = P16_93436; ({ const Value t213981[] = {({ const Value t213982[] = {TX(10602)}; call(G.shut_4202, undefined, t213982, uint32_t(1)); }), TX(260), Value(0.5)}; invoke(t213980, NM(135), SITE(138305), t213981, uint32_t(3)); }); });
(void)({ const Value t213983[] = {P16_93436, ({ const Value t213984[] = {TX(10603)}; call(G.half2_4200, undefined, t213984, uint32_t(1)); }), ({ const Value t213985[] = {TX(10604)}; call(G.half2_4200, undefined, t213985, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane6_4209, undefined, t213983, uint32_t(5)); });
(void)({ const Value t213986 = P16_93436; ({ const Value t213987[] = {({ const Value t213988[] = {TX(10605)}; call(G.half2_4200, undefined, t213988, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213986, NM(208), SITE(138306), t213987, uint32_t(2)); }); });
(void)({ const Value t213989 = P16_93436; ({ const Value t213990[] = {({ const Value t213991[] = {TX(10606)}; call(G.arch2_4201, undefined, t213991, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t213989, NM(210), SITE(138307), t213990, uint32_t(4)); }); });
(void)({ const Value t213992 = P16_93436; ({ const Value t213993[] = {({ const Value t213994[] = {TX(10607)}; call(G.shut_4202, undefined, t213994, uint32_t(1)); }), TX(260)}; invoke(t213992, NM(208), SITE(138308), t213993, uint32_t(2)); }); });
(void)({ const Value t213995 = P16_93436; ({ const Value t213996[] = {({ const Value t213997[] = {TX(10608)}; call(G.shut_4202, undefined, t213997, uint32_t(1)); }), TX(260)}; invoke(t213995, NM(135), SITE(138309), t213996, uint32_t(2)); }); });
(void)({ const Value t213998 = P16_93436; ({ const Value t213999[] = {({ const Value t214000[] = {TX(10609)}; call(G.half2_4200, undefined, t214000, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t213998, NM(271), SITE(138310), t213999, uint32_t(4)); }); });
for (Walk t214001(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t214001.next();) { Value y_93437 = t214001.now();
(void)({ const Value t214002 = P16_93436; ({ const Value t214003[] = {glue({TX(10610), y_93437, TX(10611)}), Value(0.4), TX(260), Value(0.75)}; invoke(t214002, NM(210), SITE(138311), t214003, uint32_t(4)); }); });
}
(void)({ const Value t214004 = P16_93436; ({ const Value t214005[] = {({ const Value t214006[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4204, undefined, t214006, uint32_t(3)); }), TX(260)}; invoke(t214004, NM(208), SITE(138312), t214005, uint32_t(2)); }); });
(void)({ const Value t214007 = P16_93436; ({ const Value t214008[] = {({ const Value t214009[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4204, undefined, t214009, uint32_t(3)); }), Value(0.35), TX(2620), Value(0.6)}; invoke(t214007, NM(210), SITE(138313), t214008, uint32_t(4)); }); });
(void)({ const Value t214010 = P16_93436; ({ const Value t214011[] = {TX(1954), ({ const Value t214012[] = {TX(10612)}; call(G.shut_4202, undefined, t214012, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t214010, NM(292), SITE(138314), t214011, uint32_t(3)); }); });
(void)({ const Value t214013 = P16_93436; ({ const Value t214014[] = {TX(47), ({ const Value t214015[] = {TX(10613)}; call(G.shut_4202, undefined, t214015, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t214013, NM(292), SITE(138315), t214014, uint32_t(3)); }); });
(void)({ const Value t214016 = P16_93436; ({ const Value t214017[] = {TX(2612), ({ const Value t214018[] = {TX(10614)}; call(G.shut_4202, undefined, t214018, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t214016, NM(292), SITE(138316), t214017, uint32_t(3)); }); });
(void)({ const Value t214019 = P16_93436; ({ const Value t214020[] = {({ const Value t214021[] = {TX(10615)}; call(G.shut_4202, undefined, t214021, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214019, NM(135), SITE(138317), t214020, uint32_t(2)); }); });
for (Walk t214022(listed({Value(57.2), Value(62.6), Value(65.0)})); t214022.next();) { Value y_93438 = t214022.now();
(void)({ const Value t214023 = P16_93436; ({ const Value t214024[] = {glue({TX(10616), y_93438, TX(10617)}), Value(0.25), TX(260), Value(0.4)}; invoke(t214023, NM(574), SITE(138318), t214024, uint32_t(4)); }); });
}
(void)({ const Value t214025 = P16_93436; ({ const Value t214026[] = {({ const Value t214027[] = {TX(10618)}; call(G.shut_4202, undefined, t214027, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t214025, NM(1871), SITE(138319), t214026, uint32_t(4)); }); });
(void)({ const Value t214028 = P16_93436; ({ const Value t214029[] = {({ const Value t214030[] = {TX(10619)}; call(G.shut_4202, undefined, t214030, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t214028, NM(135), SITE(138320), t214029, uint32_t(2)); }); });
(void)({ const Value t214031 = P16_93436; ({ const Value t214032[] = {({ const Value t214033[] = {TX(10620)}; call(G.half2_4200, undefined, t214033, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t214031, NM(271), SITE(138321), t214032, uint32_t(4)); }); });
(void)({ const Value t214034 = P16_93436; ({ const Value t214035[] = {({ const Value t214036[] = {TX(10621)}; call(G.arch2_4201, undefined, t214036, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t214034, NM(210), SITE(138322), t214035, uint32_t(4)); }); });
(void)({ const Value t214037 = P16_93436; ({ const Value t214038[] = {({ const Value t214039[] = {TX(10622)}; call(G.arch2_4201, undefined, t214039, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t214037, NM(210), SITE(138323), t214038, uint32_t(4)); }); });
(void)({ const Value t214040 = P16_93436; ({ const Value t214041[] = {({ const Value t214042[] = {TX(10623)}; call(G.arch2_4201, undefined, t214042, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t214040, NM(210), SITE(138324), t214041, uint32_t(4)); }); });
(void)({ const Value t214043 = P16_93436; ({ const Value t214044[] = {({ const Value t214045[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_4205, undefined, t214045, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t214043, NM(135), SITE(138325), t214044, uint32_t(3)); }); });
(void)({ const Value t214046 = P16_93436; ({ const Value t214047[] = {({ const Value t214048[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_4205, undefined, t214048, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t214046, NM(135), SITE(138326), t214047, uint32_t(2)); }); });
(void)({ const Value t214049 = P16_93436; ({ const Value t214050[] = {({ const Value t214051[] = {TX(10624)}; call(G.half2_4200, undefined, t214051, uint32_t(1)); }), TX(260), Value(0.45)}; invoke(t214049, NM(208), SITE(138327), t214050, uint32_t(3)); }); });
(void)({ const Value t214052 = P16_93436; ({ const Value t214053[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t214052, NM(635), SITE(138328), t214053, uint32_t(4)); }); });
(void)({ const Value t214054 = P16_93436; ({ const Value t214055[] = {({ const Value t214056[] = {TX(10625)}; call(G.arch2_4201, undefined, t214056, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.35)}; invoke(t214054, NM(210), SITE(138329), t214055, uint32_t(4)); }); });
(void)({ const Value t214057 = P16_93436; ({ const Value t214058[] = {({ const Value t214059[] = {TX(10626)}; call(G.shut_4202, undefined, t214059, uint32_t(1)); }), TX(260)}; invoke(t214057, NM(208), SITE(138330), t214058, uint32_t(2)); }); });
(void)({ const Value t214060 = P16_93436; ({ const Value t214061[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t214060, NM(901), SITE(138331), t214061, uint32_t(5)); }); });
(void)({ const Value t214062 = P16_93436; ({ const Value t214063[] = {({ const Value t214064[] = {TX(10627)}; call(G.run4_4203, undefined, t214064, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t214062, NM(574), SITE(138332), t214063, uint32_t(4)); }); });
return undefined;
}
// rear 128462
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93515 = c[0]; 
Value st4_93516 = ({ const Value t215177[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_4205, undefined, t215177, uint32_t(4)); });
(void)({ const Value t215178 = P16_93515; ({ const Value t215179[] = {st4_93516, TX(380)}; invoke(t215178, NM(135), SITE(138692), t215179, uint32_t(2)); }); });
(void)({ const Value t215180 = P16_93515; ({ const Value t215181[] = {({ const Value t215182[] = {TX(10856)}; call(G.shut_4202, undefined, t215182, uint32_t(1)); }), TX(380)}; invoke(t215180, NM(135), SITE(138693), t215181, uint32_t(2)); }); });
(void)({ const Value t215183[] = {P16_93515, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_4224, undefined, t215183, uint32_t(5)); });
(void)({ const Value t215184 = P16_93515; ({ const Value t215185[] = {({ const Value t215186[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov3_4204, undefined, t215186, uint32_t(4)); }), TX(260)}; invoke(t215184, NM(135), SITE(138694), t215185, uint32_t(2)); }); });
(void)({ const Value t215187 = P16_93515; ({ const Value t215188[] = {({ const Value t215189[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov3_4204, undefined, t215189, uint32_t(4)); }), Value(0.8), TX(2619), Value(0.9)}; invoke(t215187, NM(574), SITE(138695), t215188, uint32_t(4)); }); });
(void)({ const Value t215190 = P16_93515; ({ const Value t215191[] = {TX(10857), Value(1.8), TX(380), Value(1.0)}; invoke(t215190, NM(574), SITE(138696), t215191, uint32_t(4)); }); });
(void)({ const Value t215192 = P16_93515; ({ const Value t215193[] = {TX(10858), Value(1.8), TX(380), Value(1.0)}; invoke(t215192, NM(574), SITE(138697), t215193, uint32_t(4)); }); });
(void)({ const Value t215194 = P16_93515; ({ const Value t215195[] = {({ const Value t215196[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4205, undefined, t215196, uint32_t(5)); }), TX(380)}; invoke(t215194, NM(135), SITE(138698), t215195, uint32_t(2)); }); });
(void)({ const Value t215197 = P16_93515; ({ const Value t215198[] = {({ const Value t215199[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_4205, undefined, t215199, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t215197, NM(1871), SITE(138699), t215198, uint32_t(4)); }); });
(void)({ const Value t215200 = P16_93515; ({ const Value t215201[] = {({ const Value t215202[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4205, undefined, t215202, uint32_t(5)); }), Value(0.6), TX(260), Value(0.6)}; invoke(t215200, NM(574), SITE(138700), t215201, uint32_t(4)); }); });
(void)({ const Value t215203 = P16_93515; ({ const Value t215204[] = {({ const Value t215205[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_4205, undefined, t215205, uint32_t(4)); }), TX(260)}; invoke(t215203, NM(208), SITE(138701), t215204, uint32_t(2)); }); });
(void)({ const Value t215206 = P16_93515; ({ const Value t215207[] = {({ const Value t215208[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_4205, undefined, t215208, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215206, NM(208), SITE(138702), t215207, uint32_t(2)); }); });
(void)({ const Value t215209 = P16_93515; ({ const Value t215210[] = {({ const Value t215211[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4204, undefined, t215211, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t215209, NM(271), SITE(138703), t215210, uint32_t(4)); }); });
(void)({ const Value t215212 = P16_93515; ({ const Value t215213[] = {({ const Value t215214[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4204, undefined, t215214, uint32_t(3)); }), Value(0.6), TX(260), Value(0.8)}; invoke(t215212, NM(210), SITE(138704), t215213, uint32_t(4)); }); });
(void)({ const Value t215215 = P16_93515; ({ const Value t215216[] = {({ const Value t215217[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov3_4204, undefined, t215217, uint32_t(3)); }), Value(0.5), TX(260), Value(0.5)}; invoke(t215215, NM(210), SITE(138705), t215216, uint32_t(4)); }); });
(void)({ const Value t215218 = P16_93515; ({ const Value t215219[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t215218, NM(723), SITE(138706), t215219, uint32_t(3)); }); });
(void)({ const Value t215220 = P16_93515; ({ const Value t215221[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t215220, NM(723), SITE(138707), t215221, uint32_t(3)); }); });
Value b_93517 = ({ const Value t215222[] = {G.E15_4247}; call(G.half2_4200, undefined, t215222, uint32_t(1)); });
(void)({ const Value t215223 = P16_93515; ({ const Value t215224[] = {b_93517}; invoke(t215223, NM(208), SITE(138708), t215224, uint32_t(1)); }); });
(void)({ const Value t215225 = P16_93515; ({ const Value t215226[] = {b_93517, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1867), Value(0.65)}), listed({Value(0.12), TX(1867), Value(0.2)}), listed({Value(0.5), TX(404), Value(0.0)}), listed({Value(0.85), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.75)})})}; invoke(t215225, NM(271), SITE(138709), t215226, uint32_t(4)); }); });
(void)({ const Value t215227 = P16_93515; ({ const Value t215228[] = {b_93517, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1867), Value(0.72)}), listed({Value(0.05), TX(1867), Value(0.3)}), listed({Value(0.11), TX(1867), Value(0.0)}), listed({Value(0.89), TX(1867), Value(0.0)}), listed({Value(0.95), TX(1867), Value(0.3)}), listed({Value(1.0), TX(1867), Value(0.72)})})}; invoke(t215227, NM(1870), SITE(138710), t215228, uint32_t(4)); }); });
(void)({ const Value t215229 = P16_93515; ({ const Value t215230[] = {b_93517, Value(0.9), TX(2593), Value(0.75)}; invoke(t215229, NM(210), SITE(138711), t215230, uint32_t(4)); }); });
(void)({ const Value t215231 = P16_93515; ({ const Value t215232[] = {({ const Value t215233[] = {TX(10859)}; call(G.arch2_4201, undefined, t215233, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t215231, NM(210), SITE(138712), t215232, uint32_t(4)); }); });
(void)({ const Value t215234 = P16_93515; ({ const Value t215235[] = {({ const Value t215236[] = {TX(10860)}; call(G.run4_4203, undefined, t215236, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.45)}; invoke(t215234, NM(574), SITE(138713), t215235, uint32_t(4)); }); });
{ double x_93520 = 6.0;
for (; (x_93520 < 102.0); (void)(x_93520 = (x_93520 + 9.6))) {
(void)({ const Value t215238 = P16_93515; ({ const Value t215239[] = {glue({TX(278), ({ const Value t215240[] = {Value(x_93520)}; call(G.R_4196, undefined, t215240, uint32_t(1)); }), TX(10861)}), Value(1.0), TX(2593), Value(0.4)}; invoke(t215238, NM(574), SITE(138714), t215239, uint32_t(4)); }); });
} }
Value d_93518 = ({ const Value t215241[] = {TX(10862)}; call(G.half2_4200, undefined, t215241, uint32_t(1)); });
(void)({ const Value t215242 = P16_93515; ({ const Value t215243[] = {d_93518, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215242, NM(208), SITE(138715), t215243, uint32_t(2)); }); });
(void)({ const Value t215244 = P16_93515; ({ const Value t215245[] = {d_93518, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t215244, NM(271), SITE(138716), t215245, uint32_t(4)); }); });
(void)({ const Value t215246 = P16_93515; ({ const Value t215247[] = {({ const Value t215248[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4205, undefined, t215248, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215246, NM(208), SITE(138717), t215247, uint32_t(2)); }); });
(void)({ const Value t215249 = P16_93515; ({ const Value t215250[] = {({ const Value t215251[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4205, undefined, t215251, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t215249, NM(271), SITE(138718), t215250, uint32_t(4)); }); });
(void)({ const Value t215252 = P16_93515; ({ const Value t215253[] = {({ const Value t215254[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4205, undefined, t215254, uint32_t(5)); }), Value(0.6), TX(260), Value(0.7)}; invoke(t215252, NM(210), SITE(138719), t215253, uint32_t(4)); }); });
(void)({ const Value t215255 = P16_93515; ({ const Value t215256[] = {TX(10863), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t215255, NM(574), SITE(138720), t215256, uint32_t(4)); }); });
Value f3_93519 = ({ const Value t215257[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_4205, undefined, t215257, uint32_t(5)); });
(void)({ const Value t215258 = P16_93515; ({ const Value t215259[] = {f3_93519, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215258, NM(135), SITE(138721), t215259, uint32_t(2)); }); });
(void)({ const Value t215260 = P16_93515; ({ const Value t215261[] = {f3_93519, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t215260, NM(1871), SITE(138722), t215261, uint32_t(4)); }); });
(void)({ const Value t215262 = P16_93515; ({ const Value t215263[] = {f3_93519, Value(0.6), TX(260), Value(0.8)}; invoke(t215262, NM(574), SITE(138723), t215263, uint32_t(4)); }); });
(void)({ const Value t215264 = P16_93515; ({ const Value t215265[] = {({ const Value t215266[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4205, undefined, t215266, uint32_t(5)); }), TX(2619)}; invoke(t215264, NM(135), SITE(138724), t215265, uint32_t(2)); }); });
(void)({ const Value t215267 = P16_93515; ({ const Value t215268[] = {({ const Value t215269[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4205, undefined, t215269, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215267, NM(1871), SITE(138725), t215268, uint32_t(4)); }); });
(void)({ const Value t215270 = P16_93515; ({ const Value t215271[] = {({ const Value t215272[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_4205, undefined, t215272, uint32_t(5)); }), TX(260)}; invoke(t215270, NM(135), SITE(138726), t215271, uint32_t(2)); }); });
(void)({ const Value t215273 = P16_93515; ({ const Value t215274[] = {TX(2612), ({ const Value t215275[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov3_4204, undefined, t215275, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t215273, NM(292), SITE(138727), t215274, uint32_t(3)); }); });
(void)({ const Value t215276 = P16_93515; ({ const Value t215277[] = {TX(1954), ({ const Value t215278[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4204, undefined, t215278, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215276, NM(292), SITE(138728), t215277, uint32_t(3)); }); });
(void)({ const Value t215279[] = {P16_93515, ({ const Value t215280[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4204, undefined, t215280, uint32_t(3)); })}; call(G.redTurn_4222, undefined, t215279, uint32_t(2)); });
(void)({ const Value t215281 = P16_93515; ({ const Value t215282[] = {TX(47), ({ const Value t215283[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov3_4204, undefined, t215283, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215281, NM(292), SITE(138729), t215282, uint32_t(3)); }); });
(void)({ const Value t215284 = P16_93515; ({ const Value t215285[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t215284, NM(635), SITE(138730), t215285, uint32_t(4)); }); });
return undefined;
}
// dash 129258
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93663 = c[0]; 
(void)({ const Value t216706 = P16_93663; ({ const Value t216707[] = {({ const Value t216708[] = {TX(11115)}; call(G.run4_4203, undefined, t216708, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t216706, NM(574), SITE(139203), t216707, uint32_t(4)); }); });
Value h4_93664 = ({ const Value t216709[] = {TX(11116)}; call(G.shut_4202, undefined, t216709, uint32_t(1)); });
(void)({ const Value t216710 = P16_93663; ({ const Value t216711[] = {h4_93664, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216710, NM(208), SITE(139204), t216711, uint32_t(2)); }); });
(void)({ const Value t216712 = P16_93663; ({ const Value t216713[] = {h4_93664, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t216712, NM(271), SITE(139205), t216713, uint32_t(4)); }); });
(void)({ const Value t216714 = P16_93663; ({ const Value t216715[] = {h4_93664, Value(0.5), TX(260), Value(0.8)}; invoke(t216714, NM(210), SITE(139206), t216715, uint32_t(4)); }); });
(void)({ const Value t216716 = P16_93663; ({ const Value t216717[] = {({ const Value t216718[] = {TX(11117)}; call(G.shut_4202, undefined, t216718, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t216716, NM(208), SITE(139207), t216717, uint32_t(2)); }); });
Value y_93665 = ({ const Value t216719[] = {TX(11118)}; call(G.half2_4200, undefined, t216719, uint32_t(1)); });
(void)({ const Value t216720 = P16_93663; ({ const Value t216721[] = {y_93665, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t216720, NM(208), SITE(139208), t216721, uint32_t(2)); }); });
(void)({ const Value t216722 = P16_93663; ({ const Value t216723[] = {y_93665, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t216722, NM(271), SITE(139209), t216723, uint32_t(4)); }); });
(void)({ const Value t216724 = P16_93663; ({ const Value t216725[] = {y_93665, Value(0.4), TX(260), Value(0.8)}; invoke(t216724, NM(210), SITE(139210), t216725, uint32_t(4)); }); });
(void)({ const Value t216726 = P16_93663; ({ const Value t216727[] = {({ const Value t216728[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov3_4204, undefined, t216728, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t216726, NM(135), SITE(139211), t216727, uint32_t(2)); }); });
(void)({ const Value t216729 = P16_93663; ({ const Value t216730[] = {({ const Value t216731[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov3_4204, undefined, t216731, uint32_t(3)); }), TX(46)}; invoke(t216729, NM(135), SITE(139212), t216730, uint32_t(2)); }); });
(void)({ const Value t216732 = P16_93663; ({ const Value t216733[] = {({ const Value t216734[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov3_4204, undefined, t216734, uint32_t(3)); }), TX(2619)}; invoke(t216732, NM(208), SITE(139213), t216733, uint32_t(2)); }); });
(void)({ const Value t216735 = P16_93663; ({ const Value t216736[] = {({ const Value t216737[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov3_4204, undefined, t216737, uint32_t(3)); }), TX(260)}; invoke(t216735, NM(208), SITE(139214), t216736, uint32_t(2)); }); });
(void)({ const Value t216738 = P16_93663; ({ const Value t216739[] = {({ const Value t216740[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_4205, undefined, t216740, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t216738, NM(135), SITE(139215), t216739, uint32_t(2)); }); });
Value t_93666 = ({ const Value t216741[] = {TX(11119)}; call(G.half2_4200, undefined, t216741, uint32_t(1)); });
(void)({ const Value t216742 = P16_93663; ({ const Value t216743[] = {t_93666}; invoke(t216742, NM(208), SITE(139216), t216743, uint32_t(1)); }); });
(void)({ const Value t216744 = P16_93663; ({ const Value t216745[] = {t_93666, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.6), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t216744, NM(271), SITE(139217), t216745, uint32_t(4)); }); });
(void)({ const Value t216746 = P16_93663; ({ const Value t216747[] = {t_93666, Value(0.45), TX(2593), Value(0.7)}; invoke(t216746, NM(210), SITE(139218), t216747, uint32_t(4)); }); });
return undefined;
}
// bonnet 130307
Value w15897(const Call& c) { (void)c;     Value P16_93926 = c[0]; 
(void)({ const Value t218389 = P16_93926; ({ const Value t218390[] = {TX(11489), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t218389, NM(271), SITE(139879), t218390, uint32_t(4)); }); });
(void)({ const Value t218391 = P16_93926; ({ const Value t218392[] = {TX(11490), Value(0.4), TX(2593), Value(0.6)}; invoke(t218391, NM(210), SITE(139880), t218392, uint32_t(4)); }); });
(void)({ const Value t218393 = P16_93926; ({ const Value t218394[] = {TX(11491), Value(0.9), TX(260), Value(1.0)}; invoke(t218393, NM(210), SITE(139881), t218394, uint32_t(4)); }); });
(void)({ const Value t218395 = P16_93926; ({ const Value t218396[] = {TX(11492), Value(0.9), TX(260), Value(1.0)}; invoke(t218395, NM(210), SITE(139882), t218396, uint32_t(4)); }); });
return undefined;
}
// heat 132632
Value w16002(const Call& c) { (void)c;     Value t_94520 = c[0]; 
return Value(less(({ const Value t222426 = get(t_94520, NM(2542), SITE(141462)); truthy(t222426) ? t222426 : Value(0.0); }), Value(108.0), 1));
}
// bonnet 133076
Value w16026(const Call& c) { (void)c;     Value P16_94677 = c[0]; 
Value N8_94678 = TX(12446);
(void)({ const Value t223112 = P16_94677; ({ const Value t223113[] = {N8_94678, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t223112, NM(271), SITE(141731), t223113, uint32_t(4)); }); });
(void)({ const Value t223114 = P16_94677; ({ const Value t223115[] = {TX(12447), Value(0.4), TX(2593), Value(0.6)}; invoke(t223114, NM(210), SITE(141732), t223115, uint32_t(4)); }); });
Value H6_94679 = TX(12448);
(void)({ const Value t223116 = P16_94677; ({ const Value t223117[] = {H6_94679, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(404)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t223116, NM(271), SITE(141733), t223117, uint32_t(4)); }); });
(void)({ const Value t223118 = P16_94677; ({ const Value t223119[] = {TX(12449), Value(0.35), TX(2593), Value(0.4)}; invoke(t223118, NM(210), SITE(141734), t223119, uint32_t(4)); }); });
(void)({ const Value t223120 = P16_94677; ({ const Value t223121[] = {TX(12450), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t223120, NM(208), SITE(141735), t223121, uint32_t(2)); }); });
{ double x_94680 = 16.0;
for (; (x_94680 < 37.0); (void)(x_94680 = (x_94680 + 1.6))) {
(void)({ const Value t223123 = P16_94677; ({ const Value t223124[] = {glue({TX(278), Value(x_94680), TX(12451), Value((26.0 + ((x_94680 - 26.0) * 0.8))), TX(12452)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t223123, NM(210), SITE(141736), t223124, uint32_t(4)); }); });
} }
(void)({ const Value t223125 = P16_94677; ({ const Value t223126[] = {TX(12453), TX(260), Value(0.85)}; invoke(t223125, NM(208), SITE(141737), t223126, uint32_t(3)); }); });
(void)({ const Value t223127 = P16_94677; ({ const Value t223128[] = {TX(12454), Value(0.9), TX(260), Value(0.95)}; invoke(t223127, NM(210), SITE(141738), t223128, uint32_t(4)); }); });
return undefined;
}
// function 134760
Value w16083(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95095 = c.fn->held_()[0];   
Value b_95096 = ({ const Value t226157[] = {TX(13031)}; call(G.shut_4202, undefined, t226157, uint32_t(1)); });
(void)({ const Value t226158 = P16_95095; ({ const Value t226159[] = {b_95096, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t226158, NM(271), SITE(142885), t226159, uint32_t(4)); }); });
(void)({ const Value t226160 = P16_95095; ({ const Value t226161[] = {({ const Value t226162[] = {TX(13032)}; call(G.run4_4203, undefined, t226162, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t226160, NM(210), SITE(142886), t226161, uint32_t(4)); }); });
(void)({ const Value t226163 = P16_95095; ({ const Value t226164[] = {({ const Value t226165[] = {TX(13033)}; call(G.run4_4203, undefined, t226165, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t226163, NM(210), SITE(142887), t226164, uint32_t(4)); }); });
(void)({ const Value t226166 = P16_95095; ({ const Value t226167[] = {({ const Value t226168[] = {TX(13034)}; call(G.run4_4203, undefined, t226168, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t226166, NM(210), SITE(142888), t226167, uint32_t(4)); }); });
return undefined;
}
// axle 139018
Value w16454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97072 = c[0]; Value s2_97073 = c[1]; Value o_97074 = c[2]; Value want_97075 = c[3]; Value dt_97076 = c[4]; 
Value P16_97077 = get(self, NM(797), SITE(146387));
Value i_97078 = element(get(self, NM(81), SITE(146388)), a2_97072);
if ((less(i_97078, Value(0.0), 3) && (std::fabs(({ Value t232627 = add(s2_97073, Value(G.FOOT2_4486)); (num(t232627) - num(element(P16_97077, (({ Value t232626 = i_97078; (num(t232626) * G.RP_4485); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_97078 = Value(({ const double t232628 = (-1.0); put(get(self, NM(81), SITE(146389)), a2_97072, Value(t232628)); t232628; })));
(void)({ const double t232629 = 0.0; put(get(self, NM(253), SITE(146390)), a2_97072, Value(t232629)); t232629; });
}
}
if (less(i_97078, Value(0.0), 0)) {
{
if (less(want_97075, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t232630 = 0.0; put(get(self, NM(253), SITE(146391)), a2_97072, Value(t232630)); t232630; });
(void)(i_97078 = ({ Value t232634 = get(self, NM(81), SITE(146393)); ({ const Value t232633 = ({ const Value t232631 = self; ({ const Value t232632[] = {a2_97072, Value((num(s2_97073) - G.FOOT2_4486)), o_97074, Value(0.0)}; invoke(t232631, NM(482), SITE(146392), t232632, uint32_t(4)); }); }); put(t232634, a2_97072, t232633); t232633; }); }));
}
}
double j_97079 = ({ Value t232635 = i_97078; (num(t232635) * G.RP_4485); }); Value at15_97080 = add(s2_97073, Value(G.FOOT2_4486)); double way3_97081 = std::fabs((num(at15_97080) - num(element(P16_97077, (j_97079 + 3.0)))));
if ((less(want_97075, Value(0.05), 0) && (way3_97081 < 0.0001))) {
{
(void)({ const double t232636 = (-1.0); put(get(self, NM(81), SITE(146394)), a2_97072, Value(t232636)); t232636; });
return undefined;
}
}
Value d_97082 = element(get(self, NM(253), SITE(146395)), a2_97072);
(void)(d_97082 = ({ Value t232638 = d_97082; add(t232638, Value(({ double t232637 = (num(want_97075) - num(d_97082)); (t232637 * (1.0 - std::exp((((-way3_97081) * 2.2) - (less(want_97075, d_97082, 1) ? (num(dt_97076) * 1.8) : 0.0))))); }))); }));
(void)({ Value t232640 = get(self, NM(253), SITE(146396)); ({ const Value t232639 = d_97082; put(t232640, a2_97072, t232639); t232639; }); });
bool back5_97083 = ((({ double t232642 = (num(at15_97080) - num(element(P16_97077, (j_97079 + 3.0)))); (t232642 * ({ Value t232641 = element(P16_97077, (j_97079 + 3.0)); (num(t232641) - num(element(P16_97077, j_97079))); })); }) < (-0.000001)) && (way3_97081 > 0.02));
Value k_97084 = i_97078;
if (back5_97083) {
(void)(k_97084 = ({ Value t232646 = get(self, NM(81), SITE(146398)); ({ const Value t232645 = ({ const Value t232643 = self; ({ const Value t232644[] = {a2_97072, i_97078}; invoke(t232643, NM(531), SITE(146397), t232644, uint32_t(2)); }); }); put(t232646, a2_97072, t232645); t232645; }); }));
}
{
double q2_97085 = ({ Value t232647 = k_97084; (num(t232647) * G.RP_4485); });
(void)({ const Value t232648 = at15_97080; put(P16_97077, Value((q2_97085 + 3.0)), t232648); t232648; });
(void)({ const Value t232649 = o_97074; put(P16_97077, Value((q2_97085 + 4.0)), t232649); t232649; });
(void)({ const Value t232650 = d_97082; put(P16_97077, Value((q2_97085 + 5.0)), t232650); t232650; });
(void)({ const Value t232651 = get(self, NM(161), SITE(146399)); put(P16_97077, Value((q2_97085 + 7.0)), t232651); t232651; });
(void)({ Value t232657 = get(self, NM(565), SITE(146402)); Value t232658 = k_97084; ({ const double t232656 = ({ const Value t232652 = self; const Value t232654 = get(t232652, NM(1382), SITE(146400)); const double t232655 = (num(t232654) + 1.0); set(t232652, NM(1382), Value(t232655), SITE(146401)); t232655; }); put(t232657, t232658, Value(t232656)); t232656; }); });
(void)({ const double t232659 = Jmax(num(get(self, NM(1314), SITE(146403))), num(at15_97080)); set(self, NM(1314), Value(t232659), SITE(146404)); t232659; });
double len2_97086 = std::fabs((num(at15_97080) - num(element(P16_97077, q2_97085))));
if ((less(want_97075, Value(0.05), 0) && less(d_97082, Value(0.02), 0))) {
{
(void)({ const double t232660 = (-1.0); put(get(self, NM(81), SITE(146405)), a2_97072, Value(t232660)); t232660; });
return undefined;
}
}
if ((((len2_97086 > 3.0) || ((len2_97086 > 0.3) && (std::fabs(({ Value t232661 = d_97082; (num(t232661) - num(element(P16_97077, (q2_97085 + 2.0)))); })) > 0.12))) || ((len2_97086 > 0.6) && (std::fabs((num(o_97074) - num(element(P16_97077, (q2_97085 + 1.0))))) > 0.1)))) {
(void)({ Value t232665 = get(self, NM(81), SITE(146407)); ({ const Value t232664 = ({ const Value t232662 = self; ({ const Value t232663[] = {a2_97072, k_97084}; invoke(t232662, NM(531), SITE(146406), t232663, uint32_t(2)); }); }); put(t232665, a2_97072, t232664); t232664; }); });
}
}
return undefined;
}
// keyOf 139352
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value o_97117 = c[0]; Value land2_97118 = c[1]; 
return (truthy(get(o_97117, NM(1436), SITE(146451))) ? ({ const Value t232730 = o_97117; Value t232729 = get(t232730, NM(3402), SITE(146443)); if (!truthy(t232729)) { t232729 = ({ const Value t232731 = Value(function(w16465, "", 1, {o_97117}, 2)); ({ const Value t232732[] = {({ const Value t232734 = o_97117; Value t232733 = get(t232734, NM(1163), SITE(146445)); if (!truthy(t232733)) { t232733 = ({ const Value t232735[] = {get(o_97117, NM(87), SITE(146447)), ({ const Value t232736 = get(o_97117, NM(50), SITE(146448)); truthy(t232736) ? t232736 : Value(0.0); })}; call(G.other_947, undefined, t232735, uint32_t(2)); }); set(t232734, NM(1163), t232733, SITE(146446)); } t232733; })}; call(t232731, undefined, t232732, uint32_t(1)); }); }); set(t232730, NM(3402), t232729, SITE(146444)); } t232729; }) : ({ const Value t232738 = o_97117; Value t232737 = get(t232738, NM(3402), SITE(146449)); if (!truthy(t232737)) { t232737 = ({ const Value t232739[] = {o_97117, land2_97118}; call(G.specOf_4408, undefined, t232739, uint32_t(2)); }); set(t232738, NM(3402), t232737, SITE(146450)); } t232737; }));
}
// mix11 141246
Value w16644(const Call& c) { (void)c;     Value a2_98230 = c[0]; Value b_98231 = c[1]; Value t_98232 = c[2]; 
return add(a2_98230, Value(((num(b_98231) - num(a2_98230)) * num(t_98232))));
}
// high 141304
Value w16658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98289 = c[0]; Value o_98290 = c[1]; 
Value y_98291 = ({ const Value t235942 = (equal(Value(kindOf(t_98289)), TX(130)) ? ({ const Value t235941[] = {t_98289}; call(G.list3_4586, undefined, t235941, uint32_t(1)); }) : t_98289); ({ const Value t235943[] = {Value(function(w16659, "", 1, {o_98290, self}, 2))}; invoke(t235942, NM(16), SITE(149246), t235943, uint32_t(1)); }); });
return listed({({ const Value t235944 = global(NM(14), SITE(149247)); ({ Arr* t235945 = array(1); spread(t235945, y_98291); const Value t235945r = invoke(t235944, NM(257), SITE(149248), t235945->a, uint32_t(t235945->n)); keep(t235945); t235945r; }); }), ({ const Value t235946 = global(NM(14), SITE(149249)); ({ Arr* t235947 = array(1); spread(t235947, y_98291); const Value t235947r = invoke(t235946, NM(256), SITE(149250), t235947->a, uint32_t(t235947->n)); keep(t235947); t235947r; }); })});
}
// door 141719
Value w16708(const Call& c) { (void)c;     Value D10_98529 = c[0]; 
(void)({ const Value t236594 = D10_98529; ({ const Value t236595[] = {TX(13651), Value(0.5), TX(260), Value(0.7)}; invoke(t236594, NM(210), SITE(149601), t236595, uint32_t(4)); }); });
(void)({ const Value t236596 = D10_98529; ({ const Value t236597[] = {TX(13652), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t236596, NM(208), SITE(149602), t236597, uint32_t(2)); }); });
(void)({ const Value t236598 = D10_98529; ({ const Value t236599[] = {TX(13652), Value(0.4), TX(260), Value(0.7)}; invoke(t236598, NM(48), SITE(149603), t236599, uint32_t(4)); }); });
(void)({ const Value t236600 = D10_98529; ({ const Value t236601[] = {({ const Value t236602 = D10_98529; ({ const Value t236603[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t236602, NM(84), SITE(149604), t236603, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236600, NM(208), SITE(149605), t236601, uint32_t(2)); }); });
(void)({ const Value t236604 = D10_98529; ({ const Value t236605[] = {TX(13653), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t236604, NM(271), SITE(149606), t236605, uint32_t(3)); }); });
(void)({ const Value t236606 = D10_98529; ({ const Value t236607[] = {TX(13654), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t236606, NM(208), SITE(149607), t236607, uint32_t(4)); }); });
(void)({ const Value t236608 = D10_98529; ({ const Value t236609[] = {TX(13655), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t236608, NM(210), SITE(149608), t236609, uint32_t(5)); }); });
(void)({ const Value t236610 = D10_98529; ({ const Value t236611[] = {({ const Value t236612 = D10_98529; ({ const Value t236613[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236612, NM(15), SITE(149609), t236613, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236610, NM(208), SITE(149610), t236611, uint32_t(2)); }); });
(void)({ const Value t236614 = D10_98529; ({ const Value t236615[] = {({ const Value t236616 = D10_98529; ({ const Value t236617[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236616, NM(15), SITE(149611), t236617, uint32_t(3)); }); }), Value(0.4), TX(2620), Value(0.35)}; invoke(t236614, NM(48), SITE(149612), t236615, uint32_t(4)); }); });
return undefined;
}
// door 141916
Value w16718(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98563 = c[0]; 
Value I2_98564 = TX(13685); Value M7_98565 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t236828 = D10_98563; ({ const Value t236829[] = {I2_98564, M7_98565}; invoke(t236828, NM(271), SITE(149710), t236829, uint32_t(2)); }); });
(void)({ const Value t236830 = D10_98563; ({ const Value t236831[] = {I2_98564, Value(0.6), TX(2636), Value(0.85)}; invoke(t236830, NM(48), SITE(149711), t236831, uint32_t(4)); }); });
(void)({ const Value t236832 = D10_98563; ({ const Value t236833[] = {({ const Value t236834 = D10_98563; ({ const Value t236835[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t236834, NM(15), SITE(149712), t236835, uint32_t(3)); }); }), TX(380), Value(1.0), Value(1.0)}; invoke(t236832, NM(208), SITE(149713), t236833, uint32_t(4)); }); });
(void)({ const Value t236836 = D10_98563; ({ const Value t236837[] = {TX(13686), Value(1.7), TX(380), Value(1.0), Value(3.0)}; invoke(t236836, NM(210), SITE(149714), t236837, uint32_t(5)); }); });
(void)({ const Value t236838 = D10_98563; ({ const Value t236839[] = {TX(13687), Value(0.35), TX(281), Value(0.5), Value(3.0)}; invoke(t236838, NM(210), SITE(149715), t236839, uint32_t(5)); }); });
(void)({ const Value t236840[] = {D10_98563, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4593, undefined, t236840, uint32_t(5)); });
(void)({ const Value t236841 = D10_98563; ({ const Value t236842[] = {TX(13688), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t236841, NM(208), SITE(149716), t236842, uint32_t(4)); }); });
(void)({ const Value t236843 = D10_98563; ({ const Value t236844[] = {TX(13689), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t236843, NM(210), SITE(149717), t236844, uint32_t(5)); }); });
{ double i_98566 = 0.0;
for (; (i_98566 < 6.0); (i_98566 = (i_98566 + 1.0))) {
(void)({ const Value t236846 = D10_98563; ({ const Value t236847[] = {listed({listed({Value(4.0), Value((30.0 + (i_98566 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_98566 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t236846, NM(210), SITE(149718), t236847, uint32_t(4)); }); });
} }
(void)({ const Value t236848 = D10_98563; ({ const Value t236849[] = {TX(13690), Value(0.4), TX(2636), Value(0.5)}; invoke(t236848, NM(48), SITE(149719), t236849, uint32_t(4)); }); });
return undefined;
}
// after 142173
Value w16734(const Call& c) { (void)c;     Value D10_98607 = c[0]; Value P16_98608 = c[1]; Value far7_98609 = c[2]; 
if (truthy(get(D10_98607, NM(310), SITE(149860)))) {
return undefined;
}
double m3_98610 = (truthy(far7_98609) ? 28.0 : 0.0); Value F7_98611 = ({ const Value t237148 = D10_98607; ({ const Value t237149[] = {({ const Value t237150 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t237151[] = {Value(function(w16735, "", 1, {Value(m3_98610)}, 2))}; invoke(t237150, NM(16), SITE(149861), t237151, uint32_t(1)); }); })}; invoke(t237148, NM(259), SITE(149862), t237149, uint32_t(1)); }); });
(void)({ const Value t237152 = P16_98608; ({ const Value t237153[] = {F7_98611, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t237152, NM(208), SITE(149863), t237153, uint32_t(2)); }); });
(void)({ const Value t237154 = P16_98608; ({ const Value t237155[] = {F7_98611, Value((num(get(D10_98607, NM(78), SITE(149864))) * (42.0 + m3_98610))), Value((num(get(D10_98607, NM(78), SITE(149865))) * (62.0 + m3_98610))), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t237154, NM(1870), SITE(149866), t237155, uint32_t(4)); }); });
(void)({ const Value t237156 = P16_98608; ({ const Value t237157[] = {({ const Value t237158 = D10_98607; ({ const Value t237159[] = {listed({listed({Value((50.0 + m3_98610)), Value(46.0)}), listed({Value((45.0 + m3_98610)), Value(24.0)}), listed({Value((42.0 + m3_98610)), Value(6.0)}), listed({Value((42.0 + m3_98610)), Value((-8.0))}), listed({Value((46.0 + m3_98610)), Value((-16.0))})}), Value(false)}; invoke(t237158, NM(259), SITE(149867), t237159, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t237156, NM(210), SITE(149868), t237157, uint32_t(4)); }); });
for (Walk t237160(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t237160.next();) { const Value t237161 = listOf(t237160.now()); Value x_98616 = element(t237161, 0.0); Value y_98617 = element(t237161, 1.0);
(void)({ const Value t237162 = P16_98608; ({ const Value t237163[] = {({ const Value t237164 = D10_98607; ({ const Value t237165[] = {({ const Value t237168 = ({ const Value t237166 = D10_98607; ({ const Value t237167[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t237166, NM(15), SITE(149869), t237167, uint32_t(3)); }); }); ({ const Value t237169[] = {Value(function(w16736, "", 1, {x_98616, Value(m3_98610), y_98617}, 2))}; invoke(t237168, NM(16), SITE(149870), t237169, uint32_t(1)); }); })}; invoke(t237164, NM(259), SITE(149871), t237165, uint32_t(1)); }); }), TX(2636)}; invoke(t237162, NM(208), SITE(149872), t237163, uint32_t(2)); }); });
}
if (truthy(far7_98609)) {
return undefined;
}

(void)f16737(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P16_98608, D10_98607);
(void)f16737(listed({({ const Value t237170 = D10_98607; ({ const Value t237171[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t237170, NM(54), SITE(149873), t237171, uint32_t(3)); }); }), ({ const Value t237172 = D10_98607; ({ const Value t237173[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t237172, NM(54), SITE(149874), t237173, uint32_t(3)); }); })}), 3.4, P16_98608, D10_98607);
(void)f16737(listed({({ const Value t237174 = D10_98607; ({ const Value t237175[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t237174, NM(54), SITE(149875), t237175, uint32_t(3)); }); }), ({ const Value t237176 = D10_98607; ({ const Value t237177[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t237176, NM(54), SITE(149876), t237177, uint32_t(3)); }); })}), 3.2, P16_98608, D10_98607);
return undefined;
}
// function 142175
Value w16735(const Call& c) { (void)c;   const double m3_98610 = num(c.fn->held_()[0]);  const Value t237178 = listOf(c[0]); Value u_98613 = element(t237178, 0.0); Value v_98614 = element(t237178, 1.0); Value c2_98615 = element(t237178, 2.0); 
return listed({add(u_98613, Value(m3_98610)), v_98614, c2_98615});
}
// function 142179
Value w16736(const Call& c) { (void)c;   const Value x_98616 = c.fn->held_()[0]; const double m3_98610 = num(c.fn->held_()[1]); const Value y_98617 = c.fn->held_()[2];  const Value t237179 = listOf(c[0]); Value a2_98618 = element(t237179, 0.0); Value b_98619 = element(t237179, 1.0); 
return listed({add(add(add(x_98616, Value(1.2)), Value(m3_98610)), a2_98618), add(y_98617, b_98619)});
}
// mix12 143393
Value w16834(const Call& c) { (void)c;     Value a2_99002 = c[0]; Value b_99003 = c[1]; Value t_99004 = c[2]; 
return ({ const Value t238773 = a2_99002; ({ const Value t238774[] = {Value(function(w16835, "", 2, {b_99003, t_99004}, 2))}; invoke(t238773, NM(16), SITE(150999), t238774, uint32_t(1)); }); });
}
// draw 143468
Value w16841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99042 = c[0]; Value box10_99043 = c[1]; Value q2_99044 = c[2]; 
if (({ Value t238872 = get(self, NM(123), SITE(151053)); !equal(t238872, get(q2_99044, NM(123), SITE(151054))); })) {
{
(void)({ const Value t238873 = get(q2_99044, NM(123), SITE(151055)); set(self, NM(123), t238873, SITE(151056)); t238873; });
(void)({ const Value t238874 = get(self, NM(1009), SITE(151057)); ({ const Value t238875[] = {Value(0.0)}; invoke(t238874, NM(188), SITE(151058), t238875, uint32_t(1)); }); });
(void)({ const double t238878 = ({ const double t238877 = ({ const double t238876 = 0.0; set(self, NM(1065), Value(t238876), SITE(151059)); t238876; }); set(self, NM(160), Value(t238877), SITE(151060)); t238877; }); set(self, NM(54), Value(t238878), SITE(151061)); t238878; });
}
}
(void)({ const Value t238879 = self; ({ const Value t238880[] = {q2_99044}; invoke(t238879, NM(429), SITE(151062), t238880, uint32_t(1)); }); });
Value D10_99045 = get(self, NM(1009), SITE(151063)); Value k_99046 = get(q2_99044, NM(87), SITE(151064)); Value cx_99047 = ({ Value t238882 = get(box10_99043, NM(7), SITE(151065)); add(t238882, ({ const Value t238881 = get(q2_99044, NM(624), SITE(151066)); !t238881.none() ? t238881 : Value((num(get(box10_99043, NM(4), SITE(151067))) / 2.0)); })); }); Value cy_99048 = ({ Value t238883 = get(box10_99043, NM(8), SITE(151068)); add(t238883, get(q2_99044, NM(775), SITE(151069))); }); Value L3_99049 = get(q2_99044, NM(247), SITE(151070)); Value sky2_99050 = ({ const Value t238884[] = {get(L3_99049, NM(308), SITE(151071)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_99049, NM(298), SITE(151072)))))}; call(G.mix12_4642, undefined, t238884, uint32_t(3)); }); Value lamp8_99051 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_99052 = ({ const Value t238885 = sky2_99050; ({ const Value t238886[] = {Value(function(w16842, "", 2, {lamp8_99051, q2_99044}, 2))}; invoke(t238885, NM(16), SITE(151073), t238886, uint32_t(1)); }); }); Value low9_99053 = ({ const Value t238887 = L3_99049; ({ const Value t238888[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t238887, NM(302), SITE(151074), t238888, uint32_t(1)); }); });
(void)({ const Value t238889 = x_99042; invoke(t238889, NM(35), SITE(151075), nullptr, uint32_t(0)); });
(void)({ const Value t238890 = x_99042; invoke(t238890, NM(186), SITE(151076), nullptr, uint32_t(0)); });
(void)({ const Value t238891 = x_99042; ({ const Value t238892[] = {get(box10_99043, NM(7), SITE(151077)), get(box10_99043, NM(8), SITE(151078)), get(box10_99043, NM(4), SITE(151079)), get(box10_99043, NM(209), SITE(151080))}; invoke(t238891, NM(250), SITE(151081), t238892, uint32_t(4)); }); });
(void)({ const Value t238893 = x_99042; invoke(t238893, NM(322), SITE(151082), nullptr, uint32_t(0)); });

(void)f16843(Value(function(w16844, "", 4, {x_99042}, 2)), x_99042, D10_99045, cx_99047, k_99046, cy_99048);
(void)({ const Value t238895 = ({ const Value t238894[] = {low9_99053, Value(0.26)}; call(G.css7_4643, undefined, t238894, uint32_t(2)); }); set(x_99042, NM(27), t238895, SITE(151083)); t238895; });
(void)({ const Value t238896 = x_99042; invoke(t238896, NM(188), SITE(151084), nullptr, uint32_t(0)); });
(void)f16843(Value(function(w16845, "", 4, {x_99042}, 2)), x_99042, D10_99045, cx_99047, k_99046, cy_99048);
(void)({ const Value t238898 = ({ const Value t238897[] = {hi_99052, Value(0.56)}; call(G.css7_4643, undefined, t238897, uint32_t(2)); }); set(x_99042, NM(27), t238898, SITE(151085)); t238898; });
(void)({ const Value t238899 = x_99042; invoke(t238899, NM(188), SITE(151086), nullptr, uint32_t(0)); });
(void)f16843(Value(function(w16846, "", 4, {x_99042}, 2)), x_99042, D10_99045, cx_99047, k_99046, cy_99048);
(void)({ const Value t238903 = ({ const Value t238900[] = {({ const Value t238901 = low9_99053; ({ const Value t238902[] = {Value(function(w16847, "", 1, {}, 2))}; invoke(t238901, NM(16), SITE(151087), t238902, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4643, undefined, t238900, uint32_t(2)); }); set(x_99042, NM(185), t238903, SITE(151088)); t238903; });
(void)({ const double t238904 = 0.7; set(x_99042, NM(189), Value(t238904), SITE(151089)); t238904; });
(void)({ const Value t238905 = x_99042; invoke(t238905, NM(190), SITE(151090), nullptr, uint32_t(0)); });
if (truthy(({ const Value t238906 = get(self, NM(1065), SITE(151091)); truthy(t238906) ? t238906 : Value(less(get(self, NM(525), SITE(151092)), Value(0.02), 1)); }))) {
for (Walk t238907(({ const Value t238909 = self; ({ const Value t238910[] = {get(q2_99044, NM(123), SITE(151093))}; invoke(t238909, NM(690), SITE(151094), t238910, uint32_t(1)); }); })); t238907.next();) { const Value t238908 = listOf(t238907.now()); Value fx2_99073 = element(t238908, 0.0); Value fy2_99074 = element(t238908, 1.0); Value r0_99075 = element(t238908, 2.0); Value r12_99076 = element(t238908, 3.0); Value dir_99077 = element(t238908, 4.0); Value u0_99078 = element(t238908, 5.0); Value u1_99079 = element(t238908, 6.0);
{
double w_99080 = ({ Value t238912 = add(u0_99078, Value(({ double t238911 = (num(u1_99079) - num(u0_99078)); (t238911 * num(get(self, NM(54), SITE(151095)))); }))); (num(t238912) * G.RAD9_4641); });
(void)({ const Value t238913 = TX(109); set(x_99042, NM(184), t238913, SITE(151096)); t238913; });
(void)({ const Value t238914 = TX(13869); set(x_99042, NM(185), t238914, SITE(151097)); t238914; });
(void)({ const double t238915 = Jmax(1.2, (0.95 * num(k_99046))); set(x_99042, NM(189), Value(t238915), SITE(151098)); t238915; });
(void)({ const Value t238916 = x_99042; invoke(t238916, NM(186), SITE(151099), nullptr, uint32_t(0)); });
(void)({ const Value t238917 = x_99042; ({ const Value t238918[] = {f16848(r0_99075, cx_99047, fx2_99073, w_99080, dir_99077, k_99046), Value(f16849(r0_99075, cy_99048, fy2_99074, w_99080, k_99046))}; invoke(t238917, NM(193), SITE(151100), t238918, uint32_t(2)); }); });
(void)({ const Value t238919 = x_99042; ({ const Value t238920[] = {f16848(r12_99076, cx_99047, fx2_99073, w_99080, dir_99077, k_99046), Value(f16849(r12_99076, cy_99048, fy2_99074, w_99080, k_99046))}; invoke(t238919, NM(192), SITE(151101), t238920, uint32_t(2)); }); });
(void)({ const Value t238921 = x_99042; invoke(t238921, NM(190), SITE(151102), nullptr, uint32_t(0)); });
(void)({ const double t238922 = Jmax(1.6, (1.5 * num(k_99046))); set(x_99042, NM(189), Value(t238922), SITE(151103)); t238922; });
(void)({ const Value t238923 = x_99042; invoke(t238923, NM(186), SITE(151104), nullptr, uint32_t(0)); });
(void)({ const Value t238924 = x_99042; ({ const Value t238925[] = {f16848(Value(0.0), cx_99047, fx2_99073, w_99080, dir_99077, k_99046), Value(f16849(Value(0.0), cy_99048, fy2_99074, w_99080, k_99046))}; invoke(t238924, NM(193), SITE(151105), t238925, uint32_t(2)); }); });
(void)({ const Value t238926 = x_99042; ({ const Value t238927[] = {f16848(Value((num(add(r0_99075, r12_99076)) / 2.0)), cx_99047, fx2_99073, w_99080, dir_99077, k_99046), Value(f16849(Value((num(add(r0_99075, r12_99076)) / 2.0)), cy_99048, fy2_99074, w_99080, k_99046))}; invoke(t238926, NM(192), SITE(151106), t238927, uint32_t(2)); }); });
(void)({ const Value t238928 = x_99042; invoke(t238928, NM(190), SITE(151107), nullptr, uint32_t(0)); });
(void)({ const Value t238930 = ({ const Value t238929[] = {hi_99052, Value(0.16)}; call(G.css7_4643, undefined, t238929, uint32_t(2)); }); set(x_99042, NM(185), t238930, SITE(151108)); t238930; });
(void)({ const double t238931 = 0.7; set(x_99042, NM(189), Value(t238931), SITE(151109)); t238931; });
(void)({ const Value t238932 = x_99042; invoke(t238932, NM(186), SITE(151110), nullptr, uint32_t(0)); });
(void)({ const Value t238933 = x_99042; ({ const Value t238934[] = {f16848(Value(2.0), cx_99047, fx2_99073, w_99080, dir_99077, k_99046), Value(({ double t238935 = f16849(Value(2.0), cy_99048, fy2_99074, w_99080, k_99046); (t238935 - (0.45 * num(k_99046))); }))}; invoke(t238933, NM(193), SITE(151111), t238934, uint32_t(2)); }); });
(void)({ const Value t238936 = x_99042; ({ const Value t238937[] = {f16848(Value((num(add(r0_99075, r12_99076)) / 2.0)), cx_99047, fx2_99073, w_99080, dir_99077, k_99046), Value(({ double t238938 = f16849(Value((num(add(r0_99075, r12_99076)) / 2.0)), cy_99048, fy2_99074, w_99080, k_99046); (t238938 - (0.45 * num(k_99046))); }))}; invoke(t238936, NM(192), SITE(151112), t238937, uint32_t(2)); }); });
(void)({ const Value t238939 = x_99042; invoke(t238939, NM(190), SITE(151113), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t238940 = x_99042; invoke(t238940, NM(40), SITE(151114), nullptr, uint32_t(0)); });
return undefined;
}
// options 144789
Value w16937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_99433 = c[0]; 
if (({ Value t239679 = get(o_99433, NM(454), SITE(151538)); !equal(t239679, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t239680 = get(o_99433, NM(454), SITE(151539)); set(self, NM(454), t239680, SITE(151540)); t239680; });
if (!truthy(get(self, NM(454), SITE(151541)))) {
(void)({ const Value t239681 = self; invoke(t239681, NM(1673), SITE(151542), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// skip 144845
Value w16941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239791 = self; invoke(t239791, NM(2494), SITE(151678), nullptr, uint32_t(0)); });
Value c2_99443 = get(self, NM(1383), SITE(151679));
(void)({ const double t239792 = 1.0; set(c2_99443, NM(1380), Value(t239792), SITE(151680)); t239792; });
(void)({ const double t239793 = 0.36; set(c2_99443, NM(54), Value(t239793), SITE(151681)); t239793; });
(void)({ const double t239794 = 0.0; set(c2_99443, NM(710), Value(t239794), SITE(151682)); t239794; });
(void)({ const Value t239795 = get(self, NM(720), SITE(151683)); set(c2_99443, NM(3522), t239795, SITE(151684)); t239795; });
return undefined;
}
// function 146241
Value w17030(const Call& c) { (void)c;     Value h5_100193 = c[0]; 
return h5_100193;
}
// stand 146684
Value w17064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100355 = c[0]; Value u_100356 = c[1]; Value h4_100357 = c[2]; Value pitch_100358 = c[3]; Value heave_100359 = c[4]; Value lie2_100360 = c[5]; 
Value C6_100361 = get(self, NM(167), SITE(154234)); Value s2_100362 = get(self, NM(144), SITE(154235)); double big4_100363 = Jmin(1.0, num(h4_100357)); Value k_100364 = get(C6_100361, NM(57), SITE(154236)); double heavy_100365 = ((equal(k_100364, TX(1632)) || equal(k_100364, TX(3063))) ? 0.35 : 1.0); double sw_100366 = (1.0 - std::exp(((-Jmax(0.0, (num(u_100356) - 0.03))) * 5.5))); double way3_100367 = ({ const double t242756 = (less(element(s2_100362, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(120), Value(t242756), SITE(154237)); t242756; });
(void)({ const double t242757 = ((((way3_100367 * (0.06 + (0.17 * std::fabs(num(element(s2_100362, 0.0)))))) * big4_100363) * sw_100366) * heavy_100365); set(p_100355, NM(770), Value(t242757), SITE(154238)); t242757; });
(void)({ const double t242760 = ({ double t242759 = (-std::sin(num(get(p_100355, NM(770), SITE(154239))))); (t242759 * ({ double t242758 = (num(get(C6_100361, NM(59), SITE(154240))) / 2.0); (t242758 - num(get(p_100355, NM(1908), SITE(154241)))); })); }); set(p_100355, NM(123), Value(t242760), SITE(154242)); t242760; });
(void)({ const double t242763 = ({ double t242762 = ({ double t242761 = ((((way3_100367 * 0.1) * big4_100363) * heavy_100365) * std::exp(((-num(u_100356)) * 2.6))); (t242761 * std::sin(((num(u_100356) * G.TAU63_4742) * 1.35))); }); (t242762 + ((num(element(s2_100362, 1.0)) * 0.012) * big4_100363)); }); set(p_100355, NM(569), Value(t242763), SITE(154243)); t242763; });
(void)({ const Value t242764 = heave_100359; set(p_100355, NM(668), t242764, SITE(154244)); t242764; });
if (truthy(pitch_100358)) {
(void)({ const Value t242765 = self; ({ const Value t242766[] = {p_100355, pitch_100358, get(C6_100361, NM(392), SITE(154245))}; invoke(t242765, NM(621), SITE(154246), t242766, uint32_t(3)); }); });
}
if (less(lie2_100360, Value(0.0), 1)) {
{
(void)({ const double t242768 = ({ double t242767 = ((way3_100367 * num(lie2_100360)) * 82.0); (t242767 * G.D7_4743); }); set(p_100355, NM(569), Value(t242768), SITE(154247)); t242768; });
(void)({ const Value t242769 = p_100355; const Value t242771 = get(t242769, NM(668), SITE(154248)); const Value t242772 = add(t242771, Value((0.16 * num(lie2_100360)))); set(t242769, NM(668), t242772, SITE(154249)); t242772; });
(void)({ const Value t242773 = p_100355; const Value t242775 = get(t242773, NM(196), SITE(154250)); const double t242776 = (num(t242775) * (1.0 - num(lie2_100360))); set(t242773, NM(196), Value(t242776), SITE(154251)); t242776; });
}
}
return undefined;
}
// function 147537
Value w17137(const Call& c) { Globals& G = *now_; (void)c;   const Value v_100898 = c.fn->held_()[0]; const double kin4_100888 = num(c.fn->held_()[1]);  Value n3_100900 = c[0]; Value k_100901 = c[1]; 
return add(n3_100900, Value(((({ Value t244102 = element(v_100898, k_100901); (num(t244102) * num(element(G.LAMPS_322, k_100901))); }) - num(n3_100900)) * kin4_100888)));
}
// function 148368
Value w17196(const Call& c) { (void)c;     Value c2_101254 = c[0]; 
return Value(equal(get(get(c2_101254, NM(1208), SITE(156721)), NM(3648), SITE(156722)), Value(4.0)));
}
// set 148413
Value w17216(const Call& c) { Globals& G = *now_; (void)c;     Value k_101279 = c[0]; Value v_101280 = c[1]; 
return ({ const Value t245348[] = {add(({ const Value t245349[] = {get(G.D8_4796, NM(581), SITE(156757))}; call(G.pre_4792, undefined, t245349, uint32_t(1)); }), k_101279), v_101280}; call(G.write_4790, undefined, t245348, uint32_t(2)); });
}
// own7 148487
Value w17234(const Call& c) { Globals& G = *now_; (void)c;     Value i_101304 = c[0]; 
Value v_101305 = element(call(G.all5_4801, undefined, nullptr, uint32_t(0)), i_101304);
return (equal(Value(kindOf(v_101305)), TX(130)) ? ({ const Value t245464[] = {v_101305}; call(G.clean2_4802, undefined, t245464, uint32_t(1)); }) : TX(2));
}
// function 149798
Value w17354(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101651 = c[0]; 
return Value(((num(get(self, NM(160), SITE(158273))) - num(t_101651)) < 60.0));
}
// function 150208
Value w17438(const Call& c) { Globals& G = *now_; (void)c;     Value e_101863 = c[0]; 
return Value((({ double t247789 = ({ Value t247786 = ({ Value t247783 = ({ const Value t247781[] = {e_101863, TX(2114), TX(6651)}; call(G.at13_4849, undefined, t247781, uint32_t(3)); }); add(t247783, Value((0.6 * num(({ const Value t247782[] = {e_101863, TX(216), TX(14166)}; call(G.at13_4849, undefined, t247782, uint32_t(3)); }))))); }); (num(t247786) * num(({ const Value t247784 = e_101863; ({ const Value t247785[] = {Value(2.0), Value(8.0)}; invoke(t247784, NM(410), SITE(159054), t247785, uint32_t(2)); }); }))); }); (t247789 * num(({ const Value t247787 = e_101863; ({ const Value t247788[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t247787, NM(427), SITE(159055), t247788, uint32_t(3)); }); }))); }) * 0.5));
}
// function 150505
Value w17665(const Call& c) { (void)c;     Value e_102098 = c[0]; 
return Value((({ double t249259 = ({ double t249256 = ({ Value t249253 = ({ const Value t249251 = e_102098; ({ const Value t249252[] = {TX(1951), TX(14168)}; invoke(t249251, NM(54), SITE(159744), t249252, uint32_t(2)); }); }); (num(t249253) * (equal(get(e_102098, NM(79), SITE(159745)), TX(43)) ? 1.0 : 0.5)); }); (t249256 * num(({ Value t249255 = ({ Value t249254 = get(e_102098, NM(357), SITE(159746)); add(t249254, get(e_102098, NM(3775), SITE(159747))); }); add(t249255, get(e_102098, NM(3774), SITE(159748))); }))); }); (t249259 * num(({ const Value t249257 = e_102098; ({ const Value t249258[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t249257, NM(427), SITE(159749), t249258, uint32_t(3)); }); }))); }) * 2.0));
}
// function 150561
Value w17717(const Call& c) { (void)c;     Value e_102150 = c[0]; 
return Value((({ Value t249603 = ({ const Value t249599 = e_102150; ({ const Value t249600[] = {TX(3419), TX(232), TX(79)}; invoke(t249599, NM(54), SITE(159942), t249600, uint32_t(3)); }); }); (num(t249603) * num(({ const Value t249601 = e_102150; ({ const Value t249602[] = {Value((-1.0)), Value(3.0)}; invoke(t249601, NM(410), SITE(159943), t249602, uint32_t(2)); }); }))); }) * 0.9));
}
// decode 151861
Value w17931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102770 = c[0]; 
Value c2_102771 = get(self, NM(2072), SITE(162200));
return ({ const Value t252183 = ({ const Value t252181 = ({ const Value t252179 = self; ({ const Value t252180[] = {id_102770}; invoke(t252179, NM(1247), SITE(162201), t252180, uint32_t(1)); }); }); ({ const Value t252182[] = {Value(function(w17932, "", 1, {c2_102771}, 2))}; invoke(t252181, NM(1258), SITE(162202), t252182, uint32_t(1)); }); }); ({ const Value t252184[] = {Value(function(w17934, "", 0, {}, 2))}; invoke(t252183, NM(2668), SITE(162203), t252184, uint32_t(1)); }); });
}
// function 152665
Value w18008(const Call& c) { (void)c;      
return Value(object());
}
// best 153344
Value w18136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_103501 = ({ const Value t254428 = ({ const Value t254426 = listed({get(self, NM(2271), SITE(164298)), get(self, NM(1314), SITE(164299))}); ({ const Value t254427[] = {Value(function(w18137, "", 1, {}, 2))}; invoke(t254426, NM(16), SITE(164300), t254427, uint32_t(1)); }); }); ({ const Value t254429[] = {Value(function(w18138, "", 1, {}, 2))}; invoke(t254428, NM(386), SITE(164301), t254429, uint32_t(1)); }); });
if ((!truthy(l_103501) || !truthy(get(self, NM(2178), SITE(164302))))) {
return null;
}
Value B13_103502 = ({ const Value t254430 = listed({Value(0.0), Value(1.0)}); ({ const Value t254431[] = {Value(function(w18140, "", 1, {l_103501}, 2))}; invoke(t254430, NM(16), SITE(164303), t254431, uint32_t(1)); }); }); Value own9_103503 = ({ const Value t254432[] = {get(self, NM(2178), SITE(164304))}; call(G.peaks_52, undefined, t254432, uint32_t(1)); });
return (truthy(({ const Value t254433 = B13_103502; ({ const Value t254434[] = {Value(function(w18142, "", 2, {own9_103503}, 2))}; invoke(t254433, NM(336), SITE(164305), t254434, uint32_t(1)); }); })) ? own9_103503 : B13_103502);
}
// only 154350
Value w18196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255825 = ({ Value t255823; t255823 = ({ const Value t255824 = get(self, NM(3886), SITE(165354)); if (t255824.none()) goto L255822; get(t255824, NM(1377), SITE(165355)); }); L255822: t255823; }); !t255825.none() ? t255825 : null; });
}
// place_ 154357
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255830 = ({ Value t255829 = G.SITES_3703; element(t255829, get(self, NM(50), SITE(165358))); }); truthy(t255830) ? t255830 : get(G.SITES_3703, NM(481), SITE(165359)); });
}
// function 154759
Value w18266(const Call& c) { (void)c;      
return Value(0.0);
}
// draw4 156670
Value f18452(Value P16_105214, Value X_105215, Value Y_105216, Value x_105061, Value soft9_105086) { 
(void)({ const Value t259745 = x_105061; invoke(t259745, NM(35), SITE(169573), nullptr, uint32_t(0)); });
(void)({ const Value t259746 = soft9_105086; set(x_105061, NM(185), t259746, SITE(169574)); t259746; });
(void)({ const double t259747 = 1.2; set(x_105061, NM(189), Value(t259747), SITE(169575)); t259747; });
(void)({ const Value t259748 = TX(109); set(x_105061, NM(183), t259748, SITE(169576)); t259748; });
(void)({ const Value t259749 = x_105061; invoke(t259749, NM(186), SITE(169577), nullptr, uint32_t(0)); });
(void)({ const Value t259750 = P16_105214; ({ const Value t259751[] = {Value(function(w18453, "", 2, {x_105061, X_105215, Y_105216}, 2))}; invoke(t259750, NM(21), SITE(169578), t259751, uint32_t(1)); }); });
(void)({ const Value t259752 = x_105061; invoke(t259752, NM(190), SITE(169579), nullptr, uint32_t(0)); });
(void)({ const Value t259753 = x_105061; invoke(t259753, NM(40), SITE(169580), nullptr, uint32_t(0)); });
return undefined;
}
// down5 157338
Value w18526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105494 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105511 = c[0]; 
if (truthy(f3_105494->v)) {
return undefined;
}
(void)(f3_105494->v = made(SHAPE(2517), {get(e_105511, NM(2427), SITE(169990)), get(e_105511, NM(2422), SITE(169991)), get(e_105511, NM(2423), SITE(169992)), get(self, NM(54), SITE(169993)), Value(false), Value(0.0), get(e_105511, NM(2422), SITE(169994)), ({ const Value t260305 = global(NM(580), SITE(169995)); invoke(t260305, NM(581), SITE(169996), nullptr, uint32_t(0)); })}));
(void)({ const bool t260306 = false; set(self, NM(3726), Value(t260306), SITE(169997)); t260306; });
return undefined;
}
// constructor 157862
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_105737 = c[0]; Value t260863 = c[1]; if (t260863.undef()) t260863 = Value(function(w18573, "get", 0, {}, 2)); Value get_105738 = t260863; 
(void)({ const Value t260864 = h4_105737; set(self, NM(209), t260864, SITE(170525)); t260864; });
(void)({ const Value t260865 = get_105738; set(self, NM(203), t260865, SITE(170526)); t260865; });
(void)({ const Value t260867 = ({ Obj* t260866 = object(1); copyInto(t260866, G.STD_5027); Value{t260866}; }); set(self, NM(16), t260867, SITE(170527)); t260867; });
(void)({ const Value t260868 = TX(398); set(self, NM(419), t260868, SITE(170528)); t260868; });
(void)({ const double t260869 = 1.0; set(self, NM(518), Value(t260869), SITE(170529)); t260869; });
(void)({ const double t260870 = 0.06; set(self, NM(2212), Value(t260870), SITE(170530)); t260870; });
(void)({ const Value t260871 = Value(object()); set(self, NM(1238), t260871, SITE(170531)); t260871; });
(void)({ const Value t260872 = Value(object()); set(self, NM(194), t260872, SITE(170532)); t260872; });
(void)({ const Value t260873 = Value(object()); set(self, NM(492), t260873, SITE(170533)); t260873; });
(void)({ const Value t260874 = made(SHAPE(2520), {Value(true), Value(true)}); set(self, NM(3965), t260874, SITE(170534)); t260874; });
(void)({ const double t260875 = 0.0; set(self, NM(3966), Value(t260875), SITE(170535)); t260875; });
return self;
}
// on13 158046
bool f18600(Value i_105809, Value p_105800) { Globals& G = *now_; 
return (({ Value t261144 = ({ const Value t261143 = ({ Value t261141; t261141 = ({ const Value t261142 = element(get(p_105800, NM(2525), SITE(170782)), i_105809); if (t261142.none()) goto L261140; get(t261142, NM(532), SITE(170783)); }); L261140: t261141; }); truthy(t261143) ? t261143 : Value(0.0); }); less(t261144, Value(G.ON3_5033), 1); }) || !!truthy(({ Value t261146; t261146 = ({ const Value t261147 = element(get(p_105800, NM(2525), SITE(170784)), i_105809); if (t261147.none()) goto L261145; get(t261147, NM(3929), SITE(170785)); }); L261145: t261146; })));
}
// can 158111
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3637), SITE(170805)))) {
return ({ const Value t261180 = ({ Value t261178; t261178 = ({ const Value t261179 = get(global(NM(697), SITE(170806)), NM(3986), SITE(170807)); if (t261179.none()) goto L261177; get(t261179, NM(3985), SITE(170808)); }); L261177: t261178; }); !t261180.none() ? t261180 : null; });
}
Value p_105818 = ({ const Value t261181 = get(self, NM(897), SITE(170809)); invoke(t261181, NM(386), SITE(170810), nullptr, uint32_t(0)); });
return (truthy(p_105818) ? Value(!!truthy(({ Value t261183; t261183 = ({ const Value t261184 = get(p_105818, NM(3981), SITE(170811)); if (t261184.none()) goto L261182; get(t261184, NM(3982), SITE(170812)); }); L261182: t261183; }))) : null);
}
// then 158862
Value w18635(const Call& c) { (void)c;     Value x_105882 = c[0]; Value k_105883 = c[1]; 
return (equal(k_105883, TX(9)) ? listed({listed({TX(345), TX(14617)}), listed({TX(2), TX(14618)})}) : listed({listed({TX(345), TX(14617)}), listed({TX(2), TX(14619)})}));
}
// log 159113
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value x_105951 = c[0]; Value k_105952 = c[1]; 
return (equal(k_105952, TX(39)) ? glue({TX(14915), G.FOOT3_5050, TX(14916)}) : glue({TX(14917), k_105952, TX(2849), (equal(k_105952, TX(2574)) ? TX(14918) : TX(14919))}));
}
// log 159313
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value x_106011 = c[0]; Value k_106012 = c[1]; 
return glue({TX(15163), (equal(k_106012, TX(3764)) ? TX(15164) : (equal(k_106012, TX(15145)) ? glue({TX(15165), G.FOOT3_5050, TX(15166)}) : TX(15167)))});
}
// none 159619
Value w18856(const Call& c) { (void)c;      
return TX(15524);
}
// tease 159636
Value w18863(const Call& c) { (void)c;      
return TX(15533);
}
// function 160402
Value w19012(const Call& c) { (void)c;   const Value id_106352 = c.fn->held_()[0];  Value l_106353 = c[0]; 
return Value(equal(get(l_106353, NM(153), SITE(171527)), id_106352));
}
// useHorns2 160449
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106375 = c[0]; 
Value l_106376 = ({ const Value t261889 = ({ const Value t261888 = ({ Value t261886; t261886 = ({ const Value t261887 = f3_106375; if (t261887.none()) goto L261885; get(t261887, NM(3195), SITE(171535)); }); L261885: t261886; }); truthy(t261888) ? t261888 : Value(array()); }); ({ const Value t261890[] = {Value(function(w19021, "", 1, {}, 2))}; invoke(t261889, NM(53), SITE(171536), t261890, uint32_t(1)); }); });
if (truthy(lengthOf(l_106376, SITE(171537)))) {
(void)(G.HORNS2_5202 = l_106376);
}
(void)(G.BUILT_5203 = ({ const Value t261894 = ({ Value t261892; t261892 = ({ const Value t261893 = f3_106375; if (t261893.none()) goto L261891; get(t261893, NM(1434), SITE(171538)); }); L261891: t261892; }); truthy(t261894) ? t261894 : Value(object()); }));
return undefined;
}
// function 160903
Value w19113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106495 = c.fn->held_()[0];  Value c3_106497 = c[0]; 
return ({ const Value t262136 = ({ const Value t262135[] = {s2_106495, c3_106497}; call(G.fit2_5257, undefined, t262135, uint32_t(2)); }); !truthy(t262136) ? t262136 : Value((f5343(c3_106497) > 1200.0)); });
}
// function 163110
Value w19442(const Call& c) { (void)c;   const Value s2_107121 = c.fn->held_()[0]; const Value c2_107124 = c.fn->held_()[1];  Value m3_107169 = c[0]; 
return ({ const Value t264746 = listed({TX(2967), TX(2971), TX(2973)}); ({ const Value t264747[] = {Value(function(w19443, "", 1, {s2_107121, c2_107124, m3_107169}, 2))}; invoke(t264746, NM(16), SITE(174037), t264747, uint32_t(1)); }); });
}
// function 163148
Value w19462(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107201 = c.fn->held_()[0];  Value k_107207 = c[0]; 
return made(SHAPE(2624), {TX(2613), k_107207, Value(0.0), ({ const Value t264849[] = {k_107207}; call(G.carName_5095, undefined, t264849, uint32_t(1)); }), glue({({ const Value t264850[] = {({ const Value t264851[] = {s2_107201, k_107207}; call(G.newPrice_5170, undefined, t264851, uint32_t(2)); })}; call(G.money_5078, undefined, t264850, uint32_t(1)); }), TX(2849), (({ Value t264853 = ({ const Value t264852[] = {s2_107201, k_107207}; call(G.newPrice_5170, undefined, t264852, uint32_t(2)); }); less(t264853, get(s2_107201, NM(1968), SITE(174135)), 1); }) ? TX(16288) : glue({lengthOf(element(G.PAINTS_931, k_107207), SITE(174134)), TX(16289)}))}), listed({({ const Value t264854[] = {({ const Value t264855[] = {k_107207}; call(G.carName_5095, undefined, t264855, uint32_t(1)); }), listed({TX(16283), k_107207})}; call(G.go_5336, undefined, t264854, uint32_t(2)); })})});
}
// function 163155
Value w19468(const Call& c) { (void)c;     Value h4_107220 = c[0]; 
return get(h4_107220, NM(298), SITE(174251));
}
// dayOf4 163758
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107459 = c[0]; 
return ({ const Value t265660[] = {Value(((std::sin(({ double t265661 = ((num(h4_107459) - 6.6) / 24.0); (t265661 * G.TAU29_1775); })) + 0.2) / 0.55))}; call(G.clamp8_1776, undefined, t265660, uint32_t(1)); });
}
// still 164222
Value w19625(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7455;
}
// function 164649
Value w19665(const Call& c) { (void)c;   const Value c2_107700 = c.fn->held_()[0];  Value p_107701 = c[0]; 
return ({ const Value t266299 = p_107701; ({ const Value t266300[] = {Value(0.17), Value(0.0), Value(function(w19666, "", 1, {c2_107700}, 2))}; invoke(t266299, NM(463), SITE(175785), t266300, uint32_t(3)); }); });
}
// function 165948
Value w19872(const Call& c) { (void)c;     Value p2_108182 = c[0]; 
(void)({ const Value t267441 = p2_108182; ({ const Value t267442[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4085)}; invoke(t267441, NM(165), SITE(176620), t267442, uint32_t(5)); }); });
(void)({ const Value t267443 = p2_108182; ({ const Value t267444[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4086), Value(0.0)}; invoke(t267443, NM(259), SITE(176621), t267444, uint32_t(3)); }); });
return undefined;
}
// function 166718
Value w19999(const Call& c) { (void)c;   const Value p_108386 = c.fn->held_()[0];  const Value t268040 = listOf(c[0]); Value a2_108387 = element(t268040, 0.0); Value c2_108388 = element(t268040, 1.0); Value q2_108389 = element(t268040, 2.0); Value n3_108390 = c[1]; 
(void)({ const Value t268041 = p_108386; ({ const Value t268042[] = {a2_108387, Value(0.175), Value(0.18), Value(0.19), TX(5640), Value(1.0), Value(0.01)}; invoke(t268041, NM(165), SITE(177091), t268042, uint32_t(7)); }); });
(void)({ const Value t268043 = p_108386; ({ const Value t268044[] = {a2_108387, Value(0.225), Value(0.18), Value(0.09), c2_108388, Value(0.0)}; invoke(t268043, NM(165), SITE(177092), t268044, uint32_t(6)); }); });
(void)({ const Value t268045 = p_108386; ({ const Value t268046[] = {q2_108389, add(a2_108387, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_108390, Value(1.0)) ? TX(4215) : TX(4260))}; invoke(t268045, NM(160), SITE(177093), t268046, uint32_t(5)); }); });
return undefined;
}
// function 167128
Value w20016(const Call& c) { (void)c;   const Value d_108431 = c.fn->held_()[0];  Value q2_108436 = c[0]; 
return Value(double(i32((num(q2_108436) * (0.2 + (0.8 * num(d_108431))))) | i32(0.0)));
}
// function 167152
Value w20019(const Call& c) { (void)c;   const Value q2_108447 = c.fn->held_()[0]; const Value c2_108446 = c.fn->held_()[1]; const Value d_108431 = c.fn->held_()[2];  Value p3_108448 = c[0]; 
return ({ const Value t268281 = p3_108448; ({ const Value t268282[] = {q2_108447, f20015(c2_108446, d_108431), Value(0.0)}; invoke(t268281, NM(253), SITE(177213), t268282, uint32_t(3)); }); });
}
// function 167847
Value w20152(const Call& c) { (void)c;     Value c2_108757 = c[0]; 
const Value t269203 = c2_108757; needObject(t269203); Value P16_108758 = get(t269203, NM(797), SITE(177857)); Value V5_108759 = get(t269203, NM(565), SITE(177858)); Value t_108760 = get(t269203, NM(160), SITE(177859)); double u_108761 = Jmod((num(t_108760) * 0.5), 7.0);
if (!equal(get(get(get(c2_108757, NM(393), SITE(177860)), NM(730), SITE(177861)), NM(2011), SITE(177862)), TX(1632))) {
return undefined;
}
Value a2_108762 = add(add(get(P16_108758, NM(167), SITE(177863)), Value(1.2)), Value(((u_108761 < 2.0) ? 0.0 : ((u_108761 < 3.0) ? ((u_108761 - 2.0) * 0.5) : ((u_108761 < 5.5) ? 0.5 : (0.5 - (((u_108761 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t269204 = get(c2_108757, NM(259), SITE(177864)); ({ const Value t269205[] = {({ const Value t269206 = c2_108757; ({ const Value t269207[] = {a2_108762}; invoke(t269206, NM(122), SITE(177865), t269207, uint32_t(1)); }); }), Value(({ Value t269208 = get(V5_108759, NM(127), SITE(177866)); (num(t269208) - (0.84 * num(get(V5_108759, NM(87), SITE(177867))))); })), Value(function(w20153, "", 1, {Value(u_108761)}, 2))}; invoke(t269204, NM(54), SITE(177868), t269205, uint32_t(3)); }); });
return undefined;
}
// function 168064
Value w20187(const Call& c) { (void)c;     Value q3_108897 = c[0]; 
return Value(less(element(q3_108897, 0.0), Value(0.3), 1));
}
// function 168194
Value w20225(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108965 = c.fn->held_()[0];  Value p2_108967 = c[0]; 
return ({ const Value t269688[] = {p2_108967, o_108965}; call(G.hung_1859, undefined, t269688, uint32_t(2)); });
}
// hose 168714
Value w20252(const Call& c) { (void)c;     Value m3_109051 = c[0]; Value to2_109052 = c[1]; Value y_109053 = c[2]; Value col_109054 = c[3]; 
return Value(function(w20253, "", 1, {m3_109051, col_109054, to2_109052, y_109053}, 2));
}
// side6 168953
Value w20258(const Call& c) { (void)c;     Value G17_109077 = c[0]; 
return Value((truthy(get(G17_109077, NM(731), SITE(178251))) ? (-1.0) : 1.0));
}
// ends 170795
Value w20504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_109722 = c[0]; 
Value r_109723 = get(self, NM(367), SITE(179828)); Value w_109724 = ({ const Value t271653[] = {get(self, NM(451), SITE(179829))}; call(G.HOST_5693, undefined, t271653, uint32_t(1)); });
if (truthy(get(r_109723, NM(1077), SITE(179830)))) {
(void)({ Value t271655; t271655 = ({ const Value t271656 = get(r_109723, NM(150), SITE(179831)); const Value t271657 = get(t271656, NM(1919), SITE(179832)); if (t271657.none()) goto L271654; ({ const Value t271658[] = {Value(false)}; call(t271657, t271656, t271658, uint32_t(1)); }); }); L271654: t271655; });
}
if (truthy(({ const Value t271659 = get(r_109723, NM(12), SITE(179833)); !truthy(t271659) ? t271659 : get(self, NM(2437), SITE(179834)); }))) {
{
(void)({ const Value t271660 = null; set(self, NM(367), t271660, SITE(179835)); t271660; });
(void)({ const Value t271665 = made(SHAPE(2741), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2971), ({ const Value t271664 = ({ Value t271663 = ({ const Value t271662 = get(self, NM(2696), SITE(179838)); Value t271661 = get(t271662, NM(2119), SITE(179836)); if (!truthy(t271661)) { t271661 = Value(object()); set(t271662, NM(2119), t271661, SITE(179837)); } t271661; }); f6220(t271663, TX(2971), TX(13), get(get(self, NM(194), SITE(179839)), NM(153), SITE(179840)), undefined); }); truthy(t271664) ? t271664 : TX(16963); })})}), Value(array()), Value(function(w20505, "view", 0, {self}, 2)), Value(function(w20506, "at", 1, {self}, 2))}); set(self, NM(2192), t271665, SITE(179841)); t271665; });
}
} else {
{
(void)({ const Value t271666 = null; set(self, NM(2192), t271666, SITE(179842)); t271666; });
Value l_109728 = (truthy(({ const Value t271670 = get(r_109723, NM(34), SITE(179848)); truthy(t271670) ? t271670 : get(get(r_109723, NM(150), SITE(179849)), NM(4096), SITE(179850)); })) ? null : ({ Value t271669 = ({ const Value t271668 = get(self, NM(2696), SITE(179845)); Value t271667 = get(t271668, NM(2119), SITE(179843)); if (!truthy(t271667)) { t271667 = Value(object()); set(t271668, NM(2119), t271667, SITE(179844)); } t271667; }); f6220(t271669, w_109724, TX(3428), get(get(self, NM(194), SITE(179846)), NM(153), SITE(179847)), undefined); }));
if (truthy(({ const Value t271671 = l_109728; !truthy(t271671) ? t271671 : Value(!truthy(cut3_109722)); }))) {
(void)({ const Value t271672 = self; ({ const Value t271673[] = {w_109724, l_109728, Value(0.3)}; invoke(t271672, NM(4061), SITE(179851), t271673, uint32_t(3)); }); });
}
}
}
(void)({ const Value t271674 = get(self, NM(160), SITE(179852)); set(self, NM(3700), t271674, SITE(179853)); t271674; });
(void)({ const Value t271675 = self; invoke(t271675, NM(35), SITE(179854), nullptr, uint32_t(0)); });
(void)({ const Value t271676 = r_109723; invoke(t271676, NM(1065), SITE(179855), nullptr, uint32_t(0)); });
return undefined;
}
// function 171128
Value w20564(const Call& c) { (void)c;   const Value G17_109848 = c.fn->held_()[0]; const double up6_109856 = num(c.fn->held_()[1]);  Value p2_109903 = c[0]; 
return ({ const Value t272488 = p2_109903; ({ const Value t272489[] = {get(G17_109848, NM(1998), SITE(180644)), Value(0.0), Value(function(w20565, "", 1, {Value(up6_109856), G17_109848}, 2))}; invoke(t272488, NM(463), SITE(180645), t272489, uint32_t(3)); }); });
}
// function 171420
Value w20630(const Call& c) { (void)c;   const Value id_110073 = c.fn->held_()[0];  Value q2_110079 = c[0]; 
return Value(({ Value t272943 = get(q2_110079, NM(50), SITE(181122)); equal(t272943, Value(num(id_110073))); }));
}
// scene2 171681
Value w20677(const Call& c) { Globals& G = *now_; (void)c;     Value d_110212 = c[0]; Value play_110213 = c[1]; Value t273236 = c[2]; if (t273236.undef()) t273236 = Value(15.4); Value hour_110214 = t273236; 
return made(SHAPE(2766), {TX(2290), (equal(get(d_110212, NM(76), SITE(181380)), TX(4638)) ? TX(2062) : get(({ Value t273237 = G.SELLERS_5714; element(t273237, get(d_110212, NM(139), SITE(181378))); }), NM(1074), SITE(181379))), get(d_110212, NM(148), SITE(181381)), get(d_110212, NM(1163), SITE(181382)), get(d_110212, NM(1983), SITE(181383)), get(d_110212, NM(1382), SITE(181384)), Value(0.0), hour_110214, play_110213});
}
// function 172000
Value w20715(const Call& c) { Globals& G = *now_; (void)c;   const Value play_110306 = c.fn->held_()[0]; const Value d_110305 = c.fn->held_()[1];  Value c2_110307 = c[0]; 
Value a2_110308 = ({ const Value t273392[] = {c2_110307, d_110305}; call(play_110306, undefined, t273392, uint32_t(2)); }); Value b_110309 = ({ const Value t273393[] = {get(d_110305, NM(148), SITE(181477))}; call(G.bodyOf_119, undefined, t273393, uint32_t(1)); }); Value q2_110310 = ({ const Value t273394[] = {b_110309, get(({ const Value t273395[] = {get(d_110305, NM(148), SITE(181478)), get(d_110305, NM(1163), SITE(181479))}; call(G.paintOf_938, undefined, t273395, uint32_t(2)); }), NM(167), SITE(181480))}; call(G.dress_1008, undefined, t273394, uint32_t(2)); }); Value own9_110311 = ({ Obj* t273396 = object(5); t273396->put(NM(101), get(q2_110310, NM(188), SITE(181481))); t273396->put(NM(107), get(q2_110310, NM(188), SITE(181482))); t273396->put(NM(170), TX(3863)); copyInto(t273396, (truthy(get(q2_110310, NM(49), SITE(181484))) ? made(SHAPE(2024), {get(q2_110310, NM(49), SITE(181483))}) : Value(0.0))); t273396->put(NM(829), ({ const Value t273397 = get(q2_110310, NM(113), SITE(181485)); truthy(t273397) ? t273397 : (truthy(get(element(G.ART_990, b_110309), NM(404), SITE(181486))) ? TX(405) : TX(521)); })); Value{t273396}; }); Value was_110312 = get(a2_110308, NM(54), SITE(181487));
return ({ Obj* t273398 = object(2); copyInto(t273398, a2_110308); t273398->put(NM(54), Value(function(w20716, "at", 1, {was_110312, own9_110311}, 2))); Value{t273398}; });
}
// start 172015
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value d_110323 = c[0]; 
return made(SHAPE(2692), {TX(17071), listed({({ const Value t273409[] = {d_110323, made(SHAPE(2771), {get(d_110323, NM(451), SITE(181505)), get(d_110323, NM(481), SITE(181506)), Value(17.0), Value(function(w20722, "play", 1, {d_110323}, 2))})}; call(G.at14_5746, undefined, t273409, uint32_t(2)); }), ({ const Value t273410[] = {d_110323, made(SHAPE(2772), {TX(3420), Value(17.4), Value(0.0), Value(function(w20723, "play", 1, {d_110323}, 2))})}; call(G.at14_5746, undefined, t273410, uint32_t(2)); })})});
}
// px2 172252
Value w20761(const Call& c) { (void)c;     Value p_110392 = c[0]; Value a2_110393 = c[1]; Value b_110394 = c[2]; Value f3_110395 = c[3]; 
Value x_110396 = get(p_110392, NM(7), SITE(181772));
(void)({ const Value t273724 = x_110396; invoke(t273724, NM(35), SITE(181773), nullptr, uint32_t(0)); });
(void)({ const Value t273725 = x_110396; ({ const Value t273726[] = {a2_110393, b_110394}; invoke(t273725, NM(207), SITE(181774), t273726, uint32_t(2)); }); });
(void)({ const Value t273727 = x_110396; ({ const Value t273728[] = {Value((1.0 / num(get(p_110392, NM(87), SITE(181775))))), Value(((-1.0) / num(get(p_110392, NM(87), SITE(181776)))))}; invoke(t273727, NM(182), SITE(181777), t273728, uint32_t(2)); }); });
(void)({ const Value t273729[] = {x_110396, get(p_110392, NM(87), SITE(181778))}; call(f3_110395, undefined, t273729, uint32_t(2)); });
(void)({ const Value t273730 = x_110396; invoke(t273730, NM(40), SITE(181779), nullptr, uint32_t(0)); });
return undefined;
}
// over 172592
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value p_110623 = c[0]; Value c2_110624 = c[1]; 
Value L3_110625 = ({ const Value t274185 = G.barn_5795; ({ const Value t274186[] = {c2_110624}; invoke(t274185, NM(247), SITE(181974), t274186, uint32_t(1)); }); }); const Value t274187 = c2_110624; needObject(t274187); Value t_110626 = get(t274187, NM(160), SITE(181975)); Value T5_110627 = get(t274187, NM(566), SITE(181976));
(void)({ const Value t274188 = p_110623; ({ const Value t274189[] = {listed({listed({Value(0.7), Value(G.DH_5789)}), listed({Value(0.7), Value(2.62)})}), TX(6497), Value(0.02)}; invoke(t274188, NM(290), SITE(181977), t274189, uint32_t(3)); }); });
(void)({ const Value t274190 = p_110623; ({ const Value t274191[] = {TX(17170), TX(17171)}; invoke(t274190, NM(253), SITE(181978), t274191, uint32_t(2)); }); });
(void)({ const Value t274192 = p_110623; ({ const Value t274193[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_110625, Value(0.5), 1) ? TX(17172) : TX(17173)), Value(0.0)}; invoke(t274192, NM(150), SITE(181979), t274193, uint32_t(5)); }); });
if (less(L3_110625, Value(0.02), 1)) {
{
(void)({ const Value t274194 = p_110623; ({ const Value t274195[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_5767, Value((0.6 * num(L3_110625)))}; invoke(t274194, NM(245), SITE(181980), t274195, uint32_t(5)); }); });
(void)({ const Value t274196 = p_110623; ({ const Value t274197[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_5767, Value((0.12 * num(L3_110625)))}; invoke(t274196, NM(245), SITE(181981), t274197, uint32_t(5)); }); });
}
}
if (truthy(get(c2_110624, NM(81), SITE(181982)))) {
{
(void)({ const Value t274198 = p_110623; ({ const Value t274199[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5768, Value(0.75)}; invoke(t274198, NM(245), SITE(181983), t274199, uint32_t(5)); }); });
(void)({ const Value t274200 = p_110623; ({ const Value t274201[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5768, Value(0.22), Value(0.5)}; invoke(t274200, NM(245), SITE(181984), t274201, uint32_t(6)); }); });
(void)({ const Value t274202 = p_110623; ({ const Value t274203[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t274202, NM(245), SITE(181985), t274203, uint32_t(5)); }); });
}
}
double dust2_110629 = ((num(t_110626) - G.PULL_5783) - 0.2);
if (((dust2_110629 > 0.0) && (dust2_110629 < 4.0))) {
{ double n3_110636 = 0.0;
for (; (n3_110636 < 16.0); (n3_110636 = (n3_110636 + 1.0))) {
{
double b_110637 = (n3_110636 * 0.07); double a2_110638 = (dust2_110629 - b_110637); double l_110639 = (1.6 + (num(({ const Value t274205[] = {Value(5.0), Value(n3_110636)}; call(G.hash_260, undefined, t274205, uint32_t(2)); })) * 1.2));
if (((a2_110638 <= 0.0) || (a2_110638 > l_110639))) {
continue;
}
double q2_110640 = (a2_110638 / l_110639); double X_110641 = ((2.9 - (n3_110636 * 0.24)) - (a2_110638 * 0.22)); double Y_110642 = ((1.25 - (0.4 * num(({ const Value t274206[] = {Value(6.0), Value(n3_110636)}; call(G.hash_260, undefined, t274206, uint32_t(2)); })))) + (0.22 * a2_110638));
(void)({ const Value t274207[] = {p_110623, Value(X_110641), Value(Y_110642), Value((0.12 + (0.3 * std::sqrt(q2_110640)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_110640)) * Jmin(1.0, (a2_110638 * 6.0)))), Value(n3_110636)}; call(G.smoke4_5772, undefined, t274207, uint32_t(7)); });
}
} }
}
Value ex_110630 = ({ const Value t274209 = element(get(({ Value t274208 = G.ART_990; element(t274208, get(get(get(c2_110624, NM(253), SITE(181986)), NM(2103), SITE(181987)), NM(148), SITE(181988))); }), NM(607), SITE(181989)), 0.0); truthy(t274209) ? t274209 : made(SHAPE(93), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t274210 = G.TRY2_5785; ({ const Value t274211[] = {Value(function(w20807, "", 2, {t_110626, ex_110630, p_110623}, 2))}; invoke(t274210, NM(21), SITE(181990), t274211, uint32_t(1)); }); });
Value r_110632 = get(c2_110624, NM(4120), SITE(181991));
if (!looseEqual(r_110632, null)) {
{
{ double n3_110660 = 0.0;
for (; (n3_110660 < 26.0); (n3_110660 = (n3_110660 + 1.0))) {
(void)({ Value t274214 = add(r_110632, Value((n3_110660 * 0.028))); double t274215 = (n3_110660 + 40.0); Value t274216 = (truthy(Jmod(n3_110660, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f20805(t274214, t274215, 1.25, t274216, 0.8, add(Value(3.6), ({ const Value t274213[] = {Value(3.0), Value(n3_110660)}; call(G.hash_260, undefined, t274213, uint32_t(2)); })), t_110626, ex_110630, p_110623); });
} }
{ double n3_110661 = 0.0;
for (; (n3_110661 < 30.0); (n3_110661 = (n3_110661 + 1.0))) {
(void)({ Value t274220 = ({ Value t274218 = add(r_110632, Value(0.35)); add(t274218, Value((n3_110661 * 0.085))); }); double t274221 = (n3_110661 + 80.0); Value t274222 = listed({Value(168.0), Value(162.0), Value(150.0)}); f20805(t274220, t274221, 1.5, t274222, 0.5, Value((4.2 + (1.4 * num(({ const Value t274219[] = {Value(4.0), Value(n3_110661)}; call(G.hash_260, undefined, t274219, uint32_t(2)); }))))), t_110626, ex_110630, p_110623); });
} }
}
}
if (truthy(({ const Value t274224 = get(c2_110624, NM(367), SITE(181992)); !truthy(t274224) ? t274224 : Value(less(({ const Value t274223 = get(c2_110624, NM(2216), SITE(181993)); truthy(t274223) ? t274223 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_110662 = 0.0;
for (; (n3_110662 < 9.0); (n3_110662 = (n3_110662 + 1.0))) {
{
const Value t274226 = listOf(f63(T5_110627, Value(0.42), Value(n3_110662), Value(3.0))); Value q2_110663 = element(t274226, 0.0); Value f3_110664 = element(t274226, 1.0); double X_110665 = ({ double t274227 = (num(get(ex_110630, NM(7), SITE(181994))) - 0.05); (t274227 - (1.1 * Jpow(num(q2_110663), 0.7))); }); Value Y_110666 = ({ Value t274230 = ({ Value t274228 = get(ex_110630, NM(8), SITE(181995)); add(t274228, Value((0.35 * num(q2_110663)))); }); add(t274230, Value((0.06 * (num(({ const Value t274229[] = {Value(1.0)}; call(f3_110664, undefined, t274229, uint32_t(1)); })) - 0.5)))); }); double g_110667 = f20804(X_110665, Y_110666);
(void)({ const Value t274231[] = {p_110623, Value(X_110665), Y_110666, Value((0.04 + (0.2 * num(q2_110663)))), ({ const Value t274232 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t274233[] = {Value(function(w20808, "", 1, {Value(g_110667)}, 2))}; invoke(t274232, NM(16), SITE(181996), t274233, uint32_t(1)); }); }), Value(({ double t274236 = ({ double t274235 = (0.2 * (1.0 - num(q2_110663))); (t274235 * Jmin(1.0, ((num(({ const Value t274234 = get(c2_110624, NM(2216), SITE(181997)); truthy(t274234) ? t274234 : Value(0.0); })) - 2.0) / 2.0))); }); (t274236 * Jmin(1.0, (num(q2_110663) * 8.0))); })), Value(n3_110662)}; call(G.smoke4_5772, undefined, t274231, uint32_t(7)); });
}
} }
}
double say6_110633 = ((num(t_110626) - G.START4_5786) - 3.2);
if (((say6_110633 > 0.0) && (say6_110633 < 4.4))) {
(void)({ const Value t274237[] = {p_110623, Value(1.36), Value(1.62), Value(function(w20809, "", 1, {Value(say6_110633), c2_110624}, 2))}; call(G.px2_5769, undefined, t274237, uint32_t(4)); });
}
return undefined;
}
// over 172923
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value p_110834 = c[0]; Value c2_110835 = c[1]; 
(void)({ const Value t274759 = ({ Arr* t274758 = array(1); spread(t274758, TX(17265)); Value{t274758}; }); ({ const Value t274760[] = {Value(function(w20852, "", 2, {c2_110835, p_110834}, 2))}; invoke(t274759, NM(21), SITE(182329), t274760, uint32_t(1)); }); });
Value G17_110836 = ({ const Value t274761 = G.bank6_5808; ({ const Value t274762[] = {c2_110835}; invoke(t274761, NM(305), SITE(182330), t274762, uint32_t(1)); }); });
if (less(G17_110836, Value(0.01), 1)) {
(void)({ const Value t274763 = p_110834; ({ const Value t274764[] = {Value((0.5 * num(G17_110836))), Value(function(w20854, "", 1, {}, 2))}; invoke(t274763, NM(1129), SITE(182331), t274764, uint32_t(2)); }); });
}
for (Walk t274765(listed({Value((-5.25)), Value(4.98)})); t274765.next();) { Value a2_110845 = t274765.now();
{
(void)({ const Value t274766 = p_110834; ({ const Value t274767[] = {listed({listed({Value((num(a2_110845) - 0.2)), Value(3.95)}), listed({Value((num(a2_110845) - 0.14)), Value(4.36)}), listed({add(a2_110845, Value(0.14)), Value(4.36)}), listed({add(a2_110845, Value(0.2)), Value(3.95)})}), TX(17266), Value(0.0)}; invoke(t274766, NM(259), SITE(182332), t274767, uint32_t(3)); }); });
(void)({ const Value t274768 = p_110834; ({ const Value t274769[] = {a2_110845, Value(4.15), Value(1.3), G.WARM26_5767, Value(0.5)}; invoke(t274768, NM(245), SITE(182333), t274769, uint32_t(5)); }); });
}
}
Value w_110837 = (({ Value t274772 = get(c2_110835, NM(160), SITE(182335)); less(t274772, Value(G.COME_5801), 1); }) ? ({ const Value t274770 = G.bank6_5808; ({ const Value t274771[] = {c2_110835}; invoke(t274770, NM(120), SITE(182334), t274771, uint32_t(1)); }); }) : null);
if (truthy(({ Value t274774; t274774 = ({ const Value t274775 = w_110837; if (t274775.none()) goto L274773; get(t274775, NM(713), SITE(182336)); }); L274773: t274774; }))) {
(void)({ const Value t274776 = p_110834; ({ const Value t274777[] = {get(w_110837, NM(122), SITE(182337)), Value((-0.42)), Value(function(w20855, "", 1, {}, 2))}; invoke(t274776, NM(463), SITE(182338), t274777, uint32_t(3)); }); });
}
return undefined;
}
// label 173164
Value w20885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_110900 = ({ Value t275019; t275019 = ({ const Value t275020 = get(self, NM(2233), SITE(182546)); if (t275020.none()) goto L275018; ({ const Value t275021[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t275020, NM(386), SITE(182547), t275021, uint32_t(1)); }); }); L275018: t275019; }); bool key7_110901 = ({ const bool t275026 = !!truthy(({ Value t275023; t275023 = get(({ const Value t275024 = get(self, NM(3637), SITE(182548)); const Value t275025 = get(t275024, NM(4124), SITE(182549)); if (t275025.none()) goto L275022; call(t275025, t275024, nullptr, uint32_t(0)); }), NM(474), SITE(182550)); L275022: t275023; })); set(self, NM(474), Value(t275026), SITE(182551)); t275026; });
for (Keys t275027(get(self, NM(4112), SITE(182552))); t275027.next();) { Value id_110903 = t275027.now();
{
(void)({ const Value t275028 = element(get(self, NM(4112), SITE(182553)), id_110903); ({ const Value t275029[] = {TX(4940), Value(toStr(Value(equal(id_110903, get(self, NM(81), SITE(182554))))))}; invoke(t275028, NM(90), SITE(182555), t275029, uint32_t(2)); }); });
(void)({ const Value t275030 = get(element(get(self, NM(4112), SITE(182556)), id_110903), NM(18), SITE(182557)); ({ const Value t275031[] = {TX(2507), Value(equal(id_110903, ({ const Value t275032 = get(self, NM(81), SITE(182558)); truthy(t275032) ? t275032 : get(self, NM(1314), SITE(182559)); })))}; invoke(t275030, NM(19), SITE(182560), t275031, uint32_t(2)); }); });
}
}
(void)({ const Value t275033 = get(get(self, NM(84), SITE(182561)), NM(18), SITE(182562)); ({ const Value t275034[] = {TX(17276), Value(!!truthy(get(self, NM(81), SITE(182563))))}; invoke(t275033, NM(19), SITE(182564), t275034, uint32_t(2)); }); });
(void)({ const Value t275035 = get(get(self, NM(84), SITE(182565)), NM(18), SITE(182566)); ({ const Value t275036[] = {TX(17011), Value(((!!truthy(get(self, NM(81), SITE(182567))) && !truthy(get(self, NM(557), SITE(182568)))) && ({ Value t275038 = get(self, NM(160), SITE(182569)); less(t275038, ({ Value t275037 = G.END_5824; element(t275037, get(self, NM(81), SITE(182570))); }), 0); })))}; invoke(t275035, NM(19), SITE(182571), t275036, uint32_t(2)); }); });
(void)({ Value t275046 = get(self, NM(2168), SITE(182576)); ({ const Value t275045 = (truthy(s2_110900) ? glue({TX(17277), ({ const Value t275044 = ({ Value t275040; t275040 = ({ const Value t275041 = get(self, NM(3637), SITE(182572)); const Value t275042 = get(t275041, NM(266), SITE(182573)); if (t275042.none()) goto L275039; ({ const Value t275043[] = {get(s2_110900, NM(39), SITE(182574))}; call(t275042, t275041, t275043, uint32_t(1)); }); }); L275039: t275040; }); !t275044.none() ? t275044 : get(s2_110900, NM(39), SITE(182575)); }), TX(17278), (key7_110901 ? TX(17279) : TX(17280)), TX(17281)}) : glue({TX(17282), (key7_110901 ? TX(17279) : TX(17280)), TX(17283)})); set(t275046, NM(92), t275045, SITE(182577)); t275045; }); });
return undefined;
}
// turning 173258
Value w20893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_110933 = get(self, NM(160), SITE(182702));
return ({ const bool t275183 = (equal(get(self, NM(81), SITE(182703)), TX(3100)) && !truthy(get(self, NM(367), SITE(182704)))); !t275183 ? Value(t275183) : ({ const Value t275182 = ({ const Value t275180 = G.TRY2_5785; ({ const Value t275181[] = {Value(function(w20894, "", 1, {t_110933}, 2))}; invoke(t275180, NM(56), SITE(182705), t275181, uint32_t(1)); }); }); truthy(t275182) ? t275182 : Value(less(t_110933, Value(G.START4_5786), 3)); }); });
}
// veil 173513
Value w20910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111065 = c[0]; Value V5_111066 = c[1]; 
double a2_111067 = (1.0 - std::fabs(((num(m3_111065) * 2.0) - 1.0)));
(void)({ Value t275565 = get(self, NM(7), SITE(183118)); ({ const Value t275564 = glue({TX(17309), ({ const Value t275562 = Value(a2_111067); ({ const Value t275563[] = {Value(3.0)}; invoke(t275562, NM(201), SITE(183117), t275563, uint32_t(1)); }); }), TX(22)}); set(t275565, NM(27), t275564, SITE(183119)); t275564; }); });
(void)({ const Value t275566 = get(self, NM(7), SITE(183120)); ({ const Value t275567[] = {get(V5_111066, NM(7), SITE(183121)), get(V5_111066, NM(8), SITE(183122)), get(V5_111066, NM(4), SITE(183123)), get(V5_111066, NM(209), SITE(183124))}; invoke(t275566, NM(46), SITE(183125), t275567, uint32_t(4)); }); });
return undefined;
}
// clock 173632
Value w20919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275775 = self; needObject(t275775); Value x_111160 = get(t275775, NM(7), SITE(183322)); Value L3_111161 = get(t275775, NM(198), SITE(183323)); Value T5_111162 = get(t275775, NM(566), SITE(183324)); Value q2_111163 = get(L3_111161, NM(2079), SITE(183325)); Value p_111164 = ({ const Value t275776[] = {x_111160, get(q2_111163, NM(165), SITE(183326))}; construct(G.Pen5_5812, t275776, uint32_t(2)); });
(void)({ const Value t275777 = p_111164; ({ const Value t275778[] = {add(get(q2_111163, NM(7), SITE(183327)), Value(2.0)), add(get(q2_111163, NM(8), SITE(183328)), Value(3.0)), Value(function(w20920, "", 1, {}, 2))}; invoke(t275777, NM(54), SITE(183329), t275778, uint32_t(3)); }); });
(void)({ const Value t275779 = p_111164; ({ const Value t275780[] = {get(q2_111163, NM(7), SITE(183330)), get(q2_111163, NM(8), SITE(183331)), Value(function(w20921, "", 1, {T5_111162}, 2))}; invoke(t275779, NM(54), SITE(183332), t275780, uint32_t(3)); }); });
return undefined;
}
// shadow 173746
Value w20934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111251 = c[0]; Value a2_111252 = c[1]; Value b_111253 = c[2]; Value w_111254 = c[3]; Value d_111255 = c[4]; Value t275968 = c[5]; if (t275968.undef()) t275968 = Value(0.5); Value al_111256 = t275968; 
const Value t275971 = listOf(({ const Value t275969 = self; ({ const Value t275970[] = {n3_111251, a2_111252, b_111253, Value(0.0)}; invoke(t275969, NM(978), SITE(183464), t275970, uint32_t(4)); }); })); Value X_111257 = element(t275971, 0.0); Value Y_111258 = element(t275971, 1.0); Value k_111259 = get(get(self, NM(198), SITE(183465)), NM(87), SITE(183466));
(void)({ Value t275974 = get(self, NM(7), SITE(183467)); Value t275975 = add(X_111257, Value((({ Value t275972 = element(get(get(self, NM(198), SITE(183468)), NM(617), SITE(183469)), n3_111251); (num(t275972) - (num(get(self, NM(4), SITE(183470))) / 2.0)); }) * 0.012))); Value t275976 = add(Y_111258, Value(3.0)); double t275977 = (num(w_111254) * num(k_111259)); double t275978 = ({ double t275973 = (num(d_111255) * num(k_111259)); (t275973 * G.F6_5819); }); f1857(t275974, t275975, t275976, Value(t275977), Value(t275978), listed({Value(18.0), Value(9.0), Value(4.0)}), al_111256); });
return undefined;
}
// line 174220
Value w21013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111507 = c[0]; 
return Value(({ double t276567 = G.LINE3_5852; (t276567 - (0.018 * std::sin((num(u_111507) * M_PI)))); }));
}
// photo 174223
Value w21014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111508 = c[0]; 
Value q2_111509 = get(get(self, NM(253), SITE(183873)), NM(1075), SITE(183874));
(void)({ const Value t276568 = p_111508; ({ const Value t276569[] = {Value(0.112), Value(0.0), Value(function(w21015, "", 1, {q2_111509}, 2))}; invoke(t276568, NM(463), SITE(183875), t276569, uint32_t(3)); }); });
return undefined;
}
// function 174326
Value w21036(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111578 = num(c.fn->held_()[0]); const double H6_111579 = num(c.fn->held_()[1]); const double r_111580 = num(c.fn->held_()[2]); const Value q2_111570 = c.fn->held_()[3]; const Value tip2_111577 = c.fn->held_()[4]; const Value arm3_111571 = c.fn->held_()[5];  Value p4_111585 = c[0]; 
return ({ const Value t276767 = p4_111585; ({ const Value t276768[] = {Value((-W9_111578)), Value(0.0), Value(function(w21037, "", 1, {Value(H6_111579), Value(W9_111578), Value(r_111580), q2_111570, tip2_111577, arm3_111571, self}, 2))}; invoke(t276767, NM(463), SITE(184006), t276768, uint32_t(3)); }); });
}
// function 174670
Value w21075(const Call& c) { Globals& G = *now_; (void)c;   const double n3_111783 = num(c.fn->held_()[0]);  Value p2_111784 = c[0]; 
{ double i_111785 = 0.0;
for (; (i_111785 < n3_111783); (i_111785 = (i_111785 + 1.0))) {
{
double e_111786 = ({ double t277242 = ((i_111785 - ((n3_111783 - 1.0) / 2.0)) * ((n3_111783 > 5.0) ? 0.085 : 0.12)); (t277242 + ((num(({ const Value t277241[] = {Value(61.0), Value(i_111785)}; call(G.hash_260, undefined, t277241, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_111787 = ({ Value t277244 = G.BAND3_5882; element(t277244, ({ double t277243 = i_111785; Jmod(t277243, num(lengthOf(G.BAND3_5882, SITE(184304)))); })); }); double l_111788 = (0.088 + (0.014 * num(({ const Value t277245[] = {Value(62.0), Value(i_111785)}; call(G.hash_260, undefined, t277245, uint32_t(2)); }))));
(void)({ const Value t277246 = p2_111784; ({ const Value t277247[] = {Value(0.0), Value(0.0), Value(function(w21076, "", 1, {Value(l_111788), c2_111787}, 2)), Value(e_111786)}; invoke(t277246, NM(463), SITE(184305), t277247, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 175937
Value w21272(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112388 = c.fn->held_()[0]; const bool T5_112389 = truthy(c.fn->held_()[1]); const Value y02_112391 = c.fn->held_()[2]; const Value draw4_112390 = c.fn->held_()[3]; const Value big4_112392 = c.fn->held_()[4]; const double foot8_112395 = num(c.fn->held_()[5]); const Value bw_112393 = c.fn->held_()[6]; const Value bh_112394 = c.fn->held_()[7];  Value p_112405 = c[0]; Value t_112406 = c[1]; 
(void)({ const Value t278893 = p_112405; ({ const Value t278894[] = {Value(3.3), Value(0.0), Value(function(w21273, "", 1, {q2_112388, Value(T5_112389), y02_112391, draw4_112390, big4_112392, t_112406, Value(foot8_112395), bw_112393, bh_112394}, 2))}; invoke(t278893, NM(463), SITE(184986), t278894, uint32_t(3)); }); });
(void)({ const Value t278895[] = {p_112405, Value(4.75), TX(2863), ({ Obj* t278896 = object(3); t278896->put(NM(160), t_112406); t278896->put(NM(152), Value((-1.0))); copyInto(t278896, (T5_112389 ? ({ Obj* t278897 = object(2); t278897->put(NM(151), (less(t_112406, Value(3.0), 0) ? TX(1290) : TX(817))); copyInto(t278897, (less(t_112406, Value(3.0), 3) ? made(SHAPE(927), {made(SHAPE(1445), {listed({({ const Value t278898[] = {Value(0.2), Value(0.52), ({ const Value t278899[] = {t_112406, Value(3.0), Value(3.5)}; call(G.st3_5844, undefined, t278899, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278898, uint32_t(3)); }), ({ const Value t278900[] = {Value((-0.22)), Value((-0.26)), ({ const Value t278901[] = {t_112406, Value(3.0), Value(3.5)}; call(G.st3_5844, undefined, t278901, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278900, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t278897}; }) : (less(t_112406, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t278902[] = {Value(((num(t_112406) - 2.4) / 2.0))}; call(G.clamp52_5888, undefined, t278902, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(578), {TX(1290)})))); Value{t278896}; })}; call(G.man2_5897, undefined, t278895, uint32_t(4)); });
(void)({ const Value t278903[] = {p_112405, Value(1.95), TX(2967), made(SHAPE(1088), {add(t_112406, Value(1.0)), TX(87)})}; call(G.man2_5897, undefined, t278903, uint32_t(4)); });
return undefined;
}
// live 175978
Value w21280(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112417 = c.fn->held_()[0];  Value p_112418 = c[0]; Value t_112419 = c[1]; 
Value u_112420 = ({ const Value t278943[] = {t_112419, Value(3.0), Value(3.7)}; call(G.st3_5844, undefined, t278943, uint32_t(3)); });
if (less(t_112419, Value(2.2), 0)) {
(void)({ const Value t278944[] = {p_112418, t_112419, TX(2863), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_5898, undefined, t278944, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_112417, NM(2011), SITE(185005)), TX(1632)) && !equal(get(q2_112417, NM(2011), SITE(185006)), TX(4475)))) {
(void)({ const Value t278945 = p_112418; ({ const Value t278946[] = {Value(1.9), Value(0.74), Value(function(w21281, "", 1, {}, 2))}; invoke(t278945, NM(463), SITE(185007), t278946, uint32_t(3)); }); });
}
(void)({ const Value t278947[] = {p_112418, Value(2.0), TX(2863), made(SHAPE(2836), {t_112419, made(SHAPE(1470), {listed({({ const Value t278948[] = {Value(0.08), Value(0.46), u_112420}; call(G.mix38_5889, undefined, t278948, uint32_t(3)); }), ({ const Value t278949[] = {Value((-0.46)), Value((-0.16)), u_112420}; call(G.mix38_5889, undefined, t278949, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_112420)))), Value(0.03)})})}; call(G.man2_5897, undefined, t278947, uint32_t(4)); });
}
}
(void)({ const Value t278950[] = {p_112418, Value(3.35), TX(2967), made(SHAPE(2819), {add(t_112419, Value(1.0)), Value((-1.0)), TX(1290)})}; call(G.man2_5897, undefined, t278950, uint32_t(4)); });
if (less(u_112420, Value(0.2), 1)) {
(void)({ const Value t278951 = p_112418; ({ const Value t278952[] = {add(Value((2.0 + 0.03)), ({ const Value t278953[] = {Value(0.08), Value(0.46), u_112420}; call(G.mix38_5889, undefined, t278953, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t278954[] = {Value((-0.46)), Value((-0.16)), u_112420}; call(G.mix38_5889, undefined, t278954, uint32_t(3)); }))) - 0.03)), Value(function(w21282, "", 1, {t_112419}, 2))}; invoke(t278951, NM(463), SITE(185008), t278952, uint32_t(3)); }); });
}
return undefined;
}
// shed3 176663
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value p_112745 = c[0]; Value w_112746 = c[1]; Value h4_112747 = c[2]; Value wet7_112748 = c[3]; 
(void)({ const Value t279612[] = {p_112745, Value((-0.1)), add(w_112746, Value(0.2)), add(h4_112747, Value(0.2)), TX(17834), Value(0.26)}; call(G.planks3_5918, undefined, t279612, uint32_t(6)); });
(void)({ const Value t279613 = p_112745; ({ const Value t279614[] = {Value((-0.1)), Value((-2.0)), add(w_112746, Value(0.2)), Value(2.0), ({ const Value t279615 = p_112745; ({ const Value t279616[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17835)}), listed({Value(1.0), TX(17836)})}; invoke(t279615, NM(271), SITE(185388), t279616, uint32_t(6)); }); }), Value(0.0)}; invoke(t279613, NM(165), SITE(185389), t279614, uint32_t(6)); }); });
{ double i_112749 = 0.0;
for (; (i_112749 < 6.0); (i_112749 = (i_112749 + 1.0))) {
(void)({ const Value t279618 = p_112745; ({ const Value t279619[] = {Value((num(({ const Value t279620[] = {Value(i_112749), Value(1.0)}; call(G.hash_260, undefined, t279620, uint32_t(2)); })) * num(w_112746))), Value(((-0.1) - (0.25 * num(({ const Value t279621[] = {Value(i_112749), Value(2.0)}; call(G.hash_260, undefined, t279621, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17837), Value(0.0)}; invoke(t279618, NM(252), SITE(185390), t279619, uint32_t(6)); }); });
} }
(void)({ const Value t279622 = p_112745; ({ const Value t279623[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_112748) ? ({ const Value t279624 = p_112745; ({ const Value t279625[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17838)}), listed({Value(1.0), TX(17839)})}; invoke(t279624, NM(271), SITE(185391), t279625, uint32_t(6)); }); }) : ({ const Value t279626 = p_112745; ({ const Value t279627[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17840)}), listed({Value(0.4), TX(17841)}), listed({Value(1.0), TX(17842)})}; invoke(t279626, NM(271), SITE(185392), t279627, uint32_t(7)); }); })), TX(7197), Value(0.0), Value(0.07)}; invoke(t279622, NM(165), SITE(185393), t279623, uint32_t(8)); }); });
(void)({ const Value t279628 = p_112745; ({ const Value t279629[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_112748) ? TX(17843) : TX(17844)), Value(0.0)}; invoke(t279628, NM(165), SITE(185394), t279629, uint32_t(6)); }); });
(void)({ const Value t279630 = p_112745; ({ const Value t279631[] = {Value(2.15), Value(1.3), Value(function(w21364, "", 1, {}, 2))}; invoke(t279630, NM(463), SITE(185395), t279631, uint32_t(3)); }); });
(void)({ const Value t279632 = p_112745; ({ const Value t279633[] = {Value(2.0), Value(0.0), Value(function(w21365, "", 1, {}, 2))}; invoke(t279632, NM(463), SITE(185396), t279633, uint32_t(3)); }); });
(void)({ const Value t279634 = p_112745; ({ const Value t279635[] = {Value(4.05), Value(0.0), Value(function(w21366, "", 1, {}, 2))}; invoke(t279634, NM(463), SITE(185397), t279635, uint32_t(3)); }); });
(void)({ const Value t279636 = p_112745; ({ const Value t279637[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17845)}; invoke(t279636, NM(165), SITE(185398), t279637, uint32_t(5)); }); });
(void)({ const Value t279638 = p_112745; ({ const Value t279639[] = {TX(3921), Value(4.78), Value(2.36), Value(0.16), TX(3907)}; invoke(t279638, NM(160), SITE(185399), t279639, uint32_t(5)); }); });
(void)({ const Value t279640 = p_112745; ({ const Value t279641[] = {TX(17846), Value(4.78), Value(2.14), Value(0.11), TX(17410)}; invoke(t279640, NM(160), SITE(185400), t279641, uint32_t(5)); }); });
(void)({ const Value t279642 = p_112745; ({ const Value t279643[] = {TX(17847), Value(4.78), Value(1.98), Value(0.11), TX(17410)}; invoke(t279642, NM(160), SITE(185401), t279643, uint32_t(5)); }); });
return undefined;
}
// function 176859
Value w21399(const Call& c) { Globals& G = *now_; (void)c;     Value p_112836 = c[0]; Value w_112837 = c[1]; Value h4_112838 = c[2]; 
(void)({ const Value t279862[] = {p_112836, w_112837, add(h4_112838, Value(0.1)), Value((-0.05))}; call(G.board9_5919, undefined, t279862, uint32_t(4)); });
(void)({ const Value t279863 = p_112836; ({ const Value t279864[] = {Value(0.2), Value(0.02), Value(function(w21400, "", 1, {}, 2)), Value(0.05)}; invoke(t279863, NM(463), SITE(185535), t279864, uint32_t(4)); }); });
(void)({ const Value t279865 = p_112836; ({ const Value t279866[] = {Value(0.1), Value(0.2), Value(function(w21401, "", 1, {}, 2))}; invoke(t279865, NM(463), SITE(185536), t279866, uint32_t(3)); }); });
(void)({ const Value t279867 = p_112836; ({ const Value t279868[] = {Value(0.075), Value(0.06), Value(function(w21402, "", 1, {}, 2)), Value(0.3)}; invoke(t279867, NM(463), SITE(185537), t279868, uint32_t(4)); }); });
return undefined;
}
// function 176926
Value w21410(const Call& c) { (void)c;   const Value q2_112850 = c.fn->held_()[0];  Value p3_112861 = c[0]; 
return ({ const Value t279975 = p3_112861; ({ const Value t279976[] = {({ const Value t279980 = ({ Value t279978; t279978 = ({ const Value t279979 = get(q2_112850, NM(997), SITE(185583)); if (t279979.none()) goto L279977; get(t279979, NM(148), SITE(185584)); }); L279977: t279978; }); !t279980.none() ? t279980 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(872), {({ const Value t279984 = ({ Value t279982; t279982 = ({ const Value t279983 = get(q2_112850, NM(997), SITE(185585)); if (t279983.none()) goto L279981; get(t279983, NM(1163), SITE(185586)); }); L279981: t279982; }); !t279984.none() ? t279984 : Value(0.0); }), Value(2.0)})}; invoke(t279975, NM(1075), SITE(185587), t279976, uint32_t(5)); }); });
}
// chalkout 177044
Value w21430(const Call& c) { (void)c;      
return made(SHAPE(2853), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17931), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21431, "back", 3, {}, 2)), Value(function(w21432, "live", 3, {}, 2))});
}
// lightout 177270
Value w21472(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17900), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21473, "back", 3, {}, 2)), Value(function(w21474, "live", 3, {}, 2)), Value(function(w21475, "over", 1, {}, 2))});
}
// table 177603
Value w21525(const Call& c) { (void)c;     Value q2_113131 = c[0]; 
return made(SHAPE(2849), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4484), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4484), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4674), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4484), Value((-8.0)), Value(0.3)})}), Value(function(w21526, "back", 3, {}, 2)), Value(function(w21527, "live", 3, {}, 2)), Value(function(w21535, "over", 1, {}, 2))});
}
// live 178189
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value p_113504 = c[0]; Value t_113505 = c[1]; Value q3_113506 = c[2]; 
double y_113507 = (num(get(q3_113506, NM(227), SITE(186385))) * 0.22); bool fence_113508 = (equal(get(q3_113506, NM(1066), SITE(186386)), TX(13875)) && less(({ const Value t281785[] = {q3_113506, t_113505}; call(G.now3_5991, undefined, t281785, uint32_t(2)); }), Value(0.4), 1)); Value what_113509 = (equal(get(q3_113506, NM(1066), SITE(186387)), TX(8987)) ? ({ const Value t281786[] = {({ const Value t281787[] = {q3_113506, t_113505}; call(G.now3_5991, undefined, t281787, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5844, undefined, t281786, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281788[] = {p_113504, Value(1.24), Value((y_113507 - 0.1)), Value((-0.12)), Value(function(w21643, "", 1, {}, 2))}; call(G.slipOf_6001, undefined, t281788, uint32_t(5)); });
(void)({ double t281794 = (num(({ const Value t281789[] = {q3_113506, Value(1.25)}; call(G.pit2_5989, undefined, t281789, uint32_t(2)); })) - 0.04); f6343(p_113504, TX(2543), 0.56, Value(t281794), 1.25, made(SHAPE(2926), {t_113505, TX(1269), (fence_113508 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4761), (fence_113508 ? Value(0.0) : Value(function(w21644, "", 2, {}, 2))), ({ const Value t281790 = q3_113506; ({ const Value t281791[] = {TX(2543), t_113505}; invoke(t281790, NM(2359), SITE(186388), t281791, uint32_t(2)); }); }), (fence_113508 ? TX(2) : (truthy(({ const Value t281792 = q3_113506; ({ const Value t281793[] = {TX(2543), t_113505}; invoke(t281792, NM(2359), SITE(186389), t281793, uint32_t(2)); }); })) ? TX(2) : TX(2813))), Value((truthy(what_113509) ? 1.0 : (-0.2))), (truthy(what_113509) ? TX(4734) : TX(4733)), Value((fence_113508 ? (-0.06) : 0.05))})); });
if (truthy(what_113509)) {
(void)({ const Value t281795 = p_113504; ({ const Value t281796[] = {Value(1.52), Value(((y_113507 - 0.02) + (0.3 * (1.0 - num(what_113509))))), Value(function(w21646, "", 1, {}, 2))}; invoke(t281795, NM(463), SITE(186390), t281796, uint32_t(3)); }); });
}
(void)({ const Value t281797[] = {p_113504, t_113505, Value(0.98), Value((num(get(q3_113506, NM(227), SITE(186391))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5939, undefined, t281797, uint32_t(6)); });
return undefined;
}
// function 178278
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value p_113571 = c[0]; Value w_113572 = c[1]; Value h4_113573 = c[2]; Value q3_113574 = c[3]; 
(void)({ const Value t281925[] = {p_113571, w_113572, h4_113573, TX(18229)}; call(G.boards10_5997, undefined, t281925, uint32_t(4)); });
(void)({ const Value t281926 = p_113571; ({ const Value t281927[] = {Value(0.42), Value((num(h4_113573) / 2.0)), Value(function(w21666, "", 1, {q3_113574}, 2)), Value((-0.05))}; invoke(t281926, NM(463), SITE(186452), t281927, uint32_t(4)); }); });
return undefined;
}
// function 178550
Value w21722(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113751 = c[0]; 
(void)({ const Value t282334 = p2_113751; ({ const Value t282335[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1764), Value(0.005)}; invoke(t282334, NM(150), SITE(186646), t282335, uint32_t(6)); }); });
(void)({ const Value t282336 = p2_113751; ({ const Value t282337[] = {Value(0.0), Value((-0.04)), Value(function(w21723, "", 1, {}, 2)), Value(0.25)}; invoke(t282336, NM(463), SITE(186647), t282337, uint32_t(4)); }); });
(void)({ const Value t282338 = p2_113751; ({ const Value t282339[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17537), Value(0.005)}; invoke(t282338, NM(210), SITE(186648), t282339, uint32_t(3)); }); });
(void)({ const Value t282340 = p2_113751; ({ const Value t282341[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18146), G.INK22_5942, Value(0.006), Value(0.002)}; invoke(t282340, NM(165), SITE(186649), t282341, uint32_t(8)); }); });
(void)({ const Value t282342 = p2_113751; ({ const Value t282343[] = {TX(4681), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17826)}; invoke(t282342, NM(160), SITE(186650), t282343, uint32_t(5)); }); });
return undefined;
}
// ricknear 178564
Value w21724(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113754 = c[0]; 
return ({ const Value t282353[] = {Value(1.7), Value(0.0), Value(function(w21725, "", 4, {}, 2)), made(SHAPE(2904), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17848), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w21726, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282353, uint32_t(4)); });
}
// bake 178698
Value w21743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_113812 = get(self, NM(458), SITE(186806)); bool flat11_113813 = (less(get(self, NM(460), SITE(186807)), Value(0.5), 0) && !truthy(get(E2_113812, NM(983), SITE(186808)))); Value low9_113814 = (flat11_113813 ? Value(Jmin(num(({ const Value t282532 = get(E2_113812, NM(484), SITE(186809)); !t282532.none() ? t282532 : Value(0.5); })), 0.2)) : ({ const Value t282533 = get(E2_113812, NM(484), SITE(186810)); !t282533.none() ? t282533 : Value(0.5); })); Value W9_113815 = (flat11_113813 ? Value(({ Value t282538 = get(E2_113812, NM(4), SITE(186811)); Jmax(num(t282538), ({ Value t282537 = add(({ const Value t282536 = ({ const Value t282535 = get(E2_113812, NM(13), SITE(186812)); truthy(t282535) ? t282535 : ({ Value t282534 = G.TOPS4_6006; element(t282534, get(self, NM(65), SITE(186813))); }); }); truthy(t282536) ? t282536 : Value(1.88); }), low9_113814); (num(t282537) / num(get(self, NM(460), SITE(186814)))); })); })) : (truthy(({ const bool t282543 = less(get(self, NM(460), SITE(186819)), Value(0.5), 0); !t282543 ? Value(t282543) : ({ Value t282542 = G.TOPS4_6006; element(t282542, get(self, NM(65), SITE(186820))); }); })) ? Value(({ Value t282541 = get(E2_113812, NM(4), SITE(186815)); Jmax(num(t282541), ({ Value t282540 = add(({ Value t282539 = G.TOPS4_6006; element(t282539, get(self, NM(65), SITE(186816))); }), low9_113814); (num(t282540) / num(get(self, NM(460), SITE(186817)))); })); })) : get(E2_113812, NM(4), SITE(186818)))); const Value t282546 = listOf(({ const Value t282544 = self; ({ const Value t282545[] = {get(self, NM(460), SITE(186821)), Value(0.0)}; invoke(t282544, NM(2648), SITE(186822), t282545, uint32_t(2)); }); })); Value b_113816 = element(t282546, 0.0); Value l_113817 = element(t282546, 1.0); double M7_113818 = ({ const double t282547 = (num(get(get(self, NM(167), SITE(186823)), NM(29), SITE(186824))) / num(W9_113815)); set(self, NM(1341), Value(t282547), SITE(186825)); t282547; }); double h4_113819 = ({ const double t282548 = ((num(get(get(self, NM(167), SITE(186826)), NM(42), SITE(186827))) / M7_113818) - num(low9_113814)); set(self, NM(227), Value(t282548), SITE(186828)); t282548; });
(void)({ const double t282550 = Jround(({ Value t282549 = get(get(self, NM(167), SITE(186829)), NM(42), SITE(186830)); (num(t282549) - (num(low9_113814) * M7_113818)); })); set(self, NM(262), Value(t282550), SITE(186831)); t282550; });
Value p_113820 = ({ const Value t282551[] = {({ const Value t282552 = b_113816; ({ const Value t282553[] = {TX(20)}; invoke(t282552, NM(43), SITE(186832), t282553, uint32_t(1)); }); }), Value(M7_113818)}; construct(G.Pen9_5940, t282551, uint32_t(2)); });
if (truthy(get(E2_113812, NM(983), SITE(186833)))) {
(void)({ const bool t282554 = true; set(p_113820, NM(983), Value(t282554), SITE(186834)); t282554; });
}
(void)({ const Value t282555 = p_113820; ({ const Value t282556[] = {Value(0.0), get(self, NM(262), SITE(186835)), Value(function(w21744, "", 1, {E2_113812, W9_113815, Value(h4_113819), self}, 2))}; invoke(t282555, NM(54), SITE(186836), t282556, uint32_t(3)); }); });
Value y_113821 = ({ const Value t282557 = l_113817; ({ const Value t282558[] = {TX(20)}; invoke(t282557, NM(43), SITE(186837), t282558, uint32_t(1)); }); });
(void)({ const Value t282559 = glue({TX(2494), get(E2_113812, NM(1184), SITE(186838)), TX(22)}); set(y_113821, NM(27), t282559, SITE(186839)); t282559; });
(void)({ const Value t282560 = y_113821; ({ const Value t282561[] = {Value(0.0), Value(0.0), get(l_113817, NM(29), SITE(186840)), get(l_113817, NM(42), SITE(186841))}; invoke(t282560, NM(46), SITE(186842), t282561, uint32_t(4)); }); });
(void)({ const Value t282562 = TX(640); set(y_113821, NM(243), t282562, SITE(186843)); t282562; });
for (Walk t282563(({ const Value t282565 = get(E2_113812, NM(293), SITE(186844)); truthy(t282565) ? t282565 : Value(array()); })); t282563.next();) { const Value t282564 = listOf(t282563.now()); Value a2_113823 = element(t282564, 0.0); Value b2_113824 = element(t282564, 1.0); Value r_113825 = element(t282564, 2.0); Value q2_113826 = element(t282564, 3.0); Value c2_113827 = element(t282564, 4.0); Value al_113828 = element(t282564, 5.0);
(void)({ double t282567 = (num(a2_113823) * M7_113818); double t282568 = ({ Value t282566 = get(self, NM(262), SITE(186845)); (num(t282566) - (num(b2_113824) * M7_113818)); }); double t282569 = (num(r_113825) * M7_113818); f1857(y_113821, Value(t282567), Value(t282568), Value(t282569), Value((num(q2_113826) * M7_113818)), c2_113827, al_113828); });
}
return undefined;
}
// open 178846
Value w21761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113872 = c[0]; 
Value S37_113873 = ({ const Value t282756 = ({ const Value t282754 = get(self, NM(3637), SITE(187039)); ({ const Value t282755[] = {id_113872}; invoke(t282754, NM(2069), SITE(187040), t282755, uint32_t(1)); }); }); set(self, NM(769), t282756, SITE(187041)); t282756; });
(void)({ const Value t282757 = id_113872; set(self, NM(50), t282757, SITE(187042)); t282757; });
(void)({ const bool t282758 = true; set(self, NM(81), Value(t282758), SITE(187043)); t282758; });
(void)({ const bool t282759 = false; set(self, NM(2411), Value(t282759), SITE(187044)); t282759; });
(void)({ const Value t282760 = Value(array()); set(self, NM(1654), t282760, SITE(187045)); t282760; });
(void)({ const Value t282762 = ({ const Value t282761 = get(S37_113873, NM(281), SITE(187046)); invoke(t282761, NM(237), SITE(187047), nullptr, uint32_t(0)); }); set(self, NM(281), t282762, SITE(187048)); t282762; });
(void)({ const Value t282763 = get(S37_113873, NM(551), SITE(187049)); set(self, NM(551), t282763, SITE(187050)); t282763; });
(void)({ const Value t282764 = get(S37_113873, NM(206), SITE(187051)); set(self, NM(206), t282764, SITE(187052)); t282764; });
(void)({ Value t282766 = get(self, NM(91), SITE(187054)); ({ const Value t282765 = get(S37_113873, NM(91), SITE(187053)); set(t282766, NM(93), t282765, SITE(187055)); t282765; }); });
(void)({ Value t282768; t282768 = ({ const Value t282769 = get(get(self, NM(3637), SITE(187056)), NM(2237), SITE(187057)); if (t282769.none()) goto L282767; ({ const Value t282770[] = {({ const Value t282771[] = {({ const Value t282774 = ({ const Value t282772 = get(S37_113873, NM(281), SITE(187058)); ({ const Value t282773[] = {Value(function(w21762, "", 1, {}, 2))}; invoke(t282772, NM(53), SITE(187059), t282773, uint32_t(1)); }); }); ({ const Value t282775[] = {Value(function(w21763, "", 1, {}, 2))}; invoke(t282774, NM(16), SITE(187060), t282775, uint32_t(1)); }); })}; construct(global(NM(488), SITE(187061)), t282771, uint32_t(1)); })}; invoke(t282769, NM(742), SITE(187062), t282770, uint32_t(1)); }); }); L282767: t282768; });
(void)({ const Value t282776 = TX(2); set(get(self, NM(2168), SITE(187063)), NM(92), t282776, SITE(187064)); t282776; });
(void)({ const Value t282777 = TX(2); set(self, NM(1238), t282777, SITE(187065)); t282777; });
(void)({ const bool t282778 = false; set(get(self, NM(7), SITE(187066)), NM(1096), Value(t282778), SITE(187067)); t282778; });
(void)({ const Value t282779 = get(self, NM(84), SITE(187068)); ({ const Value t282780[] = {TX(69), get(S37_113873, NM(91), SITE(187069))}; invoke(t282779, NM(90), SITE(187070), t282780, uint32_t(2)); }); });
(void)({ const Value t282781 = get(get(self, NM(355), SITE(187071)), NM(18), SITE(187072)); ({ const Value t282782[] = {TX(62)}; invoke(t282781, NM(246), SITE(187073), t282782, uint32_t(1)); }); });
(void)({ const Value t282783 = get(self, NM(355), SITE(187074)); ({ const Value t282784[] = {get(self, NM(84), SITE(187075))}; invoke(t282783, NM(2417), SITE(187076), t282784, uint32_t(1)); }); });
(void)({ Value t282786; t282786 = ({ const Value t282787 = get(get(self, NM(3637), SITE(187077)), NM(1051), SITE(187078)); if (t282787.none()) goto L282785; invoke(t282787, NM(4088), SITE(187079), nullptr, uint32_t(0)); }); L282785: t282786; });
(void)({ const Value t282788 = self; ({ const Value t282789[] = {get(self, NM(1436), SITE(187080)), S37_113873}; invoke(t282788, NM(482), SITE(187081), t282789, uint32_t(2)); }); });
(void)({ const Value t282790 = self; invoke(t282790, NM(531), SITE(187082), nullptr, uint32_t(0)); });
(void)({ const Value t282791 = self; invoke(t282791, NM(2590), SITE(187083), nullptr, uint32_t(0)); });
return undefined;
}
// function 178856
Value w21763(const Call& c) { (void)c;     Value q2_113875 = c[0]; 
return element(q2_113875, 0.0);
}
// seen 179206
Value w21822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113954 = c[0]; Value was_113955 = c[1]; Value next3_113956 = c[2]; Value show4_113957 = c[3]; 
Value l_113958 = f6329(a2_113954, was_113955, next3_113956, show4_113957);
for (Walk t283240(l_113958); t283240.next();) { Value f3_113959 = t283240.now();
(void)f6335(get(get(self, NM(3637), SITE(187553)), NM(1557), SITE(187554)), next3_113956, f3_113959);
}
if (truthy(lengthOf(l_113958, SITE(187555)))) {
(void)({ const Value t283241 = l_113958; set(self, NM(531), t283241, SITE(187556)); t283241; });
}
return l_113958;
}
// function 179537
Value w21902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114130 = c[0]; 
return ({ const Value t283972 = self; ({ const Value t283973[] = {c2_114130}; invoke(t283972, NM(1420), SITE(188372), t283973, uint32_t(1)); }); });
}
// function 179636
Value w21947(const Call& c) { (void)c;     Value c2_114249 = c[0]; 
return ({ const Value t284285 = ({ const Value t284284 = get(c2_114249, NM(2139), SITE(188701)); truthy(t284284) ? t284284 : Value(array()); }); ({ const Value t284286[] = {Value(function(w21948, "", 2, {}, 2))}; invoke(t284285, NM(506), SITE(188702), t284286, uint32_t(1)); }); });
}
// constructor 179721
Value w21986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t284582 = c[0]; if (t284582.undef()) t284582 = ({ const Value t284583[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18627)}; construct(G.ShopVoice_5667, t284583, uint32_t(3)); }); Value v_114317 = t284582; 
(void)({ const Value t284584 = v_114317; set(self, NM(194), t284584, SITE(188976)); t284584; });
(void)({ const Value t284585 = Value(function(w21987, "", 0, {}, 2)); set(self, NM(139), t284585, SITE(188977)); t284585; });
(void)({ const double t284586 = 0.0; set(self, NM(396), Value(t284586), SITE(188978)); t284586; });
(void)({ const Value t284587 = TX(2); set(self, NM(2119), t284587, SITE(188979)); t284587; });
return self;
}
// mutedHere 180101
Value w22040(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6058, NM(353), SITE(189230)), TX(241)) && !truthy(get(G.S36_6058, NM(2407), SITE(189231)))));
}
// function 180227
Value w22048(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_114406 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_114407 = c[0]; Value i_114408 = c[1]; 
if ((Jmod(num(i_114408), 2.0) == 0.0)) {
(void)({ const Value t284862 = G.rum_6375; ({ const Value t284863[] = {Value(Jmax(50.0, num(q2_114407))), Value(0.75), Value(0.6), at15_114406->v}; invoke(t284862, NM(1005), SITE(189264), t284863, uint32_t(4)); }); });
}
(void)(at15_114406->v = add(at15_114406->v, q2_114407));
return undefined;
}
// far6 180585
Value w22064(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t285192 = element(G.FULL2_6111, 0.0); Jmax(num(t285192), num(({ const Value t285186 = global(NM(14), SITE(189525)); ({ Arr* t285187 = array(2); t285187->push(element(G.FULL2_6111, 1.0)); spread(t285187, ({ const Value t285190 = listed({({ const Value t285188[] = {TX(4888)}; call(G.__6031, undefined, t285188, uint32_t(1)); }), ({ const Value t285189[] = {TX(4889)}; call(G.__6031, undefined, t285189, uint32_t(1)); })}); ({ const Value t285191[] = {Value(function(w22065, "", 1, {}, 2))}; invoke(t285190, NM(16), SITE(189526), t285191, uint32_t(1)); }); })); const Value t285187r = invoke(t285186, NM(257), SITE(189527), t285187->a, uint32_t(t285187->n)); keep(t285187); t285187r; }); }))); }));
}
// menuNow 181869
Value w22358(const Call& c) { Globals& G = *now_; (void)c;      
return f6420((truthy(({ const Value t286676 = G.sheet9_6262; !truthy(t286676) ? t286676 : Value(!equal(G.sheet9_6262, TX(3060))); })) ? G.sheet9_6262 : (truthy(call(G.rolling_6340, undefined, nullptr, uint32_t(0))) ? TX(3262) : TX(4871))), undefined);
}
// send 182311
Value w22396(const Call& c) { Globals& G = *now_; (void)c;     Value k_114842 = c[0]; Value v_114843 = c[1]; 
return ({ const Value t287002 = G.host3_6039; ({ const Value t287003[] = {k_114842, v_114843}; invoke(t287002, NM(2389), SITE(191158), t287003, uint32_t(2)); }); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f27, "keysigns.js:47 keyword"},
{(const void*)w135, "mould.js:41 fillRect"},
{(const void*)f140, "germanykit.js:6 art"}, {(const void*)w140, "germanykit.js:6 art"},
{(const void*)w224, "germanyview.js:122 function"},
{(const void*)f290, "germanyland.js:81 hut2"}, {(const void*)w290, "germanyland.js:81 hut2"},
{(const void*)w301, "germanyland.js:114 r"},
{(const void*)w327, "road.js:64 trend"},
{(const void*)w392, "road.js:170 function"},
{(const void*)w446, "road.js:190 function"},
{(const void*)f489, "roadlean.js:36 trip"},
{(const void*)w493, "loads.js:37 paintLoad"},
{(const void*)w550, "carpipes.js:23 function"},
{(const void*)w553, "carpipes.js:24 function"},
{(const void*)w628, "carart.js:1352 function"},
{(const void*)f697, "roadfine.js:48 aboard"},
{(const void*)f758, "massif.js:26 belt2"},
{(const void*)w822, "figure.js:208 gascan"},
{(const void*)w836, "figure.js:211 pistol"},
{(const void*)w876, "figure.js:214 plug"},
{(const void*)f922, "fauna.js:196 limbs2"},
{(const void*)f1004, "stationroom.js:14 near13"},
{(const void*)w1243, "stationlocal.js:108 function"},
{(const void*)w1269, "stationlocal.js:123 function"},
{(const void*)g1301, "stationlocal.js:134 function"}, {(const void*)w1301, "stationlocal.js:134 function"},
{(const void*)w1396, "stationwild.js:30 function"},
{(const void*)g1487, "stationwild.js:63 function"}, {(const void*)w1487, "stationwild.js:63 function"},
{(const void*)g1561, "stationrest.js:66 function"}, {(const void*)w1561, "stationrest.js:66 function"},
{(const void*)g1564, "stationrest.js:69 function"}, {(const void*)w1564, "stationrest.js:69 function"},
{(const void*)g1594, "stationmoonrest.js:25 function"}, {(const void*)w1594, "stationmoonrest.js:25 function"},
{(const void*)w1730, "stationway.js:28 function"},
{(const void*)f1785, "roadposts.js:20 pinMark"},
{(const void*)f1881, "shopwrecks.js:46 blown"}, {(const void*)w1881, "shopwrecks.js:46 blown"},
{(const void*)w1990, "roadpaint.js:70 function"},
{(const void*)f2046, "light.js:86 r"},
{(const void*)f2132, "roadview.js:394 drifts"},
{(const void*)f2134, "roadview.js:398 tarOf"},
{(const void*)f2174, "roadview.js:455 yard3"},
{(const void*)w2186, "roadview.js:491 function"},
{(const void*)w2190, "roadview.js:494 function"},
{(const void*)f2230, "roadview.js:561 rested"}, {(const void*)w2230, "roadview.js:561 rested"},
{(const void*)f2250, "roadview.js:593 dim15"}, {(const void*)w2250, "roadview.js:593 dim15"},
{(const void*)w2269, "roadview.js:662 function"},
{(const void*)f2440, "roadview.js:326 own10"},
{(const void*)f2441, "roadview.js:326 fore2"},
{(const void*)w2455, "roadview.js:631 function"},
{(const void*)w2515, "alpsvillage.js:34 function"},
{(const void*)w2572, "nevadaview.js:120 function"},
{(const void*)f2591, "nevadaview.js:313 fronts4"}, {(const void*)w2591, "nevadaview.js:313 fronts4"},
{(const void*)f2705, "nevadasights.js:168 X"},
{(const void*)w2730, "nevadacity.js:155 function"},
{(const void*)f3012, "africaplaces.js:90 pick6"},
{(const void*)f3014, "africaplaces.js:96 cityblock"}, {(const void*)w3014, "africaplaces.js:96 cityblock"},
{(const void*)f3017, "africaplaces.js:97 grid2"},
{(const void*)w3125, "floridaplaces.js:116 function"},
{(const void*)f3154, "moonlock.js:42 stop2"},
{(const void*)w3274, "mooncity.js:117 function"},
{(const void*)f3327, "mooncity.js:185 crane"},
{(const void*)f3385, "moonsky.js:10 bent"},
{(const void*)f3500, "dreamview.js:97 dishOn"},
{(const void*)w3542, "japankit.js:157 function"},
{(const void*)w3806, "coarse.js:23 function"},
{(const void*)f3838, "coarse.js:86 box10"},
{(const void*)f3840, "gorge.js:5 lines"},
{(const void*)f4045, "gallery.js:16 strip5"},
{(const void*)f4059, "portal.js:33 F7"},
{(const void*)f4138, "sites.js:312 patch6"},
{(const void*)f4189, "mend.js:18 over23"},
{(const void*)w4269, "form3.js:39 function"},
{(const void*)w4289, "form3.js:84 function"},
{(const void*)f4314, "form3.js:144 uv"}, {(const void*)w4314, "form3.js:144 uv"},
{(const void*)w4423, "houses.js:23 body"},
{(const void*)f4462, "houses.js:58 e"},
{(const void*)w4490, "storypeople.js:35 function"},
{(const void*)f4539, "meet.js:17 fr"},
{(const void*)f4628, "cliffs.js:13 v"},
{(const void*)w4690, "skin.js:22 function"},
{(const void*)f4754, "solid.js:43 uH"}, {(const void*)w4754, "solid.js:43 uH"},
{(const void*)w4784, "solid.js:66 function"},
{(const void*)w4842, "solid.js:94 function"},
{(const void*)f4888, "solid.js:144 see3"},
{(const void*)f4913, "traffic.js:32 eye2"},
{(const void*)w4926, "traffic.js:150 function"},
{(const void*)w4938, "traffic.js:349 function"},
{(const void*)f4952, "traffic.js:518 stripes22"},
{(const void*)w4995, "moonview.js:28 function"},
{(const void*)w5045, "sides.js:10 function"},
{(const void*)f5130, "rival.js:12 D10"},
{(const void*)w5173, "builder.js:31 function"},
{(const void*)w5196, "builder.js:111 function"},
{(const void*)f5221, "builder.js:15 target"},
{(const void*)w5404, "career.js:424 function"},
{(const void*)w5439, "career.js:689 function"},
{(const void*)w5465, "career.js:728 function"},
{(const void*)w5501, "career.js:841 function"},
{(const void*)w5587, "shopcal.js:15 function"},
{(const void*)w5941, "shopshed.js:134 shedStar"},
{(const void*)w5992, "shopshed.js:208 at"},
{(const void*)w6049, "shopshed.js:263 function"},
{(const void*)f6122, "shopacts.js:20 on52"},
{(const void*)w6175, "shopacts.js:91 function"},
{(const void*)f6201, "shopacts.js:145 swap2"}, {(const void*)w6201, "shopacts.js:145 swap2"},
{(const void*)f6219, "shopacts.js:181 actFor"},
{(const void*)f6288, "shopbig.js:13 street8"},
{(const void*)w6303, "shopbig.js:34 function"},
{(const void*)w6459, "main.js:718 angle"},
{(const void*)w6508, "draw.js:37 chip"},
{(const void*)w6547, "draw.js:130 function"},
{(const void*)f6723, "dials2.js:98 part2"},
{(const void*)w6728, "dials2.js:110 live"},
{(const void*)w6817, "dials2.js:345 back"},
{(const void*)w6876, "dials.js:26 oil"},
{(const void*)f7027, "dials.js:317 rnd5"},
{(const void*)w7076, "dials.js:407 T"},
{(const void*)w7162, "dials.js:561 ink"},
{(const void*)w7170, "dials.js:583 health"},
{(const void*)w7183, "clocks.js:6 rad"},
{(const void*)f7227, "clocks.js:115 a2"},
{(const void*)w7531, "many.js:26 once"},
{(const void*)w7582, "form.js:46 fillRect"},
{(const void*)w7640, "germanyview.js:83 mirror2"},
{(const void*)w7691, "germanchurches.js:54 paintChurch"},
{(const void*)f7901, "alpsview.js:63 wood4"},
{(const void*)w7945, "alpsview.js:137 stadel"},
{(const void*)w8019, "germanysights.js:83 fairycastle"},
{(const void*)w8109, "germanyland.js:57 near22"},
{(const void*)w8115, "germanyland.js:63 over3"},
{(const void*)w8150, "germanyland.js:170 dug"},
{(const void*)w8182, "germanylittles.js:4 one2"},
{(const void*)w8183, "germanylittles.js:5 cyc"},
{(const void*)w8259, "europe.js:23 function"},
{(const void*)w8321, "loads.js:27 door"},
{(const void*)w8337, "edgelight.js:7 from"},
{(const void*)w8495, "roadcars.js:68 caravan"},
{(const void*)w8542, "roaddrivers.js:80 constructor"},
{(const void*)w8567, "roadfast.js:46 hunt"},
{(const void*)w8714, "roadhand.js:44 want"},
{(const void*)w8734, "roadhand.js:97 jump"},
{(const void*)w8894, "figure.js:67 sing"},
{(const void*)w8927, "figure.js:100 bow"},
{(const void*)w9007, "wildkin.js:137 macaque"},
{(const void*)w9013, "roadbeasts.js:5 P8"},
{(const void*)w9032, "roadside.js:15 signOff"},
{(const void*)w9101, "moonsuit.js:17 coat"},
{(const void*)w9160, "stationkinds.js:64 kiosk"},
{(const void*)w9250, "roadstop.js:185 function"},
{(const void*)w9274, "stationlocal.js:17 function"},
{(const void*)g9280, "stationlocal.js:26 function"}, {(const void*)w9280, "stationlocal.js:26 function"},
{(const void*)w9371, "stationplays.js:105 when"},
{(const void*)w9450, "stationlife.js:72 r"},
{(const void*)w9458, "stationlife.js:75 who"},
{(const void*)w9465, "stationlife.js:90 pet"},
{(const void*)w9589, "stationlife.js:229 function"},
{(const void*)w9615, "stationlife.js:259 stream"},
{(const void*)w9652, "stationlife.js:267 smoke"},
{(const void*)w9684, "roadsky.js:75 helicopter"},
{(const void*)w9783, "shopthings.js:1 pizza"},
{(const void*)w9830, "roadage.js:76 function"},
{(const void*)w9873, "roadage.js:128 function"},
{(const void*)w9911, "roadage.js:172 function"},
{(const void*)w9931, "cloudpaint.js:86 cu"},
{(const void*)w9975, "leaf.js:5 now2"},
{(const void*)w10003, "clouds.js:143 function"},
{(const void*)w10092, "wild.js:67 barrel"},
{(const void*)w10161, "weatherview.js:58 veilOver"},
{(const void*)w10232, "shopthings.js:31 arc"},
{(const void*)w10261, "shopthings.js:91 hoistHook"},
{(const void*)w10308, "shopthings.js:133 function"},
{(const void*)w10504, "roadview.js:126 function"},
{(const void*)w10616, "alpsvillage.js:5 function"},
{(const void*)f10654, "alpsvillage.js:67 H6"},
{(const void*)w10696, "alpsland.js:32 function"},
{(const void*)w10746, "alpsregions.js:44 function"},
{(const void*)w10826, "alps.js:80 shop"},
{(const void*)w10849, "nevadaview.js:20 tube3"},
{(const void*)w10866, "nevadaview.js:38 sagebush"},
{(const void*)w10931, "nevadaview.js:249 straight"},
{(const void*)w10945, "nevadaview.js:266 longhorns"},
{(const void*)f10988, "nevadaview.js:341 mat5"},
{(const void*)w11051, "nevadaland.js:125 function"},
{(const void*)w11097, "nevadaregions.js:60 species"},
{(const void*)w11249, "nevadasights.js:144 mudspires"},
{(const void*)w11262, "nevadasights.js:157 feedlot"},
{(const void*)w11271, "nevadasights.js:163 function"},
{(const void*)w11344, "nevadalittles.js:96 hoops"},
{(const void*)w11430, "nevadacity.js:8 cars3"},
{(const void*)w11622, "africalittles.js:44 jackal"},
{(const void*)w11720, "africaview.js:33 function"},
{(const void*)w11781, "africaview.js:154 function"},
{(const void*)w11801, "stalls.js:18 function"},
{(const void*)w12013, "asiaview.js:296 function"},
{(const void*)w12102, "asiaplaces.js:147 floatvillage"},
{(const void*)w12114, "asiaplaces.js:168 function"},
{(const void*)f12153, "asiaplaces.js:203 ring7"},
{(const void*)w12349, "africa.js:57 dry"},
{(const void*)w12368, "africa.js:125 species"},
{(const void*)w12447, "asiabazaar.js:71 function"},
{(const void*)w12467, "asia.js:13 steep"},
{(const void*)w12553, "floridaview.js:128 turn"},
{(const void*)w12568, "floridaview.js:155 parasail"},
{(const void*)w12728, "floridaplaces.js:38 slough"},
{(const void*)w12800, "floridaplaces.js:209 function"},
{(const void*)w12854, "floridaplaces.js:258 function"},
{(const void*)w12933, "florida.js:23 palms"},
{(const void*)w13022, "moonplace.js:40 depthAt"},
{(const void*)w13046, "moonstamp.js:35 step2"},
{(const void*)w13114, "moontown.js:54 stall"},
{(const void*)w13271, "moonlockview.js:21 stage"},
{(const void*)w13516, "japankit.js:91 matsu"},
{(const void*)w13656, "japanplaces.js:40 toriipath"},
{(const void*)f13706, "japanplaces.js:85 g"},
{(const void*)w13728, "japanlittles.js:18 tint"},
{(const void*)w13751, "japanlittles.js:54 busstop"},
{(const void*)f13816, "japanlittles.js:116 r"},
{(const void*)w13942, "track.js:39 beside"},
{(const void*)f14080, "roofs.js:64 head6"},
{(const void*)w14214, "sites.js:59 flag"},
{(const void*)f14255, "sites.js:116 q2"},
{(const void*)f14272, "sites.js:138 cane2"},
{(const void*)w14308, "sites.js:194 up"},
{(const void*)w14310, "sites.js:200 up"},
{(const void*)w14315, "sites.js:213 build"},
{(const void*)f14319, "sites.js:219 put7"},
{(const void*)w14430, "moon.js:23 function"},
{(const void*)w14501, "moon.js:91 function"},
{(const void*)w14525, "moon.js:114 function"},
{(const void*)w14540, "moon.js:128 function"},
{(const void*)w14603, "moon.js:158 function"},
{(const void*)w14627, "moon.js:163 pools"},
{(const void*)w14702, "form3.js:9 function"},
{(const void*)w14747, "houses.js:9 hintOf"},
{(const void*)w14869, "scene.js:50 under"},
{(const void*)f14980, "scene.js:201 pt"},
{(const void*)w15006, "scene.js:224 function"},
{(const void*)f15034, "scene.js:257 U2"},
{(const void*)w15049, "scene.js:271 function"},
{(const void*)w15125, "scene.js:355 free"},
{(const void*)w15131, "scene.js:362 function"},
{(const void*)w15149, "scene.js:387 at15"},
{(const void*)w15261, "skin.js:6 soft8"},
{(const void*)w15407, "traffic.js:271 lid"},
{(const void*)w15471, "traffic.js:390 pair2"},
{(const void*)w15486, "traffic.js:418 lid"},
{(const void*)w15505, "traffic.js:457 bare3"},
{(const void*)w15548, "traffic.js:510 nose"},
{(const void*)w15591, "traffic.js:602 nose"},
{(const void*)w15618, "traffic.js:640 nose"},
{(const void*)w15651, "traffic.js:674 first"},
{(const void*)w15752, "young.js:14 box6"},
{(const void*)w15799, "young.js:331 rear"},
{(const void*)w15822, "young.js:542 rear"},
{(const void*)w15848, "young.js:754 dash"},
{(const void*)w15897, "street.js:356 bonnet"},
{(const void*)w16002, "tells.js:5 heat"},
{(const void*)w16026, "cars3.js:143 bonnet"},
{(const void*)w16083, "cars2.js:189 function"},
{(const void*)w16454, "rubber.js:12 axle"},
{(const void*)w16464, "others.js:16 keyOf"},
{(const void*)w16644, "room.js:9 mix11"},
{(const void*)w16658, "room.js:27 high"},
{(const void*)w16708, "young.js:63 door"},
{(const void*)w16718, "street.js:47 door"},
{(const void*)w16734, "eight.js:74 after"},
{(const void*)w16735, "eight.js:75 function"},
{(const void*)w16736, "eight.js:75 function"},
{(const void*)w16834, "glass.js:3 mix12"},
{(const void*)w16841, "glass.js:17 draw"},
{(const void*)w16937, "scene.js:272 options"},
{(const void*)w16941, "scene.js:284 skip"},
{(const void*)w17030, "scene.js:619 function"},
{(const void*)w17064, "crash.js:25 stand"},
{(const void*)w17137, "ride.js:67 function"},
{(const void*)w17196, "order.js:4 function"},
{(const void*)w17216, "profile.js:8 set"},
{(const void*)w17234, "names.js:5 own7"},
{(const void*)w17354, "crowd.js:227 function"},
{(const void*)w17438, "surroundlife.js:34 function"},
{(const void*)w17665, "surround.js:62 function"},
{(const void*)w17717, "surround.js:117 function"},
{(const void*)w17931, "station.js:155 decode"},
{(const void*)w18008, "announcer.js:27 function"},
{(const void*)w18136, "stage.js:75 best"},
{(const void*)w18196, "venue.js:35 only"},
{(const void*)w18198, "venue.js:37 place_"},
{(const void*)w18266, "venue.js:128 function"},
{(const void*)f18452, "tour.js:205 draw4"},
{(const void*)w18526, "hello.js:33 down5"},
{(const void*)w18572, "pad.js:26 constructor"},
{(const void*)f18600, "pad.js:63 on13"},
{(const void*)w18606, "rumble.js:10 can"},
{(const void*)w18635, "story.js:38 then"},
{(const void*)w18710, "story.js:179 log"},
{(const void*)w18778, "story.js:295 log"},
{(const void*)w18856, "story.js:427 none"},
{(const void*)w18863, "story.js:435 tease"},
{(const void*)w19012, "career.js:274 function"},
{(const void*)w19020, "career.js:298 useHorns2"},
{(const void*)w19113, "career.js:490 function"},
{(const void*)w19442, "career.js:1021 function"},
{(const void*)w19462, "career.js:1039 function"},
{(const void*)w19468, "career.js:1043 function"},
{(const void*)w19576, "shopyard.js:5 dayOf4"},
{(const void*)w19625, "shopmarta.js:1 still"},
{(const void*)w19665, "shopmarta.js:40 function"},
{(const void*)w19872, "shopollie.js:183 function"},
{(const void*)w19999, "shophome.js:30 function"},
{(const void*)w20016, "shophome.js:77 function"},
{(const void*)w20019, "shophome.js:80 function"},
{(const void*)w20152, "shopshed.js:58 function"},
{(const void*)w20187, "shopshed.js:101 function"},
{(const void*)w20225, "shopshed.js:160 function"},
{(const void*)w20252, "shoppaint.js:23 hose"},
{(const void*)w20258, "shopacts.js:43 side6"},
{(const void*)w20504, "shop.js:33 ends"},
{(const void*)w20564, "shop.js:92 function"},
{(const void*)w20630, "shopview.js:40 function"},
{(const void*)w20677, "shopdeal.js:59 scene2"},
{(const void*)w20715, "shopbig.js:60 function"},
{(const void*)w20721, "shopbig.js:65 start"},
{(const void*)w20761, "firstplaces.js:11 px2"},
{(const void*)w20803, "firstplaces.js:87 over"},
{(const void*)w20851, "firstplaces.js:161 over"},
{(const void*)w20885, "firstevening.js:56 label"},
{(const void*)w20893, "firstevening.js:77 turning"},
{(const void*)w20910, "firstevening.js:125 veil"},
{(const void*)w20919, "firstevening.js:145 clock"},
{(const void*)w20934, "firstevening.js:164 shadow"},
{(const void*)w21013, "tin.js:84 line"},
{(const void*)w21014, "tin.js:85 photo"},
{(const void*)w21036, "tin.js:110 function"},
{(const void*)w21075, "lastweek.js:79 function"},
{(const void*)w21272, "weekcard.js:182 live"},
{(const void*)w21280, "weekcard.js:186 live"},
{(const void*)w21363, "storyart.js:59 shed3"},
{(const void*)w21399, "storyart.js:90 function"},
{(const void*)w21410, "storyart.js:93 function"},
{(const void*)w21430, "storyart.js:101 chalkout"},
{(const void*)w21472, "storyart.js:122 lightout"},
{(const void*)w21525, "storyart.js:144 table"},
{(const void*)w21642, "storyart.js:204 live"},
{(const void*)w21665, "storyart.js:211 function"},
{(const void*)w21722, "storyart.js:230 function"},
{(const void*)w21724, "storyart.js:231 ricknear"},
{(const void*)w21743, "storyart.js:262 bake"},
{(const void*)w21761, "storyview.js:42 open"},
{(const void*)w21763, "storyview.js:43 function"},
{(const void*)w21822, "careerview.js:100 seen"},
{(const void*)w21902, "careerview.js:193 function"},
{(const void*)w21947, "careerview.js:248 function"},
{(const void*)w21986, "storyvoice.js:15 constructor"},
{(const void*)w22040, "main.js:96 mutedHere"},
{(const void*)w22048, "main.js:123 function"},
{(const void*)w22064, "main.js:206 far6"},
{(const void*)w22358, "main.js:455 menuNow"},
{(const void*)w22396, "main.js:515 send"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
