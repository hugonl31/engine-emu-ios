#include "game.hpp"
// arm3 9413
Value f55(double d_7380, double s2_7344, Value o_7338, double fat_7353, double sh3_7347, double sway2_7352, Value L3_7348) { 
double swing3_7381 = ((d_7380 > 0.0) ? (-s2_7344) : s2_7344); Value held5_7382 = ({ const bool t537 = (d_7380 > 0.0); !t537 ? Value(t537) : get(o_7338, NM(148), SITE(433)); }); Value e_7383 = listed({Value(((d_7380 * 0.265) * fat_7353)), Value((sh3_7347 - 0.27))}); Value q2_7384 = (truthy(held5_7382) ? listed({Value((d_7380 * 0.16)), Value((sh3_7347 - 0.06))}) : listed({Value(((d_7380 * (0.25 - (0.03 * std::fabs(swing3_7381)))) * fat_7353)), Value(((sh3_7347 - 0.5) + (0.07 * Jmax(0.0, swing3_7381))))}));
(void)({ Value t538 = listed({listed({Value((((d_7380 * 0.185) * fat_7353) + sway2_7352)), Value((sh3_7347 - 0.04))}), e_7383, q2_7384}); f51(t538, 0.085, (truthy(get(o_7338, NM(140), SITE(436))) ? get(o_7338, NM(133), SITE(434)) : get(o_7338, NM(130), SITE(435))), L3_7348); });
if (truthy(get(o_7338, NM(140), SITE(437)))) {
(void)({ Value t539 = listed({listed({Value((((d_7380 * 0.185) * fat_7353) + sway2_7352)), Value((sh3_7347 - 0.04))}), listed({Value(((d_7380 * 0.235) * fat_7353)), Value((sh3_7347 - 0.18))})}); f51(t539, 0.1, get(o_7338, NM(130), SITE(438)), L3_7348); });
}
(void)({ Value t540 = element(q2_7384, 0.0); Value t541 = element(q2_7384, 1.0); f52(t540, t541, 0.042, 0.042, get(o_7338, NM(133), SITE(439)), L3_7348); });
if (truthy(({ const bool t542 = (d_7380 < 0.0); !t542 ? Value(t542) : get(o_7338, NM(145), SITE(440)); }))) {
{
(void)f51(listed({q2_7384, listed({element(q2_7384, 0.0), Value((num(element(q2_7384, 1.0)) - 0.1))})}), 0.02, TX(83), L3_7348);
(void)({ Value t544 = listed({listed({Value((num(element(q2_7384, 0.0)) - 0.11)), Value((num(element(q2_7384, 1.0)) - 0.1))}), listed({add(element(q2_7384, 0.0), Value(0.11)), Value((num(element(q2_7384, 1.0)) - 0.1))}), listed({add(element(q2_7384, 0.0), Value(0.12)), Value((num(element(q2_7384, 1.0)) - 0.34))}), listed({Value((num(element(q2_7384, 0.0)) - 0.12)), Value((num(element(q2_7384, 1.0)) - 0.34))})}); f53(t544, ({ const Value t543 = get(o_7338, NM(146), SITE(441)); truthy(t543) ? t543 : TX(84); }), L3_7348); });
}
}
return q2_7384;
}
// function 10364
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_7799 = c.fn->held_()[0];  Value t_7909 = c[0]; Value q2_7910 = c[1]; 
if ((equal(Value(kindOf(q2_7910)), TX(100)) && (equal(q2_7910, TX(101)) || less(element(({ const Value t1170[] = {q2_7910}; call(G.colourOf_383, undefined, t1170, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1171 = G.SOFT_381; ({ const Value t1172[] = {self}; invoke(t1171, NM(232), SITE(777), t1172, uint32_t(1)); }); });
}
(void)({ const Value t1173 = stop2_7799; ({ const Value t1174[] = {self, t_7909, q2_7910}; invoke(t1173, NM(226), SITE(778), t1174, uint32_t(3)); }); });
return undefined;
}
// art 10387
Value f126(Value K_7912, Value T4_7913, Value o_7914) { Globals& G = *now_; if (missing(o_7914)) o_7914 = Value(object()); 
Box* ox_7932 = box();
Box* P14_7933 = box();
const Value t1175 = K_7912; needObject(t1175); Value c2_7915 = get(t1175, NM(128), SITE(779)); Value css12_7916 = get(t1175, NM(233), SITE(780)); Value mixc16_7917 = get(t1175, NM(234), SITE(781)); Value L3_7918 = get(t1175, NM(171), SITE(782)); bool small11_7919 = !!truthy(get(T4_7913, NM(53), SITE(783))); double m3_7920 = ({ Value t1177 = get(T4_7913, NM(235), SITE(784)); (num(t1177) * num(({ const Value t1176 = get(o_7914, NM(236), SITE(785)); truthy(t1176) ? t1176 : Value(1.0); }))); }); Value dir_7921 = ({ const Value t1178 = get(o_7914, NM(114), SITE(786)); truthy(t1178) ? t1178 : Value(1.0); }); Value x_7922 = ({ Value t1180 = (small11_7919 ? get(T4_7913, NM(7), SITE(787)) : get(T4_7913, NM(83), SITE(788))); add(t1180, Value(((num(({ const Value t1179 = get(o_7914, NM(237), SITE(789)); truthy(t1179) ? t1179 : Value(0.0); })) * m3_7920) * num(dir_7921)))); }); double y_7923 = ({ Value t1182 = get(T4_7913, NM(8), SITE(790)); (num(t1182) - (num(({ const Value t1181 = get(o_7914, NM(238), SITE(791)); truthy(t1181) ? t1181 : Value(0.0); })) * m3_7920)); }); Value ink_7924 = ({ const Value t1183 = get(T4_7913, NM(48), SITE(792)); truthy(t1183) ? t1183 : get(T4_7913, NM(239), SITE(793)); }); Value mat5_7925 = (small11_7919 ? get(T4_7913, NM(161), SITE(794)) : get(T4_7913, NM(240), SITE(795))); Value X_7926 = Value(function(w127, "X", 1, {x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921}, 2)); Value Y_7927 = Value(function(w128, "Y", 1, {Value(y_7923), Value(m3_7920)}, 2)); double w0_7928 = ((m3_7920 > 2.5) ? 1.0 : 0.7); bool edge5_7929 = (m3_7920 > 0.5); Value snow2_7930 = ({ const Value t1184[] = {K_7912}; call(G.snowOn_397, undefined, t1184, uint32_t(1)); }); Value col_7931 = Value(function(w129, "col", 1, {mat5_7925}, 2));
ox_7932->v = Value(0.0);
P14_7933->v = made(SHAPE(20), {Value(m3_7920), X_7926, Y_7927, dir_7921, col_7931, Value(function(w130, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7932), 0)}, 0)), ({ const Value t1185[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7925, undefined, t1185, uint32_t(1)); }), snow2_7930, get(T4_7913, NM(126), SITE(796)), c2_7915, Value(function(w131, "path", 1, {c2_7915, X_7926, Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923)}, 0)), Value(function(w132, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), col_7931, c2_7915, Value(edge5_7929), ink_7924, Value(w0_7928), mat5_7925}, 0)), Value(function(w133, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w134, "lines", 1, {ink_7924, Value(w0_7928), c2_7915, X_7926, Y_7927, col_7931, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923), mat5_7925}, 0)), Value(function(w135, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), Value(m3_7920)}, 0)), Value(function(w136, "disc", 4, {c2_7915, X_7926, Y_7927, Value(m3_7920), col_7931, Value(edge5_7929), ink_7924, Value(w0_7928), x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923), mat5_7925}, 0)), Value(function(w137, "oval", 5, {c2_7915, X_7926, Y_7927, Value(m3_7920), col_7931, Value(edge5_7929), ink_7924, Value(w0_7928), x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923), mat5_7925}, 0)), Value(function(w138, "roof", 1, {snow2_7930, mat5_7925}, 2)), Value(function(w139, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), css12_7916, L3_7918, c2_7915}, 0)), Value(function(w140, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w141, "flood", 1, {L3_7918, Value(reinterpret_cast<uint64_t>(P14_7933), 0), c2_7915, Y_7927, css12_7916, Value(y_7923), Value(m3_7920)}, 0)), Value(function(w142, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), Value(m3_7920)}, 0)), Value(function(w143, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w144, "panes", 8, {Value(m3_7920), X_7926, dir_7921, Y_7927, c2_7915, css12_7916, mixc16_7917, L3_7918, col_7931, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(y_7923), mat5_7925}, 0)), Value(function(w145, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), Value(m3_7920), css12_7916, L3_7918, c2_7915}, 0)), Value(function(w147, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w149, "lamp", 2, {L3_7918, css12_7916, c2_7915, X_7926, Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923)}, 0)), Value(function(w150, "lamps", 2, {L3_7918, X_7926, Y_7927, c2_7915, css12_7916, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923)}, 0)), Value(function(w152, "shine", 3, {L3_7918, c2_7915, X_7926, Y_7927, Value(m3_7920), css12_7916, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0)), Value(function(w153, "smoke", 5, {K_7912, mixc16_7917, L3_7918, c2_7915, X_7926, Value(m3_7920), Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0)), Value(function(w154, "tree", 3, {Value(m3_7920), K_7912, c2_7915, X_7926, Y_7927, mat5_7925, col_7931, mixc16_7917, ink_7924, L3_7918, css12_7916, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0)), Value(function(w156, "text", 4, {Value(m3_7920), c2_7915, K_7912, css12_7916, mixc16_7917, L3_7918, X_7926, Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0))});
return P14_7933->v;
}
Value w126(const Call& c) { (void)c;  return Value(f126(c[0], c[1], c[2])); }
// function 19300
Value w342(const Call& c) { (void)c;   const Value seen2_9536 = c.fn->held_()[0];  Value q2_9723 = c[0]; 
return ({ const Value t4927 = seen2_9536; ({ const Value t4928[] = {element(q2_9723, 0.0)}; invoke(t4927, NM(57), SITE(3075), t4928, uint32_t(1)); }); });
}
// houses 19718
Value f455(Value c2_10128, Value q2_10129, Value T4_10130, Value k_10131) { Globals& G = *now_; 
if (truthy(({ const Value t5381 = ({ const Value t5380 = ({ const Value t5379 = ({ const Value t5378 = get(q2_10129, NM(344), SITE(3451)); truthy(t5378) ? t5378 : get(q2_10129, NM(527), SITE(3452)); }); truthy(t5379) ? t5379 : get(q2_10129, NM(276), SITE(3453)); }); truthy(t5380) ? t5380 : Value(isIn(k_10131, G.RIDER_707)); }); truthy(t5381) ? t5381 : Value(equal(k_10131, TX(208))); }))) {
return undefined;
}
Value sill3_10132 = ({ const Value t5383 = ({ const Value t5382 = get(q2_10129, NM(528), SITE(3454)); truthy(t5382) ? t5382 : element(G.SILL_699, k_10131); }); truthy(t5383) ? t5383 : Value(0.0); });
(void)({ const Value t5385 = ({ const Value t5384[] = {TX(209)}; call(T4_10130, undefined, t5384, uint32_t(1)); }); set(c2_10128, NM(25), t5385, SITE(3455)); t5385; });
(void)({ const Value t5386 = c2_10128; invoke(t5386, NM(159), SITE(3456), nullptr, uint32_t(0)); });
for (Walk t5387(get(q2_10129, NM(4), SITE(3457))); t5387.next();) { const Value t5388 = listOf(t5387.now()); Value x_10133 = element(t5388, 0.0); Value r_10134 = element(t5388, 1.0);
{
Value R3_10135 = add(r_10134, ({ const Value t5389 = get(q2_10129, NM(529), SITE(3458)); !t5389.none() ? t5389 : Value(0.13); })); Value y_10136 = add(r_10134, Value(0.03)); double u_10137 = std::asin(num(({ const Value t5390[] = {Value(0.9), Value((num(({ const Value t5391[] = {Value(0.0), Value((num(sill3_10132) - num(y_10136)))}; call(G.max_685, undefined, t5391, uint32_t(2)); })) / num(R3_10135)))}; call(G.min_684, undefined, t5390, uint32_t(2)); })));
(void)({ const Value t5392 = c2_10128; ({ const Value t5393[] = {add(x_10133, Value((num(R3_10135) * num(({ const Value t5394[] = {Value(u_10137)}; call(G.cos_689, undefined, t5394, uint32_t(1)); }))))), add(y_10136, Value((num(R3_10135) * num(({ const Value t5395[] = {Value(u_10137)}; call(G.sin_688, undefined, t5395, uint32_t(1)); })))))}; invoke(t5392, NM(166), SITE(3459), t5393, uint32_t(2)); }); });
(void)({ const Value t5396 = c2_10128; ({ const Value t5397[] = {x_10133, y_10136, R3_10135, Value(u_10137), Value((M_PI - u_10137))}; invoke(t5396, NM(175), SITE(3460), t5397, uint32_t(5)); }); });
(void)({ const Value t5398 = c2_10128; invoke(t5398, NM(164), SITE(3461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5399 = sill3_10132; !truthy(t5399) ? t5399 : Value(equal(lengthOf(get(q2_10129, NM(4), SITE(3462)), SITE(3463)), Value(2.0))); }))) {
{
const Value t5400 = listOf(get(q2_10129, NM(4), SITE(3464))); Value a2_10138 = element(t5400, 0.0); Value b_10139 = element(t5400, 1.0);
(void)({ const Value t5401 = c2_10128; ({ const Value t5402[] = {element(a2_10138, 0.0), Value((num(sill3_10132) - 0.06)), Value(({ Value t5403 = element(b_10139, 0.0); (num(t5403) - num(element(a2_10138, 0.0))); })), Value(0.16)}; invoke(t5401, NM(214), SITE(3465), t5402, uint32_t(4)); }); });
}
}
(void)({ const Value t5404 = c2_10128; invoke(t5404, NM(161), SITE(3466), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 25096
Value f526(Value q2_10867, Value d_10868, Value S37_10829) { 
return listed({({ Value t7296 = element(S37_10829, 0.0); add(t7296, element(({ const Value t7295 = q2_10867; truthy(t7295) ? t7295 : d_10868; }), 0.0)); }), ({ Value t7298 = element(S37_10829, 1.0); add(t7298, element(({ const Value t7297 = q2_10867; truthy(t7297) ? t7297 : d_10868; }), 1.0)); })});
}
// camera 25669
Value w577(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t7864 = (num(x_10985) - 0.02); double t7865 = (num(y_10986) - 0.02); f555(Value(t7864), Value(t7865), 0.13, 0.09, ({ const Value t7863[] = {TX(75)}; call(tint4_10977, undefined, t7863, uint32_t(1)); }), undefined, area5_10980); });
(void)({ Value t7867 = add(x_10985, Value(0.11)); f555(t7867, y_10986, 0.05, 0.05, ({ const Value t7866[] = {TX(361)}; call(tint4_10977, undefined, t7866, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// wrench 25792
Value w611(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t7989 = listed({listed({Value((num(x_10985) - 0.02)), Value((num(y_10986) - 0.03))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.1))})}); f556(t7989, 0.045, ({ const Value t7988[] = {TX(394)}; call(tint4_10977, undefined, t7988, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// function 30234
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12469 = c.fn->held_()[0]; const Value i_12460 = c.fn->held_()[1]; const Value K_12459 = c.fn->held_()[2]; const Value T4_12474 = c.fn->held_()[3]; const Value box10_12471 = c.fn->held_()[4]; const Value hush2_12463 = c.fn->held_()[5];  Value B12_12475 = c[0]; 
Value R3_12476 = ({ const Value t12888[] = {world_12469, i_12460}; call(G.roomOf_1064, undefined, t12888, uint32_t(2)); });
if (!truthy(R3_12476)) {
return undefined;
}
Value go4_12477 = Value(function(w822, "go4", 0, {K_12459, B12_12475, T4_12474, R3_12476, i_12460, box10_12471}, 2));
if (!truthy(hush2_12463)) {
{
(void)f822(K_12459, B12_12475, T4_12474, R3_12476, i_12460, box10_12471);
return undefined;
}
}
for (Walk t12889(get(R3_12476, NM(269), SITE(8257))); t12889.next();) { const Value t12890 = listOf(t12889.now()); Value x_12478 = element(t12890, 0.0); Value w_12479 = element(t12890, 2.0);
for (Walk t12891(listed({Value(0.2), Value(0.6)})); t12891.next();) { Value u_12480 = t12891.now();
(void)({ const Value t12892 = B12_12475; ({ const Value t12893[] = {add(x_12478, Value((num(w_12479) * num(u_12480)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t12894 = T4_12474; ({ const Value t12895[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t12894, NM(633), SITE(8258), t12895, uint32_t(1)); }); }), Value(false)}; invoke(t12892, NM(214), SITE(8259), t12893, uint32_t(6)); }); });
}
}
(void)({ const Value t12896[] = {go4_12477}; call(hush2_12463, undefined, t12896, uint32_t(1)); });
return undefined;
}
// warm15 30945
Value f857(Value a2_12659, Value css12_12624, Value n3_12635) { if (missing(a2_12659)) a2_12659 = Value(1.0); 
return ({ const Value t13306[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12635))) * num(a2_12659)))}; call(css12_12624, undefined, t13306, uint32_t(2)); });
}
Value w857(const Call& c) { (void)c; const Value css12_12624 = c.fn->held_()[0]; const Value n3_12635 = c.fn->held_()[1]; return Value(f857(c[0], css12_12624, n3_12635)); }
// function 30983
Value w868(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value r_12634 = c.fn->held_()[2];  Value B12_12684 = c[0]; 
return f892(K_12620, B12_12684, P14_12633, r_12634);
}
// function 31658
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12941 = c[0]; 
Value l_12942 = ({ const Value t14446[] = {S37_12941, Value(function(w937, "", 1, {}, 2)), Value(2.0)}; call(G.group_1107, undefined, t14446, uint32_t(3)); });
(void)(co_await Each{({ const Value t14447 = S37_12941; ({ Arr* t14448 = array(1); spread(t14448, ({ const Value t14449 = l_12942; ({ const Value t14450[] = {Value(function(w938, "", 2, {S37_12941}, 2))}; invoke(t14449, NM(16), SITE(9182), t14450, uint32_t(1)); }); })); const Value t14448r = invoke(t14447, NM(270), SITE(9183), t14448->a, uint32_t(t14448->n)); keep(t14448); t14448r; }); })});
(void)(co_await Each{({ const Value t14451 = element(l_12942, 0.0); ({ const Value t14452[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t14451, NM(922), SITE(9184), t14452, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14453 = element(l_12942, 1.0); ({ const Value t14454[] = {TX(470), Value(3.0)}; invoke(t14453, NM(922), SITE(9185), t14454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14455 = S37_12941; ({ Arr* t14456 = array(1); spread(t14456, ({ const Value t14457 = l_12942; ({ const Value t14458[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t14457, NM(16), SITE(9186), t14458, uint32_t(1)); }); })); const Value t14456r = invoke(t14455, NM(270), SITE(9187), t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); })});
(void)(co_await Each{({ const Value t14459 = S37_12941; ({ Arr* t14460 = array(1); spread(t14460, ({ const Value t14461 = l_12942; ({ const Value t14462[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14461, NM(16), SITE(9188), t14462, uint32_t(1)); }); })); const Value t14460r = invoke(t14459, NM(270), SITE(9189), t14460->a, uint32_t(t14460->n)); keep(t14460); t14460r; }); })});
(void)(co_await Each{({ const Value t14463 = S37_12941; ({ Arr* t14464 = array(1); spread(t14464, ({ const Value t14465 = l_12942; ({ const Value t14466[] = {Value(function(w941, "", 1, {}, 2))}; invoke(t14465, NM(16), SITE(9190), t14466, uint32_t(1)); }); })); const Value t14464r = invoke(t14463, NM(270), SITE(9191), t14464->a, uint32_t(t14464->n)); keep(t14464); t14464r; }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31726
Value w955(const Call& c) { (void)c;     Value q2_12975 = c[0]; 
return get(q2_12975, NM(860), SITE(9289));
}
// function 32997
Value w1144(const Call& c) { (void)c;   const Value o_13385 = c.fn->held_()[0];   
return get(o_13385, NM(928), SITE(11187));
}
// function 33076
Value w1162(const Call& c) { (void)c;     Value a2_13425 = c[0]; 
return Value(({ const bool t17724 = true; set(a2_13425, NM(952), Value(t17724), SITE(11396)); t17724; }));
}
// function 33445
Value w1187(const Call& c) { (void)c;   const Value S37_13485 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1];  Value a2_13494 = c[0]; 
return (({ Value t18392 = get(get(S37_13485, NM(929), SITE(11852)), NM(861), SITE(11853)); !equal(t18392, ({ 0.0; undefined; })); }) ? ({ const Value t18388 = a2_13494; ({ const Value t18389[] = {made(SHAPE(191), {Value(true)})}; invoke(t18388, NM(447), SITE(11850), t18389, uint32_t(1)); }); }) : ({ const Value t18390 = a2_13494; ({ const Value t18391[] = {s2_13486, made(SHAPE(191), {Value(true)})}; invoke(t18390, NM(924), SITE(11851), t18391, uint32_t(2)); }); }));
}
// function 33522
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13512 = c.fn->held_()[0]; const Value S37_13508 = c.fn->held_()[1]; const Value i_13513 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18542 = a2_13512; ({ const Value t18543[] = {({ Value t18544 = add(get(S37_13508, NM(7), SITE(11976)), Value(4.0)); add(t18544, Value((num(i_13513) * 0.8))); }), get(G.Z_1125, NM(111), SITE(11977))}; invoke(t18542, NM(918), SITE(11978), t18543, uint32_t(2)); }); })});
(void)({ const double t18545 = (-1.0); set(a2_13512, NM(114), Value(t18545), SITE(11979)); t18545; });
(void)(co_await Each{({ const Value t18546 = a2_13512; ({ const Value t18547[] = {({ const Value t18548 = S37_13508; ({ const Value t18549[] = {TX(620), TX(926), TX(470)}; invoke(t18548, NM(919), SITE(11980), t18549, uint32_t(3)); }); }), Value(12.0), made(SHAPE(104), {(truthy(({ const Value t18550 = S37_13508; ({ const Value t18551[] = {Value(0.5)}; invoke(t18550, NM(221), SITE(11981), t18551, uint32_t(1)); }); })) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t18546, NM(922), SITE(11982), t18547, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33727
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13558 = c.fn->held_()[0]; const Value v_13555 = c.fn->held_()[1]; Box* i_13557 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13554 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18932 = a2_13558; ({ const Value t18933[] = {Value(({ double t18934 = (num(get(v_13555, NM(7), SITE(12263))) - 3.2); (t18934 + (num(i_13557->v) * 0.95)); })), Value((num(get(v_13555, NM(84), SITE(12264))) - 0.1))}; invoke(t18932, NM(918), SITE(12265), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18935 = a2_13558; ({ const Value t18936[] = {({ const Value t18937 = S37_13554; ({ const Value t18938[] = {TX(730), TX(1054), TX(686), TX(950)}; invoke(t18937, NM(919), SITE(12266), t18938, uint32_t(4)); }); }), Value(3.0)}; invoke(t18935, NM(922), SITE(12267), t18936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18939 = a2_13558; ({ const Value t18940[] = {({ const Value t18941 = S37_13554; ({ const Value t18942[] = {TX(60), TX(59), TX(675), TX(58)}; invoke(t18941, NM(919), SITE(12268), t18942, uint32_t(4)); }); }), Value(14.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18939, NM(922), SITE(12269), t18940, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34522
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value k_13805 = c.fn->held_()[1]; const Value l_13808 = c.fn->held_()[2];  
{ double i_13811 = 0.0;
for (; (i_13811 < 4.0); (i_13811 = (i_13811 + 1.0))) {
{
(void)(co_await Each{({ const Value t20553 = S37_13804; ({ const Value t20554[] = {({ const Value t20555 = S37_13804; ({ const Value t20556[] = {Value(4.0), Value(8.0)}; invoke(t20555, NM(115), SITE(13298), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(856), SITE(13299), t20554, uint32_t(1)); }); })});
(void)({ const Value t20557 = S37_13804; ({ const Value t20558[] = {k_13805, Value((-18.0)), ({ const Value t20559 = S37_13804; ({ const Value t20560[] = {l_13808}; invoke(t20559, NM(919), SITE(13300), t20560, uint32_t(1)); }); })}; invoke(t20557, NM(902), SITE(13301), t20558, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34829
Value w1351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13924 = c[0]; 
return ({ const Value t21243 = a2_13924; ({ const Value t21244[] = {Value(0.0), G.slow2_1119}; invoke(t21243, NM(924), SITE(13717), t21244, uint32_t(2)); }); });
}
// function 34898
Value w1368(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13961 = c[0]; 
return ({ const Value t21431 = a2_13961; ({ const Value t21432[] = {Value((-1.0)), G.slow2_1119}; invoke(t21431, NM(924), SITE(13834), t21432, uint32_t(2)); }); });
}
// function 34900
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13962 = c[0]; 
Value a2_13963 = ({ const Value t21433 = S37_13962; ({ const Value t21434[] = {({ const Value t21435 = S37_13962; ({ const Value t21436[] = {TX(39), TX(721), TX(886)}; invoke(t21435, NM(919), SITE(13835), t21436, uint32_t(3)); }); }), TX(12)}; invoke(t21433, NM(920), SITE(13836), t21434, uint32_t(2)); }); });
(void)({ const Value t21437 = TX(982); set(a2_13963, NM(57), t21437, SITE(13837)); t21437; });
(void)(co_await Each{({ const Value t21438 = a2_13963; ({ const Value t21439[] = {Value((num(get(S37_13962, NM(7), SITE(13838))) - 1.4)), get(S37_13962, NM(108), SITE(13839)), G.slow2_1119}; invoke(t21438, NM(918), SITE(13840), t21439, uint32_t(3)); }); })});
{ double i_13965 = 0.0;
for (; (i_13965 < 3.0); (i_13965 = (i_13965 + 1.0))) {
{
(void)(co_await Each{({ const Value t21441 = a2_13963; ({ const Value t21442[] = {TX(789), ({ const Value t21443 = S37_13962; ({ const Value t21444[] = {Value(3.0), Value(5.0)}; invoke(t21443, NM(115), SITE(13841), t21444, uint32_t(2)); }); })}; invoke(t21441, NM(922), SITE(13842), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13963; ({ const Value t21446[] = {TX(682), Value(2.4)}; invoke(t21445, NM(922), SITE(13843), t21446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21447 = a2_13963; ({ const Value t21448[] = {({ Value t21451 = get(a2_13963, NM(7), SITE(13844)); add(t21451, ({ const Value t21449 = S37_13962; ({ const Value t21450[] = {Value(0.7), Value(1.2)}; invoke(t21449, NM(115), SITE(13845), t21450, uint32_t(2)); }); })); }), get(S37_13962, NM(108), SITE(13846)), G.slow2_1119}; invoke(t21447, NM(918), SITE(13847), t21448, uint32_t(3)); }); })});
}
} }
Value b_13964 = ({ const Value t21452 = S37_13962; ({ const Value t21453[] = {TX(944), TX(9)}; invoke(t21452, NM(920), SITE(13848), t21453, uint32_t(2)); }); });
(void)({ const Value t21454 = ({ 0.0; undefined; }); set(b_13964, NM(57), t21454, SITE(13849)); t21454; });
(void)(co_await Each{({ const Value t21455 = b_13964; ({ const Value t21456[] = {add(get(a2_13963, NM(7), SITE(13850)), Value(1.1)), get(S37_13962, NM(108), SITE(13851)), G.slow2_1119}; invoke(t21455, NM(918), SITE(13852), t21456, uint32_t(3)); }); })});
(void)({ const double t21457 = (-1.0); set(b_13964, NM(114), Value(t21457), SITE(13853)); t21457; });
(void)({ const double t21458 = 1.0; set(a2_13963, NM(114), Value(t21458), SITE(13854)); t21458; });
(void)(co_await Each{({ const Value t21459 = S37_13962; ({ const Value t21460[] = {({ const Value t21461 = a2_13963; ({ const Value t21462[] = {TX(919), Value(4.0)}; invoke(t21461, NM(922), SITE(13855), t21462, uint32_t(2)); }); }), ({ const Value t21463 = b_13964; ({ const Value t21464[] = {TX(180), Value(4.0)}; invoke(t21463, NM(922), SITE(13856), t21464, uint32_t(2)); }); })}; invoke(t21459, NM(270), SITE(13857), t21460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21465 = b_13964; ({ const Value t21466[] = {TX(791), Value(1.6)}; invoke(t21465, NM(922), SITE(13858), t21466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21467 = S37_13962; ({ const Value t21468[] = {({ const Value t21469 = a2_13963; ({ const Value t21470[] = {Value(1.0), G.slow2_1119}; invoke(t21469, NM(924), SITE(13859), t21470, uint32_t(2)); }); }), ({ const Value t21471 = b_13964; ({ const Value t21472[] = {Value(1.0), G.slow2_1119}; invoke(t21471, NM(924), SITE(13860), t21472, uint32_t(2)); }); })}; invoke(t21467, NM(270), SITE(13861), t21468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36410
Value w1399(const Call& c) { (void)c;   const Value S37_14108 = c.fn->held_()[0];  Value a2_14115 = c[0]; 
return ({ const Value t22384 = a2_14115; ({ const Value t22385[] = {({ const Value t22386 = S37_14108; ({ const Value t22387[] = {TX(959), TX(816), TX(762), TX(790)}; invoke(t22386, NM(919), SITE(14458), t22387, uint32_t(4)); }); }), Value(2.6)}; invoke(t22384, NM(922), SITE(14459), t22385, uint32_t(2)); }); });
}
// vent2 41584
Value f1552(Value c2_15011, Value q2_15012, Value A3_15013, Value sun_15014, bool fine_15015) { 
const Value t24830 = listOf(get(q2_15012, NM(96), SITE(16262))); Value x02_15016 = element(t24830, 0.0); Value y02_15017 = element(t24830, 1.0); Value x12_15018 = element(t24830, 2.0); Value y12_15019 = element(t24830, 3.0); double w_15020 = (num(x12_15018) - num(x02_15016)); double h4_15021 = (num(y12_15019) - num(y02_15017)); double a2_15022 = ((num(({ const Value t24831 = get(q2_15012, NM(95), SITE(16263)); truthy(t24831) ? t24831 : Value(0.0); })) * M_PI) / 180.0); double ux_15023 = std::cos(a2_15022); double uy_15024 = std::sin(a2_15022); double r_15025 = (((std::fabs(ux_15023) * w_15020) + (std::fabs(uy_15024) * h4_15021)) / 2.0); double X_15026 = (num(add(x02_15016, x12_15018)) / 2.0); double Y_15027 = (num(add(y02_15017, y12_15019)) / 2.0);
(void)({ const Value t24832 = c2_15011; invoke(t24832, NM(31), SITE(16264), nullptr, uint32_t(0)); });
(void)({ const Value t24833 = A3_15013; set(c2_15011, NM(45), t24833, SITE(16265)); t24833; });
if (equal(get(q2_15012, NM(56), SITE(16266)), TX(1358))) {
{
Value g2_15034 = ({ const Value t24834 = c2_15011; ({ const Value t24835[] = {Value((X_15026 - (ux_15023 * r_15025))), Value((Y_15027 - (uy_15024 * r_15025))), Value((X_15026 + (ux_15023 * r_15025))), Value((Y_15027 + (uy_15024 * r_15025)))}; invoke(t24834, NM(265), SITE(16267), t24835, uint32_t(4)); }); });
(void)({ const Value t24836 = g2_15034; ({ const Value t24837[] = {Value(0.0), f1553(Value(0.0))}; invoke(t24836, NM(43), SITE(16268), t24837, uint32_t(2)); }); });
(void)({ const Value t24838 = g2_15034; ({ const Value t24839[] = {Value(0.5), f1553(Value(0.22))}; invoke(t24838, NM(43), SITE(16269), t24839, uint32_t(2)); }); });
(void)({ const Value t24840 = g2_15034; ({ const Value t24841[] = {Value(1.0), f1553(get(q2_15012, NM(135), SITE(16270)))}; invoke(t24840, NM(43), SITE(16271), t24841, uint32_t(2)); }); });
(void)({ const Value t24842 = g2_15034; set(c2_15011, NM(25), t24842, SITE(16272)); t24842; });
(void)({ const Value t24843 = c2_15011; ({ const Value t24844[] = {get(q2_15012, NM(221), SITE(16273))}; invoke(t24843, NM(161), SITE(16274), t24844, uint32_t(1)); }); });
(void)({ const Value t24845 = c2_15011; invoke(t24845, NM(38), SITE(16275), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15029 = (equal(get(q2_15012, NM(56), SITE(16278)), TX(1359)) ? ({ const Value t24846 = c2_15011; ({ const Value t24847[] = {Value((X_15026 - (ux_15023 * r_15025))), Value((Y_15027 - (uy_15024 * r_15025))), Value((X_15026 + (ux_15023 * r_15025))), Value((Y_15027 + (uy_15024 * r_15025)))}; invoke(t24846, NM(265), SITE(16276), t24847, uint32_t(4)); }); }) : ({ const Value t24848 = c2_15011; ({ const Value t24849[] = {Value(0.0), y12_15019, Value(0.0), y02_15017}; invoke(t24848, NM(265), SITE(16277), t24849, uint32_t(4)); }); }));
if (equal(get(q2_15012, NM(56), SITE(16279)), TX(1359))) {
{
Value m3_15035 = get(q2_15012, NM(235), SITE(16280));
(void)({ const Value t24850 = g_15029; ({ const Value t24851[] = {Value(0.0), f1553(Value(((fine_15015 ? 0.1 : 0.3) * num(m3_15035))))}; invoke(t24850, NM(43), SITE(16281), t24851, uint32_t(2)); }); });
(void)({ const Value t24852 = g_15029; ({ const Value t24853[] = {Value((num(get(q2_15012, NM(135), SITE(16282))) * 0.55)), f1553(Value(((fine_15015 ? 0.34 : 0.5) * num(m3_15035))))}; invoke(t24852, NM(43), SITE(16283), t24853, uint32_t(2)); }); });
(void)({ const Value t24854 = g_15029; ({ const Value t24855[] = {Value((num(get(q2_15012, NM(135), SITE(16284))) * 0.9)), f1553(Value((0.72 * num(m3_15035))))}; invoke(t24854, NM(43), SITE(16285), t24855, uint32_t(2)); }); });
(void)({ const Value t24856 = g_15029; ({ const Value t24857[] = {({ Value t24858 = get(q2_15012, NM(135), SITE(16286)); add(t24858, Value(((1.0 - num(get(q2_15012, NM(135), SITE(16287)))) * 0.25))); }), f1553(Value((0.96 * num(m3_15035))))}; invoke(t24856, NM(43), SITE(16288), t24857, uint32_t(2)); }); });
(void)({ const Value t24859 = g_15029; ({ const Value t24860[] = {Value(1.0), f1553(m3_15035)}; invoke(t24859, NM(43), SITE(16289), t24860, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24861 = g_15029; ({ const Value t24862[] = {Value(0.0), f1553(Value(1.0))}; invoke(t24861, NM(43), SITE(16290), t24862, uint32_t(2)); }); });
(void)({ const Value t24863 = g_15029; ({ const Value t24864[] = {Value(0.6), f1553(Value(0.97))}; invoke(t24863, NM(43), SITE(16291), t24864, uint32_t(2)); }); });
(void)({ const Value t24865 = g_15029; ({ const Value t24866[] = {Value(1.0), f1553(Value((fine_15015 ? 0.9 : 0.97)))}; invoke(t24865, NM(43), SITE(16292), t24866, uint32_t(2)); }); });
}
}
(void)({ const Value t24867 = g_15029; set(c2_15011, NM(25), t24867, SITE(16293)); t24867; });
(void)({ const Value t24868 = c2_15011; ({ const Value t24869[] = {get(q2_15012, NM(221), SITE(16294))}; invoke(t24868, NM(161), SITE(16295), t24869, uint32_t(1)); }); });
if (!fine_15015) {
{
(void)({ const Value t24870 = c2_15011; invoke(t24870, NM(38), SITE(16296), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24871 = c2_15011; invoke(t24871, NM(31), SITE(16297), nullptr, uint32_t(0)); });
(void)({ const Value t24872 = c2_15011; ({ const Value t24873[] = {get(q2_15012, NM(221), SITE(16298))}; invoke(t24872, NM(290), SITE(16299), t24873, uint32_t(1)); }); });
Value t_15031 = get(q2_15012, NM(122), SITE(16300));
if (equal(get(q2_15012, NM(56), SITE(16301)), TX(1360))) {
{
{ double n3_15040 = 0.0;
for (; ({ double t24875 = n3_15040; less(Value(t24875), get(q2_15012, NM(115), SITE(16302)), 0); }); (n3_15040 = (n3_15040 + 1.0))) {
{
Value y_15041 = add(y02_15017, Value(({ double t24876 = (h4_15021 * (n3_15040 + 0.5)); (t24876 / num(get(q2_15012, NM(115), SITE(16303)))); }))); double z_15042 = Jmin(num(t_15031), ((h4_15021 / num(get(q2_15012, NM(115), SITE(16304)))) * 0.5)); Value b_15043 = ({ const Value t24877 = c2_15011; ({ const Value t24878[] = {Value(0.0), add(y_15041, Value((z_15042 / 2.0))), Value(0.0), Value((num(y_15041) - (z_15042 / 2.0)))}; invoke(t24877, NM(265), SITE(16305), t24878, uint32_t(4)); }); });
(void)({ const Value t24879 = b_15043; ({ const Value t24880[] = {Value(0.0), TX(1361)}; invoke(t24879, NM(43), SITE(16306), t24880, uint32_t(2)); }); });
(void)({ const Value t24881 = b_15043; ({ const Value t24882[] = {Value(0.3), TX(1362)}; invoke(t24881, NM(43), SITE(16307), t24882, uint32_t(2)); }); });
(void)({ const Value t24883 = b_15043; ({ const Value t24884[] = {Value(1.0), TX(1363)}; invoke(t24883, NM(43), SITE(16308), t24884, uint32_t(2)); }); });
(void)({ const Value t24885 = b_15043; set(c2_15011, NM(25), t24885, SITE(16309)); t24885; });
(void)({ const Value t24886 = c2_15011; ({ const Value t24887[] = {Value((num(x02_15016) - 1.0)), Value((num(y_15041) - (z_15042 / 2.0))), Value((w_15020 + 2.0)), Value(z_15042)}; invoke(t24886, NM(44), SITE(16310), t24887, uint32_t(4)); }); });
}
} }
(void)({ double t24888 = ((-num(t_15031)) * 0.8); f1554(0.0, t24888, f1553(Value(0.6)), MISSING, c2_15011, A3_15013, q2_15012); });
}
} else {
if (equal(get(q2_15012, NM(56), SITE(16311)), TX(1359))) {
{
(void)({ double t24889 = ((-num(t_15031)) * 1.5); f1554(0.0, t24889, f1553(Value(0.2)), MISSING, c2_15011, A3_15013, q2_15012); });
(void)({ double t24890 = ((-num(t_15031)) * 0.8); f1554(0.0, t24890, f1553(Value(0.42)), MISSING, c2_15011, A3_15013, q2_15012); });
Value s2_15044 = ({ const Value t24891 = c2_15011; ({ const Value t24892[] = {Value((X_15026 - (ux_15023 * r_15025))), Value((Y_15027 - (uy_15024 * r_15025))), Value((X_15026 + (ux_15023 * r_15025))), Value((Y_15027 + (uy_15024 * r_15025)))}; invoke(t24891, NM(265), SITE(16312), t24892, uint32_t(4)); }); });
(void)({ const Value t24893 = s2_15044; ({ const Value t24894[] = {Value(0.0), glue({TX(85), sun_15014, TX(1364)})}; invoke(t24893, NM(43), SITE(16313), t24894, uint32_t(2)); }); });
(void)({ const Value t24895 = s2_15044; ({ const Value t24896[] = {Value((num(get(q2_15012, NM(135), SITE(16314))) * 0.7)), glue({TX(85), sun_15014, TX(1365)})}; invoke(t24895, NM(43), SITE(16315), t24896, uint32_t(2)); }); });
(void)({ const Value t24897 = s2_15044; ({ const Value t24898[] = {Value(Jmin(1.0, num(add(get(q2_15012, NM(135), SITE(16316)), Value(0.12))))), glue({TX(85), sun_15014, TX(1366)})}; invoke(t24897, NM(43), SITE(16317), t24898, uint32_t(2)); }); });
(void)({ const Value t24899 = s2_15044; ({ const Value t24900[] = {Value(1.0), glue({TX(85), sun_15014, TX(1367)})}; invoke(t24899, NM(43), SITE(16318), t24900, uint32_t(2)); }); });
(void)f1554(0.0, (num(t_15031) * 0.75), s2_15044, MISSING, c2_15011, A3_15013, q2_15012);
}
} else {
{
Value s2_15045 = ({ const Value t24901 = c2_15011; ({ const Value t24902[] = {Value(0.0), y12_15019, Value(0.0), y02_15017}; invoke(t24901, NM(265), SITE(16319), t24902, uint32_t(4)); }); });
(void)({ const Value t24903 = s2_15045; ({ const Value t24904[] = {Value(0.0), TX(1368)}; invoke(t24903, NM(43), SITE(16320), t24904, uint32_t(2)); }); });
(void)({ const Value t24905 = s2_15045; ({ const Value t24906[] = {Value(1.0), TX(1369)}; invoke(t24905, NM(43), SITE(16321), t24906, uint32_t(2)); }); });
(void)({ double t24907 = (num(t_15031) * 0.8); f1554(t24907, (num(t_15031) * 0.55), s2_15045, MISSING, c2_15011, A3_15013, q2_15012); });
(void)({ double t24908 = (num(t_15031) * 0.28); double t24909 = (num(t_15031) * 0.2); f1554(t24908, t24909, f1553(Value(0.35)), MISSING, c2_15011, A3_15013, q2_15012); });
}
}
}
(void)({ const Value t24910 = c2_15011; invoke(t24910, NM(38), SITE(16322), nullptr, uint32_t(0)); });
(void)({ const Value t24911 = c2_15011; invoke(t24911, NM(31), SITE(16323), nullptr, uint32_t(0)); });
(void)({ const Value t24912 = c2_15011; ({ const Value t24913[] = {get(q2_15012, NM(112), SITE(16324)), TX(207)}; invoke(t24912, NM(290), SITE(16325), t24913, uint32_t(2)); }); });
(void)({ const Value t24914 = TX(82); set(c2_15011, NM(156), t24914, SITE(16326)); t24914; });
Value e_15032 = ({ const Value t24915 = c2_15011; ({ const Value t24916[] = {Value(0.0), y12_15019, Value(0.0), y02_15017}; invoke(t24915, NM(265), SITE(16327), t24916, uint32_t(4)); }); });
(void)({ const Value t24917 = e_15032; ({ const Value t24918[] = {Value(0.0), f1553(Value(0.55))}; invoke(t24917, NM(43), SITE(16328), t24918, uint32_t(2)); }); });
(void)({ const Value t24919 = e_15032; ({ const Value t24920[] = {Value(0.35), f1553(Value(0.22))}; invoke(t24919, NM(43), SITE(16329), t24920, uint32_t(2)); }); });
(void)({ const Value t24921 = e_15032; ({ const Value t24922[] = {Value(0.6), glue({TX(85), sun_15014, TX(1366)})}; invoke(t24921, NM(43), SITE(16330), t24922, uint32_t(2)); }); });
(void)({ const Value t24923 = e_15032; ({ const Value t24924[] = {Value(1.0), glue({TX(85), sun_15014, TX(1370)})}; invoke(t24923, NM(43), SITE(16331), t24924, uint32_t(2)); }); });
(void)({ const Value t24925 = e_15032; set(c2_15011, NM(158), t24925, SITE(16332)); t24925; });
(void)({ const double t24926 = Jmin(1.1, (0.4 + (num(t_15031) * 0.5))); set(c2_15011, NM(162), Value(t24926), SITE(16333)); t24926; });
(void)({ const Value t24927 = c2_15011; ({ const Value t24928[] = {get(q2_15012, NM(221), SITE(16334))}; invoke(t24927, NM(163), SITE(16335), t24928, uint32_t(1)); }); });
(void)({ const Value t24929 = c2_15011; invoke(t24929, NM(38), SITE(16336), nullptr, uint32_t(0)); });
(void)({ const Value t24930 = c2_15011; invoke(t24930, NM(38), SITE(16337), nullptr, uint32_t(0)); });
return undefined;
}
// function 44219
Value w1578(const Call& c) { (void)c;     Value q2_15233 = c[0]; 
return get(q2_15233, NM(128), SITE(16656));
}
// moto 44546
Value f1606(Value st4_15449) { Globals& G = *now_; 
const Value t25673 = listOf(({ const Value t25671 = ({ const Value t25669 = ({ const Value t25667 = st4_15449; ({ const Value t25668[] = {Value(5.0)}; invoke(t25667, NM(211), SITE(16807), t25668, uint32_t(1)); }); }); ({ const Value t25670[] = {TX(1397)}; invoke(t25669, NM(20), SITE(16808), t25670, uint32_t(1)); }); }); ({ const Value t25672[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t25671, NM(16), SITE(16809), t25672, uint32_t(1)); }); })); Value a2_15450 = element(t25673, 0.0); Value rim4_15451 = element(t25673, 1.0); Value disc_15452 = element(t25673, 2.0); Value hub2_15453 = element(t25673, 3.0); Value laced_15454 = ({ const Value t25674 = a2_15450; ({ const Value t25675[] = {TX(1407)}; invoke(t25674, NM(354), SITE(16810), t25675, uint32_t(1)); }); }); double n3_15455 = (truthy(laced_15454) ? num(element(({ const Value t25676 = a2_15450; ({ const Value t25677[] = {TX(197)}; invoke(t25676, NM(20), SITE(16811), t25677, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_15456 = construct(global(NM(369), SITE(16812)), nullptr, uint32_t(0)); Value hole5_15457 = construct(global(NM(369), SITE(16813)), nullptr, uint32_t(0)); const Value t25681 = listOf(({ const Value t25679 = ({ const Value t25678 = hub2_15453; truthy(t25678) ? t25678 : TX(1408); }); ({ const Value t25680[] = {TX(1)}; invoke(t25679, NM(20), SITE(16814), t25680, uint32_t(1)); }); })); Value hr_15458 = element(t25681, 0.0); Value t25682 = element(t25681, 1.0); if (t25682.undef()) t25682 = TX(1409); Value hm_15459 = t25682; Value p_15460 = construct(global(NM(369), SITE(16815)), nullptr, uint32_t(0)); Value q2_15461 = construct(global(NM(369), SITE(16816)), nullptr, uint32_t(0));
if (truthy(laced_15454)) {
{ double i_15463 = 0.0;
for (; (i_15463 < n3_15455); (i_15463 = (i_15463 + 1.0))) {
{
double t_15464 = (({ double t25684 = i_15463; (t25684 * G.TAU22_1284); }) / n3_15455); double g_15465 = ((Jmod(i_15463, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_15466 = 0.2; double b_15467 = (t_15464 + (g_15465 * 0.98));
(void)({ const Value t25685 = p_15460; ({ const Value t25686[] = {Value((h4_15466 * std::cos(b_15467))), Value((h4_15466 * std::sin(b_15467)))}; invoke(t25685, NM(166), SITE(16817), t25686, uint32_t(2)); }); });
(void)({ const Value t25687 = p_15460; ({ const Value t25688[] = {Value((0.95 * std::cos(t_15464))), Value((0.95 * std::sin(t_15464)))}; invoke(t25687, NM(165), SITE(16818), t25688, uint32_t(2)); }); });
if ((Jmod(i_15463, 4.0) == 0.0)) {
{
(void)({ const Value t25689 = q2_15461; ({ const Value t25690[] = {Value((0.1 * std::cos(t_15464))), Value((0.1 * std::sin(t_15464)))}; invoke(t25689, NM(166), SITE(16819), t25690, uint32_t(2)); }); });
(void)({ const Value t25691 = q2_15461; ({ const Value t25692[] = {Value((0.95 * std::cos(t_15464))), Value((0.95 * std::sin(t_15464)))}; invoke(t25691, NM(165), SITE(16820), t25692, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25693 = plate5_15456; ({ const Value t25694[] = {Value(1.0), Value(0.0)}; invoke(t25693, NM(166), SITE(16821), t25694, uint32_t(2)); }); });
(void)({ const Value t25695 = plate5_15456; ({ const Value t25696[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25695, NM(175), SITE(16822), t25696, uint32_t(5)); }); });
(void)({ const Value t25697 = plate5_15456; invoke(t25697, NM(164), SITE(16823), nullptr, uint32_t(0)); });
(void)f1581(plate5_15456, hole5_15457, element(({ const Value t25700 = ({ const Value t25698 = a2_15450; ({ const Value t25699[] = {Value(5.0)}; invoke(t25698, NM(211), SITE(16824), t25699, uint32_t(1)); }); }); ({ const Value t25701[] = {TX(488)}; invoke(t25700, NM(20), SITE(16825), t25701, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1581(p_15460, q2_15461, ({ const Value t25702 = a2_15450; ({ const Value t25703[] = {Value(5.0)}; invoke(t25702, NM(211), SITE(16826), t25703, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25704 = global(NM(50), SITE(16827)); ({ const Value t25705[] = {listed({p_15460, q2_15461, Value(0.0)}), made(SHAPE(304), {made(SHAPE(305), {laced_15454, Value(n3_15455), plate5_15456, ({ const Value t25707 = ({ const Value t25706[] = {rim4_15451}; call(global(NM(228), SITE(16828)), undefined, t25706, uint32_t(1)); }); truthy(t25707) ? t25707 : Value(1.6); }), element(({ const Value t25709 = ({ const Value t25708 = rim4_15451; truthy(t25708) ? t25708 : TX(2); }); ({ const Value t25710[] = {TX(1)}; invoke(t25709, NM(20), SITE(16829), t25710, uint32_t(1)); }); }), 1.0), (truthy(disc_15452) ? ({ const Value t25713 = ({ const Value t25711 = disc_15452; ({ const Value t25712[] = {TX(1)}; invoke(t25711, NM(20), SITE(16830), t25712, uint32_t(1)); }); }); ({ const Value t25714[] = {global(NM(1043), SITE(16831))}; invoke(t25713, NM(16), SITE(16832), t25714, uint32_t(1)); }); }) : null), Value(num(hr_15458)), hm_15459})})}; invoke(t25704, NM(427), SITE(16833), t25705, uint32_t(2)); }); });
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
// find2 49112
Value f1755(double a2_16945, double b_16946, Value world_16939, double day17_16940, double el2_16941) { 
if ((({ double t29100 = f1754(a2_16945, world_16939, day17_16940, el2_16941); (t29100 * f1754(b_16946, world_16939, day17_16940, el2_16941)); }) > 0.0)) {
return null;
}
bool up6_16947 = (f1754(b_16946, world_16939, day17_16940, el2_16941) > 0.0);
{ double i_16948 = 0.0;
for (; (i_16948 < 24.0); (i_16948 = (i_16948 + 1.0))) {
{
double m3_16949 = (({ double t29102 = a2_16945; (t29102 + b_16946); }) / 2.0);
if (((f1754(m3_16949, world_16939, day17_16940, el2_16941) > 0.0) == up6_16947)) {
(void)(b_16946 = m3_16949);
} else {
(void)(a2_16945 = m3_16949);
}
}
} }
return Value((({ double t29103 = a2_16945; (t29103 + b_16946); }) / 2.0));
}
// function 52532
Value w1818(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0];  const Value t30044 = listOf(c[0]); Value x_17339 = element(t30044, 0.0); Value y_17340 = element(t30044, 1.0); Value t_17341 = element(t30044, 2.0); Value i_17342 = c[1]; 
return ({ const Value t30045 = c2_17126; const Value t30046 = element(t30045, (truthy(i_17342) ? TX(102) : TX(103))); ({ const Value t30047[] = {x_17339, Value((num(y_17340) - num(t_17341)))}; call(t30046, t30045, t30047, uint32_t(2)); }); });
}
// function 52662
Value w1831(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17474 = c[0]; Value x_17475 = c[1]; Value y_17476 = c[2]; Value k_17477 = c[3]; 
if (equal(get(p_17474, NM(135), SITE(19593)), TX(89))) {
(void)f1829(p_17474, x_17475, y_17476, k_17477, 1.0, c2_17357);
}
return undefined;
}
// function 53215
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30801 = G.OURS_228; (t30801 + ({ double t30800 = G.LANE_227; (t30800 * (num(l_17825->v) - 0.5)); })); }));
}
// lights 53368
Value f1927(Value K_17948, Value time_17949) { Globals& G = *now_; 
Value out10_17950 = Value(array()); const Value t30939 = K_17948; needObject(t30939); Value c2_17951 = get(t30939, NM(128), SITE(20137)); Value PX_17952 = get(t30939, NM(296), SITE(20138)); Value PY_17953 = get(t30939, NM(297), SITE(20139)); Value world_17954 = get(t30939, NM(119), SITE(20140)); Value css12_17955 = get(t30939, NM(233), SITE(20141)); Value mixc16_17956 = get(t30939, NM(234), SITE(20142)); Value L3_17957 = get(t30939, NM(171), SITE(20143)); Value near13_17958 = get(t30939, NM(197), SITE(20144)); Value f3_17959 = get(t30939, NM(181), SITE(20145)); Value dz_17960 = get(t30939, NM(285), SITE(20146)); Value BLACK22_17961 = get(t30939, NM(1024), SITE(20147)); Value box10_17962 = get(t30939, NM(82), SITE(20148)); Value right_17963 = get(t30939, NM(300), SITE(20149)); Value smear_17964 = get(t30939, NM(370), SITE(20150)); Value kind3_17965 = ({ const Value t30945 = ({ const Value t30944 = ({ Value t30941; t30941 = ({ const Value t30942 = get(get(world_17954, NM(78), SITE(20151)), NM(72), SITE(20152)); if (t30942.none()) goto L30940; get(t30942, NM(56), SITE(20153)); }); L30940: t30941; }); truthy(t30944) ? t30944 : ({ Value t30943 = made(SHAPE(339), {TX(1755), TX(1755), TX(162), TX(1755)}); element(t30943, get(get(world_17954, NM(78), SITE(20154)), NM(49), SITE(20155))); }); }); truthy(t30945) ? t30945 : TX(1333); });
for (Walk t30946(near13_17958); t30946.next();) { Value i_17966 = t30946.now();
{
if (!equal(get(i_17966, NM(56), SITE(20156)), TX(196))) {
continue;
}
Value q2_17967 = ({ const Value t30947 = world_17954; ({ const Value t30948[] = {get(i_17966, NM(77), SITE(20157))}; invoke(t30947, NM(116), SITE(20158), t30948, uint32_t(1)); }); }); Value zf_17968 = add(({ const Value t30949[] = {q2_17967}; call(G.farOf_238, undefined, t30949, uint32_t(1)); }), Value(0.9)); double zn_17969 = (num(({ const Value t30950[] = {q2_17967}; call(G.nearOf_237, undefined, t30950, uint32_t(1)); })) - 0.7);
if ((({ Value t30952 = ({ const Value t30951[] = {add(get(i_17966, NM(77), SITE(20159)), Value(14.0)), zf_17968}; call(PX_17952, undefined, t30951, uint32_t(2)); }); less(t30952, Value((num(get(box10_17962, NM(7), SITE(20160))) - 60.0)), 0); }) || ({ Value t30954 = ({ const Value t30953[] = {Value((num(get(i_17966, NM(77), SITE(20161))) - 14.0)), zf_17968}; call(PX_17952, undefined, t30953, uint32_t(2)); }); less(t30954, add(right_17963, Value(60.0)), 1); }))) {
continue;
}
const Value t30955 = listOf(f23(i_17966, time_17949, get(world_17954, NM(78), SITE(20162)))); Value now4_17970 = element(t30955, 0.0);

if (equal(kind3_17965, TX(1333))) {
{
(void)f1929(zf_17968, Value((num(get(i_17966, NM(77), SITE(20163))) - 9.0)), 3.0, 0.0, out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
(void)f1929(Value(zn_17969), Value((num(get(i_17966, NM(77), SITE(20164))) - 9.4)), 3.0, 0.0, out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
}
} else {
{
(void)f1929(zf_17968, add(get(i_17966, NM(77), SITE(20165)), Value(9.0)), 5.2, (-2.4), out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
(void)f1929(Value(zn_17969), Value((num(get(i_17966, NM(77), SITE(20166))) - 10.0)), 3.0, 0.0, out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
}
}
}
}
return out10_17950;
}
// w 53954
Value f1958(double x_18330, double n3_18331) { 
double i_18332 = Jmin((n3_18331 - 2.0), std::floor(x_18330)); double t_18333 = (x_18330 - i_18332); double u_18334 = (1.0 - t_18333);
return listed({Value(i_18332), Value(((((-0.5) * t_18333) * u_18334) * u_18334)), Value((1.0 + ((t_18333 * t_18333) * ((1.5 * t_18333) - 2.5)))), Value((1.0 + ((u_18334 * u_18334) * ((1.5 * u_18334) - 2.5)))), Value(((((-0.5) * u_18334) * t_18333) * t_18333))});
}
// mistOf 54204
Value f1960(Value K_18387) { Globals& G = *now_; 
const Value t31833 = K_18387; needObject(t31833); Value L3_18388 = get(t31833, NM(171), SITE(20429)); Value here3_18389 = get(t31833, NM(120), SITE(20430)); Value world_18390 = get(t31833, NM(119), SITE(20431)); Value st4_18391 = get(t31833, NM(121), SITE(20432)); double die2_18392 = ((num(({ const Value t31834[] = {get(world_18390, NM(106), SITE(20433)), Value(887.0), Value(((num(get(st4_18391, NM(122), SITE(20434))) / 24.0) + 0.3))}; call(G.noise_225, undefined, t31834, uint32_t(3)); })) * 0.5) + 0.5); double still12_18393 = (1.0 - num(({ const Value t31835[] = {Value(std::fabs(num(({ const Value t31836 = get(here3_18389, NM(273), SITE(20435)); truthy(t31836) ? t31836 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_223, undefined, t31835, uint32_t(3)); }))); double dawn_18394 = ({ Value t31839 = ({ const Value t31837[] = {get(L3_18388, NM(324), SITE(20436)), Value((-12.0)), Value((-3.0))}; call(G.ease_223, undefined, t31837, uint32_t(3)); }); (num(t31839) * (1.0 - num(({ const Value t31838[] = {get(L3_18388, NM(324), SITE(20437)), Value(4.0), Value(11.0)}; call(G.ease_223, undefined, t31838, uint32_t(3)); })))); });
return ({ const Value t31840[] = {Value(({ double t31851 = ({ double t31849 = ({ double t31847 = ({ double t31845 = (({ double t31844 = (dawn_18394 * num(({ const Value t31841[] = {Value(0.2), Value(1.0), ({ const Value t31842[] = {Value((-num(get(L3_18388, NM(345), SITE(20438))))), Value((-0.3)), Value(0.3)}; call(G.ease_223, undefined, t31842, uint32_t(3)); })}; call(G.mix3_221, undefined, t31841, uint32_t(3)); }))); (t31844 * (1.0 - (0.7 * num(({ const Value t31843[] = {get(here3_18389, NM(186), SITE(20439)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t31843, uint32_t(3)); }))))); }) * still12_18393); (t31845 * (1.0 - num(get(here3_18389, NM(103), SITE(20440))))); }); (t31847 * (1.0 - num(({ const Value t31846 = get(here3_18389, NM(189), SITE(20441)); truthy(t31846) ? t31846 : Value(0.0); })))); }); (t31849 * num(({ const Value t31848[] = {Value((die2_18392 + (0.35 * num(get(here3_18389, NM(488), SITE(20442)))))), Value(0.12), Value(0.62)}; call(G.ease_223, undefined, t31848, uint32_t(3)); }))); }); (t31851 * (truthy(get(({ Value t31850 = get(K_18387, NM(372), SITE(20443)); element(t31850, get(here3_18389, NM(376), SITE(20444))); }), NM(478), SITE(20445))) ? 0.1 : 1.0)); }))}; call(G.clamp4_220, undefined, t31840, uint32_t(1)); });
}
// beams 54236
Value f1963(Value K_18433, double wood4_18434) { Globals& G = *now_; 
const Value t31898 = K_18433; needObject(t31898); Value c2_18435 = get(t31898, NM(128), SITE(20488)); Value css12_18436 = get(t31898, NM(233), SITE(20489)); Value L3_18437 = get(t31898, NM(171), SITE(20490)); Value here3_18438 = get(t31898, NM(120), SITE(20491)); Value PX_18439 = get(t31898, NM(296), SITE(20492)); Value PY_18440 = get(t31898, NM(297), SITE(20493)); Value s2_18441 = get(t31898, NM(77), SITE(20494)); Value f3_18442 = get(t31898, NM(181), SITE(20495)); Value dz_18443 = get(t31898, NM(285), SITE(20496)); Value box10_18444 = get(t31898, NM(82), SITE(20497)); Value right_18445 = get(t31898, NM(300), SITE(20498)); Value world_18446 = get(t31898, NM(119), SITE(20499)); double thick_18447 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_18438, NM(184), SITE(20500))))) * 260.0))); double a2_18448 = ({ double t31909 = ({ double t31907 = ({ double t31905 = ({ double t31902 = ({ double t31900 = (wood4_18434 * num(get(L3_18437, NM(282), SITE(20501)))); (t31900 * num(({ const Value t31899[] = {get(L3_18437, NM(324), SITE(20502)), Value((-0.2)), Value(3.5)}; call(G.ease_223, undefined, t31899, uint32_t(3)); }))); }); (t31902 * (1.0 - num(({ const Value t31901[] = {get(L3_18437, NM(324), SITE(20503)), Value(26.0), Value(42.0)}; call(G.ease_223, undefined, t31901, uint32_t(3)); })))); }); (t31905 * num(({ const Value t31903[] = {Value((((thick_18447 - 0.03) * 2.2) + (0.5 * num(({ const Value t31904 = get(K_18433, NM(1329), SITE(20504)); truthy(t31904) ? t31904 : Value(0.0); })))))}; call(G.clamp4_220, undefined, t31903, uint32_t(1)); }))); }); (t31907 * (1.0 - num(({ const Value t31906[] = {get(L3_18437, NM(1147), SITE(20505)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t31906, uint32_t(3)); })))); }); (t31909 * (1.0 - num(({ const Value t31908[] = {get(K_18433, NM(167), SITE(20506)), Value(45.0), Value(80.0)}; call(G.ease_223, undefined, t31908, uint32_t(3)); })))); });
if ((a2_18448 < 0.02)) {
return undefined;
}
if (truthy(get(K_18433, NM(1283), SITE(20507)))) {
return undefined;
}
Value V3_18449 = f1962(K_18433); double z_18450 = 64.0; Value Z6_18451 = add(Value(z_18450), dz_18443); double m3_18452 = (num(f3_18442) / num(Z6_18451)); double G16_18453 = 13.0; double i0_18454 = (std::floor(((num(s2_18441) - (({ Value t31911 = ({ const Value t31910[] = {s2_18441, Value(z_18450)}; call(PX_18439, undefined, t31910, uint32_t(2)); }); (num(t31911) - num(get(box10_18444, NM(7), SITE(20508)))); }) / m3_18452)) / G16_18453)) - 9.0); double i1_18455 = (std::ceil((num(add(s2_18441, Value(((num(right_18445) - num(({ const Value t31912[] = {s2_18441, Value(z_18450)}; call(PX_18439, undefined, t31912, uint32_t(2)); }))) / m3_18452)))) / G16_18453)) + 9.0); double si_18456 = std::sin(Jmax(num(get(V3_18449, NM(324), SITE(20509))), 0.02)); bool toward2_18457 = less(get(V3_18449, NM(918), SITE(20510)), Value(0.0), 1); double wide4_18458 = ((num(right_18445) - num(get(box10_18444, NM(7), SITE(20511)))) * 0.75);
{ double i_18459 = i0_18454;
for (; (i_18459 <= i1_18455); (i_18459 = (i_18459 + 1.0))) {
{
Value r_18460 = ({ const Value t31914[] = {get(world_18446, NM(106), SITE(20512)), Value(891.0), Value(i_18459)}; call(G.hash_224, undefined, t31914, uint32_t(3)); });
if (less(r_18460, Value(0.62), 1)) {
continue;
}
double X_18461 = (num(({ double t31916 = i_18459; add(Value(t31916), ({ const Value t31915[] = {get(world_18446, NM(106), SITE(20513)), Value(892.0), Value(i_18459)}; call(G.hash_224, undefined, t31915, uint32_t(3)); })); })) * G16_18453); double high4_18462 = (4.0 + (6.0 * num(({ const Value t31917[] = {get(world_18446, NM(106), SITE(20514)), Value(893.0), Value(i_18459)}; call(G.hash_224, undefined, t31917, uint32_t(3)); }))));
if (less(({ Value t31919; t31919 = ({ const Value t31920 = get(K_18433, NM(78), SITE(20515)); if (t31920.none()) goto L31918; const Value t31921 = get(t31920, NM(306), SITE(20516)); if (t31921.none()) goto L31918; ({ const Value t31922[] = {Value(X_18461), Value(z_18450)}; call(t31921, t31920, t31922, uint32_t(2)); }); }); L31918: t31919; }), Value(3.0), 1)) {
continue;
}
Value x02_18463 = ({ const Value t31923[] = {Value(X_18461), Value(z_18450)}; call(PX_18439, undefined, t31923, uint32_t(2)); }); Value y02_18464 = ({ const Value t31924[] = {add(({ const Value t31925 = world_18446; ({ const Value t31926[] = {Value(X_18461)}; invoke(t31925, NM(40), SITE(20517), t31926, uint32_t(1)); }); }), Value(high4_18462)), Value(z_18450)}; call(PY_18440, undefined, t31924, uint32_t(2)); }); double t_18465 = Jmin(Jmin((high4_18462 / si_18456), 75.0), (toward2_18457 ? ({ double t31927 = (num(Z6_18451) - 24.0); (t31927 / num(get(V3_18449, NM(918), SITE(20518)))); }) : 75.0)); double k_18466 = (num(Z6_18451) / (num(Z6_18451) - (t_18465 * num(get(V3_18449, NM(918), SITE(20519)))))); Value x12_18467 = ({ Value t31928 = get(V3_18449, NM(7), SITE(20520)); add(t31928, Value(((num(x02_18463) - num(get(V3_18449, NM(7), SITE(20521)))) * k_18466))); }); Value y12_18468 = ({ Value t31929 = get(V3_18449, NM(8), SITE(20522)); add(t31929, Value(((num(y02_18464) - num(get(V3_18449, NM(8), SITE(20523)))) * k_18466))); }); double w_18469 = ((0.5 + (1.9 * num(r_18460))) * m3_18452);
if (((Jmax(num(x02_18463), num(x12_18467)) < (num(get(box10_18444, NM(7), SITE(20524))) - 40.0)) || less(Value(Jmin(num(x02_18463), num(x12_18467))), add(right_18445, Value(40.0)), 1))) {
continue;
}
double dx_18470 = (num(x12_18467) - num(x02_18463)); double dy_18471 = (num(y12_18468) - num(y02_18464)); double len2_18472 = Jhypot(dx_18470, dy_18471);
if ((len2_18472 < 6.0)) {
continue;
}
double nx_18473 = ((-dy_18471) / len2_18472); double ny_18474 = (dx_18470 / len2_18472); double far7_18475 = (({ double t31930 = (num(x02_18463) - num(get(V3_18449, NM(7), SITE(20525)))); Jhypot(t31930, (num(y02_18464) - num(get(V3_18449, NM(8), SITE(20526))))); }) / wide4_18458); double al_18476 = (a2_18448 * (toward2_18457 ? (0.35 + (0.65 * std::exp(((-far7_18475) * far7_18475)))) : 0.3)); Value g_18477 = ({ const Value t31931 = c2_18435; ({ const Value t31932[] = {x02_18463, y02_18464, x12_18467, y12_18468}; invoke(t31931, NM(265), SITE(20527), t31932, uint32_t(4)); }); });
for (Walk t31933(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31933.next();) { const Value t31934 = listOf(t31933.now()); Value u_18478 = element(t31934, 0.0); Value q2_18479 = element(t31934, 1.0);
(void)({ const Value t31935 = g_18477; ({ const Value t31936[] = {u_18478, ({ const Value t31937[] = {get(L3_18437, NM(231), SITE(20528)), Value((num(q2_18479) * al_18476))}; call(css12_18436, undefined, t31937, uint32_t(2)); })}; invoke(t31935, NM(43), SITE(20529), t31936, uint32_t(2)); }); });
}
(void)({ const Value t31938 = g_18477; set(c2_18435, NM(25), t31938, SITE(20530)); t31938; });
for (Walk t31939(listed({Value(1.0), Value(0.55)})); t31939.next();) { Value e_18480 = t31939.now();
{
double p_18481 = (w_18469 * num(e_18480)); double q2_18482 = (p_18481 * k_18466);
(void)({ const Value t31940 = c2_18435; invoke(t31940, NM(159), SITE(20531), nullptr, uint32_t(0)); });
(void)({ const Value t31941 = c2_18435; ({ const Value t31942[] = {Value((num(x02_18463) - (nx_18473 * p_18481))), Value((num(y02_18464) - (ny_18474 * p_18481)))}; invoke(t31941, NM(166), SITE(20532), t31942, uint32_t(2)); }); });
(void)({ const Value t31943 = c2_18435; ({ const Value t31944[] = {add(x02_18463, Value((nx_18473 * p_18481))), add(y02_18464, Value((ny_18474 * p_18481)))}; invoke(t31943, NM(165), SITE(20533), t31944, uint32_t(2)); }); });
(void)({ const Value t31945 = c2_18435; ({ const Value t31946[] = {add(x12_18467, Value((nx_18473 * q2_18482))), add(y12_18468, Value((ny_18474 * q2_18482)))}; invoke(t31945, NM(165), SITE(20534), t31946, uint32_t(2)); }); });
(void)({ const Value t31947 = c2_18435; ({ const Value t31948[] = {Value((num(x12_18467) - (nx_18473 * q2_18482))), Value((num(y12_18468) - (ny_18474 * q2_18482)))}; invoke(t31947, NM(165), SITE(20535), t31948, uint32_t(2)); }); });
(void)({ const Value t31949 = c2_18435; invoke(t31949, NM(164), SITE(20536), nullptr, uint32_t(0)); });
(void)({ const Value t31950 = c2_18435; invoke(t31950, NM(161), SITE(20537), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// mouth2 55916
Value f1999(Value X_19060, Value za_19061, Value zb_19062, Value Ha_19063, Value Hb_19064, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 

return listed({f2000((-3.4), za_19061, ({ const Value t33951[] = {Value((num(X_19060) - 3.4))}; call(Ha_19063, undefined, t33951, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597), f2000(3.4, za_19061, ({ const Value t33952[] = {add(X_19060, Value(3.4))}; call(Ha_19063, undefined, t33952, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597), f2000(3.4, zb_19062, ({ const Value t33953[] = {add(X_19060, Value(3.4))}; call(Hb_19064, undefined, t33953, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597), f2000((-3.4), zb_19062, ({ const Value t33954[] = {Value((num(X_19060) - 3.4))}; call(Hb_19064, undefined, t33954, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)});
}
// function 56559
Value w2052(const Call& c) { (void)c;   const Value l_19426 = c.fn->held_()[0]; Box* i_19470 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_19479 = 9.0; double b2_19480 = (-9.0); double d2_19481 = 9.0; double e2_19482 = (-9.0);
for (Walk t35044(({ const Value t35045 = get(element(l_19426, i_19470->v), NM(208), SITE(22554)); truthy(t35045) ? t35045 : listed({element(l_19426, i_19470->v)}); })); t35044.next();) { Value p_19483 = t35044.now();
for (Walk t35046(p_19483); t35046.next();) { const Value t35047 = listOf(t35046.now()); Value x_19484 = element(t35047, 0.0); Value y_19485 = element(t35047, 1.0);
{
(void)(a3_19479 = Jmin(a3_19479, num(x_19484)));
(void)(b2_19480 = Jmax(b2_19480, num(x_19484)));
(void)(d2_19481 = Jmin(d2_19481, num(y_19485)));
(void)(e2_19482 = Jmax(e2_19482, num(y_19485)));
}
}
}
return listed({Value(a3_19479), Value(b2_19480), Value(d2_19481), Value(e2_19482)});
}
// function 56581
Value w2057(const Call& c) { (void)c;     Value w2_19493 = c[0]; 
return get(w2_19493, NM(207), SITE(22559));
}
// animal 57413
Value f2100(Value k2_19876, Value X_19877, Value z_19878, Value o_19879, Box* note2_18671, Box* c2_18567, Box* PX_18603, Value box10_18568, Box* right_18602, Box* f3_18588, Box* dz_18580, Box* PY_18604, Value world_18569, Box* land_18585, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* time_18582, Box* line8_18662, Box* WX_18625, Box* here3_18595, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
if (truthy(note2_18671->v)) {
return ({ ({ const Value t36324 = note2_18671->v; ({ const Value t36325[] = {listed({k2_19876, X_19877, z_19878, o_19879, get(c2_18567->v, NM(45), SITE(23296))})}; invoke(t36324, NM(2), SITE(23297), t36325, uint32_t(1)); }); }); undefined; });
}
Value x_19880 = f2216(X_19877, z_19878, carX_18598, s2_18590, f3_18588, dz_18580);
if ((less(x_19880, Value((num(get(box10_18568, NM(7), SITE(23298))) - 40.0)), 0) || less(x_19880, add(right_18602->v, Value(40.0)), 1))) {
return undefined;
}
double m3_19881 = ({ double t36326 = (num(f3_18588->v) / num(add(z_19878, dz_18580->v))); (t36326 * num(get(G.FINE_861, NM(235), SITE(23299)))); }); Value y_19882 = ({ const Value t36332 = get(o_19879, NM(8), SITE(23300)); !t36332.none() ? t36332 : Value(({ double t36331 = f2217((less(z_19878, Value(52.0), 0) ? ({ const Value t36327 = world_18569; ({ const Value t36328[] = {X_19877}; invoke(t36327, NM(40), SITE(23301), t36328, uint32_t(1)); }); }) : ({ const Value t36329 = land_18585->v; ({ const Value t36330[] = {X_19877, z_19878}; invoke(t36329, NM(53), SITE(23302), t36330, uint32_t(2)); }); })), z_19878, yh_18600, H0_18597, f3_18588, dz_18580); (t36331 + (less(z_19878, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim12_19883 = Value(function(w2101, "dim12", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19878, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); double far7_19884 = f2234(z_19878, st4_18570, here3_18595); Value B13_19885 = ({ const Value t36336 = ({ Value t36334; t36334 = ({ const Value t36335 = get(get(world_18569, NM(78), SITE(23303)), NM(1016), SITE(23304)); if (t36335.none()) goto L36333; element(t36335, k2_19876); }); L36333: t36334; }); truthy(t36336) ? t36336 : element(G.BEASTS_950, k2_19876); });
if (less(get(L3_18624->v, NM(262), SITE(23305)), Value(0.05), 1)) {
{
(void)({ Value t36339 = c2_18567->v; ({ const Value t36338 = ({ const Value t36337[] = {G.BLACK7_1702, Value((0.28 * num(get(L3_18624->v, NM(262), SITE(23306)))))}; call(G.css2_1625, undefined, t36337, uint32_t(2)); }); set(t36339, NM(25), t36338, SITE(23307)); t36338; }); });
(void)({ const Value t36340 = c2_18567->v; invoke(t36340, NM(159), SITE(23308), nullptr, uint32_t(0)); });
(void)({ const Value t36341 = c2_18567->v; ({ const Value t36342[] = {x_19880, y_19882, Value((({ Value t36345 = ({ const Value t36343 = get(B13_19885, NM(299), SITE(23309)); truthy(t36343) ? t36343 : Value((less(get(B13_19885, NM(428), SITE(23310)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t36345) * num(({ const Value t36344 = get(o_19879, NM(135), SITE(23311)); truthy(t36344) ? t36344 : Value(1.0); }))); }) * m3_19881)), Value(Jmax(0.9, (0.09 * m3_19881))), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36341, NM(160), SITE(23312), t36342, uint32_t(7)); }); });
(void)({ const Value t36346 = c2_18567->v; invoke(t36346, NM(161), SITE(23313), nullptr, uint32_t(0)); });
}
}
Value g_19886 = (less(z_19878, Value(52.0), 0) ? Value(0.0) : ({ const Value t36347[] = {Value((({ Value t36352 = ({ const Value t36348 = land_18585->v; ({ const Value t36349[] = {add(X_19877, Value(1.5)), z_19878}; invoke(t36348, NM(53), SITE(23314), t36349, uint32_t(2)); }); }); (num(t36352) - num(({ const Value t36350 = land_18585->v; ({ const Value t36351[] = {Value((num(X_19877) - 1.5)), z_19878}; invoke(t36350, NM(53), SITE(23315), t36351, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_220, undefined, t36347, uint32_t(3)); }));
if (truthy(get(B13_19885, NM(307), SITE(23316)))) {
return ({ const Value t36353 = B13_19885; ({ const Value t36354[] = {c2_18567->v, x_19880, y_19882, Value(m3_19881), ({ Obj* t36355 = object(6); copyInto(t36355, o_19879); t36355->put(NM(123), time_18582->v); t36355->put(NM(169), Value((std::atan(num(g_19886)) * 0.5))); t36355->put(NM(284), Value(function(w2102, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19878, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))); t36355->put(NM(48), ({ const Value t36356[] = {line8_18662->v, Value(((0.6 - (0.1 * num(get(L3_18624->v, NM(263), SITE(23317))))) * (1.0 - far7_19884)))}; call(G.css2_1625, undefined, t36356, uint32_t(2)); })); t36355->put(NM(4), Value(0.75)); Value{t36355}; })}; invoke(t36353, NM(307), SITE(23318), t36354, uint32_t(5)); }); });
}
(void)({ Value t36365 = c2_18567->v; f737(t36365, k2_19876, x_19880, y_19882, Value(m3_19881), ({ Obj* t36357 = object(13); copyInto(t36357, o_19879); t36357->put(NM(123), time_18582->v); t36357->put(NM(291), (({ Value t36358 = get(o_19879, NM(49), SITE(23319)); !equal(t36358, ({ 0.0; undefined; })); }) ? dim12_19883 : ({ 0.0; undefined; }))); t36357->put(NM(267), dim12_19883); t36357->put(NM(169), Value((std::atan(num(g_19886)) * 0.8))); t36357->put(NM(161), f2101(get(o_19879, NM(173), SITE(23320)), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36357->put(NM(315), f2101(get(o_19879, NM(173), SITE(23321)), Value(0.35), tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36357->put(NM(757), ({ const Value t36359 = get(o_19879, NM(757), SITE(23322)); !truthy(t36359) ? t36359 : f2101(get(o_19879, NM(757), SITE(23323)), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); })); t36357->put(NM(541), ({ const Value t36360 = get(o_19879, NM(541), SITE(23324)); !truthy(t36360) ? t36360 : f2101(get(o_19879, NM(541), SITE(23325)), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); })); t36357->put(NM(785), ({ const Value t36361 = get(o_19879, NM(785), SITE(23326)); !truthy(t36361) ? t36361 : f2101(TX(1340), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); })); t36357->put(NM(787), f2101(({ const Value t36362 = get(o_19879, NM(787), SITE(23327)); truthy(t36362) ? t36362 : TX(473); }), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36357->put(NM(48), ({ const Value t36363[] = {({ const Value t36364[] = {line8_18662->v, f2103(get(o_19879, NM(173), SITE(23328)), L3_18624), Value(0.35)}; call(G.mixc2_1626, undefined, t36364, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_18624->v, NM(263), SITE(23329))))) * (1.0 - far7_19884)))}; call(G.css2_1625, undefined, t36363, uint32_t(2)); })); t36357->put(NM(4), Value(0.75)); Value{t36357}; })); });
if (truthy(({ const Value t36366 = WX_18625->v; !truthy(t36366) ? t36366 : Value(less(get(here3_18595->v, NM(104), SITE(23330)), Value(3.0), 0)); }))) {
(void)({ const Value t36367 = WX_18625->v; ({ const Value t36368[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_19880, y_19882, Value(m3_19881), ({ const Value t36369 = get(o_19879, NM(114), SITE(23331)); truthy(t36369) ? t36369 : Value(1.0); }), X_19877, B13_19885}; invoke(t36367, NM(795), SITE(23332), t36368, uint32_t(7)); }); });
}
return undefined;
}
Value w2100(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18568 = c.fn->held_()[3]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18569 = c.fn->held_()[8]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18570 = c.fn->held_()[21]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2100(c[0], c[1], c[2], c[3], note2_18671, c2_18567, PX_18603, box10_18568, right_18602, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, airy2_18664, time_18582, line8_18662, WX_18625, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// function 55031
Value w2241(const Call& c) { (void)c;   Box* moves_20750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_20754 = c.fn->held_()[1];  Value a2_20755 = restArgs(c, 0); 
(void)(moves_20750->v = Value(true));
return ({ Arr* t38565 = array(1); spread(t38565, a2_20755); const Value t38565r = call(q2_20754, undefined, t38565->a, uint32_t(t38565->n)); keep(t38565); t38565r; });
}
// function 59043
Value w2332(const Call& c) { (void)c;   Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18823 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18811 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18810 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18812 = c.fn->held_()[6]; Box* T4_18808 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18570 = c.fn->held_()[10]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_18568 = c.fn->held_()[19]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_18569 = c.fn->held_()[21]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t39075 = WX_18625->v; ({ const Value t39076[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(412), {myX_18823->v, carY_18822->v, me_18811->v, zMe_18810->v, len2_18586->v, laneZ3_18812, get(T4_18808->v, NM(183), SITE(24950)), Value(Jmax(num(lampK_18634->v), num(highK_18635->v)))})}; invoke(t39075, NM(359), SITE(24951), t39076, uint32_t(2)); }); });
}
// function 62019
Value w2391(const Call& c) { (void)c;   const Value x_21524 = c.fn->held_()[0];  const Value t39792 = listOf(c[0]); Value a2_21526 = element(t39792, 0.0); Value r_21527 = element(t39792, 1.0); 
return listed({Value((num(a2_21526) - num(x_21524))), r_21527});
}
// function 62596
Value w2433(const Call& c) { (void)c;   const Value c2_21792 = c.fn->held_()[0];  Value p_21814 = c[0]; Value i_21815 = c[1]; 
return ({ const Value t40363 = c2_21792; const Value t40364 = element(t40363, (truthy(i_21815) ? TX(102) : TX(103))); ({ const Value t40365[] = {element(p_21814, 0.0), element(p_21814, 1.0)}; call(t40364, t40363, t40365, uint32_t(2)); }); });
}
// r 64171
Value f2482(double q3_22233, Value sd_22220, Box* g_22224, Value n3_22210) { Globals& G = *now_; 
return ({ const Value t41208[] = {sd_22220, Value((1830.0 + q3_22233)), g_22224->v, n3_22210}; call(G.hash_224, undefined, t41208, uint32_t(4)); });
}
// halo3 69201
Value f2569(Value K_22773) { Globals& G = *now_; 
double v_22774 = ({ Value t42456 = get(get(K_22773, NM(171), SITE(27059)), NM(203), SITE(27060)); (num(t42456) * num(({ const Value t42454 = get(K_22773, NM(119), SITE(27061)); ({ const Value t42455[] = {get(K_22773, NM(77), SITE(27062)), call(G.LIGHTS_2100, undefined, nullptr, uint32_t(0))}; invoke(t42454, NM(302), SITE(27063), t42455, uint32_t(2)); }); }))); });
if ((v_22774 < 0.03)) {
return undefined;
}
const Value t42457 = K_22773; needObject(t42457); Value c2_22775 = get(t42457, NM(128), SITE(27064)); Value L3_22776 = get(t42457, NM(171), SITE(27065)); Value y_22777 = ({ const Value t42458 = K_22773; ({ const Value t42459[] = {({ const Value t42460 = get(K_22773, NM(119), SITE(27066)); ({ const Value t42461[] = {get(K_22773, NM(77), SITE(27067))}; invoke(t42460, NM(40), SITE(27068), t42461, uint32_t(1)); }); }), Value(900.0)}; invoke(t42458, NM(297), SITE(27069), t42459, uint32_t(2)); }); }); double H6_22778 = (truthy(get(get(K_22773, NM(82), SITE(27072)), NM(182), SITE(27073))) ? (num(get(get(K_22773, NM(82), SITE(27070)), NM(182), SITE(27071))) * 0.42) : 340.0); Value g_22779 = ({ const Value t42462 = c2_22775; ({ const Value t42463[] = {Value(0.0), Value((num(y_22777) - H6_22778)), Value(0.0), y_22777}; invoke(t42462, NM(265), SITE(27074), t42463, uint32_t(4)); }); });
(void)({ const Value t42464 = g_22779; ({ const Value t42465[] = {Value(0.0), ({ const Value t42466 = K_22773; ({ const Value t42467[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t42466, NM(233), SITE(27075), t42467, uint32_t(2)); }); })}; invoke(t42464, NM(43), SITE(27076), t42465, uint32_t(2)); }); });
(void)({ const Value t42468 = g_22779; ({ const Value t42469[] = {Value(0.55), ({ const Value t42470 = K_22773; ({ const Value t42471[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_22774))}; invoke(t42470, NM(233), SITE(27077), t42471, uint32_t(2)); }); })}; invoke(t42468, NM(43), SITE(27078), t42469, uint32_t(2)); }); });
(void)({ const Value t42472 = g_22779; ({ const Value t42473[] = {Value(1.0), ({ const Value t42474 = K_22773; ({ const Value t42475[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_22774))}; invoke(t42474, NM(233), SITE(27079), t42475, uint32_t(2)); }); })}; invoke(t42472, NM(43), SITE(27080), t42473, uint32_t(2)); }); });
(void)({ const Value t42476 = g_22779; set(c2_22775, NM(25), t42476, SITE(27081)); t42476; });
(void)({ const Value t42477 = c2_22775; ({ const Value t42478[] = {get(get(K_22773, NM(82), SITE(27082)), NM(7), SITE(27083)), Value((num(y_22777) - H6_22778)), Value(({ Value t42479 = get(K_22773, NM(300), SITE(27084)); (num(t42479) - num(get(get(K_22773, NM(82), SITE(27085)), NM(7), SITE(27086)))); })), Value((H6_22778 + 4.0))}; invoke(t42477, NM(44), SITE(27087), t42478, uint32_t(4)); }); });
(void)({ L3_22776; undefined; });
return undefined;
}
// function 69265
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22826 = num(c.fn->held_()[0]); const double W8_22824 = num(c.fn->held_()[1]); Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22838 = c.fn->held_()[3];  Value K3_22846 = c[0]; Value P15_22847 = c[1]; 
return ({ const Value t42613 = P15_22847; ({ const Value t42614[] = {listed({listed({listed({Value(0.0), Value((H6_22826 * 0.7))}), listed({Value(W8_22824), Value((H6_22826 * 0.7))})})}), ({ const Value t42615 = K3_22846; ({ const Value t42616[] = {({ const Value t42617[] = {K3_22846, Value(double(i32(num(g_22821->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42617, uint32_t(3)); }), Value((0.8 * num(l_22838)))}; invoke(t42615, NM(233), SITE(27202), t42616, uint32_t(2)); }); }), Value(1.2)}; invoke(t42613, NM(246), SITE(27203), t42614, uint32_t(3)); }); });
}
// G16 71838
double f2655(double n3_23357, double a2_23358, Value world_23333) { Globals& G = *now_; 
return (60.0 * num(({ const Value t43792[] = {get(world_23333, NM(106), SITE(27913)), Value((1821.0 + n3_23357)), Value((a2_23358 * 1.7))}; call(G.noise_225, undefined, t43792, uint32_t(3)); })));
}
// sand 73534
Value f2748(Value K_24086, Value z_24087, Value i0_24088, Value N8_24089, Value x02_24090, Value dx_24091, Value SP_24092, Value Y_24093, Value tint4_24094) { Globals& G = *now_; if (missing(tint4_24094)) tint4_24094 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t45137 = K_24086; needObject(t45137); Value c2_24095 = get(t45137, NM(128), SITE(28779)); Value L3_24096 = get(t45137, NM(171), SITE(28780)); Value css12_24097 = get(t45137, NM(233), SITE(28781)); Value mixc16_24098 = get(t45137, NM(234), SITE(28782)); Value tone3_24099 = get(t45137, NM(284), SITE(28783)); Value world_24100 = get(t45137, NM(119), SITE(28784)); Value PY_24101 = get(t45137, NM(297), SITE(28785)); Value on13_24102 = Value(array()); Value sd_24103 = get(world_24100, NM(106), SITE(28786)); double first3_24104 = double(i32(num(i0_24088)) & i32(1.0));
{ double i_24108 = first3_24104;
for (; less(Value(i_24108), N8_24089, 0); (void)(i_24108 = (i_24108 + 2.0))) {
{
double X_24109 = (num(add(i0_24088, Value(i_24108))) * num(dx_24091));
(void)({ const Value t45139 = on13_24102; ({ const Value t45140[] = {(((less(({ const Value t45141 = world_24100; ({ const Value t45142[] = {Value(X_24109), Value(function(w2749, "", 1, {}, 2))}; invoke(t45141, NM(302), SITE(28787), t45142, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t45143 = get(K_24086, NM(78), SITE(28788)); ({ const Value t45144[] = {Value(X_24109), Value(95.0)}; invoke(t45143, NM(53), SITE(28789), t45144, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t45145 = get(K_24086, NM(78), SITE(28790)); ({ const Value t45146[] = {Value(X_24109), z_24087}; invoke(t45145, NM(306), SITE(28791), t45146, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_24090, Value((i_24108 * num(SP_24092)))), element(Y_24093, i_24108), Value(X_24109), Value(i_24108)}) : null)}; invoke(t45139, NM(2), SITE(28792), t45140, uint32_t(1)); }); });
}
} }
Value runs5_24105 = Value(array());
Value l_24106 = Value(array());
for (Walk t45147(({ Arr* t45148 = array(2); spread(t45148, on13_24102); t45148->push(null); Value{t45148}; })); t45147.next();) { Value p_24111 = t45147.now();
{
if (truthy(p_24111)) {
(void)({ const Value t45149 = l_24106; ({ const Value t45150[] = {p_24111}; invoke(t45149, NM(2), SITE(28793), t45150, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_24106, SITE(28794)), Value(3.0), 1)) {
(void)({ const Value t45151 = runs5_24105; ({ const Value t45152[] = {l_24106}; invoke(t45151, NM(2), SITE(28795), t45152, uint32_t(1)); }); });
}
(void)(l_24106 = Value(array()));
}
}
}
}
double z2_24107 = (less(z_24087, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t45153(runs5_24105); t45153.next();) { Value q2_24112 = t45153.now();
{
Value n3_24113 = lengthOf(q2_24112, SITE(28796)); bool a2_24114 = less(element(element(q2_24112, 0.0), 3.0), Value(2.0), 1); bool b_24115 = ({ Value t45154 = element(element(q2_24112, (num(n3_24113) - 1.0)), 3.0); less(t45154, Value((num(N8_24089) - 3.0)), 0); });
{ double i_24117 = 0.0;
for (; ((i_24117 < 4.0) && ({ double t45156 = i_24117; (t45156 < double(i32(num(n3_24113)) >> (u32(1.0) & 31))); })); (i_24117 = (i_24117 + 1.0))) {
for (Walk t45157(listed({listed({element(q2_24112, i_24117), Value(a2_24114)}), listed({element(q2_24112, ({ double t45159 = (num(n3_24113) - 1.0); (t45159 - i_24117); })), Value(b_24115)})})); t45157.next();) { const Value t45158 = listOf(t45157.now()); Value p_24118 = element(t45158, 0.0); Value cut3_24119 = element(t45158, 1.0);
if (truthy(cut3_24119)) {
(void)({ const Value t45166 = ({ const Value t45160[] = {Value(({ Value t45164 = element(p_24118, 1.0); Jmax(num(t45164), num(({ const Value t45161[] = {({ const Value t45162 = get(K_24086, NM(78), SITE(28797)); ({ const Value t45163[] = {element(p_24118, 2.0), Value(z2_24107)}; invoke(t45162, NM(53), SITE(28798), t45163, uint32_t(2)); }); }), Value(z2_24107)}; call(PY_24101, undefined, t45161, uint32_t(2)); }))); })), element(p_24118, 1.0), ({ Value t45165 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t45165, i_24117); })}; call(G.mix3_221, undefined, t45160, uint32_t(3)); }); put(p_24118, Value(1.0), t45166); t45166; });
}
}
} }
if (less(z_24087, Value(80.0), 0)) {
{
(void)({ const Value t45167 = c2_24095; invoke(t45167, NM(159), SITE(28799), nullptr, uint32_t(0)); });
(void)({ const Value t45168 = q2_24112; ({ const Value t45169[] = {Value(function(w2750, "", 2, {c2_24095}, 2))}; invoke(t45168, NM(21), SITE(28800), t45169, uint32_t(1)); }); });
for (Walk t45170(({ const Value t45172 = ({ const Value t45171 = q2_24112; invoke(t45171, NM(211), SITE(28801), nullptr, uint32_t(0)); }); invoke(t45172, NM(201), SITE(28802), nullptr, uint32_t(0)); })); t45170.next();) { Value p_24122 = t45170.now();
(void)({ const Value t45173 = c2_24095; ({ const Value t45174[] = {element(p_24122, 0.0), ({ Value t45179 = ({ const Value t45175[] = {({ const Value t45176 = get(K_24086, NM(78), SITE(28803)); ({ const Value t45177[] = {element(p_24122, 2.0), Value(z2_24107)}; invoke(t45176, NM(53), SITE(28804), t45177, uint32_t(2)); }); }), Value(z2_24107)}; call(PY_24101, undefined, t45175, uint32_t(2)); }); add(t45179, Value((2.0 * num(({ const Value t45178[] = {sd_24103, Value(1971.0), Value((num(element(p_24122, 2.0)) / 9.0))}; call(G.noise_225, undefined, t45178, uint32_t(3)); }))))); })}; invoke(t45173, NM(165), SITE(28805), t45174, uint32_t(2)); }); });
}
(void)({ const Value t45180 = c2_24095; invoke(t45180, NM(164), SITE(28806), nullptr, uint32_t(0)); });
(void)({ const Value t45185 = ({ const Value t45181[] = {({ const Value t45182[] = {z_24087, ({ const Value t45183 = L3_24096; ({ const Value t45184[] = {element(tint4_24094, 0.0)}; invoke(t45183, NM(267), SITE(28807), t45184, uint32_t(1)); }); })}; call(tone3_24099, undefined, t45182, uint32_t(2)); })}; call(css12_24097, undefined, t45181, uint32_t(1)); }); set(c2_24095, NM(25), t45185, SITE(28808)); t45185; });
(void)({ const Value t45186 = c2_24095; invoke(t45186, NM(161), SITE(28809), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t45187 = c2_24095; invoke(t45187, NM(159), SITE(28810), nullptr, uint32_t(0)); });
(void)({ const Value t45188 = q2_24112; ({ const Value t45189[] = {Value(function(w2752, "", 2, {c2_24095}, 2))}; invoke(t45188, NM(21), SITE(28811), t45189, uint32_t(1)); }); });
for (Walk t45190(({ const Value t45192 = ({ const Value t45191 = q2_24112; invoke(t45191, NM(211), SITE(28812), nullptr, uint32_t(0)); }); invoke(t45192, NM(201), SITE(28813), nullptr, uint32_t(0)); })); t45190.next();) { Value p_24126 = t45190.now();
(void)({ const Value t45193 = c2_24095; ({ const Value t45194[] = {element(p_24126, 0.0), add(({ const Value t45195[] = {({ const Value t45196 = get(K_24086, NM(78), SITE(28814)); ({ const Value t45197[] = {element(p_24126, 2.0), Value(z2_24107)}; invoke(t45196, NM(53), SITE(28815), t45197, uint32_t(2)); }); }), Value(z2_24107)}; call(PY_24101, undefined, t45195, uint32_t(2)); }), Value(1.0))}; invoke(t45193, NM(165), SITE(28816), t45194, uint32_t(2)); }); });
}
(void)({ const Value t45198 = c2_24095; invoke(t45198, NM(164), SITE(28817), nullptr, uint32_t(0)); });
(void)({ const Value t45203 = ({ const Value t45199[] = {({ const Value t45200[] = {Value(95.0), ({ const Value t45201 = L3_24096; ({ const Value t45202[] = {element(tint4_24094, 1.0)}; invoke(t45201, NM(267), SITE(28818), t45202, uint32_t(1)); }); })}; call(tone3_24099, undefined, t45200, uint32_t(2)); })}; call(css12_24097, undefined, t45199, uint32_t(1)); }); set(c2_24095, NM(25), t45203, SITE(28819)); t45203; });
(void)({ const Value t45204 = c2_24095; invoke(t45204, NM(161), SITE(28820), nullptr, uint32_t(0)); });
(void)({ const Value t45205 = c2_24095; invoke(t45205, NM(159), SITE(28821), nullptr, uint32_t(0)); });
(void)({ const Value t45206 = q2_24112; ({ const Value t45207[] = {Value(function(w2753, "", 2, {c2_24095}, 2))}; invoke(t45206, NM(21), SITE(28822), t45207, uint32_t(1)); }); });
for (Walk t45208(({ const Value t45210 = ({ const Value t45209 = q2_24112; invoke(t45209, NM(211), SITE(28823), nullptr, uint32_t(0)); }); invoke(t45210, NM(201), SITE(28824), nullptr, uint32_t(0)); })); t45208.next();) { Value p_24129 = t45208.now();
(void)({ const Value t45211 = c2_24095; ({ const Value t45212[] = {element(p_24129, 0.0), add(({ Value t45213 = element(p_24129, 1.0); add(t45213, Value(f2751(p_24129, K_24086, sd_24103))); }), Value(1.6))}; invoke(t45211, NM(165), SITE(28825), t45212, uint32_t(2)); }); });
}
(void)({ const Value t45214 = c2_24095; invoke(t45214, NM(164), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45219 = ({ const Value t45215[] = {({ const Value t45216[] = {Value(95.0), ({ const Value t45217 = L3_24096; ({ const Value t45218[] = {element(tint4_24094, 2.0)}; invoke(t45217, NM(267), SITE(28827), t45218, uint32_t(1)); }); })}; call(tone3_24099, undefined, t45216, uint32_t(2)); }), Value(0.8)}; call(css12_24097, undefined, t45215, uint32_t(2)); }); set(c2_24095, NM(25), t45219, SITE(28828)); t45219; });
(void)({ const Value t45220 = c2_24095; invoke(t45220, NM(161), SITE(28829), nullptr, uint32_t(0)); });
(void)({ const Value t45221 = c2_24095; invoke(t45221, NM(159), SITE(28830), nullptr, uint32_t(0)); });
(void)({ const Value t45222 = q2_24112; ({ const Value t45223[] = {Value(function(w2754, "", 2, {c2_24095}, 2))}; invoke(t45222, NM(21), SITE(28831), t45223, uint32_t(1)); }); });
for (Walk t45224(({ const Value t45226 = ({ const Value t45225 = q2_24112; invoke(t45225, NM(211), SITE(28832), nullptr, uint32_t(0)); }); invoke(t45226, NM(201), SITE(28833), nullptr, uint32_t(0)); })); t45224.next();) { Value p_24132 = t45224.now();
(void)({ const Value t45227 = c2_24095; ({ const Value t45228[] = {element(p_24132, 0.0), Value(({ double t45229 = (num(element(p_24132, 1.0)) - 0.4); (t45229 + (f2751(p_24132, K_24086, sd_24103) * 0.7)); }))}; invoke(t45227, NM(165), SITE(28834), t45228, uint32_t(2)); }); });
}
(void)({ const Value t45230 = c2_24095; invoke(t45230, NM(164), SITE(28835), nullptr, uint32_t(0)); });
(void)({ const Value t45233 = ({ const Value t45231[] = {({ const Value t45232[] = {get(L3_24096, NM(48), SITE(28836)), G.WHITE12_2228, Value((0.8 * num(get(L3_24096, NM(263), SITE(28837)))))}; call(mixc16_24098, undefined, t45232, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_24096, NM(263), SITE(28838))))))}; call(css12_24097, undefined, t45231, uint32_t(2)); }); set(c2_24095, NM(25), t45233, SITE(28839)); t45233; });
(void)({ const Value t45234 = c2_24095; invoke(t45234, NM(161), SITE(28840), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76061
Value w2833(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24909 = c.fn->held_()[0]; const Value y_24910 = c.fn->held_()[1]; const double m3_24897 = num(c.fn->held_()[2]); const Value ink_24902 = c.fn->held_()[3];  Value K2_24915 = c[0]; 
return ({ const Value t47016[] = {K2_24915, x_24909, y_24910, Value(m3_24897), ink_24902}; call(G.pen5_2238, undefined, t47016, uint32_t(5)); });
}
// fronts9 77661
Value f2878(Value K_25298) { Globals& G = *now_; 
Value t_25299 = ({ const Value t47818 = get(K_25298, NM(197), SITE(30193)); ({ const Value t47819[] = {Value(function(w2879, "", 1, {K_25298}, 2))}; invoke(t47818, NM(355), SITE(30194), t47819, uint32_t(1)); }); }); Value look7_25300 = ({ const Value t47823 = t_25299; !truthy(t47823) ? t47823 : get(get(({ const Value t47820 = get(K_25298, NM(119), SITE(30195)); ({ const Value t47821[] = {Value((num(({ Value t47822 = get(t_25299, NM(77), SITE(30196)); add(t47822, get(t_25299, NM(75), SITE(30197))); })) / 2.0))}; invoke(t47820, NM(87), SITE(30198), t47821, uint32_t(1)); }); }), NM(90), SITE(30199)), NM(91), SITE(30200)); });
if (equal(look7_25300, TX(2039))) {
(void)f2869(K_25298, 7.4, G.medinahouse_6303, 0.95, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(2040))) {
(void)f2869(K_25298, 8.2, G.coralhouse_6304, 0.94, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(156))) {
(void)f2869(K_25298, 25.0, G.cityblock_6305, 0.97, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(1981))) {
(void)f2869(K_25298, 10.4, G.bazaar_6265, 0.97, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(1982))) {
(void)f2869(K_25298, 8.6, G.clayhouse_6307, 0.95, G.ROOM6_2370);
} else {
(void)({ const Value t47824 = G.view4_2195; ({ const Value t47825[] = {K_25298}; invoke(t47824, NM(1367), SITE(30201), t47825, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2878(const Call& c) { (void)c;  return Value(f2878(c[0])); }
// shophouse 80185
Value f2883(Value K_25328, Value i_25329, Value X_25330, Value m3_25331) { Globals& G = *now_; 
Value sd_25332 = get(get(K_25328, NM(119), SITE(30237)), NM(106), SITE(30238)); double G16_25333 = 4.4; double b_25334 = std::floor((num(i_25329) / 5.0)); Value P14_25337 = ({ const Value t47874[] = {K_25328, ({ const Value t47875 = K_25328; ({ const Value t47876[] = {X_25330, Value(60.0)}; invoke(t47875, NM(296), SITE(30239), t47876, uint32_t(2)); }); }), add(({ const Value t47877 = K_25328; ({ const Value t47878[] = {({ const Value t47879 = get(K_25328, NM(119), SITE(30240)); ({ const Value t47880[] = {add(X_25330, Value(2.0))}; invoke(t47879, NM(40), SITE(30241), t47880, uint32_t(1)); }); }), Value(60.0)}; invoke(t47877, NM(297), SITE(30242), t47878, uint32_t(2)); }); }), Value(2.0)), m3_25331, ({ const Value t47881 = K_25328; ({ const Value t47882[] = {get(K_25328, NM(48), SITE(30243)), Value(0.7)}; invoke(t47881, NM(233), SITE(30244), t47882, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t47874, uint32_t(5)); }); Value mat5_25338 = ({ const Value t47883[] = {K_25328}; call(G.near6_2235, undefined, t47883, uint32_t(1)); }); const Value t47884 = K_25328; needObject(t47884); Value L3_25339 = get(t47884, NM(171), SITE(30245)); double fl_25340 = (2.0 + double(i32((num(f2884(1.0, sd_25332, b_25334)) * 2.6)) | i32(0.0))); bool old3_25341 = less(f2884(2.0, sd_25332, b_25334), Value(0.5), 0); double h4_25342 = 3.4; double top2_25343 = (3.9 + ((fl_25340 - 1.0) * h4_25342)); Value wall4_25344 = ({ const Value t47885[] = {(less(f2885(1.0, sd_25332, i_25329), Value(0.8), 0) ? ({ Value t47886 = (old3_25341 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t47886, double(i32((num(f2884(3.0, sd_25332, b_25334)) * 3.0)) | i32(0.0))); }) : ({ Value t47887 = G.WASH_2278; element(t47887, double(i32((num(f2885(2.0, sd_25332, i_25329)) * 8.0)) | i32(0.0))); }))}; call(mat5_25338, undefined, t47885, uint32_t(1)); }); Value trim_25345 = ({ const Value t47888[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_25338, undefined, t47888, uint32_t(1)); }); Value t_25346 = get(K_25328, NM(102), SITE(30246)); bool open11_25347 = (less(t_25346, add(Value(5.6), f2885(3.0, sd_25332, i_25329)), 1) && less(t_25346, Value((20.4 + (2.4 * num(f2885(4.0, sd_25332, i_25329))))), 0)); Value dark5_25348 = ({ const Value t47889[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_25338, undefined, t47889, uint32_t(1)); }); bool big3_25349 = less(m3_25331, Value(5.0), 1);
(void)({ const Value t47890 = P14_25337; ({ const Value t47891[] = {Value(0.0), Value(0.0), Value(G16_25333), Value(top2_25343), wall4_25344}; invoke(t47890, NM(82), SITE(30247), t47891, uint32_t(5)); }); });
if (old3_25341) {
{
(void)({ const Value t47892 = P14_25337; ({ const Value t47893[] = {listed({listed({Value((-0.2)), Value(top2_25343)}), listed({Value(0.1), Value((top2_25343 + 1.7))}), listed({Value((G16_25333 - 0.1)), Value((top2_25343 + 1.7))}), listed({Value((G16_25333 + 0.2)), Value(top2_25343)})}), ({ const Value t47894[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_25338, undefined, t47894, uint32_t(1)); })}; invoke(t47892, NM(245), SITE(30248), t47893, uint32_t(2)); }); });
(void)({ const Value t47895 = P14_25337; ({ const Value t47896[] = {Value((-0.1)), Value((top2_25343 - 0.2)), Value((G16_25333 + 0.2)), Value(0.26), trim_25345}; invoke(t47895, NM(82), SITE(30249), t47896, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47897 = P14_25337; ({ const Value t47898[] = {Value((-0.05)), Value((top2_25343 - 0.1)), Value((G16_25333 + 0.1)), Value(0.9), trim_25345}; invoke(t47897, NM(82), SITE(30250), t47898, uint32_t(5)); }); });
if (less(f2885(5.0, sd_25332, i_25329), Value(0.4), 0)) {
{
(void)({ const Value t47899 = P14_25337; ({ const Value t47900[] = {Value(0.7), Value((top2_25343 + 0.8)), Value(2.4), Value(2.0), wall4_25344}; invoke(t47899, NM(82), SITE(30251), t47900, uint32_t(5)); }); });
(void)({ const Value t47901 = P14_25337; ({ const Value t47902[] = {listed({listed({Value(0.3), Value((top2_25343 + 2.7))}), listed({Value(0.3), Value((top2_25343 + 2.95))}), listed({Value(3.6), Value((top2_25343 + 3.3))}), listed({Value(3.6), Value((top2_25343 + 3.05))})}), ({ const Value t47903[] = {({ Value t47904 = G.TIN2_2276; element(t47904, double(i32((num(f2885(6.0, sd_25332, i_25329)) * 5.0)) | i32(0.0))); })}; call(mat5_25338, undefined, t47903, uint32_t(1)); })}; invoke(t47901, NM(245), SITE(30252), t47902, uint32_t(2)); }); });
}
} else {
if (less(f2885(5.0, sd_25332, i_25329), Value(0.7), 0)) {
{
(void)({ const Value t47905 = P14_25337; ({ const Value t47906[] = {Value(2.9), Value((top2_25343 + 1.8)), Value(0.55), ({ const Value t47907[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25338, undefined, t47907, uint32_t(1)); })}; invoke(t47905, NM(231), SITE(30253), t47906, uint32_t(4)); }); });
(void)({ const Value t47908 = P14_25337; ({ const Value t47909[] = {Value(2.35), Value((top2_25343 + 0.8)), Value(1.1), Value(1.0), ({ const Value t47910[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25338, undefined, t47910, uint32_t(1)); })}; invoke(t47908, NM(82), SITE(30254), t47909, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_25352 = 1.0;
for (; (f3_25352 < fl_25340); (f3_25352 = (f3_25352 + 1.0))) {
{
double y_25353 = (3.9 + ((f3_25352 - 1.0) * h4_25342));
if (old3_25341) {
{
for (Walk t47912(listed({Value(0.5), Value(2.5)})); t47912.next();) { Value a2_25354 = t47912.now();
{
(void)({ const Value t47913 = P14_25337; ({ const Value t47914[] = {listed({listed({a2_25354, Value((y_25353 + 0.5))}), listed({a2_25354, Value((y_25353 + 1.9))}), listed({a2_25354, Value((y_25353 + 2.5)), add(a2_25354, Value(0.7)), Value((y_25353 + 2.5))}), listed({add(a2_25354, Value(1.4)), Value((y_25353 + 2.5)), add(a2_25354, Value(1.4)), Value((y_25353 + 1.9))}), listed({add(a2_25354, Value(1.4)), Value((y_25353 + 0.5))})}), ({ const Value t47915[] = {K_25328, ({ const Value t47916[] = {i_25329, Value(f3_25352), Value(double(i32(num(a2_25354)) | i32(0.0)))}; call(G.hash_224, undefined, t47916, uint32_t(3)); })}; call(G.pane3_2237, undefined, t47915, uint32_t(2)); })}; invoke(t47913, NM(481), SITE(30255), t47914, uint32_t(2)); }); });
(void)({ const Value t47917 = P14_25337; ({ const Value t47918[] = {Value((num(a2_25354) - 0.34)), Value((y_25353 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47919[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25338, undefined, t47919, uint32_t(1)); })}; invoke(t47917, NM(82), SITE(30256), t47918, uint32_t(5)); }); });
(void)({ const Value t47920 = P14_25337; ({ const Value t47921[] = {add(a2_25354, Value(1.4)), Value((y_25353 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47922[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25338, undefined, t47922, uint32_t(1)); })}; invoke(t47920, NM(82), SITE(30257), t47921, uint32_t(5)); }); });
}
}
(void)({ const Value t47923 = P14_25337; ({ const Value t47924[] = {Value(0.0), Value((y_25353 - 0.12)), Value(G16_25333), Value(0.22), trim_25345}; invoke(t47923, NM(82), SITE(30258), t47924, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47925 = P14_25337; ({ const Value t47926[] = {Value(0.35), Value((y_25353 + 0.1)), Value((G16_25333 - 0.7)), Value(2.5), ({ const Value t47927[] = {K_25328, ({ const Value t47928[] = {i_25329, Value(f3_25352), Value(3.0)}; call(G.hash_224, undefined, t47928, uint32_t(3)); })}; call(G.pane3_2237, undefined, t47927, uint32_t(2)); })}; invoke(t47925, NM(82), SITE(30259), t47926, uint32_t(5)); }); });
(void)({ const Value t47929 = P14_25337; ({ const Value t47930[] = {listed({listed({listed({Value(1.6), Value((y_25353 + 0.1))}), listed({Value(1.6), Value((y_25353 + 2.6))})}), listed({listed({Value(2.9), Value((y_25353 + 0.1))}), listed({Value(2.9), Value((y_25353 + 2.6))})})}), dark5_25348, Value(1.0)}; invoke(t47929, NM(246), SITE(30260), t47930, uint32_t(3)); }); });
(void)({ const Value t47931 = P14_25337; ({ const Value t47932[] = {Value((-0.02)), Value((y_25353 - 0.15)), Value((G16_25333 + 0.04)), Value(0.25), trim_25345}; invoke(t47931, NM(82), SITE(30261), t47932, uint32_t(5)); }); });
Value l_25355 = listed({listed({listed({Value(0.0), Value((y_25353 + 1.0))}), listed({Value(G16_25333), Value((y_25353 + 1.0))})})});
if (big3_25349) {
{ double e_25356 = 0.0;
for (; (e_25356 < 8.0); (e_25356 = (e_25356 + 1.0))) {
(void)({ const Value t47934 = l_25355; ({ const Value t47935[] = {listed({listed({Value((0.2 + (e_25356 * 0.57))), Value((y_25353 + 0.1))}), listed({Value((0.2 + (e_25356 * 0.57))), Value((y_25353 + 1.0))})})}; invoke(t47934, NM(2), SITE(30262), t47935, uint32_t(1)); }); });
} }
}
(void)({ const Value t47936 = P14_25337; ({ const Value t47937[] = {l_25355, (less(f2885(7.0, sd_25332, i_25329), Value(0.5), 0) ? trim_25345 : dark5_25348), Value(0.9)}; invoke(t47936, NM(246), SITE(30263), t47937, uint32_t(3)); }); });
if (less(f2885((8.0 + f3_25352), sd_25332, i_25329), Value(0.4), 0)) {
(void)({ Value t47938 = made(SHAPE(450), {K_25328, P14_25337, mat5_25338, i_25329}); f2676(t47938, 2.0, (y_25353 + 2.2), 2.4, 4.0, G.CLOTHS_2201, 0.7); });
}
}
}
if (less(f2885((14.0 + f3_25352), sd_25332, i_25329), Value(0.35), 0)) {
(void)({ const Value t47939 = P14_25337; ({ const Value t47940[] = {Value((G16_25333 - 0.95)), Value((y_25353 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47941[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_25338, undefined, t47941, uint32_t(1)); })}; invoke(t47939, NM(82), SITE(30264), t47940, uint32_t(5)); }); });
}
}
} }
if (open11_25347) {
{
(void)({ const Value t47942 = P14_25337; ({ const Value t47943[] = {Value(0.2), Value(0.05), Value((G16_25333 - 0.4)), Value(2.9), ({ const Value t47944 = K_25328; ({ const Value t47945[] = {({ const Value t47946 = K_25328; ({ const Value t47947[] = {({ const Value t47948 = L3_25339; ({ const Value t47949[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47948, NM(267), SITE(30265), t47949, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_25339, NM(203), SITE(30266)))))}; invoke(t47946, NM(234), SITE(30267), t47947, uint32_t(3)); }); })}; invoke(t47944, NM(233), SITE(30268), t47945, uint32_t(1)); }); })}; invoke(t47942, NM(82), SITE(30269), t47943, uint32_t(5)); }); });
double g_25357 = double(i32((num(f2885(20.0, sd_25332, i_25329)) * 3.0)) | i32(0.0));
{ double e_25358 = 0.0;
for (; (e_25358 < 5.0); (e_25358 = (e_25358 + 1.0))) {
if ((g_25357 == 0.0)) {
(void)({ const Value t47951 = P14_25337; ({ const Value t47952[] = {Value((0.4 + (e_25358 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47953[] = {i_25329, Value(e_25358), Value(5.0)}; call(G.hash_224, undefined, t47953, uint32_t(3)); }))))), ({ const Value t47954[] = {({ Value t47955 = G.FRUITS_2412; element(t47955, Jmod(double(i32(num(add(Value((e_25358 * 3.0)), i_25329))) & i32(63.0)), 7.0)); })}; call(mat5_25338, undefined, t47954, uint32_t(1)); }), Value(false)}; invoke(t47951, NM(82), SITE(30270), t47952, uint32_t(6)); }); });
} else {
if ((g_25357 == 1.0)) {
(void)({ const Value t47956 = P14_25337; ({ const Value t47957[] = {listed({listed({listed({Value((0.5 + (e_25358 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_25358 * 0.8))), Value(2.2)})})}), ({ const Value t47958[] = {({ Value t47959 = G.CLOTHS_2201; element(t47959, Jmod(double(i32(num(add(Value((e_25358 * 2.0)), i_25329))) & i32(63.0)), 10.0)); })}; call(mat5_25338, undefined, t47958, uint32_t(1)); }), Value((0.34 * num(m3_25331)))}; invoke(t47956, NM(246), SITE(30271), t47957, uint32_t(3)); }); });
} else {
if ((e_25358 < 3.0)) {
{
(void)({ const Value t47960 = P14_25337; ({ const Value t47961[] = {Value((0.6 + (e_25358 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47962[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25338, undefined, t47962, uint32_t(1)); }), Value(false)}; invoke(t47960, NM(82), SITE(30272), t47961, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2885(21.0, sd_25332, i_25329), Value(0.6), 0)) {
(void)({ const Value t47963 = K_25328; ({ const Value t47964[] = {({ Value t47965 = add(X_25330, Value(1.2)); add(t47965, Value((2.0 * num(f2885(22.0, sd_25332, i_25329))))); }), Value(60.0), ({ Obj* t47966 = object(3); copyInto(t47966, ({ const Value t47967 = K_25328; ({ const Value t47968[] = {Value(double(i32(num(i_25329)) & i32(4095.0)))}; invoke(t47967, NM(353), SITE(30273), t47968, uint32_t(1)); }); })); t47966->put(NM(113), (less(f2885(23.0, sd_25332, i_25329), Value(0.5), 0) ? TX(866) : TX(61))); t47966->put(NM(114), Value((less(f2885(24.0, sd_25332, i_25329), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47966}; })}; invoke(t47963, NM(125), SITE(30274), t47964, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47969 = P14_25337; ({ const Value t47970[] = {Value(0.2), Value(0.05), Value((G16_25333 - 0.4)), Value(2.9), ({ const Value t47971[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_25338, undefined, t47971, uint32_t(1)); })}; invoke(t47969, NM(82), SITE(30275), t47970, uint32_t(5)); }); });
if (big3_25349) {
(void)({ const Value t47972 = P14_25337; ({ const Value t47973[] = {({ const Value t47974 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47975[] = {Value(function(w2886, "", 1, {Value(G16_25333)}, 2))}; invoke(t47974, NM(16), SITE(30276), t47975, uint32_t(1)); }); }), ({ const Value t47976 = K_25328; ({ const Value t47977[] = {G.BLACK10_2199, Value(0.2)}; invoke(t47976, NM(233), SITE(30277), t47977, uint32_t(2)); }); }), Value(0.6)}; invoke(t47972, NM(246), SITE(30278), t47973, uint32_t(3)); }); });
}
}
}
if (less(f2885(25.0, sd_25332, i_25329), Value(0.82), 0)) {
{
Value w_25360 = ({ Value t47978 = G.KHMER_2421; element(t47978, Jmod((Jmod((num(i_25329) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_25361 = ({ Value t47979 = G.TILE3_2413; element(t47979, double(i32((num(f2885(26.0, sd_25332, i_25329)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47980 = P14_25337; ({ const Value t47981[] = {Value(0.1), Value(3.02), Value((G16_25333 - 0.2)), Value(1.24), ({ const Value t47982[] = {q22_25361}; call(mat5_25338, undefined, t47982, uint32_t(1)); })}; invoke(t47980, NM(82), SITE(30279), t47981, uint32_t(5)); }); });
(void)({ const Value t47983 = P14_25337; ({ const Value t47984[] = {element(w_25360, 0.0), Value((G16_25333 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47985 = K_25328; ({ const Value t47986[] = {({ const Value t47987 = K_25328; ({ const Value t47988[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_25339, NM(203), SITE(30280))}; invoke(t47987, NM(234), SITE(30281), t47988, uint32_t(3)); }); }), Value(0.97)}; invoke(t47985, NM(233), SITE(30282), t47986, uint32_t(2)); }); })}; invoke(t47983, NM(37), SITE(30283), t47984, uint32_t(5)); }); });
if (less(m3_25331, Value(5.0), 1)) {
(void)({ const Value t47989 = P14_25337; ({ const Value t47990[] = {element(w_25360, 1.0), Value((G16_25333 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47991 = K_25328; ({ const Value t47992[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47991, NM(233), SITE(30284), t47992, uint32_t(2)); }); })}; invoke(t47989, NM(37), SITE(30285), t47990, uint32_t(5)); }); });
}
if ((less(f2885(27.0, sd_25332, i_25329), Value(0.4), 0) && less(get(L3_25339, NM(203), SITE(30286)), Value(0.02), 1))) {
(void)({ const Value t47993[] = {K_25328, P14_25337, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G16_25333 - 0.1)), Value(3.02)}), listed({Value((G16_25333 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t47995 = G.NEON3_2233; element(t47995, ({ Value t47994 = G.COLS3_2234; element(t47994, double(i32((num(f2885(28.0, sd_25332, i_25329)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_25347 ? 1.0 : 0.2))}; call(G.tube4_2240, undefined, t47993, uint32_t(6)); });
}
}
}
if (less(f2885(29.0, sd_25332, i_25329), Value(0.5), 0)) {
(void)({ const Value t47996 = P14_25337; ({ const Value t47997[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G16_25333 + 0.2)), Value(2.3)}), listed({Value((G16_25333 + 0.1)), Value(2.95)})}), ({ const Value t47998[] = {({ Value t47999 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t47999, double(i32((num(f2885(30.0, sd_25332, i_25329)) * 4.0)) | i32(0.0))); })}; call(mat5_25338, undefined, t47998, uint32_t(1)); })}; invoke(t47996, NM(245), SITE(30287), t47997, uint32_t(2)); }); });
}
if ((old3_25341 && less(f2885(31.0, sd_25332, i_25329), Value(0.3), 0))) {
(void)({ const Value t48000 = P14_25337; ({ const Value t48001[] = {({ const Value t48002[] = {Value(double(i32(num(i_25329)) & i32(255.0))), Value((G16_25333 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t48002, uint32_t(7)); }), ({ const Value t48003[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_25338, undefined, t48003, uint32_t(1)); })}; invoke(t48000, NM(245), SITE(30288), t48001, uint32_t(2)); }); });
}
return undefined;
}
// flush2 83958
Value f2956(Box* l_26057, Value run9_26056, Box* what_26058) { 
if (less(lengthOf(l_26057->v, SITE(31130)), Value(1.0), 1)) {
(void)({ const Value t49354 = run9_26056; ({ const Value t49355[] = {listed({what_26058->v, l_26057->v})}; invoke(t49354, NM(2), SITE(31131), t49355, uint32_t(1)); }); });
}
(void)(l_26057->v = Value(array()));
return undefined;
}
// function 84286
Value w2981(const Call& c) { (void)c;   const Value c2_26308 = c.fn->held_()[0]; const Value PX_26290 = c.fn->held_()[1]; const double z_26298 = num(c.fn->held_()[2]); const double h1_26315 = num(c.fn->held_()[3]); const double m3_26299 = num(c.fn->held_()[4]); const Value PY_26291 = c.fn->held_()[5]; const Value world_26297 = c.fn->held_()[6];  Value X_26318 = c[0]; Value e_26319 = c[1]; 
return ({ const Value t50006 = c2_26308; const Value t50007 = element(t50006, (truthy(e_26319) ? TX(102) : TX(103))); ({ const Value t50008[] = {({ const Value t50009[] = {X_26318, Value(z_26298)}; call(PX_26290, undefined, t50009, uint32_t(2)); }), Value((num(f2979(X_26318, PY_26291, world_26297, z_26298)) - (h1_26315 * m3_26299)))}; call(t50007, t50006, t50008, uint32_t(2)); }); });
}
// roofAt 87533
double f3021(Value h4_26634, Value X_26635, Value z_26636, Value sd_26637) { Globals& G = *now_; 
double rag_26638 = ({ double t50844 = (6.0 + (num(z_26636) * 0.035)); (t50844 * num(({ const Value t50841[] = {sd_26637, Value(7010.0), Value(({ double t50843 = ({ double t50842 = Jmod(num(get(h4_26634, NM(106), SITE(31968))), 97.0); (t50842 + (num(z_26636) / 60.0)); }); (t50843 + (num(X_26635) / (30.0 + (num(z_26636) * 0.12)))); }))}; call(G.noise_225, undefined, t50841, uint32_t(3)); }))); }); double d_26639 = ({ double t50849 = ((({ double t50845 = (num(X_26635) - num(get(h4_26634, NM(95), SITE(31969)))); Jmin(t50845, (num(get(h4_26634, NM(96), SITE(31970))) - num(X_26635))); }) + rag_26638) - 4.0); (t50849 - (less(z_26636, Value(40.0), 1) ? ({ double t50848 = (num(z_26636) * 0.05); (t50848 * (0.5 + (0.5 * num(({ const Value t50846[] = {sd_26637, Value(7011.0), Value(({ double t50847 = Jmod(num(get(h4_26634, NM(106), SITE(31971))), 89.0); (t50847 + (num(z_26636) / 90.0)); }))}; call(G.noise_225, undefined, t50846, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_26639 <= 0.0)) {
return (-9.0);
}
double side7_26640 = (1.0 - std::exp(((-d_26639) / (equal(get(h4_26634, NM(56), SITE(31972)), TX(2107)) ? 46.0 : 62.0)))); double u_26641 = (num(z_26636) / num(get(h4_26634, NM(127), SITE(31973)))); double arch4_26642 = (equal(get(h4_26634, NM(56), SITE(31974)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_26641) * u_26641)))) : (1.0 - ((0.28 * u_26641) * u_26641))); double rough_26643 = ({ double t50854 = (1.0 + ({ double t50851 = (equal(get(h4_26634, NM(56), SITE(31975)), TX(2107)) ? 0.1 : 0.055); (t50851 * num(({ const Value t50850[] = {sd_26637, Value(7012.0), add(Value((num(X_26635) / (24.0 + (num(z_26636) * 0.1)))), z_26636)}; call(G.noise_225, undefined, t50850, uint32_t(3)); }))); })); (t50854 + (0.05 * num(({ const Value t50852[] = {sd_26637, Value(7013.0), Value(({ double t50853 = (num(X_26635) / (7.0 + (num(z_26636) * 0.03))); (t50853 + (num(z_26636) * 3.0)); }))}; call(G.noise_225, undefined, t50852, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_26634, NM(428), SITE(31976))) * arch4_26642) * side7_26640) - 4.0) * rough_26643)));
}
// r 89527
Value f3116(double n4_27235, Value Q2_27221, Value key7_27226, Box* i_27230) { Globals& G = *now_; 
return ({ const Value t52153[] = {add(get(Q2_27221, NM(106), SITE(32826)), key7_27226), Value((7380.0 + n4_27235)), i_27230->v}; call(G.hash_224, undefined, t52153, uint32_t(3)); });
}
// function 89554
Value w3122(const Call& c) { (void)c;   const double end_27251 = num(c.fn->held_()[0]);  Value p_27254 = c[0]; 
return listed({Value((num(element(p_27254, 0.0)) * end_27251)), element(p_27254, 1.0)});
}
// function 89618
Value w3128(const Call& c) { (void)c;   const Value U2_27285 = c.fn->held_()[0]; const Value out10_27287 = c.fn->held_()[1]; const Value K_27283 = c.fn->held_()[2]; const Value Q2_27284 = c.fn->held_()[3];  Value i_27288 = c[0]; Value r_27289 = c[1]; 
double X_27290 = (num(add(i_27288, Value(0.5))) * 26.0);
if (!truthy(({ const Value t52298 = U2_27285; ({ const Value t52299[] = {Value(X_27290), Value(56.0), Value(16.0)}; invoke(t52298, NM(1125), SITE(32909), t52299, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t52300[] = {Value(0.0)}; call(r_27289, undefined, t52300, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t52301 = out10_27287; ({ const Value t52302[] = {listed({Value(56.0), Value(function(w3129, "", 0, {U2_27285, Value(X_27290), r_27289}, 2))})}; invoke(t52301, NM(2), SITE(32910), t52302, uint32_t(1)); }); });
} else {
if (less(({ const Value t52303[] = {Value(0.0)}; call(r_27289, undefined, t52303, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t52304 = out10_27287; ({ const Value t52305[] = {listed({Value(55.0), Value(function(w3130, "", 0, {r_27289, K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288}, 2))})}; invoke(t52304, NM(2), SITE(32911), t52305, uint32_t(1)); }); });
} else {
(void)({ const Value t52306 = out10_27287; ({ const Value t52307[] = {listed({Value(55.0), Value(function(w3131, "", 0, {K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288}, 2))})}; invoke(t52306, NM(2), SITE(32912), t52307, uint32_t(1)); }); });
}
}
return undefined;
}
// side7 90210
Value f3185(Value X_27707, double d_27708, double u_27709, Value l_27702, Value h4_27699, Value world_27692) { Globals& G = *now_; 
(void)({ const Value t53431 = l_27702; ({ const Value t53432[] = {listed({X_27707, Value((num(f3184(X_27707, world_27692)) - 2.0))})}; invoke(t53431, NM(2), SITE(33549), t53432, uint32_t(1)); }); });
(void)({ const Value t53433 = l_27702; ({ const Value t53434[] = {listed({X_27707, add(f3184(X_27707, world_27692), Value(6.2))})}; invoke(t53433, NM(2), SITE(33550), t53434, uint32_t(1)); }); });
{ double e_27710 = 0.0;
for (; (e_27710 <= 12.0); (e_27710 = (e_27710 + 1.0))) {
{
double H6_27711 = (6.2 + (e_27710 * 2.4));
(void)({ const Value t53436 = l_27702; ({ const Value t53437[] = {listed({add(X_27707, Value((d_27708 * ({ double t53439 = ((0.4 + (H6_27711 * 0.16)) + (1.3 * num(({ const Value t53438[] = {get(h4_27699, NM(106), SITE(33551)), Value((7700.0 + u_27709)), Value((H6_27711 / 5.0))}; call(G.noise_225, undefined, t53438, uint32_t(3)); })))); (t53439 - (truthy(e_27710) ? 0.0 : 0.4)); })))), add(f3184(X_27707, world_27692), Value(H6_27711))})}; invoke(t53436, NM(2), SITE(33552), t53437, uint32_t(1)); }); });
}
} }
return undefined;
}
// G16 90250
Value f3190(double X_27736, Value world_27724) { 
return ({ const Value t53525 = world_27724; ({ const Value t53526[] = {Value(X_27736)}; invoke(t53525, NM(40), SITE(33599), t53526, uint32_t(1)); }); });
}
// P14 90457
Value f3208(Value q2_27878, Value K_27871, Value L3_27876) { 
return ({ const Value t53819 = K_27871; ({ const Value t53820[] = {({ const Value t53821 = L3_27876; ({ const Value t53822[] = {q2_27878}; invoke(t53821, NM(267), SITE(33805), t53822, uint32_t(1)); }); }), get(L3_27876, NM(78), SITE(33806)), Value(0.12)}; invoke(t53819, NM(234), SITE(33807), t53820, uint32_t(3)); }); });
}
Value w3208(const Call& c) { (void)c; const Value K_27871 = c.fn->held_()[0]; const Value L3_27876 = c.fn->held_()[1]; return Value(f3208(c[0], K_27871, L3_27876)); }
// e 92745
Value f3329(double q2_28791, double X_28783, double m3_28778, Value Y_28739, Value N8_28735, Value dx_28737, Value i0_28734) { 
return add(f3327((X_28783 + (q2_28791 / m3_28778)), Y_28739, N8_28735, dx_28737, i0_28734), Value(0.5));
}
// y 94400
double f3377(double h4_29130, Value base10_29112, double u_29109) { 
return (num(base10_29112) - ((h4_29130 / 1000.0) * u_29109));
}
// function 95194
Value w3445(const Call& c) { (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double w_29716 = num(c.fn->held_()[1]);  Value __29730 = c[0]; Value e_29731 = c[1]; 
return listed({listed({a2_29715, Value((0.3 + (num(e_29731) * 0.34)))}), listed({add(a2_29715, Value(w_29716)), Value((0.3 + (num(e_29731) * 0.34)))})});
}
// function 97022
Value w3620(const Call& c) { (void)c;   const double y_30956 = num(c.fn->held_()[0]); const double a2_30946 = num(c.fn->held_()[1]); const Value L__30954 = c.fn->held_()[2]; const Value w_30950 = c.fn->held_()[3]; const Value K_30944 = c.fn->held_()[4]; const Value e_30955 = c.fn->held_()[5]; const Value s2_30948 = c.fn->held_()[6]; const double d_30957 = num(c.fn->held_()[7]);  Value i_30967 = c[0]; 
return listed({listed({Value(f3619((0.2 + (num(i_30967) * 0.17)), a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618((0.2 + (num(i_30967) * 0.17)), K_30944, e_30955, s2_30948, d_30957, L__30954)) + 0.28))}), listed({Value(f3619((0.24 + (num(i_30967) * 0.17)), a2_30946, L__30954, w_30950)), Value((y_30956 + f3618((0.2 + (num(i_30967) * 0.17)), K_30944, e_30955, s2_30948, d_30957, L__30954)))}), listed({Value(f3619((0.2 + (num(i_30967) * 0.17)), a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618((0.2 + (num(i_30967) * 0.17)), K_30944, e_30955, s2_30948, d_30957, L__30954)) - 0.28))})});
}
// function 100994
Value w3674(const Call& c) { (void)c;     Value q2_31409 = c[0]; 
return Value((truthy(get(q2_31409, NM(1666), SITE(38231))) ? 1.0 : 0.0));
}
// function 104797
Value w3848(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32807 = c[0]; Value X_32808 = c[1]; Value h4_32809 = c[2]; 
for (Walk t64173(listed({listed({L3_32652, Value(1.0), Value(0.0)}), listed({R3_32653, Value((-1.0)), Value(1.0)})})); t64173.next();) { const Value t64174 = listOf(t64173.now()); Value e_32810 = element(t64174, 0.0); Value g_32811 = element(t64174, 1.0); Value j_32812 = element(t64174, 2.0);
if (less(({ const Value t64175[] = {j_32812}; call(h4_32809, undefined, t64175, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_32813 = ((0.7 + (1.3 * num(({ const Value t64176[] = {j_32812, Value(1.0)}; call(h4_32809, undefined, t64176, uint32_t(2)); })))) * num(g_32811)); double l_32814 = (5.0 + (7.0 * num(({ const Value t64177[] = {j_32812, Value(2.0)}; call(h4_32809, undefined, t64177, uint32_t(2)); })))); Value x_32815 = add(X_32808, Value((4.0 * num(({ const Value t64178[] = {j_32812, Value(3.0)}; call(h4_32809, undefined, t64178, uint32_t(2)); })))));
for (Walk t64179(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t64179.next();) { const Value t64180 = listOf(t64179.now()); Value k_32816 = element(t64180, 0.0); Value c2_32817 = element(t64180, 1.0); Value z_32818 = element(t64180, 2.0);
{
(void)({ const Value t64181 = out10_32651; ({ const Value t64182[] = {made(SHAPE(586), {listed({listed({add(x_32815, Value(((l_32814 * (1.0 - num(k_32816))) * 0.4))), e_32810}), listed({add(x_32815, Value((l_32814 * num(k_32816)))), e_32810}), listed({add(x_32815, Value(((l_32814 * num(k_32816)) * 0.74))), add(e_32810, Value(((w_32813 * num(k_32816)) * 0.7)))}), listed({add(x_32815, Value((l_32814 * (0.2 + (0.2 * (1.0 - num(k_32816))))))), add(e_32810, Value((w_32813 * num(k_32816))))})}), c2_32817, z_32818, j_32812})}; invoke(t64181, NM(2), SITE(39259), t64182, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// cut3 105010
Value f3884(Value s2_33005, Value p_32993) { Globals& G = *now_; 
Value lo_33006 = Value(1000000000.0); Value hi_33007 = Value((-1000000000.0));
{ double i_33008 = 0.0;
for (; ({ double t64463 = i_33008; less(Value(t64463), lengthOf(p_32993, SITE(39381)), 0); }); (i_33008 = (i_33008 + 1.0))) {
{
Value q2_33009 = element(p_32993, i_33008); Value r_33010 = element(p_32993, ({ double t64464 = (i_33008 + 1.0); Jmod(t64464, num(lengthOf(p_32993, SITE(39382)))); })); double d_33011 = ({ Value t64465 = element(r_33010, 0.0); (num(t64465) - num(element(q2_33009, 0.0))); });
if ((std::fabs(d_33011) < 0.000001)) {
{
if ((std::fabs((num(element(q2_33009, 0.0)) - num(s2_33005))) < 0.002)) {
{
(void)(lo_33006 = ({ const Value t64466[] = {lo_33006, element(q2_33009, 1.0), element(r_33010, 1.0)}; call(G.min10_3331, undefined, t64466, uint32_t(3)); }));
(void)(hi_33007 = ({ const Value t64467[] = {hi_33007, element(q2_33009, 1.0), element(r_33010, 1.0)}; call(G.max10_3332, undefined, t64467, uint32_t(3)); }));
}
}
continue;
}
}
double u_33012 = ((num(s2_33005) - num(element(q2_33009, 0.0))) / d_33011);
if (((u_33012 < (-0.000001)) || (u_33012 > (1.0 + 0.000001)))) {
continue;
}
Value o_33013 = ({ Value t64469 = element(q2_33009, 1.0); add(t64469, Value((({ Value t64468 = element(r_33010, 1.0); (num(t64468) - num(element(q2_33009, 1.0))); }) * u_33012))); });
(void)(lo_33006 = ({ const Value t64470[] = {lo_33006, o_33013}; call(G.min10_3331, undefined, t64470, uint32_t(2)); }));
(void)(hi_33007 = ({ const Value t64471[] = {hi_33007, o_33013}; call(G.max10_3332, undefined, t64471, uint32_t(2)); }));
}
} }
return (({ Value t64472 = hi_33007; less(t64472, lo_33006, 3); }) ? listed({lo_33006, hi_33007}) : null);
}
// way3 105048
Value f3887(double i_33041, double k_33042, Value X_33032) { 
Value a2_33043 = element(X_33032, i_33041); Value b_33044 = element(X_33032, k_33042);
if ((!truthy(a2_33043) || !truthy(b_33044))) {
return null;
}
double x_33045 = ({ Value t64503 = element(b_33044, 0.0); (num(t64503) - num(element(a2_33043, 0.0))); }); double z_33046 = ({ Value t64504 = element(b_33044, 2.0); (num(t64504) - num(element(a2_33043, 2.0))); }); double d_33047 = ({ const double t64505 = Jhypot(x_33045, z_33046); truthy(t64505) ? t64505 : 1.0; });
return listed({Value(((-z_33046) / d_33047)), Value((x_33045 / d_33047))});
}
// function 107679
Value w4009(const Call& c) { (void)c;   const Value w_33818 = c.fn->held_()[0];  Value v_33838 = c[0]; 
return Value(less(v_33838, Value((num(w_33818) * 1.1)), 1));
}
// function 107839
Value w4045(const Call& c) { (void)c;     Value e_34008 = c[0]; 
return element(e_34008, 1.0);
}
// afar 108161
Value f4079(Value i_34253, Value a2_34254, Value what_34255) { Globals& G = *now_; 
Value f3_34256 = get(i_34253, NM(381), SITE(41248)); Value H6_34257 = ({ const Value t66715[] = {what_34255}; call(G.hintOf_3439, undefined, t66715, uint32_t(1)); });
(void)f4064(f3_34256);
Value phi_34258 = ({ const Value t66716 = get(H6_34257, NM(363), SITE(41249)); !t66716.none() ? t66716 : Value(0.62); }); double cs2_34259 = std::cos(num(phi_34258)); double sn_34260 = std::sin(num(phi_34258)); double fx2_34261 = std::sin(num(a2_34254)); double fz_34262 = (-std::cos(num(a2_34254))); double rx_34263 = std::cos(num(a2_34254)); double rz_34264 = std::sin(num(a2_34254)); Value ex_34265 = listed({Value(((cs2_34259 * fx2_34261) + (sn_34260 * rx_34263))), Value(((cs2_34259 * fz_34262) + (sn_34260 * rz_34264)))}); Value eb_34266 = listed({Value((((-cs2_34259) * rx_34263) + (sn_34260 * fx2_34261))), Value((((-cs2_34259) * rz_34264) + (sn_34260 * fz_34262)))}); Value at14_34267 = Value(function(w4080, "at14", 3, {ex_34265, eb_34266}, 2));
return made(SHAPE(603), {ex_34265, eb_34266, listed({Value(rx_34263), Value(rz_34264)}), Value(function(w4081, "body", 1, {at14_34267, ex_34265, eb_34266, H6_34257}, 2)), Value(function(w4082, "sheet", 2, {at14_34267, ex_34265, eb_34266}, 2))});
}
// P14 108994
Value f4136(double a2_34625, double b_34626, double h0_34627, double h1_34628, Value c2_34629, double z_34630, Value K_34612, Value x_34622, Value e_34623) { if (missing(z_34630)) z_34630 = 0.0; 
return ({ const Value t67390 = K_34612; ({ const Value t67391[] = {add(x_34622, Value(a2_34625)), add(x_34622, Value(b_34626)), Value(h0_34627), Value(h1_34628), Value((num(e_34623) - z_34630)), c2_34629}; invoke(t67390, NM(341), SITE(41764), t67391, uint32_t(6)); }); });
}
// function 112737
Value w4325(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35755 = c.fn->held_()[0]; const double k_35758 = num(c.fn->held_()[1]);  Value e_35762 = c[0]; Value j_35763 = c[1]; 
return ({ const Value t69223[] = {e_35762, element(get(r_35755, NM(115), SITE(42888)), j_35763), Value(k_35758)}; call(G.mix3_221, undefined, t69223, uint32_t(3)); });
}
// function 112918
Value w4355(const Call& c) { (void)c;   const Value p_35980 = c.fn->held_()[0];  Value v_35987 = c[0]; Value e_35988 = c[1]; 
return Value((num(element(p_35980, e_35988)) - num(v_35987)));
}
// function 113124
Value w4400(const Call& c) { (void)c;   const Value pipes_36118 = c.fn->held_()[0]; const Value t_36184 = c.fn->held_()[1];  Value x2_36185 = c[0]; Value y2_36186 = c[1]; Value r4_36187 = c[2]; Value t70560 = c[3]; if (t70560.undef()) t70560 = r4_36187; Value ry_36188 = t70560; Value t70561 = c[4]; if (t70561.undef()) t70561 = Value(true); Value both_36189 = t70561; 
(void)({ const Value t70562 = pipes_36118; ({ const Value t70563[] = {listed({x2_36185, y2_36186, r4_36187, ry_36188, both_36189})}; invoke(t70562, NM(2), SITE(43668), t70563, uint32_t(1)); }); });
(void)({ const Value t70564[] = {x2_36185, y2_36186, r4_36187, ry_36188, both_36189}; call(t_36184, undefined, t70564, uint32_t(5)); });
return undefined;
}
// function 113471
Value w4468(const Call& c) { (void)c;   const Value base10_36337 = c.fn->held_()[0];  Value __36535 = c[0]; Value i_36536 = c[1]; 
return add(base10_36337, i_36536);
}
// function 116154
Value w4591(const Call& c) { (void)c;     Value v_37231 = c[0]; 
return Value((num(v_37231) * 0.7));
}
// function 133618
Value w4669(const Call& c) { (void)c;     Value n4_37674 = c[0]; 
return Value((num(n4_37674) * 0.5));
}
// function 140807
Value w4725(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  const Value t73758 = listOf(c[0]); Value X_38145 = element(t73758, 0.0); Value Y_38146 = element(t73758, 1.0); Value n3_38147 = c[1]; 
return ({ const Value t73759 = x_38106; const Value t73760 = element(t73759, (truthy(n3_38147) ? TX(102) : TX(103))); ({ Arr* t73761 = array(1); spread(t73761, ({ const Value t73762[] = {X_38145, Value((num(Y_38146) - 0.5))}; call(P14_38121, undefined, t73762, uint32_t(2)); })); const Value t73761r = call(t73760, t73759, t73761->a, uint32_t(t73761->n)); keep(t73761); t73761r; }); });
}
// function 140816
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_38156 = c.fn->held_()[0]; const Value g_38158 = c.fn->held_()[1]; const Value s2_38157 = c.fn->held_()[2]; const Value pale2_38160 = c.fn->held_()[3]; const Value x_38148 = c.fn->held_()[4]; const Value k_38150 = c.fn->held_()[5]; const Value cx_38151 = c.fn->held_()[6]; const Value cy_38152 = c.fn->held_()[7];  const Value t73796 = listOf(c[0]); Value X_38164 = element(t73796, 0.0); Value Y_38165 = element(t73796, 1.0); Value big3_38166 = element(t73796, 2.0); Value n3_38167 = c[1]; 
double N8_38168 = 11.0; double L3_38169 = (((22.0 + (46.0 * Jmin(1.0, num(h4_38156)))) * num(big3_38166)) * num(g_38158)); Value ray_38170 = Value(array());
{ double i_38171 = 0.0;
for (; (i_38171 < N8_38168); (i_38171 = (i_38171 + 1.0))) {
{
double a2_38172 = ({ double t73802 = (({ double t73801 = i_38171; (t73801 + (0.7 * num(({ const Value t73798[] = {Value(({ double t73800 = ({ double t73799 = i_38171; (t73799 + (num(n3_38167) * 31.0)); }); (t73800 + (num(element(s2_38157, 5.0)) * 9.0)); }))}; call(G.rand_4285, undefined, t73798, uint32_t(1)); })))); }) / N8_38168); (t73802 * G.TAU63_4282); }); double l_38173 = (L3_38169 * (0.45 + (0.75 * num(({ const Value t73803[] = {Value(({ double t73805 = ({ double t73804 = (i_38171 * 3.0); (t73804 + (num(n3_38167) * 17.0)); }); (t73805 + (num(element(s2_38157, 4.0)) * 9.0)); }))}; call(G.rand_4285, undefined, t73803, uint32_t(1)); }))))); Value pts3_38174 = listed({listed({X_38164, Y_38165})});
{ double q2_38175 = 1.0;
for (; (q2_38175 < 5.0); (q2_38175 = (q2_38175 + 1.0))) {
(void)({ const Value t73807 = pts3_38174; ({ const Value t73808[] = {listed({add(X_38164, Value((({ double t73811 = (std::cos((a2_38172 + ((num(({ const Value t73809[] = {add(Value(({ double t73810 = (i_38171 * 7.0); (t73810 + q2_38175); })), n3_38167)}; call(G.rand_4285, undefined, t73809, uint32_t(1)); })) - 0.5) * 0.28))) * l_38173); (t73811 * q2_38175); }) / 4.0))), add(Y_38165, Value((({ double t73814 = (std::sin((a2_38172 + ((num(({ const Value t73812[] = {add(Value(({ double t73813 = (i_38171 * 9.0); (t73813 + q2_38175); })), n3_38167)}; call(G.rand_4285, undefined, t73812, uint32_t(1)); })) - 0.5) * 0.28))) * l_38173); (t73814 * q2_38175); }) / 4.0)))})}; invoke(t73807, NM(2), SITE(45394), t73808, uint32_t(1)); }); });
} }
(void)({ const Value t73815 = ray_38170; ({ const Value t73816[] = {pts3_38174}; invoke(t73815, NM(2), SITE(45395), t73816, uint32_t(1)); }); });
}
} }
for (Walk t73817(listed({listed({Value(0.12), TX(2635), Value(0.2)}), listed({Value(0.0), glue({TX(85), pale2_38160, TX(1), add(pale2_38160, Value(6.0)), TX(1), add(pale2_38160, Value(10.0)), TX(2636)}), Value(0.13)})})); t73817.next();) { const Value t73818 = listOf(t73817.now()); Value o_38176 = element(t73818, 0.0); Value c2_38177 = element(t73818, 1.0); Value W8_38178 = element(t73818, 2.0);
{
(void)({ const Value t73819 = c2_38177; set(x_38148, NM(158), t73819, SITE(45396)); t73819; });
(void)({ const double t73820 = Jmax(0.6, (num(W8_38178) * num(k_38150))); set(x_38148, NM(162), Value(t73820), SITE(45397)); t73820; });
(void)({ const Value t73821 = x_38148; invoke(t73821, NM(159), SITE(45398), nullptr, uint32_t(0)); });
for (Walk t73822(ray_38170); t73822.next();) { Value r_38179 = t73822.now();
(void)({ const Value t73823 = r_38179; ({ const Value t73824[] = {Value(function(w4729, "", 2, {x_38148, o_38176, cx_38151, k_38150, cy_38152}, 2))}; invoke(t73823, NM(21), SITE(45399), t73824, uint32_t(1)); }); });
}
{ double q2_38183 = 1.0;
for (; (q2_38183 < 4.0); (q2_38183 = (q2_38183 + 1.0))) {
{ double i_38184 = 0.0;
for (; (i_38184 < N8_38168); (i_38184 = (i_38184 + 1.0))) {
if (less(({ const Value t73827[] = {add(Value(({ double t73828 = (i_38184 * 13.0); (t73828 + (q2_38183 * 5.0)); })), n3_38167)}; call(G.rand_4285, undefined, t73827, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_38185 = ({ Value t73829 = element(ray_38170, i_38184); element(t73829, q2_38183); }); Value b_38186 = ({ Value t73830 = element(ray_38170, Jmod((i_38184 + 1.0), N8_38168)); element(t73830, q2_38183); });
(void)({ const Value t73831 = x_38148; ({ Arr* t73832 = array(1); spread(t73832, ({ Value t73833 = add(element(a2_38185, 0.0), o_38176); f4727(t73833, Value((num(element(a2_38185, 1.0)) - num(o_38176))), cx_38151, k_38150, cy_38152); })); const Value t73832r = invoke(t73831, NM(166), SITE(45400), t73832->a, uint32_t(t73832->n)); keep(t73832); t73832r; }); });
(void)({ const Value t73834 = x_38148; ({ Arr* t73835 = array(1); spread(t73835, ({ Value t73836 = add(element(b_38186, 0.0), o_38176); f4727(t73836, Value((num(element(b_38186, 1.0)) - num(o_38176))), cx_38151, k_38150, cy_38152); })); const Value t73835r = invoke(t73834, NM(165), SITE(45401), t73835->a, uint32_t(t73835->n)); keep(t73835); t73835r; }); });
}
}
} }
} }
(void)({ const Value t73837 = x_38148; invoke(t73837, NM(163), SITE(45402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73838 = glue({TX(85), pale2_38160, TX(1), add(pale2_38160, Value(6.0)), TX(1), add(pale2_38160, Value(10.0)), TX(1364)}); set(x_38148, NM(25), t73838, SITE(45403)); t73838; });
(void)({ const Value t73839 = x_38148; invoke(t73839, NM(159), SITE(45404), nullptr, uint32_t(0)); });
{ double i_38187 = 0.0;
for (; (i_38187 < N8_38168); (i_38187 = (i_38187 + 1.0))) {
{
Value r_38188 = element(element(ray_38170, i_38187), 1.0);
(void)({ const Value t73841 = x_38148; const Value t73842 = element(t73841, (truthy(i_38187) ? TX(102) : TX(103))); ({ Arr* t73843 = array(1); spread(t73843, ({ Value t73844 = add(X_38164, Value(((num(element(r_38188, 0.0)) - num(X_38164)) * 0.5))); f4727(t73844, add(Y_38165, Value(((num(element(r_38188, 1.0)) - num(Y_38165)) * 0.5))), cx_38151, k_38150, cy_38152); })); const Value t73843r = call(t73842, t73841, t73843->a, uint32_t(t73843->n)); keep(t73843); t73843r; }); });
}
} }
(void)({ const Value t73845 = x_38148; invoke(t73845, NM(161), SITE(45405), nullptr, uint32_t(0)); });
return undefined;
}
// function 145913
Value w4785(const Call& c) { (void)c;   const Value was_38463 = c.fn->held_()[0];  Value q3_38469 = c[0]; 
return Value(({ Value t74415 = get(q3_38469, NM(22), SITE(45788)); !equal(t74415, ({ Value t74413; t74413 = ({ const Value t74414 = was_38463; if (t74414.none()) goto L74412; get(t74414, NM(22), SITE(45789)); }); L74412: t74413; })); }));
}
// luck 151314
Value f4825(Value n3_38706, Box* die2_38574, Value s2_38700, Value now4_38701) { 
return ({ const Value t74827[] = {({ const Value t74828 = get(s2_38700, NM(106), SITE(46254)); truthy(t74828) ? t74828 : Value(1.0); }), now4_38701, n3_38706}; call(die2_38574->v, undefined, t74827, uint32_t(3)); });
}
// act2 154474
Value w5072(const Call& c) { Globals& G = *now_; (void)c;     Value s0_39497 = c[0]; Value name_39498 = c[1]; Value x_39499 = restArgs(c, 2); 
Value s2_39500 = ({ const Value t77048[] = {s0_39497}; call(global(NM(1974), SITE(48277)), undefined, t77048, uint32_t(1)); });
(void)({ Arr* t77049 = array(3); t77049->push(s2_39500); t77049->push(name_39498); spread(t77049, x_39499); const Value t77049r = call(G.run7_6790, undefined, t77049->a, uint32_t(t77049->n)); keep(t77049); t77049r; });
return s2_39500;
}
// function 155548
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value c2_39929 = c[0]; 
return ({ const Value t79007[] = {s2_39873, ({ Obj* t79008 = object(1); copyInto(t79008, c2_39929); Value{t79008}; })}; call(G.guard_4858, undefined, t79007, uint32_t(2)); });
}
// car3 156221
Value f5222(Value more7_39992, Value p2_39979, Value i_39966, double at14_39981, double g_39982, double S37_39970, Value coat3_39967, Value A3_39969) { if (missing(more7_39992)) more7_39992 = Value(object()); 
return ({ const Value t79283 = p2_39979; ({ const Value t79284[] = {i_39966, Value(at14_39981), Value(g_39982), Value(S37_39970), ({ Obj* t79285 = object(3); t79285->put(NM(1021), coat3_39967); t79285->put(NM(1085), Value((((({ Value t79286 = get(p2_39979, NM(135), SITE(50501)); (num(t79286) * num(lengthOf(A3_39969, SITE(50502)))); }) * S37_39970) > 90.0) ? 2.0 : 1.0))); copyInto(t79285, more7_39992); Value{t79285}; })}; invoke(t79283, NM(930), SITE(50503), t79284, uint32_t(5)); }); });
}
// function 156706
Value w5294(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40246 = c[0]; 
return ({ const Value t79777[] = {p3_40246, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1628), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3855), TX(2)})})}; call(G.tins_1540, undefined, t79777, uint32_t(2)); });
}
// at 158453
Value w5431(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40749 = num(c.fn->held_()[0]); const Value clear2_40750 = c.fn->held_()[1]; const Value far7_40751 = c.fn->held_()[2]; const Value d_40748 = c.fn->held_()[3]; const Value mx_40752 = c.fn->held_()[4]; const Value G16_40743 = c.fn->held_()[5]; const Value i1_40744 = c.fn->held_()[6]; const Value i2_40745 = c.fn->held_()[7]; const Value H1_40746 = c.fn->held_()[8]; const Value H22_40747 = c.fn->held_()[9];  Value t_40756 = c[0]; 
bool old3_40757 = less(t_40756, Value(3.75), 0); Value y_40758 = (old3_40757 ? ({ const Value t80865[] = {Value(y02_40749), clear2_40750, ({ const Value t80866[] = {t_40756, Value(0.3), Value(2.1)}; call(G.S17_4946, undefined, t80866, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80865, uint32_t(3)); }) : ({ const Value t80867[] = {clear2_40750, Value(y02_40749), ({ const Value t80868[] = {t_40756, Value(5.4), Value(7.0)}; call(G.S17_4946, undefined, t80868, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80867, uint32_t(3)); })); double dx_40759 = (old3_40757 ? (1.5 * num(({ const Value t80869[] = {t_40756, Value(2.3), Value(3.7)}; call(G.S17_4946, undefined, t80869, uint32_t(3)); }))) : (less(t_40756, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t80870[] = {t_40756, Value(3.8), Value(5.3)}; call(G.S17_4946, undefined, t80870, uint32_t(3)); })))) : (1.2 * num(({ const Value t80871[] = {t_40756, Value(7.5), Value(8.6)}; call(G.S17_4946, undefined, t80871, uint32_t(3)); }))))); Value pull2_40760 = ({ const Value t80874 = ({ const Value t80872[] = {t_40756, Value(0.3), Value(2.1)}; call(G.on4_4947, undefined, t80872, uint32_t(3)); }); truthy(t80874) ? t80874 : ({ const Value t80873[] = {t_40756, Value(5.4), Value(7.0)}; call(G.on4_4947, undefined, t80873, uint32_t(3)); }); }); Value a2_40761 = add(far7_40751, Value((num(d_40748) * 0.07))); Value turn5_40762 = ({ const Value t80875[] = {t_40756, Value(9.7), Value(10.6)}; call(G.on4_4947, undefined, t80875, uint32_t(3)); }); bool run9_40763 = less(t_40756, Value(10.6), 1);
Value m3_40764 = undefined;
if (less(t_40756, Value(8.7), 0)) {
{
(void)(m3_40764 = made(SHAPE(855), {TX(2885), add(mx_40752, Value((truthy(pull2_40760) ? 0.0 : ({ double t80877 = (num(d_40748) * 0.2); (t80877 * num(({ const Value t80876[] = {Value(dx_40759), Value(0.0), Value(1.0)}; call(G.S17_4946, undefined, t80876, uint32_t(3)); }))); })))), Value((-num(d_40748))), t_40756, TX(4082)}));
if (truthy(pull2_40760)) {
(void)({ const Value t80878[] = {m3_40764, a2_40761, t_40756}; call(G.haul2_4999, undefined, t80878, uint32_t(3)); });
}
}
} else {
(void)(m3_40764 = ({ Value t80879 = listed({listed({Value(8.7), add(far7_40751, Value((num(d_40748) * 0.55))), TX(4082)}), listed({Value(9.0), add(far7_40751, Value((num(d_40748) * 0.55))), TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), add(far7_40751, Value((num(d_40748) * 1.3))), TX(662)}), listed({Value(10.7), add(far7_40751, Value((num(d_40748) * 1.3))), TX(662)}), listed({Value(11.4), add(far7_40751, Value((num(d_40748) * 1.3))), TX(974)})}); f5320(t_40756, TX(2885), t80879, made(SHAPE(183), {Value((-num(d_40748)))})); }));
}
double gx_40765 = ({ Value t80880 = get(G16_40743, NM(128), SITE(51433)); (num(t80880) - (num(d_40748) * 0.9)); }); Value g_40766 = ({ Value t80881 = (less(t_40756, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_40765), TX(941)})}) : listed({listed({Value(7.1), Value(gx_40765), TX(941)}), listed({Value(8.9), Value(gx_40765), TX(61), Value(object())}), listed({Value(9.6), Value((gx_40765 - (num(d_40748) * 0.6))), TX(662)}), listed({Value(11.3), Value((gx_40765 - (num(d_40748) * 0.6))), TX(974)})})); f5320(t_40756, TX(3315), t80881, made(SHAPE(872), {d_40748, Value(1.0)})); });
return made(SHAPE(873), {made(SHAPE(874), {Value(less(t_40756, Value(8.7), 0)), Value(less(t_40756, Value(7.2), 0)), Value((truthy(turn5_40762) ? (std::sin((num(t_40756) * 24.0)) * 0.018) : (run9_40763 ? ({ double t80882 = (std::sin((num(t_40756) * 61.0)) * 0.012); (t80882 * (1.0 + (2.0 * std::exp(((-(num(t_40756) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40763)}), Value(less(t_40756, Value(8.7), 0)), listed({m3_40764, g_40766}), (less(t_40756, Value(8.7), 0) ? listed({({ const Value t80883[] = {G16_40743, (old3_40757 ? i1_40744 : (less(t_40756, Value(7.2), 0) ? i2_40745 : ({ 0.0; undefined; }))), y_40758, ({ Value t80884 = get(G16_40743, NM(1915), SITE(51434)); add(t80884, Value((num(d_40748) * dx_40759))); }), (old3_40757 ? H1_40746 : H22_40747), t_40756, Value((truthy(pull2_40760) ? 1.0 : 0.0)), made(SHAPE(875), {Value((0.03 * std::sin((num(t_40756) * 4.0)))), Value((old3_40757 && equal(i1_40744, ({ const Value t80885[] = {get(G16_40743, NM(110), SITE(51435))}; call(G.bodyOf_87, undefined, t80885, uint32_t(1)); }))))}), d_40748}; call(G.slung_4998, undefined, t80883, uint32_t(9)); })}) : Value(array())), (truthy(pull2_40760) ? listed({({ const Value t80886[] = {({ Value t80887 = get(G16_40743, NM(1915), SITE(51436)); add(t80887, Value((num(d_40748) * 0.1))); }), a2_40761, t_40756}; call(G.handchain_5001, undefined, t80886, uint32_t(3)); })}) : Value(array())), (run9_40763 ? made(SHAPE(771), {Value((num(t_40756) - 10.6))}) : null)});
}
// function 161192
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_41590 = truthy(c.fn->held_()[0]); const double s2_41591 = num(c.fn->held_()[1]); const Value t_41589 = c.fn->held_()[2];  Value p2_41603 = c[0]; 
return ({ const Value t83119[] = {p2_41603, Value((second2_41590 && (s2_41591 > 3.7))), t_41589}; call(G.wreck2_5096, undefined, t83119, uint32_t(3)); });
}
// function 164167
Value w5887(const Call& c) { (void)c;     Value a3_42348 = c[0]; Value b2_42349 = c[1]; 
return Value(({ Value t84490 = element(a3_42348, 1.0); (num(t84490) - num(element(b2_42349, 1.0))); }));
}
// dx 164363
Value f5902(Value t_42437, Value G16_42425, Value go4_42433) { Globals& G = *now_; 
return ({ const Value t84640[] = {G16_42425, Value((num(t_42437) - num(go4_42433)))}; call(G.away_5243, undefined, t84640, uint32_t(2)); });
}
// at 164470
Value w5930(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42512 = c.fn->held_()[0]; const Value b_42513 = c.fn->held_()[1]; const double cut3_42514 = num(c.fn->held_()[2]); const Value e_42511 = c.fn->held_()[3];  Value t_42517 = c[0]; 
double j_42518 = (0.006 * std::sin((num(t_42517) * 88.0))); Value men_42519 = listed({made(SHAPE(921), {TX(2880), a2_42512, Value((-1.0)), (less(t_42517, Value(4.0), 0) ? TX(941) : TX(816)), t_42517}), made(SHAPE(921), {TX(4339), add(a2_42512, Value(1.2)), Value((-1.0)), (less(t_42517, Value(3.2), 0) ? TX(762) : TX(4364)), t_42517})});
if (!equal(b_42513, TX(2880))) {
(void)({ const Value t84819 = men_42519; ({ const Value t84820[] = {made(SHAPE(1011), {b_42513, add(a2_42512, Value(0.56)), Value((-1.0)), (less(t_42517, Value(3.4), 0) ? TX(941) : TX(816)), Value(Jmax(0.0, (num(t_42517) - 3.4))), Value(1.0)})}; invoke(t84819, NM(2), SITE(53840), t84820, uint32_t(1)); }); });
}
return made(SHAPE(1014), {made(SHAPE(1015), {Value(1.0), Value(true), Value(j_42518)}), men_42519, made(SHAPE(897), {({ const Value t84821[] = {t_42517, Value((cut3_42514 - 0.4)), Value((cut3_42514 + 1.0))}; call(G.S35_5253, undefined, t84821, uint32_t(3)); })}), Value(function(w5931, "fx", 2, {t_42517, e_42511}, 2))});
}
// cup2 164494
Value f5937(Value c2_42543, Value d_42544) { Globals& G = *now_; 
const Value t84844 = c2_42543; needObject(t84844); Value P14_42545 = get(t84844, NM(633), SITE(53861)); Value G16_42546 = get(t84844, NM(425), SITE(53862)); bool first3_42547 = equal(get(d_42544, NM(56), SITE(53863)), TX(4592)); Value a2_42548 = ({ const Value t84845[] = {P14_42545, Value(1.75)}; call(G.spot5_5259, undefined, t84845, uint32_t(2)); }); double h4_42549 = (first3_42547 ? 0.17 : 0.44); double t1_42550 = 1.1; double up6_42551 = 2.7; double off3_42552 = 5.2; double len2_42553 = 8.4; Value shots_42554 = listed({Value(3.5), Value(4.5)}); Value hx7_42555 = add(a2_42548, Value(0.38)); double down5_42556 = std::sqrt((((first3_42547 ? 1.62 : 1.66) + (0.86 * h4_42549)) / 4.9));
return made(SHAPE(920), {Value(len2_42553), Value(function(w5938, "view", 1, {G16_42546, a2_42548}, 2)), ({ Arr* t84846 = array(3); t84846->push(listed({Value(0.5), TX(4424), (first3_42547 ? TX(4595) : TX(4596))})); t84846->push(listed({Value(3.0), TX(4429), TX(4597)})); spread(t84846, (first3_42547 ? Value(array()) : listed({listed({Value(6.2), TX(2884), TX(4598)})}))); Value{t84846}; }), ({ Arr* t84847 = array(4); spread(t84847, (first3_42547 ? listed({listed({Value((t1_42550 + 1.1)), TX(965), Value(2.0)})}) : listed({listed({Value(2.8), TX(4593)}), listed({Value((off3_42552 + 0.5)), TX(732), Value(0.0), Value(0.4)})}))); t84847->push(listed({element(shots_42554, 0.0), TX(1212), Value(0.0), Value(0.7)})); t84847->push(listed({element(shots_42554, 1.0), TX(1212), Value(0.0), Value(0.7)})); t84847->push(listed({Value((off3_42552 + down5_42556)), TX(3937), Value((-5.0)), Value(0.6)})); Value{t84847}; }), Value(function(w5939, "at", 1, {a2_42548, Value(t1_42550), Value(off3_42552), Value(up6_42551), Value(first3_42547), hx7_42555, Value(h4_42549), shots_42554, d_42544, P14_42545}, 0))});
}
Value w5937(const Call& c) { (void)c;  return Value(f5937(c[0], c[1])); }
// party 164555
Value f5953(Value c2_42610, Value d_42611) { Globals& G = *now_; 
const Value t84913 = c2_42610; needObject(t84913); Value P14_42612 = get(t84913, NM(633), SITE(53893)); Value G16_42613 = get(t84913, NM(425), SITE(53894)); Value a2_42614 = ({ const Value t84914[] = {P14_42612, Value(2.2)}; call(G.spot5_5259, undefined, t84914, uint32_t(2)); }); double tall2_42615 = (((less(get(G16_42613, NM(2180), SITE(53895)), Value(1.3), 1) || less(get(G16_42613, NM(428), SITE(53896)), Value(1.6), 1)) || equal(get(G16_42613, NM(428), SITE(53897)), Value(true))) ? 0.0 : 1.0); double len2_42616 = 13.8; double A3_42617 = 5.3; double B12_42618 = 8.3; Value table10_42619 = add(a2_42614, Value(0.98)); Value view10_42620 = listed({Value((num(add(add(get(G16_42613, NM(534), SITE(53898)), a2_42614), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(885), {Value(len2_42616), listed({Value(A3_42617), Value(B12_42618)}), Value(function(w5954, "view", 1, {Value(A3_42617), Value(B12_42618), P14_42612, view10_42620}, 2)), listed({listed({Value(0.6), TX(2884), TX(4598)}), listed({Value(2.2), TX(2886), TX(4605)}), listed({Value((B12_42618 + 0.8)), TX(2885), TX(4606)})}), listed({listed({Value(0.2), TX(4593), Value((-2.0))}), listed({Value((B12_42618 + 0.9)), TX(1204), Value(3.0), Value(0.7), Value((B12_42618 + 3.0))}), listed({Value(11.8), TX(732), Value(0.0), Value(0.6)})}), Value(function(w5955, "at", 1, {Value(B12_42618), G16_42613, Value(tall2_42615), a2_42614, Value(A3_42617), table10_42619, P14_42612, d_42611}, 0))});
}
// createElement 11
Value w6101(const Call& c) { (void)c;   const Value el2_43175 = c.fn->held_()[0]; const Value no_43174 = c.fn->held_()[1];  Value k_43176 = c[0]; 
return (equal(k_43176, TX(18)) ? ({ const Value t87379[] = {Value(1.0), Value(1.0)}; construct(global(NM(2427), SITE(56475)), t87379, uint32_t(2)); }) : f6098(no_43174));
}
// fingerTime 309
Value w6142(const Call& c) { (void)c;     Value e_43243 = c[0]; 
return ({ const Value t87629 = ({ Value t87627; t87627 = ({ const Value t87628 = get(e_43243, NM(2458), SITE(56729)); if (t87628.none()) goto L87626; get(t87628, NM(2449), SITE(56730)); }); L87626: t87627; }); truthy(t87629) ? t87629 : get(e_43243, NM(2448), SITE(56731)); });
}
// label 470
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value x_43296 = c[0]; Value t_43297 = c[1]; Value px3_43298 = c[2]; Value py2_43299 = c[3]; Value t87802 = c[4]; if (t87802.undef()) t87802 = Value(11.0); Value size2_43300 = t87802; Value t87803 = c[5]; if (t87803.undef()) t87803 = get(G.C_30, NM(250), SITE(56931)); Value color_43301 = t87803; Value t87804 = c[6]; if (t87804.undef()) t87804 = TX(12); Value align_43302 = t87804; Value t87805 = c[7]; if (t87805.undef()) t87805 = Value(500.0); Value w_43303 = t87805; 
(void)({ const Value t87807 = ({ const Value t87806[] = {size2_43300, w_43303}; call(G.F_31, undefined, t87806, uint32_t(2)); }); set(x_43296, NM(24), t87807, SITE(56932)); t87807; });
(void)({ const Value t87808 = color_43301; set(x_43296, NM(25), t87808, SITE(56933)); t87808; });
(void)({ const Value t87809 = align_43302; set(x_43296, NM(28), t87809, SITE(56934)); t87809; });
(void)({ const Value t87810 = x_43296; ({ const Value t87811[] = {t_43297, px3_43298, py2_43299}; invoke(t87810, NM(29), SITE(56935), t87811, uint32_t(3)); }); });
(void)({ const Value t87812 = TX(12); set(x_43296, NM(28), t87812, SITE(56936)); t87812; });
return undefined;
}
// Y 976
Value w6240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_43625 = num(c.fn->held_()[0]); const Value k_43624 = c.fn->held_()[1]; const double H6_43612 = num(c.fn->held_()[2]);  Value v_43630 = c[0]; 
return Value((y02_43625 - (num(({ const Value t88515[] = {Value((num(v_43630) / num(element(get(self, NM(13), SITE(57573)), k_43624))))}; call(G.clamp_34, undefined, t88515, uint32_t(1)); })) * (H6_43612 - 20.0))));
}
// Y 1035
double f6251(Value r_43676, Value h4_43663, double foot8_43665, Value red_43666) { 
return ({ double t88580 = (num(h4_43663) - foot8_43665); (t88580 - ({ double t88579 = (num(r_43676) / (num(red_43666) * 1.08)); (t88579 * ((num(h4_43663) - foot8_43665) - 6.0)); })); });
}
// live 1177
Value w6269(const Call& c) { (void)c;   const Value fuel2_43690 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value num22_43693 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value clamp52_43686 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_43812 = c[0]; Value S37_43813 = c[1]; Value D9_43814 = c[2]; Value v_43815 = c[3]; 
Value t_43816 = get(v_43815, NM(122), SITE(57720));
(void)({ const Value t88726 = listed({({ const Value t88723[] = {t_43816, D9_43814}; call(fuel2_43690, undefined, t88723, uint32_t(2)); }), ({ const Value t88724[] = {t_43816}; call(oilP2_43687, undefined, t88724, uint32_t(1)); }), ({ const Value t88725[] = {t_43816}; call(water5_43689, undefined, t88725, uint32_t(1)); })}); ({ const Value t88727[] = {Value(function(w6270, "", 2, {p_43812}, 2))}; invoke(t88726, NM(21), SITE(57721), t88727, uint32_t(1)); }); });
(void)({ const Value t88728[] = {p_43812, get(v_43815, NM(899), SITE(57722)), Value(69.0), Value(63.0), Value(18.0), TX(5169), Value(40.0)}; call(num22_43693, undefined, t88728, uint32_t(7)); });
(void)({ Value t88731 = get(v_43815, NM(35), SITE(57723)); f6254(p_43812, t88731, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t88729 = v_43815; ({ const Value t88730[] = {TX(5169), TX(5177)}; invoke(t88729, NM(239), SITE(57724), t88730, uint32_t(2)); }); }), undefined, SOFT8_43702); });
(void)({ const Value t88732 = p_43812; ({ const Value t88733[] = {Value(69.0), Value(27.0), ({ const Value t88734[] = {Value(((-130.0) + (260.0 * num(f6259(v_43815, f6255(D9_43814, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t88734, uint32_t(1)); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88732, NM(552), SITE(57725), t88733, uint32_t(8)); }); });
(void)({ const Value t88735 = p_43812; ({ const Value t88736[] = {Value(69.0), Value(27.0), Value(9.0), TX(5180)}; invoke(t88735, NM(231), SITE(57726), t88736, uint32_t(4)); }); });
(void)({ const Value t88737 = p_43812; ({ const Value t88738[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88737, NM(47), SITE(57727), t88738, uint32_t(5)); }); });
(void)({ const Value t88739 = p_43812; ({ const Value t88740[] = {Value((-69.0)), Value(27.0), ({ const Value t88741 = p_43812; ({ const Value t88742[] = {S37_43813, get(v_43815, NM(0), SITE(57728))}; invoke(t88741, NM(1385), SITE(57729), t88742, uint32_t(2)); }); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88739, NM(552), SITE(57730), t88740, uint32_t(8)); }); });
(void)({ const Value t88743 = p_43812; ({ const Value t88744[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5180)}; invoke(t88743, NM(231), SITE(57731), t88744, uint32_t(4)); }); });
(void)({ const Value t88745 = p_43812; ({ const Value t88746[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88745, NM(47), SITE(57732), t88746, uint32_t(5)); }); });
return undefined;
}
// function 1600
Value w6302(const Call& c) { (void)c;   const Value p_43995 = c.fn->held_()[0]; const Value dim12_44001 = c.fn->held_()[1]; const Value W8_44000 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3];  const Value t89386 = listOf(c[0]); Value n3_44002 = element(t89386, 0.0); Value s2_44003 = element(t89386, 1.0); Value f3_44004 = element(t89386, 2.0); Value i_44005 = c[1]; 
double y_44006 = ((-35.0) + (num(i_44005) * 34.0));
bool low9_44007 = less(get(p_43995, NM(135), SITE(58103)), Value(0.82), 0);
(void)({ const Value t89387 = p_43995; ({ const Value t89388[] = {n3_44002, Value((-131.0)), Value((low9_44007 ? (y_44006 + 6.0) : (y_44006 - 1.0))), Value((low9_44007 ? 9.0 : 7.0)), dim12_44001, made(SHAPE(1130), {TX(12), Value(30.0), Value(9.0)})}; invoke(t89387, NM(596), SITE(58104), t89388, uint32_t(6)); }); });
if (!low9_44007) {
(void)({ const Value t89389 = p_43995; ({ const Value t89390[] = {s2_44003, Value((-131.0)), Value((y_44006 + 11.0)), Value(10.0), W8_44000, made(SHAPE(1131), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t89389, NM(37), SITE(58105), t89390, uint32_t(6)); }); });
}
(void)({ const Value t89391 = p_43995; ({ const Value t89392[] = {Value((-131.0)), Value((y_44006 + 19.0)), Value(32.0), Value(2.2), TX(5377)}; invoke(t89391, NM(214), SITE(58106), t89392, uint32_t(5)); }); });
(void)({ const Value t89393 = p_43995; ({ const Value t89394[] = {Value((-131.0)), Value((y_44006 + 19.0)), Value((32.0 * num(({ const Value t89395[] = {f3_44004}; call(clamp52_43686, undefined, t89395, uint32_t(1)); })))), Value(2.2), ((equal(n3_44002, TX(5131)) ? less(f3_44004, Value(0.12), 0) : less(f3_44004, Value(0.92), 1)) ? TX(5369) : W8_44000)}; invoke(t89393, NM(214), SITE(58107), t89394, uint32_t(5)); }); });
return undefined;
}
// max 2522
Value w6372(const Call& c) { (void)c;      
return Value(9000.0);
}
// volt 4488
Value w6536(const Call& c) { (void)c;     Value t_45538 = c[0]; 
return Value((truthy(get(t_45538, NM(2321), SITE(60114))) ? 0.72 : (truthy(get(t_45538, NM(1394), SITE(60113))) ? 0.52 : 0.0)));
}
// constructor 6419
Value w6711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46370 = c[0]; 
(void)({ const Value t95512 = ({ const Value t95511[] = {el2_46370}; construct(G.Surface_48, t95511, uint32_t(1)); }); set(self, NM(77), t95512, SITE(61911)); t95512; });
(void)({ const Value t95513 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t95513, SITE(61912)); t95513; });
(void)({ const Value t95514 = null; set(self, NM(565), t95514, SITE(61913)); t95514; });
(void)({ const double t95515 = 0.0; set(self, NM(30), Value(t95515), SITE(61914)); t95515; });
(void)({ const double t95523 = ({ const double t95522 = ({ const double t95521 = ({ const double t95520 = ({ const double t95519 = ({ const double t95518 = ({ const double t95517 = ({ const double t95516 = 0.0; set(self, NM(1998), Value(t95516), SITE(61915)); t95516; }); set(self, NM(1443), Value(t95517), SITE(61916)); t95517; }); set(self, NM(363), Value(t95518), SITE(61917)); t95518; }); set(self, NM(835), Value(t95519), SITE(61918)); t95519; }); set(self, NM(2541), Value(t95520), SITE(61919)); t95520; }); set(self, NM(420), Value(t95521), SITE(61920)); t95521; }); set(self, NM(2542), Value(t95522), SITE(61921)); t95522; }); set(self, NM(115), Value(t95523), SITE(61922)); t95523; });
return self;
}
// css 6888
Value w6755(const Call& c) { (void)c;     Value v_46638 = c[0]; Value t96161 = c[1]; if (t96161.undef()) t96161 = Value(1.0); Value a2_46639 = t96161; 
return glue({TX(85), ({ const Value t96162 = v_46638; ({ const Value t96163[] = {Value(function(w6756, "", 1, {}, 2))}; invoke(t96162, NM(16), SITE(62621), t96163, uint32_t(1)); }); }), TX(1), a2_46639, TX(21)});
}
// known 8502
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value land_47465 = c[0]; 
if (truthy(get(land_47465, NM(2640), SITE(64442)))) {
return undefined;
}
(void)({ const bool t98131 = true; set(land_47465, NM(2640), Value(t98131), SITE(64443)); t98131; });
for (Walk t98132(({ const Value t98134 = global(NM(50), SITE(64444)); ({ const Value t98135[] = {({ const Value t98137 = ({ Value t98136 = G.TOWNS_246; element(t98136, get(land_47465, NM(49), SITE(64445))); }); truthy(t98137) ? t98137 : Value(object()); })}; invoke(t98134, NM(51), SITE(64446), t98135, uint32_t(1)); }); })); t98132.next();) { const Value t98133 = listOf(t98132.now()); Value id_47466 = element(t98133, 0.0); Value q2_47467 = element(t98133, 1.0);
{
Value R3_47468 = ({ Value t98139; t98139 = ({ const Value t98140 = get(land_47465, NM(392), SITE(64447)); if (t98140.none()) goto L98138; element(t98140, id_47466); }); L98138: t98139; });
if (!truthy(R3_47468)) {
continue;
}
(void)({ const Value t98142 = R3_47468; Value t98141 = get(t98142, NM(72), SITE(64448)); if (t98141.none()) { t98141 = get(q2_47467, NM(72), SITE(64450)); set(t98142, NM(72), t98141, SITE(64449)); } t98141; });
if (truthy(({ const Value t98143 = get(q2_47467, NM(2641), SITE(64451)); !truthy(t98143) ? t98143 : Value(!truthy(get(R3_47468, NM(407), SITE(64452)))); }))) {
(void)({ const Value t98145 = R3_47468; Value t98144 = get(t98145, NM(2641), SITE(64453)); if (t98144.none()) { t98144 = get(q2_47467, NM(2641), SITE(64455)); set(t98145, NM(2641), t98144, SITE(64454)); } t98144; });
}
}
}
return undefined;
}
// to 9521
Value w7036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47945 = c[0]; 
double d_47946 = (num(t_47945) - num(({ const Value t99017 = get(self, NM(122), SITE(65187)); !t99017.none() ? t99017 : t_47945; })));
(void)({ const Value t99018 = t_47945; set(self, NM(122), t99018, SITE(65188)); t99018; });
(void)({ const double t99019 = (((d_47946 > 0.0) && (d_47946 < 0.3)) ? d_47946 : 0.0); set(self, NM(2414), Value(t99019), SITE(65189)); t99019; });
({ const Value t99020 = self; const Value t99022 = get(t99020, NM(115), SITE(65190)); const double t99023 = (num(t99022) + 1.0); set(t99020, NM(115), Value(t99023), SITE(65191)); t99023; });
if (less(get(get(self, NM(235), SITE(65192)), NM(177), SITE(65193)), Value(400.0), 1)) {
(void)({ const Value t99024 = get(self, NM(235), SITE(65194)); invoke(t99024, NM(178), SITE(65195), nullptr, uint32_t(0)); });
}
return self;
}
// burg 11706
Value w7155(const Call& c) { Globals& G = *now_; (void)c;     Value K_48429 = c[0]; Value i_48430 = c[1]; Value T4_48431 = c[2]; 
const Value t99781 = T4_48431; needObject(t99781); Value r_48432 = get(t99781, NM(126), SITE(65760)); double m3_48433 = (Jmax(num(get(T4_48431, NM(235), SITE(65761))), 0.4) * 1.45); double flip4_48434 = (less(({ const Value t99782[] = {Value(1.0)}; call(r_48432, undefined, t99782, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_48435 = ({ const Value t99783[] = {K_48429, get(T4_48431, NM(83), SITE(65762)), add(get(T4_48431, NM(8), SITE(65763)), Value(3.0)), Value(m3_48433), get(T4_48431, NM(48), SITE(65764)), Value(flip4_48434)}; call(G.pen_463, undefined, t99783, uint32_t(6)); }); Value stone2_48436 = listed({({ const Value t99784 = T4_48431; ({ const Value t99785[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t99784, NM(240), SITE(65765), t99785, uint32_t(1)); }); }), ({ const Value t99786 = K_48429; ({ const Value t99787[] = {G.WARM5_460, Value((0.32 * num(({ const Value t99788 = get(K_48429, NM(171), SITE(65766)); ({ const Value t99789[] = {({ const Value t99790[] = {Value(8.0)}; call(r_48432, undefined, t99790, uint32_t(1)); })}; invoke(t99788, NM(264), SITE(65767), t99789, uint32_t(1)); }); }))))}; invoke(t99786, NM(233), SITE(65768), t99787, uint32_t(2)); }); })}); Value slate_48437 = (less(get(K_48429, NM(332), SITE(65771)), Value(0.4), 1) ? ({ const Value t99791 = T4_48431; ({ const Value t99792[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99791, NM(240), SITE(65769), t99792, uint32_t(1)); }); }) : ({ const Value t99793 = T4_48431; ({ const Value t99794[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t99793, NM(240), SITE(65770), t99794, uint32_t(1)); }); }));
(void)({ const double t99795 = 0.8; set(get(K_48429, NM(128), SITE(65772)), NM(162), Value(t99795), SITE(65773)); t99795; });
(void)({ const Value t99796 = P14_48435; ({ const Value t99797[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_48431, NM(1288), SITE(65774))}; invoke(t99796, NM(245), SITE(65775), t99797, uint32_t(2)); }); });
(void)({ const Value t99798 = P14_48435; ({ const Value t99799[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_48436}; invoke(t99798, NM(245), SITE(65776), t99799, uint32_t(2)); }); });
(void)({ const Value t99800 = P14_48435; ({ const Value t99801[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_48436}; invoke(t99800, NM(82), SITE(65777), t99801, uint32_t(5)); }); });
(void)({ const Value t99802 = P14_48435; ({ const Value t99803[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_48437}; invoke(t99802, NM(245), SITE(65778), t99803, uint32_t(2)); }); });
(void)({ const Value t99804 = P14_48435; ({ const Value t99805[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_48436}; invoke(t99804, NM(82), SITE(65779), t99805, uint32_t(5)); }); });
(void)({ const Value t99806 = P14_48435; ({ const Value t99807[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_48437}; invoke(t99806, NM(245), SITE(65780), t99807, uint32_t(2)); }); });
(void)({ const Value t99808 = P14_48435; ({ const Value t99809[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_48436}; invoke(t99808, NM(82), SITE(65781), t99809, uint32_t(5)); }); });
for (Walk t99810(listed({Value((-9.3)), Value(0.6)})); t99810.next();) { Value a2_48438 = t99810.now();
{
(void)({ const Value t99811 = P14_48435; ({ const Value t99812[] = {a2_48438, Value(29.0), Value(3.2), Value(6.5), stone2_48436}; invoke(t99811, NM(82), SITE(65782), t99812, uint32_t(5)); }); });
(void)({ const Value t99813 = P14_48435; ({ const Value t99814[] = {listed({listed({Value((num(a2_48438) - 0.4)), Value(35.5)}), listed({add(a2_48438, Value(1.6)), Value(42.5)}), listed({add(a2_48438, Value(3.6)), Value(35.5)})}), slate_48437}; invoke(t99813, NM(245), SITE(65783), t99814, uint32_t(2)); }); });
}
}
(void)({ const Value t99815 = P14_48435; ({ const Value t99816[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_48437}; invoke(t99815, NM(245), SITE(65784), t99816, uint32_t(2)); }); });
(void)({ const Value t99817 = P14_48435; ({ const Value t99818[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_48436}; invoke(t99817, NM(82), SITE(65785), t99818, uint32_t(5)); }); });
(void)({ const Value t99819 = P14_48435; ({ const Value t99820[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_48437}; invoke(t99819, NM(245), SITE(65786), t99820, uint32_t(2)); }); });
(void)({ Value t99833 = get(K_48429, NM(128), SITE(65796)); ({ const Value t99832 = ({ const Value t99821 = K_48429; ({ const Value t99822[] = {({ const Value t99823 = K_48429; ({ const Value t99824[] = {({ const Value t99825 = K_48429; ({ const Value t99826[] = {({ const Value t99827 = get(K_48429, NM(171), SITE(65787)); ({ const Value t99828[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t99827, NM(267), SITE(65788), t99828, uint32_t(1)); }); }), get(get(K_48429, NM(171), SITE(65789)), NM(78), SITE(65790)), Value(0.4)}; invoke(t99825, NM(234), SITE(65791), t99826, uint32_t(3)); }); }), G.WARM5_460, Value((0.8 * num(({ const Value t99829 = get(K_48429, NM(171), SITE(65792)); ({ const Value t99830[] = {({ const Value t99831[] = {Value(9.0)}; call(r_48432, undefined, t99831, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t99829, NM(101), SITE(65793), t99830, uint32_t(4)); }); }))))}; invoke(t99823, NM(234), SITE(65794), t99824, uint32_t(3)); }); })}; invoke(t99821, NM(233), SITE(65795), t99822, uint32_t(1)); }); }); set(t99833, NM(25), t99832, SITE(65797)); t99832; }); });
for (Walk t99834(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t99834.next();) { const Value t99835 = listOf(t99834.now()); Value a2_48439 = element(t99835, 0.0); Value b_48440 = element(t99835, 1.0);
(void)({ const Value t99836 = get(K_48429, NM(128), SITE(65798)); ({ const Value t99837[] = {({ const Value t99838 = P14_48435; ({ const Value t99839[] = {a2_48439}; invoke(t99838, NM(83), SITE(65799), t99839, uint32_t(1)); }); }), ({ const Value t99840 = P14_48435; ({ const Value t99841[] = {b_48440}; invoke(t99840, NM(241), SITE(65800), t99841, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_48433))), Value(Jmax(1.1, (1.5 * m3_48433)))}; invoke(t99836, NM(44), SITE(65801), t99837, uint32_t(4)); }); });
}
return undefined;
}
// heartOf 12493
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value world_48876 = c[0]; Value lookAt3_48877 = c[1]; Value X_48878 = c[2]; 
double j_48879 = std::floor((num(X_48878) / G.J_506)); Value id_48880 = add(add(get(world_48876, NM(106), SITE(66515)), TX(115)), Value(j_48879));
Value m3_48881 = ({ const Value t101020 = G.hearts_505; ({ const Value t101021[] = {id_48880}; invoke(t101020, NM(176), SITE(66516), t101021, uint32_t(1)); }); });
if (!truthy(m3_48881)) {
{
(void)(m3_48881 = construct(global(NM(396), SITE(66517)), nullptr, uint32_t(0)));
Value used_48882 = Value(array());
{ Value x_48883 = Value(((j_48879 * G.J_506) + 1.0)); double n3_48884 = 0.0;
for (; (({ Value t101023 = x_48883; less(t101023, Value(((j_48879 + 1.0) * G.J_506)), 0); }) && (n3_48884 < 60.0)); (n3_48884 = (n3_48884 + 1.0))) {
{
Value c2_48885 = ({ const Value t101024 = world_48876; ({ const Value t101025[] = {x_48883}; invoke(t101024, NM(87), SITE(66518), t101025, uint32_t(1)); }); }); double mid5_48886 = (num(({ Value t101026 = get(c2_48885, NM(98), SITE(66519)); add(t101026, get(c2_48885, NM(75), SITE(66520))); })) / 2.0); Value look7_48887 = ({ const Value t101027[] = {Value(mid5_48886)}; call(lookAt3_48877, undefined, t101027, uint32_t(1)); });
if (truthy(({ const Value t101028 = look7_48887; !truthy(t101028) ? t101028 : element(G.HEARTS_504, look7_48887); }))) {
{
Value l_48888 = element(G.HEARTS_504, look7_48887); double at14_48889 = double(i32(({ Value t101030 = ({ const Value t101029[] = {get(world_48876, NM(106), SITE(66521)), Value(1830.0), Value(j_48879), Value(n3_48884)}; call(G.hash_224, undefined, t101029, uint32_t(4)); }); (num(t101030) * num(lengthOf(l_48888, SITE(66522)))); })) | i32(0.0)); Value turn5_48890 = ({ const Value t101031 = l_48888; ({ const Value t101032[] = {Value(function(w7223, "", 2, {l_48888, Value(at14_48889)}, 2))}; invoke(t101031, NM(16), SITE(66523), t101032, uint32_t(1)); }); }); Value k_48892 = ({ const Value t101033 = turn5_48890; ({ const Value t101034[] = {Value(function(w7225, "", 2, {used_48882}, 2))}; invoke(t101033, NM(498), SITE(66524), t101034, uint32_t(1)); }); });
(void)({ const Value t101035 = used_48882; ({ const Value t101036[] = {k_48892}; invoke(t101035, NM(2), SITE(66525), t101036, uint32_t(1)); }); });
(void)({ const Value t101037 = m3_48881; ({ const Value t101038[] = {get(c2_48885, NM(98), SITE(66526)), k_48892}; invoke(t101037, NM(179), SITE(66527), t101038, uint32_t(2)); }); });
}
}
(void)(x_48883 = add(get(c2_48885, NM(75), SITE(66528)), Value(1.0)));
}
} }
if (less(get(G.hearts_505, NM(177), SITE(66529)), Value(20.0), 1)) {
(void)({ const Value t101039 = G.hearts_505; invoke(t101039, NM(178), SITE(66530), nullptr, uint32_t(0)); });
}
(void)({ const Value t101040 = G.hearts_505; ({ const Value t101041[] = {id_48880, m3_48881}; invoke(t101040, NM(179), SITE(66531), t101041, uint32_t(2)); }); });
}
}
return ({ const Value t101046 = ({ const Value t101042 = m3_48881; ({ const Value t101043[] = {get(({ const Value t101044 = world_48876; ({ const Value t101045[] = {X_48878}; invoke(t101044, NM(87), SITE(66532), t101045, uint32_t(1)); }); }), NM(98), SITE(66533))}; invoke(t101042, NM(176), SITE(66534), t101043, uint32_t(1)); }); }); truthy(t101046) ? t101046 : TX(4819); });
}
// function 12780
Value w7248(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_48995 = c.fn->held_()[0];  Value K_48996 = c[0]; Value n3_48997 = c[1]; Value z_48998 = c[2]; Value i0_48999 = c[3]; Value N8_49000 = c[4]; Value x02_49001 = c[5]; Value dx_49002 = c[6]; Value SP_49003 = c[7]; Value Y_49004 = c[8]; 
(void)({ const Value t101293[] = {K_48996, n3_48997, z_48998, i0_48999, N8_49000, x02_49001, dx_49002, SP_49003, Y_49004}; call(first3_48995, undefined, t101293, uint32_t(9)); });
Value A3_49005 = ({ Value t101294 = get(K_48996, NM(372), SITE(66705)); element(t101294, get(K_48996, NM(373), SITE(66706))); }); Value B12_49006 = ({ Value t101295 = get(K_48996, NM(372), SITE(66707)); element(t101295, get(K_48996, NM(375), SITE(66708))); });
if (!truthy(({ const Value t101298 = ({ const Value t101297 = ({ const Value t101296 = get(A3_49005, NM(2661), SITE(66709)); truthy(t101296) ? t101296 : get(B12_49006, NM(2661), SITE(66710)); }); truthy(t101297) ? t101297 : get(A3_49005, NM(2662), SITE(66711)); }); truthy(t101298) ? t101298 : get(B12_49006, NM(2662), SITE(66712)); }))) {
return undefined;
}
Value q2_49007 = Value(function(w7249, "q2", 1, {}, 2));
if (truthy(({ const Value t101299 = get(A3_49005, NM(2662), SITE(66713)); truthy(t101299) ? t101299 : get(B12_49006, NM(2662), SITE(66714)); }))) {
{
if ((equal(z_48998, Value(480.0)) || equal(z_48998, Value(260.0)))) {
(void)f160(K_48996, made(SHAPE(1238), {Value((equal(z_48998, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7250, "sure", 1, {K_48996, z_48998}, 2)), add(Value(90.0), z_48998), Value(112.0), Value(true), Value(function(w7251, "has", 1, {}, 2)), G.blocks_521}));
}
if ((!truthy(get(A3_49005, NM(2661), SITE(66715))) && !truthy(get(B12_49006, NM(2661), SITE(66716))))) {
return undefined;
}
}
}
if ((equal(z_48998, Value(900.0)) || equal(z_48998, Value(480.0)))) {
(void)f160(K_48996, made(SHAPE(1238), {Value((equal(z_48998, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7252, "sure", 1, {K_48996, z_48998}, 2)), add(Value(90.0), z_48998), Value(112.0), Value(true), q2_49007, G.blocks_521}));
}
if (equal(z_48998, Value(150.0))) {
(void)f160(K_48996, made(SHAPE(426), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_49007, G.oldfront_520}));
}
if (equal(z_48998, Value(53.0))) {
(void)f160(K_48996, made(SHAPE(1239), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_49007, G.promenade_522}));
}
return undefined;
}
// function 12823
Value w7260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49042 = c.fn->held_()[0]; const Value i_49043 = c.fn->held_()[1];  Value z_49044 = c[0]; 
(void)({ const Value t101381[] = {K_49042, add(get(i_49043, NM(77), SITE(66768)), Value(40.0)), z_49044, TX(946), TX(6476)}; call(G.cab_527, undefined, t101381, uint32_t(5)); });
for (Walk t101382(listed({Value(0.0), Value(1.0)})); t101382.next();) { Value e_49045 = t101382.now();
{
Value P14_49046 = f126(K_49042, made(SHAPE(33), {({ const Value t101383 = K_49042; ({ const Value t101384[] = {Value(({ double t101385 = (num(get(i_49043, NM(77), SITE(66769))) - 40.0); (t101385 + (num(e_49045) * 26.0)); })), z_49044}; invoke(t101383, NM(296), SITE(66770), t101384, uint32_t(2)); }); }), add(({ const Value t101386 = K_49042; ({ const Value t101387[] = {({ const Value t101388 = get(K_49042, NM(78), SITE(66771)); ({ const Value t101389[] = {Value(({ double t101390 = (num(get(i_49043, NM(77), SITE(66772))) - 40.0); (t101390 + (num(e_49045) * 26.0)); })), z_49044}; invoke(t101388, NM(53), SITE(66773), t101389, uint32_t(2)); }); }), z_49044}; invoke(t101386, NM(297), SITE(66774), t101387, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t101391 = get(K_49042, NM(181), SITE(66775)); (num(t101391) / num(add(z_49044, get(K_49042, NM(285), SITE(66776))))); })), ({ const Value t101392[] = {K_49042, z_49044}; call(G.matAt_511, undefined, t101392, uint32_t(2)); }), ({ const Value t101393 = K_49042; ({ const Value t101394[] = {get(K_49042, NM(48), SITE(66777)), Value(0.5)}; invoke(t101393, NM(233), SITE(66778), t101394, uint32_t(2)); }); }), Value(function(w7261, "r", 1, {i_49043, e_49045}, 2))}), undefined);
(void)({ const Value t101395 = P14_49046; ({ const Value t101396[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t101395, NM(82), SITE(66779), t101396, uint32_t(5)); }); });
(void)({ const Value t101397 = P14_49046; ({ const Value t101398[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t101399 = K_49042; ({ const Value t101400[] = {({ const Value t101401 = K_49042; ({ const Value t101402[] = {({ const Value t101403 = get(K_49042, NM(171), SITE(66780)); ({ const Value t101404[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t101403, NM(267), SITE(66781), t101404, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101405 = get(K_49042, NM(171), SITE(66782)); ({ const Value t101406[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101405, NM(101), SITE(66783), t101406, uint32_t(4)); }); }))))}; invoke(t101401, NM(234), SITE(66784), t101402, uint32_t(3)); }); })}; invoke(t101399, NM(233), SITE(66785), t101400, uint32_t(1)); }); })}; invoke(t101397, NM(82), SITE(66786), t101398, uint32_t(5)); }); });
(void)({ const Value t101407 = P14_49046; ({ const Value t101408[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t101407, NM(245), SITE(66787), t101408, uint32_t(2)); }); });
(void)({ const Value t101409 = P14_49046; ({ const Value t101410[] = {(truthy(e_49045) ? TX(6477) : TX(6478)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t101409, NM(37), SITE(66788), t101410, uint32_t(4)); }); });
}
}
return undefined;
}
// veil4 13846
Value f7338(double a2_49575, double b0_49576, double b1_49577, double w0_49578, double w1_49579, Value c2_49527, Value X_49531, Value r_49533, Value m3_49530, Value y_49532) { Globals& G = *now_; 
(void)({ const Value t102776 = c2_49527; invoke(t102776, NM(159), SITE(67714), nullptr, uint32_t(0)); });
{ double e_49580 = 0.0;
for (; (e_49580 <= 6.0); (e_49580 = (e_49580 + 1.0))) {
{
double u_49581 = (e_49580 / 6.0);
(void)({ const Value t102778 = c2_49527; ({ const Value t102779[] = {add(X_49531, Value(((((a2_49575 - (w0_49578 / 2.0)) - (((w1_49579 - w0_49578) / 2.0) * u_49581)) - (0.5 * num(({ const Value t102780[] = {Value(50.0), Value(e_49580)}; call(r_49533, undefined, t102780, uint32_t(2)); })))) * num(m3_49530)))), Value((num(y_49532) - (num(({ const Value t102781[] = {Value(b0_49576), Value(b1_49577), Value(u_49581)}; call(G.mix3_221, undefined, t102781, uint32_t(3)); })) * num(m3_49530))))}; invoke(t102778, NM(165), SITE(67715), t102779, uint32_t(2)); }); });
}
} }
{ double e_49582 = 6.0;
for (; (e_49582 >= 0.0); (e_49582 = (e_49582 - 1.0))) {
{
double u_49583 = (e_49582 / 6.0);
(void)({ const Value t102783 = c2_49527; ({ const Value t102784[] = {add(X_49531, Value(((((a2_49575 + (w0_49578 / 2.0)) + (((w1_49579 - w0_49578) / 2.0) * u_49583)) + (0.5 * num(({ const Value t102785[] = {Value(51.0), Value(e_49582)}; call(r_49533, undefined, t102785, uint32_t(2)); })))) * num(m3_49530)))), Value((num(y_49532) - (num(({ const Value t102786[] = {Value(b0_49576), Value(b1_49577), Value(u_49583)}; call(G.mix3_221, undefined, t102786, uint32_t(3)); })) * num(m3_49530))))}; invoke(t102783, NM(165), SITE(67716), t102784, uint32_t(2)); }); });
}
} }
(void)({ const Value t102787 = c2_49527; invoke(t102787, NM(164), SITE(67717), nullptr, uint32_t(0)); });
(void)({ const Value t102788 = c2_49527; invoke(t102788, NM(161), SITE(67718), nullptr, uint32_t(0)); });
return undefined;
}
// hill2 13889
Value f7340(double d_49608, Value c2_49598, Value X_49602, double w_49604, Value m3_49601, Value y_49603, double h4_49605, double top2_49606, Value i_49596, Value K_49595, Value L3_49600, Value T4_49597, Value css12_49599) { Globals& G = *now_; 
(void)({ const Value t102835 = c2_49598; invoke(t102835, NM(159), SITE(67755), nullptr, uint32_t(0)); });
(void)({ const Value t102836 = c2_49598; ({ const Value t102837[] = {add(X_49602, Value((((d_49608 * w_49604) * 0.55) * num(m3_49601)))), add(y_49603, Value((8.0 * num(m3_49601))))}; invoke(t102836, NM(166), SITE(67756), t102837, uint32_t(2)); }); });
(void)({ const Value t102838 = c2_49598; ({ const Value t102839[] = {add(X_49602, Value((((d_49608 * w_49604) * 0.8) * num(m3_49601)))), Value((num(y_49603) - ((h4_49605 * 0.5) * num(m3_49601))))}; invoke(t102838, NM(165), SITE(67757), t102839, uint32_t(2)); }); });
(void)({ const Value t102840 = c2_49598; ({ const Value t102841[] = {add(X_49602, Value((((d_49608 * w_49604) * 0.97) * num(m3_49601)))), Value((top2_49606 - (3.0 * num(m3_49601))))}; invoke(t102840, NM(165), SITE(67758), t102841, uint32_t(2)); }); });
{ double e_49611 = 1.0;
for (; (e_49611 <= 6.0); (e_49611 = (e_49611 + 1.0))) {
(void)({ const Value t102843 = c2_49598; ({ const Value t102844[] = {add(X_49602, Value(((d_49608 * (w_49604 + (e_49611 * 34.0))) * num(m3_49601)))), Value((top2_49606 - (({ double t102848 = ({ double t102846 = (10.0 + (26.0 * std::sin((e_49611 * 0.52)))); (t102846 - (({ double t102845 = e_49611; (t102845 * e_49611); }) * 1.6)); }); (t102848 + (9.0 * num(({ const Value t102847[] = {add(get(i_49596, NM(106), SITE(67759)), Value(d_49608)), Value(5.0), Value((e_49611 * 1.3))}; call(G.noise_225, undefined, t102847, uint32_t(3)); })))); }) * num(m3_49601))))}; invoke(t102843, NM(165), SITE(67760), t102844, uint32_t(2)); }); });
} }
Value g_49609 = ({ const Value t102849 = c2_49598; ({ const Value t102850[] = {Value(0.0), Value(top2_49606), Value(0.0), add(y_49603, Value((8.0 * num(m3_49601))))}; invoke(t102849, NM(265), SITE(67761), t102850, uint32_t(4)); }); }); Value far7_49610 = ({ const Value t102851 = K_49595; ({ const Value t102852[] = {get(K_49595, NM(364), SITE(67762)), get(L3_49600, NM(274), SITE(67763)), get(T4_49597, NM(365), SITE(67764))}; invoke(t102851, NM(234), SITE(67765), t102852, uint32_t(3)); }); });
(void)({ const Value t102853 = g_49609; ({ const Value t102854[] = {Value(0.0), ({ const Value t102855[] = {K_49595, get(i_49596, NM(108), SITE(67766)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__551, undefined, t102855, uint32_t(3)); })}; invoke(t102853, NM(43), SITE(67767), t102854, uint32_t(2)); }); });
(void)({ const Value t102856 = g_49609; ({ const Value t102857[] = {Value(0.72), ({ const Value t102858[] = {K_49595, get(i_49596, NM(108), SITE(67768)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__551, undefined, t102858, uint32_t(3)); })}; invoke(t102856, NM(43), SITE(67769), t102857, uint32_t(2)); }); });
(void)({ const Value t102859 = g_49609; ({ const Value t102860[] = {Value(1.0), ({ const Value t102861[] = {far7_49610}; call(css12_49599, undefined, t102861, uint32_t(1)); })}; invoke(t102859, NM(43), SITE(67770), t102860, uint32_t(2)); }); });
(void)({ const Value t102862 = get(T4_49597, NM(48), SITE(67771)); set(c2_49598, NM(158), t102862, SITE(67772)); t102862; });
(void)({ const double t102863 = 0.8; set(c2_49598, NM(162), Value(t102863), SITE(67773)); t102863; });
(void)({ const Value t102864 = c2_49598; invoke(t102864, NM(163), SITE(67774), nullptr, uint32_t(0)); });
(void)({ const Value t102865 = c2_49598; ({ const Value t102866[] = {add(X_49602, Value(((d_49608 * (w_49604 + 260.0)) * num(m3_49601)))), add(y_49603, Value((8.0 * num(m3_49601))))}; invoke(t102865, NM(165), SITE(67775), t102866, uint32_t(2)); }); });
(void)({ const Value t102867 = c2_49598; invoke(t102867, NM(164), SITE(67776), nullptr, uint32_t(0)); });
(void)({ const Value t102868 = g_49609; set(c2_49598, NM(25), t102868, SITE(67777)); t102868; });
(void)({ const Value t102869 = c2_49598; invoke(t102869, NM(161), SITE(67778), nullptr, uint32_t(0)); });
return undefined;
}
// woodpile 14183
Value w7354(const Call& c) { Globals& G = *now_; (void)c;     Value K_49683 = c[0]; Value q2_49684 = c[1]; Value T4_49685 = c[2]; 
const Value t103055 = K_49683; needObject(t103055); Value c2_49686 = get(t103055, NM(128), SITE(67925)); const Value t103056 = T4_49685; needObject(t103056); Value x_49687 = get(t103056, NM(7), SITE(67926)); Value y_49688 = get(t103056, NM(8), SITE(67927)); Value m3_49689 = get(t103056, NM(235), SITE(67928)); Value fill_49690 = get(t103056, NM(161), SITE(67929)); Value ink_49691 = get(t103056, NM(239), SITE(67930)); double w_49692 = (3.0 + (2.4 * num(({ const Value t103057 = T4_49685; ({ const Value t103058[] = {Value(1.0)}; invoke(t103057, NM(126), SITE(67931), t103058, uint32_t(1)); }); }))));
(void)({ const Value t103059 = T4_49685; ({ const Value t103060[] = {x_49687, y_49688, Value((w_49692 * 0.55))}; invoke(t103059, NM(315), SITE(67932), t103060, uint32_t(3)); }); });
(void)({ const Value t103062 = ({ const Value t103061[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_49690, undefined, t103061, uint32_t(1)); }); set(c2_49686, NM(25), t103062, SITE(67933)); t103062; });
(void)({ const Value t103063 = c2_49686; invoke(t103063, NM(159), SITE(67934), nullptr, uint32_t(0)); });
(void)({ const Value t103064 = c2_49686; ({ const Value t103065[] = {Value((num(x_49687) - ((w_49692 / 2.0) * num(m3_49689)))), y_49688}; invoke(t103064, NM(166), SITE(67935), t103065, uint32_t(2)); }); });
(void)({ const Value t103066 = c2_49686; ({ const Value t103067[] = {Value((num(x_49687) - ((w_49692 / 2.0) * num(m3_49689)))), Value((num(y_49688) - (1.52 * num(m3_49689))))}; invoke(t103066, NM(165), SITE(67936), t103067, uint32_t(2)); }); });
(void)({ const Value t103068 = c2_49686; ({ const Value t103069[] = {add(x_49687, Value(((w_49692 / 2.0) * num(m3_49689)))), Value((num(y_49688) - (1.7 * num(m3_49689))))}; invoke(t103068, NM(165), SITE(67937), t103069, uint32_t(2)); }); });
(void)({ const Value t103070 = c2_49686; ({ const Value t103071[] = {add(x_49687, Value(((w_49692 / 2.0) * num(m3_49689)))), y_49688}; invoke(t103070, NM(165), SITE(67938), t103071, uint32_t(2)); }); });
(void)({ const Value t103072 = c2_49686; invoke(t103072, NM(161), SITE(67939), nullptr, uint32_t(0)); });
(void)({ const Value t103074 = ({ const Value t103073[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_49690, undefined, t103073, uint32_t(1)); }); set(c2_49686, NM(25), t103074, SITE(67940)); t103074; });
(void)({ const Value t103075 = ink_49691; set(c2_49686, NM(158), t103075, SITE(67941)); t103075; });
(void)({ const double t103076 = 0.5; set(c2_49686, NM(162), Value(t103076), SITE(67942)); t103076; });
{ double b_49693 = 0.0;
for (; (b_49693 < 5.0); (b_49693 = (b_49693 + 1.0))) {
{ double e_49694 = 0.0;
for (; (e_49694 < ((w_49692 / 0.3) - 1.35)); (e_49694 = (e_49694 + 1.0))) {
{
(void)({ const Value t103079 = c2_49686; invoke(t103079, NM(159), SITE(67943), nullptr, uint32_t(0)); });
(void)({ const Value t103080 = c2_49686; ({ const Value t103081[] = {add(x_49687, Value((({ double t103082 = ((((-w_49692) / 2.0) + 0.17) + (e_49694 * 0.3)); (t103082 + (double(i32(b_49693) & i32(1.0)) * 0.12)); }) * num(m3_49689)))), Value((num(y_49688) - ((0.16 + (b_49693 * 0.28)) * num(m3_49689)))), Value((0.13 * num(m3_49689))), Value(0.0), Value(G.TAU11_537)}; invoke(t103080, NM(175), SITE(67944), t103081, uint32_t(5)); }); });
(void)({ const Value t103083 = c2_49686; invoke(t103083, NM(161), SITE(67945), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103085 = ({ const Value t103084[] = {(less(get(K_49683, NM(332), SITE(67946)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_49690, undefined, t103084, uint32_t(1)); }); set(c2_49686, NM(25), t103085, SITE(67947)); t103085; });
(void)({ const Value t103086 = c2_49686; invoke(t103086, NM(159), SITE(67948), nullptr, uint32_t(0)); });
(void)({ const Value t103087 = c2_49686; ({ const Value t103088[] = {Value((num(x_49687) - (((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.5 * num(m3_49689))))}; invoke(t103087, NM(166), SITE(67949), t103088, uint32_t(2)); }); });
(void)({ const Value t103089 = c2_49686; ({ const Value t103090[] = {add(x_49687, Value((((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.7 * num(m3_49689))))}; invoke(t103089, NM(165), SITE(67950), t103090, uint32_t(2)); }); });
(void)({ const Value t103091 = c2_49686; ({ const Value t103092[] = {add(x_49687, Value((((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.86 * num(m3_49689))))}; invoke(t103091, NM(165), SITE(67951), t103092, uint32_t(2)); }); });
(void)({ const Value t103093 = c2_49686; ({ const Value t103094[] = {Value((num(x_49687) - (((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.68 * num(m3_49689))))}; invoke(t103093, NM(165), SITE(67952), t103094, uint32_t(2)); }); });
(void)({ const Value t103095 = c2_49686; invoke(t103095, NM(164), SITE(67953), nullptr, uint32_t(0)); });
(void)({ const Value t103096 = c2_49686; invoke(t103096, NM(161), SITE(67954), nullptr, uint32_t(0)); });
(void)({ const double t103097 = 0.8; set(c2_49686, NM(162), Value(t103097), SITE(67955)); t103097; });
(void)({ const Value t103098 = c2_49686; invoke(t103098, NM(163), SITE(67956), nullptr, uint32_t(0)); });
return undefined;
}
// forester 14740
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value K_49936 = c[0]; Value q2_49937 = c[1]; Value T4_49938 = c[2]; 
(void)({ const Value t104063 = G.littles2_556; ({ const Value t104064[] = {K_49936, q2_49937, T4_49938}; invoke(t104063, NM(2664), SITE(68700), t104064, uint32_t(3)); }); });
const Value t104065 = K_49936; needObject(t104065); Value c2_49939 = get(t104065, NM(128), SITE(68701)); const Value t104066 = T4_49938; needObject(t104066); Value m3_49940 = get(t104066, NM(235), SITE(68702));
{ double j_49941 = 0.0;
for (; (j_49941 < 4.0); (j_49941 = (j_49941 + 1.0))) {
{
const Value t104071 = listOf(({ const Value t104068 = T4_49938; ({ const Value t104069[] = {({ Value t104070 = add(get(q2_49937, NM(77), SITE(68703)), Value(5.0)); add(t104070, Value((Jmod(j_49941, 3.0) * 0.2))); })}; invoke(t104068, NM(53), SITE(68704), t104069, uint32_t(1)); }); })); Value x_49942 = element(t104071, 0.0); Value y_49943 = element(t104071, 1.0);
(void)({ const Value t104074 = ({ const Value t104072 = T4_49938; ({ const Value t104073[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t104072, NM(161), SITE(68705), t104073, uint32_t(1)); }); }); set(c2_49939, NM(158), t104074, SITE(68706)); t104074; });
(void)({ const double t104075 = Jmax(1.4, (0.34 * num(m3_49940))); set(c2_49939, NM(162), Value(t104075), SITE(68707)); t104075; });
(void)({ const Value t104076 = c2_49939; invoke(t104076, NM(159), SITE(68708), nullptr, uint32_t(0)); });
(void)({ const Value t104077 = c2_49939; ({ const Value t104078[] = {x_49942, Value((num(y_49943) - ((0.2 + (j_49941 * 0.34)) * num(m3_49940))))}; invoke(t104077, NM(166), SITE(68709), t104078, uint32_t(2)); }); });
(void)({ const Value t104079 = c2_49939; ({ const Value t104080[] = {add(x_49942, Value((6.0 * num(m3_49940)))), Value((num(y_49943) - ((0.2 + (j_49941 * 0.34)) * num(m3_49940))))}; invoke(t104079, NM(165), SITE(68710), t104080, uint32_t(2)); }); });
(void)({ const Value t104081 = c2_49939; invoke(t104081, NM(163), SITE(68711), nullptr, uint32_t(0)); });
(void)({ const Value t104084 = ({ const Value t104082 = T4_49938; ({ const Value t104083[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t104082, NM(161), SITE(68712), t104083, uint32_t(1)); }); }); set(c2_49939, NM(25), t104084, SITE(68713)); t104084; });
(void)({ const Value t104085 = get(T4_49938, NM(239), SITE(68714)); set(c2_49939, NM(158), t104085, SITE(68715)); t104085; });
(void)({ const double t104086 = 0.6; set(c2_49939, NM(162), Value(t104086), SITE(68716)); t104086; });
(void)({ const Value t104087 = c2_49939; invoke(t104087, NM(159), SITE(68717), nullptr, uint32_t(0)); });
(void)({ const Value t104088 = c2_49939; ({ const Value t104089[] = {x_49942, Value((num(y_49943) - ((0.2 + (j_49941 * 0.34)) * num(m3_49940)))), Value((0.1 * num(m3_49940))), Value((0.17 * num(m3_49940))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104088, NM(160), SITE(68718), t104089, uint32_t(7)); }); });
(void)({ const Value t104090 = c2_49939; invoke(t104090, NM(161), SITE(68719), nullptr, uint32_t(0)); });
(void)({ const Value t104091 = c2_49939; invoke(t104091, NM(163), SITE(68720), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104092 = K_49936; ({ const Value t104093[] = {add(get(q2_49937, NM(77), SITE(68721)), Value(4.2)), get(q2_49937, NM(108), SITE(68722)), made(SHAPE(1255), {TX(6565), TX(6566), Value(1.0), TX(6567), TX(625), Value(1.0)})}; invoke(t104092, NM(125), SITE(68723), t104093, uint32_t(3)); }); });
return undefined;
}
// function 16316
Value w7474(const Call& c) { (void)c;     Value v_50737 = c[0]; 
return Value((num(v_50737) * 0.9));
}
// port 16435
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50790 = c[0]; Value X_50791 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t106748[] = {sd_50790, Value(1421.0), Value((num(X_50791) / 2200.0))}; call(G.noise_225, undefined, t106748, uint32_t(3)); })))));
}
// sure 16802
Value w7530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51084 = c.fn->held_()[0]; const Value zz_51101 = c.fn->held_()[1]; const Value G16_51102 = c.fn->held_()[2];  Value g_51104 = c[0]; 
return ({ const Value t107404[] = {K_51084, zz_51101, g_51104, G16_51102}; call(G.kindAt_503, undefined, t107404, uint32_t(4)); });
}
// shade 16963
Value w7543(const Call& c) { (void)c;     Value sd_51170 = c[0]; Value e_51171 = c[1]; Value n3_51172 = c[2]; 
double v_51174 = f7544(e_51171, sd_51170, n3_51172);
return Value(((v_51174 == f7544(Value((num(e_51171) - 1.0)), sd_51170, n3_51172)) ? Jmod((v_51174 + 1.0), num(n3_51172)) : v_51174));
}
// maytree 18003
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51434 = c[0]; Value q2_51435 = c[1]; Value T4_51436 = c[2]; 
Value P14_51437 = f126(K_51434, T4_51436, undefined); double h4_51438 = 17.0;
{ double e_51439 = 0.0;
for (; (e_51439 < 17.0); (e_51439 = (e_51439 + 1.0))) {
(void)({ const Value t108045 = P14_51437; ({ const Value t108046[] = {listed({listed({listed({Value(0.0), Value(((e_51439 * h4_51438) / 17.0))}), listed({Value(0.0), Value((((e_51439 + 1.0) * h4_51438) / 17.0))})})}), (truthy(double(i32(e_51439) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_51436, NM(235), SITE(71184))))))}; invoke(t108045, NM(246), SITE(71185), t108046, uint32_t(3)); }); });
} }
for (Walk t108047(listed({listed({Value((h4_51438 - 1.4)), Value(0.9)}), listed({Value((h4_51438 - 3.4)), Value(1.3)})})); t108047.next();) { const Value t108048 = listOf(t108047.now()); Value b_51440 = element(t108048, 0.0); Value r_51441 = element(t108048, 1.0);
{
(void)({ const Value t108049 = get(P14_51437, NM(128), SITE(71186)); invoke(t108049, NM(159), SITE(71187), nullptr, uint32_t(0)); });
(void)({ const Value t108050 = get(P14_51437, NM(128), SITE(71188)); ({ const Value t108051[] = {({ const Value t108052 = P14_51437; ({ const Value t108053[] = {Value(0.0)}; invoke(t108052, NM(83), SITE(71189), t108053, uint32_t(1)); }); }), ({ const Value t108054 = P14_51437; ({ const Value t108055[] = {b_51440}; invoke(t108054, NM(241), SITE(71190), t108055, uint32_t(1)); }); }), Value((num(r_51441) * num(get(T4_51436, NM(235), SITE(71191))))), Value((0.3 * num(get(T4_51436, NM(235), SITE(71192))))), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t108050, NM(160), SITE(71193), t108051, uint32_t(7)); }); });
(void)({ Value t108059 = get(P14_51437, NM(128), SITE(71195)); ({ const Value t108058 = ({ const Value t108056 = T4_51436; ({ const Value t108057[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t108056, NM(161), SITE(71194), t108057, uint32_t(1)); }); }); set(t108059, NM(158), t108058, SITE(71196)); t108058; }); });
(void)({ Value t108061 = get(P14_51437, NM(128), SITE(71198)); ({ const double t108060 = Jmax(1.4, (0.26 * num(get(T4_51436, NM(235), SITE(71197))))); set(t108061, NM(162), Value(t108060), SITE(71199)); t108060; }); });
(void)({ const Value t108062 = get(P14_51437, NM(128), SITE(71200)); invoke(t108062, NM(163), SITE(71201), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108063 = P14_51437; ({ const Value t108064[] = {Value(0.0), Value((h4_51438 - 0.4)), Value(2.4), TX(105), Value(1.0)}; invoke(t108063, NM(261), SITE(71202), t108064, uint32_t(5)); }); });
{ double e_51442 = 0.0;
for (; (e_51442 < 5.0); (e_51442 = (e_51442 + 1.0))) {
for (Walk t108066(listed({Value((-1.0)), Value(1.0)})); t108066.next();) { Value d_51443 = t108066.now();
{
(void)({ const Value t108067 = P14_51437; ({ const Value t108068[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_51442 * 1.7)))}), listed({Value((num(d_51443) * 1.5)), Value((4.6 + (e_51442 * 1.7)))})})}), get(P14_51437, NM(239), SITE(71203)), Value(0.8)}; invoke(t108067, NM(246), SITE(71204), t108068, uint32_t(3)); }); });
(void)({ const Value t108069 = P14_51437; ({ const Value t108070[] = {Value((less(d_51443, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_51442 * 1.7))), Value(0.85), Value(0.9), ({ Value t108072 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t108072, Jmod(({ double t108071 = (e_51442 * 2.0); (t108071 + (less(d_51443, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t108069, NM(82), SITE(71205), t108070, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lookout 18311
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_51618 = c[0]; Value q2_51619 = c[1]; Value T4_51620 = c[2]; 
Value P14_51621 = f126(K_51618, T4_51620, undefined);
(void)({ const Value t108541 = P14_51621; ({ const Value t108542[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t108541, NM(246), SITE(71502), t108542, uint32_t(3)); }); });
(void)({ const Value t108543 = P14_51621; ({ const Value t108544[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t108543, NM(82), SITE(71503), t108544, uint32_t(5)); }); });
(void)({ const Value t108545 = P14_51621; ({ const Value t108546[] = {({ Arr* t108547 = array(2); t108547->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t108547, ({ const Value t108548 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t108549[] = {Value(function(w7641, "", 1, {}, 2))}; invoke(t108548, NM(16), SITE(71504), t108549, uint32_t(1)); }); })); Value{t108547}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t108545, NM(246), SITE(71505), t108546, uint32_t(3)); }); });
(void)({ const Value t108550 = P14_51621; ({ const Value t108551[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t108550, NM(246), SITE(71506), t108551, uint32_t(3)); }); });
if (truthy(({ const Value t108552[] = {K_51618}; call(G.out_640, undefined, t108552, uint32_t(1)); }))) {
{ double e_51623 = 0.0;
for (; (e_51623 < 3.0); (e_51623 = (e_51623 + 1.0))) {
{
const Value t108557 = listOf(({ const Value t108554 = T4_51620; ({ const Value t108555[] = {Value(({ double t108556 = (num(get(q2_51619, NM(77), SITE(71507))) - 2.0); (t108556 + (e_51623 * 1.7)); }))}; invoke(t108554, NM(53), SITE(71508), t108555, uint32_t(1)); }); })); Value x_51624 = element(t108557, 0.0); Value y_51625 = element(t108557, 1.0);
(void)({ const Value t108558 = K_51618; ({ const Value t108559[] = {get(P14_51621, NM(128), SITE(71509)), x_51624, Value((num(y_51625) - (2.9 * num(get(T4_51620, NM(235), SITE(71510)))))), get(T4_51620, NM(235), SITE(71511)), ({ Obj* t108560 = object(8); copyInto(t108560, ({ const Value t108561 = K_51618; ({ const Value t108562[] = {({ Value t108563 = get(q2_51619, NM(110), SITE(71512)); add(t108563, Value(e_51623)); })}; invoke(t108561, NM(353), SITE(71513), t108562, uint32_t(1)); }); })); t108560->put(NM(130), ({ const Value t108564 = T4_51620; ({ const Value t108565[] = {({ Value t108566 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t108566, e_51623); })}; invoke(t108564, NM(161), SITE(71514), t108565, uint32_t(1)); }); })); t108560->put(NM(131), ({ const Value t108567 = T4_51620; ({ const Value t108568[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t108567, NM(161), SITE(71515), t108568, uint32_t(1)); }); })); t108560->put(NM(133), ({ const Value t108569 = T4_51620; ({ const Value t108570[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t108569, NM(161), SITE(71516), t108570, uint32_t(1)); }); })); t108560->put(NM(57), ((e_51623 == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t108560->put(NM(114), Value((truthy(double(i32(e_51623) & i32(1.0))) ? 1.0 : (-1.0)))); t108560->put(NM(48), get(T4_51620, NM(239), SITE(71517))); t108560->put(NM(123), get(K_51618, NM(123), SITE(71518))); Value{t108560}; })}; invoke(t108558, NM(1485), SITE(71519), t108559, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t108571 = P14_51621; ({ const Value t108572[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t108571, NM(82), SITE(71520), t108572, uint32_t(5)); }); });
(void)({ const Value t108573 = P14_51621; ({ const Value t108574[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_51621, NM(239), SITE(71521)), Value(1.0)}; invoke(t108573, NM(246), SITE(71522), t108574, uint32_t(3)); }); });
return undefined;
}
// clock2 19655
Value w7689(const Call& c) { (void)c;     Value start3_51836 = c[0]; Value rate_51837 = c[1]; Value seconds_51838 = c[2]; 
return add(start3_51836, Value(((num(seconds_51838) * num(rate_51837)) / 3600.0)));
}
// constructor 21216
Value w7768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52071 = c[0]; 
(void)({ const Value t109673 = T4_52071; set(self, NM(830), t109673, SITE(72330)); t109673; });
(void)({ const Value t109674 = Value(object()); set(self, NM(2710), t109674, SITE(72331)); t109674; });
(void)({ const Value t109675 = construct(global(NM(396), SITE(72332)), nullptr, uint32_t(0)); set(self, NM(2711), t109675, SITE(72333)); t109675; });
(void)({ const Value t109676 = Value(array()); set(self, NM(961), t109676, SITE(72334)); t109676; });
(void)({ const Value t109677 = construct(global(NM(396), SITE(72335)), nullptr, uint32_t(0)); set(self, NM(611), t109677, SITE(72336)); t109677; });
(void)({ const Value t109680 = ({ const Value t109678 = global(NM(154), SITE(72337)); ({ const Value t109679[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7769, "", 2, {}, 2))}; invoke(t109678, NM(100), SITE(72338), t109679, uint32_t(2)); }); }); set(self, NM(470), t109680, SITE(72339)); t109680; });
(void)({ const Value t109681 = Value(array()); set(self, NM(12), t109681, SITE(72340)); t109681; });
(void)({ const double t109682 = 0.0; set(self, NM(2102), Value(t109682), SITE(72341)); t109682; });
(void)({ const Value t109683 = made(SHAPE(1317), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2277), t109683, SITE(72342)); t109683; });
(void)({ const double t109684 = (-1.0); set(self, NM(1895), Value(t109684), SITE(72343)); t109684; });
(void)({ const Value t109685 = self; invoke(t109685, NM(1273), SITE(72344), nullptr, uint32_t(0)); });
return self;
}
// every 21630
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52298 = c[0]; Value t110339 = c[1]; if (t110339.undef()) t110339 = Value(1.0); Value k_52299 = t110339; 
Value share6_52300 = ({ const Value t110340[] = {({ const Value t110341 = get(st4_52298, NM(60), SITE(72996)); !t110341.none() ? t110341 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_220, undefined, t110340, uint32_t(3)); }); double m3_52301 = (((60.0 * num(({ Value t110344 = G.EVERY2_774; element(t110344, ({ const Value t110342[] = {Value(Jround(num(({ const Value t110343 = get(st4_52298, NM(422), SITE(72997)); !t110343.none() ? t110343 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_220, undefined, t110342, uint32_t(3)); })); }))) * num(k_52299)) / num(share6_52300));
return Value((m3_52301 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t110345 = self; invoke(t110345, NM(1269), SITE(72998), nullptr, uint32_t(0)); }))))))))));
}
// function 22215
Value w7870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_52563 = c.fn->held_()[0]; const double u_52565 = num(c.fn->held_()[1]); const Value t_52554 = c.fn->held_()[2]; const Value o_52564 = c.fn->held_()[3]; Box* lo_52561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_52557 = num(c.fn->held_()[5]); Box* hi_52562 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_52566 = c[0]; Value n3_52567 = c[1]; 
double d_52568 = ({ Value t111021 = get(b_52566, NM(77), SITE(73770)); (num(t111021) - num(get(me_52563, NM(77), SITE(73771)))); }); Value L3_52569 = add(({ Value t111022 = get(b_52566, NM(182), SITE(73772)); add(t111022, get(me_52563, NM(182), SITE(73773))); }), Value(0.5));
if ((less(Value(d_52568), add(L3_52569, Value((Jmax(0.0, u_52565) * num(t_52554)))), 1) || (d_52568 < ({ double t111023 = (-num(L3_52569)); (t111023 + (Jmin(0.0, u_52565) * num(t_52554))); })))) {
return undefined;
}
Value y_52570 = ({ const Value t111024 = self; ({ const Value t111025[] = {o_52564, b_52566, n3_52567, ((u_52565 > 0.5) ? ({ const Value t111026[] = {Value(((d_52568 - num(L3_52569)) / u_52565)), Value(0.0), t_52554}; call(G.clamp4_220, undefined, t111026, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t111024, NM(2010), SITE(73774), t111025, uint32_t(5)); }); });
if (less(y_52570, Value((num(get(me_52563, NM(8), SITE(73775))) - 0.9)), 0)) {
(void)(lo_52561->v = Value(({ Value t111027 = lo_52561->v; Jmax(num(t111027), num(add(add(add(y_52570, get(b_52566, NM(4), SITE(73776))), Value(w_52557)), Value(0.06)))); })));
} else {
if (less(y_52570, add(get(me_52563, NM(8), SITE(73777)), Value(0.9)), 1)) {
(void)(hi_52562->v = Value(({ Value t111028 = hi_52562->v; Jmin(num(t111028), (((num(y_52570) - num(get(b_52566, NM(4), SITE(73778)))) - w_52557) - 0.06)); })));
}
}
return undefined;
}
// function 22406
Value w7891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52695 = c[0]; 
return Value(({ Value t111279 = get(e_52695, NM(554), SITE(74016)); equal(t111279, get(self, NM(830), SITE(74017))); }));
}
// P4 24440
Value w8025(const Call& c) { (void)c;     Value t_53647 = c[0]; 
return ({ const Value t114428[] = {t_53647}; construct(global(NM(369), SITE(77594)), t114428, uint32_t(1)); });
}
// aim 24951
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value t_53784 = c[0]; 
return made(SHAPE(1386), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t114647[] = {Value((num(t_53784) * 3.0))}; call(G.sin2_844, undefined, t114647, uint32_t(1)); }))))});
}
// P14 30251
Value f8342(Value q2_54544, Value mixc16_54541, Value L3_54542) { Globals& G = *now_; 
Value o_54545 = ({ const Value t116283[] = {({ const Value t116284 = L3_54542; ({ const Value t116285[] = {q2_54544}; invoke(t116284, NM(267), SITE(78734), t116285, uint32_t(1)); }); }), get(L3_54542, NM(78), SITE(78735)), Value(0.12)}; call(mixc16_54541, undefined, t116283, uint32_t(3)); });
return (less(get(L3_54542, NM(203), SITE(78737)), Value(0.01), 1) ? ({ const Value t116286[] = {o_54545, ({ const Value t116287[] = {q2_54544}; call(G.lampOn_1057, undefined, t116287, uint32_t(1)); }), Value((0.42 * num(get(L3_54542, NM(203), SITE(78736)))))}; call(mixc16_54541, undefined, t116286, uint32_t(3)); }) : o_54545);
}
Value w8342(const Call& c) { (void)c; const Value mixc16_54541 = c.fn->held_()[0]; const Value L3_54542 = c.fn->held_()[1]; return Value(f8342(c[0], mixc16_54541, L3_54542)); }
// function 32569
Value w8453(const Call& c) { (void)c;   const Value S37_54950 = c.fn->held_()[0]; const Value who4_54951 = c.fn->held_()[1]; const Value from3_54953 = c.fn->held_()[2]; const Value gap3_54954 = c.fn->held_()[3];  Value __54955 = c[0]; Value i_54956 = c[1]; 
Value a2_54957 = ({ const Value t117891 = S37_54950; ({ const Value t117892[] = {(truthy(({ const Value t117896 = global(NM(154), SITE(80120)); ({ const Value t117897[] = {who4_54951}; invoke(t117896, NM(1466), SITE(80121), t117897, uint32_t(1)); }); })) ? ({ const Value t117893 = S37_54950; ({ const Value t117894[] = {who4_54951}; invoke(t117893, NM(919), SITE(80119), t117894, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54951)), TX(111)) ? ({ const Value t117895[] = {S37_54950, i_54956}; call(who4_54951, undefined, t117895, uint32_t(2)); }) : who4_54951)), from3_54953}; invoke(t117891, NM(920), SITE(80122), t117892, uint32_t(2)); }); });
(void)({ const Value t117898 = a2_54957; const Value t117900 = get(t117898, NM(7), SITE(80123)); const double t117901 = (num(t117900) - ((num(get(a2_54957, NM(114), SITE(80124))) * num(i_54956)) * num(gap3_54954))); set(t117898, NM(7), Value(t117901), SITE(80125)); t117901; });
return a2_54957;
}
// P8 34993
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value id_55004 = c[0]; Value r_55005 = c[1]; Value o_55006 = c[2]; Value play_55007 = c[3]; 
return ({ const Value t118071 = G.PLAYS_1123; ({ const Value t118072[] = {({ Obj* t118073 = object(4); t118073->put(NM(49), id_55004); t118073->put(NM(126), r_55005); copyInto(t118073, o_55006); t118073->put(NM(890), play_55007); Value{t118073}; })}; invoke(t118071, NM(2), SITE(80259), t118072, uint32_t(1)); }); });
}
// stop 35885
Value w8521(const Call& c) { (void)c;      
return Value(false);
}
// function 36206
static Sleeper g8558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55251 = c[0]; 
Value s2_55252 = ({ const Value t119887 = S37_55251; ({ const Value t119888[] = {TX(12), TX(9)}; invoke(t119887, NM(919), SITE(81551), t119888, uint32_t(2)); }); }); Value a2_55253 = ({ const Value t119889 = S37_55251; ({ const Value t119890[] = {({ const Value t119891 = S37_55251; ({ const Value t119892[] = {TX(39), TX(672), TX(907)}; invoke(t119891, NM(919), SITE(81552), t119892, uint32_t(3)); }); }), s2_55252}; invoke(t119889, NM(920), SITE(81553), t119890, uint32_t(2)); }); });
(void)({ const Value t119893 = S37_55251; ({ const Value t119894[] = {TX(1220), Value((-20.0)), a2_55253}; invoke(t119893, NM(902), SITE(81554), t119894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119895 = a2_55253; ({ const Value t119896[] = {get(S37_55251, NM(7), SITE(81555)), get(S37_55251, NM(108), SITE(81556)), made(SHAPE(181), {Value(0.9)})}; invoke(t119895, NM(918), SITE(81557), t119896, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119897 = a2_55253; ({ const Value t119898[] = {TX(941), Value(4.0)}; invoke(t119897, NM(922), SITE(81558), t119898, uint32_t(2)); }); })});
(void)({ const Value t119899 = S37_55251; ({ const Value t119900[] = {TX(1220), Value((-20.0)), a2_55253}; invoke(t119899, NM(902), SITE(81559), t119900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119901 = a2_55253; ({ const Value t119902[] = {Value((equal(s2_55252, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(0.9)})}; invoke(t119901, NM(924), SITE(81560), t119902, uint32_t(2)); }); })});
co_return undefined;
}
Value w8558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 37288
Value w8602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82065)), NM(939), SITE(82066));
}
// function 37876
Value w8702(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_55694 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_55712 = c.fn->held_()[1]; const Value w_55695 = c.fn->held_()[2];  Value S37_55714 = c[0]; 
return ({ const Value t121522 = ({ const Value t121519 = ({ const Value t121517 = get(S37_55714, NM(826), SITE(82996)); !truthy(t121517) ? t121517 : get(get(S37_55714, NM(826), SITE(82997)), NM(4), SITE(82998)); }); !truthy(t121519) ? t121519 : Value(({ Value t121518 = get(get(S37_55714, NM(826), SITE(82999)), NM(901), SITE(83000)); equal(t121518, zn_55694->v); })); }); !truthy(t121522) ? t121522 : Value(({ Value t121521 = ({ const Value t121520[] = {Value((num(get(get(S37_55714, NM(826), SITE(83001)), NM(7), SITE(83002))) - num(x_55712)))}; call(G.abs7_1162, undefined, t121520, uint32_t(1)); }); less(t121521, Value((num(add(get(get(S37_55714, NM(826), SITE(83003)), NM(4), SITE(83004)), w_55695)) / 2.0)), 0); })); });
}
// at14 38028
Value w8735(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_55839 = c.fn->held_()[0]; const Value K_55837 = c.fn->held_()[1]; const Value out10_55838 = c.fn->held_()[2];  Value a2_55841 = c[0]; 
if (truthy(({ const Value t121806 = ({ const Value t121804 = ({ const Value t121803 = get(a2_55841, NM(952), SITE(83236)); truthy(t121803) ? t121803 : get(a2_55841, NM(928), SITE(83237)); }); truthy(t121804) ? t121804 : get(a2_55841, NM(431), SITE(83238)); }); truthy(t121806) ? t121806 : ({ const Value t121805 = get(a2_55841, NM(977), SITE(83239)); !truthy(t121805) ? t121805 : Value(less(get(a2_55841, NM(108), SITE(83240)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_55842 = ({ Value t121807 = get(P14_55839, NM(77), SITE(83241)); add(t121807, get(a2_55841, NM(7), SITE(83242))); }); double m3_55843 = ({ Value t121809 = get(K_55837, NM(181), SITE(83243)); (num(t121809) / num(({ Value t121808 = get(a2_55841, NM(108), SITE(83244)); add(t121808, get(K_55837, NM(285), SITE(83245))); }))); }); Value x_55844 = ({ const Value t121810 = K_55837; ({ const Value t121811[] = {X_55842, get(a2_55841, NM(108), SITE(83246))}; invoke(t121810, NM(296), SITE(83247), t121811, uint32_t(2)); }); }); Value y_55845 = ({ const Value t121812 = K_55837; ({ const Value t121813[] = {({ Value t121817 = ({ const Value t121814 = get(K_55837, NM(119), SITE(83248)); ({ const Value t121815[] = {X_55842}; invoke(t121814, NM(40), SITE(83249), t121815, uint32_t(1)); }); }); add(t121817, ({ const Value t121816 = get(a2_55841, NM(635), SITE(83250)); truthy(t121816) ? t121816 : Value(0.0); })); }), get(a2_55841, NM(108), SITE(83251))}; invoke(t121812, NM(297), SITE(83252), t121813, uint32_t(2)); }); });
if ((less(x_55844, Value(({ double t121819 = (num(get(get(K_55837, NM(82), SITE(83253)), NM(7), SITE(83254))) - 60.0); (t121819 - (num(({ const Value t121818 = get(a2_55841, NM(299), SITE(83255)); truthy(t121818) ? t121818 : Value(0.0); })) * m3_55843)); })), 0) || less(x_55844, ({ Value t121821 = add(get(K_55837, NM(300), SITE(83256)), Value(60.0)); add(t121821, Value((num(({ const Value t121820 = get(a2_55841, NM(299), SITE(83257)); truthy(t121820) ? t121820 : Value(0.0); })) * m3_55843))); }), 1))) {
return undefined;
}
(void)({ const Value t121822 = out10_55838; ({ const Value t121823[] = {listed({Value(({ Value t121825 = get(a2_55841, NM(108), SITE(83258)); (num(t121825) - num(({ const Value t121824 = get(a2_55841, NM(2470), SITE(83259)); truthy(t121824) ? t121824 : Value(0.0); }))); })), Value(function(w8736, "", 0, {K_55837, a2_55841, x_55844, y_55845, Value(m3_55843), self}, 2))})}; invoke(t121822, NM(2), SITE(83260), t121823, uint32_t(1)); }); });
return undefined;
}
// outside 38044
Value w8741(const Call& c) { (void)c;     Value K_55855 = c[0]; Value a2_55856 = c[1]; 
return Value(((equal(get(get(get(K_55855, NM(119), SITE(83275)), NM(78), SITE(83276)), NM(49), SITE(83277)), TX(55)) && !truthy(get(a2_55856, NM(431), SITE(83278)))) && !truthy(({ Value t121844; t121844 = ({ const Value t121846 = ({ const Value t121845 = get(K_55855, NM(873), SITE(83279)); if (t121845.none()) goto L121843; get(t121845, NM(939), SITE(83280)); }); if (t121846.none()) goto L121843; get(t121846, NM(490), SITE(83281)); }); L121843: t121844; }))));
}
// herdsman 39931
Value w8874(const Call& c) { (void)c;     Value m3_56717 = c[0]; Value K_56718 = c[1]; 
return ({ Obj* t123595 = object(6); copyInto(t123595, ({ const Value t123596 = K_56718; ({ const Value t123597[] = {get(m3_56717, NM(91), SITE(84525))}; invoke(t123596, NM(353), SITE(84526), t123597, uint32_t(1)); }); })); t123595->put(NM(57), TX(934)); t123595->put(NM(143), Value(2.0)); t123595->put(NM(144), TX(1977)); t123595->put(NM(114), Value(1.0)); t123595->put(NM(111), (truthy(get(m3_56717, NM(101), SITE(84528))) ? Value(((num(get(m3_56717, NM(235), SITE(84527))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t123595}; });
}
// make3 44279
Value w8943(const Call& c) { (void)c;     Value s2_57032 = c[0]; Value ax2_57033 = c[1]; Value voids_57034 = c[2]; 
if (!truthy(s2_57032)) {
return null;
}
Value p_57035 = construct(global(NM(369), SITE(84801)), nullptr, uint32_t(0));
for (Walk t124189((truthy(({ const Value t124190 = global(NM(154), SITE(84802)); ({ const Value t124191[] = {s2_57032}; invoke(t124190, NM(1466), SITE(84803), t124191, uint32_t(1)); }); })) ? s2_57032 : listed({s2_57032}))); t124189.next();) { Value q2_57036 = t124189.now();
(void)f1570(p_57035, q2_57036, ax2_57033, voids_57034);
}
return p_57035;
}
// FIRES 46123
Value w9028(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1510;
}
// lamp 46158
Value w9063(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1553;
}
// function 46442
Value w9147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value w_57359 = c.fn->held_()[4]; const Value free4_57369 = c.fn->held_()[5]; const Value N8_57362 = c.fn->held_()[6]; const bool fresh4_57379 = truthy(c.fn->held_()[7]); const Value D9_57381 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57458 = c[0]; 
bool wide5_57459 = ({ Value t125020 = ({ const Value t125019[] = {Value(0.0)}; call(h4_57458, undefined, t125019, uint32_t(1)); }); less(t125020, Value((equal(get(self, NM(49), SITE(85295)), TX(653)) ? 0.5 : 0.32)), 0); }); double l_57460 = (wide5_57459 ? (4.0 + (16.0 * Jpow(num(({ const Value t125021[] = {Value(1.0)}; call(h4_57458, undefined, t125021, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t125022[] = {Value(1.0)}; call(h4_57458, undefined, t125022, uint32_t(1)); })), 1.5)))); double X_57461 = (S03_57361 + ({ Value t125024 = ({ const Value t125023[] = {Value(2.0)}; call(h4_57458, undefined, t125023, uint32_t(1)); }); (num(t125024) * G.CELL7_1338); })); double c2_57462 = f9142(Value(X_57461), ({ const Value t125025[] = {Value(3.0)}; call(h4_57458, undefined, t125025, uint32_t(1)); }), w_57359);
if (!truthy(f9144(Value((X_57461 - 3.0)), Value(((X_57461 + l_57460) + 3.0)), free4_57369, N8_57362))) {
return undefined;
}
double u_57463 = (wide5_57459 ? 1.72 : (0.45 + (0.5 * num(({ const Value t125026[] = {Value(4.0)}; call(h4_57458, undefined, t125026, uint32_t(1)); }))))); double o_57464 = (wide5_57459 ? c2_57462 : (c2_57462 + ({ double t125030 = ({ double t125028 = (less(({ const Value t125027[] = {Value(5.0)}; call(h4_57458, undefined, t125027, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125028 * G.TRACK_255); }); (t125030 * (0.7 + (0.5 * num(({ const Value t125029[] = {Value(6.0)}; call(h4_57458, undefined, t125029, uint32_t(1)); }))))); }))); Value f3_57465 = f9143(({ const Value t125031[] = {Value(7.0)}; call(h4_57458, undefined, t125031, uint32_t(1)); }), fresh4_57379, D9_57381); double k_57466 = ({ double t125033 = (num(({ const Value t125032[] = {Value(8.0)}; call(h4_57458, undefined, t125032, uint32_t(1)); })) - 0.5); (t125033 * ((equal(get(self, NM(49), SITE(85296)), TX(653)) || equal(get(self, NM(49), SITE(85297)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t125037 = listed({listed({Value(X_57461), Value((o_57464 - u_57463))}), listed({Value((X_57461 + l_57460)), Value(((o_57464 - u_57463) + (k_57466 * 0.2)))}), listed({Value(((X_57461 + l_57460) + k_57466)), Value((o_57464 + u_57463))}), listed({Value((X_57461 + k_57466)), Value(((o_57464 + u_57463) - (k_57466 * 0.3)))})}); f9132(t125037, f3_57465, made(SHAPE(1515), {Value(((less(f3_57465, Value(0.8), 0) && less(({ const Value t125034[] = {Value(11.0)}; call(h4_57458, undefined, t125034, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t125035[] = {Value(9.0)}; call(h4_57458, undefined, t125035, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_57462 == 0.0) && less(f3_57465, Value(1.0), 0)) && (l_57460 > 2.0)) && less(({ const Value t125036[] = {Value(10.0)}; call(h4_57458, undefined, t125036, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_57358); });
return undefined;
}
// mmh 48518
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value r_58463 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t126747[] = {r_58463}; call(G.clamp4_220, undefined, t126747, uint32_t(1)); })), 2.6)));
}
// twisters 48925
Value w9316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58599 = c[0]; Value o_58600 = c[1]; 
Value q2_58601 = get(self, NM(2892), SITE(86609));
bool on13_58602 = less(get(o_58600, NM(1345), SITE(86610)), Value(0.4), 1); Value r_58603 = get(self, NM(1269), SITE(86611));
if (!truthy(q2_58601)) {
{
if (truthy(({ const Value t127386 = ({ const bool t127381 = !on13_58602; t127381 ? Value(t127381) : get(o_58600, NM(453), SITE(86612)); }); truthy(t127386) ? t127386 : Value((({ const Value t127382 = self; const Value t127384 = get(t127382, NM(2893), SITE(86613)); const double t127385 = (num(t127384) - num(dt_58599)); set(t127382, NM(2893), Value(t127385), SITE(86614)); t127385; }) > 0.0)); }))) {
return undefined;
}
bool near13_58607 = less(call(r_58603, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_58608 = (near13_58607 ? ({ double t127387 = (210.0 + (160.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))); (t127387 + (3.0 * num(get(self, NM(167), SITE(86615))))); }) : ({ double t127388 = (480.0 + (700.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))); (t127388 + (5.0 * num(get(self, NM(167), SITE(86616))))); }));
(void)(q2_58601 = ({ const Value t127391 = made(SHAPE(1549), {Value(0.0), Value(z_58608), ({ Value t127390 = ({ Value t127389 = get(self, NM(77), SITE(86617)); add(t127389, Value(((0.14 + (0.16 * num(call(r_58603, undefined, nullptr, uint32_t(0))))) * z_58608))); }); add(t127390, Value((num(get(self, NM(167), SITE(86618))) * 1.5))); }), Value((near13_58607 ? (9.0 + (9.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_58603, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_58603, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_58603, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_58603, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_58603, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2892), t127391, SITE(86619)); t127391; }));
}
}
(void)({ const Value t127392 = q2_58601; const Value t127394 = get(t127392, NM(122), SITE(86620)); const Value t127395 = add(t127394, dt_58599); set(t127392, NM(122), t127395, SITE(86621)); t127395; });
double back5_58604 = ({ Value t127396 = get(self, NM(77), SITE(86622)); (num(t127396) - num(get(q2_58601, NM(83), SITE(86623)))); });
if ((((!on13_58602 || (back5_58604 > (num(get(q2_58601, NM(108), SITE(86624))) * 0.75))) || (back5_58604 < ((-num(get(q2_58601, NM(108), SITE(86625)))) * 1.6))) && (({ Value t127397 = get(q2_58601, NM(873), SITE(86626)); (num(t127397) - num(get(q2_58601, NM(122), SITE(86627)))); }) > 9.0))) {
(void)({ Value t127399 = q2_58601; ({ const Value t127398 = add(get(q2_58601, NM(122), SITE(86628)), Value(9.0)); set(t127399, NM(873), t127398, SITE(86629)); t127398; }); });
}
Value n3_58605 = ({ const Value t127400[] = {get(self, NM(106), SITE(86630)), Value(121.0), ({ double t127401 = (num(get(q2_58601, NM(122), SITE(86631))) / 14.0); add(Value(t127401), get(q2_58601, NM(106), SITE(86632))); })}; call(G.noise_225, undefined, t127400, uint32_t(3)); }); Value n22_58606 = ({ const Value t127402[] = {get(self, NM(106), SITE(86633)), Value(122.0), ({ double t127403 = (num(get(q2_58601, NM(122), SITE(86634))) / 9.0); add(Value(t127403), get(q2_58601, NM(106), SITE(86635))); })}; call(G.noise_225, undefined, t127402, uint32_t(3)); });
(void)({ const Value t127404 = q2_58601; const Value t127406 = get(t127404, NM(83), SITE(86636)); const Value t127407 = add(t127406, Value((num(({ double t127415 = ({ double t127409 = ({ double t127408 = (num(get(self, NM(167), SITE(86637))) * 0.85); (t127408 + (4.0 * num(get(q2_58601, NM(114), SITE(86638))))); }); (t127409 + (9.0 * num(n3_58605))); }); add(Value(t127415), ({ const Value t127410[] = {Value((({ double t127414 = ({ Value t127413 = ({ Value t127412 = get(self, NM(77), SITE(86639)); add(t127412, Value(({ Value t127411 = get(q2_58601, NM(108), SITE(86640)); (num(t127411) * (0.1 + (0.2 * num(n22_58606)))); }))); }); (num(t127413) - num(get(q2_58601, NM(83), SITE(86641)))); }); (t127414 / num(get(q2_58601, NM(108), SITE(86642)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(167), SITE(86643)))))), Value((7.0 + (0.3 * num(get(self, NM(167), SITE(86644))))))}; call(G.clamp4_220, undefined, t127410, uint32_t(3)); })); })) * num(dt_58599)))); set(t127404, NM(83), t127407, SITE(86645)); t127407; });
(void)({ Value t127419 = q2_58601; ({ const Value t127418 = ({ const Value t127416[] = {({ Value t127417 = get(q2_58601, NM(108), SITE(86646)); add(t127417, Value(((7.0 * num(n22_58606)) * num(dt_58599)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_220, undefined, t127416, uint32_t(3)); }); set(t127419, NM(108), t127418, SITE(86647)); t127418; }); });
(void)({ Value t127424 = q2_58601; ({ const double t127423 = ({ Value t127422 = ({ const Value t127420[] = {get(q2_58601, NM(122), SITE(86648)), Value(1.0), Value(11.0)}; call(G.ease_223, undefined, t127420, uint32_t(3)); }); (num(t127422) * (1.0 - num(({ const Value t127421[] = {get(q2_58601, NM(122), SITE(86649)), Value((num(get(q2_58601, NM(873), SITE(86650))) - 9.0)), get(q2_58601, NM(873), SITE(86651))}; call(G.ease_223, undefined, t127421, uint32_t(3)); })))); }); set(t127424, NM(853), Value(t127423), SITE(86652)); t127423; }); });
(void)({ Value t127427 = q2_58601; ({ const Value t127426 = ({ const Value t127425[] = {get(q2_58601, NM(122), SITE(86653)), Value((num(get(q2_58601, NM(873), SITE(86654))) - 26.0)), Value((num(get(q2_58601, NM(873), SITE(86655))) - 4.0))}; call(G.ease_223, undefined, t127425, uint32_t(3)); }); set(t127427, NM(344), t127426, SITE(86656)); t127426; }); });
(void)({ Value t127436 = q2_58601; ({ const Value t127435 = ({ Value t127434 = ({ const Value t127428 = get(q2_58601, NM(1798), SITE(86657)); truthy(t127428) ? t127428 : Value(0.0); }); add(t127434, Value(({ double t127433 = ({ double t127432 = ({ double t127430 = (num(n3_58605) * 0.9); (t127430 + ({ double t127429 = (0.5 * num(get(q2_58601, NM(114), SITE(86658)))); (t127429 * num(get(q2_58601, NM(639), SITE(86659)))); })); }); (t127432 - num(({ const Value t127431 = get(q2_58601, NM(1798), SITE(86660)); truthy(t127431) ? t127431 : Value(0.0); }))); }); (t127433 * (1.0 - std::exp(((-num(dt_58599)) / 3.0)))); }))); }); set(t127436, NM(1798), t127435, SITE(86661)); t127435; }); });
if (({ Value t127437 = get(q2_58601, NM(122), SITE(86662)); less(t127437, get(q2_58601, NM(873), SITE(86663)), 1); })) {
{
(void)({ const Value t127438 = null; set(self, NM(2892), t127438, SITE(86664)); t127438; });
(void)({ const double t127439 = (9.0 + (26.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))); set(self, NM(2893), Value(t127439), SITE(86665)); t127439; });
}
}
return undefined;
}
// under 49013
Value w9321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58649 = c[0]; Value v_58650 = c[1]; 
Value g_58651 = get(self, NM(364), SITE(86769)); Value o_58652 = ({ const Value t127551 = get(self, NM(1271), SITE(86770)); truthy(t127551) ? t127551 : Value(object()); });
(void)({ const double t127552 = 0.0; set(self, NM(2315), Value(t127552), SITE(86771)); t127552; });
if (truthy(get(o_58652, NM(453), SITE(86772)))) {
return Value(0.0);
}
Value mm_58653 = ({ const Value t127553 = get(o_58652, NM(1856), SITE(86773)); truthy(t127553) ? t127553 : Value(0.0); });
Value film2_58654 = mm_58653;
if (less(get(g_58651, NM(1676), SITE(86774)), Value(0.6), 1)) {
for (Walk t127554(listed({Value((-1.3)), Value(1.3)})); t127554.next();) { Value q2_58655 = t127554.now();
{
double i_58656 = std::floor((num(add(s2_58649, q2_58655)) / 26.0));
for (Walk t127555(listed({Value(i_58656), Value((i_58656 - 1.0))})); t127555.next();) { Value j_58657 = t127555.now();
{
const Value t127558 = listOf(({ const Value t127556 = self; ({ const Value t127557[] = {j_58657}; invoke(t127556, NM(2910), SITE(86775), t127557, uint32_t(1)); }); })); Value a2_58658 = element(t127558, 0.0); Value b_58659 = element(t127558, 1.0); Value need3_58660 = element(t127558, 2.0);
if (((less(get(g_58651, NM(1676), SITE(86776)), need3_58660, 1) && less(add(s2_58649, q2_58655), a2_58658, 1)) && less(add(s2_58649, q2_58655), b_58659, 0))) {
{
(void)(mm_58653 = Value(({ Value t127559 = mm_58653; Jmax(num(t127559), Jmin(9.0, (2.0 + ((num(get(g_58651, NM(1676), SITE(86777))) - num(need3_58660)) * 0.8)))); })));
(void)({ const double t127560 = 0.5; set(self, NM(2315), Value(t127560), SITE(86778)); t127560; });
}
}
}
}
}
}
}
for (Walk t127561(({ const Value t127562 = self; ({ const Value t127563[] = {Value((num(s2_58649) - 3.0)), add(s2_58649, Value(3.0))}; invoke(t127562, NM(2911), SITE(86779), t127563, uint32_t(2)); }); })); t127561.next();) { Value f3_58661 = t127561.now();
if ((less(s2_58649, get(f3_58661, NM(100), SITE(86780)), 1) && less(s2_58649, get(f3_58661, NM(504), SITE(86781)), 0))) {
{
double d_58662 = (({ Value t127566 = get(f3_58661, NM(13), SITE(86782)); (num(t127566) - num(({ const Value t127564 = get(self, NM(119), SITE(86783)); ({ const Value t127565[] = {s2_58649}; invoke(t127564, NM(40), SITE(86784), t127565, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_58662), mm_58653, 1)) {
{
(void)(mm_58653 = Value(d_58662));
(void)({ const double t127567 = 0.0; set(self, NM(2315), Value(t127567), SITE(86785)); t127567; });
}
}
}
}
}
(void)({ v_58650; undefined; });
(void)({ const Value t127568 = (truthy(get(self, NM(2315), SITE(86786))) ? film2_58654 : Value(0.0)); set(self, NM(2912), t127568, SITE(86787)); t127568; });
return mm_58653;
}
// function 50630
Value w9458(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_59505 = c.fn->held_()[0]; const Value x_59539 = c.fn->held_()[1]; const Value o_59536 = c.fn->held_()[2]; const double m3_59538 = num(c.fn->held_()[3]); const Value PY_59513 = c.fn->held_()[4]; const Value world_59514 = c.fn->held_()[5]; const Value z_59537 = c.fn->held_()[6];   
return ({ const Value t129914 = self; ({ const Value t129915[] = {K_59505, add(x_59539, Value(((({ Value t129916 = get(o_59536, NM(114), SITE(88710)); (num(t129916) * num(get(o_59536, NM(58), SITE(88711)))); }) * 0.46) * m3_59538))), Value((num(x_59539) - ((({ Value t129917 = get(o_59536, NM(114), SITE(88712)); (num(t129917) * num(get(o_59536, NM(58), SITE(88713)))); }) * 0.46) * m3_59538))), ({ const Value t129918[] = {({ const Value t129919 = world_59514; ({ const Value t129920[] = {get(o_59536, NM(77), SITE(88714))}; invoke(t129919, NM(40), SITE(88715), t129920, uint32_t(1)); }); }), z_59537}; call(PY_59513, undefined, t129918, uint32_t(2)); }), Value(m3_59538)}; invoke(t129914, NM(1098), SITE(88716), t129915, uint32_t(5)); }); });
}
// g 51174
Value w9500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60073 = c[0]; Value b_60074 = c[1]; Value c2_60075 = c[2]; Value d_60076 = c[3]; Value s2_60077 = restArgs(c, 4); 
Value q2_60078 = ({ const Value t130733 = get(self, NM(7), SITE(89373)); ({ const Value t130734[] = {a2_60073, b_60074, c2_60075, d_60076}; invoke(t130733, NM(265), SITE(89374), t130734, uint32_t(4)); }); });
(void)({ const Value t130735 = s2_60077; ({ const Value t130736[] = {Value(function(w9501, "", 1, {q2_60078}, 2))}; invoke(t130735, NM(21), SITE(89375), t130736, uint32_t(1)); }); });
return q2_60078;
}
// can 51593
Value w9542(const Call& c) { (void)c;     Value p_60236 = c[0]; Value t131213 = c[1]; if (t131213.undef()) t131213 = TX(7028); Value c2_60237 = t131213; 
(void)({ const Value t131214 = p_60236; ({ const Value t131215[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_60237, Value(1.0), Value(0.01)}; invoke(t131214, NM(126), SITE(89639), t131215, uint32_t(7)); }); });
(void)({ const Value t131216 = p_60236; ({ const Value t131217[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1661), Value(0.0)}; invoke(t131216, NM(126), SITE(89640), t131217, uint32_t(6)); }); });
return undefined;
}
// rest 51871
Value w9587(const Call& c) { (void)c;      
return Value(0.0);
}
// function 52050
Value w9608(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60416 = c.fn->held_()[0]; const Value j_60418 = c.fn->held_()[1]; const Value o_60419 = c.fn->held_()[2];  Value p2_60420 = c[0]; 
Value y_60421 = add(Value((-num(get(G16_60416, NM(126), SITE(89925))))), j_60418); Value on13_60422 = get(o_60419, NM(336), SITE(89926)); Value t_60423 = ({ const Value t131736 = get(o_60419, NM(122), SITE(89927)); truthy(t131736) ? t131736 : Value(0.0); });
(void)({ const Value t131737 = p2_60420; ({ const Value t131738[] = {listed({listed({Value(2.38), add(y_60421, Value(0.8))}), listed({Value(3.8), add(y_60421, Value(0.74))}), listed({Value(3.8), add(y_60421, Value(0.99))}), listed({Value(2.38), add(y_60421, Value(1.02))})}), TX(5326), G.INK4_1558, Value(0.01)}; invoke(t131737, NM(221), SITE(89928), t131738, uint32_t(4)); }); });
(void)({ const Value t131739 = p2_60420; ({ const Value t131740[] = {glue({TX(7158), add(y_60421, Value(1.0)), TX(7159), add(y_60421, Value(1.09)), TX(7160), add(y_60421, Value(1.13)), TX(7161), add(y_60421, Value(1.13)), TX(7162), add(y_60421, Value(1.13)), TX(7163), add(y_60421, Value(1.13)), TX(7164), add(y_60421, Value(1.09)), TX(7165), add(y_60421, Value(1.0)), TX(3696)}), ({ const Value t131741 = p2_60420; ({ const Value t131742[] = {Value(0.0), add(y_60421, Value(1.0)), Value(0.0), add(y_60421, Value(1.13)), listed({Value(0.0), TX(5779)}), listed({Value(0.6), TX(210)}), listed({Value(1.0), TX(5443)})}; invoke(t131741, NM(236), SITE(89929), t131742, uint32_t(7)); }); }), G.INK4_1558, Value(0.012)}; invoke(t131739, NM(217), SITE(89930), t131740, uint32_t(4)); }); });
(void)({ const Value t131743 = p2_60420; ({ const Value t131744[] = {listed({listed({Value(2.38), add(y_60421, Value(1.012))}), listed({Value(3.81), add(y_60421, Value(1.012))})}), TX(7166), Value(0.01)}; invoke(t131743, NM(183), SITE(89931), t131744, uint32_t(3)); }); });
{ double n3_60424 = 0.0;
for (; (n3_60424 < 9.0); (n3_60424 = (n3_60424 + 1.0))) {
(void)({ const Value t131746 = p2_60420; ({ const Value t131747[] = {Value((2.44 + (n3_60424 * 0.163))), add(y_60421, Value(1.027)), Value(0.009), TX(1659), G.INK4_1558, Value(0.002)}; invoke(t131746, NM(112), SITE(89932), t131747, uint32_t(6)); }); });
} }
(void)({ const Value t131748 = p2_60420; ({ const Value t131749[] = {listed({listed({Value(2.46), add(y_60421, Value(1.112))}), listed({Value(3.72), add(y_60421, Value(1.112))})}), TX(7167), Value(0.008)}; invoke(t131748, NM(183), SITE(89933), t131749, uint32_t(3)); }); });
{ double n3_60425 = 0.0;
for (; (n3_60425 < 6.0); (n3_60425 = (n3_60425 + 1.0))) {
{
double x_60426 = (2.52 + (n3_60425 * 0.228)); Value f3_60427 = glue({TX(1643), Value((x_60426 + 0.06)), TX(197), add(y_60421, Value(0.86)), TX(1525), Value((x_60426 + 0.05)), TX(197), add(y_60421, Value(0.955)), TX(197), Value((x_60426 - 0.015)), TX(197), add(y_60421, Value(0.985)), TX(1894), Value((x_60426 - 0.075)), TX(197), add(y_60421, Value(1.02))});
(void)({ const Value t131751 = p2_60420; ({ const Value t131752[] = {f3_60427, Value(0.0), G.INK4_1558, Value(0.074)}; invoke(t131751, NM(217), SITE(89934), t131752, uint32_t(4)); }); });
(void)({ const Value t131753 = p2_60420; ({ const Value t131754[] = {f3_60427, Value(0.0), TX(7168), Value(0.056)}; invoke(t131753, NM(217), SITE(89935), t131754, uint32_t(4)); }); });
(void)({ const Value t131755 = p2_60420; ({ const Value t131756[] = {glue({TX(1643), Value((x_60426 + 0.045)), TX(197), add(y_60421, Value(0.9)), TX(1525), Value((x_60426 + 0.03)), TX(197), add(y_60421, Value(0.96)), TX(197), Value((x_60426 - 0.02)), TX(197), add(y_60421, Value(0.99))}), Value(0.0), TX(7169), Value(0.014)}; invoke(t131755, NM(217), SITE(89936), t131756, uint32_t(4)); }); });
(void)({ const Value t131757 = p2_60420; ({ const Value t131758[] = {Value((x_60426 - 0.078)), add(y_60421, Value(1.021)), Value(0.014), Value(0.028), TX(7170), G.INK4_1558, Value(0.003)}; invoke(t131757, NM(216), SITE(89937), t131758, uint32_t(7)); }); });
if (truthy(({ const Value t131760 = on13_60422; !truthy(t131760) ? t131760 : Value((std::sin(({ double t131759 = (num(t_60423) * 31.0); (t131759 + (n3_60425 * 11.0)); })) > 0.35)); }))) {
{
double h4_60428 = (0.07 + (0.08 * std::fabs(std::sin(({ double t131761 = (num(t_60423) * 47.0); (t131761 + (n3_60425 * 5.0)); })))));
(void)({ const Value t131762 = p2_60420; ({ const Value t131763[] = {glue({TX(1643), Value((x_60426 - 0.075)), TX(197), add(y_60421, Value(0.998)), TX(1525), Value(((x_60426 - 0.1) - (h4_60428 * 0.5))), TX(197), add(y_60421, Value(1.0)), TX(197), Value(((x_60426 - 0.1) - h4_60428)), TX(197), add(y_60421, Value(1.05)), TX(1525), Value(((x_60426 - 0.08) - (h4_60428 * 0.4))), TX(197), add(y_60421, Value(1.055)), TX(197), Value((x_60426 - 0.075)), TX(197), add(y_60421, Value(1.045)), TX(3696)}), TX(7171), Value(0.0)}; invoke(t131762, NM(217), SITE(89938), t131763, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 53553
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value r_60843 = c[0]; 
return ({ Arr* t132509 = array(2); spread(t132509, ({ const Value t132510[] = {({ const Value t132511[] = {element(r_60843, 1.0)}; call(G.hex3_1624, undefined, t132511, uint32_t(1)); })}; call(G.lab_1636, undefined, t132510, uint32_t(1)); })); spread(t132509, ({ const Value t132512[] = {({ const Value t132513[] = {element(r_60843, 2.0)}; call(G.hex3_1624, undefined, t132513, uint32_t(1)); })}; call(G.lab_1636, undefined, t132512, uint32_t(1)); })); Value{t132509}; });
}
// sunFor 53566
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value l_60853 = c[0]; 
if (less(l_60853, element(G.LX_1645, 0.0), 2)) {
return Value((-18.0));
}
double a2_60854 = 0.0; double b_60855 = (num(lengthOf(G.LX_1645, SITE(90430))) - 1.0);
if (less(l_60853, ({ Value t132536 = G.LX_1645; element(t132536, b_60855); }), 3)) {
return Value(66.0);
}
while ((({ double t132537 = b_60855; (t132537 - a2_60854); }) > 1.0)) {
{
double m3_60856 = double(i32(({ double t132538 = a2_60854; (t132538 + b_60855); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1645, m3_60856), l_60853, 2)) { (void)(a2_60854 = m3_60856);
 } else { (void)(b_60855 = m3_60856);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t132544 = a2_60854; (t132544 + ({ double t132543 = (num(l_60853) - num(({ Value t132539 = G.LX_1645; element(t132539, a2_60854); }))); (t132543 / ({ Value t132542 = ({ Value t132540 = G.LX_1645; element(t132540, b_60855); }); (num(t132542) - num(({ Value t132541 = G.LX_1645; element(t132541, a2_60854); }))); })); })); }))));
}
// woodbridge 59552
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value K_61573 = c[0]; Value i_61574 = c[1]; Value T4_61575 = c[2]; 
Value R3_61576 = ({ const Value t134158[] = {K_61573}; call(G.river3_1760, undefined, t134158, uint32_t(1)); });
if (!truthy(R3_61576)) {
return undefined;
}
double z_61577 = 128.0;
if ((less(({ const Value t134159[] = {get(K_61573, NM(119), SITE(91431)), Value((num(get(i_61574, NM(77), SITE(91432))) - 80.0))}; call(G.far2_475, undefined, t134159, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t134160[] = {get(K_61573, NM(119), SITE(91433)), add(get(i_61574, NM(77), SITE(91434)), Value(80.0))}; call(G.far2_475, undefined, t134160, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_61578 = ({ Value t134161 = get(K_61573, NM(181), SITE(91435)); (num(t134161) / num(add(Value(z_61577), get(K_61573, NM(285), SITE(91436))))); }); Value P14_61579 = ({ const Value t134162[] = {K_61573, ({ Obj* t134163 = object(4); copyInto(t134163, T4_61575); t134163->put(NM(83), ({ const Value t134164 = K_61573; ({ const Value t134165[] = {get(i_61574, NM(77), SITE(91437)), Value(z_61577)}; invoke(t134164, NM(296), SITE(91438), t134165, uint32_t(2)); }); })); t134163->put(NM(8), ({ const Value t134166 = K_61573; ({ const Value t134167[] = {get(R3_61576, NM(422), SITE(91439)), Value(z_61577)}; invoke(t134166, NM(297), SITE(91440), t134167, uint32_t(2)); }); })); t134163->put(NM(235), Value(m3_61578)); Value{t134163}; }), made(SHAPE(183), {Value((less(({ const Value t134168 = T4_61575; ({ const Value t134169[] = {Value(1.0)}; invoke(t134168, NM(126), SITE(91441), t134169, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t134162, uint32_t(3)); }); Value wood4_61580 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_61581 = 92.0;
Value st4_61582 = Value(array());
{ double e_61583 = 0.0;
for (; (e_61583 <= 16.0); (e_61583 = (e_61583 + 1.0))) {
{
double a2_61584 = ((-l_61581) + (((e_61583 * 2.0) * l_61581) / 16.0));
(void)({ const Value t134171 = st4_61582; ({ const Value t134172[] = {listed({listed({Value(a2_61584), Value((-1.0))}), listed({Value(a2_61584), Value(2.6)})}), listed({listed({Value((a2_61584 + 1.2)), Value((-1.0))}), listed({Value((a2_61584 + 1.2)), Value(2.6)})})}; invoke(t134171, NM(2), SITE(91442), t134172, uint32_t(2)); }); });
}
} }
(void)({ const Value t134173 = P14_61579; ({ const Value t134174[] = {st4_61582, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_61578)))}; invoke(t134173, NM(246), SITE(91443), t134174, uint32_t(3)); }); });
for (Walk t134175(listed({Value((-1.0)), Value(1.0)})); t134175.next();) { Value d_61585 = t134175.now();
{
(void)({ const Value t134176 = P14_61579; ({ const Value t134177[] = {listed({listed({Value((num(d_61585) * (l_61581 - 2.0))), Value((-1.0))}), listed({Value((num(d_61585) * (l_61581 - 2.0))), Value(2.4)}), listed({Value((num(d_61585) * (l_61581 + 22.0))), Value(1.6)}), listed({Value((num(d_61585) * (l_61581 + 30.0))), Value((-1.0))})}), G.STONE2_1763}; invoke(t134176, NM(245), SITE(91444), t134177, uint32_t(2)); }); });
(void)({ const Value t134178 = P14_61579; ({ const Value t134179[] = {Value((num(d_61585) * (l_61581 + 9.0))), Value(1.8), Value(12.0), TX(82), add(Value(2.0), d_61585)}; invoke(t134178, NM(261), SITE(91445), t134179, uint32_t(5)); }); });
(void)({ const Value t134180 = P14_61579; ({ const Value t134181[] = {Value((num(d_61585) * (l_61581 + 18.0))), Value(1.4), Value(9.0), TX(82), Value(4.0)}; invoke(t134180, NM(261), SITE(91446), t134181, uint32_t(5)); }); });
}
}
(void)({ const Value t134182 = P14_61579; ({ const Value t134183[] = {Value((-l_61581)), Value(2.5), Value((2.0 * l_61581)), Value(1.3), wood4_61580}; invoke(t134182, NM(82), SITE(91447), t134183, uint32_t(5)); }); });
(void)({ const Value t134184 = P14_61579; ({ const Value t134185[] = {Value((-l_61581)), Value(3.8), Value((2.0 * l_61581)), Value(1.5), ({ const Value t134186 = K_61573; ({ const Value t134187[] = {({ const Value t134188 = K_61573; ({ const Value t134189[] = {({ const Value t134190 = get(K_61573, NM(171), SITE(91448)); ({ const Value t134191[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t134190, NM(267), SITE(91449), t134191, uint32_t(1)); }); }), G.WARM4_392, Value((0.45 * num(({ const Value t134192 = get(K_61573, NM(171), SITE(91450)); ({ const Value t134193[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t134192, NM(101), SITE(91451), t134193, uint32_t(4)); }); }))))}; invoke(t134188, NM(234), SITE(91452), t134189, uint32_t(3)); }); })}; invoke(t134186, NM(233), SITE(91453), t134187, uint32_t(1)); }); }), Value(false)}; invoke(t134184, NM(82), SITE(91454), t134185, uint32_t(6)); }); });
(void)({ const Value t134194 = P14_61579; ({ const Value t134195[] = {({ const Value t134196 = global(NM(154), SITE(91455)); ({ const Value t134197[] = {made(SHAPE(11), {Value(47.0)}), Value(function(w9826, "", 2, {Value(l_61581)}, 2))}; invoke(t134196, NM(100), SITE(91456), t134197, uint32_t(2)); }); }), wood4_61580, Value(1.0)}; invoke(t134194, NM(246), SITE(91457), t134195, uint32_t(3)); }); });
(void)({ const Value t134198 = P14_61579; ({ const Value t134199[] = {listed({listed({Value(((-l_61581) - 1.0)), Value(5.1)}), listed({Value(((-l_61581) + 0.6)), Value(7.9)}), listed({Value((l_61581 - 0.6)), Value(7.9)}), listed({Value((l_61581 + 1.0)), Value(5.1)})}), ({ const Value t134200 = P14_61579; ({ const Value t134201[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134200, NM(249), SITE(91458), t134201, uint32_t(1)); }); })}; invoke(t134198, NM(245), SITE(91459), t134199, uint32_t(2)); }); });
if ((less(get(K_61573, NM(332), SITE(91460)), Value(0.3), 0) && less(get(K_61573, NM(276), SITE(91461)), Value(0.5), 0))) {
{ double e_61588 = 0.0;
for (; (e_61588 < 46.0); (e_61588 = (e_61588 + 1.0))) {
(void)({ const Value t134203 = P14_61579; ({ const Value t134204[] = {Value((((-l_61581) + 1.0) + (e_61588 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t134205 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t134205, double(i32(e_61588) & i32(1.0))); }), Value(false)}; invoke(t134203, NM(82), SITE(91462), t134204, uint32_t(6)); }); });
} }
}
(void)({ const Value t134206 = P14_61579; ({ const Value t134207[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t134206, NM(255), SITE(91463), t134207, uint32_t(5)); }); });
(void)({ const Value t134208 = P14_61579; ({ const Value t134209[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t134210 = P14_61579; ({ const Value t134211[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134210, NM(249), SITE(91464), t134211, uint32_t(1)); }); })}; invoke(t134208, NM(245), SITE(91465), t134209, uint32_t(2)); }); });
(void)({ const Value t134212 = P14_61579; ({ const Value t134213[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_61574, NM(106), SITE(91466))}; invoke(t134212, NM(254), SITE(91467), t134213, uint32_t(9)); }); });
(void)({ const Value t134214 = P14_61579; ({ const Value t134215[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t134214, NM(252), SITE(91468), t134215, uint32_t(3)); }); });
{ double e_61589 = 0.0;
for (; (e_61589 < 5.0); (e_61589 = (e_61589 + 1.0))) {
{
double a2_61590 = ({ double t134218 = ((-70.0) + (e_61589 * 8.0)); (t134218 + (2.0 * std::sin(({ double t134217 = (num(get(K_61573, NM(123), SITE(91469))) * 0.2); (t134217 + e_61589); })))); });
(void)({ const Value t134219 = P14_61579; ({ const Value t134220[] = {listed({listed({Value(a2_61590), Value(0.0)}), listed({Value((a2_61590 + 0.3)), Value(0.5)}), listed({Value((a2_61590 + 1.0)), Value(0.45)}), listed({Value((a2_61590 + 1.1)), Value(1.1)}), listed({Value((a2_61590 + 1.4)), Value(0.9)}), listed({Value((a2_61590 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t134219, NM(245), SITE(91470), t134220, uint32_t(3)); }); });
}
} }
(void)({ const Value t134221[] = {K_61573, P14_61579, Value((-l_61581)), Value(l_61581), Value(3.0)}; call(G.mirror_403, undefined, t134221, uint32_t(5)); });
return undefined;
}
// way3 59586
Value f9828(Value u2_61605, Value z0_61595, Value i_61592, double d_61596, Value K_61591) { 
double z_61606 = (num(z0_61595) * (1.0 + (1.9 * num(u2_61605)))); Value X_61607 = ({ Value t134286 = get(i_61592, NM(77), SITE(91509)); add(t134286, Value((d_61596 * ({ double t134285 = ((-70.0) + (260.0 * num(u2_61605))); (t134285 + (26.0 * std::sin((num(u2_61605) * 5.0)))); })))); }); double m3_61608 = ({ Value t134287 = get(K_61591, NM(181), SITE(91510)); (num(t134287) / num(add(Value(z_61606), get(K_61591, NM(285), SITE(91511))))); });
return listed({({ const Value t134288 = K_61591; ({ const Value t134289[] = {X_61607, Value(z_61606)}; invoke(t134288, NM(296), SITE(91512), t134289, uint32_t(2)); }); }), ({ const Value t134290 = K_61591; ({ const Value t134291[] = {({ const Value t134292 = get(K_61591, NM(78), SITE(91513)); ({ const Value t134293[] = {X_61607, Value(z_61606)}; invoke(t134292, NM(53), SITE(91514), t134293, uint32_t(2)); }); }), Value(z_61606)}; invoke(t134290, NM(297), SITE(91515), t134291, uint32_t(2)); }); }), Value(m3_61608)});
}
// X 60147
Value f9884(Value z_61990, Value i_61986, double dir_61987) { 
return ({ Value t135252 = get(i_61986, NM(77), SITE(92139)); add(t135252, Value(((dir_61987 * (num(z_61990) - 50.0)) * 0.22))); });
}
Value w9884(const Call& c) { (void)c; const Value i_61986 = c.fn->held_()[0]; const double dir_61987 = num(c.fn->held_()[1]); return Value(f9884(c[0], i_61986, dir_61987)); }
// warm5 60862
Value w9970(const Call& c) { (void)c;     Value e_62400 = c[0]; 
return Value(less(get(e_62400, NM(332), SITE(92724)), Value(0.25), 0));
}
// function 61107
Value w9996(const Call& c) { (void)c;     Value e_62444 = c[0]; 
return Value(less(get(e_62444, NM(332), SITE(92775)), Value(0.5), 1));
}
// X 63262
Value f10185(double b_63430, Value a2_63418) { 
return add(a2_63418, Value(b_63430));
}
// flat2 63842
Value w10254(const Call& c) { (void)c;     Value r_63778 = c[0]; Value rough_63779 = c[1]; 
return Value(function(w10255, "", 5, {rough_63779, r_63778}, 2));
}
// highland 63867
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value X_63810 = c[0]; Value z_63811 = c[1]; Value base10_63812 = c[2]; Value k_63813 = c[3]; Value sd_63814 = c[4]; 
double off3_63815 = Jmax(0.0, (num(z_63811) - 36.0)); Value R3_63816 = ({ const Value t139838[] = {sd_63814, add(Value(1430.0), k_63813), Value((num(X_63810) / ((num(z_63811) * 0.9) + 320.0)))}; call(G.noise_225, undefined, t139838, uint32_t(3)); }); Value q2_63817 = ({ const Value t139839[] = {sd_63814, add(Value(1440.0), k_63813), Value((num(X_63810) / ((num(z_63811) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t139839, uint32_t(3)); });
if (less(z_63811, Value(1200.0), 0)) {
return Value(({ Value t139842 = ({ Value t139840 = add(base10_63812, Value((off3_63815 * (0.03 + (0.06 * num(R3_63816)))))); add(t139840, Value(((1.0 + (off3_63815 * 0.01)) * num(q2_63817)))); }); (num(t139842) - (2.0 * num(({ const Value t139841[] = {Value(off3_63815), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t139841, uint32_t(3)); })))); }));
}
return ({ Value t139843 = add(base10_63812, Value((less(z_63811, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_63816))) : (less(z_63811, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_63816))) : (420.0 + (330.0 * num(R3_63816))))))); add(t139843, Value((16.0 * num(q2_63817)))); });
}
// LIT3 64311
Value w10293(const Call& c) { (void)c;     Value K_63961 = c[0]; Value P14_63962 = c[1]; Value l_63963 = c[2]; Value col_63964 = c[3]; Value t140039 = c[4]; if (t140039.undef()) t140039 = Value(0.5); Value al_63965 = t140039; 
double v_63966 = (num(get(get(K_63961, NM(171), SITE(95041)), NM(203), SITE(95042))) * num(al_63965));
if ((v_63966 < 0.02)) {
return undefined;
}
double a0_63967 = 1000000000.0; double a1_63968 = (-1000000000.0);
for (Walk t140040(l_63963); t140040.next();) { const Value t140041 = listOf(t140040.now()); Value b_63970 = element(t140041, 1.0);
{
(void)(a0_63967 = Jmin(a0_63967, Jmax(0.0, num(b_63970))));
(void)(a1_63968 = Jmax(a1_63968, num(b_63970)));
}
}
Value g_63969 = ({ const Value t140042 = get(K_63961, NM(128), SITE(95043)); ({ const Value t140043[] = {Value(0.0), ({ const Value t140044 = P14_63962; ({ const Value t140045[] = {Value(a0_63967)}; invoke(t140044, NM(241), SITE(95044), t140045, uint32_t(1)); }); }), Value(0.0), ({ const Value t140046 = P14_63962; ({ const Value t140047[] = {Value(a1_63968)}; invoke(t140046, NM(241), SITE(95045), t140047, uint32_t(1)); }); })}; invoke(t140042, NM(265), SITE(95046), t140043, uint32_t(4)); }); });
(void)({ const Value t140048 = g_63969; ({ const Value t140049[] = {Value(0.0), ({ const Value t140050 = K_63961; ({ const Value t140051[] = {col_63964, Value(v_63966)}; invoke(t140050, NM(233), SITE(95047), t140051, uint32_t(2)); }); })}; invoke(t140048, NM(43), SITE(95048), t140049, uint32_t(2)); }); });
(void)({ const Value t140052 = g_63969; ({ const Value t140053[] = {Value(0.5), ({ const Value t140054 = K_63961; ({ const Value t140055[] = {col_63964, Value((v_63966 * 0.5))}; invoke(t140054, NM(233), SITE(95049), t140055, uint32_t(2)); }); })}; invoke(t140052, NM(43), SITE(95050), t140053, uint32_t(2)); }); });
(void)({ const Value t140056 = g_63969; ({ const Value t140057[] = {Value(1.0), ({ const Value t140058 = K_63961; ({ const Value t140059[] = {col_63964, Value((v_63966 * 0.26))}; invoke(t140058, NM(233), SITE(95051), t140059, uint32_t(2)); }); })}; invoke(t140056, NM(43), SITE(95052), t140057, uint32_t(2)); }); });
(void)({ const Value t140060 = P14_63962; ({ const Value t140061[] = {l_63963}; invoke(t140060, NM(244), SITE(95053), t140061, uint32_t(1)); }); });
(void)({ const Value t140062 = g_63969; set(get(K_63961, NM(128), SITE(95054)), NM(25), t140062, SITE(95055)); t140062; });
(void)({ const Value t140063 = get(K_63961, NM(128), SITE(95056)); invoke(t140063, NM(161), SITE(95057), nullptr, uint32_t(0)); });
return undefined;
}
// greatsOf 64505
Value w10306(const Call& c) { Globals& G = *now_; (void)c;     Value world_64002 = c[0]; Value t_64003 = c[1]; 
return (truthy(get(t_64003, NM(94), SITE(95122))) ? Value(array()) : ({ const Value t140119[] = {made(SHAPE(1634), {world_64002}), t_64003}; call(G.greats_1980, undefined, t140119, uint32_t(2)); }));
}
// sailcart 67280
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_65245 = c[0]; Value q2_65246 = c[1]; Value T4_65247 = c[2]; 
Value g_65248 = ({ const Value t143213[] = {K_65245, Value(240.0), Value((9.0 + (num(({ const Value t143214 = get(get(K_65245, NM(120), SITE(97007)), NM(319), SITE(97008)); truthy(t143214) ? t143214 : Value(3.0); })) * 0.6))), Value((num(({ const Value t143215 = T4_65247; ({ const Value t143216[] = {Value(1.0)}; invoke(t143215, NM(126), SITE(97009), t143216, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143213, uint32_t(4)); }); const Value t143220 = listOf(({ const Value t143217 = T4_65247; ({ const Value t143218[] = {({ Value t143219 = get(q2_65246, NM(77), SITE(97010)); add(t143219, get(g_65248, NM(7), SITE(97011))); })}; invoke(t143217, NM(53), SITE(97012), t143218, uint32_t(1)); }); })); Value x_65249 = element(t143220, 0.0); Value y_65250 = element(t143220, 1.0); Value P14_65251 = ({ Value t143223 = ({ Obj* t143221 = object(3); copyInto(t143221, T4_65247); t143221->put(NM(7), x_65249); t143221->put(NM(8), y_65250); Value{t143221}; }); f126(K_65245, t143223, made(SHAPE(183), {({ const Value t143222 = get(g_65248, NM(114), SITE(97013)); truthy(t143222) ? t143222 : Value(1.0); })})); });
(void)({ const Value t143224 = T4_65247; ({ const Value t143225[] = {x_65249, y_65250, Value(1.8)}; invoke(t143224, NM(315), SITE(97014), t143225, uint32_t(3)); }); });
(void)({ const Value t143226 = P14_65251; ({ const Value t143227[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_65251, NM(239), SITE(97015)), Value(1.3)}; invoke(t143226, NM(246), SITE(97016), t143227, uint32_t(3)); }); });
(void)({ const Value t143228 = P14_65251; ({ const Value t143229[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t143230 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t143230, Jmod(std::fabs(num(get(q2_65246, NM(110), SITE(97017)))), 3.0)); })}; invoke(t143228, NM(245), SITE(97018), t143229, uint32_t(2)); }); });
(void)({ const Value t143231 = P14_65251; ({ const Value t143232[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143231, NM(231), SITE(97019), t143232, uint32_t(4)); }); });
(void)({ const Value t143233 = P14_65251; ({ const Value t143234[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143233, NM(231), SITE(97020), t143234, uint32_t(4)); }); });
(void)({ const Value t143235 = K_65245; ({ const Value t143236[] = {({ Value t143237 = get(q2_65246, NM(77), SITE(97021)); add(t143237, get(g_65248, NM(7), SITE(97022))); }), get(q2_65246, NM(108), SITE(97023)), ({ Obj* t143238 = object(5); copyInto(t143238, ({ const Value t143239 = K_65245; ({ const Value t143240[] = {get(q2_65246, NM(110), SITE(97024))}; invoke(t143239, NM(353), SITE(97025), t143240, uint32_t(1)); }); })); t143238->put(NM(113), TX(866)); t143238->put(NM(114), ({ const Value t143241 = get(g_65248, NM(114), SITE(97026)); truthy(t143241) ? t143241 : Value(1.0); })); t143238->put(NM(143), Value(4.0)); t143238->put(NM(144), TX(6540)); Value{t143238}; })}; invoke(t143235, NM(125), SITE(97027), t143236, uint32_t(3)); }); });
return undefined;
}
// bearbin 67936
Value w10614(const Call& c) { (void)c;     Value K_65632 = c[0]; Value q2_65633 = c[1]; Value T4_65634 = c[2]; 
Value P14_65635 = f126(K_65632, T4_65634, undefined);
(void)({ const Value t144187 = P14_65635; ({ const Value t144188[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t144187, NM(82), SITE(97619), t144188, uint32_t(5)); }); });
(void)({ const Value t144189 = P14_65635; ({ const Value t144190[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t144189, NM(82), SITE(97620), t144190, uint32_t(5)); }); });
(void)({ const Value t144191 = P14_65635; ({ const Value t144192[] = {TX(7840), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t144191, NM(37), SITE(97621), t144192, uint32_t(5)); }); });
(void)({ const Value t144193 = P14_65635; ({ const Value t144194[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t144193, NM(246), SITE(97622), t144194, uint32_t(3)); }); });
{ double e_65636 = 0.0;
for (; (e_65636 < 3.0); (e_65636 = (e_65636 + 1.0))) {
(void)({ const Value t144196 = P14_65635; ({ const Value t144197[] = {listed({listed({listed({Value((0.5 + (e_65636 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_65636 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t144196, NM(246), SITE(97623), t144197, uint32_t(3)); }); });
} }
return undefined;
}
// planepole 68006
Value w10622(const Call& c) { (void)c;     Value K_65666 = c[0]; Value q2_65667 = c[1]; Value T4_65668 = c[2]; 
Value P14_65669 = f126(K_65666, T4_65668, made(SHAPE(183), {Value((less(({ const Value t144267 = T4_65668; ({ const Value t144268[] = {Value(1.0)}; invoke(t144267, NM(126), SITE(97662), t144268, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144269 = P14_65669; ({ const Value t144270[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t144269, NM(82), SITE(97663), t144270, uint32_t(5)); }); });
(void)({ const Value t144271 = P14_65669; ({ const Value t144272[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t144271, NM(245), SITE(97664), t144272, uint32_t(2)); }); });

(void)({ const Value t144273 = P14_65669; ({ const Value t144274[] = {f10623(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t144273, NM(245), SITE(97665), t144274, uint32_t(2)); }); });
(void)({ const Value t144275 = P14_65669; ({ const Value t144276[] = {f10623(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t144275, NM(245), SITE(97666), t144276, uint32_t(2)); }); });
(void)({ const Value t144277 = P14_65669; ({ const Value t144278[] = {f10623(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t144277, NM(245), SITE(97667), t144278, uint32_t(3)); }); });
(void)({ const Value t144279 = P14_65669; ({ const Value t144280[] = {f10623(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t144279, NM(245), SITE(97668), t144280, uint32_t(3)); }); });
(void)({ const Value t144281 = P14_65669; ({ Arr* t144282 = array(4); spread(t144282, element(f10623(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t144282->push(Value(0.32)); t144282->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t144282->push(Value(false)); const Value t144282r = invoke(t144281, NM(231), SITE(97669), t144282->a, uint32_t(t144282->n)); keep(t144282); t144282r; }); });
return undefined;
}
// blowntire 68393
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65925 = c[0]; Value q2_65926 = c[1]; Value T4_65927 = c[2]; 
Value P14_65928 = f126(K_65925, T4_65927, undefined);
(void)({ const Value t144941[] = {K_65925, q2_65926, Value(0.0), TX(1959), Value(4.6), ({ Value t144942 = G.PAINT2_2069; element(t144942, Jmod(std::fabs(num(get(q2_65926, NM(110), SITE(98089)))), 7.0)); })}; call(G.lying2_2070, undefined, t144941, uint32_t(6)); });
(void)({ const Value t144943 = P14_65928; ({ const Value t144944[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144943, NM(231), SITE(98090), t144944, uint32_t(4)); }); });
(void)({ const Value t144945 = P14_65928; ({ const Value t144946[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t144945, NM(246), SITE(98091), t144946, uint32_t(3)); }); });
(void)({ const Value t144947[] = {K_65925, q2_65926, Value((-2.6)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t144947, uint32_t(4)); });
(void)({ const Value t144948[] = {K_65925, q2_65926, Value(5.2), made(SHAPE(4), {TX(59), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144948, uint32_t(5)); });
return undefined;
}
// h4 69794
Value f10766(double n4_66520, Value s2_66515) { Globals& G = *now_; 
return ({ const Value t146325[] = {s2_66515, Value(n4_66520)}; call(G.hash_224, undefined, t146325, uint32_t(2)); });
}
// goats 70158
Value w10826(const Call& c) { (void)c;     Value c2_66725 = c[0]; Value a2_66726 = c[1]; Value b_66727 = c[2]; Value y_66728 = c[3]; 
{ double i_66729 = 0.0;
for (; (i_66729 < 4.0); (i_66729 = (i_66729 + 1.0))) {
{
Value x_66730 = ({ Value t146601 = add(a2_66726, Value(0.25)); add(t146601, Value((({ double t146600 = ((num(b_66727) - num(a2_66726)) - 0.5); (t146600 * i_66729); }) / 3.0))); }); double d_66731 = (truthy(double(i32(i_66729) & i32(1.0))) ? (-1.0) : 1.0); Value h4_66732 = ({ Value t146602 = add(y_66728, Value(0.3)); add(t146602, Value((0.06 * Jmod(i_66729, 3.0)))); });
(void)({ const Value t146603 = c2_66725; ({ const Value t146604[] = {Value((num(x_66730) - (0.2 * d_66731))), y_66728}; invoke(t146603, NM(166), SITE(98968), t146604, uint32_t(2)); }); });
(void)({ const Value t146605 = c2_66725; ({ const Value t146606[] = {Value((num(x_66730) - (0.2 * d_66731))), Value((num(h4_66732) - 0.06))}; invoke(t146605, NM(165), SITE(98969), t146606, uint32_t(2)); }); });
(void)({ const Value t146607 = c2_66725; ({ const Value t146608[] = {add(x_66730, Value((0.1 * d_66731))), h4_66732}; invoke(t146607, NM(165), SITE(98970), t146608, uint32_t(2)); }); });
(void)({ const Value t146609 = c2_66725; ({ const Value t146610[] = {add(x_66730, Value((0.16 * d_66731))), add(h4_66732, Value(0.22))}; invoke(t146609, NM(165), SITE(98971), t146610, uint32_t(2)); }); });
(void)({ const Value t146611 = c2_66725; ({ const Value t146612[] = {add(x_66730, Value((0.1 * d_66731))), add(h4_66732, Value(0.42))}; invoke(t146611, NM(165), SITE(98972), t146612, uint32_t(2)); }); });
(void)({ const Value t146613 = c2_66725; ({ const Value t146614[] = {add(x_66730, Value((0.2 * d_66731))), add(h4_66732, Value(0.26))}; invoke(t146613, NM(165), SITE(98973), t146614, uint32_t(2)); }); });
(void)({ const Value t146615 = c2_66725; ({ const Value t146616[] = {add(x_66730, Value((0.38 * d_66731))), add(h4_66732, Value(0.14))}; invoke(t146615, NM(165), SITE(98974), t146616, uint32_t(2)); }); });
(void)({ const Value t146617 = c2_66725; ({ const Value t146618[] = {add(x_66730, Value((0.36 * d_66731))), add(h4_66732, Value(0.06))}; invoke(t146617, NM(165), SITE(98975), t146618, uint32_t(2)); }); });
(void)({ const Value t146619 = c2_66725; ({ const Value t146620[] = {add(x_66730, Value((0.24 * d_66731))), add(h4_66732, Value(0.06))}; invoke(t146619, NM(165), SITE(98976), t146620, uint32_t(2)); }); });
(void)({ const Value t146621 = c2_66725; ({ const Value t146622[] = {add(x_66730, Value((0.2 * d_66731))), y_66728}; invoke(t146621, NM(165), SITE(98977), t146622, uint32_t(2)); }); });
(void)({ const Value t146623 = c2_66725; invoke(t146623, NM(164), SITE(98978), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// donkeycart 70513
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67037 = c[0]; Value q2_67038 = c[1]; Value T4_67039 = c[2]; 
double v_67040 = 1.5; double far7_67041 = 110.0; double u_67042 = Jmod(num(({ double t147188 = ((num(get(K_67037, NM(123), SITE(99321))) * v_67040) / far7_67041); add(Value(t147188), ({ const Value t147186 = T4_67039; ({ const Value t147187[] = {Value(1.0)}; invoke(t147186, NM(126), SITE(99322), t147187, uint32_t(1)); }); })); })), 2.0); double dir_67043 = ((u_67042 < 1.0) ? 1.0 : (-1.0)); double a2_67044 = (((u_67042 < 1.0) ? u_67042 : (2.0 - u_67042)) * far7_67041); double X_67045 = (num(add(get(q2_67038, NM(77), SITE(99323)), Value(a2_67044))) - (far7_67041 / 2.0)); Value P14_67046 = ({ const Value t147189[] = {K_67037, Value(X_67045), get(q2_67038, NM(108), SITE(99324)), get(T4_67039, NM(239), SITE(99325)), Value(dir_67043)}; call(G.spot_2152, undefined, t147189, uint32_t(5)); }); Value wood4_67047 = ({ const Value t147190 = T4_67039; ({ const Value t147191[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t147190, NM(161), SITE(99326), t147191, uint32_t(1)); }); });
(void)({ const Value t147192 = T4_67039; ({ const Value t147193[] = {({ const Value t147194 = P14_67046; ({ const Value t147195[] = {Value(0.0)}; invoke(t147194, NM(83), SITE(99327), t147195, uint32_t(1)); }); }), ({ const Value t147196 = P14_67046; ({ const Value t147197[] = {Value(0.0)}; invoke(t147196, NM(241), SITE(99328), t147197, uint32_t(1)); }); }), Value(1.6)}; invoke(t147192, NM(315), SITE(99329), t147193, uint32_t(3)); }); });
(void)({ const Value t147198 = K_67037; ({ const Value t147199[] = {TX(7966), Value((X_67045 + (dir_67043 * 2.7))), add(get(q2_67038, NM(108), SITE(99330)), Value(0.5)), made(SHAPE(1739), {Value(dir_67043), Value((a2_67044 + 0.6)), Value((num(get(K_67037, NM(123), SITE(99331))) * 2.0))})}; invoke(t147198, NM(946), SITE(99332), t147199, uint32_t(4)); }); });
(void)({ const Value t147200 = P14_67046; ({ const Value t147201[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_67047, Value(Jmax(1.4, (0.08 * num(get(P14_67046, NM(235), SITE(99333))))))}; invoke(t147200, NM(246), SITE(99334), t147201, uint32_t(3)); }); });
(void)({ const Value t147202 = P14_67046; ({ const Value t147203[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_67047}; invoke(t147202, NM(245), SITE(99335), t147203, uint32_t(2)); }); });
(void)({ const Value t147204 = P14_67046; ({ const Value t147205[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t147206 = K_67037; ({ const Value t147207[] = {G.BLACK9_2148, Value(0.25)}; invoke(t147206, NM(233), SITE(99336), t147207, uint32_t(2)); }); }), Value(0.7)}; invoke(t147204, NM(246), SITE(99337), t147205, uint32_t(3)); }); });
if (less(({ const Value t147208 = T4_67039; ({ const Value t147209[] = {Value(2.0)}; invoke(t147208, NM(126), SITE(99338), t147209, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_67049 = 0.0;
for (; (e_67049 < 3.0); (e_67049 = (e_67049 + 1.0))) {
(void)({ const Value t147211 = P14_67046; ({ const Value t147212[] = {listed({listed({Value(((-1.4) + (e_67049 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_67049 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_67049 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_67049 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_67049 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_67049 * 0.5))), Value(1.12)})}), ({ const Value t147213 = T4_67039; ({ const Value t147214[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147213, NM(161), SITE(99339), t147214, uint32_t(1)); }); })}; invoke(t147211, NM(245), SITE(99340), t147212, uint32_t(2)); }); });
} }
} else {
{ double e_67050 = 0.0;
for (; (e_67050 < 5.0); (e_67050 = (e_67050 + 1.0))) {
(void)({ const Value t147216 = P14_67046; ({ const Value t147217[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_67050 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_67050 * 0.08)))})})}), ({ const Value t147218 = T4_67039; ({ const Value t147219[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t147218, NM(161), SITE(99341), t147219, uint32_t(1)); }); }), Value(1.6)}; invoke(t147216, NM(246), SITE(99342), t147217, uint32_t(3)); }); });
} }
}
Value S37_67048 = ({ const Value t147220[] = {K_67037, Value((X_67045 + (dir_67043 * 0.7))), get(q2_67038, NM(108), SITE(99343)), get(T4_67039, NM(239), SITE(99344)), Value(dir_67043), ({ const Value t147221 = P14_67046; ({ const Value t147222[] = {Value(0.72)}; invoke(t147221, NM(241), SITE(99345), t147222, uint32_t(1)); }); })}; call(G.spot_2152, undefined, t147220, uint32_t(6)); });
(void)({ const Value t147223 = K_67037; ({ const Value t147224[] = {get(K_67037, NM(128), SITE(99346)), ({ const Value t147225 = S37_67048; ({ const Value t147226[] = {Value(0.0)}; invoke(t147225, NM(83), SITE(99347), t147226, uint32_t(1)); }); }), ({ const Value t147227 = S37_67048; ({ const Value t147228[] = {Value(0.0)}; invoke(t147227, NM(241), SITE(99348), t147228, uint32_t(1)); }); }), get(S37_67048, NM(235), SITE(99349)), ({ Obj* t147229 = object(5); copyInto(t147229, ({ const Value t147230 = K_67037; ({ const Value t147231[] = {get(q2_67038, NM(110), SITE(99350))}; invoke(t147230, NM(353), SITE(99351), t147231, uint32_t(1)); }); })); t147229->put(NM(114), Value(dir_67043)); t147229->put(NM(48), get(T4_67039, NM(239), SITE(99352))); t147229->put(NM(123), get(K_67037, NM(123), SITE(99353))); t147229->put(NM(113), TX(866)); Value{t147229}; })}; invoke(t147223, NM(1485), SITE(99354), t147224, uint32_t(5)); }); });
(void)({ const Value t147232 = P14_67046; ({ const Value t147233[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t147234 = T4_67039; ({ const Value t147235[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t147234, NM(161), SITE(99355), t147235, uint32_t(1)); }); }), Value(true)}; invoke(t147232, NM(231), SITE(99356), t147233, uint32_t(5)); }); });
(void)({ const Value t147236 = P14_67046; ({ const Value t147237[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t147238 = T4_67039; ({ const Value t147239[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147238, NM(161), SITE(99357), t147239, uint32_t(1)); }); })}; invoke(t147236, NM(231), SITE(99358), t147237, uint32_t(4)); }); });
(void)({ const Value t147240 = K_67037; ({ const Value t147241[] = {TX(7966), Value((X_67045 + (dir_67043 * 2.6))), Value((num(get(q2_67038, NM(108), SITE(99359))) - 0.5)), made(SHAPE(1740), {Value(dir_67043), Value(a2_67044), Value((num(get(K_67037, NM(123), SITE(99360))) * 2.2)), made(SHAPE(1183), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t147240, NM(946), SITE(99361), t147241, uint32_t(4)); }); });
if (less(({ const Value t147242 = T4_67039; ({ const Value t147243[] = {Value(3.0)}; invoke(t147242, NM(126), SITE(99362), t147243, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147244 = K_67037; ({ const Value t147245[] = {TX(513), Value((X_67045 - (dir_67043 * 3.0))), get(q2_67038, NM(108), SITE(99363)), made(SHAPE(399), {Value(dir_67043), Value((a2_67044 / 0.3)), TX(7967), Value((num(get(K_67037, NM(123), SITE(99364))) * 5.0))})}; invoke(t147244, NM(946), SITE(99365), t147245, uint32_t(4)); }); });
}
return undefined;
}
// dome3 71455
Value f11003(double x_67649, double y_67650, double r_67651, Value P14_67642, Value g_67644) { 
Value l_67652 = Value(array());
{ double e_67653 = 0.0;
for (; (e_67653 <= 12.0); (e_67653 = (e_67653 + 1.0))) {
{
double a2_67654 = (M_PI * (1.0 - (e_67653 / 12.0)));
(void)({ const Value t149220 = l_67652; ({ const Value t149221[] = {listed({Value((x_67649 + ((std::cos(a2_67654) * r_67651) * (1.0 + ((0.12 * std::sin((a2_67654 * 2.0))) * Jsign(std::cos(a2_67654))))))), Value(((y_67650 + ((std::sin(a2_67654) * r_67651) * 1.1)) + ((e_67653 == 6.0) ? (r_67651 * 0.3) : 0.0)))})}; invoke(t149220, NM(2), SITE(100718), t149221, uint32_t(1)); }); });
}
} }
(void)({ const Value t149222 = P14_67642; ({ const Value t149223[] = {l_67652, g_67644}; invoke(t149222, NM(245), SITE(100719), t149223, uint32_t(2)); }); });
return undefined;
}
// tube4 72870
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_68192 = c[0]; Value P14_68193 = c[1]; Value l_68194 = c[2]; Value col_68195 = c[3]; Value t150757 = c[4]; if (t150757.undef()) t150757 = Value(1.3); Value w_68196 = t150757; Value t150758 = c[5]; if (t150758.undef()) t150758 = Value(1.0); Value on13_68197 = t150758; 
double n3_68198 = (num(get(get(K_68192, NM(171), SITE(101659)), NM(203), SITE(101660))) * num(on13_68197)); Value b_68199 = ({ const Value t150759[] = {Value(n3_68198), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t150759, uint32_t(3)); });
if ((n3_68198 > 0.02)) {
(void)({ const Value t150760 = P14_68193; ({ const Value t150761[] = {l_68194, ({ const Value t150762 = K_68192; ({ const Value t150763[] = {col_68195, Value((0.26 * n3_68198))}; invoke(t150762, NM(233), SITE(101661), t150763, uint32_t(2)); }); }), Value((num(w_68196) * 3.4))}; invoke(t150760, NM(246), SITE(101662), t150761, uint32_t(3)); }); });
}
(void)({ const Value t150764 = P14_68193; ({ const Value t150765[] = {l_68194, ({ const Value t150766 = K_68192; ({ const Value t150767[] = {({ const Value t150768 = K_68192; ({ const Value t150769[] = {({ const Value t150770 = K_68192; ({ const Value t150771[] = {({ const Value t150772 = get(K_68192, NM(171), SITE(101663)); ({ const Value t150773[] = {col_68195}; invoke(t150772, NM(267), SITE(101664), t150773, uint32_t(1)); }); }), get(get(K_68192, NM(171), SITE(101665)), NM(78), SITE(101666)), Value(0.28)}; invoke(t150770, NM(234), SITE(101667), t150771, uint32_t(3)); }); }), ({ const Value t150774 = K_68192; ({ const Value t150775[] = {col_68195, G.WHITE12_2228, Value(0.35)}; invoke(t150774, NM(234), SITE(101668), t150775, uint32_t(3)); }); }), b_68199}; invoke(t150768, NM(234), SITE(101669), t150769, uint32_t(3)); }); }), Value((1.0 - ((num(b_68199) * 0.65) * (1.0 - n3_68198))))}; invoke(t150766, NM(233), SITE(101670), t150767, uint32_t(2)); }); }), w_68196}; invoke(t150764, NM(246), SITE(101671), t150765, uint32_t(3)); }); });
return undefined;
}
// cone4 73714
Value w11187(const Call& c) { (void)c;     Value K_68387 = c[0]; Value x_68388 = c[1]; Value y_68389 = c[2]; Value m3_68390 = c[3]; Value t151105 = c[4]; if (t151105.undef()) t151105 = Value(1.74); Value up6_68391 = t151105; Value t151106 = c[5]; if (t151106.undef()) t151106 = Value(0.27); Value w_68392 = t151106; Value t151107 = c[6]; if (t151107.undef()) t151107 = Value(53.0); Value z_68393 = t151107; 
if (less(m3_68390, Value(2.6), 0)) {
return undefined;
}
const Value t151108 = K_68387; needObject(t151108); Value c2_68394 = get(t151108, NM(128), SITE(101810));
(void)({ const Value t151109 = c2_68394; invoke(t151109, NM(159), SITE(101811), nullptr, uint32_t(0)); });
(void)({ const Value t151110 = c2_68394; ({ const Value t151111[] = {Value((num(x_68388) - (num(w_68392) * num(m3_68390)))), Value((num(y_68389) - ((num(up6_68391) - 0.1) * num(m3_68390))))}; invoke(t151110, NM(166), SITE(101812), t151111, uint32_t(2)); }); });
(void)({ const Value t151112 = c2_68394; ({ const Value t151113[] = {add(x_68388, Value((0.02 * num(m3_68390)))), Value((num(y_68389) - (num(add(up6_68391, Value(0.13))) * num(m3_68390))))}; invoke(t151112, NM(165), SITE(101813), t151113, uint32_t(2)); }); });
(void)({ const Value t151114 = c2_68394; ({ const Value t151115[] = {add(x_68388, Value((num(add(w_68392, Value(0.03))) * num(m3_68390)))), Value((num(y_68389) - ((num(up6_68391) - 0.1) * num(m3_68390))))}; invoke(t151114, NM(165), SITE(101814), t151115, uint32_t(2)); }); });
(void)({ const Value t151116 = c2_68394; ({ const Value t151117[] = {x_68388, Value((num(y_68389) - ((num(up6_68391) - 0.15) * num(m3_68390)))), Value((num(x_68388) - (num(w_68392) * num(m3_68390)))), Value((num(y_68389) - ((num(up6_68391) - 0.1) * num(m3_68390))))}; invoke(t151116, NM(212), SITE(101815), t151117, uint32_t(4)); }); });
(void)({ const Value t151126 = ({ const Value t151118 = K_68387; ({ const Value t151119[] = {({ const Value t151120 = K_68387; ({ const Value t151121[] = {({ const Value t151122 = K_68387; ({ const Value t151123[] = {z_68393, ({ const Value t151124 = get(K_68387, NM(171), SITE(101816)); ({ const Value t151125[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t151124, NM(267), SITE(101817), t151125, uint32_t(1)); }); })}; invoke(t151122, NM(284), SITE(101818), t151123, uint32_t(2)); }); }), get(get(K_68387, NM(171), SITE(101819)), NM(78), SITE(101820)), Value((0.3 * num(get(get(K_68387, NM(171), SITE(101821)), NM(203), SITE(101822)))))}; invoke(t151120, NM(234), SITE(101823), t151121, uint32_t(3)); }); })}; invoke(t151118, NM(233), SITE(101824), t151119, uint32_t(1)); }); }); set(c2_68394, NM(25), t151126, SITE(101825)); t151126; });
(void)({ const Value t151127 = c2_68394; invoke(t151127, NM(161), SITE(101826), nullptr, uint32_t(0)); });
(void)({ const Value t151130 = ({ const Value t151128 = K_68387; ({ const Value t151129[] = {get(K_68387, NM(48), SITE(101827)), Value(0.6)}; invoke(t151128, NM(233), SITE(101828), t151129, uint32_t(2)); }); }); set(c2_68394, NM(158), t151130, SITE(101829)); t151130; });
(void)({ const double t151131 = 0.7; set(c2_68394, NM(162), Value(t151131), SITE(101830)); t151131; });
(void)({ const Value t151132 = c2_68394; invoke(t151132, NM(163), SITE(101831), nullptr, uint32_t(0)); });
return undefined;
}
// oxcart 76933
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70182 = c[0]; Value q2_70183 = c[1]; Value T4_70184 = c[2]; 
double dir_70185 = (less(({ const Value t156396 = T4_70184; ({ const Value t156397[] = {Value(1.0)}; invoke(t156396, NM(126), SITE(105198), t156397, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70186 = (Jmod((Jmod(({ double t156400 = (num(get(K_70182, NM(123), SITE(105199))) * 1.0); (t156400 + (num(({ const Value t156398 = T4_70184; ({ const Value t156399[] = {Value(2.0)}; invoke(t156398, NM(126), SITE(105200), t156399, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_70187 = add(get(q2_70183, NM(77), SITE(105201)), Value((dir_70185 * u_70186))); const Value t156402 = listOf(({ const Value t156401[] = {K_70182, X_70187, get(q2_70183, NM(108), SITE(105202))}; call(G.foot4_2280, undefined, t156401, uint32_t(3)); })); Value x_70188 = element(t156402, 0.0); Value y_70189 = element(t156402, 1.0); Value m3_70190 = element(t156402, 2.0); Value P14_70191 = ({ const Value t156403[] = {K_70182, x_70188, y_70189, m3_70190, get(T4_70184, NM(239), SITE(105203)), Value(dir_70185)}; call(G.pen5_2238, undefined, t156403, uint32_t(6)); }); Value f3_70192 = get(T4_70184, NM(161), SITE(105204)); Value a2_70193 = get(get(K_70182, NM(128), SITE(105205)), NM(45), SITE(105206)); bool hay_70194 = less(({ const Value t156404 = T4_70184; ({ const Value t156405[] = {Value(3.0)}; invoke(t156404, NM(126), SITE(105207), t156405, uint32_t(1)); }); }), Value(0.55), 0); const Value t156406 = K_70182; needObject(t156406); Value c2_70195 = get(t156406, NM(128), SITE(105208));
(void)({ const double t156408 = (num(a2_70193) * num(({ const Value t156407[] = {Value(std::fabs(u_70186)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156407, uint32_t(3)); }))); set(c2_70195, NM(45), Value(t156408), SITE(105209)); t156408; });
for (Walk t156409(listed({Value(1.0), Value(0.0)})); t156409.next();) { Value e_70197 = t156409.now();
(void)({ const Value t156410 = K_70182; ({ const Value t156411[] = {TX(8095), add(X_70187, Value((dir_70185 * (2.7 + (num(e_70197) * 0.25))))), ({ Value t156412 = get(q2_70183, NM(108), SITE(105210)); add(t156412, Value((num(e_70197) * 0.9))); }), made(SHAPE(1779), {Value(dir_70185), add(Value((u_70186 * 1.5)), e_70197), (truthy(e_70197) ? TX(7447) : TX(8096)), add(Value((num(get(K_70182, NM(123), SITE(105211))) * 1.2)), e_70197), TX(8097)})}; invoke(t156410, NM(946), SITE(105212), t156411, uint32_t(4)); }); });
}
(void)({ const Value t156413 = P14_70191; ({ const Value t156414[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156415[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70192, undefined, t156415, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_70190))))}; invoke(t156413, NM(246), SITE(105213), t156414, uint32_t(3)); }); });
(void)({ const Value t156416 = P14_70191; ({ const Value t156417[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156418[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70192, undefined, t156418, uint32_t(1)); })}; invoke(t156416, NM(82), SITE(105214), t156417, uint32_t(5)); }); });
if (hay_70194) {
(void)({ const Value t156419 = P14_70191; ({ const Value t156420[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156421[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_70192, undefined, t156421, uint32_t(1)); })}; invoke(t156419, NM(481), SITE(105215), t156420, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156422 = P14_70191; ({ const Value t156423[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156424[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70192, undefined, t156424, uint32_t(1)); }), Value(1.2)}; invoke(t156422, NM(246), SITE(105216), t156423, uint32_t(3)); }); });
{ double e_70198 = 0.0;
for (; (e_70198 < 2.0); (e_70198 = (e_70198 + 1.0))) {
{
(void)({ const Value t156426 = P14_70191; ({ const Value t156427[] = {listed({listed({Value(((-1.6) + (e_70198 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_70198 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_70198 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_70198 * 0.8))), Value(1.0)})}), ({ const Value t156428[] = {({ Value t156429 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156429, e_70198); })}; call(f3_70192, undefined, t156428, uint32_t(1)); })}; invoke(t156426, NM(245), SITE(105217), t156427, uint32_t(2)); }); });
(void)({ const Value t156430 = P14_70191; ({ const Value t156431[] = {Value(((-1.37) + (e_70198 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156432[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70192, undefined, t156432, uint32_t(1)); })}; invoke(t156430, NM(231), SITE(105218), t156431, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156433 = P14_70191; ({ const Value t156434[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156435[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_70192, undefined, t156435, uint32_t(1)); })}; invoke(t156433, NM(245), SITE(105219), t156434, uint32_t(2)); }); });
(void)({ const Value t156436 = P14_70191; ({ const Value t156437[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156438[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_70192, undefined, t156438, uint32_t(1)); })}; invoke(t156436, NM(231), SITE(105220), t156437, uint32_t(4)); }); });
(void)({ const Value t156439[] = {K_70182, ({ const Value t156440 = P14_70191; ({ const Value t156441[] = {Value(1.1)}; invoke(t156440, NM(83), SITE(105221), t156441, uint32_t(1)); }); }), y_70189, m3_70190, Value(1.94), Value(0.25)}; call(G.cone4_2279, undefined, t156439, uint32_t(6)); });
double R3_70196 = 0.74;
(void)({ const Value t156442 = P14_70191; ({ const Value t156443[] = {Value((-0.5)), Value(R3_70196), Value(R3_70196), null, Value(true)}; invoke(t156442, NM(231), SITE(105222), t156443, uint32_t(5)); }); });
(void)({ const Value t156444 = P14_70191; ({ const Value t156445[] = {Value((-0.5)), Value(R3_70196), Value((R3_70196 - 0.1)), null, Value(true)}; invoke(t156444, NM(231), SITE(105223), t156445, uint32_t(5)); }); });
(void)({ const Value t156446 = P14_70191; ({ const Value t156447[] = {Value((-0.5)), Value(R3_70196), Value(0.13), ({ const Value t156448[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_70192, undefined, t156448, uint32_t(1)); })}; invoke(t156446, NM(231), SITE(105224), t156447, uint32_t(4)); }); });
(void)({ const Value t156449 = P14_70191; ({ const Value t156450[] = {({ const Value t156451 = global(NM(154), SITE(105225)); ({ const Value t156452[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11399, "", 2, {Value(u_70186), Value(R3_70196)}, 2))}; invoke(t156451, NM(100), SITE(105226), t156452, uint32_t(2)); }); }), ({ const Value t156453[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70192, undefined, t156453, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70190))))}; invoke(t156449, NM(246), SITE(105227), t156450, uint32_t(3)); }); });
(void)({ const Value t156454 = a2_70193; set(c2_70195, NM(45), t156454, SITE(105228)); t156454; });
return undefined;
}
// function 77677
Value w11443(const Call& c) { (void)c;   const Value r_70461 = c.fn->held_()[0];  Value a2_70470 = c[0]; 
return ({ const Value t157023[] = {add(a2_70470, Value(20.0))}; call(r_70461, undefined, t157023, uint32_t(1)); });
}
// hotsprings 77856
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_70588 = c[0]; Value i_70589 = c[1]; Value T4_70590 = c[2]; 
Value P14_70591 = ({ const Value t157401[] = {K_70588, T4_70590, Value(1.0), Value(2.0)}; call(G.P02_2347, undefined, t157401, uint32_t(4)); }); const Value t157402 = K_70588; needObject(t157402); Value c2_70592 = get(t157402, NM(128), SITE(105791)); Value L3_70593 = get(t157402, NM(171), SITE(105792)); Value time_70594 = get(t157402, NM(123), SITE(105793)); const Value t157403 = T4_70590; needObject(t157403); Value r_70595 = get(t157403, NM(126), SITE(105794));
(void)({ const Value t157404 = P14_70591; ({ const Value t157405[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157406 = T4_70590; ({ const Value t157407[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157406, NM(240), SITE(105795), t157407, uint32_t(1)); }); })}; invoke(t157404, NM(245), SITE(105796), t157405, uint32_t(2)); }); });
{ double e_70596 = 0.0;
for (; (e_70596 < 5.0); (e_70596 = (e_70596 + 1.0))) {
(void)({ const Value t157409 = P14_70591; ({ const Value t157410[] = {listed({listed({Value(((-26.0) + (e_70596 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70596 * 12.0))), Value(1.0), Value(((-18.0) + (e_70596 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70596 * 12.0))), Value(0.3), Value(((-26.0) + (e_70596 * 12.0))), Value(0.5)})}), ({ const Value t157411 = K_70588; ({ const Value t157412[] = {({ const Value t157413 = K_70588; ({ const Value t157414[] = {get(L3_70593, NM(274), SITE(105797)), ({ const Value t157415 = L3_70593; ({ const Value t157416[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157415, NM(267), SITE(105798), t157416, uint32_t(1)); }); }), Value(0.6)}; invoke(t157413, NM(234), SITE(105799), t157414, uint32_t(3)); }); })}; invoke(t157411, NM(233), SITE(105800), t157412, uint32_t(1)); }); })}; invoke(t157409, NM(481), SITE(105801), t157410, uint32_t(2)); }); });
} }
{ double j_70597 = 0.0;
for (; (j_70597 < 3.0); (j_70597 = (j_70597 + 1.0))) {
{
double x_70598 = ({ double t157419 = ((-20.0) + (j_70597 * 19.0)); (t157419 + (5.0 * num(({ const Value t157418[] = {Value(j_70597)}; call(r_70595, undefined, t157418, uint32_t(1)); })))); }); double p_70599 = (0.55 + (0.45 * std::sin(({ double t157420 = (num(time_70594) * (0.5 + (0.1 * j_70597))); (t157420 + (j_70597 * 2.0)); })))); double h4_70600 = ((2.4 + (3.4 * num(({ const Value t157421[] = {Value((j_70597 + 5.0))}; call(r_70595, undefined, t157421, uint32_t(1)); })))) * (0.5 + p_70599));
{ double e_70601 = 0.0;
for (; (e_70601 < 7.0); (e_70601 = (e_70601 + 1.0))) {
(void)({ const Value t157423 = P14_70591; ({ const Value t157424[] = {listed({listed({listed({Value(x_70598), Value(1.0)}), listed({Value((x_70598 + ((e_70601 - 3.0) * 0.22))), Value((h4_70600 * (1.0 - (std::fabs((e_70601 - 3.0)) * 0.13))))}), listed({Value((x_70598 + ((e_70601 - 3.0) * 0.42))), Value((h4_70600 * 0.5))})})}), ({ const Value t157425 = K_70588; ({ const Value t157426[] = {G.WHITE14_2342, Value(((0.5 * num(get(L3_70593, NM(263), SITE(105802)))) + 0.16))}; invoke(t157425, NM(233), SITE(105803), t157426, uint32_t(2)); }); }), Value(1.1)}; invoke(t157423, NM(246), SITE(105804), t157424, uint32_t(3)); }); });
} }
{ double e_70602 = 0.0;
for (; (e_70602 < 8.0); (e_70602 = (e_70602 + 1.0))) {
{
Value u_70603 = ({ double t157428 = e_70602; f58(time_70594, 0.11, t157428, Value(8.0), Value((j_70597 * 0.2))); });
(void)({ Value t157438 = ({ const Value t157429 = P14_70591; ({ const Value t157430[] = {Value((x_70598 + ((11.0 * num(u_70603)) * num(u_70603))))}; invoke(t157429, NM(83), SITE(105805), t157430, uint32_t(1)); }); }); Value t157439 = ({ const Value t157431 = P14_70591; ({ const Value t157432[] = {Value(((h4_70600 * 0.7) + (13.0 * num(u_70603))))}; invoke(t157431, NM(241), SITE(105806), t157432, uint32_t(1)); }); }); double t157440 = ({ double t157433 = (1.0 + (4.6 * num(u_70603))); (t157433 * num(get(T4_70590, NM(235), SITE(105807)))); }); Value t157441 = ({ const Value t157434 = K_70588; ({ const Value t157435[] = {get(L3_70593, NM(274), SITE(105808)), G.WHITE14_2342, Value((0.3 + (0.4 * num(get(L3_70593, NM(263), SITE(105809))))))}; invoke(t157434, NM(234), SITE(105810), t157435, uint32_t(3)); }); }); double t157442 = ({ double t157437 = (0.6 * (1.0 - num(u_70603))); (t157437 * num(({ const Value t157436[] = {u_70603, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t157436, uint32_t(3)); }))); }); f66(c2_70592, t157438, t157439, t157440, t157441, Value(t157442), Value(e_70602)); });
}
} }
}
} }
if ((less(({ const Value t157443[] = {K_70588, get(i_70589, NM(106), SITE(105811))}; call(G.day10_2141, undefined, t157443, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70590, NM(235), SITE(105812)), Value(2.0), 1))) {
{
(void)({ const Value t157444 = K_70588; ({ const Value t157445[] = {Value((num(get(i_70589, NM(77), SITE(105813))) - 29.0)), Value((num(get(i_70589, NM(108), SITE(105814))) - 1.5)), ({ Obj* t157446 = object(3); copyInto(t157446, ({ const Value t157447 = K_70588; ({ const Value t157448[] = {get(i_70589, NM(106), SITE(105815))}; invoke(t157447, NM(353), SITE(105816), t157448, uint32_t(1)); }); })); t157446->put(NM(57), TX(624)); t157446->put(NM(114), Value(1.0)); Value{t157446}; })}; invoke(t157444, NM(125), SITE(105817), t157445, uint32_t(3)); }); });
(void)({ const Value t157449 = K_70588; ({ const Value t157450[] = {Value((num(get(i_70589, NM(77), SITE(105818))) - 30.6)), Value((num(get(i_70589, NM(108), SITE(105819))) - 1.5)), ({ Obj* t157451 = object(2); copyInto(t157451, ({ const Value t157452 = K_70588; ({ const Value t157453[] = {add(get(i_70589, NM(106), SITE(105820)), Value(3.0))}; invoke(t157452, NM(353), SITE(105821), t157453, uint32_t(1)); }); })); t157451->put(NM(114), Value(1.0)); Value{t157451}; })}; invoke(t157449, NM(125), SITE(105822), t157450, uint32_t(3)); }); });
}
}
return undefined;
}
// seaweed 78168
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value K_70827 = c[0]; Value i_70828 = c[1]; Value T4_70829 = c[2]; 
const Value t158203 = K_70827; needObject(t158203); Value c2_70830 = get(t158203, NM(128), SITE(106252));
{ double j_70831 = 0.0;
for (; (j_70831 < 4.0); (j_70831 = (j_70831 + 1.0))) {
{
Value z_70832 = ({ Value t158205 = get(i_70828, NM(108), SITE(106253)); add(t158205, Value((j_70831 * 9.0))); }); double m3_70833 = ({ Value t158206 = get(K_70827, NM(181), SITE(106254)); (num(t158206) / num(add(z_70832, get(K_70827, NM(285), SITE(106255))))); }); Value y_70834 = ({ const Value t158207 = K_70827; ({ const Value t158208[] = {Value(0.0), z_70832}; invoke(t158207, NM(297), SITE(106256), t158208, uint32_t(2)); }); });
(void)({ const Value t158209 = c2_70830; invoke(t158209, NM(159), SITE(106257), nullptr, uint32_t(0)); });
{ double e_70835 = (-14.0);
for (; (e_70835 <= 14.0); (e_70835 = (e_70835 + 1.0))) {
{
Value x_70836 = ({ const Value t158211 = K_70827; ({ const Value t158212[] = {({ Value t158214 = ({ Value t158213 = get(i_70828, NM(77), SITE(106258)); add(t158213, Value((e_70835 * 3.0))); }); add(t158214, Value((double(i32(j_70831) & i32(1.0)) * 1.5))); }), z_70832}; invoke(t158211, NM(296), SITE(106259), t158212, uint32_t(2)); }); });
(void)({ const Value t158215 = c2_70830; ({ const Value t158216[] = {x_70836, y_70834}; invoke(t158215, NM(166), SITE(106260), t158216, uint32_t(2)); }); });
(void)({ const Value t158217 = c2_70830; ({ const Value t158218[] = {x_70836, Value((num(y_70834) - (0.7 * m3_70833)))}; invoke(t158217, NM(165), SITE(106261), t158218, uint32_t(2)); }); });
}
} }
(void)({ const Value t158221 = ({ const Value t158219 = T4_70829; ({ const Value t158220[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158219, NM(240), SITE(106262), t158220, uint32_t(1)); }); }); set(c2_70830, NM(158), t158221, SITE(106263)); t158221; });
(void)({ const double t158222 = Jmax(0.8, (0.08 * m3_70833)); set(c2_70830, NM(162), Value(t158222), SITE(106264)); t158222; });
(void)({ const Value t158223 = c2_70830; invoke(t158223, NM(163), SITE(106265), nullptr, uint32_t(0)); });
(void)({ const Value t158224 = c2_70830; invoke(t158224, NM(159), SITE(106266), nullptr, uint32_t(0)); });
(void)({ const Value t158225 = c2_70830; ({ const Value t158226[] = {({ const Value t158227 = K_70827; ({ const Value t158228[] = {Value((num(get(i_70828, NM(77), SITE(106267))) - 42.0)), z_70832}; invoke(t158227, NM(296), SITE(106268), t158228, uint32_t(2)); }); }), Value((num(y_70834) - (0.3 * m3_70833)))}; invoke(t158225, NM(166), SITE(106269), t158226, uint32_t(2)); }); });
(void)({ const Value t158229 = c2_70830; ({ const Value t158230[] = {({ const Value t158231 = K_70827; ({ const Value t158232[] = {add(get(i_70828, NM(77), SITE(106270)), Value(42.0)), z_70832}; invoke(t158231, NM(296), SITE(106271), t158232, uint32_t(2)); }); }), Value((num(y_70834) - (0.3 * m3_70833)))}; invoke(t158229, NM(165), SITE(106272), t158230, uint32_t(2)); }); });
(void)({ const Value t158235 = ({ const Value t158233 = T4_70829; ({ const Value t158234[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t158233, NM(240), SITE(106273), t158234, uint32_t(1)); }); }); set(c2_70830, NM(158), t158235, SITE(106274)); t158235; });
(void)({ const double t158236 = Jmax(1.0, (0.24 * m3_70833)); set(c2_70830, NM(162), Value(t158236), SITE(106275)); t158236; });
(void)({ const Value t158237 = c2_70830; invoke(t158237, NM(163), SITE(106276), nullptr, uint32_t(0)); });
if ((less(({ const Value t158238[] = {K_70827, ({ Value t158239 = get(i_70828, NM(106), SITE(106277)); add(t158239, Value(j_70831)); })}; call(G.day10_2141, undefined, t158238, uint32_t(2)); }), Value(0.4), 1) && (m3_70833 > 2.0))) {
{
double X_70837 = ({ double t158240 = (num(get(i_70828, NM(77), SITE(106278))) - 24.0); (t158240 + (j_70831 * 15.0)); }); Value q2_70838 = ({ const Value t158241 = T4_70829; ({ const Value t158242[] = {({ Value t158244 = G.STRONG_2149; element(t158244, Jmod(num(({ double t158243 = (j_70831 * 2.0); add(Value(t158243), get(i_70828, NM(106), SITE(106279))); })), 7.0)); })}; invoke(t158241, NM(240), SITE(106280), t158242, uint32_t(1)); }); }); Value P14_70839 = ({ const Value t158245[] = {K_70827, ({ const Value t158246 = K_70827; ({ const Value t158247[] = {Value(X_70837), z_70832}; invoke(t158246, NM(296), SITE(106281), t158247, uint32_t(2)); }); }), y_70834, Value(m3_70833), get(T4_70829, NM(48), SITE(106282)), Value((truthy(double(i32(j_70831) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t158245, uint32_t(6)); });
(void)({ const Value t158248 = P14_70839; ({ const Value t158249[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70838}; invoke(t158248, NM(245), SITE(106283), t158249, uint32_t(2)); }); });
(void)({ const Value t158250 = P14_70839; ({ const Value t158251[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158252 = T4_70829; ({ const Value t158253[] = {({ Value t158255 = G.STRONG_2149; element(t158255, Jmod(num(({ double t158254 = ((j_70831 * 2.0) + 3.0); add(Value(t158254), get(i_70828, NM(106), SITE(106284))); })), 7.0)); })}; invoke(t158252, NM(240), SITE(106285), t158253, uint32_t(1)); }); })}; invoke(t158250, NM(245), SITE(106286), t158251, uint32_t(2)); }); });
(void)({ const Value t158256 = P14_70839; ({ const Value t158257[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158258 = T4_70829; ({ const Value t158259[] = {({ Value t158260 = G.STRONG_2149; element(t158260, Jmod((j_70831 + 5.0), 7.0)); })}; invoke(t158258, NM(240), SITE(106287), t158259, uint32_t(1)); }); })}; invoke(t158256, NM(231), SITE(106288), t158257, uint32_t(4)); }); });
(void)({ const Value t158261 = P14_70839; ({ const Value t158262[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158263 = T4_70829; ({ const Value t158264[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158263, NM(240), SITE(106289), t158264, uint32_t(1)); }); }), Value(1.2)}; invoke(t158261, NM(246), SITE(106290), t158262, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// buyers2 79959
Value w11612(const Call& c) { (void)c;     Value S37_71345 = c[0]; Value l_71346 = c[1]; 
return ({ const Value t159378 = S37_71345; ({ const Value t159379[] = {Value(function(w11613, "", 0, {l_71346, S37_71345}, 2))}; invoke(t159378, NM(1034), SITE(106953), t159379, uint32_t(1)); }); });
}
// fair 80437
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value e_71598 = c[0]; 
return ({ const Value t160145 = ({ const Value t160144[] = {e_71598}; call(G.day12_2440, undefined, t160144, uint32_t(1)); }); !truthy(t160145) ? t160145 : Value(less(get(get(e_71598, NM(120), SITE(107382)), NM(103), SITE(107383)), Value(0.15), 0)); });
}
// function 81290
Value w11727(const Call& c) { (void)c;     Value p_71715 = c[0]; 
return ({ const Value t160263 = Value(((Jround((num(p_71715) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160264[] = {Value(3.0)}; invoke(t160263, NM(174), SITE(107441), t160264, uint32_t(1)); }); });
}
// small6 81317
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71727 = c[0]; Value T4_71728 = c[1]; 
(void)({ const double t160288 = 0.9; set(get(K_71727, NM(128), SITE(107467)), NM(162), Value(t160288), SITE(107468)); t160288; });
return ({ const Value t160289[] = {K_71727, get(T4_71728, NM(7), SITE(107469)), get(T4_71728, NM(8), SITE(107470)), get(T4_71728, NM(235), SITE(107471)), get(T4_71728, NM(239), SITE(107472))}; call(G.pen5_2238, undefined, t160289, uint32_t(5)); });
}
// mailbox 83082
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_72773 = c[0]; Value q2_72774 = c[1]; Value T4_72775 = c[2]; 
Value P14_72776 = ({ const Value t163377[] = {K_72773, T4_72775}; call(G.small6_2477, undefined, t163377, uint32_t(2)); }); Value f3_72777 = get(T4_72775, NM(161), SITE(109308)); double k_72778 = (truthy(({ const Value t163384 = get(({ Value t163382 = get(K_72773, NM(372), SITE(109311)); element(t163382, get(K_72773, NM(373), SITE(109312))); }), NM(459), SITE(109313)); truthy(t163384) ? t163384 : get(({ Value t163383 = get(K_72773, NM(372), SITE(109314)); element(t163383, get(K_72773, NM(373), SITE(109315))); }), NM(3033), SITE(109316)); })) ? double(i32((num(({ const Value t163378 = T4_72775; ({ const Value t163379[] = {Value(1.0)}; invoke(t163378, NM(126), SITE(109309), t163379, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163380 = T4_72775; ({ const Value t163381[] = {Value(1.0)}; invoke(t163380, NM(126), SITE(109310), t163381, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163385 = P14_72776; ({ const Value t163386[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163387[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72777, undefined, t163387, uint32_t(1)); }), Value(1.8)}; invoke(t163385, NM(246), SITE(109317), t163386, uint32_t(3)); }); });
if ((k_72778 == 0.0)) {
{
Value g_72779 = ({ const Value t163388[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72777, undefined, t163388, uint32_t(1)); });
(void)({ const Value t163389 = P14_72776; ({ const Value t163390[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72779}; invoke(t163389, NM(245), SITE(109318), t163390, uint32_t(2)); }); });
(void)({ const Value t163391 = P14_72776; ({ const Value t163392[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72779}; invoke(t163391, NM(481), SITE(109319), t163392, uint32_t(2)); }); });
(void)({ const Value t163393 = P14_72776; ({ const Value t163394[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163395 = K_72773; ({ const Value t163396[] = {G.BLACK14_2467}; invoke(t163395, NM(233), SITE(109320), t163396, uint32_t(1)); }); }), Value(false)}; invoke(t163393, NM(231), SITE(109321), t163394, uint32_t(5)); }); });
}
} else {
if ((k_72778 == 1.0)) {
{
(void)({ const Value t163397 = P14_72776; ({ const Value t163398[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163399[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72777, undefined, t163399, uint32_t(1)); })}; invoke(t163397, NM(231), SITE(109322), t163398, uint32_t(4)); }); });
(void)({ const Value t163400 = P14_72776; ({ const Value t163401[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163402[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_72777, undefined, t163402, uint32_t(1)); })}; invoke(t163400, NM(245), SITE(109323), t163401, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163403 = P14_72776; ({ const Value t163404[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163405[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72777, undefined, t163405, uint32_t(1)); })}; invoke(t163403, NM(481), SITE(109324), t163404, uint32_t(2)); }); });
(void)({ const Value t163406 = P14_72776; ({ const Value t163407[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163408[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72777, undefined, t163408, uint32_t(1)); }), Value(false)}; invoke(t163406, NM(82), SITE(109325), t163407, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 85227
Value w12035(const Call& c) { (void)c;     Value __73823 = c[0]; Value e_73824 = c[1]; 
return listed({add(Value(20.0), e_73824), Value((3.3 + (truthy(double(i32(num(e_73824)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 86458
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value e_74441 = c[0]; 
return ({ const Value t168232 = ({ const Value t168231[] = {e_74441}; call(G.fair3_2617, undefined, t168231, uint32_t(1)); }); !truthy(t168232) ? t168232 : Value((less(get(e_74441, NM(333), SITE(112047)), Value(290.0), 1) || less(get(e_74441, NM(333), SITE(112048)), Value(150.0), 0))); });
}
// species 86817
Value w12182(const Call& c) { (void)c;     Value r_74462 = c[0]; 
return (less(r_74462, Value(0.7), 0) ? listed({TX(2050), Value(11.0), Value(18.0)}) : (less(r_74462, Value(0.86), 0) ? listed({TX(8400), Value(14.0), Value(22.0)}) : listed({TX(2059), Value(6.0), Value(10.0)})));
}
// reach4 87204
Value w12219(const Call& c) { (void)c;     Value v_74542 = c[0]; Value t168354 = c[1]; if (t168354.undef()) t168354 = Value(0.0); Value a2_74543 = t168354; 
Value u_74544 = add(v_74542, Value((Jmax(0.0, num(a2_74543)) * 0.8)));
return Value(({ double t168355 = ((num(u_74544) * 1.42) + 7.0); Jmax(t168355, Jmin(13.0, ((num(u_74544) * 3.0) + 6.0))); }));
}
// hallAt 87480
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value w_74601 = c[0]; Value s2_74602 = c[1]; 
return ({ const Value t168452 = ({ Value t168447; t168447 = ({ const Value t168450 = ({ const Value t168449 = ({ const Value t168448[] = {w_74601, s2_74602}; call(G.underAt_2662, undefined, t168448, uint32_t(2)); }); if (t168449.none()) goto L168446; get(t168449, NM(76), SITE(112258)); }); ({ const Value t168451[] = {Value(function(w12232, "", 1, {s2_74602}, 2))}; invoke(t168450, NM(355), SITE(112259), t168451, uint32_t(1)); }); }); L168446: t168447; }); truthy(t168452) ? t168452 : null; });
}
// kept 87690
Value w12260(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2691, NM(177), SITE(112421)), G.sum_2692});
}
// slab 87767
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74762 = c[0]; Value w_74763 = c[1]; Value h4_74764 = c[2]; Value sd_74765 = c[3]; 
Value st4_74767 = ({ Value t168720 = G.STONE3_2687; element(t168720, Jmod(num(sd_74765), 5.0)); }); double a2_74768 = ((-num(w_74763)) / 2.0); double s2_74769 = (less(f12266(1.0, sd_74765), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168721 = B12_74762; ({ const Value t168722[] = {({ const Value t168723 = listed({listed({Value(a2_74768), Value(0.0)}), listed({Value(a2_74768), Value((num(h4_74764) - (num(w_74763) * 0.3)))}), listed({Value(a2_74768), h4_74764, Value((a2_74768 + (num(w_74763) * 0.34))), h4_74764}), listed({Value((num(w_74763) / 2.0)), h4_74764}), listed({Value((num(w_74763) / 2.0)), Value(0.0)})}); ({ const Value t168724[] = {Value(function(w12267, "", 1, {Value(s2_74769)}, 2))}; invoke(t168723, NM(16), SITE(112428), t168724, uint32_t(1)); }); }), st4_74767}; invoke(t168721, NM(245), SITE(112429), t168722, uint32_t(2)); }); });
(void)({ const Value t168725 = B12_74762; ({ const Value t168726[] = {Value((a2_74768 + 1.2)), Value(((num(w_74763) / 2.0) - 1.2)), Value(5.0), Value((num(h4_74764) - (num(w_74763) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_74765}; invoke(t168725, NM(1605), SITE(112430), t168726, uint32_t(9)); }); });
double x_74770 = ({ double t168727 = (s2_74769 * num(w_74763)); (t168727 * (0.16 + (0.1 * num(f12266(2.0, sd_74765))))); });
(void)({ const Value t168728 = B12_74762; ({ const Value t168729[] = {Value((x_74770 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_74764) - 2.0)), ({ const Value t168730 = B12_74762; ({ const Value t168731[] = {G.COOL2_2681, Value(0.75), Value(0.2)}; invoke(t168730, NM(101), SITE(112431), t168731, uint32_t(3)); }); }), Value(0.0)}; invoke(t168728, NM(82), SITE(112432), t168729, uint32_t(6)); }); });
(void)({ const Value t168732 = B12_74762; ({ const Value t168733[] = {listed({listed({Value(x_74770), Value(2.0)}), listed({Value(x_74770), Value((num(h4_74764) - 3.0))})}), ({ const Value t168734 = B12_74762; ({ const Value t168735[] = {G.COOL2_2681, Value(0.9), Value(0.5)}; invoke(t168734, NM(101), SITE(112433), t168735, uint32_t(3)); }); }), Value(0.5)}; invoke(t168732, NM(48), SITE(112434), t168733, uint32_t(3)); }); });
{ double y_74775 = (24.0 + (10.0 * num(f12266(3.0, sd_74765))));
for (; ({ double t168738 = y_74775; (t168738 < (num(h4_74764) - 18.0)); }); (void)(y_74775 = ({ double t168736 = y_74775; (t168736 + (36.0 + (12.0 * num(f12266(double(i32(y_74775) | i32(0.0)), sd_74765))))); }))) {
{
(void)({ const Value t168739 = B12_74762; ({ const Value t168740[] = {Value(a2_74768), Value(y_74775), w_74763, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t168739, NM(82), SITE(112435), t168740, uint32_t(6)); }); });
(void)({ const Value t168741 = B12_74762; ({ const Value t168742[] = {Value(a2_74768), Value(y_74775), w_74763, Value(0.7), st4_74767, Value(0.0)}; invoke(t168741, NM(82), SITE(112436), t168742, uint32_t(6)); }); });
(void)({ const Value t168743 = B12_74762; ({ const Value t168744[] = {Value((a2_74768 + 0.5)), Value((y_74775 + 0.6)), Value((num(w_74763) - 1.0)), Value(3.2), add(sd_74765, Value(double(i32(y_74775) | i32(0.0))))}; invoke(t168743, NM(71), SITE(112437), t168744, uint32_t(5)); }); });
if (truthy(get(B12_74762, NM(115), SITE(112438)))) {
(void)({ const Value t168745 = B12_74762; ({ const Value t168746[] = {Value(0.0), Value((y_74775 + 3.0)), Value((num(w_74763) * 0.7)), G.WARM18_2680, Value(0.3)}; invoke(t168745, NM(314), SITE(112439), t168746, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168747[] = {B12_74762, Value((num(w_74763) * 0.6)), h4_74764, sd_74765}; call(G.roofing_2696, undefined, t168747, uint32_t(4)); });
(void)({ const Value t168748 = B12_74762; ({ const Value t168749[] = {Value(a2_74768), Value(0.0), w_74763, Value((num(h4_74764) * 0.97)), Value(0.22)}; invoke(t168748, NM(15), SITE(112440), t168749, uint32_t(5)); }); });
return undefined;
}
// r 87795
Value f12272(double i_74797, Value sd_74794) { Globals& G = *now_; 
return ({ const Value t168783[] = {sd_74794, Value(3.0), Value(i_74797)}; call(G.hash_224, undefined, t168783, uint32_t(3)); });
}
// L3 87809
double f12274(double u_74810, Value w_74801) { 
return ({ double t168817 = ((-num(w_74801)) / 2.0); (t168817 + ((num(w_74801) * 0.5) * Jpow(u_74810, 2.2))); });
}
// class 88578
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75310 = c[0]; 
if ((!truthy(get(E2_75310, NM(263), SITE(112996))) || less(get(E2_75310, NM(923), SITE(112997)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t169938 = E2_75310; ({ const Value t169939[] = {Value(1.0), Value((-2.2)), made(SHAPE(1840), {TX(470), Value(1.0), Value(0.0)})}; invoke(t169938, NM(909), SITE(112998), t169939, uint32_t(3)); }); });
{ double k_75311 = 0.0;
for (; (k_75311 < 6.0); (k_75311 = (k_75311 + 1.0))) {
(void)({ const Value t169941[] = {E2_75310, Value((2.0 + k_75311)), Value(((-0.8) + (k_75311 * 0.62))), made(SHAPE(1850), {({ Value t169942 = listed({TX(60), TX(790), TX(58), TX(60), TX(790), TX(920)}); element(t169942, k_75311); }), Value((-1.0)), TX(837)})}; call(G.kid2_2726, undefined, t169941, uint32_t(4)); });
} }
return undefined;
}
// function 88863
Value w12394(const Call& c) { (void)c;   const Value s2_75397 = c.fn->held_()[0];  Value i_75398 = c[0]; 
return ({ const Value t170160[] = {({ const Value t170161 = s2_75397; ({ const Value t170162[] = {i_75398, add(i_75398, Value(2.0))}; invoke(t170161, NM(211), SITE(113153), t170162, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113152)), undefined, t170160, uint32_t(2)); });
}
// lit4 91019
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value K_75609 = c[0]; Value q2_75610 = c[1]; Value t170487 = c[2]; if (t170487.undef()) t170487 = Value(0.8); Value k_75611 = t170487; Value t170488 = c[3]; if (t170488.undef()) t170488 = null; Value tint4_75612 = t170488; Value t170489 = c[4]; if (t170489.undef()) t170489 = Value(1.0); Value a2_75613 = t170489; 
return ({ const Value t170490 = K_75609; ({ const Value t170491[] = {({ const Value t170492 = K_75609; ({ const Value t170493[] = {G.BLACK17_2808, (truthy(tint4_75612) ? ({ const Value t170494 = q2_75610; ({ const Value t170495[] = {Value(function(w12476, "", 2, {tint4_75612}, 2))}; invoke(t170494, NM(16), SITE(113411), t170495, uint32_t(1)); }); }) : q2_75610), k_75611}; invoke(t170492, NM(234), SITE(113412), t170493, uint32_t(3)); }); }), a2_75613}; invoke(t170490, NM(233), SITE(113413), t170491, uint32_t(2)); }); });
}
// mystery 91967
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75945 = c[0]; Value i_75946 = c[1]; Value T4_75947 = c[2]; 
const Value t171441 = K_75945; needObject(t171441); Value c2_75948 = get(t171441, NM(128), SITE(113928)); Value L3_75949 = get(t171441, NM(171), SITE(113929)); Value time_75950 = get(t171441, NM(123), SITE(113930)); Value box10_75951 = get(t171441, NM(82), SITE(113931)); Value m3_75952 = get(T4_75947, NM(235), SITE(113932)); Value X_75953 = get(T4_75947, NM(83), SITE(113933)); Value y_75954 = get(T4_75947, NM(8), SITE(113934)); double k_75955 = Jmod(num(get(i_75946, NM(106), SITE(113935))), 5.0); double W8_75956 = (130.0 * num(m3_75952)); double q2_75957 = (0.34 + (0.66 * num(get(L3_75949, NM(203), SITE(113936))))); Value col_75958 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_75955);
if ((less(X_75953, Value((num(get(box10_75951, NM(7), SITE(113937))) - (W8_75956 * 2.4))), 0) || less(X_75953, add(get(K_75945, NM(300), SITE(113938)), Value((W8_75956 * 2.4))), 1))) {
return undefined;
}
Value foot8_75960 = add(y_75954, Value((14.0 * num(m3_75952))));
if ((k_75955 == 0.0)) {
{
double a2_75965 = ((Jpow(Jmax(0.0, std::sin((num(time_75950) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t171442[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 1.6)), col_75958, Value(((0.85 * q2_75957) * a2_75965))}; call(G.glow2_2239, undefined, t171442, uint32_t(6)); });
(void)({ const Value t171443[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 0.6)), G.WHITE20_2841, Value(((0.5 * q2_75957) * a2_75965))}; call(G.glow2_2239, undefined, t171443, uint32_t(6)); });
}
} else {
if ((k_75955 == 1.0)) {
{
double a2_75966 = f12542(5.0, 34.0, 46.0, time_75950, i_75946);
(void)({ const Value t171444[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 1.4)), col_75958, Value((0.5 * q2_75957))}; call(G.glow2_2239, undefined, t171444, uint32_t(6)); });
Value g_75967 = ({ const Value t171445 = c2_75948; ({ const Value t171446[] = {Value(0.0), foot8_75960, Value(0.0), get(box10_75951, NM(8), SITE(113939))}; invoke(t171445, NM(265), SITE(113940), t171446, uint32_t(4)); }); });
(void)({ const Value t171447 = g_75967; ({ const Value t171448[] = {Value(0.0), ({ const Value t171449 = K_75945; ({ const Value t171450[] = {col_75958, Value(((0.5 * a2_75966) * q2_75957))}; invoke(t171449, NM(233), SITE(113941), t171450, uint32_t(2)); }); })}; invoke(t171447, NM(43), SITE(113942), t171448, uint32_t(2)); }); });
(void)({ const Value t171451 = g_75967; ({ const Value t171452[] = {Value(1.0), ({ const Value t171453 = K_75945; ({ const Value t171454[] = {col_75958, Value(0.0)}; invoke(t171453, NM(233), SITE(113943), t171454, uint32_t(2)); }); })}; invoke(t171451, NM(43), SITE(113944), t171452, uint32_t(2)); }); });
(void)({ const Value t171455 = g_75967; set(c2_75948, NM(25), t171455, SITE(113945)); t171455; });
(void)({ const Value t171456 = c2_75948; invoke(t171456, NM(159), SITE(113946), nullptr, uint32_t(0)); });
(void)({ const Value t171457 = c2_75948; ({ const Value t171458[] = {Value((num(X_75953) - (5.0 * num(m3_75952)))), foot8_75960}; invoke(t171457, NM(166), SITE(113947), t171458, uint32_t(2)); }); });
(void)({ const Value t171459 = c2_75948; ({ const Value t171460[] = {add(X_75953, Value((5.0 * num(m3_75952)))), foot8_75960}; invoke(t171459, NM(165), SITE(113948), t171460, uint32_t(2)); }); });
(void)({ const Value t171461 = c2_75948; ({ const Value t171462[] = {add(X_75953, Value((12.0 * num(m3_75952)))), get(box10_75951, NM(8), SITE(113949))}; invoke(t171461, NM(165), SITE(113950), t171462, uint32_t(2)); }); });
(void)({ const Value t171463 = c2_75948; ({ const Value t171464[] = {Value((num(X_75953) - (12.0 * num(m3_75952)))), get(box10_75951, NM(8), SITE(113951))}; invoke(t171463, NM(165), SITE(113952), t171464, uint32_t(2)); }); });
(void)({ const Value t171465 = c2_75948; invoke(t171465, NM(161), SITE(113953), nullptr, uint32_t(0)); });
}
} else {
if ((k_75955 == 2.0)) {
{
(void)({ const Value t171466[] = {K_75945, X_75953, foot8_75960, Value((W8_75956 * 1.7)), col_75958, Value((0.7 * q2_75957))}; call(G.glow2_2239, undefined, t171466, uint32_t(6)); });
(void)({ const Value t171469 = ({ const Value t171467 = K_75945; ({ const Value t171468[] = {G.BLACK18_2842, Value(0.8)}; invoke(t171467, NM(233), SITE(113954), t171468, uint32_t(2)); }); }); set(c2_75948, NM(25), t171469, SITE(113955)); t171469; });
{ double e_75968 = 0.0;
for (; (e_75968 < 3.0); (e_75968 = (e_75968 + 1.0))) {
{
double u_75969 = ((Jmod(({ double t171471 = (num(time_75950) * 0.012); (t171471 + (e_75968 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_75970 = add(X_75953, Value(((u_75969 * W8_75956) * 1.1))); double h4_75971 = ((30.0 + (16.0 * e_75968)) * num(m3_75952)); Value a2_75972 = ({ const Value t171472[] = {Value((1.0 - std::fabs(u_75969))), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t171472, uint32_t(3)); });
(void)({ const double t171473 = (num(a2_75972) * 0.85); set(c2_75948, NM(45), Value(t171473), SITE(113956)); t171473; });
(void)({ const Value t171474 = c2_75948; invoke(t171474, NM(159), SITE(113957), nullptr, uint32_t(0)); });
(void)({ const Value t171475 = c2_75948; ({ const Value t171476[] = {Value((num(x_75970) - (7.0 * num(m3_75952)))), foot8_75960}; invoke(t171475, NM(166), SITE(113958), t171476, uint32_t(2)); }); });
(void)({ const Value t171477 = c2_75948; ({ const Value t171478[] = {Value((num(x_75970) - (6.0 * num(m3_75952)))), Value((num(foot8_75960) - (h4_75971 * 0.8))), Value((num(x_75970) - (1.6 * num(m3_75952)))), Value((num(foot8_75960) - h4_75971))}; invoke(t171477, NM(212), SITE(113959), t171478, uint32_t(4)); }); });
(void)({ const Value t171479 = c2_75948; ({ const Value t171480[] = {x_75970, Value((num(foot8_75960) - (h4_75971 * 1.12))), add(x_75970, Value((1.6 * num(m3_75952)))), Value((num(foot8_75960) - h4_75971))}; invoke(t171479, NM(212), SITE(113960), t171480, uint32_t(4)); }); });
(void)({ const Value t171481 = c2_75948; ({ const Value t171482[] = {add(x_75970, Value((6.0 * num(m3_75952)))), Value((num(foot8_75960) - (h4_75971 * 0.8))), add(x_75970, Value((7.0 * num(m3_75952)))), foot8_75960}; invoke(t171481, NM(212), SITE(113961), t171482, uint32_t(4)); }); });
(void)({ const Value t171483 = c2_75948; invoke(t171483, NM(161), SITE(113962), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t171484 = 1.0; set(c2_75948, NM(45), Value(t171484), SITE(113963)); t171484; });
}
} else {
if ((k_75955 == 3.0)) {
{
{ double e_75973 = 0.0;
for (; (e_75973 < 5.0); (e_75973 = (e_75973 + 1.0))) {
{
double u_75974 = Jmod(std::floor((num(time_75950) * 0.9)), 8.0); double on13_75975 = (({ Value t171486 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_75974); equal(t171486, Value(e_75973)); }) ? 1.0 : 0.16); Value x_75976 = add(X_75953, Value((((e_75973 - 2.0) * 22.0) * num(m3_75952))));
(void)({ const Value t171487[] = {K_75945, x_75976, foot8_75960, Value((W8_75956 * 0.5)), ({ Value t171488 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t171488, e_75973); }), Value(((0.85 * on13_75975) * q2_75957))}; call(G.glow2_2239, undefined, t171487, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t171489[] = {K_75945, X_75953, foot8_75960, Value(W8_75956), col_75958, Value((0.45 * q2_75957))}; call(G.glow2_2239, undefined, t171489, uint32_t(6)); });
Value d_75977 = ({ const Value t171490 = L3_75949; ({ const Value t171491[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t171490, NM(267), SITE(113964), t171491, uint32_t(1)); }); });
{ double e_75978 = 0.0;
for (; (e_75978 < 46.0); (e_75978 = (e_75978 + 1.0))) {
{
const Value t171494 = listOf(({ double t171493 = e_75978; f59(time_75950, Value(0.035), Value(t171493), get(i_75946, NM(106), SITE(113965))); })); Value u_75979 = element(t171494, 0.0); Value r_75980 = element(t171494, 1.0); double a2_75981 = ({ double t171497 = ({ Value t171496 = ({ const Value t171495[] = {Value(1.0)}; call(r_75980, undefined, t171495, uint32_t(1)); }); (num(t171496) * G.TAU49_2840); }); (t171497 + (num(time_75950) * 0.16)); }); double R3_75982 = (({ double t171499 = (6.0 + (8.0 * num(({ const Value t171498[] = {Value(2.0)}; call(r_75980, undefined, t171498, uint32_t(1)); })))); (t171499 + (46.0 * num(u_75979))); }) * num(m3_75952));
(void)({ const Value t171504 = ({ const Value t171500 = K_75945; ({ const Value t171501[] = {({ const Value t171502 = K_75945; ({ const Value t171503[] = {d_75977, col_75958, Value(0.3)}; invoke(t171502, NM(234), SITE(113966), t171503, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_75979)))))}; invoke(t171500, NM(233), SITE(113967), t171501, uint32_t(2)); }); }); set(c2_75948, NM(25), t171504, SITE(113968)); t171504; });
(void)({ const Value t171505 = c2_75948; ({ const Value t171506[] = {add(X_75953, Value((std::cos(a2_75981) * R3_75982))), Value(((num(foot8_75960) - ((150.0 * num(m3_75952)) * num(u_75979))) + ((std::sin(a2_75981) * R3_75982) * 0.2))), Value(1.6), Value(1.6)}; invoke(t171505, NM(44), SITE(113969), t171506, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// crown2 94194
Value w12733(const Call& c) { (void)c;     Value n3_77011 = c[0]; Value wide4_77012 = c[1]; Value low9_77013 = c[2]; Value high4_77014 = c[3]; Value rx_77015 = c[4]; Value ry_77016 = c[5]; Value t173991 = c[6]; if (t173991.undef()) t173991 = Value(0.0); Value lay3_77017 = t173991; 
return Value(function(w12734, "", 1, {low9_77013, n3_77011, wide4_77012, lay3_77017, high4_77014, rx_77015, ry_77016}, 2));
}
// koiriver 97192
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_77736 = c[0]; Value i_77737 = c[1]; Value T4_77738 = c[2]; 
Value P14_77739 = ({ const Value t175358[] = {K_77736, T4_77738}; call(G.at6_3069, undefined, t175358, uint32_t(2)); }); Value f3_77740 = ({ const Value t175359[] = {K_77736}; call(G.near6_2235, undefined, t175359, uint32_t(1)); }); Value s2_77741 = get(i_77737, NM(106), SITE(116038));
(void)({ const Value t175360 = P14_77739; ({ const Value t175361[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t175362[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_77740, undefined, t175362, uint32_t(1)); })}; invoke(t175360, NM(245), SITE(116039), t175361, uint32_t(2)); }); });
(void)({ const Value t175363 = P14_77739; ({ const Value t175364[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t175365[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_77740, undefined, t175365, uint32_t(1)); }), Value(false)}; invoke(t175363, NM(82), SITE(116040), t175364, uint32_t(6)); }); });
{ double e_77743 = 0.0;
for (; (e_77743 < 13.0); (e_77743 = (e_77743 + 1.0))) {
(void)({ const Value t175367[] = {K_77736, P14_77739, Value(({ double t175370 = ((-64.0) + (e_77743 * 10.6)); (t175370 + (2.0 * num(({ const Value t175368 = T4_77738; ({ const Value t175369[] = {Value(e_77743)}; invoke(t175368, NM(126), SITE(116041), t175369, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t175371 = T4_77738; ({ const Value t175372[] = {Value((20.0 + e_77743))}; invoke(t175371, NM(126), SITE(116042), t175372, uint32_t(1)); }); }))))), TX(2313), ({ const Value t175373[] = {add(s2_77741, Value(e_77743)), Value(6.0)}; call(G.mod2_3016, undefined, t175373, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3003, undefined, t175367, uint32_t(8)); });
} }
Value d_77742 = ({ const Value t175374[] = {K_77736}; call(G.dayOf2_2950, undefined, t175374, uint32_t(1)); });
if (truthy(({ const Value t175375 = G.WHEN_2955; ({ const Value t175376[] = {d_77742}; invoke(t175375, NM(1656), SITE(116043), t175376, uint32_t(1)); }); }))) {
{
Value w_77744 = ({ const Value t175377[] = {Value((num(({ const Value t175378 = get(get(K_77736, NM(120), SITE(116044)), NM(273), SITE(116045)); truthy(t175378) ? t175378 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_220, undefined, t175377, uint32_t(3)); });
(void)({ const Value t175379 = P14_77739; ({ const Value t175380[] = {({ const Value t175381 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t175382[] = {Value(function(w12859, "", 1, {}, 2))}; invoke(t175381, NM(16), SITE(116046), t175382, uint32_t(1)); }); }), ({ const Value t175383[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_77740, undefined, t175383, uint32_t(1)); }), Value(1.6)}; invoke(t175379, NM(246), SITE(116047), t175380, uint32_t(3)); }); });
Value l_77745 = Value(array());
{ Box* q2_77747 = box(Value(0.0));
for (bool t175384 = false;; t175384 = true) { if (t175384) { q2_77747 = box(q2_77747->v); (q2_77747->v = Value((num(q2_77747->v) + 1.0)));
 } if (!less(q2_77747->v, Value(2.0), 0)) break;
{

(void)({ const Value t175385 = l_77745; ({ const Value t175386[] = {({ const Value t175387 = global(NM(154), SITE(116048)); ({ const Value t175388[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12861, "", 2, {Value(reinterpret_cast<uint64_t>(q2_77747), 0)}, 2))}; invoke(t175387, NM(100), SITE(116049), t175388, uint32_t(2)); }); })}; invoke(t175385, NM(2), SITE(116050), t175386, uint32_t(1)); }); });
{ double e_77752 = 0.0;
for (; (e_77752 < 17.0); (e_77752 = (e_77752 + 1.0))) {
{
double u_77753 = ((e_77752 + 0.5) / 17.0); double x_77754 = ((-66.0) + (132.0 * u_77753)); double y_77755 = f12860(u_77753, q2_77747); double Ln_77756 = 3.2; double a2_77757 = ({ double t175392 = ((-(1.0 - num(w_77744))) * 1.1); (t175392 + (0.16 * std::sin(num(({ double t175391 = ({ double t175390 = (num(get(K_77736, NM(123), SITE(116051))) * 2.0); (t175390 + (e_77752 * 1.7)); }); add(Value(t175391), q2_77747->v); }))))); });
double ex_77758 = (x_77754 + (std::cos(a2_77757) * Ln_77756)); double ey_77759 = ((y_77755 - 0.3) + (std::sin(a2_77757) * Ln_77756));
(void)({ const Value t175393 = P14_77739; ({ const Value t175394[] = {listed({listed({Value(x_77754), Value(y_77755)}), listed({({ const Value t175395[] = {Value(x_77754), Value(ex_77758), Value(0.6)}; call(G.mix3_221, undefined, t175395, uint32_t(3)); }), add(({ const Value t175396[] = {Value(y_77755), Value(ey_77759), Value(0.6)}; call(G.mix3_221, undefined, t175396, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_77758), Value((ey_77759 + 0.4))}), listed({({ const Value t175397[] = {Value(x_77754), Value(ex_77758), Value(0.94)}; call(G.mix3_221, undefined, t175397, uint32_t(3)); }), Value(ey_77759)}), listed({Value(ex_77758), Value((ey_77759 - 0.4))}), listed({({ const Value t175398[] = {Value(x_77754), Value(ex_77758), Value(0.6)}; call(G.mix3_221, undefined, t175398, uint32_t(3)); }), Value((num(({ const Value t175399[] = {Value(y_77755), Value(ey_77759), Value(0.6)}; call(G.mix3_221, undefined, t175399, uint32_t(3)); })) - 0.45))}), listed({Value(x_77754), Value((y_77755 - 0.7))})}), ({ const Value t175400[] = {({ Value t175402 = G.BAND_2949; element(t175402, Jmod(({ double t175401 = (e_77752 * 3.0); (t175401 + (num(q2_77747->v) * 2.0)); }), 8.0)); })}; call(f3_77740, undefined, t175400, uint32_t(1)); }), Value(less(get(P14_77739, NM(235), SITE(116052)), Value(4.0), 1))}; invoke(t175393, NM(245), SITE(116053), t175394, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t175403 = P14_77739; ({ const Value t175404[] = {l_77745, get(T4_77738, NM(48), SITE(116054)), Value(0.8)}; invoke(t175403, NM(246), SITE(116055), t175404, uint32_t(3)); }); });
}
}
if ((less(({ const Value t175405 = G.WHEN_2955; ({ const Value t175406[] = {d_77742}; invoke(t175405, NM(3057), SITE(116056), t175406, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_77736, NM(171), SITE(116057)), NM(263), SITE(116058)), Value(0.4), 1))) {
(void)({ const Value t175407[] = {K_77736, get(i_77737, NM(77), SITE(116059)), get(i_77737, NM(108), SITE(116060)), Value(6.0), s2_77741, Value(70.0), made(SHAPE(1908), {Value(1.0)})}; call(G.crowd_3071, undefined, t175407, uint32_t(7)); });
}
return undefined;
}
// function 98573
Value w12994(const Call& c) { (void)c;   const double n3_78675 = num(c.fn->held_()[0]); const Value K_78672 = c.fn->held_()[1]; const Value q2_78673 = c.fn->held_()[2];  Value X_78676 = c[0]; Value d_78677 = c[1]; Value u_78678 = c[2]; 
{ double j_78679 = 0.0;
for (; (j_78679 < n3_78675); (j_78679 = (j_78679 + 1.0))) {
(void)({ const Value t178069 = K_78672; ({ const Value t178070[] = {TX(8645), Value((num(X_78676) - ((num(d_78677) * j_78679) * 0.9))), get(q2_78673, NM(108), SITE(117484)), made(SHAPE(1918), {d_78677, Value(({ double t178071 = (num(u_78678) * 8.0); (t178071 + j_78679); })), TX(8646), TX(8647), Value((truthy(j_78679) ? 0.8 : 1.0))})}; invoke(t178069, NM(946), SITE(117485), t178070, uint32_t(4)); }); });
} }
return undefined;
}
// catsharbour 98954
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value K_78960 = c[0]; Value q2_78961 = c[1]; Value T4_78962 = c[2]; 
(void)({ const Value t178927 = G.littles12_3128; ({ const Value t178928[] = {K_78960, q2_78961, T4_78962}; invoke(t178927, NM(3078), SITE(118010), t178928, uint32_t(3)); }); });
Value P14_78963 = ({ const Value t178929[] = {K_78960, T4_78962}; call(G.at7_3108, undefined, t178929, uint32_t(2)); }); Value f3_78964 = ({ const Value t178930[] = {K_78960}; call(G.near6_2235, undefined, t178930, uint32_t(1)); });
(void)({ const Value t178931 = P14_78963; ({ const Value t178932[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t178933[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_78964, undefined, t178933, uint32_t(1)); })}; invoke(t178931, NM(82), SITE(118011), t178932, uint32_t(5)); }); });
(void)({ const Value t178934 = P14_78963; ({ const Value t178935[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t178936[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_78964, undefined, t178936, uint32_t(1)); }), Value(1.6)}; invoke(t178934, NM(246), SITE(118012), t178935, uint32_t(3)); }); });
{ double e_78965 = 0.0;
for (; (e_78965 < 2.0); (e_78965 = (e_78965 + 1.0))) {
(void)({ const Value t178938 = K_78960; ({ const Value t178939[] = {TX(1270), ({ Value t178940 = add(get(q2_78961, NM(77), SITE(118013)), Value(2.9)); add(t178940, Value((e_78965 * 0.6))); }), get(q2_78961, NM(108), SITE(118014)), made(SHAPE(1625), {Value((-1.0)), ({ Value t178941 = listed({TX(80), TX(8621)}); element(t178941, e_78965); })})}; invoke(t178938, NM(946), SITE(118015), t178939, uint32_t(4)); }); });
} }
return undefined;
}
// knolls2 99644
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value X_79319 = c[0]; Value z_79320 = c[1]; Value base10_79321 = c[2]; Value k_79322 = c[3]; Value sd_79323 = c[4]; 
Value n3_79324 = ({ const Value t179745[] = {sd_79323, k_79322, X_79319, Value(((num(z_79320) * 0.42) + 190.0)), Value(((num(z_79320) * 0.15) + 60.0)), Value(((num(z_79320) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179745, uint32_t(6)); }); double off3_79325 = Jmax(0.0, (num(z_79320) - 40.0)); Value r_79326 = ({ const Value t179746[] = {sd_79323, add(k_79322, Value(100.0)), X_79319, Value(((num(z_79320) * 0.3) + 210.0))}; call(G.ridge6_3157, undefined, t179746, uint32_t(4)); });
return ({ Value t179749 = ({ Value t179748 = add(base10_79321, Value(((Jmin(off3_79325, 340.0) * 0.15) * ({ double t179747 = (0.35 + (0.95 * num(r_79326))); (t179747 + (0.3 * num(n3_79324))); })))); add(t179748, Value((less(z_79320, Value(500.0), 1) ? ((Jmin(num(z_79320), 5000.0) * 0.02) * num(r_79326)) : 0.0))); }); add(t179749, Value((less(z_79320, Value(5000.0), 1) ? (160.0 * num(r_79326)) : 0.0))); });
}
// function 100499
Value w13157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_79480 = c[0]; 
if (less(get(self, NM(847), SITE(118601)), Value(0.02), 1)) {
(void)({ const double t180035 = ({ Value t180034 = ({ const Value t180033 = get(o_79480, NM(847), SITE(118602)); truthy(t180033) ? t180033 : Value(0.0); }); Jmax(num(t180034), num(get(self, NM(847), SITE(118603)))); }); set(o_79480, NM(847), Value(t180035), SITE(118604)); t180035; });
}
return undefined;
}
// constructor 101540
Value w13243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_79889 = c[0]; 
(void)({ const Value t180683 = ({ const Value t180682[] = {Value(9000.0)}; construct(Heap2_79889, t180682, uint32_t(1)); }); set(self, NM(171), t180683, SITE(119099)); t180683; });
return self;
}
// function 102292
Value w13276(const Call& c) { (void)c;   const Value X_80102 = c.fn->held_()[0];  Value b_80103 = c[0]; 
return Value((less(X_80102, get(b_80103, NM(77), SITE(119265)), 1) && less(X_80102, get(b_80103, NM(75), SITE(119266)), 0)));
}
// crowdOn 103466
Value w13358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80687 = c[0]; Value X12_80688 = c[1]; Value d_80689 = c[2]; Value y_80690 = c[3]; 
{ Value X_80691 = add(X02_80687, Value(0.3));
for (; less(X_80691, X12_80688, 0); (void)(X_80691 = add(X_80691, Value(0.62)))) {
if (({ Value t182036 = ({ const Value t182034 = self; invoke(t182034, NM(126), SITE(119813), nullptr, uint32_t(0)); }); less(t182036, Value((0.82 * num(({ const Value t182035 = get(self, NM(524), SITE(119814)); !t182035.none() ? t182035 : Value(1.0); })))), 0); })) {
(void)({ const Value t182037 = self; ({ const Value t182038[] = {({ Value t182040 = X_80691; add(t182040, Value((0.12 * (num(({ const Value t182039 = self; invoke(t182039, NM(126), SITE(119815), nullptr, uint32_t(0)); })) - 0.5)))); }), d_80689, y_80690, Value(1.0)}; invoke(t182037, NM(1658), SITE(119816), t182038, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 104372
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81138 = c.fn->held_()[0]; const Value K_81130 = c.fn->held_()[1]; const Value wallc_81134 = c.fn->held_()[2]; const Value ZONES_81136 = c.fn->held_()[3];  Value x_81141 = c[0]; Value i_81142 = c[1]; 
if (less(x_81141, end_81138, 1)) {
return undefined;
}
for (Walk t183537(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t183537.next();) { const Value t183538 = listOf(t183537.now()); Value d_81143 = element(t183538, 0.0); Value w_81144 = element(t183538, 1.0);
{
(void)({ const Value t183539 = K_81130; ({ const Value t183540[] = {x_81141, d_81143}; invoke(t183539, NM(53), SITE(120537), t183540, uint32_t(2)); }); });
(void)({ const Value t183541 = K_81130; ({ const Value t183542[] = {Value((num(x_81141) - (num(w_81144) / 2.0))), add(x_81141, Value((num(w_81144) / 2.0))), d_81143, add(d_81143, w_81144), Value(0.0), get(get(K_81130, NM(1745), SITE(120538)), NM(249), SITE(120539)), wallc_81134}; invoke(t183541, NM(82), SITE(120540), t183542, uint32_t(7)); }); });
if (less(d_81143, Value(7.0), 0)) {
{
(void)({ const Value t183543 = K_81130; ({ const Value t183544[] = {Value(((num(x_81141) - (num(w_81144) / 2.0)) - 0.01)), add(add(x_81141, Value((num(w_81144) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_81143) - 0.012)), f13438(x_81141, ZONES_81136)}; invoke(t183543, NM(341), SITE(120541), t183544, uint32_t(6)); }); });
(void)({ const Value t183545 = K_81130; ({ const Value t183546[] = {Value(((num(x_81141) - (num(w_81144) / 2.0)) - 0.012)), d_81143, add(d_81143, w_81144), Value(0.12), Value(1.25), ({ const Value t183547[] = {f13438(x_81141, ZONES_81136), Value(0.9)}; call(G.dim6_3304, undefined, t183547, uint32_t(2)); })}; invoke(t183545, NM(84), SITE(120542), t183546, uint32_t(6)); }); });
}
}
if (less(d_81143, Value(1.0), 0)) {
{
Value t_81145 = ({ const Value t183548 = Value(toStr(Value(Jmod((Jmod(num(i_81142), 100.0) + 100.0), 100.0)))); ({ const Value t183549[] = {Value(2.0), TX(10)}; invoke(t183548, NM(987), SITE(120543), t183549, uint32_t(2)); }); });
(void)({ const Value t183550 = K_81130; ({ const Value t183551[] = {t_81145, x_81141, Value(1.42), Value((num(d_81143) - 0.015)), Value(0.34), get(G.C2_3305, NM(332), SITE(120544))}; invoke(t183550, NM(1743), SITE(120545), t183551, uint32_t(6)); }); });
(void)({ const Value t183552 = K_81130; ({ const Value t183553[] = {t_81145, Value(((num(x_81141) - (num(w_81144) / 2.0)) - 0.015)), Value(2.15), add(d_81143, Value((num(w_81144) / 2.0))), Value(0.4), get(G.C2_3305, NM(332), SITE(120546)), made(SHAPE(1959), {Value(1.0)})}; invoke(t183552, NM(1743), SITE(120547), t183553, uint32_t(7)); }); });
if ((less(x_81141, Value((-10.0)), 1) && less(x_81141, add(get(K_81130, NM(283), SITE(120548)), Value(60.0)), 0))) {
{
{ double j_81146 = 0.0;
for (; (j_81146 < 4.0); (j_81146 = (j_81146 + 1.0))) {
{
(void)({ const Value t183555 = K_81130; ({ const Value t183556[] = {Value((num(x_81141) - 0.62)), Value((({ double t183557 = (num(x_81141) - 0.02); (t183557 - (num(w_81144) / 2.0)); }) + 0.3)), Value((num(d_81143) - 0.1)), add(d_81143, Value(0.62)), Value((j_81146 * 0.22)), Value(((j_81146 * 0.22) + 0.2)), (truthy(double(i32(j_81146) & i32(1.0))) ? ({ const Value t183558[] = {get(G.C2_3305, NM(750), SITE(120549)), Value(1.35)}; call(G.dim6_3304, undefined, t183558, uint32_t(2)); }) : ({ const Value t183559[] = {get(G.C2_3305, NM(332), SITE(120550)), Value(0.82)}; call(G.dim6_3304, undefined, t183559, uint32_t(2)); }))}; invoke(t183555, NM(82), SITE(120551), t183556, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// asia 105453
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81303 = c[0]; 
return ({ Arr* t183814 = array(3); spread(t183814, (equal(get(R3_81303, NM(91), SITE(120732)), TX(1981)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t183814, (truthy(get(R3_81303, NM(1568), SITE(120733))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t183814, (truthy(get(R3_81303, NM(1569), SITE(120734))) ? G.FARS_3364 : Value(array()))); Value{t183814}; });
}
// alps 105456
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81306 = c[0]; 
return (truthy(get(R3_81306, NM(1509), SITE(120742))) ? ({ const Value t183821[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3365, undefined, t183821, uint32_t(3)); }) : null);
}
// japan 105457
Value w13476(const Call& c) { (void)c;     Value R3_81307 = c[0]; 
return (truthy(get(R3_81307, NM(1569), SITE(120744))) ? ({ Arr* t183822 = array(4); spread(t183822, (truthy(get(R3_81307, NM(99), SITE(120743))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t183822->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t183822->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t183822->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t183822}; }) : null);
}
// g 105889
Value f13542(Value v_81643, Value f3_81644) { 
return (equal(Value(kindOf(v_81643)), TX(111)) ? ({ const Value t184461[] = {f3_81644}; call(v_81643, undefined, t184461, uint32_t(1)); }) : v_81643);
}
// field 105955
Value w13554(const Call& c) { (void)c; Value self = c.self;    Value f3_81703 = c[0]; Value u_81704 = c[1]; Value t184518 = c[2]; if (t184518.undef()) t184518 = Value(0.0); Value d_81705 = t184518; 
return Value(function(w13555, "ARC", 2, {}, 2));
}
// function 105997
Value w13574(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81767 = c[0]; 
return f13561(f3_81767, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81727);
}
// o 106540
Value w13723(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82560 = c.fn->held_()[0]; const Value z_82562 = c.fn->held_()[1];  Value f3_82577 = c[0]; 
return ({ const Value t185731 = self; ({ const Value t185732[] = {get(Q2_82560, NM(84), SITE(121938)), f3_82577, z_82562}; invoke(t185731, NM(394), SITE(121939), t185732, uint32_t(3)); }); });
}
// P14 106563
Value f13731(double e_82615, double r_82616, double u_82617, Value pt_82610, Value f3_82611, Value o_82612, Value Q2_82600, Value wd_82604) { 
Value p_82618 = ({ const Value t185755[] = {f3_82611, add(add(o_82612, Value((num(get(Q2_82600, NM(84), SITE(121959))) * 9.0))), Value(((std::sin(e_82615) * r_82616) * 24.0))), Value(u_82617)}; call(pt_82610, undefined, t185755, uint32_t(3)); }); double d_82619 = (((std::cos(e_82615) * r_82616) * num(wd_82604)) * 1.15);
return listed({({ Value t185756 = element(p_82618, 0.0); add(t185756, Value((num(get(f3_82611, NM(115), SITE(121960))) * d_82619))); }), element(p_82618, 1.0), Value(({ Value t185757 = element(p_82618, 2.0); (num(t185757) - (num(get(f3_82611, NM(128), SITE(121961))) * d_82619)); }))});
}
// constructor 106644
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_82651 = c[0]; Value id_82652 = c[1]; Value q2_82653 = c[2]; 
(void)({ const Value t185835 = M7_82651; set(self, NM(1302), t185835, SITE(122045)); t185835; });
(void)({ const Value t185836 = id_82652; set(self, NM(49), t185836, SITE(122046)); t185836; });
(void)({ const Value t185837 = q2_82653; set(self, NM(554), t185837, SITE(122047)); t185837; });
(void)({ const double t185838 = 0.0; set(self, NM(3136), Value(t185838), SITE(122048)); t185838; });
(void)({ const double t185839 = 0.0; set(self, NM(115), Value(t185839), SITE(122049)); t185839; });
(void)({ const bool t185840 = false; set(self, NM(1878), Value(t185840), SITE(122050)); t185840; });
(void)({ const Value t185841 = null; set(self, NM(122), t185841, SITE(122051)); t185841; });
(void)({ const Value t185842 = null; set(self, NM(862), t185842, SITE(122052)); t185842; });
(void)({ const double t185843 = G.SHEET_3379; set(self, NM(3147), Value(t185843), SITE(122053)); t185843; });
(void)({ const double t185844 = G.SHEET_3379; set(self, NM(3148), Value(t185844), SITE(122054)); t185844; });
return self;
}
// function 107506
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83030 = c[0]; Value b_83031 = c[1]; 
return Value(({ Value t186460 = ({ const Value t186458[] = {a2_83030}; call(G.lum_3406, undefined, t186458, uint32_t(1)); }); (num(t186460) - num(({ const Value t186459[] = {b_83031}; call(G.lum_3406, undefined, t186459, uint32_t(1)); }))); }));
}
// hold 108484
Value w13864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83095 = c[0]; Value t_83096 = c[1]; Value pos_83097 = c[2]; 
double w_83098 = (0.5 + (0.5 * std::sin((num(t_83096) * 5.2)))); Value g_83099 = ({ const Value t186557[] = {Value(((-num(pos_83097)) / 1.5))}; call(G.clamp12_3441, undefined, t186557, uint32_t(1)); });
return (equal(what_83095, TX(1348)) ? made(SHAPE(1989), {listed({Value(0.25), ({ const Value t186558[] = {Value((-0.13)), Value((-0.02)), Value(w_83098)}; call(G.mix8_3442, undefined, t186558, uint32_t(3)); })}), listed({({ const Value t186559[] = {Value(0.24), Value(0.13), Value(w_83098)}; call(G.mix8_3442, undefined, t186559, uint32_t(3)); }), ({ const Value t186560[] = {Value(0.12), Value(0.36), Value(w_83098)}; call(G.mix8_3442, undefined, t186560, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_83098))}) : (equal(what_83095, TX(678)) ? made(SHAPE(1989), {listed({({ const Value t186561[] = {Value(0.17), Value(0.31), g_83099}; call(G.mix8_3442, undefined, t186561, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t186562[] = {Value(0.07), Value(0.44), g_83099}; call(G.mix8_3442, undefined, t186562, uint32_t(3)); }), ({ const Value t186563[] = {Value(0.02), Value(0.1), g_83099}; call(G.mix8_3442, undefined, t186563, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_83095, TX(2447)) ? made(SHAPE(1989), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_83095, TX(662)) ? made(SHAPE(1989), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t186564[] = {Value((-0.02)), Value(0.13), Value(w_83098)}; call(G.mix8_3442, undefined, t186564, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1989), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// mixc10 110344
Value w13931(const Call& c) { (void)c;     Value a2_83358 = c[0]; Value b_83359 = c[1]; Value t_83360 = c[2]; 
return listed({({ Value t187226 = element(a2_83358, 0.0); add(t187226, Value((({ Value t187225 = element(b_83359, 0.0); (num(t187225) - num(element(a2_83358, 0.0))); }) * num(t_83360)))); }), ({ Value t187228 = element(a2_83358, 1.0); add(t187228, Value((({ Value t187227 = element(b_83359, 1.0); (num(t187227) - num(element(a2_83358, 1.0))); }) * num(t_83360)))); }), ({ Value t187230 = element(a2_83358, 2.0); add(t187230, Value((({ Value t187229 = element(b_83359, 2.0); (num(t187229) - num(element(a2_83358, 2.0))); }) * num(t_83360)))); })});
}
// piece 110700
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83619 = c[0]; Value len2_83620 = c[1]; Value step4_83621 = c[2]; Value D9_83622 = c[3]; Value fine_83623 = c[4]; 
Value w_83624 = get(self, NM(4), SITE(123636)); Value T4_83625 = get(self, NM(122), SITE(123637)); double S03_83626 = (num(k_83619) * num(len2_83620)); Value o0_83627 = ({ const Value t187770 = T4_83625; ({ const Value t187771[] = {Value(S03_83626), Value(object())}; invoke(t187770, NM(53), SITE(123638), t187771, uint32_t(2)); }); }); Value ox_83628 = get(o0_83627, NM(7), SITE(123639)); Value oy_83629 = get(o0_83627, NM(8), SITE(123640)); Value oz_83630 = get(o0_83627, NM(108), SITE(123641)); Value L3_83631 = ({ const Value t187772[] = {Value((truthy(fine_83623) ? 4000.0 : 2400.0))}; construct(G.Heap_3585, t187772, uint32_t(1)); }); Value out10_83632 = made(SHAPE(2004), {Value(S03_83626), len2_83620, ox_83628, oy_83629, oz_83630, Value(array()), Value(array()), Value(array())}); double N8_83633 = Jround((num(len2_83620) / num(step4_83621))); Value P14_83634 = Value(array());
Value M7_83635 = ({ Value t187774; t187774 = ({ const Value t187775 = get(self, NM(325), SITE(123642)); if (t187775.none()) goto L187773; ({ const Value t187776[] = {Value(S03_83626), add(Value(S03_83626), len2_83620)}; invoke(t187775, NM(197), SITE(123643), t187776, uint32_t(2)); }); }); L187773: t187774; }); Value list5_83636 = ({ const Value t187777 = w_83624; ({ const Value t187778[] = {Value((S03_83626 - 700.0)), add(add(Value(S03_83626), len2_83620), Value(700.0))}; invoke(t187777, NM(74), SITE(123644), t187778, uint32_t(2)); }); }); Value near13_83637 = ({ const Value t187779 = list5_83636; set(out10_83632, NM(74), t187779, SITE(123645)); t187779; }); Value tun_83638 = ({ const Value t187780 = list5_83636; ({ const Value t187781[] = {Value(function(w13982, "", 1, {}, 2))}; invoke(t187780, NM(52), SITE(123646), t187781, uint32_t(1)); }); }); Value bri_83639 = ({ const Value t187782 = list5_83636; ({ const Value t187783[] = {Value(function(w13983, "", 1, {}, 2))}; invoke(t187782, NM(52), SITE(123647), t187783, uint32_t(1)); }); }); Value town2_83640 = ({ const Value t187784 = list5_83636; ({ const Value t187785[] = {Value(function(w13984, "", 1, {}, 2))}; invoke(t187784, NM(52), SITE(123648), t187785, uint32_t(1)); }); }); Value stops2_83641 = ({ const Value t187786 = list5_83636; ({ const Value t187787[] = {Value(function(w13985, "", 1, {}, 2))}; invoke(t187786, NM(52), SITE(123649), t187787, uint32_t(1)); }); });

Value line8_83645 = Value(function(w13992, "line8", 1, {T4_83625, w_83624, ox_83628, oy_83629, oz_83630, stops2_83641, tun_83638, self}, 2));
{ double i_83672 = 0.0;
for (; (i_83672 <= N8_83633); (i_83672 = (i_83672 + 1.0))) {
(void)({ const Value t187789 = P14_83634; ({ const Value t187790[] = {({ const Value t187791[] = {Value((S03_83626 + (i_83672 * num(step4_83621))))}; call(line8_83645, undefined, t187791, uint32_t(1)); })}; invoke(t187789, NM(2), SITE(123650), t187790, uint32_t(1)); }); });
} }
Value LG_83646 = ({ const Value t187792 = P14_83634; invoke(t187792, NM(211), SITE(123651), nullptr, uint32_t(0)); }); Value more7_83647 = ({ const Value t187793 = self; ({ const Value t187794[] = {Value(S03_83626), len2_83620, fine_83623}; invoke(t187793, NM(1012), SITE(123652), t187794, uint32_t(3)); }); });
for (Walk t187795(more7_83647); t187795.next();) { Value s2_83673 = t187795.now();
if ((less(s2_83673, Value((S03_83626 + 0.005)), 1) && less(s2_83673, Value((num(add(Value(S03_83626), len2_83620)) - 0.005)), 0))) {
(void)({ const Value t187796 = LG_83646; ({ const Value t187797[] = {({ const Value t187798[] = {s2_83673}; call(line8_83645, undefined, t187798, uint32_t(1)); })}; invoke(t187796, NM(2), SITE(123653), t187797, uint32_t(1)); }); });
}
}
if (({ Value t187799 = lengthOf(LG_83646, SITE(123654)); less(t187799, lengthOf(P14_83634, SITE(123655)), 1); })) {
{
(void)({ const Value t187800 = LG_83646; ({ const Value t187801[] = {Value(function(w13993, "", 2, {}, 2))}; invoke(t187800, NM(67), SITE(123656), t187801, uint32_t(1)); }); });
{ double i_83676 = (num(lengthOf(LG_83646, SITE(123657))) - 2.0);
for (; (i_83676 > 0.0); (i_83676 = (i_83676 - 1.0))) {
if ((({ Value t187803 = get(element(LG_83646, (i_83676 + 1.0)), NM(77), SITE(123658)); (num(t187803) - num(get(element(LG_83646, i_83676), NM(77), SITE(123659)))); }) < 0.000001)) {
(void)({ const Value t187804 = LG_83646; ({ const Value t187805[] = {Value(i_83676), Value(1.0)}; invoke(t187804, NM(318), SITE(123660), t187805, uint32_t(2)); }); });
}
} }
}
}
double NG_83648 = (num(lengthOf(LG_83646, SITE(123661))) - 1.0);
Value at14_83649 = Value(function(w13994, "at14", 3, {oy_83629}, 2));
Value lines4_83650 = ({ const Value t187810 = ({ Value t187807; t187807 = ({ const Value t187808 = get(self, NM(1067), SITE(123662)); if (t187808.none()) goto L187806; ({ const Value t187809[] = {Value(S03_83626), add(Value(S03_83626), len2_83620)}; invoke(t187808, NM(197), SITE(123663), t187809, uint32_t(2)); }); }); L187806: t187807; }); truthy(t187810) ? t187810 : Value(array()); }); Value seen2_83651 = (truthy(M7_83635) ? Value(array()) : ({ const Value t187815 = ({ const Value t187813 = ({ const Value t187811 = list5_83636; ({ const Value t187812[] = {Value(function(w13995, "", 1, {}, 2))}; invoke(t187811, NM(52), SITE(123664), t187812, uint32_t(1)); }); }); ({ const Value t187814[] = {Value(function(w13996, "", 1, {self}, 2))}; invoke(t187813, NM(16), SITE(123665), t187814, uint32_t(1)); }); }); ({ const Value t187816[] = {Value(function(w13997, "", 1, {}, 2))}; invoke(t187815, NM(52), SITE(123666), t187816, uint32_t(1)); }); }));
for (Walk t187817(listed({Value((-1.0)), Value(1.0)})); t187817.next();) { Value side7_83687 = t187817.now();
{
Value col_83688 = ({ const Value t187818 = LG_83646; ({ const Value t187819[] = {Value(function(w13999, "", 1, {M7_83635, w_83624, D9_83622, side7_83687, lines4_83650, at14_83649, seen2_83651, oy_83629, self}, 2))}; invoke(t187818, NM(16), SITE(123667), t187819, uint32_t(1)); }); });
(void)({ const Value t187820 = LG_83646; ({ const Value t187821[] = {Value(function(w14000, "", 2, {col_83688, side7_83687, at14_83649, oy_83629, self}, 2))}; invoke(t187820, NM(21), SITE(123668), t187821, uint32_t(1)); }); });
for (Walk t187822(col_83688); t187822.next();) { Value l_83718 = t187822.now();
{
Value r_83719 = get(element(l_83718, 0.0), NM(108), SITE(123669)); Value o_83720 = null;
for (Walk t187823(l_83718); t187823.next();) { Value q2_83721 = t187823.now();
{
if (truthy(o_83720)) {
(void)(r_83719 = ({ Value t187827 = r_83719; add(t187827, Value(({ double t187826 = ({ Value t187824 = get(q2_83721, NM(108), SITE(123670)); (num(t187824) - num(get(o_83720, NM(108), SITE(123671)))); }); Jhypot(t187826, ({ Value t187825 = get(q2_83721, NM(182), SITE(123672)); (num(t187825) - num(get(o_83720, NM(182), SITE(123673)))); })); }))); }));
}
(void)({ const Value t187828 = r_83719; set(q2_83721, NM(336), t187828, SITE(123674)); t187828; });
(void)(o_83720 = q2_83721);
}
}
}
}
{ Box* i_83722 = box(Value(0.0));
for (bool t187829 = false;; t187829 = true) { if (t187829) { i_83722 = box(i_83722->v); (i_83722->v = Value((num(i_83722->v) + 1.0)));
 } if (!less(i_83722->v, Value(NG_83648), 0)) break;
{ Box* j_83723 = box(Value(0.0));
for (bool t187830 = false;; t187830 = true) { if (t187830) { j_83723 = box(j_83723->v); (j_83723->v = Value((num(j_83723->v) + 1.0)));
 } if (!({ Value t187831 = j_83723->v; less(t187831, add(lengthOf(D9_83622, SITE(123675)), Value(2.0)), 0); })) break;
{
double step5_83724 = ({ Value t187832 = get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(77), SITE(123676)); (num(t187832) - num(get(element(LG_83646, i_83722->v), NM(77), SITE(123677)))); });
Value a2_83725 = ({ Value t187833 = element(col_83688, i_83722->v); element(t187833, j_83723->v); }); Value b_83726 = ({ Value t187834 = element(col_83688, add(i_83722->v, Value(1.0))); element(t187834, j_83723->v); });
Value c2_83727 = ({ Value t187835 = element(col_83688, add(i_83722->v, Value(1.0))); element(t187835, add(j_83723->v, Value(1.0))); }); Value d_83728 = ({ Value t187836 = element(col_83688, i_83722->v); element(t187836, add(j_83723->v, Value(1.0))); });
if (truthy(get(c2_83727, NM(450), SITE(123678)))) {
(void)(c2_83727 = get(c2_83727, NM(450), SITE(123679)));
}
if (truthy(get(d_83728, NM(450), SITE(123680)))) {
(void)(d_83728 = get(d_83728, NM(450), SITE(123681)));
}
if (({ double t187840 = ({ Value t187837 = get(a2_83725, NM(182), SITE(123682)); Value t187838 = get(b_83726, NM(182), SITE(123683)); Value t187839 = get(c2_83727, NM(182), SITE(123684)); Jmax(Jmax(Jmax(num(t187837), num(t187838)), num(t187839)), num(get(d_83728, NM(182), SITE(123685)))); }); (t187840 < (num(get(element(LG_83646, i_83722->v), NM(200), SITE(123686))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t187843 = ({ const Value t187841 = get(element(LG_83646, i_83722->v), NM(1780), SITE(123687)); !truthy(t187841) ? t187841 : Value(!truthy(get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(1780), SITE(123688)))); }); truthy(t187843) ? t187843 : ({ const bool t187842 = !truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123689))); !t187842 ? Value(t187842) : get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(1780), SITE(123690)); }); }))) {
{
if (!truthy(M7_83635)) {
{
if (truthy(({ const Value t187844 = fine_83623; truthy(t187844) ? t187844 : Value(less(get(a2_83725, NM(217), SITE(123691)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_83741 = (less(side7_83687, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_83727, NM(217), SITE(123692)), Value(w0_83741), 2)) {
continue;
}
if (less(get(a2_83725, NM(217), SITE(123693)), Value(w0_83741), 0)) {
{
double u_83742 = ({ double t187846 = (w0_83741 - num(get(a2_83725, NM(217), SITE(123694)))); (t187846 / ({ Value t187845 = get(c2_83727, NM(217), SITE(123695)); (num(t187845) - num(get(a2_83725, NM(217), SITE(123696)))); })); });
(void)(a2_83725 = ({ Value t187847 = a2_83725; Value t187848 = d_83728; f14001(t187847, t187848, element(LG_83646, i_83722->v), u_83742, w0_83741, at14_83649, side7_83687, oy_83629); }));
(void)(b_83726 = ({ Value t187849 = b_83726; Value t187850 = c2_83727; f14001(t187849, t187850, element(LG_83646, add(i_83722->v, Value(1.0))), u_83742, w0_83741, at14_83649, side7_83687, oy_83629); }));
Value low9_83744 = (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123697))) ? b_83726 : a2_83725); Value up6_83745 = (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123698))) ? a2_83725 : b_83726); Value lp_83746 = (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123699))) ? element(LG_83646, add(i_83722->v, Value(1.0))) : element(LG_83646, i_83722->v)); double o_83747 = (num(side7_83687) * num(add((less(side7_83687, Value(0.0), 0) ? get(lp_83746, NM(1664), SITE(123700)) : get(lp_83746, NM(1665), SITE(123701))), Value(w0_83741)))); Value C22_83750 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_83724 > 1.0)) {
(void)({ const Value t187851 = L3_83631; ({ const Value t187852[] = {f14003(low9_83744, up6_83745, LG_83646, i_83722, lp_83746, at14_83649, o_83747, oy_83629), f14003(up6_83745, up6_83745, LG_83646, i_83722, lp_83746, at14_83649, o_83747, oy_83629), f14002(up6_83745), f14002(low9_83744), C22_83750, Value(3.0)}; invoke(t187851, NM(1625), SITE(123702), t187852, uint32_t(6)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t187859 = ((((less(side7_83687, Value(0.0), 0) && !truthy(M7_83635)) && ({ bool t187853 = !equal(get(a2_83725, NM(488), SITE(123703)), null); !(t187853 == !equal(get(d_83728, NM(488), SITE(123704)), null)); })) && ({ bool t187854 = !equal(get(b_83726, NM(488), SITE(123705)), null); !(t187854 == !equal(get(c2_83727, NM(488), SITE(123706)), null)); })) && ({ bool t187855 = !equal(get(a2_83725, NM(488), SITE(123707)), null); (t187855 == !equal(get(b_83726, NM(488), SITE(123708)), null)); })); !t187859 ? Value(t187859) : get(({ Value t187858 = get(get(self, NM(78), SITE(123709)), NM(372), SITE(123710)); element(t187858, element(({ const Value t187856 = w_83624; ({ const Value t187857[] = {get(element(LG_83646, i_83722->v), NM(77), SITE(123711))}; invoke(t187856, NM(400), SITE(123712), t187857, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(123713)); }))) {
{
bool far7_83758 = !equal(get(a2_83725, NM(488), SITE(123714)), null); const Value t187860 = listOf((far7_83758 ? listed({a2_83725, b_83726, c2_83727, d_83728}) : listed({d_83728, c2_83727, b_83726, a2_83725}))); Value p_83759 = element(t187860, 0.0); Value q3_83760 = element(t187860, 1.0); Value r_83761 = element(t187860, 2.0); Value t_83762 = element(t187860, 3.0); Value z_83765 = listed({f14005(p_83759), f14005(q3_83760), f14004(q3_83760, r_83761, far7_83758), f14004(p_83759, t_83762, far7_83758)}); Value C6_83766 = ({ const Value t187861 = self; ({ const Value t187862[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t187861, NM(281), SITE(123715), t187862, uint32_t(1)); }); });
if (far7_83758) {
(void)({ const Value t187863 = L3_83631; ({ const Value t187864[] = {element(z_83765, 3.0), element(z_83765, 0.0), element(z_83765, 1.0), element(z_83765, 2.0), C6_83766, Value(0.0)}; invoke(t187863, NM(1625), SITE(123716), t187864, uint32_t(6)); }); });
} else {
(void)({ const Value t187865 = L3_83631; ({ const Value t187866[] = {element(z_83765, 0.0), element(z_83765, 3.0), element(z_83765, 2.0), element(z_83765, 1.0), C6_83766, Value(0.0)}; invoke(t187865, NM(1625), SITE(123717), t187866, uint32_t(6)); }); });
}
}
}
Value over21_83729 = ({ const Value t187869 = ({ const Value t187868 = ({ const bool t187867 = !truthy(M7_83635); !t187867 ? Value(t187867) : get(element(LG_83646, i_83722->v), NM(1780), SITE(123718)); }); !truthy(t187868) ? t187868 : get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(1780), SITE(123719)); }); !truthy(t187869) ? t187869 : Value(less(get(a2_83725, NM(217), SITE(123720)), Value(17.0), 0)); }); double zm_83730 = (truthy(over21_83729) ? 55.0 : (num(({ Value t187870 = get(a2_83725, NM(108), SITE(123721)); add(t187870, get(d_83728, NM(108), SITE(123722))); })) / 2.0)); Value sm_83731 = add(get(element(LG_83646, i_83722->v), NM(77), SITE(123723)), Value((step5_83724 / 2.0))); Value C5_83732 = ({ const Value t187871 = self; ({ const Value t187872[] = {sm_83731, Value(zm_83730), get(a2_83725, NM(182), SITE(123724)), side7_83687}; invoke(t187871, NM(1705), SITE(123725), t187872, uint32_t(4)); }); }); Value isTown2_83733 = ({ const Value t187879 = ({ const Value t187876 = fine_83623; !truthy(t187876) ? t187876 : Value(!truthy(({ const bool t187875 = less(side7_83687, Value(0.0), 1); !t187875 ? Value(t187875) : ({ const Value t187873 = stops2_83641; ({ const Value t187874[] = {Value(function(w14006, "", 1, {sm_83731}, 2))}; invoke(t187873, NM(55), SITE(123726), t187874, uint32_t(1)); }); }); }))); }); !truthy(t187879) ? t187879 : ({ const Value t187877 = town2_83640; ({ const Value t187878[] = {Value(function(w14007, "", 1, {sm_83731}, 2))}; invoke(t187877, NM(355), SITE(123727), t187878, uint32_t(1)); }); }); });
Box* q2_83734 = box(get(C5_83732, NM(128), SITE(123728))); Box* kind3_83735 = box(Value(0.0));
double wetN_83736 = ({ double t187882 = ({ double t187881 = ({ bool t187880 = !equal(get(a2_83725, NM(488), SITE(123729)), null); (double(t187880) + double(!equal(get(b_83726, NM(488), SITE(123730)), null))); }); (t187881 + double(!equal(get(c2_83727, NM(488), SITE(123731)), null))); }); (t187882 + double(!equal(get(d_83728, NM(488), SITE(123732)), null))); });
Value dry6_83737 = ((wetN_83736 == 3.0) ? (equal(get(a2_83725, NM(488), SITE(123735)), null) ? a2_83725 : (equal(get(b_83726, NM(488), SITE(123734)), null) ? b_83726 : (equal(get(c2_83727, NM(488), SITE(123733)), null) ? c2_83727 : d_83728))) : null); Value bank7_83738 = ({ const Value t187887 = dry6_83737; !truthy(t187887) ? t187887 : Value((({ Value t187886 = get(dry6_83737, NM(182), SITE(123736)); (num(t187886) - ({ Value t187883 = get(a2_83725, NM(182), SITE(123737)); Value t187884 = get(b_83726, NM(182), SITE(123738)); Value t187885 = get(c2_83727, NM(182), SITE(123739)); Jmin(Jmin(Jmin(num(t187883), num(t187884)), num(t187885)), num(get(d_83728, NM(182), SITE(123740)))); })); }) > 2.5)); });
if (((wetN_83736 > 2.0) && !truthy(bank7_83738))) {
{
(void)(q2_83734->v = ({ const Value t187888 = self; ({ const Value t187889[] = {sm_83731}; invoke(t187888, NM(3182), SITE(123741), t187889, uint32_t(1)); }); }));
(void)(kind3_83735->v = Value(1.0));
}
} else {
if (truthy(({ const Value t187892 = ({ const Value t187890 = get(C5_83732, NM(488), SITE(123742)); !truthy(t187890) ? t187890 : Value(!truthy(isTown2_83733)); }); !truthy(t187892) ? t187892 : Value((std::fabs(({ Value t187891 = get(d_83728, NM(182), SITE(123743)); (num(t187891) - num(get(a2_83725, NM(182), SITE(123744)))); })) < 4.0)); }))) {
{
(void)(q2_83734->v = get(C5_83732, NM(128), SITE(123745)));
(void)(kind3_83735->v = Value(1.0));
}
} else {
{
double slope2_83773 = ({ double t187895 = std::fabs(({ Value t187893 = get(d_83728, NM(182), SITE(123746)); (num(t187893) - num(get(a2_83725, NM(182), SITE(123747)))); })); (t187895 / Jmax(0.5, ({ Value t187894 = get(d_83728, NM(217), SITE(123748)); (num(t187894) - num(get(a2_83725, NM(217), SITE(123749)))); }))); }); double run9_83774 = (std::fabs(({ Value t187896 = get(b_83726, NM(182), SITE(123750)); (num(t187896) - num(get(a2_83725, NM(182), SITE(123751)))); })) / Jmax(step5_83724, 6.0)); double wo2_83775 = (num(({ Value t187899 = ({ Value t187898 = ({ Value t187897 = get(a2_83725, NM(1061), SITE(123752)); add(t187897, get(b_83726, NM(1061), SITE(123753))); }); add(t187898, get(c2_83727, NM(1061), SITE(123754))); }); add(t187899, get(d_83728, NM(1061), SITE(123755))); })) / 4.0); double r_83776 = ({ double t187908 = (num(({ const Value t187900[] = {Value(((Jmax(slope2_83773, run9_83774) - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t187900, uint32_t(1)); })) * (1.0 - (0.85 * wo2_83775))); (t187908 * num((truthy(({ const Value t187907 = get(get(C5_83732, NM(90), SITE(123760)), NM(1535), SITE(123761)); truthy(t187907) ? t187907 : M7_83635; })) ? Value(1.0) : ({ const Value t187901[] = {Value(0.24), Value((truthy(({ const Value t187902 = get(get(C5_83732, NM(90), SITE(123756)), NM(478), SITE(123757)); truthy(t187902) ? t187902 : Value(less(get(self, NM(332), SITE(123758)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t187903[] = {({ Value t187906 = ({ const Value t187904[] = {get(w_83624, NM(106), SITE(123759)), Value(58.0), Value(((num(sm_83731) / 46.0) + (zm_83730 / 60.0))), Value((zm_83730 / 38.0))}; call(G.noise_225, undefined, t187904, uint32_t(4)); }); add(t187906, Value((0.22 * num(({ const Value t187905[] = {Value((slope2_83773 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187905, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_223, undefined, t187903, uint32_t(3)); })}; call(G.mix3_221, undefined, t187901, uint32_t(3)); })))); });
(void)(q2_83734->v = ({ const Value t187909[] = {q2_83734->v, ({ const Value t187910 = get(C5_83732, NM(339), SITE(123762)); truthy(t187910) ? t187910 : G.ROCK2_3577; }), Value(r_83776)}; call(G.mixc10_3572, undefined, t187909, uint32_t(3)); }));
if (truthy(({ const Value t187915 = ({ const Value t187913 = get(w_83624, NM(92), SITE(123763)); !truthy(t187913) ? t187913 : Value(({ Value t187912 = get(a2_83725, NM(217), SITE(123764)); less(t187912, ({ const Value t187911 = get(get(w_83624, NM(1745), SITE(123765)), NM(299), SITE(123766)); truthy(t187911) ? t187911 : Value(17.0); }), 0); })); }); !truthy(t187915) ? t187915 : ({ const Value t187914[] = {w_83624, sm_83731}; call(G.near11_3516, undefined, t187914, uint32_t(2)); }); }))) {
(void)(q2_83734->v = ({ const Value t187916 = self; ({ const Value t187917[] = {({ const Value t187918 = get(get(w_83624, NM(1745), SITE(123767)), NM(654), SITE(123768)); truthy(t187918) ? t187918 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t187916, NM(281), SITE(123769), t187917, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t187919 = isTown2_83733; !truthy(t187919) ? t187919 : Value((zm_83730 < 62.0)); }))) {
{
(void)(q2_83734->v = ({ const Value t187920 = self; ({ const Value t187921[] = {({ const Value t187922 = get(get(C5_83732, NM(90), SITE(123770)), NM(1414), SITE(123771)); !t187922.none() ? t187922 : get(get(w_83624, NM(78), SITE(123772)), NM(1414), SITE(123773)); })}; invoke(t187920, NM(939), SITE(123774), t187921, uint32_t(1)); }); }));
if (!truthy(({ const Value t187923 = global(NM(154), SITE(123775)); ({ const Value t187924[] = {q2_83734->v}; invoke(t187923, NM(1466), SITE(123776), t187924, uint32_t(1)); }); }))) {
(void)(q2_83734->v = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_83778 = (({ Value t187929 = ({ const Value t187925 = global(NM(14), SITE(123777)); ({ Arr* t187926 = array(1); spread(t187926, q2_83734->v); const Value t187926r = invoke(t187925, NM(288), SITE(123778), t187926->a, uint32_t(t187926->n)); keep(t187926); t187926r; }); }); (num(t187929) - num(({ const Value t187927 = global(NM(14), SITE(123779)); ({ Arr* t187928 = array(1); spread(t187928, q2_83734->v); const Value t187928r = invoke(t187927, NM(287), SITE(123780), t187928->a, uint32_t(t187928->n)); keep(t187928); t187928r; }); }))); }) < 34.0);
if ((pave2_83778 && less(get(a2_83725, NM(217), SITE(123781)), Value(9.0), 0))) {
{
(void)(kind3_83735->v = Value(5.0));
(void)(q2_83734->v = (equal(j_83723->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t187930 = q2_83734->v; ({ const Value t187931[] = {Value(function(w14008, "", 1, {}, 2))}; invoke(t187930, NM(16), SITE(123782), t187931, uint32_t(1)); }); })));
}
}
(void)(q2_83734->v = ({ const Value t187932 = self; ({ const Value t187933[] = {q2_83734->v, Value(0.6)}; invoke(t187932, NM(281), SITE(123783), t187933, uint32_t(2)); }); }));
}
} else {
{
Value lot4_83780 = (truthy(({ const Value t187938 = ({ const Value t187937 = ({ const Value t187936 = get(get(C5_83732, NM(90), SITE(123785)), NM(1569), SITE(123786)); !truthy(t187936) ? t187936 : Value(!truthy(M7_83635)); }); !truthy(t187937) ? t187937 : Value(!truthy(over21_83729)); }); !truthy(t187938) ? t187938 : Value((zm_83730 < 1300.0)); })) ? ({ const Value t187934 = self; ({ const Value t187935[] = {sm_83731, Value(zm_83730), side7_83687}; invoke(t187934, NM(1729), SITE(123784), t187935, uint32_t(3)); }); }) : null);
if ((equal(j_83723->v, Value(0.0)) && !truthy(over21_83729))) {
(void)(q2_83734->v = ({ const Value t187939[] = {q2_83734->v, ({ const Value t187940 = get(C5_83732, NM(339), SITE(123787)); truthy(t187940) ? t187940 : G.ROCK2_3577; }), Value(0.45)}; call(G.mixc10_3572, undefined, t187939, uint32_t(3)); }));
}
if (truthy(lot4_83780)) {
{
(void)(q2_83734->v = ({ const Value t187941 = lot4_83780; ({ const Value t187942[] = {Value(function(w14009, "", 2, {Value(reinterpret_cast<uint64_t>(q2_83734), 0)}, 2))}; invoke(t187941, NM(16), SITE(123788), t187942, uint32_t(1)); }); }));
if ((zm_83730 < 300.0)) {
(void)(kind3_83735->v = Value(5.0));
}
}
}
(void)(q2_83734->v = ({ const Value t187943 = self; ({ const Value t187944[] = {q2_83734->v}; invoke(t187943, NM(281), SITE(123789), t187944, uint32_t(1)); }); }));
if ((wo2_83775 > 0.02)) {
{
double k2_83783 = (0.9 + (0.2 * num(({ const Value t187945[] = {get(w_83624, NM(106), SITE(123790)), Value(79.0), Value(double(i32(num(sm_83731)) | i32(0.0))), Value(double(i32(zm_83730) | i32(0.0)))}; call(G.hash_224, undefined, t187945, uint32_t(4)); }))));
(void)(q2_83734->v = ({ const Value t187946[] = {q2_83734->v, ({ const Value t187947 = self; ({ const Value t187948[] = {({ const Value t187951 = ({ const Value t187949 = self; ({ const Value t187950[] = {sm_83731, Value(zm_83730), side7_83687}; invoke(t187949, NM(1410), SITE(123791), t187950, uint32_t(3)); }); }); ({ const Value t187952[] = {Value(function(w14010, "", 1, {Value(k2_83783)}, 2))}; invoke(t187951, NM(16), SITE(123792), t187952, uint32_t(1)); }); }), Value(0.5)}; invoke(t187947, NM(281), SITE(123793), t187948, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_83775 * 1.3)))}; call(G.mixc10_3572, undefined, t187946, uint32_t(3)); }));
if ((wo2_83775 > 0.4)) {
(void)(kind3_83735->v = Value(4.0));
}
}
}
}
}
}
Value sh3_83777 = ({ const Value t187953[] = {Value(({ double t187959 = (1.0 + (({ double t187956 = (num(side7_83687) * ({ Value t187954 = get(d_83728, NM(182), SITE(123794)); (num(t187954) - num(get(a2_83725, NM(182), SITE(123795)))); })); (t187956 / Jmax(1.0, ({ Value t187955 = get(d_83728, NM(217), SITE(123796)); (num(t187955) - num(get(a2_83725, NM(217), SITE(123797)))); }))); }) * 0.35)); (t187959 + ({ double t187958 = (({ Value t187957 = get(a2_83725, NM(182), SITE(123798)); (num(t187957) - num(get(b_83726, NM(182), SITE(123799)))); }) / Jmax(step5_83724, 6.0)); (t187958 * (truthy(get(C5_83732, NM(479), SITE(123800))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t187953, uint32_t(3)); });
(void)(q2_83734->v = listed({Value((num(element(q2_83734->v, 0.0)) * num(sh3_83777))), Value((num(element(q2_83734->v, 1.0)) * num(sh3_83777))), Value((num(element(q2_83734->v, 2.0)) * num(sh3_83777)))}));
if (truthy(({ const Value t187960 = M7_83635; !truthy(t187960) ? t187960 : Value((step5_83724 < 0.1)); }))) {
{
(void)(kind3_83735->v = Value(3.0));
(void)(q2_83734->v = ({ const Value t187961 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t187962[] = {Value(function(w14011, "", 1, {w_83624, Value(reinterpret_cast<uint64_t>(j_83723), 0), side7_83687}, 2))}; invoke(t187961, NM(16), SITE(123801), t187962, uint32_t(1)); }); }));
Value lo_83785 = (({ Value t187963 = get(d_83728, NM(182), SITE(123802)); less(t187963, get(c2_83727, NM(182), SITE(123803)), 0); }) ? listed({a2_83725, d_83728}) : listed({b_83726, c2_83727})); Value hi_83786 = (({ Value t187964 = get(d_83728, NM(182), SITE(123804)); less(t187964, get(c2_83727, NM(182), SITE(123805)), 0); }) ? listed({b_83726, c2_83727}) : listed({a2_83725, d_83728}));
if ((({ Value t187965 = get(element(hi_83786, 1.0), NM(182), SITE(123806)); (num(t187965) - num(get(element(lo_83785, 1.0), NM(182), SITE(123807)))); }) > 1.5)) {
{
double u_83788 = (0.16 / Jmax(0.4, ({ Value t187966 = get(element(lo_83785, 1.0), NM(217), SITE(123808)); (num(t187966) - num(get(element(lo_83785, 0.0), NM(217), SITE(123809)))); })));
(void)({ const Value t187967 = L3_83631; ({ const Value t187968[] = {({ Value t187969 = element(lo_83785, 1.0); f14012(t187969, element(lo_83785, 0.0), u_83788); }), get(element(lo_83785, 1.0), NM(221), SITE(123810)), get(element(hi_83786, 1.0), NM(221), SITE(123811)), ({ Value t187970 = element(hi_83786, 1.0); f14012(t187970, element(hi_83786, 0.0), u_83788); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t187967, NM(1625), SITE(123812), t187968, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t187972 = ({ const Value t187971 = get(get(C5_83732, NM(90), SITE(123813)), NM(1535), SITE(123814)); !truthy(t187971) ? t187971 : Value((r_83776 > 0.3)); }); !truthy(t187972) ? t187972 : Value(less(get(a2_83725, NM(217), SITE(123815)), Value(8.0), 1)); }))) {
(void)(kind3_83735->v = Value(6.0));
} else {
if (truthy(({ const Value t187974 = ({ const Value t187973 = get(C5_83732, NM(611), SITE(123816)); !truthy(t187973) ? t187973 : Value((wo2_83775 < 0.3)); }); !truthy(t187974) ? t187974 : Value((r_83776 < 0.5)); }))) {
(void)(kind3_83735->v = Value(7.0));
}
}
}
if (((((less(side7_83687, Value(0.0), 0) && !truthy(M7_83635)) && less(get(a2_83725, NM(217), SITE(123817)), Value(1.0), 1)) && less(get(a2_83725, NM(217), SITE(123818)), Value(4.0), 0)) && less(({ const Value t187975 = self; ({ const Value t187976[] = {sm_83731}; invoke(t187975, NM(341), SITE(123819), t187976, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_83795 = element(({ const Value t187977 = get(self, NM(78), SITE(123820)); ({ const Value t187978[] = {Value((num(sm_83731) - 1.0)), add(sm_83731, Value(1.0))}; invoke(t187977, NM(1356), SITE(123821), t187978, uint32_t(2)); }); }), 0.0); Value g_83796 = ({ const Value t187981 = e_83795; !truthy(t187981) ? t187981 : ({ const Value t187980 = ({ const Value t187979[] = {get(get(w_83624, NM(78), SITE(123822)), NM(49), SITE(123823)), get(e_83795, NM(56), SITE(123824))}; call(G.soilOf2_1593, undefined, t187979, uint32_t(2)); }); truthy(t187980) ? t187980 : get(get(C5_83732, NM(90), SITE(123825)), NM(339), SITE(123826)); }); });
if (truthy(g_83796)) {
{
Value t_83797 = ({ const Value t187982 = self; ({ const Value t187983[] = {sm_83731}; invoke(t187982, NM(341), SITE(123827), t187983, uint32_t(1)); }); });
(void)(q2_83734->v = ({ const Value t187984[] = {({ const Value t187987 = ({ const Value t187985 = self; ({ const Value t187986[] = {get(C5_83732, NM(128), SITE(123828))}; invoke(t187985, NM(281), SITE(123829), t187986, uint32_t(1)); }); }); ({ const Value t187988[] = {Value(function(w14014, "", 1, {}, 2))}; invoke(t187987, NM(16), SITE(123830), t187988, uint32_t(1)); }); }), ({ const Value t187993 = ({ const Value t187989 = self; ({ const Value t187990[] = {({ const Value t187991 = self; ({ const Value t187992[] = {g_83796}; invoke(t187991, NM(939), SITE(123831), t187992, uint32_t(1)); }); }), Value(0.3)}; invoke(t187989, NM(281), SITE(123832), t187990, uint32_t(2)); }); }); ({ const Value t187994[] = {Value(function(w14015, "", 1, {w_83624, sm_83731}, 2))}; invoke(t187993, NM(16), SITE(123833), t187994, uint32_t(1)); }); }), ({ const Value t187995[] = {t_83797, Value(0.2), Value(3.4)}; call(G.ease_223, undefined, t187995, uint32_t(3)); })}; call(G.mixc10_3572, undefined, t187984, uint32_t(3)); }));
if (less(t_83797, Value(0.8), 1)) {
{
(void)(kind3_83735->v = Value(7.0));
(void)(q2_83734->v = ({ const Value t187996 = q2_83734->v; ({ const Value t187997[] = {Value(function(w14016, "", 1, {t_83797}, 2))}; invoke(t187996, NM(16), SITE(123834), t187997, uint32_t(1)); }); }));
}
} else {
if (less(kind3_83735->v, Value(5.0), 1)) {
(void)(kind3_83735->v = Value(0.0));
}
}
}
}
}
}
}
}
}
double s0_83739 = Jmod(S03_83626, 4000.0); Value W8_83740 = (truthy(({ const Value t188000 = get(C5_83732, NM(764), SITE(123838)); !truthy(t188000) ? t188000 : Value(equal(kind3_83735->v, Value(7.0))); })) ? Value(function(w14017, "", 1, {Value(s0_83739), Value(S03_83626), C5_83732}, 2)) : (equal(kind3_83735->v, Value(6.0)) ? Value(function(w14018, "", 1, {Value(s0_83739), Value(S03_83626)}, 2)) : (((((equal(kind3_83735->v, Value(7.0)) && less(get(a2_83725, NM(217), SITE(123835)), Value(1.0), 1)) && less(get(a2_83725, NM(217), SITE(123836)), Value(4.0), 0)) && less(side7_83687, Value(0.0), 0)) && less(({ const Value t187998 = self; ({ const Value t187999[] = {sm_83731}; invoke(t187998, NM(341), SITE(123837), t187999, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w14019, "", 1, {w_83624, sm_83731, Value(s0_83739), Value(S03_83626), LG_83646, Value(reinterpret_cast<uint64_t>(i_83722), 0), self}, 2)) : (equal(kind3_83735->v, Value(7.0)) ? Value(function(w14020, "", 1, {Value(s0_83739), Value(S03_83626), C5_83732}, 2)) : Value(function(w14021, "", 1, {Value(s0_83739), Value(S03_83626), side7_83687, Value(reinterpret_cast<uint64_t>(kind3_83735), 0)}, 2))))));
if (truthy(({ const Value t188001 = bank7_83738; !truthy(t188001) ? t188001 : Value((less(side7_83687, Value(0.0), 0) ? (equal(dry6_83737, a2_83725) || equal(dry6_83737, c2_83727)) : (equal(dry6_83737, b_83726) || equal(dry6_83737, d_83728)))); }))) {
{
Value sea_83806 = ({ const Value t188002 = self; ({ const Value t188003[] = {sm_83731}; invoke(t188002, NM(3182), SITE(123839), t188003, uint32_t(1)); }); });
for (Walk t188004((less(side7_83687, Value(0.0), 0) ? listed({listed({d_83728, a2_83725, b_83726}), listed({d_83728, b_83726, c2_83727})}) : listed({listed({a2_83725, d_83728, c2_83727}), listed({a2_83725, c2_83727, b_83726})}))); t188004.next();) { Value t_83807 = t188004.now();
{
bool wet7_83808 = !truthy(({ const Value t188005 = t_83807; ({ const Value t188006[] = {dry6_83737}; invoke(t188005, NM(277), SITE(123840), t188006, uint32_t(1)); }); }));
for (Walk t188007(t_83807); t188007.next();) { Value e_83809 = t188007.now();
if (wet7_83808) {
(void)({ const Value t188008 = L3_83631; ({ const Value t188009[] = {get(e_83809, NM(221), SITE(123841)), sea_83806, Value(1.0), Value((num(add(Value(s0_83739), get(e_83809, NM(77), SITE(123842)))) - S03_83626)), Value((num(side7_83687) * num(get(e_83809, NM(108), SITE(123843)))))}; invoke(t188008, NM(448), SITE(123844), t188009, uint32_t(5)); }); });
} else {
(void)({ const Value t188010 = L3_83631; ({ Arr* t188011 = array(4); t188011->push(get(e_83809, NM(221), SITE(123845))); t188011->push(q2_83734->v); t188011->push(kind3_83735->v); spread(t188011, ({ const Value t188012[] = {e_83809}; call(W8_83740, undefined, t188012, uint32_t(1)); })); const Value t188011r = invoke(t188010, NM(448), SITE(123846), t188011->a, uint32_t(t188011->n)); keep(t188011); t188011r; }); });
}
}
}
}
}
} else {
if (less(side7_83687, Value(0.0), 0)) {
(void)({ const Value t188013 = L3_83631; ({ const Value t188014[] = {get(d_83728, NM(221), SITE(123847)), get(a2_83725, NM(221), SITE(123848)), get(b_83726, NM(221), SITE(123849)), get(c2_83727, NM(221), SITE(123850)), q2_83734->v, kind3_83735->v, ({ const Value t188015[] = {d_83728}; call(W8_83740, undefined, t188015, uint32_t(1)); }), ({ const Value t188016[] = {a2_83725}; call(W8_83740, undefined, t188016, uint32_t(1)); }), ({ const Value t188017[] = {b_83726}; call(W8_83740, undefined, t188017, uint32_t(1)); }), ({ const Value t188018[] = {c2_83727}; call(W8_83740, undefined, t188018, uint32_t(1)); })}; invoke(t188013, NM(1625), SITE(123851), t188014, uint32_t(10)); }); });
} else {
(void)({ const Value t188019 = L3_83631; ({ const Value t188020[] = {get(a2_83725, NM(221), SITE(123852)), get(d_83728, NM(221), SITE(123853)), get(c2_83727, NM(221), SITE(123854)), get(b_83726, NM(221), SITE(123855)), q2_83734->v, kind3_83735->v, ({ const Value t188021[] = {a2_83725}; call(W8_83740, undefined, t188021, uint32_t(1)); }), ({ const Value t188022[] = {d_83728}; call(W8_83740, undefined, t188022, uint32_t(1)); }), ({ const Value t188023[] = {c2_83727}; call(W8_83740, undefined, t188023, uint32_t(1)); }), ({ const Value t188024[] = {b_83726}; call(W8_83740, undefined, t188024, uint32_t(1)); })}; invoke(t188019, NM(1625), SITE(123856), t188020, uint32_t(10)); }); });
}
}
}
} }
} }
}
}
if (truthy(({ Value t188026; t188026 = ({ const Value t188027 = M7_83635; if (t188027.none()) goto L188025; get(t188027, NM(122), SITE(123857)); }); L188025: t188026; }))) {
{ double i_83810 = 0.0;
for (; (i_83810 < NG_83648); (i_83810 = (i_83810 + 1.0))) {
{
Value a2_83811 = element(LG_83646, i_83810); Value b_83812 = element(LG_83646, (i_83810 + 1.0)); double ds_83813 = Jmax(6.0, ({ Value t188029 = get(b_83812, NM(77), SITE(123858)); (num(t188029) - num(get(a2_83811, NM(77), SITE(123859)))); }));
if (truthy(({ const Value t188030 = get(a2_83811, NM(1780), SITE(123860)); !truthy(t188030) ? t188030 : get(b_83812, NM(1780), SITE(123861)); }))) {
{
Value C5_83814 = ({ const Value t188031 = self; ({ const Value t188032[] = {({ Value t188034 = get(a2_83811, NM(77), SITE(123862)); add(t188034, Value((({ Value t188033 = get(b_83812, NM(77), SITE(123863)); (num(t188033) - num(get(a2_83811, NM(77), SITE(123864)))); }) / 2.0))); }), Value(55.0), get(a2_83811, NM(768), SITE(123865)), Value((-1.0))}; invoke(t188031, NM(1705), SITE(123866), t188032, uint32_t(4)); }); }); double up6_83815 = (std::fabs(({ Value t188035 = get(b_83812, NM(768), SITE(123867)); (num(t188035) - num(get(a2_83811, NM(768), SITE(123868)))); })) / ds_83813); Value sh3_83816 = ({ const Value t188036[] = {Value((1.0 + ((({ Value t188037 = get(a2_83811, NM(768), SITE(123869)); (num(t188037) - num(get(b_83812, NM(768), SITE(123870)))); }) / ds_83813) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t188036, uint32_t(3)); });
(void)({ const Value t188038 = L3_83631; ({ const Value t188039[] = {({ double t188040 = (-num(get(a2_83811, NM(1664), SITE(123871)))); f13994(a2_83811, Value(t188040), get(a2_83811, NM(768), SITE(123872)), oy_83629); }), ({ Value t188041 = get(a2_83811, NM(1665), SITE(123873)); f13994(a2_83811, t188041, get(a2_83811, NM(3183), SITE(123874)), oy_83629); }), ({ Value t188042 = get(b_83812, NM(1665), SITE(123875)); f13994(b_83812, t188042, get(b_83812, NM(3183), SITE(123876)), oy_83629); }), ({ double t188043 = (-num(get(b_83812, NM(1664), SITE(123877)))); f13994(b_83812, Value(t188043), get(b_83812, NM(768), SITE(123878)), oy_83629); }), ({ const Value t188047 = ({ const Value t188044[] = {get(C5_83814, NM(128), SITE(123879)), ({ const Value t188045 = get(C5_83814, NM(339), SITE(123880)); truthy(t188045) ? t188045 : G.ROCK2_3577; }), Value(Jmax(0.45, num(({ const Value t188046[] = {Value(((up6_83815 - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t188046, uint32_t(1)); }))))}; call(G.mixc10_3572, undefined, t188044, uint32_t(3)); }); ({ const Value t188048[] = {Value(function(w14023, "", 1, {sh3_83816}, 2))}; invoke(t188047, NM(16), SITE(123881), t188048, uint32_t(1)); }); }), Value(0.0), f14022(a2_83811, a2_83811, b_83812), ({ const Value t188049 = f14022(a2_83811, a2_83811, b_83812); ({ const Value t188050[] = {Value(function(w14024, "", 2, {}, 2))}; invoke(t188049, NM(16), SITE(123882), t188050, uint32_t(1)); }); }), ({ const Value t188051 = f14022(b_83812, a2_83811, b_83812); ({ const Value t188052[] = {Value(function(w14025, "", 2, {}, 2))}; invoke(t188051, NM(16), SITE(123883), t188052, uint32_t(1)); }); }), f14022(b_83812, a2_83811, b_83812)}; invoke(t188038, NM(1625), SITE(123884), t188039, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_83635)) {
(void)({ const Value t188053 = get(self, NM(325), SITE(123885)); ({ const Value t188054[] = {self, L3_83631, out10_83632, M7_83635, len2_83620, step4_83621, fine_83623}; invoke(t188053, NM(449), SITE(123886), t188054, uint32_t(7)); }); });
}
{ double i_83824 = 0.0;
for (; (i_83824 < NG_83648); (i_83824 = (i_83824 + 1.0))) {
{
Value a2_83825 = element(LG_83646, i_83824); Value b_83826 = element(LG_83646, (i_83824 + 1.0)); double ds_83827 = ({ Value t188056 = get(b_83826, NM(77), SITE(123887)); (num(t188056) - num(get(a2_83825, NM(77), SITE(123888)))); }); Value m3_83828 = add(get(a2_83825, NM(77), SITE(123889)), Value((ds_83827 / 2.0))); Value bore2_83829 = ({ const Value t188058 = ({ const bool t188057 = !truthy(M7_83635); !t188057 ? Value(t188057) : get(a2_83825, NM(1780), SITE(123890)); }); !truthy(t188058) ? t188058 : get(b_83826, NM(1780), SITE(123891)); });
if ((!truthy(bore2_83829) && !truthy(({ const Value t188059[] = {w_83624, m3_83828}; call(G.at8_3282, undefined, t188059, uint32_t(2)); })))) {
{
if (truthy(({ const bool t188061 = (!truthy(M7_83635) && !truthy(fine_83623)); !t188061 ? Value(t188061) : ({ const Value t188060 = get(a2_83825, NM(1780), SITE(123892)); truthy(t188060) ? t188060 : get(b_83826, NM(1780), SITE(123893)); }); }))) {
{
Value e_83837 = (truthy(get(a2_83825, NM(1780), SITE(123894))) ? a2_83825 : b_83826);
(void)({ const Value t188062 = L3_83631; ({ const Value t188063[] = {({ double t188064 = (-num(get(e_83837, NM(1664), SITE(123895)))); f13994(e_83837, Value(t188064), get(e_83837, NM(200), SITE(123896)), oy_83629); }), ({ Value t188065 = get(e_83837, NM(1665), SITE(123897)); f13994(e_83837, t188065, get(e_83837, NM(200), SITE(123898)), oy_83629); }), ({ Value t188066 = get(e_83837, NM(1665), SITE(123899)); f13994(e_83837, t188066, get(e_83837, NM(3183), SITE(123900)), oy_83629); }), ({ double t188067 = (-num(get(e_83837, NM(1664), SITE(123901)))); f13994(e_83837, Value(t188067), get(e_83837, NM(768), SITE(123902)), oy_83629); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t188062, NM(1625), SITE(123903), t188063, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_83831 = ({ const Value t188068 = self; ({ const Value t188069[] = {m3_83828, Value(55.0), get(a2_83825, NM(768), SITE(123904)), Value((-1.0))}; invoke(t188068, NM(1705), SITE(123905), t188069, uint32_t(4)); }); }); double up6_83832 = (std::fabs(({ Value t188070 = get(b_83826, NM(768), SITE(123906)); (num(t188070) - num(get(a2_83825, NM(768), SITE(123907)))); })) / Jmax(0.1, ds_83827));
Value c2_83833 = get(C5_83831, NM(128), SITE(123908)); double kind3_83834 = 0.0;
if (truthy(({ const Value t188072 = ({ const bool t188071 = !truthy(bore2_83829); !t188071 ? Value(t188071) : get(a2_83825, NM(3184), SITE(123909)); }); !truthy(t188072) ? t188072 : get(b_83826, NM(3184), SITE(123910)); }))) {
{
(void)(c2_83833 = ({ const Value t188075 = ({ const Value t188073 = self; ({ const Value t188074[] = {m3_83828}; invoke(t188073, NM(3182), SITE(123911), t188074, uint32_t(1)); }); }); ({ const Value t188076[] = {Value(function(w14027, "", 1, {}, 2))}; invoke(t188075, NM(16), SITE(123912), t188076, uint32_t(1)); }); }));
(void)(kind3_83834 = 1.0);
}
} else {
{
(void)(c2_83833 = ({ const Value t188082 = ({ const Value t188077 = self; ({ const Value t188078[] = {({ const Value t188079[] = {c2_83833, ({ const Value t188080 = get(C5_83831, NM(339), SITE(123913)); truthy(t188080) ? t188080 : G.ROCK2_3577; }), Value((truthy(bore2_83829) ? (num(({ const Value t188081[] = {Value(((up6_83832 - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t188081, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc10_3572, undefined, t188079, uint32_t(3)); }), Value((truthy(bore2_83829) ? 1.0 : 0.2))}; invoke(t188077, NM(281), SITE(123914), t188078, uint32_t(2)); }); }); ({ const Value t188083[] = {Value(function(w14028, "", 1, {bore2_83829, a2_83825, b_83826, Value(ds_83827)}, 2))}; invoke(t188082, NM(16), SITE(123915), t188083, uint32_t(1)); }); }));
}
}
(void)({ const Value t188084 = L3_83631; ({ const Value t188085[] = {({ double t188086 = (-num(get(a2_83825, NM(1664), SITE(123916)))); f13994(a2_83825, Value(t188086), get(a2_83825, NM(768), SITE(123917)), oy_83629); }), ({ Value t188087 = get(a2_83825, NM(1665), SITE(123918)); f13994(a2_83825, t188087, get(a2_83825, NM(3183), SITE(123919)), oy_83629); }), ({ Value t188088 = get(b_83826, NM(1665), SITE(123920)); f13994(b_83826, t188088, get(b_83826, NM(3183), SITE(123921)), oy_83629); }), ({ double t188089 = (-num(get(b_83826, NM(1664), SITE(123922)))); f13994(b_83826, Value(t188089), get(b_83826, NM(768), SITE(123923)), oy_83629); }), c2_83833, Value(kind3_83834), f14026(a2_83825, get(a2_83825, NM(1664), SITE(123924))), f14026(a2_83825, Value((-num(get(a2_83825, NM(1665), SITE(123925)))))), f14026(b_83826, Value((-num(get(b_83826, NM(1665), SITE(123926)))))), f14026(b_83826, get(b_83826, NM(1664), SITE(123927)))}; invoke(t188084, NM(1625), SITE(123928), t188085, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_83635) && !truthy(get(w_83624, NM(92), SITE(123929))))) {
{
(void)({ Value t188097 = ({ const Value t188095 = ({ const Value t188090[] = {({ const Value t188091 = self; ({ const Value t188092[] = {Value((S03_83626 + (num(len2_83620) / 2.0)))}; invoke(t188091, NM(3182), SITE(123930), t188092, uint32_t(1)); }); }), get(({ const Value t188093 = self; ({ const Value t188094[] = {Value((S03_83626 + (num(len2_83620) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188093, NM(1705), SITE(123931), t188094, uint32_t(4)); }); }), NM(128), SITE(123932)), Value(0.45)}; call(G.mixc10_3572, undefined, t188090, uint32_t(3)); }); ({ const Value t188096[] = {Value(function(w14029, "", 1, {}, 2))}; invoke(t188095, NM(16), SITE(123933), t188096, uint32_t(1)); }); }); f3782(self, L3_83631, out10_83632, t188097, Value(function(w14030, "", 1, {self}, 2))); });
if (truthy(fine_83623)) {
(void)f3794(self, L3_83631, out10_83632);
}
}
}
if (((!truthy(M7_83635) && !truthy(get(w_83624, NM(92), SITE(123934)))) && equal(get(get(w_83624, NM(78), SITE(123935)), NM(49), SITE(123936)), TX(35)))) {
(void)f4273(self, L3_83631, LG_83646, at14_83649, D9_83622);
}
if (((!truthy(M7_83635) && !truthy(get(w_83624, NM(92), SITE(123937)))) && equal(get(get(w_83624, NM(78), SITE(123938)), NM(49), SITE(123939)), TX(33)))) {
(void)f4287(self, L3_83631, P14_83634, at14_83649, out10_83632, fine_83623, Value(function(w14031, "", 2, {tun_83638, bri_83639, town2_83640, stops2_83641}, 2)));
}
if (!truthy(M7_83635)) {
(void)f3661(self, L3_83631, out10_83632, S03_83626, len2_83620, Value(function(w14036, "", 4, {at14_83649, oy_83629}, 2)));
}
if (truthy(lengthOf(lines4_83650, SITE(123940)))) {
(void)({ const Value t188098 = get(self, NM(1067), SITE(123941)); ({ const Value t188099[] = {L3_83631, P14_83634, at14_83649, step4_83621, fine_83623, out10_83632}; invoke(t188098, NM(449), SITE(123942), t188099, uint32_t(6)); }); });
}
if (truthy(({ const Value t188101 = ({ const Value t188100 = fine_83623; !truthy(t188100) ? t188100 : Value(!truthy(M7_83635)); }); !truthy(t188101) ? t188101 : Value(!truthy(get(w_83624, NM(92), SITE(123943)))); }))) {
{
(void)f4243(self, L3_83631, at14_83649, out10_83632);
if (equal(get(get(w_83624, NM(78), SITE(123944)), NM(49), SITE(123945)), TX(653))) {
(void)f4246(self, L3_83631, at14_83649, out10_83632);
}
}
}
if (truthy(({ const Value t188103 = ({ const Value t188102 = fine_83623; !truthy(t188102) ? t188102 : Value(!truthy(M7_83635)); }); !truthy(t188103) ? t188103 : Value(!truthy(get(w_83624, NM(92), SITE(123946)))); }))) {
(void)({ const Value t188104 = self; ({ const Value t188105[] = {L3_83631, at14_83649, P14_83634, Value(S03_83626), len2_83620}; invoke(t188104, NM(3185), SITE(123947), t188105, uint32_t(5)); }); });
}
if ((!truthy(get(w_83624, NM(92), SITE(123948))) && equal(get(get(w_83624, NM(78), SITE(123949)), NM(49), SITE(123950)), TX(42)))) {
(void)f3694(self, L3_83631, out10_83632, step4_83621, fine_83623);
}
if (truthy(({ const Value t188107 = ({ const Value t188106 = fine_83623; !truthy(t188106) ? t188106 : Value(!truthy(M7_83635)); }); !truthy(t188107) ? t188107 : Value(!truthy(get(w_83624, NM(92), SITE(123951)))); }))) {
{
Value free4_83853 = Value(function(w14037, "free4", 2, {tun_83638, bri_83639, town2_83640, stops2_83641}, 2));
(void)f3680(self, L3_83631, out10_83632, S03_83626, len2_83620, free4_83853);
(void)f3677(self, L3_83631, out10_83632, S03_83626, len2_83620, free4_83853);
}
}
if (truthy(fine_83623)) {
{
(void)({ const Value t188108 = self; ({ const Value t188109[] = {L3_83631, P14_83634, at14_83649, out10_83632, made(SHAPE(2005), {tun_83638, bri_83639, town2_83640, stops2_83641, step4_83621, Value(N8_83633), M7_83635})}; invoke(t188108, NM(3186), SITE(123952), t188109, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t188111; t188111 = ({ const Value t188112 = M7_83635; if (t188112.none()) goto L188110; get(t188112, NM(122), SITE(123953)); }); L188110: t188111; }))) {
{
{ double i_83860 = 0.0;
for (; (i_83860 < N8_83633); (i_83860 = (i_83860 + 1.0))) {
if (truthy(get(w_83624, NM(92), SITE(123954)))) {
{
Value a2_83861 = element(P14_83634, i_83860); Value b_83862 = element(P14_83634, (i_83860 + 1.0)); double r_83863 = ({ Value t188115 = ({ Value t188114 = get(a2_83861, NM(77), SITE(123955)); add(t188114, Value((num(step4_83621) / 2.0))); }); (num(t188115) - num(get(get(w_83624, NM(92), SITE(123956)), NM(77), SITE(123957)))); });
if (((r_83863 < (-62.0)) || less(Value(r_83863), get(get(w_83624, NM(92), SITE(123958)), NM(75), SITE(123959)), 1))) {
(void)({ const Value t188116 = L3_83631; ({ const Value t188117[] = {({ double t188118 = (-num(get(a2_83861, NM(1664), SITE(123960)))); f13994(a2_83861, Value(t188118), Value((num(get(a2_83861, NM(200), SITE(123961))) - 0.02)), oy_83629); }), ({ Value t188119 = get(a2_83861, NM(1665), SITE(123962)); f13994(a2_83861, t188119, Value((num(get(a2_83861, NM(200), SITE(123963))) - 0.02)), oy_83629); }), ({ Value t188120 = get(b_83862, NM(1665), SITE(123964)); f13994(b_83862, t188120, Value((num(get(b_83862, NM(200), SITE(123965))) - 0.02)), oy_83629); }), ({ double t188121 = (-num(get(b_83862, NM(1664), SITE(123966)))); f13994(b_83862, Value(t188121), Value((num(get(b_83862, NM(200), SITE(123967))) - 0.02)), oy_83629); }), ({ const Value t188122 = self; ({ const Value t188123[] = {({ const Value t188124 = self; ({ const Value t188125[] = {get(({ Value t188128 = get(get(self, NM(78), SITE(123968)), NM(372), SITE(123969)); element(t188128, element(({ const Value t188126 = w_83624; ({ const Value t188127[] = {get(a2_83861, NM(77), SITE(123970))}; invoke(t188126, NM(400), SITE(123971), t188127, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(123972))}; invoke(t188124, NM(939), SITE(123973), t188125, uint32_t(1)); }); })}; invoke(t188122, NM(281), SITE(123974), t188123, uint32_t(1)); }); }), Value(0.0)}; invoke(t188116, NM(1625), SITE(123975), t188117, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t188130 = !truthy(M7_83635); !t188130 ? Value(t188130) : f13988(({ Value t188129 = get(element(P14_83634, i_83860), NM(77), SITE(123976)); add(t188129, Value((num(step4_83621) / 2.0))); }), bri_83639); }))) {
{
Value a2_83864 = element(P14_83634, i_83860); Value b_83865 = element(P14_83634, (i_83860 + 1.0));
for (Walk t188131(listed({Value((-1.0)), Value(1.0)})); t188131.next();) { Value e_83866 = t188131.now();
{

(void)({ const Value t188132 = L3_83631; ({ const Value t188133[] = {({ double t188134 = f14042(a2_83864, e_83866); f13994(a2_83864, Value(t188134), Value((num(get(a2_83864, NM(200), SITE(123977))) - 1.7)), oy_83629); }), ({ double t188135 = f14042(b_83865, e_83866); f13994(b_83865, Value(t188135), Value((num(get(b_83865, NM(200), SITE(123978))) - 1.7)), oy_83629); }), ({ double t188136 = f14042(b_83865, e_83866); f13994(b_83865, Value(t188136), add(get(b_83865, NM(200), SITE(123979)), Value(0.15)), oy_83629); }), ({ double t188137 = f14042(a2_83864, e_83866); f13994(a2_83864, Value(t188137), add(get(a2_83864, NM(200), SITE(123980)), Value(0.15)), oy_83629); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t188132, NM(1625), SITE(123981), t188133, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_83632, NM(3171), SITE(123982)))) {
(void)({ const Value t188141 = ({ const Value t188138 = get(self, NM(312), SITE(123983)); ({ const Value t188139[] = {TX(1354), ({ const Value t188140[] = {get(out10_83632, NM(3171), SITE(123984))}; construct(global(NM(510), SITE(123985)), t188140, uint32_t(1)); })}; invoke(t188138, NM(1732), SITE(123986), t188139, uint32_t(2)); }); }); set(out10_83632, NM(3171), t188141, SITE(123987)); t188141; });
}
(void)({ const Value t188145 = ({ const Value t188142 = get(self, NM(312), SITE(123988)); ({ const Value t188143[] = {TX(1763), ({ const Value t188144 = L3_83631; invoke(t188144, NM(629), SITE(123989), nullptr, uint32_t(0)); })}; invoke(t188142, NM(1732), SITE(123990), t188143, uint32_t(2)); }); }); set(out10_83632, NM(78), t188145, SITE(123991)); t188145; });
Value off3_83653 = ({ const Value t188146 = near13_83637; ({ const Value t188147[] = {Value(function(w14043, "", 1, {}, 2))}; invoke(t188146, NM(52), SITE(123992), t188147, uint32_t(1)); }); });
Value V3_83655 = Value(array()); Value lights3_83656 = ({ const Value t188148 = near13_83637; ({ const Value t188149[] = {Value(function(w14046, "", 1, {}, 2))}; invoke(t188148, NM(52), SITE(123993), t188149, uint32_t(1)); }); }); Value X_83658 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_83876 = box(Value(0.0));
for (bool t188150 = false;; t188150 = true) { if (t188150) { i_83876 = box(i_83876->v); (i_83876->v = Value((num(i_83876->v) + 1.0)));
 } if (!less(i_83876->v, Value(N8_83633), 0)) break;
{ double j_83877 = 0.0;
for (; (j_83877 < 4.0); (j_83877 = (j_83877 + 1.0))) {
{
Value race_83878 = get(w_83624, NM(92), SITE(123994)); Value rm_83879 = ({ const Value t188154 = race_83878; !truthy(t188154) ? t188154 : Value(({ Value t188153 = ({ Value t188152 = get(element(P14_83634, i_83876->v), NM(77), SITE(123995)); add(t188152, Value((num(step4_83621) / 2.0))); }); (num(t188153) - num(get(race_83878, NM(77), SITE(123996)))); })); });
if (truthy(({ const Value t188155 = race_83878; !truthy(t188155) ? t188155 : Value((less(rm_83879, Value((-62.0)), 0) || less(rm_83879, get(race_83878, NM(75), SITE(123997)), 1))); }))) {
{
continue;
}
}
double lap2_83880 = (std::floor((num(get(element(P14_83634, i_83876->v), NM(77), SITE(123998))) / 11960.0)) * 11960.0); Value C5_83881 = (truthy(j_83877) ? get(self, NM(3187), SITE(123999)) : ({ const Value t188157 = ({ const Value t188156[] = {w_83624, get(element(P14_83634, i_83876->v), NM(77), SITE(124000)), get(element(P14_83634, add(i_83876->v, Value(1.0))), NM(77), SITE(124001))}; call(G.coat2_3339, undefined, t188156, uint32_t(3)); }); set(self, NM(3187), t188157, SITE(124002)); t188157; }));
Value a2_83883 = element(P14_83634, i_83876->v); Value b_83884 = element(P14_83634, add(i_83876->v, Value(1.0)));
(void)f14048(a2_83883, element(X_83658, j_83877), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(a2_83883, element(X_83658, (j_83877 + 1.0)), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(b_83884, element(X_83658, (j_83877 + 1.0)), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(a2_83883, element(X_83658, j_83877), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(b_83884, element(X_83658, (j_83877 + 1.0)), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(b_83884, element(X_83658, j_83877), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
}
} }
} }
(void)({ const Value t188161 = (truthy(lengthOf(V3_83655, SITE(124006))) ? ({ const Value t188158 = get(self, NM(312), SITE(124003)); ({ const Value t188159[] = {TX(2787), ({ const Value t188160[] = {V3_83655}; construct(global(NM(510), SITE(124004)), t188160, uint32_t(1)); })}; invoke(t188158, NM(1732), SITE(124005), t188159, uint32_t(2)); }); }) : null); set(out10_83632, NM(412), t188161, SITE(124007)); t188161; });
if (truthy(fine_83623)) {
{
Value m3_83892 = f3866(w_83624, P14_83634, at14_83649, S03_83626, add(Value(S03_83626), len2_83620));
if (truthy(m3_83892)) {
(void)({ const Value t188164 = ({ const Value t188162 = get(self, NM(312), SITE(124008)); ({ const Value t188163[] = {TX(8804), m3_83892}; invoke(t188162, NM(1732), SITE(124009), t188163, uint32_t(2)); }); }); set(out10_83632, NM(2395), t188164, SITE(124010)); t188164; });
}
}
}
if (truthy(fine_83623)) {
{
(void)({ const Value t188165 = self; ({ const Value t188166[] = {out10_83632, P14_83634, made(SHAPE(2006), {tun_83638, bri_83639, town2_83640, stops2_83641})}; invoke(t188165, NM(1361), SITE(124011), t188166, uint32_t(3)); }); });
}
}
return out10_83632;
}
// function 110882
Value w14017(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]); const Value C5_83732 = c.fn->held_()[2];  Value e_83801 = c[0]; 
return listed({get(e_83801, NM(108), SITE(124170)), Value(({ double t188303 = (num(add(Value(s0_83739), get(e_83801, NM(77), SITE(124171)))) - S03_83626); (t188303 / num(get(C5_83732, NM(611), SITE(124172)))); }))});
}
// function 111205
Value w14094(const Call& c) { (void)c;     Value g_84127 = c[0]; 
return Value(!equal(get(g_84127, NM(56), SITE(124696)), Value(2.0)));
}
// foot8 111851
Value f14190(Value X_84779, Value o_84780, double dx_84781, Value dy_84782, Value F6_84748, Value land_84754) { 
double r_84783 = 0.0; Value h4_84784 = F6_84748;
{ double e_84785 = 0.0;
for (; (e_84785 < 3.0); (e_84785 = (e_84785 + 1.0))) {
{
(void)(h4_84784 = Value(({ double t190195 = (num(F6_84748) - 0.05); Jmin(t190195, num(({ const Value t190194[] = {add(X_84779, Value((dx_84781 * r_84783))), add(o_84780, Value((num(dy_84782) * r_84783)))}; call(land_84754, undefined, t190194, uint32_t(2)); }))); })));
(void)(r_84783 = f14184(Jmax(0.0, (num(F6_84748) - num(h4_84784)))));
}
} }
return listed({add(X_84779, Value((dx_84781 * r_84783))), add(o_84780, Value((num(dy_84782) * r_84783))), Value((num(h4_84784) - 0.15))});
}
// bolt 112501
Value w14252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85203 = c[0]; Value time_85204 = c[1]; Value dark5_85205 = c[2]; 
double on13_85206 = Jmax(0.0, Jmin(1.0, ((num(dark5_85205) - 0.25) / 0.55)));
if ((on13_85206 < 0.05)) {
return Value(0.0);
}
double P14_85207 = 5.5; double n3_85209 = std::floor(({ double t191255 = (num(time_85204) / P14_85207); (t191255 + f14253(1.0, e_85203)); })); double u_85210 = ({ double t191257 = ((({ double t191256 = (num(time_85204) / P14_85207); (t191256 + f14253(1.0, e_85203)); }) - n3_85209) * P14_85207); (t191257 - (4.0 * f14253((n3_85209 + 2.0), e_85203))); });
if ((((f14253((n3_85209 + 9.0), e_85203) > 0.62) || (u_85210 < 0.0)) || (u_85210 > 0.7))) {
return Value(0.0);
}
return Value((on13_85206 * ((Jmin(1.0, (u_85210 / 0.05)) * std::exp(((-u_85210) * 6.0))) + ((u_85210 > 0.32) ? (0.5 * std::exp(((-(u_85210 - 0.32)) * 9.0))) : 0.0))));
}
// function 112619
Value w14278(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_85285 = c.fn->held_()[0];  Value n3_85295 = c[0]; Value i_85296 = c[1]; 
return ({ const Value t191421[] = {n3_85295, element(get(B12_85285, NM(274), SITE(127372)), i_85296), Value(0.55)}; call(G.mix10_3605, undefined, t191421, uint32_t(3)); });
}
// function 115779
Value w14456(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85800 = c.fn->held_()[0];   
return ({ const Value t193604 = P14_85800; ({ const Value t193605[] = {({ const Value t193606[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3625, undefined, t193606, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193604, NM(181), SITE(128027), t193605, uint32_t(2)); }); });
}
// first 116299
Value w14499(const Call& c) { (void)c;     Value P14_85886 = c[0]; Value back5_85887 = c[1]; 
if (!truthy(back5_85887)) {
return undefined;
}
Value a2_85888 = TX(8974);
(void)({ const Value t194080 = P14_85886; ({ const Value t194081[] = {a2_85888, TX(1446)}; invoke(t194080, NM(181), SITE(128155), t194081, uint32_t(2)); }); });
(void)({ const Value t194082 = P14_85886; ({ const Value t194083[] = {a2_85888, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t194082, NM(236), SITE(128156), t194083, uint32_t(4)); }); });
(void)({ const Value t194084 = P14_85886; ({ const Value t194085[] = {a2_85888, Value(0.6), TX(2505), Value(0.6)}; invoke(t194084, NM(183), SITE(128157), t194085, uint32_t(4)); }); });
(void)({ const Value t194086 = P14_85886; ({ const Value t194087[] = {TX(8975), Value(4.0), TX(2531), Value(1.0)}; invoke(t194086, NM(183), SITE(128158), t194087, uint32_t(4)); }); });
return undefined;
}
// lamps 116538
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85916 = c[0]; 
(void)({ Value t194220 = ({ const Value t194219[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3624, undefined, t194219, uint32_t(4)); }); f4563(P15_85916, t194220, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194221 = P15_85916; ({ const Value t194222[] = {TX(1857), ({ const Value t194223[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3624, undefined, t194223, uint32_t(4)); })}; invoke(t194221, NM(257), SITE(128197), t194222, uint32_t(2)); }); });
(void)({ const Value t194224 = P15_85916; ({ const Value t194225[] = {({ const Value t194226[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3626, undefined, t194226, uint32_t(3)); }), TX(1424)}; invoke(t194224, NM(96), SITE(128198), t194225, uint32_t(2)); }); });
(void)f4575(P15_85916, 76.0, 60.0, 4.0);
return undefined;
}
// lid 116715
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85954 = c[0]; 
(void)({ const Value t194415 = P14_85954; ({ const Value t194416[] = {({ const Value t194417[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3625, undefined, t194417, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194415, NM(181), SITE(128261), t194416, uint32_t(3)); }); });
return undefined;
}
// back 117979
Value w14612(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86214 = c[0]; 
(void)({ const Value t196008 = P14_86214; ({ const Value t196009[] = {({ const Value t196010[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3625, undefined, t196010, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t196008, NM(181), SITE(128794), t196009, uint32_t(2)); }); });
(void)({ const Value t196011 = P14_86214; ({ const Value t196012[] = {({ const Value t196013[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3625, undefined, t196013, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196011, NM(236), SITE(128795), t196012, uint32_t(4)); }); });
(void)({ const Value t196014 = P14_86214; ({ const Value t196015[] = {({ const Value t196016[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3625, undefined, t196016, uint32_t(4)); }), TX(2531)}; invoke(t196014, NM(181), SITE(128796), t196015, uint32_t(2)); }); });
(void)({ const Value t196017 = P14_86214; ({ const Value t196018[] = {({ const Value t196019[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3625, undefined, t196019, uint32_t(5)); }), TX(1423)}; invoke(t196017, NM(96), SITE(128797), t196018, uint32_t(2)); }); });
(void)({ const Value t196020 = P14_86214; ({ const Value t196021[] = {({ const Value t196022[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3625, undefined, t196022, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196020, NM(96), SITE(128798), t196021, uint32_t(3)); }); });
(void)({ const Value t196023[] = {P14_86214, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9109), Value(true), Value(1.8), TX(1423)}; call(G.lam_6667, undefined, t196023, uint32_t(6)); });
Value st4_86215 = ({ const Value t196024[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3625, undefined, t196024, uint32_t(5)); });
(void)({ const Value t196025 = P14_86214; ({ const Value t196026[] = {st4_86215, TX(2549)}; invoke(t196025, NM(181), SITE(128799), t196026, uint32_t(2)); }); });
(void)({ const Value t196027 = P14_86214; ({ const Value t196028[] = {st4_86215, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196027, NM(236), SITE(128800), t196028, uint32_t(4)); }); });
{ double x_86216 = 6.0;
for (; (x_86216 < 50.0); (void)(x_86216 = (x_86216 + 8.0))) {
(void)({ const Value t196030 = P14_86214; ({ const Value t196031[] = {glue({TX(1643), Value(x_86216), TX(9110), Value(x_86216), TX(9111)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196030, NM(1804), SITE(128801), t196031, uint32_t(4)); }); });
} }
(void)({ const Value t196032 = P14_86214; ({ const Value t196033[] = {TX(9112), Value(2.6), TX(2549), Value(1.0)}; invoke(t196032, NM(1804), SITE(128802), t196033, uint32_t(4)); }); });
(void)({ const Value t196034 = P14_86214; ({ const Value t196035[] = {({ const Value t196036[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3625, undefined, t196036, uint32_t(5)); }), TX(2549)}; invoke(t196034, NM(181), SITE(128803), t196035, uint32_t(2)); }); });
(void)({ const Value t196037 = P14_86214; ({ const Value t196038[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t196037, NM(573), SITE(128804), t196038, uint32_t(4)); }); });
(void)({ const Value t196039 = P14_86214; ({ const Value t196040[] = {TX(9113), Value(2.6), TX(1423), Value(1.0)}; invoke(t196039, NM(1804), SITE(128805), t196040, uint32_t(4)); }); });
(void)({ const Value t196041 = P14_86214; ({ const Value t196042[] = {TX(9114), Value(0.7), TX(1424), Value(0.5)}; invoke(t196041, NM(1804), SITE(128806), t196042, uint32_t(4)); }); });
(void)({ const Value t196043[] = {P14_86214, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3640, undefined, t196043, uint32_t(4)); });
return undefined;
}
// tube7 120719
Value f14762(Value d_86850, double w_86851, Value P14_86844) { 
(void)({ const Value t200803 = P14_86844; ({ const Value t200804[] = {d_86850, Value((w_86851 + 0.6)), TX(1424), Value(0.35)}; invoke(t200803, NM(183), SITE(130418), t200804, uint32_t(4)); }); });
(void)({ const Value t200805 = P14_86844; ({ const Value t200806[] = {d_86850, Value(w_86851), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t200805, NM(183), SITE(130419), t200806, uint32_t(4)); }); });
(void)({ const Value t200807 = P14_86844; ({ const Value t200808[] = {d_86850, Value((w_86851 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t200807, NM(183), SITE(130420), t200808, uint32_t(4)); }); });
(void)({ const Value t200809 = P14_86844; ({ const Value t200810[] = {d_86850, Value((w_86851 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t200809, NM(183), SITE(130421), t200810, uint32_t(4)); }); });
return undefined;
}
// front 125965
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88151 = c[0]; 
(void)({ const Value t210531 = P14_88151; ({ const Value t210532[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t210531, NM(539), SITE(133913), t210532, uint32_t(3)); }); });
(void)({ const Value t210533 = P14_88151; ({ const Value t210534[] = {TX(11824), TX(1424)}; invoke(t210533, NM(181), SITE(133914), t210534, uint32_t(2)); }); });
(void)({ const Value t210535 = P14_88151; ({ const Value t210536[] = {TX(11805), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210535, NM(183), SITE(133915), t210536, uint32_t(4)); }); });
(void)({ const Value t210537 = P14_88151; ({ const Value t210538[] = {TX(11825), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210537, NM(96), SITE(133916), t210538, uint32_t(2)); }); });
Value O2_88152 = ({ const Value t210539[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3862, undefined, t210539, uint32_t(1)); });
(void)({ const Value t210540[] = {P14_88151, O2_88152, Value(85.4), Value(111.0), made(SHAPE(2079), {Value(0.4), Value(0.34)})}; call(G.shell3_3866, undefined, t210540, uint32_t(5)); });
(void)({ const Value t210541[] = {P14_88151, ({ const Value t210542[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3862, undefined, t210542, uint32_t(1)); }), ({ const Value t210543[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3862, undefined, t210543, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3867, undefined, t210541, uint32_t(6)); });
(void)({ const Value t210544 = P14_88151; ({ const Value t210545[] = {TX(11826), TX(1424)}; invoke(t210544, NM(96), SITE(133917), t210545, uint32_t(2)); }); });
(void)({ const Value t210546 = P14_88151; ({ const Value t210547[] = {TX(11827), Value(1.0), TX(1424), Value(1.0)}; invoke(t210546, NM(183), SITE(133918), t210547, uint32_t(4)); }); });
(void)({ const Value t210548[] = {P14_88151, TX(11828), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(0.75), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t210548, uint32_t(5)); });
(void)({ const Value t210549 = P14_88151; ({ const Value t210550[] = {TX(11829), Value(0.4), TX(2505), Value(0.4)}; invoke(t210549, NM(1804), SITE(133919), t210550, uint32_t(4)); }); });
(void)({ const Value t210551 = P14_88151; ({ const Value t210552[] = {({ const Value t210553[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3862, undefined, t210553, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1355), Value(0.6)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t210551, NM(236), SITE(133920), t210552, uint32_t(4)); }); });
for (Walk t210554(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t210554.next();) { const Value t210555 = listOf(t210554.now()); Value a2_88154 = element(t210555, 0.0); Value b_88155 = element(t210555, 1.0); Value c2_88156 = element(t210555, 2.0); Value d_88157 = element(t210555, 3.0);
{
(void)({ const Value t210556 = P14_88151; ({ const Value t210557[] = {glue({TX(1643), a2_88154, TX(11830), b_88155, TX(11830), d_88157, TX(11831), c2_88156, TX(11832)}), Value(0.35), TX(2505), Value(0.6)}; invoke(t210556, NM(1804), SITE(133921), t210557, uint32_t(4)); }); });
{ double i_88158 = 0.0;
for (; (i_88158 < 8.0); (i_88158 = (i_88158 + 1.0))) {
{
double y_88159 = (65.4 + (i_88158 * 1.2)); double t_88160 = ((y_88159 - 64.4) / 10.6); Value l_88161 = add(add(a2_88154, Value(((num(c2_88156) - num(a2_88154)) * t_88160))), Value(1.0)); double r_88162 = (num(add(b_88155, Value(((num(d_88157) - num(b_88155)) * t_88160)))) - 1.0);
(void)({ const Value t210559 = P14_88151; ({ const Value t210560[] = {glue({TX(1643), l_88161, TX(1), Value(y_88159), TX(2502), Value(r_88162), TX(1), Value(y_88159)}), Value(0.5), TX(1766), Value(0.8)}; invoke(t210559, NM(1804), SITE(133922), t210560, uint32_t(4)); }); });
(void)({ const Value t210561 = P14_88151; ({ const Value t210562[] = {glue({TX(1643), l_88161, TX(1), Value((y_88159 + 0.5)), TX(2502), Value(r_88162), TX(1), Value((y_88159 + 0.5))}), Value(0.25), TX(1355), Value(0.6)}; invoke(t210561, NM(1804), SITE(133923), t210562, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t210563 = P14_88151; ({ const Value t210564[] = {TX(11833), Value(0.35), TX(2505), Value(0.3)}; invoke(t210563, NM(1804), SITE(133924), t210564, uint32_t(4)); }); });
if (truthy(({ const Value t210566 = get(get(P14_88151, NM(112), SITE(133925)), NM(476), SITE(133926)); !truthy(t210566) ? t210566 : Value(!truthy(({ const Value t210565[] = {P14_88151, TX(180)}; call(G.on2_3868, undefined, t210565, uint32_t(2)); }))); }))) {
(void)({ const Value t210567 = get(get(P14_88151, NM(112), SITE(133927)), NM(476), SITE(133928)); ({ const Value t210568[] = {made(SHAPE(2051), {TX(180), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t210567, NM(2), SITE(133929), t210568, uint32_t(1)); }); });
}
if (truthy(({ const Value t210569[] = {P14_88151, TX(180)}; call(G.on2_3868, undefined, t210569, uint32_t(2)); }))) {
{
(void)({ const Value t210570 = P14_88151; ({ const Value t210571[] = {TX(11834), TX(1416)}; invoke(t210570, NM(96), SITE(133930), t210571, uint32_t(2)); }); });
(void)({ const Value t210572 = P14_88151; ({ const Value t210573[] = {({ const Value t210574[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3864, undefined, t210574, uint32_t(5)); }), TX(1424)}; invoke(t210572, NM(96), SITE(133931), t210573, uint32_t(2)); }); });
(void)({ const Value t210575 = P14_88151; ({ const Value t210576[] = {TX(180), ({ const Value t210577[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3864, undefined, t210577, uint32_t(5)); })}; invoke(t210575, NM(257), SITE(133932), t210576, uint32_t(2)); }); });
}
} else {
{
Value l_88163 = TX(11835);
(void)({ const Value t210578 = P14_88151; ({ const Value t210579[] = {l_88163, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t210578, NM(1805), SITE(133933), t210579, uint32_t(4)); }); });
(void)({ const Value t210580 = P14_88151; ({ const Value t210581[] = {l_88163, Value(0.5), TX(2505), Value(0.8)}; invoke(t210580, NM(1804), SITE(133934), t210581, uint32_t(4)); }); });
}
}
(void)({ const Value t210582 = P14_88151; ({ const Value t210583[] = {({ const Value t210584[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3862, undefined, t210584, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t210582, NM(236), SITE(133935), t210583, uint32_t(4)); }); });
(void)({ const Value t210585 = P14_88151; ({ const Value t210586[] = {TX(11836), Value(0.6), TX(2505), Value(0.7)}; invoke(t210585, NM(183), SITE(133936), t210586, uint32_t(4)); }); });
(void)({ const Value t210587 = P14_88151; ({ const Value t210588[] = {TX(11837), Value(0.4), TX(2505), Value(0.6)}; invoke(t210587, NM(1804), SITE(133937), t210588, uint32_t(4)); }); });
Value g_88153 = ({ const Value t210589[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3862, undefined, t210589, uint32_t(1)); });
(void)({ const Value t210590 = P14_88151; ({ const Value t210591[] = {g_88153, TX(1424)}; invoke(t210590, NM(181), SITE(133938), t210591, uint32_t(2)); }); });
(void)({ const Value t210592 = P14_88151; ({ const Value t210593[] = {g_88153, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t210592, NM(236), SITE(133939), t210593, uint32_t(4)); }); });
{ double x_88164 = (-35.0);
for (; (x_88164 < 36.0); (void)(x_88164 = (x_88164 + 2.2))) {
(void)({ const Value t210595 = P14_88151; ({ const Value t210596[] = {glue({TX(1643), Value(x_88164), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_88164) - 31.0)) * 1.6))), TX(2502), Value(x_88164), TX(11838)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210595, NM(183), SITE(133940), t210596, uint32_t(4)); }); });
} }
{ double y_88165 = 34.0;
for (; (y_88165 < 48.0); (void)(y_88165 = (y_88165 + 2.0))) {
(void)({ const Value t210598 = P14_88151; ({ const Value t210599[] = {glue({TX(11839), Value(y_88165), TX(11840), Value(y_88165)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210598, NM(183), SITE(133941), t210599, uint32_t(4)); }); });
} }
(void)({ const Value t210600 = P14_88151; ({ const Value t210601[] = {g_88153, Value(0.5), TX(2505), Value(0.7)}; invoke(t210600, NM(183), SITE(133942), t210601, uint32_t(4)); }); });
(void)({ const Value t210602 = P14_88151; ({ const Value t210603[] = {({ const Value t210604[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3864, undefined, t210604, uint32_t(5)); }), TX(1424)}; invoke(t210602, NM(96), SITE(133943), t210603, uint32_t(2)); }); });
(void)({ const Value t210605 = P14_88151; ({ const Value t210606[] = {({ const Value t210607[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3864, undefined, t210607, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t210605, NM(96), SITE(133944), t210606, uint32_t(2)); }); });
(void)({ const Value t210608 = P14_88151; ({ const Value t210609[] = {({ const Value t210610[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3864, undefined, t210610, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t210608, NM(1805), SITE(133945), t210609, uint32_t(4)); }); });
{ double x_88166 = 42.8;
for (; (x_88166 < 55.0); (void)(x_88166 = (x_88166 + 1.5))) {
(void)({ const Value t210612 = P14_88151; ({ const Value t210613[] = {glue({TX(1643), Value(x_88166), TX(11841), Value(x_88166), TX(11842)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t210612, NM(1804), SITE(133946), t210613, uint32_t(4)); }); });
} }
(void)({ const Value t210614 = P14_88151; ({ const Value t210615[] = {TX(11843), TX(1424)}; invoke(t210614, NM(96), SITE(133947), t210615, uint32_t(2)); }); });
(void)({ const Value t210616 = P14_88151; ({ const Value t210617[] = {TX(1857), TX(11844), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t210616, NM(257), SITE(133948), t210617, uint32_t(3)); }); });
{ double i_88167 = 0.0;
for (; (i_88167 < 7.0); (i_88167 = (i_88167 + 1.0))) {
(void)({ const Value t210619 = P14_88151; ({ const Value t210620[] = {glue({TX(1643), Value((58.6 + (i_88167 * 1.6))), TX(11786), Value((58.8 + (i_88167 * 1.6))), TX(11845)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210619, NM(1804), SITE(133949), t210620, uint32_t(4)); }); });
} }
(void)({ const Value t210621 = P14_88151; ({ const Value t210622[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t210621, NM(573), SITE(133950), t210622, uint32_t(4)); }); });
return undefined;
}
// draw 126044
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88177 = c[0]; 
Value c2_88178 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15009(TX(11855), P14_88177, c2_88178);
(void)f15009(TX(11856), P14_88177, c2_88178);
(void)({ const Value t210659 = P14_88177; ({ const Value t210660[] = {TX(11857), Value(1.8), c2_88178, Value(1.0)}; invoke(t210659, NM(1804), SITE(133965), t210660, uint32_t(4)); }); });
(void)({ const Value t210661[] = {P14_88177, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3875, undefined, t210661, uint32_t(5)); });
(void)({ const Value t210662 = P14_88177; ({ const Value t210663[] = {({ const Value t210664[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210664, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210662, NM(181), SITE(133966), t210663, uint32_t(2)); }); });
(void)({ const Value t210665 = P14_88177; ({ const Value t210666[] = {({ const Value t210667[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210667, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t210665, NM(236), SITE(133967), t210666, uint32_t(4)); }); });
(void)({ const Value t210668 = P14_88177; ({ const Value t210669[] = {({ const Value t210670[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210670, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210668, NM(183), SITE(133968), t210669, uint32_t(4)); }); });
{ double i_88181 = 0.0;
for (; (i_88181 < 6.0); (i_88181 = (i_88181 + 1.0))) {
{
double q2_88182 = (((30.0 + (i_88181 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t210672 = P14_88177; ({ const Value t210673[] = {({ const Value t210674[] = {Value((std::cos(q2_88182) * 5.0)), Value((std::sin(q2_88182) * 5.0)), Value(0.65)}; call(G.el_3865, undefined, t210674, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t210672, NM(181), SITE(133969), t210673, uint32_t(2)); }); });
}
} }
(void)({ const Value t210675 = P14_88177; ({ const Value t210676[] = {({ const Value t210677[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3865, undefined, t210677, uint32_t(3)); }), TX(1424)}; invoke(t210675, NM(181), SITE(133970), t210676, uint32_t(2)); }); });
(void)({ const Value t210678 = P14_88177; ({ const Value t210679[] = {({ const Value t210680[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3865, undefined, t210680, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210678, NM(183), SITE(133971), t210679, uint32_t(4)); }); });
return undefined;
}
// draw 127325
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88532 = c[0]; 
(void)({ const Value t212770 = P14_88532; ({ const Value t212771[] = {({ const Value t212772[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t212772, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t212770, NM(183), SITE(134794), t212771, uint32_t(4)); }); });
(void)({ const Value t212773 = P14_88532; ({ const Value t212774[] = {({ const Value t212775[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3832, undefined, t212775, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t212773, NM(183), SITE(134795), t212774, uint32_t(4)); }); });
(void)({ const Value t212776 = P14_88532; ({ const Value t212777[] = {({ const Value t212778[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3832, undefined, t212778, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t212776, NM(183), SITE(134796), t212777, uint32_t(4)); }); });
{ double i_88533 = 0.0;
for (; (i_88533 < 44.0); (i_88533 = (i_88533 + 1.0))) {
{
double a2_88534 = (i_88533 * 0.1428); double r_88535 = (18.3 + (Jmod(i_88533, 3.0) * 0.35));
(void)({ const Value t212780 = P14_88532; ({ const Value t212781[] = {glue({TX(1643), ({ const Value t212782 = Value((r_88535 * std::cos(a2_88534))); ({ const Value t212783[] = {Value(2.0)}; invoke(t212782, NM(174), SITE(134797), t212783, uint32_t(1)); }); }), TX(1), ({ const Value t212784 = Value((r_88535 * std::sin(a2_88534))); ({ const Value t212785[] = {Value(2.0)}; invoke(t212784, NM(174), SITE(134798), t212785, uint32_t(1)); }); }), TX(2502), ({ const Value t212786 = Value((r_88535 * std::cos((a2_88534 + 0.1)))); ({ const Value t212787[] = {Value(2.0)}; invoke(t212786, NM(174), SITE(134799), t212787, uint32_t(1)); }); }), TX(1), ({ const Value t212788 = Value((r_88535 * std::sin((a2_88534 + 0.1)))); ({ const Value t212789[] = {Value(2.0)}; invoke(t212788, NM(174), SITE(134800), t212789, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t212780, NM(183), SITE(134801), t212781, uint32_t(4)); }); });
}
} }
for (Walk t212790(listed({Value(8.0), Value(172.0), Value(270.0)})); t212790.next();) { Value a2_88536 = t212790.now();
{
double c2_88537 = std::cos(((num(a2_88536) * M_PI) / 180.0)); double s2_88538 = std::sin(((num(a2_88536) * M_PI) / 180.0)); Value S37_88540 = glue({TX(1643), f15063(4.0, 3.4, c2_88537, s2_88538), TX(2526), f15063(9.0, 2.0, c2_88537, s2_88538), TX(197), f15063(13.0, 1.9, c2_88537, s2_88538), TX(197), f15063(18.2, 2.8, c2_88537, s2_88538), TX(2502), f15063(18.2, (-2.8), c2_88537, s2_88538), TX(2526), f15063(13.0, (-1.9), c2_88537, s2_88538), TX(197), f15063(9.0, (-2.0), c2_88537, s2_88538), TX(197), f15063(4.0, (-3.4), c2_88537, s2_88538), TX(2503)});
(void)({ const Value t212791 = P14_88532; ({ const Value t212792[] = {S37_88540, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t212791, NM(181), SITE(134802), t212792, uint32_t(2)); }); });
(void)({ const Value t212793 = P14_88532; ({ const Value t212794[] = {S37_88540, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t212793, NM(183), SITE(134803), t212794, uint32_t(4)); }); });
(void)({ const Value t212795 = P14_88532; ({ const Value t212796[] = {glue({TX(1643), f15063(11.0, 0.8, c2_88537, s2_88538), TX(2502), f15063(15.4, 0.9, c2_88537, s2_88538), TX(2502), f15063(15.4, (-0.9), c2_88537, s2_88538), TX(2502), f15063(11.0, (-0.8), c2_88537, s2_88538), TX(2503)}), TX(1424)}; invoke(t212795, NM(181), SITE(134804), t212796, uint32_t(2)); }); });
}
}
(void)({ const Value t212797 = P14_88532; ({ const Value t212798[] = {({ const Value t212799[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212799, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t212797, NM(181), SITE(134805), t212798, uint32_t(2)); }); });
(void)({ const Value t212800 = P14_88532; ({ const Value t212801[] = {({ const Value t212802[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212802, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t212800, NM(236), SITE(134806), t212801, uint32_t(4)); }); });
(void)({ const Value t212803 = P14_88532; ({ const Value t212804[] = {({ const Value t212805[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212805, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212803, NM(183), SITE(134807), t212804, uint32_t(4)); }); });
(void)({ const Value t212806 = P14_88532; ({ const Value t212807[] = {({ const Value t212808[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3832, undefined, t212808, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.6)}; invoke(t212806, NM(183), SITE(134808), t212807, uint32_t(4)); }); });
(void)({ const Value t212809 = P14_88532; ({ const Value t212810[] = {({ const Value t212811[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3832, undefined, t212811, uint32_t(3)); }), TX(2549)}; invoke(t212809, NM(181), SITE(134809), t212810, uint32_t(2)); }); });
(void)({ const Value t212812 = P14_88532; ({ const Value t212813[] = {({ const Value t212814[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3832, undefined, t212814, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212812, NM(181), SITE(134810), t212813, uint32_t(2)); }); });
return undefined;
}
// dash 127474
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88574 = c[0]; 
Value T4_88575 = TX(12336);
(void)({ const Value t213029 = P14_88574; ({ const Value t213030[] = {T4_88575, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t213029, NM(181), SITE(134897), t213030, uint32_t(2)); }); });
(void)({ const Value t213031 = P14_88574; ({ const Value t213032[] = {TX(12337), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t213031, NM(236), SITE(134898), t213032, uint32_t(4)); }); });
(void)({ const Value t213033 = P14_88574; ({ const Value t213034[] = {TX(12338), Value(0.35), TX(1424), Value(0.8)}; invoke(t213033, NM(183), SITE(134899), t213034, uint32_t(4)); }); });
(void)({ const Value t213035 = P14_88574; ({ const Value t213036[] = {TX(12339), TX(2549)}; invoke(t213035, NM(181), SITE(134900), t213036, uint32_t(2)); }); });
for (Walk t213037(listed({Value((-1.0)), Value(1.0)})); t213037.next();) { Value s2_88578 = t213037.now();
(void)({ const Value t213038 = P14_88574; ({ const Value t213039[] = {glue({TX(1643), Value((num(s2_88578) * 2.2)), TX(12340), Value((num(s2_88578) * 5.4)), TX(12341), Value((num(s2_88578) * 2.2)), TX(12342)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t213038, NM(181), SITE(134901), t213039, uint32_t(2)); }); });
}
for (Walk t213040(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t213040.next();) { const Value t213041 = listOf(t213040.now()); Value x_88579 = element(t213041, 0.0); Value y_88580 = element(t213041, 1.0); Value c2_88581 = element(t213041, 2.0);
{
(void)({ const Value t213042 = P14_88574; ({ const Value t213043[] = {({ const Value t213044[] = {x_88579, y_88580, Value(1.9)}; call(G.ell_3832, undefined, t213044, uint32_t(3)); }), TX(1424)}; invoke(t213042, NM(181), SITE(134902), t213043, uint32_t(2)); }); });
(void)({ const Value t213045 = P14_88574; ({ const Value t213046[] = {({ const Value t213047[] = {x_88579, y_88580, Value(1.6)}; call(G.ell_3832, undefined, t213047, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t213045, NM(183), SITE(134903), t213046, uint32_t(4)); }); });
(void)({ const Value t213048 = P14_88574; ({ const Value t213049[] = {({ const Value t213050[] = {x_88579, y_88580, Value(1.0)}; call(G.ell_3832, undefined, t213050, uint32_t(3)); }), c2_88581}; invoke(t213048, NM(181), SITE(134904), t213049, uint32_t(2)); }); });
}
}
Value A3_88576 = TX(12343);
(void)({ const Value t213051 = P14_88574; ({ const Value t213052[] = {A3_88576, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t213051, NM(236), SITE(134905), t213052, uint32_t(4)); }); });
{
Value c2_88582 = get(P14_88574, NM(128), SITE(134906));
(void)({ const Value t213053 = c2_88582; invoke(t213053, NM(31), SITE(134907), nullptr, uint32_t(0)); });
(void)({ const Value t213054 = c2_88582; ({ const Value t213055[] = {({ const Value t213056[] = {A3_88576}; construct(global(NM(369), SITE(134908)), t213056, uint32_t(1)); })}; invoke(t213054, NM(290), SITE(134909), t213055, uint32_t(1)); }); });
{ double y_88583 = (-36.6); double i_88584 = 0.0;
for (; (y_88583 < (-21.0)); (void)(y_88583 = (y_88583 + 0.8)), (i_88584 = (i_88584 + 1.0))) {
(void)({ const Value t213058 = P14_88574; ({ const Value t213059[] = {glue({TX(12344), Value(y_88583), TX(12345), Value(y_88583)}), Value(0.22), (truthy(Jmod(i_88584, 2.0)) ? TX(1575) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t213058, NM(183), SITE(134910), t213059, uint32_t(4)); }); });
} }
{ double x_88585 = 18.6;
for (; (x_88585 < 53.0); (void)(x_88585 = (x_88585 + 0.8))) {
(void)({ const Value t213061 = P14_88574; ({ const Value t213062[] = {glue({TX(1643), Value(x_88585), TX(12346), Value(x_88585), TX(12347)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t213061, NM(183), SITE(134911), t213062, uint32_t(4)); }); });
} }
(void)({ const Value t213063 = c2_88582; invoke(t213063, NM(38), SITE(134912), nullptr, uint32_t(0)); });
}
(void)({ const Value t213064 = P14_88574; ({ const Value t213065[] = {A3_88576, Value(0.4), TX(1424), Value(0.8)}; invoke(t213064, NM(183), SITE(134913), t213065, uint32_t(4)); }); });
(void)({ const Value t213066 = P14_88574; ({ const Value t213067[] = {({ const Value t213068[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3832, undefined, t213068, uint32_t(3)); }), TX(1424)}; invoke(t213066, NM(181), SITE(134914), t213067, uint32_t(2)); }); });
(void)({ const Value t213069 = P14_88574; ({ const Value t213070[] = {({ const Value t213071[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3832, undefined, t213071, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213069, NM(183), SITE(134915), t213070, uint32_t(4)); }); });
(void)({ const Value t213072 = P14_88574; ({ const Value t213073[] = {({ const Value t213074[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3832, undefined, t213074, uint32_t(3)); }), TX(2549)}; invoke(t213072, NM(181), SITE(134916), t213073, uint32_t(2)); }); });
(void)({ const Value t213075 = P14_88574; ({ const Value t213076[] = {TX(12348), Value(0.9), TX(2549), Value(1.0)}; invoke(t213075, NM(183), SITE(134917), t213076, uint32_t(4)); }); });
(void)({ const Value t213077 = P14_88574; ({ const Value t213078[] = {TX(12349), Value(0.25), TX(1575), Value(0.8)}; invoke(t213077, NM(183), SITE(134918), t213078, uint32_t(4)); }); });
for (Walk t213079(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t213079.next();) { Value x_88586 = t213079.now();
{
(void)({ const Value t213080 = P14_88574; ({ const Value t213081[] = {({ const Value t213082[] = {x_88586, Value((-32.2)), Value(1.05)}; call(G.ell_3832, undefined, t213082, uint32_t(3)); }), TX(2549)}; invoke(t213080, NM(181), SITE(134919), t213081, uint32_t(2)); }); });
(void)({ const Value t213083 = P14_88574; ({ const Value t213084[] = {({ const Value t213085[] = {x_88586, Value((-32.2)), Value(1.05)}; call(G.ell_3832, undefined, t213085, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213083, NM(183), SITE(134920), t213084, uint32_t(4)); }); });
(void)({ const Value t213086 = P14_88574; ({ const Value t213087[] = {glue({TX(1643), Value((num(x_88586) - 0.5)), TX(12350), add(x_88586, Value(0.5)), TX(12350), add(x_88586, Value(0.9)), TX(12351), Value((num(x_88586) - 0.9)), TX(12352)}), TX(1424)}; invoke(t213086, NM(181), SITE(134921), t213087, uint32_t(2)); }); });
(void)({ const Value t213088 = P14_88574; ({ const Value t213089[] = {glue({TX(1643), Value((num(x_88586) - 0.3)), TX(12353), Value((num(x_88586) - 0.5)), TX(12354)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t213088, NM(183), SITE(134922), t213089, uint32_t(4)); }); });
}
}
(void)({ const Value t213090 = P14_88574; ({ const Value t213091[] = {({ const Value t213092[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3832, undefined, t213092, uint32_t(3)); }), TX(1424)}; invoke(t213090, NM(181), SITE(134923), t213091, uint32_t(2)); }); });
(void)({ const Value t213093 = P14_88574; ({ const Value t213094[] = {({ const Value t213095[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3832, undefined, t213095, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.9)}; invoke(t213093, NM(183), SITE(134924), t213094, uint32_t(4)); }); });
(void)({ const Value t213096 = P14_88574; ({ const Value t213097[] = {({ const Value t213098[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3832, undefined, t213098, uint32_t(3)); }), TX(1424)}; invoke(t213096, NM(181), SITE(134925), t213097, uint32_t(2)); }); });
(void)({ const Value t213099 = P14_88574; ({ const Value t213100[] = {({ const Value t213101[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3832, undefined, t213101, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.9)}; invoke(t213099, NM(183), SITE(134926), t213100, uint32_t(4)); }); });
(void)({ const Value t213102 = P14_88574; ({ const Value t213103[] = {({ const Value t213104[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3832, undefined, t213104, uint32_t(3)); }), TX(2549)}; invoke(t213102, NM(181), SITE(134927), t213103, uint32_t(2)); }); });
(void)({ const Value t213105 = P14_88574; ({ const Value t213106[] = {({ const Value t213107[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3832, undefined, t213107, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213105, NM(183), SITE(134928), t213106, uint32_t(4)); }); });
(void)({ const Value t213108 = P14_88574; ({ const Value t213109[] = {TX(12355), Value(0.35), TX(1424), Value(0.9)}; invoke(t213108, NM(183), SITE(134929), t213109, uint32_t(4)); }); });
(void)({ const Value t213110 = P14_88574; ({ const Value t213111[] = {TX(12356), TX(1424)}; invoke(t213110, NM(181), SITE(134930), t213111, uint32_t(2)); }); });
(void)({ const Value t213112 = P14_88574; ({ const Value t213113[] = {({ const Value t213114[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3833, undefined, t213114, uint32_t(5)); }), TX(2549)}; invoke(t213112, NM(181), SITE(134931), t213113, uint32_t(2)); }); });
(void)({ const Value t213115 = P14_88574; ({ const Value t213116[] = {({ const Value t213117[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3833, undefined, t213117, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213115, NM(183), SITE(134932), t213116, uint32_t(4)); }); });
(void)({ const Value t213118 = P14_88574; ({ const Value t213119[] = {({ const Value t213120[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3833, undefined, t213120, uint32_t(5)); }), TX(1424)}; invoke(t213118, NM(181), SITE(134933), t213119, uint32_t(2)); }); });
(void)({ const Value t213121 = P14_88574; ({ const Value t213122[] = {({ const Value t213123[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t213123, uint32_t(5)); }), TX(1423)}; invoke(t213121, NM(181), SITE(134934), t213122, uint32_t(2)); }); });
(void)({ const Value t213124 = P14_88574; ({ const Value t213125[] = {({ const Value t213126[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3832, undefined, t213126, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t213124, NM(181), SITE(134935), t213125, uint32_t(2)); }); });
Value G16_88577 = TX(12357);
(void)({ const Value t213127 = P14_88574; ({ const Value t213128[] = {G16_88577, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t213127, NM(236), SITE(134936), t213128, uint32_t(4)); }); });
(void)({ const Value t213129 = P14_88574; ({ const Value t213130[] = {G16_88577, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t213129, NM(183), SITE(134937), t213130, uint32_t(4)); }); });
(void)({ const Value t213131 = P14_88574; ({ const Value t213132[] = {TX(12358), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t213131, NM(181), SITE(134938), t213132, uint32_t(2)); }); });
(void)({ const Value t213133 = P14_88574; ({ const Value t213134[] = {TX(12358), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t213133, NM(236), SITE(134939), t213134, uint32_t(4)); }); });
(void)({ const Value t213135 = P14_88574; ({ const Value t213136[] = {({ const Value t213137[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t213137, uint32_t(5)); }), TX(1423)}; invoke(t213135, NM(181), SITE(134940), t213136, uint32_t(2)); }); });
(void)({ const Value t213138 = P14_88574; ({ const Value t213139[] = {({ const Value t213140[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t213140, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213138, NM(183), SITE(134941), t213139, uint32_t(4)); }); });
(void)({ const Value t213141 = P14_88574; ({ const Value t213142[] = {({ const Value t213143[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3833, undefined, t213143, uint32_t(5)); }), TX(1424)}; invoke(t213141, NM(181), SITE(134942), t213142, uint32_t(2)); }); });
(void)({ const Value t213144 = P14_88574; ({ const Value t213145[] = {({ const Value t213146[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3833, undefined, t213146, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t213144, NM(183), SITE(134943), t213145, uint32_t(4)); }); });
(void)({ const Value t213147 = P14_88574; ({ const Value t213148[] = {({ const Value t213149[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3833, undefined, t213149, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t213147, NM(181), SITE(134944), t213148, uint32_t(2)); }); });
for (Walk t213150(listed({Value(28.6), Value(42.2)})); t213150.next();) { Value x_88587 = t213150.now();
(void)({ const Value t213151 = P14_88574; ({ const Value t213152[] = {({ const Value t213153[] = {x_88587, Value((-48.8)), Value(1.3)}; call(G.ell_3832, undefined, t213153, uint32_t(3)); }), TX(2549)}; invoke(t213151, NM(181), SITE(134945), t213152, uint32_t(2)); }); });
}
(void)({ const Value t213154[] = {P14_88574, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3838, undefined, t213154, uint32_t(5)); });
return undefined;
}
// lens2 128471
Value w15097(const Call& c) { (void)c;     Value P14_88852 = c[0]; Value d_88853 = c[1]; Value y02_88854 = c[2]; Value y12_88855 = c[3]; 
return ({ const Value t214780 = P14_88852; ({ const Value t214781[] = {d_88853, y02_88854, y12_88855, listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t214780, NM(1805), SITE(135588), t214781, uint32_t(4)); }); });
}
// draw 130806
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89627 = c[0]; Value L3_89628 = c[1]; Value X_89629 = c[2]; 
const Value t219241 = listOf(({ const Value t219240[] = {P14_89627, L3_89628, X_89629, made(SHAPE(2086), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219240, uint32_t(4)); })); Value x_89630 = element(t219241, 0.0); Value y_89631 = element(t219241, 1.0);
(void)({ const Value t219242[] = {P14_89627, ({ const Value t219243[] = {Value((num(x_89630) * 0.62)), Value(0.0), Value((num(x_89630) * 0.5)), Value((num(y_89631) - 3.0)), Value(3.0)}; call(G.between4_3964, undefined, t219243, uint32_t(5)); }), Value(0.0), y_89631, Value(0.08)}; call(G.raise_3956, undefined, t219242, uint32_t(5)); });
(void)({ const Value t219244[] = {P14_89627, ({ const Value t219245[] = {Value((num(x_89630) * 0.62)), Value(0.0), Value((num(x_89630) * 0.5)), Value((num(y_89631) - 3.0)), Value(3.0)}; call(G.two5_3962, undefined, t219245, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3955, undefined, t219244, uint32_t(4)); });
Value q2_89632 = ({ const Value t219246[] = {Value((num(L3_89628) - 28.0))}; call(X_89629, undefined, t219246, uint32_t(1)); });
(void)({ const Value t219247[] = {P14_89627, Value((num(q2_89632) * 0.84)), Value((num(q2_89632) * 0.76)), Value(0.0), add(L3_89628, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219247, uint32_t(8)); });
(void)({ const Value t219248[] = {P14_89627, Value((num(q2_89632) * 0.54)), Value((num(q2_89632) * 0.86)), Value((num(L3_89628) - 44.0)), Value((num(L3_89628) - 13.0))}; call(G.lid4_3960, undefined, t219248, uint32_t(5)); });
return undefined;
}
// function 131110
Value w15291(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_89867 = c.fn->held_()[0];  Value z_89875 = c[0]; 
return ({ const Value t219705[] = {Value(47.0), Value((num(({ const Value t219706[] = {z_89875}; call(top2_89867, undefined, t219706, uint32_t(1)); })) - 6.0)), add(({ const Value t219707[] = {z_89875}; call(top2_89867, undefined, t219707, uint32_t(1)); }), Value(4.2)), z_89875, Value(0.12)}; call(G.rounded_3980, undefined, t219705, uint32_t(5)); });
}
// function 131550
Value w15343(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90070 = c[0]; 
(void)({ const Value t220118 = global(NM(2280), SITE(137623)); ({ const Value t220119[] = {TX(13393), get(e_90070, NM(2597), SITE(137624))}; invoke(t220118, NM(36), SITE(137625), t220119, uint32_t(2)); }); });
(void)({ const Value t220120 = self; invoke(t220120, NM(447), SITE(137626), nullptr, uint32_t(0)); });
return undefined;
}
// rooms 132341
Value w15438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_90531 = get(get(self, NM(1385), SITE(138550)), NM(1200), SITE(138551)); Value w_90532 = get(self, NM(4), SITE(138552)); Value v_90533 = get(self, NM(983), SITE(138553));
Box* n3_90534 = box(Value(0.0));

for (Walk t221204(get(self, NM(74), SITE(138554))); t221204.next();) { Value q2_90543 = t221204.now();
{
Value S37_90544 = ({ const Value t221205[] = {w_90532, q2_90543}; call(G.lockState_2653, undefined, t221205, uint32_t(2)); }); double jr_90545 = ((30.0 - num(({ const Value t221206[] = {({ const Value t221207 = w_90532; ({ const Value t221208[] = {get(q2_90543, NM(95), SITE(138555))}; invoke(t221207, NM(116), SITE(138556), t221208, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221206, uint32_t(1)); }))) + 1.14); double jl_90546 = (-8.13);
{ Value i_90547 = get(q2_90543, NM(1585), SITE(138557));
for (; truthy(({ const double t221210 = num(i_90547); i_90547 = Value((t221210 - 1.0)); t221210; })); ) {
{
Value a2_90548 = add(({ Value t221211 = get(q2_90543, NM(1584), SITE(138558)); element(t221211, i_90547); }), Value(0.62)); double b_90549 = (num(({ Value t221212 = get(q2_90543, NM(1584), SITE(138559)); element(t221212, add(i_90547, Value(1.0))); })) - 0.62);
if (((b_90549 < (num(s2_90531) - 8.0)) || less(a2_90548, add(s2_90531, Value(700.0)), 1))) {
continue;
}
Value p_90550 = ({ Value t221213 = get(S37_90544, NM(221), SITE(138560)); element(t221213, i_90547); }); Value T4_90551 = (truthy(get(q2_90543, NM(84), SITE(138561))) ? ({ const Value t221214[] = {p_90550}; call(G.tone_2814, undefined, t221214, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_90552 = ((std::fabs(num(({ Value t221215 = get(S37_90544, NM(217), SITE(138564)); element(t221215, i_90547); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1385), SITE(138562)), NM(1271), SITE(138563))) * 7.0)))) : 0.0); double k_90553 = ((0.05 + (0.2 * (1.0 - num(p_90550)))) + (0.08 * beat3_90552)); Value P14_90554 = Value(function(w15440, "P14", 1, {Value(jl_90546), Value(jr_90545), self}, 2));
{ double x_90557 = Jmax(num(a2_90548), (num(s2_90531) - 10.0)); Value was_90558 = ({ const Value t221217[] = {Value(x_90557)}; call(P14_90554, undefined, t221217, uint32_t(1)); });
for (; (x_90557 < (b_90549 - 0.01)); ) {
{
(void)(x_90557 = Jmin(b_90549, (x_90557 + 12.0)));
Value to_90559 = ({ const Value t221218[] = {Value(x_90557)}; call(P14_90554, undefined, t221218, uint32_t(1)); });
{ double e_90560 = 0.0;
for (; (e_90560 < 3.0); (e_90560 = (e_90560 + 1.0))) {
(void)({ Value t221222 = ({ Value t221220 = was_90558; element(t221220, e_90560); }); Value t221223 = element(to_90559, e_90560); Value t221224 = element(to_90559, (e_90560 + 1.0)); Value t221225 = ({ Value t221221 = was_90558; element(t221221, (e_90560 + 1.0)); }); f15439(t221222, t221223, t221224, t221225, T4_90551, ((e_90560 == 1.0) ? (k_90553 * 1.2) : k_90553), n3_90534, v_90533); });
} }
(void)(was_90558 = to_90559);
}
} }
Value W8_90555 = ({ const Value t221226[] = {T4_90551, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc12_4020, undefined, t221226, uint32_t(3)); });
{ double x_90561 = (std::floor((b_90549 / 6.0)) * 6.0);
for (; less(Value(x_90561), a2_90548, 1); (void)(x_90561 = (x_90561 - 6.0))) {
if (((({ double t221228 = (x_90561 - 1.9); less(Value(t221228), add(a2_90548, Value(0.4)), 1); }) && ((x_90561 + 1.9) < (b_90549 - 0.4))) && ({ double t221229 = x_90561; (t221229 > (num(s2_90531) - 8.0)); }))) {
(void)({ Value t221238 = ({ const Value t221230 = self; ({ const Value t221231[] = {Value((x_90561 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221230, NM(53), SITE(138565), t221231, uint32_t(3)); }); }); Value t221239 = ({ const Value t221232 = self; ({ const Value t221233[] = {Value((x_90561 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221232, NM(53), SITE(138566), t221233, uint32_t(3)); }); }); Value t221240 = ({ const Value t221234 = self; ({ const Value t221235[] = {Value((x_90561 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221234, NM(53), SITE(138567), t221235, uint32_t(3)); }); }); f15439(t221238, t221239, t221240, ({ const Value t221236 = self; ({ const Value t221237[] = {Value((x_90561 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221236, NM(53), SITE(138568), t221237, uint32_t(3)); }); }), W8_90555, 0.96, n3_90534, v_90533); });
}
} }
}
} }
}
}
return n3_90534->v;
}
// on13 132696
Value w15464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_90750 = c.fn->held_()[0]; const Value st4_90749 = c.fn->held_()[1]; const Value len2_90755 = c.fn->held_()[2]; const Value v_90753 = c.fn->held_()[3];  Value x_90757 = c[0]; Value o_90758 = c[1]; 
double e_90759 = (num(x_90757) - num(s2_90750)); double g_90760 = (less(get(st4_90749, NM(167), SITE(138991)), Value(0.0), 0) ? (-e_90759) : e_90759);
(void)({ const double t221777 = ({ double t221776 = ({ Value t221769 = ({ const Value t221761 = get(st4_90749, NM(854), SITE(138992)); truthy(t221761) ? t221761 : Value(0.0); }); (num(t221769) * ((({ Value t221767 = ({ const Value t221766[] = {Value(e_90759)}; call(G.abs11_4035, undefined, t221766, uint32_t(1)); }); less(t221767, Value((num(len2_90755) / 2.0)), 0); }) || less(({ const Value t221768 = get(st4_90749, NM(854), SITE(138997)); truthy(t221768) ? t221768 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t221765 = ({ const Value t221762[] = {Value((num(x_90757) - num(get(get(self, NM(53), SITE(138993)), NM(77), SITE(138994))))), Value(14.1)}; call(G.lat_1005, undefined, t221762, uint32_t(2)); }); (num(t221765) / num(({ const Value t221763[] = {Value(1.0), ({ const Value t221764[] = {Value((num(s2_90750) - num(get(get(self, NM(53), SITE(138995)), NM(77), SITE(138996))))), Value(14.1)}; call(G.lat_1005, undefined, t221764, uint32_t(2)); })}; call(G.max11_4038, undefined, t221763, uint32_t(2)); }))); }))); }); (t221776 + ((({ Value t221774 = ({ const Value t221773[] = {Value(e_90759)}; call(G.abs11_4035, undefined, t221773, uint32_t(1)); }); less(t221774, Value((num(len2_90755) / 2.0)), 0); }) || less(({ const Value t221775 = get(st4_90749, NM(854), SITE(139002)); truthy(t221775) ? t221775 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t221772 = ({ const Value t221770[] = {Value((num(x_90757) - num(get(get(self, NM(53), SITE(138998)), NM(77), SITE(138999))))), Value(14.1)}; call(G.lat_1005, undefined, t221770, uint32_t(2)); }); (num(t221772) - num(({ const Value t221771[] = {Value((num(s2_90750) - num(get(get(self, NM(53), SITE(139000)), NM(77), SITE(139001))))), Value(14.1)}; call(G.lat_1005, undefined, t221771, uint32_t(2)); }))); }))); }); set(self, NM(519), Value(t221777), SITE(139003)); t221777; });
return Value((((g_90760 > (((-num(len2_90755)) / 2.0) - 0.4)) && (g_90760 < ({ double t221778 = ((num(len2_90755) / 2.0) + 1.2); (t221778 + (num(v_90753) * 2.5)); }))) && less(({ const Value t221779[] = {Value((num(o_90758) - num(get(self, NM(519), SITE(139004)))))}; call(G.abs11_4035, undefined, t221779, uint32_t(1)); }), Value(1.4), 0)));
}
// function 133421
Value w15518(const Call& c) { (void)c;   const Value l_91124 = c.fn->held_()[0]; const Value blow3_91130 = c.fn->held_()[1]; const double green4_91132 = num(c.fn->held_()[2]); const Value L3_91113 = c.fn->held_()[3];  Value c2_91145 = c[0]; Value i_91146 = c[1]; 
return ({ const Value t222902 = l_91124; ({ const Value t222903[] = {listed({add(TX(3343), i_91146), Value(((0.0015 + (0.012 * num(blow3_91130))) * green4_91132)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t222904 = L3_91113; ({ const Value t222905[] = {c2_91145}; invoke(t222904, NM(267), SITE(140092), t222905, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t222902, NM(2), SITE(140093), t222903, uint32_t(1)); }); });
}
// function 133955
Value w15555(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_91329 = c[0]; 
return ({ const Value t223295 = get(self, NM(1667), SITE(140377)); ({ const Value t223296[] = {({ Obj* t223297 = object(2); copyInto(t223297, q2_91329); t223297->put(NM(121), ({ const Value t223298 = self; ({ const Value t223299[] = {get(q2_91329, NM(121), SITE(140378))}; invoke(t223298, NM(1070), SITE(140379), t223299, uint32_t(1)); }); })); Value{t223297}; })}; invoke(t223295, NM(3264), SITE(140380), t223296, uint32_t(1)); }); });
}
// function 134966
Value w15674(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225215 = listOf(c[0]); Value u_92037 = element(t225215, 0.0); Value v_92038 = element(t225215, 1.0); Value c2_92039 = element(t225215, 2.0); 
return listed({Value((num(u_92037) * num(get(self, NM(77), SITE(141999))))), v_92038, c2_92039});
}
// function 134983
Value w15678(const Call& c) { (void)c;     const Value t225260 = listOf(c[0]); Value u_92052 = element(t225260, 0.0); Value v_92053 = element(t225260, 1.0); Value c2_92054 = element(t225260, 2.0); 
return listed({Value((num(u_92052) - 4.6)), v_92053, c2_92054});
}
// crank 135110
Value w15701(const Call& c) { (void)c;     Value D9_92180 = c[0]; Value b_92181 = c[1]; Value h4_92182 = c[2]; Value x_92183 = c[3]; Value y_92184 = c[4]; Value t225509 = c[5]; if (t225509.undef()) t225509 = TX(2549); Value col_92185 = t225509; 
(void)({ const Value t225510 = D9_92180; ({ const Value t225511[] = {({ const Value t225512 = D9_92180; ({ const Value t225513[] = {b_92181, h4_92182, Value(2.4)}; invoke(t225512, NM(15), SITE(142183), t225513, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225510, NM(181), SITE(142184), t225511, uint32_t(4)); }); });
(void)({ const Value t225514 = D9_92180; ({ const Value t225515[] = {({ const Value t225516 = D9_92180; ({ const Value t225517[] = {b_92181, h4_92182, Value(2.4)}; invoke(t225516, NM(15), SITE(142185), t225517, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t225514, NM(47), SITE(142186), t225515, uint32_t(5)); }); });
(void)({ const Value t225518 = D9_92180; ({ const Value t225519[] = {listed({listed({b_92181, h4_92182}), listed({add(b_92181, x_92183), add(h4_92182, y_92184)})}), Value(1.7), col_92185, Value(1.0), Value(3.0)}; invoke(t225518, NM(183), SITE(142187), t225519, uint32_t(5)); }); });
(void)({ const Value t225520 = D9_92180; ({ const Value t225521[] = {listed({listed({Value((num(b_92181) - 0.3)), h4_92182}), listed({Value((num(add(b_92181, x_92183)) - 0.3)), add(h4_92182, y_92184)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t225520, NM(183), SITE(142188), t225521, uint32_t(5)); }); });
(void)({ const Value t225522 = D9_92180; ({ const Value t225523[] = {({ const Value t225524 = D9_92180; ({ const Value t225525[] = {add(b_92181, x_92183), add(h4_92182, y_92184), Value(2.0)}; invoke(t225524, NM(15), SITE(142189), t225525, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225522, NM(181), SITE(142190), t225523, uint32_t(4)); }); });
(void)({ const Value t225526 = D9_92180; ({ const Value t225527[] = {({ const Value t225528 = D9_92180; ({ const Value t225529[] = {add(b_92181, x_92183), add(h4_92182, y_92184), Value(2.0)}; invoke(t225528, NM(15), SITE(142191), t225529, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t225526, NM(47), SITE(142192), t225527, uint32_t(5)); }); });
return undefined;
}
// door 135331
Value w15711(const Call& c) { (void)c;     Value D9_92207 = c[0]; 
(void)({ const Value t225762 = D9_92207; ({ const Value t225763[] = {TX(13496), Value(0.5), TX(1424), Value(0.7)}; invoke(t225762, NM(183), SITE(142304), t225763, uint32_t(4)); }); });
(void)({ const Value t225764 = D9_92207; ({ const Value t225765[] = {TX(13497), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t225764, NM(181), SITE(142305), t225765, uint32_t(2)); }); });
(void)({ const Value t225766 = D9_92207; ({ const Value t225767[] = {TX(13497), Value(0.4), TX(1424), Value(0.7)}; invoke(t225766, NM(47), SITE(142306), t225767, uint32_t(4)); }); });
(void)({ const Value t225768 = D9_92207; ({ const Value t225769[] = {({ const Value t225770 = D9_92207; ({ const Value t225771[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t225770, NM(82), SITE(142307), t225771, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225768, NM(181), SITE(142308), t225769, uint32_t(2)); }); });
(void)({ const Value t225772 = D9_92207; ({ const Value t225773[] = {TX(13498), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t225772, NM(236), SITE(142309), t225773, uint32_t(3)); }); });
(void)({ const Value t225774 = D9_92207; ({ const Value t225775[] = {TX(13499), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t225774, NM(181), SITE(142310), t225775, uint32_t(4)); }); });
(void)({ const Value t225776 = D9_92207; ({ const Value t225777[] = {TX(13500), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t225776, NM(183), SITE(142311), t225777, uint32_t(5)); }); });
(void)({ const Value t225778 = D9_92207; ({ const Value t225779[] = {({ const Value t225780 = D9_92207; ({ const Value t225781[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225780, NM(15), SITE(142312), t225781, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225778, NM(181), SITE(142313), t225779, uint32_t(2)); }); });
(void)({ const Value t225782 = D9_92207; ({ const Value t225783[] = {({ const Value t225784 = D9_92207; ({ const Value t225785[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225784, NM(15), SITE(142314), t225785, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225782, NM(47), SITE(142315), t225783, uint32_t(4)); }); });
return undefined;
}
// chip 137469
Value w15870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92838 = c[0]; Value from3_92839 = c[1]; const Value t228274 = c[2]; needObject(t228274); Value px3_92840 = get(t228274, NM(1818), SITE(143944)); Value py2_92841 = get(t228274, NM(3405), SITE(143945)); Value k_92842 = get(t228274, NM(135), SITE(143946)); Value span7_92843 = get(t228274, NM(168), SITE(143947)); Value D9_92844 = get(t228274, NM(862), SITE(143948)); Value X02_92845 = get(t228274, NM(117), SITE(143949)); Value Y02_92846 = get(t228274, NM(3406), SITE(143950)); Value W8_92847 = get(t228274, NM(770), SITE(143951)); Value H6_92848 = get(t228274, NM(200), SITE(143952)); Value calm2_92849 = get(t228274, NM(760), SITE(143953)); Value ex_92850 = get(t228274, NM(1722), SITE(143954)); Value ey_92851 = get(t228274, NM(3407), SITE(143955)); 
Value F6_92852 = get(x_92838, NM(283), SITE(143956));
Value t_92853 = null;
for (Walk t228275(get(self, NM(183), SITE(143957))); t228275.next();) { Value q2_92854 = t228275.now();
{
double u_92855 = ({ Value t228276 = get(q2_92854, NM(1136), SITE(143958)); (num(t228276) / num(get(q2_92854, NM(873), SITE(143959)))); }); double a2_92856 = (({ double t228277 = (std::sin((M_PI * Jmin(1.0, (((u_92855 * 1.6) > 1.0) ? (0.5 + ((u_92855 - 0.625) / 0.75)) : (u_92855 * 0.8))))) * num(get(q2_92854, NM(1394), SITE(143960)))); (t228277 * num(get(self, NM(1275), SITE(143961)))); }) * num(calm2_92849)); double up6_92857 = ({ Value t228278 = get(q2_92854, NM(1136), SITE(143962)); (num(t228278) * num(get(q2_92854, NM(380), SITE(143963)))); }); double tall2_92858 = (Jmin(num(get(q2_92854, NM(1001), SITE(143964))), (0.12 + (up6_92857 * 1.25))) * num(k_92842));
if (((a2_92856 < 0.03) || (tall2_92858 < 5.0))) {
continue;
}
double lean5_92859 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143965)))))) * num(k_92842)); Value base10_92860 = add(px3_92840, Value(((num(get(q2_92854, NM(53), SITE(143966))) * num(span7_92843)) * num(k_92842))));
(void)({ lean5_92859; undefined; });
double w_92861 = std::ceil((((num(get(q2_92854, NM(299), SITE(143967))) * 3.4) * num(k_92842)) * num(D9_92844))); double h4_92862 = std::ceil((tall2_92858 * num(D9_92844))); double x02_92863 = Jround((num(add(Value((num(base10_92860) * num(D9_92844))), ex_92850)) - (w_92861 / 2.0))); double y02_92864 = Jround((num(add(Value((num(py2_92841) * num(D9_92844))), ey_92851)) - h4_92862)); double sl_92865 = Jmax(2.0, (2.0 * num(D9_92844))); double n3_92866 = (std::ceil((h4_92862 / sl_92865)) + 1.0); Value R3_92867 = ({ const Value t228280 = self; Value t228279 = get(t228280, NM(611), SITE(143968)); if (!truthy(t228279)) { t228279 = Value(array()); set(t228280, NM(611), t228279, SITE(143969)); } t228279; });
(void)({ Value t228281 = t_92853; if (!truthy(t228281)) { t228281 = (truthy(from3_92839) ? ({ const Value t228282 = F6_92852; ({ const Value t228283[] = {from3_92839}; invoke(t228282, NM(3408), SITE(143970), t228283, uint32_t(1)); }); }) : ({ const Value t228284 = F6_92852; ({ const Value t228285[] = {x_92838, X02_92845, Y02_92846, W8_92847, H6_92848}; invoke(t228284, NM(3409), SITE(143971), t228285, uint32_t(5)); }); })); t_92853 = t228281; } t228281; });
(void)({ const double t228286 = (n3_92866 * 3.0); set(R3_92867, NM(54), Value(t228286), SITE(143972)); t228286; });
{ double i_92868 = 0.0;
for (; (i_92868 < n3_92866); (i_92868 = (i_92868 + 1.0))) {
{
double j_92869 = Jmin(h4_92862, (i_92868 * sl_92865)); double m3_92870 = (((h4_92862 - j_92869) / num(D9_92844)) / num(k_92842)); double f3_92871 = (1.0 - (j_92869 / h4_92862)); double amp_92872 = ((((num(D9_92844) * num(k_92842)) * 0.034) * a2_92856) * (1.0 - (0.45 * f3_92871)));
(void)({ const double t228288 = j_92869; put(R3_92867, Value((i_92868 * 3.0)), Value(t228288)); t228288; });
(void)({ double t228293 = ((i_92868 * 3.0) + 1.0); ({ const double t228292 = (amp_92872 * num(({ Value t228291 = ({ const Value t228289[] = {Value(((m3_92870 * 6.0) - (up6_92857 * 6.0))), get(q2_92854, NM(77), SITE(143973))}; call(G.noise2_4192, undefined, t228289, uint32_t(2)); }); add(t228291, Value((0.3 * num(({ const Value t228290[] = {Value(((m3_92870 * 13.0) - (up6_92857 * 12.0))), add(get(q2_92854, NM(77), SITE(143974)), Value(3.0))}; call(G.noise2_4192, undefined, t228290, uint32_t(2)); }))))); }))); put(R3_92867, Value(t228293), Value(t228292)); t228292; }); });
(void)({ double t228296 = ((i_92868 * 3.0) + 2.0); ({ const double t228295 = ((amp_92872 * 0.4) * num(({ const Value t228294[] = {Value(((m3_92870 * 7.0) - (up6_92857 * 8.0))), add(get(q2_92854, NM(77), SITE(143975)), Value(5.0))}; call(G.noise2_4192, undefined, t228294, uint32_t(2)); }))); put(R3_92867, Value(t228296), Value(t228295)); t228295; }); });
}
} }
(void)({ const Value t228297 = F6_92852; ({ const Value t228298[] = {x_92838, t_92853, (truthy(from3_92839) ? Value(0.0) : X02_92845), (truthy(from3_92839) ? Value(0.0) : Y02_92846), Value(x02_92863), Value(y02_92864), Value(w_92861), R3_92867, Value((((0.02 * num(k_92842)) * num(D9_92844)) * a2_92856)), G.SOFT5_4193}; invoke(t228297, NM(438), SITE(143976), t228298, uint32_t(10)); }); });
}
}
return undefined;
}
// marks 140558
Value w16087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94210 = c[0]; Value q2_94211 = c[1]; Value L3_94212 = c[2]; Value from3_94213 = c[3]; 
Value f3_94214 = get(self, NM(509), SITE(147372)); Value l_94215 = ({ const Value t232426 = self; Value t232425 = get(t232426, NM(1288), SITE(147373)); if (!truthy(t232425)) { t232425 = ({ const Value t232427[] = {Value((700.0 * 54.0))}; construct(global(NM(510), SITE(147375)), t232427, uint32_t(1)); }); set(t232426, NM(1288), t232425, SITE(147374)); } t232425; }); Value e_94216 = get(A3_94210, NM(805), SITE(147376)); Value g_94217 = get(get(A3_94210, NM(312), SITE(147377)), NM(236), SITE(147378)); Value pale2_94218 = ({ const Value t232430 = ({ const Value t232428 = L3_94212; ({ const Value t232429[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232428, NM(267), SITE(147379), t232429, uint32_t(1)); }); }); ({ const Value t232431[] = {Value(function(w16088, "", 1, {}, 2))}; invoke(t232430, NM(16), SITE(147380), t232431, uint32_t(1)); }); });
Box* j_94219 = box(Value(0.0));
Value strip5_94220 = Value(function(w16089, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_94219), 0), l_94215, A3_94210, q2_94211, e_94216, self}, 2));
double t_94221 = (num(get(get(self, NM(128), SITE(147381)), NM(4), SITE(147382))) * 0.42); Value RUB2_94222 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t232433; t232433 = ({ const Value t232434 = f3_94214; if (t232434.none()) goto L232432; get(t232434, NM(1302), SITE(147383)); }); L232432: t232433; }))) {
{ double i_94237 = 0.0;
for (; ({ double t232436 = i_94237; less(Value(t232436), lengthOf(get(f3_94214, NM(1302), SITE(147384)), SITE(147385)), 0); }); (void)(i_94237 = (i_94237 + 4.0))) {
{
Value k_94238 = ({ Value t232437 = get(f3_94214, NM(1302), SITE(147386)); element(t232437, (i_94237 + 3.0)); });
if ((!truthy(k_94238) || less(({ Value t232438 = get(f3_94214, NM(1302), SITE(147387)); element(t232438, (i_94237 + 1.0)); }), from3_94213, 0))) {
continue;
}
const Value t232442 = listOf(listed({({ Value t232439 = get(f3_94214, NM(1302), SITE(147388)); element(t232439, i_94237); }), ({ Value t232440 = get(f3_94214, NM(1302), SITE(147389)); element(t232440, (i_94237 + 1.0)); }), ({ Value t232441 = get(f3_94214, NM(1302), SITE(147390)); element(t232441, (i_94237 + 2.0)); })})); Value x02_94239 = element(t232442, 0.0); Value x12_94240 = element(t232442, 1.0); Value dark5_94241 = element(t232442, 2.0);
if (equal(k_94238, Value(1.0))) {
{
(void)({ const Value t232443[] = {x02_94239, Value((-t_94221)), x12_94240, Value((-t_94221)), Value(0.13), RUB2_94222, Value((0.75 * num(dark5_94241)))}; call(strip5_94220, undefined, t232443, uint32_t(7)); });
(void)({ const Value t232444[] = {x02_94239, Value(t_94221), x12_94240, Value(t_94221), Value(0.13), RUB2_94222, Value((0.75 * num(dark5_94241)))}; call(strip5_94220, undefined, t232444, uint32_t(7)); });
}
} else {
if (equal(k_94238, Value(2.0))) {
(void)({ const Value t232445[] = {x02_94239, Value(0.12), x12_94240, Value(0.12), Value((0.2 + (0.1 * num(dark5_94241)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_94241)))}; call(strip5_94220, undefined, t232445, uint32_t(7)); });
} else {
(void)({ const Value t232446[] = {x02_94239, Value((equal(get(self, NM(56), SITE(147391)), TX(6745)) ? t_94221 : (-0.1))), x12_94240, Value((equal(get(self, NM(56), SITE(147392)), TX(6745)) ? t_94221 : (-0.1))), Value(0.05), pale2_94218, Value((0.55 * num(dark5_94241)))}; call(strip5_94220, undefined, t232446, uint32_t(7)); });
}
}
}
} }
}
for (Walk t232447(get(self, NM(3489), SITE(147393))); t232447.next();) { const Value t232448 = listOf(t232447.now()); Value x02_94242 = element(t232448, 0.0); Value z0_94243 = element(t232448, 1.0); Value x12_94244 = element(t232448, 2.0); Value z1_94245 = element(t232448, 3.0); Value dark5_94246 = element(t232448, 4.0); Value k_94247 = element(t232448, 5.0);
(void)({ const Value t232449[] = {x02_94242, z0_94243, x12_94244, z1_94245, Value((truthy(k_94247) ? 0.05 : 0.11)), (truthy(k_94247) ? pale2_94218 : RUB2_94222), Value((0.85 * num(dark5_94246)))}; call(strip5_94220, undefined, t232449, uint32_t(7)); });
}
if (!truthy(j_94219->v)) {
return undefined;
}
(void)({ const Value t232450 = g_94217; ({ const Value t232451[] = {get(g_94217, NM(1672), SITE(147394))}; invoke(t232450, NM(1673), SITE(147395), t232451, uint32_t(1)); }); });
(void)({ const Value t232452 = g_94217; ({ const Value t232453[] = {Value(false)}; invoke(t232452, NM(1674), SITE(147396), t232453, uint32_t(1)); }); });
(void)({ const Value t232454 = get(A3_94210, NM(312), SITE(147397)); ({ const Value t232455[] = {TX(2379)}; invoke(t232454, NM(599), SITE(147398), t232455, uint32_t(1)); }); });
(void)({ const Value t232456 = g_94217; ({ const Value t232457[] = {element(get(get(get(get(get(A3_94210, NM(312), SITE(147399)), NM(221), SITE(147400)), NM(857), SITE(147401)), NM(853), SITE(147402)), NM(53), SITE(147403)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232456, NM(1675), SITE(147404), t232457, uint32_t(4)); }); });
(void)({ const Value t232458 = get(A3_94210, NM(312), SITE(147405)); ({ const Value t232459[] = {TX(2379), l_94215, j_94219->v}; invoke(t232458, NM(790), SITE(147406), t232459, uint32_t(3)); }); });
(void)({ const Value t232460 = g_94217; ({ const Value t232461[] = {Value(true)}; invoke(t232460, NM(1674), SITE(147407), t232461, uint32_t(1)); }); });
return undefined;
}
// smoke 140685
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94345 = c[0]; Value q2_94346 = c[1]; Value L3_94347 = c[2]; 
Value S37_94348 = ({ Value t232659; t232659 = ({ const Value t232660 = get(self, NM(509), SITE(147550)); if (t232660.none()) goto L232658; get(t232660, NM(601), SITE(147551)); }); L232658: t232659; });
if (!truthy(S37_94348)) {
return undefined;
}
Value C5_94349 = get(A3_94345, NM(2874), SITE(147552)); double wide4_94350 = (num(get(get(self, NM(128), SITE(147553)), NM(4), SITE(147554))) * 0.42);
{ double i_94351 = 0.0;
for (; ({ double t232662 = i_94351; less(Value(t232662), lengthOf(S37_94348, SITE(147555)), 0); }); (void)(i_94351 = (i_94351 + 9.0))) {
if (less(element(S37_94348, (i_94351 + 4.0)), Value(0.0), 1)) {
{
double n3_94352 = (i_94351 / 9.0); Value ty_94353 = element(S37_94348, (i_94351 + 6.0)); Value M7_94354 = element(G.SM_3467, ty_94353); double f3_94355 = ({ Value t232663 = element(S37_94348, (i_94351 + 5.0)); (num(t232663) / num(element(S37_94348, (i_94351 + 4.0)))); });
bool thick_94356 = (equal(ty_94353, Value(5.0)) && equal(get(self, NM(56), SITE(147556)), TX(2633))); bool dense_94357 = ((equal(ty_94353, Value(1.0)) || equal(ty_94353, Value(3.0))) && equal(get(self, NM(56), SITE(147557)), TX(1110)));
if (less(element(S37_94348, (i_94351 + 5.0)), Value(0.04), 0)) {
(void)({ Value t232665 = get(self, NM(519), SITE(147560)); ({ const Value t232664 = get(get(self, NM(221), SITE(147558)), NM(84), SITE(147559)); put(t232665, Value(n3_94352), t232664); t232664; }); });
}
Value r_94358 = ({ Value t232668 = element(M7_94354, 2.0); add(t232668, Value(({ double t232667 = (({ Value t232666 = element(M7_94354, 3.0); (num(t232666) - num(element(M7_94354, 2.0))); }) * std::sqrt(f3_94355)); (t232667 * num(element(S37_94348, (i_94351 + 7.0)))); }))); }); double h4_94359 = std::fabs(std::sin(num(add(Value((n3_94352 * 12.9)), element(S37_94348, (i_94351 + 8.0)))))); Value side7_94360 = ({ Value t232669 = element(get(self, NM(519), SITE(147561)), n3_94352); add(t232669, Value(((equal(ty_94353, Value(0.0)) || equal(ty_94353, Value(5.0))) ? ((truthy(double(i32(n3_94352) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_94350 + ((h4_94359 - 0.5) * 0.3)) + ((f3_94355 * h4_94359) * 1.1))) : ((h4_94359 - 0.5) * (0.5 + (1.6 * f3_94355)))))); }); Value p_94361 = ({ const Value t232670 = self; ({ const Value t232671[] = {A3_94345, q2_94346, element(S37_94348, i_94351), side7_94360, Value(({ double t232672 = (num(r_94358) * (thick_94356 ? 1.6 : 1.1)); Jmax(t232672, num(element(S37_94348, (i_94351 + 1.0)))); }))}; invoke(t232670, NM(53), SITE(147562), t232671, uint32_t(5)); }); }); Value c2_94362 = ({ const Value t232673[] = {({ const Value t232674 = element(M7_94354, 0.0); ({ const Value t232675[] = {Value(1.0)}; invoke(t232674, NM(211), SITE(147564), t232675, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(147563)), undefined, t232673, uint32_t(2)); });
double near13_94363 = (!truthy(get(A3_94345, NM(3312), SITE(147569))) ? ({ double t232680 = ({ double t232677 = ({ Value t232676 = element(p_94361, 0.0); (num(t232676) - num(element(get(A3_94345, NM(805), SITE(147565)), 0.0))); }); (t232677 * num(element(get(A3_94345, NM(1669), SITE(147566)), 0.0))); }); (t232680 + ({ double t232679 = ({ Value t232678 = element(p_94361, 2.0); (num(t232678) - num(element(get(A3_94345, NM(805), SITE(147567)), 2.0))); }); (t232679 * num(element(get(A3_94345, NM(1669), SITE(147568)), 2.0))); })); }) : 9.0);
if ((near13_94363 < 0.9)) {
continue;
}
(void)({ const Value t232681 = C5_94349; ({ const Value t232682[] = {element(p_94361, 0.0), element(p_94361, 1.0), element(p_94361, 2.0), Value((num(r_94358) * (thick_94356 ? 1.9 : (dense_94357 ? 1.7 : 1.25)))), ({ const Value t232683 = L3_94347; ({ const Value t232684[] = {listed({Value(double(i32(num(c2_94362)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_94362)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_94362)) & i32(255.0)))})}; invoke(t232683, NM(267), SITE(147570), t232684, uint32_t(1)); }); }), Value(({ double t232688 = (((num(element(M7_94354, 6.0)) * ((thick_94356 || dense_94357) ? 0.95 : 0.55)) * Jpow((1.0 - f3_94355), 1.1)) * Jmin(1.0, (f3_94355 * 9.0))); (t232688 * ((near13_94363 < 3.0) ? ({ Value t232687 = ({ const Value t232685[] = {Value(((near13_94363 - 0.9) / 0.9))}; call(G.clamp19_4279, undefined, t232685, uint32_t(1)); }); (num(t232687) / num(({ const Value t232686[] = {Value(((near13_94363 - 0.6) / 2.4))}; call(G.clamp19_4279, undefined, t232686, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t232681, NM(709), SITE(147571), t232682, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// constructor 140908
Value w16111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_94445 = c[0]; 
(void)({ const Value t232846 = tour2_94445; set(self, NM(122), t232846, SITE(147705)); t232846; });
(void)({ const Value t232847 = null; set(self, NM(1385), t232847, SITE(147706)); t232847; });
(void)({ const double t232848 = 0.0; set(self, NM(135), Value(t232848), SITE(147707)); t232848; });
(void)({ const Value t232850 = ({ const Value t232849[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t232849, uint32_t(2)); }); set(self, NM(480), t232850, SITE(147708)); t232850; });
(void)({ const double t232851 = 0.0; set(self, NM(1271), Value(t232851), SITE(147709)); t232851; });
(void)({ const double t232852 = 0.0; set(self, NM(1558), Value(t232852), SITE(147710)); t232852; });
(void)({ const Value t232853 = construct(G.Cab_4169, nullptr, uint32_t(0)); set(self, NM(1450), t232853, SITE(147711)); t232853; });
(void)({ const Value t232854 = construct(G.Glass2_4181, nullptr, uint32_t(0)); set(self, NM(266), t232854, SITE(147712)); t232854; });
(void)({ const double t232855 = 0.0; set(self, NM(380), Value(t232855), SITE(147713)); t232855; });
return self;
}
// map 141320
Value w16171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof4_94670 = c.fn->held_()[0]; const bool over21_94666 = truthy(c.fn->held_()[1]); const double mapH_94667 = num(c.fn->held_()[2]); const Value h4_94659 = c.fn->held_()[3]; const double crown3_94671 = num(c.fn->held_()[4]); const Value menu_94668 = c.fn->held_()[5]; const Value wide4_94664 = c.fn->held_()[6]; const Value t_94654 = c.fn->held_()[7]; const Value x_94657 = c.fn->held_()[8]; const Value w_94658 = c.fn->held_()[9]; const Value f3_94663 = c.fn->held_()[10]; const Value rival_94655 = c.fn->held_()[11]; const Value end_94661 = c.fn->held_()[12]; const Value FIN_94660 = c.fn->held_()[13]; const Value side7_94672 = c.fn->held_()[14];   
Value B12_94702 = get(get(global(NM(5), SITE(148706)), NM(6), SITE(148707)), NM(18), SITE(148708)); Value tight2_94703 = ({ const Value t233743 = ({ const Value t233742 = ({ const Value t233741 = ({ const Value t233737 = roof4_94670; truthy(t233737) ? t233737 : Value(((over21_94666 && (mapH_94667 > 0.0)) && equal(({ Value t233734; t233734 = get(({ const Value t233735 = self; const Value t233736 = get(t233735, NM(3526), SITE(148709)); if (t233736.none()) goto L233733; call(t233736, t233735, nullptr, uint32_t(0)); }), NM(1343), SITE(148710)); L233733: t233734; }), Value(1.0)))); }); !truthy(t233741) ? t233741 : Value(!!truthy(({ Value t233739; t233739 = ({ const Value t233740 = get(self, NM(1474), SITE(148711)); if (t233740.none()) goto L233738; get(t233740, NM(2405), SITE(148712)); }); L233738: t233739; }))); }); !truthy(t233742) ? t233742 : Value(((num(get(get(self, NM(1474), SITE(148713)), NM(274), SITE(148714))) * num(h4_94659)) < ((crown3_94671 + mapH_94667) + 40.0))); }); set(self, NM(2517), t233743, SITE(148715)); t233743; });
if (!equal(({ const Value t233744 = B12_94702; ({ const Value t233745[] = {TX(4499)}; invoke(t233744, NM(2346), SITE(148716), t233745, uint32_t(1)); }); }), tight2_94703)) {
(void)({ const Value t233746 = B12_94702; ({ const Value t233747[] = {TX(4499), tight2_94703}; invoke(t233746, NM(19), SITE(148717), t233747, uint32_t(2)); }); });
}
if (truthy(({ const Value t233762 = roof4_94670; !truthy(t233762) ? t233762 : ({ const Value t233761 = ({ const Value t233752 = ({ const Value t233748 = B12_94702; ({ const Value t233749[] = {TX(5017)}; invoke(t233748, NM(2346), SITE(148718), t233749, uint32_t(1)); }); }); truthy(t233752) ? t233752 : ({ const Value t233750 = B12_94702; ({ const Value t233751[] = {TX(13786)}; invoke(t233750, NM(2346), SITE(148719), t233751, uint32_t(1)); }); }); }); truthy(t233761) ? t233761 : ({ const bool t233760 = !truthy(({ const Value t233753 = B12_94702; ({ const Value t233754[] = {TX(4885)}; invoke(t233753, NM(2346), SITE(148720), t233754, uint32_t(1)); }); })); !t233760 ? Value(t233760) : ({ const bool t233759 = !truthy(({ const Value t233755 = B12_94702; ({ const Value t233756[] = {TX(4744)}; invoke(t233755, NM(2346), SITE(148721), t233756, uint32_t(1)); }); })); t233759 ? Value(t233759) : ({ const Value t233757 = B12_94702; ({ const Value t233758[] = {TX(4743)}; invoke(t233757, NM(2346), SITE(148722), t233758, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_94668) && less(get(G.HUD_63, NM(218), SITE(148723)), Value(2.0), 0)) && !truthy(({ const Value t233766 = ({ const bool t233765 = (!truthy(wide4_94664) && !less(get(t_94654, NM(1755), SITE(148724)), Value(0.0), 1)); !t233765 ? Value(t233765) : ({ const Value t233763 = get(get(global(NM(5), SITE(148725)), NM(6), SITE(148726)), NM(18), SITE(148727)); ({ const Value t233764[] = {TX(4824)}; invoke(t233763, NM(2346), SITE(148728), t233764, uint32_t(1)); }); }); }); !truthy(t233766) ? t233766 : call(G.speaks_4300, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t233767 = x_94657; invoke(t233767, NM(31), SITE(148729), nullptr, uint32_t(0)); });
double l_94705 = (truthy(wide4_94664) ? (num(w_94658) * 0.15) : (truthy(tight2_94703) ? 190.0 : ({ double t233768 = (num(get(f3_94663, NM(183), SITE(148730))) - 6.0); (t233768 + (truthy(roof4_94670) ? 42.0 : 0.0)); }))); double r_94706 = (truthy(wide4_94664) ? ({ double t233772 = (num(w_94658) * 0.215); Jmax(t233772, num(add(({ double t233771 = (num(w_94658) - num(get(f3_94663, NM(303), SITE(148731)))); add(Value(t233771), ({ const Value t233769 = self; ({ const Value t233770[] = {x_94657, rival_94655}; invoke(t233769, NM(2038), SITE(148732), t233770, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t233773 = (num(get(f3_94663, NM(126), SITE(148733))) - 6.0); (t233773 + (truthy(roof4_94670) ? 42.0 : 0.0)); }));
(void)({ const Value t233774 = x_94657; ({ const Value t233775[] = {Value(l_94705), Value((crown3_94671 + (over21_94666 ? 4.0 : 0.0)))}; invoke(t233774, NM(180), SITE(148734), t233775, uint32_t(2)); }); });
if (truthy(tight2_94703)) {
{
(void)({ const Value t233776 = TX(13787); set(x_94657, NM(25), t233776, SITE(148735)); t233776; });
(void)({ const Value t233777 = x_94657; invoke(t233777, NM(159), SITE(148736), nullptr, uint32_t(0)); });
(void)({ const Value t233778 = x_94657; ({ const Value t233779[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_94658) - l_94705) - r_94706) + 4.0)), Value(36.0), Value(7.0)}; invoke(t233778, NM(1507), SITE(148737), t233779, uint32_t(5)); }); });
(void)({ const Value t233780 = x_94657; invoke(t233780, NM(161), SITE(148738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233781 = self; ({ const Value t233782[] = {x_94657, Value(((num(w_94658) - l_94705) - r_94706)), Value((truthy(wide4_94664) ? 42.0 : mapH_94667)), end_94661, FIN_94660, t_94654, rival_94655, ({ const Value t233783 = wide4_94664; truthy(t233783) ? t233783 : Value(over21_94666); }), tight2_94703}; invoke(t233781, NM(16), SITE(148739), t233782, uint32_t(9)); }); });
(void)({ const Value t233784 = x_94657; invoke(t233784, NM(38), SITE(148740), nullptr, uint32_t(0)); });
}
}
double down5_94704 = (less(w_94658, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t233797 = G.HUD_63; ({ const double t233796 = (truthy(({ const Value t233795 = ({ const Value t233790 = ({ const Value t233789 = ({ const Value t233788 = wide4_94664; !truthy(t233788) ? t233788 : Value(!truthy(get(f3_94663, NM(1971), SITE(148746)))); }); !truthy(t233789) ? t233789 : Value(!!truthy(get(self, NM(1700), SITE(148747)))); }); !truthy(t233790) ? t233790 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t233795) ? t233795 : Value(equal(({ Value t233792; t233792 = get(({ const Value t233793 = self; const Value t233794 = get(t233793, NM(3526), SITE(148748)); if (t233794.none()) goto L233791; call(t233794, t233793, nullptr, uint32_t(0)); }), NM(1343), SITE(148749)); L233791: t233792; }), Value(0.0))); })) ? Jround(({ double t233787 = (num(w_94658) * (truthy(({ const Value t233785 = get(get(global(NM(5), SITE(148741)), NM(6), SITE(148742)), NM(18), SITE(148743)); ({ const Value t233786[] = {TX(4819)}; invoke(t233785, NM(2346), SITE(148744), t233786, uint32_t(1)); }); })) ? (less(w_94658, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t233787 - num(get(f3_94663, NM(3529), SITE(148745)))); })) : 0.0); set(t233797, NM(187), Value(t233796), SITE(148750)); t233796; }); });
(void)({ Value t233803 = G.HUD_63; ({ const Value t233802 = ({ const bool t233801 = less(get(G.HUD_63, NM(187), SITE(148751)), Value(0.0), 1); t233801 ? Value(t233801) : ({ const Value t233800 = ({ const Value t233799 = ({ const Value t233798 = wide4_94664; !truthy(t233798) ? t233798 : Value(!truthy(get(f3_94663, NM(1971), SITE(148752)))); }); !truthy(t233799) ? t233799 : Value(!truthy(get(self, NM(1700), SITE(148753)))); }); !truthy(t233800) ? t233800 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); }); set(t233803, NM(2232), t233802, SITE(148754)); t233802; }); });
if (truthy(({ const Value t233804 = get(G.HUD_63, NM(2232), SITE(148755)); !truthy(t233804) ? t233804 : Value(less(get(G.HUD_63, NM(218), SITE(148756)), Value(3.0), 0)); }))) {
{
Value q2_94707 = listed({listed({TX(5100), get(t_94654, NM(1839), SITE(148757))}), listed({TX(5101), get(t_94654, NM(1846), SITE(148758))})}); double y_94708 = ({ double t233805 = (num(h4_94659) - num(get(f3_94663, NM(3531), SITE(148759)))); (t233805 - (truthy(side7_94672) ? (down5_94704 + 62.0) : 34.0)); }); Value l_94709 = (truthy(side7_94672) ? Value(({ double t233806 = (num(w_94658) - num(get(f3_94663, NM(126), SITE(148760)))); (t233806 - G.BIG_57); })) : get(f3_94663, NM(183), SITE(148761)));
(void)({ const Value t233807 = x_94657; invoke(t233807, NM(31), SITE(148762), nullptr, uint32_t(0)); });
(void)({ const Value t233808 = TX(1871); set(x_94657, NM(33), t233808, SITE(148763)); t233808; });
(void)({ const double t233809 = 4.0; set(x_94657, NM(34), Value(t233809), SITE(148764)); t233809; });
for (Walk t233810(({ const Value t233813 = q2_94707; invoke(t233813, NM(51), SITE(148765), nullptr, uint32_t(0)); })); t233810.next();) { const Value t233811 = listOf(t233810.now()); Value i_94710 = element(t233811, 0.0); const Value t233812 = listOf(element(t233811, 1.0)); Value n3_94711 = element(t233812, 0.0); Value v_94712 = element(t233812, 1.0);
if (less(v_94712, Value(99.5), 0)) {
(void)({ const Value t233814 = self; ({ const Value t233815[] = {x_94657, n3_94711, ({ Value t233816 = add(l_94709, Value(2.0)); add(t233816, Value((num(i_94710) * 36.0))); }), Value(y_94708), Value(28.0), v_94712}; invoke(t233814, NM(543), SITE(148766), t233815, uint32_t(6)); }); });
}
}
(void)({ const Value t233817 = x_94657; invoke(t233817, NM(38), SITE(148767), nullptr, uint32_t(0)); });
}
}
{
Value hid_94713 = ({ const Value t233825 = ({ const Value t233818 = get(get(global(NM(5), SITE(148768)), NM(6), SITE(148769)), NM(18), SITE(148770)); ({ const Value t233819[] = {TX(4824)}; invoke(t233818, NM(2346), SITE(148771), t233819, uint32_t(1)); }); }); !truthy(t233825) ? t233825 : Value(!!truthy(({ Value t233821; t233821 = ({ const Value t233822 = get(self, NM(1474), SITE(148772)); if (t233822.none()) goto L233820; ({ const Value t233823[] = {get(f3_94663, NM(183), SITE(148773)), Value(((num(h4_94659) - num(get(f3_94663, NM(3531), SITE(148774)))) - 2.0)), Value((num(({ Value t233824 = get(f3_94663, NM(183), SITE(148775)); add(t233824, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_94659) - num(get(f3_94663, NM(3531), SITE(148776)))) + 30.0))}; invoke(t233822, NM(1290), SITE(148777), t233823, uint32_t(4)); }); }); L233820: t233821; }))); });
if (truthy(({ const Value t233830 = ({ const Value t233826 = wide4_94664; !truthy(t233826) ? t233826 : Value(less(get(G.HUD_63, NM(218), SITE(148778)), Value(3.0), 0)); }); !truthy(t233830) ? t233830 : Value(!truthy(({ const Value t233829 = hid_94713; !truthy(t233829) ? t233829 : ({ const Value t233827 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t233828[] = {get(self, NM(110), SITE(148779))}; invoke(t233827, NM(277), SITE(148780), t233828, uint32_t(1)); }); }); }))); }))) {
(void)({ double t233838 = Jround(({ double t233832 = std::fabs(num(({ const Value t233831 = get(t_94654, NM(1829), SITE(148781)); truthy(t233831) ? t233831 : Value(0.0); }))); (t233832 * num(get(G.U_21, NM(135), SITE(148782)))); })); Value t233839 = get(G.U_21, NM(115), SITE(148783)); Value t233840 = (truthy(hid_94713) ? add(({ const Value t233833 = get(self, NM(1474), SITE(148784)); ({ const Value t233834[] = {get(f3_94663, NM(183), SITE(148785)), Value(((num(h4_94659) - num(get(f3_94663, NM(3531), SITE(148786)))) - 40.0)), Value((num(w_94658) - num(get(f3_94663, NM(126), SITE(148787))))), Value(((num(h4_94659) - num(get(f3_94663, NM(3531), SITE(148788)))) - 2.0))}; invoke(t233833, NM(470), SITE(148789), t233834, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_94672) ? Value(({ double t233835 = (num(w_94658) - num(get(f3_94663, NM(126), SITE(148790)))); (t233835 - G.BIG_57); })) : get(f3_94663, NM(183), SITE(148791)))); double t233841 = ({ double t233836 = (num(h4_94659) - num(get(f3_94663, NM(3531), SITE(148792)))); (t233836 + (truthy(hid_94713) ? (-8.0) : (truthy(side7_94672) ? (-down5_94704) : 28.0))); }); f6(x_94657, t_94654, t233838, t233839, t233840, t233841, Value((less(get(t_94654, NM(2394), SITE(148793)), Value(0.0), 1) && ({ Value t233837 = get(t_94654, NM(0), SITE(148794)); less(t233837, Value((num(get(t_94654, NM(2394), SITE(148795))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// all4 141905
Value w16212(const Call& c) { Globals& G = *now_; (void)c;      
Value d_94887 = ({ const Value t234339[] = {G.G15_4326, null}; call(G.read4_4328, undefined, t234339, uint32_t(2)); });
return (truthy(({ const Value t234343 = d_94887; !truthy(t234343) ? t234343 : ({ Value t234341; t234341 = ({ const Value t234342 = get(d_94887, NM(74), SITE(149253)); if (t234342.none()) goto L234340; lengthOf(t234342, SITE(149254)); }); L234340: t234341; }); })) ? d_94887 : made(SHAPE(2254), {Value(0.0), Value(1.0), listed({made(SHAPE(2255), {Value(0.0), TX(13819), Value(0.0)})})}));
}
// mix 143604
Value w16406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95416 = c[0]; Value dt_95417 = c[1]; 
if ((!truthy(({ const Value t236460 = self; invoke(t236460, NM(3629), SITE(151338), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(182), SITE(151339)), NM(1991), SITE(151340)), NM(520), SITE(151341)), TX(13998)))) {
return undefined;
}
(void)({ const Value t236461 = self; invoke(t236461, NM(3449), SITE(151342), nullptr, uint32_t(0)); });
Value here3_95418 = ({ const Value t236462 = self; invoke(t236462, NM(120), SITE(151343), nullptr, uint32_t(0)); }); Value S37_95419 = get(self, NM(3579), SITE(151344)); Value c2_95420 = get(self, NM(1991), SITE(151345)); Value a2_95421 = get(c2_95420, NM(3625), SITE(151346));
double x_95422 = (Jmax(0.0, (std::fabs((num(({ const Value t236463 = get(t_95416, NM(1754), SITE(151347)); truthy(t236463) ? t236463 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_95423 = Jmax(0.42, (1.0 / (1.0 + (x_95422 * x_95422)))); double loud_95424 = (truthy(get(t_95416, NM(2321), SITE(151351))) ? ({ Value t236470 = ({ const Value t236464[] = {Value(({ Value t236467 = ({ const Value t236465 = get(t_95416, NM(0), SITE(151348)); truthy(t236465) ? t236465 : Value(0.0); }); (num(t236467) / num(({ const Value t236466 = get(t_95416, NM(1844), SITE(151349)); truthy(t236466) ? t236466 : Value(7000.0); }))); }))}; call(G.lim2_4380, undefined, t236464, uint32_t(1)); }); (num(t236470) * (0.3 + (0.7 * num(({ const Value t236468[] = {({ const Value t236469 = get(t_95416, NM(2646), SITE(151350)); truthy(t236469) ? t236469 : Value(0.0); })}; call(G.lim2_4380, undefined, t236468, uint32_t(1)); }))))); }) : 0.0); bool talk3_95425 = less(({ const Value t236471 = get(t_95416, NM(2285), SITE(151352)); truthy(t236471) ? t236471 : Value(0.0); }), Value(0.0), 1); double open11_95426 = (equal(get(self, NM(726), SITE(151353)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t236473 = add(({ const Value t236472 = get(self, NM(378), SITE(151354)); truthy(t236472) ? t236472 : Value(0.0); }), dt_95417); set(self, NM(378), t236473, SITE(151355)); t236473; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t236474 = 0.0; set(self, NM(378), Value(t236474), SITE(151356)); t236474; });
(void)({ const double t236476 = (num(({ const Value t236475 = get(self, NM(409), SITE(151357)); !t236475.none() ? t236475 : Value(0.0); })) - 0.05); set(self, NM(409), Value(t236476), SITE(151358)); t236476; });
if (less(get(self, NM(409), SITE(151359)), Value(0.0), 2)) {
{
(void)({ const double t236477 = (1.5 + (3.0 * chance())); set(self, NM(409), Value(t236477), SITE(151360)); t236477; });
(void)({ const double t236478 = ((chance() * 2.0) - 1.0); set(self, NM(3661), Value(t236478), SITE(151361)); t236478; });
}
}
(void)({ const Value t236484 = ({ Value t236483 = ({ const Value t236479 = get(self, NM(1256), SITE(151362)); truthy(t236479) ? t236479 : Value(0.0); }); add(t236483, Value((({ Value t236482 = ({ const Value t236480 = get(self, NM(3661), SITE(151363)); truthy(t236480) ? t236480 : Value(0.0); }); (num(t236482) - num(({ const Value t236481 = get(self, NM(1256), SITE(151364)); truthy(t236481) ? t236481 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1256), t236484, SITE(151365)); t236484; });
Value w_95427 = get(self, NM(1256), SITE(151366));
(void)({ const Value t236485 = get(get(self, NM(924), SITE(151367)), NM(627), SITE(151368)); ({ const Value t236486[] = {Value(({ double t236488 = (((((num(get(self, NM(2329), SITE(151369))) * open11_95426) * (0.35 + (0.65 * near13_95423))) * (talk3_95425 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_95424))) * 1.4); (t236488 * num(({ const Value t236487[] = {Value((2.6 * num(w_95427)))}; call(G.db_4381, undefined, t236487, uint32_t(1)); }))); })), a2_95421, Value(0.12)}; invoke(t236485, NM(3627), SITE(151370), t236486, uint32_t(3)); }); });
(void)({ const Value t236489 = get(get(self, NM(284), SITE(151371)), NM(3645), SITE(151372)); ({ const Value t236490[] = {Value(({ double t236491 = ((equal(get(self, NM(726), SITE(151373)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_95423))); (t236491 * (1.0 + (0.3 * num(w_95427)))); })), a2_95421, Value(0.15)}; invoke(t236489, NM(3627), SITE(151374), t236490, uint32_t(3)); }); });
Value kind3_95428 = (truthy(here3_95418) ? element(listed({TX(2), TX(1013), TX(13999), TX(72)}), S37_95419) : TX(2));
if (truthy(({ const bool t236499 = !equal(({ const Value t236495 = ({ Value t236493; t236493 = ({ const Value t236494 = get(self, NM(571), SITE(151375)); if (t236494.none()) goto L236492; get(t236494, NM(56), SITE(151376)); }); L236492: t236493; }); truthy(t236495) ? t236495 : TX(2); }), kind3_95428); t236499 ? Value(t236499) : ({ Value t236497; t236497 = ({ const Value t236498 = get(self, NM(571), SITE(151377)); if (t236498.none()) goto L236496; get(t236498, NM(2131), SITE(151378)); }); L236496: t236497; }); }))) {
{
if (truthy(get(self, NM(571), SITE(151379)))) {
{
(void)({ const Value t236500 = self; ({ const Value t236501[] = {get(self, NM(571), SITE(151380)), Value(0.0), Value(2.0), Value(true)}; invoke(t236500, NM(984), SITE(151381), t236501, uint32_t(4)); }); });
if (truthy(get(get(self, NM(571), SITE(151382)), NM(2131), SITE(151383)))) {
(void)({ const Value t236502 = add(get(self, NM(122), SITE(151384)), Value(20.0)); set(self, NM(3662), t236502, SITE(151385)); t236502; });
}
(void)({ const Value t236503 = null; set(self, NM(571), t236503, SITE(151386)); t236503; });
}
}
if (truthy(({ const Value t236507 = ({ const Value t236504 = kind3_95428; !truthy(t236504) ? t236504 : Value(!truthy(get(self, NM(3209), SITE(151387)))); }); !truthy(t236507) ? t236507 : Value(({ Value t236506 = get(self, NM(122), SITE(151388)); less(t236506, ({ const Value t236505 = get(self, NM(3662), SITE(151389)); truthy(t236505) ? t236505 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t236508 = true; set(self, NM(3209), Value(t236508), SITE(151390)); t236508; });
(void)({ const Value t236511 = ({ const Value t236509 = self; ({ const Value t236510[] = {kind3_95428}; invoke(t236509, NM(937), SITE(151391), t236510, uint32_t(1)); }); }); ({ const Value t236512[] = {Value(function(w16407, "", 1, {self}, 2))}; invoke(t236511, NM(1219), SITE(151392), t236512, uint32_t(1)); }); });
}
}
}
}
Value want_95429 = ({ const Value t236513 = self; invoke(t236513, NM(289), SITE(151393), nullptr, uint32_t(0)); });
if (truthy(({ Value t236515; t236515 = ({ const Value t236516 = get(self, NM(571), SITE(151394)); if (t236516.none()) goto L236514; get(t236516, NM(627), SITE(151395)); }); L236514: t236515; }))) {
(void)({ const Value t236517 = get(get(get(self, NM(571), SITE(151396)), NM(627), SITE(151397)), NM(627), SITE(151398)); ({ const Value t236518[] = {get(want_95429, NM(571), SITE(151399)), a2_95421, Value((less(get(self, NM(2137), SITE(151401)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3583), SITE(151400))) ? 0.5 : 0.6)))}; invoke(t236517, NM(3627), SITE(151402), t236518, uint32_t(3)); }); });
}
for (Keys t236519(G.LAYER_4382); t236519.next();) { Value k_95431 = t236519.now();
{
Value L3_95432 = ({ const Value t236521 = get(self, NM(490), SITE(151403)); const Value t236522 = k_95431; Value t236520 = element(t236521, t236522); if (!truthy(t236520)) { t236520 = made(SHAPE(2286), {null, Value(0.0), Value((-99.0))}); put(t236521, t236522, t236520); } t236520; }); Value up6_95433 = element(want_95429, k_95431); Value soon2_95434 = ({ const bool t236527 = less(up6_95433, Value(0.003), 1); t236527 ? Value(t236527) : ({ const Value t236526 = here3_95418; !truthy(t236526) ? t236526 : ({ const Value t236523 = G.LAYER_4382; const Value t236524 = element(t236523, k_95431); ({ const Value t236525[] = {self}; call(t236524, t236523, t236525, uint32_t(1)); }); }); }); });
if (truthy(({ Value t236529; t236529 = ({ const Value t236530 = get(L3_95432, NM(96), SITE(151404)); if (t236530.none()) goto L236528; get(t236530, NM(2131), SITE(151405)); }); L236528: t236529; }))) {
{
(void)({ const Value t236531 = null; set(L3_95432, NM(96), t236531, SITE(151406)); t236531; });
(void)({ const Value t236532 = add(get(self, NM(122), SITE(151407)), Value(20.0)); set(L3_95432, NM(1558), t236532, SITE(151408)); t236532; });
}
}
if (truthy(({ const Value t236536 = ({ const Value t236534 = ({ const Value t236533 = soon2_95434; !truthy(t236533) ? t236533 : Value(!truthy(get(L3_95432, NM(96), SITE(151409)))); }); !truthy(t236534) ? t236534 : Value(!truthy(get(L3_95432, NM(923), SITE(151410)))); }); !truthy(t236536) ? t236536 : Value(({ Value t236535 = get(self, NM(122), SITE(151411)); less(t236535, get(L3_95432, NM(1558), SITE(151412)), 1); })); }))) {
{
(void)({ const bool t236537 = true; set(L3_95432, NM(923), Value(t236537), SITE(151413)); t236537; });
(void)({ const Value t236540 = ({ const Value t236538 = self; ({ const Value t236539[] = {k_95431}; invoke(t236538, NM(937), SITE(151414), t236539, uint32_t(1)); }); }); ({ const Value t236541[] = {Value(function(w16408, "", 1, {L3_95432, self}, 2))}; invoke(t236540, NM(1219), SITE(151415), t236541, uint32_t(1)); }); });
}
}
if (truthy(({ Value t236543; t236543 = ({ const Value t236544 = get(L3_95432, NM(96), SITE(151416)); if (t236544.none()) goto L236542; get(t236544, NM(627), SITE(151417)); }); L236542: t236543; }))) {
{
(void)({ const Value t236545 = get(get(get(L3_95432, NM(96), SITE(151418)), NM(627), SITE(151419)), NM(627), SITE(151420)); ({ const Value t236546[] = {up6_95433, a2_95421, Value(0.5)}; invoke(t236545, NM(3627), SITE(151421), t236546, uint32_t(3)); }); });
if (truthy(soon2_95434)) {
(void)({ const Value t236547 = get(self, NM(122), SITE(151422)); set(L3_95432, NM(53), t236547, SITE(151423)); t236547; });
} else {
if ((({ Value t236548 = get(self, NM(122), SITE(151424)); (num(t236548) - num(get(L3_95432, NM(53), SITE(151425)))); }) > 25.0)) {
{
(void)({ const Value t236549 = self; ({ const Value t236550[] = {get(L3_95432, NM(96), SITE(151426)), Value(0.0), Value(0.5), Value(true)}; invoke(t236549, NM(984), SITE(151427), t236550, uint32_t(4)); }); });
(void)({ const Value t236551 = null; set(L3_95432, NM(96), t236551, SITE(151428)); t236551; });
}
}
}
}
}
}
}
return undefined;
}
// function 143751
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
return Value(({ double t237131 = ({ Value t237128 = ({ const Value t237125[] = {e_95523, TX(14022), TX(1903), TX(14023)}; call(G.at12_4388, undefined, t237125, uint32_t(4)); }); (num(t237128) * num(({ const Value t237126 = e_95523; ({ const Value t237127[] = {Value((-2.0)), Value(3.0)}; invoke(t237126, NM(377), SITE(151714), t237127, uint32_t(2)); }); }))); }); (t237131 * num((equal(get(e_95523, NM(376), SITE(151716)), TX(14023)) ? Value(0.7) : ({ const Value t237129 = e_95523; ({ const Value t237130[] = {Value(275.0), Value(105.0)}; invoke(t237129, NM(395), SITE(151715), t237130, uint32_t(2)); }); })))); }));
}
// function 143759
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value e_95531 = c[0]; 
return Value((({ double t237173 = ({ Value t237170 = ({ const Value t237167[] = {e_95531, TX(14022), TX(14023)}; call(G.at12_4388, undefined, t237167, uint32_t(3)); }); (num(t237170) * num(({ const Value t237168 = e_95531; ({ const Value t237169[] = {Value((-1.0)), Value(4.0)}; invoke(t237168, NM(377), SITE(151736), t237169, uint32_t(2)); }); }))); }); (t237173 * num((equal(get(e_95531, NM(376), SITE(151738)), TX(14023)) ? Value(0.7) : ({ const Value t237171 = e_95531; ({ const Value t237172[] = {Value(270.0), Value(110.0)}; invoke(t237171, NM(395), SITE(151737), t237172, uint32_t(2)); }); })))); }) * 0.9));
}
// function 143760
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value e_95532 = c[0]; 
return Value((({ Value t237179 = ({ Value t237176 = ({ const Value t237174[] = {e_95532, TX(175), TX(52), TX(14027), TX(14028), TX(14029)}; call(G.at12_4388, undefined, t237174, uint32_t(6)); }); add(t237176, Value((0.4 * num(({ const Value t237175[] = {e_95532, TX(14025), TX(14030)}; call(G.at12_4388, undefined, t237175, uint32_t(3)); }))))); }); (num(t237179) * num(({ const Value t237177 = e_95532; ({ const Value t237178[] = {Value((-1.0)), Value(4.0)}; invoke(t237177, NM(377), SITE(151739), t237178, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143771
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value e_95542 = c[0]; 
return Value((({ double t237239 = ({ Value t237236 = ({ const Value t237233[] = {e_95542, TX(14028), TX(14025), TX(175), TX(14029)}; call(G.at12_4388, undefined, t237233, uint32_t(5)); }); (num(t237236) * num(({ Value t237235 = ({ Value t237234 = get(e_95542, NM(326), SITE(151768)); add(t237234, Value((0.7 * num(get(e_95542, NM(3664), SITE(151769)))))); }); add(t237235, Value((truthy(get(e_95542, NM(1328), SITE(151771))) ? (0.4 * num(get(e_95542, NM(263), SITE(151770)))) : 0.0))); }))); }); (t237239 * num(({ const Value t237237 = e_95542; ({ const Value t237238[] = {Value(95.0), Value(300.0)}; invoke(t237237, NM(395), SITE(151772), t237238, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143869
Value w16594(const Call& c) { Globals& G = *now_; (void)c;     Value e_95632 = c[0]; 
return Value(({ double t237889 = ({ Value t237888 = ({ const Value t237885[] = {e_95632}; call(G.wet4_4396, undefined, t237885, uint32_t(1)); }); (num(t237888) * num(({ const Value t237886 = e_95632; ({ const Value t237887[] = {TX(1854), TX(8153), TX(2047), TX(1799), TX(14017), TX(14000)}; invoke(t237886, NM(53), SITE(152070), t237887, uint32_t(6)); }); }))); }); (t237889 * double(less(get(e_95632, NM(104), SITE(152071)), Value(1.0), 1))); }));
}
// function 143909
Value w16626(const Call& c) { (void)c;     Value e_95667 = c[0]; 
return Value(1.0);
}
// function 144017
Value w16684(const Call& c) { (void)c;     Value e_95730 = c[0]; 
return Value((({ Value t238397 = ({ Value t238394 = ({ Value t238393 = get(e_95730, NM(3664), SITE(152315)); add(t238393, Value((0.5 * num(get(e_95730, NM(3663), SITE(152316)))))); }); add(t238394, Value((0.3 * num(get(e_95730, NM(326), SITE(152317)))))); }); (num(t238397) * num(({ const Value t238395 = e_95730; ({ const Value t238396[] = {Value(125.0), Value(250.0)}; invoke(t238395, NM(395), SITE(152318), t238396, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144033
Value w16698(const Call& c) { (void)c;     Value e_95744 = c[0]; 
return Value((({ Value t238487 = ({ const Value t238483 = e_95744; ({ const Value t238484[] = {TX(7992), TX(1799)}; invoke(t238483, NM(53), SITE(152367), t238484, uint32_t(2)); }); }); (num(t238487) * num(({ const Value t238485 = e_95744; ({ const Value t238486[] = {Value((-1.0)), Value(4.0)}; invoke(t238485, NM(377), SITE(152368), t238486, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144037
Value w16702(const Call& c) { (void)c;     Value e_95748 = c[0]; 
return Value((({ Value t238508 = ({ Value t238505 = ({ Value t238504 = get(e_95748, NM(326), SITE(152376)); add(t238504, Value((0.7 * num(get(e_95748, NM(3664), SITE(152377)))))); }); add(t238505, Value((0.5 * num(get(e_95748, NM(3663), SITE(152378)))))); }); (num(t238508) * num(({ const Value t238506 = e_95748; ({ const Value t238507[] = {TX(88), TX(1903), TX(1799), TX(1854)}; invoke(t238506, NM(53), SITE(152379), t238507, uint32_t(4)); }); }))); }) * 1.2));
}
// worth 144308
Value w16804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95897 = c[0]; 
Value V3_95898 = element(G.VOX_4414, v_95897); Value e_95899 = get(self, NM(216), SITE(152989)); Value m3_95900 = element(V3_95898, 7.0);
if ((!truthy(({ const Value t239396 = element(V3_95898, 0.0); ({ const Value t239397[] = {get(e_95899, NM(78), SITE(152990))}; invoke(t239396, NM(277), SITE(152991), t239397, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t239398 = self; ({ const Value t239399[] = {v_95897}; invoke(t239398, NM(2808), SITE(152992), t239399, uint32_t(1)); }); }), SITE(152993))))) {
return Value(0.0);
}
Value w_95901 = ({ const Value t239400 = V3_95898; const Value t239401 = element(t239400, Value(6.0)); ({ const Value t239402[] = {e_95899}; call(t239401, t239400, t239402, uint32_t(1)); }); });
if (!less(w_95901, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_95902 = ({ const Value t239403[] = {Value((num(get(e_95899, NM(103), SITE(152994))) * 2.2))}; call(G.lim4_4407, undefined, t239403, uint32_t(1)); });
(void)(w_95901 = Value(({ Value t239405 = w_95901; (num(t239405) * (1.0 - (num(wet7_95902) * (1.0 - num(({ const Value t239404 = get(m3_95900, NM(103), SITE(152995)); !t239404.none() ? t239404 : Value(1.0); })))))); })));
if (less(get(e_95899, NM(243), SITE(152996)), Value(0.2), 1)) {
(void)(w_95901 = Value((num(w_95901) * 0.35)));
}
if (truthy(({ const Value t239406 = get(e_95899, NM(3677), SITE(152997)); !truthy(t239406) ? t239406 : Value(equal(get(m3_95900, NM(3687), SITE(152998)), Value(1.0))); }))) {
(void)(w_95901 = Value((num(w_95901) * 0.35)));
}
(void)(w_95901 = Value(({ Value t239409 = w_95901; (num(t239409) * (1.0 - ({ Value t239408 = ({ const Value t239407[] = {Value(((num(get(e_95899, NM(273), SITE(152999))) - 7.0) / 6.0))}; call(G.lim4_4407, undefined, t239407, uint32_t(1)); }); (num(t239408) * (truthy(get(m3_95900, NM(3687), SITE(153000))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_95901)));
}
// function 144432
Value w16825(const Call& c) { (void)c;   const Value r_95947 = c.fn->held_()[0];  Value q2_95972 = c[0]; 
return Value(({ Value t239696 = get(q2_95972, NM(167), SITE(153290)); equal(t239696, get(r_95947, NM(167), SITE(153291))); }));
}
// function 144688
Value w16853(const Call& c) { (void)c;     Value a2_96112 = c[0]; Value b_96113 = c[1]; 
return Value(({ Value t240172 = get(b_96113, NM(3691), SITE(153730)); (num(t240172) - num(get(a2_96112, NM(3691), SITE(153731)))); }));
}
// function 145203
Value w16909(const Call& c) { (void)c;   const Value H6_96311 = c.fn->held_()[0];  Value k2_96327 = c[0]; 
return element(element(H6_96311, k2_96327), 1.0);
}
// F6 145386
Value f16940(Value type_96399, Value f3_96400, Value q2_96401, Value c2_96390) { 
Value b_96402 = ({ const Value t241296 = c2_96390; invoke(t241296, NM(3644), SITE(154840), nullptr, uint32_t(0)); });
(void)({ const Value t241297 = type_96399; set(b_96402, NM(89), t241297, SITE(154841)); t241297; });
(void)({ const Value t241298 = f3_96400; set(get(b_96402, NM(3645), SITE(154842)), NM(495), t241298, SITE(154843)); t241298; });
if (truthy(q2_96401)) {
(void)({ const Value t241299 = q2_96401; set(get(b_96402, NM(1154), SITE(154844)), NM(495), t241299, SITE(154845)); t241299; });
}
return b_96402;
}
// duo 146462
Value w17095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_96961 = c[0]; Value t242969 = c[1]; if (t242969.undef()) t242969 = Value(1.0); Value chance_96962 = t242969; 
if ((less(lengthOf(({ const Value t242970 = global(NM(50), SITE(156279)); ({ const Value t242971[] = {get(self, NM(939), SITE(156280))}; invoke(t242970, NM(442), SITE(156281), t242971, uint32_t(1)); }); }), SITE(156282)), Value(2.0), 0) || less(({ const Value t242972 = self; invoke(t242972, NM(1269), SITE(156283), nullptr, uint32_t(0)); }), chance_96962, 1))) {
return Value(false);
}
Value o_96963 = get(self, NM(2161), SITE(156284)); Value H6_96964 = get(self, NM(1895), SITE(156285)); Value day17_96965 = ({ const Value t242973 = global(NM(511), SITE(156286)); invoke(t242973, NM(939), SITE(156287), nullptr, uint32_t(0)); }); Value n3_96966 = ({ const Value t242975 = ({ const Value t242974 = element(G.DUO_4455, moment2_96961); truthy(t242974) ? t242974 : Value(array()); }); ({ const Value t242976[] = {Value(function(w17096, "", 1, {o_96963, day17_96965, H6_96964, self}, 2))}; invoke(t242975, NM(52), SITE(156288), t242976, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_96966, SITE(156289)))) {
return Value(false);
}
Value k_96967 = element(n3_96966, std::floor(({ Value t242978 = ({ const Value t242977 = self; invoke(t242977, NM(1269), SITE(156290), nullptr, uint32_t(0)); }); (num(t242978) * num(lengthOf(n3_96966, SITE(156291)))); }))); Value seq_96968 = ({ const Value t242986 = ({ Arr* t242979 = array(2); spread(t242979, ({ const Value t242981 = ({ Value t242980 = get(get(self, NM(167), SITE(156292)), NM(127), SITE(156293)); element(t242980, add(TX(14134), k_96967)); }); ({ const Value t242982[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t242981, NM(16), SITE(156294), t242982, uint32_t(1)); }); })); spread(t242979, ({ const Value t242984 = ({ Value t242983 = element(get(self, NM(167), SITE(156295)), o_96963); element(t242983, add(TX(14134), k_96967)); }); ({ const Value t242985[] = {Value(function(w17098, "", 1, {o_96963}, 2))}; invoke(t242984, NM(16), SITE(156296), t242985, uint32_t(1)); }); })); Value{t242979}; }); ({ const Value t242987[] = {Value(function(w17099, "", 2, {}, 2))}; invoke(t242986, NM(67), SITE(156297), t242987, uint32_t(1)); }); });
if (truthy(({ const Value t242988 = seq_96968; ({ const Value t242989[] = {Value(function(w17100, "", 1, {self}, 2))}; invoke(t242988, NM(55), SITE(156298), t242989, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242990 = day17_96965; put(H6_96964, add(TX(14134), k_96967), t242990); t242990; });
(void)({ const Value t242991 = self; invoke(t242991, NM(638), SITE(156299), nullptr, uint32_t(0)); });
for (Walk t242992(seq_96968); t242992.next();) { const Value t242993 = listOf(t242992.now()); Value w_96976 = element(t242993, 0.0); Value c2_96977 = element(t242993, 1.0);
(void)({ const Value t242994 = self; ({ const Value t242995[] = {listed({Value(0.22), c2_96977}), Value(false), w_96976}; invoke(t242994, NM(890), SITE(156300), t242995, uint32_t(3)); }); });
}
return Value(true);
}
// function 146512
Value w17114(const Call& c) { (void)c;     Value x_97015 = c[0]; 
return (equal(Value(kindOf(x_97015)), TX(1754)) ? x_97015 : ({ Obj* t243092 = object(2); copyInto(t243092, x_97015); t243092->put(NM(2330), Value(0.63)); Value{t243092}; }));
}
// nm 147162
double f17155(Value kw_97271, Value r_97272) { 
return (((num(kw_97271) * 30000.0) / M_PI) / num(r_97272));
}
// function 147195
Value w17163(const Call& c) { (void)c;   const Value n3_97291 = c.fn->held_()[0];  Value m3_97292 = c[0]; Value q2_97293 = c[1]; 
Value v_97294 = (truthy(n3_97291) ? Value(({ Value t243956 = element(q2_97293, 1.0); f17155(t243956, element(q2_97293, 0.0)); })) : element(q2_97293, 1.0));
return (less(v_97294, element(m3_97292, 1.0), 1) ? listed({element(q2_97293, 0.0), v_97294}) : m3_97292);
}
// at 147895
Value w17216(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_97549 = c.fn->held_()[0]; const Value height_97553 = c.fn->held_()[1]; const Value a2_97552 = c.fn->held_()[2]; const Value s2_97550 = c.fn->held_()[3]; const Value H6_97551 = c.fn->held_()[4];  Value X_97559 = c[0]; Value t_97560 = c[1]; 
Value o_97561 = ({ Obj* t244907 = object(9); copyInto(t244907, ({ const Value t244908 = w_97549; ({ const Value t244909[] = {X_97559, t_97560}; invoke(t244908, NM(53), SITE(157917), t244909, uint32_t(2)); }); })); t244907->put(NM(40), f17210(X_97559, s2_97550, H6_97551, w_97549)); t244907->put(NM(391), Value(0.0)); t244907->put(NM(438), Value(0.0)); t244907->put(NM(481), Value(0.0)); t244907->put(NM(411), a2_97552); t244907->put(NM(453), null); t244907->put(NM(485), null); t244907->put(NM(99), null); Value{t244907}; }); Value h4_97562 = get(self, NM(120), SITE(157918));
if (truthy(h4_97562)) {
{
for (Keys t244910(h4_97562); t244910.next();) { Value k_97563 = t244910.now();
if (!truthy(({ const Value t244911 = G.PLACE4_4484; ({ const Value t244912[] = {k_97563}; invoke(t244911, NM(57), SITE(157919), t244912, uint32_t(1)); }); }))) {
(void)({ const Value t244913 = element(h4_97562, k_97563); put(o_97561, k_97563, t244913); t244913; });
}
}
}
}
return o_97561;
}
// function 148375
Value w17279(const Call& c) { (void)c;   const Value far7_97981 = c.fn->held_()[0];  Value q2_97994 = c[0]; 
return Value((truthy(far7_97981) ? less(get(q2_97994, NM(112), SITE(158699)), Value((-7.15)), 0) : less(get(q2_97994, NM(112), SITE(158700)), Value((-7.15)), 3)));
}
// lines 151620
Value w17590(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14525)}), listed({TX(3166), TX(14526), TX(14480)}), listed({TX(3166), TX(14527), TX(14480)}), listed({TX(2), TX(14528)})});
}
// r2 152580
Value w17826(const Call& c) { (void)c;     Value x_99319 = c[0]; 
return Value((Jround((num(x_99319) * 100.0)) / 100.0));
}
// between5 152595
Value w17836(const Call& c) { (void)c;     Value s2_99332 = c[0]; Value a2_99333 = c[1]; Value b_99334 = c[2]; 
return add(a2_99333, Value(({ double t249416 = (num(b_99334) - num(a2_99333)); (t249416 * f4967(s2_99332)); })));
}
// ok 153518
Value w18006(const Call& c) { (void)c;     Value s2_99649 = c[0]; 
return ({ const Value t249973 = get(s2_99649, NM(1391), SITE(163064)); ({ const Value t249974[] = {Value(function(w18007, "", 1, {}, 2))}; invoke(t249973, NM(55), SITE(163065), t249974, uint32_t(1)); }); });
}
// text 153518
Value w18009(const Call& c) { Globals& G = *now_; (void)c;     Value r_99652 = c[0]; 
return glue({({ const Value t249976[] = {({ const Value t249977[] = {r_99652}; call(G.he_4671, undefined, t249977, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249976, uint32_t(1)); }), TX(15380), ({ const Value t249978[] = {({ const Value t249979[] = {r_99652}; call(G.he_4671, undefined, t249979, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249978, uint32_t(1)); }), TX(15381)});
}
// function 153730
Value w18108(const Call& c) { (void)c;   const Value id_99749 = c.fn->held_()[0];  Value x_99752 = c[0]; 
return Value(({ Value t250228 = get(x_99752, NM(49), SITE(163280)); equal(t250228, Value(num(id_99749))); }));
}
// base9 155597
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100148 = c[0]; 
return ({ Arr* t251565 = array(3); t251565->push(listed({TX(3653), ({ const Value t251566[] = {get(s2_100148, NM(885), SITE(164348))}; call(G.money_4599, undefined, t251566, uint32_t(1)); })})); t251565->push(listed({TX(2850), Value(toStr(get(s2_100148, NM(1957), SITE(164349))))})); spread(t251565, (truthy(get(s2_100148, NM(1959), SITE(164352))) ? listed({listed({TX(15711), ({ const Value t251567[] = {get(get(s2_100148, NM(1959), SITE(164350)), NM(12), SITE(164351))}; call(G.money_4599, undefined, t251567, uint32_t(1)); })})}) : Value(array()))); Value{t251565}; });
}
// function 155756
Value w18366(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100342 = c.fn->held_()[0];  const Value t252650 = c[0]; needObject(t252650); Value q2_100350 = get(t252650, NM(554), SITE(165445)); Value m3_100351 = get(t252650, NM(235), SITE(165446)); Value n3_100352 = c[1]; 
return ({ const Value t252651[] = {glue({get(q2_100350, NM(263), SITE(165447)), TX(2765), get(q2_100350, NM(64), SITE(165448))}), listed({TX(3621), get(q2_100350, NM(193), SITE(165449))}), made(SHAPE(2538), {({ const Value t252652[] = {q2_100350, s2_100342}; call(G.shortly_4847, undefined, t252652, uint32_t(2)); }), ({ const Value t252653 = get(m3_100351, NM(2095), SITE(165450)); !t252653.none() ? t252653 : Value(0.0); }), (truthy(({ const Value t252656 = get(m3_100351, NM(854), SITE(165452)); !truthy(t252656) ? t252656 : Value(!truthy(({ const Value t252654 = regex(TX(3657), ""); ({ const Value t252655[] = {get(m3_100351, NM(854), SITE(165453))}; invoke(t252654, NM(210), SITE(165454), t252655, uint32_t(1)); }); }))); })) ? get(m3_100351, NM(854), SITE(165451)) : TX(2)), Value(!truthy(n3_100352))})}; call(G.go_4857, undefined, t252651, uint32_t(3)); });
}
// function 155903
Value w18433(const Call& c) { (void)c;   const Value v_100476 = c.fn->held_()[0];  Value l2_100478 = c[0]; 
return Value(equal(get(l2_100478, NM(49), SITE(165881)), v_100476));
}
// function 156012
Value w18450(const Call& c) { (void)c;   const Value k_100531 = c.fn->held_()[0];  Value x2_100533 = c[0]; 
return ({ const bool t253282 = !truthy(get(x2_100533, NM(2341), SITE(166160))); !t253282 ? Value(t253282) : ({ const Value t253280 = get(x2_100533, NM(4), SITE(166161)); ({ const Value t253281[] = {k_100531}; invoke(t253280, NM(277), SITE(166162), t253281, uint32_t(1)); }); }); });
}
// function 156169
Value w18473(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_100613 = c.fn->held_()[0]; const Value t0_100614 = c.fn->held_()[1]; const Value broke_100610 = c.fn->held_()[2]; const Value S37_100612 = c.fn->held_()[3]; const Value car3_100609 = c.fn->held_()[4];   
Value t_100615 = get(host4_100613, NM(939), SITE(166466));
if (((((num(({ const Value t253486 = global(NM(1028), SITE(166467)); invoke(t253486, NM(939), SITE(166468), nullptr, uint32_t(0)); })) - num(t0_100614)) > 900.0) && less(get(t_100615, NM(2321), SITE(166469)), Value(0.0), 1)) || ((num(({ const Value t253487 = global(NM(1028), SITE(166470)); invoke(t253487, NM(939), SITE(166471), nullptr, uint32_t(0)); })) - num(t0_100614)) > 9000.0))) {
{
(void)({ const Value t253488 = host4_100613; ({ const Value t253489[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253488, NM(2317), SITE(166472), t253489, uint32_t(2)); }); });
(void)({ const Value t253490[] = {get(self, NM(193), SITE(166474))}; call(global(NM(2335), SITE(166473)), undefined, t253490, uint32_t(1)); });
if (truthy(broke_100610)) {
(void)({ const Value t253492 = ({ const Value t253491[] = {Value(function(w18474, "", 0, {host4_100613, S37_100612, car3_100609, broke_100610, self}, 2)), Value(200.0)}; call(global(NM(2338), SITE(166475)), undefined, t253491, uint32_t(2)); }); set(self, NM(193), t253492, SITE(166476)); t253492; });
}
}
}
return undefined;
}
// function 157241
Value w18571(const Call& c) { (void)c;   const Value c2_100856 = c.fn->held_()[0];  Value p_100857 = c[0]; 
(void)({ const Value t254111 = p_100857; ({ const Value t254112[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_100856, NM(77), SITE(167085)), NM(2332), SITE(167086)), Value(false)) ? TX(16238) : TX(16239)), Value(0.0)}; invoke(t254111, NM(126), SITE(167087), t254112, uint32_t(6)); }); });
(void)({ const Value t254113 = p_100857; ({ const Value t254114[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100856, NM(122), SITE(167088))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100856, NM(122), SITE(167089))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3909), Value(0.006)}; invoke(t254113, NM(183), SITE(167090), t254114, uint32_t(3)); }); });
if (!equal(get(get(c2_100856, NM(77), SITE(167091)), NM(2332), SITE(167092)), Value(false))) {
{
double f3_100858 = Jmod((num(get(c2_100856, NM(122), SITE(167093))) * 0.7), 1.0);
(void)({ const Value t254115 = p_100857; ({ const Value t254116[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_100858 * 0.1))), Value(0.5), Value(1.3), glue({TX(16240), Value((0.5 * (1.0 - f3_100858))), TX(21)}), Value(0.008)}; invoke(t254115, NM(175), SITE(167094), t254116, uint32_t(7)); }); });
}
}
return undefined;
}
// function 157249
Value w18572(const Call& c) { (void)c;     Value c2_100859 = c[0]; 
return ({ const Value t254117 = get(c2_100859, NM(221), SITE(167095)); ({ const Value t254118[] = {({ const Value t254119 = c2_100859; ({ const Value t254120[] = {add(get(get(get(get(c2_100859, NM(633), SITE(167096)), NM(53), SITE(167097)), NM(2277), SITE(167098)), NM(7), SITE(167099)), Value(0.72))}; invoke(t254119, NM(83), SITE(167100), t254120, uint32_t(1)); }); }), Value(({ Value t254121 = get(get(c2_100859, NM(2205), SITE(167101)), NM(88), SITE(167102)); (num(t254121) - (1.45 * num(get(get(c2_100859, NM(2205), SITE(167103)), NM(135), SITE(167104))))); })), Value(function(w18573, "", 1, {c2_100859}, 2))}; invoke(t254117, NM(53), SITE(167105), t254118, uint32_t(3)); }); });
}
// function 157277
Value w18583(const Call& c) { (void)c;     Value c2_100880 = c[0]; 
return ({ const Value t254167 = get(c2_100880, NM(1492), SITE(167166)); ({ const Value t254168[] = {get(c2_100880, NM(7), SITE(167167))}; invoke(t254167, NM(3106), SITE(167168), t254168, uint32_t(1)); }); });
}
// cat2 157767
Value w18675(const Call& c) { (void)c;     Value p_101032 = c[0]; Value t_101033 = c[1]; Value t254546 = c[2]; if (t254546.undef()) t254546 = Value(object()); Value s2_101034 = t254546; 
Value f3_101035 = TX(16293); Value d_101036 = TX(16294); double br_101037 = (std::sin((num(t_101033) * 1.7)) * 0.006); double ear_101038 = ((Jmod(num(t_101033), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_101034, NM(769), SITE(167411)))) {
{
(void)({ const Value t254547 = p_101032; ({ const Value t254548[] = {glue({TX(16295), Value((0.06 + (0.03 * std::sin((num(t_101033) * 1.6)))))}), Value(0.0), f3_101035, Value(0.035)}; invoke(t254547, NM(217), SITE(167412), t254548, uint32_t(4)); }); });
(void)({ const Value t254549 = p_101032; ({ const Value t254550[] = {TX(16296), f3_101035}; invoke(t254549, NM(217), SITE(167413), t254550, uint32_t(2)); }); });
(void)({ const Value t254551 = p_101032; ({ const Value t254552[] = {Value((-0.03)), Value(0.34), Value(function(w18676, "", 1, {t_101033, f3_101035, d_101036, Value(ear_101038)}, 2))}; invoke(t254551, NM(431), SITE(167414), t254552, uint32_t(3)); }); });
(void)({ const Value t254553 = p_101032; ({ const Value t254554[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16297), Value(0.0)}; invoke(t254553, NM(126), SITE(167415), t254554, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t254555 = p_101032; ({ const Value t254556[] = {glue({TX(16298), Value((0.2 + br_101037)), TX(3734), Value((0.25 + br_101037)), TX(16299)}), f3_101035}; invoke(t254555, NM(217), SITE(167416), t254556, uint32_t(2)); }); });
for (Walk t254557(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t254557.next();) { const Value t254558 = listOf(t254557.now()); Value a2_101040 = element(t254558, 0.0); Value b_101041 = element(t254558, 1.0);
(void)({ const Value t254559 = p_101032; ({ const Value t254560[] = {listed({listed({a2_101040, add(b_101041, Value(br_101037))}), listed({add(a2_101040, Value(0.015)), Value((num(b_101041) - 0.07))})}), d_101036, Value(0.014)}; invoke(t254559, NM(183), SITE(167417), t254560, uint32_t(3)); }); });
}
(void)({ const Value t254561 = p_101032; ({ const Value t254562[] = {glue({TX(16300), Value(((-0.02) + (truthy(get(s2_101034, NM(2213), SITE(167418))) ? (0.02 * std::sin((num(t_101033) * 9.0))) : 0.0))), TX(16301)}), Value(0.0), f3_101035, Value(0.045)}; invoke(t254561, NM(217), SITE(167419), t254562, uint32_t(4)); }); });
(void)({ const Value t254563 = p_101032; ({ const Value t254564[] = {TX(16302), Value(0.0), TX(16297), Value(0.045)}; invoke(t254563, NM(217), SITE(167420), t254564, uint32_t(4)); }); });
(void)({ const Value t254565 = p_101032; ({ const Value t254566[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_101034, NM(635), SITE(167421))) ? 0.07 : 0.0))), Value(function(w18677, "", 1, {t_101033, f3_101035, d_101036, s2_101034, Value(ear_101038)}, 2))}; invoke(t254565, NM(431), SITE(167422), t254566, uint32_t(3)); }); });
return undefined;
}
// function 157780
Value w18677(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101033 = c.fn->held_()[0]; const Value f3_101035 = c.fn->held_()[1]; const Value d_101036 = c.fn->held_()[2]; const Value s2_101034 = c.fn->held_()[3]; const double ear_101038 = num(c.fn->held_()[4]);  Value p2_101042 = c[0]; 
return ({ const Value t254568[] = {p2_101042, t_101033, f3_101035, d_101036, get(s2_101034, NM(635), SITE(167423)), Value(ear_101038)}; call(G.face3_4973, undefined, t254568, uint32_t(6)); });
}
// side5 158404
Value w18747(const Call& c) { (void)c;     Value G16_101259 = c[0]; 
return Value((truthy(get(G16_101259, NM(555), SITE(167827))) ? (-1.0) : 1.0));
}
// at 158497
Value w18759(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101290 = c.fn->held_()[0]; const Value t0_101292 = c.fn->held_()[1]; const Value x_101291 = c.fn->held_()[2];  Value t_101293 = c[0]; 
return made(SHAPE(2580), {({ const Value t255118 = w_101290; ({ const Value t255119[] = {t_101293}; invoke(t255118, NM(53), SITE(167850), t255119, uint32_t(1)); }); }), made(SHAPE(2581), {Value(less(t_101293, t0_101292, 0)), ({ const Value t255120[] = {t_101293, t0_101292, add(t0_101292, Value(2.4))}; call(G.on4_4947, undefined, t255120, uint32_t(3)); })}), (truthy(({ const Value t255121[] = {t_101293, t0_101292, add(t0_101292, Value(2.4))}; call(G.on4_4947, undefined, t255121, uint32_t(3)); })) ? listed({Value(function(w18760, "", 1, {x_101291, t_101293}, 2))}) : Value(array()))});
}
// function 158515
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101305 = c[0]; 
const Value t255156 = c2_101305; needObject(t255156); Value P14_101306 = get(t255156, NM(633), SITE(167874)); Value w_101307 = ({ const Value t255157[] = {TX(2885), get(P14_101306, NM(447), SITE(167875))}; construct(G.Way2_4924, t255157, uint32_t(2)); });
(void)({ const Value t255180 = ({ const Value t255178 = ({ const Value t255176 = ({ const Value t255174 = ({ const Value t255172 = ({ const Value t255170 = ({ const Value t255168 = ({ const Value t255166 = ({ const Value t255164 = ({ const Value t255162 = ({ const Value t255160 = ({ const Value t255158 = w_101307; ({ const Value t255159[] = {Value((-1.0))}; invoke(t255158, NM(644), SITE(167876), t255159, uint32_t(1)); }); }); ({ const Value t255161[] = {TX(180), Value(1.6)}; invoke(t255160, NM(922), SITE(167877), t255161, uint32_t(2)); }); }); ({ const Value t255163[] = {Value(1.0)}; invoke(t255162, NM(644), SITE(167878), t255163, uint32_t(1)); }); }); ({ const Value t255165[] = {TX(988), Value(1.2)}; invoke(t255164, NM(922), SITE(167879), t255165, uint32_t(2)); }); }); ({ const Value t255167[] = {Value((num(get(P14_101306, NM(128), SITE(167880))) - 0.8)), Value(1.0)}; invoke(t255166, NM(918), SITE(167881), t255167, uint32_t(2)); }); }); ({ const Value t255169[] = {Value(1.0)}; invoke(t255168, NM(644), SITE(167882), t255169, uint32_t(1)); }); }); ({ const Value t255171[] = {TX(788), Value(1.8)}; invoke(t255170, NM(922), SITE(167883), t255171, uint32_t(2)); }); }); ({ const Value t255173[] = {TX(926), Value(1.4)}; invoke(t255172, NM(922), SITE(167884), t255173, uint32_t(2)); }); }); ({ const Value t255175[] = {TX(988), Value(1.2)}; invoke(t255174, NM(922), SITE(167885), t255175, uint32_t(2)); }); }); ({ const Value t255177[] = {TX(792), Value(1.6)}; invoke(t255176, NM(922), SITE(167886), t255177, uint32_t(2)); }); }); ({ const Value t255179[] = {get(P14_101306, NM(447), SITE(167887)), Value(1.0)}; invoke(t255178, NM(918), SITE(167888), t255179, uint32_t(2)); }); }); invoke(t255180, NM(75), SITE(167889), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101307, NM(122), SITE(167890)), listed({listed({Value((num(get(w_101307, NM(122), SITE(167891))) - 5.6)), TX(2885), TX(16370)})}), Value(array()), Value(function(w18768, "at", 1, {w_101307}, 2))});
}
// function 158548
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101328 = c[0]; 
const Value t255241 = c2_101328; needObject(t255241); Value P14_101329 = get(t255241, NM(633), SITE(167934)); double x_101330 = (num(get(P14_101329, NM(2155), SITE(167935))) - 0.5); Value w_101331 = ({ const Value t255242[] = {TX(2885), get(P14_101329, NM(447), SITE(167936))}; construct(G.Way2_4924, t255242, uint32_t(2)); });
(void)({ const Value t255245 = ({ const Value t255243 = w_101331; ({ const Value t255244[] = {Value(x_101330), Value(1.05)}; invoke(t255243, NM(918), SITE(167937), t255244, uint32_t(2)); }); }); ({ const Value t255246[] = {Value(1.0)}; invoke(t255245, NM(644), SITE(167938), t255246, uint32_t(1)); }); });
Value t0_101332 = get(w_101331, NM(122), SITE(167939));
(void)({ const Value t255257 = ({ const Value t255255 = ({ const Value t255253 = ({ const Value t255251 = ({ const Value t255249 = ({ const Value t255247 = w_101331; ({ const Value t255248[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t255247, NM(922), SITE(167940), t255248, uint32_t(3)); }); }); ({ const Value t255250[] = {TX(1147), Value(0.5)}; invoke(t255249, NM(922), SITE(167941), t255250, uint32_t(2)); }); }); ({ const Value t255252[] = {TX(662), Value(1.6)}; invoke(t255251, NM(922), SITE(167942), t255252, uint32_t(2)); }); }); ({ const Value t255254[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.4))})})}; invoke(t255253, NM(922), SITE(167943), t255254, uint32_t(3)); }); }); ({ const Value t255256[] = {get(P14_101329, NM(447), SITE(167944)), Value(1.05)}; invoke(t255255, NM(918), SITE(167945), t255256, uint32_t(2)); }); }); invoke(t255257, NM(75), SITE(167946), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101331, NM(122), SITE(167947)), listed({listed({add(t0_101332, Value(1.1)), TX(2885), TX(16377)})}), listed({listed({add(t0_101332, Value(1.6)), TX(4404), Value(0.0), Value(0.8), add(t0_101332, Value(3.2))})}), Value(function(w18780, "at", 1, {w_101331, t0_101332, Value(x_101330)}, 2))});
}
// function 160150
Value w19018(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_101823 = c.fn->held_()[0];  Value c2_101825 = c[0]; 
return (truthy(get(get(c2_101825, NM(633), SITE(169037)), NM(924), SITE(169038))) ? ({ const Value t256732 = get(G.STORIES2_5075, NM(1747), SITE(169036)); const Value t256733 = element(t256732, Value(1.0)); ({ const Value t256734[] = {c2_101825}; call(t256733, t256732, t256734, uint32_t(1)); }); }) : ({ const Value t256735[] = {c2_101825}; call(f3_101823, undefined, t256735, uint32_t(1)); }));
}
// function 160656
Value w19093(const Call& c) { Globals& G = *now_; (void)c;   const Value what_102029 = c.fn->held_()[0]; const Value t_102026 = c.fn->held_()[1];  Value p2_102034 = c[0]; 
(void)({ const Value t257359[] = {p2_102034, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1520, undefined, t257359, uint32_t(3)); });
(void)({ const Value t257360[] = {p2_102034, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1520, undefined, t257360, uint32_t(3)); });
(void)({ const Value t257361 = p2_102034; ({ const Value t257362[] = {Value(0.0), Value((-1.38)), Value(function(w19094, "", 1, {what_102029}, 2)), Value((0.04 * std::sin((num(t_102026) * 2.2))))}; invoke(t257361, NM(431), SITE(169401), t257362, uint32_t(4)); }); });
return undefined;
}
// wiper 160690
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value p_102071 = c[0]; Value G16_102072 = c[1]; 
Value w_102073 = ({ const Value t257430[] = {G16_102072}; call(G.screen4_5101, undefined, t257430, uint32_t(1)); });
(void)({ const Value t257431 = p_102071; ({ const Value t257432[] = {element(w_102073, 0.0), element(w_102073, 1.0), Value(function(w19108, "", 1, {}, 2)), Value((-num(element(w_102073, 2.0))))}; invoke(t257431, NM(431), SITE(169435), t257432, uint32_t(4)); }); });
return undefined;
}
// function 161005
Value w19154(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102180 = c.fn->held_()[0];  Value p2_102181 = c[0]; 
(void)({ const Value t257639 = p2_102181; ({ const Value t257640[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7136), G.INK13_5082, Value(0.004)}; invoke(t257639, NM(216), SITE(169550), t257640, uint32_t(7)); }); });
(void)({ const Value t257641 = p2_102181; ({ const Value t257642[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16665), Value(0.0)}; invoke(t257641, NM(216), SITE(169551), t257642, uint32_t(6)); }); });
{ double n3_102182 = 0.0;
for (; (n3_102182 < 2.0); (n3_102182 = (n3_102182 + 1.0))) {
(void)({ const Value t257644 = p2_102181; ({ const Value t257645[] = {glue({TX(1643), Value(((-0.04) + (n3_102182 * 0.03))), TX(16666)}), Value(0.0), glue({TX(16667), Value((0.45 + (0.2 * std::sin(({ double t257646 = (num(t_102180) * 5.0); (t257646 + n3_102182); }))))), TX(21)}), Value(0.006)}; invoke(t257644, NM(217), SITE(169552), t257645, uint32_t(4)); }); });
} }
return undefined;
}
// function 161868
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     const Value t257774 = listOf(c[0]); Value t_102281 = element(t257774, 0.0); Value k_102282 = element(t257774, 1.0); Value dB_102283 = element(t257774, 2.0); Value at14_102284 = element(t257774, 3.0); Value to_102285 = element(t257774, 4.0); 
return listed({Value(Jmax(0.0, (num(t_102281) - G.HALF8_5156))), k_102282, dB_102283, at14_102284, ({ const Value t257775 = to_102285; !truthy(t257775) ? t257775 : Value((num(to_102285) - G.HALF8_5156)); })});
}
// function 162389
Value w19258(const Call& c) { (void)c;   const Value P14_102453 = c.fn->held_()[0];  Value __102465 = c[0]; Value i_102466 = c[1]; 
return listed({({ Value t258176 = add(get(P14_102453, NM(12), SITE(169982)), Value(0.1)); add(t258176, Value((num(i_102466) * 0.42))); }), Value(1.0), Value(double(i32(num(i_102466)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_102466))))});
}
// function 162423
Value w19269(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102491 = c.fn->held_()[0];  Value p2_102496 = c[0]; 
return ({ const Value t258258[] = {p2_102496, made(SHAPE(2571), {t_102491, Value((less(t_102491, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1547, undefined, t258258, uint32_t(2)); });
}
// function 162572
Value w19325(const Call& c) { (void)c;      
return Value(1.0);
}
// floor8 164144
Value w19562(const Call& c) { Globals& G = *now_; (void)c;     Value p_103290 = c[0]; Value G16_103291 = c[1]; Value m3_103292 = c[2]; Value t260940 = c[3]; if (t260940.undef()) t260940 = Value(1.0); Value u_103293 = t260940; 
if (less(get(m3_103292, NM(2195), SITE(172613)), Value(0.05), 1)) {
{
double r_103294 = (0.06 + (0.15 * num(get(m3_103292, NM(2195), SITE(172614)))));
(void)({ const Value t260941 = p_103290; ({ const Value t260942[] = {get(G16_103291, NM(1915), SITE(172615)), Value(0.012), Value((r_103294 * num(u_103293))), Value(((0.02 * num(u_103293)) + 0.004)), TX(16777), Value(0.0)}; invoke(t260941, NM(216), SITE(172616), t260942, uint32_t(6)); }); });
(void)({ const Value t260943 = p_103290; ({ const Value t260944[] = {Value((num(get(G16_103291, NM(1915), SITE(172617))) - (r_103294 * 0.3))), Value(0.018), Value((r_103294 * 0.3)), Value(0.005), TX(16778), Value(0.0)}; invoke(t260943, NM(216), SITE(172618), t260944, uint32_t(6)); }); });
if (less(get(m3_103292, NM(2195), SITE(172619)), Value(0.4), 1)) {
(void)({ const Value t260945 = p_103290; ({ const Value t260946[] = {add(get(G16_103291, NM(1915), SITE(172620)), Value((r_103294 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16779), Value(0.0)}; invoke(t260945, NM(216), SITE(172621), t260946, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_103292, NM(1471), SITE(172622)))) {
{
Value x_103295 = (equal(get(G16_103291, NM(56), SITE(172625)), TX(1226)) ? add(get(G16_103291, NM(1915), SITE(172623)), Value(0.1)) : Value((num(get(G16_103291, NM(532), SITE(172624))) - 0.42)));
(void)({ const Value t260947 = p_103290; ({ const Value t260948[] = {x_103295, Value(0.01), Value(0.19), Value(0.02), TX(16780), Value(0.0)}; invoke(t260947, NM(216), SITE(172626), t260948, uint32_t(6)); }); });
(void)({ const Value t260949 = p_103290; ({ const Value t260950[] = {add(x_103295, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16781), Value(0.0)}; invoke(t260949, NM(216), SITE(172627), t260950, uint32_t(6)); }); });
(void)({ const Value t260951 = p_103290; ({ const Value t260952[] = {Value((num(x_103295) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16782), Value(0.0)}; invoke(t260951, NM(216), SITE(172628), t260952, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103292, NM(35), SITE(172629)))) {
{
(void)({ const Value t260953 = p_103290; ({ const Value t260954[] = {get(G16_103291, NM(82), SITE(172630)), Value(0.01), Value(0.06), Value(0.011), TX(16783), Value(0.0)}; invoke(t260953, NM(216), SITE(172631), t260954, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103292, NM(1387), SITE(172632)))) {
for (Walk t260955(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t260955.next();) { const Value t260956 = listOf(t260955.now()); Value a2_103296 = element(t260956, 0.0); Value r_103297 = element(t260956, 1.0);
(void)({ const Value t260957 = p_103290; ({ const Value t260958[] = {({ const Value t260959[] = {({ Value t260960 = get(get(G16_103291, NM(533), SITE(172633)), NM(7), SITE(172634)); add(t260960, get(get(G16_103291, NM(533), SITE(172635)), NM(126), SITE(172636))); }), Value(({ Value t260961 = get(get(G16_103291, NM(359), SITE(172637)), NM(7), SITE(172638)); (num(t260961) - num(get(get(G16_103291, NM(359), SITE(172639)), NM(126), SITE(172640)))); })), a2_103296}; call(G.mix30_5224, undefined, t260959, uint32_t(3)); }), Value(0.008), r_103297, Value(0.008), TX(5168), Value(0.0)}; invoke(t260957, NM(216), SITE(172641), t260958, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103292, NM(2267), SITE(172642)))) {
(void)({ const Value t260962 = p_103290; ({ const Value t260963[] = {Value((num(get(({ const Value t260964[] = {G16_103291}; call(G.pipe5_5230, undefined, t260964, uint32_t(1)); }), NM(7), SITE(172643))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16784), Value(0.0)}; invoke(t260962, NM(216), SITE(172644), t260963, uint32_t(6)); }); });
}
return undefined;
}
// function 164625
Value w19631(const Call& c) { (void)c;   const Value own8_103477 = c.fn->held_()[0];  Value m3_103481 = c[0]; 
return (equal(get(m3_103481, NM(909), SITE(172849)), TX(2880)) ? ({ Obj* t261262 = object(2); copyInto(t261262, m3_103481); copyInto(t261262, own8_103477); Value{t261262}; }) : m3_103481);
}
// layout 165889
Value w19809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104102 = c[0]; Value h4_104103 = c[1]; 
(void)({ const Value t263049 = w_104102; set(self, NM(4), t263049, SITE(174068)); t263049; });
(void)({ const Value t263050 = h4_104103; set(self, NM(182), t263050, SITE(174069)); t263050; });
(void)({ const Value t263051 = global(NM(1112), SITE(174070)); set(self, NM(2591), t263051, SITE(174071)); t263051; });
double d_104104 = ({ const double t263053 = Jmin(2.0, num(({ const Value t263052 = global(NM(1112), SITE(174072)); truthy(t263052) ? t263052 : Value(1.0); }))); set(self, NM(3792), Value(t263053), SITE(174073)); t263053; });
(void)({ Value t263055 = get(self, NM(128), SITE(174074)); ({ const double t263054 = Jround((num(w_104102) * d_104104)); set(t263055, NM(27), Value(t263054), SITE(174075)); t263054; }); });
(void)({ Value t263057 = get(self, NM(128), SITE(174076)); ({ const double t263056 = Jround((num(h4_104103) * d_104104)); set(t263057, NM(40), Value(t263056), SITE(174077)); t263056; }); });
bool low9_104105 = ({ const bool t263058 = less(w_104102, Value((num(h4_104103) * 1.15)), 1); set(self, NM(450), Value(t263058), SITE(174078)); t263058; }); bool big3_104106 = ({ const bool t263059 = (less(w_104102, Value(1000.0), 1) && less(h4_104103, Value(620.0), 1)); set(self, NM(30), Value(t263059), SITE(174079)); t263059; }); double col_104107 = (num(w_104102) / 3.0); Value L3_104108 = ({ const Value t263060 = Value(object()); set(self, NM(171), t263060, SITE(174080)); t263060; });
double foot8_104109 = (low9_104105 ? (big3_104106 ? 56.0 : 30.0) : 88.0); double lab2_104110 = (low9_104105 ? 40.0 : 48.0);
(void)({ const double t263061 = (low9_104105 ? Jmin(((col_104107 * 0.5) / 0.16), (num(h4_104103) * 1.2)) : Jmin(((col_104107 * 0.75) / 0.16), (num(h4_104103) * 0.95))); set(L3_104108, NM(135), Value(t263061), SITE(174081)); t263061; });
double thing2_104111 = ({ double t263062 = (0.2 * G.F5_5340); (t263062 * num(get(L3_104108, NM(135), SITE(174082)))); });
(void)({ const double t263063 = ((((num(h4_104103) - foot8_104109) - lab2_104110) - (low9_104105 ? 8.0 : 4.0)) - (thing2_104111 / 2.0)); set(L3_104108, NM(1057), Value(t263063), SITE(174083)); t263063; });
(void)({ const double t263064 = (num(get(L3_104108, NM(1057), SITE(174084))) - (thing2_104111 / 2.0)); set(L3_104108, NM(13), Value(t263064), SITE(174085)); t263064; });
(void)({ const double t263065 = (low9_104105 ? (0.075 * num(get(L3_104108, NM(135), SITE(174086)))) : (0.118 * num(get(L3_104108, NM(135), SITE(174087))))); set(L3_104108, NM(901), Value(t263065), SITE(174088)); t263065; });
(void)({ const double t263067 = Jround((({ Value t263066 = get(L3_104108, NM(13), SITE(174089)); (num(t263066) - num(get(L3_104108, NM(901), SITE(174090)))); }) - (low9_104105 ? 6.0 : 12.0))); set(L3_104108, NM(830), Value(t263067), SITE(174091)); t263067; });
if (!low9_104105) {
(void)({ const double t263069 = ({ Value t263068 = get(L3_104108, NM(830), SITE(174092)); Jmin(num(t263068), Jround((num(h4_104103) * 0.63))); }); set(L3_104108, NM(830), Value(t263069), SITE(174093)); t263069; });
}
(void)({ const Value t263072 = ({ const Value t263070 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t263071[] = {Value(function(w19810, "", 1, {Value(col_104107), Value(low9_104105)}, 2))}; invoke(t263070, NM(16), SITE(174094), t263071, uint32_t(1)); }); }); set(L3_104108, NM(1058), t263072, SITE(174095)); t263072; });
if (low9_104105) {
{
double x_104113 = Jmax(226.0, (num(w_104102) * 0.235));
(void)({ const Value t263073 = made(SHAPE(1927), {Value(x_104113), Value((big3_104106 ? 34.0 : 14.0)), Value(((num(w_104102) - x_104113) - (big3_104106 ? 44.0 : 20.0))), Value((num(get(L3_104108, NM(830), SITE(174096))) - (big3_104106 ? 90.0 : 34.0)))}); set(L3_104108, NM(2679), t263073, SITE(174097)); t263073; });
double cw_104114 = Jmin(Jmin((big3_104106 ? 190.0 : 118.0), ((num(get(L3_104108, NM(830), SITE(174098))) - 78.0) / 1.42)), (x_104113 - 40.0));
(void)({ const Value t263074 = made(SHAPE(2711), {Value((big3_104106 ? 24.0 : 18.0)), Value(58.0), Value(cw_104114)}); set(L3_104108, NM(1120), t263074, SITE(174099)); t263074; });
(void)({ const Value t263075 = made(SHAPE(2712), {Value(Jmin((x_104113 - (big3_104106 ? 60.0 : 40.0)), (((18.0 + cw_104114) + (((x_104113 - 18.0) - cw_104114) / 2.0)) - 4.0))), Value((58.0 + (cw_104114 * 0.32))), Value(Jmin(26.0, (((x_104113 - cw_104114) - 40.0) / 2.3)))}); set(L3_104108, NM(1998), t263075, SITE(174100)); t263075; });
(void)({ const Value t263076 = made(SHAPE(2712), {Value((num(w_104102) * 0.5)), Value((big3_104106 ? 86.0 : 44.0)), Value((big3_104106 ? 74.0 : 50.0))}); set(L3_104108, NM(257), t263076, SITE(174101)); t263076; });
}
} else {
{
double pw_104115 = (num(w_104102) * 0.63); double ph_104116 = ({ double t263078 = (num(get(L3_104108, NM(830), SITE(174102))) * 0.56); Jmax(t263078, (({ Value t263077 = get(L3_104108, NM(830), SITE(174103)); (num(t263077) - Jmax(116.0, (num(get(L3_104108, NM(830), SITE(174104))) * 0.3))); }) - 30.0)); }); double y_104117 = ((num(get(L3_104108, NM(830), SITE(174105))) - 32.0) - ph_104116);
(void)({ const Value t263079 = made(SHAPE(1927), {Value(16.0), Value(y_104117), Value(pw_104115), Value(ph_104116)}); set(L3_104108, NM(2679), t263079, SITE(174106)); t263079; });
double cw_104118 = (((num(w_104102) - pw_104115) - 16.0) - 30.0);
(void)({ const Value t263080 = made(SHAPE(2711), {Value(((num(w_104102) - cw_104118) - 10.0)), Value((y_104117 + Jmax(0.0, ((ph_104116 * 0.5) - (cw_104118 * 0.5))))), Value(cw_104118)}); set(L3_104108, NM(1120), t263080, SITE(174107)); t263080; });
(void)({ const Value t263081 = made(SHAPE(2712), {Value(((num(w_104102) - 10.0) - (cw_104118 / 2.0))), Value(((y_104117 + Jmax(0.0, ((ph_104116 * 0.5) - (cw_104118 * 0.5)))) - (cw_104118 * 0.62))), Value((cw_104118 * 0.36))}); set(L3_104108, NM(1998), t263081, SITE(174108)); t263081; });
(void)({ const Value t263082 = made(SHAPE(2712), {Value((num(w_104102) * 0.57)), Value(Jmin((y_104117 - 14.0), (y_104117 * 0.8))), Value(Jmin(56.0, (num(w_104102) * 0.12)))}); set(L3_104108, NM(257), t263082, SITE(174109)); t263082; });
}
}
(void)({ const double t263083 = (low9_104105 ? (num(get(get(L3_104108, NM(2679), SITE(174110)), NM(182), SITE(174111))) / 1.05) : (num(get(get(L3_104108, NM(2679), SITE(174112)), NM(4), SITE(174113))) / 1.12)); set(L3_104108, NM(419), Value(t263083), SITE(174114)); t263083; });
(void)({ const double t263084 = (low9_104105 ? 1.0 : ((num(w_104102) / num(get(get(L3_104108, NM(2679), SITE(174115)), NM(4), SITE(174116)))) * 1.03)); set(L3_104108, NM(2), Value(t263084), SITE(174117)); t263084; });
(void)({ const double t263086 = (low9_104105 ? (num(get(get(L3_104108, NM(2679), SITE(174118)), NM(182), SITE(174119))) / 4.85) : ({ double t263085 = (num(w_104102) / 7.4); Jmin(t263085, ((num(get(L3_104108, NM(830), SITE(174120))) - 16.0) / 6.9)); })); set(L3_104108, NM(4006), Value(t263086), SITE(174121)); t263086; });
(void)({ const double t263088 = ({ Value t263087 = (low9_104105 ? get(get(L3_104108, NM(2679), SITE(174122)), NM(4), SITE(174123)) : w_104102); (num(t263087) / num(get(L3_104108, NM(4006), SITE(174124)))); }); set(L3_104108, NM(167), Value(t263088), SITE(174125)); t263088; });
(void)({ const double t263089 = (low9_104105 ? 0.85 : 1.35); set(L3_104108, NM(3328), Value(t263089), SITE(174126)); t263089; });
(void)({ const double t263090 = (low9_104105 ? 1.0 : 0.74); set(L3_104108, NM(337), Value(t263090), SITE(174127)); t263090; });
(void)({ const double t263091 = (low9_104105 ? 0.5 : 0.8); set(L3_104108, NM(639), Value(t263091), SITE(174128)); t263091; });
(void)({ const double t263096 = ({ Value t263095 = ({ Value t263092 = get(get(L3_104108, NM(2679), SITE(174129)), NM(8), SITE(174130)); add(t263092, get(get(L3_104108, NM(2679), SITE(174131)), NM(182), SITE(174132))); }); (num(t263095) - ({ double t263094 = ({ Value t263093 = add(get(L3_104108, NM(3328), SITE(174133)), Value(1.6)); (num(t263093) * num(get(L3_104108, NM(4006), SITE(174134)))); }); (t263094 * num(get(L3_104108, NM(337), SITE(174135)))); })); }); set(L3_104108, NM(2467), Value(t263096), SITE(174136)); t263096; });
(void)({ const Value t263097 = Value(object()); set(self, NM(4000), t263097, SITE(174137)); t263097; });
(void)({ const Value t263098 = get(get(self, NM(82), SITE(174138)), NM(18), SITE(174139)); ({ const Value t263099[] = {TX(180), Value(low9_104105)}; invoke(t263098, NM(19), SITE(174140), t263099, uint32_t(2)); }); });
(void)({ const Value t263100 = get(get(self, NM(82), SITE(174141)), NM(18), SITE(174142)); ({ const Value t263101[] = {TX(3256), Value(big3_104106)}; invoke(t263100, NM(19), SITE(174143), t263101, uint32_t(2)); }); });
(void)({ Value t263103 = get(get(self, NM(2087), SITE(174144)), NM(22), SITE(174145)); ({ const Value t263102 = add(Value(foot8_104109), TX(8)); set(t263103, NM(40), t263102, SITE(174146)); t263102; }); });
(void)({ const Value t263104 = listed({TX(3014), TX(3012), TX(3013)}); ({ const Value t263105[] = {Value(function(w19811, "", 2, {L3_104108, Value(low9_104105), Value(col_104107), h4_104103, Value(foot8_104109), self}, 2))}; invoke(t263104, NM(21), SITE(174147), t263105, uint32_t(1)); }); });
return undefined;
}
// lay 166343
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104379 = c[0]; Value z_104380 = c[1]; Value f3_104381 = c[2]; Value t263774 = c[3]; if (t263774.undef()) t263774 = Value(0.0); Value dx_104382 = t263774; Value t263775 = c[4]; if (t263775.undef()) t263775 = Value(0.0); Value dy_104383 = t263775; 
const Value t263776 = self; needObject(t263776); Value x_104384 = get(t263776, NM(7), SITE(174779)); Value L3_104385 = get(t263776, NM(171), SITE(174780)); Value k_104386 = get(L3_104385, NM(135), SITE(174781)); Value cx_104387 = add((equal(Value(kindOf(n3_104379)), TX(1754)) ? element(get(L3_104385, NM(1058), SITE(174782)), n3_104379) : element(n3_104379, 0.0)), dx_104382); Value cy_104388 = add((equal(Value(kindOf(n3_104379)), TX(1754)) ? get(L3_104385, NM(1057), SITE(174783)) : element(n3_104379, 1.0)), dy_104383); double sh3_104389 = ({ double t263779 = ({ double t263778 = ({ double t263777 = G.F5_5340; (t263777 * ((num(get(self, NM(4), SITE(174784))) / 2.0) - num(cx_104387))); }); (t263778 / Jmax(60.0, (num(cy_104388) - num(get(L3_104385, NM(2467), SITE(174785)))))); }); (t263779 * num(get(L3_104385, NM(639), SITE(174786)))); });
(void)({ const Value t263780 = x_104384; invoke(t263780, NM(31), SITE(174787), nullptr, uint32_t(0)); });
(void)({ const Value t263781 = x_104384; ({ const Value t263782[] = {k_104386, Value(0.0), Value((num(k_104386) * sh3_104389)), Value(({ double t263783 = (-num(k_104386)); (t263783 * G.F5_5340); })), cx_104387, Value((num(cy_104388) - ({ double t263784 = (num(z_104380) * num(k_104386)); (t263784 * G.UP2_5341); })))}; invoke(t263781, NM(1498), SITE(174788), t263782, uint32_t(6)); }); });
(void)({ const Value t263786 = ({ const Value t263785 = TX(82); set(x_104384, NM(157), t263785, SITE(174789)); t263785; }); set(x_104384, NM(156), t263786, SITE(174790)); t263786; });
(void)({ const Value t263787[] = {({ const Value t263788[] = {x_104384, k_104386}; construct(G.Pen5_5333, t263788, uint32_t(2)); })}; call(f3_104381, undefined, t263787, uint32_t(1)); });
(void)({ const Value t263789 = x_104384; invoke(t263789, NM(38), SITE(174791), nullptr, uint32_t(0)); });
return undefined;
}
// function 166544
Value w19891(const Call& c) { (void)c;     Value k_104562 = c[0]; 
return listed({k_104562, listed({TX(17158), TX(3704)})});
}
// back 167709
Value w20041(const Call& c) { (void)c;     Value p_105198 = c[0]; 
(void)({ const Value t265697 = p_105198; ({ const Value t265698[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4162)}; invoke(t265697, NM(126), SITE(175933), t265698, uint32_t(5)); }); });
return undefined;
}
// function 167918
Value w20081(const Call& c) { (void)c;     Value p2_105284 = c[0]; 
{ double i_105285 = 0.0;
for (; (i_105285 < 4.0); (i_105285 = (i_105285 + 1.0))) {
(void)({ const Value t265910 = p2_105284; ({ const Value t265911[] = {Value(0.0), Value(0.0), Value(function(w20082, "", 1, {}, 2)), Value((0.5 - (i_105285 * 0.28)))}; invoke(t265910, NM(431), SITE(176025), t265911, uint32_t(4)); }); });
} }
return undefined;
}
// back 168334
Value w20151(const Call& c) { Globals& G = *now_; (void)c;     Value p_105457 = c[0]; Value w_105458 = c[1]; Value h4_105459 = c[2]; 
(void)({ const Value t266409[] = {p_105457, w_105458, h4_105459, TX(17426), TX(17427)}; call(G.night10_5427, undefined, t266409, uint32_t(5)); });
{ double i_105460 = 0.0;
for (; (i_105460 < 9.0); (i_105460 = (i_105460 + 1.0))) {
(void)({ const Value t266411 = p_105457; ({ const Value t266412[] = {listed({listed({Value(((i_105460 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_105460 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t266413[] = {Value(i_105460), Value(3.0)}; call(G.hash_224, undefined, t266413, uint32_t(2)); })))))}), listed({Value(((i_105460 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_105460, 2.0)) ? TX(17428) : TX(17429)), Value(0.0)}; invoke(t266411, NM(221), SITE(176224), t266412, uint32_t(3)); }); });
} }
(void)({ const Value t266414 = p_105457; ({ const Value t266415[] = {Value((-0.1)), Value(0.3), add(w_105458, Value(0.2)), Value(0.16), TX(17430), Value(0.0)}; invoke(t266414, NM(126), SITE(176225), t266415, uint32_t(6)); }); });
(void)({ const Value t266416[] = {p_105457, w_105458, TX(17431), Value(0.3)}; call(G.tarmac2_5429, undefined, t266416, uint32_t(4)); });
{ double a2_105461 = 0.2;
for (; less(Value(a2_105461), w_105458, 0); (void)(a2_105461 = (a2_105461 + 1.6))) {
(void)({ const Value t266418 = p_105457; ({ const Value t266419[] = {Value(a2_105461), Value(0.1), Value(0.8), Value(0.035), TX(17432), Value(0.0)}; invoke(t266418, NM(126), SITE(176226), t266419, uint32_t(6)); }); });
} }
for (Walk t266420(listed({Value(0.55), Value((-0.55))})); t266420.next();) { Value r_105462 = t266420.now();
(void)({ const Value t266421 = p_105457; ({ const Value t266422[] = {Value(5.9), Value((-0.1)), Value(function(w20152, "", 1, {}, 2)), Value((num(r_105462) * 0.5)), Value(1.2), Value(0.9)}; invoke(t266421, NM(431), SITE(176227), t266422, uint32_t(6)); }); });
}
return undefined;
}
// function 168398
Value w20161(const Call& c) { (void)c;   Box* i_105487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_105485 = c.fn->held_()[1];  Value p2_105488 = c[0]; 
(void)({ const Value t266526 = p2_105488; ({ const Value t266527[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t266529 = listed({TX(16541), TX(4073), TX(17446), TX(17447)}); element(t266529, Jmod(double(i32(num(({ Value t266528 = i_105487->v; add(t266528, Value((num(a2_105485) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t266526, NM(221), SITE(176263), t266527, uint32_t(3)); }); });
return undefined;
}
// live 168562
Value w20186(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105549 = c.fn->held_()[0]; const bool T4_105550 = truthy(c.fn->held_()[1]); const Value y02_105552 = c.fn->held_()[2]; const Value draw4_105551 = c.fn->held_()[3]; const Value big3_105553 = c.fn->held_()[4]; const double foot8_105556 = num(c.fn->held_()[5]); const Value bw_105554 = c.fn->held_()[6]; const Value bh_105555 = c.fn->held_()[7];  Value p_105566 = c[0]; Value t_105567 = c[1]; 
(void)({ const Value t266750 = p_105566; ({ const Value t266751[] = {Value(3.3), Value(0.0), Value(function(w20187, "", 1, {q2_105549, Value(T4_105550), y02_105552, draw4_105551, big3_105553, t_105567, Value(foot8_105556), bw_105554, bh_105555}, 2))}; invoke(t266750, NM(431), SITE(176335), t266751, uint32_t(3)); }); });
(void)({ const Value t266752[] = {p_105566, Value(4.75), TX(2776), ({ Obj* t266753 = object(3); t266753->put(NM(122), t_105567); t266753->put(NM(114), Value((-1.0))); copyInto(t266753, (T4_105550 ? ({ Obj* t266754 = object(2); t266754->put(NM(113), (less(t_105567, Value(3.0), 0) ? TX(941) : TX(470))); copyInto(t266754, (less(t_105567, Value(3.0), 3) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266755[] = {Value(0.2), Value(0.52), ({ const Value t266756[] = {t_105567, Value(3.0), Value(3.5)}; call(G.st3_5365, undefined, t266756, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266755, uint32_t(3)); }), ({ const Value t266757[] = {Value((-0.22)), Value((-0.26)), ({ const Value t266758[] = {t_105567, Value(3.0), Value(3.5)}; call(G.st3_5365, undefined, t266758, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266757, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t266754}; }) : (less(t_105567, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t266759[] = {Value(((num(t_105567) - 2.4) / 2.0))}; call(G.clamp50_5409, undefined, t266759, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(551), {TX(941)})))); Value{t266753}; })}; call(G.man2_5418, undefined, t266752, uint32_t(4)); });
(void)({ const Value t266760[] = {p_105566, Value(1.95), TX(2880), made(SHAPE(1044), {add(t_105567, Value(1.0)), TX(60)})}; call(G.man2_5418, undefined, t266760, uint32_t(4)); });
return undefined;
}
// hold 168732
Value w20219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t266965 = ({ const Value t266963 = ({ const Value t266962 = get(self, NM(217), SITE(176437)); !truthy(t266962) ? t266962 : get(get(self, NM(82), SITE(176438)), NM(1855), SITE(176439)); }); !truthy(t266963) ? t266963 : get(get(self, NM(128), SITE(176440)), NM(3515), SITE(176441)); }); !truthy(t266965) ? t266965 : Value((!truthy(get(self, NM(88), SITE(176442))) || ({ Value t266964 = get(self, NM(4), SITE(176443)); !equal(t266964, get(get(self, NM(128), SITE(176444)), NM(3515), SITE(176445))); }))); }))) {
{
(void)({ const Value t266966 = get(get(self, NM(128), SITE(176446)), NM(3515), SITE(176447)); set(self, NM(4), t266966, SITE(176448)); t266966; });
(void)({ const Value t266967 = global(NM(1112), SITE(176449)); set(self, NM(2591), t266967, SITE(176450)); t266967; });
(void)({ const Value t266968 = null; set(self, NM(88), t266968, SITE(176451)); t266968; });
(void)({ const Value t266969 = self; invoke(t266969, NM(307), SITE(176452), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bunting 169180
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_105818 = c[0]; Value x02_105819 = c[1]; Value y02_105820 = c[2]; Value x12_105821 = c[3]; Value y12_105822 = c[4]; Value sag_105823 = c[5]; Value t267281 = c[6]; if (t267281.undef()) t267281 = Value(0.0); Value t_105824 = t267281; 
double n3_105825 = Jround((std::fabs((num(x12_105821) - num(x02_105819))) / 0.34));
(void)({ const Value t267282 = p_105818; ({ const Value t267283[] = {({ const Value t267284 = global(NM(154), SITE(176654)); ({ const Value t267285[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w20259, "", 2, {x02_105819, x12_105821, y02_105820, y12_105822, sag_105823}, 2))}; invoke(t267284, NM(100), SITE(176655), t267285, uint32_t(2)); }); }), TX(17565), Value(0.012)}; invoke(t267282, NM(183), SITE(176656), t267283, uint32_t(3)); }); });
{ double i_105830 = 0.0;
for (; (i_105830 < n3_105825); (i_105830 = (i_105830 + 1.0))) {
{
const Value t267287 = listOf(f20258(((i_105830 + 0.5) / n3_105825), x02_105819, x12_105821, y02_105820, y12_105822, sag_105823)); Value a2_105831 = element(t267287, 0.0); Value b_105832 = element(t267287, 1.0); double w_105833 = (0.03 * num(({ const Value t267288[] = {Value(({ double t267289 = (num(t_105824) * 2.4); (t267289 + i_105830); }))}; call(G.sin11_5466, undefined, t267288, uint32_t(1)); })));
(void)({ const Value t267290 = p_105818; ({ const Value t267291[] = {listed({listed({Value((num(a2_105831) - 0.08)), b_105832}), listed({add(a2_105831, Value(0.08)), b_105832}), listed({add(a2_105831, Value(w_105833)), Value((num(b_105832) - 0.2))})}), ({ Value t267292 = listed({TX(337), TX(17566), TX(17567), TX(17271), TX(1738)}); element(t267292, Jmod(i_105830, 5.0)); }), G.INK21_5463, Value(0.006)}; invoke(t267290, NM(221), SITE(176657), t267291, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 169345
Value w20288(const Call& c) { Globals& G = *now_; (void)c;     Value p_105929 = c[0]; Value w_105930 = c[1]; Value h4_105931 = c[2]; Value q2_105932 = c[3]; 
(void)({ const Value t267548[] = {p_105929, Value((-0.1)), add(w_105930, Value(0.2)), add(h4_105931, Value(0.2)), TX(17612)}; call(G.block6_5430, undefined, t267548, uint32_t(5)); });
for (Walk t267549(listed({Value(1.2), Value(3.4), Value(5.6)})); t267549.next();) { Value a2_105933 = t267549.now();
(void)({ const Value t267550 = p_105929; ({ const Value t267551[] = {a2_105933, Value(2.5), Value(1.2), Value(0.8), TX(17613), G.INK21_5463, Value(0.02)}; invoke(t267550, NM(126), SITE(176785), t267551, uint32_t(7)); }); });
}
(void)({ const Value t267552 = p_105929; ({ const Value t267553[] = {Value((-0.1)), Value((-2.0)), add(w_105930, Value(0.2)), Value(2.72), ({ const Value t267554 = p_105929; ({ const Value t267555[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17614)}), listed({Value(1.0), TX(17615)})}; invoke(t267554, NM(236), SITE(176786), t267555, uint32_t(6)); }); }), Value(0.0)}; invoke(t267552, NM(126), SITE(176787), t267553, uint32_t(6)); }); });
for (Walk t267556(G.UNDERSHEETS_5496); t267556.next();) { const Value t267557 = listOf(t267556.now()); Value i_105934 = element(t267557, 0.0); Value a2_105935 = element(t267557, 1.0); Value y_105936 = element(t267557, 2.0); Value s2_105937 = element(t267557, 3.0); Value al_105938 = element(t267557, 4.0);
(void)({ const Value t267558 = p_105929; ({ const Value t267559[] = {al_105938, Value(function(w20289, "", 0, {p_105929, a2_105935, y_105936, q2_105932, i_105934, s2_105937}, 2))}; invoke(t267558, NM(984), SITE(176788), t267559, uint32_t(2)); }); });
}
(void)({ const Value t267560 = p_105929; ({ const Value t267561[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17275)}; invoke(t267560, NM(126), SITE(176789), t267561, uint32_t(5)); }); });
{ double i_105940 = 0.0;
for (; (i_105940 < 6.0); (i_105940 = (i_105940 + 1.0))) {
(void)({ const Value t267563 = p_105929; ({ const Value t267564[] = {Value((6.6 + (i_105940 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4528), Value(0.0)}; invoke(t267563, NM(126), SITE(176790), t267564, uint32_t(6)); }); });
} }
return undefined;
}
// linenight 170012
Value w20408(const Call& c) { (void)c;     Value q2_106208 = c[0]; 
return made(SHAPE(1036), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6954), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17793), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17794), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1760), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w20409, "back", 3, {q2_106208}, 2)), Value(function(w20410, "live", 3, {}, 2)), Value(function(w20411, "over", 3, {}, 2))});
}
// function 170191
Value w20434(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106278 = c[0]; 
(void)({ const Value t268706 = p2_106278; ({ const Value t268707[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t268706, NM(315), SITE(177292), t268707, uint32_t(4)); }); });
(void)({ const Value t268708 = p2_106278; ({ const Value t268709[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17754), G.INK21_5463, Value(0.03)}; invoke(t268708, NM(126), SITE(177293), t268709, uint32_t(7)); }); });
(void)({ const Value t268710 = p2_106278; ({ const Value t268711[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17557), G.INK21_5463, Value(0.02)}; invoke(t268710, NM(126), SITE(177294), t268711, uint32_t(7)); }); });
return undefined;
}
// clockhand 170427
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106388 = c[0]; 
return ({ const Value t268972[] = {Value(0.86), Value(0.0), Value(function(w20469, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_106388, NM(919), SITE(177419)), TX(9)) ? listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20470, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268972, uint32_t(4)); });
}
// function 170448
Value w20475(const Call& c) { (void)c;   const Value t_106408 = c.fn->held_()[0];  Value p2_106413 = c[0]; 
return ({ const Value t269009 = p2_106413; ({ const Value t269010[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2827), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_106408) * 40.0))})}; invoke(t269009, NM(930), SITE(177436), t269010, uint32_t(5)); }); });
}
// function 170925
Value w20581(const Call& c) { (void)c;     Value p3_106742 = c[0]; 
(void)({ const Value t269829 = p3_106742; ({ const Value t269830[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17636), Value(0.006), Value(0.003)}; invoke(t269829, NM(126), SITE(177821), t269830, uint32_t(8)); }); });
(void)({ const Value t269831 = p3_106742; ({ const Value t269832[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17636), Value(0.004), Value(0.003)}; invoke(t269831, NM(126), SITE(177822), t269832, uint32_t(8)); }); });
(void)({ const Value t269833 = p3_106742; ({ const Value t269834[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17636), Value(0.003)}; invoke(t269833, NM(183), SITE(177823), t269834, uint32_t(3)); }); });
return undefined;
}
// live 170960
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value p_106757 = c[0]; Value t_106758 = c[1]; Value q3_106759 = c[2]; 
Value h4_106760 = get(q3_106759, NM(200), SITE(177841)); bool later_106761 = less(({ Value t269869; t269869 = ({ const Value t269870 = get(q3_106759, NM(217), SITE(177842)); if (t269870.none()) goto L269868; get(t269870, NM(115), SITE(177843)); }); L269868: t269869; }), Value(20.0), 1);
(void)({ const Value t269871 = p_106757; ({ const Value t269872[] = {Value(0.42), Value((num(h4_106760) * 0.13)), Value(0.34), Value((num(h4_106760) * 0.42)), ({ const Value t269873 = p_106757; ({ const Value t269874[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(1661)}), listed({Value(1.0), TX(4163)})}; invoke(t269873, NM(236), SITE(177844), t269874, uint32_t(7)); }); }), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269871, NM(126), SITE(177845), t269872, uint32_t(8)); }); });
(void)({ const Value t269875 = p_106757; ({ const Value t269876[] = {Value(0.53), Value((num(h4_106760) * 0.24)), Value(0.12), Value((num(h4_106760) * 0.2)), TX(4480), G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t269875, NM(126), SITE(177846), t269876, uint32_t(8)); }); });
(void)({ const Value t269877 = p_106757; ({ const Value t269878[] = {Value(0.59), Value((num(h4_106760) * 0.34)), Value(0.028), TX(3823), G.INK21_5463, Value(0.003)}; invoke(t269877, NM(112), SITE(177847), t269878, uint32_t(6)); }); });
(void)({ const Value t269879 = p_106757; ({ const Value t269880[] = {Value(0.582), Value(((num(h4_106760) * 0.34) + 0.008)), Value(0.008), TX(18004), Value(0.0)}; invoke(t269879, NM(112), SITE(177848), t269880, uint32_t(5)); }); });
for (Walk t269881(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t269881.next();) { const Value t269882 = listOf(t269881.now()); Value a2_106763 = element(t269882, 0.0); Value b_106764 = element(t269882, 1.0);
(void)({ const Value t269883[] = {p_106757, a2_106763, Value((num(h4_106760) * num(b_106764))), Value(0.015)}; call(G.bolt_5520, undefined, t269883, uint32_t(4)); });
}
if (later_106761) {
{
if (!equal(get(q3_106759, NM(919), SITE(177849)), TX(2482))) {
for (Walk t269884(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t269884.next();) { const Value t269885 = listOf(t269884.now()); Value a2_106765 = element(t269885, 0.0); Value s2_106766 = element(t269885, 1.0);
(void)({ const Value t269886 = p_106757; ({ const Value t269887[] = {add(a2_106765, Value(0.02)), Value((num(h4_106760) * 0.82)), Value(function(w20586, "", 1, {}, 2)), Value(0.0), s2_106766}; invoke(t269886, NM(431), SITE(177850), t269887, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_106762 = (truthy(get(q3_106759, NM(523), SITE(177851))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t269888[] = {Value((num(t_106758) * 2.4))}; call(G.sin11_5466, undefined, t269888, uint32_t(1)); })))));
(void)({ const Value t269889 = p_106757; ({ const Value t269890[] = {Value(0.725), Value((num(h4_106760) * 0.49)), Value(function(w20587, "", 1, {}, 2)), Value(((-0.2) + r_106762))}; invoke(t269889, NM(431), SITE(177852), t269890, uint32_t(4)); }); });
(void)({ const Value t269891 = p_106757; ({ const Value t269892[] = {Value(0.42), Value((num(h4_106760) * 0.6)), Value(0.26), Value(0.035), TX(3852), G.INK21_5463, Value(0.004), Value(0.0025)}; invoke(t269891, NM(126), SITE(177853), t269892, uint32_t(8)); }); });
(void)({ const Value t269893 = p_106757; ({ const Value t269894[] = {Value(0.52), Value(((num(h4_106760) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18005), G.INK21_5463, Value(0.008), Value(0.002)}; invoke(t269893, NM(126), SITE(177854), t269894, uint32_t(8)); }); });
(void)({ const Value t269895 = p_106757; ({ const Value t269896[] = {Value((0.55 + (0.006 * num(({ const Value t269897[] = {Value((num(t_106758) * 0.8))}; call(G.sin11_5466, undefined, t269897, uint32_t(1)); }))))), Value(((num(h4_106760) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16760), TX(18006), Value(0.0014)}; invoke(t269895, NM(216), SITE(177855), t269896, uint32_t(7)); }); });
(void)({ const Value t269898[] = {p_106757, t_106758, Value(0.9), h4_106760, Value(34.0)}; call(G.drops_5485, undefined, t269898, uint32_t(5)); });
return undefined;
}
// function 171053
Value w20606(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106823 = c.fn->held_()[0];  Value p2_106824 = c[0]; 
if (less(u_106823, Value(1.0), 0)) {
(void)({ const Value t270021 = p2_106824; ({ const Value t270022[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18033), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t270021, NM(126), SITE(177901), t270022, uint32_t(8)); }); });
}
return undefined;
}
// quiet 171754
Value w20728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t270983; t270983 = ({ const Value t270984 = get(get(self, NM(3526), SITE(178784)), NM(2157), SITE(178785)); if (t270984.none()) goto L270982; invoke(t270984, NM(944), SITE(178786), nullptr, uint32_t(0)); }); L270982: t270983; });
if (truthy(get(self, NM(101), SITE(178787)))) {
{
(void)({ const Value t270985 = null; set(self, NM(101), t270985, SITE(178788)); t270985; });
(void)({ Value t270987; t270987 = ({ const Value t270988 = get(self, NM(3526), SITE(178789)); const Value t270989 = get(t270988, NM(1968), SITE(178790)); if (t270989.none()) goto L270986; ({ const Value t270990[] = {null}; call(t270989, t270988, t270990, uint32_t(1)); }); }); L270986: t270987; });
}
}
return undefined;
}
// function 171921
Value w20747(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_107131 = c.fn->held_()[0];   
if (({ Value t271244 = get(self, NM(101), SITE(179074)); equal(t271244, get(own8_107131, NM(49), SITE(179075))); })) {
{
(void)({ const Value t271245 = self; invoke(t271245, NM(2102), SITE(179076), nullptr, uint32_t(0)); });
(void)({ const Value t271246 = self; ({ const Value t271247[] = {listed({TX(2904), get(own8_107131, NM(49), SITE(179077))})}; invoke(t271246, NM(922), SITE(179078), t271247, uint32_t(1)); }); });
}
}
return undefined;
}
// function 171956
Value w20749(const Call& c) { (void)c;   const Value c2_107137 = c.fn->held_()[0];  Value x_107142 = c[0]; 
return Value(({ Value t271274 = get(x_107142, NM(49), SITE(179101)); equal(t271274, get(c2_107137, NM(1914), SITE(179102))); }));
}
// function 172064
Value w20762(const Call& c) { (void)c;     Value c2_107178 = c[0]; 
return Value(!looseEqual(get(c2_107178, NM(110), SITE(179365)), null));
}
// function 172156
Value w20813(const Call& c) { (void)c;   const Value enter2_107285 = c.fn->held_()[0];  Value c2_107288 = c[0]; 
return Value(!equal(c2_107288, enter2_107285));
}
// function 172167
Value w20818(const Call& c) { (void)c;     Value g_107299 = c[0]; 
return Value(!truthy(get(g_107299, NM(2053), SITE(179814))));
}
// function 172287
Value w20883(const Call& c) { (void)c;     Value c2_107447 = c[0]; 
return Value(equal(element(get(c2_107447, NM(922), SITE(180181)), 0.0), TX(625)));
}
// press2 173237
Value w20978(const Call& c) { (void)c;     Value el2_107597 = c[0]; Value down5_107598 = c[1]; Value up6_107599 = c[2]; Value out10_107600 = c[3]; Value t273041 = c[4]; if (t273041.undef()) t273041 = Value(function(w20979, "can5", 0, {out10_107600}, 2)); Value can5_107601 = t273041; 
Box* id_107602 = box(null); Box* r_107603 = box(null); Box* gone2_107604 = box(Value(false));

(void)({ const Value t273042 = el2_107597; ({ const Value t273043[] = {TX(4810), Value(function(w20981, "", 1, {el2_107597, Value(reinterpret_cast<uint64_t>(id_107602), 0), Value(reinterpret_cast<uint64_t>(gone2_107604), 0), Value(reinterpret_cast<uint64_t>(r_107603), 0), down5_107598}, 2))}; invoke(t273042, NM(2355), SITE(180884), t273043, uint32_t(2)); }); });
if (truthy(out10_107600)) {
(void)({ const Value t273044 = el2_107597; ({ const Value t273045[] = {TX(4811), Value(function(w20982, "", 1, {Value(reinterpret_cast<uint64_t>(id_107602), 0), can5_107601, Value(reinterpret_cast<uint64_t>(gone2_107604), 0), Value(reinterpret_cast<uint64_t>(r_107603), 0), el2_107597, out10_107600}, 2))}; invoke(t273044, NM(2355), SITE(180885), t273045, uint32_t(2)); }); });
}
for (Walk t273046(listed({TX(4812), TX(4813)})); t273046.next();) { Value n3_107614 = t273046.now();
(void)({ const Value t273047 = el2_107597; ({ const Value t273048[] = {n3_107614, Value(function(w20984, "", 1, {Value(reinterpret_cast<uint64_t>(id_107602), 0), out10_107600, n3_107614, Value(reinterpret_cast<uint64_t>(gone2_107604), 0), can5_107601, el2_107597, up6_107599}, 2))}; invoke(t273047, NM(2355), SITE(180886), t273048, uint32_t(2)); }); });
}
return undefined;
}
// owe 173285
Value w20986(const Call& c) { Globals& G = *now_; (void)c;     Value b_107618 = c[0]; 
(void)(G.owed_5645 = b_107618);
(void)({ const Value t273082[] = {Value(function(w20987, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1030), SITE(180920)), undefined, t273082, uint32_t(2)); });
return undefined;
}
// phase 173776
Value w21064(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273467 = get(get(G.host3_5560, NM(939), SITE(181317)), NM(1755), SITE(181318)); truthy(t273467) ? t273467 : Value(0.0); });
}
// showBuild 173859
Value w21090(const Call& c) { Globals& G = *now_; (void)c;     Value dt_107695 = c[0]; 
Value q2_107696 = ((equal(get(G.S36_5579, NM(322), SITE(181399)), TX(2787)) && equal(get(G.S36_5579, NM(1019), SITE(181400)), TX(2787))) ? ({ const Value t273563 = G.tour_5823; invoke(t273563, NM(1587), SITE(181395), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5579, NM(322), SITE(181397)), TX(38)) && equal(get(G.S36_5579, NM(1019), SITE(181398)), TX(38))) ? ({ const Value t273564 = G.strip4_5571; invoke(t273564, NM(1587), SITE(181396), nullptr, uint32_t(0)); }) : null)); Value r_107697 = ({ const Value t273565 = G.wait3_5749; ({ const Value t273566[] = {q2_107696, dt_107695}; invoke(t273565, NM(397), SITE(181401), t273566, uint32_t(2)); }); }); Value B12_107698 = G.build32_5750;
if (truthy(get(r_107697, NM(1720), SITE(181402)))) {
{
(void)({ const Value t273567 = G.wait3_5749; ({ const Value t273568[] = {TX(18489)}; invoke(t273567, NM(967), SITE(181403), t273568, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273572 = ({ Value t273570; t273570 = ({ const Value t273571 = q2_107696; if (t273571.none()) goto L273569; get(t273571, NM(2638), SITE(181404)); }); L273569: t273570; }); truthy(t273572) ? t273572 : get(r_107697, NM(1720), SITE(181405)); }))) {
{
(void)({ const Value t273573 = G.tour_5823; ({ const Value t273574[] = {Value(false)}; invoke(t273573, NM(876), SITE(181406), t273574, uint32_t(1)); }); });
(void)({ const Value t273575 = TX(2); set(G.tour_5823, NM(3520), t273575, SITE(181407)); t273575; });
(void)f6062();
}
}
Value k_107699 = (truthy(get(r_107697, NM(923), SITE(181410))) ? add(({ const Value t273576 = Value((num(get(r_107697, NM(135), SITE(181408))) * 100.0)); ({ const Value t273577[] = {Value(1.0)}; invoke(t273576, NM(174), SITE(181409), t273577, uint32_t(1)); }); }), TX(4815)) : TX(2)); Value cls_107700 = (truthy(get(r_107697, NM(1034), SITE(181412))) ? (truthy(get(r_107697, NM(2638), SITE(181411))) ? TX(18490) : TX(3172)) : TX(2));
if (truthy(({ const bool t273579 = ({ Value t273578 = get(B12_107698, NM(37), SITE(181413)); !equal(t273578, get(r_107697, NM(37), SITE(181414))); }); !t273579 ? Value(t273579) : get(r_107697, NM(37), SITE(181415)); }))) {
(void)({ Value t273582 = get(get(B12_107698, NM(324), SITE(181418)), NM(3545), SITE(181419)); ({ const Value t273581 = ({ const Value t273580 = get(r_107697, NM(37), SITE(181416)); set(B12_107698, NM(37), t273580, SITE(181417)); t273580; }); set(t273582, NM(2316), t273581, SITE(181420)); t273581; }); });
}
if (!equal(get(B12_107698, NM(135), SITE(181421)), k_107699)) {
{
(void)({ const Value t273583 = k_107699; set(B12_107698, NM(135), t273583, SITE(181422)); t273583; });
if (truthy(k_107699)) {
(void)({ const Value t273584 = get(get(B12_107698, NM(324), SITE(181423)), NM(22), SITE(181424)); ({ const Value t273585[] = {TX(18491), k_107699}; invoke(t273584, NM(23), SITE(181425), t273585, uint32_t(2)); }); });
}
for (Walk t273586(listed({TX(4862), TX(4863)})); t273586.next();) { Value e_107701 = t273586.now();
{
Value b_107702 = ({ const Value t273587[] = {e_107701}; call(G.__5552, undefined, t273587, uint32_t(1)); });
if (truthy(k_107699)) {
{
(void)({ const double t273588 = 1.0; set(get(b_107702, NM(2363), SITE(181426)), NM(570), Value(t273588), SITE(181427)); t273588; });
(void)({ const Value t273589 = get(b_107702, NM(22), SITE(181428)); ({ const Value t273590[] = {TX(18491), k_107699}; invoke(t273589, NM(23), SITE(181429), t273590, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_107702, NM(2363), SITE(181430)), NM(570));
}
}
}
}
}
if (!equal(get(B12_107698, NM(2057), SITE(181431)), cls_107700)) {
{
(void)({ Value t273593 = get(B12_107698, NM(324), SITE(181433)); ({ const Value t273592 = ({ const Value t273591 = cls_107700; set(B12_107698, NM(2057), t273591, SITE(181432)); t273591; }); set(t273593, NM(2348), t273592, SITE(181434)); t273592; }); });
(void)({ const Value t273594 = get(G.body2_5553, NM(18), SITE(181435)); ({ const Value t273595[] = {TX(18492), Value(!!truthy(cls_107700))}; invoke(t273594, NM(19), SITE(181436), t273595, uint32_t(2)); }); });
}
}
if (truthy(cls_107700)) {
(void)({ const Value t273596[] = {get(B12_107698, NM(324), SITE(181437))}; call(G.atLine_5747, undefined, t273596, uint32_t(1)); });
}
return undefined;
}
// function 174266
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value k_107837 = c[0]; 
return ({ const Value t274145 = ({ const Value t274142 = G.SKYSET_5812; ({ const Value t274143[] = {k_107837}; invoke(t274142, NM(277), SITE(181959), t274143, uint32_t(1)); }); }); truthy(t274145) ? t274145 : Value(({ Value t274144 = element(get(G.tour_5823, NM(179), SITE(181960)), k_107837); equal(t274144, element(G.TOUR_4520, k_107837)); })); });
}
// display 174269
Value w21205(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274190 = ({ const bool t274185 = ((((((((!truthy(get(get(G.S36_5579, NM(1034), SITE(182000)), NM(865), SITE(182001))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182002)), NM(107), SITE(182003)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182004)), NM(2053), SITE(182005)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182006)), NM(271), SITE(182007)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182008)), NM(84), SITE(182009)))) && equal(get(get(G.S36_5579, NM(1034), SITE(182010)), NM(2368), SITE(182011)), Value(2.0))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182012)), NM(64), SITE(182013)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182014)), NM(4058), SITE(182015)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(182016)), NM(4059), SITE(182017)))); !t274185 ? Value(t274185) : ({ const Value t274183 = G.TOUCH_5813; ({ const Value t274184[] = {Value(function(w21206, "", 1, {}, 2))}; invoke(t274183, NM(304), SITE(182018), t274184, uint32_t(1)); }); }); }); !truthy(t274190) ? t274190 : ({ const Value t274188 = ({ const Value t274186 = global(NM(50), SITE(182019)); ({ const Value t274187[] = {G.SPEED2_265}; invoke(t274186, NM(442), SITE(182020), t274187, uint32_t(1)); }); }); ({ const Value t274189[] = {Value(function(w21207, "", 1, {}, 2))}; invoke(t274188, NM(304), SITE(182021), t274189, uint32_t(1)); }); }); });
}
// function 174506
Value w21226(const Call& c) { (void)c;     Value e_107876 = c[0]; 
if (equal(get(get(e_107876, NM(3548), SITE(182218)), NM(49), SITE(182219)), TX(18899))) {
(void)({ const Value t274445 = TX(2); set(get(e_107876, NM(3548), SITE(182220)), NM(4065), t274445, SITE(182221)); t274445; });
}
return undefined;
}
// venue 174731
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5824;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f55, "townfolk.js:67 arm3"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)f126, "germanykit.js:6 art"}, {(const void*)w126, "germanykit.js:6 art"},
{(const void*)w342, "road.js:138 function"},
{(const void*)f455, "roadfine.js:12 houses"},
{(const void*)f526, "figure.js:153 hand7"},
{(const void*)w577, "figure.js:208 camera"},
{(const void*)w611, "figure.js:212 wrench"},
{(const void*)w821, "roadstop.js:45 function"},
{(const void*)f857, "restplace.js:38 warm15"}, {(const void*)w857, "restplace.js:38 warm15"},
{(const void*)w868, "restplace.js:45 function"},
{(const void*)g936, "stationlocal.js:70 function"}, {(const void*)w936, "stationlocal.js:70 function"},
{(const void*)w955, "stationlocal.js:80 function"},
{(const void*)w1144, "stationwild.js:31 function"},
{(const void*)w1162, "stationwild.js:39 function"},
{(const void*)w1187, "stationwild.js:54 function"},
{(const void*)g1200, "stationwild.js:56 function"}, {(const void*)w1200, "stationwild.js:56 function"},
{(const void*)g1224, "stationwild.js:62 function"}, {(const void*)w1224, "stationwild.js:62 function"},
{(const void*)g1319, "stationrest.js:74 function"}, {(const void*)w1319, "stationrest.js:74 function"},
{(const void*)w1351, "stationmoonrest.js:35 function"},
{(const void*)w1368, "stationmoonrest.js:41 function"},
{(const void*)g1369, "stationmoonrest.js:42 function"}, {(const void*)w1369, "stationmoonrest.js:42 function"},
{(const void*)w1399, "stationmoon.js:16 function"},
{(const void*)f1552, "carvents.js:44 vent2"},
{(const void*)w1578, "carart.js:1196 function"},
{(const void*)f1606, "carart.js:1275 moto"},
{(const void*)f1652, "carart.js:1384 sweep"},
{(const void*)f1687, "carart.js:1465 wheels2"},
{(const void*)f1755, "weather.js:217 find2"},
{(const void*)w1818, "roadcut.js:48 function"},
{(const void*)w1831, "groundwork.js:22 function"},
{(const void*)w1890, "roadpaint.js:69 function"},
{(const void*)f1927, "roadpaint.js:103 lights"},
{(const void*)f1958, "light.js:167 w"},
{(const void*)f1960, "lightview.js:8 mistOf"},
{(const void*)f1963, "lightview.js:17 beams"},
{(const void*)f1999, "roadview.js:334 mouth2"},
{(const void*)w2052, "roadview.js:427 function"},
{(const void*)w2057, "roadview.js:427 function"},
{(const void*)f2100, "roadview.js:512 animal"}, {(const void*)w2100, "roadview.js:512 animal"},
{(const void*)w2241, "roadview.js:183 function"},
{(const void*)w2332, "roadview.js:770 function"},
{(const void*)w2391, "tow.js:9 function"},
{(const void*)w2433, "nevadaview.js:131 function"},
{(const void*)f2482, "nevadaland.js:71 r"},
{(const void*)f2569, "nevadacity.js:148 halo3"},
{(const void*)w2579, "nevadacity.js:155 function"},
{(const void*)f2655, "africaview.js:134 G16"},
{(const void*)f2748, "asiaview.js:153 sand"},
{(const void*)w2833, "asiaplaces.js:139 function"},
{(const void*)f2878, "africaplaces.js:115 fronts9"}, {(const void*)w2878, "africaplaces.js:115 fronts9"},
{(const void*)f2883, "asiabazaar.js:43 shophouse"},
{(const void*)f2956, "floridaplaces.js:71 flush2"},
{(const void*)w2981, "floridaplaces.js:128 function"},
{(const void*)f3021, "moonplace.js:50 roofAt"},
{(const void*)f3116, "mooncity.js:115 r"},
{(const void*)w3122, "mooncity.js:117 function"},
{(const void*)w3128, "mooncity.js:128 function"},
{(const void*)f3185, "mooncity.js:193 side7"},
{(const void*)f3190, "mooncity.js:199 G16"},
{(const void*)f3208, "mooncity.js:224 P14"}, {(const void*)w3208, "mooncity.js:224 P14"},
{(const void*)f3329, "dreamview.js:33 e"},
{(const void*)f3377, "japankit.js:126 y"},
{(const void*)w3445, "japantokyo.js:95 function"},
{(const void*)w3620, "japanplaces.js:11 function"},
{(const void*)w3674, "coarse.js:52 function"},
{(const void*)w3848, "sites.js:330 function"},
{(const void*)f3884, "mend.js:21 cut3"},
{(const void*)f3887, "mend.js:23 way3"},
{(const void*)w4009, "form3.js:122 function"},
{(const void*)w4045, "form3.js:171 function"},
{(const void*)f4079, "houses.js:26 afar"},
{(const void*)f4136, "storypeople.js:24 P14"},
{(const void*)w4325, "skin.js:15 function"},
{(const void*)w4355, "skin.js:39 function"},
{(const void*)w4400, "solid.js:37 function"},
{(const void*)w4468, "solid.js:77 function"},
{(const void*)w4591, "traffic.js:350 function"},
{(const void*)w4669, "rear.js:27 function"},
{(const void*)w4725, "crash.js:132 function"},
{(const void*)w4728, "crash.js:137 function"},
{(const void*)w4785, "radio.js:22 function"},
{(const void*)f4825, "builder.js:82 luck"},
{(const void*)w5072, "career.js:650 act2"},
{(const void*)w5204, "career.js:931 function"},
{(const void*)f5222, "shopcal.js:10 car3"},
{(const void*)w5294, "shoprudy.js:53 function"},
{(const void*)w5431, "shopollie.js:161 at"},
{(const void*)w5708, "shopshed.js:280 function"},
{(const void*)w5887, "shopdeal.js:27 function"},
{(const void*)f5902, "shopdeal.js:87 dx"},
{(const void*)w5930, "shopbig.js:15 at"},
{(const void*)f5937, "shopbig.js:29 cup2"}, {(const void*)w5937, "shopbig.js:29 cup2"},
{(const void*)f5953, "shopbig.js:50 party"},
{(const void*)w6101, "shim.js:2 createElement"},
{(const void*)w6142, "draw.js:41 fingerTime"},
{(const void*)w6159, "draw.js:96 label"},
{(const void*)w6240, "draw.js:257 Y"},
{(const void*)f6251, "draw.js:274 Y"},
{(const void*)w6269, "dials2.js:29 live"},
{(const void*)w6302, "dials2.js:110 function"},
{(const void*)w6372, "dials2.js:308 max"},
{(const void*)w6536, "dials.js:151 volt"},
{(const void*)w6711, "dials.js:486 constructor"},
{(const void*)w6755, "clocks.js:7 css"},
{(const void*)w6968, "roadshape.js:43 known"},
{(const void*)w7036, "flow.js:21 to"},
{(const void*)w7155, "germanyview.js:37 burg"},
{(const void*)w7222, "germanchurches.js:61 heartOf"},
{(const void*)w7248, "germanydom.js:43 function"},
{(const void*)w7260, "germanydom.js:58 function"},
{(const void*)f7338, "alpsview.js:85 veil4"},
{(const void*)f7340, "alpsview.js:90 hill2"},
{(const void*)w7354, "alpsview.js:128 woodpile"},
{(const void*)w7382, "alpsview.js:155 forester"},
{(const void*)w7474, "germanysights.js:161 function"},
{(const void*)w7482, "germanyland.js:6 port"},
{(const void*)w7530, "germanyland.js:67 sure"},
{(const void*)w7543, "germanyland.js:111 shade"},
{(const void*)w7614, "germanylittles.js:48 maytree"},
{(const void*)w7640, "germanylittles.js:94 lookout"},
{(const void*)w7689, "road.js:235 clock2"},
{(const void*)w7768, "roadfast.js:9 constructor"},
{(const void*)w7821, "roadclose.js:12 every"},
{(const void*)w7870, "roadsolid.js:47 function"},
{(const void*)w7891, "roadroom.js:38 function"},
{(const void*)w8025, "roadlife.js:4 P4"},
{(const void*)w8099, "figure.js:75 aim"},
{(const void*)f8342, "roadstop.js:48 P14"}, {(const void*)w8342, "roadstop.js:48 P14"},
{(const void*)w8453, "stationwild.js:5 function"},
{(const void*)w8474, "stationplays.js:11 P8"},
{(const void*)w8521, "stationplays.js:98 stop"},
{(const void*)g8558, "stationplays.js:118 function"}, {(const void*)w8558, "stationplays.js:118 function"},
{(const void*)w8602, "stationlife.js:72 now"},
{(const void*)w8702, "stationlife.js:186 function"},
{(const void*)w8735, "stationlife.js:223 at14"},
{(const void*)w8741, "stationlife.js:230 outside"},
{(const void*)w8874, "roadherd.js:69 herdsman"},
{(const void*)w8943, "carart.js:1213 make3"},
{(const void*)w9028, "shopthings.js:1 FIRES"},
{(const void*)w9063, "shopthings.js:1 lamp"},
{(const void*)w9147, "roadage.js:107 function"},
{(const void*)w9286, "weather.js:44 mmh"},
{(const void*)w9316, "weather.js:144 twisters"},
{(const void*)w9321, "weather.js:175 under"},
{(const void*)w9458, "weatherview.js:109 function"},
{(const void*)w9500, "shopthings.js:33 g"},
{(const void*)w9542, "shopthings.js:105 can"},
{(const void*)w9587, "shopwrecks.js:4 rest"},
{(const void*)w9608, "shopwrecks.js:71 function"},
{(const void*)w9694, "light.js:29 function"},
{(const void*)w9696, "light.js:32 sunFor"},
{(const void*)w9825, "alpssights.js:44 woodbridge"},
{(const void*)f9828, "alpssights.js:46 way3"},
{(const void*)f9884, "alpsvillage.js:18 X"}, {(const void*)w9884, "alpsvillage.js:18 X"},
{(const void*)w9970, "alpsregions.js:5 warm5"},
{(const void*)w9996, "alpsregions.js:44 function"},
{(const void*)f10185, "nevadaview.js:254 X"},
{(const void*)w10254, "nevadaland.js:9 flat2"},
{(const void*)w10259, "nevadaland.js:18 highland"},
{(const void*)w10293, "nevadaland.js:106 LIT3"},
{(const void*)w10306, "nevadaland.js:144 greatsOf"},
{(const void*)w10544, "nevadalittles.js:32 sailcart"},
{(const void*)w10614, "nevadalittles.js:126 bearbin"},
{(const void*)w10622, "nevadalittles.js:134 planepole"},
{(const void*)w10668, "nevadalittles.js:190 blowntire"},
{(const void*)f10766, "africaplants.js:16 h4"},
{(const void*)w10826, "africahouses.js:57 goats"},
{(const void*)w10897, "africalittles.js:67 donkeycart"},
{(const void*)f11003, "africaview.js:66 dome3"},
{(const void*)w11147, "asiaview.js:19 tube4"},
{(const void*)w11187, "asiaview.js:183 cone4"},
{(const void*)w11398, "asiaplaces.js:235 oxcart"},
{(const void*)w11443, "africaplaces.js:120 function"},
{(const void*)w11460, "africaplaces.js:140 hotsprings"},
{(const void*)w11491, "africaplaces.js:174 seaweed"},
{(const void*)w11612, "asiabazaar.js:9 buyers2"},
{(const void*)w11683, "asia.js:5 fair"},
{(const void*)w11727, "asia.js:150 function"},
{(const void*)w11731, "floridaview.js:12 small6"},
{(const void*)w11876, "floridaview.js:261 mailbox"},
{(const void*)w12035, "floridaplaces.js:224 function"},
{(const void*)w12161, "florida.js:51 function"},
{(const void*)w12182, "florida.js:88 species"},
{(const void*)w12219, "moonlock.js:37 reach4"},
{(const void*)w12231, "moonplace.js:28 hallAt"},
{(const void*)w12260, "moonstamp.js:33 kept"},
{(const void*)w12265, "moonstamp.js:54 slab"},
{(const void*)f12272, "moonstamp.js:58 r"},
{(const void*)f12274, "moonstamp.js:60 L3"},
{(const void*)w12369, "moontown.js:97 class"},
{(const void*)w12394, "mooncity.js:5 function"},
{(const void*)w12475, "moonlockview.js:9 lit4"},
{(const void*)w12541, "moonsights.js:37 mystery"},
{(const void*)w12733, "japankit.js:93 crown2"},
{(const void*)w12858, "japanplaces.js:33 koiriver"},
{(const void*)w12994, "japanlittles.js:81 function"},
{(const void*)w13036, "japanlittles.js:123 catsharbour"},
{(const void*)w13110, "japan.js:21 knolls2"},
{(const void*)w13157, "stamps.js:11 function"},
{(const void*)w13243, "rails.js:55 constructor"},
{(const void*)w13276, "bridges.js:8 function"},
{(const void*)w13358, "sites.js:119 crowdOn"},
{(const void*)w13439, "sites.js:254 function"},
{(const void*)w13472, "backs.js:8 asia"},
{(const void*)w13475, "backs.js:11 alps"},
{(const void*)w13476, "backs.js:12 japan"},
{(const void*)f13542, "moon.js:48 g"},
{(const void*)w13554, "moon.js:65 field"},
{(const void*)w13574, "moon.js:74 function"},
{(const void*)w13723, "moon.js:167 o"},
{(const void*)f13731, "moon.js:170 P14"},
{(const void*)w13741, "moon.js:186 constructor"},
{(const void*)w13816, "form3.js:100 function"},
{(const void*)w13864, "lineup.js:30 hold"},
{(const void*)w13931, "scene.js:10 mixc10"},
{(const void*)w13981, "scene.js:97 piece"},
{(const void*)w14017, "scene.js:117 function"},
{(const void*)w14094, "scene.js:179 function"},
{(const void*)f14190, "scene.js:296 foot8"},
{(const void*)w14252, "sky.js:73 bolt"},
{(const void*)w14278, "pen.js:36 function"},
{(const void*)w14456, "traffic.js:290 function"},
{(const void*)w14499, "traffic.js:370 first"},
{(const void*)w14512, "traffic.js:406 lamps"},
{(const void*)w14523, "traffic.js:424 lid"},
{(const void*)w14612, "traffic.js:580 back"},
{(const void*)f14762, "eight.js:631 tube7"},
{(const void*)w15005, "icons.js:402 front"},
{(const void*)w15008, "icons.js:441 draw"},
{(const void*)w15062, "cars3.js:159 draw"},
{(const void*)w15067, "cars3.js:200 dash"},
{(const void*)w15097, "cars2.js:3 lens2"},
{(const void*)w15230, "hoods.js:91 draw"},
{(const void*)w15291, "out.js:43 function"},
{(const void*)w15343, "mirror.js:12 function"},
{(const void*)w15438, "moonview.js:88 rooms"},
{(const void*)w15464, "yard.js:29 on13"},
{(const void*)w15518, "fall.js:17 function"},
{(const void*)w15555, "view.js:7 function"},
{(const void*)w15674, "room.js:39 function"},
{(const void*)w15678, "room.js:45 function"},
{(const void*)w15701, "young.js:3 crank"},
{(const void*)w15711, "young.js:63 door"},
{(const void*)w15870, "heat.js:35 chip"},
{(const void*)w16087, "crash.js:86 marks"},
{(const void*)w16097, "crash.js:109 smoke"},
{(const void*)w16111, "ride.js:8 constructor"},
{(const void*)w16171, "strip.js:41 map"},
{(const void*)w16212, "profile.js:3 all4"},
{(const void*)w16406, "crowd.js:302 mix"},
{(const void*)w16485, "surroundlife.js:83 function"},
{(const void*)w16493, "surroundlife.js:91 function"},
{(const void*)w16494, "surroundlife.js:92 function"},
{(const void*)w16504, "surroundlife.js:102 function"},
{(const void*)w16594, "surroundlife.js:197 function"},
{(const void*)w16626, "surroundlife.js:210 function"},
{(const void*)w16684, "surround.js:81 function"},
{(const void*)w16698, "surround.js:96 function"},
{(const void*)w16702, "surround.js:100 function"},
{(const void*)w16804, "surround.js:213 worth"},
{(const void*)w16825, "surround.js:235 function"},
{(const void*)w16853, "surround.js:286 function"},
{(const void*)w16909, "station.js:127 function"},
{(const void*)f16940, "station.js:162 F6"},
{(const void*)w17095, "announcer.js:111 duo"},
{(const void*)w17114, "announcer.js:128 function"},
{(const void*)f17155, "stage.js:117 nm"},
{(const void*)w17163, "stage.js:122 function"},
{(const void*)w17216, "venue.js:54 at"},
{(const void*)w17279, "venue.js:151 function"},
{(const void*)w17590, "story.js:116 lines"},
{(const void*)w17826, "career.js:14 r2"},
{(const void*)w17836, "career.js:21 between5"},
{(const void*)w18006, "career.js:485 ok"},
{(const void*)w18009, "career.js:485 text"},
{(const void*)w18108, "career.js:556 function"},
{(const void*)w18263, "career.js:956 base9"},
{(const void*)w18366, "career.js:1031 function"},
{(const void*)w18433, "careerrun.js:35 function"},
{(const void*)w18450, "careerrun.js:62 function"},
{(const void*)w18473, "careerrun.js:114 function"},
{(const void*)w18571, "shopmarta.js:36 function"},
{(const void*)w18572, "shopmarta.js:37 function"},
{(const void*)w18583, "shopmarta.js:42 function"},
{(const void*)w18675, "shopollie.js:41 cat2"},
{(const void*)w18677, "shopollie.js:43 function"},
{(const void*)w18747, "shopollie.js:138 side5"},
{(const void*)w18759, "shopollie.js:177 at"},
{(const void*)w18767, "shopollie.js:179 function"},
{(const void*)w18779, "shopollie.js:182 function"},
{(const void*)w19018, "shophome.js:144 function"},
{(const void*)w19093, "shopshed.js:94 function"},
{(const void*)w19107, "shopshed.js:102 wiper"},
{(const void*)w19154, "shopshed.js:213 function"},
{(const void*)w19186, "shopacts.js:169 function"},
{(const void*)w19258, "shoplife.js:35 function"},
{(const void*)w19269, "shoplife.js:37 function"},
{(const void*)w19325, "shoplife.js:57 function"},
{(const void*)w19562, "shopdeal.js:19 floor8"},
{(const void*)w19631, "shopbig.js:60 function"},
{(const void*)w19809, "firstevening.js:79 layout"},
{(const void*)w19844, "firstevening.js:161 lay"},
{(const void*)w19891, "tin.js:12 function"},
{(const void*)w20041, "weekcard.js:81 back"},
{(const void*)w20081, "weekcard.js:112 function"},
{(const void*)w20151, "weekcard.js:156 back"},
{(const void*)w20161, "weekcard.js:164 function"},
{(const void*)w20186, "weekcard.js:182 live"},
{(const void*)w20219, "weekcard.js:205 hold"},
{(const void*)w20257, "storyart.js:37 bunting"},
{(const void*)w20288, "storyart.js:68 back"},
{(const void*)w20408, "storyart.js:132 linenight"},
{(const void*)w20434, "storyart.js:142 function"},
{(const void*)w20468, "storyart.js:171 clockhand"},
{(const void*)w20475, "storyart.js:173 function"},
{(const void*)w20581, "storyart.js:211 function"},
{(const void*)w20585, "storyart.js:213 live"},
{(const void*)w20606, "storyart.js:219 function"},
{(const void*)w20728, "careerview.js:80 quiet"},
{(const void*)w20747, "careerview.js:112 function"},
{(const void*)w20749, "careerview.js:119 function"},
{(const void*)w20762, "careerview.js:140 function"},
{(const void*)w20813, "careerview.js:193 function"},
{(const void*)w20818, "careerview.js:197 function"},
{(const void*)w20883, "careerview.js:258 function"},
{(const void*)w20978, "main.js:220 press2"},
{(const void*)w20986, "main.js:226 owe"},
{(const void*)w21064, "main.js:296 phase"},
{(const void*)w21090, "main.js:306 showBuild"},
{(const void*)w21193, "main.js:411 function"},
{(const void*)w21205, "main.js:411 display"},
{(const void*)w21226, "main.js:441 function"},
{(const void*)w21260, "main.js:477 venue"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
