#include "game.hpp"
// function 13542
Value w122(const Call& c) { (void)c;     Value v_9468 = c[0]; 
return Value((num(v_9468) * 0.7));
}
// function 37682
Value w383(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11339 = num(c.fn->held_()[0]); Box* j_11341 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11344 = num(c.fn->held_()[2]);  Value e_11345 = c[0]; 
return ({ const Value t5854[] = {add(Value(seed2_11339), e_11345), j_11341->v, Value(k_11344)}; call(G.hash_268, undefined, t5854, uint32_t(3)); });
}
// puff 38033
Value f417(Value c2_11511, Value x_11512, Value y_11513, double r4_11514, Value col_11515, Value a2_11516, Value n3_11517) { Globals& G = *now_; if (missing(n3_11517)) n3_11517 = Value(0.0); 
if (truthy(G.list3_1021)) {
{
if (less(a2_11516, Value(0.004), 1)) {
(void)({ const Value t6071[] = {c2_11511, x_11512, y_11513, Value(r4_11514), col_11515, a2_11516, n3_11517}; call(G.ball_1025, undefined, t6071, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11516, Value(0.004), 1) || !(r4_11514 > 0.2))) {
return undefined;
}
const Value t6074 = listOf(({ const Value t6072 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6073[] = {Value(function(w418, "", 1, {col_11515}, 2))}; invoke(t6072, NM(16), SITE(3660), t6073, uint32_t(1)); }); })); Value p_11518 = element(t6074, 0.0); Value q2_11519 = element(t6074, 1.0); Value s2_11520 = element(t6074, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11514 < 1.6))) {
{
(void)({ const Value t6077 = glue({TX(218), p_11518, TX(1), q2_11519, TX(1), s2_11520, TX(1), ({ const Value t6075 = Value((num(a2_11516) * 0.8)); ({ const Value t6076[] = {Value(3.0)}; invoke(t6075, NM(437), SITE(3661), t6076, uint32_t(1)); }); }), TX(22)}); set(c2_11511, NM(27), t6077, SITE(3662)); t6077; });
(void)({ const Value t6078 = c2_11511; invoke(t6078, NM(119), SITE(3663), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = c2_11511; ({ const Value t6080[] = {x_11512, y_11513, Value(r4_11514), Value(0.0), Value((M_PI * 2.0))}; invoke(t6079, NM(275), SITE(3664), t6080, uint32_t(5)); }); });
(void)({ const Value t6081 = c2_11511; invoke(t6081, NM(204), SITE(3665), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11521 = ({ double t6084 = ({ double t6083 = ({ double t6082 = double(int32_t(u32(num(p_11518)) << (u32(18.0) & 31))); double(i32(t6082) | i32(double(int32_t(u32(num(q2_11519)) << (u32(10.0) & 31))))); }); double(i32(t6083) | i32(double(int32_t(u32(num(s2_11520)) << (u32(2.0) & 31))))); }); double(i32(t6084) | i32(Jmod((Jmod(num(n3_11517), 3.0) + 3.0), 3.0))); });
Value cv_11522 = ({ const Value t6085 = G.kept7_1017; ({ const Value t6086[] = {Value(k_11521)}; invoke(t6085, NM(75), SITE(3666), t6086, uint32_t(1)); }); });
if (({ Value t6087 = cv_11522; equal(t6087, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1017, NM(111), SITE(3667)), Value(72.0), 1)) {
(void)({ const Value t6088 = G.kept7_1017; invoke(t6088, NM(478), SITE(3668), nullptr, uint32_t(0)); });
}
(void)({ const Value t6089 = G.kept7_1017; ({ const Value t6090[] = {Value(k_11521), (cv_11522 = ({ const Value t6091[] = {p_11518, q2_11519, s2_11520, Value(Jmod((Jmod(num(n3_11517), 3.0) + 3.0), 3.0))}; call(G.make3_1020, undefined, t6091, uint32_t(4)); }))}; invoke(t6089, NM(76), SITE(3669), t6090, uint32_t(2)); }); });
}
}
if (!truthy(cv_11522)) {
return undefined;
}
Value al_11523 = get(c2_11511, NM(30), SITE(3670)); double R6_11524 = (r4_11514 * 1.25);
(void)({ const double t6092 = (num(al_11523) * Jmin(1.0, (num(a2_11516) * 1.5))); set(c2_11511, NM(30), Value(t6092), SITE(3671)); t6092; });
(void)({ const Value t6093 = c2_11511; ({ const Value t6094[] = {cv_11522, Value((num(x_11512) - R6_11524)), Value((num(y_11513) - R6_11524)), Value((R6_11524 * 2.0)), Value((R6_11524 * 2.0))}; invoke(t6093, NM(47), SITE(3672), t6094, uint32_t(5)); }); });
(void)({ const Value t6095 = al_11523; set(c2_11511, NM(30), t6095, SITE(3673)); t6095; });
return undefined;
}
// function 38771
Value w462(const Call& c) { (void)c;     Value v_11875 = c[0]; 
return Value(double(i32(num(v_11875)) | i32(0.0)));
}
// hall 43636
Value f568(Value K2_12840, Value P15_12841, Value a2_12842, double b_12843, double w_12844, double h4_12845, Value s2_12846, Value on14_12847) { Globals& G = *now_; 
if (less(get(P15_12841, NM(302), SITE(5389)), Value(2.0), 0)) {
return undefined;
}
const Value t8818 = K2_12840; needObject(t8818); Value L5_12848 = get(t8818, NM(207), SITE(5390)); Value c2_12849 = get(t8818, NM(186), SITE(5391)); Value G23_12851 = ({ const Value t8819 = c2_12849; ({ const Value t8820[] = {Value(0.0), ({ const Value t8821 = P15_12841; ({ const Value t8822[] = {Value((b_12843 + h4_12845))}; invoke(t8821, NM(485), SITE(5392), t8822, uint32_t(1)); }); }), Value(0.0), ({ const Value t8823 = P15_12841; ({ const Value t8824[] = {Value(b_12843)}; invoke(t8823, NM(485), SITE(5393), t8824, uint32_t(1)); }); })}; invoke(t8819, NM(301), SITE(5394), t8820, uint32_t(4)); }); });
(void)({ const Value t8825 = G23_12851; ({ const Value t8826[] = {Value(0.0), ({ const Value t8827 = K2_12840; ({ const Value t8828[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_12847)))}; invoke(t8827, NM(479), SITE(5395), t8828, uint32_t(2)); }); })}; invoke(t8825, NM(45), SITE(5396), t8826, uint32_t(2)); }); });
(void)({ const Value t8829 = G23_12851; ({ const Value t8830[] = {Value(0.35), ({ const Value t8831 = K2_12840; ({ const Value t8832[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_12847)))}; invoke(t8831, NM(479), SITE(5397), t8832, uint32_t(2)); }); })}; invoke(t8829, NM(45), SITE(5398), t8830, uint32_t(2)); }); });
(void)({ const Value t8833 = G23_12851; ({ const Value t8834[] = {Value(1.0), ({ const Value t8835 = K2_12840; ({ const Value t8836[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_12847)) + 0.06))}; invoke(t8835, NM(479), SITE(5399), t8836, uint32_t(2)); }); })}; invoke(t8833, NM(45), SITE(5400), t8834, uint32_t(2)); }); });
(void)({ const Value t8837 = G23_12851; set(c2_12849, NM(27), t8837, SITE(5401)); t8837; });
(void)({ const Value t8838 = c2_12849; invoke(t8838, NM(119), SITE(5402), nullptr, uint32_t(0)); });
(void)({ const Value t8839 = c2_12849; ({ const Value t8840[] = {({ const Value t8841 = P15_12841; ({ const Value t8842[] = {a2_12842}; invoke(t8841, NM(481), SITE(5403), t8842, uint32_t(1)); }); }), ({ const Value t8843 = P15_12841; ({ const Value t8844[] = {Value((b_12843 + h4_12845))}; invoke(t8843, NM(485), SITE(5404), t8844, uint32_t(1)); }); })}; invoke(t8839, NM(326), SITE(5405), t8840, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_12849; ({ const Value t8846[] = {({ const Value t8847 = P15_12841; ({ const Value t8848[] = {add(a2_12842, Value(w_12844))}; invoke(t8847, NM(481), SITE(5406), t8848, uint32_t(1)); }); }), ({ const Value t8849 = P15_12841; ({ const Value t8850[] = {Value((b_12843 + h4_12845))}; invoke(t8849, NM(485), SITE(5407), t8850, uint32_t(1)); }); })}; invoke(t8845, NM(276), SITE(5408), t8846, uint32_t(2)); }); });
(void)({ const Value t8851 = c2_12849; ({ const Value t8852[] = {({ const Value t8853 = P15_12841; ({ const Value t8854[] = {add(a2_12842, Value(w_12844))}; invoke(t8853, NM(481), SITE(5409), t8854, uint32_t(1)); }); }), ({ const Value t8855 = P15_12841; ({ const Value t8856[] = {Value(b_12843)}; invoke(t8855, NM(485), SITE(5410), t8856, uint32_t(1)); }); })}; invoke(t8851, NM(276), SITE(5411), t8852, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_12849; ({ const Value t8858[] = {({ const Value t8859 = P15_12841; ({ const Value t8860[] = {a2_12842}; invoke(t8859, NM(481), SITE(5412), t8860, uint32_t(1)); }); }), ({ const Value t8861 = P15_12841; ({ const Value t8862[] = {Value(b_12843)}; invoke(t8861, NM(485), SITE(5413), t8862, uint32_t(1)); }); })}; invoke(t8857, NM(276), SITE(5414), t8858, uint32_t(2)); }); });
(void)({ const Value t8863 = c2_12849; invoke(t8863, NM(277), SITE(5415), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_12849; invoke(t8864, NM(204), SITE(5416), nullptr, uint32_t(0)); });

{ Box* x_12868 = box(Value(1.4)); double e_12869 = 0.0;
for (bool t8865 = false;; t8865 = true) { if (t8865) { x_12868 = box(x_12868->v); (e_12869 = (e_12869 + 1.0));
(void)(x_12868->v = add(x_12868->v, Value(3.1)));
 } if (!less(x_12868->v, Value((w_12844 - 1.0)), 0)) break;
{
(void)({ double t8866 = (num(x_12868->v) - 0.5); f572(t8866, (h4_12845 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847); });
Value k_12870 = ({ const Value t8867[] = {s2_12846, Value(e_12869), Value(81.0)}; call(G.hash_268, undefined, t8867, uint32_t(3)); });
if (less(k_12870, Value(0.3), 0)) {
{
(void)({ double t8868 = (num(x_12868->v) - 0.55); f572(t8868, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847); });
(void)({ const Value t8869 = P15_12841; ({ const Value t8870[] = {listed({listed({listed({add(a2_12842, x_12868->v), Value(b_12843)}), listed({add(a2_12842, x_12868->v), Value((b_12843 + 2.3))})})}), f569(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_12840, L5_12848, on14_12847), Value(0.8)}; invoke(t8869, NM(210), SITE(5417), t8870, uint32_t(3)); }); });
}
} else {
if (less(k_12870, Value(0.52), 0)) {
{
(void)({ double t8871 = (num(x_12868->v) - 0.3); f572(t8871, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847); });
(void)({ const Value t8872 = P15_12841; ({ const Value t8873[] = {({ const Value t8874 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t8875[] = {Value(function(w574, "", 1, {a2_12842, Value(reinterpret_cast<uint64_t>(x_12868), 0), Value(b_12843)}, 2))}; invoke(t8874, NM(16), SITE(5418), t8875, uint32_t(1)); }); }), f569(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_12840, L5_12848, on14_12847), Value(false)}; invoke(t8872, NM(487), SITE(5419), t8873, uint32_t(3)); }); });
}
} else {
if (less(k_12870, Value(0.74), 0)) {
{
(void)({ const Value t8876 = P15_12841; ({ const Value t8877[] = {add(add(a2_12842, x_12868->v), Value(0.1)), Value((b_12843 + 1.36)), Value(0.13), f569(G.SKIN_1309, MISSING, K2_12840, L5_12848, on14_12847), Value(false)}; invoke(t8876, NM(349), SITE(5420), t8877, uint32_t(5)); }); });
(void)({ double t8878 = (num(x_12868->v) - 0.12); f572(t8878, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847); });
(void)({ double t8879 = (num(x_12868->v) - 1.0); f572(t8879, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847); });
}
} else {
if (less(k_12870, Value(0.88), 0)) {
(void)({ Value t8880 = x_12868->v; f573(num(t8880), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847); });
}
}
}
}
}
} }
return undefined;
}
// area6 45364
Value f582(Value l_12904, Value q2_12905, Value c2_12878, Value X_12888, Value Yb_12889, Value x_12874, Value m3_12876, Value y_12875) { 
(void)({ const Value t8991 = c2_12878; invoke(t8991, NM(119), SITE(5502), nullptr, uint32_t(0)); });
{ double i_12906 = 0.0;
for (; ({ double t8993 = i_12906; less(Value(t8993), lengthOf(l_12904, SITE(5503)), 0); }); (i_12906 = (i_12906 + 1.0))) {
(void)({ const Value t8994 = c2_12878; const Value t8995 = element(t8994, (truthy(i_12906) ? TX(257) : TX(258))); ({ const Value t8996[] = {f580(element(element(l_12904, i_12906), 0.0), x_12874, m3_12876), Value(f581(element(element(l_12904, i_12906), 1.0), y_12875, m3_12876))}; call(t8995, t8994, t8996, uint32_t(2)); }); });
} }
(void)({ const Value t8997 = c2_12878; invoke(t8997, NM(277), SITE(5504), nullptr, uint32_t(0)); });
(void)({ const Value t8998 = q2_12905; set(c2_12878, NM(27), t8998, SITE(5505)); t8998; });
(void)({ const Value t8999 = c2_12878; invoke(t8999, NM(204), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t9000 = c2_12878; invoke(t9000, NM(291), SITE(5507), nullptr, uint32_t(0)); });
return undefined;
}
// function 47491
Value w605(const Call& c) { Globals& G = *now_; (void)c;     Value i_13116 = c[0]; 
return ({ Value t9420 = G.CALM_1405; element(t9420, get(i_13116, NM(83), SITE(5761))); });
}
// function 47848
Value w651(const Call& c) { (void)c;   Box* a2_13424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13427 = c[0]; 
return Value((({ Value t10142 = add(a2_13424->v, Value(900.0)); less(t10142, element(t_13427, 0.0), 1); }) && ({ double t10143 = (num(a2_13424->v) - 900.0); less(Value(t10143), element(t_13427, 1.0), 0); })));
}
// set8 48007
Value f687(Value x_13536, Value z_13537, double e_13538, Value i_13539, Value was_13527, Value put7_13520, Value what_13521, Box* seed2_13153, Value out10_13519) { 
(void)({ const Value t10221 = was_13527; ({ const Value t10222[] = {x_13536}; invoke(t10221, NM(2), SITE(6251), t10222, uint32_t(1)); }); });
(void)({ const Value t10223[] = {TX(587), x_13536, made(SHAPE(94), {what_13521, z_13537, Value(std::floor((1000000.0 * num(f683(e_13538, i_13539, seed2_13153, out10_13519))))), TX(2)})}; call(put7_13520, undefined, t10223, uint32_t(3)); });
return undefined;
}
// sea 47625
Value f711(Value q2_13628, Box* REG_13156) { 
return f693(q2_13628, TX(618), REG_13156);
}
// function 47626
Value w714(const Call& c) { (void)c;   Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13631 = c[0]; 
return f693(q2_13631, TX(606), REG_13156);
}
// W9 48588
Value f811(double o0_14036, double h0_14037, Value o1_14038, double h1_14039, double h22_14040, double h32_14041, Value c2_14042, Value L5_13987, Value p_14032, Value out10_13988) { 
return ({ const Value t10855 = L5_13987; ({ const Value t10856[] = {f800(p_14032, Value(o0_14036), h0_14037, out10_13988), f800(p_14032, o1_14038, h1_14039, out10_13988), f800(p_14032, o1_14038, h22_14040, out10_13988), f800(p_14032, Value(o0_14036), h32_14041, out10_13988), c2_14042, Value(3.0)}; invoke(t10855, NM(767), SITE(6746), t10856, uint32_t(6)); }); });
}
// glasses 50543
Value f876(Value c2_14608, Value q2_14609, Value T6_14610, Value o_14611) { Globals& G = *now_; 
if (!truthy(({ const Value t11779[] = {q2_14609}; call(G.glazed_1644, undefined, t11779, uint32_t(1)); }))) {
return undefined;
}
const Value t11781 = listOf(({ const Value t11780 = get(q2_14609, NM(133), SITE(7473)); truthy(t11780) ? t11780 : listed({Value(0.0), Value(0.0)}); })); Value x_14612 = element(t11781, 0.0); Value y_14613 = element(t11781, 1.0); const Value t11783 = listOf(({ const Value t11782 = get(q2_14609, NM(394), SITE(7474)); truthy(t11782) ? t11782 : listed({Value(0.0), Value(0.0)}); })); Value a2_14614 = element(t11783, 0.0); Value b_14615 = element(t11783, 1.0); bool old3_14616 = less(get(q2_14609, NM(227), SITE(7475)), Value(2.2), 1); Value e_14617 = ({ const Value t11784[] = {Value(0.3), Value(((num(get(q2_14609, NM(166), SITE(7476))) - num(x_14612)) + 0.01))}; call(G.min_1625, undefined, t11784, uint32_t(2)); });
(void)({ const Value t11785 = c2_14608; invoke(t11785, NM(35), SITE(7477), nullptr, uint32_t(0)); });
(void)({ const Value t11786 = c2_14608; ({ const Value t11787[] = {get(q2_14609, NM(129), SITE(7478))}; invoke(t11786, NM(121), SITE(7479), t11787, uint32_t(1)); }); });
if (truthy(get(q2_14609, NM(133), SITE(7480)))) {
{
(void)({ const Value t11789 = ({ const Value t11788[] = {TX(675)}; call(T6_14610, undefined, t11788, uint32_t(1)); }); set(c2_14608, NM(27), t11789, SITE(7481)); t11789; });
(void)({ const Value t11790 = c2_14608; invoke(t11790, NM(119), SITE(7482), nullptr, uint32_t(0)); });
(void)({ const Value t11791 = c2_14608; ({ const Value t11792[] = {add(x_14612, e_14617), add(y_14613, Value(0.1))}; invoke(t11791, NM(326), SITE(7483), t11792, uint32_t(2)); }); });
(void)({ const Value t11793 = c2_14608; ({ const Value t11794[] = {Value((num(x_14612) - (old3_14616 ? 0.1 : 0.27))), add(y_14613, Value(0.085))}; invoke(t11793, NM(276), SITE(7484), t11794, uint32_t(2)); }); });
(void)({ const Value t11795 = c2_14608; ({ const Value t11796[] = {Value((num(x_14612) - (old3_14616 ? 0.1 : 0.16))), Value((num(y_14613) - 0.09))}; invoke(t11795, NM(276), SITE(7485), t11796, uint32_t(2)); }); });
(void)({ const Value t11797 = c2_14608; ({ const Value t11798[] = {add(x_14612, e_14617), Value((num(y_14613) - 0.1))}; invoke(t11797, NM(276), SITE(7486), t11798, uint32_t(2)); }); });
(void)({ const Value t11799 = c2_14608; invoke(t11799, NM(204), SITE(7487), nullptr, uint32_t(0)); });
(void)({ const Value t11801 = (truthy(get(o_14611, NM(489), SITE(7488))) ? TX(676) : ({ const Value t11800[] = {TX(677)}; call(T6_14610, undefined, t11800, uint32_t(1)); })); set(c2_14608, NM(27), t11801, SITE(7489)); t11801; });
(void)({ const Value t11802 = c2_14608; invoke(t11802, NM(119), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11803 = c2_14608; ({ const Value t11804[] = {add(x_14612, e_14617), add(y_14613, Value(0.075))}; invoke(t11803, NM(326), SITE(7491), t11804, uint32_t(2)); }); });
(void)({ const Value t11805 = c2_14608; ({ const Value t11806[] = {Value((num(x_14612) - (old3_14616 ? 0.07 : 0.2))), add(y_14613, Value(0.06))}; invoke(t11805, NM(276), SITE(7492), t11806, uint32_t(2)); }); });
(void)({ const Value t11807 = c2_14608; ({ const Value t11808[] = {Value((num(x_14612) - (old3_14616 ? 0.07 : 0.13))), Value((num(y_14613) - 0.062))}; invoke(t11807, NM(276), SITE(7493), t11808, uint32_t(2)); }); });
(void)({ const Value t11809 = c2_14608; ({ const Value t11810[] = {add(x_14612, e_14617), Value((num(y_14613) - 0.075))}; invoke(t11809, NM(276), SITE(7494), t11810, uint32_t(2)); }); });
(void)({ const Value t11811 = c2_14608; invoke(t11811, NM(204), SITE(7495), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14609, NM(394), SITE(7496)))) {
{
(void)({ const Value t11813 = ({ const Value t11812[] = {(truthy(get(o_14611, NM(392), SITE(7497))) ? TX(678) : TX(679))}; call(T6_14610, undefined, t11812, uint32_t(1)); }); set(c2_14608, NM(27), t11813, SITE(7498)); t11813; });
(void)({ const Value t11814 = c2_14608; ({ const Value t11815[] = {Value((num(a2_14614) - 0.1)), Value((num(b_14615) - 0.14)), Value((0.1 + (old3_14616 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11814, NM(46), SITE(7499), t11815, uint32_t(4)); }); });
(void)({ const Value t11817 = ({ const Value t11816[] = {TX(680)}; call(T6_14610, undefined, t11816, uint32_t(1)); }); set(c2_14608, NM(27), t11817, SITE(7500)); t11817; });
(void)({ const Value t11818 = c2_14608; ({ const Value t11819[] = {Value((num(a2_14614) - 0.1)), add(b_14615, Value(0.06)), Value((0.1 + (old3_14616 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11818, NM(46), SITE(7501), t11819, uint32_t(4)); }); });
}
}
(void)({ const Value t11820 = c2_14608; invoke(t11820, NM(40), SITE(7502), nullptr, uint32_t(0)); });
return undefined;
}
// Y 62872
Value w1255(const Call& c) { (void)c;   const Value PY_17037 = c.fn->held_()[0]; const Value i_17029 = c.fn->held_()[1]; const Value z_17043 = c.fn->held_()[2]; const double m3_17044 = num(c.fn->held_()[3]); const Value level2_17031 = c.fn->held_()[4]; const Value world_17033 = c.fn->held_()[5];  Value y_17046 = c[0]; Value t19309 = c[1]; if (t19309.undef()) t19309 = Value(0.0); Value x_17047 = t19309; 
return Value(({ Value t19311 = ({ const Value t19310[] = {f1252(add(get(i_17029, NM(103), SITE(12253)), x_17047), level2_17031, world_17033), z_17043}; call(PY_17037, undefined, t19310, uint32_t(2)); }); (num(t19311) - (num(y_17046) * m3_17044)); }));
}
// trace5 63607
Value f1288(Value z_17232, Value back6_17233, double n3_17215, Value XS_17214, Value c2_17202, Value PX_17207, Value PY_17208, Value world_17203) { 
{ double q2_17234 = 0.0;
for (; (q2_17234 <= n3_17215); (q2_17234 = (q2_17234 + 1.0))) {
{
Value X_17235 = element(XS_17214, (truthy(back6_17233) ? (n3_17215 - q2_17234) : q2_17234));
(void)({ const Value t19786 = c2_17202; ({ Arr* t19787 = array(1); spread(t19787, f1287(X_17235, ({ const Value t19788[] = {X_17235}; call(z_17232, undefined, t19788, uint32_t(1)); }), PX_17207, PY_17208, world_17203)); const Value t19787r = invoke(t19786, NM(276), SITE(12599), t19787->a, uint32_t(t19787->n)); keep(t19787); t19787r; }); });
}
} }
return undefined;
}
// function 64286
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17529 = c[0]; 
const Value t20747 = listOf(({ const Value t20746[] = {S44_17529, listed({TX(1123), TX(1130), TX(53)}), Value(2.0)}; call(G.group2_2157, undefined, t20746, uint32_t(3)); })); Value a2_17530 = element(t20747, 0.0); Value b_17531 = element(t20747, 1.0);
(void)(co_await Each{({ const Value t20748 = S44_17529; ({ const Value t20749[] = {({ const Value t20750 = a2_17530; ({ const Value t20751[] = {add(get(S44_17529, NM(7), SITE(13087)), Value(0.5)), get(S44_17529, NM(522), SITE(13088))}; invoke(t20750, NM(1136), SITE(13089), t20751, uint32_t(2)); }); }), ({ const Value t20752 = b_17531; ({ const Value t20753[] = {Value((num(get(S44_17529, NM(7), SITE(13090))) - 0.5)), get(S44_17529, NM(522), SITE(13091))}; invoke(t20752, NM(1136), SITE(13092), t20753, uint32_t(2)); }); })}; invoke(t20748, NM(292), SITE(13093), t20749, uint32_t(2)); }); })});
(void)({ const double t20754 = (-1.0); set(a2_17530, NM(370), Value(t20754), SITE(13094)); t20754; });
(void)({ const double t20755 = 1.0; set(b_17531, NM(370), Value(t20755), SITE(13095)); t20755; });
(void)({ const Value t20756 = S44_17529; ({ const Value t20757[] = {TX(1390), Value((-20.0)), a2_17530}; invoke(t20756, NM(1122), SITE(13096), t20757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20758 = S44_17529; ({ const Value t20759[] = {({ const Value t20760 = a2_17530; ({ const Value t20761[] = {TX(1394), Value(1.0), made(SHAPE(182), {TX(1152)})}; invoke(t20760, NM(1140), SITE(13097), t20761, uint32_t(3)); }); }), ({ const Value t20762 = b_17531; ({ const Value t20763[] = {TX(1394), Value(1.0), made(SHAPE(182), {TX(1152)})}; invoke(t20762, NM(1140), SITE(13098), t20763, uint32_t(3)); }); })}; invoke(t20758, NM(292), SITE(13099), t20759, uint32_t(2)); }); })});
{ double i_17532 = 0.0;
for (; (i_17532 < 4.0); (i_17532 = (i_17532 + 1.0))) {
{
(void)(co_await Each{({ const Value t20765 = S44_17529; ({ const Value t20766[] = {({ const Value t20767 = a2_17530; ({ const Value t20768[] = {(truthy(double(i32(i_17532) & i32(1.0))) ? TX(1183) : TX(1125)), ({ const Value t20769 = S44_17529; ({ const Value t20770[] = {Value(3.0), Value(6.0)}; invoke(t20769, NM(126), SITE(13100), t20770, uint32_t(2)); }); }), made(SHAPE(182), {TX(1152)})}; invoke(t20767, NM(1140), SITE(13101), t20768, uint32_t(3)); }); }), ({ const Value t20771 = b_17531; ({ const Value t20772[] = {(truthy(double(i32(i_17532) & i32(1.0))) ? TX(1125) : TX(635)), ({ const Value t20773 = S44_17529; ({ const Value t20774[] = {Value(3.0), Value(6.0)}; invoke(t20773, NM(126), SITE(13102), t20774, uint32_t(2)); }); }), made(SHAPE(182), {TX(1152)})}; invoke(t20771, NM(1140), SITE(13103), t20772, uint32_t(3)); }); })}; invoke(t20765, NM(292), SITE(13104), t20766, uint32_t(2)); }); })});
if (truthy(({ const Value t20775 = S44_17529; ({ const Value t20776[] = {Value(0.4)}; invoke(t20775, NM(124), SITE(13105), t20776, uint32_t(1)); }); }))) {
(void)({ const Value t20777 = S44_17529; ({ const Value t20778[] = {TX(1184), Value((-20.0)), a2_17530}; invoke(t20777, NM(1122), SITE(13106), t20778, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20779 = a2_17530; ({ const Value t20780[] = {TX(1125), Value(3.0), made(SHAPE(182), {TX(1152)})}; invoke(t20779, NM(1140), SITE(13107), t20780, uint32_t(3)); }); })});
(void)({ const Value t20781 = S44_17529; ({ const Value t20782[] = {TX(1395), Value((-20.0)), a2_17530}; invoke(t20781, NM(1122), SITE(13108), t20782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20783 = S44_17529; ({ const Value t20784[] = {({ const Value t20785 = a2_17530; ({ const Value t20786[] = {Value(1.0)}; invoke(t20785, NM(143), SITE(13109), t20786, uint32_t(1)); }); }), ({ const Value t20787 = b_17531; ({ const Value t20788[] = {Value((-1.0))}; invoke(t20787, NM(143), SITE(13110), t20788, uint32_t(1)); }); })}; invoke(t20783, NM(292), SITE(13111), t20784, uint32_t(2)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64335
Value w1365(const Call& c) { (void)c;     Value a2_17547 = c[0]; 
return ({ const Value t20869 = a2_17547; ({ const Value t20870[] = {Value(1.0)}; invoke(t20869, NM(143), SITE(13171), t20870, uint32_t(1)); }); });
}
// function 64564
Value w1413(const Call& c) { (void)c;   const Value S44_17638 = c.fn->held_()[0];  Value b_17641 = c[0]; Value i_17642 = c[1]; 
return ({ const Value t21378 = b_17641; ({ const Value t21379[] = {({ Value t21380 = add(get(S44_17638, NM(7), SITE(13507)), Value(0.8)); add(t21380, Value((num(i_17642) * 0.7))); }), get(S44_17638, NM(522), SITE(13508))}; invoke(t21378, NM(1136), SITE(13509), t21379, uint32_t(2)); }); });
}
// function 64930
Value w1476(const Call& c) { (void)c;     Value c2_17768 = c[0]; 
return Value(({ const double t22141 = 0.0; set(c2_17768, NM(1006), Value(t22141), SITE(14053)); t22141; }));
}
// function 64991
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17789 = c.fn->held_()[0]; const Value S44_17782 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22271 = d_17789; ({ const Value t22272[] = {add(element(get(S44_17782, NM(545), SITE(14147)), 1.0), Value(7.0)), get(d_17789, NM(522), SITE(14148)), made(SHAPE(271), {Value(0.9)})}; invoke(t22271, NM(1136), SITE(14149), t22272, uint32_t(3)); }); })});
(void)({ const bool t22273 = true; set(d_17789, NM(1144), Value(t22273), SITE(14150)); t22273; });
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65238
static Sleeper g1532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17883 = c[0]; 
Value a2_17884 = ({ const Value t22875 = S44_17883; ({ const Value t22876[] = {({ const Value t22877 = S44_17883; ({ const Value t22878[] = {TX(1123), made(SHAPE(302), {TX(1514), TX(1514), Value(1.0), Value(1.0), Value(6.0), TX(1515), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22877, NM(425), SITE(14542), t22878, uint32_t(2)); }); }), TX(13)}; invoke(t22875, NM(1138), SITE(14543), t22876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22879 = a2_17884; ({ const Value t22880[] = {get(S44_17883, NM(7), SITE(14544)), get(S44_17883, NM(522), SITE(14545))}; invoke(t22879, NM(1136), SITE(14546), t22880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22881 = a2_17884; ({ const Value t22882[] = {TX(1516), Value(6.0)}; invoke(t22881, NM(1140), SITE(14547), t22882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22883 = a2_17884; ({ const Value t22884[] = {TX(1368), Value(3.4)}; invoke(t22883, NM(1140), SITE(14548), t22884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22885 = a2_17884; ({ const Value t22886[] = {Value(1.0)}; invoke(t22885, NM(143), SITE(14549), t22886, uint32_t(1)); }); })});
co_return undefined;
}
Value w1532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65248
static Sleeper g1533(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17885 = c[0]; 
const Value t22890 = listOf(({ const Value t22887[] = {S44_17885, ({ const Value t22888 = S44_17885; ({ const Value t22889[] = {TX(53), TX(1346), TX(1123)}; invoke(t22888, NM(1137), SITE(14550), t22889, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2157, undefined, t22887, uint32_t(3)); })); Value a2_17886 = element(t22890, 0.0); Value b_17887 = element(t22890, 1.0);
(void)(co_await Each{({ const Value t22891 = S44_17885; ({ const Value t22892[] = {({ const Value t22893 = a2_17886; ({ const Value t22894[] = {add(get(S44_17885, NM(7), SITE(14551)), Value(0.5)), get(S44_17885, NM(522), SITE(14552))}; invoke(t22893, NM(1136), SITE(14553), t22894, uint32_t(2)); }); }), ({ const Value t22895 = b_17887; ({ const Value t22896[] = {Value((num(get(S44_17885, NM(7), SITE(14554))) - 0.5)), get(S44_17885, NM(522), SITE(14555))}; invoke(t22895, NM(1136), SITE(14556), t22896, uint32_t(2)); }); })}; invoke(t22891, NM(292), SITE(14557), t22892, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22897 = a2_17886; ({ const Value t22898[] = {TX(929), Value(2.4)}; invoke(t22897, NM(1140), SITE(14558), t22898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22899 = S44_17885; ({ const Value t22900[] = {({ const Value t22901 = a2_17886; ({ const Value t22902[] = {TX(1075), Value(5.0)}; invoke(t22901, NM(1140), SITE(14559), t22902, uint32_t(2)); }); }), ({ const Value t22903 = b_17887; ({ const Value t22904[] = {TX(637), Value(5.0)}; invoke(t22903, NM(1140), SITE(14560), t22904, uint32_t(2)); }); })}; invoke(t22899, NM(292), SITE(14561), t22900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22905 = S44_17885; ({ const Value t22906[] = {({ const Value t22907 = a2_17886; ({ const Value t22908[] = {TX(637), Value(2.0)}; invoke(t22907, NM(1140), SITE(14562), t22908, uint32_t(2)); }); }), ({ const Value t22909 = b_17887; ({ const Value t22910[] = {TX(1368), Value(1.7)}; invoke(t22909, NM(1140), SITE(14563), t22910, uint32_t(2)); }); })}; invoke(t22905, NM(292), SITE(14564), t22906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22911[] = {S44_17885, a2_17886, b_17887, Value(10.0)}; call(G.chat_7562, undefined, t22911, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22912 = S44_17885; ({ const Value t22913[] = {({ const Value t22914 = a2_17886; ({ const Value t22915[] = {Value(1.0)}; invoke(t22914, NM(143), SITE(14565), t22915, uint32_t(1)); }); }), ({ const Value t22916 = b_17887; ({ const Value t22917[] = {Value(1.0)}; invoke(t22916, NM(143), SITE(14566), t22917, uint32_t(1)); }); })}; invoke(t22912, NM(292), SITE(14567), t22913, uint32_t(2)); }); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66359
Value w1657(const Call& c) { (void)c;   const Value S44_18164 = c.fn->held_()[0];  Value a2_18170 = c[0]; Value i_18171 = c[1]; 
return ({ const Value t25299 = a2_18170; ({ const Value t25300[] = {({ Value t25301 = add(get(S44_18164, NM(7), SITE(16205)), Value(3.4)); add(t25301, Value((num(i_18171) * 0.8))); }), get(S44_18164, NM(522), SITE(16206))}; invoke(t25299, NM(1136), SITE(16207), t25300, uint32_t(2)); }); });
}
// function 66424
Value w1664(const Call& c) { (void)c;   const Value S44_18181 = c.fn->held_()[0];  Value m3_18188 = c[0]; Value i_18189 = c[1]; 
(void)({ const Value t25421 = TX(1036); set(m3_18188, NM(1161), t25421, SITE(16299)); t25421; });
(void)({ const double t25422 = 1.0; set(m3_18188, NM(1006), Value(t25422), SITE(16300)); t25422; });
if (less(i_18189, Value(3.0), 0)) {
{
(void)({ const double t25423 = (equal(i_18189, Value(1.0)) ? 2.35 : 1.0); set(m3_18188, NM(145), Value(t25423), SITE(16301)); t25423; });
(void)({ const Value t25424 = get(S44_18181, NM(522), SITE(16302)); set(m3_18188, NM(522), t25424, SITE(16303)); t25424; });
}
}
return undefined;
}
// function 66903
static Sleeper g1727(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18342 = c[0]; 
Value l_18343 = listed({({ const Value t26310 = S44_18342; ({ const Value t26311[] = {TX(1403), TX(13)}; invoke(t26310, NM(1138), SITE(16835), t26311, uint32_t(2)); }); }), ({ const Value t26312 = S44_18342; ({ const Value t26313[] = {TX(1172), TX(13)}; invoke(t26312, NM(1138), SITE(16836), t26313, uint32_t(2)); }); }), ({ const Value t26314 = S44_18342; ({ const Value t26315[] = {TX(1403), TX(13)}; invoke(t26314, NM(1138), SITE(16837), t26315, uint32_t(2)); }); })});
(void)({ const Value t26316 = S44_18342; ({ const Value t26317[] = {TX(1674), Value((-24.0)), element(l_18343, 0.0)}; invoke(t26316, NM(1122), SITE(16838), t26317, uint32_t(3)); }); });
{ double r4_18345 = 0.0;
for (; (r4_18345 < 5.0); (r4_18345 = (r4_18345 + 1.0))) {
{
Value at19_18346 = ({ Value t26321 = get(S44_18342, NM(7), SITE(16839)); add(t26321, ({ const Value t26319 = S44_18342; ({ const Value t26320[] = {Value((-2.5)), Value(2.5)}; invoke(t26319, NM(126), SITE(16840), t26320, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26322 = S44_18342; ({ Arr* t26323 = array(1); spread(t26323, ({ const Value t26324 = l_18343; ({ const Value t26325[] = {Value(function(w1728, "", 2, {at19_18346, S44_18342}, 2))}; invoke(t26324, NM(16), SITE(16841), t26325, uint32_t(1)); }); })); const Value t26323r = invoke(t26322, NM(292), SITE(16842), t26323->a, uint32_t(t26323->n)); keep(t26323); t26323r; }); })});
if (truthy(({ const Value t26326 = S44_18342; ({ const Value t26327[] = {Value(0.5)}; invoke(t26326, NM(124), SITE(16843), t26327, uint32_t(1)); }); }))) {
(void)({ const Value t26328 = S44_18342; ({ const Value t26329[] = {TX(1416), Value((-21.0)), element(l_18343, Jmod(r4_18345, 3.0))}; invoke(t26328, NM(1122), SITE(16844), t26329, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26330 = S44_18342; ({ const Value t26331[] = {({ const Value t26332 = element(l_18343, Jmod(r4_18345, 3.0)); ({ const Value t26333[] = {TX(1408), Value(1.4)}; invoke(t26332, NM(1140), SITE(16845), t26333, uint32_t(2)); }); }), ({ const Value t26334 = element(l_18343, Jmod((r4_18345 + 1.0), 3.0)); ({ const Value t26335[] = {TX(1183), Value(1.4)}; invoke(t26334, NM(1140), SITE(16846), t26335, uint32_t(2)); }); })}; invoke(t26330, NM(292), SITE(16847), t26331, uint32_t(2)); }); })});
}
} }
Value m3_18344 = ({ const Value t26336 = S44_18342; ({ const Value t26337[] = {TX(1346), TX(13)}; invoke(t26336, NM(1138), SITE(16848), t26337, uint32_t(2)); }); });
(void)({ const Value t26338 = TX(1417); set(m3_18344, NM(361), t26338, SITE(16849)); t26338; });
(void)({ const Value t26339 = m3_18344; ({ const Value t26340[] = {TX(1510), Value((-24.0))}; invoke(t26339, NM(1182), SITE(16850), t26340, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26341 = m3_18344; ({ const Value t26342[] = {Value((num(get(S44_18342, NM(7), SITE(16851))) - 4.0)), get(S44_18342, NM(522), SITE(16852))}; invoke(t26341, NM(1136), SITE(16853), t26342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26343 = m3_18344; ({ const Value t26344[] = {TX(1417), Value(1.6)}; invoke(t26343, NM(1140), SITE(16854), t26344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26345 = S44_18342; ({ Arr* t26346 = array(2); t26346->push(({ const Value t26347 = m3_18344; ({ const Value t26348[] = {Value((-1.0))}; invoke(t26347, NM(143), SITE(16855), t26348, uint32_t(1)); }); })); spread(t26346, ({ const Value t26349 = l_18343; ({ const Value t26350[] = {Value(function(w1729, "", 1, {}, 2))}; invoke(t26349, NM(16), SITE(16856), t26350, uint32_t(1)); }); })); const Value t26346r = invoke(t26345, NM(292), SITE(16857), t26346->a, uint32_t(t26346->n)); keep(t26346); t26346r; }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67496
Value w1784(const Call& c) { (void)c;   const Value l_18543 = c.fn->held_()[0]; const Value S44_18542 = c.fn->held_()[1];  Value a2_18544 = c[0]; Value i_18545 = c[1]; 
return ({ const Value t27561 = Value(function(w1785, "", 0, {a2_18544, i_18545, l_18543, S44_18542}, 0)); call(t27561, undefined, nullptr, uint32_t(0)); });
}
// function 67908
Value w1829(const Call& c) { (void)c;     Value q2_18676 = c[0]; 
return get(q2_18676, NM(862), SITE(18198));
}
// function 69424
Value w1890(const Call& c) { (void)c;   const Value S44_18852 = c.fn->held_()[0];  Value a2_18861 = c[0]; 
return ({ const Value t29533 = a2_18861; ({ const Value t29534[] = {({ const Value t29535 = S44_18852; ({ const Value t29536[] = {TX(1075), TX(1133), TX(929)}; invoke(t29535, NM(1137), SITE(18946), t29536, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t29533, NM(1140), SITE(18947), t29534, uint32_t(3)); }); });
}
// function 70845
Value w1936(const Call& c) { (void)c;      
return undefined;
}
// family 74191
Value f1997(Value seed2_19985, Value r4_19986, double i_19987, Value W9_19988, Value B14_19989) { Globals& G = *now_; if (missing(B14_19989)) B14_19989 = element(G.BUILD_2340, 0.0); 
Value key7_19990 = glue({seed2_19985, TX(115), get(r4_19986, NM(1291), SITE(20567)), TX(115), Value(i_19987), TX(115), Value(double(i32(num(W9_19988)) | i32(0.0)))});
Value old3_19991 = ({ const Value t32065 = G.FAM_2343; ({ const Value t32066[] = {key7_19990}; invoke(t32065, NM(75), SITE(20568), t32066, uint32_t(1)); }); });
if (truthy(old3_19991)) {
return old3_19991;
}
if (less(get(G.FAM_2343, NM(111), SITE(20569)), Value(300.0), 1)) {
(void)({ const Value t32067 = G.FAM_2343; invoke(t32067, NM(478), SITE(20570), nullptr, uint32_t(0)); });
}
Box* n3_19992 = box(Value(0.0));
Value l_19995 = Value(array()); bool cb_19996 = equal(get(r4_19986, NM(83), SITE(20571)), TX(1800)); double R6_19997 = (cb_19996 ? (num(W9_19988) * 0.5) : (num(W9_19988) * 0.5));
if (cb_19996) {
{ double e_20003 = 0.0; double m3_20004 = ((equal(B14_19989, element(G.BUILD_2340, 0.0)) || equal(B14_19989, element(G.BUILD_2340, 3.0))) ? (1.0 + double(i32(f1998(0.0, Value((num(get(B14_19989, NM(450), SITE(20572))) - 1.0)), seed2_19985, r4_19986, i_19987, n3_19992)) | i32(0.0))) : double(i32(f1998(0.0, get(B14_19989, NM(450), SITE(20573)), seed2_19985, r4_19986, i_19987, n3_19992)) | i32(0.0)));
for (; (e_20003 < m3_20004); (e_20003 = (e_20003 + 1.0))) {
{
double w_20005 = ({ double t32069 = f1998(4600.0, Value(8200.0), seed2_19985, r4_19986, i_19987, n3_19992); (t32069 * (1.0 - (0.22 * e_20003))); });
(void)({ const Value t32070 = l_19995; ({ const Value t32071[] = {listed({TX(1804), Value(({ double t32073 = (num(W9_19988) * num(get(B14_19989, NM(58), SITE(20574)))); (t32073 + (R6_19997 * ({ double t32072 = (0.55 + (0.38 * e_20003)); (t32072 + f1998((-0.06), Value(0.1), seed2_19985, r4_19986, i_19987, n3_19992)); }))); })), Value(f1998((-3000.0), Value(4000.0), seed2_19985, r4_19986, i_19987, n3_19992)), Value(w_20005), Value(({ double t32074 = f1998(0.62, Value(1.0), seed2_19985, r4_19986, i_19987, n3_19992); (t32074 * (1.0 - (0.16 * e_20003))); })), Value(f1998(850.0, Value(1000.0), seed2_19985, r4_19986, i_19987, n3_19992)), Value(0.9)})}; invoke(t32070, NM(2), SITE(20575), t32071, uint32_t(1)); }); });
}
} }
} else {
{ double e_20006 = 0.0; double m3_20007 = double(i32(f1998(0.0, Value(2.6), seed2_19985, r4_19986, i_19987, n3_19992)) | i32(0.0));
for (; (e_20006 < m3_20007); (e_20006 = (e_20006 + 1.0))) {
(void)({ const Value t32076 = l_19995; ({ const Value t32077[] = {listed({TX(1807), Value(({ double t32078 = (((f1998(0.0, Value(1.0), seed2_19985, r4_19986, i_19987, n3_19992) < 0.66) ? 1.0 : (-1.0)) * R6_19997); (t32078 * f1998(0.9, Value(2.1), seed2_19985, r4_19986, i_19987, n3_19992)); })), Value(f1998((-2500.0), Value(4000.0), seed2_19985, r4_19986, i_19987, n3_19992)), Value(f1999(1800.0, 4200.0, seed2_19985, r4_19986, i_19987, n3_19992)), Value(f1998(0.36, Value(0.5), seed2_19985, r4_19986, i_19987, n3_19992)), Value(f1998(980.0, Value(1080.0), seed2_19985, r4_19986, i_19987, n3_19992)), Value(0.86)})}; invoke(t32076, NM(2), SITE(20576), t32077, uint32_t(1)); }); });
} }
}
{ double e_20008 = 0.0; double m3_20009 = Jround((cb_19996 ? f1998(5.0, Value(11.0), seed2_19985, r4_19986, i_19987, n3_19992) : f1998(3.0, Value(7.0), seed2_19985, r4_19986, i_19987, n3_19992)));
for (; (e_20008 < m3_20009); (e_20008 = (e_20008 + 1.0))) {
{
double side8_20010 = ((f1998(0.0, Value(1.0), seed2_19985, r4_19986, i_19987, n3_19992) < 0.58) ? 1.0 : (-1.0)); double w_20011 = f1999((cb_19996 ? 900.0 : 480.0), (cb_19996 ? 5200.0 : 2600.0), seed2_19985, r4_19986, i_19987, n3_19992);
(void)({ const Value t32080 = l_19995; ({ const Value t32081[] = {listed({TX(1808), Value(({ double t32082 = (cb_19996 ? (num(W9_19988) * num(get(B14_19989, NM(58), SITE(20577)))) : 0.0); (t32082 + ((side8_20010 * R6_19997) * f1998((cb_19996 ? 0.5 : 0.8), Value((cb_19996 ? 1.9 : 3.0)), seed2_19985, r4_19986, i_19987, n3_19992))); })), Value(f1998((-5000.0), Value(5000.0), seed2_19985, r4_19986, i_19987, n3_19992)), Value(w_20011), Value(f1998(0.26, Value(0.42), seed2_19985, r4_19986, i_19987, n3_19992)), Value(f1998(980.0, Value(1150.0), seed2_19985, r4_19986, i_19987, n3_19992)), Value(f1998(0.5, Value(0.85), seed2_19985, r4_19986, i_19987, n3_19992))})}; invoke(t32080, NM(2), SITE(20578), t32081, uint32_t(1)); }); });
}
} }
Value kin5_19998 = made(SHAPE(382), {l_19995, ({ const Value t32083 = l_19995; ({ const Value t32084[] = {Value(function(w2000, "", 2, {}, 2)), Value((num(W9_19988) / 2.0))}; invoke(t32083, NM(132), SITE(20579), t32084, uint32_t(2)); }); })});
(void)({ const Value t32085 = G.FAM_2343; ({ const Value t32086[] = {key7_19990, kin5_19998}; invoke(t32085, NM(76), SITE(20580), t32086, uint32_t(2)); }); });
return kin5_19998;
}
// function 79306
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20721 = c.fn->held_()[0];  Value X_20748 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33679[] = {sd_20721, Value(1011.0), Value((num(X_20748) / 5.0))}; call(G.noise_269, undefined, t33679, uint32_t(3)); })))));
}
// function 80050
Value w2141(const Call& c) { (void)c;   const Value X_21142 = c.fn->held_()[0];  Value q2_21143 = c[0]; 
return Value((less(X_21142, get(q2_21143, NM(60), SITE(22068)), 3) && less(X_21142, get(q2_21143, NM(129), SITE(22069)), 0)));
}
// function 80386
Value w2204(const Call& c) { (void)c;     Value q2_21457 = c[0]; 
return Value((f2202(q2_21457) && f2200(q2_21457)));
}
// h5 83347
Value f2319(Value o_22807, Value world_22189, double n3_22761, Box* k2_22797, Box* q2_22796) { Globals& G = *now_; 
return ({ const Value t38153[] = {get(world_22189, NM(516), SITE(24413)), Value(((1752.0 + n3_22761) + (20.0 * num(k2_22797->v)))), add(Value((num(q2_22796->v) * 8.0)), o_22807)}; call(G.hash_268, undefined, t38153, uint32_t(3)); });
}
Value w2319(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; const double n3_22761 = num(c.fn->held_()[1]); Box* k2_22797 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22796 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2319(c[0], world_22189, n3_22761, k2_22797, q2_22796)); }
// function 83921
Value w2373(const Call& c) { (void)c;   const Value l_23192 = c.fn->held_()[0];  Value v2_23231 = c[0]; Value i_23232 = c[1]; 
return Value(({ double t38975 = (2.0 * num(v2_23231)); (t38975 - num(element(element(l_23192, 2.0), i_23232))); }));
}
// inBed 84168
Value f2393(double X_23372, Value z_23373, Box* land3_22205) { 
return ({ const Value t39345 = ({ const Value t39344 = get(land3_22205->v, NM(1503), SITE(25009)); truthy(t39344) ? t39344 : Value(array()); }); ({ const Value t39346[] = {Value(function(w2394, "", 1, {Value(X_23372), z_23373, Value(reinterpret_cast<uint64_t>(land3_22205), 0)}, 2))}; invoke(t39345, NM(73), SITE(25010), t39346, uint32_t(1)); }); });
}
// tone 85338
Value w2472(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23986 = c.fn->held_()[1]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22190 = c.fn->held_()[5]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23997 = c[0]; 
return ({ const Value t41197[] = {({ const Value t41198[] = {f2613(z_23986, ({ const Value t41199 = L5_22245->v; ({ const Value t41200[] = {v2_23997}; invoke(t41199, NM(193), SITE(26132), t41200, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(26133)), Value((0.35 * num(get(L5_22245->v, NM(65), SITE(26134)))))}; call(G.mixc3_2579, undefined, t41198, uint32_t(3)); })}; call(G.css2_2578, undefined, t41197, uint32_t(1)); });
}
// function 85698
Value w2489(const Call& c) { (void)c;   const double X_24121 = num(c.fn->held_()[0]);  Value i_24122 = c[0]; 
return Value(((equal(get(i_24122, NM(83), SITE(26296)), TX(486)) && less(Value(X_24121), get(i_24122, NM(103), SITE(26297)), 1)) && less(Value(X_24121), get(i_24122, NM(101), SITE(26298)), 0)));
}
// parked 86587
Value w2573(const Call& c) { (void)c;   const Value rested_22406 = c.fn->held_()[0]; const Value world_22189 = c.fn->held_()[1]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value a3_24646 = c[0]; Value b2_24647 = c[1]; 
return ({ const Value t43195 = f2451(a3_24646, b2_24647, Value(1.0), world_22189, land3_22205, L5_22245, white2_22239, here3_22215, bare6_22236, autumn2_22235, sunEl_22227, doy_22234); ({ const Value t43196[] = {Value(function(w2574, "", 1, {}, 2))}; invoke(t43195, NM(73), SITE(27314), t43196, uint32_t(1)); }); });
}
// PX 82286
Value f2592(Value X_24818, Value z_24819, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200) { 
return add(carX_22218->v, Value(({ double t43269 = ((num(X_24818) - num(s2_22210->v)) * num(f3_22208->v)); (t43269 / num(add(z_24819, dz_22200->v))); })));
}
Value w2592(const Call& c) { (void)c; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2592(c[0], c[1], carX_22218, s2_22210, f3_22208, dz_22200)); }
// function 82293
Value w2601(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24835 = c[0]; Value i_24836 = c[1]; 
return Value(Jmax(num(q2_24835), num(({ const Value t43291[] = {Value((num(get(i_24836, NM(101), SITE(27349))) - num(own9_22195->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43291, uint32_t(3)); }))));
}
// shoreFrom 82936
Value f2663(Value sea2_25043, double N8_25044, Value FAR__25045, Value edge9_25046, Value FAR17_22358) { if (missing(FAR__25045)) FAR__25045 = FAR17_22358; if (missing(edge9_25046)) edge9_25046 = null; 
double P16_25047 = 70.0;
Value d_25048 = Value(1000000000.0);
{ double i_25049 = (-P16_25047);
for (; (i_25049 < N8_25044); (i_25049 = (i_25049 + 1.0))) {
{
(void)(d_25048 = (truthy(({ const Value t43621[] = {Value(i_25049)}; call(sea2_25043, undefined, t43621, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43620 = d_25048; truthy(t43620) ? t43620 : Value(!truthy(edge9_25046)); })) ? add(d_25048, Value(1.0)) : ({ const Value t43619[] = {Value(i_25049), Value(1.0)}; call(edge9_25046, undefined, t43619, uint32_t(2)); }))));
if ((i_25049 >= 0.0)) {
(void)({ double t43623 = i_25049; ({ const Value t43622 = d_25048; put(FAR__25045, Value(t43623), t43622); t43622; }); });
}
}
} }
(void)(d_25048 = Value(1000000000.0));
{ double i_25050 = ((N8_25044 - 1.0) + P16_25047);
for (; (i_25050 >= 0.0); (i_25050 = (i_25050 - 1.0))) {
{
(void)(d_25048 = (truthy(({ const Value t43627[] = {Value(i_25050)}; call(sea2_25043, undefined, t43627, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43626 = d_25048; truthy(t43626) ? t43626 : Value(!truthy(edge9_25046)); })) ? add(d_25048, Value(1.0)) : ({ const Value t43625[] = {Value(i_25050), Value((-1.0))}; call(edge9_25046, undefined, t43625, uint32_t(2)); }))));
if (((i_25050 < N8_25044) && ({ Value t43628 = d_25048; less(t43628, element(FAR__25045, i_25050), 0); }))) {
(void)({ double t43630 = i_25050; ({ const Value t43629 = d_25048; put(FAR__25045, Value(t43630), t43629); t43629; }); });
}
}
} }
return undefined;
}
// function 87035
Value w2741(const Call& c) { (void)c;   const Value x_25370 = c.fn->held_()[0]; const double a2_25375 = num(c.fn->held_()[1]); const Value b_25376 = c.fn->held_()[2]; const Value w_25372 = c.fn->held_()[3];  Value q2_25473 = c[0]; 
return ({ Value t44181 = f2723(get(q2_25473, NM(103), SITE(28030)), x_25370, a2_25375, b_25376, w_25372); add(t44181, get(q2_25473, NM(1633), SITE(28031))); });
}
// door5 99713
Value f3025(double a2_27370, Value P15_27346, Value mat5_27348, Value col_27353) { 
return ({ const Value t48303 = P15_27346; ({ const Value t48304[] = {Value(a2_27370), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48305[] = {(f3022(col_27353) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27348, undefined, t48305, uint32_t(1)); })}; invoke(t48303, NM(488), SITE(30493), t48304, uint32_t(5)); }); });
}
// function 99944
Value w3051(const Call& c) { (void)c;   const Value c2_27546 = c.fn->held_()[0]; const Value x_27565 = c.fn->held_()[1]; const double m3_27566 = num(c.fn->held_()[2]); const Value PY_27558 = c.fn->held_()[3]; const Value base11_27567 = c.fn->held_()[4]; const double z_27561 = num(c.fn->held_()[5]);  const Value t48754 = listOf(c[0]); Value a2_27576 = element(t48754, 0.0); Value h4_27577 = element(t48754, 1.0); Value i_27578 = c[1]; 
return ({ const Value t48755 = c2_27546; const Value t48756 = element(t48755, (truthy(i_27578) ? TX(257) : TX(258))); ({ const Value t48757[] = {add(x_27565, Value(((num(a2_27576) * 1000.0) * m3_27566))), ({ const Value t48758[] = {add(base11_27567, Value(((num(h4_27577) - 1000.0) * 1.12))), Value(z_27561)}; call(PY_27558, undefined, t48758, uint32_t(2)); })}; call(t48756, t48755, t48757, uint32_t(2)); }); });
}
// stand3 100257
Value f3058(Value K2_27658, Value X_27659, Value z_27660, double i_27661, Value o_27662) { Globals& G = *now_; if (missing(o_27662)) o_27662 = Value(object()); 
double m3_27663 = ({ Value t48865 = get(K2_27658, NM(116), SITE(30862)); (num(t48865) / num(add(z_27660, get(K2_27658, NM(517), SITE(30863))))); }); Value y_27664 = ({ const Value t48872 = get(o_27662, NM(8), SITE(30864)); !t48872.none() ? t48872 : add(({ const Value t48866 = K2_27658; ({ const Value t48867[] = {(less(z_27660, Value(52.0), 0) ? ({ const Value t48868 = get(K2_27658, NM(515), SITE(30865)); ({ const Value t48869[] = {X_27659}; invoke(t48868, NM(42), SITE(30866), t48869, uint32_t(1)); }); }) : ({ const Value t48870 = get(K2_27658, NM(104), SITE(30867)); ({ const Value t48871[] = {X_27659, z_27660}; invoke(t48870, NM(81), SITE(30868), t48871, uint32_t(2)); }); })), z_27660}; invoke(t48866, NM(524), SITE(30869), t48867, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27665 = ({ const Value t48873 = K2_27658; ({ const Value t48874[] = {get(K2_27658, NM(49), SITE(30870)), Value((0.72 * (1.0 - num(({ const Value t48875 = K2_27658; ({ const Value t48876[] = {z_27660}; invoke(t48875, NM(519), SITE(30871), t48876, uint32_t(1)); }); })))))}; invoke(t48873, NM(479), SITE(30872), t48874, uint32_t(2)); }); }); Value P15_27666 = ({ const Value t48877[] = {K2_27658, ({ const Value t48878 = K2_27658; ({ const Value t48879[] = {X_27659, z_27660}; invoke(t48878, NM(523), SITE(30873), t48879, uint32_t(2)); }); }), y_27664, Value(m3_27663), ink2_27665, ({ const Value t48880 = get(o_27662, NM(370), SITE(30874)); truthy(t48880) ? t48880 : Value(1.0); })}; call(G.pen4_2849, undefined, t48877, uint32_t(6)); }); Value mat5_27667 = (less(z_27660, Value(100.0), 0) ? ({ const Value t48881[] = {K2_27658}; call(G.near5_2847, undefined, t48881, uint32_t(1)); }) : Value(function(w3059, "", 1, {K2_27658, z_27660}, 2))); Value r4_27668 = Value(function(w3060, "r4", 1, {Value(i_27661)}, 2)); Value L5_27669 = get(K2_27658, NM(207), SITE(30875)); Value area6_27670 = get(P15_27666, NM(487), SITE(30876));
(void)({ const Value t48882 = Value(function(w3061, "", 2, {area6_27670, P15_27666, Value(m3_27663)}, 2)); set(P15_27666, NM(487), t48882, SITE(30877)); t48882; });
double out10_27671 = (1.0 - num(({ const Value t48883 = L5_27669; ({ const Value t48884[] = {f3060(Value(90.0), i_27661), ({ const Value t48885 = get(o_27662, NM(629), SITE(30878)); !t48885.none() ? t48885 : Value((-3.0)); }), Value((num(({ const Value t48886 = get(o_27662, NM(629), SITE(30879)); !t48886.none() ? t48886 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48883, NM(220), SITE(30880), t48884, uint32_t(4)); }); }))); Value S44_27672 = made(SHAPE(526), {K2_27658, P15_27666, mat5_27667, r4_27668, X_27659, z_27660, Value(i_27661), Value(m3_27663), Value(out10_27671), get(L5_27669, NM(65), SITE(30881)), ink2_27665, ({ const Value t48887[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27667, undefined, t48887, uint32_t(1)); }), Value((m3_27663 > 4.5)), Value(function(w3062, "pick", 2, {r4_27668, Value(i_27661)}, 2))});
(void)({ const Value t48888 = Value(function(w3063, "", 1, {Value(out10_27671), K2_27658}, 2)); set(S44_27672, NM(233), t48888, SITE(30882)); t48888; });
(void)({ const Value t48889 = Value(function(w3064, "", 1, {K2_27658, Value(i_27661), o_27662, S44_27672, X_27659, z_27660}, 2)); set(S44_27672, NM(579), t48889, SITE(30883)); t48889; });
(void)({ const Value t48890 = Value(function(w3065, "", 2, {L5_27669, Value(out10_27671), P15_27666, K2_27658, Value(m3_27663)}, 2)); set(S44_27672, NM(1672), t48890, SITE(30884)); t48890; });
(void)({ const double t48891 = Jmax(1.0, (0.07 * m3_27663)); set(S44_27672, NM(407), Value(t48891), SITE(30885)); t48891; });
return S44_27672;
}
// function 100806
Value w3087(const Call& c) { (void)c;   const Value w_27822 = c.fn->held_()[0];  Value a2_27858 = c[0]; 
return listed({listed({Value((num(a2_27858) * num(w_27822))), Value(0.1)}), listed({Value((num(a2_27858) * num(w_27822))), Value(2.7)})});
}
// r4 101386
Value f3108(double n4_27991, double e_27992, Value o_27974) { Globals& G = *now_; if (missing(e_27992)) e_27992 = 0.0; 
return ({ const Value t49532[] = {get(o_27974, NM(516), SITE(31278)), Value(n4_27991), Value(e_27992)}; call(G.hash_268, undefined, t49532, uint32_t(3)); });
}
// seen4 101723
bool f3137(Value q2_28253, Value K2_28210, double W9_28232) { 
return (({ Value t50127 = element(q2_28253, 0.0); less(t50127, Value((num(get(get(K2_28210, NM(488), SITE(31618)), NM(7), SITE(31619))) - (W9_28232 * 1.5))), 1); }) && ({ Value t50128 = element(q2_28253, 0.0); less(t50128, add(get(K2_28210, NM(526), SITE(31620)), Value((W9_28232 * 1.5))), 0); }));
}
// r4 101774
Value f3140(double n3_28283, Value sd_28224, Value q2_28277, Box* e_28278) { Globals& G = *now_; 
return ({ const Value t50131[] = {sd_28224, Value((1930.0 + n3_28283)), element(q2_28277, 3.0), e_28278->v}; call(G.hash_268, undefined, t50131, uint32_t(4)); });
}
// r4 104086
Value f3210(Value n3_28932, Value world_28906, Box* i_28928) { Globals& G = *now_; 
return ({ const Value t51583[] = {get(world_28906, NM(516), SITE(32414)), add(Value(2400.0), n3_28932), i_28928->v}; call(G.hash_268, undefined, t51583, uint32_t(3)); });
}
Value w3210(const Call& c) { (void)c; const Value world_28906 = c.fn->held_()[0]; Box* i_28928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3210(c[0], world_28906, i_28928)); }
// at19 105492
Value f3234(Value X_29141, Value z_29142, Value PX_29134, Value PY_29135, Value H7_29138) { 
return listed({({ const Value t52064[] = {X_29141, z_29142}; call(PX_29134, undefined, t52064, uint32_t(2)); }), ({ const Value t52065[] = {H7_29138, z_29142}; call(PY_29135, undefined, t52065, uint32_t(2)); })});
}
// medinahouse 105733
Value f3255(Value K2_29351, Value P15_29352, Value r4_29353, Value mat5_29354, Value i_29355, Value W9_29356, Value X_29357) { Globals& G = *now_; 
const Value t52377 = K2_29351; needObject(t52377); Value L5_29358 = get(t52377, NM(207), SITE(32867)); Value w_29359 = add(W9_29356, Value(0.03)); double fl_29360 = (less(({ const Value t52379[] = {Value(1.0)}; call(r4_29353, undefined, t52379, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52378[] = {Value(1.0)}; call(r4_29353, undefined, t52378, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29361 = ((3.4 * fl_29360) + 0.4); Value wall6_29362 = ({ const Value t52380[] = {({ Value t52382 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52382, double(i32((num(({ const Value t52381[] = {Value(2.0)}; call(r4_29353, undefined, t52381, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29354, undefined, t52380, uint32_t(1)); }); Value wood5_29363 = ({ const Value t52383[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29354, undefined, t52383, uint32_t(1)); }); Value pale2_29364 = ({ const Value t52384[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29354, undefined, t52384, uint32_t(1)); }); bool big4_29365 = less(get(P15_29352, NM(302), SITE(32868)), Value(4.0), 1); Value q2_29366 = ({ Value t52386 = G.STRONG_3112; element(t52386, double(i32((num(({ const Value t52385[] = {Value(3.0)}; call(r4_29353, undefined, t52385, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29367 = (less(get(get(K2_29351, NM(268), SITE(32869)), NM(174), SITE(32870)), Value(8.0), 1) && less(get(get(K2_29351, NM(268), SITE(32871)), NM(174), SITE(32872)), Value(22.0), 0));
(void)({ const Value t52387 = P15_29352; ({ const Value t52388[] = {Value(0.0), Value(0.0), w_29359, Value(h4_29361), wall6_29362}; invoke(t52387, NM(488), SITE(32873), t52388, uint32_t(5)); }); });
{ double e_29369 = 0.0;
for (; ({ double t52390 = e_29369; (t52390 < ((num(w_29359) / 1.2) - 0.5)); }); (e_29369 = (e_29369 + 1.0))) {
(void)({ const Value t52391 = P15_29352; ({ const Value t52392[] = {listed({listed({Value(((e_29369 * 1.2) + 0.15)), Value(h4_29361)}), listed({Value(((e_29369 * 1.2) + 0.15)), Value((h4_29361 + 0.5))}), listed({Value(((e_29369 * 1.2) + 0.45)), Value((h4_29361 + 0.8))}), listed({Value(((e_29369 * 1.2) + 0.75)), Value((h4_29361 + 0.5))}), listed({Value(((e_29369 * 1.2) + 0.75)), Value(h4_29361)})}), wall6_29362}; invoke(t52391, NM(487), SITE(32874), t52392, uint32_t(2)); }); });
} }
double x_29368 = (num(w_29359) * (0.24 + (0.1 * num(({ const Value t52393[] = {Value(4.0)}; call(r4_29353, undefined, t52393, uint32_t(1)); })))));
(void)({ const Value t52394 = P15_29352; ({ const Value t52395[] = {Value((x_29368 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29364}; invoke(t52394, NM(488), SITE(32875), t52395, uint32_t(5)); }); });
(void)({ const Value t52396 = P15_29352; ({ const Value t52397[] = {listed({listed({Value((x_29368 - 0.7)), Value(0.0)}), listed({Value((x_29368 - 0.7)), Value(1.5)}), listed({Value((x_29368 - 1.0)), Value(2.5), Value(x_29368), Value(2.8)}), listed({Value((x_29368 + 1.0)), Value(2.5), Value((x_29368 + 0.7)), Value(1.5)}), listed({Value((x_29368 + 0.7)), Value(0.0)})}), ({ const Value t52398[] = {({ Value t52400 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52400, double(i32((num(({ const Value t52399[] = {Value(5.0)}; call(r4_29353, undefined, t52399, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29354, undefined, t52398, uint32_t(1)); })}; invoke(t52396, NM(722), SITE(32876), t52397, uint32_t(2)); }); });
if (less(({ const Value t52401[] = {Value(6.0)}; call(r4_29353, undefined, t52401, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29370 = (num(w_29359) * 0.5); double b_29371 = (num(w_29359) * 0.42);
(void)({ const Value t52402 = P15_29352; ({ const Value t52403[] = {Value(a2_29370), Value(0.0), Value(b_29371), Value(2.4), ({ const Value t52404 = K2_29351; ({ const Value t52405[] = {({ const Value t52406 = K2_29351; ({ const Value t52407[] = {({ const Value t52408 = L5_29358; ({ const Value t52409[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52408, NM(193), SITE(32877), t52409, uint32_t(1)); }); }), G.OIL_3313, Value(((0.8 * num(get(L5_29358, NM(65), SITE(32878)))) * (open11_29367 ? 1.0 : 0.1)))}; invoke(t52406, NM(480), SITE(32879), t52407, uint32_t(3)); }); })}; invoke(t52404, NM(479), SITE(32880), t52405, uint32_t(1)); }); })}; invoke(t52402, NM(488), SITE(32881), t52403, uint32_t(5)); }); });
(void)({ const Value t52410 = P15_29352; ({ const Value t52411[] = {listed({listed({Value((a2_29370 - 0.2)), Value(2.9)}), listed({Value(a2_29370), Value(3.1)}), listed({Value((a2_29370 + b_29371)), Value(3.1)}), listed({Value(((a2_29370 + b_29371) + 0.3)), Value(2.3)}), listed({Value((a2_29370 - 0.4)), Value(2.3)})}), ({ const Value t52412[] = {q2_29366}; call(mat5_29354, undefined, t52412, uint32_t(1)); })}; invoke(t52410, NM(487), SITE(32882), t52411, uint32_t(2)); }); });
if (open11_29367) {
{
double kind3_29372 = double(i32((num(({ const Value t52413[] = {Value(7.0)}; call(r4_29353, undefined, t52413, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29373 = 0.0;
for (; (e_29373 < 5.0); (e_29373 = (e_29373 + 1.0))) {
{
double g_29374 = ((a2_29370 + 0.3) + ((e_29373 * b_29371) / 5.4));
if ((kind3_29372 == 0.0)) {
{
(void)({ const Value t52415 = P15_29352; ({ const Value t52416[] = {Value(g_29374), Value(0.3), Value((b_29371 / 6.6)), Value(1.7), ({ const Value t52417[] = {({ Value t52418 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52418, Jmod(double(i32(num(add(Value(e_29373), i_29355))) & i32(255.0)), 5.0)); })}; call(mat5_29354, undefined, t52417, uint32_t(1)); })}; invoke(t52415, NM(488), SITE(32883), t52416, uint32_t(5)); }); });
if (big4_29365) {
(void)({ const Value t52419 = P15_29352; ({ const Value t52420[] = {listed({listed({listed({Value((g_29374 + 0.1)), Value(1.6)}), listed({Value((g_29374 + (b_29371 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29374 + 0.1)), Value(0.8)}), listed({Value((g_29374 + (b_29371 / 7.6))), Value(0.8)})})}), pale2_29364, Value(0.8)}; invoke(t52419, NM(210), SITE(32884), t52420, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29372 == 1.0)) {
{
(void)({ const Value t52421 = P15_29352; ({ const Value t52422[] = {Value((g_29374 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52423[] = {({ Value t52424 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52424, e_29373); })}; call(mat5_29354, undefined, t52423, uint32_t(1)); })}; invoke(t52421, NM(349), SITE(32885), t52422, uint32_t(4)); }); });
(void)({ const Value t52425 = P15_29352; ({ const Value t52426[] = {listed({listed({Value(g_29374), Value(0.5)}), listed({Value((g_29374 + 0.24)), Value(1.05)}), listed({Value((g_29374 + 0.5)), Value(0.5)})}), ({ const Value t52427[] = {({ Value t52428 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52428, e_29373); })}; call(mat5_29354, undefined, t52427, uint32_t(1)); }), Value(false)}; invoke(t52425, NM(487), SITE(32886), t52426, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52429 = P15_29352; ({ const Value t52430[] = {Value((g_29374 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29373) & i32(1.0))))), Value(0.24), ({ const Value t52431[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29354, undefined, t52431, uint32_t(1)); })}; invoke(t52429, NM(349), SITE(32887), t52430, uint32_t(4)); }); });
(void)({ const Value t52432 = P15_29352; ({ const Value t52433[] = {Value((g_29374 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52434[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29354, undefined, t52434, uint32_t(1)); })}; invoke(t52432, NM(349), SITE(32888), t52433, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52435[] = {Value(8.0)}; call(r4_29353, undefined, t52435, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52436 = K2_29351; ({ const Value t52437[] = {add(add(X_29357, Value(a2_29370)), Value((b_29371 * 0.4))), Value(60.0), ({ Obj* t52438 = object(4); copyInto(t52438, ({ const Value t52439 = K2_29351; ({ const Value t52440[] = {i_29355}; invoke(t52439, NM(578), SITE(32889), t52440, uint32_t(1)); }); })); t52438->put(NM(361), (less(({ const Value t52441[] = {Value(9.0)}; call(r4_29353, undefined, t52441, uint32_t(1)); }), Value(0.5), 0) ? TX(1324) : TX(509))); t52438->put(NM(818), TX(1388)); t52438->put(NM(370), Value((less(({ const Value t52442[] = {Value(10.0)}; call(r4_29353, undefined, t52442, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52438}; })}; invoke(t52436, NM(579), SITE(32890), t52437, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29375 = 1.0;
for (; (f3_29375 < fl_29360); (f3_29375 = (f3_29375 + 1.0))) {
(void)({ const Value t52444[] = {K2_29351, P15_29352, Value(0.5), Value((num(w_29359) - 1.0)), Value(((3.4 * f3_29375) + 0.7)), Value(2.0), Value(1.3), r4_29353, Value((20.0 + (f3_29375 * 3.0))), ({ const Value t52445[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29354, undefined, t52445, uint32_t(1)); }), Value((f3_29375 == 1.0))}; call(G.wins_3333, undefined, t52444, uint32_t(11)); });
} }
if (less(get(L5_29358, NM(65), SITE(32891)), Value(0.01), 1)) {
(void)({ const Value t52446[] = {K2_29351, P15_29352, listed({listed({Value(x_29368), Value(3.2)})}), G.OIL_3313, Value(1.0), Value(2.2)}; call(G.lampRow_3258, undefined, t52446, uint32_t(6)); });
}
return undefined;
}
Value w3255(const Call& c) { (void)c;  return Value(f3255(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112224
Value w3355(const Call& c) { (void)c;   const Value c2_30251 = c.fn->held_()[0];   
return ({ const Value t54345 = c2_30251; invoke(t54345, NM(204), SITE(33982), nullptr, uint32_t(0)); });
}
// r4 114242
Value f3386(double n4_30620, Value sd_30610, Value b_30609) { Globals& G = *now_; 
return ({ const Value t55258[] = {sd_30610, Value((2740.0 + n4_30620)), b_30609}; call(G.hash_268, undefined, t55258, uint32_t(3)); });
}
// function 115490
Value w3402(const Call& c) { (void)c;   const Value q2_30707 = c.fn->held_()[0];  Value o_30760 = c[0]; 
return Value(((!truthy(get(o_30760, NM(757), SITE(34769))) && ({ Value t55786 = get(o_30760, NM(103), SITE(34770)); less(t55786, Value((num(get(q2_30707, NM(60), SITE(34771))) - 260.0)), 1); })) && ({ Value t55787 = get(o_30760, NM(103), SITE(34772)); less(t55787, add(get(q2_30707, NM(129), SITE(34773)), Value(260.0)), 0); })));
}
// function 117072
Value w3435(const Call& c) { (void)c;     Value v2_30981 = c[0]; 
return Value((num(v2_30981) * 0.7));
}
// one11 117167
double f3442(double e_31019, Value Q6_31003, Value z_31004, Value o_31005) { Globals& G = *now_; 
return double(i32(({ Value t56168 = ({ const Value t56166[] = {get(Q6_31003, NM(516), SITE(35055)), Value(7122.0), Value(double(i32(num(z_31004)) | i32(0.0))), Value(e_31019)}; call(G.hash_268, undefined, t56166, uint32_t(4)); }); (num(t56168) * num(({ const Value t56167 = get(o_31005, NM(51), SITE(35056)); truthy(t56167) ? t56167 : Value(9.0); }))); })) | i32(0.0));
}
// pond 118708
Value f3607(Value K2_32101, Value Q6_32102, Value z_32103) { Globals& G = *now_; 
double X_32104 = ({ Value t58816 = get(get(Q6_32102, NM(473), SITE(36663)), NM(331), SITE(36664)); (num(t58816) - (num(get(get(Q6_32102, NM(473), SITE(36665)), NM(329), SITE(36666))) * 0.3)); });
if (truthy(get(K2_32101, NM(1728), SITE(36667)))) {
{
(void)({ const Value t58817 = K2_32101; ({ const Value t58818[] = {TX(2347), made(SHAPE(577), {Value(X_32104), z_32103, Value(150.0)})}; invoke(t58817, NM(1728), SITE(36668), t58818, uint32_t(2)); }); });
return undefined;
}
}
double m3_32105 = ({ Value t58819 = get(K2_32101, NM(116), SITE(36669)); (num(t58819) / num(add(z_32103, get(K2_32101, NM(517), SITE(36670))))); }); double w_32106 = 150.0; Value x_32107 = ({ const Value t58820 = K2_32101; ({ const Value t58821[] = {Value(X_32104), z_32103}; invoke(t58820, NM(523), SITE(36671), t58821, uint32_t(2)); }); }); Value y_32108 = ({ const Value t58822 = K2_32101; ({ const Value t58823[] = {({ const Value t58824 = Q6_32102; ({ const Value t58825[] = {Value(X_32104)}; invoke(t58824, NM(611), SITE(36672), t58825, uint32_t(1)); }); }), z_32103}; invoke(t58822, NM(524), SITE(36673), t58823, uint32_t(2)); }); });
if ((less(x_32107, Value((num(get(get(K2_32101, NM(488), SITE(36674)), NM(7), SITE(36675))) - (w_32106 * m3_32105))), 0) || less(x_32107, add(get(K2_32101, NM(526), SITE(36676)), Value((w_32106 * m3_32105))), 1))) {
return undefined;
}
(void)({ const Value t58826 = get(K2_32101, NM(186), SITE(36677)); invoke(t58826, NM(119), SITE(36678), nullptr, uint32_t(0)); });
(void)({ const Value t58827 = get(K2_32101, NM(186), SITE(36679)); ({ const Value t58828[] = {x_32107, add(y_32108, Value((3.0 * m3_32105))), Value((w_32106 * m3_32105)), Value(Jmax(2.0, (9.0 * m3_32105))), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t58827, NM(324), SITE(36680), t58828, uint32_t(7)); }); });
(void)({ Value t58836 = get(K2_32101, NM(186), SITE(36685)); ({ const Value t58835 = ({ const Value t58829 = K2_32101; ({ const Value t58830[] = {({ const Value t58831 = K2_32101; ({ const Value t58832[] = {({ const Value t58833 = get(K2_32101, NM(207), SITE(36681)); ({ const Value t58834[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58833, NM(193), SITE(36682), t58834, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58831, NM(480), SITE(36683), t58832, uint32_t(3)); }); })}; invoke(t58829, NM(479), SITE(36684), t58830, uint32_t(1)); }); }); set(t58836, NM(27), t58835, SITE(36686)); t58835; }); });
(void)({ const Value t58837 = get(K2_32101, NM(186), SITE(36687)); invoke(t58837, NM(204), SITE(36688), nullptr, uint32_t(0)); });
return undefined;
}
// PX 118770
Value w3621(const Call& c) { (void)c;     Value X_32153 = c[0]; 
return X_32153;
}
// tone 119861
Value w3691(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32730 = c.fn->held_()[0];  Value v_32734 = c[0]; 
return ({ const Value t60130[] = {K2_32730, ({ const Value t60131[] = {v_32734}; call(G.hexa_3796, undefined, t60131, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3781, undefined, t60130, uint32_t(3)); });
}
// rim4 122604
double f3772(Value r4_33327, Value far8_33301) { Globals& G = *now_; 
return ({ double t61361 = ({ Value t61359 = ({ Value t61357 = ({ const Value t61356[] = {r4_33327}; call(G.high2_3971, undefined, t61356, uint32_t(1)); }); add(t61357, Value(((less(r4_33327, Value((-0.4)), 1) && less(r4_33327, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33327) * 21.0))) - 60.0) : 0.0))); }); (num(t61359) - ({ double t61358 = ((less(r4_33327, Value(1.9), 1) && less(r4_33327, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33327) - 1.9) / 1.3) * M_PI))) : 0.0); (t61358 * (truthy(far8_33301) ? 0.0 : 1.0)); })); }); (t61361 + ((std::fabs(num(r4_33327)) > 0.5) ? (26.0 * num(({ const Value t61360[] = {Value(5.0), Value(3.0), Value((num(r4_33327) * 3.1))}; call(G.noise_269, undefined, t61360, uint32_t(3)); }))) : 0.0)); });
}
// pencil_ 123505
Value f3849(Value K2_33982, Value P15_33983, Value a2_33984, Value w_33985, Value s2_33986, Value X_33987, Value o_33988) { Globals& G = *now_; if (missing(o_33988)) o_33988 = Value(object()); 
const Value t62832 = K2_33982; needObject(t62832); Value L5_33989 = get(t62832, NM(207), SITE(39076)); Value f3_33990 = ({ const Value t62833[] = {K2_33982}; call(G.near6_3195, undefined, t62833, uint32_t(1)); }); Value neon_33992 = ({ const Value t62834 = get(o_33988, NM(837), SITE(39077)); !t62834.none() ? t62834 : Value(1.0); }); Value fl_33993 = ({ const Value t62835 = get(o_33988, NM(503), SITE(39078)); truthy(t62835) ? t62835 : Value((5.0 + double(i32((num(f3850(1.0, s2_33986)) * 6.0)) | i32(0.0)))); }); double h4_33994 = 3.25; double g_33995 = 3.7; double top3_33996 = (g_33995 + (num(fl_33993) * h4_33994)); Value ti_33997 = ({ Value t62836 = G.TILE4_4005; element(t62836, double(i32((num(f3850(2.0, s2_33986)) * 8.0)) | i32(0.0))); }); Value wall6_33998 = ({ const Value t62837[] = {ti_33997}; call(f3_33990, undefined, t62837, uint32_t(1)); }); Value kind3_33999 = f3850(3.0, s2_33986); Value on14_34000 = ({ const Value t62838[] = {K2_33982}; call(G.signOn_3984, undefined, t62838, uint32_t(1)); }); bool big4_34001 = less(get(P15_33983, NM(302), SITE(39079)), Value(5.0), 1); Value Z7_34002 = ({ const Value t62839 = get(o_33988, NM(883), SITE(39080)); truthy(t62839) ? t62839 : Value(G.FZ_3981); });
(void)({ const Value t62840[] = {K2_33982, P15_33983, X_33987, a2_33984, w_33985, Value(top3_33996), Z7_34002, Value(11.0), ({ const Value t62841[] = {({ const Value t62842 = ti_33997; ({ const Value t62843[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t62842, NM(16), SITE(39081), t62843, uint32_t(1)); }); })}; call(f3_33990, undefined, t62841, uint32_t(1)); })}; call(G.flank2_3989, undefined, t62840, uint32_t(9)); });
(void)({ const Value t62844 = P15_33983; ({ const Value t62845[] = {a2_33984, Value(0.0), w_33985, Value(top3_33996), wall6_33998}; invoke(t62844, NM(488), SITE(39082), t62845, uint32_t(5)); }); });
bool left_34003 = less(f3850(4.0, s2_33986), Value(0.5), 0); double SW_34004 = (truthy(neon_33992) ? (1.15 + (0.35 * num(f3850(5.0, s2_33986)))) : 0.0); Value wa_34005 = add(a2_33984, Value((left_34003 ? (SW_34004 + 0.15) : 0.3))); double ww_34006 = ((num(w_33985) - SW_34004) - 0.5);
if (less(kind3_33999, Value(0.38), 0)) {
(void)({ const Value t62846[] = {K2_33982, P15_33983, wa_34005, Value(g_33995), Value(ww_34006), Value((num(fl_33993) * h4_33994)), Value(Jmax(2.0, double(i32((ww_34006 / 1.7)) | i32(0.0)))), fl_33993, s2_33986, made(SHAPE(616), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3935, undefined, t62846, uint32_t(10)); });
} else {
if (less(kind3_33999, Value(0.7), 0)) {
{
(void)({ const Value t62847[] = {K2_33982, P15_33983, wa_34005, Value(g_33995), Value(ww_34006), Value((num(fl_33993) * h4_33994)), Value(Jmax(2.0, double(i32((ww_34006 / 1.4)) | i32(0.0)))), fl_33993, s2_33986, made(SHAPE(616), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3935, undefined, t62847, uint32_t(10)); });
{ double e_34010 = 0.0;
for (; less(Value(e_34010), fl_33993, 0); (e_34010 = (e_34010 + 1.0))) {
if (({ Value t62850 = ({ const Value t62849[] = {s2_33986, Value(e_34010), Value(40.0)}; call(G.hash_268, undefined, t62849, uint32_t(3)); }); less(t62850, Value((0.3 + (0.6 * num(neon_33992)))), 0); })) {
{
Value q2_34011 = ({ Value t62852 = G.BAND_3915; element(t62852, double(i32((num(({ const Value t62851[] = {s2_33986, Value(e_34010), Value(41.0)}; call(G.hash_268, undefined, t62851, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62853[] = {K2_33982, P15_33983, wa_34005, Value(((g_33995 + (e_34010 * h4_33994)) + 2.12)), Value(ww_34006), Value(0.92), ({ const Value t62854[] = {get(G.WORD_3925, NM(175), SITE(39083)), ({ const Value t62855[] = {s2_33986, Value(e_34010), Value(42.0)}; call(G.hash_268, undefined, t62855, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62854, uint32_t(2)); }), q2_34011, made(SHAPE(617), {Value((num(on14_34000) * (0.6 + (0.4 * num(({ const Value t62856[] = {s2_33986, Value(e_34010), Value(43.0)}; call(G.hash_268, undefined, t62856, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3934, undefined, t62853, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33999, Value(0.86), 0)) {
{
(void)({ const Value t62857 = P15_33983; ({ const Value t62858[] = {wa_34005, Value(g_33995), Value(ww_34006), Value(((num(fl_33993) * h4_33994) - 0.4)), ({ const Value t62859 = K2_33982; ({ const Value t62860[] = {({ const Value t62861 = K2_33982; ({ const Value t62862[] = {({ const Value t62863 = K2_33982; ({ const Value t62864[] = {({ const Value t62865 = L5_33989; ({ const Value t62866[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62865, NM(193), SITE(39084), t62866, uint32_t(1)); }); }), get(L5_33989, NM(506), SITE(39085)), Value(0.34)}; invoke(t62863, NM(480), SITE(39086), t62864, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62867[] = {K2_33982}; call(G.eve3_3928, undefined, t62867, uint32_t(1)); }))))}; invoke(t62861, NM(480), SITE(39087), t62862, uint32_t(3)); }); })}; invoke(t62859, NM(479), SITE(39088), t62860, uint32_t(1)); }); })}; invoke(t62857, NM(488), SITE(39089), t62858, uint32_t(5)); }); });
(void)({ const Value t62868[] = {K2_33982, P15_33983, wa_34005, Value(g_33995), Value(ww_34006), Value((num(fl_33993) * h4_33994)), Value(Jmax(3.0, double(i32((ww_34006 / 1.2)) | i32(0.0)))), fl_33993, s2_33986, made(SHAPE(618), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3935, undefined, t62868, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62869[] = {K2_33982, P15_33983, wa_34005, Value(g_33995), Value((ww_34006 * 0.55)), Value((num(fl_33993) * h4_33994)), Value(2.0), fl_33993, s2_33986, made(SHAPE(619), {Value(0.6), Value(0.46)})}; call(G.panes4_3935, undefined, t62869, uint32_t(10)); });
Value l_34012 = Value(array());
{ double e_34013 = 0.0;
for (; less(Value(e_34013), fl_33993, 0); (e_34013 = (e_34013 + 1.0))) {
{
Value x02_34014 = add(wa_34005, Value((ww_34006 * 0.62))); Value x12_34015 = add(wa_34005, Value(ww_34006)); double y_34016 = (g_33995 + (e_34013 * h4_33994));
(void)({ const Value t62871 = l_34012; ({ const Value t62872[] = {listed({listed({(truthy(double(i32(e_34013) & i32(1.0))) ? x12_34015 : x02_34014), Value(y_34016)}), listed({(truthy(double(i32(e_34013) & i32(1.0))) ? x02_34014 : x12_34015), Value((y_34016 + h4_33994))})}), listed({listed({x02_34014, Value(y_34016)}), listed({x12_34015, Value(y_34016)})})}; invoke(t62871, NM(2), SITE(39090), t62872, uint32_t(2)); }); });
}
} }
(void)({ const Value t62873 = P15_33983; ({ const Value t62874[] = {l_34012, ({ const Value t62875[] = {({ const Value t62876 = ti_33997; ({ const Value t62877[] = {Value(function(w3852, "", 1, {}, 2))}; invoke(t62876, NM(16), SITE(39091), t62877, uint32_t(1)); }); })}; call(f3_33990, undefined, t62875, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33983, NM(302), SITE(39092))))))}; invoke(t62873, NM(210), SITE(39093), t62874, uint32_t(3)); }); });
}
}
}
}
if ((big4_34001 && less(f3850(6.0, s2_33986), Value(0.6), 0))) {
{
Value l_34018 = Value(array());
{ double e_34019 = 1.0;
for (; less(Value(e_34019), fl_33993, 0); (e_34019 = (e_34019 + 1.0))) {
if (less(({ const Value t62879[] = {s2_33986, Value(e_34019), Value(50.0)}; call(G.hash_268, undefined, t62879, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62880 = l_34018; ({ const Value t62881[] = {listed({add(wa_34005, Value((ww_34006 * 0.86))), Value(((g_33995 + (e_34019 * h4_33994)) + 0.12))})}; invoke(t62880, NM(2), SITE(39094), t62881, uint32_t(1)); }); });
}
} }
for (Walk t62882(l_34018); t62882.next();) { const Value t62883 = listOf(t62882.now()); Value x_34020 = element(t62883, 0.0); Value y_34021 = element(t62883, 1.0);
(void)({ const Value t62884 = P15_33983; ({ const Value t62885[] = {x_34020, y_34021, Value(0.8), Value(0.56), ({ const Value t62886[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33990, undefined, t62886, uint32_t(1)); }), Value(false)}; invoke(t62884, NM(488), SITE(39095), t62885, uint32_t(6)); }); });
}
}
}
if (less(Z7_34002, Value(60.0), 0)) {
(void)({ Value t62887 = add(a2_33984, Value(0.1)); f3840(K2_33982, P15_33983, t62887, (num(w_33985) - 0.2), g_33995, s2_33986, X_33987, undefined); });
}
(void)({ const Value t62888 = P15_33983; ({ const Value t62889[] = {Value((num(a2_33984) - 0.05)), Value((top3_33996 - 0.12)), add(w_33985, Value(0.1)), Value(0.5), ({ const Value t62890[] = {({ const Value t62891 = ti_33997; ({ const Value t62892[] = {Value(function(w3853, "", 1, {}, 2))}; invoke(t62891, NM(16), SITE(39096), t62892, uint32_t(1)); }); })}; call(f3_33990, undefined, t62890, uint32_t(1)); })}; invoke(t62888, NM(488), SITE(39097), t62889, uint32_t(5)); }); });
if (truthy(neon_33992)) {
{
double x_34023 = (left_34003 ? (num(a2_33984) - 0.1) : ((num(add(a2_33984, w_33985)) - SW_34004) + 0.1)); double n3_34024 = Jmin(num(fl_33993), (3.0 + double(i32((num(f3850(7.0, s2_33986)) * 7.0)) | i32(0.0)))); double hh_34025 = (((num(fl_33993) * h4_33994) / Jmax(n3_34024, 3.0)) * 0.97); bool whole3_34026 = less(f3850(8.0, s2_33986), Value(0.2), 0);
if (whole3_34026) {
{
Value q2_34027 = ({ Value t62893 = G.BAND_3915; element(t62893, double(i32((num(f3850(9.0, s2_33986)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62894[] = {K2_33982, P15_33983, Value(x_34023), Value((g_33995 + 0.4)), Value(SW_34004), Value(((num(fl_33993) * h4_33994) * 0.8)), ({ const Value t62895[] = {get(G.WORD_3925, NM(226), SITE(39098)), f3850(10.0, s2_33986)}; call(G.pickOf3_3983, undefined, t62895, uint32_t(2)); }), q2_34027, made(SHAPE(620), {Value(true), on14_34000})}; call(G.plate5_3934, undefined, t62894, uint32_t(9)); });
}
} else {
{ Box* e_34028 = box(Value(0.0));
for (bool t62896 = false;; t62896 = true) { if (t62896) { e_34028 = box(e_34028->v); (e_34028->v = Value((num(e_34028->v) + 1.0)));
 } if (!less(e_34028->v, Value(Jmax(n3_34024, 3.0)), 0)) break;
{
if (less(({ const Value t62897[] = {s2_33986, e_34028->v, Value(60.0)}; call(G.hash_268, undefined, t62897, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_34029 = less(({ const Value t62898[] = {s2_33986, e_34028->v, Value(61.0)}; call(G.hash_268, undefined, t62898, uint32_t(3)); }), Value(0.3), 0); Value q2_34030 = ({ Value t62900 = G.BAND_3915; element(t62900, double(i32((num(({ const Value t62899[] = {s2_33986, e_34028->v, Value(62.0)}; call(G.hash_268, undefined, t62899, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_34031 = less(({ const Value t62901[] = {s2_33986, e_34028->v, Value(64.0)}; call(G.hash_268, undefined, t62901, uint32_t(3)); }), Value(0.06), 0); Value put7_34032 = Value(function(w3854, "put7", 2, {Value(x_34023), Value(g_33995), Value(reinterpret_cast<uint64_t>(e_34028), 0), Value(hh_34025), Value(SW_34004), s2_33986, Value(white2_34029), q2_34030, on14_34000, Value(tired2_34031)}, 2));
if (tired2_34031) {
(void)({ const Value t62902[] = {K2_33982, P15_33983, put7_34032}; call(G.alive_2632, undefined, t62902, uint32_t(3)); });
} else {
(void)f3854(K2_33982, P15_33983, x_34023, g_33995, e_34028, hh_34025, SW_34004, s2_33986, white2_34029, q2_34030, on14_34000, tired2_34031);
}
}
} }
}
(void)({ const Value t62903 = P15_33983; ({ const Value t62904[] = {listed({listed({listed({Value((x_34023 + (SW_34004 / 2.0))), Value((g_33995 + 0.1))}), listed({Value((x_34023 + (SW_34004 / 2.0))), Value((g_33995 + 0.3))})})}), get(K2_33982, NM(190), SITE(39099)), Value(1.0)}; invoke(t62903, NM(210), SITE(39100), t62904, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62907 = ({ const Value t62905 = neon_33992; !truthy(t62905) ? t62905 : Value(less(Z7_34002, Value(60.0), 0)); }); !truthy(t62907) ? t62907 : Value(less(({ const Value t62906[] = {K2_33982}; call(G.eve3_3928, undefined, t62906, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62908[] = {K2_33982, ({ Value t62909 = add(X_33987, a2_33984); add(t62909, Value((left_34003 ? 0.5 : (num(w_33985) - 0.5)))); }), ({ Value t62911 = G.BAND_3915; element(t62911, double(i32((num(({ const Value t62910[] = {s2_33986, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62910, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_4020, undefined, t62908, uint32_t(4)); });
}
Value u_34007 = f3850(11.0, s2_33986);
if (less(u_34007, Value(((0.42 * num(neon_33992)) + 0.1)), 0)) {
{
Value q2_34035 = ({ Value t62912 = G.BAND_3915; element(t62912, double(i32((num(f3850(12.0, s2_33986)) * 8.0)) | i32(0.0))); }); double H7_34036 = (3.4 + (2.0 * num(f3850(13.0, s2_33986))));
(void)({ const Value t62913 = P15_33983; ({ const Value t62914[] = {({ const Value t62915 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62916[] = {Value(function(w3855, "", 1, {a2_33984, w_33985, Value(top3_33996)}, 2))}; invoke(t62915, NM(16), SITE(39101), t62916, uint32_t(1)); }); }), ({ const Value t62917[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33990, undefined, t62917, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33983, NM(302), SITE(39102))))))}; invoke(t62913, NM(210), SITE(39103), t62914, uint32_t(3)); }); });
(void)({ const Value t62918[] = {K2_33982, P15_33983, add(a2_33984, Value(0.2)), Value((top3_33996 + 1.2)), Value((num(w_33985) - 0.4)), Value(H7_34036), ({ const Value t62919[] = {({ Arr* t62920 = array(6); spread(t62920, get(G.WORD_3925, NM(1769), SITE(39104))); t62920->push(TX(2401)); t62920->push(TX(2402)); t62920->push(TX(2430)); t62920->push(TX(2431)); t62920->push(TX(2432)); Value{t62920}; }), f3850(14.0, s2_33986)}; call(G.pickOf3_3983, undefined, t62919, uint32_t(2)); }), (less(f3850(15.0, s2_33986), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34035), made(SHAPE(614), {on14_34000, (less(f3850(15.0, s2_33986), Value(0.4), 0) ? q2_34035 : null)})}; call(G.plate5_3934, undefined, t62918, uint32_t(9)); });
if ((less(({ const Value t62921[] = {K2_33982}; call(G.eve3_3928, undefined, t62921, uint32_t(1)); }), Value(0.1), 1) && less(f3850(16.0, s2_33986), Value(0.5), 0))) {
(void)({ const Value t62922[] = {K2_33982, P15_33983, listed({listed({listed({add(a2_33984, Value(0.2)), Value((top3_33996 + 1.2))}), listed({Value((num(add(a2_33984, w_33985)) - 0.2)), Value((top3_33996 + 1.2))}), listed({Value((num(add(a2_33984, w_33985)) - 0.2)), Value(((top3_33996 + 1.2) + H7_34036))}), listed({add(a2_33984, Value(0.2)), Value(((top3_33996 + 1.2) + H7_34036))}), listed({add(a2_33984, Value(0.2)), Value((top3_33996 + 1.2))})})}), ({ Value t62923 = G.BAND_3915; element(t62923, double(i32((num(f3850(17.0, s2_33986)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_34000}; call(G.tube6_3200, undefined, t62922, uint32_t(6)); });
}
}
} else {
if (less(u_34007, Value(0.8), 0)) {
{
(void)({ const Value t62924 = P15_33983; ({ const Value t62925[] = {add(a2_33984, Value((num(w_33985) * 0.2))), Value((top3_33996 + 0.3)), Value((num(w_33985) * 0.34)), Value(2.4), ({ const Value t62926[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33990, undefined, t62926, uint32_t(1)); })}; invoke(t62924, NM(488), SITE(39105), t62925, uint32_t(5)); }); });
(void)({ const Value t62927 = P15_33983; ({ const Value t62928[] = {add(a2_33984, Value((num(w_33985) * 0.62))), Value((top3_33996 + 0.3)), Value((num(w_33985) * 0.24)), Value(1.1), ({ const Value t62929[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33990, undefined, t62929, uint32_t(1)); })}; invoke(t62927, NM(488), SITE(39106), t62928, uint32_t(5)); }); });
if (big4_34001) {
(void)({ const Value t62930 = P15_33983; ({ const Value t62931[] = {listed({listed({listed({add(a2_33984, Value((num(w_33985) * 0.37))), Value((top3_33996 + 2.7))}), listed({add(a2_33984, Value((num(w_33985) * 0.37))), Value((top3_33996 + 6.0))})})}), ({ const Value t62932[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33990, undefined, t62932, uint32_t(1)); }), Value(1.0)}; invoke(t62930, NM(210), SITE(39107), t62931, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3849(const Call& c) { (void)c;  return Value(f3849(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 123767
Value w3883(const Call& c) { (void)c;     Value v_34178 = c[0]; 
return Value((num(v_34178) * 0.76));
}
// function 130136
Value w4160(const Call& c) { (void)c;     Value e_36313 = c[0]; 
return Value((truthy(get(get(e_36313, NM(1204), SITE(41967)), NM(1741), SITE(41968))) ? 0.75 : 0.25));
}
// function 130160
Value w4167(const Call& c) { (void)c;   const Value o_36291 = c.fn->held_()[0]; const Value sc_36286 = c.fn->held_()[1];  Value e_36323 = c[0]; 
return listed({Value((0.22 * num(({ Value t68229 = ({ const Value t68227 = o_36291; ({ const Value t68228[] = {e_36323}; invoke(t68227, NM(7), SITE(41989), t68228, uint32_t(1)); }); }); add(t68229, Value((0.35 * num(get(e_36323, NM(522), SITE(41990)))))); })))), Value((2150.0 + (2.6 * ({ Value t68232 = get(e_36323, NM(140), SITE(41991)); (num(t68232) - num(({ const Value t68230 = get(sc_36286, NM(4), SITE(41992)); ({ const Value t68231[] = {get(e_36323, NM(103), SITE(41993))}; invoke(t68230, NM(42), SITE(41994), t68231, uint32_t(1)); }); }))); }))))});
}
// under7 130226
Value f4195(Value sc_36386, Value L5_36387, Value l_36388, Value o_36389) { 
Value W9_36390 = Value(function(w4196, "W9", 1, {o_36389}, 2));
if ((({ Value t68296 = get(get(element(l_36388, 0.0), NM(1204), SITE(42085)), NM(675), SITE(42086)); Value t68297 = get(get(element(l_36388, 1.0), NM(1204), SITE(42087)), NM(675), SITE(42088)); Value t68298 = get(get(element(l_36388, 2.0), NM(1204), SITE(42089)), NM(675), SITE(42090)); Jmax(Jmax(Jmax(num(t68296), num(t68297)), num(t68298)), num(get(get(element(l_36388, 3.0), NM(1204), SITE(42091)), NM(675), SITE(42092)))); }) > 0.8)) {
(void)f4191(sc_36386, L5_36387, l_36388, o_36389, W9_36390, undefined);
} else {
(void)({ Value t68299 = Value(function(w4197, "", 1, {sc_36386}, 2)); Value t68300 = Value(function(w4198, "", 1, {sc_36386}, 2)); f4144(L5_36387, l_36388, 0.0, t68299, W9_36390, t68300, Value(function(w4199, "", 1, {}, 2))); });
}
return undefined;
}
// blocks3 130583
Value w4250(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36894 = c[0]; Value out10_36895 = c[1]; Value S03_36896 = c[2]; Value S110_36897 = c[3]; const Value t69058 = c[4]; needObject(t69058); Value tun_36898 = get(t69058, NM(1797), SITE(42627)); Value bri_36899 = get(t69058, NM(1813), SITE(42628)); Value town2_36900 = get(t69058, NM(462), SITE(42629)); Value stops2_36901 = get(t69058, NM(1814), SITE(42630)); Value rl2_36902 = c[5]; 
Value w_36903 = get(sc_36894, NM(4), SITE(42631)); Value sd_36904 = get(w_36903, NM(516), SITE(42632)); Value keep4_36905 = f4245(sc_36894, S03_36896, S110_36897);
for (Walk t69059(listed({Value((-1.0)), Value(1.0)})); t69059.next();) { Value side8_36906 = t69059.now();
{ Box* s2_36907 = box(Value(std::ceil(num(S03_36896))));
for (bool t69060 = false;; t69060 = true) { if (t69060) { s2_36907 = box(s2_36907->v); (s2_36907->v = Value((num(s2_36907->v) + 1.0)));
 } if (!less(s2_36907->v, S110_36897, 0)) break;
{
const Value t69063 = listOf(({ const Value t69061 = w_36903; ({ const Value t69062[] = {s2_36907->v}; invoke(t69061, NM(658), SITE(42633), t69062, uint32_t(1)); }); })); Value a2_36909 = element(t69063, 0.0); Value b_36910 = element(t69063, 1.0); Value t_36911 = element(t69063, 2.0); Value l_36912 = ({ Value t69065; t69065 = ({ const Value t69068 = ({ const Value t69067 = ({ Value t69066 = get(get(sc_36894, NM(104), SITE(42634)), NM(619), SITE(42635)); element(t69066, (less(f4251(Value(0.0), sd_36904, s2_36907, side8_36906), t_36911, 0) ? b_36910 : a2_36909)); }); if (t69067.none()) goto L69064; get(t69067, NM(450), SITE(42636)); }); if (t69068.none()) goto L69064; ({ const Value t69069[] = {Value(function(w4252, "", 1, {}, 2))}; invoke(t69068, NM(208), SITE(42637), t69069, uint32_t(1)); }); }); L69064: t69065; });
if ((!truthy(l_36912) || ({ Value t69072 = f4251(Value(1.0), sd_36904, s2_36907, side8_36906); less(t69072, Value(({ double t69071 = (num(element(l_36912, 3.0)) * 0.42); (t69071 * (0.65 + (1.3 * num(({ const Value t69070[] = {sd_36904, Value(758.0), Value(((num(s2_36907->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t69070, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36913 = ({ const Value t69073[] = {element(l_36912, 1.0), element(l_36912, 2.0), Value(Jpow(num(f4251(Value(2.0), sd_36904, s2_36907, side8_36906)), 2.0))}; call(G.mix3_265, undefined, t69073, uint32_t(3)); }); double D11_36914 = ({ double t69074 = (1.6 + (2.0 * num(high4_36913))); (t69074 + (15.0 * Jpow(num(f4251(Value(3.0), sd_36904, s2_36907, side8_36906)), 1.3))); });
if (truthy(({ const Value t69094 = ({ const Value t69092 = ({ const Value t69086 = ({ const Value t69083 = ({ const Value t69079 = ({ const Value t69075 = tun_36898; ({ const Value t69076[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36907), 0)}, 2))}; invoke(t69075, NM(73), SITE(42638), t69076, uint32_t(1)); }); }); truthy(t69079) ? t69079 : ({ const Value t69077 = bri_36899; ({ const Value t69078[] = {Value(function(w4254, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36907), 0)}, 2))}; invoke(t69077, NM(73), SITE(42639), t69078, uint32_t(1)); }); }); }); truthy(t69083) ? t69083 : ({ const bool t69082 = less(side8_36906, Value(0.0), 1); !t69082 ? Value(t69082) : ({ const Value t69080 = stops2_36901; ({ const Value t69081[] = {Value(function(w4255, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36907), 0)}, 2))}; invoke(t69080, NM(73), SITE(42640), t69081, uint32_t(1)); }); }); }); }); truthy(t69086) ? t69086 : ({ const Value t69084 = town2_36900; ({ const Value t69085[] = {Value(function(w4256, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36907), 0)}, 2))}; invoke(t69084, NM(73), SITE(42641), t69085, uint32_t(1)); }); }); }); truthy(t69092) ? t69092 : Value(less(({ const Value t69091 = ({ Value t69088; t69088 = ({ const Value t69089 = get(sc_36894, NM(271), SITE(42642)); if (t69089.none()) goto L69087; ({ const Value t69090[] = {s2_36907->v, side8_36906}; invoke(t69089, NM(1508), SITE(42643), t69090, uint32_t(2)); }); }); L69087: t69088; }); truthy(t69091) ? t69091 : Value(0.0); }), Value(0.0), 1)); }); truthy(t69094) ? t69094 : ({ const Value t69093[] = {keep4_36905, s2_36907->v, Value(D11_36914), side8_36906}; call(G.held3_4266, undefined, t69093, uint32_t(4)); }); }))) {
continue;
}
Value p_36915 = ({ const Value t69095 = sc_36894; ({ const Value t69096[] = {s2_36907->v, out10_36895}; invoke(t69095, NM(178), SITE(42644), t69096, uint32_t(2)); }); }); Value o_36916 = add((less(side8_36906, Value(0.0), 0) ? get(p_36915, NM(768), SITE(42645)) : get(p_36915, NM(774), SITE(42646))), Value(D11_36914)); Value h4_36917 = ({ const Value t69097 = sc_36894; ({ const Value t69098[] = {p_36915, side8_36906, o_36916, s2_36907->v}; invoke(t69097, NM(775), SITE(42647), t69098, uint32_t(4)); }); }); double hx7_36918 = (num(({ const Value t69099 = sc_36894; ({ const Value t69100[] = {({ const Value t69101 = sc_36894; ({ const Value t69102[] = {add(s2_36907->v, Value(2.0)), out10_36895}; invoke(t69101, NM(178), SITE(42648), t69102, uint32_t(2)); }); }), side8_36906, o_36916, add(s2_36907->v, Value(2.0))}; invoke(t69099, NM(775), SITE(42649), t69100, uint32_t(4)); }); })) - num(h4_36917)); double hd_36919 = (num(({ const Value t69103 = sc_36894; ({ const Value t69104[] = {p_36915, side8_36906, add(o_36916, Value(2.0)), s2_36907->v}; invoke(t69103, NM(775), SITE(42650), t69104, uint32_t(4)); }); })) - num(h4_36917)); double z_36920 = ((less(side8_36906, Value(0.0), 0) ? 36.0 : 49.0) + D11_36914);
if (truthy(({ const Value t69116 = ({ const bool t69113 = ((Jhypot(hx7_36918, hd_36919) > 1.6) || !equal(({ const Value t69105 = sc_36894; ({ const Value t69106[] = {s2_36907->v, ({ const Value t69107 = sc_36894; ({ const Value t69108[] = {p_36915, Value((num(side8_36906) * num(o_36916)))}; invoke(t69107, NM(776), SITE(42651), t69108, uint32_t(2)); }); }), h4_36917}; invoke(t69105, NM(777), SITE(42652), t69106, uint32_t(3)); }); }), null)); t69113 ? Value(t69113) : ({ const Value t69112 = ({ const bool t69109 = less(side8_36906, Value(0.0), 0); !t69109 ? Value(t69109) : lengthOf(rl2_36902, SITE(42653)); }); !truthy(t69112) ? t69112 : Value(less(({ const Value t69110 = get(sc_36894, NM(342), SITE(42654)); ({ const Value t69111[] = {rl2_36902, s2_36907->v, add(Value(30.0), o_36916)}; invoke(t69110, NM(478), SITE(42655), t69111, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69116) ? t69116 : get(({ const Value t69114 = sc_36894; ({ const Value t69115[] = {s2_36907->v, Value(z_36920), h4_36917, side8_36906}; invoke(t69114, NM(1792), SITE(42656), t69115, uint32_t(4)); }); }), NM(514), SITE(42657)); }))) {
continue;
}
{ Box* m3_36927 = box(Value(0.0)); double M7_36928 = (1.0 + double(i32((num(f4251(Value(4.0), sd_36904, s2_36907, side8_36906)) * 2.4)) | i32(0.0)));
for (bool t69117 = false;; t69117 = true) { if (t69117) { m3_36927 = box(m3_36927->v); (m3_36927->v = Value((num(m3_36927->v) + 1.0)));
 } if (!less(m3_36927->v, Value(M7_36928), 0)) break;
(void)({ Value t69118 = s2_36907->v; double t69119 = (num(high4_36913) * (truthy(m3_36927->v) ? 0.45 : 1.0)); Value t69120 = Value(function(w4257, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36927), 0), sd_36904, Value(reinterpret_cast<uint64_t>(s2_36907), 0), side8_36906}, 2)); f4222(sc_36894, out10_36895, p_36915, side8_36906, o_36916, num(t69118), z_36920, h4_36917, Value((hx7_36918 / 2.0)), Value((hd_36919 / 2.0)), t69119, null, t69120, num(m3_36927->v)); });
} }
}
} }
}
return undefined;
}
// function 130641
Value w4270(const Call& c) { (void)c;   const double X_37007 = num(c.fn->held_()[0]);  Value q2_37025 = c[0]; 
return Value((std::fabs((X_37007 - num(get(q2_37025, NM(103), SITE(42793))))) < 170.0));
}
// band7 132329
Value f4403(Value e_38060, Value s0_38061, Value s1_38062, Value h0_38063, Value h1_38064, double d0_38065, double d1_38066, Value c0_38067, Value c1_38068, double k_38069, double grit_38070, Value L5_38000, Value C7_38007, Value sc_37999, Value out10_38001, Value t_38002, Value K2_38006) { if (missing(k_38069)) k_38069 = 18.0; if (missing(grit_38070)) grit_38070 = 0.0; 
Value p_38071 = f4393(s0_38061, C7_38007, sc_37999, out10_38001); Value q2_38072 = f4393(s1_38062, C7_38007, sc_37999, out10_38001); Value A3_38073 = f4394(p_38071, Value(({ Value t71392 = f4395(p_38071, e_38060); (num(t71392) - (num(e_38060) * d0_38065)); })), h0_38063, out10_38001); Value B14_38074 = f4394(q2_38072, Value(({ Value t71393 = f4395(q2_38072, e_38060); (num(t71393) - (num(e_38060) * d0_38065)); })), h0_38063, out10_38001); Value D11_38075 = f4394(q2_38072, Value(({ Value t71394 = f4395(q2_38072, e_38060); (num(t71394) - (num(e_38060) * d1_38066)); })), h1_38064, out10_38001); Value E2_38076 = f4394(p_38071, Value(({ Value t71395 = f4395(p_38071, e_38060); (num(t71395) - (num(e_38060) * d1_38066)); })), h1_38064, out10_38001); double a0_38077 = (truthy(grit_38070) ? f4402(s0_38061, t_38002, K2_38006) : 0.0); double a1_38078 = (truthy(grit_38070) ? f4402(s1_38062, t_38002, K2_38006) : 0.0); Value g0_38079 = (truthy(grit_38070) ? h0_38063 : Value(0.0)); Value g1_38080 = (truthy(grit_38070) ? h1_38064 : Value(0.0));
(void)({ const Value t71396 = L5_38000; ({ const Value t71397[] = {A3_38073, c0_38067, Value(k_38069), Value(a0_38077), g0_38079}; invoke(t71396, NM(691), SITE(44011), t71397, uint32_t(5)); }); });
(void)({ const Value t71398 = L5_38000; ({ const Value t71399[] = {B14_38074, c1_38068, Value(k_38069), Value(a1_38078), g0_38079}; invoke(t71398, NM(691), SITE(44012), t71399, uint32_t(5)); }); });
(void)({ const Value t71400 = L5_38000; ({ const Value t71401[] = {D11_38075, c1_38068, Value(k_38069), Value(a1_38078), g1_38080}; invoke(t71400, NM(691), SITE(44013), t71401, uint32_t(5)); }); });
(void)({ const Value t71402 = L5_38000; ({ const Value t71403[] = {A3_38073, c0_38067, Value(k_38069), Value(a0_38077), g0_38079}; invoke(t71402, NM(691), SITE(44014), t71403, uint32_t(5)); }); });
(void)({ const Value t71404 = L5_38000; ({ const Value t71405[] = {D11_38075, c1_38068, Value(k_38069), Value(a1_38078), g1_38080}; invoke(t71404, NM(691), SITE(44015), t71405, uint32_t(5)); }); });
(void)({ const Value t71406 = L5_38000; ({ const Value t71407[] = {E2_38076, c0_38067, Value(k_38069), Value(a0_38077), g1_38080}; invoke(t71406, NM(691), SITE(44016), t71407, uint32_t(5)); }); });
return undefined;
}
// function 134977
Value w4480(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2];  Value i_38716 = c[0]; Value X_38717 = c[1]; Value h4_38718 = c[2]; 
for (Walk t72032(listed({listed({L5_38557, Value(1.0), Value(0.0)}), listed({R6_38558, Value((-1.0)), Value(1.0)})})); t72032.next();) { const Value t72033 = listOf(t72032.now()); Value e_38719 = element(t72033, 0.0); Value g_38720 = element(t72033, 1.0); Value j_38721 = element(t72033, 2.0);
if (less(({ const Value t72034[] = {j_38721}; call(h4_38718, undefined, t72034, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38722 = ((0.7 + (1.3 * num(({ const Value t72035[] = {j_38721, Value(1.0)}; call(h4_38718, undefined, t72035, uint32_t(2)); })))) * num(g_38720)); double l_38723 = (5.0 + (7.0 * num(({ const Value t72036[] = {j_38721, Value(2.0)}; call(h4_38718, undefined, t72036, uint32_t(2)); })))); Value x_38724 = add(X_38717, Value((4.0 * num(({ const Value t72037[] = {j_38721, Value(3.0)}; call(h4_38718, undefined, t72037, uint32_t(2)); })))));
for (Walk t72038(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t72038.next();) { const Value t72039 = listOf(t72038.now()); Value k_38725 = element(t72039, 0.0); Value c2_38726 = element(t72039, 1.0); Value z_38727 = element(t72039, 2.0);
{
(void)({ const Value t72040 = out10_38556; ({ const Value t72041[] = {made(SHAPE(686), {listed({listed({add(x_38724, Value(((l_38723 * (1.0 - num(k_38725))) * 0.4))), e_38719}), listed({add(x_38724, Value((l_38723 * num(k_38725)))), e_38719}), listed({add(x_38724, Value(((l_38723 * num(k_38725)) * 0.74))), add(e_38719, Value(((w_38722 * num(k_38725)) * 0.7)))}), listed({add(x_38724, Value((l_38723 * (0.2 + (0.2 * (1.0 - num(k_38725))))))), add(e_38719, Value((w_38722 * num(k_38725))))})}), c2_38726, z_38727, j_38721})}; invoke(t72040, NM(2), SITE(44259), t72041, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 138159
Value w4683(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40064 = c.fn->held_()[0]; const double b_40077 = num(c.fn->held_()[1]); const double h4_40078 = num(c.fn->held_()[2]);  Value q2_40079 = c[0]; 
return Value(((((less(({ const Value t74391[] = {Value((num(get(q2_40079, NM(7), SITE(46022))) - num(x_40064)))}; call(G.abs10_4509, undefined, t74391, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_40077), get(q2_40079, NM(129), SITE(46023)), 1)) && less(Value(b_40077), ({ Value t74392 = get(q2_40079, NM(129), SITE(46024)); add(t74392, get(q2_40079, NM(4), SITE(46025))); }), 0)) && less(Value(h4_40078), get(q2_40079, NM(8), SITE(46026)), 1)) && less(Value(h4_40078), ({ Value t74393 = get(q2_40079, NM(8), SITE(46027)); add(t74393, get(q2_40079, NM(140), SITE(46028))); }), 0)));
}
// function 138399
Value w4723(const Call& c) { (void)c;   const double nx_40236 = num(c.fn->held_()[0]); Box* y12_40270 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40269 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40266 = c.fn->held_()[3];   
double a2_40306 = nx_40236; double b2_40307 = 0.0; double u_40308 = nx_40236; double v_40309 = 0.0;
double h5_40310 = ({ Value t74766 = y12_40270->v; (num(t74766) - num(y02_40269->v)); });
for (Walk t74767(l_40266); t74767.next();) { Value e_40311 = t74767.now();
{
double x_40312 = Jmod(num(e_40311), nx_40236); double y_40313 = double(i32((num(e_40311) / nx_40236)) | i32(0.0));
if (less(Value(y_40313), add(y02_40269->v, Value((h5_40310 * 0.68))), 1)) {
{
(void)(a2_40306 = Jmin(a2_40306, x_40312));
(void)(b2_40307 = Jmax(b2_40307, (x_40312 + 1.0)));
}
}
if (less(Value(y_40313), add(y02_40269->v, Value((h5_40310 * 0.4))), 0)) {
{
(void)(u_40308 = Jmin(u_40308, x_40312));
(void)(v_40309 = Jmax(v_40309, (x_40312 + 1.0)));
}
}
}
}
return Value(({ double t74770 = ({ double t74768 = b2_40307; (t74768 - a2_40306); }); (t74770 < (0.42 * ({ double t74769 = v_40309; (t74769 - u_40308); }))); }));
}
// function 139971
Value w4843(const Call& c) { (void)c;   const Value y_41031 = c.fn->held_()[0]; const Value s2_41016 = c.fn->held_()[1]; const Value out10_40974 = c.fn->held_()[2]; const Value cache2_40979 = c.fn->held_()[3]; const Value sc_40972 = c.fn->held_()[4]; const Value S03_40976 = c.fn->held_()[5];  Value v_41033 = c[0]; 
return ({ Value t76317 = element(v_41033, 0.0); Value t76318 = f4841(element(v_41033, 2.0), s2_41016); f4855(t76317, t76318, add(element(v_41033, 1.0), y_41031), out10_40974, cache2_40979, sc_40972, S03_40976); });
}
// find2 144149
Value f5011(Value y_42181, double dir_42182, Value from4_42160, Value len3_42159, Value corner5_42164, Value turn8_42168, Value W9_42156, double reach9_42167, Value X_42157) { Globals& G = *now_; 
Value z0_42183 = ((dir_42182 > 0.0) ? from4_42160 : len3_42159);
double q2_42184 = 0.0;
if (((!truthy(corner5_42164) || (dir_42182 < 0.0)) || !truthy(({ const Value t77796[] = {corner5_42164, y_42181}; call(G.round12_4761, undefined, t77796, uint32_t(2)); })))) {
{
Value l_42185 = element(turn8_42168, ((dir_42182 > 0.0) ? 0.0 : 1.0)); Value w_42186 = ({ const Value t77797[] = {y_42181}; call(W9_42156, undefined, t77797, uint32_t(1)); });
{ double i_42187 = (num(lengthOf(l_42185, SITE(48367))) - 1.0);
for (; (i_42187 >= 0.0); (i_42187 = (i_42187 - 1.0))) {
if (((num(w_42186) * num(element(l_42185, i_42187))) > 0.43)) {
return add(z0_42183, Value(((dir_42182 * (i_42187 + 1.0)) / 2.0)));
}
} }
return z0_42183;
}
}
{ double d_42188 = 0.0;
for (; (d_42188 < reach9_42167); (void)(d_42188 = (d_42188 + 0.5))) {
if ((std::fabs(({ Value t77802 = ({ const Value t77800[] = {y_42181, add(z0_42183, Value((dir_42182 * (d_42188 + 0.5))))}; call(X_42157, undefined, t77800, uint32_t(2)); }); (num(t77802) - num(({ const Value t77801[] = {y_42181, add(z0_42183, Value((dir_42182 * d_42188)))}; call(X_42157, undefined, t77801, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42184 = (d_42188 + 0.5));
}
} }
return add(z0_42183, Value((dir_42182 * q2_42184)));
}
// W9 144774
Value f5123(Value y_42850, Value E2_42555) { Globals& G = *now_; 
Value s2_42851 = get(E2_42555, NM(141), SITE(49314));
if (less(y_42850, element(element(s2_42851, 0.0), 1.0), 2)) {
return element(element(s2_42851, 0.0), 0.0);
}
{ double i_42852 = 1.0;
for (; ({ double t79384 = i_42852; less(Value(t79384), lengthOf(s2_42851, SITE(49315)), 0); }); (i_42852 = (i_42852 + 1.0))) {
if (less(y_42850, element(element(s2_42851, i_42852), 1.0), 2)) {
return ({ const Value t79385[] = {element(element(s2_42851, (i_42852 - 1.0)), 0.0), element(element(s2_42851, i_42852), 0.0), Value(({ double t79387 = (num(y_42850) - num(element(element(s2_42851, (i_42852 - 1.0)), 1.0))); (t79387 / Jmax(0.01, ({ Value t79386 = element(element(s2_42851, i_42852), 1.0); (num(t79386) - num(element(element(s2_42851, (i_42852 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79385, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5123(const Call& c) { (void)c; const Value E2_42555 = c.fn->held_()[0]; return Value(f5123(c[0], E2_42555)); }
// function 144916
Value w5162(const Call& c) { (void)c;     Value v_42993 = c[0]; Value q2_42994 = c[1]; 
return add(v_42993, element(get(q2_42994, NM(124), SITE(49420)), 1.0));
}
// back6 145205
Value f5221(Value p_43370, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566) { 
return ({ Value t79848 = element(p_43370, 0.0); f5118(t79848, element(p_43370, 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
Value w5221(const Call& c) { (void)c; const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]); return Value(f5221(c[0], tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566)); }
// function 146638
Value w5307(const Call& c) { Globals& G = *now_; (void)c;   const double X_43775 = num(c.fn->held_()[0]);  Value q2_43781 = c[0]; 
return Value(({ double t80225 = std::fabs((num(get(q2_43781, NM(103), SITE(49736))) - X_43775)); (t80225 < (G.APART_1554 + 8.0)); }));
}
// cog 152345
Value f5371(Value c2_44479, Value x_44480, double y_44481, double r4_44482, double a2_44483) { Globals& G = *now_; 
{ double n3_44484 = 0.0;
for (; (n3_44484 < 10.0); (n3_44484 = (n3_44484 + 1.0))) {
for (Walk t81727(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81727.next();) { const Value t81728 = listOf(t81727.now()); Value u_44485 = element(t81728, 0.0); Value q2_44486 = element(t81728, 1.0);
{
double e_44487 = (a2_44483 + (({ double t81730 = ({ double t81729 = n3_44484; (t81729 + (num(u_44485) * 1.6)); }); (t81730 * G.TAU63_5032); }) / 10.0));
(void)({ const Value t81731 = c2_44479; ({ const Value t81732[] = {add(x_44480, Value(((std::cos(e_44487) * r4_44482) * num(q2_44486)))), Value((y_44481 + ((std::sin(e_44487) * r4_44482) * num(q2_44486))))}; invoke(t81731, NM(276), SITE(50799), t81732, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81733 = c2_44479; invoke(t81733, NM(277), SITE(50800), nullptr, uint32_t(0)); });
(void)({ const Value t81734 = c2_44479; ({ const Value t81735[] = {add(x_44480, Value((r4_44482 * 0.3))), Value(y_44481)}; invoke(t81734, NM(326), SITE(50801), t81735, uint32_t(2)); }); });
(void)({ const Value t81736 = c2_44479; ({ const Value t81737[] = {x_44480, Value(y_44481), Value((r4_44482 * 0.3)), Value(0.0), Value(G.TAU63_5032), Value(true)}; invoke(t81736, NM(275), SITE(50802), t81737, uint32_t(6)); }); });
return undefined;
}
// long4 165213
bool f5485(Value q2_45271, bool rolls_45261) { 
return (rolls_45261 && (std::fabs(num(get(q2_45271, NM(359), SITE(51980)))) > 30.0));
}
// function 172201
Value w5674(const Call& c) { (void)c;   const Value c2_46074 = c.fn->held_()[0];  Value x_46075 = c[0]; 
return Value(({ Value t85056 = get(x_46075, NM(80), SITE(53634)); equal(t85056, ({ Value t85054; t85054 = ({ const Value t85055 = get(c2_46074, NM(2148), SITE(53635)); if (t85055.none()) goto L85053; get(t85055, NM(655), SITE(53636)); }); L85053: t85054; })); }));
}
// u 173399
Value f5716(Value s2_46262, double k_46263, Value stamp3_46231) { Globals& G = *now_; 
return ({ const Value t85340[] = {({ const Value t85341 = get(s2_46262, NM(516), SITE(53949)); truthy(t85341) ? t85341 : Value(1.0); }), ({ const Value t85342[] = {s2_46262}; call(stamp3_46231, undefined, t85342, uint32_t(1)); }), Value((4100.0 + k_46263)), Value(7.0)}; call(G.hash_268, undefined, t85340, uint32_t(4)); });
}
// hold 173497
Value w5743(const Call& c) { (void)c;     Value s2_46334 = c[0]; Value res_46335 = c[1]; 
if ((equal(({ Value t85501; t85501 = ({ const Value t85502 = get(s2_46334, NM(2255), SITE(54100)); if (t85502.none()) goto L85500; get(t85502, NM(83), SITE(54101)); }); L85500: t85501; }), TX(3298)) && equal(get(get(s2_46334, NM(2255), SITE(54102)), NM(1913), SITE(54103)), TX(2398)))) {
(void)({ const Value t85503 = res_46335; set(get(s2_46334, NM(2255), SITE(54104)), NM(1576), t85503, SITE(54105)); t85503; });
}
return undefined;
}
// standings 174079
Value f5792(Value s2_46536, Value cls_46537) { 
Value l_46538 = ({ const Value t86145 = ({ const Value t86143 = global(NM(50), SITE(54672)); ({ const Value t86144[] = {element(get(s2_46536, NM(2289), SITE(54673)), cls_46537)}; invoke(t86143, NM(71), SITE(54674), t86144, uint32_t(1)); }); }); ({ const Value t86146[] = {Value(function(w5793, "", 1, {s2_46536}, 2))}; invoke(t86145, NM(16), SITE(54675), t86146, uint32_t(1)); }); });
return ({ const Value t86147 = l_46538; ({ const Value t86148[] = {Value(function(w5794, "", 2, {}, 2))}; invoke(t86147, NM(78), SITE(54676), t86148, uint32_t(1)); }); });
}
// weekStart 174406
Value f5835(Value s2_46672) { Globals& G = *now_; 
(void)({ const Value t86639 = G.TALE_6025; ({ const Value t86640[] = {s2_46672}; invoke(t86639, NM(2136), SITE(55078), t86640, uint32_t(1)); }); });
(void)({ const double t86641 = G.EVENINGS_5751; set(s2_46672, NM(2188), Value(t86641), SITE(55079)); t86641; });
(void)({ const double t86642 = 0.0; set(s2_46672, NM(2283), Value(t86642), SITE(55080)); t86642; });
(void)({ const bool t86644 = ({ const bool t86643 = false; set(s2_46672, NM(2285), Value(t86643), SITE(55081)); t86643; }); set(s2_46672, NM(2284), Value(t86644), SITE(55082)); t86644; });
Value now5_46673 = ({ const Value t86645[] = {s2_46672}; call(G.stamp2_5870, undefined, t86645, uint32_t(1)); }); Value t_46674 = ({ const Value t86646[] = {s2_46672}; call(G.tier_5926, undefined, t86646, uint32_t(1)); });
for (Walk t86647(get(s2_46672, NM(1516), SITE(55083))); t86647.next();) { Value c2_46678 = t86647.now();
if (truthy(({ const Value t86648 = get(c2_46678, NM(143), SITE(55084)); !truthy(t86648) ? t86648 : Value(less(get(c2_46678, NM(143), SITE(55085)), now5_46673, 2)); }))) {
{
(void)({ const double t86649 = 0.0; set(c2_46678, NM(143), Value(t86649), SITE(55086)); t86649; });
(void)eraseName(c2_46678, NM(2334));
if (truthy(get(c2_46678, NM(2113), SITE(55087)))) {
{
(void)({ const Value t86650[] = {s2_46672, get(c2_46678, NM(2113), SITE(55088))}; call(G.note_5833, undefined, t86650, uint32_t(2)); });
(void)({ const Value t86651 = null; set(c2_46678, NM(2113), t86651, SITE(55089)); t86651; });
}
}
}
}
}
(void)({ const Value t86654 = ({ const Value t86652 = get(s2_46672, NM(1318), SITE(55090)); ({ const Value t86653[] = {Value(function(w5836, "", 1, {now5_46673}, 2))}; invoke(t86652, NM(70), SITE(55091), t86653, uint32_t(1)); }); }); set(s2_46672, NM(1318), t86654, SITE(55092)); t86654; });
Value can5_46675 = ({ const Value t86659 = ({ const Value t86657 = ({ const Value t86655 = global(NM(50), SITE(55093)); ({ const Value t86656[] = {G.CARS6_5767}; invoke(t86655, NM(112), SITE(55094), t86656, uint32_t(1)); }); }); ({ const Value t86658[] = {Value(function(w5837, "", 1, {t_46674}, 2))}; invoke(t86657, NM(70), SITE(55095), t86658, uint32_t(1)); }); }); ({ const Value t86660[] = {global(NM(305), SITE(55096))}; invoke(t86659, NM(16), SITE(55097), t86660, uint32_t(1)); }); });
double guard2_46676 = 0.0;
while ((less(lengthOf(get(s2_46672, NM(1318), SITE(55098)), SITE(55099)), Value(5.0), 0) && (({ const double t86661 = guard2_46676; guard2_46676 = (t86661 + 1.0); t86661; }) < 20.0))) {
{
Box* i_46681 = box(({ const Value t86662[] = {s2_46672, can5_46675}; call(G.pick4_5761, undefined, t86662, uint32_t(2)); }));
if (truthy(({ const Value t86663[] = {s2_46672, Value(0.45)}; call(G.hit_5763, undefined, t86663, uint32_t(2)); }))) {
(void)(i_46681->v = ({ const Value t86664[] = {s2_46672, ({ const Value t86665 = can5_46675; ({ const Value t86666[] = {Value(function(w5838, "", 1, {t_46674}, 2))}; invoke(t86665, NM(70), SITE(55100), t86666, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86664, uint32_t(2)); }));
}
if (({ Value t86669 = lengthOf(({ const Value t86667 = get(s2_46672, NM(1318), SITE(55101)); ({ const Value t86668[] = {Value(function(w5839, "", 1, {Value(reinterpret_cast<uint64_t>(i_46681), 0)}, 2))}; invoke(t86667, NM(70), SITE(55102), t86668, uint32_t(1)); }); }), SITE(55103)); less(t86669, Value((1.0 + double((guard2_46676 > 12.0)))), 0); })) {
(void)({ const Value t86670 = get(s2_46672, NM(1318), SITE(55104)); ({ const Value t86671[] = {f5826(s2_46672, i_46681->v, undefined)}; invoke(t86670, NM(2), SITE(55105), t86671, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86672 = get(s2_46672, NM(1318), SITE(55106)); ({ const Value t86673[] = {Value(function(w5840, "", 1, {s2_46672}, 2))}; invoke(t86672, NM(73), SITE(55107), t86673, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46672, NM(1516), SITE(55108)), SITE(55109))))) {
(void)({ Value t86676 = get(s2_46672, NM(1318), SITE(55110)); ({ const Value t86675 = f5826(s2_46672, ({ const Value t86674[] = {s2_46672, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5761, undefined, t86674, uint32_t(2)); }), Value(0.7)); put(t86676, Value(0.0), t86675); t86675; }); });
}
(void)({ const Value t86690 = ({ const Value t86688 = ({ const Value t86686 = ({ const Value t86684 = ({ const Value t86677[] = {s2_46672, ({ const Value t86682 = ({ const Value t86680 = ({ const Value t86678 = global(NM(50), SITE(55111)); ({ const Value t86679[] = {G.CARS6_5767}; invoke(t86678, NM(112), SITE(55112), t86679, uint32_t(1)); }); }); ({ const Value t86681[] = {global(NM(305), SITE(55113))}; invoke(t86680, NM(16), SITE(55114), t86681, uint32_t(1)); }); }); ({ const Value t86683[] = {Value(function(w5841, "", 1, {t_46674, s2_46672}, 2))}; invoke(t86682, NM(70), SITE(55115), t86683, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86677, uint32_t(2)); }); ({ const Value t86685[] = {Value(0.0), Value(3.0)}; invoke(t86684, NM(74), SITE(55116), t86685, uint32_t(2)); }); }); ({ const Value t86687[] = {Value(function(w5842, "", 2, {}, 2))}; invoke(t86686, NM(78), SITE(55117), t86687, uint32_t(1)); }); }); ({ const Value t86689[] = {Value(function(w5843, "", 1, {}, 2))}; invoke(t86688, NM(16), SITE(55118), t86689, uint32_t(1)); }); }); set(s2_46672, NM(2290), t86690, SITE(55119)); t86690; });
if ((!truthy(lengthOf(get(s2_46672, NM(1516), SITE(55120)), SITE(55121))) && !truthy(({ const Value t86691 = get(s2_46672, NM(2290), SITE(55122)); ({ const Value t86692[] = {Value(function(w5844, "", 1, {}, 2))}; invoke(t86691, NM(73), SITE(55123), t86692, uint32_t(1)); }); })))) {
(void)({ const Value t86693 = get(s2_46672, NM(2290), SITE(55124)); ({ const Value t86694[] = {made(SHAPE(936), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86693, NM(1190), SITE(55125), t86694, uint32_t(1)); }); });
}
{
Value l_46690 = ({ const Value t86695 = G.lands2_5927; ({ const Value t86696[] = {Value(function(w5845, "", 1, {}, 2))}; invoke(t86695, NM(70), SITE(55126), t86696, uint32_t(1)); }); });
Value to2_46691 = ({ const Value t86697 = G.TALE_6025; ({ const Value t86698[] = {s2_46672, Value((less(get(s2_46672, NM(2136), SITE(55127)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86697, NM(1580), SITE(55128), t86698, uint32_t(2)); }); });
(void)({ const Value t86705 = (truthy(({ const Value t86704 = to2_46691; !truthy(t86704) ? t86704 : ({ const Value t86702 = G.lands2_5927; ({ const Value t86703[] = {(equal(to2_46691, TX(600)) ? TX(527) : to2_46691)}; invoke(t86702, NM(443), SITE(55132), t86703, uint32_t(1)); }); }); })) ? to2_46691 : ({ const Value t86701 = element(l_46690, ({ double t86700 = ({ double t86699 = (num(get(s2_46672, NM(652), SITE(55129))) * 2.0); (t86699 + (less(get(s2_46672, NM(2136), SITE(55130)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86700, num(lengthOf(l_46690, SITE(55131)))); })); truthy(t86701) ? t86701 : TX(49); })); set(s2_46672, NM(1580), t86705, SITE(55133)); t86705; });
}
if (!(equal(get(s2_46672, NM(652), SITE(55134)), Value(1.0)) && equal(get(s2_46672, NM(2136), SITE(55135)), Value(1.0)))) {
(void)({ const Value t86707 = ({ const Value t86706[] = {s2_46672}; call(G.jobsNow_5915, undefined, t86706, uint32_t(1)); }); set(s2_46672, NM(670), t86707, SITE(55136)); t86707; });
}
(void)({ const Value t86708 = f5847(s2_46672); set(s2_46672, NM(2166), t86708, SITE(55137)); t86708; });
(void)({ const Value t86709 = f5850(s2_46672); set(s2_46672, NM(2291), t86709, SITE(55138)); t86709; });
if (truthy(({ const bool t86712 = (((!truthy(lengthOf(get(s2_46672, NM(2159), SITE(55139)), SITE(55140))) && less(lengthOf(get(s2_46672, NM(2160), SITE(55141)), SITE(55142)), Value(2.0), 0)) && less(get(s2_46672, NM(2292), SITE(55143)), now5_46673, 2)) && ({ Value t86710 = get(s2_46672, NM(2136), SITE(55144)); less(t86710, Value((G.LAST_RACE_5813 - 3.0)), 0); })); !t86712 ? Value(t86712) : ({ const Value t86711[] = {s2_46672, Value((0.1 + (num(get(s2_46672, NM(91), SITE(55145))) / 250.0)))}; call(G.hit_5763, undefined, t86711, uint32_t(2)); }); }))) {
(void)({ const Value t86713 = f5851(s2_46672); set(s2_46672, NM(2159), t86713, SITE(55146)); t86713; });
} else {
if (truthy(({ const Value t86715 = lengthOf(get(s2_46672, NM(2159), SITE(55147)), SITE(55148)); !truthy(t86715) ? t86715 : ({ const Value t86714[] = {s2_46672, Value(0.4)}; call(G.hit_5763, undefined, t86714, uint32_t(2)); }); }))) {
(void)({ const Value t86716 = Value(array()); set(s2_46672, NM(2159), t86716, SITE(55149)); t86716; });
}
}
if (truthy(({ const bool t86718 = (!truthy(get(s2_46672, NM(244), SITE(55150))) && less(get(s2_46672, NM(2136), SITE(55151)), Value(1.0), 1)); !t86718 ? Value(t86718) : ({ const Value t86717[] = {s2_46672, Value(0.33)}; call(G.hit_5763, undefined, t86717, uint32_t(2)); }); }))) {
(void)({ const Value t86719 = f5858(s2_46672); set(s2_46672, NM(244), t86719, SITE(55152)); t86719; });
}
Value cz_46677 = get(get(s2_46672, NM(2158), SITE(55153)), NM(2335), SITE(55154));
if (truthy(({ const Value t86720 = cz_46677; !truthy(t86720) ? t86720 : Value(less(cz_46677, now5_46673, 2)); }))) {
{
(void)eraseName(get(s2_46672, NM(2158), SITE(55155)), NM(2335));
if (truthy(({ const Value t86721[] = {s2_46672, Value(0.67)}; call(G.hit_5763, undefined, t86721, uint32_t(2)); }))) {
{
(void)f5776(s2_46672, Value(550.0), TX(3051));
(void)({ const Value t86722[] = {s2_46672, TX(3490)}; call(G.note_5833, undefined, t86722, uint32_t(2)); });
}
} else {
(void)({ const Value t86723[] = {s2_46672, TX(3491), TX(3031)}; call(G.note_5833, undefined, t86723, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5772, (-11.0)))) {
(void)({ const Value t86724 = G.W8_6022; ({ const Value t86725[] = {s2_46672}; invoke(t86724, NM(2136), SITE(55156), t86725, uint32_t(1)); }); });
}
(void)({ const Value t86726 = G.WAY6_6023; ({ const Value t86727[] = {s2_46672}; invoke(t86726, NM(2136), SITE(55157), t86727, uint32_t(1)); }); });
return undefined;
}
// function 174584
Value w5859(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46748 = c.fn->held_()[0]; const Value s2_46747 = c.fn->held_()[1];  Value k2_46754 = c[0]; 
return ({ const bool t86906 = (!truthy(get(element(G.SITS4_5936, k2_46754), NM(670), SITE(55319))) && !truthy(({ const Value t86902 = seen4_46748; ({ const Value t86903[] = {k2_46754}; invoke(t86902, NM(443), SITE(55320), t86903, uint32_t(1)); }); }))); !t86906 ? Value(t86906) : ({ const Value t86904 = element(G.SITS4_5936, k2_46754); ({ const Value t86905[] = {s2_46747}; invoke(t86904, NM(1336), SITE(55321), t86905, uint32_t(1)); }); }); });
}
// function 176305
Value w5940(const Call& c) { (void)c;     Value l_47074 = c[0]; 
return Value(equal(get(l_47074, NM(1230), SITE(56849)), TX(3356)));
}
// function 176582
Value w5975(const Call& c) { (void)c;   const Value s2_47170 = c.fn->held_()[0];  Value k_47191 = c[0]; 
return f5873(s2_47170, k_47191);
}
// function 176595
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47170 = c.fn->held_()[0];  Value c2_47222 = c[0]; 
return ({ const Value t88971[] = {s2_47170, ({ Obj* t88972 = object(1); copyInto(t88972, c2_47222); Value{t88972}; })}; call(G.guard_6015, undefined, t88971, uint32_t(2)); });
}
// function 177753
Value w6071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47492 = c[0]; 
return ({ const Value t89631[] = {p3_47492, Value(5.0)}; call(G.lying_2438, undefined, t89631, uint32_t(2)); });
}
// function 178761
Value w6156(const Call& c) { (void)c;     Value q2_47816 = c[0]; 
return listed({get(q2_47816, NM(80), SITE(58274)), q2_47816});
}
// function 179895
Value w6243(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48119 = num(c.fn->held_()[0]); const Value dim15_48107 = c.fn->held_()[1]; const Value D11_48105 = c.fn->held_()[2]; const Value R6_48104 = c.fn->held_()[3]; const bool sn_48111 = truthy(c.fn->held_()[4]); const Value d_48106 = c.fn->held_()[5];  Value p2_48142 = c[0]; 
double E2_48143 = 2.62; double top3_48144 = (E2_48143 + (W9_48119 * 0.36));
(void)({ const Value t91069 = p2_48142; ({ const Value t91070[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_48119), Value(0.0)}), listed({Value(W9_48119), Value(E2_48143)}), listed({Value((W9_48119 / 2.0)), Value(top3_48144)}), listed({Value(0.0), Value(E2_48143)})}), ({ const Value t91071[] = {get(D11_48105, NM(568), SITE(58721))}; call(dim15_48107, undefined, t91071, uint32_t(1)); })}; invoke(t91069, NM(124), SITE(58722), t91070, uint32_t(2)); }); });
(void)({ const Value t91072 = get(p2_48142, NM(7), SITE(58723)); invoke(t91072, NM(35), SITE(58724), nullptr, uint32_t(0)); });
(void)({ const Value t91073 = get(p2_48142, NM(7), SITE(58725)); invoke(t91073, NM(119), SITE(58726), nullptr, uint32_t(0)); });
(void)({ const Value t91074 = get(p2_48142, NM(7), SITE(58727)); ({ const Value t91075[] = {Value(0.0), Value(0.0)}; invoke(t91074, NM(326), SITE(58728), t91075, uint32_t(2)); }); });
(void)({ const Value t91076 = get(p2_48142, NM(7), SITE(58729)); ({ const Value t91077[] = {Value(W9_48119), Value(0.0)}; invoke(t91076, NM(276), SITE(58730), t91077, uint32_t(2)); }); });
(void)({ const Value t91078 = get(p2_48142, NM(7), SITE(58731)); ({ const Value t91079[] = {Value(W9_48119), Value(E2_48143)}; invoke(t91078, NM(276), SITE(58732), t91079, uint32_t(2)); }); });
(void)({ const Value t91080 = get(p2_48142, NM(7), SITE(58733)); ({ const Value t91081[] = {Value((W9_48119 / 2.0)), Value(top3_48144)}; invoke(t91080, NM(276), SITE(58734), t91081, uint32_t(2)); }); });
(void)({ const Value t91082 = get(p2_48142, NM(7), SITE(58735)); ({ const Value t91083[] = {Value(0.0), Value(E2_48143)}; invoke(t91082, NM(276), SITE(58736), t91083, uint32_t(2)); }); });
(void)({ const Value t91084 = get(p2_48142, NM(7), SITE(58737)); invoke(t91084, NM(277), SITE(58738), nullptr, uint32_t(0)); });
(void)({ const Value t91085 = get(p2_48142, NM(7), SITE(58739)); invoke(t91085, NM(121), SITE(58740), nullptr, uint32_t(0)); });
if (truthy(get(D11_48105, NM(2451), SITE(58741)))) {
{
{ double r4_48148 = 0.0;
for (; (r4_48148 < 58.0); (r4_48148 = (r4_48148 + 1.0))) {
{ double c2_48149 = (-1.0);
for (; (c2_48149 < (W9_48119 / 0.22)); (c2_48149 = (c2_48149 + 1.0))) {
if (less(call(R6_48104, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_48150 = ({ double t91088 = (c2_48149 * 0.22); (t91088 + (truthy(double(i32(r4_48148) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_48151 = ({ const Value t91089[] = {Value(q2_48150), Value(0.0), Value(W9_48119)}; call(G.clamp50_6169, undefined, t91089, uint32_t(3)); }); Value e_48152 = ({ const Value t91090[] = {Value((q2_48150 + 0.21)), Value(0.0), Value(W9_48119)}; call(G.clamp50_6169, undefined, t91090, uint32_t(3)); });
if (less(e_48152, l_48151, 1)) {
(void)({ const Value t91091 = p2_48142; ({ const Value t91092[] = {l_48151, Value((r4_48148 * 0.075)), Value((num(e_48152) - num(l_48151))), Value(0.068), ({ const Value t91093[] = {({ const Value t91094[] = {({ const Value t91095[] = {get(D11_48105, NM(568), SITE(58742))}; call(G.hex13_6179, undefined, t91095, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6177, undefined, t91094, uint32_t(3)); })}; call(dim15_48107, undefined, t91093, uint32_t(1)); }), Value(0.0)}; invoke(t91091, NM(61), SITE(58743), t91092, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_48153 = 0.0;
for (; (n3_48153 < (W9_48119 * 300.0)); (n3_48153 = (n3_48153 + 1.0))) {
(void)({ const Value t91097 = p2_48142; ({ const Value t91098[] = {Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * W9_48119)), Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t91099[] = {({ const Value t91100[] = {({ const Value t91101[] = {get(D11_48105, NM(568), SITE(58744))}; call(G.hex13_6179, undefined, t91101, uint32_t(1)); }), (less(call(R6_48104, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6177, undefined, t91100, uint32_t(3)); }), Value(0.6)}; call(dim15_48107, undefined, t91099, uint32_t(2)); }), Value(0.0)}; invoke(t91097, NM(61), SITE(58745), t91098, uint32_t(6)); }); });
} }
}
(void)({ const Value t91102 = p2_48142; ({ const Value t91103[] = {Value(0.0), Value(0.0), Value(W9_48119), Value(0.26), ({ const Value t91104[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_48107, undefined, t91104, uint32_t(1)); })}; invoke(t91102, NM(61), SITE(58746), t91103, uint32_t(5)); }); });
(void)({ const Value t91105 = get(p2_48142, NM(7), SITE(58747)); invoke(t91105, NM(40), SITE(58748), nullptr, uint32_t(0)); });
(void)({ const Value t91106 = p2_48142; ({ const Value t91107[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_48143), ({ const Value t91108[] = {get(D11_48105, NM(328), SITE(58749))}; call(dim15_48107, undefined, t91108, uint32_t(1)); }), Value(0.0)}; invoke(t91106, NM(61), SITE(58750), t91107, uint32_t(6)); }); });
(void)({ const Value t91109 = p2_48142; ({ const Value t91110[] = {Value((W9_48119 - 0.05)), Value(0.0), Value(0.08), Value(E2_48143), ({ const Value t91111[] = {get(D11_48105, NM(328), SITE(58751))}; call(dim15_48107, undefined, t91111, uint32_t(1)); }), Value(0.0)}; invoke(t91109, NM(61), SITE(58752), t91110, uint32_t(6)); }); });
for (Walk t91112(listed({Value(0.0), Value(1.0)})); t91112.next();) { Value u_48154 = t91112.now();
{

(void)({ const Value t91113 = p2_48142; ({ const Value t91114[] = {listed({listed({Value(f6245((-0.32), u_48154, W9_48119)), Value((E2_48143 - 0.26))}), listed({Value(f6245((W9_48119 / 2.0), u_48154, W9_48119)), Value((top3_48144 + 0.06))}), listed({Value(f6245((W9_48119 / 2.0), u_48154, W9_48119)), Value((top3_48144 + 0.3))}), listed({Value(f6245((-0.32), u_48154, W9_48119)), Value((E2_48143 - 0.02))})}), ({ const Value t91115[] = {get(D11_48105, NM(328), SITE(58753))}; call(dim15_48107, undefined, t91115, uint32_t(1)); })}; invoke(t91113, NM(124), SITE(58754), t91114, uint32_t(2)); }); });
(void)({ const Value t91116 = p2_48142; ({ const Value t91117[] = {listed({listed({Value(f6245((-0.36), u_48154, W9_48119)), Value((E2_48143 - 0.03))}), listed({Value(f6245((W9_48119 / 2.0), u_48154, W9_48119)), Value((top3_48144 + 0.29))}), listed({Value(f6245((W9_48119 / 2.0), u_48154, W9_48119)), Value((top3_48144 + 0.4))}), listed({Value(f6245((-0.4), u_48154, W9_48119)), Value((E2_48143 + 0.05))})}), ({ const Value t91118[] = {(sn_48111 ? TX(4381) : ({ const Value t91119 = get(D11_48105, NM(491), SITE(58755)); truthy(t91119) ? t91119 : TX(4416); }))}; call(dim15_48107, undefined, t91118, uint32_t(1)); })}; invoke(t91116, NM(124), SITE(58756), t91117, uint32_t(2)); }); });
}
}
(void)({ const Value t91120 = p2_48142; ({ const Value t91121[] = {listed({listed({Value((W9_48119 - 0.26)), Value(0.1)}), listed({Value((W9_48119 - 0.26)), Value((E2_48143 - 0.1))}), listed({Value((W9_48119 + 0.16)), Value((E2_48143 - 0.02))})}), ({ const Value t91122[] = {TX(4417)}; call(dim15_48107, undefined, t91122, uint32_t(1)); }), Value(0.07)}; invoke(t91120, NM(496), SITE(58757), t91121, uint32_t(3)); }); });
(void)({ const Value t91123 = p2_48142; ({ const Value t91124[] = {listed({listed({Value((W9_48119 - 0.26)), Value(0.12)}), listed({Value((W9_48119 - 0.1)), Value(0.04)})}), ({ const Value t91125[] = {TX(4417)}; call(dim15_48107, undefined, t91125, uint32_t(1)); }), Value(0.07)}; invoke(t91123, NM(496), SITE(58758), t91124, uint32_t(3)); }); });
for (Walk t91126(listed({Value(0.8), Value(2.0)})); t91126.next();) { Value y_48157 = t91126.now();
(void)({ const Value t91127 = p2_48142; ({ const Value t91128[] = {Value((W9_48119 - 0.31)), y_48157, Value(0.1), Value(0.04), ({ const Value t91129[] = {TX(4418)}; call(dim15_48107, undefined, t91129, uint32_t(1)); }), Value(0.0)}; invoke(t91127, NM(61), SITE(58759), t91128, uint32_t(6)); }); });
}
(void)({ const Value t91130 = p2_48142; ({ const Value t91131[] = {Value((W9_48119 / 2.0)), Value(3.05), Value(function(w6246, "", 1, {dim15_48107, D11_48105, d_48106}, 2))}; invoke(t91130, NM(638), SITE(58760), t91131, uint32_t(3)); }); });
return undefined;
}
// function 179961
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48119 = num(c.fn->held_()[0]); const Value R6_48104 = c.fn->held_()[1]; const Value dim15_48107 = c.fn->held_()[2]; const Value D11_48105 = c.fn->held_()[3];  Value p2_48166 = c[0]; 
{ double a2_48167 = (-0.6);
for (; (a2_48167 < (W9_48119 + 0.4)); (void)(a2_48167 = (a2_48167 + 0.21))) {
{
double u_48168 = (num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t91194 = p2_48166; ({ const Value t91195[] = {Value(a2_48167), Value(0.0), Value(0.21), Value(4.9), ({ const Value t91196[] = {({ const Value t91197[] = {({ const Value t91198[] = {get(D11_48105, NM(568), SITE(58790))}; call(G.hex13_6179, undefined, t91198, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_48168)}; call(G.mixc17_6177, undefined, t91197, uint32_t(3)); })}; call(dim15_48107, undefined, t91196, uint32_t(1)); })}; invoke(t91194, NM(61), SITE(58791), t91195, uint32_t(5)); }); });
}
} }
(void)({ const Value t91199 = p2_48166; ({ const Value t91200[] = {Value((-0.6)), Value(0.0), Value((W9_48119 + 1.0)), Value(0.3), ({ const Value t91201[] = {TX(4429)}; call(dim15_48107, undefined, t91201, uint32_t(1)); })}; invoke(t91199, NM(61), SITE(58792), t91200, uint32_t(5)); }); });
return undefined;
}
// function 180015
Value w6260(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p3_48192 = c[0]; 
(void)({ const Value t91293 = p3_48192; ({ const Value t91294[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t91295[] = {TX(4445)}; call(dim15_48107, undefined, t91295, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91293, NM(61), SITE(58826), t91294, uint32_t(7)); }); });
(void)({ const Value t91296 = p3_48192; ({ const Value t91297[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t91298[] = {TX(4446)}; call(dim15_48107, undefined, t91298, uint32_t(1)); })}; invoke(t91296, NM(61), SITE(58827), t91297, uint32_t(5)); }); });
return undefined;
}
// shedStar 181887
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     const Value t92414 = c[0]; needObject(t92414); Value P15_48514 = get(t92414, NM(892), SITE(59392)); 
Value X_48515 = get(P15_48514, NM(186), SITE(59393)); double y02_48516 = 0.73; Value r4_48517 = ({ const Value t92415[] = {TX(3052), add(X_48515, Value(1.3))}; construct(G.Way2_6083, t92415, uint32_t(2)); }); Value z_48518 = ({ const Value t92416[] = {TX(3071), Value((num(X_48515) - 1.2))}; construct(G.Way2_6083, t92416, uint32_t(2)); }); Value y_48519 = ({ const Value t92417[] = {TX(3155), Value((num(X_48515) - 2.7))}; construct(G.Way2_6083, t92417, uint32_t(2)); });
(void)({ const Value t92428 = ({ const Value t92426 = ({ const Value t92424 = ({ const Value t92422 = ({ const Value t92420 = ({ const Value t92418 = r4_48517; ({ const Value t92419[] = {Value((-1.0))}; invoke(t92418, NM(169), SITE(59394), t92419, uint32_t(1)); }); }); ({ const Value t92421[] = {TX(1213), Value(2.7)}; invoke(t92420, NM(1140), SITE(59395), t92421, uint32_t(2)); }); }); ({ const Value t92423[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92422, NM(1140), SITE(59396), t92423, uint32_t(3)); }); }); ({ const Value t92425[] = {TX(1379), Value(9.0)}; invoke(t92424, NM(1140), SITE(59397), t92425, uint32_t(2)); }); }); ({ const Value t92427[] = {TX(1241), Value(9.0)}; invoke(t92426, NM(1140), SITE(59398), t92427, uint32_t(2)); }); }); invoke(t92428, NM(101), SITE(59399), nullptr, uint32_t(0)); });
(void)({ const Value t92439 = ({ const Value t92437 = ({ const Value t92435 = ({ const Value t92433 = ({ const Value t92431 = ({ const Value t92429 = z_48518; ({ const Value t92430[] = {Value((-1.0))}; invoke(t92429, NM(169), SITE(59400), t92430, uint32_t(1)); }); }); ({ const Value t92432[] = {TX(635), Value(2.4)}; invoke(t92431, NM(1140), SITE(59401), t92432, uint32_t(2)); }); }); ({ const Value t92434[] = {Value(1.0)}; invoke(t92433, NM(169), SITE(59402), t92434, uint32_t(1)); }); }); ({ const Value t92436[] = {TX(286), Value(2.2)}; invoke(t92435, NM(1140), SITE(59403), t92436, uint32_t(2)); }); }); ({ const Value t92438[] = {TX(929), Value(40.0)}; invoke(t92437, NM(1140), SITE(59404), t92438, uint32_t(2)); }); }); invoke(t92439, NM(101), SITE(59405), nullptr, uint32_t(0)); });
(void)({ const Value t92448 = ({ const Value t92446 = ({ const Value t92444 = ({ const Value t92442 = ({ const Value t92440 = y_48519; ({ const Value t92441[] = {Value((num(X_48515) - 1.95)), Value(0.9)}; invoke(t92440, NM(1136), SITE(59406), t92441, uint32_t(2)); }); }); ({ const Value t92443[] = {Value(1.0)}; invoke(t92442, NM(169), SITE(59407), t92443, uint32_t(1)); }); }); ({ const Value t92445[] = {TX(1213), Value(5.4)}; invoke(t92444, NM(1140), SITE(59408), t92445, uint32_t(2)); }); }); ({ const Value t92447[] = {TX(4670), Value(40.0)}; invoke(t92446, NM(1140), SITE(59409), t92447, uint32_t(2)); }); }); invoke(t92448, NM(101), SITE(59410), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6379, "view", 1, {X_48515, Value(y02_48516)}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.2), TX(3052), TX(4677)}), listed({Value(13.5), TX(3071), TX(4679)})}), listed({listed({Value(2.87), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6380, "at", 1, {z_48518, r4_48517, y_48519, X_48515, Value(y02_48516)}, 0))});
}
// function 182192
Value w6461(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48765 = c.fn->held_()[0];  Value p2_48771 = c[0]; 
return ({ const Value t92868[] = {p2_48771, made(SHAPE(1071), {Value(1.0), t_48765, Value(1.0)})}; call(G.hung_2505, undefined, t92868, uint32_t(2)); });
}
// function 182707
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49202 = c.fn->held_()[0]; const double F6_49205 = num(c.fn->held_()[1]); const bool lift6_49203 = truthy(c.fn->held_()[2]); const Value t_49212 = c.fn->held_()[3]; const double run9_49218 = num(c.fn->held_()[4]); const double y02_49209 = num(c.fn->held_()[5]); const double mouth2_49210 = num(c.fn->held_()[6]);  Value p_49220 = c[0]; 
(void)({ const Value t93720 = p_49220; ({ const Value t93721[] = {ex_49202, Value(F6_49205), Value(function(w6580, "", 1, {Value(lift6_49203), t_49212}, 2))}; invoke(t93720, NM(638), SITE(60257), t93721, uint32_t(3)); }); });
if ((run9_49218 > 0.03)) {
{
double w_49223 = (0.008 + (0.016 * run9_49218));
(void)({ const Value t93722 = p_49220; ({ const Value t93723[] = {listed({listed({ex_49202, Value(y02_49209)}), listed({add(ex_49202, Value((0.006 * std::sin((num(t_49212) * 23.0))))), ({ const Value t93724[] = {Value(y02_49209), Value(mouth2_49210), ({ const Value t93725[] = {t_49212, Value(0.6), Value(0.8)}; call(G.S39_6300, undefined, t93725, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93724, uint32_t(3)); })})}), TX(4245), Value(w_49223)}; invoke(t93722, NM(117), SITE(60258), t93723, uint32_t(3)); }); });
(void)({ const Value t93726 = p_49220; ({ const Value t93727[] = {listed({listed({Value((num(ex_49202) - (w_49223 * 0.25))), Value((y02_49209 - 0.05))}), listed({Value((num(ex_49202) - (w_49223 * 0.25))), ({ const Value t93728[] = {Value(y02_49209), Value(mouth2_49210), Value((num(({ const Value t93729[] = {t_49212, Value(0.6), Value(0.8)}; call(G.S39_6300, undefined, t93729, uint32_t(3)); })) * 0.8))}; call(G.mix26_6296, undefined, t93728, uint32_t(3)); })})}), TX(4813), Value(0.004)}; invoke(t93726, NM(117), SITE(60259), t93727, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182738
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49229 = c.fn->held_()[0]; const Value ex_49231 = c.fn->held_()[1]; const Value t_49236 = c.fn->held_()[2]; const double out10_49237 = num(c.fn->held_()[3]); const bool big4_49234 = truthy(c.fn->held_()[4]); const Value hx7_49239 = c.fn->held_()[5]; const Value G23_49230 = c.fn->held_()[6]; const Value hy2_49240 = c.fn->held_()[7];  Value p_49241 = c[0]; 
if (equal(what_49229, TX(4240))) {
{
(void)({ const Value t93763 = p_49241; ({ const Value t93764[] = {Value((num(ex_49231) - 0.2)), Value(0.0), Value(function(w6587, "", 1, {t_49236}, 2))}; invoke(t93763, NM(638), SITE(60274), t93764, uint32_t(3)); }); });
if (truthy(({ const Value t93765[] = {t_49236, Value(1.0), Value(3.4)}; call(G.on9_6301, undefined, t93765, uint32_t(3)); }))) {
(void)({ const Value t93766 = p_49241; ({ const Value t93767[] = {listed({listed({add(ex_49231, Value(0.02)), Value(0.17)}), listed({add(ex_49231, Value(0.02)), Value(0.1)})}), TX(4245), Value(0.016)}; invoke(t93766, NM(117), SITE(60275), t93767, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49237 <= 0.02)) {
return undefined;
}
if (big4_49234) {
{
(void)({ const Value t93768 = p_49241; ({ const Value t93769[] = {add(hx7_49239, Value((0.75 * num(({ const Value t93770[] = {t_49236, Value(2.0), Value(4.0)}; call(G.S39_6300, undefined, t93770, uint32_t(3)); }))))), Value(0.0), Value(function(w6588, "", 1, {G23_49230}, 2))}; invoke(t93768, NM(638), SITE(60276), t93769, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93771 = p_49241; ({ const Value t93772[] = {hx7_49239, hy2_49240, Value(function(w6590, "", 1, {what_49229, t_49236}, 2))}; invoke(t93771, NM(638), SITE(60277), t93772, uint32_t(3)); }); });
}
return undefined;
}
// function 182819
Value w6608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49309 = c.fn->held_()[0]; const Value hx7_49316 = c.fn->held_()[1]; const Value hy2_49315 = c.fn->held_()[2];  Value p_49317 = c[0]; 
if (truthy(({ const Value t93884[] = {t_49309, Value(0.75), Value(3.12)}; call(G.on9_6301, undefined, t93884, uint32_t(3)); }))) {
(void)({ const Value t93885 = p_49317; ({ const Value t93886[] = {Value((num(hx7_49316) - 0.02)), Value((num(hy2_49315) - 0.05)), Value(function(w6609, "", 1, {t_49309}, 2)), Value((less(t_49309, Value(2.1), 0) ? ({ double t93888 = (0.14 * std::sin((num(t_49309) * 16.0))); (t93888 * num(({ const Value t93887[] = {t_49309, Value(1.2), Value(1.4)}; call(G.S39_6300, undefined, t93887, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93889[] = {t_49309, Value(2.05), Value(2.3)}; call(G.on9_6301, undefined, t93889, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49309) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93885, NM(638), SITE(60341), t93886, uint32_t(6)); }); });
}
return undefined;
}
// function 182832
Value w6614(const Call& c) { (void)c;   const Value t_49328 = c.fn->held_()[0];  Value q2_49335 = c[0]; 
return Value((less(t_49328, q2_49335, 0) ? 0.0 : std::exp(((-(num(t_49328) - num(q2_49335))) * 14.0))));
}
// function 185768
Value w6763(const Call& c) { (void)c;   const Value c2_49954 = c.fn->held_()[0];  Value q2_49957 = c[0]; 
return Value(({ Value t95019 = get(q2_49957, NM(80), SITE(61175)); equal(t95019, ({ Value t95017; t95017 = ({ const Value t95018 = c2_49954; if (t95018.none()) goto L95016; get(t95018, NM(80), SITE(61176)); }); L95016: t95017; })); }));
}
// nail 190115
Value f6790(Value x_50112, Value y_50113, Value p_50097) { 
return ({ const Value t95376 = p_50097; ({ const Value t95377[] = {x_50112, y_50113, Value(0.0062), Value(0.005), TX(5015), Value(0.0)}; invoke(t95376, NM(472), SITE(61469), t95377, uint32_t(6)); }); });
}
// openSheet 196736
Value f6871(Value k_50374, Value again4_50375) { Globals& G = *now_; 
if ((!truthy(again4_50375) || !equal(k_50374, G.sheet9_7036))) {
(void)(G.openK_7041 = (G.openG_7042 = TX(2)));
}
bool same_50376 = equal(G.sheet9_7036, k_50374); Value listY_50377 = (truthy(({ const Value t96359 = again4_50375; !truthy(t96359) ? t96359 : G.openK_7041; })) ? ({ Value t96355; t96355 = ({ const Value t96358 = ({ const Value t96356 = G.shEl_7038; ({ const Value t96357[] = {TX(5134)}; invoke(t96356, NM(2586), SITE(62487), t96357, uint32_t(1)); }); }); if (t96358.none()) goto L96354; get(t96358, NM(2587), SITE(62488)); }); L96354: t96355; }) : null);
(void)(G.sheet9_7036 = ((!truthy(again4_50375) && same_50376) ? TX(2) : k_50374));
(void)({ Value t96361 = G.shEl_7038; ({ const bool t96360 = !truthy(G.sheet9_7036); set(t96361, NM(1167), Value(t96360), SITE(62489)); t96360; }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(62490)))) {
(void)call(G.litNow_7162, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_7036)) {
{
(void)(G.shutAt_7117 = ({ const Value t96362 = global(NM(218), SITE(62491)); invoke(t96362, NM(219), SITE(62492), nullptr, uint32_t(0)); }));
return ({ const Value t96363 = G.more7_7044; invoke(t96363, NM(478), SITE(62493), nullptr, uint32_t(0)); });
}
}
(void)(G.laid2_7037 = call(G.flatWay_7051, undefined, nullptr, uint32_t(0)));
if ((equal(k_50374, TX(3027)) && !truthy(({ const Value t96364 = again4_50375; !truthy(t96364) ? t96364 : Value(same_50376); })))) {
(void)call(G.hereFirst_7141, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50374, TX(3027)) && !truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t96365 = G.tour_7129; ({ const Value t96366[] = {Value(1.0)}; invoke(t96365, NM(743), SITE(62494), t96366, uint32_t(1)); }); });
}
Value y_50378 = (truthy(({ const Value t96372 = again4_50375; !truthy(t96372) ? t96372 : Value(same_50376); })) ? ({ Value t96368; t96368 = ({ const Value t96371 = ({ const Value t96369 = G.shEl_7038; ({ const Value t96370[] = {TX(5135)}; invoke(t96369, NM(2586), SITE(62495), t96370, uint32_t(1)); }); }); if (t96371.none()) goto L96367; get(t96371, NM(2587), SITE(62496)); }); L96367: t96368; }) : Value(0.0));
(void)({ const Value t96373 = get(G.shEl_7038, NM(18), SITE(62497)); ({ const Value t96374[] = {TX(1721), Value(((equal(k_50374, TX(1721)) && equal(get(G.S43_6810, NM(1230), SITE(62498)), TX(3063))) && !truthy(get(G.S43_6810, NM(654), SITE(62499)))))}; invoke(t96373, NM(19), SITE(62500), t96374, uint32_t(2)); }); });
(void)({ const Value t96375 = get(G.shEl_7038, NM(18), SITE(62501)); ({ const Value t96376[] = {TX(2398), Value(equal(k_50374, TX(3027)))}; invoke(t96375, NM(19), SITE(62502), t96376, uint32_t(2)); }); });
(void)({ const Value t96377 = get(G.shEl_7038, NM(18), SITE(62503)); ({ const Value t96378[] = {TX(5136), Value(!!truthy(({ const bool t96381 = !(equal(k_50374, TX(3027)) && (({ Value t96380 = ({ const Value t96379 = global(NM(218), SITE(62504)); invoke(t96379, NM(219), SITE(62505), nullptr, uint32_t(0)); }); (num(t96380) - num(G.overAt_7154)); }) < 3000.0)); !t96381 ? Value(t96381) : call(G.rolling_7115, undefined, nullptr, uint32_t(0)); })))}; invoke(t96377, NM(19), SITE(62506), t96378, uint32_t(2)); }); });
(void)({ const Value t96382 = get(G.shEl_7038, NM(18), SITE(62507)); ({ const Value t96383[] = {TX(1124), Value(!!truthy(G.openK_7041))}; invoke(t96382, NM(19), SITE(62508), t96383, uint32_t(2)); }); });
(void)({ Value t96398 = G.shEl_7038; ({ const Value t96397 = (equal(k_50374, TX(3249)) ? glue({TX(5137), ({ const Value t96384 = G.PAGE_7074; invoke(t96384, NM(677), SITE(62509), nullptr, uint32_t(0)); }), TX(2849)}) : glue({(equal(k_50374, TX(3027)) ? glue({TX(5138), (truthy(get(G.S43_6810, NM(654), SITE(62512))) ? TX(2) : ({ const Value t96387 = ({ const Value t96385 = listed({listed({TX(3356), TX(5139)}), listed({TX(5140), TX(5141)})}); ({ const Value t96386[] = {Value(function(w6872, "", 1, {}, 2))}; invoke(t96385, NM(16), SITE(62510), t96386, uint32_t(1)); }); }); ({ const Value t96388[] = {TX(2)}; invoke(t96387, NM(17), SITE(62511), t96388, uint32_t(1)); }); })), TX(5142), (truthy(({ const Value t96389 = G.evening2_7047; invoke(t96389, NM(1721), SITE(62513), nullptr, uint32_t(0)); })) ? TX(2958) : TX(2)), TX(5143), (truthy(({ const bool t96390 = !truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))); !t96390 ? Value(t96390) : get(get(G.evening2_7047, NM(670), SITE(62515)), NM(1892), SITE(62516)); })) ? glue({TX(5144), get(G.evening2_7047, NM(425), SITE(62514))}) : TX(5145)), TX(5146)}) : glue({TX(5147), (equal(k_50374, TX(5093)) ? TX(2) : add(add(TX(5148), G.CHEV_7045), TX(5149))), TX(2945), element(({ const Value t96391 = G.PAGES3_7039; ({ const Value t96392[] = {Value(function(w6873, "", 1, {k_50374}, 2))}; invoke(t96391, NM(208), SITE(62517), t96392, uint32_t(1)); }); }), 1.0), TX(5150)})), TX(5137), (truthy(({ const Value t96393 = get(G.S43_6810, NM(654), SITE(62518)); !truthy(t96393) ? t96393 : element(G.INRACE_7049, k_50374); })) ? glue({TX(5151), call(G.raceLine_7050, undefined, nullptr, uint32_t(0)), TX(2804)}) : TX(2)), ({ const Value t96394 = G.PAGE_7074; const Value t96395 = element(t96394, k_50374); call(t96395, t96394, nullptr, uint32_t(0)); }), (equal(k_50374, TX(3027)) ? TX(2) : ({ const Value t96396[] = {k_50374}; call(G.footer_7114, undefined, t96396, uint32_t(1)); })), TX(2849)})); set(t96398, NM(108), t96397, SITE(62519)); t96397; }); });
if (truthy(({ const Value t96401 = G.openK_7041; !truthy(t96401) ? t96401 : ({ const Value t96399 = G.shEl_7038; ({ const Value t96400[] = {TX(5152)}; invoke(t96399, NM(2586), SITE(62520), t96400, uint32_t(1)); }); }); }))) {
(void)({ const Value t96402 = G.shEl_7038; ({ const Value t96403[] = {TX(5153), ({ const Value t96404[] = {G.openK_7041}; call(G.listOf_7067, undefined, t96404, uint32_t(1)); })}; invoke(t96402, NM(2588), SITE(62521), t96403, uint32_t(2)); }); });
}
(void)({ Value t96409 = ({ const Value t96406 = G.shEl_7038; ({ const Value t96407[] = {TX(5135)}; invoke(t96406, NM(2586), SITE(62522), t96407, uint32_t(1)); }); }); ({ const Value t96408 = ({ const Value t96405 = y_50378; truthy(t96405) ? t96405 : Value(0.0); }); set(t96409, NM(2587), t96408, SITE(62523)); t96408; }); });
(void)call(G.labels_7122, undefined, nullptr, uint32_t(0));
(void)({ const Value t96410[] = {listY_50377}; call(G.drop3_7068, undefined, t96410, uint32_t(1)); });
return undefined;
}
Value w6871(const Call& c) { (void)c;  return Value(f6871(c[0], c[1])); }
// chip 298
Value w6978(const Call& c) { Globals& G = *now_; (void)c;      
Value now5_50664 = ({ const Value t98223 = global(NM(218), SITE(64493)); invoke(t98223, NM(219), SITE(64494), nullptr, uint32_t(0)); });
if (truthy(({ Value t98225; t98225 = ({ const Value t98226 = get(G.CHIP_48, NM(514), SITE(64495)); if (t98226.none()) goto L98224; invoke(t98226, NM(441), SITE(64496), nullptr, uint32_t(0)); }); L98224: t98225; }))) {
{
(void)({ Value t98228; t98228 = ({ const Value t98229 = get(get(G.CHIP_48, NM(514), SITE(64497)), NM(2428), SITE(64498)); if (t98229.none()) goto L98227; ({ const Value t98230[] = {Value(false)}; invoke(t98229, NM(2650), SITE(64499), t98230, uint32_t(1)); }); }); L98227: t98228; });
(void)({ Value t98232 = G.CHIP_48; ({ const Value t98231 = ({ 0.0; undefined; }); set(t98232, NM(514), t98231, SITE(64500)); t98231; }); });
(void)({ Value t98234 = G.CHIP_48; ({ const Value t98233 = (((num(now5_50664) - num(get(G.CHIP_48, NM(1324), SITE(64502)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2139), SITE(64501)), Value(1.0))); set(t98234, NM(2139), t98233, SITE(64503)); t98233; }); });
(void)({ Value t98236 = G.CHIP_48; ({ const Value t98235 = add(now5_50664, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2139), SITE(64504))), 2.0)))); set(t98236, NM(81), t98235, SITE(64505)); t98235; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64506))) || less(get(G.CHIP_48, NM(2139), SITE(64507)), Value(6.0), 1)) || less(now5_50664, get(G.CHIP_48, NM(81), SITE(64508)), 0))) {
return null;
}
if (({ Value t98237 = get(G.CHIP_48, NM(514), SITE(64509)); equal(t98237, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t98238 = now5_50664; set(G.CHIP_48, NM(1324), t98238, SITE(64510)); t98238; });
(void)({ Value t98244 = G.CHIP_48; ({ const Value t98243 = ({ const Value t98239 = G.Flat_28; ({ const Value t98240[] = {({ const Value t98241 = global(NM(5), SITE(64511)); ({ const Value t98242[] = {TX(19)}; invoke(t98241, NM(41), SITE(64512), t98242, uint32_t(1)); }); })}; invoke(t98239, NM(222), SITE(64513), t98240, uint32_t(1)); }); }); set(t98244, NM(514), t98243, SITE(64514)); t98243; }); });
if (truthy(get(G.CHIP_48, NM(514), SITE(64515)))) {
{
(void)({ const Value t98245[] = {get(G.CHIP_48, NM(514), SITE(64516))}; call(G.passOn_50, undefined, t98245, uint32_t(1)); });
(void)({ const double t98246 = 0.0; set(G.CHIP_48, NM(1291), Value(t98246), SITE(64517)); t98246; });
}
} else {
if ((({ const Value t98247 = G.CHIP_48; const Value t98249 = get(t98247, NM(1291), SITE(64518)); const double t98250 = (num(t98249) + 1.0); set(t98247, NM(1291), Value(t98250), SITE(64519)); t98250; }) < 5.0)) {
{
(void)({ Value t98252 = G.CHIP_48; ({ const Value t98251 = ({ 0.0; undefined; }); set(t98252, NM(514), t98251, SITE(64520)); t98251; }); });
(void)({ Value t98254 = G.CHIP_48; ({ const Value t98253 = add(now5_50664, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1291), SITE(64521))), 2.0)))); set(t98254, NM(81), t98253, SITE(64522)); t98253; }); });
(void)({ const Value t98255 = global(NM(2510), SITE(64523)); ({ const Value t98256[] = {add(TX(5380), get(G.CHIP_48, NM(1291), SITE(64524)))}; invoke(t98255, NM(32), SITE(64525), t98256, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(514), SITE(64526));
}
// function 464
Value w6994(const Call& c) { (void)c;   const Value k_50704 = c.fn->held_()[0]; const Value d_50703 = c.fn->held_()[1];  Value m3_50705 = c[0]; Value r4_50706 = c[1]; Value i_50707 = c[2]; 
Value v_50708 = (truthy(k_50704) ? element(get(d_50703, NM(1), SITE(64719)), i_50707) : Value((((num(element(get(d_50703, NM(1), SITE(64720)), i_50707)) * num(r4_50706)) * M_PI) / 30000.0)));
return (less(v_50708, element(m3_50705, 1.0), 1) ? listed({Value((Jround((num(r4_50706) / 10.0)) * 10.0)), v_50708}) : m3_50705);
}
// nook 703
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50827 = c[0]; Value y_50828 = c[1]; 
Value o_50829 = ({ const Value t98635 = G.nk_72; ({ const Value t98636[] = {get(c2_50827, NM(80), SITE(64915))}; invoke(t98635, NM(75), SITE(64916), t98636, uint32_t(1)); }); }); Value key7_50830 = glue({y_50828, TX(1), get(c2_50827, NM(29), SITE(64917)), TX(1), get(c2_50827, NM(42), SITE(64918)), TX(1), global(NM(9), SITE(64919)), TX(1), global(NM(10), SITE(64920)), TX(1), get(G.HUD_71, NM(474), SITE(64921)), TX(1), get(get(global(NM(5), SITE(64922)), NM(6), SITE(64923)), NM(2566), SITE(64924))});
if ((equal(({ Value t98638; t98638 = ({ const Value t98639 = o_50829; if (t98639.none()) goto L98637; get(t98639, NM(221), SITE(64925)); }); L98637: t98638; }), key7_50830) && (({ const Value t98640 = o_50829; const Value t98642 = get(t98640, NM(12), SITE(64926)); const double t98643 = (num(t98642) - 1.0); set(t98640, NM(12), Value(t98643), SITE(64927)); t98643; }) > 0.0))) {
return get(o_50829, NM(296), SITE(64928));
}
Value R6_50831 = ({ const Value t98644 = c2_50827; invoke(t98644, NM(11), SITE(64929), nullptr, uint32_t(0)); }); double e_50832 = (({ Value t98645 = global(NM(10), SITE(64930)); (num(t98645) - num(get(R6_50831, NM(13), SITE(64931)))); }) - num(y_50828)); bool round14_50833 = (less(({ const Value t98646[] = {get(({ const Value t98647[] = {get(global(NM(5), SITE(64934)), NM(6), SITE(64935))}; call(global(NM(2659), SITE(64933)), undefined, t98647, uint32_t(1)); }), NM(2709), SITE(64936))}; call(global(NM(352), SITE(64932)), undefined, t98646, uint32_t(1)); }), Value(0.0), 1) && (e_50832 < 62.0)); double bite_50834 = (round14_50833 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50832)), 2.0)))) + 3.0) : 0.0);
Value v_50835 = listed({Value(Jmax(0.0, (bite_50834 - num(get(R6_50831, NM(12), SITE(64937)))))), Value(Jmax(0.0, (bite_50834 - ({ Value t98648 = global(NM(9), SITE(64938)); (num(t98648) - num(get(R6_50831, NM(526), SITE(64939)))); }))))});
(void)({ const Value t98649 = G.nk_72; ({ const Value t98650[] = {get(c2_50827, NM(80), SITE(64940)), made(SHAPE(1263), {key7_50830, v_50835, Value(90.0)})}; invoke(t98649, NM(76), SITE(64941), t98650, uint32_t(2)); }); });
return v_50835;
}
// second 840
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value x_50923 = c[0]; Value t_50924 = c[1]; Value l_50925 = c[2]; Value e_50926 = c[3]; Value y_50927 = c[4]; Value calm2_50928 = c[5]; Value had_50929 = c[6]; 
return ({ const Value t98862[] = {x_50923, t_50924, add(l_50925, Value(8.0)), Value((num(e_50926) - 8.0)), y_50927, made(SHAPE(1267), {Value(1.0), Value(1.0)}), ({ const Value t98866 = ({ const Value t98864 = ({ const Value t98863 = get(G.HUD_71, NM(271), SITE(65113)); truthy(t98863) ? t98863 : Value(array()); }); ({ const Value t98865[] = {Value(function(w7058, "", 1, {had_50929}, 2))}; invoke(t98864, NM(70), SITE(65114), t98865, uint32_t(1)); }); }); ({ const Value t98867[] = {Value(function(w7059, "", 1, {t_50924, calm2_50928}, 2))}; invoke(t98866, NM(16), SITE(65115), t98867, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98862, uint32_t(12)); });
}
// function 1223
Value w7121(const Call& c) { (void)c;     Value c2_51234 = c[0]; 
return element(c2_51234, 0.0);
}
// function 2546
Value w7250(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value p_52019 = c.fn->held_()[2]; const Value N8_52024 = c.fn->held_()[3]; const Value l_52025 = c.fn->held_()[4]; const Value q2_52027 = c.fn->held_()[5]; const Value m3_52026 = c.fn->held_()[6];  const Value t101445 = listOf(c[0]); Value f3_52034 = element(t101445, 0.0); Value s2_52035 = element(t101445, 1.0); 
Value w_52036 = ({ const Value t101446[] = {add(s2_52035, Value((76.0 * num(({ const Value t101447[] = {f3_52034, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101447, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101446, uint32_t(1)); });
(void)({ const Value t101448 = p_52019; ({ const Value t101449[] = {N8_52024, Value(2.4), add(l_52025, Value(((std::cos(num(w_52036)) * num(q2_52027)) * 0.7))), add(m3_52026, Value(((std::sin(num(w_52036)) * num(q2_52027)) * 0.7))), add(l_52025, Value((std::cos(num(w_52036)) * (num(q2_52027) - 3.0)))), add(m3_52026, Value((std::sin(num(w_52036)) * (num(q2_52027) - 3.0))))}; invoke(t101448, NM(49), SITE(66965), t101449, uint32_t(6)); }); });
return undefined;
}
// max 3467
Value w7332(const Call& c) { (void)c;     Value r4_52608 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52608) * 1.1) / 1000.0)) * 1000.0)));
}
// back 5667
Value w7498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53560 = c[0]; Value S44_53561 = c[1]; 
Value x_53562 = get(p_53560, NM(7), SITE(69262));
(void)({ const Value t105166 = p_53560; ({ const Value t105167[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t105168 = p_53560; ({ const Value t105169[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t105168, NM(335), SITE(69263), t105169, uint32_t(7)); }); })}; invoke(t105166, NM(488), SITE(69264), t105167, uint32_t(6)); }); });
for (Walk t105170(listed({Value((-1.0)), Value(1.0)})); t105170.next();) { Value m3_53565 = t105170.now();
{
(void)({ const Value t105171 = p_53560; ({ const Value t105172[] = {Value(((num(m3_53565) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t105171, NM(488), SITE(69265), t105172, uint32_t(7)); }); });
(void)({ const Value t105173 = p_53560; ({ const Value t105174[] = {Value((num(m3_53565) * 74.0)), Value((-84.0)), Value(4.6), m3_53565}; invoke(t105173, NM(2759), SITE(69266), t105174, uint32_t(4)); }); });
}
}
(void)({ const Value t105175 = p_53560; ({ const Value t105176[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t105175, NM(509), SITE(69267), t105176, uint32_t(3)); }); });
(void)({ const Value t105177 = p_53560; ({ const Value t105178[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t105177, NM(509), SITE(69268), t105178, uint32_t(5)); }); });
(void)({ const Value t105179 = p_53560; ({ const Value t105180[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4326)}; invoke(t105179, NM(2757), SITE(69269), t105180, uint32_t(5)); }); });
for (Walk t105181(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t105181.next();) { const Value t105182 = listOf(t105181.now()); Value px3_53566 = element(t105182, 0.0); Value n4_53567 = element(t105182, 1.0);
{
(void)({ const Value t105183 = p_53560; ({ const Value t105184[] = {px3_53566, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t105183, NM(349), SITE(69270), t105184, uint32_t(4)); }); });
{ double i_53568 = 0.0;
for (; (i_53568 < 14.0); (i_53568 = (i_53568 + 1.0))) {
{
double a2_53569 = (({ double t105186 = i_53568; (t105186 * G.TAU2_135); }) / 14.0);
(void)({ const Value t105187 = p_53560; ({ const Value t105188[] = {TX(5576), Value(1.6), add(px3_53566, Value((std::cos(a2_53569) * 7.0))), Value(((-36.0) + (std::sin(a2_53569) * 7.0))), add(px3_53566, Value((std::cos(a2_53569) * 10.8))), Value(((-36.0) + (std::sin(a2_53569) * 10.8)))}; invoke(t105187, NM(49), SITE(69271), t105188, uint32_t(6)); }); });
}
} }
(void)({ const Value t105189 = p_53560; ({ const Value t105190[] = {px3_53566, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t105189, NM(349), SITE(69272), t105190, uint32_t(4)); }); });
(void)({ const Value t105191 = p_53560; ({ const Value t105192[] = {n4_53567, px3_53566, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(186), {Value(6.8)})}; invoke(t105191, NM(440), SITE(69273), t105192, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53560, NM(1891), SITE(69274)))) {
{
(void)({ const Value t105193 = p_53560; ({ const Value t105194[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105193, NM(488), SITE(69275), t105194, uint32_t(8)); }); });
(void)({ const Value t105195 = p_53560; ({ const Value t105196[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t105197 = p_53560; ({ const Value t105198[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t105197, NM(335), SITE(69276), t105198, uint32_t(6)); }); })}; invoke(t105195, NM(488), SITE(69277), t105196, uint32_t(6)); }); });
}
}
(void)({ const Value t105199 = p_53560; ({ const Value t105200[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105199, NM(488), SITE(69278), t105200, uint32_t(8)); }); });
(void)({ const Value t105201 = p_53560; ({ const Value t105202[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t105203 = p_53560; ({ const Value t105204[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t105203, NM(335), SITE(69279), t105204, uint32_t(6)); }); })}; invoke(t105201, NM(488), SITE(69280), t105202, uint32_t(6)); }); });
{ double i_53570 = 0.0;
for (; (i_53570 < 40.0); (i_53570 = (i_53570 + 1.0))) {
(void)({ const Value t105206 = p_53560; ({ const Value t105207[] = {({ const Value t105208 = self; ({ const Value t105209[] = {Value((i_53570 / 40.0))}; invoke(t105208, NM(481), SITE(69281), t105209, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t105210 = self; ({ const Value t105211[] = {Value((i_53570 / 40.0))}; invoke(t105210, NM(145), SITE(69282), t105211, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t105212 = self; ({ const Value t105213[] = {Value((i_53570 / 40.0))}; invoke(t105212, NM(145), SITE(69283), t105213, uint32_t(1)); }); })))), TX(6383)}; invoke(t105206, NM(120), SITE(69284), t105207, uint32_t(5)); }); });
} }
double n3_53563 = ({ Value t105214 = get(S44_53561, NM(130), SITE(69285)); (num(t105214) / num(get(S44_53561, NM(2770), SITE(69286)))); }); Value e_53564 = ({ const Value t105215 = p_53560; ({ const Value t105216[] = {S44_53561, Value((196.0 / n3_53563)), Value(9.6), Value(1.0)}; invoke(t105215, NM(529), SITE(69287), t105216, uint32_t(4)); }); });
{ Value i_53571 = Value(0.0);
for (; less(i_53571, Value(n3_53563), 2); (void)(i_53571 = add(i_53571, e_53564))) {
(void)({ const Value t105218 = p_53560; ({ const Value t105219[] = {Value(toStr(Value(({ double t105221 = ({ Value t105220 = i_53571; (num(t105220) * num(get(S44_53561, NM(2770), SITE(69288)))); }); (t105221 / num(get(S44_53561, NM(2750), SITE(69289)))); })))), ({ const Value t105222[] = {({ const Value t105223 = self; ({ const Value t105224[] = {Value((num(i_53571) / n3_53563))}; invoke(t105223, NM(481), SITE(69290), t105224, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t105222, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105218, NM(39), SITE(69291), t105219, uint32_t(6)); }); });
} }
if (({ Value t105225 = get(p_53560, NM(152), SITE(69292)); less(t105225, Value(G.SMALL_184), 3); })) {
{ Value q2_53572 = ({ const Value t105227 = self; ({ const Value t105228[] = {Value(({ Value t105229 = get(S44_53561, NM(24), SITE(69293)); (num(t105229) / num(get(S44_53561, NM(130), SITE(69294)))); }))}; invoke(t105227, NM(481), SITE(69295), t105228, uint32_t(1)); }); });
for (; less(q2_53572, Value(97.0), 0); (void)(q2_53572 = add(q2_53572, Value(5.0)))) {
(void)({ const Value t105230 = p_53560; ({ const Value t105231[] = {q2_53572, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t105230, NM(120), SITE(69296), t105231, uint32_t(5)); }); });
} }
}
(void)({ const Value t105232 = p_53560; ({ const Value t105233[] = {add(add(TX(5534), get(S44_53561, NM(2750), SITE(69297))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105232, NM(440), SITE(69298), t105233, uint32_t(6)); }); });
if (!truthy(get(p_53560, NM(2349), SITE(69299)))) {
(void)({ const Value t105234 = p_53560; ({ const Value t105235[] = {get(G.U_21, NM(126), SITE(69300)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1305), {TX(9), Value(700.0), Value(21.0)})}; invoke(t105234, NM(39), SITE(69301), t105235, uint32_t(6)); }); });
}
return undefined;
}
// back 5721
Value w7503(const Call& c) { (void)c;     Value p_53584 = c[0]; Value S44_53585 = c[1]; 
(void)({ const Value t105258 = p_53584; ({ const Value t105259[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t105258, NM(53), SITE(69318), t105259, uint32_t(7)); }); });
(void)({ const Value t105260 = p_53584; ({ const Value t105261[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t105260, NM(488), SITE(69319), t105261, uint32_t(8)); }); });
for (Walk t105262(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t105262.next();) { const Value t105263 = listOf(t105262.now()); Value a2_53587 = element(t105263, 0.0); Value b_53588 = element(t105263, 1.0);
(void)({ const Value t105264 = p_53584; ({ const Value t105265[] = {a2_53587, b_53588, Value(4.4), add(a2_53587, b_53588)}; invoke(t105264, NM(2759), SITE(69320), t105265, uint32_t(4)); }); });
}
(void)({ const Value t105266 = p_53584; ({ const Value t105267[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t105268 = p_53584; ({ const Value t105269[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t105268, NM(312), SITE(69321), t105269, uint32_t(3)); }); })}; invoke(t105266, NM(349), SITE(69322), t105267, uint32_t(4)); }); });
(void)({ const Value t105270 = p_53584; ({ const Value t105271[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t105270, NM(349), SITE(69323), t105271, uint32_t(4)); }); });
(void)({ const Value t105272 = p_53584; ({ const Value t105273[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t105272, NM(930), SITE(69324), t105273, uint32_t(5)); }); });
Value S210_53586 = get(S44_53585, NM(24), SITE(69325));
(void)({ const Value t105274 = p_53584; ({ const Value t105275[] = {S44_53585, Value((num(S210_53586) * 0.47)), Value((num(S210_53586) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t105274, NM(1121), SITE(69326), t105275, uint32_t(6)); }); });
(void)({ const Value t105276 = p_53584; ({ const Value t105277[] = {S44_53585, Value((num(S210_53586) * 0.72)), Value((num(S210_53586) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t105276, NM(1121), SITE(69327), t105277, uint32_t(6)); }); });
(void)({ const Value t105278 = p_53584; ({ const Value t105279[] = {S44_53585, Value((num(S210_53586) * 0.93)), get(S44_53585, NM(130), SITE(69328)), Value(77.5), Value(7.0), TX(6394)}; invoke(t105278, NM(1121), SITE(69329), t105279, uint32_t(6)); }); });
(void)({ const Value t105280 = p_53584; ({ const Value t105281[] = {S44_53585, Value(73.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t105280, NM(2748), SITE(69330), t105281, uint32_t(3)); }); });
(void)({ const Value t105282 = p_53584; ({ const Value t105283[] = {S44_53585, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1313), {made(SHAPE(1271), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t105282, NM(2749), SITE(69331), t105283, uint32_t(5)); }); });
(void)({ const Value t105284 = p_53584; ({ const Value t105285[] = {add(TX(5781), get(S44_53585, NM(2750), SITE(69332))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105284, NM(440), SITE(69333), t105285, uint32_t(6)); }); });
(void)({ const Value t105286 = p_53584; ({ const Value t105287[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105286, NM(154), SITE(69334), t105287, uint32_t(7)); }); });
(void)({ const Value t105288 = p_53584; ({ const Value t105289[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105288, NM(154), SITE(69335), t105289, uint32_t(7)); }); });
for (Walk t105290(listed({listed({Value((-60.0)), TX(4147)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t105290.next();) { const Value t105291 = listOf(t105290.now()); Value y_53589 = element(t105291, 0.0); Value n3_53590 = element(t105291, 1.0);
{
(void)({ const Value t105292 = p_53584; ({ const Value t105293[] = {Value(94.0), y_53589, Value(28.5), ({ const Value t105294 = p_53584; ({ const Value t105295[] = {Value(94.0), y_53589, Value(28.5)}; invoke(t105294, NM(312), SITE(69336), t105295, uint32_t(3)); }); })}; invoke(t105292, NM(349), SITE(69337), t105293, uint32_t(4)); }); });
(void)({ const Value t105296 = p_53584; ({ const Value t105297[] = {Value(94.0), y_53589, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1363), {Value(4.0), n3_53590, TX(5544), (equal(y_53589, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t105296, NM(589), SITE(69338), t105297, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5806
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value p_53618 = c[0]; Value S44_53619 = c[1]; 
Value x_53620 = get(p_53618, NM(7), SITE(69392));
(void)({ const Value t105382 = TX(5614); set(x_53620, NM(27), t105382, SITE(69393)); t105382; });
(void)({ const Value t105383 = TX(6416); set(x_53620, NM(289), t105383, SITE(69394)); t105383; });
(void)({ const double t105384 = 1.6; set(x_53620, NM(290), Value(t105384), SITE(69395)); t105384; });
for (Walk t105385(listed({Value(1.0), Value(0.0)})); t105385.next();) { Value w_53621 = t105385.now();
{
(void)({ const Value t105386 = x_53620; invoke(t105386, NM(119), SITE(69396), nullptr, uint32_t(0)); });
for (Walk t105387(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105387.next();) { const Value t105388 = listOf(t105387.now()); Value a2_53622 = element(t105388, 0.0); Value b_53623 = element(t105388, 1.0);
{
(void)({ const Value t105389 = x_53620; ({ const Value t105390[] = {Value(((num(a2_53622) * 78.0) + 20.0)), Value((num(b_53623) * 78.0))}; invoke(t105389, NM(326), SITE(69397), t105390, uint32_t(2)); }); });
(void)({ const Value t105391 = x_53620; ({ const Value t105392[] = {Value((num(a2_53622) * 78.0)), Value((num(b_53623) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105391, NM(275), SITE(69398), t105392, uint32_t(5)); }); });
}
}
if (truthy(w_53621)) { (void)({ const Value t105393 = x_53620; invoke(t105393, NM(291), SITE(69399), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105394 = x_53620; invoke(t105394, NM(204), SITE(69400), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105395 = p_53618; ({ const Value t105396[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105395, NM(349), SITE(69401), t105396, uint32_t(4)); }); });
(void)({ const Value t105397 = p_53618; ({ const Value t105398[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105397, NM(48), SITE(69402), t105398, uint32_t(5)); }); });
(void)({ const Value t105399 = p_53618; ({ const Value t105400[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105399, NM(120), SITE(69403), t105400, uint32_t(5)); }); });
for (Walk t105401(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105401.next();) { const Value t105402 = listOf(t105401.now()); Value a2_53624 = element(t105402, 0.0); Value b_53625 = element(t105402, 1.0);
(void)({ const Value t105403 = p_53618; ({ const Value t105404[] = {Value((num(a2_53624) * 80.0)), Value((num(b_53625) * 80.0)), Value(7.5), Value((((num(a2_53624) * num(b_53625)) * 0.9) + 0.2))}; invoke(t105403, NM(2759), SITE(69404), t105404, uint32_t(4)); }); });
}
(void)({ const Value t105405 = p_53618; ({ const Value t105406[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105405, NM(349), SITE(69405), t105406, uint32_t(4)); }); });
(void)({ const Value t105407 = p_53618; ({ const Value t105408[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105407, NM(48), SITE(69406), t105408, uint32_t(5)); }); });
(void)({ const Value t105409 = p_53618; ({ const Value t105410[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105409, NM(930), SITE(69407), t105410, uint32_t(5)); }); });
(void)({ const Value t105411 = p_53618; ({ const Value t105412[] = {S44_53619, Value(75.0), made(SHAPE(1365), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53619, NM(683), SITE(69408))) ? 800.0 : 0.0))})}; invoke(t105411, NM(2748), SITE(69409), t105412, uint32_t(3)); }); });
(void)({ const Value t105413 = p_53618; ({ const Value t105414[] = {S44_53619, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1366), {G.RAF_161, Value((truthy(get(S44_53619, NM(683), SITE(69410))) ? 500.0 : 0.0))})}; invoke(t105413, NM(2749), SITE(69411), t105414, uint32_t(5)); }); });
(void)({ const Value t105415 = p_53618; ({ const Value t105416[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105415, NM(39), SITE(69412), t105416, uint32_t(6)); }); });
(void)({ const Value t105417 = p_53618; ({ const Value t105418[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4857), TX(449)}; invoke(t105417, NM(488), SITE(69413), t105418, uint32_t(7)); }); });
return undefined;
}
// X 6581
Value w7589(const Call& c) { (void)c;     Value f3_53990 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53990))));
}
// alarms 7368
Value w7662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54394 = c[0]; Value t_54395 = c[1]; Value l_54396 = c[2]; Value y_54397 = c[3]; Value w_54398 = c[4]; 
if (!less(get(t_54395, NM(449), SITE(71175)), Value(0.0), 1)) {
return undefined;
}
Value race2_54399 = get(G.EYE_113, NM(654), SITE(71176)); Value seen4_54400 = ((equal(get(G.HUD_71, NM(474), SITE(71179)), Value(1.0)) && !truthy(race2_54399)) ? ({ const Value t107624 = ({ const Value t107623[] = {get(self, NM(1146), SITE(71177)), Value(0.0)}; call(G.suits_87, undefined, t107623, uint32_t(2)); }); ({ const Value t107625[] = {Value(function(w7663, "", 1, {}, 2))}; invoke(t107624, NM(16), SITE(71178), t107625, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107627 = ({ const Value t107626[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107626, uint32_t(2)); }); set(x_54394, NM(26), t107627, SITE(71180)); t107627; });
(void)({ const Value t107628 = TX(13); set(x_54394, NM(31), t107628, SITE(71181)); t107628; });
(void)({ const Value t107629 = TX(2630); set(x_54394, NM(1897), t107629, SITE(71182)); t107629; });
Value X_54401 = l_54396;
for (Walk t107630(listed({listed({TX(4147), Value(((!truthy(({ const Value t107632 = G.DRY_5; ({ const Value t107633[] = {get(get(self, NM(1146), SITE(71183)), NM(532), SITE(71184))}; invoke(t107632, NM(84), SITE(71185), t107633, uint32_t(1)); }); })) && (less(get(t_54395, NM(2711), SITE(71186)), Value(0.7), 0) || less(get(t_54395, NM(2544), SITE(71187)), Value(135.0), 1))) && !truthy(({ const Value t107634 = seen4_54400; ({ const Value t107635[] = {(less(get(t_54395, NM(2711), SITE(71188)), Value(0.7), 0) ? TX(5415) : TX(5413))}; invoke(t107634, NM(443), SITE(71189), t107635, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71190))}), listed({TX(5492), Value(((!truthy(({ const Value t107636 = G.AIR_4; ({ const Value t107637[] = {get(get(self, NM(1146), SITE(71191)), NM(532), SITE(71192))}; invoke(t107636, NM(84), SITE(71193), t107637, uint32_t(1)); }); })) && less(get(t_54395, NM(2710), SITE(71194)), Value(108.0), 1)) && !truthy(({ const Value t107638 = seen4_54400; ({ const Value t107639[] = {TX(5417)}; invoke(t107638, NM(443), SITE(71195), t107639, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71196))}), listed({TX(6666), Value(less(get(t_54395, NM(1520), SITE(71197)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(71198))}), listed({TX(6696), Value(!truthy(get(t_54395, NM(2543), SITE(71199)))), get(G.C_30, NM(24), SITE(71200))}), listed({TX(6668), Value(less(get(t_54395, NM(1845), SITE(71201)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71202))}), listed({TX(6697), Value(less(get(t_54395, NM(2544), SITE(71203)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71204))}), listed({TX(5491), ({ const Value t107640 = race2_54399; !truthy(t107640) ? t107640 : get(t_54395, NM(2712), SITE(71205)); }), get(G.C_30, NM(32), SITE(71206))})})); t107630.next();) { const Value t107631 = listOf(t107630.now()); Value s2_54403 = element(t107631, 0.0); Value on14_54404 = element(t107631, 1.0); Value c2_54405 = element(t107631, 2.0);
{
if (!truthy(on14_54404)) {
continue;
}
Value W9_54406 = get(({ const Value t107641 = x_54394; ({ const Value t107642[] = {s2_54403}; invoke(t107641, NM(28), SITE(71207), t107642, uint32_t(1)); }); }), NM(29), SITE(71208));
if (({ Value t107643 = add(X_54401, W9_54406); less(t107643, add(l_54396, w_54398), 1); })) {
continue;
}
(void)({ const Value t107644 = (equal(c2_54405, get(G.C_30, NM(24), SITE(71209))) ? G.BLUSH_56 : c2_54405); set(x_54394, NM(27), t107644, SITE(71210)); t107644; });
(void)({ const Value t107645[] = {x_54394, s2_54403, X_54401, y_54397, Value(2.0)}; call(G.ink_55, undefined, t107645, uint32_t(5)); });
(void)(X_54401 = ({ Value t107646 = X_54401; add(t107646, add(W9_54406, Value(7.0))); }));
}
}
return undefined;
}
// function 8006
Value w7738(const Call& c) { (void)c;     Value c2_54699 = c[0]; 
return listed({get(c2_54699, NM(152), SITE(71629)), Value(({ Value t108141 = get(c2_54699, NM(7), SITE(71630)); (num(t108141) - num(get(c2_54699, NM(61), SITE(71631)))); })), ({ Value t108142 = get(c2_54699, NM(7), SITE(71632)); add(t108142, get(c2_54699, NM(61), SITE(71633))); })});
}
// ink2 8149
Value f7768(Value day17_54805, Value night11_54806, Value a2_54807, Value tone3_54790, Value glow4_54791) { Globals& G = *now_; 
return ({ const Value t108447[] = {f7766(day17_54805, night11_54806, tone3_54790, glow4_54791), a2_54807}; call(G.css_193, undefined, t108447, uint32_t(2)); });
}
Value w7768(const Call& c) { (void)c; const Value tone3_54790 = c.fn->held_()[0]; const Value glow4_54791 = c.fn->held_()[1]; return Value(f7768(c[0], c[1], c[2], tone3_54790, glow4_54791)); }
// built 8906
Value w7857(const Call& c) { (void)c;     Value q2_55195 = c[0]; 
if (!truthy(get(q2_55195, NM(126), SITE(72996)))) {
return Value(1.0);
}
double n3_55196 = 0.0;
for (Walk t109516(get(q2_55195, NM(637), SITE(72997))); t109516.next();) { Value i_55197 = t109516.now();
if (!equal(i_55197, ({ 0.0; undefined; }))) {
(n3_55196 = (n3_55196 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109517 = n3_55196; (t109517 / num(get(q2_55195, NM(126), SITE(72998)))); })));
}
// fields 9991
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55591 = c[0]; 
Value q2_55592 = ({ const Value t110324[] = {Value(std::fabs(num(get(K2_55591, NM(296), SITE(73574))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t110324, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73575))) || less(q2_55592, Value(0.02), 0))) {
return undefined;
}
const Value t110325 = K2_55591; needObject(t110325); Value c2_55593 = get(t110325, NM(186), SITE(73576)); Value f3_55594 = get(t110325, NM(116), SITE(73577)); Value dz_55595 = get(t110325, NM(517), SITE(73578)); Value PX_55596 = get(t110325, NM(523), SITE(73579)); Value PY_55597 = get(t110325, NM(524), SITE(73580)); Value world_55598 = get(t110325, NM(515), SITE(73581)); Value s2_55599 = get(t110325, NM(103), SITE(73582)); Value L5_55600 = get(t110325, NM(207), SITE(73583)); Value css12_55601 = get(t110325, NM(479), SITE(73584)); Value mixc18_55602 = get(t110325, NM(480), SITE(73585)); Value right3_55603 = get(t110325, NM(526), SITE(73586)); Value box11_55604 = get(t110325, NM(488), SITE(73587)); Value here3_55605 = get(t110325, NM(504), SITE(73588)); Value R6_55606 = ({ Value t110326 = get(K2_55591, NM(619), SITE(73589)); element(t110326, get(here3_55605, NM(623), SITE(73590))); });
if (truthy(({ const Value t110328 = get(R6_55606, NM(462), SITE(73591)); truthy(t110328) ? t110328 : ({ const Value t110327 = get(K2_55591, NM(777), SITE(73592)); !truthy(t110327) ? t110327 : Value(less(get(L5_55600, NM(502), SITE(73593)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55607 = ({ const Value t110329 = K2_55591; ({ const Value t110330[] = {({ const Value t110331 = L5_55600; ({ const Value t110332[] = {({ const Value t110333 = K2_55591; ({ const Value t110334[] = {({ const Value t110337 = ({ const Value t110335 = K2_55591; ({ const Value t110336[] = {get(R6_55606, NM(1537), SITE(73594))}; invoke(t110335, NM(219), SITE(73595), t110336, uint32_t(1)); }); }); truthy(t110337) ? t110337 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110333, NM(575), SITE(73596), t110334, uint32_t(1)); }); })}; invoke(t110331, NM(193), SITE(73597), t110332, uint32_t(1)); }); })}; invoke(t110329, NM(512), SITE(73598), t110330, uint32_t(1)); }); }); double sm_55608 = (std::fabs(num(get(K2_55591, NM(296), SITE(73599)))) * 0.034); Value z0_55609 = add(get(K2_55591, NM(1601), SITE(73600)), Value(2.2)); Value cx_55610 = ({ const Value t110338[] = {s2_55599, Value(1000000000.0)}; call(PX_55596, undefined, t110338, uint32_t(2)); });
for (Walk t110339(listed({Value(0.0), Value(1.0)})); t110339.next();) { Value two11_55611 = t110339.now();
{
(void)({ const Value t110340 = c2_55593; invoke(t110340, NM(119), SITE(73601), nullptr, uint32_t(0)); });
{ Value e_55612 = two11_55611;
for (; less(e_55612, Value(8.0), 0); (void)(e_55612 = add(e_55612, Value(2.0)))) {
{
Value z_55613 = ({ Value t110343 = add(z0_55609, Value((num(e_55612) * 1.9))); add(t110343, Value((({ Value t110342 = e_55612; (num(t110342) * num(e_55612)); }) * 0.12))); }); double gap3_55614 = (5.3 + (num(e_55612) * 0.9)); double k_55615 = (num(add(z_55613, dz_55595)) / num(f3_55594)); double a2_55616 = (num(s2_55599) - ((num(cx_55610) - num(get(box11_55604, NM(7), SITE(73602)))) * k_55615)); Value b_55617 = add(s2_55599, Value(((num(right3_55603) - num(cx_55610)) * k_55615)));
{ double i_55618 = (std::floor(((a2_55616 - sm_55608) / gap3_55614)) - 1.0);
for (; ({ double t110345 = (i_55618 * gap3_55614); less(Value(t110345), add(b_55617, Value(sm_55608)), 0); }); (i_55618 = (i_55618 + 1.0))) {
{
Value r4_55619 = ({ const Value t110346[] = {get(world_55598, NM(516), SITE(73603)), add(Value(1580.0), e_55612), Value(i_55618)}; call(G.hash_268, undefined, t110346, uint32_t(3)); });
if (less(r4_55619, Value(0.66), 1)) {
continue;
}
double X_55620 = (({ double t110347 = i_55618; (t110347 + (num(r4_55619) / 0.66)); }) * gap3_55614); double l_55621 = (0.3 + (sm_55608 * (0.5 + (0.8 * num(({ const Value t110348[] = {get(world_55598, NM(516), SITE(73604)), add(Value(1590.0), e_55612), Value(i_55618)}; call(G.hash_268, undefined, t110348, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55618, 5.0)) && !truthy(({ const Value t110349 = self; ({ const Value t110350[] = {K2_55591, Value(X_55620)}; invoke(t110349, NM(137), SITE(73605), t110350, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t110351 = c2_55593; ({ const Value t110352[] = {({ const Value t110353[] = {Value((X_55620 - l_55621)), z_55613}; call(PX_55596, undefined, t110353, uint32_t(2)); }), ({ const Value t110354[] = {({ const Value t110355 = world_55598; ({ const Value t110356[] = {Value((X_55620 - l_55621))}; invoke(t110355, NM(42), SITE(73606), t110356, uint32_t(1)); }); }), z_55613}; call(PY_55597, undefined, t110354, uint32_t(2)); })}; invoke(t110351, NM(326), SITE(73607), t110352, uint32_t(2)); }); });
(void)({ const Value t110357 = c2_55593; ({ const Value t110358[] = {({ const Value t110359[] = {Value((X_55620 + l_55621)), z_55613}; call(PX_55596, undefined, t110359, uint32_t(2)); }), ({ const Value t110360[] = {({ const Value t110361 = world_55598; ({ const Value t110362[] = {Value((X_55620 + l_55621))}; invoke(t110361, NM(42), SITE(73608), t110362, uint32_t(1)); }); }), z_55613}; call(PY_55597, undefined, t110360, uint32_t(2)); })}; invoke(t110357, NM(276), SITE(73609), t110358, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110367 = ({ const Value t110363[] = {(truthy(two11_55611) ? ({ const Value t110364[] = {leaf4_55607, G.WHITE_319, Value((0.16 * num(get(L5_55600, NM(502), SITE(73610)))))}; call(mixc18_55602, undefined, t110364, uint32_t(3)); }) : ({ const Value t110365[] = {leaf4_55607, G.BLACK_318, Value(0.45)}; call(mixc18_55602, undefined, t110365, uint32_t(3)); })), Value(({ double t110366 = ((truthy(two11_55611) ? 0.34 : 0.5) * num(q2_55592)); (t110366 * (0.35 + (0.65 * num(get(L5_55600, NM(502), SITE(73611)))))); }))}; call(css12_55601, undefined, t110363, uint32_t(2)); }); set(c2_55593, NM(289), t110367, SITE(73612)); t110367; });
(void)({ const double t110368 = 1.2; set(c2_55593, NM(290), Value(t110368), SITE(73613)); t110368; });
(void)({ const Value t110369 = c2_55593; invoke(t110369, NM(291), SITE(73614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glint 10145
Value w7945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55762 = c[0]; Value x_55763 = c[1]; Value y_55764 = c[2]; Value k_55765 = c[3]; Value len3_55766 = c[4]; Value high4_55767 = c[5]; Value s2_55768 = c[6]; 
double v_55769 = std::fabs(num(get(self, NM(296), SITE(73799))));
if (((!truthy(get(self, NM(1588), SITE(73800))) || (v_55769 < 2.0)) || !truthy(get(self, NM(1204), SITE(73801))))) {
return undefined;
}
const Value t110604 = get(self, NM(1204), SITE(73802)); needObject(t110604); Value css12_55770 = get(t110604, NM(479), SITE(73803)); Value WARM29_55771 = get(t110604, NM(882), SITE(73804)); double X_55772 = ((Jround((num(s2_55768) / 12.0)) * 12.0) - num(s2_55768)); double a2_55773 = ({ double t110607 = (0.5 * (1.0 - (0.55 * num(({ const Value t110605[] = {Value(v_55769), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110605, uint32_t(3)); }))))); (t110607 * (1.0 - num(({ const Value t110606[] = {Value(std::fabs(X_55772)), Value((num(len3_55766) * 0.4)), Value(((num(len3_55766) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110606, uint32_t(3)); })))); });
if ((a2_55773 < 0.02)) {
return undefined;
}
(void)({ const Value t110608 = c2_55762; invoke(t110608, NM(35), SITE(73805), nullptr, uint32_t(0)); });
(void)({ const Value t110609 = TX(751); set(c2_55762, NM(468), t110609, SITE(73806)); t110609; });
double w_55774 = ((0.8 + (v_55769 * 0.012)) * num(k_55765)); Value px3_55775 = add(x_55763, Value((num(({ const Value t110610[] = {Value(X_55772), Value(((-num(len3_55766)) * 0.46)), Value((num(len3_55766) * 0.46))}; call(G.clamp4_264, undefined, t110610, uint32_t(3)); })) * num(k_55765)))); Value g_55776 = ({ const Value t110611 = c2_55762; ({ const Value t110612[] = {Value((num(px3_55775) - w_55774)), Value(0.0), add(px3_55775, Value(w_55774)), Value(0.0)}; invoke(t110611, NM(301), SITE(73807), t110612, uint32_t(4)); }); });
(void)({ const Value t110613 = g_55776; ({ const Value t110614[] = {Value(0.0), ({ const Value t110615[] = {WARM29_55771, Value(0.0)}; call(css12_55770, undefined, t110615, uint32_t(2)); })}; invoke(t110613, NM(45), SITE(73808), t110614, uint32_t(2)); }); });
(void)({ const Value t110616 = g_55776; ({ const Value t110617[] = {Value(0.5), ({ const Value t110618[] = {WARM29_55771, Value(a2_55773)}; call(css12_55770, undefined, t110618, uint32_t(2)); })}; invoke(t110616, NM(45), SITE(73809), t110617, uint32_t(2)); }); });
(void)({ const Value t110619 = g_55776; ({ const Value t110620[] = {Value(1.0), ({ const Value t110621[] = {WARM29_55771, Value(0.0)}; call(css12_55770, undefined, t110621, uint32_t(2)); })}; invoke(t110619, NM(45), SITE(73810), t110620, uint32_t(2)); }); });
(void)({ const Value t110622 = g_55776; set(c2_55762, NM(27), t110622, SITE(73811)); t110622; });
(void)({ const Value t110623 = c2_55762; ({ const Value t110624[] = {Value((num(px3_55775) - w_55774)), Value((num(y_55764) - ({ double t110625 = (num(high4_55767) * num(k_55765)); (t110625 * ((std::fabs(X_55772) < (num(len3_55766) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55774 * 2.0)), Value(1.4)}; invoke(t110623, NM(46), SITE(73812), t110624, uint32_t(4)); }); });
(void)({ const Value t110626 = c2_55762; invoke(t110626, NM(40), SITE(73813), nullptr, uint32_t(0)); });
return undefined;
}
// stray 10646
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value o_55985 = c[0]; Value town2_55986 = c[1]; 
return Value((!truthy(town2_55986) && equal(({ const Value t111018[] = {o_55985}; call(G.carried_394, undefined, t111018, uint32_t(1)); }), TX(87))));
}
// leaf 10747
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56068 = c[0]; Value w_56069 = c[1]; Value h4_56070 = c[2]; 
(void)({ const Value t111164 = P15_56068; ({ const Value t111165[] = {({ const Value t111166[] = {Value((-5.0)), Value((-5.0)), add(w_56069, Value(5.0)), add(h4_56070, Value(5.0))}; call(G.bx_400, undefined, t111166, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t111164, NM(116), SITE(74092), t111165, uint32_t(2)); }); });
(void)({ const Value t111167[] = {P15_56068, w_56069, h4_56070, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t111167, uint32_t(6)); });
return undefined;
}
// f3 10927
Value f8029(Value p_56114, double r5_56115, Value s2_56110) { 
return listed({element(p_56114, 0.0), element(p_56114, 1.0), Value((num(s2_56110) * num(element(p_56114, 2.0)))), Value(r5_56115), Value((r5_56115 * 1.2))});
}
// function 11202
Value w8066(const Call& c) { (void)c;   const Value K2_56255 = c.fn->held_()[0];  Value s2_56272 = c[0]; 
return ({ const Value t111487 = K2_56255; ({ const Value t111488[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56272) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56272) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111487, NM(496), SITE(74192), t111488, uint32_t(5)); }); });
}
// function 11275
Value w8075(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56286 = c.fn->held_()[0];  Value s2_56290 = c[0]; 
return ({ const Value t111562 = K2_56286; ({ const Value t111563[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56290) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56290) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111562, NM(496), SITE(74211), t111563, uint32_t(5)); }); });
}
// nose 11714
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56430 = c[0]; 
(void)({ Value t111887 = ({ const Value t111886[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111886, uint32_t(4)); }); f97(P15_56430, t111887, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111888 = P15_56430; ({ const Value t111889[] = {TX(143), ({ const Value t111890[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111890, uint32_t(4)); })}; invoke(t111888, NM(133), SITE(74301), t111889, uint32_t(2)); }); });
Value d_56431 = ({ const Value t111891[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111891, uint32_t(7)); });
(void)({ const Value t111892[] = {P15_56430, d_56431, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111892, uint32_t(4)); });
(void)({ const Value t111893[] = {P15_56430, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111893, uint32_t(9)); });
(void)({ const Value t111894 = P15_56430; ({ const Value t111895[] = {d_56431, Value(1.1), TX(152), Value(0.7)}; invoke(t111894, NM(117), SITE(74302), t111895, uint32_t(4)); }); });
(void)({ const Value t111896 = P15_56430; ({ const Value t111897[] = {({ const Value t111898[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111898, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111896, NM(116), SITE(74303), t111897, uint32_t(3)); }); });
(void)({ const Value t111899 = P15_56430; ({ const Value t111900[] = {({ const Value t111901[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111901, uint32_t(4)); }), TX(70)}; invoke(t111899, NM(129), SITE(74304), t111900, uint32_t(2)); }); });
(void)f107(P15_56430, 74.0, 52.0, 4.2);
return undefined;
}
// first 12384
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56554 = c[0]; Value back6_56555 = c[1]; 
double x_56556 = (truthy(back6_56555) ? 1.0 : (-1.0));
(void)({ const Value t112546 = P15_56554; ({ const Value t112547[] = {({ const Value t112548[] = {Value(Jmin((76.0 * x_56556), (101.0 * x_56556))), Value(244.0), Value(Jmax((76.0 * x_56556), (101.0 * x_56556))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112548, uint32_t(5)); }), TX(152)}; invoke(t112546, NM(116), SITE(74498), t112547, uint32_t(2)); }); });
(void)({ const Value t112549 = P15_56554; ({ const Value t112550[] = {({ const Value t112551[] = {Value(Jmin((76.0 * x_56556), (101.0 * x_56556))), Value(244.0), Value(Jmax((76.0 * x_56556), (101.0 * x_56556))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112551, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112549, NM(117), SITE(74499), t112550, uint32_t(4)); }); });
return undefined;
}
// back 13314
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56706 = c[0]; 
(void)({ const Value t113684[] = {P15_56706, TX(7066)}; call(G.line_468, undefined, t113684, uint32_t(2)); });
(void)({ const Value t113685[] = {P15_56706, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t113685, uint32_t(5)); });
(void)({ const Value t113686 = P15_56706; ({ const Value t113687[] = {({ const Value t113688[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113688, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113686, NM(116), SITE(74818), t113687, uint32_t(3)); }); });
(void)({ const Value t113689[] = {P15_56706, Value(74.0)}; call(G.keip_516, undefined, t113689, uint32_t(2)); });
(void)({ const Value t113690 = P15_56706; ({ const Value t113691[] = {({ const Value t113692[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113692, uint32_t(5)); }), TX(119)}; invoke(t113690, NM(116), SITE(74819), t113691, uint32_t(2)); }); });
(void)({ const Value t113693 = P15_56706; ({ const Value t113694[] = {TX(287), ({ const Value t113695[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113695, uint32_t(5)); })}; invoke(t113693, NM(133), SITE(74820), t113694, uint32_t(2)); }); });
return undefined;
}
// back 13910
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56799 = c[0]; 
Value l_56800 = ({ const Value t114137[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t114137, uint32_t(5)); });
(void)f117(P15_56799, 104.0, 198.0, 312.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t114138 = P15_56799; ({ const Value t114139[] = {l_56800, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t114138, NM(116), SITE(74943), t114139, uint32_t(2)); }); });
(void)({ const Value t114140 = P15_56799; ({ const Value t114141[] = {l_56800, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t114140, NM(127), SITE(74944), t114141, uint32_t(4)); }); });
{ double x_56801 = 8.0;
for (; (x_56801 < 104.0); (void)(x_56801 = (x_56801 + 12.0))) {
(void)({ const Value t114143 = P15_56799; ({ const Value t114144[] = {glue({TX(89), Value(x_56801), TX(7091), Value(x_56801), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t114143, NM(128), SITE(74945), t114144, uint32_t(4)); }); });
} }
(void)({ const Value t114145 = P15_56799; ({ const Value t114146[] = {l_56800, Value(0.9), TX(70), Value(0.7)}; invoke(t114145, NM(117), SITE(74946), t114146, uint32_t(4)); }); });
(void)({ const Value t114147 = P15_56799; ({ const Value t114148[] = {({ const Value t114149[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t114149, uint32_t(5)); }), TX(119)}; invoke(t114147, NM(129), SITE(74947), t114148, uint32_t(2)); }); });
(void)({ const Value t114150 = P15_56799; ({ const Value t114151[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t114150, NM(128), SITE(74948), t114151, uint32_t(4)); }); });
(void)f131(P15_56799, 92.0, made(SHAPE(1315), {Value(104.0)}));
(void)({ const Value t114152[] = {P15_56799, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t114152, uint32_t(3)); });
(void)({ const Value t114153 = P15_56799; ({ const Value t114154[] = {({ const Value t114155[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t114155, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t114153, NM(129), SITE(74949), t114154, uint32_t(2)); }); });
return undefined;
}
// nose 14372
Value w8308(const Call& c) { (void)c; Value self = c.self;    Value P15_56898 = c[0]; 
(void)({ Value t114616 = get(self, NM(103), SITE(75101)); f119(P15_56898, t114616, get(self, NM(2755), SITE(75102))); });
return undefined;
}
// L5 14573
Value w8334(const Call& c) { (void)c;   const Value P15_56943 = c.fn->held_()[0]; const Value dx_56946 = c.fn->held_()[1]; const Value y_56947 = c.fn->held_()[2]; const Value c2_56948 = c.fn->held_()[3];  Value q2_56952 = restArgs(c, 0); 
return ({ const Value t114881 = P15_56943; ({ const Value t114882[] = {add(TX(89), ({ const Value t114885 = ({ const Value t114883 = q2_56952; ({ const Value t114884[] = {Value(function(w8335, "", 1, {dx_56946, y_56947}, 2))}; invoke(t114883, NM(16), SITE(75179), t114884, uint32_t(1)); }); }); ({ const Value t114886[] = {TX(69)}; invoke(t114885, NM(17), SITE(75180), t114886, uint32_t(1)); }); })), Value(3.0), c2_56948, Value(1.0)}; invoke(t114881, NM(117), SITE(75181), t114882, uint32_t(4)); }); });
}
// first 14673
Value w8342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56963 = c[0]; Value back6_56964 = c[1]; 
if (!truthy(back6_56964)) {
(void)f138(P15_56963, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56963, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114946 = P15_56963; ({ const Value t114947[] = {({ const Value t114948[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114948, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114946, NM(116), SITE(75197), t114947, uint32_t(2)); }); });
(void)({ const Value t114949 = P15_56963; ({ const Value t114950[] = {({ const Value t114951[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114951, uint32_t(4)); }), TX(119)}; invoke(t114949, NM(129), SITE(75198), t114950, uint32_t(2)); }); });
(void)({ const Value t114952 = P15_56963; ({ const Value t114953[] = {({ const Value t114954[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114954, uint32_t(5)); }), TX(119)}; invoke(t114952, NM(116), SITE(75199), t114953, uint32_t(2)); }); });
(void)({ const Value t114955 = P15_56963; ({ const Value t114956[] = {({ const Value t114957[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114957, uint32_t(5)); }), TX(149)}; invoke(t114955, NM(116), SITE(75200), t114956, uint32_t(2)); }); });
(void)({ const Value t114958 = P15_56963; ({ const Value t114959[] = {({ const Value t114960[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114960, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114958, NM(127), SITE(75201), t114959, uint32_t(4)); }); });
return undefined;
}
// lid 15745
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57186 = c[0]; 
(void)({ const Value t116277 = P15_57186; ({ const Value t116278[] = {({ const Value t116279[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116279, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116277, NM(116), SITE(75695), t116278, uint32_t(3)); }); });
return undefined;
}
// rear 17277
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57540 = c[0]; 
(void)({ const Value t118962 = P15_57540; ({ const Value t118963[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118962, NM(150), SITE(76586), t118963, uint32_t(3)); }); });
(void)({ const Value t118964 = P15_57540; ({ const Value t118965[] = {({ const Value t118966[] = {TX(7746)}; call(G.m_577, undefined, t118966, uint32_t(1)); }), TX(70)}; invoke(t118964, NM(116), SITE(76587), t118965, uint32_t(2)); }); });
Value Q6_57541 = ({ const Value t118967[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118967, uint32_t(2)); });
(void)({ const Value t118968 = P15_57540; ({ const Value t118969[] = {Q6_57541}; invoke(t118968, NM(116), SITE(76588), t118969, uint32_t(1)); }); });
(void)({ const Value t118970[] = {P15_57540, Q6_57541, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118970, uint32_t(6)); });
(void)({ const Value t118971 = P15_57540; ({ const Value t118972[] = {({ const Value t118973[] = {TX(7748)}; call(G.m_577, undefined, t118973, uint32_t(1)); }), TX(70)}; invoke(t118971, NM(116), SITE(76589), t118972, uint32_t(2)); }); });
(void)({ const Value t118974 = P15_57540; ({ const Value t118975[] = {({ const Value t118976[] = {TX(7749)}; call(G.m_577, undefined, t118976, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118974, NM(127), SITE(76590), t118975, uint32_t(4)); }); });
{ double y_57544 = 102.4;
for (; (y_57544 < 120.0); (void)(y_57544 = (y_57544 + 1.6))) {
(void)({ const Value t118978 = P15_57540; ({ const Value t118979[] = {glue({TX(89), Value((-(50.0 - ((y_57544 - 101.0) * 0.5)))), TX(1), Value(y_57544), TX(7341), Value((50.0 - ((y_57544 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118978, NM(117), SITE(76591), t118979, uint32_t(4)); }); });
} }
(void)({ const Value t118980 = P15_57540; ({ const Value t118981[] = {({ const Value t118982[] = {TX(7750)}; call(G.s_576, undefined, t118982, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118980, NM(135), SITE(76592), t118981, uint32_t(4)); }); });
(void)({ const Value t118983 = P15_57540; ({ const Value t118984[] = {({ const Value t118985[] = {TX(7751)}; call(G.s_576, undefined, t118985, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118983, NM(135), SITE(76593), t118984, uint32_t(4)); }); });
(void)({ const Value t118986 = P15_57540; ({ const Value t118987[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118986, NM(117), SITE(76594), t118987, uint32_t(3)); }); });
(void)({ const Value t118988 = P15_57540; ({ const Value t118989[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118988, NM(117), SITE(76595), t118989, uint32_t(3)); }); });
(void)({ const Value t118990 = P15_57540; ({ const Value t118991[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118990, NM(117), SITE(76596), t118991, uint32_t(3)); }); });
Value K2_57542 = ({ const Value t118992[] = {TX(7755)}; call(G.m_577, undefined, t118992, uint32_t(1)); });
(void)({ const Value t118993 = P15_57540; ({ const Value t118994[] = {K2_57542, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118993, NM(127), SITE(76597), t118994, uint32_t(4)); }); });
(void)({ const Value t118995 = P15_57540; ({ const Value t118996[] = {({ const Value t118997[] = {TX(7756)}; call(G.s_576, undefined, t118997, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118995, NM(128), SITE(76598), t118996, uint32_t(4)); }); });
(void)({ const Value t118998 = P15_57540; ({ const Value t118999[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118998, NM(117), SITE(76599), t118999, uint32_t(4)); }); });
(void)({ const Value t119000 = P15_57540; ({ const Value t119001[] = {({ const Value t119002[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t119002, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t119000, NM(116), SITE(76600), t119001, uint32_t(2)); }); });
(void)({ const Value t119003 = P15_57540; ({ const Value t119004[] = {TX(287), ({ const Value t119005[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t119005, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t119003, NM(133), SITE(76601), t119004, uint32_t(3)); }); });
{ double x_57545 = (-18.0);
for (; (x_57545 < 19.0); (void)(x_57545 = (x_57545 + 1.8))) {
(void)({ const Value t119007 = P15_57540; ({ const Value t119008[] = {glue({TX(89), Value(x_57545), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t119007, NM(117), SITE(76602), t119008, uint32_t(4)); }); });
} }
Value L5_57543 = ({ const Value t119009[] = {TX(7759)}; call(G.s_576, undefined, t119009, uint32_t(1)); });
(void)({ const Value t119010 = P15_57540; ({ const Value t119011[] = {L5_57543, TX(70)}; invoke(t119010, NM(129), SITE(76603), t119011, uint32_t(2)); }); });
(void)({ const Value t119012 = P15_57540; ({ const Value t119013[] = {L5_57543, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t119012, NM(135), SITE(76604), t119013, uint32_t(4)); }); });
(void)({ const Value t119014 = P15_57540; ({ const Value t119015[] = {L5_57543, Value(0.7), TX(70), Value(0.95)}; invoke(t119014, NM(128), SITE(76605), t119015, uint32_t(4)); }); });
(void)({ const Value t119016 = P15_57540; ({ const Value t119017[] = {TX(143), ({ const Value t119018[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t119018, uint32_t(3)); })}; invoke(t119016, NM(133), SITE(76606), t119017, uint32_t(2)); }); });
(void)({ const Value t119019 = P15_57540; ({ const Value t119020[] = {TX(60), ({ const Value t119021[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t119021, uint32_t(3)); })}; invoke(t119019, NM(133), SITE(76607), t119020, uint32_t(2)); }); });
(void)({ const Value t119022 = P15_57540; ({ const Value t119023[] = {TX(60), ({ const Value t119024[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t119024, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t119022, NM(133), SITE(76608), t119023, uint32_t(3)); }); });
(void)({ const Value t119025 = P15_57540; ({ const Value t119026[] = {TX(144), ({ const Value t119027[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t119027, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t119025, NM(133), SITE(76609), t119026, uint32_t(3)); }); });
(void)({ const Value t119028 = P15_57540; ({ const Value t119029[] = {({ const Value t119030[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t119030, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t119028, NM(128), SITE(76610), t119029, uint32_t(4)); }); });
for (Walk t119031(listed({Value(57.2), Value(36.4), Value(25.8)})); t119031.next();) { Value x_57546 = t119031.now();
{ double i_57547 = (-3.0);
for (; (i_57547 < 4.0); (i_57547 = (i_57547 + 1.0))) {
{
double h4_57548 = std::sqrt((20.0 - (({ double t119033 = i_57547; (t119033 * i_57547); }) * 1.44)));
(void)({ const Value t119034 = P15_57540; ({ const Value t119035[] = {glue({TX(89), add(x_57546, Value((i_57547 * 1.2))), TX(1), Value((81.2 - (h4_57548 * 0.8))), TX(7684), Value((81.2 + (h4_57548 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t119034, NM(128), SITE(76611), t119035, uint32_t(4)); }); });
}
} }
}
for (Walk t119036(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t119036.next();) { Value x_57549 = t119036.now();
(void)({ const Value t119037 = P15_57540; ({ const Value t119038[] = {({ const Value t119039[] = {x_57549, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t119039, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t119037, NM(128), SITE(76612), t119038, uint32_t(4)); }); });
}
(void)({ const Value t119040 = P15_57540; ({ const Value t119041[] = {({ const Value t119042[] = {TX(7760)}; call(G.s_576, undefined, t119042, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t119040, NM(128), SITE(76613), t119041, uint32_t(4)); }); });
(void)({ const Value t119043 = P15_57540; ({ const Value t119044[] = {({ const Value t119045[] = {TX(7761)}; call(G.s_576, undefined, t119045, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119043, NM(135), SITE(76614), t119044, uint32_t(4)); }); });
(void)({ const Value t119046 = P15_57540; ({ const Value t119047[] = {({ const Value t119048[] = {TX(7762)}; call(G.s_576, undefined, t119048, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t119046, NM(128), SITE(76615), t119047, uint32_t(4)); }); });
(void)({ const Value t119049[] = {P15_57540, Q6_57541, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119049, uint32_t(6)); });
(void)({ const Value t119050 = P15_57540; ({ const Value t119051[] = {({ const Value t119052[] = {TX(7763)}; call(G.m_577, undefined, t119052, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t119050, NM(127), SITE(76616), t119051, uint32_t(4)); }); });
(void)({ const Value t119053 = P15_57540; ({ const Value t119054[] = {({ const Value t119055[] = {TX(7764)}; call(G.s_576, undefined, t119055, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; invoke(t119053, NM(135), SITE(76617), t119054, uint32_t(4)); }); });
(void)({ const Value t119056 = P15_57540; ({ const Value t119057[] = {({ const Value t119058[] = {TX(7765)}; call(G.m_577, undefined, t119058, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119056, NM(127), SITE(76618), t119057, uint32_t(4)); }); });
(void)({ const Value t119059 = P15_57540; ({ const Value t119060[] = {({ const Value t119061[] = {TX(7766)}; call(G.s_576, undefined, t119061, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119059, NM(117), SITE(76619), t119060, uint32_t(4)); }); });
(void)({ const Value t119062 = P15_57540; ({ const Value t119063[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t119062, NM(136), SITE(76620), t119063, uint32_t(4)); }); });
(void)({ const Value t119064[] = {P15_57540, Q6_57541, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119064, uint32_t(6)); });
(void)({ const Value t119065 = P15_57540; ({ const Value t119066[] = {({ const Value t119067[] = {TX(7767)}; call(G.s_576, undefined, t119067, uint32_t(1)); }), TX(70)}; invoke(t119065, NM(116), SITE(76621), t119066, uint32_t(2)); }); });
(void)({ const Value t119068 = P15_57540; ({ const Value t119069[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t119068, NM(153), SITE(76622), t119069, uint32_t(5)); }); });
(void)({ const Value t119070 = P15_57540; ({ const Value t119071[] = {({ const Value t119072[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t119072, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119070, NM(117), SITE(76623), t119071, uint32_t(4)); }); });
if (!truthy(get(get(P15_57540, NM(171), SITE(76624)), NM(1194), SITE(76625)))) {
{
Value W9_57550 = ({ const Value t119073[] = {TX(7768)}; call(G.m_577, undefined, t119073, uint32_t(1)); });
(void)({ const Value t119074 = P15_57540; ({ const Value t119075[] = {W9_57550}; invoke(t119074, NM(116), SITE(76626), t119075, uint32_t(1)); }); });
(void)({ const Value t119076 = P15_57540; ({ const Value t119077[] = {W9_57550, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119076, NM(127), SITE(76627), t119077, uint32_t(4)); }); });
(void)({ const Value t119078 = P15_57540; ({ const Value t119079[] = {W9_57550, Value(0.4), TX(123), Value(0.75)}; invoke(t119078, NM(117), SITE(76628), t119079, uint32_t(4)); }); });
(void)({ const Value t119080 = P15_57540; ({ const Value t119081[] = {({ const Value t119082[] = {TX(7769)}; call(G.s_576, undefined, t119082, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119080, NM(128), SITE(76629), t119081, uint32_t(4)); }); });
(void)({ const Value t119083 = P15_57540; ({ const Value t119084[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t119083, NM(128), SITE(76630), t119084, uint32_t(4)); }); });
}
}
return undefined;
}
// greets 19707
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57937 = c[0]; Value q2_57938 = c[1]; 
Value a2_57939 = element(get(J4_57937, NM(257), SITE(77468)), 0.0); Value S44_57940 = get(a2_57939, NM(259), SITE(77469)); double on14_57941 = ({ double t121419 = ({ Value t121418 = get(q2_57938, NM(145), SITE(77470)); (num(t121418) * num(get(q2_57938, NM(145), SITE(77471)))); }); (t121419 * (3.0 - (2.0 * num(get(q2_57938, NM(145), SITE(77472)))))); }); Value g_57942 = listed({({ Value t121420 = add(element(S44_57940, 0.0), Value(30.0)); add(t121420, Value((num(get(q2_57938, NM(762), SITE(77473))) * 9.0))); }), ({ Value t121421 = add(element(S44_57940, 1.0), Value(40.0)); add(t121421, Value((num(get(q2_57938, NM(821), SITE(77474))) * 60.0))); }), add(element(S44_57940, 2.0), Value(6.0))}); Value side8_57943 = listed({add(element(S44_57940, 0.0), Value(34.0)), Value((num(element(S44_57940, 1.0)) - 4.0)), add(element(S44_57940, 2.0), Value(10.0))}); Value b_57944 = ((on14_57941 < 0.5) ? listed({get(a2_57939, NM(183), SITE(77475)), side8_57943, Value((on14_57941 * 2.0))}) : listed({side8_57943, g_57942, Value(((on14_57941 * 2.0) - 1.0))}));
return ({ const Value t121422[] = {S44_57940, ({ const Value t121423[] = {element(b_57944, 0.0), ({ const Value t121424[] = {element(b_57944, 1.0), element(b_57944, 0.0)}; call(G.sub_627, undefined, t121424, uint32_t(2)); }), element(b_57944, 2.0)}; call(G.add_626, undefined, t121423, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121422, uint32_t(3)); });
}
// h4 25442
double f8723(double j_58390, double k3_58388, double k2_58387, Value p_58371, Value k_58386, Value A3_58378, Value q2_58372, Value B14_58379) { 
return ({ double t122332 = ({ double t122331 = ({ double t122330 = ((((2.0 * k3_58388) - (3.0 * k2_58387)) + 1.0) * num(element(p_58371, j_58390))); (t122330 + ({ Value t122329 = add(Value((k3_58388 - (2.0 * k2_58387))), k_58386); (num(t122329) * num(element(A3_58378, j_58390))); })); }); (t122331 + (((3.0 * k2_58387) - (2.0 * k3_58388)) * num(element(q2_58372, j_58390)))); }); (t122332 + ((k3_58388 - k2_58387) * num(element(B14_58379, j_58390)))); });
}
// rear 26041
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58562 = c[0]; 
(void)({ const Value t123531 = P15_58562; ({ const Value t123532[] = {({ const Value t123533[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123533, uint32_t(4)); }), TX(70)}; invoke(t123531, NM(116), SITE(78379), t123532, uint32_t(2)); }); });
(void)({ const Value t123534 = P15_58562; ({ const Value t123535[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123534, NM(150), SITE(78380), t123535, uint32_t(3)); }); });
(void)({ const Value t123536 = P15_58562; ({ const Value t123537[] = {({ const Value t123538[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123538, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123536, NM(127), SITE(78381), t123537, uint32_t(4)); }); });
(void)({ const Value t123539 = P15_58562; ({ const Value t123540[] = {({ const Value t123541[] = {G.E56r_761}; call(G.half_737, undefined, t123541, uint32_t(1)); }), TX(119)}; invoke(t123539, NM(116), SITE(78382), t123540, uint32_t(2)); }); });
(void)({ const Value t123542 = P15_58562; ({ const Value t123543[] = {({ const Value t123544[] = {TX(8383)}; call(G.half_737, undefined, t123544, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123542, NM(127), SITE(78383), t123543, uint32_t(4)); }); });
(void)({ const Value t123545 = P15_58562; ({ const Value t123546[] = {({ const Value t123547[] = {TX(8384)}; call(G.arch_738, undefined, t123547, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123545, NM(117), SITE(78384), t123546, uint32_t(4)); }); });
(void)({ const Value t123548 = P15_58562; ({ const Value t123549[] = {({ const Value t123550[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123550, uint32_t(5)); }), TX(70)}; invoke(t123548, NM(116), SITE(78385), t123549, uint32_t(2)); }); });
(void)({ const Value t123551 = P15_58562; ({ const Value t123552[] = {({ const Value t123553[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123553, uint32_t(5)); }), TX(70)}; invoke(t123551, NM(116), SITE(78386), t123552, uint32_t(2)); }); });
(void)({ const Value t123554 = P15_58562; ({ const Value t123555[] = {({ const Value t123556[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123556, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123554, NM(127), SITE(78387), t123555, uint32_t(4)); }); });
(void)({ const Value t123557 = P15_58562; ({ const Value t123558[] = {({ const Value t123559[] = {TX(8385)}; call(G.shut_739, undefined, t123559, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123557, NM(135), SITE(78388), t123558, uint32_t(4)); }); });
(void)({ const Value t123560 = P15_58562; ({ const Value t123561[] = {({ const Value t123562[] = {TX(8386)}; call(G.run2_740, undefined, t123562, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123560, NM(128), SITE(78389), t123561, uint32_t(4)); }); });
(void)({ const Value t123563 = P15_58562; ({ const Value t123564[] = {({ const Value t123565[] = {TX(8387)}; call(G.half_737, undefined, t123565, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123563, NM(127), SITE(78390), t123564, uint32_t(4)); }); });
Value b_58563 = ({ const Value t123566[] = {TX(8388)}; call(G.half_737, undefined, t123566, uint32_t(1)); });
(void)({ const Value t123567 = P15_58562; ({ const Value t123568[] = {b_58563}; invoke(t123567, NM(116), SITE(78391), t123568, uint32_t(1)); }); });
(void)({ const Value t123569 = P15_58562; ({ const Value t123570[] = {b_58563, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.2), TX(1974), Value(0.4)}), listed({Value(0.42), TX(1974), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123569, NM(127), SITE(78392), t123570, uint32_t(4)); }); });
(void)({ const Value t123571 = P15_58562; ({ const Value t123572[] = {b_58563, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.08), TX(1974), Value(0.25)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.92), TX(1974), Value(0.25)}), listed({Value(1.0), TX(1974), Value(0.65)})})}; invoke(t123571, NM(131), SITE(78393), t123572, uint32_t(4)); }); });
(void)({ const Value t123573 = P15_58562; ({ const Value t123574[] = {({ const Value t123575[] = {TX(8389)}; call(G.half_737, undefined, t123575, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123573, NM(127), SITE(78394), t123574, uint32_t(4)); }); });
(void)({ const Value t123576 = P15_58562; ({ const Value t123577[] = {({ const Value t123578[] = {TX(8390)}; call(G.arch_738, undefined, t123578, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123576, NM(117), SITE(78395), t123577, uint32_t(4)); }); });
(void)({ const Value t123579 = P15_58562; ({ const Value t123580[] = {({ const Value t123581[] = {TX(8391)}; call(G.run2_740, undefined, t123581, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123579, NM(128), SITE(78396), t123580, uint32_t(4)); }); });
(void)({ const Value t123582 = P15_58562; ({ const Value t123583[] = {({ const Value t123584[] = {TX(8392)}; call(G.run2_740, undefined, t123584, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123582, NM(128), SITE(78397), t123583, uint32_t(4)); }); });
(void)({ const Value t123585 = P15_58562; ({ const Value t123586[] = {({ const Value t123587[] = {TX(8393)}; call(G.half_737, undefined, t123587, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123585, NM(127), SITE(78398), t123586, uint32_t(4)); }); });
(void)({ const Value t123588 = P15_58562; ({ const Value t123589[] = {({ const Value t123590[] = {TX(8394)}; call(G.arch_738, undefined, t123590, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123588, NM(117), SITE(78399), t123589, uint32_t(4)); }); });
(void)({ const Value t123591 = P15_58562; ({ const Value t123592[] = {({ const Value t123593[] = {TX(8395)}; call(G.arch_738, undefined, t123593, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123591, NM(117), SITE(78400), t123592, uint32_t(4)); }); });
(void)({ const Value t123594 = P15_58562; ({ const Value t123595[] = {({ const Value t123596[] = {TX(8396)}; call(G.arch_738, undefined, t123596, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123594, NM(117), SITE(78401), t123595, uint32_t(4)); }); });
(void)({ const Value t123597 = P15_58562; ({ const Value t123598[] = {({ const Value t123599[] = {TX(8397)}; call(G.half_737, undefined, t123599, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123597, NM(127), SITE(78402), t123598, uint32_t(4)); }); });
(void)({ const Value t123600 = P15_58562; ({ const Value t123601[] = {({ const Value t123602[] = {TX(8398)}; call(G.half_737, undefined, t123602, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1974), Value(0.12)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t123600, NM(127), SITE(78403), t123601, uint32_t(4)); }); });
(void)({ const Value t123603 = P15_58562; ({ const Value t123604[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123603, NM(136), SITE(78404), t123604, uint32_t(4)); }); });
(void)({ const Value t123605 = P15_58562; ({ const Value t123606[] = {({ const Value t123607[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123607, uint32_t(3)); }), TX(119)}; invoke(t123605, NM(116), SITE(78405), t123606, uint32_t(2)); }); });
(void)({ const Value t123608 = P15_58562; ({ const Value t123609[] = {({ const Value t123610[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123610, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123608, NM(116), SITE(78406), t123609, uint32_t(3)); }); });
(void)({ const Value t123611 = P15_58562; ({ const Value t123612[] = {TX(287), ({ const Value t123613[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123613, uint32_t(5)); }), TX(6947)}; invoke(t123611, NM(133), SITE(78407), t123612, uint32_t(3)); }); });
Value L5_58564 = TX(8399);
(void)({ const Value t123614 = P15_58562; ({ const Value t123615[] = {({ const Value t123616[] = {TX(8400)}; call(G.shut_739, undefined, t123616, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123614, NM(129), SITE(78408), t123615, uint32_t(3)); }); });
(void)({ const Value t123617 = P15_58562; ({ const Value t123618[] = {TX(60), ({ const Value t123619[] = {L5_58564}; call(G.shut_739, undefined, t123619, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123617, NM(133), SITE(78409), t123618, uint32_t(3)); }); });
(void)({ const Value t123620 = P15_58562; ({ const Value t123621[] = {TX(143), ({ const Value t123622[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123622, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123620, NM(133), SITE(78410), t123621, uint32_t(3)); }); });
(void)({ const Value t123623 = P15_58562; ({ const Value t123624[] = {TX(144), ({ const Value t123625[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123625, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123623, NM(133), SITE(78411), t123624, uint32_t(3)); }); });
(void)({ const Value t123626 = P15_58562; ({ const Value t123627[] = {({ const Value t123628[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123628, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123626, NM(128), SITE(78412), t123627, uint32_t(4)); }); });
(void)({ const Value t123629 = P15_58562; ({ const Value t123630[] = {({ const Value t123631[] = {L5_58564}; call(G.shut_739, undefined, t123631, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123629, NM(135), SITE(78413), t123630, uint32_t(4)); }); });
(void)({ const Value t123632 = P15_58562; ({ const Value t123633[] = {({ const Value t123634[] = {TX(8401)}; call(G.shut_739, undefined, t123634, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123632, NM(129), SITE(78414), t123633, uint32_t(2)); }); });
(void)({ const Value t123635 = P15_58562; ({ const Value t123636[] = {({ const Value t123637[] = {TX(8402)}; call(G.shut_739, undefined, t123637, uint32_t(1)); }), TX(70)}; invoke(t123635, NM(116), SITE(78415), t123636, uint32_t(2)); }); });
(void)({ const Value t123638 = P15_58562; ({ const Value t123639[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123638, NM(153), SITE(78416), t123639, uint32_t(5)); }); });
(void)({ const Value t123640 = P15_58562; ({ const Value t123641[] = {({ const Value t123642[] = {TX(8403)}; call(G.run2_740, undefined, t123642, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123640, NM(128), SITE(78417), t123641, uint32_t(4)); }); });
(void)({ const Value t123643 = P15_58562; ({ const Value t123644[] = {({ const Value t123645[] = {TX(8404)}; call(G.run2_740, undefined, t123645, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123643, NM(128), SITE(78418), t123644, uint32_t(4)); }); });
return undefined;
}
// draw 26598
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58638 = c[0]; 
Value c2_58639 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124760 = P15_58638; ({ const Value t124761[] = {({ const Value t124762[] = {TX(8650)}; call(G.half_737, undefined, t124762, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124760, NM(127), SITE(78782), t124761, uint32_t(4)); }); });
(void)({ const Value t124763 = P15_58638; ({ const Value t124764[] = {({ const Value t124765[] = {TX(8651)}; call(G.run2_740, undefined, t124765, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124763, NM(128), SITE(78783), t124764, uint32_t(4)); }); });
for (Walk t124766(listed({Value((-1.0)), Value(1.0)})); t124766.next();) { Value k_58640 = t124766.now();
{
Value q2_58641 = ({ const Value t124767[] = {Value(((num(k_58640) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124767, uint32_t(5)); });
(void)({ const Value t124768 = P15_58638; ({ const Value t124769[] = {q2_58641, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124768, NM(116), SITE(78784), t124769, uint32_t(2)); }); });
(void)({ const Value t124770 = P15_58638; ({ const Value t124771[] = {q2_58641, Value(0.3), TX(129), Value(0.5)}; invoke(t124770, NM(117), SITE(78785), t124771, uint32_t(4)); }); });
(void)({ const Value t124772 = P15_58638; ({ const Value t124773[] = {({ const Value t124774[] = {Value((num(k_58640) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124774, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124772, NM(116), SITE(78786), t124773, uint32_t(2)); }); });
(void)({ const Value t124775 = P15_58638; ({ const Value t124776[] = {({ const Value t124777[] = {Value((num(k_58640) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124777, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124775, NM(116), SITE(78787), t124776, uint32_t(2)); }); });
}
}
(void)({ const Value t124778[] = {P15_58638, Value(19.0), Value(2.9), c2_58639}; call(G.rim_748, undefined, t124778, uint32_t(4)); });
(void)({ const Value t124779 = P15_58638; ({ const Value t124780[] = {({ const Value t124781[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124781, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124779, NM(117), SITE(78788), t124780, uint32_t(4)); }); });
(void)({ const Value t124782 = P15_58638; ({ const Value t124783[] = {({ const Value t124784[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124784, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124782, NM(127), SITE(78789), t124783, uint32_t(4)); }); });
return undefined;
}
// function 27367
Value w8810(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58781 = c.fn->held_()[0]; const Value lamp8_58782 = c.fn->held_()[1]; const Value w_58784 = c.fn->held_()[2];  Value q2_58787 = c[0]; 
Value k_58788 = element(q2_58787, 0.0);
if (equal(k_58788, TX(245))) {
{
const Value t126222 = listOf(({ const Value t126219[] = {({ const Value t126220 = q2_58787; ({ const Value t126221[] = {Value(2.0)}; invoke(t126220, NM(74), SITE(79283), t126221, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126219, uint32_t(1)); })); Value x_58793 = element(t126222, 0.0); Value y_58794 = element(t126222, 1.0); Value a2_58795 = element(t126222, 2.0); Value t126223 = element(t126222, 3.0); if (t126223.undef()) t126223 = a2_58795; Value b_58796 = t126223;
return made(SHAPE(1466), {({ const Value t126224[] = {x_58793, y_58794, a2_58795, b_58796}; call(G.ov4_741, undefined, t126224, uint32_t(4)); }), Value((num(x_58793) - num(a2_58795))), add(x_58793, a2_58795), Value((num(y_58794) - num(b_58796))), add(y_58794, b_58796)});
}
}
if (equal(k_58788, TX(74))) {
{
const Value t126228 = listOf(({ const Value t126225[] = {({ const Value t126226 = q2_58787; ({ const Value t126227[] = {Value(2.0)}; invoke(t126226, NM(74), SITE(79284), t126227, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126225, uint32_t(1)); })); Value x_58797 = element(t126228, 0.0); Value y_58798 = element(t126228, 1.0); Value u_58799 = element(t126228, 2.0); Value v_58800 = element(t126228, 3.0); Value t126229 = element(t126228, 4.0); if (t126229.undef()) t126229 = Value(0.0); Value r4_58801 = t126229;
return made(SHAPE(1466), {({ const Value t126230[] = {x_58797, y_58798, u_58799, v_58800, r4_58801}; call(G.box4_742, undefined, t126230, uint32_t(5)); }), x_58797, add(x_58797, u_58799), y_58798, add(y_58798, v_58800)});
}
}
Value p_58789 = ({ const Value t126233 = ({ const Value t126231 = q2_58787; ({ const Value t126232[] = {TX(67)}; invoke(t126231, NM(20), SITE(79285), t126232, uint32_t(1)); }); }); ({ const Value t126234[] = {Value(function(w8811, "", 1, {}, 2))}; invoke(t126233, NM(16), SITE(79286), t126234, uint32_t(1)); }); }); Value X_58790 = ({ const Value t126235 = p_58789; ({ const Value t126236[] = {Value(function(w8812, "", 1, {}, 2))}; invoke(t126235, NM(16), SITE(79287), t126236, uint32_t(1)); }); }); Value Y_58791 = ({ const Value t126237 = p_58789; ({ const Value t126238[] = {Value(function(w8813, "", 1, {}, 2))}; invoke(t126237, NM(16), SITE(79288), t126238, uint32_t(1)); }); }); double x12_58792 = num(({ const Value t126239 = global(NM(14), SITE(79289)); ({ Arr* t126240 = array(1); spread(t126240, X_58790); const Value t126240r = invoke(t126239, NM(130), SITE(79290), t126240->a, uint32_t(t126240->n)); keep(t126240); t126240r; }); }));
return made(SHAPE(1466), {(equal(where_58781, TX(979)) ? (truthy(lamp8_58782) ? ({ const Value t126241[] = {({ const Value t126242[] = {q2_58787}; call(G.side1_784, undefined, t126242, uint32_t(1)); })}; call(G.shut_739, undefined, t126241, uint32_t(1)); }) : ({ const Value t126243[] = {q2_58787}; call(G.half_737, undefined, t126243, uint32_t(1)); })) : (truthy(num(w_58784)) ? ({ const Value t126244[] = {q2_58787}; call(G.run2_740, undefined, t126244, uint32_t(1)); }) : ({ const Value t126245[] = {q2_58787}; call(G.shut_739, undefined, t126245, uint32_t(1)); }))), (equal(where_58781, TX(979)) ? Value((-x12_58792)) : ({ const Value t126246 = global(NM(14), SITE(79291)); ({ Arr* t126247 = array(1); spread(t126247, X_58790); const Value t126247r = invoke(t126246, NM(134), SITE(79292), t126247->a, uint32_t(t126247->n)); keep(t126247); t126247r; }); })), Value(x12_58792), ({ const Value t126248 = global(NM(14), SITE(79293)); ({ Arr* t126249 = array(1); spread(t126249, Y_58791); const Value t126249r = invoke(t126248, NM(134), SITE(79294), t126249->a, uint32_t(t126249->n)); keep(t126249); t126249r; }); }), ({ const Value t126250 = global(NM(14), SITE(79295)); ({ Arr* t126251 = array(1); spread(t126251, Y_58791); const Value t126251r = invoke(t126250, NM(130), SITE(79296), t126251->a, uint32_t(t126251->n)); keep(t126251); t126251r; }); })});
}
// function 27552
Value w8830(const Call& c) { (void)c;   const Value q2_58882 = c.fn->held_()[0];  Value v_58897 = c[0]; 
return f8828(v_58897, Value(1.0), q2_58882);
}
// draw 29240
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59229 = c[0]; 
Value o_59230 = ({ const Value t128575[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128575, uint32_t(3)); });
(void)({ const Value t128576 = P15_59229; ({ const Value t128577[] = {o_59230, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128576, NM(117), SITE(80210), t128577, uint32_t(4)); }); });
(void)({ const Value t128578 = P15_59229; ({ const Value t128579[] = {({ const Value t128580[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128580, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128578, NM(117), SITE(80211), t128579, uint32_t(4)); }); });
Value H7_59231 = TX(9350);
(void)({ const Value t128581 = P15_59229; ({ const Value t128582[] = {H7_59231, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128581, NM(116), SITE(80212), t128582, uint32_t(2)); }); });
(void)({ const Value t128583 = P15_59229; ({ const Value t128584[] = {H7_59231, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128583, NM(127), SITE(80213), t128584, uint32_t(4)); }); });
(void)({ const Value t128585 = P15_59229; ({ const Value t128586[] = {H7_59231, Value(0.4), TX(70), Value(0.7)}; invoke(t128585, NM(117), SITE(80214), t128586, uint32_t(4)); }); });
(void)({ const Value t128587 = P15_59229; ({ const Value t128588[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128587, NM(116), SITE(80215), t128588, uint32_t(3)); }); });
(void)({ const Value t128589 = P15_59229; ({ const Value t128590[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128589, NM(128), SITE(80216), t128590, uint32_t(4)); }); });
(void)({ const Value t128591 = P15_59229; ({ const Value t128592[] = {({ const Value t128593[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128593, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128591, NM(116), SITE(80217), t128592, uint32_t(2)); }); });
(void)({ const Value t128594 = P15_59229; ({ const Value t128595[] = {({ const Value t128596[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128596, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128594, NM(117), SITE(80218), t128595, uint32_t(4)); }); });
return undefined;
}
// draw 29544
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59293 = c[0]; 
(void)({ const Value t129109 = P15_59293; ({ const Value t129110[] = {({ const Value t129111[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t129111, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t129109, NM(117), SITE(80424), t129110, uint32_t(4)); }); });
(void)({ const Value t129112 = P15_59293; ({ const Value t129113[] = {({ const Value t129114[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t129114, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t129112, NM(117), SITE(80425), t129113, uint32_t(4)); }); });
Value H7_59294 = TX(9468);
(void)({ const Value t129115 = P15_59293; ({ const Value t129116[] = {H7_59294, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129115, NM(116), SITE(80426), t129116, uint32_t(2)); }); });
(void)({ const Value t129117 = P15_59293; ({ const Value t129118[] = {H7_59294, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t129117, NM(127), SITE(80427), t129118, uint32_t(4)); }); });
(void)({ const Value t129119 = P15_59293; ({ const Value t129120[] = {H7_59294, Value(0.4), TX(70), Value(0.7)}; invoke(t129119, NM(117), SITE(80428), t129120, uint32_t(4)); }); });
(void)({ const Value t129121 = P15_59293; ({ const Value t129122[] = {({ const Value t129123[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t129123, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t129121, NM(117), SITE(80429), t129122, uint32_t(4)); }); });
(void)({ const Value t129124 = P15_59293; ({ const Value t129125[] = {({ const Value t129126[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t129126, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t129124, NM(116), SITE(80430), t129125, uint32_t(2)); }); });
return undefined;
}
// dash 30083
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59511 = c[0]; 
(void)({ const Value t130045[] = {P15_59511, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t130045, uint32_t(4)); });
(void)({ const Value t130046 = P15_59511; ({ const Value t130047[] = {TX(9642), TX(70)}; invoke(t130046, NM(116), SITE(80791), t130047, uint32_t(2)); }); });
(void)({ const Value t130048 = P15_59511; ({ const Value t130049[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t130048, NM(127), SITE(80792), t130049, uint32_t(4)); }); });
(void)({ const Value t130050 = P15_59511; ({ const Value t130051[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t130050, NM(116), SITE(80793), t130051, uint32_t(2)); }); });
(void)({ const Value t130052 = P15_59511; ({ const Value t130053[] = {({ const Value t130054[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130054, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t130052, NM(116), SITE(80794), t130053, uint32_t(2)); }); });
(void)({ const Value t130055 = P15_59511; ({ const Value t130056[] = {({ const Value t130057[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130057, uint32_t(5)); }), TX(70)}; invoke(t130055, NM(116), SITE(80795), t130056, uint32_t(2)); }); });
(void)({ const Value t130058 = P15_59511; ({ const Value t130059[] = {({ const Value t130060[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t130060, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t130058, NM(116), SITE(80796), t130059, uint32_t(2)); }); });
{ double i_59512 = 0.0;
for (; (i_59512 < 9.0); (i_59512 = (i_59512 + 1.0))) {
(void)({ const Value t130062 = P15_59511; ({ const Value t130063[] = {({ const Value t130064[] = {Value((34.0 + (Jmod(i_59512, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59512 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t130064, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t130062, NM(116), SITE(80797), t130063, uint32_t(2)); }); });
} }
(void)({ const Value t130065[] = {P15_59511, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130065, uint32_t(7)); });
(void)({ const Value t130066[] = {P15_59511, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130066, uint32_t(7)); });
(void)({ const Value t130067 = P15_59511; ({ const Value t130068[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130067, NM(116), SITE(80798), t130068, uint32_t(2)); }); });
(void)({ const Value t130069 = P15_59511; ({ const Value t130070[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t130069, NM(117), SITE(80799), t130070, uint32_t(4)); }); });
(void)({ const Value t130071 = P15_59511; ({ const Value t130072[] = {({ const Value t130073[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t130073, uint32_t(5)); }), TX(70)}; invoke(t130071, NM(116), SITE(80800), t130072, uint32_t(2)); }); });
for (Walk t130074(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t130074.next();) { Value x_59513 = t130074.now();
(void)({ const Value t130075 = P15_59511; ({ const Value t130076[] = {({ const Value t130077[] = {x_59513, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130077, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t130075, NM(116), SITE(80801), t130076, uint32_t(2)); }); });
}
(void)({ const Value t130078[] = {P15_59511, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130078, uint32_t(7)); });
(void)({ const Value t130079 = P15_59511; ({ const Value t130080[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t130079, NM(117), SITE(80802), t130080, uint32_t(4)); }); });
(void)({ const Value t130081[] = {P15_59511, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t130081, uint32_t(4)); });
(void)({ const Value t130082 = P15_59511; ({ const Value t130083[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t130082, NM(117), SITE(80803), t130083, uint32_t(4)); }); });
(void)({ const Value t130084[] = {P15_59511, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t130084, uint32_t(7)); });
(void)({ const Value t130085 = P15_59511; ({ const Value t130086[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t130085, NM(117), SITE(80804), t130086, uint32_t(4)); }); });
(void)({ const Value t130087[] = {P15_59511, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t130087, uint32_t(5)); });
return undefined;
}
// dash 33469
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60369 = c[0]; 
(void)({ const Value t135882 = P15_60369; ({ const Value t135883[] = {({ const Value t135884[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135884, uint32_t(5)); }), TX(70)}; invoke(t135882, NM(116), SITE(83048), t135883, uint32_t(2)); }); });
(void)({ const Value t135885 = P15_60369; ({ const Value t135886[] = {({ const Value t135887[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135887, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135885, NM(127), SITE(83049), t135886, uint32_t(4)); }); });
(void)({ const Value t135888 = P15_60369; ({ const Value t135889[] = {({ const Value t135890[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135890, uint32_t(4)); }), TX(70)}; invoke(t135888, NM(116), SITE(83050), t135889, uint32_t(2)); }); });
Value d_60370 = ({ const Value t135891[] = {TX(10787)}; call(G.shut_739, undefined, t135891, uint32_t(1)); });
(void)({ const Value t135892 = P15_60369; ({ const Value t135893[] = {d_60370, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135892, NM(116), SITE(83051), t135893, uint32_t(2)); }); });
(void)({ const Value t135894 = P15_60369; ({ const Value t135895[] = {d_60370, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135894, NM(127), SITE(83052), t135895, uint32_t(4)); }); });
Value w_60371 = ({ const Value t135896[] = {TX(10788)}; call(G.shut_739, undefined, t135896, uint32_t(1)); });
(void)({ const Value t135897 = P15_60369; ({ const Value t135898[] = {w_60371, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135897, NM(127), SITE(83053), t135898, uint32_t(4)); }); });
{ double x_60372 = 34.0;
for (; (x_60372 < 128.0); (void)(x_60372 = (x_60372 + 3.0))) {
(void)({ const Value t135900 = P15_60369; ({ const Value t135901[] = {glue({TX(89), Value(x_60372), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135900, NM(117), SITE(83054), t135901, uint32_t(4)); }); });
} }
for (Walk t135902(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135902.next();) { Value y_60373 = t135902.now();
(void)({ const Value t135903 = P15_60369; ({ const Value t135904[] = {glue({TX(10223), y_60373, TX(10790), Value((num(y_60373) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135903, NM(117), SITE(83055), t135904, uint32_t(4)); }); });
}
(void)({ const Value t135905 = P15_60369; ({ const Value t135906[] = {({ const Value t135907[] = {TX(10791)}; call(G.run2_740, undefined, t135907, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135905, NM(117), SITE(83056), t135906, uint32_t(4)); }); });
(void)({ const Value t135908 = P15_60369; ({ const Value t135909[] = {({ const Value t135910[] = {TX(10792)}; call(G.shut_739, undefined, t135910, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135908, NM(127), SITE(83057), t135909, uint32_t(4)); }); });
(void)({ const Value t135911 = P15_60369; ({ const Value t135912[] = {({ const Value t135913[] = {TX(10793)}; call(G.shut_739, undefined, t135913, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135911, NM(127), SITE(83058), t135912, uint32_t(4)); }); });
(void)({ const Value t135914 = P15_60369; ({ const Value t135915[] = {({ const Value t135916[] = {TX(10794)}; call(G.run2_740, undefined, t135916, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135914, NM(117), SITE(83059), t135915, uint32_t(4)); }); });
(void)({ const Value t135917 = P15_60369; ({ const Value t135918[] = {({ const Value t135919[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135919, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135917, NM(116), SITE(83060), t135918, uint32_t(2)); }); });
(void)({ const Value t135920 = P15_60369; ({ const Value t135921[] = {({ const Value t135922[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135922, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135920, NM(117), SITE(83061), t135921, uint32_t(4)); }); });
(void)({ const Value t135923 = P15_60369; ({ const Value t135924[] = {({ const Value t135925[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135925, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135923, NM(116), SITE(83062), t135924, uint32_t(2)); }); });
for (Walk t135926(listed({Value(39.3), Value(52.7)})); t135926.next();) { Value x_60374 = t135926.now();
{
(void)({ const Value t135927 = P15_60369; ({ const Value t135928[] = {({ const Value t135929[] = {x_60374, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135929, uint32_t(3)); }), TX(152)}; invoke(t135927, NM(116), SITE(83063), t135928, uint32_t(2)); }); });
(void)({ const Value t135930 = P15_60369; ({ const Value t135931[] = {({ const Value t135932[] = {x_60374, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135932, uint32_t(3)); }), TX(70)}; invoke(t135930, NM(116), SITE(83064), t135931, uint32_t(2)); }); });
}
}
(void)({ const Value t135933 = P15_60369; ({ const Value t135934[] = {({ const Value t135935[] = {TX(10795)}; call(G.shut_739, undefined, t135935, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135933, NM(117), SITE(83065), t135934, uint32_t(4)); }); });
(void)({ const Value t135936 = P15_60369; ({ const Value t135937[] = {({ const Value t135938[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135938, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135936, NM(116), SITE(83066), t135937, uint32_t(3)); }); });
(void)({ const Value t135939[] = {P15_60369, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135939, uint32_t(7)); });
for (Walk t135940(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135940.next();) { const Value t135941 = listOf(t135940.now()); Value x_60375 = element(t135941, 0.0); Value c2_60376 = element(t135941, 1.0);
{
(void)({ const Value t135942 = P15_60369; ({ const Value t135943[] = {({ const Value t135944[] = {x_60375, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135944, uint32_t(3)); }), TX(70)}; invoke(t135942, NM(116), SITE(83067), t135943, uint32_t(2)); }); });
(void)({ const Value t135945 = P15_60369; ({ const Value t135946[] = {({ const Value t135947[] = {x_60375, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135947, uint32_t(3)); }), c2_60376}; invoke(t135945, NM(116), SITE(83068), t135946, uint32_t(2)); }); });
(void)({ const Value t135948 = P15_60369; ({ const Value t135949[] = {({ const Value t135950[] = {Value((num(x_60375) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135950, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135948, NM(116), SITE(83069), t135949, uint32_t(3)); }); });
}
}
(void)({ const Value t135951 = P15_60369; ({ const Value t135952[] = {({ const Value t135953[] = {TX(10796)}; call(G.run2_740, undefined, t135953, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135951, NM(117), SITE(83070), t135952, uint32_t(4)); }); });
(void)({ const Value t135954 = P15_60369; ({ const Value t135955[] = {({ const Value t135956[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135956, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135954, NM(116), SITE(83071), t135955, uint32_t(2)); }); });
(void)({ const Value t135957 = P15_60369; ({ const Value t135958[] = {({ const Value t135959[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135959, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135957, NM(116), SITE(83072), t135958, uint32_t(3)); }); });
return undefined;
}
// rear 34063
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60488 = c[0]; 
(void)({ const Value t137075 = P15_60488; ({ const Value t137076[] = {({ const Value t137077[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t137077, uint32_t(4)); }), TX(70)}; invoke(t137075, NM(116), SITE(83452), t137076, uint32_t(2)); }); });
(void)({ const Value t137078 = P15_60488; ({ const Value t137079[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t137078, NM(150), SITE(83453), t137079, uint32_t(3)); }); });
(void)({ const Value t137080[] = {P15_60488, ({ const Value t137081[] = {G.E52r_906}; call(G.half_737, undefined, t137081, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t137080, uint32_t(6)); });
Value V5_60489 = ({ const Value t137082[] = {TX(10993)}; call(G.half_737, undefined, t137082, uint32_t(1)); });
(void)({ const Value t137083 = P15_60488; ({ const Value t137084[] = {V5_60489, TX(70)}; invoke(t137083, NM(116), SITE(83454), t137084, uint32_t(2)); }); });
(void)({ const Value t137085 = P15_60488; ({ const Value t137086[] = {({ const Value t137087[] = {TX(10994)}; call(G.half_737, undefined, t137087, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t137085, NM(127), SITE(83455), t137086, uint32_t(4)); }); });
(void)({ const Value t137088 = P15_60488; ({ const Value t137089[] = {({ const Value t137090[] = {TX(10995)}; call(G.half_737, undefined, t137090, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137088, NM(116), SITE(83456), t137089, uint32_t(2)); }); });
for (Walk t137091(listed({Value(92.8), Value(93.8)})); t137091.next();) { Value y_60494 = t137091.now();
(void)({ const Value t137092 = P15_60488; ({ const Value t137093[] = {glue({TX(10996), y_60494, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137092, NM(117), SITE(83457), t137093, uint32_t(4)); }); });
}
(void)({ const Value t137094 = P15_60488; ({ const Value t137095[] = {({ const Value t137096[] = {TX(10998)}; call(G.shut_739, undefined, t137096, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137094, NM(135), SITE(83458), t137095, uint32_t(4)); }); });
(void)({ const Value t137097 = P15_60488; ({ const Value t137098[] = {({ const Value t137099[] = {TX(10999)}; call(G.run2_740, undefined, t137099, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137097, NM(128), SITE(83459), t137098, uint32_t(4)); }); });
(void)({ const Value t137100 = P15_60488; ({ const Value t137101[] = {({ const Value t137102[] = {TX(11000)}; call(G.half_737, undefined, t137102, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t137100, NM(127), SITE(83460), t137101, uint32_t(4)); }); });
for (Walk t137103(listed({Value(1.0)})); t137103.next();) { Value k_60495 = t137103.now();
{
Value d_60496 = ({ const Value t137104[] = {TX(11001)}; call(G.shut_739, undefined, t137104, uint32_t(1)); });
(void)({ const Value t137105 = P15_60488; ({ const Value t137106[] = {d_60496}; invoke(t137105, NM(129), SITE(83461), t137106, uint32_t(1)); }); });
(void)({ const Value t137107 = P15_60488; ({ const Value t137108[] = {d_60496, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137107, NM(135), SITE(83462), t137108, uint32_t(4)); }); });
(void)({ const Value t137109 = P15_60488; ({ const Value t137110[] = {d_60496, Value(0.35), TX(123), Value(0.6)}; invoke(t137109, NM(128), SITE(83463), t137110, uint32_t(4)); }); });
(void)({ k_60495; undefined; });
}
}
(void)({ const Value t137111 = P15_60488; ({ const Value t137112[] = {({ const Value t137113[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137113, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137111, NM(116), SITE(83464), t137112, uint32_t(2)); }); });
for (Walk t137114(listed({Value(88.0), Value(89.4), Value(90.8)})); t137114.next();) { Value y_60497 = t137114.now();
(void)({ const Value t137115 = P15_60488; ({ const Value t137116[] = {glue({TX(11002), y_60497, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t137115, NM(117), SITE(83465), t137116, uint32_t(4)); }); });
}
Value K2_60490 = ({ const Value t137117[] = {TX(11004)}; call(G.shut_739, undefined, t137117, uint32_t(1)); });
(void)({ const Value t137118 = P15_60488; ({ const Value t137119[] = {K2_60490, TX(70)}; invoke(t137118, NM(129), SITE(83466), t137119, uint32_t(2)); }); });
{ double i_60498 = 1.0;
for (; (i_60498 < 6.0); (i_60498 = (i_60498 + 1.0))) {
(void)({ const Value t137121 = P15_60488; ({ const Value t137122[] = {glue({TX(89), Value(((85.0 - (i_60498 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60498 * 1.5))), TX(69), Value((60.0 - (i_60498 * 0.5))), TX(1), Value((85.6 + (i_60498 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t137121, NM(128), SITE(83467), t137122, uint32_t(4)); }); });
} }
(void)({ const Value t137123 = P15_60488; ({ const Value t137124[] = {K2_60490, Value(0.4), TX(123), Value(0.6)}; invoke(t137123, NM(128), SITE(83468), t137124, uint32_t(4)); }); });
(void)({ const Value t137125 = P15_60488; ({ const Value t137126[] = {({ const Value t137127[] = {TX(11005)}; call(G.shut_739, undefined, t137127, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137125, NM(135), SITE(83469), t137126, uint32_t(4)); }); });
(void)({ const Value t137128 = P15_60488; ({ const Value t137129[] = {({ const Value t137130[] = {TX(11006)}; call(G.half_737, undefined, t137130, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t137128, NM(117), SITE(83470), t137129, uint32_t(4)); }); });
Value A3_60491 = ({ const Value t137131[] = {TX(11007)}; call(G.shut_739, undefined, t137131, uint32_t(1)); });
(void)({ const Value t137132 = P15_60488; ({ const Value t137133[] = {A3_60491, TX(70)}; invoke(t137132, NM(129), SITE(83471), t137133, uint32_t(2)); }); });
Value B14_60492 = ({ const Value t137134[] = {TX(11008)}; call(G.shut_739, undefined, t137134, uint32_t(1)); });
(void)({ const Value t137135 = P15_60488; ({ const Value t137136[] = {B14_60492, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t137135, NM(129), SITE(83472), t137136, uint32_t(2)); }); });
(void)({ const Value t137137 = P15_60488; ({ const Value t137138[] = {B14_60492, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137137, NM(135), SITE(83473), t137138, uint32_t(4)); }); });
{ double y_60499 = 56.0;
for (; (y_60499 < 77.0); (void)(y_60499 = (y_60499 + 1.4))) {
(void)({ const Value t137140 = P15_60488; ({ const Value t137141[] = {glue({TX(11009), Value(y_60499), TX(7341), Value(((y_60499 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t137140, NM(128), SITE(83474), t137141, uint32_t(4)); }); });
} }
(void)({ const Value t137142 = P15_60488; ({ const Value t137143[] = {TX(143), ({ const Value t137144[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137144, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t137142, NM(133), SITE(83475), t137143, uint32_t(3)); }); });
(void)({ const Value t137145 = P15_60488; ({ const Value t137146[] = {TX(60), ({ const Value t137147[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137147, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t137145, NM(133), SITE(83476), t137146, uint32_t(3)); }); });
(void)({ const Value t137148 = P15_60488; ({ const Value t137149[] = {TX(144), ({ const Value t137150[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137150, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t137148, NM(133), SITE(83477), t137149, uint32_t(3)); }); });
(void)({ const Value t137151 = P15_60488; ({ const Value t137152[] = {({ const Value t137153[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t137153, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t137151, NM(129), SITE(83478), t137152, uint32_t(2)); }); });
(void)({ const Value t137154 = P15_60488; ({ const Value t137155[] = {({ const Value t137156[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t137156, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t137154, NM(129), SITE(83479), t137155, uint32_t(2)); }); });
for (Walk t137157(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t137157.next();) { const Value t137158 = listOf(t137157.now()); Value x_60500 = element(t137158, 0.0); Value w_60501 = element(t137158, 1.0);
{
(void)({ const Value t137159 = P15_60488; ({ const Value t137160[] = {({ const Value t137161[] = {x_60500, Value(62.2), w_60501, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137161, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137159, NM(128), SITE(83480), t137160, uint32_t(4)); }); });
(void)({ const Value t137162 = P15_60488; ({ const Value t137163[] = {({ const Value t137164[] = {x_60500, Value(62.2), w_60501, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137164, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137162, NM(135), SITE(83481), t137163, uint32_t(4)); }); });
{ double q2_60502 = 1.0;
for (; (q2_60502 < 5.0); (q2_60502 = (q2_60502 + 1.0))) {
(void)({ const Value t137166 = P15_60488; ({ const Value t137167[] = {glue({TX(89), add(x_60500, Value(((q2_60502 * num(w_60501)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t137166, NM(128), SITE(83482), t137167, uint32_t(4)); }); });
} }
}
}
Value C7_60493 = ({ const Value t137168[] = {TX(11011)}; call(G.half_737, undefined, t137168, uint32_t(1)); });
(void)({ const Value t137169 = P15_60488; ({ const Value t137170[] = {C7_60493, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t137169, NM(127), SITE(83483), t137170, uint32_t(4)); }); });
(void)({ const Value t137171 = P15_60488; ({ const Value t137172[] = {C7_60493, Value(0.45), TX(123), Value(0.7)}; invoke(t137171, NM(117), SITE(83484), t137172, uint32_t(4)); }); });
(void)({ const Value t137173 = P15_60488; ({ const Value t137174[] = {({ const Value t137175[] = {TX(11012)}; call(G.shut_739, undefined, t137175, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t137173, NM(135), SITE(83485), t137174, uint32_t(4)); }); });
(void)({ const Value t137176 = P15_60488; ({ const Value t137177[] = {({ const Value t137178[] = {TX(11013)}; call(G.shut_739, undefined, t137178, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137176, NM(135), SITE(83486), t137177, uint32_t(4)); }); });
(void)({ const Value t137179 = P15_60488; ({ const Value t137180[] = {({ const Value t137181[] = {TX(11014)}; call(G.run2_740, undefined, t137181, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t137179, NM(128), SITE(83487), t137180, uint32_t(4)); }); });
(void)({ const Value t137182 = P15_60488; ({ const Value t137183[] = {({ const Value t137184[] = {TX(11015)}; call(G.half_737, undefined, t137184, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137182, NM(116), SITE(83488), t137183, uint32_t(2)); }); });
(void)({ const Value t137185 = P15_60488; ({ const Value t137186[] = {({ const Value t137187[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t137187, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137185, NM(116), SITE(83489), t137186, uint32_t(2)); }); });
{ double x_60503 = (-18.0);
for (; (x_60503 < 19.0); (void)(x_60503 = (x_60503 + 2.0))) {
(void)({ const Value t137189 = P15_60488; ({ const Value t137190[] = {glue({TX(89), Value(x_60503), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t137189, NM(117), SITE(83490), t137190, uint32_t(4)); }); });
} }
(void)({ const Value t137191 = P15_60488; ({ const Value t137192[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t137191, NM(136), SITE(83491), t137192, uint32_t(4)); }); });
(void)({ const Value t137193 = P15_60488; ({ const Value t137194[] = {({ const Value t137195[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137195, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t137193, NM(116), SITE(83492), t137194, uint32_t(2)); }); });
(void)({ const Value t137196 = P15_60488; ({ const Value t137197[] = {({ const Value t137198[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137198, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137196, NM(117), SITE(83493), t137197, uint32_t(4)); }); });
(void)({ const Value t137199 = P15_60488; ({ const Value t137200[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t137199, NM(153), SITE(83494), t137200, uint32_t(3)); }); });
(void)({ const Value t137201 = P15_60488; ({ const Value t137202[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t137201, NM(153), SITE(83495), t137202, uint32_t(3)); }); });
return undefined;
}
// row9 35092
Value f9147(Value n3_60809, double w_60810, Value col_60811, double a2_60812, double e_60813, double y02_60795, double y12_60796, Value P15_60790, Value L5_60799, Value pts3_60791) { Globals& G = *now_; 
{ double i_60814 = 1.0;
for (; less(Value(i_60814), n3_60809, 2); (i_60814 = (i_60814 + 1.0))) {
{
double y_60815 = ((y02_60795 + (((y12_60796 - y02_60795) * (i_60814 - 0.5)) / num(n3_60809))) + e_60813); Value c2_60816 = f9146(y_60815, pts3_60791);
if (truthy(({ const Value t139047 = c2_60816; !truthy(t139047) ? t139047 : Value((({ Value t139046 = element(c2_60816, 1.0); (num(t139046) - num(element(c2_60816, 0.0))); }) > (w_60810 * 2.0))); }))) {
(void)({ const Value t139048 = P15_60790; const Value t139049 = element(t139048, L5_60799); ({ const Value t139050[] = {glue({TX(89), ({ const Value t139051[] = {add(element(c2_60816, 0.0), Value((w_60810 / 2.0)))}; call(G.N3_922, undefined, t139051, uint32_t(1)); }), TX(1), ({ const Value t139052[] = {Value(y_60815)}; call(G.N3_922, undefined, t139052, uint32_t(1)); }), TX(69), ({ const Value t139053[] = {Value((num(element(c2_60816, 1.0)) - (w_60810 / 2.0)))}; call(G.N3_922, undefined, t139053, uint32_t(1)); }), TX(1), ({ const Value t139054[] = {Value(y_60815)}; call(G.N3_922, undefined, t139054, uint32_t(1)); })}), Value(w_60810), col_60811, Value(a2_60812)}; call(t139049, t139048, t139050, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// door 35880
Value w9275(const Call& c) { (void)c;     Value D11_61476 = c[0]; 
(void)({ const Value t140408 = D11_61476; ({ const Value t140409[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140408, NM(117), SITE(84568), t140409, uint32_t(4)); }); });
Value I2_61477 = TX(11340);
(void)({ const Value t140410 = D11_61476; ({ const Value t140411[] = {I2_61477, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140410, NM(116), SITE(84569), t140411, uint32_t(2)); }); });
(void)({ const Value t140412 = D11_61476; ({ const Value t140413[] = {I2_61477, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140412, NM(127), SITE(84570), t140413, uint32_t(2)); }); });
{ double b_61478 = 8.0;
for (; (b_61478 < 60.0); (void)(b_61478 = (b_61478 + 2.6))) {
(void)({ const Value t140415 = D11_61476; ({ const Value t140416[] = {listed({listed({Value(b_61478), Value(8.0)}), listed({Value((b_61478 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140415, NM(117), SITE(84571), t140416, uint32_t(4)); }); });
} }
(void)({ const Value t140417 = D11_61476; ({ const Value t140418[] = {I2_61477, Value(0.4), TX(70), Value(0.8)}; invoke(t140417, NM(48), SITE(84572), t140418, uint32_t(4)); }); });
(void)({ const Value t140419 = D11_61476; ({ const Value t140420[] = {({ const Value t140421 = D11_61476; ({ const Value t140422[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140421, NM(488), SITE(84573), t140422, uint32_t(5)); }); }), TX(70)}; invoke(t140419, NM(116), SITE(84574), t140420, uint32_t(2)); }); });
(void)({ const Value t140423 = D11_61476; ({ const Value t140424[] = {({ const Value t140425 = D11_61476; ({ const Value t140426[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140425, NM(488), SITE(84575), t140426, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140423, NM(116), SITE(84576), t140424, uint32_t(4)); }); });
(void)({ const Value t140427 = D11_61476; ({ const Value t140428[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140427, NM(117), SITE(84577), t140428, uint32_t(5)); }); });
(void)({ const Value t140429 = D11_61476; ({ const Value t140430[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140429, NM(117), SITE(84578), t140430, uint32_t(5)); }); });
for (Walk t140431(listed({Value(27.0), Value(45.0)})); t140431.next();) { Value b_61479 = t140431.now();
(void)({ const Value t140432 = D11_61476; ({ const Value t140433[] = {({ const Value t140434 = D11_61476; ({ const Value t140435[] = {b_61479, Value(12.8), Value(0.9)}; invoke(t140434, NM(15), SITE(84579), t140435, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140432, NM(116), SITE(84580), t140433, uint32_t(4)); }); });
}
(void)({ const Value t140436 = D11_61476; ({ const Value t140437[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140436, NM(48), SITE(84581), t140437, uint32_t(4)); }); });
return undefined;
}
// door 36199
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61523 = c[0]; 
Value L5_61524 = TX(11396);
(void)({ const Value t140787 = D11_61523; ({ const Value t140788[] = {L5_61524, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140787, NM(116), SITE(84747), t140788, uint32_t(2)); }); });
(void)({ const Value t140789 = D11_61523; ({ const Value t140790[] = {L5_61524, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140789, NM(127), SITE(84748), t140790, uint32_t(2)); }); });
(void)({ const Value t140791 = D11_61523; ({ const Value t140792[] = {TX(11397), Value(0.5), TX(70), Value(0.8)}; invoke(t140791, NM(117), SITE(84749), t140792, uint32_t(4)); }); });
(void)({ const Value t140793 = D11_61523; ({ const Value t140794[] = {TX(11398), Value(0.45), TX(70), Value(0.7)}; invoke(t140793, NM(117), SITE(84750), t140794, uint32_t(4)); }); });
Value I2_61525 = TX(11399);
(void)({ const Value t140795 = D11_61523; ({ const Value t140796[] = {I2_61525, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140795, NM(116), SITE(84751), t140796, uint32_t(2)); }); });
(void)({ const Value t140797 = D11_61523; ({ const Value t140798[] = {I2_61525, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140797, NM(127), SITE(84752), t140798, uint32_t(2)); }); });
(void)({ const Value t140799 = D11_61523; ({ const Value t140800[] = {I2_61525, Value(0.4), TX(70), Value(0.7)}; invoke(t140799, NM(48), SITE(84753), t140800, uint32_t(4)); }); });
(void)({ const Value t140801[] = {D11_61523, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140801, uint32_t(4)); });
(void)({ const Value t140802 = D11_61523; ({ const Value t140803[] = {({ const Value t140804 = D11_61523; ({ const Value t140805[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140804, NM(15), SITE(84754), t140805, uint32_t(3)); }); }), TX(70)}; invoke(t140802, NM(116), SITE(84755), t140803, uint32_t(2)); }); });
(void)({ const Value t140806 = D11_61523; ({ const Value t140807[] = {({ const Value t140808 = D11_61523; ({ const Value t140809[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140808, NM(15), SITE(84756), t140809, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140806, NM(48), SITE(84757), t140807, uint32_t(4)); }); });
(void)({ const Value t140810 = D11_61523; ({ const Value t140811[] = {TX(11400), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140810, NM(116), SITE(84758), t140811, uint32_t(4)); }); });
(void)({ const Value t140812 = D11_61523; ({ const Value t140813[] = {TX(11401), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140812, NM(117), SITE(84759), t140813, uint32_t(5)); }); });
(void)({ const Value t140814[] = {D11_61523, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140814, uint32_t(5)); });
return undefined;
}
// pane5 39322
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62243 = c[0]; Value h4_62244 = c[1]; 
return ({ const Value t143009 = K2_62243; ({ const Value t143010[] = {({ const Value t143011 = K2_62243; ({ const Value t143012[] = {({ const Value t143013 = K2_62243; ({ const Value t143014[] = {({ const Value t143015 = get(K2_62243, NM(207), SITE(86089)); ({ const Value t143016[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t143015, NM(193), SITE(86090), t143016, uint32_t(1)); }); }), get(get(K2_62243, NM(207), SITE(86091)), NM(104), SITE(86092)), Value(0.3)}; invoke(t143013, NM(480), SITE(86093), t143014, uint32_t(3)); }); }), G.WARM4_1099, Value((0.92 * num(({ const Value t143017 = get(K2_62243, NM(207), SITE(86094)); ({ const Value t143018[] = {h4_62244, Value(Jmod((num(h4_62244) * 7.31), 1.0))}; invoke(t143017, NM(154), SITE(86095), t143018, uint32_t(2)); }); }))))}; invoke(t143011, NM(480), SITE(86096), t143012, uint32_t(3)); }); })}; invoke(t143009, NM(479), SITE(86097), t143010, uint32_t(1)); }); });
}
// function 39948
Value w9534(const Call& c) { (void)c;   const Value u_62639 = c.fn->held_()[0]; const Value w_62637 = c.fn->held_()[1]; const Value b_62636 = c.fn->held_()[2]; const double k_62641 = num(c.fn->held_()[3]);  const Value t143975 = listOf(c[0]); Value x_62642 = element(t143975, 0.0); Value y_62643 = element(t143975, 1.0); 
return listed({Value((num(u_62639) - (num(x_62642) * num(w_62637)))), add(b_62636, Value(((num(y_62643) * k_62641) * 1.5)))});
}
// draw 40026
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62673 = c[0]; Value r4_62674 = c[1]; Value s2_62675 = c[2]; 
(void)({ const Value t144116 = P15_62673; ({ const Value t144117[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1119}; invoke(t144116, NM(488), SITE(86804), t144117, uint32_t(5)); }); });
(void)({ const Value t144118 = P15_62673; ({ const Value t144119[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144120 = P15_62673; ({ const Value t144121[] = {G.SLATE2_1124}; invoke(t144120, NM(491), SITE(86805), t144121, uint32_t(1)); }); })}; invoke(t144118, NM(487), SITE(86806), t144119, uint32_t(2)); }); });
{ double e_62676 = 0.0;
for (; (e_62676 < 3.0); (e_62676 = (e_62676 + 1.0))) {
{
double a2_62677 = (13.0 + (e_62676 * 11.0));
(void)({ const Value t144123 = P15_62673; ({ const Value t144124[] = {listed({listed({Value(a2_62677), Value((-2.0))}), listed({Value(a2_62677), Value(13.0)}), listed({Value((a2_62677 + 4.6)), Value(21.5)}), listed({Value((a2_62677 + 9.2)), Value(13.0)}), listed({Value((a2_62677 + 9.2)), Value((-2.0))})}), G.RED5_1119}; invoke(t144123, NM(487), SITE(86807), t144124, uint32_t(2)); }); });
(void)({ const Value t144125 = P15_62673; ({ const Value t144126[] = {listed({listed({listed({Value(a2_62677), Value(13.0)}), listed({Value((a2_62677 + 4.6)), Value(21.5)}), listed({Value((a2_62677 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62673, NM(302), SITE(86808))))))}; invoke(t144125, NM(210), SITE(86809), t144126, uint32_t(3)); }); });
(void)({ const Value t144127[] = {P15_62673, listed({listed({Value((a2_62677 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144127, uint32_t(3)); });
(void)({ const Value t144128[] = {P15_62673, Value((a2_62677 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62675, Value(e_62676)), Value(0.3)}; call(G.win_1128, undefined, t144128, uint32_t(9)); });
}
} }
(void)({ const Value t144129 = P15_62673; ({ const Value t144130[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1119}; invoke(t144129, NM(488), SITE(86810), t144130, uint32_t(5)); }); });
for (Walk t144131(listed({Value(12.0), Value(24.0), Value(35.0)})); t144131.next();) { Value b_62678 = t144131.now();
(void)({ const Value t144132 = P15_62673; ({ const Value t144133[] = {listed({listed({listed({Value(0.0), b_62678}), listed({Value(10.0), b_62678})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62673, NM(302), SITE(86811))))))}; invoke(t144132, NM(210), SITE(86812), t144133, uint32_t(3)); }); });
}
(void)({ const Value t144134[] = {P15_62673, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144134, uint32_t(3)); });
(void)({ const Value t144135[] = {P15_62673, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1130, undefined, t144135, uint32_t(4)); });
(void)({ const Value t144136 = P15_62673; ({ const Value t144137[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144138 = P15_62673; ({ const Value t144139[] = {G.COPPER_1123}; invoke(t144138, NM(491), SITE(86813), t144139, uint32_t(1)); }); })}; invoke(t144136, NM(487), SITE(86814), t144137, uint32_t(2)); }); });
for (Walk t144140(listed({Value((-0.4)), Value(8.2)})); t144140.next();) { Value a2_62679 = t144140.now();
{
(void)({ const Value t144141 = P15_62673; ({ const Value t144142[] = {a2_62679, Value(33.0), Value(2.2), Value(5.0), G.RED5_1119}; invoke(t144141, NM(488), SITE(86815), t144142, uint32_t(5)); }); });
(void)({ const Value t144143[] = {P15_62673, a2_62679, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144143, uint32_t(7)); });
}
}
(void)({ const Value t144144[] = {P15_62673, Value(5.0), Value(63.0)}; call(G.cross2_1129, undefined, t144144, uint32_t(3)); });
return undefined;
}
// stadel 42752
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64047 = c[0]; Value q2_64048 = c[1]; Value T6_64049 = c[2]; 
Value w_64050 = ({ const Value t147674[] = {K2_64047, get(T6_64049, NM(7), SITE(89105)), get(T6_64049, NM(8), SITE(89106)), get(T6_64049, NM(302), SITE(89107)), get(q2_64048, NM(532), SITE(89108)), Value(function(w9842, "", 1, {T6_64049}, 2))}; call(G.hut_1293, undefined, t147674, uint32_t(6)); });
(void)({ const Value t147675 = T6_64049; ({ const Value t147676[] = {({ Value t147678 = get(T6_64049, NM(7), SITE(89109)); add(t147678, Value(({ double t147677 = (num(w_64050) / 2.0); (t147677 * num(get(T6_64049, NM(302), SITE(89110)))); }))); }), get(T6_64049, NM(8), SITE(89111)), Value((num(w_64050) * 0.55))}; invoke(t147675, NM(239), SITE(89112), t147676, uint32_t(3)); }); });
return undefined;
}
// mower 42782
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64063 = c[0]; Value q2_64064 = c[1]; Value T6_64065 = c[2]; 
Value a2_64066 = ({ const Value t147729[] = {K2_64063, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t147730 = T6_64065; ({ const Value t147731[] = {Value(1.0)}; invoke(t147730, NM(61), SITE(89149), t147731, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147729, uint32_t(5)); }); Value X_64067 = ({ Value t147732 = get(q2_64064, NM(103), SITE(89150)); add(t147732, get(a2_64066, NM(7), SITE(89151))); }); const Value t147735 = listOf(({ const Value t147733 = T6_64065; ({ const Value t147734[] = {add(X_64067, Value((num(get(a2_64066, NM(370), SITE(89152))) * 1.6)))}; invoke(t147733, NM(81), SITE(89153), t147734, uint32_t(1)); }); })); Value x_64068 = element(t147735, 0.0); Value y_64069 = element(t147735, 1.0); const Value t147736 = K2_64063; needObject(t147736); Value c2_64070 = get(t147736, NM(186), SITE(89154)); const Value t147737 = T6_64065; needObject(t147737); Value m3_64071 = get(t147737, NM(302), SITE(89155));
if (less(({ const Value t147738 = T6_64065; ({ const Value t147739[] = {Value(2.0)}; invoke(t147738, NM(61), SITE(89156), t147739, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t147740 = K2_64063; ({ const Value t147741[] = {X_64067, get(q2_64064, NM(522), SITE(89157)), ({ Obj* t147742 = object(6); copyInto(t147742, ({ const Value t147743 = K2_64063; ({ const Value t147744[] = {get(q2_64064, NM(532), SITE(89158))}; invoke(t147743, NM(578), SITE(89159), t147744, uint32_t(1)); }); })); t147742->put(NM(361), TX(1080)); t147742->put(NM(84), TX(1393)); t147742->put(NM(297), Value(2.0)); t147742->put(NM(597), TX(11691)); t147742->put(NM(370), get(a2_64066, NM(370), SITE(89160))); Value{t147742}; })}; invoke(t147740, NM(579), SITE(89161), t147741, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t147745 = K2_64063; ({ const Value t147746[] = {X_64067, get(q2_64064, NM(522), SITE(89162)), ({ Obj* t147747 = object(4); copyInto(t147747, ({ const Value t147748 = K2_64063; ({ const Value t147749[] = {get(q2_64064, NM(532), SITE(89163))}; invoke(t147748, NM(578), SITE(89164), t147749, uint32_t(1)); }); })); t147747->put(NM(784), Value(((num(get(a2_64066, NM(762), SITE(89165))) / 0.72) * M_PI))); t147747->put(NM(370), get(a2_64066, NM(370), SITE(89166))); t147747->put(NM(297), Value(1.0)); Value{t147747}; })}; invoke(t147745, NM(579), SITE(89167), t147746, uint32_t(3)); }); });
(void)({ const Value t147752 = ({ const Value t147750 = T6_64065; ({ const Value t147751[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t147750, NM(204), SITE(89168), t147751, uint32_t(1)); }); }); set(c2_64070, NM(27), t147752, SITE(89169)); t147752; });
(void)({ const Value t147753 = get(T6_64065, NM(190), SITE(89170)); set(c2_64070, NM(289), t147753, SITE(89171)); t147753; });
(void)({ const double t147754 = 0.8; set(c2_64070, NM(290), Value(t147754), SITE(89172)); t147754; });
(void)({ const Value t147755 = c2_64070; invoke(t147755, NM(119), SITE(89173), nullptr, uint32_t(0)); });
(void)({ const Value t147756 = c2_64070; ({ const Value t147757[] = {Value((num(x_64068) - (0.4 * num(m3_64071)))), Value((num(y_64069) - (0.75 * num(m3_64071)))), Value((0.8 * num(m3_64071))), Value((0.45 * num(m3_64071)))}; invoke(t147756, NM(120), SITE(89174), t147757, uint32_t(4)); }); });
(void)({ const Value t147758 = c2_64070; invoke(t147758, NM(204), SITE(89175), nullptr, uint32_t(0)); });
(void)({ const Value t147759 = c2_64070; invoke(t147759, NM(291), SITE(89176), nullptr, uint32_t(0)); });
(void)({ const Value t147760 = c2_64070; invoke(t147760, NM(119), SITE(89177), nullptr, uint32_t(0)); });
(void)({ const Value t147761 = c2_64070; ({ const Value t147762[] = {x_64068, Value((num(y_64069) - (0.28 * num(m3_64071)))), Value((0.28 * num(m3_64071))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147761, NM(275), SITE(89178), t147762, uint32_t(5)); }); });
(void)({ const Value t147763 = TX(11692); set(c2_64070, NM(27), t147763, SITE(89179)); t147763; });
(void)({ const Value t147764 = c2_64070; invoke(t147764, NM(204), SITE(89180), nullptr, uint32_t(0)); });
(void)({ const Value t147765 = c2_64070; invoke(t147765, NM(291), SITE(89181), nullptr, uint32_t(0)); });
(void)({ const Value t147766 = c2_64070; invoke(t147766, NM(119), SITE(89182), nullptr, uint32_t(0)); });
(void)({ const Value t147767 = c2_64070; ({ const Value t147768[] = {Value((num(x_64068) - ((num(get(a2_64066, NM(370), SITE(89183))) * 0.4) * num(m3_64071)))), Value((num(y_64069) - (0.6 * num(m3_64071))))}; invoke(t147767, NM(326), SITE(89184), t147768, uint32_t(2)); }); });
(void)({ const Value t147769 = c2_64070; ({ const Value t147770[] = {Value((num(x_64068) - ((num(get(a2_64066, NM(370), SITE(89185))) * 1.25) * num(m3_64071)))), Value((num(y_64069) - (1.0 * num(m3_64071))))}; invoke(t147769, NM(276), SITE(89186), t147770, uint32_t(2)); }); });
(void)({ const Value t147771 = c2_64070; ({ const Value t147772[] = {add(x_64068, Value(((num(get(a2_64066, NM(370), SITE(89187))) * 0.4) * num(m3_64071)))), Value((num(y_64069) - (0.1 * num(m3_64071))))}; invoke(t147771, NM(326), SITE(89188), t147772, uint32_t(2)); }); });
(void)({ const Value t147773 = c2_64070; ({ const Value t147774[] = {add(x_64068, Value(((num(get(a2_64066, NM(370), SITE(89189))) * 1.1) * num(m3_64071)))), Value((num(y_64069) - (0.1 * num(m3_64071))))}; invoke(t147773, NM(276), SITE(89190), t147774, uint32_t(2)); }); });
(void)({ const Value t147775 = c2_64070; invoke(t147775, NM(291), SITE(89191), nullptr, uint32_t(0)); });
return undefined;
}
// chimney 43686
Value w9885(const Call& c) { (void)c;     Value P15_64395 = c[0]; Value a2_64396 = c[1]; Value h4_64397 = c[2]; Value w_64398 = c[3]; Value t148961 = c[4]; if (t148961.undef()) t148961 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64399 = t148961; 
(void)({ const Value t148962 = P15_64395; ({ const Value t148963[] = {Value((num(a2_64396) - (num(w_64398) / 2.0))), Value(0.0), w_64398, h4_64397, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64398) * 0.62))}; invoke(t148962, NM(496), SITE(90096), t148963, uint32_t(6)); }); });
{ double e_64400 = 0.0;
for (; (e_64400 < 3.0); (e_64400 = (e_64400 + 1.0))) {
{
double u_64401 = (0.8 + (e_64400 * 0.072)); double q2_64402 = ((num(w_64398) * (1.0 - (0.38 * u_64401))) / 2.0);
(void)({ const Value t148965 = P15_64395; ({ const Value t148966[] = {Value((num(a2_64396) - q2_64402)), Value((num(h4_64397) * u_64401)), Value((q2_64402 * 2.0)), Value((num(h4_64397) * 0.036)), bands_64399, Value(false)}; invoke(t148965, NM(488), SITE(90097), t148966, uint32_t(6)); }); });
}
} }
(void)({ const Value t148967 = P15_64395; ({ const Value t148968[] = {a2_64396, add(h4_64397, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t148967, NM(133), SITE(90098), t148968, uint32_t(6)); }); });
return undefined;
}
// tvskyline 44238
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64719 = c[0]; Value i_64720 = c[1]; Value T6_64721 = c[2]; 
Value g_64722 = ({ const Value t149907 = K2_64719; ({ const Value t149908[] = {Value(0.2), get(T6_64721, NM(302), SITE(90660))}; invoke(t149907, NM(34), SITE(90661), t149908, uint32_t(2)); }); }); Value P15_64723 = f419(K2_64719, T6_64721, made(SHAPE(965), {g_64722})); Value glass3_64724 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64725 = 0.0;
for (; (e_64725 < 26.0); (e_64725 = (e_64725 + 1.0))) {
{
double a2_64726 = ({ double t149912 = ((e_64725 - 13.0) * 34.0); (t149912 + (14.0 * num(({ const Value t149910 = T6_64721; ({ const Value t149911[] = {Value(1.0), Value(e_64725)}; invoke(t149910, NM(61), SITE(90662), t149911, uint32_t(2)); }); })))); }); Value k_64727 = ({ const Value t149913 = T6_64721; ({ const Value t149914[] = {Value(2.0), Value(e_64725)}; invoke(t149913, NM(61), SITE(90663), t149914, uint32_t(2)); }); }); double h4_64728 = (less(k_64727, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t149915 = T6_64721; ({ const Value t149916[] = {Value(3.0), Value(e_64725)}; invoke(t149915, NM(61), SITE(90664), t149916, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t149917 = T6_64721; ({ const Value t149918[] = {Value(3.0), Value(e_64725)}; invoke(t149917, NM(61), SITE(90665), t149918, uint32_t(2)); }); }))))); double w_64729 = (less(k_64727, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t149919 = T6_64721; ({ const Value t149920[] = {Value(4.0), Value(e_64725)}; invoke(t149919, NM(61), SITE(90666), t149920, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t149921 = P15_64723; ({ const Value t149922[] = {Value(a2_64726), Value((-3.0)), Value(w_64729), Value(h4_64728), (less(k_64727, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t149921, NM(488), SITE(90667), t149922, uint32_t(5)); }); });
if (less(k_64727, Value(0.35), 3)) {
(void)({ const Value t149923 = P15_64723; ({ const Value t149924[] = {listed({listed({Value(a2_64726), Value((h4_64728 - 3.0))}), listed({Value((a2_64726 + 3.0)), Value((h4_64728 + 2.0))}), listed({Value(((a2_64726 + w_64729) - 3.0)), Value((h4_64728 + 2.0))}), listed({Value((a2_64726 + w_64729)), Value((h4_64728 - 3.0))})}), ({ const Value t149925 = P15_64723; ({ const Value t149926[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t149925, NM(491), SITE(90668), t149926, uint32_t(1)); }); })}; invoke(t149923, NM(487), SITE(90669), t149924, uint32_t(2)); }); });
}
(void)({ const Value t149927 = P15_64723; ({ const Value t149928[] = {Value((a2_64726 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64729 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64728 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t149929 = get(i_64720, NM(516), SITE(90670)); add(t149929, Value(e_64725)); }), made(SHAPE(1520), {Value(0.85)})}; invoke(t149927, NM(495), SITE(90671), t149928, uint32_t(10)); }); });
}
} }
(void)({ const Value t149930 = P15_64723; ({ const Value t149931[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t149930, NM(496), SITE(90672), t149931, uint32_t(6)); }); });
(void)({ const Value t149932 = P15_64723; ({ const Value t149933[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t149932, NM(349), SITE(90673), t149933, uint32_t(4)); }); });
(void)({ const Value t149934 = P15_64723; ({ const Value t149935[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t149934, NM(215), SITE(90674), t149935, uint32_t(2)); }); });
(void)({ const Value t149936 = P15_64723; ({ const Value t149937[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64720, NM(516), SITE(90675)), made(SHAPE(514), {Value(1.0)})}; invoke(t149936, NM(495), SITE(90676), t149937, uint32_t(10)); }); });
(void)({ const Value t149938 = P15_64723; ({ const Value t149939[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t149938, NM(496), SITE(90677), t149939, uint32_t(6)); }); });
for (Walk t149940(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t149940.next();) { const Value t149941 = listOf(t149940.now()); Value b_64730 = element(t149941, 0.0); Value q2_64731 = element(t149941, 1.0);
(void)({ const Value t149942 = P15_64723; ({ const Value t149943[] = {Value((-56.4)), b_64730, Value(1.8), Value(14.0), q2_64731, Value(false)}; invoke(t149942, NM(488), SITE(90678), t149943, uint32_t(6)); }); });
}
(void)({ const Value t149944 = P15_64723; ({ const Value t149945[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149944, NM(133), SITE(90679), t149945, uint32_t(4)); }); });
(void)({ const Value t149946 = P15_64723; ({ const Value t149947[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149946, NM(133), SITE(90680), t149947, uint32_t(4)); }); });
(void)({ const Value t149948 = P15_64723; ({ const Value t149949[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t149948, NM(488), SITE(90681), t149949, uint32_t(5)); }); });
(void)({ const Value t149950 = P15_64723; ({ const Value t149951[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64720, NM(516), SITE(90682)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t149950, NM(495), SITE(90683), t149951, uint32_t(10)); }); });
(void)({ const Value t149952 = P15_64723; ({ const Value t149953[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t149954 = K2_64719; ({ const Value t149955[] = {({ const Value t149956 = K2_64719; ({ const Value t149957[] = {({ const Value t149958 = get(K2_64719, NM(207), SITE(90684)); ({ const Value t149959[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t149958, NM(193), SITE(90685), t149959, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(({ const Value t149960 = get(K2_64719, NM(207), SITE(90686)); ({ const Value t149961[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t149960, NM(220), SITE(90687), t149961, uint32_t(4)); }); }))))}; invoke(t149956, NM(480), SITE(90688), t149957, uint32_t(3)); }); })}; invoke(t149954, NM(479), SITE(90689), t149955, uint32_t(1)); }); })}; invoke(t149952, NM(487), SITE(90690), t149953, uint32_t(2)); }); });
(void)({ const Value t149962 = P15_64723; ({ const Value t149963[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64723, NM(190), SITE(90691)), Value(0.8)}; invoke(t149962, NM(210), SITE(90692), t149963, uint32_t(3)); }); });
for (Walk t149964(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t149964.next();) { Value a2_64732 = t149964.now();
{
(void)({ const Value t149965 = P15_64723; ({ const Value t149966[] = {listed({listed({Value((num(a2_64732) - 1.0)), Value(0.0)}), listed({Value((num(a2_64732) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64732, Value(1.0)), Value(0.0)}), listed({add(a2_64732, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t149965, NM(497), SITE(90693), t149966, uint32_t(5)); }); });
(void)({ const Value t149967 = P15_64723; ({ const Value t149968[] = {listed({listed({listed({Value((num(a2_64732) - 16.0)), Value(74.0)}), listed({add(a2_64732, Value(50.0)), Value(74.0)})}), listed({listed({a2_64732, Value(80.0)}), listed({add(a2_64732, Value(44.0)), Value(74.0)})}), listed({listed({a2_64732, Value(80.0)}), listed({Value((num(a2_64732) - 14.0)), Value(74.0)})}), listed({listed({a2_64732, Value(74.0)}), listed({a2_64732, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t149967, NM(210), SITE(90694), t149968, uint32_t(3)); }); });
(void)({ const Value t149969 = P15_64723; ({ const Value t149970[] = {a2_64732, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149969, NM(133), SITE(90695), t149970, uint32_t(4)); }); });
}
}
(void)({ const Value t149971 = P15_64723; ({ const Value t149972[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64724}; invoke(t149971, NM(488), SITE(90696), t149972, uint32_t(5)); }); });
(void)({ const Value t149973 = P15_64723; ({ const Value t149974[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64720, NM(516), SITE(90697)), Value(90.0)), made(SHAPE(1520), {Value(0.9)})}; invoke(t149973, NM(495), SITE(90698), t149974, uint32_t(10)); }); });
return undefined;
}
// function 44343
Value w9924(const Call& c) { (void)c;     const Value t150130 = listOf(c[0]); Value a2_64791 = element(t150130, 0.0); Value b_64792 = element(t150130, 1.0); 
return listed({a2_64791, Value((num(b_64792) - 7.0))});
}
// pil 44371
Value f9929(double a2_64817, double w_64818, double h4_64819, double s2_64820, Value P15_64814, Value rock3_64815, Value K2_64811) { Globals& G = *now_; 
Value l_64821 = listed({listed({Value((a2_64817 - (w_64818 * 0.55))), Value((-10.0))})}); double n3_64822 = 7.0;
{ double e_64824 = 0.0;
for (; (e_64824 <= n3_64822); (e_64824 = (e_64824 + 1.0))) {
(void)({ const Value t150195 = l_64821; ({ const Value t150196[] = {listed({Value((a2_64817 - (w_64818 * (0.42 + (0.1 * num(({ const Value t150197[] = {Value(s2_64820), Value(e_64824)}; call(G.hash_268, undefined, t150197, uint32_t(2)); }))))))), Value(((h4_64819 * e_64824) / n3_64822))})}; invoke(t150195, NM(2), SITE(90833), t150196, uint32_t(1)); }); });
} }
(void)({ const Value t150198 = l_64821; ({ const Value t150199[] = {listed({Value((a2_64817 - (w_64818 * 0.28))), Value((h4_64819 + 2.0))}), listed({Value((a2_64817 + (w_64818 * 0.2))), Value((h4_64819 + 3.0))})}; invoke(t150198, NM(2), SITE(90834), t150199, uint32_t(2)); }); });
{ double e_64825 = n3_64822;
for (; (e_64825 >= 0.0); (e_64825 = (e_64825 - 1.0))) {
(void)({ const Value t150201 = l_64821; ({ const Value t150202[] = {listed({Value((a2_64817 + (w_64818 * (0.4 + (0.12 * num(({ const Value t150203[] = {Value(s2_64820), Value(e_64825), Value(1.0)}; call(G.hash_268, undefined, t150203, uint32_t(3)); }))))))), Value(((h4_64819 * e_64825) / n3_64822))})}; invoke(t150201, NM(2), SITE(90835), t150202, uint32_t(1)); }); });
} }
(void)({ const Value t150204 = l_64821; ({ const Value t150205[] = {listed({Value((a2_64817 + (w_64818 * 0.6))), Value((-10.0))})}; invoke(t150204, NM(2), SITE(90836), t150205, uint32_t(1)); }); });
(void)({ const Value t150206 = P15_64814; ({ const Value t150207[] = {l_64821, rock3_64815}; invoke(t150206, NM(487), SITE(90837), t150207, uint32_t(2)); }); });
Value q2_64823 = Value(array());
{ double e_64826 = 1.0;
for (; (e_64826 < 6.0); (e_64826 = (e_64826 + 1.0))) {
(void)({ const Value t150209 = q2_64823; ({ const Value t150210[] = {listed({listed({Value((a2_64817 - (w_64818 * 0.42))), Value(((h4_64819 * e_64826) / 6.0))}), listed({Value((a2_64817 + (w_64818 * (0.1 + (0.3 * num(({ const Value t150211[] = {Value(s2_64820), Value(e_64826), Value(2.0)}; call(G.hash_268, undefined, t150211, uint32_t(3)); }))))))), Value((((h4_64819 * e_64826) / 6.0) + 0.6))})})}; invoke(t150209, NM(2), SITE(90838), t150210, uint32_t(1)); }); });
} }
for (Walk t150212(listed({Value((-0.12)), Value(0.16)})); t150212.next();) { Value u_64827 = t150212.now();
(void)({ const Value t150213 = q2_64823; ({ const Value t150214[] = {listed({listed({Value((a2_64817 + (w_64818 * num(u_64827)))), Value((h4_64819 * 0.96))}), listed({Value((a2_64817 + ((w_64818 * num(u_64827)) * 1.2))), Value((h4_64819 * 0.2))})})}; invoke(t150213, NM(2), SITE(90839), t150214, uint32_t(1)); }); });
}
(void)({ const Value t150215 = P15_64814; ({ const Value t150216[] = {q2_64823, ({ const Value t150217 = K2_64811; ({ const Value t150218[] = {G.BLACK3_1032, Value(0.3)}; invoke(t150217, NM(479), SITE(90840), t150218, uint32_t(2)); }); }), Value(0.8)}; invoke(t150215, NM(210), SITE(90841), t150216, uint32_t(3)); }); });
(void)({ const Value t150219 = P15_64814; ({ const Value t150220[] = {listed({listed({Value((a2_64817 + (w_64818 * 0.16))), Value((h4_64819 + 2.0))}), listed({Value((a2_64817 + (w_64818 * 0.4))), Value(h4_64819)}), listed({Value((a2_64817 + (w_64818 * 0.5))), Value(0.0)}), listed({Value((a2_64817 + (w_64818 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150219, NM(215), SITE(90842), t150220, uint32_t(2)); }); });
(void)({ const Value t150221 = P15_64814; ({ const Value t150222[] = {Value((a2_64817 - (w_64818 * 0.1))), Value((h4_64819 + 1.0)), Value(7.0), TX(499), Value(double(i32(s2_64820) & i32(3.0)))}; invoke(t150221, NM(500), SITE(90843), t150222, uint32_t(5)); }); });
return undefined;
}
// avenue 45113
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65287 = c[0]; Value l_65288 = c[1]; Value T6_65289 = c[2]; 
const Value t151566 = K2_65287; needObject(t151566); Value c2_65290 = get(t151566, NM(186), SITE(91624)); Value css12_65291 = get(t151566, NM(479), SITE(91625)); Value mixc18_65292 = get(t151566, NM(480), SITE(91626)); Value L5_65293 = get(t151566, NM(207), SITE(91627)); const Value t151567 = T6_65289; needObject(t151567); Value m3_65294 = get(t151567, NM(302), SITE(91628)); bool naked_65295 = less(get(K2_65287, NM(294), SITE(91629)), Value(0.5), 1);
for (Walk t151568(l_65288); t151568.next();) { Value p_65296 = t151568.now();
{
double h4_65297 = ((13.0 + (4.0 * num(get(p_65296, NM(140), SITE(91630))))) * num(m3_65294)); Value sh4_65298 = ({ Value t151570 = get(get(K2_65287, NM(508), SITE(91631)), NM(15), SITE(91632)); element(t151570, double(i32(({ double t151569 = (num(get(p_65296, NM(532), SITE(91633))) * 5.0); (t151569 + double(i32((num(get(p_65296, NM(140), SITE(91634))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65295) {
{
(void)({ const Value t151577 = ({ const Value t151571[] = {({ const Value t151572[] = {({ const Value t151573 = K2_65287; ({ const Value t151574[] = {get(T6_65289, NM(522), SITE(91635)), ({ const Value t151575 = L5_65293; ({ const Value t151576[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151575, NM(193), SITE(91636), t151576, uint32_t(1)); }); })}; invoke(t151573, NM(372), SITE(91637), t151574, uint32_t(2)); }); }), get(L5_65293, NM(104), SITE(91638)), Value((0.4 * (1.0 - num(get(L5_65293, NM(502), SITE(91639))))))}; call(mixc18_65292, undefined, t151572, uint32_t(3)); })}; call(css12_65291, undefined, t151571, uint32_t(1)); }); set(c2_65290, NM(289), t151577, SITE(91640)); t151577; });
(void)({ const Value t151578 = TX(225); set(c2_65290, NM(325), t151578, SITE(91641)); t151578; });
for (Walk t151579(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151579.next();) { const Value t151580 = listOf(t151579.now()); Value lo_65301 = element(t151580, 0.0); Value hi_65302 = element(t151580, 1.0); Value thick_65303 = element(t151580, 2.0);
{
(void)({ const Value t151581 = c2_65290; invoke(t151581, NM(119), SITE(91642), nullptr, uint32_t(0)); });
for (Walk t151582(({ Value t151584 = get(get(K2_65287, NM(508), SITE(91643)), NM(294), SITE(91644)); element(t151584, Jmod((Jmod(num(get(p_65296, NM(532), SITE(91645))), 6.0) + 6.0), 6.0)); })); t151582.next();) { const Value t151583 = listOf(t151582.now()); Value a2_65304 = element(t151583, 0.0); Value b_65305 = element(t151583, 1.0); Value e_65306 = element(t151583, 2.0); Value g_65307 = element(t151583, 3.0); Value deep4_65308 = element(t151583, 4.0);
if ((less(deep4_65308, lo_65301, 3) && less(deep4_65308, hi_65302, 2))) {
{
(void)({ const Value t151585 = c2_65290; ({ const Value t151586[] = {({ Value t151587 = get(p_65296, NM(7), SITE(91646)); add(t151587, Value((num(a2_65304) * h4_65297))); }), Value(({ Value t151588 = get(p_65296, NM(8), SITE(91647)); (num(t151588) - (num(b_65305) * h4_65297)); }))}; invoke(t151585, NM(326), SITE(91648), t151586, uint32_t(2)); }); });
(void)({ const Value t151589 = c2_65290; ({ const Value t151590[] = {({ Value t151591 = get(p_65296, NM(7), SITE(91649)); add(t151591, Value((num(e_65306) * h4_65297))); }), Value(({ Value t151592 = get(p_65296, NM(8), SITE(91650)); (num(t151592) - (num(g_65307) * h4_65297)); }))}; invoke(t151589, NM(276), SITE(91651), t151590, uint32_t(2)); }); });
}
}
}
(void)({ const double t151593 = Jmax(1.0, (num(thick_65303) * num(m3_65294))); set(c2_65290, NM(290), Value(t151593), SITE(91652)); t151593; });
(void)({ const Value t151594 = c2_65290; invoke(t151594, NM(291), SITE(91653), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151595 = TX(241); set(c2_65290, NM(325), t151595, SITE(91654)); t151595; });
}
} else {
{
(void)({ const Value t151596 = c2_65290; invoke(t151596, NM(119), SITE(91655), nullptr, uint32_t(0)); });
(void)({ const Value t151597 = K2_65287; ({ const Value t151598[] = {c2_65290, sh4_65298, get(p_65296, NM(7), SITE(91656)), get(p_65296, NM(8), SITE(91657)), Value(h4_65297)}; invoke(t151597, NM(509), SITE(91658), t151598, uint32_t(5)); }); });
(void)({ const Value t151607 = ({ const Value t151599[] = {({ const Value t151600[] = {({ const Value t151601 = K2_65287; ({ const Value t151602[] = {get(T6_65289, NM(522), SITE(91659)), ({ const Value t151603 = L5_65293; ({ const Value t151604[] = {({ const Value t151605[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151606 = get(K2_65287, NM(511), SITE(91660)); (num(t151606) * (0.5 + (0.5 * num(get(p_65296, NM(140), SITE(91661)))))); }))}; call(mixc18_65292, undefined, t151605, uint32_t(3)); })}; invoke(t151603, NM(193), SITE(91662), t151604, uint32_t(1)); }); })}; invoke(t151601, NM(372), SITE(91663), t151602, uint32_t(2)); }); }), get(L5_65293, NM(104), SITE(91664)), Value((0.45 * (1.0 - num(get(L5_65293, NM(502), SITE(91665))))))}; call(mixc18_65292, undefined, t151600, uint32_t(3)); })}; call(css12_65291, undefined, t151599, uint32_t(1)); }); set(c2_65290, NM(27), t151607, SITE(91666)); t151607; });
(void)({ const Value t151608 = c2_65290; invoke(t151608, NM(204), SITE(91667), nullptr, uint32_t(0)); });
(void)({ const Value t151609 = get(T6_65289, NM(190), SITE(91668)); set(c2_65290, NM(289), t151609, SITE(91669)); t151609; });
(void)({ const double t151610 = 0.7; set(c2_65290, NM(290), Value(t151610), SITE(91670)); t151610; });
(void)({ const Value t151611 = c2_65290; invoke(t151611, NM(35), SITE(91671), nullptr, uint32_t(0)); });
(void)({ const Value t151612 = c2_65290; const Value t151614 = get(t151612, NM(30), SITE(91672)); const double t151615 = (num(t151614) * 0.45); set(t151612, NM(30), Value(t151615), SITE(91673)); t151615; });
(void)({ const Value t151616 = c2_65290; invoke(t151616, NM(291), SITE(91674), nullptr, uint32_t(0)); });
(void)({ const Value t151617 = c2_65290; invoke(t151617, NM(40), SITE(91675), nullptr, uint32_t(0)); });
(void)({ const Value t151618 = c2_65290; invoke(t151618, NM(119), SITE(91676), nullptr, uint32_t(0)); });
(void)({ const Value t151619 = K2_65287; ({ const Value t151620[] = {c2_65290, sh4_65298, Value((num(get(p_65296, NM(7), SITE(91677))) - (0.02 * h4_65297))), Value((num(get(p_65296, NM(8), SITE(91678))) - (0.26 * h4_65297))), Value((h4_65297 * 0.66))}; invoke(t151619, NM(509), SITE(91679), t151620, uint32_t(5)); }); });
(void)({ const Value t151622 = ({ const Value t151621[] = {G.WHITE3_1030, Value((0.055 * num(get(L5_65293, NM(502), SITE(91680)))))}; call(css12_65291, undefined, t151621, uint32_t(2)); }); set(c2_65290, NM(27), t151622, SITE(91681)); t151622; });
(void)({ const Value t151623 = c2_65290; invoke(t151623, NM(204), SITE(91682), nullptr, uint32_t(0)); });
}
}
double w_65299 = (0.34 * num(m3_65294));
(void)({ const Value t151626 = ({ const Value t151624 = T6_65289; ({ const Value t151625[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151624, NM(204), SITE(91683), t151625, uint32_t(1)); }); }); set(c2_65290, NM(27), t151626, SITE(91684)); t151626; });

(void)f9989(0.0, 4.2, w_65299, c2_65290, p_65296, m3_65294);
(void)({ const Value t151629 = ({ const Value t151627 = T6_65289; ({ const Value t151628[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151627, NM(204), SITE(91685), t151628, uint32_t(1)); }); }); set(c2_65290, NM(27), t151629, SITE(91686)); t151629; });
(void)f9989(0.4, 1.9, w_65299, c2_65290, p_65296, m3_65294);
}
}
return undefined;
}
// wet2 45782
Value w10043(const Call& c) { (void)c;     Value K2_65561 = c[0]; Value i_65562 = c[1]; Value z_65563 = c[2]; 
Value R6_65564 = ({ const Value t152140 = get(({ Value t152138 = get(K2_65561, NM(619), SITE(91993)); element(t152138, get(K2_65561, NM(620), SITE(91994))); }), NM(676), SITE(91995)); truthy(t152140) ? t152140 : get(({ Value t152139 = get(K2_65561, NM(619), SITE(91996)); element(t152139, get(K2_65561, NM(622), SITE(91997))); }), NM(676), SITE(91998)); });
return ({ const Value t152144 = R6_65564; !truthy(t152144) ? t152144 : Value(({ Value t152143 = ({ const Value t152141 = get(K2_65561, NM(104), SITE(91999)); ({ const Value t152142[] = {get(i_65562, NM(103), SITE(92000)), z_65563}; invoke(t152141, NM(81), SITE(92001), t152142, uint32_t(2)); }); }); less(t152143, Value((num(get(R6_65564, NM(677), SITE(92002))) - 0.5)), 0); })); });
}
// species 45953
Value w10065(const Call& c) { (void)c;     Value r4_65614 = c[0]; 
return (less(r4_65614, Value(0.4), 0) ? listed({TX(1982), Value(12.0), Value(18.0)}) : (less(r4_65614, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// combine 46872
Value w10133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65986 = c[0]; Value q2_65987 = c[1]; Value T6_65988 = c[2]; 
Value doy_65989 = ({ const Value t153151[] = {K2_65986}; call(G.doyOf_1039, undefined, t153151, uint32_t(1)); }); bool on14_65990 = (less(doy_65989, Value(186.0), 1) && less(doy_65989, Value(236.0), 0));
Value g_65991 = ({ const Value t153152[] = {K2_65986, Value(70.0), Value(1.5), Value((num(({ const Value t153153 = T6_65988; ({ const Value t153154[] = {Value(1.0)}; invoke(t153153, NM(61), SITE(92664), t153154, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153152, uint32_t(4)); }); Value X_65992 = ((on14_65990 && less(get(get(K2_65986, NM(504), SITE(92668)), NM(729), SITE(92669)), Value(0.3), 0)) ? ({ Value t153155 = get(q2_65987, NM(103), SITE(92665)); add(t153155, get(g_65991, NM(7), SITE(92666))); }) : get(q2_65987, NM(103), SITE(92667))); Value d_65993 = (on14_65990 ? get(g_65991, NM(370), SITE(92670)) : Value(1.0)); const Value t153158 = listOf(({ const Value t153156 = T6_65988; ({ const Value t153157[] = {X_65992}; invoke(t153156, NM(81), SITE(92671), t153157, uint32_t(1)); }); })); Value x_65994 = element(t153158, 0.0); Value y_65995 = element(t153158, 1.0); Value P15_65996 = ({ Value t153160 = ({ Obj* t153159 = object(3); copyInto(t153159, T6_65988); t153159->put(NM(7), x_65994); t153159->put(NM(8), y_65995); Value{t153159}; }); f419(K2_65986, t153160, made(SHAPE(273), {d_65993})); }); Value col_65997 = ({ Value t153161 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153161, Jmod(std::fabs(num(get(q2_65987, NM(532), SITE(92672)))), 3.0)); });
(void)({ const Value t153162 = T6_65988; ({ const Value t153163[] = {x_65994, y_65995, Value(4.0)}; invoke(t153162, NM(239), SITE(92673), t153163, uint32_t(3)); }); });
if (!on14_65990) {
{
(void)({ const Value t153164 = K2_65986; ({ const Value t153165[] = {made(SHAPE(521), {TX(180), get(q2_65987, NM(103), SITE(92674)), Value(1.0), Value(0.0), Value(4.4), TX(11772), Value(0.0), Value(1.0), Value(true)}), get(q2_65987, NM(522), SITE(92675)), get(T6_65988, NM(1567), SITE(92676))}; invoke(t153164, NM(1604), SITE(92677), t153165, uint32_t(3)); }); });
(void)({ const Value t153166 = P15_65996; ({ const Value t153167[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153166, NM(488), SITE(92678), t153167, uint32_t(5)); }); });
for (Walk t153168(listed({Value((-8.0)), Value((-4.0))})); t153168.next();) { Value a2_65998 = t153168.now();
(void)({ const Value t153169 = P15_65996; ({ const Value t153170[] = {a2_65998, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153169, NM(349), SITE(92679), t153170, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153171 = P15_65996; ({ const Value t153172[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_65997}; invoke(t153171, NM(487), SITE(92680), t153172, uint32_t(2)); }); });
(void)({ const Value t153173 = P15_65996; ({ const Value t153174[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153173, NM(488), SITE(92681), t153174, uint32_t(5)); }); });
(void)({ const Value t153175 = P15_65996; ({ const Value t153176[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153175, NM(349), SITE(92682), t153176, uint32_t(4)); }); });
(void)({ const Value t153177 = P15_65996; ({ const Value t153178[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153177, NM(349), SITE(92683), t153178, uint32_t(4)); }); });
(void)({ const Value t153179 = P15_65996; ({ const Value t153180[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153179, NM(349), SITE(92684), t153180, uint32_t(4)); }); });
(void)({ const Value t153181 = P15_65996; ({ const Value t153182[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153181, NM(487), SITE(92685), t153182, uint32_t(2)); }); });
(void)({ const Value t153183 = P15_65996; ({ const Value t153184[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153183, NM(349), SITE(92686), t153184, uint32_t(4)); }); });
{ double e_65999 = 0.0;
for (; (e_65999 < 3.0); (e_65999 = (e_65999 + 1.0))) {
{
double u_66000 = ({ double t153187 = (num(get(K2_65986, NM(507), SITE(92687))) * 2.0); (t153187 + (({ double t153186 = e_65999; (t153186 * G.TAU7_1029); }) / 3.0)); });
(void)({ const Value t153188 = P15_65996; ({ const Value t153189[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_66000) * 0.75))), Value((1.1 + (std::sin(u_66000) * 0.75)))})})}), get(P15_65996, NM(190), SITE(92688)), Value(1.0)}; invoke(t153188, NM(210), SITE(92689), t153189, uint32_t(3)); }); });
}
} }
{ double e_66001 = 0.0;
for (; (e_66001 < 7.0); (e_66001 = (e_66001 + 1.0))) {
{
Value u_66002 = ({ Value t153191 = get(K2_65986, NM(507), SITE(92690)); f379(t153191, 0.4, e_66001, Value(7.0), undefined); });
(void)({ Value t153202 = get(K2_65986, NM(186), SITE(92691)); Value t153203 = ({ const Value t153192 = P15_65996; ({ const Value t153193[] = {Value(((-4.0) - (num(u_66002) * 7.0)))}; invoke(t153192, NM(481), SITE(92692), t153193, uint32_t(1)); }); }); Value t153204 = ({ const Value t153194 = P15_65996; ({ const Value t153195[] = {Value((1.0 + (num(u_66002) * 1.6)))}; invoke(t153194, NM(485), SITE(92693), t153195, uint32_t(1)); }); }); double t153205 = ({ double t153196 = (0.3 + (1.5 * num(u_66002))); (t153196 * num(get(T6_65988, NM(302), SITE(92694)))); }); Value t153206 = ({ const Value t153197 = K2_65986; ({ const Value t153198[] = {get(get(K2_65986, NM(207), SITE(92695)), NM(506), SITE(92696)), ({ const Value t153199 = get(K2_65986, NM(207), SITE(92697)); ({ const Value t153200[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153199, NM(193), SITE(92698), t153200, uint32_t(1)); }); }), Value(0.7)}; invoke(t153197, NM(480), SITE(92699), t153198, uint32_t(3)); }); }); double t153207 = ({ double t153201 = (0.3 * (1.0 - num(u_66002))); (t153201 * Jmin(1.0, (num(u_66002) * 8.0))); }); f417(t153202, t153203, t153204, t153205, t153206, Value(t153207), Value(e_66001)); });
}
} }
return undefined;
}
// g 48835
Value w10225(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66331 = c.fn->held_()[0]; const Value X_66323 = c.fn->held_()[1]; const Value side8_66324 = c.fn->held_()[2];  Value z_66340 = c[0]; 
return Value((num(H7_66331) - num(({ const Value t153911 = self; ({ const Value t153912[] = {X_66323, z_66340, side8_66324}; invoke(t153911, NM(611), SITE(93152), t153912, uint32_t(3)); }); }))));
}
// on 48860
Value w10233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66363 = c[0]; Value side8_66364 = c[1]; 
double m3_66365 = ({ double t153937 = G.CELL5_1502; (t153937 / G.STEP_1503); }); double n3_66366 = std::floor((num(i_66363) / m3_66365));
return ({ Value t153940 = ({ const Value t153938 = self; ({ const Value t153939[] = {Value(n3_66366), side8_66364}; invoke(t153938, NM(1734), SITE(93163), t153939, uint32_t(2)); }); }); element(t153940, (num(i_66363) - (n3_66366 * m3_66365))); });
}
// runs 48875
Value w10235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66381 = c[0]; Value b_66382 = c[1]; Value side8_66383 = c[2]; 
Value w_66384 = get(self, NM(4), SITE(93179)); Value cut3_66385 = Value(array()); Value cap5_66386 = Value(function(w10236, "cap5", 2, {side8_66383, self}, 2));
for (Walk t153969(({ const Value t153971 = self; ({ const Value t153972[] = {a2_66381, b_66382, side8_66383}; invoke(t153971, NM(342), SITE(93180), t153972, uint32_t(3)); }); })); t153969.next();) { const Value t153970 = listOf(t153969.now()); Value x02_66389 = element(t153970, 0.0); Value x12_66390 = element(t153970, 1.0);
{ Value x_66391 = x02_66389;
for (; less(x_66391, x12_66390, 0); ) {
{
Value R6_66392 = ({ Value t153976 = get(get(w_66384, NM(104), SITE(93181)), NM(649), SITE(93182)); element(t153976, get(({ const Value t153974 = w_66384; ({ const Value t153975[] = {add(x_66391, Value(10.0))}; invoke(t153974, NM(455), SITE(93183), t153975, uint32_t(1)); }); }), NM(199), SITE(93184))); }); Value e_66393 = (truthy(get(R6_66392, NM(681), SITE(93185))) ? Value(Jmin(num(x12_66390), ((std::floor((num(add(x_66391, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_66390); Value k_66394 = (truthy(get(R6_66392, NM(681), SITE(93187))) ? ({ const Value t153977[] = {get(w_66384, NM(516), SITE(93186)), Value(646.0), Value(std::floor((num(add(x_66391, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t153977, uint32_t(3)); }) : Value(0.0)); Value A3_66395 = x_66391; Value B14_66396 = e_66393; Value l_66397 = ({ const bool t153979 = equal(x_66391, x02_66389); !t153979 ? Value(t153979) : ({ const Value t153978[] = {x_66391, Value((-6.0))}; call(cap5_66386, undefined, t153978, uint32_t(2)); }); }); Value r4_66398 = ({ const bool t153981 = equal(e_66393, x12_66390); !t153981 ? Value(t153981) : ({ const Value t153980[] = {e_66393, Value(6.0)}; call(cap5_66386, undefined, t153980, uint32_t(2)); }); });
(void)({ const Value t153982 = cut3_66385; ({ const Value t153983[] = {made(SHAPE(1602), {A3_66395, B14_66396, Value((less(k_66394, Value(0.4), 0) ? 0.0 : (less(k_66394, Value(0.7), 0) ? 1.0 : (truthy(get(w_66384, NM(654), SITE(93188))) ? 0.0 : 2.0)))), Value(function(w10237, "up", 1, {l_66397, A3_66395, r4_66398, B14_66396}, 2))})}; invoke(t153982, NM(2), SITE(93189), t153983, uint32_t(1)); }); });
(void)(x_66391 = e_66393);
}
} }
}
return cut3_66385;
}
// function 49614
Value w10308(const Call& c) { (void)c;     Value i_66758 = c[0]; 
return listed({Value((num(get(i_66758, NM(103), SITE(93713))) - 9.0)), add(get(i_66758, NM(101), SITE(93714)), Value(9.0))});
}
// function 49841
Value w10345(const Call& c) { (void)c;     Value a2_66973 = c[0]; Value b_66974 = c[1]; 
return Value(({ Value t155135 = get(element(a2_66973, 0.0), NM(473), SITE(93993)); (num(t155135) - num(get(element(b_66974, 0.0), NM(473), SITE(93994)))); }));
}
// function 49928
Value w10359(const Call& c) { (void)c;   const Value edge8_67014 = c.fn->held_()[0]; const Value o_66996 = c.fn->held_()[1]; const bool hedge_67019 = truthy(c.fn->held_()[2]); const Value seed2_67016 = c.fn->held_()[3]; const double st6_67025 = num(c.fn->held_()[4]); const Value q2_67001 = c.fn->held_()[5]; const Value c2_67003 = c.fn->held_()[6]; const Value PX_67008 = c.fn->held_()[7]; const Value PY_67009 = c.fn->held_()[8]; const Value high4_67015 = c.fn->held_()[9];  Value X_67051 = c[0]; Value n3_67052 = c[1]; 
return ({ double t155233 = f10350(X_67051, edge8_67014, o_66996); f10353(X_67051, t155233, f10352(X_67051, 1.0, o_66996, hedge_67019, seed2_67016, st6_67025, q2_67001), n3_67052, c2_67003, PX_67008, PY_67009, high4_67015); });
}
// fresh 52520
Value w10570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156887 = null; set(self, NM(1254), t156887, SITE(95486)); t156887; });
(void)({ const Value t156888 = null; set(self, NM(3006), t156888, SITE(95487)); t156888; });
(void)({ const Value t156889 = null; set(self, NM(1850), t156889, SITE(95488)); t156889; });
(void)({ const double t156890 = 0.0; set(self, NM(1415), Value(t156890), SITE(95489)); t156890; });
(void)({ const Value t156891 = construct(global(NM(653), SITE(95490)), nullptr, uint32_t(0)); set(self, NM(2251), t156891, SITE(95491)); t156891; });
return undefined;
}
// function 52667
Value w10580(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67821 = c.fn->held_()[0]; const Value v_67822 = c.fn->held_()[1];  Value o_67847 = c[0]; 
return Value((((!truthy(get(o_67847, NM(757), SITE(95741))) && ({ Value t157080 = get(o_67847, NM(103), SITE(95742)); less(t157080, Value((num(s2_67821) - 30.0)), 1); })) && ({ double t157082 = (num(get(o_67847, NM(103), SITE(95743))) - num(s2_67821)); (t157082 < ({ double t157081 = G.FAR_1779; (t157081 + (num(v_67822) * 9.0)); })); })) && (less(get(o_67847, NM(370), SITE(95746)), Value(0.0), 1) ? ({ double t157083 = (num(get(o_67847, NM(103), SITE(95744))) - num(s2_67821)); (t157083 < (num(v_67822) * 9.0)); }) : ((num(get(o_67847, NM(103), SITE(95745))) - num(s2_67821)) > 0.0))));
}
// keep 52934
Value w10608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67977 = c[0]; 
if (truthy(({ const Value t157424 = ({ const Value t157421 = ({ const Value t157419 = ({ const Value t157418 = ({ const Value t157417 = ({ const Value t157416 = ({ const bool t157415 = (!truthy(get(o_67977, NM(2226), SITE(96098))) || less(get(o_67977, NM(370), SITE(96099)), Value(0.0), 0)); t157415 ? Value(t157415) : get(o_67977, NM(757), SITE(96100)); }); truthy(t157416) ? t157416 : get(o_67977, NM(838), SITE(96101)); }); truthy(t157417) ? t157417 : get(o_67977, NM(2980), SITE(96102)); }); truthy(t157418) ? t157418 : get(o_67977, NM(1144), SITE(96103)); }); truthy(t157419) ? t157419 : get(o_67977, NM(790), SITE(96104)); }); truthy(t157421) ? t157421 : Value(({ Value t157420 = get(o_67977, NM(2707), SITE(96105)); !equal(t157420, ({ 0.0; undefined; })); })); }); truthy(t157424) ? t157424 : ({ const Value t157422 = get(self, NM(117), SITE(96106)); ({ const Value t157423[] = {o_67977}; invoke(t157422, NM(443), SITE(96107), t157423, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t157425 = get(self, NM(117), SITE(96108)); ({ const Value t157426[] = {o_67977}; invoke(t157425, NM(2), SITE(96109), t157426, uint32_t(1)); }); });
if (({ Value t157427 = lengthOf(get(self, NM(117), SITE(96110)), SITE(96111)); less(t157427, Value(G.MOST5_1786), 1); })) {
{
Value s2_67978 = get(get(self, NM(807), SITE(96112)), NM(103), SITE(96113));
Box* far8_67979 = box(Value(0.0));
(void)({ const Value t157428 = get(self, NM(117), SITE(96114)); ({ const Value t157429[] = {Value(function(w10609, "", 2, {s2_67978, Value(reinterpret_cast<uint64_t>(far8_67979), 0), self}, 2))}; invoke(t157428, NM(21), SITE(96115), t157429, uint32_t(1)); }); });
(void)({ const Value t157430 = get(self, NM(117), SITE(96116)); ({ const Value t157431[] = {far8_67979->v, Value(1.0)}; invoke(t157430, NM(540), SITE(96117), t157431, uint32_t(2)); }); });
}
}
return undefined;
}
// z 53338
Value w10642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68155 = c[0]; 
return ({ const Value t157858 = get(get(self, NM(807), SITE(96547)), NM(4), SITE(96548)); ({ const Value t157859[] = {get(o_68155, NM(103), SITE(96549)), get(o_68155, NM(81), SITE(96550)), get(o_68155, NM(370), SITE(96551))}; invoke(t157858, NM(522), SITE(96552), t157859, uint32_t(3)); }); });
}
// cap 53568
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68325 = c[0]; 
Value T6_68326 = get(self, NM(807), SITE(96832)); Value q2_68327 = ({ const Value t158193 = get(T6_68326, NM(707), SITE(96833)); truthy(t158193) ? t158193 : ({ const Value t158191 = get(T6_68326, NM(4), SITE(96834)); ({ const Value t158192[] = {get(T6_68326, NM(103), SITE(96835))}; invoke(t158191, NM(661), SITE(96836), t158192, uint32_t(1)); }); }); }); Value h4_68328 = ({ const Value t158194[] = {T6_68326}; call(G.halfOf_1802, undefined, t158194, uint32_t(1)); });
return (truthy(({ const Value t158199 = get(self, NM(3045), SITE(96840)); truthy(t158199) ? t158199 : Value(!truthy(get(T6_68326, NM(518), SITE(96841)))); })) ? w_68325 : Value(Jmin(num(w_68325), ({ double t158198 = ((num(({ Value t158197 = add(Value(1.9), get(q2_68327, NM(57), SITE(96837))); add(t158197, ({ const Value t158195 = get(T6_68326, NM(518), SITE(96838)); ({ const Value t158196[] = {q2_68327, Value((-1.0)), Value((2.0 * num(h4_68328)))}; invoke(t158195, NM(450), SITE(96839), t158196, uint32_t(3)); }); })); })) - 0.08) - num(h4_68328)); (t158198 / G.LANE_288); }))));
}
// steady 54248
Value w10721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68669 = c[0]; 
return Value(((less(get(o_68669, NM(370), SITE(97806)), Value(0.0), 1) && !!truthy(get(o_68669, NM(850), SITE(97807)))) && less(get(o_68669, NM(81), SITE(97808)), Value(0.45), 0)));
}
// rnd 55126
Value w10780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t160336[] = {get(get(self, NM(4), SITE(99061)), NM(516), SITE(99062)), Value(910.0), Value(({ const Value t160337 = self; const Value t160339 = get(t160337, NM(126), SITE(99063)); const double t160340 = (num(t160339) + 1.0); set(t160337, NM(126), Value(t160340), SITE(99064)); t160340; }))}; call(G.hash_268, undefined, t160336, uint32_t(3)); });
}
// back 56825
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value z_69619 = c[0]; Value b_69620 = c[1]; Value shops_69621 = c[2]; 
return ((less(z_69619, b_69620, 1) && ({ double t162440 = (num(shops_69621) - num(b_69620)); (t162440 > G.NEAR3_1901); })) ? add(b_69620, Value(({ double t162439 = ({ double t162438 = (num(z_69619) - num(b_69620)); (t162438 * G.NEAR3_1901); }); (t162439 / (num(shops_69621) - num(b_69620))); }))) : z_69619);
}
// lotus 57513
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value t_70241 = c[0]; 
return made(SHAPE(1716), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t163558[] = {t_70241}; call(G.sin4_1932, undefined, t163558, uint32_t(1)); }))))});
}
// ohno 57557
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value t_70271 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t163626[] = {Value((num(t_70271) * 2.5))}; call(G.sin4_1932, undefined, t163626, uint32_t(1)); }))))), Value((-0.1))});
}
// pump 57644
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value t_70334 = c[0]; 
double u_70335 = (0.5 + (0.5 * num(({ const Value t163722[] = {Value((num(t_70334) * 9.0))}; call(G.sin4_1932, undefined, t163722, uint32_t(1)); }))));
return made(SHAPE(1749), {Value((0.28 + (0.14 * u_70335))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_70335)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// iguanaReady 60908
Value w11154(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_2030, NM(1336), SITE(102255)))) {
return undefined;
}
(void)({ const double t164070 = 1.0; set(G.IG_2030, NM(1336), Value(t164070), SITE(102256)); t164070; });
(void)({ Value t164074 = G.IG_2030; ({ const Value t164073 = ({ const Value t164071[] = {({ const Value t164072[] = {get(G.IG_2030, NM(365), SITE(102257)), Value(0.5)}; call(G.smooth_1969, undefined, t164072, uint32_t(2)); })}; call(G.P6_2014, undefined, t164071, uint32_t(1)); }); set(t164074, NM(129), t164073, SITE(102258)); t164073; }); });
(void)({ Value t164078 = G.IG_2030; ({ const Value t164077 = ({ const Value t164075[] = {({ const Value t164076[] = {get(G.IG_2030, NM(255), SITE(102259)), Value(0.55)}; call(G.smooth_1969, undefined, t164076, uint32_t(2)); })}; call(G.P6_2014, undefined, t164075, uint32_t(1)); }); set(t164078, NM(140), t164077, SITE(102260)); t164077; }); });
(void)({ Value t164082 = G.IG_2030; ({ const Value t164081 = ({ const Value t164079[] = {({ const Value t164080[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11155, "", 1, {}, 2)), Value(function(w11156, "", 1, {}, 2))}; call(G.spines_2029, undefined, t164080, uint32_t(5)); })}; call(G.P6_2014, undefined, t164079, uint32_t(1)); }); set(t164082, NM(1046), t164081, SITE(102261)); t164081; }); });
Value s2_70544 = TX(2);
{ double i_70547 = 0.0;
for (; (i_70547 < 11.0); (i_70547 = (i_70547 + 1.0))) {
{
double X_70548 = ((-0.4) - (i_70547 * 0.076)); double w_70549 = (0.02 + (0.003 * Jmod(i_70547, 3.0)));
(void)(s2_70544 = ({ Value t164088 = s2_70544; add(t164088, glue({TX(89), Value((X_70548 + w_70549)), TX(67), add(({ const Value t164084[] = {G.TOP3_2026, Value((X_70548 + w_70549))}; call(G.at6_2028, undefined, t164084, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70548 - (w_70549 * 0.7))), TX(67), add(({ const Value t164085[] = {G.TOP3_2026, Value((X_70548 - (w_70549 * 0.7)))}; call(G.at6_2028, undefined, t164085, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70548 - (w_70549 * 1.3))), TX(67), Value((num(({ const Value t164086[] = {G.LOW3_2027, Value((X_70548 - (w_70549 * 1.3)))}; call(G.at6_2028, undefined, t164086, uint32_t(2)); })) - 0.004)), TX(473), Value((X_70548 + (w_70549 * 0.4))), TX(67), Value((num(({ const Value t164087[] = {G.LOW3_2027, Value((X_70548 + (w_70549 * 0.4)))}; call(G.at6_2028, undefined, t164087, uint32_t(2)); })) - 0.004)), TX(4008)})); }));
}
} }
(void)({ Value t164091 = G.IG_2030; ({ const Value t164090 = ({ const Value t164089[] = {s2_70544}; call(G.P6_2014, undefined, t164089, uint32_t(1)); }); set(t164091, NM(1069), t164090, SITE(102262)); t164090; }); });
(void)(s2_70544 = TX(2));
for (Walk t164092(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t164092.next();) { Value X_70550 = t164092.now();
(void)(s2_70544 = ({ Value t164095 = s2_70544; add(t164095, glue({TX(89), add(X_70550, Value(0.022)), TX(67), ({ const Value t164093[] = {G.TOP3_2026, X_70550}; call(G.at6_2028, undefined, t164093, uint32_t(2)); }), TX(393), add(X_70550, Value(0.008)), TX(1892), add(X_70550, Value(0.012)), TX(11874), Value((num(X_70550) - 0.012)), TX(1892), Value((num(X_70550) - 0.02)), TX(67), ({ const Value t164094[] = {G.TOP3_2026, X_70550}; call(G.at6_2028, undefined, t164094, uint32_t(2)); }), TX(4008)})); }));
}
(void)({ Value t164098 = G.IG_2030; ({ const Value t164097 = ({ const Value t164096[] = {s2_70544}; call(G.P6_2014, undefined, t164096, uint32_t(1)); }); set(t164098, NM(1070), t164097, SITE(102263)); t164097; }); });
return undefined;
}
// hash2 61706
Value w11191(const Call& c) { (void)c;     Value l_70649 = restArgs(c, 0); 
double h4_70650 = 2166136261.0;
for (Walk t164258(l_70649); t164258.next();) { Value v_70651 = t164258.now();
{
(void)(h4_70650 = ({ double t164259 = h4_70650; double(i32(t164259) ^ i32((double(i32((num(v_70651) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70650 = Jimul(({ double t164260 = h4_70650; double(i32(t164260) ^ i32(double(u32(h4_70650) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70650 = ({ double t164261 = h4_70650; double(i32(t164261) ^ i32(double(u32(h4_70650) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70650) >> (u32(0.0) & 31)) / 4294967296.0));
}
// say2 62272
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70746 = c[0]; Value B14_70747 = c[1]; Value T6_70748 = c[2]; Value t_70749 = c[3]; Value x_70750 = c[4]; Value y_70751 = c[5]; Value h4_70752 = c[6]; Value c2_70753 = c[7]; Value t164700 = c[8]; if (t164700.undef()) t164700 = G.WARM9_2085; Value on14_70754 = t164700; 
return ({ const Value t164701 = B14_70747; ({ const Value t164702[] = {t_70749, x_70750, y_70751, h4_70752, ({ const Value t164703 = K2_70746; ({ const Value t164704[] = {(less(get(get(K2_70746, NM(207), SITE(102766)), NM(65), SITE(102767)), Value(0.01), 1) ? ({ const Value t164705 = K2_70746; ({ const Value t164706[] = {({ const Value t164707 = T6_70748; ({ const Value t164708[] = {c2_70753}; invoke(t164707, NM(892), SITE(102761), t164708, uint32_t(1)); }); }), on14_70754, Value((0.85 * num(get(get(K2_70746, NM(207), SITE(102762)), NM(65), SITE(102763)))))}; invoke(t164705, NM(480), SITE(102764), t164706, uint32_t(3)); }); }) : ({ const Value t164709 = T6_70748; ({ const Value t164710[] = {c2_70753}; invoke(t164709, NM(892), SITE(102765), t164710, uint32_t(1)); }); })), Value(0.97)}; invoke(t164703, NM(479), SITE(102768), t164704, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164701, NM(39), SITE(102769), t164702, uint32_t(7)); }); });
}
// reedy 62754
Value w11265(const Call& c) { (void)c;     Value S44_71025 = c[0]; 
return Value(less(element(get(S44_71025, NM(13), SITE(103133)), 2.0), Value(120.0), 0));
}
// roofTop 63105
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value id_71076 = c[0]; Value i_71077 = c[1]; Value front7_71078 = c[2]; 
Value known5_71079 = (truthy(front7_71078) ? ({ const Value t165699[] = {id_71076, i_71077}; call(G.topAhead_1255, undefined, t165699, uint32_t(2)); }) : ({ const Value t165700[] = {id_71076, i_71077}; call(G.topSide_1256, undefined, t165700, uint32_t(2)); }));
return ({ const Value t165701 = known5_71079; truthy(t165701) ? t165701 : Value(function(w11280, "", 1, {front7_71078, id_71076, i_71077}, 2)); });
}
// function 64141
Value w11381(const Call& c) { (void)c;   const Value S44_71451 = c.fn->held_()[0]; const Value who3_71452 = c.fn->held_()[1]; const Value from4_71454 = c.fn->held_()[2]; const Value gap3_71455 = c.fn->held_()[3];  Value __71456 = c[0]; Value i_71457 = c[1]; 
Value a2_71458 = ({ const Value t167194 = S44_71451; ({ const Value t167195[] = {(truthy(({ const Value t167199 = global(NM(122), SITE(104581)); ({ const Value t167200[] = {who3_71452}; invoke(t167199, NM(773), SITE(104582), t167200, uint32_t(1)); }); })) ? ({ const Value t167196 = S44_71451; ({ const Value t167197[] = {who3_71452}; invoke(t167196, NM(1137), SITE(104580), t167197, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71452)), TX(505)) ? ({ const Value t167198[] = {S44_71451, i_71457}; call(who3_71452, undefined, t167198, uint32_t(2)); }) : who3_71452)), from4_71454}; invoke(t167194, NM(1138), SITE(104583), t167195, uint32_t(2)); }); });
(void)({ const Value t167201 = a2_71458; const Value t167203 = get(t167201, NM(7), SITE(104584)); const double t167204 = (num(t167203) - ((num(get(a2_71458, NM(370), SITE(104585))) * num(i_71457)) * num(gap3_71455))); set(t167201, NM(7), Value(t167204), SITE(104586)); t167204; });
return a2_71458;
}
// function 68371
static Sleeper g11432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71603 = c[0]; 
Value a2_71604 = ({ const Value t167954 = S44_71603; ({ const Value t167955[] = {({ const Value t167956 = S44_71603; ({ const Value t167957[] = {TX(1346), TX(1123), TX(1122)}; invoke(t167956, NM(1137), SITE(105147), t167957, uint32_t(3)); }); }), ({ const Value t167958 = S44_71603; ({ const Value t167959[] = {TX(13), TX(9)}; invoke(t167958, NM(1137), SITE(105148), t167959, uint32_t(2)); }); })}; invoke(t167954, NM(1138), SITE(105149), t167955, uint32_t(2)); }); }); Value c2_71605 = ({ const Value t167960 = S44_71603; ({ const Value t167961[] = {TX(1677), ({ Value t167962 = get(a2_71604, NM(7), SITE(105150)); add(t167962, Value((num(get(a2_71604, NM(370), SITE(105151))) * 0.7))); }), Value((num(get(S44_71603, NM(522), SITE(105152))) - 0.05)), made(SHAPE(280), {({ const Value t167963 = S44_71603; ({ const Value t167964[] = {TX(11925), TX(1315), TX(11783)}; invoke(t167963, NM(1137), SITE(105153), t167964, uint32_t(3)); }); })})}; invoke(t167960, NM(411), SITE(105154), t167961, uint32_t(4)); }); });
(void)({ const Value t167965 = S44_71603; ({ const Value t167966[] = {({ const Value t167967 = Value(function(w11433, "", 0, {a2_71604, c2_71605}, 0)); call(t167967, undefined, nullptr, uint32_t(0)); })}; invoke(t167965, NM(453), SITE(105155), t167966, uint32_t(1)); }); });
(void)({ const Value t167968 = TX(1379); set(a2_71604, NM(361), t167968, SITE(105156)); t167968; });
(void)({ const double t167969 = 1.0; set(a2_71604, NM(400), Value(t167969), SITE(105157)); t167969; });
(void)(co_await Each{({ const Value t167970 = a2_71604; ({ const Value t167971[] = {get(S44_71603, NM(7), SITE(105158)), get(S44_71603, NM(522), SITE(105159)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167970, NM(1136), SITE(105160), t167971, uint32_t(3)); }); })});
if (truthy(({ const Value t167972 = S44_71603; ({ const Value t167973[] = {Value(0.6)}; invoke(t167972, NM(124), SITE(105161), t167973, uint32_t(1)); }); }))) {
{
(void)({ const Value t167974 = S44_71603; ({ const Value t167975[] = {TX(1678), Value((-22.0)), c2_71605}; invoke(t167974, NM(1122), SITE(105162), t167975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167976 = a2_71604; ({ const Value t167977[] = {TX(117), Value(3.0)}; invoke(t167976, NM(1140), SITE(105163), t167977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167978 = a2_71604; ({ const Value t167979[] = {TX(1679), ({ const Value t167980 = S44_71603; ({ const Value t167981[] = {Value(8.0), Value(16.0)}; invoke(t167980, NM(126), SITE(105164), t167981, uint32_t(2)); }); }), made(SHAPE(182), {TX(11926)})}; invoke(t167978, NM(1140), SITE(105165), t167979, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167982 = a2_71604; ({ const Value t167983[] = {TX(117), Value(2.0)}; invoke(t167982, NM(1140), SITE(105166), t167983, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167984 = a2_71604; ({ const Value t167985[] = {TX(117), Value(3.0)}; invoke(t167984, NM(1140), SITE(105167), t167985, uint32_t(2)); }); })});
}
(void)({ const Value t167986 = TX(1379); set(a2_71604, NM(361), t167986, SITE(105168)); t167986; });
(void)(co_await Each{({ const Value t167987 = a2_71604; ({ const Value t167988[] = {Value((equal(get(a2_71604, NM(123), SITE(105169)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167987, NM(143), SITE(105170), t167988, uint32_t(2)); }); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68568
static Sleeper g11444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71639 = c[0]; 
Value l_71640 = listed({({ const Value t168351 = S44_71639; ({ const Value t168352[] = {TX(1135), TX(13)}; invoke(t168351, NM(1138), SITE(105431), t168352, uint32_t(2)); }); }), ({ const Value t168353 = S44_71639; ({ const Value t168354[] = {TX(1135), TX(13)}; invoke(t168353, NM(1138), SITE(105432), t168354, uint32_t(2)); }); })});
(void)({ const Value t168355 = element(l_71640, 1.0); const Value t168357 = get(t168355, NM(7), SITE(105433)); const double t168358 = (num(t168357) - 1.2); set(t168355, NM(7), Value(t168358), SITE(105434)); t168358; });
(void)(co_await Each{({ const Value t168359 = S44_71639; ({ Arr* t168360 = array(1); spread(t168360, ({ const Value t168361 = l_71640; ({ const Value t168362[] = {Value(function(w11445, "", 2, {S44_71639}, 2))}; invoke(t168361, NM(16), SITE(105435), t168362, uint32_t(1)); }); })); const Value t168360r = invoke(t168359, NM(292), SITE(105436), t168360->a, uint32_t(t168360->n)); keep(t168360); t168360r; }); })});
for (Walk t168363(listed({TX(1182), TX(1511), ({ const Value t168364 = S44_71639; ({ const Value t168365[] = {TX(1498), TX(1493)}; invoke(t168364, NM(1137), SITE(105437), t168365, uint32_t(2)); }); }), TX(1182)})); t168363.next();) { Value p_71643 = t168363.now();
(void)(co_await Each{({ const Value t168366 = S44_71639; ({ Arr* t168367 = array(1); spread(t168367, ({ const Value t168368 = l_71640; ({ const Value t168369[] = {Value(function(w11446, "", 1, {p_71643}, 2))}; invoke(t168368, NM(16), SITE(105438), t168369, uint32_t(1)); }); })); const Value t168367r = invoke(t168366, NM(292), SITE(105439), t168367->a, uint32_t(t168367->n)); keep(t168367); t168367r; }); })});
}
(void)(co_await Each{({ const Value t168370 = S44_71639; ({ Arr* t168371 = array(1); spread(t168371, ({ const Value t168372 = l_71640; ({ const Value t168373[] = {Value(function(w11447, "", 1, {}, 2))}; invoke(t168372, NM(16), SITE(105440), t168373, uint32_t(1)); }); })); const Value t168371r = invoke(t168370, NM(292), SITE(105441), t168371->a, uint32_t(t168371->n)); keep(t168371); t168371r; }); })});
co_return undefined;
}
Value w11444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68768
static Sleeper g11466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71696 = c[0]; 
Value a2_71697 = ({ const Value t168773 = S44_71696; ({ const Value t168774[] = {({ const Value t168775 = S44_71696; ({ const Value t168776[] = {TX(1169), TX(1123), TX(1346)}; invoke(t168775, NM(1137), SITE(105718), t168776, uint32_t(3)); }); }), TX(13)}; invoke(t168773, NM(1138), SITE(105719), t168774, uint32_t(2)); }); });
(void)({ const Value t168777 = TX(11928); set(a2_71697, NM(790), t168777, SITE(105720)); t168777; });
Value c2_71698 = ({ const Value t168778 = S44_71696; ({ const Value t168779[] = {TX(630), add(get(S44_71696, NM(7), SITE(105721)), Value(0.9)), get(S44_71696, NM(522), SITE(105722))}; invoke(t168778, NM(411), SITE(105723), t168779, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168780 = a2_71697; ({ const Value t168781[] = {get(S44_71696, NM(7), SITE(105724)), get(S44_71696, NM(522), SITE(105725))}; invoke(t168780, NM(1136), SITE(105726), t168781, uint32_t(2)); }); })});
(void)({ const double t168782 = 1.0; set(a2_71697, NM(370), Value(t168782), SITE(105727)); t168782; });
{ double i_71699 = 0.0;
for (; (i_71699 < 6.0); (i_71699 = (i_71699 + 1.0))) {
{
(void)(co_await Each{({ const Value t168784 = a2_71697; ({ const Value t168785[] = {TX(1265), ({ const Value t168786 = S44_71696; ({ const Value t168787[] = {Value(3.0), Value(7.0)}; invoke(t168786, NM(126), SITE(105728), t168787, uint32_t(2)); }); })}; invoke(t168784, NM(1140), SITE(105729), t168785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168788 = a2_71697; ({ const Value t168789[] = {({ const Value t168790 = S44_71696; ({ const Value t168791[] = {TX(637), TX(636), TX(1213), TX(1125)}; invoke(t168790, NM(1137), SITE(105730), t168791, uint32_t(4)); }); }), ({ const Value t168792 = S44_71696; ({ const Value t168793[] = {Value(2.0), Value(5.0)}; invoke(t168792, NM(126), SITE(105731), t168793, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168788, NM(1140), SITE(105732), t168789, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168794 = true; set(c2_71698, NM(1144), Value(t168794), SITE(105733)); t168794; });
(void)(co_await Each{({ const Value t168795 = a2_71697; ({ const Value t168796[] = {TX(1241), Value(2.0)}; invoke(t168795, NM(1140), SITE(105734), t168796, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168797 = a2_71697; ({ const Value t168798[] = {Value(1.0)}; invoke(t168797, NM(143), SITE(105735), t168798, uint32_t(1)); }); })});
co_return undefined;
}
Value w11466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// covered 70996
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72479 = c[0]; Value a2_72480 = c[1]; Value x_72481 = c[2]; Value y_72482 = c[3]; Value m3_72483 = c[4]; Value t_72484 = c[5]; Value line10_72485 = c[6]; 
Value P15_72486 = ({ const Value t171355[] = {K2_72479, a2_72480, x_72481, y_72482, m3_72483, line10_72485}; call(G.pen2_2236, undefined, t171355, uint32_t(6)); }); double u_72487 = (truthy(get(a2_72480, NM(66), SITE(107880))) ? 0.75 : 0.22);
(void)({ const Value t171356 = P15_72486; ({ const Value t171357[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11980), ({ const Value t171358 = Value((u_72487 * 0.3)); ({ const Value t171359[] = {Value(3.0)}; invoke(t171358, NM(437), SITE(107881), t171359, uint32_t(1)); }); }), TX(22)})}; invoke(t171356, NM(490), SITE(107882), t171357, uint32_t(5)); }); });
(void)({ const Value t171360 = P15_72486; ({ const Value t171361[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t171362[] = {TX(11981)}; call(t_72484, undefined, t171362, uint32_t(1)); })}; invoke(t171360, NM(509), SITE(107883), t171361, uint32_t(2)); }); });
(void)({ const Value t171363 = P15_72486; ({ const Value t171364[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t171365[] = {TX(11982)}; call(t_72484, undefined, t171365, uint32_t(1)); }), Value(0.02)}; invoke(t171363, NM(49), SITE(107884), t171364, uint32_t(3)); }); });
(void)({ const Value t171366 = P15_72486; ({ const Value t171367[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171368[] = {TX(11982)}; call(t_72484, undefined, t171368, uint32_t(1)); }), Value(0.02)}; invoke(t171366, NM(49), SITE(107885), t171367, uint32_t(3)); }); });
(void)({ const Value t171369 = P15_72486; ({ const Value t171370[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11983), ({ const Value t171371 = Value(u_72487); ({ const Value t171372[] = {Value(2.0)}; invoke(t171371, NM(437), SITE(107886), t171372, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t171369, NM(49), SITE(107887), t171370, uint32_t(3)); }); });
return undefined;
}
// smoke 71228
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72810 = c[0]; Value a2_72811 = c[1]; Value x_72812 = c[2]; Value y_72813 = c[3]; Value m3_72814 = c[4]; Value t_72815 = c[5]; 
Value P15_72816 = ({ const Value t171794[] = {K2_72810, a2_72811, x_72812, y_72813, m3_72814}; call(G.pen2_2236, undefined, t171794, uint32_t(5)); });
(void)({ const Value t171795 = get(K2_72810, NM(186), SITE(108082)); invoke(t171795, NM(35), SITE(108083), nullptr, uint32_t(0)); });
{ double i_72817 = 0.0;
for (; (i_72817 < 7.0); (i_72817 = (i_72817 + 1.0))) {
{
Value u_72818 = ({ Value t171797 = get(K2_72810, NM(507), SITE(108084)); f379(t171797, 0.3, i_72817, Value(7.0), undefined); });
(void)({ Value t171801 = get(K2_72810, NM(186), SITE(108086)); ({ const double t171800 = ({ Value t171799 = ({ const Value t171798 = get(a2_72811, NM(1166), SITE(108085)); truthy(t171798) ? t171798 : Value(0.35); }); (num(t171799) * (1.0 - num(u_72818))); }); set(t171801, NM(30), Value(t171800), SITE(108087)); t171800; }); });
(void)({ const Value t171802 = P15_72816; ({ const Value t171803[] = {Value(({ double t171805 = (0.25 * std::sin(({ double t171804 = (num(u_72818) * 5.0); (t171804 + (i_72817 * 2.0)); }))); (t171805 + (num(u_72818) * 0.5)); })), ({ Value t171807 = ({ const Value t171806 = get(a2_72811, NM(140), SITE(108088)); truthy(t171806) ? t171806 : Value(0.9); }); add(t171807, Value((num(u_72818) * 2.0))); }), Value((0.12 + (0.35 * num(u_72818)))), ({ const Value t171808[] = {({ const Value t171809 = get(a2_72811, NM(792), SITE(108089)); truthy(t171809) ? t171809 : TX(821); })}; call(t_72815, undefined, t171808, uint32_t(1)); }), Value(false)}; invoke(t171802, NM(349), SITE(108090), t171803, uint32_t(5)); }); });
}
} }
(void)({ const Value t171810 = get(K2_72810, NM(186), SITE(108091)); invoke(t171810, NM(40), SITE(108092), nullptr, uint32_t(0)); });
return undefined;
}
// robot 72968
Value w11871(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2483;
}
// constructor 76957
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74866 = c[0]; 
(void)({ const Value t177127 = world_74866; set(self, NM(4), t177127, SITE(112013)); t177127; });
(void)({ const Value t177128 = null; set(self, NM(507), t177128, SITE(112014)); t177128; });
(void)({ const double t177129 = 0.0; set(self, NM(1308), Value(t177129), SITE(112015)); t177129; });
(void)({ const double t177130 = 0.0; set(self, NM(1800), Value(t177130), SITE(112016)); t177130; });
(void)({ const double t177131 = 0.0; set(self, NM(3241), Value(t177131), SITE(112017)); t177131; });
(void)({ const double t177132 = 0.0; set(self, NM(758), Value(t177132), SITE(112018)); t177132; });
(void)({ const double t177133 = 1.0; set(self, NM(819), Value(t177133), SITE(112019)); t177133; });
(void)({ const Value t177135 = ({ const Value t177134[] = {self}; construct(G.Wild_2409, t177134, uint32_t(1)); }); set(self, NM(110), t177135, SITE(112020)); t177135; });
(void)({ const Value t177136 = G.soft3_7619; set(self, NM(211), t177136, SITE(112021)); t177136; });
return self;
}
// puddles 77286
Value w12173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75117 = c[0]; Value R6_75118 = c[1]; 
const Value t177621 = K2_75117; needObject(t177621); Value c2_75119 = get(t177621, NM(186), SITE(112475)); Value css12_75120 = get(t177621, NM(479), SITE(112476)); Value mixc18_75121 = get(t177621, NM(480), SITE(112477)); Value L5_75122 = get(t177621, NM(207), SITE(112478)); Value here3_75123 = get(t177621, NM(504), SITE(112479)); Value PX_75124 = get(t177621, NM(523), SITE(112480)); Value PY_75125 = get(t177621, NM(524), SITE(112481)); Value world_75126 = get(t177621, NM(515), SITE(112482)); Value f3_75127 = get(t177621, NM(116), SITE(112483)); Value dz_75128 = get(t177621, NM(517), SITE(112484)); Value WHITE36_75129 = get(t177621, NM(1234), SITE(112485)); Value smear_75130 = get(t177621, NM(618), SITE(112486)); Value time_75131 = get(t177621, NM(507), SITE(112487)); Value W9_75132 = get(self, NM(1013), SITE(112488)); Value g_75133 = get(W9_75132, NM(611), SITE(112489));
Value l_75134 = ({ const Value t177622 = W9_75132; ({ const Value t177623[] = {Value((num(get(K2_75117, NM(613), SITE(112490))) - 6.0)), add(get(K2_75117, NM(614), SITE(112491)), Value(6.0))}; invoke(t177622, NM(1978), SITE(112492), t177623, uint32_t(2)); }); });
if ((less(get(g_75133, NM(769), SITE(112493)), Value(0.6), 0) || less(get(here3_75123, NM(1393), SITE(112494)), Value(0.7), 1))) {
return undefined;
}
Value sky3_75135 = ({ const Value t177624[] = {({ const Value t177625[] = {get(L5_75122, NM(506), SITE(112495)), get(L5_75122, NM(13), SITE(112496)), Value(0.25)}; call(mixc18_75121, undefined, t177625, uint32_t(3)); }), WHITE36_75129, Value((0.22 * num(get(L5_75122, NM(502), SITE(112497)))))}; call(mixc18_75121, undefined, t177624, uint32_t(3)); }); double i0_75136 = (std::floor((num(get(K2_75117, NM(613), SITE(112498))) / 26.0)) - 1.0); double i1_75137 = std::ceil((num(get(K2_75117, NM(614), SITE(112499))) / 26.0)); Value rim4_75138 = Value(array()); Value fill_75139 = Value(array()); Value land3_75140 = Value(array());
{ double i_75143 = i0_75136;
for (; (i_75143 <= i1_75137); (i_75143 = (i_75143 + 1.0))) {
{
double a2_75144 = ({ double t177628 = (i_75143 * 26.0); (t177628 + (20.0 * num(({ const Value t177627[] = {get(world_75126, NM(516), SITE(112500)), Value(2102.0), Value(i_75143)}; call(G.hash_268, undefined, t177627, uint32_t(3)); })))); });
if (less(get(g_75133, NM(769), SITE(112501)), Value(5.0), 1)) {
for (Walk t177629(listed({Value(0.0), Value(1.0)})); t177629.next();) { Value e_75145 = t177629.now();
{
double Z7_75146 = (38.0 + (46.0 * num(({ const Value t177630[] = {get(world_75126, NM(516), SITE(112502)), add(Value(2105.0), e_75145), Value(i_75143)}; call(G.hash_268, undefined, t177630, uint32_t(3)); })))); double X_75147 = (a2_75144 + (40.0 * num(({ const Value t177631[] = {get(world_75126, NM(516), SITE(112503)), add(Value(2107.0), e_75145), Value(i_75143)}; call(G.hash_268, undefined, t177631, uint32_t(3)); })))); double M7_75148 = (num(f3_75127) / num(add(Value(Z7_75146), dz_75128))); Value xx_75149 = ({ const Value t177632[] = {Value(X_75147), Value(Z7_75146)}; call(PX_75124, undefined, t177632, uint32_t(2)); }); Value yy_75150 = ((Z7_75146 < 52.0) ? add(({ const Value t177633[] = {({ const Value t177634 = world_75126; ({ const Value t177635[] = {Value(X_75147)}; invoke(t177634, NM(42), SITE(112504), t177635, uint32_t(1)); }); }), Value(Z7_75146)}; call(PY_75125, undefined, t177633, uint32_t(2)); }), Value(1.0)) : add(({ const Value t177636[] = {({ const Value t177637 = get(K2_75117, NM(104), SITE(112505)); ({ const Value t177638[] = {Value(X_75147), Value(Z7_75146)}; invoke(t177637, NM(81), SITE(112506), t177638, uint32_t(2)); }); }), Value(Z7_75146)}; call(PY_75125, undefined, t177636, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_75146), add(get(R6_75118, NM(1601), SITE(112507)), Value(2.0)), 1)) {
(void)({ const Value t177639 = land3_75140; ({ const Value t177640[] = {listed({xx_75149, yy_75150, Value(({ double t177643 = ((2.0 + (6.0 * num(({ const Value t177641[] = {get(world_75126, NM(516), SITE(112508)), Value(2109.0), Value(i_75143)}; call(G.hash_268, undefined, t177641, uint32_t(3)); })))) * M7_75148); (t177643 * num(({ const Value t177642[] = {get(g_75133, NM(769), SITE(112509)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t177642, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_75148) * M7_75148) / 14.0) * 0.1))), Value(0.0)})}; invoke(t177639, NM(2), SITE(112510), t177640, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t177644(l_75134); t177644.next();) { Value o_75151 = t177644.now();
{ double j_75152 = 0.0;
for (; (j_75152 < 16.0); (void)(j_75152 = (j_75152 + 4.0))) {
{
Value bx4_75153 = ({ Value t177646 = get(o_75151, NM(129), SITE(112511)); element(t177646, j_75152); }); Value by3_75154 = ({ Value t177647 = get(o_75151, NM(129), SITE(112512)); element(t177647, (j_75152 + 1.0)); }); Value rx_75155 = ({ Value t177648 = get(o_75151, NM(129), SITE(112513)); element(t177648, (j_75152 + 2.0)); }); Value ry_75156 = ({ Value t177649 = get(o_75151, NM(129), SITE(112514)); element(t177649, (j_75152 + 3.0)); }); double z_75157 = (({ double t177650 = G.OURS_289; (t177650 - num(get(o_75151, NM(7), SITE(112515)))); }) - num(bx4_75153)); double m3_75158 = (num(f3_75127) / num(add(Value(z_75157), dz_75128))); double a2_75159 = (num(add(get(o_75151, NM(103), SITE(112516)), by3_75154)) - num(ry_75156)); Value b_75160 = add(add(get(o_75151, NM(103), SITE(112517)), by3_75154), ry_75156); Value h4_75161 = ({ const Value t177651 = world_75126; ({ const Value t177652[] = {add(get(o_75151, NM(103), SITE(112518)), by3_75154)}; invoke(t177651, NM(42), SITE(112519), t177652, uint32_t(1)); }); });
if ((less(b_75160, get(K2_75117, NM(613), SITE(112520)), 0) || less(Value(a2_75159), get(K2_75117, NM(614), SITE(112521)), 1))) {
continue;
}
(void)({ const Value t177653 = fill_75139; ({ const Value t177654[] = {listed({({ const Value t177655[] = {add(get(o_75151, NM(103), SITE(112522)), by3_75154), Value(z_75157)}; call(PX_75124, undefined, t177655, uint32_t(2)); }), ({ const Value t177656[] = {h4_75161, Value(z_75157)}; call(PY_75125, undefined, t177656, uint32_t(2)); }), Value((num(ry_75156) * m3_75158)), Value(({ double t177660 = (truthy(j_75152) ? 0.8 : 1.5); Jmax(t177660, (0.5 * std::fabs(({ Value t177659 = ({ const Value t177657[] = {h4_75161, Value((z_75157 - num(rx_75155)))}; call(PY_75125, undefined, t177657, uint32_t(2)); }); (num(t177659) - num(({ const Value t177658[] = {h4_75161, add(Value(z_75157), rx_75155)}; call(PY_75125, undefined, t177658, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t177666 = ({ Value t177665 = ({ const Value t177661 = world_75126; ({ const Value t177662[] = {b_75160}; invoke(t177661, NM(42), SITE(112523), t177662, uint32_t(1)); }); }); (num(t177665) - num(({ const Value t177663 = world_75126; ({ const Value t177664[] = {Value(a2_75159)}; invoke(t177663, NM(42), SITE(112524), t177664, uint32_t(1)); }); }))); }); (t177666 / (num(b_75160) - a2_75159)); }))), Value(({ double t177667 = (num(get(o_75151, NM(532), SITE(112525))) * 4.0); (t177667 + (j_75152 / 4.0)); }))})}; invoke(t177653, NM(2), SITE(112526), t177654, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_75138; undefined; });
if (truthy(lengthOf(land3_75140, SITE(112527)))) {
{
(void)f12174(land3_75140, undefined, c2_75119);
(void)({ const Value t177670 = ({ const Value t177668[] = {({ const Value t177669[] = {sky3_75135, get(L5_75122, NM(104), SITE(112528)), Value(0.22)}; call(mixc18_75121, undefined, t177669, uint32_t(3)); }), Value(0.42)}; call(css12_75120, undefined, t177668, uint32_t(2)); }); set(c2_75119, NM(27), t177670, SITE(112529)); t177670; });
(void)({ const Value t177671 = c2_75119; invoke(t177671, NM(204), SITE(112530), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_75139, SITE(112531)))) {
return undefined;
}
double blur3_75142 = (1.0 / (1.0 + (num(smear_75130) * 0.25)));
(void)f12174(fill_75139, Value(true), c2_75119);
(void)({ const Value t177673 = ({ const Value t177672[] = {sky3_75135, Value((0.5 + (0.22 * blur3_75142)))}; call(css12_75120, undefined, t177672, uint32_t(2)); }); set(c2_75119, NM(27), t177673, SITE(112532)); t177673; });
(void)({ const Value t177674 = c2_75119; invoke(t177674, NM(204), SITE(112533), nullptr, uint32_t(0)); });
(void)({ const Value t177675 = c2_75119; invoke(t177675, NM(119), SITE(112534), nullptr, uint32_t(0)); });
for (Walk t177676(fill_75139); t177676.next();) { const Value t177677 = listOf(t177676.now()); Value x_75171 = element(t177677, 0.0); Value y_75172 = element(t177677, 1.0); Value rx_75173 = element(t177677, 2.0); Value ry_75174 = element(t177677, 3.0);
{
(void)({ const Value t177678 = c2_75119; ({ const Value t177679[] = {Value((num(x_75171) - (num(rx_75173) * 0.7))), Value((num(y_75172) - (num(ry_75174) * 0.35)))}; invoke(t177678, NM(326), SITE(112535), t177679, uint32_t(2)); }); });
(void)({ const Value t177680 = c2_75119; ({ const Value t177681[] = {x_75171, Value((num(y_75172) - (num(ry_75174) * 0.75))), add(x_75171, Value((num(rx_75173) * 0.55))), Value((num(y_75172) - (num(ry_75174) * 0.4)))}; invoke(t177680, NM(327), SITE(112536), t177681, uint32_t(4)); }); });
}
}
(void)({ const Value t177684 = ({ const Value t177682[] = {({ const Value t177683[] = {sky3_75135, WHITE36_75129, Value(0.5)}; call(mixc18_75121, undefined, t177683, uint32_t(3)); }), Value((0.45 * blur3_75142))}; call(css12_75120, undefined, t177682, uint32_t(2)); }); set(c2_75119, NM(289), t177684, SITE(112537)); t177684; });
(void)({ const double t177685 = 0.7; set(c2_75119, NM(290), Value(t177685), SITE(112538)); t177685; });
(void)({ const Value t177686 = c2_75119; invoke(t177686, NM(291), SITE(112539), nullptr, uint32_t(0)); });
if ((less(get(here3_75123, NM(542), SITE(112540)), Value(0.05), 1) && less(smear_75130, Value(1.6), 0))) {
{
(void)({ const Value t177687 = c2_75119; invoke(t177687, NM(119), SITE(112541), nullptr, uint32_t(0)); });
for (Walk t177688(fill_75139); t177688.next();) { const Value t177689 = listOf(t177688.now()); Value x_75175 = element(t177689, 0.0); Value y_75176 = element(t177689, 1.0); Value rx_75177 = element(t177689, 2.0); Value ry_75178 = element(t177689, 3.0); Value i_75179 = element(t177689, 5.0);
{ double e_75180 = 0.0;
for (; (e_75180 < 3.0); (e_75180 = (e_75180 + 1.0))) {
{
Value u_75181 = ({ double t177692 = (num(time_75131) * 1.7); add(Value(t177692), ({ const Value t177691[] = {i_75179, Value(e_75180)}; call(G.hash_268, undefined, t177691, uint32_t(2)); })); }); double n3_75182 = std::floor(num(u_75181)); double q2_75183 = (num(u_75181) - n3_75182); Value X_75184 = add(x_75175, Value(({ double t177694 = (num(rx_75177) * 1.4); (t177694 * (num(({ const Value t177693[] = {i_75179, Value(e_75180), Value(n3_75182)}; call(G.hash_268, undefined, t177693, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t177695 = c2_75119; ({ const Value t177696[] = {add(X_75184, Value(((num(ry_75178) * 1.8) * q2_75183))), y_75176}; invoke(t177695, NM(326), SITE(112542), t177696, uint32_t(2)); }); });
(void)({ const Value t177697 = c2_75119; ({ const Value t177698[] = {X_75184, y_75176, Value((((num(ry_75178) * 1.8) * q2_75183) + 0.3)), Value((((num(ry_75178) * 0.6) * q2_75183) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2413)}; invoke(t177697, NM(324), SITE(112543), t177698, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t177700 = ({ const Value t177699[] = {WHITE36_75129, Value(0.35)}; call(css12_75120, undefined, t177699, uint32_t(2)); }); set(c2_75119, NM(289), t177700, SITE(112544)); t177700; });
(void)({ const double t177701 = 0.6; set(c2_75119, NM(290), Value(t177701), SITE(112545)); t177701; });
(void)({ const Value t177702 = c2_75119; invoke(t177702, NM(291), SITE(112546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78649
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76098 = c[0]; 
return ({ const Value t179617[] = {p2_76098, made(SHAPE(1035), {TX(4219)})}; call(G.mug_2465, undefined, t179617, uint32_t(2)); });
}
// packed 79085
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value p_76277 = c[0]; Value t180003 = c[1]; if (t180003.undef()) t180003 = Value(0.34); Value w_76278 = t180003; 
(void)({ const Value t180004 = p_76277; ({ const Value t180005[] = {Value(((-num(w_76278)) / 2.0)), Value(0.0), w_76278, Value((num(w_76278) * 0.72)), TX(12301), G.INK5_2494, Value(0.05)}; invoke(t180004, NM(61), SITE(114113), t180005, uint32_t(7)); }); });
(void)({ const Value t180006 = p_76277; ({ const Value t180007[] = {listed({listed({Value(((-num(w_76278)) / 2.0)), Value((num(w_76278) * 0.5))}), listed({Value((num(w_76278) / 2.0)), Value((num(w_76278) * 0.5))})}), TX(12325), Value(0.012)}; invoke(t180006, NM(117), SITE(114114), t180007, uint32_t(3)); }); });
for (Walk t180008(listed({Value((-0.28)), Value(0.28)})); t180008.next();) { Value a2_76279 = t180008.now();
(void)({ const Value t180009 = p_76277; ({ const Value t180010[] = {Value(((num(a2_76279) * num(w_76278)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_76278) * 0.72)), TX(12325), Value(0.0)}; invoke(t180009, NM(61), SITE(114115), t180010, uint32_t(6)); }); });
}
(void)({ const Value t180011 = p_76277; ({ const Value t180012[] = {Value(((-num(w_76278)) * 0.2)), Value((num(w_76278) * 0.16)), Value((num(w_76278) * 0.4)), Value((num(w_76278) * 0.2)), TX(4701), G.INK5_2494, Value(0.004)}; invoke(t180011, NM(61), SITE(114116), t180012, uint32_t(7)); }); });
(void)({ const Value t180013 = p_76277; ({ const Value t180014[] = {TX(12326), Value(0.0), Value((num(w_76278) * 0.2)), Value((num(w_76278) * 0.13)), TX(1835)}; invoke(t180013, NM(174), SITE(114117), t180014, uint32_t(5)); }); });
(void)({ const Value t180015 = p_76277; ({ const Value t180016[] = {glue({TX(89), Value((num(w_76278) * 0.5)), TX(67), Value((num(w_76278) * 0.3)), TX(12327)}), Value(0.0), TX(1925), Value(0.012)}; invoke(t180015, NM(473), SITE(114118), t180016, uint32_t(4)); }); });
return undefined;
}
// function 79229
Value w12381(const Call& c) { (void)c;     Value l_76341 = c[0]; 
return Value(less(lengthOf(l_76341, SITE(114138)), Value(4.0), 1));
}
// step 79832
Value w12412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76504 = c[0]; Value T6_76505 = c[1]; Value o_76506 = c[2]; 
(void)({ const Value t180343 = self; ({ const Value t180344[] = {K2_76504, T6_76505, o_76506}; invoke(t180343, NM(3260), SITE(114266), t180344, uint32_t(3)); }); });
(void)({ const Value t180345 = self; ({ const Value t180346[] = {K2_76504, T6_76505, o_76506}; invoke(t180345, NM(66), SITE(114267), t180346, uint32_t(3)); }); });
return undefined;
}
// function 88057
Value w12654(const Call& c) { (void)c;   const Value K2_78048 = c.fn->held_()[0]; const Value X_78051 = c.fn->held_()[1]; const Value i_78049 = c.fn->held_()[2]; const double dir_78050 = num(c.fn->held_()[3]);  const Value t183885 = listOf(c[0]); Value z_78054 = element(t183885, 0.0); Value h4_78055 = element(t183885, 1.0); 
return listed({z_78054, add(({ const Value t183886 = get(K2_78048, NM(104), SITE(116514)); ({ const Value t183887[] = {f12653(z_78054, i_78049, dir_78050), z_78054}; invoke(t183886, NM(81), SITE(116515), t183887, uint32_t(2)); }); }), h4_78055)});
}
// out4 89063
Value w12769(const Call& c) { (void)c;     Value K2_78517 = c[0]; 
return Value((less(get(get(K2_78517, NM(207), SITE(117155)), NM(577), SITE(117156)), Value((-4.0)), 1) && less(get(get(K2_78517, NM(504), SITE(117157)), NM(542), SITE(117158)), Value(0.3), 0)));
}
// kerbstones 89430
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78741 = c[0]; Value q2_78742 = c[1]; Value T6_78743 = c[2]; 
Value P15_78744 = f419(K2_78741, T6_78743, undefined);
{ double e_78745 = 0.0;
for (; (e_78745 < 12.0); (e_78745 = (e_78745 + 1.0))) {
{
const Value t185383 = listOf(({ const Value t185380 = T6_78743; ({ const Value t185381[] = {({ Value t185382 = get(q2_78742, NM(103), SITE(117428)); add(t185382, Value(((e_78745 - 5.5) * 3.2))); })}; invoke(t185380, NM(81), SITE(117429), t185381, uint32_t(1)); }); })); Value x_78746 = element(t185383, 0.0); Value y_78747 = element(t185383, 1.0); Value Q6_78748 = f419(K2_78741, ({ Obj* t185384 = object(3); copyInto(t185384, T6_78743); t185384->put(NM(7), x_78746); t185384->put(NM(8), y_78747); Value{t185384}; }), undefined); double h4_78749 = (0.75 + (0.2 * num(({ const Value t185385[] = {get(q2_78742, NM(532), SITE(117430)), Value(e_78745)}; call(G.hash_268, undefined, t185385, uint32_t(2)); }))));
(void)({ const Value t185386 = Q6_78748; ({ const Value t185387[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78749 * 0.8))}), listed({Value((-0.1)), Value(h4_78749)}), listed({Value(0.12), Value((h4_78749 * 0.98))}), listed({Value(0.22), Value((h4_78749 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t185386, NM(487), SITE(117431), t185387, uint32_t(2)); }); });
if (less(get(K2_78741, NM(559), SITE(117432)), Value(0.3), 1)) {
(void)({ const Value t185388 = Q6_78748; ({ const Value t185389[] = {Value((-0.2)), Value((h4_78749 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t185388, NM(488), SITE(117433), t185389, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78744; undefined; });
return undefined;
}
// dino 91468
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79729 = c[0]; Value q2_79730 = c[1]; Value T6_79731 = c[2]; 
Value P15_79732 = ({ const Value t188119[] = {K2_79729, q2_79730, T6_79731}; call(G.straight2_2888, undefined, t188119, uint32_t(3)); }); Value g_79733 = ({ const Value t188120 = T6_79731; ({ const Value t188121[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t188120, NM(204), SITE(119132), t188121, uint32_t(1)); }); }); Value d_79734 = ({ const Value t188122 = T6_79731; ({ const Value t188123[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t188122, NM(204), SITE(119133), t188123, uint32_t(1)); }); });
(void)({ const Value t188124 = T6_79731; ({ const Value t188125[] = {get(T6_79731, NM(7), SITE(119134)), get(T6_79731, NM(8), SITE(119135)), Value(5.0)}; invoke(t188124, NM(239), SITE(119136), t188125, uint32_t(3)); }); });
(void)({ const Value t188126 = P15_79732; ({ const Value t188127[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79734}; invoke(t188126, NM(487), SITE(119137), t188127, uint32_t(2)); }); });
(void)({ const Value t188128 = P15_79732; ({ const Value t188129[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79734}; invoke(t188128, NM(487), SITE(119138), t188129, uint32_t(2)); }); });
(void)({ const Value t188130 = P15_79732; ({ const Value t188131[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79733}; invoke(t188130, NM(487), SITE(119139), t188131, uint32_t(2)); }); });
(void)({ const Value t188132 = P15_79732; ({ const Value t188133[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79733}; invoke(t188132, NM(487), SITE(119140), t188133, uint32_t(2)); }); });
(void)({ const Value t188134 = P15_79732; ({ const Value t188135[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79733}; invoke(t188134, NM(487), SITE(119141), t188135, uint32_t(2)); }); });
(void)({ const Value t188136 = P15_79732; ({ const Value t188137[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t188138 = K2_79729; ({ const Value t188139[] = {G.BLACK9_2844, Value(0.9)}; invoke(t188138, NM(479), SITE(119142), t188139, uint32_t(2)); }); })}; invoke(t188136, NM(349), SITE(119143), t188137, uint32_t(4)); }); });
(void)({ const Value t188140 = P15_79732; ({ const Value t188141[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t188142 = K2_79729; ({ const Value t188143[] = {G.BLACK9_2844, Value(0.4)}; invoke(t188142, NM(479), SITE(119144), t188143, uint32_t(2)); }); }), Value(0.9)}; invoke(t188140, NM(210), SITE(119145), t188141, uint32_t(3)); }); });
(void)({ const Value t188144 = P15_79732; ({ const Value t188145[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79734}; invoke(t188144, NM(488), SITE(119146), t188145, uint32_t(5)); }); });
(void)({ const Value t188146 = P15_79732; ({ const Value t188147[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t188148 = T6_79731; ({ const Value t188149[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t188148, NM(204), SITE(119147), t188149, uint32_t(1)); }); })}; invoke(t188146, NM(488), SITE(119148), t188147, uint32_t(5)); }); });
(void)({ const Value t188150 = P15_79732; ({ const Value t188151[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t188152 = K2_79729; ({ const Value t188153[] = {G.BLACK9_2844, Value(0.8)}; invoke(t188152, NM(479), SITE(119149), t188153, uint32_t(2)); }); })}; invoke(t188150, NM(39), SITE(119150), t188151, uint32_t(5)); }); });
(void)({ const Value t188154 = K2_79729; ({ const Value t188155[] = {add(get(q2_79730, NM(103), SITE(119151)), Value(7.6)), Value((num(get(q2_79730, NM(522), SITE(119152))) - 1.0)), ({ Obj* t188156 = object(3); copyInto(t188156, ({ const Value t188157 = K2_79729; ({ const Value t188158[] = {get(q2_79730, NM(532), SITE(119153))}; invoke(t188157, NM(578), SITE(119154), t188158, uint32_t(1)); }); })); t188156->put(NM(361), TX(1417)); t188156->put(NM(370), Value((-1.0))); Value{t188156}; })}; invoke(t188154, NM(579), SITE(119155), t188155, uint32_t(3)); }); });
return undefined;
}
// cutColor 91729
Value w13013(const Call& c) { (void)c;     Value col_79811 = c[0]; 
Value q2_79812 = ({ const Value t188333 = col_79811; ({ const Value t188334[] = {regex(TX(12603), "g")}; invoke(t188333, NM(309), SITE(119268), t188334, uint32_t(1)); }); });
return ({ const Value t188337 = q2_79812; !truthy(t188337) ? t188337 : Value((({ double t188336 = ({ double t188335 = num(element(q2_79812, 0.0)); (t188335 + num(element(q2_79812, 1.0))); }); (t188336 + num(element(q2_79812, 2.0))); }) > 330.0)); });
}
// species 92745
Value w13110(const Call& c) { (void)c;     Value r4_80175 = c[0]; 
return (less(r4_80175, Value(0.7), 0) ? listed({TX(2017), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// ironflower 93907
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80436 = c[0]; Value i_80437 = c[1]; Value T6_80438 = c[2]; 
Value P15_80439 = ({ const Value t189384[] = {K2_80436, T6_80438}; call(G.kit3_3002, undefined, t189384, uint32_t(2)); }); bool k_80440 = less(({ const Value t189385 = T6_80438; ({ const Value t189386[] = {Value(1.0)}; invoke(t189385, NM(61), SITE(119843), t189386, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t189387 = P15_80439; ({ const Value t189388[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t189387, NM(488), SITE(119844), t189388, uint32_t(5)); }); });
(void)({ const Value t189389 = P15_80439; ({ const Value t189390[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t189389, NM(487), SITE(119845), t189390, uint32_t(2)); }); });
if (k_80440) {
{ double e_80441 = 0.0;
for (; (e_80441 < 7.0); (e_80441 = (e_80441 + 1.0))) {
{
double a2_80442 = ((M_PI * (e_80441 + 0.5)) / 7.0); double u_80443 = std::cos(a2_80442); double v_80444 = std::sin(a2_80442); Value q2_80445 = ({ Value t189392 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t189392, Jmod(e_80441, 3.0)); });
(void)({ const Value t189393 = P15_80439; ({ const Value t189394[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80443 * 3.4) - (v_80444 * 1.3))), Value(((13.0 + (v_80444 * 3.4)) + (u_80443 * 1.3)))}), listed({Value((u_80443 * 8.0)), Value((13.0 + (v_80444 * 7.4)))}), listed({Value(((u_80443 * 3.4) + (v_80444 * 1.3))), Value(((13.0 + (v_80444 * 3.4)) - (u_80443 * 1.3)))})}), q2_80445}; invoke(t189393, NM(487), SITE(119846), t189394, uint32_t(2)); }); });
}
} }
} else {
for (Walk t189395(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t189395.next();) { const Value t189396 = listOf(t189395.now()); Value a2_80446 = element(t189396, 0.0); Value b_80447 = element(t189396, 1.0); Value h4_80448 = element(t189396, 2.0); Value q2_80449 = element(t189396, 3.0);
{
(void)({ const Value t189397 = P15_80439; ({ const Value t189398[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80446, b_80447})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80439, NM(302), SITE(119847))))))}; invoke(t189397, NM(210), SITE(119848), t189398, uint32_t(3)); }); });
(void)({ const Value t189399 = P15_80439; ({ const Value t189400[] = {a2_80446, b_80447, h4_80448, q2_80449}; invoke(t189399, NM(349), SITE(119849), t189400, uint32_t(4)); }); });
(void)({ const Value t189401 = P15_80439; ({ const Value t189402[] = {listed({listed({a2_80446, Value((num(b_80447) - (num(h4_80448) * 0.96)))}), listed({add(a2_80446, Value((num(h4_80448) * 0.9))), Value((num(b_80447) - (num(h4_80448) * 0.3)))}), listed({add(a2_80446, Value((num(h4_80448) * 0.7))), add(b_80447, Value((num(h4_80448) * 0.6)))}), listed({add(a2_80446, Value((num(h4_80448) * 0.2))), add(b_80447, Value((num(h4_80448) * 0.2)))})}), Value(0.16)}; invoke(t189401, NM(215), SITE(119850), t189402, uint32_t(2)); }); });
}
}
}
(void)({ const Value t189403[] = {K2_80436, i_80437, Value((num(get(i_80437, NM(522), SITE(119851))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t189404 = G.PAINT_3012; element(t189404, Jmod(num(get(i_80437, NM(516), SITE(119852))), 7.0)); })})})}; call(G.cars2_3009, undefined, t189403, uint32_t(4)); });
(void)({ const Value t189405[] = {K2_80436, i_80437, Value((num(get(i_80437, NM(522), SITE(119853))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1417), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189405, uint32_t(4)); });
return undefined;
}
// function 94087
Value w13196(const Call& c) { (void)c;     Value a2_80559 = c[0]; Value b_80560 = c[1]; 
return Value(({ Value t189730 = element(b_80560, 1.0); (num(t189730) - num(element(a2_80559, 1.0))); }));
}
// volcano 94254
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80666 = c[0]; Value i_80667 = c[1]; Value T6_80668 = c[2]; 
Value P15_80669 = ({ const Value t190003[] = {K2_80666, T6_80668}; call(G.kit3_3002, undefined, t190003, uint32_t(2)); }); Value d_80670 = get(get(K2_80666, NM(207), SITE(120199)), NM(65), SITE(120200)); double u_80671 = Jmod((num(get(K2_80666, NM(507), SITE(120201))) / 46.0), 1.0); double fire4_80672 = ({ double t190007 = ({ Value t190006 = ({ const Value t190004[] = {Value(u_80671), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t190004, uint32_t(3)); }); (num(t190006) * (1.0 - num(({ const Value t190005[] = {Value(u_80671), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t190005, uint32_t(3)); })))); }); (t190007 * (0.35 + (0.65 * num(d_80670)))); });
(void)({ const Value t190008 = P15_80669; ({ const Value t190009[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t190008, NM(487), SITE(120202), t190009, uint32_t(2)); }); });
(void)({ const Value t190010 = P15_80669; ({ const Value t190011[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t190010, NM(215), SITE(120203), t190011, uint32_t(2)); }); });
for (Walk t190012(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t190012.next();) { const Value t190013 = listOf(t190012.now()); Value a2_80673 = element(t190013, 0.0); Value b_80674 = element(t190013, 1.0);
(void)({ const Value t190014 = P15_80669; ({ const Value t190015[] = {listed({listed({listed({a2_80673, b_80674}), listed({Value((num(a2_80673) - 0.6)), Value((num(b_80674) * 0.5))}), listed({Value((num(a2_80673) - 1.6)), Value(0.6)})})}), ({ const Value t190016 = K2_80666; ({ const Value t190017[] = {({ const Value t190018 = K2_80666; ({ const Value t190019[] = {({ const Value t190020 = K2_80666; ({ const Value t190021[] = {get(get(K2_80666, NM(207), SITE(120204)), NM(104), SITE(120205)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80666, NM(207), SITE(120206)), NM(502), SITE(120207))))))}; invoke(t190020, NM(480), SITE(120208), t190021, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80672)}; invoke(t190018, NM(480), SITE(120209), t190019, uint32_t(3)); }); }), Value(0.8)}; invoke(t190016, NM(479), SITE(120210), t190017, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80669, NM(302), SITE(120211))))))}; invoke(t190014, NM(210), SITE(120212), t190015, uint32_t(3)); }); });
}
if ((fire4_80672 > 0.02)) {
{
{ double e_80675 = 0.0;
for (; (e_80675 < 9.0); (e_80675 = (e_80675 + 1.0))) {
{
Value v_80676 = ({ Value t190023 = get(K2_80666, NM(507), SITE(120213)); f379(t190023, 0.7, e_80675, Value(9.0), undefined); });
(void)({ Value t190033 = get(K2_80666, NM(186), SITE(120214)); Value t190034 = ({ const Value t190024 = P15_80669; ({ const Value t190025[] = {Value(({ double t190027 = ((num(({ const Value t190026[] = {Value(e_80675), Value(3.0)}; call(G.hash_268, undefined, t190026, uint32_t(2)); })) - 0.5) * 5.0); (t190027 * num(add(Value(1.0), v_80676))); }))}; invoke(t190024, NM(481), SITE(120215), t190025, uint32_t(1)); }); }); Value t190035 = ({ const Value t190028 = P15_80669; ({ const Value t190029[] = {Value((13.6 + (num(v_80676) * 11.0)))}; invoke(t190028, NM(485), SITE(120216), t190029, uint32_t(1)); }); }); double t190036 = ({ double t190030 = (1.5 + (2.0 * num(v_80676))); (t190030 * num(get(P15_80669, NM(302), SITE(120217)))); }); Value t190037 = ({ const Value t190031 = K2_80666; ({ const Value t190032[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80676}; invoke(t190031, NM(480), SITE(120218), t190032, uint32_t(3)); }); }); double t190038 = ((0.5 * fire4_80672) * (1.0 - num(v_80676))); f417(t190033, t190034, t190035, t190036, t190037, Value(t190038), Value(e_80675)); });
}
} }
(void)({ const Value t190039 = P15_80669; ({ const Value t190040[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80672))}; invoke(t190039, NM(498), SITE(120219), t190040, uint32_t(5)); }); });
}
}
for (Walk t190041(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t190041.next();) { Value a2_80677 = t190041.now();
(void)({ const Value t190042[] = {P15_80669, a2_80677, Value((-0.5)), Value((9.0 + double(i32(num(a2_80677)) & i32(3.0)))), Value(double(i32(num(a2_80677)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190042, uint32_t(5)); });
}
(void)({ const Value t190043 = P15_80669; ({ const Value t190044[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t190043, NM(488), SITE(120220), t190044, uint32_t(5)); }); });
(void)({ const Value t190045[] = {K2_80666, i_80667, Value((num(get(i_80667, NM(522), SITE(120221))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-10.0)), made(SHAPE(1574), {Value(1.0), TX(1417)})}), listed({Value(9.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_3008, undefined, t190045, uint32_t(4)); });
return undefined;
}
// function 95194
Value w13298(const Call& c) { (void)c;   const double a2_81216 = num(c.fn->held_()[0]);  Value __81217 = c[0]; Value e_81218 = c[1]; 
return listed({listed({Value((a2_81216 + (num(e_81218) * 4.86))), Value(0.0)}), listed({Value((a2_81216 + (num(e_81218) * 4.86))), Value(4.4)})});
}
// milepin 95406
Value w13332(const Call& c) { (void)c;     Value K2_81393 = c[0]; Value q2_81394 = c[1]; Value T6_81395 = c[2]; 
Value P15_81396 = f419(K2_81393, T6_81395, undefined);
(void)({ const Value t192033 = P15_81396; ({ const Value t192034[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_81396, NM(190), SITE(121465)), Value(1.2)}; invoke(t192033, NM(210), SITE(121466), t192034, uint32_t(3)); }); });
(void)({ const Value t192035 = P15_81396; ({ const Value t192036[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t192035, NM(488), SITE(121467), t192036, uint32_t(5)); }); });
(void)({ const Value t192037 = P15_81396; ({ const Value t192038[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_81394, NM(532), SITE(121468)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t192037, NM(39), SITE(121469), t192038, uint32_t(5)); }); });
for (Walk t192039(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t192039.next();) { Value a2_81397 = t192039.now();
(void)({ const Value t192040 = P15_81396; ({ const Value t192041[] = {listed({listed({Value((num(a2_81397) - 0.25)), Value(0.0)}), listed({a2_81397, Value(0.8)}), listed({add(a2_81397, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t192040, NM(487), SITE(121470), t192041, uint32_t(2)); }); });
}
return undefined;
}
// petroglyphs 95526
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81462 = c[0]; Value q2_81463 = c[1]; Value T6_81464 = c[2]; 
Value P15_81465 = f419(K2_81462, T6_81464, undefined);
(void)({ const Value t192204 = P15_81465; ({ const Value t192205[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t192204, NM(487), SITE(121589), t192205, uint32_t(2)); }); });
Value c2_81466 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81467 = Jmax(1.0, (0.09 * num(get(T6_81464, NM(302), SITE(121590)))));
(void)({ const Value t192206 = P15_81465; ({ const Value t192207[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81466, Value(w_81467)}; invoke(t192206, NM(210), SITE(121591), t192207, uint32_t(3)); }); });
Value s2_81468 = Value(array());
{ double e_81469 = 0.0;
for (; (e_81469 < 18.0); (e_81469 = (e_81469 + 1.0))) {
(void)({ const Value t192209 = s2_81468; ({ const Value t192210[] = {listed({Value((0.1 + (({ double t192211 = std::cos((e_81469 * 0.62)); (t192211 * e_81469); }) * 0.035))), Value((2.1 + (({ double t192212 = std::sin((e_81469 * 0.62)); (t192212 * e_81469); }) * 0.035)))})}; invoke(t192209, NM(2), SITE(121592), t192210, uint32_t(1)); }); });
} }
(void)({ const Value t192213 = P15_81465; ({ const Value t192214[] = {listed({s2_81468}), c2_81466, Value(w_81467)}; invoke(t192213, NM(210), SITE(121593), t192214, uint32_t(3)); }); });
if (truthy(({ const Value t192215[] = {K2_81462}; call(G.out5_3025, undefined, t192215, uint32_t(1)); }))) {
(void)({ const Value t192216[] = {K2_81462, q2_81463, Value((-5.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192216, uint32_t(4)); });
}
return undefined;
}
// function 95541
Value w13346(const Call& c) { (void)c;     Value a2_81474 = c[0]; 
return listed({listed({a2_81474, Value(0.3)}), listed({a2_81474, Value(2.2)})});
}
// function 96930
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value u_82349 = c[0]; 
double a2_82350 = ((num(u_82349) * G.TAU7_1029) + 0.1); double r4_82351 = (truthy(double(i32(Jround((num(u_82349) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_82350) * r4_82351))), Value((17.4 + (std::sin(a2_82350) * r4_82351)))});
}
// plain4 97401
Value w13524(const Call& c) { (void)c;     const Value t194926 = c[0]; needObject(t194926); Value t194927 = get(t194926, NM(450), SITE(123276)); if (t194927.undef()) t194927 = Value(420.0); Value near14_82509 = t194927; Value t194928 = get(t194926, NM(57), SITE(123277)); if (t194928.undef()) t194928 = Value(1000.0); Value far8_82510 = t194928; Value t194929 = get(t194926, NM(1799), SITE(123278)); if (t194929.undef()) t194929 = Value(0.016); Value fan2_82511 = t194929; Value t194930 = get(t194926, NM(4), SITE(123279)); if (t194930.undef()) t194930 = Value(9000.0); Value w_82512 = t194930; Value t194931 = get(t194926, NM(92), SITE(123280)); if (t194931.undef()) t194931 = Value(1.0); Value rough_82513 = t194931; Value t194932 = get(t194926, NM(271), SITE(123281)); if (t194932.undef()) t194932 = Value(0.0); Value side8_82514 = t194932; Value t194933 = get(t194926, NM(3324), SITE(123282)); if (t194933.undef()) t194933 = Value(0.0); Value crag2_82515 = t194933; 
return Value(function(w13525, "", 5, {side8_82514, rough_82513, fan2_82511, crag2_82515, near14_82509, far8_82510, w_82512}, 2));
}
// species 97737
Value w13534(const Call& c) { (void)c;     Value r4_82543 = c[0]; 
return (less(r4_82543, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82543, Value(0.82), 0) ? listed({TX(2569), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// ostriches 98413
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83005 = c[0]; Value q2_83006 = c[1]; Value T6_83007 = c[2]; 
if ((less(({ const Value t195521 = T6_83007; ({ const Value t195522[] = {Value(2.0)}; invoke(t195521, NM(61), SITE(123473), t195522, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_83005, NM(207), SITE(123474)), NM(502), SITE(123475)), Value(0.3), 1))) {
{
const Value t195526 = listOf(({ Value t195524 = listed({TX(1335), TX(13033), TX(13033)}); Value t195525 = ({ const Value t195523[] = {T6_83007, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195523, uint32_t(4)); }); f3006(K2_83005, q2_83006, T6_83007, t195524, t195525, 4.0, 9.0, 190.0, made(SHAPE(282), {Value(1.0)})); })); Value X_83008 = element(t195526, 0.0); Value dir_83009 = element(t195526, 1.0);
if (less(get(get(K2_83005, NM(504), SITE(123476)), NM(729), SITE(123477)), Value(0.2), 0)) {
(void)({ const Value t195527 = K2_83005; ({ const Value t195528[] = {Value((num(X_83008) - (num(dir_83009) * 1.0))), Value(function(w13644, "", 1, {q2_83006, K2_83005}, 2)), get(q2_83006, NM(522), SITE(123478)), dir_83009, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t195527, NM(915), SITE(123479), t195528, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t195530 = listed({TX(1335), TX(13033)}); f3004(K2_83005, q2_83006, T6_83007, t195530, ({ const Value t195529[] = {T6_83007, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195529, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// nestpole 98862
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83368 = c[0]; Value q2_83369 = c[1]; Value T6_83370 = c[2]; 
Value P15_83371 = ({ const Value t196587[] = {K2_83368, q2_83369, T6_83370}; call(G.straight3_3121, undefined, t196587, uint32_t(3)); }); Value wood5_83372 = ({ const Value t196588 = T6_83370; ({ const Value t196589[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t196588, NM(204), SITE(124130), t196589, uint32_t(1)); }); });
(void)({ const Value t196590 = P15_83371; ({ const Value t196591[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_83372, Value(Jmax(1.8, (0.18 * num(get(P15_83371, NM(302), SITE(124131))))))}; invoke(t196590, NM(210), SITE(124132), t196591, uint32_t(3)); }); });
(void)({ Value t196592 = get(T6_83370, NM(204), SITE(124133)); f3013(K2_83368, P15_83371, t196592, 0.0, 4.2, 1.5, 1.3, get(q2_83369, NM(532), SITE(124134))); });
return undefined;
}
// g 99408
Value f13781(Value z_83725, Value PY_83721, Value y_83722) { 
return ({ const Value t197695[] = {y_83722, z_83725}; call(PY_83721, undefined, t197695, uint32_t(2)); });
}
// mat5 100141
Value f13817(Value q2_83974, Value K2_83960, Value T6_83963) { 
return ({ const Value t198545 = K2_83960; ({ const Value t198546[] = {({ const Value t198547 = T6_83963; ({ const Value t198548[] = {q2_83974}; invoke(t198547, NM(892), SITE(125470), t198548, uint32_t(1)); }); })}; invoke(t198545, NM(479), SITE(125471), t198546, uint32_t(1)); }); });
}
// function 100245
Value w13840(const Call& c) { (void)c;   const Value K3_84055 = c.fn->held_()[0]; const Value X_84052 = c.fn->held_()[1]; const Value z_84053 = c.fn->held_()[2]; const Value o_84054 = c.fn->held_()[3];   
return ({ const Value t198703 = K3_84055; ({ const Value t198704[] = {X_84052, z_84053, o_84054}; invoke(t198703, NM(579), SITE(125594), t198704, uint32_t(3)); }); });
}
// P26 100894
Value w13920(const Call& c) { (void)c;     Value t_84305 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_84305 : ({ const Value t199502[] = {t_84305}; construct(global(NM(274), SITE(126050)), t199502, uint32_t(1)); }));
}
// fern 101188
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84567 = c[0]; 
Value m3_84568 = Value(array());
{ double i_84569 = 0.0;
for (; (i_84569 < 9.0); (i_84569 = (i_84569 + 1.0))) {
{
Value a2_84570 = ({ Value t199915 = ({ const Value t199913[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84569 / 8.0))}; call(G.mix3_265, undefined, t199913, uint32_t(3)); }); add(t199915, Value((0.1 * (num(({ const Value t199914[] = {s2_84567, Value(i_84569)}; call(G.hash_268, undefined, t199914, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199916 = m3_84568; ({ const Value t199917[] = {({ const Value t199918[] = {Value(0.0), Value(0.04), a2_84570, Value((0.72 + (0.3 * num(({ const Value t199919[] = {s2_84567, Value(i_84569), Value(2.0)}; call(G.hash_268, undefined, t199919, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84570)))) + 0.04)), Value(0.1)}; call(G.frond_3212, undefined, t199918, uint32_t(6)); })}; invoke(t199916, NM(2), SITE(126226), t199917, uint32_t(1)); }); });
}
} }
return ({ const Value t199920[] = {m3_84568}; call(G.many3_3207, undefined, t199920, uint32_t(1)); });
}
// level 102028
Value w14013(const Call& c) { (void)c;     Value K2_84742 = c[0]; 
return ({ const Value t200243 = ({ Value t200235; t200235 = ({ const Value t200242 = get((less(({ Value t200239; t200239 = ({ const Value t200241 = get(({ Value t200240 = get(K2_84742, NM(619), SITE(126407)); element(t200240, get(K2_84742, NM(620), SITE(126408))); }), NM(676), SITE(126409)); if (t200241.none()) goto L200238; get(t200241, NM(677), SITE(126410)); }); L200238: t200239; }), Value(1.0), 1) ? ({ Value t200236 = get(K2_84742, NM(619), SITE(126403)); element(t200236, get(K2_84742, NM(620), SITE(126404))); }) : ({ Value t200237 = get(K2_84742, NM(619), SITE(126405)); element(t200237, get(K2_84742, NM(622), SITE(126406))); })), NM(676), SITE(126411)); if (t200242.none()) goto L200234; get(t200242, NM(677), SITE(126412)); }); L200234: t200235; }); truthy(t200243) ? t200243 : Value(3.0); });
}
// function 102411
Value w14039(const Call& c) { (void)c;     Value q2_85042 = c[0]; 
return Value((truthy(({ const Value t201204 = get(q2_85042, NM(342), SITE(127023)); truthy(t201204) ? t201204 : get(q2_85042, NM(674), SITE(127024)); })) ? 1.0 : 0.0));
}
// kite 102977
Value w14084(const Call& c) { (void)c;     Value K2_85467 = c[0]; Value q2_85468 = c[1]; Value T6_85469 = c[2]; 
const Value t202453 = T6_85469; needObject(t202453); Value m3_85470 = get(t202453, NM(302), SITE(127843)); const Value t202454 = K2_85467; needObject(t202454); Value c2_85471 = get(t202454, NM(186), SITE(127844)); Value time_85472 = get(t202454, NM(507), SITE(127845)); Value x12_85473 = ({ Value t202455 = get(T6_85469, NM(7), SITE(127846)); add(t202455, Value(((9.0 + (1.5 * std::sin((num(time_85472) * 0.31)))) * num(m3_85470)))); }); double y12_85474 = ({ Value t202457 = add(get(get(K2_85467, NM(488), SITE(127847)), NM(8), SITE(127848)), Value(96.0)); Jmax(num(t202457), ({ Value t202456 = get(T6_85469, NM(8), SITE(127849)); (num(t202456) - ((17.0 + (1.2 * std::sin((num(time_85472) * 0.47)))) * num(m3_85470))); })); }); double a2_85475 = ((-0.3) + (0.16 * std::sin((num(time_85472) * 0.8)))); double s2_85476 = Jmax((1.5 * num(m3_85470)), 7.0);
for (Walk t202458(listed({Value(0.0), Value(1.0)})); t202458.next();) { Value e_85477 = t202458.now();
(void)({ const Value t202459 = K2_85467; ({ const Value t202460[] = {({ Value t202461 = get(q2_85468, NM(103), SITE(127850)); add(t202461, Value((num(e_85477) * 0.9))); }), get(q2_85468, NM(522), SITE(127851)), ({ Obj* t202462 = object(4); copyInto(t202462, ({ const Value t202463 = K2_85467; ({ const Value t202464[] = {add(get(q2_85468, NM(532), SITE(127852)), e_85477)}; invoke(t202463, NM(578), SITE(127853), t202464, uint32_t(1)); }); })); t202462->put(NM(152), Value(0.7)); t202462->put(NM(361), (truthy(e_85477) ? TX(1417) : TX(509))); t202462->put(NM(370), Value(1.0)); Value{t202462}; })}; invoke(t202459, NM(579), SITE(127854), t202460, uint32_t(3)); }); });
}
(void)({ const Value t202465 = c2_85471; invoke(t202465, NM(119), SITE(127855), nullptr, uint32_t(0)); });
(void)({ const Value t202466 = c2_85471; ({ const Value t202467[] = {({ Value t202468 = get(T6_85469, NM(7), SITE(127856)); add(t202468, Value((0.3 * num(m3_85470)))); }), Value(({ Value t202469 = get(T6_85469, NM(8), SITE(127857)); (num(t202469) - (0.8 * num(m3_85470))); }))}; invoke(t202466, NM(326), SITE(127858), t202467, uint32_t(2)); }); });
(void)({ const Value t202470 = c2_85471; ({ const Value t202471[] = {Value(({ double t202472 = (num(add(get(T6_85469, NM(7), SITE(127859)), x12_85473)) / 2.0); (t202472 + (2.0 * num(m3_85470))); })), Value(({ double t202473 = (num(add(get(T6_85469, NM(8), SITE(127860)), Value(y12_85474))) / 2.0); (t202473 + (3.0 * num(m3_85470))); })), x12_85473, Value(y12_85474)}; invoke(t202470, NM(327), SITE(127861), t202471, uint32_t(4)); }); });
(void)({ const Value t202476 = ({ const Value t202474 = K2_85467; ({ const Value t202475[] = {get(get(K2_85467, NM(207), SITE(127862)), NM(49), SITE(127863)), Value(0.4)}; invoke(t202474, NM(479), SITE(127864), t202475, uint32_t(2)); }); }); set(c2_85471, NM(289), t202476, SITE(127865)); t202476; });
(void)({ const double t202477 = 0.7; set(c2_85471, NM(290), Value(t202477), SITE(127866)); t202477; });
(void)({ const Value t202478 = c2_85471; invoke(t202478, NM(291), SITE(127867), nullptr, uint32_t(0)); });
(void)({ const Value t202479 = c2_85471; invoke(t202479, NM(35), SITE(127868), nullptr, uint32_t(0)); });
(void)({ const Value t202480 = c2_85471; ({ const Value t202481[] = {x12_85473, Value(y12_85474)}; invoke(t202480, NM(187), SITE(127869), t202481, uint32_t(2)); }); });
(void)({ const Value t202482 = c2_85471; ({ const Value t202483[] = {Value(a2_85475)}; invoke(t202482, NM(279), SITE(127870), t202483, uint32_t(1)); }); });
(void)({ const Value t202484 = c2_85471; invoke(t202484, NM(119), SITE(127871), nullptr, uint32_t(0)); });
(void)({ const Value t202485 = c2_85471; ({ const Value t202486[] = {Value(0.0), Value((-s2_85476))}; invoke(t202485, NM(326), SITE(127872), t202486, uint32_t(2)); }); });
(void)({ const Value t202487 = c2_85471; ({ const Value t202488[] = {Value((s2_85476 * 1.5)), Value(((-s2_85476) * 0.3)), Value((s2_85476 * 1.2)), Value((s2_85476 * 0.5))}; invoke(t202487, NM(327), SITE(127873), t202488, uint32_t(4)); }); });
(void)({ const Value t202489 = c2_85471; ({ const Value t202490[] = {Value((s2_85476 * 0.4)), Value((s2_85476 * 0.1)), Value(0.0), Value((s2_85476 * 0.7))}; invoke(t202489, NM(327), SITE(127874), t202490, uint32_t(4)); }); });
(void)({ const Value t202491 = c2_85471; ({ const Value t202492[] = {Value(((-s2_85476) * 0.4)), Value((s2_85476 * 0.1)), Value(((-s2_85476) * 1.2)), Value((s2_85476 * 0.5))}; invoke(t202491, NM(327), SITE(127875), t202492, uint32_t(4)); }); });
(void)({ const Value t202493 = c2_85471; ({ const Value t202494[] = {Value(((-s2_85476) * 1.5)), Value(((-s2_85476) * 0.3)), Value(0.0), Value((-s2_85476))}; invoke(t202493, NM(327), SITE(127876), t202494, uint32_t(4)); }); });
(void)({ const Value t202502 = ({ const Value t202495 = K2_85467; ({ const Value t202496[] = {({ const Value t202497 = get(K2_85467, NM(207), SITE(127877)); ({ const Value t202498[] = {({ Value t202501 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t202501, double(i32((num(({ const Value t202499 = T6_85469; ({ const Value t202500[] = {Value(3.0)}; invoke(t202499, NM(61), SITE(127878), t202500, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t202497, NM(193), SITE(127879), t202498, uint32_t(1)); }); }), Value(0.95)}; invoke(t202495, NM(479), SITE(127880), t202496, uint32_t(2)); }); }); set(c2_85471, NM(27), t202502, SITE(127881)); t202502; });
(void)({ const Value t202503 = c2_85471; invoke(t202503, NM(204), SITE(127882), nullptr, uint32_t(0)); });
(void)({ const Value t202506 = ({ const Value t202504 = K2_85467; ({ const Value t202505[] = {get(K2_85467, NM(49), SITE(127883)), Value(0.7)}; invoke(t202504, NM(479), SITE(127884), t202505, uint32_t(2)); }); }); set(c2_85471, NM(289), t202506, SITE(127885)); t202506; });
(void)({ const Value t202507 = c2_85471; invoke(t202507, NM(291), SITE(127886), nullptr, uint32_t(0)); });
(void)({ const Value t202508 = c2_85471; invoke(t202508, NM(119), SITE(127887), nullptr, uint32_t(0)); });
(void)({ const Value t202509 = c2_85471; ({ const Value t202510[] = {Value(0.0), Value((s2_85476 * 0.7))}; invoke(t202509, NM(326), SITE(127888), t202510, uint32_t(2)); }); });
{ double e_85478 = 1.0;
for (; (e_85478 < 9.0); (e_85478 = (e_85478 + 1.0))) {
(void)({ const Value t202512 = c2_85471; ({ const Value t202513[] = {Value(((std::sin(({ double t202514 = (num(time_85472) * 3.0); (t202514 + e_85478); })) * s2_85476) * 0.14)), Value((s2_85476 * (0.7 + (e_85478 * 0.3))))}; invoke(t202512, NM(276), SITE(127889), t202513, uint32_t(2)); }); });
} }
(void)({ const Value t202515 = c2_85471; invoke(t202515, NM(291), SITE(127890), nullptr, uint32_t(0)); });
(void)({ const Value t202516 = c2_85471; invoke(t202516, NM(40), SITE(127891), nullptr, uint32_t(0)); });
return undefined;
}
// function 104818
Value w14189(const Call& c) { (void)c;     Value e_86226 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_86226) * 0.64))), Value((num(e_86226) * 0.48))}), listed({Value((-19.6)), Value((num(e_86226) * 0.48))})});
}
// band7 105792
Value f14259(Value j_86762, Value raw_86756) { Globals& G = *now_; 
return ({ const Value t206016 = G.LOTS2_3335; ({ const Value t206017[] = {Value(function(w14260, "", 1, {raw_86756, j_86762}, 2))}; invoke(t206016, NM(686), SITE(130056), t206017, uint32_t(1)); }); });
}
// viewstalls 106137
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86926 = c[0]; Value i_86927 = c[1]; Value T6_86928 = c[2]; 
const Value t206530 = T6_86928; needObject(t206530); Value r4_86929 = get(t206530, NM(61), SITE(130357)); Value P15_86930 = ({ const Value t206531[] = {K2_86926, T6_86928, ({ const Value t206532[] = {T6_86928}; call(G.flip2_3317, undefined, t206532, uint32_t(1)); })}; call(G.P02_3314, undefined, t206531, uint32_t(3)); }); Value wood5_86931 = ({ const Value t206533 = T6_86928; ({ const Value t206534[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t206533, NM(484), SITE(130358), t206534, uint32_t(1)); }); });
{ double e_86932 = 0.0;
for (; (e_86932 < 4.0); (e_86932 = (e_86932 + 1.0))) {
{
double a2_86933 = ((-20.0) + (e_86932 * 7.0)); Value q2_86934 = ({ const Value t206536 = T6_86928; ({ const Value t206537[] = {({ Value t206539 = G.STRONG_3112; element(t206539, Jmod(num(({ double t206538 = (e_86932 * 2.0); add(Value(t206538), get(i_86927, NM(516), SITE(130359))); })), 9.0)); })}; invoke(t206536, NM(484), SITE(130360), t206537, uint32_t(1)); }); });
(void)({ const Value t206540 = P15_86930; ({ const Value t206541[] = {listed({listed({listed({Value(a2_86933), Value(0.0)}), listed({Value(a2_86933), Value(2.7)})}), listed({listed({Value((a2_86933 + 5.4)), Value(0.0)}), listed({Value((a2_86933 + 5.4)), Value(2.5)})})}), wood5_86931, Value(Jmax(1.1, (0.14 * num(get(T6_86928, NM(302), SITE(130361))))))}; invoke(t206540, NM(210), SITE(130362), t206541, uint32_t(3)); }); });
(void)({ const Value t206542 = P15_86930; ({ const Value t206543[] = {listed({listed({Value((a2_86933 - 0.5)), Value(2.6)}), listed({Value((a2_86933 - 0.1)), Value(3.1)}), listed({Value((a2_86933 + 5.6)), Value(2.9)}), listed({Value((a2_86933 + 6.0)), Value(2.4)})}), ({ const Value t206544 = T6_86928; ({ const Value t206545[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t206544, NM(484), SITE(130363), t206545, uint32_t(1)); }); })}; invoke(t206542, NM(487), SITE(130364), t206543, uint32_t(2)); }); });
{ double k_86935 = 0.0;
for (; (k_86935 < 5.0); (k_86935 = (k_86935 + 1.0))) {
(void)({ const Value t206547 = P15_86930; ({ const Value t206548[] = {Value(((a2_86933 + 0.3) + k_86935)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t206549 = T6_86928; ({ const Value t206550[] = {({ Value t206553 = G.STRONG_3112; element(t206553, Jmod(num(({ double t206552 = ({ double t206551 = e_86932; (t206551 + k_86935); }); add(Value(t206552), get(i_86927, NM(516), SITE(130365))); })), 9.0)); })}; invoke(t206549, NM(484), SITE(130366), t206550, uint32_t(1)); }); }), Value(less(get(T6_86928, NM(302), SITE(130367)), Value(4.0), 1))}; invoke(t206547, NM(488), SITE(130368), t206548, uint32_t(6)); }); });
} }
(void)({ const Value t206554 = P15_86930; ({ const Value t206555[] = {Value((a2_86933 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86931}; invoke(t206554, NM(488), SITE(130369), t206555, uint32_t(5)); }); });
{ double k_86936 = 0.0;
for (; (k_86936 < 6.0); (k_86936 = (k_86936 + 1.0))) {
(void)({ const Value t206557 = P15_86930; ({ const Value t206558[] = {listed({listed({Value(((a2_86933 + 0.4) + (k_86936 * 0.8))), Value(0.9)}), listed({Value(((a2_86933 + 0.5) + (k_86936 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t206559[] = {Value(({ double t206560 = k_86936; (t206560 + (e_86932 * 7.0)); }))}; call(r4_86929, undefined, t206559, uint32_t(1)); })))))}), listed({Value(((a2_86933 + 0.8) + (k_86936 * 0.8))), Value(0.9)})}), ({ const Value t206561 = T6_86928; ({ const Value t206562[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206561, NM(484), SITE(130370), t206562, uint32_t(1)); }); }), Value(false)}; invoke(t206557, NM(487), SITE(130371), t206558, uint32_t(3)); }); });
} }
if (less(({ const Value t206563[] = {K2_86926, ({ Value t206564 = get(i_86927, NM(516), SITE(130372)); add(t206564, Value(e_86932)); })}; call(G.day10_3104, undefined, t206563, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t206565 = K2_86926; ({ const Value t206566[] = {({ Value t206567 = get(i_86927, NM(103), SITE(130373)); add(t206567, Value((num(get(P15_86930, NM(370), SITE(130374))) * (a2_86933 + 2.6)))); }), Value((num(get(i_86927, NM(522), SITE(130375))) - 0.8)), ({ Obj* t206568 = object(3); copyInto(t206568, ({ const Value t206569 = K2_86926; ({ const Value t206570[] = {({ Value t206571 = get(i_86927, NM(516), SITE(130376)); add(t206571, Value(e_86932)); })}; invoke(t206569, NM(578), SITE(130377), t206570, uint32_t(1)); }); })); t206568->put(NM(361), (truthy(double(i32(e_86932) & i32(1.0))) ? TX(1417) : TX(509))); t206568->put(NM(370), Value((truthy(double(i32(e_86932) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206568}; })}; invoke(t206565, NM(579), SITE(130378), t206566, uint32_t(3)); }); });
}
(void)({ q2_86934; undefined; });
}
} }
(void)({ const Value t206572 = P15_86930; ({ const Value t206573[] = {({ Arr* t206574 = array(3); t206574->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t206574->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t206574, ({ const Value t206575 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t206576[] = {Value(function(w14284, "", 1, {}, 2))}; invoke(t206575, NM(16), SITE(130379), t206576, uint32_t(1)); }); })); Value{t206574}; }), ({ const Value t206577 = T6_86928; ({ const Value t206578[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t206577, NM(484), SITE(130380), t206578, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86928, NM(302), SITE(130381))))))}; invoke(t206572, NM(210), SITE(130382), t206573, uint32_t(3)); }); });
(void)({ const Value t206579 = P15_86930; ({ const Value t206580[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t206581 = T6_86928; ({ const Value t206582[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t206581, NM(484), SITE(130383), t206582, uint32_t(1)); }); })}; invoke(t206579, NM(488), SITE(130384), t206580, uint32_t(5)); }); });
(void)({ const Value t206583 = P15_86930; ({ const Value t206584[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t206585 = K2_86926; ({ const Value t206586[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t206585, NM(479), SITE(130385), t206586, uint32_t(2)); }); })}; invoke(t206583, NM(39), SITE(130386), t206584, uint32_t(5)); }); });
(void)({ const Value t206587 = P15_86930; ({ const Value t206588[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86931, Value(1.4)}; invoke(t206587, NM(210), SITE(130387), t206588, uint32_t(3)); }); });
if (less(({ const Value t206589[] = {K2_86926, get(i_86927, NM(516), SITE(130388))}; call(G.day10_3104, undefined, t206589, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206590 = K2_86926; ({ const Value t206591[] = {({ Value t206592 = get(i_86927, NM(103), SITE(130389)); add(t206592, Value((num(get(P15_86930, NM(370), SITE(130390))) * 12.0))); }), Value((num(get(i_86927, NM(522), SITE(130391))) - 0.6)), ({ Obj* t206593 = object(3); copyInto(t206593, ({ const Value t206594 = K2_86926; ({ const Value t206595[] = {add(get(i_86927, NM(516), SITE(130392)), Value(11.0))}; invoke(t206594, NM(578), SITE(130393), t206595, uint32_t(1)); }); })); t206593->put(NM(84), TX(1079)); t206593->put(NM(370), get(P15_86930, NM(370), SITE(130394))); Value{t206593}; })}; invoke(t206590, NM(579), SITE(130395), t206591, uint32_t(3)); }); });
(void)({ const Value t206596 = K2_86926; ({ const Value t206597[] = {({ Value t206598 = get(i_86927, NM(103), SITE(130396)); add(t206598, Value((num(get(P15_86930, NM(370), SITE(130397))) * 13.4))); }), Value((num(get(i_86927, NM(522), SITE(130398))) - 0.6)), ({ Obj* t206599 = object(2); copyInto(t206599, ({ const Value t206600 = K2_86926; ({ const Value t206601[] = {add(get(i_86927, NM(516), SITE(130399)), Value(12.0))}; invoke(t206600, NM(578), SITE(130400), t206601, uint32_t(1)); }); })); t206599->put(NM(370), get(P15_86930, NM(370), SITE(130401))); Value{t206599}; })}; invoke(t206596, NM(579), SITE(130402), t206597, uint32_t(3)); }); });
}
}
return undefined;
}
// goattree 106707
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87342 = c[0]; Value q2_87343 = c[1]; Value T6_87344 = c[2]; 
Value f3_87345 = get(T6_87344, NM(204), SITE(131154)); double h4_87346 = 5.4; Value P15_87347 = ({ const Value t207881[] = {K2_87342, get(T6_87344, NM(7), SITE(131155)), get(T6_87344, NM(8), SITE(131156)), get(T6_87344, NM(302), SITE(131157)), get(T6_87344, NM(190), SITE(131158))}; call(G.pen5_3198, undefined, t207881, uint32_t(5)); });
(void)({ const Value t207882 = T6_87344; ({ const Value t207883[] = {get(T6_87344, NM(7), SITE(131159)), get(T6_87344, NM(8), SITE(131160)), Value(3.0)}; invoke(t207882, NM(239), SITE(131161), t207883, uint32_t(3)); }); });
(void)({ Value t207884 = get(q2_87343, NM(103), SITE(131162)); Value t207885 = get(q2_87343, NM(522), SITE(131163)); Value t207886 = get(q2_87343, NM(532), SITE(131164)); Value t207887 = listed({Value(122.0), Value(104.0), Value(86.0)}); f3003(K2_87342, TX(13076), t207884, t207885, Value((h4_87346 * 1.15)), t207886, f3_87345, t207887, get(T6_87344, NM(8), SITE(131165))); });
(void)({ const Value t207888 = P15_87347; ({ const Value t207889[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207890[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_87345, undefined, t207890, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_87344, NM(302), SITE(131166))))))}; invoke(t207888, NM(210), SITE(131167), t207889, uint32_t(3)); }); });

const Value t207891 = K2_87342; needObject(t207891); Value c2_87349 = get(t207891, NM(186), SITE(131168));
(void)({ const Value t207892 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207893[] = {Value(function(w14345, "", 2, {c2_87349, T6_87344, K2_87342, q2_87343}, 2))}; invoke(t207892, NM(21), SITE(131169), t207893, uint32_t(1)); }); });
(void)f14344(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_87342, q2_87343);
(void)({ const Value t207894 = K2_87342; ({ const Value t207895[] = {add(get(q2_87343, NM(103), SITE(131170)), Value(4.0)), get(q2_87343, NM(522), SITE(131171)), ({ Obj* t207896 = object(4); copyInto(t207896, ({ const Value t207897 = K2_87342; ({ const Value t207898[] = {get(q2_87343, NM(532), SITE(131172))}; invoke(t207897, NM(578), SITE(131173), t207898, uint32_t(1)); }); })); t207896->put(NM(361), TX(1324)); t207896->put(NM(818), TX(2173)); t207896->put(NM(370), Value((-1.0))); Value{t207896}; })}; invoke(t207894, NM(579), SITE(131174), t207895, uint32_t(3)); }); });
return undefined;
}
// function 106841
Value w14357(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87441 = c.fn->held_()[0]; const Value q2_87442 = c.fn->held_()[1]; const double dir_87444 = num(c.fn->held_()[2]); const Value u_87445 = c.fn->held_()[3]; const Value T6_87443 = c.fn->held_()[4]; const Value f3_87447 = c.fn->held_()[5];   
(void)({ Value t208159 = ({ Value t208158 = get(q2_87442, NM(103), SITE(131369)); add(t208158, Value((dir_87444 * num(add(u_87445, Value(2.2)))))); }); Value t208160 = get(q2_87442, NM(522), SITE(131370)); Value t208161 = get(q2_87442, NM(532), SITE(131371)); f3279(K2_87441, t208159, t208160, t208161, Value(dir_87444), Value((num(u_87445) * 4.0))); });
{ double j_87448 = 0.0;
for (; (j_87448 < 2.0); (j_87448 = (j_87448 + 1.0))) {
{
Value X_87449 = ({ Value t208163 = get(q2_87442, NM(103), SITE(131372)); add(t208163, Value((dir_87444 * (num(u_87445) - (j_87448 * 2.8))))); }); const Value t208165 = listOf(({ const Value t208164[] = {K2_87441, X_87449, get(q2_87442, NM(522), SITE(131373))}; call(G.foot4_3249, undefined, t208164, uint32_t(3)); })); Value x_87450 = element(t208165, 0.0); Value y_87451 = element(t208165, 1.0); Value m3_87452 = element(t208165, 2.0); Value P15_87453 = ({ const Value t208166[] = {K2_87441, x_87450, y_87451, m3_87452, get(T6_87443, NM(190), SITE(131374)), Value(dir_87444)}; call(G.pen5_3198, undefined, t208166, uint32_t(6)); });
(void)({ const Value t208167 = K2_87441; ({ const Value t208168[] = {TX(13054), X_87449, get(q2_87442, NM(522), SITE(131375)), made(SHAPE(2111), {Value(dir_87444), Value(({ double t208169 = (num(u_87445) * 1.8); (t208169 + j_87448); })), ({ Value t208170 = get(K2_87441, NM(507), SITE(131376)); add(t208170, Value(j_87448)); }), (truthy(j_87448) ? TX(13192) : TX(13191)), Value(1.14)})}; invoke(t208167, NM(1161), SITE(131377), t208168, uint32_t(4)); }); });
(void)({ const Value t208171 = P15_87453; ({ const Value t208172[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t208173[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87447, undefined, t208173, uint32_t(1)); })}; invoke(t208171, NM(722), SITE(131378), t208172, uint32_t(2)); }); });
(void)({ const Value t208174 = P15_87453; ({ const Value t208175[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87443, NM(190), SITE(131379)), Value(0.7)}; invoke(t208174, NM(210), SITE(131380), t208175, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 107645
Value w14410(const Call& c) { (void)c;     Value r4_87616 = c[0]; 
return (less(r4_87616, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87616, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87616, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.6), Value(2.0)}))));
}
// function 108666
Value w14498(const Call& c) { (void)c;     Value e_87899 = c[0]; 
return Value(less(get(e_87899, NM(65), SITE(131886)), Value(0.4), 1));
}
// ridge5 108685
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87913 = c[0]; Value k_87914 = c[1]; Value X_87915 = c[2]; Value a2_87916 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t209178[] = {sd_87913, k_87914, Value((num(X_87915) / num(a2_87916)))}; call(G.noise_269, undefined, t209178, uint32_t(3)); })), 0.16)));
}
// fireflies 111506
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89231 = c[0]; Value q2_89232 = c[1]; Value T6_89233 = c[2]; 
const Value t212894 = K2_89231; needObject(t212894); Value c2_89234 = get(t212894, NM(186), SITE(134164)); Value css12_89235 = get(t212894, NM(479), SITE(134165)); Value L5_89236 = get(t212894, NM(207), SITE(134166)); Value time_89237 = get(t212894, NM(507), SITE(134167));
if (less(get(get(K2_89231, NM(504), SITE(134168)), NM(542), SITE(134169)), Value(0.3), 1)) {
return undefined;
}
{ double j_89238 = 0.0;
for (; (j_89238 < 20.0); (j_89238 = (j_89238 + 1.0))) {
{
double p_89239 = ({ double t212900 = Jpow(Jmax(0.0, std::sin(({ double t212898 = (num(time_89237) * (0.7 + (0.5 * num(({ const Value t212896 = T6_89233; ({ const Value t212897[] = {Value(j_89238)}; invoke(t212896, NM(61), SITE(134170), t212897, uint32_t(1)); }); }))))); (t212898 + (j_89238 * 2.4)); }))), 6.0); (t212900 * num(({ const Value t212899[] = {get(L5_89236, NM(65), SITE(134171)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212899, uint32_t(3)); }))); });
if ((p_89239 < 0.03)) {
continue;
}
Value X_89240 = ({ Value t212905 = ({ Value t212903 = get(q2_89232, NM(103), SITE(134172)); add(t212903, Value(((num(({ const Value t212901 = T6_89233; ({ const Value t212902[] = {Value((20.0 + j_89238))}; invoke(t212901, NM(61), SITE(134173), t212902, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212905, Value((0.8 * std::sin(({ double t212904 = (num(time_89237) * 0.5); (t212904 + j_89238); }))))); }); double z_89241 = ({ Value t212908 = get(q2_89232, NM(522), SITE(134174)); (num(t212908) - (5.0 * num(({ const Value t212906 = T6_89233; ({ const Value t212907[] = {Value((40.0 + j_89238))}; invoke(t212906, NM(61), SITE(134175), t212907, uint32_t(1)); }); })))); }); double m3_89242 = ({ Value t212909 = get(K2_89231, NM(116), SITE(134176)); (num(t212909) / num(add(Value(z_89241), get(K2_89231, NM(517), SITE(134177))))); }); Value x_89243 = ({ const Value t212910 = K2_89231; ({ const Value t212911[] = {X_89240, Value(z_89241)}; invoke(t212910, NM(523), SITE(134178), t212911, uint32_t(2)); }); }); Value y_89244 = ({ const Value t212912 = K2_89231; ({ const Value t212913[] = {({ Value t212918 = add(({ const Value t212914 = get(K2_89231, NM(104), SITE(134179)); ({ const Value t212915[] = {X_89240, Value(z_89241)}; invoke(t212914, NM(81), SITE(134180), t212915, uint32_t(2)); }); }), Value(0.5)); add(t212918, Value((2.0 * num(({ const Value t212916 = T6_89233; ({ const Value t212917[] = {Value((60.0 + j_89238))}; invoke(t212916, NM(61), SITE(134181), t212917, uint32_t(1)); }); }))))); }), Value(z_89241)}; invoke(t212912, NM(524), SITE(134182), t212913, uint32_t(2)); }); });
(void)({ const Value t212919[] = {K2_89231, x_89243, y_89244, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_89239))}; call(G.glow3_3199, undefined, t212919, uint32_t(6)); });
(void)({ const Value t212921 = ({ const Value t212920[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_89239)}; call(css12_89235, undefined, t212920, uint32_t(2)); }); set(c2_89234, NM(27), t212921, SITE(134183)); t212921; });
(void)({ const Value t212922 = c2_89234; ({ const Value t212923[] = {Value((num(x_89243) - 0.8)), Value((num(y_89244) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212922, NM(46), SITE(134184), t212923, uint32_t(4)); }); });
(void)({ m3_89242; undefined; });
}
} }
return undefined;
}
// oakgate 113121
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89835 = c[0]; Value i_89836 = c[1]; Value T6_89837 = c[2]; 
Value P15_89838 = ({ const Value t214635[] = {K2_89835, T6_89837}; call(G.P04_3508, undefined, t214635, uint32_t(2)); }); Value mat5_89839 = get(T6_89837, NM(484), SITE(135115)); Value br_89840 = ({ const Value t214636[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89839, undefined, t214636, uint32_t(1)); }); Value w_89841 = ({ const Value t214637[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89839, undefined, t214637, uint32_t(1)); });
for (Walk t214638(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t214638.next();) { const Value t214639 = listOf(t214638.now()); Value x_89842 = element(t214639, 0.0); Value z_89843 = element(t214639, 1.0); Value h4_89844 = element(t214639, 2.0);
{
Value zz_89845 = add(get(i_89836, NM(522), SITE(135116)), z_89843); Value Q6_89846 = ({ const Value t214640[] = {K2_89835, ({ const Value t214641 = K2_89835; ({ const Value t214642[] = {add(get(i_89836, NM(103), SITE(135117)), x_89842), zz_89845}; invoke(t214641, NM(523), SITE(135118), t214642, uint32_t(2)); }); }), add(({ const Value t214643 = K2_89835; ({ const Value t214644[] = {({ const Value t214645 = get(K2_89835, NM(104), SITE(135119)); ({ const Value t214646[] = {add(get(i_89836, NM(103), SITE(135120)), x_89842), zz_89845}; invoke(t214645, NM(81), SITE(135121), t214646, uint32_t(2)); }); }), zz_89845}; invoke(t214643, NM(524), SITE(135122), t214644, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t214647 = get(K2_89835, NM(116), SITE(135123)); (num(t214647) / num(add(zz_89845, get(K2_89835, NM(517), SITE(135124))))); })), get(T6_89837, NM(49), SITE(135125))}; call(G.pen5_3198, undefined, t214640, uint32_t(5)); });
(void)({ double t214657 = double(i32(num(({ Value t214648 = get(i_89836, NM(516), SITE(135126)); add(t214648, Value((num(x_89842) * 3.0))); }))) | i32(0.0)); f3307(K2_89835, Q6_89846, Value(0.0), h4_89844, Value(t214657), ({ const Value t214649 = K2_89835; ({ const Value t214650[] = {({ const Value t214651 = K2_89835; ({ const Value t214652[] = {({ const Value t214653 = K2_89835; ({ const Value t214654[] = {zz_89845, ({ const Value t214655 = get(K2_89835, NM(207), SITE(135127)); ({ const Value t214656[] = {G.OAK_3505}; invoke(t214655, NM(193), SITE(135128), t214656, uint32_t(1)); }); })}; invoke(t214653, NM(372), SITE(135129), t214654, uint32_t(2)); }); }), get(get(K2_89835, NM(207), SITE(135130)), NM(104), SITE(135131)), Value((0.3 * (1.0 - num(get(get(K2_89835, NM(207), SITE(135132)), NM(502), SITE(135133))))))}; invoke(t214651, NM(480), SITE(135134), t214652, uint32_t(3)); }); })}; invoke(t214649, NM(479), SITE(135135), t214650, uint32_t(1)); }); }), TX(2243)); });
}
}
(void)({ const Value t214658 = P15_89838; ({ const Value t214659[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t214660[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89839, undefined, t214660, uint32_t(1)); }), Value(false)}; invoke(t214658, NM(487), SITE(135136), t214659, uint32_t(3)); }); });
for (Walk t214661(listed({Value((-1.0)), Value(1.0)})); t214661.next();) { Value d_89847 = t214661.now();
{
(void)({ const Value t214662 = P15_89838; ({ const Value t214663[] = {listed({listed({Value((num(d_89847) * 4.6)), Value(0.0)}), listed({Value((num(d_89847) * 4.6)), Value(1.8)}), listed({Value((num(d_89847) * 9.0)), Value(1.7), Value((num(d_89847) * 13.0)), Value(1.0)}), listed({Value((num(d_89847) * 13.0)), Value(0.0)})}), br_89840}; invoke(t214662, NM(722), SITE(135137), t214663, uint32_t(2)); }); });
(void)({ const Value t214664 = P15_89838; ({ const Value t214665[] = {Value(((num(d_89847) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89840}; invoke(t214664, NM(488), SITE(135138), t214665, uint32_t(5)); }); });
(void)({ const Value t214666 = P15_89838; ({ const Value t214667[] = {Value(((num(d_89847) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89841}; invoke(t214666, NM(488), SITE(135139), t214667, uint32_t(5)); }); });
(void)({ const Value t214668 = P15_89838; ({ const Value t214669[] = {Value((num(d_89847) * 5.0)), Value(4.0), Value(0.42), w_89841}; invoke(t214668, NM(349), SITE(135140), t214669, uint32_t(4)); }); });
(void)({ const Value t214670 = P15_89838; ({ const Value t214671[] = {({ Arr* t214672 = array(4); t214672->push(listed({listed({Value((num(d_89847) * 4.1)), Value(0.2)}), listed({Value((num(d_89847) * 4.1)), Value(2.6)})})); t214672->push(listed({listed({Value((num(d_89847) * 4.1)), Value(2.6)}), listed({Value((num(d_89847) * 1.2)), Value(3.0)})})); t214672->push(listed({listed({Value((num(d_89847) * 4.1)), Value(0.4)}), listed({Value((num(d_89847) * 1.2)), Value(0.4)})})); spread(t214672, ({ const Value t214673 = global(NM(122), SITE(135141)); ({ const Value t214674[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14824, "", 2, {d_89847}, 2))}; invoke(t214673, NM(123), SITE(135142), t214674, uint32_t(2)); }); })); Value{t214672}; }), ({ const Value t214675[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89839, undefined, t214675, uint32_t(1)); }), Value(1.1)}; invoke(t214670, NM(210), SITE(135143), t214671, uint32_t(3)); }); });
}
}
(void)({ const Value t214676 = P15_89838; ({ const Value t214677[] = {({ Value t214678 = listed({TX(13469), TX(13470), TX(13471), TX(13472)}); element(t214678, Jmod(num(get(i_89836, NM(516), SITE(135144))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89841}; invoke(t214676, NM(39), SITE(135145), t214677, uint32_t(5)); }); });
(void)({ const Value t214679[] = {K2_89835, P15_89838, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214679, uint32_t(6)); });
return undefined;
}
// son 113903
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90433 = c[0]; Value q2_90434 = c[1]; Value T6_90435 = c[2]; 
Value P15_90436 = ({ const Value t216532[] = {K2_90433, T6_90435}; call(G.S02_3550, undefined, t216532, uint32_t(2)); }); Value f3_90437 = get(T6_90435, NM(204), SITE(136144)); double w_90438 = (num(get(K2_90433, NM(507), SITE(136145))) * 3.4);
{ double e_90439 = 0.0;
for (; (e_90439 < 2.0); (e_90439 = (e_90439 + 1.0))) {
{
(void)({ const Value t216534 = P15_90436; ({ const Value t216535[] = {listed({listed({Value((0.5 + (e_90439 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90439 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90439 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90439 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90439 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90439 * 0.5))), Value(0.0)})}), ({ const Value t216536[] = {(truthy(e_90439) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90437, undefined, t216536, uint32_t(1)); })}; invoke(t216534, NM(722), SITE(136146), t216535, uint32_t(2)); }); });
(void)({ const Value t216537 = P15_90436; ({ const Value t216538[] = {Value((0.42 + (e_90439 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t216539[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90437, undefined, t216539, uint32_t(1)); }), Value(false)}; invoke(t216537, NM(488), SITE(136147), t216538, uint32_t(6)); }); });
}
} }
(void)({ const Value t216540 = K2_90433; ({ const Value t216541[] = {get(q2_90434, NM(103), SITE(136148)), get(q2_90434, NM(522), SITE(136149)), ({ Obj* t216542 = object(5); copyInto(t216542, ({ const Value t216543 = K2_90433; ({ const Value t216544[] = {get(q2_90434, NM(532), SITE(136150))}; invoke(t216543, NM(578), SITE(136151), t216544, uint32_t(1)); }); })); t216542->put(NM(361), TX(1080)); t216542->put(NM(370), Value(1.0)); t216542->put(NM(297), Value(1.0)); t216542->put(NM(597), TX(13485)); Value{t216542}; })}; invoke(t216540, NM(579), SITE(136152), t216541, uint32_t(3)); }); });
(void)({ const Value t216545 = K2_90433; ({ const Value t216546[] = {add(get(q2_90434, NM(103), SITE(136153)), Value(2.4)), get(q2_90434, NM(522), SITE(136154)), ({ Obj* t216547 = object(5); copyInto(t216547, ({ const Value t216548 = K2_90433; ({ const Value t216549[] = {add(get(q2_90434, NM(532), SITE(136155)), Value(1.0))}; invoke(t216548, NM(578), SITE(136156), t216549, uint32_t(1)); }); })); t216547->put(NM(370), Value(1.0)); t216547->put(NM(361), TX(509)); t216547->put(NM(297), Value(1.0)); t216547->put(NM(597), TX(12506)); Value{t216547}; })}; invoke(t216545, NM(579), SITE(136157), t216546, uint32_t(3)); }); });
(void)({ const Value t216550 = P15_90436; ({ const Value t216551[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90438))))})})}), ({ const Value t216552[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90437, undefined, t216552, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90435, NM(302), SITE(136158))))))}; invoke(t216550, NM(210), SITE(136159), t216551, uint32_t(3)); }); });
(void)({ const Value t216553 = P15_90436; ({ const Value t216554[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t216555[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90437, undefined, t216555, uint32_t(1)); })}; invoke(t216553, NM(487), SITE(136160), t216554, uint32_t(2)); }); });
(void)({ const Value t216556 = K2_90433; ({ const Value t216557[] = {add(get(q2_90434, NM(103), SITE(136161)), Value(4.4)), get(q2_90434, NM(522), SITE(136162)), ({ Obj* t216558 = object(2); copyInto(t216558, ({ const Value t216559 = K2_90433; ({ const Value t216560[] = {add(get(q2_90434, NM(532), SITE(136163)), Value(2.0))}; invoke(t216559, NM(578), SITE(136164), t216560, uint32_t(1)); }); })); t216558->put(NM(370), Value((-1.0))); Value{t216558}; })}; invoke(t216556, NM(579), SITE(136165), t216557, uint32_t(3)); }); });
(void)({ const Value t216561 = P15_90436; ({ const Value t216562[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t216563[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90437, undefined, t216563, uint32_t(1)); })}; invoke(t216561, NM(722), SITE(136166), t216562, uint32_t(2)); }); });
(void)({ const Value t216564 = P15_90436; ({ const Value t216565[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t216566[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90437, undefined, t216566, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90435, NM(302), SITE(136167))))))}; invoke(t216564, NM(210), SITE(136168), t216565, uint32_t(3)); }); });
for (Walk t216567(listed({Value((-1.0)), Value(1.0)})); t216567.next();) { Value d_90440 = t216567.now();
(void)({ const Value t216568 = K2_90433; ({ const Value t216569[] = {Value((({ double t216570 = (num(get(q2_90434, NM(103), SITE(136169))) - 3.0); (t216570 + (num(d_90440) * 0.42)); }) + (0.16 * std::sin((w_90438 * 0.5))))), get(q2_90434, NM(522), SITE(136170)), ({ Obj* t216571 = object(3); copyInto(t216571, ({ const Value t216572 = K2_90433; ({ const Value t216573[] = {add(add(get(q2_90434, NM(532), SITE(136171)), Value(5.0)), d_90440)}; invoke(t216572, NM(578), SITE(136172), t216573, uint32_t(1)); }); })); t216571->put(NM(370), ((std::sin((w_90438 * 0.25)) > 0.0) ? Value((-num(d_90440))) : d_90440)); t216571->put(NM(361), ((std::sin(num(add(Value((w_90438 * 0.5)), d_90440))) > 0.0) ? TX(1417) : TX(509))); Value{t216571}; })}; invoke(t216568, NM(579), SITE(136173), t216569, uint32_t(3)); }); });
}
return undefined;
}
// function 114973
Value w15005(const Call& c) { (void)c;     Value e_90755 = c[0]; 
return Value((less(get(e_90755, NM(560), SITE(136573)), Value(110.0), 1) && less(get(e_90755, NM(560), SITE(136574)), Value(300.0), 0)));
}
// function 114973
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value e_90756 = c[0]; 
return ({ const Value t217268 = ({ const Value t217267[] = {e_90756}; call(G.night6_3584, undefined, t217267, uint32_t(1)); }); !truthy(t217268) ? t217268 : Value(less(get(get(e_90756, NM(504), SITE(136575)), NM(542), SITE(136576)), Value(0.05), 0)); });
}
// fresh 115329
Value w15028(const Call& c) { (void)c;     Value X_90795 = c[0]; Value t_90796 = c[1]; 
return made(SHAPE(2138), {X_90795, t_90796, Value(0.0), Value(array())});
}
// glass 115681
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90869 = c[0]; const Value t217417 = c[1]; needObject(t217417); Value put7_90870 = get(t217417, NM(691), SITE(136717)); Value r4_90871 = get(t217417, NM(61), SITE(136718)); Value name_90872 = get(t217417, NM(91), SITE(136719)); Value fuel2_90873 = get(t217417, NM(685), SITE(136720)); Value seed2_90874 = get(t217417, NM(516), SITE(136721)); 
double R6_90875 = ({ Value t217421 = ({ const Value t217418[] = {Value((((num(get(c2_90869, NM(207), SITE(136722))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t217418, uint32_t(3)); }); (num(t217421) * num(({ const Value t217419[] = {Value(0.7), Value(1.0), ({ const Value t217420[] = {seed2_90874, Value(7010.0), get(c2_90869, NM(80), SITE(136723))}; call(G.hash_268, undefined, t217420, uint32_t(3)); })}; call(G.mix3_265, undefined, t217419, uint32_t(3)); }))); }); double zc_90876 = (0.3 * R6_90875); double half6_90877 = std::sqrt(((R6_90875 * R6_90875) - Jpow((zc_90876 - 31.0), 2.0))); double cx_90878 = (num(get(c2_90869, NM(207), SITE(136724))) / 2.0);
(void)({ const Value t217422[] = {TX(486), Value(((cx_90878 - half6_90877) + 98.0)), made(SHAPE(2142), {TX(2), Value((num(add(add(get(c2_90869, NM(461), SITE(136725)), Value(cx_90878)), Value(half6_90877))) - 98.0)), Value(true)})}; call(put7_90870, undefined, t217422, uint32_t(3)); });
Value d_90879 = ({ const Value t217423[] = {TX(779), Value((cx_90878 - half6_90877)), made(SHAPE(2143), {Value((2.0 * half6_90877)), add(add(get(c2_90869, NM(461), SITE(136726)), Value(cx_90878)), Value(half6_90877)), add(get(c2_90869, NM(461), SITE(136727)), Value(cx_90878)), Value(zc_90876), Value(R6_90875), Value((0.36 * R6_90875)), Value(half6_90877), call(name_90872, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t217424[] = {seed2_90874, Value(7003.0), get(c2_90869, NM(80), SITE(136728))}; call(G.hash_268, undefined, t217424, uint32_t(3)); })))))})}; call(put7_90870, undefined, t217423, uint32_t(3)); });
(void)({ Value t217428 = ({ const Value t217425 = get(c2_90869, NM(637), SITE(136730)); ({ const Value t217426[] = {Value(function(w15053, "", 1, {}, 2))}; invoke(t217425, NM(208), SITE(136731), t217426, uint32_t(1)); }); }); ({ const Value t217427 = get(d_90879, NM(91), SITE(136729)); set(t217428, NM(91), t217427, SITE(136732)); t217427; }); });
(void)({ const Value t217429 = d_90879; set(c2_90869, NM(1075), t217429, SITE(136733)); t217429; });
(void)({ const Value t217430 = f3393(d_90879, TX(273)); set(d_90879, NM(2939), t217430, SITE(136734)); t217430; });
for (Walk t217431(listed({listed({Value(0.0), Value(((cx_90878 - half6_90877) - 1250.0))}), listed({Value(1.0), Value(((cx_90878 + half6_90877) + 1250.0))})})); t217431.next();) { const Value t217432 = listOf(t217431.now()); Value i_90881 = element(t217432, 0.0); Value x_90882 = element(t217432, 1.0);
if ((less(x_90882, Value(120.0), 1) && less(x_90882, Value((num(get(c2_90869, NM(207), SITE(136735))) - 60.0)), 0))) {
{
Value what_90883 = (truthy(i_90881) ? ({ Value t217434 = listed({TX(13561), TX(13562), TX(12617)}); element(t217434, double(i32((num(({ const Value t217433[] = {seed2_90874, Value(7015.0), get(c2_90869, NM(80), SITE(136736))}; call(G.hash_268, undefined, t217433, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t217435[] = {TX(587), x_90882, made(SHAPE(94), {what_90883, Value((truthy(i_90881) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t217436[] = {seed2_90874, Value(7014.0), get(c2_90869, NM(80), SITE(136737))}; call(G.hash_268, undefined, t217436, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t217437[] = {seed2_90874, add(Value(7016.0), i_90881), get(c2_90869, NM(80), SITE(136738))}; call(G.hash_268, undefined, t217437, uint32_t(3)); }))))), TX(2)})}; call(put7_90870, undefined, t217435, uint32_t(3)); });
}
}
}
(void)({ const Value t217438[] = {Value((cx_90878 + ({ double t217440 = ((less(call(r4_90871, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90877); (t217440 * num(({ const Value t217439[] = {Value(0.34), Value(0.55), call(r4_90871, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t217439, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90873, undefined, t217438, uint32_t(2)); });
return d_90879;
}
// terrace 116018
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91073 = c[0]; Value w_91074 = c[1]; Value h4_91075 = c[2]; Value sd_91076 = c[3]; 
Value st6_91078 = ({ Value t217776 = G.STONE3_3655; element(t217776, Jmod(num(add(sd_91076, Value(2.0))), 5.0)); }); double n3_91079 = Jmax(3.0, Jround((num(h4_91075) / 9.0))); double side8_91080 = (less(f15097(1.0, sd_91076), Value(0.33), 0) ? 0.0 : (less(f15097(1.0, sd_91076), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_91082 = 0.0;
for (; (i_91082 < n3_91079); (i_91082 = (i_91082 + 1.0))) {
{
double u_91083 = (i_91082 / n3_91079); double W9_91084 = (num(w_91074) * (1.0 - (0.74 * Jpow(u_91083, 1.1)))); double x_91085 = ((side8_91080 * (num(w_91074) - W9_91084)) * 0.42); double y_91086 = (num(h4_91075) * u_91083); double hh_91087 = (num(h4_91075) / n3_91079);
(void)({ const Value t217778 = B14_91073; ({ const Value t217779[] = {Value((x_91085 - (W9_91084 / 2.0))), Value(y_91086), Value(W9_91084), Value(hh_91087), (truthy(double(i32(i_91082) & i32(1.0))) ? ({ const Value t217780[] = {st6_91078, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3647, undefined, t217780, uint32_t(3)); }) : st6_91078), Value(0.26)}; invoke(t217778, NM(488), SITE(136949), t217779, uint32_t(6)); }); });
(void)({ const Value t217781 = B14_91073; ({ const Value t217782[] = {Value(((x_91085 - (W9_91084 / 2.0)) + 1.0)), Value(((x_91085 + (W9_91084 / 2.0)) - 1.0)), Value((y_91086 + 0.6)), Value(((y_91086 + hh_91087) - 0.4)), Value(3.0), Value((hh_91087 / Jmax(1.0, Jround((hh_91087 / 3.6))))), Value(0.74), Value(0.56), add(sd_91076, Value((i_91082 * 7.0))), Value(0.6)}; invoke(t217781, NM(1738), SITE(136950), t217782, uint32_t(10)); }); });
(void)({ const Value t217783 = B14_91073; ({ const Value t217784[] = {Value((x_91085 - (W9_91084 / 2.0))), Value(((y_91086 + hh_91087) - 0.2)), Value(W9_91084), Value(1.5), add(sd_91076, Value(i_91082)), Value(0.8)}; invoke(t217783, NM(97), SITE(136951), t217784, uint32_t(6)); }); });
}
} }
return undefined;
}
// r4 116063
Value f15104(double i_91120, Value sd_91115) { Globals& G = *now_; 
return ({ const Value t217865[] = {sd_91115, Value(5.0), Value(i_91120)}; call(G.hash_268, undefined, t217865, uint32_t(3)); });
}
// beds 116682
Value w15180(const Call& c) { (void)c;     Value E2_91545 = c[0]; 
for (Walk t218760(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t218760.next();) { const Value t218761 = listOf(t218760.now()); Value e_91546 = element(t218761, 0.0); Value dz_91547 = element(t218761, 1.0);
(void)({ const Value t218762 = E2_91545; ({ const Value t218763[] = {TX(11807), e_91546, dz_91547, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91545, NM(532), SITE(137348))) * 3.0)), e_91546), Value(9.0)))) & i32(3.0)))}; invoke(t218762, NM(691), SITE(137349), t218763, uint32_t(6)); }); });
}
if (less(get(E2_91545, NM(1141), SITE(137350)), Value(0.3), 1)) {
{
(void)({ const Value t218764 = E2_91545; ({ const Value t218765[] = {Value(1.0), Value((-1.2)), made(SHAPE(2147), {(truthy(double(i32(num(get(E2_91545, NM(532), SITE(137351)))) & i32(1.0))) ? TX(1239) : TX(11936)), Value(2.0), TX(1201), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t218764, NM(425), SITE(137352), t218765, uint32_t(4)); }); });
if (less(({ const Value t218766 = E2_91545; ({ const Value t218767[] = {Value(3.0)}; invoke(t218766, NM(61), SITE(137353), t218767, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218768 = E2_91545; ({ const Value t218769[] = {Value(2.0), Value(3.6), made(SHAPE(2148), {TX(1213), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t218768, NM(425), SITE(137354), t218769, uint32_t(4)); }); });
}
}
}
return undefined;
}
// remember 117123
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value w_91728 = c[0]; Value k_91729 = c[1]; Value make6_91730 = c[2]; 
Value m3_91731 = ({ const Value t219220 = G.places_3710; ({ const Value t219221[] = {w_91728}; invoke(t219220, NM(75), SITE(137680), t219221, uint32_t(1)); }); });
if (!truthy(m3_91731)) {
(void)({ const Value t219222 = G.places_3710; ({ const Value t219223[] = {w_91728, (m3_91731 = construct(global(NM(653), SITE(137681)), nullptr, uint32_t(0)))}; invoke(t219222, NM(76), SITE(137682), t219223, uint32_t(2)); }); });
}
Value q2_91732 = ({ const Value t219224 = m3_91731; ({ const Value t219225[] = {k_91729}; invoke(t219224, NM(75), SITE(137683), t219225, uint32_t(1)); }); });
if (!truthy(q2_91732)) {
{
if (less(get(m3_91731, NM(111), SITE(137684)), Value(24.0), 1)) {
(void)({ const Value t219226 = m3_91731; ({ const Value t219227[] = {get(({ const Value t219229 = ({ const Value t219228 = m3_91731; invoke(t219228, NM(112), SITE(137685), nullptr, uint32_t(0)); }); invoke(t219229, NM(113), SITE(137686), nullptr, uint32_t(0)); }), NM(114), SITE(137687))}; invoke(t219226, NM(115), SITE(137688), t219227, uint32_t(1)); }); });
}
(void)({ const Value t219230 = m3_91731; ({ const Value t219231[] = {k_91729, (q2_91732 = call(make6_91730, undefined, nullptr, uint32_t(0)))}; invoke(t219230, NM(76), SITE(137689), t219231, uint32_t(2)); }); });
}
}
return q2_91732;
}
// crash 120121
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92214 = c[0]; Value i_92215 = c[1]; Value T6_92216 = c[2]; 
const Value t220264 = K2_92214; needObject(t220264); Value c2_92217 = get(t220264, NM(186), SITE(138313)); Value L5_92218 = get(t220264, NM(207), SITE(138314)); Value time_92219 = get(t220264, NM(507), SITE(138315)); Value P15_92220 = ({ const Value t220265[] = {K2_92214, i_92215, T6_92216}; call(G.begin2_3862, undefined, t220265, uint32_t(3)); }); Value mat5_92221 = ({ const Value t220266[] = {K2_92214, T6_92216}; call(G.matOf_3879, undefined, t220266, uint32_t(2)); }); Value n3_92222 = get(L5_92218, NM(65), SITE(138316)); double d_92223 = (truthy(double(i32(num(get(i_92215, NM(516), SITE(138317)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_92225 = ({ const Value t220267 = K2_92214; ({ const Value t220268[] = {get(i_92215, NM(522), SITE(138318)), get(K2_92214, NM(611), SITE(138319))}; invoke(t220267, NM(372), SITE(138320), t220268, uint32_t(2)); }); }); Value low9_92226 = ({ const Value t220269 = K2_92214; ({ const Value t220270[] = {({ const Value t220271 = K2_92214; ({ const Value t220272[] = {dust2_92225, G.BLACK19_3810, Value(0.42)}; invoke(t220271, NM(480), SITE(138321), t220272, uint32_t(3)); }); })}; invoke(t220269, NM(479), SITE(138322), t220270, uint32_t(1)); }); }); Value high4_92227 = ({ const Value t220273 = K2_92214; ({ const Value t220274[] = {({ const Value t220275 = K2_92214; ({ const Value t220276[] = {dust2_92225, G.WHITE22_3809, Value(0.12)}; invoke(t220275, NM(480), SITE(138323), t220276, uint32_t(3)); }); })}; invoke(t220273, NM(479), SITE(138324), t220274, uint32_t(1)); }); });
(void)({ const double t220277 = 0.9; set(c2_92217, NM(290), Value(t220277), SITE(138325)); t220277; });
(void)({ const Value t220278 = P15_92220; ({ const Value t220279[] = {listed({listed({Value(f15367((-150.0), d_92223)), Value(0.0)}), listed({Value(f15367((-96.0), d_92223)), Value(1.4), Value(f15367((-46.0), d_92223)), Value(8.0)}), listed({Value(f15367((-34.0), d_92223)), Value(4.0), Value(f15367((-30.0), d_92223)), Value(0.0)})}), high4_92227}; invoke(t220278, NM(722), SITE(138326), t220279, uint32_t(2)); }); });
(void)({ const Value t220280 = P15_92220; ({ const Value t220281[] = {listed({listed({Value(f15367((-138.0), d_92223)), Value(0.1)}), listed({Value(f15367((-90.0), d_92223)), Value(1.2), Value(f15367((-44.0), d_92223)), Value(5.4)}), listed({Value(f15367((-36.0), d_92223)), Value(2.0), Value(f15367((-32.0), d_92223)), Value(0.1)})}), low9_92226, Value(false)}; invoke(t220280, NM(722), SITE(138327), t220281, uint32_t(3)); }); });
(void)({ const Value t220282 = c2_92217; invoke(t220282, NM(35), SITE(138328), nullptr, uint32_t(0)); });
(void)({ const Value t220283 = c2_92217; invoke(t220283, NM(119), SITE(138329), nullptr, uint32_t(0)); });
(void)({ const Value t220284 = c2_92217; ({ const Value t220285[] = {({ const Value t220286 = P15_92220; ({ const Value t220287[] = {Value((-90.0))}; invoke(t220286, NM(481), SITE(138330), t220287, uint32_t(1)); }); }), ({ const Value t220288 = P15_92220; ({ const Value t220289[] = {Value(70.0)}; invoke(t220288, NM(485), SITE(138331), t220289, uint32_t(1)); }); }), Value((180.0 * num(get(P15_92220, NM(302), SITE(138332))))), Value((70.0 * num(get(P15_92220, NM(302), SITE(138333)))))}; invoke(t220284, NM(120), SITE(138334), t220285, uint32_t(4)); }); });
(void)({ const Value t220290 = c2_92217; invoke(t220290, NM(121), SITE(138335), nullptr, uint32_t(0)); });
(void)({ const Value t220291 = c2_92217; ({ const Value t220292[] = {({ const Value t220293 = P15_92220; ({ const Value t220294[] = {Value(f15367(4.0, d_92223))}; invoke(t220293, NM(481), SITE(138336), t220294, uint32_t(1)); }); }), ({ const Value t220295 = P15_92220; ({ const Value t220296[] = {Value(6.0)}; invoke(t220295, NM(485), SITE(138337), t220296, uint32_t(1)); }); })}; invoke(t220291, NM(187), SITE(138338), t220292, uint32_t(2)); }); });
(void)({ const Value t220297 = c2_92217; ({ const Value t220298[] = {Value(((-0.34) * d_92223))}; invoke(t220297, NM(279), SITE(138339), t220298, uint32_t(1)); }); });
double R6_92228 = (42.0 * num(get(P15_92220, NM(302), SITE(138340)))); Value g_92229 = ({ const Value t220299 = c2_92217; ({ const Value t220300[] = {Value(0.0), Value(((-R6_92228) * 0.32)), Value(0.0), Value((R6_92228 * 0.24))}; invoke(t220299, NM(301), SITE(138341), t220300, uint32_t(4)); }); });
(void)({ const Value t220301 = g_92229; ({ const Value t220302[] = {Value(0.0), ({ const Value t220303 = K2_92214; ({ const Value t220304[] = {({ const Value t220305 = K2_92214; ({ const Value t220306[] = {({ const Value t220307 = mat5_92221; ({ const Value t220308[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t220307, NM(1757), SITE(138342), t220308, uint32_t(1)); }); }), G.WHITE22_3809, Value((0.25 * num(get(L5_92218, NM(502), SITE(138343)))))}; invoke(t220305, NM(480), SITE(138344), t220306, uint32_t(3)); }); })}; invoke(t220303, NM(479), SITE(138345), t220304, uint32_t(1)); }); })}; invoke(t220301, NM(45), SITE(138346), t220302, uint32_t(2)); }); });
(void)({ const Value t220309 = g_92229; ({ const Value t220310[] = {Value(0.55), ({ const Value t220311 = K2_92214; ({ const Value t220312[] = {({ const Value t220313 = mat5_92221; ({ const Value t220314[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t220313, NM(1757), SITE(138347), t220314, uint32_t(1)); }); })}; invoke(t220311, NM(479), SITE(138348), t220312, uint32_t(1)); }); })}; invoke(t220309, NM(45), SITE(138349), t220310, uint32_t(2)); }); });
(void)({ const Value t220315 = g_92229; ({ const Value t220316[] = {Value(0.62), ({ const Value t220317 = K2_92214; ({ const Value t220318[] = {({ const Value t220319 = mat5_92221; ({ const Value t220320[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t220319, NM(1757), SITE(138350), t220320, uint32_t(1)); }); })}; invoke(t220317, NM(479), SITE(138351), t220318, uint32_t(1)); }); })}; invoke(t220315, NM(45), SITE(138352), t220316, uint32_t(2)); }); });
(void)({ const Value t220321 = g_92229; ({ const Value t220322[] = {Value(1.0), ({ const Value t220323 = K2_92214; ({ const Value t220324[] = {({ const Value t220325 = mat5_92221; ({ const Value t220326[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t220325, NM(1757), SITE(138353), t220326, uint32_t(1)); }); })}; invoke(t220323, NM(479), SITE(138354), t220324, uint32_t(1)); }); })}; invoke(t220321, NM(45), SITE(138355), t220322, uint32_t(2)); }); });
(void)({ const Value t220327 = c2_92217; invoke(t220327, NM(119), SITE(138356), nullptr, uint32_t(0)); });
(void)({ const Value t220328 = c2_92217; ({ const Value t220329[] = {Value((-R6_92228)), Value(0.0)}; invoke(t220328, NM(326), SITE(138357), t220329, uint32_t(2)); }); });
(void)({ const Value t220330 = c2_92217; ({ const Value t220331[] = {Value(((-R6_92228) * 0.7)), Value(((-R6_92228) * 0.13)), Value(((-R6_92228) * 0.5)), Value(((-R6_92228) * 0.2)), Value(((-R6_92228) * 0.3)), Value(((-R6_92228) * 0.22))}; invoke(t220330, NM(338), SITE(138358), t220331, uint32_t(6)); }); });
(void)({ const Value t220332 = c2_92217; ({ const Value t220333[] = {Value(((-R6_92228) * 0.22)), Value(((-R6_92228) * 0.38)), Value((R6_92228 * 0.22)), Value(((-R6_92228) * 0.38)), Value((R6_92228 * 0.3)), Value(((-R6_92228) * 0.22))}; invoke(t220332, NM(338), SITE(138359), t220333, uint32_t(6)); }); });
(void)({ const Value t220334 = c2_92217; ({ const Value t220335[] = {Value((R6_92228 * 0.5)), Value(((-R6_92228) * 0.2)), Value((R6_92228 * 0.7)), Value(((-R6_92228) * 0.13)), Value(R6_92228), Value(0.0)}; invoke(t220334, NM(338), SITE(138360), t220335, uint32_t(6)); }); });
(void)({ const Value t220336 = c2_92217; ({ const Value t220337[] = {Value((R6_92228 * 0.6)), Value((R6_92228 * 0.15)), Value((R6_92228 * 0.3)), Value((R6_92228 * 0.2)), Value(0.0), Value((R6_92228 * 0.2))}; invoke(t220336, NM(338), SITE(138361), t220337, uint32_t(6)); }); });
(void)({ const Value t220338 = c2_92217; ({ const Value t220339[] = {Value(((-R6_92228) * 0.3)), Value((R6_92228 * 0.2)), Value(((-R6_92228) * 0.6)), Value((R6_92228 * 0.15)), Value((-R6_92228)), Value(0.0)}; invoke(t220338, NM(338), SITE(138362), t220339, uint32_t(6)); }); });
(void)({ const Value t220340 = c2_92217; invoke(t220340, NM(277), SITE(138363), nullptr, uint32_t(0)); });
(void)({ const Value t220341 = g_92229; set(c2_92217, NM(27), t220341, SITE(138364)); t220341; });
(void)({ const Value t220342 = c2_92217; invoke(t220342, NM(204), SITE(138365), nullptr, uint32_t(0)); });
(void)({ const Value t220345 = ({ const Value t220343 = K2_92214; ({ const Value t220344[] = {get(K2_92214, NM(49), SITE(138366)), Value(0.85)}; invoke(t220343, NM(479), SITE(138367), t220344, uint32_t(2)); }); }); set(c2_92217, NM(289), t220345, SITE(138368)); t220345; });
(void)({ const Value t220346 = c2_92217; invoke(t220346, NM(291), SITE(138369), nullptr, uint32_t(0)); });
(void)({ const Value t220347 = c2_92217; invoke(t220347, NM(119), SITE(138370), nullptr, uint32_t(0)); });
(void)({ const Value t220348 = c2_92217; ({ const Value t220349[] = {Value(((-R6_92228) * 0.3)), Value(((-R6_92228) * 0.22))}; invoke(t220348, NM(326), SITE(138371), t220349, uint32_t(2)); }); });
(void)({ const Value t220350 = c2_92217; ({ const Value t220351[] = {Value(0.0), Value(((-R6_92228) * 0.15)), Value((R6_92228 * 0.3)), Value(((-R6_92228) * 0.22))}; invoke(t220350, NM(327), SITE(138372), t220351, uint32_t(4)); }); });
(void)({ const Value t220352 = c2_92217; ({ const Value t220353[] = {Value((-R6_92228)), Value(0.0)}; invoke(t220352, NM(326), SITE(138373), t220353, uint32_t(2)); }); });
(void)({ const Value t220354 = c2_92217; ({ const Value t220355[] = {Value(0.0), Value((R6_92228 * 0.1)), Value(R6_92228), Value(0.0)}; invoke(t220354, NM(327), SITE(138374), t220355, uint32_t(4)); }); });
{ double e_92233 = 0.0;
for (; (e_92233 < 9.0); (e_92233 = (e_92233 + 1.0))) {
{
double u_92234 = ((e_92233 - 4.0) / 4.6);
(void)({ const Value t220357 = c2_92217; ({ const Value t220358[] = {Value(((R6_92228 * u_92234) * 0.34)), Value((((-R6_92228) * 0.19) + ((R6_92228 * 0.04) * (1.0 - (u_92234 * u_92234)))))}; invoke(t220357, NM(326), SITE(138375), t220358, uint32_t(2)); }); });
(void)({ const Value t220359 = c2_92217; ({ const Value t220360[] = {Value(((R6_92228 * u_92234) * 0.86)), Value(((R6_92228 * 0.03) * (1.0 - (u_92234 * u_92234))))}; invoke(t220359, NM(276), SITE(138376), t220360, uint32_t(2)); }); });
}
} }
(void)({ const double t220361 = 0.7; set(c2_92217, NM(290), Value(t220361), SITE(138377)); t220361; });
(void)({ const Value t220366 = ({ const Value t220362 = K2_92214; ({ const Value t220363[] = {({ const Value t220364 = K2_92214; ({ const Value t220365[] = {get(K2_92214, NM(49), SITE(138378)), G.BLACK19_3810, Value(0.3)}; invoke(t220364, NM(480), SITE(138379), t220365, uint32_t(3)); }); }), Value(0.5)}; invoke(t220362, NM(479), SITE(138380), t220363, uint32_t(2)); }); }); set(c2_92217, NM(289), t220366, SITE(138381)); t220366; });
(void)({ const Value t220367 = c2_92217; invoke(t220367, NM(291), SITE(138382), nullptr, uint32_t(0)); });
(void)({ const Value t220368 = c2_92217; invoke(t220368, NM(119), SITE(138383), nullptr, uint32_t(0)); });
(void)({ const Value t220369 = c2_92217; ({ const Value t220370[] = {Value((R6_92228 * 0.34)), Value(((-R6_92228) * 0.12))}; invoke(t220369, NM(326), SITE(138384), t220370, uint32_t(2)); }); });
(void)({ const Value t220371 = c2_92217; ({ const Value t220372[] = {Value((R6_92228 * 0.5)), Value(((-R6_92228) * 0.15))}; invoke(t220371, NM(276), SITE(138385), t220372, uint32_t(2)); }); });
(void)({ const Value t220373 = c2_92217; ({ const Value t220374[] = {Value((R6_92228 * 0.58)), Value(((-R6_92228) * 0.05))}; invoke(t220373, NM(276), SITE(138386), t220374, uint32_t(2)); }); });
(void)({ const Value t220375 = c2_92217; ({ const Value t220376[] = {Value((R6_92228 * 0.47)), Value(((-R6_92228) * 0.01))}; invoke(t220375, NM(276), SITE(138387), t220376, uint32_t(2)); }); });
(void)({ const Value t220377 = c2_92217; ({ const Value t220378[] = {Value((R6_92228 * 0.4)), Value(((-R6_92228) * 0.05))}; invoke(t220377, NM(276), SITE(138388), t220378, uint32_t(2)); }); });
(void)({ const Value t220379 = c2_92217; invoke(t220379, NM(277), SITE(138389), nullptr, uint32_t(0)); });
(void)({ const Value t220382 = ({ const Value t220380 = K2_92214; ({ const Value t220381[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t220380, NM(479), SITE(138390), t220381, uint32_t(1)); }); }); set(c2_92217, NM(27), t220382, SITE(138391)); t220382; });
(void)({ const Value t220383 = c2_92217; invoke(t220383, NM(204), SITE(138392), nullptr, uint32_t(0)); });
double a2_92230 = (0.3 + ({ double t220384 = (0.22 * std::sin((num(time_92219) * 0.31))); (t220384 * std::sin((num(time_92219) * 0.083))); }));
{ double e_92235 = 0.0;
for (; (e_92235 < 7.0); (e_92235 = (e_92235 + 1.0))) {
{
double u_92236 = ((e_92235 - 3.0) / 3.4); Value q2_92237 = ({ const Value t220386[] = {Value((a2_92230 + (0.6 * ((std::sin(({ double t220387 = (num(time_92219) * 0.5); (t220387 - e_92235); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t220386, uint32_t(1)); });
(void)({ const Value t220390 = ({ const Value t220388 = K2_92214; ({ const Value t220389[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_92237}; invoke(t220388, NM(479), SITE(138393), t220389, uint32_t(2)); }); }); set(c2_92217, NM(27), t220390, SITE(138394)); t220390; });
(void)({ const Value t220391 = c2_92217; ({ const Value t220392[] = {Value((((R6_92228 * u_92236) * 0.8) - 1.2)), Value((((R6_92228 * 0.035) * (1.0 - (u_92236 * u_92236))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t220391, NM(46), SITE(138395), t220392, uint32_t(4)); }); });
if (less(n3_92222, Value(0.1), 1)) {
(void)({ const Value t220393[] = {K2_92214, Value(((R6_92228 * u_92236) * 0.8)), Value((R6_92228 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_92237)) * num(n3_92222)))}; call(G.glow3_3199, undefined, t220393, uint32_t(6)); });
}
}
} }
(void)({ const Value t220394 = c2_92217; invoke(t220394, NM(40), SITE(138396), nullptr, uint32_t(0)); });
(void)({ const Value t220395 = P15_92220; ({ const Value t220396[] = {listed({listed({Value(f15367((-52.0), d_92223)), Value(0.0)}), listed({Value(f15367((-34.0), d_92223)), Value(11.0), Value(f15367((-8.0), d_92223)), Value(5.6)}), listed({Value(f15367(12.0, d_92223)), Value(2.2), Value(f15367(34.0, d_92223)), Value(7.4)}), listed({Value(f15367(52.0, d_92223)), Value(9.0), Value(f15367(70.0, d_92223)), Value(0.0)})}), ({ const Value t220397 = K2_92214; ({ const Value t220398[] = {dust2_92225}; invoke(t220397, NM(479), SITE(138397), t220398, uint32_t(1)); }); }), Value(false)}; invoke(t220395, NM(722), SITE(138398), t220396, uint32_t(3)); }); });
(void)({ const Value t220399 = P15_92220; ({ const Value t220400[] = {listed({listed({Value(f15367((-52.0), d_92223)), Value(0.0)}), listed({Value(f15367((-34.0), d_92223)), Value(11.0), Value(f15367((-8.0), d_92223)), Value(5.6)}), listed({Value(f15367(12.0, d_92223)), Value(2.2), Value(f15367(34.0, d_92223)), Value(7.4)}), listed({Value(f15367(52.0, d_92223)), Value(9.0), Value(f15367(70.0, d_92223)), Value(0.0)})}), null}; invoke(t220399, NM(722), SITE(138399), t220400, uint32_t(2)); }); });
Value posts3_92231 = Value(array());
{ double e_92238 = (-6.0);
for (; (e_92238 <= 6.0); (e_92238 = (e_92238 + 1.0))) {
(void)({ const Value t220402 = posts3_92231; ({ const Value t220403[] = {listed({listed({Value((e_92238 * 13.0)), Value(0.0)}), listed({Value((e_92238 * 13.0)), Value(1.7)})})}; invoke(t220402, NM(2), SITE(138400), t220403, uint32_t(1)); }); });
} }
(void)({ const Value t220404 = P15_92220; ({ const Value t220405[] = {posts3_92231, ({ const Value t220406[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_92221, undefined, t220406, uint32_t(1)); }), Value(1.4)}; invoke(t220404, NM(210), SITE(138401), t220405, uint32_t(3)); }); });
(void)({ const Value t220407 = P15_92220; ({ const Value t220408[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t220409[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_92221, undefined, t220409, uint32_t(1)); }), Value(0.9)}; invoke(t220407, NM(210), SITE(138402), t220408, uint32_t(3)); }); });
for (Walk t220410(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t220410.next();) { Value X_92239 = t220410.now();
{
(void)({ const Value t220411 = P15_92220; ({ const Value t220412[] = {listed({listed({listed({X_92239, Value(0.0)}), listed({X_92239, Value(10.0)})})}), null, Value(1.1)}; invoke(t220411, NM(210), SITE(138403), t220412, uint32_t(3)); }); });
(void)({ const Value t220413 = P15_92220; ({ const Value t220414[] = {Value((num(X_92239) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t220415[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_92221, undefined, t220415, uint32_t(1)); })}; invoke(t220413, NM(488), SITE(138404), t220414, uint32_t(5)); }); });
if (less(n3_92222, Value(0.02), 1)) {
{
(void)({ const Value t220416[] = {K2_92214, ({ const Value t220417 = P15_92220; ({ const Value t220418[] = {X_92239}; invoke(t220417, NM(481), SITE(138405), t220418, uint32_t(1)); }); }), ({ const Value t220419 = P15_92220; ({ const Value t220420[] = {Value(10.0)}; invoke(t220419, NM(485), SITE(138406), t220420, uint32_t(1)); }); }), Value((13.0 * num(get(P15_92220, NM(302), SITE(138407))))), G.COOL2_3649, Value((0.8 * num(n3_92222)))}; call(G.glow3_3199, undefined, t220416, uint32_t(6)); });
(void)({ const Value t220423 = ({ const Value t220421 = K2_92214; ({ const Value t220422[] = {G.COOL2_3649, Value((0.1 * num(n3_92222)))}; invoke(t220421, NM(479), SITE(138408), t220422, uint32_t(2)); }); }); set(c2_92217, NM(27), t220423, SITE(138409)); t220423; });
(void)({ const Value t220424 = c2_92217; invoke(t220424, NM(119), SITE(138410), nullptr, uint32_t(0)); });
(void)({ const Value t220425 = c2_92217; ({ const Value t220426[] = {({ const Value t220427 = P15_92220; ({ const Value t220428[] = {X_92239}; invoke(t220427, NM(481), SITE(138411), t220428, uint32_t(1)); }); }), ({ const Value t220429 = P15_92220; ({ const Value t220430[] = {Value(10.0)}; invoke(t220429, NM(485), SITE(138412), t220430, uint32_t(1)); }); })}; invoke(t220425, NM(326), SITE(138413), t220426, uint32_t(2)); }); });
(void)({ const Value t220431 = c2_92217; ({ const Value t220432[] = {({ const Value t220433 = P15_92220; ({ const Value t220434[] = {Value(((num(X_92239) * 0.4) - 18.0))}; invoke(t220433, NM(481), SITE(138414), t220434, uint32_t(1)); }); }), ({ const Value t220435 = P15_92220; ({ const Value t220436[] = {Value(0.0)}; invoke(t220435, NM(485), SITE(138415), t220436, uint32_t(1)); }); })}; invoke(t220431, NM(276), SITE(138416), t220432, uint32_t(2)); }); });
(void)({ const Value t220437 = c2_92217; ({ const Value t220438[] = {({ const Value t220439 = P15_92220; ({ const Value t220440[] = {Value(((num(X_92239) * 0.4) + 16.0))}; invoke(t220439, NM(481), SITE(138417), t220440, uint32_t(1)); }); }), ({ const Value t220441 = P15_92220; ({ const Value t220442[] = {Value(0.0)}; invoke(t220441, NM(485), SITE(138418), t220442, uint32_t(1)); }); })}; invoke(t220437, NM(276), SITE(138419), t220438, uint32_t(2)); }); });
(void)({ const Value t220443 = c2_92217; invoke(t220443, NM(204), SITE(138420), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t220444 = P15_92220; ({ const Value t220445[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t220446[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92221, undefined, t220446, uint32_t(1)); })}; invoke(t220444, NM(722), SITE(138421), t220445, uint32_t(2)); }); });
(void)({ const Value t220447 = P15_92220; ({ const Value t220448[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t220449 = K2_92214; ({ const Value t220450[] = {({ const Value t220451 = K2_92214; ({ const Value t220452[] = {({ const Value t220453 = mat5_92221; ({ const Value t220454[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t220453, NM(1757), SITE(138422), t220454, uint32_t(1)); }); }), G.WARM21_3648, Value((0.9 * num(n3_92222)))}; invoke(t220451, NM(480), SITE(138423), t220452, uint32_t(3)); }); })}; invoke(t220449, NM(479), SITE(138424), t220450, uint32_t(1)); }); })}; invoke(t220447, NM(488), SITE(138425), t220448, uint32_t(5)); }); });
for (Walk t220455(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2386)})})); t220455.next();) { const Value t220456 = listOf(t220455.now()); Value X_92240 = element(t220456, 0.0); Value k_92241 = element(t220456, 1.0);
(void)({ const Value t220457 = K2_92214; ({ const Value t220458[] = {made(SHAPE(564), {k_92241, add(Value(Jmod(num(get(i_92215, NM(516), SITE(138426))), 90.0)), X_92240), add(get(i_92215, NM(103), SITE(138427)), X_92240), Value((less(X_92240, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_92215, NM(522), SITE(138428))) - 6.0)), Value(function(w15368, "", 1, {K2_92214, i_92215}, 2))}; invoke(t220457, NM(1604), SITE(138429), t220458, uint32_t(3)); }); });
}
{ double e_92243 = 0.0;
for (; (e_92243 < 6.0); (e_92243 = (e_92243 + 1.0))) {
(void)({ const Value t220460[] = {K2_92214, Value(({ double t220463 = ({ double t220461 = (num(get(i_92215, NM(103), SITE(138430))) - 22.0); (t220461 + (e_92243 * 9.4)); }); (t220463 + (1.5 * std::sin(({ double t220462 = (num(time_92219) * 0.1); (t220462 + e_92243); })))); })), Value((num(get(i_92215, NM(522), SITE(138431))) - 9.0)), made(SHAPE(2185), {Value((truthy(double(i32(e_92243) & i32(1.0))) ? (-1.0) : 1.0)), ((e_92243 == 2.0) ? TX(1080) : ({ 0.0; undefined; })), element(G.HUE2_3871, 2.0)})}; call(G.standing2_3811, undefined, t220460, uint32_t(4)); });
} }
return undefined;
}
// function 120259
Value w15372(const Call& c) { (void)c;   const Value K2_92282 = c.fn->held_()[0]; const Value i_92283 = c.fn->held_()[1];  Value q2_92284 = c[0]; 
return ({ const Value t220539 = get(K2_92282, NM(104), SITE(138487)); ({ const Value t220540[] = {q2_92284, get(i_92283, NM(522), SITE(138488))}; invoke(t220539, NM(81), SITE(138489), t220540, uint32_t(2)); }); });
}
// room4 120847
Value w15414(const Call& c) { (void)c;     Value c2_92549 = c[0]; Value x_92550 = c[1]; 
Value s2_92551 = add(get(c2_92549, NM(461), SITE(138927)), x_92550); Value t_92552 = get(c2_92549, NM(176), SITE(138928)); Value d_92553 = get(c2_92549, NM(1075), SITE(138929));
if (truthy(({ Value t221355; t221355 = ({ const Value t221358 = ({ const Value t221357 = ({ const Value t221356 = t_92552; truthy(t221356) ? t221356 : d_92553; }); if (t221357.none()) goto L221354; get(t221357, NM(2939), SITE(138930)); }); ({ const Value t221359[] = {Value(function(w15415, "", 1, {s2_92551}, 2))}; invoke(t221358, NM(73), SITE(138931), t221359, uint32_t(1)); }); }); L221354: t221355; }))) {
return Value(false);
}
if (truthy(({ const Value t221361 = ({ const Value t221360 = t_92552; !truthy(t221360) ? t221360 : Value(less(s2_92551, Value((num(get(t_92552, NM(103), SITE(138932))) - 300.0)), 1)); }); !truthy(t221361) ? t221361 : Value(less(s2_92551, add(get(t_92552, NM(101), SITE(138933)), Value(300.0)), 0)); }))) {
return ({ const Value t221362 = get(t_92552, NM(102), SITE(138934)); ({ const Value t221363[] = {Value(function(w15416, "", 1, {s2_92551}, 2))}; invoke(t221362, NM(73), SITE(138935), t221363, uint32_t(1)); }); });
}
if (truthy(({ const Value t221365 = ({ const Value t221364 = d_92553; !truthy(t221364) ? t221364 : Value(less(s2_92551, Value((num(get(d_92553, NM(103), SITE(138936))) - 300.0)), 1)); }); !truthy(t221365) ? t221365 : Value(less(s2_92551, add(get(d_92553, NM(101), SITE(138937)), Value(300.0)), 0)); }))) {
return Value((({ double t221366 = (num(s2_92551) - 190.0); less(Value(t221366), get(d_92553, NM(103), SITE(138938)), 1); }) && ({ Value t221367 = add(s2_92551, Value(190.0)); less(t221367, get(d_92553, NM(101), SITE(138939)), 0); })));
}
return Value(true);
}
// pieces 121068
Value w15428(const Call& c) { (void)c;     Value K2_92590 = c[0]; 
return ({ Arr* t221409 = array(2); spread(t221409, f3673(K2_92590)); spread(t221409, f3617(K2_92590)); Value{t221409}; });
}
// function 121512
Value w15463(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92818 = c.fn->held_()[0]; const Value sd_92817 = c.fn->held_()[1]; const Value k_92819 = c.fn->held_()[2];  Value __92820 = c[0]; Value e_92821 = c[1]; 
double a2_92822 = ({ double t222041 = (num(e_92821) / num(n3_92818)); (t222041 * G.TAU53_3850); }); double r4_92823 = (0.78 + (0.34 * num(({ const Value t222042[] = {sd_92817, e_92821, k_92819}; call(G.hash_268, undefined, t222042, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92822) * r4_92823)), Value(((std::sin(a2_92822) * r4_92823) * 0.86))});
}
// N34 121849
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92974 = c[0]; Value k_92975 = c[1]; Value X_92976 = c[2]; Value a2_92977 = c[3]; Value b_92978 = c[4]; Value c2_92979 = c[5]; 
return Value(({ double t222448 = ({ double t222446 = (num(({ const Value t222444[] = {sd_92974, k_92975, Value((num(X_92976) / num(a2_92977)))}; call(G.noise_269, undefined, t222444, uint32_t(3)); })) * 0.6); (t222446 + (num(({ const Value t222445[] = {sd_92974, add(k_92975, Value(40.0)), Value((num(X_92976) / num(b_92978)))}; call(G.noise_269, undefined, t222445, uint32_t(3)); })) * 0.27)); }); (t222448 + (num(({ const Value t222447[] = {sd_92974, add(k_92975, Value(80.0)), Value((num(X_92976) / num(c2_92979)))}; call(G.noise_269, undefined, t222447, uint32_t(3)); })) * 0.13)); }));
}
// susuki 122452
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93375 = c[0]; 
Value m3_93376 = Value(array());
{ double i_93377 = 0.0;
for (; (i_93377 < 9.0); (i_93377 = (i_93377 + 1.0))) {
{
double a2_93378 = ({ double t223100 = ((-0.5) + (i_93377 / 8.0)); (t223100 + (0.1 * (num(({ const Value t223099[] = {s2_93375, Value(i_93377)}; call(G.hash_268, undefined, t223099, uint32_t(2)); })) - 0.5))); }); double L5_93379 = (0.7 + (0.3 * num(({ const Value t223101[] = {s2_93375, Value(i_93377), Value(2.0)}; call(G.hash_268, undefined, t223101, uint32_t(3)); })))); double x_93380 = ((std::sin(a2_93378) * L5_93379) * 0.8); double y_93381 = (std::cos(a2_93378) * L5_93379);
(void)({ const Value t223102 = m3_93376; ({ const Value t223103[] = {listed({listed({Value(((a2_93378 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_93380 * 0.5)), Value((y_93381 * 0.7))}), listed({Value(x_93380), Value(y_93381)}), listed({Value(((x_93380 * 0.5) + 0.02)), Value((y_93381 * 0.68))}), listed({Value(((a2_93378 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t223102, NM(2), SITE(139913), t223103, uint32_t(1)); }); });
if (truthy(double(i32(i_93377) & i32(1.0)))) {
(void)({ const Value t223104 = m3_93376; ({ const Value t223105[] = {({ const Value t223106[] = {add(s2_93375, Value(i_93377)), Value((x_93380 * 1.06)), Value((y_93381 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t223106, uint32_t(7)); })}; invoke(t223104, NM(2), SITE(139914), t223105, uint32_t(1)); }); });
}
}
} }
return ({ const Value t223107[] = {m3_93376}; call(G.many3_3207, undefined, t223107, uint32_t(1)); });
}
// deckAt 124086
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93726 = c[0]; Value X_93727 = c[1]; 
Value q2_93728 = ({ const Value t223632[] = {K2_93726, X_93727}; call(G.lookAt2_3985, undefined, t223632, uint32_t(2)); });
return ({ const Value t223637 = ({ const bool t223634 = ((!!truthy(q2_93728) && equal(get(q2_93728, NM(256), SITE(140153)), TX(777))) && (std::fabs((num(X_93727) - num(get(q2_93728, NM(58), SITE(140154))))) > 130.0)); !t223634 ? Value(t223634) : ({ const Value t223633[] = {K2_93726, X_93727}; call(G.stretch_4017, undefined, t223633, uint32_t(2)); }); }); !truthy(t223637) ? t223637 : ({ const Value t223635 = K2_93726; ({ const Value t223636[] = {X_93727, Value(40.0)}; invoke(t223635, NM(530), SITE(140155), t223636, uint32_t(2)); }); }); });
}
// teafactory 125638
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94227 = c[0]; Value i_94228 = c[1]; Value T6_94229 = c[2]; 
Value P15_94230 = ({ const Value t224874[] = {K2_94227, T6_94229}; call(G.at10_4036, undefined, t224874, uint32_t(2)); }); Value f3_94231 = ({ const Value t224875[] = {K2_94227}; call(G.near6_3195, undefined, t224875, uint32_t(1)); }); Value s2_94232 = get(i_94228, NM(516), SITE(140786));
(void)({ const Value t224876 = P15_94230; ({ const Value t224877[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224878[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_94231, undefined, t224878, uint32_t(1)); })}; invoke(t224876, NM(488), SITE(140787), t224877, uint32_t(5)); }); });
(void)({ const Value t224879 = P15_94230; ({ const Value t224880[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224881[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_94231, undefined, t224881, uint32_t(1)); })}; invoke(t224879, NM(487), SITE(140788), t224880, uint32_t(2)); }); });
(void)({ const Value t224882 = P15_94230; ({ const Value t224883[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224884[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_94231, undefined, t224884, uint32_t(1)); })}; invoke(t224882, NM(488), SITE(140789), t224883, uint32_t(5)); }); });
(void)({ const Value t224885 = P15_94230; ({ const Value t224886[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224887[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_94231, undefined, t224887, uint32_t(1)); })}; invoke(t224885, NM(488), SITE(140790), t224886, uint32_t(5)); }); });
(void)({ const Value t224888 = P15_94230; ({ const Value t224889[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224890[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_94231, undefined, t224890, uint32_t(1)); })}; invoke(t224888, NM(488), SITE(140791), t224889, uint32_t(5)); }); });
(void)({ const Value t224891 = P15_94230; ({ const Value t224892[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224893[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_94231, undefined, t224893, uint32_t(1)); })}; invoke(t224891, NM(39), SITE(140792), t224892, uint32_t(5)); }); });
if (truthy(({ const Value t224899 = ({ const Value t224894 = G.WHEN_3921; ({ const Value t224895[] = {({ const Value t224896[] = {K2_94227}; call(G.dayOf2_3916, undefined, t224896, uint32_t(1)); })}; invoke(t224894, NM(1783), SITE(140793), t224895, uint32_t(1)); }); }); truthy(t224899) ? t224899 : Value((less(({ const Value t224897[] = {K2_94227}; call(G.dayOf2_3916, undefined, t224897, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224898[] = {K2_94227}; call(G.dayOf2_3916, undefined, t224898, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224900[] = {K2_94227, P15_94230, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_94232}; call(G.steam_3977, undefined, t224900, uint32_t(8)); });
}
(void)({ const Value t224901[] = {K2_94227, add(get(i_94228, NM(103), SITE(140794)), Value(11.0)), Value((num(get(i_94228, NM(522), SITE(140795))) - 3.0)), TX(2530), Value((-1.0)), s2_94232}; call(G.park3_4039, undefined, t224901, uint32_t(6)); });
(void)({ const Value t224902[] = {K2_94227, P15_94230, listed({listed({Value(17.0), Value(6.0), TX(2540)}), listed({Value((-17.0)), Value(8.0), TX(1823)})}), s2_94232}; call(G.trees_4041, undefined, t224902, uint32_t(4)); });
return undefined;
}
// function 126402
Value w15774(const Call& c) { (void)c;   const Value q2_94677 = c.fn->held_()[0];  Value e_94678 = c[0]; 
return ({ const Value t226181[] = {({ const Value t226182 = q2_94677; ({ const Value t226183[] = {e_94678, add(e_94678, Value(2.0))}; invoke(t226182, NM(74), SITE(141468), t226183, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(141467)), undefined, t226181, uint32_t(2)); });
}
// monkeys 127305
Value w15878(const Call& c) { (void)c;     Value K2_95337 = c[0]; Value q2_95338 = c[1]; Value T6_95339 = c[2]; 
double n3_95340 = (3.0 + double(i32((num(({ const Value t228157 = T6_95339; ({ const Value t228158[] = {Value(1.0)}; invoke(t228157, NM(61), SITE(142596), t228158, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95341 = 0.0;
for (; (j_95341 < n3_95340); (j_95341 = (j_95341 + 1.0))) {
{
bool go4_95342 = less(({ const Value t228160 = T6_95339; ({ const Value t228161[] = {Value((3.0 + j_95341))}; invoke(t228160, NM(61), SITE(142597), t228161, uint32_t(1)); }); }), Value(0.3), 0); double u_95343 = ({ double t228162 = (num(get(K2_95337, NM(507), SITE(142598))) * 0.27); (t228162 + (j_95341 * 2.0)); });
(void)({ const Value t228163 = K2_95337; ({ const Value t228164[] = {(go4_95342 ? TX(13807) : TX(1035)), add(({ Value t228165 = get(q2_95338, NM(103), SITE(142599)); add(t228165, Value(((j_95341 - (n3_95340 / 2.0)) * 1.3))); }), Value((go4_95342 ? (std::sin(u_95343) * 2.4) : 0.0))), get(q2_95338, NM(522), SITE(142600)), made(SHAPE(2232), {Value((go4_95342 ? ((std::cos(u_95343) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t228166 = T6_95339; ({ const Value t228167[] = {Value((9.0 + j_95341))}; invoke(t228166, NM(61), SITE(142601), t228167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_95342 ? Value(((((std::sin(u_95343) * 2.4) * ((std::cos(u_95343) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t228169 = (num(({ const Value t228168 = get(q2_95338, NM(532), SITE(142602)); truthy(t228168) ? t228168 : Value(1.0); })) * 7.0); (t228169 + j_95341); })), Value((go4_95342 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t228170 = (num(get(K2_95337, NM(507), SITE(142603))) * 0.17); (t228170 + (j_95341 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_95341 == 2.0) ? 0.6 : 1.0))})}; invoke(t228163, NM(1161), SITE(142604), t228164, uint32_t(4)); }); });
}
} }
return undefined;
}
// alp 127966
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value X_95702 = c[0]; Value z_95703 = c[1]; Value base11_95704 = c[2]; Value k_95705 = c[3]; Value sd_95706 = c[4]; 
Value n3_95707 = ({ const Value t228876[] = {sd_95706, k_95705, X_95702, Value(((num(z_95703) * 0.42) + 230.0)), Value(((num(z_95703) * 0.15) + 70.0)), Value(((num(z_95703) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228876, uint32_t(6)); }); double off3_95708 = Jmax(0.0, (num(z_95703) - 38.0)); Value open11_95709 = ({ const Value t228877[] = {z_95703, Value(function(w15955, "", 1, {sd_95706, X_95702}, 2))}; call(G.softly2_4140, undefined, t228877, uint32_t(2)); }); Value r4_95710 = ({ const Value t228878[] = {sd_95706, add(k_95705, Value(100.0)), X_95702, Value(((num(z_95703) * 0.24) + 420.0))}; call(G.ribs2_4127, undefined, t228878, uint32_t(4)); });
if (less(z_95703, Value(60.0), 0)) {
return Value((num(base11_95704) - ((off3_95708 * 0.3) * num(open11_95709))));
}
Value hill2_95711 = add(base11_95704, Value(((Jmin(off3_95708, 1000.0) * 0.5) * ({ double t228879 = (0.45 + (0.8 * num(r4_95710))); (t228879 + (0.3 * num(n3_95707))); })))); double out10_95712 = (less(z_95703, Value(1500.0), 0) ? (num(base11_95704) - (Jmin((off3_95708 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95707))))) : ({ double t228882 = ({ double t228881 = ({ double t228880 = (num(base11_95704) - 260.0); (t228880 + (640.0 * num(r4_95710))); }); (t228881 + (less(z_95703, Value(5000.0), 1) ? (260.0 * num(r4_95710)) : 0.0)); }); (t228882 + (less(z_95703, Value(12000.0), 1) ? (500.0 * num(r4_95710)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228883[] = {hill2_95711, Value(out10_95712), open11_95709}; call(G.mix3_265, undefined, t228883, uint32_t(3)); }))));
}
// function 128048
Value w15960(const Call& c) { (void)c;     Value q2_95720 = c[0]; 
return Value(!equal(element(q2_95720, 0.0), TX(13821)));
}
// tools 129009
Value w16021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95959 = c[0]; Value f3_95960 = c[1]; Value t229435 = c[2]; if (t229435.undef()) t229435 = Value(900.0); Value w_95961 = t229435; Value t229436 = c[3]; if (t229436.undef()) t229436 = Value(3.0); Value scale_95962 = t229436; 
(void)({ const Value t229437 = get(self, NM(256), SITE(143321)); invoke(t229437, NM(35), SITE(143322), nullptr, uint32_t(0)); });
{ Finally fin_229438([&] {
(void)({ const Value t229439 = get(self, NM(256), SITE(143323)); invoke(t229439, NM(40), SITE(143324), nullptr, uint32_t(0)); });
});
{
return ({ const Value t229440 = self; ({ const Value t229441[] = {get(self, NM(256), SITE(143325)), w_95961, Value(300.0), made(SHAPE(2236), {s2_95959, scale_95962}), f3_95960}; invoke(t229440, NM(2041), SITE(143326), t229441, uint32_t(5)); }); });
}
}
}
// function 129033
Value w16025(const Call& c) { (void)c;   const Value draw__95978 = c.fn->held_()[0]; const Value K2_96009 = c.fn->held_()[1];   
return ({ const Value t229499[] = {K2_96009}; call(draw__95978, undefined, t229499, uint32_t(1)); });
}
// closeTo 129452
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96194 = c[0]; Value X_96195 = c[1]; Value z_96196 = c[2]; Value side8_96197 = c[3]; 
return Value(((less(z_96196, Value(57.0), 2) && less(z_96196, add(({ const Value t229821[] = {get(sc_96194, NM(4), SITE(143667)), X_96195, side8_96197}; call(G.tarAt_1495, undefined, t229821, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2075(get(sc_96194, NM(4), SITE(143677)), X_96195, side8_96197)) ? less(z_96196, add(({ const Value t229822[] = {get(sc_96194, NM(4), SITE(143668)), X_96195, side8_96197}; call(G.tarAt_1495, undefined, t229822, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_96194, NM(4), SITE(143669)), NM(104), SITE(143670)), NM(80), SITE(143671)), TX(531)) || equal(get(get(get(sc_96194, NM(4), SITE(143672)), NM(104), SITE(143673)), NM(80), SITE(143674)), TX(527))) && less(({ const Value t229823 = get(sc_96194, NM(4), SITE(143675)); ({ const Value t229824[] = {X_96195, Value(function(w16077, "", 1, {}, 2))}; invoke(t229823, NM(267), SITE(143676), t229824, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// pickOf4 130461
Value w16107(const Call& c) { (void)c;     Value l_96292 = c[0]; Value r4_96293 = c[1]; 
return element(({ const Value t229975 = l_96292; ({ const Value t229976[] = {Value(function(w16108, "", 1, {r4_96293}, 2))}; invoke(t229975, NM(208), SITE(143805), t229976, uint32_t(1)); }); }), 0.0);
}
// swept 131256
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96609 = c[0]; Value sc_96610 = c[1]; Value L5_96611 = c[2]; Value i_96612 = c[3]; 
const Value t230375 = T6_96609; needObject(t230375); Value a2_96613 = get(t230375, NM(60), SITE(143983)); Value box11_96614 = get(t230375, NM(488), SITE(143984)); Value m3_96615 = get(i_96612, NM(103), SITE(143985)); Value S44_96616 = G.SWEPT_1243; Value X_96617 = get(S44_96616, NM(1820), SITE(143986)); Value cream_96618 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96619 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96634 = 0.0;
for (; ({ double t230377 = n3_96634; (t230377 < (num(lengthOf(X_96617, SITE(143987))) - 1.0)); }); (n3_96634 = (n3_96634 + 1.0))) {
{
Value x_96635 = element(X_96617, n3_96634); Value z_96636 = element(X_96617, (n3_96634 + 1.0)); Value p_96637 = ({ const Value t230378 = S44_96616; ({ const Value t230379[] = {x_96635}; invoke(t230378, NM(450), SITE(143988), t230379, uint32_t(1)); }); }); Value q2_96638 = ({ const Value t230380 = S44_96616; ({ const Value t230381[] = {z_96636}; invoke(t230380, NM(450), SITE(143989), t230381, uint32_t(1)); }); }); Value r4_96639 = ({ const Value t230382 = S44_96616; ({ const Value t230383[] = {x_96635}; invoke(t230382, NM(57), SITE(143990), t230383, uint32_t(1)); }); }); Value t_96640 = ({ const Value t230384 = S44_96616; ({ const Value t230385[] = {z_96636}; invoke(t230384, NM(57), SITE(143991), t230385, uint32_t(1)); }); });
(void)({ const Value t230386 = L5_96611; ({ const Value t230387[] = {f16157(x_96635, p_96637, get(S44_96616, NM(68), SITE(143992)), a2_96613, m3_96615, S44_96616), f16157(x_96635, r4_96639, get(S44_96616, NM(68), SITE(143993)), a2_96613, m3_96615, S44_96616), f16157(z_96636, t_96640, get(S44_96616, NM(68), SITE(143994)), a2_96613, m3_96615, S44_96616), f16157(z_96636, q2_96638, get(S44_96616, NM(68), SITE(143995)), a2_96613, m3_96615, S44_96616), ({ const Value t230388 = sc_96610; ({ const Value t230389[] = {cream_96618}; invoke(t230388, NM(512), SITE(143996), t230389, uint32_t(1)); }); }), Value(3.0)}; invoke(t230386, NM(767), SITE(143997), t230387, uint32_t(6)); }); });
(void)({ const Value t230390[] = {T6_96609, L5_96611, m3_96615, listed({listed({z_96636, q2_96638}), listed({z_96636, t_96640}), listed({x_96635, r4_96639}), listed({x_96635, p_96637})}), Value(function(w16158, "", 2, {S44_96616}, 2)), ({ const Value t230391[] = {cream_96618, Value(0.8)}; call(G.dim7_4295, undefined, t230391, uint32_t(2)); }), listed({get(S44_96616, NM(278), SITE(143998)), get(S44_96616, NM(101), SITE(143999)), Value(5.4), Value(19.4)})}; call(G.soffit_4300, undefined, t230390, uint32_t(7)); });
(void)({ const Value t230392 = L5_96611; ({ const Value t230393[] = {f16157(z_96636, q2_96638, undefined, a2_96613, m3_96615, S44_96616), f16157(x_96635, p_96637, undefined, a2_96613, m3_96615, S44_96616), f16157(x_96635, p_96637, get(S44_96616, NM(68), SITE(144000)), a2_96613, m3_96615, S44_96616), f16157(z_96636, q2_96638, get(S44_96616, NM(68), SITE(144001)), a2_96613, m3_96615, S44_96616), ({ const Value t230394[] = {red_96619, Value(0.82)}; call(G.dim7_4295, undefined, t230394, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230392, NM(767), SITE(144002), t230393, uint32_t(6)); }); });
(void)({ const Value t230395 = L5_96611; ({ const Value t230396[] = {f16157(x_96635, r4_96639, undefined, a2_96613, m3_96615, S44_96616), f16157(z_96636, t_96640, undefined, a2_96613, m3_96615, S44_96616), f16157(z_96636, t_96640, get(S44_96616, NM(68), SITE(144003)), a2_96613, m3_96615, S44_96616), f16157(x_96635, r4_96639, get(S44_96616, NM(68), SITE(144004)), a2_96613, m3_96615, S44_96616), ({ const Value t230397[] = {red_96619, Value((less(x_96635, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim7_4295, undefined, t230397, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230395, NM(767), SITE(144005), t230396, uint32_t(6)); }); });
}
} }
(void)({ const Value t230398 = L5_96611; ({ const Value t230399[] = {({ Value t230402 = get(S44_96616, NM(101), SITE(144006)); f16157(t230402, ({ const Value t230400 = S44_96616; ({ const Value t230401[] = {get(S44_96616, NM(101), SITE(144007))}; invoke(t230400, NM(450), SITE(144008), t230401, uint32_t(1)); }); }), undefined, a2_96613, m3_96615, S44_96616); }), ({ Value t230405 = get(S44_96616, NM(101), SITE(144009)); f16157(t230405, ({ const Value t230403 = S44_96616; ({ const Value t230404[] = {get(S44_96616, NM(101), SITE(144010))}; invoke(t230403, NM(57), SITE(144011), t230404, uint32_t(1)); }); }), undefined, a2_96613, m3_96615, S44_96616); }), ({ Value t230408 = get(S44_96616, NM(101), SITE(144012)); Value t230409 = ({ const Value t230406 = S44_96616; ({ const Value t230407[] = {get(S44_96616, NM(101), SITE(144013))}; invoke(t230406, NM(57), SITE(144014), t230407, uint32_t(1)); }); }); f16157(t230408, t230409, get(S44_96616, NM(68), SITE(144015)), a2_96613, m3_96615, S44_96616); }), ({ Value t230412 = get(S44_96616, NM(101), SITE(144016)); Value t230413 = ({ const Value t230410 = S44_96616; ({ const Value t230411[] = {get(S44_96616, NM(101), SITE(144017))}; invoke(t230410, NM(450), SITE(144018), t230411, uint32_t(1)); }); }); f16157(t230412, t230413, get(S44_96616, NM(68), SITE(144019)), a2_96613, m3_96615, S44_96616); }), ({ const Value t230414[] = {red_96619, Value(0.74)}; call(G.dim7_4295, undefined, t230414, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230398, NM(767), SITE(144020), t230399, uint32_t(6)); }); });
(void)({ const Value t230415 = L5_96611; ({ const Value t230416[] = {({ Value t230419 = get(S44_96616, NM(278), SITE(144021)); f16157(t230419, ({ const Value t230417 = S44_96616; ({ const Value t230418[] = {get(S44_96616, NM(278), SITE(144022))}; invoke(t230417, NM(450), SITE(144023), t230418, uint32_t(1)); }); }), undefined, a2_96613, m3_96615, S44_96616); }), ({ Value t230422 = get(S44_96616, NM(278), SITE(144024)); f16157(t230422, ({ const Value t230420 = S44_96616; ({ const Value t230421[] = {get(S44_96616, NM(278), SITE(144025))}; invoke(t230420, NM(57), SITE(144026), t230421, uint32_t(1)); }); }), undefined, a2_96613, m3_96615, S44_96616); }), ({ Value t230425 = get(S44_96616, NM(278), SITE(144027)); Value t230426 = ({ const Value t230423 = S44_96616; ({ const Value t230424[] = {get(S44_96616, NM(278), SITE(144028))}; invoke(t230423, NM(57), SITE(144029), t230424, uint32_t(1)); }); }); f16157(t230425, t230426, get(S44_96616, NM(68), SITE(144030)), a2_96613, m3_96615, S44_96616); }), ({ Value t230429 = get(S44_96616, NM(278), SITE(144031)); Value t230430 = ({ const Value t230427 = S44_96616; ({ const Value t230428[] = {get(S44_96616, NM(278), SITE(144032))}; invoke(t230427, NM(450), SITE(144033), t230428, uint32_t(1)); }); }); f16157(t230429, t230430, get(S44_96616, NM(68), SITE(144034)), a2_96613, m3_96615, S44_96616); }), ({ const Value t230431[] = {red_96619, Value(0.9)}; call(G.dim7_4295, undefined, t230431, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230415, NM(767), SITE(144035), t230416, uint32_t(6)); }); });
for (Walk t230432(listed({Value(0.16), Value(0.5), Value(0.84)})); t230432.next();) { Value u_96643 = t230432.now();
{ double n3_96644 = 0.0;
for (; ({ double t230434 = n3_96644; (t230434 < (num(lengthOf(X_96617, SITE(144036))) - 1.0)); }); (n3_96644 = (n3_96644 + 1.0))) {
{
Value x_96645 = element(X_96617, n3_96644); Value z_96646 = element(X_96617, (n3_96644 + 1.0));
(void)({ const Value t230435[] = {L5_96611, listed({f16159(z_96646, (-0.1), S44_96616, a2_96613, m3_96615, u_96643), f16159(z_96646, 0.1, S44_96616, a2_96613, m3_96615, u_96643), f16159(x_96645, 0.1, S44_96616, a2_96613, m3_96615, u_96643), f16159(x_96645, (-0.1), S44_96616, a2_96613, m3_96615, u_96643)})}; call(G.pane8_4307, undefined, t230435, uint32_t(2)); });
}
} }
}
Value A3_96621 = listed({Value((num(m3_96615) - 15.2)), Value((G.P13_4294 - 0.3)), Value(0.15)}); Value B14_96622 = listed({Value((num(m3_96615) - 15.2)), Value((G.P13_4294 + 0.3)), Value(0.15)}); Value C7_96623 = listed({Value((num(m3_96615) - 16.6)), Value((G.P13_4294 - 0.7)), ({ const Value t230436 = S44_96616; ({ const Value t230437[] = {Value((-16.6)), Value((G.P13_4294 - 0.7))}; invoke(t230436, NM(140), SITE(144037), t230437, uint32_t(2)); }); })}); Value D11_96624 = listed({Value((num(m3_96615) - 14.4)), Value((G.P13_4294 + 0.5)), ({ const Value t230438 = S44_96616; ({ const Value t230439[] = {Value((-14.4)), Value((G.P13_4294 + 0.5))}; invoke(t230438, NM(140), SITE(144038), t230439, uint32_t(2)); }); })});
(void)({ const Value t230440[] = {L5_96611, a2_96613, A3_96621, C7_96623, Value(0.1), cream_96618}; call(G.strut_4298, undefined, t230440, uint32_t(6)); });
(void)({ const Value t230441[] = {L5_96611, a2_96613, B14_96622, D11_96624, Value(0.1), cream_96618}; call(G.strut_4298, undefined, t230441, uint32_t(6)); });
{ double n3_96657 = 0.0;
for (; (n3_96657 < 5.0); (n3_96657 = (n3_96657 + 1.0))) {
{
double u_96658 = (n3_96657 / 5.0); double v_96659 = ((n3_96657 + 1.0) / 5.0);
(void)({ const Value t230443[] = {L5_96611, a2_96613, ({ Value t230444 = (truthy(double(i32(n3_96657) & i32(1.0))) ? A3_96621 : B14_96622); f16160(t230444, (truthy(double(i32(n3_96657) & i32(1.0))) ? C7_96623 : D11_96624), u_96658); }), ({ Value t230445 = (truthy(double(i32(n3_96657) & i32(1.0))) ? B14_96622 : A3_96621); f16160(t230445, (truthy(double(i32(n3_96657) & i32(1.0))) ? D11_96624 : C7_96623), v_96659); }), Value(0.035), ({ const Value t230446[] = {cream_96618, Value(0.86)}; call(G.dim7_4295, undefined, t230446, uint32_t(2)); })}; call(G.strut_4298, undefined, t230443, uint32_t(6)); });
}
} }
for (Walk t230447(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t230447.next();) { Value x_96660 = t230447.now();
(void)({ const Value t230448[] = {Value((num(add(m3_96615, x_96660)) - 0.09)), add(add(m3_96615, x_96660), Value(0.09)), Value((G.P13_4294 - 0.09)), Value((G.P13_4294 + 0.09)), Value(0.15), ({ const Value t230449 = S44_96616; ({ const Value t230450[] = {x_96660, Value(G.P13_4294)}; invoke(t230449, NM(140), SITE(144039), t230450, uint32_t(2)); }); }), cream_96618}; call(box11_96614, undefined, t230448, uint32_t(7)); });
}
double s2_96626 = (num(m3_96615) - 31.0); double o_96627 = 27.6; Value g_96628 = ({ const Value t230451 = T6_96609; ({ const Value t230452[] = {Value(s2_96626), Value(o_96627)}; invoke(t230451, NM(145), SITE(144040), t230452, uint32_t(2)); }); });
for (Walk t230453(listed({Value((-0.9)), Value(0.9)})); t230453.next();) { Value x_96667 = t230453.now();
(void)({ const Value t230454[] = {Value(s2_96626), Value((s2_96626 + 0.18)), Value((num(add(Value(o_96627), x_96667)) - 0.09)), add(add(Value(o_96627), x_96667), Value(0.09)), Value((num(g_96628) - 0.3)), add(g_96628, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96614, undefined, t230454, uint32_t(7)); });
}
(void)f16162((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96611, a2_96613, s2_96626, o_96627, g_96628);
(void)f16162((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96611, a2_96613, s2_96626, o_96627, g_96628);

(void)f16163((-0.05), 1.0, a2_96613, s2_96626, o_96627, g_96628, red_96619, L5_96611);
(void)f16163(0.24, 0.7, a2_96613, s2_96626, o_96627, g_96628, red_96619, L5_96611);
return null;
}
// metro 131939
Value w16228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97035 = c[0]; const Value t231025 = c[1]; needObject(t231025); Value h4_97036 = get(t231025, NM(140), SITE(144400)); Value o_97037 = get(t231025, NM(171), SITE(144401)); Value T6_97038 = c[2]; Value E2_97039 = c[3]; Value s2_97040 = c[4]; Value time_97041 = c[5]; 
for (Walk t231026(listed({Value(0.0), Value(1.0)})); t231026.next();) { Value k_97042 = t231026.now();
{
Value t_97043 = ({ Value t231027 = get(l_97035, NM(60), SITE(144402)); f534(t231027, get(l_97035, NM(129), SITE(144403)), k_97042, time_97041); });
if (!truthy(t_97043)) {
continue;
}

(void)({ const Value t231028 = get(t_97043, NM(178), SITE(144404)); set(self, NM(417), t231028, SITE(144405)); t231028; });
{ double j_97053 = 0.0;
for (; ({ double t231030 = j_97053; less(Value(t231030), get(G.METRO_1280, NM(556), SITE(144406)), 0); }); (j_97053 = (j_97053 + 1.0))) {
{
Value X_97054 = ({ Value t231033 = get(t_97043, NM(7), SITE(144407)); add(t231033, Value(({ double t231032 = ((less(get(t_97043, NM(370), SITE(144409)), Value(0.0), 1) ? ({ double t231031 = (num(get(G.METRO_1280, NM(556), SITE(144408))) - 1.0); (t231031 - j_97053); }) : j_97053) + 0.5); (t231032 * num(get(G.METRO_1280, NM(207), SITE(144410)))); }))); });
if ((less(X_97054, Value((num(s2_97040) - 60.0)), 0) || less(X_97054, add(s2_97040, Value(1900.0)), 1))) {
continue;
}
Value f3_97055 = f16229(add(X_97054, Value((num(get(t_97043, NM(370), SITE(144411))) * 9.85))), h4_97036, o_97037, l_97035, T6_97038, k_97042, E2_97039); Value b_97056 = f16229(Value((num(X_97054) - (num(get(t_97043, NM(370), SITE(144412))) * 9.85))), h4_97036, o_97037, l_97035, T6_97038, k_97042, E2_97039);
if (truthy(({ const Value t231034 = f3_97055; !truthy(t231034) ? t231034 : b_97056; }))) {
(void)({ const Value t231035 = self; ({ const Value t231036[] = {TX(13827), Value(j_97053), get(G.METRO_1280, NM(556), SITE(144413)), f3_97055, b_97056, Value(function(w16230, "", 0, {}, 2)), Value((num(X_97054) - num(s2_97040))), Value(0.0)}; invoke(t231035, NM(2935), SITE(144414), t231036, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// each 133243
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97486 = c[0]; Value fn_97487 = c[1]; 
{ Box* i_97488 = box(Value(std::ceil((((num(get(self, NM(481), SITE(144740))) - 4.0) / num(e_97486)) - 0.000001))));
for (bool t231669 = false;; t231669 = true) { if (t231669) { i_97488 = box(i_97488->v); (i_97488->v = Value((num(i_97488->v) + 1.0)));
 } if (!({ double t231670 = (num(i_97488->v) * num(e_97486)); less(Value(t231670), add(get(self, NM(481), SITE(144741)), Value(29.999)), 0); })) break;
(void)({ const Value t231671[] = {Value((num(i_97488->v) * num(e_97486))), i_97488->v, Value(function(w16301, "", 0, {Value(reinterpret_cast<uint64_t>(i_97488), 0), self}, 2))}; call(fn_97487, undefined, t231671, uint32_t(3)); });
} }
return undefined;
}
// nevada 135852
Value w16458(const Call& c) { (void)c;     Value R6_98436 = c[0]; 
return (truthy(get(R6_98436, NM(837), SITE(145966))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98436, NM(1665), SITE(145965)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// Q6 136637
Value f16609(Value x02_99211, Value x12_99212, double y02_99213, double y12_99214, Value col_99215, Value L5_99133, Value pt_99135, Value p_99208, Value s2_99209) { Globals& G = *now_; 
return ({ const Value t235495 = L5_99133; ({ const Value t235496[] = {({ const Value t235497[] = {p_99208, x02_99211, Value(y02_99213)}; call(pt_99135, undefined, t235497, uint32_t(3)); }), ({ const Value t235498[] = {p_99208, x12_99212, Value(y02_99213)}; call(pt_99135, undefined, t235498, uint32_t(3)); }), ({ const Value t235499[] = {p_99208, x12_99212, Value(y12_99214)}; call(pt_99135, undefined, t235499, uint32_t(3)); }), ({ const Value t235500[] = {p_99208, x02_99211, Value(y12_99214)}; call(pt_99135, undefined, t235500, uint32_t(3)); }), ({ const Value t235501[] = {col_99215, s2_99209}; call(G.dim12_4489, undefined, t235501, uint32_t(2)); }), Value(18.0)}; invoke(t235495, NM(767), SITE(146797), t235496, uint32_t(6)); }); });
}
// function 136859
Value w16674(const Call& c) { (void)c;   const Value o_99540 = c.fn->held_()[0];  Value f3_99547 = c[0]; 
return Value((num(({ const Value t235898[] = {f3_99547}; call(o_99540, undefined, t235898, uint32_t(1)); })) - 0.7));
}
// lanterns 136891
Value w16692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 141614
Value w16998(const Call& c) { (void)c;     Value q2_100901 = c[0]; 
return Value(equal(q2_100901, null));
}
// function 142772
Value w17204(const Call& c) { Globals& G = *now_; (void)c;   const Value g_102066 = c.fn->held_()[0]; const Value ch2_102025 = c.fn->held_()[1];  Value e_102067 = c[0]; 
return Value(({ double t240806 = std::fabs(({ Value t240805 = get(e_102067, NM(103), SITE(151164)); (num(t240805) - f17202(g_102066, ch2_102025)); })); less(Value(t240806), add(get(G.STOP_1423, NM(123), SITE(151165)), Value(30.0)), 0); }));
}
// function 142921
Value w17227(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];  Value K2_102174 = c[0]; 
return f4573(K2_102174, i_102121, get(i_102121, NM(1938), SITE(151861)));
}
// function 143675
Value w17305(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102760 = c[0]; 
return Value((!equal(t2_102760, ({ Value t242350; t242350 = ({ const Value t242351 = element(get(self, NM(152), SITE(152979)), 0.0); if (t242351.none()) goto L242349; get(t242351, NM(174), SITE(152980)); }); L242349: t242350; })) && !equal(t2_102760, ({ Value t242353; t242353 = ({ const Value t242354 = element(get(self, NM(152), SITE(152981)), 1.0); if (t242354.none()) goto L242352; get(t242354, NM(174), SITE(152982)); }); L242352: t242353; }))));
}
// _ 143973
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102885 = c[0]; Value col_102886 = c[1]; Value a2_102887 = c[2]; 
(void)({ Value t242807 = get(self, NM(186), SITE(153439)); ({ const Value t242806 = ({ const Value t242804 = self; ({ const Value t242805[] = {col_102886, a2_102887}; invoke(t242804, NM(479), SITE(153438), t242805, uint32_t(2)); }); }); set(t242807, NM(27), t242806, SITE(153440)); t242806; }); });
(void)({ const Value t242808 = get(self, NM(186), SITE(153441)); ({ const Value t242809[] = {p_102885}; invoke(t242808, NM(204), SITE(153442), t242809, uint32_t(1)); }); });
return undefined;
}
// constructor 146356
Value w17520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103548 = c[0]; 
(void)({ const Value t244260 = gl_103548; set(self, NM(537), t244260, SITE(154681)); t244260; });
(void)({ const Value t244261 = construct(global(NM(653), SITE(154682)), nullptr, uint32_t(0)); set(self, NM(779), t244261, SITE(154683)); t244261; });
(void)({ const Value t244262 = Value(array()); set(self, NM(710), t244262, SITE(154684)); t244262; });
(void)({ const Value t244267 = ({ const Value t244265 = ({ const Value t244263 = global(NM(5), SITE(154685)); ({ const Value t244264[] = {TX(19)}; invoke(t244263, NM(41), SITE(154686), t244264, uint32_t(1)); }); }); ({ const Value t244266[] = {TX(20)}; invoke(t244265, NM(43), SITE(154687), t244266, uint32_t(1)); }); }); set(self, NM(186), t244267, SITE(154688)); t244267; });
(void)({ const Value t244269 = ({ const Value t244268[] = {Value(30.0)}; construct(global(NM(205), SITE(154689)), t244268, uint32_t(1)); }); set(self, NM(473), t244269, SITE(154690)); t244269; });
(void)({ const double t244270 = 0.0; set(self, NM(126), Value(t244270), SITE(154691)); t244270; });
return self;
}
// beside5 147845
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104341 = c[0]; Value s2_104342 = c[1]; Value o_104343 = c[2]; Value half6_104344 = c[3]; 
if (truthy(get(A3_104341, NM(548), SITE(156235)))) {
return Value(0.0);
}
Value q2_104345 = ({ const Value t246168 = get(A3_104341, NM(4), SITE(156236)); ({ const Value t246169[] = {s2_104342}; invoke(t246168, NM(661), SITE(156237), t246169, uint32_t(1)); }); }); double z_104346 = (30.0 - num(o_104343)); Value d_104347 = add(Value(({ double t246172 = (num(({ const Value t246170[] = {q2_104345}; call(G.nearOf_298, undefined, t246170, uint32_t(1)); })) - z_104346); Jmax(t246172, (z_104346 - num(({ const Value t246171[] = {q2_104345}; call(G.farOf_299, undefined, t246171, uint32_t(1)); })))); })), half6_104344);
return Value((less(d_104347, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t246173 = G.LIFT_4890; (t246173 * Jmin(1.0, ((num(d_104347) - 0.2) / 1.4))); }))));
}
// put5 148999
Value w17701(const Call& c) { (void)c;     Value o_104789 = c[0]; Value k_104790 = c[1]; 
double g_104791 = (num(({ Value t247303 = ({ Value t247302 = element(o_104789, 0.0); add(t247302, element(o_104789, 1.0)); }); add(t247303, element(o_104789, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104789, 0.0)) * 0.9) + (g_104791 * 0.1)) * num(k_104790)) * 0.99) + 5.0)), Value(((((num(element(o_104789, 1.0)) * 0.9) + (g_104791 * 0.1)) * num(k_104790)) + 6.0)), Value((((((num(element(o_104789, 2.0)) * 0.9) + (g_104791 * 0.1)) * num(k_104790)) * 0.97) + 6.0))});
}
// function 149113
Value w17724(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104833 = c.fn->held_()[0];  Value q2_104838 = c[0]; Value i_104839 = c[1]; 
return ({ const Value t247468[] = {q2_104838, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104839), ({ const Value t247469[] = {({ const Value t247470 = get(here3_104833, NM(1078), SITE(157426)); truthy(t247470) ? t247470 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247469, uint32_t(3)); })}; call(G.mix3_265, undefined, t247468, uint32_t(3)); });
}
// function 149529
Value w17768(const Call& c) { (void)c;   const Value gl_104959 = c.fn->held_()[0];  Value q3_105104 = c[0]; Value a2_105105 = c[1]; Value n3_105106 = c[2]; 
return ({ const Value t248551 = gl_104959; ({ const Value t248552[] = {get(q3_105104, NM(475), SITE(158401)), a2_105105, n3_105106}; invoke(t248551, NM(451), SITE(158402), t248552, uint32_t(3)); }); });
}
// bodies 149647
Value w17783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105130 = c[0]; Value far8_105131 = c[1]; Value K2_105132 = c[2]; Value L5_105133 = c[3]; Value lit8_105134 = c[4]; Value O2_105135 = c[5]; Value seen4_105136 = c[6]; Value roofed3_105137 = c[7]; 
Value gl_105138 = get(self, NM(537), SITE(158450)); Value g_105139 = get(gl_105138, NM(127), SITE(158451)); Value sun_105140 = get(get(K2_105132, NM(544), SITE(158452)), NM(501), SITE(158453)); double a2_105142 = Jmax(0.02, std::sin(num(get(sun_105140, NM(547), SITE(158454)))));
(void)({ const Value t248609 = g_105139; ({ const Value t248610[] = {get(g_105139, NM(1826), SITE(158455))}; invoke(t248609, NM(1984), SITE(158456), t248610, uint32_t(1)); }); });
(void)({ const Value t248611 = gl_105138; ({ const Value t248612[] = {TX(1111), made(SHAPE(2429), {Value(0.0), seen4_105136, Value(0.0), listed({Value(({ double t248613 = std::sin(num(get(sun_105140, NM(550), SITE(158457)))); (t248613 * std::cos(num(get(sun_105140, NM(547), SITE(158458))))); })), Value(a2_105142), Value(({ double t248614 = (-std::cos(num(get(sun_105140, NM(550), SITE(158459))))); (t248614 * std::cos(num(get(sun_105140, NM(547), SITE(158460))))); }))}), Value((truthy(roofed3_105137) ? 0.0 : ({ double t248616 = Jmin(1.0, num(get(L5_105133, NM(513), SITE(158461)))); (t248616 * num(({ const Value t248615[] = {Value(std::sin(num(get(sun_105140, NM(547), SITE(158462))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t248615, uint32_t(3)); }))); }))), listed({Value(f17784(0.0, L5_105133)), Value(f17784(1.0, L5_105133)), Value(f17784(2.0, L5_105133))}), listed({Value(f17784(3.0, L5_105133)), Value(f17784(4.0, L5_105133)), Value(f17784(5.0, L5_105133))})})}; invoke(t248611, NM(855), SITE(158463), t248612, uint32_t(2)); }); });

{ Value n3_105149 = lengthOf(near14_105130, SITE(158464));
for (; truthy(({ const double t248618 = num(n3_105149); n3_105149 = Value((t248618 - 1.0)); t248618; })); ) {
{
Value q2_105150 = element(near14_105130, n3_105149);
bool on14_105151 = false;
for (Walk t248619(get(q2_105150, NM(637), SITE(158465))); t248619.next();) { Value i_105152 = t248619.now();
if (truthy(({ Value t248621; t248621 = ({ const Value t248622 = i_105152; if (t248622.none()) goto L248620; get(t248622, NM(688), SITE(158466)); }); L248620: t248621; }))) {
{
if (!on14_105151) {
{
(void)({ const Value t248623 = gl_105138; ({ const Value t248624[] = {TX(624), ({ const Value t248625[] = {q2_105150}; call(O2_105135, undefined, t248625, uint32_t(1)); })}; invoke(t248623, NM(76), SITE(158467), t248624, uint32_t(2)); }); });
(void)(on14_105151 = true);
}
}
(void)f17785(i_105152, gl_105138, lit8_105134);
}
}
}
}
} }
Value edge8_105144 = ({ const Value t248626 = near14_105130; ({ const Value t248627[] = {Value(function(w17787, "", 1, {K2_105132, seen4_105136}, 2))}; invoke(t248626, NM(70), SITE(158468), t248627, uint32_t(1)); }); });
if (truthy(lengthOf(edge8_105144, SITE(158469)))) {
{
(void)({ const Value t248628 = gl_105138; ({ const Value t248629[] = {TX(14013), Value(1.0)}; invoke(t248628, NM(76), SITE(158470), t248629, uint32_t(2)); }); });

(void)({ const Value t248630 = g_105139; ({ const Value t248631[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t248630, NM(3677), SITE(158471), t248631, uint32_t(4)); }); });
(void)f17789(edge8_105144, gl_105138, O2_105135, lit8_105134);
(void)({ const Value t248632 = g_105139; ({ const Value t248633[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248632, NM(3677), SITE(158472), t248633, uint32_t(4)); }); });
(void)({ const Value t248634 = g_105139; ({ const Value t248635[] = {get(g_105139, NM(1826), SITE(158473))}; invoke(t248634, NM(1827), SITE(158474), t248635, uint32_t(1)); }); });
(void)({ const Value t248636 = g_105139; ({ const Value t248637[] = {get(g_105139, NM(3613), SITE(158475))}; invoke(t248636, NM(3614), SITE(158476), t248637, uint32_t(1)); }); });
(void)f17789(edge8_105144, gl_105138, O2_105135, lit8_105134);
(void)({ const Value t248638 = g_105139; ({ const Value t248639[] = {get(g_105139, NM(1826), SITE(158477))}; invoke(t248638, NM(1984), SITE(158478), t248639, uint32_t(1)); }); });
(void)({ const Value t248640 = gl_105138; ({ const Value t248641[] = {TX(14013), Value(0.0)}; invoke(t248640, NM(76), SITE(158479), t248641, uint32_t(2)); }); });
}
}
(void)({ const Value t248642 = gl_105138; ({ const Value t248643[] = {TX(14014), Value(1000000.0)}; invoke(t248642, NM(76), SITE(158480), t248643, uint32_t(2)); }); });
for (Walk t248644(far8_105131); t248644.next();) { Value q2_105158 = t248644.now();
{
(void)({ const Value t248645 = gl_105138; ({ const Value t248646[] = {TX(624), ({ const Value t248647 = self; ({ const Value t248648[] = {q2_105158, get(self, NM(287), SITE(158481))}; invoke(t248647, NM(3685), SITE(158482), t248648, uint32_t(2)); }); })}; invoke(t248645, NM(76), SITE(158483), t248646, uint32_t(2)); }); });
(void)f17785(q2_105158, gl_105138, lit8_105134);
}
}
(void)({ const Value t248649 = g_105139; ({ const Value t248650[] = {get(g_105139, NM(1826), SITE(158484))}; invoke(t248649, NM(1827), SITE(158485), t248650, uint32_t(1)); }); });
return undefined;
}
// draw 150464
Value w17872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105664 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105743 = c[0]; Value box11_105744 = c[1]; Box* q2_105745 = box(c[2]); 
Value E2_105746 = ({ Value t249920 = G.ENDS_940; element(t249920, get(q2_105745->v, NM(1146), SITE(159584))); }); Value C7_105747 = ({ Value t249922; t249922 = ({ const Value t249923 = E2_105746; if (t249923.none()) goto L249921; get(t249923, NM(1582), SITE(159585)); }); L249921: t249922; });
if (!truthy(C7_105747)) {
return Value(false);
}
Value D11_105748 = ({ const Value t249924[] = {get(q2_105745->v, NM(1146), SITE(159586)), C7_105747}; call(G.chief_236, undefined, t249924, uint32_t(2)); });
(void)({ const double t249925 = 0.0; set(self, NM(434), Value(t249925), SITE(159587)); t249925; });
{
Value up6_105786 = ({ double t249945 = ({ Value t249937 = ({ const Value t249926 = get(C7_105747, NM(145), SITE(159588)); truthy(t249926) ? t249926 : Value(0.0); }); Value t249938 = (truthy(({ const Value t249932[] = {box11_105744}; call(G.upright3_4988, undefined, t249932, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249931 = ({ Value t249928; t249928 = ({ const Value t249930 = ({ Value t249929 = G.LIFT2_4999; element(t249929, get(q2_105745->v, NM(1146), SITE(159589))); }); if (t249930.none()) goto L249927; element(t249930, (truthy(get(q2_105745->v, NM(1447), SITE(159590))) ? 0.0 : 1.0)); }); L249927: t249928; }); truthy(t249931) ? t249931 : Value(0.0); })); Jmax(Jmax(num(t249937), num(t249938)), ((({ Value t249936 = get(q2_105745->v, NM(433), SITE(159595)); !equal(t249936, ({ 0.0; undefined; })); }) && !truthy(get(E2_105746, NM(212), SITE(159596)))) ? Jmin(8.0, ({ Value t249935 = ({ double t249934 = ({ Value t249933 = get(q2_105745->v, NM(868), SITE(159591)); (num(t249933) - num(get(box11_105744, NM(8), SITE(159592)))); }); add(Value(t249934), get(q2_105745->v, NM(433), SITE(159593))); }); (num(t249935) / num(get(q2_105745->v, NM(152), SITE(159594)))); })) : 0.0)); }); add(Value(t249945), (truthy(({ const Value t249944[] = {box11_105744}; call(G.upright3_4988, undefined, t249944, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249943 = ({ Value t249940; t249940 = ({ const Value t249942 = ({ Value t249941 = G.MORE4_5000; element(t249941, get(q2_105745->v, NM(1146), SITE(159597))); }); if (t249942.none()) goto L249939; element(t249942, (truthy(get(q2_105745->v, NM(1447), SITE(159598))) ? 0.0 : 1.0)); }); L249939: t249940; }); truthy(t249943) ? t249943 : Value(0.0); }))); });
if (less(up6_105786, Value(0.0), 1)) {
{
double u_105787 = ({ double t249946 = (Jround((num(up6_105786) * 4.0)) / 4.0); (t249946 * num(get(q2_105745->v, NM(152), SITE(159599)))); });
if (({ Value t249947 = get(C7_105747, NM(2917), SITE(159600)); !equal(t249947, ({ 0.0; undefined; })); })) {
(void)({ const double t249949 = Jmax(0.0, ({ double t249948 = (u_105787 / num(get(q2_105745->v, NM(152), SITE(159601)))); (t249948 - num(get(C7_105747, NM(2917), SITE(159602)))); })); set(self, NM(434), Value(t249949), SITE(159603)); t249949; });
}
(void)(q2_105745->v = ({ Obj* t249950 = object(3); copyInto(t249950, q2_105745->v); t249950->put(NM(868), Value((num(get(q2_105745->v, NM(868), SITE(159604))) - u_105787))); t249950->put(NM(604), ({ const Value t249953 = get(q2_105745->v, NM(604), SITE(159605)); !truthy(t249953) ? t249953 : ({ const Value t249951 = get(q2_105745->v, NM(604), SITE(159606)); ({ const Value t249952[] = {Value(function(w17873, "", 1, {Value(u_105787)}, 2))}; invoke(t249951, NM(16), SITE(159607), t249952, uint32_t(1)); }); }); })); Value{t249950}; }));
}
}
}
(void)({ const Value t249954 = get(q2_105745->v, NM(868), SITE(159608)); set(self, NM(868), t249954, SITE(159609)); t249954; });
double mid6_105749 = ({ double t249957 = (num(get(box11_105744, NM(4), SITE(159610))) / 2.0); (t249957 - ({ Value t249956 = ({ const Value t249955[] = {get(q2_105745->v, NM(1146), SITE(159611)), box11_105744, get(q2_105745->v, NM(152), SITE(159612))}; call(G.aside5_4989, undefined, t249955, uint32_t(3)); }); (num(t249956) * num(get(q2_105745->v, NM(152), SITE(159613)))); })); }); Value d_105750 = get(q2_105745->v, NM(2825), SITE(159614)); double W9_105751 = Jround((num(get(box11_105744, NM(4), SITE(159615))) * num(d_105750))); Value at19_105752 = (truthy(get(q2_105745->v, NM(604), SITE(159618))) ? element(get(q2_105745->v, NM(604), SITE(159616)), 1.0) : get(q2_105745->v, NM(868), SITE(159617))); Value tall2_105753 = (truthy(get(q2_105745->v, NM(604), SITE(159623))) ? Value(({ Value t249959 = ({ Value t249958 = get(box11_105744, NM(140), SITE(159619)); add(t249958, element(get(q2_105745->v, NM(604), SITE(159620)), 1.0)); }); (num(t249959) - num(element(get(q2_105745->v, NM(604), SITE(159621)), 0.0))); })) : get(box11_105744, NM(140), SITE(159622))); double H7_105754 = Jround((num(tall2_105753) * num(d_105750))); double k_105755 = (num(get(q2_105745->v, NM(152), SITE(159624))) * num(d_105750)); double hy2_105756 = (num(at19_105752) * num(d_105750)); Value l_105757 = ({ const Value t249960 = get(q2_105745->v, NM(189), SITE(159625)); ({ const Value t249961[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t249960, NM(193), SITE(159626), t249961, uint32_t(1)); }); }); Value now5_105758 = ({ const Value t249962 = global(NM(218), SITE(159627)); invoke(t249962, NM(219), SITE(159628), nullptr, uint32_t(0)); }); double glow4_105759 = ({ Value t249968 = ({ const Value t249965 = get(q2_105745->v, NM(197), SITE(159629)); truthy(t249965) ? t249965 : Value((truthy(({ const Value t249963 = G.SELF2_5003; ({ const Value t249964[] = {get(q2_105745->v, NM(1146), SITE(159630))}; invoke(t249963, NM(84), SITE(159631), t249964, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t249968) * num(({ const Value t249966[] = {Value((num(({ const Value t249967 = get(get(q2_105745->v, NM(189), SITE(159632)), NM(65), SITE(159633)); truthy(t249967) ? t249967 : Value(0.0); })) * 1.5))}; call(G.clamp17_4983, undefined, t249966, uint32_t(1)); }))); }); double burn2_105760 = (truthy(get(q2_105745->v, NM(197), SITE(159634))) ? 1.0 : 0.0); double glow22_105761 = (truthy(({ const Value t249969 = get(q2_105745->v, NM(197), SITE(159635)); truthy(t249969) ? t249969 : get(get(G.SEEN_178, NM(133), SITE(159636)), NM(1495), SITE(159637)); })) ? 0.85 : 0.0); Value O2_105762 = get(self, NM(2371), SITE(159638));
(void)({ const Value t249970 = O2_105762; ({ const Value t249971[] = {get(q2_105745->v, NM(1146), SITE(159639)), get(q2_105745->v, NM(2444), SITE(159640)), ({ const Value t249972 = get(q2_105745->v, NM(2007), SITE(159641)); truthy(t249972) ? t249972 : Value(1.0); }), C7_105747}; invoke(t249970, NM(76), SITE(159642), t249971, uint32_t(4)); }); });
Value tight2_105763 = ({ const Value t249975 = ({ const Value t249974 = get(q2_105745->v, NM(1447), SITE(159643)); !truthy(t249974) ? t249974 : Value(!truthy(({ const Value t249973[] = {box11_105744}; call(G.upright3_4988, undefined, t249973, uint32_t(1)); }))); }); !truthy(t249975) ? t249975 : Value(!truthy(get(E2_105746, NM(212), SITE(159644)))); }); Value hid_105764 = (truthy(tight2_105763) ? Value(function(w17874, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105745), 0), box11_105744, C7_105747, Value(mid6_105749)}, 2)) : null); Value base11_105765 = ({ const Value t249984 = listed({tight2_105763, get(self, NM(434), SITE(159645)), get(q2_105745->v, NM(1146), SITE(159646)), get(q2_105745->v, NM(1145), SITE(159647)), Value(W9_105751), Value(H7_105754), Value(Jround(hy2_105756)), ({ const Value t249976 = Value(k_105755); ({ const Value t249977[] = {Value(2.0)}; invoke(t249976, NM(437), SITE(159648), t249977, uint32_t(1)); }); }), get(get(q2_105745->v, NM(193), SITE(159649)), NM(186), SITE(159650)), ({ const Value t249979 = ({ const Value t249978 = get(get(q2_105745->v, NM(193), SITE(159651)), NM(13), SITE(159652)); truthy(t249978) ? t249978 : get(get(q2_105745->v, NM(193), SITE(159653)), NM(736), SITE(159654)); }); truthy(t249979) ? t249979 : TX(2); }), get(O2_105762, NM(221), SITE(159655)), ({ const Value t249980 = O2_105762; ({ const Value t249981[] = {get(q2_105745->v, NM(174), SITE(159656)), Value(0.0)}; invoke(t249980, NM(1002), SITE(159657), t249981, uint32_t(2)); }); }), Value(({ const double t249983 = Jround((num(({ const Value t249982 = get(q2_105745->v, NM(559), SITE(159658)); truthy(t249982) ? t249982 : Value(0.0); })) * 3.0)); set(self, NM(559), Value(t249983), SITE(159659)); t249983; }))}); invoke(t249984, NM(17), SITE(159660), nullptr, uint32_t(0)); }); Value key7_105766 = add(base11_105765, Value(Jround((glow4_105759 * 8.0)))); Value key22_105767 = ({ Value t249989 = add(add(add(base11_105765, TX(254)), Value(glow22_105761)), TX(254)); add(t249989, ({ const Value t249988 = ({ Value t249986; t249986 = ({ const Value t249987 = get(q2_105745->v, NM(3729), SITE(159661)); if (t249987.none()) goto L249985; get(t249987, NM(2355), SITE(159662)); }); L249985: t249986; }); truthy(t249988) ? t249988 : Value(0.0); })); }); bool far8_105768 = (!truthy(get(self, NM(117), SITE(159663))) || (({ double t249994 = ({ double t249992 = std::fabs(({ Value t249990 = element(l_105757, 0.0); (num(t249990) - num(element(get(self, NM(117), SITE(159664)), 0.0))); })); (t249992 + std::fabs(({ Value t249991 = element(l_105757, 1.0); (num(t249991) - num(element(get(self, NM(117), SITE(159665)), 1.0))); }))); }); (t249994 + std::fabs(({ Value t249993 = element(l_105757, 2.0); (num(t249993) - num(element(get(self, NM(117), SITE(159666)), 2.0))); }))); }) > 5.0)); Value other2_105769 = ({ const Value t249998 = get(q2_105745->v, NM(1507), SITE(159667)); !truthy(t249998) ? t249998 : ({ const bool t249997 = !truthy(get(self, NM(3728), SITE(159668))); t249997 ? Value(t249997) : ({ const bool t249996 = ((((num(now5_105758) - num(get(self, NM(81), SITE(159669)))) > 1500.0) && less(get(self, NM(1200), SITE(159670)), Value(1.0), 3)) && !less(get(q2_105745->v, NM(176), SITE(159671)), Value(0.004), 1)); !t249996 ? Value(t249996) : ({ const Value t249995[] = {get(q2_105745->v, NM(1507), SITE(159672)), get(self, NM(3728), SITE(159673))}; call(G.unlike_5002, undefined, t249995, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t250001 = (!equal(get(self, NM(1439), SITE(159674)), Value(burn2_105760)) && equal(get(self, NM(456), SITE(159675)), base11_105765)); !t250001 ? Value(t250001) : ({ const bool t250000 = !equal(key7_105766, get(self, NM(1313), SITE(159676))); t250000 ? Value(t250000) : ({ const Value t249999 = get(self, NM(3725), SITE(159677)); !truthy(t249999) ? t249999 : Value(!equal(key22_105767, get(self, NM(3725), SITE(159678)))); }); }); }))) {
{
(void)({ const Value t250002 = self; ({ const Value t250003[] = {get(self, NM(584), SITE(159679)), get(self, NM(158), SITE(159680)), get(self, NM(3722), SITE(159681)), ({ const Value t250004[] = {({ const Value t250005 = get(q2_105745->v, NM(176), SITE(159682)); truthy(t250005) ? t250005 : Value(0.0); })}; call(G.clamp17_4983, undefined, t250004, uint32_t(1)); })}; invoke(t250002, NM(400), SITE(159683), t250003, uint32_t(4)); }); });
(void)({ const Value t250006 = self; ({ const Value t250007[] = {get(self, NM(3724), SITE(159684)), get(self, NM(68), SITE(159685)), get(self, NM(3723), SITE(159686)), ({ const Value t250008[] = {({ const Value t250009 = get(q2_105745->v, NM(176), SITE(159687)); truthy(t250009) ? t250009 : Value(0.0); })}; call(G.clamp17_4983, undefined, t250008, uint32_t(1)); })}; invoke(t250006, NM(400), SITE(159688), t250007, uint32_t(4)); }); });
(void)({ const double t250010 = 0.0; set(self, NM(1200), Value(t250010), SITE(159689)); t250010; });
(void)({ const Value t250012 = ({ const Value t250011 = O2_105762; invoke(t250011, NM(3730), SITE(159690), nullptr, uint32_t(0)); }); set(self, NM(3731), t250012, SITE(159691)); t250012; });
}
}
(void)({ const double t250013 = burn2_105760; set(self, NM(1439), Value(t250013), SITE(159692)); t250013; });
(void)({ const Value t250014 = base11_105765; set(self, NM(456), t250014, SITE(159693)); t250014; });
double fresh5_105770 = 0.0;
if (truthy(({ const Value t250016 = ({ const bool t250015 = !equal(key7_105766, get(self, NM(1313), SITE(159694))); t250015 ? Value(t250015) : other2_105769; }); truthy(t250016) ? t250016 : Value((far8_105768 && ((num(now5_105758) - num(get(self, NM(81), SITE(159695)))) > 90.0))); }))) {
{
(void)({ const Value t250017 = key7_105766; set(self, NM(1313), t250017, SITE(159696)); t250017; });
(void)({ const Value t250018 = get(q2_105745->v, NM(1507), SITE(159697)); set(self, NM(3728), t250018, SITE(159698)); t250018; });
(void)({ const Value t250019 = l_105757; set(self, NM(117), t250019, SITE(159699)); t250019; });
(void)({ const Value t250020 = now5_105758; set(self, NM(81), t250020, SITE(159700)); t250020; });
(void)(fresh5_105770 = 1.0);
(void)({ const Value t250021 = self; ({ const Value t250022[] = {Value(W9_105751), Value(H7_105754), Value(k_105755), Value(hy2_105756), get(q2_105745->v, NM(1146), SITE(159701)), get(q2_105745->v, NM(193), SITE(159702)), get(q2_105745->v, NM(189), SITE(159703)), made(SHAPE(2442), {get(q2_105745->v, NM(1145), SITE(159704)), Value(glow4_105759), Value(double((({ Value t250023 = get(get(q2_105745->v, NM(174), SITE(159705)), NM(449), SITE(159706)); equal(t250023, ({ 0.0; undefined; })); }) || less(get(get(q2_105745->v, NM(174), SITE(159707)), NM(449), SITE(159708)), Value(0.0), 1)))), get(q2_105745->v, NM(152), SITE(159709)), hid_105764}), Value((mid6_105749 * num(d_105750)))}; invoke(t250021, NM(3732), SITE(159710), t250022, uint32_t(9)); }); });
(void)({ const Value t250025 = ({ const Value t250024 = O2_105762; invoke(t250024, NM(3730), SITE(159711), nullptr, uint32_t(0)); }); set(self, NM(3733), t250025, SITE(159712)); t250025; });
}
}
Value under__105771 = (truthy(get(q2_105745->v, NM(1322), SITE(159714))) ? ({ const Value t250026[] = {({ const Value t250027 = get(q2_105745->v, NM(176), SITE(159713)); truthy(t250027) ? t250027 : Value(0.0); })}; call(G.clamp17_4983, undefined, t250026, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t250030 = ({ const Value t250028 = get(q2_105745->v, NM(1322), SITE(159715)); !truthy(t250028) ? t250028 : Value(!equal(get(self, NM(3725), SITE(159716)), key22_105767)); }); !truthy(t250030) ? t250030 : Value(!truthy(({ const double t250029 = fresh5_105770; !truthy(t250029) ? Value(t250029) : Value(less(get(self, NM(1200), SITE(159717)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t250031 = key22_105767; set(self, NM(3725), t250031, SITE(159718)); t250031; });
(void)({ const Value t250032 = self; ({ const Value t250033[] = {Value(W9_105751), Value(H7_105754), Value(k_105755), Value(hy2_105756), get(q2_105745->v, NM(1146), SITE(159719)), get(q2_105745->v, NM(193), SITE(159720)), get(q2_105745->v, NM(3729), SITE(159721)), made(SHAPE(2442), {get(q2_105745->v, NM(1145), SITE(159722)), Value(glow22_105761), Value(double((({ Value t250034 = get(get(q2_105745->v, NM(174), SITE(159723)), NM(449), SITE(159724)); equal(t250034, ({ 0.0; undefined; })); }) || less(get(get(q2_105745->v, NM(174), SITE(159725)), NM(449), SITE(159726)), Value(0.0), 1)))), get(q2_105745->v, NM(152), SITE(159727)), hid_105764}), Value((mid6_105749 * num(d_105750))), get(self, NM(3722), SITE(159728)), get(self, NM(3723), SITE(159729)), ({ const Value t250035 = get(q2_105745->v, NM(1507), SITE(159730)); !truthy(t250035) ? t250035 : G.UNDER4_5001; })}; invoke(t250032, NM(3732), SITE(159731), t250033, uint32_t(12)); }); });
(void)({ const Value t250037 = ({ const Value t250036 = O2_105762; invoke(t250036, NM(3730), SITE(159732), nullptr, uint32_t(0)); }); set(self, NM(3734), t250037, SITE(159733)); t250037; });
}
} else {
if (truthy(({ const bool t250038 = !truthy(get(q2_105745->v, NM(1322), SITE(159734))); !t250038 ? Value(t250038) : get(self, NM(3725), SITE(159735)); }))) {
{
(void)({ const Value t250039 = TX(2); set(self, NM(3725), t250039, SITE(159736)); t250039; });
(void)({ Value t250046 = get(self, NM(3722), SITE(159743)); ({ const double t250045 = ({ Value t250044 = get(self, NM(3722), SITE(159741)); ({ const double t250043 = ({ Value t250042 = get(self, NM(3723), SITE(159739)); ({ const double t250041 = ({ const double t250040 = 1.0; set(get(self, NM(3723), SITE(159737)), NM(42), Value(t250040), SITE(159738)); t250040; }); set(t250042, NM(29), Value(t250041), SITE(159740)); t250041; }); }); set(t250044, NM(42), Value(t250043), SITE(159742)); t250043; }); }); set(t250046, NM(29), Value(t250045), SITE(159744)); t250045; }); });
}
}
}
bool two11_105772 = (less(under__105771, Value(0.004), 1) && equal(get(self, NM(3725), SITE(159745)), key22_105767)); bool ready7_105773 = (!less(under__105771, Value(0.004), 1) || two11_105772);
if ((less(get(self, NM(1200), SITE(159746)), Value(1.0), 0) && ready7_105773)) {
{
(void)({ const double t250048 = Jmin(1.0, num(({ Value t250047 = get(self, NM(1200), SITE(159747)); add(t250047, Value((Jmax(num(get(q2_105745->v, NM(2649), SITE(159748))), 0.004) / 0.3))); }))); set(self, NM(1200), Value(t250048), SITE(159749)); t250048; });
if (less(get(self, NM(1200), SITE(159750)), Value(1.0), 3)) {
(void)({ Value t250055 = get(self, NM(584), SITE(159757)); ({ const double t250054 = ({ Value t250053 = get(self, NM(584), SITE(159755)); ({ const double t250052 = ({ Value t250051 = get(self, NM(3724), SITE(159753)); ({ const double t250050 = ({ const double t250049 = 1.0; set(get(self, NM(3724), SITE(159751)), NM(42), Value(t250049), SITE(159752)); t250049; }); set(t250051, NM(29), Value(t250050), SITE(159754)); t250050; }); }); set(t250053, NM(42), Value(t250052), SITE(159756)); t250052; }); }); set(t250055, NM(29), Value(t250054), SITE(159758)); t250054; }); });
}
}
}
Value f__105774 = get(self, NM(1200), SITE(159759)); Value all6_105775 = ({ const Value t250056 = get(q2_105745->v, NM(375), SITE(159760)); !t250056.none() ? t250056 : Value(1.0); });
if (truthy(get(self, NM(3733), SITE(159761)))) {
{
(void)({ const Value t250057 = O2_105762; ({ const Value t250058[] = {get(self, NM(3733), SITE(159762)), (two11_105772 ? get(self, NM(3734), SITE(159763)) : null), under__105771}; invoke(t250057, NM(168), SITE(159764), t250058, uint32_t(3)); }); });
if (truthy(({ const bool t250059 = less(f__105774, Value(1.0), 0); !t250059 ? Value(t250059) : get(self, NM(3731), SITE(159765)); }))) {
(void)({ const Value t250060 = O2_105762; ({ const Value t250061[] = {get(self, NM(3731), SITE(159766)), ({ const Value t250062 = O2_105762; invoke(t250062, NM(3730), SITE(159767), nullptr, uint32_t(0)); }), f__105774}; invoke(t250060, NM(168), SITE(159768), t250061, uint32_t(3)); }); });
}
}
}
Value K2_105776 = get(self, NM(2227), SITE(159769));
(void)({ const Value t250063 = get(D11_105748, NM(2185), SITE(159770)); set(K2_105776, NM(212), t250063, SITE(159771)); t250063; });
if (({ Value t250068 = get(self, NM(83), SITE(159772)); !equal(t250068, ({ Value t250067 = add(get(q2_105745->v, NM(1146), SITE(159773)), TX(254)); add(t250067, ({ Value t250065; t250065 = ({ const Value t250066 = get(q2_105745->v, NM(2444), SITE(159774)); if (t250066.none()) goto L250064; get(t250066, NM(2006), SITE(159775)); }); L250064: t250065; })); })); })) {
{
(void)({ const Value t250073 = ({ Value t250072 = add(get(q2_105745->v, NM(1146), SITE(159776)), TX(254)); add(t250072, ({ Value t250070; t250070 = ({ const Value t250071 = get(q2_105745->v, NM(2444), SITE(159777)); if (t250071.none()) goto L250069; get(t250071, NM(2006), SITE(159778)); }); L250069: t250070; })); }); set(self, NM(83), t250073, SITE(159779)); t250073; });
(void)({ const Value t250074 = K2_105776; ({ const Value t250075[] = {get(q2_105745->v, NM(2444), SITE(159780)), ({ const Value t250076 = get(q2_105745->v, NM(2007), SITE(159781)); truthy(t250076) ? t250076 : Value(1.0); })}; invoke(t250074, NM(2538), SITE(159782), t250075, uint32_t(2)); }); });
}
}
double wide4_105777 = ({ double t250077 = (num(get(D11_105748, NM(61), SITE(159783))) * 2.0); (t250077 * num(get(q2_105745->v, NM(152), SITE(159784)))); }); double over25_105778 = (equal(get(K2_105776, NM(15), SITE(159785)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t250078 = K2_105776; ({ const Value t250079[] = {Value(Jmin(520.0, ((wide4_105777 * over25_105778) * Jmin(3.0, (num(d_105750) * 1.25)))))}; invoke(t250078, NM(111), SITE(159786), t250079, uint32_t(1)); }); });
(void)({ const Value t250080 = get(G.SEEN_178, NM(830), SITE(159787)); set(K2_105776, NM(830), t250080, SITE(159788)); t250080; });
(void)({ const Value t250081 = get(G.SEEN_178, NM(424), SITE(159789)); set(K2_105776, NM(424), t250081, SITE(159790)); t250081; });
(void)({ const Value t250082 = null; set(K2_105776, NM(146), t250082, SITE(159791)); t250082; });
(void)({ const Value t250083 = K2_105776; ({ const Value t250084[] = {get(q2_105745->v, NM(174), SITE(159792)), G.SEEN_178, get(q2_105745->v, NM(2649), SITE(159793))}; invoke(t250083, NM(451), SITE(159794), t250084, uint32_t(3)); }); });
(void)({ const Value t250085 = x_105743; invoke(t250085, NM(35), SITE(159795), nullptr, uint32_t(0)); });
(void)({ const Value t250087 = ({ const Value t250086 = get(q2_105745->v, NM(375), SITE(159796)); !t250086.none() ? t250086 : Value(1.0); }); set(x_105743, NM(30), t250087, SITE(159797)); t250087; });
(void)({ const bool t250088 = true; set(x_105743, NM(1263), Value(t250088), SITE(159798)); t250088; });
(void)({ const Value t250089 = x_105743; invoke(t250089, NM(119), SITE(159799), nullptr, uint32_t(0)); });
(void)({ const Value t250090 = x_105743; ({ const Value t250091[] = {get(box11_105744, NM(7), SITE(159800)), get(box11_105744, NM(8), SITE(159801)), get(box11_105744, NM(4), SITE(159802)), get(box11_105744, NM(140), SITE(159803))}; invoke(t250090, NM(120), SITE(159804), t250091, uint32_t(4)); }); });
(void)({ const Value t250092 = x_105743; invoke(t250092, NM(121), SITE(159805), nullptr, uint32_t(0)); });

(void)({ Value t250094 = get(self, NM(158), SITE(159806)); Value t250095 = get(self, NM(3722), SITE(159807)); Value t250096 = get(self, NM(584), SITE(159808)); Value t250097 = get(box11_105744, NM(7), SITE(159809)); double t250098 = (num(({ Value t250093 = get(box11_105744, NM(8), SITE(159810)); add(t250093, get(q2_105745->v, NM(868), SITE(159811))); })) - num(at19_105752)); f17875(t250094, t250095, t250096, t250097, t250098, get(box11_105744, NM(4), SITE(159812)), tall2_105753, f__105774, x_105743, all6_105775, two11_105772, under__105771); });
if (((less(get(q2_105745->v, NM(1275), SITE(159813)), Value(0.03), 1) && !truthy(get(E2_105746, NM(212), SITE(159814)))) && equal(all6_105775, Value(1.0)))) {
{
(void)({ const Value t250099 = x_105743; invoke(t250099, NM(35), SITE(159815), nullptr, uint32_t(0)); });
(void)({ const Value t250100 = x_105743; ({ const Value t250101[] = {({ const Value t250102 = self; ({ const Value t250103[] = {q2_105745->v, D11_105748, Value(mid6_105749), box11_105744}; invoke(t250102, NM(284), SITE(159816), t250103, uint32_t(4)); }); }), TX(194)}; invoke(t250100, NM(121), SITE(159817), t250101, uint32_t(2)); }); });
(void)({ const Value t250104 = TX(751); set(x_105743, NM(468), t250104, SITE(159818)); t250104; });
(void)({ const double t250105 = Jmin(1.0, (1.1 * num(get(q2_105745->v, NM(1275), SITE(159819))))); set(x_105743, NM(30), Value(t250105), SITE(159820)); t250105; });
(void)({ const Value t250106 = x_105743; ({ const Value t250107[] = {get(self, NM(158), SITE(159821)), get(box11_105744, NM(7), SITE(159822)), Value((num(({ Value t250108 = get(box11_105744, NM(8), SITE(159823)); add(t250108, get(q2_105745->v, NM(868), SITE(159824))); })) - num(at19_105752))), get(box11_105744, NM(4), SITE(159825)), tall2_105753}; invoke(t250106, NM(47), SITE(159826), t250107, uint32_t(5)); }); });
(void)({ const Value t250109 = x_105743; invoke(t250109, NM(40), SITE(159827), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105745->v, NM(2962), SITE(159828)))) {
(void)({ const Value t250110 = get(q2_105745->v, NM(2962), SITE(159829)); ({ const Value t250111[] = {x_105743, made(SHAPE(2443), {add(get(box11_105744, NM(7), SITE(159830)), Value(mid6_105749)), ({ Value t250112 = get(box11_105744, NM(8), SITE(159831)); add(t250112, get(q2_105745->v, NM(868), SITE(159832))); }), get(q2_105745->v, NM(152), SITE(159833)), get(q2_105745->v, NM(189), SITE(159834))})}; invoke(t250110, NM(159), SITE(159835), t250111, uint32_t(2)); }); });
}
if (truthy(({ const Value t250120 = ({ const Value t250119 = ({ Value t250114; t250114 = ({ const Value t250115 = get(q2_105745->v, NM(1507), SITE(159836)); if (t250115.none()) goto L250113; get(t250115, NM(780), SITE(159837)); }); L250113: t250114; }); !truthy(t250119) ? t250119 : ({ Value t250117; t250117 = ({ const Value t250118 = get(self, NM(2517), SITE(159838)); if (t250118.none()) goto L250116; lengthOf(t250118, SITE(159839)); }); L250116: t250117; }); }); !truthy(t250120) ? t250120 : Value(equal(all6_105775, Value(1.0))); }))) {
{
double t_105797 = (truthy(get(C7_105747, NM(1312), SITE(159840))) ? (-1.0) : 1.0);
(void)({ const Value t250121 = x_105743; invoke(t250121, NM(35), SITE(159841), nullptr, uint32_t(0)); });
(void)({ const Value t250122 = x_105743; ({ const Value t250123[] = {add(get(box11_105744, NM(7), SITE(159842)), Value(mid6_105749)), ({ Value t250124 = get(box11_105744, NM(8), SITE(159843)); add(t250124, get(q2_105745->v, NM(868), SITE(159844))); })}; invoke(t250122, NM(187), SITE(159845), t250123, uint32_t(2)); }); });
(void)({ const Value t250125 = x_105743; ({ const Value t250126[] = {Value((num(get(q2_105745->v, NM(152), SITE(159846))) * t_105797)), Value((-num(get(q2_105745->v, NM(152), SITE(159847)))))}; invoke(t250125, NM(188), SITE(159848), t250126, uint32_t(2)); }); });
(void)({ const Value t250127 = x_105743; ({ const Value t250128[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159849)))))}; invoke(t250127, NM(187), SITE(159850), t250128, uint32_t(2)); }); });
(void)({ Value t250131 = ({ const Value t250129 = get(self, NM(2517), SITE(159851)); ({ const Value t250130[] = {Value(function(w17876, "", 1, {}, 2))}; invoke(t250129, NM(70), SITE(159852), t250130, uint32_t(1)); }); }); Value t250132 = get(get(q2_105745->v, NM(1507), SITE(159853)), NM(780), SITE(159854)); f5342(x_105743, t250131, t250132, (less(get(q2_105745->v, NM(176), SITE(159856)), Value(0.5), 1) ? G.UNDER4_5001 : get(q2_105745->v, NM(1507), SITE(159855))), t_105797); });
(void)({ const Value t250133 = x_105743; invoke(t250133, NM(40), SITE(159857), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105747, NM(2356), SITE(159858)))) {
{
(void)({ const Value t250134 = x_105743; invoke(t250134, NM(35), SITE(159859), nullptr, uint32_t(0)); });
(void)({ const Value t250135 = x_105743; ({ const Value t250136[] = {add(get(box11_105744, NM(7), SITE(159860)), Value(mid6_105749)), ({ Value t250137 = get(box11_105744, NM(8), SITE(159861)); add(t250137, get(q2_105745->v, NM(868), SITE(159862))); })}; invoke(t250135, NM(187), SITE(159863), t250136, uint32_t(2)); }); });
(void)({ const Value t250138 = x_105743; ({ const Value t250139[] = {get(q2_105745->v, NM(152), SITE(159864)), get(q2_105745->v, NM(152), SITE(159865))}; invoke(t250138, NM(188), SITE(159866), t250139, uint32_t(2)); }); });
(void)({ Value t250140 = get(C7_105747, NM(2356), SITE(159867)); Value t250141 = get(q2_105745->v, NM(174), SITE(159868)); bool t250142 = less(get(K2_105776, NM(639), SITE(159869)), Value(0.3), 1); f364(x_105743, t250140, t250141, t250142, get(q2_105745->v, NM(197), SITE(159870))); });
(void)({ const Value t250143 = x_105743; invoke(t250143, NM(40), SITE(159871), nullptr, uint32_t(0)); });
}
}
Value own9_105780 = made(SHAPE(2444), {get(q2_105745->v, NM(633), SITE(159872)), get(q2_105745->v, NM(152), SITE(159873)), Value(k_105755), hid_105764});
(void)({ const Value t250144 = x_105743; invoke(t250144, NM(35), SITE(159874), nullptr, uint32_t(0)); });
(void)({ const Value t250145 = x_105743; ({ const Value t250146[] = {add(get(box11_105744, NM(7), SITE(159875)), Value(mid6_105749)), ({ Value t250147 = get(box11_105744, NM(8), SITE(159876)); add(t250147, get(q2_105745->v, NM(868), SITE(159877))); })}; invoke(t250145, NM(187), SITE(159878), t250146, uint32_t(2)); }); });
(void)({ const Value t250148 = x_105743; ({ const Value t250149[] = {get(q2_105745->v, NM(152), SITE(159879)), get(q2_105745->v, NM(152), SITE(159880))}; invoke(t250148, NM(188), SITE(159881), t250149, uint32_t(2)); }); });
(void)({ const Value t250150 = O2_105762; ({ const Value t250151[] = {x_105743, get(q2_105745->v, NM(174), SITE(159882)), get(q2_105745->v, NM(2649), SITE(159883)), own9_105780}; invoke(t250150, NM(780), SITE(159884), t250151, uint32_t(4)); }); });
(void)({ const Value t250152 = x_105743; invoke(t250152, NM(40), SITE(159885), nullptr, uint32_t(0)); });
Value cx_105781 = ({ Value t250154 = add(get(box11_105744, NM(7), SITE(159886)), Value(mid6_105749)); add(t250154, Value(({ Value t250153 = get(D11_105748, NM(7), SITE(159887)); (num(t250153) * num(get(q2_105745->v, NM(152), SITE(159888)))); }))); }); double cy_105782 = ({ Value t250157 = ({ Value t250155 = get(box11_105744, NM(8), SITE(159889)); add(t250155, get(q2_105745->v, NM(868), SITE(159890))); }); (num(t250157) - ({ Value t250156 = get(D11_105748, NM(8), SITE(159891)); (num(t250156) * num(get(q2_105745->v, NM(152), SITE(159892)))); })); }); double r4_105783 = (wide4_105777 / 2.0);
(void)({ const Value t250164 = ({ Arr* t250158 = array(2); spread(t250158, (equal(get(q2_105745->v, NM(1146), SITE(159894)), Value(13.0)) ? ({ const Value t250159 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t250160[] = {Value(function(w17877, "", 1, {cx_105781, Value(reinterpret_cast<uint64_t>(q2_105745), 0), Value(cy_105782)}, 2))}; invoke(t250159, NM(16), SITE(159893), t250160, uint32_t(1)); }); }) : listed({listed({cx_105781, Value(cy_105782), Value(r4_105783)})}))); spread(t250158, ({ const Value t250162 = ({ const Value t250161[] = {get(q2_105745->v, NM(1146), SITE(159895))}; call(G.large_227, undefined, t250161, uint32_t(1)); }); ({ const Value t250163[] = {Value(function(w17878, "", 1, {cx_105781, D11_105748, Value(reinterpret_cast<uint64_t>(q2_105745), 0), Value(cy_105782)}, 2))}; invoke(t250162, NM(16), SITE(159896), t250163, uint32_t(1)); }); })); Value{t250158}; }); set(self, NM(1037), t250164, SITE(159897)); t250164; });
(void)({ const Value t250170 = ({ const Value t250168 = (truthy(({ const Value t250167[] = {box11_105744}; call(G.upright3_4988, undefined, t250167, uint32_t(1)); })) ? Value(array()) : ({ const Value t250166 = ({ Value t250165 = G.KNOBS_5004; element(t250165, get(q2_105745->v, NM(1146), SITE(159898))); }); truthy(t250166) ? t250166 : Value(array()); })); ({ const Value t250169[] = {Value(function(w17879, "", 1, {cx_105781, D11_105748, Value(reinterpret_cast<uint64_t>(q2_105745), 0), Value(cy_105782)}, 2))}; invoke(t250168, NM(16), SITE(159899), t250169, uint32_t(1)); }); }); set(self, NM(3735), t250170, SITE(159900)); t250170; });
(void)({ const Value t250174 = ({ const Value t250172 = ({ const Value t250171[] = {get(q2_105745->v, NM(1146), SITE(159901)), C7_105747}; call(G.small_231, undefined, t250171, uint32_t(2)); }); ({ const Value t250173[] = {Value(function(w17880, "", 1, {box11_105744, Value(mid6_105749), Value(reinterpret_cast<uint64_t>(q2_105745), 0)}, 2))}; invoke(t250172, NM(16), SITE(159902), t250173, uint32_t(1)); }); }); set(self, NM(3736), t250174, SITE(159903)); t250174; });
{
Value f3_105809 = ({ const Value t250175[] = {get(q2_105745->v, NM(1146), SITE(159904)), C7_105747}; call(G.tank_233, undefined, t250175, uint32_t(2)); });
(void)({ const bool t250179 = ((!!truthy(f3_105809) && ((mid6_105749 + ({ Value t250176 = element(f3_105809, 0.0); (num(t250176) * num(get(q2_105745->v, NM(152), SITE(159905)))); })) > (-2.0))) && ({ double t250178 = (mid6_105749 + ({ Value t250177 = element(f3_105809, 1.0); (num(t250177) * num(get(q2_105745->v, NM(152), SITE(159906)))); })); less(Value(t250178), add(get(box11_105744, NM(4), SITE(159907)), Value(2.0)), 0); })); set(self, NM(685), Value(t250179), SITE(159908)); t250179; });
}
if (!truthy(get(D11_105748, NM(150), SITE(159909)))) {
(void)({ const Value t250180 = self; ({ const Value t250181[] = {x_105743, K2_105776, cx_105781, Value(cy_105782), Value(r4_105783), Value(over25_105778)}; invoke(t250180, NM(2306), SITE(159910), t250181, uint32_t(6)); }); });
}
if (truthy(({ const bool t250182 = equal(get(q2_105745->v, NM(1146), SITE(159911)), Value(1.0)); !t250182 ? Value(t250182) : get(D11_105748, NM(61), SITE(159912)); }))) {
{
double s2_105810 = (r4_105783 / 77.2);
(void)({ const Value t250183 = x_105743; invoke(t250183, NM(35), SITE(159913), nullptr, uint32_t(0)); });
(void)({ const Value t250184 = x_105743; ({ const Value t250185[] = {cx_105781, Value((cy_105782 + (20.0 * s2_105810)))}; invoke(t250184, NM(187), SITE(159914), t250185, uint32_t(2)); }); });
(void)({ const Value t250186 = x_105743; ({ const Value t250187[] = {Value(s2_105810), Value(s2_105810)}; invoke(t250186, NM(188), SITE(159915), t250187, uint32_t(2)); }); });
Value p_105811 = ({ const Value t250188[] = {x_105743, Value(s2_105810)}; construct(G.Pen_147, t250188, uint32_t(2)); });
(void)({ const Value t250192 = ({ const Value t250191 = get(G.SEEN_178, NM(133), SITE(159916)); !truthy(t250191) ? t250191 : Value(less(({ const Value t250189 = global(NM(14), SITE(159917)); ({ Arr* t250190 = array(1); spread(t250190, get(get(G.SEEN_178, NM(133), SITE(159918)), NM(732), SITE(159919))); const Value t250190r = invoke(t250189, NM(130), SITE(159920), t250190->a, uint32_t(t250190->n)); keep(t250190); t250190r; }); }), Value(0.5), 0)); }); set(p_105811, NM(549), t250192, SITE(159921)); t250192; });
(void)({ const Value t250193 = p_105811; ({ const Value t250194[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t250195 = p_105811; ({ const Value t250196[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t250195, NM(1848), SITE(159922), t250196, uint32_t(3)); }); }), TX(5519)}; invoke(t250193, NM(509), SITE(159923), t250194, uint32_t(4)); }); });
(void)({ const Value t250197 = p_105811; ({ const Value t250198[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105776, NM(224), SITE(159924)), TX(5858)}; invoke(t250197, NM(133), SITE(159925), t250198, uint32_t(6)); }); });
(void)({ const Value t250199 = x_105743; invoke(t250199, NM(40), SITE(159926), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105745->v, NM(1146), SITE(159927)), Value(12.0))) {
{
(void)({ const Value t250200 = x_105743; invoke(t250200, NM(35), SITE(159928), nullptr, uint32_t(0)); });
(void)({ const Value t250201 = x_105743; ({ const Value t250202[] = {cx_105781, Value(cy_105782)}; invoke(t250201, NM(187), SITE(159929), t250202, uint32_t(2)); }); });
double s2_105812 = (r4_105783 / 100.0); Value p_105813 = ({ const Value t250203[] = {x_105743, Value(s2_105812)}; construct(G.Pen_147, t250203, uint32_t(2)); }); Value t_105814 = ({ const Value t250204 = get(q2_105745->v, NM(174), SITE(159930)); truthy(t250204) ? t250204 : Value(object()); }); bool go4_105815 = !!truthy(get(t_105814, NM(449), SITE(159931))); bool all7_105816 = less(get(K2_105776, NM(639), SITE(159932)), Value(0.0), 1);
(void)({ const Value t250205 = x_105743; ({ const Value t250206[] = {Value(s2_105812), Value(s2_105812)}; invoke(t250205, NM(188), SITE(159933), t250206, uint32_t(2)); }); });
(void)({ const Value t250210 = ({ const Value t250209 = get(G.SEEN_178, NM(133), SITE(159934)); !truthy(t250209) ? t250209 : Value(less(({ const Value t250207 = global(NM(14), SITE(159935)); ({ Arr* t250208 = array(1); spread(t250208, get(get(G.SEEN_178, NM(133), SITE(159936)), NM(732), SITE(159937))); const Value t250208r = invoke(t250207, NM(130), SITE(159938), t250208->a, uint32_t(t250208->n)); keep(t250208); t250208r; }); }), Value(0.5), 0)); }); set(p_105813, NM(549), t250210, SITE(159939)); t250210; });
bool oil3_105817 = (go4_105815 && less(({ const Value t250211 = get(t_105814, NM(2711), SITE(159940)); truthy(t250211) ? t250211 : Value(0.0); }), Value(0.7), 0)); bool dry6_105818 = (go4_105815 && !!truthy(get(t_105814, NM(2712), SITE(159941))));
for (Walk t250212(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105817)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105818)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105815 && !truthy(get(t_105814, NM(38), SITE(159942)))))})})); t250212.next();) { const Value t250213 = listOf(t250212.now()); Value X_105819 = element(t250213, 0.0); Value Y_105820 = element(t250213, 1.0); Value c2_105821 = element(t250213, 2.0); Value on14_105822 = element(t250213, 3.0);
if (truthy(({ const Value t250214 = on14_105822; truthy(t250214) ? t250214 : Value((go4_105815 && all7_105816)); }))) {
(void)({ const Value t250215 = p_105813; ({ const Value t250216[] = {Value((({ double t250217 = (num(X_105819) * 10.0); (t250217 * num(get(q2_105745->v, NM(152), SITE(159943)))); }) / r4_105783)), Value((({ double t250218 = (num(Y_105820) * 10.0); (t250218 * num(get(q2_105745->v, NM(152), SITE(159944)))); }) / r4_105783)), Value(((90.0 * num(get(q2_105745->v, NM(152), SITE(159945)))) / r4_105783)), c2_105821, ({ const bool t250219 = (go4_105815 && all7_105816); t250219 ? Value(t250219) : on14_105822; }), TX(4417)}; invoke(t250215, NM(133), SITE(159946), t250216, uint32_t(6)); }); });
}
}
(void)({ const Value t250220 = x_105743; invoke(t250220, NM(40), SITE(159947), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105776, NM(146), SITE(159948)))) {
(void)({ const Value t250221 = get(get(G.Tach_186, NM(465), SITE(159949)), NM(98), SITE(159950)); ({ Arr* t250222 = array(4); t250222->push(K2_105776); t250222->push(x_105743); t250222->push(made(SHAPE(2445), {cx_105781, Value(0.0), Value((52.0 + (r4_105783 * 0.8))), Value((r4_105783 * 1.6)), Value(((cy_105782 - r4_105783) - 15.0))})); spread(t250222, get(K2_105776, NM(146), SITE(159951))); const Value t250222r = invoke(t250221, NM(467), SITE(159952), t250222->a, uint32_t(t250222->n)); keep(t250222); t250222r; }); });
}
Value w_105784 = get(C7_105747, NM(150), SITE(159953)); double R6_105785 = (num(get(self, NM(329), SITE(159954))) / num(d_105750));
(void)({ const Value t250223 = x_105743; invoke(t250223, NM(35), SITE(159955), nullptr, uint32_t(0)); });
(void)({ const Value t250224 = x_105743; ({ const Value t250225[] = {({ Value t250227 = add(get(box11_105744, NM(7), SITE(159956)), Value(mid6_105749)); add(t250227, Value(({ Value t250226 = get(w_105784, NM(7), SITE(159957)); (num(t250226) * num(get(q2_105745->v, NM(152), SITE(159958)))); }))); }), Value(({ Value t250232 = ({ Value t250228 = get(box11_105744, NM(8), SITE(159959)); add(t250228, get(q2_105745->v, NM(868), SITE(159960))); }); (num(t250232) - ({ Value t250231 = ({ const Value t250229 = _Cab_105664->v; ({ const Value t250230[] = {get(q2_105745->v, NM(1146), SITE(159961))}; invoke(t250229, NM(3716), SITE(159962), t250230, uint32_t(1)); }); }); (num(t250231) * num(get(q2_105745->v, NM(152), SITE(159963)))); })); }))}; invoke(t250224, NM(187), SITE(159964), t250225, uint32_t(2)); }); });
(void)({ const Value t250233 = x_105743; ({ const Value t250234[] = {Value(1.0), ({ const Value t250235 = get(w_105784, NM(1237), SITE(159965)); truthy(t250235) ? t250235 : Value(1.0); })}; invoke(t250233, NM(188), SITE(159966), t250234, uint32_t(2)); }); });
(void)({ const Value t250236 = x_105743; ({ const Value t250237[] = {(truthy(get(E2_105746, NM(212), SITE(159969))) ? ({ const Value t250238[] = {Value((num(get(q2_105745->v, NM(610), SITE(159967))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp17_4983, undefined, t250238, uint32_t(3)); }) : get(q2_105745->v, NM(610), SITE(159968)))}; invoke(t250236, NM(279), SITE(159970), t250237, uint32_t(1)); }); });
(void)({ Value t250239 = get(self, NM(68), SITE(159971)); Value t250240 = get(self, NM(3723), SITE(159972)); f17875(t250239, t250240, get(self, NM(3724), SITE(159973)), Value((-R6_105785)), (-R6_105785), Value((2.0 * R6_105785)), Value((2.0 * R6_105785)), f__105774, x_105743, all6_105775, two11_105772, under__105771); });
if (truthy(({ const Value t250249 = ({ const Value t250244 = ({ Value t250242; t250242 = ({ const Value t250243 = get(q2_105745->v, NM(1507), SITE(159974)); if (t250243.none()) goto L250241; get(t250243, NM(780), SITE(159975)); }); L250241: t250242; }); !truthy(t250244) ? t250244 : Value(equal(all6_105775, Value(1.0))); }); !truthy(t250249) ? t250249 : ({ Value t250246; t250246 = ({ const Value t250247 = get(self, NM(2517), SITE(159976)); if (t250247.none()) goto L250245; ({ const Value t250248[] = {Value(function(w17881, "", 1, {}, 2))}; invoke(t250247, NM(73), SITE(159977), t250248, uint32_t(1)); }); }); L250245: t250246; }); }))) {
{
(void)({ const Value t250250 = x_105743; invoke(t250250, NM(35), SITE(159978), nullptr, uint32_t(0)); });
(void)({ const Value t250251 = x_105743; ({ const Value t250252[] = {get(q2_105745->v, NM(152), SITE(159979)), Value((-num(get(q2_105745->v, NM(152), SITE(159980)))))}; invoke(t250251, NM(188), SITE(159981), t250252, uint32_t(2)); }); });
(void)({ Value t250255 = ({ const Value t250253 = get(self, NM(2517), SITE(159982)); ({ const Value t250254[] = {Value(function(w17882, "", 1, {}, 2))}; invoke(t250253, NM(70), SITE(159983), t250254, uint32_t(1)); }); }); Value t250256 = get(get(q2_105745->v, NM(1507), SITE(159984)), NM(780), SITE(159985)); f5342(x_105743, t250255, t250256, (less(get(q2_105745->v, NM(176), SITE(159987)), Value(0.5), 1) ? G.UNDER4_5001 : get(q2_105745->v, NM(1507), SITE(159986))), MISSING); });
(void)({ const Value t250257 = x_105743; invoke(t250257, NM(40), SITE(159988), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t250258 = get(O2_105762, NM(207), SITE(159989)); ({ const Value t250259[] = {Value(function(w17883, "", 1, {}, 2))}; invoke(t250258, NM(73), SITE(159990), t250259, uint32_t(1)); }); }))) {
{
(void)({ const Value t250260 = x_105743; ({ const Value t250261[] = {get(q2_105745->v, NM(152), SITE(159991)), get(q2_105745->v, NM(152), SITE(159992))}; invoke(t250260, NM(188), SITE(159993), t250261, uint32_t(2)); }); });
(void)({ const Value t250262 = O2_105762; ({ const Value t250263[] = {x_105743, get(q2_105745->v, NM(174), SITE(159994)), Value(0.0), ({ Obj* t250264 = object(2); copyInto(t250264, own9_105780); t250264->put(NM(382), Value(1.0)); Value{t250264}; })}; invoke(t250262, NM(780), SITE(159995), t250263, uint32_t(4)); }); });
}
}
(void)({ const Value t250265 = x_105743; invoke(t250265, NM(40), SITE(159996), nullptr, uint32_t(0)); });
if (truthy(get(D11_105748, NM(150), SITE(159997)))) {
(void)({ const Value t250266 = self; ({ const Value t250267[] = {x_105743, K2_105776, cx_105781, Value(cy_105782), Value(r4_105783), Value(over25_105778)}; invoke(t250266, NM(2306), SITE(159998), t250267, uint32_t(6)); }); });
}
(void)({ const Value t250268 = x_105743; invoke(t250268, NM(40), SITE(159999), nullptr, uint32_t(0)); });
return Value(true);
}
// wipe 150905
Value w17901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105967 = c[0]; Value turned3_105968 = c[1]; Value rain2_105969 = c[2]; 
Value D11_105970 = get(self, NM(1084), SITE(160280)); Value L5_105971 = get(get(self, NM(124), SITE(160281)), NM(257), SITE(160282));
(void)({ const Value t250659 = L5_105971; ({ const Value t250660[] = {Value(function(w17902, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105835), 0), D11_105970, turned3_105968, rain2_105969, self}, 2))}; invoke(t250659, NM(21), SITE(160283), t250660, uint32_t(1)); }); });
return undefined;
}
// grab 151829
Value w17971(const Call& c) { Globals& G = *now_; (void)c;     Value o_106410 = c[0]; Value u_106411 = c[1]; Value d_106412 = c[2]; 
double s2_106413 = std::sin((num(({ const Value t251417[] = {Value((num(u_106411) / num(d_106412)))}; call(G.clamp21_5037, undefined, t251417, uint32_t(1)); })) * M_PI));
(void)({ const Value t251418[] = {o_106410, Value(G.STAND2_5056), Value((4.0 * s2_106413)), Value(4.0), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251418, uint32_t(6)); });
(void)({ const Value t251420 = ({ const Value t251419[] = {Value(0.03), Value(0.42), Value(s2_106413)}; call(G.mix12_5038, undefined, t251419, uint32_t(3)); }); put(o_106410, Value(11.0), t251420); t251420; });
(void)({ const Value t251422 = ({ const Value t251421[] = {Value((-0.6)), Value(0.1), Value(s2_106413)}; call(G.mix12_5038, undefined, t251421, uint32_t(3)); }); put(o_106410, Value(12.0), t251422); t251422; });
return undefined;
}
// key3 152114
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value t_106506 = c[0]; Value x_106507 = c[1]; Value hip_106508 = c[2]; Value lean6_106509 = c[3]; Value nod_106510 = c[4]; Value L5_106511 = c[5]; Value R6_106512 = c[6]; Value l_106513 = c[7]; Value r4_106514 = c[8]; Value face7_106515 = c[9]; Value t251746 = c[10]; if (t251746.undef()) t251746 = Value(1.0); Value layer_106516 = t251746; 
Value v_106517 = ({ const Value t251747[] = {Value(15.0)}; construct(global(NM(205), SITE(161023)), t251747, uint32_t(1)); }); Value a2_106518 = (truthy(({ const Value t251748 = global(NM(122), SITE(161024)); ({ const Value t251749[] = {l_106513}; invoke(t251748, NM(773), SITE(161025), t251749, uint32_t(1)); }); })) ? l_106513 : element(G.SPOTS_5070, l_106513)); Value b_106519 = (truthy(({ const Value t251750 = global(NM(122), SITE(161026)); ({ const Value t251751[] = {r4_106514}; invoke(t251750, NM(773), SITE(161027), t251751, uint32_t(1)); }); })) ? r4_106514 : element(G.SPOTS_5070, r4_106514));
(void)({ const Value t251752 = v_106517; ({ const Value t251753[] = {listed({hip_106508, Value((num(lean6_106509) * G.D6_5033)), Value((num(nod_106510) * G.D6_5033)), element(L5_106511, 0.0), element(L5_106511, 1.0), Value(({ Value t251755 = ({ const Value t251754 = element(L5_106511, 2.0); truthy(t251754) ? t251754 : Value(0.0); }); (num(t251755) * G.D6_5033); })), element(R6_106512, 0.0), element(R6_106512, 1.0), Value(({ Value t251757 = ({ const Value t251756 = element(R6_106512, 2.0); truthy(t251756) ? t251756 : Value(0.0); }); (num(t251757) * G.D6_5033); })), element(a2_106518, 0.0), element(a2_106518, 1.0), element(b_106519, 0.0), element(b_106519, 1.0), x_106507, Value((num(face7_106515) * G.D6_5033))})}; invoke(t251752, NM(76), SITE(161028), t251753, uint32_t(1)); }); });
return made(SHAPE(2453), {t_106506, v_106517, layer_106516});
}
// stripes 153058
Value w18060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106840 = c[0]; Value s2_106841 = c[1]; Value o_106842 = c[2]; 
bool bike3_106843 = equal(get(self, NM(83), SITE(162022)), TX(776));
return made(SHAPE(2477), {get(self, NM(1972), SITE(162023)), s2_106841, o_106842, ({ const Value t252974 = get(t_106840, NM(3820), SITE(162024)); truthy(t252974) ? t252974 : Value(1.0); }), Value(bike3_106843)});
}
// on 154294
Value w18129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(163652)), Value(0.0), 3));
}
// function 156167
Value w18295(const Call& c) { Globals& G = *now_; (void)c;     Value p_108436 = c[0]; 
return Value(({ Value t257702 = get(p_108436, NM(80), SITE(166514)); equal(t257702, get(G.D8_5169, NM(219), SITE(166515))); }));
}
// setup 156617
Value w18357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258277 = c[0]; if (t258277.undef()) t258277 = TX(52); Value to2_108595 = t258277; 
Value e_108596 = ({ const Value t258282 = ({ const Value t258278 = get(self, NM(488), SITE(167107)); ({ const Value t258279[] = {TX(14265)}; invoke(t258278, NM(2586), SITE(167108), t258279, uint32_t(1)); }); }); truthy(t258282) ? t258282 : ({ const Value t258280 = get(self, NM(488), SITE(167109)); ({ const Value t258281[] = {TX(14266)}; invoke(t258280, NM(2586), SITE(167110), t258281, uint32_t(1)); }); }); }); Value b_108597 = ({ const Value t258283 = global(NM(5), SITE(167111)); ({ const Value t258284[] = {TX(14267)}; invoke(t258283, NM(41), SITE(167112), t258284, uint32_t(1)); }); });
(void)({ const Value t258285 = TX(14268); set(b_108597, NM(2566), t258285, SITE(167113)); t258285; });
(void)({ const Value t258286 = glue({TX(14269), to2_108595, TX(5098), (equal(to2_108595, TX(52)) ? TX(14270) : TX(14271)), TX(5149)}); set(b_108597, NM(108), t258286, SITE(167114)); t258286; });
(void)({ const Value t258287 = e_108596; ({ const Value t258288[] = {b_108597}; invoke(t258287, NM(1299), SITE(167115), t258288, uint32_t(1)); }); });
(void)({ const Value t258289 = b_108597; ({ const Value t258290[] = {made(SHAPE(2532), {TX(3027)})}; invoke(t258289, NM(3902), SITE(167116), t258290, uint32_t(1)); }); });
return undefined;
}
// labels 156632
Value w18360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108598 = get(({ Value t258309 = get(get(self, NM(3876), SITE(167156)), NM(1516), SITE(167157)); element(t258309, get(self, NM(532), SITE(167158))); }), NM(1274), SITE(167159)); Value t_108599 = get(self, NM(174), SITE(167160)); Value o_108600 = Value(function(w18361, "o", 2, {self}, 2)); Value car3_108601 = ({ const Value t258310 = self; invoke(t258310, NM(1146), SITE(167161), nullptr, uint32_t(0)); });
(void)({ const Value t258311[] = {TX(5228), ({ const Value t258312 = G.U_21; ({ const Value t258313[] = {TX(5228), Value(({ Value t258314 = get(s2_108598, NM(2070), SITE(167162)); (num(t258314) * num(get(t_108599, NM(2070), SITE(167163)))); })), Value(2.0)}; invoke(t258312, NM(103), SITE(167164), t258313, uint32_t(3)); }); })}; call(o_108600, undefined, t258311, uint32_t(2)); });
(void)({ const Value t258315[] = {TX(4821), (truthy(get(t_108599, NM(2304), SITE(167166))) ? glue({TX(2974), Value(Jround((num(get(t_108599, NM(2304), SITE(167165))) * 100.0))), TX(5114)}) : TX(305))}; call(o_108600, undefined, t258315, uint32_t(2)); });
(void)({ const Value t258316[] = {TX(14182), glue({({ const Value t258318 = Value(Jround(({ Value t258317 = get(s2_108598, NM(2006), SITE(167167)); (num(t258317) * num(get(t_108599, NM(2007), SITE(167168)))); }))); ({ const Value t258319[] = {TX(14272)}; invoke(t258318, NM(1585), SITE(167169), t258319, uint32_t(1)); }); }), TX(2829)})}; call(o_108600, undefined, t258316, uint32_t(2)); });
(void)({ const Value t258320[] = {TX(54), ({ const Value t258321 = G.U_21; ({ const Value t258322[] = {TX(5324), get(t_108599, NM(685), SITE(167170)), Value(1.0)}; invoke(t258321, NM(103), SITE(167171), t258322, uint32_t(3)); }); })}; call(o_108600, undefined, t258320, uint32_t(2)); });
(void)({ const Value t258323[] = {TX(4836), glue({Value(Jround((num(({ const Value t258324 = get(t_108599, NM(62), SITE(167172)); !t258324.none() ? t258324 : Value(1.0); })) * 100.0))), TX(5114)})}; call(o_108600, undefined, t258323, uint32_t(2)); });
(void)({ const Value t258325[] = {TX(2352), glue({({ const Value t258329 = Value((Jround((num(({ Value t258328 = get(s2_108598, NM(2025), SITE(167173)); add(t258328, Value(({ Value t258327 = get(t_108599, NM(2563), SITE(167174)); (num(t258327) * ({ Value t258326 = get(s2_108598, NM(2006), SITE(167175)); (num(t258326) - num(get(s2_108598, NM(2025), SITE(167176)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t258330[] = {TX(14272)}; invoke(t258329, NM(1585), SITE(167177), t258330, uint32_t(1)); }); }), TX(2829)})}; call(o_108600, undefined, t258325, uint32_t(2)); });
(void)({ const Value t258331[] = {TX(4837), glue({TX(5534), ({ const Value t258332 = get(t_108599, NM(2378), SITE(167178)); ({ const Value t258333[] = {Value(2.0)}; invoke(t258332, NM(437), SITE(167179), t258333, uint32_t(1)); }); })})}; call(o_108600, undefined, t258331, uint32_t(2)); });
(void)({ const Value t258334 = get(car3_108601, NM(2026), SITE(167180)); ({ const Value t258335[] = {Value(function(w18362, "", 2, {o_108600, s2_108598}, 2))}; invoke(t258334, NM(21), SITE(167181), t258335, uint32_t(1)); }); });
double out10_108602 = num(({ const Value t258336[] = {get(self, NM(532), SITE(167182)), t_108599}; call(G.freed_5142, undefined, t258336, uint32_t(2)); }));
(void)({ const Value t258339 = ({ const Value t258337 = get(self, NM(488), SITE(167183)); ({ const Value t258338[] = {TX(14273)}; invoke(t258337, NM(2590), SITE(167184), t258338, uint32_t(1)); }); }); ({ const Value t258340[] = {Value(function(w18363, "", 1, {Value(out10_108602)}, 2))}; invoke(t258339, NM(21), SITE(167185), t258340, uint32_t(1)); }); });
double p_108603 = (({ Value t258341 = (equal(get(s2_108598, NM(2073), SITE(167187)), TX(1330)) ? Value(1.0) : get(t_108599, NM(2070), SITE(167186))); (num(t258341) * (1.0 + (0.55 * num(get(t_108599, NM(2304), SITE(167188)))))); }) - 1.12); double rev_108604 = (num(get(t_108599, NM(2007), SITE(167189))) - 1.025); double sec7_108605 = Jmax(0.0, ((p_108603 > 0.0) ? ((1.3 * Jpow((p_108603 / 0.1), 1.65)) + (p_108603 * 24.0)) : 0.0)); double rr2_108606 = ((rev_108604 > 0.0) ? (2.4 * Jpow((rev_108604 / 0.045), 2.1)) : 0.0); Value hard_108607 = ({ const Value t258342 = get(self, NM(3876), SITE(167190)); invoke(t258342, NM(3904), SITE(167191), nullptr, uint32_t(0)); }); double worst_108608 = ((sec7_108605 + rr2_108606) * num(hard_108607));
(void)({ Value t258346 = ({ const Value t258343 = get(self, NM(488), SITE(167192)); ({ const Value t258344[] = {TX(14281)}; invoke(t258343, NM(2586), SITE(167193), t258344, uint32_t(1)); }); }); ({ const Value t258345 = (!truthy(hard_108607) ? TX(14274) : ((worst_108608 < 0.5) ? TX(14275) : glue({TX(14165), ((worst_108608 < 4.0) ? TX(14276) : ((worst_108608 < 11.0) ? TX(14277) : TX(14278))), TX(14279), Value(Jmax(1.0, Jround((100.0 / worst_108608)))), TX(14280)}))); set(t258346, NM(108), t258345, SITE(167194)); t258345; }); });
return undefined;
}
// lowY 158180
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109034 = c[0]; 
return add(({ Value t259553 = element(get(get(self, NM(1565), SITE(168254)), NM(526), SITE(168255)), k_109034); add(t259553, Value((num(get(self, NM(4), SITE(168256))) / 2.0))); }), Value(0.1));
}
// quiet 159916
Value w18640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109704 = c[0]; Value s2_109705 = c[1]; Value t261872 = c[2]; if (t261872.undef()) t261872 = Value(0.0); Value older_109706 = t261872; 
for (Walk t261873(({ Arr* t261874 = array(1); spread(t261874, get(self, NM(1482), SITE(170694))); Value{t261874}; })); t261873.next();) { Value v_109707 = t261873.now();
if (((less(get(v_109707, NM(4032), SITE(170695)), below5_109704, 2) && less(Value(({ Value t261875 = get(self, NM(174), SITE(170696)); (num(t261875) - num(get(v_109707, NM(123), SITE(170697)))); })), older_109706, 3)) && (!equal(get(v_109707, NM(2342), SITE(170698)), TX(14422)) || less(below5_109704, Value(2.0), 1)))) {
(void)({ const Value t261876 = self; ({ const Value t261877[] = {v_109707, s2_109705}; invoke(t261876, NM(1131), SITE(170699), t261877, uint32_t(2)); }); });
}
}
(void)({ const Value t261880 = ({ const Value t261878 = get(self, NM(142), SITE(170700)); ({ const Value t261879[] = {Value(function(w18641, "", 1, {below5_109704}, 2))}; invoke(t261878, NM(70), SITE(170701), t261879, uint32_t(1)); }); }); set(self, NM(142), t261880, SITE(170702)); t261880; });
return undefined;
}
// load 159934
static Sleeper g18643(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t261894 = c[0]; if (t261894.undef()) t261894 = null; Value index_109711 = t261894; 
{ bool t261897 = false; Value t261896; try {
Value d_109712 = ({ const Value t261902 = index_109711; truthy(t261902) ? t261902 : (co_await Wait{({ const Value t261900 = ({ const Value t261898[] = {({ const Value t261899[] = {TX(14437), TX(13947)}; construct(global(NM(3575), SITE(170721)), t261899, uint32_t(2)); })}; call(global(NM(1329), SITE(170720)), undefined, t261898, uint32_t(1)); }); ({ const Value t261901[] = {Value(function(w18644, "", 1, {}, 2))}; invoke(t261900, NM(1340), SITE(170722), t261901, uint32_t(1)); }); })}); });
(void)({ const Value t261905 = ({ const Value t261903 = get(d_109712, NM(4001), SITE(170723)); ({ const Value t261904[] = {Value(function(w18645, "", 1, {}, 2))}; invoke(t261903, NM(16), SITE(170724), t261904, uint32_t(1)); }); }); set(self, NM(4001), t261905, SITE(170725)); t261905; });
(void)({ const Value t261906 = Value(object()); set(self, NM(1633), t261906, SITE(170726)); t261906; });
for (Walk t261907(get(self, NM(4001), SITE(170727))); t261907.next();) { Value c2_109723 = t261907.now();
(void)({ const Value t261911 = ({ const Value t261909 = get(self, NM(1633), SITE(170728)); const Value t261910 = get(c2_109723, NM(2342), SITE(170729)); Value t261908 = element(t261909, t261910); if (!truthy(t261908)) { t261908 = Value(array()); put(t261909, t261910, t261908); } t261908; }); ({ const Value t261912[] = {c2_109723}; invoke(t261911, NM(2), SITE(170730), t261912, uint32_t(1)); }); });
}
(void)({ const bool t261913 = true; set(self, NM(2113), Value(t261913), SITE(170731)); t261913; });
(void)({ const Value t261914 = add(get(self, NM(174), SITE(170732)), Value(6.0)); set(self, NM(4013), t261914, SITE(170733)); t261914; });
}
 catch (Thrown& t261895) { t261897 = true; t261896 = t261895.v; } if (t261897) { Value e_109724 = t261896;
(void)({ const Value t261915 = global(NM(2510), SITE(170734)); ({ const Value t261916[] = {TX(14438), e_109724}; invoke(t261915, NM(32), SITE(170735), t261916, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159969
Value w18651(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109733 = num(c.fn->held_()[0]); const Value g_109731 = c.fn->held_()[1]; const Value S44_109732 = c.fn->held_()[2];  Value c3_109736 = c[0]; 
return Value((((less(get(c3_109736, NM(110), SITE(170790)), Value(top3_109733), 2) && (!truthy(element(element(G.KIND14_5351, g_109731), 3.0)) || (({ Value t261973 = get(c3_109736, NM(111), SITE(170791)); less(t261973, add(S44_109732, Value(1.0)), 2); }) && ({ Value t261974 = get(c3_109736, NM(111), SITE(170792)); less(t261974, Value((num(S44_109732) - 1.0)), 3); })))) && ({ double t261978 = ({ Value t261977 = get(self, NM(563), SITE(170793)); (num(t261977) - num(({ const Value t261976 = ({ Value t261975 = get(self, NM(3184), SITE(170794)); element(t261975, get(c3_109736, NM(80), SITE(170795))); }); !t261976.none() ? t261976 : Value((-99.0)); }))); }); (t261978 > G.AGAIN2_5358); })) && !truthy(({ const Value t261980 = ({ const Value t261979 = element(get(self, NM(1520), SITE(170796)), g_109731); truthy(t261979) ? t261979 : Value(array()); }); ({ const Value t261981[] = {get(c3_109736, NM(80), SITE(170797))}; invoke(t261980, NM(443), SITE(170798), t261981, uint32_t(1)); }); }))));
}
// function 160379
Value w18824(const Call& c) { Globals& G = *now_; (void)c;     Value e_109975 = c[0]; 
return Value(({ double t263424 = ({ double t263422 = ({ Value t263419 = ({ const Value t263416 = e_109975; ({ const Value t263417[] = {TX(3654)}; invoke(t263416, NM(81), SITE(171662), t263417, uint32_t(1)); }); }); (num(t263419) * num(({ Value t263418 = get(e_109975, NM(4086), SITE(171663)); add(t263418, get(e_109975, NM(502), SITE(171664))); }))); }); (t263422 * (equal(get(e_109975, NM(104), SITE(171666)), TX(531)) ? (0.4 * num(({ const Value t263420 = e_109975; ({ const Value t263421[] = {Value(95.0), Value(300.0)}; invoke(t263420, NM(652), SITE(171665), t263421, uint32_t(2)); }); }))) : 0.8)); }); (t263424 * num(({ const Value t263423[] = {e_109975, Value(5.8), Value(17.8)}; call(G.hours_5368, undefined, t263423, uint32_t(3)); }))); }));
}
// function 160382
Value w18827(const Call& c) { Globals& G = *now_; (void)c;     Value e_109978 = c[0]; 
return Value((({ double t263452 = ({ double t263451 = ({ double t263448 = ({ Value t263446 = ({ Value t263444 = ({ const Value t263440 = e_109978; ({ const Value t263441[] = {Value(900.0)}; invoke(t263440, NM(450), SITE(171672), t263441, uint32_t(1)); }); }); add(t263444, Value((0.5 * num(({ const Value t263442 = e_109978; ({ const Value t263443[] = {TX(486)}; invoke(t263442, NM(81), SITE(171673), t263443, uint32_t(1)); }); }))))); }); (num(t263446) * num(({ const Value t263445[] = {e_109978, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5368, undefined, t263445, uint32_t(4)); }))); }); (t263448 * num(({ const Value t263447[] = {get(e_109978, NM(608), SITE(171674)), Value(14.0), Value(19.0)}; call(G.up3_5365, undefined, t263447, uint32_t(3)); }))); }); (t263451 * num(((equal(get(e_109978, NM(104), SITE(171676)), TX(47)) || equal(get(e_109978, NM(104), SITE(171677)), TX(48))) ? Value(1.0) : ({ const Value t263449 = e_109978; ({ const Value t263450[] = {Value(125.0), Value(262.0)}; invoke(t263449, NM(652), SITE(171675), t263450, uint32_t(2)); }); })))); }); (t263452 * ((equal(get(e_109978, NM(2136), SITE(171678)), Value(6.0)) || equal(get(e_109978, NM(2136), SITE(171679)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 160456
Value w18890(const Call& c) { (void)c;     Value e_110044 = c[0]; 
return Value(1.0);
}
// function 160624
Value w19003(const Call& c) { (void)c;     Value e_110162 = c[0]; 
return Value(({ double t264493 = ({ double t264491 = (0.15 + (0.8 * num(({ const Value t264487 = e_110162; ({ const Value t264488[] = {Value(1500.0)}; invoke(t264487, NM(450), SITE(172220), t264488, uint32_t(1)); }); })))); (t264491 * num(({ const Value t264489 = e_110162; ({ const Value t264490[] = {TX(600), TX(486), TX(3654)}; invoke(t264489, NM(81), SITE(172221), t264490, uint32_t(3)); }); }))); }); (t264493 * ({ double t264492 = (0.5 + (0.6 * num(get(e_110162, NM(426), SITE(172222))))); (t264492 + (0.3 * num(get(e_110162, NM(549), SITE(172223))))); })); }));
}
// i_ 160658
Value w19048(const Call& c) { (void)c;     Value z_110208 = c[0]; 
return (truthy(({ const Value t264808 = global(NM(305), SITE(172399)); ({ const Value t264809[] = {z_110208}; invoke(t264808, NM(1343), SITE(172400), t264809, uint32_t(1)); }); })) ? z_110208 : Value(600.0));
}
// cue 161384
Value w19138(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110545 = c[0]; Value dB_110546 = c[1]; Value radio3_110547 = c[2]; 
return ({ const Value t266079 = self; ({ const Value t266080[] = {k_110545, Value(0.0), dB_110546, made(SHAPE(2619), {radio3_110547, Value(1.0)})}; invoke(t266079, NM(4045), SITE(173604), t266080, uint32_t(4)); }); });
}
// C7 161598
Value w19161(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110659 = c[0]; Value w_110660 = c[1]; Value t266562 = c[2]; if (t266562.undef()) t266562 = Value((-9.0)); Value d_110661 = t266562; Value t266563 = c[3]; if (t266563.undef()) t266563 = Value(object()); Value o_110662 = t266563; 
return ({ const Value t266564 = self; ({ const Value t266565[] = {k_110659, w_110660, d_110661, ({ Obj* t266566 = object(3); t266566->put(NM(2342), TX(622)); t266566->put(NM(987), Value((-0.15))); copyInto(t266566, o_110662); Value{t266566}; })}; invoke(t266564, NM(4045), SITE(174033), t266565, uint32_t(4)); }); });
}
// function 161747
Value w19170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110700 = c[0]; 
return Value(({ Value t266725 = get(element(get(self, NM(4125), SITE(174178)), k2_110700), NM(104), SITE(174179)); equal(t266725, get(self, NM(104), SITE(174180))); }));
}
// hush 161873
Value w19192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t266886(({ Arr* t266887 = array(1); spread(t266887, get(self, NM(1482), SITE(174359))); Value{t266887}; })); t266886.next();) { Value v_110756 = t266886.now();
(void)({ const Value t266888 = self; ({ const Value t266889[] = {v_110756, Value(0.15)}; invoke(t266888, NM(1131), SITE(174360), t266889, uint32_t(2)); }); });
}
(void)({ const Value t266890 = Value(array()); set(self, NM(142), t266890, SITE(174361)); t266890; });
(void)({ const Value t266891 = self; ({ const Value t266892[] = {Value(0.15)}; invoke(t266891, NM(4129), SITE(174362), t266892, uint32_t(1)); }); });
for (Keys t266893(get(self, NM(518), SITE(174363))); t266893.next();) { Value k_110757 = t266893.now();
(void)({ const Value t266894 = self; ({ const Value t266895[] = {k_110757, Value(0.15)}; invoke(t266894, NM(4142), SITE(174364), t266895, uint32_t(2)); }); });
}
(void)({ const Value t266896 = null; set(self, NM(266), t266896, SITE(174365)); t266896; });
(void)({ const Value t266897 = null; set(self, NM(459), t266897, SITE(174366)); t266897; });
(void)({ const Value t266898 = get(self, NM(1516), SITE(174367)); invoke(t266898, NM(478), SITE(174368), nullptr, uint32_t(0)); });
(void)({ const Value t266899 = get(self, NM(4128), SITE(174369)); invoke(t266899, NM(478), SITE(174370), nullptr, uint32_t(0)); });
(void)({ const Value t266900 = null; set(self, NM(1294), t266900, SITE(174371)); t266900; });
(void)({ const double t266901 = 0.0; set(self, NM(542), Value(t266901), SITE(174372)); t266901; });
(void)({ Value t266903; t266903 = ({ const Value t266904 = self; const Value t266905 = get(t266904, NM(2104), SITE(174373)); if (t266905.none()) goto L266902; ({ const Value t266906[] = {made(SHAPE(2640), {get(self, NM(174), SITE(174374)), Value(true)})}; call(t266905, t266904, t266906, uint32_t(1)); }); }); L266902: t266903; });
return undefined;
}
// set 162497
Value w19247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267794 = c[0]; if (t267794.undef()) t267794 = Value(object()); const Value t267795 = t267794; needObject(t267795); Value level2_111030 = get(t267795, NM(677), SITE(175239)); Value volume_111031 = get(t267795, NM(2550), SITE(175240)); Value mic_111032 = get(t267795, NM(972), SITE(175241)); 
if (!looseEqual(level2_111030, null)) {
(void)({ const Value t267797 = ({ const Value t267796[] = {Value(num(level2_111030)), Value(0.0), Value(1.6)}; call(G.lim6_5421, undefined, t267796, uint32_t(3)); }); set(self, NM(677), t267797, SITE(175242)); t267797; });
}
if (!looseEqual(volume_111031, null)) {
(void)({ const Value t267799 = ({ const Value t267798[] = {Value(num(volume_111031)), Value(0.0), Value(1.6)}; call(G.lim6_5421, undefined, t267798, uint32_t(3)); }); set(self, NM(2550), t267799, SITE(175243)); t267799; });
}
if (!looseEqual(mic_111032, null)) {
(void)({ const Value t267801 = ({ const Value t267800[] = {Value(double(i32(num(mic_111032)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5421, undefined, t267800, uint32_t(3)); }); set(self, NM(972), t267801, SITE(175244)); t267801; });
}
(void)({ const Value t267802 = self; invoke(t267802, NM(610), SITE(175245), nullptr, uint32_t(0)); });
return undefined;
}
// F6 162601
Value f19264(Value type_111079, Value f3_111080, double q2_111081, double dB_111082, Value c2_111069) { if (missing(q2_111081)) q2_111081 = 0.7; if (missing(dB_111082)) dB_111082 = 0.0; 
Value b_111083 = ({ const Value t267977 = c2_111069; invoke(t267977, NM(4067), SITE(175424), nullptr, uint32_t(0)); });
(void)({ const Value t267978 = type_111079; set(b_111083, NM(199), t267978, SITE(175425)); t267978; });
(void)({ const Value t267979 = f3_111080; set(get(b_111083, NM(4068), SITE(175426)), NM(114), t267979, SITE(175427)); t267979; });
(void)({ const double t267980 = q2_111081; set(get(b_111083, NM(1262), SITE(175428)), NM(114), Value(t267980), SITE(175429)); t267980; });
(void)({ const double t267981 = dB_111082; set(get(b_111083, NM(886), SITE(175430)), NM(114), Value(t267981), SITE(175431)); t267981; });
return b_111083;
}
// meet 162705
Value w19272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268059 = self; Value t268058 = get(t268059, NM(2226), SITE(175501)); if (!truthy(t268058)) { t268058 = ({ const Value t268066 = ({ const Value t268064 = ({ const Value t268062 = ({ const Value t268060[] = {({ const Value t268061[] = {TX(14557), TX(13947)}; construct(global(NM(3575), SITE(175504)), t268061, uint32_t(2)); })}; call(global(NM(1329), SITE(175503)), undefined, t268060, uint32_t(1)); }); ({ const Value t268063[] = {Value(function(w19273, "", 1, {}, 2))}; invoke(t268062, NM(1340), SITE(175505), t268063, uint32_t(1)); }); }); ({ const Value t268065[] = {Value(function(w19274, "", 0, {}, 2))}; invoke(t268064, NM(2830), SITE(175506), t268065, uint32_t(1)); }); }); ({ const Value t268067[] = {Value(function(w19275, "", 1, {self}, 2))}; invoke(t268066, NM(1340), SITE(175507), t268067, uint32_t(1)); }); }); set(t268059, NM(2226), t268058, SITE(175502)); } t268058; });
}
// function 162903
Value w19324(const Call& c) { (void)c;   const Value lim9_111243 = c.fn->held_()[0];  Value w2_111264 = c[0]; 
return Value(less(w2_111264, add(lim9_111243, Value(0.001)), 2));
}
// function 162933
Value w19336(const Call& c) { (void)c;     Value w_111293 = c[0]; 
return get(w_111293, NM(2090), SITE(175900));
}
// plan 163394
Value w19409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111506 = c[0]; Value h4_111507 = c[1]; 
Value A3_111508 = ({ Value t269193 = G.ART2_708; element(t269193, get(self, NM(532), SITE(176509))); }); Value v_111509 = get(self, NM(296), SITE(176510)); Value len3_111510 = lengthOf(A3_111508, SITE(176511)); double k_111511 = ({ double t269196 = (num(w_111506) / num(({ Value t269194 = add(len3_111510, Value(G.LEFT2_5446)); add(t269194, Value(G.RIGHT2_5447)); }))); double t269197 = ({ double t269195 = (num(h4_111507) * 0.43); (t269195 / num(get(A3_111508, NM(42), SITE(176512)))); }); Jmin(Jmin(t269196, t269197), (num(h4_111507) * 0.3)); }); double g_111512 = Jround((num(h4_111507) - num(({ const Value t269198[] = {Value((0.96 * k_111511)), Value((num(h4_111507) * 0.15)), Value((num(h4_111507) * 0.27))}; call(G.clamp29_5442, undefined, t269198, uint32_t(3)); })))); double rest5_111513 = (num(w_111506) - (k_111511 * num(({ Value t269199 = add(len3_111510, Value(G.LEFT2_5446)); add(t269199, Value(G.RIGHT2_5447)); }))));
(void)({ const double t269200 = k_111511; set(v_111509, NM(152), Value(t269200), SITE(176513)); t269200; });
(void)({ const double t269201 = g_111512; set(v_111509, NM(8), Value(t269201), SITE(176514)); t269201; });
(void)({ const Value t269202 = w_111506; set(v_111509, NM(4), t269202, SITE(176515)); t269202; });
(void)({ const Value t269203 = h4_111507; set(v_111509, NM(140), t269203, SITE(176516)); t269203; });
(void)({ const double t269205 = ({ double t269204 = ((G.LEFT2_5446 * k_111511) + (rest5_111513 * 0.47)); (t269204 - (num(get(A3_111508, NM(394), SITE(176517))) * k_111511)); }); set(self, NM(331), Value(t269205), SITE(176518)); t269205; });
(void)({ const double t269206 = (rest5_111513 / k_111511); set(self, NM(2257), Value(t269206), SITE(176519)); t269206; });
(void)({ const double t269207 = (g_111512 - (0.3 * k_111511)); set(self, NM(158), Value(t269207), SITE(176520)); t269207; });
(void)({ const double t269208 = (g_111512 - (0.2 * k_111511)); set(self, NM(456), Value(t269208), SITE(176521)); t269208; });
Value sw_111514 = ({ const Value t269209[] = {Value((num(w_111506) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp29_5442, undefined, t269209, uint32_t(3)); });
double y02_111515 = Jmax(15.0, (num(h4_111507) * 0.1)); Value sh4_111516 = ({ const Value t269210[] = {Value((((g_111512 - (num(get(A3_111508, NM(42), SITE(176522))) * k_111511)) - 7.0) - y02_111515)), Value(38.0), Value((num(sw_111514) * 0.46))}; call(G.clamp29_5442, undefined, t269210, uint32_t(3)); });
Value E2_111517 = ({ Value t269212; t269212 = ({ const Value t269213 = get(A3_111508, NM(313), SITE(176523)); if (t269213.none()) goto L269211; element(t269213, 0.0); }); L269211: t269212; }); double hose2_111518 = (truthy(({ const Value t269222 = ({ const Value t269220 = ({ const Value t269219 = ({ const Value t269218 = E2_111517; !truthy(t269218) ? t269218 : Value(!truthy(({ const Value t269217[] = {get(self, NM(532), SITE(176528))}; call(G.stubs_2523, undefined, t269217, uint32_t(1)); }))); }); !truthy(t269219) ? t269219 : Value(!equal(get(get(self, NM(2217), SITE(176529)), NM(83), SITE(176530)), TX(529))); }); !truthy(t269220) ? t269220 : Value(less(get(E2_111517, NM(8), SITE(176531)), Value(1.6), 2)); }); !truthy(t269222) ? t269222 : Value(({ Value t269221 = get(E2_111517, NM(7), SITE(176532)); less(t269221, add(get(A3_111508, NM(394), SITE(176533)), Value(0.5)), 2); })); })) ? (num(({ const Value t269214 = get(self, NM(296), SITE(176524)); ({ const Value t269215[] = {Value(({ Value t269216 = get(E2_111517, NM(7), SITE(176525)); Jmin(num(t269216), num(get(A3_111508, NM(394), SITE(176526)))); }))}; invoke(t269214, NM(481), SITE(176527), t269215, uint32_t(1)); }); })) - (0.7 * k_111511)) : 0.0);
if (truthy(hose2_111518)) {
(void)(sw_111514 = ({ const Value t269223[] = {Value((num(add(({ const Value t269224 = get(self, NM(296), SITE(176534)); ({ const Value t269225[] = {get(A3_111508, NM(166), SITE(176535))}; invoke(t269224, NM(481), SITE(176536), t269225, uint32_t(1)); }); }), Value((1.95 * k_111511)))) - hose2_111518)), Value(Jmin(130.0, num(sw_111514))), sw_111514}; call(G.clamp29_5442, undefined, t269223, uint32_t(3)); }));
}
(void)({ const Value t269231 = listed({({ const Value t269226[] = {Value(Jmax(({ Value t269230 = ({ const Value t269227 = get(self, NM(296), SITE(176537)); ({ const Value t269228[] = {Value((num(({ Value t269229 = get(A3_111508, NM(394), SITE(176538)); add(t269229, get(A3_111508, NM(166), SITE(176539))); })) / 2.0))}; invoke(t269227, NM(481), SITE(176540), t269228, uint32_t(1)); }); }); (num(t269230) - (num(sw_111514) / 2.0)); }), hose2_111518)), Value(8.0), Value(((num(w_111506) - num(sw_111514)) - 8.0))}; call(G.clamp29_5442, undefined, t269226, uint32_t(3)); }), Value(y02_111515), sw_111514, sh4_111516}); set(self, NM(568), t269231, SITE(176541)); t269231; });
if (truthy(({ const Value t269233 = get(self, NM(103), SITE(176542)); !truthy(t269233) ? t269233 : ({ const Value t269232[] = {get(self, NM(532), SITE(176543))}; call(G.stubs_2523, undefined, t269232, uint32_t(1)); }); }))) {
{
double a2_111519 = (num(({ const Value t269234 = get(self, NM(296), SITE(176544)); ({ const Value t269235[] = {get(element(({ const Value t269236[] = {get(self, NM(532), SITE(176545))}; call(G.pipesOf2_2522, undefined, t269236, uint32_t(1)); }), 0.0), NM(7), SITE(176546))}; invoke(t269234, NM(481), SITE(176547), t269235, uint32_t(1)); }); })) - 8.0);
if (((a2_111519 - num(sw_111514)) < 8.0)) {
(void)(sw_111514 = Value(Jmax(100.0, (a2_111519 - 8.0))));
}
(void)({ const Value t269238 = listed({Value(Jmax(8.0, ({ Value t269237 = element(get(self, NM(568), SITE(176548)), 0.0); Jmin(num(t269237), (a2_111519 - num(sw_111514))); }))), Value(y02_111515), sw_111514, sh4_111516}); set(self, NM(568), t269238, SITE(176549)); t269238; });
}
}
return undefined;
}
// room 164380
Value w19459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111913 = get(self, NM(504), SITE(177542));
return (truthy(({ const Value t270563 = ({ const bool t270562 = !truthy(h4_111913); t270562 ? Value(t270562) : get(self, NM(1268), SITE(177543)); }); truthy(t270563) ? t270563 : get(self, NM(2369), SITE(177544)); })) ? Value(1.0) : ({ const Value t270561[] = {h4_111913}; call(G.stretch2_5192, undefined, t270561, uint32_t(1)); }));
}
// yo 165040
Value f19562(double o_112476, Value far8_112456, double y02_112452, Value near14_112455) { 
return ((o_112476 < (-3.7)) ? add(far8_112456, Value((((o_112476 + 3.7) * (num(far8_112456) - y02_112452)) / 3.25))) : add(near14_112455, Value(((o_112476 * (num(near14_112455) - num(far8_112456))) / 3.7))));
}
// function 165256
Value w19590(const Call& c) { (void)c;     Value q2_112598 = c[0]; 
return element(q2_112598, 0.0);
}
// step 167583
Value w19758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274798 = c[0]; needObject(t274798); Value world_113469 = get(t274798, NM(515), SITE(181486)); Value here3_113470 = get(t274798, NM(504), SITE(181487)); Value pos_113471 = get(t274798, NM(1912), SITE(181488)); Value v_113472 = get(t274798, NM(296), SITE(181489)); Value t274799 = get(t274798, NM(271), SITE(181490)); if (t274799.undef()) t274799 = Value(0.0); Value side8_113473 = t274799; Value t274800 = get(t274798, NM(149), SITE(181491)); if (t274800.undef()) t274800 = Value(1.3); Value front7_113474 = t274800; Value t274801 = get(t274798, NM(2649), SITE(181492)); if (t274801.undef()) t274801 = Value(0.016); Value dt_113475 = t274801; Value T6_113476 = get(t274798, NM(843), SITE(181493)); Value t274802 = get(t274798, NM(559), SITE(181494)); if (t274802.undef()) t274802 = Value(0.0); Value white2_113477 = t274802; Value t274803 = get(t274798, NM(729), SITE(181495)); if (t274803.undef()) t274803 = Value(0.0); Value wet7_113478 = t274803; Value t274804 = get(t274798, NM(442), SITE(181496)); if (t274804.undef()) t274804 = Value(false); Value off3_113479 = t274804; Value t274805 = get(t274798, NM(781), SITE(181497)); if (t274805.undef()) t274805 = null; Value exit_113480 = t274805; Value t274806 = get(t274798, NM(110), SITE(181498)); if (t274806.undef()) t274806 = Value(false); Value wild3_113481 = t274806; Value t274807 = get(t274798, NM(2706), SITE(181499)); if (t274807.undef()) t274807 = Value(1.7); Value hz_113482 = t274807; Value t274808 = get(t274798, NM(435), SITE(181500)); if (t274808.undef()) t274808 = Value(2.6); Value wb_113483 = t274808; Value send2_113484 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(181501))), 240.0) == 239.0)) {
(void)({ const Value t274809 = Value(object()); set(self, NM(2253), t274809, SITE(181502)); t274809; });
}
Value say6_113485 = Value(function(w19759, "say6", 2, {send2_113484, self}, 2)); Value made5_113486 = get(here3_113470, NM(93), SITE(181503)); bool slabs2_113487 = (equal(made5_113486, TX(46)) && ({ Value t274810 = get(here3_113470, NM(725), SITE(181504)); !equal(t274810, ({ 0.0; undefined; })); })); Value away3_113488 = ({ const Value t274811 = off3_113479; truthy(t274811) ? t274811 : Value((less(get(T6_113476, NM(143), SITE(181505)), Value((-0.6)), 0) && (std::fabs(num(v_113472)) < 3.0))); });
(void)({ const Value t274812[] = {Value(110.0), (slabs2_113487 ? Value(1.0) : ({ const Value t274813 = element(G.GROUND_5583, made5_113486); !t274813.none() ? t274813 : Value(0.0); }))}; call(say6_113485, undefined, t274812, uint32_t(2)); });
Value at19_113489 = add(pos_113471, front7_113474); bool calm2_113490 = (((((!slabs2_113487 && !truthy(away3_113488)) && less(white2_113477, Value(0.4), 0)) && !equal(made5_113486, TX(42))) && !equal(made5_113486, TX(613))) && (std::fabs(num(v_113472)) > 2.0));
if (((({ Value t274814 = get(self, NM(452), SITE(181506)); !equal(t274814, ({ 0.0; undefined; })); }) && less(at19_113489, get(self, NM(452), SITE(181507)), 3)) && !truthy(get(self, NM(860), SITE(181508))))) {
{
(void)({ const bool t274816 = ({ const bool t274815 = true; set(self, NM(520), Value(t274815), SITE(181509)); t274815; }); set(self, NM(860), Value(t274816), SITE(181510)); t274816; });
(void)({ const Value t274817 = get(self, NM(3197), SITE(181511)); ({ const Value t274818[] = {Value(0.25), Value(0.0), made(SHAPE(2733), {v_113472, hz_113482, wb_113483, Value(false)})}; invoke(t274817, NM(4229), SITE(181512), t274818, uint32_t(3)); }); });
}
}
if ((({ Value t274819 = get(self, NM(452), SITE(181513)); !equal(t274819, ({ 0.0; undefined; })); }) && ((less(at19_113489, add(get(self, NM(452), SITE(181514)), Value(14.0)), 1) || less(at19_113489, Value((num(get(self, NM(452), SITE(181515))) - 60.0)), 0)) || !calm2_113490))) {
(void)({ const Value t274820 = ({ 0.0; undefined; }); set(self, NM(452), t274820, SITE(181516)); t274820; });
}
if ((((calm2_113490 && ({ Value t274821 = get(self, NM(452), SITE(181517)); equal(t274821, ({ 0.0; undefined; })); })) && less(v_113472, Value(0.0), 1)) && !less(get(self, NM(698), SITE(181518)), Value(0.0), 1))) {
{
Value e_113502 = element(({ const Value t274823 = ({ const Value t274822[] = {world_113469}; call(G.ageOf_1930, undefined, t274822, uint32_t(1)); }); ({ const Value t274824[] = {add(at19_113489, Value(1.0)), ({ Value t274825 = add(at19_113489, Value(4.0)); add(t274825, Value((num(v_113472) * 0.2))); })}; invoke(t274823, NM(3337), SITE(181519), t274824, uint32_t(2)); }); }), 0.0);
if (!equal(e_113502, ({ 0.0; undefined; }))) {
{
(void)({ const Value t274826 = e_113502; set(self, NM(452), t274826, SITE(181520)); t274826; });
(void)({ const bool t274827 = false; set(self, NM(860), Value(t274827), SITE(181521)); t274827; });
(void)({ const double t274828 = 9.0; set(self, NM(698), Value(t274828), SITE(181522)); t274828; });
(void)({ const Value t274829[] = {Value(111.0), Value(40.0)}; call(say6_113485, undefined, t274829, uint32_t(2)); });
(void)({ const Value t274830[] = {Value(112.0), Value((num(e_113502) - num(at19_113489)))}; call(send2_113484, undefined, t274830, uint32_t(2)); });
}
}
}
}
(void)({ const double t274832 = Jmax(0.0, (num(({ const Value t274831 = get(self, NM(698), SITE(181523)); truthy(t274831) ? t274831 : Value(0.0); })) - num(dt_113475))); set(self, NM(698), Value(t274832), SITE(181524)); t274832; });
{
Value s2_113503 = add(pos_113471, front7_113474); Value w_113504 = get(self, NM(1313), SITE(181525));
(void)({ const Value t274833 = s2_113503; set(self, NM(1313), t274833, SITE(181526)); t274833; });
if (((((calm2_113490 && less(v_113472, Value(0.0), 1)) && !equal(w_113504, ({ 0.0; undefined; }))) && less(s2_113503, w_113504, 1)) && ((num(s2_113503) - num(w_113504)) < 6.0))) {
{
Value A3_113505 = ({ const Value t274834[] = {world_113469}; call(G.ageOf_1930, undefined, t274834, uint32_t(1)); }); Value hard_113506 = ({ const Value t274835 = A3_113505; ({ const Value t274836[] = {w_113504, s2_113503, side8_113473, Value((less(wb_113483, Value(1.8), 0) && less(hz_113482, Value(4.0), 0)))}; invoke(t274835, NM(360), SITE(181527), t274836, uint32_t(4)); }); });
if (less(hard_113506, Value(0.0), 1)) {
{
if (!((num(s2_113503) - num(get(self, NM(2139), SITE(181528)))) < 0.6)) {
(void)({ const Value t274837 = get(self, NM(3197), SITE(181529)); ({ const Value t274838[] = {Value((0.3 + (0.7 * num(({ const Value t274839[] = {Value(((num(hard_113506) - 0.35) / 0.75))}; call(G.clamp37_5585, undefined, t274839, uint32_t(1)); }))))), get(A3_113505, NM(1633), SITE(181530)), made(SHAPE(2734), {v_113472, hz_113482, wb_113483})}; invoke(t274837, NM(4229), SITE(181531), t274838, uint32_t(3)); }); });
}
(void)({ const Value t274840 = s2_113503; set(self, NM(2139), t274840, SITE(181532)); t274840; });
}
}
if ((less(hard_113506, Value(0.0), 1) && !less(get(self, NM(2169), SITE(181533)), Value(0.0), 1))) {
{
(void)({ const bool t274841 = true; set(self, NM(520), Value(t274841), SITE(181534)); t274841; });
(void)({ const double t274842 = 0.09; set(self, NM(2169), Value(t274842), SITE(181535)); t274842; });
(void)({ const Value t274843[] = {Value(131.0), Value((Jround(({ double t274845 = (100.0 * num(hard_113506)); (t274845 * num(({ const Value t274844[] = {Value((num(v_113472) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp37_5585, undefined, t274844, uint32_t(3)); }))); })) / 100.0))}; call(send2_113484, undefined, t274843, uint32_t(2)); });
}
}
}
}
(void)({ const double t274847 = Jmax(0.0, (num(({ const Value t274846 = get(self, NM(2169), SITE(181536)); truthy(t274846) ? t274846 : Value(0.0); })) - num(dt_113475))); set(self, NM(2169), Value(t274847), SITE(181537)); t274847; });
}
(void)({ const Value t274848[] = {Value(111.0), Value((slabs2_113487 ? G.JOINT3_5586 : (({ Value t274849 = get(self, NM(452), SITE(181538)); !equal(t274849, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_113485, undefined, t274848, uint32_t(2)); });
if ((slabs2_113487 && (({ Value t274850 = get(self, NM(725), SITE(181539)); !equal(t274850, get(here3_113470, NM(725), SITE(181540))); }) || (Jmod(num(get(self, NM(126), SITE(181541))), 90.0) == 0.0)))) {
{
double x_113507 = ({ Value t274851 = add(pos_113471, front7_113474); (num(t274851) - num(get(here3_113470, NM(725), SITE(181542)))); });
(void)({ const Value t274852[] = {Value(112.0), Value(({ double t274855 = G.JOINT3_5586; (t274855 - ({ double t274854 = ({ double t274853 = Jmod(x_113507, G.JOINT3_5586); (t274853 + G.JOINT3_5586); }); Jmod(t274854, G.JOINT3_5586); })); }))}; call(send2_113484, undefined, t274852, uint32_t(2)); });
}
}
{
Value j_113508 = (slabs2_113487 ? Value(std::floor(({ double t274857 = ({ Value t274856 = add(pos_113471, front7_113474); (num(t274856) - num(get(here3_113470, NM(725), SITE(181543)))); }); (t274857 / G.JOINT3_5586); }))) : ({ 0.0; undefined; }));
if (((!equal(j_113508, ({ 0.0; undefined; })) && ({ Value t274858 = get(self, NM(420), SITE(181544)); !equal(t274858, ({ 0.0; undefined; })); })) && !equal(j_113508, get(self, NM(420), SITE(181545))))) {
(void)({ const bool t274859 = true; set(self, NM(520), Value(t274859), SITE(181546)); t274859; });
}
(void)({ const Value t274860 = j_113508; set(self, NM(420), t274860, SITE(181547)); t274860; });
}
(void)({ const Value t274861 = (slabs2_113487 ? get(here3_113470, NM(725), SITE(181548)) : ({ 0.0; undefined; })); set(self, NM(725), t274861, SITE(181549)); t274861; });
({ const Value t274862 = self; const Value t274864 = get(t274862, NM(126), SITE(181550)); const double t274865 = (num(t274864) + 1.0); set(t274862, NM(126), Value(t274865), SITE(181551)); t274865; });
Value wide4_113491 = (truthy(({ const Value t274866 = away3_113488; !truthy(t274866) ? t274866 : exit_113480; })) ? get(exit_113480, NM(1413), SITE(181552)) : Value(0.0)); Value beside8_113492 = (truthy(({ const Value t274873 = ({ const Value t274872 = ({ const bool t274871 = less(wide4_113491, Value(0.0), 1); t274871 ? Value(t274871) : away3_113488; }); truthy(t274872) ? t274872 : get(here3_113470, NM(726), SITE(181555)); }); truthy(t274873) ? t274873 : get(here3_113470, NM(695), SITE(181556)); })) ? Value(0.0) : ({ const Value t274870 = ({ Value t274868; t274868 = ({ const Value t274869 = get(T6_113476, NM(1064), SITE(181553)); if (t274869.none()) goto L274867; get(t274869, NM(1415), SITE(181554)); }); L274867: t274868; }); truthy(t274870) ? t274870 : Value(0.0); })); Value kind3_113493 = ((less(wide4_113491, Value(0.0), 1) || less(beside8_113492, Value(0.0), 1)) ? ({ const Value t274874[] = {world_113469, pos_113471, made(SHAPE(1881), {white2_113477, wet7_113478})}; call(G.verge2_7634, undefined, t274874, uint32_t(3)); }) : get(self, NM(83), SITE(181557))); Value R6_113494 = ({ const Value t274875 = get(self, NM(92), SITE(181558)); ({ const Value t274876[] = {made(SHAPE(2735), {pos_113471, v_113472, (truthy(off3_113479) ? Value(0.0) : side8_113473), beside8_113492, ({ const Value t274881 = ({ const bool t274880 = less(beside8_113492, Value(0.0), 1); !t274880 ? Value(t274880) : ({ Value t274878; t274878 = ({ const Value t274879 = get(T6_113476, NM(1064), SITE(181559)); if (t274879.none()) goto L274877; get(t274879, NM(64), SITE(181560)); }); L274877: t274878; }); }); truthy(t274881) ? t274881 : Value(0.0); }), kind3_113493, dt_113475, wild3_113481, Value(!!truthy(({ Value t274883; t274883 = ({ const Value t274884 = get(T6_113476, NM(1520), SITE(181561)); if (t274884.none()) goto L274882; get(t274884, NM(2077), SITE(181562)); }); L274882: t274883; })))})}; invoke(t274875, NM(655), SITE(181563), t274876, uint32_t(1)); }); }); Value out10_113495 = (less(wide4_113491, Value(0.0), 1) ? wide4_113491 : get(R6_113494, NM(143), SITE(181564)));
(void)({ const Value t274885 = (truthy(off3_113479) ? null : R6_113494); set(T6_113476, NM(92), t274885, SITE(181565)); t274885; });
if (((less(get(R6_113494, NM(1852), SITE(181566)), Value(0.0), 1) && less(out10_113495, get(self, NM(3030), SITE(181567)), 0)) && less(v_113472, Value(0.0), 1))) {
(void)({ const Value t274886 = get(self, NM(3197), SITE(181568)); ({ const Value t274887[] = {Value(0.45), Value(1.0), made(SHAPE(2733), {v_113472, hz_113482, wb_113483, Value(false)})}; invoke(t274886, NM(4229), SITE(181569), t274887, uint32_t(3)); }); });
}
(void)({ const Value t274888 = out10_113495; set(self, NM(3030), t274888, SITE(181570)); t274888; });
(void)({ const Value t274892 = ({ const Value t274889 = get(self, NM(3197), SITE(181571)); ({ const Value t274890[] = {Value((({ Value t274891 = get(self, NM(4230), SITE(181573)); equal(t274891, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_113471) - num(get(self, NM(4230), SITE(181572)))))), dt_113475, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t274889, NM(655), SITE(181574), t274890, uint32_t(3)); }); }); set(T6_113476, NM(3197), t274892, SITE(181575)); t274892; });
(void)({ const Value t274893 = pos_113471; set(self, NM(4230), t274893, SITE(181576)); t274893; });
(void)({ const double t274895 = Jmax(0.0, ({ Value t274894 = get(self, NM(1852), SITE(181577)); (num(t274894) - (num(dt_113475) * 2.0)); })); set(self, NM(1852), Value(t274895), SITE(181578)); t274895; });
if (less(get(R6_113494, NM(1852), SITE(181579)), Value(0.0), 1)) {
(void)({ const double t274897 = ({ Value t274896 = get(self, NM(1852), SITE(181580)); Jmax(num(t274896), num(get(R6_113494, NM(1852), SITE(181581)))); }); set(self, NM(1852), Value(t274897), SITE(181582)); t274897; });
}
if (less(out10_113495, Value(0.0), 1)) {
{
(void)({ const Value t274898 = kind3_113493; set(self, NM(83), t274898, SITE(181583)); t274898; });
(void)({ const Value t274899[] = {Value(113.0), ({ const Value t274900 = element(G.BESIDE4_5584, kind3_113493); !t274900.none() ? t274900 : Value(4.0); })}; call(say6_113485, undefined, t274899, uint32_t(2)); });
}
}
(void)({ const Value t274901[] = {Value(114.0), Value((Jround((num(out10_113495) * 20.0)) / 20.0))}; call(say6_113485, undefined, t274901, uint32_t(2)); });
Value across4_113496 = (truthy(({ const Value t274903 = exit_113480; !truthy(t274903) ? t274903 : Value((std::fabs(num(get(exit_113480, NM(867), SITE(181586)))) > 0.5)); })) ? get(exit_113480, NM(867), SITE(181584)) : (truthy(away3_113488) ? Value(0.0) : ({ const Value t274902 = get(T6_113476, NM(3033), SITE(181585)); truthy(t274902) ? t274902 : Value(0.0); }))); double a2_113497 = ((std::fabs(num(v_113472)) < 8.0) ? 0.0 : std::fabs(num(across4_113496)));
{
Value H7_113509 = get(T6_113476, NM(1520), SITE(181587)); double sq_113510 = ((less(get(R6_113494, NM(3646), SITE(181588)), Value(0.0), 1) && (std::fabs(num(v_113472)) > 8.0)) ? 8.5 : a2_113497);
(void)({ const Value t274904[] = {Value(115.0), Value(((sq_113510 < 2.0) ? 0.0 : (Jround((sq_113510 * 4.0)) / 4.0)))}; call(say6_113485, undefined, t274904, uint32_t(2)); });
if (truthy(get(R6_113494, NM(203), SITE(181589)))) {
(void)({ const Value t274905[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_113472)))))) / 100.0))}; call(send2_113484, undefined, t274905, uint32_t(2)); });
}
if (truthy(({ const Value t274909 = ({ Value t274907; t274907 = ({ const Value t274908 = H7_113509; if (t274908.none()) goto L274906; get(t274908, NM(3050), SITE(181590)); }); L274906: t274907; }); !truthy(t274909) ? t274909 : Value((std::fabs(num(v_113472)) > 2.0)); }))) {
{
(void)({ const Value t274911 = add(({ const Value t274910 = get(self, NM(3841), SITE(181591)); truthy(t274910) ? t274910 : Value(0.0); }), dt_113475); set(self, NM(3841), t274911, SITE(181592)); t274911; });
if (less(get(self, NM(3841), SITE(181593)), Value(0.1), 1)) {
{
(void)({ const Value t274912[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3841), SITE(181594))))) / 100.0))}; call(send2_113484, undefined, t274912, uint32_t(2)); });
(void)({ const Value t274913[] = {Value(145.0), Value((-1.0))}; call(send2_113484, undefined, t274913, uint32_t(2)); });
(void)({ const double t274914 = 0.0; set(self, NM(3841), Value(t274914), SITE(181595)); t274914; });
(void)({ const double t274915 = Jmax(num(get(self, NM(1852), SITE(181596))), 0.3); set(self, NM(1852), Value(t274915), SITE(181597)); t274915; });
}
}
}
} else {
(void)({ const double t274916 = 0.09; set(self, NM(3841), Value(t274916), SITE(181598)); t274916; });
}
}
{
Value to2_113511 = ({ const Value t274917[] = {Value((num((truthy(({ const Value t274919 = exit_113480; !truthy(t274919) ? t274919 : Value((std::fabs(num(get(exit_113480, NM(867), SITE(181601)))) > 0.5)); })) ? get(exit_113480, NM(867), SITE(181599)) : Value((truthy(away3_113488) ? 0.0 : (-num(({ const Value t274918 = get(T6_113476, NM(3033), SITE(181600)); truthy(t274918) ? t274918 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp37_5585, undefined, t274917, uint32_t(3)); });
{ double q2_113512 = Jmin(0.1, num(dt_113475));
for (; (q2_113512 > 0.0); (void)(q2_113512 = (q2_113512 - 0.008))) {
{
double h4_113513 = Jmin(0.008, q2_113512);
(void)({ const Value t274921 = self; const Value t274923 = get(t274921, NM(4228), SITE(181602)); const Value t274924 = add(t274923, Value((({ double t274925 = (110.0 * (num(to2_113511) - num(get(self, NM(245), SITE(181603))))); (t274925 - (9.0 * num(get(self, NM(4228), SITE(181604))))); }) * h4_113513))); set(t274921, NM(4228), t274924, SITE(181605)); t274924; });
(void)({ const Value t274926 = self; const Value t274928 = get(t274926, NM(245), SITE(181606)); const Value t274929 = add(t274928, Value((num(get(self, NM(4228), SITE(181607))) * h4_113513))); set(t274926, NM(245), t274929, SITE(181608)); t274929; });
}
} }
}
(void)({ const Value t274935 = ({ const Value t274930[] = {Value(({ double t274934 = ({ Value t274933 = (less(wide4_113491, Value(0.0), 1) ? wide4_113491 : Value(({ Value t274932 = get(R6_113494, NM(2450), SITE(181609)); Jmax(num(t274932), (0.6 * num(({ const Value t274931[] = {out10_113495}; call(G.clamp37_5585, undefined, t274931, uint32_t(1)); })))); }))); (num(t274933) * ((equal(kind3_113493, TX(1955)) || equal(kind3_113493, TX(1953))) ? 0.6 : 1.0)); }); (t274934 + ((equal(made5_113486, TX(42)) || equal(made5_113486, TX(613))) ? 0.3 : 0.0)); }))}; call(G.clamp37_5585, undefined, t274930, uint32_t(1)); }); set(self, NM(2450), t274935, SITE(181610)); t274935; });
return self;
}
// function 168387
Value w19825(const Call& c) { (void)c;   const Value o_113699 = c.fn->held_()[0];  Value q3_113700 = c[0]; Value i2_113701 = c[1]; 
return Value((std::fabs((num(q3_113700) - num(({ const Value t276001 = element(o_113699, i2_113701); !t276001.none() ? t276001 : Value((-1.0)); })))) > 0.004));
}
// lay5 168855
Value w19873(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113909 = c.fn->held_()[0]; const Value x_113883 = c.fn->held_()[1]; const double e_113910 = num(c.fn->held_()[2]); const Value inside13_113912 = c.fn->held_()[3]; Box* wedge2_113918 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113908 = c.fn->held_()[5]; Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_114016 = c[0]; Value L5_114017 = c[1]; Value t277274 = c[2]; if (t277274.undef()) t277274 = l_113909; Value l12_114018 = t277274; 

if (less(l12_114018, l_113909, 1)) {
while ((less(lengthOf(L5_114017, SITE(184552)), Value(2.0), 1) && ({ Value t277277 = ({ const Value t277275 = L5_114017; ({ const Value t277276[] = {Value(function(w19875, "", 2, {x_113883}, 2)), Value((-9.0))}; invoke(t277275, NM(132), SITE(184553), t277276, uint32_t(2)); }); }); less(t277277, Value((e_113910 - num(l12_114018))), 1); }))) {
{
Value k_114029 = ({ const Value t277278 = L5_114017; ({ const Value t277279[] = {Value(function(w19876, "", 2, {}, 2))}; invoke(t277278, NM(686), SITE(184554), t277279, uint32_t(1)); }); });
(void)({ const Value t277280 = L5_114017; ({ const Value t277281[] = {(less(k_114029, Value(0.0), 1) ? k_114029 : Value(1.0)), Value(1.0)}; invoke(t277280, NM(540), SITE(184555), t277281, uint32_t(2)); }); });
}
}
}
Value W9_114020 = ({ const Value t277282 = L5_114017; ({ const Value t277283[] = {Value(function(w19877, "", 1, {x_113883}, 2))}; invoke(t277282, NM(16), SITE(184556), t277283, uint32_t(1)); }); }); double free4_114021 = ({ double t277286 = (e_113910 - num(l12_114018)); (t277286 - num(({ const Value t277284 = W9_114020; ({ const Value t277285[] = {Value(function(w19878, "", 2, {}, 2)), Value(0.0)}; invoke(t277284, NM(132), SITE(184557), t277285, uint32_t(2)); }); }))); }); double n3_114022 = (num(lengthOf(L5_114017, SITE(184558))) - 1.0); Value on14_114023 = Value(function(w19879, "on14", 1, {inside13_113912, y2_114016, self}, 2));
Box* X0_114024 = box(l12_114018); Box* done2_114025 = box(l12_114018);
(void)({ const Value t277287 = L5_114017; ({ const Value t277288[] = {Value(function(w19880, "", 2, {Value(reinterpret_cast<uint64_t>(X0_114024), 0), Value(n3_114022), on14_114023, W9_114020, Value(reinterpret_cast<uint64_t>(done2_114025), 0), Value(reinterpret_cast<uint64_t>(wedge2_113918), 0), inside13_113912, y2_114016, soft9_113908, x_113883, Value(e_113910), Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0), Value(free4_114021), self}, 2))}; invoke(t277287, NM(21), SITE(184559), t277288, uint32_t(1)); }); });
return undefined;
}
// function 168863
Value w19880(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_114024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_114022 = num(c.fn->held_()[1]); const Value on14_114023 = c.fn->held_()[2]; const Value W9_114020 = c.fn->held_()[3]; Box* done2_114025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113918 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113912 = c.fn->held_()[6]; const Value y2_114016 = c.fn->held_()[7]; const Value soft9_113908 = c.fn->held_()[8]; const Value x_113883 = c.fn->held_()[9]; const double e_113910 = num(c.fn->held_()[10]); Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_114021 = num(c.fn->held_()[14]);  const Value t277298 = listOf(c[0]); Value s2_114036 = element(t277298, 0.0); Value bright3_114037 = element(t277298, 2.0); Value sign4_114038 = element(t277298, 3.0); Value k_114039 = c[1]; 
Value X_114040 = X0_114024->v;
if (truthy(({ const Value t277305 = ({ const Value t277302 = ({ const bool t277299 = (less(k_114039, Value(0.0), 1) && less(k_114039, Value(n3_114022), 0)); !t277299 ? Value(t277299) : s2_114036; }); !truthy(t277302) ? t277302 : ({ const Value t277300[] = {listed({X_114040, ({ Value t277301 = X_114040; add(t277301, element(W9_114020, k_114039)); })})}; call(on14_114023, undefined, t277300, uint32_t(1)); }); }); !truthy(t277305) ? t277305 : Value(!truthy(({ const Value t277303[] = {listed({done2_114025->v, ({ Value t277304 = done2_114025->v; add(t277304, element(W9_114020, k_114039)); })})}; call(on14_114023, undefined, t277303, uint32_t(1)); }))); }))) {
(void)(X_114040 = done2_114025->v);
}
if (truthy(s2_114036)) {
(void)(done2_114025->v = add(({ Value t277306 = X_114040; add(t277306, element(W9_114020, k_114039)); }), Value(12.0)));
}
if (truthy(({ const Value t277311 = ({ const bool t277307 = equal(sign4_114038, wedge2_113918->v); !t277307 ? Value(t277307) : inside13_113912; }); !truthy(t277311) ? t277311 : ({ const Value t277308 = get(self, NM(1603), SITE(184566)); ({ const Value t277309[] = {X_114040, Value((num(y2_114016) - 10.0)), ({ Value t277310 = X_114040; add(t277310, element(W9_114020, k_114039)); }), add(y2_114016, Value(1.0))}; invoke(t277308, NM(176), SITE(184567), t277309, uint32_t(4)); }); }); }))) {
(void)(s2_114036 = TX(2));
}
(void)({ const Value t277312 = (equal(Value(kindOf(bright3_114037)), TX(495)) ? bright3_114037 : (truthy(bright3_114037) ? get(G.C_30, NM(39), SITE(184568)) : soft9_113908)); set(x_113883, NM(27), t277312, SITE(184569)); t277312; });
if (equal(k_114039, Value(n3_114022))) {
{
(void)({ const Value t277313 = TX(9); set(x_113883, NM(31), t277313, SITE(184570)); t277313; });
(void)({ const Value t277314[] = {x_113883, s2_114036, Value(e_113910), y2_114016}; call(G.ink_55, undefined, t277314, uint32_t(4)); });
(void)({ const Value t277315 = TX(13); set(x_113883, NM(31), t277315, SITE(184571)); t277315; });
}
} else {
{
if (truthy(({ const Value t277316 = sign4_114038; !truthy(t277316) ? t277316 : s2_114036; }))) {
(void)({ const Value t277317[] = {X_114040, y2_114016}; call(sign4_114038, undefined, t277317, uint32_t(2)); });
}
if (truthy(({ const Value t277318 = pour_113925->v; !truthy(t277318) ? t277318 : Value(equal(s2_114036, fuel2_113926->v)); }))) {
{
(void)({ const Value t277319[] = {X_114040, y2_114016}; call(level2_113928->v, undefined, t277319, uint32_t(2)); });
(void)({ const Value t277320 = TX(12); set(x_113883, NM(27), t277320, SITE(184572)); t277320; });
}
}
(void)({ const Value t277321[] = {x_113883, s2_114036, ({ Value t277322 = X_114040; add(t277322, Value((truthy(sign4_114038) ? 16.0 : 0.0))); }), y2_114016}; call(G.ink_55, undefined, t277321, uint32_t(4)); });
}
}
(void)(X0_114024->v = ({ Value t277323 = X0_114024->v; add(t277323, add(element(W9_114020, k_114039), Value((free4_114021 / n3_114022)))); }));
return undefined;
}
// function 169628
Value w19964(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114366 = c[0]; 
if (truthy(get(self, NM(4038), SITE(185104)))) {
{
(void)({ const Value t277962 = e_114366; invoke(t277962, NM(3917), SITE(185105), nullptr, uint32_t(0)); });
(void)({ const Value t277963 = e_114366; invoke(t277963, NM(2574), SITE(185106), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// room 170711
Value w20069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114762 = c[0]; Value ahead3_114763 = c[1]; 
Value n3_114764 = Value(9.0);
{ Value k_114765 = ({ const Value t279160 = self; ({ const Value t279161[] = {x_114762}; invoke(t279160, NM(152), SITE(186164), t279161, uint32_t(1)); }); }); Value e_114766 = ({ const Value t279162 = self; ({ const Value t279163[] = {add(x_114762, ahead3_114763)}; invoke(t279162, NM(152), SITE(186165), t279163, uint32_t(1)); }); });
for (; less(k_114765, e_114766, 2); (k_114765 = Value((num(k_114765) + 1.0)))) {
if (({ Value t279165 = ({ Value t279164 = get(self, NM(659), SITE(186166)); element(t279164, k_114765); }); less(t279165, n3_114764, 0); })) {
(void)(n3_114764 = ({ Value t279166 = get(self, NM(659), SITE(186167)); element(t279166, k_114765); }));
}
} }
return n3_114764;
}
// then 172289
Value w20162(const Call& c) { (void)c;     Value x_115146 = c[0]; Value k_115147 = c[1]; 
return (equal(k_115147, TX(4247)) ? listed({listed({TX(2650), TX(14996), TX(4260)})}) : listed({listed({TX(14976), TX(14997), TX(14998)})}));
}
// log 172579
Value w20250(const Call& c) { (void)c;     Value x_115228 = c[0]; Value k_115229 = c[1]; 
return (equal(k_115229, TX(3240)) ? TX(15379) : glue({TX(15380), element(made(SHAPE(2807), {TX(15381), TX(15382), TX(15383)}), k_115229)}));
}
// only 172655
Value w20276(const Call& c) { Globals& G = *now_; (void)c;     Value x_115248 = c[0]; 
return ({ const Value t280464 = ({ const Value t280461[] = {x_115248}; call(G.know_5716, undefined, t280461, uint32_t(1)); }); !truthy(t280464) ? t280464 : Value(!truthy(({ const Value t280462 = listed({TX(2652), TX(2650), TX(3493)}); ({ const Value t280463[] = {get(get(x_115248, NM(473), SITE(187753)), NM(4340), SITE(187754))}; invoke(t280462, NM(443), SITE(187755), t280463, uint32_t(1)); }); }))); });
}
// none 172847
Value w20331(const Call& c) { (void)c;     Value x_115302 = c[0]; Value D11_115303 = c[1]; 
(void)({ const Value t280507 = TX(3238); set(get(get(x_115302, NM(103), SITE(187817)), NM(2212), SITE(187818)), NM(101), t280507, SITE(187819)); t280507; });
(void)({ const double t280508 = 1.0; set(get(x_115302, NM(116), SITE(187820)), NM(2230), Value(t280508), SITE(187821)); t280508; });
(void)({ const Value t280509 = D11_115303; ({ const Value t280510[] = {get(x_115302, NM(103), SITE(187822))}; invoke(t280509, NM(2744), SITE(187823), t280510, uint32_t(1)); }); });
return TX(15663);
}
// given 173725
Value w20459(const Call& c) { (void)c;      
return TX(2);
}
// text 174558
Value w20635(const Call& c) { (void)c;      
return TX(15988);
}
// title 174564
Value w20646(const Call& c) { (void)c;      
return TX(15998);
}
// function 174727
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value x_115825 = c[0]; 
return Value(equal(get(({ Value t281334 = G.FAULTS_5789; element(t281334, get(x_115825, NM(116), SITE(188550))); }), NM(1870), SITE(188551)), TX(2387)));
}
// home 175471
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116083 = c[0]; 
Value e_116084 = get(s2_116083, NM(2255), SITE(189393));
(void)({ const Value t282457[] = {e_116084, TX(16232)}; call(G.need2_5943, undefined, t282457, uint32_t(2)); });
if (equal(get(e_116084, NM(83), SITE(189394)), TX(3298))) {
return ({ const Value t282458 = G.WAY6_6023; ({ const Value t282459[] = {s2_116083}; invoke(t282458, NM(690), SITE(189395), t282459, uint32_t(1)); }); });
}
if ((equal(get(e_116084, NM(1913), SITE(189396)), TX(3638)) || equal(get(e_116084, NM(1913), SITE(189397)), TX(969)))) {
{
(void)({ const Value t282460 = get(e_116084, NM(2253), SITE(189398)); ({ const Value t282461[] = {TX(16233)}; invoke(t282460, NM(2), SITE(189399), t282461, uint32_t(1)); }); });
if (!equal(get(e_116084, NM(83), SITE(189400)), TX(3554))) {
(void)({ const bool t282462 = true; set(e_116084, NM(2388), Value(t282462), SITE(189401)); t282462; });
}
}
}
(void)f5931(s2_116083);
return undefined;
}
// summary 176568
Value w20863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116216 = c[0]; 
return (truthy(s2_116216) ? made(SHAPE(2848), {get(s2_116216, NM(425), SITE(189606)), get(s2_116216, NM(652), SITE(189607)), get(s2_116216, NM(2136), SITE(189608)), get(s2_116216, NM(2121), SITE(189609)), ({ const Value t282710 = get(s2_116216, NM(1516), SITE(189610)); ({ const Value t282711[] = {Value(function(w20864, "", 1, {}, 2))}; invoke(t282710, NM(16), SITE(189611), t282711, uint32_t(1)); }); }), glue({TX(3912), get(s2_116216, NM(652), SITE(189612)), TX(16277), get(s2_116216, NM(2136), SITE(189613)), TX(3039), ({ const Value t282712[] = {get(s2_116216, NM(2121), SITE(189614))}; call(G.money_5756, undefined, t282712, uint32_t(1)); }), (truthy(lengthOf(get(s2_116216, NM(1516), SITE(189617)), SITE(189618))) ? glue({TX(2835), ({ const Value t282713[] = {get(element(get(s2_116216, NM(1516), SITE(189615)), 0.0), NM(532), SITE(189616))}; call(G.ours2_5776, undefined, t282713, uint32_t(1)); })}) : TX(16278)), (truthy(({ const Value t282716[] = {s2_116216}; call(G.place6_5999, undefined, t282716, uint32_t(1)); })) ? glue({TX(3039), ({ const Value t282714[] = {({ const Value t282715[] = {s2_116216}; call(G.place6_5999, undefined, t282715, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282714, uint32_t(1)); })}) : TX(2)), TX(2884)})}) : null);
}
// function 176838
Value w21004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116484 = c.fn->held_()[0];  Value h4_116495 = c[0]; Value k2_116496 = c[1]; 
return listed({({ const Value t284027[] = {({ const Value t284028[] = {get(h4_116495, NM(532), SITE(190994))}; call(G.carName_5773, undefined, t284028, uint32_t(1)); }), listed({TX(3615), k2_116496, Value(0.0)}), made(SHAPE(855), {get(h4_116495, NM(502), SITE(190995)), glue({TX(3953), ({ const Value t284029[] = {Value((num(element(get(({ Value t284030 = G.T5_5772; element(t284030, get(h4_116495, NM(532), SITE(190996))); }), NM(2022), SITE(190997)), 2.0)) * 1.012))}; call(G.sec5_5758, undefined, t284029, uint32_t(1)); }), TX(16678), ({ const Value t284031[] = {get(h4_116495, NM(2286), SITE(190998))}; call(G.money_5756, undefined, t284031, uint32_t(1)); }), TX(2884), (less(get(({ Value t284032 = G.CARS6_5767; element(t284032, get(h4_116495, NM(532), SITE(190999))); }), NM(2261), SITE(191000)), Value(60000.0), 1) ? TX(16679) : TX(2))}), ((({ Value t284036 = get(get(s2_116484, NM(2158), SITE(191005)), NM(4366), SITE(191006)); less(t284036, ({ const Value t284035[] = {s2_116484}; call(G.stamp2_5870, undefined, t284035, uint32_t(1)); }), 1); }) && less(get(({ Value t284037 = G.CARS6_5767; element(t284037, get(h4_116495, NM(532), SITE(191007))); }), NM(2261), SITE(191008)), Value(20000.0), 3)) ? TX(16201) : ((less(get(({ Value t284033 = G.CARS6_5767; element(t284033, get(h4_116495, NM(532), SITE(191001))); }), NM(2261), SITE(191002)), Value(60000.0), 1) && ({ Value t284034 = get(s2_116484, NM(2121), SITE(191003)); less(t284034, add(get(h4_116495, NM(502), SITE(191004)), Value(2500.0)), 0); })) ? TX(16680) : TX(2)))})}; call(G.ch_6013, undefined, t284027, uint32_t(3)); }), ({ const Value t284038[] = {glue({({ const Value t284039[] = {get(h4_116495, NM(532), SITE(191009))}; call(G.carName_5773, undefined, t284039, uint32_t(1)); }), TX(16681)}), listed({TX(3615), k2_116496, Value(1.0)}), made(SHAPE(855), {({ Value t284041 = get(h4_116495, NM(502), SITE(191010)); add(t284041, ({ const Value t284040[] = {Value((num(get(h4_116495, NM(502), SITE(191011))) * 0.45))}; call(G.round52_5757, undefined, t284040, uint32_t(1)); })); }), glue({TX(16682), ({ const Value t284042[] = {({ const Value t284043[] = {Value((num(get(h4_116495, NM(2286), SITE(191012))) * 0.3))}; call(G.round52_5757, undefined, t284043, uint32_t(1)); })}; call(G.money_5756, undefined, t284042, uint32_t(1)); }), TX(2884)}), ((({ Value t284047 = get(get(s2_116484, NM(2158), SITE(191017)), NM(4366), SITE(191018)); less(t284047, ({ const Value t284046[] = {s2_116484}; call(G.stamp2_5870, undefined, t284046, uint32_t(1)); }), 1); }) && less(get(({ Value t284048 = G.CARS6_5767; element(t284048, get(h4_116495, NM(532), SITE(191019))); }), NM(2261), SITE(191020)), Value(20000.0), 3)) ? TX(16201) : ((less(get(({ Value t284044 = G.CARS6_5767; element(t284044, get(h4_116495, NM(532), SITE(191013))); }), NM(2261), SITE(191014)), Value(60000.0), 1) && ({ Value t284045 = get(s2_116484, NM(2121), SITE(191015)); less(t284045, Value(((num(get(h4_116495, NM(502), SITE(191016))) * 1.45) + 2500.0)), 0); })) ? TX(16680) : TX(2)))})}; call(G.ch_6013, undefined, t284038, uint32_t(3)); })});
}
// hold 176896
Value w21034(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116539 = c[0]; Value res_116540 = c[1]; 
Value s2_116541 = ({ const Value t284168[] = {s0_116539}; call(global(NM(2203), SITE(191136)), undefined, t284168, uint32_t(1)); });
(void)({ const Value t284169 = G.WAY6_6023; ({ const Value t284170[] = {s2_116541, res_116540}; invoke(t284169, NM(737), SITE(191137), t284170, uint32_t(2)); }); });
return s2_116541;
}
// function 176979
Value w21065(const Call& c) { (void)c;   const Value n3_116606 = c.fn->held_()[0];  Value x_116607 = c[0]; 
return Value(equal(element(x_116607, 0.0), n3_116606));
}
// off3 177266
Value f21106(Value e_116748, Value d_116749) { 
return (looseEqual(e_116748, null) ? TX(2921) : glue({(less(e_116748, d_116749, 0) ? TX(5096) : TX(2974)), ({ const Value t284792 = Value(std::fabs((num(e_116748) - num(d_116749)))); ({ const Value t284793[] = {Value(3.0)}; invoke(t284792, NM(437), SITE(191963), t284793, uint32_t(1)); }); })}));
}
// function 177851
Value w21136(const Call& c) { (void)c;     Value c2_116779 = c[0]; 
return ({ const Value t284867 = c2_116779; ({ const Value t284868[] = {TX(4096), Value(function(w21137, "", 1, {c2_116779}, 2))}; invoke(t284867, NM(2445), SITE(192046), t284868, uint32_t(2)); }); });
}
// function 177930
Value w21164(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116834 = num(c.fn->held_()[0]); const Value c2_116832 = c.fn->held_()[1];  Value p2_116838 = c[0]; 
(void)({ const Value t285001 = p2_116838; ({ const Value t285002[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116834))})}), TX(4024), Value(0.014)}; invoke(t285001, NM(117), SITE(192208), t285002, uint32_t(3)); }); });
(void)({ const Value t285003 = p2_116838; ({ const Value t285004[] = {Value(0.0), Value(((-L5_116834) - 0.12)), G.lamp3_2489}; invoke(t285003, NM(638), SITE(192209), t285004, uint32_t(3)); }); });
if (!equal(get(get(c2_116832, NM(103), SITE(192210)), NM(1672), SITE(192211)), Value(false))) {
(void)({ const Value t285005 = p2_116838; ({ const Value t285006[] = {Value(0.0), Value(((-L5_116834) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t285005, NM(470), SITE(192212), t285006, uint32_t(5)); }); });
}
return undefined;
}
// strokes2 178480
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117050 = c[0]; Value b_117051 = c[1]; 
Value l_117052 = Value(array());
{ double q2_117053 = (M_PI / 18.0);
for (; ({ double t285558 = q2_117053; (t285558 < (num(b_117051) - 0.25)); }); (void)(q2_117053 = ({ double t285556 = q2_117053; (t285556 + G.TICK2_6076); }))) {
if (less(Value(q2_117053), a2_117050, 3)) {
(void)({ const Value t285559 = l_117052; ({ const Value t285560[] = {Value(q2_117053)}; invoke(t285559, NM(2), SITE(192747), t285560, uint32_t(1)); }); });
}
} }
return l_117052;
}
// covered 178553
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6129;
}
// function 179226
Value w21330(const Call& c) { (void)c;   const Value up6_117242 = c.fn->held_()[0]; const Value deck4_117244 = c.fn->held_()[1]; const Value G23_117241 = c.fn->held_()[2];  Value p2_117246 = c[0]; 
Value h4_117247 = ({ double t286066 = (num(up6_117242) - num(deck4_117244)); add(Value(t286066), get(G23_117241, NM(813), SITE(193038))); });
(void)({ const Value t286067 = p2_117246; ({ const Value t286068[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16924)}; invoke(t286067, NM(61), SITE(193039), t286068, uint32_t(5)); }); });
(void)({ const Value t286069 = p2_117246; ({ const Value t286070[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_117247) * 0.55)), TX(4290)}; invoke(t286069, NM(61), SITE(193040), t286070, uint32_t(5)); }); });
(void)({ const Value t286071 = p2_117246; ({ const Value t286072[] = {Value((-0.02)), Value((num(h4_117247) * 0.5)), Value(0.04), Value(((num(h4_117247) * 0.5) - 0.03)), TX(16925)}; invoke(t286071, NM(61), SITE(193041), t286072, uint32_t(5)); }); });
(void)({ const Value t286073 = p2_117246; ({ const Value t286074[] = {Value((-0.06)), Value((num(h4_117247) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t286073, NM(61), SITE(193042), t286074, uint32_t(5)); }); });
return undefined;
}
// function 179557
Value w21393(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117427 = c.fn->held_()[0]; const Value x_117425 = c.fn->held_()[1]; const Value a2_117426 = c.fn->held_()[2];  Value p_117428 = c[0]; 
double y_117429 = (1.42 + (0.24 * std::sin((num(t_117427) * 7.0))));
(void)({ const Value t286426[] = {p_117428, listed({x_117425, Value((G.BEAM2_6113 - 0.24))}), listed({a2_117426, Value(y_117429)})}; call(G.chain2_2456, undefined, t286426, uint32_t(3)); });
(void)({ const Value t286427[] = {p_117428, listed({a2_117426, Value(y_117429)}), listed({add(a2_117426, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_117427) * 7.0)))))})}; call(G.chain2_2456, undefined, t286427, uint32_t(3)); });
return undefined;
}
// function 179855
Value w21498(const Call& c) { (void)c;   const Value d_117544 = c.fn->held_()[0];  Value q2_117551 = c[0]; 
return Value((num(q2_117551) * (0.2 + (0.8 * num(d_117544)))));
}
// function 180190
Value w21505(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117568 = c.fn->held_()[0];  Value p2_117571 = c[0]; 
return ({ const Value t286875[] = {p2_117571, made(SHAPE(1035), {q2_117568})}; call(G.mug_2465, undefined, t286875, uint32_t(2)); });
}
// function 180927
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117773 = c[0]; 
const Value t287487 = c2_117773; needObject(t287487); Value P15_117774 = get(t287487, NM(892), SITE(194109)); Value V5_117775 = get(t287487, NM(806), SITE(194110)); Value X_117776 = get(t287487, NM(481), SITE(194111)); Value s2_117777 = get(t287487, NM(103), SITE(194112)); Value t_117778 = get(t287487, NM(174), SITE(194113)); Value tube8_117779 = ({ const Value t287488[] = {get(P15_117774, NM(552), SITE(194114)), TX(4503)}; call(G.has9_6206, undefined, t287488, uint32_t(2)); }); double o_117780 = (truthy(get(s2_117777, NM(4415), SITE(194116))) ? 0.0 : (truthy(get(s2_117777, NM(2447), SITE(194115))) ? ((std::sin((num(t_117778) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_117779)) {
{
for (Walk t287489(listed({Value((num(get(P15_117774, NM(186), SITE(194117))) - 1.15)), add(get(P15_117774, NM(186), SITE(194118)), Value(1.15))})); t287489.next();) { Value m3_117781 = t287489.now();
(void)({ const Value t287490 = get(c2_117773, NM(124), SITE(194119)); ({ const Value t287491[] = {({ const Value t287492[] = {m3_117781}; call(X_117776, undefined, t287492, uint32_t(1)); }), Value(({ Value t287494 = get(V5_117775, NM(456), SITE(194120)); (num(t287494) - ({ double t287493 = (G.HIGH10_6198 - 0.06); (t287493 * num(get(V5_117775, NM(152), SITE(194121)))); })); })), Value(function(w21579, "", 1, {Value(o_117780)}, 2))}; invoke(t287490, NM(81), SITE(194122), t287491, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t287495 = get(c2_117773, NM(124), SITE(194123)); ({ const Value t287496[] = {({ const Value t287497[] = {get(P15_117774, NM(133), SITE(194124))}; call(X_117776, undefined, t287497, uint32_t(1)); }), Value(({ Value t287499 = get(V5_117775, NM(456), SITE(194125)); (num(t287499) - ({ double t287498 = G.HIGH10_6198; (t287498 * num(get(V5_117775, NM(152), SITE(194126)))); })); })), Value(function(w21580, "", 1, {Value(o_117780), t_117778, s2_117777}, 2))}; invoke(t287495, NM(81), SITE(194127), t287496, uint32_t(3)); }); });
return undefined;
}
// plan 181619
Value w21708(const Call& c) { (void)c;     Value i_118079 = c[0]; Value wide4_118080 = c[1]; Value G23_118081 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), get(G23_118081, NM(186), SITE(194772)), Value((num(get(G23_118081, NM(394), SITE(194773))) - 0.3)), add(get(G23_118081, NM(166), SITE(194774)), Value(0.3)), add(get(G23_118081, NM(166), SITE(194775)), Value(1.2)), Value((num(get(G23_118081, NM(394), SITE(194776))) - 0.02))});
}
// state 181693
Value w21719(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// at 182993
Value w21824(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118416 = c.fn->held_()[0];  Value t_118430 = c[0]; 
return ({ const Value t289109 = a2_118416; ({ const Value t289110[] = {Value(({ double t289111 = G.HALF9_6315; Jmax(t289111, num(add(t_118430, Value(G.HALF9_6315)))); }))}; invoke(t289109, NM(81), SITE(195181), t289110, uint32_t(1)); }); });
}
// function 183340
Value w21842(const Call& c) { (void)c;   const Value t_118458 = c.fn->held_()[0]; const Value a2_118452 = c.fn->held_()[1]; const Value x_118460 = c.fn->held_()[2]; const bool run9_118461 = truthy(c.fn->held_()[3]);  Value p_118462 = c[0]; 
if (less(t_118458, Value(6.9), 0)) {
(void)({ const Value t289135 = p_118462; ({ const Value t289136[] = {add(a2_118452, Value(0.09)), Value(0.0), Value(function(w21843, "", 1, {}, 2))}; invoke(t289135, NM(638), SITE(195195), t289136, uint32_t(3)); }); });
}
if (less(t_118458, Value(12.0), 0)) {
(void)({ const Value t289137 = p_118462; ({ const Value t289138[] = {x_118460, Value(0.0), Value(function(w21844, "", 1, {t_118458, Value(run9_118461)}, 2)), Value(0.0), Value((less(t_118458, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t289137, NM(638), SITE(195196), t289138, uint32_t(6)); }); });
}
return undefined;
}
// function 183548
Value w21906(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118635 = c.fn->held_()[0];  Value p2_118640 = c[0]; 
return ({ const Value t289591[] = {p2_118640, made(SHAPE(2934), {t_118635, Value((less(t_118635, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2483, undefined, t289591, uint32_t(2)); });
}
// at 183611
Value w21924(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118695 = c.fn->held_()[0]; const Value t0_118696 = c.fn->held_()[1]; const Value t1_118697 = c.fn->held_()[2]; const double a2_118693 = num(c.fn->held_()[3]);  Value t_118698 = c[0]; 
Value m3_118699 = ({ const Value t289768 = k_118695; ({ const Value t289769[] = {t_118698}; invoke(t289768, NM(81), SITE(195709), t289769, uint32_t(1)); }); });
return made(SHAPE(1014), {listed({m3_118699}), (truthy(({ const Value t289771 = ({ const Value t289770[] = {t_118698, Value((num(t0_118696) - 0.5)), add(t1_118697, Value(2.6))}; call(G.on10_6328, undefined, t289770, uint32_t(3)); }); !truthy(t289771) ? t289771 : m3_118699; })) ? listed({Value(function(w21925, "", 1, {m3_118699, Value(a2_118693)}, 2))}) : Value(array()))});
}
// seeded 183713
Value w21966(const Call& c) { (void)c;     Value n3_118771 = c[0]; 
Box* s2_118772 = box(Value(({ const double t289896 = Jmod(((num(n3_118771) * 48271.0) + 11.0), 2147483647.0); truthy(t289896) ? t289896 : 1.0; })));
{ double i_118773 = 0.0;
for (; (i_118773 < 5.0); (i_118773 = (i_118773 + 1.0))) {
(void)(s2_118772->v = Value(Jmod((num(s2_118772->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21967, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118772), 0)}, 2));
}
// set 183808
Value w21973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289921 = c[0]; if (t289921.undef()) t289921 = Value(object()); const Value t289922 = t289921; needObject(t289922); Value level2_118784 = get(t289922, NM(677), SITE(195833)); Value volume_118785 = get(t289922, NM(2550), SITE(195834)); 
if (!looseEqual(level2_118784, null)) {
(void)({ const Value t289924 = ({ const Value t289923[] = {Value(num(level2_118784)), Value(0.0), Value(1.6)}; call(G.lim7_6340, undefined, t289923, uint32_t(3)); }); set(self, NM(677), t289924, SITE(195835)); t289924; });
}
if (!looseEqual(volume_118785, null)) {
(void)({ const Value t289926 = ({ const Value t289925[] = {Value(num(volume_118785)), Value(0.0), Value(1.6)}; call(G.lim7_6340, undefined, t289925, uint32_t(3)); }); set(self, NM(2550), t289926, SITE(195836)); t289926; });
}
if (truthy(get(self, NM(143), SITE(195837)))) {
{ try {
(void)({ const Value t289928 = get(get(self, NM(143), SITE(195838)), NM(886), SITE(195839)); ({ const Value t289929[] = {({ const Value t289930 = self; invoke(t289930, NM(886), SITE(195840), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(195841)), NM(4048), SITE(195842)), Value(0.05)}; invoke(t289928, NM(4050), SITE(195843), t289929, uint32_t(3)); }); });
}
 catch (Thrown& t289927) { (void)t289927; 
} }
}
if (!truthy(({ const Value t289931 = self; invoke(t289931, NM(886), SITE(195844), nullptr, uint32_t(0)); }))) {
(void)({ const Value t289932 = self; invoke(t289932, NM(1159), SITE(195845), nullptr, uint32_t(0)); });
}
return undefined;
}
// gain 184135
Value w22002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(196131))) ? ({ double t290244 = (num(get(get(self, NM(268), SITE(196127)), NM(515), SITE(196128))) / 0.8); (t290244 * num(get(get(self, NM(268), SITE(196129)), NM(2550), SITE(196130)))); }) : 0.0));
}
// h 184671
Value w22077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t291109 = ({ const Value t291108 = ({ Value t291103; t291103 = ({ const Value t291104 = get(self, NM(103), SITE(196975)); if (t291104.none()) goto L291102; get(t291104, NM(140), SITE(196976)); }); L291102: t291103; }); truthy(t291108) ? t291108 : ({ Value t291106; t291106 = ({ const Value t291107 = get(self, NM(111), SITE(196977)); if (t291107.none()) goto L291105; element(t291107, 1.0); }); L291105: t291106; }); }); truthy(t291109) ? t291109 : Value(0.0); });
}
// tap 184686
Value w22083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_119089 = box(c[0]); Value Y_119090 = c[1]; 
if (truthy(({ Value t291164; t291164 = ({ const Value t291165 = get(self, NM(296), SITE(197043)); if (t291165.none()) goto L291163; get(t291165, NM(2411), SITE(197044)); }); L291163: t291164; }))) {
(void)(X_119089->v = Value(({ Value t291166 = get(get(self, NM(806), SITE(197045)), NM(4), SITE(197046)); (num(t291166) - num(X_119089->v)); })));
}
if (truthy(({ const Value t291167 = self; invoke(t291167, NM(1764), SITE(197047), nullptr, uint32_t(0)); }))) {
return TX(17313);
}
if (truthy(({ Value t291169; t291169 = ({ const Value t291170 = get(self, NM(2356), SITE(197048)); if (t291170.none()) goto L291168; get(t291170, NM(2205), SITE(197049)); }); L291168: t291169; }))) {
{
(void)({ const Value t291171 = null; set(self, NM(2356), t291171, SITE(197050)); t291171; });
return TX(17313);
}
}
if (truthy(get(self, NM(428), SITE(197051)))) {
{
(void)({ const Value t291172 = self; invoke(t291172, NM(158), SITE(197052), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_119091 = Jmax(16.0, (0.3 * num(get(get(self, NM(806), SITE(197053)), NM(152), SITE(197054))))); Value near14_119092 = element(({ const Value t291178 = ({ const Value t291176 = ({ const Value t291174 = ({ const Value t291173 = self; invoke(t291173, NM(1485), SITE(197055), nullptr, uint32_t(0)); }); ({ const Value t291175[] = {Value(function(w22084, "", 1, {Value(reinterpret_cast<uint64_t>(X_119089), 0), Y_119090}, 2))}; invoke(t291174, NM(16), SITE(197056), t291175, uint32_t(1)); }); }); ({ const Value t291177[] = {Value(function(w22085, "", 1, {Value(m3_119091)}, 2))}; invoke(t291176, NM(70), SITE(197057), t291177, uint32_t(1)); }); }); ({ const Value t291179[] = {Value(function(w22086, "", 2, {}, 2))}; invoke(t291178, NM(78), SITE(197058), t291179, uint32_t(1)); }); }), 0.0);
if (!truthy(near14_119092)) {
return null;
}
return ({ const Value t291180 = self; ({ const Value t291181[] = {element(near14_119092, 1.0)}; invoke(t291180, NM(1100), SITE(197059), t291181, uint32_t(1)); }); });
}
// low9 184824
Value f22106(Value f3_119186, Value p_119168, Value X_119169, Value V5_119148, bool marta_119161, Value k_119150) { 
return ({ const Value t291662 = p_119168; ({ const Value t291663[] = {({ const Value t291664[] = {Value(0.0)}; call(X_119169, undefined, t291664, uint32_t(1)); }), Value(({ Value t291665 = get(V5_119148, NM(8), SITE(197518)); (num(t291665) - ((marta_119161 ? 0.13 : 0.2) * num(k_119150))); })), f3_119186}; invoke(t291662, NM(81), SITE(197519), t291663, uint32_t(3)); }); });
}
// function 186718
Value w22410(const Call& c) { (void)c;     Value t_120161 = c[0]; Value n3_120162 = c[1]; 
return listed({listed({Value((num(t_120161) - 0.45)), TX(1143), Value((-3.0)), Value((0.3 + (num(n3_120162) * 0.1))), Value(0.0)}), listed({t_120161, TX(1668), Value((-3.0)), Value((0.15 + (num(n3_120162) * 0.16))), Value(0.6)})});
}
// function 186974
Value w22440(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120227 = c.fn->held_()[0];   
return Value((num(at19_120227) - num(get(self, NM(174), SITE(199560)))));
}
// boy 188591
Value w22653(const Call& c) { Globals& G = *now_; (void)c;     Value p_121226 = c[0]; Value a2_121227 = c[1]; Value t_121228 = c[2]; Value gone2_121229 = c[3]; 
for (Walk t296666(listed({Value((num(a2_121227) - 0.42)), add(a2_121227, Value(0.42))})); t296666.next();) { Value x_121230 = t296666.now();
{
(void)({ const Value t296667 = p_121226; ({ const Value t296668[] = {x_121230, Value(0.3), Value(0.27), Value(0.0), TX(2711), Value(0.035)}; invoke(t296667, NM(171), SITE(201325), t296668, uint32_t(6)); }); });
(void)({ const Value t296669 = p_121226; ({ const Value t296670[] = {x_121230, Value(0.3), Value(0.03), TX(4471), Value(0.0)}; invoke(t296669, NM(171), SITE(201326), t296670, uint32_t(5)); }); });
}
}
(void)({ const Value t296671 = p_121226; ({ const Value t296672[] = {listed({listed({Value((num(a2_121227) - 0.42)), Value(0.3)}), listed({Value((num(a2_121227) - 0.1)), Value(0.3)}), listed({Value((num(a2_121227) - 0.2)), Value(0.68)}), listed({Value((num(a2_121227) - 0.42)), Value(0.3)})}), TX(17854), Value(0.035)}; invoke(t296671, NM(496), SITE(201327), t296672, uint32_t(3)); }); });
(void)({ const Value t296673 = p_121226; ({ const Value t296674[] = {listed({listed({Value((num(a2_121227) - 0.1)), Value(0.3)}), listed({add(a2_121227, Value(0.3)), Value(0.66)}), listed({Value((num(a2_121227) - 0.19)), Value(0.64)})}), TX(17854), Value(0.035)}; invoke(t296673, NM(496), SITE(201328), t296674, uint32_t(3)); }); });
(void)({ const Value t296675 = p_121226; ({ const Value t296676[] = {listed({listed({add(a2_121227, Value(0.42)), Value(0.3)}), listed({add(a2_121227, Value(0.3)), Value(0.78)}), listed({add(a2_121227, Value(0.36)), Value(0.86)})}), TX(17854), Value(0.03)}; invoke(t296675, NM(496), SITE(201329), t296676, uint32_t(3)); }); });
(void)({ const Value t296677 = p_121226; ({ const Value t296678[] = {Value((num(a2_121227) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t296677, NM(61), SITE(201330), t296678, uint32_t(7)); }); });
(void)({ const Value t296679[] = {p_121226, Value((num(a2_121227) - 0.2)), TX(3637), made(SHAPE(3083), {t_121228, Value(0.8), Value(1.0), Value(0.0), TX(17127), Value((-1.0)), (truthy(gone2_121229) ? TX(1240) : TX(1324)), (truthy(gone2_121229) ? ({ 0.0; undefined; }) : made(SHAPE(1743), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6577, undefined, t296679, uint32_t(5)); });
return undefined;
}
// constructor 189832
Value w22850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121770 = c[0]; 
(void)({ const Value t298263[] = {app_121770, TX(18096), Value(array())}; superCall(self, c.fn, t298263, uint32_t(3), fresh); });
(void)({ const Value t298264 = get(self, NM(488), SITE(201945)); ({ const Value t298265[] = {TX(17619), TX(17816)}; invoke(t298264, NM(106), SITE(201946), t298265, uint32_t(2)); }); });
(void)({ const Value t298266 = self; invoke(t298266, NM(1973), SITE(201947), nullptr, uint32_t(0)); });
return self;
}
// FACE4 189935
Value w22869(const Call& c) { (void)c;     Value f3_121837 = c[0]; 
double n3_121838 = (0.115 + ((0.035 * (num(get(f3_121837, NM(166), SITE(202095))) - 1.0)) * 4.0)); double b_121839 = (truthy(get(f3_121837, NM(116), SITE(202096))) ? 0.37 : 0.39); Value s2_121840 = get(f3_121837, NM(1245), SITE(202097)); double j_121841 = (truthy(get(f3_121837, NM(787), SITE(202099))) ? (0.05 * num(get(f3_121837, NM(787), SITE(202098)))) : 0.0);
return glue({TX(18097), Value((b_121839 + 0.01)), TX(1860), Value(b_121839), TX(18098), Value((b_121839 - 0.045)), TX(18099), Value((b_121839 - 0.02)), TX(18100), Value((b_121839 + (n3_121838 * 0.55))), TX(18101), Value((b_121839 + n3_121838)), TX(67), Value(((-0.115) - (0.025 * num(s2_121840)))), TX(393), Value(((b_121839 + n3_121838) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121840)))), TX(67), Value((b_121839 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121840)))), TX(393), Value((b_121839 + 0.028)), TX(18102), Value(((b_121839 + 0.042) - (0.02 * num(s2_121840)))), TX(18103), Value((b_121839 + 0.02)), TX(18104), Value((b_121839 - 0.002)), TX(18105), Value(((b_121839 + 0.04) - (0.016 * num(s2_121840)))), TX(18106), Value(((b_121839 + 0.02) - (0.015 * num(s2_121840)))), TX(18107), Value((b_121839 - 0.025)), TX(18108), Value((b_121839 - 0.008)), TX(18109), Value((b_121839 + 0.03)), TX(18110), Value((b_121839 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121840)))), TX(18111), Value(((-0.54) - j_121841)), TX(18112), Value((((-0.485) - j_121841) - (0.03 * num(s2_121840)))), TX(393), Value((0.09 + (0.03 * num(s2_121840)))), TX(67), Value(((-0.5) - j_121841)), TX(67), Value((0.12 + (0.02 * num(s2_121840)))), TX(18113)});
}
// moth 190171
Value w22872(const Call& c) { Globals& G = *now_; (void)c;     Value p_121850 = c[0]; Value t_121851 = c[1]; Value a2_121852 = c[2]; Value b_121853 = c[3]; Value t298404 = c[4]; if (t298404.undef()) t298404 = Value(0.16); Value r4_121854 = t298404; Value t298405 = c[5]; if (t298405.undef()) t298405 = Value(1.0); Value k_121855 = t298405; 
double q2_121856 = (num(t_121851) * 2.1); Value x_121857 = add(a2_121852, Value((num(r4_121854) * num(({ Value t298408 = ({ const Value t298406[] = {Value(q2_121856)}; call(G.sin11_6607, undefined, t298406, uint32_t(1)); }); add(t298408, Value((0.35 * num(({ const Value t298407[] = {Value(((q2_121856 * 2.7) + 1.0))}; call(G.sin11_6607, undefined, t298407, uint32_t(1)); }))))); }))))); Value y_121858 = add(b_121853, Value(({ double t298412 = (num(r4_121854) * 0.7); (t298412 * num(({ Value t298411 = ({ const Value t298409[] = {Value((q2_121856 * 1.3))}; call(G.cos10_6608, undefined, t298409, uint32_t(1)); }); add(t298411, Value((0.3 * num(({ const Value t298410[] = {Value((q2_121856 * 3.1))}; call(G.sin11_6607, undefined, t298410, uint32_t(1)); }))))); }))); }))); double f3_121859 = (0.35 + (0.65 * num(({ const Value t298413[] = {({ const Value t298414[] = {Value((num(t_121851) * 31.0))}; call(G.sin11_6607, undefined, t298414, uint32_t(1)); })}; call(G.abs12_6609, undefined, t298413, uint32_t(1)); }))));
(void)({ const Value t298415 = p_121850; ({ const Value t298416[] = {x_121857, y_121858, Value(function(w22873, "", 1, {Value(f3_121859)}, 2)), Value((0.4 * num(({ const Value t298417[] = {Value((q2_121856 * 1.7))}; call(G.sin11_6607, undefined, t298417, uint32_t(1)); })))), k_121855}; invoke(t298415, NM(638), SITE(202107), t298416, uint32_t(5)); }); });
return undefined;
}
// salt 191299
Value w23068(const Call& c) { (void)c;      
return made(SHAPE(3184), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5031), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23069, "back", 3, {}, 2)), Value(function(w23070, "live", 3, {}, 2))});
}
// function 191313
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122427 = c[0]; 
(void)({ const Value t300040 = p2_122427; ({ const Value t300041[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t300040, NM(239), SITE(202828), t300041, uint32_t(4)); }); });
(void)({ const Value t300042 = p2_122427; ({ const Value t300043[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18336), G.INK22_6622, Value(0.03)}; invoke(t300042, NM(61), SITE(202829), t300043, uint32_t(7)); }); });
(void)({ const Value t300044 = p2_122427; ({ const Value t300045[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18139), G.INK22_6622, Value(0.02)}; invoke(t300044, NM(61), SITE(202830), t300045, uint32_t(7)); }); });
return undefined;
}
// function 191549
Value w23106(const Call& c) { (void)c;     Value p_122538 = c[0]; Value w_122539 = c[1]; Value h4_122540 = c[2]; 
(void)({ const Value t300307 = p_122538; ({ const Value t300308[] = {Value((-0.1)), Value((-0.2)), add(w_122539, Value(0.2)), add(h4_122540, Value(0.4)), ({ const Value t300309 = p_122538; ({ const Value t300310[] = {Value(0.0), Value(0.0), Value(0.0), h4_122540, listed({Value(0.0), TX(18431)}), listed({Value(1.0), TX(18432)})}; invoke(t300309, NM(127), SITE(202956), t300310, uint32_t(6)); }); }), Value(0.0)}; invoke(t300307, NM(61), SITE(202957), t300308, uint32_t(6)); }); });
{ double a2_122541 = 0.02;
for (; less(Value(a2_122541), w_122539, 0); (void)(a2_122541 = (a2_122541 + 0.15))) {
(void)({ const Value t300312 = p_122538; ({ const Value t300313[] = {Value(a2_122541), Value((-0.1)), Value(0.06), add(h4_122540, Value(0.2)), TX(18433), Value(0.0)}; invoke(t300312, NM(61), SITE(202958), t300313, uint32_t(6)); }); });
} }
return undefined;
}
// function 191599
Value w23122(const Call& c) { Globals& G = *now_; (void)c;     Value p_122584 = c[0]; Value w_122585 = c[1]; Value h4_122586 = c[2]; 
(void)({ const Value t300387[] = {p_122584, w_122585, h4_122586, made(SHAPE(3194), {Value(0.5), Value(0.17), listed({TX(18450), TX(18451)}), listed({TX(18452), TX(18453)}), TX(18454), TX(18455), TX(18456)})}; call(G.FAR15_6674, undefined, t300387, uint32_t(4)); });
{ double i_122587 = 0.0;
for (; (i_122587 < 5.0); (i_122587 = (i_122587 + 1.0))) {
(void)({ const Value t300389 = p_122584; ({ const Value t300390[] = {Value((0.1 + (0.17 * i_122587))), Value(((num(h4_122586) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18457), Value(0.0)}; invoke(t300389, NM(61), SITE(202997), t300390, uint32_t(6)); }); });
} }
return undefined;
}
// live 191602
Value w23123(const Call& c) { Globals& G = *now_; (void)c;     Value p_122588 = c[0]; Value t_122589 = c[1]; Value q3_122590 = c[2]; 
double y_122591 = (num(get(q3_122590, NM(552), SITE(202998))) / 2.0); Value no_122592 = (equal(get(q3_122590, NM(1137), SITE(202999)), TX(3557)) ? ({ const Value t300391[] = {({ const Value t300392[] = {q3_122590, t_122589}; call(G.now4_6672, undefined, t300392, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6524, undefined, t300391, uint32_t(3)); }) : Value(0.0)); Value yes_122593 = (equal(get(q3_122590, NM(1137), SITE(203000)), TX(15459)) ? ({ const Value t300393[] = {({ const Value t300394[] = {q3_122590, t_122589}; call(G.now4_6672, undefined, t300394, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300393, uint32_t(3)); }) : Value(0.0)); double d_122594 = (0.012 * num(({ const Value t300395[] = {Value((num(t_122589) * 0.9))}; call(G.sin12_6625, undefined, t300395, uint32_t(1)); }))); double x_122595 = (0.3 - (0.05 * num(no_122592))); double e_122596 = (0.56 + (0.06 * num(yes_122593)));
(void)({ const Value t300396 = p_122588; ({ const Value t300397[] = {listed({listed({Value((x_122595 + 0.07)), Value((y_122591 - 0.055))}), listed({Value(e_122596), Value(((y_122591 - 0.05) + d_122594))}), listed({Value(e_122596), Value(((y_122591 - 0.025) + d_122594))}), listed({Value((x_122595 + 0.07)), Value((y_122591 - 0.03))})}), TX(18250), G.INK22_6622, Value(0.002)}; invoke(t300396, NM(124), SITE(203001), t300397, uint32_t(4)); }); });
{ double i_122597 = 1.0;
for (; (i_122597 < 12.0); (i_122597 = (i_122597 + 1.0))) {
(void)({ const Value t300399 = p_122588; ({ const Value t300400[] = {listed({listed({({ const Value t300401[] = {Value((x_122595 + 0.08)), Value(e_122596), Value((i_122597 / 12.0))}; call(G.mix38_6624, undefined, t300401, uint32_t(3)); }), Value((y_122591 - 0.03))}), listed({({ const Value t300402[] = {Value((x_122595 + 0.08)), Value(e_122596), Value((i_122597 / 12.0))}; call(G.mix38_6624, undefined, t300402, uint32_t(3)); }), Value(((y_122591 - 0.036) - (truthy(Jmod(i_122597, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t300399, NM(117), SITE(203002), t300400, uint32_t(3)); }); });
} }
(void)({ const Value t300403 = p_122588; ({ const Value t300404[] = {Value((e_122596 - 0.004)), Value(((y_122591 - 0.062) + d_122594)), Value(0.008), Value(0.042), TX(1867), G.INK22_6622, Value(0.001), Value(0.0014)}; invoke(t300403, NM(61), SITE(203003), t300404, uint32_t(8)); }); });
(void)({ double t300405 = (0.13 - (0.05 * num(no_122592))); f6788(p_122588, TX(4985), Value(t300405), Value((y_122591 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6675, NM(2230), SITE(203004))); });
(void)({ const Value t300406 = p_122588; ({ const Value t300407[] = {Value(x_122595), Value(y_122591), Value(0.092), TX(18458), G.INK22_6622, Value(0.003)}; invoke(t300406, NM(171), SITE(203005), t300407, uint32_t(6)); }); });
(void)({ const Value t300408 = p_122588; ({ const Value t300409[] = {Value(x_122595), Value(y_122591), Value(0.07), TX(18459), TX(18460), Value(0.002)}; invoke(t300408, NM(171), SITE(203006), t300409, uint32_t(6)); }); });
(void)({ const Value t300410 = p_122588; ({ const Value t300411[] = {Value(x_122595), Value(y_122591), Value(0.02), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t300410, NM(171), SITE(203007), t300411, uint32_t(6)); }); });
(void)({ const Value t300412 = p_122588; ({ const Value t300413[] = {listed({listed({Value(x_122595), Value(y_122591)}), listed({Value((x_122595 + (0.05 * num(({ const Value t300414[] = {Value((num(t_122589) * 0.2))}; call(G.cos11_6626, undefined, t300414, uint32_t(1)); }))))), Value((y_122591 + 0.05))})}), TX(1867), Value(0.009)}; invoke(t300412, NM(496), SITE(203008), t300413, uint32_t(3)); }); });
(void)({ const Value t300415 = p_122588; ({ const Value t300416[] = {TX(18461), Value(x_122595), Value((y_122591 - 0.05)), Value(0.03), TX(18170)}; invoke(t300415, NM(174), SITE(203009), t300416, uint32_t(5)); }); });
(void)({ Value t300419 = (truthy(yes_122593) ? TX(5017) : TX(265)); double t300420 = ({ double t300417 = (0.77 + (0.1 * num(no_122592))); (t300417 - (0.03 * num(yes_122593))); }); double t300421 = (((y_122591 - 0.05) + d_122594) - (0.04 * num(no_122592))); double t300422 = ((-0.05) + (0.1 * num(no_122592))); f6788(p_122588, t300419, Value(t300420), Value(t300421), Value(t300422), 1.05, ({ Obj* t300418 = object(2); copyInto(t300418, get(G.CUFF_6675, NM(2311), SITE(203010))); t300418->put(NM(370), Value((-1.0))); Value{t300418}; })); });
return undefined;
}
// live 191840
Value w23171(const Call& c) { Globals& G = *now_; (void)c;     Value p_122746 = c[0]; Value t_122747 = c[1]; Value q3_122748 = c[2]; 
double y_122749 = 0.16; double v_122750 = (truthy(get(q3_122748, NM(757), SITE(203194))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_122747) / 7.0))))); double spin_122751 = (less(t_122747, Value(7.0), 0) ? ({ double t300830 = (9.0 * num(t_122747)); (t300830 - (((9.0 * num(t_122747)) * num(t_122747)) / 14.0)); }) : 31.5);
(void)({ const Value t300831 = p_122746; ({ const Value t300832[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t300831, NM(239), SITE(203195), t300832, uint32_t(4)); }); });
(void)({ const Value t300833 = p_122746; ({ const Value t300834[] = {Value(0.98), Value((y_122749 - 0.04)), Value(function(w23172, "", 1, {Value(spin_122751)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t300833, NM(638), SITE(203196), t300834, uint32_t(6)); }); });
{ double i_122753 = 0.0;
for (; (i_122753 < 9.0); (i_122753 = (i_122753 + 1.0))) {
{
double a2_122754 = (0.2 + (i_122753 * 0.2));
(void)({ const Value t300836 = p_122746; ({ const Value t300837[] = {listed({listed({Value(a2_122754), Value((-0.05))}), listed({Value(((a2_122754 + 0.03) + (0.01 * num(({ const Value t300838[] = {add(t_122747, Value(i_122753))}; call(G.sin12_6625, undefined, t300838, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t300839[] = {Value(i_122753), Value(2.0)}; call(G.hash_268, undefined, t300839, uint32_t(2)); })))))})}), (truthy(Jmod(i_122753, 2.0)) ? TX(18535) : TX(18530)), Value(0.012)}; invoke(t300836, NM(117), SITE(203197), t300837, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 191918
Value w23189(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122803 = c[0]; 
return ({ const Value t300945[] = {p2_122803, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(425), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t300945, uint32_t(5)); });
}
// keys 192657
Value w23320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_123194 = get(self, NM(140), SITE(204037)); Value f3_123195 = get(self, NM(191), SITE(204038)); Value more8_123196 = lengthOf(get(self, NM(210), SITE(204039)), SITE(204040));
(void)({ const Value t302046 = get(f3_123195, NM(18), SITE(204041)); ({ const Value t302047[] = {TX(18661), Value(!!((!truthy(more8_123196) && !truthy(get(self, NM(2251), SITE(204042)))) && less(({ const Value t302051 = ({ Value t302049; t302049 = lengthOf(({ const Value t302050 = get(self, NM(751), SITE(204043)); if (t302050.none()) goto L302048; get(t302050, NM(2183), SITE(204044)); }), SITE(204045)); L302048: t302049; }); truthy(t302051) ? t302051 : Value(0.0); }), Value(2.0), 1)))}; invoke(t302046, NM(19), SITE(204046), t302047, uint32_t(2)); }); });
if (truthy(more8_123196)) {
{
if (!equal(get(get(f3_123195, NM(105), SITE(204047)), NM(4480), SITE(204048)), TX(18662))) {
(void)({ const Value t302052 = glue({TX(18663), get(self, NM(80), SITE(204049)), TX(18664)}); set(f3_123195, NM(108), t302052, SITE(204050)); t302052; });
}
(void)({ const Value t302053 = TX(18662); set(get(f3_123195, NM(105), SITE(204051)), NM(4480), t302053, SITE(204052)); t302053; });
return undefined;
}
}
(void)({ const Value t302054 = TX(2); set(get(f3_123195, NM(105), SITE(204053)), NM(4480), t302054, SITE(204054)); t302054; });
(void)({ const Value t302056 = ({ const Value t302055 = global(NM(218), SITE(204055)); invoke(t302055, NM(219), SITE(204056), nullptr, uint32_t(0)); }); set(self, NM(2193), t302056, SITE(204057)); t302056; });
if (truthy(get(self, NM(2251), SITE(204058)))) {
(void)({ const Value t302057 = TX(18665); set(f3_123195, NM(108), t302057, SITE(204059)); t302057; });
} else {
(void)({ const Value t302063 = glue({(truthy(get(get(self, NM(751), SITE(204062)), NM(39), SITE(204063))) ? glue({TX(2862), ({ const Value t302058[] = {get(get(self, NM(751), SITE(204060)), NM(39), SITE(204061))}; call(h4_123194, undefined, t302058, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(14837), ({ const Value t302061 = ({ const Value t302059 = get(get(self, NM(751), SITE(204064)), NM(2183), SITE(204065)); ({ const Value t302060[] = {Value(function(w23321, "", 1, {h4_123194}, 2))}; invoke(t302059, NM(16), SITE(204066), t302060, uint32_t(1)); }); }); ({ const Value t302062[] = {TX(2)}; invoke(t302061, NM(17), SITE(204067), t302062, uint32_t(1)); }); }), TX(2849)}); set(f3_123195, NM(108), t302063, SITE(204068)); t302063; });
}
(void)({ Value t302065 = get(self, NM(2338), SITE(204071)); ({ const Value t302064 = get(get(self, NM(2338), SITE(204069)), NM(4487), SITE(204070)); set(t302065, NM(2587), t302064, SITE(204072)); t302064; }); });
(void)({ const Value t302066 = self; invoke(t302066, NM(2753), SITE(204073), nullptr, uint32_t(0)); });
return undefined;
}
// steeple 192943
Value w23383(const Call& c) { (void)c;     Value p_123413 = c[0]; Value a2_123414 = c[1]; Value y_123415 = c[2]; Value s2_123416 = c[3]; Value t302587 = c[4]; if (t302587.undef()) t302587 = Value(object()); Value o_123417 = t302587; 
(void)({ const Value t302588 = p_123413; ({ const Value t302589[] = {Value((num(a2_123414) - (0.17 * num(s2_123416)))), y_123415, Value((0.34 * num(s2_123416))), Value((1.0 * num(s2_123416))), ({ const Value t302590 = get(o_123417, NM(568), SITE(204558)); truthy(t302590) ? t302590 : TX(16999); }), TX(18762), Value(0.01)}; invoke(t302588, NM(61), SITE(204559), t302589, uint32_t(7)); }); });
(void)({ const Value t302591 = p_123413; ({ const Value t302592[] = {listed({listed({Value((num(a2_123414) - (0.22 * num(s2_123416)))), add(y_123415, Value((1.0 * num(s2_123416))))}), listed({add(a2_123414, Value((0.22 * num(s2_123416)))), add(y_123415, Value((1.0 * num(s2_123416))))}), listed({a2_123414, add(y_123415, Value((1.75 * num(s2_123416))))})}), ({ const Value t302593 = get(o_123417, NM(491), SITE(204560)); truthy(t302593) ? t302593 : TX(18768); }), TX(18769), Value(0.01)}; invoke(t302591, NM(124), SITE(204561), t302592, uint32_t(4)); }); });
(void)({ const Value t302594 = p_123413; ({ const Value t302595[] = {Value((num(a2_123414) - (0.07 * num(s2_123416)))), add(y_123415, Value((0.68 * num(s2_123416)))), Value((0.14 * num(s2_123416))), Value((0.2 * num(s2_123416))), TX(18770), Value(0.0)}; invoke(t302594, NM(61), SITE(204562), t302595, uint32_t(6)); }); });
(void)({ const Value t302596 = p_123413; ({ const Value t302597[] = {listed({listed({a2_123414, add(y_123415, Value((1.75 * num(s2_123416))))}), listed({a2_123414, add(y_123415, Value((1.95 * num(s2_123416))))})}), TX(4162), Value((0.02 * num(s2_123416)))}; invoke(t302596, NM(117), SITE(204563), t302597, uint32_t(3)); }); });
(void)({ const Value t302598 = p_123413; ({ const Value t302599[] = {listed({listed({Value((num(a2_123414) - (0.05 * num(s2_123416)))), add(y_123415, Value((1.87 * num(s2_123416))))}), listed({add(a2_123414, Value((0.05 * num(s2_123416)))), add(y_123415, Value((1.87 * num(s2_123416))))})}), TX(4162), Value((0.02 * num(s2_123416)))}; invoke(t302598, NM(117), SITE(204564), t302599, uint32_t(3)); }); });
return undefined;
}
// road6 193101
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value p_123503 = c[0]; Value w_123504 = c[1]; Value o_123505 = c[2]; 
(void)({ const Value t302817[] = {p_123503, w_123504, (equal(get(o_123505, NM(633), SITE(204646)), Value(6.0)) ? TX(17903) : ((equal(get(o_123505, NM(104), SITE(204644)), TX(487)) || equal(get(o_123505, NM(104), SITE(204645)), TX(48))) ? TX(18841) : TX(18842))), Value(G.FAR16_6711)}; call(G.tarmac2_6588, undefined, t302817, uint32_t(4)); });
(void)({ const Value t302818 = p_123503; ({ const Value t302819[] = {Value((-0.1)), Value((G.FAR16_6711 - 0.025)), add(w_123504, Value(0.2)), Value(0.03), TX(18843), Value(0.0)}; invoke(t302818, NM(61), SITE(204647), t302819, uint32_t(6)); }); });
{ double a2_123506 = 0.2;
for (; less(Value(a2_123506), w_123504, 0); (void)(a2_123506 = (a2_123506 + 1.5))) {
(void)({ const Value t302821 = p_123503; ({ const Value t302822[] = {Value(a2_123506), Value(0.205), Value(0.8), Value(0.028), TX(18844), Value(0.0)}; invoke(t302821, NM(61), SITE(204648), t302822, uint32_t(6)); }); });
} }
return undefined;
}
// function 193539
Value w23493(const Call& c) { (void)c;   const Value E2_123751 = c.fn->held_()[0]; const Value W9_123752 = c.fn->held_()[1]; const double h4_123756 = num(c.fn->held_()[2]);  Value p_123758 = c[0]; 
return ({ const Value t303388 = E2_123751; ({ const Value t303389[] = {p_123758, W9_123752, Value(h4_123756)}; invoke(t303388, NM(158), SITE(204907), t303389, uint32_t(3)); }); });
}
// function 194188
Value w23641(const Call& c) { (void)c;     Value g_124047 = c[0]; 
return Value(!truthy(get(g_124047, NM(2306), SITE(206282))));
}
// side8 194225
Value w23657(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_124070 = c.fn->held_()[0];  const Value t304725 = c[0]; needObject(t304725); Value i_124077 = get(t304725, NM(532), SITE(206338)); Value coat3_124078 = get(t304725, NM(1232), SITE(206339)); Value by3_124079 = get(t304725, NM(1633), SITE(206340)); Value name_124080 = c[1]; Value dial_124081 = c[2]; Value wait_124082 = c[3]; Value note2_124083 = c[4]; 
return glue({TX(14837), ({ const Value t304726[] = {made(SHAPE(3273), {i_124077, coat3_124078, by3_124079})}; call(G.pic3_6762, undefined, t304726, uint32_t(1)); }), TX(14165), ({ const Value t304727[] = {name_124080}; call(G.h3_6769, undefined, t304727, uint32_t(1)); }), TX(14839), ({ const Value t304728[] = {note2_124083}; call(G.h3_6769, undefined, t304728, uint32_t(1)); }), TX(66), (truthy(({ const Value t304731 = dial_124081; !truthy(t304731) ? t304731 : get(r4_124070, NM(2305), SITE(206342)); })) ? glue({TX(19043), ({ const Value t304729 = dial_124081; ({ const Value t304730[] = {Value(2.0)}; invoke(t304729, NM(437), SITE(206341), t304730, uint32_t(1)); }); }), TX(19044)}) : TX(2)), TX(17624), ({ const Value t304732[] = {wait_124082}; call(G.h3_6769, undefined, t304732, uint32_t(1)); }), TX(19045)});
}
// function 194258
Value w23669(const Call& c) { (void)c;     Value q2_124121 = c[0]; 
return glue({TX(19102), get(q2_124121, NM(81), SITE(206403)), TX(19103)});
}
// function 194315
Value w23709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124199 = c[0]; 
return ({ const Value t305036 = self; ({ const Value t305037[] = {c2_124199}; invoke(t305036, NM(1502), SITE(206658), t305037, uint32_t(1)); }); });
}
// handName 195576
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306046 = G.BIKE_6906; ({ const Value t306047[] = {get(G.S43_6810, NM(532), SITE(207635))}; invoke(t306046, NM(443), SITE(207636), t306047, uint32_t(1)); }); })) ? TX(19258) : (equal(get(G.S43_6810, NM(532), SITE(207634)), Value(1.0)) ? TX(19259) : (equal(get(G.S43_6810, NM(532), SITE(207633)), Value(15.0)) ? TX(19260) : TX(19261))));
}
// function 195976
Value w23912(const Call& c) { Globals& G = *now_; (void)c;     Value b_124458 = c[0]; Value i_124459 = c[1]; 
return ({ const Value t306393[] = {b_124458, Value(function(w23913, "", 0, {i_124459}, 2)), Value(function(w23914, "", 0, {i_124459}, 2))}; call(G.press2_6880, undefined, t306393, uint32_t(3)); });
}
// flip3 196218
Value w23940(const Call& c) { Globals& G = *now_; (void)c;     Value k_124495 = c[0]; Value t306583 = c[1]; if (t306583.undef()) t306583 = Value(2.0); Value n3_124496 = t306583; 
return f6866(k_124495, Value(Jmod(num(add(element(get(G.S43_6810, NM(2548), SITE(208138)), k_124495), Value(1.0))), num(n3_124496))));
}
// function 196446
Value w23992(const Call& c) { (void)c;   const Value item_124564 = c.fn->held_()[0]; const Value q2_124560 = c.fn->held_()[1]; const Value k_124559 = c.fn->held_()[2]; const bool many4_124561 = truthy(c.fn->held_()[3]);  Value b_124572 = c[0]; 
return ({ const Value t306772 = ({ const Value t306770 = b_124572; ({ const Value t306771[] = {Value(function(w23993, "", 1, {item_124564, q2_124560, k_124559, Value(many4_124561)}, 2))}; invoke(t306770, NM(16), SITE(208271), t306771, uint32_t(1)); }); }); ({ const Value t306773[] = {TX(2)}; invoke(t306772, NM(17), SITE(208272), t306773, uint32_t(1)); }); });
}
// esc3 196481
Value w24000(const Call& c) { (void)c;     Value s2_124592 = c[0]; 
return ({ const Value t306838 = Value(toStr(s2_124592)); ({ const Value t306839[] = {regex(TX(14139), "g"), Value(function(w24001, "", 1, {}, 2))}; invoke(t306838, NM(1662), SITE(208342), t306839, uint32_t(2)); }); });
}
// labels 196761
Value w24113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307521 = ({ const Value t307519 = G.shEl_7038; ({ const Value t307520[] = {TX(14827)}; invoke(t307519, NM(2590), SITE(208935), t307520, uint32_t(1)); }); }); ({ const Value t307522[] = {Value(function(w24114, "", 1, {}, 2))}; invoke(t307521, NM(21), SITE(208936), t307522, uint32_t(1)); }); });
}
// function 197379
Value w24201(const Call& c) { (void)c;   const Value w_124820 = c.fn->held_()[0];  Value c2_124824 = c[0]; 
return Value(({ Value t308060 = get(c2_124824, NM(80), SITE(209410)); equal(t308060, get(w_124820, NM(1831), SITE(209411))); }));
}
// function 197586
Value w24223(const Call& c) { (void)c;   const Value k_124851 = c.fn->held_()[0];  Value b_124852 = c[0]; 
return ({ const Value t308131 = get(b_124852, NM(18), SITE(209484)); ({ const Value t308132[] = {TX(2613), Value(equal(get(get(b_124852, NM(105), SITE(209485)), NM(1136), SITE(209486)), k_124851))}; invoke(t308131, NM(19), SITE(209487), t308132, uint32_t(2)); }); });
}
// press 197902
Value w24310(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124925 = call(G.here2_7184, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124925) || ((!truthy(({ const Value t308554[] = {c2_124925}; call(G.inSight_7177, undefined, t308554, uint32_t(1)); })) && !truthy(({ const Value t308555 = c2_124925; ({ const Value t308556[] = {TX(5203)}; invoke(t308555, NM(2615), SITE(209734), t308556, uint32_t(1)); }); }))) && !truthy(get(({ const Value t308557 = c2_124925; invoke(t308557, NM(11), SITE(209735), nullptr, uint32_t(0)); }), NM(42), SITE(209736)))))) {
return ({ const Value t308558[] = {({ const Value t308559 = c2_124925; truthy(t308559) ? t308559 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308558, uint32_t(1)); });
}
if (truthy(({ const bool t308561 = equal(get(c2_124925, NM(199), SITE(209737)), TX(5204)); t308561 ? Value(t308561) : ({ const Value t308560[] = {c2_124925}; call(G.typing_7175, undefined, t308560, uint32_t(1)); }); }))) {
{
if (G.grip_7173) {
{
(void)f6902();
(void)({ const Value t308562 = G.store4_5170; ({ const Value t308563[] = {TX(5211), add(({ const Value t308564 = G.store4_5170; ({ const Value t308565[] = {TX(5211), Value(0.0)}; invoke(t308564, NM(75), SITE(209738), t308565, uint32_t(2)); }); }), Value(1.0))}; invoke(t308562, NM(76), SITE(209739), t308563, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7173 = true);
(void)(G.gripWas_7174 = get(c2_124925, NM(114), SITE(209740)));
}
}
return undefined;
}
}
if (truthy(({ const Value t308566 = c2_124925; ({ const Value t308567[] = {TX(19783)}; invoke(t308566, NM(2579), SITE(209741), t308567, uint32_t(1)); }); }))) {
{
(void)({ const Value t308568 = c2_124925; invoke(t308568, NM(4496), SITE(209742), nullptr, uint32_t(0)); });
return ({ const Value t308569[] = {(truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t308569, uint32_t(1)); });
}
}
(void)({ const Value t308570[] = {Value(function(w24311, "", 0, {c2_124925}, 2))}; call(G.keep3_7190, undefined, t308570, uint32_t(1)); });
if (truthy(({ const bool t308572 = equal(G.focusOn_7172, c2_124925); !t308572 ? Value(t308572) : ({ const Value t308571[] = {c2_124925}; call(G.still__7187, undefined, t308571, uint32_t(1)); }); }))) {
(void)({ const Value t308573[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308573, uint32_t(1)); });
}
if (truthy(({ const bool t308575 = !equal(G.focusOn_7172, c2_124925); !t308575 ? Value(t308575) : ({ const Value t308574[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t308574, uint32_t(1)); }); }))) {
{
(void)(G.grip_7173 = true);
(void)(G.gripWas_7174 = get(G.focusOn_7172, NM(114), SITE(209743)));
}
}
return undefined;
}
// bottled 198224
Value w24331(const Call& c) { Globals& G = *now_; (void)c;     Value t_124970 = c[0]; 
bool kit5_124971 = less(get(get(get(G.S43_6810, NM(1146), SITE(209910)), NM(2359), SITE(209911)), NM(2304), SITE(209912)), Value(0.0), 1); Value now5_124972 = ({ const Value t308702 = global(NM(218), SITE(209913)); invoke(t308702, NM(219), SITE(209914), nullptr, uint32_t(0)); }); Value hands2_124973 = ({ const Value t308703 = get(G.body2_6784, NM(18), SITE(209915)); ({ const Value t308704[] = {TX(5059)}; invoke(t308703, NM(2097), SITE(209916), t308704, uint32_t(1)); }); }); Value blind_124974 = ({ const Value t308709 = ({ const Value t308705 = get(G.body2_6784, NM(18), SITE(209917)); ({ const Value t308706[] = {TX(1952)}; invoke(t308705, NM(2097), SITE(209918), t308706, uint32_t(1)); }); }); truthy(t308709) ? t308709 : ({ const Value t308707 = get(G.body2_6784, NM(18), SITE(209919)); ({ const Value t308708[] = {TX(2596)}; invoke(t308707, NM(2097), SITE(209920), t308708, uint32_t(1)); }); }); });
if ((kit5_124971 && less(get(t_124970, NM(2304), SITE(209921)), Value(0.1), 1))) {
(void)(G.shotAt_7231 = now5_124972);
}
(void)({ Value t308714 = G.HUD_71; ({ const Value t308713 = ({ const Value t308712 = ({ const bool t308711 = kit5_124971; !t308711 ? Value(t308711) : ({ const Value t308710 = hands2_124973; truthy(t308710) ? t308710 : blind_124974; }); }); !truthy(t308712) ? t308712 : Value((((num(now5_124972) - num(G.shotAt_7231)) < 4000.0) || !less(get(t_124970, NM(924), SITE(209922)), Value(0.0), 1))); }); set(t308714, NM(2304), t308713, SITE(209923)); t308713; }); });
if (!kit5_124971) {
return undefined;
}
if ((G.shotHeld_6877 && !truthy(G.spraying_6876))) {
(void)f6860(Value(true));
}
double left_124975 = (Jmax(0.0, num(({ const Value t308715 = get(t_124970, NM(924), SITE(209924)); truthy(t308715) ? t308715 : Value(0.0); }))) * 0.06);
(void)({ const Value t308716 = G.tank3_7210; ({ const Value t308717[] = {Value(function(w24332, "", 2, {Value(left_124975)}, 2))}; invoke(t308716, NM(21), SITE(209925), t308717, uint32_t(1)); }); });
(void)({ const Value t308718 = get(G.shot2_7209, NM(18), SITE(209926)); ({ const Value t308719[] = {TX(2613), Value(less(get(t_124970, NM(2304), SITE(209927)), Value(0.1), 1))}; invoke(t308718, NM(19), SITE(209928), t308719, uint32_t(2)); }); });
(void)({ const Value t308720 = get(G.nosBox_7208, NM(18), SITE(209929)); ({ const Value t308721[] = {TX(14048), Value(!less(get(t_124970, NM(924), SITE(209930)), Value(0.0), 1))}; invoke(t308720, NM(19), SITE(209931), t308721, uint32_t(2)); }); });
(void)({ Value t308722 = get(G.shot2_7209, NM(2573), SITE(209932)); f6909(t308722, (less(get(t_124970, NM(924), SITE(209933)), Value(0.0), 1) ? TX(2916) : TX(16535))); });
if (truthy(get(G.pad2_7200, NM(220), SITE(209934)))) {
(void)({ const Value t308723[] = {G.shot2_7209, TX(5228)}; call(G.hint2_7202, undefined, t308723, uint32_t(2)); });
}
if (truthy(({ const Value t308732 = ({ const Value t308731 = ({ const Value t308730 = ({ const Value t308729 = ({ const Value t308728 = ({ const Value t308727 = ({ const Value t308726 = ({ const Value t308725 = ({ const bool t308724 = (G.shotTold_7232 || less(get(G.HUD_71, NM(474), SITE(209935)), Value(2.0), 1)); t308724 ? Value(t308724) : G.sheet9_7036; }); truthy(t308725) ? t308725 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t308726) ? t308726 : Value(!less(get(t_124970, NM(924), SITE(209936)), Value(0.0), 1)); }); truthy(t308727) ? t308727 : Value(less(get(t_124970, NM(2304), SITE(209937)), Value(0.1), 1)); }); truthy(t308728) ? t308728 : Value(less(get(G.S43_6810, NM(2027), SITE(209938)), Value(0.6), 0)); }); truthy(t308729) ? t308729 : Value(less(now5_124972, G.sayT_6848, 0)); }); truthy(t308730) ? t308730 : Value(!truthy(call(G.nosOn_6875, undefined, nullptr, uint32_t(0)))); }); truthy(t308731) ? t308731 : Value(!(equal(get(G.S43_6810, NM(1230), SITE(209940)), TX(52)) ? equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124970, NM(1992), SITE(209939)), Value(25.0), 1))); }); truthy(t308732) ? t308732 : Value((!truthy(hands2_124973) && !truthy(blind_124974))); }))) {
return undefined;
}
(void)(G.shotTold_7232 = true);
Value n3_124976 = ({ const Value t308733 = G.store4_5170; ({ const Value t308734[] = {TX(19850), Value(0.0)}; invoke(t308733, NM(75), SITE(209941), t308734, uint32_t(2)); }); }); Value b_124977 = (truthy(hands2_124973) ? ({ const Value t308735 = G.pad2_7200; ({ const Value t308736[] = {element(({ const Value t308737[] = {get(get(G.pad2_7200, NM(16), SITE(209942)), NM(2070), SITE(209943))}; call(G.codes_5630, undefined, t308737, uint32_t(1)); }), 0.0)}; invoke(t308735, NM(91), SITE(209944), t308736, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t308739 = less(n3_124976, Value(4.0), 3); t308739 ? Value(t308739) : ({ const Value t308738 = hands2_124973; !truthy(t308738) ? t308738 : Value(!truthy(b_124977)); }); }))) {
return undefined;
}
(void)({ const Value t308740 = G.store4_5170; ({ const Value t308741[] = {TX(19850), add(n3_124976, Value(1.0))}; invoke(t308740, NM(76), SITE(209945), t308741, uint32_t(2)); }); });
(void)({ const Value t308742[] = {(truthy(hands2_124973) ? glue({b_124977, TX(19851)}) : (truthy(get(G.up5_7207, NM(1167), SITE(209948))) ? TX(19852) : (({ Value t308743 = global(NM(9), SITE(209946)); less(t308743, global(NM(10), SITE(209947)), 1); }) ? TX(19853) : TX(19854)))), TX(4933), Value(3500.0)}; call(G.say4_8515, undefined, t308742, uint32_t(3)); });
return undefined;
}
// function 198624
Value w24336(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4798, undefined, nullptr, uint32_t(0));
for (Walk t308771(listed({get(G.tour_7129, NM(515), SITE(209971)), get(G.tour_7129, NM(456), SITE(209972))})); t308771.next();) { Value w_124987 = t308771.now();
if (truthy(w_124987)) {
(void)({ Value t308773; t308773 = ({ const Value t308775 = get(({ const Value t308774[] = {w_124987}; call(G.liveOf_2693, undefined, t308774, uint32_t(1)); }), NM(1471), SITE(209973)); if (t308775.none()) goto L308772; invoke(t308775, NM(478), SITE(209974), nullptr, uint32_t(0)); }); L308772: t308773; });
}
}
return undefined;
}
// weight 198989
Value w24359(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3309), {Value(Jround(num(get(get(({ Value t308868 = G.cars5_6788; element(t308868, get(G.S43_6810, NM(532), SITE(210091))); }), NM(1274), SITE(210092)), NM(2529), SITE(210093))))), Value((truthy(get(G.S43_6810, NM(1146), SITE(210097))) ? (Jround((num(get(get(get(G.S43_6810, NM(1146), SITE(210094)), NM(2359), SITE(210095)), NM(2070), SITE(210096))) * 1000.0)) / 1000.0) : 1.0))});
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w122, "traffic.js:350 function"},
{(const void*)w383, "flow.js:16 function"},
{(const void*)f417, "puff.js:16 puff"},
{(const void*)w462, "form.js:50 function"},
{(const void*)f568, "window.js:20 hall"},
{(const void*)f582, "germanyland.js:84 area6"},
{(const void*)w605, "bends.js:12 function"},
{(const void*)w651, "road.js:130 function"},
{(const void*)f687, "road.js:168 set8"},
{(const void*)f711, "road.js:37 sea"},
{(const void*)w714, "road.js:38 function"},
{(const void*)f811, "gallery.js:19 W9"},
{(const void*)f876, "roadfine.js:29 glasses"},
{(const void*)w1255, "roadstop.js:34 Y"},
{(const void*)f1288, "restplace.js:23 trace5"},
{(const void*)g1359, "stationlocal.js:59 function"}, {(const void*)w1359, "stationlocal.js:59 function"},
{(const void*)w1365, "stationlocal.js:61 function"},
{(const void*)w1413, "stationlocal.js:93 function"},
{(const void*)w1476, "stationlocal.js:128 function"},
{(const void*)g1487, "stationlocal.js:134 function"}, {(const void*)w1487, "stationlocal.js:134 function"},
{(const void*)g1532, "stationlocal.js:164 function"}, {(const void*)w1532, "stationlocal.js:164 function"},
{(const void*)g1533, "stationlocal.js:168 function"}, {(const void*)w1533, "stationlocal.js:168 function"},
{(const void*)w1657, "stationwild.js:59 function"},
{(const void*)w1664, "stationwild.js:61 function"},
{(const void*)g1727, "stationrest.js:59 function"}, {(const void*)w1727, "stationrest.js:59 function"},
{(const void*)w1784, "stationmoonrest.js:30 function"},
{(const void*)w1829, "stationplays.js:42 function"},
{(const void*)w1890, "stationmoon.js:31 function"},
{(const void*)w1936, "stationlife.js:237 function"},
{(const void*)f1997, "clouds.js:104 family"},
{(const void*)w2087, "roadcut.js:18 function"},
{(const void*)w2141, "roadpaint.js:22 function"},
{(const void*)w2204, "roadpaint.js:78 function"},
{(const void*)f2319, "roadview.js:392 h5"}, {(const void*)w2319, "roadview.js:392 h5"},
{(const void*)w2373, "roadview.js:488 function"},
{(const void*)f2393, "roadview.js:521 inBed"},
{(const void*)w2472, "roadview.js:656 tone"},
{(const void*)w2489, "roadview.js:725 function"},
{(const void*)w2573, "roadview.js:877 parked"},
{(const void*)f2592, "roadview.js:194 PX"}, {(const void*)w2592, "roadview.js:194 PX"},
{(const void*)w2601, "roadview.js:204 function"},
{(const void*)f2663, "roadview.js:327 shoreFrom"},
{(const void*)w2741, "roadview.js:957 function"},
{(const void*)f3025, "africaview.js:87 door5"},
{(const void*)w3051, "africaview.js:134 function"},
{(const void*)f3058, "stalls.js:26 stand3"},
{(const void*)w3087, "africamarket.js:66 function"},
{(const void*)f3108, "asiaview.js:114 r4"},
{(const void*)f3137, "asiaview.js:172 seen4"},
{(const void*)f3140, "asiaview.js:177 r4"},
{(const void*)f3210, "asiaplaces.js:102 r4"}, {(const void*)w3210, "asiaplaces.js:102 r4"},
{(const void*)f3234, "africaplaces.js:35 at19"},
{(const void*)f3255, "africaplaces.js:84 medinahouse"}, {(const void*)w3255, "africaplaces.js:84 medinahouse"},
{(const void*)w3355, "floridaplaces.js:74 function"},
{(const void*)f3386, "floridacity.js:28 r4"},
{(const void*)w3402, "moonlock.js:46 function"},
{(const void*)w3435, "moontown.js:149 function"},
{(const void*)f3442, "mooncity.js:31 one11"},
{(const void*)f3607, "mooncity.js:229 pond"},
{(const void*)w3621, "mooncity.js:247 PX"},
{(const void*)w3691, "moonlockview.js:108 tone"},
{(const void*)f3772, "japankit.js:127 rim4"},
{(const void*)f3849, "japantokyo.js:118 pencil_"}, {(const void*)w3849, "japantokyo.js:118 pencil_"},
{(const void*)w3883, "japantokyo.js:164 function"},
{(const void*)w4160, "earth.js:74 function"},
{(const void*)w4167, "earth.js:77 function"},
{(const void*)f4195, "earth.js:92 under7"},
{(const void*)w4250, "gorge.js:72 blocks3"},
{(const void*)w4270, "stand.js:13 function"},
{(const void*)f4403, "borewall.js:11 band7"},
{(const void*)w4480, "sites.js:330 function"},
{(const void*)w4683, "form3.js:136 function"},
{(const void*)w4723, "form3.js:203 function"},
{(const void*)w4843, "meet.js:42 function"},
{(const void*)f5011, "skin.js:10 find2"},
{(const void*)f5123, "solid.js:65 W9"}, {(const void*)w5123, "solid.js:65 W9"},
{(const void*)w5162, "solid.js:80 function"},
{(const void*)f5221, "solid.js:134 back6"}, {(const void*)w5221, "solid.js:134 back6"},
{(const void*)w5307, "moonview.js:39 function"},
{(const void*)f5371, "scene.js:236 cog"},
{(const void*)f5485, "board.js:27 long4"},
{(const void*)w5674, "builder.js:136 function"},
{(const void*)f5716, "careerroad.js:18 u"},
{(const void*)w5743, "careerroad.js:46 hold"},
{(const void*)f5792, "career.js:290 standings"},
{(const void*)f5835, "career.js:419 weekStart"},
{(const void*)w5859, "career.js:508 function"},
{(const void*)w5940, "career.js:851 function"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w5997, "career.js:935 function"},
{(const void*)w6071, "shoprudy.js:39 function"},
{(const void*)w6156, "shopollie.js:20 function"},
{(const void*)w6243, "shopdrive.js:36 function"},
{(const void*)w6252, "shopdrive.js:40 function"},
{(const void*)w6260, "shopdrive.js:42 function"},
{(const void*)w6378, "shopshed.js:134 shedStar"},
{(const void*)w6461, "shopshed.js:240 function"},
{(const void*)w6579, "shopacts.js:47 function"},
{(const void*)w6586, "shopacts.js:56 function"},
{(const void*)w6608, "shopacts.js:84 function"},
{(const void*)w6614, "shopacts.js:91 function"},
{(const void*)w6763, "shopbig.js:72 function"},
{(const void*)f6790, "storynear.js:89 nail"},
{(const void*)f6871, "main.js:485 openSheet"}, {(const void*)w6871, "main.js:485 openSheet"},
{(const void*)w6978, "draw.js:41 chip"},
{(const void*)w6994, "draw.js:91 function"},
{(const void*)w7023, "draw.js:177 nook"},
{(const void*)w7057, "draw.js:225 second"},
{(const void*)w7121, "draw.js:307 function"},
{(const void*)w7250, "dials2.js:221 function"},
{(const void*)w7332, "dials2.js:417 max"},
{(const void*)w7498, "dials.js:282 back"},
{(const void*)w7503, "dials.js:292 back"},
{(const void*)w7511, "dials.js:308 back"},
{(const void*)w7589, "dials.js:427 X"},
{(const void*)w7662, "dials.js:592 alarms"},
{(const void*)w7738, "clocks.js:215 function"},
{(const void*)f7768, "clocks.js:248 ink2"}, {(const void*)w7768, "clocks.js:248 ink2"},
{(const void*)w7857, "ready.js:9 built"},
{(const void*)w7937, "motion.js:107 fields"},
{(const void*)w7945, "motion.js:142 glint"},
{(const void*)w7996, "loads.js:11 stray"},
{(const void*)w8018, "loads.js:30 leaf"},
{(const void*)f8029, "stands.js:16 f3"},
{(const void*)w8066, "threewheel.js:51 function"},
{(const void*)w8075, "threewheel.js:65 function"},
{(const void*)w8116, "traffic.js:92 nose"},
{(const void*)w8167, "traffic.js:195 first"},
{(const void*)w8237, "traffic.js:312 back"},
{(const void*)w8278, "traffic.js:405 back"},
{(const void*)w8308, "traffic.js:460 nose"},
{(const void*)w8334, "traffic.js:493 L5"},
{(const void*)w8342, "traffic.js:504 first"},
{(const void*)w8414, "traffic.js:634 lid"},
{(const void*)w8505, "eight.js:388 rear"},
{(const void*)w8566, "bones.js:18 greets"},
{(const void*)f8723, "young.js:17 h4"},
{(const void*)w8750, "young.js:221 rear"},
{(const void*)w8769, "young.js:436 draw"},
{(const void*)w8810, "bikes.js:13 function"},
{(const void*)w8830, "bikes.js:98 function"},
{(const void*)w8901, "street.js:367 draw"},
{(const void*)w8911, "street.js:475 draw"},
{(const void*)w8953, "icons.js:158 dash"},
{(const void*)w9074, "cars2.js:122 dash"},
{(const void*)w9098, "cars2.js:336 rear"},
{(const void*)f9147, "hoods.js:18 row9"},
{(const void*)w9275, "young.js:9 door"},
{(const void*)w9291, "street.js:29 door"},
{(const void*)w9482, "germanyview.js:7 pane5"},
{(const void*)w9534, "germanchurches.js:11 function"},
{(const void*)w9542, "germanchurches.js:26 draw"},
{(const void*)w9841, "alpsview.js:137 stadel"},
{(const void*)w9844, "alpsview.js:139 mower"},
{(const void*)w9885, "germanysights.js:7 chimney"},
{(const void*)w9918, "germanysights.js:88 tvskyline"},
{(const void*)w9924, "germanysights.js:97 function"},
{(const void*)f9929, "germanysights.js:102 pil"},
{(const void*)w9988, "germanyland.js:36 avenue"},
{(const void*)w10043, "germanyland.js:170 wet2"},
{(const void*)w10065, "germanyregions.js:23 species"},
{(const void*)w10133, "germanylittles.js:99 combine"},
{(const void*)w10225, "roadside.js:49 g"},
{(const void*)w10233, "roadside.js:59 on"},
{(const void*)w10235, "roadside.js:65 runs"},
{(const void*)w10308, "townside.js:29 function"},
{(const void*)w10345, "townside.js:76 function"},
{(const void*)w10359, "townside.js:90 function"},
{(const void*)w10570, "roadclose.js:10 fresh"},
{(const void*)w10580, "roadclose.js:43 function"},
{(const void*)w10608, "roadknown.js:9 keep"},
{(const void*)w10642, "roadroom.js:25 z"},
{(const void*)w10672, "roadhand.js:19 cap"},
{(const void*)w10721, "roadhand.js:142 steady"},
{(const void*)w10780, "traffic.js:20 rnd"},
{(const void*)w10870, "townlight.js:19 back"},
{(const void*)w11028, "figure.js:49 lotus"},
{(const void*)w11051, "figure.js:72 ohno"},
{(const void*)w11110, "figure.js:132 pump"},
{(const void*)w11154, "wildkin.js:92 iguanaReady"},
{(const void*)w11191, "stationroom.js:7 hash2"},
{(const void*)w11225, "stationkinds.js:20 say2"},
{(const void*)w11265, "stationkinds.js:152 reedy"},
{(const void*)w11279, "roadstop.js:92 roofTop"},
{(const void*)w11381, "stationlocal.js:40 function"},
{(const void*)g11432, "stationplays.js:90 function"}, {(const void*)w11432, "stationplays.js:90 function"},
{(const void*)g11444, "stationplays.js:98 function"}, {(const void*)w11444, "stationplays.js:98 function"},
{(const void*)g11466, "stationplays.js:110 function"}, {(const void*)w11466, "stationplays.js:110 function"},
{(const void*)w11696, "stationlife.js:257 covered"},
{(const void*)w11736, "stationlife.js:267 smoke"},
{(const void*)w11871, "shopthings.js:1 robot"},
{(const void*)w12141, "weatherview.js:29 constructor"},
{(const void*)w12173, "weatherview.js:95 puddles"},
{(const void*)w12295, "shopthings.js:133 function"},
{(const void*)w12361, "shopwrecks.js:118 packed"},
{(const void*)w12381, "cropforms.js:9 function"},
{(const void*)w12412, "roaddust.js:57 step"},
{(const void*)w12654, "alpsvillage.js:18 function"},
{(const void*)w12769, "alpslittles.js:4 out4"},
{(const void*)w12810, "alpslittles.js:66 kerbstones"},
{(const void*)w13001, "nevadaview.js:299 dino"},
{(const void*)w13013, "nevadaview.js:342 cutColor"},
{(const void*)w13110, "nevadaregions.js:12 species"},
{(const void*)w13179, "nevadasights.js:31 ironflower"},
{(const void*)w13196, "nevadasights.js:49 function"},
{(const void*)w13212, "nevadasights.js:66 volcano"},
{(const void*)w13298, "nevadasights.js:163 function"},
{(const void*)w13332, "nevadalittles.js:38 milepin"},
{(const void*)w13344, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13346, "nevadalittles.js:62 function"},
{(const void*)w13493, "nevadacity.js:79 function"},
{(const void*)w13524, "nevada.js:7 plain4"},
{(const void*)w13534, "nevada.js:57 species"},
{(const void*)w13643, "africalittles.js:38 ostriches"},
{(const void*)w13715, "africalittles.js:95 nestpole"},
{(const void*)f13781, "africaview.js:60 g"},
{(const void*)f13817, "africaview.js:162 mat5"},
{(const void*)w13840, "stalls.js:22 function"},
{(const void*)w13920, "asiaview.js:7 P26"},
{(const void*)w13964, "asiaview.js:53 fern"},
{(const void*)w14013, "asiaview.js:234 level"},
{(const void*)w14039, "asiaview.js:304 function"},
{(const void*)w14084, "asiaview.js:377 kite"},
{(const void*)w14189, "asiaplaces.js:197 function"},
{(const void*)f14259, "africaplaces.js:94 band7"},
{(const void*)w14283, "africaplaces.js:144 viewstalls"},
{(const void*)w14343, "africaplaces.js:215 goattree"},
{(const void*)w14357, "africaplaces.js:233 function"},
{(const void*)w14410, "africa.js:120 species"},
{(const void*)w14498, "asiabazaar.js:80 function"},
{(const void*)w14507, "asia.js:7 ridge5"},
{(const void*)w14727, "floridaview.js:291 fireflies"},
{(const void*)w14823, "floridaplaces.js:192 oakgate"},
{(const void*)w14910, "floridaplaces.js:276 son"},
{(const void*)w15005, "florida.js:81 function"},
{(const void*)w15006, "florida.js:81 function"},
{(const void*)w15028, "grains.js:4 fresh"},
{(const void*)w15052, "moonplace.js:16 glass"},
{(const void*)w15096, "moonstamp.js:56 terrace"},
{(const void*)f15104, "moonstamp.js:62 r4"},
{(const void*)w15180, "moontown.js:79 beds"},
{(const void*)w15227, "mooncity.js:14 remember"},
{(const void*)w15366, "moonsights.js:24 crash"},
{(const void*)w15372, "moonsights.js:46 function"},
{(const void*)w15414, "moonrest.js:48 room4"},
{(const void*)w15428, "dreamview.js:54 pieces"},
{(const void*)w15463, "dreamview.js:130 function"},
{(const void*)w15490, "dream.js:6 N34"},
{(const void*)w15571, "japankit.js:99 susuki"},
{(const void*)w15645, "japantokyo.js:210 deckAt"},
{(const void*)w15714, "japanplaces.js:49 teafactory"},
{(const void*)w15774, "japanlittles.js:18 function"},
{(const void*)w15878, "japanlittles.js:132 monkeys"},
{(const void*)w15954, "japan.js:32 alp"},
{(const void*)w15960, "japan.js:49 function"},
{(const void*)w16021, "stamps.js:17 tools"},
{(const void*)w16025, "stamps.js:22 function"},
{(const void*)w16076, "coarse.js:19 closeTo"},
{(const void*)w16107, "gorge.js:28 pickOf4"},
{(const void*)w16156, "roofs.js:64 swept"},
{(const void*)w16228, "rails.js:68 metro"},
{(const void*)w16300, "sites.js:69 each"},
{(const void*)w16458, "backs.js:6 nevada"},
{(const void*)f16609, "moon.js:117 Q6"},
{(const void*)w16674, "moon.js:157 function"},
{(const void*)w16692, "moon.js:160 lanterns"},
{(const void*)w16998, "scene.js:138 function"},
{(const void*)w17204, "scene.js:356 function"},
{(const void*)w17227, "scene.js:382 function"},
{(const void*)w17305, "sky.js:39 function"},
{(const void*)w17332, "pen.js:24 _"},
{(const void*)w17520, "herd.js:9 constructor"},
{(const void*)w17635, "marks.js:11 beside5"},
{(const void*)w17701, "hall.js:3 put5"},
{(const void*)w17724, "view.js:19 function"},
{(const void*)w17768, "view.js:80 function"},
{(const void*)w17783, "view.js:95 bodies"},
{(const void*)w17872, "cab.js:65 draw"},
{(const void*)w17901, "glass.js:53 wipe"},
{(const void*)w17971, "scene.js:138 grab"},
{(const void*)w17995, "scene.js:192 key3"},
{(const void*)w18060, "scene.js:442 stripes"},
{(const void*)w18129, "crash.js:15 on"},
{(const void*)w18295, "profile.js:13 function"},
{(const void*)w18357, "garage.js:81 setup"},
{(const void*)w18360, "garage.js:83 labels"},
{(const void*)w18478, "rivals.js:78 lowY"},
{(const void*)w18640, "crowd.js:250 quiet"},
{(const void*)g18643, "crowd.js:255 load"}, {(const void*)w18643, "crowd.js:255 load"},
{(const void*)w18651, "crowd.js:264 function"},
{(const void*)w18824, "surroundlife.js:161 function"},
{(const void*)w18827, "surroundlife.js:164 function"},
{(const void*)w18890, "surroundlife.js:210 function"},
{(const void*)w19003, "surround.js:138 function"},
{(const void*)w19048, "surround.js:173 i_"},
{(const void*)w19138, "station.js:37 cue"},
{(const void*)w19161, "station.js:93 C7"},
{(const void*)w19170, "station.js:126 function"},
{(const void*)w19192, "station.js:148 hush"},
{(const void*)w19247, "radio.js:29 set"},
{(const void*)f19264, "radio.js:53 F6"},
{(const void*)w19272, "announcer.js:27 meet"},
{(const void*)w19324, "announcer.js:82 function"},
{(const void*)w19336, "announcer.js:91 function"},
{(const void*)w19409, "stage.js:76 plan"},
{(const void*)w19459, "venue.js:31 room"},
{(const void*)f19562, "venue.js:166 yo"},
{(const void*)w19590, "board.js:39 function"},
{(const void*)w19758, "roadfeel.js:9 step"},
{(const void*)w19825, "tour.js:137 function"},
{(const void*)w19873, "tour.js:264 lay5"},
{(const void*)w19880, "tour.js:264 function"},
{(const void*)w19964, "hello.js:36 function"},
{(const void*)w20069, "track.js:25 room"},
{(const void*)w20162, "story.js:54 then"},
{(const void*)w20250, "story.js:222 log"},
{(const void*)w20276, "story.js:264 only"},
{(const void*)w20331, "story.js:350 none"},
{(const void*)w20459, "career.js:81 given"},
{(const void*)w20635, "career.js:490 text"},
{(const void*)w20646, "career.js:493 title"},
{(const void*)w20715, "career.js:555 function"},
{(const void*)w20797, "career.js:638 home"},
{(const void*)w20863, "career.js:914 summary"},
{(const void*)w21004, "career.js:1051 function"},
{(const void*)w21034, "career.js:1073 hold"},
{(const void*)w21065, "careerrun.js:36 function"},
{(const void*)f21106, "careerrun.js:119 off3"},
{(const void*)w21136, "shoprudy.js:62 function"},
{(const void*)w21164, "shoprudy.js:72 function"},
{(const void*)w21232, "shopway.js:13 strokes2"},
{(const void*)w21261, "shopollie.js:1 covered"},
{(const void*)w21330, "shopollie.js:85 function"},
{(const void*)w21393, "shopollie.js:151 function"},
{(const void*)w21498, "shopdrive.js:27 function"},
{(const void*)w21505, "shopdrive.js:60 function"},
{(const void*)w21578, "shophome.js:89 function"},
{(const void*)w21708, "shopshed.js:66 plan"},
{(const void*)w21719, "shopshed.js:80 state"},
{(const void*)w21824, "shopacts.js:169 at"},
{(const void*)w21842, "shoplife.js:20 function"},
{(const void*)w21906, "shoplife.js:37 function"},
{(const void*)w21924, "shoplife.js:44 at"},
{(const void*)w21966, "shoplife.js:70 seeded"},
{(const void*)w21973, "shopvoice.js:33 set"},
{(const void*)w22002, "shopsound.js:22 gain"},
{(const void*)w22077, "shop.js:56 h"},
{(const void*)w22083, "shop.js:58 tap"},
{(const void*)f22106, "shop.js:84 low9"},
{(const void*)w22410, "firstevening.js:23 function"},
{(const void*)w22440, "firstevening.js:70 function"},
{(const void*)w22653, "weekcard.js:40 boy"},
{(const void*)w22850, "weekcard.js:199 constructor"},
{(const void*)w22869, "storynear.js:26 FACE4"},
{(const void*)w22872, "storynear.js:102 moth"},
{(const void*)w23068, "storyart.js:143 salt"},
{(const void*)w23071, "storyart.js:143 function"},
{(const void*)w23106, "storyart.js:172 function"},
{(const void*)w23122, "storyart.js:180 function"},
{(const void*)w23123, "storyart.js:180 live"},
{(const void*)w23171, "storyart.js:196 live"},
{(const void*)w23189, "storyart.js:203 function"},
{(const void*)w23320, "storyview.js:56 keys"},
{(const void*)w23383, "roadcards.js:29 steeple"},
{(const void*)w23404, "roadcards.js:50 road6"},
{(const void*)w23493, "roadcards.js:115 function"},
{(const void*)w23641, "careerview.js:210 function"},
{(const void*)w23657, "careerview.js:221 side8"},
{(const void*)w23669, "careerview.js:247 function"},
{(const void*)w23709, "careerview.js:272 function"},
{(const void*)w23840, "main.js:270 handName"},
{(const void*)w23912, "main.js:315 function"},
{(const void*)w23940, "main.js:348 flip3"},
{(const void*)w23992, "main.js:401 function"},
{(const void*)w24000, "main.js:411 esc3"},
{(const void*)w24113, "main.js:492 labels"},
{(const void*)w24201, "main.js:559 function"},
{(const void*)w24223, "main.js:589 function"},
{(const void*)w24310, "main.js:642 press"},
{(const void*)w24331, "main.js:692 bottled"},
{(const void*)w24336, "main.js:780 function"},
{(const void*)w24359, "main.js:831 weight"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
