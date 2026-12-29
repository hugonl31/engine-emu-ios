#include "game.hpp"
// at11 7329
double f27(double X2_6402, Value m4_6403, Value w_6368, Value side7_6372, bool front5_6385, Value q2_6376) { Globals& G = *now_; 
Value S37_6404 = ({ const Value t259 = w_6368; ({ const Value t260[] = {Value(X2_6402)}; invoke(t259, NM(87), SITE(194), t260, uint32_t(1)); }); }); double k2_6405 = (less(side7_6372, Value(0.0), 0) ? (num(({ const Value t261[] = {S37_6404}; call(G.farOf_43, undefined, t261, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t262[] = {S37_6404}; call(G.nearOf_42, undefined, t262, uint32_t(1)); }))));
return (front5_6385 ? (truthy(get(q2_6376, NM(71), SITE(195))) ? ((k2_6405 + 7.2) + (2.9 * num(m4_6403))) : Jmax((k2_6405 + 2.0), (27.4 - (3.2 * num(m4_6403))))) : ((k2_6405 + 1.5) + (4.2 * num(m4_6403))));
}
// function 8060
Value w84(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_6703 = c.fn->held_()[0]; const Value sh2_6698 = c.fn->held_()[1]; const Value out7_6701 = c.fn->held_()[2]; const double s2_6699 = num(c.fn->held_()[3]);  Value l_6814 = c[0]; Value n3_6815 = c[1]; 
const Value t813 = listOf(({ const Value t812[] = {listed({l_6814})}; call(G.box_256, undefined, t812, uint32_t(1)); })); Value a2_6816 = element(t813, 0.0); Value b_6817 = element(t813, 1.0); Value d_6818 = element(t813, 2.0); Value e_6819 = element(t813, 3.0); double k_6820 = Jmax(6.0, Jround(((num(b_6817) - num(a2_6816)) / 0.05))); Value T4_6821 = Value(array()); Value U2_6822 = Value(array());
{ double i_6824 = 0.0;
for (; (i_6824 <= k_6820); (i_6824 = (i_6824 + 1.0))) {
{
Value x_6825 = ({ const Value t815[] = {a2_6816, b_6817, Value((0.03 + ((0.94 * i_6824) / k_6820)))}; call(G.mix_26, undefined, t815, uint32_t(3)); }); Value g_6826 = ({ const Value t816[] = {listed({l_6814}), x_6825, Value(0.0)}; call(G.span2_257, undefined, t816, uint32_t(3)); });
if (truthy(({ const Value t818 = g_6826; !truthy(t818) ? t818 : Value(({ Value t817 = element(g_6826, 1.0); less(t817, add(low9_6703, Value(0.12)), 1); })); }))) {
{
double v_6827 = ({ Value t820 = element(g_6826, 0.0); double t821 = ({ Value t819 = element(g_6826, 1.0); (num(t819) - ((num(e_6819) - num(d_6818)) * 0.9)); }); Jmax(Jmax(num(t820), t821), num((truthy(get(sh2_6698, NM(184), SITE(563))) ? Value(0.0) : add(low9_6703, Value(0.1))))); });
(void)({ const Value t822 = T4_6821; ({ const Value t823[] = {listed({x_6825, element(g_6826, 1.0), Value((num(element(g_6826, 1.0)) - v_6827))})}; invoke(t822, NM(5), SITE(564), t823, uint32_t(1)); }); });
(void)({ const Value t824 = U2_6822; ({ const Value t825[] = {listed({x_6825, Value(v_6827)})}; invoke(t824, NM(5), SITE(565), t825, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_6821, SITE(566)), Value(4.0), 0)) {
return undefined;
}
Value dark4_6823 = ({ const Value t826 = U2_6822; ({ const Value t827[] = {Value(function(w85, "", 2, {}, 2))}; invoke(t826, NM(41), SITE(567), t827, uint32_t(1)); }); });
{ Value i_6830 = lengthOf(U2_6822, SITE(568));
for (; truthy(({ const double t829 = num(i_6830); i_6830 = Value((t829 - 1.0)); t829; })); ) {
(void)({ const Value t830 = dark4_6823; ({ const Value t831[] = {listed({element(element(U2_6822, i_6830), 0.0), ({ Value t835 = element(element(U2_6822, i_6830), 1.0); add(t835, Value(({ double t834 = ({ Value t832 = element(element(T4_6821, i_6830), 2.0); (num(t832) * (truthy(double(i32(num(i_6830)) & i32(1.0))) ? 0.46 : 0.28)); }); (t834 * (0.8 + (0.4 * num(f77(({ double t833 = (num(n3_6815) * 40.0); add(Value(t833), i_6830); }), 4.0, s2_6699))))); }))); })})}; invoke(t830, NM(5), SITE(569), t831, uint32_t(1)); }); });
} }
(void)({ const Value t836 = get(out7_6701, NM(179), SITE(570)); ({ const Value t837[] = {dark4_6823}; invoke(t836, NM(5), SITE(571), t837, uint32_t(1)); }); });
for (Walk t838(listed({Value(0.0), Value(1.0)})); t838.next();) { Value o_6831 = t838.now();
{
double from3_6832 = (truthy(o_6831) ? std::floor((num(lengthOf(T4_6821, SITE(572))) * 0.3)) : 0.0); Value to_6833 = (truthy(o_6831) ? lengthOf(T4_6821, SITE(573)) : Value(std::ceil((num(lengthOf(T4_6821, SITE(574))) * 0.7)))); Value q2_6834 = ({ const Value t839 = T4_6821; ({ const Value t840[] = {Value(from3_6832), to_6833}; invoke(t839, NM(187), SITE(575), t840, uint32_t(2)); }); }); Value l2_6835 = ({ const Value t841 = q2_6834; ({ const Value t842[] = {Value(function(w86, "", 1, {}, 2))}; invoke(t841, NM(41), SITE(576), t842, uint32_t(1)); }); });
{ Value i_6837 = lengthOf(q2_6834, SITE(577));
for (; truthy(({ const double t844 = num(i_6837); i_6837 = Value((t844 - 1.0)); t844; })); ) {
(void)({ const Value t845 = l2_6835; ({ const Value t846[] = {listed({element(element(q2_6834, i_6837), 0.0), Value(({ Value t850 = element(element(q2_6834, i_6837), 1.0); (num(t850) - ({ Value t849 = element(element(q2_6834, i_6837), 2.0); (num(t849) * (truthy(({ const Value t848 = i_6837; !truthy(t848) ? t848 : Value(({ Value t847 = i_6837; less(t847, Value((num(lengthOf(q2_6834, SITE(578))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_6837)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t845, NM(5), SITE(579), t846, uint32_t(1)); }); });
} }
(void)({ const Value t851 = element(get(out7_6701, NM(180), SITE(580)), o_6831); ({ const Value t852[] = {l2_6835}; invoke(t851, NM(5), SITE(581), t852, uint32_t(1)); }); });
}
}
{ double i_6838 = 0.0;
for (; (i_6838 < (k_6820 * 1.5)); (i_6838 = (i_6838 + 1.0))) {
{
Value x_6839 = ({ const Value t854[] = {a2_6816, b_6817, f77(Value(({ double t855 = (num(n3_6815) * 60.0); (t855 + i_6838); })), 5.0, s2_6699)}; call(G.mix_26, undefined, t854, uint32_t(3)); }); Value y_6840 = ({ const Value t856[] = {d_6818, e_6819, f77(Value(({ double t857 = (num(n3_6815) * 60.0); (t857 + i_6838); })), 6.0, s2_6699)}; call(G.mix_26, undefined, t856, uint32_t(3)); }); double q2_6841 = (0.012 + (0.01 * num(f77(Value(i_6838), 7.0, s2_6699))));
if (truthy(({ const Value t859 = ({ const Value t858[] = {l_6814, x_6839, y_6840}; call(G.inside_255, undefined, t858, uint32_t(3)); }); !truthy(t859) ? t859 : Value(less(y_6840, low9_6703, 1)); }))) {
{
Value v_6842 = listed({listed({Value((num(x_6839) - q2_6841)), Value((num(y_6840) - (q2_6841 * 0.6)))}), listed({add(x_6839, Value((q2_6841 * 0.2))), add(y_6840, Value((q2_6841 * 0.9)))}), listed({add(x_6839, Value(q2_6841)), Value((num(y_6840) - (q2_6841 * 0.3)))})});
if (truthy(double(i32(i_6838) & i32(1.0)))) { (void)({ const Value t860 = get(out7_6701, NM(179), SITE(582)); ({ const Value t861[] = {v_6842}; invoke(t860, NM(5), SITE(583), t861, uint32_t(1)); }); });
 } else { (void)({ const Value t862 = element(get(out7_6701, NM(181), SITE(584)), 0.0); ({ const Value t863[] = {v_6842}; invoke(t862, NM(5), SITE(585), t863, uint32_t(1)); }); });
(void)({ const Value t864 = element(get(out7_6701, NM(181), SITE(586)), 1.0); ({ const Value t865[] = {v_6842}; invoke(t864, NM(5), SITE(587), t865, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// art 8153
Value f89(Value K_6886, Value T4_6887, Value o_6888) { Globals& G = *now_; if (missing(o_6888)) o_6888 = Value(object()); 
Box* ox_6906 = box();
Box* P14_6907 = box();
const Value t868 = K_6886; needObject(t868); Value c2_6889 = get(t868, NM(99), SITE(588)); Value css11_6890 = get(t868, NM(188), SITE(589)); Value mixc12_6891 = get(t868, NM(189), SITE(590)); Value L2_6892 = get(t868, NM(190), SITE(591)); bool small9_6893 = !!truthy(get(T4_6887, NM(6), SITE(592))); double m3_6894 = ({ Value t870 = get(T4_6887, NM(191), SITE(593)); (num(t870) * num(({ const Value t869 = get(o_6888, NM(192), SITE(594)); truthy(t869) ? t869 : Value(1.0); }))); }); Value dir_6895 = ({ const Value t871 = get(o_6888, NM(85), SITE(595)); truthy(t871) ? t871 : Value(1.0); }); Value x_6896 = ({ Value t873 = (small9_6893 ? get(T4_6887, NM(0), SITE(596)) : get(T4_6887, NM(76), SITE(597))); add(t873, Value(((num(({ const Value t872 = get(o_6888, NM(193), SITE(598)); truthy(t872) ? t872 : Value(0.0); })) * m3_6894) * num(dir_6895)))); }); double y_6897 = ({ Value t875 = get(T4_6887, NM(33), SITE(599)); (num(t875) - (num(({ const Value t874 = get(o_6888, NM(194), SITE(600)); truthy(t874) ? t874 : Value(0.0); })) * m3_6894)); }); Value ink_6898 = ({ const Value t876 = get(T4_6887, NM(195), SITE(601)); truthy(t876) ? t876 : get(T4_6887, NM(196), SITE(602)); }); Value mat5_6899 = (small9_6893 ? get(T4_6887, NM(134), SITE(603)) : get(T4_6887, NM(197), SITE(604))); Value X_6900 = Value(function(w90, "X", 1, {x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), Value(m3_6894), dir_6895}, 2)); Value Y_6901 = Value(function(w91, "Y", 1, {Value(y_6897), Value(m3_6894)}, 2)); double w0_6902 = ((m3_6894 > 2.5) ? 1.0 : 0.7); bool edge5_6903 = (m3_6894 > 0.5); Value snow2_6904 = ({ const Value t877[] = {K_6886}; call(G.snowOn_267, undefined, t877, uint32_t(1)); }); Value col_6905 = Value(function(w92, "col", 1, {mat5_6899}, 2));
ox_6906->v = Value(0.0);
P14_6907->v = made(SHAPE(15), {Value(m3_6894), X_6900, Y_6901, dir_6895, col_6905, Value(function(w93, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_6906), 0)}, 0)), ({ const Value t878[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_6899, undefined, t878, uint32_t(1)); }), snow2_6904, get(T4_6887, NM(97), SITE(605)), c2_6889, Value(function(w94, "path", 1, {c2_6889, X_6900, Y_6901, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), Value(m3_6894), dir_6895, Value(y_6897)}, 0)), Value(function(w95, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_6907), 0), col_6905, c2_6889, Value(edge5_6903), ink_6898, Value(w0_6902), mat5_6899}, 0)), Value(function(w96, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_6907), 0)}, 0)), Value(function(w97, "lines", 1, {ink_6898, Value(w0_6902), c2_6889, X_6900, Y_6901, col_6905, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), Value(m3_6894), dir_6895, Value(y_6897), mat5_6899}, 0)), Value(function(w98, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_6907), 0), Value(m3_6894)}, 0)), Value(function(w99, "disc", 4, {c2_6889, X_6900, Y_6901, Value(m3_6894), col_6905, Value(edge5_6903), ink_6898, Value(w0_6902), x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), dir_6895, Value(y_6897), mat5_6899}, 0)), Value(function(w100, "oval", 5, {c2_6889, X_6900, Y_6901, Value(m3_6894), col_6905, Value(edge5_6903), ink_6898, Value(w0_6902), x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), dir_6895, Value(y_6897), mat5_6899}, 0)), Value(function(w101, "roof", 1, {snow2_6904, mat5_6899}, 2)), Value(function(w102, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_6907), 0), css11_6890, L2_6892, c2_6889}, 0)), Value(function(w103, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_6907), 0)}, 0)), Value(function(w104, "flood", 1, {L2_6892, Value(reinterpret_cast<uint64_t>(P14_6907), 0), c2_6889, Y_6901, css11_6890, Value(y_6897), Value(m3_6894)}, 0)), Value(function(w105, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_6907), 0), Value(m3_6894)}, 0)), Value(function(w106, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_6907), 0)}, 0)), Value(function(w107, "panes", 8, {Value(m3_6894), X_6900, dir_6895, Y_6901, c2_6889, css11_6890, mixc12_6891, L2_6892, col_6905, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), Value(y_6897), mat5_6899}, 0)), Value(function(w108, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_6907), 0), Value(m3_6894), css11_6890, L2_6892, c2_6889}, 0)), Value(function(w110, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_6907), 0)}, 0)), Value(function(w112, "lamp", 2, {L2_6892, css11_6890, c2_6889, X_6900, Y_6901, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), Value(m3_6894), dir_6895, Value(y_6897)}, 0)), Value(function(w113, "lamps", 2, {L2_6892, X_6900, Y_6901, c2_6889, css11_6890, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), Value(m3_6894), dir_6895, Value(y_6897)}, 0)), Value(function(w115, "shine", 3, {L2_6892, c2_6889, X_6900, Y_6901, Value(m3_6894), css11_6890, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), dir_6895, Value(y_6897)}, 0)), Value(function(w116, "smoke", 5, {K_6886, mixc12_6891, L2_6892, c2_6889, X_6900, Value(m3_6894), Y_6901, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), dir_6895, Value(y_6897)}, 0)), Value(function(w117, "tree", 3, {Value(m3_6894), K_6886, c2_6889, X_6900, Y_6901, mat5_6899, col_6905, mixc12_6891, ink_6898, L2_6892, css11_6890, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), dir_6895, Value(y_6897)}, 0)), Value(function(w119, "text", 4, {Value(m3_6894), c2_6889, K_6886, css11_6890, mixc12_6891, L2_6892, X_6900, Y_6901, x_6896, Value(reinterpret_cast<uint64_t>(ox_6906), 0), dir_6895, Value(y_6897)}, 0))});
return P14_6907->v;
}
Value w89(const Call& c) { (void)c;  return Value(f89(c[0], c[1], c[2])); }
// lit 8831
Value f130(Value ctx_7228, Value L2_7229) { Globals& G = *now_; 
if ((!truthy(G.P_274) || (!equal(get(ctx_7228, NM(278), SITE(978)), Value(true)) && !instanceOf(ctx_7228, global(NM(279), SITE(979)))))) {
return undefined;
}
if (truthy(G.c_276)) {
(void)f132();
}
(void)(G.c_276 = ctx_7228);
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
(void)({ const double t1521 = 0.0; set(G.stack_286, NM(7), Value(t1521), SITE(980)); t1521; });
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.off_282 = num((G.n_283 = Value(0.0))));
Value q2_7230 = ({ const Value t1524 = ({ const Value t1522 = get(L2_7229, NM(233), SITE(981)); ({ const Value t1523[] = {Value(function(w131, "", 1, {}, 2))}; invoke(t1522, NM(41), SITE(982), t1523, uint32_t(1)); }); }); ({ const Value t1525[] = {TX(25)}; invoke(t1524, NM(42), SITE(983), t1525, uint32_t(1)); }); }); double l_7231 = ({ const double t1527 = ({ Value t1526 = get(L2_7229, NM(0), SITE(984)); Jhypot(num(t1526), num(get(L2_7229, NM(33), SITE(985)))); }); truthy(t1527) ? t1527 : 1.0; });
(void)(G.S3_281 = made(SHAPE(19), {Value((num(get(L2_7229, NM(0), SITE(986))) / l_7231)), Value((num(get(L2_7229, NM(33), SITE(987))) / l_7231)), get(L2_7229, NM(263), SITE(988)), Value((less(get(L2_7229, NM(179), SITE(989)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(73), q2_7230, TX(25), ({ const Value t1528 = get(L2_7229, NM(100), SITE(990)); ({ const Value t1529[] = {Value(3.0)}; invoke(t1528, NM(145), SITE(991), t1529, uint32_t(1)); }); }), TX(74)}), glue({TX(73), q2_7230, TX(25), ({ const Value t1530 = Value((num(get(L2_7229, NM(100), SITE(992))) * 0.25)); ({ const Value t1531[] = {Value(3.0)}; invoke(t1530, NM(145), SITE(993), t1531, uint32_t(1)); }); }), TX(74)}), TX(99), glue({TX(100), ({ const Value t1532 = get(L2_7229, NM(281), SITE(994)); ({ const Value t1533[] = {Value(3.0)}; invoke(t1532, NM(145), SITE(995), t1533, uint32_t(1)); }); }), TX(74)})}));
if (equal(get(ctx_7228, NM(278), SITE(996)), Value(true))) {
{
(void)({ const Value t1534 = global(NM(282), SITE(997)); ({ const Value t1535[] = {ctx_7228, get(G.S3_281, NM(0), SITE(998)), get(G.S3_281, NM(33), SITE(999)), get(G.S3_281, NM(263), SITE(1000)), get(G.S3_281, NM(280), SITE(1001)), get(G.S3_281, NM(274), SITE(1002)), get(G.S3_281, NM(275), SITE(1003)), get(G.S3_281, NM(276), SITE(1004)), get(G.S3_281, NM(277), SITE(1005))}; invoke(t1534, NM(171), SITE(1006), t1535, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1536(G.NAMES_275); t1536.next();) { Value k_7233 = t1536.now();
(void)({ const Value t1537 = element(G.OWN2_306, k_7233); put(ctx_7228, k_7233, t1537); t1537; });
}
return undefined;
}
// drawn 16625
Value f344(Value j_8734, Value key7_8735, Box* seed2_8275, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279) { Globals& G = *now_; 
if (truthy(({ const Value t4587 = ({ const Value t4584 = G.ONE_247; ({ const Value t4585[] = {key7_8735}; invoke(t4584, NM(10), SITE(2961), t4585, uint32_t(1)); }); }); !truthy(t4587) ? t4587 : Value(Jmod((Jmod(num(add(j_8734, Value(std::floor((num(({ const Value t4586[] = {seed2_8275->v, Value(61.0), f338(key7_8735)}; call(G.hash_29, undefined, t4586, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_8736 = f341(j_8734, key7_8735, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275);
return (truthy(lengthOf(l_8736, SITE(2963))) ? element(l_8736, std::floor(({ Value t4589 = ({ const Value t4588[] = {seed2_8275->v, Value(62.0), j_8734, f338(key7_8735)}; call(G.hash_29, undefined, t4588, uint32_t(4)); }); (num(t4589) * num(lengthOf(l_8736, SITE(2962)))); }))) : null);
}
// lower2 17565
Value f415(double e_9097, Value far6_9098, Value R3_9078, Value leg3_9083, Value sk_9081, Value foot7_9084, double turn4_9080, Value c2_9072, bool big3_9085, Value ink_9075, double w_9076) { Globals& G = *now_; 
Value f3_9099 = f414(e_9097, R3_9078, turn4_9080); const Value t5225 = listOf(({ const Value t5224[] = {get(R3_9078, NM(518), SITE(3430)), listed({Value((num(element(f3_9099, 0.0)) - 0.03)), add(element(f3_9099, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_557, undefined, t5224, uint32_t(5)); })); Value a2_9100 = element(t5225, 0.0); Value k_9101 = element(t5225, 1.0); Value b_9102 = element(t5225, 2.0);
(void)f413(listed({a2_9100, k_9101}), 0.13, leg3_9083, c2_9072, big3_9085, ink_9075, w_9076);
(void)({ Value t5226 = listed({k_9101, b_9102}); f413(t5226, 0.1, (truthy(get(R3_9078, NM(240), SITE(3431))) ? sk_9081 : leg3_9083), c2_9072, big3_9085, ink_9075, w_9076); });
(void)f413(listed({listed({Value((num(element(b_9102, 0.0)) - 0.03)), Value((num(element(b_9102, 1.0)) - 0.03))}), listed({add(element(b_9102, 0.0), Value(0.14)), Value((num(element(b_9102, 1.0)) - 0.04))})}), 0.07, foot7_9084, c2_9072, big3_9085, ink_9075, w_9076);
(void)({ far6_9098; undefined; });
return undefined;
}
// function 18159
Value w441(const Call& c) { (void)c;     Value p_9321 = c[0]; Value n3_9322 = c[1]; 
return add(p_9321, n3_9322);
}
// caps 21913
Value f470(Value l2_9678, double more7_9679, double least_9680, Value c2_9615) { Globals& G = *now_; 
(void)({ const Value t6615 = c2_9615; invoke(t6615, NM(132), SITE(4548), nullptr, uint32_t(0)); });
for (Walk t6616(l2_9678); t6616.next();) { const Value t6617 = listOf(t6616.now()); Value p_9681 = element(t6617, 0.0); Value T4_9682 = element(t6617, 1.0);
{
double r_9683 = (num(({ const Value t6618[] = {add(T4_9682, Value(more7_9679)), Value(least_9680)}; call(G.max2_671, undefined, t6618, uint32_t(2)); })) / 2.0);
{ double i_9684 = 0.0;
for (; ({ double t6621 = i_9684; less(Value(t6621), ({ const Value t6620[] = {Value(1.0), Value((num(lengthOf(p_9681, SITE(4549))) - 1.0))}; call(G.max2_671, undefined, t6620, uint32_t(2)); }), 0); }); (i_9684 = (i_9684 + 1.0))) {
{
const Value t6622 = listOf(element(p_9681, i_9684)); Value x02_9685 = element(t6622, 0.0); Value y02_9686 = element(t6622, 1.0); const Value t6624 = listOf(({ const Value t6623 = element(p_9681, (i_9684 + 1.0)); truthy(t6623) ? t6623 : element(p_9681, i_9684); })); Value x12_9687 = element(t6624, 0.0); Value y12_9688 = element(t6624, 1.0); double t2_9689 = ({ double t6625 = (num(y12_9688) - num(y02_9686)); std::atan2(t6625, (num(x12_9687) - num(x02_9685))); });
(void)({ const Value t6626 = c2_9615; ({ const Value t6627[] = {add(x12_9687, Value((r_9683 * num(({ const Value t6628[] = {Value(t2_9689)}; call(G.sin2_668, undefined, t6628, uint32_t(1)); }))))), Value((num(y12_9688) - (r_9683 * num(({ const Value t6629[] = {Value(t2_9689)}; call(G.cos2_669, undefined, t6629, uint32_t(1)); })))))}; invoke(t6626, NM(139), SITE(4550), t6627, uint32_t(2)); }); });
(void)({ const Value t6630 = c2_9615; ({ const Value t6631[] = {x12_9687, y12_9688, Value(r_9683), Value((t2_9689 - (num(G.PI3_673) / 2.0))), Value((t2_9689 + (num(G.PI3_673) / 2.0)))}; invoke(t6630, NM(146), SITE(4551), t6631, uint32_t(5)); }); });
(void)({ const Value t6632 = c2_9615; ({ const Value t6633[] = {x02_9685, y02_9686, Value(r_9683), Value((t2_9689 + (num(G.PI3_673) / 2.0))), Value((t2_9689 + (num(G.PI3_673) * 1.5)))}; invoke(t6632, NM(146), SITE(4552), t6633, uint32_t(5)); }); });
(void)({ const Value t6634 = c2_9615; invoke(t6634, NM(137), SITE(4553), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// grinder 22480
Value w549(const Call& c) { (void)c;   const Value bone2_9769 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value disc_9771 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ const Value t7181[] = {listed({listed({Value((num(x_9775) - 0.09)), add(y_9776, Value(0.005))}), listed({add(x_9775, Value(0.12)), Value((num(y_9776) - 0.012))})}), Value(0.062), ({ const Value t7182[] = {TX(378)}; call(tint4_9767, undefined, t7182, uint32_t(1)); })}; call(bone2_9769, undefined, t7181, uint32_t(3)); });
(void)({ Value t7184 = listed({listed({add(x_9775, Value(0.05)), add(y_9776, Value(0.03))}), listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.1))})}); f495(t7184, 0.026, ({ const Value t7183[] = {TX(63)}; call(tint4_9767, undefined, t7183, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7185[] = {add(x_9775, Value(0.135)), Value((num(y_9776) - 0.022)), Value(0.034), ({ const Value t7186[] = {TX(379)}; call(tint4_9767, undefined, t7186, uint32_t(1)); })}; call(disc_9771, undefined, t7185, uint32_t(4)); });
(void)({ Value t7188 = listed({listed({add(x_9775, Value(0.085)), Value((num(y_9776) - 0.056))}), listed({add(x_9775, Value(0.2)), Value((num(y_9776) - 0.062))})}); f495(t7188, 0.014, ({ const Value t7187[] = {TX(380)}; call(tint4_9767, undefined, t7187, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7190 = listed({listed({Value((num(x_9775) - 0.09)), y_9776}), listed({Value((num(x_9775) - 0.2)), Value((num(y_9776) - 0.12))}), listed({Value((num(x_9775) - 0.3)), Value((num(y_9776) - 0.4))})}); f495(t7190, 0.012, ({ const Value t7189[] = {TX(381)}; call(tint4_9767, undefined, t7189, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// gun 22541
Value w565(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value it_9777 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6]; const Value area5_9770 = c.fn->held_()[7];   
(void)({ Value t7269 = listed({listed({Value((num(x_9775) - 0.01)), Value((num(y_9776) - 0.1))}), listed({add(x_9775, Value(0.02)), add(y_9776, Value(0.01))})}); f495(t7269, 0.045, ({ const Value t7268[] = {TX(63)}; call(tint4_9767, undefined, t7268, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)f494(Value((num(x_9775) - 0.04)), y_9776, 0.17, 0.085, it_9777, undefined, area5_9770);
(void)({ Value t7271 = listed({listed({add(x_9775, Value(0.13)), add(y_9776, Value(0.042))}), listed({add(x_9775, Value(0.2)), add(y_9776, Value(0.042))})}); f495(t7271, 0.03, ({ const Value t7270[] = {TX(376)}; call(tint4_9767, undefined, t7270, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// function 26877
Value w755(const Call& c) { (void)c;   const Value look7_11234 = c.fn->held_()[0]; const Value own8_11235 = c.fn->held_()[1]; const Value K_11219 = c.fn->held_()[2]; const Value i_11220 = c.fn->held_()[3]; const Value B8_11244 = c.fn->held_()[4]; const Value T4_11237 = c.fn->held_()[5];   
return ({ const Value t12081 = ({ const Value t12080 = get(look7_11234, NM(331), SITE(7756)); truthy(t12080) ? t12080 : get(own8_11235, NM(331), SITE(7757)); }); ({ const Value t12082[] = {K_11219, i_11220, B8_11244, T4_11237}; call(t12081, undefined, t12082, uint32_t(4)); }); });
}
// function 27556
Value w791(const Call& c) { (void)c;   const Value x_11407 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value q2_11408 = c.fn->held_()[2]; const Value css11_11361 = c.fn->held_()[3]; const Value mixc12_11362 = c.fn->held_()[4]; const Value n3_11372 = c.fn->held_()[5]; const Value c2_11359 = c.fn->held_()[6]; const Value look7_11369 = c.fn->held_()[7]; const Value K_11357 = c.fn->held_()[8];  Value B8_11409 = c[0]; 
Value m3_11410 = get(B8_11409, NM(191), SITE(8027));
(void)({ const Value t12455 = B8_11409; ({ const Value t12456[] = {Value((num(x_11407) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12457[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11370, undefined, t12457, uint32_t(1)); })}; invoke(t12455, NM(227), SITE(8028), t12456, uint32_t(5)); }); });
(void)({ const Value t12458 = B8_11409; ({ const Value t12459[] = {listed({listed({listed({x_11407, Value(4.3)}), listed({add(x_11407, Value((truthy(q2_11408) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11410)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12458, NM(205), SITE(8029), t12459, uint32_t(4)); }); });
Value xl_11411 = add(x_11407, Value((truthy(q2_11408) ? 0.75 : (-0.75)))); Value X_11412 = ({ const Value t12460 = B8_11409; ({ const Value t12461[] = {xl_11411}; invoke(t12460, NM(76), SITE(8030), t12461, uint32_t(1)); }); }); Value Y_11413 = ({ const Value t12462 = B8_11409; ({ const Value t12463[] = {Value(4.42), xl_11411}; invoke(t12462, NM(198), SITE(8031), t12463, uint32_t(2)); }); });
(void)({ const Value t12467 = ({ const Value t12464[] = {({ const Value t12465[] = {({ const Value t12466[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11370, undefined, t12466, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11372}; call(mixc12_11362, undefined, t12465, uint32_t(3)); })}; call(css11_11361, undefined, t12464, uint32_t(1)); }); set(c2_11359, NM(49), t12467, SITE(8032)); t12467; });
(void)({ const Value t12468 = c2_11359; ({ const Value t12469[] = {Value((num(X_11412) - (0.24 * num(m3_11410)))), Y_11413, Value((0.48 * num(m3_11410))), Value((0.1 * num(m3_11410)))}; invoke(t12468, NM(235), SITE(8033), t12469, uint32_t(4)); }); });
if (less(n3_11372, Value(0.01), 1)) {
{
Value g_11414 = ({ const Value t12470 = c2_11359; ({ const Value t12471[] = {X_11412, Y_11413, Value(0.0), X_11412, Y_11413, Value((3.0 * num(m3_11410)))}; invoke(t12470, NM(236), SITE(8034), t12471, uint32_t(6)); }); });
(void)({ const Value t12472 = g_11414; ({ const Value t12473[] = {Value(0.0), ({ const Value t12474[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11372)))}; call(css11_11361, undefined, t12474, uint32_t(2)); })}; invoke(t12472, NM(226), SITE(8035), t12473, uint32_t(2)); }); });
(void)({ const Value t12475 = g_11414; ({ const Value t12476[] = {Value(1.0), ({ const Value t12477[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11361, undefined, t12477, uint32_t(2)); })}; invoke(t12475, NM(226), SITE(8036), t12476, uint32_t(2)); }); });
(void)({ const Value t12478 = g_11414; set(c2_11359, NM(49), t12478, SITE(8037)); t12478; });
(void)({ const Value t12479 = c2_11359; ({ const Value t12480[] = {Value((num(X_11412) - (3.0 * num(m3_11410)))), Value((num(Y_11413) - (3.0 * num(m3_11410)))), Value((6.0 * num(m3_11410))), Value((6.0 * num(m3_11410)))}; invoke(t12479, NM(235), SITE(8038), t12480, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12481 = q2_11408; !truthy(t12481) ? t12481 : get(look7_11369, NM(862), SITE(8039)); }))) {
(void)({ const Value t12482 = look7_11369; ({ const Value t12483[] = {K_11357, B8_11409, P14_11370, x_11407}; invoke(t12482, NM(862), SITE(8040), t12483, uint32_t(4)); }); });
} else {
if (truthy(q2_11408)) {
{
(void)({ const Value t12484 = B8_11409; ({ const Value t12485[] = {listed({listed({Value((num(x_11407) - 0.06)), Value(3.2)}), listed({Value((num(x_11407) - 0.62)), Value(3.44)}), listed({Value((num(x_11407) - 0.62)), Value(2.94)})}), ({ const Value t12486[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11370, undefined, t12486, uint32_t(1)); })}; invoke(t12484, NM(242), SITE(8041), t12485, uint32_t(2)); }); });
(void)({ const Value t12487 = B8_11409; ({ const Value t12488[] = {Value((num(x_11407) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12489[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11370, undefined, t12489, uint32_t(1)); })}; invoke(t12487, NM(227), SITE(8042), t12488, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 27598
Value w802(const Call& c) { (void)c;   const Value name_11431 = c.fn->held_()[0]; const Value X_11435 = c.fn->held_()[1]; const Value h4_11434 = c.fn->held_()[2]; const Value q2_11430 = c.fn->held_()[3]; const Value i_11358 = c.fn->held_()[4];  Value K2_11437 = c[0]; Value B8_11438 = c[1]; 
return f803(K2_11437, B8_11438, name_11431, X_11435, h4_11434, add(q2_11430, ({ const Value t12537 = get(i_11358, NM(72), SITE(8060)); truthy(t12537) ? t12537 : Value(0.0); })));
}
// function 28255
static Sleeper g868(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11673 = c[0]; 
Value a2_11674 = ({ const Value t13598 = S37_11673; ({ const Value t13599[] = {({ Obj* t13600 = object(7); copyInto(t13600, ({ const Value t13601 = S37_11673; ({ const Value t13602[] = {TX(16)}; invoke(t13601, NM(877), SITE(8641), t13602, uint32_t(1)); }); })); t13600->put(NM(115), Value(2.0)); t13600->put(NM(116), TX(945)); t13600->put(NM(623), TX(305)); t13600->put(NM(113), Value(1.0)); t13600->put(NM(111), Value(2.0)); t13600->put(NM(10), ({ 0.0; undefined; })); Value{t13600}; }), TX(35)}; invoke(t13598, NM(888), SITE(8642), t13599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13603 = a2_11674; ({ const Value t13604[] = {Value((num(get(S37_11673, NM(0), SITE(8643))) - 1.5)), get(S37_11673, NM(74), SITE(8644))}; invoke(t13603, NM(886), SITE(8645), t13604, uint32_t(2)); }); })});
(void)({ const double t13605 = 1.0; set(a2_11674, NM(85), Value(t13605), SITE(8646)); t13605; });
(void)({ const Value t13607 = ({ const Value t13606 = TX(742); set(a2_11674, NM(84), t13606, SITE(8647)); t13606; }); set(a2_11674, NM(433), t13607, SITE(8648)); t13607; });
Value h4_11675 = ({ const Value t13608 = S37_11673; ({ const Value t13609[] = {TX(302), Value((num(get(S37_11673, NM(0), SITE(8649))) - 0.9)), get(S37_11673, NM(74), SITE(8650))}; invoke(t13608, NM(895), SITE(8651), t13609, uint32_t(3)); }); });
{ double i_11676 = 0.0;
for (; (i_11676 < 3.0); (i_11676 = (i_11676 + 1.0))) {
{
(void)({ const Value t13611 = S37_11673; ({ const Value t13612[] = {TX(714), Value((-10.0)), a2_11674}; invoke(t13611, NM(870), SITE(8652), t13612, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13613 = S37_11673; ({ const Value t13614[] = {({ const Value t13615 = S37_11673; ({ const Value t13616[] = {Value(9.0), Value(13.0)}; invoke(t13615, NM(86), SITE(8653), t13616, uint32_t(2)); }); })}; invoke(t13613, NM(822), SITE(8654), t13614, uint32_t(1)); }); })});
}
} }
(void)({ const bool t13617 = true; set(h4_11675, NM(896), Value(t13617), SITE(8655)); t13617; });
(void)({ const double t13618 = 0.0; set(a2_11674, NM(433), Value(t13618), SITE(8656)); t13618; });
(void)({ const Value t13619 = S37_11673; ({ const Value t13620[] = {TX(946), Value((-18.0)), a2_11674}; invoke(t13619, NM(870), SITE(8657), t13620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13621 = a2_11674; ({ const Value t13622[] = {TX(889), Value(2.4)}; invoke(t13621, NM(890), SITE(8658), t13622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13623 = a2_11674; ({ const Value t13624[] = {Value((-1.0))}; invoke(t13623, NM(892), SITE(8659), t13624, uint32_t(1)); }); })});
co_return undefined;
}
Value w868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28386
Value w888(const Call& c) { (void)c;   const Value S37_11715 = c.fn->held_()[0];  Value a2_11717 = c[0]; Value i_11718 = c[1]; 
return ({ const Value t13866 = a2_11717; ({ const Value t13867[] = {add(Value((num(get(S37_11715, NM(0), SITE(8827))) - 1.0)), i_11718), get(S37_11715, NM(74), SITE(8828))}; invoke(t13866, NM(886), SITE(8829), t13867, uint32_t(2)); }); });
}
// roll4 28512
static Sleeper g910(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_11756 = c.fn->held_()[0]; const double d_11758 = num(c.fn->held_()[1]); const Value S37_11754 = c.fn->held_()[2]; const Value b_11757 = c.fn->held_()[3]; Value x_11762 = c[0]; Value t14177 = c[1]; if (t14177.undef()) t14177 = Value(3.0); Value v_11763 = t14177; 
while ((((num(x_11762) - num(get(a2_11756, NM(0), SITE(9038)))) * d_11758) > 0.0)) {
{
Value dt_11764 = (co_await Rest{undefined});
if (truthy(({ const Value t14178 = get(S37_11754, NM(839), SITE(9039)); ({ const Value t14179[] = {add(get(a2_11756, NM(0), SITE(9040)), Value((d_11758 * 1.1))), get(a2_11756, NM(74), SITE(9041)), get(a2_11756, NM(0), SITE(9042)), get(a2_11756, NM(74), SITE(9043))}; invoke(t14178, NM(909), SITE(9044), t14179, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14180 = a2_11756; const Value t14182 = get(t14180, NM(0), SITE(9045)); const Value t14183 = add(t14182, Value(((d_11758 * num(v_11763)) * num(dt_11764)))); set(t14180, NM(0), t14183, SITE(9046)); t14183; });
(void)({ const Value t14184 = get(a2_11756, NM(0), SITE(9047)); set(b_11757, NM(0), t14184, SITE(9048)); t14184; });
}
}
co_return undefined;
}
Value w910(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g910(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28546
static Sleeper g911(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11765 = c[0]; 
Value c2_11766 = listed({({ const Value t14185 = S37_11765; ({ const Value t14186[] = {TX(987), Value((num(get(S37_11765, NM(0), SITE(9049))) - 0.7)), add(get(S37_11765, NM(74), SITE(9050)), Value(0.05))}; invoke(t14185, NM(895), SITE(9051), t14186, uint32_t(3)); }); }), ({ const Value t14187 = S37_11765; ({ const Value t14188[] = {TX(987), add(get(S37_11765, NM(0), SITE(9052)), Value(0.7)), add(get(S37_11765, NM(74), SITE(9053)), Value(0.05)), made(SHAPE(177), {TX(823)})}; invoke(t14187, NM(895), SITE(9054), t14188, uint32_t(4)); }); })}); Value l_11767 = ({ const Value t14189[] = {S37_11765, Value(function(w912, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t14189, uint32_t(3)); });
(void)(co_await Each{({ const Value t14190 = S37_11765; ({ const Value t14191[] = {({ const Value t14192 = element(l_11767, 1.0); ({ const Value t14193[] = {Value((num(get(S37_11765, NM(0), SITE(9055))) - 0.7)), get(S37_11765, NM(74), SITE(9056))}; invoke(t14192, NM(886), SITE(9057), t14193, uint32_t(2)); }); }), ({ const Value t14194 = element(l_11767, 0.0); ({ const Value t14195[] = {add(get(S37_11765, NM(0), SITE(9058)), Value(0.7)), get(S37_11765, NM(74), SITE(9059))}; invoke(t14194, NM(886), SITE(9060), t14195, uint32_t(2)); }); })}; invoke(t14190, NM(232), SITE(9061), t14191, uint32_t(2)); }); })});
(void)({ const Value t14196 = l_11767; ({ const Value t14197[] = {Value(function(w913, "", 1, {}, 2))}; invoke(t14196, NM(12), SITE(9062), t14197, uint32_t(1)); }); });
{ double i_11770 = 0.0;
for (; (i_11770 < 6.0); (i_11770 = (i_11770 + 1.0))) {
{

(void)(co_await Each{({ const Value t14199 = S37_11765; ({ Arr* t14200 = array(1); spread(t14200, ({ const Value t14201 = l_11767; ({ const Value t14202[] = {Value(function(w915, "", 1, {S37_11765}, 2))}; invoke(t14201, NM(41), SITE(9063), t14202, uint32_t(1)); }); })); const Value t14200r = invoke(t14199, NM(232), SITE(9064), t14200->a, uint32_t(t14200->n)); keep(t14200); t14200r; }); })});
if (truthy(({ const Value t14203 = S37_11765; ({ const Value t14204[] = {Value(0.2)}; invoke(t14203, NM(571), SITE(9065), t14204, uint32_t(1)); }); }))) {
(void)({ const Value t14205 = S37_11765; ({ const Value t14206[] = {TX(988), Value((-26.0)), element(l_11767, 0.0)}; invoke(t14205, NM(870), SITE(9066), t14206, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14207 = l_11767; ({ const Value t14208[] = {Value(function(w916, "", 1, {}, 2))}; invoke(t14207, NM(12), SITE(9067), t14208, uint32_t(1)); }); });
(void)({ const Value t14209 = c2_11766; ({ const Value t14210[] = {Value(function(w917, "", 1, {}, 2))}; invoke(t14209, NM(12), SITE(9068), t14210, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14211 = S37_11765; ({ Arr* t14212 = array(1); spread(t14212, ({ const Value t14213 = l_11767; ({ const Value t14214[] = {Value(function(w918, "", 1, {}, 2))}; invoke(t14213, NM(41), SITE(9069), t14214, uint32_t(1)); }); })); const Value t14212r = invoke(t14211, NM(232), SITE(9070), t14212->a, uint32_t(t14212->n)); keep(t14212); t14212r; }); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28719
Value w946(const Call& c) { (void)c;   const Value S37_11829 = c.fn->held_()[0];  Value a2_11832 = c[0]; Value i_11833 = c[1]; 
return ({ const Value t14582 = a2_11832; ({ const Value t14583[] = {Value(({ double t14584 = (num(get(S37_11829, NM(0), SITE(9325))) - 1.4); (t14584 + (num(i_11833) * 1.4)); })), get(S37_11829, NM(74), SITE(9326))}; invoke(t14582, NM(886), SITE(9327), t14583, uint32_t(2)); }); });
}
// function 29257
Value w1033(const Call& c) { (void)c;     Value a2_12017 = c[0]; 
return ({ const Value t15806 = a2_12017; ({ const Value t15807[] = {TX(771), Value(1.8), made(SHAPE(171), {Value(1.0)})}; invoke(t15806, NM(890), SITE(10120), t15807, uint32_t(3)); }); });
}
// function 29297
Value w1039(const Call& c) { (void)c;     Value b_12029 = c[0]; 
return Value(({ const double t15925 = (-1.0); set(b_12029, NM(85), Value(t15925), SITE(10192)); t15925; }));
}
// function 29465
static Sleeper g1057(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12078 = c[0]; 
Value v_12079 = (co_await Each{({ const Value t16285 = S37_12078; ({ const Value t16286[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16285, NM(898), SITE(10439), t16286, uint32_t(1)); }); })});
if (!truthy(v_12079)) {
co_return undefined;
}
Value a2_12080 = ({ const Value t16287 = v_12079; ({ const Value t16288[] = {TX(665)}; invoke(t16287, NM(892), SITE(10440), t16288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16289 = a2_12080; ({ const Value t16290[] = {({ const Value t16291 = S37_12078; ({ const Value t16292[] = {Value(8.0), Value(14.0)}; invoke(t16291, NM(86), SITE(10441), t16292, uint32_t(2)); }); })}; invoke(t16289, NM(331), SITE(10442), t16290, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16293 = a2_12080; ({ const Value t16294[] = {add(get(v_12079, NM(0), SITE(10443)), Value(0.3)), get(v_12079, NM(77), SITE(10444))}; invoke(t16293, NM(886), SITE(10445), t16294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16295 = a2_12080; ({ const Value t16296[] = {TX(908), Value(2.0)}; invoke(t16295, NM(890), SITE(10446), t16296, uint32_t(2)); }); })});
(void)({ const Value t16297 = S37_12078; ({ const Value t16298[] = {TX(965), Value((-18.0)), a2_12080}; invoke(t16297, NM(870), SITE(10447), t16298, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16299 = a2_12080; ({ const Value t16300[] = {TX(969), Value(2.0)}; invoke(t16299, NM(890), SITE(10448), t16300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16301 = a2_12080; ({ const Value t16302[] = {TX(907), Value(2.0)}; invoke(t16301, NM(890), SITE(10449), t16302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16303 = a2_12080; ({ const Value t16304[] = {TX(166), Value(3.0)}; invoke(t16303, NM(890), SITE(10450), t16304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16305 = a2_12080; ({ const Value t16306[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t16305, NM(890), SITE(10451), t16306, uint32_t(3)); }); })});
Value b_12081 = ({ const Value t16307 = S37_12078; ({ const Value t16308[] = {TX(968), ({ const Value t16309 = S37_12078; ({ const Value t16310[] = {TX(35), TX(32)}; invoke(t16309, NM(887), SITE(10452), t16310, uint32_t(2)); }); })}; invoke(t16307, NM(888), SITE(10453), t16308, uint32_t(2)); }); });
(void)({ const Value t16311 = TX(1107); set(b_12081, NM(10), t16311, SITE(10454)); t16311; });
(void)(co_await Each{({ const Value t16312 = b_12081; ({ const Value t16313[] = {add(get(v_12079, NM(0), SITE(10455)), Value(1.2)), get(v_12079, NM(77), SITE(10456))}; invoke(t16312, NM(886), SITE(10457), t16313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16314 = S37_12078; ({ const Value t16315[] = {({ const Value t16316 = b_12081; ({ const Value t16317[] = {TX(166), Value(7.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16316, NM(890), SITE(10458), t16317, uint32_t(3)); }); }), ({ const Value t16318 = a2_12080; ({ const Value t16319[] = {TX(761), Value(7.0)}; invoke(t16318, NM(890), SITE(10459), t16319, uint32_t(2)); }); })}; invoke(t16314, NM(232), SITE(10460), t16315, uint32_t(2)); }); })});
(void)({ const Value t16320 = S37_12078; ({ const Value t16321[] = {TX(1108), Value((-14.0)), v_12079}; invoke(t16320, NM(870), SITE(10461), t16321, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16322 = S37_12078; ({ const Value t16323[] = {({ const Value t16324 = a2_12080; ({ const Value t16325[] = {TX(772), Value(2.0)}; invoke(t16324, NM(890), SITE(10462), t16325, uint32_t(2)); }); }), ({ const Value t16326 = b_12081; ({ const Value t16327[] = {TX(797), Value(2.0)}; invoke(t16326, NM(890), SITE(10463), t16327, uint32_t(2)); }); })}; invoke(t16322, NM(232), SITE(10464), t16323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16328 = S37_12078; ({ const Value t16329[] = {({ const Value t16330 = a2_12080; ({ const Value t16331[] = {TX(1092), Value(1.6)}; invoke(t16330, NM(890), SITE(10465), t16331, uint32_t(2)); }); }), ({ const Value t16332 = b_12081; ({ const Value t16333[] = {TX(1092), Value(1.6)}; invoke(t16332, NM(890), SITE(10466), t16333, uint32_t(2)); }); })}; invoke(t16328, NM(232), SITE(10467), t16329, uint32_t(2)); }); })});
(void)({ const Value t16334 = S37_12078; ({ const Value t16335[] = {({ const Value t16336 = b_12081; invoke(t16336, NM(892), SITE(10468), nullptr, uint32_t(0)); })}; invoke(t16334, NM(283), SITE(10469), t16335, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16337 = v_12079; ({ const Value t16338[] = {a2_12080}; invoke(t16337, NM(899), SITE(10470), t16338, uint32_t(1)); }); })});
(void)({ const Value t16339 = v_12079; invoke(t16339, NM(900), SITE(10471), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16340 = S37_12078; ({ const Value t16341[] = {Value(1.4)}; invoke(t16340, NM(822), SITE(10472), t16341, uint32_t(1)); }); })});
(void)({ const Value t16342 = v_12079; invoke(t16342, NM(901), SITE(10473), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29706
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12126 = c.fn->held_()[0]; Box* c2_12130 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12128 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16849 = S37_12126; ({ const Value t16850[] = {Value(0.4)}; invoke(t16849, NM(822), SITE(10846), t16850, uint32_t(1)); }); })});
(void)({ const bool t16851 = false; set(c2_12130->v, NM(919), Value(t16851), SITE(10847)); t16851; });
if (truthy(get(c2_12130->v, NM(404), SITE(10848)))) {
(void)(co_await Each{({ const Value t16852 = c2_12130->v; ({ const Value t16853[] = {D9_12128, get(G.Z_938, NM(79), SITE(10849)), made(SHAPE(179), {Value(true)})}; invoke(t16852, NM(886), SITE(10850), t16853, uint32_t(3)); }); })});
}
(void)({ const Value t16854 = D9_12128; set(c2_12130->v, NM(0), t16854, SITE(10851)); t16854; });
(void)({ Value t16856 = c2_12130->v; ({ const Value t16855 = get(G.Z_938, NM(79), SITE(10852)); set(t16856, NM(74), t16855, SITE(10853)); t16855; }); });
(void)({ const double t16857 = (-1.0); set(c2_12130->v, NM(85), Value(t16857), SITE(10854)); t16857; });
co_return undefined;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31061
Value w1237(const Call& c) { (void)c;     Value a2_12519 = c[0]; 
return ({ const Value t19548 = a2_12519; ({ const Value t19549[] = {TX(889), Value(3.0)}; invoke(t19548, NM(890), SITE(12662), t19549, uint32_t(2)); }); });
}
// function 31350
Value w1266(const Call& c) { (void)c;     Value q2_12627 = c[0]; 
return Value(!truthy(get(q2_12627, NM(825), SITE(13048))));
}
// function 31358
static Sleeper g1267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12628 = c[0]; 
Value a2_12629 = ({ const Value t20163 = S37_12628; ({ const Value t20164[] = {({ const Value t20165 = S37_12628; ({ const Value t20166[] = {TX(653), TX(867), TX(660), TX(699)}; invoke(t20165, NM(887), SITE(13049), t20166, uint32_t(4)); }); }), ({ const Value t20167 = S37_12628; ({ const Value t20168[] = {TX(35), TX(32)}; invoke(t20167, NM(887), SITE(13050), t20168, uint32_t(2)); }); })}; invoke(t20163, NM(888), SITE(13051), t20164, uint32_t(2)); }); }); Value k_12630 = (truthy(({ const Value t20171 = S37_12628; ({ const Value t20172[] = {Value(0.4)}; invoke(t20171, NM(571), SITE(13053), t20172, uint32_t(1)); }); })) ? ({ const Value t20169 = S37_12628; ({ const Value t20170[] = {TX(925), TX(35)}; invoke(t20169, NM(888), SITE(13052), t20170, uint32_t(2)); }); }) : null);
(void)({ const Value t20173 = ({ 0.0; undefined; }); set(a2_12629, NM(10), t20173, SITE(13054)); t20173; });
if (truthy(k_12630)) {
{
(void)({ const Value t20174 = ({ 0.0; undefined; }); set(k_12630, NM(10), t20174, SITE(13055)); t20174; });
(void)({ const Value t20175 = S37_12628; ({ const Value t20176[] = {({ const Value t20177 = k_12630; ({ const Value t20178[] = {add(get(G.WC_898, NM(169), SITE(13056)), Value(2.2)), Value(23.9), G.slow_932}; invoke(t20177, NM(886), SITE(13057), t20178, uint32_t(3)); }); })}; invoke(t20175, NM(283), SITE(13058), t20176, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20179 = a2_12629; ({ const Value t20180[] = {add(get(G.WC_898, NM(169), SITE(13059)), Value(1.25)), Value(24.2), G.slow_932}; invoke(t20179, NM(886), SITE(13060), t20180, uint32_t(3)); }); })});
(void)({ const double t20181 = (-1.0); set(a2_12629, NM(85), Value(t20181), SITE(13061)); t20181; });
(void)(co_await Each{({ const Value t20182 = a2_12629; ({ const Value t20183[] = {TX(166), Value(2.0)}; invoke(t20182, NM(890), SITE(13062), t20183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20184 = a2_12629; ({ const Value t20185[] = {TX(900), ({ const Value t20186 = S37_12628; ({ const Value t20187[] = {Value(6.0), Value(10.0)}; invoke(t20186, NM(86), SITE(13063), t20187, uint32_t(2)); }); })}; invoke(t20184, NM(890), SITE(13064), t20185, uint32_t(2)); }); })});
(void)({ const Value t20188 = S37_12628; ({ const Value t20189[] = {TX(1111), Value((-22.0)), a2_12629}; invoke(t20188, NM(870), SITE(13065), t20189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20190 = a2_12629; ({ const Value t20191[] = {TX(797), Value(1.4)}; invoke(t20190, NM(890), SITE(13066), t20191, uint32_t(2)); }); })});
if (truthy(k_12630)) {
{
(void)(co_await Each{({ const Value t20192 = k_12630; ({ const Value t20193[] = {add(get(G.WC_898, NM(169), SITE(13067)), Value(1.6)), Value(24.1), G.slow_932}; invoke(t20192, NM(886), SITE(13068), t20193, uint32_t(3)); }); })});
(void)({ const double t20194 = (-1.0); set(k_12630, NM(85), Value(t20194), SITE(13069)); t20194; });
(void)(co_await Each{({ const Value t20195 = S37_12628; ({ const Value t20196[] = {({ const Value t20197 = a2_12629; ({ const Value t20198[] = {TX(769), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20197, NM(890), SITE(13070), t20198, uint32_t(3)); }); }), ({ const Value t20199 = k_12630; ({ const Value t20200[] = {TX(47), Value(5.0)}; invoke(t20199, NM(890), SITE(13071), t20200, uint32_t(2)); }); })}; invoke(t20195, NM(232), SITE(13072), t20196, uint32_t(2)); }); })});
(void)({ const Value t20201 = S37_12628; ({ const Value t20202[] = {TX(1111), Value((-22.0)), k_12630}; invoke(t20201, NM(870), SITE(13073), t20202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20203 = k_12630; ({ const Value t20204[] = {TX(931), Value(1.4)}; invoke(t20203, NM(890), SITE(13074), t20204, uint32_t(2)); }); })});
(void)({ const Value t20205 = S37_12628; ({ const Value t20206[] = {({ const Value t20207 = k_12630; ({ const Value t20208[] = {Value(1.0), G.slow_932}; invoke(t20207, NM(892), SITE(13075), t20208, uint32_t(2)); }); })}; invoke(t20205, NM(283), SITE(13076), t20206, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20209 = a2_12629; ({ const Value t20210[] = {Value(1.0), G.slow_932}; invoke(t20209, NM(892), SITE(13077), t20210, uint32_t(2)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41556
Value w1583(const Call& c) { (void)c;   const Value g_14450 = c.fn->held_()[0]; const Value l_14451 = c.fn->held_()[1]; const Value tone3_14298 = c.fn->held_()[2];  Value h4_14452 = c[0]; Value n3_14453 = c[1]; 
return ({ const Value t25588 = g_14450; ({ const Value t25589[] = {Value((num(n3_14453) / (num(lengthOf(l_14451, SITE(16920))) - 1.0))), ({ const Value t25590[] = {h4_14452}; call(tone3_14298, undefined, t25590, uint32_t(1)); })}; invoke(t25588, NM(226), SITE(16921), t25589, uint32_t(2)); }); });
}
// function 42597
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0];  Value X_14737 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t26853[] = {sd_14710, Value(1011.0), Value((num(X_14737) / 5.0))}; call(G.noise_30, undefined, t26853, uint32_t(3)); })))));
}
// function 42620
Value w1634(const Call& c) { (void)c;   const Value c2_14689 = c.fn->held_()[0]; Box* e_14764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_14700 = c.fn->held_()[2]; const Value q2_14687 = c.fn->held_()[3]; const double mid6_14713 = num(c.fn->held_()[4]); const Value dip2_14712 = c.fn->held_()[5]; const Value sd_14710 = c.fn->held_()[6];  Value p_14767 = c[0]; Value i_14768 = c[1]; 
return ({ const Value t26881 = c2_14689; const Value t26882 = element(t26881, (truthy(i_14768) ? TX(87) : TX(88))); ({ const Value t26883[] = {element(p_14767, 0.0), Value(({ Value t26885 = element(p_14767, 1.0); (num(t26885) - (({ Value t26884 = e_14764->v; f1632(t26884, element(p_14767, 3.0), q2_14687, mid6_14713, dip2_14712, sd_14710); }) * num(m3_14700))); }))}; call(t26882, t26881, t26883, uint32_t(2)); }); });
}
// function 43945
Value w1739(const Call& c) { (void)c;     Value q2_15425 = c[0]; 
return Value(less(get(q2_15425, NM(480), SITE(18371)), Value(0.3), 1));
}
// function 44017
Value w1752(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15455 = c.fn->held_()[0];  Value i_15464 = c[0]; 
return ({ const Value t27793[] = {element(get(R3_15455, NM(1121), SITE(18399)), i_15464)}; call(G.nearOf_42, undefined, t27793, uint32_t(1)); });
}
// function 44036
Value w1754(const Call& c) { (void)c;   const Value c2_15471 = c.fn->held_()[0]; const Value PX_15472 = c.fn->held_()[1]; const double X_15480 = num(c.fn->held_()[2]); const double z_15481 = num(c.fn->held_()[3]); const Value PY_15473 = c.fn->held_()[4]; const Value H5_15477 = c.fn->held_()[5];  const Value t27809 = listOf(c[0]); Value a2_15483 = element(t27809, 0.0); Value b_15484 = element(t27809, 1.0); Value k_15485 = c[1]; 
return ({ const Value t27810 = c2_15471; const Value t27811 = element(t27810, (truthy(k_15485) ? TX(87) : TX(88))); ({ const Value t27812[] = {({ const Value t27813[] = {add(Value(X_15480), a2_15483), add(Value(z_15481), b_15484)}; call(PX_15472, undefined, t27813, uint32_t(2)); }), ({ const Value t27814[] = {({ const Value t27815[] = {add(Value(X_15480), a2_15483)}; call(H5_15477, undefined, t27815, uint32_t(1)); }), add(Value(z_15481), b_15484)}; call(PY_15473, undefined, t27814, uint32_t(2)); })}; call(t27811, t27810, t27812, uint32_t(2)); }); });
}
// fetchLive 46469
static Sleeper g1811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place6_16511 = c[0]; Value t29534 = c[1]; if (t29534.undef()) t29534 = get(global(NM(1080), SITE(19308)), NM(1213), SITE(19309)); Value get_16512 = t29534; 
{ bool t29537 = false; Value t29536; try {
Value u_16513 = glue({TX(1605), get(place6_16511, NM(367), SITE(19310)), TX(1606), get(place6_16511, NM(1214), SITE(19311)), TX(1607)}); Value stop2_16514 = construct(global(NM(1215), SITE(19312)), nullptr, uint32_t(0)); Value k_16515 = ({ const Value t29538[] = {Value(function(w1812, "", 0, {stop2_16514}, 2)), Value(8000.0)}; call(global(NM(999), SITE(19313)), undefined, t29538, uint32_t(2)); }); Value r_16516 = (co_await Wait{({ const Value t29539[] = {u_16513, made(SHAPE(319), {get(stop2_16514, NM(1216), SITE(19314)), TX(1608), TX(1609)})}; call(get_16512, undefined, t29539, uint32_t(2)); })});
(void)({ const Value t29540[] = {k_16515}; call(global(NM(1219), SITE(19315)), undefined, t29540, uint32_t(1)); });
if (!truthy(get(r_16516, NM(1220), SITE(19316)))) {
co_return null;
}
Value d_16517 = (co_await Wait{({ const Value t29541 = r_16516; invoke(t29541, NM(1221), SITE(19317), nullptr, uint32_t(0)); })});
co_return f1814(d_16517);
}
 catch (Thrown& t29535) { t29537 = true; t29536 = t29535.v; } if (t29537) { 
co_return null;
} }
}
Value w1811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at11 50203
Value f1878(double u_17421, Value v2_17422, Value w__17423, double al_17424, Value g_17401, Value sky3_17397, Value body3_17395, Value rim4_17396, double full_17398, double hide_17400) { Globals& G = *now_; 
return ({ const Value t32070 = g_17401; ({ const Value t32071[] = {Value(u_17421), ({ const Value t32072[] = {({ const Value t32073[] = {sky3_17397, ({ const Value t32074[] = {body3_17395, rim4_17396, v2_17422}; call(G.mixc_1313, undefined, t32074, uint32_t(3)); }), Value((full_17398 * num(w__17423)))}; call(G.mixc_1313, undefined, t32073, uint32_t(3)); }), Value((al_17424 * hide_17400))}; call(G.css_1312, undefined, t32072, uint32_t(2)); })}; invoke(t32070, NM(226), SITE(20861), t32071, uint32_t(2)); }); });
}
// function 51485
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18073 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17121 = c.fn->held_()[5]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18094 = c[0]; 
return ({ const Value t34297[] = {({ const Value t34298[] = {({ Value t34301 = get(i_18073, NM(74), SITE(22138)); f2114(t34301, ({ const Value t34299 = L2_17171->v; ({ const Value t34300[] = {q2_18094}; invoke(t34299, NM(350), SITE(22139), t34300, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142); }), get(L2_17171->v, NM(62), SITE(22140)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(22141))))))}; call(G.mixc_1313, undefined, t34298, uint32_t(3)); })}; call(G.css_1312, undefined, t34297, uint32_t(1)); });
}
// isSea 49899
bool f2108(Value q2_19117, Box* RG_17132) { 
return !!truthy(get(element(RG_17132->v, q2_19117), NM(434), SITE(23523)));
}
// lay3 53574
Value f2197(Value q2_19538, Value dir_19503, double up6_19520, double lean5_19521, Value x_19510, double y_19511) { 
(void)({ const Value t37196 = q2_19538; ({ const Value t37197[] = {dir_19503, Value(up6_19520), Value(lean5_19521), Value(1.0), x_19510, Value(y_19511)}; invoke(t37196, NM(1462), SITE(23867), t37197, uint32_t(6)); }); });
(void)({ const bool t37198 = true; set(q2_19538, NM(1161), Value(t37198), SITE(23868)); t37198; });
return undefined;
}
// edge5 53680
Value f2208(Value p2_19613, Value x_19570, Value w_19572) { Globals& G = *now_; 
return ({ const Value t37390[] = {Value((({ double t37391 = (num(p2_19613) - num(x_19570)); Jmin(t37391, (num(add(x_19570, w_19572)) - num(p2_19613))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t37390, uint32_t(3)); });
}
// function 58501
Value w2314(const Call& c) { (void)c;   const Value W6_20285 = c.fn->held_()[0]; const Value i0_20272 = c.fn->held_()[1]; const Value dx_20275 = c.fn->held_()[2]; const Value want_20278 = c.fn->held_()[3];  Value i_20287 = c[0]; 
return Value(less(({ const Value t38828 = W6_20285; ({ const Value t38829[] = {Value((num(add(i0_20272, i_20287)) * num(dx_20275))), want_20278}; invoke(t38828, NM(266), SITE(24930), t38829, uint32_t(2)); }); }), Value(0.5), 1));
}
// fronts5 58998
Value f2366(Value K_20677) { Globals& G = *now_; 
Value kinds3_20678 = ({ const Value t39512[] = {({ const Value t39515 = ({ const Value t39513 = get(K_20677, NM(173), SITE(25363)); ({ const Value t39514[] = {Value(function(w2367, "", 1, {}, 2))}; invoke(t39513, NM(4), SITE(25364), t39514, uint32_t(1)); }); }); ({ const Value t39516[] = {Value(function(w2368, "", 1, {K_20677}, 2))}; invoke(t39515, NM(41), SITE(25365), t39516, uint32_t(1)); }); })}; construct(global(NM(428), SITE(25366)), t39512, uint32_t(1)); });
if (truthy(({ const Value t39517 = kinds3_20678; ({ const Value t39518[] = {TX(15)}; invoke(t39517, NM(10), SITE(25367), t39518, uint32_t(1)); }); }))) {
(void)f2369(K_20677);
}
if (truthy(({ const Value t39519 = kinds3_20678; ({ const Value t39520[] = {TX(1779)}; invoke(t39519, NM(10), SITE(25368), t39520, uint32_t(1)); }); }))) {
(void)({ const Value t39521 = get(get(K_20677, NM(90), SITE(25369)), NM(62), SITE(25370)); ({ const Value t39522[] = {K_20677, G.cells2_1664}; invoke(t39521, NM(1495), SITE(25371), t39522, uint32_t(2)); }); });
}
if (truthy(({ const Value t39523 = kinds3_20678; ({ const Value t39524[] = {TX(1763)}; invoke(t39523, NM(10), SITE(25372), t39524, uint32_t(1)); }); }))) {
(void)f2384(K_20677);
}
if (truthy(({ const Value t39525 = kinds3_20678; ({ const Value t39526[] = {TX(97)}; invoke(t39525, NM(10), SITE(25373), t39526, uint32_t(1)); }); }))) {
(void)({ const Value t39527 = G.view3_1620; ({ const Value t39528[] = {K_20677}; invoke(t39527, NM(1332), SITE(25374), t39528, uint32_t(1)); }); });
}
return undefined;
}
Value w2366(const Call& c) { (void)c;  return Value(f2366(c[0])); }
// function 59167
Value w2386(const Call& c) { (void)c;     Value b_20769 = c[0]; 
return listed({listed({Value(0.0), b_20769}), listed({Value(21.0), b_20769})});
}
// side7 59850
double f2398(double i_20861, Value i0_20792, Value dx_20795, Value w_20853, Value sun_20825, Value k_20854, Value sd_20805, Value n3_20790) { 
return ({ double t40014 = (({ Value t40013 = f2397(({ double t40011 = (num(add(i0_20792, Value(i_20861))) * num(dx_20795)); (t40011 + (num(w_20853) * 0.2)); }), sd_20805, n3_20790, w_20853); (num(t40013) - num(f2397(({ double t40012 = (num(add(i0_20792, Value(i_20861))) * num(dx_20795)); (t40012 - (num(w_20853) * 0.2)); }), sd_20805, n3_20790, w_20853))); }) * num(sun_20825)); (t40014 * (truthy(k_20854) ? 1.0 : (-1.0))); });
}
// glitterFronts 63585
Value f2412(Value K_20987, Value cells3_20988) { 
Value L2_20989 = get(K_20987, NM(190), SITE(25778)); Value d_20990 = get(L2_20989, NM(179), SITE(25779));
(void)({ const Value t40236[] = {K_20987, TX(1779), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2413, "", 7, {L2_20989, d_20990}, 2))}; call(cells3_20988, undefined, t40236, uint32_t(6)); });
return undefined;
}
Value w2412(const Call& c) { (void)c;  return Value(f2412(c[0], c[1])); }
// tar 68083
Value f2609(Value K_22397) { Globals& G = *now_; 
const Value t43177 = K_22397; needObject(t43177); Value c2_22398 = get(t43177, NM(99), SITE(27640)); Value L2_22399 = get(t43177, NM(190), SITE(27641)); Value css11_22400 = get(t43177, NM(188), SITE(27642)); Value mixc12_22401 = get(t43177, NM(189), SITE(27643)); Value world_22402 = get(t43177, NM(90), SITE(27644)); Value PX_22403 = get(t43177, NM(260), SITE(27645)); Value PY_22404 = get(t43177, NM(261), SITE(27646)); Value X02_22405 = get(t43177, NM(88), SITE(27647)); Value X12_22406 = get(t43177, NM(89), SITE(27648)); Value FARS2_22407 = get(t43177, NM(1359), SITE(27649)); Value f3_22408 = get(t43177, NM(154), SITE(27650)); Value dz_22409 = get(t43177, NM(249), SITE(27651)); Value here3_22410 = get(t43177, NM(91), SITE(27652)); Value sd_22411 = get(world_22402, NM(72), SITE(27653));
if (truthy(get(here3_22410, NM(427), SITE(27654)))) {
return undefined;
}
Value b0_22413 = f2610(get(K_22397, NM(81), SITE(27655)), world_22402);
if (less(b0_22413, Value(0.05), 0)) {
return undefined;
}
Value fast_22414 = ({ const Value t43178[] = {Value((num(get(K_22397, NM(343), SITE(27656))) / 1.3))}; call(G.clamp_25, undefined, t43178, uint32_t(1)); }); double calm2_22415 = (1.0 - (0.8 * num(fast_22414))); double sm_22416 = (num(get(K_22397, NM(343), SITE(27657))) * 0.45); Value wet6_22418 = get(here3_22410, NM(463), SITE(27658));
if (less(b0_22413, Value(0.25), 1)) {
for (Walk t43179(listed({listed({add(FARS2_22407, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t43179.next();) { const Value t43180 = listOf(t43179.now()); Value z_22425 = element(t43180, 0.0); Value dir_22426 = element(t43180, 1.0); Value w_22427 = element(t43180, 2.0);
{
if (less(FARS2_22407, Value(40.0), 1)) {
break;
}
Value a2_22428 = Value(array()); double n0_22429 = std::floor((num(X02_22405) / 1.1)); double n1_22430 = std::ceil((num(X12_22406) / 1.1));
(void)({ const Value t43181 = c2_22398; invoke(t43181, NM(132), SITE(27659), nullptr, uint32_t(0)); });
{ double i_22431 = n0_22429;
for (; (i_22431 <= n1_22430); (i_22431 = (i_22431 + 1.0))) {
{
double X_22432 = (i_22431 * 1.1); double q2_22433 = (Jmax(0.0, ({ double t43186 = (num(w_22427) * num(f2610(Value(X_22432), world_22402))); (t43186 * ({ double t43185 = ((1.1 * num(({ const Value t43183[] = {sd_22411, Value(1320.0), Value(((X_22432 / 6.0) + (num(dir_22426) * 40.0)))}; call(G.noise_30, undefined, t43183, uint32_t(3)); }))) + 0.5); (t43185 + ((0.7 * num(({ const Value t43184[] = {sd_22411, Value(1321.0), Value((X_22432 / 1.7))}; call(G.noise_30, undefined, t43184, uint32_t(3)); }))) * calm2_22415)); })); })) * 1.7); double zz_22434 = (num(z_22425) - (num(dir_22426) * q2_22433));
(void)({ const Value t43187 = c2_22398; const Value t43188 = element(t43187, ((i_22431 > n0_22429) ? TX(87) : TX(88))); ({ const Value t43189[] = {({ const Value t43190[] = {Value(X_22432), Value(zz_22434)}; call(PX_22403, undefined, t43190, uint32_t(2)); }), ({ const Value t43191[] = {f2612(Value(X_22432), world_22402), Value(zz_22434)}; call(PY_22404, undefined, t43191, uint32_t(2)); })}; call(t43188, t43187, t43189, uint32_t(2)); }); });
(void)({ const Value t43192 = a2_22428; ({ const Value t43193[] = {Value(X_22432)}; invoke(t43192, NM(5), SITE(27660), t43193, uint32_t(1)); }); });
}
} }
for (Walk t43194(({ const Value t43195 = a2_22428; invoke(t43195, NM(177), SITE(27661), nullptr, uint32_t(0)); })); t43194.next();) { Value X_22435 = t43194.now();
(void)({ const Value t43196 = c2_22398; ({ const Value t43197[] = {({ const Value t43198[] = {X_22435, add(z_22425, Value((num(dir_22426) * 0.5)))}; call(PX_22403, undefined, t43198, uint32_t(2)); }), ({ const Value t43199[] = {f2612(X_22435, world_22402), add(z_22425, Value((num(dir_22426) * 0.5)))}; call(PY_22404, undefined, t43199, uint32_t(2)); })}; invoke(t43196, NM(138), SITE(27662), t43197, uint32_t(2)); }); });
}
(void)({ const Value t43200 = c2_22398; invoke(t43200, NM(137), SITE(27663), nullptr, uint32_t(0)); });
(void)({ const Value t43208 = ({ const Value t43201[] = {({ const Value t43202[] = {({ const Value t43203 = K_22397; ({ const Value t43204[] = {({ const Value t43205 = L2_22399; ({ const Value t43206[] = {({ const Value t43207[] = {G.RUST2_1951, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_22418)))}; call(mixc12_22401, undefined, t43207, uint32_t(3)); })}; invoke(t43205, NM(229), SITE(27664), t43206, uint32_t(1)); }); })}; invoke(t43203, NM(245), SITE(27665), t43204, uint32_t(1)); }); }), get(K_22397, NM(336), SITE(27666)), Value(0.25)}; call(mixc12_22401, undefined, t43202, uint32_t(3)); })}; call(css11_22400, undefined, t43201, uint32_t(1)); }); set(c2_22398, NM(49), t43208, SITE(27667)); t43208; });
(void)({ const Value t43209 = c2_22398; invoke(t43209, NM(134), SITE(27668), nullptr, uint32_t(0)); });
if ((calm2_22415 > 0.4)) {
{
(void)({ const Value t43211 = ({ const Value t43210[] = {G.BLACK10_1908, Value((0.3 * calm2_22415))}; call(css11_22400, undefined, t43210, uint32_t(2)); }); set(c2_22398, NM(131), t43211, SITE(27669)); t43211; });
(void)({ const double t43212 = 0.7; set(c2_22398, NM(135), Value(t43212), SITE(27670)); t43212; });
(void)({ const Value t43213 = c2_22398; invoke(t43213, NM(136), SITE(27671), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_22419 = ({ const Value t43214[] = {Value(Jmax(num(wet6_22418), ({ double t43216 = (0.35 * (less(({ const Value t43215[] = {sd_22411, Value(1340.0), Value((num(get(K_22397, NM(81), SITE(27672))) / 9000.0))}; call(G.noise_30, undefined, t43215, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t43216 * (less(f2610(get(K_22397, NM(81), SITE(27673)), world_22402), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t43214, uint32_t(3)); }); Value holes2_22420 = ({ const Value t43217[] = {world_22402, Value((num(X02_22405) - 2.0)), add(X12_22406, Value(2.0))}; call(G.holesOf_1165, undefined, t43217, uint32_t(3)); });

if (truthy(lengthOf(holes2_22420, SITE(27674)))) {
{
(void)f2613(1.25, 0.0, (0.3 * num(wet6_22418)), c2_22398, holes2_22420, f3_22408, dz_22409, PX_22403, PY_22404, sm_22416, world_22402);
(void)({ const Value t43223 = ({ const Value t43218[] = {({ const Value t43219[] = {({ const Value t43220 = L2_22399; ({ const Value t43221[] = {({ const Value t43222[] = {G.RUST2_1951, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc12_22401, undefined, t43222, uint32_t(3)); })}; invoke(t43220, NM(229), SITE(27675), t43221, uint32_t(1)); }); }), get(L2_22399, NM(62), SITE(27676)), Value(0.3)}; call(mixc12_22401, undefined, t43219, uint32_t(3)); }), Value(((0.8 * calm2_22415) + 0.1))}; call(css11_22400, undefined, t43218, uint32_t(2)); }); set(c2_22398, NM(49), t43223, SITE(27677)); t43223; });
(void)({ const Value t43224 = c2_22398; invoke(t43224, NM(134), SITE(27678), nullptr, uint32_t(0)); });
(void)f2613(1.0, 0.0, (0.3 * num(wet6_22418)), c2_22398, holes2_22420, f3_22408, dz_22409, PX_22403, PY_22404, sm_22416, world_22402);
(void)({ const Value t43226 = ({ const Value t43225[] = {G.BLACK10_1908, Value(((0.55 * calm2_22415) + 0.1))}; call(css11_22400, undefined, t43225, uint32_t(2)); }); set(c2_22398, NM(49), t43226, SITE(27679)); t43226; });
(void)({ const Value t43227 = c2_22398; invoke(t43227, NM(134), SITE(27680), nullptr, uint32_t(0)); });
if (less(full_22419, Value(0.02), 1)) {
{
(void)f2613(0.92, 0.3, (0.3 * num(wet6_22418)), c2_22398, holes2_22420, f3_22408, dz_22409, PX_22403, PY_22404, sm_22416, world_22402);
(void)({ const Value t43228 = c2_22398; invoke(t43228, NM(54), SITE(27681), nullptr, uint32_t(0)); });
(void)({ const Value t43229 = full_22419; set(c2_22398, NM(151), t43229, SITE(27682)); t43229; });
(void)({ const Value t43231 = ({ const Value t43230[] = {K_22397}; call(G.sheen_1945, undefined, t43230, uint32_t(1)); }); set(c2_22398, NM(49), t43231, SITE(27683)); t43231; });
(void)({ const Value t43232 = c2_22398; invoke(t43232, NM(134), SITE(27684), nullptr, uint32_t(0)); });
(void)({ const Value t43233 = c2_22398; invoke(t43233, NM(61), SITE(27685), nullptr, uint32_t(0)); });
if ((less(get(here3_22410, NM(69), SITE(27686)), Value(0.1), 1) && (calm2_22415 > 0.4))) {
{
(void)({ const Value t43234 = c2_22398; invoke(t43234, NM(132), SITE(27687), nullptr, uint32_t(0)); });
for (Walk t43235(holes2_22420); t43235.next();) { const Value t43236 = listOf(t43235.now()); Value X_22446 = element(t43236, 0.0); Value z_22447 = element(t43236, 1.0); Value r_22448 = element(t43236, 2.0);
{
double m3_22449 = (num(f3_22408) / num(add(z_22447, dz_22409))); const Value t43238 = listOf(({ Value t43237 = get(K_22397, NM(94), SITE(27688)); f46(t43237, Value(1.6), Value(0.0), Value((num(X_22446) * 9.0))); })); Value t_22450 = element(t43238, 0.0); Value q2_22451 = element(t43238, 1.0); Value x_22452 = ({ const Value t43239[] = {add(X_22446, Value(((num(({ const Value t43240[] = {Value(1.0)}; call(q2_22451, undefined, t43240, uint32_t(1)); })) - 0.5) * num(r_22448)))), z_22447}; call(PX_22403, undefined, t43239, uint32_t(2)); }); Value y_22453 = ({ const Value t43241[] = {f2612(X_22446, world_22402), z_22447}; call(PY_22404, undefined, t43241, uint32_t(2)); });
(void)({ const Value t43242 = c2_22398; ({ const Value t43243[] = {add(x_22452, Value((((num(r_22448) * m3_22449) * num(t_22450)) * 0.6))), y_22453}; invoke(t43242, NM(139), SITE(27689), t43243, uint32_t(2)); }); });
(void)({ const Value t43244 = c2_22398; ({ const Value t43245[] = {x_22452, y_22453, Value((((num(r_22448) * m3_22449) * num(t_22450)) * 0.6)), Value((((num(r_22448) * m3_22449) * num(t_22450)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43244, NM(133), SITE(27690), t43245, uint32_t(7)); }); });
}
}
(void)({ const Value t43248 = ({ const Value t43246[] = {({ const Value t43247[] = {get(L2_22399, NM(195), SITE(27691)), G.WHITE12_1906, Value(0.4)}; call(mixc12_22401, undefined, t43247, uint32_t(3)); }), Value(0.5)}; call(css11_22400, undefined, t43246, uint32_t(2)); }); set(c2_22398, NM(131), t43248, SITE(27692)); t43248; });
(void)({ const double t43249 = 0.7; set(c2_22398, NM(135), Value(t43249), SITE(27693)); t43249; });
(void)({ const Value t43250 = c2_22398; invoke(t43250, NM(136), SITE(27694), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_22419, Value(0.15), 1) && (std::fabs(num(get(K_22397, NM(141), SITE(27695)))) > 3.0))) {
for (Walk t43251(holes2_22420); t43251.next();) { const Value t43252 = listOf(t43251.now()); Value X_22454 = element(t43252, 0.0); Value z_22455 = element(t43252, 1.0); Value r_22456 = element(t43252, 2.0);
{
double u_22457 = (({ double t43253 = (num(get(K_22397, NM(815), SITE(27696))) - num(X_22454)); (t43253 / Jmax(4.0, num(get(K_22397, NM(141), SITE(27697))))); }) + 0.04);
if ((((std::fabs(({ double t43255 = (num(z_22455) - 30.0); (t43255 - num(({ const Value t43254 = get(get(K_22397, NM(92), SITE(27698)), NM(820), SITE(27699)); truthy(t43254) ? t43254 : Value(0.0); }))); })) > 1.3) || (u_22457 < 0.0)) || (u_22457 > 0.42))) {
continue;
}
double m3_22458 = (num(f3_22408) / num(add(z_22455, dz_22409))); Value x_22459 = ({ const Value t43256[] = {X_22454, z_22455}; call(PX_22403, undefined, t43256, uint32_t(2)); }); Value y_22460 = ({ const Value t43257[] = {f2612(X_22454, world_22402), z_22455}; call(PY_22404, undefined, t43257, uint32_t(2)); }); Value P14_22461 = ({ const Value t43258[] = {K_22397, x_22459, y_22460, Value(m3_22458), TX(26)}; call(G.pen4_1916, undefined, t43258, uint32_t(5)); });
(void)({ const Value t43259 = c2_22398; invoke(t43259, NM(132), SITE(27700), nullptr, uint32_t(0)); });
{ double q2_22462 = 0.0;
for (; (q2_22462 < 16.0); (q2_22462 = (q2_22462 + 1.0))) {
{
double a2_22463 = ((-0.95) + (1.9 * num(({ const Value t43261[] = {Value(q2_22462), Value(double(i32(num(X_22454)) | i32(0.0)))}; call(G.hash_29, undefined, t43261, uint32_t(2)); })))); double sp_22464 = ({ double t43264 = (2.0 + (3.4 * num(({ const Value t43262[] = {Value(q2_22462), Value(double(i32(num(X_22454)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t43262, uint32_t(3)); })))); (t43264 * num(({ const Value t43263[] = {Value((num(get(K_22397, NM(141), SITE(27701))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t43263, uint32_t(3)); }))); }); double px3_22465 = ((((std::sin(a2_22463) * sp_22464) * u_22457) * 1.6) + (num(r_22456) * a2_22463)); double py2_22466 = (((std::cos(a2_22463) * sp_22464) * u_22457) - ((4.9 * u_22457) * u_22457));
if ((py2_22466 > 0.0)) {
(void)({ const Value t43265 = c2_22398; ({ const Value t43266[] = {({ const Value t43267 = P14_22461; ({ const Value t43268[] = {Value(px3_22465)}; invoke(t43267, NM(76), SITE(27702), t43268, uint32_t(1)); }); }), ({ const Value t43269 = P14_22461; ({ const Value t43270[] = {Value(py2_22466)}; invoke(t43269, NM(198), SITE(27703), t43270, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t43265, NM(227), SITE(27704), t43266, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t43274 = ({ const Value t43271[] = {({ const Value t43272[] = {get(L2_22399, NM(238), SITE(27705)), ({ const Value t43273[] = {get(L2_22399, NM(195), SITE(27706)), G.WHITE12_1906, Value(0.6)}; call(mixc12_22401, undefined, t43273, uint32_t(3)); }), Value(0.5)}; call(mixc12_22401, undefined, t43272, uint32_t(3)); }), Value(0.85)}; call(css11_22400, undefined, t43271, uint32_t(2)); }); set(c2_22398, NM(49), t43274, SITE(27707)); t43274; });
(void)({ const Value t43275 = c2_22398; invoke(t43275, NM(134), SITE(27708), nullptr, uint32_t(0)); });
(void)({ const Value t43276[] = {K_22397, x_22459, Value((num(y_22460) - (0.3 * m3_22458))), Value(((1.0 + (4.0 * u_22457)) * m3_22458)), ({ const Value t43277[] = {get(L2_22399, NM(238), SITE(27709)), G.WHITE12_1906, Value(0.3)}; call(mixc12_22401, undefined, t43277, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_22457 / 0.42))) * num(full_22419)))}; call(G.glow2_1917, undefined, t43276, uint32_t(6)); });
}
}
}
if (((less(b0_22413, Value(0.5), 1) && (calm2_22415 > 0.35)) && less(FARS2_22407, Value(40.0), 0))) {
{
(void)({ const Value t43278 = c2_22398; invoke(t43278, NM(132), SITE(27710), nullptr, uint32_t(0)); });
{ double i_22467 = std::floor((num(X02_22405) / 1.3));
for (; ({ double t43280 = i_22467; (t43280 < (num(X12_22406) / 1.3)); }); (i_22467 = (i_22467 + 1.0))) {
{
if (({ Value t43282 = ({ const Value t43281[] = {sd_22411, Value(1350.0), Value(i_22467)}; call(G.hash_29, undefined, t43281, uint32_t(3)); }); less(t43282, Value((num(f2610(Value((i_22467 * 1.3)), world_22402)) * 0.5)), 1); })) {
continue;
}
double X_22468 = (num(({ double t43284 = i_22467; add(Value(t43284), ({ const Value t43283[] = {sd_22411, Value(1351.0), Value(i_22467)}; call(G.hash_29, undefined, t43283, uint32_t(3)); })); })) * 1.3); double z_22469 = ({ double t43286 = (num(FARS2_22407) - 0.1); (t43286 - (0.7 * num(({ const Value t43285[] = {sd_22411, Value(1352.0), Value(i_22467)}; call(G.hash_29, undefined, t43285, uint32_t(3)); })))); }); double m3_22470 = (num(f3_22408) / num(add(Value(z_22469), dz_22409))); Value x_22471 = ({ const Value t43287[] = {Value(X_22468), Value(z_22469)}; call(PX_22403, undefined, t43287, uint32_t(2)); }); Value y_22472 = ({ const Value t43288[] = {f2612(Value(X_22468), world_22402), Value(z_22469)}; call(PY_22404, undefined, t43288, uint32_t(2)); }); double t_22473 = ((0.12 + (0.4 * num(({ const Value t43289[] = {sd_22411, Value(1353.0), Value(i_22467)}; call(G.hash_29, undefined, t43289, uint32_t(3)); })))) * m3_22470);
{ double e_22474 = (-2.0);
for (; (e_22474 < 3.0); (e_22474 = (e_22474 + 1.0))) {
{
(void)({ const Value t43291 = c2_22398; ({ const Value t43292[] = {x_22471, y_22472}; invoke(t43291, NM(139), SITE(27711), t43292, uint32_t(2)); }); });
(void)({ const Value t43293 = c2_22398; ({ const Value t43294[] = {add(x_22471, Value((e_22474 * 1.2))), Value((num(y_22472) - (t_22473 * 0.7))), ({ Value t43296 = add(x_22471, Value((e_22474 * 2.4))); add(t43296, Value((std::sin(({ double t43295 = (num(get(K_22397, NM(94), SITE(27712))) * 1.4); (t43295 + i_22467); })) * 0.5))); }), Value((num(y_22472) - (t_22473 * (1.0 - (0.1 * std::fabs(e_22474))))))}; invoke(t43293, NM(322), SITE(27713), t43294, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t43301 = ({ const Value t43297[] = {({ const Value t43298[] = {({ const Value t43299 = L2_22399; ({ const Value t43300[] = {listed({Value(104.0), Value(146.0), Value(58.0)})}; invoke(t43299, NM(229), SITE(27714), t43300, uint32_t(1)); }); }), get(L2_22399, NM(62), SITE(27715)), Value(0.1)}; call(mixc12_22401, undefined, t43298, uint32_t(3)); }), Value((0.9 * calm2_22415))}; call(css11_22400, undefined, t43297, uint32_t(2)); }); set(c2_22398, NM(131), t43301, SITE(27716)); t43301; });
(void)({ const double t43302 = 1.0; set(c2_22398, NM(135), Value(t43302), SITE(27717)); t43302; });
(void)({ const Value t43303 = c2_22398; invoke(t43303, NM(136), SITE(27718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2609(const Call& c) { (void)c;  return Value(f2609(c[0])); }
// oldstreet 70304
Value f2662(Value K_22936) { Globals& G = *now_; 
const Value t44432 = K_22936; needObject(t44432); Value world_22937 = get(t44432, NM(90), SITE(28318)); Value right_22938 = get(t44432, NM(264), SITE(28319)); Value box10_22939 = get(t44432, NM(204), SITE(28320)); Value PX_22940 = get(t44432, NM(260), SITE(28321)); Value PY_22941 = get(t44432, NM(261), SITE(28322)); Value f3_22942 = get(t44432, NM(154), SITE(28323)); Value dz_22943 = get(t44432, NM(249), SITE(28324)); Value s2_22944 = get(t44432, NM(81), SITE(28325)); Value around_22945 = get(t44432, NM(173), SITE(28326)); Value clearOf_22946 = get(t44432, NM(269), SITE(28327)); Value c2_22947 = get(t44432, NM(99), SITE(28328)); double z_22948 = 60.0; double m3_22949 = (num(f3_22942) / num(add(Value(z_22948), dz_22943))); double G14_22950 = 6.4; double a2_22951 = std::floor(((num(s2_22944) - ((({ Value t44434 = ({ const Value t44433[] = {s2_22944, Value(z_22948)}; call(PX_22940, undefined, t44433, uint32_t(2)); }); (num(t44434) - num(get(box10_22939, NM(0), SITE(28329)))); }) + 40.0) / m3_22949)) / G14_22950)); double b_22952 = std::ceil((num(add(s2_22944, Value((((num(right_22938) - num(({ const Value t44435[] = {s2_22944, Value(z_22948)}; call(PX_22940, undefined, t44435, uint32_t(2)); }))) + 40.0) / m3_22949)))) / G14_22950)); Value mat5_22953 = ({ const Value t44436[] = {K_22936}; call(G.near6_1913, undefined, t44436, uint32_t(1)); }); Value ink_22954 = ({ const Value t44437 = K_22936; ({ const Value t44438[] = {get(K_22936, NM(195), SITE(28330)), Value(0.7)}; invoke(t44437, NM(188), SITE(28331), t44438, uint32_t(2)); }); }); Value wide4_22955 = made(SHAPE(427), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t44439 = 0.9; set(c2_22947, NM(135), Value(t44439), SITE(28332)); t44439; });

{ Box* i_22960 = box(Value(a2_22951));
for (bool t44440 = false;; t44440 = true) { if (t44440) { i_22960 = box(i_22960->v); (i_22960->v = Value((num(i_22960->v) + 1.0)));
 } if (!less(i_22960->v, Value(b_22952), 2)) break;
{
double X_22961 = (num(i_22960->v) * G14_22950); Value r_22962 = Value(function(w2665, "r", 1, {world_22937, Value(reinterpret_cast<uint64_t>(i_22960), 0)}, 2));
if (truthy(({ const bool t44444 = (!truthy(f2663(X_22961, around_22945)) || !truthy(({ const Value t44441[] = {Value((X_22961 + 3.0)), Value(24.0)}; call(clearOf_22946, undefined, t44441, uint32_t(2)); }))); t44444 ? Value(t44444) : ({ const Value t44442 = around_22945; ({ const Value t44443[] = {Value(function(w2666, "", 1, {Value(X_22961), wide4_22955}, 2))}; invoke(t44442, NM(8), SITE(28333), t44443, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22963 = ({ const Value t44445[] = {K_22936, ({ const Value t44446[] = {Value(X_22961), Value(z_22948)}; call(PX_22940, undefined, t44446, uint32_t(2)); }), add(({ const Value t44447[] = {({ const Value t44448 = world_22937; ({ const Value t44449[] = {Value((X_22961 + 3.2))}; invoke(t44448, NM(338), SITE(28334), t44449, uint32_t(1)); }); }), Value(z_22948)}; call(PY_22941, undefined, t44447, uint32_t(2)); }), Value(2.0)), Value(m3_22949), ink_22954}; call(G.pen4_1916, undefined, t44445, uint32_t(5)); });
if (less(f2665(Value(0.0), world_22937, i_22960), Value(0.93), 1)) {
{
(void)({ const Value t44450[] = {K_22936, P14_22963, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_22960->v)) & i32(63.0))), mat5_22953}; call(G.bougain_2005, undefined, t44450, uint32_t(8)); });
continue;
}
}
(void)f2657(K_22936, P14_22963, r_22962, mat5_22953, num(i_22960->v), G14_22950, X_22961);
}
} }
double L0_22957 = 21.0;
{ double i_22966 = std::floor(((num(get(K_22936, NM(88), SITE(28335))) - 30.0) / L0_22957));
for (; ({ double t44452 = i_22966; (t44452 <= std::ceil((num(add(get(K_22936, NM(89), SITE(28336)), Value(30.0))) / L0_22957))); }); (i_22966 = (i_22966 + 1.0))) {
{
double X_22967 = (i_22966 * L0_22957);
if ((((!truthy(f2663(X_22967, around_22945)) || !truthy(f2663((X_22967 + L0_22957), around_22945))) || !truthy(({ const Value t44453[] = {Value((X_22967 + (L0_22957 / 2.0))), Value(30.0)}; call(clearOf_22946, undefined, t44453, uint32_t(2)); }))) || less(({ const Value t44454[] = {get(world_22937, NM(72), SITE(28337)), Value(2440.0), Value(i_22966)}; call(G.hash_29, undefined, t44454, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_22968 = 56.0; double M6_22969 = (num(f3_22942) / num(add(Value(zz_22968), dz_22943))); Value P14_22970 = ({ const Value t44455[] = {K_22936, ({ const Value t44456[] = {Value(X_22967), Value(zz_22968)}; call(PX_22940, undefined, t44456, uint32_t(2)); }), ({ const Value t44457[] = {({ const Value t44458 = world_22937; ({ const Value t44459[] = {Value(X_22967)}; invoke(t44458, NM(338), SITE(28338), t44459, uint32_t(1)); }); }), Value(zz_22968)}; call(PY_22941, undefined, t44457, uint32_t(2)); }), Value(M6_22969), ink_22954}; call(G.pen4_1916, undefined, t44455, uint32_t(5)); }); double y12_22971 = (({ Value t44466 = ({ const Value t44460[] = {({ const Value t44461 = world_22937; ({ const Value t44462[] = {Value(X_22967)}; invoke(t44461, NM(338), SITE(28339), t44462, uint32_t(1)); }); }), Value(zz_22968)}; call(PY_22941, undefined, t44460, uint32_t(2)); }); (num(t44466) - num(({ const Value t44463[] = {({ const Value t44464 = world_22937; ({ const Value t44465[] = {Value((X_22967 + L0_22957))}; invoke(t44464, NM(338), SITE(28340), t44465, uint32_t(1)); }); }), Value(zz_22968)}; call(PY_22941, undefined, t44463, uint32_t(2)); }))); }) / M6_22969); Value l_22972 = Value(array());
{ double e_22973 = 0.0;
for (; (e_22973 <= 10.0); (e_22973 = (e_22973 + 1.0))) {
(void)({ const Value t44468 = l_22972; ({ const Value t44469[] = {listed({Value(((L0_22957 * e_22973) / 10.0)), Value(({ double t44470 = (4.7 + ((y12_22971 * e_22973) / 10.0)); (t44470 - (1.1 * std::sin(((e_22973 / 10.0) * M_PI)))); }))})}; invoke(t44468, NM(5), SITE(28341), t44469, uint32_t(1)); }); });
} }
(void)({ const Value t44471 = P14_22970; ({ const Value t44472[] = {listed({l_22972}), ink_22954, Value(0.8)}; invoke(t44471, NM(205), SITE(28342), t44472, uint32_t(3)); }); });
(void)({ const Value t44473 = P14_22970; ({ const Value t44474[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t44475[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_22953, undefined, t44475, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M6_22969)))}; invoke(t44473, NM(205), SITE(28343), t44474, uint32_t(3)); }); });
if ((!truthy(f2663((X_22967 + (2.0 * L0_22957)), around_22945)) || less(({ const Value t44476[] = {get(world_22937, NM(72), SITE(28344)), Value(2440.0), Value((i_22966 + 1.0))}; call(G.hash_29, undefined, t44476, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t44477 = P14_22970; ({ const Value t44478[] = {listed({listed({listed({Value(L0_22957), Value(y12_22971)}), listed({Value(L0_22957), Value((4.8 + y12_22971))})})}), ({ const Value t44479[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_22953, undefined, t44479, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M6_22969)))}; invoke(t44477, NM(205), SITE(28345), t44478, uint32_t(3)); }); });
}
{ double e_22974 = 1.0;
for (; (e_22974 < 10.0); (e_22974 = (e_22974 + 1.0))) {
(void)({ const Value t44481[] = {K_22936, P14_22970, element(element(l_22972, e_22974), 0.0), Value((num(element(element(l_22972, e_22974), 1.0)) - 0.38)), ({ Value t44484 = G.NEON3_1911; element(t44484, ({ Value t44483 = G.SILK_2004; element(t44483, Jmod(double(i32(({ double t44482 = (i_22966 * 3.0); (t44482 + e_22974); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2006, undefined, t44481, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 70307
Value w2664(const Call& c) { (void)c;   const double X_22958 = num(c.fn->held_()[0]);  Value q2_22959 = c[0]; 
return Value(((equal(get(q2_22959, NM(9), SITE(28347)), TX(97)) && less(Value(X_22958), add(get(q2_22959, NM(81), SITE(28348)), Value(61.0)), 1)) && (X_22958 < (num(get(q2_22959, NM(82), SITE(28349))) - 87.0))));
}
// citystreet 70513
Value f2681(Value K_23127) { Globals& G = *now_; 
const Value t44877 = K_23127; needObject(t44877); Value world_23128 = get(t44877, NM(90), SITE(28550)); Value right_23129 = get(t44877, NM(264), SITE(28551)); Value box10_23130 = get(t44877, NM(204), SITE(28552)); Value PX_23131 = get(t44877, NM(260), SITE(28553)); Value PY_23132 = get(t44877, NM(261), SITE(28554)); Value f3_23133 = get(t44877, NM(154), SITE(28555)); Value dz_23134 = get(t44877, NM(249), SITE(28556)); Value s2_23135 = get(t44877, NM(81), SITE(28557)); Value around_23136 = get(t44877, NM(173), SITE(28558)); Value clearOf_23137 = get(t44877, NM(269), SITE(28559)); Value c2_23138 = get(t44877, NM(99), SITE(28560)); double z_23139 = 62.0; double m3_23140 = (num(f3_23133) / num(add(Value(z_23139), dz_23134))); double G14_23141 = 24.0; double a2_23142 = (std::floor(((num(s2_23135) - ((({ Value t44879 = ({ const Value t44878[] = {s2_23135, Value(z_23139)}; call(PX_23131, undefined, t44878, uint32_t(2)); }); (num(t44879) - num(get(box10_23130, NM(0), SITE(28561)))); }) + 40.0) / m3_23140)) / G14_23141)) - 1.0); double b_23143 = std::ceil((num(add(s2_23135, Value((((num(right_23129) - num(({ const Value t44880[] = {s2_23135, Value(z_23139)}; call(PX_23131, undefined, t44880, uint32_t(2)); }))) + 40.0) / m3_23140)))) / G14_23141)); Value mat5_23144 = ({ const Value t44881[] = {K_23127}; call(G.near6_1913, undefined, t44881, uint32_t(1)); }); Value ink_23145 = ({ const Value t44882 = K_23127; ({ const Value t44883[] = {get(K_23127, NM(195), SITE(28562)), Value(0.6)}; invoke(t44882, NM(188), SITE(28563), t44883, uint32_t(2)); }); }); Value wide4_23146 = made(SHAPE(428), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t44884 = 0.9; set(c2_23138, NM(135), Value(t44884), SITE(28564)); t44884; });
{ Box* i_23148 = box(Value(a2_23142));
for (bool t44885 = false;; t44885 = true) { if (t44885) { i_23148 = box(i_23148->v); (i_23148->v = Value((num(i_23148->v) + 1.0)));
 } if (!less(i_23148->v, Value(b_23143), 2)) break;
{
double X_23149 = (num(i_23148->v) * G14_23141); Value r_23150 = Value(function(w2682, "r", 1, {world_23128, Value(reinterpret_cast<uint64_t>(i_23148), 0)}, 2)); Value t2_23151 = ({ const Value t44886 = around_23136; ({ const Value t44887[] = {Value(function(w2683, "", 1, {Value(X_23149)}, 2))}; invoke(t44886, NM(326), SITE(28565), t44887, uint32_t(1)); }); });
if (truthy(({ const bool t44891 = ((!truthy(t2_23151) || less(f2682(Value(0.0), world_23128, i_23148), Value(0.97), 1)) || !truthy(({ const Value t44888[] = {Value((X_23149 + 11.0)), Value(27.0)}; call(clearOf_23137, undefined, t44888, uint32_t(2)); }))); t44891 ? Value(t44891) : ({ const Value t44889 = around_23136; ({ const Value t44890[] = {Value(function(w2684, "", 1, {Value(X_23149), wide4_23146}, 2))}; invoke(t44889, NM(8), SITE(28566), t44890, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23152 = ({ const Value t44892[] = {Value(X_23149), Value(z_23139)}; call(PX_23131, undefined, t44892, uint32_t(2)); }); Value y_23153 = add(({ const Value t44893[] = {({ const Value t44894 = world_23128; ({ const Value t44895[] = {Value((X_23149 + 11.0))}; invoke(t44894, NM(338), SITE(28567), t44895, uint32_t(1)); }); }), Value(z_23139)}; call(PY_23132, undefined, t44893, uint32_t(2)); }), Value(2.0));
(void)({ const Value t44896[] = {K_23127, glue({TX(1877), i_23148->v}), x_23152, y_23153, Value(m3_23140), listed({Value((-6.0)), Value(130.0), Value((G14_23141 + 22.0)), Value(2.0)}), Value(function(w2685, "", 2, {r_23150, Value(reinterpret_cast<uint64_t>(i_23148), 0), Value(G14_23141), Value(X_23149)}, 2)), Value(function(w2686, "", 1, {x_23152, y_23153, Value(m3_23140), ink_23145}, 2))}; call(G.kept4_1368, undefined, t44896, uint32_t(8)); });
}
} }
Value t_23147 = ({ const Value t44897 = around_23136; ({ const Value t44898[] = {Value(function(w2687, "", 1, {s2_23135}, 2))}; invoke(t44897, NM(326), SITE(28568), t44898, uint32_t(1)); }); });
if (truthy(t_23147)) {
(void)f2675(K_23127, t_23147);
}
return undefined;
}
// function 71759
Value w2694(const Call& c) { (void)c;   const Value world_23211 = c.fn->held_()[0]; const Value K_23198 = c.fn->held_()[1];  Value q2_23226 = c[0]; 
return Value((less(f2693(q2_23226, world_23211, K_23198), Value(6000.0), 0) ? 1.0 : 0.0));
}
// X 72067
Value w2726(const Call& c) { (void)c;   const Value P14_23503 = c.fn->held_()[0]; const Value w_23509 = c.fn->held_()[1];  Value a2_23513 = c[0]; 
return ({ const Value t45653 = P14_23503; ({ const Value t45654[] = {add(a2_23513, Value((num(w_23509) / 2.0)))}; invoke(t45653, NM(76), SITE(28966), t45654, uint32_t(1)); }); });
}
// function 77918
Value w2791(const Call& c) { (void)c;   const double a2_24106 = num(c.fn->held_()[0]); const double w_24107 = num(c.fn->held_()[1]);  Value __24117 = c[0]; Value e_24118 = c[1]; 
return listed({listed({Value(a2_24106), Value((1.2 + (num(e_24118) * 0.6)))}), listed({Value((a2_24106 + w_24107)), Value((1.2 + (num(e_24118) * 0.6)))})});
}
// boards8 78442
Value f2812(Value K_24305, Value n3_24306, Value z_24307, Value i0_24308, Value N8_24309, Value x02_24310, Value dx_24311, Value SP_24312, Value Y_24313) { Globals& G = *now_; 
const Value t47198 = K_24305; needObject(t47198); Value c2_24314 = get(t47198, NM(99), SITE(29916)); Value css11_24315 = get(t47198, NM(188), SITE(29917)); Value mixc12_24316 = get(t47198, NM(189), SITE(29918)); Value L2_24317 = get(t47198, NM(190), SITE(29919)); Value tone3_24318 = get(t47198, NM(248), SITE(29920)); Value world_24319 = get(t47198, NM(90), SITE(29921)); Value f3_24320 = get(t47198, NM(154), SITE(29922)); Value dz_24321 = get(t47198, NM(249), SITE(29923)); Value PX_24322 = get(t47198, NM(260), SITE(29924)); Value PY_24323 = get(t47198, NM(261), SITE(29925)); double m3_24324 = (num(f3_24320) / num(add(z_24307, dz_24321))); double F6_24325 = 260.0; Value sd_24326 = get(world_24319, NM(72), SITE(29926)); double D9_24327 = (less(z_24307, Value(200.0), 1) ? 5.0 : 2.6); double a2_24329 = std::floor(((num(i0_24308) * num(dx_24311)) / D9_24327)); double b_24330 = std::ceil(((num(add(i0_24308, N8_24309)) * num(dx_24311)) / D9_24327));
for (Walk t47199(listed({Value(1.0), Value(0.0)})); t47199.next();) { Value pale2_24332 = t47199.now();
{
Value post2_24333 = Value(array()); Value rail2_24334 = Value(array());
{ double i_24336 = a2_24329;
for (; (i_24336 < b_24330); (i_24336 = (i_24336 + 1.0))) {
{
double X_24337 = (i_24336 * D9_24327); double j_24338 = std::floor((X_24337 / F6_24325));
if (((((!equal(Value((less(({ const Value t47201[] = {sd_24326, add(Value(1770.0), n3_24306), Value(j_24338)}; call(G.hash_29, undefined, t47201, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_24332) || less(({ const Value t47202[] = {sd_24326, add(Value(1773.0), n3_24306), Value(j_24338)}; call(G.hash_29, undefined, t47202, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t47203[] = {K_24305, Value(X_24337), TX(1920)}; call(G.share4_2247, undefined, t47203, uint32_t(3)); }), Value(0.6), 0)) || (less(z_24307, Value(130.0), 0) && !truthy(({ const Value t47204 = K_24305; ({ const Value t47205[] = {Value(X_24337), Value(24.0)}; invoke(t47204, NM(269), SITE(29927), t47205, uint32_t(2)); }); })))) || less(({ const Value t47206 = get(K_24305, NM(62), SITE(29928)); ({ const Value t47207[] = {Value(X_24337), z_24307}; invoke(t47206, NM(270), SITE(29929), t47207, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_24339 = ({ const Value t47208[] = {Value(X_24337), z_24307}; call(PX_24322, undefined, t47208, uint32_t(2)); }); Value y_24340 = f2813(X_24337, PY_24323, K_24305, z_24307);
if ((less(x_24339, Value((num(get(get(K_24305, NM(204), SITE(29930)), NM(0), SITE(29931))) - 20.0)), 0) || less(x_24339, add(get(K_24305, NM(264), SITE(29932)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t47209 = post2_24333; ({ const Value t47210[] = {listed({x_24339, y_24340})}; invoke(t47209, NM(5), SITE(29933), t47210, uint32_t(1)); }); });
if ((less(({ const Value t47211[] = {sd_24326, add(Value(1776.0), n3_24306), Value(double(i32(i_24336) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t47211, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t47212 = K_24305; ({ const Value t47213[] = {Value((X_24337 + D9_24327)), Value(24.0)}; invoke(t47212, NM(269), SITE(29934), t47213, uint32_t(2)); }); })) && less(z_24307, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t47214 = rail2_24334; ({ const Value t47215[] = {listed({x_24339, y_24340, ({ const Value t47216[] = {Value((X_24337 + D9_24327)), z_24307}; call(PX_24322, undefined, t47216, uint32_t(2)); }), f2813((X_24337 + D9_24327), PY_24323, K_24305, z_24307)})}; invoke(t47214, NM(5), SITE(29935), t47215, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_24333, SITE(29936)))) {
continue;
}
Value col_24335 = ({ const Value t47217[] = {({ const Value t47218[] = {z_24307, ({ const Value t47219 = L2_24317; ({ const Value t47220[] = {(truthy(pale2_24332) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t47219, NM(229), SITE(29937), t47220, uint32_t(1)); }); })}; call(tone3_24318, undefined, t47218, uint32_t(2)); }), get(L2_24317, NM(62), SITE(29938)), Value((0.1 + (0.4 * (1.0 - num(get(L2_24317, NM(223), SITE(29939)))))))}; call(mixc12_24316, undefined, t47217, uint32_t(3)); });
(void)({ const Value t47221 = c2_24314; invoke(t47221, NM(132), SITE(29940), nullptr, uint32_t(0)); });
for (Walk t47222(rail2_24334); t47222.next();) { const Value t47223 = listOf(t47222.now()); Value x_24341 = element(t47223, 0.0); Value y_24342 = element(t47223, 1.0); Value x2_24343 = element(t47223, 2.0); Value y2_24344 = element(t47223, 3.0);
for (Walk t47224((less(z_24307, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t47224.next();) { Value h4_24345 = t47224.now();
{
(void)({ const Value t47225 = c2_24314; ({ const Value t47226[] = {x_24341, Value((num(y_24342) - (num(h4_24345) * m3_24324)))}; invoke(t47225, NM(139), SITE(29941), t47226, uint32_t(2)); }); });
(void)({ const Value t47227 = c2_24314; ({ const Value t47228[] = {x2_24343, Value((num(y2_24344) - (num(h4_24345) * m3_24324)))}; invoke(t47227, NM(138), SITE(29942), t47228, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47230 = ({ const Value t47229[] = {col_24335, Value(0.95)}; call(css11_24315, undefined, t47229, uint32_t(2)); }); set(c2_24314, NM(131), t47230, SITE(29943)); t47230; });
(void)({ const double t47231 = Jmax(0.8, (0.15 * m3_24324)); set(c2_24314, NM(135), Value(t47231), SITE(29944)); t47231; });
(void)({ const Value t47232 = c2_24314; invoke(t47232, NM(136), SITE(29945), nullptr, uint32_t(0)); });
(void)({ const Value t47233 = c2_24314; invoke(t47233, NM(132), SITE(29946), nullptr, uint32_t(0)); });
for (Walk t47234(post2_24333); t47234.next();) { const Value t47235 = listOf(t47234.now()); Value x_24346 = element(t47235, 0.0); Value y_24347 = element(t47235, 1.0);
{
(void)({ const Value t47236 = c2_24314; ({ const Value t47237[] = {x_24346, y_24347}; invoke(t47236, NM(139), SITE(29947), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_24314; ({ const Value t47239[] = {x_24346, Value((num(y_24347) - (1.5 * m3_24324)))}; invoke(t47238, NM(138), SITE(29948), t47239, uint32_t(2)); }); });
}
}
(void)({ const double t47240 = Jmax(0.9, (0.14 * m3_24324)); set(c2_24314, NM(135), Value(t47240), SITE(29949)); t47240; });
(void)({ const Value t47241 = c2_24314; invoke(t47241, NM(136), SITE(29950), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78613
Value w2823(const Call& c) { (void)c;   const double a2_24455 = num(c.fn->held_()[0]); const double b_24456 = num(c.fn->held_()[1]);  Value __24457 = c[0]; Value e_24458 = c[1]; 
return listed({listed({Value((a2_24455 + ((num(e_24458) * (b_24456 - a2_24455)) / 14.0))), Value(3.3)}), listed({Value((a2_24455 + ((num(e_24458) * (b_24456 - a2_24455)) / 14.0))), Value(4.2)})});
}
// function 81536
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_24664 = c.fn->held_()[0]; const Value X_24662 = c.fn->held_()[1]; const Value back4_24667 = c.fn->held_()[2];  Value g_24685 = c[0]; 
double q2_24686 = (num(t_24664) - num(get(g_24685, NM(93), SITE(30386))));
return Value(((({ double t48221 = (num(get(g_24685, NM(33), SITE(30387))) * q2_24686); (t48221 - (((G.G5_2310 / 2.0) * q2_24686) * q2_24686)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t48222 = get(g_24685, NM(76), SITE(30388)); add(t48222, Value((num(get(g_24685, NM(0), SITE(30389))) * q2_24686))); })) - num(X_24662)))), back4_24667, 0)));
}
// floor6 83383
Value f2903(Value K_25070, Value Q_25071, Value z_25072, Value col_25073, double drop2_25074) { Globals& G = *now_; if (missing(drop2_25074)) drop2_25074 = 0.0; 
if (truthy(get(K_25070, NM(1557), SITE(31017)))) {
return undefined;
}
const Value t49062 = listOf(({ const Value t49061[] = {K_25070, z_25072, Value(4.0)}; call(G.span3_2414, undefined, t49061, uint32_t(3)); })); Value x02_25075 = element(t49062, 0.0); Value x12_25076 = element(t49062, 1.0); double a2_25077 = Jmax(num(x02_25075), (num(({ const Value t49063 = Q_25071; ({ const Value t49064[] = {z_25072}; invoke(t49063, NM(100), SITE(31018), t49064, uint32_t(1)); }); })) - 9.0)); double b_25078 = Jmin(num(x12_25076), num(add(({ const Value t49065 = Q_25071; ({ const Value t49066[] = {z_25072}; invoke(t49065, NM(169), SITE(31019), t49066, uint32_t(1)); }); }), Value(9.0))));
if ((b_25078 <= a2_25077)) {
return undefined;
}
const Value t49067 = K_25070; needObject(t49067); Value c2_25079 = get(t49067, NM(99), SITE(31020)); double G14_25080 = Jmax(6.0, (num(z_25072) * 0.06));
(void)({ const Value t49068 = c2_25079; invoke(t49068, NM(132), SITE(31021), nullptr, uint32_t(0)); });

(void)({ const Value t49069 = c2_25079; ({ const Value t49070[] = {({ const Value t49071 = K_25070; ({ const Value t49072[] = {Value(a2_25077), z_25072}; invoke(t49071, NM(260), SITE(31022), t49072, uint32_t(2)); }); }), f2904(a2_25077, K_25070, Q_25071, drop2_25074, z_25072)}; invoke(t49069, NM(139), SITE(31023), t49070, uint32_t(2)); }); });
{ double X_25084 = (std::ceil((a2_25077 / G14_25080)) * G14_25080);
for (; (X_25084 < b_25078); (void)(X_25084 = (X_25084 + G14_25080))) {
(void)({ const Value t49074 = c2_25079; ({ const Value t49075[] = {({ const Value t49076 = K_25070; ({ const Value t49077[] = {Value(X_25084), z_25072}; invoke(t49076, NM(260), SITE(31024), t49077, uint32_t(2)); }); }), f2904(X_25084, K_25070, Q_25071, drop2_25074, z_25072)}; invoke(t49074, NM(138), SITE(31025), t49075, uint32_t(2)); }); });
} }
(void)({ const Value t49078 = c2_25079; ({ const Value t49079[] = {({ const Value t49080 = K_25070; ({ const Value t49081[] = {Value(b_25078), z_25072}; invoke(t49080, NM(260), SITE(31026), t49081, uint32_t(2)); }); }), f2904(b_25078, K_25070, Q_25071, drop2_25074, z_25072)}; invoke(t49078, NM(138), SITE(31027), t49079, uint32_t(2)); }); });
double zb_25082 = Jmax(37.0, (num(z_25072) * 0.45));
(void)({ const Value t49082 = c2_25079; ({ const Value t49083[] = {({ Value t49088 = ({ const Value t49084 = K_25070; ({ const Value t49085[] = {Value(Jmin(b_25078, num(({ const Value t49086 = Q_25071; ({ const Value t49087[] = {Value(zb_25082)}; invoke(t49086, NM(169), SITE(31028), t49087, uint32_t(1)); }); })))), Value(zb_25082)}; invoke(t49084, NM(260), SITE(31029), t49085, uint32_t(2)); }); }); add(t49088, Value((less(Value(b_25078), x12_25076, 0) ? 0.0 : 60.0))); }), add(get(K_25070, NM(258), SITE(31030)), Value(2.0))}; invoke(t49082, NM(138), SITE(31031), t49083, uint32_t(2)); }); });
(void)({ const Value t49089 = c2_25079; ({ const Value t49090[] = {Value(({ Value t49095 = ({ const Value t49091 = K_25070; ({ const Value t49092[] = {Value(Jmax(a2_25077, num(({ const Value t49093 = Q_25071; ({ const Value t49094[] = {Value(zb_25082)}; invoke(t49093, NM(100), SITE(31032), t49094, uint32_t(1)); }); })))), Value(zb_25082)}; invoke(t49091, NM(260), SITE(31033), t49092, uint32_t(2)); }); }); (num(t49095) - (less(Value(a2_25077), x02_25075, 1) ? 0.0 : 60.0)); })), add(get(K_25070, NM(258), SITE(31034)), Value(2.0))}; invoke(t49089, NM(138), SITE(31035), t49090, uint32_t(2)); }); });
(void)({ const Value t49096 = c2_25079; invoke(t49096, NM(137), SITE(31036), nullptr, uint32_t(0)); });
(void)({ const Value t49099 = (equal(Value(kindOf(col_25073)), TX(86)) ? col_25073 : ({ const Value t49097 = K_25070; ({ const Value t49098[] = {col_25073}; invoke(t49097, NM(188), SITE(31037), t49098, uint32_t(1)); }); })); set(c2_25079, NM(49), t49099, SITE(31038)); t49099; });
(void)({ const Value t49100[] = {Value(function(w2905, "", 0, {c2_25079}, 2))}; call(G.plain_308, undefined, t49100, uint32_t(1)); });
return undefined;
}
// function 83805
Value w2942(const Call& c) { (void)c;   const Value q2_25375 = c.fn->held_()[0];  Value e_25380 = c[0]; 
return listed({listed({e_25380, Value((num(element(q2_25375, 2.0)) - 0.13))}), listed({e_25380, add(element(q2_25375, 2.0), Value(0.65))})});
}
// function 83882
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25332 = c.fn->held_()[0]; const double X_25408 = num(c.fn->held_()[1]); const double z_25410 = num(c.fn->held_()[2]); const double sd_25411 = num(c.fn->held_()[3]); const Value seen2_25330 = c.fn->held_()[4]; const Value K_25320 = c.fn->held_()[5]; const Value Q_25321 = c.fn->held_()[6];   
return f2937(TX(1984), Value(X_25408), Value(z_25410), Value(4.0), Value(1.0), Value(double(i32(sd_25411) & i32(7.0))), G.PLANTER_2439, seen2_25330, K_25320, Q_25321);
}
// r 83934
Value f2967(double n4_25451, Value Q_25437, Value key7_25442, Box* i_25446) { Globals& G = *now_; 
return ({ const Value t49963[] = {add(get(Q_25437, NM(72), SITE(31585)), key7_25442), Value((7380.0 + n4_25451)), i_25446->v}; call(G.hash_29, undefined, t49963, uint32_t(3)); });
}
// paint 84942
Value w3080(const Call& c) { (void)c;     Value q2_26161 = c[0]; 
return q2_26161;
}
// function 85995
Value w3139(const Call& c) { (void)c;     Value v_26703 = c[0]; 
return Value((num(v_26703) * 0.7));
}
// function 87718
Value w3207(const Call& c) { (void)c;   const Value c2_27196 = c.fn->held_()[0];  Value p_27206 = c[0]; Value e_27207 = c[1]; 
return ({ const Value t53988 = c2_27196; const Value t53989 = element(t53988, (truthy(e_27207) ? TX(87) : TX(88))); ({ const Value t53990[] = {element(p_27206, 0.0), element(p_27206, 1.0)}; call(t53989, t53988, t53990, uint32_t(2)); }); });
}
// tea 88935
Value f3239(Value K_27421, Value n3_27422, Value z_27423, Value i0_27424, Value N8_27425, Value x02_27426, Value dx_27427, Value SP_27428, Value Y_27429) { Globals& G = *now_; 
const Value t54440 = K_27421; needObject(t54440); Value c2_27430 = get(t54440, NM(99), SITE(34337)); Value L2_27431 = get(t54440, NM(190), SITE(34338)); Value css11_27432 = get(t54440, NM(188), SITE(34339)); Value mixc12_27433 = get(t54440, NM(189), SITE(34340)); Value world_27434 = get(t54440, NM(90), SITE(34341)); Value land_27435 = get(t54440, NM(62), SITE(34342)); Value PY_27436 = get(t54440, NM(261), SITE(34343)); Value tone3_27437 = get(t54440, NM(248), SITE(34344)); Value z2_27438 = ({ Value t54441 = G.ROWS5_2625; element(t54441, add(n3_27422, Value(1.0))); }); Value sd_27439 = get(world_27434, NM(72), SITE(34345)); double dx2_27440 = ({ double t54442 = (num(get(K_27421, NM(1436), SITE(34346))) * num(z2_27438)); (t54442 / num(get(K_27421, NM(154), SITE(34347)))); }); Value flush2_27441 = ({ const Value t54443[] = {({ const Value t54444[] = {K_27421}; call(G.dayOf2_2627, undefined, t54444, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2631, undefined, t54443, uint32_t(5)); }); Value H22_27442 = Value(array()); Value ok2_27443 = Value(array());
bool any2_27444 = false;
{ double i_27451 = 0.0;
for (; less(Value(i_27451), N8_27425, 0); (i_27451 = (i_27451 + 1.0))) {
{
double X_27452 = (num(add(i0_27424, Value(i_27451))) * num(dx_27427)); Value x_27453 = add(x02_27426, Value((i_27451 * num(SP_27428)))); Value X2_27454 = ({ Value t54450 = get(K_27421, NM(81), SITE(34348)); add(t54450, Value(({ double t54449 = ({ double t54448 = (num(x_27453) - num(({ const Value t54446 = K_27421; ({ const Value t54447[] = {get(K_27421, NM(81), SITE(34349)), z2_27438}; invoke(t54446, NM(260), SITE(34350), t54447, uint32_t(2)); }); }))); (t54448 * num(add(z2_27438, get(K_27421, NM(249), SITE(34351))))); }); (t54449 / num(get(K_27421, NM(154), SITE(34352)))); }))); });
(void)({ double t54457 = i_27451; ({ const Value t54456 = ({ const Value t54451[] = {({ Value t54455 = get(({ Value t54452 = get(land_27435, NM(573), SITE(34353)); element(t54452, add(n3_27422, Value(1.0))); }), NM(155), SITE(34354)); element(t54455, ({ const Value t54453 = land_27435; ({ const Value t54454[] = {add(n3_27422, Value(1.0)), get(K_27421, NM(154), SITE(34355)), Value(Jround((num(X2_27454) / dx2_27440)))}; invoke(t54453, NM(1345), SITE(34356), t54454, uint32_t(3)); }); })); }), z2_27438}; call(PY_27436, undefined, t54451, uint32_t(2)); }); put(H22_27442, Value(t54457), t54456); t54456; }); });
Value a2_27455 = ({ const Value t54458 = world_27434; ({ const Value t54459[] = {Value(X_27452), Value(function(w3240, "", 1, {}, 2))}; invoke(t54458, NM(266), SITE(34357), t54459, uint32_t(2)); }); });
(void)({ double t54465 = i_27451; ({ const Value t54464 = ((less(a2_27455, Value(0.5), 1) && ({ Value t54463 = element(H22_27442, i_27451); less(t54463, add(element(Y_27429, i_27451), Value(2.5)), 1); })) ? ({ const Value t54460[] = {({ Value t54462 = ({ const Value t54461[] = {sd_27439, add(Value(3500.0), n3_27422), Value((X_27452 / (90.0 + (num(z_27423) * 0.5))))}; call(G.noise_30, undefined, t54461, uint32_t(3)); }); add(t54462, Value((num(a2_27455) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t54460, uint32_t(3)); }) : Value(0.0)); put(ok2_27443, Value(t54465), t54464); t54464; }); });
if (less(element(ok2_27443, i_27451), Value(0.0), 1)) {
(void)(any2_27444 = true);
}
}
} }
if (!any2_27444) {
return undefined;
}
Value col_27446 = ({ const Value t54466[] = {z_27423, ({ const Value t54467 = K_27421; ({ const Value t54468[] = {({ const Value t54469 = L2_27431; ({ const Value t54470[] = {({ const Value t54471[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_27441)))}; call(G.rgb4_2634, undefined, t54471, uint32_t(3)); })}; invoke(t54469, NM(229), SITE(34358), t54470, uint32_t(1)); }); }), Value(1.0)}; invoke(t54467, NM(245), SITE(34359), t54468, uint32_t(2)); }); })}; call(tone3_27437, undefined, t54466, uint32_t(2)); }); Value dk_27447 = ({ const Value t54472[] = {({ const Value t54473[] = {({ const Value t54474[] = {z_27423, ({ const Value t54475 = L2_27431; ({ const Value t54476[] = {listed({Value(44.0), Value(66.0), Value(38.0)})}; invoke(t54475, NM(229), SITE(34360), t54476, uint32_t(1)); }); })}; call(tone3_27437, undefined, t54474, uint32_t(2)); }), get(L2_27431, NM(62), SITE(34361)), Value(0.2)}; call(mixc12_27433, undefined, t54473, uint32_t(3)); })}; call(css11_27432, undefined, t54472, uint32_t(1)); }); Value top2_27448 = ({ const Value t54477[] = {({ const Value t54478[] = {col_27446, ({ const Value t54479 = L2_27431; ({ const Value t54480[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t54479, NM(180), SITE(34362), t54480, uint32_t(1)); }); }), Value((0.28 * num(get(L2_27431, NM(223), SITE(34363)))))}; call(mixc12_27433, undefined, t54478, uint32_t(3)); })}; call(css11_27432, undefined, t54477, uint32_t(1)); });
(void)f3241(Value(function(w3242, "", 1, {c2_27430, x02_27426, SP_27428, Y_27429, H22_27442, css11_27432, col_27446}, 2)), N8_27425, ok2_27443);
Value G14_27449 = ({ const Value t54481[] = {Value(Jround((({ double t54482 = (less(z2_27438, Value(60.0), 0) ? 9.0 : 7.0); (t54482 * ((num(z_27423) / num(z2_27438)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t54481, uint32_t(3)); });
for (Walk t54483(listed({listed({Value(0.0), dk_27447, Value(1.0)}), listed({Value((-0.32)), top2_27448, Value(0.55)})})); t54483.next();) { const Value t54484 = listOf(t54483.now()); Value o_27465 = element(t54484, 0.0); Value st4_27466 = element(t54484, 1.0); Value w_27467 = element(t54484, 2.0);
{
(void)({ const Value t54485 = c2_27430; invoke(t54485, NM(132), SITE(34364), nullptr, uint32_t(0)); });
(void)f3241(Value(function(w3245, "", 1, {G14_27449, o_27465, Y_27429, H22_27442, c2_27430, x02_27426, SP_27428, sd_27439, n3_27422, i0_27424, dx_27427, z_27423}, 2)), N8_27425, ok2_27443);
(void)({ const Value t54486 = st4_27466; set(c2_27430, NM(131), t54486, SITE(34365)); t54486; });
(void)({ const double t54487 = (truthy(o_27465) ? 0.5 : 0.75); set(c2_27430, NM(151), Value(t54487), SITE(34366)); t54487; });
(void)({ const double t54491 = (num(({ const Value t54488[] = {Value((({ double t54490 = ({ double t54489 = (truthy(o_27465) ? 0.34 : 0.5); (t54489 * num(get(K_27421, NM(154), SITE(34367)))); }); (t54490 / num(add(z2_27438, get(K_27421, NM(249), SITE(34368))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t54488, uint32_t(3)); })) * num(w_27467)); set(c2_27430, NM(135), Value(t54491), SITE(34369)); t54491; });
(void)({ const Value t54492 = c2_27430; invoke(t54492, NM(136), SITE(34370), nullptr, uint32_t(0)); });
(void)({ const double t54493 = 1.0; set(c2_27430, NM(151), Value(t54493), SITE(34371)); t54493; });
}
}
if (less(z_27423, Value(480.0), 2)) {
{
double m3_27475 = ({ Value t54494 = get(K_27421, NM(154), SITE(34372)); (num(t54494) / num(add(z_27423, get(K_27421, NM(249), SITE(34373))))); }); double Q_27476 = 46.0;
{ double j_27477 = std::floor(((num(i0_27424) * num(dx_27427)) / Q_27476));
for (; ({ double t54496 = j_27477; (t54496 <= (((num(add(i0_27424, N8_27425)) * num(dx_27427)) / Q_27476) + 1.0)); }); (j_27477 = (j_27477 + 1.0))) {
{
double X_27478 = (({ double t54498 = j_27477; (t54498 + (0.6 * num(({ const Value t54497[] = {sd_27439, add(Value(3520.0), n3_27422), Value(j_27477)}; call(G.hash_29, undefined, t54497, uint32_t(3)); })))); }) * Q_27476); double i_27479 = (Jround((X_27478 / num(dx_27427))) - num(i0_27424));
if ((((i_27479 < 1.0) || (i_27479 >= (num(N8_27425) - 1.0))) || less(element(ok2_27443, i_27479), Value(0.5), 0))) {
continue;
}
Value P14_27480 = ({ const Value t54499[] = {K_27421, add(x02_27426, Value((i_27479 * num(SP_27428)))), add(element(Y_27429, i_27479), Value(2.0)), Value(m3_27475), ({ const Value t54500[] = {get(K_27421, NM(195), SITE(34374)), Value(0.5)}; call(css11_27432, undefined, t54500, uint32_t(2)); })}; call(G.pen5_2630, undefined, t54499, uint32_t(5)); }); Value q2_27481 = ({ const Value t54501[] = {({ const Value t54502[] = {z_27423, ({ const Value t54503 = L2_27431; ({ const Value t54504[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t54503, NM(229), SITE(34375), t54504, uint32_t(1)); }); })}; call(tone3_27437, undefined, t54502, uint32_t(2)); })}; call(css11_27432, undefined, t54501, uint32_t(1)); }); Value a2_27482 = ({ const Value t54505 = K_27421; ({ const Value t54506[] = {add(add(add(TX(1842), Value(j_27477)), TX(102)), n3_27422), Value((1.4 * (less(get(get(K_27421, NM(91), SITE(34376)), NM(70), SITE(34377)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t54505, NM(335), SITE(34378), t54506, uint32_t(2)); }); });
(void)({ const Value t54507 = P14_27480; ({ const Value t54508[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_27481, Value(Jmax(1.0, (0.16 * m3_27475)))}; invoke(t54507, NM(205), SITE(34379), t54508, uint32_t(3)); }); });
if ((m3_27475 > 1.2)) {
(void)({ const Value t54509 = P14_27480; ({ const Value t54510[] = {({ const Value t54511 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54512[] = {Value(function(w3246, "", 1, {a2_27482}, 2))}; invoke(t54511, NM(41), SITE(34380), t54512, uint32_t(1)); }); }), q2_27481, Value(Jmax(0.8, (0.1 * m3_27475)))}; invoke(t54509, NM(205), SITE(34381), t54510, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// seen2 89317
Value f3273(double a2_27683, double b_27684, Value K_27667, double L0_27673, double nb_27674, Value hide_27675) { Globals& G = *now_; 
if (truthy(get(K_27667, NM(1494), SITE(34672)))) {
return Value(100000.0);
}
Value t_27685 = Value((-100000.0));
{ Value q2_27686 = ({ const Value t54957[] = {Value(std::floor(((a2_27683 - L0_27673) / G.BIN2_2712))), Value(0.0), Value((nb_27674 - 1.0))}; call(G.clamp_25, undefined, t54957, uint32_t(3)); });
for (; ({ Value t54959 = q2_27686; less(t54959, ({ const Value t54958[] = {Value(std::floor(((b_27684 - L0_27673) / G.BIN2_2712))), Value(0.0), Value((nb_27674 - 1.0))}; call(G.clamp_25, undefined, t54958, uint32_t(3)); }), 2); }); (q2_27686 = Value((num(q2_27686) + 1.0)))) {
if (({ Value t54960 = element(hide_27675, q2_27686); less(t54960, t_27685, 1); })) {
(void)(t_27685 = element(hide_27675, q2_27686));
}
} }
return t_27685;
}
// function 89579
Value w3295(const Call& c) { (void)c;   const Value a2_27891 = c.fn->held_()[0]; const double h4_27893 = num(c.fn->held_()[1]);  Value __27917 = c[0]; Value e_27918 = c[1]; Value l_27919 = c[2]; 
return listed({({ Value t55571 = add(a2_27891, Value(0.2)); add(t55571, Value((num(e_27918) * 0.7))); }), Value((h4_27893 - 1.08))});
}
// function 89733
Value w3316(const Call& c) { (void)c;     Value v_28055 = c[0]; 
return Value((num(v_28055) * 0.68));
}
// function 90228
Value w3366(const Call& c) { (void)c;   const Value X_28402 = c.fn->held_()[0];  Value e_28404 = c[0]; 
return Value(((equal(get(e_28404, NM(9), SITE(35535)), TX(17)) || equal(get(e_28404, NM(9), SITE(35536)), TX(18))) ? (std::fabs((num(X_28402) - num(get(e_28404, NM(81), SITE(35529))))) < 90.0) : (((!equal(get(e_28404, NM(9), SITE(35530)), TX(159)) && !equal(get(e_28404, NM(9), SITE(35531)), TX(97))) && less(X_28402, Value((num(get(e_28404, NM(81), SITE(35532))) - 4.0)), 1)) && less(X_28402, add(({ const Value t56817 = get(e_28404, NM(82), SITE(35533)); !t56817.none() ? t56817 : get(e_28404, NM(81), SITE(35534)); }), Value(4.0)), 0))));
}
// skip 90338
Value w3377(const Call& c) { (void)c;     Value X_28481 = c[0]; Value q2_28482 = c[1]; 
return Value((std::fabs((num(X_28481) - num(get(q2_28482, NM(523), SITE(35640))))) < 40.0));
}
// function 90374
Value w3384(const Call& c) { (void)c;     Value q2_28505 = c[0]; 
return Value((num(({ const Value t57023 = ({ const Value t57022 = get(q2_28505, NM(1531), SITE(35694)); truthy(t57022) ? t57022 : get(q2_28505, NM(1601), SITE(35695)); }); truthy(t57023) ? t57023 : Value(0.0); })) * 0.7));
}
// leaf4 95329
Value f3513(Value q2_29549) { 
return ({ const Value t59776 = ({ const Value t59773 = ({ const Value t59771 = q2_29549; !truthy(t59771) ? t59771 : Value(({ Value t59770 = element(q2_29549, 1.0); less(t59770, Value((num(element(q2_29549, 0.0)) * 1.12)), 1); })); }); !truthy(t59773) ? t59773 : Value(({ Value t59772 = element(q2_29549, 1.0); less(t59772, Value((num(element(q2_29549, 2.0)) * 1.3)), 1); })); }); !truthy(t59776) ? t59776 : Value(less(({ Value t59775 = ({ Value t59774 = element(q2_29549, 0.0); add(t59774, element(q2_29549, 1.0)); }); add(t59775, element(q2_29549, 2.0)); }), Value(330.0), 0)); });
}
// body 98751
Value w3706(const Call& c) { (void)c;   const Value lots_30677 = c.fn->held_()[0]; const Value out7_30645 = c.fn->held_()[1]; const Value ex_30674 = c.fn->held_()[2]; const Value eb_30675 = c.fn->held_()[3]; const Value H5_30653 = c.fn->held_()[4]; const Value swim2_30648 = c.fn->held_()[5]; const Value i_30644 = c.fn->held_()[6]; const double lat2_30666 = num(c.fn->held_()[7]); const Value sc_30643 = c.fn->held_()[8]; const Value sg_30651 = c.fn->held_()[9]; const double cs2_30660 = num(c.fn->held_()[10]); const double sn_30661 = num(c.fn->held_()[11]); const Value X_30668 = c.fn->held_()[12]; const Value Z5_30669 = c.fn->held_()[13];  Value s2_30717 = c[0]; 
Value e_30718 = ({ const Value t61935 = ({ const Value t61933 = lots_30677; ({ const Value t61934[] = {get(s2_30717, NM(1654), SITE(38755))}; invoke(t61933, NM(147), SITE(38756), t61934, uint32_t(1)); }); }); truthy(t61935) ? t61935 : listed({Value(0.0), Value(0.0), f3703(Value(0.0), Value(0.0), swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661)}); }); double y02_30719 = ({ Value t61936 = element(e_30718, 2.0); (num(t61936) - num(get(out7_30645, NM(33), SITE(38757)))); });
return made(SHAPE(561), {Value(function(w3707, "at", 3, {Value(y02_30719), X_30668, ex_30674, eb_30675, Z5_30669}, 2)), ex_30674, eb_30675, get(H5_30653, NM(308), SITE(38758)), Value((truthy(({ const bool t61941 = !equal(swim2_30648, ({ 0.0; undefined; })); t61941 ? Value(t61941) : get(H5_30653, NM(465), SITE(38763)); })) ? 0.0 : (truthy(({ const Value t61940 = ({ const Value t61939 = get(s2_30717, NM(1108), SITE(38760)); truthy(t61939) ? t61939 : Value(equal(get(s2_30717, NM(1640), SITE(38761)), TX(2240))); }); truthy(t61940) ? t61940 : Value(equal(get(s2_30717, NM(1640), SITE(38762)), TX(1968))); })) ? 0.0 : ({ double t61938 = (({ Value t61937 = element(e_30718, 2.0); (num(t61937) - num(element(e_30718, 0.0))); }) + 0.35); (t61938 + Jmax(0.0, num(get(s2_30717, NM(598), SITE(38759))))); }))))});
}
// w 98851
Value f3730(Value x_30859, Value P14_30831, Value mid6_30847, Value b_30846, Box* x02_30842, Box* x12_30844, Value g_30850) { 
if (truthy(({ const Value t62070 = get(P14_30831, NM(794), SITE(38889)); !truthy(t62070) ? t62070 : Value(equal(mid6_30847, null)); }))) {
return ({ const Value t62071 = P14_30831; ({ const Value t62072[] = {x_30859, b_30846}; invoke(t62071, NM(794), SITE(38890), t62072, uint32_t(2)); }); });
}
Value m3_30860 = ({ const Value t62074 = mid6_30847; !t62074.none() ? t62074 : Value((num(({ Value t62073 = x02_30842->v; add(t62073, x12_30844->v); })) / 2.0)); });
return listed({({ Value t62076 = element(g_30850, 0.0); add(t62076, Value(({ Value t62075 = element(get(P14_30831, NM(1648), SITE(38891)), 0.0); (num(t62075) * (num(x_30859) - num(m3_30860))); }))); }), ({ Value t62078 = element(g_30850, 2.0); add(t62078, Value(({ Value t62077 = element(get(P14_30831, NM(1648), SITE(38892)), 1.0); (num(t62077) * (num(x_30859) - num(m3_30860))); }))); })});
}
// split3 101784
Value f3820(Value poly2_31442, Value f3_31443) { 
Value v_31444 = ({ const Value t63055 = poly2_31442; ({ const Value t63056[] = {Value(function(w3821, "", 1, {f3_31443}, 2))}; invoke(t63055, NM(41), SITE(39422), t63056, uint32_t(1)); }); });
if (truthy(({ const Value t63057 = v_31444; ({ const Value t63058[] = {Value(function(w3822, "", 1, {}, 2))}; invoke(t63057, NM(268), SITE(39423), t63058, uint32_t(1)); }); }))) {
return listed({null, poly2_31442});
}
if (truthy(({ const Value t63059 = v_31444; ({ const Value t63060[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t63059, NM(268), SITE(39424), t63060, uint32_t(1)); }); }))) {
return listed({poly2_31442, null});
}
Value a2_31445 = Value(array()); Value b_31446 = Value(array());
(void)({ const Value t63061 = poly2_31442; ({ const Value t63062[] = {Value(function(w3824, "", 2, {poly2_31442, v_31444, a2_31445, b_31446}, 2))}; invoke(t63061, NM(12), SITE(39425), t63062, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_31445, SITE(39426)), Value(2.0), 1) ? a2_31445 : null), (less(lengthOf(b_31446, SITE(39427)), Value(2.0), 1) ? b_31446 : null)});
}
// function 101794
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31452 = c.fn->held_()[0]; const double k_31455 = num(c.fn->held_()[1]);  Value e_31457 = c[0]; Value j_31458 = c[1]; 
return ({ const Value t63078[] = {e_31457, element(get(r_31452, NM(571), SITE(39439)), j_31458), Value(k_31455)}; call(G.mix_26, undefined, t63078, uint32_t(3)); });
}
// function 102361
Value w3935(const Call& c) { (void)c;   const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value p_32101 = c[0]; 
return ({ Value t64372 = element(p_32101, 0.0); f3916(t64372, element(p_32101, 1.0), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// worth 140151
double f4395(Value car3_34342) { Globals& G = *now_; 
Value c2_34343 = ({ Value t68959 = G.CARS3_4161; element(t68959, get(car3_34342, NM(78), SITE(43111))); }); Value b_34344 = ({ const Value t68960[] = {get(car3_34342, NM(78), SITE(43112))}; call(G.baseOf2_4224, undefined, t68960, uint32_t(1)); });
Value v_34345 = ({ Value t68964 = get(c2_34343, NM(1874), SITE(43113)); add(t68964, Value(({ double t68963 = ({ Value t68961 = get(c2_34343, NM(1878), SITE(43114)); (num(t68961) - num(get(c2_34343, NM(1874), SITE(43115)))); }); (t68963 * num(({ const Value t68962[] = {Value(((num(get(car3_34342, NM(31), SITE(43116))) - 40.0) / 55.0))}; call(G.clamp28_4146, undefined, t68962, uint32_t(1)); }))); }))); });
if (truthy(get(car3_34342, NM(1822), SITE(43117)))) {
(void)(v_34345 = Value(({ Value t68968 = v_34345; (num(t68968) * ({ Value t68967 = ({ const Value t68965[] = {get(car3_34342, NM(78), SITE(43118)), get(car3_34342, NM(1822), SITE(43119))}; call(G.odoCurve_4226, undefined, t68965, uint32_t(2)); }); (num(t68967) / num(({ const Value t68966[] = {get(car3_34342, NM(78), SITE(43120)), get(car3_34342, NM(1205), SITE(43121))}; call(G.odoCurve_4226, undefined, t68966, uint32_t(2)); }))); })); })));
}
(void)(v_34345 = ({ Value t68976 = v_34345; add(t68976, Value(({ double t68975 = ({ double t68973 = ({ double t68971 = (({ double t68969 = ((num(get(car3_34342, NM(1780), SITE(43122))) - 72.0) / 100.0); (t68969 * num(get(c2_34343, NM(1805), SITE(43123)))); }) * 0.5); (t68971 + (({ double t68970 = ((num(get(car3_34342, NM(1800), SITE(43124))) - 72.0) / 100.0); (t68970 * num(get(c2_34343, NM(204), SITE(43125)))); }) * 0.5)); }); (t68973 + (({ double t68972 = ((num(get(car3_34342, NM(1808), SITE(43126))) - 60.0) / 100.0); (t68972 * num(get(c2_34343, NM(1879), SITE(43127)))); }) * 0.5)); }); (t68975 + (truthy(get(c2_34343, NM(1807), SITE(43130))) ? (({ double t68974 = ((num(get(car3_34342, NM(1810), SITE(43128))) - 60.0) / 100.0); (t68974 * num(get(c2_34343, NM(1807), SITE(43129)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_34342, NM(753), SITE(43131)))) {
(void)(v_34345 = ({ Value t68982 = v_34345; add(t68982, Value((num(({ const Value t68981 = ({ Value t68978; t68978 = ({ const Value t68980 = ({ const Value t68979[] = {get(car3_34342, NM(753), SITE(43132))}; call(G.hornAt_4256, undefined, t68979, uint32_t(1)); }); if (t68980.none()) goto L68977; get(t68980, NM(452), SITE(43133)); }); L68977: t68978; }); truthy(t68981) ? t68981 : Value(0.0); })) * 0.3))); }));
}
for (Walk t68983(get(car3_34342, NM(1801), SITE(43134))); t68983.next();) { Value x_34346 = t68983.now();
(void)(v_34345 = Value(({ Value t68985 = v_34345; (num(t68985) - (num(({ const Value t68984[] = {x_34346, b_34344}; call(G.faultCost_4181, undefined, t68984, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_34342, NM(31), SITE(43135)), Value(40.0), 0)) {
(void)(v_34345 = Value(({ Value t68987 = v_34345; (num(t68987) - (({ double t68986 = ((40.0 - num(get(car3_34342, NM(31), SITE(43136)))) / 40.0); (t68986 * num(get(c2_34343, NM(1874), SITE(43137)))); }) * 0.7)); })));
}
(void)(v_34345 = Value(({ double t68988 = (num(get(c2_34343, NM(1874), SITE(43138))) * 0.15); Jmax(t68988, num(v_34345)); })));
return ({ Value t68992 = ({ Value t68991 = ({ Value t68989 = v_34345; add(t68989, Value((truthy(get(get(car3_34342, NM(506), SITE(43139)), NM(1918), SITE(43140))) ? 200.0 : 0.0))); }); add(t68991, Value((truthy(({ const Value t68990 = get(get(car3_34342, NM(1915), SITE(43141)), NM(1917), SITE(43142)); !truthy(t68990) ? t68990 : Value(!equal(get(c2_34343, NM(9), SITE(43143)), TX(2798))); })) ? 800.0 : 0.0))); }); (num(t68992) - (truthy(get(car3_34342, NM(1866), SITE(43144))) ? (0.55 * num(v_34345)) : 0.0)); });
}
Value w4395(const Call& c) { (void)c;  return Value(f4395(c[0])); }
// function 140579
Value w4453(const Call& c) { Globals& G = *now_; (void)c;     Value k_34547 = c[0]; 
return ({ Value t69656; t69656 = ({ const Value t69657 = element(G.LAND_4274, k_34547); if (t69657.none()) goto L69655; get(t69657, NM(1420), SITE(43701)); }); L69655: t69656; });
}
// function 142251
Value w4533(const Call& c) { (void)c;   const Value car3_34866 = c.fn->held_()[0];  Value x_34878 = c[0]; 
return Value(!equal(x_34878, car3_34866));
}
// car3 142549
Value f4570(Value c2_34979) { Globals& G = *now_; 
if ((!truthy(c2_34979) || !truthy(({ Value t71460 = G.CARS3_4161; element(t71460, get(c2_34979, NM(78), SITE(45552))); })))) {
return undefined;
}
Value w_34980 = ({ const Value t71461[] = {Value((1.0 - (num(({ Value t71463 = ({ Value t71462 = get(c2_34979, NM(1780), SITE(45553)); add(t71462, get(c2_34979, NM(1800), SITE(45554))); }); add(t71463, get(c2_34979, NM(31), SITE(45555))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp28_4146, undefined, t71461, uint32_t(3)); });
(void)({ const Value t71465 = c2_34979; Value t71464 = get(t71465, NM(1822), SITE(45556)); if (t71464.none()) { t71464 = Value((Jround((({ double t71470 = ({ Value t71468 = ({ const Value t71467 = ({ Value t71466 = G.ODO_4225; element(t71466, get(c2_34979, NM(78), SITE(45558))); }); truthy(t71467) ? t71467 : Value(0.0); }); (num(t71468) * (0.65 + (0.7 * num(w_34980)))); }); (t71470 * (0.9 + (0.02 * ({ const double t71469 = Jmod((num(get(c2_34979, NM(1), SITE(45559))) * 7.0), 10.0); truthy(t71469) ? t71469 : 0.0; })))); }) / 100.0)) * 100.0)); set(t71465, NM(1822), t71464, SITE(45557)); } t71464; });
(void)({ const Value t71472 = c2_34979; Value t71471 = get(t71472, NM(1205), SITE(45560)); if (t71471.none()) { t71471 = get(c2_34979, NM(1822), SITE(45562)); set(t71472, NM(1205), t71471, SITE(45561)); } t71471; });
(void)({ const Value t71474 = c2_34979; Value t71473 = get(t71474, NM(1863), SITE(45563)); if (t71473.none()) { t71473 = Value(Jround(Jmin(45.0, (num(({ const Value t71475 = get(c2_34979, NM(1423), SITE(45565)); truthy(t71475) ? t71475 : Value(0.0); })) * 0.5)))); set(t71474, NM(1863), t71473, SITE(45564)); } t71473; });
return undefined;
}
Value w4570(const Call& c) { (void)c;  return Value(f4570(c[0])); }
// function 143325
Value w4618(const Call& c) { (void)c;   const Value d_35130 = c.fn->held_()[0];  Value q2_35139 = c[0]; 
return Value((num(q2_35139) * (0.2 + (0.8 * num(d_35130)))));
}
// function 143524
Value w4645(const Call& c) { (void)c;   const Value p2_35258 = c.fn->held_()[0]; const Value s2_35211 = c.fn->held_()[1];  const Value t72175 = listOf(c[0]); Value a2_35259 = element(t72175, 0.0); Value b_35260 = element(t72175, 1.0); Value u_35261 = element(t72175, 2.0); Value v_35262 = element(t72175, 3.0); Value r_35263 = element(t72175, 4.0); Value n3_35264 = c[1]; 
return ({ const Value t72176 = p2_35258; ({ const Value t72177[] = {a2_35259, b_35260, Value(function(w4646, "", 1, {u_35261, v_35262, n3_35264, s2_35211}, 2)), r_35263}; invoke(t72176, NM(404), SITE(46066), t72177, uint32_t(4)); }); });
}
// function 143613
Value w4678(const Call& c) { (void)c;     Value p2_35321 = c[0]; 
(void)({ const Value t72326 = p2_35321; ({ const Value t72327[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3534), Value(0.02)}; invoke(t72326, NM(80), SITE(46143), t72327, uint32_t(6)); }); });
(void)({ const Value t72328 = p2_35321; ({ const Value t72329[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3534)}; invoke(t72328, NM(571), SITE(46144), t72329, uint32_t(2)); }); });
(void)({ const Value t72330 = p2_35321; ({ const Value t72331[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3534), Value(0.026)}; invoke(t72330, NM(80), SITE(46145), t72331, uint32_t(6)); }); });
return undefined;
}
// at11 144499
Value f4738(Value t_35571, double T1_35569, Value y02_35564, double y12_35565, bool swap3_35560, Value X_35563, double end_35566, Value c2_35554, double mx_35567, Value up6_35562, Value i1_35558, Value i2_35559) { Globals& G = *now_; 
bool old2_35572 = less(t_35571, Value(T1_35569), 0); Value y_35573 = (old2_35572 ? ({ const Value t72796[] = {y02_35564, Value(y12_35565), ({ const Value t72797[] = {t_35571, Value(0.9), Value(2.1)}; call(G.S16_4429, undefined, t72797, uint32_t(3)); })}; call(G.mix21_4426, undefined, t72796, uint32_t(3)); }) : ({ const Value t72798[] = {Value(y12_35565), y02_35564, Value((num(({ Value t72803 = ({ Value t72801 = ({ const Value t72799[] = {t_35571, Value(5.14), Value(5.5)}; call(G.S16_4429, undefined, t72799, uint32_t(3)); }); add(t72801, ({ const Value t72800[] = {t_35571, Value(5.6), Value(5.96)}; call(G.S16_4429, undefined, t72800, uint32_t(3)); })); }); add(t72803, ({ const Value t72802[] = {t_35571, Value(6.06), Value(6.42)}; call(G.S16_4429, undefined, t72802, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4426, undefined, t72798, uint32_t(3)); })); Value u_35574 = (old2_35572 ? ({ const Value t72804[] = {t_35571, Value(2.3), Value((swap3_35560 ? 3.6 : 4.5))}; call(G.S16_4429, undefined, t72804, uint32_t(3)); }) : Value((1.0 - num(({ const Value t72805[] = {t_35571, Value(3.8), Value(5.0)}; call(G.S16_4429, undefined, t72805, uint32_t(3)); }))))); Value x_35575 = ({ const Value t72806[] = {X_35563, Value(end_35566), u_35574}; call(G.mix21_4426, undefined, t72806, uint32_t(3)); }); bool bolts2_35576 = (old2_35572 ? less(t_35571, Value(0.85), 0) : less(t_35571, Value(6.7), 1)); Value m3_35577 = (bolts2_35576 ? ({ const Value t72807[] = {t_35571, get(c2_35554, NM(877), SITE(46478)), Value(((num(X_35563) - 0.1) + 0.72)), Value(1.0), made(SHAPE(92), {TX(3645)})}; call(G.lies2_4436, undefined, t72807, uint32_t(5)); }) : made(SHAPE(767), {get(c2_35554, NM(877), SITE(46479)), Value((mx_35567 - 0.02)), Value(1.0), t_35571, TX(3647)}));
if (bolts2_35576) {
(void)({ const Value t72808[] = {m3_35577, add(X_35563, Value(0.1)), Value(({ double t72810 = Jmin(num(add(y02_35564, Value(0.03))), 0.69); (t72810 + (0.03 * num(({ const Value t72809[] = {(old2_35572 ? t_35571 : Value(Jmin(num(t_35571), 7.9))), Value((old2_35572 ? 0.02 : 6.72))}; call(G.swing2_4417, undefined, t72809, uint32_t(2)); })))); }))}; call(G.reach4_4432, undefined, t72808, uint32_t(3)); });
} else {
(void)({ double t72811 = Jmin((num(x_35575) - 0.5), (mx_35567 + 0.62)); f4710(m3_35577, Value(t72811), Value(0.36), made(SHAPE(768), {Value(1.0)})); });
}
double j_35578 = ((bolts2_35576 || (!old2_35572 && less(y_35573, Value((num(y02_35564) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t72812 = object(5); t72812->put(NM(898), made(SHAPE(235), {up6_35562})); t72812->put(NM(2050), listed({m3_35577})); t72812->put(NM(423), (bolts2_35576 ? listed({({ const Value t72813[] = {add(X_35563, Value(0.62)), Value(1.0)}; call(G.board7_4433, undefined, t72813, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_35574, Value(0.02), 1) ? TX(645) : TX(477))); t72812->put(k_, listed({Value(function(w4739, "", 1, {x_35575, y_35573, Value(old2_35572), i1_35558, i2_35559}, 2))})); } t72812->put(NM(2060), Value(j_35578)); Value{t72812}; });
}
Value w4738(const Call& c) { (void)c; const double T1_35569 = num(c.fn->held_()[0]); const Value y02_35564 = c.fn->held_()[1]; const double y12_35565 = num(c.fn->held_()[2]); const bool swap3_35560 = truthy(c.fn->held_()[3]); const Value X_35563 = c.fn->held_()[4]; const double end_35566 = num(c.fn->held_()[5]); const Value c2_35554 = c.fn->held_()[6]; const double mx_35567 = num(c.fn->held_()[7]); const Value up6_35562 = c.fn->held_()[8]; const Value i1_35558 = c.fn->held_()[9]; const Value i2_35559 = c.fn->held_()[10]; return Value(f4738(c[0], T1_35569, y02_35564, y12_35565, swap3_35560, X_35563, end_35566, c2_35554, mx_35567, up6_35562, i1_35558, i2_35559)); }
// function 145330
Value w4808(const Call& c) { (void)c;   const Value t_35774 = c.fn->held_()[0];  Value p3_35791 = c[0]; 
(void)({ const Value t73369 = p3_35791; ({ const Value t73370[] = {Value(0.0), Value(0.0), Value(function(w4809, "", 1, {t_35774}, 2)), Value(0.0), Value(1.1)}; invoke(t73369, NM(404), SITE(46774), t73370, uint32_t(5)); }); });
(void)({ const Value t73371 = p3_35791; ({ const Value t73372[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t73371, NM(280), SITE(46775), t73372, uint32_t(5)); }); });
return undefined;
}
// put5 145640
Value f4824(Value id_35878, double x_35879, double y_35880, Value on13_35881, Value more7_35882, Value W6_35875) { if (missing(more7_35882)) more7_35882 = Value(object()); 
return ({ const Value t73521 = W6_35875; ({ const Value t73522[] = {({ Obj* t73523 = object(7); t73523->put(NM(1), id_35878); t73523->put(NM(0), Value(x_35879)); t73523->put(NM(33), Value(y_35880)); t73523->put(NM(32), element(get(more7_35882, NM(148), SITE(46848)), 0.0)); t73523->put(NM(155), element(get(more7_35882, NM(148), SITE(46849)), 1.0)); t73523->put(NM(171), on13_35881); copyInto(t73523, more7_35882); Value{t73523}; })}; invoke(t73521, NM(5), SITE(46850), t73522, uint32_t(1)); }); });
}
// function 145749
Value w4839(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value D9_35896 = c.fn->held_()[1];  Value p2_35950 = c[0]; 
(void)({ const Value t73753 = p2_35950; ({ const Value t73754[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t73755[] = {get(D9_35896, NM(1025), SITE(46994))}; call(dim6_35898, undefined, t73755, uint32_t(1)); })}; invoke(t73753, NM(97), SITE(46995), t73754, uint32_t(5)); }); });
(void)({ const Value t73756 = p2_35950; ({ const Value t73757[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t73758[] = {get(D9_35896, NM(1025), SITE(46996))}; call(dim6_35898, undefined, t73758, uint32_t(1)); })}; invoke(t73756, NM(97), SITE(46997), t73757, uint32_t(5)); }); });
return undefined;
}
// function 146602
Value w4903(const Call& c) { (void)c;   const double L2_36133 = num(c.fn->held_()[0]);  Value p3_36134 = c[0]; 
return ({ const Value t74540 = p3_36134; ({ const Value t74541[] = {Value(0.5), Value(function(w4904, "", 0, {p3_36134, Value(L2_36133)}, 2))}; invoke(t74540, NM(952), SITE(47374), t74541, uint32_t(2)); }); });
}
// function 146923
Value w4936(const Call& c) { (void)c;   const Value t_36183 = c.fn->held_()[0];  Value p2_36198 = c[0]; 
(void)({ const Value t74725 = p2_36198; ({ const Value t74726[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t74725, NM(281), SITE(47489), t74726, uint32_t(3)); }); });
(void)({ const Value t74727 = p2_36198; ({ const Value t74728[] = {TX(4048), TX(4049)}; invoke(t74727, NM(755), SITE(47490), t74728, uint32_t(2)); }); });
{ double n3_36199 = 0.0;
for (; (n3_36199 < 12.0); (n3_36199 = (n3_36199 + 1.0))) {
{
double q2_36200 = (M_PI * (0.12 + (n3_36199 * 0.066)));
(void)({ const Value t74730 = p2_36198; ({ const Value t74731[] = {listed({listed({Value((std::cos(q2_36200) * 0.08)), Value((0.02 + (std::sin(q2_36200) * 0.08)))}), listed({Value((std::cos(q2_36200) * 0.115)), Value((0.02 + (std::sin(q2_36200) * 0.115)))})}), TX(4050), Value(0.006)}; invoke(t74730, NM(156), SITE(47491), t74731, uint32_t(3)); }); });
}
} }
(void)({ const Value t74732 = p2_36198; ({ const Value t74733[] = {Value(0.12), Value(0.022), Value(0.009), TX(4051), Value(0.0)}; invoke(t74732, NM(80), SITE(47492), t74733, uint32_t(5)); }); });
(void)({ const Value t74734 = p2_36198; ({ const Value t74735[] = {Value(0.085), Value(0.045), Value(0.005), TX(4051), Value(0.0)}; invoke(t74734, NM(80), SITE(47493), t74735, uint32_t(5)); }); });
for (Walk t74736(listed({Value((-0.05)), Value(0.04)})); t74736.next();) { Value d_36201 = t74736.now();
(void)({ const Value t74737 = p2_36198; ({ const Value t74738[] = {listed({listed({d_36201, Value(0.012)}), listed({add(d_36201, Value((0.015 * std::sin(({ double t74739 = (num(t_36183) * 9.0); (t74739 + (num(d_36201) * 50.0)); }))))), Value(0.0)})}), TX(4052), Value(0.01)}; invoke(t74737, NM(156), SITE(47494), t74738, uint32_t(3)); }); });
}
return undefined;
}
// function 148169
Value w5108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36715 = c[0]; 
(void)({ const Value t75763 = p2_36715; ({ const Value t75764[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU72_4580, TX(3564), Value(0.007)}; invoke(t75763, NM(146), SITE(48128), t75764, uint32_t(7)); }); });
(void)({ const Value t75765 = p2_36715; ({ const Value t75766[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(2431), Value(0.012)}; invoke(t75765, NM(156), SITE(48129), t75766, uint32_t(3)); }); });
return undefined;
}
// lamp7 148349
Value f5141(Value p_36868, Value X_36869, double y_36870, Value hot3_36871, Value G14_36872) { 
(void)({ const Value t76026 = p_36868; ({ const Value t76027[] = {X_36869, Value(0.0), Value(function(w5142, "", 1, {}, 2))}; invoke(t76026, NM(404), SITE(48328), t76027, uint32_t(3)); }); });
(void)({ const Value t76028 = p_36868; ({ const Value t76029[] = {listed({listed({Value((num(X_36869) - 0.42)), Value(0.075)}), listed({add(X_36869, Value(0.34)), Value(0.075)})}), TX(3609), Value(0.05)}; invoke(t76028, NM(215), SITE(48329), t76029, uint32_t(3)); }); });
for (Walk t76030(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t76030.next();) { Value q2_36874 = t76030.now();
(void)({ const Value t76031 = p_36868; ({ const Value t76032[] = {add(X_36869, q2_36874), Value(0.035), Value(0.035), TX(349)}; invoke(t76031, NM(80), SITE(48330), t76032, uint32_t(4)); }); });
}
(void)({ const Value t76033 = p_36868; ({ const Value t76034[] = {listed({listed({X_36869, Value(0.08)}), listed({X_36869, Value((y_36870 + 0.34))})}), TX(4133), Value(0.055)}; invoke(t76033, NM(215), SITE(48331), t76034, uint32_t(3)); }); });
(void)({ const Value t76035 = p_36868; ({ const Value t76036[] = {Value((num(X_36869) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(2400), Value(1.0), Value(0.015)}; invoke(t76035, NM(97), SITE(48332), t76036, uint32_t(7)); }); });
(void)({ const Value t76037 = p_36868; ({ const Value t76038[] = {add(X_36869, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_36871, Value(0.5), 1) ? TX(4192) : TX(1539)), Value(0.5)}; invoke(t76037, NM(80), SITE(48333), t76038, uint32_t(5)); }); });
(void)({ const Value t76039 = p_36868; ({ const Value t76040[] = {listed({listed({add(X_36869, Value(0.16)), Value((y_36870 + 0.26))}), listed({X_36869, Value((y_36870 + 0.3))}), listed({Value((num(X_36869) - 0.95)), Value((y_36870 + 0.18))})}), TX(3609), Value(0.04)}; invoke(t76039, NM(215), SITE(48334), t76040, uint32_t(3)); }); });
(void)({ const Value t76041 = p_36868; ({ const Value t76042[] = {listed({listed({X_36869, Value((y_36870 - 0.12))}), listed({Value((num(X_36869) - 0.42)), Value((y_36870 + 0.2))})}), TX(1538), Value(0.022)}; invoke(t76041, NM(215), SITE(48335), t76042, uint32_t(3)); }); });
(void)({ const Value t76043 = p_36868; ({ const Value t76044[] = {listed({listed({Value((num(X_36869) - 1.05)), Value((y_36870 + 0.19))}), listed({Value((num(X_36869) - 1.05)), Value((y_36870 + 0.06))})}), TX(2407), Value(0.035)}; invoke(t76043, NM(215), SITE(48336), t76044, uint32_t(3)); }); });
(void)({ const Value t76045 = p_36868; ({ const Value t76046[] = {listed({listed({Value((num(X_36869) - 1.6)), Value((y_36870 + 0.09))}), listed({Value((num(X_36869) - 0.5)), Value((y_36870 + 0.09))}), listed({Value((num(X_36869) - 0.44)), Value((y_36870 - 0.03))}), listed({Value((num(X_36869) - 1.66)), Value((y_36870 - 0.03))})}), TX(4193)}; invoke(t76045, NM(571), SITE(48337), t76046, uint32_t(2)); }); });
(void)({ const Value t76047 = p_36868; ({ const Value t76048[] = {Value((num(X_36869) - 1.62)), Value((y_36870 - 0.055)), Value(1.14), Value(0.035), (less(hot3_36871, Value(0.05), 1) ? glue({TX(4194), Value(double(i32((120.0 + (90.0 * num(hot3_36871)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_36871)))) | i32(0.0))), TX(74)}) : TX(4195)), Value(0.6)}; invoke(t76047, NM(97), SITE(48338), t76048, uint32_t(6)); }); });
{ double n3_36875 = 0.0;
for (; (n3_36875 < 6.0); (n3_36875 = (n3_36875 + 1.0))) {
(void)({ const Value t76050 = p_36868; ({ const Value t76051[] = {listed({listed({Value(({ double t76052 = (num(X_36869) - 1.52); (t76052 + (n3_36875 * 0.19)); })), Value((y_36870 - 0.06))}), listed({Value(({ double t76053 = (num(X_36869) - 1.52); (t76053 + (n3_36875 * 0.19)); })), Value((y_36870 - 0.02))})}), TX(4196), Value(0.01)}; invoke(t76050, NM(156), SITE(48339), t76051, uint32_t(3)); }); });
} }
return undefined;
}
// function 148648
Value w5206(const Call& c) { (void)c;   const Value t_37119 = c.fn->held_()[0];  Value q2_37126 = c[0]; 
return Value((less(t_37119, q2_37126, 0) ? 0.0 : std::exp(((-(num(t_37119) - num(q2_37126))) * 14.0))));
}
// function 149112
Value w5250(const Call& c) { (void)c;   const Value visit3_37283 = c.fn->held_()[0]; const Value mem_37280 = c.fn->held_()[1];  Value id2_37289 = c[0]; 
return Value(((num(visit3_37283) - num(({ const Value t76801 = element(mem_37280, id2_37289); !t76801.none() ? t76801 : Value((-99.0)); }))) > 10.0));
}
// function 151524
Value w5351(const Call& c) { (void)c;   const Value t_37711 = c.fn->held_()[0];  Value p3_37733 = c[0]; 
{ double n3_37734 = 0.0;
for (; (n3_37734 < 3.0); (n3_37734 = (n3_37734 + 1.0))) {
{
Value f3_37735 = f45(t_37711, 0.5, n3_37734, Value(3.0), undefined);
(void)({ const Value t77540 = p3_37733; ({ const Value t77541[] = {Value((0.03 * std::sin(({ double t77542 = (num(f3_37735) * 7.0); (t77542 + n3_37734); })))), Value((0.95 + (num(f3_37735) * 0.3))), Value((0.02 + (0.03 * num(f3_37735)))), glue({TX(4332), Value((0.3 * (1.0 - num(f3_37735)))), TX(74)}), Value(0.0)}; invoke(t77540, NM(80), SITE(49305), t77541, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 156561
Value w5388(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37867 = c.fn->held_()[0]; Box* n3_37868 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t77959 = call(G.mutedHere_5004, undefined, nullptr, uint32_t(0)); !truthy(t77959) ? t77959 : ({ const Value t77957 = G.host3_4965; ({ const Value t77958[] = {TX(2555), made(SHAPE(948), {Value(26.0), Value((num(own8_37867) * (1.0 - (num(n3_37868->v) / 6.0))))})}; invoke(t77957, NM(2174), SITE(49768), t77958, uint32_t(2)); }); }); });
}
// getContext 10
Value w5456(const Call& c) { (void)c;      
return null;
}
// back 2350
Value w5739(const Call& c) { (void)c;   const Value SOFT7_39191 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1];  Value p_39365 = c[0]; Value S37_39366 = c[1]; 
(void)({ const Value t82297 = p_39365; ({ const Value t82298[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t82299 = p_39365; ({ const Value t82300[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4928), TX(4929), TX(4930)}; invoke(t82299, NM(1031), SITE(53798), t82300, uint32_t(7)); }); }), TX(4931), Value(1.2)}; invoke(t82297, NM(204), SITE(53799), t82298, uint32_t(8)); }); });
(void)({ const Value t82301 = p_39365; ({ const Value t82302[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3770)}; invoke(t82301, NM(204), SITE(53800), t82302, uint32_t(6)); }); });
{ double i_39367 = 0.0;
for (; (i_39367 < 16.0); (i_39367 = (i_39367 + 1.0))) {
(void)({ const Value t82304 = p_39365; ({ const Value t82305[] = {Value((66.0 + (i_39367 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4931)}; invoke(t82304, NM(204), SITE(53801), t82305, uint32_t(6)); }); });
} }
(void)({ const Value t82306 = p_39365; ({ const Value t82307[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t82308 = p_39365; ({ const Value t82309[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4932), TX(4933), TX(4934)}; invoke(t82308, NM(1031), SITE(53802), t82309, uint32_t(7)); }); }), TX(4935), Value(1.4)}; invoke(t82306, NM(242), SITE(53803), t82307, uint32_t(5)); }); });
(void)({ const Value t82310 = p_39365; ({ const Value t82311[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4936)}; invoke(t82310, NM(207), SITE(53804), t82311, uint32_t(4)); }); });
(void)({ const Value t82312 = p_39365; ({ const Value t82313[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4937), TX(4938)}; invoke(t82312, NM(650), SITE(53805), t82313, uint32_t(5)); }); });
(void)({ const Value t82314 = p_39365; ({ const Value t82315[] = {S37_39366, Value(68.0), made(SHAPE(1022), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4939), TX(4939), TX(4940)}), TX(4941)})}; invoke(t82314, NM(2433), SITE(53806), t82315, uint32_t(3)); }); });
(void)({ const Value t82316 = p_39365; ({ const Value t82317[] = {S37_39366, get(S37_39366, NM(1067), SITE(53807)), get(S37_39366, NM(252), SITE(53808)), Value(69.0), Value(2.6), TX(4941)}; invoke(t82316, NM(869), SITE(53809), t82317, uint32_t(6)); }); });
(void)({ const Value t82318 = p_39365; ({ const Value t82319[] = {S37_39366, Value(49.0), Value(14.0), TX(4939), made(SHAPE(1023), {SOFT7_39191, TX(4941)})}; invoke(t82318, NM(2434), SITE(53810), t82319, uint32_t(5)); }); });
(void)({ const Value t82320 = p_39365; ({ const Value t82321[] = {add(TX(4899), get(S37_39366, NM(2435), SITE(53811))), Value((-34.0)), Value(13.0), Value(7.6), TX(4942)}; invoke(t82320, NM(565), SITE(53812), t82321, uint32_t(5)); }); });
(void)({ const Value t82322 = p_39365; ({ const Value t82323[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t82324 = p_39365; ({ const Value t82325[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4932), TX(4943)}; invoke(t82324, NM(1031), SITE(53813), t82325, uint32_t(6)); }); }), TX(4935), Value(1.2)}; invoke(t82322, NM(204), SITE(53814), t82323, uint32_t(8)); }); });
(void)({ const Value t82326 = p_39365; ({ const Value t82327[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4937), TX(4935)}; invoke(t82326, NM(204), SITE(53815), t82327, uint32_t(7)); }); });
{ double i_39368 = 0.0;
for (; (i_39368 <= 4.0); (i_39368 = (i_39368 + 1.0))) {
(void)({ const Value t82329 = p_39365; ({ const Value t82330[] = {((i_39368 == 4.0) ? TX(4941) : TX(4939)), Value(1.4), Value(80.0), Value(((-64.0) + (i_39368 * 19.0))), Value(87.0), Value(((-64.0) + (i_39368 * 19.0)))}; invoke(t82329, NM(195), SITE(53816), t82330, uint32_t(6)); }); });
} }
(void)({ const Value t82331 = p_39365; ({ const Value t82332[] = {TX(4904), Value(87.0), Value(22.0), Value(7.0), TX(4944), made(SHAPE(1034), {Value(5.6), Value(28.0)})}; invoke(t82331, NM(565), SITE(53817), t82332, uint32_t(6)); }); });
(void)({ const Value t82333 = p_39365; ({ const Value t82334[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4937), TX(4935)}; invoke(t82333, NM(204), SITE(53818), t82334, uint32_t(7)); }); });
(void)({ const Value t82335 = p_39365; ({ const Value t82336[] = {TX(4881), Value(114.0), Value((-21.0)), Value(7.0), TX(4944), made(SHAPE(1034), {Value(5.6), Value(24.0)})}; invoke(t82335, NM(565), SITE(53819), t82336, uint32_t(6)); }); });
{ double i_39369 = 0.0;
for (; (i_39369 < 3.0); (i_39369 = (i_39369 + 1.0))) {
{
Value a2_39370 = ({ const Value t82338[] = {Value(((-38.0) + (i_39369 * 38.0)))}; call(clk2_39174, undefined, t82338, uint32_t(1)); });
(void)({ const Value t82339 = p_39365; ({ const Value t82340[] = {TX(4939), Value(1.4), Value((114.0 + (std::cos(num(a2_39370)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_39370)) * 26.0))), Value((114.0 + (std::cos(num(a2_39370)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_39370)) * 20.0)))}; invoke(t82339, NM(195), SITE(53820), t82340, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 2508
Value w5748(const Call& c) { (void)c;   const Value TAU84_39184 = c.fn->held_()[0];  Value p_39439 = c[0]; Value S37_39440 = c[1]; Value D9_39441 = c[2]; 
Value x_39442 = get(p_39439, NM(0), SITE(53923)); Value W6_39443 = TX(2519);
(void)({ const Value t82519 = p_39439; ({ const Value t82520[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t82521 = p_39439; ({ const Value t82522[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(4981), TX(4982), TX(4983)}; invoke(t82521, NM(1031), SITE(53924), t82522, uint32_t(7)); }); }), TX(4984), Value(1.4)}; invoke(t82519, NM(242), SITE(53925), t82520, uint32_t(5)); }); });
(void)({ const Value t82523 = p_39439; ({ const Value t82524[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4985), TX(4986), Value(1.0)}; invoke(t82523, NM(242), SITE(53926), t82524, uint32_t(5)); }); });
for (Walk t82525(listed({Value((-1.0)), Value(1.0)})); t82525.next();) { Value m3_39444 = t82525.now();
{
(void)({ const Value t82526 = p_39439; ({ const Value t82527[] = {Value(((num(m3_39444) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(4987), TX(4988), Value(1.0)}; invoke(t82526, NM(204), SITE(53927), t82527, uint32_t(8)); }); });
{ double i_39445 = 0.0;
for (; (i_39445 < 3.0); (i_39445 = (i_39445 + 1.0))) {
{
double Y_39446 = ((-30.0) + (i_39445 * 37.0));
(void)({ const Value t82529 = p_39439; ({ const Value t82530[] = {Value(((num(m3_39444) * 141.0) - 6.0)), Value((Y_39446 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t82531 = p_39439; ({ const Value t82532[] = {Value(((num(m3_39444) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_39444) * 141.0) + 6.0)), Value(0.0), TX(4989), TX(4990), TX(3944)}; invoke(t82531, NM(1031), SITE(53928), t82532, uint32_t(7)); }); }), TX(4991), Value(0.8)}; invoke(t82529, NM(204), SITE(53929), t82530, uint32_t(8)); }); });
(void)({ const Value t82533 = p_39439; ({ const Value t82534[] = {Value((num(m3_39444) * 141.0)), Value(Y_39446), Value(5.4), TX(231)}; invoke(t82533, NM(207), SITE(53930), t82534, uint32_t(4)); }); });
(void)({ const Value t82535 = p_39439; ({ const Value t82536[] = {Value((num(m3_39444) * 141.0)), Value(Y_39446), Value(4.6), Value(1.0), TX(4992)}; invoke(t82535, NM(306), SITE(53931), t82536, uint32_t(5)); }); });
(void)({ const Value t82537 = p_39439; ({ const Value t82538[] = {TX(4990), Value(1.1), Value((num(m3_39444) * 141.0)), Value(Y_39446), Value(((num(m3_39444) * 141.0) + 2.0)), Value((Y_39446 - 3.6))}; invoke(t82537, NM(195), SITE(53932), t82538, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t82539 = p_39439; ({ const Value t82540[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(231)}; invoke(t82539, NM(207), SITE(53933), t82540, uint32_t(4)); }); });
{ double i_39447 = 0.0;
for (; (i_39447 < 150.0); (i_39447 = (i_39447 + 1.0))) {
{
double a2_39448 = ((i_39447 * num(TAU84_39184)) / 150.0); double c2_39449 = std::cos(a2_39448); double s2_39450 = std::sin(a2_39448);
(void)({ const Value t82542 = p_39439; ({ const Value t82543[] = {(truthy(Jmod(i_39447, 2.0)) ? TX(4993) : TX(4956)), Value(1.6), Value((c2_39449 * 92.0)), Value(((-2.0) + (s2_39450 * 92.0))), Value((c2_39449 * 96.4)), Value(((-2.0) + (s2_39450 * 96.4)))}; invoke(t82542, NM(195), SITE(53934), t82543, uint32_t(6)); }); });
}
} }
(void)({ const Value t82544 = p_39439; ({ const Value t82545[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(4994)}; invoke(t82544, NM(306), SITE(53935), t82545, uint32_t(5)); }); });
(void)({ const Value t82546 = p_39439; ({ const Value t82547[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_39442, NM(236), SITE(53937))) ? ({ const Value t82548 = p_39439; ({ const Value t82549[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(4798), TX(4995)}; invoke(t82548, NM(1031), SITE(53936), t82549, uint32_t(6)); }); }) : TX(4996))}; invoke(t82546, NM(207), SITE(53938), t82547, uint32_t(4)); }); });
(void)({ const Value t82550 = p_39439; ({ const Value t82551[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(358), TX(4997)}; invoke(t82550, NM(650), SITE(53939), t82551, uint32_t(5)); }); });
(void)({ const Value t82552 = p_39439; ({ const Value t82553[] = {S37_39440, get(S37_39440, NM(1067), SITE(53940)), get(S37_39440, NM(252), SITE(53941)), Value(78.0), Value(3.4), TX(4998)}; invoke(t82552, NM(869), SITE(53942), t82553, uint32_t(6)); }); });
(void)({ const Value t82554 = p_39439; ({ const Value t82555[] = {S37_39440, Value(79.0), made(SHAPE(1022), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39443, TX(4999), W6_39443}), TX(5000)})}; invoke(t82554, NM(2433), SITE(53943), t82555, uint32_t(3)); }); });
(void)({ const Value t82556 = p_39439; ({ const Value t82557[] = {S37_39440, Value(60.0), Value(10.6), W6_39443, made(SHAPE(1038), {made(SHAPE(997), {Value(0.8), Value(0.17), Value(0.35)}), TX(4920), Value(1000.0)})}; invoke(t82556, NM(2434), SITE(53944), t82557, uint32_t(5)); }); });
(void)({ const Value t82558 = p_39439; ({ const Value t82559[] = {TX(4803), Value(0.0), Value(21.0), Value(8.0), TX(5001), made(SHAPE(1039), {Value(700.0)})}; invoke(t82558, NM(565), SITE(53945), t82559, uint32_t(6)); }); });
(void)({ const Value t82560 = p_39439; ({ const Value t82561[] = {add(TX(4805), get(S37_39440, NM(2435), SITE(53946))), Value(0.0), Value(30.0), Value(6.6), TX(4999), made(SHAPE(96), {Value(5.4)})}; invoke(t82560, NM(565), SITE(53947), t82561, uint32_t(6)); }); });
return undefined;
}
// max 3012
Value w5784(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3352
Value w5813(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value p_39930 = c.fn->held_()[2]; const Value N8_39935 = c.fn->held_()[3];  const Value t83800 = listOf(c[0]); Value f3_39938 = element(t83800, 0.0); Value i_39939 = element(t83800, 1.0); Value d_39940 = element(t83800, 2.0); 
const Value t83801 = listOf(element(get(self, NM(1121), SITE(54669)), i_39939)); Value X_39941 = element(t83801, 0.0); Value y_39942 = element(t83801, 1.0); Value w_39943 = ({ const Value t83802[] = {Value((num(d_39940) * (130.0 - (80.0 * num(({ const Value t83803[] = {f3_39938, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83803, uint32_t(3)); }))))))}; call(clk2_39174, undefined, t83802, uint32_t(1)); });
(void)({ const Value t83804 = p_39930; ({ const Value t83805[] = {N8_39935, Value(2.0), add(X_39941, Value((std::cos(num(w_39943)) * 5.0))), add(y_39942, Value((std::sin(num(w_39943)) * 5.0))), add(X_39941, Value((std::cos(num(w_39943)) * 23.0))), add(y_39942, Value((std::sin(num(w_39943)) * 23.0)))}; invoke(t83804, NM(195), SITE(54670), t83805, uint32_t(6)); }); });
return undefined;
}
// cap 4698
Value w5897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40476 = c[0]; Value px3_40477 = c[1]; Value py2_40478 = c[2]; Value size2_40479 = c[3]; Value color_40480 = c[4]; Value t85035 = c[5]; if (t85035.undef()) t85035 = Value(object()); Value o_40481 = t85035; 
if (({ double t85037 = (num(size2_40479) * num(get(self, NM(107), SITE(55388)))); less(Value(t85037), ({ const Value t85036 = get(o_40481, NM(127), SITE(55389)); truthy(t85036) ? t85036 : Value(7.4); }), 1); })) {
(void)({ const Value t85038 = self; ({ const Value t85039[] = {s2_40476, px3_40477, py2_40478, size2_40479, color_40480, ({ Obj* t85040 = object(2); t85040->put(NM(32), Value(500.0)); copyInto(t85040, o_40481); Value{t85040}; })}; invoke(t85038, NM(60), SITE(55390), t85039, uint32_t(6)); }); });
}
return undefined;
}
// X 5392
Value w5966(const Call& c) { (void)c;     Value f3_40931 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_40931))));
}
// function 6694
Value w6084(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41506 = c.fn->held_()[0]; const Value S37_41504 = c.fn->held_()[1]; const Value p_41503 = c.fn->held_()[2];  Value i_41507 = c[0]; Value f3_41508 = c[1]; 
if (truthy(({ const Value t87910 = v_41506; ({ const Value t87911[] = {Value((num(f3_41508) * num(get(S37_41504, NM(252), SITE(57221)))))}; invoke(t87910, NM(180), SITE(57222), t87911, uint32_t(1)); }); }))) {
(void)({ const Value t87912 = self; ({ const Value t87913[] = {p_41503, f3_41508, (({ double t87915 = (num(f3_41508) * num(get(S37_41504, NM(252), SITE(57225)))); less(Value(t87915), get(S37_41504, NM(1067), SITE(57226)), 3); }) ? TX(5871) : (({ double t87914 = (num(f3_41508) * num(get(S37_41504, NM(252), SITE(57223)))); (t87914 > (num(get(S37_41504, NM(1067), SITE(57224))) * 0.78)); }) ? TX(5866) : TX(5869)))}; invoke(t87912, NM(1564), SITE(57227), t87913, uint32_t(3)); }); });
}
return undefined;
}
// inside 7926
Value w6167(const Call& c) { (void)c;     Value l_41892 = c[0]; Value x_41893 = c[1]; Value y_41894 = c[2]; 
bool q2_41895 = false;
{ double i_41896 = 0.0; double j_41897 = (num(lengthOf(l_41892, SITE(57999))) - 1.0);
for (; ({ double t88881 = i_41896; less(Value(t88881), lengthOf(l_41892, SITE(58000)), 0); }); (void)(j_41897 = ({ const double t88879 = i_41896; i_41896 = (t88879 + 1.0); t88879; }))) {
if ((({ bool t88882 = less(element(element(l_41892, i_41896), 1.0), y_41894, 1); !(t88882 == less(element(element(l_41892, j_41897), 1.0), y_41894, 1)); }) && less(x_41893, ({ double t88887 = ({ double t88886 = ({ double t88884 = ({ Value t88883 = element(element(l_41892, j_41897), 0.0); (num(t88883) - num(element(element(l_41892, i_41896), 0.0))); }); (t88884 * (num(y_41894) - num(element(element(l_41892, i_41896), 1.0)))); }); (t88886 / ({ Value t88885 = element(element(l_41892, j_41897), 1.0); (num(t88885) - num(element(element(l_41892, i_41896), 1.0))); })); }); add(Value(t88887), element(element(l_41892, i_41896), 0.0)); }), 0))) {
(void)(q2_41895 = !q2_41895);
}
} }
return Value(q2_41895);
}
// function 9770
Value w6282(const Call& c) { (void)c;     Value q2_42514 = c[0]; 
return element(q2_42514, 1.0);
}
// dykewalk 9973
Value w6289(const Call& c) { (void)c;     Value K_42555 = c[0]; Value q2_42556 = c[1]; Value T4_42557 = c[2]; 
if ((less(get(get(K_42555, NM(190), SITE(59025)), NM(321), SITE(59026)), Value((-4.0)), 1) && less(get(get(K_42555, NM(91), SITE(59027)), NM(69), SITE(59028)), Value(0.4), 0))) {
(void)({ const Value t90283 = K_42555; ({ const Value t90284[] = {q2_42556, Value(90.0), Value(1.3), ({ const Value t90285 = K_42555; ({ const Value t90286[] = {get(q2_42556, NM(78), SITE(59029))}; invoke(t90285, NM(323), SITE(59030), t90286, uint32_t(1)); }); }), (less(({ const Value t90287 = T4_42557; ({ const Value t90288[] = {Value(2.0)}; invoke(t90287, NM(97), SITE(59031), t90288, uint32_t(1)); }); }), Value(0.5), 0) ? TX(495) : null), (less(({ const Value t90291 = T4_42557; ({ const Value t90292[] = {Value(3.0)}; invoke(t90291, NM(97), SITE(59034), t90292, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t90289 = K_42555; ({ const Value t90290[] = {add(get(q2_42556, NM(78), SITE(59032)), Value(5.0))}; invoke(t90289, NM(323), SITE(59033), t90290, uint32_t(1)); }); }) : null)}; invoke(t90283, NM(1444), SITE(59035), t90284, uint32_t(6)); }); });
}
return undefined;
}
// bank 10277
Value w6323(const Call& c) { Globals& G = *now_; (void)c;     Value sd_42718 = c[0]; Value X_42719 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t90734[] = {sd_42718, Value(1428.0), Value((num(X_42719) / 1900.0))}; call(G.noise_30, undefined, t90734, uint32_t(3)); })))));
}
// redtrain 11339
Value w6401(const Call& c) { Globals& G = *now_; (void)c;     Value K_43193 = c[0]; Value i_43194 = c[1]; Value T4_43195 = c[2]; 
const Value t91923 = K_43193; needObject(t91923); Value c2_43196 = get(t91923, NM(99), SITE(60041)); Value css11_43197 = get(t91923, NM(188), SITE(60042)); Value L2_43198 = get(t91923, NM(190), SITE(60043)); const Value t91924 = T4_43195; needObject(t91924); Value m3_43199 = get(t91924, NM(191), SITE(60044)); Value r_43200 = get(t91924, NM(97), SITE(60045)); Value z_43201 = get(i_43194, NM(74), SITE(60046)); const Value t91925 = f50(i_43194, get(K_43193, NM(94), SITE(60047))); needObject(t91925); Value X02_43202 = get(t91925, NM(0), SITE(60048)); Value dir_43203 = get(t91925, NM(85), SITE(60049)); Value n3_43204 = get(t91925, NM(86), SITE(60050)); double va_43205 = (num(get(i_43194, NM(81), SITE(60051))) - 75.0); Value vb_43206 = add(get(i_43194, NM(81), SITE(60052)), Value(75.0)); Value deck3_43207 = add(({ const Value t91926 = get(K_43193, NM(62), SITE(60053)); ({ const Value t91927[] = {get(i_43194, NM(81), SITE(60054)), z_43201}; invoke(t91926, NM(6), SITE(60055), t91927, uint32_t(2)); }); }), Value(13.0));
for (Walk t91928(listed({Value((-1.0)), Value(1.0)})); t91928.next();) { Value d_43214 = t91928.now();
{
Value A3_43215 = ({ Value t91929 = get(i_43194, NM(81), SITE(60056)); add(t91929, Value((num(d_43214) * 74.0))); });
if ((({ double t91931 = ({ Value t91930 = element(f6403(A3_43215, Value(0.0), K_43193, z_43201), 0.0); Jmax(num(t91930), num(element(f6403(add(A3_43215, Value((num(d_43214) * 152.0))), Value(0.0), K_43193, z_43201), 0.0))); }); less(Value(t91931), get(get(K_43193, NM(204), SITE(60057)), NM(0), SITE(60058)), 0); }) || ({ double t91933 = ({ Value t91932 = element(f6403(A3_43215, Value(0.0), K_43193, z_43201), 0.0); Jmin(num(t91932), num(element(f6403(add(A3_43215, Value((num(d_43214) * 152.0))), Value(0.0), K_43193, z_43201), 0.0))); }); less(Value(t91933), get(K_43193, NM(264), SITE(60059)), 1); }))) {
continue;
}
(void)({ const Value t91934 = c2_43196; invoke(t91934, NM(132), SITE(60060), nullptr, uint32_t(0)); });
{ double e_43216 = 0.0;
for (; (e_43216 <= 12.0); (e_43216 = (e_43216 + 1.0))) {
(void)({ const Value t91936 = c2_43196; ({ Arr* t91937 = array(1); spread(t91937, ({ Value t91938 = add(A3_43215, Value(((num(d_43214) * e_43216) * 12.7))); f6403(t91938, f6402(add(A3_43215, Value(((num(d_43214) * e_43216) * 12.7))), i_43194, K_43193, z_43201, deck3_43207), K_43193, z_43201); })); const Value t91937r = invoke(t91936, NM(138), SITE(60061), t91937->a, uint32_t(t91937->n)); keep(t91937); t91937r; }); });
} }
{ double e_43217 = 12.0;
for (; (e_43217 >= 0.0); (e_43217 = (e_43217 - 1.0))) {
(void)({ const Value t91940 = c2_43196; ({ Arr* t91941 = array(1); spread(t91941, ({ Value t91944 = add(A3_43215, Value(((num(d_43214) * e_43217) * 12.7))); f6403(t91944, Value((num(({ const Value t91942 = get(K_43193, NM(62), SITE(60062)); ({ const Value t91943[] = {add(A3_43215, Value(((num(d_43214) * e_43217) * 12.7))), z_43201}; invoke(t91942, NM(6), SITE(60063), t91943, uint32_t(2)); }); })) - 1.5)), K_43193, z_43201); })); const Value t91941r = invoke(t91940, NM(138), SITE(60064), t91941->a, uint32_t(t91941->n)); keep(t91941); t91941r; }); });
} }
(void)({ const Value t91945 = c2_43196; invoke(t91945, NM(137), SITE(60065), nullptr, uint32_t(0)); });
(void)({ const Value t91946 = get(T4_43195, NM(1106), SITE(60066)); set(c2_43196, NM(49), t91946, SITE(60067)); t91946; });
(void)({ const Value t91947 = c2_43196; invoke(t91947, NM(134), SITE(60068), nullptr, uint32_t(0)); });
}
}
if ((({ Value t91948 = element(f6403(vb_43206, Value(0.0), K_43193, z_43201), 0.0); less(t91948, Value((num(get(get(K_43193, NM(204), SITE(60069)), NM(0), SITE(60070))) - 20.0)), 1); }) && ({ Value t91949 = element(f6403(Value(va_43205), Value(0.0), K_43193, z_43201), 0.0); less(t91949, add(get(K_43193, NM(264), SITE(60071)), Value(20.0)), 0); }))) {
{
(void)({ const Value t91950 = c2_43196; invoke(t91950, NM(132), SITE(60072), nullptr, uint32_t(0)); });
(void)({ const Value t91951 = c2_43196; ({ Arr* t91952 = array(1); spread(t91952, f6403(Value(va_43205), deck3_43207, K_43193, z_43201)); const Value t91952r = invoke(t91951, NM(139), SITE(60073), t91952->a, uint32_t(t91952->n)); keep(t91952); t91952r; }); });
(void)({ const Value t91953 = c2_43196; ({ Arr* t91954 = array(1); spread(t91954, f6403(vb_43206, deck3_43207, K_43193, z_43201)); const Value t91954r = invoke(t91953, NM(138), SITE(60074), t91954->a, uint32_t(t91954->n)); keep(t91954); t91954r; }); });
(void)({ const Value t91955 = c2_43196; ({ Arr* t91956 = array(1); spread(t91956, f6403(vb_43206, Value((num(deck3_43207) - 1.4)), K_43193, z_43201)); const Value t91956r = invoke(t91955, NM(138), SITE(60075), t91956->a, uint32_t(t91956->n)); keep(t91956); t91956r; }); });
{ double e_43218 = 6.0;
for (; (e_43218 >= 0.0); (e_43218 = (e_43218 - 1.0))) {
{
double a2_43219 = (va_43205 + (((e_43218 + 0.5) * 150.0) / 7.0));
(void)({ const Value t91958 = c2_43196; ({ Arr* t91959 = array(1); spread(t91959, f6403(Value((a2_43219 + 8.6)), Value((num(deck3_43207) - 8.0)), K_43193, z_43201)); const Value t91959r = invoke(t91958, NM(138), SITE(60076), t91959->a, uint32_t(t91959->n)); keep(t91959); t91959r; }); });
(void)({ const Value t91960 = c2_43196; ({ Arr* t91961 = array(1); spread(t91961, f6403(Value((a2_43219 + 8.6)), Value(f6404((a2_43219 + 8.6), K_43193, z_43201)), K_43193, z_43201)); const Value t91961r = invoke(t91960, NM(138), SITE(60077), t91961->a, uint32_t(t91961->n)); keep(t91961); t91961r; }); });
(void)({ const Value t91962 = c2_43196; ({ Arr* t91963 = array(1); spread(t91963, f6403(Value((a2_43219 + 8.6)), Value((num(deck3_43207) - 8.0)), K_43193, z_43201)); const Value t91963r = invoke(t91962, NM(138), SITE(60078), t91963->a, uint32_t(t91963->n)); keep(t91963); t91963r; }); });
const Value t91964 = listOf(f6403(Value(a2_43219), Value((num(deck3_43207) - 8.0)), K_43193, z_43201)); Value x12_43221 = element(t91964, 0.0); Value y12_43222 = element(t91964, 1.0);
(void)({ const Value t91965 = c2_43196; ({ const Value t91966[] = {x12_43221, y12_43222, Value((8.6 * num(m3_43199))), Value(0.0), Value(M_PI), Value(true)}; invoke(t91965, NM(146), SITE(60079), t91966, uint32_t(6)); }); });
(void)({ const Value t91967 = c2_43196; ({ Arr* t91968 = array(1); spread(t91968, f6403(Value((a2_43219 - 8.6)), Value(f6404((a2_43219 - 8.6), K_43193, z_43201)), K_43193, z_43201)); const Value t91968r = invoke(t91967, NM(138), SITE(60080), t91968->a, uint32_t(t91968->n)); keep(t91968); t91968r; }); });
(void)({ const Value t91969 = c2_43196; ({ Arr* t91970 = array(1); spread(t91970, f6403(Value((a2_43219 - 10.7)), Value(f6404((a2_43219 - 10.0), K_43193, z_43201)), K_43193, z_43201)); const Value t91970r = invoke(t91969, NM(138), SITE(60081), t91970->a, uint32_t(t91970->n)); keep(t91970); t91970r; }); });
if (truthy(e_43218)) {
(void)({ const Value t91971 = c2_43196; ({ Arr* t91972 = array(1); spread(t91972, f6403(Value((a2_43219 - 12.8)), Value(f6404((a2_43219 - 12.0), K_43193, z_43201)), K_43193, z_43201)); const Value t91972r = invoke(t91971, NM(138), SITE(60082), t91972->a, uint32_t(t91972->n)); keep(t91972); t91972r; }); });
}
}
} }
(void)({ const Value t91973 = c2_43196; ({ Arr* t91974 = array(1); spread(t91974, f6403(Value(va_43205), Value((num(deck3_43207) - 1.4)), K_43193, z_43201)); const Value t91974r = invoke(t91973, NM(138), SITE(60083), t91974->a, uint32_t(t91974->n)); keep(t91974); t91974r; }); });
(void)({ const Value t91975 = c2_43196; invoke(t91975, NM(137), SITE(60084), nullptr, uint32_t(0)); });
(void)({ const Value t91978 = ({ const Value t91976 = T4_43195; ({ const Value t91977[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t91976, NM(197), SITE(60085), t91977, uint32_t(1)); }); }); set(c2_43196, NM(49), t91978, SITE(60086)); t91978; });
(void)({ const Value t91979 = c2_43196; invoke(t91979, NM(134), SITE(60087), nullptr, uint32_t(0)); });
(void)({ const Value t91980 = get(T4_43195, NM(195), SITE(60088)); set(c2_43196, NM(131), t91980, SITE(60089)); t91980; });
(void)({ const double t91981 = 0.7; set(c2_43196, NM(135), Value(t91981), SITE(60090)); t91981; });
(void)({ const Value t91982 = c2_43196; invoke(t91982, NM(136), SITE(60091), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91983 = c2_43196; invoke(t91983, NM(132), SITE(60092), nullptr, uint32_t(0)); });
{ double X_43224 = ({ double t91986 = (num(get(i_43194, NM(81), SITE(60093))) - 900.0); Jmax(t91986, ({ Value t91985 = get(K_43193, NM(88), SITE(60094)); (num(t91985) - ((900.0 * num(z_43201)) / 420.0)); })); });
for (; ({ double t91987 = X_43224; less(Value(t91987), add(get(i_43194, NM(81), SITE(60095)), Value(900.0)), 0); }); (void)(X_43224 = (X_43224 + 30.0))) {
{
const Value t91989 = listOf(({ double t91988 = X_43224; f6403(Value(t91988), f6402(Value(X_43224), i_43194, K_43193, z_43201, deck3_43207), K_43193, z_43201); })); Value x_43225 = element(t91989, 0.0); Value y_43226 = element(t91989, 1.0);
if ((less(x_43225, Value((num(get(get(K_43193, NM(204), SITE(60096)), NM(0), SITE(60097))) - 40.0)), 0) || less(x_43225, add(get(K_43193, NM(264), SITE(60098)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t91990 = c2_43196; ({ const Value t91991[] = {x_43225, y_43226}; invoke(t91990, NM(138), SITE(60099), t91991, uint32_t(2)); }); });
}
} }
(void)({ const Value t91995 = ({ const Value t91992[] = {({ const Value t91993 = K_43193; ({ const Value t91994[] = {get(get(K_43193, NM(190), SITE(60100)), NM(195), SITE(60101)), get(L2_43198, NM(238), SITE(60102)), get(T4_43195, NM(337), SITE(60103))}; invoke(t91993, NM(189), SITE(60104), t91994, uint32_t(3)); }); }), Value(0.5)}; call(css11_43197, undefined, t91992, uint32_t(2)); }); set(c2_43196, NM(131), t91995, SITE(60105)); t91995; });
(void)({ const double t91996 = 0.8; set(c2_43196, NM(135), Value(t91996), SITE(60106)); t91996; });
(void)({ const Value t91997 = c2_43196; invoke(t91997, NM(136), SITE(60107), nullptr, uint32_t(0)); });
{ double j_43227 = 0.0;
for (; less(Value(j_43227), n3_43204, 0); (j_43227 = (j_43227 + 1.0))) {
{
double wx_43228 = (num(X02_43202) - ((num(dir_43203) * j_43227) * 17.4)); Value a2_43229 = f6403(Value((wx_43228 - 8.3)), f6402(Value((wx_43228 - 8.3)), i_43194, K_43193, z_43201, deck3_43207), K_43193, z_43201); Value b_43230 = f6403(Value((wx_43228 + 8.3)), f6402(Value((wx_43228 + 8.3)), i_43194, K_43193, z_43201, deck3_43207), K_43193, z_43201); double q2_43231 = (1.0 - num(({ const Value t91999[] = {Value(std::fabs((wx_43228 - num(get(i_43194, NM(81), SITE(60108)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t91999, uint32_t(3)); })));
if ((((q2_43231 <= 0.0) || ({ double t92001 = ({ Value t92000 = element(a2_43229, 0.0); Jmax(num(t92000), num(element(b_43230, 0.0))); }); less(Value(t92001), get(get(K_43193, NM(204), SITE(60109)), NM(0), SITE(60110)), 0); })) || ({ double t92003 = ({ Value t92002 = element(a2_43229, 0.0); Jmin(num(t92002), num(element(b_43230, 0.0))); }); less(Value(t92003), get(K_43193, NM(264), SITE(60111)), 1); }))) {
continue;
}
(void)({ const Value t92004 = c2_43196; invoke(t92004, NM(54), SITE(60112), nullptr, uint32_t(0)); });
(void)({ const Value t92005 = c2_43196; const Value t92007 = get(t92005, NM(151), SITE(60113)); const double t92008 = (num(t92007) * q2_43231); set(t92005, NM(151), Value(t92008), SITE(60114)); t92008; });
(void)({ const Value t92009 = c2_43196; ({ const Value t92010[] = {Value((num(({ Value t92011 = element(a2_43229, 0.0); add(t92011, element(b_43230, 0.0)); })) / 2.0)), Value((num(({ Value t92012 = element(a2_43229, 1.0); add(t92012, element(b_43230, 1.0)); })) / 2.0))}; invoke(t92009, NM(153), SITE(60115), t92010, uint32_t(2)); }); });
(void)({ const Value t92013 = c2_43196; ({ const Value t92014[] = {Value(({ double t92017 = ({ Value t92015 = element(b_43230, 1.0); (num(t92015) - num(element(a2_43229, 1.0))); }); std::atan2(t92017, ({ Value t92016 = element(b_43230, 0.0); (num(t92016) - num(element(a2_43229, 0.0))); })); }))}; invoke(t92013, NM(526), SITE(60116), t92014, uint32_t(1)); }); });
double W6_43232 = (16.6 * num(m3_43199)); double h4_43233 = (3.5 * num(m3_43199));
(void)({ const Value t92020 = ({ const Value t92018 = T4_43195; ({ const Value t92019[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t92018, NM(197), SITE(60117), t92019, uint32_t(1)); }); }); set(c2_43196, NM(49), t92020, SITE(60118)); t92020; });
(void)({ const Value t92021 = get(T4_43195, NM(195), SITE(60119)); set(c2_43196, NM(131), t92021, SITE(60120)); t92021; });
(void)({ const double t92022 = 0.7; set(c2_43196, NM(135), Value(t92022), SITE(60121)); t92022; });
(void)({ const Value t92023 = c2_43196; invoke(t92023, NM(132), SITE(60122), nullptr, uint32_t(0)); });
(void)({ const Value t92024 = c2_43196; ({ const Value t92025[] = {Value(((-W6_43232) / 2.0)), Value(((-h4_43233) - (0.4 * num(m3_43199)))), Value(W6_43232), Value(h4_43233)}; invoke(t92024, NM(227), SITE(60123), t92025, uint32_t(4)); }); });
(void)({ const Value t92026 = c2_43196; invoke(t92026, NM(134), SITE(60124), nullptr, uint32_t(0)); });
(void)({ const Value t92027 = c2_43196; invoke(t92027, NM(136), SITE(60125), nullptr, uint32_t(0)); });
(void)({ const Value t92032 = ({ const Value t92028[] = {({ const Value t92029[] = {K_43193, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t92030 = L2_43198; ({ const Value t92031[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t92030, NM(171), SITE(60126), t92031, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t92029, uint32_t(3)); })}; call(css11_43197, undefined, t92028, uint32_t(1)); }); set(c2_43196, NM(49), t92032, SITE(60127)); t92032; });
double g_43234 = Jmax(3.0, double(i32((W6_43232 / 3.2)) | i32(0.0)));
{ double e_43235 = 0.0;
for (; (e_43235 < Jmin(g_43234, 7.0)); (e_43235 = (e_43235 + 1.0))) {
(void)({ const Value t92034 = c2_43196; ({ const Value t92035[] = {Value((((-W6_43232) * 0.44) + (((e_43235 * W6_43232) * 0.88) / Jmin(g_43234, 7.0)))), Value(((-h4_43233) * 0.86)), Value((((W6_43232 * 0.88) / Jmin(g_43234, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_43233 * 0.36)))}; invoke(t92034, NM(235), SITE(60128), t92035, uint32_t(4)); }); });
} }
if (!truthy(j_43227)) {
{
(void)({ const Value t92037 = ({ const Value t92036[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_43198, NM(179), SITE(60129))))))}; call(css11_43197, undefined, t92036, uint32_t(2)); }); set(c2_43196, NM(49), t92037, SITE(60130)); t92037; });
(void)({ const Value t92038 = c2_43196; ({ const Value t92039[] = {Value((((num(dir_43203) * W6_43232) / 2.0) - 1.0)), Value(((-h4_43233) * 0.4)), Value(2.0), Value(1.6)}; invoke(t92038, NM(235), SITE(60131), t92039, uint32_t(4)); }); });
}
}
(void)({ const Value t92040 = c2_43196; invoke(t92040, NM(61), SITE(60132), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 11471
Value w6417(const Call& c) { (void)c;   const Value z_43296 = c.fn->held_()[0]; const double z2_43298 = num(c.fn->held_()[1]); const Value i_43291 = c.fn->held_()[2]; const double up6_43297 = num(c.fn->held_()[3]); const Value K_43290 = c.fn->held_()[4]; const double w_43299 = num(c.fn->held_()[5]);  Value e_43305 = c[0]; 
return f6416((num(e_43305) / 12.0), z_43296, z2_43298, i_43291, up6_43297, K_43290, w_43299);
}
// function 13620
Value w6543(const Call& c) { (void)c;   const double n3_44354 = num(c.fn->held_()[0]);  Value e_44362 = c[0]; 
return listed({listed({Value(((((-n3_44354) * 3.8) - 1.0) - (num(e_44362) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_44354) * 3.8) - 1.0) - (num(e_44362) * 3.4))), Value(1.2)})});
}
// tanks 14304
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44797 = c[0]; Value r_44798 = c[1]; Value s2_44799 = c[2]; 
double n3_44800 = (3.0 + double(i32((num(({ const Value t96810[] = {Value(2.0)}; call(r_44798, undefined, t96810, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_44801 = 0.0;
for (; (e_44801 < n3_44800); (e_44801 = (e_44801 + 1.0))) {
{
double w_44802 = (15.0 + (7.0 * num(({ const Value t96812[] = {s2_44799, Value(e_44801)}; call(G.hash_29, undefined, t96812, uint32_t(2)); })))); double a2_44803 = ((e_44801 - (n3_44800 / 2.0)) * 23.0); double h4_44804 = (11.0 + (5.0 * num(({ const Value t96813[] = {s2_44799, Value(e_44801), Value(1.0)}; call(G.hash_29, undefined, t96813, uint32_t(3)); }))));
(void)({ const Value t96814 = P14_44797; ({ const Value t96815[] = {Value(a2_44803), Value((-1.0)), Value(w_44802), Value((h4_44804 + 1.0)), ({ Value t96817 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t96817, double(i32((num(({ const Value t96816[] = {s2_44799, Value(e_44801), Value(2.0)}; call(G.hash_29, undefined, t96816, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t96814, NM(215), SITE(63282), t96815, uint32_t(5)); }); });
(void)({ const Value t96818 = P14_44797; ({ const Value t96819[] = {listed({listed({listed({Value(a2_44803), Value(h4_44804)}), listed({Value((a2_44803 + w_44802)), Value(h4_44804)})}), listed({listed({Value((a2_44803 + (w_44802 * 0.2))), Value(0.0)}), listed({Value((a2_44803 + (w_44802 * 0.7))), Value(h4_44804)})})}), get(P14_44797, NM(196), SITE(63283)), Value(0.7)}; invoke(t96818, NM(205), SITE(63284), t96819, uint32_t(3)); }); });
}
} }
(void)({ const Value t96820 = P14_44797; ({ const Value t96821[] = {listed({listed({listed({Value(((-n3_44800) * 11.5)), Value(2.0)}), listed({Value((n3_44800 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t96820, NM(205), SITE(63285), t96821, uint32_t(3)); }); });
return undefined;
}
// function 14395
Value w6612(const Call& c) { (void)c;   const Value K_44863 = c.fn->held_()[0]; const Value mat5_44869 = c.fn->held_()[1]; const Value css11_44865 = c.fn->held_()[2]; const Value mixc12_44866 = c.fn->held_()[3]; const Value z_44864 = c.fn->held_()[4]; const Value L2_44867 = c.fn->held_()[5]; const double dark4_44868 = num(c.fn->held_()[6]);  Value q2_44872 = c[0]; 
return (less(get(K_44863, NM(300), SITE(63372)), Value(0.3), 1) ? f6611(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_44865, mixc12_44866, K_44863, z_44864, L2_44867, dark4_44868) : ({ const Value t96957[] = {({ const Value t96958[] = {({ const Value t96959 = K_44863; ({ const Value t96960[] = {z_44864, ({ const Value t96961 = L2_44867; ({ const Value t96962[] = {q2_44872}; invoke(t96961, NM(350), SITE(63369), t96962, uint32_t(1)); }); })}; invoke(t96959, NM(248), SITE(63370), t96960, uint32_t(2)); }); }), get(L2_44867, NM(62), SITE(63371)), Value(dark4_44868)}; call(mixc12_44866, undefined, t96958, uint32_t(3)); })}; call(css11_44865, undefined, t96957, uint32_t(1)); }));
}
// function 14878
Value w6651(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45034 = c.fn->held_()[0];  Value K_45035 = c[0]; Value i_45036 = c[1]; Value T4_45037 = c[2]; 
if (less(({ const Value t97282[] = {K_45035, i_45036}; call(G.inPit_483, undefined, t97282, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97283 = G.sights2_436; const Value t97284 = element(t97283, k_45034); ({ const Value t97285[] = {K_45035, i_45036, T4_45037}; call(t97284, t97283, t97285, uint32_t(3)); }); });
} else {
(void)({ const Value t97286 = G.sights2_436; ({ Arr* t97287 = array(2); t97287->push(K_45035); spread(t97287, ({ const Value t97288[] = {K_45035, i_45036, T4_45037, Value((104.0 + (40.0 * num(({ const Value t97289 = T4_45037; ({ const Value t97290[] = {Value(40.0)}; invoke(t97289, NM(97), SITE(63593), t97290, uint32_t(1)); }); })))))}; call(G.move_481, undefined, t97288, uint32_t(4)); })); const Value t97287r = invoke(t97286, NM(2487), SITE(63594), t97287->a, uint32_t(t97287->n)); keep(t97287); t97287r; }); });
}
return undefined;
}
// function 16174
Value w6755(const Call& c) { (void)c;   const Value h4_45566 = c.fn->held_()[0];  Value s2_45567 = c[0]; 
Value l_45568 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_45569 = (0.13 + (0.07 * num(({ const Value t98677[] = {s2_45567, Value(1.0)}; call(h4_45566, undefined, t98677, uint32_t(2)); }))));
{ double i_45570 = 1.0;
for (; (i_45570 < 7.0); (i_45570 = (i_45570 + 1.0))) {
(void)({ const Value t98679 = l_45568; ({ const Value t98680[] = {listed({Value(({ double t98682 = ((-w_45569) * std::sin((M_PI * (0.16 + ((0.84 * i_45570) / 7.0))))); (t98682 * (0.8 + (0.4 * num(({ const Value t98681[] = {s2_45567, Value(i_45570)}; call(h4_45566, undefined, t98681, uint32_t(2)); }))))); })), Value((i_45570 / 7.0))})}; invoke(t98679, NM(5), SITE(64463), t98680, uint32_t(1)); }); });
} }
(void)({ const Value t98683 = l_45568; ({ const Value t98684[] = {listed({Value(0.02), Value(1.0)})}; invoke(t98683, NM(5), SITE(64464), t98684, uint32_t(1)); }); });
{ double i_45571 = 6.0;
for (; (i_45571 > 0.0); (i_45571 = (i_45571 - 1.0))) {
(void)({ const Value t98686 = l_45568; ({ const Value t98687[] = {listed({Value(({ double t98689 = (w_45569 * std::sin((M_PI * (0.16 + ((0.84 * i_45571) / 7.0))))); (t98689 * (0.8 + (0.4 * num(({ const Value t98688[] = {s2_45567, Value(i_45571), Value(2.0)}; call(h4_45566, undefined, t98688, uint32_t(3)); }))))); })), Value((i_45571 / 7.0))})}; invoke(t98686, NM(5), SITE(64465), t98687, uint32_t(1)); }); });
} }
(void)({ const Value t98690 = l_45568; ({ const Value t98691[] = {listed({Value(0.06), Value(0.0)})}; invoke(t98690, NM(5), SITE(64466), t98691, uint32_t(1)); }); });
return l_45568;
}
// halts 19522
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46265 = c[0]; Value back4_46266 = c[1]; Value R3_46267 = c[2]; Value time_46268 = c[3]; 
Value T4_46269 = get(self, NM(798), SITE(66173)); Value w_46270 = get(T4_46269, NM(32), SITE(66174)); Value l_46271 = ({ const Value t100407 = ({ const Value t100405 = w_46270; ({ const Value t100406[] = {Value((num(s2_46265) - num(back4_46266))), add(s2_46265, R3_46267), TX(182)}; invoke(t100405, NM(83), SITE(66175), t100406, uint32_t(3)); }); }); set(self, NM(156), t100407, SITE(66176)); t100407; }); Value out7_46272 = Value(array());
for (Walk t100408(l_46271); t100408.next();) { Value i_46273 = t100408.now();
{
const Value t100409 = listOf(f15(i_46273, time_46268, get(w_46270, NM(62), SITE(66177)))); Value c2_46274 = element(t100409, 0.0); Value left_46275 = element(t100409, 1.0);
Value F6_46276 = ({ const Value t100410 = get(self, NM(445), SITE(66178)); ({ const Value t100411[] = {get(i_46273, NM(81), SITE(66179))}; invoke(t100410, NM(147), SITE(66180), t100411, uint32_t(1)); }); });
if (!truthy(F6_46276)) {
{
if (less(get(get(self, NM(445), SITE(66181)), NM(148), SITE(66182)), Value(30.0), 1)) {
(void)({ const Value t100412 = get(self, NM(445), SITE(66183)); invoke(t100412, NM(149), SITE(66184), nullptr, uint32_t(0)); });
}
(void)({ const Value t100413 = get(self, NM(445), SITE(66185)); ({ const Value t100414[] = {get(i_46273, NM(81), SITE(66186)), (F6_46276 = construct(global(NM(428), SITE(66187)), nullptr, uint32_t(0)))}; invoke(t100413, NM(150), SITE(66188), t100414, uint32_t(2)); }); });
}
}
if (equal(c2_46274, TX(20))) {
{
(void)({ const Value t100415 = F6_46276; invoke(t100415, NM(149), SITE(66189), nullptr, uint32_t(0)); });
(void)({ const bool t100416 = false; set(F6_46276, NM(1067), Value(t100416), SITE(66190)); t100416; });
continue;
}
}
if (!truthy(get(F6_46276, NM(1067), SITE(66191)))) {
{
(void)({ const bool t100417 = true; set(F6_46276, NM(1067), Value(t100417), SITE(66192)); t100417; });
for (Walk t100418(get(T4_46269, NM(156), SITE(66193))); t100418.next();) { Value o_46277 = t100418.now();
{
double x_46278 = ({ double t100421 = (({ double t100420 = ({ Value t100419 = get(i_46273, NM(81), SITE(66194)); (num(t100419) - num(get(o_46277, NM(81), SITE(66195)))); }); (t100420 * num(get(o_46277, NM(85), SITE(66196)))); }) - 7.5); (t100421 - (num(get(o_46277, NM(11), SITE(66197))) / 2.0)); });
if (((x_46278 > (-2.0)) && (((({ Value t100422 = get(o_46277, NM(141), SITE(66198)); (num(t100422) * num(get(o_46277, NM(141), SITE(66199)))); }) / 2.0) / Jmax(0.1, (x_46278 - 1.0))) > 2.6))) {
(void)({ const Value t100423 = F6_46276; ({ const Value t100424[] = {o_46277}; invoke(t100423, NM(432), SITE(66200), t100424, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t100425 = out7_46272; ({ const Value t100426[] = {made(SHAPE(1209), {get(i_46273, NM(81), SITE(66201)), Value(1.0), Value(true), Value(true), F6_46276, Value(true), left_46275})}; invoke(t100425, NM(5), SITE(66202), t100426, uint32_t(1)); }); });
}
}
return out7_46272;
}
// lean 19787
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46416 = c[0]; Value t_46417 = c[1]; Value me_46418 = c[2]; Value W6_46419 = c[3]; Value wild3_46420 = c[4]; 
Value T4_46421 = get(self, NM(798), SITE(66455)); Value near11_46422 = ({ const Value t100711 = ({ const Value t100709 = get(T4_46421, NM(156), SITE(66456)); ({ const Value t100710[] = {Value(function(w6962, "", 1, {o_46416}, 2))}; invoke(t100709, NM(4), SITE(66457), t100710, uint32_t(1)); }); }); ({ const Value t100712[] = {Value(function(w6963, "", 2, {o_46416}, 2))}; invoke(t100711, NM(21), SITE(66458), t100712, uint32_t(1)); }); });
for (Walk t100713(near11_46422); t100713.next();) { Value q2_46426 = t100713.now();
{
Value E2_46427 = ({ const Value t100714 = self; ({ const Value t100715[] = {q2_46426, Value(2.0)}; invoke(t100714, NM(1125), SITE(66459), t100715, uint32_t(2)); }); }); Value h4_46428 = ({ const Value t100716[] = {q2_46426}; call(G.halfOf_635, undefined, t100716, uint32_t(1)); }); Value z0_46429 = ({ const Value t100717 = self; ({ const Value t100718[] = {q2_46426}; invoke(t100717, NM(74), SITE(66460), t100718, uint32_t(1)); }); }); double side7_46430 = (less(z0_46429, ({ const Value t100719 = self; ({ const Value t100720[] = {o_46416}; invoke(t100719, NM(74), SITE(66461), t100720, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out7_46431 = equal(Value(side7_46430), get(o_46416, NM(85), SITE(66462)));
if (truthy(({ const Value t100721 = wild3_46420; !truthy(t100721) ? t100721 : Value(!out7_46431); }))) {
continue;
}
for (Walk t100722((truthy(wild3_46420) ? listed({({ const Value t100723 = self; ({ const Value t100724[] = {q2_46426, Value(side7_46430)}; invoke(t100723, NM(160), SITE(66463), t100724, uint32_t(2)); }); })}) : (out7_46431 ? listed({((side7_46430 > 0.0) ? add(add(get(E2_46427, NM(1023), SITE(66464)), h4_46428), Value(0.05)) : Value(((num(get(E2_46427, NM(587), SITE(66465))) - num(h4_46428)) - 0.05)))}) : (truthy(get(E2_46427, NM(480), SITE(66469))) ? listed({({ Value t100725 = get(E2_46427, NM(523), SITE(66466)); add(t100725, Value((side7_46430 * num(h4_46428)))); })}) : listed({({ Value t100726 = get(E2_46427, NM(523), SITE(66467)); add(t100726, Value((side7_46430 * num(h4_46428)))); }), Value(({ Value t100727 = get(E2_46427, NM(523), SITE(66468)); (num(t100727) - (side7_46430 * num(add(h4_46428, Value(0.2))))); }))}))))); t100722.next();) { Value to_46432 = t100722.now();
{
if (((side7_46430 > 0.0) ? ((num(z0_46429) - num(to_46432)) < 0.3) : ((num(to_46432) - num(z0_46429)) < 0.3))) {
continue;
}
if (truthy(({ const Value t100730 = ({ const Value t100728 = self; ({ const Value t100729[] = {q2_46426, Value(2.4), o_46416}; invoke(t100728, NM(947), SITE(66470), t100729, uint32_t(3)); }); }); ({ const Value t100731[] = {Value(function(w6964, "", 1, {z0_46429, to_46432, h4_46428}, 2))}; invoke(t100730, NM(8), SITE(66471), t100731, uint32_t(1)); }); }))) {
continue;
}
Value u_46433 = ({ Value t100733; t100733 = ({ const Value t100734 = self; const Value t100735 = get(t100734, NM(2383), SITE(66472)); if (t100735.none()) goto L100732; ({ const Value t100736[] = {q2_46426}; call(t100735, t100734, t100736, uint32_t(1)); }); }); L100732: t100733; });
if (truthy(({ const Value t100740 = ({ const Value t100738 = u_46433; !truthy(t100738) ? t100738 : Value(({ Value t100737 = get(u_46433, NM(169), SITE(66473)); less(t100737, Value((Jmin(num(z0_46429), num(to_46432)) - num(h4_46428))), 1); })); }); !truthy(t100740) ? t100740 : Value(({ Value t100739 = get(u_46433, NM(100), SITE(66474)); less(t100739, add(Value(Jmax(num(z0_46429), num(to_46432))), h4_46428), 0); })); }))) {
continue;
}
(void)({ const Value t100741 = to_46432; set(q2_46426, NM(200), t100741, SITE(66475)); t100741; });
Value r_46434 = ({ const Value t100742 = self; ({ const Value t100743[] = {o_46416, t_46417, me_46418, W6_46419}; invoke(t100742, NM(326), SITE(66476), t100743, uint32_t(4)); }); });
(void)({ const Value t100744 = ({ 0.0; undefined; }); set(q2_46426, NM(200), t100744, SITE(66477)); t100744; });
if (truthy(({ const Value t100745 = r_46434; !truthy(t100745) ? t100745 : Value(!less(get(r_46434, NM(822), SITE(66478)), Value(0.0), 1)); }))) {
return ({ Obj* t100746 = object(3); copyInto(t100746, r_46434); t100746->put(NM(283), q2_46426); t100746->put(NM(479), to_46432); Value{t100746}; });
}
}
}
}
}
return null;
}
// lick 21657
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value t_47143 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t103023[] = {Value((num(t_47143) * 3.0))}; call(G.sin2_668, undefined, t103023, uint32_t(1)); })))))}), G.E_682, Value((0.08 * num(({ const Value t103024[] = {Value((num(t_47143) * 3.0))}; call(G.sin2_668, undefined, t103024, uint32_t(1)); }))))});
}
// backache 21679
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value t_47156 = c[0]; 
Value a2_47157 = ({ const Value t103047[] = {t_47156, Value(0.1), Value(0.8)}; call(G.ease2_678, undefined, t103047, uint32_t(3)); });
return made(SHAPE(1238), {Value((num(({ const Value t103048[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t103049[] = {Value((num(t_47156) * 1.4))}; call(G.sin2_668, undefined, t103049, uint32_t(1)); })))))}; call(G.mix3_677, undefined, t103048, uint32_t(3)); })) * num(a2_47157))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// warrior 21804
Value w7154(const Call& c) { Globals& G = *now_; (void)c;     Value t_47242 = c[0]; 
return made(SHAPE(1264), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t103186[] = {t_47242}; call(G.sin2_668, undefined, t103186, uint32_t(1)); }))))});
}
// function 26212
Value w7325(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G14_47858 = c.fn->held_()[0];  Value x_47862 = c[0]; 
return Value((((less(x_47862, Value((num(element(G14_47858, 0.0)) - 0.3)), 0) || less(x_47862, add(element(G14_47858, 1.0), Value(0.3)), 1)) && less(x_47862, add(get(get(self, NM(2072), SITE(69827)), NM(100), SITE(69828)), Value(0.2)), 1)) && less(x_47862, Value((num(get(get(self, NM(2072), SITE(69829)), NM(169), SITE(69830))) - 0.2)), 0)));
}
// function 26222
Value w7331(const Call& c) { (void)c;     Value a2_47871 = c[0]; 
return Value((equal(get(a2_47871, NM(945), SITE(69860)), Value(2.0)) && !truthy(get(a2_47871, NM(896), SITE(69861)))));
}
// P14 26856
Value f7359(Value q2_47953, Value mixc12_47950, Value L2_47951) { Globals& G = *now_; 
Value o_47954 = ({ const Value t104757[] = {({ const Value t104758 = L2_47951; ({ const Value t104759[] = {q2_47953}; invoke(t104758, NM(229), SITE(70204), t104759, uint32_t(1)); }); }), get(L2_47951, NM(62), SITE(70205)), Value(0.12)}; call(mixc12_47950, undefined, t104757, uint32_t(3)); });
return (less(get(L2_47951, NM(179), SITE(70207)), Value(0.01), 1) ? ({ const Value t104760[] = {o_47954, ({ const Value t104761[] = {q2_47953}; call(G.lampOn_873, undefined, t104761, uint32_t(1)); }), Value((0.42 * num(get(L2_47951, NM(179), SITE(70206)))))}; call(mixc12_47950, undefined, t104760, uint32_t(3)); }) : o_47954);
}
Value w7359(const Call& c) { (void)c; const Value mixc12_47950 = c.fn->held_()[0]; const Value L2_47951 = c.fn->held_()[1]; return Value(f7359(c[0], mixc12_47950, L2_47951)); }
// function 27457
Value w7425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48216 = c.fn->held_()[0];  Value q2_48217 = c[0]; 
Value o_48218 = ({ const Value t105762 = K_48216; ({ const Value t105763[] = {({ const Value t105764 = get(K_48216, NM(190), SITE(71152)); ({ const Value t105765[] = {q2_48217}; invoke(t105764, NM(229), SITE(71153), t105765, uint32_t(1)); }); }), get(get(K_48216, NM(190), SITE(71154)), NM(62), SITE(71155)), Value(0.12)}; invoke(t105762, NM(189), SITE(71156), t105763, uint32_t(3)); }); });
return (less(get(get(K_48216, NM(190), SITE(71160)), NM(179), SITE(71161)), Value(0.01), 1) ? ({ const Value t105766 = K_48216; ({ const Value t105767[] = {o_48218, ({ const Value t105768[] = {q2_48217}; call(G.lampOn_873, undefined, t105768, uint32_t(1)); }), Value((0.3 * num(get(get(K_48216, NM(190), SITE(71157)), NM(179), SITE(71158)))))}; invoke(t105766, NM(189), SITE(71159), t105767, uint32_t(3)); }); }) : o_48218);
}
// function 27806
Value w7438(const Call& c) { (void)c;   const Value S37_48258 = c.fn->held_()[0]; const Value s2_48260 = c.fn->held_()[1]; const Value scared_48266 = c.fn->held_()[2]; const Value v_48264 = c.fn->held_()[3];  Value c2_48275 = c[0]; Value i_48276 = c[1]; 
return ({ const Value t105937 = Value(function(w7439, "", 0, {S37_48258, i_48276, c2_48275, s2_48260, scared_48266, v_48264}, 0)); call(t105937, undefined, nullptr, uint32_t(0)); });
}
// function 32299
static Sleeper g7522(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48512 = c[0]; 
Value a2_48513 = ({ const Value t107305 = S37_48512; ({ const Value t107306[] = {TX(925), TX(35)}; invoke(t107305, NM(888), SITE(72291), t107306, uint32_t(2)); }); }); Value b_48514 = ({ const Value t107307 = S37_48512; ({ const Value t107308[] = {TX(702), TX(35)}; invoke(t107307, NM(888), SITE(72292), t107308, uint32_t(2)); }); });
(void)({ const Value t107309 = b_48514; const Value t107311 = get(t107309, NM(0), SITE(72293)); const double t107312 = (num(t107311) - 1.0); set(t107309, NM(0), Value(t107312), SITE(72294)); t107312; });
Value m3_48515 = ({ const Value t107313 = S37_48512; ({ const Value t107314[] = {({ const Value t107315 = S37_48512; ({ const Value t107316[] = {TX(867), TX(653), TX(652)}; invoke(t107315, NM(887), SITE(72295), t107316, uint32_t(3)); }); }), TX(35)}; invoke(t107313, NM(888), SITE(72296), t107314, uint32_t(2)); }); });
(void)({ const Value t107317 = m3_48515; const Value t107319 = get(t107317, NM(0), SITE(72297)); const double t107320 = (num(t107319) - 2.4); set(t107317, NM(0), Value(t107320), SITE(72298)); t107320; });
(void)({ const Value t107321 = S37_48512; ({ const Value t107322[] = {({ const Value t107323 = m3_48515; ({ const Value t107324[] = {Value((num(get(S37_48512, NM(0), SITE(72299))) - 2.0)), get(S37_48512, NM(74), SITE(72300))}; invoke(t107323, NM(886), SITE(72301), t107324, uint32_t(2)); }); })}; invoke(t107321, NM(283), SITE(72302), t107322, uint32_t(1)); }); });
{ double i_48516 = 0.0;
for (; (i_48516 < 6.0); (i_48516 = (i_48516 + 1.0))) {
{
Value x_48517 = ({ Value t107328 = get(S37_48512, NM(0), SITE(72303)); add(t107328, ({ const Value t107326 = S37_48512; ({ const Value t107327[] = {Value((-3.0)), Value(3.0)}; invoke(t107326, NM(86), SITE(72304), t107327, uint32_t(2)); }); })); });
if (truthy(({ const Value t107329 = S37_48512; ({ const Value t107330[] = {Value(0.35)}; invoke(t107329, NM(571), SITE(72305), t107330, uint32_t(1)); }); }))) {
(void)({ const Value t107331 = S37_48512; ({ const Value t107332[] = {TX(939), Value((-18.0)), a2_48513}; invoke(t107331, NM(870), SITE(72306), t107332, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107333 = S37_48512; ({ const Value t107334[] = {({ const Value t107335 = a2_48513; ({ const Value t107336[] = {x_48517, get(S37_48512, NM(74), SITE(72307)), made(SHAPE(179), {Value(true)})}; invoke(t107335, NM(886), SITE(72308), t107336, uint32_t(3)); }); }), ({ const Value t107337 = b_48514; ({ const Value t107338[] = {add(x_48517, Value((truthy(double(i32(i_48516) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_48512, NM(74), SITE(72309)), made(SHAPE(179), {Value(true)})}; invoke(t107337, NM(886), SITE(72310), t107338, uint32_t(3)); }); })}; invoke(t107333, NM(232), SITE(72311), t107334, uint32_t(2)); }); })});
if (truthy(({ const Value t107339 = S37_48512; ({ const Value t107340[] = {Value(0.12)}; invoke(t107339, NM(571), SITE(72312), t107340, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107341 = a2_48513; ({ const Value t107342[] = {TX(986), Value(1.6)}; invoke(t107341, NM(890), SITE(72313), t107342, uint32_t(2)); }); })});
(void)({ const Value t107343 = S37_48512; ({ const Value t107344[] = {TX(1205), Value((-18.0)), a2_48513}; invoke(t107343, NM(870), SITE(72314), t107344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107345 = S37_48512; ({ const Value t107346[] = {({ const Value t107347 = m3_48515; ({ const Value t107348[] = {Value((num(get(a2_48513, NM(0), SITE(72315))) - 0.5)), get(S37_48512, NM(74), SITE(72316)), made(SHAPE(179), {Value(true)})}; invoke(t107347, NM(886), SITE(72317), t107348, uint32_t(3)); }); }), ({ const Value t107349 = a2_48513; ({ const Value t107350[] = {TX(1098), Value(2.0)}; invoke(t107349, NM(890), SITE(72318), t107350, uint32_t(2)); }); })}; invoke(t107345, NM(232), SITE(72319), t107346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107351 = S37_48512; ({ const Value t107352[] = {({ const Value t107353 = m3_48515; ({ const Value t107354[] = {TX(1097), Value(4.0)}; invoke(t107353, NM(890), SITE(72320), t107354, uint32_t(2)); }); }), ({ const Value t107355 = a2_48513; ({ const Value t107356[] = {TX(1098), Value(3.5)}; invoke(t107355, NM(890), SITE(72321), t107356, uint32_t(2)); }); })}; invoke(t107351, NM(232), SITE(72322), t107352, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t107357 = m3_48515; ({ const Value t107358[] = {a2_48513}; invoke(t107357, NM(351), SITE(72323), t107358, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107359 = m3_48515; ({ const Value t107360[] = {TX(940), Value(2.0)}; invoke(t107359, NM(890), SITE(72324), t107360, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107361 = S37_48512; ({ const Value t107362[] = {({ const Value t107363 = m3_48515; ({ const Value t107364[] = {Value(1.0)}; invoke(t107363, NM(892), SITE(72325), t107364, uint32_t(1)); }); }), ({ const Value t107365 = a2_48513; ({ const Value t107366[] = {Value(1.0)}; invoke(t107365, NM(892), SITE(72326), t107366, uint32_t(1)); }); }), ({ const Value t107367 = b_48514; ({ const Value t107368[] = {Value(1.0)}; invoke(t107367, NM(892), SITE(72327), t107368, uint32_t(1)); }); })}; invoke(t107361, NM(232), SITE(72328), t107362, uint32_t(3)); }); })});
co_return undefined;
}
Value w7522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 33799
static Sleeper g7613(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48800 = c[0]; Value up6_48801 = c[1]; Value t108886 = c[2]; if (t108886.undef()) t108886 = Value(object()); Value o_48802 = t108886; 
Value q2_48803 = ({ Value t108887 = G.FOWL_737; element(t108887, get(self, NM(914), SITE(73457))); });
if (!truthy(q2_48803)) {
co_return undefined;
}
Value x02_48804 = get(self, NM(0), SITE(73458)); Value u0_48805 = ({ const Value t108888 = get(self, NM(603), SITE(73459)); truthy(t108888) ? t108888 : Value(0.0); }); Value z0_48806 = get(self, NM(74), SITE(73460)); Value z1_48807 = ({ const Value t108889 = get(o_48802, NM(74), SITE(73461)); !t108889.none() ? t108889 : z0_48806; }); bool sits_48808 = (!less(get(self, NM(550), SITE(73462)), Value(0.5), 1) && !truthy(get(o_48802, NM(465), SITE(73463)))); Value d_48809 = ({ const Value t108890[] = {Value((num(x_48800) - num(x02_48804))), Value(((num(up6_48801) - num(u0_48805)) * 0.8))}; call(G.hypot5_976, undefined, t108890, uint32_t(2)); }); Value v_48810 = ({ const Value t108891 = get(o_48802, NM(867), SITE(73464)); truthy(t108891) ? t108891 : Value((3.4 + (2.2 * Jpow(num(get(q2_48803, NM(142), SITE(73465))), 0.5)))); }); bool land_48811 = !equal(get(o_48802, NM(62), SITE(73466)), Value(false)); Value sail_48812 = ({ const bool t108892 = less(get(q2_48803, NM(142), SITE(73467)), Value(1.1), 1); t108892 ? Value(t108892) : get(q2_48803, NM(796), SITE(73468)); });
(void)({ const bool t108893 = true; set(self, NM(2634), Value(t108893), SITE(73469)); t108893; });
(void)({ const Value t108894 = self; invoke(t108894, NM(497), SITE(73470), nullptr, uint32_t(0)); });
(void)({ const double t108895 = 0.0; set(self, NM(727), Value(t108895), SITE(73471)); t108895; });
if (less(({ const Value t108896[] = {Value((num(x_48800) - num(x02_48804)))}; call(G.abs7_975, undefined, t108896, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t108897 = (less(x_48800, x02_48804, 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108897), SITE(73472)); t108897; });
}
(void)({ const Value t108899 = self; Value t108898 = get(t108899, NM(788), SITE(73473)); if (t108898.none()) { t108898 = get(self, NM(1), SITE(73475)); set(t108899, NM(788), t108898, SITE(73474)); } t108898; });
Value flap_48813 = Value(function(w7614, "flap", 1, {q2_48803, self}, 2));
if (sits_48808) {
{ Value t2_48817 = Value(0.0);
for (; less(t2_48817, Value(0.24), 0); ) {
{
(void)(t2_48817 = ({ Value t108901 = t2_48817; add(t108901, (co_await Rest{undefined})); }));
(void)({ const Value t108903 = ({ const Value t108902[] = {Value((num(t2_48817) / 0.2))}; call(G.clamp5_979, undefined, t108902, uint32_t(1)); }); set(self, NM(602), t108903, SITE(73476)); t108903; });
(void)({ const double t108905 = (0.55 * num(({ const Value t108904[] = {Value((num(t2_48817) / 0.24))}; call(G.clamp5_979, undefined, t108904, uint32_t(1)); }))); set(self, NM(550), Value(t108905), SITE(73477)); t108905; });
(void)({ const double t108906 = 0.5; set(self, NM(449), Value(t108906), SITE(73478)); t108906; });
(void)({ const double t108907 = 1.2; set(self, NM(788), Value(t108907), SITE(73479)); t108907; });
}
} }
} else {
(void)({ const double t108908 = 1.0; set(self, NM(550), Value(t108908), SITE(73480)); t108908; });
}
double T4_48814 = (((num(d_48809) / num(v_48810)) + (sits_48808 ? 0.45 : 0.0)) + (land_48811 ? 0.55 : 0.0));
Value t_48815 = Value(0.0);
while (less(t_48815, Value(T4_48814), 0)) {
{
Value dt_48818 = (co_await Rest{undefined});
(void)(t_48815 = ({ const Value t108909[] = {Value(T4_48814), add(t_48815, dt_48818)}; call(G.min8_973, undefined, t108909, uint32_t(2)); }));
double u_48819 = (num(t_48815) / T4_48814); double s2_48820 = ((sits_48808 && land_48811) ? ((u_48819 * u_48819) * (3.0 - (2.0 * u_48819))) : (sits_48808 ? Jpow(u_48819, 1.6) : (land_48811 ? (1.0 - Jpow((1.0 - u_48819), 1.7)) : u_48819))); double rest5_48821 = (T4_48814 - num(t_48815)); Value brake_48822 = (land_48811 ? ({ const Value t108910[] = {Value(((0.75 - rest5_48821) / 0.55))}; call(G.clamp5_979, undefined, t108910, uint32_t(1)); }) : Value(0.0)); Value start3_48823 = (sits_48808 ? ({ const Value t108911[] = {Value((1.1 - num(t_48815)))}; call(G.clamp5_979, undefined, t108911, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t108912 = add(x02_48804, Value(((num(x_48800) - num(x02_48804)) * s2_48820))); set(self, NM(0), t108912, SITE(73481)); t108912; });
(void)({ const Value t108913 = add(z0_48806, Value(((num(z1_48807) - num(z0_48806)) * s2_48820))); set(self, NM(74), t108913, SITE(73482)); t108913; });
double rise_48824 = ((land_48811 && less(up6_48801, u0_48805, 2)) ? (1.0 - Jpow((1.0 - s2_48820), 1.5)) : (land_48811 ? Jpow(s2_48820, 0.8) : Jpow(s2_48820, (less(up6_48801, u0_48805, 1) ? 1.15 : 1.0))));
(void)({ const Value t108917 = ({ const Value t108914[] = {Value((land_48811 ? 0.0 : 0.1)), ({ Value t108916 = add(u0_48805, Value(((num(up6_48801) - num(u0_48805)) * rise_48824))); add(t108916, Value((land_48811 ? ({ double t108915 = (0.44 * num(brake_48822)); (t108915 * (1.0 - num(brake_48822))); }) : 0.0))); })}; call(G.max8_974, undefined, t108914, uint32_t(2)); }); set(self, NM(603), t108917, SITE(73483)); t108917; });
(void)({ const Value t108921 = ({ const Value t108918[] = {Value(1.0), ({ Value t108920 = ({ const Value t108919 = get(self, NM(550), SITE(73484)); truthy(t108919) ? t108919 : Value(0.0); }); add(t108920, Value((num(dt_48818) / 0.2))); })}; call(G.min8_973, undefined, t108918, uint32_t(2)); }); set(self, NM(550), t108921, SITE(73485)); t108921; });
(void)({ const Value t108925 = ({ const Value t108922[] = {Value(0.0), Value(({ Value t108924 = ({ const Value t108923 = get(self, NM(602), SITE(73486)); truthy(t108923) ? t108923 : Value(0.0); }); (num(t108924) - (num(dt_48818) / 0.15)); }))}; call(G.max8_974, undefined, t108922, uint32_t(2)); }); set(self, NM(602), t108925, SITE(73487)); t108925; });
(void)({ const double t108926 = (less(up6_48801, u0_48805, 1) ? (0.3 + (0.7 * num(start3_48823))) : (num(start3_48823) * 0.6)); set(self, NM(783), Value(t108926), SITE(73488)); t108926; });
(void)({ const double t108928 = ({ double t108927 = (num(brake_48822) * num(brake_48822)); (t108927 * (3.0 - (2.0 * num(brake_48822)))); }); set(self, NM(782), Value(t108928), SITE(73489)); t108928; });
double want_48825 = (less(start3_48823, Value(0.1), 1) ? 1.0 : (less(brake_48822, Value(0.05), 1) ? 0.6 : (less(up6_48801, add(u0_48805, Value(1.0)), 1) ? 0.85 : (truthy(sail_48812) ? (({ double t108930 = std::sin(num(({ double t108929 = (num(t_48815) * 1.5); add(Value(t108929), get(self, NM(1), SITE(73490))); }))); (t108930 > (less(up6_48801, Value((num(u0_48805) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t108936 = ({ Value t108935 = ({ const Value t108931 = get(self, NM(449), SITE(73491)); !t108931.none() ? t108931 : Value(want_48825); }); add(t108935, Value(({ double t108934 = (want_48825 - num(({ const Value t108932 = get(self, NM(449), SITE(73492)); !t108932.none() ? t108932 : Value(want_48825); }))); (t108934 * num(({ const Value t108933[] = {Value(1.0), Value((num(dt_48818) * 7.0))}; call(G.min8_973, undefined, t108933, uint32_t(2)); }))); }))); }); set(self, NM(449), t108936, SITE(73493)); t108936; });
(void)({ const Value t108939 = (less(brake_48822, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t108937[] = {Value((num(brake_48822) * 1.6))}; call(G.clamp5_979, undefined, t108937, uint32_t(1)); }))))) : (sits_48808 ? ({ const Value t108938[] = {Value((num(t_48815) / 0.5))}; call(G.clamp5_979, undefined, t108938, uint32_t(1)); }) : Value(1.0))); set(self, NM(103), t108939, SITE(73494)); t108939; });
(void)({ const Value t108940[] = {dt_48818}; call(flap_48813, undefined, t108940, uint32_t(1)); });
}
}
if (!land_48811) {
{
(void)({ const Value t108941 = x_48800; set(self, NM(0), t108941, SITE(73495)); t108941; });
(void)({ const Value t108942 = up6_48801; set(self, NM(603), t108942, SITE(73496)); t108942; });
co_return undefined;
}
}
(void)({ const Value t108943 = up6_48801; set(self, NM(603), t108943, SITE(73497)); t108943; });
(void)({ const double t108944 = 0.0; set(self, NM(103), Value(t108944), SITE(73498)); t108944; });
(void)({ const double t108945 = 0.0; set(self, NM(783), Value(t108945), SITE(73499)); t108945; });
{ Value t2_48826 = Value(0.0);
for (; less(t2_48826, Value(0.62), 0); ) {
{
Value dt_48827 = (co_await Rest{undefined});
(void)(t2_48826 = add(t2_48826, dt_48827));
(void)({ const Value t108949 = ({ const Value t108947[] = {Value(0.0), Value(({ Value t108948 = get(self, NM(782), SITE(73500)); (num(t108948) - (num(dt_48827) / 0.16)); }))}; call(G.max8_974, undefined, t108947, uint32_t(2)); }); set(self, NM(782), t108949, SITE(73501)); t108949; });
(void)({ const double t108952 = (0.7 * std::sin(({ Value t108951 = G.PI8_977; (num(t108951) * num(({ const Value t108950[] = {Value((num(t2_48826) / 0.4))}; call(G.clamp5_979, undefined, t108950, uint32_t(1)); }))); }))); set(self, NM(602), Value(t108952), SITE(73502)); t108952; });
(void)({ const double t108954 = (1.0 - num(({ const Value t108953[] = {Value(((num(t2_48826) - 0.16) / 0.44))}; call(G.clamp5_979, undefined, t108953, uint32_t(1)); }))); set(self, NM(550), Value(t108954), SITE(73503)); t108954; });
(void)({ const double t108955 = 0.25; set(self, NM(449), Value(t108955), SITE(73504)); t108955; });
(void)({ const double t108956 = 1.4; set(self, NM(788), Value(t108956), SITE(73505)); t108956; });
}
} }
(void)({ const double t108959 = ({ const double t108958 = ({ const double t108957 = 0.0; set(self, NM(782), Value(t108957), SITE(73506)); t108957; }); set(self, NM(602), Value(t108958), SITE(73507)); t108958; }); set(self, NM(550), Value(t108959), SITE(73508)); t108959; });
(void)({ const Value t108960 = ({ 0.0; undefined; }); set(self, NM(103), t108960, SITE(73509)); t108960; });
(void)({ const bool t108961 = false; set(self, NM(2634), Value(t108961), SITE(73510)); t108961; });
co_return undefined;
}
Value w7613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 34310
Value w7681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t109656 = ({ const Value t109655 = self; invoke(t109655, NM(232), SITE(74145), nullptr, uint32_t(0)); }); ({ const Value t109657[] = {Value(function(w7682, "", 1, {}, 2))}; invoke(t109656, NM(4), SITE(74146), t109657, uint32_t(1)); }); }), SITE(74147));
}
// function 34413
Value w7710(const Call& c) { (void)c;     Value a2_49075 = c[0]; Value b_49076 = c[1]; 
return Value(({ Value t109869 = element(get(b_49076, NM(155), SITE(74349)), 1.0); (num(t109869) - num(element(get(a2_49075, NM(155), SITE(74350)), 1.0))); }));
}
// packets 34736
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value K_49311 = c[0]; Value a2_49312 = c[1]; Value x_49313 = c[2]; Value y_49314 = c[3]; Value m3_49315 = c[4]; Value t_49316 = c[5]; Value line8_49317 = c[6]; 
Value P14_49318 = ({ const Value t110340[] = {K_49311, a2_49312, x_49313, y_49314, m3_49315, line8_49317}; call(G.pen2_997, undefined, t110340, uint32_t(6)); });
(void)({ const Value t110341 = P14_49318; ({ const Value t110342[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t110343[] = {TX(69)}; call(t_49316, undefined, t110343, uint32_t(1)); })}; invoke(t110341, NM(204), SITE(74744), t110342, uint32_t(5)); }); });
for (Walk t110344(listed({listed({Value((-0.16)), TX(1230), Value(0.12)}), listed({Value((-0.03)), TX(1256), Value(0.16)}), listed({Value(0.09), TX(6284), Value(0.1)})})); t110344.next();) { const Value t110345 = listOf(t110344.now()); Value u_49319 = element(t110345, 0.0); Value q2_49320 = element(t110345, 1.0); Value h4_49321 = element(t110345, 2.0);
{
(void)({ const Value t110346 = P14_49318; ({ const Value t110347[] = {listed({listed({u_49319, Value(0.025)}), listed({add(u_49319, Value(0.1)), Value(0.025)}), listed({add(u_49319, Value(0.09)), h4_49321}), listed({add(u_49319, Value(0.01)), h4_49321})}), ({ const Value t110348[] = {q2_49320}; call(t_49316, undefined, t110348, uint32_t(1)); })}; invoke(t110346, NM(242), SITE(74745), t110347, uint32_t(2)); }); });
(void)({ const Value t110349 = P14_49318; ({ const Value t110350[] = {listed({listed({add(u_49319, Value(0.05)), h4_49321}), listed({add(u_49319, Value(0.06)), add(h4_49321, Value(0.07))})}), ({ const Value t110351[] = {TX(323)}; call(t_49316, undefined, t110351, uint32_t(1)); }), Value(0.012)}; invoke(t110349, NM(195), SITE(74746), t110350, uint32_t(3)); }); });
}
}
return undefined;
}
// mower 35071
Value w7824(const Call& c) { Globals& G = *now_; (void)c;     Value K_49755 = c[0]; Value a2_49756 = c[1]; Value x_49757 = c[2]; Value y_49758 = c[3]; Value m3_49759 = c[4]; Value t_49760 = c[5]; Value line8_49761 = c[6]; 
Value P14_49762 = ({ const Value t110949[] = {K_49755, a2_49756, x_49757, y_49758, m3_49759, line8_49761}; call(G.pen2_997, undefined, t110949, uint32_t(6)); });
(void)({ const Value t110950 = P14_49762; ({ const Value t110951[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t110952[] = {TX(810)}; call(t_49760, undefined, t110952, uint32_t(1)); })}; invoke(t110950, NM(204), SITE(75043), t110951, uint32_t(5)); }); });
(void)({ const Value t110953[] = {P14_49762, t_49760, Value((-0.26)), Value(0.11)}; call(G.wheel2_998, undefined, t110953, uint32_t(4)); });
(void)({ const Value t110954[] = {P14_49762, t_49760, Value(0.26), Value(0.11)}; call(G.wheel2_998, undefined, t110954, uint32_t(4)); });
(void)({ const Value t110955 = P14_49762; ({ const Value t110956[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t110957[] = {TX(69)}; call(t_49760, undefined, t110957, uint32_t(1)); }), Value(0.035)}; invoke(t110955, NM(195), SITE(75044), t110956, uint32_t(3)); }); });
return undefined;
}
// spot 36291
Value w7862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49970 = c[0]; 
Value q2_49971 = ({ const Value t111694 = get(self, NM(768), SITE(75606)); ({ const Value t111695[] = {n3_49970}; invoke(t111694, NM(147), SITE(75607), t111695, uint32_t(1)); }); });
if (({ Value t111696 = q2_49971; !equal(t111696, ({ 0.0; undefined; })); })) {
return q2_49971;
}
(void)(q2_49971 = null);
Value w_49972 = get(self, NM(32), SITE(75608)); Value H5_49973 = get(get(w_49972, NM(62), SITE(75609)), NM(2547), SITE(75610));
if (truthy(({ const Value t111697 = H5_49973; !truthy(t111697) ? t111697 : Value(less(n3_49970, Value(0.0), 1)); }))) {
{ double i_49977 = 0.0;
for (; ((i_49977 < 5.0) && !truthy(q2_49971)); (i_49977 = (i_49977 + 1.0))) {
{
double s2_49978 = ({ Value t111700 = ({ Value t111699 = add(n3_49970, Value(0.08)); add(t111699, Value((0.84 * num(f7863(1.0, i_49977, w_49972, n3_49970))))); }); (num(t111700) * G.CELL5_1022); }); Value c2_49979 = ({ const Value t111701 = w_49972; ({ const Value t111702[] = {Value(s2_49978)}; invoke(t111701, NM(64), SITE(75611), t111702, uint32_t(1)); }); }); Value R3_49980 = ({ Value t111703 = get(get(w_49972, NM(62), SITE(75612)), NM(365), SITE(75613)); element(t111703, get(c2_49979, NM(67), SITE(75614))); });
if (truthy(({ const bool t111706 = (({ Value t111705 = f7863(2.0, MISSING, w_49972, n3_49970); less(t111705, ({ const Value t111704 = get(R3_49980, NM(442), SITE(75615)); truthy(t111704) ? t111704 : Value(0.0); }), 1); }) || !truthy(element(H5_49973, get(c2_49979, NM(67), SITE(75616))))); t111706 ? Value(t111706) : get(R3_49980, NM(405), SITE(75617)); }))) {
break;
}
if (truthy(({ const Value t111724 = ({ const Value t111719 = ({ const Value t111714 = ({ const Value t111707 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t111708[] = {Value(function(w7864, "", 1, {w_49972, Value(s2_49978)}, 2))}; invoke(t111707, NM(268), SITE(75618), t111708, uint32_t(1)); }); }); !truthy(t111714) ? t111714 : Value(!truthy(({ Value t111710; t111710 = ({ const Value t111711 = self; const Value t111712 = get(t111711, NM(310), SITE(75619)); if (t111712.none()) goto L111709; ({ const Value t111713[] = {Value((s2_49978 - 45.0)), Value((s2_49978 + 45.0))}; call(t111712, t111711, t111713, uint32_t(2)); }); }); L111709: t111710; }))); }); !truthy(t111719) ? t111719 : Value(!truthy(({ const Value t111717 = ({ const Value t111715 = w_49972; ({ const Value t111716[] = {Value((s2_49978 - 420.0)), Value((s2_49978 + 420.0))}; invoke(t111715, NM(83), SITE(75620), t111716, uint32_t(2)); }); }); ({ const Value t111718[] = {Value(function(w7865, "", 1, {Value(s2_49978)}, 2))}; invoke(t111717, NM(8), SITE(75621), t111718, uint32_t(1)); }); }))); }); !truthy(t111724) ? t111724 : Value(!truthy(({ const Value t111722 = ({ const Value t111720 = w_49972; ({ const Value t111721[] = {Value((s2_49978 - 9000.0)), Value((s2_49978 + 60.0))}; invoke(t111720, NM(83), SITE(75622), t111721, uint32_t(2)); }); }); ({ const Value t111723[] = {Value(function(w7866, "", 1, {Value(s2_49978)}, 2))}; invoke(t111722, NM(8), SITE(75623), t111723, uint32_t(1)); }); }))); }))) {
(void)(q2_49971 = made(SHAPE(1351), {Value(s2_49978), n3_49970, get(c2_49979, NM(67), SITE(75624))}));
}
}
} }
}
if (less(get(get(self, NM(768), SITE(75625)), NM(148), SITE(75626)), Value(400.0), 1)) {
(void)({ const Value t111725 = get(self, NM(768), SITE(75627)); invoke(t111725, NM(149), SITE(75628), nullptr, uint32_t(0)); });
}
(void)({ const Value t111726 = get(self, NM(768), SITE(75629)); ({ const Value t111727[] = {n3_49970, q2_49971}; invoke(t111726, NM(150), SITE(75630), t111727, uint32_t(2)); }); });
return q2_49971;
}
// function 37936
Value w7920(const Call& c) { (void)c;   const Value g_50271 = c.fn->held_()[0];  const Value t112258 = listOf(c[0]); Value c2_50272 = element(t112258, 0.0); Value p_50273 = element(t112258, 1.0); 
return ({ const Value t112259 = g_50271; ({ const Value t112260[] = {p_50273, c2_50272}; invoke(t112259, NM(226), SITE(76059), t112260, uint32_t(2)); }); });
}
// draw 37981
Value w7927(const Call& c) { (void)c;     Value x_50302 = c[0]; Value w_50303 = c[1]; Value h4_50304 = c[2]; 
Value g_50305 = ({ const Value t112307 = x_50302; ({ const Value t112308[] = {Value(0.0), Value(0.0), Value(0.0), h4_50304}; invoke(t112307, NM(225), SITE(76085), t112308, uint32_t(4)); }); });
(void)({ const Value t112309 = g_50305; ({ const Value t112310[] = {Value(0.0), TX(6405)}; invoke(t112309, NM(226), SITE(76086), t112310, uint32_t(2)); }); });
(void)({ const Value t112311 = g_50305; ({ const Value t112312[] = {Value(1.0), TX(6406)}; invoke(t112311, NM(226), SITE(76087), t112312, uint32_t(2)); }); });
(void)({ const Value t112313 = g_50305; set(x_50302, NM(49), t112313, SITE(76088)); t112313; });
(void)({ const Value t112314 = x_50302; ({ const Value t112315[] = {Value(0.0), Value(0.0), w_50303, h4_50304}; invoke(t112314, NM(235), SITE(76089), t112315, uint32_t(4)); }); });
(void)({ const double t112316 = 1.6; set(x_50302, NM(135), Value(t112316), SITE(76090)); t112316; });
(void)({ const Value t112317 = TX(6407); set(x_50302, NM(131), t112317, SITE(76091)); t112317; });
(void)({ const Value t112318 = x_50302; invoke(t112318, NM(132), SITE(76092), nullptr, uint32_t(0)); });
{ double i_50306 = (-14.0);
for (; (i_50306 <= 28.0); (i_50306 = (i_50306 + 1.0))) {
{
(void)({ const Value t112320 = x_50302; ({ const Value t112321[] = {Value(({ double t112322 = (num(w_50303) * 0.5); (t112322 + (((i_50306 - 7.0) * num(w_50303)) * 0.03)); })), Value((num(h4_50304) * 0.5))}; invoke(t112320, NM(139), SITE(76093), t112321, uint32_t(2)); }); });
(void)({ const Value t112323 = x_50302; ({ const Value t112324[] = {Value(({ double t112325 = (num(w_50303) * 0.5); (t112325 + (((i_50306 - 7.0) * num(w_50303)) * 0.13)); })), h4_50304}; invoke(t112323, NM(138), SITE(76094), t112324, uint32_t(2)); }); });
}
} }
{ double i_50307 = 0.0;
for (; (i_50307 < 9.0); (i_50307 = (i_50307 + 1.0))) {
{
double y_50308 = (num(h4_50304) * (0.5 + (0.5 * Jpow((i_50307 / 8.0), 1.8))));
(void)({ const Value t112327 = x_50302; ({ const Value t112328[] = {Value(0.0), Value(y_50308)}; invoke(t112327, NM(139), SITE(76095), t112328, uint32_t(2)); }); });
(void)({ const Value t112329 = x_50302; ({ const Value t112330[] = {w_50303, Value(y_50308)}; invoke(t112329, NM(138), SITE(76096), t112330, uint32_t(2)); }); });
}
} }
(void)({ const Value t112331 = x_50302; invoke(t112331, NM(136), SITE(76097), nullptr, uint32_t(0)); });
(void)({ const Value t112332 = TX(6408); set(x_50302, NM(131), t112332, SITE(76098)); t112332; });
(void)({ const double t112333 = 2.4; set(x_50302, NM(135), Value(t112333), SITE(76099)); t112333; });
(void)({ const Value t112334 = x_50302; invoke(t112334, NM(132), SITE(76100), nullptr, uint32_t(0)); });
(void)({ const Value t112335 = x_50302; ({ const Value t112336[] = {Value(0.0), Value((num(h4_50304) * 0.5))}; invoke(t112335, NM(139), SITE(76101), t112336, uint32_t(2)); }); });
(void)({ const Value t112337 = x_50302; ({ const Value t112338[] = {w_50303, Value((num(h4_50304) * 0.5))}; invoke(t112337, NM(138), SITE(76102), t112338, uint32_t(2)); }); });
(void)({ const Value t112339 = x_50302; invoke(t112339, NM(136), SITE(76103), nullptr, uint32_t(0)); });
return undefined;
}
// calm 44492
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51346 = c[0]; Value y_51347 = c[1]; 
return ({ const Value t114245[] = {y_51347, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t114245, uint32_t(3)); });
}
// when 46541
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52139 = c[0]; 
return Value(({ Value t116057 = ({ const Value t116055[] = {get(q2_52139, NM(92), SITE(78329)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t116055, uint32_t(3)); }); (num(t116057) * (1.0 - num(({ const Value t116056[] = {get(q2_52139, NM(92), SITE(78330)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t116056, uint32_t(3)); })))); }));
}
// bend 47619
Value w8347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52616 = c[0]; Value i_52617 = c[1]; Value name_52618 = c[2]; 
Value b_52619 = get(self, NM(2137), SITE(79571));
if ((less(b_52619, Value(0.035), 0) && less(b_52619, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_52620 = get(self, NM(94), SITE(79572)); double wave_52621 = ({ double t117633 = (0.72 + (0.38 * std::sin(num(({ double t117631 = ({ double t117630 = (num(x_52616) * 0.013); (t117630 + (num(t_52620) * (less(b_52619, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t117631), get(get(self, NM(736), SITE(79573)), NM(192), SITE(79574))); }))))); (t117633 + (0.14 * std::sin(({ double t117632 = (num(t_52620) * 5.1); (t117632 + (num(i_52617) * 2.3)); })))); });
return Value(({ double t117635 = ((num(b_52619) * 0.62) * wave_52621); (t117635 * num(({ const Value t117634 = element(G.STIFF_1299, name_52618); !t117634.none() ? t117634 : Value(0.8); }))); }));
}
// between 47675
Value w8351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52668 = c[0]; Value was_52669 = c[1]; Value z_52670 = c[2]; 
if (less(get(get(K_52668, NM(91), SITE(79664)), NM(157), SITE(79665)), Value(1800.0), 0)) {
{
for (Walk t117720(listed({Value(700.0), Value(150.0)})); t117720.next();) { Value q2_52672 = t117720.now();
if ((less(was_52669, q2_52672, 3) && less(z_52670, q2_52672, 0))) {
(void)({ const Value t117721 = self; ({ const Value t117722[] = {K_52668, q2_52672}; invoke(t117721, NM(2730), SITE(79666), t117722, uint32_t(2)); }); });
}
}
}
}
Value t_52671 = get(get(self, NM(736), SITE(79667)), NM(2691), SITE(79668));
if (truthy(({ const Value t117724 = ({ const Value t117723 = t_52671; !truthy(t117723) ? t117723 : Value(less(was_52669, get(t_52671, NM(74), SITE(79669)), 3)); }); !truthy(t117724) ? t117724 : Value(less(z_52670, get(t_52671, NM(74), SITE(79670)), 0)); }))) {
(void)({ const Value t117725 = get(self, NM(1010), SITE(79671)); ({ const Value t117726[] = {K_52668}; invoke(t117725, NM(2690), SITE(79672), t117726, uint32_t(1)); }); });
}
(void)f1805(K_52668, was_52669, z_52670);
return undefined;
}
// function 47788
Value w8364(const Call& c) { (void)c;   const double w_52777 = num(c.fn->held_()[0]);  Value q2_52779 = c[0]; 
return Value((num(q2_52779) - w_52777));
}
// function 47849
Value w8371(const Call& c) { (void)c;   const Value R3_52755 = c.fn->held_()[0];  Value i_52810 = c[0]; 
return element(get(R3_52755, NM(1354), SITE(79945)), i_52810);
}
// sky_ 48186
Value w8391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53132 = c[0]; 
const Value t118595 = K_53132; needObject(t118595); Value box10_53133 = get(t118595, NM(204), SITE(80455)); Value f3_53134 = get(t118595, NM(154), SITE(80456)); Value dz_53135 = get(t118595, NM(249), SITE(80457)); Value PX_53136 = get(t118595, NM(260), SITE(80458)); Value PY_53137 = get(t118595, NM(261), SITE(80459)); Value here3_53138 = get(t118595, NM(91), SITE(80460)); double E2_53139 = 26.0; Value own8_53140 = get(get(K_53132, NM(92), SITE(80461)), NM(81), SITE(80462)); Value g_53141 = ({ const Value t118596 = get(here3_53138, NM(364), SITE(80463)); truthy(t118596) ? t118596 : Value(0.0); }); Value c0_53142 = ({ const Value t118597[] = {get(K_53132, NM(81), SITE(80464)), Value(1.0)}; call(PX_53136, undefined, t118597, uint32_t(2)); }); Value o_53146 = made(SHAPE(1429), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1430), {Value(function(w8396, "more", 1, {box10_53133, f3_53134, Value(E2_53139)}, 2)), Value(function(w8397, "at", 6, {f3_53134, dz_53135, o_53146, PX_53136, box10_53133, PY_53137, here3_53138, g_53141, own8_53140, Value(E2_53139), K_53132, c0_53142, self}, 2))});
}
// pale2 48205
double f8399(double size2_53200, double len_53201) { 
return Jmax(0.3, Jpow(((size2_53200 * 5.0) / ((size2_53200 * 5.0) + len_53201)), 0.6));
}
// LANDS 53806
Value w8518(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_2858;
}
// isola 54035
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value K_54182 = c[0]; Value i_54183 = c[1]; Value T4_54184 = c[2]; 
Value R3_54185 = ({ const Value t120565[] = {K_54182}; call(G.river3_1442, undefined, t120565, uint32_t(1)); });
if (!truthy(R3_54185)) {
return undefined;
}
Value B8_54186 = ({ const Value t120566[] = {get(K_54182, NM(90), SITE(81660)), get(i_54183, NM(81), SITE(81661))}; call(G.far2_345, undefined, t120566, uint32_t(2)); }); double z_54187 = Jmin(470.0, (num(B8_54186) * (0.5 + (0.14 * num(({ const Value t120567 = T4_54184; ({ const Value t120568[] = {Value(6.0)}; invoke(t120567, NM(97), SITE(81662), t120568, uint32_t(1)); }); }))))));
if ((less(B8_54186, Value(420.0), 0) || ({ Value t120571 = ({ const Value t120569 = get(K_54182, NM(62), SITE(81663)); ({ const Value t120570[] = {get(i_54183, NM(81), SITE(81664)), Value(z_54187)}; invoke(t120569, NM(6), SITE(81665), t120570, uint32_t(2)); }); }); less(t120571, Value((num(get(R3_54185, NM(395), SITE(81666))) - 1.0)), 1); }))) {
return undefined;
}
double m3_54188 = ({ Value t120572 = get(K_54182, NM(154), SITE(81667)); (num(t120572) / num(add(Value(z_54187), get(K_54182, NM(249), SITE(81668))))); }); Value P14_54189 = ({ const Value t120573[] = {K_54182, ({ Obj* t120574 = object(4); copyInto(t120574, T4_54184); t120574->put(NM(76), ({ const Value t120575 = K_54182; ({ const Value t120576[] = {get(i_54183, NM(81), SITE(81669)), Value(z_54187)}; invoke(t120575, NM(260), SITE(81670), t120576, uint32_t(2)); }); })); t120574->put(NM(33), ({ const Value t120577 = K_54182; ({ const Value t120578[] = {get(R3_54185, NM(395), SITE(81671)), Value(z_54187)}; invoke(t120577, NM(261), SITE(81672), t120578, uint32_t(2)); }); })); t120574->put(NM(191), Value(m3_54188)); Value{t120574}; }), made(SHAPE(1439), {Value((less(({ const Value t120579 = T4_54184; ({ const Value t120580[] = {Value(1.0)}; invoke(t120579, NM(97), SITE(81673), t120580, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1453, undefined, t120573, uint32_t(3)); });
(void)({ const Value t120581 = P14_54189; ({ const Value t120582[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120581, NM(203), SITE(81674), t120582, uint32_t(2)); }); });
(void)({ const Value t120583 = P14_54189; ({ const Value t120584[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120583, NM(204), SITE(81675), t120584, uint32_t(5)); }); });
(void)({ const Value t120585 = P14_54189; ({ const Value t120586[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_54183, NM(72), SITE(81676))}; invoke(t120585, NM(214), SITE(81677), t120586, uint32_t(9)); }); });
(void)({ const Value t120587 = P14_54189; ({ const Value t120588[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t120589 = P14_54189; ({ const Value t120590[] = {G.TERRA_1444}; invoke(t120589, NM(209), SITE(81678), t120590, uint32_t(1)); }); })}; invoke(t120587, NM(203), SITE(81679), t120588, uint32_t(2)); }); });
(void)({ const Value t120591 = P14_54189; ({ const Value t120592[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120591, NM(204), SITE(81680), t120592, uint32_t(5)); }); });
(void)({ const Value t120593 = P14_54189; ({ const Value t120594[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t120595 = P14_54189; ({ const Value t120596[] = {G.TERRA_1444}; invoke(t120595, NM(209), SITE(81681), t120596, uint32_t(1)); }); })}; invoke(t120593, NM(203), SITE(81682), t120594, uint32_t(2)); }); });
{ double e_54190 = 0.0;
for (; (e_54190 < 5.0); (e_54190 = (e_54190 + 1.0))) {
(void)({ const Value t120598 = P14_54189; ({ const Value t120599[] = {Value((20.0 + (e_54190 * 8.0))), Value((3.0 + (e_54190 * 5.0))), Value((84.0 - (e_54190 * 16.0))), Value(5.0), (truthy(double(i32(e_54190) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t120598, NM(204), SITE(81683), t120599, uint32_t(5)); }); });
} }
{ double e_54191 = 0.0;
for (; (e_54191 < 9.0); (e_54191 = (e_54191 + 1.0))) {
if (!(e_54191 == 4.0)) {
(void)({ const Value t120601[] = {P14_54189, Value((24.0 + (e_54191 * 9.4))), Value((6.0 + (({ double t120602 = e_54191; Jmin(t120602, (8.0 - e_54191)); }) * 5.0))), Value(9.0), Value(e_54191)}; call(G.cypress_1451, undefined, t120601, uint32_t(5)); });
}
} }
(void)({ const Value t120603 = P14_54189; ({ const Value t120604[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t120603, NM(204), SITE(81684), t120604, uint32_t(5)); }); });
(void)({ const Value t120605 = P14_54189; ({ const Value t120606[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(70), Value(1.0)}; invoke(t120605, NM(221), SITE(81685), t120606, uint32_t(5)); }); });
(void)({ const Value t120607 = P14_54189; ({ const Value t120608[] = {Value(4.0), Value(3.0), Value(20.0), TX(70), Value(2.0)}; invoke(t120607, NM(221), SITE(81686), t120608, uint32_t(5)); }); });
(void)({ const Value t120609 = P14_54189; ({ const Value t120610[] = {Value(12.0), Value(3.0), Value(14.0), TX(70), Value(4.0)}; invoke(t120609, NM(221), SITE(81687), t120610, uint32_t(5)); }); });
(void)({ const Value t120611 = P14_54189; ({ const Value t120612[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t120611, NM(212), SITE(81688), t120612, uint32_t(3)); }); });
(void)({ const Value t120613[] = {K_54182, P14_54189, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_273, undefined, t120613, uint32_t(5)); });
return undefined;
}
// function 54701
Value w8602(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54628 = c.fn->held_()[0];  Value p_54632 = c[0]; 
return Value(!truthy(({ const Value t121812[] = {K2_54628, get(p_54632, NM(76), SITE(82457)), Value(9.0)}; call(G.room2_1472, undefined, t121812, uint32_t(3)); })));
}
// snow 55038
Value w8638(const Call& c) { (void)c;     Value e_54804 = c[0]; 
return Value((less(get(e_54804, NM(300), SITE(82791)), Value(0.5), 1) && less(get(e_54804, NM(179), SITE(82792)), Value(0.6), 0)));
}
// P22 56538
Value w8793(const Call& c) { (void)c;     Value t_55446 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55446 : ({ const Value t123649[] = {t_55446}; construct(global(NM(342), SITE(83591)), t123649, uint32_t(1)); }));
}
// flick 56667
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_55531 = c[0]; Value id_55532 = c[1]; 
if (less(({ const Value t123811[] = {id_55532, Value(3.0)}; call(G.hash_29, undefined, t123811, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_55533 = ({ double t123812 = (num(get(K_55531, NM(94), SITE(83698))) * 1.1); (t123812 + (num(id_55532) * 7.0)); }); double n3_55534 = std::floor((t_55533 * 9.0));
return Value(((less(({ const Value t123813[] = {id_55532, Value(5.0), Value((t_55533 * 0.4))}; call(G.noise_30, undefined, t123813, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t123814[] = {id_55532, Value(6.0), Value(n3_55534)}; call(G.hash_29, undefined, t123814, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// creosote 56763
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55620 = c[0]; 
Value m3_55621 = Value(array());
{ double i_55622 = 0.0;
for (; (i_55622 < 9.0); (i_55622 = (i_55622 + 1.0))) {
{
double a2_55623 = ({ double t123907 = ((-1.05) + ((2.1 * i_55622) / 8.0)); (t123907 + (0.14 * (num(({ const Value t123906[] = {s2_55620, Value(i_55622)}; call(G.hash_29, undefined, t123906, uint32_t(2)); })) - 0.5))); }); double L2_55624 = (0.7 + (0.3 * num(({ const Value t123908[] = {s2_55620, Value(i_55622), Value(2.0)}; call(G.hash_29, undefined, t123908, uint32_t(3)); })))); double x_55625 = (std::sin(a2_55623) * L2_55624); double y_55626 = (std::cos(a2_55623) * L2_55624);
(void)({ const Value t123909 = m3_55621; ({ const Value t123910[] = {({ const Value t123911[] = {Value(0.0), Value(0.0), Value((x_55625 * 0.9)), Value((y_55626 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1577, undefined, t123911, uint32_t(6)); })}; invoke(t123909, NM(5), SITE(83720), t123910, uint32_t(1)); }); });
for (Walk t123912(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t123912.next();) { const Value t123913 = listOf(t123912.now()); Value u_55627 = element(t123913, 0.0); Value r_55628 = element(t123913, 1.0);
(void)({ const Value t123914 = m3_55621; ({ const Value t123915[] = {({ const Value t123916[] = {add(s2_55620, Value(i_55622)), Value(({ double t123918 = (x_55625 * num(u_55627)); (t123918 + (0.05 * (num(({ const Value t123917[] = {s2_55620, Value(i_55622), Value(double(i32((5.0 + (num(u_55627) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t123917, uint32_t(3)); })) - 0.5))); })), Value((y_55626 * num(u_55627))), Value((num(r_55628) * (0.8 + (0.5 * num(({ const Value t123919[] = {s2_55620, Value(i_55622), Value(3.0)}; call(G.hash_29, undefined, t123919, uint32_t(3)); })))))), Value(6.0)}; call(G.head2_1584, undefined, t123916, uint32_t(5)); })}; invoke(t123914, NM(5), SITE(83721), t123915, uint32_t(1)); }); });
}
}
} }
return ({ const Value t123920[] = {({ const Value t123921[] = {m3_55621}; call(G.many_1575, undefined, t123921, uint32_t(1)); }), Value(0.8)}; call(G.low3_1576, undefined, t123920, uint32_t(2)); });
}
// truckstop 57713
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value K_55968 = c[0]; Value i_55969 = c[1]; Value T4_55970 = c[2]; 
const Value t125179 = T4_55970; needObject(t125179); Value r_55971 = get(t125179, NM(97), SITE(84479)); Value P14_55972 = ({ const Value t125180[] = {K_55968, get(T4_55970, NM(76), SITE(84480)), add(get(T4_55970, NM(33), SITE(84481)), Value(1.0)), get(T4_55970, NM(191), SITE(84482)), get(T4_55970, NM(195), SITE(84483))}; call(G.pen3_1569, undefined, t125180, uint32_t(5)); });
(void)({ const double t125181 = 0.9; set(get(K_55968, NM(99), SITE(84484)), NM(135), Value(t125181), SITE(84485)); t125181; });
(void)({ const Value t125182 = P14_55972; ({ const Value t125183[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t125184 = T4_55970; ({ const Value t125185[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t125184, NM(197), SITE(84486), t125185, uint32_t(1)); }); })}; invoke(t125182, NM(204), SITE(84487), t125183, uint32_t(5)); }); });
(void)({ const Value t125186 = P14_55972; ({ const Value t125187[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t125188 = T4_55970; ({ const Value t125189[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t125188, NM(197), SITE(84488), t125189, uint32_t(1)); }); })}; invoke(t125186, NM(204), SITE(84489), t125187, uint32_t(5)); }); });
{ double e_55973 = 0.0;
for (; (e_55973 < 6.0); (e_55973 = (e_55973 + 1.0))) {
(void)({ const Value t125191 = P14_55972; ({ const Value t125192[] = {Value(((-38.6) + (e_55973 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t125193[] = {K_55968, Value(0.15)}; call(G.pane2_1568, undefined, t125193, uint32_t(2)); })}; invoke(t125191, NM(204), SITE(84490), t125192, uint32_t(5)); }); });
} }
(void)({ const Value t125194 = P14_55972; ({ const Value t125195[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t125196 = T4_55970; ({ const Value t125197[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t125196, NM(197), SITE(84491), t125197, uint32_t(1)); }); })}; invoke(t125194, NM(204), SITE(84492), t125195, uint32_t(5)); }); });
(void)({ const Value t125198 = P14_55972; ({ const Value t125199[] = {({ const Value t125200 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t125201[] = {Value(function(w8888, "", 1, {}, 2))}; invoke(t125200, NM(41), SITE(84493), t125201, uint32_t(1)); }); }), get(T4_55970, NM(195), SITE(84494)), Value(1.2)}; invoke(t125198, NM(205), SITE(84495), t125199, uint32_t(3)); }); });
if (less(get(get(K_55968, NM(190), SITE(84496)), NM(179), SITE(84497)), Value(0.01), 1)) {
{
(void)({ Value t125205 = get(K_55968, NM(99), SITE(84501)); ({ const Value t125204 = ({ const Value t125202 = K_55968; ({ const Value t125203[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_55968, NM(190), SITE(84498)), NM(179), SITE(84499)))))}; invoke(t125202, NM(188), SITE(84500), t125203, uint32_t(2)); }); }); set(t125205, NM(49), t125204, SITE(84502)); t125204; }); });
{ double e_55975 = (-8.0);
for (; (e_55975 < 15.0); (void)(e_55975 = (e_55975 + 4.0))) {
(void)({ const Value t125207 = get(K_55968, NM(99), SITE(84503)); ({ const Value t125208[] = {({ const Value t125209 = P14_55972; ({ const Value t125210[] = {Value(e_55975)}; invoke(t125209, NM(76), SITE(84504), t125210, uint32_t(1)); }); }), ({ const Value t125211 = P14_55972; ({ const Value t125212[] = {Value(5.9)}; invoke(t125211, NM(198), SITE(84505), t125212, uint32_t(1)); }); }), Value((1.6 * num(get(T4_55970, NM(191), SITE(84506))))), Value(1.3)}; invoke(t125207, NM(235), SITE(84507), t125208, uint32_t(4)); }); });
} }
(void)({ const Value t125213[] = {K_55968, ({ const Value t125214 = P14_55972; ({ const Value t125215[] = {Value(3.0)}; invoke(t125214, NM(76), SITE(84508), t125215, uint32_t(1)); }); }), ({ const Value t125216 = P14_55972; ({ const Value t125217[] = {Value(3.0)}; invoke(t125216, NM(198), SITE(84509), t125217, uint32_t(1)); }); }), Value((16.0 * num(get(T4_55970, NM(191), SITE(84510))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_55968, NM(190), SITE(84511)), NM(179), SITE(84512)))))}; call(G.glow_1570, undefined, t125213, uint32_t(6)); });
}
}
(void)({ const Value t125218 = P14_55972; ({ const Value t125219[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_55970, NM(195), SITE(84513)), Value(1.1)}; invoke(t125218, NM(205), SITE(84514), t125219, uint32_t(3)); }); });
(void)({ const Value t125220 = P14_55972; ({ const Value t125221[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t125222 = T4_55970; ({ const Value t125223[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t125222, NM(197), SITE(84515), t125223, uint32_t(1)); }); })}; invoke(t125220, NM(204), SITE(84516), t125221, uint32_t(5)); }); });
(void)({ const Value t125224[] = {K_55968, P14_55972, TX(6664), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1566, NM(300), SITE(84517))}; call(G.neonText_1572, undefined, t125224, uint32_t(7)); });
(void)({ const Value t125225[] = {K_55968, P14_55972, TX(6665), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1566, NM(864), SITE(84518))}; call(G.neonText_1572, undefined, t125225, uint32_t(7)); });
{ double e_55976 = 0.0;
for (; (e_55976 < 3.0); (e_55976 = (e_55976 + 1.0))) {
if (less(({ const Value t125227[] = {Value((10.0 + e_55976))}; call(r_55971, undefined, t125227, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t125228 = K_55968; ({ const Value t125229[] = {made(SHAPE(1475), {((e_55976 == 1.0) ? TX(6666) : TX(6667)), ({ Value t125230 = add(get(i_55969, NM(81), SITE(84519)), Value(34.0)); add(t125230, Value((e_55976 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(6668), ({ Value t125232 = listed({TX(1820), TX(6669), TX(6670), TX(6671)}); element(t125232, double(i32((num(({ const Value t125231[] = {Value((20.0 + e_55976))}; call(r_55971, undefined, t125231, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_55969, NM(74), SITE(84520))) - 2.0)), Value(function(w8889, "", 1, {K_55968, i_55969}, 2))}; invoke(t125228, NM(1442), SITE(84521), t125229, uint32_t(3)); }); });
}
} }
return undefined;
}
// coyote 57857
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value K_56087 = c[0]; Value q2_56088 = c[1]; Value T4_56089 = c[2]; 
Value howls_56090 = ({ const Value t125521[] = {K_56087, ({ const Value t125522 = T4_56089; ({ const Value t125523[] = {Value(5.0)}; invoke(t125522, NM(97), SITE(84746), t125523, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1600, undefined, t125521, uint32_t(4)); });
(void)({ const Value t125524[] = {K_56087, howls_56090, Value(function(w8911, "", 0, {K_56087, q2_56088, T4_56089}, 2))}; call(G.shown_1601, undefined, t125524, uint32_t(3)); });
double span6_56091 = 70.0; double t_56092 = Jmod(num(({ double t125527 = (num(get(K_56087, NM(94), SITE(84747))) * 0.055); add(Value(t125527), ({ const Value t125525 = T4_56089; ({ const Value t125526[] = {Value(1.0)}; invoke(t125525, NM(97), SITE(84748), t125526, uint32_t(1)); }); })); })), 1.0); double go4_56093 = ((t_56092 < 0.4) ? ((t_56092 / 0.4) * 0.5) : ((t_56092 < 0.55) ? 0.5 : (0.5 + (((t_56092 - 0.55) / 0.45) * 0.5)))); bool on13_56094 = ((t_56092 < 0.4) || (t_56092 > 0.55)); double dir_56095 = (less(({ const Value t125528 = T4_56089; ({ const Value t125529[] = {Value(2.0)}; invoke(t125528, NM(97), SITE(84749), t125529, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_56096 = add(get(q2_56088, NM(81), SITE(84750)), Value(((dir_56095 * (go4_56093 - 0.5)) * span6_56091)));
(void)({ const Value t125530[] = {K_56087, Value((1.0 - num(howls_56090))), Value(function(w8912, "", 0, {K_56087, X_56096, q2_56088, Value(dir_56095), Value(on13_56094), Value(go4_56093), Value(span6_56091)}, 2))}; call(G.shown_1601, undefined, t125530, uint32_t(3)); });
return undefined;
}
// cowboy 57895
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value K_56127 = c[0]; Value q2_56128 = c[1]; Value T4_56129 = c[2]; 
double u_56130 = Jmod(num(({ double t125604 = (num(get(K_56127, NM(94), SITE(84812))) / 45.0); add(Value(t125604), ({ const Value t125602 = T4_56129; ({ const Value t125603[] = {Value(1.0)}; invoke(t125602, NM(97), SITE(84813), t125603, uint32_t(1)); }); })); })), 2.0); double a2_56131 = ((u_56130 < 1.0) ? u_56130 : (2.0 - u_56130)); double dir_56132 = ((u_56130 < 1.0) ? 1.0 : (-1.0)); double go4_56133 = (num(({ const Value t125605[] = {Value(a2_56131), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t125605, uint32_t(3)); })) * 44.0); bool on13_56134 = ((a2_56131 > 0.05) && (a2_56131 < 0.8));
(void)({ const Value t125606[] = {K_56127, Value((num(add(get(q2_56128, NM(81), SITE(84814)), Value(go4_56133))) - 22.0)), get(q2_56128, NM(74), SITE(84815)), Value(dir_56132), Value((Jmod(num(get(q2_56128, NM(78), SITE(84816))), 89.0) + 1.0)), (on13_56134 ? Value(((go4_56133 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125606, uint32_t(6)); });
if (less(({ const Value t125607 = T4_56129; ({ const Value t125608[] = {Value(3.0)}; invoke(t125607, NM(97), SITE(84817), t125608, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125609[] = {K_56127, Value((num(add(get(q2_56128, NM(81), SITE(84818)), Value(go4_56133))) - 26.0)), add(get(q2_56128, NM(74), SITE(84819)), Value(3.0)), Value(dir_56132), Value((Jmod(num(get(q2_56128, NM(78), SITE(84820))), 83.0) + 4.0)), (on13_56134 ? Value((((go4_56133 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125609, uint32_t(6)); });
}
if (less(({ const Value t125610 = T4_56129; ({ const Value t125611[] = {Value(4.0)}; invoke(t125610, NM(97), SITE(84821), t125611, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125612 = K_56127; ({ const Value t125613[] = {TX(495), Value(({ double t125614 = (num(add(get(q2_56128, NM(81), SITE(84822)), Value(go4_56133))) - 18.0); (t125614 + (3.0 * std::sin((num(get(K_56127, NM(94), SITE(84823))) * 0.4)))); })), get(q2_56128, NM(74), SITE(84824)), made(SHAPE(383), {Value(dir_56132), (on13_56134 ? Value((go4_56133 / 0.3)) : ({ 0.0; undefined; })), TX(6001), Value((num(get(K_56127, NM(94), SITE(84825))) * 6.0))})}; invoke(t125612, NM(914), SITE(84826), t125613, uint32_t(4)); }); });
}
return undefined;
}
// stall 57987
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value K_56201 = c[0]; Value q2_56202 = c[1]; Value T4_56203 = c[2]; 
Value P14_56204 = ({ const Value t125809[] = {K_56201, q2_56202, T4_56203}; call(G.straight_1605, undefined, t125809, uint32_t(3)); }); Value wood4_56205 = ({ const Value t125810 = T4_56203; ({ const Value t125811[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t125810, NM(134), SITE(84946), t125811, uint32_t(1)); }); });
(void)({ const Value t125812 = P14_56204; ({ const Value t125813[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_56205, Value(Jmax(1.5, (0.09 * num(get(T4_56203, NM(191), SITE(84947))))))}; invoke(t125812, NM(205), SITE(84948), t125813, uint32_t(3)); }); });
(void)({ const Value t125814 = P14_56204; ({ const Value t125815[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t125816 = T4_56203; ({ const Value t125817[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t125816, NM(134), SITE(84949), t125817, uint32_t(1)); }); })}; invoke(t125814, NM(203), SITE(84950), t125815, uint32_t(2)); }); });
(void)({ const Value t125818 = P14_56204; ({ const Value t125819[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_56205}; invoke(t125818, NM(204), SITE(84951), t125819, uint32_t(5)); }); });
{ double e_56206 = 0.0;
for (; (e_56206 < 5.0); (e_56206 = (e_56206 + 1.0))) {
(void)({ const Value t125821 = P14_56204; ({ const Value t125822[] = {Value(((-2.0) + (e_56206 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t125823 = T4_56203; ({ const Value t125824[] = {({ Value t125825 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t125825, Jmod(e_56206, 3.0)); })}; invoke(t125823, NM(134), SITE(84952), t125824, uint32_t(1)); }); }), Value(false)}; invoke(t125821, NM(204), SITE(84953), t125822, uint32_t(6)); }); });
} }
{ double e_56207 = 0.0;
for (; (e_56207 < 9.0); (e_56207 = (e_56207 + 1.0))) {
(void)({ const Value t125827 = P14_56204; ({ const Value t125828[] = {Value(((-1.9) + (e_56207 * 0.46))), Value(0.86), Value(0.06), ({ const Value t125829 = T4_56203; ({ const Value t125830[] = {(truthy(double(i32(e_56207) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t125829, NM(134), SITE(84954), t125830, uint32_t(1)); }); })}; invoke(t125827, NM(207), SITE(84955), t125828, uint32_t(4)); }); });
} }
(void)({ const Value t125831 = P14_56204; ({ const Value t125832[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t125833 = T4_56203; ({ const Value t125834[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t125833, NM(134), SITE(84956), t125834, uint32_t(1)); }); })}; invoke(t125831, NM(204), SITE(84957), t125832, uint32_t(5)); }); });
(void)({ const Value t125835 = P14_56204; ({ const Value t125836[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t125837 = T4_56203; ({ const Value t125838[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t125837, NM(134), SITE(84958), t125838, uint32_t(1)); }); }), Value(1.2)}; invoke(t125835, NM(205), SITE(84959), t125836, uint32_t(3)); }); });
(void)({ const Value t125839 = K_56201; ({ const Value t125840[] = {Value((num(get(q2_56202, NM(81), SITE(84960))) - 1.2)), add(get(q2_56202, NM(74), SITE(84961)), Value(0.5)), ({ Obj* t125841 = object(4); copyInto(t125841, ({ const Value t125842 = K_56201; ({ const Value t125843[] = {get(q2_56202, NM(78), SITE(84962))}; invoke(t125842, NM(323), SITE(84963), t125843, uint32_t(1)); }); })); t125841->put(NM(104), TX(430)); t125841->put(NM(84), TX(847)); t125841->put(NM(512), TX(909)); Value{t125841}; })}; invoke(t125839, NM(96), SITE(84964), t125840, uint32_t(3)); }); });
if (less(({ const Value t125844 = T4_56203; ({ const Value t125845[] = {Value(1.0)}; invoke(t125844, NM(97), SITE(84965), t125845, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t125846 = K_56201; ({ const Value t125847[] = {add(get(q2_56202, NM(81), SITE(84966)), Value(3.4)), Value((num(get(q2_56202, NM(74), SITE(84967))) - 0.4)), ({ Obj* t125848 = object(3); copyInto(t125848, ({ const Value t125849 = K_56201; ({ const Value t125850[] = {add(get(q2_56202, NM(78), SITE(84968)), Value(9.0))}; invoke(t125849, NM(323), SITE(84969), t125850, uint32_t(1)); }); })); t125848->put(NM(85), Value((-1.0))); t125848->put(NM(10), TX(607)); Value{t125848}; })}; invoke(t125846, NM(96), SITE(84970), t125847, uint32_t(3)); }); });
}
return undefined;
}
// function 58299
Value w8949(const Call& c) { (void)c;     const Value t126150 = listOf(c[0]); Value k_56320 = element(t126150, 0.0); Value g_56321 = element(t126150, 1.0); 
return listed({k_56320, Value(function(w8950, "", 3, {g_56321}, 2))});
}
// roof 58330
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value K_56340 = c[0]; Value i_56341 = c[1]; Value B8_56342 = c[2]; Value T4_56343 = c[3]; Value box10_56344 = c[4]; 
Value P14_56345 = ({ const Value t126217[] = {K_56340, ({ const Value t126218 = B8_56342; ({ const Value t126219[] = {Value(0.0)}; invoke(t126218, NM(76), SITE(85227), t126219, uint32_t(1)); }); }), ({ const Value t126220 = B8_56342; ({ const Value t126221[] = {Value(0.0)}; invoke(t126220, NM(198), SITE(85228), t126221, uint32_t(1)); }); }), get(B8_56342, NM(191), SITE(85229)), get(T4_56343, NM(196), SITE(85230))}; call(G.pen3_1569, undefined, t126217, uint32_t(5)); }); Value F6_56346 = ({ const Value t126222[] = {Value(22.0)}; call(box10_56344, undefined, t126222, uint32_t(1)); }); double y_56347 = 4.5; const Value t126223 = K_56340; needObject(t126223); Value c2_56349 = get(t126223, NM(99), SITE(85231)); Value L2_56350 = get(t126223, NM(190), SITE(85232)); Value acc_56351 = ({ const Value t126224 = K_56340; ({ const Value t126225[] = {({ const Value t126226 = T4_56343; ({ const Value t126227[] = {get(T4_56343, NM(833), SITE(85233))}; invoke(t126226, NM(601), SITE(85234), t126227, uint32_t(1)); }); })}; invoke(t126224, NM(188), SITE(85235), t126225, uint32_t(1)); }); });
for (Walk t126228(listed({Value((-11.5)), Value(11.5)})); t126228.next();) { Value a2_56353 = t126228.now();
(void)({ const Value t126229 = P14_56345; ({ const Value t126230[] = {Value((num(a2_56353) - 0.17)), Value(0.0), Value(0.34), Value(y_56347), f8958(listed({Value(170.0), Value(164.0), Value(150.0)}), K_56340, T4_56343)}; invoke(t126229, NM(204), SITE(85236), t126230, uint32_t(5)); }); });
}
(void)({ const Value t126231 = c2_56349; invoke(t126231, NM(132), SITE(85237), nullptr, uint32_t(0)); });
(void)({ const Value t126232 = c2_56349; ({ const Value t126233[] = {({ const Value t126234 = B8_56342; ({ const Value t126235[] = {Value((-13.0))}; invoke(t126234, NM(76), SITE(85238), t126235, uint32_t(1)); }); }), ({ const Value t126236 = B8_56342; ({ const Value t126237[] = {Value(y_56347)}; invoke(t126236, NM(198), SITE(85239), t126237, uint32_t(1)); }); })}; invoke(t126232, NM(139), SITE(85240), t126233, uint32_t(2)); }); });
(void)({ const Value t126238 = c2_56349; ({ const Value t126239[] = {({ const Value t126240 = B8_56342; ({ const Value t126241[] = {Value(13.0)}; invoke(t126240, NM(76), SITE(85241), t126241, uint32_t(1)); }); }), ({ const Value t126242 = B8_56342; ({ const Value t126243[] = {Value(y_56347)}; invoke(t126242, NM(198), SITE(85242), t126243, uint32_t(1)); }); })}; invoke(t126238, NM(138), SITE(85243), t126239, uint32_t(2)); }); });
(void)({ const Value t126244 = c2_56349; ({ const Value t126245[] = {({ const Value t126246 = F6_56346; ({ const Value t126247[] = {Value(13.0)}; invoke(t126246, NM(76), SITE(85244), t126247, uint32_t(1)); }); }), ({ const Value t126248 = F6_56346; ({ const Value t126249[] = {Value(y_56347)}; invoke(t126248, NM(198), SITE(85245), t126249, uint32_t(1)); }); })}; invoke(t126244, NM(138), SITE(85246), t126245, uint32_t(2)); }); });
(void)({ const Value t126250 = c2_56349; ({ const Value t126251[] = {({ const Value t126252 = F6_56346; ({ const Value t126253[] = {Value((-13.0))}; invoke(t126252, NM(76), SITE(85247), t126253, uint32_t(1)); }); }), ({ const Value t126254 = F6_56346; ({ const Value t126255[] = {Value(y_56347)}; invoke(t126254, NM(198), SITE(85248), t126255, uint32_t(1)); }); })}; invoke(t126250, NM(138), SITE(85249), t126251, uint32_t(2)); }); });
(void)({ const Value t126256 = c2_56349; invoke(t126256, NM(137), SITE(85250), nullptr, uint32_t(0)); });
(void)({ const Value t126263 = ({ const Value t126257 = K_56340; ({ const Value t126258[] = {({ const Value t126259 = K_56340; ({ const Value t126260[] = {({ const Value t126261 = T4_56343; ({ const Value t126262[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t126261, NM(601), SITE(85251), t126262, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L2_56350, NM(179), SITE(85252)))))}; invoke(t126259, NM(189), SITE(85253), t126260, uint32_t(3)); }); })}; invoke(t126257, NM(188), SITE(85254), t126258, uint32_t(1)); }); }); set(c2_56349, NM(49), t126263, SITE(85255)); t126263; });
(void)({ const Value t126264 = c2_56349; invoke(t126264, NM(134), SITE(85256), nullptr, uint32_t(0)); });
(void)({ const Value t126265 = P14_56345; ({ const Value t126266[] = {listed({listed({Value((-13.6)), Value((y_56347 - 0.1))}), listed({Value((-13.1)), Value((y_56347 + 0.85))}), listed({Value(13.1), Value((y_56347 + 0.85))}), listed({Value(13.6), Value((y_56347 - 0.1))})}), f8958(listed({Value(222.0), Value(212.0), Value(188.0)}), K_56340, T4_56343)}; invoke(t126265, NM(203), SITE(85257), t126266, uint32_t(2)); }); });
(void)({ const Value t126267 = P14_56345; ({ const Value t126268[] = {Value((-13.5)), Value((y_56347 - 0.1)), Value(27.0), Value(0.3), acc_56351, Value(false)}; invoke(t126267, NM(204), SITE(85258), t126268, uint32_t(6)); }); });
(void)({ const Value t126269[] = {K_56340, P14_56345, listed({listed({listed({Value((-13.4)), Value((y_56347 + 0.32))}), listed({Value(13.4), Value((y_56347 + 0.32))})})}), ({ Value t126271 = G.NEON2_1566; element(t126271, ({ Value t126270 = listed({TX(22), TX(1922), TX(1840)}); element(t126270, Jmod(num(get(i_56341, NM(72), SITE(85259))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1571, undefined, t126269, uint32_t(5)); });
(void)({ const Value t126272[] = {K_56340, P14_56345, ({ Value t126273 = listed({TX(6744), TX(4562), TX(6745), TX(6746)}); element(t126273, Jmod(num(get(i_56341, NM(72), SITE(85260))), 4.0)); }), Value(0.0), Value((y_56347 + 1.05)), Value(1.15), ({ Value t126275 = G.NEON2_1566; element(t126275, ({ Value t126274 = listed({TX(1840), TX(22), TX(1922)}); element(t126274, Jmod(num(get(i_56341, NM(72), SITE(85261))), 3.0)); })); }), ({ const Value t126276[] = {K_56340, get(i_56341, NM(72), SITE(85262))}; call(G.flick_1573, undefined, t126276, uint32_t(2)); })}; call(G.neonText_1572, undefined, t126272, uint32_t(8)); });
if (less(get(L2_56350, NM(179), SITE(85263)), Value(0.01), 1)) {
{
(void)({ const Value t126279 = ({ const Value t126277 = K_56340; ({ const Value t126278[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L2_56350, NM(179), SITE(85264))))))}; invoke(t126277, NM(188), SITE(85265), t126278, uint32_t(2)); }); }); set(c2_56349, NM(49), t126279, SITE(85266)); t126279; });
{ double e_56354 = (-10.0);
for (; (e_56354 <= 10.0); (void)(e_56354 = (e_56354 + 4.0))) {
(void)({ const Value t126281 = c2_56349; ({ const Value t126282[] = {({ const Value t126283 = B8_56342; ({ const Value t126284[] = {Value(e_56354)}; invoke(t126283, NM(76), SITE(85267), t126284, uint32_t(1)); }); }), ({ const Value t126285 = B8_56342; ({ const Value t126286[] = {Value((y_56347 - 0.2))}; invoke(t126285, NM(198), SITE(85268), t126286, uint32_t(1)); }); }), Value((1.4 * num(get(B8_56342, NM(191), SITE(85269))))), Value(1.6)}; invoke(t126281, NM(235), SITE(85270), t126282, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// feather 58466
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56507 = c[0]; 
Value l_56508 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_56509 = 0.0;
for (; (e_56509 <= 14.0); (e_56509 = (e_56509 + 1.0))) {
{
double u_56510 = (e_56509 / 14.0);
(void)({ const Value t126429 = l_56508; ({ const Value t126430[] = {listed({Value(((u_56510 - 0.5) * 1.1)), Value(({ double t126432 = ((0.55 + (0.45 * std::sin((M_PI * u_56510)))) * (truthy(double(i32(e_56509) & i32(1.0))) ? 1.0 : 0.8)); (t126432 * (0.85 + (0.25 * num(({ const Value t126431[] = {s2_56507, Value(e_56509)}; call(G.hash_29, undefined, t126431, uint32_t(2)); }))))); }))})}; invoke(t126429, NM(5), SITE(85297), t126430, uint32_t(1)); }); });
}
} }
(void)({ const Value t126433 = l_56508; ({ const Value t126434[] = {listed({Value(0.3), Value(0.0)})}; invoke(t126433, NM(5), SITE(85298), t126434, uint32_t(1)); }); });
return l_56508;
}
// shorecamp 60903
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_57266 = c[0]; Value i_57267 = c[1]; Value T4_57268 = c[2]; 
Value P14_57269 = ({ const Value t128141[] = {K_57266, T4_57268}; call(G.kit3_1717, undefined, t128141, uint32_t(2)); });
{ double e_57270 = 0.0;
for (; (e_57270 < 3.0); (e_57270 = (e_57270 + 1.0))) {
{
Value a2_57271 = ({ Value t128143 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t128143, e_57270); }); Value q2_57272 = ({ Value t128145 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t128145, Jmod(num(({ double t128144 = e_57270; add(Value(t128144), get(i_57267, NM(72), SITE(86333))); })), 3.0)); });
(void)({ const Value t128146 = P14_57269; ({ const Value t128147[] = {listed({listed({Value((num(a2_57271) - 2.2)), Value(0.0)}), listed({Value((num(a2_57271) - 0.6)), Value(1.7)}), listed({add(a2_57271, Value(0.8)), Value(1.8)}), listed({add(a2_57271, Value(2.4)), Value(0.0)})}), q2_57272}; invoke(t128146, NM(203), SITE(86334), t128147, uint32_t(2)); }); });
(void)({ const Value t128148 = P14_57269; ({ const Value t128149[] = {listed({listed({Value((num(a2_57271) - 0.5)), Value(0.0)}), listed({a2_57271, Value(1.4)}), listed({add(a2_57271, Value(0.7)), Value(0.0)})}), ({ const Value t128150 = q2_57272; ({ const Value t128151[] = {Value(function(w9161, "", 1, {}, 2))}; invoke(t128150, NM(41), SITE(86335), t128151, uint32_t(1)); }); }), Value(false)}; invoke(t128148, NM(203), SITE(86336), t128149, uint32_t(3)); }); });
(void)({ const Value t128152 = P14_57269; ({ const Value t128153[] = {a2_57271, Value(0.8), Value(2.0), G.WARM3_262, Value(0.4)}; invoke(t128152, NM(219), SITE(86337), t128153, uint32_t(5)); }); });
}
} }
(void)({ const Value t128154 = P14_57269; ({ const Value t128155[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_57269, NM(196), SITE(86338)), Value(1.0)}; invoke(t128154, NM(205), SITE(86339), t128155, uint32_t(3)); }); });
(void)({ const Value t128156 = P14_57269; ({ const Value t128157[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t128156, NM(203), SITE(86340), t128157, uint32_t(2)); }); });
(void)({ const Value t128158[] = {K_57266, i_57267, Value((num(get(i_57267, NM(74), SITE(86341))) - 1.0)), listed({listed({Value((-22.0)), TX(299), TX(7013), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1267), ({ Value t128159 = G.PAINT_1727; element(t128159, Jmod(num(get(i_57267, NM(72), SITE(86342))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128158, uint32_t(4)); });
(void)({ const Value t128160[] = {K_57266, i_57267, Value((num(get(i_57267, NM(74), SITE(86343))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(7.2), made(SHAPE(2), {TX(847), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1499), {TX(940), Value(1.0), Value(0.7)})})})}; call(G.people3_1723, undefined, t128160, uint32_t(4)); });
return undefined;
}
// stonepier 61131
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value K_57392 = c[0]; Value i_57393 = c[1]; Value T4_57394 = c[2]; 
Value o_57395 = ({ const Value t128537[] = {K_57392, i_57393, T4_57394, Value(0.0), Value(1.0)}; call(G.afloat2_1449, undefined, t128537, uint32_t(5)); });
if (!truthy(o_57395)) {
return undefined;
}
Value P14_57396 = ({ const Value t128538[] = {K_57392, get(o_57395, NM(798), SITE(86595))}; call(G.kit3_1717, undefined, t128538, uint32_t(2)); });
(void)({ const Value t128539 = P14_57396; ({ const Value t128540[] = {({ const Value t128541 = global(NM(126), SITE(86596)); ({ const Value t128542[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9181, "", 2, {}, 2))}; invoke(t128541, NM(127), SITE(86597), t128542, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t128539, NM(205), SITE(86598), t128540, uint32_t(3)); }); });
(void)({ const Value t128543 = P14_57396; ({ const Value t128544[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t128543, NM(204), SITE(86599), t128544, uint32_t(5)); }); });
(void)({ const Value t128545 = P14_57396; ({ const Value t128546[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t128545, NM(204), SITE(86600), t128546, uint32_t(5)); }); });
(void)({ const Value t128547 = P14_57396; ({ const Value t128548[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t128549 = P14_57396; ({ const Value t128550[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t128549, NM(209), SITE(86601), t128550, uint32_t(1)); }); })}; invoke(t128547, NM(203), SITE(86602), t128548, uint32_t(2)); }); });
for (Walk t128551(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t128551.next();) { const Value t128552 = listOf(t128551.now()); Value a2_57399 = element(t128552, 0.0); Value q2_57400 = element(t128552, 1.0);
{
double b_57401 = (0.08 * std::sin(num(add(get(K_57392, NM(94), SITE(86603)), a2_57399))));
(void)({ const Value t128553 = P14_57396; ({ const Value t128554[] = {listed({listed({Value((num(a2_57399) - 2.6)), Value(b_57401)}), listed({Value((num(a2_57399) - 2.8)), Value((0.9 + b_57401))}), listed({add(a2_57399, Value(2.0)), Value((0.9 + b_57401))}), listed({add(a2_57399, Value(3.2)), Value((1.0 + b_57401))}), listed({add(a2_57399, Value(2.4)), Value(b_57401)})}), q2_57400}; invoke(t128553, NM(203), SITE(86604), t128554, uint32_t(2)); }); });
(void)({ const Value t128555 = P14_57396; ({ const Value t128556[] = {listed({listed({Value((num(a2_57399) - 0.2)), Value((0.9 + b_57401))}), listed({a2_57399, Value((1.6 + b_57401))}), listed({add(a2_57399, Value(0.8)), Value((0.9 + b_57401))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t128555, NM(203), SITE(86605), t128556, uint32_t(2)); }); });
(void)({ const Value t128557[] = {K_57392, P14_57396, Value((num(a2_57399) - 2.6)), add(a2_57399, Value(2.6)), Value(0.6)}; call(G.mirror_273, undefined, t128557, uint32_t(5)); });
}
}
if (truthy(({ const Value t128558[] = {K_57392}; call(G.day6_1718, undefined, t128558, uint32_t(1)); }))) {
{
(void)({ const Value t128559 = P14_57396; ({ const Value t128560[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t128559, NM(204), SITE(86606), t128560, uint32_t(5)); }); });
(void)({ const Value t128561[] = {K_57392, get(i_57393, NM(74), SITE(86607)), ({ const Value t128562 = P14_57396; ({ const Value t128563[] = {Value((-7.0))}; invoke(t128562, NM(76), SITE(86608), t128563, uint32_t(1)); }); }), ({ const Value t128564 = P14_57396; ({ const Value t128565[] = {Value(1.4)}; invoke(t128564, NM(198), SITE(86609), t128565, uint32_t(1)); }); }), get(i_57393, NM(72), SITE(86610)), made(SHAPE(2), {TX(847), Value((-1.0))})}; call(G.manAt_1744, undefined, t128561, uint32_t(6)); });
}
}
(void)({ const double t128566 = 1.0; set(get(K_57392, NM(99), SITE(86611)), NM(151), Value(t128566), SITE(86612)); t128566; });
return undefined;
}
// sailcart 61768
Value w9257(const Call& c) { Globals& G = *now_; (void)c;     Value K_57848 = c[0]; Value q2_57849 = c[1]; Value T4_57850 = c[2]; 
Value g_57851 = ({ const Value t129697[] = {K_57848, Value(240.0), Value((9.0 + (num(({ const Value t129698 = get(get(K_57848, NM(91), SITE(87298)), NM(285), SITE(87299)); truthy(t129698) ? t129698 : Value(3.0); })) * 0.6))), Value((num(({ const Value t129699 = T4_57850; ({ const Value t129700[] = {Value(1.0)}; invoke(t129699, NM(97), SITE(87300), t129700, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129697, uint32_t(4)); }); const Value t129704 = listOf(({ const Value t129701 = T4_57850; ({ const Value t129702[] = {({ Value t129703 = get(q2_57849, NM(81), SITE(87301)); add(t129703, get(g_57851, NM(0), SITE(87302))); })}; invoke(t129701, NM(6), SITE(87303), t129702, uint32_t(1)); }); })); Value x_57852 = element(t129704, 0.0); Value y_57853 = element(t129704, 1.0); Value P14_57854 = ({ Value t129707 = ({ Obj* t129705 = object(3); copyInto(t129705, T4_57850); t129705->put(NM(0), x_57852); t129705->put(NM(33), y_57853); Value{t129705}; }); f89(K_57848, t129707, made(SHAPE(171), {({ const Value t129706 = get(g_57851, NM(85), SITE(87304)); truthy(t129706) ? t129706 : Value(1.0); })})); });
(void)({ const Value t129708 = T4_57850; ({ const Value t129709[] = {x_57852, y_57853, Value(1.8)}; invoke(t129708, NM(281), SITE(87305), t129709, uint32_t(3)); }); });
(void)({ const Value t129710 = P14_57854; ({ const Value t129711[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_57854, NM(196), SITE(87306)), Value(1.3)}; invoke(t129710, NM(205), SITE(87307), t129711, uint32_t(3)); }); });
(void)({ const Value t129712 = P14_57854; ({ const Value t129713[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t129714 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t129714, Jmod(std::fabs(num(get(q2_57849, NM(78), SITE(87308)))), 3.0)); })}; invoke(t129712, NM(203), SITE(87309), t129713, uint32_t(2)); }); });
(void)({ const Value t129715 = P14_57854; ({ const Value t129716[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129715, NM(207), SITE(87310), t129716, uint32_t(4)); }); });
(void)({ const Value t129717 = P14_57854; ({ const Value t129718[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129717, NM(207), SITE(87311), t129718, uint32_t(4)); }); });
(void)({ const Value t129719 = K_57848; ({ const Value t129720[] = {({ Value t129721 = get(q2_57849, NM(81), SITE(87312)); add(t129721, get(g_57851, NM(0), SITE(87313))); }), get(q2_57849, NM(74), SITE(87314)), ({ Obj* t129722 = object(5); copyInto(t129722, ({ const Value t129723 = K_57848; ({ const Value t129724[] = {get(q2_57849, NM(78), SITE(87315))}; invoke(t129723, NM(323), SITE(87316), t129724, uint32_t(1)); }); })); t129722->put(NM(84), TX(847)); t129722->put(NM(85), ({ const Value t129725 = get(g_57851, NM(85), SITE(87317)); truthy(t129725) ? t129725 : Value(1.0); })); t129722->put(NM(115), Value(4.0)); t129722->put(NM(116), TX(6046)); Value{t129722}; })}; invoke(t129719, NM(96), SITE(87318), t129720, uint32_t(3)); }); });
return undefined;
}
// boulders 61863
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value K_57895 = c[0]; Value q2_57896 = c[1]; Value T4_57897 = c[2]; 
Value P14_57898 = f89(K_57895, T4_57897, undefined); double n3_57899 = (3.0 + double(i32((num(({ const Value t129841 = T4_57897; ({ const Value t129842[] = {Value(1.0)}; invoke(t129841, NM(97), SITE(87408), t129842, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_57900 = ({ Value t129844; t129844 = ({ const Value t129845 = get(K_57895, NM(10), SITE(87409)); if (t129845.none()) goto L129843; get(t129845, NM(2790), SITE(87410)); }); L129843: t129844; }); Value c2_57901 = (truthy(g_57900) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t129846 = K_57895; ({ const Value t129847[] = {({ const Value t129848 = get(K_57895, NM(190), SITE(87411)); ({ const Value t129849[] = {({ const Value t129854 = ({ Value t129851; t129851 = ({ const Value t129853 = ({ Value t129852 = get(K_57895, NM(344), SITE(87412)); element(t129852, get(get(K_57895, NM(91), SITE(87413)), NM(348), SITE(87414))); }); if (t129853.none()) goto L129850; get(t129853, NM(308), SITE(87415)); }); L129850: t129851; }); truthy(t129854) ? t129854 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t129848, NM(229), SITE(87416), t129849, uint32_t(1)); }); }), Value(0.2)}; invoke(t129846, NM(245), SITE(87417), t129847, uint32_t(2)); }); }));
(void)({ const Value t129855 = T4_57897; ({ const Value t129856[] = {get(T4_57897, NM(0), SITE(87418)), get(T4_57897, NM(33), SITE(87419)), Value(3.4)}; invoke(t129855, NM(281), SITE(87420), t129856, uint32_t(3)); }); });
{ double e_57902 = 0.0;
for (; (e_57902 < n3_57899); (e_57902 = (e_57902 + 1.0))) {
(void)({ const Value t129858[] = {P14_57898, ({ double t129861 = (((e_57902 - (n3_57899 / 2.0)) + 0.5) * 2.0); add(Value(t129861), ({ const Value t129859 = T4_57897; ({ const Value t129860[] = {Value((e_57902 + 3.0))}; invoke(t129859, NM(97), SITE(87421), t129860, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_57902, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t129862 = T4_57897; ({ const Value t129863[] = {Value((e_57902 + 9.0))}; invoke(t129862, NM(97), SITE(87422), t129863, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t129864 = T4_57897; ({ const Value t129865[] = {Value((e_57902 + 15.0))}; invoke(t129864, NM(97), SITE(87423), t129865, uint32_t(1)); }); }))))), ({ Value t129866 = get(q2_57896, NM(78), SITE(87424)); add(t129866, Value(e_57902)); }), c2_57901}; call(G.rockOf_1754, undefined, t129858, uint32_t(7)); });
} }
(void)({ const Value t129867[] = {P14_57898, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t129868 = T4_57897; ({ const Value t129869[] = {Value(30.0)}; invoke(t129868, NM(97), SITE(87425), t129869, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_57896, NM(78), SITE(87426)), Value(40.0)), c2_57901}; call(G.rockOf_1754, undefined, t129867, uint32_t(7)); });
return undefined;
}
// function 62498
Value w9337(const Call& c) { (void)c;     const Value t130769 = listOf(c[0]); Value a2_58275 = element(t130769, 0.0); Value b_58276 = element(t130769, 1.0); 
return listed({Value(({ double t130770 = (num(a2_58275) * 0.95); (t130770 - (num(b_58276) * 0.3)); })), Value(({ double t130771 = (4.8 + (num(b_58276) * 0.95)); (t130771 + (num(a2_58275) * 0.3)); }))});
}
// karoobush 64371
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59215 = c[0]; 
Value L2_59216 = Value(array()); Value W6_59217 = Value(array()); double n3_59218 = 5.0;
{ double i_59219 = 0.0;
for (; (i_59219 < n3_59218); (i_59219 = (i_59219 + 1.0))) {
{
double u_59220 = ((((i_59219 + 0.5) / n3_59218) * 2.0) - 1.0);
(void)({ const Value t132920 = W6_59217; ({ const Value t132921[] = {({ const Value t132922[] = {Value(0.0), Value(0.0), Value((u_59220 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132922, uint32_t(6)); })}; invoke(t132920, NM(5), SITE(89203), t132921, uint32_t(1)); }); });
(void)({ const Value t132923 = L2_59216; ({ const Value t132924[] = {({ const Value t132925[] = {Value(({ double t132926 = (num(s2_59215) * 5.0); (t132926 + i_59219); })), Value((u_59220 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_59220 * u_59220)))) + (0.1 * num(({ const Value t132927[] = {s2_59215, Value(i_59219)}; call(G.hash_29, undefined, t132927, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t132928[] = {s2_59215, Value(i_59219), Value(2.0)}; call(G.hash_29, undefined, t132928, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t132929[] = {s2_59215, Value(i_59219), Value(3.0)}; call(G.hash_29, undefined, t132929, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1795, undefined, t132925, uint32_t(7)); })}; invoke(t132923, NM(5), SITE(89204), t132924, uint32_t(1)); }); });
}
} }
return ({ const Value t132930[] = {({ const Value t132931[] = {L2_59216, W6_59217}; call(G.many2_1793, undefined, t132931, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1797, undefined, t132930, uint32_t(2)); });
}
// quiver 64393
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59235 = c[0]; 
Value L2_59237 = Value(array()); Value W6_59238 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t132943(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t132943.next();) { Value d_59251 = t132943.now();
(void)f9499(0.0, 0.46, (num(d_59251) * 0.5), 0.19, 2.0, W6_59238, L2_59237, s2_59235);
}
return ({ const Value t132944[] = {L2_59237, W6_59238}; call(G.many2_1793, undefined, t132944, uint32_t(2)); });
}
// mango 64419
Value w9511(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132973[] = {Value(5.0), Value(function(w9512, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132973, uint32_t(2)); });
}
// piles 64752
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value T4_59398 = c[0]; Value P14_59399 = c[1]; Value x_59400 = c[2]; Value y_59401 = c[3]; Value w_59402 = c[4]; Value n3_59403 = c[5]; Value t133176 = c[6]; if (t133176.undef()) t133176 = Value(0.075); Value k_59404 = t133176; 
double s2_59405 = (num(w_59402) / num(n3_59403));
{ double e_59406 = 0.0;
for (; less(Value(e_59406), n3_59403, 0); (e_59406 = (e_59406 + 1.0))) {
{
Value col_59407 = ({ const Value t133178 = T4_59398; ({ const Value t133179[] = {({ Value t133182 = G.FRUIT2_1848; element(t133182, double(i32((num(({ const Value t133180 = T4_59398; ({ const Value t133181[] = {Value((70.0 + e_59406))}; invoke(t133180, NM(97), SITE(89312), t133181, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t133178, NM(134), SITE(89313), t133179, uint32_t(1)); }); }); Value a2_59408 = add(x_59400, Value((s2_59405 * (e_59406 + 0.5))));
for (Walk t133183(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t133183.next();) { const Value t133184 = listOf(t133183.now()); Value u_59409 = element(t133184, 0.0); Value v_59410 = element(t133184, 1.0);
(void)({ const Value t133185 = P14_59399; ({ const Value t133186[] = {add(a2_59408, Value(((num(u_59409) * num(k_59404)) * 1.7))), ({ Value t133187 = add(y_59401, k_59404); add(t133187, Value(((num(v_59410) * num(k_59404)) * 1.6))); }), k_59404, col_59407, Value(less(get(P14_59399, NM(191), SITE(89314)), Value(9.0), 1))}; invoke(t133185, NM(207), SITE(89315), t133186, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// gnus 64765
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value K_59417 = c[0]; Value q2_59418 = c[1]; Value T4_59419 = c[2]; 
(void)({ Value t133195 = (less(({ const Value t133192 = T4_59419; ({ const Value t133193[] = {Value(2.0)}; invoke(t133192, NM(97), SITE(89320), t133193, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7181), TX(7181), TX(1329)}) : TX(7181)); f2459(K_59417, q2_59418, T4_59419, t133195, ({ const Value t133194[] = {T4_59419, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133194, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// function 65639
Value w9689(const Call& c) { (void)c;   const double x_60067 = num(c.fn->held_()[0]); const double R3_60068 = num(c.fn->held_()[1]);  Value q2_60072 = c[0]; 
return Value(less(element(q2_60072, 0.0), Value((x_60067 + (R3_60068 * 0.3))), 1));
}
// function 65801
Value w9708(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60161 = c.fn->held_()[0]; const Value i_60162 = c.fn->held_()[1]; const Value T4_60163 = c.fn->held_()[2];   
double u_60173 = (num(get(K_60161, NM(94), SITE(90804))) * 0.12); double bx2_60174 = ((24.0 * num(({ const Value t135404[] = {get(i_60162, NM(72), SITE(90805)), Value(5.0), Value(u_60173)}; call(G.noise_30, undefined, t135404, uint32_t(3)); }))) * 1.5); double bz_60175 = (4.0 * num(({ const Value t135405[] = {get(i_60162, NM(72), SITE(90806)), Value(6.0), Value(u_60173)}; call(G.noise_30, undefined, t135405, uint32_t(3)); })));
{ double j_60176 = 0.0;
for (; (j_60176 < 13.0); (j_60176 = (j_60176 + 1.0))) {
{
bool keep4_60177 = (j_60176 < 2.0); double X_60178 = (keep4_60177 ? (truthy(j_60176) ? 30.0 : (-30.0)) : ({ double t135412 = ({ double t135409 = (bx2_60174 * (0.35 + (0.06 * j_60176))); (t135409 + ({ double t135408 = ((j_60176 - 7.0) * 4.0); (t135408 * (1.0 - (0.2 * std::fabs(num(({ const Value t135407[] = {Value(j_60176), Value(7.0), Value(u_60173)}; call(G.noise_30, undefined, t135407, uint32_t(3)); })))))); })); }); (t135412 + (3.0 * num(({ const Value t135410[] = {({ Value t135411 = get(i_60162, NM(72), SITE(90807)); add(t135411, Value(j_60176)); }), Value(8.0), Value((u_60173 * 2.4))}; call(G.noise_30, undefined, t135410, uint32_t(3)); })))); })); Value z_60179 = ({ Value t135413 = add(add(get(i_60162, NM(74), SITE(90808)), Value(3.0)), Value(bz_60175)); add(t135413, Value(((Jmod(j_60176, 5.0) - 2.0) * 2.0))); }); double d_60180 = ((X_60178 < bx2_60174) ? 1.0 : (-1.0));
if ((keep4_60177 || (std::fabs(X_60178) < 33.0))) {
(void)({ const Value t135414 = K_60161; ({ const Value t135415[] = {add(get(i_60162, NM(81), SITE(90809)), Value(X_60178)), z_60179, ({ Obj* t135416 = object(5); copyInto(t135416, ({ const Value t135417 = K_60161; ({ const Value t135418[] = {Value(Jmod(num(({ Value t135419 = get(i_60162, NM(72), SITE(90810)); add(t135419, Value(j_60176)); })), 53.0))}; invoke(t135417, NM(323), SITE(90811), t135418, uint32_t(1)); }); })); t135416->put(NM(102), (truthy(double(i32(j_60176) & i32(1.0))) ? TX(7239) : TX(7240))); t135416->put(NM(107), Value(0.86)); t135416->put(NM(85), Value(d_60180)); t135416->put(NM(79), (keep4_60177 ? ({ 0.0; undefined; }) : Value(({ double t135420 = (num(get(K_60161, NM(94), SITE(90812))) * 7.0); (t135420 + j_60176); })))); Value{t135416}; })}; invoke(t135414, NM(96), SITE(90813), t135415, uint32_t(3)); }); });
}
}
} }
{
Value P14_60181 = ({ const Value t135421[] = {K_60161, add(get(i_60162, NM(81), SITE(90814)), Value(bx2_60174)), add(add(get(i_60162, NM(74), SITE(90815)), Value(3.0)), Value(bz_60175)), get(T4_60163, NM(195), SITE(90816))}; call(G.spot_1830, undefined, t135421, uint32_t(4)); });
(void)({ const Value t135422 = P14_60181; ({ const Value t135423[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t135424[] = {get(i_60162, NM(72), SITE(90817)), Value(9.0), Value((u_60173 * 5.0))}; call(G.noise_30, undefined, t135424, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t135425 = T4_60163; ({ const Value t135426[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t135425, NM(197), SITE(90818), t135426, uint32_t(1)); }); }), Value(true)}; invoke(t135422, NM(207), SITE(90819), t135423, uint32_t(5)); }); });
}
{ double j_60182 = 0.0;
for (; (j_60182 < 9.0); (j_60182 = (j_60182 + 1.0))) {
(void)({ const Value t135428 = K_60161; ({ const Value t135429[] = {Value(({ double t135433 = ({ double t135430 = (num(get(i_60162, NM(81), SITE(90820))) - 26.0); (t135430 + (j_60182 * 6.2)); }); (t135433 + (num(({ const Value t135431 = T4_60163; ({ const Value t135432[] = {Value((j_60182 + 20.0))}; invoke(t135431, NM(97), SITE(90821), t135432, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60162, NM(74), SITE(90822))) - 7.0)), ({ Obj* t135434 = object(2); copyInto(t135434, ({ const Value t135435 = K_60161; ({ const Value t135436[] = {Value(Jmod(num(({ Value t135437 = get(i_60162, NM(72), SITE(90823)); add(t135437, Value(j_60182)); })), 61.0))}; invoke(t135435, NM(323), SITE(90824), t135436, uint32_t(1)); }); })); t135434->put(NM(84), (truthy(Jmod(j_60182, 3.0)) ? TX(48) : TX(847))); Value{t135434}; })}; invoke(t135428, NM(96), SITE(90825), t135429, uint32_t(3)); }); });
} }
return undefined;
}
// green 66084
Value w9731(const Call& c) { (void)c;     Value K_60362 = c[0]; 
return ({ const Value t136013 = ({ Value t136007; t136007 = ({ const Value t136008 = get(get(K_60362, NM(90), SITE(91184)), NM(62), SITE(91185)); const Value t136009 = get(t136008, NM(2809), SITE(91186)); if (t136009.none()) goto L136006; ({ const Value t136010[] = {Value(Jmod(num(({ Value t136012 = ({ const Value t136011 = get(get(K_60362, NM(90), SITE(91187)), NM(320), SITE(91188)); !t136011.none() ? t136011 : Value(0.0); }); add(t136012, Value((num(get(get(K_60362, NM(92), SITE(91189)), NM(93), SITE(91190))) / 24.0))); })), 365.0))}; call(t136009, t136008, t136010, uint32_t(1)); }); }); L136006: t136007; }); !t136013.none() ? t136013 : Value(0.5); });
}
// function 66557
Value w9748(const Call& c) { (void)c;   const Value K_60426 = c.fn->held_()[0]; const Value i_60427 = c.fn->held_()[1]; const Value T4_60428 = c.fn->held_()[2]; const Value w_60429 = c.fn->held_()[3]; const double n3_60432 = num(c.fn->held_()[4]);  Value __60438 = c[0]; Value e_60439 = c[1]; 
return Value(({ Value t136264 = ({ const Value t136260 = K_60426; ({ const Value t136261[] = {({ const Value t136262 = get(K_60426, NM(62), SITE(91352)); ({ const Value t136263[] = {Value(f9747(e_60439, i_60427, w_60429, n3_60432)), get(i_60427, NM(74), SITE(91353))}; invoke(t136262, NM(6), SITE(91354), t136263, uint32_t(2)); }); }), get(i_60427, NM(74), SITE(91355))}; invoke(t136260, NM(261), SITE(91356), t136261, uint32_t(2)); }); }); (num(t136264) - num(get(T4_60428, NM(33), SITE(91357)))); }));
}
// pagoda 68321
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K_61111 = c[0]; Value i_61112 = c[1]; Value T4_61113 = c[2]; 
const Value t137844 = T4_61113; needObject(t137844); Value r_61114 = get(t137844, NM(97), SITE(92269)); double n3_61115 = (less(({ const Value t137845[] = {Value(1.0)}; call(r_61114, undefined, t137845, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_61116 = ({ Value t137847 = get(T4_61113, NM(191), SITE(92270)); (num(t137847) * (1.0 + (0.4 * num(({ const Value t137846[] = {Value(2.0)}; call(r_61114, undefined, t137846, uint32_t(1)); }))))); }); Value P14_61117 = ({ const Value t137848[] = {K_61111, get(T4_61113, NM(76), SITE(92271)), add(get(T4_61113, NM(33), SITE(92272)), Value(1.0)), Value(m3_61116), get(T4_61113, NM(195), SITE(92273))}; call(G.pen4_1916, undefined, t137848, uint32_t(5)); }); Value wall4_61118 = ({ const Value t137849 = T4_61113; ({ const Value t137850[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t137849, NM(197), SITE(92274), t137850, uint32_t(1)); }); }); Value roof4_61119 = ({ const Value t137851 = T4_61113; ({ const Value t137852[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t137851, NM(197), SITE(92275), t137852, uint32_t(1)); }); }); Value red_61120 = ({ const Value t137853 = T4_61113; ({ const Value t137854[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t137853, NM(197), SITE(92276), t137854, uint32_t(1)); }); }); const Value t137855 = K_61111; needObject(t137855); Value c2_61121 = get(t137855, NM(99), SITE(92277));
(void)({ const double t137856 = 0.9; set(c2_61121, NM(135), Value(t137856), SITE(92278)); t137856; });
(void)({ const Value t137857 = P14_61117; ({ const Value t137858[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t137859 = T4_61113; ({ const Value t137860[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t137859, NM(197), SITE(92279), t137860, uint32_t(1)); }); })}; invoke(t137857, NM(204), SITE(92280), t137858, uint32_t(5)); }); });
for (Walk t137861(listed({Value((-1.0)), Value(1.0)})); t137861.next();) { Value d_61124 = t137861.now();
{
(void)({ const Value t137862 = P14_61117; ({ const Value t137863[] = {Value(((num(d_61124) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_61118}; invoke(t137862, NM(204), SITE(92281), t137863, uint32_t(5)); }); });
(void)({ const Value t137864 = P14_61117; ({ const Value t137865[] = {listed({listed({Value(((num(d_61124) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_61124) * 15.0) - 5.0)), Value(3.1), Value(((num(d_61124) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_61124) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_61124) * 15.0) + 5.0)), Value(3.1), Value(((num(d_61124) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_61124) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_61124) * 15.0) - 5.4)), Value(2.7)})}), roof4_61119}; invoke(t137864, NM(456), SITE(92282), t137865, uint32_t(2)); }); });
}
}
Box* y_61122 = box(Value(1.2)); Box* w_61123 = box(Value(5.4));
{ double e_61125 = 0.0;
for (; (e_61125 < n3_61115); (e_61125 = (e_61125 + 1.0))) {
{
double h4_61126 = (3.0 - (e_61125 * 0.16));
(void)({ const Value t137867 = P14_61117; ({ const Value t137868[] = {Value((-num(w_61123->v))), y_61122->v, Value((num(w_61123->v) * 2.0)), Value(h4_61126), wall4_61118}; invoke(t137867, NM(204), SITE(92283), t137868, uint32_t(5)); }); });
(void)({ const Value t137869 = P14_61117; ({ const Value t137870[] = {Value(((-num(w_61123->v)) * 0.32)), add(y_61122->v, Value(0.2)), Value((num(w_61123->v) * 0.64)), Value((h4_61126 * 0.72)), ({ const Value t137871[] = {K_61111, ({ const Value t137872[] = {Value((20.0 + e_61125))}; call(r_61114, undefined, t137872, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137871, uint32_t(3)); })}; invoke(t137869, NM(204), SITE(92284), t137870, uint32_t(5)); }); });
if ((m3_61116 > 2.0)) {
(void)({ const Value t137873 = P14_61117; ({ const Value t137874[] = {({ const Value t137875 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t137876[] = {Value(function(w9915, "", 1, {Value(reinterpret_cast<uint64_t>(w_61123), 0), Value(reinterpret_cast<uint64_t>(y_61122), 0), Value(h4_61126)}, 2))}; invoke(t137875, NM(41), SITE(92285), t137876, uint32_t(1)); }); }), red_61120, Value(Jmax(1.0, (0.2 * m3_61116)))}; invoke(t137873, NM(205), SITE(92286), t137874, uint32_t(3)); }); });
}
(void)({ const Value t137877 = P14_61117; ({ const Value t137878[] = {listed({listed({Value(((-num(w_61123->v)) - 2.2)), add(add(y_61122->v, Value(h4_61126)), Value(0.9))}), listed({Value(((-num(w_61123->v)) - 0.6)), add(add(y_61122->v, Value(h4_61126)), Value(0.1)), Value(((-num(w_61123->v)) + 0.5)), add(add(y_61122->v, Value(h4_61126)), Value(1.5))}), listed({Value((num(w_61123->v) - 0.5)), add(add(y_61122->v, Value(h4_61126)), Value(1.5))}), listed({add(w_61123->v, Value(0.6)), add(add(y_61122->v, Value(h4_61126)), Value(0.1)), add(w_61123->v, Value(2.2)), add(add(y_61122->v, Value(h4_61126)), Value(0.9))}), listed({add(w_61123->v, Value(0.8)), Value((num(add(y_61122->v, Value(h4_61126))) - 0.3))}), listed({Value(((-num(w_61123->v)) - 0.8)), Value((num(add(y_61122->v, Value(h4_61126))) - 0.3))})}), roof4_61119}; invoke(t137877, NM(456), SITE(92287), t137878, uint32_t(2)); }); });
(void)(y_61122->v = add(y_61122->v, Value((h4_61126 + 1.3))));
(void)(w_61123->v = Value((num(w_61123->v) * 0.84)));
}
} }
(void)({ const Value t137879 = P14_61117; ({ const Value t137880[] = {listed({listed({listed({Value(0.0), y_61122->v}), listed({Value(0.0), add(y_61122->v, Value(4.0))})})}), ({ const Value t137881 = T4_61113; ({ const Value t137882[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137881, NM(197), SITE(92288), t137882, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_61116)))}; invoke(t137879, NM(205), SITE(92289), t137880, uint32_t(3)); }); });
(void)({ const Value t137883 = P14_61117; ({ const Value t137884[] = {Value(0.0), add(y_61122->v, Value(1.4)), Value(0.5), ({ const Value t137885 = T4_61113; ({ const Value t137886[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137885, NM(197), SITE(92290), t137886, uint32_t(1)); }); })}; invoke(t137883, NM(207), SITE(92291), t137884, uint32_t(4)); }); });
if (less(get(get(K_61111, NM(190), SITE(92292)), NM(179), SITE(92293)), Value(0.01), 1)) {
{
(void)({ const Value t137887[] = {K_61111, ({ const Value t137888 = P14_61117; ({ const Value t137889[] = {Value(0.0)}; invoke(t137888, NM(76), SITE(92294), t137889, uint32_t(1)); }); }), ({ const Value t137890 = P14_61117; ({ const Value t137891[] = {Value((num(y_61122->v) * 0.5))}; invoke(t137890, NM(198), SITE(92295), t137891, uint32_t(1)); }); }), Value(((num(y_61122->v) * 0.6) * m3_61116)), G.WARM11_1907, Value((0.14 * num(get(get(K_61111, NM(190), SITE(92296)), NM(179), SITE(92297)))))}; call(G.glow2_1917, undefined, t137887, uint32_t(6)); });
}
}
return undefined;
}
// market 68522
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K_61241 = c[0]; Value i_61242 = c[1]; Value T4_61243 = c[2]; 
const Value t138291 = T4_61243; needObject(t138291); Value r_61244 = get(t138291, NM(97), SITE(92557)); Value y_61245 = ({ const Value t138292 = K_61241; ({ const Value t138293[] = {({ const Value t138294[] = {K_61241}; call(G.level_1965, undefined, t138294, uint32_t(1)); }), get(i_61242, NM(74), SITE(92558))}; invoke(t138292, NM(261), SITE(92559), t138293, uint32_t(2)); }); }); const Value t138295 = K_61241; needObject(t138295); Value c2_61246 = get(t138295, NM(99), SITE(92560)); double n3_61247 = 9.0;
{ double j_61248 = 0.0;
for (; (j_61248 < n3_61247); (j_61248 = (j_61248 + 1.0))) {
{
double run9_61249 = ((j_61248 > 6.0) ? (Jmod((Jmod(({ double t138299 = ({ double t138297 = (num(get(K_61241, NM(94), SITE(92561))) * 1.4); (t138297 * (truthy(double(i32(j_61248) & i32(1.0))) ? 1.0 : (-1.0))); }); (t138299 + (70.0 * num(({ const Value t138298[] = {Value(j_61248)}; call(r_61244, undefined, t138298, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_61250 = ((j_61248 > 6.0) ? run9_61249 : ({ double t138301 = ((j_61248 - 3.0) * 8.4); (t138301 + (3.0 * num(({ const Value t138300[] = {Value(j_61248)}; call(r_61244, undefined, t138300, uint32_t(1)); })))); })); double z_61251 = ({ Value t138303 = ({ Value t138302 = get(i_61242, NM(74), SITE(92562)); add(t138302, Value((truthy(double(i32(j_61248) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t138303) - ((j_61248 > 6.0) ? 14.0 : 0.0)); }); double m3_61252 = ({ Value t138304 = get(K_61241, NM(154), SITE(92563)); (num(t138304) / num(add(Value(z_61251), get(K_61241, NM(249), SITE(92564))))); }); Value P14_61253 = ({ const Value t138305[] = {K_61241, ({ const Value t138306 = K_61241; ({ const Value t138307[] = {add(get(i_61242, NM(81), SITE(92565)), Value(a2_61250)), Value(z_61251)}; invoke(t138306, NM(260), SITE(92566), t138307, uint32_t(2)); }); }), ({ Value t138312 = ({ const Value t138308 = K_61241; ({ const Value t138309[] = {({ const Value t138310[] = {K_61241}; call(G.level_1965, undefined, t138310, uint32_t(1)); }), Value(z_61251)}; invoke(t138308, NM(261), SITE(92567), t138309, uint32_t(2)); }); }); add(t138312, Value(((0.7 * std::sin(({ double t138311 = (num(get(K_61241, NM(94), SITE(92568))) * 0.9); (t138311 + j_61248); }))) * 0.5))); }), Value(m3_61252), get(T4_61243, NM(195), SITE(92569)), Value((less(({ const Value t138313[] = {Value((20.0 + j_61248))}; call(r_61244, undefined, t138313, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138305, uint32_t(6)); }); bool big3_61254 = (less(({ const Value t138314[] = {Value((30.0 + j_61248))}; call(r_61244, undefined, t138314, uint32_t(1)); }), Value(0.42), 0) && (j_61248 < 7.0));
(void)({ const double t138315 = 0.9; set(c2_61246, NM(135), Value(t138315), SITE(92570)); t138315; });
(void)({ const Value t138316[] = {K_61241, ({ const Value t138317 = P14_61253; ({ const Value t138318[] = {Value(0.0)}; invoke(t138317, NM(76), SITE(92571), t138318, uint32_t(1)); }); }), ({ const Value t138319 = P14_61253; ({ const Value t138320[] = {Value(0.0)}; invoke(t138319, NM(198), SITE(92572), t138320, uint32_t(1)); }); }), Value(((big3_61254 ? 11.0 : 6.0) * m3_61252)), Value((0.5 * m3_61252))}; call(G.mirrorOf_1963, undefined, t138316, uint32_t(5)); });
if (big3_61254) {
{
(void)({ const Value t138321 = P14_61253; ({ const Value t138322[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t138323 = T4_61243; ({ const Value t138324[] = {({ Value t138326 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t138326, double(i32((num(({ const Value t138325[] = {Value((40.0 + j_61248))}; call(r_61244, undefined, t138325, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138323, NM(197), SITE(92573), t138324, uint32_t(1)); }); })}; invoke(t138321, NM(456), SITE(92574), t138322, uint32_t(2)); }); });
(void)({ const Value t138327 = P14_61253; ({ const Value t138328[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t138329 = T4_61243; ({ const Value t138330[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t138329, NM(197), SITE(92575), t138330, uint32_t(1)); }); })}; invoke(t138327, NM(204), SITE(92576), t138328, uint32_t(5)); }); });
(void)({ const Value t138331 = P14_61253; ({ const Value t138332[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t138333 = T4_61243; ({ const Value t138334[] = {({ Value t138336 = G.TIN2_1954; element(t138336, double(i32((num(({ const Value t138335[] = {Value((50.0 + j_61248))}; call(r_61244, undefined, t138335, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t138333, NM(197), SITE(92577), t138334, uint32_t(1)); }); })}; invoke(t138331, NM(203), SITE(92578), t138332, uint32_t(2)); }); });
(void)({ const Value t138337 = P14_61253; ({ const Value t138338[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t138339[] = {K_61241, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138339, uint32_t(3)); })}; invoke(t138337, NM(204), SITE(92579), t138338, uint32_t(5)); }); });
(void)({ const Value t138340 = P14_61253; ({ const Value t138341[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t138342 = T4_61243; ({ const Value t138343[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t138342, NM(197), SITE(92580), t138343, uint32_t(1)); }); }), Value(1.0)}; invoke(t138340, NM(205), SITE(92581), t138341, uint32_t(3)); }); });
{ double e_61255 = 0.0;
for (; (e_61255 < 3.0); (e_61255 = (e_61255 + 1.0))) {
(void)({ const Value t138345 = P14_61253; ({ const Value t138346[] = {Value((3.6 + ((e_61255 - 1.0) * 0.5))), Value((6.4 - (e_61255 * 0.7))), Value(0.42), ({ const Value t138347 = T4_61243; ({ const Value t138348[] = {({ Value t138350 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t138350, Jmod(({ double t138349 = j_61248; (t138349 + e_61255); }), 3.0)); })}; invoke(t138347, NM(197), SITE(92582), t138348, uint32_t(1)); }); })}; invoke(t138345, NM(207), SITE(92583), t138346, uint32_t(4)); }); });
} }
if (less(get(T4_61243, NM(191), SITE(92584)), Value(1.4), 1)) {
{
(void)({ const Value t138351 = P14_61253; ({ const Value t138352[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t138353 = K_61241; ({ const Value t138354[] = {G.WHITE12_1906, Value(0.7)}; invoke(t138353, NM(188), SITE(92585), t138354, uint32_t(2)); }); })}; invoke(t138351, NM(456), SITE(92586), t138352, uint32_t(3)); }); });
(void)({ const Value t138357 = ({ const Value t138355 = T4_61243; ({ const Value t138356[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138355, NM(197), SITE(92587), t138356, uint32_t(1)); }); }); set(c2_61246, NM(49), t138357, SITE(92588)); t138357; });
(void)({ const Value t138358 = P14_61253; ({ const Value t138359[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_61246, NM(49), SITE(92589))}; invoke(t138358, NM(207), SITE(92590), t138359, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t138360[] = {K_61241, P14_61253, Value(0.0), Value(6.4), ({ const Value t138361 = T4_61243; ({ const Value t138362[] = {({ Value t138364 = G.TEAK_1955; element(t138364, double(i32((num(({ const Value t138363[] = {Value((40.0 + j_61248))}; call(r_61244, undefined, t138363, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t138361, NM(197), SITE(92591), t138362, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138360, uint32_t(5)); });
}
if ((m3_61252 > 1.8)) {
{
{ double e_61258 = 0.0;
for (; (e_61258 < 6.0); (e_61258 = (e_61258 + 1.0))) {
(void)({ const Value t138366 = P14_61253; ({ const Value t138367[] = {Value(((big3_61254 ? 1.3 : (-1.6)) + (e_61258 * 0.42))), Value(((big3_61254 ? 1.35 : 0.62) + (double(i32(e_61258) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t138368 = T4_61243; ({ const Value t138369[] = {({ Value t138371 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t138371, Jmod(({ double t138370 = j_61248; (t138370 + double(i32(e_61258) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t138368, NM(197), SITE(92592), t138369, uint32_t(1)); }); }), Value(false)}; invoke(t138366, NM(207), SITE(92593), t138367, uint32_t(5)); }); });
} }
Value px3_61256 = ({ const Value t138372 = P14_61253; ({ const Value t138373[] = {Value((big3_61254 ? 2.2 : 1.7))}; invoke(t138372, NM(76), SITE(92594), t138373, uint32_t(1)); }); }); Value Q_61257 = ({ const Value t138374[] = {K_61241, px3_61256, ({ const Value t138375 = P14_61253; ({ const Value t138376[] = {Value((big3_61254 ? 1.2 : 0.5))}; invoke(t138375, NM(198), SITE(92595), t138376, uint32_t(1)); }); }), Value(m3_61252), get(T4_61243, NM(195), SITE(92596)), get(P14_61253, NM(85), SITE(92597))}; call(G.pen4_1916, undefined, t138374, uint32_t(6)); });
(void)({ const Value t138377 = Q_61257; ({ const Value t138378[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t138379 = T4_61243; ({ const Value t138380[] = {({ Value t138381 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t138381, Jmod(j_61248, 3.0)); })}; invoke(t138379, NM(197), SITE(92598), t138380, uint32_t(1)); }); })}; invoke(t138377, NM(203), SITE(92599), t138378, uint32_t(2)); }); });
(void)({ const Value t138382 = Q_61257; ({ const Value t138383[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t138384 = T4_61243; ({ const Value t138385[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t138384, NM(197), SITE(92600), t138385, uint32_t(1)); }); })}; invoke(t138382, NM(207), SITE(92601), t138383, uint32_t(4)); }); });
(void)({ const Value t138386[] = {K_61241, px3_61256, ({ const Value t138387 = P14_61253; ({ const Value t138388[] = {Value((big3_61254 ? 1.2 : 0.5))}; invoke(t138387, NM(198), SITE(92602), t138388, uint32_t(1)); }); }), Value(m3_61252), Value(1.1), Value(0.3), Value(z_61251)}; call(G.cone4_1957, undefined, t138386, uint32_t(7)); });
if (!big3_61254) {
(void)({ const Value t138389 = P14_61253; ({ const Value t138390[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t138391 = (num(get(K_61241, NM(94), SITE(92603))) * 2.0); (t138391 + j_61248); })))))})})}), get(T4_61243, NM(195), SITE(92604)), Value(1.0)}; invoke(t138389, NM(205), SITE(92605), t138390, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_61241, NM(190), SITE(92606)), NM(179), SITE(92607)), Value(0.01), 1)) {
(void)({ const Value t138392[] = {K_61241, P14_61253, listed({listed({Value((big3_61254 ? 1.2 : (-2.4))), Value((big3_61254 ? 2.6 : 1.0))})}), (truthy(Jmod(j_61248, 3.0)) ? G.KEROSENE_1953 : get(G.NEON3_1911, NM(25), SITE(92608))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138392, uint32_t(6)); });
}
}
} }
(void)({ y_61245; undefined; });
return undefined;
}
// stool 68948
Value w9955(const Call& c) { (void)c;     Value P14_61556 = c[0]; Value a2_61557 = c[1]; Value q2_61558 = c[2]; 
(void)({ const Value t139333 = P14_61556; ({ const Value t139334[] = {listed({listed({Value((num(a2_61557) - 0.16)), Value(0.0)}), listed({Value((num(a2_61557) - 0.12)), Value(0.34)}), listed({add(a2_61557, Value(0.12)), Value(0.34)}), listed({add(a2_61557, Value(0.16)), Value(0.0)})}), q2_61558, Value(false)}; invoke(t139333, NM(203), SITE(93224), t139334, uint32_t(3)); }); });
(void)({ const Value t139335 = P14_61556; ({ const Value t139336[] = {Value((num(a2_61557) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_61558, Value(false)}; invoke(t139335, NM(204), SITE(93225), t139336, uint32_t(6)); }); });
return undefined;
}
// top2 69420
double f9995(double a2_61923) { 
double u_61924 = ((a2_61923 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_61924) * (1.0 - u_61924)));
}
// function 70707
Value w10051(const Call& c) { (void)c;   const double a2_62273 = num(c.fn->held_()[0]);  Value q2_62274 = c[0]; 
return listed({listed({add(Value(a2_62273), q2_62274), Value(3.9)}), listed({add(Value(a2_62273), q2_62274), Value(5.6)})});
}
// function 70953
Value w10075(const Call& c) { (void)c;   const double u_62460 = num(c.fn->held_()[0]);  Value y_62468 = c[0]; 
double q2_62469 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_62468) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_62469) * u_62460)), Value((num(y_62468) * u_62460))}), listed({Value((q2_62469 * u_62460)), Value((num(y_62468) * u_62460))})});
}
// cyclos 71236
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K_62678 = c[0]; Value q2_62679 = c[1]; Value T4_62680 = c[2]; 
Value f3_62681 = get(T4_62680, NM(134), SITE(95291)); bool ride4_62682 = less(({ const Value t142578 = T4_62680; ({ const Value t142579[] = {Value(1.0)}; invoke(t142578, NM(97), SITE(95292), t142579, uint32_t(1)); }); }), Value(0.5), 0); double n3_62683 = (ride4_62682 ? 2.0 : 3.0);
{ double j_62684 = 0.0;
for (; (j_62684 < n3_62683); (j_62684 = (j_62684 + 1.0))) {
{
double dir_62685 = (less(({ const Value t142581 = T4_62680; ({ const Value t142582[] = {Value(2.0)}; invoke(t142581, NM(97), SITE(95293), t142582, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62686 = (ride4_62682 ? (Jmod((Jmod(({ double t142586 = ({ double t142583 = (num(get(K_62678, NM(94), SITE(95294))) * 1.9); (t142583 + (j_62684 * 5.0)); }); (t142586 + (num(({ const Value t142584 = T4_62680; ({ const Value t142585[] = {Value(3.0)}; invoke(t142584, NM(97), SITE(95295), t142585, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_62684 * 2.7) - 3.0)); Value X_62687 = add(get(q2_62679, NM(81), SITE(95296)), Value((dir_62685 * u_62686))); const Value t142588 = listOf(({ const Value t142587[] = {K_62678, X_62687, get(q2_62679, NM(74), SITE(95297))}; call(G.foot4_1958, undefined, t142587, uint32_t(3)); })); Value x_62688 = element(t142588, 0.0); Value y_62689 = element(t142588, 1.0); Value m3_62690 = element(t142588, 2.0); Value P14_62691 = ({ const Value t142589[] = {K_62678, x_62688, y_62689, m3_62690, get(T4_62680, NM(196), SITE(95298)), Value(dir_62685)}; call(G.pen4_1916, undefined, t142589, uint32_t(6)); }); Value a2_62692 = get(get(K_62678, NM(99), SITE(95299)), NM(151), SITE(95300));
if (ride4_62682) {
(void)({ Value t142592 = get(K_62678, NM(99), SITE(95301)); ({ const double t142591 = (num(a2_62692) * num(({ const Value t142590[] = {Value(std::fabs(u_62686)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142590, uint32_t(3)); }))); set(t142592, NM(151), Value(t142591), SITE(95302)); t142591; }); });
}
(void)({ const double t142593 = 0.9; set(get(K_62678, NM(99), SITE(95303)), NM(135), Value(t142593), SITE(95304)); t142593; });
for (Walk t142594(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t142594.next();) { const Value t142595 = listOf(t142594.now()); Value b_62694 = element(t142595, 0.0); Value R3_62695 = element(t142595, 1.0);
{
(void)({ const Value t142596 = P14_62691; ({ const Value t142597[] = {b_62694, R3_62695, R3_62695, null, Value(true)}; invoke(t142596, NM(207), SITE(95305), t142597, uint32_t(5)); }); });
if (less(m3_62690, Value(7.0), 1)) {
{ double e_62696 = 0.0;
for (; (e_62696 < 3.0); (e_62696 = (e_62696 + 1.0))) {
{
double g_62697 = ({ double t142600 = (({ double t142599 = e_62696; (t142599 * G.TAU37_1981); }) / 6.0); (t142600 + (ride4_62682 ? (u_62686 / num(R3_62695)) : 0.0)); });
(void)({ const Value t142601 = P14_62691; ({ const Value t142602[] = {listed({listed({listed({Value((num(b_62694) - (std::cos(g_62697) * num(R3_62695)))), Value((num(R3_62695) - (std::sin(g_62697) * num(R3_62695))))}), listed({add(b_62694, Value((std::cos(g_62697) * num(R3_62695)))), add(R3_62695, Value((std::sin(g_62697) * num(R3_62695))))})})}), ({ const Value t142603 = K_62678; ({ const Value t142604[] = {get(K_62678, NM(195), SITE(95306)), Value(0.4)}; invoke(t142603, NM(188), SITE(95307), t142604, uint32_t(2)); }); }), Value(0.5)}; invoke(t142601, NM(205), SITE(95308), t142602, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t142605 = P14_62691; ({ const Value t142606[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t142607[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_62681, undefined, t142607, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_62690))))}; invoke(t142605, NM(205), SITE(95309), t142606, uint32_t(3)); }); });
(void)({ const Value t142608 = P14_62691; ({ const Value t142609[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t142610[] = {({ Value t142612 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t142612, Jmod(double(i32(num(({ Value t142611 = get(q2_62679, NM(78), SITE(95310)); add(t142611, Value(j_62684)); }))) & i32(255.0)), 3.0)); })}; call(f3_62681, undefined, t142610, uint32_t(1)); })}; invoke(t142608, NM(456), SITE(95311), t142609, uint32_t(2)); }); });
(void)({ const Value t142613 = P14_62691; ({ const Value t142614[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t142615[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_62681, undefined, t142615, uint32_t(1)); })}; invoke(t142613, NM(456), SITE(95312), t142614, uint32_t(2)); }); });
if ((ride4_62682 || (j_62684 == 0.0))) {
{
(void)({ const Value t142616 = P14_62691; ({ const Value t142617[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t142618[] = {({ Value t142619 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t142619, double(i32(num(get(q2_62679, NM(78), SITE(95313)))) & i32(1.0))); })}; call(f3_62681, undefined, t142618, uint32_t(1)); })}; invoke(t142616, NM(203), SITE(95314), t142617, uint32_t(2)); }); });
(void)({ const Value t142620 = P14_62691; ({ const Value t142621[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t142622[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_62681, undefined, t142622, uint32_t(1)); })}; invoke(t142620, NM(207), SITE(95315), t142621, uint32_t(4)); }); });
}
}
double s2_62693 = (ride4_62682 ? (std::sin((u_62686 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t142623 = P14_62691; ({ const Value t142624[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_62693))}), listed({Value((-0.62)), Value((0.26 + s2_62693))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_62693))}), listed({Value((-0.54)), Value((0.26 - s2_62693))})})}), ({ const Value t142625[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_62681, undefined, t142625, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_62690))))}; invoke(t142623, NM(205), SITE(95316), t142624, uint32_t(3)); }); });
(void)({ const Value t142626 = P14_62691; ({ const Value t142627[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t142628[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_62681, undefined, t142628, uint32_t(1)); })}; invoke(t142626, NM(203), SITE(95317), t142627, uint32_t(2)); }); });
(void)({ const Value t142629 = P14_62691; ({ const Value t142630[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t142631[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_62681, undefined, t142631, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_62690))))}; invoke(t142629, NM(205), SITE(95318), t142630, uint32_t(3)); }); });
if (less(m3_62690, Value(3.0), 1)) {
(void)({ const Value t142632[] = {K_62678, ({ const Value t142633 = P14_62691; ({ const Value t142634[] = {Value((-0.6))}; invoke(t142633, NM(76), SITE(95319), t142634, uint32_t(1)); }); }), y_62689, m3_62690, Value(1.84), Value(0.24)}; call(G.cone4_1957, undefined, t142632, uint32_t(6)); });
}
(void)({ const Value t142635 = P14_62691; ({ const Value t142636[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t142637[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62681, undefined, t142637, uint32_t(1)); }), Value(false)}; invoke(t142635, NM(207), SITE(95320), t142636, uint32_t(5)); }); });
(void)({ const Value t142638 = a2_62692; set(get(K_62678, NM(99), SITE(95321)), NM(151), t142638, SITE(95322)); t142638; });
}
} }
return undefined;
}
// function 72230
Value w10166(const Call& c) { (void)c;   const Value a2_63153 = c.fn->held_()[0]; const double d_63159 = num(c.fn->held_()[1]);  Value __63160 = c[0]; Value e_63161 = c[1]; 
return listed({add(a2_63153, Value((d_63159 * f10164(((num(e_63161) * 100.0) / 12.0))))), Value(((num(e_63161) * 100.0) / 12.0))});
}
// clovemats 72962
Value w10243(const Call& c) { Globals& G = *now_; (void)c;     Value K_63693 = c[0]; Value q2_63694 = c[1]; Value T4_63695 = c[2]; 
Value P14_63696 = ({ const Value t145486[] = {K_63693, get(T4_63695, NM(0), SITE(97057)), get(T4_63695, NM(33), SITE(97058)), get(T4_63695, NM(191), SITE(97059)), get(T4_63695, NM(196), SITE(97060))}; call(G.pen4_1916, undefined, t145486, uint32_t(5)); }); Value f3_63697 = get(T4_63695, NM(134), SITE(97061));
{ double e_63698 = 0.0;
for (; (e_63698 < 4.0); (e_63698 = (e_63698 + 1.0))) {
{
double a2_63699 = ((-5.0) + (e_63698 * 2.7));
(void)({ const Value t145488 = P14_63696; ({ const Value t145489[] = {listed({listed({Value(a2_63699), Value(0.0)}), listed({Value((a2_63699 + 0.5)), Value(0.34)}), listed({Value((a2_63699 + 2.7)), Value(0.34)}), listed({Value((a2_63699 + 2.3)), Value(0.0)})}), ({ const Value t145490[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_63697, undefined, t145490, uint32_t(1)); })}; invoke(t145488, NM(203), SITE(97062), t145489, uint32_t(2)); }); });
(void)({ const Value t145491 = P14_63696; ({ const Value t145492[] = {listed({listed({Value((a2_63699 + 0.3)), Value(0.06)}), listed({Value((a2_63699 + 0.62)), Value(0.28)}), listed({Value((a2_63699 + 2.4)), Value(0.28)}), listed({Value((a2_63699 + 2.1)), Value(0.06)})}), ({ const Value t145493[] = {({ Value t145495 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t145495, Jmod(double(i32(num(({ double t145494 = e_63698; add(Value(t145494), get(q2_63694, NM(78), SITE(97063))); }))) & i32(255.0)), 4.0)); })}; call(f3_63697, undefined, t145493, uint32_t(1)); }), Value(false)}; invoke(t145491, NM(203), SITE(97064), t145492, uint32_t(3)); }); });
}
} }
(void)({ const Value t145496 = K_63693; ({ const Value t145497[] = {Value((num(get(q2_63694, NM(81), SITE(97065))) - 2.4)), Value((num(get(q2_63694, NM(74), SITE(97066))) - 0.3)), ({ Obj* t145498 = object(3); copyInto(t145498, ({ const Value t145499 = K_63693; ({ const Value t145500[] = {get(q2_63694, NM(78), SITE(97067))}; invoke(t145499, NM(323), SITE(97068), t145500, uint32_t(1)); }); })); t145498->put(NM(84), TX(608)); t145498->put(NM(85), Value(1.0)); Value{t145498}; })}; invoke(t145496, NM(96), SITE(97069), t145497, uint32_t(3)); }); });
{ double e_63700 = 0.0;
for (; (e_63700 < 7.0); (e_63700 = (e_63700 + 1.0))) {
(void)({ const Value t145502 = P14_63696; ({ const Value t145503[] = {Value((6.6 + (Jmod(e_63700, 4.0) * 0.34))), Value((0.17 + (double(i32(e_63700) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t145504[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_63697, undefined, t145504, uint32_t(1)); })}; invoke(t145502, NM(207), SITE(97070), t145503, uint32_t(4)); }); });
} }
(void)({ const Value t145505 = K_63693; ({ const Value t145506[] = {add(get(q2_63694, NM(81), SITE(97071)), Value(8.6)), get(q2_63694, NM(74), SITE(97072)), ({ Obj* t145507 = object(4); copyInto(t145507, ({ const Value t145508 = K_63693; ({ const Value t145509[] = {add(get(q2_63694, NM(78), SITE(97073)), Value(1.0))}; invoke(t145508, NM(323), SITE(97074), t145509, uint32_t(1)); }); })); t145507->put(NM(84), TX(847)); t145507->put(NM(512), TX(909)); t145507->put(NM(85), Value((-1.0))); Value{t145507}; })}; invoke(t145505, NM(96), SITE(97075), t145506, uint32_t(3)); }); });
return undefined;
}
// species 73286
Value w10284(const Call& c) { (void)c;     Value r_63890 = c[0]; 
return (less(r_63890, Value(0.22), 0) ? listed({TX(1829), Value(5.0), Value(11.0)}) : (less(r_63890, Value(0.4), 0) ? listed({TX(1894), Value(2.0), Value(4.6)}) : (less(r_63890, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.7), Value(1.6)}))));
}
// species 73707
Value w10297(const Call& c) { (void)c;     Value r_63903 = c[0]; 
return (less(r_63903, Value(0.8), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : listed({TX(95), Value(0.5), Value(1.6)}));
}
// dry 73735
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value d_63904 = c[0]; 
return Value(((0.22 * num(({ const Value t145798[] = {d_63904}; call(G.capeGreen_2078, undefined, t145798, uint32_t(1)); }))) - 0.06));
}
// species 74256
Value w10316(const Call& c) { (void)c;     Value r_63924 = c[0]; 
return (less(r_63924, Value(0.2), 0) ? listed({TX(7366), Value(1.2), Value(3.0)}) : (less(r_63924, Value(0.5), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : (less(r_63924, Value(0.72), 0) ? listed({TX(7235), Value(9.0), Value(16.0)}) : (less(r_63924, Value(0.84), 0) ? listed({TX(7225), Value(1.4), Value(3.0)}) : listed({TX(95), Value(0.6), Value(2.4)})))));
}
// function 74881
Value w10406(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64245 = c.fn->held_()[0]; const Value X_64241 = c.fn->held_()[1];  Value q2_64253 = c[0]; 
return ({ const Value t146665[] = {({ const Value t146666[] = {sd_64245, Value(610.0), Value((num(add(X_64241, q2_64253)) / 1700.0))}; call(G.noise_30, undefined, t146666, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t146665, uint32_t(3)); });
}
// ground 75102
Value w10417(const Call& c) { Globals& G = *now_; (void)c;     Value d_64279 = c[0]; 
return ({ const Value t146690[] = {d_64279, Value(26.0), Value(1.0)}; call(G.rice_1923, undefined, t146690, uint32_t(3)); });
}
// citrustower 76864
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value K_64907 = c[0]; Value i_64908 = c[1]; Value T4_64909 = c[2]; 
Value P14_64910 = ({ const Value t148482[] = {K_64907, i_64908, T4_64909}; call(G.begin_2153, undefined, t148482, uint32_t(3)); }); Value q2_64911 = ({ const Value t148483 = T4_64909; ({ const Value t148484[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t148483, NM(197), SITE(98739), t148484, uint32_t(1)); }); });
(void)({ const Value t148485 = P14_64910; ({ const Value t148486[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t148487 = T4_64909; ({ const Value t148488[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t148487, NM(197), SITE(98740), t148488, uint32_t(1)); }); })}; invoke(t148485, NM(204), SITE(98741), t148486, uint32_t(5)); }); });
(void)({ const Value t148489 = P14_64910; ({ const Value t148490[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_64911}; invoke(t148489, NM(204), SITE(98742), t148490, uint32_t(5)); }); });
(void)({ const Value t148491 = P14_64910; ({ const Value t148492[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t148493 = T4_64909; ({ const Value t148494[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t148493, NM(197), SITE(98743), t148494, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_64910, NM(191), SITE(98744))))))}; invoke(t148491, NM(205), SITE(98745), t148492, uint32_t(3)); }); });
(void)({ const Value t148495 = P14_64910; ({ const Value t148496[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t148497 = T4_64909; ({ const Value t148498[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t148497, NM(197), SITE(98746), t148498, uint32_t(1)); }); })}; invoke(t148495, NM(204), SITE(98747), t148496, uint32_t(5)); }); });
(void)({ const Value t148499 = P14_64910; ({ const Value t148500[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_64911}; invoke(t148499, NM(204), SITE(98748), t148500, uint32_t(5)); }); });
(void)({ const Value t148501 = P14_64910; ({ const Value t148502[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t148501, NM(205), SITE(98749), t148502, uint32_t(1)); }); });
(void)({ const Value t148503[] = {K_64907, P14_64910, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64907, NM(94), SITE(98750))) * 2.0)))))}; call(G.lampRow_1966, undefined, t148503, uint32_t(5)); });
(void)({ const Value t148504[] = {K_64907, P14_64910, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148504, uint32_t(4)); });
return undefined;
}
// shades 77202
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65120 = c[0]; Value q2_65121 = c[1]; Value T4_65122 = c[2]; 
const Value t149193 = T4_65122; needObject(t149193); Value r_65123 = get(t149193, NM(97), SITE(99153)); Value m3_65124 = get(t149193, NM(191), SITE(99154)); Value f3_65125 = get(T4_65122, NM(134), SITE(99155)); Value two6_65126 = ({ Value t149195 = G.SHADE_2149; element(t149195, double(i32((num(({ const Value t149194[] = {Value(1.0)}; call(r_65123, undefined, t149194, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_65127 = ({ const Value t149196[] = {K_65120, T4_65122}; call(G.small5_2154, undefined, t149196, uint32_t(2)); });
{ double j_65129 = 0.0;
for (; (j_65129 < 7.0); (j_65129 = (j_65129 + 1.0))) {
{
double a2_65130 = ((-9.0) + (j_65129 * 3.0)); Value col_65131 = (less(({ const Value t149201[] = {Value(2.0)}; call(r_65123, undefined, t149201, uint32_t(1)); }), Value(0.6), 0) ? two6_65126 : ({ Value t149200 = G.SHADE_2149; element(t149200, Jmod(({ double t149199 = j_65129; (t149199 + double(i32((num(({ const Value t149198[] = {Value(3.0)}; call(r_65123, undefined, t149198, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t149202[] = {Value((10.0 + j_65129))}; call(r_65123, undefined, t149202, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t149203 = T4_65122; ({ const Value t149204[] = {({ const Value t149205 = P14_65127; ({ const Value t149206[] = {Value((a2_65130 + 0.8))}; invoke(t149205, NM(76), SITE(99156), t149206, uint32_t(1)); }); }), get(T4_65122, NM(33), SITE(99157)), Value(1.3)}; invoke(t149203, NM(281), SITE(99158), t149204, uint32_t(3)); }); });
(void)({ const Value t149207[] = {P14_65127, Value((a2_65130 - 0.7)), ({ const Value t149208[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65125, undefined, t149208, uint32_t(1)); }), Value(true)}; call(G.lounger_2189, undefined, t149207, uint32_t(4)); });
(void)({ const Value t149209[] = {P14_65127, Value((a2_65130 + 1.5)), ({ const Value t149210[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65125, undefined, t149210, uint32_t(1)); }), Value(less(({ const Value t149211[] = {Value((20.0 + j_65129))}; call(r_65123, undefined, t149211, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2189, undefined, t149209, uint32_t(4)); });
(void)({ const Value t149212[] = {K_65120, P14_65127, Value(a2_65130), Value(2.1), ({ const Value t149213[] = {col_65131}; call(f3_65125, undefined, t149213, uint32_t(1)); })}; call(G.parasol2_2190, undefined, t149212, uint32_t(5)); });
if (less(({ const Value t149214[] = {Value((30.0 + j_65129))}; call(r_65123, undefined, t149214, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t149215 = P14_65127; ({ const Value t149216[] = {Value((a2_65130 + 0.3)), Value(0.92), Value(0.13), ({ const Value t149217[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_65125, undefined, t149217, uint32_t(1)); }), Value(false)}; invoke(t149215, NM(207), SITE(99159), t149216, uint32_t(5)); }); });
(void)({ const Value t149218 = P14_65127; ({ const Value t149219[] = {listed({listed({listed({Value((a2_65130 - 1.4)), Value(0.42)}), listed({Value((a2_65130 - 0.4)), Value(0.46)}), listed({Value((a2_65130 + 0.2)), Value(0.8)})})}), ({ const Value t149220[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_65125, undefined, t149220, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_65124))))}; invoke(t149218, NM(205), SITE(99160), t149219, uint32_t(3)); }); });
(void)({ const Value t149221 = P14_65127; ({ const Value t149222[] = {listed({listed({listed({Value((a2_65130 - 0.7)), Value(0.46)}), listed({Value((a2_65130 - 0.3)), Value(0.48)})})}), ({ const Value t149223[] = {({ Value t149224 = G.SHADE_2149; element(t149224, Jmod(((j_65129 * 2.0) + 1.0), 6.0)); })}; call(f3_65125, undefined, t149223, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_65124))))}; invoke(t149221, NM(205), SITE(99161), t149222, uint32_t(3)); }); });
}
}
}
} }
double n3_65128 = double(i32((3.0 + (num(({ const Value t149225[] = {Value(5.0)}; call(r_65123, undefined, t149225, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_65132 = 0.0;
for (; (j_65132 < n3_65128); (j_65132 = (j_65132 + 1.0))) {
(void)({ const Value t149227[] = {K_65120, Value(({ double t149231 = ({ double t149229 = (num(get(q2_65121, NM(81), SITE(99162))) - 14.0); (t149229 + (30.0 * num(({ const Value t149228[] = {Value((40.0 + j_65132))}; call(r_65123, undefined, t149228, uint32_t(1)); })))); }); (t149231 + std::sin(({ double t149230 = (num(get(K_65120, NM(94), SITE(99163))) * 0.2); (t149230 + j_65132); }))); })), Value((124.0 + (30.0 * num(({ const Value t149232[] = {Value((50.0 + j_65132))}; call(r_65123, undefined, t149232, uint32_t(1)); }))))), Value(j_65132)}; call(G.swimmer_2191, undefined, t149227, uint32_t(4)); });
} }
return undefined;
}
// gator 77533
Value w10591(const Call& c) { (void)c;     Value K_65386 = c[0]; Value q2_65387 = c[1]; Value T4_65388 = c[2]; 
double n3_65389 = (1.0 + double(i32((num(({ const Value t149926 = T4_65388; ({ const Value t149927[] = {Value(1.0)}; invoke(t149926, NM(97), SITE(99646), t149927, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_65390 = 0.0;
for (; (j_65390 < n3_65389); (j_65390 = (j_65390 + 1.0))) {
(void)({ const Value t149929 = K_65386; ({ const Value t149930[] = {TX(977), ({ Value t149931 = get(q2_65387, NM(81), SITE(99647)); add(t149931, Value((j_65390 * 3.6))); }), ({ Value t149932 = get(q2_65387, NM(74), SITE(99648)); add(t149932, Value((0.5 * j_65390))); }), made(SHAPE(1671), {Value((less(({ const Value t149933 = T4_65388; ({ const Value t149934[] = {Value((3.0 + j_65390))}; invoke(t149933, NM(97), SITE(99649), t149934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t149935 = listed({TX(7546), TX(7547), TX(7548)}); element(t149935, Jmod(j_65390, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t149936 = T4_65388; ({ const Value t149937[] = {Value((6.0 + j_65390))}; invoke(t149936, NM(97), SITE(99650), t149937, uint32_t(1)); }); })))))})}; invoke(t149929, NM(914), SITE(99651), t149930, uint32_t(4)); }); });
} }
return undefined;
}
// caneman 77559
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65423 = c[0]; Value q2_65424 = c[1]; Value T4_65425 = c[2]; 
(void)({ const Value t150011 = K_65423; ({ const Value t150012[] = {get(q2_65424, NM(81), SITE(99710)), get(q2_65424, NM(74), SITE(99711)), ({ Obj* t150013 = object(5); copyInto(t150013, ({ const Value t150014 = K_65423; ({ const Value t150015[] = {get(q2_65424, NM(78), SITE(99712))}; invoke(t150014, NM(323), SITE(99713), t150015, uint32_t(1)); }); })); t150013->put(NM(84), TX(847)); t150013->put(NM(512), TX(235)); t150013->put(NM(115), Value(2.0)); t150013->put(NM(116), TX(7245)); Value{t150013}; })}; invoke(t150011, NM(96), SITE(99714), t150012, uint32_t(3)); }); });
Value P14_65426 = ({ const Value t150016[] = {K_65423, T4_65425}; call(G.small5_2154, undefined, t150016, uint32_t(2)); });
(void)({ const Value t150017 = P14_65426; ({ const Value t150018[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_65425, NM(196), SITE(99715)), Value(0.9)}; invoke(t150017, NM(205), SITE(99716), t150018, uint32_t(3)); }); });
(void)({ const Value t150019 = P14_65426; ({ const Value t150020[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t150021 = T4_65425; ({ const Value t150022[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t150021, NM(134), SITE(99717), t150022, uint32_t(1)); }); })}; invoke(t150019, NM(204), SITE(99718), t150020, uint32_t(5)); }); });
return undefined;
}
// stiltcabin 79873
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value K_66570 = c[0]; Value i_66571 = c[1]; Value T4_66572 = c[2]; 
Value P14_66573 = ({ const Value t153534[] = {K_66570, T4_66572}; call(G.P04_2217, undefined, t153534, uint32_t(2)); }); const Value t153535 = T4_66572; needObject(t153535); Value mat5_66574 = get(t153535, NM(197), SITE(101677)); Value r_66575 = get(t153535, NM(97), SITE(101678)); Value wd_66576 = ({ const Value t153536[] = {({ Value t153537 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t153537, Jmod(num(get(i_66571, NM(72), SITE(101679))), 3.0)); })}; call(mat5_66574, undefined, t153536, uint32_t(1)); }); Value tin_66577 = ({ const Value t153538[] = {({ Value t153539 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t153539, Jmod(double(i32(num(get(i_66571, NM(72), SITE(101680)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_66574, undefined, t153538, uint32_t(1)); });
(void)({ const double t153540 = 0.9; set(get(K_66570, NM(99), SITE(101681)), NM(135), Value(t153540), SITE(101682)); t153540; });
(void)({ const Value t153541 = P14_66573; ({ const Value t153542[] = {({ const Value t153543 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t153544[] = {Value(function(w10774, "", 1, {}, 2))}; invoke(t153543, NM(41), SITE(101683), t153544, uint32_t(1)); }); }), wd_66576, Value(Jmax(1.6, (0.3 * num(get(P14_66573, NM(191), SITE(101684))))))}; invoke(t153541, NM(205), SITE(101685), t153542, uint32_t(3)); }); });
(void)({ const Value t153545 = P14_66573; ({ const Value t153546[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_66576}; invoke(t153545, NM(204), SITE(101686), t153546, uint32_t(5)); }); });
(void)({ const Value t153547 = P14_66573; ({ const Value t153548[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_66576}; invoke(t153547, NM(204), SITE(101687), t153548, uint32_t(5)); }); });
if (less(get(P14_66573, NM(191), SITE(101688)), Value(3.0), 1)) {
(void)({ const Value t153549 = P14_66573; ({ const Value t153550[] = {({ const Value t153551[] = {P14_66573, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2257, undefined, t153551, uint32_t(6)); }), ({ const Value t153552[] = {K_66570, Value(0.14)}; call(G.dark2_2219, undefined, t153552, uint32_t(2)); }), Value(0.7)}; invoke(t153549, NM(205), SITE(101689), t153550, uint32_t(3)); }); });
}
(void)({ const Value t153553 = P14_66573; ({ const Value t153554[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_66577}; invoke(t153553, NM(203), SITE(101690), t153554, uint32_t(2)); }); });
(void)({ const Value t153555 = P14_66573; ({ const Value t153556[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_66576, Value(1.5)}; invoke(t153555, NM(205), SITE(101691), t153556, uint32_t(3)); }); });
for (Walk t153557(listed({Value((-4.8)), Value(1.4)})); t153557.next();) { Value x_66579 = t153557.now();
(void)({ const Value t153558 = P14_66573; ({ const Value t153559[] = {x_66579, Value(3.2), Value(1.4), Value(1.2), ({ const Value t153560[] = {K_66570, ({ const Value t153561[] = {add(x_66579, Value(9.0))}; call(r_66575, undefined, t153561, uint32_t(1)); })}; call(G.pane3_1915, undefined, t153560, uint32_t(2)); })}; invoke(t153558, NM(204), SITE(101692), t153559, uint32_t(5)); }); });
}
(void)({ const Value t153562 = P14_66573; ({ const Value t153563[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t153564[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_66574, undefined, t153564, uint32_t(1)); })}; invoke(t153562, NM(204), SITE(101693), t153563, uint32_t(5)); }); });
(void)({ const Value t153565 = P14_66573; ({ const Value t153566[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t153567[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_66574, undefined, t153567, uint32_t(1)); })}; invoke(t153565, NM(456), SITE(101694), t153566, uint32_t(3)); }); });
(void)({ const Value t153568 = P14_66573; ({ const Value t153569[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_66576, Value(Jmax(1.5, (0.3 * num(get(P14_66573, NM(191), SITE(101695))))))}; invoke(t153568, NM(205), SITE(101696), t153569, uint32_t(3)); }); });
(void)({ const Value t153570[] = {K_66570, P14_66573, Value((-21.0)), Value(5.0), ({ const Value t153571[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_66574, undefined, t153571, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t153570, uint32_t(6)); });
(void)({ const Value t153572[] = {K_66570, P14_66573, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153572, uint32_t(6)); });
if (less(get(get(K_66570, NM(190), SITE(101697)), NM(179), SITE(101698)), Value(0.02), 1)) {
{
(void)({ Value t153576 = get(K_66570, NM(99), SITE(101702)); ({ const Value t153575 = ({ const Value t153573 = K_66570; ({ const Value t153574[] = {G.WARM15_2210, Value((0.14 * num(get(get(K_66570, NM(190), SITE(101699)), NM(179), SITE(101700)))))}; invoke(t153573, NM(188), SITE(101701), t153574, uint32_t(2)); }); }); set(t153576, NM(49), t153575, SITE(101703)); t153575; }); });
(void)({ const Value t153577 = get(K_66570, NM(99), SITE(101704)); ({ const Value t153578[] = {({ const Value t153579 = P14_66573; ({ const Value t153580[] = {Value(3.6)}; invoke(t153579, NM(76), SITE(101705), t153580, uint32_t(1)); }); }), ({ const Value t153581 = P14_66573; ({ const Value t153582[] = {Value(0.0)}; invoke(t153581, NM(198), SITE(101706), t153582, uint32_t(1)); }); }), Value((2.0 * num(get(P14_66573, NM(191), SITE(101707))))), Value((3.0 * num(get(P14_66573, NM(191), SITE(101708)))))}; invoke(t153577, NM(235), SITE(101709), t153578, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t153585 = less(({ const Value t153583[] = {Value(3.0)}; call(r_66575, undefined, t153583, uint32_t(1)); }), Value(0.7), 0); !t153585 ? Value(t153585) : ({ const Value t153584[] = {K_66570}; call(G.day13_2222, undefined, t153584, uint32_t(1)); }); }))) {
{
(void)({ const Value t153586[] = {K_66570, P14_66573, Value((-15.6)), Value(0.6), ({ const Value t153587[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_66574, undefined, t153587, uint32_t(1)); }), ({ const Value t153588[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66574, undefined, t153588, uint32_t(1)); })}; call(G.body_2227, undefined, t153586, uint32_t(6)); });
(void)({ const Value t153589 = P14_66573; ({ const Value t153590[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t153591[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_66574, undefined, t153591, uint32_t(1)); }), Value(0.9)}; invoke(t153589, NM(205), SITE(101710), t153590, uint32_t(3)); }); });
}
}
for (Walk t153592(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t153592.next();) { const Value t153593 = listOf(t153592.now()); Value x_66580 = element(t153593, 0.0); Value h4_66581 = element(t153593, 1.0);
(void)({ double t153595 = double(i32(num(add(get(i_66571, NM(72), SITE(101711)), x_66580))) & i32(1023.0)); f2761(K_66570, P14_66573, x_66580, h4_66581, Value(t153595), ({ const Value t153594[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_66574, undefined, t153594, uint32_t(1)); }), TX(7604)); });
}
return undefined;
}
// busker 82939
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67888 = c[0]; 
Value k_67889 = (truthy(double(i32(num(get(E2_67888, NM(78), SITE(103240)))) & i32(1.0))) ? TX(949) : TX(734));
if (less(get(E2_67888, NM(891), SITE(103241)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t156352 = E2_67888; ({ const Value t156353[] = {Value(1.0), Value(0.0), made(SHAPE(1700), {k_67889, (equal(k_67889, TX(734)) ? TX(734) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t156352, NM(877), SITE(103242), t156353, uint32_t(3)); }); });
(void)({ const Value t156354 = get(E2_67888, NM(601), SITE(103243)); ({ const Value t156355[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t156356 = E2_67888; ({ const Value t156357[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t156356, NM(199), SITE(103244), t156357, uint32_t(1)); }); }), Value(true)}; invoke(t156354, NM(204), SITE(103245), t156355, uint32_t(6)); }); });
for (Walk t156358(({ const Value t156360 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t156360, NM(3), SITE(103246), nullptr, uint32_t(0)); })); t156358.next();) { const Value t156359 = listOf(t156358.now()); Value i_67890 = element(t156359, 0.0); Value x_67891 = element(t156359, 1.0);
if (less(({ const Value t156361 = E2_67888; ({ const Value t156362[] = {add(Value(10.0), i_67890)}; invoke(t156361, NM(97), SITE(103247), t156362, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t156363 = E2_67888; ({ const Value t156364[] = {add(Value(2.0), i_67890), x_67891, ({ Obj* t156365 = object(3); t156365->put(NM(84), element(listed({TX(955), TX(48), TX(47)}), i_67890)); t156365->put(NM(85), Value((-1.0))); copyInto(t156365, (equal(i_67890, Value(1.0)) ? made(SHAPE(490), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156365}; })}; invoke(t156363, NM(877), SITE(103248), t156364, uint32_t(3)); }); });
}
}
(void)({ const Value t156366[] = {E2_67888, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp4_2400, undefined, t156366, uint32_t(5)); });
return undefined;
}
// yoga 83071
Value w11090(const Call& c) { (void)c;     Value E2_67956 = c[0]; 
if (less(get(E2_67956, NM(891), SITE(103370)), Value(0.3), 0)) {
return undefined;
}
Value p_67957 = ({ Value t156525 = listed({TX(1016), TX(243), TX(7034), TX(7730)}); element(t156525, std::floor(double(i32(num(({ double t156524 = (num(get(E2_67956, NM(93), SITE(103371))) / 9.0); add(Value(t156524), get(E2_67956, NM(78), SITE(103372))); }))) & i32(3.0)))); });
{ double k_67958 = 0.0;
for (; (k_67958 < 5.0); (k_67958 = (k_67958 + 1.0))) {
{
(void)({ const Value t156527 = get(E2_67956, NM(601), SITE(103373)); ({ const Value t156528[] = {Value(((-3.6) + (k_67958 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t156529 = E2_67956; ({ const Value t156530[] = {({ Value t156531 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t156531, Jmod(k_67958, 3.0)); })}; invoke(t156529, NM(199), SITE(103374), t156530, uint32_t(1)); }); }), Value(false)}; invoke(t156527, NM(204), SITE(103375), t156528, uint32_t(6)); }); });
(void)({ const Value t156532 = E2_67956; ({ const Value t156533[] = {Value((1.0 + k_67958)), Value(((-3.0) + (k_67958 * 1.8))), made(SHAPE(1713), {p_67957, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156532, NM(877), SITE(103376), t156533, uint32_t(3)); }); });
}
} }
return undefined;
}
// tramsAt 83278
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value Q_68009 = c[0]; Value z_68010 = c[1]; Value time_68011 = c[2]; 
Value a2_68012 = ({ const Value t156657 = Q_68009; ({ const Value t156658[] = {z_68010}; invoke(t156657, NM(100), SITE(103463), t156658, uint32_t(1)); }); }); Value b_68013 = ({ const Value t156659 = Q_68009; ({ const Value t156660[] = {z_68010}; invoke(t156659, NM(169), SITE(103464), t156660, uint32_t(1)); }); }); double T4_68014 = Jmax(900.0, ((num(b_68013) - num(a2_68012)) + 80.0)); double n3_68015 = Jmax(1.0, Jround((T4_68014 / 700.0))); Value l_68016 = Value(array());
{ double j_68017 = 0.0;
for (; (j_68017 < 2.0); (j_68017 = (j_68017 + 1.0))) {
{ double i_68018 = 0.0;
for (; (i_68018 < n3_68015); (i_68018 = (i_68018 + 1.0))) {
{
double u_68019 = (num(({ const Value t156663[] = {({ Value t156665 = ({ Value t156664 = add(time_68011, Value(((j_68017 * T4_68014) / 21.0))); add(t156664, Value(Jmod(num(get(Q_68009, NM(72), SITE(103465))), 60.0))); }); add(t156665, Value((((i_68018 * T4_68014) / n3_68015) / 10.5))); }), Value(10.5), Value(T4_68014)}; call(G.flow_2416, undefined, t156663, uint32_t(3)); })) - 40.0);
(void)({ const Value t156666 = l_68016; ({ const Value t156667[] = {made(SHAPE(1718), {(truthy(j_68017) ? Value((num(b_68013) - u_68019)) : add(a2_68012, Value(u_68019))), Value((truthy(j_68017) ? (-1.0) : 1.0)), Value(j_68017)})}; invoke(t156666, NM(5), SITE(103466), t156667, uint32_t(1)); }); });
}
} }
} }
return l_68016;
}
// function 85751
Value w11216(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68337 = c.fn->held_()[0]; const Value K_68336 = c.fn->held_()[1];   
Value s2_68338 = add(get(q2_68337, NM(169), SITE(103860)), Value(40.0));
{ double i_68339 = 0.0;
for (; (i_68339 < 1500.0); (i_68339 = (i_68339 + 1.0)), (void)(s2_68338 = add(s2_68338, Value(100.0)))) {
if (truthy(({ const Value t157318[] = {get(K_68336, NM(90), SITE(103861)), s2_68338}; call(G.roofOver_2342, undefined, t157318, uint32_t(2)); }))) {
return add(add(TX(7766), Value(Jmax(1.0, Jround((({ Value t157319 = s2_68338; (num(t157319) - num(get(q2_68337, NM(169), SITE(103862)))); }) / 1000.0))))), TX(7767));
}
} }
return TX(26);
}
// function 86817
Value w11281(const Call& c) { (void)c;   const double y_68752 = num(c.fn->held_()[0]);  Value __68755 = c[0]; Value e_68756 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_68756) * 2.0))), Value((y_68752 + (truthy(double(i32(num(e_68756)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_68756) * 2.0))), Value((y_68752 + (truthy(double(i32(num(e_68756)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 87059
Value w11300(const Call& c) { (void)c;   const Value s2_68853 = c.fn->held_()[0];  Value q2_68856 = c[0]; 
return Value((less(s2_68853, Value((num(get(q2_68856, NM(100), SITE(104731))) - 210.0)), 1) && less(s2_68853, add(get(q2_68856, NM(169), SITE(104732)), Value(300.0)), 0)));
}
// f3 87389
Value f11318(Value q2_68902, Value T4_68900) { 
return ({ const Value t158878 = T4_68900; ({ const Value t158879[] = {q2_68902}; invoke(t158878, NM(197), SITE(104783), t158879, uint32_t(1)); }); });
}
Value w11318(const Call& c) { (void)c; const Value T4_68900 = c.fn->held_()[0]; return Value(f11318(c[0], T4_68900)); }
// function 87509
Value w11332(const Call& c) { (void)c;     const Value t159117 = listOf(c[0]); Value x_68974 = element(t159117, 0.0); Value y_68975 = element(t159117, 1.0); 
return listed({listed({listed({Value((num(x_68974) - 4.0)), Value(0.0)}), listed({x_68974, y_68975})}), listed({listed({add(x_68974, Value(4.0)), Value(0.0)}), listed({x_68974, y_68975})})});
}
// dish 87841
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_69208 = c[0]; Value q2_69209 = c[1]; Value T4_69210 = c[2]; 
Value P14_69211 = ({ const Value t159717[] = {K_69208, T4_69210}; call(G.small7_2575, undefined, t159717, uint32_t(2)); }); Value mat5_69212 = get(T4_69210, NM(134), SITE(105292));
(void)({ const Value t159718 = T4_69210; ({ const Value t159719[] = {get(T4_69210, NM(0), SITE(105293)), get(T4_69210, NM(33), SITE(105294)), Value(2.4)}; invoke(t159718, NM(281), SITE(105295), t159719, uint32_t(3)); }); });
(void)({ double t159724 = (0.5 + (0.5 * num(({ const Value t159720 = q2_69209; ({ const Value t159721[] = {Value(1.0)}; invoke(t159720, NM(97), SITE(105296), t159721, uint32_t(1)); }); })))); Value t159725 = ({ const Value t159722[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_69212, undefined, t159722, uint32_t(1)); }); f3200(K_69208, P14_69211, 0.0, Value(3.6), Value(2.5), Value(t159724), t159725, ({ const Value t159723[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_69212, undefined, t159723, uint32_t(1)); })); });
(void)({ const Value t159726 = P14_69211; ({ const Value t159727[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t159728[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_69212, undefined, t159728, uint32_t(1)); })}; invoke(t159726, NM(204), SITE(105297), t159727, uint32_t(5)); }); });
(void)({ const Value t159729[] = {K_69208, P14_69211, Value((-2.6)), Value(1.4), G.MINT2_2570, Value(((Jmod(num(({ Value t159730 = get(K_69208, NM(94), SITE(105298)); add(t159730, get(q2_69209, NM(78), SITE(105299))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2593, undefined, t159729, uint32_t(6)); });
return undefined;
}
// newyear 88340
Value w11409(const Call& c) { (void)c;     Value d_69372 = c[0]; 
return Value((less(d_69372, Value(361.0), 1) || less(d_69372, Value(8.0), 0)));
}
// eve3 88384
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_69399 = c[0]; 
return ({ const Value t160065 = K_69399; Value t160064 = get(t160065, NM(2846), SITE(105469)); if (t160064.none()) { t160064 = Value(({ Value t160067 = get(get(K_69399, NM(190), SITE(105471)), NM(179), SITE(105472)); Jmax(num(t160067), (0.9 * num(({ const Value t160066[] = {Value((-num(get(get(get(K_69399, NM(287), SITE(105473)), NM(222), SITE(105474)), NM(290), SITE(105475))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t160066, uint32_t(3)); })))); })); set(t160065, NM(2846), t160064, SITE(105470)); } t160064; });
}
// function 88430
Value w11425(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69435 = c.fn->held_()[0]; const Value a2_69436 = c.fn->held_()[1]; const Value b_69437 = c.fn->held_()[2]; const Value w_69438 = c.fn->held_()[3]; const Value h4_69439 = c.fn->held_()[4]; const Value K_69434 = c.fn->held_()[5]; const Value q2_69441 = c.fn->held_()[6]; const Value on13_69444 = c.fn->held_()[7]; const Value o_69442 = c.fn->held_()[8];   
return ({ const Value t160172 = P14_69435; ({ const Value t160173[] = {a2_69436, b_69437, w_69438, h4_69439, ({ const Value t160174[] = {K_69434, q2_69441, on13_69444}; call(G.lit4_2641, undefined, t160174, uint32_t(3)); }), ({ const Value t160175 = get(o_69442, NM(195), SITE(105535)); !t160175.none() ? t160175 : Value(less(get(P14_69435, NM(191), SITE(105536)), Value(6.0), 1)); })}; invoke(t160172, NM(204), SITE(105537), t160173, uint32_t(6)); }); });
}
// chochin 88526
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_69556 = c[0]; Value P14_69557 = c[1]; Value x_69558 = c[2]; Value y_69559 = c[3]; Value w_69560 = c[4]; Value h4_69561 = c[5]; Value t_69562 = c[6]; Value t160361 = c[7]; if (t160361.undef()) t160361 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_69563 = t160361; Value t160362 = c[8]; if (t160362.undef()) t160362 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_69564 = t160362; Value t160363 = c[9]; if (t160363.undef()) t160363 = Value(1.0); Value on13_69565 = t160363; 
double n3_69566 = (num(({ const Value t160364[] = {K_69556}; call(G.eve3_2639, undefined, t160364, uint32_t(1)); })) * num(on13_69565));
if ((n3_69566 > 0.02)) {
(void)({ const Value t160365[] = {K_69556, ({ const Value t160366 = P14_69557; ({ const Value t160367[] = {x_69558}; invoke(t160366, NM(76), SITE(105628), t160367, uint32_t(1)); }); }), ({ const Value t160368 = P14_69557; ({ const Value t160369[] = {y_69559}; invoke(t160368, NM(198), SITE(105629), t160369, uint32_t(1)); }); }), Value(((Jmax(num(w_69560), num(h4_69561)) * 1.5) * num(get(P14_69557, NM(191), SITE(105630))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_69566))}; call(G.glow2_1917, undefined, t160365, uint32_t(6)); });
}
const Value t160370 = K_69556; needObject(t160370); Value c2_69567 = get(t160370, NM(99), SITE(105631));
(void)({ const Value t160371 = c2_69567; invoke(t160371, NM(132), SITE(105632), nullptr, uint32_t(0)); });
(void)({ const Value t160372 = c2_69567; ({ const Value t160373[] = {({ const Value t160374 = P14_69557; ({ const Value t160375[] = {x_69558}; invoke(t160374, NM(76), SITE(105633), t160375, uint32_t(1)); }); }), ({ const Value t160376 = P14_69557; ({ const Value t160377[] = {y_69559}; invoke(t160376, NM(198), SITE(105634), t160377, uint32_t(1)); }); }), Value(({ double t160378 = (num(w_69560) / 2.0); (t160378 * num(get(P14_69557, NM(191), SITE(105635)))); })), Value(({ double t160379 = (num(h4_69561) / 2.0); (t160379 * num(get(P14_69557, NM(191), SITE(105636)))); })), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t160372, NM(133), SITE(105637), t160373, uint32_t(7)); }); });
(void)({ const Value t160383 = ({ const Value t160380[] = {K_69556, ({ const Value t160381 = K_69556; ({ const Value t160382[] = {q2_69563, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_69566))}; invoke(t160381, NM(189), SITE(105638), t160382, uint32_t(3)); }); }), on13_69565}; call(G.lit4_2641, undefined, t160380, uint32_t(3)); }); set(c2_69567, NM(49), t160383, SITE(105639)); t160383; });
(void)({ const Value t160384 = c2_69567; invoke(t160384, NM(134), SITE(105640), nullptr, uint32_t(0)); });
if (((num(w_69560) * num(get(P14_69557, NM(191), SITE(105641)))) > 5.0)) {
{
(void)({ const Value t160386 = ({ const Value t160385[] = {K_69556, Value(0.3)}; call(G.shade7_2647, undefined, t160385, uint32_t(2)); }); set(c2_69567, NM(131), t160386, SITE(105642)); t160386; });
(void)({ const Value t160387 = c2_69567; invoke(t160387, NM(136), SITE(105643), nullptr, uint32_t(0)); });
}
}
if (((num(h4_69561) * num(get(P14_69557, NM(191), SITE(105644)))) > 12.0)) {
(void)({ const Value t160388 = P14_69557; ({ const Value t160389[] = {({ const Value t160390 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t160391[] = {Value(function(w11438, "", 1, {x_69558, w_69560, y_69559, h4_69561}, 2))}; invoke(t160390, NM(41), SITE(105645), t160391, uint32_t(1)); }); }), ({ const Value t160392[] = {K_69556, Value(0.16)}; call(G.shade7_2647, undefined, t160392, uint32_t(2)); }), Value(0.6)}; invoke(t160388, NM(205), SITE(105646), t160389, uint32_t(3)); }); });
}
for (Walk t160393(listed({Value((-1.0)), Value(1.0)})); t160393.next();) { Value d_69569 = t160393.now();
(void)({ const Value t160394 = P14_69557; ({ const Value t160395[] = {Value((num(x_69558) - (num(w_69560) * 0.3))), Value(({ Value t160396 = add(y_69559, Value(((num(d_69569) * num(h4_69561)) * 0.48))); (num(t160396) - (num(h4_69561) * 0.04)); })), Value((num(w_69560) * 0.6)), Value((num(h4_69561) * 0.08)), ({ const Value t160398 = ({ const Value t160397[] = {K_69556}; call(G.near6_1913, undefined, t160397, uint32_t(1)); }); ({ const Value t160399[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t160398, undefined, t160399, uint32_t(1)); }); }), Value(false)}; invoke(t160394, NM(204), SITE(105647), t160395, uint32_t(6)); }); });
}
if (truthy(t_69562)) {
(void)({ const Value t160400[] = {K_69556, P14_69557, t_69562, x_69558, add(add(y_69559, Value(((num(lengthOf(({ Arr* t160401 = array(1); spread(t160401, t_69562); Value{t160401}; }), SITE(105648))) * num(h4_69561)) * 0.13))), Value(0.02)), Value((num(h4_69561) * 0.24)), ({ const Value t160402 = K_69556; ({ const Value t160403[] = {ink_69564, Value(0.92)}; invoke(t160402, NM(188), SITE(105649), t160403, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t160400, uint32_t(7)); });
}
return undefined;
}
// can2 89211
Value w11490(const Call& c) { (void)c;     Value w_69858 = c[0]; Value h4_69859 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value o_69860 = ({ const Value t160873 = global(NM(30), SITE(105868)); ({ const Value t160874[] = {TX(303)}; invoke(t160873, NM(591), SITE(105869), t160874, uint32_t(1)); }); });
(void)({ const Value t160875 = w_69858; set(o_69860, NM(51), t160875, SITE(105870)); t160875; });
(void)({ const Value t160876 = h4_69859; set(o_69860, NM(338), t160876, SITE(105871)); t160876; });
return o_69860;
}
// cornershrineOr 89881
Value w11520(const Call& c) { (void)c;     Value K_70000 = c[0]; Value P14_70001 = c[1]; Value r_70002 = c[2]; Value i_70003 = c[3]; Value G14_70004 = c[4]; Value X_70005 = c[5]; 
return (less(({ const Value t161063[] = {Value(9.0)}; call(r_70002, undefined, t161063, uint32_t(1)); }), Value(0.7), 0) ? f3323(K_70000, P14_70001, 0.4, (num(G14_70004) - 0.8), std::fabs(num(i_70003))) : f3336(K_70000, P14_70001, 0.3, (num(G14_70004) - 0.6), std::fabs(num(i_70003)), X_70005));
}
// function 92083
Value w11617(const Call& c) { (void)c;     Value __70717 = c[0]; Value e_70718 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_70718) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_70718) * 4.0))), Value(14.8)})});
}
// reflect 92271
Value w11632(const Call& c) { (void)c;     Value K_70838 = c[0]; Value P14_70839 = c[1]; Value l_70840 = c[2]; Value q2_70841 = c[3]; Value t163391 = c[4]; if (t163391.undef()) t163391 = Value(0.42); Value al_70842 = t163391; 
const Value t163392 = K_70838; needObject(t163392); Value c2_70843 = get(t163392, NM(99), SITE(107128));
(void)({ const Value t163393 = c2_70843; invoke(t163393, NM(54), SITE(107129), nullptr, uint32_t(0)); });
(void)({ const Value t163400 = ({ const Value t163394 = K_70838; ({ const Value t163395[] = {({ const Value t163396 = K_70838; ({ const Value t163397[] = {({ const Value t163398 = get(K_70838, NM(190), SITE(107130)); ({ const Value t163399[] = {q2_70841}; invoke(t163398, NM(229), SITE(107131), t163399, uint32_t(1)); }); }), get(get(K_70838, NM(190), SITE(107132)), NM(238), SITE(107133)), Value(0.35)}; invoke(t163396, NM(189), SITE(107134), t163397, uint32_t(3)); }); }), al_70842}; invoke(t163394, NM(188), SITE(107135), t163395, uint32_t(2)); }); }); set(c2_70843, NM(49), t163400, SITE(107136)); t163400; });
(void)({ const Value t163401 = c2_70843; invoke(t163401, NM(132), SITE(107137), nullptr, uint32_t(0)); });
for (Walk t163402(l_70840); t163402.next();) { const Value t163403 = listOf(t163402.now()); Value a2_70844 = element(t163403, 0.0); Value w_70845 = element(t163403, 1.0); Value h4_70846 = element(t163403, 2.0);
{ double e_70847 = 0.0;
for (; (e_70847 < 7.0); (e_70847 = (e_70847 + 1.0))) {
{
double y_70848 = (({ double t163405 = ((-num(h4_70846)) * 0.5); (t163405 * (e_70847 + 0.4)); }) / 7.0); Value x_70849 = add(a2_70844, Value(({ double t163407 = (0.22 * num(w_70845)); (t163407 * std::sin(({ double t163406 = (num(get(K_70838, NM(94), SITE(107138))) * 1.1); (t163406 + (e_70847 * 1.9)); }))); }))); double W6_70850 = (num(w_70845) * (1.0 - (e_70847 * 0.08)));
(void)({ const Value t163408 = c2_70843; ({ const Value t163409[] = {({ const Value t163410 = P14_70839; ({ const Value t163411[] = {Value((num(x_70849) - (W6_70850 / 2.0)))}; invoke(t163410, NM(76), SITE(107139), t163411, uint32_t(1)); }); }), ({ const Value t163412 = P14_70839; ({ const Value t163413[] = {Value(y_70848)}; invoke(t163412, NM(198), SITE(107140), t163413, uint32_t(1)); }); }), Value((W6_70850 * num(get(P14_70839, NM(191), SITE(107141))))), Value(Jmax(0.7, ({ double t163414 = (num(h4_70846) * 0.042); (t163414 * num(get(P14_70839, NM(191), SITE(107142)))); })))}; invoke(t163408, NM(227), SITE(107143), t163409, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t163415 = c2_70843; invoke(t163415, NM(134), SITE(107144), nullptr, uint32_t(0)); });
(void)({ const Value t163416 = c2_70843; invoke(t163416, NM(61), SITE(107145), nullptr, uint32_t(0)); });
return undefined;
}
// towers 92580
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value t_71023 = c[0]; 
return Value(Jmin(1.0, ({ double t163723 = ({ double t163721 = ({ double t163719 = (0.05 + (0.8 * num(({ const Value t163717[] = {t_71023, Value(8.4), Value(0.9)}; call(G.bump_2799, undefined, t163717, uint32_t(3)); })))); (t163719 + (0.8 * num(({ const Value t163718[] = {t_71023, Value(12.4), Value(0.8)}; call(G.bump_2799, undefined, t163718, uint32_t(3)); })))); }); (t163721 + (0.9 * num(({ const Value t163720[] = {t_71023, Value(18.4), Value(1.3)}; call(G.bump_2799, undefined, t163720, uint32_t(3)); })))); }); (t163723 + (0.3 * num(({ const Value t163722[] = {t_71023, Value(15.0), Value(3.0)}; call(G.bump_2799, undefined, t163722, uint32_t(3)); })))); })));
}
// mat5 93709
Value f11784(Value q2_71790, Value K_71779, Value T4_71782) { 
return ({ const Value t166042 = K_71779; ({ const Value t166043[] = {({ const Value t166044 = T4_71782; ({ const Value t166045[] = {q2_71790}; invoke(t166044, NM(601), SITE(108634), t166045, uint32_t(1)); }); })}; invoke(t166042, NM(188), SITE(108635), t166043, uint32_t(1)); }); });
}
// function 93761
Value w11791(const Call& c) { (void)c;   const Value P14_71820 = c.fn->held_()[0]; const Value K_71815 = c.fn->held_()[1]; const Value T4_71818 = c.fn->held_()[2];  const Value t166135 = listOf(c[0]); Value t_71826 = element(t166135, 0.0); Value p_71827 = element(t166135, 1.0); Value q2_71828 = element(t166135, 2.0); Value e_71829 = c[1]; 
double y_71830 = (4.9 - (num(e_71829) * 1.14));
(void)({ const Value t166136 = P14_71820; ({ const Value t166137[] = {Value((-1.7)), Value(y_71830), Value(3.4), Value(1.06), f11789(listed({Value(24.0), Value(26.0), Value(30.0)}), K_71815, T4_71818)}; invoke(t166136, NM(204), SITE(108688), t166137, uint32_t(5)); }); });
(void)({ const Value t166138 = P14_71820; ({ const Value t166139[] = {t_71826, Value((-1.55)), Value((y_71830 + 0.34)), Value(0.32), ({ const Value t166140 = K_71815; ({ const Value t166141[] = {q2_71828, Value(1.0)}; invoke(t166140, NM(188), SITE(108689), t166141, uint32_t(2)); }); }), TX(35)}; invoke(t166138, NM(60), SITE(108690), t166139, uint32_t(6)); }); });
(void)({ const Value t166142 = P14_71820; ({ const Value t166143[] = {f11790(p_71827), Value(1.55), Value((y_71830 + 0.18)), Value(0.78), ({ const Value t166144 = K_71815; ({ const Value t166145[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t166144, NM(188), SITE(108691), t166145, uint32_t(2)); }); }), TX(32)}; invoke(t166142, NM(60), SITE(108692), t166143, uint32_t(6)); }); });
return undefined;
}
// draw 93963
Value w11797(const Call& c) { (void)c;     Value K_71847 = c[0]; 
(void)f3403(K_71847);
(void)f3373(K_71847, Value(true));
(void)f3379(K_71847);
return undefined;
}
// g 96685
Value f12041(Value v_72959, Value f3_72960) { 
return (equal(Value(kindOf(v_72959)), TX(96)) ? ({ const Value t167914[] = {f3_72960}; call(v_72959, undefined, t167914, uint32_t(1)); }) : v_72959);
}
// function 96700
Value w12044(const Call& c) { (void)c;     Value p_72978 = c[0]; Value q2_72979 = c[1]; 
return Value((num(p_72978) - num(q2_72979)));
}
// function 96714
Value w12048(const Call& c) { (void)c;     Value p_72991 = c[0]; Value q2_72992 = c[1]; 
return Value(({ Value t167941 = get(p_72991, NM(100), SITE(110036)); (num(t167941) - num(get(q2_72992, NM(100), SITE(110037)))); }));
}
// function 96770
Value w12078(const Call& c) { (void)c;     Value f3_73063 = c[0]; 
return add(get(f3_73063, NM(1630), SITE(110093)), Value(1.36));
}
// wr 96814
Value f12091(Value e_73144, double o3_73145, Value r_73146, Value W6_73097) { 
Value v_73147 = ({ const Value t168320[] = {e_73144, Value(o3_73145)}; call(W6_73097, undefined, t168320, uint32_t(2)); });
return listed({({ Value t168321 = element(v_73147, 0.0); add(t168321, Value((num(r_73146) * 0.55))); }), ({ Value t168322 = element(v_73147, 1.0); add(t168322, Value((num(r_73146) * 0.5))); })});
}
// F6 97601
Value w12265(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_74026 = c.fn->held_()[0]; const Value V3_74013 = c.fn->held_()[1]; const Value x_74031 = c.fn->held_()[2]; const Value f3_74027 = c.fn->held_()[3]; const double y_74033 = num(c.fn->held_()[4]); const Value z_74032 = c.fn->held_()[5]; const Value b0_74037 = c.fn->held_()[6]; const Value t_74039 = c.fn->held_()[7]; const Value d_74024 = c.fn->held_()[8]; const Value e_74023 = c.fn->held_()[9]; const Value N8_74014 = c.fn->held_()[10]; const Value NH2_74015 = c.fn->held_()[11];  Value m3_74049 = c[0]; Value dp_74050 = c[1]; Value h4_74051 = c[2]; Value tex2_74052 = c[3]; Value sh2_74053 = c[4]; 
Value w_74054 = (less(side7_74026, Value(0.0), 0) ? m3_74049 : Value((-num(m3_74049))));
(void)({ const Value t169486 = V3_74013; ({ const Value t169487[] = {({ Value t169488 = add(x_74031, Value((num(get(f3_74027, NM(86), SITE(111087))) * num(w_74054)))); add(t169488, Value(((num(get(f3_74027, NM(99), SITE(111088))) * num(side7_74026)) * num(dp_74050)))); }), add(Value(y_74033), h4_74051), Value(({ double t169489 = (num(z_74032) - (num(get(f3_74027, NM(99), SITE(111089))) * num(w_74054))); (t169489 + ((num(get(f3_74027, NM(86), SITE(111090))) * num(side7_74026)) * num(dp_74050))); })), Value(f12263(tex2_74052, d_74024, e_74023, N8_74014)), Value(f12264(({ const Value t169490[] = {h4_74051, b0_74037, t_74039}; call(G.clamp_25, undefined, t169490, uint32_t(3)); }), d_74024, NH2_74015)), Value(0.0), sh2_74053}; invoke(t169486, NM(5), SITE(111091), t169487, uint32_t(7)); }); });
return undefined;
}
// put 98155
Value w12309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74257 = c[0]; Value uv_74258 = c[1]; Value c2_74259 = c[2]; Value k_74260 = c[3]; Value n3_74261 = c[4]; Value w_74262 = c[5]; 
if (({ double t169747 = (num(add(get(self, NM(86), SITE(111283)), Value(1.0))) * 32.0); less(Value(t169747), get(get(self, NM(169), SITE(111284)), NM(2894), SITE(111285)), 1); })) {
{
Value b_74265 = ({ const Value t169748[] = {Value((num(get(get(self, NM(169), SITE(111286)), NM(2894), SITE(111287))) * 2.0))}; construct(global(NM(1669), SITE(111288)), t169748, uint32_t(1)); });
(void)({ const Value t169750 = ({ const Value t169749[] = {b_74265}; construct(global(NM(1144), SITE(111289)), t169749, uint32_t(1)); }); ({ const Value t169751[] = {get(self, NM(818), SITE(111290))}; invoke(t169750, NM(150), SITE(111291), t169751, uint32_t(1)); }); });
(void)({ const Value t169752 = b_74265; set(self, NM(169), t169752, SITE(111292)); t169752; });
(void)({ const Value t169754 = ({ const Value t169753[] = {b_74265}; construct(global(NM(485), SITE(111293)), t169753, uint32_t(1)); }); set(self, NM(154), t169754, SITE(111294)); t169754; });
(void)({ const Value t169756 = ({ const Value t169755[] = {b_74265}; construct(global(NM(1144), SITE(111295)), t169755, uint32_t(1)); }); set(self, NM(818), t169756, SITE(111296)); t169756; });
}
}
double i_74263 = (num(get(self, NM(86), SITE(111297))) * 8.0); double j_74264 = ((num(get(self, NM(86), SITE(111298))) * 32.0) + 20.0);
(void)({ const Value t169757 = get(self, NM(154), SITE(111299)); ({ const Value t169758[] = {p_74257, Value(i_74263)}; invoke(t169757, NM(150), SITE(111300), t169758, uint32_t(2)); }); });
(void)({ Value t169760 = get(self, NM(154), SITE(111301)); ({ const Value t169759 = element(uv_74258, 0.0); put(t169760, Value((i_74263 + 3.0)), t169759); t169759; }); });
(void)({ Value t169762 = get(self, NM(154), SITE(111302)); ({ const Value t169761 = element(uv_74258, 1.0); put(t169762, Value((i_74263 + 4.0)), t169761); t169761; }); });
{ double e_74266 = 0.0;
for (; (e_74266 < 3.0); (e_74266 = (e_74266 + 1.0))) {
{
(void)({ Value t169766 = get(self, NM(818), SITE(111303)); double t169767 = (j_74264 + e_74266); ({ const Value t169765 = ({ const Value t169764[] = {element(c2_74259, e_74266), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169764, uint32_t(3)); }); put(t169766, Value(t169767), t169765); t169765; }); });
(void)({ Value t169769 = get(self, NM(818), SITE(111304)); double t169770 = ((j_74264 + 4.0) + e_74266); ({ const double t169768 = Jround(((num(element(n3_74261, e_74266)) * 127.0) + 127.5)); put(t169769, Value(t169770), Value(t169768)); t169768; }); });
}
} }
(void)({ const Value t169771 = k_74260; put(get(self, NM(818), SITE(111305)), Value((j_74264 + 3.0)), t169771); t169771; });
(void)({ const double t169772 = 255.0; put(get(self, NM(818), SITE(111306)), Value((j_74264 + 7.0)), Value(t169772)); t169772; });
{ double e_74267 = 0.0;
for (; (e_74267 < 4.0); (e_74267 = (e_74267 + 1.0))) {
(void)({ Value t169776 = get(self, NM(818), SITE(111307)); double t169777 = ((j_74264 + 8.0) + e_74267); ({ const Value t169775 = (truthy(w_74262) ? ({ const Value t169774[] = {element(w_74262, e_74267), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169774, uint32_t(3)); }) : Value(0.0)); put(t169776, Value(t169777), t169775); t169775; }); });
} }
({ const Value t169778 = self; const Value t169780 = get(t169778, NM(86), SITE(111308)); const double t169781 = (num(t169780) + 1.0); set(t169778, NM(86), Value(t169781), SITE(111309)); t169781; });
return undefined;
}
// clamp9 99051
Value w12343(const Call& c) { (void)c;     Value x_74318 = c[0]; Value t169868 = c[1]; if (t169868.undef()) t169868 = Value(0.0); Value a2_74319 = t169868; Value t169869 = c[2]; if (t169869.undef()) t169869 = Value(1.0); Value b_74320 = t169869; 
return (less(x_74318, a2_74319, 0) ? a2_74319 : (less(x_74318, b_74320, 1) ? b_74320 : x_74318));
}
// dim6 100444
Value f12467(Value c2_74874, double k_74875) { 
return listed({Value((num(element(c2_74874, 0.0)) * k_74875)), Value((num(element(c2_74874, 1.0)) * k_74875)), Value((num(element(c2_74874, 2.0)) * k_74875))});
}
// function 100679
Value w12508(const Call& c) { (void)c;   const Value X_75114 = c.fn->held_()[0];  Value q3_75140 = c[0]; 
return Value((less(X_75114, add(get(q3_75140, NM(81), SITE(112746)), Value(60.0)), 1) && less(X_75114, Value((num(get(q3_75140, NM(82), SITE(112747))) - 60.0)), 0)));
}
// things 100698
Value w12509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_75150 = c[0]; Value P14_75151 = c[1]; const Value t171623 = c[2]; needObject(t171623); Value tun_75152 = get(t171623, NM(2656), SITE(112748)); Value bri_75153 = get(t171623, NM(2657), SITE(112749)); Value town2_75154 = get(t171623, NM(66), SITE(112750)); Value stops2_75155 = get(t171623, NM(2909), SITE(112751)); 
Value w_75156 = get(self, NM(32), SITE(112752)); Value st4_75157 = get(self, NM(92), SITE(112753)); Value w2_75158 = get(st4_75157, NM(32), SITE(112754)); Value a2_75159 = get(out7_75150, NM(81), SITE(112755)); Value b_75160 = add(a2_75159, get(out7_75150, NM(11), SITE(112756))); Value ch2_75161 = ({ const Value t171624 = w2_75158; ({ const Value t171625[] = {add(a2_75159, Value(50.0))}; invoke(t171624, NM(64), SITE(112757), t171625, uint32_t(1)); }); }); Value free4_75163 = Value(function(w12511, "free4", 2, {w_75156, tun_75152, bri_75153, self}, 2));
for (Walk t171626(get(out7_75150, NM(83), SITE(112758))); t171626.next();) { Value i_75172 = t171626.now();
{
Value sg_75173 = Value(function(w12514, "sg", 1, {a2_75159, b_75160, i_75172, out7_75150, self}, 2));
if ((((equal(get(i_75172, NM(9), SITE(112759)), TX(181)) || equal(get(i_75172, NM(9), SITE(112760)), TX(162))) || equal(get(i_75172, NM(9), SITE(112761)), TX(97))) || equal(get(i_75172, NM(9), SITE(112762)), TX(160)))) {
(void)({ const Value t171627[] = {get(i_75172, NM(81), SITE(112763))}; call(sg_75173, undefined, t171627, uint32_t(1)); });
}
if (equal(get(i_75172, NM(9), SITE(112764)), TX(41))) {
(void)({ const Value t171628[] = {Value((num(get(i_75172, NM(81), SITE(112765))) - 45.0))}; call(sg_75173, undefined, t171628, uint32_t(1)); });
}
if (equal(get(i_75172, NM(9), SITE(112766)), TX(42))) {
(void)({ const Value t171629[] = {Value((num(get(i_75172, NM(81), SITE(112767))) - 130.0))}; call(sg_75173, undefined, t171629, uint32_t(1)); });
}
if ((equal(get(i_75172, NM(9), SITE(112768)), TX(163)) && !truthy(get(get(({ const Value t171630 = w_75156; ({ const Value t171631[] = {get(i_75172, NM(81), SITE(112769))}; invoke(t171630, NM(64), SITE(112770), t171631, uint32_t(1)); }); }), NM(65), SITE(112771)), NM(98), SITE(112772))))) {
(void)({ const Value t171632[] = {Value((num(get(i_75172, NM(81), SITE(112773))) - 20.0))}; call(sg_75173, undefined, t171632, uint32_t(1)); });
}
}
}
if (!truthy(get(w_75156, NM(63), SITE(112774)))) {
{
for (Walk t171633(({ const Value t171634 = w_75156; ({ const Value t171635[] = {Value((num(a2_75159) - 10.0)), add(b_75160, Value(460.0))}; invoke(t171634, NM(378), SITE(112775), t171635, uint32_t(2)); }); })); t171633.next();) { Value e_75175 = t171633.now();
if (less(get(e_75175, NM(85), SITE(112776)), Value(0.0), 1)) {
for (Walk t171636((({ Value t171637 = get(e_75175, NM(479), SITE(112777)); less(t171637, get(e_75175, NM(127), SITE(112778)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t171636.next();) { Value d_75176 = t171636.now();
{
double X_75177 = (num(get(e_75175, NM(81), SITE(112779))) - num(d_75176));
if (((less(Value(X_75177), a2_75159, 3) && less(Value(X_75177), b_75160, 0)) && !truthy(({ const Value t171638 = tun_75152; ({ const Value t171639[] = {Value(function(w12515, "", 1, {Value(X_75177)}, 2))}; invoke(t171638, NM(8), SITE(112780), t171639, uint32_t(1)); }); })))) {
(void)f12510(made(SHAPE(1832), {TX(1212), e_75175, Value(1.0), Value(X_75177), Value(1.0)}), out7_75150);
}
}
}
}
}
}
}
for (Walk t171640(({ const Value t171641 = w_75156; ({ const Value t171642[] = {b_75160, add(b_75160, Value(2400.0))}; invoke(t171641, NM(83), SITE(112781), t171642, uint32_t(2)); }); })); t171640.next();) { Value i_75179 = t171640.now();
if (equal(get(i_75179, NM(9), SITE(112782)), TX(17))) {
{
for (Walk t171643(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t171643.next();) { Value d_75180 = t171643.now();
{
double X_75181 = (({ Value t171644 = get(i_75179, NM(81), SITE(112783)); (num(t171644) - num(get(G.STOP_527, NM(127), SITE(112784)))); }) - num(d_75180));
if (((less(Value(X_75181), a2_75159, 3) && less(Value(X_75181), b_75160, 0)) && !truthy(({ const Value t171647 = get(self, NM(291), SITE(112785)); !truthy(t171647) ? t171647 : ({ const Value t171645 = get(self, NM(291), SITE(112786)); ({ const Value t171646[] = {Value(X_75181)}; invoke(t171645, NM(2951), SITE(112787), t171646, uint32_t(1)); }); }); })))) {
(void)f12510(made(SHAPE(553), {TX(1212), i_75179, Value(X_75181), Value(1.0)}), out7_75150);
}
}
}
}
} else {
if (equal(get(i_75179, NM(9), SITE(112788)), TX(18))) {
for (Walk t171648(listed({Value(1000.0), Value(300.0)})); t171648.next();) { Value d_75182 = t171648.now();
{
double X_75183 = (({ Value t171649 = get(i_75179, NM(81), SITE(112789)); (num(t171649) - num(get(G.STOP_527, NM(127), SITE(112790)))); }) - num(d_75182));
if ((less(Value(X_75183), a2_75159, 3) && less(Value(X_75183), b_75160, 0))) {
(void)f12510(made(SHAPE(553), {TX(1212), i_75179, Value(X_75183), Value(1.0)}), out7_75150);
}
}
}
}
}
}
for (Walk t171650(({ const Value t171651 = w2_75158; ({ const Value t171652[] = {a2_75159, b_75160, TX(159)}; invoke(t171651, NM(83), SITE(112791), t171652, uint32_t(3)); }); })); t171650.next();) { Value i_75184 = t171650.now();
{
Value g_75185 = ({ const Value t171653 = get(self, NM(2884), SITE(112792)); ({ const Value t171654[] = {i_75184, Value(4.6)}; invoke(t171653, NM(1459), SITE(112793), t171654, uint32_t(2)); }); });
if (truthy(({ const Value t171664 = ({ const bool t171660 = (((less(get(g_75185, NM(81), SITE(112794)), a2_75159, 0) || less(get(g_75185, NM(81), SITE(112795)), b_75160, 3)) || ({ Value t171657 = get(g_75185, NM(74), SITE(112796)); less(t171657, Value((truthy(({ const Value t171655 = G.ALONG_3121; ({ const Value t171656[] = {get(g_75185, NM(140), SITE(112797))}; invoke(t171655, NM(10), SITE(112798), t171656, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_75185, NM(140), SITE(112799)), TX(167))); t171660 ? Value(t171660) : ({ const Value t171659 = get(self, NM(1037), SITE(112800)); !truthy(t171659) ? t171659 : ({ const Value t171658[] = {g_75185}; call(G.isTrain_224, undefined, t171658, uint32_t(1)); }); }); }); truthy(t171664) ? t171664 : ({ const Value t171663 = ({ const Value t171661 = get(w_75156, NM(63), SITE(112801)); !truthy(t171661) ? t171661 : Value(less(get(g_75185, NM(74), SITE(112802)), Value(120.0), 0)); }); !truthy(t171663) ? t171663 : ({ const Value t171662[] = {w_75156, get(g_75185, NM(81), SITE(112803))}; call(G.near9_3086, undefined, t171662, uint32_t(2)); }); }); }))) {
continue;
}
(void)f12510(made(SHAPE(1833), {TX(3906), g_75185, get(g_75185, NM(81), SITE(112804)), get(g_75185, NM(74), SITE(112805)), Value((-1.0))}), out7_75150);
}
}
for (Walk t171665(({ const Value t171666 = st4_75157; ({ const Value t171667[] = {a2_75159, b_75160}; invoke(t171666, NM(2948), SITE(112806), t171667, uint32_t(2)); }); })); t171665.next();) { Value q2_75186 = t171665.now();
{
if (truthy(({ const bool t171671 = (less(get(q2_75186, NM(74), SITE(112807)), Value(420.0), 1) || less(get(q2_75186, NM(74), SITE(112808)), Value(30.0), 0)); t171671 ? Value(t171671) : ({ const Value t171670 = ({ const Value t171668 = get(w_75156, NM(63), SITE(112809)); !truthy(t171668) ? t171668 : Value(less(get(q2_75186, NM(74), SITE(112810)), Value(80.0), 0)); }); !truthy(t171670) ? t171670 : ({ const Value t171669[] = {w_75156, get(q2_75186, NM(81), SITE(112811))}; call(G.near9_3086, undefined, t171669, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t171672[] = {get(q2_75186, NM(81), SITE(112812)), Value(12.0)}; call(free4_75163, undefined, t171672, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_75186, NM(1352), SITE(112813)))) {
(void)f12510(made(SHAPE(1833), {TX(8005), q2_75186, get(q2_75186, NM(81), SITE(112814)), get(q2_75186, NM(74), SITE(112815)), Value((-1.0))}), out7_75150);
}
}
}
if (!truthy(get(w_75156, NM(63), SITE(112816)))) {
for (Walk t171673(listed({Value((-1.0)), Value(1.0)})); t171673.next();) { Value side7_75187 = t171673.now();
for (Walk t171674(({ const Value t171675 = st4_75157; ({ const Value t171676[] = {a2_75159, b_75160, side7_75187}; invoke(t171675, NM(1327), SITE(112817), t171676, uint32_t(3)); }); })); t171674.next();) { Value q2_75188 = t171674.now();
{
(void)f12510(made(SHAPE(1833), {TX(8005), q2_75188, get(q2_75188, NM(81), SITE(112818)), get(q2_75188, NM(74), SITE(112819)), side7_75187}), out7_75150);
if (truthy(({ const Value t171677 = G.PROPS_3119; ({ const Value t171678[] = {get(q2_75188, NM(18), SITE(112820))}; invoke(t171677, NM(10), SITE(112821), t171678, uint32_t(1)); }); }))) {
(void)f12510(made(SHAPE(1834), {TX(8005), q2_75188, get(q2_75188, NM(81), SITE(112822)), get(q2_75188, NM(74), SITE(112823)), side7_75187, Value(1.0)}), out7_75150);
}
}
}
}
}
if (truthy(get(w_75156, NM(63), SITE(112824)))) {
for (Walk t171679(({ const Value t171681[] = {get(w_75156, NM(63), SITE(112825)), a2_75159, b_75160}; call(G.boards9_3095, undefined, t171681, uint32_t(3)); })); t171679.next();) { const Value t171680 = listOf(t171679.now()); Value X_75189 = element(t171680, 0.0); Value text2_75190 = element(t171680, 1.0); Value warn_75191 = element(t171680, 2.0);
for (Walk t171682(listed({Value((-1.0)), Value(1.0)})); t171682.next();) { Value side7_75192 = t171682.now();
(void)f12510(made(SHAPE(1835), {TX(642), add(get(get(w_75156, NM(63), SITE(112826)), NM(81), SITE(112827)), X_75189), text2_75190, warn_75191, side7_75192, Value(1.0)}), out7_75150);
}
}
}
double ma_75164 = (num(({ Value t171683 = get(ch2_75161, NM(324), SITE(112828)); add(t171683, get(ch2_75161, NM(82), SITE(112829))); })) - num(b_75160)); double mb_75165 = (num(({ Value t171684 = get(ch2_75161, NM(324), SITE(112830)); add(t171684, get(ch2_75161, NM(82), SITE(112831))); })) - num(a2_75159));
if ((((std::fabs((((ma_75164 + mb_75165) / 2.0) - num(add(a2_75159, Value(50.0))))) > 1600.0) && less(Value(ma_75164), get(ch2_75161, NM(324), SITE(112832)), 1)) && less(Value(mb_75165), get(ch2_75161, NM(82), SITE(112833)), 0))) {
{

for (Walk t171685(({ const Value t171686 = st4_75157; ({ const Value t171687[] = {Value(ma_75164), Value(mb_75165)}; invoke(t171686, NM(2948), SITE(112834), t171687, uint32_t(2)); }); })); t171685.next();) { Value q2_75195 = t171685.now();
if (truthy(({ const Value t171710 = ({ const Value t171707 = ({ const Value t171705 = ({ const Value t171701 = ({ const Value t171700 = ({ const Value t171699 = ({ const bool t171693 = !truthy(get(q2_75195, NM(1352), SITE(112835))); !t171693 ? Value(t171693) : ({ const bool t171692 = !truthy(({ const Value t171688 = get(self, NM(77), SITE(112836)); ({ const Value t171689[] = {get(q2_75195, NM(18), SITE(112837))}; invoke(t171688, NM(1357), SITE(112838), t171689, uint32_t(1)); }); })); t171692 ? Value(t171692) : ({ const Value t171690 = get(self, NM(77), SITE(112839)); ({ const Value t171691[] = {Value(f12516(q2_75195, ch2_75161)), get(q2_75195, NM(74), SITE(112840)), Value(1.0)}; invoke(t171690, NM(1405), SITE(112841), t171691, uint32_t(3)); }); }); }); }); !truthy(t171699) ? t171699 : ({ const bool t171698 = !truthy(({ const Value t171694 = G.ASTRIDE_802; ({ const Value t171695[] = {get(q2_75195, NM(18), SITE(112842))}; invoke(t171694, NM(10), SITE(112843), t171695, uint32_t(1)); }); })); t171698 ? Value(t171698) : ({ const Value t171696 = get(self, NM(77), SITE(112844)); ({ const Value t171697[] = {Value(f12516(q2_75195, ch2_75161)), Value(1.0)}; invoke(t171696, NM(425), SITE(112845), t171697, uint32_t(2)); }); }); }); }); !truthy(t171700) ? t171700 : Value(less(get(q2_75195, NM(74), SITE(112846)), Value(36.0), 1)); }); !truthy(t171701) ? t171701 : Value(less(get(q2_75195, NM(74), SITE(112847)), Value(420.0), 0)); }); !truthy(t171705) ? t171705 : Value(!truthy(({ const Value t171704 = ({ const Value t171702 = get(w_75156, NM(63), SITE(112848)); !truthy(t171702) ? t171702 : Value(less(get(q2_75195, NM(74), SITE(112849)), Value(80.0), 0)); }); !truthy(t171704) ? t171704 : ({ const Value t171703[] = {w_75156, Value(f12516(q2_75195, ch2_75161))}; call(G.near9_3086, undefined, t171703, uint32_t(2)); }); }))); }); !truthy(t171707) ? t171707 : ({ const Value t171706[] = {Value(f12516(q2_75195, ch2_75161)), Value(14.0)}; call(free4_75163, undefined, t171706, uint32_t(2)); }); }); !truthy(t171710) ? t171710 : Value(!truthy(({ const Value t171708 = stops2_75155; ({ const Value t171709[] = {Value(function(w12517, "", 1, {q2_75195, ch2_75161}, 2))}; invoke(t171708, NM(8), SITE(112850), t171709, uint32_t(1)); }); }))); }))) {
(void)f12510(made(SHAPE(1833), {TX(8005), q2_75195, Value(f12516(q2_75195, ch2_75161)), get(q2_75195, NM(74), SITE(112851)), Value(1.0)}), out7_75150);
}
}
for (Walk t171711(({ const Value t171712 = w2_75158; ({ const Value t171713[] = {Value(ma_75164), Value(mb_75165), TX(159)}; invoke(t171712, NM(83), SITE(112852), t171713, uint32_t(3)); }); })); t171711.next();) { Value i_75197 = t171711.now();
{
if (truthy(({ const bool t171717 = !truthy(({ const Value t171714 = G.MANY3_246; ({ const Value t171715[] = {get(i_75197, NM(140), SITE(112853))}; invoke(t171714, NM(10), SITE(112854), t171715, uint32_t(1)); }); })); t171717 ? Value(t171717) : ({ const Value t171716[] = {i_75197}; call(G.isTrain_224, undefined, t171716, uint32_t(1)); }); }))) {
continue;
}
Value g_75198 = ({ const Value t171718 = get(self, NM(2884), SITE(112855)); ({ const Value t171719[] = {i_75197, Value(4.6)}; invoke(t171718, NM(1459), SITE(112856), t171719, uint32_t(2)); }); });
if (truthy(({ const Value t171728 = ({ const Value t171725 = ({ const bool t171723 = (less(get(g_75198, NM(74), SITE(112857)), Value(420.0), 1) || equal(get(g_75198, NM(140), SITE(112858)), TX(167))); t171723 ? Value(t171723) : ({ const Value t171722 = ({ const Value t171720 = get(w_75156, NM(63), SITE(112859)); !truthy(t171720) ? t171720 : Value(less(get(g_75198, NM(74), SITE(112860)), Value(120.0), 0)); }); !truthy(t171722) ? t171722 : ({ const Value t171721[] = {w_75156, Value(f12516(g_75198, ch2_75161))}; call(G.near9_3086, undefined, t171721, uint32_t(2)); }); }); }); truthy(t171725) ? t171725 : Value(!truthy(({ const Value t171724[] = {Value(f12516(g_75198, ch2_75161)), Value(40.0)}; call(free4_75163, undefined, t171724, uint32_t(2)); }))); }); truthy(t171728) ? t171728 : ({ const Value t171726 = stops2_75155; ({ const Value t171727[] = {Value(function(w12518, "", 1, {g_75198, ch2_75161}, 2))}; invoke(t171726, NM(8), SITE(112861), t171727, uint32_t(1)); }); }); }))) {
continue;
}
(void)f12510(made(SHAPE(1833), {TX(3906), g_75198, Value(f12516(g_75198, ch2_75161)), get(g_75198, NM(74), SITE(112862)), Value(1.0)}), out7_75150);
}
}
}
}
Value G14_75166 = get(get(get(get(self, NM(92), SITE(112863)), NM(32), SITE(112864)), NM(62), SITE(112865)), NM(2778), SITE(112866));
if (truthy(G14_75166)) {
{
for (Walk t171729(({ const Value t171730 = w2_75158; ({ const Value t171731[] = {a2_75159, b_75160, TX(97)}; invoke(t171730, NM(83), SITE(112867), t171731, uint32_t(3)); }); })); t171729.next();) { Value t_75200 = t171729.now();
for (Walk t171732(({ const Value t171733[] = {w2_75158, t_75200}; call(G14_75166, undefined, t171733, uint32_t(2)); })); t171732.next();) { Value q2_75201 = t171732.now();
if ((less(get(q2_75201, NM(81), SITE(112868)), a2_75159, 3) && less(get(q2_75201, NM(81), SITE(112869)), b_75160, 0))) {
(void)f12510(made(SHAPE(1833), {TX(3906), q2_75201, get(q2_75201, NM(81), SITE(112870)), get(q2_75201, NM(74), SITE(112871)), Value((-1.0))}), out7_75150);
}
}
}
}
}
for (Walk t171734(({ const Value t171736[] = {get(w_75156, NM(62), SITE(112872)), ({ const Value t171737 = get(ch2_75161, NM(65), SITE(112873)); truthy(t171737) ? t171737 : Value(object()); })}; call(G.backsOf_2946, undefined, t171736, uint32_t(2)); })); t171734.next();) { const Value t171735 = listOf(t171734.now()); Value zr_75202 = element(t171735, 0.0); Value z_75203 = element(t171735, 1.0); Value W6_75204 = element(t171735, 2.0); Value high4_75205 = element(t171735, 3.0); Value only2_75206 = element(t171735, 4.0);
for (Walk t171738(listed({Value((-1.0)), Value(1.0)})); t171738.next();) { Value side7_75207 = t171738.now();
{ Box* X_75208 = box(Value((std::ceil((num(a2_75159) / num(W6_75204))) * num(W6_75204))));
for (bool t171739 = false;; t171739 = true) { if (t171739) { X_75208 = box(X_75208->v); (void)(X_75208->v = add(X_75208->v, W6_75204));
 } if (!less(X_75208->v, b_75160, 0)) break;
{
if (truthy(({ const bool t171747 = ((({ Value t171740 = X_75208->v; less(t171740, get(ch2_75161, NM(324), SITE(112874)), 0); }) || ({ Value t171741 = add(X_75208->v, W6_75204); less(t171741, get(ch2_75161, NM(82), SITE(112875)), 1); })) || (less(z_75203, Value(240.0), 0) && !truthy(({ const Value t171742[] = {({ Value t171743 = X_75208->v; add(t171743, Value((num(W6_75204) / 2.0))); }), Value((num(W6_75204) / 2.0))}; call(free4_75163, undefined, t171742, uint32_t(2)); })))); t171747 ? Value(t171747) : ({ const bool t171746 = (less(side7_75207, Value(0.0), 1) && less(z_75203, Value(140.0), 0)); !t171746 ? Value(t171746) : ({ const Value t171744 = stops2_75155; ({ const Value t171745[] = {Value(function(w12519, "", 1, {Value(reinterpret_cast<uint64_t>(X_75208), 0), W6_75204}, 2))}; invoke(t171744, NM(8), SITE(112876), t171745, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f12510(made(SHAPE(1836), {TX(643), zr_75202, z_75203, W6_75204, high4_75205, only2_75206, X_75208->v, ({ Value t171750 = (less(side7_75207, Value(0.0), 0) ? X_75208->v : Value((({ Value t171749 = ({ Value t171748 = get(ch2_75161, NM(324), SITE(112877)); add(t171748, get(ch2_75161, NM(82), SITE(112878))); }); (num(t171749) - num(X_75208->v)); }) - num(W6_75204)))); add(t171750, Value((num(W6_75204) / 2.0))); }), side7_75207}), out7_75150);
}
} }
}
}
for (Walk t171751(town2_75154); t171751.next();) { Value t_75210 = t171751.now();
for (Walk t171752(listed({Value((-1.0)), Value(1.0)})); t171752.next();) { Value side7_75211 = t171752.now();
{ Box* X_75212 = box(Value((std::ceil((num(a2_75159) / 50.0)) * 50.0)));
for (bool t171753 = false;; t171753 = true) { if (t171753) { X_75212 = box(X_75212->v); (void)(X_75212->v = add(X_75212->v, Value(50.0)));
 } if (!less(X_75212->v, b_75160, 0)) break;
if (truthy(({ const Value t171760 = ({ const bool t171757 = (({ Value t171754 = X_75212->v; less(t171754, add(get(t_75210, NM(81), SITE(112879)), Value(90.0)), 1); }) && ({ Value t171755 = X_75212->v; less(t171755, Value((num(get(t_75210, NM(82), SITE(112880))) - 140.0)), 0); })); !t171757 ? Value(t171757) : ({ const Value t171756[] = {add(X_75212->v, Value(25.0)), Value(40.0)}; call(free4_75163, undefined, t171756, uint32_t(2)); }); }); !truthy(t171760) ? t171760 : Value((less(side7_75211, Value(0.0), 0) || !truthy(({ const Value t171758 = stops2_75155; ({ const Value t171759[] = {Value(function(w12520, "", 1, {Value(reinterpret_cast<uint64_t>(X_75212), 0)}, 2))}; invoke(t171758, NM(8), SITE(112881), t171759, uint32_t(1)); }); })))); }))) {
{
double X2_75214 = num((less(side7_75211, Value(0.0), 0) ? X_75212->v : Value((({ Value t171762 = ({ Value t171761 = get(t_75210, NM(81), SITE(112882)); add(t171761, get(t_75210, NM(82), SITE(112883))); }); (num(t171762) - num(X_75212->v)); }) - 50.0))));
(void)f12510(made(SHAPE(1837), {TX(1823), X_75212->v, Value(X2_75214), side7_75211, Value(1.0)}), out7_75150);
Value G15_75215 = ({ const Value t171763[] = {w_75156, Value((X2_75214 + 25.0))}; call(G.stalls2_3122, undefined, t171763, uint32_t(2)); });
if (truthy(G15_75215)) {
(void)f12510(made(SHAPE(1838), {TX(3347), X_75212->v, Value(X2_75214), side7_75211, G15_75215, Value(1.0)}), out7_75150);
}
}
}
} }
}
}
return undefined;
}
// function 100860
Value w12539(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75239 = c.fn->held_()[0]; const Value H6_75295 = c.fn->held_()[1];  Value x_75301 = c[0]; 
return Value((num(({ const Value t172133 = get(self, NM(2884), SITE(113395)); ({ const Value t172134[] = {add(get(i_75239, NM(2953), SITE(113396)), x_75301), get(i_75239, NM(74), SITE(113397))}; invoke(t172133, NM(6), SITE(113398), t172134, uint32_t(2)); }); })) - num(H6_75295)));
}
// function 104380
Value w12796(const Call& c) { (void)c;   const Value P14_76366 = c.fn->held_()[0]; const Value s2_76367 = c.fn->held_()[1];   
return ({ double t175193 = ((-num(s2_76367)) * 38.0); Value t175194 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t175195 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4049(P14_76366, Value(t175193), Value(172.0), 1.0, t175194, t175195, ({ 0.0; undefined; }), Value(true)); });
}
// back 107072
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76864 = c[0]; 
Value d_76865 = ({ const Value t178194[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t178194, uint32_t(5)); });
(void)({ const Value t178195 = P14_76864; ({ const Value t178196[] = {d_76865, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t178195, NM(154), SITE(116132), t178196, uint32_t(2)); }); });
(void)({ const Value t178197 = P14_76864; ({ const Value t178198[] = {({ const Value t178199[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3162, undefined, t178199, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178197, NM(154), SITE(116133), t178198, uint32_t(3)); }); });
{ double y_76866 = 74.0;
for (; (y_76866 < 204.0); (void)(y_76866 = (y_76866 + 14.0))) {
{
(void)({ const Value t178201 = P14_76864; ({ const Value t178202[] = {glue({TX(8319), Value(y_76866), TX(8320), Value(y_76866)}), Value(0.9), TX(1408), Value(0.3)}; invoke(t178201, NM(156), SITE(116134), t178202, uint32_t(4)); }); });
(void)({ const Value t178203 = P14_76864; ({ const Value t178204[] = {glue({TX(8319), Value((y_76866 - 1.2)), TX(8320), Value((y_76866 - 1.2))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t178203, NM(156), SITE(116135), t178204, uint32_t(4)); }); });
}
} }
(void)({ const Value t178205 = P14_76864; ({ const Value t178206[] = {d_76865, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t178205, NM(192), SITE(116136), t178206, uint32_t(4)); }); });
(void)({ const Value t178207 = P14_76864; ({ const Value t178208[] = {d_76865, Value(1.2), TX(2304), Value(0.8)}; invoke(t178207, NM(156), SITE(116137), t178208, uint32_t(4)); }); });
(void)({ const Value t178209 = P14_76864; ({ const Value t178210[] = {({ const Value t178211[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3162, undefined, t178211, uint32_t(5)); }), TX(2304)}; invoke(t178209, NM(154), SITE(116138), t178210, uint32_t(2)); }); });
(void)({ const Value t178212[] = {P14_76864, TX(23), ({ const Value t178213[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178213, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178212, uint32_t(3)); });
(void)({ const Value t178214[] = {P14_76864, TX(1711), ({ const Value t178215[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3162, undefined, t178215, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178214, uint32_t(3)); });
(void)({ const Value t178216 = P14_76864; ({ const Value t178217[] = {TX(1405), ({ const Value t178218[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3162, undefined, t178218, uint32_t(5)); })}; invoke(t178216, NM(217), SITE(116139), t178217, uint32_t(2)); }); });
(void)({ const Value t178219[] = {P14_76864, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5903, undefined, t178219, uint32_t(6)); });
(void)({ const Value t178220 = P14_76864; ({ const Value t178221[] = {TX(2329), ({ const Value t178222[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3162, undefined, t178222, uint32_t(5)); })}; invoke(t178220, NM(217), SITE(116140), t178221, uint32_t(2)); }); });
return undefined;
}
// function 110048
Value w13167(const Call& c) { (void)c;   const Value L2_77697 = c.fn->held_()[0]; const Value u_77699 = c.fn->held_()[1]; const Value Q_77698 = c.fn->held_()[2];  const Value t183616 = listOf(c[0]); Value x_77707 = element(t183616, 0.0); Value y_77708 = element(t183616, 1.0); Value r_77709 = element(t183616, 2.0); Value i_77710 = c[1]; 
(void)({ const Value t183617 = L2_77697; ({ const Value t183618[] = {listed({Value((num(x_77707) - (num(element(element(u_77699, i_77710), 1.0)) * num(r_77709)))), add(y_77708, Value((num(element(element(u_77699, i_77710), 0.0)) * num(r_77709))))})}; invoke(t183617, NM(5), SITE(117956), t183618, uint32_t(1)); }); });
(void)({ const Value t183619 = Q_77698; ({ const Value t183620[] = {listed({add(x_77707, Value((num(element(element(u_77699, i_77710), 1.0)) * num(r_77709)))), Value((num(y_77708) - (num(element(element(u_77699, i_77710), 0.0)) * num(r_77709))))})}; invoke(t183619, NM(942), SITE(117957), t183620, uint32_t(1)); }); });
return undefined;
}
// front 110816
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77869 = c[0]; 
(void)({ const Value t185201 = P14_77869; ({ const Value t185202[] = {({ const Value t185203[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box5_3321, undefined, t185203, uint32_t(4)); }), TX(1408)}; invoke(t185201, NM(154), SITE(118497), t185202, uint32_t(2)); }); });
(void)({ const Value t185204 = P14_77869; ({ const Value t185205[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t185204, NM(513), SITE(118498), t185205, uint32_t(3)); }); });
(void)({ const Value t185206[] = {P14_77869, ({ const Value t185207[] = {G.E57f_3353}; call(G.half2_3316, undefined, t185207, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3323, undefined, t185206, uint32_t(6)); });
(void)({ const Value t185208[] = {P14_77869, ({ const Value t185209[] = {TX(9576)}; call(G.half2_3316, undefined, t185209, uint32_t(1)); }), ({ const Value t185210[] = {TX(9577)}; call(G.half2_3316, undefined, t185210, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3325, undefined, t185208, uint32_t(5)); });
(void)({ const Value t185211 = P14_77869; ({ const Value t185212[] = {({ const Value t185213[] = {TX(9578)}; call(G.shut_3318, undefined, t185213, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185211, NM(169), SITE(118499), t185212, uint32_t(3)); }); });
(void)({ const Value t185214 = P14_77869; ({ const Value t185215[] = {({ const Value t185216[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box5_3321, undefined, t185216, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185214, NM(154), SITE(118500), t185215, uint32_t(3)); }); });
(void)({ const Value t185217 = P14_77869; ({ const Value t185218[] = {({ const Value t185219[] = {TX(9579)}; call(G.run4_3319, undefined, t185219, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185217, NM(156), SITE(118501), t185218, uint32_t(4)); }); });
(void)({ const Value t185220 = P14_77869; ({ const Value t185221[] = {({ const Value t185222[] = {TX(9580)}; call(G.run4_3319, undefined, t185222, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185220, NM(156), SITE(118502), t185221, uint32_t(4)); }); });
Value b_77870 = ({ const Value t185223[] = {TX(9581)}; call(G.half2_3316, undefined, t185223, uint32_t(1)); });
(void)({ const Value t185224 = P14_77869; ({ const Value t185225[] = {b_77870, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185224, NM(192), SITE(118503), t185225, uint32_t(4)); }); });
(void)({ const Value t185226 = P14_77869; ({ const Value t185227[] = {({ const Value t185228[] = {TX(9582)}; call(G.run4_3319, undefined, t185228, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185226, NM(1709), SITE(118504), t185227, uint32_t(4)); }); });
(void)({ const Value t185229 = P14_77869; ({ const Value t185230[] = {({ const Value t185231[] = {TX(9583)}; call(G.run4_3319, undefined, t185231, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185229, NM(1709), SITE(118505), t185230, uint32_t(4)); }); });
(void)({ const Value t185232 = P14_77869; ({ const Value t185233[] = {({ const Value t185234[] = {TX(9584)}; call(G.shut_3318, undefined, t185234, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t185232, NM(1710), SITE(118506), t185233, uint32_t(4)); }); });
(void)({ const Value t185235 = P14_77869; ({ const Value t185236[] = {({ const Value t185237[] = {TX(9585)}; call(G.half2_3316, undefined, t185237, uint32_t(1)); }), TX(1408)}; invoke(t185235, NM(154), SITE(118507), t185236, uint32_t(2)); }); });
for (Walk t185238(listed({Value(57.6), Value(61.6)})); t185238.next();) { Value y_77872 = t185238.now();
(void)({ const Value t185239 = P14_77869; ({ const Value t185240[] = {({ const Value t185241[] = {glue({TX(8626), y_77872, TX(9586), y_77872, TX(9586), add(y_77872, Value(2.6)), TX(8627), add(y_77872, Value(2.6)), TX(1380)})}; call(G.half2_3316, undefined, t185241, uint32_t(1)); }), y_77872, add(y_77872, Value(2.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t185239, NM(192), SITE(118508), t185240, uint32_t(4)); }); });
}
(void)({ const Value t185242 = P14_77869; ({ const Value t185243[] = {({ const Value t185244[] = {TX(9587)}; call(G.half2_3316, undefined, t185244, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t185242, NM(192), SITE(118509), t185243, uint32_t(4)); }); });
Value L2_77871 = TX(9588);
(void)({ const Value t185245 = P14_77869; ({ const Value t185246[] = {({ const Value t185247[] = {TX(9589)}; call(G.shut_3318, undefined, t185247, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t185245, NM(169), SITE(118510), t185246, uint32_t(3)); }); });
(void)({ const Value t185248 = P14_77869; ({ const Value t185249[] = {TX(166), ({ const Value t185250[] = {L2_77871}; call(G.shut_3318, undefined, t185250, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t185248, NM(217), SITE(118511), t185249, uint32_t(3)); }); });
(void)({ const Value t185251 = P14_77869; ({ const Value t185252[] = {({ const Value t185253[] = {L2_77871}; call(G.shut_3318, undefined, t185253, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t185251, NM(1710), SITE(118512), t185252, uint32_t(4)); }); });
(void)({ const Value t185254 = P14_77869; ({ const Value t185255[] = {({ const Value t185256[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3320, undefined, t185256, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.45)}; invoke(t185254, NM(1709), SITE(118513), t185255, uint32_t(4)); }); });
(void)({ const Value t185257 = P14_77869; ({ const Value t185258[] = {({ const Value t185259[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3320, undefined, t185259, uint32_t(3)); }), TX(1551), Value(0.4)}; invoke(t185257, NM(169), SITE(118514), t185258, uint32_t(3)); }); });
(void)({ const Value t185260 = P14_77869; ({ const Value t185261[] = {({ const Value t185262[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3320, undefined, t185262, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.35)}; invoke(t185260, NM(1709), SITE(118515), t185261, uint32_t(4)); }); });
for (Walk t185263(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t185263.next();) { Value x_77873 = t185263.now();
(void)({ const Value t185264 = P14_77869; ({ const Value t185265[] = {glue({TX(2295), x_77873, TX(9590)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t185264, NM(1709), SITE(118516), t185265, uint32_t(4)); }); });
}
(void)({ const Value t185266 = P14_77869; ({ const Value t185267[] = {({ const Value t185268[] = {TX(9591)}; call(G.shut_3318, undefined, t185268, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t185266, NM(169), SITE(118517), t185267, uint32_t(2)); }); });
(void)({ const Value t185269 = P14_77869; ({ const Value t185270[] = {({ const Value t185271[] = {TX(9592)}; call(G.half2_3316, undefined, t185271, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t185269, NM(192), SITE(118518), t185270, uint32_t(4)); }); });
(void)({ const Value t185272 = P14_77869; ({ const Value t185273[] = {({ const Value t185274[] = {TX(9593)}; call(G.arch_3317, undefined, t185274, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185272, NM(156), SITE(118519), t185273, uint32_t(4)); }); });
(void)({ const Value t185275 = P14_77869; ({ const Value t185276[] = {({ const Value t185277[] = {TX(9594)}; call(G.arch_3317, undefined, t185277, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t185275, NM(156), SITE(118520), t185276, uint32_t(4)); }); });
(void)({ const Value t185278 = P14_77869; ({ const Value t185279[] = {({ const Value t185280[] = {TX(9595)}; call(G.shut_3318, undefined, t185280, uint32_t(1)); }), TX(1408)}; invoke(t185278, NM(169), SITE(118521), t185279, uint32_t(2)); }); });
(void)({ const Value t185281 = P14_77869; ({ const Value t185282[] = {TX(1711), ({ const Value t185283[] = {TX(9596)}; call(G.shut_3318, undefined, t185283, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t185281, NM(217), SITE(118522), t185282, uint32_t(3)); }); });
(void)({ const Value t185284 = P14_77869; ({ const Value t185285[] = {({ const Value t185286[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3320, undefined, t185286, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t185284, NM(1709), SITE(118523), t185285, uint32_t(4)); }); });
(void)({ const Value t185287 = P14_77869; ({ const Value t185288[] = {({ const Value t185289[] = {TX(9597)}; call(G.half2_3316, undefined, t185289, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185287, NM(192), SITE(118524), t185288, uint32_t(4)); }); });
(void)({ const Value t185290 = P14_77869; ({ const Value t185291[] = {({ const Value t185292[] = {TX(9598)}; call(G.shut_3318, undefined, t185292, uint32_t(1)); }), TX(1400)}; invoke(t185290, NM(169), SITE(118525), t185291, uint32_t(2)); }); });
for (Walk t185293(listed({Value(27.0), Value(30.0)})); t185293.next();) { Value y_77874 = t185293.now();
(void)({ const Value t185294 = P14_77869; ({ const Value t185295[] = {glue({TX(9599), y_77874, TX(9600)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t185294, NM(156), SITE(118526), t185295, uint32_t(4)); }); });
}
(void)({ const Value t185296 = P14_77869; ({ const Value t185297[] = {({ const Value t185298[] = {TX(9601)}; call(G.half2_3316, undefined, t185298, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t185296, NM(192), SITE(118527), t185297, uint32_t(4)); }); });
(void)({ const Value t185299 = P14_77869; ({ const Value t185300[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t185299, NM(542), SITE(118528), t185300, uint32_t(4)); }); });
(void)({ const Value t185301 = P14_77869; ({ const Value t185302[] = {({ const Value t185303[] = {TX(9602)}; call(G.run4_3319, undefined, t185303, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185301, NM(1709), SITE(118529), t185302, uint32_t(4)); }); });
return undefined;
}
// bonnet 111438
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77953 = c[0]; 
Value b_77954 = ({ const Value t186552[] = {TX(9868)}; call(G.shut_3318, undefined, t186552, uint32_t(1)); });
(void)({ const Value t186553 = P14_77953; ({ const Value t186554[] = {b_77954, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186553, NM(192), SITE(118932), t186554, uint32_t(4)); }); });
(void)({ const Value t186555 = P14_77953; ({ const Value t186556[] = {({ const Value t186557[] = {TX(9869)}; call(G.run4_3319, undefined, t186557, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186555, NM(156), SITE(118933), t186556, uint32_t(4)); }); });
(void)({ const Value t186558 = P14_77953; ({ const Value t186559[] = {({ const Value t186560[] = {TX(9870)}; call(G.run4_3319, undefined, t186560, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186558, NM(156), SITE(118934), t186559, uint32_t(4)); }); });
(void)({ const Value t186561 = P14_77953; ({ const Value t186562[] = {({ const Value t186563[] = {TX(9871)}; call(G.run4_3319, undefined, t186563, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186561, NM(156), SITE(118935), t186562, uint32_t(4)); }); });
return undefined;
}
// draw 112908
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78287 = c[0]; 
Value o_78288 = ({ const Value t189130[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189130, uint32_t(3)); });
(void)({ const Value t189131 = P14_78287; ({ const Value t189132[] = {o_78288, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t189131, NM(156), SITE(119853), t189132, uint32_t(4)); }); });
(void)({ const Value t189133 = P14_78287; ({ const Value t189134[] = {({ const Value t189135[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t189135, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t189133, NM(156), SITE(119854), t189134, uint32_t(4)); }); });
Value H5_78289 = TX(10345);
(void)({ const Value t189136 = P14_78287; ({ const Value t189137[] = {H5_78289, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t189136, NM(154), SITE(119855), t189137, uint32_t(2)); }); });
(void)({ const Value t189138 = P14_78287; ({ const Value t189139[] = {H5_78289, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t189138, NM(192), SITE(119856), t189139, uint32_t(4)); }); });
(void)({ const Value t189140 = P14_78287; ({ const Value t189141[] = {H5_78289, Value(0.4), TX(1408), Value(0.7)}; invoke(t189140, NM(156), SITE(119857), t189141, uint32_t(4)); }); });
(void)({ const Value t189142 = P14_78287; ({ const Value t189143[] = {TX(10346), Value(0.4), TX(1408), Value(0.6)}; invoke(t189142, NM(156), SITE(119858), t189143, uint32_t(4)); }); });
(void)({ const Value t189144 = P14_78287; ({ const Value t189145[] = {({ const Value t189146[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3370, undefined, t189146, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t189144, NM(154), SITE(119859), t189145, uint32_t(3)); }); });
(void)({ const Value t189147 = P14_78287; ({ const Value t189148[] = {({ const Value t189149[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3370, undefined, t189149, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t189147, NM(154), SITE(119860), t189148, uint32_t(2)); }); });
return undefined;
}
// horn 115754
Value w13403(const Call& c) { (void)c;     Value P14_79020 = c[0]; Value x_79021 = c[1]; Value y02_79022 = c[2]; Value y12_79023 = c[3]; Value t194033 = c[4]; if (t194033.undef()) t194033 = Value(2.6); Value w_79024 = t194033; 
double m3_79025 = (num(add(y02_79022, y12_79023)) / 2.0); Value d_79026 = glue({TX(2295), x_79021, TX(25), y12_79023, TX(2312), add(x_79021, Value((num(w_79024) * 0.7))), TX(25), y12_79023, TX(183), add(x_79021, w_79024), TX(25), Value((m3_79025 + 4.0)), TX(183), add(x_79021, w_79024), TX(25), Value(m3_79025), TX(2312), add(x_79021, w_79024), TX(25), Value((m3_79025 - 5.0)), TX(183), add(x_79021, Value((num(w_79024) * 0.7))), TX(25), y02_79022, TX(183), x_79021, TX(25), y02_79022, TX(2312), Value((num(x_79021) - (num(w_79024) * 0.7))), TX(25), y02_79022, TX(183), Value((num(x_79021) - num(w_79024))), TX(25), Value((m3_79025 - 5.0)), TX(183), Value((num(x_79021) - num(w_79024))), TX(25), Value(m3_79025), TX(2312), Value((num(x_79021) - num(w_79024))), TX(25), Value((m3_79025 + 4.0)), TX(183), Value((num(x_79021) - (num(w_79024) * 0.7))), TX(25), y12_79023, TX(183), x_79021, TX(25), y12_79023, TX(2297)});
(void)({ const Value t194034 = P14_79020; ({ const Value t194035[] = {d_79026, TX(1407)}; invoke(t194034, NM(169), SITE(121768), t194035, uint32_t(2)); }); });
(void)({ const Value t194036 = P14_79020; ({ const Value t194037[] = {d_79026, Value(0.4), TX(2299), Value(0.75)}; invoke(t194036, NM(1709), SITE(121769), t194037, uint32_t(4)); }); });
(void)({ const Value t194038 = P14_79020; ({ const Value t194039[] = {glue({TX(2295), Value((num(x_79021) - (num(w_79024) * 0.3))), TX(25), add(y02_79022, Value(2.0)), TX(2296), Value((num(x_79021) - (num(w_79024) * 0.3))), TX(25), Value((num(y12_79023) - 2.0))}), Value(0.7), TX(1551), Value(0.75)}; invoke(t194038, NM(1709), SITE(121770), t194039, uint32_t(4)); }); });
(void)({ const Value t194040 = P14_79020; ({ const Value t194041[] = {glue({TX(2295), add(x_79021, Value((num(w_79024) * 0.5))), TX(25), add(y02_79022, Value(3.0)), TX(2296), add(x_79021, Value((num(w_79024) * 0.5))), TX(25), Value((num(y12_79023) - 3.0))}), Value(0.6), TX(2318), Value(0.7)}; invoke(t194040, NM(1709), SITE(121771), t194041, uint32_t(4)); }); });
return undefined;
}
// draw 116397
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79205 = c[0]; 
(void)({ const Value t195189 = P14_79205; ({ const Value t195190[] = {({ const Value t195191[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195191, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t195189, NM(156), SITE(122220), t195190, uint32_t(4)); }); });
(void)({ const Value t195192 = P14_79205; ({ const Value t195193[] = {({ const Value t195194[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3370, undefined, t195194, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t195192, NM(156), SITE(122221), t195193, uint32_t(4)); }); });
(void)({ const Value t195195 = P14_79205; ({ const Value t195196[] = {({ const Value t195197[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3370, undefined, t195197, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t195195, NM(156), SITE(122222), t195196, uint32_t(4)); }); });
(void)({ const Value t195198 = P14_79205; ({ const Value t195199[] = {({ const Value t195200[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t195200, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.6)}; invoke(t195198, NM(156), SITE(122223), t195199, uint32_t(4)); }); });
{ double i_79206 = 0.0;
for (; (i_79206 < 48.0); (i_79206 = (i_79206 + 1.0))) {
{
double a2_79207 = (i_79206 * 0.131); double r_79208 = (18.9 + (Jmod(i_79206, 3.0) * 0.4));
(void)({ const Value t195202 = P14_79205; ({ const Value t195203[] = {glue({TX(2295), ({ const Value t195204 = Value((r_79208 * std::cos(a2_79207))); ({ const Value t195205[] = {Value(2.0)}; invoke(t195204, NM(145), SITE(122224), t195205, uint32_t(1)); }); }), TX(25), ({ const Value t195206 = Value((r_79208 * std::sin(a2_79207))); ({ const Value t195207[] = {Value(2.0)}; invoke(t195206, NM(145), SITE(122225), t195207, uint32_t(1)); }); }), TX(2296), ({ const Value t195208 = Value((r_79208 * std::cos((a2_79207 + 0.1)))); ({ const Value t195209[] = {Value(2.0)}; invoke(t195208, NM(145), SITE(122226), t195209, uint32_t(1)); }); }), TX(25), ({ const Value t195210 = Value((r_79208 * std::sin((a2_79207 + 0.1)))); ({ const Value t195211[] = {Value(2.0)}; invoke(t195210, NM(145), SITE(122227), t195211, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t195202, NM(156), SITE(122228), t195203, uint32_t(4)); }); });
}
} }
for (Walk t195212(listed({Value(3.0), Value(177.0), Value(270.0)})); t195212.next();) { Value a2_79209 = t195212.now();
{
double c2_79210 = std::cos(((num(a2_79209) * M_PI) / 180.0)); double s2_79211 = std::sin(((num(a2_79209) * M_PI) / 180.0)); Value S37_79213 = glue({TX(2295), f13427(Value(4.0), 3.4, c2_79210, s2_79211), TX(2296), f13427(Value(12.0), 2.0, c2_79210, s2_79211), TX(2296), f13427(Value(16.4), 1.7, c2_79210, s2_79211), TX(2296), f13427(Value(18.3), 3.0, c2_79210, s2_79211), TX(2296), f13427(Value(18.3), (-3.0), c2_79210, s2_79211), TX(2296), f13427(Value(16.4), (-1.7), c2_79210, s2_79211), TX(2296), f13427(Value(12.0), (-2.0), c2_79210, s2_79211), TX(2296), f13427(Value(4.0), (-3.4), c2_79210, s2_79211), TX(2297)});
(void)({ const Value t195213 = P14_79205; ({ const Value t195214[] = {S37_79213, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t195213, NM(154), SITE(122229), t195214, uint32_t(2)); }); });
(void)({ const Value t195215 = P14_79205; ({ const Value t195216[] = {S37_79213, Value(0.3), TX(2299), Value(0.6)}; invoke(t195215, NM(156), SITE(122230), t195216, uint32_t(4)); }); });
(void)({ const Value t195217 = P14_79205; ({ const Value t195218[] = {glue({TX(2295), f13427(Value(6.0), 2.7, c2_79210, s2_79211), TX(2296), f13427(Value(12.0), 1.65, c2_79210, s2_79211), TX(2296), f13427(Value(16.4), 1.35, c2_79210, s2_79211)}), Value(0.3), TX(1551), Value(0.8)}; invoke(t195217, NM(156), SITE(122231), t195218, uint32_t(4)); }); });
for (Walk t195219(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t195219.next();) { const Value t195220 = listOf(t195219.now()); Value r_79216 = element(t195220, 0.0); Value q2_79217 = element(t195220, 1.0);
{
const Value t195225 = listOf(({ const Value t195223 = ({ const Value t195221 = f13427(r_79216, 0.0, c2_79210, s2_79211); ({ const Value t195222[] = {TX(25)}; invoke(t195221, NM(45), SITE(122232), t195222, uint32_t(1)); }); }); ({ const Value t195224[] = {global(NM(1012), SITE(122233))}; invoke(t195223, NM(41), SITE(122234), t195224, uint32_t(1)); }); })); Value x_79218 = element(t195225, 0.0); Value y_79219 = element(t195225, 1.0);
(void)({ const Value t195226 = P14_79205; ({ const Value t195227[] = {({ const Value t195228[] = {x_79218, y_79219, q2_79217}; call(G.ell_3370, undefined, t195228, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t195226, NM(154), SITE(122235), t195227, uint32_t(2)); }); });
(void)({ const Value t195229 = P14_79205; ({ const Value t195230[] = {({ const Value t195231[] = {x_79218, y_79219, q2_79217}; call(G.ell_3370, undefined, t195231, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.8)}; invoke(t195229, NM(156), SITE(122236), t195230, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t195232 = P14_79205; ({ const Value t195233[] = {({ const Value t195234[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195234, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t195232, NM(154), SITE(122237), t195233, uint32_t(2)); }); });
(void)({ const Value t195235 = P14_79205; ({ const Value t195236[] = {({ const Value t195237[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195237, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t195235, NM(192), SITE(122238), t195236, uint32_t(4)); }); });
(void)({ const Value t195238 = P14_79205; ({ const Value t195239[] = {({ const Value t195240[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195240, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.9)}; invoke(t195238, NM(156), SITE(122239), t195239, uint32_t(4)); }); });
(void)({ const Value t195241 = P14_79205; ({ const Value t195242[] = {({ const Value t195243[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3370, undefined, t195243, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t195241, NM(154), SITE(122240), t195242, uint32_t(2)); }); });
(void)({ const Value t195244 = P14_79205; ({ const Value t195245[] = {({ const Value t195246[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3370, undefined, t195246, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t195244, NM(154), SITE(122241), t195245, uint32_t(2)); }); });
{ double i_79220 = (-2.0);
for (; (i_79220 < 2.0); (i_79220 = (i_79220 + 1.0))) {
{ double k_79221 = (-2.0);
for (; (k_79221 < 2.0); (k_79221 = (k_79221 + 1.0))) {
if (truthy(Jmod(({ double t195249 = i_79220; (t195249 + k_79221); }), 2.0))) {
(void)({ const Value t195250 = P14_79205; ({ const Value t195251[] = {glue({TX(2295), Value(i_79220), TX(25), Value(k_79221), TX(11576)}), TX(1551), Value(0.9)}; invoke(t195250, NM(154), SITE(122242), t195251, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t195252 = P14_79205; ({ const Value t195253[] = {({ const Value t195254[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3370, undefined, t195254, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t195252, NM(156), SITE(122243), t195253, uint32_t(4)); }); });
return undefined;
}
// rear 117116
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79415 = c[0]; 
Value D9_79416 = ({ const Value t196449[] = {G.B43_3447}; call(G.sym_3368, undefined, t196449, uint32_t(1)); });
(void)({ const Value t196450 = P14_79415; ({ const Value t196451[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t196450, NM(513), SITE(122717), t196451, uint32_t(3)); }); });
(void)({ const Value t196452[] = {P14_79415, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t196452, uint32_t(4)); });
(void)({ const Value t196453 = P14_79415; ({ const Value t196454[] = {D9_79416}; invoke(t196453, NM(154), SITE(122718), t196454, uint32_t(1)); }); });
(void)({ const Value t196455[] = {P14_79415, D9_79416, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3372, undefined, t196455, uint32_t(5)); });
(void)({ const Value t196456 = P14_79415; ({ const Value t196457[] = {TX(11809), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t196456, NM(169), SITE(122719), t196457, uint32_t(2)); }); });
(void)({ const Value t196458 = P14_79415; ({ const Value t196459[] = {TX(11810), Value(0.5), TX(2299), Value(0.5)}; invoke(t196458, NM(1709), SITE(122720), t196459, uint32_t(4)); }); });
Value W6_79417 = TX(11811);
(void)({ const Value t196460[] = {P14_79415, W6_79417, TX(11812), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t196460, uint32_t(6)); });
(void)({ const Value t196461 = P14_79415; ({ const Value t196462[] = {W6_79417, Value(0.5), TX(2304), Value(0.85)}; invoke(t196461, NM(156), SITE(122721), t196462, uint32_t(4)); }); });
{ double y_79424 = 99.4;
for (; (y_79424 < 115.0); (void)(y_79424 = (y_79424 + 2.4))) {
(void)({ const Value t196464 = P14_79415; ({ const Value t196465[] = {glue({TX(2295), Value((-(54.0 - ((y_79424 - 97.0) * 0.7)))), TX(25), Value(y_79424), TX(2314), Value((y_79424 + 1.4)), TX(183), Value((54.0 - ((y_79424 - 97.0) * 0.7))), TX(25), Value(y_79424)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t196464, NM(156), SITE(122722), t196465, uint32_t(4)); }); });
} }
(void)({ const Value t196466 = P14_79415; ({ const Value t196467[] = {TX(11813), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196466, NM(192), SITE(122723), t196467, uint32_t(4)); }); });
(void)({ const Value t196468 = P14_79415; ({ const Value t196469[] = {TX(11814), Value(0.9), TX(1408), Value(0.85)}; invoke(t196468, NM(156), SITE(122724), t196469, uint32_t(4)); }); });
(void)({ const Value t196470 = P14_79415; ({ const Value t196471[] = {TX(11815), Value(0.5), TX(2299), Value(0.7)}; invoke(t196470, NM(1709), SITE(122725), t196471, uint32_t(4)); }); });
(void)({ const Value t196472 = P14_79415; ({ const Value t196473[] = {TX(1405), TX(11816), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t196472, NM(217), SITE(122726), t196473, uint32_t(3)); }); });
(void)({ const Value t196474 = P14_79415; ({ const Value t196475[] = {TX(11817), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196474, NM(1710), SITE(122727), t196475, uint32_t(4)); }); });
(void)({ const Value t196476 = P14_79415; ({ const Value t196477[] = {TX(11818), Value(0.5), TX(2299), Value(0.6)}; invoke(t196476, NM(1709), SITE(122728), t196477, uint32_t(4)); }); });
(void)({ const Value t196478 = P14_79415; ({ const Value t196479[] = {({ const Value t196480[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196480, uint32_t(4)); }), TX(1407)}; invoke(t196478, NM(154), SITE(122729), t196479, uint32_t(2)); }); });
(void)({ const Value t196481 = P14_79415; ({ const Value t196482[] = {({ const Value t196483[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3370, undefined, t196483, uint32_t(4)); }), TX(1430)}; invoke(t196481, NM(154), SITE(122730), t196482, uint32_t(2)); }); });
(void)({ const Value t196484 = P14_79415; ({ const Value t196485[] = {({ const Value t196486[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196486, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196484, NM(156), SITE(122731), t196485, uint32_t(4)); }); });
(void)({ const Value t196487 = P14_79415; ({ const Value t196488[] = {({ const Value t196489[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3370, undefined, t196489, uint32_t(4)); }), TX(1407)}; invoke(t196487, NM(154), SITE(122732), t196488, uint32_t(2)); }); });
Value R3_79418 = TX(11819);
(void)({ const Value t196490 = P14_79415; ({ const Value t196491[] = {R3_79418, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.14)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t196490, NM(192), SITE(122733), t196491, uint32_t(4)); }); });
(void)({ const Value t196492 = P14_79415; ({ const Value t196493[] = {R3_79418, Value(0.4), TX(2299), Value(0.45)}; invoke(t196492, NM(156), SITE(122734), t196493, uint32_t(4)); }); });
(void)({ const Value t196494 = P14_79415; ({ const Value t196495[] = {({ const Value t196496[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box6_3371, undefined, t196496, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196494, NM(154), SITE(122735), t196495, uint32_t(3)); }); });
(void)({ const Value t196497 = P14_79415; ({ const Value t196498[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196497, NM(542), SITE(122736), t196498, uint32_t(4)); }); });
(void)({ const Value t196499 = P14_79415; ({ const Value t196500[] = {TX(11820), Value(0.4), TX(2299), Value(0.5)}; invoke(t196499, NM(156), SITE(122737), t196500, uint32_t(4)); }); });
(void)({ const Value t196501 = P14_79415; ({ const Value t196502[] = {TX(11821), Value(0.35), TX(2299), Value(0.4)}; invoke(t196501, NM(1709), SITE(122738), t196502, uint32_t(4)); }); });
Value L2_79419 = TX(11822);
(void)({ const Value t196503 = P14_79415; ({ const Value t196504[] = {L2_79419, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t196503, NM(169), SITE(122739), t196504, uint32_t(2)); }); });
(void)({ const Value t196505 = P14_79415; ({ const Value t196506[] = {TX(23), TX(11823), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t196505, NM(217), SITE(122740), t196506, uint32_t(3)); }); });
(void)({ const Value t196507 = P14_79415; ({ const Value t196508[] = {TX(23), TX(11824), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t196507, NM(217), SITE(122741), t196508, uint32_t(3)); }); });
(void)({ const Value t196509 = P14_79415; ({ const Value t196510[] = {TX(1711), TX(11825), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t196509, NM(217), SITE(122742), t196510, uint32_t(3)); }); });
{ double x_79425 = 57.0;
for (; (x_79425 < 80.0); (void)(x_79425 = (x_79425 + 2.2))) {
(void)({ const Value t196512 = P14_79415; ({ const Value t196513[] = {glue({TX(2295), Value(x_79425), TX(11826), Value((x_79425 - 0.6)), TX(11827)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t196512, NM(1709), SITE(122743), t196513, uint32_t(4)); }); });
} }
(void)({ const Value t196514 = P14_79415; ({ const Value t196515[] = {L2_79419, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t196514, NM(1710), SITE(122744), t196515, uint32_t(4)); }); });
(void)({ const Value t196516 = P14_79415; ({ const Value t196517[] = {L2_79419, Value(0.5), TX(2299), Value(0.85)}; invoke(t196516, NM(1709), SITE(122745), t196517, uint32_t(4)); }); });
Value M6_79420 = TX(11828);
(void)({ const Value t196518 = P14_79415; ({ const Value t196519[] = {M6_79420, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t196518, NM(169), SITE(122746), t196519, uint32_t(2)); }); });
for (Walk t196520(listed({M6_79420})); t196520.next();) { Value q2_79426 = t196520.now();
{
(void)({ const Value t196521[] = {P14_79415, q2_79426, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196521, uint32_t(10)); });
}
}
if (truthy(({ const bool t196522 = !truthy(get(get(P14_79415, NM(80), SITE(122747)), NM(946), SITE(122748))); t196522 ? Value(t196522) : Value(1.0); }))) {
{
Value N8_79427 = TX(11829);
(void)({ const Value t196523[] = {P14_79415, N8_79427, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196523, uint32_t(10)); });
}
}
(void)({ const Value t196524 = P14_79415; ({ const Value t196525[] = {TX(11830), TX(1408)}; invoke(t196524, NM(169), SITE(122749), t196525, uint32_t(2)); }); });
(void)({ const Value t196526 = P14_79415; ({ const Value t196527[] = {TX(11830), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t196526, NM(1709), SITE(122750), t196527, uint32_t(4)); }); });
(void)({ const Value t196528 = P14_79415; ({ const Value t196529[] = {M6_79420, Value(0.55), TX(2299), Value(0.85)}; invoke(t196528, NM(1709), SITE(122751), t196529, uint32_t(4)); }); });
Value U2_79421 = ({ const Value t196530[] = {TX(11831)}; call(G.sym_3368, undefined, t196530, uint32_t(1)); });
(void)({ const Value t196531 = P14_79415; ({ const Value t196532[] = {U2_79421, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196531, NM(154), SITE(122752), t196532, uint32_t(2)); }); });
(void)({ const Value t196533[] = {P14_79415, U2_79421, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3449, undefined, t196533, uint32_t(10)); });
(void)({ const Value t196534 = P14_79415; ({ const Value t196535[] = {U2_79421, Value(0.5), TX(2299), Value(0.8)}; invoke(t196534, NM(156), SITE(122753), t196535, uint32_t(4)); }); });
Value T4_79422 = ({ const Value t196536[] = {TX(11832)}; call(G.sym_3368, undefined, t196536, uint32_t(1)); });
(void)({ const Value t196537 = P14_79415; ({ const Value t196538[] = {T4_79422, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196537, NM(154), SITE(122754), t196538, uint32_t(2)); }); });
(void)({ const Value t196539 = P14_79415; ({ const Value t196540[] = {T4_79422, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t196539, NM(192), SITE(122755), t196540, uint32_t(4)); }); });
(void)({ const Value t196541 = P14_79415; ({ const Value t196542[] = {T4_79422, Value(0.35), TX(1408), Value(0.9)}; invoke(t196541, NM(156), SITE(122756), t196542, uint32_t(4)); }); });
(void)({ const Value t196543 = P14_79415; ({ const Value t196544[] = {TX(2329), TX(11833), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t196543, NM(217), SITE(122757), t196544, uint32_t(3)); }); });
(void)({ const Value t196545 = P14_79415; ({ const Value t196546[] = {TX(11833), Value(0.35), TX(1408), Value(0.9)}; invoke(t196545, NM(1709), SITE(122758), t196546, uint32_t(4)); }); });
Value Q_79423 = TX(11834);
(void)({ const Value t196547 = P14_79415; ({ const Value t196548[] = {Q_79423, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196547, NM(154), SITE(122759), t196548, uint32_t(2)); }); });
(void)({ const Value t196549 = P14_79415; ({ const Value t196550[] = {Q_79423, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t196549, NM(192), SITE(122760), t196550, uint32_t(4)); }); });
(void)({ const Value t196551 = P14_79415; ({ const Value t196552[] = {Q_79423, Value(0.4), TX(1408), Value(0.9)}; invoke(t196551, NM(156), SITE(122761), t196552, uint32_t(4)); }); });
for (Walk t196553(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t196553.next();) { const Value t196554 = listOf(t196553.now()); Value x_79428 = element(t196554, 0.0); Value y_79429 = element(t196554, 1.0);
(void)({ const Value t196555 = P14_79415; ({ const Value t196556[] = {x_79428, y_79429, Value(4.7), Value(4.7), Value(false)}; invoke(t196555, NM(709), SITE(122762), t196556, uint32_t(5)); }); });
}
(void)({ const Value t196557 = P14_79415; ({ const Value t196558[] = {TX(11835), Value(0.4), TX(2299), Value(0.26)}; invoke(t196557, NM(1709), SITE(122763), t196558, uint32_t(4)); }); });
return undefined;
}
// function 118642
Value w13502(const Call& c) { (void)c;     Value v_79740 = c[0]; 
return Value(Jmin(255.0, num(add(v_79740, Value(60.0)))));
}
// function 119625
Value w13573(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80188 = c.fn->held_()[0]; const Value L2_80187 = c.fn->held_()[1];  const Value t201268 = listOf(c[0]); Value x_80193 = element(t201268, 0.0); Value d_80194 = element(t201268, 1.0); 
return glue({({ const Value t201269[] = {Value(Jmin(num(x_80193), (num(({ const Value t201270[] = {Value((num(L2_80187) - num(d_80194)))}; call(X_80188, undefined, t201270, uint32_t(1)); })) * 0.97)))}; call(G.N5_3479, undefined, t201269, uint32_t(1)); }), TX(25), ({ const Value t201271[] = {Value((num(L2_80187) - num(d_80194)))}; call(G.N5_3479, undefined, t201271, uint32_t(1)); })});
}
// x 119738
Value f13588(double v_80280, Value s2_80278) { Globals& G = *now_; 
return ({ const Value t201483[] = {Value((num(s2_80278) * v_80280))}; call(G.N5_3479, undefined, t201483, uint32_t(1)); });
}
// tidy 120212
Value w13638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201901 = c[0]; if (t201901.undef()) t201901 = Value(26.0); Value most_80425 = t201901; 
if (less(get(get(self, NM(1363), SITE(124768)), NM(148), SITE(124769)), most_80425, 2)) {
return undefined;
}
Value now3_80426 = ({ const Value t201902 = global(NM(997), SITE(124770)); invoke(t201902, NM(907), SITE(124771), nullptr, uint32_t(0)); }); Value l_80427 = ({ const Value t201906 = ({ const Value t201904 = ({ Arr* t201903 = array(1); spread(t201903, get(self, NM(1363), SITE(124772))); Value{t201903}; }); ({ const Value t201905[] = {Value(function(w13639, "", 1, {now3_80426}, 2))}; invoke(t201904, NM(4), SITE(124773), t201905, uint32_t(1)); }); }); ({ const Value t201907[] = {Value(function(w13640, "", 2, {}, 2))}; invoke(t201906, NM(21), SITE(124774), t201907, uint32_t(1)); }); });
while (truthy(({ const bool t201908 = less(get(get(self, NM(1363), SITE(124775)), NM(148), SITE(124776)), most_80425, 1); !t201908 ? Value(t201908) : lengthOf(l_80427, SITE(124777)); }))) {
{
const Value t201910 = listOf(({ const Value t201909 = l_80427; invoke(t201909, NM(200), SITE(124778), nullptr, uint32_t(0)); })); Value k_80431 = element(t201910, 0.0); Value q2_80432 = element(t201910, 1.0);
for (Walk t201911(get(q2_80432, NM(506), SITE(124779))); t201911.next();) { Value p_80433 = t201911.now();
{
(void)({ const Value t201912 = get(self, NM(278), SITE(124780)); ({ const Value t201913[] = {get(p_80433, NM(1659), SITE(124781))}; invoke(t201912, NM(445), SITE(124782), t201913, uint32_t(1)); }); });
(void)({ const Value t201914 = get(self, NM(278), SITE(124783)); ({ const Value t201915[] = {get(p_80433, NM(1283), SITE(124784))}; invoke(t201914, NM(896), SITE(124785), t201915, uint32_t(1)); }); });
}
}
(void)({ const Value t201916 = get(self, NM(1363), SITE(124786)); ({ const Value t201917[] = {k_80431}; invoke(t201916, NM(471), SITE(124787), t201917, uint32_t(1)); }); });
}
}
return undefined;
}
// mixc8 120625
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80591 = c[0]; Value b_80592 = c[1]; Value t_80593 = c[2]; 
return listed({({ const Value t202427[] = {element(a2_80591, 0.0), element(b_80592, 0.0), t_80593}; call(G.mix_26, undefined, t202427, uint32_t(3)); }), ({ const Value t202428[] = {element(a2_80591, 1.0), element(b_80592, 1.0), t_80593}; call(G.mix_26, undefined, t202428, uint32_t(3)); }), ({ const Value t202429[] = {element(a2_80591, 2.0), element(b_80592, 2.0), t_80593}; call(G.mix_26, undefined, t202429, uint32_t(3)); })});
}
// function 120797
Value w13705(const Call& c) { (void)c;     Value v_80744 = c[0]; 
return Value((num(v_80744) / 255.0));
}
// oil 122854
Value w13894(const Call& c) { (void)c;     Value p_81968 = c[0]; Value x_81969 = c[1]; Value y_81970 = c[2]; Value h4_81971 = c[3]; Value c2_81972 = c[4]; Value w_81973 = c[5]; 
double q2_81974 = (num(h4_81971) / 2.0);
(void)({ const Value t206030 = p_81968; ({ const Value t206031[] = {c2_81972, w_81973, Value((num(x_81969) - q2_81974)), Value((num(y_81970) - (q2_81974 * 0.3))), Value((num(x_81969) - (q2_81974 * 0.6))), Value((num(y_81970) - (q2_81974 * 0.1))), Value((num(x_81969) - (q2_81974 * 0.6))), add(y_81970, Value((q2_81974 * 0.55))), add(x_81969, Value((q2_81974 * 0.35))), add(y_81970, Value((q2_81974 * 0.55))), add(x_81969, Value(q2_81974)), Value((num(y_81970) - (q2_81974 * 0.35))), add(x_81969, Value((q2_81974 * 0.45))), Value((num(y_81970) - (q2_81974 * 0.1))), Value((num(x_81969) - (q2_81974 * 0.6))), Value((num(y_81970) - (q2_81974 * 0.1)))}; invoke(t206030, NM(195), SITE(128400), t206031, uint32_t(16)); }); });
(void)({ const Value t206032 = p_81968; ({ const Value t206033[] = {c2_81972, w_81973, Value((num(x_81969) - (q2_81974 * 0.1))), Value((num(y_81970) - (q2_81974 * 0.1))), Value((num(x_81969) - (q2_81974 * 0.1))), Value((num(y_81970) - (q2_81974 * 0.45)))}; invoke(t206032, NM(195), SITE(128401), t206033, uint32_t(6)); }); });
(void)({ const Value t206034 = p_81968; ({ const Value t206035[] = {c2_81972, w_81973, Value((num(x_81969) - (q2_81974 * 0.35))), Value((num(y_81970) - (q2_81974 * 0.45))), add(x_81969, Value((q2_81974 * 0.15))), Value((num(y_81970) - (q2_81974 * 0.45)))}; invoke(t206034, NM(195), SITE(128402), t206035, uint32_t(6)); }); });
(void)({ const Value t206036 = p_81968; ({ const Value t206037[] = {add(x_81969, Value(q2_81974)), add(y_81970, Value((q2_81974 * 0.15))), Value((q2_81974 * 0.14)), c2_81972}; invoke(t206036, NM(207), SITE(128403), t206037, uint32_t(4)); }); });
return undefined;
}
// H5 123038
Value f13911(double i_82067) { Globals& G = *now_; 
return ((i_82067 < 12.0) ? ({ const Value t206193[] = {Value(1.1), Value(3.2), Value((i_82067 / 12.0))}; call(G.mix8_3602, undefined, t206193, uint32_t(3)); }) : Value(3.2));
}
// norm2 123289
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value i_82141 = c[0]; 
Value P14_82142 = element(G.PANELS_3631, i_82141);
if (!truthy(P14_82142)) {
return Value(array());
}
const Value t206317 = P14_82142; needObject(t206317); Value list4_82143 = get(t206317, NM(83), SITE(128634)); Value look7_82144 = restOf(t206317, {NM(83)});
return ({ const Value t206318 = list4_82143; ({ const Value t206319[] = {Value(function(w13927, "", 1, {look7_82144}, 2))}; invoke(t206318, NM(41), SITE(128635), t206319, uint32_t(1)); }); });
}
// write 123524
Value w13960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82273 = c[0]; Value s2_82274 = c[1]; Value x_82275 = c[2]; Value y_82276 = c[3]; Value h4_82277 = c[4]; Value col_82278 = c[5]; Value st4_82279 = c[6]; 
if (({ double t206635 = (num(h4_82277) * num(get(p_82273, NM(3122), SITE(128951)))); (t206635 < (G.LEAST_3607 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t206636 = regex(TX(12731), ""); ({ const Value t206637[] = {s2_82274}; invoke(t206636, NM(186), SITE(128952), t206637, uint32_t(1)); }); }))) {
(void)({ const Value t206638 = p_82273; ({ const Value t206639[] = {s2_82274, x_82275, y_82276, h4_82277, col_82278, st4_82279}; invoke(t206638, NM(2432), SITE(128953), t206639, uint32_t(6)); }); });
} else {
(void)({ const Value t206640 = p_82273; ({ const Value t206641[] = {s2_82274, x_82275, y_82276, h4_82277, col_82278}; invoke(t206640, NM(3039), SITE(128954), t206641, uint32_t(5)); }); });
}
(void)({ const Value t206642 = get(self, NM(1203), SITE(128955)); ({ const Value t206643[] = {listed({get(self, NM(6), SITE(128956)), s2_82274, x_82275, y_82276, Value((num(h4_82277) * num(get(p_82273, NM(3122), SITE(128957)))))})}; invoke(t206642, NM(5), SITE(128958), t206643, uint32_t(1)); }); });
return Value(true);
}
// door 124392
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82802 = c[0]; 
(void)({ const Value t208007 = D9_82802; ({ const Value t208008[] = {TX(12817), TX(1408)}; invoke(t208007, NM(154), SITE(129887), t208008, uint32_t(2)); }); });
(void)({ const Value t208009 = D9_82802; ({ const Value t208010[] = {TX(12818), Value(0.7), TX(2336), Value(0.85)}; invoke(t208009, NM(156), SITE(129888), t208010, uint32_t(4)); }); });
(void)({ const Value t208011 = D9_82802; ({ const Value t208012[] = {({ const Value t208013 = D9_82802; ({ const Value t208014[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t208013, NM(204), SITE(129889), t208014, uint32_t(5)); }); }), TX(1408)}; invoke(t208011, NM(154), SITE(129890), t208012, uint32_t(2)); }); });
(void)({ const Value t208015 = D9_82802; ({ const Value t208016[] = {({ const Value t208017 = D9_82802; ({ const Value t208018[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t208017, NM(204), SITE(129891), t208018, uint32_t(5)); }); }), Value(0.5), TX(2336), Value(0.85)}; invoke(t208015, NM(306), SITE(129892), t208016, uint32_t(4)); }); });
(void)({ const Value t208019 = D9_82802; ({ const Value t208020[] = {({ const Value t208021 = D9_82802; ({ const Value t208022[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t208021, NM(204), SITE(129893), t208022, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t208019, NM(154), SITE(129894), t208020, uint32_t(4)); }); });
Value I2_82803 = TX(12819);
(void)({ const Value t208023 = D9_82802; ({ const Value t208024[] = {I2_82803, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t208023, NM(154), SITE(129895), t208024, uint32_t(2)); }); });
(void)({ const Value t208025 = D9_82802; ({ const Value t208026[] = {I2_82803, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208025, NM(192), SITE(129896), t208026, uint32_t(2)); }); });
(void)({ const Value t208027 = D9_82802; ({ const Value t208028[] = {TX(12820), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208027, NM(154), SITE(129897), t208028, uint32_t(4)); }); });
(void)({ const Value t208029 = D9_82802; ({ const Value t208030[] = {TX(12821), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t208029, NM(156), SITE(129898), t208030, uint32_t(5)); }); });
for (Walk t208031(listed({Value(18.0), Value(22.0), Value(26.0)})); t208031.next();) { Value b_82804 = t208031.now();
(void)({ const Value t208032 = D9_82802; ({ const Value t208033[] = {({ const Value t208034 = D9_82802; ({ const Value t208035[] = {b_82804, Value(20.6), add(b_82804, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t208034, NM(204), SITE(129899), t208035, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t208032, NM(154), SITE(129900), t208033, uint32_t(4)); }); });
}
(void)({ const Value t208036[] = {D9_82802, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3653, undefined, t208036, uint32_t(4)); });
return undefined;
}
// gears 126110
Value w14225(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_3773;
}
// heads 127819
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value o_83965 = c[0]; 
return ({ const Value t211587[] = {o_83965, Value(G.STAND2_3835), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_3851, undefined, t211587, uint32_t(6)); });
}
// function 127916
Value w14465(const Call& c) { (void)c;   const Value h4_84003 = c.fn->held_()[0];  Value n3_84004 = c[0]; 
return ({ const Value t211699[] = {({ const Value t211700 = h4_84003; ({ const Value t211701[] = {n3_84004, add(n3_84004, Value(2.0))}; invoke(t211700, NM(187), SITE(131982), t211701, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(131981)), undefined, t211699, uint32_t(2)); });
}
// opening 129682
Value w14566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84719 = c[0]; Value ox_84720 = c[1]; Value y_84721 = c[2]; Value k_84722 = c[3]; 
Value q2_84723 = get(self, NM(841), SITE(134095)); const Value t214108 = listOf(get(self, NM(512), SITE(134096))); Value sx_84724 = element(t214108, 0.0); Value sy_84725 = element(t214108, 1.0);
(void)({ const Value t214109 = x_84719; invoke(t214109, NM(54), SITE(134097), nullptr, uint32_t(0)); });
(void)({ const Value t214110 = x_84719; invoke(t214110, NM(132), SITE(134098), nullptr, uint32_t(0)); });
(void)({ const Value t214111 = self; ({ const Value t214112[] = {x_84719, ox_84720, y_84721, k_84722}; invoke(t214111, NM(1052), SITE(134099), t214112, uint32_t(4)); }); });
(void)({ const Value t214113 = TX(239); set(x_84719, NM(49), t214113, SITE(134100)); t214113; });
(void)({ const Value t214114 = x_84719; invoke(t214114, NM(134), SITE(134101), nullptr, uint32_t(0)); });
(void)({ const Value t214115 = x_84719; invoke(t214115, NM(54), SITE(134102), nullptr, uint32_t(0)); });
(void)({ const Value t214116 = x_84719; invoke(t214116, NM(254), SITE(134103), nullptr, uint32_t(0)); });
(void)({ const Value t214117 = TX(13268); set(x_84719, NM(49), t214117, SITE(134104)); t214117; });
(void)({ const Value t214118 = x_84719; ({ const Value t214119[] = {f14567(get(q2_84723, NM(297), SITE(134105)), ox_84720, k_84722), Value(f14568(Value((num(get(q2_84723, NM(38), SITE(134106))) - 0.05)), y_84721, k_84722)), Value((({ Value t214120 = get(q2_84723, NM(597), SITE(134107)); (num(t214120) - num(get(q2_84723, NM(297), SITE(134108)))); }) * num(k_84722))), Value(((({ Value t214121 = get(q2_84723, NM(38), SITE(134109)); (num(t214121) - num(get(q2_84723, NM(625), SITE(134110)))); }) - 0.02) * num(k_84722)))}; invoke(t214118, NM(235), SITE(134111), t214119, uint32_t(4)); }); });
(void)({ const Value t214122 = TX(70); set(x_84719, NM(130), t214122, SITE(134112)); t214122; });
(void)({ const Value t214123 = TX(70); set(x_84719, NM(129), t214123, SITE(134113)); t214123; });
for (Walk t214124(listed({listed({TX(1497), Value(0.19)}), listed({TX(3604), Value(0.15)})})); t214124.next();) { const Value t214125 = listOf(t214124.now()); Value c2_84730 = element(t214125, 0.0); Value w_84731 = element(t214125, 1.0);
{
(void)({ const Value t214126 = c2_84730; set(x_84719, NM(131), t214126, SITE(134114)); t214126; });
(void)({ const double t214127 = (num(w_84731) * num(k_84722)); set(x_84719, NM(135), Value(t214127), SITE(134115)); t214127; });
(void)({ const Value t214128 = x_84719; invoke(t214128, NM(132), SITE(134116), nullptr, uint32_t(0)); });
(void)({ const Value t214129 = x_84719; ({ const Value t214130[] = {f14567(add(sx_84724, Value(0.3)), ox_84720, k_84722), Value(f14568(Value((num(sy_84725) - 0.12)), y_84721, k_84722))}; invoke(t214129, NM(139), SITE(134117), t214130, uint32_t(2)); }); });
(void)({ const Value t214131 = x_84719; ({ const Value t214132[] = {f14567(Value((num(sx_84724) - 0.1)), ox_84720, k_84722), Value(f14568(Value((num(sy_84725) - 0.17)), y_84721, k_84722))}; invoke(t214131, NM(138), SITE(134118), t214132, uint32_t(2)); }); });
(void)({ const Value t214133 = x_84719; ({ const Value t214134[] = {f14567(Value((num(sx_84724) - 0.27)), ox_84720, k_84722), Value(f14568(add(sy_84725, Value(0.38)), y_84721, k_84722))}; invoke(t214133, NM(138), SITE(134119), t214134, uint32_t(2)); }); });
(void)({ const Value t214135 = x_84719; invoke(t214135, NM(136), SITE(134120), nullptr, uint32_t(0)); });
(void)({ const double t214136 = ((num(w_84731) * 0.72) * num(k_84722)); set(x_84719, NM(135), Value(t214136), SITE(134121)); t214136; });
(void)({ const Value t214137 = x_84719; invoke(t214137, NM(132), SITE(134122), nullptr, uint32_t(0)); });
(void)({ const Value t214138 = x_84719; ({ const Value t214139[] = {f14567(Value((num(sx_84724) - 0.3)), ox_84720, k_84722), Value(f14568(add(sy_84725, Value(0.58)), y_84721, k_84722))}; invoke(t214138, NM(139), SITE(134123), t214139, uint32_t(2)); }); });
(void)({ const Value t214140 = x_84719; ({ const Value t214141[] = {f14567(Value((num(sx_84724) - 0.31)), ox_84720, k_84722), Value(f14568(add(sy_84725, Value(0.64)), y_84721, k_84722))}; invoke(t214140, NM(138), SITE(134124), t214141, uint32_t(2)); }); });
(void)({ const Value t214142 = x_84719; invoke(t214142, NM(136), SITE(134125), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214143 = TX(3627); set(x_84719, NM(131), t214143, SITE(134126)); t214143; });
(void)({ const double t214144 = Jmax(1.0, (0.03 * num(k_84722))); set(x_84719, NM(135), Value(t214144), SITE(134127)); t214144; });
(void)({ const Value t214145 = x_84719; invoke(t214145, NM(132), SITE(134128), nullptr, uint32_t(0)); });
(void)({ const Value t214146 = x_84719; ({ const Value t214147[] = {f14567(add(sx_84724, Value(0.5)), ox_84720, k_84722), Value(f14568(add(sy_84725, Value(0.12)), y_84721, k_84722))}; invoke(t214146, NM(139), SITE(134129), t214147, uint32_t(2)); }); });
(void)({ const Value t214148 = x_84719; ({ const Value t214149[] = {f14567(add(sx_84724, Value(0.37)), ox_84720, k_84722), Value(f14568(add(sy_84725, Value(0.45)), y_84721, k_84722))}; invoke(t214148, NM(138), SITE(134130), t214149, uint32_t(2)); }); });
(void)({ const Value t214150 = x_84719; invoke(t214150, NM(136), SITE(134131), nullptr, uint32_t(0)); });
(void)({ const Value t214151 = TX(2522); set(x_84719, NM(49), t214151, SITE(134132)); t214151; });
(void)({ const Value t214152 = x_84719; invoke(t214152, NM(132), SITE(134133), nullptr, uint32_t(0)); });
(void)({ const Value t214153 = x_84719; ({ const Value t214154[] = {f14567(add(get(q2_84723, NM(597), SITE(134134)), Value(0.1)), ox_84720, k_84722), Value(f14568(add(get(q2_84723, NM(625), SITE(134135)), Value(0.02)), y_84721, k_84722))}; invoke(t214153, NM(139), SITE(134136), t214154, uint32_t(2)); }); });
(void)({ const Value t214155 = x_84719; ({ const Value t214156[] = {f14567(add(sx_84724, Value(0.6)), ox_84720, k_84722), Value(f14568(get(q2_84723, NM(625), SITE(134137)), y_84721, k_84722))}; invoke(t214155, NM(138), SITE(134138), t214156, uint32_t(2)); }); });
(void)({ const Value t214157 = x_84719; ({ const Value t214158[] = {f14567(add(sx_84724, Value(0.66)), ox_84720, k_84722), Value(f14568(Value((num(sy_84725) - 0.05)), y_84721, k_84722))}; invoke(t214157, NM(138), SITE(134139), t214158, uint32_t(2)); }); });
(void)({ const Value t214159 = x_84719; ({ const Value t214160[] = {f14567(add(get(q2_84723, NM(597), SITE(134140)), Value(0.1)), ox_84720, k_84722), Value(f14568(Value((num(sy_84725) - 0.2)), y_84721, k_84722))}; invoke(t214159, NM(138), SITE(134141), t214160, uint32_t(2)); }); });
(void)({ const Value t214161 = x_84719; invoke(t214161, NM(134), SITE(134142), nullptr, uint32_t(0)); });
(void)({ const Value t214163 = ({ const Value t214162 = get(self, NM(990), SITE(134143)); truthy(t214162) ? t214162 : G.FILL2_3814; }); set(x_84719, NM(49), t214163, SITE(134144)); t214163; });
(void)({ const Value t214164 = x_84719; ({ const Value t214165[] = {f14567(Value((num(get(q2_84723, NM(297), SITE(134145))) - 0.1)), ox_84720, k_84722), Value(f14568(add(get(q2_84723, NM(503), SITE(134146)), Value(0.045)), y_84721, k_84722)), Value(((({ Value t214166 = get(q2_84723, NM(597), SITE(134147)); (num(t214166) - num(get(q2_84723, NM(297), SITE(134148)))); }) + 0.2) * num(k_84722))), Value((0.06 * num(k_84722)))}; invoke(t214164, NM(235), SITE(134149), t214165, uint32_t(4)); }); });
(void)({ const Value t214167 = TX(3825); set(x_84719, NM(49), t214167, SITE(134150)); t214167; });
(void)({ const Value t214168 = x_84719; ({ const Value t214169[] = {f14567(Value((num(get(q2_84723, NM(297), SITE(134151))) - 0.1)), ox_84720, k_84722), Value(f14568(add(get(q2_84723, NM(503), SITE(134152)), Value(0.045)), y_84721, k_84722)), Value(((({ Value t214170 = get(q2_84723, NM(597), SITE(134153)); (num(t214170) - num(get(q2_84723, NM(297), SITE(134154)))); }) + 0.2) * num(k_84722))), Value((0.06 * num(k_84722)))}; invoke(t214168, NM(235), SITE(134155), t214169, uint32_t(4)); }); });
(void)({ const Value t214171 = x_84719; invoke(t214171, NM(61), SITE(134156), nullptr, uint32_t(0)); });
(void)({ const Value t214172 = x_84719; invoke(t214172, NM(132), SITE(134157), nullptr, uint32_t(0)); });
(void)({ const Value t214173 = self; ({ const Value t214174[] = {x_84719, ox_84720, y_84721, k_84722}; invoke(t214173, NM(1052), SITE(134158), t214174, uint32_t(4)); }); });
(void)({ const Value t214176 = ({ const Value t214175 = self; invoke(t214175, NM(459), SITE(134159), nullptr, uint32_t(0)); }); set(x_84719, NM(131), t214176, SITE(134160)); t214176; });
(void)({ const double t214177 = 1.0; set(x_84719, NM(135), Value(t214177), SITE(134161)); t214177; });
(void)({ const Value t214178 = TX(70); set(x_84719, NM(129), t214178, SITE(134162)); t214178; });
(void)({ const Value t214179 = x_84719; invoke(t214179, NM(136), SITE(134163), nullptr, uint32_t(0)); });
(void)({ const Value t214180 = x_84719; invoke(t214180, NM(61), SITE(134164), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 130699
Value w14637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85311 = c[0]; Value q2_85312 = c[1]; Value L2_85313 = c[2]; 
Value S37_85314 = ({ Value t215676; t215676 = ({ const Value t215677 = get(self, NM(484), SITE(135457)); if (t215677.none()) goto L215675; get(t215677, NM(616), SITE(135458)); }); L215675: t215676; });
if (!truthy(S37_85314)) {
return undefined;
}
Value C3_85315 = get(A3_85311, NM(2675), SITE(135459)); double wide4_85316 = (num(get(get(self, NM(99), SITE(135460)), NM(32), SITE(135461))) * 0.42);
{ double i_85317 = 0.0;
for (; ({ double t215679 = i_85317; less(Value(t215679), lengthOf(S37_85314, SITE(135462)), 0); }); (void)(i_85317 = (i_85317 + 9.0))) {
if (less(element(S37_85314, (i_85317 + 4.0)), Value(0.0), 1)) {
{
double n3_85318 = (i_85317 / 9.0); Value ty_85319 = element(S37_85314, (i_85317 + 6.0)); Value M6_85320 = element(G.SM_3054, ty_85319); double f3_85321 = ({ Value t215680 = element(S37_85314, (i_85317 + 5.0)); (num(t215680) / num(element(S37_85314, (i_85317 + 4.0)))); });
bool thick_85322 = (equal(ty_85319, Value(5.0)) && equal(get(self, NM(9), SITE(135463)), TX(2526))); bool dense_85323 = ((equal(ty_85319, Value(1.0)) || equal(ty_85319, Value(3.0))) && equal(get(self, NM(9), SITE(135464)), TX(1091)));
if (less(element(S37_85314, (i_85317 + 5.0)), Value(0.04), 0)) {
(void)({ Value t215682 = get(self, NM(493), SITE(135467)); ({ const Value t215681 = get(get(self, NM(571), SITE(135465)), NM(77), SITE(135466)); put(t215682, Value(n3_85318), t215681); t215681; }); });
}
Value r_85324 = ({ Value t215685 = element(M6_85320, 2.0); add(t215685, Value(({ double t215684 = (({ Value t215683 = element(M6_85320, 3.0); (num(t215683) - num(element(M6_85320, 2.0))); }) * std::sqrt(f3_85321)); (t215684 * num(element(S37_85314, (i_85317 + 7.0)))); }))); }); double h4_85325 = std::fabs(std::sin(num(add(Value((n3_85318 * 12.9)), element(S37_85314, (i_85317 + 8.0)))))); Value side7_85326 = ({ Value t215686 = element(get(self, NM(493), SITE(135468)), n3_85318); add(t215686, Value(((equal(ty_85319, Value(0.0)) || equal(ty_85319, Value(5.0))) ? ((truthy(double(i32(n3_85318) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_85316 + ((h4_85325 - 0.5) * 0.3)) + ((f3_85321 * h4_85325) * 1.1))) : ((h4_85325 - 0.5) * (0.5 + (1.6 * f3_85321)))))); }); Value p_85327 = ({ const Value t215687 = self; ({ const Value t215688[] = {A3_85311, q2_85312, element(S37_85314, i_85317), side7_85326, Value(({ double t215689 = (num(r_85324) * (thick_85322 ? 1.6 : 1.1)); Jmax(t215689, num(element(S37_85314, (i_85317 + 1.0)))); }))}; invoke(t215687, NM(6), SITE(135469), t215688, uint32_t(5)); }); }); Value c2_85328 = ({ const Value t215690[] = {({ const Value t215691 = element(M6_85320, 0.0); ({ const Value t215692[] = {Value(1.0)}; invoke(t215691, NM(187), SITE(135471), t215692, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1075), SITE(135470)), undefined, t215690, uint32_t(2)); });
double near11_85329 = (!truthy(get(A3_85311, NM(3068), SITE(135476))) ? ({ double t215697 = ({ double t215694 = ({ Value t215693 = element(p_85327, 0.0); (num(t215693) - num(element(get(A3_85311, NM(772), SITE(135472)), 0.0))); }); (t215694 * num(element(get(A3_85311, NM(2226), SITE(135473)), 0.0))); }); (t215697 + ({ double t215696 = ({ Value t215695 = element(p_85327, 2.0); (num(t215695) - num(element(get(A3_85311, NM(772), SITE(135474)), 2.0))); }); (t215696 * num(element(get(A3_85311, NM(2226), SITE(135475)), 2.0))); })); }) : 9.0);
if ((near11_85329 < 0.9)) {
continue;
}
(void)({ const Value t215698 = C3_85315; ({ const Value t215699[] = {element(p_85327, 0.0), element(p_85327, 1.0), element(p_85327, 2.0), Value((num(r_85324) * (thick_85322 ? 1.9 : (dense_85323 ? 1.7 : 1.25)))), ({ const Value t215700 = L2_85313; ({ const Value t215701[] = {listed({Value(double(i32(num(c2_85328)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_85328)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_85328)) & i32(255.0)))})}; invoke(t215700, NM(229), SITE(135477), t215701, uint32_t(1)); }); }), Value(({ double t215705 = (((num(element(M6_85320, 6.0)) * ((thick_85322 || dense_85323) ? 0.95 : 0.55)) * Jpow((1.0 - f3_85321), 1.1)) * Jmin(1.0, (f3_85321 * 9.0))); (t215705 * ((near11_85329 < 3.0) ? ({ Value t215704 = ({ const Value t215702[] = {Value(((near11_85329 - 0.9) / 0.9))}; call(G.clamp19_3894, undefined, t215702, uint32_t(1)); }); (num(t215704) / num(({ const Value t215703[] = {Value(((near11_85329 - 0.6) / 2.4))}; call(G.clamp19_3894, undefined, t215703, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t215698, NM(675), SITE(135478), t215699, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// right 131042
Value w14668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t215993; t215993 = ({ const Value t215996 = ({ const Value t215995 = ({ Value t215994 = G.ENDS_3497; element(t215994, get(self, NM(898), SITE(135764))); }); if (t215995.none()) goto L215992; get(t215995, NM(3152), SITE(135765)); }); if (t215996.none()) goto L215992; get(t215996, NM(77), SITE(135766)); }); L215992: t215993; }), TX(32)));
}
// scene 132330
Value w14818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217672 = c[0]; if (t217672.undef()) t217672 = Value(object()); const Value t217673 = t217672; needObject(t217673); Value mode_85957 = get(t217673, NM(988), SITE(137577)); Value seats2_85958 = get(t217673, NM(3331), SITE(137578)); Value car3_85959 = get(t217673, NM(898), SITE(137579)); Value finish2_85960 = get(t217673, NM(1668), SITE(137580)); Value barrier2_85961 = get(t217673, NM(2202), SITE(137581)); 
if ((!looseEqual(car3_85959, null) && !equal(car3_85959, get(self, NM(898), SITE(137582))))) {
{
(void)({ const Value t217674 = car3_85959; set(self, NM(898), t217674, SITE(137583)); t217674; });
(void)({ const bool t217675 = true; set(self, NM(3345), Value(t217675), SITE(137584)); t217675; });
}
}
if (truthy(finish2_85960)) {
(void)({ const Value t217676 = finish2_85960; set(self, NM(1668), t217676, SITE(137585)); t217676; });
}
if (truthy(barrier2_85961)) {
(void)({ const Value t217677 = barrier2_85961; set(self, NM(2202), t217677, SITE(137586)); t217677; });
}
if (!looseEqual(seats2_85958, null)) {
(void)({ const Value t217678 = seats2_85958; set(self, NM(2169), t217678, SITE(137587)); t217678; });
}
Value w_85962 = ({ const Value t217679 = get(self, NM(2169), SITE(137588)); !t217679.none() ? t217679 : TX(1426); }); Value love_85963 = get(self, NM(3346), SITE(137589));
(void)({ const Value t217682 = (equal(w_85962, TX(1426)) ? Value((less(love_85963, Value(0.9), 3) ? 3.0 : (less(love_85963, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_85962)), TX(86)) ? ({ const Value t217680 = element(G.SEATS_3964, w_85962); !t217680.none() ? t217680 : Value(2.0); }) : ({ const Value t217681[] = {Value(Jround(num(w_85962))), Value(0.0), Value(3.0)}; call(G.lim2_3975, undefined, t217681, uint32_t(3)); }))); set(self, NM(3331), t217682, SITE(137590)); t217682; });
if ((!looseEqual(mode_85957, null) && !equal(mode_85957, get(self, NM(988), SITE(137591))))) {
{
(void)({ const Value t217683 = self; invoke(t217683, NM(2241), SITE(137592), nullptr, uint32_t(0)); });
(void)({ const Value t217684 = mode_85957; set(self, NM(988), t217684, SITE(137593)); t217684; });
(void)({ const Value t217685 = self; invoke(t217685, NM(1313), SITE(137594), nullptr, uint32_t(0)); });
(void)({ const Value t217686 = add(get(self, NM(93), SITE(137595)), Value(5.0)); set(self, NM(3341), t217686, SITE(137596)); t217686; });
(void)({ const bool t217687 = equal(mode_85957, TX(15)); set(self, NM(3345), Value(t217687), SITE(137597)); t217687; });
}
}
return undefined;
}
// walking 132717
Value w14842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_86014 = get(get(self, NM(2963), SITE(137976)), NM(3339), SITE(137977)); Value W6_86015 = get(self, NM(1010), SITE(137978));
if (less(get(self, NM(1999), SITE(137979)), Value(0.0), 1)) {
return ({ const Value t218122 = self; invoke(t218122, NM(3358), SITE(137980), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t218123 = get(get(self, NM(907), SITE(137981)), NM(823), SITE(137982)); !truthy(t218123) ? t218123 : get(get(self, NM(907), SITE(137983)), NM(1915), SITE(137984)); }))) {
return (truthy(({ const Value t218130 = ({ const Value t218126 = get(self, NM(418), SITE(137986)); ({ const Value t218127[] = {Value(function(w14843, "", 1, {}, 2))}; invoke(t218126, NM(8), SITE(137987), t218127, uint32_t(1)); }); }); truthy(t218130) ? t218130 : ({ const Value t218128 = get(self, NM(1323), SITE(137988)); ({ const Value t218129[] = {Value(function(w14844, "", 1, {}, 2))}; invoke(t218128, NM(8), SITE(137989), t218129, uint32_t(1)); }); }); })) ? null : ({ const Value t218124 = self; ({ const Value t218125[] = {Value(0.7), Value(2.0), TX(955), made(SHAPE(2069), {Value(0.35), Value(0.5)})}; invoke(t218124, NM(3348), SITE(137985), t218125, uint32_t(4)); }); }));
}
if (truthy(({ const Value t218131 = get(get(self, NM(907), SITE(137990)), NM(1211), SITE(137991)); truthy(t218131) ? t218131 : get(get(self, NM(907), SITE(137992)), NM(921), SITE(137993)); }))) {
return ({ const Value t218132 = self; invoke(t218132, NM(3358), SITE(137994), nullptr, uint32_t(0)); });
}
(void)({ const Value t218133 = self; ({ const Value t218134[] = {Value(0.8), Value(1.0), TX(712), made(SHAPE(2069), {Value(0.4), Value(0.6)})}; invoke(t218133, NM(3348), SITE(137995), t218134, uint32_t(4)); }); });
(void)({ const Value t218135 = self; ({ const Value t218136[] = {Value(0.7), Value(1.0), ((less(e_86014, Value(1.0), 1) && less(W6_86015, Value(0.4), 1)) ? listed({TX(13482), TX(955)}) : TX(955)), made(SHAPE(2069), {Value(0.4), Value(4.0)})}; invoke(t218135, NM(3348), SITE(137996), t218136, uint32_t(4)); }); });
(void)({ const Value t218137 = self; ({ const Value t218138[] = {Value((num(W6_86015) * 0.5)), Value(1.0), listed({TX(1203), TX(13471), TX(925)}), made(SHAPE(2066), {Value((7.0 + (2.0 * num(({ const Value t218139 = self; invoke(t218139, NM(1274), SITE(137997), nullptr, uint32_t(0)); })))))})}; invoke(t218137, NM(3348), SITE(137998), t218138, uint32_t(4)); }); });
return undefined;
}
// function 133448
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value e_86410 = c[0]; 
return Value(({ double t220068 = (({ double t220067 = (truthy(({ const Value t220065 = ({ const Value t220062 = e_86410; ({ const Value t220063[] = {TX(1708)}; invoke(t220062, NM(6), SITE(139426), t220063, uint32_t(1)); }); }); truthy(t220065) ? t220065 : ({ const Value t220064[] = {e_86410, TX(1764), TX(1765)}; call(G.at9_3983, undefined, t220064, uint32_t(3)); }); })) ? 1.0 : 0.0); (t220067 * num(({ const Value t220066[] = {e_86410, Value(3.0), Value(6.0)}; call(G.airy_3988, undefined, t220066, uint32_t(3)); }))); }) * 0.6); (t220068 * double(less(get(e_86410, NM(155), SITE(139427)), Value(2000.0), 0))); }));
}
// function 133459
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value e_86420 = c[0]; 
return Value((({ Value t220146 = ({ const Value t220143 = e_86420; ({ const Value t220144[] = {TX(97)}; invoke(t220143, NM(6), SITE(139456), t220144, uint32_t(1)); }); }); (num(t220146) * num(({ const Value t220145[] = {e_86420}; call(G.work_3986, undefined, t220145, uint32_t(1)); }))); }) * 0.22));
}
// function 133737
Value w15280(const Call& c) { (void)c;     Value e_86649 = c[0]; 
return Value(({ Value t221555 = ({ const Value t221553 = e_86649; ({ const Value t221554[] = {TX(185)}; invoke(t221553, NM(6), SITE(140185), t221554, uint32_t(1)); }); }); (num(t221555) * (equal(get(e_86649, NM(348), SITE(140186)), TX(1942)) ? 0.35 : 1.0)); }));
}
// call 134014
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86777 = c[0]; Value t222126 = c[1]; if (t222126.undef()) t222126 = Value(false); Value forced_86778 = t222126; 
Value t_86779 = get(self, NM(93), SITE(140674)); Value m3_86780 = element(get(r_86777, NM(2067), SITE(140675)), 7.0); Value e_86781 = get(self, NM(586), SITE(140676));
if ((!truthy(forced_86778) && less(({ const Value t222127 = self; ({ const Value t222128[] = {get(r_86777, NM(141), SITE(140677))}; invoke(t222127, NM(1776), SITE(140678), t222128, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t222129 = 0.0; set(r_86777, NM(86), Value(t222129), SITE(140679)); t222129; });
(void)({ const Value t222130 = add(t_86779, Value(20.0)); set(r_86777, NM(469), t222130, SITE(140680)); t222130; });
return undefined;
}
}
if (((((!truthy(forced_86778) && less(t_86779, ({ const Value t222131 = get(self, NM(1971), SITE(140681)); !t222131.none() ? t222131 : Value(0.0); }), 0)) && !truthy(({ const Value t222132 = get(m3_86780, NM(3210), SITE(140682)); !truthy(t222132) ? t222132 : Value(less(get(r_86777, NM(86), SITE(140683)), Value(0.0), 1)); }))) && ({ Value t222133 = get(r_86777, NM(2692), SITE(140684)); !equal(t222133, get(self, NM(1971), SITE(140685))); })) && ({ ({ const Value t222134 = get(self, NM(1971), SITE(140686)); set(r_86777, NM(2692), t222134, SITE(140687)); t222134; }); (less(({ const Value t222135 = self; invoke(t222135, NM(1274), SITE(140688), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t222138 = ({ Value t222137 = get(self, NM(1971), SITE(140689)); add(t222137, Value((7.0 * Jpow(num(({ const Value t222136 = self; invoke(t222136, NM(1274), SITE(140690), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_86777, NM(469), t222138, SITE(140691)); t222138; });
return undefined;
}
}
Value L2_86782 = ({ const Value t222141 = ({ const Value t222139 = self; ({ const Value t222140[] = {get(r_86777, NM(141), SITE(140692))}; invoke(t222139, NM(3440), SITE(140693), t222140, uint32_t(1)); }); }); ({ const Value t222142[] = {Value(function(w15325, "", 1, {r_86777}, 2))}; invoke(t222141, NM(4), SITE(140694), t222142, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86782, SITE(140695)))) {
{
(void)({ const Value t222143 = add(t_86779, Value(99.0)); set(r_86777, NM(469), t222143, SITE(140696)); t222143; });
return undefined;
}
}
Value on13_86783 = ({ const Value t222144 = get(self, NM(80), SITE(140697)); invoke(t222144, NM(3444), SITE(140698), nullptr, uint32_t(0)); }); Value spl_86784 = ({ const Value t222145 = self; ({ const Value t222146[] = {element(get(r_86777, NM(2067), SITE(140699)), 1.0), get(r_86777, NM(0), SITE(140700)), get(r_86777, NM(74), SITE(140701)), get(r_86777, NM(155), SITE(140702))}; invoke(t222145, NM(3445), SITE(140703), t222146, uint32_t(4)); }); });
if (truthy(({ const bool t222154 = !truthy(forced_86778); !t222154 ? Value(t222154) : ({ const Value t222153 = ({ const bool t222150 = ({ Value t222147 = lengthOf(on13_86783, SITE(140704)); less(t222147, Value(((less(get(e_86781, NM(3416), SITE(140705)), Value(0.5), 1) || less(get(e_86781, NM(3417), SITE(140706)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t222150 ? Value(t222150) : ({ const Value t222148 = on13_86783; ({ const Value t222149[] = {Value(function(w15326, "", 1, {r_86777, m3_86780}, 2))}; invoke(t222148, NM(8), SITE(140707), t222149, uint32_t(1)); }); }); }); truthy(t222153) ? t222153 : Value(less(lengthOf(({ const Value t222151 = on13_86783; ({ const Value t222152[] = {Value(function(w15327, "", 1, {spl_86784}, 2))}; invoke(t222151, NM(4), SITE(140708), t222152, uint32_t(1)); }); }), SITE(140709)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t222157 = ({ Value t222156 = add(t_86779, Value(0.6)); add(t222156, Value((3.0 * num(({ const Value t222155 = self; invoke(t222155, NM(1274), SITE(140710), nullptr, uint32_t(0)); }))))); }); set(r_86777, NM(469), t222157, SITE(140711)); t222157; });
return undefined;
}
}
if (!truthy(forced_86778)) {
{
while (({ Value t222158 = element(get(self, NM(184), SITE(140712)), 0.0); less(t222158, Value((num(t_86779) - 60.0)), 0); })) {
(void)({ const Value t222159 = get(self, NM(184), SITE(140713)); invoke(t222159, NM(200), SITE(140714), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(184), SITE(140715)), SITE(140716)), Value(17.0), 1)) {
{
(void)({ const Value t222162 = ({ Value t222161 = add(t_86779, Value(4.0)); add(t222161, Value((12.0 * num(({ const Value t222160 = self; invoke(t222160, NM(1274), SITE(140717), nullptr, uint32_t(0)); }))))); }); set(r_86777, NM(469), t222162, SITE(140718)); t222162; });
return undefined;
}
}
(void)({ const Value t222163 = get(self, NM(184), SITE(140719)); ({ const Value t222164[] = {t_86779}; invoke(t222163, NM(5), SITE(140720), t222164, uint32_t(1)); }); });
}
}
if (!truthy(get(r_86777, NM(86), SITE(140721)))) {
(void)({ const double t222167 = Jround(num(({ const Value t222165 = self; ({ const Value t222166[] = {element(get(r_86777, NM(2067), SITE(140722)), 3.0)}; invoke(t222165, NM(1342), SITE(140723), t222166, uint32_t(1)); }); }))); set(r_86777, NM(86), Value(t222167), SITE(140724)); t222167; });
}
Value old2_86785 = Value(function(w15328, "old2", 1, {t_86779, self}, 2)); Value P14_86786 = ({ const Value t222170 = ({ const Value t222168 = L2_86782; ({ const Value t222169[] = {Value(function(w15329, "", 1, {old2_86785, self}, 2))}; invoke(t222168, NM(41), SITE(140725), t222169, uint32_t(1)); }); }); ({ const Value t222171[] = {Value(function(w15330, "", 2, {}, 2))}; invoke(t222170, NM(21), SITE(140726), t222171, uint32_t(1)); }); }); Value k_86787 = element(element(P14_86786, 0.0), 1.0); double least_86788 = (truthy(({ const Value t222175 = get(m3_86780, NM(1506), SITE(140731)); truthy(t222175) ? t222175 : get(r_86777, NM(877), SITE(140732)); })) ? (truthy(({ const Value t222174 = get(r_86777, NM(877), SITE(140729)); !truthy(t222174) ? t222174 : Value(less(lengthOf(L2_86782, SITE(140730)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t222172 = get(self, NM(80), SITE(140727)); ({ const Value t222173[] = {k_86787}; invoke(t222172, NM(123), SITE(140728), t222173, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t222176[] = {k_86787}; call(old2_86785, undefined, t222176, uint32_t(1)); }), Value(least_86788), 0)) {
{
(void)({ const double t222177 = 0.0; set(r_86777, NM(86), Value(t222177), SITE(140733)); t222177; });
(void)({ const Value t222180 = ({ Value t222179 = add(t_86779, Value((truthy(get(m3_86780, NM(1506), SITE(140734))) ? 6.0 : 24.0))); add(t222179, Value((22.0 * num(({ const Value t222178 = self; invoke(t222178, NM(1274), SITE(140735), nullptr, uint32_t(0)); }))))); }); set(r_86777, NM(469), t222180, SITE(140736)); t222180; });
return undefined;
}
}
(void)({ const Value t222181 = get(self, NM(2677), SITE(140737)); ({ const Value t222182[] = {k_86787, t_86779}; invoke(t222181, NM(150), SITE(140738), t222182, uint32_t(2)); }); });
double rate_86789 = ({ Value t222184 = get(r_86777, NM(143), SITE(140739)); (num(t222184) * (1.0 + (0.006 * ((2.0 * num(({ const Value t222183 = self; invoke(t222183, NM(1274), SITE(140740), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_86790 = (num(({ const Value t222185 = get(self, NM(80), SITE(140741)); ({ const Value t222186[] = {k_86787}; invoke(t222185, NM(123), SITE(140742), t222186, uint32_t(1)); }); })) / rate_86789);
(void)({ const Value t222190 = ({ const Value t222187 = get(self, NM(80), SITE(140743)); ({ const Value t222188[] = {made(SHAPE(2090), {k_86787, get(r_86777, NM(141), SITE(140744)), get(r_86777, NM(0), SITE(140745)), get(r_86777, NM(74), SITE(140746)), get(r_86777, NM(155), SITE(140747)), get(r_86777, NM(2367), SITE(140748)), Value((num(spl_86784) - (2.5 * num(({ const Value t222189 = self; invoke(t222189, NM(1274), SITE(140749), nullptr, uint32_t(0)); }))))), Value(rate_86789), r_86777, Value((truthy(get(m3_86780, NM(3210), SITE(140750))) ? 0.45 : 0.0))})}; invoke(t222187, NM(857), SITE(140751), t222188, uint32_t(1)); }); }); set(r_86777, NM(1322), t222190, SITE(140752)); t222190; });
(void)({ Value t222192; t222192 = ({ const Value t222193 = self; const Value t222194 = get(t222193, NM(1802), SITE(140753)); if (t222194.none()) goto L222191; ({ const Value t222195[] = {made(SHAPE(2091), {t_86779, k_86787, get(r_86777, NM(141), SITE(140754)), spl_86784, Value(({ Value t222196 = get(r_86777, NM(0), SITE(140755)); (num(t222196) - num(get(self, NM(1680), SITE(140756)))); })), get(r_86777, NM(74), SITE(140757)), Value(long3_86790), get(e_86781, NM(1739), SITE(140758))})}; call(t222194, t222193, t222195, uint32_t(1)); }); }); L222191: t222192; });
({ const Value t222197 = r_86777; const Value t222199 = get(t222197, NM(86), SITE(140759)); const double t222200 = (num(t222199) - 1.0); set(t222197, NM(86), Value(t222200), SITE(140760)); t222200; });
(void)({ const Value t222206 = ({ Value t222205 = add(t_86779, Value(long3_86790)); add(t222205, Value(({ Value t222204 = ({ const Value t222201 = self; ({ const Value t222202[] = {(less(get(r_86777, NM(86), SITE(140763)), Value(0.0), 1) ? element(get(r_86777, NM(2067), SITE(140761)), 4.0) : element(get(r_86777, NM(2067), SITE(140762)), 5.0))}; invoke(t222201, NM(1342), SITE(140764), t222202, uint32_t(1)); }); }); (num(t222204) * (less(get(r_86777, NM(86), SITE(140767)), Value(0.0), 1) ? 1.0 : ({ double t222203 = (less(get(e_86781, NM(292), SITE(140765)), Value(0.5), 1) ? 1.4 : 1.35); (t222203 * (1.0 + (1.2 * num(get(e_86781, NM(514), SITE(140766)))))); }))); }))); }); set(r_86777, NM(469), t222206, SITE(140768)); t222206; });
if (truthy(({ const Value t222208 = ({ const bool t222207 = less(get(r_86777, NM(86), SITE(140769)), Value(0.0), 2); !t222207 ? Value(t222207) : get(m3_86780, NM(908), SITE(140770)); }); !truthy(t222208) ? t222208 : Value((std::fabs(num(get(r_86777, NM(2367), SITE(140771)))) > 5.0)); }))) {
(void)({ const double t222210 = ({ Value t222209 = get(r_86777, NM(837), SITE(140772)); Jmin(num(t222209), num(add(t_86779, Value(long3_86790)))); }); set(r_86777, NM(837), Value(t222210), SITE(140773)); t222210; });
}
Value chat2_86791 = ({ const Value t222212 = get(self, NM(3424), SITE(140774)); const Value t222213 = get(r_86777, NM(141), SITE(140775)); Value t222211 = element(t222212, t222213); if (!truthy(t222211)) { t222211 = made(SHAPE(973), {Value(0.0), Value((-99.0))}); put(t222212, t222213, t222211); } t222211; });
if (((num(t_86779) - num(get(chat2_86791, NM(93), SITE(140776)))) > 50.0)) {
(void)({ const double t222214 = 0.0; set(chat2_86791, NM(86), Value(t222214), SITE(140777)); t222214; });
}
({ const Value t222215 = chat2_86791; const Value t222217 = get(t222215, NM(86), SITE(140778)); const double t222218 = (num(t222217) + 1.0); set(t222215, NM(86), Value(t222218), SITE(140779)); t222218; });
(void)({ const Value t222219 = t_86779; set(chat2_86791, NM(93), t222219, SITE(140780)); t222219; });
if (truthy(({ const Value t222224 = get(m3_86780, NM(3442), SITE(140781)); !truthy(t222224) ? t222224 : Value(({ Value t222223 = ({ const Value t222220 = self; invoke(t222220, NM(1274), SITE(140782), nullptr, uint32_t(0)); }); less(t222223, Value(({ Value t222222 = get(m3_86780, NM(3442), SITE(140783)); (num(t222222) * std::exp(({ double t222221 = (-(num(get(chat2_86791, NM(86), SITE(140784))) - 1.0)); (t222221 / (truthy(get(m3_86780, NM(877), SITE(140785))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_86799 = ({ const Value t222225 = get(self, NM(757), SITE(140786)); ({ const Value t222226[] = {Value(function(w15331, "", 1, {r_86777, t_86779, Value(long3_86790)}, 2))}; invoke(t222225, NM(4), SITE(140787), t222226, uint32_t(1)); }); });
if (truthy(lengthOf(o_86799, SITE(140788)))) {
{
Value q2_86801 = element(o_86799, double(i32(({ Value t222228 = ({ const Value t222227 = self; invoke(t222227, NM(1274), SITE(140789), nullptr, uint32_t(0)); }); (num(t222228) * num(lengthOf(o_86799, SITE(140790)))); })) | i32(0.0)));
(void)({ const double t222230 = (1.0 + double(i32((2.0 * num(({ const Value t222229 = self; invoke(t222229, NM(1274), SITE(140791), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_86801, NM(86), Value(t222230), SITE(140792)); t222230; });
(void)({ const Value t222236 = ({ Value t222235 = ({ Value t222233 = add(add(t_86779, Value((long3_86790 * (truthy(get(m3_86780, NM(877), SITE(140794))) ? (0.5 + (0.6 * num(({ const Value t222231 = self; invoke(t222231, NM(1274), SITE(140793), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t222233, Value((2.6 * num(({ const Value t222232 = self; invoke(t222232, NM(1274), SITE(140795), nullptr, uint32_t(0)); }))))); }); add(t222235, Value((std::fabs(({ Value t222234 = get(q2_86801, NM(0), SITE(140796)); (num(t222234) - num(get(r_86777, NM(0), SITE(140797)))); })) / 343.0))); }); set(q2_86801, NM(469), t222236, SITE(140798)); t222236; });
}
} else {
if (truthy(({ const Value t222241 = ({ const Value t222239 = get(m3_86780, NM(877), SITE(140799)); !truthy(t222239) ? t222239 : Value(less(lengthOf(({ const Value t222237 = get(self, NM(757), SITE(140800)); ({ const Value t222238[] = {Value(function(w15332, "", 1, {r_86777}, 2))}; invoke(t222237, NM(4), SITE(140801), t222238, uint32_t(1)); }); }), SITE(140802)), Value(2.0), 0)); }); !truthy(t222241) ? t222241 : Value(less(({ const Value t222240 = self; invoke(t222240, NM(1274), SITE(140803), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t222242 = self; ({ const Value t222243[] = {get(r_86777, NM(141), SITE(140804)), Value(((long3_86790 + 1.0) + (3.0 * num(({ const Value t222244 = self; invoke(t222244, NM(1274), SITE(140805), nullptr, uint32_t(0)); })))))}; invoke(t222242, NM(42), SITE(140806), t222243, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// scare 134101
Value w15336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86826 = c[0]; Value b_86827 = c[1]; Value t222317 = c[2]; if (t222317.undef()) t222317 = Value(1.0); Value k_86828 = t222317; 
(void)({ const Value t222319 = ({ Value t222318 = get(self, NM(93), SITE(140869)); add(t222318, Value((num(a2_86826) * num(k_86828)))); }); set(self, NM(2616), t222319, SITE(140870)); t222319; });
for (Walk t222320(get(self, NM(757), SITE(140871))); t222320.next();) { Value r_86829 = t222320.now();
{
double s2_86830 = (num(({ const Value t222321 = get(element(get(r_86829, NM(2067), SITE(140872)), 7.0), NM(3441), SITE(140873)); truthy(t222321) ? t222321 : Value(0.0); })) * num(k_86828));
if (!truthy(s2_86830)) {
continue;
}
double d_86831 = ({ double t222323 = ({ Value t222322 = get(r_86829, NM(0), SITE(140874)); (num(t222322) - num(get(self, NM(1680), SITE(140875)))); }); Jhypot(t222323, num(get(r_86829, NM(74), SITE(140876)))); }); Value near11_86832 = ({ const Value t222324[] = {Value((1.25 - (d_86831 / 520.0)))}; call(G.lim4_4002, undefined, t222324, uint32_t(1)); });
if (less(near11_86832, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t222326 = get(r_86829, NM(1322), SITE(140877)); !truthy(t222326) ? t222326 : Value(({ Value t222325 = get(get(r_86829, NM(1322), SITE(140878)), NM(479), SITE(140879)); less(t222325, get(self, NM(93), SITE(140880)), 1); })); }))) {
(void)({ const Value t222327 = get(self, NM(80), SITE(140881)); ({ const Value t222328[] = {get(r_86829, NM(1322), SITE(140882)), Value((0.25 + (0.5 * num(({ const Value t222329 = self; invoke(t222329, NM(1274), SITE(140883), nullptr, uint32_t(0)); })))))}; invoke(t222327, NM(912), SITE(140884), t222328, uint32_t(2)); }); });
}
(void)({ const double t222330 = 0.0; set(r_86829, NM(86), Value(t222330), SITE(140885)); t222330; });
(void)({ const double t222336 = ({ Value t222335 = get(r_86829, NM(469), SITE(140886)); Jmax(num(t222335), num(add(({ Value t222334 = get(self, NM(93), SITE(140887)); add(t222334, Value(({ double t222333 = (num(near11_86832) * s2_86830); (t222333 * num(add(a2_86826, Value(({ double t222332 = (num(b_86827) - num(a2_86826)); (t222332 * num(({ const Value t222331 = self; invoke(t222331, NM(1274), SITE(140888), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_86829, NM(469), Value(t222336), SITE(140889)); t222336; });
}
}
return undefined;
}
// cools 134231
Value w15355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86909 = c[0]; Value dt_86910 = c[1]; 
Value t_86911 = get(self, NM(93), SITE(141074));
if (truthy(get(o_86909, NM(2178), SITE(141075)))) {
{
(void)({ const double t222541 = Jmin(1.0, num(({ Value t222540 = ({ const Value t222539 = get(self, NM(1735), SITE(141076)); truthy(t222539) ? t222539 : Value(0.0); }); add(t222540, Value((num(dt_86910) / 90.0))); }))); set(self, NM(1735), Value(t222541), SITE(141077)); t222541; });
(void)({ const Value t222544 = ({ Value t222543 = add(t_86911, Value(7.0)); add(t222543, Value((6.0 * num(({ const Value t222542 = self; invoke(t222542, NM(1274), SITE(141078), nullptr, uint32_t(0)); }))))); }); set(self, NM(3450), t222544, SITE(141079)); t222544; });
return undefined;
}
}
if (!less(get(self, NM(1735), SITE(141080)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t222546 = Jmax(0.0, ({ Value t222545 = get(self, NM(1735), SITE(141081)); (num(t222545) - (num(dt_86910) / 190.0)); })); set(self, NM(1735), Value(t222546), SITE(141082)); t222546; });
if (((less(get(self, NM(497), SITE(141083)), Value(2.0), 0) || less(get(self, NM(1735), SITE(141084)), Value(0.12), 0)) || less(t_86911, ({ const Value t222547 = get(self, NM(3450), SITE(141085)); !t222547.none() ? t222547 : Value(0.0); }), 0))) {
return undefined;
}
Value k_86912 = ({ Value t222550 = ({ const Value t222548 = self; ({ const Value t222549[] = {TX(13574)}; invoke(t222548, NM(3446), SITE(141086), t222549, uint32_t(1)); }); }); element(t222550, (less(get(self, NM(1735), SITE(141087)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t222554 = ({ Value t222553 = add(t_86911, Value(15.0)); add(t222553, Value(({ double t222552 = (30.0 * (1.0 - num(get(self, NM(1735), SITE(141088))))); (t222552 * num(add(Value(1.0), ({ const Value t222551 = self; invoke(t222551, NM(1274), SITE(141089), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3450), t222554, SITE(141090)); t222554; });
if (truthy(k_86912)) {
{
(void)({ Value t222556; t222556 = ({ const Value t222557 = get(self, NM(80), SITE(141091)); const Value t222558 = get(t222557, NM(3374), SITE(141092)); if (t222558.none()) goto L222555; ({ const Value t222559[] = {k_86912, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1735), SITE(141093)))))))}; call(t222558, t222557, t222559, uint32_t(2)); }); }); L222555: t222556; });
(void)({ Value t222561; t222561 = ({ const Value t222562 = self; const Value t222563 = get(t222562, NM(1802), SITE(141094)); if (t222563.none()) goto L222560; ({ const Value t222564[] = {made(SHAPE(2102), {t_86911, k_86912})}; call(t222563, t222562, t222564, uint32_t(1)); }); }); L222560: t222561; });
}
}
return undefined;
}
// function 135286
Value w15462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_87348 = c[0]; 
return Value(({ Value t224227 = get(element(get(self, NM(3461), SITE(142733)), q2_87348), NM(62), SITE(142734)); equal(t224227, get(self, NM(62), SITE(142735))); }));
}
// function 135513
Value w15483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_87463 = c.fn->held_()[0]; const Value b_87464 = c.fn->held_()[1]; const Value a2_87448 = c.fn->held_()[2];  Value q3_87470 = c[0]; Value i_87471 = c[1]; 
return ({ const Value t224573 = get(q3_87470, NM(590), SITE(143045)); ({ const Value t224574[] = {Value((equal(k_87463, TX(798)) ? (0.8 + (0.3 * num(({ const Value t224575[] = {Value(31.0), i_87471, Value((num(get(self, NM(93), SITE(143046))) / 19.0))}; call(G.noise_30, undefined, t224575, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t224583 = ((-0.12) + (0.5 * num(({ const Value t224576[] = {add(Value(31.0), lengthOf(k_87463, SITE(143047))), i_87471, Value(({ double t224578 = (700.0 * num(get(b_87464, NM(1983), SITE(143048)))); (t224578 + ({ Value t224577 = get(self, NM(93), SITE(143049)); (num(t224577) / (6.5 + (2.0 * num(i_87471)))); })); }))}; call(G.noise_30, undefined, t224576, uint32_t(3)); })))); (t224583 - (1.6 * num(({ const Value t224579[] = {Value(((num(({ const Value t224580[] = {add(Value(57.0), lengthOf(k_87463, SITE(143050))), i_87471, Value(({ double t224582 = (900.0 * num(get(b_87464, NM(1983), SITE(143051)))); (t224582 + ({ Value t224581 = get(self, NM(93), SITE(143052)); (num(t224581) / (23.0 + (6.0 * num(i_87471)))); })); }))}; call(G.noise_30, undefined, t224580, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4015, undefined, t224579, uint32_t(1)); })))); }))))), a2_87448, Value(0.7)}; invoke(t224573, NM(3380), SITE(143053), t224574, uint32_t(3)); }); });
}
// function 135604
Value w15495(const Call& c) { (void)c;   const Value style_87490 = c.fn->held_()[0]; const Value m3_87486 = c.fn->held_()[1];  Value k_87493 = c[0]; 
return made(SHAPE(2148), {k_87493, style_87490, get(element(m3_87486, k_87493), NM(1752), SITE(143116))});
}
// function 135816
Value w15520(const Call& c) { (void)c;   const Value n3_87586 = c.fn->held_()[0];  const Value t224914 = listOf(c[0]); Value c2_87587 = element(t224914, 1.0); 
return Value(equal(({ const Value t224915 = element(c2_87587, 5.0); truthy(t224915) ? t224915 : Value(0.0); }), n3_87586));
}
// best 136282
Value w15592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87814 = ({ const Value t225543 = ({ const Value t225541 = listed({get(self, NM(2054), SITE(144013)), get(self, NM(1276), SITE(144014))}); ({ const Value t225542[] = {Value(function(w15593, "", 1, {}, 2))}; invoke(t225541, NM(41), SITE(144015), t225542, uint32_t(1)); }); }); ({ const Value t225544[] = {Value(function(w15594, "", 1, {}, 2))}; invoke(t225543, NM(326), SITE(144016), t225544, uint32_t(1)); }); });
if (!truthy(l_87814)) {
return null;
}
return ({ const Value t225545 = listed({Value(0.0), Value(1.0)}); ({ const Value t225546[] = {Value(function(w15596, "", 1, {l_87814}, 2))}; invoke(t225545, NM(41), SITE(144017), t225546, uint32_t(1)); }); });
}
// function 138313
Value w15746(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88689 = c[0]; Value v2_88690 = c[1]; 
return ({ const Value t228289 = get(self, NM(3285), SITE(146589)); ({ const Value t228290[] = {TX(2555), made(SHAPE(948), {k_88689, v2_88690})}; invoke(t228289, NM(2174), SITE(146590), t228290, uint32_t(2)); }); });
}
// tellsOf 140316
Value w15968(const Call& c) { (void)c;     Value car3_89300 = c[0]; 
return ({ const Value t229880 = ({ const Value t229878 = get(car3_89300, NM(1801), SITE(148120)); ({ const Value t229879[] = {Value(function(w15969, "", 1, {car3_89300}, 2))}; invoke(t229878, NM(4), SITE(148121), t229879, uint32_t(1)); }); }); ({ const Value t229881[] = {Value(function(w15970, "", 1, {}, 2))}; invoke(t229880, NM(41), SITE(148122), t229881, uint32_t(1)); }); });
}
// text 140695
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value r_89365 = c[0]; 
return glue({({ const Value t230019[] = {({ const Value t230020[] = {r_89365}; call(G.he_4212, undefined, t230020, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230019, uint32_t(1)); }), TX(13870), ({ const Value t230021[] = {({ const Value t230022[] = {r_89365}; call(G.he_4212, undefined, t230022, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230021, uint32_t(1)); }), TX(13871)});
}
// ok 140707
Value w16034(const Call& c) { (void)c;     Value s2_89380 = c[0]; 
return Value(less(get(s2_89380, NM(1789), SITE(148252)), Value(2.0), 1));
}
// function 140714
Value w16063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89394 = c.fn->held_()[0];  Value c2_89395 = c[0]; 
return ({ const Value t230074 = ({ const Value t230071[] = {s2_89394, c2_89395}; call(G.fit_4299, undefined, t230071, uint32_t(2)); }); !truthy(t230074) ? t230074 : ({ const Value t230072 = get(c2_89395, NM(1801), SITE(148282)); ({ const Value t230073[] = {Value(function(w16064, "", 1, {}, 2))}; invoke(t230072, NM(8), SITE(148283), t230073, uint32_t(1)); }); }); });
}
// stop 140824
Value w16077(const Call& c) { (void)c;     Value why_89409 = c[0]; 
throw Thrown{({ const Value t230089[] = {why_89409}; construct(global(NM(1457), SITE(148298)), t230089, uint32_t(1)); })};
}
// sell 140964
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89484 = c[0]; Value id_89485 = c[1]; 
(void)({ const Value t230329[] = {s2_89484}; call(G.free2_4308, undefined, t230329, uint32_t(1)); });
Value c2_89486 = ({ const Value t230330[] = {s2_89484, id_89485}; call(G.own7_4244, undefined, t230330, uint32_t(2)); });
(void)({ const Value t230331[] = {Value(!truthy(({ Value t230333; t230333 = ({ const Value t230334 = c2_89486; if (t230334.none()) goto L230332; get(t230334, NM(1818), SITE(148482)); }); L230332: t230333; }))), TX(13949)}; call(G.need2_4307, undefined, t230331, uint32_t(2)); });
(void)({ const Value t230335[] = {({ const Value t230339 = ({ const Value t230336 = c2_89486; !truthy(t230336) ? t230336 : Value(!truthy(get(c2_89486, NM(1804), SITE(148483)))); }); !truthy(t230339) ? t230339 : Value(({ Value t230338 = get(c2_89486, NM(892), SITE(148484)); less(t230338, ({ const Value t230337[] = {s2_89484}; call(G.stamp2_4243, undefined, t230337, uint32_t(1)); }), 2); })); }), TX(13950)}; call(G.need2_4307, undefined, t230335, uint32_t(2)); });
(void)({ const Value t230340[] = {Value(!truthy(get(c2_89486, NM(1955), SITE(148485)))), G.NOTYOURS_4344}; call(G.need2_4307, undefined, t230340, uint32_t(2)); });
Value v_89487 = ({ const Value t230341[] = {c2_89486, ({ const Value t230342[] = {c2_89486}; call(G.dealer_4267, undefined, t230342, uint32_t(1)); })}; call(G.ofWorth_4269, undefined, t230341, uint32_t(2)); });
(void)f4391(s2_89484, v_89487, TX(3135));
(void)({ const Value t230345 = ({ const Value t230343 = get(s2_89484, NM(1363), SITE(148486)); ({ const Value t230344[] = {Value(function(w16110, "", 1, {c2_89486}, 2))}; invoke(t230343, NM(4), SITE(148487), t230344, uint32_t(1)); }); }); set(s2_89484, NM(1363), t230345, SITE(148488)); t230345; });
(void)({ const Value t230348 = ({ const Value t230346 = get(s2_89484, NM(1825), SITE(148489)); ({ const Value t230347[] = {Value(function(w16111, "", 1, {c2_89486}, 2))}; invoke(t230346, NM(4), SITE(148490), t230347, uint32_t(1)); }); }); set(s2_89484, NM(1825), t230348, SITE(148491)); t230348; });
(void)({ const Value t230349[] = {s2_89484, ({ const Value t230350[] = {s2_89484, TX(4305), listed({glue({TX(2765), ({ const Value t230351[] = {get(c2_89486, NM(78), SITE(148492))}; call(G.the_4171, undefined, t230351, uint32_t(1)); }), TX(13951), ({ const Value t230352[] = {v_89487}; call(G.money_4150, undefined, t230352, uint32_t(1)); }), TX(13952)}), glue({({ const Value t230353[] = {get(c2_89486, NM(78), SITE(148493))}; call(G.The_4172, undefined, t230353, uint32_t(1)); }), TX(13953), ({ const Value t230354[] = {v_89487}; call(G.money_4150, undefined, t230354, uint32_t(1)); }), TX(13954)})})}; call(G.say2_4159, undefined, t230350, uint32_t(3)); })}; call(G.note_4217, undefined, t230349, uint32_t(2)); });
return undefined;
}
// no 141515
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89651 = c[0]; Value k_89652 = c[1]; 
(void)({ const Value t231143[] = {s2_89651}; call(G.free2_4308, undefined, t231143, uint32_t(1)); });
Value g_89653 = ({ Value t231144 = get(s2_89651, NM(1825), SITE(149066)); element(t231144, num(k_89652)); });
(void)({ const Value t231145[] = {g_89653, TX(14083)}; call(G.need2_4307, undefined, t231145, uint32_t(2)); });
(void)({ const Value t231146 = get(s2_89651, NM(1825), SITE(149067)); ({ const Value t231147[] = {Value(num(k_89652)), Value(1.0)}; invoke(t231146, NM(284), SITE(149068), t231147, uint32_t(2)); }); });
if (less(get(({ Value t231148 = get(s2_89651, NM(1841), SITE(149069)); element(t231148, get(g_89653, NM(1682), SITE(149070))); }), NM(1909), SITE(149071)), Value(2.0), 1)) {
(void)({ const Value t231149 = ({ Value t231153 = get(s2_89651, NM(1841), SITE(149072)); element(t231153, get(g_89653, NM(1682), SITE(149073))); }); const Value t231151 = get(t231149, NM(1909), SITE(149074)); const Value t231152 = add(t231151, Value(1.0)); set(t231149, NM(1909), t231152, SITE(149075)); t231152; });
}
return undefined;
}
// garage 142735
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89932 = c[0]; Value id_89933 = c[1]; 
Value g_89934 = Value(array());
if ((looseEqual(id_89933, null) || !truthy(({ const Value t232045[] = {s2_89932, id_89933}; call(G.own7_4244, undefined, t232045, uint32_t(2)); })))) {
{
for (Walk t232046(get(s2_89932, NM(1363), SITE(150020))); t232046.next();) { Value c3_89942 = t232046.now();
(void)({ const Value t232047 = g_89934; ({ const Value t232048[] = {made(SHAPE(2288), {TX(2311), get(c3_89942, NM(78), SITE(150021)), c3_89942, ({ const Value t232049[] = {get(c3_89942, NM(78), SITE(150022))}; call(G.ours2_4170, undefined, t232049, uint32_t(1)); }), ({ const Value t232050[] = {c3_89942}; call(G.coatOf_4230, undefined, t232050, uint32_t(1)); }), (({ Value t232055 = get(c3_89942, NM(892), SITE(150033)); less(t232055, ({ const Value t232054[] = {s2_89932}; call(G.stamp2_4243, undefined, t232054, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t232052 = ({ const Value t232051 = get(c3_89942, NM(2042), SITE(150023)); !truthy(t232051) ? t232051 : Value(!truthy(get(c3_89942, NM(1423), SITE(150024)))); }); !truthy(t232052) ? t232052 : Value(!truthy(get(c3_89942, NM(1463), SITE(150025)))); })) ? TX(14360) : TX(3351)) : (truthy(get(c3_89942, NM(1804), SITE(150032))) ? TX(3352) : (truthy(get(c3_89942, NM(1818), SITE(150031))) ? ((less(get(c3_89942, NM(1780), SITE(150026)), Value(0.0), 1) && less(get(c3_89942, NM(1800), SITE(150027)), Value(0.0), 1)) ? TX(14361) : TX(14362)) : glue({get(({ Value t232053 = G.CARS3_4161; element(t232053, get(c3_89942, NM(78), SITE(150028))); }), NM(368), SITE(150029)), TX(2585), get(c3_89942, NM(1423), SITE(150030)), TX(14363)})))), listed({({ const Value t232056[] = {TX(14364), (equal(({ Value t232058; t232058 = ({ const Value t232059 = get(c3_89942, NM(1804), SITE(150036)); if (t232059.none()) goto L232057; get(t232059, NM(140), SITE(150037)); }); L232057: t232058; }), TX(2565)) ? listed({TX(1091), Value(toStr(get(c3_89942, NM(1), SITE(150034))))}) : listed({TX(178), get(c3_89942, NM(1), SITE(150035))}))}; call(G.go_4360, undefined, t232056, uint32_t(2)); })})})}; invoke(t232047, NM(5), SITE(150038), t232048, uint32_t(1)); }); });
}
(void)({ const Value t232060 = g_89934; ({ const Value t232061[] = {made(SHAPE(2289), {Value(1.0), TX(14365), ({ const Value t232070 = ({ const Value t232068 = ({ const Value t232066 = ({ const Value t232064 = ({ const Value t232062 = global(NM(2), SITE(150039)); ({ const Value t232063[] = {G.GEAR_4245}; invoke(t232062, NM(415), SITE(150040), t232063, uint32_t(1)); }); }); ({ const Value t232065[] = {Value(function(w16293, "", 1, {s2_89932}, 2))}; invoke(t232064, NM(4), SITE(150041), t232065, uint32_t(1)); }); }); ({ const Value t232067[] = {Value(function(w16294, "", 1, {}, 2))}; invoke(t232066, NM(41), SITE(150042), t232067, uint32_t(1)); }); }); ({ const Value t232069[] = {TX(2680)}; invoke(t232068, NM(42), SITE(150043), t232069, uint32_t(1)); }); }); truthy(t232070) ? t232070 : TX(14366); }), ({ const Value t232075 = ({ const Value t232073 = ({ const Value t232071 = global(NM(2), SITE(150044)); ({ const Value t232072[] = {G.GEAR_4245}; invoke(t232071, NM(415), SITE(150045), t232072, uint32_t(1)); }); }); ({ const Value t232074[] = {Value(function(w16295, "", 1, {s2_89932}, 2))}; invoke(t232073, NM(4), SITE(150046), t232074, uint32_t(1)); }); }); ({ const Value t232076[] = {Value(function(w16296, "", 1, {}, 2))}; invoke(t232075, NM(41), SITE(150047), t232076, uint32_t(1)); }); })})}; invoke(t232060, NM(5), SITE(150048), t232061, uint32_t(1)); }); });
(void)({ const Value t232077 = g_89934; ({ Arr* t232078 = array(1); spread(t232078, ({ const Value t232079 = G.W5_4366; ({ const Value t232080[] = {s2_89932}; invoke(t232079, NM(836), SITE(150049), t232080, uint32_t(1)); }); })); const Value t232078r = invoke(t232077, NM(5), SITE(150050), t232078->a, uint32_t(t232078->n)); keep(t232078); t232078r; }); });
if (!truthy(lengthOf(get(s2_89932, NM(1363), SITE(150051)), SITE(150052)))) {
(void)({ const Value t232081 = g_89934; ({ const Value t232082[] = {made(SHAPE(636), {TX(14367), TX(14368), listed({({ const Value t232083[] = {TX(1791), listed({TX(3347)})}; call(G.go_4360, undefined, t232083, uint32_t(2)); })})})}; invoke(t232081, NM(942), SITE(150053), t232082, uint32_t(1)); }); });
}
return made(SHAPE(2290), {TX(178), TX(14369), g_89934, G.SCREENS_4362});
}
}
if (truthy(get(({ const Value t232084[] = {s2_89932, id_89933}; call(G.own7_4244, undefined, t232084, uint32_t(2)); }), NM(1818), SITE(150054)))) {
return ({ const Value t232085 = G.W5_4366; ({ const Value t232086[] = {s2_89932, ({ const Value t232087[] = {s2_89932, id_89933}; call(G.own7_4244, undefined, t232087, uint32_t(2)); })}; invoke(t232085, NM(1794), SITE(150055), t232086, uint32_t(2)); }); });
}
if (equal(({ Value t232089; t232089 = ({ const Value t232091 = get(({ const Value t232090[] = {s2_89932, id_89933}; call(G.own7_4244, undefined, t232090, uint32_t(2)); }), NM(1804), SITE(150056)); if (t232091.none()) goto L232088; get(t232091, NM(140), SITE(150057)); }); L232088: t232089; }), TX(2565))) {
return ({ const Value t232092 = G.W5_4366; ({ const Value t232093[] = {s2_89932, Value(toStr(id_89933))}; invoke(t232092, NM(1793), SITE(150058), t232093, uint32_t(2)); }); });
}
Value c2_89935 = ({ const Value t232094[] = {s2_89932, id_89933}; call(G.own7_4244, undefined, t232094, uint32_t(2)); }); Value k_89936 = ({ Value t232095 = G.CARS3_4161; element(t232095, get(c2_89935, NM(78), SITE(150059))); }); Value heard_89937 = ({ const Value t232096 = get(c2_89935, NM(1801), SITE(150060)); ({ const Value t232097[] = {Value(function(w16297, "", 1, {}, 2))}; invoke(t232096, NM(4), SITE(150061), t232097, uint32_t(1)); }); }); bool away3_89938 = ({ Value t232099 = get(c2_89935, NM(892), SITE(150062)); less(t232099, ({ const Value t232098[] = {s2_89932}; call(G.stamp2_4243, undefined, t232098, uint32_t(1)); }), 1); }); Value jobs_89939 = ({ const Value t232105 = ({ Arr* t232100 = array(8); spread(t232100, ({ const Value t232103 = ({ const Value t232101 = heard_89937; ({ const Value t232102[] = {Value(function(w16298, "", 1, {}, 2))}; invoke(t232101, NM(4), SITE(150063), t232102, uint32_t(1)); }); }); ({ const Value t232104[] = {Value(function(w16299, "", 1, {}, 2))}; invoke(t232103, NM(41), SITE(150064), t232104, uint32_t(1)); }); })); t232100->push(TX(2967)); t232100->push(TX(2958)); t232100->push(TX(2957)); t232100->push(TX(235)); t232100->push(TX(2551)); spread(t232100, (truthy(get(k_89936, NM(1807), SITE(150065))) ? listed({TX(2549)}) : Value(array()))); spread(t232100, (less(get(c2_89935, NM(31), SITE(150066)), Value(80.0), 0) ? listed({TX(1430)}) : Value(array()))); Value{t232100}; }); ({ const Value t232106[] = {Value(function(w16300, "", 1, {c2_89935, k_89936}, 2))}; invoke(t232105, NM(4), SITE(150067), t232106, uint32_t(1)); }); });
(void)({ const Value t232107 = g_89934; ({ const Value t232108[] = {made(SHAPE(636), {TX(14317), (truthy(lengthOf(heard_89937, SITE(150071))) ? ({ const Value t232111 = ({ const Value t232109 = heard_89937; ({ const Value t232110[] = {Value(function(w16301, "", 1, {s2_89932, c2_89935}, 2))}; invoke(t232109, NM(41), SITE(150068), t232110, uint32_t(1)); }); }); ({ const Value t232112[] = {TX(183)}; invoke(t232111, NM(42), SITE(150069), t232112, uint32_t(1)); }); }) : (truthy(get(c2_89935, NM(1813), SITE(150070))) ? TX(14370) : TX(14371))), listed({({ const Value t232113[] = {TX(14372), listed({TX(1278), get(c2_89935, NM(1), SITE(150072))}), made(SHAPE(642), {Value(1.0), (less(({ const Value t232114 = get(c2_89935, NM(1863), SITE(150073)); truthy(t232114) ? t232114 : Value(0.0); }), Value(70.0), 3) ? TX(14373) : TX(14374)), (truthy(({ const bool t232115 = away3_89938; t232115 ? Value(t232115) : get(c2_89935, NM(1804), SITE(150074)); })) ? TX(2634) : TX(26))})}; call(G.ch_4359, undefined, t232113, uint32_t(3)); }), ({ const Value t232116[] = {TX(14375), listed({TX(2249), get(c2_89935, NM(1), SITE(150075)), TX(2708)}), made(SHAPE(641), {Value(50.0), TX(14376), (truthy(({ const bool t232117 = away3_89938; t232117 ? Value(t232117) : get(c2_89935, NM(1804), SITE(150076)); })) ? TX(2634) : TX(26))})}; call(G.ch_4359, undefined, t232116, uint32_t(3)); }), ({ const Value t232118[] = {TX(14377), listed({TX(2249), get(c2_89935, NM(1), SITE(150077)), TX(2710)}), made(SHAPE(641), {Value(140.0), TX(14378), (truthy(({ const bool t232119 = away3_89938; t232119 ? Value(t232119) : get(c2_89935, NM(1804), SITE(150078)); })) ? TX(2634) : TX(26))})}; call(G.ch_4359, undefined, t232118, uint32_t(3)); }), ({ const Value t232120[] = {TX(2728), listed({TX(2556), get(c2_89935, NM(1), SITE(150079))}), made(SHAPE(644), {Value(200.0), Value(1.0), TX(14379), (truthy(({ const Value t232121[] = {s2_89932, c2_89935}; call(G.ready5_4241, undefined, t232121, uint32_t(2)); })) ? TX(26) : TX(2865))})}; call(G.ch_4359, undefined, t232120, uint32_t(3)); })})})}; invoke(t232107, NM(5), SITE(150080), t232108, uint32_t(1)); }); });
if (truthy(({ const Value t232124 = ({ const Value t232122[] = {s2_89932, c2_89935}; call(G.ready5_4241, undefined, t232122, uint32_t(2)); }); !truthy(t232124) ? t232124 : ({ const Value t232123[] = {get(c2_89935, NM(78), SITE(150081))}; call(G.roadable_4227, undefined, t232123, uint32_t(1)); }); }))) {
(void)({ const Value t232125 = g_89934; ({ const Value t232126[] = {made(SHAPE(633), {TX(26), listed({made(SHAPE(2291), {TX(2726), listed({TX(2610), get(c2_89935, NM(1), SITE(150082))}), (less(get(c2_89935, NM(1463), SITE(150083)), Value(800.0), 0) ? TX(14380) : TX(14381))})})})}; invoke(t232125, NM(5), SITE(150084), t232126, uint32_t(1)); }); });
}
if (truthy(get(c2_89935, NM(1804), SITE(150085)))) {
(void)({ const Value t232127 = g_89934; ({ const Value t232128[] = {made(SHAPE(636), {TX(2697), glue({({ const Value t232134 = ({ Value t232130; t232130 = ({ const Value t232132 = ({ Value t232131 = G.JOBS_4301; element(t232131, get(get(c2_89935, NM(1804), SITE(150086)), NM(140), SITE(150087))); }); if (t232132.none()) goto L232129; get(t232132, NM(18), SITE(150088)); }); L232129: t232130; }); truthy(t232134) ? t232134 : get(({ Value t232133 = G.FAULTS_4177; element(t232133, get(get(c2_89935, NM(1804), SITE(150089)), NM(140), SITE(150090))); }), NM(18), SITE(150091)); }), TX(2585), get(get(c2_89935, NM(1804), SITE(150092)), NM(37), SITE(150093)), TX(2775), (less(get(get(c2_89935, NM(1804), SITE(150094)), NM(37), SITE(150095)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2687)}), listed({({ const Value t232135[] = {TX(2688), listed({TX(2689), get(c2_89935, NM(1), SITE(150096))}), made(SHAPE(2292), {Value(1.0)})}; call(G.ch_4359, undefined, t232135, uint32_t(3)); })})})}; invoke(t232127, NM(5), SITE(150097), t232128, uint32_t(1)); }); });
}
(void)({ const Value t232136 = g_89934; ({ Arr* t232137 = array(1); spread(t232137, ({ const Value t232138 = G.W5_4366; ({ const Value t232139[] = {s2_89932, c2_89935}; invoke(t232138, NM(826), SITE(150098), t232139, uint32_t(2)); }); })); const Value t232137r = invoke(t232136, NM(5), SITE(150099), t232137->a, uint32_t(t232137->n)); keep(t232137); t232137r; }); });
for (Walk t232140(jobs_89939); t232140.next();) { Value j_89952 = t232140.now();
{
Value w_89953 = ({ const Value t232145 = ({ const Value t232143 = ({ const Value t232141 = global(NM(2), SITE(150100)); ({ const Value t232142[] = {G.HANDS_4185}; invoke(t232141, NM(415), SITE(150101), t232142, uint32_t(1)); }); }); ({ const Value t232144[] = {Value(function(w16302, "", 1, {s2_89932, c2_89935, j_89952}, 2))}; invoke(t232143, NM(41), SITE(150102), t232144, uint32_t(1)); }); }); ({ const Value t232146[] = {Value(function(w16303, "", 1, {}, 2))}; invoke(t232145, NM(4), SITE(150103), t232146, uint32_t(1)); }); });
(void)({ const Value t232147 = g_89934; ({ const Value t232148[] = {made(SHAPE(2293), {Value(1.0), glue({TX(14382), ({ const Value t232149[] = {({ const Value t232150 = global(NM(39), SITE(150104)); ({ Arr* t232151 = array(1); spread(t232151, ({ const Value t232152 = w_89953; ({ const Value t232153[] = {Value(function(w16304, "", 1, {}, 2))}; invoke(t232152, NM(41), SITE(150105), t232153, uint32_t(1)); }); })); const Value t232151r = invoke(t232150, NM(251), SITE(150106), t232151->a, uint32_t(t232151->n)); keep(t232151); t232151r; }); })}; call(G.money_4150, undefined, t232149, uint32_t(1)); })}), ({ const Value t232157 = ({ Value t232155; t232155 = ({ const Value t232156 = element(G.JOBS_4301, j_89952); if (t232156.none()) goto L232154; get(t232156, NM(18), SITE(150107)); }); L232154: t232155; }); truthy(t232157) ? t232157 : get(element(G.FAULTS_4177, j_89952), NM(18), SITE(150108)); }), glue({({ const Value t232161 = ({ Value t232159; t232159 = ({ const Value t232160 = element(G.JOBS_4301, j_89952); if (t232160.none()) goto L232158; get(t232160, NM(3631), SITE(150109)); }); L232158: t232159; }); truthy(t232161) ? t232161 : get(element(G.FAULTS_4177, j_89952), NM(99), SITE(150110)); }), (({ Value t232166 = ({ const Value t232162 = global(NM(39), SITE(150111)); ({ Arr* t232163 = array(1); spread(t232163, ({ const Value t232164 = w_89953; ({ const Value t232165[] = {Value(function(w16305, "", 1, {}, 2))}; invoke(t232164, NM(41), SITE(150112), t232165, uint32_t(1)); }); })); const Value t232163r = invoke(t232162, NM(251), SITE(150113), t232163->a, uint32_t(t232163->n)); keep(t232163); t232163r; }); }); less(t232166, Value(f4395(c2_89935)), 1); }) ? glue({TX(14383)}) : TX(26))}), ({ const Value t232167 = w_89953; ({ const Value t232168[] = {Value(function(w16306, "", 1, {c2_89935, j_89952}, 2))}; invoke(t232167, NM(41), SITE(150114), t232168, uint32_t(1)); }); })})}; invoke(t232147, NM(5), SITE(150115), t232148, uint32_t(1)); }); });
}
}
(void)({ const Value t232169 = g_89934; ({ const Value t232170[] = {made(SHAPE(2293), {Value(1.0), glue({Value(Jround(num(get(get(c2_89935, NM(1824), SITE(150116)), NM(37), SITE(150117))))), TX(14384)}), TX(14238), glue({get(({ Value t232171 = G.TYRES2_4175; element(t232171, get(get(c2_89935, NM(1824), SITE(150118)), NM(9), SITE(150119))); }), NM(18), SITE(150120)), TX(2624)}), ({ Arr* t232172 = array(2); spread(t232172, ({ const Value t232173 = get(c2_89935, NM(836), SITE(150121)); ({ const Value t232174[] = {Value(function(w16307, "", 2, {c2_89935}, 2))}; invoke(t232173, NM(41), SITE(150122), t232174, uint32_t(1)); }); })); spread(t232172, ({ const Value t232176 = ({ const Value t232175[] = {get(c2_89935, NM(78), SITE(150123))}; call(G.kindsFor_4176, undefined, t232175, uint32_t(1)); }); ({ const Value t232177[] = {Value(function(w16308, "", 1, {c2_89935}, 2))}; invoke(t232176, NM(41), SITE(150124), t232177, uint32_t(1)); }); })); Value{t232172}; })})}; invoke(t232169, NM(5), SITE(150125), t232170, uint32_t(1)); }); });
{
Value l_89963 = ({ const Value t232178[] = {get(c2_89935, NM(78), SITE(150126))}; call(G.hornsFor_4258, undefined, t232178, uint32_t(1)); }); Value now3_89964 = ({ const Value t232179[] = {({ const Value t232180[] = {c2_89935}; call(G.hornOf_4257, undefined, t232180, uint32_t(1)); })}; call(G.hornAt_4256, undefined, t232179, uint32_t(1)); }); Value off3_89965 = (truthy(({ const bool t232181 = away3_89938; t232181 ? Value(t232181) : get(c2_89935, NM(1804), SITE(150127)); })) ? TX(2634) : TX(26));
if (truthy(lengthOf(l_89963, SITE(150128)))) {
(void)({ const Value t232182 = g_89934; ({ const Value t232183[] = {made(SHAPE(2293), {Value(1.0), (truthy(now3_89964) ? get(now3_89964, NM(18), SITE(150129)) : get(({ const Value t232184[] = {get(c2_89935, NM(78), SITE(150130))}; call(G.builtHorn_4259, undefined, t232184, uint32_t(1)); }), NM(18), SITE(150131))), TX(14385), (truthy(now3_89964) ? get(now3_89964, NM(451), SITE(150132)) : get(({ const Value t232185[] = {get(c2_89935, NM(78), SITE(150133))}; call(G.builtHorn_4259, undefined, t232185, uint32_t(1)); }), NM(60), SITE(150134))), ({ Arr* t232186 = array(2); spread(t232186, (truthy(now3_89964) ? listed({({ const Value t232187[] = {glue({TX(14386), ({ const Value t232188[] = {get(now3_89964, NM(18), SITE(150135))}; call(G.low6_4215, undefined, t232188, uint32_t(1)); })}), listed({TX(14387), get(c2_89935, NM(1), SITE(150136))}), made(SHAPE(2294), {get(now3_89964, NM(86), SITE(150137)), TX(14388), off3_89965})}; call(G.ch_4359, undefined, t232187, uint32_t(3)); })}) : Value(array()))); spread(t232186, ({ const Value t232193 = ({ const Value t232191 = ({ const Value t232189 = l_89963; ({ const Value t232190[] = {Value(function(w16309, "", 1, {now3_89964}, 2))}; invoke(t232189, NM(4), SITE(150138), t232190, uint32_t(1)); }); }); ({ const Value t232192[] = {Value(function(w16310, "", 2, {s2_89932}, 2))}; invoke(t232191, NM(21), SITE(150139), t232192, uint32_t(1)); }); }); ({ const Value t232194[] = {Value(function(w16311, "", 1, {s2_89932, c2_89935, off3_89965}, 2))}; invoke(t232193, NM(41), SITE(150140), t232194, uint32_t(1)); }); })); Value{t232186}; })})}; invoke(t232182, NM(5), SITE(150141), t232183, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_89935, NM(1842), SITE(150142)))) {
(void)({ const Value t232195 = g_89934; ({ const Value t232196[] = {made(SHAPE(633), {TX(26), listed({made(SHAPE(634), {TX(14389), listed({TX(3897), get(c2_89935, NM(1), SITE(150143))}), glue({TX(14390), get(({ const Value t232197[] = {get(c2_89935, NM(78), SITE(150144)), ({ const Value t232198[] = {c2_89935}; call(G.coatOf_4230, undefined, t232198, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t232197, uint32_t(2)); }), NM(86), SITE(150145)), TX(14391), ({ const Value t232199[] = {({ const Value t232200[] = {get(c2_89935, NM(78), SITE(150146)), TX(1325)}; call(G.sprayPrice_4231, undefined, t232200, uint32_t(2)); })}; call(G.money_4150, undefined, t232199, uint32_t(1)); }), TX(2624)}), (truthy(({ const bool t232201 = away3_89938; t232201 ? Value(t232201) : get(c2_89935, NM(1804), SITE(150147)); })) ? TX(2634) : TX(26))})})})}; invoke(t232195, NM(5), SITE(150148), t232196, uint32_t(1)); }); });
}
(void)({ const Value t232202 = g_89934; ({ const Value t232203[] = {made(SHAPE(2289), {Value(1.0), TX(14392), (equal(get(c2_89935, NM(1811), SITE(150150)), Value(1.0)) ? TX(14393) : glue({TX(14394), (less(get(c2_89935, NM(1811), SITE(150149)), Value(1.0), 0) ? TX(13974) : TX(13975)), TX(2624)})), ({ Arr* t232204 = array(3); spread(t232204, (!equal(get(k_89936, NM(9), SITE(150153)), TX(1142)) ? ({ const Value t232207 = ({ const Value t232205 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t232206[] = {Value(function(w16312, "", 1, {c2_89935}, 2))}; invoke(t232205, NM(4), SITE(150151), t232206, uint32_t(1)); }); }); ({ const Value t232208[] = {Value(function(w16313, "", 1, {c2_89935, k_89936, Value(away3_89938)}, 2))}; invoke(t232207, NM(447), SITE(150152), t232208, uint32_t(1)); }); }) : Value(array()))); spread(t232204, ({ const Value t232213 = ({ const Value t232211 = ({ const Value t232209 = global(NM(2), SITE(150154)); ({ const Value t232210[] = {G.PARTS2_4312}; invoke(t232209, NM(415), SITE(150155), t232210, uint32_t(1)); }); }); ({ const Value t232212[] = {Value(function(w16315, "", 1, {c2_89935}, 2))}; invoke(t232211, NM(4), SITE(150156), t232212, uint32_t(1)); }); }); ({ const Value t232214[] = {Value(function(w16316, "", 1, {c2_89935}, 2))}; invoke(t232213, NM(41), SITE(150157), t232214, uint32_t(1)); }); })); spread(t232204, (truthy(get(get(c2_89935, NM(506), SITE(150161)), NM(1918), SITE(150162))) ? listed({({ const Value t232215[] = {TX(14395), listed({TX(795), get(c2_89935, NM(1), SITE(150158))}), made(SHAPE(641), {Value(90.0), glue({Value(Jround(((num(({ const Value t232216 = get(c2_89935, NM(643), SITE(150159)); truthy(t232216) ? t232216 : Value(0.0); })) / 5.0) * 100.0))), TX(14396)}), (less(get(c2_89935, NM(643), SITE(150160)), Value(5.0), 3) ? TX(13995) : TX(26))})}; call(G.ch_4359, undefined, t232215, uint32_t(3)); })}) : Value(array()))); Value{t232204}; })})}; invoke(t232202, NM(5), SITE(150163), t232203, uint32_t(1)); }); });
(void)({ const Value t232217 = g_89934; ({ const Value t232218[] = {made(SHAPE(2289), {Value(1.0), TX(14397), (!truthy(get(c2_89935, NM(557), SITE(150177))) ? TX(14398) : (truthy(({ const Value t232222 = get(get(c2_89935, NM(557), SITE(150170)), NM(2201), SITE(150171)); truthy(t232222) ? t232222 : Value(((!truthy(get(get(c2_89935, NM(557), SITE(150172)), NM(2201), SITE(150173))) && !truthy(get(get(c2_89935, NM(557), SITE(150174)), NM(1220), SITE(150175)))) && ({ Value t232221 = get(c2_89935, NM(1813), SITE(150176)); equal(t232221, ({ const Value t232220[] = {s2_89932}; call(G.stamp2_4243, undefined, t232220, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_89935, NM(557), SITE(150166)), NM(1220), SITE(150167))) ? (equal(get(get(c2_89935, NM(557), SITE(150164)), NM(107), SITE(150165)), TX(13842)) ? TX(14399) : TX(14400)) : TX(14401)) : glue({({ const Value t232219[] = {get(get(c2_89935, NM(557), SITE(150168)), NM(107), SITE(150169))}; call(G.cap2_4214, undefined, t232219, uint32_t(1)); }), TX(14402)}))), (equal(get(k_89936, NM(9), SITE(150179)), TX(1142)) ? Value(array()) : ({ const Value t232223 = listed({TX(13842), TX(13486)}); ({ const Value t232224[] = {Value(function(w16317, "", 1, {s2_89932, c2_89935}, 2))}; invoke(t232223, NM(447), SITE(150178), t232224, uint32_t(1)); }); }))})}; invoke(t232217, NM(5), SITE(150180), t232218, uint32_t(1)); }); });
if (truthy(({ const Value t232225 = get(get(c2_89935, NM(506), SITE(150181)), NM(1918), SITE(150182)); truthy(t232225) ? t232225 : get(get(c2_89935, NM(506), SITE(150183)), NM(1803), SITE(150184)); }))) {
(void)({ const Value t232226 = g_89934; ({ const Value t232227[] = {made(SHAPE(2274), {TX(14254), TX(14403), ({ const Value t232228[] = {c2_89935}; call(G.tuneLimits_4335, undefined, t232228, uint32_t(1)); }), ({ const Value t232229[] = {s2_89932, c2_89935}; call(G.dials_4348, undefined, t232229, uint32_t(2)); })})}; invoke(t232226, NM(5), SITE(150185), t232227, uint32_t(1)); }); });
}
Value et_89940 = ({ const Value t232230[] = {c2_89935}; call(G.expected_4240, undefined, t232230, uint32_t(1)); }); Value miss_89941 = ({ const Value t232231 = listed({TX(2806), TX(2805), TX(2808), TX(2807), TX(2809)}); ({ const Value t232232[] = {Value(function(w16319, "", 1, {c2_89935}, 2))}; invoke(t232231, NM(4), SITE(150186), t232232, uint32_t(1)); }); });
if (truthy(({ const Value t232233 = listed({TX(2311)}); ({ const Value t232234[] = {get(k_89936, NM(9), SITE(150187))}; invoke(t232233, NM(241), SITE(150188), t232234, uint32_t(1)); }); }))) {
(void)({ const Value t232235 = g_89934; ({ const Value t232236[] = {made(SHAPE(2289), {Value(1.0), TX(14404), glue({TX(14405), ({ const Value t232237[] = {et_89940}; call(G.sec4_4152, undefined, t232237, uint32_t(1)); }), TX(2585), ({ const Value t232244 = ({ const Value t232242 = ({ const Value t232240 = ({ const Value t232238 = global(NM(2), SITE(150189)); ({ const Value t232239[] = {get(c2_89935, NM(1915), SITE(150190))}; invoke(t232238, NM(415), SITE(150191), t232239, uint32_t(1)); }); }); ({ const Value t232241[] = {Value(function(w16320, "", 1, {}, 2))}; invoke(t232240, NM(41), SITE(150192), t232241, uint32_t(1)); }); }); ({ const Value t232243[] = {TX(2680)}; invoke(t232242, NM(42), SITE(150193), t232243, uint32_t(1)); }); }); truthy(t232244) ? t232244 : TX(14406); })}), ({ const Value t232245 = miss_89941; ({ const Value t232246[] = {Value(function(w16321, "", 1, {c2_89935}, 2))}; invoke(t232245, NM(41), SITE(150194), t232246, uint32_t(1)); }); })})}; invoke(t232235, NM(5), SITE(150195), t232236, uint32_t(1)); }); });
}
if (truthy(get(c2_89935, NM(1955), SITE(150196)))) {
(void)({ const Value t232247 = g_89934; ({ const Value t232248[] = {made(SHAPE(636), {TX(2732), G.NOTYOURS_4344, Value(array())})}; invoke(t232247, NM(5), SITE(150197), t232248, uint32_t(1)); }); });
} else {
(void)({ const Value t232249 = g_89934; ({ const Value t232250[] = {made(SHAPE(2293), {Value(1.0), ({ const Value t232251[] = {({ const Value t232252[] = {c2_89935, ({ const Value t232253[] = {c2_89935}; call(G.dealer_4267, undefined, t232253, uint32_t(1)); })}; call(G.ofWorth_4269, undefined, t232252, uint32_t(2)); })}; call(G.money_4150, undefined, t232251, uint32_t(1)); }), TX(2732), ({ const Value t232263 = ({ const Value t232261 = listed({(less(({ const Value t232259[] = {c2_89935}; call(G.told2_4266, undefined, t232259, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14407), ({ const Value t232254[] = {Value(({ Value t232258 = ({ const Value t232255[] = {c2_89935, ({ const Value t232256[] = {c2_89935}; call(G.dealer_4267, undefined, t232256, uint32_t(1)); })}; call(G.ofWorth_4269, undefined, t232255, uint32_t(2)); }); (num(t232258) - num(({ const Value t232257[] = {c2_89935, Value(0.76)}; call(G.ofWorth_4269, undefined, t232257, uint32_t(2)); }))); }))}; call(G.money_4150, undefined, t232254, uint32_t(1)); }), TX(2624)}) : TX(26)), (truthy(({ const Value t232260[] = {c2_89935}; call(G.hornOf_4257, undefined, t232260, uint32_t(1)); })) ? TX(14408) : TX(26))}); ({ const Value t232262[] = {global(NM(476), SITE(150198))}; invoke(t232261, NM(4), SITE(150199), t232262, uint32_t(1)); }); }); ({ const Value t232264[] = {TX(183)}; invoke(t232263, NM(42), SITE(150200), t232264, uint32_t(1)); }); }), listed({({ const Value t232265[] = {TX(14409), listed({TX(4305), get(c2_89935, NM(1), SITE(150201))}), made(SHAPE(2257), {({ const Value t232266[] = {c2_89935, ({ const Value t232267[] = {c2_89935}; call(G.dealer_4267, undefined, t232267, uint32_t(1)); })}; call(G.ofWorth_4269, undefined, t232266, uint32_t(2)); }), TX(14410), (truthy(({ const bool t232268 = away3_89938; t232268 ? Value(t232268) : get(c2_89935, NM(1804), SITE(150202)); })) ? TX(13950) : TX(26))})}; call(G.ch_4359, undefined, t232265, uint32_t(3)); }), ({ const Value t232269[] = {TX(14411), listed({TX(14412), get(c2_89935, NM(1), SITE(150203))}), made(SHAPE(641), {Value(40.0), glue({TX(14413), ({ const Value t232273 = ({ const Value t232271 = ({ const Value t232270[] = {c2_89935}; call(G.advert_4268, undefined, t232270, uint32_t(1)); }); ({ const Value t232272[] = {Value(function(w16322, "", 1, {c2_89935}, 2))}; invoke(t232271, NM(41), SITE(150204), t232272, uint32_t(1)); }); }); ({ const Value t232274[] = {TX(3234)}; invoke(t232273, NM(42), SITE(150205), t232274, uint32_t(1)); }); }), TX(14414)}), (truthy(get(c2_89935, NM(1850), SITE(150207))) ? TX(2648) : (truthy(({ const bool t232275 = away3_89938; t232275 ? Value(t232275) : get(c2_89935, NM(1804), SITE(150206)); })) ? TX(13950) : TX(26)))})}; call(G.ch_4359, undefined, t232269, uint32_t(3)); })})})}; invoke(t232249, NM(5), SITE(150208), t232250, uint32_t(1)); }); });
}
return made(SHAPE(2295), {TX(178), (equal(get(c2_89935, NM(9), SITE(150210)), TX(1142)) ? null : made(SHAPE(55), {({ const Value t232276 = get(c2_89935, NM(1863), SITE(150209)); truthy(t232276) ? t232276 : Value(0.0); })})), ({ const Value t232277[] = {get(c2_89935, NM(78), SITE(150211))}; call(G.ours2_4170, undefined, t232277, uint32_t(1)); }), glue({get(k_89936, NM(368), SITE(150212)), (truthy(get(c2_89935, NM(1822), SITE(150214))) ? glue({TX(2680), ({ const Value t232278[] = {get(c2_89935, NM(1822), SITE(150213))}; call(G.kms_4357, undefined, t232278, uint32_t(1)); })}) : TX(26)), TX(2585), (truthy(get(c2_89935, NM(1423), SITE(150217))) ? glue({get(c2_89935, NM(1423), SITE(150215)), TX(3192), (less(get(c2_89935, NM(1423), SITE(150216)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14415)}) : TX(14416)), (truthy(({ const Value t232282 = ({ const Value t232281[] = {get(c2_89935, NM(78), SITE(150219))}; call(G.roadable_4227, undefined, t232281, uint32_t(1)); }); !truthy(t232282) ? t232282 : Value(!truthy(get(c2_89935, NM(1842), SITE(150220)))); })) ? glue({TX(183), get(({ Value t232280 = G.FEEL_4260; element(t232280, ({ const Value t232279[] = {c2_89935}; call(G.feelAt_4261, undefined, t232279, uint32_t(1)); })); }), NM(18), SITE(150218)), TX(2624)}) : TX(26)), TX(183), (less(get(c2_89935, NM(1463), SITE(150222)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_89935, NM(1463), SITE(150221)))))), TX(2870)}) : TX(26))}), get(c2_89935, NM(78), SITE(150223)), ({ const Value t232283[] = {c2_89935}; call(G.coatOf_4230, undefined, t232283, uint32_t(1)); }), f4511(s2_89932, c2_89935), (truthy(({ const Value t232284[] = {s2_89932, c2_89935}; call(G.ready5_4241, undefined, t232284, uint32_t(2)); })) ? get(c2_89935, NM(1), SITE(150224)) : null), TX(14417), ({ Arr* t232285 = array(6); t232285->push(listed({TX(2719), (truthy(get(c2_89935, NM(1866), SITE(150227))) ? TX(189) : (truthy(get(c2_89935, NM(376), SITE(150226))) ? TX(14418) : ({ const Value t232286[] = {get(c2_89935, NM(1780), SITE(150225))}; call(G.cond_4358, undefined, t232286, uint32_t(1)); })))})); t232285->push(listed({TX(2722), ({ const Value t232287[] = {get(c2_89935, NM(1800), SITE(150228))}; call(G.cond_4358, undefined, t232287, uint32_t(1)); })})); t232285->push(listed({TX(4454), ({ const Value t232288[] = {get(c2_89935, NM(1808), SITE(150229))}; call(G.cond_4358, undefined, t232288, uint32_t(1)); })})); spread(t232285, (truthy(get(k_89936, NM(1807), SITE(150231))) ? listed({listed({TX(14419), ({ const Value t232289[] = {get(c2_89935, NM(1810), SITE(150230))}; call(G.cond_4358, undefined, t232289, uint32_t(1)); })})}) : Value(array()))); t232285->push(listed({TX(14420), (truthy(({ Value t232292 = get(get(s2_89932, NM(1802), SITE(150235)), NM(1908), SITE(150236)); element(t232292, get(c2_89935, NM(78), SITE(150237))); })) ? ({ const Value t232290[] = {({ Value t232291 = get(get(s2_89932, NM(1802), SITE(150232)), NM(1908), SITE(150233)); element(t232291, get(c2_89935, NM(78), SITE(150234))); }), Value(3.0)}; call(G.sec4_4152, undefined, t232290, uint32_t(2)); }) : TX(13365))})); t232285->push(listed({TX(3364), ({ const Value t232293[] = {get(s2_89932, NM(852), SITE(150238))}; call(G.money_4150, undefined, t232293, uint32_t(1)); })})); Value{t232285}; }), g_89934, listed({TX(2716)})});
}
// function 142870
Value w16374(const Call& c) { (void)c;   const Value v_90074 = c.fn->held_()[0];  Value l2_90076 = c[0]; 
return Value(equal(get(l2_90076, NM(1), SITE(150707)), v_90074));
}
// strokes 144296
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90497 = c[0]; Value b_90498 = c[1]; 
Value l_90499 = Value(array());
{ double q2_90500 = (M_PI / 18.0);
for (; ({ double t233797 = q2_90500; (t233797 < (num(b_90498) - 0.25)); }); (void)(q2_90500 = ({ double t233795 = q2_90500; (t233795 + G.TICK2_4416); }))) {
if (less(Value(q2_90500), a2_90497, 3)) {
(void)({ const Value t233798 = l_90499; ({ const Value t233799[] = {Value(q2_90500)}; invoke(t233798, NM(5), SITE(151996), t233799, uint32_t(1)); }); });
}
} }
return l_90499;
}
// rng3 144534
Value w16598(const Call& c) { (void)c;     Box* s2_90572 = box(c[0]); 
return Value(function(w16599, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90572), 0)}, 2));
}
// things16 145265
Value w16680(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90830 = c[0]; 
Value V3_90831 = get(shop2_90830, NM(2067), SITE(152553)); Value P14_90832 = get(shop2_90830, NM(418), SITE(152554)); Value s2_90833 = ({ const Value t234595 = get(shop2_90830, NM(150), SITE(152555)); truthy(t234595) ? t234595 : Value(object()); }); Value l_90834 = listed({made(SHAPE(2342), {TX(14757), ({ const Value t234596 = V3_90831; ({ const Value t234597[] = {Value((num(get(P14_90832, NM(2062), SITE(152556))) - 0.36))}; invoke(t234596, NM(76), SITE(152557), t234597, uint32_t(1)); }); }), ({ Value t234598 = get(V3_90831, NM(33), SITE(152558)); add(t234598, Value((0.14 * num(get(V3_90831, NM(107), SITE(152559)))))); }), Value((0.74 * num(get(V3_90831, NM(107), SITE(152560))))), Value((0.4 * num(get(V3_90831, NM(107), SITE(152561)))))}), made(SHAPE(2342), {TX(778), ({ const Value t234599 = V3_90831; ({ const Value t234600[] = {Value((num(get(P14_90832, NM(2016), SITE(152562))) - 0.8))}; invoke(t234599, NM(76), SITE(152563), t234600, uint32_t(1)); }); }), Value(({ Value t234602 = get(V3_90831, NM(799), SITE(152564)); (num(t234602) - ({ double t234601 = (G.HIGH5_4448 - 0.3); (t234601 * num(get(V3_90831, NM(107), SITE(152565)))); })); })), Value((1.6 * num(get(V3_90831, NM(107), SITE(152566))))), Value((0.4 * num(get(V3_90831, NM(107), SITE(152567)))))})});
(void)({ const Value t234603 = get(P14_90832, NM(218), SITE(152568)); ({ const Value t234604[] = {Value(function(w16681, "", 2, {l_90834, V3_90831}, 2))}; invoke(t234603, NM(12), SITE(152569), t234604, uint32_t(1)); }); });
if (truthy(({ const bool t234605 = equal(get(s2_90833, NM(2071), SITE(152570)), TX(1090)); !t234605 ? Value(t234605) : get(s2_90833, NM(1703), SITE(152571)); }))) {
(void)({ const Value t234606 = l_90834; ({ const Value t234607[] = {made(SHAPE(2342), {TX(891), ({ const Value t234608 = V3_90831; ({ const Value t234609[] = {Value((num(element(get(s2_90833, NM(1703), SITE(152572)), 0.0)) - 0.28))}; invoke(t234608, NM(76), SITE(152573), t234609, uint32_t(1)); }); }), Value(({ Value t234612 = get(V3_90831, NM(33), SITE(152574)); (num(t234612) - ({ Value t234611 = add(({ Value t234610 = element(get(s2_90833, NM(1703), SITE(152575)), 1.0); add(t234610, Value(G.DECK3_4452)); }), Value(0.3)); (num(t234611) * num(get(V3_90831, NM(107), SITE(152576)))); })); })), Value((0.56 * num(get(V3_90831, NM(107), SITE(152577))))), Value((0.34 * num(get(V3_90831, NM(107), SITE(152578)))))})}; invoke(t234606, NM(5), SITE(152579), t234607, uint32_t(1)); }); });
}
return l_90834;
}
// function 145510
Value w16726(const Call& c) { (void)c;     Value p2_90939 = c[0]; 
(void)({ const Value t234871 = p2_90939; ({ const Value t234872[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3714)}; invoke(t234871, NM(97), SITE(152754), t234872, uint32_t(5)); }); });
(void)({ const Value t234873 = p2_90939; ({ const Value t234874[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3715), Value(0.0)}; invoke(t234873, NM(571), SITE(152755), t234874, uint32_t(3)); }); });
return undefined;
}
// extras 145613
Value w16782(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4525;
}
// machine 146195
Value w16842(const Call& c) { (void)c;     Value p_91108 = c[0]; Value t_91109 = c[1]; Value t235318 = c[2]; if (t235318.undef()) t235318 = Value(object()); Value s2_91110 = t235318; 
double j_91111 = (truthy(get(s2_91110, NM(1554), SITE(153140))) ? (std::sin((num(t_91109) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t235319 = p_91108; ({ const Value t235320[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t235319, NM(281), SITE(153141), t235320, uint32_t(3)); }); });
(void)({ const Value t235321 = p_91108; ({ const Value t235322[] = {add(({ const Value t235323 = get(s2_91110, NM(3679), SITE(153142)); truthy(t235323) ? t235323 : Value(0.0); }), Value(j_91111)), Value(0.0), Value(function(w16843, "", 1, {t_91109, s2_91110}, 2))}; invoke(t235321, NM(404), SITE(153143), t235322, uint32_t(3)); }); });
return undefined;
}
// function 146787
Value w16896(const Call& c) { (void)c;   const double u_91249 = num(c.fn->held_()[0]);  Value p2_91253 = c[0]; 
(void)({ const Value t235803 = p2_91253; ({ const Value t235804[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(3987)}; invoke(t235803, NM(571), SITE(153439), t235804, uint32_t(2)); }); });
(void)({ const Value t235805 = p2_91253; ({ const Value t235806[] = {TX(14904), Value(0.0), Value(0.03), Value(0.03), TX(3781)}; invoke(t235805, NM(93), SITE(153440), t235806, uint32_t(5)); }); });
if ((u_91249 < 0.15)) {
(void)({ const Value t235807 = p2_91253; ({ const Value t235808[] = {Value(0.0), Value(0.1), Value((0.02 + (u_91249 * 0.2))), Value(0.0), Value(M_PI), TX(14905), Value(0.005)}; invoke(t235807, NM(146), SITE(153441), t235808, uint32_t(7)); }); });
}
return undefined;
}
// function 147418
Value w17008(const Call& c) { (void)c;     Value p2_91520 = c[0]; 
return ({ const Value t236648 = p2_91520; ({ const Value t236649[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4170), Value(0.0)}; invoke(t236648, NM(571), SITE(154006), t236649, uint32_t(3)); }); });
}
// at 149269
Value w17181(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91999 = c.fn->held_()[0]; const double x_91998 = num(c.fn->held_()[1]); const Value P14_91997 = c.fn->held_()[2];  Value t_92001 = c[0]; 
return made(SHAPE(2356), {({ const Value t237603 = w_91999; ({ const Value t237604[] = {t_92001}; invoke(t237603, NM(6), SITE(154637), t237604, uint32_t(1)); }); }), made(SHAPE(2397), {({ const Value t237605[] = {Value((-0.07)), Value(0.1), ({ const Value t237606[] = {t_92001, Value((((x_91998 - num(get(P14_91997, NM(420), SITE(154638)))) / 1.15) + 1.6)), Value((((x_91998 - num(get(P14_91997, NM(420), SITE(154639)))) / 1.15) + 2.8))}; call(G.S23_4667, undefined, t237606, uint32_t(3)); })}; call(G.mix28_4664, undefined, t237605, uint32_t(3)); })})});
}
// function 149513
Value w17266(const Call& c) { (void)c;      
return Value(1.0);
}
// clock3 149814
Value w17296(const Call& c) { (void)c;      
return Value((num(({ const Value t238437 = global(NM(997), SITE(155331)); invoke(t238437, NM(907), SITE(155332), nullptr, uint32_t(0)); })) / 1000.0));
}
// planks2 151811
Value w17620(const Call& c) { (void)c;     Value p_93159 = c[0]; Value a2_93160 = c[1]; Value b_93161 = c[2]; Value w_93162 = c[3]; Value h4_93163 = c[4]; Value step3_93164 = c[5]; Value col_93165 = c[6]; Value R3_93166 = c[7]; Value t241131 = c[8]; if (t241131.undef()) t241131 = Value(0.22); Value dark4_93167 = t241131; 
(void)({ const Value t241132 = p_93159; ({ const Value t241133[] = {a2_93160, b_93161, w_93162, h4_93163, col_93165, Value(0.0)}; invoke(t241132, NM(97), SITE(157877), t241133, uint32_t(6)); }); });
{ Value q2_93168 = a2_93160;
for (; ({ Value t241135 = q2_93168; less(t241135, Value((num(add(a2_93160, w_93162)) - 0.01)), 0); }); (void)(q2_93168 = add(q2_93168, step3_93164))) {
{
double e_93169 = Jmin(num(step3_93164), ({ Value t241136 = add(a2_93160, w_93162); (num(t241136) - num(q2_93168)); }));
(void)({ const Value t241137 = p_93159; ({ const Value t241138[] = {q2_93168, b_93161, Value(e_93169), h4_93163, glue({TX(15241), ({ const Value t241139 = Value((num(call(R3_93166, undefined, nullptr, uint32_t(0))) * num(dark4_93167))); ({ const Value t241140[] = {Value(3.0)}; invoke(t241139, NM(145), SITE(157878), t241140, uint32_t(1)); }); }), TX(74)}), Value(0.0)}; invoke(t241137, NM(97), SITE(157879), t241138, uint32_t(6)); }); });
(void)({ const Value t241141 = p_93159; ({ const Value t241142[] = {listed({listed({q2_93168, b_93161}), listed({q2_93168, add(b_93161, h4_93163)})}), TX(15242), Value(0.014)}; invoke(t241141, NM(156), SITE(157880), t241142, uint32_t(3)); }); });
if (less(call(R3_93166, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t241143 = p_93159; ({ const Value t241144[] = {listed({listed({add(q2_93168, Value((e_93169 * 0.5))), add(b_93161, Value((num(h4_93163) * num(call(R3_93166, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t241145 = q2_93168; add(t241145, Value((e_93169 * (0.45 + (0.1 * num(call(R3_93166, undefined, nullptr, uint32_t(0)))))))); }), add(b_93161, Value((num(h4_93163) * num(call(R3_93166, undefined, nullptr, uint32_t(0))))))})}), TX(15243), Value(0.01)}; invoke(t241143, NM(156), SITE(157881), t241144, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cam 151877
Value w17630(const Call& c) { (void)c;      
return made(SHAPE(185), {Value(0.0), Value(1.0)});
}
// function 151993
Value w17640(const Call& c) { Globals& G = *now_; (void)c;   const Value col_93275 = c.fn->held_()[0];  Value p2_93289 = c[0]; 
return ({ const Value t241375 = p2_93289; ({ const Value t241376[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_4811, col_93275), 1.0), Value(0.0)}; invoke(t241375, NM(586), SITE(157972), t241376, uint32_t(6)); }); });
}
// function 152240
Value w17671(const Call& c) { (void)c;   const Value p_93433 = c.fn->held_()[0];  Value a2_93453 = c[0]; 
(void)({ const Value t241769 = p_93433; ({ const Value t241770[] = {Value((num(a2_93453) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15351)}; invoke(t241769, NM(97), SITE(158175), t241770, uint32_t(5)); }); });
(void)({ const Value t241771 = p_93433; ({ const Value t241772[] = {listed({listed({a2_93453, Value(0.3)}), listed({a2_93453, Value(4.7)})}), TX(15352), Value(0.1)}; invoke(t241771, NM(215), SITE(158176), t241772, uint32_t(3)); }); });
(void)({ const Value t241773 = p_93433; ({ const Value t241774[] = {listed({listed({Value((num(a2_93453) - 0.62)), Value(4.74)}), listed({add(a2_93453, Value(0.62)), Value(4.74)})}), TX(15352), Value(0.07)}; invoke(t241773, NM(215), SITE(158177), t241774, uint32_t(3)); }); });
for (Walk t241775(listed({Value((-1.0)), Value(1.0)})); t241775.next();) { Value s2_93454 = t241775.now();
(void)({ const Value t241776 = p_93433; ({ const Value t241777[] = {listed({listed({add(a2_93453, Value((num(s2_93454) * 0.42))), Value(4.7)}), listed({add(a2_93453, Value((num(s2_93454) * 0.95))), Value(4.62)}), listed({add(a2_93453, Value((num(s2_93454) * 0.95))), Value(4.84)}), listed({add(a2_93453, Value((num(s2_93454) * 0.42))), Value(4.86)})}), TX(2449)}; invoke(t241776, NM(571), SITE(158178), t241777, uint32_t(2)); }); });
}
return undefined;
}
// function 152814
Value w17746(const Call& c) { (void)c;   const bool low9_93679 = truthy(c.fn->held_()[0]); const double col_93681 = num(c.fn->held_()[1]); const bool big3_93680 = truthy(c.fn->held_()[2]);  Value i_93686 = c[0]; 
return Value((low9_93679 ? ((num(add(i_93686, Value(0.27))) * col_93681) + (big3_93680 ? 0.0 : 4.0)) : ({ double t242620 = (num(add(i_93686, Value(0.5))) * col_93681); (t242620 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_93686)) * col_93681)); })));
}
// sheet9 153391
Value w17815(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_94084 = num(c.fn->held_()[0]); const double h4_94085 = num(c.fn->held_()[1]);  Value r_94113 = c[0]; Value col_94114 = c[1]; Value z_94115 = c[2]; Value more7_94116 = c[3]; 
return ({ const Value t243562 = self; ({ const Value t243563[] = {Value(2.0), z_94115, Value(function(w17816, "", 1, {Value(w_94084), Value(h4_94085), col_94114, more7_94116, r_94113}, 2))}; invoke(t243562, NM(1198), SITE(159639), t243563, uint32_t(3)); }); });
}
// function 153462
Value w17831(const Call& c) { (void)c;     Value a2_94145 = c[0]; Value b_94146 = c[1]; 
return Value(({ double t243627 = std::fabs(num(element(b_94146, 1.0))); (t243627 - std::fabs(num(element(a2_94145, 1.0)))); }));
}
// constructor 153536
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_94156 = c[0]; Value name_94157 = c[1]; Value heard_94158 = c[2]; 
(void)({ const Value t243633 = app_94156; set(self, NM(3285), t243633, SITE(159670)); t243633; });
(void)({ const Value t243634 = heard_94158; set(self, NM(1784), t243634, SITE(159671)); t243634; });
Value b_94159 = ({ const Value t243637 = ({ const Value t243635 = global(NM(30), SITE(159672)); ({ const Value t243636[] = {TX(13341)}; invoke(t243635, NM(591), SITE(159673), t243636, uint32_t(1)); }); }); set(self, NM(204), t243637, SITE(159674)); t243637; });
(void)({ const Value t243638 = TX(13341); set(b_94159, NM(67), t243638, SITE(159675)); t243638; });
(void)({ const Value t243639 = name_94157; set(b_94159, NM(2209), t243639, SITE(159676)); t243639; });
(void)({ const Value t243640 = TX(15557); set(b_94159, NM(2213), t243640, SITE(159677)); t243640; });
(void)({ const Value t243641 = get(b_94159, NM(3298), SITE(159678)); set(self, NM(99), t243641, SITE(159679)); t243641; });
(void)({ const Value t243644 = ({ const Value t243642 = get(self, NM(99), SITE(159680)); ({ const Value t243643[] = {TX(304)}; invoke(t243642, NM(592), SITE(159681), t243643, uint32_t(1)); }); }); set(self, NM(0), t243644, SITE(159682)); t243644; });
(void)({ const double t243645 = 0.0; set(self, NM(93), Value(t243645), SITE(159683)); t243645; });
(void)({ Value t243647; t243647 = ({ const Value t243649 = ({ const Value t243648 = get(global(NM(1080), SITE(159684)), NM(30), SITE(159685)); if (t243648.none()) goto L243646; get(t243648, NM(3735), SITE(159686)); }); if (t243649.none()) goto L243646; const Value t243650 = get(t243649, NM(2214), SITE(159687)); if (t243650.none()) goto L243646; ({ const Value t243651[] = {TX(15161), Value(function(w17838, "", 0, {self}, 2))}; call(t243650, t243649, t243651, uint32_t(2)); }); }); L243646: t243647; });
return self;
}
// function 155133
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94992 = c[0]; 
(void)({ const Value t245782 = p2_94992; ({ const Value t245783[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(13061), G.INK21_4904, Value(0.01)}; invoke(t245782, NM(97), SITE(160886), t245783, uint32_t(7)); }); });
{ Box* i_94993 = box(Value(0.0));
for (bool t245784 = false;; t245784 = true) { if (t245784) { i_94993 = box(i_94993->v); (i_94993->v = Value((num(i_94993->v) + 1.0)));
 } if (!less(i_94993->v, Value(7.0), 0)) break;
(void)({ const Value t245785 = p2_94992; ({ const Value t245786[] = {Value((0.12 + (num(i_94993->v) * 0.15))), Value(0.16), Value(function(w18067, "", 1, {Value(reinterpret_cast<uint64_t>(i_94993), 0)}, 2)), Value(0.0)}; invoke(t245785, NM(404), SITE(160887), t245786, uint32_t(4)); }); });
} }
return undefined;
}
// function 155313
Value w18100(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95067 = c.fn->held_()[0];  Value x_95071 = c[0]; Value k_95072 = c[1]; 
return ({ double t246054 = (num(k_95072) * 0.84); f589(x_95071, TX(958), Value(0.0), Value(0.0), Value(t246054), made(SHAPE(2526), {t_95067, Value((-1.0)), Value(function(w18101, "tint", 1, {}, 2)), Value(3.0), Value(({ double t246053 = (0.5 * num(({ const Value t246051[] = {t_95067, Value(2.2), Value(3.0)}; call(G.st3_4861, undefined, t246051, uint32_t(3)); }))); (t246053 * (1.0 - num(({ const Value t246052[] = {t_95067, Value(5.0), Value(6.0)}; call(G.st3_4861, undefined, t246052, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 155540
Value w18140(const Call& c) { Globals& G = *now_; (void)c;   const double W6_95151 = num(c.fn->held_()[0]); const double H5_95152 = num(c.fn->held_()[1]);  Value p3_95169 = c[0]; 
(void)({ const Value t246367 = p3_95169; ({ const Value t246368[] = {TX(15907), Value((W6_95151 / 2.0)), Value((H5_95152 - 0.064)), Value(0.044), TX(15889)}; invoke(t246367, NM(93), SITE(161085), t246368, uint32_t(5)); }); });
(void)({ const Value t246369 = p3_95169; ({ const Value t246370[] = {Value(0.02), Value((H5_95152 - 0.078)), Value((W6_95151 - 0.04)), Value(0.002), TX(15702), Value(0.0)}; invoke(t246369, NM(97), SITE(161086), t246370, uint32_t(6)); }); });
(void)({ const Value t246371 = p3_95169; ({ const Value t246372[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15908), TX(15702), Value(0.0), Value(0.002)}; invoke(t246371, NM(97), SITE(161087), t246372, uint32_t(8)); }); });
(void)({ const Value t246373 = p3_95169; ({ const Value t246374[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15909), Value(0.0)}; invoke(t246373, NM(571), SITE(161088), t246374, uint32_t(3)); }); });
(void)({ const Value t246375 = p3_95169; ({ const Value t246376[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15910), G.INK21_4904, Value(0.0), Value(0.002)}; invoke(t246375, NM(97), SITE(161089), t246376, uint32_t(8)); }); });
(void)({ const Value t246377 = p3_95169; ({ const Value t246378[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15673), G.INK21_4904, Value(0.002)}; invoke(t246377, NM(571), SITE(161090), t246378, uint32_t(4)); }); });
(void)({ const Value t246379 = p3_95169; ({ const Value t246380[] = {TX(15911), Value(0.165), Value(0.1), Value(0.026), TX(15889)}; invoke(t246379, NM(93), SITE(161091), t246380, uint32_t(5)); }); });
(void)({ const Value t246381[] = {p3_95169, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines_4936, undefined, t246381, uint32_t(5)); });
(void)({ const Value t246382[] = {p3_95169, Value(0.335), Value((H5_95152 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines_4936, undefined, t246382, uint32_t(5)); });
return undefined;
}
// look7 156085
Value f18230(Value c2_95348) { Globals& G = *now_; 
return made(SHAPE(2444), {get(c2_95348, NM(78), SITE(161930)), ({ const Value t247124[] = {c2_95348}; call(G.coatOf_4230, undefined, t247124, uint32_t(1)); })});
}
// ended 156891
Value w18385(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_4984, NM(288), SITE(163008)), TX(15)) && equal(get(G.S36_4984, NM(988), SITE(163009)), TX(15))) && !!truthy(({ Value t248244; t248244 = ({ const Value t248245 = get(G.S36_4984, NM(304), SITE(163010)); if (t248245.none()) goto L248243; get(t248245, NM(295), SITE(163011)); }); L248243: t248244; }))));
}
// burnable 157250
Value w18431(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_4984, NM(988), SITE(163201)), TX(15)) && equal(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5069, undefined, nullptr, uint32_t(0)))));
}
// back 158358
Value w18707(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_4984, NM(2198), SITE(164324))) && !truthy(G.sheet8_5110))) {
return undefined;
}
if (truthy(G.sheet8_5110)) {
(void)f5419(G.sheet8_5110, undefined);
} else {
if (truthy(call(G.open8_5161, undefined, nullptr, uint32_t(0)))) {
(void)f5398(false);
} else {
if (truthy(call(G.ended_5016, undefined, nullptr, uint32_t(0)))) {
return ({ f5398(true); (({ const Value t249680[] = {call(G.first2_5168, undefined, nullptr, uint32_t(0))}; call(G.point_5166, undefined, t249680, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t249682 = equal(get(G.S36_4984, NM(288), SITE(164325)), TX(4415)); !t249682 ? Value(t249682) : ({ const Value t249681 = G.career_5159; invoke(t249681, NM(508), SITE(164326), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t249683[] = {call(G.first2_5168, undefined, nullptr, uint32_t(0))}; call(G.point_5166, undefined, t249683, uint32_t(1)); });
} else {
(void)f5426(get(G.S36_4984, NM(988), SITE(164327)));
}
}
}
}
(void)({ const Value t249684[] = {null}; call(G.point_5166, undefined, t249684, uint32_t(1)); });
return undefined;
}
// function 159009
Value w18732(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95990 = c.fn->held_()[0];   
(void)f5426(get(get(b_95990, NM(2223), SITE(164502)), NM(1204), SITE(164503)));
(void)call(G.begin3_6212, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f27, "townfolk.js:33 at11"},
{(const void*)w84, "leafwork.js:35 function"},
{(const void*)f89, "germanykit.js:6 art"}, {(const void*)w89, "germanykit.js:6 art"},
{(const void*)f130, "form.js:49 lit"},
{(const void*)f344, "road.js:49 drawn"},
{(const void*)f415, "roadfine.js:66 lower2"},
{(const void*)w441, "roadcars.js:146 function"},
{(const void*)f470, "figure.js:151 caps"},
{(const void*)w549, "figure.js:197 grinder"},
{(const void*)w565, "figure.js:199 gun"},
{(const void*)w755, "roadstop.js:53 function"},
{(const void*)w791, "restplace.js:41 function"},
{(const void*)w802, "restplace.js:50 function"},
{(const void*)g868, "stationlocal.js:72 function"}, {(const void*)w868, "stationlocal.js:72 function"},
{(const void*)w888, "stationlocal.js:91 function"},
{(const void*)g910, "stationlocal.js:108 roll4"}, {(const void*)w910, "stationlocal.js:108 roll4"},
{(const void*)g911, "stationlocal.js:109 function"}, {(const void*)w911, "stationlocal.js:109 function"},
{(const void*)w946, "stationlocal.js:123 function"},
{(const void*)w1033, "stationwild.js:17 function"},
{(const void*)w1039, "stationwild.js:19 function"},
{(const void*)g1057, "stationwild.js:27 function"}, {(const void*)w1057, "stationwild.js:27 function"},
{(const void*)g1093, "stationwild.js:42 function"}, {(const void*)w1093, "stationwild.js:42 function"},
{(const void*)w1237, "stationrest.js:71 function"},
{(const void*)w1266, "stationmoonrest.js:30 function"},
{(const void*)g1267, "stationmoonrest.js:31 function"}, {(const void*)w1267, "stationmoonrest.js:31 function"},
{(const void*)w1583, "carart.js:1377 function"},
{(const void*)w1624, "roadcut.js:18 function"},
{(const void*)w1634, "roadcut.js:26 function"},
{(const void*)w1739, "roadpaint.js:81 function"},
{(const void*)w1752, "roadpaint.js:90 function"},
{(const void*)w1754, "roadpaint.js:93 function"},
{(const void*)g1811, "weather.js:160 fetchLive"}, {(const void*)w1811, "weather.js:160 fetchLive"},
{(const void*)f1878, "roadview.js:212 at11"},
{(const void*)w1965, "roadview.js:421 function"},
{(const void*)f2108, "roadview.js:160 isSea"},
{(const void*)f2197, "roadview.js:702 lay3"},
{(const void*)f2208, "roadview.js:729 edge5"},
{(const void*)w2314, "nevadaland.js:41 function"},
{(const void*)f2366, "nevadaland.js:141 fronts5"}, {(const void*)w2366, "nevadaland.js:141 fronts5"},
{(const void*)w2386, "nevadaland.js:172 function"},
{(const void*)f2398, "nevadacanyon.js:43 side7"},
{(const void*)f2412, "nevadacity.js:130 glitterFronts"}, {(const void*)w2412, "nevadacity.js:130 glitterFronts"},
{(const void*)f2609, "asiaview.js:166 tar"}, {(const void*)w2609, "asiaview.js:166 tar"},
{(const void*)f2662, "asiaplaces.js:102 oldstreet"},
{(const void*)w2664, "asiaplaces.js:103 function"},
{(const void*)f2681, "asiaplaces.js:137 citystreet"},
{(const void*)w2694, "africaplaces.js:42 function"},
{(const void*)w2726, "africaplaces.js:109 X"},
{(const void*)w2791, "floridaview.js:339 function"},
{(const void*)f2812, "floridaplaces.js:78 boards8"},
{(const void*)w2823, "floridaplaces.js:107 function"},
{(const void*)w2848, "grains.js:13 function"},
{(const void*)f2903, "mooncity.js:42 floor6"},
{(const void*)w2942, "mooncity.js:100 function"},
{(const void*)w2950, "mooncity.js:108 function"},
{(const void*)f2967, "mooncity.js:115 r"},
{(const void*)w3080, "mooncity.js:247 paint"},
{(const void*)w3139, "moonlockview.js:101 function"},
{(const void*)w3207, "dreamview.js:129 function"},
{(const void*)f3239, "japankit.js:152 tea"},
{(const void*)f3273, "japantokyo.js:46 seen2"},
{(const void*)w3295, "japantokyo.js:100 function"},
{(const void*)w3316, "japantokyo.js:137 function"},
{(const void*)w3366, "japantokyo.js:209 function"},
{(const void*)w3377, "japantokyo.js:223 skip"},
{(const void*)w3384, "japantokyo.js:227 function"},
{(const void*)f3513, "stamps.js:64 leaf4"},
{(const void*)w3706, "houses.js:23 body"},
{(const void*)f3730, "houses.js:45 w"},
{(const void*)f3820, "skin.js:15 split3"},
{(const void*)w3825, "skin.js:15 function"},
{(const void*)w3935, "solid.js:64 function"},
{(const void*)f4395, "career.js:205 worth"}, {(const void*)w4395, "career.js:205 worth"},
{(const void*)w4453, "career.js:388 function"},
{(const void*)w4533, "career.js:765 function"},
{(const void*)f4570, "career.js:830 car3"}, {(const void*)w4570, "career.js:830 car3"},
{(const void*)w4618, "shopyard.js:7 function"},
{(const void*)w4645, "shoprudy.js:33 function"},
{(const void*)w4678, "shoprudy.js:49 function"},
{(const void*)f4738, "shopunder.js:46 at11"}, {(const void*)w4738, "shopunder.js:46 at11"},
{(const void*)w4808, "shopollie.js:132 function"},
{(const void*)f4824, "shopdrive.js:18 put5"},
{(const void*)w4839, "shopdrive.js:36 function"},
{(const void*)w4903, "shophome.js:64 function"},
{(const void*)w4936, "shophome.js:115 function"},
{(const void*)w5108, "shopshed.js:287 function"},
{(const void*)f5141, "shoppaint.js:51 lamp7"},
{(const void*)w5206, "shopacts.js:91 function"},
{(const void*)w5250, "shoplines.js:39 function"},
{(const void*)w5351, "shopbig.js:54 function"},
{(const void*)w5388, "main.js:90 function"},
{(const void*)w5456, "shim.js:2 getContext"},
{(const void*)w5739, "dials2.js:68 back"},
{(const void*)w5748, "dials2.js:98 back"},
{(const void*)w5784, "dials2.js:202 max"},
{(const void*)w5813, "dials2.js:279 function"},
{(const void*)w5897, "dials.js:28 cap"},
{(const void*)w5966, "dials.js:171 X"},
{(const void*)w6084, "dials.js:381 function"},
{(const void*)w6167, "leafwork.js:11 inside"},
{(const void*)w6282, "germanyview.js:99 function"},
{(const void*)w6289, "germanyview.js:130 dykewalk"},
{(const void*)w6323, "germanydom.js:7 bank"},
{(const void*)w6401, "alpsview.js:50 redtrain"},
{(const void*)w6417, "alpsview.js:72 function"},
{(const void*)w6543, "germanysights.js:112 function"},
{(const void*)w6599, "germanyland.js:39 tanks"},
{(const void*)w6612, "germanyland.js:52 function"},
{(const void*)w6651, "germanyland.js:164 function"},
{(const void*)w6755, "europe.js:23 function"},
{(const void*)w6936, "roadclose.js:88 halts"},
{(const void*)w6961, "roadroom.js:50 lean"},
{(const void*)w7074, "figure.js:23 lick"},
{(const void*)w7081, "figure.js:30 backache"},
{(const void*)w7154, "figure.js:104 warrior"},
{(const void*)w7325, "stationroom.js:22 function"},
{(const void*)w7331, "stationroom.js:24 function"},
{(const void*)f7359, "roadstop.js:47 P14"}, {(const void*)w7359, "roadstop.js:47 P14"},
{(const void*)w7425, "restplace.js:15 function"},
{(const void*)w7438, "stationlocal.js:10 function"},
{(const void*)g7522, "stationplays.js:89 function"}, {(const void*)w7522, "stationplays.js:89 function"},
{(const void*)g7613, "stationlife.js:59 fly"}, {(const void*)w7613, "stationlife.js:59 fly"},
{(const void*)w7681, "stationlife.js:146 outside"},
{(const void*)w7710, "stationlife.js:175 function"},
{(const void*)w7771, "stationlife.js:246 packets"},
{(const void*)w7824, "stationlife.js:260 mower"},
{(const void*)w7862, "roadherd.js:17 spot"},
{(const void*)w7920, "paint.js:79 function"},
{(const void*)w7927, "paint.js:84 draw"},
{(const void*)w8145, "cloudpaint.js:94 calm"},
{(const void*)w8252, "wild.js:10 when"},
{(const void*)w8347, "weatherview.js:39 bend"},
{(const void*)w8351, "weatherview.js:54 between"},
{(const void*)w8364, "weatherview.js:77 function"},
{(const void*)w8371, "weatherview.js:83 function"},
{(const void*)w8391, "weatherview.js:143 sky_"},
{(const void*)f8399, "weatherview.js:153 pale2"},
{(const void*)w8518, "index.js:1 LANDS"},
{(const void*)w8540, "alpssights.js:37 isola"},
{(const void*)w8602, "alpsvillage.js:16 function"},
{(const void*)w8638, "alpsvillage.js:83 snow"},
{(const void*)w8793, "tow.js:4 P22"},
{(const void*)w8815, "nevadaview.js:21 flick"},
{(const void*)w8830, "nevadaview.js:38 creosote"},
{(const void*)w8887, "nevadaview.js:233 truckstop"},
{(const void*)w8910, "nevadaview.js:266 coyote"},
{(const void*)w8918, "nevadaview.js:271 cowboy"},
{(const void*)w8932, "nevadaview.js:284 stall"},
{(const void*)w8949, "nevadaview.js:336 function"},
{(const void*)w8957, "nevadaview.js:341 roof"},
{(const void*)w8989, "nevadaland.js:30 feather"},
{(const void*)w9160, "nevadasights.js:90 shorecamp"},
{(const void*)w9180, "nevadasights.js:114 stonepier"},
{(const void*)w9257, "nevadalittles.js:32 sailcart"},
{(const void*)w9265, "nevadalittles.js:46 boulders"},
{(const void*)w9337, "nevadalittles.js:134 function"},
{(const void*)w9494, "africaplants.js:26 karoobush"},
{(const void*)w9497, "africaplants.js:29 quiver"},
{(const void*)w9511, "africaplants.js:32 mango"},
{(const void*)w9553, "africalittles.js:26 piles"},
{(const void*)w9556, "africalittles.js:31 gnus"},
{(const void*)w9689, "africaview.js:44 function"},
{(const void*)w9708, "africaview.js:59 function"},
{(const void*)w9731, "africaview.js:82 green"},
{(const void*)w9748, "stalls.js:9 function"},
{(const void*)w9914, "asiaview.js:210 pagoda"},
{(const void*)w9926, "asiaview.js:243 market"},
{(const void*)w9955, "asiaview.js:298 stool"},
{(const void*)f9995, "asiaview.js:361 top2"},
{(const void*)w10051, "asiaplaces.js:168 function"},
{(const void*)w10075, "asiaplaces.js:193 function"},
{(const void*)w10103, "asiaplaces.js:221 cyclos"},
{(const void*)w10166, "africaplaces.js:130 function"},
{(const void*)w10243, "africaplaces.js:223 clovemats"},
{(const void*)w10284, "africa.js:60 species"},
{(const void*)w10297, "africa.js:107 species"},
{(const void*)w10298, "africa.js:111 dry"},
{(const void*)w10316, "africa.js:172 species"},
{(const void*)w10406, "asia.js:18 function"},
{(const void*)w10417, "asia.js:50 ground"},
{(const void*)w10530, "floridaview.js:192 citrustower"},
{(const void*)w10555, "floridaview.js:225 shades"},
{(const void*)w10591, "floridaview.js:261 gator"},
{(const void*)w10597, "floridaview.js:266 caneman"},
{(const void*)w10773, "floridaplaces.js:245 stiltcabin"},
{(const void*)w11076, "moontown.js:90 busker"},
{(const void*)w11090, "moontown.js:107 yoga"},
{(const void*)w11111, "mooncity.js:10 tramsAt"},
{(const void*)w11216, "moonlockview.js:62 function"},
{(const void*)w11281, "moonstation.js:64 function"},
{(const void*)w11300, "moonrest.js:48 function"},
{(const void*)f11318, "dreamview.js:93 f3"}, {(const void*)w11318, "dreamview.js:93 f3"},
{(const void*)w11332, "dreamview.js:109 function"},
{(const void*)w11359, "dreamview.js:153 dish"},
{(const void*)w11409, "japankit.js:16 newyear"},
{(const void*)w11418, "japankit.js:42 eve3"},
{(const void*)w11425, "japankit.js:50 function"},
{(const void*)w11437, "japankit.js:82 chochin"},
{(const void*)w11490, "japantokyo.js:25 can2"},
{(const void*)w11520, "japantokyo.js:157 cornershrineOr"},
{(const void*)w11617, "japanplaces.js:75 function"},
{(const void*)w11632, "japanplaces.js:95 reflect"},
{(const void*)w11666, "japanlittles.js:40 towers"},
{(const void*)f11784, "japancars.js:35 mat5"},
{(const void*)w11791, "japancars.js:40 function"},
{(const void*)w11797, "japanview.js:37 draw"},
{(const void*)f12041, "moon.js:46 g"},
{(const void*)w12044, "moon.js:49 function"},
{(const void*)w12048, "moon.js:51 function"},
{(const void*)w12078, "moon.js:69 function"},
{(const void*)f12091, "moon.js:80 wr"},
{(const void*)w12265, "moon.js:212 F6"},
{(const void*)w12309, "form3.js:90 put"},
{(const void*)w12343, "lineup.js:5 clamp9"},
{(const void*)f12467, "scene.js:99 dim6"},
{(const void*)w12508, "scene.js:144 function"},
{(const void*)w12509, "scene.js:151 things"},
{(const void*)w12539, "scene.js:176 function"},
{(const void*)w12796, "traffic.js:269 function"},
{(const void*)w12993, "traffic.js:612 back"},
{(const void*)w13167, "young.js:34 function"},
{(const void*)w13193, "young.js:299 front"},
{(const void*)w13217, "young.js:528 bonnet"},
{(const void*)w13278, "street.js:207 draw"},
{(const void*)w13403, "cars3.js:27 horn"},
{(const void*)w13426, "cars3.js:213 draw"},
{(const void*)w13448, "cars3.js:405 rear"},
{(const void*)w13502, "groupc.js:5 function"},
{(const void*)w13573, "hoods.js:80 function"},
{(const void*)f13588, "hoods.js:97 x"},
{(const void*)w13638, "mirror.js:21 tidy"},
{(const void*)w13679, "moonview.js:3 mixc8"},
{(const void*)w13705, "moonview.js:56 function"},
{(const void*)w13894, "clocks.js:36 oil"},
{(const void*)f13911, "clocks.js:96 H5"},
{(const void*)w13926, "clocks.js:205 norm2"},
{(const void*)w13960, "clocks.js:256 write"},
{(const void*)w14057, "street.js:36 door"},
{(const void*)w14225, "shopthings.js:1 gears"},
{(const void*)w14451, "scene.js:141 heads"},
{(const void*)w14465, "scene.js:156 function"},
{(const void*)w14566, "scene.js:583 opening"},
{(const void*)w14637, "crash.js:109 smoke"},
{(const void*)w14668, "ride.js:43 right"},
{(const void*)w14818, "crowd.js:50 scene"},
{(const void*)w14842, "crowd.js:153 walking"},
{(const void*)w15049, "surroundlife.js:143 function"},
{(const void*)w15059, "surroundlife.js:154 function"},
{(const void*)w15280, "surround.js:165 function"},
{(const void*)w15324, "surround.js:227 call"},
{(const void*)w15336, "surround.js:245 scare"},
{(const void*)w15355, "surround.js:271 cools"},
{(const void*)w15462, "station.js:206 function"},
{(const void*)w15483, "station.js:240 function"},
{(const void*)w15495, "radio.js:34 function"},
{(const void*)w15520, "announcer.js:36 function"},
{(const void*)w15592, "stage.js:74 best"},
{(const void*)w15746, "tour.js:92 function"},
{(const void*)w15968, "career.js:299 tellsOf"},
{(const void*)w16005, "career.js:446 text"},
{(const void*)w16034, "career.js:455 ok"},
{(const void*)w16063, "career.js:462 function"},
{(const void*)w16077, "career.js:505 stop"},
{(const void*)w16109, "career.js:523 sell"},
{(const void*)w16157, "career.js:582 no"},
{(const void*)w16292, "career.js:917 garage"},
{(const void*)w16374, "careerrun.js:30 function"},
{(const void*)w16535, "shopway.js:13 strokes"},
{(const void*)w16598, "shopollie.js:7 rng3"},
{(const void*)w16680, "shopollie.js:125 things16"},
{(const void*)w16726, "shopollie.js:183 function"},
{(const void*)w16782, "shopdrive.js:1 extras"},
{(const void*)w16842, "shophome.js:25 machine"},
{(const void*)w16896, "shophome.js:94 function"},
{(const void*)w17008, "shopshed.js:58 function"},
{(const void*)w17181, "shoplife.js:29 at"},
{(const void*)w17266, "shoplife.js:57 function"},
{(const void*)w17296, "shopvoice.js:75 clock3"},
{(const void*)w17620, "firstplaces.js:14 planks2"},
{(const void*)w17630, "firstplaces.js:29 cam"},
{(const void*)w17640, "firstplaces.js:57 function"},
{(const void*)w17671, "firstplaces.js:113 function"},
{(const void*)w17746, "firstevening.js:79 function"},
{(const void*)w17815, "firstevening.js:184 sheet9"},
{(const void*)w17831, "tin.js:16 function"},
{(const void*)w17837, "tin.js:38 constructor"},
{(const void*)w18066, "weekcard.js:139 function"},
{(const void*)w18100, "weekcard.js:163 function"},
{(const void*)w18140, "weekcard.js:185 function"},
{(const void*)f18230, "careerview.js:138 look7"},
{(const void*)w18385, "main.js:163 ended"},
{(const void*)w18431, "main.js:239 burnable"},
{(const void*)w18707, "main.js:444 back"},
{(const void*)w18732, "main.js:584 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
